#include "rec.h"

void rec_4296(void)
{
    REGS();
    switch (pc) {
    case 0x8059B34u: goto L_8059B34;
    case 0x8059B36u: goto L_8059B36;
    case 0x8059B38u: goto L_8059B38;
    case 0x8059B3Au: goto L_8059B3A;
    case 0x8059B3Cu: goto L_8059B3C;
    case 0x8059B3Eu: goto L_8059B3E;
    case 0x8059B40u: goto L_8059B40;
    case 0x8059B42u: goto L_8059B42;
    case 0x8059B44u: goto L_8059B44;
    case 0x8059B46u: goto L_8059B46;
    case 0x8059B48u: goto L_8059B48;
    default: goto bad;
    }
L_8059B34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8059B36: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8059B38: cyc -= 2; r0 = 0x3000BF0u;
L_8059B3A: cyc -= 2; r0 = rd8(r0 + 5);
L_8059B3C: cyc -= 2; CMP(r0, 0x9u);
L_8059B3E: cyc -= 2; if (!fz && fn == fv) { pc = 0x8059B50u; goto out; }
L_8059B40: cyc -= 2; CMP(r0, 0x8u);
L_8059B42: cyc -= 2; if (fn == fv) { pc = 0x8059B58u; goto out; }
L_8059B44: cyc -= 2; CMP(r0, 0x0u);
L_8059B46: cyc -= 2; if (fz) { pc = 0x8059B58u; goto out; }
L_8059B48: cyc -= 2; { pc = 0x8059B54u; goto out; }
    pc = 0x8059B4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4297(void)
{
    REGS();
    switch (pc) {
    case 0x8059B50u: goto L_8059B50;
    case 0x8059B52u: goto L_8059B52;
    case 0x8059B54u: goto L_8059B54;
    case 0x8059B56u: goto L_8059B56;
    case 0x8059B58u: goto L_8059B58;
    default: goto bad;
    }
L_8059B50: cyc -= 2; CMP(r0, 0x17u);
L_8059B52: cyc -= 2; if (fz) goto L_8059B58;
L_8059B54: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8059B56: cyc -= 2; w8(r1 + 12, r0);
L_8059B58: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059B5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4298(void)
{
    REGS();
    switch (pc) {
    case 0x8059B5Cu: goto L_8059B5C;
    case 0x8059B5Eu: goto L_8059B5E;
    case 0x8059B60u: goto L_8059B60;
    case 0x8059B62u: goto L_8059B62;
    case 0x8059B64u: goto L_8059B64;
    case 0x8059B66u: goto L_8059B66;
    case 0x8059B68u: goto L_8059B68;
    case 0x8059B6Au: goto L_8059B6A;
    case 0x8059B6Cu: goto L_8059B6C;
    case 0x8059B6Eu: goto L_8059B6E;
    case 0x8059B70u: goto L_8059B70;
    case 0x8059B72u: goto L_8059B72;
    case 0x8059B74u: goto L_8059B74;
    case 0x8059B76u: goto L_8059B76;
    case 0x8059B78u: goto L_8059B78;
    case 0x8059B7Au: goto L_8059B7A;
    case 0x8059B7Cu: goto L_8059B7C;
    case 0x8059B7Eu: goto L_8059B7E;
    case 0x8059B80u: goto L_8059B80;
    case 0x8059B82u: goto L_8059B82;
    case 0x8059B84u: goto L_8059B84;
    case 0x8059B86u: goto L_8059B86;
    case 0x8059B88u: goto L_8059B88;
    case 0x8059B8Au: goto L_8059B8A;
    case 0x8059B8Cu: goto L_8059B8C;
    case 0x8059B8Eu: goto L_8059B8E;
    case 0x8059B90u: goto L_8059B90;
    case 0x8059B92u: goto L_8059B92;
    case 0x8059B94u: goto L_8059B94;
    case 0x8059B96u: goto L_8059B96;
    case 0x8059B98u: goto L_8059B98;
    case 0x8059B9Au: goto L_8059B9A;
    case 0x8059B9Cu: goto L_8059B9C;
    case 0x8059B9Eu: goto L_8059B9E;
    case 0x8059BA0u: goto L_8059BA0;
    case 0x8059BA2u: goto L_8059BA2;
    default: goto bad;
    }
L_8059B5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8059B5E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8059B60: cyc -= 2; r0 = rd8(r3 + 15);
L_8059B62: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8059B64: cyc -= 2; w8(r3 + 15, r0);
L_8059B66: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8059B68: cyc -= 2; CMP(r0, 0x0u);
L_8059B6A: cyc -= 2; if (!fz) goto L_8059BA2;
L_8059B6C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8059B6E: cyc -= 2; w8(r3 + 15, r0);
L_8059B70: cyc -= 2; r4 = 0x3000F50u;
L_8059B72: cyc -= 2; r2 = 0x8107CDCu;
L_8059B74: cyc -= 2; r0 = rd8(r3 + 14);
L_8059B76: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8059B78: cyc -= 2; ADDS(r1, r1, 0xFFu);
L_8059B7A: cyc -= 2; w8(r3 + 14, r1);
L_8059B7C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8059B7E: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
L_8059B80: cyc -= 2; ADDS(r0, r0, r2);
L_8059B82: cyc -= 2; r2 = ldr16(r0 + 0);
L_8059B84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059B86: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8059B88: cyc -= 2; w16(r0 + 0, r2);
L_8059B8A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8059B8C: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8059B8E: cyc -= 2; CMP(r1, 0xFFu);
L_8059B90: cyc -= 2; if (!fz) goto L_8059BA2;
L_8059B92: cyc -= 2; r1 = ldr16(r4 + 0);
L_8059B94: cyc -= 2; r0 = 0xF7FFu;
L_8059B96: cyc -= 2; r0 &= r1; NZ(r0);
L_8059B98: cyc -= 2; w16(r4 + 0, r0);
L_8059B9A: cyc -= 2; r14 = 0x8055B9Eu;
L_8059B9C: cyc -= 2; { u32 t = r14 + 562; r14 = 0x8059B9Fu; pc = t & ~1u; goto out; }
L_8059B9E: cyc -= 2; r14 = 0x805DBA2u;
L_8059BA0: cyc -= 2; { u32 t = r14 + 1638; r14 = 0x8059BA3u; pc = t & ~1u; goto out; }
L_8059BA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059BA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4299(void)
{
    REGS();
    switch (pc) {
    case 0x8059BB0u: goto L_8059BB0;
    case 0x8059BB2u: goto L_8059BB2;
    case 0x8059BB4u: goto L_8059BB4;
    case 0x8059BB6u: goto L_8059BB6;
    case 0x8059BB8u: goto L_8059BB8;
    case 0x8059BBAu: goto L_8059BBA;
    case 0x8059BBCu: goto L_8059BBC;
    case 0x8059BBEu: goto L_8059BBE;
    case 0x8059BC0u: goto L_8059BC0;
    case 0x8059BC2u: goto L_8059BC2;
    case 0x8059BC4u: goto L_8059BC4;
    case 0x8059BC6u: goto L_8059BC6;
    case 0x8059BC8u: goto L_8059BC8;
    case 0x8059BCAu: goto L_8059BCA;
    case 0x8059BCCu: goto L_8059BCC;
    case 0x8059BCEu: goto L_8059BCE;
    case 0x8059BD0u: goto L_8059BD0;
    case 0x8059BD2u: goto L_8059BD2;
    case 0x8059BD4u: goto L_8059BD4;
    case 0x8059BD6u: goto L_8059BD6;
    case 0x8059BD8u: goto L_8059BD8;
    case 0x8059BDAu: goto L_8059BDA;
    case 0x8059BDCu: goto L_8059BDC;
    case 0x8059BDEu: goto L_8059BDE;
    case 0x8059BE0u: goto L_8059BE0;
    case 0x8059BE2u: goto L_8059BE2;
    case 0x8059BE4u: goto L_8059BE4;
    case 0x8059BE6u: goto L_8059BE6;
    case 0x8059BE8u: goto L_8059BE8;
    case 0x8059BEAu: goto L_8059BEA;
    case 0x8059BECu: goto L_8059BEC;
    case 0x8059BEEu: goto L_8059BEE;
    default: goto bad;
    }
L_8059BB0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8059BB2: cyc -= 2; r7 = r9;
L_8059BB4: cyc -= 2; r6 = r8_;
L_8059BB6: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8059BB8: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8059BBA: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8059BBC: cyc -= 2; r2 = 0x3003DE4u;
L_8059BBE: cyc -= 2; r1 = rd8(r2 + 0);
L_8059BC0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8059BC2: cyc -= 2; ADDS(r0, r0, r1);
L_8059BC4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8059BC6: cyc -= 2; r1 = 0x2017AA0u;
L_8059BC8: cyc -= 2; ADDS(r4, r0, r1);
L_8059BCA: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8059BCC: cyc -= 2; r8_ = r2;
L_8059BCE: cyc -= 2; r9 = r1;
L_8059BD0: cyc -= 2; r2 = 0x3000F50u;
L_8059BD2: cyc -= 2; r0 = 0x80C8888u;
L_8059BD4: cyc -= 2; r12 = r0;
L_8059BD6: cyc -= 2; r1 = 0x30u; NZ(r1);
L_8059BD8: cyc -= 2; r0 = ldrsh(r2 + r1);
L_8059BDA: cyc -= 2; ADDS(r3, r5, r0);
L_8059BDC: cyc -= 2; { u32 v = r3; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
L_8059BDE: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8059BE0: cyc -= 2; r1 &= r0; NZ(r1);
L_8059BE2: cyc -= 2; CMP(r1, 0x7u);
L_8059BE4: cyc -= 2; if (fc && !fz) { pc = 0x8059C2Cu; goto out; }
L_8059BE6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8059BE8: cyc -= 2; r1 = 0x8059C04u;
L_8059BEA: cyc -= 2; ADDS(r0, r0, r1);
L_8059BEC: cyc -= 2; r0 = ldr32(r0 + 0);
L_8059BEE: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8059BF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4300(void)
{
    REGS();
    switch (pc) {
    case 0x8059C24u: goto L_8059C24;
    case 0x8059C26u: goto L_8059C26;
    case 0x8059C28u: goto L_8059C28;
    case 0x8059C2Au: goto L_8059C2A;
    case 0x8059C2Cu: goto L_8059C2C;
    case 0x8059C2Eu: goto L_8059C2E;
    case 0x8059C30u: goto L_8059C30;
    case 0x8059C32u: goto L_8059C32;
    case 0x8059C34u: goto L_8059C34;
    case 0x8059C36u: goto L_8059C36;
    case 0x8059C38u: goto L_8059C38;
    case 0x8059C3Au: goto L_8059C3A;
    case 0x8059C3Cu: goto L_8059C3C;
    case 0x8059C3Eu: goto L_8059C3E;
    case 0x8059C40u: goto L_8059C40;
    case 0x8059C42u: goto L_8059C42;
    case 0x8059C44u: goto L_8059C44;
    case 0x8059C46u: goto L_8059C46;
    case 0x8059C48u: goto L_8059C48;
    case 0x8059C4Au: goto L_8059C4A;
    case 0x8059C4Cu: goto L_8059C4C;
    case 0x8059C4Eu: goto L_8059C4E;
    case 0x8059C50u: goto L_8059C50;
    case 0x8059C52u: goto L_8059C52;
    case 0x8059C54u: goto L_8059C54;
    case 0x8059C56u: goto L_8059C56;
    case 0x8059C58u: goto L_8059C58;
    case 0x8059C5Au: goto L_8059C5A;
    case 0x8059C5Cu: goto L_8059C5C;
    case 0x8059C5Eu: goto L_8059C5E;
    case 0x8059C60u: goto L_8059C60;
    case 0x8059C62u: goto L_8059C62;
    case 0x8059C64u: goto L_8059C64;
    case 0x8059C66u: goto L_8059C66;
    case 0x8059C68u: goto L_8059C68;
    case 0x8059C6Au: goto L_8059C6A;
    default: goto bad;
    }
L_8059C24: cyc -= 2; SUBS(r3, r3, 0x8u);
L_8059C26: cyc -= 2; goto L_8059C2C;
L_8059C28: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8059C2A: cyc -= 2; goto L_8059C2E;
L_8059C2C: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_8059C2E: cyc -= 2; r3 &= r0; NZ(r3);
L_8059C30: cyc -= 2; ADDS(r0, r6, r3);
L_8059C32: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8059C34: cyc -= 2; r0 &= r1; NZ(r0);
L_8059C36: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8059C38: cyc -= 2; r0 = r0 + r12;
L_8059C3A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8059C3C: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8059C3E: cyc -= 2; r0 *= r7; NZ(r0); cyc -= 3;
L_8059C40: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8059C42: cyc -= 2; r1 = ldr16(r2 + 46);
L_8059C44: cyc -= 2; ADDS(r0, r0, r1);
L_8059C46: cyc -= 2; w16(r4 + 0, r0);
L_8059C48: cyc -= 2; ADDS(r4, r4, 0x2u);
L_8059C4A: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8059C4C: cyc -= 2; CMP(r5, 0x9Fu);
L_8059C4E: cyc -= 2; if (fz || fn != fv) { pc = 0x8059BD6u; goto out; }
L_8059C50: cyc -= 2; r0 = r8_;
L_8059C52: cyc -= 2; r1 = rd8(r0 + 0);
L_8059C54: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8059C56: cyc -= 2; ADDS(r0, r0, r1);
L_8059C58: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8059C5A: cyc -= 2; r0 = r0 + r9;
L_8059C5C: cyc -= 2; r1 = 0x400001Cu;
L_8059C5E: cyc -= 2; r2 = 0xA2600001u;
L_8059C60: cyc -= 2; r14 = 0x8055C64u;
L_8059C62: cyc -= 2; { u32 t = r14 + 328; r14 = 0x8059C65u; pc = t & ~1u; goto out; }
L_8059C64: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8059C66: cyc -= 2; r8_ = r3;
L_8059C68: cyc -= 2; r9 = r4;
L_8059C6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059C6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4301(void)
{
    REGS();
    switch (pc) {
    case 0x8059C74u: goto L_8059C74;
    case 0x8059C76u: goto L_8059C76;
    case 0x8059C78u: goto L_8059C78;
    case 0x8059C7Au: goto L_8059C7A;
    case 0x8059C7Cu: goto L_8059C7C;
    case 0x8059C7Eu: goto L_8059C7E;
    case 0x8059C80u: goto L_8059C80;
    case 0x8059C82u: goto L_8059C82;
    case 0x8059C84u: goto L_8059C84;
    case 0x8059C86u: goto L_8059C86;
    case 0x8059C88u: goto L_8059C88;
    case 0x8059C8Au: goto L_8059C8A;
    case 0x8059C8Cu: goto L_8059C8C;
    case 0x8059C8Eu: goto L_8059C8E;
    case 0x8059C90u: goto L_8059C90;
    case 0x8059C92u: goto L_8059C92;
    case 0x8059C94u: goto L_8059C94;
    case 0x8059C96u: goto L_8059C96;
    case 0x8059C98u: goto L_8059C98;
    case 0x8059C9Au: goto L_8059C9A;
    case 0x8059C9Cu: goto L_8059C9C;
    case 0x8059C9Eu: goto L_8059C9E;
    case 0x8059CA0u: goto L_8059CA0;
    case 0x8059CA2u: goto L_8059CA2;
    case 0x8059CA4u: goto L_8059CA4;
    case 0x8059CA6u: goto L_8059CA6;
    case 0x8059CA8u: goto L_8059CA8;
    case 0x8059CAAu: goto L_8059CAA;
    case 0x8059CACu: goto L_8059CAC;
    case 0x8059CAEu: goto L_8059CAE;
    case 0x8059CB0u: goto L_8059CB0;
    case 0x8059CB2u: goto L_8059CB2;
    case 0x8059CB4u: goto L_8059CB4;
    case 0x8059CB6u: goto L_8059CB6;
    case 0x8059CB8u: goto L_8059CB8;
    case 0x8059CBAu: goto L_8059CBA;
    case 0x8059CBCu: goto L_8059CBC;
    case 0x8059CBEu: goto L_8059CBE;
    case 0x8059CC0u: goto L_8059CC0;
    case 0x8059CC2u: goto L_8059CC2;
    case 0x8059CC4u: goto L_8059CC4;
    case 0x8059CC6u: goto L_8059CC6;
    case 0x8059CC8u: goto L_8059CC8;
    case 0x8059CCAu: goto L_8059CCA;
    case 0x8059CCCu: goto L_8059CCC;
    case 0x8059CCEu: goto L_8059CCE;
    case 0x8059CD0u: goto L_8059CD0;
    case 0x8059CD2u: goto L_8059CD2;
    case 0x8059CD4u: goto L_8059CD4;
    case 0x8059CD6u: goto L_8059CD6;
    case 0x8059CD8u: goto L_8059CD8;
    case 0x8059CDAu: goto L_8059CDA;
    case 0x8059CDCu: goto L_8059CDC;
    default: goto bad;
    }
L_8059C74: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8059C76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059C78: cyc -= 2; r1 = 0x3000BF0u;
L_8059C7A: cyc -= 2; r0 = ldr32(r1 + 40);
L_8059C7C: cyc -= 2; r2 = 0xFFFFF000u;
L_8059C7E: cyc -= 2; ADDS(r0, r0, r2);
L_8059C80: cyc -= 2; w32(r1 + 40, r0);
L_8059C82: cyc -= 2; r5 = 0x3000F50u;
L_8059C84: cyc -= 2; r0 = ldr16(r1 + 42);
L_8059C86: cyc -= 2; w16(r5 + 46, r0);
L_8059C88: cyc -= 2; r0 = ldr32(r1 + 44);
L_8059C8A: cyc -= 2; ADDS(r0, r0, r2);
L_8059C8C: cyc -= 2; w32(r1 + 44, r0);
L_8059C8E: cyc -= 2; r0 = ldr16(r1 + 46);
L_8059C90: cyc -= 2; w16(r5 + 48, r0);
L_8059C92: cyc -= 2; r1 = ldr16(r5 + 0);
L_8059C94: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8059C96: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8059C98: cyc -= 2; r0 &= r1; NZ(r0);
L_8059C9A: cyc -= 2; CMP(r0, 0x0u);
L_8059C9C: cyc -= 2; if (fz) goto L_8059CDC;
L_8059C9E: cyc -= 2; r1 = ldr16(r4 + 32);
L_8059CA0: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8059CA2: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8059CA4: cyc -= 2; r14 = 0x8058CA8u;
L_8059CA6: cyc -= 2; { u32 t = r14 + 3848; r14 = 0x8059CA9u; pc = t & ~1u; goto out; }
L_8059CA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059CAA: cyc -= 2; ADDS(r0, r0, 0x22u);
L_8059CAC: cyc -= 2; r0 = rd8(r0 + 0);
L_8059CAE: cyc -= 2; CMP(r0, 0x0u);
L_8059CB0: cyc -= 2; if (!fz) goto L_8059CDC;
L_8059CB2: cyc -= 2; r0 = 0x3001000u;
L_8059CB4: cyc -= 2; r1 = ldr16(r0 + 12);
L_8059CB6: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8059CB8: cyc -= 2; r0 &= r1; NZ(r0);
L_8059CBA: cyc -= 2; CMP(r0, 0x0u);
L_8059CBC: cyc -= 2; if (!fz) goto L_8059CDC;
L_8059CBE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8059CC0: cyc -= 2; ADDS(r2, r2, 0x24u);
L_8059CC2: cyc -= 2; r0 = rd8(r2 + 0);
L_8059CC4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8059CC6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8059CC8: cyc -= 2; r0 &= r1; NZ(r0);
L_8059CCA: cyc -= 2; w8(r2 + 0, r0);
L_8059CCC: cyc -= 2; r1 = 0x8107CEEu;
L_8059CCE: cyc -= 2; r0 = rd8(r2 + 0);
L_8059CD0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8059CD2: cyc -= 2; ADDS(r0, r0, r1);
L_8059CD4: cyc -= 2; r1 = ldr16(r0 + 0);
L_8059CD6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8059CD8: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8059CDA: cyc -= 2; w16(r0 + 0, r1);
L_8059CDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059CDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4302(void)
{
    REGS();
    switch (pc) {
    case 0x8059CF4u: goto L_8059CF4;
    default: goto bad;
    }
L_8059CF4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8059CF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4303(void)
{
    REGS();
    switch (pc) {
    case 0x8059CF8u: goto L_8059CF8;
    case 0x8059CFAu: goto L_8059CFA;
    case 0x8059CFCu: goto L_8059CFC;
    case 0x8059CFEu: goto L_8059CFE;
    case 0x8059D00u: goto L_8059D00;
    case 0x8059D02u: goto L_8059D02;
    case 0x8059D04u: goto L_8059D04;
    case 0x8059D06u: goto L_8059D06;
    case 0x8059D08u: goto L_8059D08;
    case 0x8059D0Au: goto L_8059D0A;
    case 0x8059D0Cu: goto L_8059D0C;
    case 0x8059D0Eu: goto L_8059D0E;
    case 0x8059D10u: goto L_8059D10;
    default: goto bad;
    }
L_8059CF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8059CFA: cyc -= 2; r1 = 0x3000F50u;
L_8059CFC: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8059CFE: cyc -= 2; ADDS(r2, r2, 0x66u);
L_8059D00: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8059D02: cyc -= 2; w16(r2 + 0, r0);
L_8059D04: cyc -= 2; r2 = ldr16(r1 + 0);
L_8059D06: cyc -= 2; r0 = 0xF7FFu;
L_8059D08: cyc -= 2; r0 &= r2; NZ(r0);
L_8059D0A: cyc -= 2; w16(r1 + 0, r0);
L_8059D0C: cyc -= 2; r14 = 0x8055D10u;
L_8059D0E: cyc -= 2; { u32 t = r14 + 192; r14 = 0x8059D11u; pc = t & ~1u; goto out; }
L_8059D10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059D12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4304(void)
{
    REGS();
    switch (pc) {
    case 0x8059D1Cu: goto L_8059D1C;
    case 0x8059D1Eu: goto L_8059D1E;
    case 0x8059D20u: goto L_8059D20;
    case 0x8059D22u: goto L_8059D22;
    case 0x8059D24u: goto L_8059D24;
    case 0x8059D26u: goto L_8059D26;
    case 0x8059D28u: goto L_8059D28;
    case 0x8059D2Au: goto L_8059D2A;
    case 0x8059D2Cu: goto L_8059D2C;
    default: goto bad;
    }
L_8059D1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8059D1E: cyc -= 2; r2 = 0x8107D2Cu;
L_8059D20: cyc -= 2; r1 = rd8(r0 + 10);
L_8059D22: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8059D24: cyc -= 2; ADDS(r1, r1, r2);
L_8059D26: cyc -= 2; r1 = ldr32(r1 + 0);
L_8059D28: cyc -= 2; r14 = 0x8000D2Cu;
L_8059D2A: cyc -= 2; { u32 t = r14 + 528; r14 = 0x8059D2Du; pc = t & ~1u; goto out; }
L_8059D2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059D2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4305(void)
{
    REGS();
    switch (pc) {
    case 0x8059D34u: goto L_8059D34;
    case 0x8059D36u: goto L_8059D36;
    case 0x8059D38u: goto L_8059D38;
    case 0x8059D3Au: goto L_8059D3A;
    case 0x8059D3Cu: goto L_8059D3C;
    case 0x8059D3Eu: goto L_8059D3E;
    case 0x8059D40u: goto L_8059D40;
    case 0x8059D42u: goto L_8059D42;
    case 0x8059D44u: goto L_8059D44;
    case 0x8059D46u: goto L_8059D46;
    case 0x8059D48u: goto L_8059D48;
    case 0x8059D4Au: goto L_8059D4A;
    case 0x8059D4Cu: goto L_8059D4C;
    case 0x8059D4Eu: goto L_8059D4E;
    case 0x8059D50u: goto L_8059D50;
    case 0x8059D52u: goto L_8059D52;
    case 0x8059D54u: goto L_8059D54;
    case 0x8059D56u: goto L_8059D56;
    case 0x8059D58u: goto L_8059D58;
    case 0x8059D5Au: goto L_8059D5A;
    case 0x8059D5Cu: goto L_8059D5C;
    case 0x8059D5Eu: goto L_8059D5E;
    case 0x8059D60u: goto L_8059D60;
    case 0x8059D62u: goto L_8059D62;
    case 0x8059D64u: goto L_8059D64;
    case 0x8059D66u: goto L_8059D66;
    case 0x8059D68u: goto L_8059D68;
    case 0x8059D6Au: goto L_8059D6A;
    case 0x8059D6Cu: goto L_8059D6C;
    case 0x8059D6Eu: goto L_8059D6E;
    case 0x8059D70u: goto L_8059D70;
    case 0x8059D72u: goto L_8059D72;
    case 0x8059D74u: goto L_8059D74;
    case 0x8059D76u: goto L_8059D76;
    case 0x8059D78u: goto L_8059D78;
    default: goto bad;
    }
L_8059D34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8059D36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059D38: cyc -= 2; r0 = rd8(r4 + 12);
L_8059D3A: cyc -= 2; CMP(r0, 0x0u);
L_8059D3C: cyc -= 2; if (!fz) goto L_8059D72;
L_8059D3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059D40: cyc -= 2; r14 = 0x8059D44u;
L_8059D42: cyc -= 2; { u32 t = r14 + 1524; r14 = 0x8059D45u; pc = t & ~1u; goto out; }
L_8059D44: cyc -= 2; r0 = ldr16(r4 + 62);
L_8059D46: cyc -= 2; r14 = 0x807BD4Au;
L_8059D48: cyc -= 2; { u32 t = r14 + 2218; r14 = 0x8059D4Bu; pc = t & ~1u; goto out; }
L_8059D4A: cyc -= 2; CMP(r0, 0x0u);
L_8059D4C: cyc -= 2; if (!fz) goto L_8059D56;
L_8059D4E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8059D50: cyc -= 2; ADDS(r1, r1, 0x23u);
L_8059D52: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8059D54: cyc -= 2; goto L_8059D5C;
L_8059D56: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8059D58: cyc -= 2; ADDS(r1, r1, 0x23u);
L_8059D5A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8059D5C: cyc -= 2; w8(r1 + 0, r0);
L_8059D5E: cyc -= 2; r0 = rd8(r1 + 0);
L_8059D60: cyc -= 2; r14 = 0x8059D64u;
L_8059D62: cyc -= 2; { u32 t = r14 + 2088; r14 = 0x8059D65u; pc = t & ~1u; goto out; }
L_8059D64: cyc -= 2; r2 = 0x3000F50u;
L_8059D66: cyc -= 2; r1 = ldr16(r2 + 0);
L_8059D68: cyc -= 2; r3 = 0x90u; NZ(r3);
L_8059D6A: cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
L_8059D6C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8059D6E: cyc -= 2; r0 |= r1; NZ(r0);
L_8059D70: cyc -= 2; w16(r2 + 0, r0);
L_8059D72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059D74: cyc -= 2; r14 = 0x8059D78u;
L_8059D76: cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8059D79u; pc = t & ~1u; goto out; }
L_8059D78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059D7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4306(void)
{
    REGS();
    switch (pc) {
    case 0x8059D80u: goto L_8059D80;
    case 0x8059D82u: goto L_8059D82;
    case 0x8059D84u: goto L_8059D84;
    case 0x8059D86u: goto L_8059D86;
    case 0x8059D88u: goto L_8059D88;
    case 0x8059D8Au: goto L_8059D8A;
    case 0x8059D8Cu: goto L_8059D8C;
    case 0x8059D8Eu: goto L_8059D8E;
    case 0x8059D90u: goto L_8059D90;
    case 0x8059D92u: goto L_8059D92;
    case 0x8059D94u: goto L_8059D94;
    case 0x8059D96u: goto L_8059D96;
    case 0x8059D98u: goto L_8059D98;
    case 0x8059D9Au: goto L_8059D9A;
    case 0x8059D9Cu: goto L_8059D9C;
    case 0x8059D9Eu: goto L_8059D9E;
    case 0x8059DA0u: goto L_8059DA0;
    case 0x8059DA2u: goto L_8059DA2;
    case 0x8059DA4u: goto L_8059DA4;
    case 0x8059DA6u: goto L_8059DA6;
    case 0x8059DA8u: goto L_8059DA8;
    case 0x8059DAAu: goto L_8059DAA;
    case 0x8059DACu: goto L_8059DAC;
    case 0x8059DAEu: goto L_8059DAE;
    case 0x8059DB0u: goto L_8059DB0;
    case 0x8059DB2u: goto L_8059DB2;
    case 0x8059DB4u: goto L_8059DB4;
    default: goto bad;
    }
L_8059D80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8059D82: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059D84: cyc -= 2; r0 = rd8(r4 + 12);
L_8059D86: cyc -= 2; CMP(r0, 0x0u);
L_8059D88: cyc -= 2; if (!fz) { pc = 0x8059DE8u; goto out; }
L_8059D8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059D8C: cyc -= 2; r14 = 0x8059D90u;
L_8059D8E: cyc -= 2; { u32 t = r14 + 1448; r14 = 0x8059D91u; pc = t & ~1u; goto out; }
L_8059D90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059D92: cyc -= 2; ADDS(r0, r0, 0x23u);
L_8059D94: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8059D96: cyc -= 2; w8(r0 + 0, r5);
L_8059D98: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8059D9A: cyc -= 2; r14 = 0x8059D9Eu;
L_8059D9C: cyc -= 2; { u32 t = r14 + 2030; r14 = 0x8059D9Fu; pc = t & ~1u; goto out; }
L_8059D9E: cyc -= 2; r0 = ldr16(r4 + 62);
L_8059DA0: cyc -= 2; r14 = 0x807BDA4u;
L_8059DA2: cyc -= 2; { u32 t = r14 + 2128; r14 = 0x8059DA5u; pc = t & ~1u; goto out; }
L_8059DA4: cyc -= 2; CMP(r0, 0x0u);
L_8059DA6: cyc -= 2; if (!fz) { pc = 0x8059DC0u; goto out; }
L_8059DA8: cyc -= 2; w8(r4 + 12, r5);
L_8059DAA: cyc -= 2; r2 = 0x3000F50u;
L_8059DAC: cyc -= 2; r1 = ldr16(r2 + 0);
L_8059DAE: cyc -= 2; r0 = 0xB7FFu;
L_8059DB0: cyc -= 2; r0 &= r1; NZ(r0);
L_8059DB2: cyc -= 2; w16(r2 + 0, r0);
L_8059DB4: cyc -= 2; { pc = 0x8059DF8u; goto out; }
    pc = 0x8059DB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4307(void)
{
    REGS();
    switch (pc) {
    case 0x8059DC0u: goto L_8059DC0;
    case 0x8059DC2u: goto L_8059DC2;
    case 0x8059DC4u: goto L_8059DC4;
    case 0x8059DC6u: goto L_8059DC6;
    case 0x8059DC8u: goto L_8059DC8;
    case 0x8059DCAu: goto L_8059DCA;
    case 0x8059DCCu: goto L_8059DCC;
    case 0x8059DCEu: goto L_8059DCE;
    case 0x8059DD0u: goto L_8059DD0;
    case 0x8059DD2u: goto L_8059DD2;
    case 0x8059DD4u: goto L_8059DD4;
    case 0x8059DD6u: goto L_8059DD6;
    case 0x8059DD8u: goto L_8059DD8;
    case 0x8059DDAu: goto L_8059DDA;
    case 0x8059DDCu: goto L_8059DDC;
    case 0x8059DDEu: goto L_8059DDE;
    case 0x8059DE0u: goto L_8059DE0;
    default: goto bad;
    }
L_8059DC0: cyc -= 2; r0 = 0x48u; NZ(r0);
L_8059DC2: cyc -= 2; r14 = 0x807BDC6u;
L_8059DC4: cyc -= 2; { u32 t = r14 + 2094; r14 = 0x8059DC7u; pc = t & ~1u; goto out; }
L_8059DC6: cyc -= 2; CMP(r0, 0x0u);
L_8059DC8: cyc -= 2; if (fz) goto L_8059DCE;
L_8059DCA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8059DCC: cyc -= 2; goto L_8059DD0;
L_8059DCE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8059DD0: cyc -= 2; w8(r4 + 12, r0);
L_8059DD2: cyc -= 2; r2 = 0x3000F50u;
L_8059DD4: cyc -= 2; r1 = ldr16(r2 + 0);
L_8059DD6: cyc -= 2; r3 = 0x90u; NZ(r3);
L_8059DD8: cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
L_8059DDA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8059DDC: cyc -= 2; r0 |= r1; NZ(r0);
L_8059DDE: cyc -= 2; w16(r2 + 0, r0);
L_8059DE0: cyc -= 2; { pc = 0x8059DF8u; goto out; }
    pc = 0x8059DE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4308(void)
{
    REGS();
    switch (pc) {
    case 0x8059DE8u: goto L_8059DE8;
    case 0x8059DEAu: goto L_8059DEA;
    case 0x8059DECu: goto L_8059DEC;
    case 0x8059DEEu: goto L_8059DEE;
    case 0x8059DF0u: goto L_8059DF0;
    case 0x8059DF2u: goto L_8059DF2;
    case 0x8059DF4u: goto L_8059DF4;
    case 0x8059DF6u: goto L_8059DF6;
    case 0x8059DF8u: goto L_8059DF8;
    case 0x8059DFAu: goto L_8059DFA;
    case 0x8059DFCu: goto L_8059DFC;
    case 0x8059DFEu: goto L_8059DFE;
    case 0x8059E00u: goto L_8059E00;
    case 0x8059E02u: goto L_8059E02;
    case 0x8059E04u: goto L_8059E04;
    default: goto bad;
    }
L_8059DE8: cyc -= 2; r0 = 0x8107D4Cu;
L_8059DEA: cyc -= 2; r1 = rd8(r4 + 12);
L_8059DEC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8059DEE: cyc -= 2; ADDS(r1, r1, r0);
L_8059DF0: cyc -= 2; r1 = ldr32(r1 + 0);
L_8059DF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059DF4: cyc -= 2; r14 = 0x8000DF8u;
L_8059DF6: cyc -= 2; { u32 t = r14 + 324; r14 = 0x8059DF9u; pc = t & ~1u; goto out; }
L_8059DF8: cyc -= 2; r0 = ldr32(r4 + 4);
L_8059DFA: cyc -= 2; CMP(r0, 0x0u);
L_8059DFC: cyc -= 2; if (fz) goto L_8059E04;
L_8059DFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059E00: cyc -= 2; r14 = 0x8059E04u;
L_8059E02: cyc -= 2; { u32 t = r14 + 1412; r14 = 0x8059E05u; pc = t & ~1u; goto out; }
L_8059E04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059E06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4309(void)
{
    REGS();
    switch (pc) {
    case 0x8059E0Cu: goto L_8059E0C;
    case 0x8059E0Eu: goto L_8059E0E;
    case 0x8059E10u: goto L_8059E10;
    case 0x8059E12u: goto L_8059E12;
    case 0x8059E14u: goto L_8059E14;
    case 0x8059E16u: goto L_8059E16;
    case 0x8059E18u: goto L_8059E18;
    case 0x8059E1Au: goto L_8059E1A;
    case 0x8059E1Cu: goto L_8059E1C;
    case 0x8059E1Eu: goto L_8059E1E;
    case 0x8059E20u: goto L_8059E20;
    case 0x8059E22u: goto L_8059E22;
    case 0x8059E24u: goto L_8059E24;
    case 0x8059E26u: goto L_8059E26;
    default: goto bad;
    }
L_8059E0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8059E0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059E10: cyc -= 2; r0 = rd8(r4 + 13);
L_8059E12: cyc -= 2; CMP(r0, 0x0u);
L_8059E14: cyc -= 2; if (fz) goto L_8059E26;
L_8059E16: cyc -= 2; r0 = 0x80E4304u;
L_8059E18: cyc -= 2; r14 = 0x8049E1Cu;
L_8059E1A: cyc -= 2; { u32 t = r14 + 3292; r14 = 0x8059E1Du; pc = t & ~1u; goto out; }
L_8059E1C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8059E1E: cyc -= 2; w8(r4 + 12, r0);
L_8059E20: cyc -= 2; r0 = 0x80100000u;
L_8059E22: cyc -= 2; r14 = 0x80A1E26u;
L_8059E24: cyc -= 2; { u32 t = r14 + 3162; r14 = 0x8059E27u; pc = t & ~1u; goto out; }
L_8059E26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059E28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4310(void)
{
    REGS();
    switch (pc) {
    case 0x8059E30u: goto L_8059E30;
    case 0x8059E32u: goto L_8059E32;
    case 0x8059E34u: goto L_8059E34;
    case 0x8059E36u: goto L_8059E36;
    case 0x8059E38u: goto L_8059E38;
    case 0x8059E3Au: goto L_8059E3A;
    case 0x8059E3Cu: goto L_8059E3C;
    case 0x8059E3Eu: goto L_8059E3E;
    case 0x8059E40u: goto L_8059E40;
    case 0x8059E42u: goto L_8059E42;
    case 0x8059E44u: goto L_8059E44;
    case 0x8059E46u: goto L_8059E46;
    case 0x8059E48u: goto L_8059E48;
    case 0x8059E4Au: goto L_8059E4A;
    case 0x8059E4Cu: goto L_8059E4C;
    case 0x8059E4Eu: goto L_8059E4E;
    case 0x8059E50u: goto L_8059E50;
    case 0x8059E52u: goto L_8059E52;
    case 0x8059E54u: goto L_8059E54;
    case 0x8059E56u: goto L_8059E56;
    case 0x8059E58u: goto L_8059E58;
    case 0x8059E5Au: goto L_8059E5A;
    case 0x8059E5Cu: goto L_8059E5C;
    case 0x8059E5Eu: goto L_8059E5E;
    case 0x8059E60u: goto L_8059E60;
    default: goto bad;
    }
L_8059E30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8059E32: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8059E34: cyc -= 2; r1 = 0x13u; NZ(r1);
L_8059E36: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8059E38: cyc -= 2; r14 = 0x805DE3Cu;
L_8059E3A: cyc -= 2; { u32 t = r14 + 1868; r14 = 0x8059E3Du; pc = t & ~1u; goto out; }
L_8059E3C: cyc -= 2; CMP(r0, 0x0u);
L_8059E3E: cyc -= 2; if (fz) goto L_8059E46;
L_8059E40: cyc -= 2; r0 = rd8(r0 + 10);
L_8059E42: cyc -= 2; CMP(r0, 0x4u);
L_8059E44: cyc -= 2; if (!fz) goto L_8059E60;
L_8059E46: cyc -= 2; r0 = 0x48u; NZ(r0);
L_8059E48: cyc -= 2; r14 = 0x807BE4Cu;
L_8059E4A: cyc -= 2; { u32 t = r14 + 2188; r14 = 0x8059E4Du; pc = t & ~1u; goto out; }
L_8059E4C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8059E4E: cyc -= 2; r14 = 0x807BE52u;
L_8059E50: cyc -= 2; { u32 t = r14 + 2398; r14 = 0x8059E53u; pc = t & ~1u; goto out; }
L_8059E52: cyc -= 2; r2 = 0x3000F50u;
L_8059E54: cyc -= 2; r1 = ldr16(r2 + 0);
L_8059E56: cyc -= 2; r0 = 0xB7FFu;
L_8059E58: cyc -= 2; r0 &= r1; NZ(r0);
L_8059E5A: cyc -= 2; w16(r2 + 0, r0);
L_8059E5C: cyc -= 2; r14 = 0x805DE60u;
L_8059E5E: cyc -= 2; { u32 t = r14 + 936; r14 = 0x8059E61u; pc = t & ~1u; goto out; }
L_8059E60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059E62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4311(void)
{
    REGS();
    switch (pc) {
    case 0x8059E6Cu: goto L_8059E6C;
    default: goto bad;
    }
L_8059E6C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8059E6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4312(void)
{
    REGS();
    switch (pc) {
    case 0x8059E70u: goto L_8059E70;
    case 0x8059E72u: goto L_8059E72;
    case 0x8059E74u: goto L_8059E74;
    case 0x8059E76u: goto L_8059E76;
    case 0x8059E78u: goto L_8059E78;
    case 0x8059E7Au: goto L_8059E7A;
    case 0x8059E7Cu: goto L_8059E7C;
    case 0x8059E7Eu: goto L_8059E7E;
    case 0x8059E80u: goto L_8059E80;
    case 0x8059E82u: goto L_8059E82;
    case 0x8059E84u: goto L_8059E84;
    case 0x8059E86u: goto L_8059E86;
    case 0x8059E88u: goto L_8059E88;
    case 0x8059E8Au: goto L_8059E8A;
    case 0x8059E8Cu: goto L_8059E8C;
    case 0x8059E8Eu: goto L_8059E8E;
    case 0x8059E90u: goto L_8059E90;
    case 0x8059E92u: goto L_8059E92;
    case 0x8059E94u: goto L_8059E94;
    case 0x8059E96u: goto L_8059E96;
    case 0x8059E98u: goto L_8059E98;
    case 0x8059E9Au: goto L_8059E9A;
    case 0x8059E9Cu: goto L_8059E9C;
    case 0x8059E9Eu: goto L_8059E9E;
    case 0x8059EA0u: goto L_8059EA0;
    case 0x8059EA2u: goto L_8059EA2;
    case 0x8059EA4u: goto L_8059EA4;
    case 0x8059EA6u: goto L_8059EA6;
    case 0x8059EA8u: goto L_8059EA8;
    case 0x8059EAAu: goto L_8059EAA;
    case 0x8059EACu: goto L_8059EAC;
    case 0x8059EAEu: goto L_8059EAE;
    case 0x8059EB0u: goto L_8059EB0;
    case 0x8059EB2u: goto L_8059EB2;
    case 0x8059EB4u: goto L_8059EB4;
    case 0x8059EB6u: goto L_8059EB6;
    case 0x8059EB8u: goto L_8059EB8;
    case 0x8059EBAu: goto L_8059EBA;
    default: goto bad;
    }
L_8059E70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8059E72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059E74: cyc -= 2; r0 = rd8(r4 + 12);
L_8059E76: cyc -= 2; CMP(r0, 0x0u);
L_8059E78: cyc -= 2; if (!fz) { pc = 0x8059EE4u; goto out; }
L_8059E7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059E7C: cyc -= 2; r14 = 0x8059E80u;
L_8059E7E: cyc -= 2; { u32 t = r14 + 1208; r14 = 0x8059E81u; pc = t & ~1u; goto out; }
L_8059E80: cyc -= 2; r0 = rd8(r4 + 10);
L_8059E82: cyc -= 2; CMP(r0, 0x3u);
L_8059E84: cyc -= 2; if (!fz) goto L_8059E8E;
L_8059E86: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8059E88: cyc -= 2; ADDS(r1, r1, 0x23u);
L_8059E8A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8059E8C: cyc -= 2; goto L_8059E94;
L_8059E8E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8059E90: cyc -= 2; ADDS(r1, r1, 0x23u);
L_8059E92: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8059E94: cyc -= 2; w8(r1 + 0, r0);
L_8059E96: cyc -= 2; r0 = rd8(r1 + 0);
L_8059E98: cyc -= 2; r14 = 0x8059E9Cu;
L_8059E9A: cyc -= 2; { u32 t = r14 + 1776; r14 = 0x8059E9Du; pc = t & ~1u; goto out; }
L_8059E9C: cyc -= 2; r0 = ldr16(r4 + 62);
L_8059E9E: cyc -= 2; r14 = 0x807BEA2u;
L_8059EA0: cyc -= 2; { u32 t = r14 + 1874; r14 = 0x8059EA3u; pc = t & ~1u; goto out; }
L_8059EA2: cyc -= 2; CMP(r0, 0x0u);
L_8059EA4: cyc -= 2; if (!fz) { pc = 0x8059EC4u; goto out; }
L_8059EA6: cyc -= 2; r0 = ldr16(r4 + 60);
L_8059EA8: cyc -= 2; r14 = 0x807BEACu;
L_8059EAA: cyc -= 2; { u32 t = r14 + 2240; r14 = 0x8059EADu; pc = t & ~1u; goto out; }
L_8059EAC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8059EAE: cyc -= 2; w8(r4 + 12, r0);
L_8059EB0: cyc -= 2; r2 = 0x3000F50u;
L_8059EB2: cyc -= 2; r1 = ldr16(r2 + 0);
L_8059EB4: cyc -= 2; r0 = 0xB7FFu;
L_8059EB6: cyc -= 2; r0 &= r1; NZ(r0);
L_8059EB8: cyc -= 2; w16(r2 + 0, r0);
L_8059EBA: cyc -= 2; { pc = 0x8059EF4u; goto out; }
    pc = 0x8059EBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4313(void)
{
    REGS();
    switch (pc) {
    case 0x8059EC4u: goto L_8059EC4;
    case 0x8059EC6u: goto L_8059EC6;
    case 0x8059EC8u: goto L_8059EC8;
    case 0x8059ECAu: goto L_8059ECA;
    case 0x8059ECCu: goto L_8059ECC;
    case 0x8059ECEu: goto L_8059ECE;
    case 0x8059ED0u: goto L_8059ED0;
    case 0x8059ED2u: goto L_8059ED2;
    case 0x8059ED4u: goto L_8059ED4;
    case 0x8059ED6u: goto L_8059ED6;
    case 0x8059ED8u: goto L_8059ED8;
    case 0x8059EDAu: goto L_8059EDA;
    case 0x8059EDCu: goto L_8059EDC;
    default: goto bad;
    }
L_8059EC4: cyc -= 2; r0 = ldr16(r4 + 60);
L_8059EC6: cyc -= 2; r14 = 0x807BECAu;
L_8059EC8: cyc -= 2; { u32 t = r14 + 2082; r14 = 0x8059ECBu; pc = t & ~1u; goto out; }
L_8059ECA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8059ECC: cyc -= 2; w8(r4 + 12, r0);
L_8059ECE: cyc -= 2; r2 = 0x3000F50u;
L_8059ED0: cyc -= 2; r1 = ldr16(r2 + 0);
L_8059ED2: cyc -= 2; r3 = 0x90u; NZ(r3);
L_8059ED4: cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
L_8059ED6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8059ED8: cyc -= 2; r0 |= r1; NZ(r0);
L_8059EDA: cyc -= 2; w16(r2 + 0, r0);
L_8059EDC: cyc -= 2; { pc = 0x8059EF4u; goto out; }
    pc = 0x8059EDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4314(void)
{
    REGS();
    switch (pc) {
    case 0x8059EE4u: goto L_8059EE4;
    case 0x8059EE6u: goto L_8059EE6;
    case 0x8059EE8u: goto L_8059EE8;
    case 0x8059EEAu: goto L_8059EEA;
    case 0x8059EECu: goto L_8059EEC;
    case 0x8059EEEu: goto L_8059EEE;
    case 0x8059EF0u: goto L_8059EF0;
    case 0x8059EF2u: goto L_8059EF2;
    case 0x8059EF4u: goto L_8059EF4;
    case 0x8059EF6u: goto L_8059EF6;
    case 0x8059EF8u: goto L_8059EF8;
    case 0x8059EFAu: goto L_8059EFA;
    default: goto bad;
    }
L_8059EE4: cyc -= 2; r0 = 0x8107D60u;
L_8059EE6: cyc -= 2; r1 = rd8(r4 + 12);
L_8059EE8: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8059EEA: cyc -= 2; ADDS(r1, r1, r0);
L_8059EEC: cyc -= 2; r1 = ldr32(r1 + 0);
L_8059EEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059EF0: cyc -= 2; r14 = 0x8000EF4u;
L_8059EF2: cyc -= 2; { u32 t = r14 + 72; r14 = 0x8059EF5u; pc = t & ~1u; goto out; }
L_8059EF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059EF6: cyc -= 2; r14 = 0x8059EFAu;
L_8059EF8: cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8059EFBu; pc = t & ~1u; goto out; }
L_8059EFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059EFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4315(void)
{
    REGS();
    switch (pc) {
    case 0x8059F00u: goto L_8059F00;
    case 0x8059F02u: goto L_8059F02;
    case 0x8059F04u: goto L_8059F04;
    case 0x8059F06u: goto L_8059F06;
    case 0x8059F08u: goto L_8059F08;
    case 0x8059F0Au: goto L_8059F0A;
    case 0x8059F0Cu: goto L_8059F0C;
    case 0x8059F0Eu: goto L_8059F0E;
    case 0x8059F10u: goto L_8059F10;
    case 0x8059F12u: goto L_8059F12;
    case 0x8059F14u: goto L_8059F14;
    case 0x8059F16u: goto L_8059F16;
    case 0x8059F18u: goto L_8059F18;
    case 0x8059F1Au: goto L_8059F1A;
    case 0x8059F1Cu: goto L_8059F1C;
    case 0x8059F1Eu: goto L_8059F1E;
    case 0x8059F20u: goto L_8059F20;
    case 0x8059F22u: goto L_8059F22;
    case 0x8059F24u: goto L_8059F24;
    case 0x8059F26u: goto L_8059F26;
    case 0x8059F28u: goto L_8059F28;
    case 0x8059F2Au: goto L_8059F2A;
    case 0x8059F2Cu: goto L_8059F2C;
    case 0x8059F2Eu: goto L_8059F2E;
    case 0x8059F30u: goto L_8059F30;
    default: goto bad;
    }
L_8059F00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8059F02: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059F04: cyc -= 2; r0 = ldr16(r4 + 62);
L_8059F06: cyc -= 2; r14 = 0x807BF0Au;
L_8059F08: cyc -= 2; { u32 t = r14 + 1770; r14 = 0x8059F0Bu; pc = t & ~1u; goto out; }
L_8059F0A: cyc -= 2; CMP(r0, 0x0u);
L_8059F0C: cyc -= 2; if (fz) goto L_8059F1A;
L_8059F0E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8059F10: cyc -= 2; w8(r4 + 12, r0);
L_8059F12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059F14: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8059F16: cyc -= 2; r14 = 0x8059F1Au;
L_8059F18: cyc -= 2; { u32 t = r14 + 78; r14 = 0x8059F1Bu; pc = t & ~1u; goto out; }
L_8059F1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8059F1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8059F1E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8059F20: cyc -= 2; r0 = rd8(r1 + 13);
L_8059F22: cyc -= 2; CMP(r0, 0x0u);
L_8059F24: cyc -= 2; if (fz) goto L_8059F30;
L_8059F26: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8059F28: cyc -= 2; w8(r1 + 12, r0);
L_8059F2A: cyc -= 2; r0 = ldr16(r1 + 60);
L_8059F2C: cyc -= 2; r14 = 0x807BF30u;
L_8059F2E: cyc -= 2; { u32 t = r14 + 1980; r14 = 0x8059F31u; pc = t & ~1u; goto out; }
L_8059F30: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059F32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4316(void)
{
    REGS();
    switch (pc) {
    case 0x8059F34u: goto L_8059F34;
    case 0x8059F36u: goto L_8059F36;
    case 0x8059F38u: goto L_8059F38;
    case 0x8059F3Au: goto L_8059F3A;
    case 0x8059F3Cu: goto L_8059F3C;
    case 0x8059F3Eu: goto L_8059F3E;
    case 0x8059F40u: goto L_8059F40;
    case 0x8059F42u: goto L_8059F42;
    case 0x8059F44u: goto L_8059F44;
    case 0x8059F46u: goto L_8059F46;
    case 0x8059F48u: goto L_8059F48;
    case 0x8059F4Au: goto L_8059F4A;
    case 0x8059F4Cu: goto L_8059F4C;
    case 0x8059F4Eu: goto L_8059F4E;
    case 0x8059F50u: goto L_8059F50;
    case 0x8059F52u: goto L_8059F52;
    case 0x8059F54u: goto L_8059F54;
    case 0x8059F56u: goto L_8059F56;
    case 0x8059F58u: goto L_8059F58;
    case 0x8059F5Au: goto L_8059F5A;
    case 0x8059F5Cu: goto L_8059F5C;
    case 0x8059F5Eu: goto L_8059F5E;
    case 0x8059F60u: goto L_8059F60;
    case 0x8059F62u: goto L_8059F62;
    case 0x8059F64u: goto L_8059F64;
    default: goto bad;
    }
L_8059F34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8059F36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059F38: cyc -= 2; r0 = ldr16(r4 + 62);
L_8059F3A: cyc -= 2; r14 = 0x807BF3Eu;
L_8059F3C: cyc -= 2; { u32 t = r14 + 1718; r14 = 0x8059F3Fu; pc = t & ~1u; goto out; }
L_8059F3E: cyc -= 2; CMP(r0, 0x0u);
L_8059F40: cyc -= 2; if (!fz) goto L_8059F4E;
L_8059F42: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8059F44: cyc -= 2; w8(r4 + 12, r0);
L_8059F46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059F48: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8059F4A: cyc -= 2; r14 = 0x8059F4Eu;
L_8059F4C: cyc -= 2; { u32 t = r14 + 26; r14 = 0x8059F4Fu; pc = t & ~1u; goto out; }
L_8059F4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8059F50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8059F52: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8059F54: cyc -= 2; r0 = rd8(r1 + 13);
L_8059F56: cyc -= 2; CMP(r0, 0x0u);
L_8059F58: cyc -= 2; if (fz) goto L_8059F64;
L_8059F5A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8059F5C: cyc -= 2; w8(r1 + 12, r0);
L_8059F5E: cyc -= 2; r0 = ldr16(r1 + 60);
L_8059F60: cyc -= 2; r14 = 0x807BF64u;
L_8059F62: cyc -= 2; { u32 t = r14 + 2056; r14 = 0x8059F65u; pc = t & ~1u; goto out; }
L_8059F64: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059F66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4317(void)
{
    REGS();
    switch (pc) {
    case 0x8059F68u: goto L_8059F68;
    case 0x8059F6Au: goto L_8059F6A;
    case 0x8059F6Cu: goto L_8059F6C;
    case 0x8059F6Eu: goto L_8059F6E;
    case 0x8059F70u: goto L_8059F70;
    case 0x8059F72u: goto L_8059F72;
    case 0x8059F74u: goto L_8059F74;
    case 0x8059F76u: goto L_8059F76;
    case 0x8059F78u: goto L_8059F78;
    case 0x8059F7Au: goto L_8059F7A;
    case 0x8059F7Cu: goto L_8059F7C;
    case 0x8059F7Eu: goto L_8059F7E;
    case 0x8059F80u: goto L_8059F80;
    case 0x8059F82u: goto L_8059F82;
    case 0x8059F84u: goto L_8059F84;
    case 0x8059F86u: goto L_8059F86;
    case 0x8059F88u: goto L_8059F88;
    case 0x8059F8Au: goto L_8059F8A;
    case 0x8059F8Cu: goto L_8059F8C;
    case 0x8059F8Eu: goto L_8059F8E;
    case 0x8059F90u: goto L_8059F90;
    case 0x8059F92u: goto L_8059F92;
    case 0x8059F94u: goto L_8059F94;
    default: goto bad;
    }
L_8059F68: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8059F6A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059F6C: cyc -= 2; r0 = 0x8Eu; NZ(r0);
L_8059F6E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8059F70: cyc -= 2; r14 = 0x80A1F74u;
L_8059F72: cyc -= 2; { u32 t = r14 + 520; r14 = 0x8059F75u; pc = t & ~1u; goto out; }
L_8059F74: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8059F76: cyc -= 2; CMP(r3, 0x0u);
L_8059F78: cyc -= 2; if (fz) goto L_8059F94;
L_8059F7A: cyc -= 2; r1 = 0x3000BF0u;
L_8059F7C: cyc -= 2; r0 = ldr16(r1 + 6);
L_8059F7E: cyc -= 2; r2 = ldr16(r4 + 56);
L_8059F80: cyc -= 2; ADDS(r0, r0, r2);
L_8059F82: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8059F84: cyc -= 2; w16(r3 + 46, r0);
L_8059F86: cyc -= 2; r0 = ldr16(r1 + 8);
L_8059F88: cyc -= 2; r1 = ldr16(r4 + 58);
L_8059F8A: cyc -= 2; ADDS(r0, r0, r1);
L_8059F8C: cyc -= 2; SUBS(r0, r0, 0x30u);
L_8059F8E: cyc -= 2; w16(r3 + 50, r0);
L_8059F90: cyc -= 2; w32(r3 + 80, r4);
L_8059F92: cyc -= 2; w8(r4 + 13, r2);
L_8059F94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059F96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4318(void)
{
    REGS();
    switch (pc) {
    case 0x8059F9Cu: goto L_8059F9C;
    case 0x8059F9Eu: goto L_8059F9E;
    case 0x8059FA0u: goto L_8059FA0;
    case 0x8059FA2u: goto L_8059FA2;
    case 0x8059FA4u: goto L_8059FA4;
    case 0x8059FA6u: goto L_8059FA6;
    case 0x8059FA8u: goto L_8059FA8;
    case 0x8059FAAu: goto L_8059FAA;
    case 0x8059FACu: goto L_8059FAC;
    case 0x8059FAEu: goto L_8059FAE;
    case 0x8059FB0u: goto L_8059FB0;
    case 0x8059FB2u: goto L_8059FB2;
    case 0x8059FB4u: goto L_8059FB4;
    case 0x8059FB6u: goto L_8059FB6;
    case 0x8059FB8u: goto L_8059FB8;
    case 0x8059FBAu: goto L_8059FBA;
    case 0x8059FBCu: goto L_8059FBC;
    case 0x8059FBEu: goto L_8059FBE;
    case 0x8059FC0u: goto L_8059FC0;
    case 0x8059FC2u: goto L_8059FC2;
    case 0x8059FC4u: goto L_8059FC4;
    case 0x8059FC6u: goto L_8059FC6;
    case 0x8059FC8u: goto L_8059FC8;
    case 0x8059FCAu: goto L_8059FCA;
    case 0x8059FCCu: goto L_8059FCC;
    case 0x8059FCEu: goto L_8059FCE;
    default: goto bad;
    }
L_8059F9C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8059F9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059FA0: cyc -= 2; r5 = rd8(r4 + 12);
L_8059FA2: cyc -= 2; CMP(r5, 0x0u);
L_8059FA4: cyc -= 2; if (!fz) { pc = 0x805A024u; goto out; }
L_8059FA6: cyc -= 2; r14 = 0x8059FAAu;
L_8059FA8: cyc -= 2; { u32 t = r14 + 910; r14 = 0x8059FABu; pc = t & ~1u; goto out; }
L_8059FAA: cyc -= 2; w32(r4 + 40, r5);
L_8059FAC: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8059FAE: cyc -= 2; r14 = 0x807BFB2u;
L_8059FB0: cyc -= 2; { u32 t = r14 + 1602; r14 = 0x8059FB3u; pc = t & ~1u; goto out; }
L_8059FB2: cyc -= 2; CMP(r0, 0x0u);
L_8059FB4: cyc -= 2; if (fz) { pc = 0x8059FD4u; goto out; }
L_8059FB6: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8059FB8: cyc -= 2; ADDS(r3, r3, 0x23u);
L_8059FBA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8059FBC: cyc -= 2; w8(r3 + 0, r0);
L_8059FBE: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8059FC0: cyc -= 2; w8(r4 + 12, r0);
L_8059FC2: cyc -= 2; r2 = 0x3000F50u;
L_8059FC4: cyc -= 2; r1 = ldr16(r2 + 0);
L_8059FC6: cyc -= 2; r5 = 0x90u; NZ(r5);
L_8059FC8: cyc -= 2; { u32 v = r5; fc = (v >> 25) & 1; r5 = v << 7; NZ(r5); }
L_8059FCA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8059FCC: cyc -= 2; r0 |= r1; NZ(r0);
L_8059FCE: cyc -= 2; { pc = 0x805A010u; goto out; }
    pc = 0x8059FD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4319(void)
{
    REGS();
    switch (pc) {
    case 0x8059FD4u: goto L_8059FD4;
    case 0x8059FD6u: goto L_8059FD6;
    case 0x8059FD8u: goto L_8059FD8;
    case 0x8059FDAu: goto L_8059FDA;
    case 0x8059FDCu: goto L_8059FDC;
    case 0x8059FDEu: goto L_8059FDE;
    case 0x8059FE0u: goto L_8059FE0;
    case 0x8059FE2u: goto L_8059FE2;
    case 0x8059FE4u: goto L_8059FE4;
    case 0x8059FE6u: goto L_8059FE6;
    case 0x8059FE8u: goto L_8059FE8;
    case 0x8059FEAu: goto L_8059FEA;
    case 0x8059FECu: goto L_8059FEC;
    case 0x8059FEEu: goto L_8059FEE;
    case 0x8059FF0u: goto L_8059FF0;
    case 0x8059FF2u: goto L_8059FF2;
    case 0x8059FF4u: goto L_8059FF4;
    case 0x8059FF6u: goto L_8059FF6;
    default: goto bad;
    }
L_8059FD4: cyc -= 2; r0 = 0x34u; NZ(r0);
L_8059FD6: cyc -= 2; r14 = 0x807BFDAu;
L_8059FD8: cyc -= 2; { u32 t = r14 + 1562; r14 = 0x8059FDBu; pc = t & ~1u; goto out; }
L_8059FDA: cyc -= 2; CMP(r0, 0x0u);
L_8059FDC: cyc -= 2; if (fz) { pc = 0x8059FFCu; goto out; }
L_8059FDE: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8059FE0: cyc -= 2; ADDS(r3, r3, 0x23u);
L_8059FE2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8059FE4: cyc -= 2; w8(r3 + 0, r0);
L_8059FE6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8059FE8: cyc -= 2; w8(r4 + 12, r0);
L_8059FEA: cyc -= 2; r2 = 0x3000F50u;
L_8059FEC: cyc -= 2; r1 = ldr16(r2 + 0);
L_8059FEE: cyc -= 2; r5 = 0x90u; NZ(r5);
L_8059FF0: cyc -= 2; { u32 v = r5; fc = (v >> 25) & 1; r5 = v << 7; NZ(r5); }
L_8059FF2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8059FF4: cyc -= 2; r0 |= r1; NZ(r0);
L_8059FF6: cyc -= 2; { pc = 0x805A010u; goto out; }
    pc = 0x8059FF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4320(void)
{
    REGS();
    switch (pc) {
    case 0x8059FFCu: goto L_8059FFC;
    case 0x8059FFEu: goto L_8059FFE;
    case 0x805A000u: goto L_805A000;
    case 0x805A002u: goto L_805A002;
    case 0x805A004u: goto L_805A004;
    case 0x805A006u: goto L_805A006;
    case 0x805A008u: goto L_805A008;
    case 0x805A00Au: goto L_805A00A;
    case 0x805A00Cu: goto L_805A00C;
    case 0x805A00Eu: goto L_805A00E;
    case 0x805A010u: goto L_805A010;
    case 0x805A012u: goto L_805A012;
    case 0x805A014u: goto L_805A014;
    case 0x805A016u: goto L_805A016;
    case 0x805A018u: goto L_805A018;
    default: goto bad;
    }
L_8059FFC: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8059FFE: cyc -= 2; ADDS(r3, r3, 0x23u);
L_805A000: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805A002: cyc -= 2; w8(r3 + 0, r0);
L_805A004: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805A006: cyc -= 2; w8(r4 + 12, r0);
L_805A008: cyc -= 2; r2 = 0x3000F50u;
L_805A00A: cyc -= 2; r1 = ldr16(r2 + 0);
L_805A00C: cyc -= 2; r0 = 0xB7FFu;
L_805A00E: cyc -= 2; r0 &= r1; NZ(r0);
L_805A010: cyc -= 2; w16(r2 + 0, r0);
L_805A012: cyc -= 2; r0 = rd8(r3 + 0);
L_805A014: cyc -= 2; r14 = 0x805A018u;
L_805A016: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x805A019u; pc = t & ~1u; goto out; }
L_805A018: cyc -= 2; { pc = 0x805A034u; goto out; }
    pc = 0x805A01Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4321(void)
{
    REGS();
    switch (pc) {
    case 0x805A024u: goto L_805A024;
    case 0x805A026u: goto L_805A026;
    case 0x805A028u: goto L_805A028;
    case 0x805A02Au: goto L_805A02A;
    case 0x805A02Cu: goto L_805A02C;
    case 0x805A02Eu: goto L_805A02E;
    case 0x805A030u: goto L_805A030;
    case 0x805A032u: goto L_805A032;
    case 0x805A034u: goto L_805A034;
    case 0x805A036u: goto L_805A036;
    case 0x805A038u: goto L_805A038;
    case 0x805A03Au: goto L_805A03A;
    case 0x805A03Cu: goto L_805A03C;
    case 0x805A03Eu: goto L_805A03E;
    case 0x805A040u: goto L_805A040;
    case 0x805A042u: goto L_805A042;
    case 0x805A044u: goto L_805A044;
    case 0x805A046u: goto L_805A046;
    case 0x805A048u: goto L_805A048;
    case 0x805A04Au: goto L_805A04A;
    case 0x805A04Cu: goto L_805A04C;
    case 0x805A04Eu: goto L_805A04E;
    case 0x805A050u: goto L_805A050;
    case 0x805A052u: goto L_805A052;
    case 0x805A054u: goto L_805A054;
    case 0x805A056u: goto L_805A056;
    case 0x805A058u: goto L_805A058;
    default: goto bad;
    }
L_805A024: cyc -= 2; r0 = 0x8107D74u;
L_805A026: cyc -= 2; r1 = rd8(r4 + 12);
L_805A028: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805A02A: cyc -= 2; ADDS(r1, r1, r0);
L_805A02C: cyc -= 2; r1 = ldr32(r1 + 0);
L_805A02E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A030: cyc -= 2; r14 = 0x8000034u;
L_805A032: cyc -= 2; { u32 t = r14 + 3848; r14 = 0x805A035u; pc = t & ~1u; goto out; }
L_805A034: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A036: cyc -= 2; r14 = 0x805A03Au;
L_805A038: cyc -= 2; { u32 t = r14 + 1210; r14 = 0x805A03Bu; pc = t & ~1u; goto out; }
L_805A03A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A03C: cyc -= 2; r14 = 0x805A040u;
L_805A03E: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x805A041u; pc = t & ~1u; goto out; }
L_805A040: cyc -= 2; r1 = 0x3000BF0u;
L_805A042: cyc -= 2; r3 = ldr16(r1 + 0);
L_805A044: cyc -= 2; CMP(r3, 0x1u);
L_805A046: cyc -= 2; if (!fz) { pc = 0x805A068u; goto out; }
L_805A048: cyc -= 2; r2 = 0x3000F50u;
L_805A04A: cyc -= 2; r1 = ldr16(r2 + 0);
L_805A04C: cyc -= 2; r5 = 0x80u; NZ(r5);
L_805A04E: cyc -= 2; { u32 v = r5; fc = (v >> 25) & 1; r5 = v << 7; NZ(r5); }
L_805A050: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805A052: cyc -= 2; r0 |= r1; NZ(r0);
L_805A054: cyc -= 2; w16(r2 + 0, r0);
L_805A056: cyc -= 2; w8(r4 + 13, r3);
L_805A058: cyc -= 2; { pc = 0x805A08Cu; goto out; }
    pc = 0x805A05Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4322(void)
{
    REGS();
    switch (pc) {
    case 0x805A068u: goto L_805A068;
    case 0x805A06Au: goto L_805A06A;
    case 0x805A06Cu: goto L_805A06C;
    case 0x805A06Eu: goto L_805A06E;
    case 0x805A070u: goto L_805A070;
    case 0x805A072u: goto L_805A072;
    case 0x805A074u: goto L_805A074;
    case 0x805A076u: goto L_805A076;
    case 0x805A078u: goto L_805A078;
    case 0x805A07Au: goto L_805A07A;
    case 0x805A07Cu: goto L_805A07C;
    case 0x805A07Eu: goto L_805A07E;
    case 0x805A080u: goto L_805A080;
    case 0x805A082u: goto L_805A082;
    case 0x805A084u: goto L_805A084;
    case 0x805A086u: goto L_805A086;
    case 0x805A088u: goto L_805A088;
    case 0x805A08Au: goto L_805A08A;
    case 0x805A08Cu: goto L_805A08C;
    default: goto bad;
    }
L_805A068: cyc -= 2; r0 = rd8(r4 + 13);
L_805A06A: cyc -= 2; CMP(r0, 0x0u);
L_805A06C: cyc -= 2; if (fz) goto L_805A08C;
L_805A06E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805A070: cyc -= 2; w8(r4 + 13, r0);
L_805A072: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A074: cyc -= 2; ADDS(r0, r0, 0x20u);
L_805A076: cyc -= 2; r0 = rd8(r0 + 0);
L_805A078: cyc -= 2; r1 = rd8(r1 + 5);
L_805A07A: cyc -= 2; CMP(r0, r1);
L_805A07C: cyc -= 2; if (fz) goto L_805A08C;
L_805A07E: cyc -= 2; r2 = 0x3000F50u;
L_805A080: cyc -= 2; r1 = ldr16(r2 + 0);
L_805A082: cyc -= 2; r0 = 0xB7FFu;
L_805A084: cyc -= 2; r0 &= r1; NZ(r0);
L_805A086: cyc -= 2; w16(r2 + 0, r0);
L_805A088: cyc -= 2; r14 = 0x805E08Cu;
L_805A08A: cyc -= 2; { u32 t = r14 + 380; r14 = 0x805A08Du; pc = t & ~1u; goto out; }
L_805A08C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A08Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4323(void)
{
    REGS();
    switch (pc) {
    case 0x805A098u: goto L_805A098;
    case 0x805A09Au: goto L_805A09A;
    case 0x805A09Cu: goto L_805A09C;
    case 0x805A09Eu: goto L_805A09E;
    case 0x805A0A0u: goto L_805A0A0;
    case 0x805A0A2u: goto L_805A0A2;
    case 0x805A0A4u: goto L_805A0A4;
    case 0x805A0A6u: goto L_805A0A6;
    case 0x805A0A8u: goto L_805A0A8;
    case 0x805A0AAu: goto L_805A0AA;
    case 0x805A0ACu: goto L_805A0AC;
    case 0x805A0AEu: goto L_805A0AE;
    case 0x805A0B0u: goto L_805A0B0;
    case 0x805A0B2u: goto L_805A0B2;
    case 0x805A0B4u: goto L_805A0B4;
    case 0x805A0B6u: goto L_805A0B6;
    case 0x805A0B8u: goto L_805A0B8;
    case 0x805A0BAu: goto L_805A0BA;
    case 0x805A0BCu: goto L_805A0BC;
    case 0x805A0BEu: goto L_805A0BE;
    case 0x805A0C0u: goto L_805A0C0;
    case 0x805A0C2u: goto L_805A0C2;
    case 0x805A0C4u: goto L_805A0C4;
    case 0x805A0C6u: goto L_805A0C6;
    case 0x805A0C8u: goto L_805A0C8;
    case 0x805A0CAu: goto L_805A0CA;
    case 0x805A0CCu: goto L_805A0CC;
    case 0x805A0CEu: goto L_805A0CE;
    case 0x805A0D0u: goto L_805A0D0;
    case 0x805A0D2u: goto L_805A0D2;
    case 0x805A0D4u: goto L_805A0D4;
    case 0x805A0D6u: goto L_805A0D6;
    case 0x805A0D8u: goto L_805A0D8;
    case 0x805A0DAu: goto L_805A0DA;
    case 0x805A0DCu: goto L_805A0DC;
    case 0x805A0DEu: goto L_805A0DE;
    case 0x805A0E0u: goto L_805A0E0;
    case 0x805A0E2u: goto L_805A0E2;
    case 0x805A0E4u: goto L_805A0E4;
    case 0x805A0E6u: goto L_805A0E6;
    default: goto bad;
    }
L_805A098: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805A09A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A09C: cyc -= 2; r0 = 0x34u; NZ(r0);
L_805A09E: cyc -= 2; r14 = 0x807C0A2u;
L_805A0A0: cyc -= 2; { u32 t = r14 + 1362; r14 = 0x805A0A3u; pc = t & ~1u; goto out; }
L_805A0A2: cyc -= 2; CMP(r0, 0x0u);
L_805A0A4: cyc -= 2; if (fz) goto L_805A0B2;
L_805A0A6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805A0A8: cyc -= 2; w8(r4 + 12, r0);
L_805A0AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A0AC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805A0AE: cyc -= 2; r14 = 0x80590B2u;
L_805A0B0: cyc -= 2; { u32 t = r14 + 3766; r14 = 0x805A0B3u; pc = t & ~1u; goto out; }
L_805A0B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805A0B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805A0B6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805A0B8: cyc -= 2; r0 = rd8(r1 + 13);
L_805A0BA: cyc -= 2; CMP(r0, 0x0u);
L_805A0BC: cyc -= 2; if (fz) goto L_805A0C2;
L_805A0BE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805A0C0: cyc -= 2; w8(r1 + 12, r0);
L_805A0C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805A0C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805A0C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A0C8: cyc -= 2; r0 = 0x36u; NZ(r0);
L_805A0CA: cyc -= 2; r14 = 0x807C0CEu;
L_805A0CC: cyc -= 2; { u32 t = r14 + 1318; r14 = 0x805A0CFu; pc = t & ~1u; goto out; }
L_805A0CE: cyc -= 2; CMP(r0, 0x0u);
L_805A0D0: cyc -= 2; if (fz) goto L_805A0E6;
L_805A0D2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805A0D4: cyc -= 2; w8(r4 + 12, r0);
L_805A0D6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805A0D8: cyc -= 2; ADDS(r1, r1, 0x23u);
L_805A0DA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805A0DC: cyc -= 2; w8(r1 + 0, r0);
L_805A0DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A0E0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805A0E2: cyc -= 2; r14 = 0x80590E6u;
L_805A0E4: cyc -= 2; { u32 t = r14 + 3714; r14 = 0x805A0E7u; pc = t & ~1u; goto out; }
L_805A0E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A0E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4324(void)
{
    REGS();
    switch (pc) {
    case 0x805A0E8u: goto L_805A0E8;
    case 0x805A0EAu: goto L_805A0EA;
    case 0x805A0ECu: goto L_805A0EC;
    case 0x805A0EEu: goto L_805A0EE;
    case 0x805A0F0u: goto L_805A0F0;
    case 0x805A0F2u: goto L_805A0F2;
    case 0x805A0F4u: goto L_805A0F4;
    case 0x805A0F6u: goto L_805A0F6;
    case 0x805A0F8u: goto L_805A0F8;
    default: goto bad;
    }
L_805A0E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805A0EA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805A0EC: cyc -= 2; r0 = rd8(r1 + 13);
L_805A0EE: cyc -= 2; CMP(r0, 0x0u);
L_805A0F0: cyc -= 2; if (fz) goto L_805A0F6;
L_805A0F2: cyc -= 2; r0 = 0x5u; NZ(r0);
L_805A0F4: cyc -= 2; w8(r1 + 12, r0);
L_805A0F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805A0F8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805A0FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4325(void)
{
    REGS();
    switch (pc) {
    case 0x805A0FCu: goto L_805A0FC;
    default: goto bad;
    }
L_805A0FC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805A0FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4326(void)
{
    REGS();
    switch (pc) {
    case 0x805A100u: goto L_805A100;
    case 0x805A102u: goto L_805A102;
    case 0x805A104u: goto L_805A104;
    case 0x805A106u: goto L_805A106;
    case 0x805A108u: goto L_805A108;
    case 0x805A10Au: goto L_805A10A;
    case 0x805A10Cu: goto L_805A10C;
    case 0x805A10Eu: goto L_805A10E;
    case 0x805A110u: goto L_805A110;
    case 0x805A112u: goto L_805A112;
    case 0x805A114u: goto L_805A114;
    case 0x805A116u: goto L_805A116;
    case 0x805A118u: goto L_805A118;
    case 0x805A11Au: goto L_805A11A;
    case 0x805A11Cu: goto L_805A11C;
    case 0x805A11Eu: goto L_805A11E;
    case 0x805A120u: goto L_805A120;
    default: goto bad;
    }
L_805A100: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805A102: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A104: cyc -= 2; r1 = 0x8107D8Cu;
L_805A106: cyc -= 2; r0 = rd8(r4 + 12);
L_805A108: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805A10A: cyc -= 2; ADDS(r0, r0, r1);
L_805A10C: cyc -= 2; r1 = ldr32(r0 + 0);
L_805A10E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A110: cyc -= 2; r14 = 0x8000114u;
L_805A112: cyc -= 2; { u32 t = r14 + 3624; r14 = 0x805A115u; pc = t & ~1u; goto out; }
L_805A114: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A116: cyc -= 2; r14 = 0x805A11Au;
L_805A118: cyc -= 2; { u32 t = r14 + 622; r14 = 0x805A11Bu; pc = t & ~1u; goto out; }
L_805A11A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A11C: cyc -= 2; r14 = 0x805A120u;
L_805A11E: cyc -= 2; { u32 t = r14 + 8; r14 = 0x805A121u; pc = t & ~1u; goto out; }
L_805A120: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A122u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4327(void)
{
    REGS();
    switch (pc) {
    case 0x805A128u: goto L_805A128;
    case 0x805A12Au: goto L_805A12A;
    case 0x805A12Cu: goto L_805A12C;
    case 0x805A12Eu: goto L_805A12E;
    case 0x805A130u: goto L_805A130;
    case 0x805A132u: goto L_805A132;
    case 0x805A134u: goto L_805A134;
    case 0x805A136u: goto L_805A136;
    case 0x805A138u: goto L_805A138;
    case 0x805A13Au: goto L_805A13A;
    case 0x805A13Cu: goto L_805A13C;
    case 0x805A13Eu: goto L_805A13E;
    case 0x805A140u: goto L_805A140;
    case 0x805A142u: goto L_805A142;
    case 0x805A144u: goto L_805A144;
    case 0x805A146u: goto L_805A146;
    case 0x805A148u: goto L_805A148;
    case 0x805A14Au: goto L_805A14A;
    case 0x805A14Cu: goto L_805A14C;
    case 0x805A14Eu: goto L_805A14E;
    case 0x805A150u: goto L_805A150;
    case 0x805A152u: goto L_805A152;
    case 0x805A154u: goto L_805A154;
    case 0x805A156u: goto L_805A156;
    case 0x805A158u: goto L_805A158;
    case 0x805A15Au: goto L_805A15A;
    case 0x805A15Cu: goto L_805A15C;
    case 0x805A15Eu: goto L_805A15E;
    default: goto bad;
    }
L_805A128: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805A12A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A12C: cyc -= 2; r1 = 0x38u; NZ(r1);
L_805A12E: cyc -= 2; r0 = ldrsh(r4 + r1);
L_805A130: cyc -= 2; SUBS(r0, r0, 0x18u);
L_805A132: cyc -= 2; r2 = 0x3Au; NZ(r2);
L_805A134: cyc -= 2; r1 = ldrsh(r4 + r2);
L_805A136: cyc -= 2; SUBS(r1, r1, 0x18u);
L_805A138: cyc -= 2; r2 = 0x30u; NZ(r2);
L_805A13A: cyc -= 2; r3 = 0x30u; NZ(r3);
L_805A13C: cyc -= 2; r14 = 0x806F140u;
L_805A13E: cyc -= 2; { u32 t = r14 + 1276; r14 = 0x805A141u; pc = t & ~1u; goto out; }
L_805A140: cyc -= 2; CMP(r0, 0x0u);
L_805A142: cyc -= 2; if (fz) { pc = 0x805A168u; goto out; }
L_805A144: cyc -= 2; r1 = ldr16(r4 + 44);
L_805A146: cyc -= 2; r0 = 0x1007u;
L_805A148: cyc -= 2; CMP(r1, r0);
L_805A14A: cyc -= 2; if (fc && !fz) { pc = 0x805A17Eu; goto out; }
L_805A14C: cyc -= 2; r0 = 0x3000F50u;
L_805A14E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_805A150: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805A152: cyc -= 2; w16(r4 + 44, r1);
L_805A154: cyc -= 2; ADDS(r0, r0, 0x68u);
L_805A156: cyc -= 2; w16(r0 + 0, r1);
L_805A158: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A15A: cyc -= 2; ADDS(r0, r0, 0x22u);
L_805A15C: cyc -= 2; w8(r0 + 0, r2);
L_805A15E: cyc -= 2; { pc = 0x805A17Eu; goto out; }
    pc = 0x805A160u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4328(void)
{
    REGS();
    switch (pc) {
    case 0x805A168u: goto L_805A168;
    case 0x805A16Au: goto L_805A16A;
    case 0x805A16Cu: goto L_805A16C;
    case 0x805A16Eu: goto L_805A16E;
    case 0x805A170u: goto L_805A170;
    case 0x805A172u: goto L_805A172;
    case 0x805A174u: goto L_805A174;
    case 0x805A176u: goto L_805A176;
    case 0x805A178u: goto L_805A178;
    case 0x805A17Au: goto L_805A17A;
    case 0x805A17Cu: goto L_805A17C;
    case 0x805A17Eu: goto L_805A17E;
    default: goto bad;
    }
L_805A168: cyc -= 2; r1 = ldr16(r4 + 44);
L_805A16A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805A16C: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_805A16E: cyc -= 2; CMP(r1, r0);
L_805A170: cyc -= 2; if (!fc || fz) goto L_805A176;
L_805A172: cyc -= 2; SUBS(r0, r1, 0x1u);
L_805A174: cyc -= 2; w16(r4 + 44, r0);
L_805A176: cyc -= 2; r0 = 0x3000F50u;
L_805A178: cyc -= 2; r1 = ldr16(r4 + 44);
L_805A17A: cyc -= 2; ADDS(r0, r0, 0x68u);
L_805A17C: cyc -= 2; w16(r0 + 0, r1);
L_805A17E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A180u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4329(void)
{
    REGS();
    switch (pc) {
    case 0x805A184u: goto L_805A184;
    case 0x805A186u: goto L_805A186;
    case 0x805A188u: goto L_805A188;
    case 0x805A18Au: goto L_805A18A;
    case 0x805A18Cu: goto L_805A18C;
    case 0x805A18Eu: goto L_805A18E;
    case 0x805A190u: goto L_805A190;
    case 0x805A192u: goto L_805A192;
    case 0x805A194u: goto L_805A194;
    case 0x805A196u: goto L_805A196;
    case 0x805A198u: goto L_805A198;
    case 0x805A19Au: goto L_805A19A;
    case 0x805A19Cu: goto L_805A19C;
    case 0x805A19Eu: goto L_805A19E;
    case 0x805A1A0u: goto L_805A1A0;
    case 0x805A1A2u: goto L_805A1A2;
    case 0x805A1A4u: goto L_805A1A4;
    case 0x805A1A6u: goto L_805A1A6;
    case 0x805A1A8u: goto L_805A1A8;
    case 0x805A1AAu: goto L_805A1AA;
    case 0x805A1ACu: goto L_805A1AC;
    case 0x805A1AEu: goto L_805A1AE;
    case 0x805A1B0u: goto L_805A1B0;
    case 0x805A1B2u: goto L_805A1B2;
    case 0x805A1B4u: goto L_805A1B4;
    case 0x805A1B6u: goto L_805A1B6;
    case 0x805A1B8u: goto L_805A1B8;
    case 0x805A1BAu: goto L_805A1BA;
    case 0x805A1BCu: goto L_805A1BC;
    case 0x805A1BEu: goto L_805A1BE;
    case 0x805A1C0u: goto L_805A1C0;
    case 0x805A1C2u: goto L_805A1C2;
    case 0x805A1C4u: goto L_805A1C4;
    case 0x805A1C6u: goto L_805A1C6;
    case 0x805A1C8u: goto L_805A1C8;
    case 0x805A1CAu: goto L_805A1CA;
    case 0x805A1CCu: goto L_805A1CC;
    case 0x805A1CEu: goto L_805A1CE;
    default: goto bad;
    }
L_805A184: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805A186: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A188: cyc -= 2; r14 = 0x805A18Cu;
L_805A18A: cyc -= 2; { u32 t = r14 + 428; r14 = 0x805A18Du; pc = t & ~1u; goto out; }
L_805A18C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805A18E: cyc -= 2; ADDS(r1, r1, 0x23u);
L_805A190: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805A192: cyc -= 2; w8(r1 + 0, r0);
L_805A194: cyc -= 2; r14 = 0x805A198u;
L_805A196: cyc -= 2; { u32 t = r14 + 1012; r14 = 0x805A199u; pc = t & ~1u; goto out; }
L_805A198: cyc -= 2; r1 = 0x3000BF0u;
L_805A19A: cyc -= 2; r0 = ldr16(r1 + 6);
L_805A19C: cyc -= 2; r2 = ldr16(r4 + 56);
L_805A19E: cyc -= 2; ADDS(r0, r0, r2);
L_805A1A0: cyc -= 2; w16(r4 + 56, r0);
L_805A1A2: cyc -= 2; r0 = ldr16(r1 + 8);
L_805A1A4: cyc -= 2; r3 = ldr16(r4 + 58);
L_805A1A6: cyc -= 2; ADDS(r0, r0, r3);
L_805A1A8: cyc -= 2; w16(r4 + 58, r0);
L_805A1AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A1AC: cyc -= 2; r14 = 0x805A1B0u;
L_805A1AE: cyc -= 2; { u32 t = r14 + 40; r14 = 0x805A1B1u; pc = t & ~1u; goto out; }
L_805A1B0: cyc -= 2; CMP(r0, 0x0u);
L_805A1B2: cyc -= 2; if (!fz) goto L_805A1BA;
L_805A1B4: cyc -= 2; r0 = rd8(r4 + 12);
L_805A1B6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805A1B8: cyc -= 2; w8(r4 + 12, r0);
L_805A1BA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805A1BC: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_805A1BE: cyc -= 2; w16(r4 + 44, r0);
L_805A1C0: cyc -= 2; r2 = 0x3000F50u;
L_805A1C2: cyc -= 2; r1 = ldr16(r2 + 0);
L_805A1C4: cyc -= 2; r3 = 0x90u; NZ(r3);
L_805A1C6: cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
L_805A1C8: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805A1CA: cyc -= 2; r0 |= r1; NZ(r0);
L_805A1CC: cyc -= 2; w16(r2 + 0, r0);
L_805A1CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A1D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4330(void)
{
    REGS();
    switch (pc) {
    case 0x805A1D8u: goto L_805A1D8;
    case 0x805A1DAu: goto L_805A1DA;
    case 0x805A1DCu: goto L_805A1DC;
    case 0x805A1DEu: goto L_805A1DE;
    case 0x805A1E0u: goto L_805A1E0;
    case 0x805A1E2u: goto L_805A1E2;
    case 0x805A1E4u: goto L_805A1E4;
    case 0x805A1E6u: goto L_805A1E6;
    case 0x805A1E8u: goto L_805A1E8;
    case 0x805A1EAu: goto L_805A1EA;
    case 0x805A1ECu: goto L_805A1EC;
    case 0x805A1EEu: goto L_805A1EE;
    case 0x805A1F0u: goto L_805A1F0;
    default: goto bad;
    }
L_805A1D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805A1DA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805A1DC: cyc -= 2; r2 = 0x38u; NZ(r2);
L_805A1DE: cyc -= 2; r0 = ldrsh(r1 + r2);
L_805A1E0: cyc -= 2; SUBS(r0, r0, 0x6u);
L_805A1E2: cyc -= 2; r2 = 0x3Au; NZ(r2);
L_805A1E4: cyc -= 2; r1 = ldrsh(r1 + r2);
L_805A1E6: cyc -= 2; SUBS(r1, r1, 0x6u);
L_805A1E8: cyc -= 2; r2 = 0xCu; NZ(r2);
L_805A1EA: cyc -= 2; r3 = 0xCu; NZ(r3);
L_805A1EC: cyc -= 2; r14 = 0x806F1F0u;
L_805A1EE: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x805A1F1u; pc = t & ~1u; goto out; }
L_805A1F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A1F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4331(void)
{
    REGS();
    switch (pc) {
    case 0x805A1F4u: goto L_805A1F4;
    case 0x805A1F6u: goto L_805A1F6;
    case 0x805A1F8u: goto L_805A1F8;
    case 0x805A1FAu: goto L_805A1FA;
    case 0x805A1FCu: goto L_805A1FC;
    case 0x805A1FEu: goto L_805A1FE;
    case 0x805A200u: goto L_805A200;
    case 0x805A202u: goto L_805A202;
    case 0x805A204u: goto L_805A204;
    case 0x805A206u: goto L_805A206;
    case 0x805A208u: goto L_805A208;
    case 0x805A20Au: goto L_805A20A;
    case 0x805A20Cu: goto L_805A20C;
    case 0x805A20Eu: goto L_805A20E;
    case 0x805A210u: goto L_805A210;
    case 0x805A212u: goto L_805A212;
    case 0x805A214u: goto L_805A214;
    case 0x805A216u: goto L_805A216;
    case 0x805A218u: goto L_805A218;
    case 0x805A21Au: goto L_805A21A;
    case 0x805A21Cu: goto L_805A21C;
    case 0x805A21Eu: goto L_805A21E;
    case 0x805A220u: goto L_805A220;
    case 0x805A222u: goto L_805A222;
    case 0x805A224u: goto L_805A224;
    case 0x805A226u: goto L_805A226;
    case 0x805A228u: goto L_805A228;
    case 0x805A22Au: goto L_805A22A;
    case 0x805A22Cu: goto L_805A22C;
    case 0x805A22Eu: goto L_805A22E;
    case 0x805A230u: goto L_805A230;
    case 0x805A232u: goto L_805A232;
    case 0x805A234u: goto L_805A234;
    case 0x805A236u: goto L_805A236;
    case 0x805A238u: goto L_805A238;
    case 0x805A23Au: goto L_805A23A;
    case 0x805A23Cu: goto L_805A23C;
    case 0x805A23Eu: goto L_805A23E;
    case 0x805A240u: goto L_805A240;
    case 0x805A242u: goto L_805A242;
    case 0x805A244u: goto L_805A244;
    case 0x805A246u: goto L_805A246;
    case 0x805A248u: goto L_805A248;
    case 0x805A24Au: goto L_805A24A;
    case 0x805A24Cu: goto L_805A24C;
    case 0x805A24Eu: goto L_805A24E;
    case 0x805A250u: goto L_805A250;
    case 0x805A252u: goto L_805A252;
    case 0x805A254u: goto L_805A254;
    case 0x805A256u: goto L_805A256;
    case 0x805A258u: goto L_805A258;
    case 0x805A25Au: goto L_805A25A;
    case 0x805A25Cu: goto L_805A25C;
    case 0x805A25Eu: goto L_805A25E;
    case 0x805A260u: goto L_805A260;
    case 0x805A262u: goto L_805A262;
    case 0x805A264u: goto L_805A264;
    case 0x805A266u: goto L_805A266;
    case 0x805A268u: goto L_805A268;
    case 0x805A26Au: goto L_805A26A;
    case 0x805A26Cu: goto L_805A26C;
    default: goto bad;
    }
L_805A1F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805A1F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A1F8: cyc -= 2; r14 = 0x80591FCu;
L_805A1FA: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x805A1FDu; pc = t & ~1u; goto out; }
L_805A1FC: cyc -= 2; CMP(r0, 0x0u);
L_805A1FE: cyc -= 2; if (!fz) goto L_805A206;
L_805A200: cyc -= 2; r0 = rd8(r4 + 12);
L_805A202: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805A204: cyc -= 2; w8(r4 + 12, r0);
L_805A206: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805A208: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805A20A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A20C: cyc -= 2; r5 = 0x3001160u;
L_805A20E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805A210: cyc -= 2; ADDS(r0, r0, 0x45u);
L_805A212: cyc -= 2; r0 = rd8(r0 + 0);
L_805A214: cyc -= 2; CMP(r0, 0x0u);
L_805A216: cyc -= 2; if (fz) goto L_805A26C;
L_805A218: cyc -= 2; r1 = 0x36u; NZ(r1);
L_805A21A: cyc -= 2; r0 = ldrsh(r5 + r1);
L_805A21C: cyc -= 2; CMP(r0, 0x0u);
L_805A21E: cyc -= 2; if (!fz) goto L_805A26C;
L_805A220: cyc -= 2; r0 = 0x3003F80u;
L_805A222: cyc -= 2; r6 = ldr32(r0 + 44);
L_805A224: cyc -= 2; CMP(r6, 0x0u);
L_805A226: cyc -= 2; if (!fz) goto L_805A26C;
L_805A228: cyc -= 2; ADDS(r0, r0, 0xA9u);
L_805A22A: cyc -= 2; r0 = rd8(r0 + 0);
L_805A22C: cyc -= 2; CMP(r0, 0x1u);
L_805A22E: cyc -= 2; if (!fz && fn == fv) goto L_805A26C;
L_805A230: cyc -= 2; CMP(r0, 0x0u);
L_805A232: cyc -= 2; if (fn != fv) goto L_805A26C;
L_805A234: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A236: cyc -= 2; r14 = 0x805923Au;
L_805A238: cyc -= 2; { u32 t = r14 + 3998; r14 = 0x805A23Bu; pc = t & ~1u; goto out; }
L_805A23A: cyc -= 2; CMP(r0, 0x0u);
L_805A23C: cyc -= 2; if (fz) goto L_805A26C;
L_805A23E: cyc -= 2; r0 = rd8(r4 + 12);
L_805A240: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805A242: cyc -= 2; w8(r4 + 12, r0);
L_805A244: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805A246: cyc -= 2; r14 = 0x800324Au;
L_805A248: cyc -= 2; { u32 t = r14 + 4022; r14 = 0x805A24Bu; pc = t & ~1u; goto out; }
L_805A24A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805A24C: cyc -= 2; w8(r5 + 20, r0);
L_805A24E: cyc -= 2; r1 = 0x96u; NZ(r1);
L_805A250: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805A252: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A254: cyc -= 2; r14 = 0x805D258u;
L_805A256: cyc -= 2; { u32 t = r14 + 3344; r14 = 0x805A259u; pc = t & ~1u; goto out; }
L_805A258: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_805A25A: cyc -= 2; r14 = 0x807825Eu;
L_805A25C: cyc -= 2; { u32 t = r14 + 606; r14 = 0x805A25Fu; pc = t & ~1u; goto out; }
L_805A25E: cyc -= 2; r1 = 0x2034490u;
L_805A260: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805A262: cyc -= 2; w8(r1 + 0, r0);
L_805A264: cyc -= 2; r0 = 0x3000BF0u;
L_805A266: cyc -= 2; w32(r0 + 48, r6);
L_805A268: cyc -= 2; r14 = 0x807726Cu;
L_805A26A: cyc -= 2; { u32 t = r14 + 736; r14 = 0x805A26Du; pc = t & ~1u; goto out; }
L_805A26C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A26Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4332(void)
{
    REGS();
    switch (pc) {
    case 0x805A280u: goto L_805A280;
    case 0x805A282u: goto L_805A282;
    case 0x805A284u: goto L_805A284;
    case 0x805A286u: goto L_805A286;
    case 0x805A288u: goto L_805A288;
    case 0x805A28Au: goto L_805A28A;
    case 0x805A28Cu: goto L_805A28C;
    case 0x805A28Eu: goto L_805A28E;
    case 0x805A290u: goto L_805A290;
    case 0x805A292u: goto L_805A292;
    case 0x805A294u: goto L_805A294;
    case 0x805A296u: goto L_805A296;
    case 0x805A298u: goto L_805A298;
    case 0x805A29Au: goto L_805A29A;
    default: goto bad;
    }
L_805A280: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805A282: cyc -= 2; r2 = 0x3003F80u;
L_805A284: cyc -= 2; r0 = rd8(r2 + 12);
L_805A286: cyc -= 2; CMP(r0, 0x12u);
L_805A288: cyc -= 2; if (fz) goto L_805A29A;
L_805A28A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805A28C: cyc -= 2; r0 = 0x12u; NZ(r0);
L_805A28E: cyc -= 2; w8(r2 + 12, r0);
L_805A290: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805A292: cyc -= 2; ADDS(r0, r0, 0x38u);
L_805A294: cyc -= 2; w8(r0 + 0, r1);
L_805A296: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805A298: cyc -= 2; w8(r0 + 0, r1);
L_805A29A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A29Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4333(void)
{
    REGS();
    switch (pc) {
    case 0x805A2A0u: goto L_805A2A0;
    case 0x805A2A2u: goto L_805A2A2;
    case 0x805A2A4u: goto L_805A2A4;
    case 0x805A2A6u: goto L_805A2A6;
    case 0x805A2A8u: goto L_805A2A8;
    case 0x805A2AAu: goto L_805A2AA;
    case 0x805A2ACu: goto L_805A2AC;
    case 0x805A2AEu: goto L_805A2AE;
    case 0x805A2B0u: goto L_805A2B0;
    case 0x805A2B2u: goto L_805A2B2;
    default: goto bad;
    }
L_805A2A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805A2A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A2A4: cyc -= 2; r0 = rd8(r4 + 12);
L_805A2A6: cyc -= 2; CMP(r0, 0x4u);
L_805A2A8: cyc -= 2; if (fc && !fz) { pc = 0x805A332u; goto out; }
L_805A2AA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805A2AC: cyc -= 2; r1 = 0x805A2B8u;
L_805A2AE: cyc -= 2; ADDS(r0, r0, r1);
L_805A2B0: cyc -= 2; r0 = ldr32(r0 + 0);
L_805A2B2: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x805A2B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4334(void)
{
    REGS();
    switch (pc) {
    case 0x805A2CCu: goto L_805A2CC;
    case 0x805A2CEu: goto L_805A2CE;
    case 0x805A2D0u: goto L_805A2D0;
    case 0x805A2D2u: goto L_805A2D2;
    case 0x805A2D4u: goto L_805A2D4;
    case 0x805A2D6u: goto L_805A2D6;
    case 0x805A2D8u: goto L_805A2D8;
    case 0x805A2DAu: goto L_805A2DA;
    case 0x805A2DCu: goto L_805A2DC;
    case 0x805A2DEu: goto L_805A2DE;
    case 0x805A2E0u: goto L_805A2E0;
    case 0x805A2E2u: goto L_805A2E2;
    case 0x805A2E4u: goto L_805A2E4;
    case 0x805A2E6u: goto L_805A2E6;
    case 0x805A2E8u: goto L_805A2E8;
    case 0x805A2EAu: goto L_805A2EA;
    case 0x805A2ECu: goto L_805A2EC;
    case 0x805A2EEu: goto L_805A2EE;
    case 0x805A2F0u: goto L_805A2F0;
    case 0x805A2F2u: goto L_805A2F2;
    case 0x805A2F4u: goto L_805A2F4;
    case 0x805A2F6u: goto L_805A2F6;
    case 0x805A2F8u: goto L_805A2F8;
    case 0x805A2FAu: goto L_805A2FA;
    case 0x805A2FCu: goto L_805A2FC;
    case 0x805A2FEu: goto L_805A2FE;
    case 0x805A300u: goto L_805A300;
    case 0x805A302u: goto L_805A302;
    case 0x805A304u: goto L_805A304;
    case 0x805A306u: goto L_805A306;
    case 0x805A308u: goto L_805A308;
    case 0x805A30Au: goto L_805A30A;
    case 0x805A30Cu: goto L_805A30C;
    case 0x805A30Eu: goto L_805A30E;
    case 0x805A310u: goto L_805A310;
    case 0x805A312u: goto L_805A312;
    case 0x805A314u: goto L_805A314;
    case 0x805A316u: goto L_805A316;
    case 0x805A318u: goto L_805A318;
    case 0x805A31Au: goto L_805A31A;
    case 0x805A31Cu: goto L_805A31C;
    case 0x805A31Eu: goto L_805A31E;
    case 0x805A320u: goto L_805A320;
    case 0x805A322u: goto L_805A322;
    case 0x805A324u: goto L_805A324;
    case 0x805A326u: goto L_805A326;
    case 0x805A328u: goto L_805A328;
    case 0x805A32Au: goto L_805A32A;
    case 0x805A32Cu: goto L_805A32C;
    case 0x805A32Eu: goto L_805A32E;
    case 0x805A330u: goto L_805A330;
    case 0x805A332u: goto L_805A332;
    case 0x805A334u: goto L_805A334;
    case 0x805A336u: goto L_805A336;
    default: goto bad;
    }
L_805A2CC: cyc -= 2; r0 = ldr16(r4 + 62);
L_805A2CE: cyc -= 2; r14 = 0x807C2D2u;
L_805A2D0: cyc -= 2; { u32 t = r14 + 802; r14 = 0x805A2D3u; pc = t & ~1u; goto out; }
L_805A2D2: cyc -= 2; CMP(r0, 0x0u);
L_805A2D4: cyc -= 2; if (fz) goto L_805A2DA;
L_805A2D6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805A2D8: cyc -= 2; goto L_805A2DC;
L_805A2DA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805A2DC: cyc -= 2; w8(r4 + 12, r0);
L_805A2DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805A2E0: cyc -= 2; w8(r4 + 13, r0);
L_805A2E2: cyc -= 2; r1 = rd8(r4 + 16);
L_805A2E4: cyc -= 2; r0 = 0x20u; NZ(r0);
L_805A2E6: cyc -= 2; r0 |= r1; NZ(r0);
L_805A2E8: cyc -= 2; w8(r4 + 16, r0);
L_805A2EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A2EC: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805A2EE: cyc -= 2; r14 = 0x805D2F2u;
L_805A2F0: cyc -= 2; { u32 t = r14 + 2870; r14 = 0x805A2F3u; pc = t & ~1u; goto out; }
L_805A2F2: cyc -= 2; goto L_805A336;
L_805A2F4: cyc -= 2; r0 = ldr16(r4 + 62);
L_805A2F6: cyc -= 2; r14 = 0x807C2FAu;
L_805A2F8: cyc -= 2; { u32 t = r14 + 762; r14 = 0x805A2FBu; pc = t & ~1u; goto out; }
L_805A2FA: cyc -= 2; CMP(r0, 0x0u);
L_805A2FC: cyc -= 2; if (!fz) goto L_805A336;
L_805A2FE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805A300: cyc -= 2; goto L_805A31A;
L_805A302: cyc -= 2; r0 = rd8(r4 + 13);
L_805A304: cyc -= 2; CMP(r0, 0x0u);
L_805A306: cyc -= 2; if (fz) goto L_805A336;
L_805A308: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805A30A: cyc -= 2; w8(r4 + 12, r0);
L_805A30C: cyc -= 2; goto L_805A336;
L_805A30E: cyc -= 2; r0 = ldr16(r4 + 62);
L_805A310: cyc -= 2; r14 = 0x807C314u;
L_805A312: cyc -= 2; { u32 t = r14 + 736; r14 = 0x805A315u; pc = t & ~1u; goto out; }
L_805A314: cyc -= 2; CMP(r0, 0x0u);
L_805A316: cyc -= 2; if (fz) goto L_805A336;
L_805A318: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805A31A: cyc -= 2; w8(r4 + 12, r0);
L_805A31C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A31E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_805A320: cyc -= 2; r14 = 0x8059324u;
L_805A322: cyc -= 2; { u32 t = r14 + 3140; r14 = 0x805A325u; pc = t & ~1u; goto out; }
L_805A324: cyc -= 2; goto L_805A336;
L_805A326: cyc -= 2; r0 = rd8(r4 + 13);
L_805A328: cyc -= 2; CMP(r0, 0x0u);
L_805A32A: cyc -= 2; if (fz) goto L_805A336;
L_805A32C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805A32E: cyc -= 2; w8(r4 + 12, r0);
L_805A330: cyc -= 2; goto L_805A336;
L_805A332: cyc -= 2; r14 = 0x805D336u;
L_805A334: cyc -= 2; { u32 t = r14 + 3794; r14 = 0x805A337u; pc = t & ~1u; goto out; }
L_805A336: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A338u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4335(void)
{
    REGS();
    switch (pc) {
    case 0x805A338u: goto L_805A338;
    case 0x805A33Au: goto L_805A33A;
    case 0x805A33Cu: goto L_805A33C;
    case 0x805A33Eu: goto L_805A33E;
    case 0x805A340u: goto L_805A340;
    case 0x805A342u: goto L_805A342;
    case 0x805A344u: goto L_805A344;
    case 0x805A346u: goto L_805A346;
    case 0x805A348u: goto L_805A348;
    case 0x805A34Au: goto L_805A34A;
    case 0x805A34Cu: goto L_805A34C;
    case 0x805A34Eu: goto L_805A34E;
    case 0x805A350u: goto L_805A350;
    case 0x805A352u: goto L_805A352;
    case 0x805A354u: goto L_805A354;
    case 0x805A356u: goto L_805A356;
    case 0x805A358u: goto L_805A358;
    case 0x805A35Au: goto L_805A35A;
    case 0x805A35Cu: goto L_805A35C;
    case 0x805A35Eu: goto L_805A35E;
    case 0x805A360u: goto L_805A360;
    case 0x805A362u: goto L_805A362;
    case 0x805A364u: goto L_805A364;
    case 0x805A366u: goto L_805A366;
    case 0x805A368u: goto L_805A368;
    case 0x805A36Au: goto L_805A36A;
    case 0x805A36Cu: goto L_805A36C;
    case 0x805A36Eu: goto L_805A36E;
    case 0x805A370u: goto L_805A370;
    case 0x805A372u: goto L_805A372;
    case 0x805A374u: goto L_805A374;
    case 0x805A376u: goto L_805A376;
    case 0x805A378u: goto L_805A378;
    case 0x805A37Au: goto L_805A37A;
    case 0x805A37Cu: goto L_805A37C;
    default: goto bad;
    }
L_805A338: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805A33A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A33C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805A33E: cyc -= 2; r14 = 0x805D342u;
L_805A340: cyc -= 2; { u32 t = r14 + 2790; r14 = 0x805A343u; pc = t & ~1u; goto out; }
L_805A342: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805A344: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805A346: cyc -= 2; w8(r4 + 12, r0);
L_805A348: cyc -= 2; r1 = rd8(r4 + 16);
L_805A34A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_805A34C: cyc -= 2; r0 |= r1; NZ(r0);
L_805A34E: cyc -= 2; w8(r4 + 16, r0);
L_805A350: cyc -= 2; r0 = 0x8u; NZ(r0);
L_805A352: cyc -= 2; w8(r4 + 14, r0);
L_805A354: cyc -= 2; r0 = 0x10u; NZ(r0);
L_805A356: cyc -= 2; w8(r4 + 15, r0);
L_805A358: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A35A: cyc -= 2; ADDS(r0, r0, 0x21u);
L_805A35C: cyc -= 2; w8(r0 + 0, r2);
L_805A35E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805A360: cyc -= 2; w8(r0 + 0, r2);
L_805A362: cyc -= 2; r1 = 0x3000BF0u;
L_805A364: cyc -= 2; r2 = rd8(r1 + 5);
L_805A366: cyc -= 2; SUBS(r0, r0, 0x2u);
L_805A368: cyc -= 2; w8(r0 + 0, r2);
L_805A36A: cyc -= 2; r0 = ldr16(r1 + 6);
L_805A36C: cyc -= 2; w16(r4 + 36, r0);
L_805A36E: cyc -= 2; r0 = ldr16(r1 + 8);
L_805A370: cyc -= 2; w16(r4 + 38, r0);
L_805A372: cyc -= 2; r1 = 0x805A565u;
L_805A374: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A376: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805A378: cyc -= 2; r14 = 0x805237Cu;
L_805A37A: cyc -= 2; { u32 t = r14 + 1424; r14 = 0x805A37Du; pc = t & ~1u; goto out; }
L_805A37C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A37Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4336(void)
{
    REGS();
    switch (pc) {
    case 0x805A388u: goto L_805A388;
    case 0x805A38Au: goto L_805A38A;
    case 0x805A38Cu: goto L_805A38C;
    case 0x805A38Eu: goto L_805A38E;
    case 0x805A390u: goto L_805A390;
    case 0x805A392u: goto L_805A392;
    case 0x805A394u: goto L_805A394;
    case 0x805A396u: goto L_805A396;
    case 0x805A398u: goto L_805A398;
    case 0x805A39Au: goto L_805A39A;
    case 0x805A39Cu: goto L_805A39C;
    case 0x805A39Eu: goto L_805A39E;
    case 0x805A3A0u: goto L_805A3A0;
    case 0x805A3A2u: goto L_805A3A2;
    case 0x805A3A4u: goto L_805A3A4;
    case 0x805A3A6u: goto L_805A3A6;
    case 0x805A3A8u: goto L_805A3A8;
    case 0x805A3AAu: goto L_805A3AA;
    case 0x805A3ACu: goto L_805A3AC;
    case 0x805A3AEu: goto L_805A3AE;
    default: goto bad;
    }
L_805A388: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805A38A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A38C: cyc -= 2; r14 = 0x805A390u;
L_805A38E: cyc -= 2; { u32 t = r14 + 356; r14 = 0x805A391u; pc = t & ~1u; goto out; }
L_805A390: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A392: cyc -= 2; r14 = 0x805A396u;
L_805A394: cyc -= 2; { u32 t = r14 + 82; r14 = 0x805A397u; pc = t & ~1u; goto out; }
L_805A396: cyc -= 2; r1 = 0x3000BF0u;
L_805A398: cyc -= 2; r3 = ldr16(r1 + 0);
L_805A39A: cyc -= 2; CMP(r3, 0x1u);
L_805A39C: cyc -= 2; if (!fz) { pc = 0x805A3B8u; goto out; }
L_805A39E: cyc -= 2; r2 = 0x3000F50u;
L_805A3A0: cyc -= 2; r1 = ldr16(r2 + 0);
L_805A3A2: cyc -= 2; r5 = 0x80u; NZ(r5);
L_805A3A4: cyc -= 2; { u32 v = r5; fc = (v >> 25) & 1; r5 = v << 7; NZ(r5); }
L_805A3A6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805A3A8: cyc -= 2; r0 |= r1; NZ(r0);
L_805A3AA: cyc -= 2; w16(r2 + 0, r0);
L_805A3AC: cyc -= 2; w8(r4 + 13, r3);
L_805A3AE: cyc -= 2; { pc = 0x805A3DCu; goto out; }
    pc = 0x805A3B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4337(void)
{
    REGS();
    switch (pc) {
    case 0x805A3B8u: goto L_805A3B8;
    case 0x805A3BAu: goto L_805A3BA;
    case 0x805A3BCu: goto L_805A3BC;
    case 0x805A3BEu: goto L_805A3BE;
    case 0x805A3C0u: goto L_805A3C0;
    case 0x805A3C2u: goto L_805A3C2;
    case 0x805A3C4u: goto L_805A3C4;
    case 0x805A3C6u: goto L_805A3C6;
    case 0x805A3C8u: goto L_805A3C8;
    case 0x805A3CAu: goto L_805A3CA;
    case 0x805A3CCu: goto L_805A3CC;
    case 0x805A3CEu: goto L_805A3CE;
    case 0x805A3D0u: goto L_805A3D0;
    case 0x805A3D2u: goto L_805A3D2;
    case 0x805A3D4u: goto L_805A3D4;
    case 0x805A3D6u: goto L_805A3D6;
    case 0x805A3D8u: goto L_805A3D8;
    case 0x805A3DAu: goto L_805A3DA;
    case 0x805A3DCu: goto L_805A3DC;
    default: goto bad;
    }
L_805A3B8: cyc -= 2; r0 = rd8(r4 + 13);
L_805A3BA: cyc -= 2; CMP(r0, 0x0u);
L_805A3BC: cyc -= 2; if (fz) goto L_805A3DC;
L_805A3BE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805A3C0: cyc -= 2; w8(r4 + 13, r0);
L_805A3C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A3C4: cyc -= 2; ADDS(r0, r0, 0x20u);
L_805A3C6: cyc -= 2; r0 = rd8(r0 + 0);
L_805A3C8: cyc -= 2; r1 = rd8(r1 + 5);
L_805A3CA: cyc -= 2; CMP(r0, r1);
L_805A3CC: cyc -= 2; if (fz) goto L_805A3DC;
L_805A3CE: cyc -= 2; r2 = 0x3000F50u;
L_805A3D0: cyc -= 2; r1 = ldr16(r2 + 0);
L_805A3D2: cyc -= 2; r0 = 0xB7FFu;
L_805A3D4: cyc -= 2; r0 &= r1; NZ(r0);
L_805A3D6: cyc -= 2; w16(r2 + 0, r0);
L_805A3D8: cyc -= 2; r14 = 0x805D3DCu;
L_805A3DA: cyc -= 2; { u32 t = r14 + 3628; r14 = 0x805A3DDu; pc = t & ~1u; goto out; }
L_805A3DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A3DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4338(void)
{
    REGS();
    switch (pc) {
    case 0x805A3E8u: goto L_805A3E8;
    case 0x805A3EAu: goto L_805A3EA;
    case 0x805A3ECu: goto L_805A3EC;
    case 0x805A3EEu: goto L_805A3EE;
    case 0x805A3F0u: goto L_805A3F0;
    case 0x805A3F2u: goto L_805A3F2;
    case 0x805A3F4u: goto L_805A3F4;
    case 0x805A3F6u: goto L_805A3F6;
    case 0x805A3F8u: goto L_805A3F8;
    case 0x805A3FAu: goto L_805A3FA;
    case 0x805A3FCu: goto L_805A3FC;
    case 0x805A3FEu: goto L_805A3FE;
    case 0x805A400u: goto L_805A400;
    case 0x805A402u: goto L_805A402;
    case 0x805A404u: goto L_805A404;
    case 0x805A406u: goto L_805A406;
    case 0x805A408u: goto L_805A408;
    case 0x805A40Au: goto L_805A40A;
    case 0x805A40Cu: goto L_805A40C;
    case 0x805A40Eu: goto L_805A40E;
    case 0x805A410u: goto L_805A410;
    case 0x805A412u: goto L_805A412;
    case 0x805A414u: goto L_805A414;
    case 0x805A416u: goto L_805A416;
    case 0x805A418u: goto L_805A418;
    case 0x805A41Au: goto L_805A41A;
    case 0x805A41Cu: goto L_805A41C;
    case 0x805A41Eu: goto L_805A41E;
    case 0x805A420u: goto L_805A420;
    case 0x805A422u: goto L_805A422;
    case 0x805A424u: goto L_805A424;
    case 0x805A426u: goto L_805A426;
    case 0x805A428u: goto L_805A428;
    case 0x805A42Au: goto L_805A42A;
    case 0x805A42Cu: goto L_805A42C;
    case 0x805A42Eu: goto L_805A42E;
    case 0x805A430u: goto L_805A430;
    case 0x805A432u: goto L_805A432;
    case 0x805A434u: goto L_805A434;
    case 0x805A436u: goto L_805A436;
    case 0x805A438u: goto L_805A438;
    case 0x805A43Au: goto L_805A43A;
    case 0x805A43Cu: goto L_805A43C;
    case 0x805A43Eu: goto L_805A43E;
    case 0x805A440u: goto L_805A440;
    case 0x805A442u: goto L_805A442;
    case 0x805A444u: goto L_805A444;
    case 0x805A446u: goto L_805A446;
    case 0x805A448u: goto L_805A448;
    case 0x805A44Au: goto L_805A44A;
    case 0x805A44Cu: goto L_805A44C;
    case 0x805A44Eu: goto L_805A44E;
    case 0x805A450u: goto L_805A450;
    case 0x805A452u: goto L_805A452;
    case 0x805A454u: goto L_805A454;
    case 0x805A456u: goto L_805A456;
    case 0x805A458u: goto L_805A458;
    case 0x805A45Au: goto L_805A45A;
    case 0x805A45Cu: goto L_805A45C;
    case 0x805A45Eu: goto L_805A45E;
    default: goto bad;
    }
L_805A3E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805A3EA: cyc -= 2; r4 = 0x3000F50u;
L_805A3EC: cyc -= 2; r3 = 0x3000BF0u;
L_805A3EE: cyc -= 2; r1 = ldr16(r3 + 10);
L_805A3F0: cyc -= 2; r2 = ldr16(r0 + 36);
L_805A3F2: cyc -= 2; SUBS(r1, r1, r2);
L_805A3F4: cyc -= 2; r2 = ldr16(r0 + 52);
L_805A3F6: cyc -= 2; ADDS(r1, r1, r2);
L_805A3F8: cyc -= 2; w16(r4 + 46, r1);
L_805A3FA: cyc -= 2; r1 = ldr16(r3 + 12);
L_805A3FC: cyc -= 2; r2 = ldr16(r0 + 38);
L_805A3FE: cyc -= 2; SUBS(r1, r1, r2);
L_805A400: cyc -= 2; r0 = ldr16(r0 + 54);
L_805A402: cyc -= 2; ADDS(r1, r1, r0);
L_805A404: cyc -= 2; w16(r4 + 48, r1);
L_805A406: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_805A408: cyc -= 2; r0 = ldrsh(r4 + r1);
L_805A40A: cyc -= 2; SUBS(r0, 0u, r0);
L_805A40C: cyc -= 2; r2 = 0x80u; NZ(r2);
L_805A40E: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_805A410: cyc -= 2; ADDS(r1, r0, r2);
L_805A412: cyc -= 2; CMP(r0, 0x0u);
L_805A414: cyc -= 2; if (fn == fv) goto L_805A418;
L_805A416: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805A418: cyc -= 2; CMP(r0, 0xF0u);
L_805A41A: cyc -= 2; if (fz || fn != fv) goto L_805A41E;
L_805A41C: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_805A41E: cyc -= 2; CMP(r1, 0x0u);
L_805A420: cyc -= 2; if (fn == fv) goto L_805A424;
L_805A422: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805A424: cyc -= 2; CMP(r1, 0xF0u);
L_805A426: cyc -= 2; if (fz || fn != fv) goto L_805A42A;
L_805A428: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_805A42A: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_805A42C: cyc -= 2; r0 |= r1; NZ(r0);
L_805A42E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805A430: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_805A432: cyc -= 2; w16(r1 + 0, r0);
L_805A434: cyc -= 2; r1 = 0x30u; NZ(r1);
L_805A436: cyc -= 2; r0 = ldrsh(r4 + r1);
L_805A438: cyc -= 2; SUBS(r0, 0u, r0);
L_805A43A: cyc -= 2; ADDS(r1, r0, r2);
L_805A43C: cyc -= 2; CMP(r0, 0x0u);
L_805A43E: cyc -= 2; if (fn == fv) goto L_805A442;
L_805A440: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805A442: cyc -= 2; CMP(r0, 0xA0u);
L_805A444: cyc -= 2; if (fz || fn != fv) goto L_805A448;
L_805A446: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_805A448: cyc -= 2; CMP(r1, 0x0u);
L_805A44A: cyc -= 2; if (fn == fv) goto L_805A44E;
L_805A44C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805A44E: cyc -= 2; CMP(r1, 0xA0u);
L_805A450: cyc -= 2; if (fz || fn != fv) goto L_805A454;
L_805A452: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_805A454: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_805A456: cyc -= 2; r0 |= r1; NZ(r0);
L_805A458: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805A45A: cyc -= 2; ADDS(r1, r1, 0x5Eu);
L_805A45C: cyc -= 2; w16(r1 + 0, r0);
L_805A45E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A460u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4339(void)
{
    REGS();
    switch (pc) {
    case 0x805A468u: goto L_805A468;
    case 0x805A46Au: goto L_805A46A;
    case 0x805A46Cu: goto L_805A46C;
    case 0x805A46Eu: goto L_805A46E;
    case 0x805A470u: goto L_805A470;
    case 0x805A472u: goto L_805A472;
    case 0x805A474u: goto L_805A474;
    case 0x805A476u: goto L_805A476;
    case 0x805A478u: goto L_805A478;
    case 0x805A47Au: goto L_805A47A;
    case 0x805A47Cu: goto L_805A47C;
    case 0x805A47Eu: goto L_805A47E;
    case 0x805A480u: goto L_805A480;
    case 0x805A482u: goto L_805A482;
    case 0x805A484u: goto L_805A484;
    case 0x805A486u: goto L_805A486;
    case 0x805A488u: goto L_805A488;
    case 0x805A48Au: goto L_805A48A;
    case 0x805A48Cu: goto L_805A48C;
    case 0x805A48Eu: goto L_805A48E;
    case 0x805A490u: goto L_805A490;
    case 0x805A492u: goto L_805A492;
    case 0x805A494u: goto L_805A494;
    case 0x805A496u: goto L_805A496;
    case 0x805A498u: goto L_805A498;
    case 0x805A49Au: goto L_805A49A;
    case 0x805A49Cu: goto L_805A49C;
    case 0x805A49Eu: goto L_805A49E;
    case 0x805A4A0u: goto L_805A4A0;
    case 0x805A4A2u: goto L_805A4A2;
    case 0x805A4A4u: goto L_805A4A4;
    case 0x805A4A6u: goto L_805A4A6;
    case 0x805A4A8u: goto L_805A4A8;
    case 0x805A4AAu: goto L_805A4AA;
    case 0x805A4ACu: goto L_805A4AC;
    case 0x805A4AEu: goto L_805A4AE;
    case 0x805A4B0u: goto L_805A4B0;
    case 0x805A4B2u: goto L_805A4B2;
    case 0x805A4B4u: goto L_805A4B4;
    case 0x805A4B6u: goto L_805A4B6;
    case 0x805A4B8u: goto L_805A4B8;
    case 0x805A4BAu: goto L_805A4BA;
    case 0x805A4BCu: goto L_805A4BC;
    case 0x805A4BEu: goto L_805A4BE;
    case 0x805A4C0u: goto L_805A4C0;
    case 0x805A4C2u: goto L_805A4C2;
    case 0x805A4C4u: goto L_805A4C4;
    case 0x805A4C6u: goto L_805A4C6;
    case 0x805A4C8u: goto L_805A4C8;
    case 0x805A4CAu: goto L_805A4CA;
    case 0x805A4CCu: goto L_805A4CC;
    case 0x805A4CEu: goto L_805A4CE;
    case 0x805A4D0u: goto L_805A4D0;
    case 0x805A4D2u: goto L_805A4D2;
    case 0x805A4D4u: goto L_805A4D4;
    case 0x805A4D6u: goto L_805A4D6;
    case 0x805A4D8u: goto L_805A4D8;
    case 0x805A4DAu: goto L_805A4DA;
    case 0x805A4DCu: goto L_805A4DC;
    case 0x805A4DEu: goto L_805A4DE;
    case 0x805A4E0u: goto L_805A4E0;
    case 0x805A4E2u: goto L_805A4E2;
    case 0x805A4E4u: goto L_805A4E4;
    case 0x805A4E6u: goto L_805A4E6;
    default: goto bad;
    }
L_805A468: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805A46A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A46C: cyc -= 2; r3 = 0x3000F50u;
L_805A46E: cyc -= 2; r5 = 0x3000BF0u;
L_805A470: cyc -= 2; r0 = ldr16(r5 + 10);
L_805A472: cyc -= 2; r1 = ldr16(r4 + 36);
L_805A474: cyc -= 2; SUBS(r0, r0, r1);
L_805A476: cyc -= 2; r1 = ldr16(r4 + 52);
L_805A478: cyc -= 2; ADDS(r0, r0, r1);
L_805A47A: cyc -= 2; w16(r3 + 46, r0);
L_805A47C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_805A47E: cyc -= 2; r0 = ldrsh(r3 + r2);
L_805A480: cyc -= 2; SUBS(r2, 0u, r0);
L_805A482: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805A484: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805A486: cyc -= 2; ADDS(r1, r2, r0);
L_805A488: cyc -= 2; CMP(r2, 0x0u);
L_805A48A: cyc -= 2; if (fn == fv) goto L_805A48E;
L_805A48C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805A48E: cyc -= 2; CMP(r2, 0xF0u);
L_805A490: cyc -= 2; if (fz || fn != fv) goto L_805A494;
L_805A492: cyc -= 2; r2 = 0xF0u; NZ(r2);
L_805A494: cyc -= 2; CMP(r1, 0x0u);
L_805A496: cyc -= 2; if (fn == fv) goto L_805A49A;
L_805A498: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805A49A: cyc -= 2; CMP(r1, 0xF0u);
L_805A49C: cyc -= 2; if (fz || fn != fv) goto L_805A4A0;
L_805A49E: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_805A4A0: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_805A4A2: cyc -= 2; r0 |= r1; NZ(r0);
L_805A4A4: cyc -= 2; ADDS(r1, r3, 0x0u);
L_805A4A6: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_805A4A8: cyc -= 2; w16(r1 + 0, r0);
L_805A4AA: cyc -= 2; r1 = 0xCu; NZ(r1);
L_805A4AC: cyc -= 2; r0 = ldrsh(r5 + r1);
L_805A4AE: cyc -= 2; r1 = ldr16(r4 + 38);
L_805A4B0: cyc -= 2; SUBS(r0, r0, r1);
L_805A4B2: cyc -= 2; r2 = 0x36u; NZ(r2);
L_805A4B4: cyc -= 2; r1 = ldrsh(r4 + r2);
L_805A4B6: cyc -= 2; ADDS(r2, r0, r1);
L_805A4B8: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_805A4BA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805A4BC: cyc -= 2; r0 &= r1; NZ(r0);
L_805A4BE: cyc -= 2; w16(r3 + 48, r0);
L_805A4C0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805A4C2: cyc -= 2; CMP(r0, 0x0u);
L_805A4C4: cyc -= 2; if (fn == fv) goto L_805A4C8;
L_805A4C6: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_805A4C8: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = (u32)((s32)v >> 6); NZ(r0); }
L_805A4CA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_805A4CC: cyc -= 2; r1 = 0x2001A40u;
L_805A4CE: cyc -= 2; ADDS(r1, r0, r1);
L_805A4D0: cyc -= 2; w32(r3 + 52, r1);
L_805A4D2: cyc -= 2; ADDS(r2, r3, 0x0u);
L_805A4D4: cyc -= 2; ADDS(r2, r2, 0x5Eu);
L_805A4D6: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_805A4D8: cyc -= 2; w16(r2 + 0, r0);
L_805A4DA: cyc -= 2; r0 = ldr32(r4 + 40);
L_805A4DC: cyc -= 2; CMP(r0, r1);
L_805A4DE: cyc -= 2; if (fz) goto L_805A4E6;
L_805A4E0: cyc -= 2; w32(r4 + 40, r1);
L_805A4E2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805A4E4: cyc -= 2; w16(r3 + 50, r0);
L_805A4E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A4E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4340(void)
{
    REGS();
    switch (pc) {
    case 0x805A4F4u: goto L_805A4F4;
    case 0x805A4F6u: goto L_805A4F6;
    case 0x805A4F8u: goto L_805A4F8;
    case 0x805A4FAu: goto L_805A4FA;
    case 0x805A4FCu: goto L_805A4FC;
    case 0x805A4FEu: goto L_805A4FE;
    case 0x805A500u: goto L_805A500;
    case 0x805A502u: goto L_805A502;
    case 0x805A504u: goto L_805A504;
    case 0x805A506u: goto L_805A506;
    case 0x805A508u: goto L_805A508;
    case 0x805A50Au: goto L_805A50A;
    case 0x805A50Cu: goto L_805A50C;
    case 0x805A50Eu: goto L_805A50E;
    case 0x805A510u: goto L_805A510;
    case 0x805A512u: goto L_805A512;
    case 0x805A514u: goto L_805A514;
    case 0x805A516u: goto L_805A516;
    case 0x805A518u: goto L_805A518;
    case 0x805A51Au: goto L_805A51A;
    case 0x805A51Cu: goto L_805A51C;
    case 0x805A51Eu: goto L_805A51E;
    case 0x805A520u: goto L_805A520;
    case 0x805A522u: goto L_805A522;
    case 0x805A524u: goto L_805A524;
    case 0x805A526u: goto L_805A526;
    case 0x805A528u: goto L_805A528;
    case 0x805A52Au: goto L_805A52A;
    case 0x805A52Cu: goto L_805A52C;
    case 0x805A52Eu: goto L_805A52E;
    case 0x805A530u: goto L_805A530;
    case 0x805A532u: goto L_805A532;
    case 0x805A534u: goto L_805A534;
    case 0x805A536u: goto L_805A536;
    case 0x805A538u: goto L_805A538;
    case 0x805A53Au: goto L_805A53A;
    case 0x805A53Cu: goto L_805A53C;
    case 0x805A53Eu: goto L_805A53E;
    case 0x805A540u: goto L_805A540;
    case 0x805A542u: goto L_805A542;
    case 0x805A544u: goto L_805A544;
    case 0x805A546u: goto L_805A546;
    case 0x805A548u: goto L_805A548;
    case 0x805A54Au: goto L_805A54A;
    case 0x805A54Cu: goto L_805A54C;
    case 0x805A54Eu: goto L_805A54E;
    case 0x805A550u: goto L_805A550;
    case 0x805A552u: goto L_805A552;
    case 0x805A554u: goto L_805A554;
    case 0x805A556u: goto L_805A556;
    default: goto bad;
    }
L_805A4F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805A4F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A4F8: cyc -= 2; r0 = rd8(r4 + 14);
L_805A4FA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805A4FC: cyc -= 2; w8(r4 + 14, r0);
L_805A4FE: cyc -= 2; r5 = 0xFFu; NZ(r5);
L_805A500: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805A502: cyc -= 2; CMP(r0, 0x0u);
L_805A504: cyc -= 2; if (!fz) goto L_805A528;
L_805A506: cyc -= 2; r0 = 0x8u; NZ(r0);
L_805A508: cyc -= 2; w8(r4 + 14, r0);
L_805A50A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805A50C: cyc -= 2; ADDS(r2, r2, 0x21u);
L_805A50E: cyc -= 2; r0 = rd8(r2 + 0);
L_805A510: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805A512: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805A514: cyc -= 2; r0 &= r1; NZ(r0);
L_805A516: cyc -= 2; w8(r2 + 0, r0);
L_805A518: cyc -= 2; r0 = rd8(r2 + 0);
L_805A51A: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_805A51C: cyc -= 2; r1 = 0x85A8CF0u;
L_805A51E: cyc -= 2; ADDS(r0, r0, r1);
L_805A520: cyc -= 2; r1 = 0x5u; NZ(r1);
L_805A522: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805A524: cyc -= 2; r14 = 0x801D528u;
L_805A526: cyc -= 2; { u32 t = r14 + 612; r14 = 0x805A529u; pc = t & ~1u; goto out; }
L_805A528: cyc -= 2; r0 = rd8(r4 + 15);
L_805A52A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805A52C: cyc -= 2; w8(r4 + 15, r0);
L_805A52E: cyc -= 2; r0 &= r5; NZ(r0);
L_805A530: cyc -= 2; CMP(r0, 0x0u);
L_805A532: cyc -= 2; if (!fz) goto L_805A556;
L_805A534: cyc -= 2; r0 = 0x10u; NZ(r0);
L_805A536: cyc -= 2; w8(r4 + 15, r0);
L_805A538: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805A53A: cyc -= 2; ADDS(r2, r2, 0x22u);
L_805A53C: cyc -= 2; r0 = rd8(r2 + 0);
L_805A53E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805A540: cyc -= 2; r1 = 0xFu; NZ(r1);
L_805A542: cyc -= 2; r0 &= r1; NZ(r0);
L_805A544: cyc -= 2; w8(r2 + 0, r0);
L_805A546: cyc -= 2; r1 = 0x3000F50u;
L_805A548: cyc -= 2; r3 = 0x8107D0Cu;
L_805A54A: cyc -= 2; r0 = rd8(r2 + 0);
L_805A54C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805A54E: cyc -= 2; ADDS(r0, r0, r3);
L_805A550: cyc -= 2; r0 = ldr16(r0 + 0);
L_805A552: cyc -= 2; ADDS(r1, r1, 0x68u);
L_805A554: cyc -= 2; w16(r1 + 0, r0);
L_805A556: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A558u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4341(void)
{
    REGS();
    switch (pc) {
    case 0x805A564u: goto L_805A564;
    case 0x805A566u: goto L_805A566;
    case 0x805A568u: goto L_805A568;
    case 0x805A56Au: goto L_805A56A;
    case 0x805A56Cu: goto L_805A56C;
    case 0x805A56Eu: goto L_805A56E;
    case 0x805A570u: goto L_805A570;
    case 0x805A572u: goto L_805A572;
    case 0x805A574u: goto L_805A574;
    case 0x805A576u: goto L_805A576;
    case 0x805A578u: goto L_805A578;
    case 0x805A57Au: goto L_805A57A;
    case 0x805A57Cu: goto L_805A57C;
    case 0x805A57Eu: goto L_805A57E;
    case 0x805A580u: goto L_805A580;
    case 0x805A582u: goto L_805A582;
    case 0x805A584u: goto L_805A584;
    case 0x805A586u: goto L_805A586;
    default: goto bad;
    }
L_805A564: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805A566: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A568: cyc -= 2; ADDS(r0, r0, 0x23u);
L_805A56A: cyc -= 2; r0 = rd8(r0 + 0);
L_805A56C: cyc -= 2; r14 = 0x805A570u;
L_805A56E: cyc -= 2; { u32 t = r14 + 28; r14 = 0x805A571u; pc = t & ~1u; goto out; }
L_805A570: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A572: cyc -= 2; r14 = 0x8059576u;
L_805A574: cyc -= 2; { u32 t = r14 + 1958; r14 = 0x805A577u; pc = t & ~1u; goto out; }
L_805A576: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805A578: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805A57A: cyc -= 2; r1 = 0x8107D9Cu;
L_805A57C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805A57E: cyc -= 2; ADDS(r0, r0, r1);
L_805A580: cyc -= 2; r0 = ldr16(r0 + 0);
L_805A582: cyc -= 2; r14 = 0x801D586u;
L_805A584: cyc -= 2; { u32 t = r14 + 670; r14 = 0x805A587u; pc = t & ~1u; goto out; }
L_805A586: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A588u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4342(void)
{
    REGS();
    switch (pc) {
    case 0x805A58Cu: goto L_805A58C;
    case 0x805A58Eu: goto L_805A58E;
    case 0x805A590u: goto L_805A590;
    case 0x805A592u: goto L_805A592;
    case 0x805A594u: goto L_805A594;
    case 0x805A596u: goto L_805A596;
    case 0x805A598u: goto L_805A598;
    case 0x805A59Au: goto L_805A59A;
    case 0x805A59Cu: goto L_805A59C;
    case 0x805A59Eu: goto L_805A59E;
    case 0x805A5A0u: goto L_805A5A0;
    case 0x805A5A2u: goto L_805A5A2;
    case 0x805A5A4u: goto L_805A5A4;
    case 0x805A5A6u: goto L_805A5A6;
    case 0x805A5A8u: goto L_805A5A8;
    case 0x805A5AAu: goto L_805A5AA;
    case 0x805A5ACu: goto L_805A5AC;
    case 0x805A5AEu: goto L_805A5AE;
    case 0x805A5B0u: goto L_805A5B0;
    case 0x805A5B2u: goto L_805A5B2;
    case 0x805A5B4u: goto L_805A5B4;
    case 0x805A5B6u: goto L_805A5B6;
    case 0x805A5B8u: goto L_805A5B8;
    case 0x805A5BAu: goto L_805A5BA;
    case 0x805A5BCu: goto L_805A5BC;
    case 0x805A5BEu: goto L_805A5BE;
    case 0x805A5C0u: goto L_805A5C0;
    case 0x805A5C2u: goto L_805A5C2;
    case 0x805A5C4u: goto L_805A5C4;
    case 0x805A5C6u: goto L_805A5C6;
    case 0x805A5C8u: goto L_805A5C8;
    case 0x805A5CAu: goto L_805A5CA;
    case 0x805A5CCu: goto L_805A5CC;
    default: goto bad;
    }
L_805A58C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805A58E: cyc -= 2; r14 = 0x8059592u;
L_805A590: cyc -= 2; { u32 t = r14 + 4070; r14 = 0x805A593u; pc = t & ~1u; goto out; }
L_805A592: cyc -= 2; r3 = 0x3000F50u;
L_805A594: cyc -= 2; ADDS(r1, r3, 0x0u);
L_805A596: cyc -= 2; ADDS(r1, r1, 0x66u);
L_805A598: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805A59A: cyc -= 2; r0 = 0x3E48u;
L_805A59C: cyc -= 2; w16(r1 + 0, r0);
L_805A59E: cyc -= 2; ADDS(r1, r1, 0x2u);
L_805A5A0: cyc -= 2; r0 = 0x1008u;
L_805A5A2: cyc -= 2; w16(r1 + 0, r0);
L_805A5A4: cyc -= 2; r0 = 0x1E04u;
L_805A5A6: cyc -= 2; w16(r3 + 44, r0);
L_805A5A8: cyc -= 2; r0 = 0x2001A40u;
L_805A5AA: cyc -= 2; w32(r3 + 52, r0);
L_805A5AC: cyc -= 2; w16(r3 + 46, r2);
L_805A5AE: cyc -= 2; w16(r3 + 48, r2);
L_805A5B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805A5B2: cyc -= 2; w16(r3 + 50, r0);
L_805A5B4: cyc -= 2; SUBS(r1, r1, 0x8u);
L_805A5B6: cyc -= 2; r0 = 0x3F3Fu;
L_805A5B8: cyc -= 2; w16(r1 + 0, r0);
L_805A5BA: cyc -= 2; ADDS(r1, r1, 0x2u);
L_805A5BC: cyc -= 2; r0 = 0x37u; NZ(r0);
L_805A5BE: cyc -= 2; w16(r1 + 0, r0);
L_805A5C0: cyc -= 2; SUBS(r1, r1, 0x8u);
L_805A5C2: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_805A5C4: cyc -= 2; w16(r1 + 0, r0);
L_805A5C6: cyc -= 2; ADDS(r1, r1, 0x4u);
L_805A5C8: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_805A5CA: cyc -= 2; w16(r1 + 0, r0);
L_805A5CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A5CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4343(void)
{
    REGS();
    switch (pc) {
    case 0x805A5E8u: goto L_805A5E8;
    case 0x805A5EAu: goto L_805A5EA;
    case 0x805A5ECu: goto L_805A5EC;
    case 0x805A5EEu: goto L_805A5EE;
    case 0x805A5F0u: goto L_805A5F0;
    case 0x805A5F2u: goto L_805A5F2;
    case 0x805A5F4u: goto L_805A5F4;
    case 0x805A5F6u: goto L_805A5F6;
    case 0x805A5F8u: goto L_805A5F8;
    case 0x805A5FAu: goto L_805A5FA;
    case 0x805A5FCu: goto L_805A5FC;
    case 0x805A5FEu: goto L_805A5FE;
    case 0x805A600u: goto L_805A600;
    case 0x805A602u: goto L_805A602;
    case 0x805A604u: goto L_805A604;
    case 0x805A606u: goto L_805A606;
    case 0x805A608u: goto L_805A608;
    case 0x805A60Au: goto L_805A60A;
    case 0x805A60Cu: goto L_805A60C;
    case 0x805A60Eu: goto L_805A60E;
    case 0x805A610u: goto L_805A610;
    case 0x805A612u: goto L_805A612;
    case 0x805A614u: goto L_805A614;
    case 0x805A616u: goto L_805A616;
    case 0x805A618u: goto L_805A618;
    case 0x805A61Au: goto L_805A61A;
    case 0x805A61Cu: goto L_805A61C;
    case 0x805A61Eu: goto L_805A61E;
    case 0x805A620u: goto L_805A620;
    case 0x805A622u: goto L_805A622;
    case 0x805A624u: goto L_805A624;
    case 0x805A626u: goto L_805A626;
    case 0x805A628u: goto L_805A628;
    case 0x805A62Au: goto L_805A62A;
    case 0x805A62Cu: goto L_805A62C;
    case 0x805A62Eu: goto L_805A62E;
    case 0x805A630u: goto L_805A630;
    case 0x805A632u: goto L_805A632;
    case 0x805A634u: goto L_805A634;
    case 0x805A636u: goto L_805A636;
    case 0x805A638u: goto L_805A638;
    case 0x805A63Au: goto L_805A63A;
    case 0x805A63Cu: goto L_805A63C;
    case 0x805A63Eu: goto L_805A63E;
    case 0x805A640u: goto L_805A640;
    case 0x805A642u: goto L_805A642;
    case 0x805A644u: goto L_805A644;
    case 0x805A646u: goto L_805A646;
    case 0x805A648u: goto L_805A648;
    case 0x805A64Au: goto L_805A64A;
    case 0x805A64Cu: goto L_805A64C;
    case 0x805A64Eu: goto L_805A64E;
    case 0x805A650u: goto L_805A650;
    case 0x805A652u: goto L_805A652;
    case 0x805A654u: goto L_805A654;
    case 0x805A656u: goto L_805A656;
    case 0x805A658u: goto L_805A658;
    case 0x805A65Au: goto L_805A65A;
    case 0x805A65Cu: goto L_805A65C;
    case 0x805A65Eu: goto L_805A65E;
    case 0x805A660u: goto L_805A660;
    case 0x805A662u: goto L_805A662;
    case 0x805A664u: goto L_805A664;
    case 0x805A666u: goto L_805A666;
    case 0x805A668u: goto L_805A668;
    case 0x805A66Au: goto L_805A66A;
    case 0x805A66Cu: goto L_805A66C;
    case 0x805A66Eu: goto L_805A66E;
    case 0x805A670u: goto L_805A670;
    case 0x805A672u: goto L_805A672;
    case 0x805A674u: goto L_805A674;
    case 0x805A676u: goto L_805A676;
    case 0x805A678u: goto L_805A678;
    case 0x805A67Au: goto L_805A67A;
    case 0x805A67Cu: goto L_805A67C;
    case 0x805A67Eu: goto L_805A67E;
    case 0x805A680u: goto L_805A680;
    case 0x805A682u: goto L_805A682;
    case 0x805A684u: goto L_805A684;
    case 0x805A686u: goto L_805A686;
    case 0x805A688u: goto L_805A688;
    case 0x805A68Au: goto L_805A68A;
    default: goto bad;
    }
L_805A5E8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805A5EA: cyc -= 2; r7 = r10;
L_805A5EC: cyc -= 2; r6 = r9;
L_805A5EE: cyc -= 2; r5 = r8_;
L_805A5F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_805A5F2: cyc -= 2; ADDS(r6, r0, 0x0u);
L_805A5F4: cyc -= 2; r0 = rd8(r6 + 10);
L_805A5F6: cyc -= 2; r14 = 0x804A5FAu;
L_805A5F8: cyc -= 2; { u32 t = r14 + 2122; r14 = 0x805A5FBu; pc = t & ~1u; goto out; }
L_805A5FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A5FC: cyc -= 2; CMP(r4, 0x0u);
L_805A5FE: cyc -= 2; if (!fz) goto L_805A604;
L_805A600: cyc -= 2; r14 = 0x805D604u;
L_805A602: cyc -= 2; { u32 t = r14 + 3076; r14 = 0x805A605u; pc = t & ~1u; goto out; }
L_805A604: cyc -= 2; r0 = rd8(r6 + 12);
L_805A606: cyc -= 2; r1 = 0x20u; NZ(r1);
L_805A608: cyc -= 2; ADDS(r1, r1, r6);
L_805A60A: cyc -= 2; r8_ = r1;
L_805A60C: cyc -= 2; CMP(r0, 0x0u);
L_805A60E: cyc -= 2; if (!fz) goto L_805A664;
L_805A610: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805A612: cyc -= 2; w8(r6 + 12, r0);
L_805A614: cyc -= 2; r0 = 0x2033A90u;
L_805A616: cyc -= 2; r0 = rd8(r0 + 8);
L_805A618: cyc -= 2; w8(r1 + 0, r0);
L_805A61A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805A61C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805A61E: cyc -= 2; r14 = 0x805D622u;
L_805A620: cyc -= 2; { u32 t = r14 + 2054; r14 = 0x805A623u; pc = t & ~1u; goto out; }
L_805A622: cyc -= 2; r2 = 0x2031EC0u;
L_805A624: cyc -= 2; r0 = rd8(r6 + 11);
L_805A626: cyc -= 2; r3 = r8_;
L_805A628: cyc -= 2; r1 = rd8(r3 + 0);
L_805A62A: cyc -= 2; ADDS(r0, r0, r1);
L_805A62C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805A62E: cyc -= 2; ADDS(r2, r0, r2);
L_805A630: cyc -= 2; r5 = 0x0u; NZ(r5);
L_805A632: cyc -= 2; r10 = r5;
L_805A634: cyc -= 2; r0 = rd8(r4 + 0);
L_805A636: cyc -= 2; r7 = 0x21u; NZ(r7);
L_805A638: cyc -= 2; ADDS(r7, r7, r6);
L_805A63A: cyc -= 2; r12 = r7;
L_805A63C: cyc -= 2; CMP(r0, 0xFFu);
L_805A63E: cyc -= 2; if (fz) goto L_805A65A;
L_805A640: cyc -= 2; ADDS(r1, r2, 0x0u);
L_805A642: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A644: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 12; r0 = nb; r3 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; }
L_805A646: cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 12; w32(ea, r3); ea += 4; w32(ea, r5); ea += 4; w32(ea, r7); ea += 4; r1 = nb; }
L_805A648: cyc -= 2; r0 = ldr32(r0 + 0);
L_805A64A: cyc -= 2; w32(r1 + 0, r0);
L_805A64C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805A64E: cyc -= 2; r10 = r10 + r0;
L_805A650: cyc -= 2; ADDS(r4, r4, 0x10u);
L_805A652: cyc -= 2; ADDS(r2, r2, 0x10u);
L_805A654: cyc -= 2; r0 = rd8(r4 + 0);
L_805A656: cyc -= 2; CMP(r0, 0xFFu);
L_805A658: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805A640u; goto out; } goto L_805A640; }
L_805A65A: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_805A65C: cyc -= 2; w8(r2 + 0, r0);
L_805A65E: cyc -= 2; r2 = r10;
L_805A660: cyc -= 2; r1 = r12;
L_805A662: cyc -= 2; w8(r1 + 0, r2);
L_805A664: cyc -= 2; r4 = 0x2031EC0u;
L_805A666: cyc -= 2; r2 = rd8(r6 + 11);
L_805A668: cyc -= 2; r3 = r8_;
L_805A66A: cyc -= 2; r1 = rd8(r3 + 0);
L_805A66C: cyc -= 2; ADDS(r0, r2, r1);
L_805A66E: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805A670: cyc -= 2; ADDS(r4, r0, r4);
L_805A672: cyc -= 2; r0 = 0x2002A40u;
L_805A674: cyc -= 2; r5 = 0x1u; NZ(r5);
L_805A676: cyc -= 2; r10 = r5;
L_805A678: cyc -= 2; r7 = r10;
L_805A67A: cyc -= 2; r0 = rd8(r0 + 8);
L_805A67C: cyc -= 2; r7 = lsl_r(r7, r0 & 255, &fc); NZ(r7);
L_805A67E: cyc -= 2; r10 = r7;
L_805A680: cyc -= 2; ADDS(r0, r1, 0x7u);
L_805A682: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_805A684: cyc -= 2; r1 = 0x20342F8u;
L_805A686: cyc -= 2; ADDS(r7, r0, r1);
L_805A688: cyc -= 2; ADDS(r5, r2, 0x0u);
L_805A68A: cyc -= 2; { pc = 0x805A746u; goto out; }
    pc = 0x805A68Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4344(void)
{
    REGS();
    switch (pc) {
    case 0x805A69Cu: goto L_805A69C;
    case 0x805A69Eu: goto L_805A69E;
    case 0x805A6A0u: goto L_805A6A0;
    case 0x805A6A2u: goto L_805A6A2;
    case 0x805A6A4u: goto L_805A6A4;
    case 0x805A6A6u: goto L_805A6A6;
    case 0x805A6A8u: goto L_805A6A8;
    case 0x805A6AAu: goto L_805A6AA;
    case 0x805A6ACu: goto L_805A6AC;
    case 0x805A6AEu: goto L_805A6AE;
    case 0x805A6B0u: goto L_805A6B0;
    case 0x805A6B2u: goto L_805A6B2;
    case 0x805A6B4u: goto L_805A6B4;
    case 0x805A6B6u: goto L_805A6B6;
    case 0x805A6B8u: goto L_805A6B8;
    case 0x805A6BAu: goto L_805A6BA;
    case 0x805A6BCu: goto L_805A6BC;
    case 0x805A6BEu: goto L_805A6BE;
    case 0x805A6C0u: goto L_805A6C0;
    case 0x805A6C2u: goto L_805A6C2;
    case 0x805A6C4u: goto L_805A6C4;
    case 0x805A6C6u: goto L_805A6C6;
    case 0x805A6C8u: goto L_805A6C8;
    case 0x805A6CAu: goto L_805A6CA;
    case 0x805A6CCu: goto L_805A6CC;
    case 0x805A6CEu: goto L_805A6CE;
    case 0x805A6D0u: goto L_805A6D0;
    case 0x805A6D2u: goto L_805A6D2;
    case 0x805A6D4u: goto L_805A6D4;
    case 0x805A6D6u: goto L_805A6D6;
    case 0x805A6D8u: goto L_805A6D8;
    case 0x805A6DAu: goto L_805A6DA;
    case 0x805A6DCu: goto L_805A6DC;
    case 0x805A6DEu: goto L_805A6DE;
    case 0x805A6E0u: goto L_805A6E0;
    case 0x805A6E2u: goto L_805A6E2;
    case 0x805A6E4u: goto L_805A6E4;
    case 0x805A6E6u: goto L_805A6E6;
    case 0x805A6E8u: goto L_805A6E8;
    case 0x805A6EAu: goto L_805A6EA;
    case 0x805A6ECu: goto L_805A6EC;
    case 0x805A6EEu: goto L_805A6EE;
    case 0x805A6F0u: goto L_805A6F0;
    case 0x805A6F2u: goto L_805A6F2;
    case 0x805A6F4u: goto L_805A6F4;
    default: goto bad;
    }
L_805A69C: cyc -= 2; r0 = ldr16(r4 + 4);
L_805A69E: cyc -= 2; r1 = ldr16(r4 + 6);
L_805A6A0: cyc -= 2; r2 = 0x18u; NZ(r2);
L_805A6A2: cyc -= 2; r3 = 0x20u; NZ(r3);
L_805A6A4: cyc -= 2; r14 = 0x80026A8u;
L_805A6A6: cyc -= 2; { u32 t = r14 + 782; r14 = 0x805A6A9u; pc = t & ~1u; goto out; }
L_805A6A8: cyc -= 2; CMP(r0, 0x0u);
L_805A6AA: cyc -= 2; if (!fz) goto L_805A6B6;
L_805A6AC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_805A6AE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805A6B0: cyc -= 2; r14 = 0x801C6B4u;
L_805A6B2: cyc -= 2; { u32 t = r14 + 3928; r14 = 0x805A6B5u; pc = t & ~1u; goto out; }
L_805A6B4: cyc -= 2; { pc = 0x805A742u; goto out; }
L_805A6B6: cyc -= 2; r0 = ldr16(r4 + 14);
L_805A6B8: cyc -= 2; r1 = r10;
L_805A6BA: cyc -= 2; r0 &= r1; NZ(r0);
L_805A6BC: cyc -= 2; CMP(r0, 0x0u);
L_805A6BE: cyc -= 2; if (fz) { pc = 0x805A742u; goto out; }
L_805A6C0: cyc -= 2; r0 = 0x3003DBCu;
L_805A6C2: cyc -= 2; r0 = rd8(r0 + 0);
L_805A6C4: cyc -= 2; CMP(r0, 0x46u);
L_805A6C6: cyc -= 2; if (fc && !fz) { pc = 0x805A742u; goto out; }
L_805A6C8: cyc -= 2; ADDS(r0, r7, 0x0u);
L_805A6CA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805A6CC: cyc -= 2; r14 = 0x801C6D0u;
L_805A6CE: cyc -= 2; { u32 t = r14 + 3876; r14 = 0x805A6D1u; pc = t & ~1u; goto out; }
L_805A6D0: cyc -= 2; CMP(r0, 0x0u);
L_805A6D2: cyc -= 2; if (!fz) { pc = 0x805A742u; goto out; }
L_805A6D4: cyc -= 2; r0 = ldr32(r4 + 8);
L_805A6D6: cyc -= 2; CMP(r0, 0x0u);
L_805A6D8: cyc -= 2; if (fz) goto L_805A6E4;
L_805A6DA: cyc -= 2; r14 = 0x807C6DEu;
L_805A6DC: cyc -= 2; { u32 t = r14 + 3558; r14 = 0x805A6DFu; pc = t & ~1u; goto out; }
L_805A6DE: cyc -= 2; r9 = r0;
L_805A6E0: cyc -= 2; CMP(r0, 0x0u);
L_805A6E2: cyc -= 2; if (fz) { pc = 0x805A742u; goto out; }
L_805A6E4: cyc -= 2; r0 = rd8(r6 + 14);
L_805A6E6: cyc -= 2; CMP(r0, 0x0u);
L_805A6E8: cyc -= 2; if (!fz) { pc = 0x805A6FCu; goto out; }
L_805A6EA: cyc -= 2; r0 = rd8(r4 + 0);
L_805A6EC: cyc -= 2; r1 = rd8(r4 + 1);
L_805A6EE: cyc -= 2; r2 = rd8(r4 + 2);
L_805A6F0: cyc -= 2; r14 = 0x806E6F4u;
L_805A6F2: cyc -= 2; { u32 t = r14 + 156; r14 = 0x805A6F5u; pc = t & ~1u; goto out; }
L_805A6F4: cyc -= 2; { pc = 0x805A706u; goto out; }
    pc = 0x805A6F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4345(void)
{
    REGS();
    switch (pc) {
    case 0x805A6FCu: goto L_805A6FC;
    case 0x805A6FEu: goto L_805A6FE;
    case 0x805A700u: goto L_805A700;
    case 0x805A702u: goto L_805A702;
    case 0x805A704u: goto L_805A704;
    case 0x805A706u: goto L_805A706;
    case 0x805A708u: goto L_805A708;
    case 0x805A70Au: goto L_805A70A;
    case 0x805A70Cu: goto L_805A70C;
    case 0x805A70Eu: goto L_805A70E;
    case 0x805A710u: goto L_805A710;
    case 0x805A712u: goto L_805A712;
    case 0x805A714u: goto L_805A714;
    case 0x805A716u: goto L_805A716;
    case 0x805A718u: goto L_805A718;
    case 0x805A71Au: goto L_805A71A;
    case 0x805A71Cu: goto L_805A71C;
    case 0x805A71Eu: goto L_805A71E;
    case 0x805A720u: goto L_805A720;
    case 0x805A722u: goto L_805A722;
    case 0x805A724u: goto L_805A724;
    case 0x805A726u: goto L_805A726;
    case 0x805A728u: goto L_805A728;
    case 0x805A72Au: goto L_805A72A;
    case 0x805A72Cu: goto L_805A72C;
    case 0x805A72Eu: goto L_805A72E;
    case 0x805A730u: goto L_805A730;
    case 0x805A732u: goto L_805A732;
    case 0x805A734u: goto L_805A734;
    case 0x805A736u: goto L_805A736;
    case 0x805A738u: goto L_805A738;
    case 0x805A73Au: goto L_805A73A;
    case 0x805A73Cu: goto L_805A73C;
    case 0x805A73Eu: goto L_805A73E;
    case 0x805A740u: goto L_805A740;
    case 0x805A742u: goto L_805A742;
    case 0x805A744u: goto L_805A744;
    case 0x805A746u: goto L_805A746;
    case 0x805A748u: goto L_805A748;
    case 0x805A74Au: goto L_805A74A;
    case 0x805A74Cu: goto L_805A74C;
    case 0x805A74Eu: goto L_805A74E;
    case 0x805A750u: goto L_805A750;
    case 0x805A752u: goto L_805A752;
    case 0x805A754u: goto L_805A754;
    default: goto bad;
    }
L_805A6FC: cyc -= 2; r0 = rd8(r4 + 0);
L_805A6FE: cyc -= 2; r1 = rd8(r4 + 1);
L_805A700: cyc -= 2; r2 = rd8(r4 + 2);
L_805A702: cyc -= 2; r14 = 0x80A1706u;
L_805A704: cyc -= 2; { u32 t = r14 + 2678; r14 = 0x805A707u; pc = t & ~1u; goto out; }
L_805A706: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805A708: cyc -= 2; r2 = r8_;
L_805A70A: cyc -= 2; r0 = rd8(r2 + 0);
L_805A70C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805A70E: cyc -= 2; ADDS(r0, r5, r0);
L_805A710: cyc -= 2; ADDS(r1, r3, 0x0u);
L_805A712: cyc -= 2; ADDS(r1, r1, 0x45u);
L_805A714: cyc -= 2; w8(r1 + 0, r0);
L_805A716: cyc -= 2; r0 = ldr16(r4 + 12);
L_805A718: cyc -= 2; w8(r3 + 14, r0);
L_805A71A: cyc -= 2; r1 = 0x3000BF0u;
L_805A71C: cyc -= 2; r0 = ldr16(r1 + 6);
L_805A71E: cyc -= 2; r2 = ldr16(r4 + 4);
L_805A720: cyc -= 2; ADDS(r0, r0, r2);
L_805A722: cyc -= 2; w16(r3 + 46, r0);
L_805A724: cyc -= 2; r0 = ldr16(r1 + 8);
L_805A726: cyc -= 2; r1 = ldr16(r4 + 6);
L_805A728: cyc -= 2; ADDS(r0, r0, r1);
L_805A72A: cyc -= 2; w16(r3 + 50, r0);
L_805A72C: cyc -= 2; r1 = rd8(r4 + 3);
L_805A72E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805A730: cyc -= 2; ADDS(r0, r0, 0x38u);
L_805A732: cyc -= 2; w8(r0 + 0, r1);
L_805A734: cyc -= 2; r2 = ldr32(r4 + 8);
L_805A736: cyc -= 2; CMP(r2, 0x0u);
L_805A738: cyc -= 2; if (fz) goto L_805A742;
L_805A73A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805A73C: cyc -= 2; r1 = r9;
L_805A73E: cyc -= 2; r14 = 0x807C742u;
L_805A740: cyc -= 2; { u32 t = r14 + 3538; r14 = 0x805A743u; pc = t & ~1u; goto out; }
L_805A742: cyc -= 2; ADDS(r4, r4, 0x10u);
L_805A744: cyc -= 2; ADDS(r5, r5, 0x1u);
L_805A746: cyc -= 2; r0 = rd8(r4 + 0);
L_805A748: cyc -= 2; CMP(r0, 0xFFu);
L_805A74A: cyc -= 2; if (!fz) { pc = 0x805A69Cu; goto out; }
L_805A74C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_805A74E: cyc -= 2; r8_ = r3;
L_805A750: cyc -= 2; r9 = r4;
L_805A752: cyc -= 2; r10 = r5;
L_805A754: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A756u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4346(void)
{
    REGS();
    switch (pc) {
    case 0x805A75Cu: goto L_805A75C;
    case 0x805A75Eu: goto L_805A75E;
    case 0x805A760u: goto L_805A760;
    case 0x805A762u: goto L_805A762;
    case 0x805A764u: goto L_805A764;
    case 0x805A766u: goto L_805A766;
    case 0x805A768u: goto L_805A768;
    case 0x805A76Au: goto L_805A76A;
    case 0x805A76Cu: goto L_805A76C;
    case 0x805A76Eu: goto L_805A76E;
    case 0x805A770u: goto L_805A770;
    case 0x805A772u: goto L_805A772;
    case 0x805A774u: goto L_805A774;
    case 0x805A776u: goto L_805A776;
    case 0x805A778u: goto L_805A778;
    case 0x805A77Au: goto L_805A77A;
    case 0x805A77Cu: goto L_805A77C;
    case 0x805A77Eu: goto L_805A77E;
    case 0x805A780u: goto L_805A780;
    case 0x805A782u: goto L_805A782;
    case 0x805A784u: goto L_805A784;
    case 0x805A786u: goto L_805A786;
    default: goto bad;
    }
L_805A75C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805A75E: cyc -= 2; r7 = r8_;
L_805A760: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_805A762: cyc -= 2; ADDS(r0, r0, 0x45u);
L_805A764: cyc -= 2; r1 = rd8(r0 + 0);
L_805A766: cyc -= 2; CMP(r1, 0x0u);
L_805A768: cyc -= 2; if (!fz) { pc = 0x805A78Cu; goto out; }
L_805A76A: cyc -= 2; { pc = 0x805A7CEu; goto out; }
L_805A76C: cyc -= 2; r0 = rd8(r4 + 11);
L_805A76E: cyc -= 2; SUBS(r0, r5, r0);
L_805A770: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805A772: cyc -= 2; ADDS(r3, r3, r0);
L_805A774: cyc -= 2; r0 = ldr16(r3 + 4);
L_805A776: cyc -= 2; r2 = 0x3000BF0u;
L_805A778: cyc -= 2; r1 = ldr16(r2 + 6);
L_805A77A: cyc -= 2; ADDS(r0, r0, r1);
L_805A77C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_805A77E: cyc -= 2; r1 = ldr16(r3 + 6);
L_805A780: cyc -= 2; r0 |= r1; NZ(r0);
L_805A782: cyc -= 2; r2 = ldr16(r2 + 8);
L_805A784: cyc -= 2; ADDS(r0, r0, r2);
L_805A786: cyc -= 2; { pc = 0x805A7D0u; goto out; }
    pc = 0x805A788u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4347(void)
{
    REGS();
    switch (pc) {
    case 0x805A78Cu: goto L_805A78C;
    case 0x805A78Eu: goto L_805A78E;
    case 0x805A790u: goto L_805A790;
    case 0x805A792u: goto L_805A792;
    case 0x805A794u: goto L_805A794;
    case 0x805A796u: goto L_805A796;
    case 0x805A798u: goto L_805A798;
    case 0x805A79Au: goto L_805A79A;
    case 0x805A79Cu: goto L_805A79C;
    case 0x805A79Eu: goto L_805A79E;
    case 0x805A7A0u: goto L_805A7A0;
    case 0x805A7A2u: goto L_805A7A2;
    case 0x805A7A4u: goto L_805A7A4;
    case 0x805A7A6u: goto L_805A7A6;
    case 0x805A7A8u: goto L_805A7A8;
    case 0x805A7AAu: goto L_805A7AA;
    case 0x805A7ACu: goto L_805A7AC;
    case 0x805A7AEu: goto L_805A7AE;
    case 0x805A7B0u: goto L_805A7B0;
    case 0x805A7B2u: goto L_805A7B2;
    case 0x805A7B4u: goto L_805A7B4;
    case 0x805A7B6u: goto L_805A7B6;
    case 0x805A7B8u: goto L_805A7B8;
    case 0x805A7BAu: goto L_805A7BA;
    case 0x805A7BCu: goto L_805A7BC;
    case 0x805A7BEu: goto L_805A7BE;
    case 0x805A7C0u: goto L_805A7C0;
    case 0x805A7C2u: goto L_805A7C2;
    case 0x805A7C4u: goto L_805A7C4;
    case 0x805A7C6u: goto L_805A7C6;
    case 0x805A7C8u: goto L_805A7C8;
    case 0x805A7CAu: goto L_805A7CA;
    case 0x805A7CCu: goto L_805A7CC;
    case 0x805A7CEu: goto L_805A7CE;
    case 0x805A7D0u: goto L_805A7D0;
    case 0x805A7D2u: goto L_805A7D2;
    case 0x805A7D4u: goto L_805A7D4;
    default: goto bad;
    }
L_805A78C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_805A78E: cyc -= 2; r0 &= r1; NZ(r0);
L_805A790: cyc -= 2; SUBS(r5, r0, 0x1u);
L_805A792: cyc -= 2; r6 = 0x3003DA0u;
L_805A794: cyc -= 2; r4 = ldr32(r6 + 4);
L_805A796: cyc -= 2; CMP(r4, r6);
L_805A798: cyc -= 2; if (fz) goto L_805A7CE;
L_805A79A: cyc -= 2; r0 = 0x1609u;
L_805A79C: cyc -= 2; r8_ = r0;
L_805A79E: cyc -= 2; r0 = 0xFFFFu;
L_805A7A0: cyc -= 2; ADDS(r7, r0, 0x0u);
L_805A7A2: cyc -= 2; r0 = ldr16(r4 + 8);
L_805A7A4: cyc -= 2; r0 &= r7; NZ(r0);
L_805A7A6: cyc -= 2; CMP(r0, r8_);
L_805A7A8: cyc -= 2; if (!fz) goto L_805A7C8;
L_805A7AA: cyc -= 2; r1 = rd8(r4 + 11);
L_805A7AC: cyc -= 2; CMP(r1, r5);
L_805A7AE: cyc -= 2; if (!fz && fn == fv) goto L_805A7C8;
L_805A7B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A7B2: cyc -= 2; ADDS(r0, r0, 0x21u);
L_805A7B4: cyc -= 2; r0 = rd8(r0 + 0);
L_805A7B6: cyc -= 2; ADDS(r0, r1, r0);
L_805A7B8: cyc -= 2; CMP(r0, r5);
L_805A7BA: cyc -= 2; if (fz || fn != fv) goto L_805A7C8;
L_805A7BC: cyc -= 2; r0 = rd8(r4 + 10);
L_805A7BE: cyc -= 2; r14 = 0x804A7C2u;
L_805A7C0: cyc -= 2; { u32 t = r14 + 1666; r14 = 0x805A7C3u; pc = t & ~1u; goto out; }
L_805A7C2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805A7C4: cyc -= 2; CMP(r3, 0x0u);
L_805A7C6: cyc -= 2; if (!fz) { pc = 0x805A76Cu; goto out; }
L_805A7C8: cyc -= 2; r4 = ldr32(r4 + 4);
L_805A7CA: cyc -= 2; CMP(r4, r6);
L_805A7CC: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805A7A2u; goto out; } goto L_805A7A2; }
L_805A7CE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805A7D0: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_805A7D2: cyc -= 2; r8_ = r3;
L_805A7D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A7D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4348(void)
{
    REGS();
    switch (pc) {
    case 0x805A7E4u: goto L_805A7E4;
    case 0x805A7E6u: goto L_805A7E6;
    case 0x805A7E8u: goto L_805A7E8;
    case 0x805A7EAu: goto L_805A7EA;
    case 0x805A7ECu: goto L_805A7EC;
    case 0x805A7EEu: goto L_805A7EE;
    case 0x805A7F0u: goto L_805A7F0;
    case 0x805A7F2u: goto L_805A7F2;
    case 0x805A7F4u: goto L_805A7F4;
    default: goto bad;
    }
L_805A7E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805A7E6: cyc -= 2; r2 = 0x8107DA8u;
L_805A7E8: cyc -= 2; r1 = rd8(r0 + 12);
L_805A7EA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805A7EC: cyc -= 2; ADDS(r1, r1, r2);
L_805A7EE: cyc -= 2; r1 = ldr32(r1 + 0);
L_805A7F0: cyc -= 2; r14 = 0x80007F4u;
L_805A7F2: cyc -= 2; { u32 t = r14 + 1864; r14 = 0x805A7F5u; pc = t & ~1u; goto out; }
L_805A7F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A7F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4349(void)
{
    REGS();
    switch (pc) {
    case 0x805A7FCu: goto L_805A7FC;
    case 0x805A7FEu: goto L_805A7FE;
    case 0x805A800u: goto L_805A800;
    case 0x805A802u: goto L_805A802;
    case 0x805A804u: goto L_805A804;
    case 0x805A806u: goto L_805A806;
    case 0x805A808u: goto L_805A808;
    case 0x805A80Au: goto L_805A80A;
    case 0x805A80Cu: goto L_805A80C;
    case 0x805A80Eu: goto L_805A80E;
    case 0x805A810u: goto L_805A810;
    case 0x805A812u: goto L_805A812;
    case 0x805A814u: goto L_805A814;
    case 0x805A816u: goto L_805A816;
    case 0x805A818u: goto L_805A818;
    default: goto bad;
    }
L_805A7FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805A7FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A800: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805A802: cyc -= 2; w8(r4 + 12, r0);
L_805A804: cyc -= 2; r0 = ldr16(r4 + 60);
L_805A806: cyc -= 2; r14 = 0x807B80Au;
L_805A808: cyc -= 2; { u32 t = r14 + 3582; r14 = 0x805A80Bu; pc = t & ~1u; goto out; }
L_805A80A: cyc -= 2; CMP(r0, 0x0u);
L_805A80C: cyc -= 2; if (fz) goto L_805A812;
L_805A80E: cyc -= 2; r14 = 0x805D812u;
L_805A810: cyc -= 2; { u32 t = r14 + 2550; r14 = 0x805A813u; pc = t & ~1u; goto out; }
L_805A812: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A814: cyc -= 2; r14 = 0x805A818u;
L_805A816: cyc -= 2; { u32 t = r14 + 4; r14 = 0x805A819u; pc = t & ~1u; goto out; }
L_805A818: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A81Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4350(void)
{
    REGS();
    switch (pc) {
    case 0x805A81Cu: goto L_805A81C;
    case 0x805A81Eu: goto L_805A81E;
    case 0x805A820u: goto L_805A820;
    case 0x805A822u: goto L_805A822;
    case 0x805A824u: goto L_805A824;
    case 0x805A826u: goto L_805A826;
    case 0x805A828u: goto L_805A828;
    case 0x805A82Au: goto L_805A82A;
    case 0x805A82Cu: goto L_805A82C;
    case 0x805A82Eu: goto L_805A82E;
    case 0x805A830u: goto L_805A830;
    case 0x805A832u: goto L_805A832;
    case 0x805A834u: goto L_805A834;
    case 0x805A836u: goto L_805A836;
    case 0x805A838u: goto L_805A838;
    case 0x805A83Au: goto L_805A83A;
    case 0x805A83Cu: goto L_805A83C;
    case 0x805A83Eu: goto L_805A83E;
    case 0x805A840u: goto L_805A840;
    case 0x805A842u: goto L_805A842;
    case 0x805A844u: goto L_805A844;
    case 0x805A846u: goto L_805A846;
    case 0x805A848u: goto L_805A848;
    case 0x805A84Au: goto L_805A84A;
    case 0x805A84Cu: goto L_805A84C;
    case 0x805A84Eu: goto L_805A84E;
    case 0x805A850u: goto L_805A850;
    case 0x805A852u: goto L_805A852;
    case 0x805A854u: goto L_805A854;
    case 0x805A856u: goto L_805A856;
    case 0x805A858u: goto L_805A858;
    case 0x805A85Au: goto L_805A85A;
    case 0x805A85Cu: goto L_805A85C;
    case 0x805A85Eu: goto L_805A85E;
    case 0x805A860u: goto L_805A860;
    case 0x805A862u: goto L_805A862;
    case 0x805A864u: goto L_805A864;
    case 0x805A866u: goto L_805A866;
    case 0x805A868u: goto L_805A868;
    case 0x805A86Au: goto L_805A86A;
    case 0x805A86Cu: goto L_805A86C;
    default: goto bad;
    }
L_805A81C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805A81E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A820: cyc -= 2; r0 = ldr16(r4 + 62);
L_805A822: cyc -= 2; r14 = 0x807B826u;
L_805A824: cyc -= 2; { u32 t = r14 + 3554; r14 = 0x805A827u; pc = t & ~1u; goto out; }
L_805A826: cyc -= 2; CMP(r0, 0x0u);
L_805A828: cyc -= 2; if (fz) goto L_805A86C;
L_805A82A: cyc -= 2; r1 = rd8(r4 + 10);
L_805A82C: cyc -= 2; r2 = rd8(r4 + 11);
L_805A82E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805A830: cyc -= 2; r14 = 0x80A1834u;
L_805A832: cyc -= 2; { u32 t = r14 + 2376; r14 = 0x805A835u; pc = t & ~1u; goto out; }
L_805A834: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805A836: cyc -= 2; CMP(r2, 0x0u);
L_805A838: cyc -= 2; if (fz) goto L_805A868;
L_805A83A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A83C: cyc -= 2; ADDS(r0, r0, 0x35u);
L_805A83E: cyc -= 2; r0 = rd8(r0 + 0);
L_805A840: cyc -= 2; w8(r2 + 14, r0);
L_805A842: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A844: cyc -= 2; ADDS(r0, r0, 0x36u);
L_805A846: cyc -= 2; r1 = rd8(r0 + 0);
L_805A848: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805A84A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_805A84C: cyc -= 2; w8(r0 + 0, r1);
L_805A84E: cyc -= 2; r1 = 0x3000BF0u;
L_805A850: cyc -= 2; r0 = ldr16(r1 + 6);
L_805A852: cyc -= 2; r3 = ldr16(r4 + 56);
L_805A854: cyc -= 2; ADDS(r0, r0, r3);
L_805A856: cyc -= 2; w16(r2 + 46, r0);
L_805A858: cyc -= 2; r0 = ldr16(r1 + 8);
L_805A85A: cyc -= 2; r1 = ldr16(r4 + 58);
L_805A85C: cyc -= 2; ADDS(r0, r0, r1);
L_805A85E: cyc -= 2; w16(r2 + 50, r0);
L_805A860: cyc -= 2; r1 = ldr16(r4 + 60);
L_805A862: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805A864: cyc -= 2; ADDS(r0, r0, 0x86u);
L_805A866: cyc -= 2; w16(r0 + 0, r1);
L_805A868: cyc -= 2; r14 = 0x805D86Cu;
L_805A86A: cyc -= 2; { u32 t = r14 + 2460; r14 = 0x805A86Du; pc = t & ~1u; goto out; }
L_805A86C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A86Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4351(void)
{
    REGS();
    switch (pc) {
    case 0x805A874u: goto L_805A874;
    case 0x805A876u: goto L_805A876;
    case 0x805A878u: goto L_805A878;
    case 0x805A87Au: goto L_805A87A;
    case 0x805A87Cu: goto L_805A87C;
    case 0x805A87Eu: goto L_805A87E;
    case 0x805A880u: goto L_805A880;
    case 0x805A882u: goto L_805A882;
    case 0x805A884u: goto L_805A884;
    case 0x805A886u: goto L_805A886;
    case 0x805A888u: goto L_805A888;
    case 0x805A88Au: goto L_805A88A;
    case 0x805A88Cu: goto L_805A88C;
    case 0x805A88Eu: goto L_805A88E;
    case 0x805A890u: goto L_805A890;
    default: goto bad;
    }
L_805A874: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805A876: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805A878: cyc -= 2; CMP(r4, 0x0u);
L_805A87A: cyc -= 2; if (!fz) { pc = 0x805A8A0u; goto out; }
L_805A87C: cyc -= 2; r0 = 0x2033A90u;
L_805A87E: cyc -= 2; r1 = 0x88Cu;
L_805A880: cyc -= 2; ADDS(r0, r0, r1);
L_805A882: cyc -= 2; r0 = ldr32(r0 + 0);
L_805A884: cyc -= 2; r1 = 0x805A979u;
L_805A886: cyc -= 2; CMP(r0, r1);
L_805A888: cyc -= 2; if (fz) { pc = 0x805A960u; goto out; }
L_805A88A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805A88C: cyc -= 2; r14 = 0x8000890u;
L_805A88E: cyc -= 2; { u32 t = r14 + 1708; r14 = 0x805A891u; pc = t & ~1u; goto out; }
L_805A890: cyc -= 2; { pc = 0x805A960u; goto out; }
    pc = 0x805A892u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4352(void)
{
    REGS();
    switch (pc) {
    case 0x805A8A0u: goto L_805A8A0;
    case 0x805A8A2u: goto L_805A8A2;
    case 0x805A8A4u: goto L_805A8A4;
    case 0x805A8A6u: goto L_805A8A6;
    case 0x805A8A8u: goto L_805A8A8;
    case 0x805A8AAu: goto L_805A8AA;
    case 0x805A8ACu: goto L_805A8AC;
    case 0x805A8AEu: goto L_805A8AE;
    case 0x805A8B0u: goto L_805A8B0;
    case 0x805A8B2u: goto L_805A8B2;
    case 0x805A8B4u: goto L_805A8B4;
    case 0x805A8B6u: goto L_805A8B6;
    case 0x805A8B8u: goto L_805A8B8;
    case 0x805A8BAu: goto L_805A8BA;
    case 0x805A8BCu: goto L_805A8BC;
    case 0x805A8BEu: goto L_805A8BE;
    case 0x805A8C0u: goto L_805A8C0;
    case 0x805A8C2u: goto L_805A8C2;
    case 0x805A8C4u: goto L_805A8C4;
    case 0x805A8C6u: goto L_805A8C6;
    case 0x805A8C8u: goto L_805A8C8;
    case 0x805A8CAu: goto L_805A8CA;
    case 0x805A8CCu: goto L_805A8CC;
    case 0x805A8CEu: goto L_805A8CE;
    case 0x805A8D0u: goto L_805A8D0;
    case 0x805A8D2u: goto L_805A8D2;
    case 0x805A8D4u: goto L_805A8D4;
    case 0x805A8D6u: goto L_805A8D6;
    case 0x805A8D8u: goto L_805A8D8;
    case 0x805A8DAu: goto L_805A8DA;
    case 0x805A8DCu: goto L_805A8DC;
    default: goto bad;
    }
L_805A8A0: cyc -= 2; r2 = rd8(r4 + 12);
L_805A8A2: cyc -= 2; CMP(r2, 0x0u);
L_805A8A4: cyc -= 2; if (!fz) { pc = 0x805A8FAu; goto out; }
L_805A8A6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805A8A8: cyc -= 2; w8(r4 + 12, r0);
L_805A8AA: cyc -= 2; r1 = rd8(r4 + 16);
L_805A8AC: cyc -= 2; r0 = 0x20u; NZ(r0);
L_805A8AE: cyc -= 2; r0 |= r1; NZ(r0);
L_805A8B0: cyc -= 2; w8(r4 + 16, r0);
L_805A8B2: cyc -= 2; w8(r4 + 14, r2);
L_805A8B4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_805A8B6: cyc -= 2; w8(r4 + 15, r0);
L_805A8B8: cyc -= 2; r0 = 0x8107DB0u;
L_805A8BA: cyc -= 2; r0 = ldr16(r0 + 0);
L_805A8BC: cyc -= 2; w16(r4 + 32, r0);
L_805A8BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A8C0: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805A8C2: cyc -= 2; r14 = 0x805D8C6u;
L_805A8C4: cyc -= 2; { u32 t = r14 + 1378; r14 = 0x805A8C7u; pc = t & ~1u; goto out; }
L_805A8C6: cyc -= 2; r0 = 0x2033A90u;
L_805A8C8: cyc -= 2; r2 = 0x88Cu;
L_805A8CA: cyc -= 2; ADDS(r0, r0, r2);
L_805A8CC: cyc -= 2; r0 = ldr32(r0 + 0);
L_805A8CE: cyc -= 2; CMP(r0, 0x0u);
L_805A8D0: cyc -= 2; if (!fz) { pc = 0x805A8F4u; goto out; }
L_805A8D2: cyc -= 2; r1 = 0x805A979u;
L_805A8D4: cyc -= 2; r2 = 0x805A9D9u;
L_805A8D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805A8D8: cyc -= 2; r14 = 0x80528DCu;
L_805A8DA: cyc -= 2; { u32 t = r14 + 48; r14 = 0x805A8DDu; pc = t & ~1u; goto out; }
L_805A8DC: cyc -= 2; { pc = 0x805A960u; goto out; }
    pc = 0x805A8DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4353(void)
{
    REGS();
    switch (pc) {
    case 0x805A8F4u: goto L_805A8F4;
    case 0x805A8F6u: goto L_805A8F6;
    case 0x805A8F8u: goto L_805A8F8;
    case 0x805A8FAu: goto L_805A8FA;
    case 0x805A8FCu: goto L_805A8FC;
    case 0x805A8FEu: goto L_805A8FE;
    case 0x805A900u: goto L_805A900;
    case 0x805A902u: goto L_805A902;
    case 0x805A904u: goto L_805A904;
    case 0x805A906u: goto L_805A906;
    case 0x805A908u: goto L_805A908;
    case 0x805A90Au: goto L_805A90A;
    case 0x805A90Cu: goto L_805A90C;
    case 0x805A90Eu: goto L_805A90E;
    case 0x805A910u: goto L_805A910;
    case 0x805A912u: goto L_805A912;
    case 0x805A914u: goto L_805A914;
    case 0x805A916u: goto L_805A916;
    case 0x805A918u: goto L_805A918;
    case 0x805A91Au: goto L_805A91A;
    case 0x805A91Cu: goto L_805A91C;
    case 0x805A91Eu: goto L_805A91E;
    case 0x805A920u: goto L_805A920;
    case 0x805A922u: goto L_805A922;
    case 0x805A924u: goto L_805A924;
    case 0x805A926u: goto L_805A926;
    case 0x805A928u: goto L_805A928;
    case 0x805A92Au: goto L_805A92A;
    case 0x805A92Cu: goto L_805A92C;
    case 0x805A92Eu: goto L_805A92E;
    case 0x805A930u: goto L_805A930;
    case 0x805A932u: goto L_805A932;
    case 0x805A934u: goto L_805A934;
    case 0x805A936u: goto L_805A936;
    case 0x805A938u: goto L_805A938;
    case 0x805A93Au: goto L_805A93A;
    case 0x805A93Cu: goto L_805A93C;
    case 0x805A93Eu: goto L_805A93E;
    case 0x805A940u: goto L_805A940;
    case 0x805A942u: goto L_805A942;
    case 0x805A944u: goto L_805A944;
    case 0x805A946u: goto L_805A946;
    case 0x805A948u: goto L_805A948;
    case 0x805A94Au: goto L_805A94A;
    case 0x805A94Cu: goto L_805A94C;
    case 0x805A94Eu: goto L_805A94E;
    case 0x805A950u: goto L_805A950;
    case 0x805A952u: goto L_805A952;
    case 0x805A954u: goto L_805A954;
    case 0x805A956u: goto L_805A956;
    case 0x805A958u: goto L_805A958;
    case 0x805A95Au: goto L_805A95A;
    case 0x805A95Cu: goto L_805A95C;
    case 0x805A95Eu: goto L_805A95E;
    case 0x805A960u: goto L_805A960;
    default: goto bad;
    }
L_805A8F4: cyc -= 2; r14 = 0x805D8F8u;
L_805A8F6: cyc -= 2; { u32 t = r14 + 2320; r14 = 0x805A8F9u; pc = t & ~1u; goto out; }
L_805A8F8: cyc -= 2; goto L_805A960;
L_805A8FA: cyc -= 2; r2 = 0x8107DB0u;
L_805A8FC: cyc -= 2; r0 = rd8(r4 + 14);
L_805A8FE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805A900: cyc -= 2; ADDS(r0, r0, r2);
L_805A902: cyc -= 2; r0 = ldr16(r0 + 0);
L_805A904: cyc -= 2; r3 = 0x3000F50u;
L_805A906: cyc -= 2; CMP(r0, 0x0u);
L_805A908: cyc -= 2; if (fz) goto L_805A93E;
L_805A90A: cyc -= 2; r0 = rd8(r4 + 15);
L_805A90C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805A90E: cyc -= 2; w8(r4 + 15, r0);
L_805A910: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_805A912: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805A914: cyc -= 2; CMP(r0, 0x0u);
L_805A916: cyc -= 2; if (!fz) goto L_805A93E;
L_805A918: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805A91A: cyc -= 2; w8(r4 + 15, r0);
L_805A91C: cyc -= 2; r0 = rd8(r4 + 14);
L_805A91E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805A920: cyc -= 2; w8(r4 + 14, r0);
L_805A922: cyc -= 2; r0 &= r1; NZ(r0);
L_805A924: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805A926: cyc -= 2; ADDS(r0, r0, r2);
L_805A928: cyc -= 2; r0 = ldr16(r0 + 0);
L_805A92A: cyc -= 2; CMP(r0, 0x0u);
L_805A92C: cyc -= 2; if (fz) goto L_805A93E;
L_805A92E: cyc -= 2; r0 = rd8(r4 + 14);
L_805A930: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805A932: cyc -= 2; ADDS(r0, r0, r2);
L_805A934: cyc -= 2; r1 = ldr16(r0 + 0);
L_805A936: cyc -= 2; w16(r4 + 32, r1);
L_805A938: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805A93A: cyc -= 2; ADDS(r0, r0, 0x68u);
L_805A93C: cyc -= 2; w16(r0 + 0, r1);
L_805A93E: cyc -= 2; r1 = 0x3000BF0u;
L_805A940: cyc -= 2; r0 = ldr32(r1 + 40);
L_805A942: cyc -= 2; r2 = 0xFFFFE000u;
L_805A944: cyc -= 2; ADDS(r0, r0, r2);
L_805A946: cyc -= 2; w32(r1 + 40, r0);
L_805A948: cyc -= 2; r0 = ldr32(r1 + 44);
L_805A94A: cyc -= 2; r2 = 0xFFFFF000u;
L_805A94C: cyc -= 2; ADDS(r0, r0, r2);
L_805A94E: cyc -= 2; w32(r1 + 44, r0);
L_805A950: cyc -= 2; r0 = ldr16(r1 + 42);
L_805A952: cyc -= 2; r2 = ldr16(r1 + 10);
L_805A954: cyc -= 2; ADDS(r0, r0, r2);
L_805A956: cyc -= 2; w16(r3 + 46, r0);
L_805A958: cyc -= 2; r0 = ldr16(r1 + 46);
L_805A95A: cyc -= 2; r1 = ldr16(r1 + 12);
L_805A95C: cyc -= 2; ADDS(r0, r0, r1);
L_805A95E: cyc -= 2; w16(r3 + 48, r0);
L_805A960: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A962u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4354(void)
{
    REGS();
    switch (pc) {
    case 0x805A978u: goto L_805A978;
    case 0x805A97Au: goto L_805A97A;
    case 0x805A97Cu: goto L_805A97C;
    case 0x805A97Eu: goto L_805A97E;
    case 0x805A980u: goto L_805A980;
    case 0x805A982u: goto L_805A982;
    case 0x805A984u: goto L_805A984;
    case 0x805A986u: goto L_805A986;
    case 0x805A988u: goto L_805A988;
    case 0x805A98Au: goto L_805A98A;
    case 0x805A98Cu: goto L_805A98C;
    case 0x805A98Eu: goto L_805A98E;
    case 0x805A990u: goto L_805A990;
    case 0x805A992u: goto L_805A992;
    case 0x805A994u: goto L_805A994;
    case 0x805A996u: goto L_805A996;
    case 0x805A998u: goto L_805A998;
    case 0x805A99Au: goto L_805A99A;
    case 0x805A99Cu: goto L_805A99C;
    case 0x805A99Eu: goto L_805A99E;
    case 0x805A9A0u: goto L_805A9A0;
    case 0x805A9A2u: goto L_805A9A2;
    case 0x805A9A4u: goto L_805A9A4;
    case 0x805A9A6u: goto L_805A9A6;
    case 0x805A9A8u: goto L_805A9A8;
    case 0x805A9AAu: goto L_805A9AA;
    case 0x805A9ACu: goto L_805A9AC;
    case 0x805A9AEu: goto L_805A9AE;
    case 0x805A9B0u: goto L_805A9B0;
    case 0x805A9B2u: goto L_805A9B2;
    case 0x805A9B4u: goto L_805A9B4;
    case 0x805A9B6u: goto L_805A9B6;
    case 0x805A9B8u: goto L_805A9B8;
    case 0x805A9BAu: goto L_805A9BA;
    case 0x805A9BCu: goto L_805A9BC;
    case 0x805A9BEu: goto L_805A9BE;
    case 0x805A9C0u: goto L_805A9C0;
    case 0x805A9C2u: goto L_805A9C2;
    case 0x805A9C4u: goto L_805A9C4;
    default: goto bad;
    }
L_805A978: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805A97A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805A97C: cyc -= 2; r2 = 0x3000F50u;
L_805A97E: cyc -= 2; r0 = 0x1E05u;
L_805A980: cyc -= 2; w16(r2 + 44, r0);
L_805A982: cyc -= 2; r0 = ldr16(r2 + 0);
L_805A984: cyc -= 2; r4 = 0x80u; NZ(r4);
L_805A986: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_805A988: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805A98A: cyc -= 2; r0 |= r1; NZ(r0);
L_805A98C: cyc -= 2; w16(r2 + 0, r0);
L_805A98E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_805A990: cyc -= 2; ADDS(r1, r1, 0x66u);
L_805A992: cyc -= 2; r0 = 0x3648u;
L_805A994: cyc -= 2; w16(r1 + 0, r0);
L_805A996: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805A998: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_805A99A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805A99C: cyc -= 2; CMP(r3, 0x0u);
L_805A99E: cyc -= 2; if (fz) goto L_805A9A2;
L_805A9A0: cyc -= 2; r1 = ldr16(r3 + 32);
L_805A9A2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805A9A4: cyc -= 2; ADDS(r0, r0, 0x68u);
L_805A9A6: cyc -= 2; w16(r0 + 0, r1);
L_805A9A8: cyc -= 2; r1 = 0x3000BF0u;
L_805A9AA: cyc -= 2; r0 = ldr16(r1 + 42);
L_805A9AC: cyc -= 2; r4 = ldr16(r1 + 10);
L_805A9AE: cyc -= 2; ADDS(r0, r0, r4);
L_805A9B0: cyc -= 2; w16(r2 + 46, r0);
L_805A9B2: cyc -= 2; r0 = ldr16(r1 + 46);
L_805A9B4: cyc -= 2; r1 = ldr16(r1 + 12);
L_805A9B6: cyc -= 2; ADDS(r0, r0, r1);
L_805A9B8: cyc -= 2; w16(r2 + 48, r0);
L_805A9BA: cyc -= 2; CMP(r3, 0x0u);
L_805A9BC: cyc -= 2; if (fz) goto L_805A9C4;
L_805A9BE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805A9C0: cyc -= 2; r14 = 0x80599C4u;
L_805A9C2: cyc -= 2; { u32 t = r14 + 3760; r14 = 0x805A9C5u; pc = t & ~1u; goto out; }
L_805A9C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A9C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4355(void)
{
    REGS();
    switch (pc) {
    case 0x805A9D8u: goto L_805A9D8;
    case 0x805A9DAu: goto L_805A9DA;
    case 0x805A9DCu: goto L_805A9DC;
    case 0x805A9DEu: goto L_805A9DE;
    case 0x805A9E0u: goto L_805A9E0;
    case 0x805A9E2u: goto L_805A9E2;
    case 0x805A9E4u: goto L_805A9E4;
    case 0x805A9E6u: goto L_805A9E6;
    case 0x805A9E8u: goto L_805A9E8;
    case 0x805A9EAu: goto L_805A9EA;
    case 0x805A9ECu: goto L_805A9EC;
    case 0x805A9EEu: goto L_805A9EE;
    case 0x805A9F0u: goto L_805A9F0;
    default: goto bad;
    }
L_805A9D8: cyc -= 2; r2 = rd8(r0 + 16);
L_805A9DA: cyc -= 2; r1 = 0xDFu; NZ(r1);
L_805A9DC: cyc -= 2; r1 &= r2; NZ(r1);
L_805A9DE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_805A9E0: cyc -= 2; w8(r0 + 16, r1);
L_805A9E2: cyc -= 2; r1 = 0x3000F50u;
L_805A9E4: cyc -= 2; r2 = ldr16(r1 + 0);
L_805A9E6: cyc -= 2; r0 = 0xF7FFu;
L_805A9E8: cyc -= 2; r0 &= r2; NZ(r0);
L_805A9EA: cyc -= 2; w16(r1 + 0, r0);
L_805A9EC: cyc -= 2; ADDS(r1, r1, 0x66u);
L_805A9EE: cyc -= 2; w16(r1 + 0, r3);
L_805A9F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805A9F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4356(void)
{
    REGS();
    switch (pc) {
    case 0x805A9FCu: goto L_805A9FC;
    case 0x805A9FEu: goto L_805A9FE;
    case 0x805AA00u: goto L_805AA00;
    case 0x805AA02u: goto L_805AA02;
    case 0x805AA04u: goto L_805AA04;
    case 0x805AA06u: goto L_805AA06;
    case 0x805AA08u: goto L_805AA08;
    case 0x805AA0Au: goto L_805AA0A;
    case 0x805AA0Cu: goto L_805AA0C;
    case 0x805AA0Eu: goto L_805AA0E;
    case 0x805AA10u: goto L_805AA10;
    case 0x805AA12u: goto L_805AA12;
    case 0x805AA14u: goto L_805AA14;
    case 0x805AA16u: goto L_805AA16;
    case 0x805AA18u: goto L_805AA18;
    default: goto bad;
    }
L_805A9FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805A9FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805AA00: cyc -= 2; CMP(r4, 0x0u);
L_805AA02: cyc -= 2; if (!fz) { pc = 0x805AA28u; goto out; }
L_805AA04: cyc -= 2; r0 = 0x2033A90u;
L_805AA06: cyc -= 2; r1 = 0x88Cu;
L_805AA08: cyc -= 2; ADDS(r0, r0, r1);
L_805AA0A: cyc -= 2; r0 = ldr32(r0 + 0);
L_805AA0C: cyc -= 2; r1 = 0x805AA99u;
L_805AA0E: cyc -= 2; CMP(r0, r1);
L_805AA10: cyc -= 2; if (fz) { pc = 0x805AA8Au; goto out; }
L_805AA12: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805AA14: cyc -= 2; r14 = 0x8000A18u;
L_805AA16: cyc -= 2; { u32 t = r14 + 1316; r14 = 0x805AA19u; pc = t & ~1u; goto out; }
L_805AA18: cyc -= 2; { pc = 0x805AA8Au; goto out; }
    pc = 0x805AA1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4357(void)
{
    REGS();
    switch (pc) {
    case 0x805AA28u: goto L_805AA28;
    case 0x805AA2Au: goto L_805AA2A;
    case 0x805AA2Cu: goto L_805AA2C;
    case 0x805AA2Eu: goto L_805AA2E;
    case 0x805AA30u: goto L_805AA30;
    case 0x805AA32u: goto L_805AA32;
    case 0x805AA34u: goto L_805AA34;
    case 0x805AA36u: goto L_805AA36;
    case 0x805AA38u: goto L_805AA38;
    case 0x805AA3Au: goto L_805AA3A;
    case 0x805AA3Cu: goto L_805AA3C;
    case 0x805AA3Eu: goto L_805AA3E;
    case 0x805AA40u: goto L_805AA40;
    case 0x805AA42u: goto L_805AA42;
    case 0x805AA44u: goto L_805AA44;
    case 0x805AA46u: goto L_805AA46;
    case 0x805AA48u: goto L_805AA48;
    case 0x805AA4Au: goto L_805AA4A;
    case 0x805AA4Cu: goto L_805AA4C;
    case 0x805AA4Eu: goto L_805AA4E;
    case 0x805AA50u: goto L_805AA50;
    case 0x805AA52u: goto L_805AA52;
    case 0x805AA54u: goto L_805AA54;
    case 0x805AA56u: goto L_805AA56;
    case 0x805AA58u: goto L_805AA58;
    default: goto bad;
    }
L_805AA28: cyc -= 2; r0 = rd8(r4 + 12);
L_805AA2A: cyc -= 2; CMP(r0, 0x0u);
L_805AA2C: cyc -= 2; if (!fz) { pc = 0x805AA6Eu; goto out; }
L_805AA2E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805AA30: cyc -= 2; w8(r4 + 12, r0);
L_805AA32: cyc -= 2; r1 = rd8(r4 + 16);
L_805AA34: cyc -= 2; r0 = 0x20u; NZ(r0);
L_805AA36: cyc -= 2; r0 |= r1; NZ(r0);
L_805AA38: cyc -= 2; w8(r4 + 16, r0);
L_805AA3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805AA3C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805AA3E: cyc -= 2; r14 = 0x805DA42u;
L_805AA40: cyc -= 2; { u32 t = r14 + 998; r14 = 0x805AA43u; pc = t & ~1u; goto out; }
L_805AA42: cyc -= 2; r0 = 0x2033A90u;
L_805AA44: cyc -= 2; r2 = 0x88Cu;
L_805AA46: cyc -= 2; ADDS(r0, r0, r2);
L_805AA48: cyc -= 2; r0 = ldr32(r0 + 0);
L_805AA4A: cyc -= 2; CMP(r0, 0x0u);
L_805AA4C: cyc -= 2; if (!fz) { pc = 0x805AA68u; goto out; }
L_805AA4E: cyc -= 2; r1 = 0x805AA99u;
L_805AA50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805AA52: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805AA54: cyc -= 2; r14 = 0x8051A58u;
L_805AA56: cyc -= 2; { u32 t = r14 + 3764; r14 = 0x805AA59u; pc = t & ~1u; goto out; }
L_805AA58: cyc -= 2; { pc = 0x805AA8Au; goto out; }
    pc = 0x805AA5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4358(void)
{
    REGS();
    switch (pc) {
    case 0x805AA68u: goto L_805AA68;
    case 0x805AA6Au: goto L_805AA6A;
    case 0x805AA6Cu: goto L_805AA6C;
    case 0x805AA6Eu: goto L_805AA6E;
    case 0x805AA70u: goto L_805AA70;
    case 0x805AA72u: goto L_805AA72;
    case 0x805AA74u: goto L_805AA74;
    case 0x805AA76u: goto L_805AA76;
    case 0x805AA78u: goto L_805AA78;
    case 0x805AA7Au: goto L_805AA7A;
    case 0x805AA7Cu: goto L_805AA7C;
    case 0x805AA7Eu: goto L_805AA7E;
    case 0x805AA80u: goto L_805AA80;
    case 0x805AA82u: goto L_805AA82;
    case 0x805AA84u: goto L_805AA84;
    case 0x805AA86u: goto L_805AA86;
    case 0x805AA88u: goto L_805AA88;
    case 0x805AA8Au: goto L_805AA8A;
    default: goto bad;
    }
L_805AA68: cyc -= 2; r14 = 0x805DA6Cu;
L_805AA6A: cyc -= 2; { u32 t = r14 + 1948; r14 = 0x805AA6Du; pc = t & ~1u; goto out; }
L_805AA6C: cyc -= 2; goto L_805AA8A;
L_805AA6E: cyc -= 2; r1 = 0x3000BF0u;
L_805AA70: cyc -= 2; r0 = ldr32(r1 + 40);
L_805AA72: cyc -= 2; r3 = 0xFFFFE000u;
L_805AA74: cyc -= 2; ADDS(r0, r0, r3);
L_805AA76: cyc -= 2; w32(r1 + 40, r0);
L_805AA78: cyc -= 2; r2 = 0x3000F50u;
L_805AA7A: cyc -= 2; r0 = ldr16(r1 + 42);
L_805AA7C: cyc -= 2; r3 = ldr16(r1 + 10);
L_805AA7E: cyc -= 2; ADDS(r0, r0, r3);
L_805AA80: cyc -= 2; w16(r2 + 46, r0);
L_805AA82: cyc -= 2; r0 = ldr16(r1 + 46);
L_805AA84: cyc -= 2; r1 = ldr16(r1 + 12);
L_805AA86: cyc -= 2; ADDS(r0, r0, r1);
L_805AA88: cyc -= 2; w16(r2 + 48, r0);
L_805AA8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AA8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4359(void)
{
    REGS();
    switch (pc) {
    case 0x805AA98u: goto L_805AA98;
    case 0x805AA9Au: goto L_805AA9A;
    case 0x805AA9Cu: goto L_805AA9C;
    case 0x805AA9Eu: goto L_805AA9E;
    case 0x805AAA0u: goto L_805AAA0;
    case 0x805AAA2u: goto L_805AAA2;
    case 0x805AAA4u: goto L_805AAA4;
    case 0x805AAA6u: goto L_805AAA6;
    case 0x805AAA8u: goto L_805AAA8;
    case 0x805AAAAu: goto L_805AAAA;
    case 0x805AAACu: goto L_805AAAC;
    case 0x805AAAEu: goto L_805AAAE;
    case 0x805AAB0u: goto L_805AAB0;
    case 0x805AAB2u: goto L_805AAB2;
    case 0x805AAB4u: goto L_805AAB4;
    case 0x805AAB6u: goto L_805AAB6;
    case 0x805AAB8u: goto L_805AAB8;
    case 0x805AABAu: goto L_805AABA;
    case 0x805AABCu: goto L_805AABC;
    default: goto bad;
    }
L_805AA98: cyc -= 2; r2 = 0x3000F50u;
L_805AA9A: cyc -= 2; r0 = 0x1E03u;
L_805AA9C: cyc -= 2; w16(r2 + 44, r0);
L_805AA9E: cyc -= 2; r1 = ldr16(r2 + 0);
L_805AAA0: cyc -= 2; r3 = 0x80u; NZ(r3);
L_805AAA2: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_805AAA4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805AAA6: cyc -= 2; r0 |= r1; NZ(r0);
L_805AAA8: cyc -= 2; w16(r2 + 0, r0);
L_805AAAA: cyc -= 2; r1 = 0x3000BF0u;
L_805AAAC: cyc -= 2; r0 = ldr16(r1 + 42);
L_805AAAE: cyc -= 2; r3 = ldr16(r1 + 10);
L_805AAB0: cyc -= 2; ADDS(r0, r0, r3);
L_805AAB2: cyc -= 2; w16(r2 + 46, r0);
L_805AAB4: cyc -= 2; r0 = ldr16(r1 + 46);
L_805AAB6: cyc -= 2; r1 = ldr16(r1 + 12);
L_805AAB8: cyc -= 2; ADDS(r0, r0, r1);
L_805AABA: cyc -= 2; w16(r2 + 48, r0);
L_805AABC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805AABEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4360(void)
{
    REGS();
    switch (pc) {
    case 0x805AACCu: goto L_805AACC;
    case 0x805AACEu: goto L_805AACE;
    case 0x805AAD0u: goto L_805AAD0;
    case 0x805AAD2u: goto L_805AAD2;
    case 0x805AAD4u: goto L_805AAD4;
    case 0x805AAD6u: goto L_805AAD6;
    case 0x805AAD8u: goto L_805AAD8;
    case 0x805AADAu: goto L_805AADA;
    case 0x805AADCu: goto L_805AADC;
    default: goto bad;
    }
L_805AACC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805AACE: cyc -= 2; r2 = 0x8107DBCu;
L_805AAD0: cyc -= 2; r1 = rd8(r0 + 12);
L_805AAD2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805AAD4: cyc -= 2; ADDS(r1, r1, r2);
L_805AAD6: cyc -= 2; r1 = ldr32(r1 + 0);
L_805AAD8: cyc -= 2; r14 = 0x8000ADCu;
L_805AADA: cyc -= 2; { u32 t = r14 + 1120; r14 = 0x805AADDu; pc = t & ~1u; goto out; }
L_805AADC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4361(void)
{
    REGS();
    switch (pc) {
    case 0x805AAE4u: goto L_805AAE4;
    case 0x805AAE6u: goto L_805AAE6;
    case 0x805AAE8u: goto L_805AAE8;
    case 0x805AAEAu: goto L_805AAEA;
    case 0x805AAECu: goto L_805AAEC;
    case 0x805AAEEu: goto L_805AAEE;
    case 0x805AAF0u: goto L_805AAF0;
    case 0x805AAF2u: goto L_805AAF2;
    case 0x805AAF4u: goto L_805AAF4;
    case 0x805AAF6u: goto L_805AAF6;
    case 0x805AAF8u: goto L_805AAF8;
    case 0x805AAFAu: goto L_805AAFA;
    case 0x805AAFCu: goto L_805AAFC;
    case 0x805AAFEu: goto L_805AAFE;
    case 0x805AB00u: goto L_805AB00;
    case 0x805AB02u: goto L_805AB02;
    case 0x805AB04u: goto L_805AB04;
    case 0x805AB06u: goto L_805AB06;
    case 0x805AB08u: goto L_805AB08;
    case 0x805AB0Au: goto L_805AB0A;
    case 0x805AB0Cu: goto L_805AB0C;
    case 0x805AB0Eu: goto L_805AB0E;
    case 0x805AB10u: goto L_805AB10;
    case 0x805AB12u: goto L_805AB12;
    case 0x805AB14u: goto L_805AB14;
    case 0x805AB16u: goto L_805AB16;
    case 0x805AB18u: goto L_805AB18;
    case 0x805AB1Au: goto L_805AB1A;
    case 0x805AB1Cu: goto L_805AB1C;
    case 0x805AB1Eu: goto L_805AB1E;
    case 0x805AB20u: goto L_805AB20;
    case 0x805AB22u: goto L_805AB22;
    case 0x805AB24u: goto L_805AB24;
    case 0x805AB26u: goto L_805AB26;
    default: goto bad;
    }
L_805AAE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805AAE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805AAE8: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805AAEA: cyc -= 2; r14 = 0x805DAEEu;
L_805AAEC: cyc -= 2; { u32 t = r14 + 826; r14 = 0x805AAEFu; pc = t & ~1u; goto out; }
L_805AAEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805AAF0: cyc -= 2; ADDS(r0, r0, 0x20u);
L_805AAF2: cyc -= 2; r1 = 0x20u; NZ(r1);
L_805AAF4: cyc -= 2; r14 = 0x801CAF8u;
L_805AAF6: cyc -= 2; { u32 t = r14 + 2928; r14 = 0x805AAF9u; pc = t & ~1u; goto out; }
L_805AAF8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805AAFA: cyc -= 2; w8(r4 + 12, r0);
L_805AAFC: cyc -= 2; r2 = 0x3000BF0u;
L_805AAFE: cyc -= 2; r0 = rd8(r2 + 5);
L_805AB00: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805AB02: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_805AB04: cyc -= 2; w8(r1 + 0, r0);
L_805AB06: cyc -= 2; r1 = rd8(r4 + 10);
L_805AB08: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805AB0A: cyc -= 2; ADDS(r0, r0, r1);
L_805AB0C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805AB0E: cyc -= 2; r1 = 0x8107EB8u;
L_805AB10: cyc -= 2; ADDS(r5, r0, r1);
L_805AB12: cyc -= 2; r0 = rd8(r5 + 10);
L_805AB14: cyc -= 2; CMP(r0, 0x0u);
L_805AB16: cyc -= 2; if (!fz) { pc = 0x805AB30u; goto out; }
L_805AB18: cyc -= 2; r0 = ldr16(r2 + 6);
L_805AB1A: cyc -= 2; w16(r4 + 32, r0);
L_805AB1C: cyc -= 2; r0 = ldr16(r2 + 8);
L_805AB1E: cyc -= 2; w16(r4 + 34, r0);
L_805AB20: cyc -= 2; r0 = ldr16(r2 + 30);
L_805AB22: cyc -= 2; w16(r4 + 36, r0);
L_805AB24: cyc -= 2; r0 = ldr16(r2 + 32);
L_805AB26: cyc -= 2; { pc = 0x805AB4Eu; goto out; }
    pc = 0x805AB28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4362(void)
{
    REGS();
    switch (pc) {
    case 0x805AB30u: goto L_805AB30;
    case 0x805AB32u: goto L_805AB32;
    case 0x805AB34u: goto L_805AB34;
    case 0x805AB36u: goto L_805AB36;
    case 0x805AB38u: goto L_805AB38;
    case 0x805AB3Au: goto L_805AB3A;
    case 0x805AB3Cu: goto L_805AB3C;
    case 0x805AB3Eu: goto L_805AB3E;
    case 0x805AB40u: goto L_805AB40;
    case 0x805AB42u: goto L_805AB42;
    case 0x805AB44u: goto L_805AB44;
    case 0x805AB46u: goto L_805AB46;
    case 0x805AB48u: goto L_805AB48;
    case 0x805AB4Au: goto L_805AB4A;
    case 0x805AB4Cu: goto L_805AB4C;
    case 0x805AB4Eu: goto L_805AB4E;
    case 0x805AB50u: goto L_805AB50;
    case 0x805AB52u: goto L_805AB52;
    case 0x805AB54u: goto L_805AB54;
    case 0x805AB56u: goto L_805AB56;
    case 0x805AB58u: goto L_805AB58;
    case 0x805AB5Au: goto L_805AB5A;
    case 0x805AB5Cu: goto L_805AB5C;
    case 0x805AB5Eu: goto L_805AB5E;
    case 0x805AB60u: goto L_805AB60;
    case 0x805AB62u: goto L_805AB62;
    case 0x805AB64u: goto L_805AB64;
    case 0x805AB66u: goto L_805AB66;
    case 0x805AB68u: goto L_805AB68;
    case 0x805AB6Au: goto L_805AB6A;
    case 0x805AB6Cu: goto L_805AB6C;
    case 0x805AB6Eu: goto L_805AB6E;
    case 0x805AB70u: goto L_805AB70;
    case 0x805AB72u: goto L_805AB72;
    case 0x805AB74u: goto L_805AB74;
    case 0x805AB76u: goto L_805AB76;
    case 0x805AB78u: goto L_805AB78;
    case 0x805AB7Au: goto L_805AB7A;
    case 0x805AB7Cu: goto L_805AB7C;
    case 0x805AB7Eu: goto L_805AB7E;
    case 0x805AB80u: goto L_805AB80;
    case 0x805AB82u: goto L_805AB82;
    case 0x805AB84u: goto L_805AB84;
    case 0x805AB86u: goto L_805AB86;
    case 0x805AB88u: goto L_805AB88;
    case 0x805AB8Au: goto L_805AB8A;
    case 0x805AB8Cu: goto L_805AB8C;
    case 0x805AB8Eu: goto L_805AB8E;
    case 0x805AB90u: goto L_805AB90;
    case 0x805AB92u: goto L_805AB92;
    case 0x805AB94u: goto L_805AB94;
    case 0x805AB96u: goto L_805AB96;
    case 0x805AB98u: goto L_805AB98;
    case 0x805AB9Au: goto L_805AB9A;
    case 0x805AB9Cu: goto L_805AB9C;
    case 0x805AB9Eu: goto L_805AB9E;
    case 0x805ABA0u: goto L_805ABA0;
    case 0x805ABA2u: goto L_805ABA2;
    case 0x805ABA4u: goto L_805ABA4;
    case 0x805ABA6u: goto L_805ABA6;
    case 0x805ABA8u: goto L_805ABA8;
    case 0x805ABAAu: goto L_805ABAA;
    case 0x805ABACu: goto L_805ABAC;
    case 0x805ABAEu: goto L_805ABAE;
    case 0x805ABB0u: goto L_805ABB0;
    case 0x805ABB2u: goto L_805ABB2;
    case 0x805ABB4u: goto L_805ABB4;
    case 0x805ABB6u: goto L_805ABB6;
    case 0x805ABB8u: goto L_805ABB8;
    case 0x805ABBAu: goto L_805ABBA;
    case 0x805ABBCu: goto L_805ABBC;
    case 0x805ABBEu: goto L_805ABBE;
    case 0x805ABC0u: goto L_805ABC0;
    case 0x805ABC2u: goto L_805ABC2;
    case 0x805ABC4u: goto L_805ABC4;
    case 0x805ABC6u: goto L_805ABC6;
    case 0x805ABC8u: goto L_805ABC8;
    case 0x805ABCAu: goto L_805ABCA;
    case 0x805ABCCu: goto L_805ABCC;
    case 0x805ABCEu: goto L_805ABCE;
    case 0x805ABD0u: goto L_805ABD0;
    case 0x805ABD2u: goto L_805ABD2;
    case 0x805ABD4u: goto L_805ABD4;
    case 0x805ABD6u: goto L_805ABD6;
    case 0x805ABD8u: goto L_805ABD8;
    case 0x805ABDAu: goto L_805ABDA;
    case 0x805ABDCu: goto L_805ABDC;
    case 0x805ABDEu: goto L_805ABDE;
    case 0x805ABE0u: goto L_805ABE0;
    case 0x805ABE2u: goto L_805ABE2;
    case 0x805ABE4u: goto L_805ABE4;
    case 0x805ABE6u: goto L_805ABE6;
    case 0x805ABE8u: goto L_805ABE8;
    case 0x805ABEAu: goto L_805ABEA;
    case 0x805ABECu: goto L_805ABEC;
    case 0x805ABEEu: goto L_805ABEE;
    case 0x805ABF0u: goto L_805ABF0;
    case 0x805ABF2u: goto L_805ABF2;
    case 0x805ABF4u: goto L_805ABF4;
    case 0x805ABF6u: goto L_805ABF6;
    case 0x805ABF8u: goto L_805ABF8;
    case 0x805ABFAu: goto L_805ABFA;
    default: goto bad;
    }
L_805AB30: cyc -= 2; r0 = rd8(r5 + 8);
L_805AB32: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805AB34: cyc -= 2; r1 = ldr16(r2 + 6);
L_805AB36: cyc -= 2; ADDS(r0, r0, r1);
L_805AB38: cyc -= 2; w16(r4 + 32, r0);
L_805AB3A: cyc -= 2; r0 = rd8(r5 + 9);
L_805AB3C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805AB3E: cyc -= 2; r2 = ldr16(r2 + 8);
L_805AB40: cyc -= 2; ADDS(r0, r0, r2);
L_805AB42: cyc -= 2; w16(r4 + 34, r0);
L_805AB44: cyc -= 2; r0 = rd8(r5 + 10);
L_805AB46: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805AB48: cyc -= 2; w16(r4 + 36, r0);
L_805AB4A: cyc -= 2; r0 = rd8(r5 + 11);
L_805AB4C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805AB4E: cyc -= 2; w16(r4 + 38, r0);
L_805AB50: cyc -= 2; r1 = ldr32(r5 + 12);
L_805AB52: cyc -= 2; SUBS(r0, 0u, r1);
L_805AB54: cyc -= 2; r0 |= r1; NZ(r0);
L_805AB56: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_805AB58: cyc -= 2; w8(r4 + 11, r0);
L_805AB5A: cyc -= 2; CMP(r0, 0x0u);
L_805AB5C: cyc -= 2; if (fz) goto L_805AB98;
L_805AB5E: cyc -= 2; r0 = rd8(r4 + 16);
L_805AB60: cyc -= 2; r1 = 0x20u; NZ(r1);
L_805AB62: cyc -= 2; r0 |= r1; NZ(r0);
L_805AB64: cyc -= 2; w8(r4 + 16, r0);
L_805AB66: cyc -= 2; r0 = ldr32(r5 + 12);
L_805AB68: cyc -= 2; r0 = ldr16(r0 + 4);
L_805AB6A: cyc -= 2; w16(r4 + 52, r0);
L_805AB6C: cyc -= 2; r0 = ldr32(r5 + 12);
L_805AB6E: cyc -= 2; r0 = ldr16(r0 + 6);
L_805AB70: cyc -= 2; w16(r4 + 54, r0);
L_805AB72: cyc -= 2; r0 = ldr32(r5 + 12);
L_805AB74: cyc -= 2; r0 = ldr16(r0 + 8);
L_805AB76: cyc -= 2; w16(r4 + 48, r0);
L_805AB78: cyc -= 2; r0 = ldr32(r5 + 12);
L_805AB7A: cyc -= 2; r0 = ldr16(r0 + 10);
L_805AB7C: cyc -= 2; w16(r4 + 50, r0);
L_805AB7E: cyc -= 2; r14 = 0x805AB82u;
L_805AB80: cyc -= 2; { u32 t = r14 + 2918; r14 = 0x805AB83u; pc = t & ~1u; goto out; }
L_805AB82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805AB84: cyc -= 2; r14 = 0x805AB88u;
L_805AB86: cyc -= 2; { u32 t = r14 + 452; r14 = 0x805AB89u; pc = t & ~1u; goto out; }
L_805AB88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805AB8A: cyc -= 2; r14 = 0x805AB8Eu;
L_805AB8C: cyc -= 2; { u32 t = r14 + 566; r14 = 0x805AB8Fu; pc = t & ~1u; goto out; }
L_805AB8E: cyc -= 2; r1 = 0x805ADC5u;
L_805AB90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805AB92: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805AB94: cyc -= 2; r14 = 0x8051B98u;
L_805AB96: cyc -= 2; { u32 t = r14 + 3444; r14 = 0x805AB99u; pc = t & ~1u; goto out; }
L_805AB98: cyc -= 2; r0 = ldr32(r5 + 16);
L_805AB9A: cyc -= 2; CMP(r0, 0x0u);
L_805AB9C: cyc -= 2; if (fz) goto L_805ABFA;
L_805AB9E: cyc -= 2; r1 = rd8(r0 + 0);
L_805ABA0: cyc -= 2; r2 = rd8(r0 + 1);
L_805ABA2: cyc -= 2; r0 = 0x28u; NZ(r0);
L_805ABA4: cyc -= 2; r14 = 0x80A1BA8u;
L_805ABA6: cyc -= 2; { u32 t = r14 + 1492; r14 = 0x805ABA9u; pc = t & ~1u; goto out; }
L_805ABA8: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805ABAA: cyc -= 2; CMP(r3, 0x0u);
L_805ABAC: cyc -= 2; if (fz) goto L_805ABC4;
L_805ABAE: cyc -= 2; r1 = ldr32(r5 + 16);
L_805ABB0: cyc -= 2; r2 = 0x3000BF0u;
L_805ABB2: cyc -= 2; r0 = ldr16(r2 + 6);
L_805ABB4: cyc -= 2; r1 = ldr16(r1 + 4);
L_805ABB6: cyc -= 2; ADDS(r0, r0, r1);
L_805ABB8: cyc -= 2; w16(r3 + 46, r0);
L_805ABBA: cyc -= 2; r1 = ldr32(r5 + 16);
L_805ABBC: cyc -= 2; r0 = ldr16(r2 + 8);
L_805ABBE: cyc -= 2; r1 = ldr16(r1 + 6);
L_805ABC0: cyc -= 2; ADDS(r0, r0, r1);
L_805ABC2: cyc -= 2; w16(r3 + 50, r0);
L_805ABC4: cyc -= 2; r0 = rd8(r4 + 10);
L_805ABC6: cyc -= 2; CMP(r0, 0xAu);
L_805ABC8: cyc -= 2; if (!fz) goto L_805ABFA;
L_805ABCA: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_805ABCC: cyc -= 2; r14 = 0x807BBD0u;
L_805ABCE: cyc -= 2; { u32 t = r14 + 2596; r14 = 0x805ABD1u; pc = t & ~1u; goto out; }
L_805ABD0: cyc -= 2; CMP(r0, 0x0u);
L_805ABD2: cyc -= 2; if (!fz) goto L_805ABFA;
L_805ABD4: cyc -= 2; r0 = 0x28u; NZ(r0);
L_805ABD6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805ABD8: cyc -= 2; r2 = 0x3u; NZ(r2);
L_805ABDA: cyc -= 2; r14 = 0x80A1BDEu;
L_805ABDC: cyc -= 2; { u32 t = r14 + 1438; r14 = 0x805ABDFu; pc = t & ~1u; goto out; }
L_805ABDE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805ABE0: cyc -= 2; CMP(r3, 0x0u);
L_805ABE2: cyc -= 2; if (fz) goto L_805ABFA;
L_805ABE4: cyc -= 2; r1 = ldr32(r5 + 16);
L_805ABE6: cyc -= 2; r2 = 0x3000BF0u;
L_805ABE8: cyc -= 2; r0 = ldr16(r2 + 6);
L_805ABEA: cyc -= 2; r1 = ldr16(r1 + 4);
L_805ABEC: cyc -= 2; ADDS(r0, r0, r1);
L_805ABEE: cyc -= 2; w16(r3 + 46, r0);
L_805ABF0: cyc -= 2; r1 = ldr32(r5 + 16);
L_805ABF2: cyc -= 2; r0 = ldr16(r2 + 8);
L_805ABF4: cyc -= 2; r1 = ldr16(r1 + 6);
L_805ABF6: cyc -= 2; ADDS(r0, r0, r1);
L_805ABF8: cyc -= 2; w16(r3 + 50, r0);
L_805ABFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805ABFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4363(void)
{
    REGS();
    switch (pc) {
    case 0x805AC04u: goto L_805AC04;
    case 0x805AC06u: goto L_805AC06;
    case 0x805AC08u: goto L_805AC08;
    case 0x805AC0Au: goto L_805AC0A;
    case 0x805AC0Cu: goto L_805AC0C;
    case 0x805AC0Eu: goto L_805AC0E;
    case 0x805AC10u: goto L_805AC10;
    case 0x805AC12u: goto L_805AC12;
    case 0x805AC14u: goto L_805AC14;
    case 0x805AC16u: goto L_805AC16;
    case 0x805AC18u: goto L_805AC18;
    case 0x805AC1Au: goto L_805AC1A;
    case 0x805AC1Cu: goto L_805AC1C;
    case 0x805AC1Eu: goto L_805AC1E;
    case 0x805AC20u: goto L_805AC20;
    case 0x805AC22u: goto L_805AC22;
    case 0x805AC24u: goto L_805AC24;
    case 0x805AC26u: goto L_805AC26;
    case 0x805AC28u: goto L_805AC28;
    case 0x805AC2Au: goto L_805AC2A;
    case 0x805AC2Cu: goto L_805AC2C;
    case 0x805AC2Eu: goto L_805AC2E;
    default: goto bad;
    }
L_805AC04: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805AC06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805AC08: cyc -= 2; r14 = 0x805AC0Cu;
L_805AC0A: cyc -= 2; { u32 t = r14 + 92; r14 = 0x805AC0Du; pc = t & ~1u; goto out; }
L_805AC0C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805AC0E: cyc -= 2; CMP(r5, 0x0u);
L_805AC10: cyc -= 2; if (fz) goto L_805AC1E;
L_805AC12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805AC14: cyc -= 2; r14 = 0x805AC18u;
L_805AC16: cyc -= 2; { u32 t = r14 + 148; r14 = 0x805AC19u; pc = t & ~1u; goto out; }
L_805AC18: cyc -= 2; r14 = 0x805DC1Cu;
L_805AC1A: cyc -= 2; { u32 t = r14 + 1516; r14 = 0x805AC1Du; pc = t & ~1u; goto out; }
L_805AC1C: cyc -= 2; { pc = 0x805AC5Cu; goto out; }
L_805AC1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805AC20: cyc -= 2; r14 = 0x805AC24u;
L_805AC22: cyc -= 2; { u32 t = r14 + 296; r14 = 0x805AC25u; pc = t & ~1u; goto out; }
L_805AC24: cyc -= 2; r1 = 0x3000BF0u;
L_805AC26: cyc -= 2; r0 = ldr16(r1 + 0);
L_805AC28: cyc -= 2; CMP(r0, 0x1u);
L_805AC2A: cyc -= 2; if (!fz) { pc = 0x805AC34u; goto out; }
L_805AC2C: cyc -= 2; w8(r4 + 13, r0);
L_805AC2E: cyc -= 2; { pc = 0x805AC5Cu; goto out; }
    pc = 0x805AC30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4364(void)
{
    REGS();
    switch (pc) {
    case 0x805AC34u: goto L_805AC34;
    case 0x805AC36u: goto L_805AC36;
    case 0x805AC38u: goto L_805AC38;
    case 0x805AC3Au: goto L_805AC3A;
    case 0x805AC3Cu: goto L_805AC3C;
    case 0x805AC3Eu: goto L_805AC3E;
    case 0x805AC40u: goto L_805AC40;
    case 0x805AC42u: goto L_805AC42;
    case 0x805AC44u: goto L_805AC44;
    case 0x805AC46u: goto L_805AC46;
    case 0x805AC48u: goto L_805AC48;
    case 0x805AC4Au: goto L_805AC4A;
    case 0x805AC4Cu: goto L_805AC4C;
    case 0x805AC4Eu: goto L_805AC4E;
    case 0x805AC50u: goto L_805AC50;
    case 0x805AC52u: goto L_805AC52;
    case 0x805AC54u: goto L_805AC54;
    case 0x805AC56u: goto L_805AC56;
    case 0x805AC58u: goto L_805AC58;
    case 0x805AC5Au: goto L_805AC5A;
    case 0x805AC5Cu: goto L_805AC5C;
    default: goto bad;
    }
L_805AC34: cyc -= 2; r0 = rd8(r4 + 13);
L_805AC36: cyc -= 2; CMP(r0, 0x0u);
L_805AC38: cyc -= 2; if (fz) goto L_805AC5C;
L_805AC3A: cyc -= 2; w8(r4 + 13, r5);
L_805AC3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805AC3E: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_805AC40: cyc -= 2; r0 = rd8(r0 + 0);
L_805AC42: cyc -= 2; r1 = rd8(r1 + 5);
L_805AC44: cyc -= 2; CMP(r0, r1);
L_805AC46: cyc -= 2; if (fz) goto L_805AC5C;
L_805AC48: cyc -= 2; r0 = rd8(r4 + 11);
L_805AC4A: cyc -= 2; CMP(r0, 0x0u);
L_805AC4C: cyc -= 2; if (fz) goto L_805AC58;
L_805AC4E: cyc -= 2; r2 = 0x3000F50u;
L_805AC50: cyc -= 2; r1 = ldr16(r2 + 0);
L_805AC52: cyc -= 2; r0 = 0xF7FFu;
L_805AC54: cyc -= 2; r0 &= r1; NZ(r0);
L_805AC56: cyc -= 2; w16(r2 + 0, r0);
L_805AC58: cyc -= 2; r14 = 0x805DC5Cu;
L_805AC5A: cyc -= 2; { u32 t = r14 + 1452; r14 = 0x805AC5Du; pc = t & ~1u; goto out; }
L_805AC5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AC5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4365(void)
{
    REGS();
    switch (pc) {
    case 0x805AC68u: goto L_805AC68;
    case 0x805AC6Au: goto L_805AC6A;
    case 0x805AC6Cu: goto L_805AC6C;
    case 0x805AC6Eu: goto L_805AC6E;
    case 0x805AC70u: goto L_805AC70;
    case 0x805AC72u: goto L_805AC72;
    case 0x805AC74u: goto L_805AC74;
    case 0x805AC76u: goto L_805AC76;
    case 0x805AC78u: goto L_805AC78;
    case 0x805AC7Au: goto L_805AC7A;
    case 0x805AC7Cu: goto L_805AC7C;
    case 0x805AC7Eu: goto L_805AC7E;
    case 0x805AC80u: goto L_805AC80;
    case 0x805AC82u: goto L_805AC82;
    case 0x805AC84u: goto L_805AC84;
    case 0x805AC86u: goto L_805AC86;
    case 0x805AC88u: goto L_805AC88;
    case 0x805AC8Au: goto L_805AC8A;
    case 0x805AC8Cu: goto L_805AC8C;
    case 0x805AC8Eu: goto L_805AC8E;
    case 0x805AC90u: goto L_805AC90;
    case 0x805AC92u: goto L_805AC92;
    case 0x805AC94u: goto L_805AC94;
    case 0x805AC96u: goto L_805AC96;
    default: goto bad;
    }
L_805AC68: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805AC6A: cyc -= 2; r5 = 0x0u; NZ(r5);
L_805AC6C: cyc -= 2; r1 = 0x20u; NZ(r1);
L_805AC6E: cyc -= 2; r4 = ldrsh(r0 + r1);
L_805AC70: cyc -= 2; r2 = 0x22u; NZ(r2);
L_805AC72: cyc -= 2; r1 = ldrsh(r0 + r2);
L_805AC74: cyc -= 2; r2 = ldr16(r0 + 36);
L_805AC76: cyc -= 2; r3 = ldr16(r0 + 38);
L_805AC78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805AC7A: cyc -= 2; r14 = 0x806EC7Eu;
L_805AC7C: cyc -= 2; { u32 t = r14 + 2494; r14 = 0x805AC7Fu; pc = t & ~1u; goto out; }
L_805AC7E: cyc -= 2; CMP(r0, 0x0u);
L_805AC80: cyc -= 2; if (fz) { pc = 0x805ACA8u; goto out; }
L_805AC82: cyc -= 2; r2 = 0x3003F80u;
L_805AC84: cyc -= 2; r1 = ldr32(r2 + 48);
L_805AC86: cyc -= 2; r0 = 0x5u; NZ(r0);
L_805AC88: cyc -= 2; r0 &= r1; NZ(r0);
L_805AC8A: cyc -= 2; CMP(r0, 0x5u);
L_805AC8C: cyc -= 2; if (!fz) { pc = 0x805AC9Cu; goto out; }
L_805AC8E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805AC90: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_805AC92: cyc -= 2; r1 |= r0; NZ(r1);
L_805AC94: cyc -= 2; w32(r2 + 48, r1);
L_805AC96: cyc -= 2; { pc = 0x805ACA8u; goto out; }
    pc = 0x805AC98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4366(void)
{
    REGS();
    switch (pc) {
    case 0x805AC9Cu: goto L_805AC9C;
    case 0x805AC9Eu: goto L_805AC9E;
    case 0x805ACA0u: goto L_805ACA0;
    case 0x805ACA2u: goto L_805ACA2;
    case 0x805ACA4u: goto L_805ACA4;
    case 0x805ACA6u: goto L_805ACA6;
    case 0x805ACA8u: goto L_805ACA8;
    case 0x805ACAAu: goto L_805ACAA;
    case 0x805ACACu: goto L_805ACAC;
    case 0x805ACAEu: goto L_805ACAE;
    case 0x805ACB0u: goto L_805ACB0;
    case 0x805ACB2u: goto L_805ACB2;
    case 0x805ACB4u: goto L_805ACB4;
    case 0x805ACB6u: goto L_805ACB6;
    case 0x805ACB8u: goto L_805ACB8;
    case 0x805ACBAu: goto L_805ACBA;
    case 0x805ACBCu: goto L_805ACBC;
    case 0x805ACBEu: goto L_805ACBE;
    case 0x805ACC0u: goto L_805ACC0;
    case 0x805ACC2u: goto L_805ACC2;
    case 0x805ACC4u: goto L_805ACC4;
    case 0x805ACC6u: goto L_805ACC6;
    case 0x805ACC8u: goto L_805ACC8;
    case 0x805ACCAu: goto L_805ACCA;
    case 0x805ACCCu: goto L_805ACCC;
    case 0x805ACCEu: goto L_805ACCE;
    case 0x805ACD0u: goto L_805ACD0;
    case 0x805ACD2u: goto L_805ACD2;
    case 0x805ACD4u: goto L_805ACD4;
    case 0x805ACD6u: goto L_805ACD6;
    case 0x805ACD8u: goto L_805ACD8;
    case 0x805ACDAu: goto L_805ACDA;
    case 0x805ACDCu: goto L_805ACDC;
    case 0x805ACDEu: goto L_805ACDE;
    case 0x805ACE0u: goto L_805ACE0;
    case 0x805ACE2u: goto L_805ACE2;
    default: goto bad;
    }
L_805AC9C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805AC9E: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_805ACA0: cyc -= 2; r1 &= r0; NZ(r1);
L_805ACA2: cyc -= 2; CMP(r1, 0x0u);
L_805ACA4: cyc -= 2; if (fz) goto L_805ACA8;
L_805ACA6: cyc -= 2; r5 = 0x1u; NZ(r5);
L_805ACA8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805ACAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805ACAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805ACAE: cyc -= 2; r2 = 0x30010A0u;
L_805ACB0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805ACB2: cyc -= 2; w8(r2 + 8, r1);
L_805ACB4: cyc -= 2; w8(r2 + 9, r1);
L_805ACB6: cyc -= 2; r1 = 0x4u; NZ(r1);
L_805ACB8: cyc -= 2; w8(r2 + 14, r1);
L_805ACBA: cyc -= 2; r1 = rd8(r0 + 10);
L_805ACBC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805ACBE: cyc -= 2; ADDS(r0, r0, r1);
L_805ACC0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805ACC2: cyc -= 2; r1 = 0x8107EB8u;
L_805ACC4: cyc -= 2; ADDS(r4, r0, r1);
L_805ACC6: cyc -= 2; r0 = rd8(r4 + 1);
L_805ACC8: cyc -= 2; w8(r2 + 12, r0);
L_805ACCA: cyc -= 2; r0 = rd8(r4 + 2);
L_805ACCC: cyc -= 2; w8(r2 + 13, r0);
L_805ACCE: cyc -= 2; r0 = rd8(r4 + 3);
L_805ACD0: cyc -= 2; w8(r2 + 20, r0);
L_805ACD2: cyc -= 2; r0 = 0x3003F80u;
L_805ACD4: cyc -= 2; r0 = ldr32(r0 + 48);
L_805ACD6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_805ACD8: cyc -= 2; r0 &= r1; NZ(r0);
L_805ACDA: cyc -= 2; ADDS(r5, r2, 0x0u);
L_805ACDC: cyc -= 2; CMP(r0, 0x0u);
L_805ACDE: cyc -= 2; if (fz) { pc = 0x805ACF0u; goto out; }
L_805ACE0: cyc -= 2; r0 = 0x6u; NZ(r0);
L_805ACE2: cyc -= 2; { pc = 0x805ACF2u; goto out; }
    pc = 0x805ACE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4367(void)
{
    REGS();
    switch (pc) {
    case 0x805ACF0u: goto L_805ACF0;
    case 0x805ACF2u: goto L_805ACF2;
    case 0x805ACF4u: goto L_805ACF4;
    case 0x805ACF6u: goto L_805ACF6;
    case 0x805ACF8u: goto L_805ACF8;
    case 0x805ACFAu: goto L_805ACFA;
    case 0x805ACFCu: goto L_805ACFC;
    case 0x805ACFEu: goto L_805ACFE;
    case 0x805AD00u: goto L_805AD00;
    case 0x805AD02u: goto L_805AD02;
    case 0x805AD04u: goto L_805AD04;
    case 0x805AD06u: goto L_805AD06;
    case 0x805AD08u: goto L_805AD08;
    case 0x805AD0Au: goto L_805AD0A;
    case 0x805AD0Cu: goto L_805AD0C;
    case 0x805AD0Eu: goto L_805AD0E;
    case 0x805AD10u: goto L_805AD10;
    case 0x805AD12u: goto L_805AD12;
    case 0x805AD14u: goto L_805AD14;
    case 0x805AD16u: goto L_805AD16;
    case 0x805AD18u: goto L_805AD18;
    case 0x805AD1Au: goto L_805AD1A;
    case 0x805AD1Cu: goto L_805AD1C;
    case 0x805AD1Eu: goto L_805AD1E;
    case 0x805AD20u: goto L_805AD20;
    case 0x805AD22u: goto L_805AD22;
    case 0x805AD24u: goto L_805AD24;
    case 0x805AD26u: goto L_805AD26;
    case 0x805AD28u: goto L_805AD28;
    case 0x805AD2Au: goto L_805AD2A;
    case 0x805AD2Cu: goto L_805AD2C;
    case 0x805AD2Eu: goto L_805AD2E;
    case 0x805AD30u: goto L_805AD30;
    default: goto bad;
    }
L_805ACF0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805ACF2: cyc -= 2; w8(r5 + 15, r0);
L_805ACF4: cyc -= 2; r0 = rd8(r4 + 0);
L_805ACF6: cyc -= 2; CMP(r0, 0x1u);
L_805ACF8: cyc -= 2; if (fz) goto L_805AD14;
L_805ACFA: cyc -= 2; CMP(r0, 0x1u);
L_805ACFC: cyc -= 2; if (!fz && fn == fv) goto L_805AD04;
L_805ACFE: cyc -= 2; CMP(r0, 0x0u);
L_805AD00: cyc -= 2; if (fz) goto L_805AD0A;
L_805AD02: cyc -= 2; { pc = 0x805AD48u; goto out; }
L_805AD04: cyc -= 2; CMP(r0, 0x2u);
L_805AD06: cyc -= 2; if (fz) { pc = 0x805AD3Cu; goto out; }
L_805AD08: cyc -= 2; { pc = 0x805AD48u; goto out; }
L_805AD0A: cyc -= 2; r0 = ldr16(r4 + 4);
L_805AD0C: cyc -= 2; w16(r5 + 16, r0);
L_805AD0E: cyc -= 2; r0 = ldr16(r4 + 6);
L_805AD10: cyc -= 2; w16(r5 + 18, r0);
L_805AD12: cyc -= 2; { pc = 0x805AD48u; goto out; }
L_805AD14: cyc -= 2; r2 = 0x3001160u;
L_805AD16: cyc -= 2; r3 = 0x3000BF0u;
L_805AD18: cyc -= 2; r0 = ldr16(r2 + 46);
L_805AD1A: cyc -= 2; r1 = ldr16(r3 + 6);
L_805AD1C: cyc -= 2; SUBS(r0, r0, r1);
L_805AD1E: cyc -= 2; r1 = ldr16(r4 + 4);
L_805AD20: cyc -= 2; ADDS(r0, r0, r1);
L_805AD22: cyc -= 2; w16(r5 + 16, r0);
L_805AD24: cyc -= 2; r0 = ldr16(r2 + 50);
L_805AD26: cyc -= 2; r1 = ldr16(r3 + 8);
L_805AD28: cyc -= 2; SUBS(r0, r0, r1);
L_805AD2A: cyc -= 2; r4 = ldr16(r4 + 6);
L_805AD2C: cyc -= 2; ADDS(r0, r0, r4);
L_805AD2E: cyc -= 2; w16(r5 + 18, r0);
L_805AD30: cyc -= 2; { pc = 0x805AD48u; goto out; }
    pc = 0x805AD32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4368(void)
{
    REGS();
    switch (pc) {
    case 0x805AD3Cu: goto L_805AD3C;
    case 0x805AD3Eu: goto L_805AD3E;
    case 0x805AD40u: goto L_805AD40;
    case 0x805AD42u: goto L_805AD42;
    case 0x805AD44u: goto L_805AD44;
    case 0x805AD46u: goto L_805AD46;
    case 0x805AD48u: goto L_805AD48;
    default: goto bad;
    }
L_805AD3C: cyc -= 2; r0 = ldr16(r4 + 4);
L_805AD3E: cyc -= 2; w16(r5 + 16, r0);
L_805AD40: cyc -= 2; r0 = ldr16(r4 + 6);
L_805AD42: cyc -= 2; w16(r5 + 18, r0);
L_805AD44: cyc -= 2; r0 = 0x6u; NZ(r0);
L_805AD46: cyc -= 2; w8(r5 + 15, r0);
L_805AD48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AD4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4369(void)
{
    REGS();
    switch (pc) {
    case 0x805AD4Cu: goto L_805AD4C;
    case 0x805AD4Eu: goto L_805AD4E;
    case 0x805AD50u: goto L_805AD50;
    case 0x805AD52u: goto L_805AD52;
    case 0x805AD54u: goto L_805AD54;
    case 0x805AD56u: goto L_805AD56;
    case 0x805AD58u: goto L_805AD58;
    case 0x805AD5Au: goto L_805AD5A;
    case 0x805AD5Cu: goto L_805AD5C;
    case 0x805AD5Eu: goto L_805AD5E;
    case 0x805AD60u: goto L_805AD60;
    case 0x805AD62u: goto L_805AD62;
    case 0x805AD64u: goto L_805AD64;
    case 0x805AD66u: goto L_805AD66;
    case 0x805AD68u: goto L_805AD68;
    case 0x805AD6Au: goto L_805AD6A;
    case 0x805AD6Cu: goto L_805AD6C;
    case 0x805AD6Eu: goto L_805AD6E;
    case 0x805AD70u: goto L_805AD70;
    case 0x805AD72u: goto L_805AD72;
    case 0x805AD74u: goto L_805AD74;
    case 0x805AD76u: goto L_805AD76;
    case 0x805AD78u: goto L_805AD78;
    case 0x805AD7Au: goto L_805AD7A;
    case 0x805AD7Cu: goto L_805AD7C;
    case 0x805AD7Eu: goto L_805AD7E;
    case 0x805AD80u: goto L_805AD80;
    case 0x805AD82u: goto L_805AD82;
    case 0x805AD84u: goto L_805AD84;
    case 0x805AD86u: goto L_805AD86;
    case 0x805AD88u: goto L_805AD88;
    case 0x805AD8Au: goto L_805AD8A;
    case 0x805AD8Cu: goto L_805AD8C;
    case 0x805AD8Eu: goto L_805AD8E;
    case 0x805AD90u: goto L_805AD90;
    case 0x805AD92u: goto L_805AD92;
    case 0x805AD94u: goto L_805AD94;
    case 0x805AD96u: goto L_805AD96;
    case 0x805AD98u: goto L_805AD98;
    case 0x805AD9Au: goto L_805AD9A;
    case 0x805AD9Cu: goto L_805AD9C;
    case 0x805AD9Eu: goto L_805AD9E;
    case 0x805ADA0u: goto L_805ADA0;
    case 0x805ADA2u: goto L_805ADA2;
    case 0x805ADA4u: goto L_805ADA4;
    case 0x805ADA6u: goto L_805ADA6;
    case 0x805ADA8u: goto L_805ADA8;
    case 0x805ADAAu: goto L_805ADAA;
    case 0x805ADACu: goto L_805ADAC;
    case 0x805ADAEu: goto L_805ADAE;
    case 0x805ADB0u: goto L_805ADB0;
    case 0x805ADB2u: goto L_805ADB2;
    case 0x805ADB4u: goto L_805ADB4;
    case 0x805ADB6u: goto L_805ADB6;
    case 0x805ADB8u: goto L_805ADB8;
    case 0x805ADBAu: goto L_805ADBA;
    default: goto bad;
    }
L_805AD4C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805AD4E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805AD50: cyc -= 2; r0 = rd8(r5 + 11);
L_805AD52: cyc -= 2; CMP(r0, 0x0u);
L_805AD54: cyc -= 2; if (fz) goto L_805ADBA;
L_805AD56: cyc -= 2; r1 = ldr16(r5 + 48);
L_805AD58: cyc -= 2; r6 = 0x3000BF0u;
L_805AD5A: cyc -= 2; r2 = 0xAu; NZ(r2);
L_805AD5C: cyc -= 2; r0 = ldrsh(r6 + r2);
L_805AD5E: cyc -= 2; SUBS(r1, r1, r0);
L_805AD60: cyc -= 2; CMP(r1, 0x0u);
L_805AD62: cyc -= 2; if (fn == fv) goto L_805AD66;
L_805AD64: cyc -= 2; ADDS(r1, r1, 0x3u);
L_805AD66: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r4 = (u32)((s32)v >> 2); NZ(r4); }
L_805AD68: cyc -= 2; r1 = ldr16(r5 + 50);
L_805AD6A: cyc -= 2; r7 = 0xCu; NZ(r7);
L_805AD6C: cyc -= 2; r0 = ldrsh(r6 + r7);
L_805AD6E: cyc -= 2; SUBS(r1, r1, r0);
L_805AD70: cyc -= 2; CMP(r1, 0x0u);
L_805AD72: cyc -= 2; if (fn == fv) goto L_805AD76;
L_805AD74: cyc -= 2; ADDS(r1, r1, 0x3u);
L_805AD76: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r3 = (u32)((s32)v >> 2); NZ(r3); }
L_805AD78: cyc -= 2; r0 = 0xCu; NZ(r0);
L_805AD7A: cyc -= 2; SUBS(r0, 0u, r0);
L_805AD7C: cyc -= 2; CMP(r4, r0);
L_805AD7E: cyc -= 2; if (fn == fv) goto L_805AD82;
L_805AD80: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805AD82: cyc -= 2; CMP(r4, 0xCu);
L_805AD84: cyc -= 2; if (fz || fn != fv) goto L_805AD88;
L_805AD86: cyc -= 2; r4 = 0xCu; NZ(r4);
L_805AD88: cyc -= 2; CMP(r3, r0);
L_805AD8A: cyc -= 2; if (fn == fv) goto L_805AD8E;
L_805AD8C: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805AD8E: cyc -= 2; CMP(r3, 0xCu);
L_805AD90: cyc -= 2; if (fz || fn != fv) goto L_805AD94;
L_805AD92: cyc -= 2; r3 = 0xCu; NZ(r3);
L_805AD94: cyc -= 2; r2 = 0x3000F50u;
L_805AD96: cyc -= 2; r1 = ldr16(r2 + 0);
L_805AD98: cyc -= 2; r7 = 0x80u; NZ(r7);
L_805AD9A: cyc -= 2; { u32 v = r7; fc = (v >> 28) & 1; r7 = v << 4; NZ(r7); }
L_805AD9C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_805AD9E: cyc -= 2; r0 |= r1; NZ(r0);
L_805ADA0: cyc -= 2; w16(r2 + 0, r0);
L_805ADA2: cyc -= 2; r0 = ldr16(r5 + 52);
L_805ADA4: cyc -= 2; r1 = ldr16(r6 + 10);
L_805ADA6: cyc -= 2; ADDS(r0, r0, r1);
L_805ADA8: cyc -= 2; ADDS(r0, r0, r4);
L_805ADAA: cyc -= 2; w16(r6 + 42, r0);
L_805ADAC: cyc -= 2; w16(r2 + 46, r0);
L_805ADAE: cyc -= 2; r0 = ldr16(r5 + 54);
L_805ADB0: cyc -= 2; r7 = ldr16(r6 + 12);
L_805ADB2: cyc -= 2; ADDS(r0, r0, r7);
L_805ADB4: cyc -= 2; ADDS(r0, r0, r3);
L_805ADB6: cyc -= 2; w16(r6 + 46, r0);
L_805ADB8: cyc -= 2; w16(r2 + 48, r0);
L_805ADBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805ADBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4370(void)
{
    REGS();
    switch (pc) {
    case 0x805ADC4u: goto L_805ADC4;
    case 0x805ADC6u: goto L_805ADC6;
    case 0x805ADC8u: goto L_805ADC8;
    case 0x805ADCAu: goto L_805ADCA;
    case 0x805ADCCu: goto L_805ADCC;
    case 0x805ADCEu: goto L_805ADCE;
    case 0x805ADD0u: goto L_805ADD0;
    case 0x805ADD2u: goto L_805ADD2;
    case 0x805ADD4u: goto L_805ADD4;
    case 0x805ADD6u: goto L_805ADD6;
    case 0x805ADD8u: goto L_805ADD8;
    case 0x805ADDAu: goto L_805ADDA;
    case 0x805ADDCu: goto L_805ADDC;
    case 0x805ADDEu: goto L_805ADDE;
    case 0x805ADE0u: goto L_805ADE0;
    case 0x805ADE2u: goto L_805ADE2;
    case 0x805ADE4u: goto L_805ADE4;
    case 0x805ADE6u: goto L_805ADE6;
    case 0x805ADE8u: goto L_805ADE8;
    case 0x805ADEAu: goto L_805ADEA;
    case 0x805ADECu: goto L_805ADEC;
    case 0x805ADEEu: goto L_805ADEE;
    case 0x805ADF0u: goto L_805ADF0;
    case 0x805ADF2u: goto L_805ADF2;
    case 0x805ADF4u: goto L_805ADF4;
    case 0x805ADF6u: goto L_805ADF6;
    case 0x805ADF8u: goto L_805ADF8;
    case 0x805ADFAu: goto L_805ADFA;
    case 0x805ADFCu: goto L_805ADFC;
    case 0x805ADFEu: goto L_805ADFE;
    case 0x805AE00u: goto L_805AE00;
    case 0x805AE02u: goto L_805AE02;
    case 0x805AE04u: goto L_805AE04;
    case 0x805AE06u: goto L_805AE06;
    case 0x805AE08u: goto L_805AE08;
    case 0x805AE0Au: goto L_805AE0A;
    case 0x805AE0Cu: goto L_805AE0C;
    case 0x805AE0Eu: goto L_805AE0E;
    default: goto bad;
    }
L_805ADC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805ADC6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805ADC8: cyc -= 2; r0 = rd8(r1 + 11);
L_805ADCA: cyc -= 2; CMP(r0, 0x0u);
L_805ADCC: cyc -= 2; if (fz) goto L_805AE0E;
L_805ADCE: cyc -= 2; r1 = rd8(r1 + 10);
L_805ADD0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805ADD2: cyc -= 2; ADDS(r0, r0, r1);
L_805ADD4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805ADD6: cyc -= 2; r1 = 0x8107EB8u;
L_805ADD8: cyc -= 2; ADDS(r0, r0, r1);
L_805ADDA: cyc -= 2; r0 = ldr32(r0 + 12);
L_805ADDC: cyc -= 2; r0 = ldr32(r0 + 0);
L_805ADDE: cyc -= 2; r1 = 0x85A23D0u;
L_805ADE0: cyc -= 2; ADDS(r0, r0, r1);
L_805ADE2: cyc -= 2; r1 = 0x600F000u;
L_805ADE4: cyc -= 2; r4 = 0x80u; NZ(r4);
L_805ADE6: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_805ADE8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805ADEA: cyc -= 2; r14 = 0x8000DEEu;
L_805ADEC: cyc -= 2; { u32 t = r14 + 240; r14 = 0x805ADEFu; pc = t & ~1u; goto out; }
L_805ADEE: cyc -= 2; r1 = 0x3000F50u;
L_805ADF0: cyc -= 2; r0 = 0x1E07u;
L_805ADF2: cyc -= 2; w16(r1 + 44, r0);
L_805ADF4: cyc -= 2; r0 = ldr16(r1 + 0);
L_805ADF6: cyc -= 2; r4 |= r0; NZ(r4);
L_805ADF8: cyc -= 2; w16(r1 + 0, r4);
L_805ADFA: cyc -= 2; r2 = 0x3000BF0u;
L_805ADFC: cyc -= 2; r0 = ldr16(r2 + 42);
L_805ADFE: cyc -= 2; w16(r1 + 46, r0);
L_805AE00: cyc -= 2; r0 = ldr16(r2 + 46);
L_805AE02: cyc -= 2; w16(r1 + 48, r0);
L_805AE04: cyc -= 2; ADDS(r1, r1, 0x66u);
L_805AE06: cyc -= 2; r2 = ldr16(r1 + 0);
L_805AE08: cyc -= 2; r0 = 0xFFF7u;
L_805AE0A: cyc -= 2; r0 &= r2; NZ(r0);
L_805AE0C: cyc -= 2; w16(r1 + 0, r0);
L_805AE0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AE10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4371(void)
{
    REGS();
    switch (pc) {
    case 0x805AE2Cu: goto L_805AE2C;
    case 0x805AE2Eu: goto L_805AE2E;
    case 0x805AE30u: goto L_805AE30;
    case 0x805AE32u: goto L_805AE32;
    case 0x805AE34u: goto L_805AE34;
    case 0x805AE36u: goto L_805AE36;
    case 0x805AE38u: goto L_805AE38;
    case 0x805AE3Au: goto L_805AE3A;
    case 0x805AE3Cu: goto L_805AE3C;
    case 0x805AE3Eu: goto L_805AE3E;
    case 0x805AE40u: goto L_805AE40;
    case 0x805AE42u: goto L_805AE42;
    case 0x805AE44u: goto L_805AE44;
    case 0x805AE46u: goto L_805AE46;
    case 0x805AE48u: goto L_805AE48;
    case 0x805AE4Au: goto L_805AE4A;
    case 0x805AE4Cu: goto L_805AE4C;
    default: goto bad;
    }
L_805AE2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805AE2E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805AE30: cyc -= 2; r14 = 0x805DE34u;
L_805AE32: cyc -= 2; { u32 t = r14 + 1320; r14 = 0x805AE35u; pc = t & ~1u; goto out; }
L_805AE34: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805AE36: cyc -= 2; CMP(r1, 0x0u);
L_805AE38: cyc -= 2; if (fz) goto L_805AE4C;
L_805AE3A: cyc -= 2; r0 = 0x9u; NZ(r0);
L_805AE3C: cyc -= 2; w8(r1 + 8, r0);
L_805AE3E: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_805AE40: cyc -= 2; w8(r1 + 9, r0);
L_805AE42: cyc -= 2; w8(r1 + 10, r4);
L_805AE44: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805AE46: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805AE48: cyc -= 2; r14 = 0x805DE4Cu;
L_805AE4A: cyc -= 2; { u32 t = r14 + 1640; r14 = 0x805AE4Du; pc = t & ~1u; goto out; }
L_805AE4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AE4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4372(void)
{
    REGS();
    switch (pc) {
    case 0x805AE50u: goto L_805AE50;
    case 0x805AE52u: goto L_805AE52;
    case 0x805AE54u: goto L_805AE54;
    case 0x805AE56u: goto L_805AE56;
    case 0x805AE58u: goto L_805AE58;
    case 0x805AE5Au: goto L_805AE5A;
    case 0x805AE5Cu: goto L_805AE5C;
    case 0x805AE5Eu: goto L_805AE5E;
    case 0x805AE60u: goto L_805AE60;
    case 0x805AE62u: goto L_805AE62;
    case 0x805AE64u: goto L_805AE64;
    case 0x805AE66u: goto L_805AE66;
    case 0x805AE68u: goto L_805AE68;
    case 0x805AE6Au: goto L_805AE6A;
    case 0x805AE6Cu: goto L_805AE6C;
    case 0x805AE6Eu: goto L_805AE6E;
    case 0x805AE70u: goto L_805AE70;
    case 0x805AE72u: goto L_805AE72;
    case 0x805AE74u: goto L_805AE74;
    case 0x805AE76u: goto L_805AE76;
    case 0x805AE78u: goto L_805AE78;
    case 0x805AE7Au: goto L_805AE7A;
    case 0x805AE7Cu: goto L_805AE7C;
    case 0x805AE7Eu: goto L_805AE7E;
    case 0x805AE80u: goto L_805AE80;
    case 0x805AE82u: goto L_805AE82;
    case 0x805AE84u: goto L_805AE84;
    case 0x805AE86u: goto L_805AE86;
    case 0x805AE88u: goto L_805AE88;
    case 0x805AE8Au: goto L_805AE8A;
    case 0x805AE8Cu: goto L_805AE8C;
    case 0x805AE8Eu: goto L_805AE8E;
    case 0x805AE90u: goto L_805AE90;
    case 0x805AE92u: goto L_805AE92;
    case 0x805AE94u: goto L_805AE94;
    case 0x805AE96u: goto L_805AE96;
    case 0x805AE98u: goto L_805AE98;
    case 0x805AE9Au: goto L_805AE9A;
    case 0x805AE9Cu: goto L_805AE9C;
    case 0x805AE9Eu: goto L_805AE9E;
    case 0x805AEA0u: goto L_805AEA0;
    case 0x805AEA2u: goto L_805AEA2;
    case 0x805AEA4u: goto L_805AEA4;
    case 0x805AEA6u: goto L_805AEA6;
    case 0x805AEA8u: goto L_805AEA8;
    case 0x805AEAAu: goto L_805AEAA;
    case 0x805AEACu: goto L_805AEAC;
    case 0x805AEAEu: goto L_805AEAE;
    case 0x805AEB0u: goto L_805AEB0;
    case 0x805AEB2u: goto L_805AEB2;
    case 0x805AEB4u: goto L_805AEB4;
    case 0x805AEB6u: goto L_805AEB6;
    case 0x805AEB8u: goto L_805AEB8;
    case 0x805AEBAu: goto L_805AEBA;
    case 0x805AEBCu: goto L_805AEBC;
    case 0x805AEBEu: goto L_805AEBE;
    case 0x805AEC0u: goto L_805AEC0;
    case 0x805AEC2u: goto L_805AEC2;
    case 0x805AEC4u: goto L_805AEC4;
    case 0x805AEC6u: goto L_805AEC6;
    case 0x805AEC8u: goto L_805AEC8;
    case 0x805AECAu: goto L_805AECA;
    case 0x805AECCu: goto L_805AECC;
    case 0x805AECEu: goto L_805AECE;
    case 0x805AED0u: goto L_805AED0;
    case 0x805AED2u: goto L_805AED2;
    default: goto bad;
    }
L_805AE50: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805AE52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805AE54: cyc -= 2; r14 = 0x805DE58u;
L_805AE56: cyc -= 2; { u32 t = r14 + 1772; r14 = 0x805AE59u; pc = t & ~1u; goto out; }
L_805AE58: cyc -= 2; CMP(r0, 0x0u);
L_805AE5A: cyc -= 2; if (fz) goto L_805AE60;
L_805AE5C: cyc -= 2; r14 = 0x805DE60u;
L_805AE5E: cyc -= 2; { u32 t = r14 + 936; r14 = 0x805AE61u; pc = t & ~1u; goto out; }
L_805AE60: cyc -= 2; r0 = rd8(r4 + 10);
L_805AE62: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805AE64: cyc -= 2; r1 = 0x810837Cu;
L_805AE66: cyc -= 2; ADDS(r5, r0, r1);
L_805AE68: cyc -= 2; r0 = rd8(r4 + 12);
L_805AE6A: cyc -= 2; CMP(r0, 0x0u);
L_805AE6C: cyc -= 2; if (!fz) goto L_805AEBA;
L_805AE6E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805AE70: cyc -= 2; w8(r4 + 12, r0);
L_805AE72: cyc -= 2; r1 = rd8(r4 + 16);
L_805AE74: cyc -= 2; r0 = 0x20u; NZ(r0);
L_805AE76: cyc -= 2; r0 |= r1; NZ(r0);
L_805AE78: cyc -= 2; w8(r4 + 16, r0);
L_805AE7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805AE7C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805AE7E: cyc -= 2; r14 = 0x805CE82u;
L_805AE80: cyc -= 2; { u32 t = r14 + 4006; r14 = 0x805AE83u; pc = t & ~1u; goto out; }
L_805AE82: cyc -= 2; r0 = rd8(r4 + 10);
L_805AE84: cyc -= 2; CMP(r0, 0x0u);
L_805AE86: cyc -= 2; if (fz) goto L_805AE92;
L_805AE88: cyc -= 2; r1 = 0x805AF51u;
L_805AE8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805AE8C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805AE8E: cyc -= 2; r14 = 0x8051E92u;
L_805AE90: cyc -= 2; { u32 t = r14 + 2682; r14 = 0x805AE93u; pc = t & ~1u; goto out; }
L_805AE92: cyc -= 2; r0 = 0x3000BF0u;
L_805AE94: cyc -= 2; r1 = ldr16(r0 + 32);
L_805AE96: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805AE98: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805AE9A: cyc -= 2; SUBS(r1, r0, r1);
L_805AE9C: cyc -= 2; CMP(r1, 0x0u);
L_805AE9E: cyc -= 2; if (fn == fv) goto L_805AEA2;
L_805AEA0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805AEA2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805AEA4: cyc -= 2; r0 = ldrsb(r5 + r0);
L_805AEA6: cyc -= 2; ADDS(r0, r1, r0);
L_805AEA8: cyc -= 2; w32(r4 + 32, r0);
L_805AEAA: cyc -= 2; r1 = 0x81083A8u;
L_805AEAC: cyc -= 2; r0 = rd8(r5 + 1);
L_805AEAE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805AEB0: cyc -= 2; ADDS(r0, r0, r1);
L_805AEB2: cyc -= 2; r1 = ldr32(r0 + 0);
L_805AEB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805AEB6: cyc -= 2; r14 = 0x8000EBAu;
L_805AEB8: cyc -= 2; { u32 t = r14 + 130; r14 = 0x805AEBBu; pc = t & ~1u; goto out; }
L_805AEBA: cyc -= 2; r0 = 0x3000BF0u;
L_805AEBC: cyc -= 2; r0 = ldr16(r0 + 0);
L_805AEBE: cyc -= 2; CMP(r0, 0x0u);
L_805AEC0: cyc -= 2; if (!fz) goto L_805AED2;
L_805AEC2: cyc -= 2; r0 = 0x81083A8u;
L_805AEC4: cyc -= 2; r1 = rd8(r5 + 1);
L_805AEC6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805AEC8: cyc -= 2; ADDS(r1, r1, r0);
L_805AECA: cyc -= 2; r1 = ldr32(r1 + 0);
L_805AECC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805AECE: cyc -= 2; r14 = 0x8000ED2u;
L_805AED0: cyc -= 2; { u32 t = r14 + 106; r14 = 0x805AED3u; pc = t & ~1u; goto out; }
L_805AED2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AED4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4373(void)
{
    REGS();
    switch (pc) {
    case 0x805AEE4u: goto L_805AEE4;
    case 0x805AEE6u: goto L_805AEE6;
    case 0x805AEE8u: goto L_805AEE8;
    case 0x805AEEAu: goto L_805AEEA;
    case 0x805AEECu: goto L_805AEEC;
    case 0x805AEEEu: goto L_805AEEE;
    case 0x805AEF0u: goto L_805AEF0;
    case 0x805AEF2u: goto L_805AEF2;
    case 0x805AEF4u: goto L_805AEF4;
    case 0x805AEF6u: goto L_805AEF6;
    case 0x805AEF8u: goto L_805AEF8;
    case 0x805AEFAu: goto L_805AEFA;
    case 0x805AEFCu: goto L_805AEFC;
    case 0x805AEFEu: goto L_805AEFE;
    case 0x805AF00u: goto L_805AF00;
    case 0x805AF02u: goto L_805AF02;
    case 0x805AF04u: goto L_805AF04;
    case 0x805AF06u: goto L_805AF06;
    default: goto bad;
    }
L_805AEE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805AEE6: cyc -= 2; r4 = 0x3000F50u;
L_805AEE8: cyc -= 2; r3 = 0x3000BF0u;
L_805AEEA: cyc -= 2; r2 = 0xAu; NZ(r2);
L_805AEEC: cyc -= 2; r1 = ldrsh(r3 + r2);
L_805AEEE: cyc -= 2; r2 = ldr16(r3 + 6);
L_805AEF0: cyc -= 2; SUBS(r1, r1, r2);
L_805AEF2: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = (u32)((s32)v >> 2); NZ(r1); }
L_805AEF4: cyc -= 2; w16(r4 + 46, r1);
L_805AEF6: cyc -= 2; r2 = 0xCu; NZ(r2);
L_805AEF8: cyc -= 2; r1 = ldrsh(r3 + r2);
L_805AEFA: cyc -= 2; r2 = ldr16(r3 + 8);
L_805AEFC: cyc -= 2; SUBS(r1, r1, r2);
L_805AEFE: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
L_805AF00: cyc -= 2; r0 = ldr32(r0 + 32);
L_805AF02: cyc -= 2; ADDS(r0, r0, r1);
L_805AF04: cyc -= 2; w16(r4 + 48, r0);
L_805AF06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AF08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4374(void)
{
    REGS();
    switch (pc) {
    case 0x805AF10u: goto L_805AF10;
    case 0x805AF12u: goto L_805AF12;
    case 0x805AF14u: goto L_805AF14;
    case 0x805AF16u: goto L_805AF16;
    case 0x805AF18u: goto L_805AF18;
    case 0x805AF1Au: goto L_805AF1A;
    case 0x805AF1Cu: goto L_805AF1C;
    case 0x805AF1Eu: goto L_805AF1E;
    case 0x805AF20u: goto L_805AF20;
    case 0x805AF22u: goto L_805AF22;
    case 0x805AF24u: goto L_805AF24;
    case 0x805AF26u: goto L_805AF26;
    case 0x805AF28u: goto L_805AF28;
    case 0x805AF2Au: goto L_805AF2A;
    case 0x805AF2Cu: goto L_805AF2C;
    case 0x805AF2Eu: goto L_805AF2E;
    case 0x805AF30u: goto L_805AF30;
    case 0x805AF32u: goto L_805AF32;
    case 0x805AF34u: goto L_805AF34;
    case 0x805AF36u: goto L_805AF36;
    case 0x805AF38u: goto L_805AF38;
    case 0x805AF3Au: goto L_805AF3A;
    case 0x805AF3Cu: goto L_805AF3C;
    case 0x805AF3Eu: goto L_805AF3E;
    case 0x805AF40u: goto L_805AF40;
    case 0x805AF42u: goto L_805AF42;
    default: goto bad;
    }
L_805AF10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805AF12: cyc -= 2; r5 = 0x3000BF0u;
L_805AF14: cyc -= 2; r0 = 0xCu; NZ(r0);
L_805AF16: cyc -= 2; r1 = ldrsh(r5 + r0);
L_805AF18: cyc -= 2; r4 = ldr16(r5 + 8);
L_805AF1A: cyc -= 2; SUBS(r1, r1, r4);
L_805AF1C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805AF1E: cyc -= 2; ADDS(r0, r0, r1);
L_805AF20: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_805AF22: cyc -= 2; r1 = ldr16(r5 + 32);
L_805AF24: cyc -= 2; SUBS(r1, r1, 0xA0u);
L_805AF26: cyc -= 2; r14 = 0x7FFFF2Au;
L_805AF28: cyc -= 2; { u32 t = r14 + 4094; r14 = 0x805AF2Bu; pc = t & ~1u; goto out; }
L_805AF2A: cyc -= 2; r2 = 0x3000F50u;
L_805AF2C: cyc -= 2; ADDS(r4, r4, r0);
L_805AF2E: cyc -= 2; w16(r2 + 48, r4);
L_805AF30: cyc -= 2; r0 = ldr16(r5 + 30);
L_805AF32: cyc -= 2; r1 = 0xFFFFFF00u;
L_805AF34: cyc -= 2; ADDS(r0, r0, r1);
L_805AF36: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_805AF38: cyc -= 2; ADDS(r0, r0, r1);
L_805AF3A: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_805AF3C: cyc -= 2; r1 = ldr16(r5 + 10);
L_805AF3E: cyc -= 2; SUBS(r1, r1, r0);
L_805AF40: cyc -= 2; w16(r2 + 46, r1);
L_805AF42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AF44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4375(void)
{
    REGS();
    switch (pc) {
    case 0x805AF50u: goto L_805AF50;
    case 0x805AF52u: goto L_805AF52;
    case 0x805AF54u: goto L_805AF54;
    case 0x805AF56u: goto L_805AF56;
    case 0x805AF58u: goto L_805AF58;
    case 0x805AF5Au: goto L_805AF5A;
    case 0x805AF5Cu: goto L_805AF5C;
    case 0x805AF5Eu: goto L_805AF5E;
    case 0x805AF60u: goto L_805AF60;
    case 0x805AF62u: goto L_805AF62;
    case 0x805AF64u: goto L_805AF64;
    case 0x805AF66u: goto L_805AF66;
    case 0x805AF68u: goto L_805AF68;
    case 0x805AF6Au: goto L_805AF6A;
    case 0x805AF6Cu: goto L_805AF6C;
    case 0x805AF6Eu: goto L_805AF6E;
    case 0x805AF70u: goto L_805AF70;
    case 0x805AF72u: goto L_805AF72;
    case 0x805AF74u: goto L_805AF74;
    case 0x805AF76u: goto L_805AF76;
    case 0x805AF78u: goto L_805AF78;
    case 0x805AF7Au: goto L_805AF7A;
    case 0x805AF7Cu: goto L_805AF7C;
    case 0x805AF7Eu: goto L_805AF7E;
    case 0x805AF80u: goto L_805AF80;
    case 0x805AF82u: goto L_805AF82;
    case 0x805AF84u: goto L_805AF84;
    case 0x805AF86u: goto L_805AF86;
    case 0x805AF88u: goto L_805AF88;
    case 0x805AF8Au: goto L_805AF8A;
    case 0x805AF8Cu: goto L_805AF8C;
    case 0x805AF8Eu: goto L_805AF8E;
    case 0x805AF90u: goto L_805AF90;
    case 0x805AF92u: goto L_805AF92;
    case 0x805AF94u: goto L_805AF94;
    case 0x805AF96u: goto L_805AF96;
    case 0x805AF98u: goto L_805AF98;
    case 0x805AF9Au: goto L_805AF9A;
    case 0x805AF9Cu: goto L_805AF9C;
    case 0x805AF9Eu: goto L_805AF9E;
    case 0x805AFA0u: goto L_805AFA0;
    case 0x805AFA2u: goto L_805AFA2;
    case 0x805AFA4u: goto L_805AFA4;
    case 0x805AFA6u: goto L_805AFA6;
    case 0x805AFA8u: goto L_805AFA8;
    case 0x805AFAAu: goto L_805AFAA;
    case 0x805AFACu: goto L_805AFAC;
    case 0x805AFAEu: goto L_805AFAE;
    case 0x805AFB0u: goto L_805AFB0;
    case 0x805AFB2u: goto L_805AFB2;
    case 0x805AFB4u: goto L_805AFB4;
    case 0x805AFB6u: goto L_805AFB6;
    case 0x805AFB8u: goto L_805AFB8;
    case 0x805AFBAu: goto L_805AFBA;
    case 0x805AFBCu: goto L_805AFBC;
    case 0x805AFBEu: goto L_805AFBE;
    case 0x805AFC0u: goto L_805AFC0;
    default: goto bad;
    }
L_805AF50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805AF52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805AF54: cyc -= 2; r0 = rd8(r4 + 10);
L_805AF56: cyc -= 2; r14 = 0x805AF5Au;
L_805AF58: cyc -= 2; { u32 t = r14 + 18; r14 = 0x805AF5Bu; pc = t & ~1u; goto out; }
L_805AF5A: cyc -= 2; r0 = rd8(r4 + 10);
L_805AF5C: cyc -= 2; CMP(r0, 0x2u);
L_805AF5E: cyc -= 2; if (!fz) goto L_805AF64;
L_805AF60: cyc -= 2; r14 = 0x806BF64u;
L_805AF62: cyc -= 2; { u32 t = r14 + 3084; r14 = 0x805AF65u; pc = t & ~1u; goto out; }
L_805AF64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805AF66: cyc -= 2; r14 = 0x8059F6Au;
L_805AF68: cyc -= 2; { u32 t = r14 + 3814; r14 = 0x805AF6Bu; pc = t & ~1u; goto out; }
L_805AF6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805AF6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805AF6E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805AF70: cyc -= 2; r0 = 0x81083B0u;
L_805AF72: cyc -= 2; ADDS(r0, r5, r0);
L_805AF74: cyc -= 2; r0 = rd8(r0 + 0);
L_805AF76: cyc -= 2; r14 = 0x801CF7Au;
L_805AF78: cyc -= 2; { u32 t = r14 + 2218; r14 = 0x805AF7Bu; pc = t & ~1u; goto out; }
L_805AF7A: cyc -= 2; r4 = 0x3000F50u;
L_805AF7C: cyc -= 2; r0 = 0x1E07u;
L_805AF7E: cyc -= 2; w16(r4 + 44, r0);
L_805AF80: cyc -= 2; r1 = ldr16(r4 + 0);
L_805AF82: cyc -= 2; r2 = 0x80u; NZ(r2);
L_805AF84: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_805AF86: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805AF88: cyc -= 2; r0 |= r1; NZ(r0);
L_805AF8A: cyc -= 2; w16(r4 + 0, r0);
L_805AF8C: cyc -= 2; r2 = 0x3000BF0u;
L_805AF8E: cyc -= 2; r1 = 0xAu; NZ(r1);
L_805AF90: cyc -= 2; r0 = ldrsh(r2 + r1);
L_805AF92: cyc -= 2; r1 = ldr16(r2 + 6);
L_805AF94: cyc -= 2; SUBS(r0, r0, r1);
L_805AF96: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_805AF98: cyc -= 2; w16(r4 + 46, r0);
L_805AF9A: cyc -= 2; r1 = 0xCu; NZ(r1);
L_805AF9C: cyc -= 2; r0 = ldrsh(r2 + r1);
L_805AF9E: cyc -= 2; r1 = ldr16(r2 + 8);
L_805AFA0: cyc -= 2; SUBS(r0, r0, r1);
L_805AFA2: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r3 = (u32)((s32)v >> 1); NZ(r3); }
L_805AFA4: cyc -= 2; r1 = ldr16(r2 + 32);
L_805AFA6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805AFA8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805AFAA: cyc -= 2; SUBS(r2, r0, r1);
L_805AFAC: cyc -= 2; CMP(r2, 0x0u);
L_805AFAE: cyc -= 2; if (fn == fv) goto L_805AFB2;
L_805AFB0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805AFB2: cyc -= 2; r0 = 0x8108398u;
L_805AFB4: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805AFB6: cyc -= 2; ADDS(r1, r1, r0);
L_805AFB8: cyc -= 2; ADDS(r0, r3, r2);
L_805AFBA: cyc -= 2; r1 = ldr16(r1 + 0);
L_805AFBC: cyc -= 2; ADDS(r0, r0, r1);
L_805AFBE: cyc -= 2; w16(r4 + 48, r0);
L_805AFC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AFC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4376(void)
{
    REGS();
    switch (pc) {
    case 0x805AFD8u: goto L_805AFD8;
    case 0x805AFDAu: goto L_805AFDA;
    case 0x805AFDCu: goto L_805AFDC;
    case 0x805AFDEu: goto L_805AFDE;
    case 0x805AFE0u: goto L_805AFE0;
    case 0x805AFE2u: goto L_805AFE2;
    case 0x805AFE4u: goto L_805AFE4;
    case 0x805AFE6u: goto L_805AFE6;
    case 0x805AFE8u: goto L_805AFE8;
    default: goto bad;
    }
L_805AFD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805AFDA: cyc -= 2; r2 = 0x81083B8u;
L_805AFDC: cyc -= 2; r1 = rd8(r0 + 12);
L_805AFDE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805AFE0: cyc -= 2; ADDS(r1, r1, r2);
L_805AFE2: cyc -= 2; r1 = ldr32(r1 + 0);
L_805AFE4: cyc -= 2; r14 = 0x7FFFFE8u;
L_805AFE6: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x805AFE9u; pc = t & ~1u; goto out; }
L_805AFE8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AFEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4377(void)
{
    REGS();
    switch (pc) {
    case 0x805AFF0u: goto L_805AFF0;
    case 0x805AFF2u: goto L_805AFF2;
    case 0x805AFF4u: goto L_805AFF4;
    case 0x805AFF6u: goto L_805AFF6;
    case 0x805AFF8u: goto L_805AFF8;
    case 0x805AFFAu: goto L_805AFFA;
    case 0x805AFFCu: goto L_805AFFC;
    case 0x805AFFEu: goto L_805AFFE;
    case 0x805B000u: goto L_805B000;
    case 0x805B002u: goto L_805B002;
    case 0x805B004u: goto L_805B004;
    case 0x805B006u: goto L_805B006;
    case 0x805B008u: goto L_805B008;
    case 0x805B00Au: goto L_805B00A;
    case 0x805B00Cu: goto L_805B00C;
    case 0x805B00Eu: goto L_805B00E;
    case 0x805B010u: goto L_805B010;
    case 0x805B012u: goto L_805B012;
    case 0x805B014u: goto L_805B014;
    case 0x805B016u: goto L_805B016;
    case 0x805B018u: goto L_805B018;
    case 0x805B01Au: goto L_805B01A;
    case 0x805B01Cu: goto L_805B01C;
    case 0x805B01Eu: goto L_805B01E;
    case 0x805B020u: goto L_805B020;
    case 0x805B022u: goto L_805B022;
    case 0x805B024u: goto L_805B024;
    case 0x805B026u: goto L_805B026;
    case 0x805B028u: goto L_805B028;
    case 0x805B02Au: goto L_805B02A;
    case 0x805B02Cu: goto L_805B02C;
    case 0x805B02Eu: goto L_805B02E;
    case 0x805B030u: goto L_805B030;
    case 0x805B032u: goto L_805B032;
    case 0x805B034u: goto L_805B034;
    case 0x805B036u: goto L_805B036;
    case 0x805B038u: goto L_805B038;
    case 0x805B03Au: goto L_805B03A;
    case 0x805B03Cu: goto L_805B03C;
    case 0x805B03Eu: goto L_805B03E;
    case 0x805B040u: goto L_805B040;
    case 0x805B042u: goto L_805B042;
    case 0x805B044u: goto L_805B044;
    case 0x805B046u: goto L_805B046;
    case 0x805B048u: goto L_805B048;
    case 0x805B04Au: goto L_805B04A;
    case 0x805B04Cu: goto L_805B04C;
    case 0x805B04Eu: goto L_805B04E;
    case 0x805B050u: goto L_805B050;
    default: goto bad;
    }
L_805AFF0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805AFF2: cyc -= 2; w8(r0 + 12, r1);
L_805AFF4: cyc -= 2; w8(r0 + 14, r1);
L_805AFF6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_805AFF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805AFFA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805AFFC: cyc -= 2; r0 = rd8(r1 + 14);
L_805AFFE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805B000: cyc -= 2; w8(r1 + 14, r0);
L_805B002: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805B004: cyc -= 2; CMP(r0, 0x0u);
L_805B006: cyc -= 2; if (!fz) goto L_805B050;
L_805B008: cyc -= 2; r0 = 0xFu; NZ(r0);
L_805B00A: cyc -= 2; w8(r1 + 14, r0);
L_805B00C: cyc -= 2; r0 = 0x19u; NZ(r0);
L_805B00E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805B010: cyc -= 2; r14 = 0x804A014u;
L_805B012: cyc -= 2; { u32 t = r14 + 1896; r14 = 0x805B015u; pc = t & ~1u; goto out; }
L_805B014: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805B016: cyc -= 2; CMP(r5, 0x0u);
L_805B018: cyc -= 2; if (fz) goto L_805B050;
L_805B01A: cyc -= 2; r14 = 0x800001Eu;
L_805B01C: cyc -= 2; { u32 t = r14 + 3706; r14 = 0x805B01Fu; pc = t & ~1u; goto out; }
L_805B01E: cyc -= 2; r4 = 0x3000BF0u;
L_805B020: cyc -= 2; r2 = 0x81083C0u;
L_805B022: cyc -= 2; r1 = 0x7u; NZ(r1);
L_805B024: cyc -= 2; r1 &= r0; NZ(r1);
L_805B026: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805B028: cyc -= 2; ADDS(r1, r1, r2);
L_805B02A: cyc -= 2; r0 = ldr16(r1 + 0);
L_805B02C: cyc -= 2; ADDS(r0, r0, 0x78u);
L_805B02E: cyc -= 2; r1 = ldr16(r4 + 10);
L_805B030: cyc -= 2; ADDS(r0, r0, r1);
L_805B032: cyc -= 2; w16(r5 + 46, r0);
L_805B034: cyc -= 2; r14 = 0x8000038u;
L_805B036: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x805B039u; pc = t & ~1u; goto out; }
L_805B038: cyc -= 2; r2 = 0x81083D0u;
L_805B03A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805B03C: cyc -= 2; r1 &= r0; NZ(r1);
L_805B03E: cyc -= 2; ADDS(r1, r1, r2);
L_805B040: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805B042: cyc -= 2; r0 = ldrsb(r1 + r0);
L_805B044: cyc -= 2; ADDS(r0, r0, 0x50u);
L_805B046: cyc -= 2; r4 = ldr16(r4 + 12);
L_805B048: cyc -= 2; ADDS(r0, r0, r4);
L_805B04A: cyc -= 2; w16(r5 + 50, r0);
L_805B04C: cyc -= 2; r0 = 0xFF38u;
L_805B04E: cyc -= 2; w16(r5 + 54, r0);
L_805B050: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B052u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4378(void)
{
    REGS();
    switch (pc) {
    case 0x805B064u: goto L_805B064;
    case 0x805B066u: goto L_805B066;
    case 0x805B068u: goto L_805B068;
    case 0x805B06Au: goto L_805B06A;
    case 0x805B06Cu: goto L_805B06C;
    case 0x805B06Eu: goto L_805B06E;
    case 0x805B070u: goto L_805B070;
    case 0x805B072u: goto L_805B072;
    case 0x805B074u: goto L_805B074;
    default: goto bad;
    }
L_805B064: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805B066: cyc -= 2; r2 = 0x81083D4u;
L_805B068: cyc -= 2; r1 = rd8(r0 + 12);
L_805B06A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805B06C: cyc -= 2; ADDS(r1, r1, r2);
L_805B06E: cyc -= 2; r1 = ldr32(r1 + 0);
L_805B070: cyc -= 2; r14 = 0x8000074u;
L_805B072: cyc -= 2; { u32 t = r14 + 3784; r14 = 0x805B075u; pc = t & ~1u; goto out; }
L_805B074: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B076u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4379(void)
{
    REGS();
    switch (pc) {
    case 0x805B07Cu: goto L_805B07C;
    case 0x805B07Eu: goto L_805B07E;
    case 0x805B080u: goto L_805B080;
    case 0x805B082u: goto L_805B082;
    case 0x805B084u: goto L_805B084;
    case 0x805B086u: goto L_805B086;
    case 0x805B088u: goto L_805B088;
    case 0x805B08Au: goto L_805B08A;
    case 0x805B08Cu: goto L_805B08C;
    case 0x805B08Eu: goto L_805B08E;
    case 0x805B090u: goto L_805B090;
    case 0x805B092u: goto L_805B092;
    case 0x805B094u: goto L_805B094;
    case 0x805B096u: goto L_805B096;
    case 0x805B098u: goto L_805B098;
    case 0x805B09Au: goto L_805B09A;
    case 0x805B09Cu: goto L_805B09C;
    case 0x805B09Eu: goto L_805B09E;
    case 0x805B0A0u: goto L_805B0A0;
    case 0x805B0A2u: goto L_805B0A2;
    case 0x805B0A4u: goto L_805B0A4;
    case 0x805B0A6u: goto L_805B0A6;
    case 0x805B0A8u: goto L_805B0A8;
    case 0x805B0AAu: goto L_805B0AA;
    case 0x805B0ACu: goto L_805B0AC;
    case 0x805B0AEu: goto L_805B0AE;
    case 0x805B0B0u: goto L_805B0B0;
    case 0x805B0B2u: goto L_805B0B2;
    default: goto bad;
    }
L_805B07C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805B07E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_805B080: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805B082: cyc -= 2; w8(r0 + 12, r1);
L_805B084: cyc -= 2; r3 = 0x3000F50u;
L_805B086: cyc -= 2; r2 = ldr16(r3 + 0);
L_805B088: cyc -= 2; r5 = 0x80u; NZ(r5);
L_805B08A: cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
L_805B08C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805B08E: cyc -= 2; r1 |= r2; NZ(r1);
L_805B090: cyc -= 2; w16(r3 + 0, r1);
L_805B092: cyc -= 2; r2 = 0x81083DCu;
L_805B094: cyc -= 2; r1 = rd8(r0 + 10);
L_805B096: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805B098: cyc -= 2; ADDS(r1, r1, r2);
L_805B09A: cyc -= 2; r1 = ldr16(r1 + 0);
L_805B09C: cyc -= 2; w16(r3 + 44, r1);
L_805B09E: cyc -= 2; r1 = 0x3000BF0u;
L_805B0A0: cyc -= 2; w32(r1 + 44, r4);
L_805B0A2: cyc -= 2; w32(r1 + 40, r4);
L_805B0A4: cyc -= 2; r0 = rd8(r0 + 10);
L_805B0A6: cyc -= 2; CMP(r0, 0x0u);
L_805B0A8: cyc -= 2; if (fz) goto L_805B0AE;
L_805B0AA: cyc -= 2; CMP(r0, 0x1u);
L_805B0AC: cyc -= 2; if (fz) { pc = 0x805B0C0u; goto out; }
L_805B0AE: cyc -= 2; w16(r3 + 48, r4);
L_805B0B0: cyc -= 2; w16(r3 + 46, r4);
L_805B0B2: cyc -= 2; { pc = 0x805B0D0u; goto out; }
    pc = 0x805B0B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4380(void)
{
    REGS();
    switch (pc) {
    case 0x805B0C0u: goto L_805B0C0;
    case 0x805B0C2u: goto L_805B0C2;
    case 0x805B0C4u: goto L_805B0C4;
    case 0x805B0C6u: goto L_805B0C6;
    case 0x805B0C8u: goto L_805B0C8;
    case 0x805B0CAu: goto L_805B0CA;
    case 0x805B0CCu: goto L_805B0CC;
    case 0x805B0CEu: goto L_805B0CE;
    case 0x805B0D0u: goto L_805B0D0;
    default: goto bad;
    }
L_805B0C0: cyc -= 2; r0 = ldr16(r1 + 42);
L_805B0C2: cyc -= 2; r2 = ldr16(r1 + 10);
L_805B0C4: cyc -= 2; ADDS(r0, r0, r2);
L_805B0C6: cyc -= 2; w16(r3 + 46, r0);
L_805B0C8: cyc -= 2; r0 = ldr16(r1 + 46);
L_805B0CA: cyc -= 2; r1 = ldr16(r1 + 12);
L_805B0CC: cyc -= 2; ADDS(r0, r0, r1);
L_805B0CE: cyc -= 2; w16(r3 + 48, r0);
L_805B0D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B0D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4381(void)
{
    REGS();
    switch (pc) {
    case 0x805B0D4u: goto L_805B0D4;
    case 0x805B0D6u: goto L_805B0D6;
    case 0x805B0D8u: goto L_805B0D8;
    case 0x805B0DAu: goto L_805B0DA;
    case 0x805B0DCu: goto L_805B0DC;
    case 0x805B0DEu: goto L_805B0DE;
    case 0x805B0E0u: goto L_805B0E0;
    case 0x805B0E2u: goto L_805B0E2;
    case 0x805B0E4u: goto L_805B0E4;
    case 0x805B0E6u: goto L_805B0E6;
    case 0x805B0E8u: goto L_805B0E8;
    case 0x805B0EAu: goto L_805B0EA;
    case 0x805B0ECu: goto L_805B0EC;
    case 0x805B0EEu: goto L_805B0EE;
    case 0x805B0F0u: goto L_805B0F0;
    case 0x805B0F2u: goto L_805B0F2;
    case 0x805B0F4u: goto L_805B0F4;
    case 0x805B0F6u: goto L_805B0F6;
    case 0x805B0F8u: goto L_805B0F8;
    case 0x805B0FAu: goto L_805B0FA;
    default: goto bad;
    }
L_805B0D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805B0D6: cyc -= 2; r0 = rd8(r0 + 10);
L_805B0D8: cyc -= 2; CMP(r0, 0x1u);
L_805B0DA: cyc -= 2; if (!fz) goto L_805B0FA;
L_805B0DC: cyc -= 2; r1 = 0x3000BF0u;
L_805B0DE: cyc -= 2; r0 = ldr32(r1 + 40);
L_805B0E0: cyc -= 2; r2 = 0x80u; NZ(r2);
L_805B0E2: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_805B0E4: cyc -= 2; ADDS(r0, r0, r2);
L_805B0E6: cyc -= 2; w32(r1 + 40, r0);
L_805B0E8: cyc -= 2; r2 = 0x3000F50u;
L_805B0EA: cyc -= 2; r0 = ldr16(r1 + 42);
L_805B0EC: cyc -= 2; r3 = ldr16(r1 + 10);
L_805B0EE: cyc -= 2; ADDS(r0, r0, r3);
L_805B0F0: cyc -= 2; w16(r2 + 46, r0);
L_805B0F2: cyc -= 2; r0 = ldr16(r1 + 46);
L_805B0F4: cyc -= 2; r1 = ldr16(r1 + 12);
L_805B0F6: cyc -= 2; ADDS(r0, r0, r1);
L_805B0F8: cyc -= 2; w16(r2 + 48, r0);
L_805B0FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B0FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4382(void)
{
    REGS();
    switch (pc) {
    case 0x805B104u: goto L_805B104;
    case 0x805B106u: goto L_805B106;
    case 0x805B108u: goto L_805B108;
    case 0x805B10Au: goto L_805B10A;
    case 0x805B10Cu: goto L_805B10C;
    case 0x805B10Eu: goto L_805B10E;
    case 0x805B110u: goto L_805B110;
    case 0x805B112u: goto L_805B112;
    case 0x805B114u: goto L_805B114;
    default: goto bad;
    }
L_805B104: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805B106: cyc -= 2; r2 = 0x81083E0u;
L_805B108: cyc -= 2; r1 = rd8(r0 + 12);
L_805B10A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805B10C: cyc -= 2; ADDS(r1, r1, r2);
L_805B10E: cyc -= 2; r1 = ldr32(r1 + 0);
L_805B110: cyc -= 2; r14 = 0x8000114u;
L_805B112: cyc -= 2; { u32 t = r14 + 3624; r14 = 0x805B115u; pc = t & ~1u; goto out; }
L_805B114: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B116u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4383(void)
{
    REGS();
    switch (pc) {
    case 0x805B11Cu: goto L_805B11C;
    case 0x805B11Eu: goto L_805B11E;
    case 0x805B120u: goto L_805B120;
    case 0x805B122u: goto L_805B122;
    case 0x805B124u: goto L_805B124;
    case 0x805B126u: goto L_805B126;
    case 0x805B128u: goto L_805B128;
    case 0x805B12Au: goto L_805B12A;
    case 0x805B12Cu: goto L_805B12C;
    case 0x805B12Eu: goto L_805B12E;
    case 0x805B130u: goto L_805B130;
    case 0x805B132u: goto L_805B132;
    case 0x805B134u: goto L_805B134;
    case 0x805B136u: goto L_805B136;
    case 0x805B138u: goto L_805B138;
    case 0x805B13Au: goto L_805B13A;
    case 0x805B13Cu: goto L_805B13C;
    case 0x805B13Eu: goto L_805B13E;
    case 0x805B140u: goto L_805B140;
    case 0x805B142u: goto L_805B142;
    case 0x805B144u: goto L_805B144;
    case 0x805B146u: goto L_805B146;
    case 0x805B148u: goto L_805B148;
    case 0x805B14Au: goto L_805B14A;
    case 0x805B14Cu: goto L_805B14C;
    case 0x805B14Eu: goto L_805B14E;
    case 0x805B150u: goto L_805B150;
    case 0x805B152u: goto L_805B152;
    case 0x805B154u: goto L_805B154;
    case 0x805B156u: goto L_805B156;
    case 0x805B158u: goto L_805B158;
    case 0x805B15Au: goto L_805B15A;
    default: goto bad;
    }
L_805B11C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805B11E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805B120: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805B122: cyc -= 2; w8(r4 + 12, r0);
L_805B124: cyc -= 2; r1 = ldr16(r4 + 52);
L_805B126: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_805B128: cyc -= 2; w16(r4 + 52, r1);
L_805B12A: cyc -= 2; r0 = ldr16(r4 + 56);
L_805B12C: cyc -= 2; ADDS(r0, r0, r1);
L_805B12E: cyc -= 2; w16(r4 + 56, r0);
L_805B130: cyc -= 2; r1 = ldr16(r4 + 54);
L_805B132: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_805B134: cyc -= 2; w16(r4 + 54, r1);
L_805B136: cyc -= 2; r0 = ldr16(r4 + 58);
L_805B138: cyc -= 2; ADDS(r0, r0, r1);
L_805B13A: cyc -= 2; w16(r4 + 58, r0);
L_805B13C: cyc -= 2; r0 = rd8(r4 + 10);
L_805B13E: cyc -= 2; CMP(r0, 0x0u);
L_805B140: cyc -= 2; if (!fz) goto L_805B154;
L_805B142: cyc -= 2; r0 = ldr16(r4 + 62);
L_805B144: cyc -= 2; r14 = 0x807C148u;
L_805B146: cyc -= 2; { u32 t = r14 + 1216; r14 = 0x805B149u; pc = t & ~1u; goto out; }
L_805B148: cyc -= 2; CMP(r0, 0x0u);
L_805B14A: cyc -= 2; if (fz) goto L_805B154;
L_805B14C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B14E: cyc -= 2; r14 = 0x805E152u;
L_805B150: cyc -= 2; { u32 t = r14 + 566; r14 = 0x805B153u; pc = t & ~1u; goto out; }
L_805B152: cyc -= 2; goto L_805B15A;
L_805B154: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B156: cyc -= 2; r14 = 0x805B15Au;
L_805B158: cyc -= 2; { u32 t = r14 + 2; r14 = 0x805B15Bu; pc = t & ~1u; goto out; }
L_805B15A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B15Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4384(void)
{
    REGS();
    switch (pc) {
    case 0x805B15Cu: goto L_805B15C;
    case 0x805B15Eu: goto L_805B15E;
    case 0x805B160u: goto L_805B160;
    case 0x805B162u: goto L_805B162;
    case 0x805B164u: goto L_805B164;
    case 0x805B166u: goto L_805B166;
    case 0x805B168u: goto L_805B168;
    case 0x805B16Au: goto L_805B16A;
    case 0x805B16Cu: goto L_805B16C;
    case 0x805B16Eu: goto L_805B16E;
    case 0x805B170u: goto L_805B170;
    case 0x805B172u: goto L_805B172;
    case 0x805B174u: goto L_805B174;
    case 0x805B176u: goto L_805B176;
    case 0x805B178u: goto L_805B178;
    case 0x805B17Au: goto L_805B17A;
    case 0x805B17Cu: goto L_805B17C;
    case 0x805B17Eu: goto L_805B17E;
    case 0x805B180u: goto L_805B180;
    case 0x805B182u: goto L_805B182;
    case 0x805B184u: goto L_805B184;
    case 0x805B186u: goto L_805B186;
    case 0x805B188u: goto L_805B188;
    case 0x805B18Au: goto L_805B18A;
    case 0x805B18Cu: goto L_805B18C;
    case 0x805B18Eu: goto L_805B18E;
    default: goto bad;
    }
L_805B15C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805B15E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805B160: cyc -= 2; r1 = 0x38u; NZ(r1);
L_805B162: cyc -= 2; r0 = ldrsh(r4 + r1);
L_805B164: cyc -= 2; r2 = 0x3Au; NZ(r2);
L_805B166: cyc -= 2; r1 = ldrsh(r4 + r2);
L_805B168: cyc -= 2; r2 = ldr16(r4 + 52);
L_805B16A: cyc -= 2; r3 = ldr16(r4 + 54);
L_805B16C: cyc -= 2; r14 = 0x8002170u;
L_805B16E: cyc -= 2; { u32 t = r14 + 2166; r14 = 0x805B171u; pc = t & ~1u; goto out; }
L_805B170: cyc -= 2; CMP(r0, 0x0u);
L_805B172: cyc -= 2; if (fz) goto L_805B188;
L_805B174: cyc -= 2; r0 = ldr16(r4 + 62);
L_805B176: cyc -= 2; r14 = 0x807C17Au;
L_805B178: cyc -= 2; { u32 t = r14 + 1394; r14 = 0x805B17Bu; pc = t & ~1u; goto out; }
L_805B17A: cyc -= 2; r0 = rd8(r4 + 10);
L_805B17C: cyc -= 2; CMP(r0, 0x0u);
L_805B17E: cyc -= 2; if (!fz) goto L_805B18E;
L_805B180: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B182: cyc -= 2; r14 = 0x805E186u;
L_805B184: cyc -= 2; { u32 t = r14 + 514; r14 = 0x805B187u; pc = t & ~1u; goto out; }
L_805B186: cyc -= 2; goto L_805B18E;
L_805B188: cyc -= 2; r0 = ldr16(r4 + 62);
L_805B18A: cyc -= 2; r14 = 0x807C18Eu;
L_805B18C: cyc -= 2; { u32 t = r14 + 1502; r14 = 0x805B18Fu; pc = t & ~1u; goto out; }
L_805B18E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B190u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4385(void)
{
    REGS();
    switch (pc) {
    case 0x805B190u: goto L_805B190;
    case 0x805B192u: goto L_805B192;
    case 0x805B194u: goto L_805B194;
    case 0x805B196u: goto L_805B196;
    case 0x805B198u: goto L_805B198;
    case 0x805B19Au: goto L_805B19A;
    case 0x805B19Cu: goto L_805B19C;
    case 0x805B19Eu: goto L_805B19E;
    case 0x805B1A0u: goto L_805B1A0;
    default: goto bad;
    }
L_805B190: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805B192: cyc -= 2; r2 = 0x81083E8u;
L_805B194: cyc -= 2; r1 = rd8(r0 + 12);
L_805B196: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805B198: cyc -= 2; ADDS(r1, r1, r2);
L_805B19A: cyc -= 2; r1 = ldr32(r1 + 0);
L_805B19C: cyc -= 2; r14 = 0x80001A0u;
L_805B19E: cyc -= 2; { u32 t = r14 + 3484; r14 = 0x805B1A1u; pc = t & ~1u; goto out; }
L_805B1A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B1A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4386(void)
{
    REGS();
    switch (pc) {
    case 0x805B1A8u: goto L_805B1A8;
    case 0x805B1AAu: goto L_805B1AA;
    case 0x805B1ACu: goto L_805B1AC;
    case 0x805B1AEu: goto L_805B1AE;
    case 0x805B1B0u: goto L_805B1B0;
    case 0x805B1B2u: goto L_805B1B2;
    case 0x805B1B4u: goto L_805B1B4;
    case 0x805B1B6u: goto L_805B1B6;
    case 0x805B1B8u: goto L_805B1B8;
    case 0x805B1BAu: goto L_805B1BA;
    case 0x805B1BCu: goto L_805B1BC;
    case 0x805B1BEu: goto L_805B1BE;
    case 0x805B1C0u: goto L_805B1C0;
    case 0x805B1C2u: goto L_805B1C2;
    case 0x805B1C4u: goto L_805B1C4;
    case 0x805B1C6u: goto L_805B1C6;
    case 0x805B1C8u: goto L_805B1C8;
    case 0x805B1CAu: goto L_805B1CA;
    case 0x805B1CCu: goto L_805B1CC;
    case 0x805B1CEu: goto L_805B1CE;
    case 0x805B1D0u: goto L_805B1D0;
    case 0x805B1D2u: goto L_805B1D2;
    case 0x805B1D4u: goto L_805B1D4;
    case 0x805B1D6u: goto L_805B1D6;
    case 0x805B1D8u: goto L_805B1D8;
    case 0x805B1DAu: goto L_805B1DA;
    case 0x805B1DCu: goto L_805B1DC;
    default: goto bad;
    }
L_805B1A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805B1AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805B1AC: cyc -= 2; r0 = ldr16(r4 + 62);
L_805B1AE: cyc -= 2; r14 = 0x807C1B2u;
L_805B1B0: cyc -= 2; { u32 t = r14 + 1110; r14 = 0x805B1B3u; pc = t & ~1u; goto out; }
L_805B1B2: cyc -= 2; CMP(r0, 0x0u);
L_805B1B4: cyc -= 2; if (fz) goto L_805B1BA;
L_805B1B6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805B1B8: cyc -= 2; w8(r4 + 11, r0);
L_805B1BA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805B1BC: cyc -= 2; w8(r4 + 12, r0);
L_805B1BE: cyc -= 2; r1 = ldr16(r4 + 56);
L_805B1C0: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_805B1C2: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
L_805B1C4: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_805B1C6: cyc -= 2; r1 &= r2; NZ(r1);
L_805B1C8: cyc -= 2; r0 = ldr16(r4 + 58);
L_805B1CA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_805B1CC: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
L_805B1CE: cyc -= 2; r0 &= r2; NZ(r0);
L_805B1D0: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805B1D2: cyc -= 2; r1 |= r0; NZ(r1);
L_805B1D4: cyc -= 2; w16(r4 + 56, r1);
L_805B1D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B1D8: cyc -= 2; r14 = 0x805B1DCu;
L_805B1DA: cyc -= 2; { u32 t = r14 + 56; r14 = 0x805B1DDu; pc = t & ~1u; goto out; }
L_805B1DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B1DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4387(void)
{
    REGS();
    switch (pc) {
    case 0x805B1E0u: goto L_805B1E0;
    case 0x805B1E2u: goto L_805B1E2;
    case 0x805B1E4u: goto L_805B1E4;
    case 0x805B1E6u: goto L_805B1E6;
    case 0x805B1E8u: goto L_805B1E8;
    case 0x805B1EAu: goto L_805B1EA;
    case 0x805B1ECu: goto L_805B1EC;
    case 0x805B1EEu: goto L_805B1EE;
    case 0x805B1F0u: goto L_805B1F0;
    case 0x805B1F2u: goto L_805B1F2;
    case 0x805B1F4u: goto L_805B1F4;
    case 0x805B1F6u: goto L_805B1F6;
    case 0x805B1F8u: goto L_805B1F8;
    case 0x805B1FAu: goto L_805B1FA;
    case 0x805B1FCu: goto L_805B1FC;
    case 0x805B1FEu: goto L_805B1FE;
    case 0x805B200u: goto L_805B200;
    case 0x805B202u: goto L_805B202;
    case 0x805B204u: goto L_805B204;
    case 0x805B206u: goto L_805B206;
    case 0x805B208u: goto L_805B208;
    case 0x805B20Au: goto L_805B20A;
    case 0x805B20Cu: goto L_805B20C;
    case 0x805B20Eu: goto L_805B20E;
    case 0x805B210u: goto L_805B210;
    default: goto bad;
    }
L_805B1E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805B1E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805B1E4: cyc -= 2; r0 = ldr16(r4 + 62);
L_805B1E6: cyc -= 2; r14 = 0x807C1EAu;
L_805B1E8: cyc -= 2; { u32 t = r14 + 1054; r14 = 0x805B1EBu; pc = t & ~1u; goto out; }
L_805B1EA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805B1EC: cyc -= 2; CMP(r1, 0x0u);
L_805B1EE: cyc -= 2; if (fz) goto L_805B202;
L_805B1F0: cyc -= 2; r0 = rd8(r4 + 11);
L_805B1F2: cyc -= 2; CMP(r0, 0x0u);
L_805B1F4: cyc -= 2; if (!fz) goto L_805B210;
L_805B1F6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805B1F8: cyc -= 2; w8(r4 + 11, r0);
L_805B1FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B1FC: cyc -= 2; r14 = 0x805B200u;
L_805B1FE: cyc -= 2; { u32 t = r14 + 20; r14 = 0x805B201u; pc = t & ~1u; goto out; }
L_805B200: cyc -= 2; goto L_805B210;
L_805B202: cyc -= 2; r0 = rd8(r4 + 11);
L_805B204: cyc -= 2; CMP(r0, 0x1u);
L_805B206: cyc -= 2; if (!fz) goto L_805B210;
L_805B208: cyc -= 2; w8(r4 + 11, r1);
L_805B20A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B20C: cyc -= 2; r14 = 0x805B210u;
L_805B20E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x805B211u; pc = t & ~1u; goto out; }
L_805B210: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4388(void)
{
    REGS();
    switch (pc) {
    case 0x805B214u: goto L_805B214;
    case 0x805B216u: goto L_805B216;
    case 0x805B218u: goto L_805B218;
    case 0x805B21Au: goto L_805B21A;
    case 0x805B21Cu: goto L_805B21C;
    case 0x805B21Eu: goto L_805B21E;
    case 0x805B220u: goto L_805B220;
    case 0x805B222u: goto L_805B222;
    case 0x805B224u: goto L_805B224;
    case 0x805B226u: goto L_805B226;
    case 0x805B228u: goto L_805B228;
    case 0x805B22Au: goto L_805B22A;
    case 0x805B22Cu: goto L_805B22C;
    case 0x805B22Eu: goto L_805B22E;
    case 0x805B230u: goto L_805B230;
    case 0x805B232u: goto L_805B232;
    case 0x805B234u: goto L_805B234;
    default: goto bad;
    }
L_805B214: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805B216: cyc -= 2; r2 = 0x81083F0u;
L_805B218: cyc -= 2; r1 = rd8(r0 + 10);
L_805B21A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805B21C: cyc -= 2; r3 = rd8(r0 + 11);
L_805B21E: cyc -= 2; ADDS(r1, r1, r3);
L_805B220: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805B222: cyc -= 2; ADDS(r1, r1, r2);
L_805B224: cyc -= 2; r3 = ldr16(r1 + 0);
L_805B226: cyc -= 2; r2 = 0x38u; NZ(r2);
L_805B228: cyc -= 2; r1 = ldrsh(r0 + r2);
L_805B22A: cyc -= 2; ADDS(r0, r0, 0x36u);
L_805B22C: cyc -= 2; r2 = rd8(r0 + 0);
L_805B22E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805B230: cyc -= 2; r14 = 0x807A234u;
L_805B232: cyc -= 2; { u32 t = r14 + 2820; r14 = 0x805B235u; pc = t & ~1u; goto out; }
L_805B234: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B236u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4389(void)
{
    REGS();
    switch (pc) {
    case 0x805B23Cu: goto L_805B23C;
    case 0x805B23Eu: goto L_805B23E;
    case 0x805B240u: goto L_805B240;
    case 0x805B242u: goto L_805B242;
    case 0x805B244u: goto L_805B244;
    case 0x805B246u: goto L_805B246;
    case 0x805B248u: goto L_805B248;
    case 0x805B24Au: goto L_805B24A;
    case 0x805B24Cu: goto L_805B24C;
    case 0x805B24Eu: goto L_805B24E;
    case 0x805B250u: goto L_805B250;
    case 0x805B252u: goto L_805B252;
    case 0x805B254u: goto L_805B254;
    case 0x805B256u: goto L_805B256;
    case 0x805B258u: goto L_805B258;
    case 0x805B25Au: goto L_805B25A;
    case 0x805B25Cu: goto L_805B25C;
    case 0x805B25Eu: goto L_805B25E;
    case 0x805B260u: goto L_805B260;
    case 0x805B262u: goto L_805B262;
    case 0x805B264u: goto L_805B264;
    case 0x805B266u: goto L_805B266;
    case 0x805B268u: goto L_805B268;
    case 0x805B26Au: goto L_805B26A;
    case 0x805B26Cu: goto L_805B26C;
    case 0x805B26Eu: goto L_805B26E;
    case 0x805B270u: goto L_805B270;
    case 0x805B272u: goto L_805B272;
    case 0x805B274u: goto L_805B274;
    case 0x805B276u: goto L_805B276;
    case 0x805B278u: goto L_805B278;
    case 0x805B27Au: goto L_805B27A;
    case 0x805B27Cu: goto L_805B27C;
    case 0x805B27Eu: goto L_805B27E;
    case 0x805B280u: goto L_805B280;
    case 0x805B282u: goto L_805B282;
    default: goto bad;
    }
L_805B23C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805B23E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805B240: cyc -= 2; r0 = rd8(r5 + 14);
L_805B242: cyc -= 2; r1 = rd8(r5 + 10);
L_805B244: cyc -= 2; r2 = rd8(r5 + 11);
L_805B246: cyc -= 2; r14 = 0x80A124Au;
L_805B248: cyc -= 2; { u32 t = r14 + 3890; r14 = 0x805B24Bu; pc = t & ~1u; goto out; }
L_805B24A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805B24C: cyc -= 2; CMP(r4, 0x0u);
L_805B24E: cyc -= 2; if (fz) { pc = 0x805B2B6u; goto out; }
L_805B250: cyc -= 2; r0 = ldr16(r5 + 62);
L_805B252: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805B254: cyc -= 2; ADDS(r1, r1, 0x86u);
L_805B256: cyc -= 2; w16(r1 + 0, r0);
L_805B258: cyc -= 2; r0 = ldr16(r5 + 62);
L_805B25A: cyc -= 2; r14 = 0x807C25Eu;
L_805B25C: cyc -= 2; { u32 t = r14 + 938; r14 = 0x805B25Fu; pc = t & ~1u; goto out; }
L_805B25E: cyc -= 2; CMP(r0, 0x0u);
L_805B260: cyc -= 2; if (fz) { pc = 0x805B288u; goto out; }
L_805B262: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805B264: cyc -= 2; ADDS(r0, r0, 0x36u);
L_805B266: cyc -= 2; r1 = rd8(r0 + 0);
L_805B268: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805B26A: cyc -= 2; r2 = rd8(r0 + 0);
L_805B26C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_805B26E: cyc -= 2; r0 &= r2; NZ(r0);
L_805B270: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_805B272: cyc -= 2; r1 |= r0; NZ(r1);
L_805B274: cyc -= 2; w16(r4 + 46, r1);
L_805B276: cyc -= 2; r1 = ldr16(r5 + 60);
L_805B278: cyc -= 2; r0 = 0xFFFu;
L_805B27A: cyc -= 2; r0 &= r1; NZ(r0);
L_805B27C: cyc -= 2; w16(r4 + 50, r0);
L_805B27E: cyc -= 2; r0 = ldr16(r5 + 60);
L_805B280: cyc -= 2; { u32 v = r0; fc = (v >> 11) & 1; r0 = v >> 12; NZ(r0); }
L_805B282: cyc -= 2; { pc = 0x805B298u; goto out; }
    pc = 0x805B284u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4390(void)
{
    REGS();
    switch (pc) {
    case 0x805B288u: goto L_805B288;
    case 0x805B28Au: goto L_805B28A;
    case 0x805B28Cu: goto L_805B28C;
    case 0x805B28Eu: goto L_805B28E;
    case 0x805B290u: goto L_805B290;
    case 0x805B292u: goto L_805B292;
    case 0x805B294u: goto L_805B294;
    case 0x805B296u: goto L_805B296;
    case 0x805B298u: goto L_805B298;
    case 0x805B29Au: goto L_805B29A;
    case 0x805B29Cu: goto L_805B29C;
    case 0x805B29Eu: goto L_805B29E;
    case 0x805B2A0u: goto L_805B2A0;
    case 0x805B2A2u: goto L_805B2A2;
    case 0x805B2A4u: goto L_805B2A4;
    case 0x805B2A6u: goto L_805B2A6;
    case 0x805B2A8u: goto L_805B2A8;
    case 0x805B2AAu: goto L_805B2AA;
    case 0x805B2ACu: goto L_805B2AC;
    case 0x805B2AEu: goto L_805B2AE;
    case 0x805B2B0u: goto L_805B2B0;
    case 0x805B2B2u: goto L_805B2B2;
    case 0x805B2B4u: goto L_805B2B4;
    case 0x805B2B6u: goto L_805B2B6;
    default: goto bad;
    }
L_805B288: cyc -= 2; r0 = ldr16(r5 + 56);
L_805B28A: cyc -= 2; w16(r4 + 46, r0);
L_805B28C: cyc -= 2; r0 = ldr16(r5 + 58);
L_805B28E: cyc -= 2; w16(r4 + 50, r0);
L_805B290: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805B292: cyc -= 2; ADDS(r0, r0, 0x37u);
L_805B294: cyc -= 2; r0 = rd8(r0 + 0);
L_805B296: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_805B298: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805B29A: cyc -= 2; ADDS(r1, r1, 0x38u);
L_805B29C: cyc -= 2; w8(r1 + 0, r0);
L_805B29E: cyc -= 2; r0 = 0x3000BF0u;
L_805B2A0: cyc -= 2; r1 = ldr16(r0 + 6);
L_805B2A2: cyc -= 2; r2 = ldr16(r4 + 46);
L_805B2A4: cyc -= 2; ADDS(r1, r1, r2);
L_805B2A6: cyc -= 2; w16(r4 + 46, r1);
L_805B2A8: cyc -= 2; r0 = ldr16(r0 + 8);
L_805B2AA: cyc -= 2; r1 = ldr16(r4 + 50);
L_805B2AC: cyc -= 2; ADDS(r0, r0, r1);
L_805B2AE: cyc -= 2; w16(r4 + 50, r0);
L_805B2B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805B2B2: cyc -= 2; r14 = 0x805E2B6u;
L_805B2B4: cyc -= 2; { u32 t = r14 + 210; r14 = 0x805B2B7u; pc = t & ~1u; goto out; }
L_805B2B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B2B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4391(void)
{
    REGS();
    switch (pc) {
    case 0x805B2BCu: goto L_805B2BC;
    case 0x805B2BEu: goto L_805B2BE;
    case 0x805B2C0u: goto L_805B2C0;
    case 0x805B2C2u: goto L_805B2C2;
    case 0x805B2C4u: goto L_805B2C4;
    case 0x805B2C6u: goto L_805B2C6;
    case 0x805B2C8u: goto L_805B2C8;
    case 0x805B2CAu: goto L_805B2CA;
    case 0x805B2CCu: goto L_805B2CC;
    case 0x805B2CEu: goto L_805B2CE;
    case 0x805B2D0u: goto L_805B2D0;
    case 0x805B2D2u: goto L_805B2D2;
    case 0x805B2D4u: goto L_805B2D4;
    case 0x805B2D6u: goto L_805B2D6;
    case 0x805B2D8u: goto L_805B2D8;
    case 0x805B2DAu: goto L_805B2DA;
    case 0x805B2DCu: goto L_805B2DC;
    case 0x805B2DEu: goto L_805B2DE;
    case 0x805B2E0u: goto L_805B2E0;
    case 0x805B2E2u: goto L_805B2E2;
    case 0x805B2E4u: goto L_805B2E4;
    case 0x805B2E6u: goto L_805B2E6;
    case 0x805B2E8u: goto L_805B2E8;
    case 0x805B2EAu: goto L_805B2EA;
    case 0x805B2ECu: goto L_805B2EC;
    case 0x805B2EEu: goto L_805B2EE;
    case 0x805B2F0u: goto L_805B2F0;
    case 0x805B2F2u: goto L_805B2F2;
    case 0x805B2F4u: goto L_805B2F4;
    case 0x805B2F6u: goto L_805B2F6;
    case 0x805B2F8u: goto L_805B2F8;
    case 0x805B2FAu: goto L_805B2FA;
    case 0x805B2FCu: goto L_805B2FC;
    case 0x805B2FEu: goto L_805B2FE;
    case 0x805B300u: goto L_805B300;
    case 0x805B302u: goto L_805B302;
    case 0x805B304u: goto L_805B304;
    case 0x805B306u: goto L_805B306;
    case 0x805B308u: goto L_805B308;
    case 0x805B30Au: goto L_805B30A;
    case 0x805B30Cu: goto L_805B30C;
    case 0x805B30Eu: goto L_805B30E;
    case 0x805B310u: goto L_805B310;
    case 0x805B312u: goto L_805B312;
    case 0x805B314u: goto L_805B314;
    case 0x805B316u: goto L_805B316;
    case 0x805B318u: goto L_805B318;
    case 0x805B31Au: goto L_805B31A;
    case 0x805B31Cu: goto L_805B31C;
    case 0x805B31Eu: goto L_805B31E;
    case 0x805B320u: goto L_805B320;
    case 0x805B322u: goto L_805B322;
    case 0x805B324u: goto L_805B324;
    case 0x805B326u: goto L_805B326;
    case 0x805B328u: goto L_805B328;
    case 0x805B32Au: goto L_805B32A;
    case 0x805B32Cu: goto L_805B32C;
    case 0x805B32Eu: goto L_805B32E;
    case 0x805B330u: goto L_805B330;
    case 0x805B332u: goto L_805B332;
    case 0x805B334u: goto L_805B334;
    case 0x805B336u: goto L_805B336;
    case 0x805B338u: goto L_805B338;
    case 0x805B33Au: goto L_805B33A;
    case 0x805B33Cu: goto L_805B33C;
    case 0x805B33Eu: goto L_805B33E;
    case 0x805B340u: goto L_805B340;
    default: goto bad;
    }
L_805B2BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805B2BE: cyc -= 2; r7 = r8_;
L_805B2C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_805B2C2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805B2C4: cyc -= 2; r1 = rd8(r5 + 12);
L_805B2C6: cyc -= 2; CMP(r1, 0x0u);
L_805B2C8: cyc -= 2; if (!fz) goto L_805B2D0;
L_805B2CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805B2CC: cyc -= 2; w8(r5 + 12, r0);
L_805B2CE: cyc -= 2; w32(r5 + 32, r1);
L_805B2D0: cyc -= 2; r0 = rd8(r5 + 10);
L_805B2D2: cyc -= 2; r14 = 0x804A2D6u;
L_805B2D4: cyc -= 2; { u32 t = r14 + 2926; r14 = 0x805B2D7u; pc = t & ~1u; goto out; }
L_805B2D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805B2D8: cyc -= 2; r7 = 0x0u; NZ(r7);
L_805B2DA: cyc -= 2; r0 = ldr16(r4 + 0);
L_805B2DC: cyc -= 2; CMP(r0, 0x0u);
L_805B2DE: cyc -= 2; if (fz) { pc = 0x805B360u; goto out; }
L_805B2E0: cyc -= 2; r0 = 0x3000BF0u;
L_805B2E2: cyc -= 2; r8_ = r0;
L_805B2E4: cyc -= 2; r0 = ldr16(r4 + 0);
L_805B2E6: cyc -= 2; r1 = ldr16(r4 + 2);
L_805B2E8: cyc -= 2; r2 = 0x4u; NZ(r2);
L_805B2EA: cyc -= 2; r3 = 0x4u; NZ(r3);
L_805B2EC: cyc -= 2; r14 = 0x80022F0u;
L_805B2EE: cyc -= 2; { u32 t = r14 + 1734; r14 = 0x805B2F1u; pc = t & ~1u; goto out; }
L_805B2F0: cyc -= 2; CMP(r0, 0x0u);
L_805B2F2: cyc -= 2; if (fz) { pc = 0x805B348u; goto out; }
L_805B2F4: cyc -= 2; r6 = 0x1u; NZ(r6);
L_805B2F6: cyc -= 2; r6 = lsl_r(r6, r7 & 255, &fc); NZ(r6);
L_805B2F8: cyc -= 2; r0 = ldr32(r5 + 32);
L_805B2FA: cyc -= 2; r0 &= r6; NZ(r0);
L_805B2FC: cyc -= 2; CMP(r0, 0x0u);
L_805B2FE: cyc -= 2; if (!fz) { pc = 0x805B352u; goto out; }
L_805B300: cyc -= 2; r0 = ldr16(r4 + 4);
L_805B302: cyc -= 2; r14 = 0x805B306u;
L_805B304: cyc -= 2; { u32 t = r14 + 98; r14 = 0x805B307u; pc = t & ~1u; goto out; }
L_805B306: cyc -= 2; CMP(r0, 0x0u);
L_805B308: cyc -= 2; if (fz) { pc = 0x805B352u; goto out; }
L_805B30A: cyc -= 2; r0 = 0x4Eu; NZ(r0);
L_805B30C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805B30E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805B310: cyc -= 2; r14 = 0x80A1314u;
L_805B312: cyc -= 2; { u32 t = r14 + 3688; r14 = 0x805B315u; pc = t & ~1u; goto out; }
L_805B314: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805B316: cyc -= 2; CMP(r1, 0x0u);
L_805B318: cyc -= 2; if (fz) { pc = 0x805B352u; goto out; }
L_805B31A: cyc -= 2; r0 = ldr16(r4 + 6);
L_805B31C: cyc -= 2; w8(r1 + 14, r0);
L_805B31E: cyc -= 2; w8(r1 + 15, r7);
L_805B320: cyc -= 2; r0 = ldr16(r4 + 0);
L_805B322: cyc -= 2; r2 = r8_;
L_805B324: cyc -= 2; r2 = ldr16(r2 + 6);
L_805B326: cyc -= 2; ADDS(r0, r0, r2);
L_805B328: cyc -= 2; w16(r1 + 46, r0);
L_805B32A: cyc -= 2; r0 = ldr16(r4 + 2);
L_805B32C: cyc -= 2; r3 = r8_;
L_805B32E: cyc -= 2; r3 = ldr16(r3 + 8);
L_805B330: cyc -= 2; ADDS(r0, r0, r3);
L_805B332: cyc -= 2; w16(r1 + 50, r0);
L_805B334: cyc -= 2; w32(r1 + 80, r5);
L_805B336: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805B338: cyc -= 2; r14 = 0x801633Cu;
L_805B33A: cyc -= 2; { u32 t = r14 + 1848; r14 = 0x805B33Du; pc = t & ~1u; goto out; }
L_805B33C: cyc -= 2; r0 = ldr32(r5 + 32);
L_805B33E: cyc -= 2; r0 |= r6; NZ(r0);
L_805B340: cyc -= 2; { pc = 0x805B350u; goto out; }
    pc = 0x805B342u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4392(void)
{
    REGS();
    switch (pc) {
    case 0x805B348u: goto L_805B348;
    case 0x805B34Au: goto L_805B34A;
    case 0x805B34Cu: goto L_805B34C;
    case 0x805B34Eu: goto L_805B34E;
    case 0x805B350u: goto L_805B350;
    case 0x805B352u: goto L_805B352;
    case 0x805B354u: goto L_805B354;
    case 0x805B356u: goto L_805B356;
    case 0x805B358u: goto L_805B358;
    case 0x805B35Au: goto L_805B35A;
    case 0x805B35Cu: goto L_805B35C;
    case 0x805B35Eu: goto L_805B35E;
    case 0x805B360u: goto L_805B360;
    case 0x805B362u: goto L_805B362;
    case 0x805B364u: goto L_805B364;
    default: goto bad;
    }
L_805B348: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805B34A: cyc -= 2; r1 = lsl_r(r1, r7 & 255, &fc); NZ(r1);
L_805B34C: cyc -= 2; r0 = ldr32(r5 + 32);
L_805B34E: cyc -= 2; r0 &= ~r1; NZ(r0);
L_805B350: cyc -= 2; w32(r5 + 32, r0);
L_805B352: cyc -= 2; ADDS(r4, r4, 0x8u);
L_805B354: cyc -= 2; ADDS(r7, r7, 0x1u);
L_805B356: cyc -= 2; r0 = ldr16(r4 + 0);
L_805B358: cyc -= 2; CMP(r0, 0x0u);
L_805B35A: cyc -= 2; if (fz) goto L_805B360;
L_805B35C: cyc -= 2; CMP(r7, 0x1Fu);
L_805B35E: cyc -= 2; if (!fc || fz) { pc = 0x805B2E4u; goto out; }
L_805B360: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_805B362: cyc -= 2; r8_ = r3;
L_805B364: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B366u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4393(void)
{
    REGS();
    switch (pc) {
    case 0x805B368u: goto L_805B368;
    case 0x805B36Au: goto L_805B36A;
    case 0x805B36Cu: goto L_805B36C;
    case 0x805B36Eu: goto L_805B36E;
    case 0x805B370u: goto L_805B370;
    case 0x805B372u: goto L_805B372;
    case 0x805B374u: goto L_805B374;
    case 0x805B376u: goto L_805B376;
    case 0x805B378u: goto L_805B378;
    case 0x805B37Au: goto L_805B37A;
    case 0x805B37Cu: goto L_805B37C;
    case 0x805B37Eu: goto L_805B37E;
    case 0x805B380u: goto L_805B380;
    case 0x805B382u: goto L_805B382;
    case 0x805B384u: goto L_805B384;
    default: goto bad;
    }
L_805B368: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805B36A: cyc -= 2; CMP(r0, 0x4u);
L_805B36C: cyc -= 2; if (!fz) goto L_805B376;
L_805B36E: cyc -= 2; r0 = 0x18u; NZ(r0);
L_805B370: cyc -= 2; r14 = 0x807C374u;
L_805B372: cyc -= 2; { u32 t = r14 + 736; r14 = 0x805B375u; pc = t & ~1u; goto out; }
L_805B374: cyc -= 2; goto L_805B384;
L_805B376: cyc -= 2; CMP(r0, 0x4u);
L_805B378: cyc -= 2; if (!fc || fz) goto L_805B382;
L_805B37A: cyc -= 2; CMP(r0, 0x6u);
L_805B37C: cyc -= 2; if (fc && !fz) goto L_805B382;
L_805B37E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805B380: cyc -= 2; goto L_805B384;
L_805B382: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805B384: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4394(void)
{
    REGS();
    switch (pc) {
    case 0x805B388u: goto L_805B388;
    case 0x805B38Au: goto L_805B38A;
    case 0x805B38Cu: goto L_805B38C;
    case 0x805B38Eu: goto L_805B38E;
    case 0x805B390u: goto L_805B390;
    case 0x805B392u: goto L_805B392;
    case 0x805B394u: goto L_805B394;
    case 0x805B396u: goto L_805B396;
    case 0x805B398u: goto L_805B398;
    case 0x805B39Au: goto L_805B39A;
    case 0x805B39Cu: goto L_805B39C;
    case 0x805B39Eu: goto L_805B39E;
    case 0x805B3A0u: goto L_805B3A0;
    case 0x805B3A2u: goto L_805B3A2;
    case 0x805B3A4u: goto L_805B3A4;
    case 0x805B3A6u: goto L_805B3A6;
    case 0x805B3A8u: goto L_805B3A8;
    case 0x805B3AAu: goto L_805B3AA;
    case 0x805B3ACu: goto L_805B3AC;
    case 0x805B3AEu: goto L_805B3AE;
    case 0x805B3B0u: goto L_805B3B0;
    case 0x805B3B2u: goto L_805B3B2;
    case 0x805B3B4u: goto L_805B3B4;
    case 0x805B3B6u: goto L_805B3B6;
    case 0x805B3B8u: goto L_805B3B8;
    case 0x805B3BAu: goto L_805B3BA;
    case 0x805B3BCu: goto L_805B3BC;
    case 0x805B3BEu: goto L_805B3BE;
    case 0x805B3C0u: goto L_805B3C0;
    case 0x805B3C2u: goto L_805B3C2;
    case 0x805B3C4u: goto L_805B3C4;
    case 0x805B3C6u: goto L_805B3C6;
    case 0x805B3C8u: goto L_805B3C8;
    case 0x805B3CAu: goto L_805B3CA;
    case 0x805B3CCu: goto L_805B3CC;
    case 0x805B3CEu: goto L_805B3CE;
    case 0x805B3D0u: goto L_805B3D0;
    case 0x805B3D2u: goto L_805B3D2;
    case 0x805B3D4u: goto L_805B3D4;
    case 0x805B3D6u: goto L_805B3D6;
    case 0x805B3D8u: goto L_805B3D8;
    case 0x805B3DAu: goto L_805B3DA;
    case 0x805B3DCu: goto L_805B3DC;
    case 0x805B3DEu: goto L_805B3DE;
    case 0x805B3E0u: goto L_805B3E0;
    case 0x805B3E2u: goto L_805B3E2;
    case 0x805B3E4u: goto L_805B3E4;
    case 0x805B3E6u: goto L_805B3E6;
    case 0x805B3E8u: goto L_805B3E8;
    case 0x805B3EAu: goto L_805B3EA;
    case 0x805B3ECu: goto L_805B3EC;
    case 0x805B3EEu: goto L_805B3EE;
    case 0x805B3F0u: goto L_805B3F0;
    case 0x805B3F2u: goto L_805B3F2;
    case 0x805B3F4u: goto L_805B3F4;
    case 0x805B3F6u: goto L_805B3F6;
    case 0x805B3F8u: goto L_805B3F8;
    case 0x805B3FAu: goto L_805B3FA;
    case 0x805B3FCu: goto L_805B3FC;
    case 0x805B3FEu: goto L_805B3FE;
    default: goto bad;
    }
L_805B388: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805B38A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805B38C: cyc -= 2; r4 = 0x2033A90u;
L_805B38E: cyc -= 2; r0 = rd8(r4 + 12);
L_805B390: cyc -= 2; CMP(r0, 0x0u);
L_805B392: cyc -= 2; if (!fz) goto L_805B3A6;
L_805B394: cyc -= 2; r14 = 0x801D398u;
L_805B396: cyc -= 2; { u32 t = r14 + 3492; r14 = 0x805B399u; pc = t & ~1u; goto out; }
L_805B398: cyc -= 2; r2 = 0x3000F50u;
L_805B39A: cyc -= 2; r1 = ldr16(r2 + 0);
L_805B39C: cyc -= 2; r0 = 0xD7FFu;
L_805B39E: cyc -= 2; r0 &= r1; NZ(r0);
L_805B3A0: cyc -= 2; w16(r2 + 0, r0);
L_805B3A2: cyc -= 2; r14 = 0x805D3A6u;
L_805B3A4: cyc -= 2; { u32 t = r14 + 3682; r14 = 0x805B3A7u; pc = t & ~1u; goto out; }
L_805B3A6: cyc -= 2; r2 = rd8(r5 + 12);
L_805B3A8: cyc -= 2; CMP(r2, 0x0u);
L_805B3AA: cyc -= 2; if (!fz) goto L_805B3D0;
L_805B3AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805B3AE: cyc -= 2; w8(r5 + 12, r0);
L_805B3B0: cyc -= 2; r1 = rd8(r5 + 16);
L_805B3B2: cyc -= 2; r0 = 0x20u; NZ(r0);
L_805B3B4: cyc -= 2; r0 |= r1; NZ(r0);
L_805B3B6: cyc -= 2; w8(r5 + 16, r0);
L_805B3B8: cyc -= 2; r0 = 0x11u; NZ(r0);
L_805B3BA: cyc -= 2; w8(r5 + 14, r0);
L_805B3BC: cyc -= 2; w32(r5 + 32, r2);
L_805B3BE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805B3C0: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805B3C2: cyc -= 2; r14 = 0x805D3C6u;
L_805B3C4: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x805B3C7u; pc = t & ~1u; goto out; }
L_805B3C6: cyc -= 2; r14 = 0x801D3CAu;
L_805B3C8: cyc -= 2; { u32 t = r14 + 3470; r14 = 0x805B3CBu; pc = t & ~1u; goto out; }
L_805B3CA: cyc -= 2; r0 = rd8(r5 + 14);
L_805B3CC: cyc -= 2; r14 = 0x801D3D0u;
L_805B3CE: cyc -= 2; { u32 t = r14 + 3516; r14 = 0x805B3D1u; pc = t & ~1u; goto out; }
L_805B3D0: cyc -= 2; r0 = 0x3001000u;
L_805B3D2: cyc -= 2; r0 = rd8(r0 + 4);
L_805B3D4: cyc -= 2; CMP(r0, 0x2u);
L_805B3D6: cyc -= 2; if (!fz) goto L_805B3EE;
L_805B3D8: cyc -= 2; r2 = 0x3000F50u;
L_805B3DA: cyc -= 2; r1 = ldr16(r2 + 0);
L_805B3DC: cyc -= 2; r3 = 0x80u; NZ(r3);
L_805B3DE: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_805B3E0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805B3E2: cyc -= 2; r0 |= r1; NZ(r0);
L_805B3E4: cyc -= 2; w16(r2 + 0, r0);
L_805B3E6: cyc -= 2; r14 = 0x805B3EAu;
L_805B3E8: cyc -= 2; { u32 t = r14 + 298; r14 = 0x805B3EBu; pc = t & ~1u; goto out; }
L_805B3EA: cyc -= 2; r14 = 0x805B3EEu;
L_805B3EC: cyc -= 2; { u32 t = r14 + 386; r14 = 0x805B3EFu; pc = t & ~1u; goto out; }
L_805B3EE: cyc -= 2; r0 = rd8(r4 + 12);
L_805B3F0: cyc -= 2; CMP(r0, 0x2u);
L_805B3F2: cyc -= 2; if (!fz) { pc = 0x805B414u; goto out; }
L_805B3F4: cyc -= 2; r2 = 0x3000F50u;
L_805B3F6: cyc -= 2; r1 = ldr16(r2 + 0);
L_805B3F8: cyc -= 2; r0 = 0xDFFFu;
L_805B3FA: cyc -= 2; r0 &= r1; NZ(r0);
L_805B3FC: cyc -= 2; w16(r2 + 0, r0);
L_805B3FE: cyc -= 2; { pc = 0x805B508u; goto out; }
    pc = 0x805B400u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4395(void)
{
    REGS();
    switch (pc) {
    case 0x805B414u: goto L_805B414;
    case 0x805B416u: goto L_805B416;
    case 0x805B418u: goto L_805B418;
    case 0x805B41Au: goto L_805B41A;
    case 0x805B41Cu: goto L_805B41C;
    case 0x805B41Eu: goto L_805B41E;
    case 0x805B420u: goto L_805B420;
    case 0x805B422u: goto L_805B422;
    case 0x805B424u: goto L_805B424;
    case 0x805B426u: goto L_805B426;
    case 0x805B428u: goto L_805B428;
    case 0x805B42Au: goto L_805B42A;
    case 0x805B42Cu: goto L_805B42C;
    case 0x805B42Eu: goto L_805B42E;
    case 0x805B430u: goto L_805B430;
    case 0x805B432u: goto L_805B432;
    case 0x805B434u: goto L_805B434;
    case 0x805B436u: goto L_805B436;
    case 0x805B438u: goto L_805B438;
    case 0x805B43Au: goto L_805B43A;
    case 0x805B43Cu: goto L_805B43C;
    case 0x805B43Eu: goto L_805B43E;
    case 0x805B440u: goto L_805B440;
    default: goto bad;
    }
L_805B414: cyc -= 2; r3 = 0x3001160u;
L_805B416: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_805B418: cyc -= 2; r0 = ldrsh(r3 + r4);
L_805B41A: cyc -= 2; r2 = 0x3000BF0u;
L_805B41C: cyc -= 2; r1 = ldr16(r2 + 6);
L_805B41E: cyc -= 2; SUBS(r0, r0, r1);
L_805B420: cyc -= 2; r6 = 0x32u; NZ(r6);
L_805B422: cyc -= 2; r1 = ldrsh(r3 + r6);
L_805B424: cyc -= 2; r2 = ldr16(r2 + 8);
L_805B426: cyc -= 2; SUBS(r1, r1, r2);
L_805B428: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805B42A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_805B42C: cyc -= 2; r14 = 0x8002430u;
L_805B42E: cyc -= 2; { u32 t = r14 + 1414; r14 = 0x805B431u; pc = t & ~1u; goto out; }
L_805B430: cyc -= 2; CMP(r0, 0x0u);
L_805B432: cyc -= 2; if (fz) { pc = 0x805B450u; goto out; }
L_805B434: cyc -= 2; r2 = 0x3000F50u;
L_805B436: cyc -= 2; r1 = ldr16(r2 + 0);
L_805B438: cyc -= 2; r3 = 0x80u; NZ(r3);
L_805B43A: cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
L_805B43C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805B43E: cyc -= 2; r0 |= r1; NZ(r0);
L_805B440: cyc -= 2; { pc = 0x805B458u; goto out; }
    pc = 0x805B442u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4396(void)
{
    REGS();
    switch (pc) {
    case 0x805B450u: goto L_805B450;
    case 0x805B452u: goto L_805B452;
    case 0x805B454u: goto L_805B454;
    case 0x805B456u: goto L_805B456;
    case 0x805B458u: goto L_805B458;
    case 0x805B45Au: goto L_805B45A;
    case 0x805B45Cu: goto L_805B45C;
    case 0x805B45Eu: goto L_805B45E;
    case 0x805B460u: goto L_805B460;
    case 0x805B462u: goto L_805B462;
    case 0x805B464u: goto L_805B464;
    case 0x805B466u: goto L_805B466;
    case 0x805B468u: goto L_805B468;
    case 0x805B46Au: goto L_805B46A;
    case 0x805B46Cu: goto L_805B46C;
    case 0x805B46Eu: goto L_805B46E;
    case 0x805B470u: goto L_805B470;
    case 0x805B472u: goto L_805B472;
    case 0x805B474u: goto L_805B474;
    case 0x805B476u: goto L_805B476;
    case 0x805B478u: goto L_805B478;
    case 0x805B47Au: goto L_805B47A;
    case 0x805B47Cu: goto L_805B47C;
    case 0x805B47Eu: goto L_805B47E;
    case 0x805B480u: goto L_805B480;
    case 0x805B482u: goto L_805B482;
    default: goto bad;
    }
L_805B450: cyc -= 2; r2 = 0x3000F50u;
L_805B452: cyc -= 2; r1 = ldr16(r2 + 0);
L_805B454: cyc -= 2; r0 = 0xDFFFu;
L_805B456: cyc -= 2; r0 &= r1; NZ(r0);
L_805B458: cyc -= 2; w16(r2 + 0, r0);
L_805B45A: cyc -= 2; r4 = rd8(r5 + 14);
L_805B45C: cyc -= 2; r0 = 0x3003F80u;
L_805B45E: cyc -= 2; r0 = ldr32(r0 + 48);
L_805B460: cyc -= 2; r1 = 0x80u; NZ(r1);
L_805B462: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_805B464: cyc -= 2; r0 &= r1; NZ(r0);
L_805B466: cyc -= 2; CMP(r0, 0x0u);
L_805B468: cyc -= 2; if (fz) { pc = 0x805B4C8u; goto out; }
L_805B46A: cyc -= 2; r0 = 0x2033A90u;
L_805B46C: cyc -= 2; r0 = rd8(r0 + 12);
L_805B46E: cyc -= 2; CMP(r0, 0x0u);
L_805B470: cyc -= 2; if (fz) { pc = 0x805B4C8u; goto out; }
L_805B472: cyc -= 2; CMP(r4, 0x47u);
L_805B474: cyc -= 2; if (fc && !fz) { pc = 0x805B494u; goto out; }
L_805B476: cyc -= 2; ADDS(r4, r4, 0x4u);
L_805B478: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B47A: cyc -= 2; r14 = 0x801D47Eu;
L_805B47C: cyc -= 2; { u32 t = r14 + 3342; r14 = 0x805B47Fu; pc = t & ~1u; goto out; }
L_805B47E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805B480: cyc -= 2; w32(r5 + 32, r0);
L_805B482: cyc -= 2; { pc = 0x805B4DEu; goto out; }
    pc = 0x805B484u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4397(void)
{
    REGS();
    switch (pc) {
    case 0x805B494u: goto L_805B494;
    case 0x805B496u: goto L_805B496;
    case 0x805B498u: goto L_805B498;
    case 0x805B49Au: goto L_805B49A;
    case 0x805B49Cu: goto L_805B49C;
    case 0x805B49Eu: goto L_805B49E;
    case 0x805B4A0u: goto L_805B4A0;
    case 0x805B4A2u: goto L_805B4A2;
    case 0x805B4A4u: goto L_805B4A4;
    case 0x805B4A6u: goto L_805B4A6;
    case 0x805B4A8u: goto L_805B4A8;
    case 0x805B4AAu: goto L_805B4AA;
    case 0x805B4ACu: goto L_805B4AC;
    case 0x805B4AEu: goto L_805B4AE;
    case 0x805B4B0u: goto L_805B4B0;
    case 0x805B4B2u: goto L_805B4B2;
    case 0x805B4B4u: goto L_805B4B4;
    case 0x805B4B6u: goto L_805B4B6;
    case 0x805B4B8u: goto L_805B4B8;
    case 0x805B4BAu: goto L_805B4BA;
    case 0x805B4BCu: goto L_805B4BC;
    default: goto bad;
    }
L_805B494: cyc -= 2; r0 = 0x30010A0u;
L_805B496: cyc -= 2; r0 = ldr32(r0 + 0);
L_805B498: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805B49A: cyc -= 2; r0 &= r1; NZ(r0);
L_805B49C: cyc -= 2; CMP(r0, 0x0u);
L_805B49E: cyc -= 2; if (!fz) { pc = 0x805B4DEu; goto out; }
L_805B4A0: cyc -= 2; r0 = rd8(r5 + 15);
L_805B4A2: cyc -= 2; ADDS(r0, r0, 0x10u);
L_805B4A4: cyc -= 2; w8(r5 + 15, r0);
L_805B4A6: cyc -= 2; r1 = 0x80C8888u;
L_805B4A8: cyc -= 2; r0 = rd8(r5 + 15);
L_805B4AA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805B4AC: cyc -= 2; ADDS(r0, r0, r1);
L_805B4AE: cyc -= 2; r6 = 0x0u; NZ(r6);
L_805B4B0: cyc -= 2; r0 = ldrsh(r0 + r6);
L_805B4B2: cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = (u32)((s32)v >> 7); NZ(r0); }
L_805B4B4: cyc -= 2; w32(r5 + 32, r0);
L_805B4B6: cyc -= 2; ADDS(r0, r4, r0);
L_805B4B8: cyc -= 2; r14 = 0x801D4BCu;
L_805B4BA: cyc -= 2; { u32 t = r14 + 3280; r14 = 0x805B4BDu; pc = t & ~1u; goto out; }
L_805B4BC: cyc -= 2; { pc = 0x805B4DEu; goto out; }
    pc = 0x805B4BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4398(void)
{
    REGS();
    switch (pc) {
    case 0x805B4C8u: goto L_805B4C8;
    case 0x805B4CAu: goto L_805B4CA;
    case 0x805B4CCu: goto L_805B4CC;
    case 0x805B4CEu: goto L_805B4CE;
    case 0x805B4D0u: goto L_805B4D0;
    case 0x805B4D2u: goto L_805B4D2;
    case 0x805B4D4u: goto L_805B4D4;
    case 0x805B4D6u: goto L_805B4D6;
    case 0x805B4D8u: goto L_805B4D8;
    case 0x805B4DAu: goto L_805B4DA;
    case 0x805B4DCu: goto L_805B4DC;
    case 0x805B4DEu: goto L_805B4DE;
    case 0x805B4E0u: goto L_805B4E0;
    case 0x805B4E2u: goto L_805B4E2;
    case 0x805B4E4u: goto L_805B4E4;
    case 0x805B4E6u: goto L_805B4E6;
    case 0x805B4E8u: goto L_805B4E8;
    case 0x805B4EAu: goto L_805B4EA;
    case 0x805B4ECu: goto L_805B4EC;
    case 0x805B4EEu: goto L_805B4EE;
    case 0x805B4F0u: goto L_805B4F0;
    case 0x805B4F2u: goto L_805B4F2;
    case 0x805B4F4u: goto L_805B4F4;
    case 0x805B4F6u: goto L_805B4F6;
    case 0x805B4F8u: goto L_805B4F8;
    case 0x805B4FAu: goto L_805B4FA;
    case 0x805B4FCu: goto L_805B4FC;
    case 0x805B4FEu: goto L_805B4FE;
    case 0x805B500u: goto L_805B500;
    case 0x805B502u: goto L_805B502;
    case 0x805B504u: goto L_805B504;
    case 0x805B506u: goto L_805B506;
    case 0x805B508u: goto L_805B508;
    default: goto bad;
    }
L_805B4C8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805B4CA: cyc -= 2; w32(r5 + 32, r0);
L_805B4CC: cyc -= 2; CMP(r4, 0x11u);
L_805B4CE: cyc -= 2; if (!fc || fz) goto L_805B4DE;
L_805B4D0: cyc -= 2; SUBS(r4, r4, 0x4u);
L_805B4D2: cyc -= 2; CMP(r4, 0x10u);
L_805B4D4: cyc -= 2; if (fc && !fz) goto L_805B4D8;
L_805B4D6: cyc -= 2; r4 = 0x11u; NZ(r4);
L_805B4D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B4DA: cyc -= 2; r14 = 0x801D4DEu;
L_805B4DC: cyc -= 2; { u32 t = r14 + 3246; r14 = 0x805B4DFu; pc = t & ~1u; goto out; }
L_805B4DE: cyc -= 2; w8(r5 + 14, r4);
L_805B4E0: cyc -= 2; r3 = 0x3001160u;
L_805B4E2: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_805B4E4: cyc -= 2; r0 = ldrsh(r3 + r1);
L_805B4E6: cyc -= 2; r2 = 0x3000BF0u;
L_805B4E8: cyc -= 2; r6 = 0xAu; NZ(r6);
L_805B4EA: cyc -= 2; r1 = ldrsh(r2 + r6);
L_805B4EC: cyc -= 2; SUBS(r0, r0, r1);
L_805B4EE: cyc -= 2; r6 = 0x32u; NZ(r6);
L_805B4F0: cyc -= 2; r1 = ldrsh(r3 + r6);
L_805B4F2: cyc -= 2; r6 = 0xCu; NZ(r6);
L_805B4F4: cyc -= 2; r2 = ldrsh(r2 + r6);
L_805B4F6: cyc -= 2; SUBS(r1, r1, r2);
L_805B4F8: cyc -= 2; r6 = 0x36u; NZ(r6);
L_805B4FA: cyc -= 2; r2 = ldrsh(r3 + r6);
L_805B4FC: cyc -= 2; SUBS(r2, r2, 0x9u);
L_805B4FE: cyc -= 2; ADDS(r1, r1, r2);
L_805B500: cyc -= 2; r2 = ldr32(r5 + 32);
L_805B502: cyc -= 2; ADDS(r2, r4, r2);
L_805B504: cyc -= 2; r14 = 0x801D508u;
L_805B506: cyc -= 2; { u32 t = r14 + 3216; r14 = 0x805B509u; pc = t & ~1u; goto out; }
L_805B508: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B50Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4399(void)
{
    REGS();
    switch (pc) {
    case 0x805B514u: goto L_805B514;
    case 0x805B516u: goto L_805B516;
    case 0x805B518u: goto L_805B518;
    case 0x805B51Au: goto L_805B51A;
    case 0x805B51Cu: goto L_805B51C;
    case 0x805B51Eu: goto L_805B51E;
    case 0x805B520u: goto L_805B520;
    case 0x805B522u: goto L_805B522;
    case 0x805B524u: goto L_805B524;
    case 0x805B526u: goto L_805B526;
    case 0x805B528u: goto L_805B528;
    case 0x805B52Au: goto L_805B52A;
    case 0x805B52Cu: goto L_805B52C;
    case 0x805B52Eu: goto L_805B52E;
    case 0x805B530u: goto L_805B530;
    case 0x805B532u: goto L_805B532;
    case 0x805B534u: goto L_805B534;
    case 0x805B536u: goto L_805B536;
    case 0x805B538u: goto L_805B538;
    case 0x805B53Au: goto L_805B53A;
    case 0x805B53Cu: goto L_805B53C;
    case 0x805B53Eu: goto L_805B53E;
    case 0x805B540u: goto L_805B540;
    default: goto bad;
    }
L_805B514: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805B516: cyc -= 2; r1 = 0x2033A90u;
L_805B518: cyc -= 2; r0 = 0xAu; NZ(r0);
L_805B51A: cyc -= 2; r3 = ldrsh(r1 + r0);
L_805B51C: cyc -= 2; r0 = 0x2034350u;
L_805B51E: cyc -= 2; r4 = 0xCu; NZ(r4);
L_805B520: cyc -= 2; r2 = ldrsh(r0 + r4);
L_805B522: cyc -= 2; CMP(r2, 0x0u);
L_805B524: cyc -= 2; if (fn == fv) goto L_805B528;
L_805B526: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805B528: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805B52A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805B52C: cyc -= 2; CMP(r2, r0);
L_805B52E: cyc -= 2; if (fz || fn != fv) goto L_805B532;
L_805B530: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805B532: cyc -= 2; CMP(r3, r2);
L_805B534: cyc -= 2; if (fz) { pc = 0x805B56Au; goto out; }
L_805B536: cyc -= 2; SUBS(r0, r2, r3);
L_805B538: cyc -= 2; CMP(r0, 0x0u);
L_805B53A: cyc -= 2; if (fn != fv) { pc = 0x805B54Cu; goto out; }
L_805B53C: cyc -= 2; CMP(r0, 0x4u);
L_805B53E: cyc -= 2; if (!fc || fz) { pc = 0x805B552u; goto out; }
L_805B540: cyc -= 2; { pc = 0x805B556u; goto out; }
    pc = 0x805B542u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4400(void)
{
    REGS();
    switch (pc) {
    case 0x805B54Cu: goto L_805B54C;
    case 0x805B54Eu: goto L_805B54E;
    case 0x805B550u: goto L_805B550;
    case 0x805B552u: goto L_805B552;
    case 0x805B554u: goto L_805B554;
    case 0x805B556u: goto L_805B556;
    case 0x805B558u: goto L_805B558;
    case 0x805B55Au: goto L_805B55A;
    case 0x805B55Cu: goto L_805B55C;
    case 0x805B55Eu: goto L_805B55E;
    case 0x805B560u: goto L_805B560;
    case 0x805B562u: goto L_805B562;
    case 0x805B564u: goto L_805B564;
    case 0x805B566u: goto L_805B566;
    case 0x805B568u: goto L_805B568;
    case 0x805B56Au: goto L_805B56A;
    case 0x805B56Cu: goto L_805B56C;
    default: goto bad;
    }
L_805B54C: cyc -= 2; SUBS(r0, r3, r2);
L_805B54E: cyc -= 2; CMP(r0, 0x4u);
L_805B550: cyc -= 2; if (fc && !fz) goto L_805B556;
L_805B552: cyc -= 2; ADDS(r3, r2, 0x0u);
L_805B554: cyc -= 2; goto L_805B564;
L_805B556: cyc -= 2; CMP(r2, r3);
L_805B558: cyc -= 2; if (fn == fv) goto L_805B55E;
L_805B55A: cyc -= 2; SUBS(r3, r3, 0x4u);
L_805B55C: cyc -= 2; goto L_805B564;
L_805B55E: cyc -= 2; CMP(r2, r3);
L_805B560: cyc -= 2; if (fz || fn != fv) goto L_805B564;
L_805B562: cyc -= 2; ADDS(r3, r3, 0x4u);
L_805B564: cyc -= 2; w16(r1 + 10, r3);
L_805B566: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805B568: cyc -= 2; goto L_805B56C;
L_805B56A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805B56C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B56Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4401(void)
{
    REGS();
    switch (pc) {
    case 0x805B570u: goto L_805B570;
    case 0x805B572u: goto L_805B572;
    case 0x805B574u: goto L_805B574;
    case 0x805B576u: goto L_805B576;
    case 0x805B578u: goto L_805B578;
    case 0x805B57Au: goto L_805B57A;
    case 0x805B57Cu: goto L_805B57C;
    case 0x805B57Eu: goto L_805B57E;
    case 0x805B580u: goto L_805B580;
    case 0x805B582u: goto L_805B582;
    case 0x805B584u: goto L_805B584;
    case 0x805B586u: goto L_805B586;
    case 0x805B588u: goto L_805B588;
    case 0x805B58Au: goto L_805B58A;
    case 0x805B58Cu: goto L_805B58C;
    case 0x805B58Eu: goto L_805B58E;
    default: goto bad;
    }
L_805B570: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805B572: cyc -= 2; r3 = 0x2033A90u;
L_805B574: cyc -= 2; r0 = rd8(r3 + 12);
L_805B576: cyc -= 2; CMP(r0, 0x0u);
L_805B578: cyc -= 2; if (fz) goto L_805B58E;
L_805B57A: cyc -= 2; r1 = 0x3000F50u;
L_805B57C: cyc -= 2; r2 = 0x81083FCu;
L_805B57E: cyc -= 2; r0 = ldr16(r3 + 10);
L_805B580: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_805B582: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
L_805B584: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805B586: cyc -= 2; ADDS(r0, r0, r2);
L_805B588: cyc -= 2; r0 = ldr16(r0 + 0);
L_805B58A: cyc -= 2; ADDS(r1, r1, 0x68u);
L_805B58C: cyc -= 2; w16(r1 + 0, r0);
L_805B58E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B590u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4402(void)
{
    REGS();
    switch (pc) {
    case 0x805B59Cu: goto L_805B59C;
    case 0x805B59Eu: goto L_805B59E;
    case 0x805B5A0u: goto L_805B5A0;
    case 0x805B5A2u: goto L_805B5A2;
    case 0x805B5A4u: goto L_805B5A4;
    case 0x805B5A6u: goto L_805B5A6;
    case 0x805B5A8u: goto L_805B5A8;
    case 0x805B5AAu: goto L_805B5AA;
    case 0x805B5ACu: goto L_805B5AC;
    case 0x805B5AEu: goto L_805B5AE;
    case 0x805B5B0u: goto L_805B5B0;
    case 0x805B5B2u: goto L_805B5B2;
    case 0x805B5B4u: goto L_805B5B4;
    case 0x805B5B6u: goto L_805B5B6;
    case 0x805B5B8u: goto L_805B5B8;
    case 0x805B5BAu: goto L_805B5BA;
    case 0x805B5BCu: goto L_805B5BC;
    case 0x805B5BEu: goto L_805B5BE;
    case 0x805B5C0u: goto L_805B5C0;
    case 0x805B5C2u: goto L_805B5C2;
    case 0x805B5C4u: goto L_805B5C4;
    case 0x805B5C6u: goto L_805B5C6;
    case 0x805B5C8u: goto L_805B5C8;
    case 0x805B5CAu: goto L_805B5CA;
    case 0x805B5CCu: goto L_805B5CC;
    case 0x805B5CEu: goto L_805B5CE;
    case 0x805B5D0u: goto L_805B5D0;
    case 0x805B5D2u: goto L_805B5D2;
    case 0x805B5D4u: goto L_805B5D4;
    case 0x805B5D6u: goto L_805B5D6;
    case 0x805B5D8u: goto L_805B5D8;
    case 0x805B5DAu: goto L_805B5DA;
    case 0x805B5DCu: goto L_805B5DC;
    case 0x805B5DEu: goto L_805B5DE;
    case 0x805B5E0u: goto L_805B5E0;
    case 0x805B5E2u: goto L_805B5E2;
    case 0x805B5E4u: goto L_805B5E4;
    case 0x805B5E6u: goto L_805B5E6;
    case 0x805B5E8u: goto L_805B5E8;
    default: goto bad;
    }
L_805B59C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805B59E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805B5A0: cyc -= 2; ADDS(r5, r1, 0x0u);
L_805B5A2: cyc -= 2; r0 = 0x2033A90u;
L_805B5A4: cyc -= 2; r0 = rd8(r0 + 12);
L_805B5A6: cyc -= 2; CMP(r0, 0x0u);
L_805B5A8: cyc -= 2; if (!fz) goto L_805B5C4;
L_805B5AA: cyc -= 2; r14 = 0x805D5AEu;
L_805B5AC: cyc -= 2; { u32 t = r14 + 3502; r14 = 0x805B5AFu; pc = t & ~1u; goto out; }
L_805B5AE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805B5B0: cyc -= 2; CMP(r1, 0x0u);
L_805B5B2: cyc -= 2; if (fz) goto L_805B5C4;
L_805B5B4: cyc -= 2; r0 = 0x9u; NZ(r0);
L_805B5B6: cyc -= 2; w8(r1 + 8, r0);
L_805B5B8: cyc -= 2; r0 = 0x22u; NZ(r0);
L_805B5BA: cyc -= 2; w8(r1 + 9, r0);
L_805B5BC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805B5BE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805B5C0: cyc -= 2; r14 = 0x805D5C4u;
L_805B5C2: cyc -= 2; { u32 t = r14 + 3824; r14 = 0x805B5C5u; pc = t & ~1u; goto out; }
L_805B5C4: cyc -= 2; r1 = 0x600F000u;
L_805B5C6: cyc -= 2; r2 = 0x80u; NZ(r2);
L_805B5C8: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_805B5CA: cyc -= 2; r0 = 0xFu; NZ(r0);
L_805B5CC: cyc -= 2; r14 = 0x801D5D0u;
L_805B5CE: cyc -= 2; { u32 t = r14 + 84; r14 = 0x805B5D1u; pc = t & ~1u; goto out; }
L_805B5D0: cyc -= 2; r0 = 0x3000F50u;
L_805B5D2: cyc -= 2; r1 = 0x1E0Cu;
L_805B5D4: cyc -= 2; w16(r0 + 44, r1);
L_805B5D6: cyc -= 2; ADDS(r0, r0, 0x66u);
L_805B5D8: cyc -= 2; r1 = 0x3E48u;
L_805B5DA: cyc -= 2; w16(r0 + 0, r1);
L_805B5DC: cyc -= 2; r0 = 0x2034350u;
L_805B5DE: cyc -= 2; w16(r0 + 12, r4);
L_805B5E0: cyc -= 2; CMP(r5, 0x0u);
L_805B5E2: cyc -= 2; if (fz) { pc = 0x805B604u; goto out; }
L_805B5E4: cyc -= 2; r1 = 0x2033A90u;
L_805B5E6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805B5E8: cyc -= 2; { pc = 0x805B608u; goto out; }
    pc = 0x805B5EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4403(void)
{
    REGS();
    switch (pc) {
    case 0x805B604u: goto L_805B604;
    case 0x805B606u: goto L_805B606;
    case 0x805B608u: goto L_805B608;
    case 0x805B60Au: goto L_805B60A;
    default: goto bad;
    }
L_805B604: cyc -= 2; r1 = 0x2033A90u;
L_805B606: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805B608: cyc -= 2; w8(r1 + 12, r0);
L_805B60A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B60Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4404(void)
{
    REGS();
    switch (pc) {
    case 0x805B610u: goto L_805B610;
    case 0x805B612u: goto L_805B612;
    case 0x805B614u: goto L_805B614;
    case 0x805B616u: goto L_805B616;
    case 0x805B618u: goto L_805B618;
    case 0x805B61Au: goto L_805B61A;
    case 0x805B61Cu: goto L_805B61C;
    case 0x805B61Eu: goto L_805B61E;
    case 0x805B620u: goto L_805B620;
    case 0x805B622u: goto L_805B622;
    case 0x805B624u: goto L_805B624;
    case 0x805B626u: goto L_805B626;
    case 0x805B628u: goto L_805B628;
    case 0x805B62Au: goto L_805B62A;
    case 0x805B62Cu: goto L_805B62C;
    case 0x805B62Eu: goto L_805B62E;
    case 0x805B630u: goto L_805B630;
    case 0x805B632u: goto L_805B632;
    case 0x805B634u: goto L_805B634;
    case 0x805B636u: goto L_805B636;
    case 0x805B638u: goto L_805B638;
    case 0x805B63Au: goto L_805B63A;
    case 0x805B63Cu: goto L_805B63C;
    case 0x805B63Eu: goto L_805B63E;
    case 0x805B640u: goto L_805B640;
    case 0x805B642u: goto L_805B642;
    case 0x805B644u: goto L_805B644;
    case 0x805B646u: goto L_805B646;
    case 0x805B648u: goto L_805B648;
    case 0x805B64Au: goto L_805B64A;
    default: goto bad;
    }
L_805B610: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805B612: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805B614: cyc -= 2; r2 = 0x2034350u;
L_805B616: cyc -= 2; CMP(r1, 0x0u);
L_805B618: cyc -= 2; if (fn == fv) goto L_805B61E;
L_805B61A: cyc -= 2; r0 = 0xCu; NZ(r0);
L_805B61C: cyc -= 2; r1 = ldrsh(r2 + r0);
L_805B61E: cyc -= 2; r0 = 0x2033A90u;
L_805B620: cyc -= 2; w16(r0 + 10, r1);
L_805B622: cyc -= 2; w16(r2 + 12, r1);
L_805B624: cyc -= 2; r0 = 0x9u; NZ(r0);
L_805B626: cyc -= 2; r1 = 0x22u; NZ(r1);
L_805B628: cyc -= 2; r14 = 0x805D62Cu;
L_805B62A: cyc -= 2; { u32 t = r14 + 4088; r14 = 0x805B62Du; pc = t & ~1u; goto out; }
L_805B62C: cyc -= 2; CMP(r0, 0x0u);
L_805B62E: cyc -= 2; if (fz) goto L_805B64A;
L_805B630: cyc -= 2; r14 = 0x805A634u;
L_805B632: cyc -= 2; { u32 t = r14 + 3412; r14 = 0x805B635u; pc = t & ~1u; goto out; }
L_805B634: cyc -= 2; r0 = 0x3000F50u;
L_805B636: cyc -= 2; r1 = ldr16(r0 + 0);
L_805B638: cyc -= 2; r3 = 0x80u; NZ(r3);
L_805B63A: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_805B63C: cyc -= 2; ADDS(r2, r3, 0x0u);
L_805B63E: cyc -= 2; r1 |= r2; NZ(r1);
L_805B640: cyc -= 2; w16(r0 + 0, r1);
L_805B642: cyc -= 2; r14 = 0x805A646u;
L_805B644: cyc -= 2; { u32 t = r14 + 3790; r14 = 0x805B647u; pc = t & ~1u; goto out; }
L_805B646: cyc -= 2; r14 = 0x805A64Au;
L_805B648: cyc -= 2; { u32 t = r14 + 3878; r14 = 0x805B64Bu; pc = t & ~1u; goto out; }
L_805B64A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B64Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4405(void)
{
    REGS();
    switch (pc) {
    case 0x805B658u: goto L_805B658;
    case 0x805B65Au: goto L_805B65A;
    case 0x805B65Cu: goto L_805B65C;
    case 0x805B65Eu: goto L_805B65E;
    case 0x805B660u: goto L_805B660;
    case 0x805B662u: goto L_805B662;
    case 0x805B664u: goto L_805B664;
    case 0x805B666u: goto L_805B666;
    case 0x805B668u: goto L_805B668;
    case 0x805B66Au: goto L_805B66A;
    case 0x805B66Cu: goto L_805B66C;
    case 0x805B66Eu: goto L_805B66E;
    case 0x805B670u: goto L_805B670;
    case 0x805B672u: goto L_805B672;
    case 0x805B674u: goto L_805B674;
    case 0x805B676u: goto L_805B676;
    case 0x805B678u: goto L_805B678;
    case 0x805B67Au: goto L_805B67A;
    case 0x805B67Cu: goto L_805B67C;
    case 0x805B67Eu: goto L_805B67E;
    case 0x805B680u: goto L_805B680;
    case 0x805B682u: goto L_805B682;
    case 0x805B684u: goto L_805B684;
    case 0x805B686u: goto L_805B686;
    case 0x805B688u: goto L_805B688;
    case 0x805B68Au: goto L_805B68A;
    case 0x805B68Cu: goto L_805B68C;
    case 0x805B68Eu: goto L_805B68E;
    case 0x805B690u: goto L_805B690;
    default: goto bad;
    }
L_805B658: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805B65A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_805B65C: cyc -= 2; r2 = 0x2033A90u;
L_805B65E: cyc -= 2; r0 = rd8(r2 + 12);
L_805B660: cyc -= 2; CMP(r0, 0x0u);
L_805B662: cyc -= 2; if (fz) goto L_805B68E;
L_805B664: cyc -= 2; r0 = 0x2034350u;
L_805B666: cyc -= 2; r3 = 0xCu; NZ(r3);
L_805B668: cyc -= 2; r1 = ldrsh(r0 + r3);
L_805B66A: cyc -= 2; r3 = 0xAu; NZ(r3);
L_805B66C: cyc -= 2; r0 = ldrsh(r2 + r3);
L_805B66E: cyc -= 2; CMP(r1, r0);
L_805B670: cyc -= 2; if (fn == fv) goto L_805B68E;
L_805B672: cyc -= 2; r2 = 0x3000F50u;
L_805B674: cyc -= 2; r1 = ldr16(r2 + 0);
L_805B676: cyc -= 2; r3 = 0x80u; NZ(r3);
L_805B678: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_805B67A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805B67C: cyc -= 2; r0 |= r1; NZ(r0);
L_805B67E: cyc -= 2; w16(r2 + 0, r0);
L_805B680: cyc -= 2; r14 = 0x805A684u;
L_805B682: cyc -= 2; { u32 t = r14 + 3728; r14 = 0x805B685u; pc = t & ~1u; goto out; }
L_805B684: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805B686: cyc -= 2; CMP(r4, 0x0u);
L_805B688: cyc -= 2; if (fz) goto L_805B68E;
L_805B68A: cyc -= 2; r14 = 0x805A68Eu;
L_805B68C: cyc -= 2; { u32 t = r14 + 3810; r14 = 0x805B68Fu; pc = t & ~1u; goto out; }
L_805B68E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B690: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B692u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4406(void)
{
    REGS();
    switch (pc) {
    case 0x805B6A0u: goto L_805B6A0;
    case 0x805B6A2u: goto L_805B6A2;
    case 0x805B6A4u: goto L_805B6A4;
    case 0x805B6A6u: goto L_805B6A6;
    case 0x805B6A8u: goto L_805B6A8;
    case 0x805B6AAu: goto L_805B6AA;
    case 0x805B6ACu: goto L_805B6AC;
    case 0x805B6AEu: goto L_805B6AE;
    case 0x805B6B0u: goto L_805B6B0;
    case 0x805B6B2u: goto L_805B6B2;
    case 0x805B6B4u: goto L_805B6B4;
    case 0x805B6B6u: goto L_805B6B6;
    case 0x805B6B8u: goto L_805B6B8;
    case 0x805B6BAu: goto L_805B6BA;
    case 0x805B6BCu: goto L_805B6BC;
    case 0x805B6BEu: goto L_805B6BE;
    case 0x805B6C0u: goto L_805B6C0;
    case 0x805B6C2u: goto L_805B6C2;
    case 0x805B6C4u: goto L_805B6C4;
    case 0x805B6C6u: goto L_805B6C6;
    case 0x805B6C8u: goto L_805B6C8;
    case 0x805B6CAu: goto L_805B6CA;
    case 0x805B6CCu: goto L_805B6CC;
    case 0x805B6CEu: goto L_805B6CE;
    case 0x805B6D0u: goto L_805B6D0;
    case 0x805B6D2u: goto L_805B6D2;
    case 0x805B6D4u: goto L_805B6D4;
    case 0x805B6D6u: goto L_805B6D6;
    case 0x805B6D8u: goto L_805B6D8;
    default: goto bad;
    }
L_805B6A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805B6A2: cyc -= 2; r4 = 0x0u; NZ(r4);
L_805B6A4: cyc -= 2; r2 = 0x2033A90u;
L_805B6A6: cyc -= 2; r0 = rd8(r2 + 12);
L_805B6A8: cyc -= 2; CMP(r0, 0x0u);
L_805B6AA: cyc -= 2; if (fz) goto L_805B6D6;
L_805B6AC: cyc -= 2; r0 = 0x2034350u;
L_805B6AE: cyc -= 2; r3 = 0xCu; NZ(r3);
L_805B6B0: cyc -= 2; r1 = ldrsh(r0 + r3);
L_805B6B2: cyc -= 2; r3 = 0xAu; NZ(r3);
L_805B6B4: cyc -= 2; r0 = ldrsh(r2 + r3);
L_805B6B6: cyc -= 2; CMP(r1, r0);
L_805B6B8: cyc -= 2; if (fz || fn != fv) goto L_805B6D6;
L_805B6BA: cyc -= 2; r2 = 0x3000F50u;
L_805B6BC: cyc -= 2; r1 = ldr16(r2 + 0);
L_805B6BE: cyc -= 2; r3 = 0x80u; NZ(r3);
L_805B6C0: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_805B6C2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805B6C4: cyc -= 2; r0 |= r1; NZ(r0);
L_805B6C6: cyc -= 2; w16(r2 + 0, r0);
L_805B6C8: cyc -= 2; r14 = 0x805A6CCu;
L_805B6CA: cyc -= 2; { u32 t = r14 + 3656; r14 = 0x805B6CDu; pc = t & ~1u; goto out; }
L_805B6CC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805B6CE: cyc -= 2; CMP(r4, 0x0u);
L_805B6D0: cyc -= 2; if (fz) goto L_805B6D6;
L_805B6D2: cyc -= 2; r14 = 0x805A6D6u;
L_805B6D4: cyc -= 2; { u32 t = r14 + 3738; r14 = 0x805B6D7u; pc = t & ~1u; goto out; }
L_805B6D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B6D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B6DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4407(void)
{
    REGS();
    switch (pc) {
    case 0x805B6E8u: goto L_805B6E8;
    case 0x805B6EAu: goto L_805B6EA;
    case 0x805B6ECu: goto L_805B6EC;
    case 0x805B6EEu: goto L_805B6EE;
    case 0x805B6F0u: goto L_805B6F0;
    case 0x805B6F2u: goto L_805B6F2;
    case 0x805B6F4u: goto L_805B6F4;
    case 0x805B6F6u: goto L_805B6F6;
    case 0x805B6F8u: goto L_805B6F8;
    case 0x805B6FAu: goto L_805B6FA;
    case 0x805B6FCu: goto L_805B6FC;
    case 0x805B6FEu: goto L_805B6FE;
    case 0x805B700u: goto L_805B700;
    default: goto bad;
    }
L_805B6E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805B6EA: cyc -= 2; r1 = 0x2033A90u;
L_805B6EC: cyc -= 2; r0 = rd8(r1 + 12);
L_805B6EE: cyc -= 2; CMP(r0, 0x0u);
L_805B6F0: cyc -= 2; if (fz) goto L_805B700;
L_805B6F2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805B6F4: cyc -= 2; w8(r1 + 12, r0);
L_805B6F6: cyc -= 2; r2 = 0x3000F50u;
L_805B6F8: cyc -= 2; r1 = ldr16(r2 + 0);
L_805B6FA: cyc -= 2; r0 = 0xD7FFu;
L_805B6FC: cyc -= 2; r0 &= r1; NZ(r0);
L_805B6FE: cyc -= 2; w16(r2 + 0, r0);
L_805B700: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B702u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4408(void)
{
    REGS();
    switch (pc) {
    case 0x805B710u: goto L_805B710;
    case 0x805B712u: goto L_805B712;
    case 0x805B714u: goto L_805B714;
    case 0x805B716u: goto L_805B716;
    case 0x805B718u: goto L_805B718;
    case 0x805B71Au: goto L_805B71A;
    case 0x805B71Cu: goto L_805B71C;
    case 0x805B71Eu: goto L_805B71E;
    case 0x805B720u: goto L_805B720;
    default: goto bad;
    }
L_805B710: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805B712: cyc -= 2; r2 = 0x8108420u;
L_805B714: cyc -= 2; r1 = rd8(r0 + 10);
L_805B716: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805B718: cyc -= 2; ADDS(r1, r1, r2);
L_805B71A: cyc -= 2; r1 = ldr32(r1 + 0);
L_805B71C: cyc -= 2; r14 = 0x8000720u;
L_805B71E: cyc -= 2; { u32 t = r14 + 2076; r14 = 0x805B721u; pc = t & ~1u; goto out; }
L_805B720: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B722u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4409(void)
{
    REGS();
    switch (pc) {
    case 0x805B728u: goto L_805B728;
    case 0x805B72Au: goto L_805B72A;
    case 0x805B72Cu: goto L_805B72C;
    case 0x805B72Eu: goto L_805B72E;
    case 0x805B730u: goto L_805B730;
    case 0x805B732u: goto L_805B732;
    case 0x805B734u: goto L_805B734;
    case 0x805B736u: goto L_805B736;
    case 0x805B738u: goto L_805B738;
    case 0x805B73Au: goto L_805B73A;
    case 0x805B73Cu: goto L_805B73C;
    case 0x805B73Eu: goto L_805B73E;
    case 0x805B740u: goto L_805B740;
    case 0x805B742u: goto L_805B742;
    case 0x805B744u: goto L_805B744;
    case 0x805B746u: goto L_805B746;
    case 0x805B748u: goto L_805B748;
    case 0x805B74Au: goto L_805B74A;
    case 0x805B74Cu: goto L_805B74C;
    case 0x805B74Eu: goto L_805B74E;
    case 0x805B750u: goto L_805B750;
    case 0x805B752u: goto L_805B752;
    case 0x805B754u: goto L_805B754;
    case 0x805B756u: goto L_805B756;
    case 0x805B758u: goto L_805B758;
    case 0x805B75Au: goto L_805B75A;
    case 0x805B75Cu: goto L_805B75C;
    case 0x805B75Eu: goto L_805B75E;
    case 0x805B760u: goto L_805B760;
    case 0x805B762u: goto L_805B762;
    case 0x805B764u: goto L_805B764;
    case 0x805B766u: goto L_805B766;
    case 0x805B768u: goto L_805B768;
    case 0x805B76Au: goto L_805B76A;
    case 0x805B76Cu: goto L_805B76C;
    default: goto bad;
    }
L_805B728: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805B72A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805B72C: cyc -= 2; r0 = rd8(r4 + 12);
L_805B72E: cyc -= 2; CMP(r0, 0x0u);
L_805B730: cyc -= 2; if (!fz) goto L_805B74A;
L_805B732: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805B734: cyc -= 2; w8(r4 + 12, r0);
L_805B736: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_805B738: cyc -= 2; w8(r4 + 15, r0);
L_805B73A: cyc -= 2; r0 = ldr16(r4 + 62);
L_805B73C: cyc -= 2; r14 = 0x807B740u;
L_805B73E: cyc -= 2; { u32 t = r14 + 3784; r14 = 0x805B741u; pc = t & ~1u; goto out; }
L_805B740: cyc -= 2; CMP(r0, 0x0u);
L_805B742: cyc -= 2; if (fz) goto L_805B74A;
L_805B744: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B746: cyc -= 2; r14 = 0x805B74Au;
L_805B748: cyc -= 2; { u32 t = r14 + 486; r14 = 0x805B74Bu; pc = t & ~1u; goto out; }
L_805B74A: cyc -= 2; r0 = ldr16(r4 + 62);
L_805B74C: cyc -= 2; r14 = 0x807B750u;
L_805B74E: cyc -= 2; { u32 t = r14 + 3768; r14 = 0x805B751u; pc = t & ~1u; goto out; }
L_805B750: cyc -= 2; CMP(r0, 0x0u);
L_805B752: cyc -= 2; if (fz) goto L_805B76C;
L_805B754: cyc -= 2; r0 = rd8(r4 + 15);
L_805B756: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805B758: cyc -= 2; w8(r4 + 15, r0);
L_805B75A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805B75C: cyc -= 2; CMP(r0, 0x0u);
L_805B75E: cyc -= 2; if (!fz) goto L_805B76C;
L_805B760: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B762: cyc -= 2; r14 = 0x805B766u;
L_805B764: cyc -= 2; { u32 t = r14 + 506; r14 = 0x805B767u; pc = t & ~1u; goto out; }
L_805B766: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B768: cyc -= 2; r14 = 0x805B76Cu;
L_805B76A: cyc -= 2; { u32 t = r14 + 452; r14 = 0x805B76Du; pc = t & ~1u; goto out; }
L_805B76C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B76Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4410(void)
{
    REGS();
    switch (pc) {
    case 0x805B770u: goto L_805B770;
    case 0x805B772u: goto L_805B772;
    case 0x805B774u: goto L_805B774;
    case 0x805B776u: goto L_805B776;
    case 0x805B778u: goto L_805B778;
    case 0x805B77Au: goto L_805B77A;
    case 0x805B77Cu: goto L_805B77C;
    case 0x805B77Eu: goto L_805B77E;
    case 0x805B780u: goto L_805B780;
    case 0x805B782u: goto L_805B782;
    case 0x805B784u: goto L_805B784;
    case 0x805B786u: goto L_805B786;
    case 0x805B788u: goto L_805B788;
    case 0x805B78Au: goto L_805B78A;
    case 0x805B78Cu: goto L_805B78C;
    case 0x805B78Eu: goto L_805B78E;
    case 0x805B790u: goto L_805B790;
    case 0x805B792u: goto L_805B792;
    case 0x805B794u: goto L_805B794;
    case 0x805B796u: goto L_805B796;
    case 0x805B798u: goto L_805B798;
    case 0x805B79Au: goto L_805B79A;
    case 0x805B79Cu: goto L_805B79C;
    case 0x805B79Eu: goto L_805B79E;
    case 0x805B7A0u: goto L_805B7A0;
    case 0x805B7A2u: goto L_805B7A2;
    case 0x805B7A4u: goto L_805B7A4;
    case 0x805B7A6u: goto L_805B7A6;
    case 0x805B7A8u: goto L_805B7A8;
    case 0x805B7AAu: goto L_805B7AA;
    case 0x805B7ACu: goto L_805B7AC;
    case 0x805B7AEu: goto L_805B7AE;
    case 0x805B7B0u: goto L_805B7B0;
    case 0x805B7B2u: goto L_805B7B2;
    case 0x805B7B4u: goto L_805B7B4;
    case 0x805B7B6u: goto L_805B7B6;
    case 0x805B7B8u: goto L_805B7B8;
    case 0x805B7BAu: goto L_805B7BA;
    case 0x805B7BCu: goto L_805B7BC;
    case 0x805B7BEu: goto L_805B7BE;
    case 0x805B7C0u: goto L_805B7C0;
    case 0x805B7C2u: goto L_805B7C2;
    case 0x805B7C4u: goto L_805B7C4;
    case 0x805B7C6u: goto L_805B7C6;
    case 0x805B7C8u: goto L_805B7C8;
    case 0x805B7CAu: goto L_805B7CA;
    case 0x805B7CCu: goto L_805B7CC;
    case 0x805B7CEu: goto L_805B7CE;
    case 0x805B7D0u: goto L_805B7D0;
    case 0x805B7D2u: goto L_805B7D2;
    case 0x805B7D4u: goto L_805B7D4;
    case 0x805B7D6u: goto L_805B7D6;
    case 0x805B7D8u: goto L_805B7D8;
    case 0x805B7DAu: goto L_805B7DA;
    case 0x805B7DCu: goto L_805B7DC;
    case 0x805B7DEu: goto L_805B7DE;
    case 0x805B7E0u: goto L_805B7E0;
    case 0x805B7E2u: goto L_805B7E2;
    case 0x805B7E4u: goto L_805B7E4;
    case 0x805B7E6u: goto L_805B7E6;
    case 0x805B7E8u: goto L_805B7E8;
    case 0x805B7EAu: goto L_805B7EA;
    case 0x805B7ECu: goto L_805B7EC;
    case 0x805B7EEu: goto L_805B7EE;
    case 0x805B7F0u: goto L_805B7F0;
    case 0x805B7F2u: goto L_805B7F2;
    case 0x805B7F4u: goto L_805B7F4;
    case 0x805B7F6u: goto L_805B7F6;
    default: goto bad;
    }
L_805B770: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805B772: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805B774: cyc -= 2; r0 = rd8(r4 + 12);
L_805B776: cyc -= 2; CMP(r0, 0x1u);
L_805B778: cyc -= 2; if (fz) goto L_805B7AA;
L_805B77A: cyc -= 2; CMP(r0, 0x1u);
L_805B77C: cyc -= 2; if (!fz && fn == fv) goto L_805B784;
L_805B77E: cyc -= 2; CMP(r0, 0x0u);
L_805B780: cyc -= 2; if (fz) goto L_805B78A;
L_805B782: cyc -= 2; goto L_805B7F6;
L_805B784: cyc -= 2; CMP(r0, 0x2u);
L_805B786: cyc -= 2; if (fz) goto L_805B7D4;
L_805B788: cyc -= 2; goto L_805B7F6;
L_805B78A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805B78C: cyc -= 2; w8(r4 + 12, r0);
L_805B78E: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_805B790: cyc -= 2; w8(r4 + 15, r0);
L_805B792: cyc -= 2; r0 = ldr16(r4 + 62);
L_805B794: cyc -= 2; r14 = 0x807B798u;
L_805B796: cyc -= 2; { u32 t = r14 + 3696; r14 = 0x805B799u; pc = t & ~1u; goto out; }
L_805B798: cyc -= 2; CMP(r0, 0x0u);
L_805B79A: cyc -= 2; if (fz) goto L_805B7F6;
L_805B79C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B79E: cyc -= 2; r1 = 0x75u; NZ(r1);
L_805B7A0: cyc -= 2; r14 = 0x805B7A4u;
L_805B7A2: cyc -= 2; { u32 t = r14 + 360; r14 = 0x805B7A5u; pc = t & ~1u; goto out; }
L_805B7A4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805B7A6: cyc -= 2; w8(r4 + 12, r0);
L_805B7A8: cyc -= 2; goto L_805B7F6;
L_805B7AA: cyc -= 2; r0 = ldr16(r4 + 62);
L_805B7AC: cyc -= 2; r14 = 0x807B7B0u;
L_805B7AE: cyc -= 2; { u32 t = r14 + 3672; r14 = 0x805B7B1u; pc = t & ~1u; goto out; }
L_805B7B0: cyc -= 2; CMP(r0, 0x0u);
L_805B7B2: cyc -= 2; if (fz) goto L_805B7F6;
L_805B7B4: cyc -= 2; r0 = rd8(r4 + 15);
L_805B7B6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805B7B8: cyc -= 2; w8(r4 + 15, r0);
L_805B7BA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805B7BC: cyc -= 2; CMP(r0, 0x0u);
L_805B7BE: cyc -= 2; if (!fz) goto L_805B7F6;
L_805B7C0: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_805B7C2: cyc -= 2; w8(r4 + 15, r0);
L_805B7C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B7C6: cyc -= 2; r14 = 0x805B7CAu;
L_805B7C8: cyc -= 2; { u32 t = r14 + 406; r14 = 0x805B7CBu; pc = t & ~1u; goto out; }
L_805B7CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B7CC: cyc -= 2; r1 = 0x76u; NZ(r1);
L_805B7CE: cyc -= 2; r14 = 0x805B7D2u;
L_805B7D0: cyc -= 2; { u32 t = r14 + 314; r14 = 0x805B7D3u; pc = t & ~1u; goto out; }
L_805B7D2: cyc -= 2; goto L_805B7F6;
L_805B7D4: cyc -= 2; r0 = ldr16(r4 + 62);
L_805B7D6: cyc -= 2; r14 = 0x807B7DAu;
L_805B7D8: cyc -= 2; { u32 t = r14 + 3630; r14 = 0x805B7DBu; pc = t & ~1u; goto out; }
L_805B7DA: cyc -= 2; CMP(r0, 0x0u);
L_805B7DC: cyc -= 2; if (!fz) goto L_805B7F6;
L_805B7DE: cyc -= 2; r0 = rd8(r4 + 15);
L_805B7E0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805B7E2: cyc -= 2; w8(r4 + 15, r0);
L_805B7E4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805B7E6: cyc -= 2; CMP(r0, 0x0u);
L_805B7E8: cyc -= 2; if (!fz) goto L_805B7F6;
L_805B7EA: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_805B7EC: cyc -= 2; w8(r4 + 15, r0);
L_805B7EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B7F0: cyc -= 2; r1 = 0x75u; NZ(r1);
L_805B7F2: cyc -= 2; r14 = 0x805B7F6u;
L_805B7F4: cyc -= 2; { u32 t = r14 + 278; r14 = 0x805B7F7u; pc = t & ~1u; goto out; }
L_805B7F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B7F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4411(void)
{
    REGS();
    switch (pc) {
    case 0x805B7F8u: goto L_805B7F8;
    case 0x805B7FAu: goto L_805B7FA;
    case 0x805B7FCu: goto L_805B7FC;
    case 0x805B7FEu: goto L_805B7FE;
    case 0x805B800u: goto L_805B800;
    case 0x805B802u: goto L_805B802;
    case 0x805B804u: goto L_805B804;
    case 0x805B806u: goto L_805B806;
    case 0x805B808u: goto L_805B808;
    case 0x805B80Au: goto L_805B80A;
    case 0x805B80Cu: goto L_805B80C;
    case 0x805B80Eu: goto L_805B80E;
    case 0x805B810u: goto L_805B810;
    case 0x805B812u: goto L_805B812;
    case 0x805B814u: goto L_805B814;
    case 0x805B816u: goto L_805B816;
    case 0x805B818u: goto L_805B818;
    case 0x805B81Au: goto L_805B81A;
    case 0x805B81Cu: goto L_805B81C;
    case 0x805B81Eu: goto L_805B81E;
    case 0x805B820u: goto L_805B820;
    case 0x805B822u: goto L_805B822;
    case 0x805B824u: goto L_805B824;
    case 0x805B826u: goto L_805B826;
    case 0x805B828u: goto L_805B828;
    case 0x805B82Au: goto L_805B82A;
    case 0x805B82Cu: goto L_805B82C;
    case 0x805B82Eu: goto L_805B82E;
    case 0x805B830u: goto L_805B830;
    case 0x805B832u: goto L_805B832;
    case 0x805B834u: goto L_805B834;
    case 0x805B836u: goto L_805B836;
    case 0x805B838u: goto L_805B838;
    case 0x805B83Au: goto L_805B83A;
    case 0x805B83Cu: goto L_805B83C;
    case 0x805B83Eu: goto L_805B83E;
    case 0x805B840u: goto L_805B840;
    case 0x805B842u: goto L_805B842;
    case 0x805B844u: goto L_805B844;
    case 0x805B846u: goto L_805B846;
    case 0x805B848u: goto L_805B848;
    case 0x805B84Au: goto L_805B84A;
    case 0x805B84Cu: goto L_805B84C;
    default: goto bad;
    }
L_805B7F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805B7FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805B7FC: cyc -= 2; r0 = rd8(r4 + 12);
L_805B7FE: cyc -= 2; CMP(r0, 0x0u);
L_805B800: cyc -= 2; if (!fz) goto L_805B830;
L_805B802: cyc -= 2; r0 = ldr16(r4 + 62);
L_805B804: cyc -= 2; r14 = 0x807B808u;
L_805B806: cyc -= 2; { u32 t = r14 + 3584; r14 = 0x805B809u; pc = t & ~1u; goto out; }
L_805B808: cyc -= 2; CMP(r0, 0x0u);
L_805B80A: cyc -= 2; if (fz) goto L_805B812;
L_805B80C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B80E: cyc -= 2; r14 = 0x805B812u;
L_805B810: cyc -= 2; { u32 t = r14 + 286; r14 = 0x805B813u; pc = t & ~1u; goto out; }
L_805B812: cyc -= 2; r1 = ldr16(r4 + 56);
L_805B814: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_805B816: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
L_805B818: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_805B81A: cyc -= 2; r1 &= r2; NZ(r1);
L_805B81C: cyc -= 2; r0 = ldr16(r4 + 58);
L_805B81E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_805B820: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
L_805B822: cyc -= 2; r0 &= r2; NZ(r0);
L_805B824: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805B826: cyc -= 2; r1 |= r0; NZ(r1);
L_805B828: cyc -= 2; w16(r4 + 32, r1);
L_805B82A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805B82C: cyc -= 2; w8(r4 + 12, r0);
L_805B82E: cyc -= 2; goto L_805B84C;
L_805B830: cyc -= 2; r0 = ldr16(r4 + 32);
L_805B832: cyc -= 2; r1 = rd8(r4 + 11);
L_805B834: cyc -= 2; r14 = 0x7FFF838u;
L_805B836: cyc -= 2; { u32 t = r14 + 2752; r14 = 0x805B839u; pc = t & ~1u; goto out; }
L_805B838: cyc -= 2; CMP(r0, 0x76u);
L_805B83A: cyc -= 2; if (!fz) goto L_805B84C;
L_805B83C: cyc -= 2; r0 = ldr16(r4 + 62);
L_805B83E: cyc -= 2; r14 = 0x807B842u;
L_805B840: cyc -= 2; { u32 t = r14 + 3754; r14 = 0x805B843u; pc = t & ~1u; goto out; }
L_805B842: cyc -= 2; r0 = rd8(r4 + 14);
L_805B844: cyc -= 2; r14 = 0x8052848u;
L_805B846: cyc -= 2; { u32 t = r14 + 988; r14 = 0x805B849u; pc = t & ~1u; goto out; }
L_805B848: cyc -= 2; r14 = 0x805D84Cu;
L_805B84A: cyc -= 2; { u32 t = r14 + 2492; r14 = 0x805B84Du; pc = t & ~1u; goto out; }
L_805B84C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B84Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4412(void)
{
    REGS();
    switch (pc) {
    case 0x805B850u: goto L_805B850;
    case 0x805B852u: goto L_805B852;
    case 0x805B854u: goto L_805B854;
    case 0x805B856u: goto L_805B856;
    case 0x805B858u: goto L_805B858;
    case 0x805B85Au: goto L_805B85A;
    case 0x805B85Cu: goto L_805B85C;
    case 0x805B85Eu: goto L_805B85E;
    case 0x805B860u: goto L_805B860;
    case 0x805B862u: goto L_805B862;
    case 0x805B864u: goto L_805B864;
    case 0x805B866u: goto L_805B866;
    case 0x805B868u: goto L_805B868;
    case 0x805B86Au: goto L_805B86A;
    case 0x805B86Cu: goto L_805B86C;
    case 0x805B86Eu: goto L_805B86E;
    case 0x805B870u: goto L_805B870;
    case 0x805B872u: goto L_805B872;
    case 0x805B874u: goto L_805B874;
    case 0x805B876u: goto L_805B876;
    case 0x805B878u: goto L_805B878;
    case 0x805B87Au: goto L_805B87A;
    case 0x805B87Cu: goto L_805B87C;
    case 0x805B87Eu: goto L_805B87E;
    case 0x805B880u: goto L_805B880;
    case 0x805B882u: goto L_805B882;
    case 0x805B884u: goto L_805B884;
    case 0x805B886u: goto L_805B886;
    case 0x805B888u: goto L_805B888;
    case 0x805B88Au: goto L_805B88A;
    case 0x805B88Cu: goto L_805B88C;
    case 0x805B88Eu: goto L_805B88E;
    case 0x805B890u: goto L_805B890;
    case 0x805B892u: goto L_805B892;
    case 0x805B894u: goto L_805B894;
    case 0x805B896u: goto L_805B896;
    case 0x805B898u: goto L_805B898;
    case 0x805B89Au: goto L_805B89A;
    case 0x805B89Cu: goto L_805B89C;
    case 0x805B89Eu: goto L_805B89E;
    case 0x805B8A0u: goto L_805B8A0;
    case 0x805B8A2u: goto L_805B8A2;
    case 0x805B8A4u: goto L_805B8A4;
    case 0x805B8A6u: goto L_805B8A6;
    case 0x805B8A8u: goto L_805B8A8;
    case 0x805B8AAu: goto L_805B8AA;
    case 0x805B8ACu: goto L_805B8AC;
    case 0x805B8AEu: goto L_805B8AE;
    case 0x805B8B0u: goto L_805B8B0;
    case 0x805B8B2u: goto L_805B8B2;
    case 0x805B8B4u: goto L_805B8B4;
    case 0x805B8B6u: goto L_805B8B6;
    case 0x805B8B8u: goto L_805B8B8;
    case 0x805B8BAu: goto L_805B8BA;
    case 0x805B8BCu: goto L_805B8BC;
    case 0x805B8BEu: goto L_805B8BE;
    case 0x805B8C0u: goto L_805B8C0;
    case 0x805B8C2u: goto L_805B8C2;
    case 0x805B8C4u: goto L_805B8C4;
    case 0x805B8C6u: goto L_805B8C6;
    case 0x805B8C8u: goto L_805B8C8;
    case 0x805B8CAu: goto L_805B8CA;
    case 0x805B8CCu: goto L_805B8CC;
    case 0x805B8CEu: goto L_805B8CE;
    case 0x805B8D0u: goto L_805B8D0;
    case 0x805B8D2u: goto L_805B8D2;
    case 0x805B8D4u: goto L_805B8D4;
    case 0x805B8D6u: goto L_805B8D6;
    case 0x805B8D8u: goto L_805B8D8;
    case 0x805B8DAu: goto L_805B8DA;
    case 0x805B8DCu: goto L_805B8DC;
    case 0x805B8DEu: goto L_805B8DE;
    case 0x805B8E0u: goto L_805B8E0;
    case 0x805B8E2u: goto L_805B8E2;
    case 0x805B8E4u: goto L_805B8E4;
    case 0x805B8E6u: goto L_805B8E6;
    case 0x805B8E8u: goto L_805B8E8;
    case 0x805B8EAu: goto L_805B8EA;
    case 0x805B8ECu: goto L_805B8EC;
    case 0x805B8EEu: goto L_805B8EE;
    case 0x805B8F0u: goto L_805B8F0;
    case 0x805B8F2u: goto L_805B8F2;
    case 0x805B8F4u: goto L_805B8F4;
    case 0x805B8F6u: goto L_805B8F6;
    case 0x805B8F8u: goto L_805B8F8;
    case 0x805B8FAu: goto L_805B8FA;
    case 0x805B8FCu: goto L_805B8FC;
    case 0x805B8FEu: goto L_805B8FE;
    case 0x805B900u: goto L_805B900;
    case 0x805B902u: goto L_805B902;
    case 0x805B904u: goto L_805B904;
    case 0x805B906u: goto L_805B906;
    case 0x805B908u: goto L_805B908;
    default: goto bad;
    }
L_805B850: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805B852: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805B854: cyc -= 2; r0 = rd8(r4 + 12);
L_805B856: cyc -= 2; CMP(r0, 0x0u);
L_805B858: cyc -= 2; if (fz) goto L_805B890;
L_805B85A: cyc -= 2; CMP(r0, 0x1u);
L_805B85C: cyc -= 2; if (fz) goto L_805B8C8;
L_805B85E: cyc -= 2; r0 = ldr16(r4 + 34);
L_805B860: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805B862: cyc -= 2; w16(r4 + 34, r0);
L_805B864: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_805B866: cyc -= 2; CMP(r0, 0x0u);
L_805B868: cyc -= 2; if (!fz) goto L_805B8F4;
L_805B86A: cyc -= 2; r1 = 0x38u; NZ(r1);
L_805B86C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_805B86E: cyc -= 2; r2 = 0x3Au; NZ(r2);
L_805B870: cyc -= 2; r1 = ldrsh(r4 + r2);
L_805B872: cyc -= 2; r2 = rd8(r4 + 11);
L_805B874: cyc -= 2; r14 = 0x80A1878u;
L_805B876: cyc -= 2; { u32 t = r14 + 2412; r14 = 0x805B879u; pc = t & ~1u; goto out; }
L_805B878: cyc -= 2; r0 = ldr16(r4 + 62);
L_805B87A: cyc -= 2; r14 = 0x807B87Eu;
L_805B87C: cyc -= 2; { u32 t = r14 + 3822; r14 = 0x805B87Fu; pc = t & ~1u; goto out; }
L_805B87E: cyc -= 2; r0 = ldr16(r4 + 32);
L_805B880: cyc -= 2; r1 = rd8(r4 + 11);
L_805B882: cyc -= 2; r14 = 0x807A886u;
L_805B884: cyc -= 2; { u32 t = r14 + 3114; r14 = 0x805B887u; pc = t & ~1u; goto out; }
L_805B886: cyc -= 2; r0 = rd8(r4 + 14);
L_805B888: cyc -= 2; SUBS(r0, 0u, r0);
L_805B88A: cyc -= 2; r14 = 0x805288Eu;
L_805B88C: cyc -= 2; { u32 t = r14 + 918; r14 = 0x805B88Fu; pc = t & ~1u; goto out; }
L_805B88E: cyc -= 2; goto L_805B8C2;
L_805B890: cyc -= 2; r0 = ldr16(r4 + 62);
L_805B892: cyc -= 2; r14 = 0x807B896u;
L_805B894: cyc -= 2; { u32 t = r14 + 3442; r14 = 0x805B897u; pc = t & ~1u; goto out; }
L_805B896: cyc -= 2; CMP(r0, 0x0u);
L_805B898: cyc -= 2; if (!fz) goto L_805B8A4;
L_805B89A: cyc -= 2; r0 = ldr16(r4 + 60);
L_805B89C: cyc -= 2; r14 = 0x807B8A0u;
L_805B89E: cyc -= 2; { u32 t = r14 + 3432; r14 = 0x805B8A1u; pc = t & ~1u; goto out; }
L_805B8A0: cyc -= 2; CMP(r0, 0x0u);
L_805B8A2: cyc -= 2; if (fz) goto L_805B8AA;
L_805B8A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B8A6: cyc -= 2; r14 = 0x805B8AAu;
L_805B8A8: cyc -= 2; { u32 t = r14 + 134; r14 = 0x805B8ABu; pc = t & ~1u; goto out; }
L_805B8AA: cyc -= 2; r1 = ldr16(r4 + 56);
L_805B8AC: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_805B8AE: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
L_805B8B0: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_805B8B2: cyc -= 2; r1 &= r2; NZ(r1);
L_805B8B4: cyc -= 2; r0 = ldr16(r4 + 58);
L_805B8B6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_805B8B8: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
L_805B8BA: cyc -= 2; r0 &= r2; NZ(r0);
L_805B8BC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805B8BE: cyc -= 2; r1 |= r0; NZ(r1);
L_805B8C0: cyc -= 2; w16(r4 + 32, r1);
L_805B8C2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805B8C4: cyc -= 2; w8(r4 + 12, r0);
L_805B8C6: cyc -= 2; goto L_805B908;
L_805B8C8: cyc -= 2; r0 = ldr16(r4 + 32);
L_805B8CA: cyc -= 2; r1 = rd8(r4 + 11);
L_805B8CC: cyc -= 2; r14 = 0x7FFF8D0u;
L_805B8CE: cyc -= 2; { u32 t = r14 + 2600; r14 = 0x805B8D1u; pc = t & ~1u; goto out; }
L_805B8D0: cyc -= 2; CMP(r0, 0x76u);
L_805B8D2: cyc -= 2; if (!fz) goto L_805B908;
L_805B8D4: cyc -= 2; r0 = ldr16(r4 + 62);
L_805B8D6: cyc -= 2; r14 = 0x807B8DAu;
L_805B8D8: cyc -= 2; { u32 t = r14 + 3602; r14 = 0x805B8DBu; pc = t & ~1u; goto out; }
L_805B8DA: cyc -= 2; r0 = rd8(r4 + 14);
L_805B8DC: cyc -= 2; r14 = 0x80528E0u;
L_805B8DE: cyc -= 2; { u32 t = r14 + 836; r14 = 0x805B8E1u; pc = t & ~1u; goto out; }
L_805B8E0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805B8E2: cyc -= 2; w8(r4 + 12, r0);
L_805B8E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B8E6: cyc -= 2; ADDS(r0, r0, 0x36u);
L_805B8E8: cyc -= 2; r1 = rd8(r0 + 0);
L_805B8EA: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805B8EC: cyc -= 2; SUBS(r0, r0, r1);
L_805B8EE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805B8F0: cyc -= 2; w16(r4 + 34, r0);
L_805B8F2: cyc -= 2; goto L_805B908;
L_805B8F4: cyc -= 2; r0 = ldr16(r4 + 60);
L_805B8F6: cyc -= 2; r14 = 0x807B8FAu;
L_805B8F8: cyc -= 2; { u32 t = r14 + 3342; r14 = 0x805B8FBu; pc = t & ~1u; goto out; }
L_805B8FA: cyc -= 2; CMP(r0, 0x0u);
L_805B8FC: cyc -= 2; if (fz) goto L_805B908;
L_805B8FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B900: cyc -= 2; r14 = 0x805B904u;
L_805B902: cyc -= 2; { u32 t = r14 + 92; r14 = 0x805B905u; pc = t & ~1u; goto out; }
L_805B904: cyc -= 2; r14 = 0x805D908u;
L_805B906: cyc -= 2; { u32 t = r14 + 2304; r14 = 0x805B909u; pc = t & ~1u; goto out; }
L_805B908: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B90Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4413(void)
{
    REGS();
    switch (pc) {
    case 0x805B90Cu: goto L_805B90C;
    case 0x805B90Eu: goto L_805B90E;
    case 0x805B910u: goto L_805B910;
    case 0x805B912u: goto L_805B912;
    case 0x805B914u: goto L_805B914;
    case 0x805B916u: goto L_805B916;
    case 0x805B918u: goto L_805B918;
    case 0x805B91Au: goto L_805B91A;
    case 0x805B91Cu: goto L_805B91C;
    case 0x805B91Eu: goto L_805B91E;
    case 0x805B920u: goto L_805B920;
    case 0x805B922u: goto L_805B922;
    case 0x805B924u: goto L_805B924;
    case 0x805B926u: goto L_805B926;
    case 0x805B928u: goto L_805B928;
    case 0x805B92Au: goto L_805B92A;
    case 0x805B92Cu: goto L_805B92C;
    case 0x805B92Eu: goto L_805B92E;
    case 0x805B930u: goto L_805B930;
    case 0x805B932u: goto L_805B932;
    case 0x805B934u: goto L_805B934;
    case 0x805B936u: goto L_805B936;
    case 0x805B938u: goto L_805B938;
    case 0x805B93Au: goto L_805B93A;
    case 0x805B93Cu: goto L_805B93C;
    case 0x805B93Eu: goto L_805B93E;
    case 0x805B940u: goto L_805B940;
    case 0x805B942u: goto L_805B942;
    case 0x805B944u: goto L_805B944;
    case 0x805B946u: goto L_805B946;
    case 0x805B948u: goto L_805B948;
    case 0x805B94Au: goto L_805B94A;
    case 0x805B94Cu: goto L_805B94C;
    case 0x805B94Eu: goto L_805B94E;
    case 0x805B950u: goto L_805B950;
    case 0x805B952u: goto L_805B952;
    case 0x805B954u: goto L_805B954;
    case 0x805B956u: goto L_805B956;
    case 0x805B958u: goto L_805B958;
    case 0x805B95Au: goto L_805B95A;
    case 0x805B95Cu: goto L_805B95C;
    default: goto bad;
    }
L_805B90C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805B90E: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805B910: cyc -= 2; r1 = ldr16(r0 + 56);
L_805B912: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_805B914: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
L_805B916: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_805B918: cyc -= 2; r1 &= r3; NZ(r1);
L_805B91A: cyc -= 2; r2 = ldr16(r0 + 58);
L_805B91C: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_805B91E: cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = (u32)((s32)v >> 20); NZ(r2); }
L_805B920: cyc -= 2; r2 &= r3; NZ(r2);
L_805B922: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_805B924: cyc -= 2; r1 |= r2; NZ(r1);
L_805B926: cyc -= 2; r2 = rd8(r0 + 11);
L_805B928: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805B92A: cyc -= 2; r14 = 0x807A92Eu;
L_805B92C: cyc -= 2; { u32 t = r14 + 1034; r14 = 0x805B92Fu; pc = t & ~1u; goto out; }
L_805B92E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805B930: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805B932: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805B934: cyc -= 2; r1 = ldr16(r4 + 56);
L_805B936: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_805B938: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
L_805B93A: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_805B93C: cyc -= 2; r1 &= r2; NZ(r1);
L_805B93E: cyc -= 2; r0 = ldr16(r4 + 58);
L_805B940: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_805B942: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
L_805B944: cyc -= 2; r0 &= r2; NZ(r0);
L_805B946: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805B948: cyc -= 2; r1 |= r0; NZ(r1);
L_805B94A: cyc -= 2; r2 = rd8(r4 + 11);
L_805B94C: cyc -= 2; r0 = 0x76u; NZ(r0);
L_805B94E: cyc -= 2; r14 = 0x807A952u;
L_805B950: cyc -= 2; { u32 t = r14 + 998; r14 = 0x805B953u; pc = t & ~1u; goto out; }
L_805B952: cyc -= 2; r0 = rd8(r4 + 14);
L_805B954: cyc -= 2; r14 = 0x8052958u;
L_805B956: cyc -= 2; { u32 t = r14 + 716; r14 = 0x805B959u; pc = t & ~1u; goto out; }
L_805B958: cyc -= 2; r14 = 0x805D95Cu;
L_805B95A: cyc -= 2; { u32 t = r14 + 2220; r14 = 0x805B95Du; pc = t & ~1u; goto out; }
L_805B95C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B95Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4414(void)
{
    REGS();
    switch (pc) {
    case 0x805B960u: goto L_805B960;
    case 0x805B962u: goto L_805B962;
    case 0x805B964u: goto L_805B964;
    case 0x805B966u: goto L_805B966;
    case 0x805B968u: goto L_805B968;
    case 0x805B96Au: goto L_805B96A;
    case 0x805B96Cu: goto L_805B96C;
    case 0x805B96Eu: goto L_805B96E;
    case 0x805B970u: goto L_805B970;
    case 0x805B972u: goto L_805B972;
    case 0x805B974u: goto L_805B974;
    case 0x805B976u: goto L_805B976;
    case 0x805B978u: goto L_805B978;
    case 0x805B97Au: goto L_805B97A;
    case 0x805B97Cu: goto L_805B97C;
    case 0x805B97Eu: goto L_805B97E;
    case 0x805B980u: goto L_805B980;
    case 0x805B982u: goto L_805B982;
    case 0x805B984u: goto L_805B984;
    case 0x805B986u: goto L_805B986;
    case 0x805B988u: goto L_805B988;
    case 0x805B98Au: goto L_805B98A;
    case 0x805B98Cu: goto L_805B98C;
    case 0x805B98Eu: goto L_805B98E;
    case 0x805B990u: goto L_805B990;
    case 0x805B992u: goto L_805B992;
    case 0x805B994u: goto L_805B994;
    case 0x805B996u: goto L_805B996;
    case 0x805B998u: goto L_805B998;
    case 0x805B99Au: goto L_805B99A;
    case 0x805B99Cu: goto L_805B99C;
    case 0x805B99Eu: goto L_805B99E;
    case 0x805B9A0u: goto L_805B9A0;
    case 0x805B9A2u: goto L_805B9A2;
    case 0x805B9A4u: goto L_805B9A4;
    case 0x805B9A6u: goto L_805B9A6;
    case 0x805B9A8u: goto L_805B9A8;
    case 0x805B9AAu: goto L_805B9AA;
    case 0x805B9ACu: goto L_805B9AC;
    default: goto bad;
    }
L_805B960: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805B962: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805B964: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_805B966: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805B968: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805B96A: cyc -= 2; r14 = 0x80A196Eu;
L_805B96C: cyc -= 2; { u32 t = r14 + 2062; r14 = 0x805B96Fu; pc = t & ~1u; goto out; }
L_805B96E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805B970: cyc -= 2; CMP(r2, 0x0u);
L_805B972: cyc -= 2; if (fz) goto L_805B9AC;
L_805B974: cyc -= 2; r1 = rd8(r2 + 17);
L_805B976: cyc -= 2; r0 = 0x10u; NZ(r0);
L_805B978: cyc -= 2; SUBS(r0, 0u, r0);
L_805B97A: cyc -= 2; r0 &= r1; NZ(r0);
L_805B97C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805B97E: cyc -= 2; r0 |= r1; NZ(r0);
L_805B980: cyc -= 2; w8(r2 + 17, r0);
L_805B982: cyc -= 2; r1 = 0x3000BF0u;
L_805B984: cyc -= 2; r0 = ldr16(r1 + 6);
L_805B986: cyc -= 2; r3 = ldr16(r4 + 56);
L_805B988: cyc -= 2; ADDS(r0, r0, r3);
L_805B98A: cyc -= 2; w16(r2 + 46, r0);
L_805B98C: cyc -= 2; r0 = ldr16(r1 + 8);
L_805B98E: cyc -= 2; r1 = ldr16(r4 + 58);
L_805B990: cyc -= 2; ADDS(r0, r0, r1);
L_805B992: cyc -= 2; w16(r2 + 50, r0);
L_805B994: cyc -= 2; r1 = rd8(r4 + 11);
L_805B996: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805B998: cyc -= 2; ADDS(r0, r0, 0x38u);
L_805B99A: cyc -= 2; w8(r0 + 0, r1);
L_805B99C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_805B99E: cyc -= 2; r1 = rd8(r2 + 0);
L_805B9A0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_805B9A2: cyc -= 2; SUBS(r0, 0u, r0);
L_805B9A4: cyc -= 2; r0 &= r1; NZ(r0);
L_805B9A6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805B9A8: cyc -= 2; r0 |= r1; NZ(r0);
L_805B9AA: cyc -= 2; w8(r2 + 0, r0);
L_805B9AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B9AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4415(void)
{
    REGS();
    switch (pc) {
    case 0x805B9B4u: goto L_805B9B4;
    case 0x805B9B6u: goto L_805B9B6;
    case 0x805B9B8u: goto L_805B9B8;
    case 0x805B9BAu: goto L_805B9BA;
    case 0x805B9BCu: goto L_805B9BC;
    case 0x805B9BEu: goto L_805B9BE;
    case 0x805B9C0u: goto L_805B9C0;
    case 0x805B9C2u: goto L_805B9C2;
    case 0x805B9C4u: goto L_805B9C4;
    default: goto bad;
    }
L_805B9B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805B9B6: cyc -= 2; r2 = 0x8108430u;
L_805B9B8: cyc -= 2; r1 = rd8(r0 + 12);
L_805B9BA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805B9BC: cyc -= 2; ADDS(r1, r1, r2);
L_805B9BE: cyc -= 2; r1 = ldr32(r1 + 0);
L_805B9C0: cyc -= 2; r14 = 0x80009C4u;
L_805B9C2: cyc -= 2; { u32 t = r14 + 1400; r14 = 0x805B9C5u; pc = t & ~1u; goto out; }
L_805B9C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B9C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4416(void)
{
    REGS();
    switch (pc) {
    case 0x805B9CCu: goto L_805B9CC;
    case 0x805B9CEu: goto L_805B9CE;
    case 0x805B9D0u: goto L_805B9D0;
    case 0x805B9D2u: goto L_805B9D2;
    case 0x805B9D4u: goto L_805B9D4;
    case 0x805B9D6u: goto L_805B9D6;
    case 0x805B9D8u: goto L_805B9D8;
    case 0x805B9DAu: goto L_805B9DA;
    case 0x805B9DCu: goto L_805B9DC;
    case 0x805B9DEu: goto L_805B9DE;
    case 0x805B9E0u: goto L_805B9E0;
    case 0x805B9E2u: goto L_805B9E2;
    case 0x805B9E4u: goto L_805B9E4;
    case 0x805B9E6u: goto L_805B9E6;
    case 0x805B9E8u: goto L_805B9E8;
    case 0x805B9EAu: goto L_805B9EA;
    case 0x805B9ECu: goto L_805B9EC;
    case 0x805B9EEu: goto L_805B9EE;
    case 0x805B9F0u: goto L_805B9F0;
    case 0x805B9F2u: goto L_805B9F2;
    case 0x805B9F4u: goto L_805B9F4;
    case 0x805B9F6u: goto L_805B9F6;
    case 0x805B9F8u: goto L_805B9F8;
    case 0x805B9FAu: goto L_805B9FA;
    case 0x805B9FCu: goto L_805B9FC;
    case 0x805B9FEu: goto L_805B9FE;
    case 0x805BA00u: goto L_805BA00;
    case 0x805BA02u: goto L_805BA02;
    case 0x805BA04u: goto L_805BA04;
    case 0x805BA06u: goto L_805BA06;
    case 0x805BA08u: goto L_805BA08;
    case 0x805BA0Au: goto L_805BA0A;
    case 0x805BA0Cu: goto L_805BA0C;
    case 0x805BA0Eu: goto L_805BA0E;
    case 0x805BA10u: goto L_805BA10;
    default: goto bad;
    }
L_805B9CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805B9CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805B9D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805B9D2: cyc -= 2; w8(r4 + 12, r0);
L_805B9D4: cyc -= 2; r1 = ldr16(r4 + 56);
L_805B9D6: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_805B9D8: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
L_805B9DA: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_805B9DC: cyc -= 2; r1 &= r2; NZ(r1);
L_805B9DE: cyc -= 2; r0 = ldr16(r4 + 58);
L_805B9E0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_805B9E2: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
L_805B9E4: cyc -= 2; r0 &= r2; NZ(r0);
L_805B9E6: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805B9E8: cyc -= 2; r1 |= r0; NZ(r1);
L_805B9EA: cyc -= 2; w16(r4 + 60, r1);
L_805B9EC: cyc -= 2; r0 = ldr16(r4 + 60);
L_805B9EE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805B9F0: cyc -= 2; ADDS(r1, r1, 0x35u);
L_805B9F2: cyc -= 2; r1 = rd8(r1 + 0);
L_805B9F4: cyc -= 2; r14 = 0x805B9F8u;
L_805B9F6: cyc -= 2; { u32 t = r14 + 104; r14 = 0x805B9F9u; pc = t & ~1u; goto out; }
L_805B9F8: cyc -= 2; w8(r4 + 10, r0);
L_805B9FA: cyc -= 2; r0 = ldr16(r4 + 62);
L_805B9FC: cyc -= 2; r14 = 0x807BA00u;
L_805B9FE: cyc -= 2; { u32 t = r14 + 3060; r14 = 0x805BA01u; pc = t & ~1u; goto out; }
L_805BA00: cyc -= 2; CMP(r0, 0x0u);
L_805BA02: cyc -= 2; if (fz) goto L_805BA10;
L_805BA04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805BA06: cyc -= 2; r14 = 0x805BA0Au;
L_805BA08: cyc -= 2; { u32 t = r14 + 190; r14 = 0x805BA0Bu; pc = t & ~1u; goto out; }
L_805BA0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805BA0C: cyc -= 2; r14 = 0x805DA10u;
L_805BA0E: cyc -= 2; { u32 t = r14 + 2424; r14 = 0x805BA11u; pc = t & ~1u; goto out; }
L_805BA10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BA12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4417(void)
{
    REGS();
    switch (pc) {
    case 0x805BA14u: goto L_805BA14;
    case 0x805BA16u: goto L_805BA16;
    case 0x805BA18u: goto L_805BA18;
    case 0x805BA1Au: goto L_805BA1A;
    case 0x805BA1Cu: goto L_805BA1C;
    case 0x805BA1Eu: goto L_805BA1E;
    case 0x805BA20u: goto L_805BA20;
    case 0x805BA22u: goto L_805BA22;
    case 0x805BA24u: goto L_805BA24;
    case 0x805BA26u: goto L_805BA26;
    case 0x805BA28u: goto L_805BA28;
    case 0x805BA2Au: goto L_805BA2A;
    case 0x805BA2Cu: goto L_805BA2C;
    case 0x805BA2Eu: goto L_805BA2E;
    case 0x805BA30u: goto L_805BA30;
    case 0x805BA32u: goto L_805BA32;
    case 0x805BA34u: goto L_805BA34;
    case 0x805BA36u: goto L_805BA36;
    case 0x805BA38u: goto L_805BA38;
    case 0x805BA3Au: goto L_805BA3A;
    case 0x805BA3Cu: goto L_805BA3C;
    default: goto bad;
    }
L_805BA14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805BA16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805BA18: cyc -= 2; r0 = ldr16(r4 + 60);
L_805BA1A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805BA1C: cyc -= 2; ADDS(r1, r1, 0x35u);
L_805BA1E: cyc -= 2; r1 = rd8(r1 + 0);
L_805BA20: cyc -= 2; r14 = 0x7FFFA24u;
L_805BA22: cyc -= 2; { u32 t = r14 + 2284; r14 = 0x805BA25u; pc = t & ~1u; goto out; }
L_805BA24: cyc -= 2; CMP(r0, 0x2Eu);
L_805BA26: cyc -= 2; if (fz) goto L_805BA3C;
L_805BA28: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805BA2A: cyc -= 2; w8(r4 + 12, r0);
L_805BA2C: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_805BA2E: cyc -= 2; w8(r4 + 14, r0);
L_805BA30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805BA32: cyc -= 2; r14 = 0x805BA36u;
L_805BA34: cyc -= 2; { u32 t = r14 + 146; r14 = 0x805BA37u; pc = t & ~1u; goto out; }
L_805BA36: cyc -= 2; r0 = ldr16(r4 + 62);
L_805BA38: cyc -= 2; r14 = 0x807BA3Cu;
L_805BA3A: cyc -= 2; { u32 t = r14 + 3228; r14 = 0x805BA3Du; pc = t & ~1u; goto out; }
L_805BA3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BA3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4418(void)
{
    REGS();
    switch (pc) {
    case 0x805BA40u: goto L_805BA40;
    case 0x805BA42u: goto L_805BA42;
    case 0x805BA44u: goto L_805BA44;
    case 0x805BA46u: goto L_805BA46;
    case 0x805BA48u: goto L_805BA48;
    case 0x805BA4Au: goto L_805BA4A;
    case 0x805BA4Cu: goto L_805BA4C;
    case 0x805BA4Eu: goto L_805BA4E;
    case 0x805BA50u: goto L_805BA50;
    case 0x805BA52u: goto L_805BA52;
    case 0x805BA54u: goto L_805BA54;
    case 0x805BA56u: goto L_805BA56;
    case 0x805BA58u: goto L_805BA58;
    case 0x805BA5Au: goto L_805BA5A;
    case 0x805BA5Cu: goto L_805BA5C;
    default: goto bad;
    }
L_805BA40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805BA42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805BA44: cyc -= 2; r0 = rd8(r4 + 14);
L_805BA46: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805BA48: cyc -= 2; w8(r4 + 14, r0);
L_805BA4A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805BA4C: cyc -= 2; CMP(r0, 0x0u);
L_805BA4E: cyc -= 2; if (!fz) goto L_805BA5C;
L_805BA50: cyc -= 2; r0 = 0x72u; NZ(r0);
L_805BA52: cyc -= 2; r14 = 0x80A2A56u;
L_805BA54: cyc -= 2; { u32 t = r14 + 42; r14 = 0x805BA57u; pc = t & ~1u; goto out; }
L_805BA56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805BA58: cyc -= 2; r14 = 0x805DA5Cu;
L_805BA5A: cyc -= 2; { u32 t = r14 + 2348; r14 = 0x805BA5Du; pc = t & ~1u; goto out; }
L_805BA5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BA5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4419(void)
{
    REGS();
    switch (pc) {
    case 0x805BA60u: goto L_805BA60;
    case 0x805BA62u: goto L_805BA62;
    case 0x805BA64u: goto L_805BA64;
    case 0x805BA66u: goto L_805BA66;
    case 0x805BA68u: goto L_805BA68;
    case 0x805BA6Au: goto L_805BA6A;
    case 0x805BA6Cu: goto L_805BA6C;
    case 0x805BA6Eu: goto L_805BA6E;
    case 0x805BA70u: goto L_805BA70;
    case 0x805BA72u: goto L_805BA72;
    case 0x805BA74u: goto L_805BA74;
    case 0x805BA76u: goto L_805BA76;
    case 0x805BA78u: goto L_805BA78;
    case 0x805BA7Au: goto L_805BA7A;
    case 0x805BA7Cu: goto L_805BA7C;
    case 0x805BA7Eu: goto L_805BA7E;
    case 0x805BA80u: goto L_805BA80;
    case 0x805BA82u: goto L_805BA82;
    case 0x805BA84u: goto L_805BA84;
    case 0x805BA86u: goto L_805BA86;
    case 0x805BA88u: goto L_805BA88;
    case 0x805BA8Au: goto L_805BA8A;
    case 0x805BA8Cu: goto L_805BA8C;
    case 0x805BA8Eu: goto L_805BA8E;
    case 0x805BA90u: goto L_805BA90;
    case 0x805BA92u: goto L_805BA92;
    case 0x805BA94u: goto L_805BA94;
    case 0x805BA96u: goto L_805BA96;
    case 0x805BA98u: goto L_805BA98;
    case 0x805BA9Au: goto L_805BA9A;
    case 0x805BA9Cu: goto L_805BA9C;
    case 0x805BA9Eu: goto L_805BA9E;
    case 0x805BAA0u: goto L_805BAA0;
    case 0x805BAA2u: goto L_805BAA2;
    case 0x805BAA4u: goto L_805BAA4;
    case 0x805BAA6u: goto L_805BAA6;
    case 0x805BAA8u: goto L_805BAA8;
    case 0x805BAAAu: goto L_805BAAA;
    case 0x805BAACu: goto L_805BAAC;
    case 0x805BAAEu: goto L_805BAAE;
    case 0x805BAB0u: goto L_805BAB0;
    case 0x805BAB2u: goto L_805BAB2;
    case 0x805BAB4u: goto L_805BAB4;
    case 0x805BAB6u: goto L_805BAB6;
    case 0x805BAB8u: goto L_805BAB8;
    case 0x805BABAu: goto L_805BABA;
    case 0x805BABCu: goto L_805BABC;
    case 0x805BABEu: goto L_805BABE;
    case 0x805BAC0u: goto L_805BAC0;
    case 0x805BAC2u: goto L_805BAC2;
    case 0x805BAC4u: goto L_805BAC4;
    case 0x805BAC6u: goto L_805BAC6;
    default: goto bad;
    }
L_805BA60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805BA62: cyc -= 2; r14 = 0x7FFFA66u;
L_805BA64: cyc -= 2; { u32 t = r14 + 2194; r14 = 0x805BA67u; pc = t & ~1u; goto out; }
L_805BA66: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805BA68: cyc -= 2; CMP(r1, 0xECu);
L_805BA6A: cyc -= 2; if (fz) goto L_805BAB4;
L_805BA6C: cyc -= 2; CMP(r1, 0xECu);
L_805BA6E: cyc -= 2; if (fc && !fz) goto L_805BA88;
L_805BA70: cyc -= 2; CMP(r1, 0xBFu);
L_805BA72: cyc -= 2; if (fz) goto L_805BAC0;
L_805BA74: cyc -= 2; CMP(r1, 0xBFu);
L_805BA76: cyc -= 2; if (fc && !fz) goto L_805BA7E;
L_805BA78: cyc -= 2; CMP(r1, 0xAFu);
L_805BA7A: cyc -= 2; if (fz) goto L_805BAB0;
L_805BA7C: cyc -= 2; goto L_805BAC4;
L_805BA7E: cyc -= 2; CMP(r1, 0xCCu);
L_805BA80: cyc -= 2; if (fz) goto L_805BAB8;
L_805BA82: cyc -= 2; CMP(r1, 0xDFu);
L_805BA84: cyc -= 2; if (fz) goto L_805BABC;
L_805BA86: cyc -= 2; goto L_805BAC4;
L_805BA88: cyc -= 2; r0 = 0x84u; NZ(r0);
L_805BA8A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805BA8C: cyc -= 2; CMP(r1, r0);
L_805BA8E: cyc -= 2; if (fz) goto L_805BAB8;
L_805BA90: cyc -= 2; CMP(r1, r0);
L_805BA92: cyc -= 2; if (fc && !fz) goto L_805BAA0;
L_805BA94: cyc -= 2; CMP(r1, 0xFFu);
L_805BA96: cyc -= 2; if (fz) goto L_805BAB0;
L_805BA98: cyc -= 2; SUBS(r0, r0, 0x3u);
L_805BA9A: cyc -= 2; CMP(r1, r0);
L_805BA9C: cyc -= 2; if (fz) goto L_805BAC0;
L_805BA9E: cyc -= 2; goto L_805BAC4;
L_805BAA0: cyc -= 2; r0 = 0x88u; NZ(r0);
L_805BAA2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805BAA4: cyc -= 2; CMP(r1, r0);
L_805BAA6: cyc -= 2; if (fz) goto L_805BABC;
L_805BAA8: cyc -= 2; ADDS(r0, r0, 0x5u);
L_805BAAA: cyc -= 2; CMP(r1, r0);
L_805BAAC: cyc -= 2; if (fz) goto L_805BAB4;
L_805BAAE: cyc -= 2; goto L_805BAC4;
L_805BAB0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805BAB2: cyc -= 2; goto L_805BAC6;
L_805BAB4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805BAB6: cyc -= 2; goto L_805BAC6;
L_805BAB8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805BABA: cyc -= 2; goto L_805BAC6;
L_805BABC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805BABE: cyc -= 2; goto L_805BAC6;
L_805BAC0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805BAC2: cyc -= 2; goto L_805BAC6;
L_805BAC4: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_805BAC6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BAC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4420(void)
{
    REGS();
    switch (pc) {
    case 0x805BAC8u: goto L_805BAC8;
    case 0x805BACAu: goto L_805BACA;
    case 0x805BACCu: goto L_805BACC;
    case 0x805BACEu: goto L_805BACE;
    case 0x805BAD0u: goto L_805BAD0;
    case 0x805BAD2u: goto L_805BAD2;
    case 0x805BAD4u: goto L_805BAD4;
    case 0x805BAD6u: goto L_805BAD6;
    case 0x805BAD8u: goto L_805BAD8;
    case 0x805BADAu: goto L_805BADA;
    case 0x805BADCu: goto L_805BADC;
    case 0x805BADEu: goto L_805BADE;
    case 0x805BAE0u: goto L_805BAE0;
    case 0x805BAE2u: goto L_805BAE2;
    case 0x805BAE4u: goto L_805BAE4;
    case 0x805BAE6u: goto L_805BAE6;
    default: goto bad;
    }
L_805BAC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805BACA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805BACC: cyc -= 2; r0 = rd8(r1 + 10);
L_805BACE: cyc -= 2; CMP(r0, 0xFFu);
L_805BAD0: cyc -= 2; if (fz) goto L_805BAE6;
L_805BAD2: cyc -= 2; r0 = 0x810843Cu;
L_805BAD4: cyc -= 2; r2 = rd8(r1 + 10);
L_805BAD6: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_805BAD8: cyc -= 2; ADDS(r2, r2, r0);
L_805BADA: cyc -= 2; r0 = ldr16(r1 + 60);
L_805BADC: cyc -= 2; ADDS(r1, r1, 0x35u);
L_805BADE: cyc -= 2; r1 = rd8(r1 + 0);
L_805BAE0: cyc -= 2; r2 = ldr32(r2 + 0);
L_805BAE2: cyc -= 2; r14 = 0x8000AE6u;
L_805BAE4: cyc -= 2; { u32 t = r14 + 1112; r14 = 0x805BAE7u; pc = t & ~1u; goto out; }
L_805BAE6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BAE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4421(void)
{
    REGS();
    switch (pc) {
    case 0x805BAECu: goto L_805BAEC;
    case 0x805BAEEu: goto L_805BAEE;
    case 0x805BAF0u: goto L_805BAF0;
    case 0x805BAF2u: goto L_805BAF2;
    case 0x805BAF4u: goto L_805BAF4;
    case 0x805BAF6u: goto L_805BAF6;
    case 0x805BAF8u: goto L_805BAF8;
    case 0x805BAFAu: goto L_805BAFA;
    case 0x805BAFCu: goto L_805BAFC;
    case 0x805BAFEu: goto L_805BAFE;
    case 0x805BB00u: goto L_805BB00;
    case 0x805BB02u: goto L_805BB02;
    case 0x805BB04u: goto L_805BB04;
    case 0x805BB06u: goto L_805BB06;
    case 0x805BB08u: goto L_805BB08;
    case 0x805BB0Au: goto L_805BB0A;
    case 0x805BB0Cu: goto L_805BB0C;
    case 0x805BB0Eu: goto L_805BB0E;
    case 0x805BB10u: goto L_805BB10;
    case 0x805BB12u: goto L_805BB12;
    case 0x805BB14u: goto L_805BB14;
    case 0x805BB16u: goto L_805BB16;
    case 0x805BB18u: goto L_805BB18;
    case 0x805BB1Au: goto L_805BB1A;
    case 0x805BB1Cu: goto L_805BB1C;
    case 0x805BB1Eu: goto L_805BB1E;
    case 0x805BB20u: goto L_805BB20;
    case 0x805BB22u: goto L_805BB22;
    case 0x805BB24u: goto L_805BB24;
    case 0x805BB26u: goto L_805BB26;
    case 0x805BB28u: goto L_805BB28;
    case 0x805BB2Au: goto L_805BB2A;
    case 0x805BB2Cu: goto L_805BB2C;
    case 0x805BB2Eu: goto L_805BB2E;
    case 0x805BB30u: goto L_805BB30;
    case 0x805BB32u: goto L_805BB32;
    case 0x805BB34u: goto L_805BB34;
    case 0x805BB36u: goto L_805BB36;
    case 0x805BB38u: goto L_805BB38;
    case 0x805BB3Au: goto L_805BB3A;
    case 0x805BB3Cu: goto L_805BB3C;
    case 0x805BB3Eu: goto L_805BB3E;
    case 0x805BB40u: goto L_805BB40;
    case 0x805BB42u: goto L_805BB42;
    case 0x805BB44u: goto L_805BB44;
    case 0x805BB46u: goto L_805BB46;
    case 0x805BB48u: goto L_805BB48;
    case 0x805BB4Au: goto L_805BB4A;
    case 0x805BB4Cu: goto L_805BB4C;
    case 0x805BB4Eu: goto L_805BB4E;
    case 0x805BB50u: goto L_805BB50;
    case 0x805BB52u: goto L_805BB52;
    case 0x805BB54u: goto L_805BB54;
    case 0x805BB56u: goto L_805BB56;
    case 0x805BB58u: goto L_805BB58;
    case 0x805BB5Au: goto L_805BB5A;
    case 0x805BB5Cu: goto L_805BB5C;
    case 0x805BB5Eu: goto L_805BB5E;
    case 0x805BB60u: goto L_805BB60;
    case 0x805BB62u: goto L_805BB62;
    case 0x805BB64u: goto L_805BB64;
    case 0x805BB66u: goto L_805BB66;
    case 0x805BB68u: goto L_805BB68;
    case 0x805BB6Au: goto L_805BB6A;
    default: goto bad;
    }
L_805BAEC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805BAEE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805BAF0: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805BAF2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BAF4: cyc -= 2; SUBS(r1, r1, 0x41u);
L_805BAF6: cyc -= 2; r0 = 0xB1u; NZ(r0);
L_805BAF8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BAFA: cyc -= 2; r14 = 0x807AAFEu;
L_805BAFC: cyc -= 2; { u32 t = r14 + 570; r14 = 0x805BAFFu; pc = t & ~1u; goto out; }
L_805BAFE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BB00: cyc -= 2; SUBS(r1, r1, 0x40u);
L_805BB02: cyc -= 2; r0 = 0xB2u; NZ(r0);
L_805BB04: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BB06: cyc -= 2; r14 = 0x807AB0Au;
L_805BB08: cyc -= 2; { u32 t = r14 + 558; r14 = 0x805BB0Bu; pc = t & ~1u; goto out; }
L_805BB0A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BB0C: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_805BB0E: cyc -= 2; r0 = 0xB3u; NZ(r0);
L_805BB10: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BB12: cyc -= 2; r14 = 0x807AB16u;
L_805BB14: cyc -= 2; { u32 t = r14 + 546; r14 = 0x805BB17u; pc = t & ~1u; goto out; }
L_805BB16: cyc -= 2; SUBS(r1, r5, 0x1u);
L_805BB18: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_805BB1A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BB1C: cyc -= 2; r14 = 0x807AB20u;
L_805BB1E: cyc -= 2; { u32 t = r14 + 536; r14 = 0x805BB21u; pc = t & ~1u; goto out; }
L_805BB20: cyc -= 2; ADDS(r1, r5, 0x1u);
L_805BB22: cyc -= 2; r0 = 0xB7u; NZ(r0);
L_805BB24: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BB26: cyc -= 2; r14 = 0x807AB2Au;
L_805BB28: cyc -= 2; { u32 t = r14 + 526; r14 = 0x805BB2Bu; pc = t & ~1u; goto out; }
L_805BB2A: cyc -= 2; CMP(r4, 0x1u);
L_805BB2C: cyc -= 2; if (!fz) { pc = 0x805BBB8u; goto out; }
L_805BB2E: cyc -= 2; r14 = 0x8051B32u;
L_805BB30: cyc -= 2; { u32 t = r14 + 1882; r14 = 0x805BB33u; pc = t & ~1u; goto out; }
L_805BB32: cyc -= 2; CMP(r0, 0x0u);
L_805BB34: cyc -= 2; if (fz) { pc = 0x805BB74u; goto out; }
L_805BB36: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_805BB38: cyc -= 2; r1 = 0xEu; NZ(r1);
L_805BB3A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805BB3C: cyc -= 2; r14 = 0x80A1B40u;
L_805BB3E: cyc -= 2; { u32 t = r14 + 1596; r14 = 0x805BB41u; pc = t & ~1u; goto out; }
L_805BB40: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805BB42: cyc -= 2; CMP(r3, 0x0u);
L_805BB44: cyc -= 2; if (fz) { pc = 0x805BB7Cu; goto out; }
L_805BB46: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_805BB48: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805BB4A: cyc -= 2; r0 &= r1; NZ(r0);
L_805BB4C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BB4E: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805BB50: cyc -= 2; r2 = 0x3000BF0u;
L_805BB52: cyc -= 2; r1 = ldr16(r2 + 6);
L_805BB54: cyc -= 2; ADDS(r1, r1, r0);
L_805BB56: cyc -= 2; w16(r3 + 46, r1);
L_805BB58: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_805BB5A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BB5C: cyc -= 2; r0 &= r5; NZ(r0);
L_805BB5E: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_805BB60: cyc -= 2; r1 = 0xFFF8u;
L_805BB62: cyc -= 2; ADDS(r0, r0, r1);
L_805BB64: cyc -= 2; r2 = ldr16(r2 + 8);
L_805BB66: cyc -= 2; ADDS(r0, r0, r2);
L_805BB68: cyc -= 2; w16(r3 + 50, r0);
L_805BB6A: cyc -= 2; { pc = 0x805BB7Cu; goto out; }
    pc = 0x805BB6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4422(void)
{
    REGS();
    switch (pc) {
    case 0x805BB74u: goto L_805BB74;
    case 0x805BB76u: goto L_805BB76;
    case 0x805BB78u: goto L_805BB78;
    case 0x805BB7Au: goto L_805BB7A;
    case 0x805BB7Cu: goto L_805BB7C;
    case 0x805BB7Eu: goto L_805BB7E;
    case 0x805BB80u: goto L_805BB80;
    case 0x805BB82u: goto L_805BB82;
    case 0x805BB84u: goto L_805BB84;
    case 0x805BB86u: goto L_805BB86;
    case 0x805BB88u: goto L_805BB88;
    case 0x805BB8Au: goto L_805BB8A;
    case 0x805BB8Cu: goto L_805BB8C;
    case 0x805BB8Eu: goto L_805BB8E;
    case 0x805BB90u: goto L_805BB90;
    case 0x805BB92u: goto L_805BB92;
    case 0x805BB94u: goto L_805BB94;
    case 0x805BB96u: goto L_805BB96;
    case 0x805BB98u: goto L_805BB98;
    case 0x805BB9Au: goto L_805BB9A;
    case 0x805BB9Cu: goto L_805BB9C;
    case 0x805BB9Eu: goto L_805BB9E;
    case 0x805BBA0u: goto L_805BBA0;
    case 0x805BBA2u: goto L_805BBA2;
    case 0x805BBA4u: goto L_805BBA4;
    case 0x805BBA6u: goto L_805BBA6;
    case 0x805BBA8u: goto L_805BBA8;
    case 0x805BBAAu: goto L_805BBAA;
    case 0x805BBACu: goto L_805BBAC;
    case 0x805BBAEu: goto L_805BBAE;
    case 0x805BBB0u: goto L_805BBB0;
    case 0x805BBB2u: goto L_805BBB2;
    case 0x805BBB4u: goto L_805BBB4;
    case 0x805BBB6u: goto L_805BBB6;
    case 0x805BBB8u: goto L_805BBB8;
    case 0x805BBBAu: goto L_805BBBA;
    case 0x805BBBCu: goto L_805BBBC;
    case 0x805BBBEu: goto L_805BBBE;
    case 0x805BBC0u: goto L_805BBC0;
    case 0x805BBC2u: goto L_805BBC2;
    case 0x805BBC4u: goto L_805BBC4;
    case 0x805BBC6u: goto L_805BBC6;
    case 0x805BBC8u: goto L_805BBC8;
    case 0x805BBCAu: goto L_805BBCA;
    case 0x805BBCCu: goto L_805BBCC;
    case 0x805BBCEu: goto L_805BBCE;
    case 0x805BBD0u: goto L_805BBD0;
    case 0x805BBD2u: goto L_805BBD2;
    case 0x805BBD4u: goto L_805BBD4;
    case 0x805BBD6u: goto L_805BBD6;
    case 0x805BBD8u: goto L_805BBD8;
    case 0x805BBDAu: goto L_805BBDA;
    case 0x805BBDCu: goto L_805BBDC;
    case 0x805BBDEu: goto L_805BBDE;
    case 0x805BBE0u: goto L_805BBE0;
    case 0x805BBE2u: goto L_805BBE2;
    case 0x805BBE4u: goto L_805BBE4;
    case 0x805BBE6u: goto L_805BBE6;
    case 0x805BBE8u: goto L_805BBE8;
    case 0x805BBEAu: goto L_805BBEA;
    case 0x805BBECu: goto L_805BBEC;
    case 0x805BBEEu: goto L_805BBEE;
    case 0x805BBF0u: goto L_805BBF0;
    case 0x805BBF2u: goto L_805BBF2;
    case 0x805BBF4u: goto L_805BBF4;
    case 0x805BBF6u: goto L_805BBF6;
    case 0x805BBF8u: goto L_805BBF8;
    case 0x805BBFAu: goto L_805BBFA;
    case 0x805BBFCu: goto L_805BBFC;
    case 0x805BBFEu: goto L_805BBFE;
    case 0x805BC00u: goto L_805BC00;
    case 0x805BC02u: goto L_805BC02;
    case 0x805BC04u: goto L_805BC04;
    case 0x805BC06u: goto L_805BC06;
    case 0x805BC08u: goto L_805BC08;
    case 0x805BC0Au: goto L_805BC0A;
    default: goto bad;
    }
L_805BB74: cyc -= 2; r14 = 0x8051B78u;
L_805BB76: cyc -= 2; { u32 t = r14 + 1796; r14 = 0x805BB79u; pc = t & ~1u; goto out; }
L_805BB78: cyc -= 2; CMP(r0, 0x0u);
L_805BB7A: cyc -= 2; if (fz) goto L_805BB88;
L_805BB7C: cyc -= 2; r0 = 0xB5u; NZ(r0);
L_805BB7E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BB80: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805BB82: cyc -= 2; r14 = 0x807AB86u;
L_805BB84: cyc -= 2; { u32 t = r14 + 434; r14 = 0x805BB87u; pc = t & ~1u; goto out; }
L_805BB86: cyc -= 2; goto L_805BB92;
L_805BB88: cyc -= 2; r0 = 0xB6u; NZ(r0);
L_805BB8A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BB8C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805BB8E: cyc -= 2; r14 = 0x807AB92u;
L_805BB90: cyc -= 2; { u32 t = r14 + 422; r14 = 0x805BB93u; pc = t & ~1u; goto out; }
L_805BB92: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BB94: cyc -= 2; SUBS(r1, r1, 0x41u);
L_805BB96: cyc -= 2; r0 = 0xB8u; NZ(r0);
L_805BB98: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BB9A: cyc -= 2; r14 = 0x807AB9Eu;
L_805BB9C: cyc -= 2; { u32 t = r14 + 410; r14 = 0x805BB9Fu; pc = t & ~1u; goto out; }
L_805BB9E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BBA0: cyc -= 2; SUBS(r1, r1, 0x40u);
L_805BBA2: cyc -= 2; r0 = 0xB9u; NZ(r0);
L_805BBA4: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BBA6: cyc -= 2; r14 = 0x807ABAAu;
L_805BBA8: cyc -= 2; { u32 t = r14 + 398; r14 = 0x805BBABu; pc = t & ~1u; goto out; }
L_805BBAA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BBAC: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_805BBAE: cyc -= 2; r0 = 0xBAu; NZ(r0);
L_805BBB0: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BBB2: cyc -= 2; r14 = 0x807ABB6u;
L_805BBB4: cyc -= 2; { u32 t = r14 + 386; r14 = 0x805BBB7u; pc = t & ~1u; goto out; }
L_805BBB6: cyc -= 2; goto L_805BC0A;
L_805BBB8: cyc -= 2; r0 = 0xB5u; NZ(r0);
L_805BBBA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BBBC: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BBBE: cyc -= 2; r14 = 0x807ABC2u;
L_805BBC0: cyc -= 2; { u32 t = r14 + 374; r14 = 0x805BBC3u; pc = t & ~1u; goto out; }
L_805BBC2: cyc -= 2; r14 = 0x8051BC6u;
L_805BBC4: cyc -= 2; { u32 t = r14 + 1718; r14 = 0x805BBC7u; pc = t & ~1u; goto out; }
L_805BBC6: cyc -= 2; CMP(r0, 0x0u);
L_805BBC8: cyc -= 2; if (fz) goto L_805BC0A;
L_805BBCA: cyc -= 2; r14 = 0x805BBCEu;
L_805BBCC: cyc -= 2; { u32 t = r14 + 1238; r14 = 0x805BBCFu; pc = t & ~1u; goto out; }
L_805BBCE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805BBD0: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_805BBD2: cyc -= 2; r2 = 0x6u; NZ(r2);
L_805BBD4: cyc -= 2; r14 = 0x80A1BD8u;
L_805BBD6: cyc -= 2; { u32 t = r14 + 1444; r14 = 0x805BBD9u; pc = t & ~1u; goto out; }
L_805BBD8: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805BBDA: cyc -= 2; CMP(r3, 0x0u);
L_805BBDC: cyc -= 2; if (fz) goto L_805BC0A;
L_805BBDE: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_805BBE0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805BBE2: cyc -= 2; r0 &= r1; NZ(r0);
L_805BBE4: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BBE6: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805BBE8: cyc -= 2; r2 = 0x3000BF0u;
L_805BBEA: cyc -= 2; r1 = ldr16(r2 + 6);
L_805BBEC: cyc -= 2; ADDS(r1, r1, r0);
L_805BBEE: cyc -= 2; w16(r3 + 46, r1);
L_805BBF0: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_805BBF2: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BBF4: cyc -= 2; r0 &= r5; NZ(r0);
L_805BBF6: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_805BBF8: cyc -= 2; r1 = 0xFFF0u;
L_805BBFA: cyc -= 2; ADDS(r0, r0, r1);
L_805BBFC: cyc -= 2; r2 = ldr16(r2 + 8);
L_805BBFE: cyc -= 2; ADDS(r0, r0, r2);
L_805BC00: cyc -= 2; w16(r3 + 50, r0);
L_805BC02: cyc -= 2; ADDS(r1, r3, 0x0u);
L_805BC04: cyc -= 2; ADDS(r1, r1, 0x38u);
L_805BC06: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805BC08: cyc -= 2; w8(r1 + 0, r0);
L_805BC0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BC0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4423(void)
{
    REGS();
    switch (pc) {
    case 0x805BC14u: goto L_805BC14;
    case 0x805BC16u: goto L_805BC16;
    case 0x805BC18u: goto L_805BC18;
    case 0x805BC1Au: goto L_805BC1A;
    case 0x805BC1Cu: goto L_805BC1C;
    case 0x805BC1Eu: goto L_805BC1E;
    case 0x805BC20u: goto L_805BC20;
    case 0x805BC22u: goto L_805BC22;
    case 0x805BC24u: goto L_805BC24;
    case 0x805BC26u: goto L_805BC26;
    case 0x805BC28u: goto L_805BC28;
    case 0x805BC2Au: goto L_805BC2A;
    case 0x805BC2Cu: goto L_805BC2C;
    case 0x805BC2Eu: goto L_805BC2E;
    case 0x805BC30u: goto L_805BC30;
    case 0x805BC32u: goto L_805BC32;
    case 0x805BC34u: goto L_805BC34;
    case 0x805BC36u: goto L_805BC36;
    case 0x805BC38u: goto L_805BC38;
    case 0x805BC3Au: goto L_805BC3A;
    case 0x805BC3Cu: goto L_805BC3C;
    case 0x805BC3Eu: goto L_805BC3E;
    case 0x805BC40u: goto L_805BC40;
    case 0x805BC42u: goto L_805BC42;
    case 0x805BC44u: goto L_805BC44;
    case 0x805BC46u: goto L_805BC46;
    case 0x805BC48u: goto L_805BC48;
    case 0x805BC4Au: goto L_805BC4A;
    case 0x805BC4Cu: goto L_805BC4C;
    case 0x805BC4Eu: goto L_805BC4E;
    case 0x805BC50u: goto L_805BC50;
    case 0x805BC52u: goto L_805BC52;
    case 0x805BC54u: goto L_805BC54;
    case 0x805BC56u: goto L_805BC56;
    case 0x805BC58u: goto L_805BC58;
    case 0x805BC5Au: goto L_805BC5A;
    case 0x805BC5Cu: goto L_805BC5C;
    case 0x805BC5Eu: goto L_805BC5E;
    case 0x805BC60u: goto L_805BC60;
    case 0x805BC62u: goto L_805BC62;
    case 0x805BC64u: goto L_805BC64;
    case 0x805BC66u: goto L_805BC66;
    case 0x805BC68u: goto L_805BC68;
    case 0x805BC6Au: goto L_805BC6A;
    case 0x805BC6Cu: goto L_805BC6C;
    case 0x805BC6Eu: goto L_805BC6E;
    case 0x805BC70u: goto L_805BC70;
    case 0x805BC72u: goto L_805BC72;
    case 0x805BC74u: goto L_805BC74;
    case 0x805BC76u: goto L_805BC76;
    case 0x805BC78u: goto L_805BC78;
    case 0x805BC7Au: goto L_805BC7A;
    case 0x805BC7Cu: goto L_805BC7C;
    case 0x805BC7Eu: goto L_805BC7E;
    case 0x805BC80u: goto L_805BC80;
    case 0x805BC82u: goto L_805BC82;
    case 0x805BC84u: goto L_805BC84;
    case 0x805BC86u: goto L_805BC86;
    case 0x805BC88u: goto L_805BC88;
    case 0x805BC8Au: goto L_805BC8A;
    case 0x805BC8Cu: goto L_805BC8C;
    case 0x805BC8Eu: goto L_805BC8E;
    case 0x805BC90u: goto L_805BC90;
    case 0x805BC92u: goto L_805BC92;
    default: goto bad;
    }
L_805BC14: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805BC16: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805BC18: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805BC1A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BC1C: cyc -= 2; SUBS(r1, r1, 0x40u);
L_805BC1E: cyc -= 2; r0 = 0xF1u; NZ(r0);
L_805BC20: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BC22: cyc -= 2; r14 = 0x807AC26u;
L_805BC24: cyc -= 2; { u32 t = r14 + 274; r14 = 0x805BC27u; pc = t & ~1u; goto out; }
L_805BC26: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BC28: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_805BC2A: cyc -= 2; r0 = 0xF5u; NZ(r0);
L_805BC2C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BC2E: cyc -= 2; r14 = 0x807AC32u;
L_805BC30: cyc -= 2; { u32 t = r14 + 262; r14 = 0x805BC33u; pc = t & ~1u; goto out; }
L_805BC32: cyc -= 2; ADDS(r1, r5, 0x1u);
L_805BC34: cyc -= 2; r0 = 0xF6u; NZ(r0);
L_805BC36: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BC38: cyc -= 2; r14 = 0x807AC3Cu;
L_805BC3A: cyc -= 2; { u32 t = r14 + 252; r14 = 0x805BC3Du; pc = t & ~1u; goto out; }
L_805BC3C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BC3E: cyc -= 2; ADDS(r1, r1, 0x40u);
L_805BC40: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_805BC42: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BC44: cyc -= 2; r14 = 0x807AC48u;
L_805BC46: cyc -= 2; { u32 t = r14 + 240; r14 = 0x805BC49u; pc = t & ~1u; goto out; }
L_805BC48: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BC4A: cyc -= 2; ADDS(r1, r1, 0x41u);
L_805BC4C: cyc -= 2; r0 = 0xF7u; NZ(r0);
L_805BC4E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BC50: cyc -= 2; r14 = 0x807AC54u;
L_805BC52: cyc -= 2; { u32 t = r14 + 228; r14 = 0x805BC55u; pc = t & ~1u; goto out; }
L_805BC54: cyc -= 2; CMP(r4, 0x1u);
L_805BC56: cyc -= 2; if (!fz) { pc = 0x805BCDAu; goto out; }
L_805BC58: cyc -= 2; r14 = 0x8051C5Cu;
L_805BC5A: cyc -= 2; { u32 t = r14 + 1584; r14 = 0x805BC5Du; pc = t & ~1u; goto out; }
L_805BC5C: cyc -= 2; CMP(r0, 0x0u);
L_805BC5E: cyc -= 2; if (fz) { pc = 0x805BC98u; goto out; }
L_805BC60: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_805BC62: cyc -= 2; r1 = 0xEu; NZ(r1);
L_805BC64: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805BC66: cyc -= 2; r14 = 0x80A1C6Au;
L_805BC68: cyc -= 2; { u32 t = r14 + 1298; r14 = 0x805BC6Bu; pc = t & ~1u; goto out; }
L_805BC6A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805BC6C: cyc -= 2; CMP(r2, 0x0u);
L_805BC6E: cyc -= 2; if (fz) { pc = 0x805BCA0u; goto out; }
L_805BC70: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_805BC72: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805BC74: cyc -= 2; r0 &= r1; NZ(r0);
L_805BC76: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BC78: cyc -= 2; r1 = 0x3000BF0u;
L_805BC7A: cyc -= 2; ADDS(r0, r0, 0x18u);
L_805BC7C: cyc -= 2; r3 = ldr16(r1 + 6);
L_805BC7E: cyc -= 2; ADDS(r0, r0, r3);
L_805BC80: cyc -= 2; w16(r2 + 46, r0);
L_805BC82: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_805BC84: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BC86: cyc -= 2; r0 &= r5; NZ(r0);
L_805BC88: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_805BC8A: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805BC8C: cyc -= 2; r1 = ldr16(r1 + 8);
L_805BC8E: cyc -= 2; ADDS(r1, r1, r0);
L_805BC90: cyc -= 2; w16(r2 + 50, r1);
L_805BC92: cyc -= 2; { pc = 0x805BCA0u; goto out; }
    pc = 0x805BC94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4424(void)
{
    REGS();
    switch (pc) {
    case 0x805BC98u: goto L_805BC98;
    case 0x805BC9Au: goto L_805BC9A;
    case 0x805BC9Cu: goto L_805BC9C;
    case 0x805BC9Eu: goto L_805BC9E;
    case 0x805BCA0u: goto L_805BCA0;
    case 0x805BCA2u: goto L_805BCA2;
    case 0x805BCA4u: goto L_805BCA4;
    case 0x805BCA6u: goto L_805BCA6;
    case 0x805BCA8u: goto L_805BCA8;
    case 0x805BCAAu: goto L_805BCAA;
    case 0x805BCACu: goto L_805BCAC;
    case 0x805BCAEu: goto L_805BCAE;
    case 0x805BCB0u: goto L_805BCB0;
    case 0x805BCB2u: goto L_805BCB2;
    case 0x805BCB4u: goto L_805BCB4;
    case 0x805BCB6u: goto L_805BCB6;
    case 0x805BCB8u: goto L_805BCB8;
    case 0x805BCBAu: goto L_805BCBA;
    case 0x805BCBCu: goto L_805BCBC;
    case 0x805BCBEu: goto L_805BCBE;
    case 0x805BCC0u: goto L_805BCC0;
    case 0x805BCC2u: goto L_805BCC2;
    case 0x805BCC4u: goto L_805BCC4;
    case 0x805BCC6u: goto L_805BCC6;
    case 0x805BCC8u: goto L_805BCC8;
    case 0x805BCCAu: goto L_805BCCA;
    case 0x805BCCCu: goto L_805BCCC;
    case 0x805BCCEu: goto L_805BCCE;
    case 0x805BCD0u: goto L_805BCD0;
    case 0x805BCD2u: goto L_805BCD2;
    case 0x805BCD4u: goto L_805BCD4;
    case 0x805BCD6u: goto L_805BCD6;
    case 0x805BCD8u: goto L_805BCD8;
    case 0x805BCDAu: goto L_805BCDA;
    case 0x805BCDCu: goto L_805BCDC;
    case 0x805BCDEu: goto L_805BCDE;
    case 0x805BCE0u: goto L_805BCE0;
    case 0x805BCE2u: goto L_805BCE2;
    case 0x805BCE4u: goto L_805BCE4;
    case 0x805BCE6u: goto L_805BCE6;
    case 0x805BCE8u: goto L_805BCE8;
    case 0x805BCEAu: goto L_805BCEA;
    case 0x805BCECu: goto L_805BCEC;
    case 0x805BCEEu: goto L_805BCEE;
    case 0x805BCF0u: goto L_805BCF0;
    case 0x805BCF2u: goto L_805BCF2;
    case 0x805BCF4u: goto L_805BCF4;
    case 0x805BCF6u: goto L_805BCF6;
    case 0x805BCF8u: goto L_805BCF8;
    case 0x805BCFAu: goto L_805BCFA;
    case 0x805BCFCu: goto L_805BCFC;
    case 0x805BCFEu: goto L_805BCFE;
    case 0x805BD00u: goto L_805BD00;
    case 0x805BD02u: goto L_805BD02;
    case 0x805BD04u: goto L_805BD04;
    case 0x805BD06u: goto L_805BD06;
    case 0x805BD08u: goto L_805BD08;
    case 0x805BD0Au: goto L_805BD0A;
    case 0x805BD0Cu: goto L_805BD0C;
    case 0x805BD0Eu: goto L_805BD0E;
    case 0x805BD10u: goto L_805BD10;
    case 0x805BD12u: goto L_805BD12;
    case 0x805BD14u: goto L_805BD14;
    case 0x805BD16u: goto L_805BD16;
    case 0x805BD18u: goto L_805BD18;
    case 0x805BD1Au: goto L_805BD1A;
    case 0x805BD1Cu: goto L_805BD1C;
    case 0x805BD1Eu: goto L_805BD1E;
    case 0x805BD20u: goto L_805BD20;
    case 0x805BD22u: goto L_805BD22;
    case 0x805BD24u: goto L_805BD24;
    case 0x805BD26u: goto L_805BD26;
    case 0x805BD28u: goto L_805BD28;
    case 0x805BD2Au: goto L_805BD2A;
    default: goto bad;
    }
L_805BC98: cyc -= 2; r14 = 0x8051C9Cu;
L_805BC9A: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x805BC9Du; pc = t & ~1u; goto out; }
L_805BC9C: cyc -= 2; CMP(r0, 0x0u);
L_805BC9E: cyc -= 2; if (fz) goto L_805BCAC;
L_805BCA0: cyc -= 2; r0 = 0xF2u; NZ(r0);
L_805BCA2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BCA4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805BCA6: cyc -= 2; r14 = 0x807ACAAu;
L_805BCA8: cyc -= 2; { u32 t = r14 + 142; r14 = 0x805BCABu; pc = t & ~1u; goto out; }
L_805BCAA: cyc -= 2; goto L_805BCB6;
L_805BCAC: cyc -= 2; r0 = 0xF3u; NZ(r0);
L_805BCAE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BCB0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805BCB2: cyc -= 2; r14 = 0x807ACB6u;
L_805BCB4: cyc -= 2; { u32 t = r14 + 130; r14 = 0x805BCB7u; pc = t & ~1u; goto out; }
L_805BCB6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BCB8: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_805BCBA: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_805BCBC: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BCBE: cyc -= 2; r14 = 0x807ACC2u;
L_805BCC0: cyc -= 2; { u32 t = r14 + 118; r14 = 0x805BCC3u; pc = t & ~1u; goto out; }
L_805BCC2: cyc -= 2; ADDS(r1, r5, 0x1u);
L_805BCC4: cyc -= 2; r0 = 0xF9u; NZ(r0);
L_805BCC6: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BCC8: cyc -= 2; r14 = 0x807ACCCu;
L_805BCCA: cyc -= 2; { u32 t = r14 + 108; r14 = 0x805BCCDu; pc = t & ~1u; goto out; }
L_805BCCC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BCCE: cyc -= 2; ADDS(r1, r1, 0x41u);
L_805BCD0: cyc -= 2; r0 = 0xFAu; NZ(r0);
L_805BCD2: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BCD4: cyc -= 2; r14 = 0x807ACD8u;
L_805BCD6: cyc -= 2; { u32 t = r14 + 96; r14 = 0x805BCD9u; pc = t & ~1u; goto out; }
L_805BCD8: cyc -= 2; goto L_805BD2A;
L_805BCDA: cyc -= 2; r0 = 0xF2u; NZ(r0);
L_805BCDC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BCDE: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BCE0: cyc -= 2; r14 = 0x807ACE4u;
L_805BCE2: cyc -= 2; { u32 t = r14 + 84; r14 = 0x805BCE5u; pc = t & ~1u; goto out; }
L_805BCE4: cyc -= 2; r14 = 0x8051CE8u;
L_805BCE6: cyc -= 2; { u32 t = r14 + 1428; r14 = 0x805BCE9u; pc = t & ~1u; goto out; }
L_805BCE8: cyc -= 2; CMP(r0, 0x0u);
L_805BCEA: cyc -= 2; if (fz) goto L_805BD2A;
L_805BCEC: cyc -= 2; r14 = 0x805BCF0u;
L_805BCEE: cyc -= 2; { u32 t = r14 + 948; r14 = 0x805BCF1u; pc = t & ~1u; goto out; }
L_805BCF0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805BCF2: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_805BCF4: cyc -= 2; r2 = 0x7u; NZ(r2);
L_805BCF6: cyc -= 2; r14 = 0x80A1CFAu;
L_805BCF8: cyc -= 2; { u32 t = r14 + 1154; r14 = 0x805BCFBu; pc = t & ~1u; goto out; }
L_805BCFA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805BCFC: cyc -= 2; CMP(r2, 0x0u);
L_805BCFE: cyc -= 2; if (fz) goto L_805BD2A;
L_805BD00: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_805BD02: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805BD04: cyc -= 2; r0 &= r1; NZ(r0);
L_805BD06: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BD08: cyc -= 2; r1 = 0x3000BF0u;
L_805BD0A: cyc -= 2; ADDS(r0, r0, 0x20u);
L_805BD0C: cyc -= 2; r3 = ldr16(r1 + 6);
L_805BD0E: cyc -= 2; ADDS(r0, r0, r3);
L_805BD10: cyc -= 2; w16(r2 + 46, r0);
L_805BD12: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_805BD14: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BD16: cyc -= 2; r0 &= r5; NZ(r0);
L_805BD18: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_805BD1A: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805BD1C: cyc -= 2; r1 = ldr16(r1 + 8);
L_805BD1E: cyc -= 2; ADDS(r1, r1, r0);
L_805BD20: cyc -= 2; w16(r2 + 50, r1);
L_805BD22: cyc -= 2; ADDS(r1, r2, 0x0u);
L_805BD24: cyc -= 2; ADDS(r1, r1, 0x38u);
L_805BD26: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805BD28: cyc -= 2; w8(r1 + 0, r0);
L_805BD2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BD2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4425(void)
{
    REGS();
    switch (pc) {
    case 0x805BD30u: goto L_805BD30;
    case 0x805BD32u: goto L_805BD32;
    case 0x805BD34u: goto L_805BD34;
    case 0x805BD36u: goto L_805BD36;
    case 0x805BD38u: goto L_805BD38;
    case 0x805BD3Au: goto L_805BD3A;
    case 0x805BD3Cu: goto L_805BD3C;
    case 0x805BD3Eu: goto L_805BD3E;
    case 0x805BD40u: goto L_805BD40;
    case 0x805BD42u: goto L_805BD42;
    case 0x805BD44u: goto L_805BD44;
    case 0x805BD46u: goto L_805BD46;
    case 0x805BD48u: goto L_805BD48;
    case 0x805BD4Au: goto L_805BD4A;
    case 0x805BD4Cu: goto L_805BD4C;
    case 0x805BD4Eu: goto L_805BD4E;
    case 0x805BD50u: goto L_805BD50;
    case 0x805BD52u: goto L_805BD52;
    case 0x805BD54u: goto L_805BD54;
    case 0x805BD56u: goto L_805BD56;
    case 0x805BD58u: goto L_805BD58;
    case 0x805BD5Au: goto L_805BD5A;
    case 0x805BD5Cu: goto L_805BD5C;
    case 0x805BD5Eu: goto L_805BD5E;
    case 0x805BD60u: goto L_805BD60;
    case 0x805BD62u: goto L_805BD62;
    case 0x805BD64u: goto L_805BD64;
    case 0x805BD66u: goto L_805BD66;
    case 0x805BD68u: goto L_805BD68;
    case 0x805BD6Au: goto L_805BD6A;
    case 0x805BD6Cu: goto L_805BD6C;
    case 0x805BD6Eu: goto L_805BD6E;
    case 0x805BD70u: goto L_805BD70;
    case 0x805BD72u: goto L_805BD72;
    case 0x805BD74u: goto L_805BD74;
    case 0x805BD76u: goto L_805BD76;
    case 0x805BD78u: goto L_805BD78;
    case 0x805BD7Au: goto L_805BD7A;
    case 0x805BD7Cu: goto L_805BD7C;
    case 0x805BD7Eu: goto L_805BD7E;
    case 0x805BD80u: goto L_805BD80;
    case 0x805BD82u: goto L_805BD82;
    case 0x805BD84u: goto L_805BD84;
    case 0x805BD86u: goto L_805BD86;
    case 0x805BD88u: goto L_805BD88;
    case 0x805BD8Au: goto L_805BD8A;
    case 0x805BD8Cu: goto L_805BD8C;
    case 0x805BD8Eu: goto L_805BD8E;
    case 0x805BD90u: goto L_805BD90;
    case 0x805BD92u: goto L_805BD92;
    case 0x805BD94u: goto L_805BD94;
    case 0x805BD96u: goto L_805BD96;
    case 0x805BD98u: goto L_805BD98;
    case 0x805BD9Au: goto L_805BD9A;
    case 0x805BD9Cu: goto L_805BD9C;
    case 0x805BD9Eu: goto L_805BD9E;
    case 0x805BDA0u: goto L_805BDA0;
    case 0x805BDA2u: goto L_805BDA2;
    case 0x805BDA4u: goto L_805BDA4;
    case 0x805BDA6u: goto L_805BDA6;
    case 0x805BDA8u: goto L_805BDA8;
    case 0x805BDAAu: goto L_805BDAA;
    case 0x805BDACu: goto L_805BDAC;
    default: goto bad;
    }
L_805BD30: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805BD32: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805BD34: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805BD36: cyc -= 2; SUBS(r1, r5, 0x1u);
L_805BD38: cyc -= 2; r0 = 0xD1u; NZ(r0);
L_805BD3A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BD3C: cyc -= 2; r14 = 0x8079D40u;
L_805BD3E: cyc -= 2; { u32 t = r14 + 4088; r14 = 0x805BD41u; pc = t & ~1u; goto out; }
L_805BD40: cyc -= 2; ADDS(r1, r5, 0x1u);
L_805BD42: cyc -= 2; r0 = 0xD4u; NZ(r0);
L_805BD44: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BD46: cyc -= 2; r14 = 0x8079D4Au;
L_805BD48: cyc -= 2; { u32 t = r14 + 4078; r14 = 0x805BD4Bu; pc = t & ~1u; goto out; }
L_805BD4A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BD4C: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_805BD4E: cyc -= 2; r0 = 0xD5u; NZ(r0);
L_805BD50: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BD52: cyc -= 2; r14 = 0x8079D56u;
L_805BD54: cyc -= 2; { u32 t = r14 + 4066; r14 = 0x805BD57u; pc = t & ~1u; goto out; }
L_805BD56: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BD58: cyc -= 2; ADDS(r1, r1, 0x40u);
L_805BD5A: cyc -= 2; r0 = 0xD6u; NZ(r0);
L_805BD5C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BD5E: cyc -= 2; r14 = 0x8079D62u;
L_805BD60: cyc -= 2; { u32 t = r14 + 4054; r14 = 0x805BD63u; pc = t & ~1u; goto out; }
L_805BD62: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BD64: cyc -= 2; ADDS(r1, r1, 0x41u);
L_805BD66: cyc -= 2; r0 = 0xD7u; NZ(r0);
L_805BD68: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BD6A: cyc -= 2; r14 = 0x8079D6Eu;
L_805BD6C: cyc -= 2; { u32 t = r14 + 4042; r14 = 0x805BD6Fu; pc = t & ~1u; goto out; }
L_805BD6E: cyc -= 2; CMP(r4, 0x1u);
L_805BD70: cyc -= 2; if (!fz) { pc = 0x805BDF8u; goto out; }
L_805BD72: cyc -= 2; r14 = 0x8051D76u;
L_805BD74: cyc -= 2; { u32 t = r14 + 1302; r14 = 0x805BD77u; pc = t & ~1u; goto out; }
L_805BD76: cyc -= 2; CMP(r0, 0x0u);
L_805BD78: cyc -= 2; if (fz) { pc = 0x805BDB4u; goto out; }
L_805BD7A: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_805BD7C: cyc -= 2; r1 = 0xEu; NZ(r1);
L_805BD7E: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BD80: cyc -= 2; r14 = 0x80A1D84u;
L_805BD82: cyc -= 2; { u32 t = r14 + 1016; r14 = 0x805BD85u; pc = t & ~1u; goto out; }
L_805BD84: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805BD86: cyc -= 2; CMP(r3, 0x0u);
L_805BD88: cyc -= 2; if (fz) { pc = 0x805BDBCu; goto out; }
L_805BD8A: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_805BD8C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805BD8E: cyc -= 2; r0 &= r1; NZ(r0);
L_805BD90: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BD92: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805BD94: cyc -= 2; r2 = 0x3000BF0u;
L_805BD96: cyc -= 2; r1 = ldr16(r2 + 6);
L_805BD98: cyc -= 2; ADDS(r1, r1, r0);
L_805BD9A: cyc -= 2; w16(r3 + 46, r1);
L_805BD9C: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_805BD9E: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BDA0: cyc -= 2; r0 &= r5; NZ(r0);
L_805BDA2: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_805BDA4: cyc -= 2; ADDS(r0, r0, 0x20u);
L_805BDA6: cyc -= 2; r2 = ldr16(r2 + 8);
L_805BDA8: cyc -= 2; ADDS(r0, r0, r2);
L_805BDAA: cyc -= 2; w16(r3 + 50, r0);
L_805BDAC: cyc -= 2; { pc = 0x805BDBCu; goto out; }
    pc = 0x805BDAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4426(void)
{
    REGS();
    switch (pc) {
    case 0x805BDB4u: goto L_805BDB4;
    case 0x805BDB6u: goto L_805BDB6;
    case 0x805BDB8u: goto L_805BDB8;
    case 0x805BDBAu: goto L_805BDBA;
    case 0x805BDBCu: goto L_805BDBC;
    case 0x805BDBEu: goto L_805BDBE;
    case 0x805BDC0u: goto L_805BDC0;
    case 0x805BDC2u: goto L_805BDC2;
    case 0x805BDC4u: goto L_805BDC4;
    case 0x805BDC6u: goto L_805BDC6;
    case 0x805BDC8u: goto L_805BDC8;
    case 0x805BDCAu: goto L_805BDCA;
    case 0x805BDCCu: goto L_805BDCC;
    case 0x805BDCEu: goto L_805BDCE;
    case 0x805BDD0u: goto L_805BDD0;
    case 0x805BDD2u: goto L_805BDD2;
    case 0x805BDD4u: goto L_805BDD4;
    case 0x805BDD6u: goto L_805BDD6;
    case 0x805BDD8u: goto L_805BDD8;
    case 0x805BDDAu: goto L_805BDDA;
    case 0x805BDDCu: goto L_805BDDC;
    case 0x805BDDEu: goto L_805BDDE;
    case 0x805BDE0u: goto L_805BDE0;
    case 0x805BDE2u: goto L_805BDE2;
    case 0x805BDE4u: goto L_805BDE4;
    case 0x805BDE6u: goto L_805BDE6;
    case 0x805BDE8u: goto L_805BDE8;
    case 0x805BDEAu: goto L_805BDEA;
    case 0x805BDECu: goto L_805BDEC;
    case 0x805BDEEu: goto L_805BDEE;
    case 0x805BDF0u: goto L_805BDF0;
    case 0x805BDF2u: goto L_805BDF2;
    case 0x805BDF4u: goto L_805BDF4;
    case 0x805BDF6u: goto L_805BDF6;
    case 0x805BDF8u: goto L_805BDF8;
    case 0x805BDFAu: goto L_805BDFA;
    case 0x805BDFCu: goto L_805BDFC;
    case 0x805BDFEu: goto L_805BDFE;
    case 0x805BE00u: goto L_805BE00;
    case 0x805BE02u: goto L_805BE02;
    case 0x805BE04u: goto L_805BE04;
    case 0x805BE06u: goto L_805BE06;
    case 0x805BE08u: goto L_805BE08;
    case 0x805BE0Au: goto L_805BE0A;
    case 0x805BE0Cu: goto L_805BE0C;
    case 0x805BE0Eu: goto L_805BE0E;
    case 0x805BE10u: goto L_805BE10;
    case 0x805BE12u: goto L_805BE12;
    case 0x805BE14u: goto L_805BE14;
    case 0x805BE16u: goto L_805BE16;
    case 0x805BE18u: goto L_805BE18;
    case 0x805BE1Au: goto L_805BE1A;
    case 0x805BE1Cu: goto L_805BE1C;
    case 0x805BE1Eu: goto L_805BE1E;
    case 0x805BE20u: goto L_805BE20;
    case 0x805BE22u: goto L_805BE22;
    case 0x805BE24u: goto L_805BE24;
    case 0x805BE26u: goto L_805BE26;
    case 0x805BE28u: goto L_805BE28;
    case 0x805BE2Au: goto L_805BE2A;
    case 0x805BE2Cu: goto L_805BE2C;
    case 0x805BE2Eu: goto L_805BE2E;
    case 0x805BE30u: goto L_805BE30;
    case 0x805BE32u: goto L_805BE32;
    case 0x805BE34u: goto L_805BE34;
    case 0x805BE36u: goto L_805BE36;
    case 0x805BE38u: goto L_805BE38;
    case 0x805BE3Au: goto L_805BE3A;
    case 0x805BE3Cu: goto L_805BE3C;
    case 0x805BE3Eu: goto L_805BE3E;
    case 0x805BE40u: goto L_805BE40;
    case 0x805BE42u: goto L_805BE42;
    case 0x805BE44u: goto L_805BE44;
    case 0x805BE46u: goto L_805BE46;
    case 0x805BE48u: goto L_805BE48;
    default: goto bad;
    }
L_805BDB4: cyc -= 2; r14 = 0x8051DB8u;
L_805BDB6: cyc -= 2; { u32 t = r14 + 1220; r14 = 0x805BDB9u; pc = t & ~1u; goto out; }
L_805BDB8: cyc -= 2; CMP(r0, 0x0u);
L_805BDBA: cyc -= 2; if (fz) goto L_805BDC8;
L_805BDBC: cyc -= 2; r0 = 0xD2u; NZ(r0);
L_805BDBE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BDC0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805BDC2: cyc -= 2; r14 = 0x8079DC6u;
L_805BDC4: cyc -= 2; { u32 t = r14 + 3954; r14 = 0x805BDC7u; pc = t & ~1u; goto out; }
L_805BDC6: cyc -= 2; goto L_805BDD2;
L_805BDC8: cyc -= 2; r0 = 0xD3u; NZ(r0);
L_805BDCA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BDCC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805BDCE: cyc -= 2; r14 = 0x8079DD2u;
L_805BDD0: cyc -= 2; { u32 t = r14 + 3942; r14 = 0x805BDD3u; pc = t & ~1u; goto out; }
L_805BDD2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BDD4: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_805BDD6: cyc -= 2; r0 = 0xD8u; NZ(r0);
L_805BDD8: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BDDA: cyc -= 2; r14 = 0x8079DDEu;
L_805BDDC: cyc -= 2; { u32 t = r14 + 3930; r14 = 0x805BDDFu; pc = t & ~1u; goto out; }
L_805BDDE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BDE0: cyc -= 2; ADDS(r1, r1, 0x40u);
L_805BDE2: cyc -= 2; r0 = 0xD9u; NZ(r0);
L_805BDE4: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BDE6: cyc -= 2; r14 = 0x8079DEAu;
L_805BDE8: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x805BDEBu; pc = t & ~1u; goto out; }
L_805BDEA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BDEC: cyc -= 2; ADDS(r1, r1, 0x41u);
L_805BDEE: cyc -= 2; r0 = 0xDAu; NZ(r0);
L_805BDF0: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BDF2: cyc -= 2; r14 = 0x8079DF6u;
L_805BDF4: cyc -= 2; { u32 t = r14 + 3906; r14 = 0x805BDF7u; pc = t & ~1u; goto out; }
L_805BDF6: cyc -= 2; goto L_805BE48;
L_805BDF8: cyc -= 2; r0 = 0xD2u; NZ(r0);
L_805BDFA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BDFC: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BDFE: cyc -= 2; r14 = 0x8079E02u;
L_805BE00: cyc -= 2; { u32 t = r14 + 3894; r14 = 0x805BE03u; pc = t & ~1u; goto out; }
L_805BE02: cyc -= 2; r14 = 0x8051E06u;
L_805BE04: cyc -= 2; { u32 t = r14 + 1142; r14 = 0x805BE07u; pc = t & ~1u; goto out; }
L_805BE06: cyc -= 2; CMP(r0, 0x0u);
L_805BE08: cyc -= 2; if (fz) goto L_805BE48;
L_805BE0A: cyc -= 2; r14 = 0x805BE0Eu;
L_805BE0C: cyc -= 2; { u32 t = r14 + 662; r14 = 0x805BE0Fu; pc = t & ~1u; goto out; }
L_805BE0E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805BE10: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_805BE12: cyc -= 2; r2 = 0x8u; NZ(r2);
L_805BE14: cyc -= 2; r14 = 0x80A1E18u;
L_805BE16: cyc -= 2; { u32 t = r14 + 868; r14 = 0x805BE19u; pc = t & ~1u; goto out; }
L_805BE18: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805BE1A: cyc -= 2; CMP(r3, 0x0u);
L_805BE1C: cyc -= 2; if (fz) goto L_805BE48;
L_805BE1E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_805BE20: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805BE22: cyc -= 2; r0 &= r1; NZ(r0);
L_805BE24: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BE26: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805BE28: cyc -= 2; r2 = 0x3000BF0u;
L_805BE2A: cyc -= 2; r1 = ldr16(r2 + 6);
L_805BE2C: cyc -= 2; ADDS(r1, r1, r0);
L_805BE2E: cyc -= 2; w16(r3 + 46, r1);
L_805BE30: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_805BE32: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BE34: cyc -= 2; r0 &= r5; NZ(r0);
L_805BE36: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_805BE38: cyc -= 2; ADDS(r0, r0, 0x20u);
L_805BE3A: cyc -= 2; r2 = ldr16(r2 + 8);
L_805BE3C: cyc -= 2; ADDS(r0, r0, r2);
L_805BE3E: cyc -= 2; w16(r3 + 50, r0);
L_805BE40: cyc -= 2; ADDS(r1, r3, 0x0u);
L_805BE42: cyc -= 2; ADDS(r1, r1, 0x38u);
L_805BE44: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805BE46: cyc -= 2; w8(r1 + 0, r0);
L_805BE48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BE4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4427(void)
{
    REGS();
    switch (pc) {
    case 0x805BE50u: goto L_805BE50;
    case 0x805BE52u: goto L_805BE52;
    case 0x805BE54u: goto L_805BE54;
    case 0x805BE56u: goto L_805BE56;
    case 0x805BE58u: goto L_805BE58;
    case 0x805BE5Au: goto L_805BE5A;
    case 0x805BE5Cu: goto L_805BE5C;
    case 0x805BE5Eu: goto L_805BE5E;
    case 0x805BE60u: goto L_805BE60;
    case 0x805BE62u: goto L_805BE62;
    case 0x805BE64u: goto L_805BE64;
    case 0x805BE66u: goto L_805BE66;
    case 0x805BE68u: goto L_805BE68;
    case 0x805BE6Au: goto L_805BE6A;
    case 0x805BE6Cu: goto L_805BE6C;
    case 0x805BE6Eu: goto L_805BE6E;
    case 0x805BE70u: goto L_805BE70;
    case 0x805BE72u: goto L_805BE72;
    case 0x805BE74u: goto L_805BE74;
    case 0x805BE76u: goto L_805BE76;
    case 0x805BE78u: goto L_805BE78;
    case 0x805BE7Au: goto L_805BE7A;
    case 0x805BE7Cu: goto L_805BE7C;
    case 0x805BE7Eu: goto L_805BE7E;
    case 0x805BE80u: goto L_805BE80;
    case 0x805BE82u: goto L_805BE82;
    case 0x805BE84u: goto L_805BE84;
    case 0x805BE86u: goto L_805BE86;
    case 0x805BE88u: goto L_805BE88;
    case 0x805BE8Au: goto L_805BE8A;
    case 0x805BE8Cu: goto L_805BE8C;
    case 0x805BE8Eu: goto L_805BE8E;
    case 0x805BE90u: goto L_805BE90;
    case 0x805BE92u: goto L_805BE92;
    case 0x805BE94u: goto L_805BE94;
    case 0x805BE96u: goto L_805BE96;
    case 0x805BE98u: goto L_805BE98;
    case 0x805BE9Au: goto L_805BE9A;
    case 0x805BE9Cu: goto L_805BE9C;
    case 0x805BE9Eu: goto L_805BE9E;
    case 0x805BEA0u: goto L_805BEA0;
    case 0x805BEA2u: goto L_805BEA2;
    case 0x805BEA4u: goto L_805BEA4;
    case 0x805BEA6u: goto L_805BEA6;
    case 0x805BEA8u: goto L_805BEA8;
    case 0x805BEAAu: goto L_805BEAA;
    case 0x805BEACu: goto L_805BEAC;
    case 0x805BEAEu: goto L_805BEAE;
    case 0x805BEB0u: goto L_805BEB0;
    case 0x805BEB2u: goto L_805BEB2;
    case 0x805BEB4u: goto L_805BEB4;
    case 0x805BEB6u: goto L_805BEB6;
    case 0x805BEB8u: goto L_805BEB8;
    case 0x805BEBAu: goto L_805BEBA;
    case 0x805BEBCu: goto L_805BEBC;
    case 0x805BEBEu: goto L_805BEBE;
    case 0x805BEC0u: goto L_805BEC0;
    case 0x805BEC2u: goto L_805BEC2;
    case 0x805BEC4u: goto L_805BEC4;
    case 0x805BEC6u: goto L_805BEC6;
    case 0x805BEC8u: goto L_805BEC8;
    case 0x805BECAu: goto L_805BECA;
    case 0x805BECCu: goto L_805BECC;
    case 0x805BECEu: goto L_805BECE;
    case 0x805BED0u: goto L_805BED0;
    default: goto bad;
    }
L_805BE50: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805BE52: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805BE54: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805BE56: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BE58: cyc -= 2; SUBS(r1, r1, 0x41u);
L_805BE5A: cyc -= 2; r0 = 0xE1u; NZ(r0);
L_805BE5C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BE5E: cyc -= 2; r14 = 0x8079E62u;
L_805BE60: cyc -= 2; { u32 t = r14 + 3798; r14 = 0x805BE63u; pc = t & ~1u; goto out; }
L_805BE62: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BE64: cyc -= 2; SUBS(r1, r1, 0x40u);
L_805BE66: cyc -= 2; r0 = 0xE4u; NZ(r0);
L_805BE68: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BE6A: cyc -= 2; r14 = 0x8079E6Eu;
L_805BE6C: cyc -= 2; { u32 t = r14 + 3786; r14 = 0x805BE6Fu; pc = t & ~1u; goto out; }
L_805BE6E: cyc -= 2; SUBS(r1, r5, 0x1u);
L_805BE70: cyc -= 2; r0 = 0xE2u; NZ(r0);
L_805BE72: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BE74: cyc -= 2; r14 = 0x8079E78u;
L_805BE76: cyc -= 2; { u32 t = r14 + 3776; r14 = 0x805BE79u; pc = t & ~1u; goto out; }
L_805BE78: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BE7A: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_805BE7C: cyc -= 2; r0 = 0xE3u; NZ(r0);
L_805BE7E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BE80: cyc -= 2; r14 = 0x8079E84u;
L_805BE82: cyc -= 2; { u32 t = r14 + 3764; r14 = 0x805BE85u; pc = t & ~1u; goto out; }
L_805BE84: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BE86: cyc -= 2; ADDS(r1, r1, 0x40u);
L_805BE88: cyc -= 2; r0 = 0xE7u; NZ(r0);
L_805BE8A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BE8C: cyc -= 2; r14 = 0x8079E90u;
L_805BE8E: cyc -= 2; { u32 t = r14 + 3752; r14 = 0x805BE91u; pc = t & ~1u; goto out; }
L_805BE90: cyc -= 2; CMP(r4, 0x1u);
L_805BE92: cyc -= 2; if (!fz) { pc = 0x805BF1Eu; goto out; }
L_805BE94: cyc -= 2; r14 = 0x8051E98u;
L_805BE96: cyc -= 2; { u32 t = r14 + 1012; r14 = 0x805BE99u; pc = t & ~1u; goto out; }
L_805BE98: cyc -= 2; CMP(r0, 0x0u);
L_805BE9A: cyc -= 2; if (fz) { pc = 0x805BEDCu; goto out; }
L_805BE9C: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_805BE9E: cyc -= 2; r1 = 0xEu; NZ(r1);
L_805BEA0: cyc -= 2; r2 = 0x3u; NZ(r2);
L_805BEA2: cyc -= 2; r14 = 0x80A1EA6u;
L_805BEA4: cyc -= 2; { u32 t = r14 + 726; r14 = 0x805BEA7u; pc = t & ~1u; goto out; }
L_805BEA6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805BEA8: cyc -= 2; CMP(r2, 0x0u);
L_805BEAA: cyc -= 2; if (fz) { pc = 0x805BEE4u; goto out; }
L_805BEAC: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_805BEAE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805BEB0: cyc -= 2; r0 &= r1; NZ(r0);
L_805BEB2: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BEB4: cyc -= 2; r1 = 0x3000BF0u;
L_805BEB6: cyc -= 2; r3 = 0xFFF0u;
L_805BEB8: cyc -= 2; ADDS(r0, r0, r3);
L_805BEBA: cyc -= 2; r3 = ldr16(r1 + 6);
L_805BEBC: cyc -= 2; ADDS(r0, r0, r3);
L_805BEBE: cyc -= 2; w16(r2 + 46, r0);
L_805BEC0: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_805BEC2: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BEC4: cyc -= 2; r0 &= r5; NZ(r0);
L_805BEC6: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_805BEC8: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805BECA: cyc -= 2; r1 = ldr16(r1 + 8);
L_805BECC: cyc -= 2; ADDS(r1, r1, r0);
L_805BECE: cyc -= 2; w16(r2 + 50, r1);
L_805BED0: cyc -= 2; { pc = 0x805BEE4u; goto out; }
    pc = 0x805BED2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4428(void)
{
    REGS();
    switch (pc) {
    case 0x805BEDCu: goto L_805BEDC;
    case 0x805BEDEu: goto L_805BEDE;
    case 0x805BEE0u: goto L_805BEE0;
    case 0x805BEE2u: goto L_805BEE2;
    case 0x805BEE4u: goto L_805BEE4;
    case 0x805BEE6u: goto L_805BEE6;
    case 0x805BEE8u: goto L_805BEE8;
    case 0x805BEEAu: goto L_805BEEA;
    case 0x805BEECu: goto L_805BEEC;
    case 0x805BEEEu: goto L_805BEEE;
    case 0x805BEF0u: goto L_805BEF0;
    case 0x805BEF2u: goto L_805BEF2;
    case 0x805BEF4u: goto L_805BEF4;
    case 0x805BEF6u: goto L_805BEF6;
    case 0x805BEF8u: goto L_805BEF8;
    case 0x805BEFAu: goto L_805BEFA;
    case 0x805BEFCu: goto L_805BEFC;
    case 0x805BEFEu: goto L_805BEFE;
    case 0x805BF00u: goto L_805BF00;
    case 0x805BF02u: goto L_805BF02;
    case 0x805BF04u: goto L_805BF04;
    case 0x805BF06u: goto L_805BF06;
    case 0x805BF08u: goto L_805BF08;
    case 0x805BF0Au: goto L_805BF0A;
    case 0x805BF0Cu: goto L_805BF0C;
    case 0x805BF0Eu: goto L_805BF0E;
    case 0x805BF10u: goto L_805BF10;
    case 0x805BF12u: goto L_805BF12;
    case 0x805BF14u: goto L_805BF14;
    case 0x805BF16u: goto L_805BF16;
    case 0x805BF18u: goto L_805BF18;
    case 0x805BF1Au: goto L_805BF1A;
    case 0x805BF1Cu: goto L_805BF1C;
    case 0x805BF1Eu: goto L_805BF1E;
    case 0x805BF20u: goto L_805BF20;
    case 0x805BF22u: goto L_805BF22;
    case 0x805BF24u: goto L_805BF24;
    case 0x805BF26u: goto L_805BF26;
    case 0x805BF28u: goto L_805BF28;
    case 0x805BF2Au: goto L_805BF2A;
    case 0x805BF2Cu: goto L_805BF2C;
    case 0x805BF2Eu: goto L_805BF2E;
    case 0x805BF30u: goto L_805BF30;
    case 0x805BF32u: goto L_805BF32;
    case 0x805BF34u: goto L_805BF34;
    case 0x805BF36u: goto L_805BF36;
    case 0x805BF38u: goto L_805BF38;
    case 0x805BF3Au: goto L_805BF3A;
    case 0x805BF3Cu: goto L_805BF3C;
    case 0x805BF3Eu: goto L_805BF3E;
    case 0x805BF40u: goto L_805BF40;
    case 0x805BF42u: goto L_805BF42;
    case 0x805BF44u: goto L_805BF44;
    case 0x805BF46u: goto L_805BF46;
    case 0x805BF48u: goto L_805BF48;
    case 0x805BF4Au: goto L_805BF4A;
    case 0x805BF4Cu: goto L_805BF4C;
    case 0x805BF4Eu: goto L_805BF4E;
    case 0x805BF50u: goto L_805BF50;
    case 0x805BF52u: goto L_805BF52;
    case 0x805BF54u: goto L_805BF54;
    case 0x805BF56u: goto L_805BF56;
    case 0x805BF58u: goto L_805BF58;
    case 0x805BF5Au: goto L_805BF5A;
    case 0x805BF5Cu: goto L_805BF5C;
    case 0x805BF5Eu: goto L_805BF5E;
    case 0x805BF60u: goto L_805BF60;
    case 0x805BF62u: goto L_805BF62;
    case 0x805BF64u: goto L_805BF64;
    case 0x805BF66u: goto L_805BF66;
    case 0x805BF68u: goto L_805BF68;
    case 0x805BF6Au: goto L_805BF6A;
    case 0x805BF6Cu: goto L_805BF6C;
    case 0x805BF6Eu: goto L_805BF6E;
    case 0x805BF70u: goto L_805BF70;
    default: goto bad;
    }
L_805BEDC: cyc -= 2; r14 = 0x8051EE0u;
L_805BEDE: cyc -= 2; { u32 t = r14 + 924; r14 = 0x805BEE1u; pc = t & ~1u; goto out; }
L_805BEE0: cyc -= 2; CMP(r0, 0x0u);
L_805BEE2: cyc -= 2; if (fz) goto L_805BEF0;
L_805BEE4: cyc -= 2; r0 = 0xE5u; NZ(r0);
L_805BEE6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BEE8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805BEEA: cyc -= 2; r14 = 0x8079EEEu;
L_805BEEC: cyc -= 2; { u32 t = r14 + 3658; r14 = 0x805BEEFu; pc = t & ~1u; goto out; }
L_805BEEE: cyc -= 2; goto L_805BEFA;
L_805BEF0: cyc -= 2; r0 = 0xE6u; NZ(r0);
L_805BEF2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BEF4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805BEF6: cyc -= 2; r14 = 0x8079EFAu;
L_805BEF8: cyc -= 2; { u32 t = r14 + 3646; r14 = 0x805BEFBu; pc = t & ~1u; goto out; }
L_805BEFA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BEFC: cyc -= 2; SUBS(r1, r1, 0x41u);
L_805BEFE: cyc -= 2; r0 = 0xE8u; NZ(r0);
L_805BF00: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BF02: cyc -= 2; r14 = 0x8079F06u;
L_805BF04: cyc -= 2; { u32 t = r14 + 3634; r14 = 0x805BF07u; pc = t & ~1u; goto out; }
L_805BF06: cyc -= 2; SUBS(r1, r5, 0x1u);
L_805BF08: cyc -= 2; r0 = 0xE9u; NZ(r0);
L_805BF0A: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BF0C: cyc -= 2; r14 = 0x8079F10u;
L_805BF0E: cyc -= 2; { u32 t = r14 + 3624; r14 = 0x805BF11u; pc = t & ~1u; goto out; }
L_805BF10: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BF12: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_805BF14: cyc -= 2; r0 = 0xEAu; NZ(r0);
L_805BF16: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BF18: cyc -= 2; r14 = 0x8079F1Cu;
L_805BF1A: cyc -= 2; { u32 t = r14 + 3612; r14 = 0x805BF1Du; pc = t & ~1u; goto out; }
L_805BF1C: cyc -= 2; goto L_805BF70;
L_805BF1E: cyc -= 2; r0 = 0xE5u; NZ(r0);
L_805BF20: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BF22: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805BF24: cyc -= 2; r14 = 0x8079F28u;
L_805BF26: cyc -= 2; { u32 t = r14 + 3600; r14 = 0x805BF29u; pc = t & ~1u; goto out; }
L_805BF28: cyc -= 2; r14 = 0x8051F2Cu;
L_805BF2A: cyc -= 2; { u32 t = r14 + 848; r14 = 0x805BF2Du; pc = t & ~1u; goto out; }
L_805BF2C: cyc -= 2; CMP(r0, 0x0u);
L_805BF2E: cyc -= 2; if (fz) goto L_805BF70;
L_805BF30: cyc -= 2; r14 = 0x805BF34u;
L_805BF32: cyc -= 2; { u32 t = r14 + 368; r14 = 0x805BF35u; pc = t & ~1u; goto out; }
L_805BF34: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805BF36: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_805BF38: cyc -= 2; r2 = 0x9u; NZ(r2);
L_805BF3A: cyc -= 2; r14 = 0x80A1F3Eu;
L_805BF3C: cyc -= 2; { u32 t = r14 + 574; r14 = 0x805BF3Fu; pc = t & ~1u; goto out; }
L_805BF3E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805BF40: cyc -= 2; CMP(r2, 0x0u);
L_805BF42: cyc -= 2; if (fz) goto L_805BF70;
L_805BF44: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_805BF46: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805BF48: cyc -= 2; r0 &= r1; NZ(r0);
L_805BF4A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BF4C: cyc -= 2; r1 = 0x3000BF0u;
L_805BF4E: cyc -= 2; r3 = 0xFFF0u;
L_805BF50: cyc -= 2; ADDS(r0, r0, r3);
L_805BF52: cyc -= 2; r3 = ldr16(r1 + 6);
L_805BF54: cyc -= 2; ADDS(r0, r0, r3);
L_805BF56: cyc -= 2; w16(r2 + 46, r0);
L_805BF58: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_805BF5A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BF5C: cyc -= 2; r0 &= r5; NZ(r0);
L_805BF5E: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_805BF60: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805BF62: cyc -= 2; r1 = ldr16(r1 + 8);
L_805BF64: cyc -= 2; ADDS(r1, r1, r0);
L_805BF66: cyc -= 2; w16(r2 + 50, r1);
L_805BF68: cyc -= 2; ADDS(r1, r2, 0x0u);
L_805BF6A: cyc -= 2; ADDS(r1, r1, 0x38u);
L_805BF6C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805BF6E: cyc -= 2; w8(r1 + 0, r0);
L_805BF70: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BF72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4429(void)
{
    REGS();
    switch (pc) {
    case 0x805BF7Cu: goto L_805BF7C;
    case 0x805BF7Eu: goto L_805BF7E;
    case 0x805BF80u: goto L_805BF80;
    case 0x805BF82u: goto L_805BF82;
    case 0x805BF84u: goto L_805BF84;
    case 0x805BF86u: goto L_805BF86;
    case 0x805BF88u: goto L_805BF88;
    case 0x805BF8Au: goto L_805BF8A;
    case 0x805BF8Cu: goto L_805BF8C;
    case 0x805BF8Eu: goto L_805BF8E;
    case 0x805BF90u: goto L_805BF90;
    case 0x805BF92u: goto L_805BF92;
    case 0x805BF94u: goto L_805BF94;
    case 0x805BF96u: goto L_805BF96;
    case 0x805BF98u: goto L_805BF98;
    case 0x805BF9Au: goto L_805BF9A;
    case 0x805BF9Cu: goto L_805BF9C;
    case 0x805BF9Eu: goto L_805BF9E;
    case 0x805BFA0u: goto L_805BFA0;
    case 0x805BFA2u: goto L_805BFA2;
    case 0x805BFA4u: goto L_805BFA4;
    case 0x805BFA6u: goto L_805BFA6;
    case 0x805BFA8u: goto L_805BFA8;
    case 0x805BFAAu: goto L_805BFAA;
    case 0x805BFACu: goto L_805BFAC;
    case 0x805BFAEu: goto L_805BFAE;
    case 0x805BFB0u: goto L_805BFB0;
    case 0x805BFB2u: goto L_805BFB2;
    case 0x805BFB4u: goto L_805BFB4;
    case 0x805BFB6u: goto L_805BFB6;
    case 0x805BFB8u: goto L_805BFB8;
    case 0x805BFBAu: goto L_805BFBA;
    case 0x805BFBCu: goto L_805BFBC;
    case 0x805BFBEu: goto L_805BFBE;
    case 0x805BFC0u: goto L_805BFC0;
    case 0x805BFC2u: goto L_805BFC2;
    case 0x805BFC4u: goto L_805BFC4;
    case 0x805BFC6u: goto L_805BFC6;
    case 0x805BFC8u: goto L_805BFC8;
    case 0x805BFCAu: goto L_805BFCA;
    case 0x805BFCCu: goto L_805BFCC;
    case 0x805BFCEu: goto L_805BFCE;
    case 0x805BFD0u: goto L_805BFD0;
    case 0x805BFD2u: goto L_805BFD2;
    case 0x805BFD4u: goto L_805BFD4;
    case 0x805BFD6u: goto L_805BFD6;
    case 0x805BFD8u: goto L_805BFD8;
    case 0x805BFDAu: goto L_805BFDA;
    case 0x805BFDCu: goto L_805BFDC;
    case 0x805BFDEu: goto L_805BFDE;
    case 0x805BFE0u: goto L_805BFE0;
    case 0x805BFE2u: goto L_805BFE2;
    case 0x805BFE4u: goto L_805BFE4;
    case 0x805BFE6u: goto L_805BFE6;
    case 0x805BFE8u: goto L_805BFE8;
    case 0x805BFEAu: goto L_805BFEA;
    case 0x805BFECu: goto L_805BFEC;
    case 0x805BFEEu: goto L_805BFEE;
    case 0x805BFF0u: goto L_805BFF0;
    case 0x805BFF2u: goto L_805BFF2;
    case 0x805BFF4u: goto L_805BFF4;
    case 0x805BFF6u: goto L_805BFF6;
    case 0x805BFF8u: goto L_805BFF8;
    case 0x805BFFAu: goto L_805BFFA;
    default: goto bad;
    }
L_805BF7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805BF7E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805BF80: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805BF82: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BF84: cyc -= 2; SUBS(r1, r1, 0x41u);
L_805BF86: cyc -= 2; r0 = 0xC1u; NZ(r0);
L_805BF88: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BF8A: cyc -= 2; r14 = 0x8079F8Eu;
L_805BF8C: cyc -= 2; { u32 t = r14 + 3498; r14 = 0x805BF8Fu; pc = t & ~1u; goto out; }
L_805BF8E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BF90: cyc -= 2; SUBS(r1, r1, 0x40u);
L_805BF92: cyc -= 2; r0 = 0xC2u; NZ(r0);
L_805BF94: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BF96: cyc -= 2; r14 = 0x8079F9Au;
L_805BF98: cyc -= 2; { u32 t = r14 + 3486; r14 = 0x805BF9Bu; pc = t & ~1u; goto out; }
L_805BF9A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805BF9C: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_805BF9E: cyc -= 2; r0 = 0xC3u; NZ(r0);
L_805BFA0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BFA2: cyc -= 2; r14 = 0x8079FA6u;
L_805BFA4: cyc -= 2; { u32 t = r14 + 3474; r14 = 0x805BFA7u; pc = t & ~1u; goto out; }
L_805BFA6: cyc -= 2; SUBS(r1, r5, 0x1u);
L_805BFA8: cyc -= 2; r0 = 0xC4u; NZ(r0);
L_805BFAA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BFAC: cyc -= 2; r14 = 0x8079FB0u;
L_805BFAE: cyc -= 2; { u32 t = r14 + 3464; r14 = 0x805BFB1u; pc = t & ~1u; goto out; }
L_805BFB0: cyc -= 2; ADDS(r1, r5, 0x1u);
L_805BFB2: cyc -= 2; r0 = 0xC7u; NZ(r0);
L_805BFB4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805BFB6: cyc -= 2; r14 = 0x8079FBAu;
L_805BFB8: cyc -= 2; { u32 t = r14 + 3454; r14 = 0x805BFBBu; pc = t & ~1u; goto out; }
L_805BFBA: cyc -= 2; CMP(r4, 0x1u);
L_805BFBC: cyc -= 2; if (!fz) { pc = 0x805C048u; goto out; }
L_805BFBE: cyc -= 2; r14 = 0x8051FC2u;
L_805BFC0: cyc -= 2; { u32 t = r14 + 714; r14 = 0x805BFC3u; pc = t & ~1u; goto out; }
L_805BFC2: cyc -= 2; CMP(r0, 0x0u);
L_805BFC4: cyc -= 2; if (fz) { pc = 0x805C004u; goto out; }
L_805BFC6: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_805BFC8: cyc -= 2; r1 = 0xEu; NZ(r1);
L_805BFCA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805BFCC: cyc -= 2; r14 = 0x80A1FD0u;
L_805BFCE: cyc -= 2; { u32 t = r14 + 428; r14 = 0x805BFD1u; pc = t & ~1u; goto out; }
L_805BFD0: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805BFD2: cyc -= 2; CMP(r3, 0x0u);
L_805BFD4: cyc -= 2; if (fz) { pc = 0x805C00Cu; goto out; }
L_805BFD6: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_805BFD8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805BFDA: cyc -= 2; r0 &= r1; NZ(r0);
L_805BFDC: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BFDE: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805BFE0: cyc -= 2; r2 = 0x3000BF0u;
L_805BFE2: cyc -= 2; r1 = ldr16(r2 + 6);
L_805BFE4: cyc -= 2; ADDS(r1, r1, r0);
L_805BFE6: cyc -= 2; w16(r3 + 46, r1);
L_805BFE8: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_805BFEA: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805BFEC: cyc -= 2; r0 &= r5; NZ(r0);
L_805BFEE: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_805BFF0: cyc -= 2; r1 = 0xFFF0u;
L_805BFF2: cyc -= 2; ADDS(r0, r0, r1);
L_805BFF4: cyc -= 2; r2 = ldr16(r2 + 8);
L_805BFF6: cyc -= 2; ADDS(r0, r0, r2);
L_805BFF8: cyc -= 2; w16(r3 + 50, r0);
L_805BFFA: cyc -= 2; { pc = 0x805C00Cu; goto out; }
    pc = 0x805BFFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4430(void)
{
    REGS();
    switch (pc) {
    case 0x805C004u: goto L_805C004;
    case 0x805C006u: goto L_805C006;
    case 0x805C008u: goto L_805C008;
    case 0x805C00Au: goto L_805C00A;
    case 0x805C00Cu: goto L_805C00C;
    case 0x805C00Eu: goto L_805C00E;
    case 0x805C010u: goto L_805C010;
    case 0x805C012u: goto L_805C012;
    case 0x805C014u: goto L_805C014;
    case 0x805C016u: goto L_805C016;
    case 0x805C018u: goto L_805C018;
    case 0x805C01Au: goto L_805C01A;
    case 0x805C01Cu: goto L_805C01C;
    case 0x805C01Eu: goto L_805C01E;
    case 0x805C020u: goto L_805C020;
    case 0x805C022u: goto L_805C022;
    case 0x805C024u: goto L_805C024;
    case 0x805C026u: goto L_805C026;
    case 0x805C028u: goto L_805C028;
    case 0x805C02Au: goto L_805C02A;
    case 0x805C02Cu: goto L_805C02C;
    case 0x805C02Eu: goto L_805C02E;
    case 0x805C030u: goto L_805C030;
    case 0x805C032u: goto L_805C032;
    case 0x805C034u: goto L_805C034;
    case 0x805C036u: goto L_805C036;
    case 0x805C038u: goto L_805C038;
    case 0x805C03Au: goto L_805C03A;
    case 0x805C03Cu: goto L_805C03C;
    case 0x805C03Eu: goto L_805C03E;
    case 0x805C040u: goto L_805C040;
    case 0x805C042u: goto L_805C042;
    case 0x805C044u: goto L_805C044;
    case 0x805C046u: goto L_805C046;
    case 0x805C048u: goto L_805C048;
    case 0x805C04Au: goto L_805C04A;
    case 0x805C04Cu: goto L_805C04C;
    case 0x805C04Eu: goto L_805C04E;
    case 0x805C050u: goto L_805C050;
    case 0x805C052u: goto L_805C052;
    case 0x805C054u: goto L_805C054;
    case 0x805C056u: goto L_805C056;
    case 0x805C058u: goto L_805C058;
    case 0x805C05Au: goto L_805C05A;
    case 0x805C05Cu: goto L_805C05C;
    case 0x805C05Eu: goto L_805C05E;
    case 0x805C060u: goto L_805C060;
    case 0x805C062u: goto L_805C062;
    case 0x805C064u: goto L_805C064;
    case 0x805C066u: goto L_805C066;
    case 0x805C068u: goto L_805C068;
    case 0x805C06Au: goto L_805C06A;
    case 0x805C06Cu: goto L_805C06C;
    case 0x805C06Eu: goto L_805C06E;
    case 0x805C070u: goto L_805C070;
    case 0x805C072u: goto L_805C072;
    case 0x805C074u: goto L_805C074;
    case 0x805C076u: goto L_805C076;
    case 0x805C078u: goto L_805C078;
    case 0x805C07Au: goto L_805C07A;
    case 0x805C07Cu: goto L_805C07C;
    case 0x805C07Eu: goto L_805C07E;
    case 0x805C080u: goto L_805C080;
    case 0x805C082u: goto L_805C082;
    case 0x805C084u: goto L_805C084;
    case 0x805C086u: goto L_805C086;
    case 0x805C088u: goto L_805C088;
    case 0x805C08Au: goto L_805C08A;
    case 0x805C08Cu: goto L_805C08C;
    case 0x805C08Eu: goto L_805C08E;
    case 0x805C090u: goto L_805C090;
    case 0x805C092u: goto L_805C092;
    case 0x805C094u: goto L_805C094;
    case 0x805C096u: goto L_805C096;
    case 0x805C098u: goto L_805C098;
    case 0x805C09Au: goto L_805C09A;
    default: goto bad;
    }
L_805C004: cyc -= 2; r14 = 0x8052008u;
L_805C006: cyc -= 2; { u32 t = r14 + 628; r14 = 0x805C009u; pc = t & ~1u; goto out; }
L_805C008: cyc -= 2; CMP(r0, 0x0u);
L_805C00A: cyc -= 2; if (fz) goto L_805C018;
L_805C00C: cyc -= 2; r0 = 0xC5u; NZ(r0);
L_805C00E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C010: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805C012: cyc -= 2; r14 = 0x807A016u;
L_805C014: cyc -= 2; { u32 t = r14 + 3362; r14 = 0x805C017u; pc = t & ~1u; goto out; }
L_805C016: cyc -= 2; goto L_805C022;
L_805C018: cyc -= 2; r0 = 0xC6u; NZ(r0);
L_805C01A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C01C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805C01E: cyc -= 2; r14 = 0x807A022u;
L_805C020: cyc -= 2; { u32 t = r14 + 3350; r14 = 0x805C023u; pc = t & ~1u; goto out; }
L_805C022: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C024: cyc -= 2; SUBS(r1, r1, 0x41u);
L_805C026: cyc -= 2; r0 = 0xC8u; NZ(r0);
L_805C028: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805C02A: cyc -= 2; r14 = 0x807A02Eu;
L_805C02C: cyc -= 2; { u32 t = r14 + 3338; r14 = 0x805C02Fu; pc = t & ~1u; goto out; }
L_805C02E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C030: cyc -= 2; SUBS(r1, r1, 0x40u);
L_805C032: cyc -= 2; r0 = 0xC9u; NZ(r0);
L_805C034: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805C036: cyc -= 2; r14 = 0x807A03Au;
L_805C038: cyc -= 2; { u32 t = r14 + 3326; r14 = 0x805C03Bu; pc = t & ~1u; goto out; }
L_805C03A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C03C: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_805C03E: cyc -= 2; r0 = 0xCAu; NZ(r0);
L_805C040: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805C042: cyc -= 2; r14 = 0x807A046u;
L_805C044: cyc -= 2; { u32 t = r14 + 3314; r14 = 0x805C047u; pc = t & ~1u; goto out; }
L_805C046: cyc -= 2; goto L_805C09A;
L_805C048: cyc -= 2; r0 = 0xC5u; NZ(r0);
L_805C04A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C04C: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805C04E: cyc -= 2; r14 = 0x807A052u;
L_805C050: cyc -= 2; { u32 t = r14 + 3302; r14 = 0x805C053u; pc = t & ~1u; goto out; }
L_805C052: cyc -= 2; r14 = 0x8052056u;
L_805C054: cyc -= 2; { u32 t = r14 + 550; r14 = 0x805C057u; pc = t & ~1u; goto out; }
L_805C056: cyc -= 2; CMP(r0, 0x0u);
L_805C058: cyc -= 2; if (fz) goto L_805C09A;
L_805C05A: cyc -= 2; r14 = 0x805C05Eu;
L_805C05C: cyc -= 2; { u32 t = r14 + 70; r14 = 0x805C05Fu; pc = t & ~1u; goto out; }
L_805C05E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805C060: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_805C062: cyc -= 2; r2 = 0x6u; NZ(r2);
L_805C064: cyc -= 2; r14 = 0x80A2068u;
L_805C066: cyc -= 2; { u32 t = r14 + 276; r14 = 0x805C069u; pc = t & ~1u; goto out; }
L_805C068: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805C06A: cyc -= 2; CMP(r3, 0x0u);
L_805C06C: cyc -= 2; if (fz) goto L_805C09A;
L_805C06E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_805C070: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805C072: cyc -= 2; r0 &= r1; NZ(r0);
L_805C074: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805C076: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805C078: cyc -= 2; r2 = 0x3000BF0u;
L_805C07A: cyc -= 2; r1 = ldr16(r2 + 6);
L_805C07C: cyc -= 2; ADDS(r1, r1, r0);
L_805C07E: cyc -= 2; w16(r3 + 46, r1);
L_805C080: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_805C082: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805C084: cyc -= 2; r0 &= r5; NZ(r0);
L_805C086: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_805C088: cyc -= 2; r1 = 0xFFF0u;
L_805C08A: cyc -= 2; ADDS(r0, r0, r1);
L_805C08C: cyc -= 2; r2 = ldr16(r2 + 8);
L_805C08E: cyc -= 2; ADDS(r0, r0, r2);
L_805C090: cyc -= 2; w16(r3 + 50, r0);
L_805C092: cyc -= 2; ADDS(r1, r3, 0x0u);
L_805C094: cyc -= 2; ADDS(r1, r1, 0x38u);
L_805C096: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805C098: cyc -= 2; w8(r1 + 0, r0);
L_805C09A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C09Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4431(void)
{
    REGS();
    switch (pc) {
    case 0x805C0A4u: goto L_805C0A4;
    case 0x805C0A6u: goto L_805C0A6;
    case 0x805C0A8u: goto L_805C0A8;
    case 0x805C0AAu: goto L_805C0AA;
    case 0x805C0ACu: goto L_805C0AC;
    case 0x805C0AEu: goto L_805C0AE;
    default: goto bad;
    }
L_805C0A4: cyc -= 2; r1 = 0x8108450u;
L_805C0A6: cyc -= 2; r0 = 0x2033A90u;
L_805C0A8: cyc -= 2; r0 = rd8(r0 + 3);
L_805C0AA: cyc -= 2; ADDS(r0, r0, r1);
L_805C0AC: cyc -= 2; r0 = rd8(r0 + 0);
L_805C0AE: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805C0B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4432(void)
{
    REGS();
    switch (pc) {
    case 0x805C0B8u: goto L_805C0B8;
    case 0x805C0BAu: goto L_805C0BA;
    case 0x805C0BCu: goto L_805C0BC;
    case 0x805C0BEu: goto L_805C0BE;
    case 0x805C0C0u: goto L_805C0C0;
    case 0x805C0C2u: goto L_805C0C2;
    case 0x805C0C4u: goto L_805C0C4;
    case 0x805C0C6u: goto L_805C0C6;
    case 0x805C0C8u: goto L_805C0C8;
    case 0x805C0CAu: goto L_805C0CA;
    case 0x805C0CCu: goto L_805C0CC;
    case 0x805C0CEu: goto L_805C0CE;
    case 0x805C0D0u: goto L_805C0D0;
    case 0x805C0D2u: goto L_805C0D2;
    case 0x805C0D4u: goto L_805C0D4;
    case 0x805C0D6u: goto L_805C0D6;
    case 0x805C0D8u: goto L_805C0D8;
    case 0x805C0DAu: goto L_805C0DA;
    case 0x805C0DCu: goto L_805C0DC;
    case 0x805C0DEu: goto L_805C0DE;
    case 0x805C0E0u: goto L_805C0E0;
    case 0x805C0E2u: goto L_805C0E2;
    case 0x805C0E4u: goto L_805C0E4;
    case 0x805C0E6u: goto L_805C0E6;
    case 0x805C0E8u: goto L_805C0E8;
    case 0x805C0EAu: goto L_805C0EA;
    case 0x805C0ECu: goto L_805C0EC;
    case 0x805C0EEu: goto L_805C0EE;
    case 0x805C0F0u: goto L_805C0F0;
    case 0x805C0F2u: goto L_805C0F2;
    case 0x805C0F4u: goto L_805C0F4;
    case 0x805C0F6u: goto L_805C0F6;
    case 0x805C0F8u: goto L_805C0F8;
    case 0x805C0FAu: goto L_805C0FA;
    case 0x805C0FCu: goto L_805C0FC;
    case 0x805C0FEu: goto L_805C0FE;
    case 0x805C100u: goto L_805C100;
    case 0x805C102u: goto L_805C102;
    default: goto bad;
    }
L_805C0B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805C0BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805C0BC: cyc -= 2; r0 = rd8(r4 + 12);
L_805C0BE: cyc -= 2; CMP(r0, 0x0u);
L_805C0C0: cyc -= 2; if (!fz) { pc = 0x805C110u; goto out; }
L_805C0C2: cyc -= 2; r0 = 0x38u; NZ(r0);
L_805C0C4: cyc -= 2; r1 = ldrsh(r4 + r0);
L_805C0C6: cyc -= 2; r2 = 0x3000BF0u;
L_805C0C8: cyc -= 2; r0 = ldr16(r2 + 6);
L_805C0CA: cyc -= 2; SUBS(r1, r1, r0);
L_805C0CC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_805C0CE: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_805C0D0: cyc -= 2; r1 &= r3; NZ(r1);
L_805C0D2: cyc -= 2; r5 = 0x3Au; NZ(r5);
L_805C0D4: cyc -= 2; r0 = ldrsh(r4 + r5);
L_805C0D6: cyc -= 2; r2 = ldr16(r2 + 8);
L_805C0D8: cyc -= 2; SUBS(r0, r0, r2);
L_805C0DA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_805C0DC: cyc -= 2; r0 &= r3; NZ(r0);
L_805C0DE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805C0E0: cyc -= 2; r1 |= r0; NZ(r1);
L_805C0E2: cyc -= 2; w16(r4 + 56, r1);
L_805C0E4: cyc -= 2; r1 = 0x38u; NZ(r1);
L_805C0E6: cyc -= 2; r0 = ldrsh(r4 + r1);
L_805C0E8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805C0EA: cyc -= 2; r14 = 0x80000EEu;
L_805C0EC: cyc -= 2; { u32 t = r14 + 522; r14 = 0x805C0EFu; pc = t & ~1u; goto out; }
L_805C0EE: cyc -= 2; CMP(r0, 0x75u);
L_805C0F0: cyc -= 2; if (!fz) { pc = 0x805C10Cu; goto out; }
L_805C0F2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805C0F4: cyc -= 2; w8(r4 + 12, r0);
L_805C0F6: cyc -= 2; r0 = 0x406Au;
L_805C0F8: cyc -= 2; r2 = 0x38u; NZ(r2);
L_805C0FA: cyc -= 2; r1 = ldrsh(r4 + r2);
L_805C0FC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805C0FE: cyc -= 2; r14 = 0x8000102u;
L_805C100: cyc -= 2; { u32 t = r14 + 164; r14 = 0x805C103u; pc = t & ~1u; goto out; }
L_805C102: cyc -= 2; { pc = 0x805C110u; goto out; }
    pc = 0x805C104u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4433(void)
{
    REGS();
    switch (pc) {
    case 0x805C10Cu: goto L_805C10C;
    case 0x805C10Eu: goto L_805C10E;
    case 0x805C110u: goto L_805C110;
    case 0x805C112u: goto L_805C112;
    case 0x805C114u: goto L_805C114;
    case 0x805C116u: goto L_805C116;
    case 0x805C118u: goto L_805C118;
    case 0x805C11Au: goto L_805C11A;
    case 0x805C11Cu: goto L_805C11C;
    case 0x805C11Eu: goto L_805C11E;
    case 0x805C120u: goto L_805C120;
    case 0x805C122u: goto L_805C122;
    case 0x805C124u: goto L_805C124;
    case 0x805C126u: goto L_805C126;
    case 0x805C128u: goto L_805C128;
    case 0x805C12Au: goto L_805C12A;
    case 0x805C12Cu: goto L_805C12C;
    case 0x805C12Eu: goto L_805C12E;
    case 0x805C130u: goto L_805C130;
    case 0x805C132u: goto L_805C132;
    case 0x805C134u: goto L_805C134;
    case 0x805C136u: goto L_805C136;
    case 0x805C138u: goto L_805C138;
    case 0x805C13Au: goto L_805C13A;
    case 0x805C13Cu: goto L_805C13C;
    case 0x805C13Eu: goto L_805C13E;
    case 0x805C140u: goto L_805C140;
    case 0x805C142u: goto L_805C142;
    case 0x805C144u: goto L_805C144;
    case 0x805C146u: goto L_805C146;
    case 0x805C148u: goto L_805C148;
    case 0x805C14Au: goto L_805C14A;
    case 0x805C14Cu: goto L_805C14C;
    case 0x805C14Eu: goto L_805C14E;
    default: goto bad;
    }
L_805C10C: cyc -= 2; r14 = 0x805E110u;
L_805C10E: cyc -= 2; { u32 t = r14 + 248; r14 = 0x805C111u; pc = t & ~1u; goto out; }
L_805C110: cyc -= 2; r5 = 0x38u; NZ(r5);
L_805C112: cyc -= 2; r0 = ldrsh(r4 + r5);
L_805C114: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805C116: cyc -= 2; r14 = 0x800011Au;
L_805C118: cyc -= 2; { u32 t = r14 + 478; r14 = 0x805C11Bu; pc = t & ~1u; goto out; }
L_805C11A: cyc -= 2; r5 = 0x406Bu;
L_805C11C: cyc -= 2; CMP(r0, r5);
L_805C11E: cyc -= 2; if (!fz) goto L_805C130;
L_805C120: cyc -= 2; r0 = 0x38u; NZ(r0);
L_805C122: cyc -= 2; r1 = ldrsh(r4 + r0);
L_805C124: cyc -= 2; r0 = 0x76u; NZ(r0);
L_805C126: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805C128: cyc -= 2; r14 = 0x807B12Cu;
L_805C12A: cyc -= 2; { u32 t = r14 + 208; r14 = 0x805C12Du; pc = t & ~1u; goto out; }
L_805C12C: cyc -= 2; r14 = 0x805E130u;
L_805C12E: cyc -= 2; { u32 t = r14 + 216; r14 = 0x805C131u; pc = t & ~1u; goto out; }
L_805C130: cyc -= 2; r1 = 0x38u; NZ(r1);
L_805C132: cyc -= 2; r0 = ldrsh(r4 + r1);
L_805C134: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805C136: cyc -= 2; r14 = 0x800013Au;
L_805C138: cyc -= 2; { u32 t = r14 + 446; r14 = 0x805C13Bu; pc = t & ~1u; goto out; }
L_805C13A: cyc -= 2; CMP(r0, 0x76u);
L_805C13C: cyc -= 2; if (!fz) goto L_805C14E;
L_805C13E: cyc -= 2; r2 = 0x38u; NZ(r2);
L_805C140: cyc -= 2; r1 = ldrsh(r4 + r2);
L_805C142: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805C144: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805C146: cyc -= 2; r14 = 0x800014Au;
L_805C148: cyc -= 2; { u32 t = r14 + 92; r14 = 0x805C14Bu; pc = t & ~1u; goto out; }
L_805C14A: cyc -= 2; r14 = 0x805E14Eu;
L_805C14C: cyc -= 2; { u32 t = r14 + 186; r14 = 0x805C14Fu; pc = t & ~1u; goto out; }
L_805C14E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C150u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4434(void)
{
    REGS();
    switch (pc) {
    case 0x805C154u: goto L_805C154;
    case 0x805C156u: goto L_805C156;
    case 0x805C158u: goto L_805C158;
    case 0x805C15Au: goto L_805C15A;
    case 0x805C15Cu: goto L_805C15C;
    case 0x805C15Eu: goto L_805C15E;
    case 0x805C160u: goto L_805C160;
    case 0x805C162u: goto L_805C162;
    case 0x805C164u: goto L_805C164;
    default: goto bad;
    }
L_805C154: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805C156: cyc -= 2; r2 = 0x8108458u;
L_805C158: cyc -= 2; r1 = rd8(r0 + 12);
L_805C15A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805C15C: cyc -= 2; ADDS(r1, r1, r2);
L_805C15E: cyc -= 2; r1 = ldr32(r1 + 0);
L_805C160: cyc -= 2; r14 = 0x8000164u;
L_805C162: cyc -= 2; { u32 t = r14 + 3544; r14 = 0x805C165u; pc = t & ~1u; goto out; }
L_805C164: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C166u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4435(void)
{
    REGS();
    switch (pc) {
    case 0x805C16Cu: goto L_805C16C;
    case 0x805C16Eu: goto L_805C16E;
    case 0x805C170u: goto L_805C170;
    case 0x805C172u: goto L_805C172;
    case 0x805C174u: goto L_805C174;
    case 0x805C176u: goto L_805C176;
    case 0x805C178u: goto L_805C178;
    case 0x805C17Au: goto L_805C17A;
    case 0x805C17Cu: goto L_805C17C;
    case 0x805C17Eu: goto L_805C17E;
    case 0x805C180u: goto L_805C180;
    case 0x805C182u: goto L_805C182;
    case 0x805C184u: goto L_805C184;
    case 0x805C186u: goto L_805C186;
    case 0x805C188u: goto L_805C188;
    case 0x805C18Au: goto L_805C18A;
    case 0x805C18Cu: goto L_805C18C;
    case 0x805C18Eu: goto L_805C18E;
    case 0x805C190u: goto L_805C190;
    case 0x805C192u: goto L_805C192;
    case 0x805C194u: goto L_805C194;
    case 0x805C196u: goto L_805C196;
    case 0x805C198u: goto L_805C198;
    case 0x805C19Au: goto L_805C19A;
    case 0x805C19Cu: goto L_805C19C;
    case 0x805C19Eu: goto L_805C19E;
    case 0x805C1A0u: goto L_805C1A0;
    case 0x805C1A2u: goto L_805C1A2;
    case 0x805C1A4u: goto L_805C1A4;
    case 0x805C1A6u: goto L_805C1A6;
    case 0x805C1A8u: goto L_805C1A8;
    case 0x805C1AAu: goto L_805C1AA;
    case 0x805C1ACu: goto L_805C1AC;
    case 0x805C1AEu: goto L_805C1AE;
    case 0x805C1B0u: goto L_805C1B0;
    case 0x805C1B2u: goto L_805C1B2;
    case 0x805C1B4u: goto L_805C1B4;
    case 0x805C1B6u: goto L_805C1B6;
    case 0x805C1B8u: goto L_805C1B8;
    case 0x805C1BAu: goto L_805C1BA;
    case 0x805C1BCu: goto L_805C1BC;
    case 0x805C1BEu: goto L_805C1BE;
    case 0x805C1C0u: goto L_805C1C0;
    case 0x805C1C2u: goto L_805C1C2;
    case 0x805C1C4u: goto L_805C1C4;
    case 0x805C1C6u: goto L_805C1C6;
    case 0x805C1C8u: goto L_805C1C8;
    case 0x805C1CAu: goto L_805C1CA;
    case 0x805C1CCu: goto L_805C1CC;
    case 0x805C1CEu: goto L_805C1CE;
    case 0x805C1D0u: goto L_805C1D0;
    case 0x805C1D2u: goto L_805C1D2;
    case 0x805C1D4u: goto L_805C1D4;
    case 0x805C1D6u: goto L_805C1D6;
    case 0x805C1D8u: goto L_805C1D8;
    case 0x805C1DAu: goto L_805C1DA;
    case 0x805C1DCu: goto L_805C1DC;
    case 0x805C1DEu: goto L_805C1DE;
    case 0x805C1E0u: goto L_805C1E0;
    case 0x805C1E2u: goto L_805C1E2;
    case 0x805C1E4u: goto L_805C1E4;
    case 0x805C1E6u: goto L_805C1E6;
    case 0x805C1E8u: goto L_805C1E8;
    case 0x805C1EAu: goto L_805C1EA;
    case 0x805C1ECu: goto L_805C1EC;
    case 0x805C1EEu: goto L_805C1EE;
    case 0x805C1F0u: goto L_805C1F0;
    case 0x805C1F2u: goto L_805C1F2;
    case 0x805C1F4u: goto L_805C1F4;
    case 0x805C1F6u: goto L_805C1F6;
    case 0x805C1F8u: goto L_805C1F8;
    case 0x805C1FAu: goto L_805C1FA;
    case 0x805C1FCu: goto L_805C1FC;
    case 0x805C1FEu: goto L_805C1FE;
    case 0x805C200u: goto L_805C200;
    case 0x805C202u: goto L_805C202;
    case 0x805C204u: goto L_805C204;
    case 0x805C206u: goto L_805C206;
    case 0x805C208u: goto L_805C208;
    case 0x805C20Au: goto L_805C20A;
    case 0x805C20Cu: goto L_805C20C;
    case 0x805C20Eu: goto L_805C20E;
    case 0x805C210u: goto L_805C210;
    case 0x805C212u: goto L_805C212;
    case 0x805C214u: goto L_805C214;
    case 0x805C216u: goto L_805C216;
    case 0x805C218u: goto L_805C218;
    case 0x805C21Au: goto L_805C21A;
    case 0x805C21Cu: goto L_805C21C;
    default: goto bad;
    }
L_805C16C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805C16E: cyc -= 2; r13 -= 4;
L_805C170: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805C172: cyc -= 2; r0 = rd8(r5 + 10);
L_805C174: cyc -= 2; r14 = 0x804A178u;
L_805C176: cyc -= 2; { u32 t = r14 + 3276; r14 = 0x805C179u; pc = t & ~1u; goto out; }
L_805C178: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805C17A: cyc -= 2; CMP(r4, 0x0u);
L_805C17C: cyc -= 2; if (!fz) goto L_805C186;
L_805C17E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805C180: cyc -= 2; r14 = 0x805E184u;
L_805C182: cyc -= 2; { u32 t = r14 + 516; r14 = 0x805C185u; pc = t & ~1u; goto out; }
L_805C184: cyc -= 2; { pc = 0x805C236u; goto out; }
L_805C186: cyc -= 2; r3 = 0x3000BF0u;
L_805C188: cyc -= 2; r0 = ldr16(r3 + 8);
L_805C18A: cyc -= 2; r1 = rd8(r5 + 14);
L_805C18C: cyc -= 2; ADDS(r0, r0, r1);
L_805C18E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805C190: cyc -= 2; w16(r5 + 42, r0);
L_805C192: cyc -= 2; w8(r5 + 14, r1);
L_805C194: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805C196: cyc -= 2; ADDS(r0, r0, 0x28u);
L_805C198: cyc -= 2; w8(r0 + 0, r1);
L_805C19A: cyc -= 2; ADDS(r2, r5, 0x0u);
L_805C19C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_805C19E: cyc -= 2; w8(r2 + 0, r1);
L_805C1A0: cyc -= 2; r0 = rd8(r4 + 0);
L_805C1A2: cyc -= 2; CMP(r0, 0xFFu);
L_805C1A4: cyc -= 2; if (fz) goto L_805C214;
L_805C1A6: cyc -= 2; r0 = rd8(r5 + 14);
L_805C1A8: cyc -= 2; CMP(r0, 0x1Fu);
L_805C1AA: cyc -= 2; if (fc && !fz) goto L_805C214;
L_805C1AC: cyc -= 2; ADDS(r7, r3, 0x0u);
L_805C1AE: cyc -= 2; r3 = 0x1u; NZ(r3);
L_805C1B0: cyc -= 2; ADDS(r6, r2, 0x0u);
L_805C1B2: cyc -= 2; r1 = rd8(r4 + 1);
L_805C1B4: cyc -= 2; r2 = rd8(r4 + 2);
L_805C1B6: cyc -= 2; r0 = 0x4Cu; NZ(r0);
L_805C1B8: cyc -= 2; w32(r13 + 0, r3);
L_805C1BA: cyc -= 2; r14 = 0x80A11BEu;
L_805C1BC: cyc -= 2; { u32 t = r14 + 4030; r14 = 0x805C1BFu; pc = t & ~1u; goto out; }
L_805C1BE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805C1C0: cyc -= 2; r3 = ldr32(r13 + 0);
L_805C1C2: cyc -= 2; CMP(r2, 0x0u);
L_805C1C4: cyc -= 2; if (fz) goto L_805C1FE;
L_805C1C6: cyc -= 2; r0 = rd8(r4 + 3);
L_805C1C8: cyc -= 2; w8(r2 + 14, r0);
L_805C1CA: cyc -= 2; r0 = ldr16(r4 + 4);
L_805C1CC: cyc -= 2; r1 = ldr16(r7 + 6);
L_805C1CE: cyc -= 2; ADDS(r0, r0, r1);
L_805C1D0: cyc -= 2; w16(r2 + 46, r0);
L_805C1D2: cyc -= 2; r0 = ldr16(r4 + 6);
L_805C1D4: cyc -= 2; r1 = ldr16(r7 + 8);
L_805C1D6: cyc -= 2; ADDS(r0, r0, r1);
L_805C1D8: cyc -= 2; w16(r2 + 50, r0);
L_805C1DA: cyc -= 2; w32(r2 + 80, r5);
L_805C1DC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805C1DE: cyc -= 2; ADDS(r0, r0, 0x38u);
L_805C1E0: cyc -= 2; w8(r0 + 0, r3);
L_805C1E2: cyc -= 2; r0 = rd8(r5 + 14);
L_805C1E4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_805C1E6: cyc -= 2; ADDS(r1, r1, 0x83u);
L_805C1E8: cyc -= 2; w8(r1 + 0, r0);
L_805C1EA: cyc -= 2; r1 = rd8(r4 + 0);
L_805C1EC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805C1EE: cyc -= 2; ADDS(r0, r0, 0x82u);
L_805C1F0: cyc -= 2; w8(r0 + 0, r1);
L_805C1F2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805C1F4: cyc -= 2; r1 = rd8(r5 + 14);
L_805C1F6: cyc -= 2; r0 = lsl_r(r0, r1 & 255, &fc); NZ(r0);
L_805C1F8: cyc -= 2; r1 = rd8(r6 + 0);
L_805C1FA: cyc -= 2; r0 |= r1; NZ(r0);
L_805C1FC: cyc -= 2; w8(r6 + 0, r0);
L_805C1FE: cyc -= 2; ADDS(r4, r4, 0x8u);
L_805C200: cyc -= 2; r0 = rd8(r5 + 14);
L_805C202: cyc -= 2; ADDS(r1, r0, 0x1u);
L_805C204: cyc -= 2; w8(r5 + 14, r1);
L_805C206: cyc -= 2; r0 = rd8(r4 + 0);
L_805C208: cyc -= 2; CMP(r0, 0xFFu);
L_805C20A: cyc -= 2; if (fz) goto L_805C214;
L_805C20C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805C20E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_805C210: cyc -= 2; CMP(r0, 0x1Fu);
L_805C212: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805C1B2u; goto out; } goto L_805C1B2; }
L_805C214: cyc -= 2; r0 = rd8(r5 + 11);
L_805C216: cyc -= 2; CMP(r0, 0xFFu);
L_805C218: cyc -= 2; if (!fz) { pc = 0x805C224u; goto out; }
L_805C21A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805C21C: cyc -= 2; { pc = 0x805C234u; goto out; }
    pc = 0x805C21Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4436(void)
{
    REGS();
    switch (pc) {
    case 0x805C224u: goto L_805C224;
    case 0x805C226u: goto L_805C226;
    case 0x805C228u: goto L_805C228;
    case 0x805C22Au: goto L_805C22A;
    case 0x805C22Cu: goto L_805C22C;
    case 0x805C22Eu: goto L_805C22E;
    case 0x805C230u: goto L_805C230;
    case 0x805C232u: goto L_805C232;
    case 0x805C234u: goto L_805C234;
    case 0x805C236u: goto L_805C236;
    case 0x805C238u: goto L_805C238;
    default: goto bad;
    }
L_805C224: cyc -= 2; r0 = rd8(r5 + 11);
L_805C226: cyc -= 2; r14 = 0x807C22Au;
L_805C228: cyc -= 2; { u32 t = r14 + 970; r14 = 0x805C22Bu; pc = t & ~1u; goto out; }
L_805C22A: cyc -= 2; CMP(r0, 0x0u);
L_805C22C: cyc -= 2; if (fz) goto L_805C232;
L_805C22E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805C230: cyc -= 2; goto L_805C234;
L_805C232: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805C234: cyc -= 2; w8(r5 + 12, r0);
L_805C236: cyc -= 2; r13 += 4;
L_805C238: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C23Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4437(void)
{
    REGS();
    switch (pc) {
    case 0x805C23Cu: goto L_805C23C;
    case 0x805C23Eu: goto L_805C23E;
    case 0x805C240u: goto L_805C240;
    case 0x805C242u: goto L_805C242;
    case 0x805C244u: goto L_805C244;
    case 0x805C246u: goto L_805C246;
    case 0x805C248u: goto L_805C248;
    case 0x805C24Au: goto L_805C24A;
    case 0x805C24Cu: goto L_805C24C;
    case 0x805C24Eu: goto L_805C24E;
    case 0x805C250u: goto L_805C250;
    case 0x805C252u: goto L_805C252;
    case 0x805C254u: goto L_805C254;
    case 0x805C256u: goto L_805C256;
    case 0x805C258u: goto L_805C258;
    case 0x805C25Au: goto L_805C25A;
    case 0x805C25Cu: goto L_805C25C;
    case 0x805C25Eu: goto L_805C25E;
    case 0x805C260u: goto L_805C260;
    case 0x805C262u: goto L_805C262;
    case 0x805C264u: goto L_805C264;
    case 0x805C266u: goto L_805C266;
    case 0x805C268u: goto L_805C268;
    case 0x805C26Au: goto L_805C26A;
    case 0x805C26Cu: goto L_805C26C;
    case 0x805C26Eu: goto L_805C26E;
    case 0x805C270u: goto L_805C270;
    case 0x805C272u: goto L_805C272;
    case 0x805C274u: goto L_805C274;
    case 0x805C276u: goto L_805C276;
    case 0x805C278u: goto L_805C278;
    case 0x805C27Au: goto L_805C27A;
    case 0x805C27Cu: goto L_805C27C;
    case 0x805C27Eu: goto L_805C27E;
    case 0x805C280u: goto L_805C280;
    case 0x805C282u: goto L_805C282;
    case 0x805C284u: goto L_805C284;
    case 0x805C286u: goto L_805C286;
    case 0x805C288u: goto L_805C288;
    default: goto bad;
    }
L_805C23C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805C23E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805C240: cyc -= 2; ADDS(r0, r0, 0x28u);
L_805C242: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805C244: cyc -= 2; ADDS(r1, r1, 0x29u);
L_805C246: cyc -= 2; r0 = rd8(r0 + 0);
L_805C248: cyc -= 2; r1 = rd8(r1 + 0);
L_805C24A: cyc -= 2; CMP(r0, r1);
L_805C24C: cyc -= 2; if (!fz) goto L_805C258;
L_805C24E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805C250: cyc -= 2; w8(r4 + 12, r0);
L_805C252: cyc -= 2; r0 = rd8(r4 + 11);
L_805C254: cyc -= 2; r14 = 0x807C258u;
L_805C256: cyc -= 2; { u32 t = r14 + 1152; r14 = 0x805C259u; pc = t & ~1u; goto out; }
L_805C258: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C25A: cyc -= 2; r14 = 0x805C25Eu;
L_805C25C: cyc -= 2; { u32 t = r14 + 10; r14 = 0x805C25Fu; pc = t & ~1u; goto out; }
L_805C25E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805C260: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805C262: cyc -= 2; r14 = 0x805C266u;
L_805C264: cyc -= 2; { u32 t = r14 + 2; r14 = 0x805C267u; pc = t & ~1u; goto out; }
L_805C266: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805C268: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805C26A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805C26C: cyc -= 2; r0 = 0x3003F80u;
L_805C26E: cyc -= 2; r0 = ldr32(r0 + 48);
L_805C270: cyc -= 2; r1 = 0x80u; NZ(r1);
L_805C272: cyc -= 2; r0 &= r1; NZ(r0);
L_805C274: cyc -= 2; CMP(r0, 0x0u);
L_805C276: cyc -= 2; if (fz) { pc = 0x805C298u; goto out; }
L_805C278: cyc -= 2; r0 = 0x3001160u;
L_805C27A: cyc -= 2; r3 = 0x32u; NZ(r3);
L_805C27C: cyc -= 2; r1 = ldrsh(r0 + r3);
L_805C27E: cyc -= 2; r0 = ldr16(r2 + 42);
L_805C280: cyc -= 2; ADDS(r0, r0, 0x10u);
L_805C282: cyc -= 2; CMP(r1, r0);
L_805C284: cyc -= 2; if (fn == fv) { pc = 0x805C294u; goto out; }
L_805C286: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805C288: cyc -= 2; { pc = 0x805C2B2u; goto out; }
    pc = 0x805C28Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4438(void)
{
    REGS();
    switch (pc) {
    case 0x805C294u: goto L_805C294;
    case 0x805C296u: goto L_805C296;
    case 0x805C298u: goto L_805C298;
    case 0x805C29Au: goto L_805C29A;
    case 0x805C29Cu: goto L_805C29C;
    case 0x805C29Eu: goto L_805C29E;
    case 0x805C2A0u: goto L_805C2A0;
    case 0x805C2A2u: goto L_805C2A2;
    case 0x805C2A4u: goto L_805C2A4;
    case 0x805C2A6u: goto L_805C2A6;
    case 0x805C2A8u: goto L_805C2A8;
    default: goto bad;
    }
L_805C294: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805C296: cyc -= 2; { pc = 0x805C2B2u; goto out; }
L_805C298: cyc -= 2; r0 = 0x3001160u;
L_805C29A: cyc -= 2; r3 = 0x32u; NZ(r3);
L_805C29C: cyc -= 2; r1 = ldrsh(r0 + r3);
L_805C29E: cyc -= 2; r0 = ldr16(r2 + 42);
L_805C2A0: cyc -= 2; ADDS(r0, r0, 0x28u);
L_805C2A2: cyc -= 2; CMP(r1, r0);
L_805C2A4: cyc -= 2; if (fn == fv) { pc = 0x805C2B0u; goto out; }
L_805C2A6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805C2A8: cyc -= 2; { pc = 0x805C2B2u; goto out; }
    pc = 0x805C2AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4439(void)
{
    REGS();
    switch (pc) {
    case 0x805C2B0u: goto L_805C2B0;
    case 0x805C2B2u: goto L_805C2B2;
    case 0x805C2B4u: goto L_805C2B4;
    default: goto bad;
    }
L_805C2B0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805C2B2: cyc -= 2; w8(r2 + 13, r0);
L_805C2B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C2B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4440(void)
{
    REGS();
    switch (pc) {
    case 0x805C2B8u: goto L_805C2B8;
    case 0x805C2BAu: goto L_805C2BA;
    case 0x805C2BCu: goto L_805C2BC;
    case 0x805C2BEu: goto L_805C2BE;
    case 0x805C2C0u: goto L_805C2C0;
    case 0x805C2C2u: goto L_805C2C2;
    case 0x805C2C4u: goto L_805C2C4;
    case 0x805C2C6u: goto L_805C2C6;
    case 0x805C2C8u: goto L_805C2C8;
    case 0x805C2CAu: goto L_805C2CA;
    case 0x805C2CCu: goto L_805C2CC;
    case 0x805C2CEu: goto L_805C2CE;
    case 0x805C2D0u: goto L_805C2D0;
    case 0x805C2D2u: goto L_805C2D2;
    case 0x805C2D4u: goto L_805C2D4;
    case 0x805C2D6u: goto L_805C2D6;
    case 0x805C2D8u: goto L_805C2D8;
    case 0x805C2DAu: goto L_805C2DA;
    case 0x805C2DCu: goto L_805C2DC;
    case 0x805C2DEu: goto L_805C2DE;
    case 0x805C2E0u: goto L_805C2E0;
    case 0x805C2E2u: goto L_805C2E2;
    case 0x805C2E4u: goto L_805C2E4;
    case 0x805C2E6u: goto L_805C2E6;
    case 0x805C2E8u: goto L_805C2E8;
    case 0x805C2EAu: goto L_805C2EA;
    case 0x805C2ECu: goto L_805C2EC;
    default: goto bad;
    }
L_805C2B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805C2BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805C2BC: cyc -= 2; r1 = 0x8108464u;
L_805C2BE: cyc -= 2; r0 = rd8(r4 + 12);
L_805C2C0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805C2C2: cyc -= 2; ADDS(r0, r0, r1);
L_805C2C4: cyc -= 2; r1 = ldr32(r0 + 0);
L_805C2C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C2C8: cyc -= 2; r14 = 0x80002CCu;
L_805C2CA: cyc -= 2; { u32 t = r14 + 3184; r14 = 0x805C2CDu; pc = t & ~1u; goto out; }
L_805C2CC: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_805C2CE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805C2D0: cyc -= 2; r1 = rd8(r4 + 10);
L_805C2D2: cyc -= 2; ADDS(r1, r1, 0x67u);
L_805C2D4: cyc -= 2; r14 = 0x807C2D8u;
L_805C2D6: cyc -= 2; { u32 t = r14 + 604; r14 = 0x805C2D9u; pc = t & ~1u; goto out; }
L_805C2D8: cyc -= 2; CMP(r0, 0x0u);
L_805C2DA: cyc -= 2; if (fz) { pc = 0x805C2F8u; goto out; }
L_805C2DC: cyc -= 2; r0 = 0x30010A0u;
L_805C2DE: cyc -= 2; ADDS(r0, r0, 0xACu);
L_805C2E0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805C2E2: cyc -= 2; r4 = rd8(r4 + 10);
L_805C2E4: cyc -= 2; r1 = lsl_r(r1, r4 & 255, &fc); NZ(r1);
L_805C2E6: cyc -= 2; r2 = ldr16(r0 + 0);
L_805C2E8: cyc -= 2; r1 |= r2; NZ(r1);
L_805C2EA: cyc -= 2; w16(r0 + 0, r1);
L_805C2EC: cyc -= 2; { pc = 0x805C308u; goto out; }
    pc = 0x805C2EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4441(void)
{
    REGS();
    switch (pc) {
    case 0x805C2F8u: goto L_805C2F8;
    case 0x805C2FAu: goto L_805C2FA;
    case 0x805C2FCu: goto L_805C2FC;
    case 0x805C2FEu: goto L_805C2FE;
    case 0x805C300u: goto L_805C300;
    case 0x805C302u: goto L_805C302;
    case 0x805C304u: goto L_805C304;
    case 0x805C306u: goto L_805C306;
    case 0x805C308u: goto L_805C308;
    default: goto bad;
    }
L_805C2F8: cyc -= 2; r2 = 0x30010A0u;
L_805C2FA: cyc -= 2; ADDS(r2, r2, 0xACu);
L_805C2FC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805C2FE: cyc -= 2; r4 = rd8(r4 + 10);
L_805C300: cyc -= 2; r1 = lsl_r(r1, r4 & 255, &fc); NZ(r1);
L_805C302: cyc -= 2; r0 = ldr16(r2 + 0);
L_805C304: cyc -= 2; r0 &= ~r1; NZ(r0);
L_805C306: cyc -= 2; w16(r2 + 0, r0);
L_805C308: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C30Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4442(void)
{
    REGS();
    switch (pc) {
    case 0x805C310u: goto L_805C310;
    case 0x805C312u: goto L_805C312;
    case 0x805C314u: goto L_805C314;
    case 0x805C316u: goto L_805C316;
    case 0x805C318u: goto L_805C318;
    case 0x805C31Au: goto L_805C31A;
    case 0x805C31Cu: goto L_805C31C;
    case 0x805C31Eu: goto L_805C31E;
    case 0x805C320u: goto L_805C320;
    case 0x805C322u: goto L_805C322;
    case 0x805C324u: goto L_805C324;
    case 0x805C326u: goto L_805C326;
    case 0x805C328u: goto L_805C328;
    case 0x805C32Au: goto L_805C32A;
    case 0x805C32Cu: goto L_805C32C;
    default: goto bad;
    }
L_805C310: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805C312: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805C314: cyc -= 2; r14 = 0x805C318u;
L_805C316: cyc -= 2; { u32 t = r14 + 164; r14 = 0x805C319u; pc = t & ~1u; goto out; }
L_805C318: cyc -= 2; CMP(r0, 0x0u);
L_805C31A: cyc -= 2; if (fz) goto L_805C320;
L_805C31C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805C31E: cyc -= 2; goto L_805C322;
L_805C320: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805C322: cyc -= 2; w8(r4 + 12, r0);
L_805C324: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805C326: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805C328: cyc -= 2; w8(r4 + 14, r0);
L_805C32A: cyc -= 2; w8(r4 + 15, r1);
L_805C32C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C32Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4443(void)
{
    REGS();
    switch (pc) {
    case 0x805C330u: goto L_805C330;
    case 0x805C332u: goto L_805C332;
    case 0x805C334u: goto L_805C334;
    case 0x805C336u: goto L_805C336;
    case 0x805C338u: goto L_805C338;
    case 0x805C33Au: goto L_805C33A;
    case 0x805C33Cu: goto L_805C33C;
    case 0x805C33Eu: goto L_805C33E;
    case 0x805C340u: goto L_805C340;
    case 0x805C342u: goto L_805C342;
    case 0x805C344u: goto L_805C344;
    case 0x805C346u: goto L_805C346;
    case 0x805C348u: goto L_805C348;
    case 0x805C34Au: goto L_805C34A;
    case 0x805C34Cu: goto L_805C34C;
    default: goto bad;
    }
L_805C330: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805C332: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805C334: cyc -= 2; r14 = 0x805C338u;
L_805C336: cyc -= 2; { u32 t = r14 + 132; r14 = 0x805C339u; pc = t & ~1u; goto out; }
L_805C338: cyc -= 2; CMP(r0, 0x0u);
L_805C33A: cyc -= 2; if (fz) goto L_805C34C;
L_805C33C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805C33E: cyc -= 2; w8(r4 + 12, r0);
L_805C340: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805C342: cyc -= 2; w8(r4 + 14, r0);
L_805C344: cyc -= 2; r0 = 0x8Du; NZ(r0);
L_805C346: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805C348: cyc -= 2; r14 = 0x80A234Cu;
L_805C34A: cyc -= 2; { u32 t = r14 + 1844; r14 = 0x805C34Du; pc = t & ~1u; goto out; }
L_805C34C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C34Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4444(void)
{
    REGS();
    switch (pc) {
    case 0x805C350u: goto L_805C350;
    case 0x805C352u: goto L_805C352;
    case 0x805C354u: goto L_805C354;
    case 0x805C356u: goto L_805C356;
    case 0x805C358u: goto L_805C358;
    case 0x805C35Au: goto L_805C35A;
    case 0x805C35Cu: goto L_805C35C;
    case 0x805C35Eu: goto L_805C35E;
    case 0x805C360u: goto L_805C360;
    case 0x805C362u: goto L_805C362;
    case 0x805C364u: goto L_805C364;
    case 0x805C366u: goto L_805C366;
    case 0x805C368u: goto L_805C368;
    case 0x805C36Au: goto L_805C36A;
    case 0x805C36Cu: goto L_805C36C;
    case 0x805C36Eu: goto L_805C36E;
    case 0x805C370u: goto L_805C370;
    case 0x805C372u: goto L_805C372;
    case 0x805C374u: goto L_805C374;
    case 0x805C376u: goto L_805C376;
    case 0x805C378u: goto L_805C378;
    case 0x805C37Au: goto L_805C37A;
    case 0x805C37Cu: goto L_805C37C;
    case 0x805C37Eu: goto L_805C37E;
    case 0x805C380u: goto L_805C380;
    case 0x805C382u: goto L_805C382;
    case 0x805C384u: goto L_805C384;
    case 0x805C386u: goto L_805C386;
    case 0x805C388u: goto L_805C388;
    case 0x805C38Au: goto L_805C38A;
    case 0x805C38Cu: goto L_805C38C;
    case 0x805C38Eu: goto L_805C38E;
    case 0x805C390u: goto L_805C390;
    case 0x805C392u: goto L_805C392;
    case 0x805C394u: goto L_805C394;
    case 0x805C396u: goto L_805C396;
    case 0x805C398u: goto L_805C398;
    case 0x805C39Au: goto L_805C39A;
    case 0x805C39Cu: goto L_805C39C;
    case 0x805C39Eu: goto L_805C39E;
    default: goto bad;
    }
L_805C350: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805C352: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805C354: cyc -= 2; r0 = rd8(r4 + 14);
L_805C356: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805C358: cyc -= 2; w8(r4 + 14, r0);
L_805C35A: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_805C35C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805C35E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_805C360: cyc -= 2; CMP(r1, 0x0u);
L_805C362: cyc -= 2; if (!fz) goto L_805C390;
L_805C364: cyc -= 2; r0 = 0x14u; NZ(r0);
L_805C366: cyc -= 2; w8(r4 + 14, r0);
L_805C368: cyc -= 2; r0 = rd8(r4 + 15);
L_805C36A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805C36C: cyc -= 2; w8(r4 + 15, r0);
L_805C36E: cyc -= 2; r0 &= r2; NZ(r0);
L_805C370: cyc -= 2; CMP(r0, 0x5u);
L_805C372: cyc -= 2; if (!fc || fz) goto L_805C376;
L_805C374: cyc -= 2; w8(r4 + 15, r1);
L_805C376: cyc -= 2; r1 = 0x8108474u;
L_805C378: cyc -= 2; r0 = rd8(r4 + 15);
L_805C37A: cyc -= 2; ADDS(r0, r0, r1);
L_805C37C: cyc -= 2; r0 = rd8(r0 + 0);
L_805C37E: cyc -= 2; r14 = 0x801D382u;
L_805C380: cyc -= 2; { u32 t = r14 + 970; r14 = 0x805C383u; pc = t & ~1u; goto out; }
L_805C382: cyc -= 2; r0 = rd8(r4 + 15);
L_805C384: cyc -= 2; CMP(r0, 0x0u);
L_805C386: cyc -= 2; if (!fz) goto L_805C390;
L_805C388: cyc -= 2; r0 = 0x8Du; NZ(r0);
L_805C38A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805C38C: cyc -= 2; r14 = 0x80A2390u;
L_805C38E: cyc -= 2; { u32 t = r14 + 1776; r14 = 0x805C391u; pc = t & ~1u; goto out; }
L_805C390: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C392: cyc -= 2; r14 = 0x805C396u;
L_805C394: cyc -= 2; { u32 t = r14 + 38; r14 = 0x805C397u; pc = t & ~1u; goto out; }
L_805C396: cyc -= 2; CMP(r0, 0x0u);
L_805C398: cyc -= 2; if (!fz) goto L_805C39E;
L_805C39A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805C39C: cyc -= 2; w8(r4 + 12, r0);
L_805C39E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C3A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4445(void)
{
    REGS();
    switch (pc) {
    case 0x805C3A4u: goto L_805C3A4;
    case 0x805C3A6u: goto L_805C3A6;
    case 0x805C3A8u: goto L_805C3A8;
    case 0x805C3AAu: goto L_805C3AA;
    case 0x805C3ACu: goto L_805C3AC;
    case 0x805C3AEu: goto L_805C3AE;
    case 0x805C3B0u: goto L_805C3B0;
    case 0x805C3B2u: goto L_805C3B2;
    case 0x805C3B4u: goto L_805C3B4;
    case 0x805C3B6u: goto L_805C3B6;
    case 0x805C3B8u: goto L_805C3B8;
    case 0x805C3BAu: goto L_805C3BA;
    case 0x805C3BCu: goto L_805C3BC;
    case 0x805C3BEu: goto L_805C3BE;
    case 0x805C3C0u: goto L_805C3C0;
    case 0x805C3C2u: goto L_805C3C2;
    case 0x805C3C4u: goto L_805C3C4;
    case 0x805C3C6u: goto L_805C3C6;
    case 0x805C3C8u: goto L_805C3C8;
    case 0x805C3CAu: goto L_805C3CA;
    case 0x805C3CCu: goto L_805C3CC;
    default: goto bad;
    }
L_805C3A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805C3A6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805C3A8: cyc -= 2; r0 = rd8(r1 + 15);
L_805C3AA: cyc -= 2; CMP(r0, 0x0u);
L_805C3AC: cyc -= 2; if (!fz) goto L_805C3B4;
L_805C3AE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805C3B0: cyc -= 2; w8(r1 + 12, r0);
L_805C3B2: cyc -= 2; goto L_805C3BA;
L_805C3B4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805C3B6: cyc -= 2; r14 = 0x805B3BAu;
L_805C3B8: cyc -= 2; { u32 t = r14 + 3990; r14 = 0x805C3BBu; pc = t & ~1u; goto out; }
L_805C3BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805C3BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805C3BE: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_805C3C0: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_805C3C2: cyc -= 2; r1 = rd8(r0 + 10);
L_805C3C4: cyc -= 2; ADDS(r1, r1, 0x67u);
L_805C3C6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805C3C8: cyc -= 2; r14 = 0x807C3CCu;
L_805C3CA: cyc -= 2; { u32 t = r14 + 360; r14 = 0x805C3CDu; pc = t & ~1u; goto out; }
L_805C3CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C3CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4446(void)
{
    REGS();
    switch (pc) {
    case 0x805C3D0u: goto L_805C3D0;
    case 0x805C3D2u: goto L_805C3D2;
    case 0x805C3D4u: goto L_805C3D4;
    case 0x805C3D6u: goto L_805C3D6;
    case 0x805C3D8u: goto L_805C3D8;
    case 0x805C3DAu: goto L_805C3DA;
    case 0x805C3DCu: goto L_805C3DC;
    case 0x805C3DEu: goto L_805C3DE;
    case 0x805C3E0u: goto L_805C3E0;
    default: goto bad;
    }
L_805C3D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805C3D2: cyc -= 2; r2 = 0x810847Cu;
L_805C3D4: cyc -= 2; r1 = rd8(r0 + 12);
L_805C3D6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805C3D8: cyc -= 2; ADDS(r1, r1, r2);
L_805C3DA: cyc -= 2; r1 = ldr32(r1 + 0);
L_805C3DC: cyc -= 2; r14 = 0x80003E0u;
L_805C3DE: cyc -= 2; { u32 t = r14 + 2908; r14 = 0x805C3E1u; pc = t & ~1u; goto out; }
L_805C3E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C3E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4447(void)
{
    REGS();
    switch (pc) {
    case 0x805C3E8u: goto L_805C3E8;
    case 0x805C3EAu: goto L_805C3EA;
    case 0x805C3ECu: goto L_805C3EC;
    case 0x805C3EEu: goto L_805C3EE;
    case 0x805C3F0u: goto L_805C3F0;
    case 0x805C3F2u: goto L_805C3F2;
    case 0x805C3F4u: goto L_805C3F4;
    case 0x805C3F6u: goto L_805C3F6;
    case 0x805C3F8u: goto L_805C3F8;
    case 0x805C3FAu: goto L_805C3FA;
    case 0x805C3FCu: goto L_805C3FC;
    case 0x805C3FEu: goto L_805C3FE;
    case 0x805C400u: goto L_805C400;
    case 0x805C402u: goto L_805C402;
    case 0x805C404u: goto L_805C404;
    case 0x805C406u: goto L_805C406;
    case 0x805C408u: goto L_805C408;
    case 0x805C40Au: goto L_805C40A;
    case 0x805C40Cu: goto L_805C40C;
    case 0x805C40Eu: goto L_805C40E;
    case 0x805C410u: goto L_805C410;
    case 0x805C412u: goto L_805C412;
    case 0x805C414u: goto L_805C414;
    case 0x805C416u: goto L_805C416;
    case 0x805C418u: goto L_805C418;
    case 0x805C41Au: goto L_805C41A;
    case 0x805C41Cu: goto L_805C41C;
    case 0x805C41Eu: goto L_805C41E;
    case 0x805C420u: goto L_805C420;
    case 0x805C422u: goto L_805C422;
    case 0x805C424u: goto L_805C424;
    case 0x805C426u: goto L_805C426;
    case 0x805C428u: goto L_805C428;
    case 0x805C42Au: goto L_805C42A;
    case 0x805C42Cu: goto L_805C42C;
    case 0x805C42Eu: goto L_805C42E;
    case 0x805C430u: goto L_805C430;
    case 0x805C432u: goto L_805C432;
    case 0x805C434u: goto L_805C434;
    case 0x805C436u: goto L_805C436;
    case 0x805C438u: goto L_805C438;
    case 0x805C43Au: goto L_805C43A;
    case 0x805C43Cu: goto L_805C43C;
    case 0x805C43Eu: goto L_805C43E;
    case 0x805C440u: goto L_805C440;
    case 0x805C442u: goto L_805C442;
    case 0x805C444u: goto L_805C444;
    case 0x805C446u: goto L_805C446;
    case 0x805C448u: goto L_805C448;
    case 0x805C44Au: goto L_805C44A;
    case 0x805C44Cu: goto L_805C44C;
    case 0x805C44Eu: goto L_805C44E;
    case 0x805C450u: goto L_805C450;
    case 0x805C452u: goto L_805C452;
    case 0x805C454u: goto L_805C454;
    default: goto bad;
    }
L_805C3E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805C3EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805C3EC: cyc -= 2; r0 = rd8(r4 + 10);
L_805C3EE: cyc -= 2; CMP(r0, 0x0u);
L_805C3F0: cyc -= 2; if (!fz) goto L_805C44C;
L_805C3F2: cyc -= 2; ADDS(r6, r4, 0x0u);
L_805C3F4: cyc -= 2; ADDS(r6, r6, 0x20u);
L_805C3F6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_805C3F8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805C3FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C3FC: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_805C3FE: cyc -= 2; w32(r0 + 0, r2);
L_805C400: cyc -= 2; SUBS(r0, r0, 0x4u);
L_805C402: cyc -= 2; CMP(r0, r1);
L_805C404: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x805C3FEu; goto out; } goto L_805C3FE; }
L_805C406: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C408: cyc -= 2; r14 = 0x805C40Cu;
L_805C40A: cyc -= 2; { u32 t = r14 + 252; r14 = 0x805C40Du; pc = t & ~1u; goto out; }
L_805C40C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805C40E: cyc -= 2; CMP(r5, 0x1u);
L_805C410: cyc -= 2; if (fz || fn != fv) goto L_805C444;
L_805C412: cyc -= 2; r14 = 0x805D416u;
L_805C414: cyc -= 2; { u32 t = r14 + 3910; r14 = 0x805C417u; pc = t & ~1u; goto out; }
L_805C416: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805C418: cyc -= 2; CMP(r2, 0x0u);
L_805C41A: cyc -= 2; if (fz) goto L_805C444;
L_805C41C: cyc -= 2; r0 = 0x9u; NZ(r0);
L_805C41E: cyc -= 2; w8(r2 + 8, r0);
L_805C420: cyc -= 2; r0 = 0x28u; NZ(r0);
L_805C422: cyc -= 2; w8(r2 + 9, r0);
L_805C424: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805C426: cyc -= 2; w8(r2 + 10, r0);
L_805C428: cyc -= 2; w8(r2 + 14, r5);
L_805C42A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_805C42C: cyc -= 2; ADDS(r1, r1, 0x20u);
L_805C42E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C430: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 12; r0 = nb; r3 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; }
L_805C432: cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 12; w32(ea, r3); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; r1 = nb; }
L_805C434: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 12; r0 = nb; r3 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; }
L_805C436: cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 12; w32(ea, r3); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; r1 = nb; }
L_805C438: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 8; r0 = nb; r3 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; }
L_805C43A: cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 8; w32(ea, r3); ea += 4; w32(ea, r5); ea += 4; r1 = nb; }
L_805C43C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805C43E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805C440: cyc -= 2; r14 = 0x805E444u;
L_805C442: cyc -= 2; { u32 t = r14 + 112; r14 = 0x805C445u; pc = t & ~1u; goto out; }
L_805C444: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C446: cyc -= 2; r14 = 0x805D44Au;
L_805C448: cyc -= 2; { u32 t = r14 + 3902; r14 = 0x805C44Bu; pc = t & ~1u; goto out; }
L_805C44A: cyc -= 2; goto L_805C454;
L_805C44C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805C44E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805C450: cyc -= 2; w8(r4 + 12, r0);
L_805C452: cyc -= 2; w8(r4 + 15, r1);
L_805C454: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C456u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4448(void)
{
    REGS();
    switch (pc) {
    case 0x805C458u: goto L_805C458;
    case 0x805C45Au: goto L_805C45A;
    case 0x805C45Cu: goto L_805C45C;
    case 0x805C45Eu: goto L_805C45E;
    case 0x805C460u: goto L_805C460;
    case 0x805C462u: goto L_805C462;
    case 0x805C464u: goto L_805C464;
    case 0x805C466u: goto L_805C466;
    case 0x805C468u: goto L_805C468;
    case 0x805C46Au: goto L_805C46A;
    case 0x805C46Cu: goto L_805C46C;
    case 0x805C46Eu: goto L_805C46E;
    case 0x805C470u: goto L_805C470;
    case 0x805C472u: goto L_805C472;
    case 0x805C474u: goto L_805C474;
    case 0x805C476u: goto L_805C476;
    case 0x805C478u: goto L_805C478;
    case 0x805C47Au: goto L_805C47A;
    case 0x805C47Cu: goto L_805C47C;
    case 0x805C47Eu: goto L_805C47E;
    case 0x805C480u: goto L_805C480;
    case 0x805C482u: goto L_805C482;
    case 0x805C484u: goto L_805C484;
    case 0x805C486u: goto L_805C486;
    case 0x805C488u: goto L_805C488;
    case 0x805C48Au: goto L_805C48A;
    case 0x805C48Cu: goto L_805C48C;
    case 0x805C48Eu: goto L_805C48E;
    case 0x805C490u: goto L_805C490;
    case 0x805C492u: goto L_805C492;
    case 0x805C494u: goto L_805C494;
    case 0x805C496u: goto L_805C496;
    case 0x805C498u: goto L_805C498;
    case 0x805C49Au: goto L_805C49A;
    case 0x805C49Cu: goto L_805C49C;
    case 0x805C49Eu: goto L_805C49E;
    case 0x805C4A0u: goto L_805C4A0;
    case 0x805C4A2u: goto L_805C4A2;
    case 0x805C4A4u: goto L_805C4A4;
    case 0x805C4A6u: goto L_805C4A6;
    case 0x805C4A8u: goto L_805C4A8;
    case 0x805C4AAu: goto L_805C4AA;
    case 0x805C4ACu: goto L_805C4AC;
    case 0x805C4AEu: goto L_805C4AE;
    case 0x805C4B0u: goto L_805C4B0;
    case 0x805C4B2u: goto L_805C4B2;
    case 0x805C4B4u: goto L_805C4B4;
    case 0x805C4B6u: goto L_805C4B6;
    case 0x805C4B8u: goto L_805C4B8;
    case 0x805C4BAu: goto L_805C4BA;
    case 0x805C4BCu: goto L_805C4BC;
    case 0x805C4BEu: goto L_805C4BE;
    case 0x805C4C0u: goto L_805C4C0;
    case 0x805C4C2u: goto L_805C4C2;
    case 0x805C4C4u: goto L_805C4C4;
    case 0x805C4C6u: goto L_805C4C6;
    case 0x805C4C8u: goto L_805C4C8;
    case 0x805C4CAu: goto L_805C4CA;
    case 0x805C4CCu: goto L_805C4CC;
    case 0x805C4CEu: goto L_805C4CE;
    case 0x805C4D0u: goto L_805C4D0;
    case 0x805C4D2u: goto L_805C4D2;
    case 0x805C4D4u: goto L_805C4D4;
    case 0x805C4D6u: goto L_805C4D6;
    case 0x805C4D8u: goto L_805C4D8;
    case 0x805C4DAu: goto L_805C4DA;
    case 0x805C4DCu: goto L_805C4DC;
    case 0x805C4DEu: goto L_805C4DE;
    case 0x805C4E0u: goto L_805C4E0;
    case 0x805C4E2u: goto L_805C4E2;
    case 0x805C4E4u: goto L_805C4E4;
    case 0x805C4E6u: goto L_805C4E6;
    case 0x805C4E8u: goto L_805C4E8;
    case 0x805C4EAu: goto L_805C4EA;
    case 0x805C4ECu: goto L_805C4EC;
    case 0x805C4EEu: goto L_805C4EE;
    case 0x805C4F0u: goto L_805C4F0;
    case 0x805C4F2u: goto L_805C4F2;
    case 0x805C4F4u: goto L_805C4F4;
    case 0x805C4F6u: goto L_805C4F6;
    case 0x805C4F8u: goto L_805C4F8;
    case 0x805C4FAu: goto L_805C4FA;
    case 0x805C4FCu: goto L_805C4FC;
    case 0x805C4FEu: goto L_805C4FE;
    case 0x805C500u: goto L_805C500;
    case 0x805C502u: goto L_805C502;
    case 0x805C504u: goto L_805C504;
    case 0x805C506u: goto L_805C506;
    default: goto bad;
    }
L_805C458: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805C45A: cyc -= 2; r7 = r9;
L_805C45C: cyc -= 2; r6 = r8_;
L_805C45E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_805C460: cyc -= 2; r13 -= 4;
L_805C462: cyc -= 2; ADDS(r6, r0, 0x0u);
L_805C464: cyc -= 2; r14 = 0x805C468u;
L_805C466: cyc -= 2; { u32 t = r14 + 380; r14 = 0x805C469u; pc = t & ~1u; goto out; }
L_805C468: cyc -= 2; r0 = rd8(r6 + 14);
L_805C46A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805C46C: cyc -= 2; r9 = r0;
L_805C46E: cyc -= 2; r1 = rd8(r6 + 15);
L_805C470: cyc -= 2; ADDS(r0, r1, 0x1u);
L_805C472: cyc -= 2; w8(r6 + 15, r0);
L_805C474: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805C476: cyc -= 2; r0 &= r1; NZ(r0);
L_805C478: cyc -= 2; CMP(r0, 0x0u);
L_805C47A: cyc -= 2; if (fz) goto L_805C4BE;
L_805C47C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805C47E: cyc -= 2; CMP(r2, r9);
L_805C480: cyc -= 2; if (fn == fv) goto L_805C4FE;
L_805C482: cyc -= 2; r0 = 0x20u; NZ(r0);
L_805C484: cyc -= 2; ADDS(r0, r0, r6);
L_805C486: cyc -= 2; r8_ = r0;
L_805C488: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805C48A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C48C: cyc -= 2; ADDS(r0, r0, 0x20u);
L_805C48E: cyc -= 2; ADDS(r0, r0, r1);
L_805C490: cyc -= 2; r3 = ldr32(r0 + 0);
L_805C492: cyc -= 2; ADDS(r4, r2, 0x1u);
L_805C494: cyc -= 2; ADDS(r5, r4, 0x0u);
L_805C496: cyc -= 2; r1 = rd8(r6 + 14);
L_805C498: cyc -= 2; CMP(r5, r1);
L_805C49A: cyc -= 2; if (fn == fv) goto L_805C4B6;
L_805C49C: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805C49E: cyc -= 2; r1 = r8_;
L_805C4A0: cyc -= 2; ADDS(r7, r0, r1);
L_805C4A2: cyc -= 2; { u32 base = r7, ea = base & ~3u, nb = base + 4; r7 = nb; r1 = rd32(ea); ea += 4; }
L_805C4A4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805C4A6: cyc -= 2; w32(r13 + 0, r3);
L_805C4A8: cyc -= 2; r14 = 0x80044ACu;
L_805C4AA: cyc -= 2; { u32 t = r14 + 112; r14 = 0x805C4ADu; pc = t & ~1u; goto out; }
L_805C4AC: cyc -= 2; ADDS(r4, r4, 0x1u);
L_805C4AE: cyc -= 2; r3 = ldr32(r13 + 0);
L_805C4B0: cyc -= 2; r0 = rd8(r6 + 14);
L_805C4B2: cyc -= 2; CMP(r4, r0);
L_805C4B4: cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x805C4A2u; goto out; } goto L_805C4A2; }
L_805C4B6: cyc -= 2; ADDS(r2, r5, 0x0u);
L_805C4B8: cyc -= 2; CMP(r2, r9);
L_805C4BA: cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x805C488u; goto out; } goto L_805C488; }
L_805C4BC: cyc -= 2; goto L_805C4FE;
L_805C4BE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805C4C0: cyc -= 2; CMP(r2, r9);
L_805C4C2: cyc -= 2; if (fn == fv) goto L_805C4FE;
L_805C4C4: cyc -= 2; r1 = 0x20u; NZ(r1);
L_805C4C6: cyc -= 2; ADDS(r1, r1, r6);
L_805C4C8: cyc -= 2; r8_ = r1;
L_805C4CA: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805C4CC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C4CE: cyc -= 2; ADDS(r0, r0, 0x20u);
L_805C4D0: cyc -= 2; ADDS(r0, r0, r1);
L_805C4D2: cyc -= 2; r3 = ldr32(r0 + 0);
L_805C4D4: cyc -= 2; ADDS(r4, r2, 0x1u);
L_805C4D6: cyc -= 2; ADDS(r5, r4, 0x0u);
L_805C4D8: cyc -= 2; r0 = rd8(r6 + 14);
L_805C4DA: cyc -= 2; CMP(r5, r0);
L_805C4DC: cyc -= 2; if (fn == fv) goto L_805C4F8;
L_805C4DE: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805C4E0: cyc -= 2; r1 = r8_;
L_805C4E2: cyc -= 2; ADDS(r7, r0, r1);
L_805C4E4: cyc -= 2; { u32 base = r7, ea = base & ~3u, nb = base + 4; r7 = nb; r0 = rd32(ea); ea += 4; }
L_805C4E6: cyc -= 2; ADDS(r1, r3, 0x0u);
L_805C4E8: cyc -= 2; w32(r13 + 0, r3);
L_805C4EA: cyc -= 2; r14 = 0x80044EEu;
L_805C4EC: cyc -= 2; { u32 t = r14 + 46; r14 = 0x805C4EFu; pc = t & ~1u; goto out; }
L_805C4EE: cyc -= 2; ADDS(r4, r4, 0x1u);
L_805C4F0: cyc -= 2; r3 = ldr32(r13 + 0);
L_805C4F2: cyc -= 2; r0 = rd8(r6 + 14);
L_805C4F4: cyc -= 2; CMP(r4, r0);
L_805C4F6: cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x805C4E4u; goto out; } goto L_805C4E4; }
L_805C4F8: cyc -= 2; ADDS(r2, r5, 0x0u);
L_805C4FA: cyc -= 2; CMP(r2, r9);
L_805C4FC: cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x805C4CAu; goto out; } goto L_805C4CA; }
L_805C4FE: cyc -= 2; r13 += 4;
L_805C500: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_805C502: cyc -= 2; r8_ = r3;
L_805C504: cyc -= 2; r9 = r4;
L_805C506: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C508u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4449(void)
{
    REGS();
    switch (pc) {
    case 0x805C508u: goto L_805C508;
    case 0x805C50Au: goto L_805C50A;
    case 0x805C50Cu: goto L_805C50C;
    case 0x805C50Eu: goto L_805C50E;
    case 0x805C510u: goto L_805C510;
    case 0x805C512u: goto L_805C512;
    case 0x805C514u: goto L_805C514;
    case 0x805C516u: goto L_805C516;
    case 0x805C518u: goto L_805C518;
    case 0x805C51Au: goto L_805C51A;
    case 0x805C51Cu: goto L_805C51C;
    case 0x805C51Eu: goto L_805C51E;
    case 0x805C520u: goto L_805C520;
    case 0x805C522u: goto L_805C522;
    case 0x805C524u: goto L_805C524;
    case 0x805C526u: goto L_805C526;
    case 0x805C528u: goto L_805C528;
    case 0x805C52Au: goto L_805C52A;
    case 0x805C52Cu: goto L_805C52C;
    case 0x805C52Eu: goto L_805C52E;
    case 0x805C530u: goto L_805C530;
    case 0x805C532u: goto L_805C532;
    case 0x805C534u: goto L_805C534;
    case 0x805C536u: goto L_805C536;
    case 0x805C538u: goto L_805C538;
    case 0x805C53Au: goto L_805C53A;
    case 0x805C53Cu: goto L_805C53C;
    case 0x805C53Eu: goto L_805C53E;
    case 0x805C540u: goto L_805C540;
    case 0x805C542u: goto L_805C542;
    case 0x805C544u: goto L_805C544;
    case 0x805C546u: goto L_805C546;
    case 0x805C548u: goto L_805C548;
    case 0x805C54Au: goto L_805C54A;
    case 0x805C54Cu: goto L_805C54C;
    case 0x805C54Eu: goto L_805C54E;
    case 0x805C550u: goto L_805C550;
    case 0x805C552u: goto L_805C552;
    case 0x805C554u: goto L_805C554;
    case 0x805C556u: goto L_805C556;
    case 0x805C558u: goto L_805C558;
    case 0x805C55Au: goto L_805C55A;
    case 0x805C55Cu: goto L_805C55C;
    case 0x805C55Eu: goto L_805C55E;
    case 0x805C560u: goto L_805C560;
    case 0x805C562u: goto L_805C562;
    case 0x805C564u: goto L_805C564;
    case 0x805C566u: goto L_805C566;
    case 0x805C568u: goto L_805C568;
    case 0x805C56Au: goto L_805C56A;
    case 0x805C56Cu: goto L_805C56C;
    case 0x805C56Eu: goto L_805C56E;
    case 0x805C570u: goto L_805C570;
    case 0x805C572u: goto L_805C572;
    case 0x805C574u: goto L_805C574;
    case 0x805C576u: goto L_805C576;
    case 0x805C578u: goto L_805C578;
    case 0x805C57Au: goto L_805C57A;
    case 0x805C57Cu: goto L_805C57C;
    case 0x805C57Eu: goto L_805C57E;
    case 0x805C580u: goto L_805C580;
    default: goto bad;
    }
L_805C508: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805C50A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_805C50C: cyc -= 2; r5 = 0x0u; NZ(r5);
L_805C50E: cyc -= 2; r0 = rd8(r6 + 11);
L_805C510: cyc -= 2; r14 = 0x804A514u;
L_805C512: cyc -= 2; { u32 t = r14 + 2352; r14 = 0x805C515u; pc = t & ~1u; goto out; }
L_805C514: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805C516: cyc -= 2; CMP(r4, 0x0u);
L_805C518: cyc -= 2; if (!fz) goto L_805C56A;
L_805C51A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805C51C: cyc -= 2; goto L_805C580;
L_805C51E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_805C520: cyc -= 2; goto L_805C580;
L_805C522: cyc -= 2; r0 = 0xFu; NZ(r0);
L_805C524: cyc -= 2; r0 &= r2; NZ(r0);
L_805C526: cyc -= 2; CMP(r0, 0x3u);
L_805C528: cyc -= 2; if (!fz) goto L_805C568;
L_805C52A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C52C: cyc -= 2; r14 = 0x805C530u;
L_805C52E: cyc -= 2; { u32 t = r14 + 92; r14 = 0x805C531u; pc = t & ~1u; goto out; }
L_805C530: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805C532: cyc -= 2; CMP(r2, 0x0u);
L_805C534: cyc -= 2; if (fz) goto L_805C568;
L_805C536: cyc -= 2; r3 = 0x0u; NZ(r3);
L_805C538: cyc -= 2; CMP(r3, r5);
L_805C53A: cyc -= 2; if (fc) goto L_805C554;
L_805C53C: cyc -= 2; r0 = ldr32(r6 + 32);
L_805C53E: cyc -= 2; CMP(r0, r2);
L_805C540: cyc -= 2; if (fz) goto L_805C554;
L_805C542: cyc -= 2; ADDS(r1, r6, 0x0u);
L_805C544: cyc -= 2; ADDS(r1, r1, 0x20u);
L_805C546: cyc -= 2; ADDS(r1, r1, 0x4u);
L_805C548: cyc -= 2; ADDS(r3, r3, 0x1u);
L_805C54A: cyc -= 2; CMP(r3, r5);
L_805C54C: cyc -= 2; if (fc) goto L_805C554;
L_805C54E: cyc -= 2; r0 = ldr32(r1 + 0);
L_805C550: cyc -= 2; CMP(r0, r2);
L_805C552: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805C546u; goto out; } goto L_805C546; }
L_805C554: cyc -= 2; CMP(r3, r5);
L_805C556: cyc -= 2; if (!fz) goto L_805C568;
L_805C558: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805C55A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C55C: cyc -= 2; ADDS(r0, r0, 0x20u);
L_805C55E: cyc -= 2; ADDS(r0, r0, r1);
L_805C560: cyc -= 2; w32(r0 + 0, r2);
L_805C562: cyc -= 2; ADDS(r5, r5, 0x1u);
L_805C564: cyc -= 2; CMP(r5, 0x8u);
L_805C566: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x805C51Eu; goto out; } goto L_805C51E; }
L_805C568: cyc -= 2; ADDS(r4, r4, 0x10u);
L_805C56A: cyc -= 2; r2 = rd8(r4 + 0);
L_805C56C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805C56E: cyc -= 2; CMP(r0, 0xFFu);
L_805C570: cyc -= 2; if (fz) goto L_805C57E;
L_805C572: cyc -= 2; r0 = ldr32(r4 + 0);
L_805C574: cyc -= 2; r1 = 0xFF000Fu;
L_805C576: cyc -= 2; r0 &= r1; NZ(r0);
L_805C578: cyc -= 2; r1 = 0x280009u;
L_805C57A: cyc -= 2; CMP(r0, r1);
L_805C57C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805C522u; goto out; } goto L_805C522; }
L_805C57E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805C580: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4450(void)
{
    REGS();
    switch (pc) {
    case 0x805C58Cu: goto L_805C58C;
    case 0x805C58Eu: goto L_805C58E;
    case 0x805C590u: goto L_805C590;
    case 0x805C592u: goto L_805C592;
    case 0x805C594u: goto L_805C594;
    case 0x805C596u: goto L_805C596;
    case 0x805C598u: goto L_805C598;
    case 0x805C59Au: goto L_805C59A;
    case 0x805C59Cu: goto L_805C59C;
    case 0x805C59Eu: goto L_805C59E;
    case 0x805C5A0u: goto L_805C5A0;
    case 0x805C5A2u: goto L_805C5A2;
    case 0x805C5A4u: goto L_805C5A4;
    case 0x805C5A6u: goto L_805C5A6;
    case 0x805C5A8u: goto L_805C5A8;
    case 0x805C5AAu: goto L_805C5AA;
    case 0x805C5ACu: goto L_805C5AC;
    case 0x805C5AEu: goto L_805C5AE;
    case 0x805C5B0u: goto L_805C5B0;
    case 0x805C5B2u: goto L_805C5B2;
    case 0x805C5B4u: goto L_805C5B4;
    case 0x805C5B6u: goto L_805C5B6;
    case 0x805C5B8u: goto L_805C5B8;
    case 0x805C5BAu: goto L_805C5BA;
    case 0x805C5BCu: goto L_805C5BC;
    case 0x805C5BEu: goto L_805C5BE;
    case 0x805C5C0u: goto L_805C5C0;
    case 0x805C5C2u: goto L_805C5C2;
    case 0x805C5C4u: goto L_805C5C4;
    case 0x805C5C6u: goto L_805C5C6;
    case 0x805C5C8u: goto L_805C5C8;
    case 0x805C5CAu: goto L_805C5CA;
    case 0x805C5CCu: goto L_805C5CC;
    case 0x805C5CEu: goto L_805C5CE;
    default: goto bad;
    }
L_805C58C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805C58E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805C590: cyc -= 2; r1 = ldr16(r3 + 8);
L_805C592: cyc -= 2; r2 = 0x3000BF0u;
L_805C594: cyc -= 2; r0 = ldr16(r2 + 6);
L_805C596: cyc -= 2; ADDS(r5, r1, r0);
L_805C598: cyc -= 2; r1 = ldr16(r3 + 10);
L_805C59A: cyc -= 2; r0 = ldr16(r2 + 8);
L_805C59C: cyc -= 2; ADDS(r4, r1, r0);
L_805C59E: cyc -= 2; r1 = 0x3003D90u;
L_805C5A0: cyc -= 2; r2 = ldr32(r1 + 4);
L_805C5A2: cyc -= 2; CMP(r2, r1);
L_805C5A4: cyc -= 2; if (fz) { pc = 0x805C5DEu; goto out; }
L_805C5A6: cyc -= 2; r6 = 0x2Eu; NZ(r6);
L_805C5A8: cyc -= 2; r0 = ldrsh(r2 + r6);
L_805C5AA: cyc -= 2; CMP(r5, r0);
L_805C5AC: cyc -= 2; if (!fz) { pc = 0x805C5D8u; goto out; }
L_805C5AE: cyc -= 2; r6 = 0x32u; NZ(r6);
L_805C5B0: cyc -= 2; r0 = ldrsh(r2 + r6);
L_805C5B2: cyc -= 2; CMP(r4, r0);
L_805C5B4: cyc -= 2; if (!fz) { pc = 0x805C5D8u; goto out; }
L_805C5B6: cyc -= 2; r0 = rd8(r3 + 2);
L_805C5B8: cyc -= 2; r6 = rd8(r2 + 9);
L_805C5BA: cyc -= 2; CMP(r0, r6);
L_805C5BC: cyc -= 2; if (!fz) { pc = 0x805C5D8u; goto out; }
L_805C5BE: cyc -= 2; r0 = rd8(r2 + 8);
L_805C5C0: cyc -= 2; CMP(r0, 0x3u);
L_805C5C2: cyc -= 2; if (!fz) { pc = 0x805C5D8u; goto out; }
L_805C5C4: cyc -= 2; r0 = rd8(r3 + 3);
L_805C5C6: cyc -= 2; r6 = rd8(r2 + 10);
L_805C5C8: cyc -= 2; CMP(r0, r6);
L_805C5CA: cyc -= 2; if (!fz) { pc = 0x805C5D8u; goto out; }
L_805C5CC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805C5CE: cyc -= 2; { pc = 0x805C5E0u; goto out; }
    pc = 0x805C5D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4451(void)
{
    REGS();
    switch (pc) {
    case 0x805C5D8u: goto L_805C5D8;
    case 0x805C5DAu: goto L_805C5DA;
    case 0x805C5DCu: goto L_805C5DC;
    case 0x805C5DEu: goto L_805C5DE;
    case 0x805C5E0u: goto L_805C5E0;
    default: goto bad;
    }
L_805C5D8: cyc -= 2; r2 = ldr32(r2 + 4);
L_805C5DA: cyc -= 2; CMP(r2, r1);
L_805C5DC: cyc -= 2; if (!fz) { pc = 0x805C5A6u; goto out; }
L_805C5DE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805C5E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C5E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4452(void)
{
    REGS();
    switch (pc) {
    case 0x805C5E4u: goto L_805C5E4;
    case 0x805C5E6u: goto L_805C5E6;
    case 0x805C5E8u: goto L_805C5E8;
    case 0x805C5EAu: goto L_805C5EA;
    case 0x805C5ECu: goto L_805C5EC;
    case 0x805C5EEu: goto L_805C5EE;
    case 0x805C5F0u: goto L_805C5F0;
    case 0x805C5F2u: goto L_805C5F2;
    case 0x805C5F4u: goto L_805C5F4;
    case 0x805C5F6u: goto L_805C5F6;
    case 0x805C5F8u: goto L_805C5F8;
    case 0x805C5FAu: goto L_805C5FA;
    case 0x805C5FCu: goto L_805C5FC;
    case 0x805C5FEu: goto L_805C5FE;
    case 0x805C600u: goto L_805C600;
    case 0x805C602u: goto L_805C602;
    case 0x805C604u: goto L_805C604;
    case 0x805C606u: goto L_805C606;
    case 0x805C608u: goto L_805C608;
    case 0x805C60Au: goto L_805C60A;
    case 0x805C60Cu: goto L_805C60C;
    case 0x805C60Eu: goto L_805C60E;
    case 0x805C610u: goto L_805C610;
    case 0x805C612u: goto L_805C612;
    case 0x805C614u: goto L_805C614;
    case 0x805C616u: goto L_805C616;
    case 0x805C618u: goto L_805C618;
    case 0x805C61Au: goto L_805C61A;
    case 0x805C61Cu: goto L_805C61C;
    case 0x805C61Eu: goto L_805C61E;
    case 0x805C620u: goto L_805C620;
    case 0x805C622u: goto L_805C622;
    case 0x805C624u: goto L_805C624;
    case 0x805C626u: goto L_805C626;
    case 0x805C628u: goto L_805C628;
    case 0x805C62Au: goto L_805C62A;
    default: goto bad;
    }
L_805C5E4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805C5E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805C5E8: cyc -= 2; r5 = 0x0u; NZ(r5);
L_805C5EA: cyc -= 2; r1 = rd8(r4 + 14);
L_805C5EC: cyc -= 2; CMP(r5, r1);
L_805C5EE: cyc -= 2; if (fn == fv) goto L_805C620;
L_805C5F0: cyc -= 2; ADDS(r3, r4, 0x0u);
L_805C5F2: cyc -= 2; ADDS(r3, r3, 0x20u);
L_805C5F4: cyc -= 2; ADDS(r6, r3, 0x0u);
L_805C5F6: cyc -= 2; r0 = ldr32(r3 + 0);
L_805C5F8: cyc -= 2; r2 = ldr32(r0 + 4);
L_805C5FA: cyc -= 2; CMP(r2, 0x0u);
L_805C5FC: cyc -= 2; if (!fz) goto L_805C616;
L_805C5FE: cyc -= 2; SUBS(r0, r1, 0x1u);
L_805C600: cyc -= 2; CMP(r0, r5);
L_805C602: cyc -= 2; if (!fz) goto L_805C608;
L_805C604: cyc -= 2; w32(r3 + 0, r2);
L_805C606: cyc -= 2; goto L_805C610;
L_805C608: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805C60A: cyc -= 2; ADDS(r0, r6, r0);
L_805C60C: cyc -= 2; r0 = ldr32(r0 + 0);
L_805C60E: cyc -= 2; w32(r3 + 0, r0);
L_805C610: cyc -= 2; r0 = rd8(r4 + 14);
L_805C612: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805C614: cyc -= 2; w8(r4 + 14, r0);
L_805C616: cyc -= 2; ADDS(r3, r3, 0x4u);
L_805C618: cyc -= 2; ADDS(r5, r5, 0x1u);
L_805C61A: cyc -= 2; r1 = rd8(r4 + 14);
L_805C61C: cyc -= 2; CMP(r5, r1);
L_805C61E: cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x805C5F6u; goto out; } goto L_805C5F6; }
L_805C620: cyc -= 2; r0 = rd8(r4 + 14);
L_805C622: cyc -= 2; CMP(r0, 0x1u);
L_805C624: cyc -= 2; if (fc && !fz) goto L_805C62A;
L_805C626: cyc -= 2; r14 = 0x805D62Au;
L_805C628: cyc -= 2; { u32 t = r14 + 3038; r14 = 0x805C62Bu; pc = t & ~1u; goto out; }
L_805C62A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C62Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4453(void)
{
    REGS();
    switch (pc) {
    case 0x805C62Cu: goto L_805C62C;
    case 0x805C62Eu: goto L_805C62E;
    case 0x805C630u: goto L_805C630;
    case 0x805C632u: goto L_805C632;
    case 0x805C634u: goto L_805C634;
    case 0x805C636u: goto L_805C636;
    case 0x805C638u: goto L_805C638;
    case 0x805C63Au: goto L_805C63A;
    case 0x805C63Cu: goto L_805C63C;
    case 0x805C63Eu: goto L_805C63E;
    case 0x805C640u: goto L_805C640;
    case 0x805C642u: goto L_805C642;
    case 0x805C644u: goto L_805C644;
    case 0x805C646u: goto L_805C646;
    case 0x805C648u: goto L_805C648;
    case 0x805C64Au: goto L_805C64A;
    case 0x805C64Cu: goto L_805C64C;
    case 0x805C64Eu: goto L_805C64E;
    case 0x805C650u: goto L_805C650;
    case 0x805C652u: goto L_805C652;
    case 0x805C654u: goto L_805C654;
    case 0x805C656u: goto L_805C656;
    case 0x805C658u: goto L_805C658;
    case 0x805C65Au: goto L_805C65A;
    case 0x805C65Cu: goto L_805C65C;
    case 0x805C65Eu: goto L_805C65E;
    case 0x805C660u: goto L_805C660;
    case 0x805C662u: goto L_805C662;
    case 0x805C664u: goto L_805C664;
    case 0x805C666u: goto L_805C666;
    case 0x805C668u: goto L_805C668;
    case 0x805C66Au: goto L_805C66A;
    default: goto bad;
    }
L_805C62C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805C62E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805C630: cyc -= 2; r0 = rd8(r4 + 12);
L_805C632: cyc -= 2; CMP(r0, 0x0u);
L_805C634: cyc -= 2; if (!fz) goto L_805C654;
L_805C636: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C638: cyc -= 2; r14 = 0x805C63Cu;
L_805C63A: cyc -= 2; { u32 t = r14 + 48; r14 = 0x805C63Du; pc = t & ~1u; goto out; }
L_805C63C: cyc -= 2; r0 = ldr16(r4 + 62);
L_805C63E: cyc -= 2; r14 = 0x807B642u;
L_805C640: cyc -= 2; { u32 t = r14 + 4038; r14 = 0x805C643u; pc = t & ~1u; goto out; }
L_805C642: cyc -= 2; CMP(r0, 0x0u);
L_805C644: cyc -= 2; if (fz) goto L_805C66A;
L_805C646: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C648: cyc -= 2; r14 = 0x805C64Cu;
L_805C64A: cyc -= 2; { u32 t = r14 + 140; r14 = 0x805C64Du; pc = t & ~1u; goto out; }
L_805C64C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C64E: cyc -= 2; r14 = 0x805D652u;
L_805C650: cyc -= 2; { u32 t = r14 + 3382; r14 = 0x805C653u; pc = t & ~1u; goto out; }
L_805C652: cyc -= 2; goto L_805C66A;
L_805C654: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C656: cyc -= 2; r14 = 0x805C65Au;
L_805C658: cyc -= 2; { u32 t = r14 + 962; r14 = 0x805C65Bu; pc = t & ~1u; goto out; }
L_805C65A: cyc -= 2; CMP(r0, 0x0u);
L_805C65C: cyc -= 2; if (fz) goto L_805C66A;
L_805C65E: cyc -= 2; r0 = ldr16(r4 + 62);
L_805C660: cyc -= 2; r14 = 0x807C664u;
L_805C662: cyc -= 2; { u32 t = r14 + 136; r14 = 0x805C665u; pc = t & ~1u; goto out; }
L_805C664: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C666: cyc -= 2; r14 = 0x805D66Au;
L_805C668: cyc -= 2; { u32 t = r14 + 3358; r14 = 0x805C66Bu; pc = t & ~1u; goto out; }
L_805C66A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C66Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4454(void)
{
    REGS();
    switch (pc) {
    case 0x805C66Cu: goto L_805C66C;
    case 0x805C66Eu: goto L_805C66E;
    case 0x805C670u: goto L_805C670;
    case 0x805C672u: goto L_805C672;
    case 0x805C674u: goto L_805C674;
    case 0x805C676u: goto L_805C676;
    case 0x805C678u: goto L_805C678;
    case 0x805C67Au: goto L_805C67A;
    case 0x805C67Cu: goto L_805C67C;
    case 0x805C67Eu: goto L_805C67E;
    case 0x805C680u: goto L_805C680;
    case 0x805C682u: goto L_805C682;
    case 0x805C684u: goto L_805C684;
    case 0x805C686u: goto L_805C686;
    case 0x805C688u: goto L_805C688;
    case 0x805C68Au: goto L_805C68A;
    case 0x805C68Cu: goto L_805C68C;
    case 0x805C68Eu: goto L_805C68E;
    case 0x805C690u: goto L_805C690;
    case 0x805C692u: goto L_805C692;
    case 0x805C694u: goto L_805C694;
    case 0x805C696u: goto L_805C696;
    case 0x805C698u: goto L_805C698;
    case 0x805C69Au: goto L_805C69A;
    case 0x805C69Cu: goto L_805C69C;
    case 0x805C69Eu: goto L_805C69E;
    case 0x805C6A0u: goto L_805C6A0;
    case 0x805C6A2u: goto L_805C6A2;
    case 0x805C6A4u: goto L_805C6A4;
    case 0x805C6A6u: goto L_805C6A6;
    case 0x805C6A8u: goto L_805C6A8;
    case 0x805C6AAu: goto L_805C6AA;
    case 0x805C6ACu: goto L_805C6AC;
    case 0x805C6AEu: goto L_805C6AE;
    case 0x805C6B0u: goto L_805C6B0;
    case 0x805C6B2u: goto L_805C6B2;
    case 0x805C6B4u: goto L_805C6B4;
    case 0x805C6B6u: goto L_805C6B6;
    case 0x805C6B8u: goto L_805C6B8;
    case 0x805C6BAu: goto L_805C6BA;
    case 0x805C6BCu: goto L_805C6BC;
    case 0x805C6BEu: goto L_805C6BE;
    case 0x805C6C0u: goto L_805C6C0;
    case 0x805C6C2u: goto L_805C6C2;
    case 0x805C6C4u: goto L_805C6C4;
    case 0x805C6C6u: goto L_805C6C6;
    case 0x805C6C8u: goto L_805C6C8;
    case 0x805C6CAu: goto L_805C6CA;
    case 0x805C6CCu: goto L_805C6CC;
    case 0x805C6CEu: goto L_805C6CE;
    case 0x805C6D0u: goto L_805C6D0;
    case 0x805C6D2u: goto L_805C6D2;
    default: goto bad;
    }
L_805C66C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805C66E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805C670: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805C672: cyc -= 2; w8(r5 + 12, r0);
L_805C674: cyc -= 2; r1 = ldr16(r5 + 56);
L_805C676: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_805C678: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
L_805C67A: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_805C67C: cyc -= 2; r1 &= r3; NZ(r1);
L_805C67E: cyc -= 2; r0 = ldr16(r5 + 58);
L_805C680: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_805C682: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
L_805C684: cyc -= 2; r0 &= r3; NZ(r0);
L_805C686: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805C688: cyc -= 2; r1 |= r0; NZ(r1);
L_805C68A: cyc -= 2; w16(r5 + 56, r1);
L_805C68C: cyc -= 2; r2 = ldr16(r5 + 60);
L_805C68E: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_805C690: cyc -= 2; r2 &= r3; NZ(r2);
L_805C692: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805C694: cyc -= 2; ADDS(r0, r0, 0x36u);
L_805C696: cyc -= 2; r1 = rd8(r0 + 0);
L_805C698: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805C69A: cyc -= 2; r0 = rd8(r0 + 0);
L_805C69C: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_805C69E: cyc -= 2; ADDS(r1, r1, r0);
L_805C6A0: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_805C6A2: cyc -= 2; r1 &= r3; NZ(r1);
L_805C6A4: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_805C6A6: cyc -= 2; r2 |= r1; NZ(r2);
L_805C6A8: cyc -= 2; w16(r5 + 58, r2);
L_805C6AA: cyc -= 2; r1 = 0x38u; NZ(r1);
L_805C6AC: cyc -= 2; r0 = ldrsh(r5 + r1);
L_805C6AE: cyc -= 2; ADDS(r4, r5, 0x0u);
L_805C6B0: cyc -= 2; ADDS(r4, r4, 0x34u);
L_805C6B2: cyc -= 2; r1 = rd8(r4 + 0);
L_805C6B4: cyc -= 2; r14 = 0x7FFF6B8u;
L_805C6B6: cyc -= 2; { u32 t = r14 + 3136; r14 = 0x805C6B9u; pc = t & ~1u; goto out; }
L_805C6B8: cyc -= 2; w16(r5 + 60, r0);
L_805C6BA: cyc -= 2; r0 = rd8(r4 + 0);
L_805C6BC: cyc -= 2; r14 = 0x807F6C0u;
L_805C6BE: cyc -= 2; { u32 t = r14 + 3180; r14 = 0x805C6C1u; pc = t & ~1u; goto out; }
L_805C6C0: cyc -= 2; r2 = 0x5004u;
L_805C6C2: cyc -= 2; ADDS(r1, r0, r2);
L_805C6C4: cyc -= 2; w32(r5 + 40, r1);
L_805C6C6: cyc -= 2; r2 = 0x3Au; NZ(r2);
L_805C6C8: cyc -= 2; r1 = ldrsh(r5 + r2);
L_805C6CA: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805C6CC: cyc -= 2; ADDS(r1, r1, 0x4u);
L_805C6CE: cyc -= 2; ADDS(r0, r0, r1);
L_805C6D0: cyc -= 2; w32(r5 + 44, r0);
L_805C6D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C6D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4455(void)
{
    REGS();
    switch (pc) {
    case 0x805C6D8u: goto L_805C6D8;
    case 0x805C6DAu: goto L_805C6DA;
    case 0x805C6DCu: goto L_805C6DC;
    case 0x805C6DEu: goto L_805C6DE;
    case 0x805C6E0u: goto L_805C6E0;
    case 0x805C6E2u: goto L_805C6E2;
    case 0x805C6E4u: goto L_805C6E4;
    case 0x805C6E6u: goto L_805C6E6;
    case 0x805C6E8u: goto L_805C6E8;
    case 0x805C6EAu: goto L_805C6EA;
    case 0x805C6ECu: goto L_805C6EC;
    case 0x805C6EEu: goto L_805C6EE;
    case 0x805C6F0u: goto L_805C6F0;
    case 0x805C6F2u: goto L_805C6F2;
    case 0x805C6F4u: goto L_805C6F4;
    case 0x805C6F6u: goto L_805C6F6;
    case 0x805C6F8u: goto L_805C6F8;
    case 0x805C6FAu: goto L_805C6FA;
    case 0x805C6FCu: goto L_805C6FC;
    case 0x805C6FEu: goto L_805C6FE;
    case 0x805C700u: goto L_805C700;
    case 0x805C702u: goto L_805C702;
    case 0x805C704u: goto L_805C704;
    case 0x805C706u: goto L_805C706;
    default: goto bad;
    }
L_805C6D8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805C6DA: cyc -= 2; r7 = r8_;
L_805C6DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_805C6DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805C6E0: cyc -= 2; r0 = 0x38u; NZ(r0);
L_805C6E2: cyc -= 2; r5 = ldrsh(r4 + r0);
L_805C6E4: cyc -= 2; r0 = 0x3Au; NZ(r0);
L_805C6E6: cyc -= 2; r1 = ldrsh(r4 + r0);
L_805C6E8: cyc -= 2; r8_ = r1;
L_805C6EA: cyc -= 2; ADDS(r7, r4, 0x0u);
L_805C6EC: cyc -= 2; ADDS(r7, r7, 0x34u);
L_805C6EE: cyc -= 2; r0 = rd8(r7 + 0);
L_805C6F0: cyc -= 2; r6 = 0x322u;
L_805C6F2: cyc -= 2; CMP(r0, 0x1u);
L_805C6F4: cyc -= 2; if (!fz) goto L_805C6F8;
L_805C6F6: cyc -= 2; SUBS(r6, r6, 0x1u);
L_805C6F8: cyc -= 2; r0 = rd8(r4 + 10);
L_805C6FA: cyc -= 2; CMP(r0, 0x2u);
L_805C6FC: cyc -= 2; if (fz) { pc = 0x805C790u; goto out; }
L_805C6FE: cyc -= 2; CMP(r0, 0x2u);
L_805C700: cyc -= 2; if (!fz && fn == fv) { pc = 0x805C70Cu; goto out; }
L_805C702: cyc -= 2; CMP(r0, 0x1u);
L_805C704: cyc -= 2; if (fz) { pc = 0x805C730u; goto out; }
L_805C706: cyc -= 2; { pc = 0x805C712u; goto out; }
    pc = 0x805C708u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4456(void)
{
    REGS();
    switch (pc) {
    case 0x805C70Cu: goto L_805C70C;
    case 0x805C70Eu: goto L_805C70E;
    case 0x805C710u: goto L_805C710;
    case 0x805C712u: goto L_805C712;
    case 0x805C714u: goto L_805C714;
    case 0x805C716u: goto L_805C716;
    case 0x805C718u: goto L_805C718;
    case 0x805C71Au: goto L_805C71A;
    case 0x805C71Cu: goto L_805C71C;
    case 0x805C71Eu: goto L_805C71E;
    case 0x805C720u: goto L_805C720;
    case 0x805C722u: goto L_805C722;
    case 0x805C724u: goto L_805C724;
    case 0x805C726u: goto L_805C726;
    case 0x805C728u: goto L_805C728;
    default: goto bad;
    }
L_805C70C: cyc -= 2; CMP(r0, 0x3u);
L_805C70E: cyc -= 2; if (!fz) goto L_805C712;
L_805C710: cyc -= 2; { pc = 0x805C880u; goto out; }
L_805C712: cyc -= 2; ADDS(r4, r4, 0x34u);
L_805C714: cyc -= 2; r2 = rd8(r4 + 0);
L_805C716: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C718: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C71A: cyc -= 2; r14 = 0x807A71Eu;
L_805C71C: cyc -= 2; { u32 t = r14 + 2782; r14 = 0x805C71Fu; pc = t & ~1u; goto out; }
L_805C71E: cyc -= 2; r0 = 0x365u;
L_805C720: cyc -= 2; r2 = rd8(r4 + 0);
L_805C722: cyc -= 2; r1 = r8_;
L_805C724: cyc -= 2; r14 = 0x807A728u;
L_805C726: cyc -= 2; { u32 t = r14 + 2772; r14 = 0x805C729u; pc = t & ~1u; goto out; }
L_805C728: cyc -= 2; { pc = 0x805CA04u; goto out; }
    pc = 0x805C72Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4457(void)
{
    REGS();
    switch (pc) {
    case 0x805C730u: goto L_805C730;
    case 0x805C732u: goto L_805C732;
    case 0x805C734u: goto L_805C734;
    case 0x805C736u: goto L_805C736;
    case 0x805C738u: goto L_805C738;
    case 0x805C73Au: goto L_805C73A;
    case 0x805C73Cu: goto L_805C73C;
    case 0x805C73Eu: goto L_805C73E;
    case 0x805C740u: goto L_805C740;
    case 0x805C742u: goto L_805C742;
    case 0x805C744u: goto L_805C744;
    case 0x805C746u: goto L_805C746;
    case 0x805C748u: goto L_805C748;
    case 0x805C74Au: goto L_805C74A;
    case 0x805C74Cu: goto L_805C74C;
    case 0x805C74Eu: goto L_805C74E;
    case 0x805C750u: goto L_805C750;
    case 0x805C752u: goto L_805C752;
    case 0x805C754u: goto L_805C754;
    case 0x805C756u: goto L_805C756;
    case 0x805C758u: goto L_805C758;
    case 0x805C75Au: goto L_805C75A;
    case 0x805C75Cu: goto L_805C75C;
    case 0x805C75Eu: goto L_805C75E;
    case 0x805C760u: goto L_805C760;
    case 0x805C762u: goto L_805C762;
    case 0x805C764u: goto L_805C764;
    case 0x805C766u: goto L_805C766;
    case 0x805C768u: goto L_805C768;
    case 0x805C76Au: goto L_805C76A;
    case 0x805C76Cu: goto L_805C76C;
    case 0x805C76Eu: goto L_805C76E;
    case 0x805C770u: goto L_805C770;
    case 0x805C772u: goto L_805C772;
    case 0x805C774u: goto L_805C774;
    case 0x805C776u: goto L_805C776;
    case 0x805C778u: goto L_805C778;
    case 0x805C77Au: goto L_805C77A;
    case 0x805C77Cu: goto L_805C77C;
    case 0x805C77Eu: goto L_805C77E;
    case 0x805C780u: goto L_805C780;
    case 0x805C782u: goto L_805C782;
    case 0x805C784u: goto L_805C784;
    case 0x805C786u: goto L_805C786;
    default: goto bad;
    }
L_805C730: cyc -= 2; r2 = rd8(r7 + 0);
L_805C732: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C734: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C736: cyc -= 2; r14 = 0x807A73Au;
L_805C738: cyc -= 2; { u32 t = r14 + 2754; r14 = 0x805C73Bu; pc = t & ~1u; goto out; }
L_805C73A: cyc -= 2; ADDS(r1, r5, 0x1u);
L_805C73C: cyc -= 2; r2 = rd8(r7 + 0);
L_805C73E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C740: cyc -= 2; r14 = 0x807A744u;
L_805C742: cyc -= 2; { u32 t = r14 + 2744; r14 = 0x805C745u; pc = t & ~1u; goto out; }
L_805C744: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C746: cyc -= 2; ADDS(r1, r1, 0x40u);
L_805C748: cyc -= 2; r2 = rd8(r7 + 0);
L_805C74A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C74C: cyc -= 2; r14 = 0x807A750u;
L_805C74E: cyc -= 2; { u32 t = r14 + 2732; r14 = 0x805C751u; pc = t & ~1u; goto out; }
L_805C750: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C752: cyc -= 2; ADDS(r1, r1, 0x41u);
L_805C754: cyc -= 2; r2 = rd8(r7 + 0);
L_805C756: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C758: cyc -= 2; r14 = 0x807A75Cu;
L_805C75A: cyc -= 2; { u32 t = r14 + 2720; r14 = 0x805C75Du; pc = t & ~1u; goto out; }
L_805C75C: cyc -= 2; r0 = ldr16(r4 + 60);
L_805C75E: cyc -= 2; r2 = rd8(r7 + 0);
L_805C760: cyc -= 2; r1 = r8_;
L_805C762: cyc -= 2; r14 = 0x807A766u;
L_805C764: cyc -= 2; { u32 t = r14 + 2710; r14 = 0x805C767u; pc = t & ~1u; goto out; }
L_805C766: cyc -= 2; r0 = 0x36Fu;
L_805C768: cyc -= 2; r1 = r8_;
L_805C76A: cyc -= 2; ADDS(r1, r1, 0x1u);
L_805C76C: cyc -= 2; r2 = rd8(r7 + 0);
L_805C76E: cyc -= 2; r14 = 0x807A772u;
L_805C770: cyc -= 2; { u32 t = r14 + 2698; r14 = 0x805C773u; pc = t & ~1u; goto out; }
L_805C772: cyc -= 2; r0 = 0xDCu; NZ(r0);
L_805C774: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805C776: cyc -= 2; r1 = r8_;
L_805C778: cyc -= 2; ADDS(r1, r1, 0x40u);
L_805C77A: cyc -= 2; r2 = rd8(r7 + 0);
L_805C77C: cyc -= 2; r14 = 0x807A780u;
L_805C77E: cyc -= 2; { u32 t = r14 + 2684; r14 = 0x805C781u; pc = t & ~1u; goto out; }
L_805C780: cyc -= 2; r0 = 0x371u;
L_805C782: cyc -= 2; r1 = r8_;
L_805C784: cyc -= 2; ADDS(r1, r1, 0x41u);
L_805C786: cyc -= 2; { pc = 0x805C85Eu; goto out; }
    pc = 0x805C788u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4458(void)
{
    REGS();
    switch (pc) {
    case 0x805C790u: goto L_805C790;
    case 0x805C792u: goto L_805C792;
    case 0x805C794u: goto L_805C794;
    case 0x805C796u: goto L_805C796;
    case 0x805C798u: goto L_805C798;
    case 0x805C79Au: goto L_805C79A;
    case 0x805C79Cu: goto L_805C79C;
    case 0x805C79Eu: goto L_805C79E;
    case 0x805C7A0u: goto L_805C7A0;
    case 0x805C7A2u: goto L_805C7A2;
    case 0x805C7A4u: goto L_805C7A4;
    case 0x805C7A6u: goto L_805C7A6;
    case 0x805C7A8u: goto L_805C7A8;
    case 0x805C7AAu: goto L_805C7AA;
    case 0x805C7ACu: goto L_805C7AC;
    case 0x805C7AEu: goto L_805C7AE;
    case 0x805C7B0u: goto L_805C7B0;
    case 0x805C7B2u: goto L_805C7B2;
    case 0x805C7B4u: goto L_805C7B4;
    case 0x805C7B6u: goto L_805C7B6;
    case 0x805C7B8u: goto L_805C7B8;
    case 0x805C7BAu: goto L_805C7BA;
    case 0x805C7BCu: goto L_805C7BC;
    case 0x805C7BEu: goto L_805C7BE;
    case 0x805C7C0u: goto L_805C7C0;
    case 0x805C7C2u: goto L_805C7C2;
    case 0x805C7C4u: goto L_805C7C4;
    case 0x805C7C6u: goto L_805C7C6;
    case 0x805C7C8u: goto L_805C7C8;
    case 0x805C7CAu: goto L_805C7CA;
    case 0x805C7CCu: goto L_805C7CC;
    case 0x805C7CEu: goto L_805C7CE;
    case 0x805C7D0u: goto L_805C7D0;
    case 0x805C7D2u: goto L_805C7D2;
    case 0x805C7D4u: goto L_805C7D4;
    case 0x805C7D6u: goto L_805C7D6;
    case 0x805C7D8u: goto L_805C7D8;
    case 0x805C7DAu: goto L_805C7DA;
    case 0x805C7DCu: goto L_805C7DC;
    case 0x805C7DEu: goto L_805C7DE;
    case 0x805C7E0u: goto L_805C7E0;
    case 0x805C7E2u: goto L_805C7E2;
    case 0x805C7E4u: goto L_805C7E4;
    case 0x805C7E6u: goto L_805C7E6;
    case 0x805C7E8u: goto L_805C7E8;
    case 0x805C7EAu: goto L_805C7EA;
    case 0x805C7ECu: goto L_805C7EC;
    case 0x805C7EEu: goto L_805C7EE;
    case 0x805C7F0u: goto L_805C7F0;
    case 0x805C7F2u: goto L_805C7F2;
    case 0x805C7F4u: goto L_805C7F4;
    case 0x805C7F6u: goto L_805C7F6;
    case 0x805C7F8u: goto L_805C7F8;
    case 0x805C7FAu: goto L_805C7FA;
    case 0x805C7FCu: goto L_805C7FC;
    case 0x805C7FEu: goto L_805C7FE;
    case 0x805C800u: goto L_805C800;
    case 0x805C802u: goto L_805C802;
    case 0x805C804u: goto L_805C804;
    case 0x805C806u: goto L_805C806;
    case 0x805C808u: goto L_805C808;
    case 0x805C80Au: goto L_805C80A;
    case 0x805C80Cu: goto L_805C80C;
    case 0x805C80Eu: goto L_805C80E;
    case 0x805C810u: goto L_805C810;
    case 0x805C812u: goto L_805C812;
    case 0x805C814u: goto L_805C814;
    case 0x805C816u: goto L_805C816;
    case 0x805C818u: goto L_805C818;
    case 0x805C81Au: goto L_805C81A;
    case 0x805C81Cu: goto L_805C81C;
    case 0x805C81Eu: goto L_805C81E;
    case 0x805C820u: goto L_805C820;
    case 0x805C822u: goto L_805C822;
    case 0x805C824u: goto L_805C824;
    case 0x805C826u: goto L_805C826;
    case 0x805C828u: goto L_805C828;
    case 0x805C82Au: goto L_805C82A;
    case 0x805C82Cu: goto L_805C82C;
    case 0x805C82Eu: goto L_805C82E;
    case 0x805C830u: goto L_805C830;
    case 0x805C832u: goto L_805C832;
    case 0x805C834u: goto L_805C834;
    case 0x805C836u: goto L_805C836;
    case 0x805C838u: goto L_805C838;
    case 0x805C83Au: goto L_805C83A;
    case 0x805C83Cu: goto L_805C83C;
    case 0x805C83Eu: goto L_805C83E;
    case 0x805C840u: goto L_805C840;
    case 0x805C842u: goto L_805C842;
    case 0x805C844u: goto L_805C844;
    case 0x805C846u: goto L_805C846;
    case 0x805C848u: goto L_805C848;
    case 0x805C84Au: goto L_805C84A;
    case 0x805C84Cu: goto L_805C84C;
    case 0x805C84Eu: goto L_805C84E;
    case 0x805C850u: goto L_805C850;
    case 0x805C852u: goto L_805C852;
    case 0x805C854u: goto L_805C854;
    case 0x805C856u: goto L_805C856;
    case 0x805C858u: goto L_805C858;
    case 0x805C85Au: goto L_805C85A;
    case 0x805C85Cu: goto L_805C85C;
    case 0x805C85Eu: goto L_805C85E;
    case 0x805C860u: goto L_805C860;
    case 0x805C862u: goto L_805C862;
    case 0x805C864u: goto L_805C864;
    default: goto bad;
    }
L_805C790: cyc -= 2; r2 = rd8(r7 + 0);
L_805C792: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C794: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C796: cyc -= 2; r14 = 0x807A79Au;
L_805C798: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x805C79Bu; pc = t & ~1u; goto out; }
L_805C79A: cyc -= 2; ADDS(r1, r5, 0x1u);
L_805C79C: cyc -= 2; r2 = rd8(r7 + 0);
L_805C79E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C7A0: cyc -= 2; r14 = 0x807A7A4u;
L_805C7A2: cyc -= 2; { u32 t = r14 + 2648; r14 = 0x805C7A5u; pc = t & ~1u; goto out; }
L_805C7A4: cyc -= 2; ADDS(r1, r5, 0x2u);
L_805C7A6: cyc -= 2; r2 = rd8(r7 + 0);
L_805C7A8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C7AA: cyc -= 2; r14 = 0x807A7AEu;
L_805C7AC: cyc -= 2; { u32 t = r14 + 2638; r14 = 0x805C7AFu; pc = t & ~1u; goto out; }
L_805C7AE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C7B0: cyc -= 2; ADDS(r1, r1, 0x40u);
L_805C7B2: cyc -= 2; r2 = rd8(r7 + 0);
L_805C7B4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C7B6: cyc -= 2; r14 = 0x807A7BAu;
L_805C7B8: cyc -= 2; { u32 t = r14 + 2626; r14 = 0x805C7BBu; pc = t & ~1u; goto out; }
L_805C7BA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C7BC: cyc -= 2; ADDS(r1, r1, 0x41u);
L_805C7BE: cyc -= 2; r2 = rd8(r7 + 0);
L_805C7C0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C7C2: cyc -= 2; r14 = 0x807A7C6u;
L_805C7C4: cyc -= 2; { u32 t = r14 + 2614; r14 = 0x805C7C7u; pc = t & ~1u; goto out; }
L_805C7C6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C7C8: cyc -= 2; ADDS(r1, r1, 0x42u);
L_805C7CA: cyc -= 2; r2 = rd8(r7 + 0);
L_805C7CC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C7CE: cyc -= 2; r14 = 0x807A7D2u;
L_805C7D0: cyc -= 2; { u32 t = r14 + 2602; r14 = 0x805C7D3u; pc = t & ~1u; goto out; }
L_805C7D2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C7D4: cyc -= 2; ADDS(r1, r1, 0x80u);
L_805C7D6: cyc -= 2; r2 = rd8(r7 + 0);
L_805C7D8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C7DA: cyc -= 2; r14 = 0x807A7DEu;
L_805C7DC: cyc -= 2; { u32 t = r14 + 2590; r14 = 0x805C7DFu; pc = t & ~1u; goto out; }
L_805C7DE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C7E0: cyc -= 2; ADDS(r1, r1, 0x81u);
L_805C7E2: cyc -= 2; r2 = rd8(r7 + 0);
L_805C7E4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C7E6: cyc -= 2; r14 = 0x807A7EAu;
L_805C7E8: cyc -= 2; { u32 t = r14 + 2578; r14 = 0x805C7EBu; pc = t & ~1u; goto out; }
L_805C7EA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C7EC: cyc -= 2; ADDS(r1, r1, 0x82u);
L_805C7EE: cyc -= 2; r2 = rd8(r7 + 0);
L_805C7F0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C7F2: cyc -= 2; r14 = 0x807A7F6u;
L_805C7F4: cyc -= 2; { u32 t = r14 + 2566; r14 = 0x805C7F7u; pc = t & ~1u; goto out; }
L_805C7F6: cyc -= 2; r0 = ldr16(r4 + 60);
L_805C7F8: cyc -= 2; r2 = rd8(r7 + 0);
L_805C7FA: cyc -= 2; r1 = r8_;
L_805C7FC: cyc -= 2; r14 = 0x807A800u;
L_805C7FE: cyc -= 2; { u32 t = r14 + 2556; r14 = 0x805C801u; pc = t & ~1u; goto out; }
L_805C800: cyc -= 2; r0 = 0x372u;
L_805C802: cyc -= 2; r1 = r8_;
L_805C804: cyc -= 2; ADDS(r1, r1, 0x1u);
L_805C806: cyc -= 2; r2 = rd8(r7 + 0);
L_805C808: cyc -= 2; r14 = 0x807A80Cu;
L_805C80A: cyc -= 2; { u32 t = r14 + 2544; r14 = 0x805C80Du; pc = t & ~1u; goto out; }
L_805C80C: cyc -= 2; r0 = 0x36Fu;
L_805C80E: cyc -= 2; r1 = r8_;
L_805C810: cyc -= 2; ADDS(r1, r1, 0x2u);
L_805C812: cyc -= 2; r2 = rd8(r7 + 0);
L_805C814: cyc -= 2; r14 = 0x807A818u;
L_805C816: cyc -= 2; { u32 t = r14 + 2532; r14 = 0x805C819u; pc = t & ~1u; goto out; }
L_805C818: cyc -= 2; r0 = 0xDDu; NZ(r0);
L_805C81A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805C81C: cyc -= 2; r1 = r8_;
L_805C81E: cyc -= 2; ADDS(r1, r1, 0x40u);
L_805C820: cyc -= 2; r2 = rd8(r7 + 0);
L_805C822: cyc -= 2; r14 = 0x807A826u;
L_805C824: cyc -= 2; { u32 t = r14 + 2518; r14 = 0x805C827u; pc = t & ~1u; goto out; }
L_805C826: cyc -= 2; r0 = 0x376u;
L_805C828: cyc -= 2; r1 = r8_;
L_805C82A: cyc -= 2; ADDS(r1, r1, 0x41u);
L_805C82C: cyc -= 2; r2 = rd8(r7 + 0);
L_805C82E: cyc -= 2; r14 = 0x807A832u;
L_805C830: cyc -= 2; { u32 t = r14 + 2506; r14 = 0x805C833u; pc = t & ~1u; goto out; }
L_805C832: cyc -= 2; r0 = 0x375u;
L_805C834: cyc -= 2; r1 = r8_;
L_805C836: cyc -= 2; ADDS(r1, r1, 0x42u);
L_805C838: cyc -= 2; r2 = rd8(r7 + 0);
L_805C83A: cyc -= 2; r14 = 0x807A83Eu;
L_805C83C: cyc -= 2; { u32 t = r14 + 2494; r14 = 0x805C83Fu; pc = t & ~1u; goto out; }
L_805C83E: cyc -= 2; r0 = 0xDCu; NZ(r0);
L_805C840: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805C842: cyc -= 2; r1 = r8_;
L_805C844: cyc -= 2; ADDS(r1, r1, 0x80u);
L_805C846: cyc -= 2; r2 = rd8(r7 + 0);
L_805C848: cyc -= 2; r14 = 0x807A84Cu;
L_805C84A: cyc -= 2; { u32 t = r14 + 2480; r14 = 0x805C84Du; pc = t & ~1u; goto out; }
L_805C84C: cyc -= 2; r0 = 0x373u;
L_805C84E: cyc -= 2; r1 = r8_;
L_805C850: cyc -= 2; ADDS(r1, r1, 0x81u);
L_805C852: cyc -= 2; r2 = rd8(r7 + 0);
L_805C854: cyc -= 2; r14 = 0x807A858u;
L_805C856: cyc -= 2; { u32 t = r14 + 2468; r14 = 0x805C859u; pc = t & ~1u; goto out; }
L_805C858: cyc -= 2; r0 = 0x371u;
L_805C85A: cyc -= 2; r1 = r8_;
L_805C85C: cyc -= 2; ADDS(r1, r1, 0x82u);
L_805C85E: cyc -= 2; r2 = rd8(r7 + 0);
L_805C860: cyc -= 2; r14 = 0x807A864u;
L_805C862: cyc -= 2; { u32 t = r14 + 2456; r14 = 0x805C865u; pc = t & ~1u; goto out; }
L_805C864: cyc -= 2; { pc = 0x805CA04u; goto out; }
    pc = 0x805C866u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4459(void)
{
    REGS();
    switch (pc) {
    case 0x805C880u: goto L_805C880;
    case 0x805C882u: goto L_805C882;
    case 0x805C884u: goto L_805C884;
    case 0x805C886u: goto L_805C886;
    case 0x805C888u: goto L_805C888;
    case 0x805C88Au: goto L_805C88A;
    case 0x805C88Cu: goto L_805C88C;
    case 0x805C88Eu: goto L_805C88E;
    case 0x805C890u: goto L_805C890;
    case 0x805C892u: goto L_805C892;
    case 0x805C894u: goto L_805C894;
    case 0x805C896u: goto L_805C896;
    case 0x805C898u: goto L_805C898;
    case 0x805C89Au: goto L_805C89A;
    case 0x805C89Cu: goto L_805C89C;
    case 0x805C89Eu: goto L_805C89E;
    case 0x805C8A0u: goto L_805C8A0;
    case 0x805C8A2u: goto L_805C8A2;
    case 0x805C8A4u: goto L_805C8A4;
    case 0x805C8A6u: goto L_805C8A6;
    case 0x805C8A8u: goto L_805C8A8;
    case 0x805C8AAu: goto L_805C8AA;
    case 0x805C8ACu: goto L_805C8AC;
    case 0x805C8AEu: goto L_805C8AE;
    case 0x805C8B0u: goto L_805C8B0;
    case 0x805C8B2u: goto L_805C8B2;
    case 0x805C8B4u: goto L_805C8B4;
    case 0x805C8B6u: goto L_805C8B6;
    case 0x805C8B8u: goto L_805C8B8;
    case 0x805C8BAu: goto L_805C8BA;
    case 0x805C8BCu: goto L_805C8BC;
    case 0x805C8BEu: goto L_805C8BE;
    case 0x805C8C0u: goto L_805C8C0;
    case 0x805C8C2u: goto L_805C8C2;
    case 0x805C8C4u: goto L_805C8C4;
    case 0x805C8C6u: goto L_805C8C6;
    case 0x805C8C8u: goto L_805C8C8;
    case 0x805C8CAu: goto L_805C8CA;
    case 0x805C8CCu: goto L_805C8CC;
    case 0x805C8CEu: goto L_805C8CE;
    case 0x805C8D0u: goto L_805C8D0;
    case 0x805C8D2u: goto L_805C8D2;
    case 0x805C8D4u: goto L_805C8D4;
    case 0x805C8D6u: goto L_805C8D6;
    case 0x805C8D8u: goto L_805C8D8;
    case 0x805C8DAu: goto L_805C8DA;
    case 0x805C8DCu: goto L_805C8DC;
    case 0x805C8DEu: goto L_805C8DE;
    case 0x805C8E0u: goto L_805C8E0;
    case 0x805C8E2u: goto L_805C8E2;
    case 0x805C8E4u: goto L_805C8E4;
    case 0x805C8E6u: goto L_805C8E6;
    case 0x805C8E8u: goto L_805C8E8;
    case 0x805C8EAu: goto L_805C8EA;
    case 0x805C8ECu: goto L_805C8EC;
    case 0x805C8EEu: goto L_805C8EE;
    case 0x805C8F0u: goto L_805C8F0;
    case 0x805C8F2u: goto L_805C8F2;
    case 0x805C8F4u: goto L_805C8F4;
    case 0x805C8F6u: goto L_805C8F6;
    case 0x805C8F8u: goto L_805C8F8;
    case 0x805C8FAu: goto L_805C8FA;
    case 0x805C8FCu: goto L_805C8FC;
    case 0x805C8FEu: goto L_805C8FE;
    case 0x805C900u: goto L_805C900;
    case 0x805C902u: goto L_805C902;
    case 0x805C904u: goto L_805C904;
    case 0x805C906u: goto L_805C906;
    case 0x805C908u: goto L_805C908;
    case 0x805C90Au: goto L_805C90A;
    case 0x805C90Cu: goto L_805C90C;
    case 0x805C90Eu: goto L_805C90E;
    case 0x805C910u: goto L_805C910;
    case 0x805C912u: goto L_805C912;
    case 0x805C914u: goto L_805C914;
    case 0x805C916u: goto L_805C916;
    case 0x805C918u: goto L_805C918;
    case 0x805C91Au: goto L_805C91A;
    case 0x805C91Cu: goto L_805C91C;
    case 0x805C91Eu: goto L_805C91E;
    case 0x805C920u: goto L_805C920;
    case 0x805C922u: goto L_805C922;
    case 0x805C924u: goto L_805C924;
    case 0x805C926u: goto L_805C926;
    case 0x805C928u: goto L_805C928;
    case 0x805C92Au: goto L_805C92A;
    case 0x805C92Cu: goto L_805C92C;
    case 0x805C92Eu: goto L_805C92E;
    case 0x805C930u: goto L_805C930;
    case 0x805C932u: goto L_805C932;
    case 0x805C934u: goto L_805C934;
    case 0x805C936u: goto L_805C936;
    case 0x805C938u: goto L_805C938;
    case 0x805C93Au: goto L_805C93A;
    case 0x805C93Cu: goto L_805C93C;
    case 0x805C93Eu: goto L_805C93E;
    case 0x805C940u: goto L_805C940;
    case 0x805C942u: goto L_805C942;
    case 0x805C944u: goto L_805C944;
    case 0x805C946u: goto L_805C946;
    case 0x805C948u: goto L_805C948;
    case 0x805C94Au: goto L_805C94A;
    case 0x805C94Cu: goto L_805C94C;
    case 0x805C94Eu: goto L_805C94E;
    case 0x805C950u: goto L_805C950;
    case 0x805C952u: goto L_805C952;
    case 0x805C954u: goto L_805C954;
    case 0x805C956u: goto L_805C956;
    case 0x805C958u: goto L_805C958;
    case 0x805C95Au: goto L_805C95A;
    case 0x805C95Cu: goto L_805C95C;
    case 0x805C95Eu: goto L_805C95E;
    case 0x805C960u: goto L_805C960;
    case 0x805C962u: goto L_805C962;
    case 0x805C964u: goto L_805C964;
    case 0x805C966u: goto L_805C966;
    case 0x805C968u: goto L_805C968;
    case 0x805C96Au: goto L_805C96A;
    case 0x805C96Cu: goto L_805C96C;
    case 0x805C96Eu: goto L_805C96E;
    case 0x805C970u: goto L_805C970;
    case 0x805C972u: goto L_805C972;
    case 0x805C974u: goto L_805C974;
    case 0x805C976u: goto L_805C976;
    case 0x805C978u: goto L_805C978;
    case 0x805C97Au: goto L_805C97A;
    case 0x805C97Cu: goto L_805C97C;
    case 0x805C97Eu: goto L_805C97E;
    case 0x805C980u: goto L_805C980;
    case 0x805C982u: goto L_805C982;
    case 0x805C984u: goto L_805C984;
    case 0x805C986u: goto L_805C986;
    case 0x805C988u: goto L_805C988;
    case 0x805C98Au: goto L_805C98A;
    case 0x805C98Cu: goto L_805C98C;
    case 0x805C98Eu: goto L_805C98E;
    case 0x805C990u: goto L_805C990;
    case 0x805C992u: goto L_805C992;
    case 0x805C994u: goto L_805C994;
    case 0x805C996u: goto L_805C996;
    case 0x805C998u: goto L_805C998;
    case 0x805C99Au: goto L_805C99A;
    case 0x805C99Cu: goto L_805C99C;
    case 0x805C99Eu: goto L_805C99E;
    case 0x805C9A0u: goto L_805C9A0;
    case 0x805C9A2u: goto L_805C9A2;
    case 0x805C9A4u: goto L_805C9A4;
    case 0x805C9A6u: goto L_805C9A6;
    case 0x805C9A8u: goto L_805C9A8;
    case 0x805C9AAu: goto L_805C9AA;
    case 0x805C9ACu: goto L_805C9AC;
    case 0x805C9AEu: goto L_805C9AE;
    case 0x805C9B0u: goto L_805C9B0;
    case 0x805C9B2u: goto L_805C9B2;
    case 0x805C9B4u: goto L_805C9B4;
    case 0x805C9B6u: goto L_805C9B6;
    case 0x805C9B8u: goto L_805C9B8;
    case 0x805C9BAu: goto L_805C9BA;
    case 0x805C9BCu: goto L_805C9BC;
    case 0x805C9BEu: goto L_805C9BE;
    case 0x805C9C0u: goto L_805C9C0;
    case 0x805C9C2u: goto L_805C9C2;
    case 0x805C9C4u: goto L_805C9C4;
    case 0x805C9C6u: goto L_805C9C6;
    case 0x805C9C8u: goto L_805C9C8;
    case 0x805C9CAu: goto L_805C9CA;
    case 0x805C9CCu: goto L_805C9CC;
    case 0x805C9CEu: goto L_805C9CE;
    case 0x805C9D0u: goto L_805C9D0;
    case 0x805C9D2u: goto L_805C9D2;
    case 0x805C9D4u: goto L_805C9D4;
    case 0x805C9D6u: goto L_805C9D6;
    case 0x805C9D8u: goto L_805C9D8;
    case 0x805C9DAu: goto L_805C9DA;
    case 0x805C9DCu: goto L_805C9DC;
    case 0x805C9DEu: goto L_805C9DE;
    case 0x805C9E0u: goto L_805C9E0;
    case 0x805C9E2u: goto L_805C9E2;
    case 0x805C9E4u: goto L_805C9E4;
    case 0x805C9E6u: goto L_805C9E6;
    case 0x805C9E8u: goto L_805C9E8;
    case 0x805C9EAu: goto L_805C9EA;
    case 0x805C9ECu: goto L_805C9EC;
    case 0x805C9EEu: goto L_805C9EE;
    case 0x805C9F0u: goto L_805C9F0;
    case 0x805C9F2u: goto L_805C9F2;
    case 0x805C9F4u: goto L_805C9F4;
    case 0x805C9F6u: goto L_805C9F6;
    case 0x805C9F8u: goto L_805C9F8;
    case 0x805C9FAu: goto L_805C9FA;
    case 0x805C9FCu: goto L_805C9FC;
    case 0x805C9FEu: goto L_805C9FE;
    case 0x805CA00u: goto L_805CA00;
    case 0x805CA02u: goto L_805CA02;
    case 0x805CA04u: goto L_805CA04;
    case 0x805CA06u: goto L_805CA06;
    case 0x805CA08u: goto L_805CA08;
    default: goto bad;
    }
L_805C880: cyc -= 2; r2 = rd8(r7 + 0);
L_805C882: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C884: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C886: cyc -= 2; r14 = 0x807A88Au;
L_805C888: cyc -= 2; { u32 t = r14 + 2418; r14 = 0x805C88Bu; pc = t & ~1u; goto out; }
L_805C88A: cyc -= 2; ADDS(r1, r5, 0x1u);
L_805C88C: cyc -= 2; r2 = rd8(r7 + 0);
L_805C88E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C890: cyc -= 2; r14 = 0x807A894u;
L_805C892: cyc -= 2; { u32 t = r14 + 2408; r14 = 0x805C895u; pc = t & ~1u; goto out; }
L_805C894: cyc -= 2; ADDS(r1, r5, 0x2u);
L_805C896: cyc -= 2; r2 = rd8(r7 + 0);
L_805C898: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C89A: cyc -= 2; r14 = 0x807A89Eu;
L_805C89C: cyc -= 2; { u32 t = r14 + 2398; r14 = 0x805C89Fu; pc = t & ~1u; goto out; }
L_805C89E: cyc -= 2; ADDS(r1, r5, 0x3u);
L_805C8A0: cyc -= 2; r2 = rd8(r7 + 0);
L_805C8A2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C8A4: cyc -= 2; r14 = 0x807A8A8u;
L_805C8A6: cyc -= 2; { u32 t = r14 + 2388; r14 = 0x805C8A9u; pc = t & ~1u; goto out; }
L_805C8A8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C8AA: cyc -= 2; ADDS(r1, r1, 0x40u);
L_805C8AC: cyc -= 2; r2 = rd8(r7 + 0);
L_805C8AE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C8B0: cyc -= 2; r14 = 0x807A8B4u;
L_805C8B2: cyc -= 2; { u32 t = r14 + 2376; r14 = 0x805C8B5u; pc = t & ~1u; goto out; }
L_805C8B4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C8B6: cyc -= 2; ADDS(r1, r1, 0x41u);
L_805C8B8: cyc -= 2; r2 = rd8(r7 + 0);
L_805C8BA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C8BC: cyc -= 2; r14 = 0x807A8C0u;
L_805C8BE: cyc -= 2; { u32 t = r14 + 2364; r14 = 0x805C8C1u; pc = t & ~1u; goto out; }
L_805C8C0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C8C2: cyc -= 2; ADDS(r1, r1, 0x42u);
L_805C8C4: cyc -= 2; r2 = rd8(r7 + 0);
L_805C8C6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C8C8: cyc -= 2; r14 = 0x807A8CCu;
L_805C8CA: cyc -= 2; { u32 t = r14 + 2352; r14 = 0x805C8CDu; pc = t & ~1u; goto out; }
L_805C8CC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C8CE: cyc -= 2; ADDS(r1, r1, 0x43u);
L_805C8D0: cyc -= 2; r2 = rd8(r7 + 0);
L_805C8D2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C8D4: cyc -= 2; r14 = 0x807A8D8u;
L_805C8D6: cyc -= 2; { u32 t = r14 + 2340; r14 = 0x805C8D9u; pc = t & ~1u; goto out; }
L_805C8D8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C8DA: cyc -= 2; ADDS(r1, r1, 0x80u);
L_805C8DC: cyc -= 2; r2 = rd8(r7 + 0);
L_805C8DE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C8E0: cyc -= 2; r14 = 0x807A8E4u;
L_805C8E2: cyc -= 2; { u32 t = r14 + 2328; r14 = 0x805C8E5u; pc = t & ~1u; goto out; }
L_805C8E4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C8E6: cyc -= 2; ADDS(r1, r1, 0x81u);
L_805C8E8: cyc -= 2; r2 = rd8(r7 + 0);
L_805C8EA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C8EC: cyc -= 2; r14 = 0x807A8F0u;
L_805C8EE: cyc -= 2; { u32 t = r14 + 2316; r14 = 0x805C8F1u; pc = t & ~1u; goto out; }
L_805C8F0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C8F2: cyc -= 2; ADDS(r1, r1, 0x82u);
L_805C8F4: cyc -= 2; r2 = rd8(r7 + 0);
L_805C8F6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C8F8: cyc -= 2; r14 = 0x807A8FCu;
L_805C8FA: cyc -= 2; { u32 t = r14 + 2304; r14 = 0x805C8FDu; pc = t & ~1u; goto out; }
L_805C8FC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C8FE: cyc -= 2; ADDS(r1, r1, 0x83u);
L_805C900: cyc -= 2; r2 = rd8(r7 + 0);
L_805C902: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C904: cyc -= 2; r14 = 0x807A908u;
L_805C906: cyc -= 2; { u32 t = r14 + 2292; r14 = 0x805C909u; pc = t & ~1u; goto out; }
L_805C908: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C90A: cyc -= 2; ADDS(r1, r1, 0xC0u);
L_805C90C: cyc -= 2; r2 = rd8(r7 + 0);
L_805C90E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C910: cyc -= 2; r14 = 0x807A914u;
L_805C912: cyc -= 2; { u32 t = r14 + 2280; r14 = 0x805C915u; pc = t & ~1u; goto out; }
L_805C914: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C916: cyc -= 2; ADDS(r1, r1, 0xC1u);
L_805C918: cyc -= 2; r2 = rd8(r7 + 0);
L_805C91A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C91C: cyc -= 2; r14 = 0x807A920u;
L_805C91E: cyc -= 2; { u32 t = r14 + 2268; r14 = 0x805C921u; pc = t & ~1u; goto out; }
L_805C920: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C922: cyc -= 2; ADDS(r1, r1, 0xC2u);
L_805C924: cyc -= 2; r2 = rd8(r7 + 0);
L_805C926: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C928: cyc -= 2; r14 = 0x807A92Cu;
L_805C92A: cyc -= 2; { u32 t = r14 + 2256; r14 = 0x805C92Du; pc = t & ~1u; goto out; }
L_805C92C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805C92E: cyc -= 2; ADDS(r1, r1, 0xC3u);
L_805C930: cyc -= 2; r2 = rd8(r7 + 0);
L_805C932: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C934: cyc -= 2; r14 = 0x807A938u;
L_805C936: cyc -= 2; { u32 t = r14 + 2244; r14 = 0x805C939u; pc = t & ~1u; goto out; }
L_805C938: cyc -= 2; r0 = ldr16(r4 + 60);
L_805C93A: cyc -= 2; r2 = rd8(r7 + 0);
L_805C93C: cyc -= 2; r1 = r8_;
L_805C93E: cyc -= 2; r14 = 0x807A942u;
L_805C940: cyc -= 2; { u32 t = r14 + 2234; r14 = 0x805C943u; pc = t & ~1u; goto out; }
L_805C942: cyc -= 2; r4 = 0x372u;
L_805C944: cyc -= 2; r1 = r8_;
L_805C946: cyc -= 2; ADDS(r1, r1, 0x1u);
L_805C948: cyc -= 2; r2 = rd8(r7 + 0);
L_805C94A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C94C: cyc -= 2; r14 = 0x807A950u;
L_805C94E: cyc -= 2; { u32 t = r14 + 2220; r14 = 0x805C951u; pc = t & ~1u; goto out; }
L_805C950: cyc -= 2; r1 = r8_;
L_805C952: cyc -= 2; ADDS(r1, r1, 0x2u);
L_805C954: cyc -= 2; r2 = rd8(r7 + 0);
L_805C956: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C958: cyc -= 2; r14 = 0x807A95Cu;
L_805C95A: cyc -= 2; { u32 t = r14 + 2208; r14 = 0x805C95Du; pc = t & ~1u; goto out; }
L_805C95C: cyc -= 2; r0 = 0x36Fu;
L_805C95E: cyc -= 2; r1 = r8_;
L_805C960: cyc -= 2; ADDS(r1, r1, 0x3u);
L_805C962: cyc -= 2; r2 = rd8(r7 + 0);
L_805C964: cyc -= 2; r14 = 0x807A968u;
L_805C966: cyc -= 2; { u32 t = r14 + 2196; r14 = 0x805C969u; pc = t & ~1u; goto out; }
L_805C968: cyc -= 2; r6 = 0xDDu; NZ(r6);
L_805C96A: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r6 = v << 2; NZ(r6); }
L_805C96C: cyc -= 2; r1 = r8_;
L_805C96E: cyc -= 2; ADDS(r1, r1, 0x40u);
L_805C970: cyc -= 2; r2 = rd8(r7 + 0);
L_805C972: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C974: cyc -= 2; r14 = 0x807A978u;
L_805C976: cyc -= 2; { u32 t = r14 + 2180; r14 = 0x805C979u; pc = t & ~1u; goto out; }
L_805C978: cyc -= 2; ADDS(r4, r4, 0x4u);
L_805C97A: cyc -= 2; r1 = r8_;
L_805C97C: cyc -= 2; ADDS(r1, r1, 0x41u);
L_805C97E: cyc -= 2; r2 = rd8(r7 + 0);
L_805C980: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C982: cyc -= 2; r14 = 0x807A986u;
L_805C984: cyc -= 2; { u32 t = r14 + 2166; r14 = 0x805C987u; pc = t & ~1u; goto out; }
L_805C986: cyc -= 2; r1 = r8_;
L_805C988: cyc -= 2; ADDS(r1, r1, 0x42u);
L_805C98A: cyc -= 2; r2 = rd8(r7 + 0);
L_805C98C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C98E: cyc -= 2; r14 = 0x807A992u;
L_805C990: cyc -= 2; { u32 t = r14 + 2154; r14 = 0x805C993u; pc = t & ~1u; goto out; }
L_805C992: cyc -= 2; r5 = 0x375u;
L_805C994: cyc -= 2; r1 = r8_;
L_805C996: cyc -= 2; ADDS(r1, r1, 0x43u);
L_805C998: cyc -= 2; r2 = rd8(r7 + 0);
L_805C99A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805C99C: cyc -= 2; r14 = 0x807A9A0u;
L_805C99E: cyc -= 2; { u32 t = r14 + 2140; r14 = 0x805C9A1u; pc = t & ~1u; goto out; }
L_805C9A0: cyc -= 2; r1 = r8_;
L_805C9A2: cyc -= 2; ADDS(r1, r1, 0x80u);
L_805C9A4: cyc -= 2; r2 = rd8(r7 + 0);
L_805C9A6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805C9A8: cyc -= 2; r14 = 0x807A9ACu;
L_805C9AA: cyc -= 2; { u32 t = r14 + 2128; r14 = 0x805C9ADu; pc = t & ~1u; goto out; }
L_805C9AC: cyc -= 2; r1 = r8_;
L_805C9AE: cyc -= 2; ADDS(r1, r1, 0x81u);
L_805C9B0: cyc -= 2; r2 = rd8(r7 + 0);
L_805C9B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C9B4: cyc -= 2; r14 = 0x807A9B8u;
L_805C9B6: cyc -= 2; { u32 t = r14 + 2116; r14 = 0x805C9B9u; pc = t & ~1u; goto out; }
L_805C9B8: cyc -= 2; r1 = r8_;
L_805C9BA: cyc -= 2; ADDS(r1, r1, 0x82u);
L_805C9BC: cyc -= 2; r2 = rd8(r7 + 0);
L_805C9BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C9C0: cyc -= 2; r14 = 0x807A9C4u;
L_805C9C2: cyc -= 2; { u32 t = r14 + 2104; r14 = 0x805C9C5u; pc = t & ~1u; goto out; }
L_805C9C4: cyc -= 2; r1 = r8_;
L_805C9C6: cyc -= 2; ADDS(r1, r1, 0x83u);
L_805C9C8: cyc -= 2; r2 = rd8(r7 + 0);
L_805C9CA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805C9CC: cyc -= 2; r14 = 0x807A9D0u;
L_805C9CE: cyc -= 2; { u32 t = r14 + 2092; r14 = 0x805C9D1u; pc = t & ~1u; goto out; }
L_805C9D0: cyc -= 2; r0 = 0xDCu; NZ(r0);
L_805C9D2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805C9D4: cyc -= 2; r1 = r8_;
L_805C9D6: cyc -= 2; ADDS(r1, r1, 0xC0u);
L_805C9D8: cyc -= 2; r2 = rd8(r7 + 0);
L_805C9DA: cyc -= 2; r14 = 0x807A9DEu;
L_805C9DC: cyc -= 2; { u32 t = r14 + 2078; r14 = 0x805C9DFu; pc = t & ~1u; goto out; }
L_805C9DE: cyc -= 2; SUBS(r4, r4, 0x3u);
L_805C9E0: cyc -= 2; r1 = r8_;
L_805C9E2: cyc -= 2; ADDS(r1, r1, 0xC1u);
L_805C9E4: cyc -= 2; r2 = rd8(r7 + 0);
L_805C9E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C9E8: cyc -= 2; r14 = 0x807A9ECu;
L_805C9EA: cyc -= 2; { u32 t = r14 + 2064; r14 = 0x805C9EDu; pc = t & ~1u; goto out; }
L_805C9EC: cyc -= 2; r1 = r8_;
L_805C9EE: cyc -= 2; ADDS(r1, r1, 0xC2u);
L_805C9F0: cyc -= 2; r2 = rd8(r7 + 0);
L_805C9F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805C9F4: cyc -= 2; r14 = 0x807A9F8u;
L_805C9F6: cyc -= 2; { u32 t = r14 + 2052; r14 = 0x805C9F9u; pc = t & ~1u; goto out; }
L_805C9F8: cyc -= 2; r0 = 0x371u;
L_805C9FA: cyc -= 2; r1 = r8_;
L_805C9FC: cyc -= 2; ADDS(r1, r1, 0xC3u);
L_805C9FE: cyc -= 2; r2 = rd8(r7 + 0);
L_805CA00: cyc -= 2; r14 = 0x807AA04u;
L_805CA02: cyc -= 2; { u32 t = r14 + 2040; r14 = 0x805CA05u; pc = t & ~1u; goto out; }
L_805CA04: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_805CA06: cyc -= 2; r8_ = r3;
L_805CA08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CA0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4460(void)
{
    REGS();
    switch (pc) {
    case 0x805CA1Cu: goto L_805CA1C;
    case 0x805CA1Eu: goto L_805CA1E;
    case 0x805CA20u: goto L_805CA20;
    case 0x805CA22u: goto L_805CA22;
    case 0x805CA24u: goto L_805CA24;
    case 0x805CA26u: goto L_805CA26;
    case 0x805CA28u: goto L_805CA28;
    case 0x805CA2Au: goto L_805CA2A;
    case 0x805CA2Cu: goto L_805CA2C;
    case 0x805CA2Eu: goto L_805CA2E;
    case 0x805CA30u: goto L_805CA30;
    case 0x805CA32u: goto L_805CA32;
    case 0x805CA34u: goto L_805CA34;
    case 0x805CA36u: goto L_805CA36;
    case 0x805CA38u: goto L_805CA38;
    case 0x805CA3Au: goto L_805CA3A;
    case 0x805CA3Cu: goto L_805CA3C;
    case 0x805CA3Eu: goto L_805CA3E;
    case 0x805CA40u: goto L_805CA40;
    case 0x805CA42u: goto L_805CA42;
    case 0x805CA44u: goto L_805CA44;
    case 0x805CA46u: goto L_805CA46;
    case 0x805CA48u: goto L_805CA48;
    case 0x805CA4Au: goto L_805CA4A;
    case 0x805CA4Cu: goto L_805CA4C;
    case 0x805CA4Eu: goto L_805CA4E;
    case 0x805CA50u: goto L_805CA50;
    case 0x805CA52u: goto L_805CA52;
    case 0x805CA54u: goto L_805CA54;
    default: goto bad;
    }
L_805CA1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805CA1E: cyc -= 2; r1 = ldr32(r0 + 44);
L_805CA20: cyc -= 2; r1 = ldr16(r1 + 0);
L_805CA22: cyc -= 2; r0 = ldr32(r0 + 40);
L_805CA24: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805CA26: cyc -= 2; ADDS(r1, r1, r0);
L_805CA28: cyc -= 2; r1 = ldr16(r1 + 0);
L_805CA2A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805CA2C: cyc -= 2; r0 = 0x365u;
L_805CA2E: cyc -= 2; CMP(r1, r0);
L_805CA30: cyc -= 2; if (fz) goto L_805CA50;
L_805CA32: cyc -= 2; ADDS(r0, r0, 0x4u);
L_805CA34: cyc -= 2; CMP(r1, r0);
L_805CA36: cyc -= 2; if (fz) goto L_805CA50;
L_805CA38: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805CA3A: cyc -= 2; CMP(r1, r0);
L_805CA3C: cyc -= 2; if (fz) goto L_805CA50;
L_805CA3E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805CA40: cyc -= 2; CMP(r1, r0);
L_805CA42: cyc -= 2; if (fz) goto L_805CA50;
L_805CA44: cyc -= 2; ADDS(r0, r0, 0x2u);
L_805CA46: cyc -= 2; CMP(r1, r0);
L_805CA48: cyc -= 2; if (fz) goto L_805CA50;
L_805CA4A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805CA4C: cyc -= 2; CMP(r1, r0);
L_805CA4E: cyc -= 2; if (!fz) goto L_805CA52;
L_805CA50: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805CA52: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805CA54: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CA56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4461(void)
{
    REGS();
    switch (pc) {
    case 0x805CA5Cu: goto L_805CA5C;
    case 0x805CA5Eu: goto L_805CA5E;
    case 0x805CA60u: goto L_805CA60;
    case 0x805CA62u: goto L_805CA62;
    case 0x805CA64u: goto L_805CA64;
    case 0x805CA66u: goto L_805CA66;
    case 0x805CA68u: goto L_805CA68;
    case 0x805CA6Au: goto L_805CA6A;
    case 0x805CA6Cu: goto L_805CA6C;
    case 0x805CA6Eu: goto L_805CA6E;
    case 0x805CA70u: goto L_805CA70;
    case 0x805CA72u: goto L_805CA72;
    case 0x805CA74u: goto L_805CA74;
    case 0x805CA76u: goto L_805CA76;
    case 0x805CA78u: goto L_805CA78;
    case 0x805CA7Au: goto L_805CA7A;
    case 0x805CA7Cu: goto L_805CA7C;
    case 0x805CA7Eu: goto L_805CA7E;
    case 0x805CA80u: goto L_805CA80;
    case 0x805CA82u: goto L_805CA82;
    case 0x805CA84u: goto L_805CA84;
    case 0x805CA86u: goto L_805CA86;
    case 0x805CA88u: goto L_805CA88;
    case 0x805CA8Au: goto L_805CA8A;
    default: goto bad;
    }
L_805CA5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805CA5E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805CA60: cyc -= 2; r0 = rd8(r1 + 12);
L_805CA62: cyc -= 2; CMP(r0, 0x0u);
L_805CA64: cyc -= 2; if (!fz) goto L_805CA6A;
L_805CA66: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805CA68: cyc -= 2; w8(r1 + 12, r0);
L_805CA6A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805CA6C: cyc -= 2; r14 = 0x804AA70u;
L_805CA6E: cyc -= 2; { u32 t = r14 + 980; r14 = 0x805CA71u; pc = t & ~1u; goto out; }
L_805CA70: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805CA72: cyc -= 2; CMP(r4, 0x0u);
L_805CA74: cyc -= 2; if (fz) goto L_805CA8A;
L_805CA76: cyc -= 2; goto L_805CA84;
L_805CA78: cyc -= 2; CMP(r0, 0xAu);
L_805CA7A: cyc -= 2; if (!fz) goto L_805CA82;
L_805CA7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805CA7E: cyc -= 2; r14 = 0x805CA82u;
L_805CA80: cyc -= 2; { u32 t = r14 + 10; r14 = 0x805CA83u; pc = t & ~1u; goto out; }
L_805CA82: cyc -= 2; ADDS(r4, r4, 0x8u);
L_805CA84: cyc -= 2; r0 = rd8(r4 + 0);
L_805CA86: cyc -= 2; CMP(r0, 0x0u);
L_805CA88: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805CA78u; goto out; } goto L_805CA78; }
L_805CA8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CA8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4462(void)
{
    REGS();
    switch (pc) {
    case 0x805CA8Cu: goto L_805CA8C;
    case 0x805CA8Eu: goto L_805CA8E;
    case 0x805CA90u: goto L_805CA90;
    case 0x805CA92u: goto L_805CA92;
    case 0x805CA94u: goto L_805CA94;
    case 0x805CA96u: goto L_805CA96;
    case 0x805CA98u: goto L_805CA98;
    case 0x805CA9Au: goto L_805CA9A;
    case 0x805CA9Cu: goto L_805CA9C;
    case 0x805CA9Eu: goto L_805CA9E;
    case 0x805CAA0u: goto L_805CAA0;
    case 0x805CAA2u: goto L_805CAA2;
    case 0x805CAA4u: goto L_805CAA4;
    case 0x805CAA6u: goto L_805CAA6;
    case 0x805CAA8u: goto L_805CAA8;
    case 0x805CAAAu: goto L_805CAAA;
    case 0x805CAACu: goto L_805CAAC;
    case 0x805CAAEu: goto L_805CAAE;
    case 0x805CAB0u: goto L_805CAB0;
    case 0x805CAB2u: goto L_805CAB2;
    case 0x805CAB4u: goto L_805CAB4;
    case 0x805CAB6u: goto L_805CAB6;
    case 0x805CAB8u: goto L_805CAB8;
    case 0x805CABAu: goto L_805CABA;
    case 0x805CABCu: goto L_805CABC;
    case 0x805CABEu: goto L_805CABE;
    case 0x805CAC0u: goto L_805CAC0;
    default: goto bad;
    }
L_805CA8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805CA8E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805CA90: cyc -= 2; r0 = ldr16(r4 + 2);
L_805CA92: cyc -= 2; r14 = 0x807BA96u;
L_805CA94: cyc -= 2; { u32 t = r14 + 2910; r14 = 0x805CA97u; pc = t & ~1u; goto out; }
L_805CA96: cyc -= 2; CMP(r0, 0x0u);
L_805CA98: cyc -= 2; if (!fz) goto L_805CAAE;
L_805CA9A: cyc -= 2; r0 = ldr16(r4 + 4);
L_805CA9C: cyc -= 2; r1 = rd8(r4 + 1);
L_805CA9E: cyc -= 2; r14 = 0x7FFFAA2u;
L_805CAA0: cyc -= 2; { u32 t = r14 + 2134; r14 = 0x805CAA3u; pc = t & ~1u; goto out; }
L_805CAA2: cyc -= 2; r1 = ldr16(r4 + 6);
L_805CAA4: cyc -= 2; CMP(r1, r0);
L_805CAA6: cyc -= 2; if (!fz) goto L_805CAAE;
L_805CAA8: cyc -= 2; r0 = ldr16(r4 + 2);
L_805CAAA: cyc -= 2; r14 = 0x807BAAEu;
L_805CAAC: cyc -= 2; { u32 t = r14 + 3114; r14 = 0x805CAAFu; pc = t & ~1u; goto out; }
L_805CAAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805CAB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805CAB2: cyc -= 2; r2 = 0x8108484u;
L_805CAB4: cyc -= 2; r1 = rd8(r0 + 12);
L_805CAB6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805CAB8: cyc -= 2; ADDS(r1, r1, r2);
L_805CABA: cyc -= 2; r1 = ldr32(r1 + 0);
L_805CABC: cyc -= 2; r14 = 0x8000AC0u;
L_805CABE: cyc -= 2; { u32 t = r14 + 1148; r14 = 0x805CAC1u; pc = t & ~1u; goto out; }
L_805CAC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CAC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4463(void)
{
    REGS();
    switch (pc) {
    case 0x805CAC8u: goto L_805CAC8;
    case 0x805CACAu: goto L_805CACA;
    case 0x805CACCu: goto L_805CACC;
    case 0x805CACEu: goto L_805CACE;
    case 0x805CAD0u: goto L_805CAD0;
    case 0x805CAD2u: goto L_805CAD2;
    case 0x805CAD4u: goto L_805CAD4;
    case 0x805CAD6u: goto L_805CAD6;
    case 0x805CAD8u: goto L_805CAD8;
    case 0x805CADAu: goto L_805CADA;
    case 0x805CADCu: goto L_805CADC;
    case 0x805CADEu: goto L_805CADE;
    case 0x805CAE0u: goto L_805CAE0;
    case 0x805CAE2u: goto L_805CAE2;
    case 0x805CAE4u: goto L_805CAE4;
    case 0x805CAE6u: goto L_805CAE6;
    case 0x805CAE8u: goto L_805CAE8;
    case 0x805CAEAu: goto L_805CAEA;
    case 0x805CAECu: goto L_805CAEC;
    case 0x805CAEEu: goto L_805CAEE;
    case 0x805CAF0u: goto L_805CAF0;
    case 0x805CAF2u: goto L_805CAF2;
    case 0x805CAF4u: goto L_805CAF4;
    case 0x805CAF6u: goto L_805CAF6;
    case 0x805CAF8u: goto L_805CAF8;
    case 0x805CAFAu: goto L_805CAFA;
    case 0x805CAFCu: goto L_805CAFC;
    case 0x805CAFEu: goto L_805CAFE;
    case 0x805CB00u: goto L_805CB00;
    case 0x805CB02u: goto L_805CB02;
    case 0x805CB04u: goto L_805CB04;
    case 0x805CB06u: goto L_805CB06;
    case 0x805CB08u: goto L_805CB08;
    case 0x805CB0Au: goto L_805CB0A;
    case 0x805CB0Cu: goto L_805CB0C;
    case 0x805CB0Eu: goto L_805CB0E;
    case 0x805CB10u: goto L_805CB10;
    case 0x805CB12u: goto L_805CB12;
    case 0x805CB14u: goto L_805CB14;
    case 0x805CB16u: goto L_805CB16;
    case 0x805CB18u: goto L_805CB18;
    case 0x805CB1Au: goto L_805CB1A;
    case 0x805CB1Cu: goto L_805CB1C;
    case 0x805CB1Eu: goto L_805CB1E;
    case 0x805CB20u: goto L_805CB20;
    case 0x805CB22u: goto L_805CB22;
    case 0x805CB24u: goto L_805CB24;
    case 0x805CB26u: goto L_805CB26;
    case 0x805CB28u: goto L_805CB28;
    case 0x805CB2Au: goto L_805CB2A;
    case 0x805CB2Cu: goto L_805CB2C;
    case 0x805CB2Eu: goto L_805CB2E;
    case 0x805CB30u: goto L_805CB30;
    case 0x805CB32u: goto L_805CB32;
    case 0x805CB34u: goto L_805CB34;
    case 0x805CB36u: goto L_805CB36;
    case 0x805CB38u: goto L_805CB38;
    case 0x805CB3Au: goto L_805CB3A;
    case 0x805CB3Cu: goto L_805CB3C;
    case 0x805CB3Eu: goto L_805CB3E;
    case 0x805CB40u: goto L_805CB40;
    case 0x805CB42u: goto L_805CB42;
    case 0x805CB44u: goto L_805CB44;
    case 0x805CB46u: goto L_805CB46;
    case 0x805CB48u: goto L_805CB48;
    case 0x805CB4Au: goto L_805CB4A;
    case 0x805CB4Cu: goto L_805CB4C;
    case 0x805CB4Eu: goto L_805CB4E;
    case 0x805CB50u: goto L_805CB50;
    case 0x805CB52u: goto L_805CB52;
    case 0x805CB54u: goto L_805CB54;
    default: goto bad;
    }
L_805CAC8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805CACA: cyc -= 2; r7 = r10;
L_805CACC: cyc -= 2; r6 = r9;
L_805CACE: cyc -= 2; r5 = r8_;
L_805CAD0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_805CAD2: cyc -= 2; ADDS(r6, r0, 0x0u);
L_805CAD4: cyc -= 2; r0 = ldr16(r6 + 62);
L_805CAD6: cyc -= 2; r14 = 0x807BADAu;
L_805CAD8: cyc -= 2; { u32 t = r14 + 2862; r14 = 0x805CADBu; pc = t & ~1u; goto out; }
L_805CADA: cyc -= 2; CMP(r0, 0x0u);
L_805CADC: cyc -= 2; if (fz) goto L_805CAE2;
L_805CADE: cyc -= 2; r14 = 0x805DAE2u;
L_805CAE0: cyc -= 2; { u32 t = r14 + 1830; r14 = 0x805CAE3u; pc = t & ~1u; goto out; }
L_805CAE2: cyc -= 2; r0 = 0x3003DBCu;
L_805CAE4: cyc -= 2; r0 = rd8(r0 + 0);
L_805CAE6: cyc -= 2; CMP(r0, 0x43u);
L_805CAE8: cyc -= 2; if (fc && !fz) goto L_805CB4C;
L_805CAEA: cyc -= 2; r0 = rd8(r6 + 10);
L_805CAEC: cyc -= 2; r14 = 0x804AAF0u;
L_805CAEE: cyc -= 2; { u32 t = r14 + 852; r14 = 0x805CAF1u; pc = t & ~1u; goto out; }
L_805CAF0: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805CAF2: cyc -= 2; r7 = 0x0u; NZ(r7);
L_805CAF4: cyc -= 2; r0 = 0x36u; NZ(r0);
L_805CAF6: cyc -= 2; ADDS(r0, r0, r6);
L_805CAF8: cyc -= 2; r10 = r0;
L_805CAFA: cyc -= 2; r1 = 0x3000BF0u;
L_805CAFC: cyc -= 2; r8_ = r1;
L_805CAFE: cyc -= 2; r0 = 0x20u; NZ(r0);
L_805CB00: cyc -= 2; ADDS(r0, r0, r6);
L_805CB02: cyc -= 2; r9 = r0;
L_805CB04: cyc -= 2; r1 = ldr16(r5 + 4);
L_805CB06: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_805CB08: cyc -= 2; ADDS(r2, r7, 0x0u);
L_805CB0A: cyc -= 2; r14 = 0x80A1B0Eu;
L_805CB0C: cyc -= 2; { u32 t = r14 + 1646; r14 = 0x805CB0Fu; pc = t & ~1u; goto out; }
L_805CB0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805CB10: cyc -= 2; r1 = r8_;
L_805CB12: cyc -= 2; r0 = ldr16(r1 + 6);
L_805CB14: cyc -= 2; r1 = ldr16(r5 + 0);
L_805CB16: cyc -= 2; ADDS(r0, r0, r1);
L_805CB18: cyc -= 2; w16(r4 + 46, r0);
L_805CB1A: cyc -= 2; r1 = r8_;
L_805CB1C: cyc -= 2; r0 = ldr16(r1 + 8);
L_805CB1E: cyc -= 2; r1 = ldr16(r5 + 2);
L_805CB20: cyc -= 2; ADDS(r0, r0, r1);
L_805CB22: cyc -= 2; w16(r4 + 50, r0);
L_805CB24: cyc -= 2; w32(r4 + 80, r6);
L_805CB26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805CB28: cyc -= 2; r14 = 0x8015B2Cu;
L_805CB2A: cyc -= 2; { u32 t = r14 + 3912; r14 = 0x805CB2Du; pc = t & ~1u; goto out; }
L_805CB2C: cyc -= 2; r0 = r9;
L_805CB2E: cyc -= 2; ADDS(r0, r0, 0x4u);
L_805CB30: cyc -= 2; r9 = r0;
L_805CB32: cyc -= 2; SUBS(r0, r0, 0x4u);
L_805CB34: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 4; w32(ea, r4); ea += 4; r0 = nb; }
L_805CB36: cyc -= 2; ADDS(r7, r7, 0x1u);
L_805CB38: cyc -= 2; ADDS(r5, r5, 0x6u);
L_805CB3A: cyc -= 2; CMP(r7, 0x3u);
L_805CB3C: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805CB04u; goto out; } goto L_805CB04; }
L_805CB3E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805CB40: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805CB42: cyc -= 2; w8(r6 + 12, r1);
L_805CB44: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_805CB46: cyc -= 2; w8(r6 + 15, r1);
L_805CB48: cyc -= 2; r1 = r10;
L_805CB4A: cyc -= 2; w8(r1 + 0, r0);
L_805CB4C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_805CB4E: cyc -= 2; r8_ = r3;
L_805CB50: cyc -= 2; r9 = r4;
L_805CB52: cyc -= 2; r10 = r5;
L_805CB54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CB56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4464(void)
{
    REGS();
    switch (pc) {
    case 0x805CB60u: goto L_805CB60;
    case 0x805CB62u: goto L_805CB62;
    case 0x805CB64u: goto L_805CB64;
    case 0x805CB66u: goto L_805CB66;
    case 0x805CB68u: goto L_805CB68;
    case 0x805CB6Au: goto L_805CB6A;
    case 0x805CB6Cu: goto L_805CB6C;
    case 0x805CB6Eu: goto L_805CB6E;
    case 0x805CB70u: goto L_805CB70;
    case 0x805CB72u: goto L_805CB72;
    case 0x805CB74u: goto L_805CB74;
    case 0x805CB76u: goto L_805CB76;
    case 0x805CB78u: goto L_805CB78;
    case 0x805CB7Au: goto L_805CB7A;
    case 0x805CB7Cu: goto L_805CB7C;
    case 0x805CB7Eu: goto L_805CB7E;
    case 0x805CB80u: goto L_805CB80;
    case 0x805CB82u: goto L_805CB82;
    case 0x805CB84u: goto L_805CB84;
    case 0x805CB86u: goto L_805CB86;
    case 0x805CB88u: goto L_805CB88;
    case 0x805CB8Au: goto L_805CB8A;
    case 0x805CB8Cu: goto L_805CB8C;
    case 0x805CB8Eu: goto L_805CB8E;
    case 0x805CB90u: goto L_805CB90;
    case 0x805CB92u: goto L_805CB92;
    case 0x805CB94u: goto L_805CB94;
    case 0x805CB96u: goto L_805CB96;
    default: goto bad;
    }
L_805CB60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805CB62: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805CB64: cyc -= 2; r0 = rd8(r4 + 15);
L_805CB66: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805CB68: cyc -= 2; w8(r4 + 15, r0);
L_805CB6A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805CB6C: cyc -= 2; CMP(r0, 0x0u);
L_805CB6E: cyc -= 2; if (!fz) goto L_805CB74;
L_805CB70: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_805CB72: cyc -= 2; w8(r4 + 15, r0);
L_805CB74: cyc -= 2; ADDS(r5, r4, 0x0u);
L_805CB76: cyc -= 2; ADDS(r5, r5, 0x36u);
L_805CB78: cyc -= 2; r0 = rd8(r5 + 0);
L_805CB7A: cyc -= 2; CMP(r0, 0xFu);
L_805CB7C: cyc -= 2; if (!fz) goto L_805CB92;
L_805CB7E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805CB80: cyc -= 2; w8(r4 + 12, r0);
L_805CB82: cyc -= 2; r0 = 0x8u; NZ(r0);
L_805CB84: cyc -= 2; w8(r4 + 14, r0);
L_805CB86: cyc -= 2; r0 = 0x72u; NZ(r0);
L_805CB88: cyc -= 2; r14 = 0x80A1B8Cu;
L_805CB8A: cyc -= 2; { u32 t = r14 + 3828; r14 = 0x805CB8Du; pc = t & ~1u; goto out; }
L_805CB8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805CB8E: cyc -= 2; r14 = 0x805CB92u;
L_805CB90: cyc -= 2; { u32 t = r14 + 38; r14 = 0x805CB93u; pc = t & ~1u; goto out; }
L_805CB92: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805CB94: cyc -= 2; w8(r5 + 0, r0);
L_805CB96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CB98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4465(void)
{
    REGS();
    switch (pc) {
    case 0x805CB98u: goto L_805CB98;
    case 0x805CB9Au: goto L_805CB9A;
    case 0x805CB9Cu: goto L_805CB9C;
    case 0x805CB9Eu: goto L_805CB9E;
    case 0x805CBA0u: goto L_805CBA0;
    case 0x805CBA2u: goto L_805CBA2;
    case 0x805CBA4u: goto L_805CBA4;
    case 0x805CBA6u: goto L_805CBA6;
    case 0x805CBA8u: goto L_805CBA8;
    case 0x805CBAAu: goto L_805CBAA;
    case 0x805CBACu: goto L_805CBAC;
    case 0x805CBAEu: goto L_805CBAE;
    case 0x805CBB0u: goto L_805CBB0;
    case 0x805CBB2u: goto L_805CBB2;
    case 0x805CBB4u: goto L_805CBB4;
    default: goto bad;
    }
L_805CB98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805CB9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805CB9C: cyc -= 2; r0 = rd8(r4 + 14);
L_805CB9E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805CBA0: cyc -= 2; w8(r4 + 14, r0);
L_805CBA2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805CBA4: cyc -= 2; CMP(r0, 0x0u);
L_805CBA6: cyc -= 2; if (!fz) goto L_805CBB4;
L_805CBA8: cyc -= 2; r0 = ldr16(r4 + 62);
L_805CBAA: cyc -= 2; r14 = 0x807BBAEu;
L_805CBAC: cyc -= 2; { u32 t = r14 + 2878; r14 = 0x805CBAFu; pc = t & ~1u; goto out; }
L_805CBAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805CBB0: cyc -= 2; r14 = 0x805DBB4u;
L_805CBB2: cyc -= 2; { u32 t = r14 + 2004; r14 = 0x805CBB5u; pc = t & ~1u; goto out; }
L_805CBB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CBB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4466(void)
{
    REGS();
    switch (pc) {
    case 0x805CBB8u: goto L_805CBB8;
    case 0x805CBBAu: goto L_805CBBA;
    case 0x805CBBCu: goto L_805CBBC;
    case 0x805CBBEu: goto L_805CBBE;
    case 0x805CBC0u: goto L_805CBC0;
    case 0x805CBC2u: goto L_805CBC2;
    case 0x805CBC4u: goto L_805CBC4;
    case 0x805CBC6u: goto L_805CBC6;
    case 0x805CBC8u: goto L_805CBC8;
    case 0x805CBCAu: goto L_805CBCA;
    case 0x805CBCCu: goto L_805CBCC;
    case 0x805CBCEu: goto L_805CBCE;
    case 0x805CBD0u: goto L_805CBD0;
    case 0x805CBD2u: goto L_805CBD2;
    case 0x805CBD4u: goto L_805CBD4;
    case 0x805CBD6u: goto L_805CBD6;
    case 0x805CBD8u: goto L_805CBD8;
    case 0x805CBDAu: goto L_805CBDA;
    case 0x805CBDCu: goto L_805CBDC;
    case 0x805CBDEu: goto L_805CBDE;
    case 0x805CBE0u: goto L_805CBE0;
    case 0x805CBE2u: goto L_805CBE2;
    case 0x805CBE4u: goto L_805CBE4;
    case 0x805CBE6u: goto L_805CBE6;
    case 0x805CBE8u: goto L_805CBE8;
    case 0x805CBEAu: goto L_805CBEA;
    case 0x805CBECu: goto L_805CBEC;
    case 0x805CBEEu: goto L_805CBEE;
    case 0x805CBF0u: goto L_805CBF0;
    case 0x805CBF2u: goto L_805CBF2;
    case 0x805CBF4u: goto L_805CBF4;
    case 0x805CBF6u: goto L_805CBF6;
    case 0x805CBF8u: goto L_805CBF8;
    case 0x805CBFAu: goto L_805CBFA;
    case 0x805CBFCu: goto L_805CBFC;
    case 0x805CBFEu: goto L_805CBFE;
    case 0x805CC00u: goto L_805CC00;
    case 0x805CC02u: goto L_805CC02;
    case 0x805CC04u: goto L_805CC04;
    case 0x805CC06u: goto L_805CC06;
    case 0x805CC08u: goto L_805CC08;
    default: goto bad;
    }
L_805CBB8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805CBBA: cyc -= 2; r7 = r8_;
L_805CBBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_805CBBE: cyc -= 2; r6 = 0x0u; NZ(r6);
L_805CBC0: cyc -= 2; r1 = 0x3000BF0u;
L_805CBC2: cyc -= 2; r8_ = r1;
L_805CBC4: cyc -= 2; r7 = 0x3Fu; NZ(r7);
L_805CBC6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805CBC8: cyc -= 2; ADDS(r5, r5, 0x20u);
L_805CBCA: cyc -= 2; r4 = ldr32(r5 + 0);
L_805CBCC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805CBCE: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_805CBD0: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_805CBD2: cyc -= 2; r0 = ldrsh(r4 + r2);
L_805CBD4: cyc -= 2; r3 = r8_;
L_805CBD6: cyc -= 2; r1 = ldr16(r3 + 6);
L_805CBD8: cyc -= 2; SUBS(r0, r0, r1);
L_805CBDA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_805CBDC: cyc -= 2; r0 &= r7; NZ(r0);
L_805CBDE: cyc -= 2; r2 = 0x32u; NZ(r2);
L_805CBE0: cyc -= 2; r1 = ldrsh(r4 + r2);
L_805CBE2: cyc -= 2; r2 = ldr16(r3 + 8);
L_805CBE4: cyc -= 2; SUBS(r1, r1, r2);
L_805CBE6: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_805CBE8: cyc -= 2; r1 &= r7; NZ(r1);
L_805CBEA: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_805CBEC: cyc -= 2; r0 |= r1; NZ(r0);
L_805CBEE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805CBF0: cyc -= 2; ADDS(r1, r1, 0x38u);
L_805CBF2: cyc -= 2; r1 = rd8(r1 + 0);
L_805CBF4: cyc -= 2; r14 = 0x807ABF8u;
L_805CBF6: cyc -= 2; { u32 t = r14 + 2232; r14 = 0x805CBF9u; pc = t & ~1u; goto out; }
L_805CBF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805CBFA: cyc -= 2; r14 = 0x805DBFEu;
L_805CBFC: cyc -= 2; { u32 t = r14 + 1606; r14 = 0x805CBFFu; pc = t & ~1u; goto out; }
L_805CBFE: cyc -= 2; ADDS(r6, r6, 0x1u);
L_805CC00: cyc -= 2; CMP(r6, 0x3u);
L_805CC02: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805CBCAu; goto out; } goto L_805CBCA; }
L_805CC04: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_805CC06: cyc -= 2; r8_ = r3;
L_805CC08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CC0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4467(void)
{
    REGS();
    switch (pc) {
    case 0x805CC10u: goto L_805CC10;
    case 0x805CC12u: goto L_805CC12;
    case 0x805CC14u: goto L_805CC14;
    case 0x805CC16u: goto L_805CC16;
    case 0x805CC18u: goto L_805CC18;
    case 0x805CC1Au: goto L_805CC1A;
    case 0x805CC1Cu: goto L_805CC1C;
    case 0x805CC1Eu: goto L_805CC1E;
    case 0x805CC20u: goto L_805CC20;
    case 0x805CC22u: goto L_805CC22;
    case 0x805CC24u: goto L_805CC24;
    case 0x805CC26u: goto L_805CC26;
    case 0x805CC28u: goto L_805CC28;
    case 0x805CC2Au: goto L_805CC2A;
    case 0x805CC2Cu: goto L_805CC2C;
    case 0x805CC2Eu: goto L_805CC2E;
    case 0x805CC30u: goto L_805CC30;
    case 0x805CC32u: goto L_805CC32;
    case 0x805CC34u: goto L_805CC34;
    case 0x805CC36u: goto L_805CC36;
    case 0x805CC38u: goto L_805CC38;
    case 0x805CC3Au: goto L_805CC3A;
    case 0x805CC3Cu: goto L_805CC3C;
    case 0x805CC3Eu: goto L_805CC3E;
    case 0x805CC40u: goto L_805CC40;
    case 0x805CC42u: goto L_805CC42;
    case 0x805CC44u: goto L_805CC44;
    case 0x805CC46u: goto L_805CC46;
    case 0x805CC48u: goto L_805CC48;
    case 0x805CC4Au: goto L_805CC4A;
    case 0x805CC4Cu: goto L_805CC4C;
    case 0x805CC4Eu: goto L_805CC4E;
    case 0x805CC50u: goto L_805CC50;
    case 0x805CC52u: goto L_805CC52;
    case 0x805CC54u: goto L_805CC54;
    case 0x805CC56u: goto L_805CC56;
    case 0x805CC58u: goto L_805CC58;
    case 0x805CC5Au: goto L_805CC5A;
    case 0x805CC5Cu: goto L_805CC5C;
    case 0x805CC5Eu: goto L_805CC5E;
    case 0x805CC60u: goto L_805CC60;
    case 0x805CC62u: goto L_805CC62;
    case 0x805CC64u: goto L_805CC64;
    case 0x805CC66u: goto L_805CC66;
    case 0x805CC68u: goto L_805CC68;
    case 0x805CC6Au: goto L_805CC6A;
    case 0x805CC6Cu: goto L_805CC6C;
    case 0x805CC6Eu: goto L_805CC6E;
    case 0x805CC70u: goto L_805CC70;
    case 0x805CC72u: goto L_805CC72;
    case 0x805CC74u: goto L_805CC74;
    case 0x805CC76u: goto L_805CC76;
    case 0x805CC78u: goto L_805CC78;
    case 0x805CC7Au: goto L_805CC7A;
    case 0x805CC7Cu: goto L_805CC7C;
    case 0x805CC7Eu: goto L_805CC7E;
    case 0x805CC80u: goto L_805CC80;
    case 0x805CC82u: goto L_805CC82;
    case 0x805CC84u: goto L_805CC84;
    case 0x805CC86u: goto L_805CC86;
    case 0x805CC88u: goto L_805CC88;
    case 0x805CC8Au: goto L_805CC8A;
    default: goto bad;
    }
L_805CC10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805CC12: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805CC14: cyc -= 2; r1 = rd8(r5 + 12);
L_805CC16: cyc -= 2; CMP(r1, 0x0u);
L_805CC18: cyc -= 2; if (!fz) goto L_805CC20;
L_805CC1A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805CC1C: cyc -= 2; w8(r5 + 12, r0);
L_805CC1E: cyc -= 2; w16(r5 + 58, r1);
L_805CC20: cyc -= 2; r1 = 0x38u; NZ(r1);
L_805CC22: cyc -= 2; r0 = ldrsh(r5 + r1);
L_805CC24: cyc -= 2; r2 = 0x3Au; NZ(r2);
L_805CC26: cyc -= 2; r1 = ldrsh(r5 + r2);
L_805CC28: cyc -= 2; r2 = 0x14u; NZ(r2);
L_805CC2A: cyc -= 2; r3 = 0x40u; NZ(r3);
L_805CC2C: cyc -= 2; r14 = 0x8001C30u;
L_805CC2E: cyc -= 2; { u32 t = r14 + 3510; r14 = 0x805CC31u; pc = t & ~1u; goto out; }
L_805CC30: cyc -= 2; CMP(r0, 0x0u);
L_805CC32: cyc -= 2; if (fz) goto L_805CC8A;
L_805CC34: cyc -= 2; r0 = 0x3001160u;
L_805CC36: cyc -= 2; r4 = 0x32u; NZ(r4);
L_805CC38: cyc -= 2; r1 = ldrsh(r0 + r4);
L_805CC3A: cyc -= 2; r3 = 0x3000BF0u;
L_805CC3C: cyc -= 2; r2 = ldr16(r3 + 8);
L_805CC3E: cyc -= 2; SUBS(r1, r1, r2);
L_805CC40: cyc -= 2; r4 = 0x36u; NZ(r4);
L_805CC42: cyc -= 2; r0 = ldrsh(r0 + r4);
L_805CC44: cyc -= 2; ADDS(r1, r1, r0);
L_805CC46: cyc -= 2; CMP(r1, 0x0u);
L_805CC48: cyc -= 2; if (fn == fv) goto L_805CC8A;
L_805CC4A: cyc -= 2; r1 = 0xCu; NZ(r1);
L_805CC4C: cyc -= 2; r0 = ldrsh(r3 + r1);
L_805CC4E: cyc -= 2; CMP(r0, r2);
L_805CC50: cyc -= 2; if (!fz) goto L_805CC8A;
L_805CC52: cyc -= 2; r4 = 0x30010ACu;
L_805CC54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805CC56: cyc -= 2; r1 = 0x20u; NZ(r1);
L_805CC58: cyc -= 2; r14 = 0x801CC5Cu;
L_805CC5A: cyc -= 2; { u32 t = r14 + 2572; r14 = 0x805CC5Du; pc = t & ~1u; goto out; }
L_805CC5C: cyc -= 2; SUBS(r4, r4, 0xCu);
L_805CC5E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805CC60: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805CC62: cyc -= 2; w8(r4 + 8, r0);
L_805CC64: cyc -= 2; w8(r4 + 9, r1);
L_805CC66: cyc -= 2; r0 = 0xBu; NZ(r0);
L_805CC68: cyc -= 2; w8(r4 + 15, r0);
L_805CC6A: cyc -= 2; r0 = rd8(r5 + 11);
L_805CC6C: cyc -= 2; w8(r4 + 12, r0);
L_805CC6E: cyc -= 2; r0 = rd8(r5 + 14);
L_805CC70: cyc -= 2; w8(r4 + 13, r0);
L_805CC72: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805CC74: cyc -= 2; ADDS(r0, r0, 0x37u);
L_805CC76: cyc -= 2; r0 = rd8(r0 + 0);
L_805CC78: cyc -= 2; w8(r4 + 14, r0);
L_805CC7A: cyc -= 2; r0 = ldr16(r5 + 60);
L_805CC7C: cyc -= 2; w16(r4 + 16, r0);
L_805CC7E: cyc -= 2; r0 = ldr16(r5 + 62);
L_805CC80: cyc -= 2; w16(r4 + 18, r0);
L_805CC82: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805CC84: cyc -= 2; ADDS(r0, r0, 0x36u);
L_805CC86: cyc -= 2; r0 = rd8(r0 + 0);
L_805CC88: cyc -= 2; w8(r4 + 20, r0);
L_805CC8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CC8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4468(void)
{
    REGS();
    switch (pc) {
    case 0x805CC98u: goto L_805CC98;
    case 0x805CC9Au: goto L_805CC9A;
    case 0x805CC9Cu: goto L_805CC9C;
    case 0x805CC9Eu: goto L_805CC9E;
    case 0x805CCA0u: goto L_805CCA0;
    case 0x805CCA2u: goto L_805CCA2;
    case 0x805CCA4u: goto L_805CCA4;
    case 0x805CCA6u: goto L_805CCA6;
    case 0x805CCA8u: goto L_805CCA8;
    case 0x805CCAAu: goto L_805CCAA;
    case 0x805CCACu: goto L_805CCAC;
    case 0x805CCAEu: goto L_805CCAE;
    case 0x805CCB0u: goto L_805CCB0;
    case 0x805CCB2u: goto L_805CCB2;
    case 0x805CCB4u: goto L_805CCB4;
    case 0x805CCB6u: goto L_805CCB6;
    case 0x805CCB8u: goto L_805CCB8;
    case 0x805CCBAu: goto L_805CCBA;
    case 0x805CCBCu: goto L_805CCBC;
    case 0x805CCBEu: goto L_805CCBE;
    case 0x805CCC0u: goto L_805CCC0;
    case 0x805CCC2u: goto L_805CCC2;
    case 0x805CCC4u: goto L_805CCC4;
    case 0x805CCC6u: goto L_805CCC6;
    case 0x805CCC8u: goto L_805CCC8;
    case 0x805CCCAu: goto L_805CCCA;
    case 0x805CCCCu: goto L_805CCCC;
    case 0x805CCCEu: goto L_805CCCE;
    case 0x805CCD0u: goto L_805CCD0;
    case 0x805CCD2u: goto L_805CCD2;
    case 0x805CCD4u: goto L_805CCD4;
    case 0x805CCD6u: goto L_805CCD6;
    case 0x805CCD8u: goto L_805CCD8;
    default: goto bad;
    }
L_805CC98: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805CC9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805CC9C: cyc -= 2; r0 = 0x4014u;
L_805CC9E: cyc -= 2; r1 = 0x5C3u;
L_805CCA0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805CCA2: cyc -= 2; r14 = 0x7FFFCA6u;
L_805CCA4: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x805CCA7u; pc = t & ~1u; goto out; }
L_805CCA6: cyc -= 2; r3 = 0x3000BF0u;
L_805CCA8: cyc -= 2; r0 = ldr16(r3 + 8);
L_805CCAA: cyc -= 2; ADDS(r0, r0, 0xC8u);
L_805CCAC: cyc -= 2; r2 = 0x3001160u;
L_805CCAE: cyc -= 2; r5 = 0x32u; NZ(r5);
L_805CCB0: cyc -= 2; r1 = ldrsh(r2 + r5);
L_805CCB2: cyc -= 2; CMP(r0, r1);
L_805CCB4: cyc -= 2; if (fn == fv) goto L_805CCD2;
L_805CCB6: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_805CCB8: cyc -= 2; r0 = ldrsh(r2 + r1);
L_805CCBA: cyc -= 2; r1 = ldr16(r3 + 6);
L_805CCBC: cyc -= 2; SUBS(r0, r0, r1);
L_805CCBE: cyc -= 2; SUBS(r0, r0, 0x30u);
L_805CCC0: cyc -= 2; CMP(r0, 0x10u);
L_805CCC2: cyc -= 2; if (fc && !fz) goto L_805CCD2;
L_805CCC4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_805CCC6: cyc -= 2; ADDS(r1, r1, 0x38u);
L_805CCC8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805CCCA: cyc -= 2; w8(r1 + 0, r0);
L_805CCCC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805CCCE: cyc -= 2; r14 = 0x8015CD2u;
L_805CCD0: cyc -= 2; { u32 t = r14 + 3446; r14 = 0x805CCD3u; pc = t & ~1u; goto out; }
L_805CCD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805CCD4: cyc -= 2; r14 = 0x805DCD8u;
L_805CCD6: cyc -= 2; { u32 t = r14 + 1712; r14 = 0x805CCD9u; pc = t & ~1u; goto out; }
L_805CCD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CCDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4469(void)
{
    REGS();
    switch (pc) {
    case 0x805CCECu: goto L_805CCEC;
    case 0x805CCEEu: goto L_805CCEE;
    case 0x805CCF0u: goto L_805CCF0;
    case 0x805CCF2u: goto L_805CCF2;
    case 0x805CCF4u: goto L_805CCF4;
    case 0x805CCF6u: goto L_805CCF6;
    case 0x805CCF8u: goto L_805CCF8;
    case 0x805CCFAu: goto L_805CCFA;
    case 0x805CCFCu: goto L_805CCFC;
    default: goto bad;
    }
L_805CCEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805CCEE: cyc -= 2; r2 = 0x8108490u;
L_805CCF0: cyc -= 2; r1 = rd8(r0 + 10);
L_805CCF2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805CCF4: cyc -= 2; ADDS(r1, r1, r2);
L_805CCF6: cyc -= 2; r1 = ldr32(r1 + 0);
L_805CCF8: cyc -= 2; r14 = 0x8000CFCu;
L_805CCFA: cyc -= 2; { u32 t = r14 + 576; r14 = 0x805CCFDu; pc = t & ~1u; goto out; }
L_805CCFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CCFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4470(void)
{
    REGS();
    switch (pc) {
    case 0x805CD04u: goto L_805CD04;
    case 0x805CD06u: goto L_805CD06;
    case 0x805CD08u: goto L_805CD08;
    case 0x805CD0Au: goto L_805CD0A;
    case 0x805CD0Cu: goto L_805CD0C;
    case 0x805CD0Eu: goto L_805CD0E;
    case 0x805CD10u: goto L_805CD10;
    case 0x805CD12u: goto L_805CD12;
    case 0x805CD14u: goto L_805CD14;
    default: goto bad;
    }
L_805CD04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805CD06: cyc -= 2; r2 = 0x8108498u;
L_805CD08: cyc -= 2; r1 = rd8(r0 + 12);
L_805CD0A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805CD0C: cyc -= 2; ADDS(r1, r1, r2);
L_805CD0E: cyc -= 2; r1 = ldr32(r1 + 0);
L_805CD10: cyc -= 2; r14 = 0x8000D14u;
L_805CD12: cyc -= 2; { u32 t = r14 + 552; r14 = 0x805CD15u; pc = t & ~1u; goto out; }
L_805CD14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CD16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4471(void)
{
    REGS();
    switch (pc) {
    case 0x805CD1Cu: goto L_805CD1C;
    case 0x805CD1Eu: goto L_805CD1E;
    case 0x805CD20u: goto L_805CD20;
    case 0x805CD22u: goto L_805CD22;
    case 0x805CD24u: goto L_805CD24;
    case 0x805CD26u: goto L_805CD26;
    case 0x805CD28u: goto L_805CD28;
    case 0x805CD2Au: goto L_805CD2A;
    case 0x805CD2Cu: goto L_805CD2C;
    case 0x805CD2Eu: goto L_805CD2E;
    case 0x805CD30u: goto L_805CD30;
    case 0x805CD32u: goto L_805CD32;
    case 0x805CD34u: goto L_805CD34;
    case 0x805CD36u: goto L_805CD36;
    case 0x805CD38u: goto L_805CD38;
    case 0x805CD3Au: goto L_805CD3A;
    case 0x805CD3Cu: goto L_805CD3C;
    case 0x805CD3Eu: goto L_805CD3E;
    case 0x805CD40u: goto L_805CD40;
    case 0x805CD42u: goto L_805CD42;
    case 0x805CD44u: goto L_805CD44;
    case 0x805CD46u: goto L_805CD46;
    case 0x805CD48u: goto L_805CD48;
    case 0x805CD4Au: goto L_805CD4A;
    case 0x805CD4Cu: goto L_805CD4C;
    case 0x805CD4Eu: goto L_805CD4E;
    case 0x805CD50u: goto L_805CD50;
    case 0x805CD52u: goto L_805CD52;
    case 0x805CD54u: goto L_805CD54;
    case 0x805CD56u: goto L_805CD56;
    case 0x805CD58u: goto L_805CD58;
    default: goto bad;
    }
L_805CD1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805CD1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805CD20: cyc -= 2; r0 = ldr16(r4 + 60);
L_805CD22: cyc -= 2; r14 = 0x807BD26u;
L_805CD24: cyc -= 2; { u32 t = r14 + 2274; r14 = 0x805CD27u; pc = t & ~1u; goto out; }
L_805CD26: cyc -= 2; CMP(r0, 0x0u);
L_805CD28: cyc -= 2; if (fz) goto L_805CD2E;
L_805CD2A: cyc -= 2; r14 = 0x805DD2Eu;
L_805CD2C: cyc -= 2; { u32 t = r14 + 1242; r14 = 0x805CD2Fu; pc = t & ~1u; goto out; }
L_805CD2E: cyc -= 2; r0 = ldr16(r4 + 62);
L_805CD30: cyc -= 2; r14 = 0x807BD34u;
L_805CD32: cyc -= 2; { u32 t = r14 + 2260; r14 = 0x805CD35u; pc = t & ~1u; goto out; }
L_805CD34: cyc -= 2; CMP(r0, 0x0u);
L_805CD36: cyc -= 2; if (fz) goto L_805CD42;
L_805CD38: cyc -= 2; r0 = ldr16(r4 + 60);
L_805CD3A: cyc -= 2; r14 = 0x807BD3Eu;
L_805CD3C: cyc -= 2; { u32 t = r14 + 2478; r14 = 0x805CD3Fu; pc = t & ~1u; goto out; }
L_805CD3E: cyc -= 2; r14 = 0x805DD42u;
L_805CD40: cyc -= 2; { u32 t = r14 + 1222; r14 = 0x805CD43u; pc = t & ~1u; goto out; }
L_805CD42: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805CD44: cyc -= 2; w8(r4 + 12, r0);
L_805CD46: cyc -= 2; r0 = rd8(r4 + 14);
L_805CD48: cyc -= 2; CMP(r0, 0x0u);
L_805CD4A: cyc -= 2; if (!fz) goto L_805CD50;
L_805CD4C: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_805CD4E: cyc -= 2; w8(r4 + 14, r0);
L_805CD50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805CD52: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805CD54: cyc -= 2; r14 = 0x805DD58u;
L_805CD56: cyc -= 2; { u32 t = r14 + 208; r14 = 0x805CD59u; pc = t & ~1u; goto out; }
L_805CD58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CD5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4472(void)
{
    REGS();
    switch (pc) {
    case 0x805CD5Cu: goto L_805CD5C;
    case 0x805CD5Eu: goto L_805CD5E;
    case 0x805CD60u: goto L_805CD60;
    case 0x805CD62u: goto L_805CD62;
    case 0x805CD64u: goto L_805CD64;
    case 0x805CD66u: goto L_805CD66;
    case 0x805CD68u: goto L_805CD68;
    case 0x805CD6Au: goto L_805CD6A;
    case 0x805CD6Cu: goto L_805CD6C;
    case 0x805CD6Eu: goto L_805CD6E;
    case 0x805CD70u: goto L_805CD70;
    case 0x805CD72u: goto L_805CD72;
    case 0x805CD74u: goto L_805CD74;
    case 0x805CD76u: goto L_805CD76;
    case 0x805CD78u: goto L_805CD78;
    case 0x805CD7Au: goto L_805CD7A;
    case 0x805CD7Cu: goto L_805CD7C;
    case 0x805CD7Eu: goto L_805CD7E;
    case 0x805CD80u: goto L_805CD80;
    case 0x805CD82u: goto L_805CD82;
    case 0x805CD84u: goto L_805CD84;
    case 0x805CD86u: goto L_805CD86;
    case 0x805CD88u: goto L_805CD88;
    case 0x805CD8Au: goto L_805CD8A;
    default: goto bad;
    }
L_805CD5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805CD5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805CD60: cyc -= 2; r0 = ldr16(r4 + 62);
L_805CD62: cyc -= 2; r14 = 0x807BD66u;
L_805CD64: cyc -= 2; { u32 t = r14 + 2210; r14 = 0x805CD67u; pc = t & ~1u; goto out; }
L_805CD66: cyc -= 2; CMP(r0, 0x0u);
L_805CD68: cyc -= 2; if (fz) goto L_805CD8A;
L_805CD6A: cyc -= 2; r0 = 0x3003DC0u;
L_805CD6C: cyc -= 2; r0 = ldr16(r0 + 8);
L_805CD6E: cyc -= 2; CMP(r0, 0x1u);
L_805CD70: cyc -= 2; if (fc && !fz) goto L_805CD8A;
L_805CD72: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805CD74: cyc -= 2; w8(r4 + 12, r0);
L_805CD76: cyc -= 2; r0 = rd8(r4 + 14);
L_805CD78: cyc -= 2; CMP(r0, 0x1u);
L_805CD7A: cyc -= 2; if (!fz) goto L_805CD82;
L_805CD7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805CD7E: cyc -= 2; r14 = 0x805CD82u;
L_805CD80: cyc -= 2; { u32 t = r14 + 14; r14 = 0x805CD83u; pc = t & ~1u; goto out; }
L_805CD82: cyc -= 2; r1 = rd8(r4 + 14);
L_805CD84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805CD86: cyc -= 2; r14 = 0x805DD8Au;
L_805CD88: cyc -= 2; { u32 t = r14 + 478; r14 = 0x805CD8Bu; pc = t & ~1u; goto out; }
L_805CD8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CD8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4473(void)
{
    REGS();
    switch (pc) {
    case 0x805CD90u: goto L_805CD90;
    case 0x805CD92u: goto L_805CD92;
    case 0x805CD94u: goto L_805CD94;
    case 0x805CD96u: goto L_805CD96;
    case 0x805CD98u: goto L_805CD98;
    case 0x805CD9Au: goto L_805CD9A;
    case 0x805CD9Cu: goto L_805CD9C;
    case 0x805CD9Eu: goto L_805CD9E;
    case 0x805CDA0u: goto L_805CDA0;
    case 0x805CDA2u: goto L_805CDA2;
    case 0x805CDA4u: goto L_805CDA4;
    case 0x805CDA6u: goto L_805CDA6;
    case 0x805CDA8u: goto L_805CDA8;
    default: goto bad;
    }
L_805CD90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805CD92: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805CD94: cyc -= 2; r0 = 0x3003DC0u;
L_805CD96: cyc -= 2; r0 = ldr16(r0 + 8);
L_805CD98: cyc -= 2; CMP(r0, 0x0u);
L_805CD9A: cyc -= 2; if (!fz) { pc = 0x805CDC4u; goto out; }
L_805CD9C: cyc -= 2; r1 = 0x38u; NZ(r1);
L_805CD9E: cyc -= 2; r0 = ldrsh(r4 + r1);
L_805CDA0: cyc -= 2; CMP(r0, 0x0u);
L_805CDA2: cyc -= 2; if (fz) { pc = 0x805CDB0u; goto out; }
L_805CDA4: cyc -= 2; r14 = 0x80A1DA8u;
L_805CDA6: cyc -= 2; { u32 t = r14 + 3288; r14 = 0x805CDA9u; pc = t & ~1u; goto out; }
L_805CDA8: cyc -= 2; { pc = 0x805CDB6u; goto out; }
    pc = 0x805CDAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4474(void)
{
    REGS();
    switch (pc) {
    case 0x805CDB0u: goto L_805CDB0;
    case 0x805CDB2u: goto L_805CDB2;
    case 0x805CDB4u: goto L_805CDB4;
    case 0x805CDB6u: goto L_805CDB6;
    case 0x805CDB8u: goto L_805CDB8;
    case 0x805CDBAu: goto L_805CDBA;
    case 0x805CDBCu: goto L_805CDBC;
    case 0x805CDBEu: goto L_805CDBE;
    case 0x805CDC0u: goto L_805CDC0;
    case 0x805CDC2u: goto L_805CDC2;
    case 0x805CDC4u: goto L_805CDC4;
    default: goto bad;
    }
L_805CDB0: cyc -= 2; r0 = 0x72u; NZ(r0);
L_805CDB2: cyc -= 2; r14 = 0x80A1DB6u;
L_805CDB4: cyc -= 2; { u32 t = r14 + 3274; r14 = 0x805CDB7u; pc = t & ~1u; goto out; }
L_805CDB6: cyc -= 2; r0 = ldr16(r4 + 60);
L_805CDB8: cyc -= 2; CMP(r0, 0x0u);
L_805CDBA: cyc -= 2; if (fz) goto L_805CDC0;
L_805CDBC: cyc -= 2; r14 = 0x807BDC0u;
L_805CDBE: cyc -= 2; { u32 t = r14 + 2348; r14 = 0x805CDC1u; pc = t & ~1u; goto out; }
L_805CDC0: cyc -= 2; r14 = 0x805DDC4u;
L_805CDC2: cyc -= 2; { u32 t = r14 + 1092; r14 = 0x805CDC5u; pc = t & ~1u; goto out; }
L_805CDC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CDC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4475(void)
{
    REGS();
    switch (pc) {
    case 0x805CDC8u: goto L_805CDC8;
    case 0x805CDCAu: goto L_805CDCA;
    case 0x805CDCCu: goto L_805CDCC;
    case 0x805CDCEu: goto L_805CDCE;
    case 0x805CDD0u: goto L_805CDD0;
    case 0x805CDD2u: goto L_805CDD2;
    case 0x805CDD4u: goto L_805CDD4;
    case 0x805CDD6u: goto L_805CDD6;
    case 0x805CDD8u: goto L_805CDD8;
    default: goto bad;
    }
L_805CDC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805CDCA: cyc -= 2; r2 = 0x81084A4u;
L_805CDCC: cyc -= 2; r1 = rd8(r0 + 12);
L_805CDCE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805CDD0: cyc -= 2; ADDS(r1, r1, r2);
L_805CDD2: cyc -= 2; r1 = ldr32(r1 + 0);
L_805CDD4: cyc -= 2; r14 = 0x8000DD8u;
L_805CDD6: cyc -= 2; { u32 t = r14 + 356; r14 = 0x805CDD9u; pc = t & ~1u; goto out; }
L_805CDD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CDDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4476(void)
{
    REGS();
    switch (pc) {
    case 0x805CDE0u: goto L_805CDE0;
    case 0x805CDE2u: goto L_805CDE2;
    case 0x805CDE4u: goto L_805CDE4;
    case 0x805CDE6u: goto L_805CDE6;
    case 0x805CDE8u: goto L_805CDE8;
    case 0x805CDEAu: goto L_805CDEA;
    case 0x805CDECu: goto L_805CDEC;
    case 0x805CDEEu: goto L_805CDEE;
    case 0x805CDF0u: goto L_805CDF0;
    case 0x805CDF2u: goto L_805CDF2;
    case 0x805CDF4u: goto L_805CDF4;
    case 0x805CDF6u: goto L_805CDF6;
    case 0x805CDF8u: goto L_805CDF8;
    case 0x805CDFAu: goto L_805CDFA;
    case 0x805CDFCu: goto L_805CDFC;
    case 0x805CDFEu: goto L_805CDFE;
    case 0x805CE00u: goto L_805CE00;
    case 0x805CE02u: goto L_805CE02;
    case 0x805CE04u: goto L_805CE04;
    default: goto bad;
    }
L_805CDE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805CDE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805CDE4: cyc -= 2; r0 = ldr16(r4 + 62);
L_805CDE6: cyc -= 2; r14 = 0x807BDEAu;
L_805CDE8: cyc -= 2; { u32 t = r14 + 2078; r14 = 0x805CDEBu; pc = t & ~1u; goto out; }
L_805CDEA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805CDEC: cyc -= 2; w8(r4 + 12, r0);
L_805CDEE: cyc -= 2; r0 = rd8(r4 + 14);
L_805CDF0: cyc -= 2; CMP(r0, 0x0u);
L_805CDF2: cyc -= 2; if (!fz) goto L_805CDF8;
L_805CDF4: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_805CDF6: cyc -= 2; w8(r4 + 14, r0);
L_805CDF8: cyc -= 2; r0 = rd8(r4 + 14);
L_805CDFA: cyc -= 2; w8(r4 + 15, r0);
L_805CDFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805CDFE: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805CE00: cyc -= 2; r14 = 0x805DE04u;
L_805CE02: cyc -= 2; { u32 t = r14 + 36; r14 = 0x805CE05u; pc = t & ~1u; goto out; }
L_805CE04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CE06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4477(void)
{
    REGS();
    switch (pc) {
    case 0x805CE08u: goto L_805CE08;
    case 0x805CE0Au: goto L_805CE0A;
    case 0x805CE0Cu: goto L_805CE0C;
    case 0x805CE0Eu: goto L_805CE0E;
    case 0x805CE10u: goto L_805CE10;
    case 0x805CE12u: goto L_805CE12;
    case 0x805CE14u: goto L_805CE14;
    case 0x805CE16u: goto L_805CE16;
    case 0x805CE18u: goto L_805CE18;
    case 0x805CE1Au: goto L_805CE1A;
    case 0x805CE1Cu: goto L_805CE1C;
    case 0x805CE1Eu: goto L_805CE1E;
    case 0x805CE20u: goto L_805CE20;
    case 0x805CE22u: goto L_805CE22;
    case 0x805CE24u: goto L_805CE24;
    case 0x805CE26u: goto L_805CE26;
    case 0x805CE28u: goto L_805CE28;
    case 0x805CE2Au: goto L_805CE2A;
    case 0x805CE2Cu: goto L_805CE2C;
    case 0x805CE2Eu: goto L_805CE2E;
    case 0x805CE30u: goto L_805CE30;
    case 0x805CE32u: goto L_805CE32;
    case 0x805CE34u: goto L_805CE34;
    case 0x805CE36u: goto L_805CE36;
    case 0x805CE38u: goto L_805CE38;
    case 0x805CE3Au: goto L_805CE3A;
    case 0x805CE3Cu: goto L_805CE3C;
    case 0x805CE3Eu: goto L_805CE3E;
    case 0x805CE40u: goto L_805CE40;
    case 0x805CE42u: goto L_805CE42;
    case 0x805CE44u: goto L_805CE44;
    case 0x805CE46u: goto L_805CE46;
    case 0x805CE48u: goto L_805CE48;
    case 0x805CE4Au: goto L_805CE4A;
    case 0x805CE4Cu: goto L_805CE4C;
    case 0x805CE4Eu: goto L_805CE4E;
    case 0x805CE50u: goto L_805CE50;
    case 0x805CE52u: goto L_805CE52;
    case 0x805CE54u: goto L_805CE54;
    case 0x805CE56u: goto L_805CE56;
    case 0x805CE58u: goto L_805CE58;
    case 0x805CE5Au: goto L_805CE5A;
    case 0x805CE5Cu: goto L_805CE5C;
    case 0x805CE5Eu: goto L_805CE5E;
    case 0x805CE60u: goto L_805CE60;
    case 0x805CE62u: goto L_805CE62;
    default: goto bad;
    }
L_805CE08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805CE0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805CE0C: cyc -= 2; r0 = ldr16(r4 + 62);
L_805CE0E: cyc -= 2; r14 = 0x807BE12u;
L_805CE10: cyc -= 2; { u32 t = r14 + 2038; r14 = 0x805CE13u; pc = t & ~1u; goto out; }
L_805CE12: cyc -= 2; CMP(r0, 0x0u);
L_805CE14: cyc -= 2; if (fz) goto L_805CE1E;
L_805CE16: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805CE18: cyc -= 2; w8(r4 + 12, r0);
L_805CE1A: cyc -= 2; r0 = rd8(r4 + 15);
L_805CE1C: cyc -= 2; w8(r4 + 14, r0);
L_805CE1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805CE20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805CE22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805CE24: cyc -= 2; r0 = rd8(r4 + 14);
L_805CE26: cyc -= 2; CMP(r0, 0x0u);
L_805CE28: cyc -= 2; if (fz) goto L_805CE4E;
L_805CE2A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805CE2C: cyc -= 2; w8(r4 + 14, r0);
L_805CE2E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805CE30: cyc -= 2; CMP(r0, 0x0u);
L_805CE32: cyc -= 2; if (!fz) goto L_805CE62;
L_805CE34: cyc -= 2; r1 = 0x38u; NZ(r1);
L_805CE36: cyc -= 2; r0 = ldrsh(r4 + r1);
L_805CE38: cyc -= 2; r1 = 0x72u; NZ(r1);
L_805CE3A: cyc -= 2; CMP(r0, 0x0u);
L_805CE3C: cyc -= 2; if (fz) goto L_805CE40;
L_805CE3E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805CE40: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805CE42: cyc -= 2; r14 = 0x80A1E46u;
L_805CE44: cyc -= 2; { u32 t = r14 + 3130; r14 = 0x805CE47u; pc = t & ~1u; goto out; }
L_805CE46: cyc -= 2; r0 = ldr16(r4 + 60);
L_805CE48: cyc -= 2; r14 = 0x807BE4Cu;
L_805CE4A: cyc -= 2; { u32 t = r14 + 2208; r14 = 0x805CE4Du; pc = t & ~1u; goto out; }
L_805CE4C: cyc -= 2; goto L_805CE62;
L_805CE4E: cyc -= 2; r0 = ldr16(r4 + 62);
L_805CE50: cyc -= 2; r14 = 0x807BE54u;
L_805CE52: cyc -= 2; { u32 t = r14 + 1972; r14 = 0x805CE55u; pc = t & ~1u; goto out; }
L_805CE54: cyc -= 2; CMP(r0, 0x0u);
L_805CE56: cyc -= 2; if (!fz) goto L_805CE62;
L_805CE58: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805CE5A: cyc -= 2; w8(r4 + 12, r0);
L_805CE5C: cyc -= 2; r0 = ldr16(r4 + 60);
L_805CE5E: cyc -= 2; r14 = 0x807BE62u;
L_805CE60: cyc -= 2; { u32 t = r14 + 2314; r14 = 0x805CE63u; pc = t & ~1u; goto out; }
L_805CE62: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CE64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4478(void)
{
    REGS();
    switch (pc) {
    case 0x805CE64u: goto L_805CE64;
    case 0x805CE66u: goto L_805CE66;
    case 0x805CE68u: goto L_805CE68;
    case 0x805CE6Au: goto L_805CE6A;
    case 0x805CE6Cu: goto L_805CE6C;
    case 0x805CE6Eu: goto L_805CE6E;
    case 0x805CE70u: goto L_805CE70;
    case 0x805CE72u: goto L_805CE72;
    case 0x805CE74u: goto L_805CE74;
    case 0x805CE76u: goto L_805CE76;
    case 0x805CE78u: goto L_805CE78;
    case 0x805CE7Au: goto L_805CE7A;
    case 0x805CE7Cu: goto L_805CE7C;
    case 0x805CE7Eu: goto L_805CE7E;
    case 0x805CE80u: goto L_805CE80;
    default: goto bad;
    }
L_805CE64: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805CE66: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805CE68: cyc -= 2; CMP(r4, 0x0u);
L_805CE6A: cyc -= 2; if (!fz) { pc = 0x805CE90u; goto out; }
L_805CE6C: cyc -= 2; r0 = 0x2033A90u;
L_805CE6E: cyc -= 2; r1 = 0x88Cu;
L_805CE70: cyc -= 2; ADDS(r0, r0, r1);
L_805CE72: cyc -= 2; r0 = ldr32(r0 + 0);
L_805CE74: cyc -= 2; r1 = 0x805CF0Du;
L_805CE76: cyc -= 2; CMP(r0, r1);
L_805CE78: cyc -= 2; if (fz) { pc = 0x805CEFAu; goto out; }
L_805CE7A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805CE7C: cyc -= 2; r14 = 0x8000E80u;
L_805CE7E: cyc -= 2; { u32 t = r14 + 188; r14 = 0x805CE81u; pc = t & ~1u; goto out; }
L_805CE80: cyc -= 2; { pc = 0x805CEFAu; goto out; }
    pc = 0x805CE82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4479(void)
{
    REGS();
    switch (pc) {
    case 0x805CE90u: goto L_805CE90;
    case 0x805CE92u: goto L_805CE92;
    case 0x805CE94u: goto L_805CE94;
    case 0x805CE96u: goto L_805CE96;
    case 0x805CE98u: goto L_805CE98;
    case 0x805CE9Au: goto L_805CE9A;
    case 0x805CE9Cu: goto L_805CE9C;
    case 0x805CE9Eu: goto L_805CE9E;
    case 0x805CEA0u: goto L_805CEA0;
    case 0x805CEA2u: goto L_805CEA2;
    case 0x805CEA4u: goto L_805CEA4;
    case 0x805CEA6u: goto L_805CEA6;
    case 0x805CEA8u: goto L_805CEA8;
    case 0x805CEAAu: goto L_805CEAA;
    case 0x805CEACu: goto L_805CEAC;
    case 0x805CEAEu: goto L_805CEAE;
    case 0x805CEB0u: goto L_805CEB0;
    case 0x805CEB2u: goto L_805CEB2;
    case 0x805CEB4u: goto L_805CEB4;
    case 0x805CEB6u: goto L_805CEB6;
    case 0x805CEB8u: goto L_805CEB8;
    case 0x805CEBAu: goto L_805CEBA;
    case 0x805CEBCu: goto L_805CEBC;
    case 0x805CEBEu: goto L_805CEBE;
    case 0x805CEC0u: goto L_805CEC0;
    default: goto bad;
    }
L_805CE90: cyc -= 2; r0 = rd8(r4 + 12);
L_805CE92: cyc -= 2; CMP(r0, 0x0u);
L_805CE94: cyc -= 2; if (!fz) { pc = 0x805CED6u; goto out; }
L_805CE96: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805CE98: cyc -= 2; w8(r4 + 12, r0);
L_805CE9A: cyc -= 2; r1 = rd8(r4 + 16);
L_805CE9C: cyc -= 2; r0 = 0x20u; NZ(r0);
L_805CE9E: cyc -= 2; r0 |= r1; NZ(r0);
L_805CEA0: cyc -= 2; w8(r4 + 16, r0);
L_805CEA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805CEA4: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805CEA6: cyc -= 2; r14 = 0x805CEAAu;
L_805CEA8: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x805CEABu; pc = t & ~1u; goto out; }
L_805CEAA: cyc -= 2; r0 = 0x2033A90u;
L_805CEAC: cyc -= 2; r2 = 0x88Cu;
L_805CEAE: cyc -= 2; ADDS(r0, r0, r2);
L_805CEB0: cyc -= 2; r0 = ldr32(r0 + 0);
L_805CEB2: cyc -= 2; CMP(r0, 0x0u);
L_805CEB4: cyc -= 2; if (!fz) { pc = 0x805CED0u; goto out; }
L_805CEB6: cyc -= 2; r1 = 0x805CF0Du;
L_805CEB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805CEBA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805CEBC: cyc -= 2; r14 = 0x8051EC0u;
L_805CEBE: cyc -= 2; { u32 t = r14 + 2636; r14 = 0x805CEC1u; pc = t & ~1u; goto out; }
L_805CEC0: cyc -= 2; { pc = 0x805CEFAu; goto out; }
    pc = 0x805CEC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4480(void)
{
    REGS();
    switch (pc) {
    case 0x805CED0u: goto L_805CED0;
    case 0x805CED2u: goto L_805CED2;
    case 0x805CED4u: goto L_805CED4;
    case 0x805CED6u: goto L_805CED6;
    case 0x805CED8u: goto L_805CED8;
    case 0x805CEDAu: goto L_805CEDA;
    case 0x805CEDCu: goto L_805CEDC;
    case 0x805CEDEu: goto L_805CEDE;
    case 0x805CEE0u: goto L_805CEE0;
    case 0x805CEE2u: goto L_805CEE2;
    case 0x805CEE4u: goto L_805CEE4;
    case 0x805CEE6u: goto L_805CEE6;
    case 0x805CEE8u: goto L_805CEE8;
    case 0x805CEEAu: goto L_805CEEA;
    case 0x805CEECu: goto L_805CEEC;
    case 0x805CEEEu: goto L_805CEEE;
    case 0x805CEF0u: goto L_805CEF0;
    case 0x805CEF2u: goto L_805CEF2;
    case 0x805CEF4u: goto L_805CEF4;
    case 0x805CEF6u: goto L_805CEF6;
    case 0x805CEF8u: goto L_805CEF8;
    case 0x805CEFAu: goto L_805CEFA;
    default: goto bad;
    }
L_805CED0: cyc -= 2; r14 = 0x805DED4u;
L_805CED2: cyc -= 2; { u32 t = r14 + 820; r14 = 0x805CED5u; pc = t & ~1u; goto out; }
L_805CED4: cyc -= 2; goto L_805CEFA;
L_805CED6: cyc -= 2; r1 = 0x3000BF0u;
L_805CED8: cyc -= 2; r0 = ldr32(r1 + 40);
L_805CEDA: cyc -= 2; r3 = 0xFFFFC000u;
L_805CEDC: cyc -= 2; ADDS(r0, r0, r3);
L_805CEDE: cyc -= 2; w32(r1 + 40, r0);
L_805CEE0: cyc -= 2; r0 = ldr32(r1 + 44);
L_805CEE2: cyc -= 2; r2 = 0xFFFFE000u;
L_805CEE4: cyc -= 2; ADDS(r0, r0, r2);
L_805CEE6: cyc -= 2; w32(r1 + 44, r0);
L_805CEE8: cyc -= 2; r2 = 0x3000F50u;
L_805CEEA: cyc -= 2; r0 = ldr16(r1 + 42);
L_805CEEC: cyc -= 2; r3 = ldr16(r1 + 10);
L_805CEEE: cyc -= 2; ADDS(r0, r0, r3);
L_805CEF0: cyc -= 2; w16(r2 + 46, r0);
L_805CEF2: cyc -= 2; r0 = ldr16(r1 + 46);
L_805CEF4: cyc -= 2; r1 = ldr16(r1 + 12);
L_805CEF6: cyc -= 2; ADDS(r0, r0, r1);
L_805CEF8: cyc -= 2; w16(r2 + 48, r0);
L_805CEFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CEFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4481(void)
{
    REGS();
    switch (pc) {
    case 0x805CF0Cu: goto L_805CF0C;
    case 0x805CF0Eu: goto L_805CF0E;
    case 0x805CF10u: goto L_805CF10;
    case 0x805CF12u: goto L_805CF12;
    case 0x805CF14u: goto L_805CF14;
    case 0x805CF16u: goto L_805CF16;
    case 0x805CF18u: goto L_805CF18;
    case 0x805CF1Au: goto L_805CF1A;
    case 0x805CF1Cu: goto L_805CF1C;
    case 0x805CF1Eu: goto L_805CF1E;
    case 0x805CF20u: goto L_805CF20;
    case 0x805CF22u: goto L_805CF22;
    case 0x805CF24u: goto L_805CF24;
    case 0x805CF26u: goto L_805CF26;
    case 0x805CF28u: goto L_805CF28;
    case 0x805CF2Au: goto L_805CF2A;
    case 0x805CF2Cu: goto L_805CF2C;
    case 0x805CF2Eu: goto L_805CF2E;
    case 0x805CF30u: goto L_805CF30;
    case 0x805CF32u: goto L_805CF32;
    case 0x805CF34u: goto L_805CF34;
    case 0x805CF36u: goto L_805CF36;
    case 0x805CF38u: goto L_805CF38;
    default: goto bad;
    }
L_805CF0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805CF0E: cyc -= 2; r0 = 0x4Cu; NZ(r0);
L_805CF10: cyc -= 2; r14 = 0x801CF14u;
L_805CF12: cyc -= 2; { u32 t = r14 + 2320; r14 = 0x805CF15u; pc = t & ~1u; goto out; }
L_805CF14: cyc -= 2; r2 = 0x3000F50u;
L_805CF16: cyc -= 2; r0 = 0x1E07u;
L_805CF18: cyc -= 2; w16(r2 + 44, r0);
L_805CF1A: cyc -= 2; r1 = ldr16(r2 + 0);
L_805CF1C: cyc -= 2; r3 = 0x80u; NZ(r3);
L_805CF1E: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_805CF20: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805CF22: cyc -= 2; r0 |= r1; NZ(r0);
L_805CF24: cyc -= 2; w16(r2 + 0, r0);
L_805CF26: cyc -= 2; r1 = 0x3000BF0u;
L_805CF28: cyc -= 2; r0 = ldr16(r1 + 42);
L_805CF2A: cyc -= 2; r3 = ldr16(r1 + 10);
L_805CF2C: cyc -= 2; ADDS(r0, r0, r3);
L_805CF2E: cyc -= 2; w16(r2 + 46, r0);
L_805CF30: cyc -= 2; r0 = ldr16(r1 + 46);
L_805CF32: cyc -= 2; r1 = ldr16(r1 + 12);
L_805CF34: cyc -= 2; ADDS(r0, r0, r1);
L_805CF36: cyc -= 2; w16(r2 + 48, r0);
L_805CF38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CF3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4482(void)
{
    REGS();
    switch (pc) {
    case 0x805CF48u: goto L_805CF48;
    case 0x805CF4Au: goto L_805CF4A;
    case 0x805CF4Cu: goto L_805CF4C;
    case 0x805CF4Eu: goto L_805CF4E;
    case 0x805CF50u: goto L_805CF50;
    case 0x805CF52u: goto L_805CF52;
    case 0x805CF54u: goto L_805CF54;
    case 0x805CF56u: goto L_805CF56;
    case 0x805CF58u: goto L_805CF58;
    case 0x805CF5Au: goto L_805CF5A;
    case 0x805CF5Cu: goto L_805CF5C;
    case 0x805CF5Eu: goto L_805CF5E;
    case 0x805CF60u: goto L_805CF60;
    case 0x805CF62u: goto L_805CF62;
    case 0x805CF64u: goto L_805CF64;
    case 0x805CF66u: goto L_805CF66;
    case 0x805CF68u: goto L_805CF68;
    case 0x805CF6Au: goto L_805CF6A;
    case 0x805CF6Cu: goto L_805CF6C;
    case 0x805CF6Eu: goto L_805CF6E;
    case 0x805CF70u: goto L_805CF70;
    case 0x805CF72u: goto L_805CF72;
    case 0x805CF74u: goto L_805CF74;
    case 0x805CF76u: goto L_805CF76;
    case 0x805CF78u: goto L_805CF78;
    case 0x805CF7Au: goto L_805CF7A;
    case 0x805CF7Cu: goto L_805CF7C;
    case 0x805CF7Eu: goto L_805CF7E;
    case 0x805CF80u: goto L_805CF80;
    case 0x805CF82u: goto L_805CF82;
    case 0x805CF84u: goto L_805CF84;
    case 0x805CF86u: goto L_805CF86;
    case 0x805CF88u: goto L_805CF88;
    case 0x805CF8Au: goto L_805CF8A;
    case 0x805CF8Cu: goto L_805CF8C;
    case 0x805CF8Eu: goto L_805CF8E;
    case 0x805CF90u: goto L_805CF90;
    case 0x805CF92u: goto L_805CF92;
    case 0x805CF94u: goto L_805CF94;
    case 0x805CF96u: goto L_805CF96;
    case 0x805CF98u: goto L_805CF98;
    case 0x805CF9Au: goto L_805CF9A;
    case 0x805CF9Cu: goto L_805CF9C;
    case 0x805CF9Eu: goto L_805CF9E;
    case 0x805CFA0u: goto L_805CFA0;
    case 0x805CFA2u: goto L_805CFA2;
    case 0x805CFA4u: goto L_805CFA4;
    case 0x805CFA6u: goto L_805CFA6;
    case 0x805CFA8u: goto L_805CFA8;
    case 0x805CFAAu: goto L_805CFAA;
    case 0x805CFACu: goto L_805CFAC;
    case 0x805CFAEu: goto L_805CFAE;
    case 0x805CFB0u: goto L_805CFB0;
    case 0x805CFB2u: goto L_805CFB2;
    default: goto bad;
    }
L_805CF48: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805CF4A: cyc -= 2; r7 = r9;
L_805CF4C: cyc -= 2; r6 = r8_;
L_805CF4E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_805CF50: cyc -= 2; ADDS(r6, r0, 0x0u);
L_805CF52: cyc -= 2; r0 = rd8(r6 + 12);
L_805CF54: cyc -= 2; CMP(r0, 0x1u);
L_805CF56: cyc -= 2; if (fz) { pc = 0x805CFBCu; goto out; }
L_805CF58: cyc -= 2; CMP(r0, 0x1u);
L_805CF5A: cyc -= 2; if (!fz && fn == fv) goto L_805CF62;
L_805CF5C: cyc -= 2; CMP(r0, 0x0u);
L_805CF5E: cyc -= 2; if (fz) goto L_805CF6E;
L_805CF60: cyc -= 2; { pc = 0x805D0C4u; goto out; }
L_805CF62: cyc -= 2; CMP(r0, 0x2u);
L_805CF64: cyc -= 2; if (fz) { pc = 0x805D040u; goto out; }
L_805CF66: cyc -= 2; CMP(r0, 0x3u);
L_805CF68: cyc -= 2; if (!fz) goto L_805CF6C;
L_805CF6A: cyc -= 2; { pc = 0x805D0A0u; goto out; }
L_805CF6C: cyc -= 2; { pc = 0x805D0C4u; goto out; }
L_805CF6E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805CF70: cyc -= 2; w8(r6 + 12, r0);
L_805CF72: cyc -= 2; r0 = rd8(r6 + 14);
L_805CF74: cyc -= 2; w8(r6 + 15, r0);
L_805CF76: cyc -= 2; r1 = ldr16(r6 + 56);
L_805CF78: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_805CF7A: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
L_805CF7C: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_805CF7E: cyc -= 2; r1 &= r3; NZ(r1);
L_805CF80: cyc -= 2; r0 = ldr16(r6 + 58);
L_805CF82: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_805CF84: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
L_805CF86: cyc -= 2; r0 &= r3; NZ(r0);
L_805CF88: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805CF8A: cyc -= 2; r1 |= r0; NZ(r1);
L_805CF8C: cyc -= 2; w16(r6 + 40, r1);
L_805CF8E: cyc -= 2; r4 = 0x3001160u;
L_805CF90: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_805CF92: cyc -= 2; r1 = ldrsh(r4 + r0);
L_805CF94: cyc -= 2; r2 = 0x3000BF0u;
L_805CF96: cyc -= 2; r0 = ldr16(r2 + 6);
L_805CF98: cyc -= 2; SUBS(r1, r1, r0);
L_805CF9A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_805CF9C: cyc -= 2; r1 &= r3; NZ(r1);
L_805CF9E: cyc -= 2; r5 = 0x32u; NZ(r5);
L_805CFA0: cyc -= 2; r0 = ldrsh(r4 + r5);
L_805CFA2: cyc -= 2; r2 = ldr16(r2 + 8);
L_805CFA4: cyc -= 2; SUBS(r0, r0, r2);
L_805CFA6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_805CFA8: cyc -= 2; r0 &= r3; NZ(r0);
L_805CFAA: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805CFAC: cyc -= 2; r1 |= r0; NZ(r1);
L_805CFAE: cyc -= 2; w16(r6 + 46, r1);
L_805CFB0: cyc -= 2; w16(r6 + 44, r1);
L_805CFB2: cyc -= 2; { pc = 0x805D0C4u; goto out; }
    pc = 0x805CFB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4483(void)
{
    REGS();
    switch (pc) {
    case 0x805CFBCu: goto L_805CFBC;
    case 0x805CFBEu: goto L_805CFBE;
    case 0x805CFC0u: goto L_805CFC0;
    case 0x805CFC2u: goto L_805CFC2;
    case 0x805CFC4u: goto L_805CFC4;
    case 0x805CFC6u: goto L_805CFC6;
    case 0x805CFC8u: goto L_805CFC8;
    case 0x805CFCAu: goto L_805CFCA;
    case 0x805CFCCu: goto L_805CFCC;
    case 0x805CFCEu: goto L_805CFCE;
    case 0x805CFD0u: goto L_805CFD0;
    case 0x805CFD2u: goto L_805CFD2;
    case 0x805CFD4u: goto L_805CFD4;
    case 0x805CFD6u: goto L_805CFD6;
    case 0x805CFD8u: goto L_805CFD8;
    case 0x805CFDAu: goto L_805CFDA;
    case 0x805CFDCu: goto L_805CFDC;
    case 0x805CFDEu: goto L_805CFDE;
    case 0x805CFE0u: goto L_805CFE0;
    case 0x805CFE2u: goto L_805CFE2;
    case 0x805CFE4u: goto L_805CFE4;
    case 0x805CFE6u: goto L_805CFE6;
    case 0x805CFE8u: goto L_805CFE8;
    case 0x805CFEAu: goto L_805CFEA;
    case 0x805CFECu: goto L_805CFEC;
    case 0x805CFEEu: goto L_805CFEE;
    case 0x805CFF0u: goto L_805CFF0;
    case 0x805CFF2u: goto L_805CFF2;
    case 0x805CFF4u: goto L_805CFF4;
    case 0x805CFF6u: goto L_805CFF6;
    case 0x805CFF8u: goto L_805CFF8;
    case 0x805CFFAu: goto L_805CFFA;
    case 0x805CFFCu: goto L_805CFFC;
    case 0x805CFFEu: goto L_805CFFE;
    case 0x805D000u: goto L_805D000;
    default: goto bad;
    }
L_805CFBC: cyc -= 2; r4 = 0x3001160u;
L_805CFBE: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_805CFC0: cyc -= 2; r0 = ldrsh(r4 + r1);
L_805CFC2: cyc -= 2; r3 = 0x3000BF0u;
L_805CFC4: cyc -= 2; r1 = ldr16(r3 + 6);
L_805CFC6: cyc -= 2; SUBS(r0, r0, r1);
L_805CFC8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
L_805CFCA: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_805CFCC: cyc -= 2; r5 &= r2; NZ(r5);
L_805CFCE: cyc -= 2; r1 = 0x32u; NZ(r1);
L_805CFD0: cyc -= 2; r0 = ldrsh(r4 + r1);
L_805CFD2: cyc -= 2; r1 = ldr16(r3 + 8);
L_805CFD4: cyc -= 2; SUBS(r0, r0, r1);
L_805CFD6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_805CFD8: cyc -= 2; r0 &= r2; NZ(r0);
L_805CFDA: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805CFDC: cyc -= 2; r5 |= r0; NZ(r5);
L_805CFDE: cyc -= 2; w16(r6 + 46, r5);
L_805CFE0: cyc -= 2; r2 = ldr16(r6 + 44);
L_805CFE2: cyc -= 2; CMP(r5, r2);
L_805CFE4: cyc -= 2; if (fz) { pc = 0x805D040u; goto out; }
L_805CFE6: cyc -= 2; w16(r6 + 44, r5);
L_805CFE8: cyc -= 2; r0 = ldr16(r6 + 46);
L_805CFEA: cyc -= 2; r1 = rd8(r6 + 11);
L_805CFEC: cyc -= 2; r14 = 0x7FFFFF0u;
L_805CFEE: cyc -= 2; { u32 t = r14 + 776; r14 = 0x805CFF1u; pc = t & ~1u; goto out; }
L_805CFF0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805CFF2: cyc -= 2; r3 = 0x317u;
L_805CFF4: cyc -= 2; CMP(r1, r3);
L_805CFF6: cyc -= 2; if (fz) { pc = 0x805D010u; goto out; }
L_805CFF8: cyc -= 2; r0 = 0xC6u; NZ(r0);
L_805CFFA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805CFFC: cyc -= 2; CMP(r1, r0);
L_805CFFE: cyc -= 2; if (fz) { pc = 0x805D01Cu; goto out; }
L_805D000: cyc -= 2; { pc = 0x805D040u; goto out; }
    pc = 0x805D002u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4484(void)
{
    REGS();
    switch (pc) {
    case 0x805D010u: goto L_805D010;
    case 0x805D012u: goto L_805D012;
    case 0x805D014u: goto L_805D014;
    case 0x805D016u: goto L_805D016;
    case 0x805D018u: goto L_805D018;
    case 0x805D01Au: goto L_805D01A;
    case 0x805D01Cu: goto L_805D01C;
    case 0x805D01Eu: goto L_805D01E;
    case 0x805D020u: goto L_805D020;
    case 0x805D022u: goto L_805D022;
    case 0x805D024u: goto L_805D024;
    case 0x805D026u: goto L_805D026;
    case 0x805D028u: goto L_805D028;
    case 0x805D02Au: goto L_805D02A;
    case 0x805D02Cu: goto L_805D02C;
    case 0x805D02Eu: goto L_805D02E;
    case 0x805D030u: goto L_805D030;
    case 0x805D032u: goto L_805D032;
    case 0x805D034u: goto L_805D034;
    case 0x805D036u: goto L_805D036;
    case 0x805D038u: goto L_805D038;
    case 0x805D03Au: goto L_805D03A;
    case 0x805D03Cu: goto L_805D03C;
    case 0x805D03Eu: goto L_805D03E;
    case 0x805D040u: goto L_805D040;
    case 0x805D042u: goto L_805D042;
    case 0x805D044u: goto L_805D044;
    case 0x805D046u: goto L_805D046;
    case 0x805D048u: goto L_805D048;
    case 0x805D04Au: goto L_805D04A;
    case 0x805D04Cu: goto L_805D04C;
    case 0x805D04Eu: goto L_805D04E;
    case 0x805D050u: goto L_805D050;
    case 0x805D052u: goto L_805D052;
    case 0x805D054u: goto L_805D054;
    case 0x805D056u: goto L_805D056;
    case 0x805D058u: goto L_805D058;
    case 0x805D05Au: goto L_805D05A;
    case 0x805D05Cu: goto L_805D05C;
    case 0x805D05Eu: goto L_805D05E;
    case 0x805D060u: goto L_805D060;
    case 0x805D062u: goto L_805D062;
    case 0x805D064u: goto L_805D064;
    case 0x805D066u: goto L_805D066;
    case 0x805D068u: goto L_805D068;
    case 0x805D06Au: goto L_805D06A;
    case 0x805D06Cu: goto L_805D06C;
    case 0x805D06Eu: goto L_805D06E;
    case 0x805D070u: goto L_805D070;
    case 0x805D072u: goto L_805D072;
    case 0x805D074u: goto L_805D074;
    case 0x805D076u: goto L_805D076;
    case 0x805D078u: goto L_805D078;
    case 0x805D07Au: goto L_805D07A;
    case 0x805D07Cu: goto L_805D07C;
    case 0x805D07Eu: goto L_805D07E;
    case 0x805D080u: goto L_805D080;
    case 0x805D082u: goto L_805D082;
    case 0x805D084u: goto L_805D084;
    case 0x805D086u: goto L_805D086;
    case 0x805D088u: goto L_805D088;
    case 0x805D08Au: goto L_805D08A;
    case 0x805D08Cu: goto L_805D08C;
    case 0x805D08Eu: goto L_805D08E;
    case 0x805D090u: goto L_805D090;
    case 0x805D092u: goto L_805D092;
    case 0x805D094u: goto L_805D094;
    case 0x805D096u: goto L_805D096;
    case 0x805D098u: goto L_805D098;
    case 0x805D09Au: goto L_805D09A;
    case 0x805D09Cu: goto L_805D09C;
    case 0x805D09Eu: goto L_805D09E;
    case 0x805D0A0u: goto L_805D0A0;
    case 0x805D0A2u: goto L_805D0A2;
    case 0x805D0A4u: goto L_805D0A4;
    case 0x805D0A6u: goto L_805D0A6;
    case 0x805D0A8u: goto L_805D0A8;
    case 0x805D0AAu: goto L_805D0AA;
    case 0x805D0ACu: goto L_805D0AC;
    case 0x805D0AEu: goto L_805D0AE;
    case 0x805D0B0u: goto L_805D0B0;
    case 0x805D0B2u: goto L_805D0B2;
    case 0x805D0B4u: goto L_805D0B4;
    case 0x805D0B6u: goto L_805D0B6;
    case 0x805D0B8u: goto L_805D0B8;
    case 0x805D0BAu: goto L_805D0BA;
    case 0x805D0BCu: goto L_805D0BC;
    case 0x805D0BEu: goto L_805D0BE;
    case 0x805D0C0u: goto L_805D0C0;
    case 0x805D0C2u: goto L_805D0C2;
    case 0x805D0C4u: goto L_805D0C4;
    case 0x805D0C6u: goto L_805D0C6;
    case 0x805D0C8u: goto L_805D0C8;
    case 0x805D0CAu: goto L_805D0CA;
    default: goto bad;
    }
L_805D010: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805D012: cyc -= 2; w8(r6 + 12, r0);
L_805D014: cyc -= 2; r0 = 0x6Du; NZ(r0);
L_805D016: cyc -= 2; r14 = 0x80A201Au;
L_805D018: cyc -= 2; { u32 t = r14 + 2662; r14 = 0x805D01Bu; pc = t & ~1u; goto out; }
L_805D01A: cyc -= 2; goto L_805D040;
L_805D01C: cyc -= 2; r1 = ldr16(r6 + 46);
L_805D01E: cyc -= 2; r2 = rd8(r6 + 11);
L_805D020: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805D022: cyc -= 2; r14 = 0x807B026u;
L_805D024: cyc -= 2; { u32 t = r14 + 470; r14 = 0x805D027u; pc = t & ~1u; goto out; }
L_805D026: cyc -= 2; r0 = 0x6Bu; NZ(r0);
L_805D028: cyc -= 2; r14 = 0x80A202Cu;
L_805D02A: cyc -= 2; { u32 t = r14 + 2644; r14 = 0x805D02Du; pc = t & ~1u; goto out; }
L_805D02C: cyc -= 2; r0 = rd8(r6 + 14);
L_805D02E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805D030: cyc -= 2; w8(r6 + 14, r0);
L_805D032: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805D034: cyc -= 2; CMP(r0, 0x0u);
L_805D036: cyc -= 2; if (!fz) goto L_805D040;
L_805D038: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805D03A: cyc -= 2; w8(r6 + 12, r0);
L_805D03C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_805D03E: cyc -= 2; w8(r6 + 14, r0);
L_805D040: cyc -= 2; r0 = ldr16(r6 + 62);
L_805D042: cyc -= 2; CMP(r0, 0x0u);
L_805D044: cyc -= 2; if (fz) goto L_805D0C4;
L_805D046: cyc -= 2; r14 = 0x807C04Au;
L_805D048: cyc -= 2; { u32 t = r14 + 1470; r14 = 0x805D04Bu; pc = t & ~1u; goto out; }
L_805D04A: cyc -= 2; CMP(r0, 0x0u);
L_805D04C: cyc -= 2; if (fz) goto L_805D0C4;
L_805D04E: cyc -= 2; r0 = ldr16(r6 + 62);
L_805D050: cyc -= 2; r14 = 0x807C054u;
L_805D052: cyc -= 2; { u32 t = r14 + 1816; r14 = 0x805D055u; pc = t & ~1u; goto out; }
L_805D054: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805D056: cyc -= 2; w8(r6 + 12, r0);
L_805D058: cyc -= 2; r0 = rd8(r6 + 15);
L_805D05A: cyc -= 2; w8(r6 + 14, r0);
L_805D05C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805D05E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805D060: cyc -= 2; ADDS(r0, r0, 0x37u);
L_805D062: cyc -= 2; r9 = r0;
L_805D064: cyc -= 2; r5 = rd8(r0 + 0);
L_805D066: cyc -= 2; CMP(r1, r5);
L_805D068: cyc -= 2; if (fc) goto L_805D0C4;
L_805D06A: cyc -= 2; r0 = 0x36u; NZ(r0);
L_805D06C: cyc -= 2; ADDS(r0, r0, r6);
L_805D06E: cyc -= 2; r8_ = r0;
L_805D070: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805D072: cyc -= 2; r2 = ldr16(r6 + 40);
L_805D074: cyc -= 2; ADDS(r5, r0, r2);
L_805D076: cyc -= 2; r4 = 0x0u; NZ(r4);
L_805D078: cyc -= 2; ADDS(r7, r1, 0x1u);
L_805D07A: cyc -= 2; r0 = r8_;
L_805D07C: cyc -= 2; r0 = rd8(r0 + 0);
L_805D07E: cyc -= 2; CMP(r4, r0);
L_805D080: cyc -= 2; if (fc) goto L_805D094;
L_805D082: cyc -= 2; ADDS(r0, r5, r4);
L_805D084: cyc -= 2; r1 = rd8(r6 + 11);
L_805D086: cyc -= 2; r14 = 0x807B08Au;
L_805D088: cyc -= 2; { u32 t = r14 + 1062; r14 = 0x805D08Bu; pc = t & ~1u; goto out; }
L_805D08A: cyc -= 2; ADDS(r4, r4, 0x1u);
L_805D08C: cyc -= 2; r1 = r8_;
L_805D08E: cyc -= 2; r1 = rd8(r1 + 0);
L_805D090: cyc -= 2; CMP(r4, r1);
L_805D092: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805D082u; goto out; } goto L_805D082; }
L_805D094: cyc -= 2; ADDS(r1, r7, 0x0u);
L_805D096: cyc -= 2; r2 = r9;
L_805D098: cyc -= 2; r2 = rd8(r2 + 0);
L_805D09A: cyc -= 2; CMP(r1, r2);
L_805D09C: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805D070u; goto out; } goto L_805D070; }
L_805D09E: cyc -= 2; goto L_805D0C4;
L_805D0A0: cyc -= 2; r0 = rd8(r6 + 14);
L_805D0A2: cyc -= 2; CMP(r0, 0x0u);
L_805D0A4: cyc -= 2; if (fz) goto L_805D0C4;
L_805D0A6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805D0A8: cyc -= 2; w8(r6 + 14, r0);
L_805D0AA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805D0AC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_805D0AE: cyc -= 2; CMP(r0, 0x0u);
L_805D0B0: cyc -= 2; if (fz) goto L_805D0BE;
L_805D0B2: cyc -= 2; CMP(r0, 0x20u);
L_805D0B4: cyc -= 2; if (!fz) goto L_805D0C4;
L_805D0B6: cyc -= 2; r0 = ldr16(r6 + 60);
L_805D0B8: cyc -= 2; r14 = 0x807C0BCu;
L_805D0BA: cyc -= 2; { u32 t = r14 + 1584; r14 = 0x805D0BDu; pc = t & ~1u; goto out; }
L_805D0BC: cyc -= 2; goto L_805D0C4;
L_805D0BE: cyc -= 2; r0 = 0x72u; NZ(r0);
L_805D0C0: cyc -= 2; r14 = 0x80A20C4u;
L_805D0C2: cyc -= 2; { u32 t = r14 + 2492; r14 = 0x805D0C5u; pc = t & ~1u; goto out; }
L_805D0C4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_805D0C6: cyc -= 2; r8_ = r3;
L_805D0C8: cyc -= 2; r9 = r4;
L_805D0CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D0CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4485(void)
{
    REGS();
    switch (pc) {
    case 0x805D0CCu: goto L_805D0CC;
    case 0x805D0CEu: goto L_805D0CE;
    case 0x805D0D0u: goto L_805D0D0;
    case 0x805D0D2u: goto L_805D0D2;
    case 0x805D0D4u: goto L_805D0D4;
    case 0x805D0D6u: goto L_805D0D6;
    case 0x805D0D8u: goto L_805D0D8;
    case 0x805D0DAu: goto L_805D0DA;
    case 0x805D0DCu: goto L_805D0DC;
    case 0x805D0DEu: goto L_805D0DE;
    case 0x805D0E0u: goto L_805D0E0;
    case 0x805D0E2u: goto L_805D0E2;
    case 0x805D0E4u: goto L_805D0E4;
    case 0x805D0E6u: goto L_805D0E6;
    case 0x805D0E8u: goto L_805D0E8;
    case 0x805D0EAu: goto L_805D0EA;
    case 0x805D0ECu: goto L_805D0EC;
    case 0x805D0EEu: goto L_805D0EE;
    case 0x805D0F0u: goto L_805D0F0;
    case 0x805D0F2u: goto L_805D0F2;
    case 0x805D0F4u: goto L_805D0F4;
    case 0x805D0F6u: goto L_805D0F6;
    case 0x805D0F8u: goto L_805D0F8;
    case 0x805D0FAu: goto L_805D0FA;
    case 0x805D0FCu: goto L_805D0FC;
    case 0x805D0FEu: goto L_805D0FE;
    case 0x805D100u: goto L_805D100;
    case 0x805D102u: goto L_805D102;
    case 0x805D104u: goto L_805D104;
    case 0x805D106u: goto L_805D106;
    case 0x805D108u: goto L_805D108;
    case 0x805D10Au: goto L_805D10A;
    case 0x805D10Cu: goto L_805D10C;
    case 0x805D10Eu: goto L_805D10E;
    case 0x805D110u: goto L_805D110;
    case 0x805D112u: goto L_805D112;
    case 0x805D114u: goto L_805D114;
    case 0x805D116u: goto L_805D116;
    case 0x805D118u: goto L_805D118;
    case 0x805D11Au: goto L_805D11A;
    case 0x805D11Cu: goto L_805D11C;
    case 0x805D11Eu: goto L_805D11E;
    case 0x805D120u: goto L_805D120;
    case 0x805D122u: goto L_805D122;
    case 0x805D124u: goto L_805D124;
    case 0x805D126u: goto L_805D126;
    case 0x805D128u: goto L_805D128;
    case 0x805D12Au: goto L_805D12A;
    case 0x805D12Cu: goto L_805D12C;
    case 0x805D12Eu: goto L_805D12E;
    case 0x805D130u: goto L_805D130;
    case 0x805D132u: goto L_805D132;
    case 0x805D134u: goto L_805D134;
    case 0x805D136u: goto L_805D136;
    case 0x805D138u: goto L_805D138;
    case 0x805D13Au: goto L_805D13A;
    case 0x805D13Cu: goto L_805D13C;
    case 0x805D13Eu: goto L_805D13E;
    case 0x805D140u: goto L_805D140;
    case 0x805D142u: goto L_805D142;
    case 0x805D144u: goto L_805D144;
    case 0x805D146u: goto L_805D146;
    case 0x805D148u: goto L_805D148;
    case 0x805D14Au: goto L_805D14A;
    case 0x805D14Cu: goto L_805D14C;
    case 0x805D14Eu: goto L_805D14E;
    case 0x805D150u: goto L_805D150;
    case 0x805D152u: goto L_805D152;
    case 0x805D154u: goto L_805D154;
    case 0x805D156u: goto L_805D156;
    case 0x805D158u: goto L_805D158;
    case 0x805D15Au: goto L_805D15A;
    case 0x805D15Cu: goto L_805D15C;
    case 0x805D15Eu: goto L_805D15E;
    case 0x805D160u: goto L_805D160;
    case 0x805D162u: goto L_805D162;
    case 0x805D164u: goto L_805D164;
    case 0x805D166u: goto L_805D166;
    case 0x805D168u: goto L_805D168;
    case 0x805D16Au: goto L_805D16A;
    case 0x805D16Cu: goto L_805D16C;
    case 0x805D16Eu: goto L_805D16E;
    case 0x805D170u: goto L_805D170;
    case 0x805D172u: goto L_805D172;
    case 0x805D174u: goto L_805D174;
    case 0x805D176u: goto L_805D176;
    case 0x805D178u: goto L_805D178;
    case 0x805D17Au: goto L_805D17A;
    case 0x805D17Cu: goto L_805D17C;
    case 0x805D17Eu: goto L_805D17E;
    case 0x805D180u: goto L_805D180;
    case 0x805D182u: goto L_805D182;
    case 0x805D184u: goto L_805D184;
    case 0x805D186u: goto L_805D186;
    case 0x805D188u: goto L_805D188;
    case 0x805D18Au: goto L_805D18A;
    case 0x805D18Cu: goto L_805D18C;
    case 0x805D18Eu: goto L_805D18E;
    case 0x805D190u: goto L_805D190;
    case 0x805D192u: goto L_805D192;
    case 0x805D194u: goto L_805D194;
    case 0x805D196u: goto L_805D196;
    case 0x805D198u: goto L_805D198;
    case 0x805D19Au: goto L_805D19A;
    case 0x805D19Cu: goto L_805D19C;
    case 0x805D19Eu: goto L_805D19E;
    case 0x805D1A0u: goto L_805D1A0;
    case 0x805D1A2u: goto L_805D1A2;
    case 0x805D1A4u: goto L_805D1A4;
    case 0x805D1A6u: goto L_805D1A6;
    case 0x805D1A8u: goto L_805D1A8;
    case 0x805D1AAu: goto L_805D1AA;
    case 0x805D1ACu: goto L_805D1AC;
    case 0x805D1AEu: goto L_805D1AE;
    case 0x805D1B0u: goto L_805D1B0;
    case 0x805D1B2u: goto L_805D1B2;
    case 0x805D1B4u: goto L_805D1B4;
    case 0x805D1B6u: goto L_805D1B6;
    case 0x805D1B8u: goto L_805D1B8;
    case 0x805D1BAu: goto L_805D1BA;
    case 0x805D1BCu: goto L_805D1BC;
    case 0x805D1BEu: goto L_805D1BE;
    case 0x805D1C0u: goto L_805D1C0;
    case 0x805D1C2u: goto L_805D1C2;
    case 0x805D1C4u: goto L_805D1C4;
    case 0x805D1C6u: goto L_805D1C6;
    case 0x805D1C8u: goto L_805D1C8;
    case 0x805D1CAu: goto L_805D1CA;
    case 0x805D1CCu: goto L_805D1CC;
    case 0x805D1CEu: goto L_805D1CE;
    case 0x805D1D0u: goto L_805D1D0;
    case 0x805D1D2u: goto L_805D1D2;
    case 0x805D1D4u: goto L_805D1D4;
    case 0x805D1D6u: goto L_805D1D6;
    case 0x805D1D8u: goto L_805D1D8;
    case 0x805D1DAu: goto L_805D1DA;
    case 0x805D1DCu: goto L_805D1DC;
    case 0x805D1DEu: goto L_805D1DE;
    case 0x805D1E0u: goto L_805D1E0;
    case 0x805D1E2u: goto L_805D1E2;
    case 0x805D1E4u: goto L_805D1E4;
    case 0x805D1E6u: goto L_805D1E6;
    case 0x805D1E8u: goto L_805D1E8;
    case 0x805D1EAu: goto L_805D1EA;
    case 0x805D1ECu: goto L_805D1EC;
    case 0x805D1EEu: goto L_805D1EE;
    case 0x805D1F0u: goto L_805D1F0;
    case 0x805D1F2u: goto L_805D1F2;
    case 0x805D1F4u: goto L_805D1F4;
    case 0x805D1F6u: goto L_805D1F6;
    case 0x805D1F8u: goto L_805D1F8;
    case 0x805D1FAu: goto L_805D1FA;
    case 0x805D1FCu: goto L_805D1FC;
    case 0x805D1FEu: goto L_805D1FE;
    case 0x805D200u: goto L_805D200;
    case 0x805D202u: goto L_805D202;
    case 0x805D204u: goto L_805D204;
    case 0x805D206u: goto L_805D206;
    case 0x805D208u: goto L_805D208;
    case 0x805D20Au: goto L_805D20A;
    case 0x805D20Cu: goto L_805D20C;
    case 0x805D20Eu: goto L_805D20E;
    case 0x805D210u: goto L_805D210;
    case 0x805D212u: goto L_805D212;
    case 0x805D214u: goto L_805D214;
    case 0x805D216u: goto L_805D216;
    case 0x805D218u: goto L_805D218;
    case 0x805D21Au: goto L_805D21A;
    case 0x805D21Cu: goto L_805D21C;
    case 0x805D21Eu: goto L_805D21E;
    case 0x805D220u: goto L_805D220;
    case 0x805D222u: goto L_805D222;
    case 0x805D224u: goto L_805D224;
    case 0x805D226u: goto L_805D226;
    case 0x805D228u: goto L_805D228;
    case 0x805D22Au: goto L_805D22A;
    case 0x805D22Cu: goto L_805D22C;
    case 0x805D22Eu: goto L_805D22E;
    case 0x805D230u: goto L_805D230;
    case 0x805D232u: goto L_805D232;
    case 0x805D234u: goto L_805D234;
    case 0x805D236u: goto L_805D236;
    default: goto bad;
    }
L_805D0CC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805D0CE: cyc -= 2; r7 = r9;
L_805D0D0: cyc -= 2; r6 = r8_;
L_805D0D2: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_805D0D4: cyc -= 2; ADDS(r6, r0, 0x0u);
L_805D0D6: cyc -= 2; r0 = rd8(r6 + 12);
L_805D0D8: cyc -= 2; CMP(r0, 0x0u);
L_805D0DA: cyc -= 2; if (fz) goto L_805D0DE;
L_805D0DC: cyc -= 2; goto L_805D204;
L_805D0DE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805D0E0: cyc -= 2; w8(r6 + 12, r0);
L_805D0E2: cyc -= 2; r0 = 0x42u; NZ(r0);
L_805D0E4: cyc -= 2; r14 = 0x807C0E8u;
L_805D0E6: cyc -= 2; { u32 t = r14 + 1388; r14 = 0x805D0E9u; pc = t & ~1u; goto out; }
L_805D0E8: cyc -= 2; CMP(r0, 0x0u);
L_805D0EA: cyc -= 2; if (fz) goto L_805D180;
L_805D0EC: cyc -= 2; r0 = 0x43u; NZ(r0);
L_805D0EE: cyc -= 2; r14 = 0x807C0F2u;
L_805D0F0: cyc -= 2; { u32 t = r14 + 1378; r14 = 0x805D0F3u; pc = t & ~1u; goto out; }
L_805D0F2: cyc -= 2; CMP(r0, 0x0u);
L_805D0F4: cyc -= 2; if (fz) goto L_805D180;
L_805D0F6: cyc -= 2; r0 = 0x44u; NZ(r0);
L_805D0F8: cyc -= 2; r14 = 0x807C0FCu;
L_805D0FA: cyc -= 2; { u32 t = r14 + 1368; r14 = 0x805D0FDu; pc = t & ~1u; goto out; }
L_805D0FC: cyc -= 2; CMP(r0, 0x0u);
L_805D0FE: cyc -= 2; if (fz) goto L_805D180;
L_805D100: cyc -= 2; r0 = 0x3Eu; NZ(r0);
L_805D102: cyc -= 2; r14 = 0x807C106u;
L_805D104: cyc -= 2; { u32 t = r14 + 1358; r14 = 0x805D107u; pc = t & ~1u; goto out; }
L_805D106: cyc -= 2; CMP(r0, 0x0u);
L_805D108: cyc -= 2; if (!fz) goto L_805D11C;
L_805D10A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805D10C: cyc -= 2; r14 = 0x807C110u;
L_805D10E: cyc -= 2; { u32 t = r14 + 1348; r14 = 0x805D111u; pc = t & ~1u; goto out; }
L_805D110: cyc -= 2; CMP(r0, 0x0u);
L_805D112: cyc -= 2; if (fz) goto L_805D180;
L_805D114: cyc -= 2; r0 = 0x3Eu; NZ(r0);
L_805D116: cyc -= 2; r14 = 0x807C11Au;
L_805D118: cyc -= 2; { u32 t = r14 + 1550; r14 = 0x805D11Bu; pc = t & ~1u; goto out; }
L_805D11A: cyc -= 2; goto L_805D16E;
L_805D11C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_805D11E: cyc -= 2; r14 = 0x807C122u;
L_805D120: cyc -= 2; { u32 t = r14 + 1330; r14 = 0x805D123u; pc = t & ~1u; goto out; }
L_805D122: cyc -= 2; CMP(r0, 0x0u);
L_805D124: cyc -= 2; if (!fz) goto L_805D138;
L_805D126: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805D128: cyc -= 2; r14 = 0x807C12Cu;
L_805D12A: cyc -= 2; { u32 t = r14 + 1320; r14 = 0x805D12Du; pc = t & ~1u; goto out; }
L_805D12C: cyc -= 2; CMP(r0, 0x0u);
L_805D12E: cyc -= 2; if (fz) goto L_805D180;
L_805D130: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_805D132: cyc -= 2; r14 = 0x807C136u;
L_805D134: cyc -= 2; { u32 t = r14 + 1522; r14 = 0x805D137u; pc = t & ~1u; goto out; }
L_805D136: cyc -= 2; goto L_805D16E;
L_805D138: cyc -= 2; r0 = 0x40u; NZ(r0);
L_805D13A: cyc -= 2; r14 = 0x807C13Eu;
L_805D13C: cyc -= 2; { u32 t = r14 + 1302; r14 = 0x805D13Fu; pc = t & ~1u; goto out; }
L_805D13E: cyc -= 2; CMP(r0, 0x0u);
L_805D140: cyc -= 2; if (!fz) goto L_805D154;
L_805D142: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805D144: cyc -= 2; r14 = 0x807C148u;
L_805D146: cyc -= 2; { u32 t = r14 + 1292; r14 = 0x805D149u; pc = t & ~1u; goto out; }
L_805D148: cyc -= 2; CMP(r0, 0x0u);
L_805D14A: cyc -= 2; if (fz) goto L_805D180;
L_805D14C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_805D14E: cyc -= 2; r14 = 0x807C152u;
L_805D150: cyc -= 2; { u32 t = r14 + 1494; r14 = 0x805D153u; pc = t & ~1u; goto out; }
L_805D152: cyc -= 2; goto L_805D16E;
L_805D154: cyc -= 2; r0 = 0x41u; NZ(r0);
L_805D156: cyc -= 2; r14 = 0x807C15Au;
L_805D158: cyc -= 2; { u32 t = r14 + 1274; r14 = 0x805D15Bu; pc = t & ~1u; goto out; }
L_805D15A: cyc -= 2; CMP(r0, 0x0u);
L_805D15C: cyc -= 2; if (!fz) goto L_805D180;
L_805D15E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_805D160: cyc -= 2; r14 = 0x807C164u;
L_805D162: cyc -= 2; { u32 t = r14 + 1264; r14 = 0x805D165u; pc = t & ~1u; goto out; }
L_805D164: cyc -= 2; CMP(r0, 0x0u);
L_805D166: cyc -= 2; if (fz) goto L_805D180;
L_805D168: cyc -= 2; r0 = 0x41u; NZ(r0);
L_805D16A: cyc -= 2; r14 = 0x807C16Eu;
L_805D16C: cyc -= 2; { u32 t = r14 + 1466; r14 = 0x805D16Fu; pc = t & ~1u; goto out; }
L_805D16E: cyc -= 2; r0 = 0x42u; NZ(r0);
L_805D170: cyc -= 2; r14 = 0x807C174u;
L_805D172: cyc -= 2; { u32 t = r14 + 1584; r14 = 0x805D175u; pc = t & ~1u; goto out; }
L_805D174: cyc -= 2; r0 = 0x43u; NZ(r0);
L_805D176: cyc -= 2; r14 = 0x807C17Au;
L_805D178: cyc -= 2; { u32 t = r14 + 1578; r14 = 0x805D17Bu; pc = t & ~1u; goto out; }
L_805D17A: cyc -= 2; r0 = 0x44u; NZ(r0);
L_805D17C: cyc -= 2; r14 = 0x807C180u;
L_805D17E: cyc -= 2; { u32 t = r14 + 1572; r14 = 0x805D181u; pc = t & ~1u; goto out; }
L_805D180: cyc -= 2; ADDS(r1, r6, 0x0u);
L_805D182: cyc -= 2; ADDS(r1, r1, 0x22u);
L_805D184: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805D186: cyc -= 2; w8(r1 + 0, r0);
L_805D188: cyc -= 2; SUBS(r1, r1, 0x1u);
L_805D18A: cyc -= 2; w8(r1 + 0, r0);
L_805D18C: cyc -= 2; SUBS(r1, r1, 0x1u);
L_805D18E: cyc -= 2; w8(r1 + 0, r0);
L_805D190: cyc -= 2; r4 = 0x81084B0u;
L_805D192: cyc -= 2; r5 = 0x0u; NZ(r5);
L_805D194: cyc -= 2; r9 = r1;
L_805D196: cyc -= 2; r7 = 0x1u; NZ(r7);
L_805D198: cyc -= 2; r0 = 0x3000BF0u;
L_805D19A: cyc -= 2; r8_ = r0;
L_805D19C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805D19E: cyc -= 2; ADDS(r0, r0, 0x42u);
L_805D1A0: cyc -= 2; r14 = 0x807C1A4u;
L_805D1A2: cyc -= 2; { u32 t = r14 + 1200; r14 = 0x805D1A5u; pc = t & ~1u; goto out; }
L_805D1A4: cyc -= 2; CMP(r0, 0x0u);
L_805D1A6: cyc -= 2; if (!fz) goto L_805D1FC;
L_805D1A8: cyc -= 2; r14 = 0x80001ACu;
L_805D1AA: cyc -= 2; { u32 t = r14 + 3308; r14 = 0x805D1ADu; pc = t & ~1u; goto out; }
L_805D1AC: cyc -= 2; r1 = ldr16(r4 + 2);
L_805D1AE: cyc -= 2; r14 = 0x80001B2u;
L_805D1B0: cyc -= 2; { u32 t = r14 + 3454; r14 = 0x805D1B3u; pc = t & ~1u; goto out; }
L_805D1B2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805D1B4: cyc -= 2; r0 = ldr16(r4 + 0);
L_805D1B6: cyc -= 2; ADDS(r2, r2, r0);
L_805D1B8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805D1BA: cyc -= 2; r1 = 0x5Cu; NZ(r1);
L_805D1BC: cyc -= 2; r14 = 0x80A11C0u;
L_805D1BE: cyc -= 2; { u32 t = r14 + 4028; r14 = 0x805D1C1u; pc = t & ~1u; goto out; }
L_805D1C0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805D1C2: cyc -= 2; CMP(r2, 0x0u);
L_805D1C4: cyc -= 2; if (fz) goto L_805D1FC;
L_805D1C6: cyc -= 2; w8(r2 + 14, r7);
L_805D1C8: cyc -= 2; w8(r2 + 15, r5);
L_805D1CA: cyc -= 2; r1 = r8_;
L_805D1CC: cyc -= 2; r0 = ldr16(r1 + 6);
L_805D1CE: cyc -= 2; r1 = ldr16(r4 + 4);
L_805D1D0: cyc -= 2; ADDS(r0, r0, r1);
L_805D1D2: cyc -= 2; w16(r2 + 46, r0);
L_805D1D4: cyc -= 2; r1 = r8_;
L_805D1D6: cyc -= 2; r0 = ldr16(r1 + 8);
L_805D1D8: cyc -= 2; r1 = ldr16(r4 + 6);
L_805D1DA: cyc -= 2; ADDS(r0, r0, r1);
L_805D1DC: cyc -= 2; w16(r2 + 50, r0);
L_805D1DE: cyc -= 2; r1 = ldr16(r4 + 4);
L_805D1E0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805D1E2: cyc -= 2; ADDS(r0, r0, 0x80u);
L_805D1E4: cyc -= 2; w16(r0 + 0, r1);
L_805D1E6: cyc -= 2; r0 = ldr16(r4 + 6);
L_805D1E8: cyc -= 2; ADDS(r1, r2, 0x0u);
L_805D1EA: cyc -= 2; ADDS(r1, r1, 0x82u);
L_805D1EC: cyc -= 2; w16(r1 + 0, r0);
L_805D1EE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805D1F0: cyc -= 2; ADDS(r0, r0, 0x38u);
L_805D1F2: cyc -= 2; w8(r0 + 0, r7);
L_805D1F4: cyc -= 2; w32(r2 + 80, r6);
L_805D1F6: cyc -= 2; r1 = r9;
L_805D1F8: cyc -= 2; ADDS(r0, r1, r5);
L_805D1FA: cyc -= 2; w8(r0 + 0, r7);
L_805D1FC: cyc -= 2; ADDS(r5, r5, 0x1u);
L_805D1FE: cyc -= 2; ADDS(r4, r4, 0x8u);
L_805D200: cyc -= 2; CMP(r5, 0x2u);
L_805D202: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x805D19Cu; goto out; } goto L_805D19C; }
L_805D204: cyc -= 2; r5 = 0x0u; NZ(r5);
L_805D206: cyc -= 2; ADDS(r4, r5, 0x0u);
L_805D208: cyc -= 2; ADDS(r4, r4, 0x42u);
L_805D20A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805D20C: cyc -= 2; r14 = 0x807C210u;
L_805D20E: cyc -= 2; { u32 t = r14 + 1092; r14 = 0x805D211u; pc = t & ~1u; goto out; }
L_805D210: cyc -= 2; CMP(r0, 0x0u);
L_805D212: cyc -= 2; if (!fz) goto L_805D22A;
L_805D214: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805D216: cyc -= 2; ADDS(r0, r0, 0x20u);
L_805D218: cyc -= 2; ADDS(r0, r0, r5);
L_805D21A: cyc -= 2; r0 = rd8(r0 + 0);
L_805D21C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805D21E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_805D220: cyc -= 2; CMP(r0, 0x0u);
L_805D222: cyc -= 2; if (fn == fv) goto L_805D22A;
L_805D224: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805D226: cyc -= 2; r14 = 0x807C22Au;
L_805D228: cyc -= 2; { u32 t = r14 + 1278; r14 = 0x805D22Bu; pc = t & ~1u; goto out; }
L_805D22A: cyc -= 2; ADDS(r5, r5, 0x1u);
L_805D22C: cyc -= 2; CMP(r5, 0x2u);
L_805D22E: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x805D206u; goto out; } goto L_805D206; }
L_805D230: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_805D232: cyc -= 2; r8_ = r3;
L_805D234: cyc -= 2; r9 = r4;
L_805D236: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D238u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4486(void)
{
    REGS();
    switch (pc) {
    case 0x805D240u: goto L_805D240;
    case 0x805D242u: goto L_805D242;
    case 0x805D244u: goto L_805D244;
    case 0x805D246u: goto L_805D246;
    case 0x805D248u: goto L_805D248;
    case 0x805D24Au: goto L_805D24A;
    case 0x805D24Cu: goto L_805D24C;
    case 0x805D24Eu: goto L_805D24E;
    case 0x805D250u: goto L_805D250;
    case 0x805D252u: goto L_805D252;
    case 0x805D254u: goto L_805D254;
    case 0x805D256u: goto L_805D256;
    case 0x805D258u: goto L_805D258;
    case 0x805D25Au: goto L_805D25A;
    case 0x805D25Cu: goto L_805D25C;
    case 0x805D25Eu: goto L_805D25E;
    case 0x805D260u: goto L_805D260;
    case 0x805D262u: goto L_805D262;
    case 0x805D264u: goto L_805D264;
    case 0x805D266u: goto L_805D266;
    case 0x805D268u: goto L_805D268;
    case 0x805D26Au: goto L_805D26A;
    case 0x805D26Cu: goto L_805D26C;
    default: goto bad;
    }
L_805D240: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805D242: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805D244: cyc -= 2; r1 = 0x81084D0u;
L_805D246: cyc -= 2; r0 = rd8(r4 + 12);
L_805D248: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805D24A: cyc -= 2; ADDS(r0, r0, r1);
L_805D24C: cyc -= 2; r1 = ldr32(r0 + 0);
L_805D24E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805D250: cyc -= 2; r14 = 0x8000254u;
L_805D252: cyc -= 2; { u32 t = r14 + 3304; r14 = 0x805D255u; pc = t & ~1u; goto out; }
L_805D254: cyc -= 2; r0 = 0x30010A0u;
L_805D256: cyc -= 2; r0 = ldr32(r0 + 0);
L_805D258: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805D25A: cyc -= 2; w32(r4 + 36, r0);
L_805D25C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805D25E: cyc -= 2; r14 = 0x805D262u;
L_805D260: cyc -= 2; { u32 t = r14 + 530; r14 = 0x805D263u; pc = t & ~1u; goto out; }
L_805D262: cyc -= 2; r0 = ldr32(r4 + 32);
L_805D264: cyc -= 2; r1 = ldr32(r4 + 40);
L_805D266: cyc -= 2; r2 = ldr32(r4 + 36);
L_805D268: cyc -= 2; r14 = 0x805D26Cu;
L_805D26A: cyc -= 2; { u32 t = r14 + 568; r14 = 0x805D26Du; pc = t & ~1u; goto out; }
L_805D26C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D26Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4487(void)
{
    REGS();
    switch (pc) {
    case 0x805D278u: goto L_805D278;
    case 0x805D27Au: goto L_805D27A;
    case 0x805D27Cu: goto L_805D27C;
    case 0x805D27Eu: goto L_805D27E;
    case 0x805D280u: goto L_805D280;
    case 0x805D282u: goto L_805D282;
    case 0x805D284u: goto L_805D284;
    case 0x805D286u: goto L_805D286;
    case 0x805D288u: goto L_805D288;
    case 0x805D28Au: goto L_805D28A;
    case 0x805D28Cu: goto L_805D28C;
    case 0x805D28Eu: goto L_805D28E;
    case 0x805D290u: goto L_805D290;
    case 0x805D292u: goto L_805D292;
    case 0x805D294u: goto L_805D294;
    case 0x805D296u: goto L_805D296;
    case 0x805D298u: goto L_805D298;
    case 0x805D29Au: goto L_805D29A;
    case 0x805D29Cu: goto L_805D29C;
    case 0x805D29Eu: goto L_805D29E;
    case 0x805D2A0u: goto L_805D2A0;
    case 0x805D2A2u: goto L_805D2A2;
    case 0x805D2A4u: goto L_805D2A4;
    case 0x805D2A6u: goto L_805D2A6;
    default: goto bad;
    }
L_805D278: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805D27A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805D27C: cyc -= 2; r0 = rd8(r1 + 10);
L_805D27E: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805D280: cyc -= 2; CMP(r0, 0x0u);
L_805D282: cyc -= 2; if (!fz) goto L_805D286;
L_805D284: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805D286: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805D288: cyc -= 2; w8(r1 + 12, r2);
L_805D28A: cyc -= 2; w32(r1 + 32, r0);
L_805D28C: cyc -= 2; w32(r1 + 36, r0);
L_805D28E: cyc -= 2; r0 = 0x3000BF0u;
L_805D290: cyc -= 2; r0 = rd8(r0 + 4);
L_805D292: cyc -= 2; CMP(r0, 0x78u);
L_805D294: cyc -= 2; if (fz) { pc = 0x805D2D8u; goto out; }
L_805D296: cyc -= 2; CMP(r0, 0x78u);
L_805D298: cyc -= 2; if (!fz && fn == fv) { pc = 0x805D2B2u; goto out; }
L_805D29A: cyc -= 2; CMP(r0, 0x7u);
L_805D29C: cyc -= 2; if (fz) { pc = 0x805D2C4u; goto out; }
L_805D29E: cyc -= 2; CMP(r0, 0x7u);
L_805D2A0: cyc -= 2; if (!fz && fn == fv) { pc = 0x805D2ACu; goto out; }
L_805D2A2: cyc -= 2; CMP(r0, 0x3u);
L_805D2A4: cyc -= 2; if (fz) { pc = 0x805D2C8u; goto out; }
L_805D2A6: cyc -= 2; { pc = 0x805D2C4u; goto out; }
    pc = 0x805D2A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4488(void)
{
    REGS();
    switch (pc) {
    case 0x805D2ACu: goto L_805D2AC;
    case 0x805D2AEu: goto L_805D2AE;
    case 0x805D2B0u: goto L_805D2B0;
    case 0x805D2B2u: goto L_805D2B2;
    case 0x805D2B4u: goto L_805D2B4;
    case 0x805D2B6u: goto L_805D2B6;
    case 0x805D2B8u: goto L_805D2B8;
    case 0x805D2BAu: goto L_805D2BA;
    case 0x805D2BCu: goto L_805D2BC;
    case 0x805D2BEu: goto L_805D2BE;
    case 0x805D2C0u: goto L_805D2C0;
    case 0x805D2C2u: goto L_805D2C2;
    case 0x805D2C4u: goto L_805D2C4;
    case 0x805D2C6u: goto L_805D2C6;
    case 0x805D2C8u: goto L_805D2C8;
    case 0x805D2CAu: goto L_805D2CA;
    case 0x805D2CCu: goto L_805D2CC;
    case 0x805D2CEu: goto L_805D2CE;
    case 0x805D2D0u: goto L_805D2D0;
    case 0x805D2D2u: goto L_805D2D2;
    case 0x805D2D4u: goto L_805D2D4;
    case 0x805D2D6u: goto L_805D2D6;
    case 0x805D2D8u: goto L_805D2D8;
    case 0x805D2DAu: goto L_805D2DA;
    case 0x805D2DCu: goto L_805D2DC;
    case 0x805D2DEu: goto L_805D2DE;
    case 0x805D2E0u: goto L_805D2E0;
    case 0x805D2E2u: goto L_805D2E2;
    case 0x805D2E4u: goto L_805D2E4;
    case 0x805D2E6u: goto L_805D2E6;
    case 0x805D2E8u: goto L_805D2E8;
    case 0x805D2EAu: goto L_805D2EA;
    case 0x805D2ECu: goto L_805D2EC;
    case 0x805D2EEu: goto L_805D2EE;
    default: goto bad;
    }
L_805D2AC: cyc -= 2; CMP(r0, 0x38u);
L_805D2AE: cyc -= 2; if (fz) goto L_805D2DC;
L_805D2B0: cyc -= 2; goto L_805D2C4;
L_805D2B2: cyc -= 2; CMP(r0, 0x81u);
L_805D2B4: cyc -= 2; if (fz) goto L_805D2CC;
L_805D2B6: cyc -= 2; CMP(r0, 0x81u);
L_805D2B8: cyc -= 2; if (!fz && fn == fv) goto L_805D2C0;
L_805D2BA: cyc -= 2; CMP(r0, 0x80u);
L_805D2BC: cyc -= 2; if (fz) goto L_805D2D0;
L_805D2BE: cyc -= 2; goto L_805D2C4;
L_805D2C0: cyc -= 2; CMP(r0, 0x88u);
L_805D2C2: cyc -= 2; if (fz) goto L_805D2D4;
L_805D2C4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805D2C6: cyc -= 2; goto L_805D2DE;
L_805D2C8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805D2CA: cyc -= 2; goto L_805D2DE;
L_805D2CC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805D2CE: cyc -= 2; goto L_805D2DE;
L_805D2D0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805D2D2: cyc -= 2; goto L_805D2DE;
L_805D2D4: cyc -= 2; r1 = 0x4u; NZ(r1);
L_805D2D6: cyc -= 2; goto L_805D2DE;
L_805D2D8: cyc -= 2; r1 = 0x5u; NZ(r1);
L_805D2DA: cyc -= 2; goto L_805D2DE;
L_805D2DC: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805D2DE: cyc -= 2; r0 = 0x81084C8u;
L_805D2E0: cyc -= 2; ADDS(r0, r1, r0);
L_805D2E2: cyc -= 2; r0 = rd8(r0 + 0);
L_805D2E4: cyc -= 2; r14 = 0x801D2E8u;
L_805D2E6: cyc -= 2; { u32 t = r14 + 1340; r14 = 0x805D2E9u; pc = t & ~1u; goto out; }
L_805D2E8: cyc -= 2; r1 = 0x3000F50u;
L_805D2EA: cyc -= 2; r0 = 0x1E04u;
L_805D2EC: cyc -= 2; w16(r1 + 44, r0);
L_805D2EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D2F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4489(void)
{
    REGS();
    switch (pc) {
    case 0x805D2FCu: goto L_805D2FC;
    case 0x805D2FEu: goto L_805D2FE;
    case 0x805D300u: goto L_805D300;
    case 0x805D302u: goto L_805D302;
    case 0x805D304u: goto L_805D304;
    case 0x805D306u: goto L_805D306;
    case 0x805D308u: goto L_805D308;
    case 0x805D30Au: goto L_805D30A;
    case 0x805D30Cu: goto L_805D30C;
    case 0x805D30Eu: goto L_805D30E;
    case 0x805D310u: goto L_805D310;
    case 0x805D312u: goto L_805D312;
    case 0x805D314u: goto L_805D314;
    case 0x805D316u: goto L_805D316;
    case 0x805D318u: goto L_805D318;
    case 0x805D31Au: goto L_805D31A;
    case 0x805D31Cu: goto L_805D31C;
    case 0x805D31Eu: goto L_805D31E;
    case 0x805D320u: goto L_805D320;
    case 0x805D322u: goto L_805D322;
    case 0x805D324u: goto L_805D324;
    case 0x805D326u: goto L_805D326;
    case 0x805D328u: goto L_805D328;
    case 0x805D32Au: goto L_805D32A;
    case 0x805D32Cu: goto L_805D32C;
    case 0x805D32Eu: goto L_805D32E;
    case 0x805D330u: goto L_805D330;
    default: goto bad;
    }
L_805D2FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805D2FE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805D300: cyc -= 2; r0 = rd8(r1 + 13);
L_805D302: cyc -= 2; CMP(r0, 0x1u);
L_805D304: cyc -= 2; if (fz) { pc = 0x805D338u; goto out; }
L_805D306: cyc -= 2; CMP(r0, 0x1u);
L_805D308: cyc -= 2; if (!fz && fn == fv) goto L_805D310;
L_805D30A: cyc -= 2; CMP(r0, 0x0u);
L_805D30C: cyc -= 2; if (fz) goto L_805D31A;
L_805D30E: cyc -= 2; { pc = 0x805D372u; goto out; }
L_805D310: cyc -= 2; CMP(r0, 0x2u);
L_805D312: cyc -= 2; if (fz) { pc = 0x805D34Cu; goto out; }
L_805D314: cyc -= 2; CMP(r0, 0x3u);
L_805D316: cyc -= 2; if (fz) { pc = 0x805D35Eu; goto out; }
L_805D318: cyc -= 2; { pc = 0x805D372u; goto out; }
L_805D31A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805D31C: cyc -= 2; w8(r1 + 13, r0);
L_805D31E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805D320: cyc -= 2; w32(r1 + 32, r0);
L_805D322: cyc -= 2; r2 = 0x3000F50u;
L_805D324: cyc -= 2; r1 = ldr16(r2 + 0);
L_805D326: cyc -= 2; r3 = 0x80u; NZ(r3);
L_805D328: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_805D32A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805D32C: cyc -= 2; r0 |= r1; NZ(r0);
L_805D32E: cyc -= 2; w16(r2 + 0, r0);
L_805D330: cyc -= 2; { pc = 0x805D390u; goto out; }
    pc = 0x805D332u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4490(void)
{
    REGS();
    switch (pc) {
    case 0x805D338u: goto L_805D338;
    case 0x805D33Au: goto L_805D33A;
    case 0x805D33Cu: goto L_805D33C;
    case 0x805D33Eu: goto L_805D33E;
    case 0x805D340u: goto L_805D340;
    case 0x805D342u: goto L_805D342;
    case 0x805D344u: goto L_805D344;
    case 0x805D346u: goto L_805D346;
    case 0x805D348u: goto L_805D348;
    case 0x805D34Au: goto L_805D34A;
    case 0x805D34Cu: goto L_805D34C;
    case 0x805D34Eu: goto L_805D34E;
    case 0x805D350u: goto L_805D350;
    case 0x805D352u: goto L_805D352;
    case 0x805D354u: goto L_805D354;
    case 0x805D356u: goto L_805D356;
    case 0x805D358u: goto L_805D358;
    case 0x805D35Au: goto L_805D35A;
    case 0x805D35Cu: goto L_805D35C;
    case 0x805D35Eu: goto L_805D35E;
    case 0x805D360u: goto L_805D360;
    case 0x805D362u: goto L_805D362;
    case 0x805D364u: goto L_805D364;
    case 0x805D366u: goto L_805D366;
    case 0x805D368u: goto L_805D368;
    case 0x805D36Au: goto L_805D36A;
    case 0x805D36Cu: goto L_805D36C;
    case 0x805D36Eu: goto L_805D36E;
    case 0x805D370u: goto L_805D370;
    case 0x805D372u: goto L_805D372;
    case 0x805D374u: goto L_805D374;
    case 0x805D376u: goto L_805D376;
    case 0x805D378u: goto L_805D378;
    case 0x805D37Au: goto L_805D37A;
    case 0x805D37Cu: goto L_805D37C;
    case 0x805D37Eu: goto L_805D37E;
    case 0x805D380u: goto L_805D380;
    case 0x805D382u: goto L_805D382;
    case 0x805D384u: goto L_805D384;
    case 0x805D386u: goto L_805D386;
    case 0x805D388u: goto L_805D388;
    case 0x805D38Au: goto L_805D38A;
    case 0x805D38Cu: goto L_805D38C;
    case 0x805D38Eu: goto L_805D38E;
    case 0x805D390u: goto L_805D390;
    default: goto bad;
    }
L_805D338: cyc -= 2; r0 = ldr32(r1 + 32);
L_805D33A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805D33C: cyc -= 2; w32(r1 + 32, r0);
L_805D33E: cyc -= 2; CMP(r0, 0x10u);
L_805D340: cyc -= 2; if (!fz) goto L_805D390;
L_805D342: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805D344: cyc -= 2; w8(r1 + 13, r0);
L_805D346: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_805D348: cyc -= 2; w8(r1 + 14, r0);
L_805D34A: cyc -= 2; goto L_805D390;
L_805D34C: cyc -= 2; r0 = rd8(r1 + 14);
L_805D34E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805D350: cyc -= 2; w8(r1 + 14, r0);
L_805D352: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805D354: cyc -= 2; CMP(r0, 0x0u);
L_805D356: cyc -= 2; if (!fz) goto L_805D390;
L_805D358: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805D35A: cyc -= 2; w8(r1 + 13, r0);
L_805D35C: cyc -= 2; goto L_805D390;
L_805D35E: cyc -= 2; r0 = ldr32(r1 + 32);
L_805D360: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805D362: cyc -= 2; w32(r1 + 32, r0);
L_805D364: cyc -= 2; CMP(r0, 0x0u);
L_805D366: cyc -= 2; if (!fz) goto L_805D390;
L_805D368: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805D36A: cyc -= 2; w8(r1 + 13, r0);
L_805D36C: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_805D36E: cyc -= 2; w8(r1 + 14, r0);
L_805D370: cyc -= 2; goto L_805D390;
L_805D372: cyc -= 2; r0 = rd8(r1 + 14);
L_805D374: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805D376: cyc -= 2; w8(r1 + 14, r0);
L_805D378: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805D37A: cyc -= 2; CMP(r0, 0x0u);
L_805D37C: cyc -= 2; if (!fz) goto L_805D390;
L_805D37E: cyc -= 2; r14 = 0x801D382u;
L_805D380: cyc -= 2; { u32 t = r14 + 3514; r14 = 0x805D383u; pc = t & ~1u; goto out; }
L_805D382: cyc -= 2; r2 = 0x3000F50u;
L_805D384: cyc -= 2; r1 = ldr16(r2 + 0);
L_805D386: cyc -= 2; r0 = 0xF7FFu;
L_805D388: cyc -= 2; r0 &= r1; NZ(r0);
L_805D38A: cyc -= 2; w16(r2 + 0, r0);
L_805D38C: cyc -= 2; r14 = 0x805D390u;
L_805D38E: cyc -= 2; { u32 t = r14 + 3704; r14 = 0x805D391u; pc = t & ~1u; goto out; }
L_805D390: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D392u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4491(void)
{
    REGS();
    switch (pc) {
    case 0x805D39Cu: goto L_805D39C;
    case 0x805D39Eu: goto L_805D39E;
    case 0x805D3A0u: goto L_805D3A0;
    case 0x805D3A2u: goto L_805D3A2;
    case 0x805D3A4u: goto L_805D3A4;
    case 0x805D3A6u: goto L_805D3A6;
    case 0x805D3A8u: goto L_805D3A8;
    case 0x805D3AAu: goto L_805D3AA;
    case 0x805D3ACu: goto L_805D3AC;
    case 0x805D3AEu: goto L_805D3AE;
    case 0x805D3B0u: goto L_805D3B0;
    case 0x805D3B2u: goto L_805D3B2;
    case 0x805D3B4u: goto L_805D3B4;
    case 0x805D3B6u: goto L_805D3B6;
    case 0x805D3B8u: goto L_805D3B8;
    case 0x805D3BAu: goto L_805D3BA;
    case 0x805D3BCu: goto L_805D3BC;
    case 0x805D3BEu: goto L_805D3BE;
    case 0x805D3C0u: goto L_805D3C0;
    case 0x805D3C2u: goto L_805D3C2;
    case 0x805D3C4u: goto L_805D3C4;
    case 0x805D3C6u: goto L_805D3C6;
    case 0x805D3C8u: goto L_805D3C8;
    case 0x805D3CAu: goto L_805D3CA;
    case 0x805D3CCu: goto L_805D3CC;
    case 0x805D3CEu: goto L_805D3CE;
    default: goto bad;
    }
L_805D39C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805D39E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805D3A0: cyc -= 2; r0 = rd8(r2 + 13);
L_805D3A2: cyc -= 2; CMP(r0, 0x1u);
L_805D3A4: cyc -= 2; if (fz) { pc = 0x805D3D4u; goto out; }
L_805D3A6: cyc -= 2; CMP(r0, 0x1u);
L_805D3A8: cyc -= 2; if (!fz && fn == fv) goto L_805D3B0;
L_805D3AA: cyc -= 2; CMP(r0, 0x0u);
L_805D3AC: cyc -= 2; if (fz) goto L_805D3B6;
L_805D3AE: cyc -= 2; { pc = 0x805D402u; goto out; }
L_805D3B0: cyc -= 2; CMP(r0, 0x2u);
L_805D3B2: cyc -= 2; if (fz) { pc = 0x805D3EAu; goto out; }
L_805D3B4: cyc -= 2; { pc = 0x805D402u; goto out; }
L_805D3B6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805D3B8: cyc -= 2; w8(r2 + 13, r1);
L_805D3BA: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_805D3BC: cyc -= 2; w8(r2 + 14, r0);
L_805D3BE: cyc -= 2; w32(r2 + 32, r1);
L_805D3C0: cyc -= 2; r2 = 0x3000F50u;
L_805D3C2: cyc -= 2; r1 = ldr16(r2 + 0);
L_805D3C4: cyc -= 2; r3 = 0x80u; NZ(r3);
L_805D3C6: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_805D3C8: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805D3CA: cyc -= 2; r0 |= r1; NZ(r0);
L_805D3CC: cyc -= 2; w16(r2 + 0, r0);
L_805D3CE: cyc -= 2; { pc = 0x805D41Eu; goto out; }
    pc = 0x805D3D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4492(void)
{
    REGS();
    switch (pc) {
    case 0x805D3D4u: goto L_805D3D4;
    case 0x805D3D6u: goto L_805D3D6;
    case 0x805D3D8u: goto L_805D3D8;
    case 0x805D3DAu: goto L_805D3DA;
    case 0x805D3DCu: goto L_805D3DC;
    case 0x805D3DEu: goto L_805D3DE;
    case 0x805D3E0u: goto L_805D3E0;
    case 0x805D3E2u: goto L_805D3E2;
    case 0x805D3E4u: goto L_805D3E4;
    case 0x805D3E6u: goto L_805D3E6;
    case 0x805D3E8u: goto L_805D3E8;
    case 0x805D3EAu: goto L_805D3EA;
    case 0x805D3ECu: goto L_805D3EC;
    case 0x805D3EEu: goto L_805D3EE;
    case 0x805D3F0u: goto L_805D3F0;
    case 0x805D3F2u: goto L_805D3F2;
    case 0x805D3F4u: goto L_805D3F4;
    case 0x805D3F6u: goto L_805D3F6;
    case 0x805D3F8u: goto L_805D3F8;
    case 0x805D3FAu: goto L_805D3FA;
    case 0x805D3FCu: goto L_805D3FC;
    case 0x805D3FEu: goto L_805D3FE;
    case 0x805D400u: goto L_805D400;
    case 0x805D402u: goto L_805D402;
    case 0x805D404u: goto L_805D404;
    case 0x805D406u: goto L_805D406;
    case 0x805D408u: goto L_805D408;
    case 0x805D40Au: goto L_805D40A;
    case 0x805D40Cu: goto L_805D40C;
    case 0x805D40Eu: goto L_805D40E;
    case 0x805D410u: goto L_805D410;
    case 0x805D412u: goto L_805D412;
    case 0x805D414u: goto L_805D414;
    case 0x805D416u: goto L_805D416;
    case 0x805D418u: goto L_805D418;
    case 0x805D41Au: goto L_805D41A;
    case 0x805D41Cu: goto L_805D41C;
    case 0x805D41Eu: goto L_805D41E;
    default: goto bad;
    }
L_805D3D4: cyc -= 2; r0 = rd8(r2 + 14);
L_805D3D6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805D3D8: cyc -= 2; w8(r2 + 14, r0);
L_805D3DA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805D3DC: cyc -= 2; CMP(r0, 0x0u);
L_805D3DE: cyc -= 2; if (!fz) goto L_805D41E;
L_805D3E0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805D3E2: cyc -= 2; w8(r2 + 13, r0);
L_805D3E4: cyc -= 2; r0 = 0x14u; NZ(r0);
L_805D3E6: cyc -= 2; w8(r2 + 14, r0);
L_805D3E8: cyc -= 2; goto L_805D41E;
L_805D3EA: cyc -= 2; r0 = ldr32(r2 + 32);
L_805D3EC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805D3EE: cyc -= 2; w32(r2 + 32, r0);
L_805D3F0: cyc -= 2; r0 = rd8(r2 + 14);
L_805D3F2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805D3F4: cyc -= 2; w8(r2 + 14, r0);
L_805D3F6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805D3F8: cyc -= 2; CMP(r0, 0x0u);
L_805D3FA: cyc -= 2; if (!fz) goto L_805D41E;
L_805D3FC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805D3FE: cyc -= 2; w8(r2 + 13, r0);
L_805D400: cyc -= 2; goto L_805D41E;
L_805D402: cyc -= 2; r0 = ldr32(r2 + 32);
L_805D404: cyc -= 2; ADDS(r0, r0, 0x4u);
L_805D406: cyc -= 2; w32(r2 + 32, r0);
L_805D408: cyc -= 2; CMP(r0, 0x80u);
L_805D40A: cyc -= 2; if (!fc || fz) goto L_805D41E;
L_805D40C: cyc -= 2; r14 = 0x801D410u;
L_805D40E: cyc -= 2; { u32 t = r14 + 3372; r14 = 0x805D411u; pc = t & ~1u; goto out; }
L_805D410: cyc -= 2; r2 = 0x3000F50u;
L_805D412: cyc -= 2; r1 = ldr16(r2 + 0);
L_805D414: cyc -= 2; r0 = 0xF7FFu;
L_805D416: cyc -= 2; r0 &= r1; NZ(r0);
L_805D418: cyc -= 2; w16(r2 + 0, r0);
L_805D41A: cyc -= 2; r14 = 0x805D41Eu;
L_805D41C: cyc -= 2; { u32 t = r14 + 3562; r14 = 0x805D41Fu; pc = t & ~1u; goto out; }
L_805D41E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4493(void)
{
    REGS();
    switch (pc) {
    case 0x805D428u: goto L_805D428;
    case 0x805D42Au: goto L_805D42A;
    case 0x805D42Cu: goto L_805D42C;
    case 0x805D42Eu: goto L_805D42E;
    case 0x805D430u: goto L_805D430;
    case 0x805D432u: goto L_805D432;
    case 0x805D434u: goto L_805D434;
    case 0x805D436u: goto L_805D436;
    case 0x805D438u: goto L_805D438;
    case 0x805D43Au: goto L_805D43A;
    case 0x805D43Cu: goto L_805D43C;
    case 0x805D43Eu: goto L_805D43E;
    case 0x805D440u: goto L_805D440;
    case 0x805D442u: goto L_805D442;
    case 0x805D444u: goto L_805D444;
    case 0x805D446u: goto L_805D446;
    case 0x805D448u: goto L_805D448;
    case 0x805D44Au: goto L_805D44A;
    case 0x805D44Cu: goto L_805D44C;
    case 0x805D44Eu: goto L_805D44E;
    case 0x805D450u: goto L_805D450;
    case 0x805D452u: goto L_805D452;
    case 0x805D454u: goto L_805D454;
    case 0x805D456u: goto L_805D456;
    case 0x805D458u: goto L_805D458;
    case 0x805D45Au: goto L_805D45A;
    case 0x805D45Cu: goto L_805D45C;
    case 0x805D45Eu: goto L_805D45E;
    case 0x805D460u: goto L_805D460;
    case 0x805D462u: goto L_805D462;
    case 0x805D464u: goto L_805D464;
    case 0x805D466u: goto L_805D466;
    case 0x805D468u: goto L_805D468;
    case 0x805D46Au: goto L_805D46A;
    case 0x805D46Cu: goto L_805D46C;
    default: goto bad;
    }
L_805D428: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805D42A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805D42C: cyc -= 2; r3 = 0x3000FF0u;
L_805D42E: cyc -= 2; r1 = ldr16(r3 + 0);
L_805D430: cyc -= 2; r0 = 0x40u; NZ(r0);
L_805D432: cyc -= 2; r0 &= r1; NZ(r0);
L_805D434: cyc -= 2; CMP(r0, 0x0u);
L_805D436: cyc -= 2; if (fz) goto L_805D43E;
L_805D438: cyc -= 2; r0 = ldr32(r2 + 32);
L_805D43A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805D43C: cyc -= 2; w32(r2 + 32, r0);
L_805D43E: cyc -= 2; r1 = ldr16(r3 + 0);
L_805D440: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805D442: cyc -= 2; r0 &= r1; NZ(r0);
L_805D444: cyc -= 2; ADDS(r3, r1, 0x0u);
L_805D446: cyc -= 2; CMP(r0, 0x0u);
L_805D448: cyc -= 2; if (fz) goto L_805D450;
L_805D44A: cyc -= 2; r0 = ldr32(r2 + 32);
L_805D44C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805D44E: cyc -= 2; w32(r2 + 32, r0);
L_805D450: cyc -= 2; r0 = 0x20u; NZ(r0);
L_805D452: cyc -= 2; r0 &= r3; NZ(r0);
L_805D454: cyc -= 2; CMP(r0, 0x0u);
L_805D456: cyc -= 2; if (fz) goto L_805D45E;
L_805D458: cyc -= 2; r0 = ldr32(r2 + 40);
L_805D45A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805D45C: cyc -= 2; w32(r2 + 40, r0);
L_805D45E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_805D460: cyc -= 2; r0 &= r1; NZ(r0);
L_805D462: cyc -= 2; CMP(r0, 0x0u);
L_805D464: cyc -= 2; if (fz) goto L_805D46C;
L_805D466: cyc -= 2; r0 = ldr32(r2 + 40);
L_805D468: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805D46A: cyc -= 2; w32(r2 + 40, r0);
L_805D46C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D46Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4494(void)
{
    REGS();
    switch (pc) {
    case 0x805D474u: goto L_805D474;
    case 0x805D476u: goto L_805D476;
    case 0x805D478u: goto L_805D478;
    case 0x805D47Au: goto L_805D47A;
    case 0x805D47Cu: goto L_805D47C;
    case 0x805D47Eu: goto L_805D47E;
    case 0x805D480u: goto L_805D480;
    case 0x805D482u: goto L_805D482;
    case 0x805D484u: goto L_805D484;
    case 0x805D486u: goto L_805D486;
    case 0x805D488u: goto L_805D488;
    case 0x805D48Au: goto L_805D48A;
    case 0x805D48Cu: goto L_805D48C;
    case 0x805D48Eu: goto L_805D48E;
    case 0x805D490u: goto L_805D490;
    case 0x805D492u: goto L_805D492;
    case 0x805D494u: goto L_805D494;
    case 0x805D496u: goto L_805D496;
    case 0x805D498u: goto L_805D498;
    default: goto bad;
    }
L_805D474: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805D476: cyc -= 2; r4 = ldr32(r0 + 20);
L_805D478: cyc -= 2; CMP(r4, 0x0u);
L_805D47A: cyc -= 2; if (fz) goto L_805D498;
L_805D47C: cyc -= 2; r3 = 0x3000F50u;
L_805D47E: cyc -= 2; r2 = 0x3000BF0u;
L_805D480: cyc -= 2; r1 = ldr16(r4 + 46);
L_805D482: cyc -= 2; r0 = ldr16(r2 + 10);
L_805D484: cyc -= 2; SUBS(r1, r1, r0);
L_805D486: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805D488: cyc -= 2; SUBS(r0, r0, r1);
L_805D48A: cyc -= 2; w16(r3 + 46, r0);
L_805D48C: cyc -= 2; r1 = ldr16(r4 + 50);
L_805D48E: cyc -= 2; r0 = ldr16(r2 + 12);
L_805D490: cyc -= 2; SUBS(r1, r1, r0);
L_805D492: cyc -= 2; r0 = 0x8Cu; NZ(r0);
L_805D494: cyc -= 2; SUBS(r0, r0, r1);
L_805D496: cyc -= 2; w16(r3 + 48, r0);
L_805D498: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D49Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4495(void)
{
    REGS();
    switch (pc) {
    case 0x805D4A4u: goto L_805D4A4;
    case 0x805D4A6u: goto L_805D4A6;
    case 0x805D4A8u: goto L_805D4A8;
    case 0x805D4AAu: goto L_805D4AA;
    case 0x805D4ACu: goto L_805D4AC;
    case 0x805D4AEu: goto L_805D4AE;
    case 0x805D4B0u: goto L_805D4B0;
    case 0x805D4B2u: goto L_805D4B2;
    case 0x805D4B4u: goto L_805D4B4;
    case 0x805D4B6u: goto L_805D4B6;
    case 0x805D4B8u: goto L_805D4B8;
    case 0x805D4BAu: goto L_805D4BA;
    case 0x805D4BCu: goto L_805D4BC;
    case 0x805D4BEu: goto L_805D4BE;
    case 0x805D4C0u: goto L_805D4C0;
    case 0x805D4C2u: goto L_805D4C2;
    case 0x805D4C4u: goto L_805D4C4;
    case 0x805D4C6u: goto L_805D4C6;
    case 0x805D4C8u: goto L_805D4C8;
    case 0x805D4CAu: goto L_805D4CA;
    case 0x805D4CCu: goto L_805D4CC;
    case 0x805D4CEu: goto L_805D4CE;
    case 0x805D4D0u: goto L_805D4D0;
    case 0x805D4D2u: goto L_805D4D2;
    case 0x805D4D4u: goto L_805D4D4;
    case 0x805D4D6u: goto L_805D4D6;
    case 0x805D4D8u: goto L_805D4D8;
    case 0x805D4DAu: goto L_805D4DA;
    case 0x805D4DCu: goto L_805D4DC;
    case 0x805D4DEu: goto L_805D4DE;
    case 0x805D4E0u: goto L_805D4E0;
    case 0x805D4E2u: goto L_805D4E2;
    case 0x805D4E4u: goto L_805D4E4;
    case 0x805D4E6u: goto L_805D4E6;
    case 0x805D4E8u: goto L_805D4E8;
    case 0x805D4EAu: goto L_805D4EA;
    case 0x805D4ECu: goto L_805D4EC;
    case 0x805D4EEu: goto L_805D4EE;
    case 0x805D4F0u: goto L_805D4F0;
    case 0x805D4F2u: goto L_805D4F2;
    case 0x805D4F4u: goto L_805D4F4;
    case 0x805D4F6u: goto L_805D4F6;
    case 0x805D4F8u: goto L_805D4F8;
    case 0x805D4FAu: goto L_805D4FA;
    case 0x805D4FCu: goto L_805D4FC;
    case 0x805D4FEu: goto L_805D4FE;
    case 0x805D500u: goto L_805D500;
    case 0x805D502u: goto L_805D502;
    case 0x805D504u: goto L_805D504;
    case 0x805D506u: goto L_805D506;
    case 0x805D508u: goto L_805D508;
    case 0x805D50Au: goto L_805D50A;
    case 0x805D50Cu: goto L_805D50C;
    case 0x805D50Eu: goto L_805D50E;
    case 0x805D510u: goto L_805D510;
    case 0x805D512u: goto L_805D512;
    default: goto bad;
    }
L_805D4A4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805D4A6: cyc -= 2; r7 = r10;
L_805D4A8: cyc -= 2; r6 = r9;
L_805D4AA: cyc -= 2; r5 = r8_;
L_805D4AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_805D4AE: cyc -= 2; r10 = r0;
L_805D4B0: cyc -= 2; ADDS(r5, r1, 0x0u);
L_805D4B2: cyc -= 2; ADDS(r6, r2, 0x0u);
L_805D4B4: cyc -= 2; r2 = 0x3003DE4u;
L_805D4B6: cyc -= 2; r1 = rd8(r2 + 0);
L_805D4B8: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805D4BA: cyc -= 2; ADDS(r0, r0, r1);
L_805D4BC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_805D4BE: cyc -= 2; r1 = 0x2017AA0u;
L_805D4C0: cyc -= 2; ADDS(r4, r0, r1);
L_805D4C2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_805D4C4: cyc -= 2; r8_ = r2;
L_805D4C6: cyc -= 2; r9 = r1;
L_805D4C8: cyc -= 2; r0 = 0x80C8888u;
L_805D4CA: cyc -= 2; r12 = r0;
L_805D4CC: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_805D4CE: cyc -= 2; r1 = 0x3000F50u;
L_805D4D0: cyc -= 2; ADDS(r0, r6, r3);
L_805D4D2: cyc -= 2; ADDS(r0, r0, r5);
L_805D4D4: cyc -= 2; r0 &= r2; NZ(r0);
L_805D4D6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805D4D8: cyc -= 2; r0 = r0 + r12;
L_805D4DA: cyc -= 2; r7 = 0x0u; NZ(r7);
L_805D4DC: cyc -= 2; r0 = ldrsh(r0 + r7);
L_805D4DE: cyc -= 2; r7 = r10;
L_805D4E0: cyc -= 2; r7 *= r0; NZ(r7); cyc -= 3;
L_805D4E2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_805D4E4: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_805D4E6: cyc -= 2; r7 = ldr16(r1 + 46);
L_805D4E8: cyc -= 2; ADDS(r0, r0, r7);
L_805D4EA: cyc -= 2; w16(r4 + 0, r0);
L_805D4EC: cyc -= 2; ADDS(r4, r4, 0x2u);
L_805D4EE: cyc -= 2; ADDS(r3, r3, 0x1u);
L_805D4F0: cyc -= 2; ADDS(r5, r5, 0x17u);
L_805D4F2: cyc -= 2; CMP(r3, 0x9Fu);
L_805D4F4: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805D4D0u; goto out; } goto L_805D4D0; }
L_805D4F6: cyc -= 2; r0 = r8_;
L_805D4F8: cyc -= 2; r1 = rd8(r0 + 0);
L_805D4FA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805D4FC: cyc -= 2; ADDS(r0, r0, r1);
L_805D4FE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_805D500: cyc -= 2; r0 = r0 + r9;
L_805D502: cyc -= 2; r1 = 0x400001Cu;
L_805D504: cyc -= 2; r2 = 0xA2600001u;
L_805D506: cyc -= 2; r14 = 0x805550Au;
L_805D508: cyc -= 2; { u32 t = r14 + 2210; r14 = 0x805D50Bu; pc = t & ~1u; goto out; }
L_805D50A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_805D50C: cyc -= 2; r8_ = r3;
L_805D50E: cyc -= 2; r9 = r4;
L_805D510: cyc -= 2; r10 = r5;
L_805D512: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D514u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4496(void)
{
    REGS();
    switch (pc) {
    case 0x805D52Cu: goto L_805D52C;
    case 0x805D52Eu: goto L_805D52E;
    case 0x805D530u: goto L_805D530;
    case 0x805D532u: goto L_805D532;
    case 0x805D534u: goto L_805D534;
    case 0x805D536u: goto L_805D536;
    case 0x805D538u: goto L_805D538;
    case 0x805D53Au: goto L_805D53A;
    case 0x805D53Cu: goto L_805D53C;
    case 0x805D53Eu: goto L_805D53E;
    case 0x805D540u: goto L_805D540;
    case 0x805D542u: goto L_805D542;
    case 0x805D544u: goto L_805D544;
    case 0x805D546u: goto L_805D546;
    case 0x805D548u: goto L_805D548;
    case 0x805D54Au: goto L_805D54A;
    case 0x805D54Cu: goto L_805D54C;
    case 0x805D54Eu: goto L_805D54E;
    case 0x805D550u: goto L_805D550;
    case 0x805D552u: goto L_805D552;
    case 0x805D554u: goto L_805D554;
    case 0x805D556u: goto L_805D556;
    case 0x805D558u: goto L_805D558;
    case 0x805D55Au: goto L_805D55A;
    case 0x805D55Cu: goto L_805D55C;
    case 0x805D55Eu: goto L_805D55E;
    case 0x805D560u: goto L_805D560;
    case 0x805D562u: goto L_805D562;
    case 0x805D564u: goto L_805D564;
    case 0x805D566u: goto L_805D566;
    case 0x805D568u: goto L_805D568;
    case 0x805D56Au: goto L_805D56A;
    case 0x805D56Cu: goto L_805D56C;
    case 0x805D56Eu: goto L_805D56E;
    case 0x805D570u: goto L_805D570;
    default: goto bad;
    }
L_805D52C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805D52E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805D530: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805D532: cyc -= 2; r14 = 0x805D536u;
L_805D534: cyc -= 2; { u32 t = r14 + 3622; r14 = 0x805D537u; pc = t & ~1u; goto out; }
L_805D536: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805D538: cyc -= 2; CMP(r1, 0x0u);
L_805D53A: cyc -= 2; if (fz) goto L_805D550;
L_805D53C: cyc -= 2; r0 = 0x9u; NZ(r0);
L_805D53E: cyc -= 2; w8(r1 + 8, r0);
L_805D540: cyc -= 2; r0 = 0x32u; NZ(r0);
L_805D542: cyc -= 2; w8(r1 + 9, r0);
L_805D544: cyc -= 2; w8(r1 + 10, r4);
L_805D546: cyc -= 2; w32(r1 + 20, r5);
L_805D548: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805D54A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_805D54C: cyc -= 2; r14 = 0x805D550u;
L_805D54E: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x805D551u; pc = t & ~1u; goto out; }
L_805D550: cyc -= 2; r0 = 0x2033A90u;
L_805D552: cyc -= 2; r1 = 0x88Cu;
L_805D554: cyc -= 2; ADDS(r4, r0, r1);
L_805D556: cyc -= 2; r0 = ldr32(r4 + 0);
L_805D558: cyc -= 2; CMP(r0, 0x0u);
L_805D55A: cyc -= 2; if (fz) goto L_805D570;
L_805D55C: cyc -= 2; r2 = 0x3000F50u;
L_805D55E: cyc -= 2; r1 = ldr16(r2 + 0);
L_805D560: cyc -= 2; r0 = 0xF7FFu;
L_805D562: cyc -= 2; r0 &= r1; NZ(r0);
L_805D564: cyc -= 2; w16(r2 + 0, r0);
L_805D566: cyc -= 2; r14 = 0x805156Au;
L_805D568: cyc -= 2; { u32 t = r14 + 3938; r14 = 0x805D56Bu; pc = t & ~1u; goto out; }
L_805D56A: cyc -= 2; r0 = ldr32(r4 + 0);
L_805D56C: cyc -= 2; r14 = 0x805D570u;
L_805D56E: cyc -= 2; { u32 t = r14 + 3608; r14 = 0x805D571u; pc = t & ~1u; goto out; }
L_805D570: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D572u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4497(void)
{
    REGS();
    switch (pc) {
    case 0x805D584u: goto L_805D584;
    case 0x805D586u: goto L_805D586;
    case 0x805D588u: goto L_805D588;
    case 0x805D58Au: goto L_805D58A;
    case 0x805D58Cu: goto L_805D58C;
    case 0x805D58Eu: goto L_805D58E;
    case 0x805D590u: goto L_805D590;
    case 0x805D592u: goto L_805D592;
    case 0x805D594u: goto L_805D594;
    case 0x805D596u: goto L_805D596;
    case 0x805D598u: goto L_805D598;
    case 0x805D59Au: goto L_805D59A;
    case 0x805D59Cu: goto L_805D59C;
    case 0x805D59Eu: goto L_805D59E;
    case 0x805D5A0u: goto L_805D5A0;
    case 0x805D5A2u: goto L_805D5A2;
    case 0x805D5A4u: goto L_805D5A4;
    case 0x805D5A6u: goto L_805D5A6;
    case 0x805D5A8u: goto L_805D5A8;
    case 0x805D5AAu: goto L_805D5AA;
    case 0x805D5ACu: goto L_805D5AC;
    case 0x805D5AEu: goto L_805D5AE;
    case 0x805D5B0u: goto L_805D5B0;
    case 0x805D5B2u: goto L_805D5B2;
    case 0x805D5B4u: goto L_805D5B4;
    case 0x805D5B6u: goto L_805D5B6;
    case 0x805D5B8u: goto L_805D5B8;
    case 0x805D5BAu: goto L_805D5BA;
    case 0x805D5BCu: goto L_805D5BC;
    case 0x805D5BEu: goto L_805D5BE;
    case 0x805D5C0u: goto L_805D5C0;
    case 0x805D5C2u: goto L_805D5C2;
    case 0x805D5C4u: goto L_805D5C4;
    case 0x805D5C6u: goto L_805D5C6;
    case 0x805D5C8u: goto L_805D5C8;
    case 0x805D5CAu: goto L_805D5CA;
    case 0x805D5CCu: goto L_805D5CC;
    case 0x805D5CEu: goto L_805D5CE;
    case 0x805D5D0u: goto L_805D5D0;
    case 0x805D5D2u: goto L_805D5D2;
    case 0x805D5D4u: goto L_805D5D4;
    case 0x805D5D6u: goto L_805D5D6;
    case 0x805D5D8u: goto L_805D5D8;
    case 0x805D5DAu: goto L_805D5DA;
    case 0x805D5DCu: goto L_805D5DC;
    case 0x805D5DEu: goto L_805D5DE;
    case 0x805D5E0u: goto L_805D5E0;
    case 0x805D5E2u: goto L_805D5E2;
    case 0x805D5E4u: goto L_805D5E4;
    case 0x805D5E6u: goto L_805D5E6;
    default: goto bad;
    }
L_805D584: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805D586: cyc -= 2; r7 = r8_;
L_805D588: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_805D58A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805D58C: cyc -= 2; r5 = 0x3000BF0u;
L_805D58E: cyc -= 2; r0 = ldr16(r5 + 6);
L_805D590: cyc -= 2; r1 = 0xFCu; NZ(r1);
L_805D592: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805D594: cyc -= 2; r8_ = r1;
L_805D596: cyc -= 2; r0 = r0 + r8_;
L_805D598: cyc -= 2; r3 = 0x3001160u;
L_805D59A: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_805D59C: cyc -= 2; r1 = ldrsh(r3 + r4);
L_805D59E: cyc -= 2; SUBS(r0, r0, r1);
L_805D5A0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805D5A2: cyc -= 2; ADDS(r4, r4, 0x10u);
L_805D5A4: cyc -= 2; r0 = ldr16(r5 + 8);
L_805D5A6: cyc -= 2; r7 = 0xA0u; NZ(r7);
L_805D5A8: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_805D5AA: cyc -= 2; ADDS(r0, r0, r7);
L_805D5AC: cyc -= 2; r6 = 0x32u; NZ(r6);
L_805D5AE: cyc -= 2; r1 = ldrsh(r3 + r6);
L_805D5B0: cyc -= 2; SUBS(r0, r0, r1);
L_805D5B2: cyc -= 2; ADDS(r0, r0, 0x10u);
L_805D5B4: cyc -= 2; r6 = rd8(r2 + 12);
L_805D5B6: cyc -= 2; CMP(r6, 0x0u);
L_805D5B8: cyc -= 2; if (!fz) { pc = 0x805D5F4u; goto out; }
L_805D5BA: cyc -= 2; CMP(r4, 0x1Fu);
L_805D5BC: cyc -= 2; if (fc && !fz) { pc = 0x805D624u; goto out; }
L_805D5BE: cyc -= 2; CMP(r0, 0x1Fu);
L_805D5C0: cyc -= 2; if (fc && !fz) { pc = 0x805D624u; goto out; }
L_805D5C2: cyc -= 2; r0 = 0x36u; NZ(r0);
L_805D5C4: cyc -= 2; r1 = ldrsh(r3 + r0);
L_805D5C6: cyc -= 2; r0 = 0x18u; NZ(r0);
L_805D5C8: cyc -= 2; SUBS(r0, 0u, r0);
L_805D5CA: cyc -= 2; CMP(r1, r0);
L_805D5CC: cyc -= 2; if (fn == fv) { pc = 0x805D624u; goto out; }
L_805D5CE: cyc -= 2; r0 = 0x3003F80u;
L_805D5D0: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_805D5D2: cyc -= 2; r0 = rd8(r0 + 0);
L_805D5D4: cyc -= 2; CMP(r0, 0x14u);
L_805D5D6: cyc -= 2; if (!fz) { pc = 0x805D624u; goto out; }
L_805D5D8: cyc -= 2; ADDS(r0, r6, 0x1u);
L_805D5DA: cyc -= 2; w8(r2 + 12, r0);
L_805D5DC: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_805D5DE: cyc -= 2; w8(r2 + 14, r0);
L_805D5E0: cyc -= 2; ADDS(r0, r0, 0xB0u);
L_805D5E2: cyc -= 2; r14 = 0x80A25E6u;
L_805D5E4: cyc -= 2; { u32 t = r14 + 1178; r14 = 0x805D5E7u; pc = t & ~1u; goto out; }
L_805D5E6: cyc -= 2; { pc = 0x805D624u; goto out; }
    pc = 0x805D5E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4498(void)
{
    REGS();
    switch (pc) {
    case 0x805D5F4u: goto L_805D5F4;
    case 0x805D5F6u: goto L_805D5F6;
    case 0x805D5F8u: goto L_805D5F8;
    case 0x805D5FAu: goto L_805D5FA;
    case 0x805D5FCu: goto L_805D5FC;
    case 0x805D5FEu: goto L_805D5FE;
    case 0x805D600u: goto L_805D600;
    case 0x805D602u: goto L_805D602;
    case 0x805D604u: goto L_805D604;
    case 0x805D606u: goto L_805D606;
    case 0x805D608u: goto L_805D608;
    case 0x805D60Au: goto L_805D60A;
    case 0x805D60Cu: goto L_805D60C;
    case 0x805D60Eu: goto L_805D60E;
    case 0x805D610u: goto L_805D610;
    case 0x805D612u: goto L_805D612;
    case 0x805D614u: goto L_805D614;
    case 0x805D616u: goto L_805D616;
    case 0x805D618u: goto L_805D618;
    case 0x805D61Au: goto L_805D61A;
    case 0x805D61Cu: goto L_805D61C;
    case 0x805D61Eu: goto L_805D61E;
    case 0x805D620u: goto L_805D620;
    case 0x805D622u: goto L_805D622;
    case 0x805D624u: goto L_805D624;
    case 0x805D626u: goto L_805D626;
    case 0x805D628u: goto L_805D628;
    default: goto bad;
    }
L_805D5F4: cyc -= 2; r0 = rd8(r2 + 14);
L_805D5F6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805D5F8: cyc -= 2; w8(r2 + 14, r0);
L_805D5FA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805D5FC: cyc -= 2; CMP(r0, 0x0u);
L_805D5FE: cyc -= 2; if (!fz) goto L_805D624;
L_805D600: cyc -= 2; r0 = 0x96u; NZ(r0);
L_805D602: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805D604: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805D606: cyc -= 2; r14 = 0x80A160Au;
L_805D608: cyc -= 2; { u32 t = r14 + 2930; r14 = 0x805D60Bu; pc = t & ~1u; goto out; }
L_805D60A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805D60C: cyc -= 2; CMP(r1, 0x0u);
L_805D60E: cyc -= 2; if (fz) goto L_805D620;
L_805D610: cyc -= 2; r0 = ldr16(r5 + 6);
L_805D612: cyc -= 2; r0 = r0 + r8_;
L_805D614: cyc -= 2; w16(r1 + 46, r0);
L_805D616: cyc -= 2; r0 = ldr16(r5 + 8);
L_805D618: cyc -= 2; ADDS(r0, r0, r7);
L_805D61A: cyc -= 2; w16(r1 + 50, r0);
L_805D61C: cyc -= 2; r0 = 0xFFE8u;
L_805D61E: cyc -= 2; w16(r1 + 54, r0);
L_805D620: cyc -= 2; r14 = 0x805D624u;
L_805D622: cyc -= 2; { u32 t = r14 + 3044; r14 = 0x805D625u; pc = t & ~1u; goto out; }
L_805D624: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_805D626: cyc -= 2; r8_ = r3;
L_805D628: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D62Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4499(void)
{
    REGS();
    switch (pc) {
    case 0x805D630u: goto L_805D630;
    case 0x805D632u: goto L_805D632;
    case 0x805D634u: goto L_805D634;
    case 0x805D636u: goto L_805D636;
    case 0x805D638u: goto L_805D638;
    case 0x805D63Au: goto L_805D63A;
    case 0x805D63Cu: goto L_805D63C;
    case 0x805D63Eu: goto L_805D63E;
    case 0x805D640u: goto L_805D640;
    case 0x805D642u: goto L_805D642;
    case 0x805D644u: goto L_805D644;
    case 0x805D646u: goto L_805D646;
    case 0x805D648u: goto L_805D648;
    case 0x805D64Au: goto L_805D64A;
    default: goto bad;
    }
L_805D630: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805D632: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805D634: cyc -= 2; r1 = 0x81084E0u;
L_805D636: cyc -= 2; r0 = rd8(r4 + 12);
L_805D638: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805D63A: cyc -= 2; ADDS(r0, r0, r1);
L_805D63C: cyc -= 2; r1 = ldr32(r0 + 0);
L_805D63E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805D640: cyc -= 2; r14 = 0x8000644u;
L_805D642: cyc -= 2; { u32 t = r14 + 2296; r14 = 0x805D645u; pc = t & ~1u; goto out; }
L_805D644: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805D646: cyc -= 2; r14 = 0x805D64Au;
L_805D648: cyc -= 2; { u32 t = r14 + 66; r14 = 0x805D64Bu; pc = t & ~1u; goto out; }
L_805D64A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D64Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4500(void)
{
    REGS();
    switch (pc) {
    case 0x805D650u: goto L_805D650;
    case 0x805D652u: goto L_805D652;
    case 0x805D654u: goto L_805D654;
    case 0x805D656u: goto L_805D656;
    case 0x805D658u: goto L_805D658;
    case 0x805D65Au: goto L_805D65A;
    case 0x805D65Cu: goto L_805D65C;
    case 0x805D65Eu: goto L_805D65E;
    case 0x805D660u: goto L_805D660;
    case 0x805D662u: goto L_805D662;
    default: goto bad;
    }
L_805D650: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805D652: cyc -= 2; w8(r0 + 12, r1);
L_805D654: cyc -= 2; r1 = 0x30010A0u;
L_805D656: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_805D658: cyc -= 2; r2 = rd8(r1 + 0);
L_805D65A: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_805D65C: cyc -= 2; SUBS(r1, r1, r2);
L_805D65E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805D660: cyc -= 2; w16(r0 + 32, r1);
L_805D662: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805D664u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4501(void)
{
    REGS();
    switch (pc) {
    case 0x805D668u: goto L_805D668;
    case 0x805D66Au: goto L_805D66A;
    case 0x805D66Cu: goto L_805D66C;
    case 0x805D66Eu: goto L_805D66E;
    case 0x805D670u: goto L_805D670;
    case 0x805D672u: goto L_805D672;
    case 0x805D674u: goto L_805D674;
    case 0x805D676u: goto L_805D676;
    case 0x805D678u: goto L_805D678;
    case 0x805D67Au: goto L_805D67A;
    case 0x805D67Cu: goto L_805D67C;
    case 0x805D67Eu: goto L_805D67E;
    case 0x805D680u: goto L_805D680;
    case 0x805D682u: goto L_805D682;
    default: goto bad;
    }
L_805D668: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805D66A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805D66C: cyc -= 2; r0 = ldr32(r1 + 20);
L_805D66E: cyc -= 2; r0 = ldr32(r0 + 4);
L_805D670: cyc -= 2; CMP(r0, 0x0u);
L_805D672: cyc -= 2; if (!fz) goto L_805D682;
L_805D674: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805D676: cyc -= 2; w8(r1 + 12, r0);
L_805D678: cyc -= 2; r0 = ldr16(r1 + 32);
L_805D67A: cyc -= 2; r2 = 0x12Du;
L_805D67C: cyc -= 2; CMP(r0, r2);
L_805D67E: cyc -= 2; if (!fc || fz) goto L_805D682;
L_805D680: cyc -= 2; w16(r1 + 32, r2);
L_805D682: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4502(void)
{
    REGS();
    switch (pc) {
    case 0x805D688u: goto L_805D688;
    default: goto bad;
    }
L_805D688: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805D68Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4503(void)
{
    REGS();
    switch (pc) {
    case 0x805D68Cu: goto L_805D68C;
    case 0x805D68Eu: goto L_805D68E;
    case 0x805D690u: goto L_805D690;
    case 0x805D692u: goto L_805D692;
    case 0x805D694u: goto L_805D694;
    case 0x805D696u: goto L_805D696;
    case 0x805D698u: goto L_805D698;
    case 0x805D69Au: goto L_805D69A;
    case 0x805D69Cu: goto L_805D69C;
    case 0x805D69Eu: goto L_805D69E;
    case 0x805D6A0u: goto L_805D6A0;
    case 0x805D6A2u: goto L_805D6A2;
    case 0x805D6A4u: goto L_805D6A4;
    case 0x805D6A6u: goto L_805D6A6;
    case 0x805D6A8u: goto L_805D6A8;
    case 0x805D6AAu: goto L_805D6AA;
    case 0x805D6ACu: goto L_805D6AC;
    case 0x805D6AEu: goto L_805D6AE;
    case 0x805D6B0u: goto L_805D6B0;
    case 0x805D6B2u: goto L_805D6B2;
    case 0x805D6B4u: goto L_805D6B4;
    case 0x805D6B6u: goto L_805D6B6;
    case 0x805D6B8u: goto L_805D6B8;
    case 0x805D6BAu: goto L_805D6BA;
    case 0x805D6BCu: goto L_805D6BC;
    case 0x805D6BEu: goto L_805D6BE;
    case 0x805D6C0u: goto L_805D6C0;
    case 0x805D6C2u: goto L_805D6C2;
    case 0x805D6C4u: goto L_805D6C4;
    case 0x805D6C6u: goto L_805D6C6;
    case 0x805D6C8u: goto L_805D6C8;
    case 0x805D6CAu: goto L_805D6CA;
    case 0x805D6CCu: goto L_805D6CC;
    case 0x805D6CEu: goto L_805D6CE;
    case 0x805D6D0u: goto L_805D6D0;
    case 0x805D6D2u: goto L_805D6D2;
    case 0x805D6D4u: goto L_805D6D4;
    case 0x805D6D6u: goto L_805D6D6;
    case 0x805D6D8u: goto L_805D6D8;
    case 0x805D6DAu: goto L_805D6DA;
    case 0x805D6DCu: goto L_805D6DC;
    case 0x805D6DEu: goto L_805D6DE;
    case 0x805D6E0u: goto L_805D6E0;
    case 0x805D6E2u: goto L_805D6E2;
    case 0x805D6E4u: goto L_805D6E4;
    case 0x805D6E6u: goto L_805D6E6;
    case 0x805D6E8u: goto L_805D6E8;
    case 0x805D6EAu: goto L_805D6EA;
    case 0x805D6ECu: goto L_805D6EC;
    case 0x805D6EEu: goto L_805D6EE;
    case 0x805D6F0u: goto L_805D6F0;
    case 0x805D6F2u: goto L_805D6F2;
    case 0x805D6F4u: goto L_805D6F4;
    case 0x805D6F6u: goto L_805D6F6;
    case 0x805D6F8u: goto L_805D6F8;
    case 0x805D6FAu: goto L_805D6FA;
    case 0x805D6FCu: goto L_805D6FC;
    case 0x805D6FEu: goto L_805D6FE;
    case 0x805D700u: goto L_805D700;
    case 0x805D702u: goto L_805D702;
    case 0x805D704u: goto L_805D704;
    case 0x805D706u: goto L_805D706;
    case 0x805D708u: goto L_805D708;
    default: goto bad;
    }
L_805D68C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805D68E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805D690: cyc -= 2; r0 = ldr16(r4 + 32);
L_805D692: cyc -= 2; SUBS(r1, r0, 0x1u);
L_805D694: cyc -= 2; w16(r4 + 32, r1);
L_805D696: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_805D698: cyc -= 2; CMP(r0, 0x0u);
L_805D69A: cyc -= 2; if (!fz) goto L_805D6A2;
L_805D69C: cyc -= 2; r14 = 0x805D6A0u;
L_805D69E: cyc -= 2; { u32 t = r14 + 108; r14 = 0x805D6A1u; pc = t & ~1u; goto out; }
L_805D6A0: cyc -= 2; goto L_805D708;
L_805D6A2: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_805D6A4: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_805D6A6: cyc -= 2; CMP(r1, 0x78u);
L_805D6A8: cyc -= 2; if (!fz) goto L_805D6B4;
L_805D6AA: cyc -= 2; r0 = 0x78u; NZ(r0);
L_805D6AC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805D6AE: cyc -= 2; r14 = 0x807F6B2u;
L_805D6B0: cyc -= 2; { u32 t = r14 + 3218; r14 = 0x805D6B3u; pc = t & ~1u; goto out; }
L_805D6B2: cyc -= 2; goto L_805D6D2;
L_805D6B4: cyc -= 2; CMP(r1, 0xD2u);
L_805D6B6: cyc -= 2; if (!fz) goto L_805D6C2;
L_805D6B8: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_805D6BA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805D6BC: cyc -= 2; r14 = 0x807F6C0u;
L_805D6BE: cyc -= 2; { u32 t = r14 + 3204; r14 = 0x805D6C1u; pc = t & ~1u; goto out; }
L_805D6C0: cyc -= 2; goto L_805D6D2;
L_805D6C2: cyc -= 2; r0 = 0x96u; NZ(r0);
L_805D6C4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805D6C6: cyc -= 2; CMP(r1, r0);
L_805D6C8: cyc -= 2; if (!fz) goto L_805D6D2;
L_805D6CA: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_805D6CC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805D6CE: cyc -= 2; r14 = 0x807F6D2u;
L_805D6D0: cyc -= 2; { u32 t = r14 + 3186; r14 = 0x805D6D3u; pc = t & ~1u; goto out; }
L_805D6D2: cyc -= 2; r1 = ldr16(r4 + 32);
L_805D6D4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805D6D6: cyc -= 2; CMP(r0, 0x77u);
L_805D6D8: cyc -= 2; if (fc && !fz) goto L_805D6DE;
L_805D6DA: cyc -= 2; r0 = 0xFu; NZ(r0);
L_805D6DC: cyc -= 2; goto L_805D6E4;
L_805D6DE: cyc -= 2; CMP(r0, 0xD1u);
L_805D6E0: cyc -= 2; if (fc && !fz) goto L_805D6F4;
L_805D6E2: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_805D6E4: cyc -= 2; r0 &= r1; NZ(r0);
L_805D6E6: cyc -= 2; CMP(r0, 0x0u);
L_805D6E8: cyc -= 2; if (!fz) goto L_805D708;
L_805D6EA: cyc -= 2; r0 = 0x93u; NZ(r0);
L_805D6EC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805D6EE: cyc -= 2; r14 = 0x80A26F2u;
L_805D6F0: cyc -= 2; { u32 t = r14 + 910; r14 = 0x805D6F3u; pc = t & ~1u; goto out; }
L_805D6F2: cyc -= 2; goto L_805D708;
L_805D6F4: cyc -= 2; CMP(r0, 0xC7u);
L_805D6F6: cyc -= 2; if (fc && !fz) goto L_805D708;
L_805D6F8: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_805D6FA: cyc -= 2; r0 &= r1; NZ(r0);
L_805D6FC: cyc -= 2; CMP(r0, 0x0u);
L_805D6FE: cyc -= 2; if (!fz) goto L_805D708;
L_805D700: cyc -= 2; r0 = 0x93u; NZ(r0);
L_805D702: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805D704: cyc -= 2; r14 = 0x80A2708u;
L_805D706: cyc -= 2; { u32 t = r14 + 888; r14 = 0x805D709u; pc = t & ~1u; goto out; }
L_805D708: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D70Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4504(void)
{
    REGS();
    switch (pc) {
    case 0x805D70Cu: goto L_805D70C;
    case 0x805D70Eu: goto L_805D70E;
    case 0x805D710u: goto L_805D710;
    case 0x805D712u: goto L_805D712;
    case 0x805D714u: goto L_805D714;
    case 0x805D716u: goto L_805D716;
    case 0x805D718u: goto L_805D718;
    default: goto bad;
    }
L_805D70C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805D70E: cyc -= 2; r14 = 0x805D712u;
L_805D710: cyc -= 2; { u32 t = r14 + 2334; r14 = 0x805D713u; pc = t & ~1u; goto out; }
L_805D712: cyc -= 2; r0 = 0x813A334u;
L_805D714: cyc -= 2; r14 = 0x807F718u;
L_805D716: cyc -= 2; { u32 t = r14 + 2824; r14 = 0x805D719u; pc = t & ~1u; goto out; }
L_805D718: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D71Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4505(void)
{
    REGS();
    switch (pc) {
    case 0x805D720u: goto L_805D720;
    case 0x805D722u: goto L_805D722;
    case 0x805D724u: goto L_805D724;
    case 0x805D726u: goto L_805D726;
    case 0x805D728u: goto L_805D728;
    case 0x805D72Au: goto L_805D72A;
    case 0x805D72Cu: goto L_805D72C;
    case 0x805D72Eu: goto L_805D72E;
    case 0x805D730u: goto L_805D730;
    default: goto bad;
    }
L_805D720: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805D722: cyc -= 2; r2 = 0x81084ECu;
L_805D724: cyc -= 2; r1 = rd8(r0 + 12);
L_805D726: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805D728: cyc -= 2; ADDS(r1, r1, r2);
L_805D72A: cyc -= 2; r1 = ldr32(r1 + 0);
L_805D72C: cyc -= 2; r14 = 0x8000730u;
L_805D72E: cyc -= 2; { u32 t = r14 + 2060; r14 = 0x805D731u; pc = t & ~1u; goto out; }
L_805D730: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4506(void)
{
    REGS();
    switch (pc) {
    case 0x805D738u: goto L_805D738;
    case 0x805D73Au: goto L_805D73A;
    case 0x805D73Cu: goto L_805D73C;
    case 0x805D73Eu: goto L_805D73E;
    case 0x805D740u: goto L_805D740;
    case 0x805D742u: goto L_805D742;
    case 0x805D744u: goto L_805D744;
    case 0x805D746u: goto L_805D746;
    case 0x805D748u: goto L_805D748;
    case 0x805D74Au: goto L_805D74A;
    case 0x805D74Cu: goto L_805D74C;
    case 0x805D74Eu: goto L_805D74E;
    case 0x805D750u: goto L_805D750;
    case 0x805D752u: goto L_805D752;
    case 0x805D754u: goto L_805D754;
    case 0x805D756u: goto L_805D756;
    case 0x805D758u: goto L_805D758;
    case 0x805D75Au: goto L_805D75A;
    case 0x805D75Cu: goto L_805D75C;
    case 0x805D75Eu: goto L_805D75E;
    case 0x805D760u: goto L_805D760;
    case 0x805D762u: goto L_805D762;
    case 0x805D764u: goto L_805D764;
    case 0x805D766u: goto L_805D766;
    case 0x805D768u: goto L_805D768;
    case 0x805D76Au: goto L_805D76A;
    case 0x805D76Cu: goto L_805D76C;
    case 0x805D76Eu: goto L_805D76E;
    case 0x805D770u: goto L_805D770;
    case 0x805D772u: goto L_805D772;
    case 0x805D774u: goto L_805D774;
    case 0x805D776u: goto L_805D776;
    case 0x805D778u: goto L_805D778;
    case 0x805D77Au: goto L_805D77A;
    case 0x805D77Cu: goto L_805D77C;
    case 0x805D77Eu: goto L_805D77E;
    case 0x805D780u: goto L_805D780;
    case 0x805D782u: goto L_805D782;
    case 0x805D784u: goto L_805D784;
    case 0x805D786u: goto L_805D786;
    case 0x805D788u: goto L_805D788;
    case 0x805D78Au: goto L_805D78A;
    case 0x805D78Cu: goto L_805D78C;
    case 0x805D78Eu: goto L_805D78E;
    case 0x805D790u: goto L_805D790;
    case 0x805D792u: goto L_805D792;
    case 0x805D794u: goto L_805D794;
    case 0x805D796u: goto L_805D796;
    case 0x805D798u: goto L_805D798;
    case 0x805D79Au: goto L_805D79A;
    case 0x805D79Cu: goto L_805D79C;
    case 0x805D79Eu: goto L_805D79E;
    case 0x805D7A0u: goto L_805D7A0;
    case 0x805D7A2u: goto L_805D7A2;
    case 0x805D7A4u: goto L_805D7A4;
    case 0x805D7A6u: goto L_805D7A6;
    case 0x805D7A8u: goto L_805D7A8;
    case 0x805D7AAu: goto L_805D7AA;
    case 0x805D7ACu: goto L_805D7AC;
    case 0x805D7AEu: goto L_805D7AE;
    case 0x805D7B0u: goto L_805D7B0;
    case 0x805D7B2u: goto L_805D7B2;
    case 0x805D7B4u: goto L_805D7B4;
    case 0x805D7B6u: goto L_805D7B6;
    case 0x805D7B8u: goto L_805D7B8;
    case 0x805D7BAu: goto L_805D7BA;
    default: goto bad;
    }
L_805D738: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805D73A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805D73C: cyc -= 2; r0 = ldr16(r4 + 60);
L_805D73E: cyc -= 2; r14 = 0x807B742u;
L_805D740: cyc -= 2; { u32 t = r14 + 3782; r14 = 0x805D743u; pc = t & ~1u; goto out; }
L_805D742: cyc -= 2; CMP(r0, 0x0u);
L_805D744: cyc -= 2; if (fz) goto L_805D74A;
L_805D746: cyc -= 2; r14 = 0x805D74Au;
L_805D748: cyc -= 2; { u32 t = r14 + 2750; r14 = 0x805D74Bu; pc = t & ~1u; goto out; }
L_805D74A: cyc -= 2; r0 = ldr16(r4 + 62);
L_805D74C: cyc -= 2; r14 = 0x807B750u;
L_805D74E: cyc -= 2; { u32 t = r14 + 3768; r14 = 0x805D751u; pc = t & ~1u; goto out; }
L_805D750: cyc -= 2; CMP(r0, 0x0u);
L_805D752: cyc -= 2; if (fz) goto L_805D75E;
L_805D754: cyc -= 2; r0 = ldr16(r4 + 60);
L_805D756: cyc -= 2; r14 = 0x807B75Au;
L_805D758: cyc -= 2; { u32 t = r14 + 3986; r14 = 0x805D75Bu; pc = t & ~1u; goto out; }
L_805D75A: cyc -= 2; r14 = 0x805D75Eu;
L_805D75C: cyc -= 2; { u32 t = r14 + 2730; r14 = 0x805D75Fu; pc = t & ~1u; goto out; }
L_805D75E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805D760: cyc -= 2; w8(r4 + 12, r0);
L_805D762: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805D764: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805D766: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805D768: cyc -= 2; r0 = ldr16(r4 + 62);
L_805D76A: cyc -= 2; r14 = 0x807B76Eu;
L_805D76C: cyc -= 2; { u32 t = r14 + 3738; r14 = 0x805D76Fu; pc = t & ~1u; goto out; }
L_805D76E: cyc -= 2; CMP(r0, 0x0u);
L_805D770: cyc -= 2; if (fz) goto L_805D7BA;
L_805D772: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805D774: cyc -= 2; w8(r4 + 12, r0);
L_805D776: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805D778: cyc -= 2; ADDS(r0, r0, 0x35u);
L_805D77A: cyc -= 2; r0 = rd8(r0 + 0);
L_805D77C: cyc -= 2; w8(r4 + 14, r0);
L_805D77E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805D780: cyc -= 2; CMP(r0, 0x0u);
L_805D782: cyc -= 2; if (!fz) goto L_805D788;
L_805D784: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_805D786: cyc -= 2; w8(r4 + 14, r0);
L_805D788: cyc -= 2; r5 = 0x3000BF0u;
L_805D78A: cyc -= 2; r0 = ldr32(r5 + 48);
L_805D78C: cyc -= 2; w32(r4 + 20, r0);
L_805D78E: cyc -= 2; r0 = 0x69u; NZ(r0);
L_805D790: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805D792: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805D794: cyc -= 2; r14 = 0x80A1798u;
L_805D796: cyc -= 2; { u32 t = r14 + 2532; r14 = 0x805D799u; pc = t & ~1u; goto out; }
L_805D798: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805D79A: cyc -= 2; CMP(r1, 0x0u);
L_805D79C: cyc -= 2; if (fz) goto L_805D7BA;
L_805D79E: cyc -= 2; r0 = ldr16(r5 + 6);
L_805D7A0: cyc -= 2; r2 = ldr16(r4 + 56);
L_805D7A2: cyc -= 2; ADDS(r0, r0, r2);
L_805D7A4: cyc -= 2; w16(r1 + 46, r0);
L_805D7A6: cyc -= 2; r0 = ldr16(r5 + 8);
L_805D7A8: cyc -= 2; r2 = ldr16(r4 + 58);
L_805D7AA: cyc -= 2; ADDS(r0, r0, r2);
L_805D7AC: cyc -= 2; w16(r1 + 50, r0);
L_805D7AE: cyc -= 2; w32(r4 + 24, r1);
L_805D7B0: cyc -= 2; w32(r5 + 48, r1);
L_805D7B2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805D7B4: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_805D7B6: cyc -= 2; r14 = 0x805D7BAu;
L_805D7B8: cyc -= 2; { u32 t = r14 + 1966; r14 = 0x805D7BBu; pc = t & ~1u; goto out; }
L_805D7BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D7BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4507(void)
{
    REGS();
    switch (pc) {
    case 0x805D7C0u: goto L_805D7C0;
    case 0x805D7C2u: goto L_805D7C2;
    case 0x805D7C4u: goto L_805D7C4;
    case 0x805D7C6u: goto L_805D7C6;
    case 0x805D7C8u: goto L_805D7C8;
    case 0x805D7CAu: goto L_805D7CA;
    case 0x805D7CCu: goto L_805D7CC;
    case 0x805D7CEu: goto L_805D7CE;
    case 0x805D7D0u: goto L_805D7D0;
    case 0x805D7D2u: goto L_805D7D2;
    case 0x805D7D4u: goto L_805D7D4;
    case 0x805D7D6u: goto L_805D7D6;
    case 0x805D7D8u: goto L_805D7D8;
    case 0x805D7DAu: goto L_805D7DA;
    case 0x805D7DCu: goto L_805D7DC;
    case 0x805D7DEu: goto L_805D7DE;
    case 0x805D7E0u: goto L_805D7E0;
    case 0x805D7E2u: goto L_805D7E2;
    case 0x805D7E4u: goto L_805D7E4;
    case 0x805D7E6u: goto L_805D7E6;
    case 0x805D7E8u: goto L_805D7E8;
    case 0x805D7EAu: goto L_805D7EA;
    case 0x805D7ECu: goto L_805D7EC;
    case 0x805D7EEu: goto L_805D7EE;
    case 0x805D7F0u: goto L_805D7F0;
    case 0x805D7F2u: goto L_805D7F2;
    case 0x805D7F4u: goto L_805D7F4;
    case 0x805D7F6u: goto L_805D7F6;
    case 0x805D7F8u: goto L_805D7F8;
    case 0x805D7FAu: goto L_805D7FA;
    case 0x805D7FCu: goto L_805D7FC;
    default: goto bad;
    }
L_805D7C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805D7C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805D7C4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805D7C6: cyc -= 2; r1 = 0x8u; NZ(r1);
L_805D7C8: cyc -= 2; r14 = 0x805D7CCu;
L_805D7CA: cyc -= 2; { u32 t = r14 + 1948; r14 = 0x805D7CDu; pc = t & ~1u; goto out; }
L_805D7CC: cyc -= 2; r0 = 0x3000BF0u;
L_805D7CE: cyc -= 2; r1 = rd8(r0 + 15);
L_805D7D0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805D7D2: cyc -= 2; r0 &= r1; NZ(r0);
L_805D7D4: cyc -= 2; CMP(r0, 0x0u);
L_805D7D6: cyc -= 2; if (!fz) goto L_805D7FC;
L_805D7D8: cyc -= 2; r0 = rd8(r4 + 14);
L_805D7DA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805D7DC: cyc -= 2; w8(r4 + 14, r0);
L_805D7DE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805D7E0: cyc -= 2; CMP(r0, 0x0u);
L_805D7E2: cyc -= 2; if (!fz) goto L_805D7FC;
L_805D7E4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805D7E6: cyc -= 2; w8(r4 + 12, r0);
L_805D7E8: cyc -= 2; r0 = ldr16(r4 + 60);
L_805D7EA: cyc -= 2; r14 = 0x807B7EEu;
L_805D7EC: cyc -= 2; { u32 t = r14 + 3838; r14 = 0x805D7EFu; pc = t & ~1u; goto out; }
L_805D7EE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805D7F0: cyc -= 2; ADDS(r1, r1, 0x36u);
L_805D7F2: cyc -= 2; r0 = rd8(r1 + 0);
L_805D7F4: cyc -= 2; CMP(r0, 0x0u);
L_805D7F6: cyc -= 2; if (!fz) goto L_805D7FC;
L_805D7F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805D7FA: cyc -= 2; w8(r1 + 0, r0);
L_805D7FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D7FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4508(void)
{
    REGS();
    switch (pc) {
    case 0x805D804u: goto L_805D804;
    case 0x805D806u: goto L_805D806;
    case 0x805D808u: goto L_805D808;
    case 0x805D80Au: goto L_805D80A;
    case 0x805D80Cu: goto L_805D80C;
    case 0x805D80Eu: goto L_805D80E;
    case 0x805D810u: goto L_805D810;
    case 0x805D812u: goto L_805D812;
    case 0x805D814u: goto L_805D814;
    case 0x805D816u: goto L_805D816;
    case 0x805D818u: goto L_805D818;
    case 0x805D81Au: goto L_805D81A;
    case 0x805D81Cu: goto L_805D81C;
    case 0x805D81Eu: goto L_805D81E;
    case 0x805D820u: goto L_805D820;
    case 0x805D822u: goto L_805D822;
    case 0x805D824u: goto L_805D824;
    case 0x805D826u: goto L_805D826;
    case 0x805D828u: goto L_805D828;
    case 0x805D82Au: goto L_805D82A;
    default: goto bad;
    }
L_805D804: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805D806: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805D808: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805D80A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_805D80C: cyc -= 2; r14 = 0x805D810u;
L_805D80E: cyc -= 2; { u32 t = r14 + 1880; r14 = 0x805D811u; pc = t & ~1u; goto out; }
L_805D810: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805D812: cyc -= 2; ADDS(r1, r1, 0x36u);
L_805D814: cyc -= 2; r0 = rd8(r1 + 0);
L_805D816: cyc -= 2; CMP(r0, 0x0u);
L_805D818: cyc -= 2; if (fz) { pc = 0x805D830u; goto out; }
L_805D81A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805D81C: cyc -= 2; w8(r1 + 0, r0);
L_805D81E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805D820: cyc -= 2; CMP(r0, 0x0u);
L_805D822: cyc -= 2; if (!fz) { pc = 0x805D84Au; goto out; }
L_805D824: cyc -= 2; r1 = 0x3000BF0u;
L_805D826: cyc -= 2; r0 = ldr32(r4 + 20);
L_805D828: cyc -= 2; w32(r1 + 48, r0);
L_805D82A: cyc -= 2; { pc = 0x805D84Au; goto out; }
    pc = 0x805D82Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4509(void)
{
    REGS();
    switch (pc) {
    case 0x805D830u: goto L_805D830;
    case 0x805D832u: goto L_805D832;
    case 0x805D834u: goto L_805D834;
    case 0x805D836u: goto L_805D836;
    case 0x805D838u: goto L_805D838;
    case 0x805D83Au: goto L_805D83A;
    case 0x805D83Cu: goto L_805D83C;
    case 0x805D83Eu: goto L_805D83E;
    case 0x805D840u: goto L_805D840;
    case 0x805D842u: goto L_805D842;
    case 0x805D844u: goto L_805D844;
    case 0x805D846u: goto L_805D846;
    case 0x805D848u: goto L_805D848;
    case 0x805D84Au: goto L_805D84A;
    default: goto bad;
    }
L_805D830: cyc -= 2; r0 = 0x3000BF0u;
L_805D832: cyc -= 2; r1 = rd8(r0 + 15);
L_805D834: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805D836: cyc -= 2; r0 &= r1; NZ(r0);
L_805D838: cyc -= 2; CMP(r0, 0x0u);
L_805D83A: cyc -= 2; if (!fz) goto L_805D84A;
L_805D83C: cyc -= 2; r0 = ldr32(r4 + 24);
L_805D83E: cyc -= 2; CMP(r0, 0x0u);
L_805D840: cyc -= 2; if (fz) goto L_805D846;
L_805D842: cyc -= 2; r14 = 0x805D846u;
L_805D844: cyc -= 2; { u32 t = r14 + 2558; r14 = 0x805D847u; pc = t & ~1u; goto out; }
L_805D846: cyc -= 2; r14 = 0x805D84Au;
L_805D848: cyc -= 2; { u32 t = r14 + 2494; r14 = 0x805D84Bu; pc = t & ~1u; goto out; }
L_805D84A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D84Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4510(void)
{
    REGS();
    switch (pc) {
    case 0x805D850u: goto L_805D850;
    case 0x805D852u: goto L_805D852;
    case 0x805D854u: goto L_805D854;
    case 0x805D856u: goto L_805D856;
    case 0x805D858u: goto L_805D858;
    case 0x805D85Au: goto L_805D85A;
    case 0x805D85Cu: goto L_805D85C;
    case 0x805D85Eu: goto L_805D85E;
    case 0x805D860u: goto L_805D860;
    case 0x805D862u: goto L_805D862;
    case 0x805D864u: goto L_805D864;
    case 0x805D866u: goto L_805D866;
    case 0x805D868u: goto L_805D868;
    case 0x805D86Au: goto L_805D86A;
    case 0x805D86Cu: goto L_805D86C;
    case 0x805D86Eu: goto L_805D86E;
    case 0x805D870u: goto L_805D870;
    case 0x805D872u: goto L_805D872;
    case 0x805D874u: goto L_805D874;
    case 0x805D876u: goto L_805D876;
    case 0x805D878u: goto L_805D878;
    case 0x805D87Au: goto L_805D87A;
    default: goto bad;
    }
L_805D850: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805D852: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805D854: cyc -= 2; r0 = rd8(r2 + 10);
L_805D856: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805D858: cyc -= 2; r1 = 0x81084FCu;
L_805D85A: cyc -= 2; ADDS(r3, r0, r1);
L_805D85C: cyc -= 2; r0 = rd8(r2 + 12);
L_805D85E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805D860: cyc -= 2; CMP(r1, 0x0u);
L_805D862: cyc -= 2; if (!fz) goto L_805D86A;
L_805D864: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805D866: cyc -= 2; w8(r2 + 12, r0);
L_805D868: cyc -= 2; w8(r2 + 14, r1);
L_805D86A: cyc -= 2; r0 = rd8(r2 + 14);
L_805D86C: cyc -= 2; CMP(r0, 0x0u);
L_805D86E: cyc -= 2; if (!fz) { pc = 0x805D880u; goto out; }
L_805D870: cyc -= 2; r0 = ldr16(r3 + 0);
L_805D872: cyc -= 2; w8(r2 + 14, r0);
L_805D874: cyc -= 2; r0 = ldr16(r3 + 2);
L_805D876: cyc -= 2; r14 = 0x80A287Au;
L_805D878: cyc -= 2; { u32 t = r14 + 518; r14 = 0x805D87Bu; pc = t & ~1u; goto out; }
L_805D87A: cyc -= 2; { pc = 0x805D884u; goto out; }
    pc = 0x805D87Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4511(void)
{
    REGS();
    switch (pc) {
    case 0x805D880u: goto L_805D880;
    case 0x805D882u: goto L_805D882;
    case 0x805D884u: goto L_805D884;
    default: goto bad;
    }
L_805D880: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805D882: cyc -= 2; w8(r2 + 14, r0);
L_805D884: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4512(void)
{
    REGS();
    switch (pc) {
    case 0x805D888u: goto L_805D888;
    case 0x805D88Au: goto L_805D88A;
    case 0x805D88Cu: goto L_805D88C;
    case 0x805D88Eu: goto L_805D88E;
    case 0x805D890u: goto L_805D890;
    case 0x805D892u: goto L_805D892;
    case 0x805D894u: goto L_805D894;
    case 0x805D896u: goto L_805D896;
    case 0x805D898u: goto L_805D898;
    case 0x805D89Au: goto L_805D89A;
    case 0x805D89Cu: goto L_805D89C;
    case 0x805D89Eu: goto L_805D89E;
    case 0x805D8A0u: goto L_805D8A0;
    case 0x805D8A2u: goto L_805D8A2;
    case 0x805D8A4u: goto L_805D8A4;
    case 0x805D8A6u: goto L_805D8A6;
    case 0x805D8A8u: goto L_805D8A8;
    case 0x805D8AAu: goto L_805D8AA;
    case 0x805D8ACu: goto L_805D8AC;
    case 0x805D8AEu: goto L_805D8AE;
    case 0x805D8B0u: goto L_805D8B0;
    case 0x805D8B2u: goto L_805D8B2;
    case 0x805D8B4u: goto L_805D8B4;
    case 0x805D8B6u: goto L_805D8B6;
    case 0x805D8B8u: goto L_805D8B8;
    case 0x805D8BAu: goto L_805D8BA;
    case 0x805D8BCu: goto L_805D8BC;
    case 0x805D8BEu: goto L_805D8BE;
    case 0x805D8C0u: goto L_805D8C0;
    case 0x805D8C2u: goto L_805D8C2;
    case 0x805D8C4u: goto L_805D8C4;
    case 0x805D8C6u: goto L_805D8C6;
    case 0x805D8C8u: goto L_805D8C8;
    case 0x805D8CAu: goto L_805D8CA;
    case 0x805D8CCu: goto L_805D8CC;
    case 0x805D8CEu: goto L_805D8CE;
    case 0x805D8D0u: goto L_805D8D0;
    case 0x805D8D2u: goto L_805D8D2;
    default: goto bad;
    }
L_805D888: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805D88A: cyc -= 2; ADDS(r5, r1, 0x0u);
L_805D88C: cyc -= 2; r14 = 0x805D890u;
L_805D88E: cyc -= 2; { u32 t = r14 + 2764; r14 = 0x805D891u; pc = t & ~1u; goto out; }
L_805D890: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805D892: cyc -= 2; CMP(r4, 0x0u);
L_805D894: cyc -= 2; if (fz) goto L_805D8B2;
L_805D896: cyc -= 2; r0 = 0x9u; NZ(r0);
L_805D898: cyc -= 2; w8(r4 + 8, r0);
L_805D89A: cyc -= 2; r0 = 0x36u; NZ(r0);
L_805D89C: cyc -= 2; w8(r4 + 9, r0);
L_805D89E: cyc -= 2; r0 = ldr32(r5 + 4);
L_805D8A0: cyc -= 2; w8(r4 + 10, r0);
L_805D8A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805D8A4: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805D8A6: cyc -= 2; r14 = 0x805D8AAu;
L_805D8A8: cyc -= 2; { u32 t = r14 + 3082; r14 = 0x805D8ABu; pc = t & ~1u; goto out; }
L_805D8AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805D8AC: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805D8AE: cyc -= 2; r14 = 0x805D8B2u;
L_805D8B0: cyc -= 2; { u32 t = r14 + 1398; r14 = 0x805D8B3u; pc = t & ~1u; goto out; }
L_805D8B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805D8B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805D8B6: cyc -= 2; r13 -= 4;
L_805D8B8: cyc -= 2; r3 = ldr32(r1 + 4);
L_805D8BA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805D8BC: cyc -= 2; w32(r13 + 0, r0);
L_805D8BE: cyc -= 2; r0 = 0x9u; NZ(r0);
L_805D8C0: cyc -= 2; r1 = 0x36u; NZ(r1);
L_805D8C2: cyc -= 2; r2 = 0x6u; NZ(r2);
L_805D8C4: cyc -= 2; r14 = 0x805D8C8u;
L_805D8C6: cyc -= 2; { u32 t = r14 + 3308; r14 = 0x805D8C9u; pc = t & ~1u; goto out; }
L_805D8C8: cyc -= 2; CMP(r0, 0x0u);
L_805D8CA: cyc -= 2; if (fz) goto L_805D8D0;
L_805D8CC: cyc -= 2; r14 = 0x805D8D0u;
L_805D8CE: cyc -= 2; { u32 t = r14 + 2388; r14 = 0x805D8D1u; pc = t & ~1u; goto out; }
L_805D8D0: cyc -= 2; r13 += 4;
L_805D8D2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D8D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4513(void)
{
    REGS();
    switch (pc) {
    case 0x805D8D4u: goto L_805D8D4;
    case 0x805D8D6u: goto L_805D8D6;
    case 0x805D8D8u: goto L_805D8D8;
    case 0x805D8DAu: goto L_805D8DA;
    case 0x805D8DCu: goto L_805D8DC;
    case 0x805D8DEu: goto L_805D8DE;
    case 0x805D8E0u: goto L_805D8E0;
    case 0x805D8E2u: goto L_805D8E2;
    case 0x805D8E4u: goto L_805D8E4;
    default: goto bad;
    }
L_805D8D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805D8D6: cyc -= 2; r2 = 0x8108510u;
L_805D8D8: cyc -= 2; r1 = rd8(r0 + 10);
L_805D8DA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805D8DC: cyc -= 2; ADDS(r1, r1, r2);
L_805D8DE: cyc -= 2; r1 = ldr32(r1 + 0);
L_805D8E0: cyc -= 2; r14 = 0x80008E4u;
L_805D8E2: cyc -= 2; { u32 t = r14 + 1624; r14 = 0x805D8E5u; pc = t & ~1u; goto out; }
L_805D8E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D8E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4514(void)
{
    REGS();
    switch (pc) {
    case 0x805D8ECu: goto L_805D8EC;
    case 0x805D8EEu: goto L_805D8EE;
    case 0x805D8F0u: goto L_805D8F0;
    case 0x805D8F2u: goto L_805D8F2;
    case 0x805D8F4u: goto L_805D8F4;
    case 0x805D8F6u: goto L_805D8F6;
    case 0x805D8F8u: goto L_805D8F8;
    case 0x805D8FAu: goto L_805D8FA;
    case 0x805D8FCu: goto L_805D8FC;
    default: goto bad;
    }
L_805D8EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805D8EE: cyc -= 2; r2 = 0x8108518u;
L_805D8F0: cyc -= 2; r1 = rd8(r0 + 12);
L_805D8F2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805D8F4: cyc -= 2; ADDS(r1, r1, r2);
L_805D8F6: cyc -= 2; r1 = ldr32(r1 + 0);
L_805D8F8: cyc -= 2; r14 = 0x80008FCu;
L_805D8FA: cyc -= 2; { u32 t = r14 + 1600; r14 = 0x805D8FDu; pc = t & ~1u; goto out; }
L_805D8FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D8FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4515(void)
{
    REGS();
    switch (pc) {
    case 0x805D904u: goto L_805D904;
    case 0x805D906u: goto L_805D906;
    case 0x805D908u: goto L_805D908;
    case 0x805D90Au: goto L_805D90A;
    case 0x805D90Cu: goto L_805D90C;
    case 0x805D90Eu: goto L_805D90E;
    case 0x805D910u: goto L_805D910;
    case 0x805D912u: goto L_805D912;
    case 0x805D914u: goto L_805D914;
    case 0x805D916u: goto L_805D916;
    case 0x805D918u: goto L_805D918;
    case 0x805D91Au: goto L_805D91A;
    case 0x805D91Cu: goto L_805D91C;
    case 0x805D91Eu: goto L_805D91E;
    case 0x805D920u: goto L_805D920;
    case 0x805D922u: goto L_805D922;
    case 0x805D924u: goto L_805D924;
    case 0x805D926u: goto L_805D926;
    case 0x805D928u: goto L_805D928;
    case 0x805D92Au: goto L_805D92A;
    case 0x805D92Cu: goto L_805D92C;
    case 0x805D92Eu: goto L_805D92E;
    case 0x805D930u: goto L_805D930;
    case 0x805D932u: goto L_805D932;
    case 0x805D934u: goto L_805D934;
    case 0x805D936u: goto L_805D936;
    case 0x805D938u: goto L_805D938;
    default: goto bad;
    }
L_805D904: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805D906: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805D908: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_805D90A: cyc -= 2; r14 = 0x807B90Eu;
L_805D90C: cyc -= 2; { u32 t = r14 + 3302; r14 = 0x805D90Fu; pc = t & ~1u; goto out; }
L_805D90E: cyc -= 2; CMP(r0, 0x0u);
L_805D910: cyc -= 2; if (!fz) goto L_805D916;
L_805D912: cyc -= 2; r14 = 0x805D916u;
L_805D914: cyc -= 2; { u32 t = r14 + 2290; r14 = 0x805D917u; pc = t & ~1u; goto out; }
L_805D916: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805D918: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805D91A: cyc -= 2; w8(r4 + 12, r0);
L_805D91C: cyc -= 2; r2 = 0x30010A0u;
L_805D91E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805D920: cyc -= 2; ADDS(r0, r0, 0x38u);
L_805D922: cyc -= 2; w8(r0 + 0, r1);
L_805D924: cyc -= 2; ADDS(r1, r2, 0x0u);
L_805D926: cyc -= 2; ADDS(r1, r1, 0x39u);
L_805D928: cyc -= 2; r0 = 0xFu; NZ(r0);
L_805D92A: cyc -= 2; w8(r1 + 0, r0);
L_805D92C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805D92E: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_805D930: cyc -= 2; r1 = 0x20u; NZ(r1);
L_805D932: cyc -= 2; w8(r0 + 0, r1);
L_805D934: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805D936: cyc -= 2; w8(r0 + 0, r1);
L_805D938: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D93Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4516(void)
{
    REGS();
    switch (pc) {
    case 0x805D940u: goto L_805D940;
    case 0x805D942u: goto L_805D942;
    case 0x805D944u: goto L_805D944;
    case 0x805D946u: goto L_805D946;
    case 0x805D948u: goto L_805D948;
    case 0x805D94Au: goto L_805D94A;
    case 0x805D94Cu: goto L_805D94C;
    case 0x805D94Eu: goto L_805D94E;
    case 0x805D950u: goto L_805D950;
    case 0x805D952u: goto L_805D952;
    case 0x805D954u: goto L_805D954;
    case 0x805D956u: goto L_805D956;
    case 0x805D958u: goto L_805D958;
    case 0x805D95Au: goto L_805D95A;
    case 0x805D95Cu: goto L_805D95C;
    case 0x805D95Eu: goto L_805D95E;
    case 0x805D960u: goto L_805D960;
    case 0x805D962u: goto L_805D962;
    case 0x805D964u: goto L_805D964;
    case 0x805D966u: goto L_805D966;
    case 0x805D968u: goto L_805D968;
    case 0x805D96Au: goto L_805D96A;
    case 0x805D96Cu: goto L_805D96C;
    case 0x805D96Eu: goto L_805D96E;
    case 0x805D970u: goto L_805D970;
    case 0x805D972u: goto L_805D972;
    case 0x805D974u: goto L_805D974;
    case 0x805D976u: goto L_805D976;
    case 0x805D978u: goto L_805D978;
    case 0x805D97Au: goto L_805D97A;
    case 0x805D97Cu: goto L_805D97C;
    case 0x805D97Eu: goto L_805D97E;
    case 0x805D980u: goto L_805D980;
    case 0x805D982u: goto L_805D982;
    case 0x805D984u: goto L_805D984;
    case 0x805D986u: goto L_805D986;
    case 0x805D988u: goto L_805D988;
    case 0x805D98Au: goto L_805D98A;
    case 0x805D98Cu: goto L_805D98C;
    case 0x805D98Eu: goto L_805D98E;
    case 0x805D990u: goto L_805D990;
    case 0x805D992u: goto L_805D992;
    case 0x805D994u: goto L_805D994;
    case 0x805D996u: goto L_805D996;
    case 0x805D998u: goto L_805D998;
    case 0x805D99Au: goto L_805D99A;
    case 0x805D99Cu: goto L_805D99C;
    case 0x805D99Eu: goto L_805D99E;
    case 0x805D9A0u: goto L_805D9A0;
    case 0x805D9A2u: goto L_805D9A2;
    case 0x805D9A4u: goto L_805D9A4;
    case 0x805D9A6u: goto L_805D9A6;
    case 0x805D9A8u: goto L_805D9A8;
    case 0x805D9AAu: goto L_805D9AA;
    case 0x805D9ACu: goto L_805D9AC;
    case 0x805D9AEu: goto L_805D9AE;
    case 0x805D9B0u: goto L_805D9B0;
    case 0x805D9B2u: goto L_805D9B2;
    case 0x805D9B4u: goto L_805D9B4;
    case 0x805D9B6u: goto L_805D9B6;
    case 0x805D9B8u: goto L_805D9B8;
    case 0x805D9BAu: goto L_805D9BA;
    case 0x805D9BCu: goto L_805D9BC;
    case 0x805D9BEu: goto L_805D9BE;
    case 0x805D9C0u: goto L_805D9C0;
    case 0x805D9C2u: goto L_805D9C2;
    case 0x805D9C4u: goto L_805D9C4;
    case 0x805D9C6u: goto L_805D9C6;
    case 0x805D9C8u: goto L_805D9C8;
    case 0x805D9CAu: goto L_805D9CA;
    default: goto bad;
    }
L_805D940: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805D942: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805D944: cyc -= 2; r5 = 0x3001160u;
L_805D946: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_805D948: cyc -= 2; r2 = ldrsh(r5 + r0);
L_805D94A: cyc -= 2; SUBS(r2, r2, 0x88u);
L_805D94C: cyc -= 2; r4 = 0x3000BF0u;
L_805D94E: cyc -= 2; r0 = ldr16(r4 + 6);
L_805D950: cyc -= 2; SUBS(r2, r2, r0);
L_805D952: cyc -= 2; r1 = 0x32u; NZ(r1);
L_805D954: cyc -= 2; r0 = ldrsh(r5 + r1);
L_805D956: cyc -= 2; SUBS(r0, r0, 0x40u);
L_805D958: cyc -= 2; r1 = ldr16(r4 + 8);
L_805D95A: cyc -= 2; SUBS(r0, r0, r1);
L_805D95C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_805D95E: cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
L_805D960: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805D962: cyc -= 2; r2 *= r0; NZ(r2); cyc -= 3;
L_805D964: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805D966: cyc -= 2; ADDS(r1, r1, r0);
L_805D968: cyc -= 2; r0 = 0x90u; NZ(r0);
L_805D96A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805D96C: cyc -= 2; CMP(r1, r0);
L_805D96E: cyc -= 2; if (!fz && fn == fv) goto L_805D9CA;
L_805D970: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805D972: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805D974: cyc -= 2; w8(r3 + 12, r1);
L_805D976: cyc -= 2; w8(r3 + 13, r0);
L_805D978: cyc -= 2; r0 = 0x78u; NZ(r0);
L_805D97A: cyc -= 2; w8(r3 + 14, r0);
L_805D97C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805D97E: cyc -= 2; r14 = 0x8077982u;
L_805D980: cyc -= 2; { u32 t = r14 + 2874; r14 = 0x805D983u; pc = t & ~1u; goto out; }
L_805D982: cyc -= 2; r14 = 0x8077986u;
L_805D984: cyc -= 2; { u32 t = r14 + 3054; r14 = 0x805D987u; pc = t & ~1u; goto out; }
L_805D986: cyc -= 2; r0 = 0x64u; NZ(r0);
L_805D988: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805D98A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805D98C: cyc -= 2; r14 = 0x80A1990u;
L_805D98E: cyc -= 2; { u32 t = r14 + 2028; r14 = 0x805D991u; pc = t & ~1u; goto out; }
L_805D990: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805D992: cyc -= 2; CMP(r2, 0x0u);
L_805D994: cyc -= 2; if (fz) goto L_805D9A2;
L_805D996: cyc -= 2; r0 = ldr16(r4 + 6);
L_805D998: cyc -= 2; ADDS(r0, r0, 0x88u);
L_805D99A: cyc -= 2; w16(r2 + 46, r0);
L_805D99C: cyc -= 2; r0 = ldr16(r4 + 8);
L_805D99E: cyc -= 2; ADDS(r0, r0, 0x48u);
L_805D9A0: cyc -= 2; w16(r2 + 50, r0);
L_805D9A2: cyc -= 2; r2 = 0x10u; NZ(r2);
L_805D9A4: cyc -= 2; SUBS(r2, 0u, r2);
L_805D9A6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805D9A8: cyc -= 2; r1 = 0x8u; NZ(r1);
L_805D9AA: cyc -= 2; r14 = 0x80A19AEu;
L_805D9AC: cyc -= 2; { u32 t = r14 + 2922; r14 = 0x805D9AFu; pc = t & ~1u; goto out; }
L_805D9AE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805D9B0: cyc -= 2; CMP(r2, 0x0u);
L_805D9B2: cyc -= 2; if (fz) goto L_805D9C4;
L_805D9B4: cyc -= 2; ADDS(r2, r2, 0x29u);
L_805D9B6: cyc -= 2; r1 = rd8(r2 + 0);
L_805D9B8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_805D9BA: cyc -= 2; SUBS(r0, 0u, r0);
L_805D9BC: cyc -= 2; r0 &= r1; NZ(r0);
L_805D9BE: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805D9C0: cyc -= 2; r0 |= r1; NZ(r0);
L_805D9C2: cyc -= 2; w8(r2 + 0, r0);
L_805D9C4: cyc -= 2; r0 = 0x32u; NZ(r0);
L_805D9C6: cyc -= 2; r14 = 0x80A29CAu;
L_805D9C8: cyc -= 2; { u32 t = r14 + 182; r14 = 0x805D9CBu; pc = t & ~1u; goto out; }
L_805D9CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D9CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4517(void)
{
    REGS();
    switch (pc) {
    case 0x805D9D4u: goto L_805D9D4;
    case 0x805D9D6u: goto L_805D9D6;
    case 0x805D9D8u: goto L_805D9D8;
    case 0x805D9DAu: goto L_805D9DA;
    case 0x805D9DCu: goto L_805D9DC;
    case 0x805D9DEu: goto L_805D9DE;
    case 0x805D9E0u: goto L_805D9E0;
    case 0x805D9E2u: goto L_805D9E2;
    case 0x805D9E4u: goto L_805D9E4;
    case 0x805D9E6u: goto L_805D9E6;
    case 0x805D9E8u: goto L_805D9E8;
    case 0x805D9EAu: goto L_805D9EA;
    case 0x805D9ECu: goto L_805D9EC;
    case 0x805D9EEu: goto L_805D9EE;
    case 0x805D9F0u: goto L_805D9F0;
    case 0x805D9F2u: goto L_805D9F2;
    case 0x805D9F4u: goto L_805D9F4;
    case 0x805D9F6u: goto L_805D9F6;
    default: goto bad;
    }
L_805D9D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805D9D6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805D9D8: cyc -= 2; r2 = 0x3001160u;
L_805D9DA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805D9DC: cyc -= 2; w8(r2 + 20, r0);
L_805D9DE: cyc -= 2; r3 = 0x36u; NZ(r3);
L_805D9E0: cyc -= 2; r0 = ldrsh(r2 + r3);
L_805D9E2: cyc -= 2; CMP(r0, 0x0u);
L_805D9E4: cyc -= 2; if (fz) { pc = 0x805DA00u; goto out; }
L_805D9E6: cyc -= 2; r1 = 0x32u; NZ(r1);
L_805D9E8: cyc -= 2; r0 = ldrsh(r2 + r1);
L_805D9EA: cyc -= 2; r1 = 0x3000BF0u;
L_805D9EC: cyc -= 2; r1 = ldr16(r1 + 8);
L_805D9EE: cyc -= 2; ADDS(r1, r1, 0x48u);
L_805D9F0: cyc -= 2; CMP(r0, r1);
L_805D9F2: cyc -= 2; if (fn == fv) { pc = 0x805DA1Au; goto out; }
L_805D9F4: cyc -= 2; w16(r2 + 50, r1);
L_805D9F6: cyc -= 2; { pc = 0x805DA1Au; goto out; }
    pc = 0x805D9F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4518(void)
{
    REGS();
    switch (pc) {
    case 0x805DA00u: goto L_805DA00;
    case 0x805DA02u: goto L_805DA02;
    case 0x805DA04u: goto L_805DA04;
    case 0x805DA06u: goto L_805DA06;
    case 0x805DA08u: goto L_805DA08;
    case 0x805DA0Au: goto L_805DA0A;
    case 0x805DA0Cu: goto L_805DA0C;
    case 0x805DA0Eu: goto L_805DA0E;
    case 0x805DA10u: goto L_805DA10;
    case 0x805DA12u: goto L_805DA12;
    case 0x805DA14u: goto L_805DA14;
    case 0x805DA16u: goto L_805DA16;
    case 0x805DA18u: goto L_805DA18;
    case 0x805DA1Au: goto L_805DA1A;
    default: goto bad;
    }
L_805DA00: cyc -= 2; r0 = rd8(r1 + 14);
L_805DA02: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805DA04: cyc -= 2; w8(r1 + 14, r0);
L_805DA06: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805DA08: cyc -= 2; CMP(r0, 0x0u);
L_805DA0A: cyc -= 2; if (!fz) goto L_805DA1A;
L_805DA0C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805DA0E: cyc -= 2; w8(r1 + 12, r0);
L_805DA10: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_805DA12: cyc -= 2; w8(r1 + 14, r0);
L_805DA14: cyc -= 2; r0 = 0x164Fu;
L_805DA16: cyc -= 2; r14 = 0x8055A1Au;
L_805DA18: cyc -= 2; { u32 t = r14 + 1246; r14 = 0x805DA1Bu; pc = t & ~1u; goto out; }
L_805DA1A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DA1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4519(void)
{
    REGS();
    switch (pc) {
    case 0x805DA20u: goto L_805DA20;
    case 0x805DA22u: goto L_805DA22;
    case 0x805DA24u: goto L_805DA24;
    case 0x805DA26u: goto L_805DA26;
    case 0x805DA28u: goto L_805DA28;
    case 0x805DA2Au: goto L_805DA2A;
    case 0x805DA2Cu: goto L_805DA2C;
    case 0x805DA2Eu: goto L_805DA2E;
    case 0x805DA30u: goto L_805DA30;
    case 0x805DA32u: goto L_805DA32;
    case 0x805DA34u: goto L_805DA34;
    case 0x805DA36u: goto L_805DA36;
    case 0x805DA38u: goto L_805DA38;
    case 0x805DA3Au: goto L_805DA3A;
    default: goto bad;
    }
L_805DA20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805DA22: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805DA24: cyc -= 2; r0 = 0x2000050u;
L_805DA26: cyc -= 2; r1 = rd8(r0 + 0);
L_805DA28: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_805DA2A: cyc -= 2; r0 &= r1; NZ(r0);
L_805DA2C: cyc -= 2; CMP(r0, 0x0u);
L_805DA2E: cyc -= 2; if (!fz) { pc = 0x805DA52u; goto out; }
L_805DA30: cyc -= 2; r0 = rd8(r2 + 14);
L_805DA32: cyc -= 2; CMP(r0, 0x0u);
L_805DA34: cyc -= 2; if (fz) { pc = 0x805DA40u; goto out; }
L_805DA36: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805DA38: cyc -= 2; w8(r2 + 14, r0);
L_805DA3A: cyc -= 2; { pc = 0x805DA52u; goto out; }
    pc = 0x805DA3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4520(void)
{
    REGS();
    switch (pc) {
    case 0x805DA40u: goto L_805DA40;
    case 0x805DA42u: goto L_805DA42;
    case 0x805DA44u: goto L_805DA44;
    case 0x805DA46u: goto L_805DA46;
    case 0x805DA48u: goto L_805DA48;
    case 0x805DA4Au: goto L_805DA4A;
    case 0x805DA4Cu: goto L_805DA4C;
    case 0x805DA4Eu: goto L_805DA4E;
    case 0x805DA50u: goto L_805DA50;
    case 0x805DA52u: goto L_805DA52;
    case 0x805DA54u: goto L_805DA54;
    case 0x805DA56u: goto L_805DA56;
    case 0x805DA58u: goto L_805DA58;
    case 0x805DA5Au: goto L_805DA5A;
    case 0x805DA5Cu: goto L_805DA5C;
    case 0x805DA5Eu: goto L_805DA5E;
    case 0x805DA60u: goto L_805DA60;
    case 0x805DA62u: goto L_805DA62;
    case 0x805DA64u: goto L_805DA64;
    case 0x805DA66u: goto L_805DA66;
    case 0x805DA68u: goto L_805DA68;
    default: goto bad;
    }
L_805DA40: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805DA42: cyc -= 2; w8(r2 + 12, r0);
L_805DA44: cyc -= 2; r0 = 0x7u; NZ(r0);
L_805DA46: cyc -= 2; r1 = 0x4u; NZ(r1);
L_805DA48: cyc -= 2; r14 = 0x804FA4Cu;
L_805DA4A: cyc -= 2; { u32 t = r14 + 580; r14 = 0x805DA4Du; pc = t & ~1u; goto out; }
L_805DA4C: cyc -= 2; r0 = 0xF6u; NZ(r0);
L_805DA4E: cyc -= 2; r14 = 0x80A2A52u;
L_805DA50: cyc -= 2; { u32 t = r14 + 46; r14 = 0x805DA53u; pc = t & ~1u; goto out; }
L_805DA52: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805DA54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805DA56: cyc -= 2; r0 = 0x3000FD0u;
L_805DA58: cyc -= 2; r0 = rd8(r0 + 0);
L_805DA5A: cyc -= 2; CMP(r0, 0x0u);
L_805DA5C: cyc -= 2; if (!fz) goto L_805DA68;
L_805DA5E: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_805DA60: cyc -= 2; r14 = 0x807BA64u;
L_805DA62: cyc -= 2; { u32 t = r14 + 3392; r14 = 0x805DA65u; pc = t & ~1u; goto out; }
L_805DA64: cyc -= 2; r14 = 0x805DA68u;
L_805DA66: cyc -= 2; { u32 t = r14 + 180; r14 = 0x805DA69u; pc = t & ~1u; goto out; }
L_805DA68: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DA6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4521(void)
{
    REGS();
    switch (pc) {
    case 0x805DA70u: goto L_805DA70;
    case 0x805DA72u: goto L_805DA72;
    case 0x805DA74u: goto L_805DA74;
    case 0x805DA76u: goto L_805DA76;
    case 0x805DA78u: goto L_805DA78;
    case 0x805DA7Au: goto L_805DA7A;
    case 0x805DA7Cu: goto L_805DA7C;
    case 0x805DA7Eu: goto L_805DA7E;
    case 0x805DA80u: goto L_805DA80;
    default: goto bad;
    }
L_805DA70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805DA72: cyc -= 2; r2 = 0x810852Cu;
L_805DA74: cyc -= 2; r1 = rd8(r0 + 12);
L_805DA76: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805DA78: cyc -= 2; ADDS(r1, r1, r2);
L_805DA7A: cyc -= 2; r1 = ldr32(r1 + 0);
L_805DA7C: cyc -= 2; r14 = 0x8000A80u;
L_805DA7E: cyc -= 2; { u32 t = r14 + 1212; r14 = 0x805DA81u; pc = t & ~1u; goto out; }
L_805DA80: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DA82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4522(void)
{
    REGS();
    switch (pc) {
    case 0x805DA88u: goto L_805DA88;
    case 0x805DA8Au: goto L_805DA8A;
    case 0x805DA8Cu: goto L_805DA8C;
    case 0x805DA8Eu: goto L_805DA8E;
    case 0x805DA90u: goto L_805DA90;
    case 0x805DA92u: goto L_805DA92;
    case 0x805DA94u: goto L_805DA94;
    case 0x805DA96u: goto L_805DA96;
    case 0x805DA98u: goto L_805DA98;
    case 0x805DA9Au: goto L_805DA9A;
    case 0x805DA9Cu: goto L_805DA9C;
    case 0x805DA9Eu: goto L_805DA9E;
    case 0x805DAA0u: goto L_805DAA0;
    case 0x805DAA2u: goto L_805DAA2;
    case 0x805DAA4u: goto L_805DAA4;
    case 0x805DAA6u: goto L_805DAA6;
    case 0x805DAA8u: goto L_805DAA8;
    case 0x805DAAAu: goto L_805DAAA;
    case 0x805DAACu: goto L_805DAAC;
    case 0x805DAAEu: goto L_805DAAE;
    case 0x805DAB0u: goto L_805DAB0;
    case 0x805DAB2u: goto L_805DAB2;
    case 0x805DAB4u: goto L_805DAB4;
    case 0x805DAB6u: goto L_805DAB6;
    case 0x805DAB8u: goto L_805DAB8;
    case 0x805DABAu: goto L_805DABA;
    case 0x805DABCu: goto L_805DABC;
    case 0x805DABEu: goto L_805DABE;
    case 0x805DAC0u: goto L_805DAC0;
    case 0x805DAC2u: goto L_805DAC2;
    case 0x805DAC4u: goto L_805DAC4;
    case 0x805DAC6u: goto L_805DAC6;
    case 0x805DAC8u: goto L_805DAC8;
    case 0x805DACAu: goto L_805DACA;
    case 0x805DACCu: goto L_805DACC;
    case 0x805DACEu: goto L_805DACE;
    case 0x805DAD0u: goto L_805DAD0;
    case 0x805DAD2u: goto L_805DAD2;
    case 0x805DAD4u: goto L_805DAD4;
    case 0x805DAD6u: goto L_805DAD6;
    case 0x805DAD8u: goto L_805DAD8;
    case 0x805DADAu: goto L_805DADA;
    case 0x805DADCu: goto L_805DADC;
    case 0x805DADEu: goto L_805DADE;
    case 0x805DAE0u: goto L_805DAE0;
    case 0x805DAE2u: goto L_805DAE2;
    case 0x805DAE4u: goto L_805DAE4;
    case 0x805DAE6u: goto L_805DAE6;
    case 0x805DAE8u: goto L_805DAE8;
    case 0x805DAEAu: goto L_805DAEA;
    default: goto bad;
    }
L_805DA88: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805DA8A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_805DA8C: cyc -= 2; r0 = 0x51u; NZ(r0);
L_805DA8E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805DA90: cyc -= 2; r14 = 0x8049A94u;
L_805DA92: cyc -= 2; { u32 t = r14 + 3304; r14 = 0x805DA95u; pc = t & ~1u; goto out; }
L_805DA94: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805DA96: cyc -= 2; CMP(r4, 0x0u);
L_805DA98: cyc -= 2; if (fz) goto L_805DAEA;
L_805DA9A: cyc -= 2; r1 = 0x3000BF0u;
L_805DA9C: cyc -= 2; r0 = ldr16(r1 + 6);
L_805DA9E: cyc -= 2; ADDS(r0, r0, 0xB0u);
L_805DAA0: cyc -= 2; w16(r4 + 46, r0);
L_805DAA2: cyc -= 2; r0 = ldr16(r1 + 8);
L_805DAA4: cyc -= 2; ADDS(r0, r0, 0x48u);
L_805DAA6: cyc -= 2; w16(r4 + 50, r0);
L_805DAA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805DAAA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_805DAAC: cyc -= 2; r5 = 0x1u; NZ(r5);
L_805DAAE: cyc -= 2; w8(r0 + 0, r5);
L_805DAB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805DAB2: cyc -= 2; r14 = 0x8015AB6u;
L_805DAB4: cyc -= 2; { u32 t = r14 + 3986; r14 = 0x805DAB7u; pc = t & ~1u; goto out; }
L_805DAB6: cyc -= 2; r0 = 0x30010A0u;
L_805DAB8: cyc -= 2; ADDS(r0, r0, 0x38u);
L_805DABA: cyc -= 2; r1 = rd8(r0 + 0);
L_805DABC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805DABE: cyc -= 2; r0 &= r1; NZ(r0);
L_805DAC0: cyc -= 2; CMP(r0, 0x0u);
L_805DAC2: cyc -= 2; if (fz) goto L_805DAC8;
L_805DAC4: cyc -= 2; r14 = 0x805DAC8u;
L_805DAC6: cyc -= 2; { u32 t = r14 + 1856; r14 = 0x805DAC9u; pc = t & ~1u; goto out; }
L_805DAC8: cyc -= 2; w32(r6 + 24, r4);
L_805DACA: cyc -= 2; w8(r6 + 12, r5);
L_805DACC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805DACE: cyc -= 2; r14 = 0x8077AD2u;
L_805DAD0: cyc -= 2; { u32 t = r14 + 2538; r14 = 0x805DAD3u; pc = t & ~1u; goto out; }
L_805DAD2: cyc -= 2; r0 = 0x2033A90u;
L_805DAD4: cyc -= 2; r1 = 0x864u;
L_805DAD6: cyc -= 2; ADDS(r0, r0, r1);
L_805DAD8: cyc -= 2; r1 = 0x80010000u;
L_805DADA: cyc -= 2; w32(r0 + 0, r1);
L_805DADC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_805DADE: cyc -= 2; r1 = 0x4u; NZ(r1);
L_805DAE0: cyc -= 2; r14 = 0x804FAE4u;
L_805DAE2: cyc -= 2; { u32 t = r14 + 428; r14 = 0x805DAE5u; pc = t & ~1u; goto out; }
L_805DAE4: cyc -= 2; r0 = 0xF7u; NZ(r0);
L_805DAE6: cyc -= 2; r14 = 0x80A1AEAu;
L_805DAE8: cyc -= 2; { u32 t = r14 + 3990; r14 = 0x805DAEBu; pc = t & ~1u; goto out; }
L_805DAEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DAECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4523(void)
{
    REGS();
    switch (pc) {
    case 0x805DB00u: goto L_805DB00;
    case 0x805DB02u: goto L_805DB02;
    case 0x805DB04u: goto L_805DB04;
    case 0x805DB06u: goto L_805DB06;
    case 0x805DB08u: goto L_805DB08;
    case 0x805DB0Au: goto L_805DB0A;
    case 0x805DB0Cu: goto L_805DB0C;
    case 0x805DB0Eu: goto L_805DB0E;
    case 0x805DB10u: goto L_805DB10;
    case 0x805DB12u: goto L_805DB12;
    case 0x805DB14u: goto L_805DB14;
    case 0x805DB16u: goto L_805DB16;
    default: goto bad;
    }
L_805DB00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805DB02: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805DB04: cyc -= 2; r0 = 0x3000FD0u;
L_805DB06: cyc -= 2; r0 = rd8(r0 + 0);
L_805DB08: cyc -= 2; CMP(r0, 0x0u);
L_805DB0A: cyc -= 2; if (!fz) goto L_805DB16;
L_805DB0C: cyc -= 2; r1 = ldr32(r1 + 24);
L_805DB0E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805DB10: cyc -= 2; w8(r1 + 13, r0);
L_805DB12: cyc -= 2; r14 = 0x805DB16u;
L_805DB14: cyc -= 2; { u32 t = r14 + 1778; r14 = 0x805DB17u; pc = t & ~1u; goto out; }
L_805DB16: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DB18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4524(void)
{
    REGS();
    switch (pc) {
    case 0x805DB1Cu: goto L_805DB1C;
    case 0x805DB1Eu: goto L_805DB1E;
    case 0x805DB20u: goto L_805DB20;
    case 0x805DB22u: goto L_805DB22;
    case 0x805DB24u: goto L_805DB24;
    case 0x805DB26u: goto L_805DB26;
    case 0x805DB28u: goto L_805DB28;
    case 0x805DB2Au: goto L_805DB2A;
    default: goto bad;
    }
L_805DB1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805DB1E: cyc -= 2; r14 = 0x805DB22u;
L_805DB20: cyc -= 2; { u32 t = r14 + 1294; r14 = 0x805DB23u; pc = t & ~1u; goto out; }
L_805DB22: cyc -= 2; r0 = 0x813A320u;
L_805DB24: cyc -= 2; r1 = 0x7u; NZ(r1);
L_805DB26: cyc -= 2; r14 = 0x807FB2Au;
L_805DB28: cyc -= 2; { u32 t = r14 + 2002; r14 = 0x805DB2Bu; pc = t & ~1u; goto out; }
L_805DB2A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DB2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4525(void)
{
    REGS();
    switch (pc) {
    case 0x805DB30u: goto L_805DB30;
    case 0x805DB32u: goto L_805DB32;
    case 0x805DB34u: goto L_805DB34;
    case 0x805DB36u: goto L_805DB36;
    case 0x805DB38u: goto L_805DB38;
    case 0x805DB3Au: goto L_805DB3A;
    case 0x805DB3Cu: goto L_805DB3C;
    case 0x805DB3Eu: goto L_805DB3E;
    case 0x805DB40u: goto L_805DB40;
    default: goto bad;
    }
L_805DB30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805DB32: cyc -= 2; r2 = 0x8108534u;
L_805DB34: cyc -= 2; r1 = rd8(r0 + 12);
L_805DB36: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805DB38: cyc -= 2; ADDS(r1, r1, r2);
L_805DB3A: cyc -= 2; r1 = ldr32(r1 + 0);
L_805DB3C: cyc -= 2; r14 = 0x8000B40u;
L_805DB3E: cyc -= 2; { u32 t = r14 + 1020; r14 = 0x805DB41u; pc = t & ~1u; goto out; }
L_805DB40: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DB42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4526(void)
{
    REGS();
    switch (pc) {
    case 0x805DB48u: goto L_805DB48;
    case 0x805DB4Au: goto L_805DB4A;
    case 0x805DB4Cu: goto L_805DB4C;
    case 0x805DB4Eu: goto L_805DB4E;
    case 0x805DB50u: goto L_805DB50;
    case 0x805DB52u: goto L_805DB52;
    case 0x805DB54u: goto L_805DB54;
    case 0x805DB56u: goto L_805DB56;
    case 0x805DB58u: goto L_805DB58;
    case 0x805DB5Au: goto L_805DB5A;
    case 0x805DB5Cu: goto L_805DB5C;
    case 0x805DB5Eu: goto L_805DB5E;
    case 0x805DB60u: goto L_805DB60;
    case 0x805DB62u: goto L_805DB62;
    case 0x805DB64u: goto L_805DB64;
    case 0x805DB66u: goto L_805DB66;
    case 0x805DB68u: goto L_805DB68;
    case 0x805DB6Au: goto L_805DB6A;
    case 0x805DB6Cu: goto L_805DB6C;
    case 0x805DB6Eu: goto L_805DB6E;
    case 0x805DB70u: goto L_805DB70;
    case 0x805DB72u: goto L_805DB72;
    case 0x805DB74u: goto L_805DB74;
    case 0x805DB76u: goto L_805DB76;
    case 0x805DB78u: goto L_805DB78;
    case 0x805DB7Au: goto L_805DB7A;
    default: goto bad;
    }
L_805DB48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805DB4A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805DB4C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805DB4E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805DB50: cyc -= 2; w8(r5 + 12, r1);
L_805DB52: cyc -= 2; w8(r5 + 14, r0);
L_805DB54: cyc -= 2; r0 = rd8(r5 + 10);
L_805DB56: cyc -= 2; r14 = 0x804AB5Au;
L_805DB58: cyc -= 2; { u32 t = r14 + 746; r14 = 0x805DB5Bu; pc = t & ~1u; goto out; }
L_805DB5A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805DB5C: cyc -= 2; CMP(r4, 0x0u);
L_805DB5E: cyc -= 2; if (!fz) goto L_805DB74;
L_805DB60: cyc -= 2; r14 = 0x805DB64u;
L_805DB62: cyc -= 2; { u32 t = r14 + 1700; r14 = 0x805DB65u; pc = t & ~1u; goto out; }
L_805DB64: cyc -= 2; goto L_805DB74;
L_805DB66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805DB68: cyc -= 2; ADDS(r4, r4, 0x10u);
L_805DB6A: cyc -= 2; r14 = 0x8049B6Eu;
L_805DB6C: cyc -= 2; { u32 t = r14 + 4006; r14 = 0x805DB6Fu; pc = t & ~1u; goto out; }
L_805DB6E: cyc -= 2; w32(r0 + 80, r5);
L_805DB70: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_805DB72: cyc -= 2; w8(r0 + 14, r1);
L_805DB74: cyc -= 2; r0 = rd8(r4 + 0);
L_805DB76: cyc -= 2; CMP(r0, 0xFFu);
L_805DB78: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805DB66u; goto out; } goto L_805DB66; }
L_805DB7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DB7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4527(void)
{
    REGS();
    switch (pc) {
    case 0x805DB7Cu: goto L_805DB7C;
    case 0x805DB7Eu: goto L_805DB7E;
    case 0x805DB80u: goto L_805DB80;
    default: goto bad;
    }
L_805DB7C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805DB7E: cyc -= 2; w8(r0 + 14, r1);
L_805DB80: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805DB82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4528(void)
{
    REGS();
    switch (pc) {
    case 0x805DB84u: goto L_805DB84;
    case 0x805DB86u: goto L_805DB86;
    case 0x805DB88u: goto L_805DB88;
    case 0x805DB8Au: goto L_805DB8A;
    case 0x805DB8Cu: goto L_805DB8C;
    case 0x805DB8Eu: goto L_805DB8E;
    case 0x805DB90u: goto L_805DB90;
    case 0x805DB92u: goto L_805DB92;
    case 0x805DB94u: goto L_805DB94;
    case 0x805DB96u: goto L_805DB96;
    case 0x805DB98u: goto L_805DB98;
    case 0x805DB9Au: goto L_805DB9A;
    case 0x805DB9Cu: goto L_805DB9C;
    case 0x805DB9Eu: goto L_805DB9E;
    case 0x805DBA0u: goto L_805DBA0;
    case 0x805DBA2u: goto L_805DBA2;
    case 0x805DBA4u: goto L_805DBA4;
    case 0x805DBA6u: goto L_805DBA6;
    case 0x805DBA8u: goto L_805DBA8;
    case 0x805DBAAu: goto L_805DBAA;
    case 0x805DBACu: goto L_805DBAC;
    case 0x805DBAEu: goto L_805DBAE;
    case 0x805DBB0u: goto L_805DBB0;
    case 0x805DBB2u: goto L_805DBB2;
    case 0x805DBB4u: goto L_805DBB4;
    case 0x805DBB6u: goto L_805DBB6;
    case 0x805DBB8u: goto L_805DBB8;
    default: goto bad;
    }
L_805DB84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805DB86: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805DB88: cyc -= 2; r1 = 0x810857Cu;
L_805DB8A: cyc -= 2; r0 = rd8(r4 + 12);
L_805DB8C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805DB8E: cyc -= 2; ADDS(r0, r0, r1);
L_805DB90: cyc -= 2; r1 = ldr32(r0 + 0);
L_805DB92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805DB94: cyc -= 2; r14 = 0x8000B98u;
L_805DB96: cyc -= 2; { u32 t = r14 + 932; r14 = 0x805DB99u; pc = t & ~1u; goto out; }
L_805DB98: cyc -= 2; r0 = 0x3000BF0u;
L_805DB9A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805DB9C: cyc -= 2; ADDS(r1, r1, 0x20u);
L_805DB9E: cyc -= 2; r0 = rd8(r0 + 5);
L_805DBA0: cyc -= 2; r1 = rd8(r1 + 0);
L_805DBA2: cyc -= 2; CMP(r0, r1);
L_805DBA4: cyc -= 2; if (!fz) goto L_805DBB2;
L_805DBA6: cyc -= 2; r0 = 0x2000050u;
L_805DBA8: cyc -= 2; r1 = rd8(r0 + 0);
L_805DBAA: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_805DBAC: cyc -= 2; r0 &= r1; NZ(r0);
L_805DBAE: cyc -= 2; CMP(r0, 0x0u);
L_805DBB0: cyc -= 2; if (fz) goto L_805DBB8;
L_805DBB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805DBB4: cyc -= 2; r14 = 0x805DBB8u;
L_805DBB6: cyc -= 2; { u32 t = r14 + 168; r14 = 0x805DBB9u; pc = t & ~1u; goto out; }
L_805DBB8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DBBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4529(void)
{
    REGS();
    switch (pc) {
    case 0x805DBC8u: goto L_805DBC8;
    case 0x805DBCAu: goto L_805DBCA;
    case 0x805DBCCu: goto L_805DBCC;
    case 0x805DBCEu: goto L_805DBCE;
    case 0x805DBD0u: goto L_805DBD0;
    case 0x805DBD2u: goto L_805DBD2;
    case 0x805DBD4u: goto L_805DBD4;
    case 0x805DBD6u: goto L_805DBD6;
    case 0x805DBD8u: goto L_805DBD8;
    case 0x805DBDAu: goto L_805DBDA;
    case 0x805DBDCu: goto L_805DBDC;
    case 0x805DBDEu: goto L_805DBDE;
    case 0x805DBE0u: goto L_805DBE0;
    case 0x805DBE2u: goto L_805DBE2;
    case 0x805DBE4u: goto L_805DBE4;
    case 0x805DBE6u: goto L_805DBE6;
    case 0x805DBE8u: goto L_805DBE8;
    case 0x805DBEAu: goto L_805DBEA;
    case 0x805DBECu: goto L_805DBEC;
    case 0x805DBEEu: goto L_805DBEE;
    case 0x805DBF0u: goto L_805DBF0;
    case 0x805DBF2u: goto L_805DBF2;
    case 0x805DBF4u: goto L_805DBF4;
    case 0x805DBF6u: goto L_805DBF6;
    case 0x805DBF8u: goto L_805DBF8;
    case 0x805DBFAu: goto L_805DBFA;
    case 0x805DBFCu: goto L_805DBFC;
    case 0x805DBFEu: goto L_805DBFE;
    case 0x805DC00u: goto L_805DC00;
    case 0x805DC02u: goto L_805DC02;
    case 0x805DC04u: goto L_805DC04;
    case 0x805DC06u: goto L_805DC06;
    default: goto bad;
    }
L_805DBC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805DBCA: cyc -= 2; r2 = rd8(r0 + 16);
L_805DBCC: cyc -= 2; r1 = 0x20u; NZ(r1);
L_805DBCE: cyc -= 2; r1 |= r2; NZ(r1);
L_805DBD0: cyc -= 2; w8(r0 + 16, r1);
L_805DBD2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805DBD4: cyc -= 2; w8(r0 + 12, r1);
L_805DBD6: cyc -= 2; r1 = 0x3000BF0u;
L_805DBD8: cyc -= 2; r2 = rd8(r1 + 5);
L_805DBDA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805DBDC: cyc -= 2; ADDS(r1, r1, 0x20u);
L_805DBDE: cyc -= 2; w8(r1 + 0, r2);
L_805DBE0: cyc -= 2; r1 = 0x78u; NZ(r1);
L_805DBE2: cyc -= 2; w8(r0 + 14, r1);
L_805DBE4: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_805DBE6: cyc -= 2; w8(r0 + 15, r1);
L_805DBE8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_805DBEA: cyc -= 2; r14 = 0x805DBEEu;
L_805DBEC: cyc -= 2; { u32 t = r14 + 570; r14 = 0x805DBEFu; pc = t & ~1u; goto out; }
L_805DBEE: cyc -= 2; r1 = 0x810853Cu;
L_805DBF0: cyc -= 2; r0 = 0x2033A90u;
L_805DBF2: cyc -= 2; r0 = rd8(r0 + 1);
L_805DBF4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805DBF6: cyc -= 2; ADDS(r0, r0, r1);
L_805DBF8: cyc -= 2; r4 = ldr16(r0 + 0);
L_805DBFA: cyc -= 2; r14 = 0x8051BFEu;
L_805DBFC: cyc -= 2; { u32 t = r14 + 1662; r14 = 0x805DBFFu; pc = t & ~1u; goto out; }
L_805DBFE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805DC00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805DC02: cyc -= 2; r14 = 0x805DC06u;
L_805DC04: cyc -= 2; { u32 t = r14 + 122; r14 = 0x805DC07u; pc = t & ~1u; goto out; }
L_805DC06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DC08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4530(void)
{
    REGS();
    switch (pc) {
    case 0x805DC14u: goto L_805DC14;
    case 0x805DC16u: goto L_805DC16;
    case 0x805DC18u: goto L_805DC18;
    case 0x805DC1Au: goto L_805DC1A;
    case 0x805DC1Cu: goto L_805DC1C;
    case 0x805DC1Eu: goto L_805DC1E;
    case 0x805DC20u: goto L_805DC20;
    case 0x805DC22u: goto L_805DC22;
    case 0x805DC24u: goto L_805DC24;
    case 0x805DC26u: goto L_805DC26;
    case 0x805DC28u: goto L_805DC28;
    case 0x805DC2Au: goto L_805DC2A;
    case 0x805DC2Cu: goto L_805DC2C;
    case 0x805DC2Eu: goto L_805DC2E;
    case 0x805DC30u: goto L_805DC30;
    case 0x805DC32u: goto L_805DC32;
    case 0x805DC34u: goto L_805DC34;
    case 0x805DC36u: goto L_805DC36;
    case 0x805DC38u: goto L_805DC38;
    case 0x805DC3Au: goto L_805DC3A;
    case 0x805DC3Cu: goto L_805DC3C;
    case 0x805DC3Eu: goto L_805DC3E;
    case 0x805DC40u: goto L_805DC40;
    case 0x805DC42u: goto L_805DC42;
    case 0x805DC44u: goto L_805DC44;
    case 0x805DC46u: goto L_805DC46;
    case 0x805DC48u: goto L_805DC48;
    case 0x805DC4Au: goto L_805DC4A;
    case 0x805DC4Cu: goto L_805DC4C;
    case 0x805DC4Eu: goto L_805DC4E;
    case 0x805DC50u: goto L_805DC50;
    case 0x805DC52u: goto L_805DC52;
    case 0x805DC54u: goto L_805DC54;
    default: goto bad;
    }
L_805DC14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805DC16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805DC18: cyc -= 2; r0 = 0x3000FD0u;
L_805DC1A: cyc -= 2; r0 = rd8(r0 + 0);
L_805DC1C: cyc -= 2; CMP(r0, 0x0u);
L_805DC1E: cyc -= 2; if (!fz) goto L_805DC54;
L_805DC20: cyc -= 2; r0 = rd8(r4 + 11);
L_805DC22: cyc -= 2; CMP(r0, 0x0u);
L_805DC24: cyc -= 2; if (fz) goto L_805DC42;
L_805DC26: cyc -= 2; r0 = rd8(r4 + 15);
L_805DC28: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805DC2A: cyc -= 2; w8(r4 + 15, r0);
L_805DC2C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805DC2E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_805DC30: cyc -= 2; CMP(r0, 0x0u);
L_805DC32: cyc -= 2; if (!fz) goto L_805DC42;
L_805DC34: cyc -= 2; w8(r4 + 11, r0);
L_805DC36: cyc -= 2; r0 = 0x3003F80u;
L_805DC38: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_805DC3A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805DC3C: cyc -= 2; w8(r0 + 0, r1);
L_805DC3E: cyc -= 2; r14 = 0x805DC42u;
L_805DC40: cyc -= 2; { u32 t = r14 + 1018; r14 = 0x805DC43u; pc = t & ~1u; goto out; }
L_805DC42: cyc -= 2; r0 = rd8(r4 + 14);
L_805DC44: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805DC46: cyc -= 2; w8(r4 + 14, r0);
L_805DC48: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805DC4A: cyc -= 2; CMP(r0, 0x0u);
L_805DC4C: cyc -= 2; if (!fz) goto L_805DC54;
L_805DC4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805DC50: cyc -= 2; r14 = 0x805DC54u;
L_805DC52: cyc -= 2; { u32 t = r14 + 12; r14 = 0x805DC55u; pc = t & ~1u; goto out; }
L_805DC54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DC56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4531(void)
{
    REGS();
    switch (pc) {
    case 0x805DC60u: goto L_805DC60;
    case 0x805DC62u: goto L_805DC62;
    case 0x805DC64u: goto L_805DC64;
    case 0x805DC66u: goto L_805DC66;
    case 0x805DC68u: goto L_805DC68;
    case 0x805DC6Au: goto L_805DC6A;
    case 0x805DC6Cu: goto L_805DC6C;
    case 0x805DC6Eu: goto L_805DC6E;
    case 0x805DC70u: goto L_805DC70;
    case 0x805DC72u: goto L_805DC72;
    case 0x805DC74u: goto L_805DC74;
    default: goto bad;
    }
L_805DC60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805DC62: cyc -= 2; r0 = 0x2034DF0u;
L_805DC64: cyc -= 2; r1 = 0x80u; NZ(r1);
L_805DC66: cyc -= 2; r14 = 0x801CC6Au;
L_805DC68: cyc -= 2; { u32 t = r14 + 2558; r14 = 0x805DC6Bu; pc = t & ~1u; goto out; }
L_805DC6A: cyc -= 2; r1 = 0x3000F50u;
L_805DC6C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805DC6E: cyc -= 2; w16(r1 + 14, r0);
L_805DC70: cyc -= 2; r14 = 0x805DC74u;
L_805DC72: cyc -= 2; { u32 t = r14 + 1428; r14 = 0x805DC75u; pc = t & ~1u; goto out; }
L_805DC74: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DC76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4532(void)
{
    REGS();
    switch (pc) {
    case 0x805DC80u: goto L_805DC80;
    case 0x805DC82u: goto L_805DC82;
    case 0x805DC84u: goto L_805DC84;
    case 0x805DC86u: goto L_805DC86;
    case 0x805DC88u: goto L_805DC88;
    case 0x805DC8Au: goto L_805DC8A;
    case 0x805DC8Cu: goto L_805DC8C;
    case 0x805DC8Eu: goto L_805DC8E;
    case 0x805DC90u: goto L_805DC90;
    case 0x805DC92u: goto L_805DC92;
    case 0x805DC94u: goto L_805DC94;
    case 0x805DC96u: goto L_805DC96;
    case 0x805DC98u: goto L_805DC98;
    case 0x805DC9Au: goto L_805DC9A;
    case 0x805DC9Cu: goto L_805DC9C;
    case 0x805DC9Eu: goto L_805DC9E;
    case 0x805DCA0u: goto L_805DCA0;
    case 0x805DCA2u: goto L_805DCA2;
    case 0x805DCA4u: goto L_805DCA4;
    case 0x805DCA6u: goto L_805DCA6;
    case 0x805DCA8u: goto L_805DCA8;
    case 0x805DCAAu: goto L_805DCAA;
    case 0x805DCACu: goto L_805DCAC;
    case 0x805DCAEu: goto L_805DCAE;
    case 0x805DCB0u: goto L_805DCB0;
    case 0x805DCB2u: goto L_805DCB2;
    case 0x805DCB4u: goto L_805DCB4;
    case 0x805DCB6u: goto L_805DCB6;
    case 0x805DCB8u: goto L_805DCB8;
    case 0x805DCBAu: goto L_805DCBA;
    default: goto bad;
    }
L_805DC80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805DC82: cyc -= 2; r13 -= 12;
L_805DC84: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805DC86: cyc -= 2; ADDS(r5, r1, 0x0u);
L_805DC88: cyc -= 2; r0 = 0x2034DF0u;
L_805DC8A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_805DC8C: cyc -= 2; r14 = 0x801CC90u;
L_805DC8E: cyc -= 2; { u32 t = r14 + 2520; r14 = 0x805DC91u; pc = t & ~1u; goto out; }
L_805DC90: cyc -= 2; r0 = 0x81085B4u;
L_805DC92: cyc -= 2; r1 = r13;
L_805DC94: cyc -= 2; r2 = 0x9u; NZ(r2);
L_805DC96: cyc -= 2; r14 = 0x801CC9Au;
L_805DC98: cyc -= 2; { u32 t = r14 + 2570; r14 = 0x805DC9Bu; pc = t & ~1u; goto out; }
L_805DC9A: cyc -= 2; r1 = r13;
L_805DC9C: cyc -= 2; { u32 v = r4; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_805DC9E: cyc -= 2; w8(r1 + 4, r0);
L_805DCA0: cyc -= 2; r0 = r13;
L_805DCA2: cyc -= 2; w8(r0 + 5, r4);
L_805DCA4: cyc -= 2; r1 = 0x810859Cu;
L_805DCA6: cyc -= 2; CMP(r5, 0x0u);
L_805DCA8: cyc -= 2; if (!fz) goto L_805DCAC;
L_805DCAA: cyc -= 2; r1 = 0x8108584u;
L_805DCAC: cyc -= 2; r0 = r13;
L_805DCAE: cyc -= 2; r14 = 0x805ECB2u;
L_805DCB0: cyc -= 2; { u32 t = r14 + 578; r14 = 0x805DCB3u; pc = t & ~1u; goto out; }
L_805DCB2: cyc -= 2; r1 = 0x3000F50u;
L_805DCB4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805DCB6: cyc -= 2; w16(r1 + 14, r0);
L_805DCB8: cyc -= 2; r13 += 12;
L_805DCBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DCBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4533(void)
{
    REGS();
    switch (pc) {
    case 0x805DCD0u: goto L_805DCD0;
    case 0x805DCD2u: goto L_805DCD2;
    case 0x805DCD4u: goto L_805DCD4;
    case 0x805DCD6u: goto L_805DCD6;
    case 0x805DCD8u: goto L_805DCD8;
    case 0x805DCDAu: goto L_805DCDA;
    case 0x805DCDCu: goto L_805DCDC;
    case 0x805DCDEu: goto L_805DCDE;
    case 0x805DCE0u: goto L_805DCE0;
    case 0x805DCE2u: goto L_805DCE2;
    case 0x805DCE4u: goto L_805DCE4;
    case 0x805DCE6u: goto L_805DCE6;
    case 0x805DCE8u: goto L_805DCE8;
    case 0x805DCEAu: goto L_805DCEA;
    case 0x805DCECu: goto L_805DCEC;
    case 0x805DCEEu: goto L_805DCEE;
    case 0x805DCF0u: goto L_805DCF0;
    case 0x805DCF2u: goto L_805DCF2;
    case 0x805DCF4u: goto L_805DCF4;
    case 0x805DCF6u: goto L_805DCF6;
    case 0x805DCF8u: goto L_805DCF8;
    case 0x805DCFAu: goto L_805DCFA;
    case 0x805DCFCu: goto L_805DCFC;
    case 0x805DCFEu: goto L_805DCFE;
    case 0x805DD00u: goto L_805DD00;
    case 0x805DD02u: goto L_805DD02;
    case 0x805DD04u: goto L_805DD04;
    case 0x805DD06u: goto L_805DD06;
    case 0x805DD08u: goto L_805DD08;
    case 0x805DD0Au: goto L_805DD0A;
    case 0x805DD0Cu: goto L_805DD0C;
    case 0x805DD0Eu: goto L_805DD0E;
    case 0x805DD10u: goto L_805DD10;
    case 0x805DD12u: goto L_805DD12;
    case 0x805DD14u: goto L_805DD14;
    case 0x805DD16u: goto L_805DD16;
    case 0x805DD18u: goto L_805DD18;
    case 0x805DD1Au: goto L_805DD1A;
    case 0x805DD1Cu: goto L_805DD1C;
    case 0x805DD1Eu: goto L_805DD1E;
    case 0x805DD20u: goto L_805DD20;
    case 0x805DD22u: goto L_805DD22;
    case 0x805DD24u: goto L_805DD24;
    case 0x805DD26u: goto L_805DD26;
    case 0x805DD28u: goto L_805DD28;
    case 0x805DD2Au: goto L_805DD2A;
    case 0x805DD2Cu: goto L_805DD2C;
    case 0x805DD2Eu: goto L_805DD2E;
    case 0x805DD30u: goto L_805DD30;
    case 0x805DD32u: goto L_805DD32;
    case 0x805DD34u: goto L_805DD34;
    case 0x805DD36u: goto L_805DD36;
    case 0x805DD38u: goto L_805DD38;
    case 0x805DD3Au: goto L_805DD3A;
    case 0x805DD3Cu: goto L_805DD3C;
    case 0x805DD3Eu: goto L_805DD3E;
    case 0x805DD40u: goto L_805DD40;
    case 0x805DD42u: goto L_805DD42;
    case 0x805DD44u: goto L_805DD44;
    case 0x805DD46u: goto L_805DD46;
    case 0x805DD48u: goto L_805DD48;
    case 0x805DD4Au: goto L_805DD4A;
    case 0x805DD4Cu: goto L_805DD4C;
    default: goto bad;
    }
L_805DCD0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805DCD2: cyc -= 2; r0 = 0x3004030u;
L_805DCD4: cyc -= 2; r0 = ldr32(r0 + 0);
L_805DCD6: cyc -= 2; r5 = ldr16(r0 + 6);
L_805DCD8: cyc -= 2; r0 = 0x3000BF0u;
L_805DCDA: cyc -= 2; r0 = rd8(r0 + 4);
L_805DCDC: cyc -= 2; CMP(r0, 0xAu);
L_805DCDE: cyc -= 2; if (fz) goto L_805DCE4;
L_805DCE0: cyc -= 2; CMP(r0, 0x16u);
L_805DCE2: cyc -= 2; if (!fz) { pc = 0x805DD70u; goto out; }
L_805DCE4: cyc -= 2; r0 = 0x9Fu; NZ(r0);
L_805DCE6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805DCE8: cyc -= 2; ADDS(r4, r5, 0x0u);
L_805DCEA: cyc -= 2; SUBS(r4, r4, 0x41u);
L_805DCEC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805DCEE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805DCF0: cyc -= 2; r14 = 0x807ACF4u;
L_805DCF2: cyc -= 2; { u32 t = r14 + 68; r14 = 0x805DCF5u; pc = t & ~1u; goto out; }
L_805DCF4: cyc -= 2; r0 = 0x283u;
L_805DCF6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805DCF8: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805DCFA: cyc -= 2; r14 = 0x807ACFEu;
L_805DCFC: cyc -= 2; { u32 t = r14 + 58; r14 = 0x805DCFFu; pc = t & ~1u; goto out; }
L_805DCFE: cyc -= 2; r0 = 0x27Du;
L_805DD00: cyc -= 2; ADDS(r4, r4, 0x1u);
L_805DD02: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805DD04: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805DD06: cyc -= 2; r14 = 0x807AD0Au;
L_805DD08: cyc -= 2; { u32 t = r14 + 46; r14 = 0x805DD0Bu; pc = t & ~1u; goto out; }
L_805DD0A: cyc -= 2; r0 = 0xA1u; NZ(r0);
L_805DD0C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805DD0E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805DD10: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805DD12: cyc -= 2; r14 = 0x807AD16u;
L_805DD14: cyc -= 2; { u32 t = r14 + 34; r14 = 0x805DD17u; pc = t & ~1u; goto out; }
L_805DD16: cyc -= 2; r0 = 0x27Eu;
L_805DD18: cyc -= 2; ADDS(r4, r4, 0x1u);
L_805DD1A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805DD1C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805DD1E: cyc -= 2; r14 = 0x807AD22u;
L_805DD20: cyc -= 2; { u32 t = r14 + 22; r14 = 0x805DD23u; pc = t & ~1u; goto out; }
L_805DD22: cyc -= 2; r0 = 0x285u;
L_805DD24: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805DD26: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805DD28: cyc -= 2; r14 = 0x807AD2Cu;
L_805DD2A: cyc -= 2; { u32 t = r14 + 12; r14 = 0x805DD2Du; pc = t & ~1u; goto out; }
L_805DD2C: cyc -= 2; r0 = 0x27Fu;
L_805DD2E: cyc -= 2; SUBS(r1, r5, 0x1u);
L_805DD30: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805DD32: cyc -= 2; r14 = 0x807AD36u;
L_805DD34: cyc -= 2; { u32 t = r14 + 2; r14 = 0x805DD37u; pc = t & ~1u; goto out; }
L_805DD36: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_805DD38: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805DD3A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805DD3C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805DD3E: cyc -= 2; r14 = 0x8079D42u;
L_805DD40: cyc -= 2; { u32 t = r14 + 4086; r14 = 0x805DD43u; pc = t & ~1u; goto out; }
L_805DD42: cyc -= 2; r0 = 0x282u;
L_805DD44: cyc -= 2; ADDS(r1, r5, 0x1u);
L_805DD46: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805DD48: cyc -= 2; r14 = 0x8079D4Cu;
L_805DD4A: cyc -= 2; { u32 t = r14 + 4076; r14 = 0x805DD4Du; pc = t & ~1u; goto out; }
L_805DD4C: cyc -= 2; { pc = 0x805DDD8u; goto out; }
    pc = 0x805DD4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4534(void)
{
    REGS();
    switch (pc) {
    case 0x805DD70u: goto L_805DD70;
    case 0x805DD72u: goto L_805DD72;
    case 0x805DD74u: goto L_805DD74;
    case 0x805DD76u: goto L_805DD76;
    case 0x805DD78u: goto L_805DD78;
    case 0x805DD7Au: goto L_805DD7A;
    case 0x805DD7Cu: goto L_805DD7C;
    case 0x805DD7Eu: goto L_805DD7E;
    case 0x805DD80u: goto L_805DD80;
    case 0x805DD82u: goto L_805DD82;
    case 0x805DD84u: goto L_805DD84;
    case 0x805DD86u: goto L_805DD86;
    case 0x805DD88u: goto L_805DD88;
    case 0x805DD8Au: goto L_805DD8A;
    case 0x805DD8Cu: goto L_805DD8C;
    case 0x805DD8Eu: goto L_805DD8E;
    case 0x805DD90u: goto L_805DD90;
    case 0x805DD92u: goto L_805DD92;
    case 0x805DD94u: goto L_805DD94;
    case 0x805DD96u: goto L_805DD96;
    case 0x805DD98u: goto L_805DD98;
    case 0x805DD9Au: goto L_805DD9A;
    case 0x805DD9Cu: goto L_805DD9C;
    case 0x805DD9Eu: goto L_805DD9E;
    case 0x805DDA0u: goto L_805DDA0;
    case 0x805DDA2u: goto L_805DDA2;
    case 0x805DDA4u: goto L_805DDA4;
    case 0x805DDA6u: goto L_805DDA6;
    case 0x805DDA8u: goto L_805DDA8;
    case 0x805DDAAu: goto L_805DDAA;
    case 0x805DDACu: goto L_805DDAC;
    case 0x805DDAEu: goto L_805DDAE;
    case 0x805DDB0u: goto L_805DDB0;
    case 0x805DDB2u: goto L_805DDB2;
    case 0x805DDB4u: goto L_805DDB4;
    case 0x805DDB6u: goto L_805DDB6;
    case 0x805DDB8u: goto L_805DDB8;
    case 0x805DDBAu: goto L_805DDBA;
    case 0x805DDBCu: goto L_805DDBC;
    case 0x805DDBEu: goto L_805DDBE;
    case 0x805DDC0u: goto L_805DDC0;
    case 0x805DDC2u: goto L_805DDC2;
    case 0x805DDC4u: goto L_805DDC4;
    case 0x805DDC6u: goto L_805DDC6;
    case 0x805DDC8u: goto L_805DDC8;
    case 0x805DDCAu: goto L_805DDCA;
    case 0x805DDCCu: goto L_805DDCC;
    case 0x805DDCEu: goto L_805DDCE;
    case 0x805DDD0u: goto L_805DDD0;
    case 0x805DDD2u: goto L_805DDD2;
    case 0x805DDD4u: goto L_805DDD4;
    case 0x805DDD6u: goto L_805DDD6;
    case 0x805DDD8u: goto L_805DDD8;
    case 0x805DDDAu: goto L_805DDDA;
    case 0x805DDDCu: goto L_805DDDC;
    case 0x805DDDEu: goto L_805DDDE;
    default: goto bad;
    }
L_805DD70: cyc -= 2; r0 = 0x9Bu; NZ(r0);
L_805DD72: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805DD74: cyc -= 2; ADDS(r4, r5, 0x0u);
L_805DD76: cyc -= 2; SUBS(r4, r4, 0x41u);
L_805DD78: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805DD7A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805DD7C: cyc -= 2; r14 = 0x8079D80u;
L_805DD7E: cyc -= 2; { u32 t = r14 + 4024; r14 = 0x805DD81u; pc = t & ~1u; goto out; }
L_805DD80: cyc -= 2; r0 = 0x273u;
L_805DD82: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805DD84: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805DD86: cyc -= 2; r14 = 0x8079D8Au;
L_805DD88: cyc -= 2; { u32 t = r14 + 4014; r14 = 0x805DD8Bu; pc = t & ~1u; goto out; }
L_805DD8A: cyc -= 2; r0 = 0x26Du;
L_805DD8C: cyc -= 2; ADDS(r4, r4, 0x1u);
L_805DD8E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805DD90: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805DD92: cyc -= 2; r14 = 0x8079D96u;
L_805DD94: cyc -= 2; { u32 t = r14 + 4002; r14 = 0x805DD97u; pc = t & ~1u; goto out; }
L_805DD96: cyc -= 2; r0 = 0x9Du; NZ(r0);
L_805DD98: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805DD9A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805DD9C: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805DD9E: cyc -= 2; r14 = 0x8079DA2u;
L_805DDA0: cyc -= 2; { u32 t = r14 + 3990; r14 = 0x805DDA3u; pc = t & ~1u; goto out; }
L_805DDA2: cyc -= 2; r0 = 0x26Eu;
L_805DDA4: cyc -= 2; ADDS(r4, r4, 0x1u);
L_805DDA6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805DDA8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805DDAA: cyc -= 2; r14 = 0x8079DAEu;
L_805DDAC: cyc -= 2; { u32 t = r14 + 3978; r14 = 0x805DDAFu; pc = t & ~1u; goto out; }
L_805DDAE: cyc -= 2; r0 = 0x275u;
L_805DDB0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805DDB2: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805DDB4: cyc -= 2; r14 = 0x8079DB8u;
L_805DDB6: cyc -= 2; { u32 t = r14 + 3968; r14 = 0x805DDB9u; pc = t & ~1u; goto out; }
L_805DDB8: cyc -= 2; r0 = 0x26Fu;
L_805DDBA: cyc -= 2; SUBS(r1, r5, 0x1u);
L_805DDBC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805DDBE: cyc -= 2; r14 = 0x8079DC2u;
L_805DDC0: cyc -= 2; { u32 t = r14 + 3958; r14 = 0x805DDC3u; pc = t & ~1u; goto out; }
L_805DDC2: cyc -= 2; r0 = 0x9Cu; NZ(r0);
L_805DDC4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805DDC6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805DDC8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805DDCA: cyc -= 2; r14 = 0x8079DCEu;
L_805DDCC: cyc -= 2; { u32 t = r14 + 3946; r14 = 0x805DDCFu; pc = t & ~1u; goto out; }
L_805DDCE: cyc -= 2; r0 = 0x272u;
L_805DDD0: cyc -= 2; ADDS(r1, r5, 0x1u);
L_805DDD2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805DDD4: cyc -= 2; r14 = 0x8079DD8u;
L_805DDD6: cyc -= 2; { u32 t = r14 + 3936; r14 = 0x805DDD9u; pc = t & ~1u; goto out; }
L_805DDD8: cyc -= 2; r1 = 0x2000070u;
L_805DDDA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805DDDC: cyc -= 2; w8(r1 + 0, r0);
L_805DDDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DDE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4535(void)
{
    REGS();
    switch (pc) {
    case 0x805DDFCu: goto L_805DDFC;
    case 0x805DDFEu: goto L_805DDFE;
    case 0x805DE00u: goto L_805DE00;
    case 0x805DE02u: goto L_805DE02;
    case 0x805DE04u: goto L_805DE04;
    case 0x805DE06u: goto L_805DE06;
    case 0x805DE08u: goto L_805DE08;
    case 0x805DE0Au: goto L_805DE0A;
    case 0x805DE0Cu: goto L_805DE0C;
    case 0x805DE0Eu: goto L_805DE0E;
    case 0x805DE10u: goto L_805DE10;
    case 0x805DE12u: goto L_805DE12;
    case 0x805DE14u: goto L_805DE14;
    case 0x805DE16u: goto L_805DE16;
    case 0x805DE18u: goto L_805DE18;
    case 0x805DE1Au: goto L_805DE1A;
    default: goto bad;
    }
L_805DDFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805DDFE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805DE00: cyc -= 2; r0 = 0x30010A0u;
L_805DE02: cyc -= 2; ADDS(r0, r0, 0x2Cu);
L_805DE04: cyc -= 2; r0 = rd8(r0 + 0);
L_805DE06: cyc -= 2; r1 = 0x810894Cu;
L_805DE08: cyc -= 2; CMP(r0, 0x2u);
L_805DE0A: cyc -= 2; if (fz) goto L_805DE0E;
L_805DE0C: cyc -= 2; r1 = 0x8108942u;
L_805DE0E: cyc -= 2; r0 = rd8(r2 + 8);
L_805DE10: cyc -= 2; ADDS(r0, r1, r0);
L_805DE12: cyc -= 2; r1 = rd8(r0 + 0);
L_805DE14: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805DE16: cyc -= 2; r14 = 0x805DE1Au;
L_805DE18: cyc -= 2; { u32 t = r14 + 14; r14 = 0x805DE1Bu; pc = t & ~1u; goto out; }
L_805DE1A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DE1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4536(void)
{
    REGS();
    switch (pc) {
    case 0x805DE28u: goto L_805DE28;
    case 0x805DE2Au: goto L_805DE2A;
    case 0x805DE2Cu: goto L_805DE2C;
    case 0x805DE2Eu: goto L_805DE2E;
    case 0x805DE30u: goto L_805DE30;
    case 0x805DE32u: goto L_805DE32;
    case 0x805DE34u: goto L_805DE34;
    default: goto bad;
    }
L_805DE28: cyc -= 2; r3 = 0xFu; NZ(r3);
L_805DE2A: cyc -= 2; ADDS(r2, r1, 0x0u);
L_805DE2C: cyc -= 2; r2 &= r3; NZ(r2);
L_805DE2E: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_805DE30: cyc -= 2; r1 |= r2; NZ(r1);
L_805DE32: cyc -= 2; w8(r0 + 17, r1);
L_805DE34: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805DE36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4537(void)
{
    REGS();
    switch (pc) {
    case 0x805DE38u: goto L_805DE38;
    case 0x805DE3Au: goto L_805DE3A;
    case 0x805DE3Cu: goto L_805DE3C;
    case 0x805DE3Eu: goto L_805DE3E;
    case 0x805DE40u: goto L_805DE40;
    case 0x805DE42u: goto L_805DE42;
    case 0x805DE44u: goto L_805DE44;
    case 0x805DE46u: goto L_805DE46;
    case 0x805DE48u: goto L_805DE48;
    case 0x805DE4Au: goto L_805DE4A;
    case 0x805DE4Cu: goto L_805DE4C;
    case 0x805DE4Eu: goto L_805DE4E;
    case 0x805DE50u: goto L_805DE50;
    case 0x805DE52u: goto L_805DE52;
    case 0x805DE54u: goto L_805DE54;
    case 0x805DE56u: goto L_805DE56;
    case 0x805DE58u: goto L_805DE58;
    case 0x805DE5Au: goto L_805DE5A;
    case 0x805DE5Cu: goto L_805DE5C;
    case 0x805DE5Eu: goto L_805DE5E;
    case 0x805DE60u: goto L_805DE60;
    default: goto bad;
    }
L_805DE38: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805DE3A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805DE3C: cyc -= 2; r1 = rd8(r3 + 16);
L_805DE3E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_805DE40: cyc -= 2; r0 &= r1; NZ(r0);
L_805DE42: cyc -= 2; CMP(r0, 0x0u);
L_805DE44: cyc -= 2; if (fz) goto L_805DE4A;
L_805DE46: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805DE48: cyc -= 2; { pc = 0x805DE8Cu; goto out; }
L_805DE4A: cyc -= 2; r0 = rd8(r3 + 12);
L_805DE4C: cyc -= 2; CMP(r0, 0x0u);
L_805DE4E: cyc -= 2; if (!fz) goto L_805DE54;
L_805DE50: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805DE52: cyc -= 2; { pc = 0x805DE8Cu; goto out; }
L_805DE54: cyc -= 2; r1 = 0x3003DC0u;
L_805DE56: cyc -= 2; r0 = rd8(r1 + 0);
L_805DE58: cyc -= 2; r2 = rd8(r1 + 1);
L_805DE5A: cyc -= 2; CMP(r0, r2);
L_805DE5C: cyc -= 2; if (!fc || fz) { pc = 0x805DE68u; goto out; }
L_805DE5E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805DE60: cyc -= 2; { pc = 0x805DE6Au; goto out; }
    pc = 0x805DE62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4538(void)
{
    REGS();
    switch (pc) {
    case 0x805DE68u: goto L_805DE68;
    case 0x805DE6Au: goto L_805DE6A;
    case 0x805DE6Cu: goto L_805DE6C;
    case 0x805DE6Eu: goto L_805DE6E;
    case 0x805DE70u: goto L_805DE70;
    case 0x805DE72u: goto L_805DE72;
    case 0x805DE74u: goto L_805DE74;
    case 0x805DE76u: goto L_805DE76;
    case 0x805DE78u: goto L_805DE78;
    case 0x805DE7Au: goto L_805DE7A;
    case 0x805DE7Cu: goto L_805DE7C;
    case 0x805DE7Eu: goto L_805DE7E;
    case 0x805DE80u: goto L_805DE80;
    case 0x805DE82u: goto L_805DE82;
    case 0x805DE84u: goto L_805DE84;
    case 0x805DE86u: goto L_805DE86;
    case 0x805DE88u: goto L_805DE88;
    case 0x805DE8Au: goto L_805DE8A;
    case 0x805DE8Cu: goto L_805DE8C;
    default: goto bad;
    }
L_805DE68: cyc -= 2; r2 = rd8(r1 + 1);
L_805DE6A: cyc -= 2; r0 = 0x2000050u;
L_805DE6C: cyc -= 2; r1 = rd8(r0 + 0);
L_805DE6E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_805DE70: cyc -= 2; r0 &= r1; NZ(r0);
L_805DE72: cyc -= 2; CMP(r0, 0x0u);
L_805DE74: cyc -= 2; if (fz) goto L_805DE7C;
L_805DE76: cyc -= 2; CMP(r2, 0x2u);
L_805DE78: cyc -= 2; if (fc) goto L_805DE7C;
L_805DE7A: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805DE7C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805DE7E: cyc -= 2; r0 = rd8(r3 + 17);
L_805DE80: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_805DE82: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_805DE84: cyc -= 2; CMP(r2, r0);
L_805DE86: cyc -= 2; if (!fc || fz) goto L_805DE8A;
L_805DE88: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805DE8A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805DE8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DE8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4539(void)
{
    REGS();
    switch (pc) {
    case 0x805DE94u: goto L_805DE94;
    case 0x805DE96u: goto L_805DE96;
    case 0x805DE98u: goto L_805DE98;
    case 0x805DE9Au: goto L_805DE9A;
    case 0x805DE9Cu: goto L_805DE9C;
    case 0x805DE9Eu: goto L_805DE9E;
    case 0x805DEA0u: goto L_805DEA0;
    case 0x805DEA2u: goto L_805DEA2;
    case 0x805DEA4u: goto L_805DEA4;
    case 0x805DEA6u: goto L_805DEA6;
    case 0x805DEA8u: goto L_805DEA8;
    default: goto bad;
    }
L_805DE94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805DE96: cyc -= 2; r1 = 0x3003DC0u;
L_805DE98: cyc -= 2; r0 = rd8(r1 + 0);
L_805DE9A: cyc -= 2; r2 = rd8(r1 + 1);
L_805DE9C: cyc -= 2; CMP(r0, r2);
L_805DE9E: cyc -= 2; if (fc && !fz) goto L_805DEA2;
L_805DEA0: cyc -= 2; r0 = rd8(r1 + 1);
L_805DEA2: cyc -= 2; CMP(r0, 0x0u);
L_805DEA4: cyc -= 2; if (fz) goto L_805DEA8;
L_805DEA6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805DEA8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DEAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4540(void)
{
    REGS();
    switch (pc) {
    case 0x805DEB0u: goto L_805DEB0;
    case 0x805DEB2u: goto L_805DEB2;
    case 0x805DEB4u: goto L_805DEB4;
    case 0x805DEB6u: goto L_805DEB6;
    case 0x805DEB8u: goto L_805DEB8;
    case 0x805DEBAu: goto L_805DEBA;
    case 0x805DEBCu: goto L_805DEBC;
    case 0x805DEBEu: goto L_805DEBE;
    case 0x805DEC0u: goto L_805DEC0;
    case 0x805DEC2u: goto L_805DEC2;
    case 0x805DEC4u: goto L_805DEC4;
    case 0x805DEC6u: goto L_805DEC6;
    default: goto bad;
    }
L_805DEB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805DEB2: cyc -= 2; r14 = 0x805DEB6u;
L_805DEB4: cyc -= 2; { u32 t = r14 + 246; r14 = 0x805DEB7u; pc = t & ~1u; goto out; }
L_805DEB6: cyc -= 2; r2 = 0x3003DC0u;
L_805DEB8: cyc -= 2; r3 = rd8(r2 + 2);
L_805DEBA: cyc -= 2; ADDS(r1, r3, 0x0u);
L_805DEBC: cyc -= 2; CMP(r1, 0x0u);
L_805DEBE: cyc -= 2; if (fz) { pc = 0x805DECCu; goto out; }
L_805DEC0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805DEC2: cyc -= 2; w8(r2 + 1, r3);
L_805DEC4: cyc -= 2; w8(r2 + 2, r0);
L_805DEC6: cyc -= 2; { pc = 0x805DED6u; goto out; }
    pc = 0x805DEC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4541(void)
{
    REGS();
    switch (pc) {
    case 0x805DECCu: goto L_805DECC;
    case 0x805DECEu: goto L_805DECE;
    case 0x805DED0u: goto L_805DED0;
    case 0x805DED2u: goto L_805DED2;
    case 0x805DED4u: goto L_805DED4;
    case 0x805DED6u: goto L_805DED6;
    case 0x805DED8u: goto L_805DED8;
    case 0x805DEDAu: goto L_805DEDA;
    case 0x805DEDCu: goto L_805DEDC;
    case 0x805DEDEu: goto L_805DEDE;
    case 0x805DEE0u: goto L_805DEE0;
    case 0x805DEE2u: goto L_805DEE2;
    case 0x805DEE4u: goto L_805DEE4;
    case 0x805DEE6u: goto L_805DEE6;
    case 0x805DEE8u: goto L_805DEE8;
    case 0x805DEEAu: goto L_805DEEA;
    default: goto bad;
    }
L_805DECC: cyc -= 2; r0 = rd8(r2 + 3);
L_805DECE: cyc -= 2; CMP(r0, 0x0u);
L_805DED0: cyc -= 2; if (fz) goto L_805DED6;
L_805DED2: cyc -= 2; w8(r2 + 3, r1);
L_805DED4: cyc -= 2; w8(r2 + 1, r1);
L_805DED6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805DED8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805DEDA: cyc -= 2; r1 = 0x3003DC0u;
L_805DEDC: cyc -= 2; r2 = rd8(r1 + 2);
L_805DEDE: cyc -= 2; CMP(r0, r2);
L_805DEE0: cyc -= 2; if (!fc) goto L_805DEE8;
L_805DEE2: cyc -= 2; r2 = rd8(r1 + 1);
L_805DEE4: cyc -= 2; CMP(r0, r2);
L_805DEE6: cyc -= 2; if (fc) { pc = 0x805DEF0u; goto out; }
L_805DEE8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805DEEA: cyc -= 2; { pc = 0x805DEF4u; goto out; }
    pc = 0x805DEECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4542(void)
{
    REGS();
    switch (pc) {
    case 0x805DEF0u: goto L_805DEF0;
    case 0x805DEF2u: goto L_805DEF2;
    case 0x805DEF4u: goto L_805DEF4;
    default: goto bad;
    }
L_805DEF0: cyc -= 2; w8(r1 + 2, r0);
L_805DEF2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805DEF4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DEF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4543(void)
{
    REGS();
    switch (pc) {
    case 0x805DEF8u: goto L_805DEF8;
    case 0x805DEFAu: goto L_805DEFA;
    case 0x805DEFCu: goto L_805DEFC;
    case 0x805DEFEu: goto L_805DEFE;
    default: goto bad;
    }
L_805DEF8: cyc -= 2; r1 = 0x3003DC0u;
L_805DEFA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805DEFC: cyc -= 2; w8(r1 + 3, r0);
L_805DEFE: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805DF00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4544(void)
{
    REGS();
    switch (pc) {
    case 0x805DF04u: goto L_805DF04;
    case 0x805DF06u: goto L_805DF06;
    case 0x805DF08u: goto L_805DF08;
    case 0x805DF0Au: goto L_805DF0A;
    case 0x805DF0Cu: goto L_805DF0C;
    case 0x805DF0Eu: goto L_805DF0E;
    case 0x805DF10u: goto L_805DF10;
    case 0x805DF12u: goto L_805DF12;
    case 0x805DF14u: goto L_805DF14;
    case 0x805DF16u: goto L_805DF16;
    case 0x805DF18u: goto L_805DF18;
    case 0x805DF1Au: goto L_805DF1A;
    case 0x805DF1Cu: goto L_805DF1C;
    case 0x805DF1Eu: goto L_805DF1E;
    case 0x805DF20u: goto L_805DF20;
    case 0x805DF22u: goto L_805DF22;
    default: goto bad;
    }
L_805DF04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805DF06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805DF08: cyc -= 2; r0 = rd8(r4 + 17);
L_805DF0A: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_805DF0C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_805DF0E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805DF10: cyc -= 2; r0 |= r1; NZ(r0);
L_805DF12: cyc -= 2; w8(r4 + 17, r0);
L_805DF14: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805DF16: cyc -= 2; r14 = 0x805CF1Au;
L_805DF18: cyc -= 2; { u32 t = r14 + 4030; r14 = 0x805DF1Bu; pc = t & ~1u; goto out; }
L_805DF1A: cyc -= 2; CMP(r0, 0x0u);
L_805DF1C: cyc -= 2; if (fz) goto L_805DF22;
L_805DF1E: cyc -= 2; r0 = 0x3003DC0u;
L_805DF20: cyc -= 2; w32(r0 + 4, r4);
L_805DF22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DF24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4545(void)
{
    REGS();
    switch (pc) {
    case 0x805DF28u: goto L_805DF28;
    case 0x805DF2Au: goto L_805DF2A;
    case 0x805DF2Cu: goto L_805DF2C;
    case 0x805DF2Eu: goto L_805DF2E;
    case 0x805DF30u: goto L_805DF30;
    case 0x805DF32u: goto L_805DF32;
    case 0x805DF34u: goto L_805DF34;
    case 0x805DF36u: goto L_805DF36;
    case 0x805DF38u: goto L_805DF38;
    case 0x805DF3Au: goto L_805DF3A;
    case 0x805DF3Cu: goto L_805DF3C;
    case 0x805DF3Eu: goto L_805DF3E;
    case 0x805DF40u: goto L_805DF40;
    case 0x805DF42u: goto L_805DF42;
    case 0x805DF44u: goto L_805DF44;
    case 0x805DF46u: goto L_805DF46;
    case 0x805DF48u: goto L_805DF48;
    case 0x805DF4Au: goto L_805DF4A;
    case 0x805DF4Cu: goto L_805DF4C;
    default: goto bad;
    }
L_805DF28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805DF2A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805DF2C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805DF2E: cyc -= 2; r14 = 0x8077F32u;
L_805DF30: cyc -= 2; { u32 t = r14 + 1418; r14 = 0x805DF33u; pc = t & ~1u; goto out; }
L_805DF32: cyc -= 2; r0 = rd8(r4 + 17);
L_805DF34: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_805DF36: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_805DF38: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805DF3A: cyc -= 2; r0 |= r1; NZ(r0);
L_805DF3C: cyc -= 2; w8(r4 + 17, r0);
L_805DF3E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805DF40: cyc -= 2; r14 = 0x805CF44u;
L_805DF42: cyc -= 2; { u32 t = r14 + 3988; r14 = 0x805DF45u; pc = t & ~1u; goto out; }
L_805DF44: cyc -= 2; CMP(r0, 0x0u);
L_805DF46: cyc -= 2; if (fz) goto L_805DF4C;
L_805DF48: cyc -= 2; r0 = 0x3003DC0u;
L_805DF4A: cyc -= 2; w32(r0 + 4, r4);
L_805DF4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DF4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4546(void)
{
    REGS();
    switch (pc) {
    case 0x805DF54u: goto L_805DF54;
    case 0x805DF56u: goto L_805DF56;
    case 0x805DF58u: goto L_805DF58;
    case 0x805DF5Au: goto L_805DF5A;
    case 0x805DF5Cu: goto L_805DF5C;
    case 0x805DF5Eu: goto L_805DF5E;
    case 0x805DF60u: goto L_805DF60;
    case 0x805DF62u: goto L_805DF62;
    case 0x805DF64u: goto L_805DF64;
    default: goto bad;
    }
L_805DF54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805DF56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805DF58: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805DF5A: cyc -= 2; r14 = 0x8077F5Eu;
L_805DF5C: cyc -= 2; { u32 t = r14 + 1374; r14 = 0x805DF5Fu; pc = t & ~1u; goto out; }
L_805DF5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805DF60: cyc -= 2; r14 = 0x805DF64u;
L_805DF62: cyc -= 2; { u32 t = r14 + 168; r14 = 0x805DF65u; pc = t & ~1u; goto out; }
L_805DF64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DF66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4547(void)
{
    REGS();
    switch (pc) {
    case 0x805DF68u: goto L_805DF68;
    case 0x805DF6Au: goto L_805DF6A;
    case 0x805DF6Cu: goto L_805DF6C;
    case 0x805DF6Eu: goto L_805DF6E;
    case 0x805DF70u: goto L_805DF70;
    case 0x805DF72u: goto L_805DF72;
    case 0x805DF74u: goto L_805DF74;
    case 0x805DF76u: goto L_805DF76;
    case 0x805DF78u: goto L_805DF78;
    case 0x805DF7Au: goto L_805DF7A;
    case 0x805DF7Cu: goto L_805DF7C;
    case 0x805DF7Eu: goto L_805DF7E;
    case 0x805DF80u: goto L_805DF80;
    case 0x805DF82u: goto L_805DF82;
    case 0x805DF84u: goto L_805DF84;
    case 0x805DF86u: goto L_805DF86;
    case 0x805DF88u: goto L_805DF88;
    case 0x805DF8Au: goto L_805DF8A;
    case 0x805DF8Cu: goto L_805DF8C;
    case 0x805DF8Eu: goto L_805DF8E;
    case 0x805DF90u: goto L_805DF90;
    case 0x805DF92u: goto L_805DF92;
    default: goto bad;
    }
L_805DF68: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805DF6A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805DF6C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_805DF6E: cyc -= 2; CMP(r4, 0x0u);
L_805DF70: cyc -= 2; if (fz) goto L_805DF7E;
L_805DF72: cyc -= 2; r0 = rd8(r4 + 17);
L_805DF74: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_805DF76: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_805DF78: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805DF7A: cyc -= 2; r0 |= r1; NZ(r0);
L_805DF7C: cyc -= 2; w8(r4 + 17, r0);
L_805DF7E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805DF80: cyc -= 2; r14 = 0x805CF84u;
L_805DF82: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x805DF85u; pc = t & ~1u; goto out; }
L_805DF84: cyc -= 2; CMP(r0, 0x0u);
L_805DF86: cyc -= 2; if (fz) goto L_805DF8C;
L_805DF88: cyc -= 2; r0 = 0x3003DC0u;
L_805DF8A: cyc -= 2; w32(r0 + 4, r4);
L_805DF8C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805DF8E: cyc -= 2; r14 = 0x805DF92u;
L_805DF90: cyc -= 2; { u32 t = r14 + 6; r14 = 0x805DF93u; pc = t & ~1u; goto out; }
L_805DF92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DF94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4548(void)
{
    REGS();
    switch (pc) {
    case 0x805DF98u: goto L_805DF98;
    case 0x805DF9Au: goto L_805DF9A;
    case 0x805DF9Cu: goto L_805DF9C;
    case 0x805DF9Eu: goto L_805DF9E;
    case 0x805DFA0u: goto L_805DFA0;
    case 0x805DFA2u: goto L_805DFA2;
    case 0x805DFA4u: goto L_805DFA4;
    case 0x805DFA6u: goto L_805DFA6;
    default: goto bad;
    }
L_805DF98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805DF9A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805DF9C: cyc -= 2; r2 = 0x3003DC0u;
L_805DF9E: cyc -= 2; r0 = ldr16(r2 + 8);
L_805DFA0: cyc -= 2; CMP(r0, r1);
L_805DFA2: cyc -= 2; if (fc) goto L_805DFA6;
L_805DFA4: cyc -= 2; w16(r2 + 8, r1);
L_805DFA6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DFA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4549(void)
{
    REGS();
    switch (pc) {
    case 0x805DFACu: goto L_805DFAC;
    case 0x805DFAEu: goto L_805DFAE;
    case 0x805DFB0u: goto L_805DFB0;
    case 0x805DFB2u: goto L_805DFB2;
    case 0x805DFB4u: goto L_805DFB4;
    case 0x805DFB6u: goto L_805DFB6;
    case 0x805DFB8u: goto L_805DFB8;
    case 0x805DFBAu: goto L_805DFBA;
    case 0x805DFBCu: goto L_805DFBC;
    case 0x805DFBEu: goto L_805DFBE;
    case 0x805DFC0u: goto L_805DFC0;
    case 0x805DFC2u: goto L_805DFC2;
    case 0x805DFC4u: goto L_805DFC4;
    default: goto bad;
    }
L_805DFAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805DFAE: cyc -= 2; r1 = 0x3003DC0u;
L_805DFB0: cyc -= 2; r0 = ldr16(r1 + 8);
L_805DFB2: cyc -= 2; CMP(r0, 0x0u);
L_805DFB4: cyc -= 2; if (fz) goto L_805DFC4;
L_805DFB6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805DFB8: cyc -= 2; w16(r1 + 8, r0);
L_805DFBA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_805DFBC: cyc -= 2; CMP(r0, 0x0u);
L_805DFBE: cyc -= 2; if (!fz) goto L_805DFC4;
L_805DFC0: cyc -= 2; r14 = 0x805CFC4u;
L_805DFC2: cyc -= 2; { u32 t = r14 + 3892; r14 = 0x805DFC5u; pc = t & ~1u; goto out; }
L_805DFC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DFC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4550(void)
{
    REGS();
    switch (pc) {
    case 0x805DFCCu: goto L_805DFCC;
    case 0x805DFCEu: goto L_805DFCE;
    case 0x805DFD0u: goto L_805DFD0;
    case 0x805DFD2u: goto L_805DFD2;
    case 0x805DFD4u: goto L_805DFD4;
    case 0x805DFD6u: goto L_805DFD6;
    case 0x805DFD8u: goto L_805DFD8;
    case 0x805DFDAu: goto L_805DFDA;
    case 0x805DFDCu: goto L_805DFDC;
    case 0x805DFDEu: goto L_805DFDE;
    case 0x805DFE0u: goto L_805DFE0;
    default: goto bad;
    }
L_805DFCC: cyc -= 2; r1 = 0x3003DC0u;
L_805DFCE: cyc -= 2; r3 = 0x6u; NZ(r3);
L_805DFD0: cyc -= 2; r0 = 0x6u; NZ(r0);
L_805DFD2: cyc -= 2; w8(r1 + 0, r0);
L_805DFD4: cyc -= 2; r2 = 0x3001160u;
L_805DFD6: cyc -= 2; r1 = rd8(r2 + 17);
L_805DFD8: cyc -= 2; SUBS(r0, r0, 0x16u);
L_805DFDA: cyc -= 2; r0 &= r1; NZ(r0);
L_805DFDC: cyc -= 2; r0 |= r3; NZ(r0);
L_805DFDE: cyc -= 2; w8(r2 + 17, r0);
L_805DFE0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805DFE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4551(void)
{
    REGS();
    switch (pc) {
    case 0x805DFECu: goto L_805DFEC;
    case 0x805DFEEu: goto L_805DFEE;
    case 0x805DFF0u: goto L_805DFF0;
    case 0x805DFF2u: goto L_805DFF2;
    case 0x805DFF4u: goto L_805DFF4;
    case 0x805DFF6u: goto L_805DFF6;
    case 0x805DFF8u: goto L_805DFF8;
    case 0x805DFFAu: goto L_805DFFA;
    case 0x805DFFCu: goto L_805DFFC;
    case 0x805DFFEu: goto L_805DFFE;
    case 0x805E000u: goto L_805E000;
    default: goto bad;
    }
L_805DFEC: cyc -= 2; r1 = 0x3003DC0u;
L_805DFEE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805DFF0: cyc -= 2; w8(r1 + 0, r0);
L_805DFF2: cyc -= 2; r2 = 0x3001160u;
L_805DFF4: cyc -= 2; r1 = rd8(r2 + 17);
L_805DFF6: cyc -= 2; SUBS(r0, r0, 0x10u);
L_805DFF8: cyc -= 2; r0 &= r1; NZ(r0);
L_805DFFA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805DFFC: cyc -= 2; r0 |= r1; NZ(r0);
L_805DFFE: cyc -= 2; w8(r2 + 17, r0);
L_805E000: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805E002u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4552(void)
{
    REGS();
    switch (pc) {
    case 0x805E00Cu: goto L_805E00C;
    case 0x805E00Eu: goto L_805E00E;
    case 0x805E010u: goto L_805E010;
    case 0x805E012u: goto L_805E012;
    case 0x805E014u: goto L_805E014;
    case 0x805E016u: goto L_805E016;
    case 0x805E018u: goto L_805E018;
    case 0x805E01Au: goto L_805E01A;
    case 0x805E01Cu: goto L_805E01C;
    case 0x805E01Eu: goto L_805E01E;
    case 0x805E020u: goto L_805E020;
    default: goto bad;
    }
L_805E00C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E00E: cyc -= 2; r2 = rd8(r0 + 17);
L_805E010: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
L_805E012: cyc -= 2; r1 = 0x10u; NZ(r1);
L_805E014: cyc -= 2; SUBS(r1, 0u, r1);
L_805E016: cyc -= 2; r1 &= r2; NZ(r1);
L_805E018: cyc -= 2; r1 |= r3; NZ(r1);
L_805E01A: cyc -= 2; w8(r0 + 17, r1);
L_805E01C: cyc -= 2; r14 = 0x805D020u;
L_805E01E: cyc -= 2; { u32 t = r14 + 3800; r14 = 0x805E021u; pc = t & ~1u; goto out; }
L_805E020: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E022u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4553(void)
{
    REGS();
    switch (pc) {
    case 0x805E024u: goto L_805E024;
    case 0x805E026u: goto L_805E026;
    case 0x805E028u: goto L_805E028;
    case 0x805E02Au: goto L_805E02A;
    default: goto bad;
    }
L_805E024: cyc -= 2; r1 = 0x3003DC0u;
L_805E026: cyc -= 2; r0 = 0x6u; NZ(r0);
L_805E028: cyc -= 2; w8(r1 + 0, r0);
L_805E02A: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805E02Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4554(void)
{
    REGS();
    switch (pc) {
    case 0x805E030u: goto L_805E030;
    case 0x805E032u: goto L_805E032;
    case 0x805E034u: goto L_805E034;
    case 0x805E036u: goto L_805E036;
    default: goto bad;
    }
L_805E030: cyc -= 2; r1 = 0x3003DC0u;
L_805E032: cyc -= 2; r0 = 0x7u; NZ(r0);
L_805E034: cyc -= 2; w8(r1 + 0, r0);
L_805E036: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805E038u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4555(void)
{
    REGS();
    switch (pc) {
    case 0x805E03Cu: goto L_805E03C;
    case 0x805E03Eu: goto L_805E03E;
    case 0x805E040u: goto L_805E040;
    case 0x805E042u: goto L_805E042;
    default: goto bad;
    }
L_805E03C: cyc -= 2; r1 = 0x3003DC0u;
L_805E03E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E040: cyc -= 2; w8(r1 + 0, r0);
L_805E042: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805E044u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4556(void)
{
    REGS();
    switch (pc) {
    case 0x805E048u: goto L_805E048;
    case 0x805E04Au: goto L_805E04A;
    case 0x805E04Cu: goto L_805E04C;
    case 0x805E04Eu: goto L_805E04E;
    case 0x805E050u: goto L_805E050;
    case 0x805E052u: goto L_805E052;
    case 0x805E054u: goto L_805E054;
    case 0x805E056u: goto L_805E056;
    case 0x805E058u: goto L_805E058;
    case 0x805E05Au: goto L_805E05A;
    case 0x805E05Cu: goto L_805E05C;
    case 0x805E05Eu: goto L_805E05E;
    case 0x805E060u: goto L_805E060;
    case 0x805E062u: goto L_805E062;
    case 0x805E064u: goto L_805E064;
    case 0x805E066u: goto L_805E066;
    case 0x805E068u: goto L_805E068;
    case 0x805E06Au: goto L_805E06A;
    case 0x805E06Cu: goto L_805E06C;
    case 0x805E06Eu: goto L_805E06E;
    case 0x805E070u: goto L_805E070;
    case 0x805E072u: goto L_805E072;
    case 0x805E074u: goto L_805E074;
    default: goto bad;
    }
L_805E048: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E04A: cyc -= 2; r0 = 0x2034350u;
L_805E04C: cyc -= 2; r1 = rd8(r0 + 4);
L_805E04E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805E050: cyc -= 2; w8(r0 + 5, r1);
L_805E052: cyc -= 2; w8(r0 + 4, r2);
L_805E054: cyc -= 2; r14 = 0x805E058u;
L_805E056: cyc -= 2; { u32 t = r14 + 1888; r14 = 0x805E059u; pc = t & ~1u; goto out; }
L_805E058: cyc -= 2; r14 = 0x805D05Cu;
L_805E05A: cyc -= 2; { u32 t = r14 + 3668; r14 = 0x805E05Du; pc = t & ~1u; goto out; }
L_805E05C: cyc -= 2; r14 = 0x8017060u;
L_805E05E: cyc -= 2; { u32 t = r14 + 1472; r14 = 0x805E061u; pc = t & ~1u; goto out; }
L_805E060: cyc -= 2; r14 = 0x806E064u;
L_805E062: cyc -= 2; { u32 t = r14 + 2688; r14 = 0x805E065u; pc = t & ~1u; goto out; }
L_805E064: cyc -= 2; r1 = 0x3005F40u;
L_805E066: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E068: cyc -= 2; r14 = 0x800006Cu;
L_805E06A: cyc -= 2; { u32 t = r14 + 3792; r14 = 0x805E06Du; pc = t & ~1u; goto out; }
L_805E06C: cyc -= 2; r14 = 0x805E070u;
L_805E06E: cyc -= 2; { u32 t = r14 + 612; r14 = 0x805E071u; pc = t & ~1u; goto out; }
L_805E070: cyc -= 2; r14 = 0x805E074u;
L_805E072: cyc -= 2; { u32 t = r14 + 2204; r14 = 0x805E075u; pc = t & ~1u; goto out; }
L_805E074: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E076u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4557(void)
{
    REGS();
    switch (pc) {
    case 0x805E080u: goto L_805E080;
    case 0x805E082u: goto L_805E082;
    case 0x805E084u: goto L_805E084;
    case 0x805E086u: goto L_805E086;
    case 0x805E088u: goto L_805E088;
    case 0x805E08Au: goto L_805E08A;
    case 0x805E08Cu: goto L_805E08C;
    case 0x805E08Eu: goto L_805E08E;
    default: goto bad;
    }
L_805E080: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E082: cyc -= 2; r1 = 0x3005F40u;
L_805E084: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805E086: cyc -= 2; r14 = 0x800008Au;
L_805E088: cyc -= 2; { u32 t = r14 + 3762; r14 = 0x805E08Bu; pc = t & ~1u; goto out; }
L_805E08A: cyc -= 2; r14 = 0x805E08Eu;
L_805E08C: cyc -= 2; { u32 t = r14 + 582; r14 = 0x805E08Fu; pc = t & ~1u; goto out; }
L_805E08E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E090u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4558(void)
{
    REGS();
    switch (pc) {
    case 0x805E094u: goto L_805E094;
    case 0x805E096u: goto L_805E096;
    case 0x805E098u: goto L_805E098;
    case 0x805E09Au: goto L_805E09A;
    case 0x805E09Cu: goto L_805E09C;
    case 0x805E09Eu: goto L_805E09E;
    case 0x805E0A0u: goto L_805E0A0;
    case 0x805E0A2u: goto L_805E0A2;
    case 0x805E0A4u: goto L_805E0A4;
    case 0x805E0A6u: goto L_805E0A6;
    case 0x805E0A8u: goto L_805E0A8;
    case 0x805E0AAu: goto L_805E0AA;
    case 0x805E0ACu: goto L_805E0AC;
    case 0x805E0AEu: goto L_805E0AE;
    case 0x805E0B0u: goto L_805E0B0;
    case 0x805E0B2u: goto L_805E0B2;
    case 0x805E0B4u: goto L_805E0B4;
    case 0x805E0B6u: goto L_805E0B6;
    case 0x805E0B8u: goto L_805E0B8;
    case 0x805E0BAu: goto L_805E0BA;
    case 0x805E0BCu: goto L_805E0BC;
    case 0x805E0BEu: goto L_805E0BE;
    case 0x805E0C0u: goto L_805E0C0;
    case 0x805E0C2u: goto L_805E0C2;
    case 0x805E0C4u: goto L_805E0C4;
    case 0x805E0C6u: goto L_805E0C6;
    case 0x805E0C8u: goto L_805E0C8;
    case 0x805E0CAu: goto L_805E0CA;
    case 0x805E0CCu: goto L_805E0CC;
    case 0x805E0CEu: goto L_805E0CE;
    case 0x805E0D0u: goto L_805E0D0;
    case 0x805E0D2u: goto L_805E0D2;
    case 0x805E0D4u: goto L_805E0D4;
    case 0x805E0D6u: goto L_805E0D6;
    case 0x805E0D8u: goto L_805E0D8;
    case 0x805E0DAu: goto L_805E0DA;
    default: goto bad;
    }
L_805E094: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E096: cyc -= 2; r14 = 0x805E09Au;
L_805E098: cyc -= 2; { u32 t = r14 + 650; r14 = 0x805E09Bu; pc = t & ~1u; goto out; }
L_805E09A: cyc -= 2; r0 = 0x3003DC0u;
L_805E09C: cyc -= 2; r1 = 0xCu; NZ(r1);
L_805E09E: cyc -= 2; r14 = 0x801D0A2u;
L_805E0A0: cyc -= 2; { u32 t = r14 + 1478; r14 = 0x805E0A3u; pc = t & ~1u; goto out; }
L_805E0A2: cyc -= 2; r0 = 0x3001160u;
L_805E0A4: cyc -= 2; r1 = 0xAAu; NZ(r1);
L_805E0A6: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_805E0A8: cyc -= 2; r14 = 0x801D0ACu;
L_805E0AA: cyc -= 2; { u32 t = r14 + 1468; r14 = 0x805E0ADu; pc = t & ~1u; goto out; }
L_805E0AC: cyc -= 2; r0 = 0x2033290u;
L_805E0AE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_805E0B0: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_805E0B2: cyc -= 2; r14 = 0x801D0B6u;
L_805E0B4: cyc -= 2; { u32 t = r14 + 1458; r14 = 0x805E0B7u; pc = t & ~1u; goto out; }
L_805E0B6: cyc -= 2; r14 = 0x805E0BAu;
L_805E0B8: cyc -= 2; { u32 t = r14 + 858; r14 = 0x805E0BBu; pc = t & ~1u; goto out; }
L_805E0BA: cyc -= 2; r0 = 0x3003DBCu;
L_805E0BC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805E0BE: cyc -= 2; w8(r0 + 0, r1);
L_805E0C0: cyc -= 2; r0 = 0x20354B4u;
L_805E0C2: cyc -= 2; w8(r0 + 0, r1);
L_805E0C4: cyc -= 2; r1 = 0x3000000u;
L_805E0C6: cyc -= 2; r2 = 0x427u;
L_805E0C8: cyc -= 2; ADDS(r0, r1, r2);
L_805E0CA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805E0CC: cyc -= 2; w8(r0 + 0, r2);
L_805E0CE: cyc -= 2; r3 = 0x426u;
L_805E0D0: cyc -= 2; ADDS(r0, r1, r3);
L_805E0D2: cyc -= 2; w8(r0 + 0, r2);
L_805E0D4: cyc -= 2; r0 = 0x42Eu;
L_805E0D6: cyc -= 2; ADDS(r1, r1, r0);
L_805E0D8: cyc -= 2; w8(r1 + 0, r2);
L_805E0DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E0DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4559(void)
{
    REGS();
    switch (pc) {
    case 0x805E100u: goto L_805E100;
    case 0x805E102u: goto L_805E102;
    case 0x805E104u: goto L_805E104;
    case 0x805E106u: goto L_805E106;
    case 0x805E108u: goto L_805E108;
    case 0x805E10Au: goto L_805E10A;
    case 0x805E10Cu: goto L_805E10C;
    case 0x805E10Eu: goto L_805E10E;
    case 0x805E110u: goto L_805E110;
    case 0x805E112u: goto L_805E112;
    case 0x805E114u: goto L_805E114;
    case 0x805E116u: goto L_805E116;
    case 0x805E118u: goto L_805E118;
    case 0x805E11Au: goto L_805E11A;
    case 0x805E11Cu: goto L_805E11C;
    case 0x805E11Eu: goto L_805E11E;
    default: goto bad;
    }
L_805E100: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805E102: cyc -= 2; r7 = r8_;
L_805E104: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_805E106: cyc -= 2; r0 = 0x3003DBCu;
L_805E108: cyc -= 2; r0 = rd8(r0 + 0);
L_805E10A: cyc -= 2; CMP(r0, 0x46u);
L_805E10C: cyc -= 2; if (fc && !fz) { pc = 0x805E12Eu; goto out; }
L_805E10E: cyc -= 2; r4 = 0x30015A0u;
L_805E110: cyc -= 2; r0 = 0x99u; NZ(r0);
L_805E112: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805E114: cyc -= 2; ADDS(r1, r4, r0);
L_805E116: cyc -= 2; r0 = ldr32(r4 + 0);
L_805E118: cyc -= 2; CMP(r0, 0x0u);
L_805E11A: cyc -= 2; if (!fz) { pc = 0x805E128u; goto out; }
L_805E11C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E11E: cyc -= 2; { pc = 0x805E1B8u; goto out; }
    pc = 0x805E120u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4560(void)
{
    REGS();
    switch (pc) {
    case 0x805E128u: goto L_805E128;
    case 0x805E12Au: goto L_805E12A;
    case 0x805E12Cu: goto L_805E12C;
    case 0x805E12Eu: goto L_805E12E;
    case 0x805E130u: goto L_805E130;
    case 0x805E132u: goto L_805E132;
    case 0x805E134u: goto L_805E134;
    case 0x805E136u: goto L_805E136;
    case 0x805E138u: goto L_805E138;
    case 0x805E13Au: goto L_805E13A;
    case 0x805E13Cu: goto L_805E13C;
    case 0x805E13Eu: goto L_805E13E;
    case 0x805E140u: goto L_805E140;
    case 0x805E142u: goto L_805E142;
    case 0x805E144u: goto L_805E144;
    case 0x805E146u: goto L_805E146;
    case 0x805E148u: goto L_805E148;
    case 0x805E14Au: goto L_805E14A;
    case 0x805E14Cu: goto L_805E14C;
    case 0x805E14Eu: goto L_805E14E;
    case 0x805E150u: goto L_805E150;
    default: goto bad;
    }
L_805E128: cyc -= 2; ADDS(r4, r4, 0x88u);
L_805E12A: cyc -= 2; CMP(r4, r1);
L_805E12C: cyc -= 2; if (!fc) { pc = 0x805E116u; goto out; }
L_805E12E: cyc -= 2; r4 = 0x3001160u;
L_805E130: cyc -= 2; r0 = ldr32(r4 + 0);
L_805E132: cyc -= 2; CMP(r0, 0x0u);
L_805E134: cyc -= 2; if (fn == fv) { pc = 0x805E15Cu; goto out; }
L_805E136: cyc -= 2; r1 = rd8(r4 + 16);
L_805E138: cyc -= 2; r0 = 0xCu; NZ(r0);
L_805E13A: cyc -= 2; r0 &= r1; NZ(r0);
L_805E13C: cyc -= 2; CMP(r0, 0x0u);
L_805E13E: cyc -= 2; if (fz) { pc = 0x805E15Cu; goto out; }
L_805E140: cyc -= 2; r0 = 0x3003DD0u;
L_805E142: cyc -= 2; r0 = ldr32(r0 + 8);
L_805E144: cyc -= 2; CMP(r4, r0);
L_805E146: cyc -= 2; if (fz) { pc = 0x805E15Cu; goto out; }
L_805E148: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E14A: cyc -= 2; r14 = 0x805E14Eu;
L_805E14C: cyc -= 2; { u32 t = r14 + 426; r14 = 0x805E14Fu; pc = t & ~1u; goto out; }
L_805E14E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E150: cyc -= 2; { pc = 0x805E1B8u; goto out; }
    pc = 0x805E152u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4561(void)
{
    REGS();
    switch (pc) {
    case 0x805E15Cu: goto L_805E15C;
    case 0x805E15Eu: goto L_805E15E;
    case 0x805E160u: goto L_805E160;
    case 0x805E162u: goto L_805E162;
    case 0x805E164u: goto L_805E164;
    case 0x805E166u: goto L_805E166;
    case 0x805E168u: goto L_805E168;
    case 0x805E16Au: goto L_805E16A;
    case 0x805E16Cu: goto L_805E16C;
    case 0x805E16Eu: goto L_805E16E;
    case 0x805E170u: goto L_805E170;
    case 0x805E172u: goto L_805E172;
    case 0x805E174u: goto L_805E174;
    case 0x805E176u: goto L_805E176;
    case 0x805E178u: goto L_805E178;
    case 0x805E17Au: goto L_805E17A;
    case 0x805E17Cu: goto L_805E17C;
    case 0x805E17Eu: goto L_805E17E;
    case 0x805E180u: goto L_805E180;
    case 0x805E182u: goto L_805E182;
    case 0x805E184u: goto L_805E184;
    case 0x805E186u: goto L_805E186;
    case 0x805E188u: goto L_805E188;
    case 0x805E18Au: goto L_805E18A;
    case 0x805E18Cu: goto L_805E18C;
    case 0x805E18Eu: goto L_805E18E;
    case 0x805E190u: goto L_805E190;
    case 0x805E192u: goto L_805E192;
    case 0x805E194u: goto L_805E194;
    case 0x805E196u: goto L_805E196;
    case 0x805E198u: goto L_805E198;
    case 0x805E19Au: goto L_805E19A;
    case 0x805E19Cu: goto L_805E19C;
    case 0x805E19Eu: goto L_805E19E;
    case 0x805E1A0u: goto L_805E1A0;
    case 0x805E1A2u: goto L_805E1A2;
    case 0x805E1A4u: goto L_805E1A4;
    case 0x805E1A6u: goto L_805E1A6;
    case 0x805E1A8u: goto L_805E1A8;
    case 0x805E1AAu: goto L_805E1AA;
    case 0x805E1ACu: goto L_805E1AC;
    case 0x805E1AEu: goto L_805E1AE;
    case 0x805E1B0u: goto L_805E1B0;
    case 0x805E1B2u: goto L_805E1B2;
    case 0x805E1B4u: goto L_805E1B4;
    case 0x805E1B6u: goto L_805E1B6;
    case 0x805E1B8u: goto L_805E1B8;
    case 0x805E1BAu: goto L_805E1BA;
    case 0x805E1BCu: goto L_805E1BC;
    default: goto bad;
    }
L_805E15C: cyc -= 2; ADDS(r4, r4, 0x88u);
L_805E15E: cyc -= 2; r0 = 0x3003BE0u;
L_805E160: cyc -= 2; CMP(r4, r0);
L_805E162: cyc -= 2; if (!fc) { pc = 0x805E130u; goto out; }
L_805E164: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E166: cyc -= 2; r12 = r0;
L_805E168: cyc -= 2; r5 = 0x0u; NZ(r5);
L_805E16A: cyc -= 2; r2 = 0x3003D70u;
L_805E16C: cyc -= 2; r0 = 0x48u; NZ(r0);
L_805E16E: cyc -= 2; ADDS(r0, r0, r2);
L_805E170: cyc -= 2; r8_ = r0;
L_805E172: cyc -= 2; r4 = ldr32(r2 + 4);
L_805E174: cyc -= 2; ADDS(r3, r2, 0x0u);
L_805E176: cyc -= 2; ADDS(r3, r3, 0x8u);
L_805E178: cyc -= 2; CMP(r4, r2);
L_805E17A: cyc -= 2; if (fz) goto L_805E1A0;
L_805E17C: cyc -= 2; r7 = 0x1Cu; NZ(r7);
L_805E17E: cyc -= 2; r6 = 0x3003DD0u;
L_805E180: cyc -= 2; r0 = rd8(r4 + 8);
L_805E182: cyc -= 2; CMP(r0, 0x9u);
L_805E184: cyc -= 2; if (fz) goto L_805E19A;
L_805E186: cyc -= 2; r0 = rd8(r4 + 16);
L_805E188: cyc -= 2; ADDS(r1, r7, 0x0u);
L_805E18A: cyc -= 2; r1 &= r0; NZ(r1);
L_805E18C: cyc -= 2; CMP(r12, r1);
L_805E18E: cyc -= 2; if (fc) goto L_805E19A;
L_805E190: cyc -= 2; r0 = ldr32(r6 + 8);
L_805E192: cyc -= 2; CMP(r0, r4);
L_805E194: cyc -= 2; if (fz) goto L_805E19A;
L_805E196: cyc -= 2; r12 = r1;
L_805E198: cyc -= 2; ADDS(r5, r4, 0x0u);
L_805E19A: cyc -= 2; r4 = ldr32(r4 + 4);
L_805E19C: cyc -= 2; CMP(r4, r2);
L_805E19E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E180u; goto out; } goto L_805E180; }
L_805E1A0: cyc -= 2; ADDS(r2, r3, 0x0u);
L_805E1A2: cyc -= 2; CMP(r2, r8_);
L_805E1A4: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E172u; goto out; } goto L_805E172; }
L_805E1A6: cyc -= 2; CMP(r5, 0x0u);
L_805E1A8: cyc -= 2; if (fz) goto L_805E1B6;
L_805E1AA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805E1AC: cyc -= 2; r14 = 0x805E1B0u;
L_805E1AE: cyc -= 2; { u32 t = r14 + 148; r14 = 0x805E1B1u; pc = t & ~1u; goto out; }
L_805E1B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805E1B2: cyc -= 2; r14 = 0x805E1B6u;
L_805E1B4: cyc -= 2; { u32 t = r14 + 322; r14 = 0x805E1B7u; pc = t & ~1u; goto out; }
L_805E1B6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805E1B8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_805E1BA: cyc -= 2; r8_ = r3;
L_805E1BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E1BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4562(void)
{
    REGS();
    switch (pc) {
    case 0x805E1CCu: goto L_805E1CC;
    case 0x805E1CEu: goto L_805E1CE;
    case 0x805E1D0u: goto L_805E1D0;
    case 0x805E1D2u: goto L_805E1D2;
    case 0x805E1D4u: goto L_805E1D4;
    case 0x805E1D6u: goto L_805E1D6;
    case 0x805E1D8u: goto L_805E1D8;
    case 0x805E1DAu: goto L_805E1DA;
    case 0x805E1DCu: goto L_805E1DC;
    case 0x805E1DEu: goto L_805E1DE;
    case 0x805E1E0u: goto L_805E1E0;
    case 0x805E1E2u: goto L_805E1E2;
    case 0x805E1E4u: goto L_805E1E4;
    default: goto bad;
    }
L_805E1CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E1CE: cyc -= 2; r1 = 0x30011E8u;
L_805E1D0: cyc -= 2; r0 = 0xEEu; NZ(r0);
L_805E1D2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805E1D4: cyc -= 2; ADDS(r2, r1, r0);
L_805E1D6: cyc -= 2; r0 = ldr32(r1 + 0);
L_805E1D8: cyc -= 2; CMP(r0, 0x0u);
L_805E1DA: cyc -= 2; if (fz) { pc = 0x805E1ECu; goto out; }
L_805E1DC: cyc -= 2; ADDS(r1, r1, 0x88u);
L_805E1DE: cyc -= 2; CMP(r1, r2);
L_805E1E0: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E1D6u; goto out; } goto L_805E1D6; }
L_805E1E2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E1E4: cyc -= 2; { pc = 0x805E1EEu; goto out; }
    pc = 0x805E1E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4563(void)
{
    REGS();
    switch (pc) {
    case 0x805E1ECu: goto L_805E1EC;
    case 0x805E1EEu: goto L_805E1EE;
    case 0x805E1F0u: goto L_805E1F0;
    case 0x805E1F2u: goto L_805E1F2;
    case 0x805E1F4u: goto L_805E1F4;
    case 0x805E1F6u: goto L_805E1F6;
    case 0x805E1F8u: goto L_805E1F8;
    case 0x805E1FAu: goto L_805E1FA;
    case 0x805E1FCu: goto L_805E1FC;
    case 0x805E1FEu: goto L_805E1FE;
    default: goto bad;
    }
L_805E1EC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805E1EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805E1F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E1F2: cyc -= 2; r1 = 0x805E101u;
L_805E1F4: cyc -= 2; CMP(r0, 0x9u);
L_805E1F6: cyc -= 2; if (!fz) goto L_805E1FA;
L_805E1F8: cyc -= 2; r1 = 0x805E35Du;
L_805E1FA: cyc -= 2; r14 = 0x80001FEu;
L_805E1FC: cyc -= 2; { u32 t = r14 + 3390; r14 = 0x805E1FFu; pc = t & ~1u; goto out; }
L_805E1FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4564(void)
{
    REGS();
    switch (pc) {
    case 0x805E208u: goto L_805E208;
    case 0x805E20Au: goto L_805E20A;
    case 0x805E20Cu: goto L_805E20C;
    case 0x805E20Eu: goto L_805E20E;
    case 0x805E210u: goto L_805E210;
    case 0x805E212u: goto L_805E212;
    case 0x805E214u: goto L_805E214;
    case 0x805E216u: goto L_805E216;
    case 0x805E218u: goto L_805E218;
    default: goto bad;
    }
L_805E208: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E20A: cyc -= 2; r0 = 0x3003DD0u;
L_805E20C: cyc -= 2; r0 = ldr32(r0 + 8);
L_805E20E: cyc -= 2; r14 = 0x805E212u;
L_805E210: cyc -= 2; { u32 t = r14 + 18; r14 = 0x805E213u; pc = t & ~1u; goto out; }
L_805E212: cyc -= 2; r0 = 0x3005F24u;
L_805E214: cyc -= 2; r14 = 0x8000218u;
L_805E216: cyc -= 2; { u32 t = r14 + 3362; r14 = 0x805E219u; pc = t & ~1u; goto out; }
L_805E218: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E21Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4565(void)
{
    REGS();
    switch (pc) {
    case 0x805E224u: goto L_805E224;
    case 0x805E226u: goto L_805E226;
    case 0x805E228u: goto L_805E228;
    case 0x805E22Au: goto L_805E22A;
    case 0x805E22Cu: goto L_805E22C;
    case 0x805E22Eu: goto L_805E22E;
    case 0x805E230u: goto L_805E230;
    case 0x805E232u: goto L_805E232;
    case 0x805E234u: goto L_805E234;
    case 0x805E236u: goto L_805E236;
    case 0x805E238u: goto L_805E238;
    default: goto bad;
    }
L_805E224: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E226: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805E228: cyc -= 2; r0 = rd8(r1 + 8);
L_805E22A: cyc -= 2; r2 = 0x805E245u;
L_805E22C: cyc -= 2; CMP(r0, 0x9u);
L_805E22E: cyc -= 2; if (!fz) goto L_805E232;
L_805E230: cyc -= 2; r2 = 0x805E389u;
L_805E232: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805E234: cyc -= 2; r14 = 0x8000238u;
L_805E236: cyc -= 2; { u32 t = r14 + 3334; r14 = 0x805E239u; pc = t & ~1u; goto out; }
L_805E238: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E23Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4566(void)
{
    REGS();
    switch (pc) {
    case 0x805E244u: goto L_805E244;
    case 0x805E246u: goto L_805E246;
    case 0x805E248u: goto L_805E248;
    case 0x805E24Au: goto L_805E24A;
    case 0x805E24Cu: goto L_805E24C;
    case 0x805E24Eu: goto L_805E24E;
    case 0x805E250u: goto L_805E250;
    case 0x805E252u: goto L_805E252;
    case 0x805E254u: goto L_805E254;
    case 0x805E256u: goto L_805E256;
    case 0x805E258u: goto L_805E258;
    case 0x805E25Au: goto L_805E25A;
    case 0x805E25Cu: goto L_805E25C;
    case 0x805E25Eu: goto L_805E25E;
    case 0x805E260u: goto L_805E260;
    case 0x805E262u: goto L_805E262;
    case 0x805E264u: goto L_805E264;
    case 0x805E266u: goto L_805E266;
    case 0x805E268u: goto L_805E268;
    case 0x805E26Au: goto L_805E26A;
    case 0x805E26Cu: goto L_805E26C;
    case 0x805E26Eu: goto L_805E26E;
    case 0x805E270u: goto L_805E270;
    case 0x805E272u: goto L_805E272;
    case 0x805E274u: goto L_805E274;
    case 0x805E276u: goto L_805E276;
    case 0x805E278u: goto L_805E278;
    case 0x805E27Au: goto L_805E27A;
    case 0x805E27Cu: goto L_805E27C;
    case 0x805E27Eu: goto L_805E27E;
    case 0x805E280u: goto L_805E280;
    case 0x805E282u: goto L_805E282;
    case 0x805E284u: goto L_805E284;
    case 0x805E286u: goto L_805E286;
    case 0x805E288u: goto L_805E288;
    case 0x805E28Au: goto L_805E28A;
    case 0x805E28Cu: goto L_805E28C;
    case 0x805E28Eu: goto L_805E28E;
    case 0x805E290u: goto L_805E290;
    case 0x805E292u: goto L_805E292;
    case 0x805E294u: goto L_805E294;
    case 0x805E296u: goto L_805E296;
    case 0x805E298u: goto L_805E298;
    case 0x805E29Au: goto L_805E29A;
    case 0x805E29Cu: goto L_805E29C;
    case 0x805E29Eu: goto L_805E29E;
    case 0x805E2A0u: goto L_805E2A0;
    case 0x805E2A2u: goto L_805E2A2;
    case 0x805E2A4u: goto L_805E2A4;
    case 0x805E2A6u: goto L_805E2A6;
    case 0x805E2A8u: goto L_805E2A8;
    case 0x805E2AAu: goto L_805E2AA;
    case 0x805E2ACu: goto L_805E2AC;
    case 0x805E2AEu: goto L_805E2AE;
    case 0x805E2B0u: goto L_805E2B0;
    case 0x805E2B2u: goto L_805E2B2;
    case 0x805E2B4u: goto L_805E2B4;
    case 0x805E2B6u: goto L_805E2B6;
    case 0x805E2B8u: goto L_805E2B8;
    case 0x805E2BAu: goto L_805E2BA;
    case 0x805E2BCu: goto L_805E2BC;
    case 0x805E2BEu: goto L_805E2BE;
    case 0x805E2C0u: goto L_805E2C0;
    case 0x805E2C2u: goto L_805E2C2;
    case 0x805E2C4u: goto L_805E2C4;
    case 0x805E2C6u: goto L_805E2C6;
    case 0x805E2C8u: goto L_805E2C8;
    case 0x805E2CAu: goto L_805E2CA;
    case 0x805E2CCu: goto L_805E2CC;
    case 0x805E2CEu: goto L_805E2CE;
    case 0x805E2D0u: goto L_805E2D0;
    case 0x805E2D2u: goto L_805E2D2;
    default: goto bad;
    }
L_805E244: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805E246: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805E248: cyc -= 2; r0 = ldr32(r4 + 4);
L_805E24A: cyc -= 2; CMP(r0, 0x0u);
L_805E24C: cyc -= 2; if (fz) goto L_805E2D2;
L_805E24E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E250: cyc -= 2; r14 = 0x80AD254u;
L_805E252: cyc -= 2; { u32 t = r14 + 1408; r14 = 0x805E255u; pc = t & ~1u; goto out; }
L_805E254: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E256: cyc -= 2; r14 = 0x801D25Au;
L_805E258: cyc -= 2; { u32 t = r14 + 14; r14 = 0x805E25Bu; pc = t & ~1u; goto out; }
L_805E25A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E25C: cyc -= 2; r14 = 0x806F260u;
L_805E25E: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x805E261u; pc = t & ~1u; goto out; }
L_805E260: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E262: cyc -= 2; r14 = 0x8078266u;
L_805E264: cyc -= 2; { u32 t = r14 + 166; r14 = 0x805E267u; pc = t & ~1u; goto out; }
L_805E266: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E268: cyc -= 2; r14 = 0x807826Cu;
L_805E26A: cyc -= 2; { u32 t = r14 + 276; r14 = 0x805E26Du; pc = t & ~1u; goto out; }
L_805E26C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E26E: cyc -= 2; r14 = 0x805E272u;
L_805E270: cyc -= 2; { u32 t = r14 + 1142; r14 = 0x805E273u; pc = t & ~1u; goto out; }
L_805E272: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E274: cyc -= 2; r14 = 0x8017278u;
L_805E276: cyc -= 2; { u32 t = r14 + 1284; r14 = 0x805E279u; pc = t & ~1u; goto out; }
L_805E278: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E27A: cyc -= 2; r14 = 0x805E27Eu;
L_805E27C: cyc -= 2; { u32 t = r14 + 310; r14 = 0x805E27Fu; pc = t & ~1u; goto out; }
L_805E27E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E280: cyc -= 2; r14 = 0x807D284u;
L_805E282: cyc -= 2; { u32 t = r14 + 680; r14 = 0x805E285u; pc = t & ~1u; goto out; }
L_805E284: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E286: cyc -= 2; r14 = 0x806F28Au;
L_805E288: cyc -= 2; { u32 t = r14 + 930; r14 = 0x805E28Bu; pc = t & ~1u; goto out; }
L_805E28A: cyc -= 2; r0 = ldr32(r4 + 100);
L_805E28C: cyc -= 2; r14 = 0x801D290u;
L_805E28E: cyc -= 2; { u32 t = r14 + 1972; r14 = 0x805E291u; pc = t & ~1u; goto out; }
L_805E290: cyc -= 2; r5 = 0x0u; NZ(r5);
L_805E292: cyc -= 2; w32(r4 + 100, r5);
L_805E294: cyc -= 2; r0 = rd8(r4 + 8);
L_805E296: cyc -= 2; CMP(r0, 0x3u);
L_805E298: cyc -= 2; if (!fz) goto L_805E2A0;
L_805E29A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E29C: cyc -= 2; r14 = 0x804A2A0u;
L_805E29E: cyc -= 2; { u32 t = r14 + 1176; r14 = 0x805E2A1u; pc = t & ~1u; goto out; }
L_805E2A0: cyc -= 2; r1 = rd8(r4 + 16);
L_805E2A2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_805E2A4: cyc -= 2; r0 &= r1; NZ(r0);
L_805E2A6: cyc -= 2; w8(r4 + 16, r0);
L_805E2A8: cyc -= 2; r1 = rd8(r4 + 24);
L_805E2AA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805E2AC: cyc -= 2; SUBS(r0, 0u, r0);
L_805E2AE: cyc -= 2; r0 &= r1; NZ(r0);
L_805E2B0: cyc -= 2; w8(r4 + 24, r0);
L_805E2B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E2B4: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_805E2B6: cyc -= 2; w8(r0 + 0, r5);
L_805E2B8: cyc -= 2; ADDS(r0, r0, 0x5u);
L_805E2BA: cyc -= 2; w8(r0 + 0, r5);
L_805E2BC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805E2BE: cyc -= 2; w8(r0 + 0, r5);
L_805E2C0: cyc -= 2; ADDS(r0, r0, 0x3u);
L_805E2C2: cyc -= 2; w8(r0 + 0, r5);
L_805E2C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E2C6: cyc -= 2; r14 = 0x805E2CAu;
L_805E2C8: cyc -= 2; { u32 t = r14 + 598; r14 = 0x805E2CBu; pc = t & ~1u; goto out; }
L_805E2CA: cyc -= 2; w32(r4 + 4, r5);
L_805E2CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805E2CE: cyc -= 2; SUBS(r0, 0u, r0);
L_805E2D0: cyc -= 2; w32(r4 + 0, r0);
L_805E2D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E2D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4567(void)
{
    REGS();
    switch (pc) {
    case 0x805E2D4u: goto L_805E2D4;
    case 0x805E2D6u: goto L_805E2D6;
    case 0x805E2D8u: goto L_805E2D8;
    case 0x805E2DAu: goto L_805E2DA;
    case 0x805E2DCu: goto L_805E2DC;
    case 0x805E2DEu: goto L_805E2DE;
    case 0x805E2E0u: goto L_805E2E0;
    case 0x805E2E2u: goto L_805E2E2;
    case 0x805E2E4u: goto L_805E2E4;
    case 0x805E2E6u: goto L_805E2E6;
    case 0x805E2E8u: goto L_805E2E8;
    case 0x805E2EAu: goto L_805E2EA;
    case 0x805E2ECu: goto L_805E2EC;
    case 0x805E2EEu: goto L_805E2EE;
    case 0x805E2F0u: goto L_805E2F0;
    default: goto bad;
    }
L_805E2D4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805E2D6: cyc -= 2; r4 = 0x3001160u;
L_805E2D8: cyc -= 2; r0 = 0xAAu; NZ(r0);
L_805E2DA: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805E2DC: cyc -= 2; ADDS(r5, r4, r0);
L_805E2DE: cyc -= 2; r0 = ldr32(r4 + 0);
L_805E2E0: cyc -= 2; CMP(r0, 0x0u);
L_805E2E2: cyc -= 2; if (fn == fv) goto L_805E2EA;
L_805E2E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E2E6: cyc -= 2; r14 = 0x805E2EAu;
L_805E2E8: cyc -= 2; { u32 t = r14 + 14; r14 = 0x805E2EBu; pc = t & ~1u; goto out; }
L_805E2EA: cyc -= 2; ADDS(r4, r4, 0x88u);
L_805E2EC: cyc -= 2; CMP(r4, r5);
L_805E2EE: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E2DEu; goto out; } goto L_805E2DE; }
L_805E2F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E2F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4568(void)
{
    REGS();
    switch (pc) {
    case 0x805E2F8u: goto L_805E2F8;
    case 0x805E2FAu: goto L_805E2FA;
    case 0x805E2FCu: goto L_805E2FC;
    case 0x805E2FEu: goto L_805E2FE;
    case 0x805E300u: goto L_805E300;
    case 0x805E302u: goto L_805E302;
    case 0x805E304u: goto L_805E304;
    case 0x805E306u: goto L_805E306;
    case 0x805E308u: goto L_805E308;
    case 0x805E30Au: goto L_805E30A;
    case 0x805E30Cu: goto L_805E30C;
    case 0x805E30Eu: goto L_805E30E;
    case 0x805E310u: goto L_805E310;
    case 0x805E312u: goto L_805E312;
    case 0x805E314u: goto L_805E314;
    case 0x805E316u: goto L_805E316;
    default: goto bad;
    }
L_805E2F8: cyc -= 2; r13 -= 4;
L_805E2FA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805E2FC: cyc -= 2; w32(r13 + 0, r1);
L_805E2FE: cyc -= 2; r1 = 0x40000D4u;
L_805E300: cyc -= 2; r2 = r13;
L_805E302: cyc -= 2; w32(r1 + 0, r2);
L_805E304: cyc -= 2; w32(r1 + 4, r0);
L_805E306: cyc -= 2; r0 = 0x85000022u;
L_805E308: cyc -= 2; w32(r1 + 8, r0);
L_805E30A: cyc -= 2; r0 = ldr32(r1 + 8);
L_805E30C: cyc -= 2; r1 = 0x3003DBCu;
L_805E30E: cyc -= 2; r0 = rd8(r1 + 0);
L_805E310: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805E312: cyc -= 2; w8(r1 + 0, r0);
L_805E314: cyc -= 2; r13 += 4;
L_805E316: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805E318u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4569(void)
{
    REGS();
    switch (pc) {
    case 0x805E324u: goto L_805E324;
    case 0x805E326u: goto L_805E326;
    case 0x805E328u: goto L_805E328;
    case 0x805E32Au: goto L_805E32A;
    case 0x805E32Cu: goto L_805E32C;
    case 0x805E32Eu: goto L_805E32E;
    case 0x805E330u: goto L_805E330;
    case 0x805E332u: goto L_805E332;
    case 0x805E334u: goto L_805E334;
    case 0x805E336u: goto L_805E336;
    case 0x805E338u: goto L_805E338;
    case 0x805E33Au: goto L_805E33A;
    case 0x805E33Cu: goto L_805E33C;
    case 0x805E33Eu: goto L_805E33E;
    case 0x805E340u: goto L_805E340;
    case 0x805E342u: goto L_805E342;
    case 0x805E344u: goto L_805E344;
    case 0x805E346u: goto L_805E346;
    case 0x805E348u: goto L_805E348;
    case 0x805E34Au: goto L_805E34A;
    case 0x805E34Cu: goto L_805E34C;
    case 0x805E34Eu: goto L_805E34E;
    case 0x805E350u: goto L_805E350;
    default: goto bad;
    }
L_805E324: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805E326: cyc -= 2; r5 = 0x3003D70u;
L_805E328: cyc -= 2; r0 = ldr32(r5 + 4);
L_805E32A: cyc -= 2; CMP(r0, 0x0u);
L_805E32C: cyc -= 2; if (fz) goto L_805E350;
L_805E32E: cyc -= 2; r0 = ldr32(r5 + 4);
L_805E330: cyc -= 2; ADDS(r6, r5, 0x0u);
L_805E332: cyc -= 2; ADDS(r6, r6, 0x8u);
L_805E334: cyc -= 2; CMP(r0, r5);
L_805E336: cyc -= 2; if (fz) goto L_805E344;
L_805E338: cyc -= 2; r4 = ldr32(r0 + 4);
L_805E33A: cyc -= 2; r14 = 0x805D33Eu;
L_805E33C: cyc -= 2; { u32 t = r14 + 3814; r14 = 0x805E33Fu; pc = t & ~1u; goto out; }
L_805E33E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E340: cyc -= 2; CMP(r0, r5);
L_805E342: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E338u; goto out; } goto L_805E338; }
L_805E344: cyc -= 2; ADDS(r5, r6, 0x0u);
L_805E346: cyc -= 2; r0 = 0x3003DB8u;
L_805E348: cyc -= 2; CMP(r5, r0);
L_805E34A: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E32Eu; goto out; } goto L_805E32E; }
L_805E34C: cyc -= 2; r14 = 0x805D350u;
L_805E34E: cyc -= 2; { u32 t = r14 + 3972; r14 = 0x805E351u; pc = t & ~1u; goto out; }
L_805E350: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E352u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4570(void)
{
    REGS();
    switch (pc) {
    case 0x805E35Cu: goto L_805E35C;
    case 0x805E35Eu: goto L_805E35E;
    case 0x805E360u: goto L_805E360;
    case 0x805E362u: goto L_805E362;
    case 0x805E364u: goto L_805E364;
    case 0x805E366u: goto L_805E366;
    case 0x805E368u: goto L_805E368;
    case 0x805E36Au: goto L_805E36A;
    case 0x805E36Cu: goto L_805E36C;
    case 0x805E36Eu: goto L_805E36E;
    case 0x805E370u: goto L_805E370;
    case 0x805E372u: goto L_805E372;
    case 0x805E374u: goto L_805E374;
    default: goto bad;
    }
L_805E35C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E35E: cyc -= 2; r1 = 0x2033290u;
L_805E360: cyc -= 2; r2 = 0x80u; NZ(r2);
L_805E362: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_805E364: cyc -= 2; ADDS(r0, r1, r2);
L_805E366: cyc -= 2; CMP(r1, r0);
L_805E368: cyc -= 2; if (fc) { pc = 0x805E382u; goto out; }
L_805E36A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805E36C: cyc -= 2; r0 = ldr32(r1 + 0);
L_805E36E: cyc -= 2; CMP(r0, 0x0u);
L_805E370: cyc -= 2; if (!fz) { pc = 0x805E37Cu; goto out; }
L_805E372: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805E374: cyc -= 2; { pc = 0x805E384u; goto out; }
    pc = 0x805E376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4571(void)
{
    REGS();
    switch (pc) {
    case 0x805E37Cu: goto L_805E37C;
    case 0x805E37Eu: goto L_805E37E;
    case 0x805E380u: goto L_805E380;
    case 0x805E382u: goto L_805E382;
    case 0x805E384u: goto L_805E384;
    default: goto bad;
    }
L_805E37C: cyc -= 2; ADDS(r1, r1, 0x40u);
L_805E37E: cyc -= 2; CMP(r1, r2);
L_805E380: cyc -= 2; if (!fc) { pc = 0x805E36Cu; goto out; }
L_805E382: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E384: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4572(void)
{
    REGS();
    switch (pc) {
    case 0x805E388u: goto L_805E388;
    case 0x805E38Au: goto L_805E38A;
    case 0x805E38Cu: goto L_805E38C;
    case 0x805E38Eu: goto L_805E38E;
    case 0x805E390u: goto L_805E390;
    case 0x805E392u: goto L_805E392;
    case 0x805E394u: goto L_805E394;
    case 0x805E396u: goto L_805E396;
    case 0x805E398u: goto L_805E398;
    case 0x805E39Au: goto L_805E39A;
    case 0x805E39Cu: goto L_805E39C;
    case 0x805E39Eu: goto L_805E39E;
    case 0x805E3A0u: goto L_805E3A0;
    case 0x805E3A2u: goto L_805E3A2;
    case 0x805E3A4u: goto L_805E3A4;
    case 0x805E3A6u: goto L_805E3A6;
    case 0x805E3A8u: goto L_805E3A8;
    case 0x805E3AAu: goto L_805E3AA;
    case 0x805E3ACu: goto L_805E3AC;
    case 0x805E3AEu: goto L_805E3AE;
    default: goto bad;
    }
L_805E388: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805E38A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805E38C: cyc -= 2; r0 = ldr32(r4 + 4);
L_805E38E: cyc -= 2; CMP(r0, 0x0u);
L_805E390: cyc -= 2; if (fz) goto L_805E3AE;
L_805E392: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E394: cyc -= 2; r14 = 0x805E398u;
L_805E396: cyc -= 2; { u32 t = r14 + 28; r14 = 0x805E399u; pc = t & ~1u; goto out; }
L_805E398: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E39A: cyc -= 2; r14 = 0x805E39Eu;
L_805E39C: cyc -= 2; { u32 t = r14 + 386; r14 = 0x805E39Fu; pc = t & ~1u; goto out; }
L_805E39E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E3A0: cyc -= 2; r1 = 0x40u; NZ(r1);
L_805E3A2: cyc -= 2; r14 = 0x801D3A6u;
L_805E3A4: cyc -= 2; { u32 t = r14 + 706; r14 = 0x805E3A7u; pc = t & ~1u; goto out; }
L_805E3A6: cyc -= 2; r1 = 0x20354B4u;
L_805E3A8: cyc -= 2; r0 = rd8(r1 + 0);
L_805E3AA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805E3AC: cyc -= 2; w8(r1 + 0, r0);
L_805E3AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E3B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4573(void)
{
    REGS();
    switch (pc) {
    case 0x805E3B4u: goto L_805E3B4;
    case 0x805E3B6u: goto L_805E3B6;
    case 0x805E3B8u: goto L_805E3B8;
    case 0x805E3BAu: goto L_805E3BA;
    case 0x805E3BCu: goto L_805E3BC;
    case 0x805E3BEu: goto L_805E3BE;
    case 0x805E3C0u: goto L_805E3C0;
    case 0x805E3C2u: goto L_805E3C2;
    case 0x805E3C4u: goto L_805E3C4;
    case 0x805E3C6u: goto L_805E3C6;
    case 0x805E3C8u: goto L_805E3C8;
    case 0x805E3CAu: goto L_805E3CA;
    case 0x805E3CCu: goto L_805E3CC;
    case 0x805E3CEu: goto L_805E3CE;
    case 0x805E3D0u: goto L_805E3D0;
    case 0x805E3D2u: goto L_805E3D2;
    default: goto bad;
    }
L_805E3B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E3B6: cyc -= 2; r2 = 0x2033A90u;
L_805E3B8: cyc -= 2; r1 = 0x888u;
L_805E3BA: cyc -= 2; ADDS(r3, r2, r1);
L_805E3BC: cyc -= 2; r1 = ldr32(r3 + 0);
L_805E3BE: cyc -= 2; CMP(r0, r1);
L_805E3C0: cyc -= 2; if (!fz) goto L_805E3D2;
L_805E3C2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E3C4: cyc -= 2; w32(r3 + 0, r0);
L_805E3C6: cyc -= 2; r3 = 0x88Cu;
L_805E3C8: cyc -= 2; ADDS(r1, r2, r3);
L_805E3CA: cyc -= 2; w32(r1 + 0, r0);
L_805E3CC: cyc -= 2; ADDS(r3, r3, 0x4u);
L_805E3CE: cyc -= 2; ADDS(r1, r2, r3);
L_805E3D0: cyc -= 2; w32(r1 + 0, r0);
L_805E3D2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E3D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4574(void)
{
    REGS();
    switch (pc) {
    case 0x805E3E0u: goto L_805E3E0;
    case 0x805E3E2u: goto L_805E3E2;
    case 0x805E3E4u: goto L_805E3E4;
    case 0x805E3E6u: goto L_805E3E6;
    case 0x805E3E8u: goto L_805E3E8;
    case 0x805E3EAu: goto L_805E3EA;
    case 0x805E3ECu: goto L_805E3EC;
    case 0x805E3EEu: goto L_805E3EE;
    case 0x805E3F0u: goto L_805E3F0;
    default: goto bad;
    }
L_805E3E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E3E2: cyc -= 2; r0 = 0x3003D70u;
L_805E3E4: cyc -= 2; r1 = 0x20369F0u;
L_805E3E6: cyc -= 2; r2 = 0x48u; NZ(r2);
L_805E3E8: cyc -= 2; r14 = 0x801D3ECu;
L_805E3EA: cyc -= 2; { u32 t = r14 + 696; r14 = 0x805E3EDu; pc = t & ~1u; goto out; }
L_805E3EC: cyc -= 2; r14 = 0x805E3F0u;
L_805E3EE: cyc -= 2; { u32 t = r14 + 36; r14 = 0x805E3F1u; pc = t & ~1u; goto out; }
L_805E3F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E3F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4575(void)
{
    REGS();
    switch (pc) {
    case 0x805E3FCu: goto L_805E3FC;
    case 0x805E3FEu: goto L_805E3FE;
    case 0x805E400u: goto L_805E400;
    case 0x805E402u: goto L_805E402;
    case 0x805E404u: goto L_805E404;
    case 0x805E406u: goto L_805E406;
    case 0x805E408u: goto L_805E408;
    default: goto bad;
    }
L_805E3FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E3FE: cyc -= 2; r0 = 0x20369F0u;
L_805E400: cyc -= 2; r1 = 0x3003D70u;
L_805E402: cyc -= 2; r2 = 0x48u; NZ(r2);
L_805E404: cyc -= 2; r14 = 0x801D408u;
L_805E406: cyc -= 2; { u32 t = r14 + 668; r14 = 0x805E409u; pc = t & ~1u; goto out; }
L_805E408: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E40Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4576(void)
{
    REGS();
    switch (pc) {
    case 0x805E414u: goto L_805E414;
    case 0x805E416u: goto L_805E416;
    case 0x805E418u: goto L_805E418;
    case 0x805E41Au: goto L_805E41A;
    case 0x805E41Cu: goto L_805E41C;
    case 0x805E41Eu: goto L_805E41E;
    case 0x805E420u: goto L_805E420;
    case 0x805E422u: goto L_805E422;
    case 0x805E424u: goto L_805E424;
    case 0x805E426u: goto L_805E426;
    case 0x805E428u: goto L_805E428;
    case 0x805E42Au: goto L_805E42A;
    default: goto bad;
    }
L_805E414: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E416: cyc -= 2; r0 = 0x3003D70u;
L_805E418: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805E41A: cyc -= 2; ADDS(r1, r1, 0x48u);
L_805E41C: cyc -= 2; CMP(r0, r1);
L_805E41E: cyc -= 2; if (fc) goto L_805E42A;
L_805E420: cyc -= 2; w32(r0 + 0, r0);
L_805E422: cyc -= 2; w32(r0 + 4, r0);
L_805E424: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805E426: cyc -= 2; CMP(r0, r1);
L_805E428: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E420u; goto out; } goto L_805E420; }
L_805E42A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E42Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4577(void)
{
    REGS();
    switch (pc) {
    case 0x805E430u: goto L_805E430;
    case 0x805E432u: goto L_805E432;
    case 0x805E434u: goto L_805E434;
    case 0x805E436u: goto L_805E436;
    case 0x805E438u: goto L_805E438;
    case 0x805E43Au: goto L_805E43A;
    case 0x805E43Cu: goto L_805E43C;
    case 0x805E43Eu: goto L_805E43E;
    case 0x805E440u: goto L_805E440;
    case 0x805E442u: goto L_805E442;
    case 0x805E444u: goto L_805E444;
    case 0x805E446u: goto L_805E446;
    case 0x805E448u: goto L_805E448;
    case 0x805E44Au: goto L_805E44A;
    case 0x805E44Cu: goto L_805E44C;
    case 0x805E44Eu: goto L_805E44E;
    case 0x805E450u: goto L_805E450;
    case 0x805E452u: goto L_805E452;
    case 0x805E454u: goto L_805E454;
    case 0x805E456u: goto L_805E456;
    case 0x805E458u: goto L_805E458;
    case 0x805E45Au: goto L_805E45A;
    case 0x805E45Cu: goto L_805E45C;
    case 0x805E45Eu: goto L_805E45E;
    case 0x805E460u: goto L_805E460;
    case 0x805E462u: goto L_805E462;
    case 0x805E464u: goto L_805E464;
    case 0x805E466u: goto L_805E466;
    case 0x805E468u: goto L_805E468;
    case 0x805E46Au: goto L_805E46A;
    case 0x805E46Cu: goto L_805E46C;
    case 0x805E46Eu: goto L_805E46E;
    case 0x805E470u: goto L_805E470;
    case 0x805E472u: goto L_805E472;
    case 0x805E474u: goto L_805E474;
    default: goto bad;
    }
L_805E430: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805E432: cyc -= 2; r7 = r8_;
L_805E434: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_805E436: cyc -= 2; r3 = 0x3003D70u;
L_805E438: cyc -= 2; r7 = 0x10u; NZ(r7);
L_805E43A: cyc -= 2; r0 = 0x48u; NZ(r0);
L_805E43C: cyc -= 2; ADDS(r0, r0, r3);
L_805E43E: cyc -= 2; r8_ = r0;
L_805E440: cyc -= 2; r2 = ldr32(r3 + 4);
L_805E442: cyc -= 2; ADDS(r4, r3, 0x0u);
L_805E444: cyc -= 2; ADDS(r4, r4, 0x8u);
L_805E446: cyc -= 2; CMP(r2, r3);
L_805E448: cyc -= 2; if (fz) goto L_805E46A;
L_805E44A: cyc -= 2; r6 = 0xFDu; NZ(r6);
L_805E44C: cyc -= 2; r5 = 0x20u; NZ(r5);
L_805E44E: cyc -= 2; r0 = rd8(r2 + 16);
L_805E450: cyc -= 2; ADDS(r1, r6, 0x0u);
L_805E452: cyc -= 2; r1 &= r0; NZ(r1);
L_805E454: cyc -= 2; w8(r2 + 16, r1);
L_805E456: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805E458: cyc -= 2; r0 &= r5; NZ(r0);
L_805E45A: cyc -= 2; CMP(r0, 0x0u);
L_805E45C: cyc -= 2; if (!fz) goto L_805E464;
L_805E45E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805E460: cyc -= 2; r0 |= r7; NZ(r0);
L_805E462: cyc -= 2; w8(r2 + 16, r0);
L_805E464: cyc -= 2; r2 = ldr32(r2 + 4);
L_805E466: cyc -= 2; CMP(r2, r3);
L_805E468: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E44Eu; goto out; } goto L_805E44E; }
L_805E46A: cyc -= 2; ADDS(r3, r4, 0x0u);
L_805E46C: cyc -= 2; CMP(r3, r8_);
L_805E46E: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E440u; goto out; } goto L_805E440; }
L_805E470: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_805E472: cyc -= 2; r8_ = r3;
L_805E474: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E476u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4578(void)
{
    REGS();
    switch (pc) {
    case 0x805E47Cu: goto L_805E47C;
    case 0x805E47Eu: goto L_805E47E;
    case 0x805E480u: goto L_805E480;
    case 0x805E482u: goto L_805E482;
    case 0x805E484u: goto L_805E484;
    case 0x805E486u: goto L_805E486;
    case 0x805E488u: goto L_805E488;
    case 0x805E48Au: goto L_805E48A;
    case 0x805E48Cu: goto L_805E48C;
    case 0x805E48Eu: goto L_805E48E;
    case 0x805E490u: goto L_805E490;
    case 0x805E492u: goto L_805E492;
    case 0x805E494u: goto L_805E494;
    case 0x805E496u: goto L_805E496;
    case 0x805E498u: goto L_805E498;
    case 0x805E49Au: goto L_805E49A;
    case 0x805E49Cu: goto L_805E49C;
    case 0x805E49Eu: goto L_805E49E;
    case 0x805E4A0u: goto L_805E4A0;
    case 0x805E4A2u: goto L_805E4A2;
    case 0x805E4A4u: goto L_805E4A4;
    case 0x805E4A6u: goto L_805E4A6;
    case 0x805E4A8u: goto L_805E4A8;
    case 0x805E4AAu: goto L_805E4AA;
    default: goto bad;
    }
L_805E47C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805E47E: cyc -= 2; r5 = 0x3003D70u;
L_805E480: cyc -= 2; r2 = ldr32(r5 + 4);
L_805E482: cyc -= 2; ADDS(r6, r5, 0x0u);
L_805E484: cyc -= 2; ADDS(r6, r6, 0x8u);
L_805E486: cyc -= 2; CMP(r2, r5);
L_805E488: cyc -= 2; if (fz) goto L_805E4A2;
L_805E48A: cyc -= 2; r4 = ldr32(r2 + 4);
L_805E48C: cyc -= 2; r1 = rd8(r2 + 16);
L_805E48E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_805E490: cyc -= 2; r0 &= r1; NZ(r0);
L_805E492: cyc -= 2; CMP(r0, 0x0u);
L_805E494: cyc -= 2; if (fz) goto L_805E49C;
L_805E496: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805E498: cyc -= 2; r14 = 0x805D49Cu;
L_805E49A: cyc -= 2; { u32 t = r14 + 3464; r14 = 0x805E49Du; pc = t & ~1u; goto out; }
L_805E49C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805E49E: cyc -= 2; CMP(r2, r5);
L_805E4A0: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E48Au; goto out; } goto L_805E48A; }
L_805E4A2: cyc -= 2; ADDS(r5, r6, 0x0u);
L_805E4A4: cyc -= 2; r0 = 0x3003DB8u;
L_805E4A6: cyc -= 2; CMP(r5, r0);
L_805E4A8: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E480u; goto out; } goto L_805E480; }
L_805E4AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E4ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4579(void)
{
    REGS();
    switch (pc) {
    case 0x805E4B4u: goto L_805E4B4;
    case 0x805E4B6u: goto L_805E4B6;
    case 0x805E4B8u: goto L_805E4B8;
    case 0x805E4BAu: goto L_805E4BA;
    case 0x805E4BCu: goto L_805E4BC;
    case 0x805E4BEu: goto L_805E4BE;
    case 0x805E4C0u: goto L_805E4C0;
    case 0x805E4C2u: goto L_805E4C2;
    case 0x805E4C4u: goto L_805E4C4;
    case 0x805E4C6u: goto L_805E4C6;
    case 0x805E4C8u: goto L_805E4C8;
    case 0x805E4CAu: goto L_805E4CA;
    case 0x805E4CCu: goto L_805E4CC;
    case 0x805E4CEu: goto L_805E4CE;
    case 0x805E4D0u: goto L_805E4D0;
    case 0x805E4D2u: goto L_805E4D2;
    case 0x805E4D4u: goto L_805E4D4;
    case 0x805E4D6u: goto L_805E4D6;
    case 0x805E4D8u: goto L_805E4D8;
    case 0x805E4DAu: goto L_805E4DA;
    case 0x805E4DCu: goto L_805E4DC;
    case 0x805E4DEu: goto L_805E4DE;
    case 0x805E4E0u: goto L_805E4E0;
    case 0x805E4E2u: goto L_805E4E2;
    default: goto bad;
    }
L_805E4B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E4B6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805E4B8: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_805E4BA: cyc -= 2; r0 = 0x3003D70u;
L_805E4BC: cyc -= 2; ADDS(r1, r1, r0);
L_805E4BE: cyc -= 2; w32(r2 + 4, r1);
L_805E4C0: cyc -= 2; r0 = ldr32(r1 + 0);
L_805E4C2: cyc -= 2; w32(r2 + 0, r0);
L_805E4C4: cyc -= 2; w32(r0 + 4, r2);
L_805E4C6: cyc -= 2; w32(r1 + 0, r2);
L_805E4C8: cyc -= 2; r0 = rd8(r2 + 8);
L_805E4CA: cyc -= 2; CMP(r0, 0x9u);
L_805E4CC: cyc -= 2; if (fz) { pc = 0x805E4ECu; goto out; }
L_805E4CE: cyc -= 2; ADDS(r3, r2, 0x0u);
L_805E4D0: cyc -= 2; ADDS(r3, r3, 0x29u);
L_805E4D2: cyc -= 2; r1 = rd8(r3 + 0);
L_805E4D4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_805E4D6: cyc -= 2; SUBS(r0, 0u, r0);
L_805E4D8: cyc -= 2; r0 &= r1; NZ(r0);
L_805E4DA: cyc -= 2; r1 = 0x4u; NZ(r1);
L_805E4DC: cyc -= 2; r0 |= r1; NZ(r0);
L_805E4DE: cyc -= 2; w8(r3 + 0, r0);
L_805E4E0: cyc -= 2; r1 = 0x3003DBCu;
L_805E4E2: cyc -= 2; { pc = 0x805E4EEu; goto out; }
    pc = 0x805E4E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4580(void)
{
    REGS();
    switch (pc) {
    case 0x805E4ECu: goto L_805E4EC;
    case 0x805E4EEu: goto L_805E4EE;
    case 0x805E4F0u: goto L_805E4F0;
    case 0x805E4F2u: goto L_805E4F2;
    case 0x805E4F4u: goto L_805E4F4;
    case 0x805E4F6u: goto L_805E4F6;
    case 0x805E4F8u: goto L_805E4F8;
    case 0x805E4FAu: goto L_805E4FA;
    default: goto bad;
    }
L_805E4EC: cyc -= 2; r1 = 0x20354B4u;
L_805E4EE: cyc -= 2; r0 = rd8(r1 + 0);
L_805E4F0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805E4F2: cyc -= 2; w8(r1 + 0, r0);
L_805E4F4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805E4F6: cyc -= 2; r14 = 0x805D4FAu;
L_805E4F8: cyc -= 2; { u32 t = r14 + 2306; r14 = 0x805E4FBu; pc = t & ~1u; goto out; }
L_805E4FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E4FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4581(void)
{
    REGS();
    switch (pc) {
    case 0x805E500u: goto L_805E500;
    case 0x805E502u: goto L_805E502;
    case 0x805E504u: goto L_805E504;
    case 0x805E506u: goto L_805E506;
    case 0x805E508u: goto L_805E508;
    case 0x805E50Au: goto L_805E50A;
    case 0x805E50Cu: goto L_805E50C;
    case 0x805E50Eu: goto L_805E50E;
    case 0x805E510u: goto L_805E510;
    case 0x805E512u: goto L_805E512;
    case 0x805E514u: goto L_805E514;
    case 0x805E516u: goto L_805E516;
    case 0x805E518u: goto L_805E518;
    case 0x805E51Au: goto L_805E51A;
    default: goto bad;
    }
L_805E500: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805E502: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805E504: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805E506: cyc -= 2; r14 = 0x805E50Au;
L_805E508: cyc -= 2; { u32 t = r14 + 22; r14 = 0x805E50Bu; pc = t & ~1u; goto out; }
L_805E50A: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_805E50C: cyc -= 2; r0 = 0x3003D70u;
L_805E50E: cyc -= 2; ADDS(r4, r4, r0);
L_805E510: cyc -= 2; w32(r5 + 0, r4);
L_805E512: cyc -= 2; r0 = ldr32(r4 + 4);
L_805E514: cyc -= 2; w32(r5 + 4, r0);
L_805E516: cyc -= 2; w32(r0 + 0, r5);
L_805E518: cyc -= 2; w32(r4 + 4, r5);
L_805E51A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E51Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4582(void)
{
    REGS();
    switch (pc) {
    case 0x805E520u: goto L_805E520;
    case 0x805E522u: goto L_805E522;
    case 0x805E524u: goto L_805E524;
    case 0x805E526u: goto L_805E526;
    case 0x805E528u: goto L_805E528;
    case 0x805E52Au: goto L_805E52A;
    case 0x805E52Cu: goto L_805E52C;
    case 0x805E52Eu: goto L_805E52E;
    case 0x805E530u: goto L_805E530;
    case 0x805E532u: goto L_805E532;
    case 0x805E534u: goto L_805E534;
    case 0x805E536u: goto L_805E536;
    case 0x805E538u: goto L_805E538;
    case 0x805E53Au: goto L_805E53A;
    case 0x805E53Cu: goto L_805E53C;
    default: goto bad;
    }
L_805E520: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E522: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805E524: cyc -= 2; r1 = 0x3003DD0u;
L_805E526: cyc -= 2; r0 = ldr32(r1 + 8);
L_805E528: cyc -= 2; CMP(r2, r0);
L_805E52A: cyc -= 2; if (!fz) goto L_805E530;
L_805E52C: cyc -= 2; r0 = ldr32(r2 + 0);
L_805E52E: cyc -= 2; w32(r1 + 8, r0);
L_805E530: cyc -= 2; r1 = ldr32(r2 + 0);
L_805E532: cyc -= 2; r0 = ldr32(r2 + 4);
L_805E534: cyc -= 2; w32(r1 + 4, r0);
L_805E536: cyc -= 2; r1 = ldr32(r2 + 4);
L_805E538: cyc -= 2; r0 = ldr32(r2 + 0);
L_805E53A: cyc -= 2; w32(r1 + 0, r0);
L_805E53C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E53Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4583(void)
{
    REGS();
    switch (pc) {
    case 0x805E544u: goto L_805E544;
    case 0x805E546u: goto L_805E546;
    case 0x805E548u: goto L_805E548;
    case 0x805E54Au: goto L_805E54A;
    case 0x805E54Cu: goto L_805E54C;
    case 0x805E54Eu: goto L_805E54E;
    case 0x805E550u: goto L_805E550;
    case 0x805E552u: goto L_805E552;
    case 0x805E554u: goto L_805E554;
    case 0x805E556u: goto L_805E556;
    case 0x805E558u: goto L_805E558;
    case 0x805E55Au: goto L_805E55A;
    case 0x805E55Cu: goto L_805E55C;
    case 0x805E55Eu: goto L_805E55E;
    case 0x805E560u: goto L_805E560;
    case 0x805E562u: goto L_805E562;
    case 0x805E564u: goto L_805E564;
    case 0x805E566u: goto L_805E566;
    case 0x805E568u: goto L_805E568;
    case 0x805E56Au: goto L_805E56A;
    case 0x805E56Cu: goto L_805E56C;
    default: goto bad;
    }
L_805E544: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805E546: cyc -= 2; ADDS(r6, r0, 0x0u);
L_805E548: cyc -= 2; r4 = 0x3003D70u;
L_805E54A: cyc -= 2; ADDS(r7, r4, 0x0u);
L_805E54C: cyc -= 2; ADDS(r7, r7, 0x48u);
L_805E54E: cyc -= 2; r3 = ldr32(r4 + 4);
L_805E550: cyc -= 2; CMP(r3, r4);
L_805E552: cyc -= 2; if (fz) { pc = 0x805E57Eu; goto out; }
L_805E554: cyc -= 2; r5 = 0xFFFFu;
L_805E556: cyc -= 2; CMP(r3, r6);
L_805E558: cyc -= 2; if (fz) { pc = 0x805E578u; goto out; }
L_805E55A: cyc -= 2; r0 = ldr16(r3 + 8);
L_805E55C: cyc -= 2; r2 = ldr16(r6 + 8);
L_805E55E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805E560: cyc -= 2; r1 &= r0; NZ(r1);
L_805E562: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805E564: cyc -= 2; r0 &= r2; NZ(r0);
L_805E566: cyc -= 2; CMP(r1, r0);
L_805E568: cyc -= 2; if (!fz) { pc = 0x805E578u; goto out; }
L_805E56A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805E56C: cyc -= 2; { pc = 0x805E586u; goto out; }
    pc = 0x805E56Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4584(void)
{
    REGS();
    switch (pc) {
    case 0x805E578u: goto L_805E578;
    case 0x805E57Au: goto L_805E57A;
    case 0x805E57Cu: goto L_805E57C;
    case 0x805E57Eu: goto L_805E57E;
    case 0x805E580u: goto L_805E580;
    case 0x805E582u: goto L_805E582;
    case 0x805E584u: goto L_805E584;
    case 0x805E586u: goto L_805E586;
    case 0x805E588u: goto L_805E588;
    case 0x805E58Au: goto L_805E58A;
    case 0x805E58Cu: goto L_805E58C;
    case 0x805E58Eu: goto L_805E58E;
    case 0x805E590u: goto L_805E590;
    case 0x805E592u: goto L_805E592;
    case 0x805E594u: goto L_805E594;
    case 0x805E596u: goto L_805E596;
    case 0x805E598u: goto L_805E598;
    case 0x805E59Au: goto L_805E59A;
    case 0x805E59Cu: goto L_805E59C;
    case 0x805E59Eu: goto L_805E59E;
    case 0x805E5A0u: goto L_805E5A0;
    case 0x805E5A2u: goto L_805E5A2;
    case 0x805E5A4u: goto L_805E5A4;
    case 0x805E5A6u: goto L_805E5A6;
    case 0x805E5A8u: goto L_805E5A8;
    case 0x805E5AAu: goto L_805E5AA;
    case 0x805E5ACu: goto L_805E5AC;
    default: goto bad;
    }
L_805E578: cyc -= 2; r3 = ldr32(r3 + 4);
L_805E57A: cyc -= 2; CMP(r3, r4);
L_805E57C: cyc -= 2; if (!fz) { pc = 0x805E556u; goto out; }
L_805E57E: cyc -= 2; ADDS(r4, r4, 0x8u);
L_805E580: cyc -= 2; CMP(r4, r7);
L_805E582: cyc -= 2; if (!fc) { pc = 0x805E54Eu; goto out; }
L_805E584: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E586: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805E588: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805E58A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805E58C: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_805E58E: cyc -= 2; r0 = 0x3003D70u;
L_805E590: cyc -= 2; ADDS(r2, r2, r0);
L_805E592: cyc -= 2; r0 = ldr32(r2 + 4);
L_805E594: cyc -= 2; CMP(r0, r2);
L_805E596: cyc -= 2; if (fz) goto L_805E5AA;
L_805E598: cyc -= 2; r4 = rd8(r0 + 8);
L_805E59A: cyc -= 2; CMP(r3, r4);
L_805E59C: cyc -= 2; if (!fz) goto L_805E5A4;
L_805E59E: cyc -= 2; r4 = rd8(r0 + 9);
L_805E5A0: cyc -= 2; CMP(r1, r4);
L_805E5A2: cyc -= 2; if (fz) goto L_805E5AC;
L_805E5A4: cyc -= 2; r0 = ldr32(r0 + 4);
L_805E5A6: cyc -= 2; CMP(r0, r2);
L_805E5A8: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E598u; goto out; } goto L_805E598; }
L_805E5AA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E5AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E5AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4585(void)
{
    REGS();
    switch (pc) {
    case 0x805E5B4u: goto L_805E5B4;
    case 0x805E5B6u: goto L_805E5B6;
    case 0x805E5B8u: goto L_805E5B8;
    case 0x805E5BAu: goto L_805E5BA;
    case 0x805E5BCu: goto L_805E5BC;
    case 0x805E5BEu: goto L_805E5BE;
    case 0x805E5C0u: goto L_805E5C0;
    case 0x805E5C2u: goto L_805E5C2;
    case 0x805E5C4u: goto L_805E5C4;
    case 0x805E5C6u: goto L_805E5C6;
    case 0x805E5C8u: goto L_805E5C8;
    case 0x805E5CAu: goto L_805E5CA;
    case 0x805E5CCu: goto L_805E5CC;
    case 0x805E5CEu: goto L_805E5CE;
    case 0x805E5D0u: goto L_805E5D0;
    case 0x805E5D2u: goto L_805E5D2;
    case 0x805E5D4u: goto L_805E5D4;
    case 0x805E5D6u: goto L_805E5D6;
    case 0x805E5D8u: goto L_805E5D8;
    case 0x805E5DAu: goto L_805E5DA;
    case 0x805E5DCu: goto L_805E5DC;
    case 0x805E5DEu: goto L_805E5DE;
    case 0x805E5E0u: goto L_805E5E0;
    case 0x805E5E2u: goto L_805E5E2;
    case 0x805E5E4u: goto L_805E5E4;
    case 0x805E5E6u: goto L_805E5E6;
    default: goto bad;
    }
L_805E5B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805E5B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805E5B8: cyc -= 2; r5 = ldr32(r13 + 16);
L_805E5BA: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_805E5BC: cyc -= 2; r0 = 0x3003D70u;
L_805E5BE: cyc -= 2; ADDS(r2, r2, r0);
L_805E5C0: cyc -= 2; r0 = ldr32(r2 + 4);
L_805E5C2: cyc -= 2; CMP(r0, r2);
L_805E5C4: cyc -= 2; if (fz) goto L_805E5E4;
L_805E5C6: cyc -= 2; r6 = rd8(r0 + 8);
L_805E5C8: cyc -= 2; CMP(r4, r6);
L_805E5CA: cyc -= 2; if (!fz) goto L_805E5DE;
L_805E5CC: cyc -= 2; r6 = rd8(r0 + 9);
L_805E5CE: cyc -= 2; CMP(r1, r6);
L_805E5D0: cyc -= 2; if (!fz) goto L_805E5DE;
L_805E5D2: cyc -= 2; r6 = rd8(r0 + 10);
L_805E5D4: cyc -= 2; CMP(r3, r6);
L_805E5D6: cyc -= 2; if (!fz) goto L_805E5DE;
L_805E5D8: cyc -= 2; r6 = rd8(r0 + 11);
L_805E5DA: cyc -= 2; CMP(r5, r6);
L_805E5DC: cyc -= 2; if (fz) goto L_805E5E6;
L_805E5DE: cyc -= 2; r0 = ldr32(r0 + 4);
L_805E5E0: cyc -= 2; CMP(r0, r2);
L_805E5E2: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E5C6u; goto out; } goto L_805E5C6; }
L_805E5E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E5E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E5E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4586(void)
{
    REGS();
    switch (pc) {
    case 0x805E5ECu: goto L_805E5EC;
    case 0x805E5EEu: goto L_805E5EE;
    case 0x805E5F0u: goto L_805E5F0;
    case 0x805E5F2u: goto L_805E5F2;
    case 0x805E5F4u: goto L_805E5F4;
    case 0x805E5F6u: goto L_805E5F6;
    case 0x805E5F8u: goto L_805E5F8;
    case 0x805E5FAu: goto L_805E5FA;
    case 0x805E5FCu: goto L_805E5FC;
    case 0x805E5FEu: goto L_805E5FE;
    case 0x805E600u: goto L_805E600;
    case 0x805E602u: goto L_805E602;
    case 0x805E604u: goto L_805E604;
    case 0x805E606u: goto L_805E606;
    case 0x805E608u: goto L_805E608;
    case 0x805E60Au: goto L_805E60A;
    case 0x805E60Cu: goto L_805E60C;
    default: goto bad;
    }
L_805E5EC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805E5EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805E5F0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_805E5F2: cyc -= 2; r0 = 0x3003D70u;
L_805E5F4: cyc -= 2; ADDS(r3, r1, r0);
L_805E5F6: cyc -= 2; r2 = ldr32(r4 + 4);
L_805E5F8: cyc -= 2; CMP(r2, r3);
L_805E5FA: cyc -= 2; if (fz) { pc = 0x805E61Eu; goto out; }
L_805E5FC: cyc -= 2; r5 = 0xFFFFu;
L_805E5FE: cyc -= 2; r4 = ldr16(r4 + 8);
L_805E600: cyc -= 2; r1 = ldr16(r2 + 8);
L_805E602: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805E604: cyc -= 2; r0 &= r1; NZ(r0);
L_805E606: cyc -= 2; CMP(r0, r4);
L_805E608: cyc -= 2; if (!fz) { pc = 0x805E618u; goto out; }
L_805E60A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805E60C: cyc -= 2; { pc = 0x805E620u; goto out; }
    pc = 0x805E60Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4587(void)
{
    REGS();
    switch (pc) {
    case 0x805E618u: goto L_805E618;
    case 0x805E61Au: goto L_805E61A;
    case 0x805E61Cu: goto L_805E61C;
    case 0x805E61Eu: goto L_805E61E;
    case 0x805E620u: goto L_805E620;
    default: goto bad;
    }
L_805E618: cyc -= 2; r2 = ldr32(r2 + 4);
L_805E61A: cyc -= 2; CMP(r2, r3);
L_805E61C: cyc -= 2; if (!fz) { pc = 0x805E600u; goto out; }
L_805E61E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E620: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E622u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4588(void)
{
    REGS();
    switch (pc) {
    case 0x805E624u: goto L_805E624;
    case 0x805E626u: goto L_805E626;
    case 0x805E628u: goto L_805E628;
    case 0x805E62Au: goto L_805E62A;
    case 0x805E62Cu: goto L_805E62C;
    case 0x805E62Eu: goto L_805E62E;
    case 0x805E630u: goto L_805E630;
    case 0x805E632u: goto L_805E632;
    case 0x805E634u: goto L_805E634;
    case 0x805E636u: goto L_805E636;
    case 0x805E638u: goto L_805E638;
    case 0x805E63Au: goto L_805E63A;
    case 0x805E63Cu: goto L_805E63C;
    case 0x805E63Eu: goto L_805E63E;
    case 0x805E640u: goto L_805E640;
    case 0x805E642u: goto L_805E642;
    case 0x805E644u: goto L_805E644;
    case 0x805E646u: goto L_805E646;
    case 0x805E648u: goto L_805E648;
    case 0x805E64Au: goto L_805E64A;
    case 0x805E64Cu: goto L_805E64C;
    case 0x805E64Eu: goto L_805E64E;
    default: goto bad;
    }
L_805E624: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805E626: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805E628: cyc -= 2; r2 = 0x3003D70u;
L_805E62A: cyc -= 2; ADDS(r4, r2, 0x0u);
L_805E62C: cyc -= 2; ADDS(r4, r4, 0x48u);
L_805E62E: cyc -= 2; r0 = ldr32(r2 + 4);
L_805E630: cyc -= 2; CMP(r0, r2);
L_805E632: cyc -= 2; if (fz) goto L_805E646;
L_805E634: cyc -= 2; r5 = rd8(r0 + 8);
L_805E636: cyc -= 2; CMP(r3, r5);
L_805E638: cyc -= 2; if (!fz) goto L_805E640;
L_805E63A: cyc -= 2; r5 = rd8(r0 + 9);
L_805E63C: cyc -= 2; CMP(r1, r5);
L_805E63E: cyc -= 2; if (fz) goto L_805E64E;
L_805E640: cyc -= 2; r0 = ldr32(r0 + 4);
L_805E642: cyc -= 2; CMP(r0, r2);
L_805E644: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E634u; goto out; } goto L_805E634; }
L_805E646: cyc -= 2; ADDS(r2, r2, 0x8u);
L_805E648: cyc -= 2; CMP(r2, r4);
L_805E64A: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E62Eu; goto out; } goto L_805E62E; }
L_805E64C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E64E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E650u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4589(void)
{
    REGS();
    switch (pc) {
    case 0x805E654u: goto L_805E654;
    case 0x805E656u: goto L_805E656;
    case 0x805E658u: goto L_805E658;
    case 0x805E65Au: goto L_805E65A;
    case 0x805E65Cu: goto L_805E65C;
    case 0x805E65Eu: goto L_805E65E;
    case 0x805E660u: goto L_805E660;
    case 0x805E662u: goto L_805E662;
    case 0x805E664u: goto L_805E664;
    case 0x805E666u: goto L_805E666;
    case 0x805E668u: goto L_805E668;
    case 0x805E66Au: goto L_805E66A;
    case 0x805E66Cu: goto L_805E66C;
    case 0x805E66Eu: goto L_805E66E;
    case 0x805E670u: goto L_805E670;
    case 0x805E672u: goto L_805E672;
    case 0x805E674u: goto L_805E674;
    case 0x805E676u: goto L_805E676;
    case 0x805E678u: goto L_805E678;
    case 0x805E67Au: goto L_805E67A;
    case 0x805E67Cu: goto L_805E67C;
    case 0x805E67Eu: goto L_805E67E;
    case 0x805E680u: goto L_805E680;
    case 0x805E682u: goto L_805E682;
    default: goto bad;
    }
L_805E654: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805E656: cyc -= 2; r5 = 0x3003D70u;
L_805E658: cyc -= 2; r1 = ldr32(r5 + 4);
L_805E65A: cyc -= 2; ADDS(r6, r5, 0x0u);
L_805E65C: cyc -= 2; ADDS(r6, r6, 0x8u);
L_805E65E: cyc -= 2; CMP(r1, r5);
L_805E660: cyc -= 2; if (fz) goto L_805E676;
L_805E662: cyc -= 2; r4 = ldr32(r1 + 4);
L_805E664: cyc -= 2; r0 = rd8(r1 + 8);
L_805E666: cyc -= 2; CMP(r0, 0x3u);
L_805E668: cyc -= 2; if (!fz) goto L_805E670;
L_805E66A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805E66C: cyc -= 2; r14 = 0x805D670u;
L_805E66E: cyc -= 2; { u32 t = r14 + 3028; r14 = 0x805E671u; pc = t & ~1u; goto out; }
L_805E670: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805E672: cyc -= 2; CMP(r1, r5);
L_805E674: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E662u; goto out; } goto L_805E662; }
L_805E676: cyc -= 2; ADDS(r5, r6, 0x0u);
L_805E678: cyc -= 2; r0 = 0x3003DB8u;
L_805E67A: cyc -= 2; CMP(r5, r0);
L_805E67C: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E658u; goto out; } goto L_805E658; }
L_805E67E: cyc -= 2; r14 = 0x805D682u;
L_805E680: cyc -= 2; { u32 t = r14 + 3154; r14 = 0x805E683u; pc = t & ~1u; goto out; }
L_805E682: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4590(void)
{
    REGS();
    switch (pc) {
    case 0x805E68Cu: goto L_805E68C;
    case 0x805E68Eu: goto L_805E68E;
    case 0x805E690u: goto L_805E690;
    case 0x805E692u: goto L_805E692;
    case 0x805E694u: goto L_805E694;
    case 0x805E696u: goto L_805E696;
    case 0x805E698u: goto L_805E698;
    case 0x805E69Au: goto L_805E69A;
    case 0x805E69Cu: goto L_805E69C;
    case 0x805E69Eu: goto L_805E69E;
    case 0x805E6A0u: goto L_805E6A0;
    case 0x805E6A2u: goto L_805E6A2;
    case 0x805E6A4u: goto L_805E6A4;
    case 0x805E6A6u: goto L_805E6A6;
    case 0x805E6A8u: goto L_805E6A8;
    case 0x805E6AAu: goto L_805E6AA;
    case 0x805E6ACu: goto L_805E6AC;
    case 0x805E6AEu: goto L_805E6AE;
    case 0x805E6B0u: goto L_805E6B0;
    case 0x805E6B2u: goto L_805E6B2;
    case 0x805E6B4u: goto L_805E6B4;
    case 0x805E6B6u: goto L_805E6B6;
    case 0x805E6B8u: goto L_805E6B8;
    case 0x805E6BAu: goto L_805E6BA;
    case 0x805E6BCu: goto L_805E6BC;
    case 0x805E6BEu: goto L_805E6BE;
    case 0x805E6C0u: goto L_805E6C0;
    case 0x805E6C2u: goto L_805E6C2;
    case 0x805E6C4u: goto L_805E6C4;
    case 0x805E6C6u: goto L_805E6C6;
    case 0x805E6C8u: goto L_805E6C8;
    case 0x805E6CAu: goto L_805E6CA;
    case 0x805E6CCu: goto L_805E6CC;
    case 0x805E6CEu: goto L_805E6CE;
    case 0x805E6D0u: goto L_805E6D0;
    default: goto bad;
    }
L_805E68C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805E68E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805E690: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805E692: cyc -= 2; r0 = 0x3000000u;
L_805E694: cyc -= 2; r5 = 0x1u; NZ(r5);
L_805E696: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_805E698: cyc -= 2; SUBS(r6, 0u, r6);
L_805E69A: cyc -= 2; r7 = 0x4u; NZ(r7);
L_805E69C: cyc -= 2; SUBS(r7, 0u, r7);
L_805E69E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805E6A0: cyc -= 2; ADDS(r4, r4, 0x8u);
L_805E6A2: cyc -= 2; r0 = 0x426u;
L_805E6A4: cyc -= 2; ADDS(r1, r4, r0);
L_805E6A6: cyc -= 2; r0 = rd8(r1 + 0);
L_805E6A8: cyc -= 2; CMP(r0, 0x0u);
L_805E6AA: cyc -= 2; if (!fz) { pc = 0x805E6DCu; goto out; }
L_805E6AC: cyc -= 2; w8(r1 + 0, r5);
L_805E6AE: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_805E6B0: cyc -= 2; r2 &= r0; NZ(r2);
L_805E6B2: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_805E6B4: cyc -= 2; r1 = rd8(r3 + 27);
L_805E6B6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805E6B8: cyc -= 2; r0 &= r1; NZ(r0);
L_805E6BA: cyc -= 2; r0 |= r2; NZ(r0);
L_805E6BC: cyc -= 2; w8(r3 + 27, r0);
L_805E6BE: cyc -= 2; r2 = rd8(r3 + 25);
L_805E6C0: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_805E6C2: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_805E6C4: cyc -= 2; r1 |= r5; NZ(r1);
L_805E6C6: cyc -= 2; ADDS(r0, r7, 0x0u);
L_805E6C8: cyc -= 2; r0 &= r2; NZ(r0);
L_805E6CA: cyc -= 2; r0 |= r1; NZ(r0);
L_805E6CC: cyc -= 2; w8(r3 + 25, r0);
L_805E6CE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805E6D0: cyc -= 2; { pc = 0x805E6E6u; goto out; }
    pc = 0x805E6D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4591(void)
{
    REGS();
    switch (pc) {
    case 0x805E6DCu: goto L_805E6DC;
    case 0x805E6DEu: goto L_805E6DE;
    case 0x805E6E0u: goto L_805E6E0;
    case 0x805E6E2u: goto L_805E6E2;
    case 0x805E6E4u: goto L_805E6E4;
    case 0x805E6E6u: goto L_805E6E6;
    case 0x805E6E8u: goto L_805E6E8;
    case 0x805E6EAu: goto L_805E6EA;
    case 0x805E6ECu: goto L_805E6EC;
    case 0x805E6EEu: goto L_805E6EE;
    case 0x805E6F0u: goto L_805E6F0;
    case 0x805E6F2u: goto L_805E6F2;
    case 0x805E6F4u: goto L_805E6F4;
    case 0x805E6F6u: goto L_805E6F6;
    case 0x805E6F8u: goto L_805E6F8;
    case 0x805E6FAu: goto L_805E6FA;
    case 0x805E6FCu: goto L_805E6FC;
    case 0x805E6FEu: goto L_805E6FE;
    case 0x805E700u: goto L_805E700;
    case 0x805E702u: goto L_805E702;
    case 0x805E704u: goto L_805E704;
    case 0x805E706u: goto L_805E706;
    case 0x805E708u: goto L_805E708;
    case 0x805E70Au: goto L_805E70A;
    case 0x805E70Cu: goto L_805E70C;
    case 0x805E70Eu: goto L_805E70E;
    case 0x805E710u: goto L_805E710;
    case 0x805E712u: goto L_805E712;
    case 0x805E714u: goto L_805E714;
    case 0x805E716u: goto L_805E716;
    case 0x805E718u: goto L_805E718;
    default: goto bad;
    }
L_805E6DC: cyc -= 2; ADDS(r4, r4, 0x8u);
L_805E6DE: cyc -= 2; ADDS(r2, r2, 0x1u);
L_805E6E0: cyc -= 2; CMP(r2, 0x1Fu);
L_805E6E2: cyc -= 2; if (!fc || fz) { pc = 0x805E6A2u; goto out; }
L_805E6E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E6E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805E6E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E6EA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805E6EC: cyc -= 2; r1 = rd8(r3 + 25);
L_805E6EE: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_805E6F0: cyc -= 2; CMP(r0, 0x0u);
L_805E6F2: cyc -= 2; if (fz) goto L_805E718;
L_805E6F4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805E6F6: cyc -= 2; SUBS(r0, 0u, r0);
L_805E6F8: cyc -= 2; r0 &= r1; NZ(r0);
L_805E6FA: cyc -= 2; w8(r3 + 25, r0);
L_805E6FC: cyc -= 2; r2 = rd8(r3 + 27);
L_805E6FE: cyc -= 2; { u32 v = r2; fc = (v >> 6) & 1; r1 = v << 26; NZ(r1); }
L_805E700: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
L_805E702: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_805E704: cyc -= 2; SUBS(r0, 0u, r0);
L_805E706: cyc -= 2; r0 &= r2; NZ(r0);
L_805E708: cyc -= 2; w8(r3 + 27, r0);
L_805E70A: cyc -= 2; r0 = 0x3000000u;
L_805E70C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_805E70E: cyc -= 2; ADDS(r1, r1, r0);
L_805E710: cyc -= 2; r0 = 0x426u;
L_805E712: cyc -= 2; ADDS(r1, r1, r0);
L_805E714: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E716: cyc -= 2; w8(r1 + 0, r0);
L_805E718: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E71Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4592(void)
{
    REGS();
    switch (pc) {
    case 0x805E724u: goto L_805E724;
    case 0x805E726u: goto L_805E726;
    case 0x805E728u: goto L_805E728;
    case 0x805E72Au: goto L_805E72A;
    case 0x805E72Cu: goto L_805E72C;
    case 0x805E72Eu: goto L_805E72E;
    case 0x805E730u: goto L_805E730;
    case 0x805E732u: goto L_805E732;
    case 0x805E734u: goto L_805E734;
    case 0x805E736u: goto L_805E736;
    case 0x805E738u: goto L_805E738;
    case 0x805E73Au: goto L_805E73A;
    case 0x805E73Cu: goto L_805E73C;
    case 0x805E73Eu: goto L_805E73E;
    case 0x805E740u: goto L_805E740;
    case 0x805E742u: goto L_805E742;
    case 0x805E744u: goto L_805E744;
    case 0x805E746u: goto L_805E746;
    case 0x805E748u: goto L_805E748;
    case 0x805E74Au: goto L_805E74A;
    case 0x805E74Cu: goto L_805E74C;
    case 0x805E74Eu: goto L_805E74E;
    case 0x805E750u: goto L_805E750;
    case 0x805E752u: goto L_805E752;
    case 0x805E754u: goto L_805E754;
    case 0x805E756u: goto L_805E756;
    case 0x805E758u: goto L_805E758;
    case 0x805E75Au: goto L_805E75A;
    case 0x805E75Cu: goto L_805E75C;
    case 0x805E75Eu: goto L_805E75E;
    case 0x805E760u: goto L_805E760;
    case 0x805E762u: goto L_805E762;
    case 0x805E764u: goto L_805E764;
    case 0x805E766u: goto L_805E766;
    case 0x805E768u: goto L_805E768;
    default: goto bad;
    }
L_805E724: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805E726: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805E728: cyc -= 2; ADDS(r5, r1, 0x0u);
L_805E72A: cyc -= 2; ADDS(r6, r2, 0x0u);
L_805E72C: cyc -= 2; ADDS(r7, r3, 0x0u);
L_805E72E: cyc -= 2; r0 = rd8(r4 + 27);
L_805E730: cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
L_805E732: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
L_805E734: cyc -= 2; CMP(r0, 0x0u);
L_805E736: cyc -= 2; if (!fz) goto L_805E746;
L_805E738: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E73A: cyc -= 2; r14 = 0x805D73Eu;
L_805E73C: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x805E73Fu; pc = t & ~1u; goto out; }
L_805E73E: cyc -= 2; CMP(r0, 0x0u);
L_805E740: cyc -= 2; if (!fz) goto L_805E746;
L_805E742: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E744: cyc -= 2; goto L_805E768;
L_805E746: cyc -= 2; r1 = 0x3000000u;
L_805E748: cyc -= 2; r0 = 0x427u;
L_805E74A: cyc -= 2; ADDS(r2, r1, r0);
L_805E74C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805E74E: cyc -= 2; w8(r2 + 0, r0);
L_805E750: cyc -= 2; r0 = rd8(r4 + 27);
L_805E752: cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
L_805E754: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
L_805E756: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_805E758: cyc -= 2; r2 = 0x84u; NZ(r2);
L_805E75A: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_805E75C: cyc -= 2; ADDS(r1, r1, r2);
L_805E75E: cyc -= 2; ADDS(r0, r0, r1);
L_805E760: cyc -= 2; w16(r0 + 0, r5);
L_805E762: cyc -= 2; w16(r0 + 2, r6);
L_805E764: cyc -= 2; w16(r0 + 4, r7);
L_805E766: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805E768: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E76Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4593(void)
{
    REGS();
    switch (pc) {
    case 0x805E774u: goto L_805E774;
    case 0x805E776u: goto L_805E776;
    case 0x805E778u: goto L_805E778;
    case 0x805E77Au: goto L_805E77A;
    case 0x805E77Cu: goto L_805E77C;
    case 0x805E77Eu: goto L_805E77E;
    case 0x805E780u: goto L_805E780;
    case 0x805E782u: goto L_805E782;
    case 0x805E784u: goto L_805E784;
    case 0x805E786u: goto L_805E786;
    case 0x805E788u: goto L_805E788;
    case 0x805E78Au: goto L_805E78A;
    case 0x805E78Cu: goto L_805E78C;
    case 0x805E78Eu: goto L_805E78E;
    case 0x805E790u: goto L_805E790;
    default: goto bad;
    }
L_805E774: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805E776: cyc -= 2; r5 = 0x3000000u;
L_805E778: cyc -= 2; r4 = 0x427u;
L_805E77A: cyc -= 2; ADDS(r6, r5, r4);
L_805E77C: cyc -= 2; r4 = 0x1u; NZ(r4);
L_805E77E: cyc -= 2; w8(r6 + 0, r4);
L_805E780: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_805E782: cyc -= 2; r4 = 0x84u; NZ(r4);
L_805E784: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_805E786: cyc -= 2; ADDS(r5, r5, r4);
L_805E788: cyc -= 2; ADDS(r0, r0, r5);
L_805E78A: cyc -= 2; w16(r0 + 0, r1);
L_805E78C: cyc -= 2; w16(r0 + 2, r2);
L_805E78E: cyc -= 2; w16(r0 + 4, r3);
L_805E790: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E792u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4594(void)
{
    REGS();
    switch (pc) {
    case 0x805E79Cu: goto L_805E79C;
    case 0x805E79Eu: goto L_805E79E;
    case 0x805E7A0u: goto L_805E7A0;
    case 0x805E7A2u: goto L_805E7A2;
    case 0x805E7A4u: goto L_805E7A4;
    case 0x805E7A6u: goto L_805E7A6;
    case 0x805E7A8u: goto L_805E7A8;
    case 0x805E7AAu: goto L_805E7AA;
    case 0x805E7ACu: goto L_805E7AC;
    case 0x805E7AEu: goto L_805E7AE;
    case 0x805E7B0u: goto L_805E7B0;
    default: goto bad;
    }
L_805E79C: cyc -= 2; r2 = 0x3003F80u;
L_805E79E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_805E7A0: cyc -= 2; ADDS(r1, r1, 0x9Cu);
L_805E7A2: cyc -= 2; w32(r1 + 0, r0);
L_805E7A4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805E7A6: cyc -= 2; ADDS(r0, r0, 0x98u);
L_805E7A8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805E7AA: cyc -= 2; w16(r0 + 0, r1);
L_805E7AC: cyc -= 2; ADDS(r0, r0, 0x2u);
L_805E7AE: cyc -= 2; w16(r0 + 0, r1);
L_805E7B0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805E7B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4595(void)
{
    REGS();
    switch (pc) {
    case 0x805E7B8u: goto L_805E7B8;
    case 0x805E7BAu: goto L_805E7BA;
    case 0x805E7BCu: goto L_805E7BC;
    case 0x805E7BEu: goto L_805E7BE;
    case 0x805E7C0u: goto L_805E7C0;
    case 0x805E7C2u: goto L_805E7C2;
    case 0x805E7C4u: goto L_805E7C4;
    case 0x805E7C6u: goto L_805E7C6;
    case 0x805E7C8u: goto L_805E7C8;
    case 0x805E7CAu: goto L_805E7CA;
    case 0x805E7CCu: goto L_805E7CC;
    case 0x805E7CEu: goto L_805E7CE;
    case 0x805E7D0u: goto L_805E7D0;
    case 0x805E7D2u: goto L_805E7D2;
    case 0x805E7D4u: goto L_805E7D4;
    case 0x805E7D6u: goto L_805E7D6;
    default: goto bad;
    }
L_805E7B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805E7BA: cyc -= 2; r2 = 0x3003F80u;
L_805E7BC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805E7BE: cyc -= 2; ADDS(r0, r0, 0x9Cu);
L_805E7C0: cyc -= 2; r0 = ldr32(r0 + 0);
L_805E7C2: cyc -= 2; ADDS(r4, r2, 0x0u);
L_805E7C4: cyc -= 2; CMP(r0, 0x0u);
L_805E7C6: cyc -= 2; if (fz) { pc = 0x805E810u; goto out; }
L_805E7C8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805E7CA: cyc -= 2; ADDS(r1, r1, 0x90u);
L_805E7CC: cyc -= 2; r2 = ldr32(r1 + 12);
L_805E7CE: cyc -= 2; r0 = ldr16(r1 + 8);
L_805E7D0: cyc -= 2; CMP(r0, 0x0u);
L_805E7D2: cyc -= 2; if (!fz) { pc = 0x805E806u; goto out; }
L_805E7D4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_805E7D6: cyc -= 2; { pc = 0x805E7EAu; goto out; }
    pc = 0x805E7D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4596(void)
{
    REGS();
    switch (pc) {
    case 0x805E7DCu: goto L_805E7DC;
    case 0x805E7DEu: goto L_805E7DE;
    case 0x805E7E0u: goto L_805E7E0;
    case 0x805E7E2u: goto L_805E7E2;
    case 0x805E7E4u: goto L_805E7E4;
    case 0x805E7E6u: goto L_805E7E6;
    case 0x805E7E8u: goto L_805E7E8;
    case 0x805E7EAu: goto L_805E7EA;
    case 0x805E7ECu: goto L_805E7EC;
    case 0x805E7EEu: goto L_805E7EE;
    case 0x805E7F0u: goto L_805E7F0;
    case 0x805E7F2u: goto L_805E7F2;
    case 0x805E7F4u: goto L_805E7F4;
    case 0x805E7F6u: goto L_805E7F6;
    case 0x805E7F8u: goto L_805E7F8;
    case 0x805E7FAu: goto L_805E7FA;
    case 0x805E7FCu: goto L_805E7FC;
    case 0x805E7FEu: goto L_805E7FE;
    case 0x805E800u: goto L_805E800;
    case 0x805E802u: goto L_805E802;
    case 0x805E804u: goto L_805E804;
    case 0x805E806u: goto L_805E806;
    case 0x805E808u: goto L_805E808;
    case 0x805E80Au: goto L_805E80A;
    case 0x805E80Cu: goto L_805E80C;
    case 0x805E80Eu: goto L_805E80E;
    case 0x805E810u: goto L_805E810;
    case 0x805E812u: goto L_805E812;
    case 0x805E814u: goto L_805E814;
    case 0x805E816u: goto L_805E816;
    case 0x805E818u: goto L_805E818;
    case 0x805E81Au: goto L_805E81A;
    case 0x805E81Cu: goto L_805E81C;
    case 0x805E81Eu: goto L_805E81E;
    case 0x805E820u: goto L_805E820;
    case 0x805E822u: goto L_805E822;
    case 0x805E824u: goto L_805E824;
    case 0x805E826u: goto L_805E826;
    case 0x805E828u: goto L_805E828;
    case 0x805E82Au: goto L_805E82A;
    case 0x805E82Cu: goto L_805E82C;
    case 0x805E82Eu: goto L_805E82E;
    case 0x805E830u: goto L_805E830;
    case 0x805E832u: goto L_805E832;
    case 0x805E834u: goto L_805E834;
    case 0x805E836u: goto L_805E836;
    case 0x805E838u: goto L_805E838;
    case 0x805E83Au: goto L_805E83A;
    case 0x805E83Cu: goto L_805E83C;
    case 0x805E83Eu: goto L_805E83E;
    case 0x805E840u: goto L_805E840;
    case 0x805E842u: goto L_805E842;
    case 0x805E844u: goto L_805E844;
    case 0x805E846u: goto L_805E846;
    case 0x805E848u: goto L_805E848;
    case 0x805E84Au: goto L_805E84A;
    case 0x805E84Cu: goto L_805E84C;
    case 0x805E84Eu: goto L_805E84E;
    case 0x805E850u: goto L_805E850;
    case 0x805E852u: goto L_805E852;
    case 0x805E854u: goto L_805E854;
    case 0x805E856u: goto L_805E856;
    case 0x805E858u: goto L_805E858;
    case 0x805E85Au: goto L_805E85A;
    case 0x805E85Cu: goto L_805E85C;
    case 0x805E85Eu: goto L_805E85E;
    case 0x805E860u: goto L_805E860;
    case 0x805E862u: goto L_805E862;
    case 0x805E864u: goto L_805E864;
    case 0x805E866u: goto L_805E866;
    case 0x805E868u: goto L_805E868;
    case 0x805E86Au: goto L_805E86A;
    case 0x805E86Cu: goto L_805E86C;
    case 0x805E86Eu: goto L_805E86E;
    case 0x805E870u: goto L_805E870;
    case 0x805E872u: goto L_805E872;
    case 0x805E874u: goto L_805E874;
    case 0x805E876u: goto L_805E876;
    case 0x805E878u: goto L_805E878;
    case 0x805E87Au: goto L_805E87A;
    case 0x805E87Cu: goto L_805E87C;
    default: goto bad;
    }
L_805E7DC: cyc -= 2; CMP(r0, 0x2u);
L_805E7DE: cyc -= 2; if (fz) goto L_805E7E6;
L_805E7E0: cyc -= 2; w16(r1 + 8, r3);
L_805E7E2: cyc -= 2; r0 = ldr16(r2 + 2);
L_805E7E4: cyc -= 2; w16(r1 + 10, r0);
L_805E7E6: cyc -= 2; ADDS(r2, r2, 0x4u);
L_805E7E8: cyc -= 2; goto L_805E804;
L_805E7EA: cyc -= 2; r3 = ldr16(r2 + 0);
L_805E7EC: cyc -= 2; { u32 v = r3; fc = (v >> 13) & 1; r0 = v >> 14; NZ(r0); }
L_805E7EE: cyc -= 2; CMP(r0, 0x1u);
L_805E7F0: cyc -= 2; if (!fz) goto L_805E7FA;
L_805E7F2: cyc -= 2; r3 = 0x2u; NZ(r3);
L_805E7F4: cyc -= 2; r0 = ldrsh(r2 + r3);
L_805E7F6: cyc -= 2; ADDS(r2, r2, r0);
L_805E7F8: cyc -= 2; { if (cyc <= 0) { pc = 0x805E7EAu; goto out; } goto L_805E7EA; }
L_805E7FA: cyc -= 2; CMP(r0, 0x3u);
L_805E7FC: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E7DCu; goto out; } goto L_805E7DC; }
L_805E7FE: cyc -= 2; w16(r1 + 8, r4);
L_805E800: cyc -= 2; w16(r1 + 10, r4);
L_805E802: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805E804: cyc -= 2; w32(r1 + 12, r2);
L_805E806: cyc -= 2; r0 = ldr16(r1 + 8);
L_805E808: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805E80A: cyc -= 2; w16(r1 + 8, r0);
L_805E80C: cyc -= 2; r1 = ldr16(r1 + 10);
L_805E80E: cyc -= 2; goto L_805E852;
L_805E810: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805E812: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_805E814: cyc -= 2; r0 = rd8(r0 + 0);
L_805E816: cyc -= 2; CMP(r0, 0x3u);
L_805E818: cyc -= 2; if (!fz && fn == fv) goto L_805E820;
L_805E81A: cyc -= 2; CMP(r0, 0x0u);
L_805E81C: cyc -= 2; if (fn != fv) goto L_805E820;
L_805E81E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805E820: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805E822: cyc -= 2; ADDS(r2, r2, 0x8Bu);
L_805E824: cyc -= 2; r0 = rd8(r2 + 0);
L_805E826: cyc -= 2; CMP(r0, 0x1u);
L_805E828: cyc -= 2; if (fz) goto L_805E83C;
L_805E82A: cyc -= 2; CMP(r0, 0x1u);
L_805E82C: cyc -= 2; if (!fz && fn == fv) goto L_805E834;
L_805E82E: cyc -= 2; CMP(r0, 0x0u);
L_805E830: cyc -= 2; if (fz) goto L_805E84E;
L_805E832: cyc -= 2; goto L_805E852;
L_805E834: cyc -= 2; CMP(r0, 0x3u);
L_805E836: cyc -= 2; if (!fz && fn == fv) goto L_805E852;
L_805E838: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805E83A: cyc -= 2; goto L_805E852;
L_805E83C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E83E: cyc -= 2; w8(r2 + 0, r0);
L_805E840: cyc -= 2; r0 = 0x3000FF0u;
L_805E842: cyc -= 2; r0 = ldr16(r0 + 0);
L_805E844: cyc -= 2; r14 = 0x805E848u;
L_805E846: cyc -= 2; { u32 t = r14 + 68; r14 = 0x805E849u; pc = t & ~1u; goto out; }
L_805E848: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805E84A: cyc -= 2; ADDS(r1, r1, 0x90u);
L_805E84C: cyc -= 2; w16(r1 + 0, r0);
L_805E84E: cyc -= 2; r0 = 0x3000FF0u;
L_805E850: cyc -= 2; r1 = ldr16(r0 + 0);
L_805E852: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805E854: cyc -= 2; r14 = 0x805E858u;
L_805E856: cyc -= 2; { u32 t = r14 + 52; r14 = 0x805E859u; pc = t & ~1u; goto out; }
L_805E858: cyc -= 2; r3 = 0x3003F80u;
L_805E85A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_805E85C: cyc -= 2; ADDS(r1, r1, 0x90u);
L_805E85E: cyc -= 2; r2 = ldr16(r1 + 0);
L_805E860: cyc -= 2; w16(r1 + 0, r0);
L_805E862: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805E864: cyc -= 2; r1 &= ~r2; NZ(r1);
L_805E866: cyc -= 2; ADDS(r2, r3, 0x0u);
L_805E868: cyc -= 2; ADDS(r2, r2, 0x92u);
L_805E86A: cyc -= 2; w16(r2 + 0, r1);
L_805E86C: cyc -= 2; r2 = 0x8108956u;
L_805E86E: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_805E870: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_805E872: cyc -= 2; r1 &= r0; NZ(r1);
L_805E874: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
L_805E876: cyc -= 2; ADDS(r1, r1, r2);
L_805E878: cyc -= 2; r0 = rd8(r1 + 0);
L_805E87A: cyc -= 2; w8(r3 + 13, r0);
L_805E87C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E87Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4597(void)
{
    REGS();
    switch (pc) {
    case 0x805E88Cu: goto L_805E88C;
    case 0x805E88Eu: goto L_805E88E;
    case 0x805E890u: goto L_805E890;
    case 0x805E892u: goto L_805E892;
    case 0x805E894u: goto L_805E894;
    case 0x805E896u: goto L_805E896;
    case 0x805E898u: goto L_805E898;
    case 0x805E89Au: goto L_805E89A;
    case 0x805E89Cu: goto L_805E89C;
    case 0x805E89Eu: goto L_805E89E;
    case 0x805E8A0u: goto L_805E8A0;
    case 0x805E8A2u: goto L_805E8A2;
    case 0x805E8A4u: goto L_805E8A4;
    case 0x805E8A6u: goto L_805E8A6;
    case 0x805E8A8u: goto L_805E8A8;
    case 0x805E8AAu: goto L_805E8AA;
    case 0x805E8ACu: goto L_805E8AC;
    case 0x805E8AEu: goto L_805E8AE;
    case 0x805E8B0u: goto L_805E8B0;
    case 0x805E8B2u: goto L_805E8B2;
    case 0x805E8B4u: goto L_805E8B4;
    case 0x805E8B6u: goto L_805E8B6;
    case 0x805E8B8u: goto L_805E8B8;
    case 0x805E8BAu: goto L_805E8BA;
    case 0x805E8BCu: goto L_805E8BC;
    case 0x805E8BEu: goto L_805E8BE;
    case 0x805E8C0u: goto L_805E8C0;
    case 0x805E8C2u: goto L_805E8C2;
    case 0x805E8C4u: goto L_805E8C4;
    case 0x805E8C6u: goto L_805E8C6;
    case 0x805E8C8u: goto L_805E8C8;
    case 0x805E8CAu: goto L_805E8CA;
    case 0x805E8CCu: goto L_805E8CC;
    case 0x805E8CEu: goto L_805E8CE;
    case 0x805E8D0u: goto L_805E8D0;
    case 0x805E8D2u: goto L_805E8D2;
    case 0x805E8D4u: goto L_805E8D4;
    case 0x805E8D6u: goto L_805E8D6;
    case 0x805E8D8u: goto L_805E8D8;
    case 0x805E8DAu: goto L_805E8DA;
    case 0x805E8DCu: goto L_805E8DC;
    case 0x805E8DEu: goto L_805E8DE;
    case 0x805E8E0u: goto L_805E8E0;
    case 0x805E8E2u: goto L_805E8E2;
    case 0x805E8E4u: goto L_805E8E4;
    case 0x805E8E6u: goto L_805E8E6;
    case 0x805E8E8u: goto L_805E8E8;
    case 0x805E8EAu: goto L_805E8EA;
    case 0x805E8ECu: goto L_805E8EC;
    case 0x805E8EEu: goto L_805E8EE;
    case 0x805E8F0u: goto L_805E8F0;
    case 0x805E8F2u: goto L_805E8F2;
    case 0x805E8F4u: goto L_805E8F4;
    case 0x805E8F6u: goto L_805E8F6;
    case 0x805E8F8u: goto L_805E8F8;
    case 0x805E8FAu: goto L_805E8FA;
    case 0x805E8FCu: goto L_805E8FC;
    case 0x805E8FEu: goto L_805E8FE;
    case 0x805E900u: goto L_805E900;
    case 0x805E902u: goto L_805E902;
    case 0x805E904u: goto L_805E904;
    case 0x805E906u: goto L_805E906;
    case 0x805E908u: goto L_805E908;
    case 0x805E90Au: goto L_805E90A;
    case 0x805E90Cu: goto L_805E90C;
    default: goto bad;
    }
L_805E88C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805E88E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805E890: cyc -= 2; r5 = 0x80u; NZ(r5);
L_805E892: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_805E894: cyc -= 2; r0 &= r5; NZ(r0);
L_805E896: cyc -= 2; SUBS(r0, 0u, r0);
L_805E898: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = (u32)((s32)v >> 31); NZ(r1); }
L_805E89A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805E89C: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_805E89E: cyc -= 2; r1 &= r0; NZ(r1);
L_805E8A0: cyc -= 2; r4 = 0x80u; NZ(r4);
L_805E8A2: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_805E8A4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805E8A6: cyc -= 2; r0 &= r4; NZ(r0);
L_805E8A8: cyc -= 2; CMP(r0, 0x0u);
L_805E8AA: cyc -= 2; if (fz) goto L_805E8BA;
L_805E8AC: cyc -= 2; r0 = 0x20u; NZ(r0);
L_805E8AE: cyc -= 2; r1 |= r0; NZ(r1);
L_805E8B0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805E8B2: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_805E8B4: cyc -= 2; r1 |= r0; NZ(r1);
L_805E8B6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805E8B8: cyc -= 2; r1 |= r0; NZ(r1);
L_805E8BA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805E8BC: cyc -= 2; r0 &= r2; NZ(r0);
L_805E8BE: cyc -= 2; CMP(r0, 0x0u);
L_805E8C0: cyc -= 2; if (fz) goto L_805E8CA;
L_805E8C2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_805E8C4: cyc -= 2; r1 |= r0; NZ(r1);
L_805E8C6: cyc -= 2; r0 = 0x41u; NZ(r0);
L_805E8C8: cyc -= 2; r1 |= r0; NZ(r1);
L_805E8CA: cyc -= 2; r3 = 0x2u; NZ(r3);
L_805E8CC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805E8CE: cyc -= 2; r0 &= r3; NZ(r0);
L_805E8D0: cyc -= 2; CMP(r0, 0x0u);
L_805E8D2: cyc -= 2; if (fz) goto L_805E8DA;
L_805E8D4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_805E8D6: cyc -= 2; r1 |= r0; NZ(r1);
L_805E8D8: cyc -= 2; r1 |= r3; NZ(r1);
L_805E8DA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_805E8DC: cyc -= 2; r0 &= r2; NZ(r0);
L_805E8DE: cyc -= 2; CMP(r0, 0x0u);
L_805E8E0: cyc -= 2; if (fz) goto L_805E8E4;
L_805E8E2: cyc -= 2; r1 |= r4; NZ(r1);
L_805E8E4: cyc -= 2; r0 = 0x20u; NZ(r0);
L_805E8E6: cyc -= 2; r0 &= r2; NZ(r0);
L_805E8E8: cyc -= 2; CMP(r0, 0x0u);
L_805E8EA: cyc -= 2; if (fz) goto L_805E8EE;
L_805E8EC: cyc -= 2; r1 |= r5; NZ(r1);
L_805E8EE: cyc -= 2; r0 = 0x40u; NZ(r0);
L_805E8F0: cyc -= 2; r0 &= r2; NZ(r0);
L_805E8F2: cyc -= 2; CMP(r0, 0x0u);
L_805E8F4: cyc -= 2; if (fz) goto L_805E8FC;
L_805E8F6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805E8F8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_805E8FA: cyc -= 2; r1 |= r0; NZ(r1);
L_805E8FC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805E8FE: cyc -= 2; r0 &= r2; NZ(r0);
L_805E900: cyc -= 2; CMP(r0, 0x0u);
L_805E902: cyc -= 2; if (fz) goto L_805E90A;
L_805E904: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805E906: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805E908: cyc -= 2; r1 |= r0; NZ(r1);
L_805E90A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805E90C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E90Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4598(void)
{
    REGS();
    switch (pc) {
    case 0x805E910u: goto L_805E910;
    case 0x805E912u: goto L_805E912;
    case 0x805E914u: goto L_805E914;
    case 0x805E916u: goto L_805E916;
    case 0x805E918u: goto L_805E918;
    case 0x805E91Au: goto L_805E91A;
    case 0x805E91Cu: goto L_805E91C;
    case 0x805E91Eu: goto L_805E91E;
    case 0x805E920u: goto L_805E920;
    case 0x805E922u: goto L_805E922;
    case 0x805E924u: goto L_805E924;
    case 0x805E926u: goto L_805E926;
    case 0x805E928u: goto L_805E928;
    case 0x805E92Au: goto L_805E92A;
    case 0x805E92Cu: goto L_805E92C;
    case 0x805E92Eu: goto L_805E92E;
    case 0x805E930u: goto L_805E930;
    case 0x805E932u: goto L_805E932;
    case 0x805E934u: goto L_805E934;
    default: goto bad;
    }
L_805E910: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805E912: cyc -= 2; r1 = 0x30010A0u;
L_805E914: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805E916: cyc -= 2; ADDS(r0, r0, 0x2Fu);
L_805E918: cyc -= 2; r0 = rd8(r0 + 0);
L_805E91A: cyc -= 2; CMP(r0, 0x0u);
L_805E91C: cyc -= 2; if (fz) goto L_805E934;
L_805E91E: cyc -= 2; r1 = ldr32(r1 + 0);
L_805E920: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805E922: cyc -= 2; r0 &= r1; NZ(r0);
L_805E924: cyc -= 2; CMP(r0, 0x0u);
L_805E926: cyc -= 2; if (!fz) goto L_805E934;
L_805E928: cyc -= 2; r0 = 0xCu; NZ(r0);
L_805E92A: cyc -= 2; r1 &= r0; NZ(r1);
L_805E92C: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_805E92E: cyc -= 2; ADDS(r0, r0, 0x2Fu);
L_805E930: cyc -= 2; r14 = 0x801C934u;
L_805E932: cyc -= 2; { u32 t = r14 + 3608; r14 = 0x805E935u; pc = t & ~1u; goto out; }
L_805E934: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E936u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4599(void)
{
    REGS();
    switch (pc) {
    case 0x805E93Cu: goto L_805E93C;
    case 0x805E93Eu: goto L_805E93E;
    case 0x805E940u: goto L_805E940;
    case 0x805E942u: goto L_805E942;
    case 0x805E944u: goto L_805E944;
    case 0x805E946u: goto L_805E946;
    case 0x805E948u: goto L_805E948;
    case 0x805E94Au: goto L_805E94A;
    case 0x805E94Cu: goto L_805E94C;
    case 0x805E94Eu: goto L_805E94E;
    case 0x805E950u: goto L_805E950;
    case 0x805E952u: goto L_805E952;
    case 0x805E954u: goto L_805E954;
    case 0x805E956u: goto L_805E956;
    case 0x805E958u: goto L_805E958;
    case 0x805E95Au: goto L_805E95A;
    case 0x805E95Cu: goto L_805E95C;
    case 0x805E95Eu: goto L_805E95E;
    case 0x805E960u: goto L_805E960;
    case 0x805E962u: goto L_805E962;
    case 0x805E964u: goto L_805E964;
    case 0x805E966u: goto L_805E966;
    case 0x805E968u: goto L_805E968;
    case 0x805E96Au: goto L_805E96A;
    case 0x805E96Cu: goto L_805E96C;
    case 0x805E96Eu: goto L_805E96E;
    case 0x805E970u: goto L_805E970;
    case 0x805E972u: goto L_805E972;
    case 0x805E974u: goto L_805E974;
    case 0x805E976u: goto L_805E976;
    case 0x805E978u: goto L_805E978;
    case 0x805E97Au: goto L_805E97A;
    case 0x805E97Cu: goto L_805E97C;
    case 0x805E97Eu: goto L_805E97E;
    case 0x805E980u: goto L_805E980;
    case 0x805E982u: goto L_805E982;
    case 0x805E984u: goto L_805E984;
    case 0x805E986u: goto L_805E986;
    case 0x805E988u: goto L_805E988;
    case 0x805E98Au: goto L_805E98A;
    case 0x805E98Cu: goto L_805E98C;
    case 0x805E98Eu: goto L_805E98E;
    case 0x805E990u: goto L_805E990;
    case 0x805E992u: goto L_805E992;
    case 0x805E994u: goto L_805E994;
    case 0x805E996u: goto L_805E996;
    case 0x805E998u: goto L_805E998;
    default: goto bad;
    }
L_805E93C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805E93E: cyc -= 2; ADDS(r7, r0, 0x0u);
L_805E940: cyc -= 2; ADDS(r3, r1, 0x0u);
L_805E942: cyc -= 2; w16(r7 + 8, r3);
L_805E944: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805E946: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_805E948: cyc -= 2; r1 = rd8(r0 + 7);
L_805E94A: cyc -= 2; CMP(r1, 0x1u);
L_805E94C: cyc -= 2; if (!fc || fz) goto L_805E95E;
L_805E94E: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_805E950: cyc -= 2; CMP(r0, 0x1u);
L_805E952: cyc -= 2; if (!fz) goto L_805E95E;
L_805E954: cyc -= 2; r0 = 0x8Cu; NZ(r0);
L_805E956: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805E958: cyc -= 2; CMP(r3, r0);
L_805E95A: cyc -= 2; if (fc && !fz) goto L_805E95E;
L_805E95C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805E95E: cyc -= 2; r0 = 0x8108968u;
L_805E960: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805E962: cyc -= 2; ADDS(r1, r1, r0);
L_805E964: cyc -= 2; r2 = ldr32(r1 + 0);
L_805E966: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_805E968: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805E96A: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v >> 22; NZ(r0); }
L_805E96C: cyc -= 2; ADDS(r0, r0, r2);
L_805E96E: cyc -= 2; r4 = ldr32(r0 + 0);
L_805E970: cyc -= 2; ADDS(r2, r2, r4);
L_805E972: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805E974: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v >> 22; NZ(r0); }
L_805E976: cyc -= 2; ADDS(r0, r0, r2);
L_805E978: cyc -= 2; r4 = ldr32(r0 + 0);
L_805E97A: cyc -= 2; r0 = ldr32(r1 + 0);
L_805E97C: cyc -= 2; r1 = ldr32(r0 + 0);
L_805E97E: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_805E980: cyc -= 2; r0 = ldr32(r2 + 0);
L_805E982: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r6 = v >> 2; NZ(r6); }
L_805E984: cyc -= 2; r5 = 0x0u; NZ(r5);
L_805E986: cyc -= 2; r3 = ldr16(r7 + 8);
L_805E988: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_805E98A: cyc -= 2; CMP(r0, r1);
L_805E98C: cyc -= 2; if (fc) goto L_805E996;
L_805E98E: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805E990: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_805E992: cyc -= 2; CMP(r0, r6);
L_805E994: cyc -= 2; if (!fc) { pc = 0x805E9A0u; goto out; }
L_805E996: cyc -= 2; r5 = 0x1u; NZ(r5);
L_805E998: cyc -= 2; { pc = 0x805E9AAu; goto out; }
    pc = 0x805E99Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4600(void)
{
    REGS();
    switch (pc) {
    case 0x805E9A0u: goto L_805E9A0;
    case 0x805E9A2u: goto L_805E9A2;
    case 0x805E9A4u: goto L_805E9A4;
    case 0x805E9A6u: goto L_805E9A6;
    case 0x805E9A8u: goto L_805E9A8;
    case 0x805E9AAu: goto L_805E9AA;
    case 0x805E9ACu: goto L_805E9AC;
    case 0x805E9AEu: goto L_805E9AE;
    case 0x805E9B0u: goto L_805E9B0;
    case 0x805E9B2u: goto L_805E9B2;
    case 0x805E9B4u: goto L_805E9B4;
    case 0x805E9B6u: goto L_805E9B6;
    case 0x805E9B8u: goto L_805E9B8;
    case 0x805E9BAu: goto L_805E9BA;
    case 0x805E9BCu: goto L_805E9BC;
    case 0x805E9BEu: goto L_805E9BE;
    case 0x805E9C0u: goto L_805E9C0;
    default: goto bad;
    }
L_805E9A0: cyc -= 2; ADDS(r0, r2, r4);
L_805E9A2: cyc -= 2; r0 = rd8(r0 + 0);
L_805E9A4: cyc -= 2; CMP(r0, 0x0u);
L_805E9A6: cyc -= 2; if (!fz) goto L_805E9AA;
L_805E9A8: cyc -= 2; r5 = 0x2u; NZ(r5);
L_805E9AA: cyc -= 2; CMP(r5, 0x2u);
L_805E9AC: cyc -= 2; if (fc && !fz) goto L_805E9B6;
L_805E9AE: cyc -= 2; CMP(r5, 0x1u);
L_805E9B0: cyc -= 2; if (!fc) goto L_805E9B6;
L_805E9B2: cyc -= 2; r2 = 0x8108998u;
L_805E9B4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_805E9B6: cyc -= 2; ADDS(r2, r2, r4);
L_805E9B8: cyc -= 2; ADDS(r0, r7, 0x0u);
L_805E9BA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_805E9BC: cyc -= 2; r14 = 0x805E9C0u;
L_805E9BE: cyc -= 2; { u32 t = r14 + 8; r14 = 0x805E9C1u; pc = t & ~1u; goto out; }
L_805E9C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E9C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4601(void)
{
    REGS();
    switch (pc) {
    case 0x805E9C8u: goto L_805E9C8;
    case 0x805E9CAu: goto L_805E9CA;
    case 0x805E9CCu: goto L_805E9CC;
    case 0x805E9CEu: goto L_805E9CE;
    case 0x805E9D0u: goto L_805E9D0;
    case 0x805E9D2u: goto L_805E9D2;
    case 0x805E9D4u: goto L_805E9D4;
    case 0x805E9D6u: goto L_805E9D6;
    case 0x805E9D8u: goto L_805E9D8;
    case 0x805E9DAu: goto L_805E9DA;
    case 0x805E9DCu: goto L_805E9DC;
    case 0x805E9DEu: goto L_805E9DE;
    case 0x805E9E0u: goto L_805E9E0;
    case 0x805E9E2u: goto L_805E9E2;
    case 0x805E9E4u: goto L_805E9E4;
    case 0x805E9E6u: goto L_805E9E6;
    case 0x805E9E8u: goto L_805E9E8;
    case 0x805E9EAu: goto L_805E9EA;
    case 0x805E9ECu: goto L_805E9EC;
    case 0x805E9EEu: goto L_805E9EE;
    case 0x805E9F0u: goto L_805E9F0;
    case 0x805E9F2u: goto L_805E9F2;
    case 0x805E9F4u: goto L_805E9F4;
    case 0x805E9F6u: goto L_805E9F6;
    case 0x805E9F8u: goto L_805E9F8;
    case 0x805E9FAu: goto L_805E9FA;
    case 0x805E9FCu: goto L_805E9FC;
    case 0x805E9FEu: goto L_805E9FE;
    case 0x805EA00u: goto L_805EA00;
    case 0x805EA02u: goto L_805EA02;
    case 0x805EA04u: goto L_805EA04;
    case 0x805EA06u: goto L_805EA06;
    case 0x805EA08u: goto L_805EA08;
    case 0x805EA0Au: goto L_805EA0A;
    case 0x805EA0Cu: goto L_805EA0C;
    case 0x805EA0Eu: goto L_805EA0E;
    case 0x805EA10u: goto L_805EA10;
    case 0x805EA12u: goto L_805EA12;
    default: goto bad;
    }
L_805E9C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805E9CA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805E9CC: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805E9CE: cyc -= 2; r2 = rd8(r3 + 0);
L_805E9D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805E9D2: cyc -= 2; r0 &= r2; NZ(r0);
L_805E9D4: cyc -= 2; CMP(r0, 0x0u);
L_805E9D6: cyc -= 2; if (fz) goto L_805E9F8;
L_805E9D8: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r1 = v << 27; NZ(r1); }
L_805E9DA: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_805E9DC: cyc -= 2; CMP(r0, 0x6u);
L_805E9DE: cyc -= 2; if (!fc || fz) goto L_805E9E4;
L_805E9E0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E9E2: cyc -= 2; goto L_805EA12;
L_805E9E4: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_805E9E6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805E9E8: cyc -= 2; r1 = 0xFu; NZ(r1);
L_805E9EA: cyc -= 2; r0 &= r1; NZ(r0);
L_805E9EC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805E9EE: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_805E9F0: cyc -= 2; SUBS(r1, 0u, r1);
L_805E9F2: cyc -= 2; r1 &= r2; NZ(r1);
L_805E9F4: cyc -= 2; r1 |= r0; NZ(r1);
L_805E9F6: cyc -= 2; w8(r3 + 0, r1);
L_805E9F8: cyc -= 2; r0 = rd8(r3 + 0);
L_805E9FA: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v << 27; NZ(r0); }
L_805E9FC: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_805E9FE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805EA00: cyc -= 2; ADDS(r1, r3, 0x0u);
L_805EA02: cyc -= 2; ADDS(r1, r1, 0x10u);
L_805EA04: cyc -= 2; ADDS(r1, r1, r0);
L_805EA06: cyc -= 2; w32(r1 + 0, r4);
L_805EA08: cyc -= 2; r0 = rd8(r3 + 0);
L_805EA0A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805EA0C: cyc -= 2; r0 |= r1; NZ(r0);
L_805EA0E: cyc -= 2; w8(r3 + 0, r0);
L_805EA10: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805EA12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805EA14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4602(void)
{
    REGS();
    switch (pc) {
    case 0x805EA14u: goto L_805EA14;
    case 0x805EA16u: goto L_805EA16;
    case 0x805EA18u: goto L_805EA18;
    case 0x805EA1Au: goto L_805EA1A;
    case 0x805EA1Cu: goto L_805EA1C;
    case 0x805EA1Eu: goto L_805EA1E;
    case 0x805EA20u: goto L_805EA20;
    case 0x805EA22u: goto L_805EA22;
    case 0x805EA24u: goto L_805EA24;
    case 0x805EA26u: goto L_805EA26;
    case 0x805EA28u: goto L_805EA28;
    case 0x805EA2Au: goto L_805EA2A;
    case 0x805EA2Cu: goto L_805EA2C;
    case 0x805EA2Eu: goto L_805EA2E;
    case 0x805EA30u: goto L_805EA30;
    case 0x805EA32u: goto L_805EA32;
    case 0x805EA34u: goto L_805EA34;
    case 0x805EA36u: goto L_805EA36;
    case 0x805EA38u: goto L_805EA38;
    default: goto bad;
    }
L_805EA14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805EA16: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805EA18: cyc -= 2; r1 = rd8(r2 + 0);
L_805EA1A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805EA1C: cyc -= 2; r0 &= r1; NZ(r0);
L_805EA1E: cyc -= 2; CMP(r0, 0x0u);
L_805EA20: cyc -= 2; if (fz) goto L_805EA36;
L_805EA22: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r0 = v << 27; NZ(r0); }
L_805EA24: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_805EA26: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805EA28: cyc -= 2; ADDS(r2, r2, 0x10u);
L_805EA2A: cyc -= 2; ADDS(r2, r2, r0);
L_805EA2C: cyc -= 2; r1 = ldr32(r2 + 0);
L_805EA2E: cyc -= 2; r0 = rd8(r1 + 0);
L_805EA30: cyc -= 2; ADDS(r1, r1, 0x1u);
L_805EA32: cyc -= 2; w32(r2 + 0, r1);
L_805EA34: cyc -= 2; goto L_805EA38;
L_805EA36: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805EA38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805EA3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4603(void)
{
    REGS();
    switch (pc) {
    case 0x805EA3Cu: goto L_805EA3C;
    case 0x805EA3Eu: goto L_805EA3E;
    case 0x805EA40u: goto L_805EA40;
    case 0x805EA42u: goto L_805EA42;
    case 0x805EA44u: goto L_805EA44;
    case 0x805EA46u: goto L_805EA46;
    case 0x805EA48u: goto L_805EA48;
    case 0x805EA4Au: goto L_805EA4A;
    case 0x805EA4Cu: goto L_805EA4C;
    case 0x805EA4Eu: goto L_805EA4E;
    case 0x805EA50u: goto L_805EA50;
    case 0x805EA52u: goto L_805EA52;
    case 0x805EA54u: goto L_805EA54;
    case 0x805EA56u: goto L_805EA56;
    case 0x805EA58u: goto L_805EA58;
    case 0x805EA5Au: goto L_805EA5A;
    case 0x805EA5Cu: goto L_805EA5C;
    case 0x805EA5Eu: goto L_805EA5E;
    case 0x805EA60u: goto L_805EA60;
    case 0x805EA62u: goto L_805EA62;
    case 0x805EA64u: goto L_805EA64;
    case 0x805EA66u: goto L_805EA66;
    case 0x805EA68u: goto L_805EA68;
    case 0x805EA6Au: goto L_805EA6A;
    case 0x805EA6Cu: goto L_805EA6C;
    case 0x805EA6Eu: goto L_805EA6E;
    default: goto bad;
    }
L_805EA3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805EA3E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805EA40: cyc -= 2; r2 = rd8(r3 + 0);
L_805EA42: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r1 = v << 27; NZ(r1); }
L_805EA44: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r4 = v >> 28; NZ(r4); }
L_805EA46: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_805EA48: cyc -= 2; r0 &= r2; NZ(r0);
L_805EA4A: cyc -= 2; CMP(r0, 0x0u);
L_805EA4C: cyc -= 2; if (fz) goto L_805EA64;
L_805EA4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805EA50: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805EA52: cyc -= 2; r1 = 0xFu; NZ(r1);
L_805EA54: cyc -= 2; r0 &= r1; NZ(r0);
L_805EA56: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805EA58: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_805EA5A: cyc -= 2; SUBS(r1, 0u, r1);
L_805EA5C: cyc -= 2; r1 &= r2; NZ(r1);
L_805EA5E: cyc -= 2; r1 |= r0; NZ(r1);
L_805EA60: cyc -= 2; w8(r3 + 0, r1);
L_805EA62: cyc -= 2; goto L_805EA6C;
L_805EA64: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805EA66: cyc -= 2; SUBS(r0, 0u, r0);
L_805EA68: cyc -= 2; r0 &= r2; NZ(r0);
L_805EA6A: cyc -= 2; w8(r3 + 0, r0);
L_805EA6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805EA6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805EA70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4604(void)
{
    REGS();
    switch (pc) {
    case 0x805EA70u: goto L_805EA70;
    case 0x805EA72u: goto L_805EA72;
    case 0x805EA74u: goto L_805EA74;
    case 0x805EA76u: goto L_805EA76;
    case 0x805EA78u: goto L_805EA78;
    case 0x805EA7Au: goto L_805EA7A;
    case 0x805EA7Cu: goto L_805EA7C;
    case 0x805EA7Eu: goto L_805EA7E;
    case 0x805EA80u: goto L_805EA80;
    case 0x805EA82u: goto L_805EA82;
    case 0x805EA84u: goto L_805EA84;
    case 0x805EA86u: goto L_805EA86;
    case 0x805EA88u: goto L_805EA88;
    case 0x805EA8Au: goto L_805EA8A;
    case 0x805EA8Cu: goto L_805EA8C;
    case 0x805EA8Eu: goto L_805EA8E;
    default: goto bad;
    }
L_805EA70: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805EA72: cyc -= 2; ADDS(r6, r0, 0x0u);
L_805EA74: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EA76: cyc -= 2; r14 = 0x805DA7Au;
L_805EA78: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x805EA7Bu; pc = t & ~1u; goto out; }
L_805EA7A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805EA7C: cyc -= 2; w8(r6 + 1, r5);
L_805EA7E: cyc -= 2; r7 = 0x0u; NZ(r7);
L_805EA80: cyc -= 2; CMP(r5, 0xFu);
L_805EA82: cyc -= 2; if (!fc || fz) goto L_805EA86;
L_805EA84: cyc -= 2; { pc = 0x805ECB4u; goto out; }
L_805EA86: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805EA88: cyc -= 2; r1 = 0x805EA94u;
L_805EA8A: cyc -= 2; ADDS(r0, r0, r1);
L_805EA8C: cyc -= 2; r0 = ldr32(r0 + 0);
L_805EA8E: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x805EA90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4605(void)
{
    REGS();
    switch (pc) {
    case 0x805EAD4u: goto L_805EAD4;
    case 0x805EAD6u: goto L_805EAD6;
    case 0x805EAD8u: goto L_805EAD8;
    case 0x805EADAu: goto L_805EADA;
    case 0x805EADCu: goto L_805EADC;
    case 0x805EADEu: goto L_805EADE;
    case 0x805EAE0u: goto L_805EAE0;
    case 0x805EAE2u: goto L_805EAE2;
    case 0x805EAE4u: goto L_805EAE4;
    case 0x805EAE6u: goto L_805EAE6;
    case 0x805EAE8u: goto L_805EAE8;
    case 0x805EAEAu: goto L_805EAEA;
    case 0x805EAECu: goto L_805EAEC;
    case 0x805EAEEu: goto L_805EAEE;
    case 0x805EAF0u: goto L_805EAF0;
    case 0x805EAF2u: goto L_805EAF2;
    case 0x805EAF4u: goto L_805EAF4;
    case 0x805EAF6u: goto L_805EAF6;
    case 0x805EAF8u: goto L_805EAF8;
    case 0x805EAFAu: goto L_805EAFA;
    case 0x805EAFCu: goto L_805EAFC;
    case 0x805EAFEu: goto L_805EAFE;
    case 0x805EB00u: goto L_805EB00;
    case 0x805EB02u: goto L_805EB02;
    case 0x805EB04u: goto L_805EB04;
    case 0x805EB06u: goto L_805EB06;
    case 0x805EB08u: goto L_805EB08;
    case 0x805EB0Au: goto L_805EB0A;
    case 0x805EB0Cu: goto L_805EB0C;
    case 0x805EB0Eu: goto L_805EB0E;
    case 0x805EB10u: goto L_805EB10;
    case 0x805EB12u: goto L_805EB12;
    case 0x805EB14u: goto L_805EB14;
    case 0x805EB16u: goto L_805EB16;
    case 0x805EB18u: goto L_805EB18;
    case 0x805EB1Au: goto L_805EB1A;
    case 0x805EB1Cu: goto L_805EB1C;
    case 0x805EB1Eu: goto L_805EB1E;
    case 0x805EB20u: goto L_805EB20;
    case 0x805EB22u: goto L_805EB22;
    case 0x805EB24u: goto L_805EB24;
    case 0x805EB26u: goto L_805EB26;
    case 0x805EB28u: goto L_805EB28;
    case 0x805EB2Au: goto L_805EB2A;
    case 0x805EB2Cu: goto L_805EB2C;
    default: goto bad;
    }
L_805EAD4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EAD6: cyc -= 2; r14 = 0x805DADAu;
L_805EAD8: cyc -= 2; { u32 t = r14 + 3938; r14 = 0x805EADBu; pc = t & ~1u; goto out; }
L_805EADA: cyc -= 2; ADDS(r7, r0, 0x0u);
L_805EADC: cyc -= 2; r5 = 0x0u; NZ(r5);
L_805EADE: cyc -= 2; { pc = 0x805ECBAu; goto out; }
L_805EAE0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EAE2: cyc -= 2; r14 = 0x805DAE6u;
L_805EAE4: cyc -= 2; { u32 t = r14 + 3886; r14 = 0x805EAE7u; pc = t & ~1u; goto out; }
L_805EAE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805EAE8: cyc -= 2; w16(r6 + 2, r4);
L_805EAEA: cyc -= 2; r5 = 0x6u; NZ(r5);
L_805EAEC: cyc -= 2; CMP(r4, 0xAu);
L_805EAEE: cyc -= 2; if (!fc || fz) goto L_805EAF2;
L_805EAF0: cyc -= 2; { pc = 0x805ECBAu; goto out; }
L_805EAF2: cyc -= 2; r5 = 0x5u; NZ(r5);
L_805EAF4: cyc -= 2; { pc = 0x805ECBAu; goto out; }
L_805EAF6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EAF8: cyc -= 2; r14 = 0x805DAFCu;
L_805EAFA: cyc -= 2; { u32 t = r14 + 3864; r14 = 0x805EAFDu; pc = t & ~1u; goto out; }
L_805EAFC: cyc -= 2; w16(r6 + 2, r0);
L_805EAFE: cyc -= 2; r5 = 0x7u; NZ(r5);
L_805EB00: cyc -= 2; { pc = 0x805ECBAu; goto out; }
L_805EB02: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EB04: cyc -= 2; r14 = 0x805DB08u;
L_805EB06: cyc -= 2; { u32 t = r14 + 3852; r14 = 0x805EB09u; pc = t & ~1u; goto out; }
L_805EB08: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_805EB0A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EB0C: cyc -= 2; r14 = 0x805DB10u;
L_805EB0E: cyc -= 2; { u32 t = r14 + 3844; r14 = 0x805EB11u; pc = t & ~1u; goto out; }
L_805EB10: cyc -= 2; ADDS(r4, r4, r0);
L_805EB12: cyc -= 2; w16(r6 + 2, r4);
L_805EB14: cyc -= 2; r5 = 0x8u; NZ(r5);
L_805EB16: cyc -= 2; { pc = 0x805ECBAu; goto out; }
L_805EB18: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805EB1A: cyc -= 2; r14 = 0x805DB1Eu;
L_805EB1C: cyc -= 2; { u32 t = r14 + 3830; r14 = 0x805EB1Fu; pc = t & ~1u; goto out; }
L_805EB1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805EB20: cyc -= 2; CMP(r4, 0x15u);
L_805EB22: cyc -= 2; if (fc && !fz) { pc = 0x805EBB4u; goto out; }
L_805EB24: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805EB26: cyc -= 2; r1 = 0x805EB34u;
L_805EB28: cyc -= 2; ADDS(r0, r0, r1);
L_805EB2A: cyc -= 2; r0 = ldr32(r0 + 0);
L_805EB2C: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x805EB2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

