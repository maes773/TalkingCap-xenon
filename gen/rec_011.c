#include "rec.h"

void rec_2772(void)
{
    REGS();
    switch (pc) {
    case 0x8049B10u: goto L_8049B10;
    case 0x8049B12u: goto L_8049B12;
    case 0x8049B14u: goto L_8049B14;
    case 0x8049B16u: goto L_8049B16;
    case 0x8049B18u: goto L_8049B18;
    case 0x8049B1Au: goto L_8049B1A;
    case 0x8049B1Cu: goto L_8049B1C;
    case 0x8049B1Eu: goto L_8049B1E;
    case 0x8049B20u: goto L_8049B20;
    case 0x8049B22u: goto L_8049B22;
    case 0x8049B24u: goto L_8049B24;
    case 0x8049B26u: goto L_8049B26;
    case 0x8049B28u: goto L_8049B28;
    default: goto bad;
    }
L_8049B10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8049B12: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8049B14: cyc -= 2; r0 = 0x20000B0u;
L_8049B16: cyc -= 2; r0 = ldr32(r0 + 0);
L_8049B18: cyc -= 2; CMP(r0, 0x0u);
L_8049B1A: cyc -= 2; if (!fz) goto L_8049B28;
L_8049B1C: cyc -= 2; r1 = 0x80D3314u;
L_8049B1E: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8049B20: cyc -= 2; ADDS(r0, r0, r1);
L_8049B22: cyc -= 2; r0 = ldr32(r0 + 0);
L_8049B24: cyc -= 2; r14 = 0x8000B28u;
L_8049B26: cyc -= 2; { u32 t = r14 + 1042; r14 = 0x8049B29u; pc = t & ~1u; goto out; }
L_8049B28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049B2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2773(void)
{
    REGS();
    switch (pc) {
    case 0x8049B34u: goto L_8049B34;
    case 0x8049B36u: goto L_8049B36;
    case 0x8049B38u: goto L_8049B38;
    case 0x8049B3Au: goto L_8049B3A;
    case 0x8049B3Cu: goto L_8049B3C;
    case 0x8049B3Eu: goto L_8049B3E;
    case 0x8049B40u: goto L_8049B40;
    case 0x8049B42u: goto L_8049B42;
    case 0x8049B44u: goto L_8049B44;
    case 0x8049B46u: goto L_8049B46;
    case 0x8049B48u: goto L_8049B48;
    case 0x8049B4Au: goto L_8049B4A;
    case 0x8049B4Cu: goto L_8049B4C;
    case 0x8049B4Eu: goto L_8049B4E;
    case 0x8049B50u: goto L_8049B50;
    case 0x8049B52u: goto L_8049B52;
    default: goto bad;
    }
L_8049B34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8049B36: cyc -= 2; r1 = 0x3003F80u;
L_8049B38: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8049B3A: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_8049B3C: cyc -= 2; r0 = rd8(r0 + 0);
L_8049B3E: cyc -= 2; CMP(r0, 0x0u);
L_8049B40: cyc -= 2; if (!fz) { pc = 0x8049B64u; goto out; }
L_8049B42: cyc -= 2; r0 = ldr32(r1 + 48);
L_8049B44: cyc -= 2; r1 = 0x22189B75u;
L_8049B46: cyc -= 2; r0 &= r1; NZ(r0);
L_8049B48: cyc -= 2; CMP(r0, 0x0u);
L_8049B4A: cyc -= 2; if (!fz) { pc = 0x8049B64u; goto out; }
L_8049B4C: cyc -= 2; r1 = 0x20000B0u;
L_8049B4E: cyc -= 2; r0 = 0x3001160u;
L_8049B50: cyc -= 2; w32(r1 + 0, r0);
L_8049B52: cyc -= 2; { pc = 0x8049B66u; goto out; }
    pc = 0x8049B54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2774(void)
{
    REGS();
    switch (pc) {
    case 0x8049B64u: goto L_8049B64;
    case 0x8049B66u: goto L_8049B66;
    case 0x8049B68u: goto L_8049B68;
    case 0x8049B6Au: goto L_8049B6A;
    case 0x8049B6Cu: goto L_8049B6C;
    case 0x8049B6Eu: goto L_8049B6E;
    case 0x8049B70u: goto L_8049B70;
    case 0x8049B72u: goto L_8049B72;
    case 0x8049B74u: goto L_8049B74;
    case 0x8049B76u: goto L_8049B76;
    case 0x8049B78u: goto L_8049B78;
    case 0x8049B7Au: goto L_8049B7A;
    case 0x8049B7Cu: goto L_8049B7C;
    case 0x8049B7Eu: goto L_8049B7E;
    case 0x8049B80u: goto L_8049B80;
    case 0x8049B82u: goto L_8049B82;
    case 0x8049B84u: goto L_8049B84;
    case 0x8049B86u: goto L_8049B86;
    default: goto bad;
    }
L_8049B64: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049B66: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8049B68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8049B6A: cyc -= 2; r1 = 0x3003F80u;
L_8049B6C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8049B6E: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_8049B70: cyc -= 2; r0 = rd8(r0 + 0);
L_8049B72: cyc -= 2; CMP(r0, 0x0u);
L_8049B74: cyc -= 2; if (!fz) { pc = 0x8049B98u; goto out; }
L_8049B76: cyc -= 2; r0 = ldr32(r1 + 48);
L_8049B78: cyc -= 2; r1 = 0x22189BF5u;
L_8049B7A: cyc -= 2; r0 &= r1; NZ(r0);
L_8049B7C: cyc -= 2; CMP(r0, 0x0u);
L_8049B7E: cyc -= 2; if (!fz) { pc = 0x8049B98u; goto out; }
L_8049B80: cyc -= 2; r1 = 0x20000B0u;
L_8049B82: cyc -= 2; r0 = 0x3001160u;
L_8049B84: cyc -= 2; w32(r1 + 0, r0);
L_8049B86: cyc -= 2; { pc = 0x8049B9Au; goto out; }
    pc = 0x8049B88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2775(void)
{
    REGS();
    switch (pc) {
    case 0x8049B98u: goto L_8049B98;
    case 0x8049B9Au: goto L_8049B9A;
    case 0x8049B9Cu: goto L_8049B9C;
    case 0x8049B9Eu: goto L_8049B9E;
    case 0x8049BA0u: goto L_8049BA0;
    case 0x8049BA2u: goto L_8049BA2;
    case 0x8049BA4u: goto L_8049BA4;
    case 0x8049BA6u: goto L_8049BA6;
    case 0x8049BA8u: goto L_8049BA8;
    case 0x8049BAAu: goto L_8049BAA;
    case 0x8049BACu: goto L_8049BAC;
    case 0x8049BAEu: goto L_8049BAE;
    case 0x8049BB0u: goto L_8049BB0;
    case 0x8049BB2u: goto L_8049BB2;
    case 0x8049BB4u: goto L_8049BB4;
    case 0x8049BB6u: goto L_8049BB6;
    default: goto bad;
    }
L_8049B98: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049B9A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8049B9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8049B9E: cyc -= 2; r1 = 0x3003F80u;
L_8049BA0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8049BA2: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_8049BA4: cyc -= 2; r0 = rd8(r0 + 0);
L_8049BA6: cyc -= 2; CMP(r0, 0x0u);
L_8049BA8: cyc -= 2; if (!fz) goto L_8049BB4;
L_8049BAA: cyc -= 2; r0 = ldr32(r1 + 48);
L_8049BAC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8049BAE: cyc -= 2; r0 &= r1; NZ(r0);
L_8049BB0: cyc -= 2; CMP(r0, 0x0u);
L_8049BB2: cyc -= 2; if (!fz) { pc = 0x8049BBCu; goto out; }
L_8049BB4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049BB6: cyc -= 2; { pc = 0x8049BC2u; goto out; }
    pc = 0x8049BB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2776(void)
{
    REGS();
    switch (pc) {
    case 0x8049BBCu: goto L_8049BBC;
    case 0x8049BBEu: goto L_8049BBE;
    case 0x8049BC0u: goto L_8049BC0;
    case 0x8049BC2u: goto L_8049BC2;
    default: goto bad;
    }
L_8049BBC: cyc -= 2; r1 = 0x20000B0u;
L_8049BBE: cyc -= 2; r0 = 0x3001160u;
L_8049BC0: cyc -= 2; w32(r1 + 0, r0);
L_8049BC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049BC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2777(void)
{
    REGS();
    switch (pc) {
    case 0x8049BCCu: goto L_8049BCC;
    case 0x8049BCEu: goto L_8049BCE;
    case 0x8049BD0u: goto L_8049BD0;
    case 0x8049BD2u: goto L_8049BD2;
    case 0x8049BD4u: goto L_8049BD4;
    case 0x8049BD6u: goto L_8049BD6;
    case 0x8049BD8u: goto L_8049BD8;
    case 0x8049BDAu: goto L_8049BDA;
    case 0x8049BDCu: goto L_8049BDC;
    case 0x8049BDEu: goto L_8049BDE;
    case 0x8049BE0u: goto L_8049BE0;
    case 0x8049BE2u: goto L_8049BE2;
    case 0x8049BE4u: goto L_8049BE4;
    case 0x8049BE6u: goto L_8049BE6;
    case 0x8049BE8u: goto L_8049BE8;
    case 0x8049BEAu: goto L_8049BEA;
    default: goto bad;
    }
L_8049BCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8049BCE: cyc -= 2; r1 = 0x3003F80u;
L_8049BD0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8049BD2: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_8049BD4: cyc -= 2; r0 = rd8(r0 + 0);
L_8049BD6: cyc -= 2; CMP(r0, 0x0u);
L_8049BD8: cyc -= 2; if (!fz) { pc = 0x8049BFCu; goto out; }
L_8049BDA: cyc -= 2; r0 = ldr32(r1 + 48);
L_8049BDC: cyc -= 2; r1 = 0x80190u;
L_8049BDE: cyc -= 2; r0 &= r1; NZ(r0);
L_8049BE0: cyc -= 2; CMP(r0, 0x0u);
L_8049BE2: cyc -= 2; if (!fz) { pc = 0x8049BFCu; goto out; }
L_8049BE4: cyc -= 2; r1 = 0x20000B0u;
L_8049BE6: cyc -= 2; r0 = 0x3001160u;
L_8049BE8: cyc -= 2; w32(r1 + 0, r0);
L_8049BEA: cyc -= 2; { pc = 0x8049BFEu; goto out; }
    pc = 0x8049BECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2778(void)
{
    REGS();
    switch (pc) {
    case 0x8049BFCu: goto L_8049BFC;
    case 0x8049BFEu: goto L_8049BFE;
    case 0x8049C00u: goto L_8049C00;
    case 0x8049C02u: goto L_8049C02;
    case 0x8049C04u: goto L_8049C04;
    case 0x8049C06u: goto L_8049C06;
    case 0x8049C08u: goto L_8049C08;
    case 0x8049C0Au: goto L_8049C0A;
    case 0x8049C0Cu: goto L_8049C0C;
    case 0x8049C0Eu: goto L_8049C0E;
    case 0x8049C10u: goto L_8049C10;
    case 0x8049C12u: goto L_8049C12;
    case 0x8049C14u: goto L_8049C14;
    case 0x8049C16u: goto L_8049C16;
    case 0x8049C18u: goto L_8049C18;
    case 0x8049C1Au: goto L_8049C1A;
    case 0x8049C1Cu: goto L_8049C1C;
    case 0x8049C1Eu: goto L_8049C1E;
    case 0x8049C20u: goto L_8049C20;
    case 0x8049C22u: goto L_8049C22;
    case 0x8049C24u: goto L_8049C24;
    case 0x8049C26u: goto L_8049C26;
    case 0x8049C28u: goto L_8049C28;
    case 0x8049C2Au: goto L_8049C2A;
    case 0x8049C2Cu: goto L_8049C2C;
    case 0x8049C2Eu: goto L_8049C2E;
    case 0x8049C30u: goto L_8049C30;
    case 0x8049C32u: goto L_8049C32;
    case 0x8049C34u: goto L_8049C34;
    case 0x8049C36u: goto L_8049C36;
    default: goto bad;
    }
L_8049BFC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049BFE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8049C00: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8049C02: cyc -= 2; r12 = r0;
L_8049C04: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8049C06: cyc -= 2; r1 = r12;
L_8049C08: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_8049C0A: cyc -= 2; r2 = rd8(r1 + 0);
L_8049C0C: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8049C0E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8049C10: cyc -= 2; ADDS(r2, r2, r0);
L_8049C12: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8049C14: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_8049C16: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8049C18: cyc -= 2; r0 = r12;
L_8049C1A: cyc -= 2; ADDS(r0, r0, 0x6Fu);
L_8049C1C: cyc -= 2; r3 = rd8(r0 + 0);
L_8049C1E: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_8049C20: cyc -= 2; r1 = ldr16(r1 + 0);
L_8049C22: cyc -= 2; ADDS(r3, r3, r1);
L_8049C24: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8049C26: cyc -= 2; { u32 v = r3; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
L_8049C28: cyc -= 2; r1 = r12;
L_8049C2A: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_8049C2C: cyc -= 2; r0 = ldrsh(r1 + r4);
L_8049C2E: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8049C30: cyc -= 2; r1 = ldrsh(r1 + r5);
L_8049C32: cyc -= 2; r14 = 0x8003C36u;
L_8049C34: cyc -= 2; { u32 t = r14 + 2614; r14 = 0x8049C37u; pc = t & ~1u; goto out; }
L_8049C36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049C38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2779(void)
{
    REGS();
    switch (pc) {
    case 0x8049C38u: goto L_8049C38;
    case 0x8049C3Au: goto L_8049C3A;
    case 0x8049C3Cu: goto L_8049C3C;
    case 0x8049C3Eu: goto L_8049C3E;
    case 0x8049C40u: goto L_8049C40;
    case 0x8049C42u: goto L_8049C42;
    case 0x8049C44u: goto L_8049C44;
    case 0x8049C46u: goto L_8049C46;
    case 0x8049C48u: goto L_8049C48;
    case 0x8049C4Au: goto L_8049C4A;
    case 0x8049C4Cu: goto L_8049C4C;
    case 0x8049C4Eu: goto L_8049C4E;
    case 0x8049C50u: goto L_8049C50;
    case 0x8049C52u: goto L_8049C52;
    case 0x8049C54u: goto L_8049C54;
    case 0x8049C56u: goto L_8049C56;
    case 0x8049C58u: goto L_8049C58;
    case 0x8049C5Au: goto L_8049C5A;
    case 0x8049C5Cu: goto L_8049C5C;
    case 0x8049C5Eu: goto L_8049C5E;
    case 0x8049C60u: goto L_8049C60;
    case 0x8049C62u: goto L_8049C62;
    case 0x8049C64u: goto L_8049C64;
    case 0x8049C66u: goto L_8049C66;
    case 0x8049C68u: goto L_8049C68;
    case 0x8049C6Au: goto L_8049C6A;
    case 0x8049C6Cu: goto L_8049C6C;
    case 0x8049C6Eu: goto L_8049C6E;
    case 0x8049C70u: goto L_8049C70;
    case 0x8049C72u: goto L_8049C72;
    case 0x8049C74u: goto L_8049C74;
    case 0x8049C76u: goto L_8049C76;
    case 0x8049C78u: goto L_8049C78;
    case 0x8049C7Au: goto L_8049C7A;
    case 0x8049C7Cu: goto L_8049C7C;
    default: goto bad;
    }
L_8049C38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8049C3A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8049C3C: cyc -= 2; ADDS(r3, r1, 0x0u);
L_8049C3E: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8049C40: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8049C42: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8049C44: cyc -= 2; r2 = rd8(r0 + 0);
L_8049C46: cyc -= 2; r0 = rd8(r1 + 0);
L_8049C48: cyc -= 2; r0 &= r2; NZ(r0);
L_8049C4A: cyc -= 2; CMP(r0, 0x0u);
L_8049C4C: cyc -= 2; if (fz) goto L_8049C7A;
L_8049C4E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8049C50: cyc -= 2; r2 = ldrsh(r3 + r0);
L_8049C52: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8049C54: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8049C56: cyc -= 2; SUBS(r2, r2, r0);
L_8049C58: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8049C5A: cyc -= 2; r1 = ldrsh(r3 + r0);
L_8049C5C: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8049C5E: cyc -= 2; r0 = ldrsh(r4 + r3);
L_8049C60: cyc -= 2; SUBS(r1, r1, r0);
L_8049C62: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8049C64: cyc -= 2; r3 *= r5; NZ(r3); cyc -= 3;
L_8049C66: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8049C68: cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
L_8049C6A: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8049C6C: cyc -= 2; r2 *= r1; NZ(r2); cyc -= 3;
L_8049C6E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8049C70: cyc -= 2; ADDS(r0, r0, r1);
L_8049C72: cyc -= 2; CMP(r3, r0);
L_8049C74: cyc -= 2; if (fn != fv) goto L_8049C7A;
L_8049C76: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8049C78: cyc -= 2; goto L_8049C7C;
L_8049C7A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049C7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049C7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2780(void)
{
    REGS();
    switch (pc) {
    case 0x8049C80u: goto L_8049C80;
    case 0x8049C82u: goto L_8049C82;
    case 0x8049C84u: goto L_8049C84;
    case 0x8049C86u: goto L_8049C86;
    case 0x8049C88u: goto L_8049C88;
    case 0x8049C8Au: goto L_8049C8A;
    case 0x8049C8Cu: goto L_8049C8C;
    case 0x8049C8Eu: goto L_8049C8E;
    case 0x8049C90u: goto L_8049C90;
    case 0x8049C92u: goto L_8049C92;
    case 0x8049C94u: goto L_8049C94;
    case 0x8049C96u: goto L_8049C96;
    case 0x8049C98u: goto L_8049C98;
    case 0x8049C9Au: goto L_8049C9A;
    case 0x8049C9Cu: goto L_8049C9C;
    case 0x8049C9Eu: goto L_8049C9E;
    case 0x8049CA0u: goto L_8049CA0;
    case 0x8049CA2u: goto L_8049CA2;
    case 0x8049CA4u: goto L_8049CA4;
    case 0x8049CA6u: goto L_8049CA6;
    case 0x8049CA8u: goto L_8049CA8;
    case 0x8049CAAu: goto L_8049CAA;
    case 0x8049CACu: goto L_8049CAC;
    case 0x8049CAEu: goto L_8049CAE;
    case 0x8049CB0u: goto L_8049CB0;
    case 0x8049CB2u: goto L_8049CB2;
    case 0x8049CB4u: goto L_8049CB4;
    case 0x8049CB6u: goto L_8049CB6;
    case 0x8049CB8u: goto L_8049CB8;
    case 0x8049CBAu: goto L_8049CBA;
    default: goto bad;
    }
L_8049C80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8049C82: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8049C84: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8049C86: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8049C88: cyc -= 2; r14 = 0x8048C8Cu;
L_8049C8A: cyc -= 2; { u32 t = r14 + 3716; r14 = 0x8049C8Du; pc = t & ~1u; goto out; }
L_8049C8C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8049C8E: cyc -= 2; CMP(r1, 0x0u);
L_8049C90: cyc -= 2; if (fz) goto L_8049C9C;
L_8049C92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049C94: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8049C96: cyc -= 2; r14 = 0x8048C9Au;
L_8049C98: cyc -= 2; { u32 t = r14 + 3998; r14 = 0x8049C9Bu; pc = t & ~1u; goto out; }
L_8049C9A: cyc -= 2; goto L_8049C9E;
L_8049C9C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049C9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8049CA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8049CA2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8049CA4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8049CA6: cyc -= 2; r14 = 0x8048CAAu;
L_8049CA8: cyc -= 2; { u32 t = r14 + 3686; r14 = 0x8049CABu; pc = t & ~1u; goto out; }
L_8049CAA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8049CAC: cyc -= 2; CMP(r1, 0x0u);
L_8049CAE: cyc -= 2; if (fz) goto L_8049CB8;
L_8049CB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049CB2: cyc -= 2; r14 = 0x8003CB6u;
L_8049CB4: cyc -= 2; { u32 t = r14 + 2470; r14 = 0x8049CB7u; pc = t & ~1u; goto out; }
L_8049CB6: cyc -= 2; goto L_8049CBA;
L_8049CB8: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8049CBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049CBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2781(void)
{
    REGS();
    switch (pc) {
    case 0x8049CBCu: goto L_8049CBC;
    case 0x8049CBEu: goto L_8049CBE;
    case 0x8049CC0u: goto L_8049CC0;
    case 0x8049CC2u: goto L_8049CC2;
    case 0x8049CC4u: goto L_8049CC4;
    case 0x8049CC6u: goto L_8049CC6;
    case 0x8049CC8u: goto L_8049CC8;
    case 0x8049CCAu: goto L_8049CCA;
    case 0x8049CCCu: goto L_8049CCC;
    case 0x8049CCEu: goto L_8049CCE;
    case 0x8049CD0u: goto L_8049CD0;
    case 0x8049CD2u: goto L_8049CD2;
    case 0x8049CD4u: goto L_8049CD4;
    case 0x8049CD6u: goto L_8049CD6;
    case 0x8049CD8u: goto L_8049CD8;
    case 0x8049CDAu: goto L_8049CDA;
    case 0x8049CDCu: goto L_8049CDC;
    case 0x8049CDEu: goto L_8049CDE;
    case 0x8049CE0u: goto L_8049CE0;
    case 0x8049CE2u: goto L_8049CE2;
    case 0x8049CE4u: goto L_8049CE4;
    case 0x8049CE6u: goto L_8049CE6;
    case 0x8049CE8u: goto L_8049CE8;
    case 0x8049CEAu: goto L_8049CEA;
    case 0x8049CECu: goto L_8049CEC;
    case 0x8049CEEu: goto L_8049CEE;
    case 0x8049CF0u: goto L_8049CF0;
    case 0x8049CF2u: goto L_8049CF2;
    case 0x8049CF4u: goto L_8049CF4;
    default: goto bad;
    }
L_8049CBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8049CBE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8049CC0: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_8049CC2: cyc -= 2; r2 = rd8(r0 + 0);
L_8049CC4: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_8049CC6: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8049CC8: cyc -= 2; r0 = ldrsh(r3 + r1);
L_8049CCA: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8049CCC: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8049CCE: cyc -= 2; r1 = ldr16(r1 + 0);
L_8049CD0: cyc -= 2; SUBS(r0, r0, r1);
L_8049CD2: cyc -= 2; CMP(r2, r0);
L_8049CD4: cyc -= 2; if (!fc) goto L_8049CF2;
L_8049CD6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8049CD8: cyc -= 2; ADDS(r0, r0, 0x6Fu);
L_8049CDA: cyc -= 2; r2 = rd8(r0 + 0);
L_8049CDC: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_8049CDE: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8049CE0: cyc -= 2; r0 = ldrsh(r3 + r1);
L_8049CE2: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8049CE4: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8049CE6: cyc -= 2; r1 = ldr16(r1 + 0);
L_8049CE8: cyc -= 2; SUBS(r0, r0, r1);
L_8049CEA: cyc -= 2; CMP(r2, r0);
L_8049CEC: cyc -= 2; if (!fc) goto L_8049CF2;
L_8049CEE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8049CF0: cyc -= 2; goto L_8049CF4;
L_8049CF2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049CF4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049CF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2782(void)
{
    REGS();
    switch (pc) {
    case 0x8049CF8u: goto L_8049CF8;
    case 0x8049CFAu: goto L_8049CFA;
    case 0x8049CFCu: goto L_8049CFC;
    case 0x8049CFEu: goto L_8049CFE;
    case 0x8049D00u: goto L_8049D00;
    case 0x8049D02u: goto L_8049D02;
    case 0x8049D04u: goto L_8049D04;
    case 0x8049D06u: goto L_8049D06;
    case 0x8049D08u: goto L_8049D08;
    case 0x8049D0Au: goto L_8049D0A;
    case 0x8049D0Cu: goto L_8049D0C;
    case 0x8049D0Eu: goto L_8049D0E;
    case 0x8049D10u: goto L_8049D10;
    case 0x8049D12u: goto L_8049D12;
    case 0x8049D14u: goto L_8049D14;
    case 0x8049D16u: goto L_8049D16;
    case 0x8049D18u: goto L_8049D18;
    case 0x8049D1Au: goto L_8049D1A;
    case 0x8049D1Cu: goto L_8049D1C;
    case 0x8049D1Eu: goto L_8049D1E;
    case 0x8049D20u: goto L_8049D20;
    case 0x8049D22u: goto L_8049D22;
    case 0x8049D24u: goto L_8049D24;
    case 0x8049D26u: goto L_8049D26;
    case 0x8049D28u: goto L_8049D28;
    case 0x8049D2Au: goto L_8049D2A;
    case 0x8049D2Cu: goto L_8049D2C;
    case 0x8049D2Eu: goto L_8049D2E;
    case 0x8049D30u: goto L_8049D30;
    case 0x8049D32u: goto L_8049D32;
    case 0x8049D34u: goto L_8049D34;
    case 0x8049D36u: goto L_8049D36;
    case 0x8049D38u: goto L_8049D38;
    case 0x8049D3Au: goto L_8049D3A;
    case 0x8049D3Cu: goto L_8049D3C;
    case 0x8049D3Eu: goto L_8049D3E;
    default: goto bad;
    }
L_8049CF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8049CFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8049CFC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8049CFE: cyc -= 2; r14 = 0x8048D02u;
L_8049D00: cyc -= 2; { u32 t = r14 + 3598; r14 = 0x8049D03u; pc = t & ~1u; goto out; }
L_8049D02: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8049D04: cyc -= 2; CMP(r3, 0x0u);
L_8049D06: cyc -= 2; if (fz) goto L_8049D3C;
L_8049D08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049D0A: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_8049D0C: cyc -= 2; r2 = rd8(r0 + 0);
L_8049D0E: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_8049D10: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8049D12: cyc -= 2; r0 = ldrsh(r3 + r1);
L_8049D14: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8049D16: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8049D18: cyc -= 2; r1 = ldr16(r1 + 0);
L_8049D1A: cyc -= 2; SUBS(r0, r0, r1);
L_8049D1C: cyc -= 2; CMP(r2, r0);
L_8049D1E: cyc -= 2; if (!fc) goto L_8049D3C;
L_8049D20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049D22: cyc -= 2; ADDS(r0, r0, 0x6Fu);
L_8049D24: cyc -= 2; r2 = rd8(r0 + 0);
L_8049D26: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_8049D28: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8049D2A: cyc -= 2; r0 = ldrsh(r3 + r1);
L_8049D2C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8049D2E: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8049D30: cyc -= 2; r1 = ldr16(r1 + 0);
L_8049D32: cyc -= 2; SUBS(r0, r0, r1);
L_8049D34: cyc -= 2; CMP(r2, r0);
L_8049D36: cyc -= 2; if (!fc) goto L_8049D3C;
L_8049D38: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8049D3A: cyc -= 2; goto L_8049D3E;
L_8049D3C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049D3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049D40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2783(void)
{
    REGS();
    switch (pc) {
    case 0x8049D40u: goto L_8049D40;
    case 0x8049D42u: goto L_8049D42;
    case 0x8049D44u: goto L_8049D44;
    case 0x8049D46u: goto L_8049D46;
    case 0x8049D48u: goto L_8049D48;
    case 0x8049D4Au: goto L_8049D4A;
    case 0x8049D4Cu: goto L_8049D4C;
    case 0x8049D4Eu: goto L_8049D4E;
    case 0x8049D50u: goto L_8049D50;
    case 0x8049D52u: goto L_8049D52;
    case 0x8049D54u: goto L_8049D54;
    case 0x8049D56u: goto L_8049D56;
    case 0x8049D58u: goto L_8049D58;
    case 0x8049D5Au: goto L_8049D5A;
    case 0x8049D5Cu: goto L_8049D5C;
    case 0x8049D5Eu: goto L_8049D5E;
    case 0x8049D60u: goto L_8049D60;
    case 0x8049D62u: goto L_8049D62;
    case 0x8049D64u: goto L_8049D64;
    case 0x8049D66u: goto L_8049D66;
    case 0x8049D68u: goto L_8049D68;
    case 0x8049D6Au: goto L_8049D6A;
    case 0x8049D6Cu: goto L_8049D6C;
    case 0x8049D6Eu: goto L_8049D6E;
    case 0x8049D70u: goto L_8049D70;
    case 0x8049D72u: goto L_8049D72;
    case 0x8049D74u: goto L_8049D74;
    case 0x8049D76u: goto L_8049D76;
    case 0x8049D78u: goto L_8049D78;
    case 0x8049D7Au: goto L_8049D7A;
    case 0x8049D7Cu: goto L_8049D7C;
    case 0x8049D7Eu: goto L_8049D7E;
    case 0x8049D80u: goto L_8049D80;
    case 0x8049D82u: goto L_8049D82;
    case 0x8049D84u: goto L_8049D84;
    case 0x8049D86u: goto L_8049D86;
    case 0x8049D88u: goto L_8049D88;
    case 0x8049D8Au: goto L_8049D8A;
    case 0x8049D8Cu: goto L_8049D8C;
    case 0x8049D8Eu: goto L_8049D8E;
    case 0x8049D90u: goto L_8049D90;
    case 0x8049D92u: goto L_8049D92;
    case 0x8049D94u: goto L_8049D94;
    case 0x8049D96u: goto L_8049D96;
    case 0x8049D98u: goto L_8049D98;
    case 0x8049D9Au: goto L_8049D9A;
    case 0x8049D9Cu: goto L_8049D9C;
    case 0x8049D9Eu: goto L_8049D9E;
    case 0x8049DA0u: goto L_8049DA0;
    case 0x8049DA2u: goto L_8049DA2;
    case 0x8049DA4u: goto L_8049DA4;
    case 0x8049DA6u: goto L_8049DA6;
    case 0x8049DA8u: goto L_8049DA8;
    case 0x8049DAAu: goto L_8049DAA;
    case 0x8049DACu: goto L_8049DAC;
    case 0x8049DAEu: goto L_8049DAE;
    case 0x8049DB0u: goto L_8049DB0;
    case 0x8049DB2u: goto L_8049DB2;
    case 0x8049DB4u: goto L_8049DB4;
    case 0x8049DB6u: goto L_8049DB6;
    case 0x8049DB8u: goto L_8049DB8;
    case 0x8049DBAu: goto L_8049DBA;
    case 0x8049DBCu: goto L_8049DBC;
    case 0x8049DBEu: goto L_8049DBE;
    case 0x8049DC0u: goto L_8049DC0;
    case 0x8049DC2u: goto L_8049DC2;
    case 0x8049DC4u: goto L_8049DC4;
    case 0x8049DC6u: goto L_8049DC6;
    case 0x8049DC8u: goto L_8049DC8;
    case 0x8049DCAu: goto L_8049DCA;
    case 0x8049DCCu: goto L_8049DCC;
    case 0x8049DCEu: goto L_8049DCE;
    case 0x8049DD0u: goto L_8049DD0;
    case 0x8049DD2u: goto L_8049DD2;
    case 0x8049DD4u: goto L_8049DD4;
    case 0x8049DD6u: goto L_8049DD6;
    case 0x8049DD8u: goto L_8049DD8;
    case 0x8049DDAu: goto L_8049DDA;
    case 0x8049DDCu: goto L_8049DDC;
    case 0x8049DDEu: goto L_8049DDE;
    case 0x8049DE0u: goto L_8049DE0;
    case 0x8049DE2u: goto L_8049DE2;
    case 0x8049DE4u: goto L_8049DE4;
    case 0x8049DE6u: goto L_8049DE6;
    case 0x8049DE8u: goto L_8049DE8;
    case 0x8049DEAu: goto L_8049DEA;
    case 0x8049DECu: goto L_8049DEC;
    case 0x8049DEEu: goto L_8049DEE;
    case 0x8049DF0u: goto L_8049DF0;
    case 0x8049DF2u: goto L_8049DF2;
    case 0x8049DF4u: goto L_8049DF4;
    case 0x8049DF6u: goto L_8049DF6;
    case 0x8049DF8u: goto L_8049DF8;
    case 0x8049DFAu: goto L_8049DFA;
    case 0x8049DFCu: goto L_8049DFC;
    case 0x8049DFEu: goto L_8049DFE;
    case 0x8049E00u: goto L_8049E00;
    case 0x8049E02u: goto L_8049E02;
    case 0x8049E04u: goto L_8049E04;
    case 0x8049E06u: goto L_8049E06;
    case 0x8049E08u: goto L_8049E08;
    case 0x8049E0Au: goto L_8049E0A;
    case 0x8049E0Cu: goto L_8049E0C;
    case 0x8049E0Eu: goto L_8049E0E;
    case 0x8049E10u: goto L_8049E10;
    case 0x8049E12u: goto L_8049E12;
    case 0x8049E14u: goto L_8049E14;
    case 0x8049E16u: goto L_8049E16;
    case 0x8049E18u: goto L_8049E18;
    case 0x8049E1Au: goto L_8049E1A;
    case 0x8049E1Cu: goto L_8049E1C;
    case 0x8049E1Eu: goto L_8049E1E;
    case 0x8049E20u: goto L_8049E20;
    case 0x8049E22u: goto L_8049E22;
    case 0x8049E24u: goto L_8049E24;
    case 0x8049E26u: goto L_8049E26;
    case 0x8049E28u: goto L_8049E28;
    case 0x8049E2Au: goto L_8049E2A;
    case 0x8049E2Cu: goto L_8049E2C;
    case 0x8049E2Eu: goto L_8049E2E;
    case 0x8049E30u: goto L_8049E30;
    case 0x8049E32u: goto L_8049E32;
    case 0x8049E34u: goto L_8049E34;
    case 0x8049E36u: goto L_8049E36;
    case 0x8049E38u: goto L_8049E38;
    case 0x8049E3Au: goto L_8049E3A;
    case 0x8049E3Cu: goto L_8049E3C;
    case 0x8049E3Eu: goto L_8049E3E;
    case 0x8049E40u: goto L_8049E40;
    case 0x8049E42u: goto L_8049E42;
    case 0x8049E44u: goto L_8049E44;
    case 0x8049E46u: goto L_8049E46;
    case 0x8049E48u: goto L_8049E48;
    case 0x8049E4Au: goto L_8049E4A;
    case 0x8049E4Cu: goto L_8049E4C;
    case 0x8049E4Eu: goto L_8049E4E;
    case 0x8049E50u: goto L_8049E50;
    case 0x8049E52u: goto L_8049E52;
    case 0x8049E54u: goto L_8049E54;
    case 0x8049E56u: goto L_8049E56;
    case 0x8049E58u: goto L_8049E58;
    case 0x8049E5Au: goto L_8049E5A;
    case 0x8049E5Cu: goto L_8049E5C;
    case 0x8049E5Eu: goto L_8049E5E;
    case 0x8049E60u: goto L_8049E60;
    case 0x8049E62u: goto L_8049E62;
    case 0x8049E64u: goto L_8049E64;
    case 0x8049E66u: goto L_8049E66;
    case 0x8049E68u: goto L_8049E68;
    case 0x8049E6Au: goto L_8049E6A;
    case 0x8049E6Cu: goto L_8049E6C;
    case 0x8049E6Eu: goto L_8049E6E;
    case 0x8049E70u: goto L_8049E70;
    case 0x8049E72u: goto L_8049E72;
    case 0x8049E74u: goto L_8049E74;
    case 0x8049E76u: goto L_8049E76;
    case 0x8049E78u: goto L_8049E78;
    case 0x8049E7Au: goto L_8049E7A;
    case 0x8049E7Cu: goto L_8049E7C;
    case 0x8049E7Eu: goto L_8049E7E;
    case 0x8049E80u: goto L_8049E80;
    case 0x8049E82u: goto L_8049E82;
    default: goto bad;
    }
L_8049D40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8049D42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8049D44: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8049D46: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8049D48: cyc -= 2; r14 = 0x8048D4Cu;
L_8049D4A: cyc -= 2; { u32 t = r14 + 3524; r14 = 0x8049D4Du; pc = t & ~1u; goto out; }
L_8049D4C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8049D4E: cyc -= 2; CMP(r1, 0x0u);
L_8049D50: cyc -= 2; if (fz) goto L_8049D5C;
L_8049D52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049D54: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8049D56: cyc -= 2; r14 = 0x8049D5Au;
L_8049D58: cyc -= 2; { u32 t = r14 + 6; r14 = 0x8049D5Bu; pc = t & ~1u; goto out; }
L_8049D5A: cyc -= 2; goto L_8049D5E;
L_8049D5C: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8049D5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8049D60: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8049D62: cyc -= 2; r7 = r10;
L_8049D64: cyc -= 2; r6 = r9;
L_8049D66: cyc -= 2; r5 = r8_;
L_8049D68: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8049D6A: cyc -= 2; r13 -= 4;
L_8049D6C: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8049D6E: cyc -= 2; r8_ = r1;
L_8049D70: cyc -= 2; r0 = r8_;
L_8049D72: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8049D74: cyc -= 2; r1 = 0x38u; NZ(r1);
L_8049D76: cyc -= 2; ADDS(r1, r1, r7);
L_8049D78: cyc -= 2; r10 = r1;
L_8049D7A: cyc -= 2; r1 = rd8(r0 + 0);
L_8049D7C: cyc -= 2; r3 = r10;
L_8049D7E: cyc -= 2; r0 = rd8(r3 + 0);
L_8049D80: cyc -= 2; r0 &= r1; NZ(r0);
L_8049D82: cyc -= 2; CMP(r0, 0x0u);
L_8049D84: cyc -= 2; if (fz) goto L_8049E76;
L_8049D86: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8049D88: cyc -= 2; r0 = r8_;
L_8049D8A: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8049D8C: cyc -= 2; r1 = ldrsh(r0 + r3);
L_8049D8E: cyc -= 2; r0 = ldr32(r0 + 72);
L_8049D90: cyc -= 2; r12 = r0;
L_8049D92: cyc -= 2; r0 = rd8(r0 + 0);
L_8049D94: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8049D96: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8049D98: cyc -= 2; ADDS(r1, r1, r0);
L_8049D9A: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8049D9C: cyc -= 2; r0 = ldrsh(r7 + r3);
L_8049D9E: cyc -= 2; SUBS(r1, r1, r0);
L_8049DA0: cyc -= 2; r4 = ldr32(r7 + 72);
L_8049DA2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049DA4: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8049DA6: cyc -= 2; SUBS(r6, r1, r0);
L_8049DA8: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_8049DAA: cyc -= 2; ADDS(r0, r6, r3);
L_8049DAC: cyc -= 2; CMP(r2, r0);
L_8049DAE: cyc -= 2; if (!fc) goto L_8049DB2;
L_8049DB0: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8049DB2: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8049DB4: cyc -= 2; r9 = r0;
L_8049DB6: cyc -= 2; ADDS(r0, r6, r2);
L_8049DB8: cyc -= 2; CMP(r9, r0);
L_8049DBA: cyc -= 2; if (!fc) goto L_8049DC0;
L_8049DBC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8049DBE: cyc -= 2; r5 |= r0; NZ(r5);
L_8049DC0: cyc -= 2; r1 = r8_;
L_8049DC2: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8049DC4: cyc -= 2; r1 = ldrsh(r1 + r0);
L_8049DC6: cyc -= 2; w32(r13 + 0, r1);
L_8049DC8: cyc -= 2; r1 = r12;
L_8049DCA: cyc -= 2; r1 = rd8(r1 + 1);
L_8049DCC: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8049DCE: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_8049DD0: cyc -= 2; r12 = r1;
L_8049DD2: cyc -= 2; r0 = ldr32(r13 + 0);
L_8049DD4: cyc -= 2; r0 = r0 + r12;
L_8049DD6: cyc -= 2; w32(r13 + 0, r0);
L_8049DD8: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8049DDA: cyc -= 2; r1 = ldrsh(r7 + r0);
L_8049DDC: cyc -= 2; r0 = ldr32(r13 + 0);
L_8049DDE: cyc -= 2; SUBS(r0, r0, r1);
L_8049DE0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8049DE2: cyc -= 2; r1 = ldrsb(r4 + r1);
L_8049DE4: cyc -= 2; SUBS(r4, r0, r1);
L_8049DE6: cyc -= 2; ADDS(r0, r4, r3);
L_8049DE8: cyc -= 2; CMP(r2, r0);
L_8049DEA: cyc -= 2; if (!fc) goto L_8049DF0;
L_8049DEC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8049DEE: cyc -= 2; r5 |= r0; NZ(r5);
L_8049DF0: cyc -= 2; ADDS(r0, r4, r2);
L_8049DF2: cyc -= 2; CMP(r9, r0);
L_8049DF4: cyc -= 2; if (!fc) goto L_8049DFA;
L_8049DF6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8049DF8: cyc -= 2; r5 |= r0; NZ(r5);
L_8049DFA: cyc -= 2; CMP(r5, 0x0u);
L_8049DFC: cyc -= 2; if (fz) goto L_8049E76;
L_8049DFE: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8049E00: cyc -= 2; r0 &= r5; NZ(r0);
L_8049E02: cyc -= 2; CMP(r0, 0xAu);
L_8049E04: cyc -= 2; if (fz) goto L_8049E76;
L_8049E06: cyc -= 2; r1 = r10;
L_8049E08: cyc -= 2; r0 = rd8(r1 + 0);
L_8049E0A: cyc -= 2; r14 = 0x807FE0Eu;
L_8049E0C: cyc -= 2; { u32 t = r14 + 1310; r14 = 0x8049E0Fu; pc = t & ~1u; goto out; }
L_8049E0E: cyc -= 2; r9 = r0;
L_8049E10: cyc -= 2; CMP(r6, 0x0u);
L_8049E12: cyc -= 2; if (fn == fv) goto L_8049E16;
L_8049E14: cyc -= 2; SUBS(r6, 0u, r6);
L_8049E16: cyc -= 2; CMP(r4, 0x0u);
L_8049E18: cyc -= 2; if (fn == fv) goto L_8049E1C;
L_8049E1A: cyc -= 2; SUBS(r4, 0u, r4);
L_8049E1C: cyc -= 2; CMP(r6, r4);
L_8049E1E: cyc -= 2; if (fn == fv) goto L_8049E4A;
L_8049E20: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8049E22: cyc -= 2; r0 &= r5; NZ(r0);
L_8049E24: cyc -= 2; CMP(r0, 0x0u);
L_8049E26: cyc -= 2; if (fz) goto L_8049E36;
L_8049E28: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8049E2A: cyc -= 2; r1 = r8_;
L_8049E2C: cyc -= 2; r2 = r9;
L_8049E2E: cyc -= 2; r14 = 0x8049E32u;
L_8049E30: cyc -= 2; { u32 t = r14 + 82; r14 = 0x8049E33u; pc = t & ~1u; goto out; }
L_8049E32: cyc -= 2; CMP(r0, 0xFFu);
L_8049E34: cyc -= 2; if (!fz) goto L_8049E78;
L_8049E36: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8049E38: cyc -= 2; r5 &= r0; NZ(r5);
L_8049E3A: cyc -= 2; CMP(r5, 0x0u);
L_8049E3C: cyc -= 2; if (fz) goto L_8049E76;
L_8049E3E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8049E40: cyc -= 2; r1 = r8_;
L_8049E42: cyc -= 2; r2 = r9;
L_8049E44: cyc -= 2; r14 = 0x8049E48u;
L_8049E46: cyc -= 2; { u32 t = r14 + 492; r14 = 0x8049E49u; pc = t & ~1u; goto out; }
L_8049E48: cyc -= 2; goto L_8049E72;
L_8049E4A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8049E4C: cyc -= 2; r0 &= r5; NZ(r0);
L_8049E4E: cyc -= 2; CMP(r0, 0x0u);
L_8049E50: cyc -= 2; if (fz) goto L_8049E60;
L_8049E52: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8049E54: cyc -= 2; r1 = r8_;
L_8049E56: cyc -= 2; r2 = r9;
L_8049E58: cyc -= 2; r14 = 0x8049E5Cu;
L_8049E5A: cyc -= 2; { u32 t = r14 + 472; r14 = 0x8049E5Du; pc = t & ~1u; goto out; }
L_8049E5C: cyc -= 2; CMP(r0, 0xFFu);
L_8049E5E: cyc -= 2; if (!fz) goto L_8049E78;
L_8049E60: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8049E62: cyc -= 2; r5 &= r0; NZ(r5);
L_8049E64: cyc -= 2; CMP(r5, 0x0u);
L_8049E66: cyc -= 2; if (fz) goto L_8049E76;
L_8049E68: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8049E6A: cyc -= 2; r1 = r8_;
L_8049E6C: cyc -= 2; r2 = r9;
L_8049E6E: cyc -= 2; r14 = 0x8049E72u;
L_8049E70: cyc -= 2; { u32 t = r14 + 18; r14 = 0x8049E73u; pc = t & ~1u; goto out; }
L_8049E72: cyc -= 2; CMP(r0, 0xFFu);
L_8049E74: cyc -= 2; if (!fz) goto L_8049E78;
L_8049E76: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8049E78: cyc -= 2; r13 += 4;
L_8049E7A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8049E7C: cyc -= 2; r8_ = r3;
L_8049E7E: cyc -= 2; r9 = r4;
L_8049E80: cyc -= 2; r10 = r5;
L_8049E82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049E84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2784(void)
{
    REGS();
    switch (pc) {
    case 0x8049E84u: goto L_8049E84;
    case 0x8049E86u: goto L_8049E86;
    case 0x8049E88u: goto L_8049E88;
    case 0x8049E8Au: goto L_8049E8A;
    case 0x8049E8Cu: goto L_8049E8C;
    case 0x8049E8Eu: goto L_8049E8E;
    case 0x8049E90u: goto L_8049E90;
    case 0x8049E92u: goto L_8049E92;
    case 0x8049E94u: goto L_8049E94;
    case 0x8049E96u: goto L_8049E96;
    case 0x8049E98u: goto L_8049E98;
    case 0x8049E9Au: goto L_8049E9A;
    case 0x8049E9Cu: goto L_8049E9C;
    case 0x8049E9Eu: goto L_8049E9E;
    case 0x8049EA0u: goto L_8049EA0;
    case 0x8049EA2u: goto L_8049EA2;
    case 0x8049EA4u: goto L_8049EA4;
    case 0x8049EA6u: goto L_8049EA6;
    case 0x8049EA8u: goto L_8049EA8;
    case 0x8049EAAu: goto L_8049EAA;
    case 0x8049EACu: goto L_8049EAC;
    case 0x8049EAEu: goto L_8049EAE;
    case 0x8049EB0u: goto L_8049EB0;
    case 0x8049EB2u: goto L_8049EB2;
    case 0x8049EB4u: goto L_8049EB4;
    case 0x8049EB6u: goto L_8049EB6;
    case 0x8049EB8u: goto L_8049EB8;
    case 0x8049EBAu: goto L_8049EBA;
    case 0x8049EBCu: goto L_8049EBC;
    case 0x8049EBEu: goto L_8049EBE;
    case 0x8049EC0u: goto L_8049EC0;
    case 0x8049EC2u: goto L_8049EC2;
    case 0x8049EC4u: goto L_8049EC4;
    case 0x8049EC6u: goto L_8049EC6;
    case 0x8049EC8u: goto L_8049EC8;
    case 0x8049ECAu: goto L_8049ECA;
    case 0x8049ECCu: goto L_8049ECC;
    case 0x8049ECEu: goto L_8049ECE;
    case 0x8049ED0u: goto L_8049ED0;
    case 0x8049ED2u: goto L_8049ED2;
    case 0x8049ED4u: goto L_8049ED4;
    case 0x8049ED6u: goto L_8049ED6;
    case 0x8049ED8u: goto L_8049ED8;
    case 0x8049EDAu: goto L_8049EDA;
    case 0x8049EDCu: goto L_8049EDC;
    case 0x8049EDEu: goto L_8049EDE;
    case 0x8049EE0u: goto L_8049EE0;
    case 0x8049EE2u: goto L_8049EE2;
    case 0x8049EE4u: goto L_8049EE4;
    case 0x8049EE6u: goto L_8049EE6;
    case 0x8049EE8u: goto L_8049EE8;
    case 0x8049EEAu: goto L_8049EEA;
    case 0x8049EECu: goto L_8049EEC;
    case 0x8049EEEu: goto L_8049EEE;
    case 0x8049EF0u: goto L_8049EF0;
    case 0x8049EF2u: goto L_8049EF2;
    case 0x8049EF4u: goto L_8049EF4;
    case 0x8049EF6u: goto L_8049EF6;
    case 0x8049EF8u: goto L_8049EF8;
    case 0x8049EFAu: goto L_8049EFA;
    case 0x8049EFCu: goto L_8049EFC;
    case 0x8049EFEu: goto L_8049EFE;
    case 0x8049F00u: goto L_8049F00;
    case 0x8049F02u: goto L_8049F02;
    case 0x8049F04u: goto L_8049F04;
    case 0x8049F06u: goto L_8049F06;
    case 0x8049F08u: goto L_8049F08;
    case 0x8049F0Au: goto L_8049F0A;
    case 0x8049F0Cu: goto L_8049F0C;
    case 0x8049F0Eu: goto L_8049F0E;
    case 0x8049F10u: goto L_8049F10;
    case 0x8049F12u: goto L_8049F12;
    case 0x8049F14u: goto L_8049F14;
    case 0x8049F16u: goto L_8049F16;
    case 0x8049F18u: goto L_8049F18;
    case 0x8049F1Au: goto L_8049F1A;
    case 0x8049F1Cu: goto L_8049F1C;
    case 0x8049F1Eu: goto L_8049F1E;
    case 0x8049F20u: goto L_8049F20;
    case 0x8049F22u: goto L_8049F22;
    case 0x8049F24u: goto L_8049F24;
    case 0x8049F26u: goto L_8049F26;
    case 0x8049F28u: goto L_8049F28;
    case 0x8049F2Au: goto L_8049F2A;
    case 0x8049F2Cu: goto L_8049F2C;
    case 0x8049F2Eu: goto L_8049F2E;
    case 0x8049F30u: goto L_8049F30;
    case 0x8049F32u: goto L_8049F32;
    case 0x8049F34u: goto L_8049F34;
    case 0x8049F36u: goto L_8049F36;
    case 0x8049F38u: goto L_8049F38;
    case 0x8049F3Au: goto L_8049F3A;
    case 0x8049F3Cu: goto L_8049F3C;
    case 0x8049F3Eu: goto L_8049F3E;
    case 0x8049F40u: goto L_8049F40;
    case 0x8049F42u: goto L_8049F42;
    case 0x8049F44u: goto L_8049F44;
    case 0x8049F46u: goto L_8049F46;
    case 0x8049F48u: goto L_8049F48;
    case 0x8049F4Au: goto L_8049F4A;
    case 0x8049F4Cu: goto L_8049F4C;
    case 0x8049F4Eu: goto L_8049F4E;
    case 0x8049F50u: goto L_8049F50;
    case 0x8049F52u: goto L_8049F52;
    case 0x8049F54u: goto L_8049F54;
    case 0x8049F56u: goto L_8049F56;
    case 0x8049F58u: goto L_8049F58;
    case 0x8049F5Au: goto L_8049F5A;
    default: goto bad;
    }
L_8049E84: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8049E86: cyc -= 2; r7 = r10;
L_8049E88: cyc -= 2; r6 = r9;
L_8049E8A: cyc -= 2; r5 = r8_;
L_8049E8C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8049E8E: cyc -= 2; r13 -= 4;
L_8049E90: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8049E92: cyc -= 2; r9 = r1;
L_8049E94: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8049E96: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8049E98: cyc -= 2; r1 = ldrsh(r1 + r0);
L_8049E9A: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8049E9C: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8049E9E: cyc -= 2; CMP(r1, r0);
L_8049EA0: cyc -= 2; if (fz || fn != fv) { pc = 0x8049F64u; goto out; }
L_8049EA2: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8049EA4: cyc -= 2; r0 = ldrsh(r4 + r3);
L_8049EA6: cyc -= 2; SUBS(r2, r0, 0x4u);
L_8049EA8: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8049EAA: cyc -= 2; r10 = r0;
L_8049EAC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8049EAE: cyc -= 2; r1 = r10;
L_8049EB0: cyc -= 2; r0 &= r1; NZ(r0);
L_8049EB2: cyc -= 2; r7 = 0x5u; NZ(r7);
L_8049EB4: cyc -= 2; CMP(r0, 0x7u);
L_8049EB6: cyc -= 2; if (fc && !fz) goto L_8049EBA;
L_8049EB8: cyc -= 2; r7 = 0xAu; NZ(r7);
L_8049EBA: cyc -= 2; r3 = 0x3000BF0u;
L_8049EBC: cyc -= 2; r8_ = r3;
L_8049EBE: cyc -= 2; r1 = ldr16(r3 + 6);
L_8049EC0: cyc -= 2; SUBS(r1, r2, r1);
L_8049EC2: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8049EC4: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_8049EC6: cyc -= 2; r1 &= r6; NZ(r1);
L_8049EC8: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8049ECA: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8049ECC: cyc -= 2; r3 = ldr16(r3 + 8);
L_8049ECE: cyc -= 2; r12 = r3;
L_8049ED0: cyc -= 2; r2 = r12;
L_8049ED2: cyc -= 2; SUBS(r2, r2, 0xAu);
L_8049ED4: cyc -= 2; SUBS(r0, r0, r2);
L_8049ED6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8049ED8: cyc -= 2; r0 &= r6; NZ(r0);
L_8049EDA: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8049EDC: cyc -= 2; r0 |= r1; NZ(r0);
L_8049EDE: cyc -= 2; r2 = r9;
L_8049EE0: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8049EE2: cyc -= 2; r2 = ldrsh(r2 + r3);
L_8049EE4: cyc -= 2; r3 = r12;
L_8049EE6: cyc -= 2; SUBS(r2, r2, r3);
L_8049EE8: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8049EEA: cyc -= 2; r2 &= r6; NZ(r2);
L_8049EEC: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8049EEE: cyc -= 2; r1 |= r2; NZ(r1);
L_8049EF0: cyc -= 2; r2 = 0x2004u;
L_8049EF2: cyc -= 2; ADDS(r0, r0, r2);
L_8049EF4: cyc -= 2; ADDS(r0, r5, r0);
L_8049EF6: cyc -= 2; ADDS(r1, r1, r2);
L_8049EF8: cyc -= 2; ADDS(r1, r5, r1);
L_8049EFA: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8049EFC: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8049EFE: cyc -= 2; r14 = 0x8049F02u;
L_8049F00: cyc -= 2; { u32 t = r14 + 726; r14 = 0x8049F03u; pc = t & ~1u; goto out; }
L_8049F02: cyc -= 2; CMP(r0, 0x0u);
L_8049F04: cyc -= 2; if (!fz) goto L_8049F08;
L_8049F06: cyc -= 2; { pc = 0x804A024u; goto out; }
L_8049F08: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8049F0A: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8049F0C: cyc -= 2; ADDS(r2, r0, 0x4u);
L_8049F0E: cyc -= 2; r3 = r10;
L_8049F10: cyc -= 2; r7 ^= r3; NZ(r7);
L_8049F12: cyc -= 2; r0 = r8_;
L_8049F14: cyc -= 2; r1 = ldr16(r0 + 6);
L_8049F16: cyc -= 2; SUBS(r1, r2, r1);
L_8049F18: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8049F1A: cyc -= 2; r1 &= r6; NZ(r1);
L_8049F1C: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8049F1E: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8049F20: cyc -= 2; r4 = r8_;
L_8049F22: cyc -= 2; r3 = ldr16(r4 + 8);
L_8049F24: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8049F26: cyc -= 2; SUBS(r2, r2, 0xAu);
L_8049F28: cyc -= 2; SUBS(r0, r0, r2);
L_8049F2A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8049F2C: cyc -= 2; r0 &= r6; NZ(r0);
L_8049F2E: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8049F30: cyc -= 2; r0 |= r1; NZ(r0);
L_8049F32: cyc -= 2; r2 = r9;
L_8049F34: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8049F36: cyc -= 2; r2 = ldrsh(r2 + r4);
L_8049F38: cyc -= 2; SUBS(r2, r2, r3);
L_8049F3A: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8049F3C: cyc -= 2; r2 &= r6; NZ(r2);
L_8049F3E: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8049F40: cyc -= 2; r1 |= r2; NZ(r1);
L_8049F42: cyc -= 2; r2 = 0x2004u;
L_8049F44: cyc -= 2; ADDS(r0, r0, r2);
L_8049F46: cyc -= 2; ADDS(r0, r5, r0);
L_8049F48: cyc -= 2; ADDS(r1, r1, r2);
L_8049F4A: cyc -= 2; ADDS(r1, r5, r1);
L_8049F4C: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8049F4E: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8049F50: cyc -= 2; r14 = 0x8049F54u;
L_8049F52: cyc -= 2; { u32 t = r14 + 644; r14 = 0x8049F55u; pc = t & ~1u; goto out; }
L_8049F54: cyc -= 2; CMP(r0, 0x0u);
L_8049F56: cyc -= 2; if (fz) { pc = 0x804A024u; goto out; }
L_8049F58: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8049F5A: cyc -= 2; { pc = 0x804A026u; goto out; }
    pc = 0x8049F5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2785(void)
{
    REGS();
    switch (pc) {
    case 0x8049F64u: goto L_8049F64;
    case 0x8049F66u: goto L_8049F66;
    case 0x8049F68u: goto L_8049F68;
    case 0x8049F6Au: goto L_8049F6A;
    case 0x8049F6Cu: goto L_8049F6C;
    case 0x8049F6Eu: goto L_8049F6E;
    case 0x8049F70u: goto L_8049F70;
    case 0x8049F72u: goto L_8049F72;
    case 0x8049F74u: goto L_8049F74;
    case 0x8049F76u: goto L_8049F76;
    case 0x8049F78u: goto L_8049F78;
    case 0x8049F7Au: goto L_8049F7A;
    case 0x8049F7Cu: goto L_8049F7C;
    case 0x8049F7Eu: goto L_8049F7E;
    case 0x8049F80u: goto L_8049F80;
    case 0x8049F82u: goto L_8049F82;
    case 0x8049F84u: goto L_8049F84;
    case 0x8049F86u: goto L_8049F86;
    case 0x8049F88u: goto L_8049F88;
    case 0x8049F8Au: goto L_8049F8A;
    case 0x8049F8Cu: goto L_8049F8C;
    case 0x8049F8Eu: goto L_8049F8E;
    case 0x8049F90u: goto L_8049F90;
    case 0x8049F92u: goto L_8049F92;
    case 0x8049F94u: goto L_8049F94;
    case 0x8049F96u: goto L_8049F96;
    case 0x8049F98u: goto L_8049F98;
    case 0x8049F9Au: goto L_8049F9A;
    case 0x8049F9Cu: goto L_8049F9C;
    case 0x8049F9Eu: goto L_8049F9E;
    case 0x8049FA0u: goto L_8049FA0;
    case 0x8049FA2u: goto L_8049FA2;
    case 0x8049FA4u: goto L_8049FA4;
    case 0x8049FA6u: goto L_8049FA6;
    case 0x8049FA8u: goto L_8049FA8;
    case 0x8049FAAu: goto L_8049FAA;
    case 0x8049FACu: goto L_8049FAC;
    case 0x8049FAEu: goto L_8049FAE;
    case 0x8049FB0u: goto L_8049FB0;
    case 0x8049FB2u: goto L_8049FB2;
    case 0x8049FB4u: goto L_8049FB4;
    case 0x8049FB6u: goto L_8049FB6;
    case 0x8049FB8u: goto L_8049FB8;
    case 0x8049FBAu: goto L_8049FBA;
    case 0x8049FBCu: goto L_8049FBC;
    case 0x8049FBEu: goto L_8049FBE;
    case 0x8049FC0u: goto L_8049FC0;
    case 0x8049FC2u: goto L_8049FC2;
    case 0x8049FC4u: goto L_8049FC4;
    case 0x8049FC6u: goto L_8049FC6;
    case 0x8049FC8u: goto L_8049FC8;
    case 0x8049FCAu: goto L_8049FCA;
    case 0x8049FCCu: goto L_8049FCC;
    case 0x8049FCEu: goto L_8049FCE;
    case 0x8049FD0u: goto L_8049FD0;
    case 0x8049FD2u: goto L_8049FD2;
    case 0x8049FD4u: goto L_8049FD4;
    case 0x8049FD6u: goto L_8049FD6;
    case 0x8049FD8u: goto L_8049FD8;
    case 0x8049FDAu: goto L_8049FDA;
    case 0x8049FDCu: goto L_8049FDC;
    case 0x8049FDEu: goto L_8049FDE;
    case 0x8049FE0u: goto L_8049FE0;
    case 0x8049FE2u: goto L_8049FE2;
    case 0x8049FE4u: goto L_8049FE4;
    case 0x8049FE6u: goto L_8049FE6;
    case 0x8049FE8u: goto L_8049FE8;
    case 0x8049FEAu: goto L_8049FEA;
    case 0x8049FECu: goto L_8049FEC;
    case 0x8049FEEu: goto L_8049FEE;
    case 0x8049FF0u: goto L_8049FF0;
    case 0x8049FF2u: goto L_8049FF2;
    case 0x8049FF4u: goto L_8049FF4;
    case 0x8049FF6u: goto L_8049FF6;
    case 0x8049FF8u: goto L_8049FF8;
    case 0x8049FFAu: goto L_8049FFA;
    case 0x8049FFCu: goto L_8049FFC;
    case 0x8049FFEu: goto L_8049FFE;
    case 0x804A000u: goto L_804A000;
    case 0x804A002u: goto L_804A002;
    case 0x804A004u: goto L_804A004;
    case 0x804A006u: goto L_804A006;
    case 0x804A008u: goto L_804A008;
    case 0x804A00Au: goto L_804A00A;
    case 0x804A00Cu: goto L_804A00C;
    case 0x804A00Eu: goto L_804A00E;
    case 0x804A010u: goto L_804A010;
    case 0x804A012u: goto L_804A012;
    case 0x804A014u: goto L_804A014;
    case 0x804A016u: goto L_804A016;
    case 0x804A018u: goto L_804A018;
    default: goto bad;
    }
L_8049F64: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8049F66: cyc -= 2; r0 = ldrsh(r4 + r3);
L_8049F68: cyc -= 2; SUBS(r2, r0, 0x4u);
L_8049F6A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8049F6C: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8049F6E: cyc -= 2; r0 &= r1; NZ(r0);
L_8049F70: cyc -= 2; r7 = 0x5u; NZ(r7);
L_8049F72: cyc -= 2; CMP(r0, 0x7u);
L_8049F74: cyc -= 2; if (fc && !fz) goto L_8049F78;
L_8049F76: cyc -= 2; r7 = 0xAu; NZ(r7);
L_8049F78: cyc -= 2; r3 = 0x3000BF0u;
L_8049F7A: cyc -= 2; r8_ = r3;
L_8049F7C: cyc -= 2; r1 = ldr16(r3 + 6);
L_8049F7E: cyc -= 2; SUBS(r1, r2, r1);
L_8049F80: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8049F82: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_8049F84: cyc -= 2; r1 &= r6; NZ(r1);
L_8049F86: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8049F88: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8049F8A: cyc -= 2; r3 = ldr16(r3 + 8);
L_8049F8C: cyc -= 2; r10 = r3;
L_8049F8E: cyc -= 2; r2 = r10;
L_8049F90: cyc -= 2; ADDS(r2, r2, 0xAu);
L_8049F92: cyc -= 2; SUBS(r0, r0, r2);
L_8049F94: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8049F96: cyc -= 2; r0 &= r6; NZ(r0);
L_8049F98: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8049F9A: cyc -= 2; r0 |= r1; NZ(r0);
L_8049F9C: cyc -= 2; r2 = r9;
L_8049F9E: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8049FA0: cyc -= 2; r2 = ldrsh(r2 + r3);
L_8049FA2: cyc -= 2; r3 = r10;
L_8049FA4: cyc -= 2; SUBS(r2, r2, r3);
L_8049FA6: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8049FA8: cyc -= 2; r2 &= r6; NZ(r2);
L_8049FAA: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8049FAC: cyc -= 2; r1 |= r2; NZ(r1);
L_8049FAE: cyc -= 2; r2 = 0x2004u;
L_8049FB0: cyc -= 2; ADDS(r0, r0, r2);
L_8049FB2: cyc -= 2; ADDS(r0, r5, r0);
L_8049FB4: cyc -= 2; ADDS(r1, r1, r2);
L_8049FB6: cyc -= 2; ADDS(r1, r5, r1);
L_8049FB8: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8049FBA: cyc -= 2; SUBS(r2, 0u, r2);
L_8049FBC: cyc -= 2; r10 = r2;
L_8049FBE: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8049FC0: cyc -= 2; r14 = 0x8049FC4u;
L_8049FC2: cyc -= 2; { u32 t = r14 + 532; r14 = 0x8049FC5u; pc = t & ~1u; goto out; }
L_8049FC4: cyc -= 2; CMP(r0, 0x0u);
L_8049FC6: cyc -= 2; if (fz) { pc = 0x804A024u; goto out; }
L_8049FC8: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8049FCA: cyc -= 2; r0 = ldrsh(r4 + r3);
L_8049FCC: cyc -= 2; ADDS(r2, r0, 0x4u);
L_8049FCE: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8049FD0: cyc -= 2; r7 ^= r0; NZ(r7);
L_8049FD2: cyc -= 2; r3 = r8_;
L_8049FD4: cyc -= 2; r1 = ldr16(r3 + 6);
L_8049FD6: cyc -= 2; SUBS(r1, r2, r1);
L_8049FD8: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8049FDA: cyc -= 2; r1 &= r6; NZ(r1);
L_8049FDC: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8049FDE: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8049FE0: cyc -= 2; r3 = ldr16(r3 + 8);
L_8049FE2: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8049FE4: cyc -= 2; ADDS(r2, r2, 0xAu);
L_8049FE6: cyc -= 2; SUBS(r0, r0, r2);
L_8049FE8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8049FEA: cyc -= 2; r0 &= r6; NZ(r0);
L_8049FEC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8049FEE: cyc -= 2; r0 |= r1; NZ(r0);
L_8049FF0: cyc -= 2; r4 = r9;
L_8049FF2: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8049FF4: cyc -= 2; r4 = ldrsh(r4 + r2);
L_8049FF6: cyc -= 2; SUBS(r2, r4, r3);
L_8049FF8: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8049FFA: cyc -= 2; r2 &= r6; NZ(r2);
L_8049FFC: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8049FFE: cyc -= 2; r1 |= r2; NZ(r1);
L_804A000: cyc -= 2; r3 = 0x2004u;
L_804A002: cyc -= 2; ADDS(r0, r0, r3);
L_804A004: cyc -= 2; ADDS(r0, r5, r0);
L_804A006: cyc -= 2; ADDS(r1, r1, r3);
L_804A008: cyc -= 2; ADDS(r1, r5, r1);
L_804A00A: cyc -= 2; r2 = r10;
L_804A00C: cyc -= 2; ADDS(r3, r7, 0x0u);
L_804A00E: cyc -= 2; r14 = 0x804A012u;
L_804A010: cyc -= 2; { u32 t = r14 + 454; r14 = 0x804A013u; pc = t & ~1u; goto out; }
L_804A012: cyc -= 2; CMP(r0, 0x0u);
L_804A014: cyc -= 2; if (fz) { pc = 0x804A024u; goto out; }
L_804A016: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804A018: cyc -= 2; { pc = 0x804A026u; goto out; }
    pc = 0x804A01Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2786(void)
{
    REGS();
    switch (pc) {
    case 0x804A024u: goto L_804A024;
    case 0x804A026u: goto L_804A026;
    case 0x804A028u: goto L_804A028;
    case 0x804A02Au: goto L_804A02A;
    case 0x804A02Cu: goto L_804A02C;
    case 0x804A02Eu: goto L_804A02E;
    case 0x804A030u: goto L_804A030;
    default: goto bad;
    }
L_804A024: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_804A026: cyc -= 2; r13 += 4;
L_804A028: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_804A02A: cyc -= 2; r8_ = r3;
L_804A02C: cyc -= 2; r9 = r4;
L_804A02E: cyc -= 2; r10 = r5;
L_804A030: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A032u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2787(void)
{
    REGS();
    switch (pc) {
    case 0x804A034u: goto L_804A034;
    case 0x804A036u: goto L_804A036;
    case 0x804A038u: goto L_804A038;
    case 0x804A03Au: goto L_804A03A;
    case 0x804A03Cu: goto L_804A03C;
    case 0x804A03Eu: goto L_804A03E;
    case 0x804A040u: goto L_804A040;
    case 0x804A042u: goto L_804A042;
    case 0x804A044u: goto L_804A044;
    case 0x804A046u: goto L_804A046;
    case 0x804A048u: goto L_804A048;
    case 0x804A04Au: goto L_804A04A;
    case 0x804A04Cu: goto L_804A04C;
    case 0x804A04Eu: goto L_804A04E;
    case 0x804A050u: goto L_804A050;
    case 0x804A052u: goto L_804A052;
    case 0x804A054u: goto L_804A054;
    case 0x804A056u: goto L_804A056;
    case 0x804A058u: goto L_804A058;
    case 0x804A05Au: goto L_804A05A;
    case 0x804A05Cu: goto L_804A05C;
    case 0x804A05Eu: goto L_804A05E;
    case 0x804A060u: goto L_804A060;
    case 0x804A062u: goto L_804A062;
    case 0x804A064u: goto L_804A064;
    case 0x804A066u: goto L_804A066;
    case 0x804A068u: goto L_804A068;
    case 0x804A06Au: goto L_804A06A;
    case 0x804A06Cu: goto L_804A06C;
    case 0x804A06Eu: goto L_804A06E;
    case 0x804A070u: goto L_804A070;
    case 0x804A072u: goto L_804A072;
    case 0x804A074u: goto L_804A074;
    case 0x804A076u: goto L_804A076;
    case 0x804A078u: goto L_804A078;
    case 0x804A07Au: goto L_804A07A;
    case 0x804A07Cu: goto L_804A07C;
    case 0x804A07Eu: goto L_804A07E;
    case 0x804A080u: goto L_804A080;
    case 0x804A082u: goto L_804A082;
    case 0x804A084u: goto L_804A084;
    case 0x804A086u: goto L_804A086;
    case 0x804A088u: goto L_804A088;
    case 0x804A08Au: goto L_804A08A;
    case 0x804A08Cu: goto L_804A08C;
    case 0x804A08Eu: goto L_804A08E;
    case 0x804A090u: goto L_804A090;
    case 0x804A092u: goto L_804A092;
    case 0x804A094u: goto L_804A094;
    case 0x804A096u: goto L_804A096;
    case 0x804A098u: goto L_804A098;
    case 0x804A09Au: goto L_804A09A;
    case 0x804A09Cu: goto L_804A09C;
    case 0x804A09Eu: goto L_804A09E;
    case 0x804A0A0u: goto L_804A0A0;
    case 0x804A0A2u: goto L_804A0A2;
    case 0x804A0A4u: goto L_804A0A4;
    case 0x804A0A6u: goto L_804A0A6;
    case 0x804A0A8u: goto L_804A0A8;
    case 0x804A0AAu: goto L_804A0AA;
    case 0x804A0ACu: goto L_804A0AC;
    case 0x804A0AEu: goto L_804A0AE;
    case 0x804A0B0u: goto L_804A0B0;
    case 0x804A0B2u: goto L_804A0B2;
    case 0x804A0B4u: goto L_804A0B4;
    case 0x804A0B6u: goto L_804A0B6;
    case 0x804A0B8u: goto L_804A0B8;
    case 0x804A0BAu: goto L_804A0BA;
    case 0x804A0BCu: goto L_804A0BC;
    case 0x804A0BEu: goto L_804A0BE;
    case 0x804A0C0u: goto L_804A0C0;
    case 0x804A0C2u: goto L_804A0C2;
    case 0x804A0C4u: goto L_804A0C4;
    case 0x804A0C6u: goto L_804A0C6;
    case 0x804A0C8u: goto L_804A0C8;
    case 0x804A0CAu: goto L_804A0CA;
    case 0x804A0CCu: goto L_804A0CC;
    case 0x804A0CEu: goto L_804A0CE;
    case 0x804A0D0u: goto L_804A0D0;
    case 0x804A0D2u: goto L_804A0D2;
    case 0x804A0D4u: goto L_804A0D4;
    case 0x804A0D6u: goto L_804A0D6;
    case 0x804A0D8u: goto L_804A0D8;
    case 0x804A0DAu: goto L_804A0DA;
    case 0x804A0DCu: goto L_804A0DC;
    case 0x804A0DEu: goto L_804A0DE;
    case 0x804A0E0u: goto L_804A0E0;
    case 0x804A0E2u: goto L_804A0E2;
    case 0x804A0E4u: goto L_804A0E4;
    case 0x804A0E6u: goto L_804A0E6;
    case 0x804A0E8u: goto L_804A0E8;
    case 0x804A0EAu: goto L_804A0EA;
    case 0x804A0ECu: goto L_804A0EC;
    case 0x804A0EEu: goto L_804A0EE;
    case 0x804A0F0u: goto L_804A0F0;
    case 0x804A0F2u: goto L_804A0F2;
    case 0x804A0F4u: goto L_804A0F4;
    case 0x804A0F6u: goto L_804A0F6;
    case 0x804A0F8u: goto L_804A0F8;
    case 0x804A0FAu: goto L_804A0FA;
    case 0x804A0FCu: goto L_804A0FC;
    case 0x804A0FEu: goto L_804A0FE;
    case 0x804A100u: goto L_804A100;
    case 0x804A102u: goto L_804A102;
    default: goto bad;
    }
L_804A034: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804A036: cyc -= 2; r7 = r10;
L_804A038: cyc -= 2; r6 = r9;
L_804A03A: cyc -= 2; r5 = r8_;
L_804A03C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_804A03E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804A040: cyc -= 2; r10 = r1;
L_804A042: cyc -= 2; ADDS(r6, r2, 0x0u);
L_804A044: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_804A046: cyc -= 2; r1 = ldrsh(r1 + r0);
L_804A048: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_804A04A: cyc -= 2; r0 = ldrsh(r5 + r2);
L_804A04C: cyc -= 2; CMP(r1, r0);
L_804A04E: cyc -= 2; if (fz || fn != fv) { pc = 0x804A10Cu; goto out; }
L_804A050: cyc -= 2; r4 = 0x32u; NZ(r4);
L_804A052: cyc -= 2; r0 = ldrsh(r5 + r4);
L_804A054: cyc -= 2; SUBS(r4, r0, 0x4u);
L_804A056: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A058: cyc -= 2; r1 = 0xFu; NZ(r1);
L_804A05A: cyc -= 2; r0 &= r1; NZ(r0);
L_804A05C: cyc -= 2; r2 = 0x3u; NZ(r2);
L_804A05E: cyc -= 2; r8_ = r2;
L_804A060: cyc -= 2; CMP(r0, 0x7u);
L_804A062: cyc -= 2; if (fc && !fz) goto L_804A068;
L_804A064: cyc -= 2; r0 = 0xCu; NZ(r0);
L_804A066: cyc -= 2; r8_ = r0;
L_804A068: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_804A06A: cyc -= 2; r0 = ldrsh(r5 + r1);
L_804A06C: cyc -= 2; r2 = 0x3000BF0u;
L_804A06E: cyc -= 2; r9 = r2;
L_804A070: cyc -= 2; r3 = ldr16(r2 + 6);
L_804A072: cyc -= 2; ADDS(r1, r3, 0x0u);
L_804A074: cyc -= 2; SUBS(r1, r1, 0xAu);
L_804A076: cyc -= 2; SUBS(r0, r0, r1);
L_804A078: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_804A07A: cyc -= 2; r7 = 0x3Fu; NZ(r7);
L_804A07C: cyc -= 2; r0 &= r7; NZ(r0);
L_804A07E: cyc -= 2; r2 = ldr16(r2 + 8);
L_804A080: cyc -= 2; SUBS(r2, r4, r2);
L_804A082: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_804A084: cyc -= 2; r2 &= r7; NZ(r2);
L_804A086: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_804A088: cyc -= 2; r0 |= r2; NZ(r0);
L_804A08A: cyc -= 2; r4 = r10;
L_804A08C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_804A08E: cyc -= 2; r4 = ldrsh(r4 + r1);
L_804A090: cyc -= 2; SUBS(r1, r4, r3);
L_804A092: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_804A094: cyc -= 2; r1 &= r7; NZ(r1);
L_804A096: cyc -= 2; r1 |= r2; NZ(r1);
L_804A098: cyc -= 2; r2 = 0x2004u;
L_804A09A: cyc -= 2; ADDS(r0, r0, r2);
L_804A09C: cyc -= 2; ADDS(r0, r6, r0);
L_804A09E: cyc -= 2; ADDS(r1, r1, r2);
L_804A0A0: cyc -= 2; ADDS(r1, r6, r1);
L_804A0A2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804A0A4: cyc -= 2; r3 = r8_;
L_804A0A6: cyc -= 2; r14 = 0x804A0AAu;
L_804A0A8: cyc -= 2; { u32 t = r14 + 302; r14 = 0x804A0ABu; pc = t & ~1u; goto out; }
L_804A0AA: cyc -= 2; CMP(r0, 0x0u);
L_804A0AC: cyc -= 2; if (!fz) goto L_804A0B0;
L_804A0AE: cyc -= 2; { pc = 0x804A1CCu; goto out; }
L_804A0B0: cyc -= 2; r2 = 0x32u; NZ(r2);
L_804A0B2: cyc -= 2; r0 = ldrsh(r5 + r2);
L_804A0B4: cyc -= 2; ADDS(r4, r0, 0x4u);
L_804A0B6: cyc -= 2; r0 = r8_;
L_804A0B8: cyc -= 2; r1 = 0xFu; NZ(r1);
L_804A0BA: cyc -= 2; r0 ^= r1; NZ(r0);
L_804A0BC: cyc -= 2; r8_ = r0;
L_804A0BE: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_804A0C0: cyc -= 2; r0 = ldrsh(r5 + r2);
L_804A0C2: cyc -= 2; r5 = r9;
L_804A0C4: cyc -= 2; r3 = ldr16(r5 + 6);
L_804A0C6: cyc -= 2; ADDS(r1, r3, 0x0u);
L_804A0C8: cyc -= 2; SUBS(r1, r1, 0xAu);
L_804A0CA: cyc -= 2; SUBS(r0, r0, r1);
L_804A0CC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_804A0CE: cyc -= 2; r0 &= r7; NZ(r0);
L_804A0D0: cyc -= 2; r2 = ldr16(r5 + 8);
L_804A0D2: cyc -= 2; SUBS(r2, r4, r2);
L_804A0D4: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_804A0D6: cyc -= 2; r2 &= r7; NZ(r2);
L_804A0D8: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_804A0DA: cyc -= 2; r0 |= r2; NZ(r0);
L_804A0DC: cyc -= 2; r4 = r10;
L_804A0DE: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_804A0E0: cyc -= 2; r1 = ldrsh(r4 + r5);
L_804A0E2: cyc -= 2; SUBS(r1, r1, r3);
L_804A0E4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_804A0E6: cyc -= 2; r1 &= r7; NZ(r1);
L_804A0E8: cyc -= 2; r1 |= r2; NZ(r1);
L_804A0EA: cyc -= 2; r2 = 0x2004u;
L_804A0EC: cyc -= 2; ADDS(r0, r0, r2);
L_804A0EE: cyc -= 2; ADDS(r0, r6, r0);
L_804A0F0: cyc -= 2; ADDS(r1, r1, r2);
L_804A0F2: cyc -= 2; ADDS(r1, r6, r1);
L_804A0F4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804A0F6: cyc -= 2; r3 = r8_;
L_804A0F8: cyc -= 2; r14 = 0x804A0FCu;
L_804A0FA: cyc -= 2; { u32 t = r14 + 220; r14 = 0x804A0FDu; pc = t & ~1u; goto out; }
L_804A0FC: cyc -= 2; CMP(r0, 0x0u);
L_804A0FE: cyc -= 2; if (fz) { pc = 0x804A1CCu; goto out; }
L_804A100: cyc -= 2; r0 = 0x8u; NZ(r0);
L_804A102: cyc -= 2; { pc = 0x804A1CEu; goto out; }
    pc = 0x804A104u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2788(void)
{
    REGS();
    switch (pc) {
    case 0x804A10Cu: goto L_804A10C;
    case 0x804A10Eu: goto L_804A10E;
    case 0x804A110u: goto L_804A110;
    case 0x804A112u: goto L_804A112;
    case 0x804A114u: goto L_804A114;
    case 0x804A116u: goto L_804A116;
    case 0x804A118u: goto L_804A118;
    case 0x804A11Au: goto L_804A11A;
    case 0x804A11Cu: goto L_804A11C;
    case 0x804A11Eu: goto L_804A11E;
    case 0x804A120u: goto L_804A120;
    case 0x804A122u: goto L_804A122;
    case 0x804A124u: goto L_804A124;
    case 0x804A126u: goto L_804A126;
    case 0x804A128u: goto L_804A128;
    case 0x804A12Au: goto L_804A12A;
    case 0x804A12Cu: goto L_804A12C;
    case 0x804A12Eu: goto L_804A12E;
    case 0x804A130u: goto L_804A130;
    case 0x804A132u: goto L_804A132;
    case 0x804A134u: goto L_804A134;
    case 0x804A136u: goto L_804A136;
    case 0x804A138u: goto L_804A138;
    case 0x804A13Au: goto L_804A13A;
    case 0x804A13Cu: goto L_804A13C;
    case 0x804A13Eu: goto L_804A13E;
    case 0x804A140u: goto L_804A140;
    case 0x804A142u: goto L_804A142;
    case 0x804A144u: goto L_804A144;
    case 0x804A146u: goto L_804A146;
    case 0x804A148u: goto L_804A148;
    case 0x804A14Au: goto L_804A14A;
    case 0x804A14Cu: goto L_804A14C;
    case 0x804A14Eu: goto L_804A14E;
    case 0x804A150u: goto L_804A150;
    case 0x804A152u: goto L_804A152;
    case 0x804A154u: goto L_804A154;
    case 0x804A156u: goto L_804A156;
    case 0x804A158u: goto L_804A158;
    case 0x804A15Au: goto L_804A15A;
    case 0x804A15Cu: goto L_804A15C;
    case 0x804A15Eu: goto L_804A15E;
    case 0x804A160u: goto L_804A160;
    case 0x804A162u: goto L_804A162;
    case 0x804A164u: goto L_804A164;
    case 0x804A166u: goto L_804A166;
    case 0x804A168u: goto L_804A168;
    case 0x804A16Au: goto L_804A16A;
    case 0x804A16Cu: goto L_804A16C;
    case 0x804A16Eu: goto L_804A16E;
    case 0x804A170u: goto L_804A170;
    case 0x804A172u: goto L_804A172;
    case 0x804A174u: goto L_804A174;
    case 0x804A176u: goto L_804A176;
    case 0x804A178u: goto L_804A178;
    case 0x804A17Au: goto L_804A17A;
    case 0x804A17Cu: goto L_804A17C;
    case 0x804A17Eu: goto L_804A17E;
    case 0x804A180u: goto L_804A180;
    case 0x804A182u: goto L_804A182;
    case 0x804A184u: goto L_804A184;
    case 0x804A186u: goto L_804A186;
    case 0x804A188u: goto L_804A188;
    case 0x804A18Au: goto L_804A18A;
    case 0x804A18Cu: goto L_804A18C;
    case 0x804A18Eu: goto L_804A18E;
    case 0x804A190u: goto L_804A190;
    case 0x804A192u: goto L_804A192;
    case 0x804A194u: goto L_804A194;
    case 0x804A196u: goto L_804A196;
    case 0x804A198u: goto L_804A198;
    case 0x804A19Au: goto L_804A19A;
    case 0x804A19Cu: goto L_804A19C;
    case 0x804A19Eu: goto L_804A19E;
    case 0x804A1A0u: goto L_804A1A0;
    case 0x804A1A2u: goto L_804A1A2;
    case 0x804A1A4u: goto L_804A1A4;
    case 0x804A1A6u: goto L_804A1A6;
    case 0x804A1A8u: goto L_804A1A8;
    case 0x804A1AAu: goto L_804A1AA;
    case 0x804A1ACu: goto L_804A1AC;
    case 0x804A1AEu: goto L_804A1AE;
    case 0x804A1B0u: goto L_804A1B0;
    case 0x804A1B2u: goto L_804A1B2;
    case 0x804A1B4u: goto L_804A1B4;
    case 0x804A1B6u: goto L_804A1B6;
    case 0x804A1B8u: goto L_804A1B8;
    case 0x804A1BAu: goto L_804A1BA;
    case 0x804A1BCu: goto L_804A1BC;
    case 0x804A1BEu: goto L_804A1BE;
    case 0x804A1C0u: goto L_804A1C0;
    default: goto bad;
    }
L_804A10C: cyc -= 2; r4 = 0x32u; NZ(r4);
L_804A10E: cyc -= 2; r0 = ldrsh(r5 + r4);
L_804A110: cyc -= 2; SUBS(r4, r0, 0x4u);
L_804A112: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A114: cyc -= 2; r1 = 0xFu; NZ(r1);
L_804A116: cyc -= 2; r0 &= r1; NZ(r0);
L_804A118: cyc -= 2; r2 = 0x3u; NZ(r2);
L_804A11A: cyc -= 2; r8_ = r2;
L_804A11C: cyc -= 2; CMP(r0, 0x7u);
L_804A11E: cyc -= 2; if (fc && !fz) goto L_804A124;
L_804A120: cyc -= 2; r0 = 0xCu; NZ(r0);
L_804A122: cyc -= 2; r8_ = r0;
L_804A124: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_804A126: cyc -= 2; r0 = ldrsh(r5 + r1);
L_804A128: cyc -= 2; r2 = 0x3000BF0u;
L_804A12A: cyc -= 2; r9 = r2;
L_804A12C: cyc -= 2; r3 = ldr16(r2 + 6);
L_804A12E: cyc -= 2; ADDS(r1, r3, 0x0u);
L_804A130: cyc -= 2; ADDS(r1, r1, 0xAu);
L_804A132: cyc -= 2; SUBS(r0, r0, r1);
L_804A134: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_804A136: cyc -= 2; r7 = 0x3Fu; NZ(r7);
L_804A138: cyc -= 2; r0 &= r7; NZ(r0);
L_804A13A: cyc -= 2; r2 = ldr16(r2 + 8);
L_804A13C: cyc -= 2; SUBS(r2, r4, r2);
L_804A13E: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_804A140: cyc -= 2; r2 &= r7; NZ(r2);
L_804A142: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_804A144: cyc -= 2; r0 |= r2; NZ(r0);
L_804A146: cyc -= 2; r4 = r10;
L_804A148: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_804A14A: cyc -= 2; r4 = ldrsh(r4 + r1);
L_804A14C: cyc -= 2; SUBS(r1, r4, r3);
L_804A14E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_804A150: cyc -= 2; r1 &= r7; NZ(r1);
L_804A152: cyc -= 2; r1 |= r2; NZ(r1);
L_804A154: cyc -= 2; r2 = 0x2004u;
L_804A156: cyc -= 2; ADDS(r0, r0, r2);
L_804A158: cyc -= 2; ADDS(r0, r6, r0);
L_804A15A: cyc -= 2; ADDS(r1, r1, r2);
L_804A15C: cyc -= 2; ADDS(r1, r6, r1);
L_804A15E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804A160: cyc -= 2; SUBS(r2, 0u, r2);
L_804A162: cyc -= 2; r3 = r8_;
L_804A164: cyc -= 2; r14 = 0x804A168u;
L_804A166: cyc -= 2; { u32 t = r14 + 112; r14 = 0x804A169u; pc = t & ~1u; goto out; }
L_804A168: cyc -= 2; CMP(r0, 0x0u);
L_804A16A: cyc -= 2; if (fz) { pc = 0x804A1CCu; goto out; }
L_804A16C: cyc -= 2; r2 = 0x32u; NZ(r2);
L_804A16E: cyc -= 2; r0 = ldrsh(r5 + r2);
L_804A170: cyc -= 2; ADDS(r4, r0, 0x4u);
L_804A172: cyc -= 2; r0 = r8_;
L_804A174: cyc -= 2; r1 = 0xFu; NZ(r1);
L_804A176: cyc -= 2; r0 ^= r1; NZ(r0);
L_804A178: cyc -= 2; r8_ = r0;
L_804A17A: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_804A17C: cyc -= 2; r0 = ldrsh(r5 + r2);
L_804A17E: cyc -= 2; r5 = r9;
L_804A180: cyc -= 2; r3 = ldr16(r5 + 6);
L_804A182: cyc -= 2; ADDS(r1, r3, 0x0u);
L_804A184: cyc -= 2; ADDS(r1, r1, 0xAu);
L_804A186: cyc -= 2; SUBS(r0, r0, r1);
L_804A188: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_804A18A: cyc -= 2; r0 &= r7; NZ(r0);
L_804A18C: cyc -= 2; r2 = ldr16(r5 + 8);
L_804A18E: cyc -= 2; SUBS(r2, r4, r2);
L_804A190: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_804A192: cyc -= 2; r2 &= r7; NZ(r2);
L_804A194: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_804A196: cyc -= 2; r0 |= r2; NZ(r0);
L_804A198: cyc -= 2; r4 = r10;
L_804A19A: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_804A19C: cyc -= 2; r1 = ldrsh(r4 + r5);
L_804A19E: cyc -= 2; SUBS(r1, r1, r3);
L_804A1A0: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_804A1A2: cyc -= 2; r1 &= r7; NZ(r1);
L_804A1A4: cyc -= 2; r1 |= r2; NZ(r1);
L_804A1A6: cyc -= 2; r2 = 0x2004u;
L_804A1A8: cyc -= 2; ADDS(r0, r0, r2);
L_804A1AA: cyc -= 2; ADDS(r0, r6, r0);
L_804A1AC: cyc -= 2; ADDS(r1, r1, r2);
L_804A1AE: cyc -= 2; ADDS(r1, r6, r1);
L_804A1B0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804A1B2: cyc -= 2; SUBS(r2, 0u, r2);
L_804A1B4: cyc -= 2; r3 = r8_;
L_804A1B6: cyc -= 2; r14 = 0x804A1BAu;
L_804A1B8: cyc -= 2; { u32 t = r14 + 30; r14 = 0x804A1BBu; pc = t & ~1u; goto out; }
L_804A1BA: cyc -= 2; CMP(r0, 0x0u);
L_804A1BC: cyc -= 2; if (fz) { pc = 0x804A1CCu; goto out; }
L_804A1BE: cyc -= 2; r0 = 0x18u; NZ(r0);
L_804A1C0: cyc -= 2; { pc = 0x804A1CEu; goto out; }
    pc = 0x804A1C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2789(void)
{
    REGS();
    switch (pc) {
    case 0x804A1CCu: goto L_804A1CC;
    case 0x804A1CEu: goto L_804A1CE;
    case 0x804A1D0u: goto L_804A1D0;
    case 0x804A1D2u: goto L_804A1D2;
    case 0x804A1D4u: goto L_804A1D4;
    case 0x804A1D6u: goto L_804A1D6;
    case 0x804A1D8u: goto L_804A1D8;
    case 0x804A1DAu: goto L_804A1DA;
    case 0x804A1DCu: goto L_804A1DC;
    case 0x804A1DEu: goto L_804A1DE;
    case 0x804A1E0u: goto L_804A1E0;
    case 0x804A1E2u: goto L_804A1E2;
    case 0x804A1E4u: goto L_804A1E4;
    case 0x804A1E6u: goto L_804A1E6;
    case 0x804A1E8u: goto L_804A1E8;
    case 0x804A1EAu: goto L_804A1EA;
    case 0x804A1ECu: goto L_804A1EC;
    case 0x804A1EEu: goto L_804A1EE;
    case 0x804A1F0u: goto L_804A1F0;
    case 0x804A1F2u: goto L_804A1F2;
    case 0x804A1F4u: goto L_804A1F4;
    case 0x804A1F6u: goto L_804A1F6;
    case 0x804A1F8u: goto L_804A1F8;
    case 0x804A1FAu: goto L_804A1FA;
    case 0x804A1FCu: goto L_804A1FC;
    default: goto bad;
    }
L_804A1CC: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_804A1CE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_804A1D0: cyc -= 2; r8_ = r3;
L_804A1D2: cyc -= 2; r9 = r4;
L_804A1D4: cyc -= 2; r10 = r5;
L_804A1D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804A1D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804A1DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804A1DC: cyc -= 2; CMP(r4, r1);
L_804A1DE: cyc -= 2; if (fz) goto L_804A1FA;
L_804A1E0: cyc -= 2; r0 = rd8(r4 + 0);
L_804A1E2: cyc -= 2; CMP(r0, 0x0u);
L_804A1E4: cyc -= 2; if (fz) goto L_804A1F4;
L_804A1E6: cyc -= 2; CMP(r0, 0xFu);
L_804A1E8: cyc -= 2; if (fc && !fz) goto L_804A1F0;
L_804A1EA: cyc -= 2; r0 &= r3; NZ(r0);
L_804A1EC: cyc -= 2; CMP(r0, 0x0u);
L_804A1EE: cyc -= 2; if (fz) goto L_804A1F4;
L_804A1F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804A1F2: cyc -= 2; goto L_804A1FC;
L_804A1F4: cyc -= 2; ADDS(r4, r4, r2);
L_804A1F6: cyc -= 2; CMP(r4, r1);
L_804A1F8: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804A1E0u; goto out; } goto L_804A1E0; }
L_804A1FA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804A1FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A1FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2790(void)
{
    REGS();
    switch (pc) {
    case 0x804A200u: goto L_804A200;
    case 0x804A202u: goto L_804A202;
    case 0x804A204u: goto L_804A204;
    case 0x804A206u: goto L_804A206;
    case 0x804A208u: goto L_804A208;
    case 0x804A20Au: goto L_804A20A;
    case 0x804A20Cu: goto L_804A20C;
    case 0x804A20Eu: goto L_804A20E;
    case 0x804A210u: goto L_804A210;
    case 0x804A212u: goto L_804A212;
    case 0x804A214u: goto L_804A214;
    case 0x804A216u: goto L_804A216;
    case 0x804A218u: goto L_804A218;
    case 0x804A21Au: goto L_804A21A;
    case 0x804A21Cu: goto L_804A21C;
    case 0x804A21Eu: goto L_804A21E;
    case 0x804A220u: goto L_804A220;
    case 0x804A222u: goto L_804A222;
    case 0x804A224u: goto L_804A224;
    case 0x804A226u: goto L_804A226;
    case 0x804A228u: goto L_804A228;
    case 0x804A22Au: goto L_804A22A;
    case 0x804A22Cu: goto L_804A22C;
    case 0x804A22Eu: goto L_804A22E;
    case 0x804A230u: goto L_804A230;
    case 0x804A232u: goto L_804A232;
    case 0x804A234u: goto L_804A234;
    case 0x804A236u: goto L_804A236;
    case 0x804A238u: goto L_804A238;
    case 0x804A23Au: goto L_804A23A;
    case 0x804A23Cu: goto L_804A23C;
    case 0x804A23Eu: goto L_804A23E;
    case 0x804A240u: goto L_804A240;
    case 0x804A242u: goto L_804A242;
    case 0x804A244u: goto L_804A244;
    case 0x804A246u: goto L_804A246;
    case 0x804A248u: goto L_804A248;
    case 0x804A24Au: goto L_804A24A;
    case 0x804A24Cu: goto L_804A24C;
    case 0x804A24Eu: goto L_804A24E;
    case 0x804A250u: goto L_804A250;
    case 0x804A252u: goto L_804A252;
    case 0x804A254u: goto L_804A254;
    case 0x804A256u: goto L_804A256;
    case 0x804A258u: goto L_804A258;
    case 0x804A25Au: goto L_804A25A;
    case 0x804A25Cu: goto L_804A25C;
    case 0x804A25Eu: goto L_804A25E;
    case 0x804A260u: goto L_804A260;
    case 0x804A262u: goto L_804A262;
    case 0x804A264u: goto L_804A264;
    case 0x804A266u: goto L_804A266;
    case 0x804A268u: goto L_804A268;
    case 0x804A26Au: goto L_804A26A;
    case 0x804A26Cu: goto L_804A26C;
    default: goto bad;
    }
L_804A200: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804A202: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804A204: cyc -= 2; ADDS(r6, r1, 0x0u);
L_804A206: cyc -= 2; ADDS(r7, r5, 0x0u);
L_804A208: cyc -= 2; ADDS(r7, r7, 0x6Du);
L_804A20A: cyc -= 2; r1 = rd8(r7 + 0);
L_804A20C: cyc -= 2; r4 = 0x40u; NZ(r4);
L_804A20E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A210: cyc -= 2; r0 &= r1; NZ(r0);
L_804A212: cyc -= 2; r1 = 0x4u; NZ(r1);
L_804A214: cyc -= 2; ADDS(r2, r6, 0x0u);
L_804A216: cyc -= 2; ADDS(r2, r2, 0x6Du);
L_804A218: cyc -= 2; r0 |= r1; NZ(r0);
L_804A21A: cyc -= 2; w8(r2 + 0, r0);
L_804A21C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804A21E: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_804A220: cyc -= 2; r1 = rd8(r0 + 0);
L_804A222: cyc -= 2; ADDS(r0, r6, 0x0u);
L_804A224: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_804A226: cyc -= 2; w8(r0 + 0, r1);
L_804A228: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804A22A: cyc -= 2; ADDS(r0, r0, 0x70u);
L_804A22C: cyc -= 2; r1 = ldr16(r0 + 0);
L_804A22E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_804A230: cyc -= 2; ADDS(r0, r0, 0x70u);
L_804A232: cyc -= 2; w16(r0 + 0, r1);
L_804A234: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804A236: cyc -= 2; ADDS(r0, r0, 0x72u);
L_804A238: cyc -= 2; r0 = ldr16(r0 + 0);
L_804A23A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_804A23C: cyc -= 2; ADDS(r1, r1, 0x72u);
L_804A23E: cyc -= 2; w16(r1 + 0, r0);
L_804A240: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804A242: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_804A244: cyc -= 2; r0 = rd8(r0 + 0);
L_804A246: cyc -= 2; SUBS(r1, r1, 0x4u);
L_804A248: cyc -= 2; w8(r1 + 0, r0);
L_804A24A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804A24C: cyc -= 2; ADDS(r0, r0, 0x6Fu);
L_804A24E: cyc -= 2; r0 = rd8(r0 + 0);
L_804A250: cyc -= 2; ADDS(r1, r1, 0x1u);
L_804A252: cyc -= 2; w8(r1 + 0, r0);
L_804A254: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804A256: cyc -= 2; ADDS(r1, r6, 0x0u);
L_804A258: cyc -= 2; r14 = 0x806F25Cu;
L_804A25A: cyc -= 2; { u32 t = r14 + 592; r14 = 0x804A25Du; pc = t & ~1u; goto out; }
L_804A25C: cyc -= 2; r0 = rd8(r7 + 0);
L_804A25E: cyc -= 2; r4 &= r0; NZ(r4);
L_804A260: cyc -= 2; CMP(r4, 0x0u);
L_804A262: cyc -= 2; if (fz) goto L_804A26C;
L_804A264: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804A266: cyc -= 2; ADDS(r1, r6, 0x0u);
L_804A268: cyc -= 2; r14 = 0x805826Cu;
L_804A26A: cyc -= 2; { u32 t = r14 + 204; r14 = 0x804A26Du; pc = t & ~1u; goto out; }
L_804A26C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A26Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2791(void)
{
    REGS();
    switch (pc) {
    case 0x804A270u: goto L_804A270;
    case 0x804A272u: goto L_804A272;
    case 0x804A274u: goto L_804A274;
    case 0x804A276u: goto L_804A276;
    case 0x804A278u: goto L_804A278;
    case 0x804A27Au: goto L_804A27A;
    case 0x804A27Cu: goto L_804A27C;
    case 0x804A27Eu: goto L_804A27E;
    case 0x804A280u: goto L_804A280;
    case 0x804A282u: goto L_804A282;
    case 0x804A284u: goto L_804A284;
    case 0x804A286u: goto L_804A286;
    case 0x804A288u: goto L_804A288;
    case 0x804A28Au: goto L_804A28A;
    case 0x804A28Cu: goto L_804A28C;
    case 0x804A28Eu: goto L_804A28E;
    default: goto bad;
    }
L_804A270: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804A272: cyc -= 2; ADDS(r3, r0, 0x0u);
L_804A274: cyc -= 2; r0 = rd8(r3 + 9);
L_804A276: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_804A278: cyc -= 2; r1 = 0x80D2384u;
L_804A27A: cyc -= 2; ADDS(r2, r0, r1);
L_804A27C: cyc -= 2; r1 = ldr16(r2 + 0);
L_804A27E: cyc -= 2; r0 = 0xFFFFu;
L_804A280: cyc -= 2; CMP(r1, r0);
L_804A282: cyc -= 2; if (!fz) goto L_804A28C;
L_804A284: cyc -= 2; r0 = rd8(r3 + 10);
L_804A286: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_804A288: cyc -= 2; r1 = ldr32(r2 + 4);
L_804A28A: cyc -= 2; ADDS(r2, r1, r0);
L_804A28C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804A28E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A290u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2792(void)
{
    REGS();
    switch (pc) {
    case 0x804A298u: goto L_804A298;
    case 0x804A29Au: goto L_804A29A;
    case 0x804A29Cu: goto L_804A29C;
    case 0x804A29Eu: goto L_804A29E;
    case 0x804A2A0u: goto L_804A2A0;
    case 0x804A2A2u: goto L_804A2A2;
    case 0x804A2A4u: goto L_804A2A4;
    case 0x804A2A6u: goto L_804A2A6;
    case 0x804A2A8u: goto L_804A2A8;
    case 0x804A2AAu: goto L_804A2AA;
    case 0x804A2ACu: goto L_804A2AC;
    case 0x804A2AEu: goto L_804A2AE;
    case 0x804A2B0u: goto L_804A2B0;
    case 0x804A2B2u: goto L_804A2B2;
    case 0x804A2B4u: goto L_804A2B4;
    case 0x804A2B6u: goto L_804A2B6;
    case 0x804A2B8u: goto L_804A2B8;
    case 0x804A2BAu: goto L_804A2BA;
    case 0x804A2BCu: goto L_804A2BC;
    case 0x804A2BEu: goto L_804A2BE;
    case 0x804A2C0u: goto L_804A2C0;
    case 0x804A2C2u: goto L_804A2C2;
    case 0x804A2C4u: goto L_804A2C4;
    case 0x804A2C6u: goto L_804A2C6;
    case 0x804A2C8u: goto L_804A2C8;
    case 0x804A2CAu: goto L_804A2CA;
    case 0x804A2CCu: goto L_804A2CC;
    case 0x804A2CEu: goto L_804A2CE;
    case 0x804A2D0u: goto L_804A2D0;
    case 0x804A2D2u: goto L_804A2D2;
    case 0x804A2D4u: goto L_804A2D4;
    case 0x804A2D6u: goto L_804A2D6;
    case 0x804A2D8u: goto L_804A2D8;
    case 0x804A2DAu: goto L_804A2DA;
    case 0x804A2DCu: goto L_804A2DC;
    case 0x804A2DEu: goto L_804A2DE;
    case 0x804A2E0u: goto L_804A2E0;
    case 0x804A2E2u: goto L_804A2E2;
    case 0x804A2E4u: goto L_804A2E4;
    case 0x804A2E6u: goto L_804A2E6;
    case 0x804A2E8u: goto L_804A2E8;
    case 0x804A2EAu: goto L_804A2EA;
    case 0x804A2ECu: goto L_804A2EC;
    case 0x804A2EEu: goto L_804A2EE;
    case 0x804A2F0u: goto L_804A2F0;
    case 0x804A2F2u: goto L_804A2F2;
    case 0x804A2F4u: goto L_804A2F4;
    case 0x804A2F6u: goto L_804A2F6;
    case 0x804A2F8u: goto L_804A2F8;
    case 0x804A2FAu: goto L_804A2FA;
    case 0x804A2FCu: goto L_804A2FC;
    case 0x804A2FEu: goto L_804A2FE;
    case 0x804A300u: goto L_804A300;
    case 0x804A302u: goto L_804A302;
    case 0x804A304u: goto L_804A304;
    case 0x804A306u: goto L_804A306;
    case 0x804A308u: goto L_804A308;
    case 0x804A30Au: goto L_804A30A;
    case 0x804A30Cu: goto L_804A30C;
    case 0x804A30Eu: goto L_804A30E;
    case 0x804A310u: goto L_804A310;
    case 0x804A312u: goto L_804A312;
    case 0x804A314u: goto L_804A314;
    case 0x804A316u: goto L_804A316;
    case 0x804A318u: goto L_804A318;
    case 0x804A31Au: goto L_804A31A;
    case 0x804A31Cu: goto L_804A31C;
    case 0x804A31Eu: goto L_804A31E;
    case 0x804A320u: goto L_804A320;
    case 0x804A322u: goto L_804A322;
    case 0x804A324u: goto L_804A324;
    case 0x804A326u: goto L_804A326;
    case 0x804A328u: goto L_804A328;
    case 0x804A32Au: goto L_804A32A;
    case 0x804A32Cu: goto L_804A32C;
    case 0x804A32Eu: goto L_804A32E;
    case 0x804A330u: goto L_804A330;
    case 0x804A332u: goto L_804A332;
    case 0x804A334u: goto L_804A334;
    case 0x804A336u: goto L_804A336;
    case 0x804A338u: goto L_804A338;
    case 0x804A33Au: goto L_804A33A;
    case 0x804A33Cu: goto L_804A33C;
    case 0x804A33Eu: goto L_804A33E;
    case 0x804A340u: goto L_804A340;
    case 0x804A342u: goto L_804A342;
    case 0x804A344u: goto L_804A344;
    case 0x804A346u: goto L_804A346;
    case 0x804A348u: goto L_804A348;
    case 0x804A34Au: goto L_804A34A;
    case 0x804A34Cu: goto L_804A34C;
    case 0x804A34Eu: goto L_804A34E;
    case 0x804A350u: goto L_804A350;
    case 0x804A352u: goto L_804A352;
    case 0x804A354u: goto L_804A354;
    case 0x804A356u: goto L_804A356;
    case 0x804A358u: goto L_804A358;
    case 0x804A35Au: goto L_804A35A;
    case 0x804A35Cu: goto L_804A35C;
    case 0x804A35Eu: goto L_804A35E;
    case 0x804A360u: goto L_804A360;
    case 0x804A362u: goto L_804A362;
    case 0x804A364u: goto L_804A364;
    case 0x804A366u: goto L_804A366;
    case 0x804A368u: goto L_804A368;
    case 0x804A36Au: goto L_804A36A;
    case 0x804A36Cu: goto L_804A36C;
    case 0x804A36Eu: goto L_804A36E;
    case 0x804A370u: goto L_804A370;
    case 0x804A372u: goto L_804A372;
    case 0x804A374u: goto L_804A374;
    case 0x804A376u: goto L_804A376;
    case 0x804A378u: goto L_804A378;
    case 0x804A37Au: goto L_804A37A;
    case 0x804A37Cu: goto L_804A37C;
    case 0x804A37Eu: goto L_804A37E;
    case 0x804A380u: goto L_804A380;
    case 0x804A382u: goto L_804A382;
    case 0x804A384u: goto L_804A384;
    case 0x804A386u: goto L_804A386;
    case 0x804A388u: goto L_804A388;
    case 0x804A38Au: goto L_804A38A;
    case 0x804A38Cu: goto L_804A38C;
    case 0x804A38Eu: goto L_804A38E;
    case 0x804A390u: goto L_804A390;
    case 0x804A392u: goto L_804A392;
    case 0x804A394u: goto L_804A394;
    case 0x804A396u: goto L_804A396;
    case 0x804A398u: goto L_804A398;
    case 0x804A39Au: goto L_804A39A;
    case 0x804A39Cu: goto L_804A39C;
    case 0x804A39Eu: goto L_804A39E;
    case 0x804A3A0u: goto L_804A3A0;
    case 0x804A3A2u: goto L_804A3A2;
    case 0x804A3A4u: goto L_804A3A4;
    case 0x804A3A6u: goto L_804A3A6;
    case 0x804A3A8u: goto L_804A3A8;
    case 0x804A3AAu: goto L_804A3AA;
    case 0x804A3ACu: goto L_804A3AC;
    case 0x804A3AEu: goto L_804A3AE;
    case 0x804A3B0u: goto L_804A3B0;
    case 0x804A3B2u: goto L_804A3B2;
    case 0x804A3B4u: goto L_804A3B4;
    case 0x804A3B6u: goto L_804A3B6;
    case 0x804A3B8u: goto L_804A3B8;
    case 0x804A3BAu: goto L_804A3BA;
    case 0x804A3BCu: goto L_804A3BC;
    case 0x804A3BEu: goto L_804A3BE;
    case 0x804A3C0u: goto L_804A3C0;
    case 0x804A3C2u: goto L_804A3C2;
    case 0x804A3C4u: goto L_804A3C4;
    case 0x804A3C6u: goto L_804A3C6;
    case 0x804A3C8u: goto L_804A3C8;
    case 0x804A3CAu: goto L_804A3CA;
    case 0x804A3CCu: goto L_804A3CC;
    case 0x804A3CEu: goto L_804A3CE;
    case 0x804A3D0u: goto L_804A3D0;
    case 0x804A3D2u: goto L_804A3D2;
    case 0x804A3D4u: goto L_804A3D4;
    default: goto bad;
    }
L_804A298: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804A29A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804A29C: cyc -= 2; r1 = rd8(r4 + 16);
L_804A29E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804A2A0: cyc -= 2; r0 &= r1; NZ(r0);
L_804A2A2: cyc -= 2; CMP(r0, 0x0u);
L_804A2A4: cyc -= 2; if (fz) goto L_804A2A8;
L_804A2A6: cyc -= 2; goto L_804A3D2;
L_804A2A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A2AA: cyc -= 2; r14 = 0x80492AEu;
L_804A2AC: cyc -= 2; { u32 t = r14 + 4034; r14 = 0x804A2AFu; pc = t & ~1u; goto out; }
L_804A2AE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804A2B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A2B2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_804A2B4: cyc -= 2; r14 = 0x804A2B8u;
L_804A2B6: cyc -= 2; { u32 t = r14 + 292; r14 = 0x804A2B9u; pc = t & ~1u; goto out; }
L_804A2B8: cyc -= 2; CMP(r0, 0x0u);
L_804A2BA: cyc -= 2; if (!fz) goto L_804A2C0;
L_804A2BC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804A2BE: cyc -= 2; goto L_804A3D4;
L_804A2C0: cyc -= 2; r1 = rd8(r4 + 16);
L_804A2C2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804A2C4: cyc -= 2; ADDS(r2, r1, 0x0u);
L_804A2C6: cyc -= 2; r2 |= r0; NZ(r2);
L_804A2C8: cyc -= 2; w8(r4 + 16, r2);
L_804A2CA: cyc -= 2; r1 = rd8(r5 + 10);
L_804A2CC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_804A2CE: cyc -= 2; r0 &= r1; NZ(r0);
L_804A2D0: cyc -= 2; CMP(r0, 0x0u);
L_804A2D2: cyc -= 2; if (fz) goto L_804A2DA;
L_804A2D4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804A2D6: cyc -= 2; r2 |= r0; NZ(r2);
L_804A2D8: cyc -= 2; w8(r4 + 16, r2);
L_804A2DA: cyc -= 2; r0 = ldr16(r5 + 8);
L_804A2DC: cyc -= 2; w16(r4 + 18, r0);
L_804A2DE: cyc -= 2; r2 = rd8(r4 + 24);
L_804A2E0: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_804A2E2: cyc -= 2; CMP(r0, 0x0u);
L_804A2E4: cyc -= 2; if (!fz) goto L_804A2F6;
L_804A2E6: cyc -= 2; r1 = rd8(r5 + 10);
L_804A2E8: cyc -= 2; { u32 v = r1; fc = (v >> 6) & 1; r1 = v << 26; NZ(r1); }
L_804A2EA: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_804A2EC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804A2EE: cyc -= 2; SUBS(r0, 0u, r0);
L_804A2F0: cyc -= 2; r0 &= r2; NZ(r0);
L_804A2F2: cyc -= 2; r0 |= r1; NZ(r0);
L_804A2F4: cyc -= 2; w8(r4 + 24, r0);
L_804A2F6: cyc -= 2; r1 = rd8(r5 + 10);
L_804A2F8: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_804A2FA: cyc -= 2; ADDS(r3, r4, 0x0u);
L_804A2FC: cyc -= 2; ADDS(r3, r3, 0x29u);
L_804A2FE: cyc -= 2; r6 = 0x7u; NZ(r6);
L_804A300: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v >> 26; NZ(r1); }
L_804A302: cyc -= 2; r2 = rd8(r3 + 0);
L_804A304: cyc -= 2; r0 = 0x39u; NZ(r0);
L_804A306: cyc -= 2; SUBS(r0, 0u, r0);
L_804A308: cyc -= 2; r0 &= r2; NZ(r0);
L_804A30A: cyc -= 2; r0 |= r1; NZ(r0);
L_804A30C: cyc -= 2; w8(r3 + 0, r0);
L_804A30E: cyc -= 2; r1 = rd8(r5 + 10);
L_804A310: cyc -= 2; r7 = 0x3u; NZ(r7);
L_804A312: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_804A314: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_804A316: cyc -= 2; r2 = rd8(r4 + 24);
L_804A318: cyc -= 2; r0 = 0x31u; NZ(r0);
L_804A31A: cyc -= 2; SUBS(r0, 0u, r0);
L_804A31C: cyc -= 2; r0 &= r2; NZ(r0);
L_804A31E: cyc -= 2; r0 |= r1; NZ(r0);
L_804A320: cyc -= 2; w8(r4 + 24, r0);
L_804A322: cyc -= 2; r1 = 0x24u; NZ(r1);
L_804A324: cyc -= 2; r0 = ldrsh(r4 + r1);
L_804A326: cyc -= 2; CMP(r0, 0x0u);
L_804A328: cyc -= 2; if (!fz) goto L_804A32E;
L_804A32A: cyc -= 2; r0 = ldr16(r5 + 12);
L_804A32C: cyc -= 2; w16(r4 + 36, r0);
L_804A32E: cyc -= 2; r0 = rd8(r5 + 15);
L_804A330: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804A332: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_804A334: cyc -= 2; w8(r1 + 0, r0);
L_804A336: cyc -= 2; r0 = rd8(r5 + 14);
L_804A338: cyc -= 2; ADDS(r1, r1, 0x4u);
L_804A33A: cyc -= 2; w8(r1 + 0, r0);
L_804A33C: cyc -= 2; r0 = ldr32(r5 + 4);
L_804A33E: cyc -= 2; w32(r4 + 72, r0);
L_804A340: cyc -= 2; r0 = rd8(r5 + 11);
L_804A342: cyc -= 2; ADDS(r2, r4, 0x0u);
L_804A344: cyc -= 2; ADDS(r2, r2, 0x45u);
L_804A346: cyc -= 2; w8(r2 + 0, r0);
L_804A348: cyc -= 2; ADDS(r1, r1, 0x1u);
L_804A34A: cyc -= 2; r0 = rd8(r1 + 0);
L_804A34C: cyc -= 2; CMP(r0, 0x0u);
L_804A34E: cyc -= 2; if (!fz) goto L_804A354;
L_804A350: cyc -= 2; r0 = 0x41u; NZ(r0);
L_804A352: cyc -= 2; w8(r1 + 0, r0);
L_804A354: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A356: cyc -= 2; r14 = 0x801635Au;
L_804A358: cyc -= 2; { u32 t = r14 + 1774; r14 = 0x804A35Bu; pc = t & ~1u; goto out; }
L_804A35A: cyc -= 2; ADDS(r5, r4, 0x0u);
L_804A35C: cyc -= 2; ADDS(r5, r5, 0x6Du);
L_804A35E: cyc -= 2; r1 = rd8(r5 + 0);
L_804A360: cyc -= 2; r0 = 0x20u; NZ(r0);
L_804A362: cyc -= 2; r0 &= r1; NZ(r0);
L_804A364: cyc -= 2; CMP(r0, 0x0u);
L_804A366: cyc -= 2; if (fz) goto L_804A3D2;
L_804A368: cyc -= 2; r2 = 0x80D35A0u;
L_804A36A: cyc -= 2; r1 = rd8(r4 + 9);
L_804A36C: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_804A36E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804A370: cyc -= 2; ADDS(r0, r0, r2);
L_804A372: cyc -= 2; r2 = ldr16(r0 + 0);
L_804A374: cyc -= 2; r6 &= r1; NZ(r6);
L_804A376: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804A378: cyc -= 2; r2 = asr_r(r2, r0 & 255, &fc); NZ(r2);
L_804A37A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804A37C: cyc -= 2; r2 &= r0; NZ(r2);
L_804A37E: cyc -= 2; CMP(r2, 0x0u);
L_804A380: cyc -= 2; if (fz) goto L_804A3D2;
L_804A382: cyc -= 2; SUBS(r1, r2, 0x1u);
L_804A384: cyc -= 2; r0 = 0xA9u; NZ(r0);
L_804A386: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804A388: cyc -= 2; r14 = 0x80A138Cu;
L_804A38A: cyc -= 2; { u32 t = r14 + 3568; r14 = 0x804A38Du; pc = t & ~1u; goto out; }
L_804A38C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804A38E: cyc -= 2; CMP(r2, 0x0u);
L_804A390: cyc -= 2; if (fz) goto L_804A3D2;
L_804A392: cyc -= 2; r0 = rd8(r4 + 16);
L_804A394: cyc -= 2; w8(r2 + 14, r0);
L_804A396: cyc -= 2; r0 = rd8(r4 + 24);
L_804A398: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_804A39A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_804A39C: cyc -= 2; w8(r2 + 15, r0);
L_804A39E: cyc -= 2; ADDS(r3, r2, 0x0u);
L_804A3A0: cyc -= 2; ADDS(r3, r3, 0x29u);
L_804A3A2: cyc -= 2; r1 = rd8(r3 + 0);
L_804A3A4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_804A3A6: cyc -= 2; SUBS(r0, 0u, r0);
L_804A3A8: cyc -= 2; r0 &= r1; NZ(r0);
L_804A3AA: cyc -= 2; r0 |= r7; NZ(r0);
L_804A3AC: cyc -= 2; w8(r3 + 0, r0);
L_804A3AE: cyc -= 2; w32(r2 + 80, r4);
L_804A3B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A3B2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_804A3B4: cyc -= 2; r14 = 0x806F3B8u;
L_804A3B6: cyc -= 2; { u32 t = r14 + 172; r14 = 0x804A3B9u; pc = t & ~1u; goto out; }
L_804A3B8: cyc -= 2; r1 = rd8(r4 + 16);
L_804A3BA: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_804A3BC: cyc -= 2; r0 &= r1; NZ(r0);
L_804A3BE: cyc -= 2; w8(r4 + 16, r0);
L_804A3C0: cyc -= 2; r1 = rd8(r4 + 24);
L_804A3C2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804A3C4: cyc -= 2; SUBS(r0, 0u, r0);
L_804A3C6: cyc -= 2; r0 &= r1; NZ(r0);
L_804A3C8: cyc -= 2; w8(r4 + 24, r0);
L_804A3CA: cyc -= 2; r0 = rd8(r5 + 0);
L_804A3CC: cyc -= 2; r1 = 0x10u; NZ(r1);
L_804A3CE: cyc -= 2; r0 |= r1; NZ(r0);
L_804A3D0: cyc -= 2; w8(r5 + 0, r0);
L_804A3D2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804A3D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A3D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2793(void)
{
    REGS();
    switch (pc) {
    case 0x804A3DCu: goto L_804A3DC;
    case 0x804A3DEu: goto L_804A3DE;
    case 0x804A3E0u: goto L_804A3E0;
    case 0x804A3E2u: goto L_804A3E2;
    case 0x804A3E4u: goto L_804A3E4;
    case 0x804A3E6u: goto L_804A3E6;
    case 0x804A3E8u: goto L_804A3E8;
    case 0x804A3EAu: goto L_804A3EA;
    case 0x804A3ECu: goto L_804A3EC;
    case 0x804A3EEu: goto L_804A3EE;
    case 0x804A3F0u: goto L_804A3F0;
    case 0x804A3F2u: goto L_804A3F2;
    case 0x804A3F4u: goto L_804A3F4;
    case 0x804A3F6u: goto L_804A3F6;
    case 0x804A3F8u: goto L_804A3F8;
    case 0x804A3FAu: goto L_804A3FA;
    case 0x804A3FCu: goto L_804A3FC;
    case 0x804A3FEu: goto L_804A3FE;
    default: goto bad;
    }
L_804A3DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804A3DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804A3E0: cyc -= 2; ADDS(r5, r1, 0x0u);
L_804A3E2: cyc -= 2; r2 = ldr16(r5 + 0);
L_804A3E4: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_804A3E6: cyc -= 2; CMP(r1, 0x0u);
L_804A3E8: cyc -= 2; if (fz) { pc = 0x804A42Eu; goto out; }
L_804A3EA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804A3EC: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_804A3EE: cyc -= 2; r0 &= r2; NZ(r0);
L_804A3F0: cyc -= 2; CMP(r0, 0x0u);
L_804A3F2: cyc -= 2; if (fz) { pc = 0x804A404u; goto out; }
L_804A3F4: cyc -= 2; r0 = 0x3FFu;
L_804A3F6: cyc -= 2; r0 &= r2; NZ(r0);
L_804A3F8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804A3FA: cyc -= 2; ADDS(r1, r1, 0x60u);
L_804A3FC: cyc -= 2; w16(r1 + 0, r0);
L_804A3FE: cyc -= 2; { pc = 0x804A42Eu; goto out; }
    pc = 0x804A400u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2794(void)
{
    REGS();
    switch (pc) {
    case 0x804A404u: goto L_804A404;
    case 0x804A406u: goto L_804A406;
    case 0x804A408u: goto L_804A408;
    case 0x804A40Au: goto L_804A40A;
    case 0x804A40Cu: goto L_804A40C;
    case 0x804A40Eu: goto L_804A40E;
    case 0x804A410u: goto L_804A410;
    case 0x804A412u: goto L_804A412;
    case 0x804A414u: goto L_804A414;
    case 0x804A416u: goto L_804A416;
    case 0x804A418u: goto L_804A418;
    case 0x804A41Au: goto L_804A41A;
    case 0x804A41Cu: goto L_804A41C;
    case 0x804A41Eu: goto L_804A41E;
    case 0x804A420u: goto L_804A420;
    case 0x804A422u: goto L_804A422;
    case 0x804A424u: goto L_804A424;
    case 0x804A426u: goto L_804A426;
    case 0x804A428u: goto L_804A428;
    case 0x804A42Au: goto L_804A42A;
    case 0x804A42Cu: goto L_804A42C;
    case 0x804A42Eu: goto L_804A42E;
    case 0x804A430u: goto L_804A430;
    case 0x804A432u: goto L_804A432;
    case 0x804A434u: goto L_804A434;
    case 0x804A436u: goto L_804A436;
    case 0x804A438u: goto L_804A438;
    default: goto bad;
    }
L_804A404: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804A406: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_804A408: cyc -= 2; r0 &= r2; NZ(r0);
L_804A40A: cyc -= 2; CMP(r0, 0x0u);
L_804A40C: cyc -= 2; if (fz) goto L_804A41E;
L_804A40E: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = v >> 20; NZ(r1); }
L_804A410: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_804A412: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_804A414: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A416: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804A418: cyc -= 2; r14 = 0x80AD41Cu;
L_804A41A: cyc -= 2; { u32 t = r14 + 872; r14 = 0x804A41Du; pc = t & ~1u; goto out; }
L_804A41C: cyc -= 2; goto L_804A426;
L_804A41E: cyc -= 2; r1 = ldr16(r5 + 0);
L_804A420: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A422: cyc -= 2; r14 = 0x80AD426u;
L_804A424: cyc -= 2; { u32 t = r14 + 750; r14 = 0x804A427u; pc = t & ~1u; goto out; }
L_804A426: cyc -= 2; CMP(r0, 0x0u);
L_804A428: cyc -= 2; if (!fz) goto L_804A42E;
L_804A42A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804A42C: cyc -= 2; goto L_804A438;
L_804A42E: cyc -= 2; r1 = ldr16(r5 + 2);
L_804A430: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A432: cyc -= 2; r14 = 0x801C436u;
L_804A434: cyc -= 2; { u32 t = r14 + 3138; r14 = 0x804A437u; pc = t & ~1u; goto out; }
L_804A436: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804A438: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A43Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2795(void)
{
    REGS();
    switch (pc) {
    case 0x804A43Cu: goto L_804A43C;
    case 0x804A43Eu: goto L_804A43E;
    case 0x804A440u: goto L_804A440;
    case 0x804A442u: goto L_804A442;
    case 0x804A444u: goto L_804A444;
    case 0x804A446u: goto L_804A446;
    case 0x804A448u: goto L_804A448;
    case 0x804A44Au: goto L_804A44A;
    case 0x804A44Cu: goto L_804A44C;
    case 0x804A44Eu: goto L_804A44E;
    case 0x804A450u: goto L_804A450;
    case 0x804A452u: goto L_804A452;
    case 0x804A454u: goto L_804A454;
    case 0x804A456u: goto L_804A456;
    case 0x804A458u: goto L_804A458;
    case 0x804A45Au: goto L_804A45A;
    case 0x804A45Cu: goto L_804A45C;
    case 0x804A45Eu: goto L_804A45E;
    case 0x804A460u: goto L_804A460;
    case 0x804A462u: goto L_804A462;
    case 0x804A464u: goto L_804A464;
    case 0x804A466u: goto L_804A466;
    case 0x804A468u: goto L_804A468;
    case 0x804A46Au: goto L_804A46A;
    case 0x804A46Cu: goto L_804A46C;
    case 0x804A46Eu: goto L_804A46E;
    case 0x804A470u: goto L_804A470;
    case 0x804A472u: goto L_804A472;
    case 0x804A474u: goto L_804A474;
    case 0x804A476u: goto L_804A476;
    case 0x804A478u: goto L_804A478;
    case 0x804A47Au: goto L_804A47A;
    case 0x804A47Cu: goto L_804A47C;
    case 0x804A47Eu: goto L_804A47E;
    case 0x804A480u: goto L_804A480;
    case 0x804A482u: goto L_804A482;
    case 0x804A484u: goto L_804A484;
    case 0x804A486u: goto L_804A486;
    default: goto bad;
    }
L_804A43C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804A43E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804A440: cyc -= 2; ADDS(r0, r0, 0x6Du);
L_804A442: cyc -= 2; r1 = rd8(r0 + 0);
L_804A444: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804A446: cyc -= 2; r0 &= r1; NZ(r0);
L_804A448: cyc -= 2; CMP(r0, 0x0u);
L_804A44A: cyc -= 2; if (!fz) { pc = 0x804A4ECu; goto out; }
L_804A44C: cyc -= 2; r0 = rd8(r2 + 9);
L_804A44E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804A450: cyc -= 2; r1 = 0x80D34C0u;
L_804A452: cyc -= 2; ADDS(r3, r0, r1);
L_804A454: cyc -= 2; ADDS(r4, r2, 0x0u);
L_804A456: cyc -= 2; ADDS(r4, r4, 0x68u);
L_804A458: cyc -= 2; r1 = rd8(r4 + 22);
L_804A45A: cyc -= 2; CMP(r1, 0x0u);
L_804A45C: cyc -= 2; if (!fz) goto L_804A460;
L_804A45E: cyc -= 2; r1 = rd8(r3 + 0);
L_804A460: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804A462: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_804A464: cyc -= 2; w8(r0 + 0, r1);
L_804A466: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804A468: cyc -= 2; r1 = rd8(r4 + 23);
L_804A46A: cyc -= 2; CMP(r1, 0x0u);
L_804A46C: cyc -= 2; if (!fz) goto L_804A470;
L_804A46E: cyc -= 2; r1 = rd8(r3 + 1);
L_804A470: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804A472: cyc -= 2; ADDS(r0, r0, 0x6Fu);
L_804A474: cyc -= 2; w8(r0 + 0, r1);
L_804A476: cyc -= 2; ADDS(r6, r0, 0x0u);
L_804A478: cyc -= 2; r1 = ldr16(r4 + 28);
L_804A47A: cyc -= 2; ADDS(r3, r1, 0x0u);
L_804A47C: cyc -= 2; CMP(r3, 0x0u);
L_804A47E: cyc -= 2; if (fz) { pc = 0x804A490u; goto out; }
L_804A480: cyc -= 2; r0 = 0x3000BF0u;
L_804A482: cyc -= 2; r0 = ldr16(r0 + 6);
L_804A484: cyc -= 2; ADDS(r0, r1, r0);
L_804A486: cyc -= 2; { pc = 0x804A4A0u; goto out; }
    pc = 0x804A488u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2796(void)
{
    REGS();
    switch (pc) {
    case 0x804A490u: goto L_804A490;
    case 0x804A492u: goto L_804A492;
    case 0x804A494u: goto L_804A494;
    case 0x804A496u: goto L_804A496;
    case 0x804A498u: goto L_804A498;
    case 0x804A49Au: goto L_804A49A;
    case 0x804A49Cu: goto L_804A49C;
    case 0x804A49Eu: goto L_804A49E;
    case 0x804A4A0u: goto L_804A4A0;
    case 0x804A4A2u: goto L_804A4A2;
    case 0x804A4A4u: goto L_804A4A4;
    case 0x804A4A6u: goto L_804A4A6;
    case 0x804A4A8u: goto L_804A4A8;
    case 0x804A4AAu: goto L_804A4AA;
    case 0x804A4ACu: goto L_804A4AC;
    case 0x804A4AEu: goto L_804A4AE;
    case 0x804A4B0u: goto L_804A4B0;
    case 0x804A4B2u: goto L_804A4B2;
    case 0x804A4B4u: goto L_804A4B4;
    case 0x804A4B6u: goto L_804A4B6;
    case 0x804A4B8u: goto L_804A4B8;
    case 0x804A4BAu: goto L_804A4BA;
    case 0x804A4BCu: goto L_804A4BC;
    default: goto bad;
    }
L_804A490: cyc -= 2; r0 = rd8(r5 + 0);
L_804A492: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804A494: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_804A496: cyc -= 2; r0 = ldrsh(r2 + r5);
L_804A498: cyc -= 2; CMP(r0, r1);
L_804A49A: cyc -= 2; if (fn != fv) goto L_804A4A8;
L_804A49C: cyc -= 2; r0 = ldr16(r2 + 46);
L_804A49E: cyc -= 2; SUBS(r0, r0, r1);
L_804A4A0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_804A4A2: cyc -= 2; ADDS(r1, r1, 0x70u);
L_804A4A4: cyc -= 2; w16(r1 + 0, r0);
L_804A4A6: cyc -= 2; goto L_804A4AE;
L_804A4A8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804A4AA: cyc -= 2; ADDS(r0, r0, 0x70u);
L_804A4AC: cyc -= 2; w16(r0 + 0, r3);
L_804A4AE: cyc -= 2; r1 = ldr16(r4 + 30);
L_804A4B0: cyc -= 2; ADDS(r3, r1, 0x0u);
L_804A4B2: cyc -= 2; CMP(r3, 0x0u);
L_804A4B4: cyc -= 2; if (fz) { pc = 0x804A4C4u; goto out; }
L_804A4B6: cyc -= 2; r0 = 0x3000BF0u;
L_804A4B8: cyc -= 2; r0 = ldr16(r0 + 8);
L_804A4BA: cyc -= 2; ADDS(r0, r1, r0);
L_804A4BC: cyc -= 2; { pc = 0x804A4D4u; goto out; }
    pc = 0x804A4BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2797(void)
{
    REGS();
    switch (pc) {
    case 0x804A4C4u: goto L_804A4C4;
    case 0x804A4C6u: goto L_804A4C6;
    case 0x804A4C8u: goto L_804A4C8;
    case 0x804A4CAu: goto L_804A4CA;
    case 0x804A4CCu: goto L_804A4CC;
    case 0x804A4CEu: goto L_804A4CE;
    case 0x804A4D0u: goto L_804A4D0;
    case 0x804A4D2u: goto L_804A4D2;
    case 0x804A4D4u: goto L_804A4D4;
    case 0x804A4D6u: goto L_804A4D6;
    case 0x804A4D8u: goto L_804A4D8;
    case 0x804A4DAu: goto L_804A4DA;
    case 0x804A4DCu: goto L_804A4DC;
    case 0x804A4DEu: goto L_804A4DE;
    case 0x804A4E0u: goto L_804A4E0;
    case 0x804A4E2u: goto L_804A4E2;
    case 0x804A4E4u: goto L_804A4E4;
    case 0x804A4E6u: goto L_804A4E6;
    case 0x804A4E8u: goto L_804A4E8;
    case 0x804A4EAu: goto L_804A4EA;
    case 0x804A4ECu: goto L_804A4EC;
    default: goto bad;
    }
L_804A4C4: cyc -= 2; r0 = rd8(r6 + 0);
L_804A4C6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804A4C8: cyc -= 2; r4 = 0x32u; NZ(r4);
L_804A4CA: cyc -= 2; r0 = ldrsh(r2 + r4);
L_804A4CC: cyc -= 2; CMP(r0, r1);
L_804A4CE: cyc -= 2; if (fn != fv) goto L_804A4DC;
L_804A4D0: cyc -= 2; r0 = ldr16(r2 + 50);
L_804A4D2: cyc -= 2; SUBS(r0, r0, r1);
L_804A4D4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_804A4D6: cyc -= 2; ADDS(r1, r1, 0x72u);
L_804A4D8: cyc -= 2; w16(r1 + 0, r0);
L_804A4DA: cyc -= 2; goto L_804A4E2;
L_804A4DC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804A4DE: cyc -= 2; ADDS(r0, r0, 0x72u);
L_804A4E0: cyc -= 2; w16(r0 + 0, r3);
L_804A4E2: cyc -= 2; ADDS(r2, r2, 0x6Du);
L_804A4E4: cyc -= 2; r1 = rd8(r2 + 0);
L_804A4E6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804A4E8: cyc -= 2; r0 |= r1; NZ(r0);
L_804A4EA: cyc -= 2; w8(r2 + 0, r0);
L_804A4EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A4EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2798(void)
{
    REGS();
    switch (pc) {
    case 0x804A4F0u: goto L_804A4F0;
    case 0x804A4F2u: goto L_804A4F2;
    case 0x804A4F4u: goto L_804A4F4;
    case 0x804A4F6u: goto L_804A4F6;
    case 0x804A4F8u: goto L_804A4F8;
    case 0x804A4FAu: goto L_804A4FA;
    case 0x804A4FCu: goto L_804A4FC;
    case 0x804A4FEu: goto L_804A4FE;
    case 0x804A500u: goto L_804A500;
    case 0x804A502u: goto L_804A502;
    case 0x804A504u: goto L_804A504;
    case 0x804A506u: goto L_804A506;
    case 0x804A508u: goto L_804A508;
    case 0x804A50Au: goto L_804A50A;
    case 0x804A50Cu: goto L_804A50C;
    case 0x804A50Eu: goto L_804A50E;
    case 0x804A510u: goto L_804A510;
    case 0x804A512u: goto L_804A512;
    case 0x804A514u: goto L_804A514;
    case 0x804A516u: goto L_804A516;
    case 0x804A518u: goto L_804A518;
    case 0x804A51Au: goto L_804A51A;
    case 0x804A51Cu: goto L_804A51C;
    case 0x804A51Eu: goto L_804A51E;
    case 0x804A520u: goto L_804A520;
    case 0x804A522u: goto L_804A522;
    case 0x804A524u: goto L_804A524;
    case 0x804A526u: goto L_804A526;
    case 0x804A528u: goto L_804A528;
    case 0x804A52Au: goto L_804A52A;
    case 0x804A52Cu: goto L_804A52C;
    case 0x804A52Eu: goto L_804A52E;
    case 0x804A530u: goto L_804A530;
    case 0x804A532u: goto L_804A532;
    case 0x804A534u: goto L_804A534;
    case 0x804A536u: goto L_804A536;
    case 0x804A538u: goto L_804A538;
    case 0x804A53Au: goto L_804A53A;
    case 0x804A53Cu: goto L_804A53C;
    case 0x804A53Eu: goto L_804A53E;
    case 0x804A540u: goto L_804A540;
    case 0x804A542u: goto L_804A542;
    case 0x804A544u: goto L_804A544;
    case 0x804A546u: goto L_804A546;
    case 0x804A548u: goto L_804A548;
    case 0x804A54Au: goto L_804A54A;
    case 0x804A54Cu: goto L_804A54C;
    case 0x804A54Eu: goto L_804A54E;
    case 0x804A550u: goto L_804A550;
    case 0x804A552u: goto L_804A552;
    case 0x804A554u: goto L_804A554;
    case 0x804A556u: goto L_804A556;
    case 0x804A558u: goto L_804A558;
    case 0x804A55Au: goto L_804A55A;
    case 0x804A55Cu: goto L_804A55C;
    case 0x804A55Eu: goto L_804A55E;
    case 0x804A560u: goto L_804A560;
    case 0x804A562u: goto L_804A562;
    case 0x804A564u: goto L_804A564;
    case 0x804A566u: goto L_804A566;
    case 0x804A568u: goto L_804A568;
    case 0x804A56Au: goto L_804A56A;
    case 0x804A56Cu: goto L_804A56C;
    case 0x804A56Eu: goto L_804A56E;
    case 0x804A570u: goto L_804A570;
    case 0x804A572u: goto L_804A572;
    case 0x804A574u: goto L_804A574;
    default: goto bad;
    }
L_804A4F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804A4F2: cyc -= 2; r1 = rd8(r0 + 9);
L_804A4F4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804A4F6: cyc -= 2; r14 = 0x804A4FAu;
L_804A4F8: cyc -= 2; { u32 t = r14 + 2; r14 = 0x804A4FBu; pc = t & ~1u; goto out; }
L_804A4FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804A4FC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804A4FE: cyc -= 2; r7 = r10;
L_804A500: cyc -= 2; r6 = r9;
L_804A502: cyc -= 2; r5 = r8_;
L_804A504: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_804A506: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804A508: cyc -= 2; r9 = r1;
L_804A50A: cyc -= 2; r10 = r2;
L_804A50C: cyc -= 2; ADDS(r6, r5, 0x0u);
L_804A50E: cyc -= 2; ADDS(r6, r6, 0x6Du);
L_804A510: cyc -= 2; r1 = rd8(r6 + 0);
L_804A512: cyc -= 2; r7 = 0x1u; NZ(r7);
L_804A514: cyc -= 2; ADDS(r0, r7, 0x0u);
L_804A516: cyc -= 2; r0 &= r1; NZ(r0);
L_804A518: cyc -= 2; CMP(r0, 0x0u);
L_804A51A: cyc -= 2; if (fz) { pc = 0x804A580u; goto out; }
L_804A51C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804A51E: cyc -= 2; r0 &= r1; NZ(r0);
L_804A520: cyc -= 2; CMP(r0, 0x0u);
L_804A522: cyc -= 2; if (fz) goto L_804A526;
L_804A524: cyc -= 2; { pc = 0x804A69Eu; goto out; }
L_804A526: cyc -= 2; r1 = rd8(r5 + 9);
L_804A528: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804A52A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804A52C: cyc -= 2; r14 = 0x80A1530u;
L_804A52E: cyc -= 2; { u32 t = r14 + 3148; r14 = 0x804A531u; pc = t & ~1u; goto out; }
L_804A530: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804A532: cyc -= 2; CMP(r4, 0x0u);
L_804A534: cyc -= 2; if (!fz) goto L_804A538;
L_804A536: cyc -= 2; { pc = 0x804A69Eu; goto out; }
L_804A538: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_804A53A: cyc -= 2; w8(r0 + 0, r7);
L_804A53C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804A53E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804A540: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804A542: cyc -= 2; r3 = 0x1u; NZ(r3);
L_804A544: cyc -= 2; r14 = 0x806E548u;
L_804A546: cyc -= 2; { u32 t = r14 + 3904; r14 = 0x804A549u; pc = t & ~1u; goto out; }
L_804A548: cyc -= 2; w32(r4 + 80, r5);
L_804A54A: cyc -= 2; r1 = rd8(r6 + 0);
L_804A54C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804A54E: cyc -= 2; r0 |= r1; NZ(r0);
L_804A550: cyc -= 2; w8(r6 + 0, r0);
L_804A552: cyc -= 2; r0 = rd8(r5 + 9);
L_804A554: cyc -= 2; CMP(r0, 0x37u);
L_804A556: cyc -= 2; if (!fz) goto L_804A566;
L_804A558: cyc -= 2; r0 = 0x30010A0u;
L_804A55A: cyc -= 2; ADDS(r0, r0, 0x39u);
L_804A55C: cyc -= 2; r0 = rd8(r0 + 0);
L_804A55E: cyc -= 2; CMP(r0, 0x0u);
L_804A560: cyc -= 2; if (fz) goto L_804A566;
L_804A562: cyc -= 2; r14 = 0x805D566u;
L_804A564: cyc -= 2; { u32 t = r14 + 3234; r14 = 0x804A567u; pc = t & ~1u; goto out; }
L_804A566: cyc -= 2; r14 = 0x807C56Au;
L_804A568: cyc -= 2; { u32 t = r14 + 598; r14 = 0x804A56Bu; pc = t & ~1u; goto out; }
L_804A56A: cyc -= 2; r0 = 0x80100000u;
L_804A56C: cyc -= 2; r14 = 0x80A2570u;
L_804A56E: cyc -= 2; { u32 t = r14 + 1296; r14 = 0x804A571u; pc = t & ~1u; goto out; }
L_804A570: cyc -= 2; r14 = 0x805D574u;
L_804A572: cyc -= 2; { u32 t = r14 + 3220; r14 = 0x804A575u; pc = t & ~1u; goto out; }
L_804A574: cyc -= 2; { pc = 0x804A69Eu; goto out; }
    pc = 0x804A576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2799(void)
{
    REGS();
    switch (pc) {
    case 0x804A580u: goto L_804A580;
    case 0x804A582u: goto L_804A582;
    case 0x804A584u: goto L_804A584;
    case 0x804A586u: goto L_804A586;
    case 0x804A588u: goto L_804A588;
    case 0x804A58Au: goto L_804A58A;
    case 0x804A58Cu: goto L_804A58C;
    case 0x804A58Eu: goto L_804A58E;
    case 0x804A590u: goto L_804A590;
    case 0x804A592u: goto L_804A592;
    case 0x804A594u: goto L_804A594;
    case 0x804A596u: goto L_804A596;
    case 0x804A598u: goto L_804A598;
    case 0x804A59Au: goto L_804A59A;
    case 0x804A59Cu: goto L_804A59C;
    case 0x804A59Eu: goto L_804A59E;
    case 0x804A5A0u: goto L_804A5A0;
    case 0x804A5A2u: goto L_804A5A2;
    case 0x804A5A4u: goto L_804A5A4;
    case 0x804A5A6u: goto L_804A5A6;
    case 0x804A5A8u: goto L_804A5A8;
    case 0x804A5AAu: goto L_804A5AA;
    case 0x804A5ACu: goto L_804A5AC;
    case 0x804A5AEu: goto L_804A5AE;
    case 0x804A5B0u: goto L_804A5B0;
    case 0x804A5B2u: goto L_804A5B2;
    case 0x804A5B4u: goto L_804A5B4;
    case 0x804A5B6u: goto L_804A5B6;
    case 0x804A5B8u: goto L_804A5B8;
    case 0x804A5BAu: goto L_804A5BA;
    case 0x804A5BCu: goto L_804A5BC;
    case 0x804A5BEu: goto L_804A5BE;
    case 0x804A5C0u: goto L_804A5C0;
    case 0x804A5C2u: goto L_804A5C2;
    case 0x804A5C4u: goto L_804A5C4;
    case 0x804A5C6u: goto L_804A5C6;
    case 0x804A5C8u: goto L_804A5C8;
    case 0x804A5CAu: goto L_804A5CA;
    case 0x804A5CCu: goto L_804A5CC;
    case 0x804A5CEu: goto L_804A5CE;
    case 0x804A5D0u: goto L_804A5D0;
    case 0x804A5D2u: goto L_804A5D2;
    case 0x804A5D4u: goto L_804A5D4;
    case 0x804A5D6u: goto L_804A5D6;
    case 0x804A5D8u: goto L_804A5D8;
    case 0x804A5DAu: goto L_804A5DA;
    case 0x804A5DCu: goto L_804A5DC;
    case 0x804A5DEu: goto L_804A5DE;
    case 0x804A5E0u: goto L_804A5E0;
    case 0x804A5E2u: goto L_804A5E2;
    case 0x804A5E4u: goto L_804A5E4;
    case 0x804A5E6u: goto L_804A5E6;
    case 0x804A5E8u: goto L_804A5E8;
    case 0x804A5EAu: goto L_804A5EA;
    case 0x804A5ECu: goto L_804A5EC;
    case 0x804A5EEu: goto L_804A5EE;
    case 0x804A5F0u: goto L_804A5F0;
    case 0x804A5F2u: goto L_804A5F2;
    case 0x804A5F4u: goto L_804A5F4;
    case 0x804A5F6u: goto L_804A5F6;
    case 0x804A5F8u: goto L_804A5F8;
    case 0x804A5FAu: goto L_804A5FA;
    case 0x804A5FCu: goto L_804A5FC;
    case 0x804A5FEu: goto L_804A5FE;
    case 0x804A600u: goto L_804A600;
    case 0x804A602u: goto L_804A602;
    default: goto bad;
    }
L_804A580: cyc -= 2; ADDS(r4, r5, 0x0u);
L_804A582: cyc -= 2; ADDS(r4, r4, 0x3Au);
L_804A584: cyc -= 2; r1 = rd8(r4 + 0);
L_804A586: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804A588: cyc -= 2; r0 &= r1; NZ(r0);
L_804A58A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_804A58C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_804A58E: cyc -= 2; r8_ = r0;
L_804A590: cyc -= 2; CMP(r0, 0x0u);
L_804A592: cyc -= 2; if (!fz) { pc = 0x804A650u; goto out; }
L_804A594: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804A596: cyc -= 2; r14 = 0x804959Au;
L_804A598: cyc -= 2; { u32 t = r14 + 1142; r14 = 0x804A59Bu; pc = t & ~1u; goto out; }
L_804A59A: cyc -= 2; r1 = 0x2002A40u;
L_804A59C: cyc -= 2; r0 = ldr32(r1 + 80);
L_804A59E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_804A5A0: cyc -= 2; w32(r1 + 80, r0);
L_804A5A2: cyc -= 2; r0 = rd8(r4 + 0);
L_804A5A4: cyc -= 2; r7 = 0x0u; NZ(r7);
L_804A5A6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_804A5A8: cyc -= 2; r0 |= r1; NZ(r0);
L_804A5AA: cyc -= 2; w8(r4 + 0, r0);
L_804A5AC: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_804A5AE: cyc -= 2; w8(r5 + 14, r0);
L_804A5B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804A5B2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_804A5B4: cyc -= 2; r14 = 0x805D5B8u;
L_804A5B6: cyc -= 2; { u32 t = r14 + 2160; r14 = 0x804A5B9u; pc = t & ~1u; goto out; }
L_804A5B8: cyc -= 2; r1 = rd8(r5 + 9);
L_804A5BA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804A5BC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804A5BE: cyc -= 2; r14 = 0x80A15C2u;
L_804A5C0: cyc -= 2; { u32 t = r14 + 3002; r14 = 0x804A5C3u; pc = t & ~1u; goto out; }
L_804A5C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804A5C4: cyc -= 2; CMP(r4, 0x0u);
L_804A5C6: cyc -= 2; if (fz) goto L_804A5E6;
L_804A5C8: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_804A5CA: cyc -= 2; r2 = r8_;
L_804A5CC: cyc -= 2; w8(r0 + 0, r2);
L_804A5CE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_804A5D0: cyc -= 2; r1 = r9;
L_804A5D2: cyc -= 2; w8(r0 + 0, r1);
L_804A5D4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_804A5D6: cyc -= 2; r2 = r10;
L_804A5D8: cyc -= 2; w8(r0 + 0, r2);
L_804A5DA: cyc -= 2; w32(r4 + 80, r5);
L_804A5DC: cyc -= 2; w32(r4 + 84, r5);
L_804A5DE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804A5E0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804A5E2: cyc -= 2; r14 = 0x806E5E6u;
L_804A5E4: cyc -= 2; { u32 t = r14 + 3710; r14 = 0x804A5E7u; pc = t & ~1u; goto out; }
L_804A5E6: cyc -= 2; r1 = rd8(r6 + 0);
L_804A5E8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_804A5EA: cyc -= 2; r0 &= r1; NZ(r0);
L_804A5EC: cyc -= 2; CMP(r0, 0x0u);
L_804A5EE: cyc -= 2; if (fz) { pc = 0x804A608u; goto out; }
L_804A5F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A5F2: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_804A5F4: cyc -= 2; r1 = rd8(r0 + 0);
L_804A5F6: cyc -= 2; r2 = 0x8u; NZ(r2);
L_804A5F8: cyc -= 2; r1 |= r2; NZ(r1);
L_804A5FA: cyc -= 2; w8(r0 + 0, r1);
L_804A5FC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804A5FE: cyc -= 2; r14 = 0x805D602u;
L_804A600: cyc -= 2; { u32 t = r14 + 3138; r14 = 0x804A603u; pc = t & ~1u; goto out; }
L_804A602: cyc -= 2; { pc = 0x804A69Eu; goto out; }
    pc = 0x804A604u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2800(void)
{
    REGS();
    switch (pc) {
    case 0x804A608u: goto L_804A608;
    case 0x804A60Au: goto L_804A60A;
    case 0x804A60Cu: goto L_804A60C;
    case 0x804A60Eu: goto L_804A60E;
    case 0x804A610u: goto L_804A610;
    case 0x804A612u: goto L_804A612;
    case 0x804A614u: goto L_804A614;
    case 0x804A616u: goto L_804A616;
    case 0x804A618u: goto L_804A618;
    case 0x804A61Au: goto L_804A61A;
    case 0x804A61Cu: goto L_804A61C;
    case 0x804A61Eu: goto L_804A61E;
    case 0x804A620u: goto L_804A620;
    case 0x804A622u: goto L_804A622;
    case 0x804A624u: goto L_804A624;
    case 0x804A626u: goto L_804A626;
    case 0x804A628u: goto L_804A628;
    case 0x804A62Au: goto L_804A62A;
    case 0x804A62Cu: goto L_804A62C;
    case 0x804A62Eu: goto L_804A62E;
    case 0x804A630u: goto L_804A630;
    case 0x804A632u: goto L_804A632;
    case 0x804A634u: goto L_804A634;
    case 0x804A636u: goto L_804A636;
    case 0x804A638u: goto L_804A638;
    case 0x804A63Au: goto L_804A63A;
    case 0x804A63Cu: goto L_804A63C;
    case 0x804A63Eu: goto L_804A63E;
    case 0x804A640u: goto L_804A640;
    case 0x804A642u: goto L_804A642;
    case 0x804A644u: goto L_804A644;
    case 0x804A646u: goto L_804A646;
    case 0x804A648u: goto L_804A648;
    case 0x804A64Au: goto L_804A64A;
    case 0x804A64Cu: goto L_804A64C;
    case 0x804A64Eu: goto L_804A64E;
    case 0x804A650u: goto L_804A650;
    case 0x804A652u: goto L_804A652;
    case 0x804A654u: goto L_804A654;
    case 0x804A656u: goto L_804A656;
    case 0x804A658u: goto L_804A658;
    case 0x804A65Au: goto L_804A65A;
    case 0x804A65Cu: goto L_804A65C;
    case 0x804A65Eu: goto L_804A65E;
    case 0x804A660u: goto L_804A660;
    case 0x804A662u: goto L_804A662;
    case 0x804A664u: goto L_804A664;
    case 0x804A666u: goto L_804A666;
    case 0x804A668u: goto L_804A668;
    case 0x804A66Au: goto L_804A66A;
    case 0x804A66Cu: goto L_804A66C;
    case 0x804A66Eu: goto L_804A66E;
    case 0x804A670u: goto L_804A670;
    case 0x804A672u: goto L_804A672;
    case 0x804A674u: goto L_804A674;
    case 0x804A676u: goto L_804A676;
    case 0x804A678u: goto L_804A678;
    case 0x804A67Au: goto L_804A67A;
    case 0x804A67Cu: goto L_804A67C;
    case 0x804A67Eu: goto L_804A67E;
    case 0x804A680u: goto L_804A680;
    case 0x804A682u: goto L_804A682;
    case 0x804A684u: goto L_804A684;
    case 0x804A686u: goto L_804A686;
    case 0x804A688u: goto L_804A688;
    case 0x804A68Au: goto L_804A68A;
    case 0x804A68Cu: goto L_804A68C;
    case 0x804A68Eu: goto L_804A68E;
    case 0x804A690u: goto L_804A690;
    case 0x804A692u: goto L_804A692;
    case 0x804A694u: goto L_804A694;
    case 0x804A696u: goto L_804A696;
    case 0x804A698u: goto L_804A698;
    case 0x804A69Au: goto L_804A69A;
    case 0x804A69Cu: goto L_804A69C;
    case 0x804A69Eu: goto L_804A69E;
    case 0x804A6A0u: goto L_804A6A0;
    case 0x804A6A2u: goto L_804A6A2;
    case 0x804A6A4u: goto L_804A6A4;
    case 0x804A6A6u: goto L_804A6A6;
    default: goto bad;
    }
L_804A608: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804A60A: cyc -= 2; ADDS(r0, r0, 0x41u);
L_804A60C: cyc -= 2; r1 = rd8(r0 + 0);
L_804A60E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_804A610: cyc -= 2; r0 &= r1; NZ(r0);
L_804A612: cyc -= 2; CMP(r0, 0x13u);
L_804A614: cyc -= 2; if (!fz) goto L_804A650;
L_804A616: cyc -= 2; r0 = rd8(r5 + 28);
L_804A618: cyc -= 2; r1 = 0xFu; NZ(r1);
L_804A61A: cyc -= 2; r1 &= r0; NZ(r1);
L_804A61C: cyc -= 2; CMP(r1, 0x1u);
L_804A61E: cyc -= 2; if (fz) goto L_804A636;
L_804A620: cyc -= 2; CMP(r1, 0x2u);
L_804A622: cyc -= 2; if (!fz) goto L_804A646;
L_804A624: cyc -= 2; CMP(r4, 0x0u);
L_804A626: cyc -= 2; if (fz) goto L_804A646;
L_804A628: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804A62A: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_804A62C: cyc -= 2; r0 = rd8(r1 + 0);
L_804A62E: cyc -= 2; r2 = 0x2u; NZ(r2);
L_804A630: cyc -= 2; r0 |= r2; NZ(r0);
L_804A632: cyc -= 2; w8(r1 + 0, r0);
L_804A634: cyc -= 2; goto L_804A646;
L_804A636: cyc -= 2; CMP(r4, 0x0u);
L_804A638: cyc -= 2; if (fz) goto L_804A646;
L_804A63A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A63C: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_804A63E: cyc -= 2; r1 = rd8(r0 + 0);
L_804A640: cyc -= 2; r2 = 0x4u; NZ(r2);
L_804A642: cyc -= 2; r1 |= r2; NZ(r1);
L_804A644: cyc -= 2; w8(r0 + 0, r1);
L_804A646: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804A648: cyc -= 2; w32(r4 + 80, r0);
L_804A64A: cyc -= 2; r14 = 0x805D64Eu;
L_804A64C: cyc -= 2; { u32 t = r14 + 3002; r14 = 0x804A64Fu; pc = t & ~1u; goto out; }
L_804A64E: cyc -= 2; goto L_804A69E;
L_804A650: cyc -= 2; r0 = rd8(r5 + 14);
L_804A652: cyc -= 2; CMP(r0, 0x0u);
L_804A654: cyc -= 2; if (!fz) goto L_804A65C;
L_804A656: cyc -= 2; r14 = 0x805D65Au;
L_804A658: cyc -= 2; { u32 t = r14 + 2990; r14 = 0x804A65Bu; pc = t & ~1u; goto out; }
L_804A65A: cyc -= 2; goto L_804A69E;
L_804A65C: cyc -= 2; SUBS(r1, r0, 0x1u);
L_804A65E: cyc -= 2; w8(r5 + 14, r1);
L_804A660: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_804A662: cyc -= 2; CMP(r0, 0x0u);
L_804A664: cyc -= 2; if (!fz) goto L_804A67A;
L_804A666: cyc -= 2; r1 = rd8(r5 + 24);
L_804A668: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804A66A: cyc -= 2; SUBS(r0, 0u, r0);
L_804A66C: cyc -= 2; r0 &= r1; NZ(r0);
L_804A66E: cyc -= 2; w8(r5 + 24, r0);
L_804A670: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804A672: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804A674: cyc -= 2; r14 = 0x805D678u;
L_804A676: cyc -= 2; { u32 t = r14 + 1968; r14 = 0x804A679u; pc = t & ~1u; goto out; }
L_804A678: cyc -= 2; goto L_804A69E;
L_804A67A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_804A67C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_804A67E: cyc -= 2; CMP(r0, 0x8u);
L_804A680: cyc -= 2; if (fc && !fz) goto L_804A69E;
L_804A682: cyc -= 2; r1 = rd8(r5 + 24);
L_804A684: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_804A686: cyc -= 2; CMP(r0, 0x0u);
L_804A688: cyc -= 2; if (fz) goto L_804A692;
L_804A68A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804A68C: cyc -= 2; SUBS(r0, 0u, r0);
L_804A68E: cyc -= 2; r0 &= r1; NZ(r0);
L_804A690: cyc -= 2; goto L_804A69C;
L_804A692: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804A694: cyc -= 2; SUBS(r0, 0u, r0);
L_804A696: cyc -= 2; r0 &= r1; NZ(r0);
L_804A698: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804A69A: cyc -= 2; r0 |= r1; NZ(r0);
L_804A69C: cyc -= 2; w8(r5 + 24, r0);
L_804A69E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_804A6A0: cyc -= 2; r8_ = r3;
L_804A6A2: cyc -= 2; r9 = r4;
L_804A6A4: cyc -= 2; r10 = r5;
L_804A6A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A6A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2801(void)
{
    REGS();
    switch (pc) {
    case 0x804A6A8u: goto L_804A6A8;
    case 0x804A6AAu: goto L_804A6AA;
    case 0x804A6ACu: goto L_804A6AC;
    case 0x804A6AEu: goto L_804A6AE;
    case 0x804A6B0u: goto L_804A6B0;
    case 0x804A6B2u: goto L_804A6B2;
    case 0x804A6B4u: goto L_804A6B4;
    case 0x804A6B6u: goto L_804A6B6;
    case 0x804A6B8u: goto L_804A6B8;
    case 0x804A6BAu: goto L_804A6BA;
    case 0x804A6BCu: goto L_804A6BC;
    case 0x804A6BEu: goto L_804A6BE;
    case 0x804A6C0u: goto L_804A6C0;
    case 0x804A6C2u: goto L_804A6C2;
    case 0x804A6C4u: goto L_804A6C4;
    case 0x804A6C6u: goto L_804A6C6;
    case 0x804A6C8u: goto L_804A6C8;
    case 0x804A6CAu: goto L_804A6CA;
    case 0x804A6CCu: goto L_804A6CC;
    case 0x804A6CEu: goto L_804A6CE;
    case 0x804A6D0u: goto L_804A6D0;
    case 0x804A6D2u: goto L_804A6D2;
    case 0x804A6D4u: goto L_804A6D4;
    case 0x804A6D6u: goto L_804A6D6;
    case 0x804A6D8u: goto L_804A6D8;
    case 0x804A6DAu: goto L_804A6DA;
    case 0x804A6DCu: goto L_804A6DC;
    case 0x804A6DEu: goto L_804A6DE;
    case 0x804A6E0u: goto L_804A6E0;
    case 0x804A6E2u: goto L_804A6E2;
    case 0x804A6E4u: goto L_804A6E4;
    case 0x804A6E6u: goto L_804A6E6;
    case 0x804A6E8u: goto L_804A6E8;
    case 0x804A6EAu: goto L_804A6EA;
    case 0x804A6ECu: goto L_804A6EC;
    case 0x804A6EEu: goto L_804A6EE;
    case 0x804A6F0u: goto L_804A6F0;
    case 0x804A6F2u: goto L_804A6F2;
    case 0x804A6F4u: goto L_804A6F4;
    case 0x804A6F6u: goto L_804A6F6;
    case 0x804A6F8u: goto L_804A6F8;
    case 0x804A6FAu: goto L_804A6FA;
    case 0x804A6FCu: goto L_804A6FC;
    case 0x804A6FEu: goto L_804A6FE;
    case 0x804A700u: goto L_804A700;
    case 0x804A702u: goto L_804A702;
    case 0x804A704u: goto L_804A704;
    case 0x804A706u: goto L_804A706;
    case 0x804A708u: goto L_804A708;
    case 0x804A70Au: goto L_804A70A;
    case 0x804A70Cu: goto L_804A70C;
    case 0x804A70Eu: goto L_804A70E;
    case 0x804A710u: goto L_804A710;
    case 0x804A712u: goto L_804A712;
    case 0x804A714u: goto L_804A714;
    case 0x804A716u: goto L_804A716;
    default: goto bad;
    }
L_804A6A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804A6AA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_804A6AC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_804A6AE: cyc -= 2; ADDS(r5, r2, 0x0u);
L_804A6B0: cyc -= 2; r14 = 0x80A76B4u;
L_804A6B2: cyc -= 2; { u32 t = r14 + 36; r14 = 0x804A6B5u; pc = t & ~1u; goto out; }
L_804A6B4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804A6B6: cyc -= 2; CMP(r4, 0x0u);
L_804A6B8: cyc -= 2; if (fz) goto L_804A6C4;
L_804A6BA: cyc -= 2; w8(r4 + 10, r5);
L_804A6BC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_804A6BE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804A6C0: cyc -= 2; r14 = 0x806E6C4u;
L_804A6C2: cyc -= 2; { u32 t = r14 + 3488; r14 = 0x804A6C5u; pc = t & ~1u; goto out; }
L_804A6C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A6C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804A6C8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804A6CA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804A6CC: cyc -= 2; ADDS(r6, r1, 0x0u);
L_804A6CE: cyc -= 2; ADDS(r7, r2, 0x0u);
L_804A6D0: cyc -= 2; r12 = r3;
L_804A6D2: cyc -= 2; r4 = ldr32(r5 + 104);
L_804A6D4: cyc -= 2; CMP(r4, 0x0u);
L_804A6D6: cyc -= 2; if (fz) goto L_804A716;
L_804A6D8: cyc -= 2; r2 = rd8(r5 + 25);
L_804A6DA: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_804A6DC: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_804A6DE: cyc -= 2; r3 = rd8(r4 + 25);
L_804A6E0: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_804A6E2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_804A6E4: cyc -= 2; r0 &= r3; NZ(r0);
L_804A6E6: cyc -= 2; r0 |= r2; NZ(r0);
L_804A6E8: cyc -= 2; w8(r4 + 25, r0);
L_804A6EA: cyc -= 2; r0 = rd8(r5 + 27);
L_804A6EC: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_804A6EE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_804A6F0: cyc -= 2; r2 = rd8(r4 + 27);
L_804A6F2: cyc -= 2; r1 &= r2; NZ(r1);
L_804A6F4: cyc -= 2; r1 |= r0; NZ(r1);
L_804A6F6: cyc -= 2; w8(r4 + 27, r1);
L_804A6F8: cyc -= 2; r0 = ldr16(r5 + 46);
L_804A6FA: cyc -= 2; ADDS(r0, r0, r6);
L_804A6FC: cyc -= 2; w16(r4 + 46, r0);
L_804A6FE: cyc -= 2; r0 = ldr16(r5 + 50);
L_804A700: cyc -= 2; ADDS(r0, r0, r7);
L_804A702: cyc -= 2; w16(r4 + 50, r0);
L_804A704: cyc -= 2; r0 = ldr16(r5 + 54);
L_804A706: cyc -= 2; r0 = r0 + r12;
L_804A708: cyc -= 2; w16(r4 + 54, r0);
L_804A70A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804A70C: cyc -= 2; ADDS(r0, r0, 0x38u);
L_804A70E: cyc -= 2; r1 = rd8(r0 + 0);
L_804A710: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A712: cyc -= 2; ADDS(r0, r0, 0x38u);
L_804A714: cyc -= 2; w8(r0 + 0, r1);
L_804A716: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A718u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2802(void)
{
    REGS();
    switch (pc) {
    case 0x804A718u: goto L_804A718;
    case 0x804A71Au: goto L_804A71A;
    case 0x804A71Cu: goto L_804A71C;
    case 0x804A71Eu: goto L_804A71E;
    case 0x804A720u: goto L_804A720;
    case 0x804A722u: goto L_804A722;
    case 0x804A724u: goto L_804A724;
    case 0x804A726u: goto L_804A726;
    case 0x804A728u: goto L_804A728;
    case 0x804A72Au: goto L_804A72A;
    case 0x804A72Cu: goto L_804A72C;
    case 0x804A72Eu: goto L_804A72E;
    case 0x804A730u: goto L_804A730;
    case 0x804A732u: goto L_804A732;
    case 0x804A734u: goto L_804A734;
    default: goto bad;
    }
L_804A718: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804A71A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804A71C: cyc -= 2; r0 = ldr32(r4 + 104);
L_804A71E: cyc -= 2; CMP(r0, 0x0u);
L_804A720: cyc -= 2; if (!fz) goto L_804A732;
L_804A722: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A724: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804A726: cyc -= 2; r14 = 0x80A172Au;
L_804A728: cyc -= 2; { u32 t = r14 + 2718; r14 = 0x804A72Bu; pc = t & ~1u; goto out; }
L_804A72A: cyc -= 2; CMP(r0, 0x0u);
L_804A72C: cyc -= 2; if (fz) goto L_804A732;
L_804A72E: cyc -= 2; w32(r4 + 104, r0);
L_804A730: cyc -= 2; goto L_804A734;
L_804A732: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804A734: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2803(void)
{
    REGS();
    switch (pc) {
    case 0x804A738u: goto L_804A738;
    case 0x804A73Au: goto L_804A73A;
    case 0x804A73Cu: goto L_804A73C;
    case 0x804A73Eu: goto L_804A73E;
    case 0x804A740u: goto L_804A740;
    case 0x804A742u: goto L_804A742;
    case 0x804A744u: goto L_804A744;
    case 0x804A746u: goto L_804A746;
    case 0x804A748u: goto L_804A748;
    default: goto bad;
    }
L_804A738: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804A73A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804A73C: cyc -= 2; r1 = ldr32(r2 + 104);
L_804A73E: cyc -= 2; CMP(r1, 0x0u);
L_804A740: cyc -= 2; if (fz) goto L_804A748;
L_804A742: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804A744: cyc -= 2; w32(r1 + 80, r0);
L_804A746: cyc -= 2; w32(r2 + 104, r0);
L_804A748: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A74Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2804(void)
{
    REGS();
    switch (pc) {
    case 0x804A74Cu: goto L_804A74C;
    case 0x804A74Eu: goto L_804A74E;
    case 0x804A750u: goto L_804A750;
    case 0x804A752u: goto L_804A752;
    case 0x804A754u: goto L_804A754;
    case 0x804A756u: goto L_804A756;
    case 0x804A758u: goto L_804A758;
    case 0x804A75Au: goto L_804A75A;
    case 0x804A75Cu: goto L_804A75C;
    case 0x804A75Eu: goto L_804A75E;
    case 0x804A760u: goto L_804A760;
    case 0x804A762u: goto L_804A762;
    case 0x804A764u: goto L_804A764;
    case 0x804A766u: goto L_804A766;
    case 0x804A768u: goto L_804A768;
    case 0x804A76Au: goto L_804A76A;
    case 0x804A76Cu: goto L_804A76C;
    case 0x804A76Eu: goto L_804A76E;
    case 0x804A770u: goto L_804A770;
    case 0x804A772u: goto L_804A772;
    case 0x804A774u: goto L_804A774;
    case 0x804A776u: goto L_804A776;
    case 0x804A778u: goto L_804A778;
    default: goto bad;
    }
L_804A74C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804A74E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804A750: cyc -= 2; ADDS(r5, r1, 0x0u);
L_804A752: cyc -= 2; ADDS(r6, r4, 0x0u);
L_804A754: cyc -= 2; ADDS(r6, r6, 0x41u);
L_804A756: cyc -= 2; r1 = rd8(r6 + 0);
L_804A758: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_804A75A: cyc -= 2; r0 &= r1; NZ(r0);
L_804A75C: cyc -= 2; w8(r6 + 0, r0);
L_804A75E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A760: cyc -= 2; r14 = 0x8002764u;
L_804A762: cyc -= 2; { u32 t = r14 + 224; r14 = 0x804A765u; pc = t & ~1u; goto out; }
L_804A764: cyc -= 2; r2 = rd8(r6 + 0);
L_804A766: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804A768: cyc -= 2; r1 |= r2; NZ(r1);
L_804A76A: cyc -= 2; w8(r6 + 0, r1);
L_804A76C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804A76E: cyc -= 2; ADDS(r0, r0, r5);
L_804A770: cyc -= 2; r1 = ldr32(r0 + 0);
L_804A772: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A774: cyc -= 2; r14 = 0x8000778u;
L_804A776: cyc -= 2; { u32 t = r14 + 1988; r14 = 0x804A779u; pc = t & ~1u; goto out; }
L_804A778: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A77Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2805(void)
{
    REGS();
    switch (pc) {
    case 0x804A77Cu: goto L_804A77C;
    case 0x804A77Eu: goto L_804A77E;
    case 0x804A780u: goto L_804A780;
    case 0x804A782u: goto L_804A782;
    case 0x804A784u: goto L_804A784;
    case 0x804A786u: goto L_804A786;
    case 0x804A788u: goto L_804A788;
    case 0x804A78Au: goto L_804A78A;
    case 0x804A78Cu: goto L_804A78C;
    case 0x804A78Eu: goto L_804A78E;
    case 0x804A790u: goto L_804A790;
    case 0x804A792u: goto L_804A792;
    case 0x804A794u: goto L_804A794;
    case 0x804A796u: goto L_804A796;
    case 0x804A798u: goto L_804A798;
    case 0x804A79Au: goto L_804A79A;
    case 0x804A79Cu: goto L_804A79C;
    case 0x804A79Eu: goto L_804A79E;
    case 0x804A7A0u: goto L_804A7A0;
    case 0x804A7A2u: goto L_804A7A2;
    case 0x804A7A4u: goto L_804A7A4;
    case 0x804A7A6u: goto L_804A7A6;
    case 0x804A7A8u: goto L_804A7A8;
    case 0x804A7AAu: goto L_804A7AA;
    case 0x804A7ACu: goto L_804A7AC;
    case 0x804A7AEu: goto L_804A7AE;
    case 0x804A7B0u: goto L_804A7B0;
    default: goto bad;
    }
L_804A77C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804A77E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804A780: cyc -= 2; ADDS(r6, r1, 0x0u);
L_804A782: cyc -= 2; r14 = 0x805D786u;
L_804A784: cyc -= 2; { u32 t = r14 + 2426; r14 = 0x804A787u; pc = t & ~1u; goto out; }
L_804A786: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804A788: cyc -= 2; CMP(r4, 0x0u);
L_804A78A: cyc -= 2; if (fz) goto L_804A79C;
L_804A78C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804A78E: cyc -= 2; w8(r4 + 8, r0);
L_804A790: cyc -= 2; w8(r4 + 9, r5);
L_804A792: cyc -= 2; w8(r4 + 10, r6);
L_804A794: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A796: cyc -= 2; r1 = 0x4u; NZ(r1);
L_804A798: cyc -= 2; r14 = 0x805D79Cu;
L_804A79A: cyc -= 2; { u32 t = r14 + 3352; r14 = 0x804A79Du; pc = t & ~1u; goto out; }
L_804A79C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A79E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804A7A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804A7A2: cyc -= 2; r3 = 0x2033A90u;
L_804A7A4: cyc -= 2; r0 = rd8(r3 + 25);
L_804A7A6: cyc -= 2; CMP(r0, 0x0u);
L_804A7A8: cyc -= 2; if (!fz) { pc = 0x804A7B8u; goto out; }
L_804A7AA: cyc -= 2; w8(r3 + 24, r0);
L_804A7AC: cyc -= 2; w8(r3 + 25, r0);
L_804A7AE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804A7B0: cyc -= 2; { pc = 0x804A7CCu; goto out; }
    pc = 0x804A7B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2806(void)
{
    REGS();
    switch (pc) {
    case 0x804A7B8u: goto L_804A7B8;
    case 0x804A7BAu: goto L_804A7BA;
    case 0x804A7BCu: goto L_804A7BC;
    case 0x804A7BEu: goto L_804A7BE;
    case 0x804A7C0u: goto L_804A7C0;
    case 0x804A7C2u: goto L_804A7C2;
    case 0x804A7C4u: goto L_804A7C4;
    case 0x804A7C6u: goto L_804A7C6;
    case 0x804A7C8u: goto L_804A7C8;
    case 0x804A7CAu: goto L_804A7CA;
    case 0x804A7CCu: goto L_804A7CC;
    default: goto bad;
    }
L_804A7B8: cyc -= 2; r2 = 0x3001000u;
L_804A7BA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804A7BC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804A7BE: cyc -= 2; w8(r2 + 4, r0);
L_804A7C0: cyc -= 2; w8(r3 + 14, r1);
L_804A7C2: cyc -= 2; w8(r3 + 15, r1);
L_804A7C4: cyc -= 2; w16(r3 + 16, r1);
L_804A7C6: cyc -= 2; r14 = 0x805D7CAu;
L_804A7C8: cyc -= 2; { u32 t = r14 + 2150; r14 = 0x804A7CBu; pc = t & ~1u; goto out; }
L_804A7CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804A7CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A7CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2807(void)
{
    REGS();
    switch (pc) {
    case 0x804A7D4u: goto L_804A7D4;
    case 0x804A7D6u: goto L_804A7D6;
    case 0x804A7D8u: goto L_804A7D8;
    case 0x804A7DAu: goto L_804A7DA;
    case 0x804A7DCu: goto L_804A7DC;
    case 0x804A7DEu: goto L_804A7DE;
    case 0x804A7E0u: goto L_804A7E0;
    case 0x804A7E2u: goto L_804A7E2;
    case 0x804A7E4u: goto L_804A7E4;
    case 0x804A7E6u: goto L_804A7E6;
    default: goto bad;
    }
L_804A7D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804A7D6: cyc -= 2; r1 = 0x80D384Cu;
L_804A7D8: cyc -= 2; r0 = 0x2033A90u;
L_804A7DA: cyc -= 2; r0 = rd8(r0 + 14);
L_804A7DC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804A7DE: cyc -= 2; ADDS(r0, r0, r1);
L_804A7E0: cyc -= 2; r0 = ldr32(r0 + 0);
L_804A7E2: cyc -= 2; r14 = 0x80007E6u;
L_804A7E4: cyc -= 2; { u32 t = r14 + 1876; r14 = 0x804A7E7u; pc = t & ~1u; goto out; }
L_804A7E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A7E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2808(void)
{
    REGS();
    switch (pc) {
    case 0x804A7F0u: goto L_804A7F0;
    case 0x804A7F2u: goto L_804A7F2;
    case 0x804A7F4u: goto L_804A7F4;
    case 0x804A7F6u: goto L_804A7F6;
    case 0x804A7F8u: goto L_804A7F8;
    case 0x804A7FAu: goto L_804A7FA;
    case 0x804A7FCu: goto L_804A7FC;
    case 0x804A7FEu: goto L_804A7FE;
    case 0x804A800u: goto L_804A800;
    case 0x804A802u: goto L_804A802;
    case 0x804A804u: goto L_804A804;
    case 0x804A806u: goto L_804A806;
    case 0x804A808u: goto L_804A808;
    case 0x804A80Au: goto L_804A80A;
    case 0x804A80Cu: goto L_804A80C;
    case 0x804A80Eu: goto L_804A80E;
    case 0x804A810u: goto L_804A810;
    case 0x804A812u: goto L_804A812;
    case 0x804A814u: goto L_804A814;
    case 0x804A816u: goto L_804A816;
    default: goto bad;
    }
L_804A7F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804A7F2: cyc -= 2; r4 = 0x2018EB0u;
L_804A7F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804A7F6: cyc -= 2; r1 = 0x28u; NZ(r1);
L_804A7F8: cyc -= 2; r14 = 0x801C7FCu;
L_804A7FA: cyc -= 2; { u32 t = r14 + 3692; r14 = 0x804A7FDu; pc = t & ~1u; goto out; }
L_804A7FC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804A7FE: cyc -= 2; w32(r4 + 20, r0);
L_804A800: cyc -= 2; r14 = 0x805D804u;
L_804A802: cyc -= 2; { u32 t = r14 + 2192; r14 = 0x804A805u; pc = t & ~1u; goto out; }
L_804A804: cyc -= 2; r4 = 0x2033A90u;
L_804A806: cyc -= 2; r1 = rd8(r4 + 23);
L_804A808: cyc -= 2; r0 = 0x3Du; NZ(r0);
L_804A80A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804A80C: cyc -= 2; r14 = 0x80A1810u;
L_804A80E: cyc -= 2; { u32 t = r14 + 2412; r14 = 0x804A811u; pc = t & ~1u; goto out; }
L_804A810: cyc -= 2; r0 = rd8(r4 + 14);
L_804A812: cyc -= 2; ADDS(r0, r0, 0x1u);
L_804A814: cyc -= 2; w8(r4 + 14, r0);
L_804A816: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A818u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2809(void)
{
    REGS();
    switch (pc) {
    case 0x804A820u: goto L_804A820;
    case 0x804A822u: goto L_804A822;
    case 0x804A824u: goto L_804A824;
    case 0x804A826u: goto L_804A826;
    case 0x804A828u: goto L_804A828;
    case 0x804A82Au: goto L_804A82A;
    case 0x804A82Cu: goto L_804A82C;
    case 0x804A82Eu: goto L_804A82E;
    case 0x804A830u: goto L_804A830;
    case 0x804A832u: goto L_804A832;
    case 0x804A834u: goto L_804A834;
    case 0x804A836u: goto L_804A836;
    case 0x804A838u: goto L_804A838;
    case 0x804A83Au: goto L_804A83A;
    default: goto bad;
    }
L_804A820: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804A822: cyc -= 2; r14 = 0x805D826u;
L_804A824: cyc -= 2; { u32 t = r14 + 2082; r14 = 0x804A827u; pc = t & ~1u; goto out; }
L_804A826: cyc -= 2; r0 = 0x2033A90u;
L_804A828: cyc -= 2; r0 = ldr16(r0 + 16);
L_804A82A: cyc -= 2; CMP(r0, 0x0u);
L_804A82C: cyc -= 2; if (fz) goto L_804A83A;
L_804A82E: cyc -= 2; r14 = 0x80AC832u;
L_804A830: cyc -= 2; { u32 t = r14 + 2174; r14 = 0x804A833u; pc = t & ~1u; goto out; }
L_804A832: cyc -= 2; r14 = 0x80AC836u;
L_804A834: cyc -= 2; { u32 t = r14 + 2334; r14 = 0x804A837u; pc = t & ~1u; goto out; }
L_804A836: cyc -= 2; r14 = 0x80AC83Au;
L_804A838: cyc -= 2; { u32 t = r14 + 2178; r14 = 0x804A83Bu; pc = t & ~1u; goto out; }
L_804A83A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A83Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2810(void)
{
    REGS();
    switch (pc) {
    case 0x804A840u: goto L_804A840;
    case 0x804A842u: goto L_804A842;
    case 0x804A844u: goto L_804A844;
    case 0x804A846u: goto L_804A846;
    case 0x804A848u: goto L_804A848;
    case 0x804A84Au: goto L_804A84A;
    case 0x804A84Cu: goto L_804A84C;
    case 0x804A84Eu: goto L_804A84E;
    case 0x804A850u: goto L_804A850;
    case 0x804A852u: goto L_804A852;
    case 0x804A854u: goto L_804A854;
    case 0x804A856u: goto L_804A856;
    case 0x804A858u: goto L_804A858;
    case 0x804A85Au: goto L_804A85A;
    case 0x804A85Cu: goto L_804A85C;
    case 0x804A85Eu: goto L_804A85E;
    case 0x804A860u: goto L_804A860;
    case 0x804A862u: goto L_804A862;
    default: goto bad;
    }
L_804A840: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804A842: cyc -= 2; r5 = 0x3000FD0u;
L_804A844: cyc -= 2; r1 = rd8(r5 + 0);
L_804A846: cyc -= 2; CMP(r1, 0x0u);
L_804A848: cyc -= 2; if (!fz) goto L_804A862;
L_804A84A: cyc -= 2; r0 = 0x3000F50u;
L_804A84C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_804A84E: cyc -= 2; w16(r0 + 0, r1);
L_804A850: cyc -= 2; r14 = 0x801D854u;
L_804A852: cyc -= 2; { u32 t = r14 + 2280; r14 = 0x804A855u; pc = t & ~1u; goto out; }
L_804A854: cyc -= 2; r0 = 0x2033A90u;
L_804A856: cyc -= 2; w8(r0 + 14, r4);
L_804A858: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804A85A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804A85C: cyc -= 2; r14 = 0x80A6860u;
L_804A85E: cyc -= 2; { u32 t = r14 + 208; r14 = 0x804A861u; pc = t & ~1u; goto out; }
L_804A860: cyc -= 2; w8(r5 + 0, r4);
L_804A862: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A864u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2811(void)
{
    REGS();
    switch (pc) {
    case 0x804A870u: goto L_804A870;
    case 0x804A872u: goto L_804A872;
    case 0x804A874u: goto L_804A874;
    case 0x804A876u: goto L_804A876;
    case 0x804A878u: goto L_804A878;
    case 0x804A87Au: goto L_804A87A;
    case 0x804A87Cu: goto L_804A87C;
    case 0x804A87Eu: goto L_804A87E;
    case 0x804A880u: goto L_804A880;
    case 0x804A882u: goto L_804A882;
    default: goto bad;
    }
L_804A870: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804A872: cyc -= 2; r1 = 0x80D3858u;
L_804A874: cyc -= 2; r0 = 0x2033A90u;
L_804A876: cyc -= 2; r0 = rd8(r0 + 14);
L_804A878: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804A87A: cyc -= 2; ADDS(r0, r0, r1);
L_804A87C: cyc -= 2; r0 = ldr32(r0 + 0);
L_804A87E: cyc -= 2; r14 = 0x8000882u;
L_804A880: cyc -= 2; { u32 t = r14 + 1720; r14 = 0x804A883u; pc = t & ~1u; goto out; }
L_804A882: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A884u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2812(void)
{
    REGS();
    switch (pc) {
    case 0x804A88Cu: goto L_804A88C;
    case 0x804A88Eu: goto L_804A88E;
    case 0x804A890u: goto L_804A890;
    case 0x804A892u: goto L_804A892;
    case 0x804A894u: goto L_804A894;
    case 0x804A896u: goto L_804A896;
    case 0x804A898u: goto L_804A898;
    case 0x804A89Au: goto L_804A89A;
    case 0x804A89Cu: goto L_804A89C;
    case 0x804A89Eu: goto L_804A89E;
    case 0x804A8A0u: goto L_804A8A0;
    case 0x804A8A2u: goto L_804A8A2;
    case 0x804A8A4u: goto L_804A8A4;
    case 0x804A8A6u: goto L_804A8A6;
    case 0x804A8A8u: goto L_804A8A8;
    case 0x804A8AAu: goto L_804A8AA;
    case 0x804A8ACu: goto L_804A8AC;
    case 0x804A8AEu: goto L_804A8AE;
    case 0x804A8B0u: goto L_804A8B0;
    case 0x804A8B2u: goto L_804A8B2;
    case 0x804A8B4u: goto L_804A8B4;
    case 0x804A8B6u: goto L_804A8B6;
    case 0x804A8B8u: goto L_804A8B8;
    case 0x804A8BAu: goto L_804A8BA;
    case 0x804A8BCu: goto L_804A8BC;
    case 0x804A8BEu: goto L_804A8BE;
    case 0x804A8C0u: goto L_804A8C0;
    case 0x804A8C2u: goto L_804A8C2;
    case 0x804A8C4u: goto L_804A8C4;
    case 0x804A8C6u: goto L_804A8C6;
    case 0x804A8C8u: goto L_804A8C8;
    case 0x804A8CAu: goto L_804A8CA;
    case 0x804A8CCu: goto L_804A8CC;
    case 0x804A8CEu: goto L_804A8CE;
    case 0x804A8D0u: goto L_804A8D0;
    case 0x804A8D2u: goto L_804A8D2;
    case 0x804A8D4u: goto L_804A8D4;
    case 0x804A8D6u: goto L_804A8D6;
    case 0x804A8D8u: goto L_804A8D8;
    case 0x804A8DAu: goto L_804A8DA;
    case 0x804A8DCu: goto L_804A8DC;
    case 0x804A8DEu: goto L_804A8DE;
    case 0x804A8E0u: goto L_804A8E0;
    case 0x804A8E2u: goto L_804A8E2;
    case 0x804A8E4u: goto L_804A8E4;
    case 0x804A8E6u: goto L_804A8E6;
    case 0x804A8E8u: goto L_804A8E8;
    case 0x804A8EAu: goto L_804A8EA;
    case 0x804A8ECu: goto L_804A8EC;
    case 0x804A8EEu: goto L_804A8EE;
    case 0x804A8F0u: goto L_804A8F0;
    case 0x804A8F2u: goto L_804A8F2;
    case 0x804A8F4u: goto L_804A8F4;
    case 0x804A8F6u: goto L_804A8F6;
    case 0x804A8F8u: goto L_804A8F8;
    case 0x804A8FAu: goto L_804A8FA;
    case 0x804A8FCu: goto L_804A8FC;
    case 0x804A8FEu: goto L_804A8FE;
    case 0x804A900u: goto L_804A900;
    case 0x804A902u: goto L_804A902;
    case 0x804A904u: goto L_804A904;
    case 0x804A906u: goto L_804A906;
    case 0x804A908u: goto L_804A908;
    case 0x804A90Au: goto L_804A90A;
    case 0x804A90Cu: goto L_804A90C;
    case 0x804A90Eu: goto L_804A90E;
    case 0x804A910u: goto L_804A910;
    default: goto bad;
    }
L_804A88C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804A88E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804A890: cyc -= 2; r14 = 0x801D894u;
L_804A892: cyc -= 2; { u32 t = r14 + 564; r14 = 0x804A895u; pc = t & ~1u; goto out; }
L_804A894: cyc -= 2; r1 = 0x3000F50u;
L_804A896: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804A898: cyc -= 2; r0 = 0x92u; NZ(r0);
L_804A89A: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_804A89C: cyc -= 2; w16(r1 + 0, r0);
L_804A89E: cyc -= 2; r0 = 0x9E83u;
L_804A8A0: cyc -= 2; w16(r1 + 20, r0);
L_804A8A2: cyc -= 2; r0 = 0x3000BF0u;
L_804A8A4: cyc -= 2; w16(r1 + 22, r2);
L_804A8A6: cyc -= 2; w16(r0 + 10, r2);
L_804A8A8: cyc -= 2; w16(r1 + 24, r2);
L_804A8AA: cyc -= 2; w16(r0 + 12, r2);
L_804A8AC: cyc -= 2; r0 = 0x2033A90u;
L_804A8AE: cyc -= 2; r5 = rd8(r0 + 23);
L_804A8B0: cyc -= 2; CMP(r5, 0x2u);
L_804A8B2: cyc -= 2; if (!fz) goto L_804A8C0;
L_804A8B4: cyc -= 2; r0 = 0x2032EC0u;
L_804A8B6: cyc -= 2; ADDS(r0, r0, 0x20u);
L_804A8B8: cyc -= 2; r0 = rd8(r0 + 0);
L_804A8BA: cyc -= 2; CMP(r0, 0x2u);
L_804A8BC: cyc -= 2; if (fz) goto L_804A8C0;
L_804A8BE: cyc -= 2; r5 = 0x3u; NZ(r5);
L_804A8C0: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_804A8C2: cyc -= 2; r0 = 0x80D3864u;
L_804A8C4: cyc -= 2; ADDS(r4, r4, r0);
L_804A8C6: cyc -= 2; r0 = rd8(r4 + 0);
L_804A8C8: cyc -= 2; r14 = 0x801C8CCu;
L_804A8CA: cyc -= 2; { u32 t = r14 + 3712; r14 = 0x804A8CDu; pc = t & ~1u; goto out; }
L_804A8CC: cyc -= 2; r0 = rd8(r4 + 1);
L_804A8CE: cyc -= 2; r14 = 0x801C8D2u;
L_804A8D0: cyc -= 2; { u32 t = r14 + 3922; r14 = 0x804A8D3u; pc = t & ~1u; goto out; }
L_804A8D2: cyc -= 2; r0 = 0x2017700u;
L_804A8D4: cyc -= 2; r2 = 0x90u; NZ(r2);
L_804A8D6: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_804A8D8: cyc -= 2; ADDS(r1, r0, r2);
L_804A8DA: cyc -= 2; r2 = 0x20u; NZ(r2);
L_804A8DC: cyc -= 2; r14 = 0x801C8E0u;
L_804A8DE: cyc -= 2; { u32 t = r14 + 3524; r14 = 0x804A8E1u; pc = t & ~1u; goto out; }
L_804A8E0: cyc -= 2; r2 = 0x200B644u;
L_804A8E2: cyc -= 2; r0 = ldr32(r2 + 0);
L_804A8E4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804A8E6: cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r1 = v << 14; NZ(r1); }
L_804A8E8: cyc -= 2; r0 |= r1; NZ(r0);
L_804A8EA: cyc -= 2; w32(r2 + 0, r0);
L_804A8EC: cyc -= 2; r14 = 0x805D8F0u;
L_804A8EE: cyc -= 2; { u32 t = r14 + 1956; r14 = 0x804A8F1u; pc = t & ~1u; goto out; }
L_804A8F0: cyc -= 2; r1 = 0x80D383Cu;
L_804A8F2: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804A8F4: cyc -= 2; ADDS(r0, r0, r1);
L_804A8F6: cyc -= 2; r0 = ldr32(r0 + 0);
L_804A8F8: cyc -= 2; r14 = 0x804A8FCu;
L_804A8FA: cyc -= 2; { u32 t = r14 + 508; r14 = 0x804A8FDu; pc = t & ~1u; goto out; }
L_804A8FC: cyc -= 2; r14 = 0x805D900u;
L_804A8FE: cyc -= 2; { u32 t = r14 + 1852; r14 = 0x804A901u; pc = t & ~1u; goto out; }
L_804A900: cyc -= 2; r1 = 0x2033A90u;
L_804A902: cyc -= 2; r0 = rd8(r1 + 14);
L_804A904: cyc -= 2; ADDS(r0, r0, 0x1u);
L_804A906: cyc -= 2; w8(r1 + 14, r0);
L_804A908: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804A90A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_804A90C: cyc -= 2; r14 = 0x804F910u;
L_804A90E: cyc -= 2; { u32 t = r14 + 896; r14 = 0x804A911u; pc = t & ~1u; goto out; }
L_804A910: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A912u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2813(void)
{
    REGS();
    switch (pc) {
    case 0x804A938u: goto L_804A938;
    case 0x804A93Au: goto L_804A93A;
    case 0x804A93Cu: goto L_804A93C;
    case 0x804A93Eu: goto L_804A93E;
    case 0x804A940u: goto L_804A940;
    case 0x804A942u: goto L_804A942;
    case 0x804A944u: goto L_804A944;
    case 0x804A946u: goto L_804A946;
    case 0x804A948u: goto L_804A948;
    case 0x804A94Au: goto L_804A94A;
    case 0x804A94Cu: goto L_804A94C;
    case 0x804A94Eu: goto L_804A94E;
    case 0x804A950u: goto L_804A950;
    case 0x804A952u: goto L_804A952;
    case 0x804A954u: goto L_804A954;
    case 0x804A956u: goto L_804A956;
    case 0x804A958u: goto L_804A958;
    case 0x804A95Au: goto L_804A95A;
    case 0x804A95Cu: goto L_804A95C;
    case 0x804A95Eu: goto L_804A95E;
    case 0x804A960u: goto L_804A960;
    case 0x804A962u: goto L_804A962;
    case 0x804A964u: goto L_804A964;
    case 0x804A966u: goto L_804A966;
    case 0x804A968u: goto L_804A968;
    case 0x804A96Au: goto L_804A96A;
    case 0x804A96Cu: goto L_804A96C;
    case 0x804A96Eu: goto L_804A96E;
    case 0x804A970u: goto L_804A970;
    case 0x804A972u: goto L_804A972;
    case 0x804A974u: goto L_804A974;
    case 0x804A976u: goto L_804A976;
    case 0x804A978u: goto L_804A978;
    case 0x804A97Au: goto L_804A97A;
    case 0x804A97Cu: goto L_804A97C;
    case 0x804A97Eu: goto L_804A97E;
    case 0x804A980u: goto L_804A980;
    case 0x804A982u: goto L_804A982;
    case 0x804A984u: goto L_804A984;
    case 0x804A986u: goto L_804A986;
    case 0x804A988u: goto L_804A988;
    case 0x804A98Au: goto L_804A98A;
    case 0x804A98Cu: goto L_804A98C;
    case 0x804A98Eu: goto L_804A98E;
    case 0x804A990u: goto L_804A990;
    case 0x804A992u: goto L_804A992;
    case 0x804A994u: goto L_804A994;
    case 0x804A996u: goto L_804A996;
    case 0x804A998u: goto L_804A998;
    case 0x804A99Au: goto L_804A99A;
    case 0x804A99Cu: goto L_804A99C;
    case 0x804A99Eu: goto L_804A99E;
    case 0x804A9A0u: goto L_804A9A0;
    case 0x804A9A2u: goto L_804A9A2;
    case 0x804A9A4u: goto L_804A9A4;
    case 0x804A9A6u: goto L_804A9A6;
    case 0x804A9A8u: goto L_804A9A8;
    case 0x804A9AAu: goto L_804A9AA;
    case 0x804A9ACu: goto L_804A9AC;
    case 0x804A9AEu: goto L_804A9AE;
    case 0x804A9B0u: goto L_804A9B0;
    case 0x804A9B2u: goto L_804A9B2;
    default: goto bad;
    }
L_804A938: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804A93A: cyc -= 2; r14 = 0x805D93Eu;
L_804A93C: cyc -= 2; { u32 t = r14 + 1802; r14 = 0x804A93Fu; pc = t & ~1u; goto out; }
L_804A93E: cyc -= 2; r0 = 0x2018EB0u;
L_804A940: cyc -= 2; r2 = ldr32(r0 + 20);
L_804A942: cyc -= 2; CMP(r2, 0x0u);
L_804A944: cyc -= 2; if (fz) goto L_804A97A;
L_804A946: cyc -= 2; r3 = 0x3000BF0u;
L_804A948: cyc -= 2; r1 = 0xCu; NZ(r1);
L_804A94A: cyc -= 2; r0 = ldrsh(r3 + r1);
L_804A94C: cyc -= 2; r4 = 0x32u; NZ(r4);
L_804A94E: cyc -= 2; r1 = ldrsh(r2 + r4);
L_804A950: cyc -= 2; SUBS(r1, r1, 0x50u);
L_804A952: cyc -= 2; SUBS(r0, r0, r1);
L_804A954: cyc -= 2; r4 = 0x36u; NZ(r4);
L_804A956: cyc -= 2; r1 = ldrsh(r2 + r4);
L_804A958: cyc -= 2; SUBS(r1, r0, r1);
L_804A95A: cyc -= 2; CMP(r1, 0x0u);
L_804A95C: cyc -= 2; if (fz) goto L_804A97A;
L_804A95E: cyc -= 2; r0 = ldr16(r3 + 12);
L_804A960: cyc -= 2; SUBS(r0, r0, r1);
L_804A962: cyc -= 2; w16(r3 + 12, r0);
L_804A964: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_804A966: cyc -= 2; CMP(r0, 0x0u);
L_804A968: cyc -= 2; if (fn == fv) goto L_804A96E;
L_804A96A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804A96C: cyc -= 2; w16(r3 + 12, r0);
L_804A96E: cyc -= 2; r1 = 0xCu; NZ(r1);
L_804A970: cyc -= 2; r0 = ldrsh(r3 + r1);
L_804A972: cyc -= 2; CMP(r0, 0x9Fu);
L_804A974: cyc -= 2; if (fz || fn != fv) goto L_804A97A;
L_804A976: cyc -= 2; r0 = 0x9Fu; NZ(r0);
L_804A978: cyc -= 2; w16(r3 + 12, r0);
L_804A97A: cyc -= 2; r2 = 0x3000F50u;
L_804A97C: cyc -= 2; r1 = 0x3000BF0u;
L_804A97E: cyc -= 2; r0 = ldr16(r1 + 10);
L_804A980: cyc -= 2; w16(r2 + 22, r0);
L_804A982: cyc -= 2; r0 = ldr16(r1 + 12);
L_804A984: cyc -= 2; w16(r2 + 24, r0);
L_804A986: cyc -= 2; r14 = 0x80AC98Au;
L_804A988: cyc -= 2; { u32 t = r14 + 1830; r14 = 0x804A98Bu; pc = t & ~1u; goto out; }
L_804A98A: cyc -= 2; r14 = 0x80AC98Eu;
L_804A98C: cyc -= 2; { u32 t = r14 + 1990; r14 = 0x804A98Fu; pc = t & ~1u; goto out; }
L_804A98E: cyc -= 2; r14 = 0x80AC992u;
L_804A990: cyc -= 2; { u32 t = r14 + 1834; r14 = 0x804A993u; pc = t & ~1u; goto out; }
L_804A992: cyc -= 2; r0 = 0x2018EB0u;
L_804A994: cyc -= 2; r0 = rd8(r0 + 27);
L_804A996: cyc -= 2; CMP(r0, 0x0u);
L_804A998: cyc -= 2; if (!fz) goto L_804A9A2;
L_804A99A: cyc -= 2; r14 = 0x804A99Eu;
L_804A99C: cyc -= 2; { u32 t = r14 + 38; r14 = 0x804A99Fu; pc = t & ~1u; goto out; }
L_804A99E: cyc -= 2; CMP(r0, 0x0u);
L_804A9A0: cyc -= 2; if (fz) goto L_804A9B2;
L_804A9A2: cyc -= 2; r1 = 0x2033A90u;
L_804A9A4: cyc -= 2; r0 = rd8(r1 + 14);
L_804A9A6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_804A9A8: cyc -= 2; w8(r1 + 14, r0);
L_804A9AA: cyc -= 2; r0 = 0x7u; NZ(r0);
L_804A9AC: cyc -= 2; r1 = 0x10u; NZ(r1);
L_804A9AE: cyc -= 2; r14 = 0x804F9B2u;
L_804A9B0: cyc -= 2; { u32 t = r14 + 734; r14 = 0x804A9B3u; pc = t & ~1u; goto out; }
L_804A9B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804A9B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2814(void)
{
    REGS();
    switch (pc) {
    case 0x804A9C4u: goto L_804A9C4;
    case 0x804A9C6u: goto L_804A9C6;
    case 0x804A9C8u: goto L_804A9C8;
    case 0x804A9CAu: goto L_804A9CA;
    case 0x804A9CCu: goto L_804A9CC;
    case 0x804A9CEu: goto L_804A9CE;
    case 0x804A9D0u: goto L_804A9D0;
    case 0x804A9D2u: goto L_804A9D2;
    case 0x804A9D4u: goto L_804A9D4;
    case 0x804A9D6u: goto L_804A9D6;
    case 0x804A9D8u: goto L_804A9D8;
    default: goto bad;
    }
L_804A9C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804A9C6: cyc -= 2; r0 = 0x3000FF0u;
L_804A9C8: cyc -= 2; r1 = ldr16(r0 + 2);
L_804A9CA: cyc -= 2; r0 = 0x81u; NZ(r0);
L_804A9CC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804A9CE: cyc -= 2; r0 &= r1; NZ(r0);
L_804A9D0: cyc -= 2; CMP(r0, 0x0u);
L_804A9D2: cyc -= 2; if (fz) { pc = 0x804A9E0u; goto out; }
L_804A9D4: cyc -= 2; r14 = 0x804A9D8u;
L_804A9D6: cyc -= 2; { u32 t = r14 + 92; r14 = 0x804A9D9u; pc = t & ~1u; goto out; }
L_804A9D8: cyc -= 2; { pc = 0x804A9E2u; goto out; }
    pc = 0x804A9DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2815(void)
{
    REGS();
    switch (pc) {
    case 0x804A9E0u: goto L_804A9E0;
    case 0x804A9E2u: goto L_804A9E2;
    case 0x804A9E4u: goto L_804A9E4;
    case 0x804A9E6u: goto L_804A9E6;
    case 0x804A9E8u: goto L_804A9E8;
    case 0x804A9EAu: goto L_804A9EA;
    case 0x804A9ECu: goto L_804A9EC;
    case 0x804A9EEu: goto L_804A9EE;
    case 0x804A9F0u: goto L_804A9F0;
    case 0x804A9F2u: goto L_804A9F2;
    case 0x804A9F4u: goto L_804A9F4;
    case 0x804A9F6u: goto L_804A9F6;
    case 0x804A9F8u: goto L_804A9F8;
    case 0x804A9FAu: goto L_804A9FA;
    case 0x804A9FCu: goto L_804A9FC;
    case 0x804A9FEu: goto L_804A9FE;
    case 0x804AA00u: goto L_804AA00;
    case 0x804AA02u: goto L_804AA02;
    case 0x804AA04u: goto L_804AA04;
    default: goto bad;
    }
L_804A9E0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804A9E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804A9E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804A9E6: cyc -= 2; r0 = 0x3000FD0u;
L_804A9E8: cyc -= 2; r0 = rd8(r0 + 0);
L_804A9EA: cyc -= 2; CMP(r0, 0x0u);
L_804A9EC: cyc -= 2; if (!fz) goto L_804AA04;
L_804A9EE: cyc -= 2; r0 = 0x2033A90u;
L_804A9F0: cyc -= 2; r0 = rd8(r0 + 23);
L_804A9F2: cyc -= 2; ADDS(r0, r0, 0x5Eu);
L_804A9F4: cyc -= 2; r14 = 0x807B9F8u;
L_804A9F6: cyc -= 2; { u32 t = r14 + 3376; r14 = 0x804A9F9u; pc = t & ~1u; goto out; }
L_804A9F8: cyc -= 2; r0 = 0x2032EDCu;
L_804A9FA: cyc -= 2; r14 = 0x804A9FEu;
L_804A9FC: cyc -= 2; { u32 t = r14 + 138; r14 = 0x804A9FFu; pc = t & ~1u; goto out; }
L_804A9FE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804AA00: cyc -= 2; r14 = 0x80A5A04u;
L_804AA02: cyc -= 2; { u32 t = r14 + 4072; r14 = 0x804AA05u; pc = t & ~1u; goto out; }
L_804AA04: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AA06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2816(void)
{
    REGS();
    switch (pc) {
    case 0x804AA14u: goto L_804AA14;
    case 0x804AA16u: goto L_804AA16;
    case 0x804AA18u: goto L_804AA18;
    case 0x804AA1Au: goto L_804AA1A;
    case 0x804AA1Cu: goto L_804AA1C;
    case 0x804AA1Eu: goto L_804AA1E;
    case 0x804AA20u: goto L_804AA20;
    case 0x804AA22u: goto L_804AA22;
    case 0x804AA24u: goto L_804AA24;
    case 0x804AA26u: goto L_804AA26;
    case 0x804AA28u: goto L_804AA28;
    case 0x804AA2Au: goto L_804AA2A;
    case 0x804AA2Cu: goto L_804AA2C;
    case 0x804AA2Eu: goto L_804AA2E;
    default: goto bad;
    }
L_804AA14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804AA16: cyc -= 2; r14 = 0x804AA1Au;
L_804AA18: cyc -= 2; { u32 t = r14 + 26; r14 = 0x804AA1Bu; pc = t & ~1u; goto out; }
L_804AA1A: cyc -= 2; CMP(r0, 0x0u);
L_804AA1C: cyc -= 2; if (fz) goto L_804AA2E;
L_804AA1E: cyc -= 2; r0 = 0x3000BF0u;
L_804AA20: cyc -= 2; r14 = 0x804AA24u;
L_804AA22: cyc -= 2; { u32 t = r14 + 100; r14 = 0x804AA25u; pc = t & ~1u; goto out; }
L_804AA24: cyc -= 2; r14 = 0x805DA28u;
L_804AA26: cyc -= 2; { u32 t = r14 + 1544; r14 = 0x804AA29u; pc = t & ~1u; goto out; }
L_804AA28: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_804AA2A: cyc -= 2; r14 = 0x80A2A2Eu;
L_804AA2C: cyc -= 2; { u32 t = r14 + 82; r14 = 0x804AA2Fu; pc = t & ~1u; goto out; }
L_804AA2E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AA30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2817(void)
{
    REGS();
    switch (pc) {
    case 0x804AA34u: goto L_804AA34;
    case 0x804AA36u: goto L_804AA36;
    case 0x804AA38u: goto L_804AA38;
    case 0x804AA3Au: goto L_804AA3A;
    case 0x804AA3Cu: goto L_804AA3C;
    case 0x804AA3Eu: goto L_804AA3E;
    case 0x804AA40u: goto L_804AA40;
    case 0x804AA42u: goto L_804AA42;
    case 0x804AA44u: goto L_804AA44;
    case 0x804AA46u: goto L_804AA46;
    case 0x804AA48u: goto L_804AA48;
    default: goto bad;
    }
L_804AA34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804AA36: cyc -= 2; r0 = 0x2033A90u;
L_804AA38: cyc -= 2; r1 = rd8(r0 + 23);
L_804AA3A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804AA3C: cyc -= 2; CMP(r1, 0x6u);
L_804AA3E: cyc -= 2; if (fc && !fz) { pc = 0x804AA82u; goto out; }
L_804AA40: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804AA42: cyc -= 2; r1 = 0x804AA54u;
L_804AA44: cyc -= 2; ADDS(r0, r0, r1);
L_804AA46: cyc -= 2; r0 = ldr32(r0 + 0);
L_804AA48: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x804AA4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2818(void)
{
    REGS();
    switch (pc) {
    case 0x804AA70u: goto L_804AA70;
    case 0x804AA72u: goto L_804AA72;
    case 0x804AA74u: goto L_804AA74;
    case 0x804AA76u: goto L_804AA76;
    case 0x804AA78u: goto L_804AA78;
    case 0x804AA7Au: goto L_804AA7A;
    case 0x804AA7Cu: goto L_804AA7C;
    case 0x804AA7Eu: goto L_804AA7E;
    case 0x804AA80u: goto L_804AA80;
    case 0x804AA82u: goto L_804AA82;
    case 0x804AA84u: goto L_804AA84;
    default: goto bad;
    }
L_804AA70: cyc -= 2; r0 = rd8(r2 + 23);
L_804AA72: cyc -= 2; ADDS(r0, r0, 0x5Eu);
L_804AA74: cyc -= 2; r14 = 0x807BA78u;
L_804AA76: cyc -= 2; { u32 t = r14 + 3036; r14 = 0x804AA79u; pc = t & ~1u; goto out; }
L_804AA78: cyc -= 2; ADDS(r1, r0, 0x0u);
L_804AA7A: cyc -= 2; CMP(r1, 0x0u);
L_804AA7C: cyc -= 2; if (!fz) goto L_804AA84;
L_804AA7E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804AA80: cyc -= 2; goto L_804AA84;
L_804AA82: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804AA84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AA86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2819(void)
{
    REGS();
    switch (pc) {
    case 0x804AA88u: goto L_804AA88;
    case 0x804AA8Au: goto L_804AA8A;
    case 0x804AA8Cu: goto L_804AA8C;
    case 0x804AA8Eu: goto L_804AA8E;
    case 0x804AA90u: goto L_804AA90;
    case 0x804AA92u: goto L_804AA92;
    case 0x804AA94u: goto L_804AA94;
    case 0x804AA96u: goto L_804AA96;
    case 0x804AA98u: goto L_804AA98;
    case 0x804AA9Au: goto L_804AA9A;
    case 0x804AA9Cu: goto L_804AA9C;
    case 0x804AA9Eu: goto L_804AA9E;
    case 0x804AAA0u: goto L_804AAA0;
    case 0x804AAA2u: goto L_804AAA2;
    case 0x804AAA4u: goto L_804AAA4;
    case 0x804AAA6u: goto L_804AAA6;
    case 0x804AAA8u: goto L_804AAA8;
    case 0x804AAAAu: goto L_804AAAA;
    case 0x804AAACu: goto L_804AAAC;
    case 0x804AAAEu: goto L_804AAAE;
    case 0x804AAB0u: goto L_804AAB0;
    case 0x804AAB2u: goto L_804AAB2;
    case 0x804AAB4u: goto L_804AAB4;
    case 0x804AAB6u: goto L_804AAB6;
    case 0x804AAB8u: goto L_804AAB8;
    case 0x804AABAu: goto L_804AABA;
    case 0x804AABCu: goto L_804AABC;
    case 0x804AABEu: goto L_804AABE;
    case 0x804AAC0u: goto L_804AAC0;
    case 0x804AAC2u: goto L_804AAC2;
    case 0x804AAC4u: goto L_804AAC4;
    case 0x804AAC6u: goto L_804AAC6;
    case 0x804AAC8u: goto L_804AAC8;
    case 0x804AACAu: goto L_804AACA;
    case 0x804AACCu: goto L_804AACC;
    case 0x804AACEu: goto L_804AACE;
    case 0x804AAD0u: goto L_804AAD0;
    case 0x804AAD2u: goto L_804AAD2;
    case 0x804AAD4u: goto L_804AAD4;
    case 0x804AAD6u: goto L_804AAD6;
    case 0x804AAD8u: goto L_804AAD8;
    case 0x804AADAu: goto L_804AADA;
    case 0x804AADCu: goto L_804AADC;
    case 0x804AADEu: goto L_804AADE;
    case 0x804AAE0u: goto L_804AAE0;
    case 0x804AAE2u: goto L_804AAE2;
    case 0x804AAE4u: goto L_804AAE4;
    case 0x804AAE6u: goto L_804AAE6;
    case 0x804AAE8u: goto L_804AAE8;
    default: goto bad;
    }
L_804AA88: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804AA8A: cyc -= 2; r6 = r8_;
L_804AA8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
L_804AA8E: cyc -= 2; r3 = 0x30010A0u;
L_804AA90: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804AA92: cyc -= 2; r6 = 0x1u; NZ(r6);
L_804AA94: cyc -= 2; w8(r3 + 8, r6);
L_804AA96: cyc -= 2; w8(r3 + 9, r1);
L_804AA98: cyc -= 2; r4 = 0x2033A90u;
L_804AA9A: cyc -= 2; r5 = 0x80D386Cu;
L_804AA9C: cyc -= 2; r1 = rd8(r4 + 22);
L_804AA9E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804AAA0: cyc -= 2; ADDS(r1, r1, r5);
L_804AAA2: cyc -= 2; r1 = ldr16(r1 + 0);
L_804AAA4: cyc -= 2; r2 = ldr16(r4 + 18);
L_804AAA6: cyc -= 2; ADDS(r1, r1, r2);
L_804AAA8: cyc -= 2; r2 = ldr16(r0 + 6);
L_804AAAA: cyc -= 2; SUBS(r1, r1, r2);
L_804AAAC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804AAAE: cyc -= 2; r8_ = r2;
L_804AAB0: cyc -= 2; w16(r3 + 16, r1);
L_804AAB2: cyc -= 2; r1 = rd8(r4 + 22);
L_804AAB4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804AAB6: cyc -= 2; ADDS(r1, r1, 0x1u);
L_804AAB8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804AABA: cyc -= 2; ADDS(r1, r1, r5);
L_804AABC: cyc -= 2; r1 = ldr16(r1 + 0);
L_804AABE: cyc -= 2; r2 = ldr16(r4 + 20);
L_804AAC0: cyc -= 2; ADDS(r1, r1, r2);
L_804AAC2: cyc -= 2; r2 = ldr16(r0 + 8);
L_804AAC4: cyc -= 2; SUBS(r1, r1, r2);
L_804AAC6: cyc -= 2; w16(r3 + 18, r1);
L_804AAC8: cyc -= 2; r1 = rd8(r4 + 22);
L_804AACA: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804AACC: cyc -= 2; w8(r3 + 14, r1);
L_804AACE: cyc -= 2; w8(r3 + 15, r6);
L_804AAD0: cyc -= 2; r1 = rd8(r0 + 4);
L_804AAD2: cyc -= 2; w8(r3 + 12, r1);
L_804AAD4: cyc -= 2; r0 = rd8(r0 + 5);
L_804AAD6: cyc -= 2; w8(r3 + 13, r0);
L_804AAD8: cyc -= 2; r0 = r8_;
L_804AADA: cyc -= 2; w8(r3 + 20, r0);
L_804AADC: cyc -= 2; r14 = 0x802FAE0u;
L_804AADE: cyc -= 2; { u32 t = r14 + 1356; r14 = 0x804AAE1u; pc = t & ~1u; goto out; }
L_804AAE0: cyc -= 2; r14 = 0x802FAE4u;
L_804AAE2: cyc -= 2; { u32 t = r14 + 1376; r14 = 0x804AAE5u; pc = t & ~1u; goto out; }
L_804AAE4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_804AAE6: cyc -= 2; r8_ = r3;
L_804AAE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AAEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2820(void)
{
    REGS();
    switch (pc) {
    case 0x804AAF8u: goto L_804AAF8;
    case 0x804AAFAu: goto L_804AAFA;
    case 0x804AAFCu: goto L_804AAFC;
    case 0x804AAFEu: goto L_804AAFE;
    case 0x804AB00u: goto L_804AB00;
    case 0x804AB02u: goto L_804AB02;
    case 0x804AB04u: goto L_804AB04;
    case 0x804AB06u: goto L_804AB06;
    case 0x804AB08u: goto L_804AB08;
    case 0x804AB0Au: goto L_804AB0A;
    case 0x804AB0Cu: goto L_804AB0C;
    case 0x804AB0Eu: goto L_804AB0E;
    case 0x804AB10u: goto L_804AB10;
    default: goto bad;
    }
L_804AAF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804AAFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804AAFC: cyc -= 2; CMP(r4, 0x0u);
L_804AAFE: cyc -= 2; if (fz) goto L_804AB10;
L_804AB00: cyc -= 2; goto L_804AB0A;
L_804AB02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804AB04: cyc -= 2; ADDS(r4, r4, 0x10u);
L_804AB06: cyc -= 2; r14 = 0x804AB0Au;
L_804AB08: cyc -= 2; { u32 t = r14 + 10; r14 = 0x804AB0Bu; pc = t & ~1u; goto out; }
L_804AB0A: cyc -= 2; r0 = rd8(r4 + 0);
L_804AB0C: cyc -= 2; CMP(r0, 0xFFu);
L_804AB0E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804AB02u; goto out; } goto L_804AB02; }
L_804AB10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AB12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2821(void)
{
    REGS();
    switch (pc) {
    case 0x804AB14u: goto L_804AB14;
    case 0x804AB16u: goto L_804AB16;
    case 0x804AB18u: goto L_804AB18;
    case 0x804AB1Au: goto L_804AB1A;
    case 0x804AB1Cu: goto L_804AB1C;
    case 0x804AB1Eu: goto L_804AB1E;
    case 0x804AB20u: goto L_804AB20;
    case 0x804AB22u: goto L_804AB22;
    case 0x804AB24u: goto L_804AB24;
    case 0x804AB26u: goto L_804AB26;
    case 0x804AB28u: goto L_804AB28;
    case 0x804AB2Au: goto L_804AB2A;
    case 0x804AB2Cu: goto L_804AB2C;
    case 0x804AB2Eu: goto L_804AB2E;
    case 0x804AB30u: goto L_804AB30;
    case 0x804AB32u: goto L_804AB32;
    case 0x804AB34u: goto L_804AB34;
    case 0x804AB36u: goto L_804AB36;
    case 0x804AB38u: goto L_804AB38;
    case 0x804AB3Au: goto L_804AB3A;
    case 0x804AB3Cu: goto L_804AB3C;
    case 0x804AB3Eu: goto L_804AB3E;
    case 0x804AB40u: goto L_804AB40;
    case 0x804AB42u: goto L_804AB42;
    case 0x804AB44u: goto L_804AB44;
    case 0x804AB46u: goto L_804AB46;
    case 0x804AB48u: goto L_804AB48;
    case 0x804AB4Au: goto L_804AB4A;
    case 0x804AB4Cu: goto L_804AB4C;
    case 0x804AB4Eu: goto L_804AB4E;
    case 0x804AB50u: goto L_804AB50;
    case 0x804AB52u: goto L_804AB52;
    case 0x804AB54u: goto L_804AB54;
    case 0x804AB56u: goto L_804AB56;
    case 0x804AB58u: goto L_804AB58;
    case 0x804AB5Au: goto L_804AB5A;
    case 0x804AB5Cu: goto L_804AB5C;
    case 0x804AB5Eu: goto L_804AB5E;
    case 0x804AB60u: goto L_804AB60;
    case 0x804AB62u: goto L_804AB62;
    case 0x804AB64u: goto L_804AB64;
    case 0x804AB66u: goto L_804AB66;
    case 0x804AB68u: goto L_804AB68;
    case 0x804AB6Au: goto L_804AB6A;
    case 0x804AB6Cu: goto L_804AB6C;
    case 0x804AB6Eu: goto L_804AB6E;
    case 0x804AB70u: goto L_804AB70;
    case 0x804AB72u: goto L_804AB72;
    case 0x804AB74u: goto L_804AB74;
    case 0x804AB76u: goto L_804AB76;
    case 0x804AB78u: goto L_804AB78;
    case 0x804AB7Au: goto L_804AB7A;
    case 0x804AB7Cu: goto L_804AB7C;
    case 0x804AB7Eu: goto L_804AB7E;
    case 0x804AB80u: goto L_804AB80;
    case 0x804AB82u: goto L_804AB82;
    case 0x804AB84u: goto L_804AB84;
    case 0x804AB86u: goto L_804AB86;
    case 0x804AB88u: goto L_804AB88;
    case 0x804AB8Au: goto L_804AB8A;
    case 0x804AB8Cu: goto L_804AB8C;
    case 0x804AB8Eu: goto L_804AB8E;
    case 0x804AB90u: goto L_804AB90;
    case 0x804AB92u: goto L_804AB92;
    case 0x804AB94u: goto L_804AB94;
    case 0x804AB96u: goto L_804AB96;
    case 0x804AB98u: goto L_804AB98;
    case 0x804AB9Au: goto L_804AB9A;
    case 0x804AB9Cu: goto L_804AB9C;
    case 0x804AB9Eu: goto L_804AB9E;
    case 0x804ABA0u: goto L_804ABA0;
    case 0x804ABA2u: goto L_804ABA2;
    case 0x804ABA4u: goto L_804ABA4;
    case 0x804ABA6u: goto L_804ABA6;
    case 0x804ABA8u: goto L_804ABA8;
    case 0x804ABAAu: goto L_804ABAA;
    case 0x804ABACu: goto L_804ABAC;
    case 0x804ABAEu: goto L_804ABAE;
    case 0x804ABB0u: goto L_804ABB0;
    case 0x804ABB2u: goto L_804ABB2;
    case 0x804ABB4u: goto L_804ABB4;
    case 0x804ABB6u: goto L_804ABB6;
    case 0x804ABB8u: goto L_804ABB8;
    default: goto bad;
    }
L_804AB14: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804AB16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804AB18: cyc -= 2; r0 = rd8(r4 + 0);
L_804AB1A: cyc -= 2; r6 = 0xFu; NZ(r6);
L_804AB1C: cyc -= 2; r6 &= r0; NZ(r6);
L_804AB1E: cyc -= 2; r1 = rd8(r4 + 1);
L_804AB20: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_804AB22: cyc -= 2; r0 &= r1; NZ(r0);
L_804AB24: cyc -= 2; CMP(r0, 0x50u);
L_804AB26: cyc -= 2; if (!fz) goto L_804AB38;
L_804AB28: cyc -= 2; r1 = rd8(r4 + 2);
L_804AB2A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_804AB2C: cyc -= 2; r14 = 0x805DB30u;
L_804AB2E: cyc -= 2; { u32 t = r14 + 2804; r14 = 0x804AB31u; pc = t & ~1u; goto out; }
L_804AB30: cyc -= 2; CMP(r0, 0x0u);
L_804AB32: cyc -= 2; if (fz) goto L_804AB38;
L_804AB34: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804AB36: cyc -= 2; { pc = 0x804ABC8u; goto out; }
L_804AB38: cyc -= 2; ADDS(r0, r6, 0x0u);
L_804AB3A: cyc -= 2; r14 = 0x805DB3Eu;
L_804AB3C: cyc -= 2; { u32 t = r14 + 1714; r14 = 0x804AB3Fu; pc = t & ~1u; goto out; }
L_804AB3E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804AB40: cyc -= 2; CMP(r5, 0x0u);
L_804AB42: cyc -= 2; if (fz) { pc = 0x804ABC6u; goto out; }
L_804AB44: cyc -= 2; w8(r5 + 8, r6);
L_804AB46: cyc -= 2; r0 = rd8(r4 + 2);
L_804AB48: cyc -= 2; w8(r5 + 9, r0);
L_804AB4A: cyc -= 2; r0 = rd8(r4 + 3);
L_804AB4C: cyc -= 2; w8(r5 + 10, r0);
L_804AB4E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804AB50: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804AB52: cyc -= 2; r14 = 0x804AB56u;
L_804AB54: cyc -= 2; { u32 t = r14 + 118; r14 = 0x804AB57u; pc = t & ~1u; goto out; }
L_804AB56: cyc -= 2; r1 = rd8(r4 + 1);
L_804AB58: cyc -= 2; r7 = 0xF0u; NZ(r7);
L_804AB5A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_804AB5C: cyc -= 2; r0 &= r1; NZ(r0);
L_804AB5E: cyc -= 2; CMP(r0, 0x10u);
L_804AB60: cyc -= 2; if (fz) { pc = 0x804ABC6u; goto out; }
L_804AB62: cyc -= 2; r0 = rd8(r4 + 4);
L_804AB64: cyc -= 2; w8(r5 + 11, r0);
L_804AB66: cyc -= 2; r0 = ldr32(r4 + 4);
L_804AB68: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_804AB6A: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_804AB6C: cyc -= 2; r0 &= r1; NZ(r0);
L_804AB6E: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_804AB70: cyc -= 2; w8(r5 + 14, r0);
L_804AB72: cyc -= 2; CMP(r6, 0x9u);
L_804AB74: cyc -= 2; if (fz) { pc = 0x804ABC6u; goto out; }
L_804AB76: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804AB78: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804AB7A: cyc -= 2; r14 = 0x804AB7Eu;
L_804AB7C: cyc -= 2; { u32 t = r14 + 170; r14 = 0x804AB7Fu; pc = t & ~1u; goto out; }
L_804AB7E: cyc -= 2; r0 = ldr32(r5 + 4);
L_804AB80: cyc -= 2; CMP(r0, 0x0u);
L_804AB82: cyc -= 2; if (fz) { pc = 0x804ABC6u; goto out; }
L_804AB84: cyc -= 2; r0 = rd8(r4 + 0);
L_804AB86: cyc -= 2; ADDS(r2, r7, 0x0u);
L_804AB88: cyc -= 2; r2 &= r0; NZ(r2);
L_804AB8A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_804AB8C: cyc -= 2; r0 &= r2; NZ(r0);
L_804AB8E: cyc -= 2; CMP(r0, 0x0u);
L_804AB90: cyc -= 2; if (!fz) goto L_804ABB0;
L_804AB92: cyc -= 2; r0 = 0x20u; NZ(r0);
L_804AB94: cyc -= 2; r2 &= r0; NZ(r2);
L_804AB96: cyc -= 2; CMP(r2, 0x0u);
L_804AB98: cyc -= 2; if (fz) goto L_804ABA4;
L_804AB9A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_804AB9C: cyc -= 2; ADDS(r1, r1, 0x38u);
L_804AB9E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804ABA0: cyc -= 2; w8(r1 + 0, r0);
L_804ABA2: cyc -= 2; { pc = 0x804ABC6u; goto out; }
L_804ABA4: cyc -= 2; r0 = 0x3000BF0u;
L_804ABA6: cyc -= 2; r1 = rd8(r0 + 15);
L_804ABA8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804ABAA: cyc -= 2; r0 &= r1; NZ(r0);
L_804ABAC: cyc -= 2; CMP(r0, 0x0u);
L_804ABAE: cyc -= 2; if (fz) { pc = 0x804ABC0u; goto out; }
L_804ABB0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_804ABB2: cyc -= 2; ADDS(r1, r1, 0x38u);
L_804ABB4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804ABB6: cyc -= 2; w8(r1 + 0, r0);
L_804ABB8: cyc -= 2; { pc = 0x804ABC6u; goto out; }
    pc = 0x804ABBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2822(void)
{
    REGS();
    switch (pc) {
    case 0x804ABC0u: goto L_804ABC0;
    case 0x804ABC2u: goto L_804ABC2;
    case 0x804ABC4u: goto L_804ABC4;
    case 0x804ABC6u: goto L_804ABC6;
    case 0x804ABC8u: goto L_804ABC8;
    default: goto bad;
    }
L_804ABC0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804ABC2: cyc -= 2; r14 = 0x8015BC6u;
L_804ABC4: cyc -= 2; { u32 t = r14 + 3758; r14 = 0x804ABC7u; pc = t & ~1u; goto out; }
L_804ABC6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804ABC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ABCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2823(void)
{
    REGS();
    switch (pc) {
    case 0x804ABCCu: goto L_804ABCC;
    case 0x804ABCEu: goto L_804ABCE;
    case 0x804ABD0u: goto L_804ABD0;
    case 0x804ABD2u: goto L_804ABD2;
    case 0x804ABD4u: goto L_804ABD4;
    case 0x804ABD6u: goto L_804ABD6;
    case 0x804ABD8u: goto L_804ABD8;
    case 0x804ABDAu: goto L_804ABDA;
    case 0x804ABDCu: goto L_804ABDC;
    case 0x804ABDEu: goto L_804ABDE;
    case 0x804ABE0u: goto L_804ABE0;
    case 0x804ABE2u: goto L_804ABE2;
    case 0x804ABE4u: goto L_804ABE4;
    case 0x804ABE6u: goto L_804ABE6;
    case 0x804ABE8u: goto L_804ABE8;
    case 0x804ABEAu: goto L_804ABEA;
    case 0x804ABECu: goto L_804ABEC;
    case 0x804ABEEu: goto L_804ABEE;
    case 0x804ABF0u: goto L_804ABF0;
    case 0x804ABF2u: goto L_804ABF2;
    case 0x804ABF4u: goto L_804ABF4;
    case 0x804ABF6u: goto L_804ABF6;
    default: goto bad;
    }
L_804ABCC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804ABCE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804ABD0: cyc -= 2; ADDS(r6, r1, 0x0u);
L_804ABD2: cyc -= 2; r0 = rd8(r6 + 1);
L_804ABD4: cyc -= 2; r1 = 0xFu; NZ(r1);
L_804ABD6: cyc -= 2; ADDS(r2, r1, 0x0u);
L_804ABD8: cyc -= 2; r2 &= r0; NZ(r2);
L_804ABDA: cyc -= 2; r0 = rd8(r6 + 0);
L_804ABDC: cyc -= 2; ADDS(r4, r1, 0x0u);
L_804ABDE: cyc -= 2; r4 &= r0; NZ(r4);
L_804ABE0: cyc -= 2; r0 = ldr32(r5 + 0);
L_804ABE2: cyc -= 2; CMP(r0, 0x0u);
L_804ABE4: cyc -= 2; if (!fz) { pc = 0x804AC12u; goto out; }
L_804ABE6: cyc -= 2; CMP(r2, 0xFu);
L_804ABE8: cyc -= 2; if (!fz) { pc = 0x804ABFCu; goto out; }
L_804ABEA: cyc -= 2; r0 = 0x8108938u;
L_804ABEC: cyc -= 2; ADDS(r0, r4, r0);
L_804ABEE: cyc -= 2; r1 = rd8(r0 + 0);
L_804ABF0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804ABF2: cyc -= 2; r14 = 0x805DBF6u;
L_804ABF4: cyc -= 2; { u32 t = r14 + 2238; r14 = 0x804ABF7u; pc = t & ~1u; goto out; }
L_804ABF6: cyc -= 2; { pc = 0x804AC12u; goto out; }
    pc = 0x804ABF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2824(void)
{
    REGS();
    switch (pc) {
    case 0x804ABFCu: goto L_804ABFC;
    case 0x804ABFEu: goto L_804ABFE;
    case 0x804AC00u: goto L_804AC00;
    case 0x804AC02u: goto L_804AC02;
    case 0x804AC04u: goto L_804AC04;
    case 0x804AC06u: goto L_804AC06;
    case 0x804AC08u: goto L_804AC08;
    case 0x804AC0Au: goto L_804AC0A;
    case 0x804AC0Cu: goto L_804AC0C;
    case 0x804AC0Eu: goto L_804AC0E;
    case 0x804AC10u: goto L_804AC10;
    case 0x804AC12u: goto L_804AC12;
    case 0x804AC14u: goto L_804AC14;
    case 0x804AC16u: goto L_804AC16;
    case 0x804AC18u: goto L_804AC18;
    case 0x804AC1Au: goto L_804AC1A;
    case 0x804AC1Cu: goto L_804AC1C;
    case 0x804AC1Eu: goto L_804AC1E;
    case 0x804AC20u: goto L_804AC20;
    case 0x804AC22u: goto L_804AC22;
    case 0x804AC24u: goto L_804AC24;
    default: goto bad;
    }
L_804ABFC: cyc -= 2; CMP(r2, 0x8u);
L_804ABFE: cyc -= 2; if (!fz) goto L_804AC0A;
L_804AC00: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804AC02: cyc -= 2; r1 = 0x8u; NZ(r1);
L_804AC04: cyc -= 2; r14 = 0x805DC08u;
L_804AC06: cyc -= 2; { u32 t = r14 + 2220; r14 = 0x804AC09u; pc = t & ~1u; goto out; }
L_804AC08: cyc -= 2; goto L_804AC12;
L_804AC0A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804AC0C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_804AC0E: cyc -= 2; r14 = 0x805DC12u;
L_804AC10: cyc -= 2; { u32 t = r14 + 2210; r14 = 0x804AC13u; pc = t & ~1u; goto out; }
L_804AC12: cyc -= 2; ADDS(r1, r5, 0x0u);
L_804AC14: cyc -= 2; ADDS(r1, r1, 0x78u);
L_804AC16: cyc -= 2; CMP(r4, 0x9u);
L_804AC18: cyc -= 2; if (!fz) goto L_804AC1C;
L_804AC1A: cyc -= 2; SUBS(r1, r1, 0x48u);
L_804AC1C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_804AC1E: cyc -= 2; r2 = 0x10u; NZ(r2);
L_804AC20: cyc -= 2; r14 = 0x801CC24u;
L_804AC22: cyc -= 2; { u32 t = r14 + 2688; r14 = 0x804AC25u; pc = t & ~1u; goto out; }
L_804AC24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AC26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2825(void)
{
    REGS();
    switch (pc) {
    case 0x804AC28u: goto L_804AC28;
    case 0x804AC2Au: goto L_804AC2A;
    case 0x804AC2Cu: goto L_804AC2C;
    case 0x804AC2Eu: goto L_804AC2E;
    case 0x804AC30u: goto L_804AC30;
    case 0x804AC32u: goto L_804AC32;
    case 0x804AC34u: goto L_804AC34;
    case 0x804AC36u: goto L_804AC36;
    case 0x804AC38u: goto L_804AC38;
    case 0x804AC3Au: goto L_804AC3A;
    case 0x804AC3Cu: goto L_804AC3C;
    case 0x804AC3Eu: goto L_804AC3E;
    case 0x804AC40u: goto L_804AC40;
    case 0x804AC42u: goto L_804AC42;
    case 0x804AC44u: goto L_804AC44;
    case 0x804AC46u: goto L_804AC46;
    case 0x804AC48u: goto L_804AC48;
    case 0x804AC4Au: goto L_804AC4A;
    case 0x804AC4Cu: goto L_804AC4C;
    case 0x804AC4Eu: goto L_804AC4E;
    case 0x804AC50u: goto L_804AC50;
    case 0x804AC52u: goto L_804AC52;
    case 0x804AC54u: goto L_804AC54;
    default: goto bad;
    }
L_804AC28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804AC2A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804AC2C: cyc -= 2; ADDS(r2, r1, 0x0u);
L_804AC2E: cyc -= 2; r0 = rd8(r2 + 1);
L_804AC30: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_804AC32: cyc -= 2; r1 &= r0; NZ(r1);
L_804AC34: cyc -= 2; CMP(r1, 0x20u);
L_804AC36: cyc -= 2; if (fz) { pc = 0x804AC5Cu; goto out; }
L_804AC38: cyc -= 2; CMP(r1, 0x20u);
L_804AC3A: cyc -= 2; if (!fz && fn == fv) goto L_804AC42;
L_804AC3C: cyc -= 2; CMP(r1, 0x0u);
L_804AC3E: cyc -= 2; if (fz) goto L_804AC48;
L_804AC40: cyc -= 2; { pc = 0x804ACA4u; goto out; }
L_804AC42: cyc -= 2; CMP(r1, 0x40u);
L_804AC44: cyc -= 2; if (fz) { pc = 0x804AC80u; goto out; }
L_804AC46: cyc -= 2; { pc = 0x804ACA4u; goto out; }
L_804AC48: cyc -= 2; r0 = 0x3000BF0u;
L_804AC4A: cyc -= 2; r1 = ldr16(r0 + 6);
L_804AC4C: cyc -= 2; r3 = ldr16(r2 + 8);
L_804AC4E: cyc -= 2; ADDS(r1, r1, r3);
L_804AC50: cyc -= 2; w16(r4 + 46, r1);
L_804AC52: cyc -= 2; r0 = ldr16(r0 + 8);
L_804AC54: cyc -= 2; { pc = 0x804AC74u; goto out; }
    pc = 0x804AC56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2826(void)
{
    REGS();
    switch (pc) {
    case 0x804AC5Cu: goto L_804AC5C;
    case 0x804AC5Eu: goto L_804AC5E;
    case 0x804AC60u: goto L_804AC60;
    case 0x804AC62u: goto L_804AC62;
    case 0x804AC64u: goto L_804AC64;
    case 0x804AC66u: goto L_804AC66;
    case 0x804AC68u: goto L_804AC68;
    case 0x804AC6Au: goto L_804AC6A;
    case 0x804AC6Cu: goto L_804AC6C;
    case 0x804AC6Eu: goto L_804AC6E;
    case 0x804AC70u: goto L_804AC70;
    case 0x804AC72u: goto L_804AC72;
    case 0x804AC74u: goto L_804AC74;
    case 0x804AC76u: goto L_804AC76;
    case 0x804AC78u: goto L_804AC78;
    case 0x804AC7Au: goto L_804AC7A;
    default: goto bad;
    }
L_804AC5C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_804AC5E: cyc -= 2; ADDS(r3, r3, 0x6Du);
L_804AC60: cyc -= 2; r1 = rd8(r3 + 0);
L_804AC62: cyc -= 2; r0 = 0x20u; NZ(r0);
L_804AC64: cyc -= 2; r0 |= r1; NZ(r0);
L_804AC66: cyc -= 2; w8(r3 + 0, r0);
L_804AC68: cyc -= 2; r1 = 0x3000BF0u;
L_804AC6A: cyc -= 2; r0 = ldr16(r1 + 6);
L_804AC6C: cyc -= 2; r3 = ldr16(r2 + 8);
L_804AC6E: cyc -= 2; ADDS(r0, r0, r3);
L_804AC70: cyc -= 2; w16(r4 + 46, r0);
L_804AC72: cyc -= 2; r0 = ldr16(r1 + 8);
L_804AC74: cyc -= 2; r2 = ldr16(r2 + 10);
L_804AC76: cyc -= 2; ADDS(r0, r0, r2);
L_804AC78: cyc -= 2; w16(r4 + 50, r0);
L_804AC7A: cyc -= 2; { pc = 0x804ACA4u; goto out; }
    pc = 0x804AC7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2827(void)
{
    REGS();
    switch (pc) {
    case 0x804AC80u: goto L_804AC80;
    case 0x804AC82u: goto L_804AC82;
    case 0x804AC84u: goto L_804AC84;
    case 0x804AC86u: goto L_804AC86;
    case 0x804AC88u: goto L_804AC88;
    case 0x804AC8Au: goto L_804AC8A;
    case 0x804AC8Cu: goto L_804AC8C;
    case 0x804AC8Eu: goto L_804AC8E;
    case 0x804AC90u: goto L_804AC90;
    case 0x804AC92u: goto L_804AC92;
    case 0x804AC94u: goto L_804AC94;
    case 0x804AC96u: goto L_804AC96;
    case 0x804AC98u: goto L_804AC98;
    case 0x804AC9Au: goto L_804AC9A;
    case 0x804AC9Cu: goto L_804AC9C;
    case 0x804AC9Eu: goto L_804AC9E;
    case 0x804ACA0u: goto L_804ACA0;
    case 0x804ACA2u: goto L_804ACA2;
    case 0x804ACA4u: goto L_804ACA4;
    default: goto bad;
    }
L_804AC80: cyc -= 2; r1 = 0x3000BF0u;
L_804AC82: cyc -= 2; r0 = ldr16(r1 + 6);
L_804AC84: cyc -= 2; r3 = ldr16(r2 + 8);
L_804AC86: cyc -= 2; ADDS(r0, r0, r3);
L_804AC88: cyc -= 2; w16(r4 + 46, r0);
L_804AC8A: cyc -= 2; r0 = ldr16(r1 + 8);
L_804AC8C: cyc -= 2; r1 = ldr16(r2 + 10);
L_804AC8E: cyc -= 2; ADDS(r0, r0, r1);
L_804AC90: cyc -= 2; w16(r4 + 50, r0);
L_804AC92: cyc -= 2; r1 = ldr32(r2 + 12);
L_804AC94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804AC96: cyc -= 2; r14 = 0x807CC9Au;
L_804AC98: cyc -= 2; { u32 t = r14 + 2138; r14 = 0x804AC9Bu; pc = t & ~1u; goto out; }
L_804AC9A: cyc -= 2; CMP(r0, 0x0u);
L_804AC9C: cyc -= 2; if (!fz) goto L_804ACA4;
L_804AC9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804ACA0: cyc -= 2; r14 = 0x805DCA4u;
L_804ACA2: cyc -= 2; { u32 t = r14 + 1440; r14 = 0x804ACA5u; pc = t & ~1u; goto out; }
L_804ACA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ACA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2828(void)
{
    REGS();
    switch (pc) {
    case 0x804ACACu: goto L_804ACAC;
    case 0x804ACAEu: goto L_804ACAE;
    case 0x804ACB0u: goto L_804ACB0;
    case 0x804ACB2u: goto L_804ACB2;
    case 0x804ACB4u: goto L_804ACB4;
    case 0x804ACB6u: goto L_804ACB6;
    case 0x804ACB8u: goto L_804ACB8;
    case 0x804ACBAu: goto L_804ACBA;
    case 0x804ACBCu: goto L_804ACBC;
    case 0x804ACBEu: goto L_804ACBE;
    case 0x804ACC0u: goto L_804ACC0;
    default: goto bad;
    }
L_804ACAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804ACAE: cyc -= 2; r0 = 0x2033A90u;
L_804ACB0: cyc -= 2; r1 = 0x85Cu;
L_804ACB2: cyc -= 2; ADDS(r0, r0, r1);
L_804ACB4: cyc -= 2; r0 = ldr32(r0 + 0);
L_804ACB6: cyc -= 2; r0 = ldr32(r0 + 28);
L_804ACB8: cyc -= 2; r14 = 0x804ACBCu;
L_804ACBA: cyc -= 2; { u32 t = r14 + 16; r14 = 0x804ACBDu; pc = t & ~1u; goto out; }
L_804ACBC: cyc -= 2; r14 = 0x80A6CC0u;
L_804ACBE: cyc -= 2; { u32 t = r14 + 1972; r14 = 0x804ACC1u; pc = t & ~1u; goto out; }
L_804ACC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ACC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2829(void)
{
    REGS();
    switch (pc) {
    case 0x804ACCCu: goto L_804ACCC;
    case 0x804ACCEu: goto L_804ACCE;
    case 0x804ACD0u: goto L_804ACD0;
    case 0x804ACD2u: goto L_804ACD2;
    case 0x804ACD4u: goto L_804ACD4;
    case 0x804ACD6u: goto L_804ACD6;
    case 0x804ACD8u: goto L_804ACD8;
    case 0x804ACDAu: goto L_804ACDA;
    case 0x804ACDCu: goto L_804ACDC;
    case 0x804ACDEu: goto L_804ACDE;
    case 0x804ACE0u: goto L_804ACE0;
    case 0x804ACE2u: goto L_804ACE2;
    case 0x804ACE4u: goto L_804ACE4;
    case 0x804ACE6u: goto L_804ACE6;
    case 0x804ACE8u: goto L_804ACE8;
    case 0x804ACEAu: goto L_804ACEA;
    case 0x804ACECu: goto L_804ACEC;
    default: goto bad;
    }
L_804ACCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804ACCE: cyc -= 2; r1 = 0x2017654u;
L_804ACD0: cyc -= 2; w32(r1 + 0, r0);
L_804ACD2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804ACD4: cyc -= 2; r0 = 0x2034350u;
L_804ACD6: cyc -= 2; ADDS(r3, r1, 0x0u);
L_804ACD8: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804ACDA: cyc -= 2; ADDS(r4, r4, 0x6Cu);
L_804ACDC: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804ACDE: cyc -= 2; r1 = ldr32(r3 + 0);
L_804ACE0: cyc -= 2; ADDS(r0, r0, r1);
L_804ACE2: cyc -= 2; r0 = ldr32(r0 + 0);
L_804ACE4: cyc -= 2; { u32 base = r4, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r4 = nb; }
L_804ACE6: cyc -= 2; ADDS(r2, r2, 0x1u);
L_804ACE8: cyc -= 2; CMP(r2, 0x7u);
L_804ACEA: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x804ACDCu; goto out; } goto L_804ACDC; }
L_804ACEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ACEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2830(void)
{
    REGS();
    switch (pc) {
    case 0x804ACF8u: goto L_804ACF8;
    case 0x804ACFAu: goto L_804ACFA;
    case 0x804ACFCu: goto L_804ACFC;
    case 0x804ACFEu: goto L_804ACFE;
    case 0x804AD00u: goto L_804AD00;
    case 0x804AD02u: goto L_804AD02;
    case 0x804AD04u: goto L_804AD04;
    case 0x804AD06u: goto L_804AD06;
    case 0x804AD08u: goto L_804AD08;
    case 0x804AD0Au: goto L_804AD0A;
    case 0x804AD0Cu: goto L_804AD0C;
    case 0x804AD0Eu: goto L_804AD0E;
    case 0x804AD10u: goto L_804AD10;
    case 0x804AD12u: goto L_804AD12;
    case 0x804AD14u: goto L_804AD14;
    case 0x804AD16u: goto L_804AD16;
    case 0x804AD18u: goto L_804AD18;
    case 0x804AD1Au: goto L_804AD1A;
    case 0x804AD1Cu: goto L_804AD1C;
    case 0x804AD1Eu: goto L_804AD1E;
    case 0x804AD20u: goto L_804AD20;
    case 0x804AD22u: goto L_804AD22;
    case 0x804AD24u: goto L_804AD24;
    case 0x804AD26u: goto L_804AD26;
    case 0x804AD28u: goto L_804AD28;
    case 0x804AD2Au: goto L_804AD2A;
    case 0x804AD2Cu: goto L_804AD2C;
    case 0x804AD2Eu: goto L_804AD2E;
    case 0x804AD30u: goto L_804AD30;
    case 0x804AD32u: goto L_804AD32;
    case 0x804AD34u: goto L_804AD34;
    case 0x804AD36u: goto L_804AD36;
    default: goto bad;
    }
L_804ACF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804ACFA: cyc -= 2; r4 = 0x1u; NZ(r4);
L_804ACFC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804ACFE: cyc -= 2; r14 = 0x804AD02u;
L_804AD00: cyc -= 2; { u32 t = r14 + 322; r14 = 0x804AD03u; pc = t & ~1u; goto out; }
L_804AD02: cyc -= 2; CMP(r0, 0x0u);
L_804AD04: cyc -= 2; if (fz) goto L_804AD0C;
L_804AD06: cyc -= 2; r14 = 0x8000D0Au;
L_804AD08: cyc -= 2; { u32 t = r14 + 560; r14 = 0x804AD0Bu; pc = t & ~1u; goto out; }
L_804AD0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804AD0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804AD0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804AD10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804AD12: cyc -= 2; r14 = 0x8017D16u;
L_804AD14: cyc -= 2; { u32 t = r14 + 2570; r14 = 0x804AD17u; pc = t & ~1u; goto out; }
L_804AD16: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804AD18: cyc -= 2; r14 = 0x804AD1Cu;
L_804AD1A: cyc -= 2; { u32 t = r14 + 296; r14 = 0x804AD1Du; pc = t & ~1u; goto out; }
L_804AD1C: cyc -= 2; CMP(r0, 0x0u);
L_804AD1E: cyc -= 2; if (fz) goto L_804AD24;
L_804AD20: cyc -= 2; r14 = 0x8000D24u;
L_804AD22: cyc -= 2; { u32 t = r14 + 534; r14 = 0x804AD25u; pc = t & ~1u; goto out; }
L_804AD24: cyc -= 2; r0 = 0x7u; NZ(r0);
L_804AD26: cyc -= 2; r14 = 0x804AD2Au;
L_804AD28: cyc -= 2; { u32 t = r14 + 282; r14 = 0x804AD2Bu; pc = t & ~1u; goto out; }
L_804AD2A: cyc -= 2; CMP(r0, 0x0u);
L_804AD2C: cyc -= 2; if (fz) goto L_804AD32;
L_804AD2E: cyc -= 2; r14 = 0x8000D32u;
L_804AD30: cyc -= 2; { u32 t = r14 + 520; r14 = 0x804AD33u; pc = t & ~1u; goto out; }
L_804AD32: cyc -= 2; r14 = 0x804AD36u;
L_804AD34: cyc -= 2; { u32 t = r14 + 338; r14 = 0x804AD37u; pc = t & ~1u; goto out; }
L_804AD36: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AD38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2831(void)
{
    REGS();
    switch (pc) {
    case 0x804AD38u: goto L_804AD38;
    case 0x804AD3Au: goto L_804AD3A;
    case 0x804AD3Cu: goto L_804AD3C;
    case 0x804AD3Eu: goto L_804AD3E;
    case 0x804AD40u: goto L_804AD40;
    case 0x804AD42u: goto L_804AD42;
    case 0x804AD44u: goto L_804AD44;
    case 0x804AD46u: goto L_804AD46;
    case 0x804AD48u: goto L_804AD48;
    case 0x804AD4Au: goto L_804AD4A;
    case 0x804AD4Cu: goto L_804AD4C;
    case 0x804AD4Eu: goto L_804AD4E;
    case 0x804AD50u: goto L_804AD50;
    case 0x804AD52u: goto L_804AD52;
    case 0x804AD54u: goto L_804AD54;
    case 0x804AD56u: goto L_804AD56;
    case 0x804AD58u: goto L_804AD58;
    case 0x804AD5Au: goto L_804AD5A;
    case 0x804AD5Cu: goto L_804AD5C;
    case 0x804AD5Eu: goto L_804AD5E;
    case 0x804AD60u: goto L_804AD60;
    case 0x804AD62u: goto L_804AD62;
    case 0x804AD64u: goto L_804AD64;
    case 0x804AD66u: goto L_804AD66;
    case 0x804AD68u: goto L_804AD68;
    case 0x804AD6Au: goto L_804AD6A;
    case 0x804AD6Cu: goto L_804AD6C;
    case 0x804AD6Eu: goto L_804AD6E;
    case 0x804AD70u: goto L_804AD70;
    default: goto bad;
    }
L_804AD38: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804AD3A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804AD3C: cyc -= 2; r14 = 0x804AD40u;
L_804AD3E: cyc -= 2; { u32 t = r14 + 260; r14 = 0x804AD41u; pc = t & ~1u; goto out; }
L_804AD40: cyc -= 2; r14 = 0x8049D44u;
L_804AD42: cyc -= 2; { u32 t = r14 + 3508; r14 = 0x804AD45u; pc = t & ~1u; goto out; }
L_804AD44: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804AD46: cyc -= 2; r14 = 0x804AD4Au;
L_804AD48: cyc -= 2; { u32 t = r14 + 250; r14 = 0x804AD4Bu; pc = t & ~1u; goto out; }
L_804AD4A: cyc -= 2; r14 = 0x8049D4Eu;
L_804AD4C: cyc -= 2; { u32 t = r14 + 3498; r14 = 0x804AD4Fu; pc = t & ~1u; goto out; }
L_804AD4E: cyc -= 2; r0 = 0x15u; NZ(r0);
L_804AD50: cyc -= 2; r14 = 0x807BD54u;
L_804AD52: cyc -= 2; { u32 t = r14 + 2304; r14 = 0x804AD55u; pc = t & ~1u; goto out; }
L_804AD54: cyc -= 2; CMP(r0, 0x0u);
L_804AD56: cyc -= 2; if (fz) goto L_804AD62;
L_804AD58: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804AD5A: cyc -= 2; r14 = 0x804AD5Eu;
L_804AD5C: cyc -= 2; { u32 t = r14 + 230; r14 = 0x804AD5Fu; pc = t & ~1u; goto out; }
L_804AD5E: cyc -= 2; r14 = 0x804AD62u;
L_804AD60: cyc -= 2; { u32 t = r14 + 18; r14 = 0x804AD63u; pc = t & ~1u; goto out; }
L_804AD62: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804AD64: cyc -= 2; r14 = 0x804AD68u;
L_804AD66: cyc -= 2; { u32 t = r14 + 220; r14 = 0x804AD69u; pc = t & ~1u; goto out; }
L_804AD68: cyc -= 2; r14 = 0x804AD6Cu;
L_804AD6A: cyc -= 2; { u32 t = r14 + 348; r14 = 0x804AD6Du; pc = t & ~1u; goto out; }
L_804AD6C: cyc -= 2; r14 = 0x8019D70u;
L_804AD6E: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x804AD71u; pc = t & ~1u; goto out; }
L_804AD70: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AD72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2832(void)
{
    REGS();
    switch (pc) {
    case 0x804AD74u: goto L_804AD74;
    case 0x804AD76u: goto L_804AD76;
    case 0x804AD78u: goto L_804AD78;
    case 0x804AD7Au: goto L_804AD7A;
    case 0x804AD7Cu: goto L_804AD7C;
    case 0x804AD7Eu: goto L_804AD7E;
    case 0x804AD80u: goto L_804AD80;
    case 0x804AD82u: goto L_804AD82;
    case 0x804AD84u: goto L_804AD84;
    case 0x804AD86u: goto L_804AD86;
    case 0x804AD88u: goto L_804AD88;
    case 0x804AD8Au: goto L_804AD8A;
    case 0x804AD8Cu: goto L_804AD8C;
    case 0x804AD8Eu: goto L_804AD8E;
    case 0x804AD90u: goto L_804AD90;
    case 0x804AD92u: goto L_804AD92;
    case 0x804AD94u: goto L_804AD94;
    case 0x804AD96u: goto L_804AD96;
    case 0x804AD98u: goto L_804AD98;
    case 0x804AD9Au: goto L_804AD9A;
    case 0x804AD9Cu: goto L_804AD9C;
    case 0x804AD9Eu: goto L_804AD9E;
    case 0x804ADA0u: goto L_804ADA0;
    case 0x804ADA2u: goto L_804ADA2;
    case 0x804ADA4u: goto L_804ADA4;
    case 0x804ADA6u: goto L_804ADA6;
    case 0x804ADA8u: goto L_804ADA8;
    case 0x804ADAAu: goto L_804ADAA;
    case 0x804ADACu: goto L_804ADAC;
    case 0x804ADAEu: goto L_804ADAE;
    case 0x804ADB0u: goto L_804ADB0;
    case 0x804ADB2u: goto L_804ADB2;
    case 0x804ADB4u: goto L_804ADB4;
    case 0x804ADB6u: goto L_804ADB6;
    case 0x804ADB8u: goto L_804ADB8;
    case 0x804ADBAu: goto L_804ADBA;
    case 0x804ADBCu: goto L_804ADBC;
    case 0x804ADBEu: goto L_804ADBE;
    case 0x804ADC0u: goto L_804ADC0;
    case 0x804ADC2u: goto L_804ADC2;
    case 0x804ADC4u: goto L_804ADC4;
    case 0x804ADC6u: goto L_804ADC6;
    case 0x804ADC8u: goto L_804ADC8;
    case 0x804ADCAu: goto L_804ADCA;
    default: goto bad;
    }
L_804AD74: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804AD76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804AD78: cyc -= 2; CMP(r4, 0x0u);
L_804AD7A: cyc -= 2; if (fz) goto L_804ADCA;
L_804AD7C: cyc -= 2; r0 = rd8(r4 + 0);
L_804AD7E: cyc -= 2; CMP(r0, 0xFFu);
L_804AD80: cyc -= 2; if (fz) goto L_804ADCA;
L_804AD82: cyc -= 2; r5 = 0x0u; NZ(r5);
L_804AD84: cyc -= 2; CMP(r5, 0x1Fu);
L_804AD86: cyc -= 2; if (fc && !fz) goto L_804ADBA;
L_804AD88: cyc -= 2; r1 = rd8(r4 + 0);
L_804AD8A: cyc -= 2; r0 = 0xFu; NZ(r0);
L_804AD8C: cyc -= 2; r0 &= r1; NZ(r0);
L_804AD8E: cyc -= 2; CMP(r0, 0x3u);
L_804AD90: cyc -= 2; if (!fz) goto L_804ADBA;
L_804AD92: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804AD94: cyc -= 2; r14 = 0x8048D98u;
L_804AD96: cyc -= 2; { u32 t = r14 + 3232; r14 = 0x804AD99u; pc = t & ~1u; goto out; }
L_804AD98: cyc -= 2; CMP(r0, 0x0u);
L_804AD9A: cyc -= 2; if (fz) goto L_804ADC0;
L_804AD9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804AD9E: cyc -= 2; r14 = 0x8049DA2u;
L_804ADA0: cyc -= 2; { u32 t = r14 + 3442; r14 = 0x804ADA3u; pc = t & ~1u; goto out; }
L_804ADA2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804ADA4: cyc -= 2; CMP(r2, 0x0u);
L_804ADA6: cyc -= 2; if (fz) goto L_804ADC0;
L_804ADA8: cyc -= 2; r0 = rd8(r2 + 8);
L_804ADAA: cyc -= 2; CMP(r0, 0x3u);
L_804ADAC: cyc -= 2; if (!fz) goto L_804ADC0;
L_804ADAE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804ADB0: cyc -= 2; ADDS(r2, r2, 0x6Cu);
L_804ADB2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_804ADB4: cyc -= 2; r1 |= r0; NZ(r1);
L_804ADB6: cyc -= 2; w8(r2 + 0, r1);
L_804ADB8: cyc -= 2; goto L_804ADC0;
L_804ADBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804ADBC: cyc -= 2; r14 = 0x8049DC0u;
L_804ADBE: cyc -= 2; { u32 t = r14 + 3412; r14 = 0x804ADC1u; pc = t & ~1u; goto out; }
L_804ADC0: cyc -= 2; ADDS(r5, r5, 0x1u);
L_804ADC2: cyc -= 2; ADDS(r4, r4, 0x10u);
L_804ADC4: cyc -= 2; r0 = rd8(r4 + 0);
L_804ADC6: cyc -= 2; CMP(r0, 0xFFu);
L_804ADC8: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804AD84u; goto out; } goto L_804AD84; }
L_804ADCA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ADCCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2833(void)
{
    REGS();
    switch (pc) {
    case 0x804ADCCu: goto L_804ADCC;
    case 0x804ADCEu: goto L_804ADCE;
    case 0x804ADD0u: goto L_804ADD0;
    case 0x804ADD2u: goto L_804ADD2;
    case 0x804ADD4u: goto L_804ADD4;
    case 0x804ADD6u: goto L_804ADD6;
    case 0x804ADD8u: goto L_804ADD8;
    default: goto bad;
    }
L_804ADCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804ADCE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804ADD0: cyc -= 2; r14 = 0x804ADD4u;
L_804ADD2: cyc -= 2; { u32 t = r14 + 68; r14 = 0x804ADD5u; pc = t & ~1u; goto out; }
L_804ADD4: cyc -= 2; r14 = 0x8049DD8u;
L_804ADD6: cyc -= 2; { u32 t = r14 + 3360; r14 = 0x804ADD9u; pc = t & ~1u; goto out; }
L_804ADD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ADDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2834(void)
{
    REGS();
    switch (pc) {
    case 0x804ADDCu: goto L_804ADDC;
    case 0x804ADDEu: goto L_804ADDE;
    case 0x804ADE0u: goto L_804ADE0;
    case 0x804ADE2u: goto L_804ADE2;
    case 0x804ADE4u: goto L_804ADE4;
    case 0x804ADE6u: goto L_804ADE6;
    case 0x804ADE8u: goto L_804ADE8;
    case 0x804ADEAu: goto L_804ADEA;
    case 0x804ADECu: goto L_804ADEC;
    case 0x804ADEEu: goto L_804ADEE;
    case 0x804ADF0u: goto L_804ADF0;
    case 0x804ADF2u: goto L_804ADF2;
    case 0x804ADF4u: goto L_804ADF4;
    case 0x804ADF6u: goto L_804ADF6;
    case 0x804ADF8u: goto L_804ADF8;
    case 0x804ADFAu: goto L_804ADFA;
    default: goto bad;
    }
L_804ADDC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804ADDE: cyc -= 2; ADDS(r2, r1, 0x0u);
L_804ADE0: cyc -= 2; r3 = 0x2017654u;
L_804ADE2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804ADE4: cyc -= 2; w32(r3 + 0, r1);
L_804ADE6: cyc -= 2; r1 = 0x80D4828u;
L_804ADE8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804ADEA: cyc -= 2; ADDS(r0, r0, r1);
L_804ADEC: cyc -= 2; r1 = ldr32(r0 + 0);
L_804ADEE: cyc -= 2; CMP(r1, 0x0u);
L_804ADF0: cyc -= 2; if (fz) goto L_804ADFA;
L_804ADF2: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804ADF4: cyc -= 2; ADDS(r0, r0, r1);
L_804ADF6: cyc -= 2; r0 = ldr32(r0 + 0);
L_804ADF8: cyc -= 2; w32(r3 + 0, r0);
L_804ADFA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ADFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2835(void)
{
    REGS();
    switch (pc) {
    case 0x804AE04u: goto L_804AE04;
    case 0x804AE06u: goto L_804AE06;
    case 0x804AE08u: goto L_804AE08;
    case 0x804AE0Au: goto L_804AE0A;
    case 0x804AE0Cu: goto L_804AE0C;
    case 0x804AE0Eu: goto L_804AE0E;
    case 0x804AE10u: goto L_804AE10;
    case 0x804AE12u: goto L_804AE12;
    case 0x804AE14u: goto L_804AE14;
    default: goto bad;
    }
L_804AE04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804AE06: cyc -= 2; r2 = 0x4u; NZ(r2);
L_804AE08: cyc -= 2; r14 = 0x804AE0Cu;
L_804AE0A: cyc -= 2; { u32 t = r14 + 12; r14 = 0x804AE0Du; pc = t & ~1u; goto out; }
L_804AE0C: cyc -= 2; CMP(r0, 0x0u);
L_804AE0E: cyc -= 2; if (fz) goto L_804AE14;
L_804AE10: cyc -= 2; r14 = 0x8000E14u;
L_804AE12: cyc -= 2; { u32 t = r14 + 294; r14 = 0x804AE15u; pc = t & ~1u; goto out; }
L_804AE14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AE16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2836(void)
{
    REGS();
    switch (pc) {
    case 0x804AE18u: goto L_804AE18;
    case 0x804AE1Au: goto L_804AE1A;
    case 0x804AE1Cu: goto L_804AE1C;
    case 0x804AE1Eu: goto L_804AE1E;
    case 0x804AE20u: goto L_804AE20;
    case 0x804AE22u: goto L_804AE22;
    case 0x804AE24u: goto L_804AE24;
    case 0x804AE26u: goto L_804AE26;
    case 0x804AE28u: goto L_804AE28;
    case 0x804AE2Au: goto L_804AE2A;
    case 0x804AE2Cu: goto L_804AE2C;
    case 0x804AE2Eu: goto L_804AE2E;
    case 0x804AE30u: goto L_804AE30;
    case 0x804AE32u: goto L_804AE32;
    case 0x804AE34u: goto L_804AE34;
    case 0x804AE36u: goto L_804AE36;
    case 0x804AE38u: goto L_804AE38;
    case 0x804AE3Au: goto L_804AE3A;
    case 0x804AE3Cu: goto L_804AE3C;
    case 0x804AE3Eu: goto L_804AE3E;
    default: goto bad;
    }
L_804AE18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804AE1A: cyc -= 2; ADDS(r3, r1, 0x0u);
L_804AE1C: cyc -= 2; ADDS(r4, r2, 0x0u);
L_804AE1E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804AE20: cyc -= 2; r1 = 0x80D4828u;
L_804AE22: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804AE24: cyc -= 2; ADDS(r0, r0, r1);
L_804AE26: cyc -= 2; r1 = ldr32(r0 + 0);
L_804AE28: cyc -= 2; CMP(r1, 0x0u);
L_804AE2A: cyc -= 2; if (fz) goto L_804AE3C;
L_804AE2C: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804AE2E: cyc -= 2; ADDS(r0, r0, r1);
L_804AE30: cyc -= 2; r2 = ldr32(r0 + 0);
L_804AE32: cyc -= 2; CMP(r2, 0x0u);
L_804AE34: cyc -= 2; if (fz) goto L_804AE3C;
L_804AE36: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804AE38: cyc -= 2; ADDS(r0, r0, r2);
L_804AE3A: cyc -= 2; r2 = ldr32(r0 + 0);
L_804AE3C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804AE3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AE40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2837(void)
{
    REGS();
    switch (pc) {
    case 0x804AE44u: goto L_804AE44;
    case 0x804AE46u: goto L_804AE46;
    case 0x804AE48u: goto L_804AE48;
    case 0x804AE4Au: goto L_804AE4A;
    case 0x804AE4Cu: goto L_804AE4C;
    case 0x804AE4Eu: goto L_804AE4E;
    case 0x804AE50u: goto L_804AE50;
    case 0x804AE52u: goto L_804AE52;
    default: goto bad;
    }
L_804AE44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804AE46: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804AE48: cyc -= 2; r0 = 0x2017654u;
L_804AE4A: cyc -= 2; r1 = ldr32(r0 + 0);
L_804AE4C: cyc -= 2; CMP(r1, 0x0u);
L_804AE4E: cyc -= 2; if (!fz) { pc = 0x804AE58u; goto out; }
L_804AE50: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804AE52: cyc -= 2; { pc = 0x804AE82u; goto out; }
    pc = 0x804AE54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2838(void)
{
    REGS();
    switch (pc) {
    case 0x804AE58u: goto L_804AE58;
    case 0x804AE5Au: goto L_804AE5A;
    case 0x804AE5Cu: goto L_804AE5C;
    case 0x804AE5Eu: goto L_804AE5E;
    case 0x804AE60u: goto L_804AE60;
    case 0x804AE62u: goto L_804AE62;
    case 0x804AE64u: goto L_804AE64;
    case 0x804AE66u: goto L_804AE66;
    default: goto bad;
    }
L_804AE58: cyc -= 2; CMP(r2, 0x7Fu);
L_804AE5A: cyc -= 2; if (!fc || fz) { pc = 0x804AE6Cu; goto out; }
L_804AE5C: cyc -= 2; r0 = 0x2034350u;
L_804AE5E: cyc -= 2; r1 = 0x7u; NZ(r1);
L_804AE60: cyc -= 2; r1 &= r2; NZ(r1);
L_804AE62: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804AE64: cyc -= 2; ADDS(r0, r0, 0x8Cu);
L_804AE66: cyc -= 2; { pc = 0x804AE7Eu; goto out; }
    pc = 0x804AE68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2839(void)
{
    REGS();
    switch (pc) {
    case 0x804AE6Cu: goto L_804AE6C;
    case 0x804AE6Eu: goto L_804AE6E;
    case 0x804AE70u: goto L_804AE70;
    case 0x804AE72u: goto L_804AE72;
    case 0x804AE74u: goto L_804AE74;
    case 0x804AE76u: goto L_804AE76;
    case 0x804AE78u: goto L_804AE78;
    case 0x804AE7Au: goto L_804AE7A;
    case 0x804AE7Cu: goto L_804AE7C;
    case 0x804AE7Eu: goto L_804AE7E;
    case 0x804AE80u: goto L_804AE80;
    case 0x804AE82u: goto L_804AE82;
    default: goto bad;
    }
L_804AE6C: cyc -= 2; CMP(r2, 0x7u);
L_804AE6E: cyc -= 2; if (!fc || fz) goto L_804AE78;
L_804AE70: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804AE72: cyc -= 2; ADDS(r0, r0, r1);
L_804AE74: cyc -= 2; r0 = ldr32(r0 + 0);
L_804AE76: cyc -= 2; goto L_804AE82;
L_804AE78: cyc -= 2; r0 = 0x2034350u;
L_804AE7A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804AE7C: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_804AE7E: cyc -= 2; ADDS(r1, r1, r0);
L_804AE80: cyc -= 2; r0 = ldr32(r1 + 0);
L_804AE82: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AE84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2840(void)
{
    REGS();
    switch (pc) {
    case 0x804AE88u: goto L_804AE88;
    case 0x804AE8Au: goto L_804AE8A;
    case 0x804AE8Cu: goto L_804AE8C;
    case 0x804AE8Eu: goto L_804AE8E;
    case 0x804AE90u: goto L_804AE90;
    case 0x804AE92u: goto L_804AE92;
    case 0x804AE94u: goto L_804AE94;
    case 0x804AE96u: goto L_804AE96;
    case 0x804AE98u: goto L_804AE98;
    case 0x804AE9Au: goto L_804AE9A;
    case 0x804AE9Cu: goto L_804AE9C;
    case 0x804AE9Eu: goto L_804AE9E;
    case 0x804AEA0u: goto L_804AEA0;
    case 0x804AEA2u: goto L_804AEA2;
    case 0x804AEA4u: goto L_804AEA4;
    case 0x804AEA6u: goto L_804AEA6;
    case 0x804AEA8u: goto L_804AEA8;
    case 0x804AEAAu: goto L_804AEAA;
    case 0x804AEACu: goto L_804AEAC;
    case 0x804AEAEu: goto L_804AEAE;
    case 0x804AEB0u: goto L_804AEB0;
    case 0x804AEB2u: goto L_804AEB2;
    case 0x804AEB4u: goto L_804AEB4;
    case 0x804AEB6u: goto L_804AEB6;
    case 0x804AEB8u: goto L_804AEB8;
    case 0x804AEBAu: goto L_804AEBA;
    case 0x804AEBCu: goto L_804AEBC;
    default: goto bad;
    }
L_804AE88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804AE8A: cyc -= 2; r4 = 0x2017660u;
L_804AE8C: cyc -= 2; r0 = ldr16(r4 + 4);
L_804AE8E: cyc -= 2; CMP(r0, 0x0u);
L_804AE90: cyc -= 2; if (fz) goto L_804AEB4;
L_804AE92: cyc -= 2; r0 = rd8(r4 + 1);
L_804AE94: cyc -= 2; r14 = 0x807BE98u;
L_804AE96: cyc -= 2; { u32 t = r14 + 1884; r14 = 0x804AE99u; pc = t & ~1u; goto out; }
L_804AE98: cyc -= 2; CMP(r0, 0x0u);
L_804AE9A: cyc -= 2; if (fz) goto L_804AEB4;
L_804AE9C: cyc -= 2; r3 = ldr16(r4 + 4);
L_804AE9E: cyc -= 2; r1 = rd8(r4 + 6);
L_804AEA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804AEA2: cyc -= 2; r0 &= r1; NZ(r0);
L_804AEA4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804AEA6: cyc -= 2; CMP(r0, 0x0u);
L_804AEA8: cyc -= 2; if (fz) goto L_804AEAC;
L_804AEAA: cyc -= 2; r2 = 0x2u; NZ(r2);
L_804AEAC: cyc -= 2; r0 = 0x74u; NZ(r0);
L_804AEAE: cyc -= 2; ADDS(r1, r3, 0x0u);
L_804AEB0: cyc -= 2; r14 = 0x8079EB4u;
L_804AEB2: cyc -= 2; { u32 t = r14 + 3716; r14 = 0x804AEB5u; pc = t & ~1u; goto out; }
L_804AEB4: cyc -= 2; ADDS(r4, r4, 0x8u);
L_804AEB6: cyc -= 2; r0 = 0x20176A0u;
L_804AEB8: cyc -= 2; CMP(r4, r0);
L_804AEBA: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x804AE8Cu; goto out; } goto L_804AE8C; }
L_804AEBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AEBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2841(void)
{
    REGS();
    switch (pc) {
    case 0x804AEC8u: goto L_804AEC8;
    case 0x804AECAu: goto L_804AECA;
    case 0x804AECCu: goto L_804AECC;
    case 0x804AECEu: goto L_804AECE;
    case 0x804AED0u: goto L_804AED0;
    case 0x804AED2u: goto L_804AED2;
    case 0x804AED4u: goto L_804AED4;
    case 0x804AED6u: goto L_804AED6;
    case 0x804AED8u: goto L_804AED8;
    case 0x804AEDAu: goto L_804AEDA;
    case 0x804AEDCu: goto L_804AEDC;
    case 0x804AEDEu: goto L_804AEDE;
    case 0x804AEE0u: goto L_804AEE0;
    case 0x804AEE2u: goto L_804AEE2;
    default: goto bad;
    }
L_804AEC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804AECA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804AECC: cyc -= 2; CMP(r4, 0x0u);
L_804AECE: cyc -= 2; if (fz) { pc = 0x804AF76u; goto out; }
L_804AED0: cyc -= 2; { pc = 0x804AF70u; goto out; }
L_804AED2: cyc -= 2; r0 = rd8(r4 + 0);
L_804AED4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804AED6: cyc -= 2; CMP(r0, 0xCu);
L_804AED8: cyc -= 2; if (fc && !fz) { pc = 0x804AF6Eu; goto out; }
L_804AEDA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804AEDC: cyc -= 2; r1 = 0x804AEE8u;
L_804AEDE: cyc -= 2; ADDS(r0, r0, r1);
L_804AEE0: cyc -= 2; r0 = ldr32(r0 + 0);
L_804AEE2: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x804AEE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2842(void)
{
    REGS();
    switch (pc) {
    case 0x804AF1Cu: goto L_804AF1C;
    case 0x804AF1Eu: goto L_804AF1E;
    case 0x804AF20u: goto L_804AF20;
    case 0x804AF22u: goto L_804AF22;
    case 0x804AF24u: goto L_804AF24;
    case 0x804AF26u: goto L_804AF26;
    case 0x804AF28u: goto L_804AF28;
    case 0x804AF2Au: goto L_804AF2A;
    case 0x804AF2Cu: goto L_804AF2C;
    case 0x804AF2Eu: goto L_804AF2E;
    case 0x804AF30u: goto L_804AF30;
    case 0x804AF32u: goto L_804AF32;
    case 0x804AF34u: goto L_804AF34;
    case 0x804AF36u: goto L_804AF36;
    case 0x804AF38u: goto L_804AF38;
    case 0x804AF3Au: goto L_804AF3A;
    case 0x804AF3Cu: goto L_804AF3C;
    case 0x804AF3Eu: goto L_804AF3E;
    default: goto bad;
    }
L_804AF1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804AF1E: cyc -= 2; r14 = 0x804AF22u;
L_804AF20: cyc -= 2; { u32 t = r14 + 138; r14 = 0x804AF23u; pc = t & ~1u; goto out; }
L_804AF22: cyc -= 2; { pc = 0x804AF6Eu; goto out; }
L_804AF24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804AF26: cyc -= 2; r14 = 0x804AF2Au;
L_804AF28: cyc -= 2; { u32 t = r14 + 142; r14 = 0x804AF2Bu; pc = t & ~1u; goto out; }
L_804AF2A: cyc -= 2; { pc = 0x804AF6Eu; goto out; }
L_804AF2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804AF2E: cyc -= 2; r14 = 0x804AF32u;
L_804AF30: cyc -= 2; { u32 t = r14 + 234; r14 = 0x804AF33u; pc = t & ~1u; goto out; }
L_804AF32: cyc -= 2; { pc = 0x804AF6Eu; goto out; }
L_804AF34: cyc -= 2; r0 = 0x2033A90u;
L_804AF36: cyc -= 2; r1 = 0x864u;
L_804AF38: cyc -= 2; ADDS(r0, r0, r1);
L_804AF3A: cyc -= 2; r1 = rd8(r4 + 3);
L_804AF3C: cyc -= 2; w32(r0 + 0, r1);
L_804AF3E: cyc -= 2; { pc = 0x804AF6Eu; goto out; }
    pc = 0x804AF40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2843(void)
{
    REGS();
    switch (pc) {
    case 0x804AF48u: goto L_804AF48;
    case 0x804AF4Au: goto L_804AF4A;
    case 0x804AF4Cu: goto L_804AF4C;
    case 0x804AF4Eu: goto L_804AF4E;
    case 0x804AF50u: goto L_804AF50;
    case 0x804AF52u: goto L_804AF52;
    case 0x804AF54u: goto L_804AF54;
    case 0x804AF56u: goto L_804AF56;
    case 0x804AF58u: goto L_804AF58;
    case 0x804AF5Au: goto L_804AF5A;
    case 0x804AF5Cu: goto L_804AF5C;
    case 0x804AF5Eu: goto L_804AF5E;
    case 0x804AF60u: goto L_804AF60;
    case 0x804AF62u: goto L_804AF62;
    case 0x804AF64u: goto L_804AF64;
    case 0x804AF66u: goto L_804AF66;
    case 0x804AF68u: goto L_804AF68;
    case 0x804AF6Au: goto L_804AF6A;
    case 0x804AF6Cu: goto L_804AF6C;
    case 0x804AF6Eu: goto L_804AF6E;
    case 0x804AF70u: goto L_804AF70;
    case 0x804AF72u: goto L_804AF72;
    case 0x804AF74u: goto L_804AF74;
    case 0x804AF76u: goto L_804AF76;
    default: goto bad;
    }
L_804AF48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804AF4A: cyc -= 2; r14 = 0x804AF4Eu;
L_804AF4C: cyc -= 2; { u32 t = r14 + 258; r14 = 0x804AF4Fu; pc = t & ~1u; goto out; }
L_804AF4E: cyc -= 2; goto L_804AF6E;
L_804AF50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804AF52: cyc -= 2; r14 = 0x804AF56u;
L_804AF54: cyc -= 2; { u32 t = r14 + 262; r14 = 0x804AF57u; pc = t & ~1u; goto out; }
L_804AF56: cyc -= 2; goto L_804AF6E;
L_804AF58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804AF5A: cyc -= 2; r14 = 0x804AF5Eu;
L_804AF5C: cyc -= 2; { u32 t = r14 + 30; r14 = 0x804AF5Fu; pc = t & ~1u; goto out; }
L_804AF5E: cyc -= 2; goto L_804AF6E;
L_804AF60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804AF62: cyc -= 2; r14 = 0x804AF66u;
L_804AF64: cyc -= 2; { u32 t = r14 + 50; r14 = 0x804AF67u; pc = t & ~1u; goto out; }
L_804AF66: cyc -= 2; goto L_804AF6E;
L_804AF68: cyc -= 2; r1 = 0x2034350u;
L_804AF6A: cyc -= 2; r0 = rd8(r4 + 3);
L_804AF6C: cyc -= 2; w8(r1 + 9, r0);
L_804AF6E: cyc -= 2; ADDS(r4, r4, 0x8u);
L_804AF70: cyc -= 2; r0 = rd8(r4 + 0);
L_804AF72: cyc -= 2; CMP(r0, 0x0u);
L_804AF74: cyc -= 2; if (!fz) { pc = 0x804AED2u; goto out; }
L_804AF76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AF78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2844(void)
{
    REGS();
    switch (pc) {
    case 0x804AF7Cu: goto L_804AF7C;
    case 0x804AF7Eu: goto L_804AF7E;
    case 0x804AF80u: goto L_804AF80;
    case 0x804AF82u: goto L_804AF82;
    case 0x804AF84u: goto L_804AF84;
    case 0x804AF86u: goto L_804AF86;
    case 0x804AF88u: goto L_804AF88;
    case 0x804AF8Au: goto L_804AF8A;
    case 0x804AF8Cu: goto L_804AF8C;
    case 0x804AF8Eu: goto L_804AF8E;
    default: goto bad;
    }
L_804AF7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804AF7E: cyc -= 2; r0 = rd8(r0 + 1);
L_804AF80: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_804AF82: cyc -= 2; r1 = 0x8001604u;
L_804AF84: cyc -= 2; ADDS(r0, r0, r1);
L_804AF86: cyc -= 2; r1 = 0x2034398u;
L_804AF88: cyc -= 2; r2 = 0x20u; NZ(r2);
L_804AF8A: cyc -= 2; r14 = 0x801CF8Eu;
L_804AF8C: cyc -= 2; { u32 t = r14 + 1814; r14 = 0x804AF8Fu; pc = t & ~1u; goto out; }
L_804AF8E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AF90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2845(void)
{
    REGS();
    switch (pc) {
    case 0x804AF98u: goto L_804AF98;
    case 0x804AF9Au: goto L_804AF9A;
    case 0x804AF9Cu: goto L_804AF9C;
    case 0x804AF9Eu: goto L_804AF9E;
    case 0x804AFA0u: goto L_804AFA0;
    case 0x804AFA2u: goto L_804AFA2;
    case 0x804AFA4u: goto L_804AFA4;
    default: goto bad;
    }
L_804AF98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804AF9A: cyc -= 2; r1 = 0x2033A90u;
L_804AF9C: cyc -= 2; r0 = rd8(r0 + 1);
L_804AF9E: cyc -= 2; w8(r1 + 1, r0);
L_804AFA0: cyc -= 2; r14 = 0x8053FA4u;
L_804AFA2: cyc -= 2; { u32 t = r14 + 280; r14 = 0x804AFA5u; pc = t & ~1u; goto out; }
L_804AFA4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AFA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2846(void)
{
    REGS();
    switch (pc) {
    case 0x804AFACu: goto L_804AFAC;
    case 0x804AFAEu: goto L_804AFAE;
    case 0x804AFB0u: goto L_804AFB0;
    case 0x804AFB2u: goto L_804AFB2;
    case 0x804AFB4u: goto L_804AFB4;
    default: goto bad;
    }
L_804AFAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804AFAE: cyc -= 2; r0 = rd8(r0 + 1);
L_804AFB0: cyc -= 2; r14 = 0x807BFB4u;
L_804AFB2: cyc -= 2; { u32 t = r14 + 1828; r14 = 0x804AFB5u; pc = t & ~1u; goto out; }
L_804AFB4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804AFB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2847(void)
{
    REGS();
    switch (pc) {
    case 0x804AFB8u: goto L_804AFB8;
    case 0x804AFBAu: goto L_804AFBA;
    case 0x804AFBCu: goto L_804AFBC;
    case 0x804AFBEu: goto L_804AFBE;
    case 0x804AFC0u: goto L_804AFC0;
    case 0x804AFC2u: goto L_804AFC2;
    case 0x804AFC4u: goto L_804AFC4;
    case 0x804AFC6u: goto L_804AFC6;
    case 0x804AFC8u: goto L_804AFC8;
    case 0x804AFCAu: goto L_804AFCA;
    case 0x804AFCCu: goto L_804AFCC;
    case 0x804AFCEu: goto L_804AFCE;
    case 0x804AFD0u: goto L_804AFD0;
    case 0x804AFD2u: goto L_804AFD2;
    case 0x804AFD4u: goto L_804AFD4;
    case 0x804AFD6u: goto L_804AFD6;
    case 0x804AFD8u: goto L_804AFD8;
    case 0x804AFDAu: goto L_804AFDA;
    case 0x804AFDCu: goto L_804AFDC;
    case 0x804AFDEu: goto L_804AFDE;
    case 0x804AFE0u: goto L_804AFE0;
    case 0x804AFE2u: goto L_804AFE2;
    case 0x804AFE4u: goto L_804AFE4;
    case 0x804AFE6u: goto L_804AFE6;
    case 0x804AFE8u: goto L_804AFE8;
    case 0x804AFEAu: goto L_804AFEA;
    case 0x804AFECu: goto L_804AFEC;
    case 0x804AFEEu: goto L_804AFEE;
    case 0x804AFF0u: goto L_804AFF0;
    case 0x804AFF2u: goto L_804AFF2;
    case 0x804AFF4u: goto L_804AFF4;
    case 0x804AFF6u: goto L_804AFF6;
    case 0x804AFF8u: goto L_804AFF8;
    case 0x804AFFAu: goto L_804AFFA;
    case 0x804AFFCu: goto L_804AFFC;
    case 0x804AFFEu: goto L_804AFFE;
    case 0x804B000u: goto L_804B000;
    case 0x804B002u: goto L_804B002;
    case 0x804B004u: goto L_804B004;
    default: goto bad;
    }
L_804AFB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804AFBA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804AFBC: cyc -= 2; r4 = 0x2017660u;
L_804AFBE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804AFC0: cyc -= 2; r0 = ldr16(r4 + 4);
L_804AFC2: cyc -= 2; CMP(r0, 0x0u);
L_804AFC4: cyc -= 2; if (!fz) { pc = 0x804B010u; goto out; }
L_804AFC6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804AFC8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804AFCA: cyc -= 2; r2 = 0x8u; NZ(r2);
L_804AFCC: cyc -= 2; r14 = 0x801CFD0u;
L_804AFCE: cyc -= 2; { u32 t = r14 + 1748; r14 = 0x804AFD1u; pc = t & ~1u; goto out; }
L_804AFD0: cyc -= 2; r1 = rd8(r4 + 6);
L_804AFD2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804AFD4: cyc -= 2; r0 &= r1; NZ(r0);
L_804AFD6: cyc -= 2; CMP(r0, 0x0u);
L_804AFD8: cyc -= 2; if (fz) { pc = 0x804B018u; goto out; }
L_804AFDA: cyc -= 2; r0 = 0x3000BF0u;
L_804AFDC: cyc -= 2; r1 = rd8(r0 + 15);
L_804AFDE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804AFE0: cyc -= 2; r0 &= r1; NZ(r0);
L_804AFE2: cyc -= 2; CMP(r0, 0x0u);
L_804AFE4: cyc -= 2; if (fz) { pc = 0x804B018u; goto out; }
L_804AFE6: cyc -= 2; r0 = rd8(r4 + 1);
L_804AFE8: cyc -= 2; r14 = 0x807BFECu;
L_804AFEA: cyc -= 2; { u32 t = r14 + 1544; r14 = 0x804AFEDu; pc = t & ~1u; goto out; }
L_804AFEC: cyc -= 2; CMP(r0, 0x0u);
L_804AFEE: cyc -= 2; if (!fz) { pc = 0x804B018u; goto out; }
L_804AFF0: cyc -= 2; r1 = rd8(r4 + 1);
L_804AFF2: cyc -= 2; r0 = 0x52u; NZ(r0);
L_804AFF4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804AFF6: cyc -= 2; r14 = 0x80A1FFAu;
L_804AFF8: cyc -= 2; { u32 t = r14 + 386; r14 = 0x804AFFBu; pc = t & ~1u; goto out; }
L_804AFFA: cyc -= 2; CMP(r0, 0x0u);
L_804AFFC: cyc -= 2; if (fz) { pc = 0x804B018u; goto out; }
L_804AFFE: cyc -= 2; r1 = ldr16(r4 + 4);
L_804B000: cyc -= 2; r14 = 0x806F004u;
L_804B002: cyc -= 2; { u32 t = r14 + 320; r14 = 0x804B005u; pc = t & ~1u; goto out; }
L_804B004: cyc -= 2; { pc = 0x804B018u; goto out; }
    pc = 0x804B006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2848(void)
{
    REGS();
    switch (pc) {
    case 0x804B010u: goto L_804B010;
    case 0x804B012u: goto L_804B012;
    case 0x804B014u: goto L_804B014;
    case 0x804B016u: goto L_804B016;
    case 0x804B018u: goto L_804B018;
    default: goto bad;
    }
L_804B010: cyc -= 2; ADDS(r1, r1, 0x1u);
L_804B012: cyc -= 2; ADDS(r4, r4, 0x8u);
L_804B014: cyc -= 2; CMP(r1, 0x7u);
L_804B016: cyc -= 2; if (!fc || fz) { pc = 0x804AFC0u; goto out; }
L_804B018: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B01Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2849(void)
{
    REGS();
    switch (pc) {
    case 0x804B01Cu: goto L_804B01C;
    case 0x804B01Eu: goto L_804B01E;
    case 0x804B020u: goto L_804B020;
    case 0x804B022u: goto L_804B022;
    case 0x804B024u: goto L_804B024;
    case 0x804B026u: goto L_804B026;
    case 0x804B028u: goto L_804B028;
    case 0x804B02Au: goto L_804B02A;
    case 0x804B02Cu: goto L_804B02C;
    case 0x804B02Eu: goto L_804B02E;
    case 0x804B030u: goto L_804B030;
    case 0x804B032u: goto L_804B032;
    case 0x804B034u: goto L_804B034;
    case 0x804B036u: goto L_804B036;
    case 0x804B038u: goto L_804B038;
    case 0x804B03Au: goto L_804B03A;
    case 0x804B03Cu: goto L_804B03C;
    case 0x804B03Eu: goto L_804B03E;
    case 0x804B040u: goto L_804B040;
    case 0x804B042u: goto L_804B042;
    case 0x804B044u: goto L_804B044;
    case 0x804B046u: goto L_804B046;
    case 0x804B048u: goto L_804B048;
    case 0x804B04Au: goto L_804B04A;
    case 0x804B04Cu: goto L_804B04C;
    case 0x804B04Eu: goto L_804B04E;
    default: goto bad;
    }
L_804B01C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804B01E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804B020: cyc -= 2; r14 = 0x805E024u;
L_804B022: cyc -= 2; { u32 t = r14 + 824; r14 = 0x804B025u; pc = t & ~1u; goto out; }
L_804B024: cyc -= 2; ADDS(r1, r0, 0x0u);
L_804B026: cyc -= 2; CMP(r1, 0x0u);
L_804B028: cyc -= 2; if (fz) goto L_804B04E;
L_804B02A: cyc -= 2; r0 = 0x9u; NZ(r0);
L_804B02C: cyc -= 2; w8(r1 + 8, r0);
L_804B02E: cyc -= 2; r0 = 0x24u; NZ(r0);
L_804B030: cyc -= 2; w8(r1 + 9, r0);
L_804B032: cyc -= 2; r0 = ldr16(r4 + 4);
L_804B034: cyc -= 2; w16(r1 + 56, r0);
L_804B036: cyc -= 2; r0 = ldr16(r4 + 6);
L_804B038: cyc -= 2; w16(r1 + 58, r0);
L_804B03A: cyc -= 2; r0 = rd8(r4 + 2);
L_804B03C: cyc -= 2; ADDS(r2, r1, 0x0u);
L_804B03E: cyc -= 2; ADDS(r2, r2, 0x35u);
L_804B040: cyc -= 2; w8(r2 + 0, r0);
L_804B042: cyc -= 2; r0 = rd8(r4 + 1);
L_804B044: cyc -= 2; w16(r1 + 62, r0);
L_804B046: cyc -= 2; ADDS(r0, r1, 0x0u);
L_804B048: cyc -= 2; r1 = 0x6u; NZ(r1);
L_804B04A: cyc -= 2; r14 = 0x805E04Eu;
L_804B04C: cyc -= 2; { u32 t = r14 + 1126; r14 = 0x804B04Fu; pc = t & ~1u; goto out; }
L_804B04E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B050u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2850(void)
{
    REGS();
    switch (pc) {
    case 0x804B050u: goto L_804B050;
    case 0x804B052u: goto L_804B052;
    case 0x804B054u: goto L_804B054;
    case 0x804B056u: goto L_804B056;
    case 0x804B058u: goto L_804B058;
    case 0x804B05Au: goto L_804B05A;
    case 0x804B05Cu: goto L_804B05C;
    case 0x804B05Eu: goto L_804B05E;
    case 0x804B060u: goto L_804B060;
    case 0x804B062u: goto L_804B062;
    case 0x804B064u: goto L_804B064;
    case 0x804B066u: goto L_804B066;
    case 0x804B068u: goto L_804B068;
    case 0x804B06Au: goto L_804B06A;
    case 0x804B06Cu: goto L_804B06C;
    case 0x804B06Eu: goto L_804B06E;
    case 0x804B070u: goto L_804B070;
    case 0x804B072u: goto L_804B072;
    case 0x804B074u: goto L_804B074;
    case 0x804B076u: goto L_804B076;
    case 0x804B078u: goto L_804B078;
    case 0x804B07Au: goto L_804B07A;
    case 0x804B07Cu: goto L_804B07C;
    case 0x804B07Eu: goto L_804B07E;
    case 0x804B080u: goto L_804B080;
    case 0x804B082u: goto L_804B082;
    case 0x804B084u: goto L_804B084;
    case 0x804B086u: goto L_804B086;
    case 0x804B088u: goto L_804B088;
    case 0x804B08Au: goto L_804B08A;
    case 0x804B08Cu: goto L_804B08C;
    case 0x804B08Eu: goto L_804B08E;
    case 0x804B090u: goto L_804B090;
    case 0x804B092u: goto L_804B092;
    case 0x804B094u: goto L_804B094;
    case 0x804B096u: goto L_804B096;
    case 0x804B098u: goto L_804B098;
    case 0x804B09Au: goto L_804B09A;
    case 0x804B09Cu: goto L_804B09C;
    default: goto bad;
    }
L_804B050: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B052: cyc -= 2; r0 = rd8(r0 + 3);
L_804B054: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804B056: cyc -= 2; r14 = 0x805B05Au;
L_804B058: cyc -= 2; { u32 t = r14 + 1346; r14 = 0x804B05Bu; pc = t & ~1u; goto out; }
L_804B05A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804B05C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804B05E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804B060: cyc -= 2; r0 = ldr16(r4 + 2);
L_804B062: cyc -= 2; r14 = 0x807C066u;
L_804B064: cyc -= 2; { u32 t = r14 + 1422; r14 = 0x804B067u; pc = t & ~1u; goto out; }
L_804B066: cyc -= 2; CMP(r0, 0x0u);
L_804B068: cyc -= 2; if (fz) goto L_804B076;
L_804B06A: cyc -= 2; r0 = ldr16(r4 + 6);
L_804B06C: cyc -= 2; r1 = ldr16(r4 + 4);
L_804B06E: cyc -= 2; r2 = rd8(r4 + 1);
L_804B070: cyc -= 2; r14 = 0x807A074u;
L_804B072: cyc -= 2; { u32 t = r14 + 3268; r14 = 0x804B075u; pc = t & ~1u; goto out; }
L_804B074: cyc -= 2; goto L_804B09C;
L_804B076: cyc -= 2; r1 = 0x2034350u;
L_804B078: cyc -= 2; r0 = rd8(r1 + 1);
L_804B07A: cyc -= 2; CMP(r0, 0x0u);
L_804B07C: cyc -= 2; if (!fz) goto L_804B09C;
L_804B07E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B080: cyc -= 2; w8(r1 + 1, r0);
L_804B082: cyc -= 2; r14 = 0x805E086u;
L_804B084: cyc -= 2; { u32 t = r14 + 726; r14 = 0x804B087u; pc = t & ~1u; goto out; }
L_804B086: cyc -= 2; ADDS(r1, r0, 0x0u);
L_804B088: cyc -= 2; CMP(r1, 0x0u);
L_804B08A: cyc -= 2; if (fz) goto L_804B09C;
L_804B08C: cyc -= 2; r0 = 0x9u; NZ(r0);
L_804B08E: cyc -= 2; w8(r1 + 8, r0);
L_804B090: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_804B092: cyc -= 2; w8(r1 + 9, r0);
L_804B094: cyc -= 2; ADDS(r0, r1, 0x0u);
L_804B096: cyc -= 2; r1 = 0x6u; NZ(r1);
L_804B098: cyc -= 2; r14 = 0x805E09Cu;
L_804B09A: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x804B09Du; pc = t & ~1u; goto out; }
L_804B09C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B09Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2851(void)
{
    REGS();
    switch (pc) {
    case 0x804B0A4u: goto L_804B0A4;
    case 0x804B0A6u: goto L_804B0A6;
    case 0x804B0A8u: goto L_804B0A8;
    case 0x804B0AAu: goto L_804B0AA;
    case 0x804B0ACu: goto L_804B0AC;
    case 0x804B0AEu: goto L_804B0AE;
    case 0x804B0B0u: goto L_804B0B0;
    case 0x804B0B2u: goto L_804B0B2;
    case 0x804B0B4u: goto L_804B0B4;
    case 0x804B0B6u: goto L_804B0B6;
    case 0x804B0B8u: goto L_804B0B8;
    case 0x804B0BAu: goto L_804B0BA;
    case 0x804B0BCu: goto L_804B0BC;
    case 0x804B0BEu: goto L_804B0BE;
    case 0x804B0C0u: goto L_804B0C0;
    case 0x804B0C2u: goto L_804B0C2;
    case 0x804B0C4u: goto L_804B0C4;
    case 0x804B0C6u: goto L_804B0C6;
    case 0x804B0C8u: goto L_804B0C8;
    case 0x804B0CAu: goto L_804B0CA;
    case 0x804B0CCu: goto L_804B0CC;
    case 0x804B0CEu: goto L_804B0CE;
    case 0x804B0D0u: goto L_804B0D0;
    case 0x804B0D2u: goto L_804B0D2;
    case 0x804B0D4u: goto L_804B0D4;
    case 0x804B0D6u: goto L_804B0D6;
    case 0x804B0D8u: goto L_804B0D8;
    case 0x804B0DAu: goto L_804B0DA;
    case 0x804B0DCu: goto L_804B0DC;
    case 0x804B0DEu: goto L_804B0DE;
    default: goto bad;
    }
L_804B0A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804B0A6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804B0A8: cyc -= 2; ADDS(r4, r1, 0x0u);
L_804B0AA: cyc -= 2; r0 = 0x34u; NZ(r0);
L_804B0AC: cyc -= 2; CMP(r4, 0x1u);
L_804B0AE: cyc -= 2; if (!fz) goto L_804B0B2;
L_804B0B0: cyc -= 2; r0 = 0x26u; NZ(r0);
L_804B0B2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_804B0B4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_804B0B6: cyc -= 2; r14 = 0x807A0BAu;
L_804B0B8: cyc -= 2; { u32 t = r14 + 3198; r14 = 0x804B0BBu; pc = t & ~1u; goto out; }
L_804B0BA: cyc -= 2; r0 = 0xFu; NZ(r0);
L_804B0BC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_804B0BE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804B0C0: cyc -= 2; r14 = 0x80A20C4u;
L_804B0C2: cyc -= 2; { u32 t = r14 + 184; r14 = 0x804B0C5u; pc = t & ~1u; goto out; }
L_804B0C4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_804B0C6: cyc -= 2; CMP(r1, 0x0u);
L_804B0C8: cyc -= 2; if (fz) goto L_804B0D6;
L_804B0CA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_804B0CC: cyc -= 2; w8(r0 + 0, r4);
L_804B0CE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_804B0D0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_804B0D2: cyc -= 2; r14 = 0x806F0D6u;
L_804B0D4: cyc -= 2; { u32 t = r14 + 110; r14 = 0x804B0D7u; pc = t & ~1u; goto out; }
L_804B0D6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B0D8: cyc -= 2; SUBS(r0, 0u, r0);
L_804B0DA: cyc -= 2; r14 = 0x80520DEu;
L_804B0DC: cyc -= 2; { u32 t = r14 + 566; r14 = 0x804B0DFu; pc = t & ~1u; goto out; }
L_804B0DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B0E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2852(void)
{
    REGS();
    switch (pc) {
    case 0x804B0E0u: goto L_804B0E0;
    case 0x804B0E2u: goto L_804B0E2;
    case 0x804B0E4u: goto L_804B0E4;
    case 0x804B0E6u: goto L_804B0E6;
    case 0x804B0E8u: goto L_804B0E8;
    case 0x804B0EAu: goto L_804B0EA;
    case 0x804B0ECu: goto L_804B0EC;
    case 0x804B0EEu: goto L_804B0EE;
    case 0x804B0F0u: goto L_804B0F0;
    case 0x804B0F2u: goto L_804B0F2;
    case 0x804B0F4u: goto L_804B0F4;
    default: goto bad;
    }
L_804B0E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B0E2: cyc -= 2; r14 = 0x804A0E6u;
L_804B0E4: cyc -= 2; { u32 t = r14 + 3794; r14 = 0x804B0E7u; pc = t & ~1u; goto out; }
L_804B0E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804B0E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B0EA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B0EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B0EE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804B0F0: cyc -= 2; r14 = 0x802F0F4u;
L_804B0F2: cyc -= 2; { u32 t = r14 + 4004; r14 = 0x804B0F5u; pc = t & ~1u; goto out; }
L_804B0F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B0F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2853(void)
{
    REGS();
    switch (pc) {
    case 0x804B0F8u: goto L_804B0F8;
    case 0x804B0FAu: goto L_804B0FA;
    case 0x804B0FCu: goto L_804B0FC;
    case 0x804B0FEu: goto L_804B0FE;
    case 0x804B100u: goto L_804B100;
    case 0x804B102u: goto L_804B102;
    case 0x804B104u: goto L_804B104;
    default: goto bad;
    }
L_804B0F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B0FA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B0FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B0FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B100: cyc -= 2; r14 = 0x802F104u;
L_804B102: cyc -= 2; { u32 t = r14 + 3988; r14 = 0x804B105u; pc = t & ~1u; goto out; }
L_804B104: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B106u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2854(void)
{
    REGS();
    switch (pc) {
    case 0x804B108u: goto L_804B108;
    case 0x804B10Au: goto L_804B10A;
    case 0x804B10Cu: goto L_804B10C;
    case 0x804B10Eu: goto L_804B10E;
    case 0x804B110u: goto L_804B110;
    case 0x804B112u: goto L_804B112;
    case 0x804B114u: goto L_804B114;
    default: goto bad;
    }
L_804B108: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B10A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B10C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B10E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804B110: cyc -= 2; r14 = 0x802F114u;
L_804B112: cyc -= 2; { u32 t = r14 + 3972; r14 = 0x804B115u; pc = t & ~1u; goto out; }
L_804B114: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B116u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2855(void)
{
    REGS();
    switch (pc) {
    case 0x804B118u: goto L_804B118;
    case 0x804B11Au: goto L_804B11A;
    case 0x804B11Cu: goto L_804B11C;
    case 0x804B11Eu: goto L_804B11E;
    case 0x804B120u: goto L_804B120;
    case 0x804B122u: goto L_804B122;
    case 0x804B124u: goto L_804B124;
    default: goto bad;
    }
L_804B118: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B11A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B11C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B11E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804B120: cyc -= 2; r14 = 0x802F124u;
L_804B122: cyc -= 2; { u32 t = r14 + 3956; r14 = 0x804B125u; pc = t & ~1u; goto out; }
L_804B124: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B126u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2856(void)
{
    REGS();
    switch (pc) {
    case 0x804B128u: goto L_804B128;
    case 0x804B12Au: goto L_804B12A;
    case 0x804B12Cu: goto L_804B12C;
    case 0x804B12Eu: goto L_804B12E;
    case 0x804B130u: goto L_804B130;
    case 0x804B132u: goto L_804B132;
    case 0x804B134u: goto L_804B134;
    default: goto bad;
    }
L_804B128: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B12A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B12C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B12E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804B130: cyc -= 2; r14 = 0x802F134u;
L_804B132: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x804B135u; pc = t & ~1u; goto out; }
L_804B134: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B136u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2857(void)
{
    REGS();
    switch (pc) {
    case 0x804B138u: goto L_804B138;
    case 0x804B13Au: goto L_804B13A;
    case 0x804B13Cu: goto L_804B13C;
    case 0x804B13Eu: goto L_804B13E;
    case 0x804B140u: goto L_804B140;
    case 0x804B142u: goto L_804B142;
    case 0x804B144u: goto L_804B144;
    default: goto bad;
    }
L_804B138: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B13A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B13C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B13E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804B140: cyc -= 2; r14 = 0x802F144u;
L_804B142: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x804B145u; pc = t & ~1u; goto out; }
L_804B144: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B146u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2858(void)
{
    REGS();
    switch (pc) {
    case 0x804B148u: goto L_804B148;
    case 0x804B14Au: goto L_804B14A;
    case 0x804B14Cu: goto L_804B14C;
    case 0x804B14Eu: goto L_804B14E;
    case 0x804B150u: goto L_804B150;
    case 0x804B152u: goto L_804B152;
    case 0x804B154u: goto L_804B154;
    default: goto bad;
    }
L_804B148: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B14A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B14C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B14E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804B150: cyc -= 2; r14 = 0x802F154u;
L_804B152: cyc -= 2; { u32 t = r14 + 3908; r14 = 0x804B155u; pc = t & ~1u; goto out; }
L_804B154: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B156u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2859(void)
{
    REGS();
    switch (pc) {
    case 0x804B158u: goto L_804B158;
    case 0x804B15Au: goto L_804B15A;
    case 0x804B15Cu: goto L_804B15C;
    case 0x804B15Eu: goto L_804B15E;
    case 0x804B160u: goto L_804B160;
    case 0x804B162u: goto L_804B162;
    case 0x804B164u: goto L_804B164;
    default: goto bad;
    }
L_804B158: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B15A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B15C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B15E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_804B160: cyc -= 2; r14 = 0x802F164u;
L_804B162: cyc -= 2; { u32 t = r14 + 3892; r14 = 0x804B165u; pc = t & ~1u; goto out; }
L_804B164: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B166u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2860(void)
{
    REGS();
    switch (pc) {
    case 0x804B168u: goto L_804B168;
    case 0x804B16Au: goto L_804B16A;
    case 0x804B16Cu: goto L_804B16C;
    case 0x804B16Eu: goto L_804B16E;
    case 0x804B170u: goto L_804B170;
    case 0x804B172u: goto L_804B172;
    case 0x804B174u: goto L_804B174;
    default: goto bad;
    }
L_804B168: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B16A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B16C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B16E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_804B170: cyc -= 2; r14 = 0x802F174u;
L_804B172: cyc -= 2; { u32 t = r14 + 3876; r14 = 0x804B175u; pc = t & ~1u; goto out; }
L_804B174: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B176u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2861(void)
{
    REGS();
    switch (pc) {
    case 0x804B178u: goto L_804B178;
    case 0x804B17Au: goto L_804B17A;
    case 0x804B17Cu: goto L_804B17C;
    case 0x804B17Eu: goto L_804B17E;
    case 0x804B180u: goto L_804B180;
    case 0x804B182u: goto L_804B182;
    case 0x804B184u: goto L_804B184;
    case 0x804B186u: goto L_804B186;
    case 0x804B188u: goto L_804B188;
    case 0x804B18Au: goto L_804B18A;
    case 0x804B18Cu: goto L_804B18C;
    case 0x804B18Eu: goto L_804B18E;
    default: goto bad;
    }
L_804B178: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B17A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B17C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B17E: cyc -= 2; r0 = 0x9u; NZ(r0);
L_804B180: cyc -= 2; r14 = 0x802F184u;
L_804B182: cyc -= 2; { u32 t = r14 + 3860; r14 = 0x804B185u; pc = t & ~1u; goto out; }
L_804B184: cyc -= 2; r0 = 0x2033A90u;
L_804B186: cyc -= 2; r1 = 0x3u; NZ(r1);
L_804B188: cyc -= 2; w8(r0 + 3, r1);
L_804B18A: cyc -= 2; r1 = 0x4Eu; NZ(r1);
L_804B18C: cyc -= 2; w8(r0 + 0, r1);
L_804B18E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B190u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2862(void)
{
    REGS();
    switch (pc) {
    case 0x804B194u: goto L_804B194;
    case 0x804B196u: goto L_804B196;
    case 0x804B198u: goto L_804B198;
    case 0x804B19Au: goto L_804B19A;
    case 0x804B19Cu: goto L_804B19C;
    case 0x804B19Eu: goto L_804B19E;
    case 0x804B1A0u: goto L_804B1A0;
    case 0x804B1A2u: goto L_804B1A2;
    case 0x804B1A4u: goto L_804B1A4;
    case 0x804B1A6u: goto L_804B1A6;
    case 0x804B1A8u: goto L_804B1A8;
    case 0x804B1AAu: goto L_804B1AA;
    default: goto bad;
    }
L_804B194: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B196: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B198: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B19A: cyc -= 2; r0 = 0xAu; NZ(r0);
L_804B19C: cyc -= 2; r14 = 0x802F1A0u;
L_804B19E: cyc -= 2; { u32 t = r14 + 3832; r14 = 0x804B1A1u; pc = t & ~1u; goto out; }
L_804B1A0: cyc -= 2; r0 = 0x2033A90u;
L_804B1A2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_804B1A4: cyc -= 2; w8(r0 + 3, r1);
L_804B1A6: cyc -= 2; r1 = 0x4Eu; NZ(r1);
L_804B1A8: cyc -= 2; w8(r0 + 0, r1);
L_804B1AA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B1ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2863(void)
{
    REGS();
    switch (pc) {
    case 0x804B1B0u: goto L_804B1B0;
    case 0x804B1B2u: goto L_804B1B2;
    case 0x804B1B4u: goto L_804B1B4;
    case 0x804B1B6u: goto L_804B1B6;
    case 0x804B1B8u: goto L_804B1B8;
    case 0x804B1BAu: goto L_804B1BA;
    case 0x804B1BCu: goto L_804B1BC;
    case 0x804B1BEu: goto L_804B1BE;
    case 0x804B1C0u: goto L_804B1C0;
    default: goto bad;
    }
L_804B1B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B1B2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B1B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B1B6: cyc -= 2; r0 = 0x23u; NZ(r0);
L_804B1B8: cyc -= 2; r14 = 0x80561BCu;
L_804B1BA: cyc -= 2; { u32 t = r14 + 3956; r14 = 0x804B1BDu; pc = t & ~1u; goto out; }
L_804B1BC: cyc -= 2; r14 = 0x80571C0u;
L_804B1BE: cyc -= 2; { u32 t = r14 + 48; r14 = 0x804B1C1u; pc = t & ~1u; goto out; }
L_804B1C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B1C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2864(void)
{
    REGS();
    switch (pc) {
    case 0x804B1C4u: goto L_804B1C4;
    case 0x804B1C6u: goto L_804B1C6;
    case 0x804B1C8u: goto L_804B1C8;
    case 0x804B1CAu: goto L_804B1CA;
    case 0x804B1CCu: goto L_804B1CC;
    case 0x804B1CEu: goto L_804B1CE;
    case 0x804B1D0u: goto L_804B1D0;
    default: goto bad;
    }
L_804B1C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B1C6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B1C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B1CA: cyc -= 2; r0 = 0x23u; NZ(r0);
L_804B1CC: cyc -= 2; r14 = 0x80561D0u;
L_804B1CE: cyc -= 2; { u32 t = r14 + 3936; r14 = 0x804B1D1u; pc = t & ~1u; goto out; }
L_804B1D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B1D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2865(void)
{
    REGS();
    switch (pc) {
    case 0x804B1D4u: goto L_804B1D4;
    case 0x804B1D6u: goto L_804B1D6;
    case 0x804B1D8u: goto L_804B1D8;
    case 0x804B1DAu: goto L_804B1DA;
    case 0x804B1DCu: goto L_804B1DC;
    default: goto bad;
    }
L_804B1D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B1D6: cyc -= 2; r0 = 0x23u; NZ(r0);
L_804B1D8: cyc -= 2; r14 = 0x80561DCu;
L_804B1DA: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x804B1DDu; pc = t & ~1u; goto out; }
L_804B1DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B1DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2866(void)
{
    REGS();
    switch (pc) {
    case 0x804B1E0u: goto L_804B1E0;
    case 0x804B1E2u: goto L_804B1E2;
    case 0x804B1E4u: goto L_804B1E4;
    case 0x804B1E6u: goto L_804B1E6;
    case 0x804B1E8u: goto L_804B1E8;
    case 0x804B1EAu: goto L_804B1EA;
    case 0x804B1ECu: goto L_804B1EC;
    default: goto bad;
    }
L_804B1E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B1E2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B1E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B1E6: cyc -= 2; r0 = 0x22u; NZ(r0);
L_804B1E8: cyc -= 2; r14 = 0x80571ECu;
L_804B1EA: cyc -= 2; { u32 t = r14 + 2556; r14 = 0x804B1EDu; pc = t & ~1u; goto out; }
L_804B1EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B1EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2867(void)
{
    REGS();
    switch (pc) {
    case 0x804B1F0u: goto L_804B1F0;
    case 0x804B1F2u: goto L_804B1F2;
    case 0x804B1F4u: goto L_804B1F4;
    case 0x804B1F6u: goto L_804B1F6;
    case 0x804B1F8u: goto L_804B1F8;
    default: goto bad;
    }
L_804B1F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B1F2: cyc -= 2; r0 = 0x22u; NZ(r0);
L_804B1F4: cyc -= 2; r14 = 0x80571F8u;
L_804B1F6: cyc -= 2; { u32 t = r14 + 2544; r14 = 0x804B1F9u; pc = t & ~1u; goto out; }
L_804B1F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B1FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2868(void)
{
    REGS();
    switch (pc) {
    case 0x804B1FCu: goto L_804B1FC;
    case 0x804B1FEu: goto L_804B1FE;
    case 0x804B200u: goto L_804B200;
    case 0x804B202u: goto L_804B202;
    case 0x804B204u: goto L_804B204;
    case 0x804B206u: goto L_804B206;
    case 0x804B208u: goto L_804B208;
    case 0x804B20Au: goto L_804B20A;
    case 0x804B20Cu: goto L_804B20C;
    case 0x804B20Eu: goto L_804B20E;
    case 0x804B210u: goto L_804B210;
    case 0x804B212u: goto L_804B212;
    case 0x804B214u: goto L_804B214;
    case 0x804B216u: goto L_804B216;
    case 0x804B218u: goto L_804B218;
    default: goto bad;
    }
L_804B1FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B1FE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B200: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B202: cyc -= 2; r0 = 0x22u; NZ(r0);
L_804B204: cyc -= 2; r14 = 0x8057208u;
L_804B206: cyc -= 2; { u32 t = r14 + 2528; r14 = 0x804B209u; pc = t & ~1u; goto out; }
L_804B208: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804B20A: cyc -= 2; r14 = 0x807C20Eu;
L_804B20C: cyc -= 2; { u32 t = r14 + 666; r14 = 0x804B20Fu; pc = t & ~1u; goto out; }
L_804B20E: cyc -= 2; CMP(r0, 0x0u);
L_804B210: cyc -= 2; if (fz) goto L_804B218;
L_804B212: cyc -= 2; r0 = 0x56u; NZ(r0);
L_804B214: cyc -= 2; r14 = 0x807C218u;
L_804B216: cyc -= 2; { u32 t = r14 + 1296; r14 = 0x804B219u; pc = t & ~1u; goto out; }
L_804B218: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B21Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2869(void)
{
    REGS();
    switch (pc) {
    case 0x804B21Cu: goto L_804B21C;
    case 0x804B21Eu: goto L_804B21E;
    case 0x804B220u: goto L_804B220;
    case 0x804B222u: goto L_804B222;
    case 0x804B224u: goto L_804B224;
    default: goto bad;
    }
L_804B21C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B21E: cyc -= 2; r0 = 0x22u; NZ(r0);
L_804B220: cyc -= 2; r14 = 0x8057224u;
L_804B222: cyc -= 2; { u32 t = r14 + 2500; r14 = 0x804B225u; pc = t & ~1u; goto out; }
L_804B224: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B226u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2870(void)
{
    REGS();
    switch (pc) {
    case 0x804B228u: goto L_804B228;
    case 0x804B22Au: goto L_804B22A;
    case 0x804B22Cu: goto L_804B22C;
    case 0x804B22Eu: goto L_804B22E;
    case 0x804B230u: goto L_804B230;
    case 0x804B232u: goto L_804B232;
    case 0x804B234u: goto L_804B234;
    default: goto bad;
    }
L_804B228: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B22A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B22C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B22E: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_804B230: cyc -= 2; r14 = 0x8056234u;
L_804B232: cyc -= 2; { u32 t = r14 + 3836; r14 = 0x804B235u; pc = t & ~1u; goto out; }
L_804B234: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B236u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2871(void)
{
    REGS();
    switch (pc) {
    case 0x804B238u: goto L_804B238;
    case 0x804B23Au: goto L_804B23A;
    case 0x804B23Cu: goto L_804B23C;
    case 0x804B23Eu: goto L_804B23E;
    case 0x804B240u: goto L_804B240;
    default: goto bad;
    }
L_804B238: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B23A: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_804B23C: cyc -= 2; r14 = 0x8056240u;
L_804B23E: cyc -= 2; { u32 t = r14 + 3824; r14 = 0x804B241u; pc = t & ~1u; goto out; }
L_804B240: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2872(void)
{
    REGS();
    switch (pc) {
    case 0x804B244u: goto L_804B244;
    case 0x804B246u: goto L_804B246;
    case 0x804B248u: goto L_804B248;
    case 0x804B24Au: goto L_804B24A;
    case 0x804B24Cu: goto L_804B24C;
    case 0x804B24Eu: goto L_804B24E;
    case 0x804B250u: goto L_804B250;
    default: goto bad;
    }
L_804B244: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B246: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B248: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B24A: cyc -= 2; r0 = 0x21u; NZ(r0);
L_804B24C: cyc -= 2; r14 = 0x8056250u;
L_804B24E: cyc -= 2; { u32 t = r14 + 3808; r14 = 0x804B251u; pc = t & ~1u; goto out; }
L_804B250: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B252u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2873(void)
{
    REGS();
    switch (pc) {
    case 0x804B254u: goto L_804B254;
    case 0x804B256u: goto L_804B256;
    case 0x804B258u: goto L_804B258;
    case 0x804B25Au: goto L_804B25A;
    case 0x804B25Cu: goto L_804B25C;
    default: goto bad;
    }
L_804B254: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B256: cyc -= 2; r0 = 0x21u; NZ(r0);
L_804B258: cyc -= 2; r14 = 0x805625Cu;
L_804B25A: cyc -= 2; { u32 t = r14 + 3796; r14 = 0x804B25Du; pc = t & ~1u; goto out; }
L_804B25C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B25Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2874(void)
{
    REGS();
    switch (pc) {
    case 0x804B260u: goto L_804B260;
    case 0x804B262u: goto L_804B262;
    case 0x804B264u: goto L_804B264;
    case 0x804B266u: goto L_804B266;
    case 0x804B268u: goto L_804B268;
    case 0x804B26Au: goto L_804B26A;
    case 0x804B26Cu: goto L_804B26C;
    default: goto bad;
    }
L_804B260: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B262: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B264: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B266: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_804B268: cyc -= 2; r14 = 0x805626Cu;
L_804B26A: cyc -= 2; { u32 t = r14 + 3780; r14 = 0x804B26Du; pc = t & ~1u; goto out; }
L_804B26C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B26Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2875(void)
{
    REGS();
    switch (pc) {
    case 0x804B270u: goto L_804B270;
    case 0x804B272u: goto L_804B272;
    case 0x804B274u: goto L_804B274;
    case 0x804B276u: goto L_804B276;
    case 0x804B278u: goto L_804B278;
    default: goto bad;
    }
L_804B270: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B272: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_804B274: cyc -= 2; r14 = 0x8056278u;
L_804B276: cyc -= 2; { u32 t = r14 + 3768; r14 = 0x804B279u; pc = t & ~1u; goto out; }
L_804B278: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B27Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2876(void)
{
    REGS();
    switch (pc) {
    case 0x804B27Cu: goto L_804B27C;
    case 0x804B27Eu: goto L_804B27E;
    case 0x804B280u: goto L_804B280;
    case 0x804B282u: goto L_804B282;
    case 0x804B284u: goto L_804B284;
    case 0x804B286u: goto L_804B286;
    case 0x804B288u: goto L_804B288;
    default: goto bad;
    }
L_804B27C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B27E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B280: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B282: cyc -= 2; r0 = 0x20u; NZ(r0);
L_804B284: cyc -= 2; r14 = 0x8056288u;
L_804B286: cyc -= 2; { u32 t = r14 + 3752; r14 = 0x804B289u; pc = t & ~1u; goto out; }
L_804B288: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B28Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2877(void)
{
    REGS();
    switch (pc) {
    case 0x804B28Cu: goto L_804B28C;
    case 0x804B28Eu: goto L_804B28E;
    case 0x804B290u: goto L_804B290;
    case 0x804B292u: goto L_804B292;
    case 0x804B294u: goto L_804B294;
    default: goto bad;
    }
L_804B28C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B28E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_804B290: cyc -= 2; r14 = 0x8056294u;
L_804B292: cyc -= 2; { u32 t = r14 + 3740; r14 = 0x804B295u; pc = t & ~1u; goto out; }
L_804B294: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2878(void)
{
    REGS();
    switch (pc) {
    case 0x804B298u: goto L_804B298;
    case 0x804B29Au: goto L_804B29A;
    case 0x804B29Cu: goto L_804B29C;
    case 0x804B29Eu: goto L_804B29E;
    case 0x804B2A0u: goto L_804B2A0;
    case 0x804B2A2u: goto L_804B2A2;
    case 0x804B2A4u: goto L_804B2A4;
    case 0x804B2A6u: goto L_804B2A6;
    case 0x804B2A8u: goto L_804B2A8;
    case 0x804B2AAu: goto L_804B2AA;
    case 0x804B2ACu: goto L_804B2AC;
    case 0x804B2AEu: goto L_804B2AE;
    case 0x804B2B0u: goto L_804B2B0;
    case 0x804B2B2u: goto L_804B2B2;
    case 0x804B2B4u: goto L_804B2B4;
    case 0x804B2B6u: goto L_804B2B6;
    case 0x804B2B8u: goto L_804B2B8;
    case 0x804B2BAu: goto L_804B2BA;
    default: goto bad;
    }
L_804B298: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B29A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B29C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B29E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_804B2A0: cyc -= 2; r14 = 0x80562A4u;
L_804B2A2: cyc -= 2; { u32 t = r14 + 3724; r14 = 0x804B2A5u; pc = t & ~1u; goto out; }
L_804B2A4: cyc -= 2; r0 = 0x3001160u;
L_804B2A6: cyc -= 2; r1 = 0x32u; NZ(r1);
L_804B2A8: cyc -= 2; r0 = ldrsh(r0 + r1);
L_804B2AA: cyc -= 2; r1 = 0x3000BF0u;
L_804B2AC: cyc -= 2; r1 = ldr16(r1 + 8);
L_804B2AE: cyc -= 2; SUBS(r0, r0, r1);
L_804B2B0: cyc -= 2; CMP(r0, 0x40u);
L_804B2B2: cyc -= 2; if (fz || fn != fv) goto L_804B2BA;
L_804B2B4: cyc -= 2; r0 = 0x80D5894u;
L_804B2B6: cyc -= 2; r14 = 0x804A2BAu;
L_804B2B8: cyc -= 2; { u32 t = r14 + 2110; r14 = 0x804B2BBu; pc = t & ~1u; goto out; }
L_804B2BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B2BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2879(void)
{
    REGS();
    switch (pc) {
    case 0x804B2C8u: goto L_804B2C8;
    case 0x804B2CAu: goto L_804B2CA;
    case 0x804B2CCu: goto L_804B2CC;
    case 0x804B2CEu: goto L_804B2CE;
    case 0x804B2D0u: goto L_804B2D0;
    default: goto bad;
    }
L_804B2C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B2CA: cyc -= 2; r0 = 0x20u; NZ(r0);
L_804B2CC: cyc -= 2; r14 = 0x80562D0u;
L_804B2CE: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x804B2D1u; pc = t & ~1u; goto out; }
L_804B2D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B2D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2880(void)
{
    REGS();
    switch (pc) {
    case 0x804B2D4u: goto L_804B2D4;
    case 0x804B2D6u: goto L_804B2D6;
    case 0x804B2D8u: goto L_804B2D8;
    case 0x804B2DAu: goto L_804B2DA;
    case 0x804B2DCu: goto L_804B2DC;
    case 0x804B2DEu: goto L_804B2DE;
    case 0x804B2E0u: goto L_804B2E0;
    case 0x804B2E2u: goto L_804B2E2;
    case 0x804B2E4u: goto L_804B2E4;
    case 0x804B2E6u: goto L_804B2E6;
    case 0x804B2E8u: goto L_804B2E8;
    default: goto bad;
    }
L_804B2D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B2D6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B2D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B2DA: cyc -= 2; r0 = 0x30010A0u;
L_804B2DC: cyc -= 2; r0 = ldr16(r0 + 18);
L_804B2DE: cyc -= 2; CMP(r0, 0x40u);
L_804B2E0: cyc -= 2; if (!fc || fz) goto L_804B2E8;
L_804B2E2: cyc -= 2; r0 = 0x80D596Cu;
L_804B2E4: cyc -= 2; r14 = 0x804A2E8u;
L_804B2E6: cyc -= 2; { u32 t = r14 + 2064; r14 = 0x804B2E9u; pc = t & ~1u; goto out; }
L_804B2E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B2EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2881(void)
{
    REGS();
    switch (pc) {
    case 0x804B2F4u: goto L_804B2F4;
    case 0x804B2F6u: goto L_804B2F6;
    case 0x804B2F8u: goto L_804B2F8;
    case 0x804B2FAu: goto L_804B2FA;
    case 0x804B2FCu: goto L_804B2FC;
    case 0x804B2FEu: goto L_804B2FE;
    case 0x804B300u: goto L_804B300;
    case 0x804B302u: goto L_804B302;
    case 0x804B304u: goto L_804B304;
    case 0x804B306u: goto L_804B306;
    case 0x804B308u: goto L_804B308;
    case 0x804B30Au: goto L_804B30A;
    case 0x804B30Cu: goto L_804B30C;
    case 0x804B30Eu: goto L_804B30E;
    case 0x804B310u: goto L_804B310;
    case 0x804B312u: goto L_804B312;
    case 0x804B314u: goto L_804B314;
    case 0x804B316u: goto L_804B316;
    case 0x804B318u: goto L_804B318;
    case 0x804B31Au: goto L_804B31A;
    case 0x804B31Cu: goto L_804B31C;
    case 0x804B31Eu: goto L_804B31E;
    case 0x804B320u: goto L_804B320;
    case 0x804B322u: goto L_804B322;
    case 0x804B324u: goto L_804B324;
    case 0x804B326u: goto L_804B326;
    case 0x804B328u: goto L_804B328;
    case 0x804B32Au: goto L_804B32A;
    case 0x804B32Cu: goto L_804B32C;
    case 0x804B32Eu: goto L_804B32E;
    case 0x804B330u: goto L_804B330;
    case 0x804B332u: goto L_804B332;
    default: goto bad;
    }
L_804B2F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B2F6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B2F8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804B2FA: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_804B2FC: cyc -= 2; r14 = 0x801E300u;
L_804B2FE: cyc -= 2; { u32 t = r14 + 1324; r14 = 0x804B301u; pc = t & ~1u; goto out; }
L_804B300: cyc -= 2; CMP(r0, 0x0u);
L_804B302: cyc -= 2; if (fz) goto L_804B30A;
L_804B304: cyc -= 2; r0 = 0x80D5A9Cu;
L_804B306: cyc -= 2; r14 = 0x804A30Au;
L_804B308: cyc -= 2; { u32 t = r14 + 2030; r14 = 0x804B30Bu; pc = t & ~1u; goto out; }
L_804B30A: cyc -= 2; r6 = 0x0u; NZ(r6);
L_804B30C: cyc -= 2; r4 = 0x80D5C54u;
L_804B30E: cyc -= 2; r5 = 0x7u; NZ(r5);
L_804B310: cyc -= 2; r0 = ldr16(r4 + 0);
L_804B312: cyc -= 2; ADDS(r4, r4, 0x2u);
L_804B314: cyc -= 2; r14 = 0x807C318u;
L_804B316: cyc -= 2; { u32 t = r14 + 400; r14 = 0x804B319u; pc = t & ~1u; goto out; }
L_804B318: cyc -= 2; CMP(r0, 0x0u);
L_804B31A: cyc -= 2; if (fz) goto L_804B31E;
L_804B31C: cyc -= 2; ADDS(r6, r6, 0x1u);
L_804B31E: cyc -= 2; SUBS(r5, r5, 0x1u);
L_804B320: cyc -= 2; CMP(r5, 0x0u);
L_804B322: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x804B310u; goto out; } goto L_804B310; }
L_804B324: cyc -= 2; r0 = 0x8Bu; NZ(r0);
L_804B326: cyc -= 2; r14 = 0x807C32Au;
L_804B328: cyc -= 2; { u32 t = r14 + 714; r14 = 0x804B32Bu; pc = t & ~1u; goto out; }
L_804B32A: cyc -= 2; CMP(r0, 0x0u);
L_804B32C: cyc -= 2; if (fz) { pc = 0x804B364u; goto out; }
L_804B32E: cyc -= 2; r4 = 0x80D5C64u;
L_804B330: cyc -= 2; r5 = 0x0u; NZ(r5);
L_804B332: cyc -= 2; { pc = 0x804B344u; goto out; }
    pc = 0x804B334u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2882(void)
{
    REGS();
    switch (pc) {
    case 0x804B340u: goto L_804B340;
    case 0x804B342u: goto L_804B342;
    case 0x804B344u: goto L_804B344;
    case 0x804B346u: goto L_804B346;
    case 0x804B348u: goto L_804B348;
    case 0x804B34Au: goto L_804B34A;
    case 0x804B34Cu: goto L_804B34C;
    case 0x804B34Eu: goto L_804B34E;
    case 0x804B350u: goto L_804B350;
    case 0x804B352u: goto L_804B352;
    case 0x804B354u: goto L_804B354;
    case 0x804B356u: goto L_804B356;
    case 0x804B358u: goto L_804B358;
    case 0x804B35Au: goto L_804B35A;
    case 0x804B35Cu: goto L_804B35C;
    case 0x804B35Eu: goto L_804B35E;
    case 0x804B360u: goto L_804B360;
    case 0x804B362u: goto L_804B362;
    case 0x804B364u: goto L_804B364;
    case 0x804B366u: goto L_804B366;
    case 0x804B368u: goto L_804B368;
    case 0x804B36Au: goto L_804B36A;
    case 0x804B36Cu: goto L_804B36C;
    case 0x804B36Eu: goto L_804B36E;
    case 0x804B370u: goto L_804B370;
    case 0x804B372u: goto L_804B372;
    case 0x804B374u: goto L_804B374;
    case 0x804B376u: goto L_804B376;
    case 0x804B378u: goto L_804B378;
    case 0x804B37Au: goto L_804B37A;
    case 0x804B37Cu: goto L_804B37C;
    case 0x804B37Eu: goto L_804B37E;
    case 0x804B380u: goto L_804B380;
    case 0x804B382u: goto L_804B382;
    case 0x804B384u: goto L_804B384;
    case 0x804B386u: goto L_804B386;
    case 0x804B388u: goto L_804B388;
    case 0x804B38Au: goto L_804B38A;
    case 0x804B38Cu: goto L_804B38C;
    case 0x804B38Eu: goto L_804B38E;
    case 0x804B390u: goto L_804B390;
    case 0x804B392u: goto L_804B392;
    case 0x804B394u: goto L_804B394;
    case 0x804B396u: goto L_804B396;
    case 0x804B398u: goto L_804B398;
    case 0x804B39Au: goto L_804B39A;
    case 0x804B39Cu: goto L_804B39C;
    case 0x804B39Eu: goto L_804B39E;
    case 0x804B3A0u: goto L_804B3A0;
    case 0x804B3A2u: goto L_804B3A2;
    case 0x804B3A4u: goto L_804B3A4;
    case 0x804B3A6u: goto L_804B3A6;
    case 0x804B3A8u: goto L_804B3A8;
    case 0x804B3AAu: goto L_804B3AA;
    case 0x804B3ACu: goto L_804B3AC;
    case 0x804B3AEu: goto L_804B3AE;
    case 0x804B3B0u: goto L_804B3B0;
    case 0x804B3B2u: goto L_804B3B2;
    case 0x804B3B4u: goto L_804B3B4;
    case 0x804B3B6u: goto L_804B3B6;
    case 0x804B3B8u: goto L_804B3B8;
    case 0x804B3BAu: goto L_804B3BA;
    case 0x804B3BCu: goto L_804B3BC;
    case 0x804B3BEu: goto L_804B3BE;
    case 0x804B3C0u: goto L_804B3C0;
    case 0x804B3C2u: goto L_804B3C2;
    case 0x804B3C4u: goto L_804B3C4;
    case 0x804B3C6u: goto L_804B3C6;
    case 0x804B3C8u: goto L_804B3C8;
    case 0x804B3CAu: goto L_804B3CA;
    case 0x804B3CCu: goto L_804B3CC;
    case 0x804B3CEu: goto L_804B3CE;
    case 0x804B3D0u: goto L_804B3D0;
    case 0x804B3D2u: goto L_804B3D2;
    case 0x804B3D4u: goto L_804B3D4;
    case 0x804B3D6u: goto L_804B3D6;
    case 0x804B3D8u: goto L_804B3D8;
    case 0x804B3DAu: goto L_804B3DA;
    case 0x804B3DCu: goto L_804B3DC;
    case 0x804B3DEu: goto L_804B3DE;
    case 0x804B3E0u: goto L_804B3E0;
    case 0x804B3E2u: goto L_804B3E2;
    case 0x804B3E4u: goto L_804B3E4;
    default: goto bad;
    }
L_804B340: cyc -= 2; ADDS(r5, r5, 0x1u);
L_804B342: cyc -= 2; ADDS(r4, r4, 0x2u);
L_804B344: cyc -= 2; CMP(r5, r6);
L_804B346: cyc -= 2; if (fn == fv) goto L_804B364;
L_804B348: cyc -= 2; r0 = ldr16(r4 + 0);
L_804B34A: cyc -= 2; r14 = 0x807C34Eu;
L_804B34C: cyc -= 2; { u32 t = r14 + 678; r14 = 0x804B34Fu; pc = t & ~1u; goto out; }
L_804B34E: cyc -= 2; CMP(r0, 0x0u);
L_804B350: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804B340u; goto out; } goto L_804B340; }
L_804B352: cyc -= 2; r0 = ldr16(r4 + 0);
L_804B354: cyc -= 2; r14 = 0x807C358u;
L_804B356: cyc -= 2; { u32 t = r14 + 896; r14 = 0x804B359u; pc = t & ~1u; goto out; }
L_804B358: cyc -= 2; r0 = 0x8Bu; NZ(r0);
L_804B35A: cyc -= 2; r14 = 0x807C35Eu;
L_804B35C: cyc -= 2; { u32 t = r14 + 1018; r14 = 0x804B35Fu; pc = t & ~1u; goto out; }
L_804B35E: cyc -= 2; r0 = 0x8Cu; NZ(r0);
L_804B360: cyc -= 2; r14 = 0x807C364u;
L_804B362: cyc -= 2; { u32 t = r14 + 884; r14 = 0x804B365u; pc = t & ~1u; goto out; }
L_804B364: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_804B366: cyc -= 2; r14 = 0x807C36Au;
L_804B368: cyc -= 2; { u32 t = r14 + 650; r14 = 0x804B36Bu; pc = t & ~1u; goto out; }
L_804B36A: cyc -= 2; CMP(r0, 0x0u);
L_804B36C: cyc -= 2; if (fz) goto L_804B374;
L_804B36E: cyc -= 2; r0 = 0x80D5ABCu;
L_804B370: cyc -= 2; r14 = 0x804A374u;
L_804B372: cyc -= 2; { u32 t = r14 + 1924; r14 = 0x804B375u; pc = t & ~1u; goto out; }
L_804B374: cyc -= 2; r0 = 0x20u; NZ(r0);
L_804B376: cyc -= 2; r14 = 0x807C37Au;
L_804B378: cyc -= 2; { u32 t = r14 + 634; r14 = 0x804B37Bu; pc = t & ~1u; goto out; }
L_804B37A: cyc -= 2; CMP(r0, 0x0u);
L_804B37C: cyc -= 2; if (fz) goto L_804B384;
L_804B37E: cyc -= 2; r0 = 0x80D5ADCu;
L_804B380: cyc -= 2; r14 = 0x804A384u;
L_804B382: cyc -= 2; { u32 t = r14 + 1908; r14 = 0x804B385u; pc = t & ~1u; goto out; }
L_804B384: cyc -= 2; r0 = 0x21u; NZ(r0);
L_804B386: cyc -= 2; r14 = 0x807C38Au;
L_804B388: cyc -= 2; { u32 t = r14 + 618; r14 = 0x804B38Bu; pc = t & ~1u; goto out; }
L_804B38A: cyc -= 2; CMP(r0, 0x0u);
L_804B38C: cyc -= 2; if (fz) goto L_804B394;
L_804B38E: cyc -= 2; r0 = 0x80D5AFCu;
L_804B390: cyc -= 2; r14 = 0x804A394u;
L_804B392: cyc -= 2; { u32 t = r14 + 1892; r14 = 0x804B395u; pc = t & ~1u; goto out; }
L_804B394: cyc -= 2; r0 = 0x22u; NZ(r0);
L_804B396: cyc -= 2; r14 = 0x807C39Au;
L_804B398: cyc -= 2; { u32 t = r14 + 602; r14 = 0x804B39Bu; pc = t & ~1u; goto out; }
L_804B39A: cyc -= 2; CMP(r0, 0x0u);
L_804B39C: cyc -= 2; if (fz) goto L_804B3A4;
L_804B39E: cyc -= 2; r0 = 0x80D5B1Cu;
L_804B3A0: cyc -= 2; r14 = 0x804A3A4u;
L_804B3A2: cyc -= 2; { u32 t = r14 + 1876; r14 = 0x804B3A5u; pc = t & ~1u; goto out; }
L_804B3A4: cyc -= 2; r0 = 0x23u; NZ(r0);
L_804B3A6: cyc -= 2; r14 = 0x807C3AAu;
L_804B3A8: cyc -= 2; { u32 t = r14 + 586; r14 = 0x804B3ABu; pc = t & ~1u; goto out; }
L_804B3AA: cyc -= 2; CMP(r0, 0x0u);
L_804B3AC: cyc -= 2; if (fz) goto L_804B3B4;
L_804B3AE: cyc -= 2; r0 = 0x80D5B3Cu;
L_804B3B0: cyc -= 2; r14 = 0x804A3B4u;
L_804B3B2: cyc -= 2; { u32 t = r14 + 1860; r14 = 0x804B3B5u; pc = t & ~1u; goto out; }
L_804B3B4: cyc -= 2; r0 = 0x24u; NZ(r0);
L_804B3B6: cyc -= 2; r14 = 0x807C3BAu;
L_804B3B8: cyc -= 2; { u32 t = r14 + 570; r14 = 0x804B3BBu; pc = t & ~1u; goto out; }
L_804B3BA: cyc -= 2; CMP(r0, 0x0u);
L_804B3BC: cyc -= 2; if (fz) goto L_804B3C4;
L_804B3BE: cyc -= 2; r0 = 0x80D5B5Cu;
L_804B3C0: cyc -= 2; r14 = 0x804A3C4u;
L_804B3C2: cyc -= 2; { u32 t = r14 + 1844; r14 = 0x804B3C5u; pc = t & ~1u; goto out; }
L_804B3C4: cyc -= 2; r0 = 0x25u; NZ(r0);
L_804B3C6: cyc -= 2; r14 = 0x807C3CAu;
L_804B3C8: cyc -= 2; { u32 t = r14 + 554; r14 = 0x804B3CBu; pc = t & ~1u; goto out; }
L_804B3CA: cyc -= 2; CMP(r0, 0x0u);
L_804B3CC: cyc -= 2; if (fz) goto L_804B3D4;
L_804B3CE: cyc -= 2; r0 = 0x80D5B7Cu;
L_804B3D0: cyc -= 2; r14 = 0x804A3D4u;
L_804B3D2: cyc -= 2; { u32 t = r14 + 1828; r14 = 0x804B3D5u; pc = t & ~1u; goto out; }
L_804B3D4: cyc -= 2; r0 = 0x26u; NZ(r0);
L_804B3D6: cyc -= 2; r14 = 0x807C3DAu;
L_804B3D8: cyc -= 2; { u32 t = r14 + 538; r14 = 0x804B3DBu; pc = t & ~1u; goto out; }
L_804B3DA: cyc -= 2; CMP(r0, 0x0u);
L_804B3DC: cyc -= 2; if (fz) goto L_804B3E4;
L_804B3DE: cyc -= 2; r0 = 0x80D5B9Cu;
L_804B3E0: cyc -= 2; r14 = 0x804A3E4u;
L_804B3E2: cyc -= 2; { u32 t = r14 + 1812; r14 = 0x804B3E5u; pc = t & ~1u; goto out; }
L_804B3E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B3E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2883(void)
{
    REGS();
    switch (pc) {
    case 0x804B408u: goto L_804B408;
    case 0x804B40Au: goto L_804B40A;
    case 0x804B40Cu: goto L_804B40C;
    case 0x804B40Eu: goto L_804B40E;
    case 0x804B410u: goto L_804B410;
    case 0x804B412u: goto L_804B412;
    case 0x804B414u: goto L_804B414;
    case 0x804B416u: goto L_804B416;
    case 0x804B418u: goto L_804B418;
    case 0x804B41Au: goto L_804B41A;
    case 0x804B41Cu: goto L_804B41C;
    case 0x804B41Eu: goto L_804B41E;
    case 0x804B420u: goto L_804B420;
    case 0x804B422u: goto L_804B422;
    case 0x804B424u: goto L_804B424;
    case 0x804B426u: goto L_804B426;
    case 0x804B428u: goto L_804B428;
    case 0x804B42Au: goto L_804B42A;
    case 0x804B42Cu: goto L_804B42C;
    case 0x804B42Eu: goto L_804B42E;
    default: goto bad;
    }
L_804B408: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B40A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B40C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B40E: cyc -= 2; r0 = 0x46u; NZ(r0);
L_804B410: cyc -= 2; r14 = 0x807C414u;
L_804B412: cyc -= 2; { u32 t = r14 + 148; r14 = 0x804B415u; pc = t & ~1u; goto out; }
L_804B414: cyc -= 2; CMP(r0, 0x0u);
L_804B416: cyc -= 2; if (!fz) { pc = 0x804B438u; goto out; }
L_804B418: cyc -= 2; r0 = 0x80D5CD4u;
L_804B41A: cyc -= 2; r14 = 0x804A41Eu;
L_804B41C: cyc -= 2; { u32 t = r14 + 1754; r14 = 0x804B41Fu; pc = t & ~1u; goto out; }
L_804B41E: cyc -= 2; r0 = 0x73u; NZ(r0);
L_804B420: cyc -= 2; r14 = 0x807C424u;
L_804B422: cyc -= 2; { u32 t = r14 + 464; r14 = 0x804B425u; pc = t & ~1u; goto out; }
L_804B424: cyc -= 2; CMP(r0, 0x0u);
L_804B426: cyc -= 2; if (!fz) { pc = 0x804B43Eu; goto out; }
L_804B428: cyc -= 2; r0 = 0x80D5D94u;
L_804B42A: cyc -= 2; r14 = 0x804A42Eu;
L_804B42C: cyc -= 2; { u32 t = r14 + 1738; r14 = 0x804B42Fu; pc = t & ~1u; goto out; }
L_804B42E: cyc -= 2; { pc = 0x804B444u; goto out; }
    pc = 0x804B430u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2884(void)
{
    REGS();
    switch (pc) {
    case 0x804B438u: goto L_804B438;
    case 0x804B43Au: goto L_804B43A;
    case 0x804B43Cu: goto L_804B43C;
    case 0x804B43Eu: goto L_804B43E;
    case 0x804B440u: goto L_804B440;
    case 0x804B442u: goto L_804B442;
    case 0x804B444u: goto L_804B444;
    default: goto bad;
    }
L_804B438: cyc -= 2; r0 = 0x80D5CB4u;
L_804B43A: cyc -= 2; r14 = 0x804A43Eu;
L_804B43C: cyc -= 2; { u32 t = r14 + 1722; r14 = 0x804B43Fu; pc = t & ~1u; goto out; }
L_804B43E: cyc -= 2; r0 = 0x80D5D74u;
L_804B440: cyc -= 2; r14 = 0x804A444u;
L_804B442: cyc -= 2; { u32 t = r14 + 1716; r14 = 0x804B445u; pc = t & ~1u; goto out; }
L_804B444: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2885(void)
{
    REGS();
    switch (pc) {
    case 0x804B450u: goto L_804B450;
    case 0x804B452u: goto L_804B452;
    case 0x804B454u: goto L_804B454;
    case 0x804B456u: goto L_804B456;
    case 0x804B458u: goto L_804B458;
    case 0x804B45Au: goto L_804B45A;
    case 0x804B45Cu: goto L_804B45C;
    case 0x804B45Eu: goto L_804B45E;
    case 0x804B460u: goto L_804B460;
    case 0x804B462u: goto L_804B462;
    case 0x804B464u: goto L_804B464;
    case 0x804B466u: goto L_804B466;
    case 0x804B468u: goto L_804B468;
    case 0x804B46Au: goto L_804B46A;
    case 0x804B46Cu: goto L_804B46C;
    case 0x804B46Eu: goto L_804B46E;
    case 0x804B470u: goto L_804B470;
    case 0x804B472u: goto L_804B472;
    case 0x804B474u: goto L_804B474;
    case 0x804B476u: goto L_804B476;
    case 0x804B478u: goto L_804B478;
    case 0x804B47Au: goto L_804B47A;
    case 0x804B47Cu: goto L_804B47C;
    case 0x804B47Eu: goto L_804B47E;
    case 0x804B480u: goto L_804B480;
    case 0x804B482u: goto L_804B482;
    case 0x804B484u: goto L_804B484;
    case 0x804B486u: goto L_804B486;
    case 0x804B488u: goto L_804B488;
    default: goto bad;
    }
L_804B450: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B452: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B454: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B456: cyc -= 2; r0 = 0x2002A40u;
L_804B458: cyc -= 2; r0 = rd8(r0 + 8);
L_804B45A: cyc -= 2; CMP(r0, 0x4u);
L_804B45C: cyc -= 2; if (!fc || fz) goto L_804B464;
L_804B45E: cyc -= 2; r0 = 0x80D5E70u;
L_804B460: cyc -= 2; r14 = 0x804A464u;
L_804B462: cyc -= 2; { u32 t = r14 + 1684; r14 = 0x804B465u; pc = t & ~1u; goto out; }
L_804B464: cyc -= 2; r0 = 0x46u; NZ(r0);
L_804B466: cyc -= 2; r14 = 0x807C46Au;
L_804B468: cyc -= 2; { u32 t = r14 + 62; r14 = 0x804B46Bu; pc = t & ~1u; goto out; }
L_804B46A: cyc -= 2; CMP(r0, 0x0u);
L_804B46C: cyc -= 2; if (!fz) { pc = 0x804B498u; goto out; }
L_804B46E: cyc -= 2; r0 = 0x29u; NZ(r0);
L_804B470: cyc -= 2; r14 = 0x807C474u;
L_804B472: cyc -= 2; { u32 t = r14 + 480; r14 = 0x804B475u; pc = t & ~1u; goto out; }
L_804B474: cyc -= 2; CMP(r0, 0x0u);
L_804B476: cyc -= 2; if (fz) { pc = 0x804B498u; goto out; }
L_804B478: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_804B47A: cyc -= 2; r14 = 0x807C47Eu;
L_804B47C: cyc -= 2; { u32 t = r14 + 374; r14 = 0x804B47Fu; pc = t & ~1u; goto out; }
L_804B47E: cyc -= 2; CMP(r0, 0x0u);
L_804B480: cyc -= 2; if (fz) { pc = 0x804B498u; goto out; }
L_804B482: cyc -= 2; r0 = 0x80D5E90u;
L_804B484: cyc -= 2; r14 = 0x804A488u;
L_804B486: cyc -= 2; { u32 t = r14 + 1648; r14 = 0x804B489u; pc = t & ~1u; goto out; }
L_804B488: cyc -= 2; { pc = 0x804B49Eu; goto out; }
    pc = 0x804B48Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2886(void)
{
    REGS();
    switch (pc) {
    case 0x804B498u: goto L_804B498;
    case 0x804B49Au: goto L_804B49A;
    case 0x804B49Cu: goto L_804B49C;
    case 0x804B49Eu: goto L_804B49E;
    default: goto bad;
    }
L_804B498: cyc -= 2; r0 = 0x80D5E50u;
L_804B49A: cyc -= 2; r14 = 0x804A49Eu;
L_804B49C: cyc -= 2; { u32 t = r14 + 1626; r14 = 0x804B49Fu; pc = t & ~1u; goto out; }
L_804B49E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B4A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2887(void)
{
    REGS();
    switch (pc) {
    case 0x804B4A4u: goto L_804B4A4;
    case 0x804B4A6u: goto L_804B4A6;
    case 0x804B4A8u: goto L_804B4A8;
    case 0x804B4AAu: goto L_804B4AA;
    case 0x804B4ACu: goto L_804B4AC;
    case 0x804B4AEu: goto L_804B4AE;
    case 0x804B4B0u: goto L_804B4B0;
    case 0x804B4B2u: goto L_804B4B2;
    case 0x804B4B4u: goto L_804B4B4;
    case 0x804B4B6u: goto L_804B4B6;
    case 0x804B4B8u: goto L_804B4B8;
    default: goto bad;
    }
L_804B4A4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B4A6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B4A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B4AA: cyc -= 2; r0 = 0x2002A40u;
L_804B4AC: cyc -= 2; r0 = rd8(r0 + 8);
L_804B4AE: cyc -= 2; CMP(r0, 0x7u);
L_804B4B0: cyc -= 2; if (!fc || fz) goto L_804B4B8;
L_804B4B2: cyc -= 2; r0 = 0x80D6080u;
L_804B4B4: cyc -= 2; r14 = 0x804A4B8u;
L_804B4B6: cyc -= 2; { u32 t = r14 + 1600; r14 = 0x804B4B9u; pc = t & ~1u; goto out; }
L_804B4B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B4BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2888(void)
{
    REGS();
    switch (pc) {
    case 0x804B4C4u: goto L_804B4C4;
    case 0x804B4C6u: goto L_804B4C6;
    case 0x804B4C8u: goto L_804B4C8;
    case 0x804B4CAu: goto L_804B4CA;
    case 0x804B4CCu: goto L_804B4CC;
    case 0x804B4CEu: goto L_804B4CE;
    case 0x804B4D0u: goto L_804B4D0;
    case 0x804B4D2u: goto L_804B4D2;
    case 0x804B4D4u: goto L_804B4D4;
    case 0x804B4D6u: goto L_804B4D6;
    case 0x804B4D8u: goto L_804B4D8;
    case 0x804B4DAu: goto L_804B4DA;
    case 0x804B4DCu: goto L_804B4DC;
    case 0x804B4DEu: goto L_804B4DE;
    case 0x804B4E0u: goto L_804B4E0;
    case 0x804B4E2u: goto L_804B4E2;
    case 0x804B4E4u: goto L_804B4E4;
    case 0x804B4E6u: goto L_804B4E6;
    case 0x804B4E8u: goto L_804B4E8;
    case 0x804B4EAu: goto L_804B4EA;
    case 0x804B4ECu: goto L_804B4EC;
    case 0x804B4EEu: goto L_804B4EE;
    case 0x804B4F0u: goto L_804B4F0;
    case 0x804B4F2u: goto L_804B4F2;
    case 0x804B4F4u: goto L_804B4F4;
    case 0x804B4F6u: goto L_804B4F6;
    case 0x804B4F8u: goto L_804B4F8;
    case 0x804B4FAu: goto L_804B4FA;
    default: goto bad;
    }
L_804B4C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804B4C6: cyc -= 2; r0 = 0x91u; NZ(r0);
L_804B4C8: cyc -= 2; r14 = 0x807C4CCu;
L_804B4CA: cyc -= 2; { u32 t = r14 + 296; r14 = 0x804B4CDu; pc = t & ~1u; goto out; }
L_804B4CC: cyc -= 2; CMP(r0, 0x0u);
L_804B4CE: cyc -= 2; if (fz) goto L_804B4E4;
L_804B4D0: cyc -= 2; r14 = 0x80004D4u;
L_804B4D2: cyc -= 2; { u32 t = r14 + 2500; r14 = 0x804B4D5u; pc = t & ~1u; goto out; }
L_804B4D4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_804B4D6: cyc -= 2; r14 = 0x80004DAu;
L_804B4D8: cyc -= 2; { u32 t = r14 + 2646; r14 = 0x804B4DBu; pc = t & ~1u; goto out; }
L_804B4DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804B4DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B4DE: cyc -= 2; r14 = 0x807C4E2u;
L_804B4E0: cyc -= 2; { u32 t = r14 + 630; r14 = 0x804B4E3u; pc = t & ~1u; goto out; }
L_804B4E2: cyc -= 2; goto L_804B4EC;
L_804B4E4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_804B4E6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B4E8: cyc -= 2; r14 = 0x807C4ECu;
L_804B4EA: cyc -= 2; { u32 t = r14 + 492; r14 = 0x804B4EDu; pc = t & ~1u; goto out; }
L_804B4EC: cyc -= 2; r2 = 0x2034350u;
L_804B4EE: cyc -= 2; r1 = 0x80D61D0u;
L_804B4F0: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804B4F2: cyc -= 2; ADDS(r0, r0, r1);
L_804B4F4: cyc -= 2; r0 = ldr32(r0 + 0);
L_804B4F6: cyc -= 2; w32(r2 + 120, r0);
L_804B4F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B4FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B4FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2889(void)
{
    REGS();
    switch (pc) {
    case 0x804B504u: goto L_804B504;
    case 0x804B506u: goto L_804B506;
    case 0x804B508u: goto L_804B508;
    case 0x804B50Au: goto L_804B50A;
    case 0x804B50Cu: goto L_804B50C;
    case 0x804B50Eu: goto L_804B50E;
    case 0x804B510u: goto L_804B510;
    case 0x804B512u: goto L_804B512;
    case 0x804B514u: goto L_804B514;
    case 0x804B516u: goto L_804B516;
    case 0x804B518u: goto L_804B518;
    case 0x804B51Au: goto L_804B51A;
    case 0x804B51Cu: goto L_804B51C;
    case 0x804B51Eu: goto L_804B51E;
    case 0x804B520u: goto L_804B520;
    case 0x804B522u: goto L_804B522;
    case 0x804B524u: goto L_804B524;
    case 0x804B526u: goto L_804B526;
    case 0x804B528u: goto L_804B528;
    case 0x804B52Au: goto L_804B52A;
    case 0x804B52Cu: goto L_804B52C;
    case 0x804B52Eu: goto L_804B52E;
    case 0x804B530u: goto L_804B530;
    case 0x804B532u: goto L_804B532;
    case 0x804B534u: goto L_804B534;
    case 0x804B536u: goto L_804B536;
    case 0x804B538u: goto L_804B538;
    case 0x804B53Au: goto L_804B53A;
    default: goto bad;
    }
L_804B504: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B506: cyc -= 2; r0 = 0x91u; NZ(r0);
L_804B508: cyc -= 2; r14 = 0x807C50Cu;
L_804B50A: cyc -= 2; { u32 t = r14 + 232; r14 = 0x804B50Du; pc = t & ~1u; goto out; }
L_804B50C: cyc -= 2; CMP(r0, 0x0u);
L_804B50E: cyc -= 2; if (fz) goto L_804B53A;
L_804B510: cyc -= 2; r0 = 0x91u; NZ(r0);
L_804B512: cyc -= 2; r14 = 0x807C516u;
L_804B514: cyc -= 2; { u32 t = r14 + 578; r14 = 0x804B517u; pc = t & ~1u; goto out; }
L_804B516: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804B518: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804B51A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804B51C: cyc -= 2; r14 = 0x804F520u;
L_804B51E: cyc -= 2; { u32 t = r14 + 1904; r14 = 0x804B521u; pc = t & ~1u; goto out; }
L_804B520: cyc -= 2; r2 = 0x3001160u;
L_804B522: cyc -= 2; r1 = 0x3000BF0u;
L_804B524: cyc -= 2; r0 = ldr16(r1 + 6);
L_804B526: cyc -= 2; ADDS(r0, r0, 0x50u);
L_804B528: cyc -= 2; w16(r2 + 46, r0);
L_804B52A: cyc -= 2; r0 = ldr16(r1 + 8);
L_804B52C: cyc -= 2; ADDS(r0, r0, 0x38u);
L_804B52E: cyc -= 2; w16(r2 + 50, r0);
L_804B530: cyc -= 2; r2 = 0x8010AECu;
L_804B532: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B534: cyc -= 2; r1 = 0x2u; NZ(r1);
L_804B536: cyc -= 2; r14 = 0x807453Au;
L_804B538: cyc -= 2; { u32 t = r14 + 1770; r14 = 0x804B53Bu; pc = t & ~1u; goto out; }
L_804B53A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B53Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2890(void)
{
    REGS();
    switch (pc) {
    case 0x804B548u: goto L_804B548;
    case 0x804B54Au: goto L_804B54A;
    case 0x804B54Cu: goto L_804B54C;
    case 0x804B54Eu: goto L_804B54E;
    case 0x804B550u: goto L_804B550;
    case 0x804B552u: goto L_804B552;
    case 0x804B554u: goto L_804B554;
    case 0x804B556u: goto L_804B556;
    case 0x804B558u: goto L_804B558;
    case 0x804B55Au: goto L_804B55A;
    case 0x804B55Cu: goto L_804B55C;
    case 0x804B55Eu: goto L_804B55E;
    case 0x804B560u: goto L_804B560;
    case 0x804B562u: goto L_804B562;
    case 0x804B564u: goto L_804B564;
    case 0x804B566u: goto L_804B566;
    case 0x804B568u: goto L_804B568;
    case 0x804B56Au: goto L_804B56A;
    case 0x804B56Cu: goto L_804B56C;
    case 0x804B56Eu: goto L_804B56E;
    case 0x804B570u: goto L_804B570;
    case 0x804B572u: goto L_804B572;
    case 0x804B574u: goto L_804B574;
    case 0x804B576u: goto L_804B576;
    case 0x804B578u: goto L_804B578;
    case 0x804B57Au: goto L_804B57A;
    case 0x804B57Cu: goto L_804B57C;
    default: goto bad;
    }
L_804B548: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804B54A: cyc -= 2; r0 = 0x91u; NZ(r0);
L_804B54C: cyc -= 2; r14 = 0x807C550u;
L_804B54E: cyc -= 2; { u32 t = r14 + 164; r14 = 0x804B551u; pc = t & ~1u; goto out; }
L_804B550: cyc -= 2; CMP(r0, 0x0u);
L_804B552: cyc -= 2; if (fz) goto L_804B566;
L_804B554: cyc -= 2; r14 = 0x8000558u;
L_804B556: cyc -= 2; { u32 t = r14 + 2368; r14 = 0x804B559u; pc = t & ~1u; goto out; }
L_804B558: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804B55A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B55C: cyc -= 2; r4 &= r0; NZ(r4);
L_804B55E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804B560: cyc -= 2; r14 = 0x807C564u;
L_804B562: cyc -= 2; { u32 t = r14 + 500; r14 = 0x804B565u; pc = t & ~1u; goto out; }
L_804B564: cyc -= 2; goto L_804B56E;
L_804B566: cyc -= 2; r4 = 0x0u; NZ(r4);
L_804B568: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804B56A: cyc -= 2; r14 = 0x807C56Eu;
L_804B56C: cyc -= 2; { u32 t = r14 + 362; r14 = 0x804B56Fu; pc = t & ~1u; goto out; }
L_804B56E: cyc -= 2; r2 = 0x2034350u;
L_804B570: cyc -= 2; r1 = 0x80D6274u;
L_804B572: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804B574: cyc -= 2; ADDS(r0, r0, r1);
L_804B576: cyc -= 2; r0 = ldr32(r0 + 0);
L_804B578: cyc -= 2; w32(r2 + 120, r0);
L_804B57A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B57C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B57Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2891(void)
{
    REGS();
    switch (pc) {
    case 0x804B588u: goto L_804B588;
    case 0x804B58Au: goto L_804B58A;
    case 0x804B58Cu: goto L_804B58C;
    case 0x804B58Eu: goto L_804B58E;
    case 0x804B590u: goto L_804B590;
    case 0x804B592u: goto L_804B592;
    case 0x804B594u: goto L_804B594;
    case 0x804B596u: goto L_804B596;
    case 0x804B598u: goto L_804B598;
    case 0x804B59Au: goto L_804B59A;
    case 0x804B59Cu: goto L_804B59C;
    case 0x804B59Eu: goto L_804B59E;
    case 0x804B5A0u: goto L_804B5A0;
    case 0x804B5A2u: goto L_804B5A2;
    case 0x804B5A4u: goto L_804B5A4;
    case 0x804B5A6u: goto L_804B5A6;
    case 0x804B5A8u: goto L_804B5A8;
    case 0x804B5AAu: goto L_804B5AA;
    case 0x804B5ACu: goto L_804B5AC;
    case 0x804B5AEu: goto L_804B5AE;
    case 0x804B5B0u: goto L_804B5B0;
    case 0x804B5B2u: goto L_804B5B2;
    case 0x804B5B4u: goto L_804B5B4;
    case 0x804B5B6u: goto L_804B5B6;
    case 0x804B5B8u: goto L_804B5B8;
    case 0x804B5BAu: goto L_804B5BA;
    case 0x804B5BCu: goto L_804B5BC;
    case 0x804B5BEu: goto L_804B5BE;
    default: goto bad;
    }
L_804B588: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B58A: cyc -= 2; r0 = 0x91u; NZ(r0);
L_804B58C: cyc -= 2; r14 = 0x807C590u;
L_804B58E: cyc -= 2; { u32 t = r14 + 100; r14 = 0x804B591u; pc = t & ~1u; goto out; }
L_804B590: cyc -= 2; CMP(r0, 0x0u);
L_804B592: cyc -= 2; if (fz) goto L_804B5BE;
L_804B594: cyc -= 2; r0 = 0x91u; NZ(r0);
L_804B596: cyc -= 2; r14 = 0x807C59Au;
L_804B598: cyc -= 2; { u32 t = r14 + 446; r14 = 0x804B59Bu; pc = t & ~1u; goto out; }
L_804B59A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804B59C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804B59E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804B5A0: cyc -= 2; r14 = 0x804F5A4u;
L_804B5A2: cyc -= 2; { u32 t = r14 + 1772; r14 = 0x804B5A5u; pc = t & ~1u; goto out; }
L_804B5A4: cyc -= 2; r2 = 0x3001160u;
L_804B5A6: cyc -= 2; r1 = 0x3000BF0u;
L_804B5A8: cyc -= 2; r0 = ldr16(r1 + 6);
L_804B5AA: cyc -= 2; ADDS(r0, r0, 0x50u);
L_804B5AC: cyc -= 2; w16(r2 + 46, r0);
L_804B5AE: cyc -= 2; r0 = ldr16(r1 + 8);
L_804B5B0: cyc -= 2; ADDS(r0, r0, 0x38u);
L_804B5B2: cyc -= 2; w16(r2 + 50, r0);
L_804B5B4: cyc -= 2; r2 = 0x8010AECu;
L_804B5B6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B5B8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_804B5BA: cyc -= 2; r14 = 0x80745BEu;
L_804B5BC: cyc -= 2; { u32 t = r14 + 1638; r14 = 0x804B5BFu; pc = t & ~1u; goto out; }
L_804B5BE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B5C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2892(void)
{
    REGS();
    switch (pc) {
    case 0x804B5CCu: goto L_804B5CC;
    case 0x804B5CEu: goto L_804B5CE;
    case 0x804B5D0u: goto L_804B5D0;
    case 0x804B5D2u: goto L_804B5D2;
    case 0x804B5D4u: goto L_804B5D4;
    case 0x804B5D6u: goto L_804B5D6;
    case 0x804B5D8u: goto L_804B5D8;
    case 0x804B5DAu: goto L_804B5DA;
    case 0x804B5DCu: goto L_804B5DC;
    case 0x804B5DEu: goto L_804B5DE;
    case 0x804B5E0u: goto L_804B5E0;
    case 0x804B5E2u: goto L_804B5E2;
    case 0x804B5E4u: goto L_804B5E4;
    case 0x804B5E6u: goto L_804B5E6;
    case 0x804B5E8u: goto L_804B5E8;
    case 0x804B5EAu: goto L_804B5EA;
    case 0x804B5ECu: goto L_804B5EC;
    case 0x804B5EEu: goto L_804B5EE;
    case 0x804B5F0u: goto L_804B5F0;
    case 0x804B5F2u: goto L_804B5F2;
    case 0x804B5F4u: goto L_804B5F4;
    case 0x804B5F6u: goto L_804B5F6;
    case 0x804B5F8u: goto L_804B5F8;
    case 0x804B5FAu: goto L_804B5FA;
    case 0x804B5FCu: goto L_804B5FC;
    case 0x804B5FEu: goto L_804B5FE;
    case 0x804B600u: goto L_804B600;
    case 0x804B602u: goto L_804B602;
    default: goto bad;
    }
L_804B5CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804B5CE: cyc -= 2; r0 = 0x91u; NZ(r0);
L_804B5D0: cyc -= 2; r14 = 0x807C5D4u;
L_804B5D2: cyc -= 2; { u32 t = r14 + 32; r14 = 0x804B5D5u; pc = t & ~1u; goto out; }
L_804B5D4: cyc -= 2; CMP(r0, 0x0u);
L_804B5D6: cyc -= 2; if (fz) goto L_804B5EC;
L_804B5D8: cyc -= 2; r14 = 0x80005DCu;
L_804B5DA: cyc -= 2; { u32 t = r14 + 2236; r14 = 0x804B5DDu; pc = t & ~1u; goto out; }
L_804B5DC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_804B5DE: cyc -= 2; r14 = 0x80005E2u;
L_804B5E0: cyc -= 2; { u32 t = r14 + 2382; r14 = 0x804B5E3u; pc = t & ~1u; goto out; }
L_804B5E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804B5E4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804B5E6: cyc -= 2; r14 = 0x807C5EAu;
L_804B5E8: cyc -= 2; { u32 t = r14 + 366; r14 = 0x804B5EBu; pc = t & ~1u; goto out; }
L_804B5EA: cyc -= 2; goto L_804B5F4;
L_804B5EC: cyc -= 2; r4 = 0x0u; NZ(r4);
L_804B5EE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804B5F0: cyc -= 2; r14 = 0x807C5F4u;
L_804B5F2: cyc -= 2; { u32 t = r14 + 228; r14 = 0x804B5F5u; pc = t & ~1u; goto out; }
L_804B5F4: cyc -= 2; r2 = 0x2034350u;
L_804B5F6: cyc -= 2; r1 = 0x80D6314u;
L_804B5F8: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804B5FA: cyc -= 2; ADDS(r0, r0, r1);
L_804B5FC: cyc -= 2; r0 = ldr32(r0 + 0);
L_804B5FE: cyc -= 2; w32(r2 + 120, r0);
L_804B600: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B602: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B604u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2893(void)
{
    REGS();
    switch (pc) {
    case 0x804B60Cu: goto L_804B60C;
    case 0x804B60Eu: goto L_804B60E;
    case 0x804B610u: goto L_804B610;
    case 0x804B612u: goto L_804B612;
    case 0x804B614u: goto L_804B614;
    case 0x804B616u: goto L_804B616;
    case 0x804B618u: goto L_804B618;
    case 0x804B61Au: goto L_804B61A;
    case 0x804B61Cu: goto L_804B61C;
    case 0x804B61Eu: goto L_804B61E;
    case 0x804B620u: goto L_804B620;
    case 0x804B622u: goto L_804B622;
    case 0x804B624u: goto L_804B624;
    case 0x804B626u: goto L_804B626;
    case 0x804B628u: goto L_804B628;
    case 0x804B62Au: goto L_804B62A;
    case 0x804B62Cu: goto L_804B62C;
    case 0x804B62Eu: goto L_804B62E;
    case 0x804B630u: goto L_804B630;
    case 0x804B632u: goto L_804B632;
    case 0x804B634u: goto L_804B634;
    case 0x804B636u: goto L_804B636;
    case 0x804B638u: goto L_804B638;
    case 0x804B63Au: goto L_804B63A;
    case 0x804B63Cu: goto L_804B63C;
    case 0x804B63Eu: goto L_804B63E;
    case 0x804B640u: goto L_804B640;
    case 0x804B642u: goto L_804B642;
    default: goto bad;
    }
L_804B60C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B60E: cyc -= 2; r0 = 0x91u; NZ(r0);
L_804B610: cyc -= 2; r14 = 0x807B614u;
L_804B612: cyc -= 2; { u32 t = r14 + 4064; r14 = 0x804B615u; pc = t & ~1u; goto out; }
L_804B614: cyc -= 2; CMP(r0, 0x0u);
L_804B616: cyc -= 2; if (fz) goto L_804B642;
L_804B618: cyc -= 2; r0 = 0x91u; NZ(r0);
L_804B61A: cyc -= 2; r14 = 0x807C61Eu;
L_804B61C: cyc -= 2; { u32 t = r14 + 314; r14 = 0x804B61Fu; pc = t & ~1u; goto out; }
L_804B61E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804B620: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804B622: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804B624: cyc -= 2; r14 = 0x804F628u;
L_804B626: cyc -= 2; { u32 t = r14 + 1640; r14 = 0x804B629u; pc = t & ~1u; goto out; }
L_804B628: cyc -= 2; r2 = 0x3001160u;
L_804B62A: cyc -= 2; r1 = 0x3000BF0u;
L_804B62C: cyc -= 2; r0 = ldr16(r1 + 6);
L_804B62E: cyc -= 2; ADDS(r0, r0, 0x60u);
L_804B630: cyc -= 2; w16(r2 + 46, r0);
L_804B632: cyc -= 2; r0 = ldr16(r1 + 8);
L_804B634: cyc -= 2; ADDS(r0, r0, 0x38u);
L_804B636: cyc -= 2; w16(r2 + 50, r0);
L_804B638: cyc -= 2; r2 = 0x8010AECu;
L_804B63A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B63C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_804B63E: cyc -= 2; r14 = 0x8074642u;
L_804B640: cyc -= 2; { u32 t = r14 + 1506; r14 = 0x804B643u; pc = t & ~1u; goto out; }
L_804B642: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B644u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2894(void)
{
    REGS();
    switch (pc) {
    case 0x804B650u: goto L_804B650;
    case 0x804B652u: goto L_804B652;
    case 0x804B654u: goto L_804B654;
    case 0x804B656u: goto L_804B656;
    case 0x804B658u: goto L_804B658;
    case 0x804B65Au: goto L_804B65A;
    case 0x804B65Cu: goto L_804B65C;
    case 0x804B65Eu: goto L_804B65E;
    case 0x804B660u: goto L_804B660;
    case 0x804B662u: goto L_804B662;
    case 0x804B664u: goto L_804B664;
    case 0x804B666u: goto L_804B666;
    case 0x804B668u: goto L_804B668;
    case 0x804B66Au: goto L_804B66A;
    case 0x804B66Cu: goto L_804B66C;
    case 0x804B66Eu: goto L_804B66E;
    case 0x804B670u: goto L_804B670;
    case 0x804B672u: goto L_804B672;
    case 0x804B674u: goto L_804B674;
    case 0x804B676u: goto L_804B676;
    case 0x804B678u: goto L_804B678;
    case 0x804B67Au: goto L_804B67A;
    case 0x804B67Cu: goto L_804B67C;
    case 0x804B67Eu: goto L_804B67E;
    case 0x804B680u: goto L_804B680;
    case 0x804B682u: goto L_804B682;
    default: goto bad;
    }
L_804B650: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B652: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B654: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B656: cyc -= 2; r0 = 0x2002A40u;
L_804B658: cyc -= 2; r0 = rd8(r0 + 8);
L_804B65A: cyc -= 2; CMP(r0, 0x3u);
L_804B65C: cyc -= 2; if (!fc || fz) { pc = 0x804B70Eu; goto out; }
L_804B65E: cyc -= 2; r0 = 0x2Bu; NZ(r0);
L_804B660: cyc -= 2; r14 = 0x807B664u;
L_804B662: cyc -= 2; { u32 t = r14 + 4080; r14 = 0x804B665u; pc = t & ~1u; goto out; }
L_804B664: cyc -= 2; CMP(r0, 0x0u);
L_804B666: cyc -= 2; if (fz) { pc = 0x804B68Cu; goto out; }
L_804B668: cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_804B66A: cyc -= 2; r14 = 0x807B66Eu;
L_804B66C: cyc -= 2; { u32 t = r14 + 4070; r14 = 0x804B66Fu; pc = t & ~1u; goto out; }
L_804B66E: cyc -= 2; CMP(r0, 0x0u);
L_804B670: cyc -= 2; if (!fz) { pc = 0x804B6A0u; goto out; }
L_804B672: cyc -= 2; r0 = 0x30u; NZ(r0);
L_804B674: cyc -= 2; r14 = 0x807B678u;
L_804B676: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x804B679u; pc = t & ~1u; goto out; }
L_804B678: cyc -= 2; CMP(r0, 0x0u);
L_804B67A: cyc -= 2; if (!fz) { pc = 0x804B6D8u; goto out; }
L_804B67C: cyc -= 2; r0 = 0x80D63C0u;
L_804B67E: cyc -= 2; r14 = 0x804A682u;
L_804B680: cyc -= 2; { u32 t = r14 + 1142; r14 = 0x804B683u; pc = t & ~1u; goto out; }
L_804B682: cyc -= 2; { pc = 0x804B70Eu; goto out; }
    pc = 0x804B684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2895(void)
{
    REGS();
    switch (pc) {
    case 0x804B68Cu: goto L_804B68C;
    case 0x804B68Eu: goto L_804B68E;
    case 0x804B690u: goto L_804B690;
    case 0x804B692u: goto L_804B692;
    case 0x804B694u: goto L_804B694;
    case 0x804B696u: goto L_804B696;
    case 0x804B698u: goto L_804B698;
    case 0x804B69Au: goto L_804B69A;
    case 0x804B69Cu: goto L_804B69C;
    case 0x804B69Eu: goto L_804B69E;
    case 0x804B6A0u: goto L_804B6A0;
    case 0x804B6A2u: goto L_804B6A2;
    case 0x804B6A4u: goto L_804B6A4;
    case 0x804B6A6u: goto L_804B6A6;
    default: goto bad;
    }
L_804B68C: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_804B68E: cyc -= 2; r14 = 0x807B692u;
L_804B690: cyc -= 2; { u32 t = r14 + 4034; r14 = 0x804B693u; pc = t & ~1u; goto out; }
L_804B692: cyc -= 2; CMP(r0, 0x0u);
L_804B694: cyc -= 2; if (fz) { pc = 0x804B6C4u; goto out; }
L_804B696: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_804B698: cyc -= 2; r14 = 0x807B69Cu;
L_804B69A: cyc -= 2; { u32 t = r14 + 4024; r14 = 0x804B69Du; pc = t & ~1u; goto out; }
L_804B69C: cyc -= 2; CMP(r0, 0x0u);
L_804B69E: cyc -= 2; if (fz) { pc = 0x804B6ACu; goto out; }
L_804B6A0: cyc -= 2; r0 = 0x80D6460u;
L_804B6A2: cyc -= 2; r14 = 0x804A6A6u;
L_804B6A4: cyc -= 2; { u32 t = r14 + 1106; r14 = 0x804B6A7u; pc = t & ~1u; goto out; }
L_804B6A6: cyc -= 2; { pc = 0x804B70Eu; goto out; }
    pc = 0x804B6A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2896(void)
{
    REGS();
    switch (pc) {
    case 0x804B6ACu: goto L_804B6AC;
    case 0x804B6AEu: goto L_804B6AE;
    case 0x804B6B0u: goto L_804B6B0;
    case 0x804B6B2u: goto L_804B6B2;
    case 0x804B6B4u: goto L_804B6B4;
    case 0x804B6B6u: goto L_804B6B6;
    case 0x804B6B8u: goto L_804B6B8;
    case 0x804B6BAu: goto L_804B6BA;
    case 0x804B6BCu: goto L_804B6BC;
    default: goto bad;
    }
L_804B6AC: cyc -= 2; r0 = 0x30u; NZ(r0);
L_804B6AE: cyc -= 2; r14 = 0x807B6B2u;
L_804B6B0: cyc -= 2; { u32 t = r14 + 4002; r14 = 0x804B6B3u; pc = t & ~1u; goto out; }
L_804B6B2: cyc -= 2; CMP(r0, 0x0u);
L_804B6B4: cyc -= 2; if (!fz) { pc = 0x804B6EEu; goto out; }
L_804B6B6: cyc -= 2; r0 = 0x80D63F0u;
L_804B6B8: cyc -= 2; r14 = 0x804A6BCu;
L_804B6BA: cyc -= 2; { u32 t = r14 + 1084; r14 = 0x804B6BDu; pc = t & ~1u; goto out; }
L_804B6BC: cyc -= 2; { pc = 0x804B70Eu; goto out; }
    pc = 0x804B6BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2897(void)
{
    REGS();
    switch (pc) {
    case 0x804B6C4u: goto L_804B6C4;
    case 0x804B6C6u: goto L_804B6C6;
    case 0x804B6C8u: goto L_804B6C8;
    case 0x804B6CAu: goto L_804B6CA;
    case 0x804B6CCu: goto L_804B6CC;
    case 0x804B6CEu: goto L_804B6CE;
    case 0x804B6D0u: goto L_804B6D0;
    case 0x804B6D2u: goto L_804B6D2;
    case 0x804B6D4u: goto L_804B6D4;
    case 0x804B6D6u: goto L_804B6D6;
    case 0x804B6D8u: goto L_804B6D8;
    case 0x804B6DAu: goto L_804B6DA;
    case 0x804B6DCu: goto L_804B6DC;
    case 0x804B6DEu: goto L_804B6DE;
    default: goto bad;
    }
L_804B6C4: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_804B6C6: cyc -= 2; r14 = 0x807B6CAu;
L_804B6C8: cyc -= 2; { u32 t = r14 + 3978; r14 = 0x804B6CBu; pc = t & ~1u; goto out; }
L_804B6CA: cyc -= 2; CMP(r0, 0x0u);
L_804B6CC: cyc -= 2; if (fz) { pc = 0x804B708u; goto out; }
L_804B6CE: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_804B6D0: cyc -= 2; r14 = 0x807B6D4u;
L_804B6D2: cyc -= 2; { u32 t = r14 + 3968; r14 = 0x804B6D5u; pc = t & ~1u; goto out; }
L_804B6D4: cyc -= 2; CMP(r0, 0x0u);
L_804B6D6: cyc -= 2; if (fz) { pc = 0x804B6E4u; goto out; }
L_804B6D8: cyc -= 2; r0 = 0x80D6440u;
L_804B6DA: cyc -= 2; r14 = 0x804A6DEu;
L_804B6DC: cyc -= 2; { u32 t = r14 + 1050; r14 = 0x804B6DFu; pc = t & ~1u; goto out; }
L_804B6DE: cyc -= 2; { pc = 0x804B70Eu; goto out; }
    pc = 0x804B6E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2898(void)
{
    REGS();
    switch (pc) {
    case 0x804B6E4u: goto L_804B6E4;
    case 0x804B6E6u: goto L_804B6E6;
    case 0x804B6E8u: goto L_804B6E8;
    case 0x804B6EAu: goto L_804B6EA;
    case 0x804B6ECu: goto L_804B6EC;
    case 0x804B6EEu: goto L_804B6EE;
    case 0x804B6F0u: goto L_804B6F0;
    case 0x804B6F2u: goto L_804B6F2;
    case 0x804B6F4u: goto L_804B6F4;
    default: goto bad;
    }
L_804B6E4: cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_804B6E6: cyc -= 2; r14 = 0x807B6EAu;
L_804B6E8: cyc -= 2; { u32 t = r14 + 3946; r14 = 0x804B6EBu; pc = t & ~1u; goto out; }
L_804B6EA: cyc -= 2; CMP(r0, 0x0u);
L_804B6EC: cyc -= 2; if (fz) { pc = 0x804B6FCu; goto out; }
L_804B6EE: cyc -= 2; r0 = 0x80D6420u;
L_804B6F0: cyc -= 2; r14 = 0x804A6F4u;
L_804B6F2: cyc -= 2; { u32 t = r14 + 1028; r14 = 0x804B6F5u; pc = t & ~1u; goto out; }
L_804B6F4: cyc -= 2; { pc = 0x804B70Eu; goto out; }
    pc = 0x804B6F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2899(void)
{
    REGS();
    switch (pc) {
    case 0x804B6FCu: goto L_804B6FC;
    case 0x804B6FEu: goto L_804B6FE;
    case 0x804B700u: goto L_804B700;
    case 0x804B702u: goto L_804B702;
    default: goto bad;
    }
L_804B6FC: cyc -= 2; r0 = 0x80D6390u;
L_804B6FE: cyc -= 2; r14 = 0x804A702u;
L_804B700: cyc -= 2; { u32 t = r14 + 1014; r14 = 0x804B703u; pc = t & ~1u; goto out; }
L_804B702: cyc -= 2; { pc = 0x804B70Eu; goto out; }
    pc = 0x804B704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2900(void)
{
    REGS();
    switch (pc) {
    case 0x804B708u: goto L_804B708;
    case 0x804B70Au: goto L_804B70A;
    case 0x804B70Cu: goto L_804B70C;
    case 0x804B70Eu: goto L_804B70E;
    default: goto bad;
    }
L_804B708: cyc -= 2; r0 = 0x80D6350u;
L_804B70A: cyc -= 2; r14 = 0x804A70Eu;
L_804B70C: cyc -= 2; { u32 t = r14 + 1002; r14 = 0x804B70Fu; pc = t & ~1u; goto out; }
L_804B70E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B710u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2901(void)
{
    REGS();
    switch (pc) {
    case 0x804B714u: goto L_804B714;
    case 0x804B716u: goto L_804B716;
    case 0x804B718u: goto L_804B718;
    default: goto bad;
    }
L_804B714: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B716: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B718: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B71Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2902(void)
{
    REGS();
    switch (pc) {
    case 0x804B71Cu: goto L_804B71C;
    case 0x804B71Eu: goto L_804B71E;
    case 0x804B720u: goto L_804B720;
    default: goto bad;
    }
L_804B71C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B71E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B720: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B722u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2903(void)
{
    REGS();
    switch (pc) {
    case 0x804B724u: goto L_804B724;
    case 0x804B726u: goto L_804B726;
    case 0x804B728u: goto L_804B728;
    case 0x804B72Au: goto L_804B72A;
    case 0x804B72Cu: goto L_804B72C;
    case 0x804B72Eu: goto L_804B72E;
    case 0x804B730u: goto L_804B730;
    case 0x804B732u: goto L_804B732;
    case 0x804B734u: goto L_804B734;
    case 0x804B736u: goto L_804B736;
    case 0x804B738u: goto L_804B738;
    case 0x804B73Au: goto L_804B73A;
    case 0x804B73Cu: goto L_804B73C;
    case 0x804B73Eu: goto L_804B73E;
    case 0x804B740u: goto L_804B740;
    case 0x804B742u: goto L_804B742;
    case 0x804B744u: goto L_804B744;
    case 0x804B746u: goto L_804B746;
    case 0x804B748u: goto L_804B748;
    case 0x804B74Au: goto L_804B74A;
    case 0x804B74Cu: goto L_804B74C;
    case 0x804B74Eu: goto L_804B74E;
    default: goto bad;
    }
L_804B724: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B726: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B728: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B72A: cyc -= 2; r0 = 0x2002A40u;
L_804B72C: cyc -= 2; r0 = rd8(r0 + 8);
L_804B72E: cyc -= 2; CMP(r0, 0x7u);
L_804B730: cyc -= 2; if (fc && !fz) goto L_804B738;
L_804B732: cyc -= 2; r0 = 0x80D6794u;
L_804B734: cyc -= 2; r14 = 0x804A738u;
L_804B736: cyc -= 2; { u32 t = r14 + 960; r14 = 0x804B739u; pc = t & ~1u; goto out; }
L_804B738: cyc -= 2; r0 = 0x2034350u;
L_804B73A: cyc -= 2; r0 = rd8(r0 + 0);
L_804B73C: cyc -= 2; CMP(r0, 0x0u);
L_804B73E: cyc -= 2; if (!fz) goto L_804B74E;
L_804B740: cyc -= 2; r2 = 0xB2u; NZ(r2);
L_804B742: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_804B744: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804B746: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804B748: cyc -= 2; r3 = 0xA8u; NZ(r3);
L_804B74A: cyc -= 2; r14 = 0x805274Eu;
L_804B74C: cyc -= 2; { u32 t = r14 + 238; r14 = 0x804B74Fu; pc = t & ~1u; goto out; }
L_804B74E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B750u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2904(void)
{
    REGS();
    switch (pc) {
    case 0x804B75Cu: goto L_804B75C;
    case 0x804B75Eu: goto L_804B75E;
    case 0x804B760u: goto L_804B760;
    case 0x804B762u: goto L_804B762;
    case 0x804B764u: goto L_804B764;
    case 0x804B766u: goto L_804B766;
    case 0x804B768u: goto L_804B768;
    case 0x804B76Au: goto L_804B76A;
    case 0x804B76Cu: goto L_804B76C;
    case 0x804B76Eu: goto L_804B76E;
    case 0x804B770u: goto L_804B770;
    case 0x804B772u: goto L_804B772;
    case 0x804B774u: goto L_804B774;
    case 0x804B776u: goto L_804B776;
    case 0x804B778u: goto L_804B778;
    case 0x804B77Au: goto L_804B77A;
    case 0x804B77Cu: goto L_804B77C;
    case 0x804B77Eu: goto L_804B77E;
    case 0x804B780u: goto L_804B780;
    case 0x804B782u: goto L_804B782;
    case 0x804B784u: goto L_804B784;
    case 0x804B786u: goto L_804B786;
    case 0x804B788u: goto L_804B788;
    case 0x804B78Au: goto L_804B78A;
    case 0x804B78Cu: goto L_804B78C;
    case 0x804B78Eu: goto L_804B78E;
    case 0x804B790u: goto L_804B790;
    case 0x804B792u: goto L_804B792;
    case 0x804B794u: goto L_804B794;
    default: goto bad;
    }
L_804B75C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B75E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B760: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804B762: cyc -= 2; r4 = 0x2002A40u;
L_804B764: cyc -= 2; r0 = rd8(r4 + 8);
L_804B766: cyc -= 2; CMP(r0, 0x6u);
L_804B768: cyc -= 2; if (!fz) goto L_804B770;
L_804B76A: cyc -= 2; r0 = 0x80D689Cu;
L_804B76C: cyc -= 2; r14 = 0x804A770u;
L_804B76E: cyc -= 2; { u32 t = r14 + 904; r14 = 0x804B771u; pc = t & ~1u; goto out; }
L_804B770: cyc -= 2; r0 = rd8(r4 + 8);
L_804B772: cyc -= 2; CMP(r0, 0x7u);
L_804B774: cyc -= 2; if (!fz) goto L_804B77C;
L_804B776: cyc -= 2; r0 = 0x80D68CCu;
L_804B778: cyc -= 2; r14 = 0x804A77Cu;
L_804B77A: cyc -= 2; { u32 t = r14 + 892; r14 = 0x804B77Du; pc = t & ~1u; goto out; }
L_804B77C: cyc -= 2; r0 = rd8(r4 + 8);
L_804B77E: cyc -= 2; CMP(r0, 0x7u);
L_804B780: cyc -= 2; if (!fc || fz) goto L_804B78E;
L_804B782: cyc -= 2; r0 = 0x80D68FCu;
L_804B784: cyc -= 2; r14 = 0x804A788u;
L_804B786: cyc -= 2; { u32 t = r14 + 880; r14 = 0x804B789u; pc = t & ~1u; goto out; }
L_804B788: cyc -= 2; r0 = rd8(r4 + 8);
L_804B78A: cyc -= 2; CMP(r0, 0x7u);
L_804B78C: cyc -= 2; if (fc && !fz) { pc = 0x804B7ACu; goto out; }
L_804B78E: cyc -= 2; r0 = 0x80D692Cu;
L_804B790: cyc -= 2; r14 = 0x804A794u;
L_804B792: cyc -= 2; { u32 t = r14 + 868; r14 = 0x804B795u; pc = t & ~1u; goto out; }
L_804B794: cyc -= 2; { pc = 0x804B7B2u; goto out; }
    pc = 0x804B796u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2905(void)
{
    REGS();
    switch (pc) {
    case 0x804B7ACu: goto L_804B7AC;
    case 0x804B7AEu: goto L_804B7AE;
    case 0x804B7B0u: goto L_804B7B0;
    case 0x804B7B2u: goto L_804B7B2;
    default: goto bad;
    }
L_804B7AC: cyc -= 2; r0 = 0x80D694Cu;
L_804B7AE: cyc -= 2; r14 = 0x804A7B2u;
L_804B7B0: cyc -= 2; { u32 t = r14 + 838; r14 = 0x804B7B3u; pc = t & ~1u; goto out; }
L_804B7B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B7B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2906(void)
{
    REGS();
    switch (pc) {
    case 0x804B7B8u: goto L_804B7B8;
    case 0x804B7BAu: goto L_804B7BA;
    case 0x804B7BCu: goto L_804B7BC;
    case 0x804B7BEu: goto L_804B7BE;
    case 0x804B7C0u: goto L_804B7C0;
    case 0x804B7C2u: goto L_804B7C2;
    case 0x804B7C4u: goto L_804B7C4;
    case 0x804B7C6u: goto L_804B7C6;
    case 0x804B7C8u: goto L_804B7C8;
    case 0x804B7CAu: goto L_804B7CA;
    case 0x804B7CCu: goto L_804B7CC;
    case 0x804B7CEu: goto L_804B7CE;
    case 0x804B7D0u: goto L_804B7D0;
    default: goto bad;
    }
L_804B7B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B7BA: cyc -= 2; r0 = 0x51u; NZ(r0);
L_804B7BC: cyc -= 2; r14 = 0x807B7C0u;
L_804B7BE: cyc -= 2; { u32 t = r14 + 3732; r14 = 0x804B7C1u; pc = t & ~1u; goto out; }
L_804B7C0: cyc -= 2; CMP(r0, 0x0u);
L_804B7C2: cyc -= 2; if (fz) goto L_804B7CE;
L_804B7C4: cyc -= 2; r0 = 0x2034350u;
L_804B7C6: cyc -= 2; r1 = 0x80D6AA4u;
L_804B7C8: cyc -= 2; w32(r0 + 108, r1);
L_804B7CA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804B7CC: cyc -= 2; w32(r0 + 116, r1);
L_804B7CE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B7D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B7D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2907(void)
{
    REGS();
    switch (pc) {
    case 0x804B7DCu: goto L_804B7DC;
    case 0x804B7DEu: goto L_804B7DE;
    case 0x804B7E0u: goto L_804B7E0;
    case 0x804B7E2u: goto L_804B7E2;
    case 0x804B7E4u: goto L_804B7E4;
    case 0x804B7E6u: goto L_804B7E6;
    case 0x804B7E8u: goto L_804B7E8;
    case 0x804B7EAu: goto L_804B7EA;
    case 0x804B7ECu: goto L_804B7EC;
    case 0x804B7EEu: goto L_804B7EE;
    case 0x804B7F0u: goto L_804B7F0;
    case 0x804B7F2u: goto L_804B7F2;
    case 0x804B7F4u: goto L_804B7F4;
    case 0x804B7F6u: goto L_804B7F6;
    case 0x804B7F8u: goto L_804B7F8;
    case 0x804B7FAu: goto L_804B7FA;
    case 0x804B7FCu: goto L_804B7FC;
    case 0x804B7FEu: goto L_804B7FE;
    case 0x804B800u: goto L_804B800;
    case 0x804B802u: goto L_804B802;
    case 0x804B804u: goto L_804B804;
    case 0x804B806u: goto L_804B806;
    default: goto bad;
    }
L_804B7DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B7DE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804B7E0: cyc -= 2; r14 = 0x807B7E4u;
L_804B7E2: cyc -= 2; { u32 t = r14 + 3696; r14 = 0x804B7E5u; pc = t & ~1u; goto out; }
L_804B7E4: cyc -= 2; CMP(r0, 0x0u);
L_804B7E6: cyc -= 2; if (!fz) goto L_804B7EE;
L_804B7E8: cyc -= 2; r0 = 0x80D6A84u;
L_804B7EA: cyc -= 2; r14 = 0x804A7EEu;
L_804B7EC: cyc -= 2; { u32 t = r14 + 778; r14 = 0x804B7EFu; pc = t & ~1u; goto out; }
L_804B7EE: cyc -= 2; r0 = 0x51u; NZ(r0);
L_804B7F0: cyc -= 2; r14 = 0x807B7F4u;
L_804B7F2: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x804B7F5u; pc = t & ~1u; goto out; }
L_804B7F4: cyc -= 2; CMP(r0, 0x0u);
L_804B7F6: cyc -= 2; if (fz) goto L_804B806;
L_804B7F8: cyc -= 2; r0 = 0x2033A90u;
L_804B7FA: cyc -= 2; r2 = 0x864u;
L_804B7FC: cyc -= 2; ADDS(r1, r0, r2);
L_804B7FE: cyc -= 2; SUBS(r2, r2, 0x4u);
L_804B800: cyc -= 2; ADDS(r0, r0, r2);
L_804B802: cyc -= 2; r0 = ldr32(r0 + 0);
L_804B804: cyc -= 2; w32(r1 + 0, r0);
L_804B806: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B808u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2908(void)
{
    REGS();
    switch (pc) {
    case 0x804B814u: goto L_804B814;
    case 0x804B816u: goto L_804B816;
    case 0x804B818u: goto L_804B818;
    case 0x804B81Au: goto L_804B81A;
    case 0x804B81Cu: goto L_804B81C;
    case 0x804B81Eu: goto L_804B81E;
    case 0x804B820u: goto L_804B820;
    case 0x804B822u: goto L_804B822;
    case 0x804B824u: goto L_804B824;
    case 0x804B826u: goto L_804B826;
    case 0x804B828u: goto L_804B828;
    case 0x804B82Au: goto L_804B82A;
    case 0x804B82Cu: goto L_804B82C;
    default: goto bad;
    }
L_804B814: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B816: cyc -= 2; r0 = 0x51u; NZ(r0);
L_804B818: cyc -= 2; r14 = 0x807B81Cu;
L_804B81A: cyc -= 2; { u32 t = r14 + 3640; r14 = 0x804B81Du; pc = t & ~1u; goto out; }
L_804B81C: cyc -= 2; CMP(r0, 0x0u);
L_804B81E: cyc -= 2; if (fz) goto L_804B82A;
L_804B820: cyc -= 2; r0 = 0x2034350u;
L_804B822: cyc -= 2; r1 = 0x80D6B6Cu;
L_804B824: cyc -= 2; w32(r0 + 108, r1);
L_804B826: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804B828: cyc -= 2; w32(r0 + 116, r1);
L_804B82A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B82C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B82Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2909(void)
{
    REGS();
    switch (pc) {
    case 0x804B838u: goto L_804B838;
    case 0x804B83Au: goto L_804B83A;
    case 0x804B83Cu: goto L_804B83C;
    case 0x804B83Eu: goto L_804B83E;
    case 0x804B840u: goto L_804B840;
    case 0x804B842u: goto L_804B842;
    case 0x804B844u: goto L_804B844;
    case 0x804B846u: goto L_804B846;
    case 0x804B848u: goto L_804B848;
    case 0x804B84Au: goto L_804B84A;
    case 0x804B84Cu: goto L_804B84C;
    case 0x804B84Eu: goto L_804B84E;
    case 0x804B850u: goto L_804B850;
    case 0x804B852u: goto L_804B852;
    default: goto bad;
    }
L_804B838: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B83A: cyc -= 2; r0 = 0x51u; NZ(r0);
L_804B83C: cyc -= 2; r14 = 0x807B840u;
L_804B83E: cyc -= 2; { u32 t = r14 + 3604; r14 = 0x804B841u; pc = t & ~1u; goto out; }
L_804B840: cyc -= 2; CMP(r0, 0x0u);
L_804B842: cyc -= 2; if (fz) { pc = 0x804B85Cu; goto out; }
L_804B844: cyc -= 2; r0 = 0x2033A90u;
L_804B846: cyc -= 2; r2 = 0x864u;
L_804B848: cyc -= 2; ADDS(r1, r0, r2);
L_804B84A: cyc -= 2; SUBS(r2, r2, 0x4u);
L_804B84C: cyc -= 2; ADDS(r0, r0, r2);
L_804B84E: cyc -= 2; r0 = ldr32(r0 + 0);
L_804B850: cyc -= 2; w32(r1 + 0, r0);
L_804B852: cyc -= 2; { pc = 0x804B886u; goto out; }
    pc = 0x804B854u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2910(void)
{
    REGS();
    switch (pc) {
    case 0x804B85Cu: goto L_804B85C;
    case 0x804B85Eu: goto L_804B85E;
    case 0x804B860u: goto L_804B860;
    case 0x804B862u: goto L_804B862;
    case 0x804B864u: goto L_804B864;
    case 0x804B866u: goto L_804B866;
    case 0x804B868u: goto L_804B868;
    case 0x804B86Au: goto L_804B86A;
    case 0x804B86Cu: goto L_804B86C;
    case 0x804B86Eu: goto L_804B86E;
    case 0x804B870u: goto L_804B870;
    case 0x804B872u: goto L_804B872;
    case 0x804B874u: goto L_804B874;
    case 0x804B876u: goto L_804B876;
    case 0x804B878u: goto L_804B878;
    case 0x804B87Au: goto L_804B87A;
    case 0x804B87Cu: goto L_804B87C;
    case 0x804B87Eu: goto L_804B87E;
    case 0x804B880u: goto L_804B880;
    case 0x804B882u: goto L_804B882;
    case 0x804B884u: goto L_804B884;
    case 0x804B886u: goto L_804B886;
    default: goto bad;
    }
L_804B85C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804B85E: cyc -= 2; r14 = 0x807B862u;
L_804B860: cyc -= 2; { u32 t = r14 + 3570; r14 = 0x804B863u; pc = t & ~1u; goto out; }
L_804B862: cyc -= 2; CMP(r0, 0x0u);
L_804B864: cyc -= 2; if (!fz) goto L_804B86C;
L_804B866: cyc -= 2; r0 = 0x80D6B0Cu;
L_804B868: cyc -= 2; r14 = 0x804A86Cu;
L_804B86A: cyc -= 2; { u32 t = r14 + 652; r14 = 0x804B86Du; pc = t & ~1u; goto out; }
L_804B86C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804B86E: cyc -= 2; r14 = 0x807B872u;
L_804B870: cyc -= 2; { u32 t = r14 + 3554; r14 = 0x804B873u; pc = t & ~1u; goto out; }
L_804B872: cyc -= 2; CMP(r0, 0x0u);
L_804B874: cyc -= 2; if (!fz) goto L_804B886;
L_804B876: cyc -= 2; r0 = 0x15u; NZ(r0);
L_804B878: cyc -= 2; r14 = 0x807B87Cu;
L_804B87A: cyc -= 2; { u32 t = r14 + 3544; r14 = 0x804B87Du; pc = t & ~1u; goto out; }
L_804B87C: cyc -= 2; CMP(r0, 0x0u);
L_804B87E: cyc -= 2; if (fz) goto L_804B886;
L_804B880: cyc -= 2; r0 = 0x80D6B3Cu;
L_804B882: cyc -= 2; r14 = 0x804A886u;
L_804B884: cyc -= 2; { u32 t = r14 + 626; r14 = 0x804B887u; pc = t & ~1u; goto out; }
L_804B886: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B888u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2911(void)
{
    REGS();
    switch (pc) {
    case 0x804B890u: goto L_804B890;
    case 0x804B892u: goto L_804B892;
    case 0x804B894u: goto L_804B894;
    case 0x804B896u: goto L_804B896;
    case 0x804B898u: goto L_804B898;
    case 0x804B89Au: goto L_804B89A;
    case 0x804B89Cu: goto L_804B89C;
    case 0x804B89Eu: goto L_804B89E;
    case 0x804B8A0u: goto L_804B8A0;
    case 0x804B8A2u: goto L_804B8A2;
    case 0x804B8A4u: goto L_804B8A4;
    case 0x804B8A6u: goto L_804B8A6;
    case 0x804B8A8u: goto L_804B8A8;
    case 0x804B8AAu: goto L_804B8AA;
    case 0x804B8ACu: goto L_804B8AC;
    case 0x804B8AEu: goto L_804B8AE;
    case 0x804B8B0u: goto L_804B8B0;
    case 0x804B8B2u: goto L_804B8B2;
    case 0x804B8B4u: goto L_804B8B4;
    default: goto bad;
    }
L_804B890: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B892: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B894: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B896: cyc -= 2; r0 = 0x51u; NZ(r0);
L_804B898: cyc -= 2; r14 = 0x807B89Cu;
L_804B89A: cyc -= 2; { u32 t = r14 + 3512; r14 = 0x804B89Du; pc = t & ~1u; goto out; }
L_804B89C: cyc -= 2; CMP(r0, 0x0u);
L_804B89E: cyc -= 2; if (fz) { pc = 0x804B8C4u; goto out; }
L_804B8A0: cyc -= 2; r0 = 0x80D6D74u;
L_804B8A2: cyc -= 2; r14 = 0x804A8A6u;
L_804B8A4: cyc -= 2; { u32 t = r14 + 594; r14 = 0x804B8A7u; pc = t & ~1u; goto out; }
L_804B8A6: cyc -= 2; r0 = 0x2033A90u;
L_804B8A8: cyc -= 2; r2 = 0x864u;
L_804B8AA: cyc -= 2; ADDS(r1, r0, r2);
L_804B8AC: cyc -= 2; SUBS(r2, r2, 0x4u);
L_804B8AE: cyc -= 2; ADDS(r0, r0, r2);
L_804B8B0: cyc -= 2; r0 = ldr32(r0 + 0);
L_804B8B2: cyc -= 2; w32(r1 + 0, r0);
L_804B8B4: cyc -= 2; { pc = 0x804B90Au; goto out; }
    pc = 0x804B8B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2912(void)
{
    REGS();
    switch (pc) {
    case 0x804B8C4u: goto L_804B8C4;
    case 0x804B8C6u: goto L_804B8C6;
    case 0x804B8C8u: goto L_804B8C8;
    case 0x804B8CAu: goto L_804B8CA;
    case 0x804B8CCu: goto L_804B8CC;
    case 0x804B8CEu: goto L_804B8CE;
    case 0x804B8D0u: goto L_804B8D0;
    case 0x804B8D2u: goto L_804B8D2;
    case 0x804B8D4u: goto L_804B8D4;
    case 0x804B8D6u: goto L_804B8D6;
    case 0x804B8D8u: goto L_804B8D8;
    case 0x804B8DAu: goto L_804B8DA;
    case 0x804B8DCu: goto L_804B8DC;
    case 0x804B8DEu: goto L_804B8DE;
    default: goto bad;
    }
L_804B8C4: cyc -= 2; r0 = 0x15u; NZ(r0);
L_804B8C6: cyc -= 2; r14 = 0x807B8CAu;
L_804B8C8: cyc -= 2; { u32 t = r14 + 3466; r14 = 0x804B8CBu; pc = t & ~1u; goto out; }
L_804B8CA: cyc -= 2; CMP(r0, 0x0u);
L_804B8CC: cyc -= 2; if (!fz) { pc = 0x804B8ECu; goto out; }
L_804B8CE: cyc -= 2; r0 = 0x80D6C24u;
L_804B8D0: cyc -= 2; r14 = 0x804A8D4u;
L_804B8D2: cyc -= 2; { u32 t = r14 + 548; r14 = 0x804B8D5u; pc = t & ~1u; goto out; }
L_804B8D4: cyc -= 2; r0 = 0x2033A90u;
L_804B8D6: cyc -= 2; r1 = 0x864u;
L_804B8D8: cyc -= 2; ADDS(r0, r0, r1);
L_804B8DA: cyc -= 2; r1 = 0x1Bu; NZ(r1);
L_804B8DC: cyc -= 2; w32(r0 + 0, r1);
L_804B8DE: cyc -= 2; { pc = 0x804B90Au; goto out; }
    pc = 0x804B8E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2913(void)
{
    REGS();
    switch (pc) {
    case 0x804B8ECu: goto L_804B8EC;
    case 0x804B8EEu: goto L_804B8EE;
    case 0x804B8F0u: goto L_804B8F0;
    case 0x804B8F2u: goto L_804B8F2;
    case 0x804B8F4u: goto L_804B8F4;
    case 0x804B8F6u: goto L_804B8F6;
    case 0x804B8F8u: goto L_804B8F8;
    case 0x804B8FAu: goto L_804B8FA;
    case 0x804B8FCu: goto L_804B8FC;
    default: goto bad;
    }
L_804B8EC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804B8EE: cyc -= 2; r14 = 0x807B8F2u;
L_804B8F0: cyc -= 2; { u32 t = r14 + 3426; r14 = 0x804B8F3u; pc = t & ~1u; goto out; }
L_804B8F2: cyc -= 2; CMP(r0, 0x0u);
L_804B8F4: cyc -= 2; if (!fz) { pc = 0x804B904u; goto out; }
L_804B8F6: cyc -= 2; r0 = 0x80D6CE4u;
L_804B8F8: cyc -= 2; r14 = 0x804A8FCu;
L_804B8FA: cyc -= 2; { u32 t = r14 + 508; r14 = 0x804B8FDu; pc = t & ~1u; goto out; }
L_804B8FC: cyc -= 2; { pc = 0x804B90Au; goto out; }
    pc = 0x804B8FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2914(void)
{
    REGS();
    switch (pc) {
    case 0x804B904u: goto L_804B904;
    case 0x804B906u: goto L_804B906;
    case 0x804B908u: goto L_804B908;
    case 0x804B90Au: goto L_804B90A;
    default: goto bad;
    }
L_804B904: cyc -= 2; r0 = 0x80D6D34u;
L_804B906: cyc -= 2; r14 = 0x804A90Au;
L_804B908: cyc -= 2; { u32 t = r14 + 494; r14 = 0x804B90Bu; pc = t & ~1u; goto out; }
L_804B90A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B90Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2915(void)
{
    REGS();
    switch (pc) {
    case 0x804B910u: goto L_804B910;
    case 0x804B912u: goto L_804B912;
    case 0x804B914u: goto L_804B914;
    case 0x804B916u: goto L_804B916;
    case 0x804B918u: goto L_804B918;
    case 0x804B91Au: goto L_804B91A;
    case 0x804B91Cu: goto L_804B91C;
    case 0x804B91Eu: goto L_804B91E;
    case 0x804B920u: goto L_804B920;
    case 0x804B922u: goto L_804B922;
    case 0x804B924u: goto L_804B924;
    case 0x804B926u: goto L_804B926;
    default: goto bad;
    }
L_804B910: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B912: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B914: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B916: cyc -= 2; r0 = 0x9Bu; NZ(r0);
L_804B918: cyc -= 2; r14 = 0x807B91Cu;
L_804B91A: cyc -= 2; { u32 t = r14 + 3288; r14 = 0x804B91Du; pc = t & ~1u; goto out; }
L_804B91C: cyc -= 2; CMP(r0, 0x0u);
L_804B91E: cyc -= 2; if (fz) goto L_804B926;
L_804B920: cyc -= 2; r0 = 0x80D6DECu;
L_804B922: cyc -= 2; r14 = 0x804A926u;
L_804B924: cyc -= 2; { u32 t = r14 + 466; r14 = 0x804B927u; pc = t & ~1u; goto out; }
L_804B926: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B928u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2916(void)
{
    REGS();
    switch (pc) {
    case 0x804B92Cu: goto L_804B92C;
    case 0x804B92Eu: goto L_804B92E;
    case 0x804B930u: goto L_804B930;
    case 0x804B932u: goto L_804B932;
    case 0x804B934u: goto L_804B934;
    case 0x804B936u: goto L_804B936;
    case 0x804B938u: goto L_804B938;
    case 0x804B93Au: goto L_804B93A;
    case 0x804B93Cu: goto L_804B93C;
    case 0x804B93Eu: goto L_804B93E;
    case 0x804B940u: goto L_804B940;
    case 0x804B942u: goto L_804B942;
    case 0x804B944u: goto L_804B944;
    case 0x804B946u: goto L_804B946;
    default: goto bad;
    }
L_804B92C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B92E: cyc -= 2; r0 = 0x9Eu; NZ(r0);
L_804B930: cyc -= 2; r14 = 0x807B934u;
L_804B932: cyc -= 2; { u32 t = r14 + 3264; r14 = 0x804B935u; pc = t & ~1u; goto out; }
L_804B934: cyc -= 2; CMP(r0, 0x0u);
L_804B936: cyc -= 2; if (!fz) goto L_804B944;
L_804B938: cyc -= 2; r1 = 0x30010A0u;
L_804B93A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804B93C: cyc -= 2; w8(r1 + 15, r0);
L_804B93E: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_804B940: cyc -= 2; r14 = 0x807B944u;
L_804B942: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x804B945u; pc = t & ~1u; goto out; }
L_804B944: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B946: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B948u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2917(void)
{
    REGS();
    switch (pc) {
    case 0x804B94Cu: goto L_804B94C;
    case 0x804B94Eu: goto L_804B94E;
    case 0x804B950u: goto L_804B950;
    case 0x804B952u: goto L_804B952;
    case 0x804B954u: goto L_804B954;
    case 0x804B956u: goto L_804B956;
    case 0x804B958u: goto L_804B958;
    case 0x804B95Au: goto L_804B95A;
    case 0x804B95Cu: goto L_804B95C;
    case 0x804B95Eu: goto L_804B95E;
    case 0x804B960u: goto L_804B960;
    case 0x804B962u: goto L_804B962;
    case 0x804B964u: goto L_804B964;
    case 0x804B966u: goto L_804B966;
    case 0x804B968u: goto L_804B968;
    case 0x804B96Au: goto L_804B96A;
    case 0x804B96Cu: goto L_804B96C;
    case 0x804B96Eu: goto L_804B96E;
    case 0x804B970u: goto L_804B970;
    case 0x804B972u: goto L_804B972;
    case 0x804B974u: goto L_804B974;
    case 0x804B976u: goto L_804B976;
    case 0x804B978u: goto L_804B978;
    case 0x804B97Au: goto L_804B97A;
    case 0x804B97Cu: goto L_804B97C;
    case 0x804B97Eu: goto L_804B97E;
    case 0x804B980u: goto L_804B980;
    case 0x804B982u: goto L_804B982;
    case 0x804B984u: goto L_804B984;
    case 0x804B986u: goto L_804B986;
    case 0x804B988u: goto L_804B988;
    case 0x804B98Au: goto L_804B98A;
    case 0x804B98Cu: goto L_804B98C;
    case 0x804B98Eu: goto L_804B98E;
    case 0x804B990u: goto L_804B990;
    case 0x804B992u: goto L_804B992;
    default: goto bad;
    }
L_804B94C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B94E: cyc -= 2; r0 = 0x9Eu; NZ(r0);
L_804B950: cyc -= 2; r14 = 0x807B954u;
L_804B952: cyc -= 2; { u32 t = r14 + 3232; r14 = 0x804B955u; pc = t & ~1u; goto out; }
L_804B954: cyc -= 2; CMP(r0, 0x0u);
L_804B956: cyc -= 2; if (!fz) goto L_804B992;
L_804B958: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804B95A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804B95C: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804B95E: cyc -= 2; r14 = 0x804F962u;
L_804B960: cyc -= 2; { u32 t = r14 + 814; r14 = 0x804B963u; pc = t & ~1u; goto out; }
L_804B962: cyc -= 2; r2 = 0x3001160u;
L_804B964: cyc -= 2; r1 = 0x3000BF0u;
L_804B966: cyc -= 2; r0 = ldr16(r1 + 6);
L_804B968: cyc -= 2; ADDS(r0, r0, 0xB0u);
L_804B96A: cyc -= 2; w16(r2 + 46, r0);
L_804B96C: cyc -= 2; r0 = ldr16(r1 + 8);
L_804B96E: cyc -= 2; ADDS(r0, r0, 0x40u);
L_804B970: cyc -= 2; w16(r2 + 50, r0);
L_804B972: cyc -= 2; r2 = 0x8009F20u;
L_804B974: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804B976: cyc -= 2; r1 = 0x6u; NZ(r1);
L_804B978: cyc -= 2; r14 = 0x807497Cu;
L_804B97A: cyc -= 2; { u32 t = r14 + 680; r14 = 0x804B97Du; pc = t & ~1u; goto out; }
L_804B97C: cyc -= 2; r0 = 0x80010000u;
L_804B97E: cyc -= 2; r14 = 0x80A2982u;
L_804B980: cyc -= 2; { u32 t = r14 + 254; r14 = 0x804B983u; pc = t & ~1u; goto out; }
L_804B982: cyc -= 2; r0 = 0x2033A90u;
L_804B984: cyc -= 2; r2 = 0x86u; NZ(r2);
L_804B986: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_804B988: cyc -= 2; ADDS(r1, r0, r2);
L_804B98A: cyc -= 2; ADDS(r2, r2, 0x4u);
L_804B98C: cyc -= 2; ADDS(r0, r0, r2);
L_804B98E: cyc -= 2; r0 = ldr32(r0 + 0);
L_804B990: cyc -= 2; w32(r1 + 0, r0);
L_804B992: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B994u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2918(void)
{
    REGS();
    switch (pc) {
    case 0x804B9A8u: goto L_804B9A8;
    case 0x804B9AAu: goto L_804B9AA;
    case 0x804B9ACu: goto L_804B9AC;
    case 0x804B9AEu: goto L_804B9AE;
    case 0x804B9B0u: goto L_804B9B0;
    case 0x804B9B2u: goto L_804B9B2;
    default: goto bad;
    }
L_804B9A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804B9AA: cyc -= 2; r0 = 0x813A26Cu;
L_804B9AC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_804B9AE: cyc -= 2; r14 = 0x807F9B2u;
L_804B9B0: cyc -= 2; { u32 t = r14 + 2378; r14 = 0x804B9B3u; pc = t & ~1u; goto out; }
L_804B9B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804B9B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2919(void)
{
    REGS();
    switch (pc) {
    case 0x804B9B8u: goto L_804B9B8;
    case 0x804B9BAu: goto L_804B9BA;
    case 0x804B9BCu: goto L_804B9BC;
    default: goto bad;
    }
L_804B9B8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B9BA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9BC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2920(void)
{
    REGS();
    switch (pc) {
    case 0x804B9C0u: goto L_804B9C0;
    case 0x804B9C2u: goto L_804B9C2;
    case 0x804B9C4u: goto L_804B9C4;
    default: goto bad;
    }
L_804B9C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B9C2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9C4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2921(void)
{
    REGS();
    switch (pc) {
    case 0x804B9C8u: goto L_804B9C8;
    case 0x804B9CAu: goto L_804B9CA;
    case 0x804B9CCu: goto L_804B9CC;
    default: goto bad;
    }
L_804B9C8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B9CA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9CC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2922(void)
{
    REGS();
    switch (pc) {
    case 0x804B9D0u: goto L_804B9D0;
    case 0x804B9D2u: goto L_804B9D2;
    case 0x804B9D4u: goto L_804B9D4;
    default: goto bad;
    }
L_804B9D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B9D2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9D4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2923(void)
{
    REGS();
    switch (pc) {
    case 0x804B9D8u: goto L_804B9D8;
    case 0x804B9DAu: goto L_804B9DA;
    case 0x804B9DCu: goto L_804B9DC;
    default: goto bad;
    }
L_804B9D8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B9DA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9DC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2924(void)
{
    REGS();
    switch (pc) {
    case 0x804B9E0u: goto L_804B9E0;
    case 0x804B9E2u: goto L_804B9E2;
    case 0x804B9E4u: goto L_804B9E4;
    default: goto bad;
    }
L_804B9E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B9E2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2925(void)
{
    REGS();
    switch (pc) {
    case 0x804B9E8u: goto L_804B9E8;
    case 0x804B9EAu: goto L_804B9EA;
    case 0x804B9ECu: goto L_804B9EC;
    default: goto bad;
    }
L_804B9E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B9EA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2926(void)
{
    REGS();
    switch (pc) {
    case 0x804B9F0u: goto L_804B9F0;
    case 0x804B9F2u: goto L_804B9F2;
    case 0x804B9F4u: goto L_804B9F4;
    default: goto bad;
    }
L_804B9F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B9F2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9F4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2927(void)
{
    REGS();
    switch (pc) {
    case 0x804B9F8u: goto L_804B9F8;
    case 0x804B9FAu: goto L_804B9FA;
    case 0x804B9FCu: goto L_804B9FC;
    default: goto bad;
    }
L_804B9F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804B9FA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804B9FC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804B9FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2928(void)
{
    REGS();
    switch (pc) {
    case 0x804BA00u: goto L_804BA00;
    case 0x804BA02u: goto L_804BA02;
    case 0x804BA04u: goto L_804BA04;
    default: goto bad;
    }
L_804BA00: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BA02: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA04: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BA06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2929(void)
{
    REGS();
    switch (pc) {
    case 0x804BA08u: goto L_804BA08;
    case 0x804BA0Au: goto L_804BA0A;
    case 0x804BA0Cu: goto L_804BA0C;
    default: goto bad;
    }
L_804BA08: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BA0A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA0C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BA0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2930(void)
{
    REGS();
    switch (pc) {
    case 0x804BA10u: goto L_804BA10;
    case 0x804BA12u: goto L_804BA12;
    case 0x804BA14u: goto L_804BA14;
    default: goto bad;
    }
L_804BA10: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BA12: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA14: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BA16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2931(void)
{
    REGS();
    switch (pc) {
    case 0x804BA18u: goto L_804BA18;
    case 0x804BA1Au: goto L_804BA1A;
    case 0x804BA1Cu: goto L_804BA1C;
    case 0x804BA1Eu: goto L_804BA1E;
    case 0x804BA20u: goto L_804BA20;
    case 0x804BA22u: goto L_804BA22;
    case 0x804BA24u: goto L_804BA24;
    case 0x804BA26u: goto L_804BA26;
    case 0x804BA28u: goto L_804BA28;
    case 0x804BA2Au: goto L_804BA2A;
    case 0x804BA2Cu: goto L_804BA2C;
    case 0x804BA2Eu: goto L_804BA2E;
    case 0x804BA30u: goto L_804BA30;
    case 0x804BA32u: goto L_804BA32;
    case 0x804BA34u: goto L_804BA34;
    case 0x804BA36u: goto L_804BA36;
    case 0x804BA38u: goto L_804BA38;
    case 0x804BA3Au: goto L_804BA3A;
    case 0x804BA3Cu: goto L_804BA3C;
    case 0x804BA3Eu: goto L_804BA3E;
    case 0x804BA40u: goto L_804BA40;
    case 0x804BA42u: goto L_804BA42;
    case 0x804BA44u: goto L_804BA44;
    case 0x804BA46u: goto L_804BA46;
    case 0x804BA48u: goto L_804BA48;
    case 0x804BA4Au: goto L_804BA4A;
    case 0x804BA4Cu: goto L_804BA4C;
    case 0x804BA4Eu: goto L_804BA4E;
    case 0x804BA50u: goto L_804BA50;
    case 0x804BA52u: goto L_804BA52;
    case 0x804BA54u: goto L_804BA54;
    case 0x804BA56u: goto L_804BA56;
    case 0x804BA58u: goto L_804BA58;
    case 0x804BA5Au: goto L_804BA5A;
    case 0x804BA5Cu: goto L_804BA5C;
    case 0x804BA5Eu: goto L_804BA5E;
    case 0x804BA60u: goto L_804BA60;
    default: goto bad;
    }
L_804BA18: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BA1A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804BA1E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804BA20: cyc -= 2; r14 = 0x807BA24u;
L_804BA22: cyc -= 2; { u32 t = r14 + 2692; r14 = 0x804BA25u; pc = t & ~1u; goto out; }
L_804BA24: cyc -= 2; CMP(r0, 0x0u);
L_804BA26: cyc -= 2; if (fz) goto L_804BA60;
L_804BA28: cyc -= 2; r4 = 0x4072u;
L_804BA2A: cyc -= 2; r1 = 0x14Du;
L_804BA2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804BA2E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804BA30: cyc -= 2; r14 = 0x7FFFA34u;
L_804BA32: cyc -= 2; { u32 t = r14 + 1906; r14 = 0x804BA35u; pc = t & ~1u; goto out; }
L_804BA34: cyc -= 2; r1 = 0x86u; NZ(r1);
L_804BA36: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804BA38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804BA3A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804BA3C: cyc -= 2; r14 = 0x7FFFA40u;
L_804BA3E: cyc -= 2; { u32 t = r14 + 1894; r14 = 0x804BA41u; pc = t & ~1u; goto out; }
L_804BA40: cyc -= 2; ADDS(r4, r4, 0x1Eu);
L_804BA42: cyc -= 2; r1 = 0xA6u; NZ(r1);
L_804BA44: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804BA46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804BA48: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804BA4A: cyc -= 2; r14 = 0x7FFFA4Eu;
L_804BA4C: cyc -= 2; { u32 t = r14 + 1880; r14 = 0x804BA4Fu; pc = t & ~1u; goto out; }
L_804BA4E: cyc -= 2; r1 = 0xC6u; NZ(r1);
L_804BA50: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804BA52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804BA54: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804BA56: cyc -= 2; r14 = 0x7FFFA5Au;
L_804BA58: cyc -= 2; { u32 t = r14 + 1868; r14 = 0x804BA5Bu; pc = t & ~1u; goto out; }
L_804BA5A: cyc -= 2; r0 = 0x80D7490u;
L_804BA5C: cyc -= 2; r14 = 0x804AA60u;
L_804BA5E: cyc -= 2; { u32 t = r14 + 152; r14 = 0x804BA61u; pc = t & ~1u; goto out; }
L_804BA60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BA62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2932(void)
{
    REGS();
    switch (pc) {
    case 0x804BA70u: goto L_804BA70;
    case 0x804BA72u: goto L_804BA72;
    case 0x804BA74u: goto L_804BA74;
    default: goto bad;
    }
L_804BA70: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BA72: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BA76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2933(void)
{
    REGS();
    switch (pc) {
    case 0x804BA78u: goto L_804BA78;
    case 0x804BA7Au: goto L_804BA7A;
    case 0x804BA7Cu: goto L_804BA7C;
    default: goto bad;
    }
L_804BA78: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BA7A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA7C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BA7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2934(void)
{
    REGS();
    switch (pc) {
    case 0x804BA80u: goto L_804BA80;
    case 0x804BA82u: goto L_804BA82;
    case 0x804BA84u: goto L_804BA84;
    default: goto bad;
    }
L_804BA80: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BA82: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA84: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BA86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2935(void)
{
    REGS();
    switch (pc) {
    case 0x804BA88u: goto L_804BA88;
    case 0x804BA8Au: goto L_804BA8A;
    case 0x804BA8Cu: goto L_804BA8C;
    default: goto bad;
    }
L_804BA88: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BA8A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA8C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BA8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2936(void)
{
    REGS();
    switch (pc) {
    case 0x804BA90u: goto L_804BA90;
    case 0x804BA92u: goto L_804BA92;
    case 0x804BA94u: goto L_804BA94;
    default: goto bad;
    }
L_804BA90: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BA92: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA94: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BA96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2937(void)
{
    REGS();
    switch (pc) {
    case 0x804BA98u: goto L_804BA98;
    case 0x804BA9Au: goto L_804BA9A;
    case 0x804BA9Cu: goto L_804BA9C;
    case 0x804BA9Eu: goto L_804BA9E;
    case 0x804BAA0u: goto L_804BAA0;
    case 0x804BAA2u: goto L_804BAA2;
    case 0x804BAA4u: goto L_804BAA4;
    case 0x804BAA6u: goto L_804BAA6;
    case 0x804BAA8u: goto L_804BAA8;
    case 0x804BAAAu: goto L_804BAAA;
    case 0x804BAACu: goto L_804BAAC;
    case 0x804BAAEu: goto L_804BAAE;
    default: goto bad;
    }
L_804BA98: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BA9A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BA9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804BA9E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804BAA0: cyc -= 2; r14 = 0x807BAA4u;
L_804BAA2: cyc -= 2; { u32 t = r14 + 2896; r14 = 0x804BAA5u; pc = t & ~1u; goto out; }
L_804BAA4: cyc -= 2; CMP(r0, 0x0u);
L_804BAA6: cyc -= 2; if (!fz) { pc = 0x804BAB4u; goto out; }
L_804BAA8: cyc -= 2; r0 = 0x80D79D8u;
L_804BAAA: cyc -= 2; r14 = 0x804AAAEu;
L_804BAAC: cyc -= 2; { u32 t = r14 + 74; r14 = 0x804BAAFu; pc = t & ~1u; goto out; }
L_804BAAE: cyc -= 2; { pc = 0x804BACCu; goto out; }
    pc = 0x804BAB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2938(void)
{
    REGS();
    switch (pc) {
    case 0x804BAB4u: goto L_804BAB4;
    case 0x804BAB6u: goto L_804BAB6;
    case 0x804BAB8u: goto L_804BAB8;
    case 0x804BABAu: goto L_804BABA;
    case 0x804BABCu: goto L_804BABC;
    case 0x804BABEu: goto L_804BABE;
    case 0x804BAC0u: goto L_804BAC0;
    case 0x804BAC2u: goto L_804BAC2;
    case 0x804BAC4u: goto L_804BAC4;
    case 0x804BAC6u: goto L_804BAC6;
    case 0x804BAC8u: goto L_804BAC8;
    case 0x804BACAu: goto L_804BACA;
    case 0x804BACCu: goto L_804BACC;
    default: goto bad;
    }
L_804BAB4: cyc -= 2; r14 = 0x805AAB8u;
L_804BAB6: cyc -= 2; { u32 t = r14 + 3120; r14 = 0x804BAB9u; pc = t & ~1u; goto out; }
L_804BAB8: cyc -= 2; r0 = 0x76u; NZ(r0);
L_804BABA: cyc -= 2; r1 = 0x82u; NZ(r1);
L_804BABC: cyc -= 2; r2 = 0x2u; NZ(r2);
L_804BABE: cyc -= 2; r14 = 0x807AAC2u;
L_804BAC0: cyc -= 2; { u32 t = r14 + 630; r14 = 0x804BAC3u; pc = t & ~1u; goto out; }
L_804BAC2: cyc -= 2; r0 = 0x76u; NZ(r0);
L_804BAC4: cyc -= 2; r1 = 0x8Cu; NZ(r1);
L_804BAC6: cyc -= 2; r2 = 0x2u; NZ(r2);
L_804BAC8: cyc -= 2; r14 = 0x807AACCu;
L_804BACA: cyc -= 2; { u32 t = r14 + 620; r14 = 0x804BACDu; pc = t & ~1u; goto out; }
L_804BACC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BACEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2939(void)
{
    REGS();
    switch (pc) {
    case 0x804BAD0u: goto L_804BAD0;
    case 0x804BAD2u: goto L_804BAD2;
    case 0x804BAD4u: goto L_804BAD4;
    default: goto bad;
    }
L_804BAD0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BAD2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BAD4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BAD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2940(void)
{
    REGS();
    switch (pc) {
    case 0x804BAD8u: goto L_804BAD8;
    case 0x804BADAu: goto L_804BADA;
    case 0x804BADCu: goto L_804BADC;
    default: goto bad;
    }
L_804BAD8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BADA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BADC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2941(void)
{
    REGS();
    switch (pc) {
    case 0x804BAE0u: goto L_804BAE0;
    case 0x804BAE2u: goto L_804BAE2;
    case 0x804BAE4u: goto L_804BAE4;
    default: goto bad;
    }
L_804BAE0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BAE2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BAE4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BAE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2942(void)
{
    REGS();
    switch (pc) {
    case 0x804BAE8u: goto L_804BAE8;
    case 0x804BAEAu: goto L_804BAEA;
    case 0x804BAECu: goto L_804BAEC;
    default: goto bad;
    }
L_804BAE8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BAEA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BAEC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BAEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2943(void)
{
    REGS();
    switch (pc) {
    case 0x804BAF0u: goto L_804BAF0;
    case 0x804BAF2u: goto L_804BAF2;
    case 0x804BAF4u: goto L_804BAF4;
    default: goto bad;
    }
L_804BAF0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BAF2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BAF4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BAF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2944(void)
{
    REGS();
    switch (pc) {
    case 0x804BAF8u: goto L_804BAF8;
    case 0x804BAFAu: goto L_804BAFA;
    case 0x804BAFCu: goto L_804BAFC;
    default: goto bad;
    }
L_804BAF8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BAFA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BAFC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BAFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2945(void)
{
    REGS();
    switch (pc) {
    case 0x804BB00u: goto L_804BB00;
    case 0x804BB02u: goto L_804BB02;
    case 0x804BB04u: goto L_804BB04;
    default: goto bad;
    }
L_804BB00: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BB02: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BB04: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BB06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2946(void)
{
    REGS();
    switch (pc) {
    case 0x804BB08u: goto L_804BB08;
    case 0x804BB0Au: goto L_804BB0A;
    case 0x804BB0Cu: goto L_804BB0C;
    default: goto bad;
    }
L_804BB08: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BB0A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BB0C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BB0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2947(void)
{
    REGS();
    switch (pc) {
    case 0x804BB10u: goto L_804BB10;
    case 0x804BB12u: goto L_804BB12;
    case 0x804BB14u: goto L_804BB14;
    default: goto bad;
    }
L_804BB10: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BB12: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BB14: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BB16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2948(void)
{
    REGS();
    switch (pc) {
    case 0x804BB18u: goto L_804BB18;
    case 0x804BB1Au: goto L_804BB1A;
    case 0x804BB1Cu: goto L_804BB1C;
    case 0x804BB1Eu: goto L_804BB1E;
    case 0x804BB20u: goto L_804BB20;
    case 0x804BB22u: goto L_804BB22;
    case 0x804BB24u: goto L_804BB24;
    case 0x804BB26u: goto L_804BB26;
    case 0x804BB28u: goto L_804BB28;
    case 0x804BB2Au: goto L_804BB2A;
    case 0x804BB2Cu: goto L_804BB2C;
    case 0x804BB2Eu: goto L_804BB2E;
    case 0x804BB30u: goto L_804BB30;
    case 0x804BB32u: goto L_804BB32;
    case 0x804BB34u: goto L_804BB34;
    case 0x804BB36u: goto L_804BB36;
    case 0x804BB38u: goto L_804BB38;
    case 0x804BB3Au: goto L_804BB3A;
    case 0x804BB3Cu: goto L_804BB3C;
    case 0x804BB3Eu: goto L_804BB3E;
    default: goto bad;
    }
L_804BB18: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BB1A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BB1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804BB1E: cyc -= 2; r0 = 0x68u; NZ(r0);
L_804BB20: cyc -= 2; r14 = 0x807BB24u;
L_804BB22: cyc -= 2; { u32 t = r14 + 2768; r14 = 0x804BB25u; pc = t & ~1u; goto out; }
L_804BB24: cyc -= 2; CMP(r0, 0x0u);
L_804BB26: cyc -= 2; if (!fz) goto L_804BB2E;
L_804BB28: cyc -= 2; r0 = 0x68u; NZ(r0);
L_804BB2A: cyc -= 2; r14 = 0x807BB2Eu;
L_804BB2C: cyc -= 2; { u32 t = r14 + 2986; r14 = 0x804BB2Fu; pc = t & ~1u; goto out; }
L_804BB2E: cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_804BB30: cyc -= 2; r14 = 0x801DB34u;
L_804BB32: cyc -= 2; { u32 t = r14 + 3320; r14 = 0x804BB35u; pc = t & ~1u; goto out; }
L_804BB34: cyc -= 2; CMP(r0, 0x0u);
L_804BB36: cyc -= 2; if (fz) { pc = 0x804BB44u; goto out; }
L_804BB38: cyc -= 2; r0 = 0x80D8280u;
L_804BB3A: cyc -= 2; r14 = 0x8049B3Eu;
L_804BB3C: cyc -= 2; { u32 t = r14 + 4026; r14 = 0x804BB3Fu; pc = t & ~1u; goto out; }
L_804BB3E: cyc -= 2; { pc = 0x804BBAAu; goto out; }
    pc = 0x804BB40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2949(void)
{
    REGS();
    switch (pc) {
    case 0x804BB44u: goto L_804BB44;
    case 0x804BB46u: goto L_804BB46;
    case 0x804BB48u: goto L_804BB48;
    case 0x804BB4Au: goto L_804BB4A;
    case 0x804BB4Cu: goto L_804BB4C;
    case 0x804BB4Eu: goto L_804BB4E;
    case 0x804BB50u: goto L_804BB50;
    case 0x804BB52u: goto L_804BB52;
    case 0x804BB54u: goto L_804BB54;
    default: goto bad;
    }
L_804BB44: cyc -= 2; r0 = 0x2Bu; NZ(r0);
L_804BB46: cyc -= 2; r14 = 0x801DB4Au;
L_804BB48: cyc -= 2; { u32 t = r14 + 3298; r14 = 0x804BB4Bu; pc = t & ~1u; goto out; }
L_804BB4A: cyc -= 2; CMP(r0, 0x0u);
L_804BB4C: cyc -= 2; if (fz) { pc = 0x804BB5Cu; goto out; }
L_804BB4E: cyc -= 2; r0 = 0x80D8220u;
L_804BB50: cyc -= 2; r14 = 0x8049B54u;
L_804BB52: cyc -= 2; { u32 t = r14 + 4004; r14 = 0x804BB55u; pc = t & ~1u; goto out; }
L_804BB54: cyc -= 2; { pc = 0x804BBAAu; goto out; }
    pc = 0x804BB56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2950(void)
{
    REGS();
    switch (pc) {
    case 0x804BB5Cu: goto L_804BB5C;
    case 0x804BB5Eu: goto L_804BB5E;
    case 0x804BB60u: goto L_804BB60;
    case 0x804BB62u: goto L_804BB62;
    case 0x804BB64u: goto L_804BB64;
    case 0x804BB66u: goto L_804BB66;
    case 0x804BB68u: goto L_804BB68;
    case 0x804BB6Au: goto L_804BB6A;
    case 0x804BB6Cu: goto L_804BB6C;
    default: goto bad;
    }
L_804BB5C: cyc -= 2; r0 = 0x26u; NZ(r0);
L_804BB5E: cyc -= 2; r14 = 0x801DB62u;
L_804BB60: cyc -= 2; { u32 t = r14 + 3274; r14 = 0x804BB63u; pc = t & ~1u; goto out; }
L_804BB62: cyc -= 2; CMP(r0, 0x0u);
L_804BB64: cyc -= 2; if (fz) { pc = 0x804BB74u; goto out; }
L_804BB66: cyc -= 2; r0 = 0x80D81D0u;
L_804BB68: cyc -= 2; r14 = 0x8049B6Cu;
L_804BB6A: cyc -= 2; { u32 t = r14 + 3980; r14 = 0x804BB6Du; pc = t & ~1u; goto out; }
L_804BB6C: cyc -= 2; { pc = 0x804BBAAu; goto out; }
    pc = 0x804BB6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2951(void)
{
    REGS();
    switch (pc) {
    case 0x804BB74u: goto L_804BB74;
    case 0x804BB76u: goto L_804BB76;
    case 0x804BB78u: goto L_804BB78;
    case 0x804BB7Au: goto L_804BB7A;
    case 0x804BB7Cu: goto L_804BB7C;
    case 0x804BB7Eu: goto L_804BB7E;
    case 0x804BB80u: goto L_804BB80;
    case 0x804BB82u: goto L_804BB82;
    case 0x804BB84u: goto L_804BB84;
    default: goto bad;
    }
L_804BB74: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_804BB76: cyc -= 2; r14 = 0x801DB7Au;
L_804BB78: cyc -= 2; { u32 t = r14 + 3250; r14 = 0x804BB7Bu; pc = t & ~1u; goto out; }
L_804BB7A: cyc -= 2; CMP(r0, 0x0u);
L_804BB7C: cyc -= 2; if (fz) { pc = 0x804BB8Cu; goto out; }
L_804BB7E: cyc -= 2; r0 = 0x80D8190u;
L_804BB80: cyc -= 2; r14 = 0x8049B84u;
L_804BB82: cyc -= 2; { u32 t = r14 + 3956; r14 = 0x804BB85u; pc = t & ~1u; goto out; }
L_804BB84: cyc -= 2; { pc = 0x804BBAAu; goto out; }
    pc = 0x804BB86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2952(void)
{
    REGS();
    switch (pc) {
    case 0x804BB8Cu: goto L_804BB8C;
    case 0x804BB8Eu: goto L_804BB8E;
    case 0x804BB90u: goto L_804BB90;
    case 0x804BB92u: goto L_804BB92;
    case 0x804BB94u: goto L_804BB94;
    case 0x804BB96u: goto L_804BB96;
    case 0x804BB98u: goto L_804BB98;
    case 0x804BB9Au: goto L_804BB9A;
    case 0x804BB9Cu: goto L_804BB9C;
    default: goto bad;
    }
L_804BB8C: cyc -= 2; r0 = 0x25u; NZ(r0);
L_804BB8E: cyc -= 2; r14 = 0x801DB92u;
L_804BB90: cyc -= 2; { u32 t = r14 + 3226; r14 = 0x804BB93u; pc = t & ~1u; goto out; }
L_804BB92: cyc -= 2; CMP(r0, 0x0u);
L_804BB94: cyc -= 2; if (fz) { pc = 0x804BBA4u; goto out; }
L_804BB96: cyc -= 2; r0 = 0x80D8160u;
L_804BB98: cyc -= 2; r14 = 0x8049B9Cu;
L_804BB9A: cyc -= 2; { u32 t = r14 + 3932; r14 = 0x804BB9Du; pc = t & ~1u; goto out; }
L_804BB9C: cyc -= 2; { pc = 0x804BBAAu; goto out; }
    pc = 0x804BB9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2953(void)
{
    REGS();
    switch (pc) {
    case 0x804BBA4u: goto L_804BBA4;
    case 0x804BBA6u: goto L_804BBA6;
    case 0x804BBA8u: goto L_804BBA8;
    case 0x804BBAAu: goto L_804BBAA;
    case 0x804BBACu: goto L_804BBAC;
    case 0x804BBAEu: goto L_804BBAE;
    case 0x804BBB0u: goto L_804BBB0;
    case 0x804BBB2u: goto L_804BBB2;
    case 0x804BBB4u: goto L_804BBB4;
    case 0x804BBB6u: goto L_804BBB6;
    case 0x804BBB8u: goto L_804BBB8;
    case 0x804BBBAu: goto L_804BBBA;
    case 0x804BBBCu: goto L_804BBBC;
    case 0x804BBBEu: goto L_804BBBE;
    case 0x804BBC0u: goto L_804BBC0;
    case 0x804BBC2u: goto L_804BBC2;
    case 0x804BBC4u: goto L_804BBC4;
    case 0x804BBC6u: goto L_804BBC6;
    case 0x804BBC8u: goto L_804BBC8;
    case 0x804BBCAu: goto L_804BBCA;
    case 0x804BBCCu: goto L_804BBCC;
    case 0x804BBCEu: goto L_804BBCE;
    case 0x804BBD0u: goto L_804BBD0;
    case 0x804BBD2u: goto L_804BBD2;
    case 0x804BBD4u: goto L_804BBD4;
    case 0x804BBD6u: goto L_804BBD6;
    case 0x804BBD8u: goto L_804BBD8;
    case 0x804BBDAu: goto L_804BBDA;
    case 0x804BBDCu: goto L_804BBDC;
    case 0x804BBDEu: goto L_804BBDE;
    case 0x804BBE0u: goto L_804BBE0;
    case 0x804BBE2u: goto L_804BBE2;
    case 0x804BBE4u: goto L_804BBE4;
    case 0x804BBE6u: goto L_804BBE6;
    default: goto bad;
    }
L_804BBA4: cyc -= 2; r0 = 0x80D8140u;
L_804BBA6: cyc -= 2; r14 = 0x8049BAAu;
L_804BBA8: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x804BBABu; pc = t & ~1u; goto out; }
L_804BBAA: cyc -= 2; r0 = 0x25u; NZ(r0);
L_804BBAC: cyc -= 2; r14 = 0x801DBB0u;
L_804BBAE: cyc -= 2; { u32 t = r14 + 3196; r14 = 0x804BBB1u; pc = t & ~1u; goto out; }
L_804BBB0: cyc -= 2; CMP(r0, 0x0u);
L_804BBB2: cyc -= 2; if (fz) goto L_804BBBE;
L_804BBB4: cyc -= 2; r0 = 0x80D8318u;
L_804BBB6: cyc -= 2; r1 = 0x7C5u;
L_804BBB8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804BBBA: cyc -= 2; r14 = 0x807ABBEu;
L_804BBBC: cyc -= 2; { u32 t = r14 + 2510; r14 = 0x804BBBFu; pc = t & ~1u; goto out; }
L_804BBBE: cyc -= 2; r0 = 0x26u; NZ(r0);
L_804BBC0: cyc -= 2; r14 = 0x801DBC4u;
L_804BBC2: cyc -= 2; { u32 t = r14 + 3176; r14 = 0x804BBC5u; pc = t & ~1u; goto out; }
L_804BBC4: cyc -= 2; CMP(r0, 0x0u);
L_804BBC6: cyc -= 2; if (fz) goto L_804BBD2;
L_804BBC8: cyc -= 2; r0 = 0x80D8356u;
L_804BBCA: cyc -= 2; r1 = 0x503u;
L_804BBCC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804BBCE: cyc -= 2; r14 = 0x807ABD2u;
L_804BBD0: cyc -= 2; { u32 t = r14 + 2490; r14 = 0x804BBD3u; pc = t & ~1u; goto out; }
L_804BBD2: cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_804BBD4: cyc -= 2; r14 = 0x801DBD8u;
L_804BBD6: cyc -= 2; { u32 t = r14 + 3156; r14 = 0x804BBD9u; pc = t & ~1u; goto out; }
L_804BBD8: cyc -= 2; CMP(r0, 0x0u);
L_804BBDA: cyc -= 2; if (fz) goto L_804BBE6;
L_804BBDC: cyc -= 2; r0 = 0x80D83C4u;
L_804BBDE: cyc -= 2; r1 = 0x281u;
L_804BBE0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804BBE2: cyc -= 2; r14 = 0x807ABE6u;
L_804BBE4: cyc -= 2; { u32 t = r14 + 2470; r14 = 0x804BBE7u; pc = t & ~1u; goto out; }
L_804BBE6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BBE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2954(void)
{
    REGS();
    switch (pc) {
    case 0x804BC04u: goto L_804BC04;
    case 0x804BC06u: goto L_804BC06;
    case 0x804BC08u: goto L_804BC08;
    case 0x804BC0Au: goto L_804BC0A;
    case 0x804BC0Cu: goto L_804BC0C;
    case 0x804BC0Eu: goto L_804BC0E;
    case 0x804BC10u: goto L_804BC10;
    case 0x804BC12u: goto L_804BC12;
    case 0x804BC14u: goto L_804BC14;
    case 0x804BC16u: goto L_804BC16;
    case 0x804BC18u: goto L_804BC18;
    case 0x804BC1Au: goto L_804BC1A;
    case 0x804BC1Cu: goto L_804BC1C;
    case 0x804BC1Eu: goto L_804BC1E;
    case 0x804BC20u: goto L_804BC20;
    case 0x804BC22u: goto L_804BC22;
    case 0x804BC24u: goto L_804BC24;
    case 0x804BC26u: goto L_804BC26;
    case 0x804BC28u: goto L_804BC28;
    case 0x804BC2Au: goto L_804BC2A;
    case 0x804BC2Cu: goto L_804BC2C;
    case 0x804BC2Eu: goto L_804BC2E;
    case 0x804BC30u: goto L_804BC30;
    case 0x804BC32u: goto L_804BC32;
    case 0x804BC34u: goto L_804BC34;
    case 0x804BC36u: goto L_804BC36;
    case 0x804BC38u: goto L_804BC38;
    case 0x804BC3Au: goto L_804BC3A;
    case 0x804BC3Cu: goto L_804BC3C;
    case 0x804BC3Eu: goto L_804BC3E;
    case 0x804BC40u: goto L_804BC40;
    case 0x804BC42u: goto L_804BC42;
    case 0x804BC44u: goto L_804BC44;
    case 0x804BC46u: goto L_804BC46;
    case 0x804BC48u: goto L_804BC48;
    case 0x804BC4Au: goto L_804BC4A;
    case 0x804BC4Cu: goto L_804BC4C;
    case 0x804BC4Eu: goto L_804BC4E;
    case 0x804BC50u: goto L_804BC50;
    case 0x804BC52u: goto L_804BC52;
    case 0x804BC54u: goto L_804BC54;
    case 0x804BC56u: goto L_804BC56;
    case 0x804BC58u: goto L_804BC58;
    case 0x804BC5Au: goto L_804BC5A;
    case 0x804BC5Cu: goto L_804BC5C;
    case 0x804BC5Eu: goto L_804BC5E;
    case 0x804BC60u: goto L_804BC60;
    case 0x804BC62u: goto L_804BC62;
    case 0x804BC64u: goto L_804BC64;
    case 0x804BC66u: goto L_804BC66;
    case 0x804BC68u: goto L_804BC68;
    case 0x804BC6Au: goto L_804BC6A;
    case 0x804BC6Cu: goto L_804BC6C;
    case 0x804BC6Eu: goto L_804BC6E;
    case 0x804BC70u: goto L_804BC70;
    case 0x804BC72u: goto L_804BC72;
    case 0x804BC74u: goto L_804BC74;
    case 0x804BC76u: goto L_804BC76;
    case 0x804BC78u: goto L_804BC78;
    case 0x804BC7Au: goto L_804BC7A;
    case 0x804BC7Cu: goto L_804BC7C;
    case 0x804BC7Eu: goto L_804BC7E;
    case 0x804BC80u: goto L_804BC80;
    case 0x804BC82u: goto L_804BC82;
    case 0x804BC84u: goto L_804BC84;
    case 0x804BC86u: goto L_804BC86;
    case 0x804BC88u: goto L_804BC88;
    case 0x804BC8Au: goto L_804BC8A;
    case 0x804BC8Cu: goto L_804BC8C;
    case 0x804BC8Eu: goto L_804BC8E;
    case 0x804BC90u: goto L_804BC90;
    case 0x804BC92u: goto L_804BC92;
    case 0x804BC94u: goto L_804BC94;
    case 0x804BC96u: goto L_804BC96;
    case 0x804BC98u: goto L_804BC98;
    case 0x804BC9Au: goto L_804BC9A;
    case 0x804BC9Cu: goto L_804BC9C;
    case 0x804BC9Eu: goto L_804BC9E;
    case 0x804BCA0u: goto L_804BCA0;
    case 0x804BCA2u: goto L_804BCA2;
    case 0x804BCA4u: goto L_804BCA4;
    case 0x804BCA6u: goto L_804BCA6;
    case 0x804BCA8u: goto L_804BCA8;
    case 0x804BCAAu: goto L_804BCAA;
    case 0x804BCACu: goto L_804BCAC;
    case 0x804BCAEu: goto L_804BCAE;
    case 0x804BCB0u: goto L_804BCB0;
    case 0x804BCB2u: goto L_804BCB2;
    case 0x804BCB4u: goto L_804BCB4;
    case 0x804BCB6u: goto L_804BCB6;
    case 0x804BCB8u: goto L_804BCB8;
    case 0x804BCBAu: goto L_804BCBA;
    case 0x804BCBCu: goto L_804BCBC;
    case 0x804BCBEu: goto L_804BCBE;
    case 0x804BCC0u: goto L_804BCC0;
    case 0x804BCC2u: goto L_804BCC2;
    case 0x804BCC4u: goto L_804BCC4;
    case 0x804BCC6u: goto L_804BCC6;
    case 0x804BCC8u: goto L_804BCC8;
    case 0x804BCCAu: goto L_804BCCA;
    default: goto bad;
    }
L_804BC04: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804BC06: cyc -= 2; r7 = r10;
L_804BC08: cyc -= 2; r6 = r9;
L_804BC0A: cyc -= 2; r5 = r8_;
L_804BC0C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_804BC0E: cyc -= 2; r0 = ldr32(r1 + 4);
L_804BC10: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_804BC12: cyc -= 2; r1 = 0x80D85ACu;
L_804BC14: cyc -= 2; ADDS(r4, r0, r1);
L_804BC16: cyc -= 2; r0 = ldr32(r4 + 0);
L_804BC18: cyc -= 2; r1 = ldr16(r4 + 4);
L_804BC1A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_804BC1C: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_804BC1E: cyc -= 2; r1 &= r3; NZ(r1);
L_804BC20: cyc -= 2; r2 = ldr16(r4 + 6);
L_804BC22: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_804BC24: cyc -= 2; r2 &= r3; NZ(r2);
L_804BC26: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_804BC28: cyc -= 2; r1 |= r2; NZ(r1);
L_804BC2A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804BC2C: cyc -= 2; r14 = 0x807AC30u;
L_804BC2E: cyc -= 2; { u32 t = r14 + 2396; r14 = 0x804BC31u; pc = t & ~1u; goto out; }
L_804BC30: cyc -= 2; r0 = ldr16(r4 + 8);
L_804BC32: cyc -= 2; r8_ = r0;
L_804BC34: cyc -= 2; r5 = 0x0u; NZ(r5);
L_804BC36: cyc -= 2; CMP(r5, r8_);
L_804BC38: cyc -= 2; if (fc) goto L_804BCB4;
L_804BC3A: cyc -= 2; r7 = 0x3000BF0u;
L_804BC3C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804BC3E: cyc -= 2; r10 = r1;
L_804BC40: cyc -= 2; r6 = 0x0u; NZ(r6);
L_804BC42: cyc -= 2; r3 = 0x1u; NZ(r3);
L_804BC44: cyc -= 2; r9 = r3;
L_804BC46: cyc -= 2; r0 = 0xFu; NZ(r0);
L_804BC48: cyc -= 2; r1 = 0xFu; NZ(r1);
L_804BC4A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804BC4C: cyc -= 2; r14 = 0x80A1C50u;
L_804BC4E: cyc -= 2; { u32 t = r14 + 1324; r14 = 0x804BC51u; pc = t & ~1u; goto out; }
L_804BC50: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804BC52: cyc -= 2; CMP(r2, 0x0u);
L_804BC54: cyc -= 2; if (fz) goto L_804BC72;
L_804BC56: cyc -= 2; r0 = ldr16(r7 + 6);
L_804BC58: cyc -= 2; r1 = ldr16(r4 + 4);
L_804BC5A: cyc -= 2; ADDS(r0, r0, r1);
L_804BC5C: cyc -= 2; ADDS(r0, r0, r6);
L_804BC5E: cyc -= 2; w16(r2 + 46, r0);
L_804BC60: cyc -= 2; r1 = ldr16(r7 + 8);
L_804BC62: cyc -= 2; r3 = ldr16(r4 + 6);
L_804BC64: cyc -= 2; ADDS(r1, r1, r3);
L_804BC66: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804BC68: cyc -= 2; r3 = r9;
L_804BC6A: cyc -= 2; r0 &= r3; NZ(r0);
L_804BC6C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_804BC6E: cyc -= 2; ADDS(r1, r1, r0);
L_804BC70: cyc -= 2; w16(r2 + 50, r1);
L_804BC72: cyc -= 2; r0 = 0xFu; NZ(r0);
L_804BC74: cyc -= 2; r1 = 0x54u; NZ(r1);
L_804BC76: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804BC78: cyc -= 2; r14 = 0x80A1C7Cu;
L_804BC7A: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x804BC7Du; pc = t & ~1u; goto out; }
L_804BC7C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804BC7E: cyc -= 2; CMP(r2, 0x0u);
L_804BC80: cyc -= 2; if (fz) goto L_804BCAC;
L_804BC82: cyc -= 2; r0 = ldr16(r7 + 6);
L_804BC84: cyc -= 2; r1 = ldr16(r4 + 4);
L_804BC86: cyc -= 2; ADDS(r0, r0, r1);
L_804BC88: cyc -= 2; ADDS(r0, r0, r6);
L_804BC8A: cyc -= 2; w16(r2 + 46, r0);
L_804BC8C: cyc -= 2; r1 = ldr16(r7 + 8);
L_804BC8E: cyc -= 2; r3 = ldr16(r4 + 6);
L_804BC90: cyc -= 2; ADDS(r1, r1, r3);
L_804BC92: cyc -= 2; r0 = 0xFFF4u;
L_804BC94: cyc -= 2; ADDS(r1, r1, r0);
L_804BC96: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804BC98: cyc -= 2; r3 = r9;
L_804BC9A: cyc -= 2; r0 &= r3; NZ(r0);
L_804BC9C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_804BC9E: cyc -= 2; ADDS(r1, r1, r0);
L_804BCA0: cyc -= 2; w16(r2 + 50, r1);
L_804BCA2: cyc -= 2; r0 = r10;
L_804BCA4: cyc -= 2; w8(r2 + 21, r0);
L_804BCA6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804BCA8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804BCAA: cyc -= 2; w16(r2 + 36, r0);
L_804BCAC: cyc -= 2; ADDS(r6, r6, 0x10u);
L_804BCAE: cyc -= 2; ADDS(r5, r5, 0x1u);
L_804BCB0: cyc -= 2; CMP(r5, r8_);
L_804BCB2: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x804BC46u; goto out; } goto L_804BC46; }
L_804BCB4: cyc -= 2; r0 = ldr16(r4 + 10);
L_804BCB6: cyc -= 2; r1 = ldr16(r4 + 12);
L_804BCB8: cyc -= 2; r14 = 0x807FCBCu;
L_804BCBA: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x804BCBDu; pc = t & ~1u; goto out; }
L_804BCBC: cyc -= 2; r0 = ldr16(r4 + 14);
L_804BCBE: cyc -= 2; r14 = 0x80A1CC2u;
L_804BCC0: cyc -= 2; { u32 t = r14 + 3518; r14 = 0x804BCC3u; pc = t & ~1u; goto out; }
L_804BCC2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_804BCC4: cyc -= 2; r8_ = r3;
L_804BCC6: cyc -= 2; r9 = r4;
L_804BCC8: cyc -= 2; r10 = r5;
L_804BCCA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BCCCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2955(void)
{
    REGS();
    switch (pc) {
    case 0x804BCD8u: goto L_804BCD8;
    case 0x804BCDAu: goto L_804BCDA;
    case 0x804BCDCu: goto L_804BCDC;
    default: goto bad;
    }
L_804BCD8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BCDA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BCDC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BCDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2956(void)
{
    REGS();
    switch (pc) {
    case 0x804BCE0u: goto L_804BCE0;
    case 0x804BCE2u: goto L_804BCE2;
    case 0x804BCE4u: goto L_804BCE4;
    case 0x804BCE6u: goto L_804BCE6;
    case 0x804BCE8u: goto L_804BCE8;
    case 0x804BCEAu: goto L_804BCEA;
    case 0x804BCECu: goto L_804BCEC;
    case 0x804BCEEu: goto L_804BCEE;
    case 0x804BCF0u: goto L_804BCF0;
    case 0x804BCF2u: goto L_804BCF2;
    case 0x804BCF4u: goto L_804BCF4;
    case 0x804BCF6u: goto L_804BCF6;
    case 0x804BCF8u: goto L_804BCF8;
    case 0x804BCFAu: goto L_804BCFA;
    case 0x804BCFCu: goto L_804BCFC;
    case 0x804BCFEu: goto L_804BCFE;
    case 0x804BD00u: goto L_804BD00;
    case 0x804BD02u: goto L_804BD02;
    case 0x804BD04u: goto L_804BD04;
    case 0x804BD06u: goto L_804BD06;
    default: goto bad;
    }
L_804BCE0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BCE2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BCE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804BCE6: cyc -= 2; r0 = 0x20u; NZ(r0);
L_804BCE8: cyc -= 2; r14 = 0x807BCECu;
L_804BCEA: cyc -= 2; { u32 t = r14 + 2408; r14 = 0x804BCEDu; pc = t & ~1u; goto out; }
L_804BCEC: cyc -= 2; CMP(r0, 0x0u);
L_804BCEE: cyc -= 2; if (!fz) { pc = 0x804BD10u; goto out; }
L_804BCF0: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_804BCF2: cyc -= 2; r14 = 0x807BCF6u;
L_804BCF4: cyc -= 2; { u32 t = r14 + 1970; r14 = 0x804BCF7u; pc = t & ~1u; goto out; }
L_804BCF6: cyc -= 2; CMP(r0, 0x1u);
L_804BCF8: cyc -= 2; if (!fz) { pc = 0x804BD20u; goto out; }
L_804BCFA: cyc -= 2; r0 = 0x80D8824u;
L_804BCFC: cyc -= 2; r14 = 0x8049D00u;
L_804BCFE: cyc -= 2; { u32 t = r14 + 3576; r14 = 0x804BD01u; pc = t & ~1u; goto out; }
L_804BD00: cyc -= 2; r0 = 0x80D8864u;
L_804BD02: cyc -= 2; r14 = 0x8049D06u;
L_804BD04: cyc -= 2; { u32 t = r14 + 3570; r14 = 0x804BD07u; pc = t & ~1u; goto out; }
L_804BD06: cyc -= 2; { pc = 0x804BD20u; goto out; }
    pc = 0x804BD08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2957(void)
{
    REGS();
    switch (pc) {
    case 0x804BD10u: goto L_804BD10;
    case 0x804BD12u: goto L_804BD12;
    case 0x804BD14u: goto L_804BD14;
    case 0x804BD16u: goto L_804BD16;
    case 0x804BD18u: goto L_804BD18;
    case 0x804BD1Au: goto L_804BD1A;
    case 0x804BD1Cu: goto L_804BD1C;
    case 0x804BD1Eu: goto L_804BD1E;
    case 0x804BD20u: goto L_804BD20;
    case 0x804BD22u: goto L_804BD22;
    case 0x804BD24u: goto L_804BD24;
    case 0x804BD26u: goto L_804BD26;
    case 0x804BD28u: goto L_804BD28;
    case 0x804BD2Au: goto L_804BD2A;
    case 0x804BD2Cu: goto L_804BD2C;
    case 0x804BD2Eu: goto L_804BD2E;
    case 0x804BD30u: goto L_804BD30;
    case 0x804BD32u: goto L_804BD32;
    case 0x804BD34u: goto L_804BD34;
    case 0x804BD36u: goto L_804BD36;
    case 0x804BD38u: goto L_804BD38;
    case 0x804BD3Au: goto L_804BD3A;
    case 0x804BD3Cu: goto L_804BD3C;
    case 0x804BD3Eu: goto L_804BD3E;
    case 0x804BD40u: goto L_804BD40;
    case 0x804BD42u: goto L_804BD42;
    case 0x804BD44u: goto L_804BD44;
    case 0x804BD46u: goto L_804BD46;
    case 0x804BD48u: goto L_804BD48;
    case 0x804BD4Au: goto L_804BD4A;
    case 0x804BD4Cu: goto L_804BD4C;
    case 0x804BD4Eu: goto L_804BD4E;
    case 0x804BD50u: goto L_804BD50;
    case 0x804BD52u: goto L_804BD52;
    case 0x804BD54u: goto L_804BD54;
    case 0x804BD56u: goto L_804BD56;
    case 0x804BD58u: goto L_804BD58;
    case 0x804BD5Au: goto L_804BD5A;
    case 0x804BD5Cu: goto L_804BD5C;
    case 0x804BD5Eu: goto L_804BD5E;
    case 0x804BD60u: goto L_804BD60;
    case 0x804BD62u: goto L_804BD62;
    case 0x804BD64u: goto L_804BD64;
    case 0x804BD66u: goto L_804BD66;
    case 0x804BD68u: goto L_804BD68;
    case 0x804BD6Au: goto L_804BD6A;
    case 0x804BD6Cu: goto L_804BD6C;
    case 0x804BD6Eu: goto L_804BD6E;
    case 0x804BD70u: goto L_804BD70;
    case 0x804BD72u: goto L_804BD72;
    case 0x804BD74u: goto L_804BD74;
    case 0x804BD76u: goto L_804BD76;
    case 0x804BD78u: goto L_804BD78;
    case 0x804BD7Au: goto L_804BD7A;
    case 0x804BD7Cu: goto L_804BD7C;
    case 0x804BD7Eu: goto L_804BD7E;
    case 0x804BD80u: goto L_804BD80;
    case 0x804BD82u: goto L_804BD82;
    case 0x804BD84u: goto L_804BD84;
    case 0x804BD86u: goto L_804BD86;
    case 0x804BD88u: goto L_804BD88;
    case 0x804BD8Au: goto L_804BD8A;
    case 0x804BD8Cu: goto L_804BD8C;
    case 0x804BD8Eu: goto L_804BD8E;
    case 0x804BD90u: goto L_804BD90;
    case 0x804BD92u: goto L_804BD92;
    case 0x804BD94u: goto L_804BD94;
    case 0x804BD96u: goto L_804BD96;
    case 0x804BD98u: goto L_804BD98;
    case 0x804BD9Au: goto L_804BD9A;
    default: goto bad;
    }
L_804BD10: cyc -= 2; r0 = 0x21u; NZ(r0);
L_804BD12: cyc -= 2; r14 = 0x807BD16u;
L_804BD14: cyc -= 2; { u32 t = r14 + 2366; r14 = 0x804BD17u; pc = t & ~1u; goto out; }
L_804BD16: cyc -= 2; CMP(r0, 0x0u);
L_804BD18: cyc -= 2; if (!fz) goto L_804BD20;
L_804BD1A: cyc -= 2; r0 = 0x80D8864u;
L_804BD1C: cyc -= 2; r14 = 0x8049D20u;
L_804BD1E: cyc -= 2; { u32 t = r14 + 3544; r14 = 0x804BD21u; pc = t & ~1u; goto out; }
L_804BD20: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_804BD22: cyc -= 2; r14 = 0x807BD26u;
L_804BD24: cyc -= 2; { u32 t = r14 + 1922; r14 = 0x804BD27u; pc = t & ~1u; goto out; }
L_804BD26: cyc -= 2; CMP(r0, 0x2u);
L_804BD28: cyc -= 2; if (fz) goto L_804BD5C;
L_804BD2A: cyc -= 2; r0 = 0x80D87F4u;
L_804BD2C: cyc -= 2; r14 = 0x8049D30u;
L_804BD2E: cyc -= 2; { u32 t = r14 + 3528; r14 = 0x804BD31u; pc = t & ~1u; goto out; }
L_804BD30: cyc -= 2; r0 = 0xBDu; NZ(r0);
L_804BD32: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804BD34: cyc -= 2; r1 = 0x58Eu;
L_804BD36: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804BD38: cyc -= 2; r14 = 0x8079D3Cu;
L_804BD3A: cyc -= 2; { u32 t = r14 + 4092; r14 = 0x804BD3Du; pc = t & ~1u; goto out; }
L_804BD3C: cyc -= 2; r0 = 0x17Bu;
L_804BD3E: cyc -= 2; r1 = 0x58Fu;
L_804BD40: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804BD42: cyc -= 2; r14 = 0x8079D46u;
L_804BD44: cyc -= 2; { u32 t = r14 + 4082; r14 = 0x804BD47u; pc = t & ~1u; goto out; }
L_804BD46: cyc -= 2; r0 = 0xBEu; NZ(r0);
L_804BD48: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804BD4A: cyc -= 2; r1 = 0x5CEu;
L_804BD4C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804BD4E: cyc -= 2; r14 = 0x8079D52u;
L_804BD50: cyc -= 2; { u32 t = r14 + 4070; r14 = 0x804BD53u; pc = t & ~1u; goto out; }
L_804BD52: cyc -= 2; r0 = 0x17Du;
L_804BD54: cyc -= 2; r1 = 0x5CFu;
L_804BD56: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804BD58: cyc -= 2; r14 = 0x8079D5Cu;
L_804BD5A: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x804BD5Du; pc = t & ~1u; goto out; }
L_804BD5C: cyc -= 2; r14 = 0x8053D60u;
L_804BD5E: cyc -= 2; { u32 t = r14 + 936; r14 = 0x804BD61u; pc = t & ~1u; goto out; }
L_804BD60: cyc -= 2; r14 = 0x8058D64u;
L_804BD62: cyc -= 2; { u32 t = r14 + 76; r14 = 0x804BD65u; pc = t & ~1u; goto out; }
L_804BD64: cyc -= 2; r4 = 0x4072u;
L_804BD66: cyc -= 2; r1 = 0xA47u;
L_804BD68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804BD6A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804BD6C: cyc -= 2; r14 = 0x7FFFD70u;
L_804BD6E: cyc -= 2; { u32 t = r14 + 1078; r14 = 0x804BD71u; pc = t & ~1u; goto out; }
L_804BD70: cyc -= 2; r1 = 0xC47u;
L_804BD72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804BD74: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804BD76: cyc -= 2; r14 = 0x7FFFD7Au;
L_804BD78: cyc -= 2; { u32 t = r14 + 1068; r14 = 0x804BD7Bu; pc = t & ~1u; goto out; }
L_804BD7A: cyc -= 2; r0 = 0x62u; NZ(r0);
L_804BD7C: cyc -= 2; r14 = 0x807BD80u;
L_804BD7E: cyc -= 2; { u32 t = r14 + 2260; r14 = 0x804BD81u; pc = t & ~1u; goto out; }
L_804BD80: cyc -= 2; CMP(r0, 0x0u);
L_804BD82: cyc -= 2; if (fz) goto L_804BD94;
L_804BD84: cyc -= 2; r0 = 0x30010A0u;
L_804BD86: cyc -= 2; r1 = ldr32(r0 + 16);
L_804BD88: cyc -= 2; r0 = 0x2780078u;
L_804BD8A: cyc -= 2; CMP(r1, r0);
L_804BD8C: cyc -= 2; if (!fz) goto L_804BD94;
L_804BD8E: cyc -= 2; r0 = 0x72u; NZ(r0);
L_804BD90: cyc -= 2; r14 = 0x80A1D94u;
L_804BD92: cyc -= 2; { u32 t = r14 + 3308; r14 = 0x804BD95u; pc = t & ~1u; goto out; }
L_804BD94: cyc -= 2; r0 = 0x62u; NZ(r0);
L_804BD96: cyc -= 2; r14 = 0x807BD9Au;
L_804BD98: cyc -= 2; { u32 t = r14 + 2570; r14 = 0x804BD9Bu; pc = t & ~1u; goto out; }
L_804BD9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BD9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2958(void)
{
    REGS();
    switch (pc) {
    case 0x804BDD0u: goto L_804BDD0;
    case 0x804BDD2u: goto L_804BDD2;
    case 0x804BDD4u: goto L_804BDD4;
    case 0x804BDD6u: goto L_804BDD6;
    case 0x804BDD8u: goto L_804BDD8;
    case 0x804BDDAu: goto L_804BDDA;
    case 0x804BDDCu: goto L_804BDDC;
    case 0x804BDDEu: goto L_804BDDE;
    case 0x804BDE0u: goto L_804BDE0;
    case 0x804BDE2u: goto L_804BDE2;
    case 0x804BDE4u: goto L_804BDE4;
    case 0x804BDE6u: goto L_804BDE6;
    case 0x804BDE8u: goto L_804BDE8;
    case 0x804BDEAu: goto L_804BDEA;
    case 0x804BDECu: goto L_804BDEC;
    default: goto bad;
    }
L_804BDD0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BDD2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BDD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804BDD6: cyc -= 2; r2 = 0x2033A90u;
L_804BDD8: cyc -= 2; r1 = rd8(r2 + 0);
L_804BDDA: cyc -= 2; r0 = 0x40u; NZ(r0);
L_804BDDC: cyc -= 2; r0 |= r1; NZ(r0);
L_804BDDE: cyc -= 2; w8(r2 + 0, r0);
L_804BDE0: cyc -= 2; r0 = rd8(r2 + 13);
L_804BDE2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804BDE4: cyc -= 2; r0 |= r1; NZ(r0);
L_804BDE6: cyc -= 2; w8(r2 + 13, r0);
L_804BDE8: cyc -= 2; r14 = 0x804BDECu;
L_804BDEA: cyc -= 2; { u32 t = r14 + 8; r14 = 0x804BDEDu; pc = t & ~1u; goto out; }
L_804BDEC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BDEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2959(void)
{
    REGS();
    switch (pc) {
    case 0x804BDF4u: goto L_804BDF4;
    case 0x804BDF6u: goto L_804BDF6;
    case 0x804BDF8u: goto L_804BDF8;
    case 0x804BDFAu: goto L_804BDFA;
    case 0x804BDFCu: goto L_804BDFC;
    case 0x804BDFEu: goto L_804BDFE;
    case 0x804BE00u: goto L_804BE00;
    case 0x804BE02u: goto L_804BE02;
    case 0x804BE04u: goto L_804BE04;
    case 0x804BE06u: goto L_804BE06;
    case 0x804BE08u: goto L_804BE08;
    case 0x804BE0Au: goto L_804BE0A;
    case 0x804BE0Cu: goto L_804BE0C;
    case 0x804BE0Eu: goto L_804BE0E;
    case 0x804BE10u: goto L_804BE10;
    case 0x804BE12u: goto L_804BE12;
    case 0x804BE14u: goto L_804BE14;
    case 0x804BE16u: goto L_804BE16;
    case 0x804BE18u: goto L_804BE18;
    case 0x804BE1Au: goto L_804BE1A;
    case 0x804BE1Cu: goto L_804BE1C;
    case 0x804BE1Eu: goto L_804BE1E;
    case 0x804BE20u: goto L_804BE20;
    case 0x804BE22u: goto L_804BE22;
    case 0x804BE24u: goto L_804BE24;
    case 0x804BE26u: goto L_804BE26;
    default: goto bad;
    }
L_804BDF4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804BDF6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804BDF8: cyc -= 2; r14 = 0x80ADDFCu;
L_804BDFA: cyc -= 2; { u32 t = r14 + 2484; r14 = 0x804BDFDu; pc = t & ~1u; goto out; }
L_804BDFC: cyc -= 2; r0 = 0x2034350u;
L_804BDFE: cyc -= 2; r0 = rd8(r0 + 0);
L_804BE00: cyc -= 2; CMP(r0, 0x0u);
L_804BE02: cyc -= 2; if (!fz) goto L_804BE06;
L_804BE04: cyc -= 2; { pc = 0x804BF18u; goto out; }
L_804BE06: cyc -= 2; r1 = 0x2033A90u;
L_804BE08: cyc -= 2; r3 = rd8(r1 + 13);
L_804BE0A: cyc -= 2; r0 = 0xEu; NZ(r0);
L_804BE0C: cyc -= 2; r0 &= r3; NZ(r0);
L_804BE0E: cyc -= 2; ADDS(r5, r1, 0x0u);
L_804BE10: cyc -= 2; CMP(r0, 0x0u);
L_804BE12: cyc -= 2; if (!fz) { pc = 0x804BE30u; goto out; }
L_804BE14: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_804BE16: cyc -= 2; r0 &= r3; NZ(r0);
L_804BE18: cyc -= 2; CMP(r0, 0x0u);
L_804BE1A: cyc -= 2; if (!fz) { pc = 0x804BE68u; goto out; }
L_804BE1C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_804BE1E: cyc -= 2; SUBS(r0, 0u, r0);
L_804BE20: cyc -= 2; r0 &= r3; NZ(r0);
L_804BE22: cyc -= 2; r1 = 0x2u; NZ(r1);
L_804BE24: cyc -= 2; r0 |= r1; NZ(r0);
L_804BE26: cyc -= 2; { pc = 0x804BE66u; goto out; }
    pc = 0x804BE28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2960(void)
{
    REGS();
    switch (pc) {
    case 0x804BE30u: goto L_804BE30;
    case 0x804BE32u: goto L_804BE32;
    case 0x804BE34u: goto L_804BE34;
    case 0x804BE36u: goto L_804BE36;
    case 0x804BE38u: goto L_804BE38;
    case 0x804BE3Au: goto L_804BE3A;
    case 0x804BE3Cu: goto L_804BE3C;
    case 0x804BE3Eu: goto L_804BE3E;
    case 0x804BE40u: goto L_804BE40;
    case 0x804BE42u: goto L_804BE42;
    case 0x804BE44u: goto L_804BE44;
    case 0x804BE46u: goto L_804BE46;
    case 0x804BE48u: goto L_804BE48;
    case 0x804BE4Au: goto L_804BE4A;
    case 0x804BE4Cu: goto L_804BE4C;
    case 0x804BE4Eu: goto L_804BE4E;
    case 0x804BE50u: goto L_804BE50;
    case 0x804BE52u: goto L_804BE52;
    case 0x804BE54u: goto L_804BE54;
    case 0x804BE56u: goto L_804BE56;
    default: goto bad;
    }
L_804BE30: cyc -= 2; r2 = 0x3000BF0u;
L_804BE32: cyc -= 2; r1 = 0x80D8A94u;
L_804BE34: cyc -= 2; { u32 v = r3; fc = (v >> 4) & 1; r4 = v << 28; NZ(r4); }
L_804BE36: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
L_804BE38: cyc -= 2; ADDS(r0, r0, r1);
L_804BE3A: cyc -= 2; r1 = rd8(r2 + 16);
L_804BE3C: cyc -= 2; r0 = rd8(r0 + 0);
L_804BE3E: cyc -= 2; CMP(r1, r0);
L_804BE40: cyc -= 2; if (!fz) { pc = 0x804BE60u; goto out; }
L_804BE42: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
L_804BE44: cyc -= 2; ADDS(r0, r0, 0x1u);
L_804BE46: cyc -= 2; r1 = 0x7u; NZ(r1);
L_804BE48: cyc -= 2; r0 &= r1; NZ(r0);
L_804BE4A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804BE4C: cyc -= 2; r1 = 0xFu; NZ(r1);
L_804BE4E: cyc -= 2; SUBS(r1, 0u, r1);
L_804BE50: cyc -= 2; r1 &= r3; NZ(r1);
L_804BE52: cyc -= 2; r1 |= r0; NZ(r1);
L_804BE54: cyc -= 2; w8(r5 + 13, r1);
L_804BE56: cyc -= 2; { pc = 0x804BE68u; goto out; }
    pc = 0x804BE58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2961(void)
{
    REGS();
    switch (pc) {
    case 0x804BE60u: goto L_804BE60;
    case 0x804BE62u: goto L_804BE62;
    case 0x804BE64u: goto L_804BE64;
    case 0x804BE66u: goto L_804BE66;
    case 0x804BE68u: goto L_804BE68;
    case 0x804BE6Au: goto L_804BE6A;
    case 0x804BE6Cu: goto L_804BE6C;
    case 0x804BE6Eu: goto L_804BE6E;
    case 0x804BE70u: goto L_804BE70;
    case 0x804BE72u: goto L_804BE72;
    case 0x804BE74u: goto L_804BE74;
    case 0x804BE76u: goto L_804BE76;
    case 0x804BE78u: goto L_804BE78;
    case 0x804BE7Au: goto L_804BE7A;
    case 0x804BE7Cu: goto L_804BE7C;
    case 0x804BE7Eu: goto L_804BE7E;
    case 0x804BE80u: goto L_804BE80;
    case 0x804BE82u: goto L_804BE82;
    case 0x804BE84u: goto L_804BE84;
    case 0x804BE86u: goto L_804BE86;
    case 0x804BE88u: goto L_804BE88;
    case 0x804BE8Au: goto L_804BE8A;
    case 0x804BE8Cu: goto L_804BE8C;
    case 0x804BE8Eu: goto L_804BE8E;
    case 0x804BE90u: goto L_804BE90;
    case 0x804BE92u: goto L_804BE92;
    case 0x804BE94u: goto L_804BE94;
    case 0x804BE96u: goto L_804BE96;
    case 0x804BE98u: goto L_804BE98;
    default: goto bad;
    }
L_804BE60: cyc -= 2; r0 = 0xFu; NZ(r0);
L_804BE62: cyc -= 2; SUBS(r0, 0u, r0);
L_804BE64: cyc -= 2; r0 &= r3; NZ(r0);
L_804BE66: cyc -= 2; w8(r5 + 13, r0);
L_804BE68: cyc -= 2; r3 = rd8(r5 + 13);
L_804BE6A: cyc -= 2; r0 = 0xEu; NZ(r0);
L_804BE6C: cyc -= 2; r0 &= r3; NZ(r0);
L_804BE6E: cyc -= 2; CMP(r0, 0x0u);
L_804BE70: cyc -= 2; if (!fz) { pc = 0x804BEAAu; goto out; }
L_804BE72: cyc -= 2; r2 = 0x3000BF0u;
L_804BE74: cyc -= 2; r1 = 0x80D8A9Cu;
L_804BE76: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r4 = v << 24; NZ(r4); }
L_804BE78: cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_804BE7A: cyc -= 2; ADDS(r0, r0, r1);
L_804BE7C: cyc -= 2; r1 = rd8(r2 + 16);
L_804BE7E: cyc -= 2; r0 = rd8(r0 + 0);
L_804BE80: cyc -= 2; CMP(r1, r0);
L_804BE82: cyc -= 2; if (!fz) { pc = 0x804BEA4u; goto out; }
L_804BE84: cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_804BE86: cyc -= 2; ADDS(r0, r0, 0x1u);
L_804BE88: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_804BE8A: cyc -= 2; r1 = 0xFu; NZ(r1);
L_804BE8C: cyc -= 2; r1 &= r3; NZ(r1);
L_804BE8E: cyc -= 2; r1 |= r0; NZ(r1);
L_804BE90: cyc -= 2; r0 = 0xFu; NZ(r0);
L_804BE92: cyc -= 2; SUBS(r0, 0u, r0);
L_804BE94: cyc -= 2; r1 &= r0; NZ(r1);
L_804BE96: cyc -= 2; w8(r5 + 13, r1);
L_804BE98: cyc -= 2; { pc = 0x804BEAAu; goto out; }
    pc = 0x804BE9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2962(void)
{
    REGS();
    switch (pc) {
    case 0x804BEA4u: goto L_804BEA4;
    case 0x804BEA6u: goto L_804BEA6;
    case 0x804BEA8u: goto L_804BEA8;
    case 0x804BEAAu: goto L_804BEAA;
    case 0x804BEACu: goto L_804BEAC;
    case 0x804BEAEu: goto L_804BEAE;
    case 0x804BEB0u: goto L_804BEB0;
    case 0x804BEB2u: goto L_804BEB2;
    case 0x804BEB4u: goto L_804BEB4;
    case 0x804BEB6u: goto L_804BEB6;
    case 0x804BEB8u: goto L_804BEB8;
    case 0x804BEBAu: goto L_804BEBA;
    case 0x804BEBCu: goto L_804BEBC;
    case 0x804BEBEu: goto L_804BEBE;
    case 0x804BEC0u: goto L_804BEC0;
    case 0x804BEC2u: goto L_804BEC2;
    case 0x804BEC4u: goto L_804BEC4;
    case 0x804BEC6u: goto L_804BEC6;
    case 0x804BEC8u: goto L_804BEC8;
    case 0x804BECAu: goto L_804BECA;
    case 0x804BECCu: goto L_804BECC;
    case 0x804BECEu: goto L_804BECE;
    case 0x804BED0u: goto L_804BED0;
    case 0x804BED2u: goto L_804BED2;
    case 0x804BED4u: goto L_804BED4;
    case 0x804BED6u: goto L_804BED6;
    case 0x804BED8u: goto L_804BED8;
    case 0x804BEDAu: goto L_804BEDA;
    case 0x804BEDCu: goto L_804BEDC;
    case 0x804BEDEu: goto L_804BEDE;
    case 0x804BEE0u: goto L_804BEE0;
    case 0x804BEE2u: goto L_804BEE2;
    case 0x804BEE4u: goto L_804BEE4;
    case 0x804BEE6u: goto L_804BEE6;
    case 0x804BEE8u: goto L_804BEE8;
    case 0x804BEEAu: goto L_804BEEA;
    case 0x804BEECu: goto L_804BEEC;
    case 0x804BEEEu: goto L_804BEEE;
    case 0x804BEF0u: goto L_804BEF0;
    case 0x804BEF2u: goto L_804BEF2;
    case 0x804BEF4u: goto L_804BEF4;
    case 0x804BEF6u: goto L_804BEF6;
    case 0x804BEF8u: goto L_804BEF8;
    case 0x804BEFAu: goto L_804BEFA;
    case 0x804BEFCu: goto L_804BEFC;
    case 0x804BEFEu: goto L_804BEFE;
    case 0x804BF00u: goto L_804BF00;
    case 0x804BF02u: goto L_804BF02;
    case 0x804BF04u: goto L_804BF04;
    case 0x804BF06u: goto L_804BF06;
    case 0x804BF08u: goto L_804BF08;
    case 0x804BF0Au: goto L_804BF0A;
    case 0x804BF0Cu: goto L_804BF0C;
    default: goto bad;
    }
L_804BEA4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_804BEA6: cyc -= 2; r0 &= r3; NZ(r0);
L_804BEA8: cyc -= 2; w8(r5 + 13, r0);
L_804BEAA: cyc -= 2; ADDS(r4, r5, 0x0u);
L_804BEAC: cyc -= 2; r1 = rd8(r4 + 13);
L_804BEAE: cyc -= 2; r0 = 0xEu; NZ(r0);
L_804BEB0: cyc -= 2; r0 &= r1; NZ(r0);
L_804BEB2: cyc -= 2; CMP(r0, 0xCu);
L_804BEB4: cyc -= 2; if (!fz) goto L_804BED2;
L_804BEB6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BEB8: cyc -= 2; r14 = 0x80ADEBCu;
L_804BEBA: cyc -= 2; { u32 t = r14 + 2292; r14 = 0x804BEBDu; pc = t & ~1u; goto out; }
L_804BEBC: cyc -= 2; r0 = 0x62u; NZ(r0);
L_804BEBE: cyc -= 2; r14 = 0x807BEC2u;
L_804BEC0: cyc -= 2; { u32 t = r14 + 2150; r14 = 0x804BEC3u; pc = t & ~1u; goto out; }
L_804BEC2: cyc -= 2; r14 = 0x804BEC6u;
L_804BEC4: cyc -= 2; { u32 t = r14 + 150; r14 = 0x804BEC7u; pc = t & ~1u; goto out; }
L_804BEC6: cyc -= 2; r1 = rd8(r4 + 13);
L_804BEC8: cyc -= 2; r0 = 0xFu; NZ(r0);
L_804BECA: cyc -= 2; SUBS(r0, 0u, r0);
L_804BECC: cyc -= 2; r0 &= r1; NZ(r0);
L_804BECE: cyc -= 2; w8(r4 + 13, r0);
L_804BED0: cyc -= 2; { pc = 0x804BF20u; goto out; }
L_804BED2: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_804BED4: cyc -= 2; r0 &= r1; NZ(r0);
L_804BED6: cyc -= 2; CMP(r0, 0x60u);
L_804BED8: cyc -= 2; if (!fz) { pc = 0x804BF1Cu; goto out; }
L_804BEDA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BEDC: cyc -= 2; r14 = 0x80ADEE0u;
L_804BEDE: cyc -= 2; { u32 t = r14 + 2256; r14 = 0x804BEE1u; pc = t & ~1u; goto out; }
L_804BEE0: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_804BEE2: cyc -= 2; r14 = 0x807BEE6u;
L_804BEE4: cyc -= 2; { u32 t = r14 + 1806; r14 = 0x804BEE7u; pc = t & ~1u; goto out; }
L_804BEE6: cyc -= 2; CMP(r0, 0x0u);
L_804BEE8: cyc -= 2; if (!fz) goto L_804BEF4;
L_804BEEA: cyc -= 2; r1 = 0x107u;
L_804BEEC: cyc -= 2; r0 = 0x73u; NZ(r0);
L_804BEEE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804BEF0: cyc -= 2; r14 = 0x8079EF4u;
L_804BEF2: cyc -= 2; { u32 t = r14 + 3652; r14 = 0x804BEF5u; pc = t & ~1u; goto out; }
L_804BEF4: cyc -= 2; r0 = 0x80D8A84u;
L_804BEF6: cyc -= 2; r14 = 0x8049EFAu;
L_804BEF8: cyc -= 2; { u32 t = r14 + 4046; r14 = 0x804BEFBu; pc = t & ~1u; goto out; }
L_804BEFA: cyc -= 2; r0 = 0x62u; NZ(r0);
L_804BEFC: cyc -= 2; r14 = 0x807BF00u;
L_804BEFE: cyc -= 2; { u32 t = r14 + 2088; r14 = 0x804BF01u; pc = t & ~1u; goto out; }
L_804BF00: cyc -= 2; r14 = 0x804BF04u;
L_804BF02: cyc -= 2; { u32 t = r14 + 88; r14 = 0x804BF05u; pc = t & ~1u; goto out; }
L_804BF04: cyc -= 2; r1 = rd8(r5 + 13);
L_804BF06: cyc -= 2; r0 = 0xFu; NZ(r0);
L_804BF08: cyc -= 2; r0 &= r1; NZ(r0);
L_804BF0A: cyc -= 2; w8(r5 + 13, r0);
L_804BF0C: cyc -= 2; { pc = 0x804BF20u; goto out; }
    pc = 0x804BF0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2963(void)
{
    REGS();
    switch (pc) {
    case 0x804BF18u: goto L_804BF18;
    case 0x804BF1Au: goto L_804BF1A;
    case 0x804BF1Cu: goto L_804BF1C;
    case 0x804BF1Eu: goto L_804BF1E;
    case 0x804BF20u: goto L_804BF20;
    default: goto bad;
    }
L_804BF18: cyc -= 2; r14 = 0x804BF1Cu;
L_804BF1A: cyc -= 2; { u32 t = r14 + 8; r14 = 0x804BF1Du; pc = t & ~1u; goto out; }
L_804BF1C: cyc -= 2; r14 = 0x804BF20u;
L_804BF1E: cyc -= 2; { u32 t = r14 + 60; r14 = 0x804BF21u; pc = t & ~1u; goto out; }
L_804BF20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BF22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2964(void)
{
    REGS();
    switch (pc) {
    case 0x804BF24u: goto L_804BF24;
    case 0x804BF26u: goto L_804BF26;
    case 0x804BF28u: goto L_804BF28;
    case 0x804BF2Au: goto L_804BF2A;
    case 0x804BF2Cu: goto L_804BF2C;
    case 0x804BF2Eu: goto L_804BF2E;
    case 0x804BF30u: goto L_804BF30;
    case 0x804BF32u: goto L_804BF32;
    case 0x804BF34u: goto L_804BF34;
    case 0x804BF36u: goto L_804BF36;
    case 0x804BF38u: goto L_804BF38;
    case 0x804BF3Au: goto L_804BF3A;
    case 0x804BF3Cu: goto L_804BF3C;
    case 0x804BF3Eu: goto L_804BF3E;
    case 0x804BF40u: goto L_804BF40;
    case 0x804BF42u: goto L_804BF42;
    case 0x804BF44u: goto L_804BF44;
    case 0x804BF46u: goto L_804BF46;
    case 0x804BF48u: goto L_804BF48;
    case 0x804BF4Au: goto L_804BF4A;
    case 0x804BF4Cu: goto L_804BF4C;
    case 0x804BF4Eu: goto L_804BF4E;
    case 0x804BF50u: goto L_804BF50;
    default: goto bad;
    }
L_804BF24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804BF26: cyc -= 2; r3 = 0x2033A90u;
L_804BF28: cyc -= 2; r0 = rd8(r3 + 13);
L_804BF2A: cyc -= 2; r2 = 0xFu; NZ(r2);
L_804BF2C: cyc -= 2; SUBS(r2, 0u, r2);
L_804BF2E: cyc -= 2; r2 &= r0; NZ(r2);
L_804BF30: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804BF32: cyc -= 2; r2 |= r0; NZ(r2);
L_804BF34: cyc -= 2; r0 = 0xFu; NZ(r0);
L_804BF36: cyc -= 2; r2 &= r0; NZ(r2);
L_804BF38: cyc -= 2; w8(r3 + 13, r2);
L_804BF3A: cyc -= 2; r0 = 0x30010A0u;
L_804BF3C: cyc -= 2; r0 = rd8(r0 + 14);
L_804BF3E: cyc -= 2; CMP(r0, 0x4u);
L_804BF40: cyc -= 2; if (!fz) goto L_804BF50;
L_804BF42: cyc -= 2; r1 = 0xEu; NZ(r1);
L_804BF44: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804BF46: cyc -= 2; r0 |= r1; NZ(r0);
L_804BF48: cyc -= 2; w8(r3 + 13, r0);
L_804BF4A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BF4C: cyc -= 2; r14 = 0x80ADF50u;
L_804BF4E: cyc -= 2; { u32 t = r14 + 2144; r14 = 0x804BF51u; pc = t & ~1u; goto out; }
L_804BF50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BF52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2965(void)
{
    REGS();
    switch (pc) {
    case 0x804BF5Cu: goto L_804BF5C;
    case 0x804BF5Eu: goto L_804BF5E;
    case 0x804BF60u: goto L_804BF60;
    case 0x804BF62u: goto L_804BF62;
    case 0x804BF64u: goto L_804BF64;
    case 0x804BF66u: goto L_804BF66;
    case 0x804BF68u: goto L_804BF68;
    case 0x804BF6Au: goto L_804BF6A;
    case 0x804BF6Cu: goto L_804BF6C;
    case 0x804BF6Eu: goto L_804BF6E;
    case 0x804BF70u: goto L_804BF70;
    case 0x804BF72u: goto L_804BF72;
    case 0x804BF74u: goto L_804BF74;
    case 0x804BF76u: goto L_804BF76;
    case 0x804BF78u: goto L_804BF78;
    case 0x804BF7Au: goto L_804BF7A;
    case 0x804BF7Cu: goto L_804BF7C;
    case 0x804BF7Eu: goto L_804BF7E;
    default: goto bad;
    }
L_804BF5C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804BF5E: cyc -= 2; r0 = 0x2033A90u;
L_804BF60: cyc -= 2; r1 = rd8(r0 + 13);
L_804BF62: cyc -= 2; r0 = 0xEu; NZ(r0);
L_804BF64: cyc -= 2; r0 &= r1; NZ(r0);
L_804BF66: cyc -= 2; CMP(r0, 0x0u);
L_804BF68: cyc -= 2; if (fz) goto L_804BF7E;
L_804BF6A: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
L_804BF6C: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_804BF6E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804BF70: cyc -= 2; r0 = 0x80D8AA4u;
L_804BF72: cyc -= 2; ADDS(r1, r1, r0);
L_804BF74: cyc -= 2; r0 = ldr16(r1 + 0);
L_804BF76: cyc -= 2; r1 = ldr16(r1 + 2);
L_804BF78: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804BF7A: cyc -= 2; r14 = 0x8079F7Eu;
L_804BF7C: cyc -= 2; { u32 t = r14 + 3514; r14 = 0x804BF7Fu; pc = t & ~1u; goto out; }
L_804BF7E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BF80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2966(void)
{
    REGS();
    switch (pc) {
    case 0x804BF88u: goto L_804BF88;
    case 0x804BF8Au: goto L_804BF8A;
    case 0x804BF8Cu: goto L_804BF8C;
    default: goto bad;
    }
L_804BF88: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BF8A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BF8C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BF8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2967(void)
{
    REGS();
    switch (pc) {
    case 0x804BF90u: goto L_804BF90;
    case 0x804BF92u: goto L_804BF92;
    case 0x804BF94u: goto L_804BF94;
    default: goto bad;
    }
L_804BF90: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BF92: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BF94: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804BF96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2968(void)
{
    REGS();
    switch (pc) {
    case 0x804BF98u: goto L_804BF98;
    case 0x804BF9Au: goto L_804BF9A;
    case 0x804BF9Cu: goto L_804BF9C;
    case 0x804BF9Eu: goto L_804BF9E;
    case 0x804BFA0u: goto L_804BFA0;
    case 0x804BFA2u: goto L_804BFA2;
    case 0x804BFA4u: goto L_804BFA4;
    default: goto bad;
    }
L_804BF98: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BF9A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BF9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804BF9E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804BFA0: cyc -= 2; r14 = 0x8056FA4u;
L_804BFA2: cyc -= 2; { u32 t = r14 + 3768; r14 = 0x804BFA5u; pc = t & ~1u; goto out; }
L_804BFA4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BFA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2969(void)
{
    REGS();
    switch (pc) {
    case 0x804BFA8u: goto L_804BFA8;
    case 0x804BFAAu: goto L_804BFAA;
    case 0x804BFACu: goto L_804BFAC;
    case 0x804BFAEu: goto L_804BFAE;
    case 0x804BFB0u: goto L_804BFB0;
    case 0x804BFB2u: goto L_804BFB2;
    case 0x804BFB4u: goto L_804BFB4;
    default: goto bad;
    }
L_804BFA8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BFAA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BFAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804BFAE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BFB0: cyc -= 2; r14 = 0x8056FB4u;
L_804BFB2: cyc -= 2; { u32 t = r14 + 3752; r14 = 0x804BFB5u; pc = t & ~1u; goto out; }
L_804BFB4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BFB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2970(void)
{
    REGS();
    switch (pc) {
    case 0x804BFB8u: goto L_804BFB8;
    case 0x804BFBAu: goto L_804BFBA;
    case 0x804BFBCu: goto L_804BFBC;
    case 0x804BFBEu: goto L_804BFBE;
    case 0x804BFC0u: goto L_804BFC0;
    case 0x804BFC2u: goto L_804BFC2;
    case 0x804BFC4u: goto L_804BFC4;
    case 0x804BFC6u: goto L_804BFC6;
    case 0x804BFC8u: goto L_804BFC8;
    case 0x804BFCAu: goto L_804BFCA;
    case 0x804BFCCu: goto L_804BFCC;
    case 0x804BFCEu: goto L_804BFCE;
    case 0x804BFD0u: goto L_804BFD0;
    case 0x804BFD2u: goto L_804BFD2;
    case 0x804BFD4u: goto L_804BFD4;
    case 0x804BFD6u: goto L_804BFD6;
    case 0x804BFD8u: goto L_804BFD8;
    case 0x804BFDAu: goto L_804BFDA;
    case 0x804BFDCu: goto L_804BFDC;
    case 0x804BFDEu: goto L_804BFDE;
    default: goto bad;
    }
L_804BFB8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BFBA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BFBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804BFBE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804BFC0: cyc -= 2; r14 = 0x8056FC4u;
L_804BFC2: cyc -= 2; { u32 t = r14 + 3736; r14 = 0x804BFC5u; pc = t & ~1u; goto out; }
L_804BFC4: cyc -= 2; r0 = 0x29u; NZ(r0);
L_804BFC6: cyc -= 2; r14 = 0x807BFCAu;
L_804BFC8: cyc -= 2; { u32 t = r14 + 1674; r14 = 0x804BFCBu; pc = t & ~1u; goto out; }
L_804BFCA: cyc -= 2; CMP(r0, 0x0u);
L_804BFCC: cyc -= 2; if (fz) goto L_804BFDE;
L_804BFCE: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_804BFD0: cyc -= 2; r14 = 0x807BFD4u;
L_804BFD2: cyc -= 2; { u32 t = r14 + 1664; r14 = 0x804BFD5u; pc = t & ~1u; goto out; }
L_804BFD4: cyc -= 2; CMP(r0, 0x0u);
L_804BFD6: cyc -= 2; if (!fz) goto L_804BFDE;
L_804BFD8: cyc -= 2; r0 = 0x80D8F5Cu;
L_804BFDA: cyc -= 2; r14 = 0x8049FDEu;
L_804BFDC: cyc -= 2; { u32 t = r14 + 2842; r14 = 0x804BFDFu; pc = t & ~1u; goto out; }
L_804BFDE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BFE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2971(void)
{
    REGS();
    switch (pc) {
    case 0x804BFE4u: goto L_804BFE4;
    case 0x804BFE6u: goto L_804BFE6;
    case 0x804BFE8u: goto L_804BFE8;
    case 0x804BFEAu: goto L_804BFEA;
    case 0x804BFECu: goto L_804BFEC;
    case 0x804BFEEu: goto L_804BFEE;
    case 0x804BFF0u: goto L_804BFF0;
    case 0x804BFF2u: goto L_804BFF2;
    case 0x804BFF4u: goto L_804BFF4;
    case 0x804BFF6u: goto L_804BFF6;
    case 0x804BFF8u: goto L_804BFF8;
    default: goto bad;
    }
L_804BFE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804BFE6: cyc -= 2; r14 = 0x804AFEAu;
L_804BFE8: cyc -= 2; { u32 t = r14 + 4050; r14 = 0x804BFEBu; pc = t & ~1u; goto out; }
L_804BFEA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804BFEC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BFEE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804BFF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804BFF2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804BFF4: cyc -= 2; r14 = 0x8056FF8u;
L_804BFF6: cyc -= 2; { u32 t = r14 + 3684; r14 = 0x804BFF9u; pc = t & ~1u; goto out; }
L_804BFF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804BFFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2972(void)
{
    REGS();
    switch (pc) {
    case 0x804BFFCu: goto L_804BFFC;
    case 0x804BFFEu: goto L_804BFFE;
    case 0x804C000u: goto L_804C000;
    case 0x804C002u: goto L_804C002;
    case 0x804C004u: goto L_804C004;
    case 0x804C006u: goto L_804C006;
    case 0x804C008u: goto L_804C008;
    case 0x804C00Au: goto L_804C00A;
    case 0x804C00Cu: goto L_804C00C;
    case 0x804C00Eu: goto L_804C00E;
    case 0x804C010u: goto L_804C010;
    case 0x804C012u: goto L_804C012;
    case 0x804C014u: goto L_804C014;
    case 0x804C016u: goto L_804C016;
    case 0x804C018u: goto L_804C018;
    case 0x804C01Au: goto L_804C01A;
    case 0x804C01Cu: goto L_804C01C;
    case 0x804C01Eu: goto L_804C01E;
    case 0x804C020u: goto L_804C020;
    case 0x804C022u: goto L_804C022;
    case 0x804C024u: goto L_804C024;
    case 0x804C026u: goto L_804C026;
    case 0x804C028u: goto L_804C028;
    case 0x804C02Au: goto L_804C02A;
    case 0x804C02Cu: goto L_804C02C;
    case 0x804C02Eu: goto L_804C02E;
    case 0x804C030u: goto L_804C030;
    case 0x804C032u: goto L_804C032;
    case 0x804C034u: goto L_804C034;
    case 0x804C036u: goto L_804C036;
    case 0x804C038u: goto L_804C038;
    case 0x804C03Au: goto L_804C03A;
    case 0x804C03Cu: goto L_804C03C;
    default: goto bad;
    }
L_804BFFC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804BFFE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C000: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C002: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_804C004: cyc -= 2; r14 = 0x807C008u;
L_804C006: cyc -= 2; { u32 t = r14 + 1824; r14 = 0x804C009u; pc = t & ~1u; goto out; }
L_804C008: cyc -= 2; r0 = 0x5Bu; NZ(r0);
L_804C00A: cyc -= 2; r14 = 0x801E00Eu;
L_804C00C: cyc -= 2; { u32 t = r14 + 2078; r14 = 0x804C00Fu; pc = t & ~1u; goto out; }
L_804C00E: cyc -= 2; CMP(r0, 0x0u);
L_804C010: cyc -= 2; if (fz) goto L_804C018;
L_804C012: cyc -= 2; r0 = 0x80D9414u;
L_804C014: cyc -= 2; r14 = 0x804A018u;
L_804C016: cyc -= 2; { u32 t = r14 + 2784; r14 = 0x804C019u; pc = t & ~1u; goto out; }
L_804C018: cyc -= 2; r0 = 0x2002A40u;
L_804C01A: cyc -= 2; r0 = ldr32(r0 + 64);
L_804C01C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804C01E: cyc -= 2; { u32 v = r1; fc = (v >> 10) & 1; r1 = v << 22; NZ(r1); }
L_804C020: cyc -= 2; r0 &= r1; NZ(r0);
L_804C022: cyc -= 2; CMP(r0, 0x0u);
L_804C024: cyc -= 2; if (!fz) goto L_804C02C;
L_804C026: cyc -= 2; r0 = 0x80D9434u;
L_804C028: cyc -= 2; r14 = 0x804A02Cu;
L_804C02A: cyc -= 2; { u32 t = r14 + 2764; r14 = 0x804C02Du; pc = t & ~1u; goto out; }
L_804C02C: cyc -= 2; r0 = 0x15u; NZ(r0);
L_804C02E: cyc -= 2; r14 = 0x807C032u;
L_804C030: cyc -= 2; { u32 t = r14 + 1142; r14 = 0x804C033u; pc = t & ~1u; goto out; }
L_804C032: cyc -= 2; CMP(r0, 0x0u);
L_804C034: cyc -= 2; if (!fz) goto L_804C03C;
L_804C036: cyc -= 2; r0 = 0x80D9384u;
L_804C038: cyc -= 2; r14 = 0x804A03Cu;
L_804C03A: cyc -= 2; { u32 t = r14 + 2748; r14 = 0x804C03Du; pc = t & ~1u; goto out; }
L_804C03C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C03Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2973(void)
{
    REGS();
    switch (pc) {
    case 0x804C050u: goto L_804C050;
    case 0x804C052u: goto L_804C052;
    case 0x804C054u: goto L_804C054;
    case 0x804C056u: goto L_804C056;
    case 0x804C058u: goto L_804C058;
    case 0x804C05Au: goto L_804C05A;
    case 0x804C05Cu: goto L_804C05C;
    case 0x804C05Eu: goto L_804C05E;
    case 0x804C060u: goto L_804C060;
    case 0x804C062u: goto L_804C062;
    case 0x804C064u: goto L_804C064;
    case 0x804C066u: goto L_804C066;
    default: goto bad;
    }
L_804C050: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C052: cyc -= 2; r0 = 0x2002A40u;
L_804C054: cyc -= 2; r0 = ldr32(r0 + 64);
L_804C056: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804C058: cyc -= 2; { u32 v = r1; fc = (v >> 10) & 1; r1 = v << 22; NZ(r1); }
L_804C05A: cyc -= 2; r0 &= r1; NZ(r0);
L_804C05C: cyc -= 2; CMP(r0, 0x0u);
L_804C05E: cyc -= 2; if (!fz) goto L_804C066;
L_804C060: cyc -= 2; r0 = 0x80D9434u;
L_804C062: cyc -= 2; r14 = 0x804A066u;
L_804C064: cyc -= 2; { u32 t = r14 + 2706; r14 = 0x804C067u; pc = t & ~1u; goto out; }
L_804C066: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C068u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2974(void)
{
    REGS();
    switch (pc) {
    case 0x804C070u: goto L_804C070;
    case 0x804C072u: goto L_804C072;
    case 0x804C074u: goto L_804C074;
    default: goto bad;
    }
L_804C070: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C072: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C074: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C076u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2975(void)
{
    REGS();
    switch (pc) {
    case 0x804C078u: goto L_804C078;
    case 0x804C07Au: goto L_804C07A;
    case 0x804C07Cu: goto L_804C07C;
    default: goto bad;
    }
L_804C078: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C07A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C07C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C07Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2976(void)
{
    REGS();
    switch (pc) {
    case 0x804C080u: goto L_804C080;
    case 0x804C082u: goto L_804C082;
    case 0x804C084u: goto L_804C084;
    default: goto bad;
    }
L_804C080: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C082: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C084: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C086u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2977(void)
{
    REGS();
    switch (pc) {
    case 0x804C088u: goto L_804C088;
    case 0x804C08Au: goto L_804C08A;
    case 0x804C08Cu: goto L_804C08C;
    default: goto bad;
    }
L_804C088: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C08A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C08C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C08Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2978(void)
{
    REGS();
    switch (pc) {
    case 0x804C090u: goto L_804C090;
    case 0x804C092u: goto L_804C092;
    case 0x804C094u: goto L_804C094;
    default: goto bad;
    }
L_804C090: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C092: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C094: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C096u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2979(void)
{
    REGS();
    switch (pc) {
    case 0x804C098u: goto L_804C098;
    case 0x804C09Au: goto L_804C09A;
    case 0x804C09Cu: goto L_804C09C;
    case 0x804C09Eu: goto L_804C09E;
    case 0x804C0A0u: goto L_804C0A0;
    case 0x804C0A2u: goto L_804C0A2;
    case 0x804C0A4u: goto L_804C0A4;
    case 0x804C0A6u: goto L_804C0A6;
    case 0x804C0A8u: goto L_804C0A8;
    case 0x804C0AAu: goto L_804C0AA;
    case 0x804C0ACu: goto L_804C0AC;
    default: goto bad;
    }
L_804C098: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C09A: cyc -= 2; r0 = 0x39u; NZ(r0);
L_804C09C: cyc -= 2; r14 = 0x807C0A0u;
L_804C09E: cyc -= 2; { u32 t = r14 + 1364; r14 = 0x804C0A1u; pc = t & ~1u; goto out; }
L_804C0A0: cyc -= 2; CMP(r0, 0x0u);
L_804C0A2: cyc -= 2; if (!fz) goto L_804C0AA;
L_804C0A4: cyc -= 2; r1 = 0x2034350u;
L_804C0A6: cyc -= 2; r0 = 0x80D997Cu;
L_804C0A8: cyc -= 2; w32(r1 + 108, r0);
L_804C0AA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C0AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C0AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2980(void)
{
    REGS();
    switch (pc) {
    case 0x804C0B8u: goto L_804C0B8;
    default: goto bad;
    }
L_804C0B8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C0BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2981(void)
{
    REGS();
    switch (pc) {
    case 0x804C0BCu: goto L_804C0BC;
    case 0x804C0BEu: goto L_804C0BE;
    case 0x804C0C0u: goto L_804C0C0;
    default: goto bad;
    }
L_804C0BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C0BE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C0C0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C0C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2982(void)
{
    REGS();
    switch (pc) {
    case 0x804C0C4u: goto L_804C0C4;
    case 0x804C0C6u: goto L_804C0C6;
    case 0x804C0C8u: goto L_804C0C8;
    default: goto bad;
    }
L_804C0C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C0C6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C0C8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C0CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2983(void)
{
    REGS();
    switch (pc) {
    case 0x804C0CCu: goto L_804C0CC;
    case 0x804C0CEu: goto L_804C0CE;
    case 0x804C0D0u: goto L_804C0D0;
    default: goto bad;
    }
L_804C0CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C0CE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C0D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C0D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2984(void)
{
    REGS();
    switch (pc) {
    case 0x804C0D4u: goto L_804C0D4;
    case 0x804C0D6u: goto L_804C0D6;
    case 0x804C0D8u: goto L_804C0D8;
    default: goto bad;
    }
L_804C0D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C0D6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C0D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C0DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2985(void)
{
    REGS();
    switch (pc) {
    case 0x804C0DCu: goto L_804C0DC;
    case 0x804C0DEu: goto L_804C0DE;
    case 0x804C0E0u: goto L_804C0E0;
    default: goto bad;
    }
L_804C0DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C0DE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C0E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C0E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2986(void)
{
    REGS();
    switch (pc) {
    case 0x804C0E4u: goto L_804C0E4;
    case 0x804C0E6u: goto L_804C0E6;
    case 0x804C0E8u: goto L_804C0E8;
    default: goto bad;
    }
L_804C0E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C0E6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C0E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C0EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2987(void)
{
    REGS();
    switch (pc) {
    case 0x804C0ECu: goto L_804C0EC;
    case 0x804C0EEu: goto L_804C0EE;
    case 0x804C0F0u: goto L_804C0F0;
    case 0x804C0F2u: goto L_804C0F2;
    case 0x804C0F4u: goto L_804C0F4;
    case 0x804C0F6u: goto L_804C0F6;
    case 0x804C0F8u: goto L_804C0F8;
    case 0x804C0FAu: goto L_804C0FA;
    case 0x804C0FCu: goto L_804C0FC;
    case 0x804C0FEu: goto L_804C0FE;
    case 0x804C100u: goto L_804C100;
    case 0x804C102u: goto L_804C102;
    case 0x804C104u: goto L_804C104;
    case 0x804C106u: goto L_804C106;
    case 0x804C108u: goto L_804C108;
    case 0x804C10Au: goto L_804C10A;
    case 0x804C10Cu: goto L_804C10C;
    case 0x804C10Eu: goto L_804C10E;
    case 0x804C110u: goto L_804C110;
    case 0x804C112u: goto L_804C112;
    case 0x804C114u: goto L_804C114;
    case 0x804C116u: goto L_804C116;
    case 0x804C118u: goto L_804C118;
    case 0x804C11Au: goto L_804C11A;
    default: goto bad;
    }
L_804C0EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C0EE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C0F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C0F2: cyc -= 2; r14 = 0x801A0F6u;
L_804C0F4: cyc -= 2; { u32 t = r14 + 3866; r14 = 0x804C0F7u; pc = t & ~1u; goto out; }
L_804C0F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C0F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C0FA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C0FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C0FE: cyc -= 2; r14 = 0x801A102u;
L_804C100: cyc -= 2; { u32 t = r14 + 3854; r14 = 0x804C103u; pc = t & ~1u; goto out; }
L_804C102: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C104: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C106: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C108: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C10A: cyc -= 2; r14 = 0x801A10Eu;
L_804C10C: cyc -= 2; { u32 t = r14 + 3842; r14 = 0x804C10Fu; pc = t & ~1u; goto out; }
L_804C10E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C110: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C112: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C114: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C116: cyc -= 2; r14 = 0x801A11Au;
L_804C118: cyc -= 2; { u32 t = r14 + 3830; r14 = 0x804C11Bu; pc = t & ~1u; goto out; }
L_804C11A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C11Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2988(void)
{
    REGS();
    switch (pc) {
    case 0x804C11Cu: goto L_804C11C;
    case 0x804C11Eu: goto L_804C11E;
    case 0x804C120u: goto L_804C120;
    case 0x804C122u: goto L_804C122;
    case 0x804C124u: goto L_804C124;
    case 0x804C126u: goto L_804C126;
    case 0x804C128u: goto L_804C128;
    case 0x804C12Au: goto L_804C12A;
    case 0x804C12Cu: goto L_804C12C;
    case 0x804C12Eu: goto L_804C12E;
    case 0x804C130u: goto L_804C130;
    case 0x804C132u: goto L_804C132;
    case 0x804C134u: goto L_804C134;
    case 0x804C136u: goto L_804C136;
    case 0x804C138u: goto L_804C138;
    case 0x804C13Au: goto L_804C13A;
    case 0x804C13Cu: goto L_804C13C;
    case 0x804C13Eu: goto L_804C13E;
    case 0x804C140u: goto L_804C140;
    case 0x804C142u: goto L_804C142;
    case 0x804C144u: goto L_804C144;
    case 0x804C146u: goto L_804C146;
    case 0x804C148u: goto L_804C148;
    case 0x804C14Au: goto L_804C14A;
    default: goto bad;
    }
L_804C11C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C11E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C120: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C122: cyc -= 2; r14 = 0x801A126u;
L_804C124: cyc -= 2; { u32 t = r14 + 3818; r14 = 0x804C127u; pc = t & ~1u; goto out; }
L_804C126: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C128: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C12A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C12C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C12E: cyc -= 2; r14 = 0x801A132u;
L_804C130: cyc -= 2; { u32 t = r14 + 3806; r14 = 0x804C133u; pc = t & ~1u; goto out; }
L_804C132: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C134: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C136: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C138: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C13A: cyc -= 2; r14 = 0x801A13Eu;
L_804C13C: cyc -= 2; { u32 t = r14 + 3794; r14 = 0x804C13Fu; pc = t & ~1u; goto out; }
L_804C13E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C140: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C142: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C144: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C146: cyc -= 2; r14 = 0x801A14Au;
L_804C148: cyc -= 2; { u32 t = r14 + 3782; r14 = 0x804C14Bu; pc = t & ~1u; goto out; }
L_804C14A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C14Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2989(void)
{
    REGS();
    switch (pc) {
    case 0x804C14Cu: goto L_804C14C;
    case 0x804C14Eu: goto L_804C14E;
    case 0x804C150u: goto L_804C150;
    case 0x804C152u: goto L_804C152;
    case 0x804C154u: goto L_804C154;
    case 0x804C156u: goto L_804C156;
    case 0x804C158u: goto L_804C158;
    case 0x804C15Au: goto L_804C15A;
    case 0x804C15Cu: goto L_804C15C;
    case 0x804C15Eu: goto L_804C15E;
    case 0x804C160u: goto L_804C160;
    case 0x804C162u: goto L_804C162;
    case 0x804C164u: goto L_804C164;
    case 0x804C166u: goto L_804C166;
    case 0x804C168u: goto L_804C168;
    case 0x804C16Au: goto L_804C16A;
    case 0x804C16Cu: goto L_804C16C;
    case 0x804C16Eu: goto L_804C16E;
    default: goto bad;
    }
L_804C14C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C14E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C150: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C152: cyc -= 2; r14 = 0x801A156u;
L_804C154: cyc -= 2; { u32 t = r14 + 3770; r14 = 0x804C157u; pc = t & ~1u; goto out; }
L_804C156: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C158: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C15A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C15C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804C15E: cyc -= 2; r0 = 0x5Bu; NZ(r0);
L_804C160: cyc -= 2; r14 = 0x807C164u;
L_804C162: cyc -= 2; { u32 t = r14 + 836; r14 = 0x804C165u; pc = t & ~1u; goto out; }
L_804C164: cyc -= 2; CMP(r0, 0x0u);
L_804C166: cyc -= 2; if (!fz) { pc = 0x804C174u; goto out; }
L_804C168: cyc -= 2; r0 = 0x80DA280u;
L_804C16A: cyc -= 2; r14 = 0x804A16Eu;
L_804C16C: cyc -= 2; { u32 t = r14 + 2442; r14 = 0x804C16Fu; pc = t & ~1u; goto out; }
L_804C16E: cyc -= 2; { pc = 0x804C17Au; goto out; }
    pc = 0x804C170u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2990(void)
{
    REGS();
    switch (pc) {
    case 0x804C174u: goto L_804C174;
    case 0x804C176u: goto L_804C176;
    case 0x804C178u: goto L_804C178;
    case 0x804C17Au: goto L_804C17A;
    case 0x804C17Cu: goto L_804C17C;
    case 0x804C17Eu: goto L_804C17E;
    case 0x804C180u: goto L_804C180;
    case 0x804C182u: goto L_804C182;
    case 0x804C184u: goto L_804C184;
    case 0x804C186u: goto L_804C186;
    case 0x804C188u: goto L_804C188;
    case 0x804C18Au: goto L_804C18A;
    case 0x804C18Cu: goto L_804C18C;
    case 0x804C18Eu: goto L_804C18E;
    case 0x804C190u: goto L_804C190;
    case 0x804C192u: goto L_804C192;
    case 0x804C194u: goto L_804C194;
    case 0x804C196u: goto L_804C196;
    case 0x804C198u: goto L_804C198;
    case 0x804C19Au: goto L_804C19A;
    case 0x804C19Cu: goto L_804C19C;
    case 0x804C19Eu: goto L_804C19E;
    case 0x804C1A0u: goto L_804C1A0;
    default: goto bad;
    }
L_804C174: cyc -= 2; r0 = 0x80DA2A0u;
L_804C176: cyc -= 2; r14 = 0x804A17Au;
L_804C178: cyc -= 2; { u32 t = r14 + 2430; r14 = 0x804C17Bu; pc = t & ~1u; goto out; }
L_804C17A: cyc -= 2; r0 = 0x54u; NZ(r0);
L_804C17C: cyc -= 2; r14 = 0x807C180u;
L_804C17E: cyc -= 2; { u32 t = r14 + 1236; r14 = 0x804C181u; pc = t & ~1u; goto out; }
L_804C180: cyc -= 2; CMP(r0, 0x0u);
L_804C182: cyc -= 2; if (fz) { pc = 0x804C1BCu; goto out; }
L_804C184: cyc -= 2; r14 = 0x805F188u;
L_804C186: cyc -= 2; { u32 t = r14 + 3156; r14 = 0x804C189u; pc = t & ~1u; goto out; }
L_804C188: cyc -= 2; CMP(r0, 0x0u);
L_804C18A: cyc -= 2; if (fz) { pc = 0x804C1BCu; goto out; }
L_804C18C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804C18E: cyc -= 2; r14 = 0x807C192u;
L_804C190: cyc -= 2; { u32 t = r14 + 1442; r14 = 0x804C193u; pc = t & ~1u; goto out; }
L_804C192: cyc -= 2; r0 = 0x3Bu; NZ(r0);
L_804C194: cyc -= 2; r14 = 0x807C198u;
L_804C196: cyc -= 2; { u32 t = r14 + 1212; r14 = 0x804C199u; pc = t & ~1u; goto out; }
L_804C198: cyc -= 2; CMP(r0, 0x0u);
L_804C19A: cyc -= 2; if (!fz) { pc = 0x804C1A8u; goto out; }
L_804C19C: cyc -= 2; r4 = 0xC8u; NZ(r4);
L_804C19E: cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
L_804C1A0: cyc -= 2; { pc = 0x804C1EEu; goto out; }
    pc = 0x804C1A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2991(void)
{
    REGS();
    switch (pc) {
    case 0x804C1A8u: goto L_804C1A8;
    case 0x804C1AAu: goto L_804C1AA;
    case 0x804C1ACu: goto L_804C1AC;
    case 0x804C1AEu: goto L_804C1AE;
    case 0x804C1B0u: goto L_804C1B0;
    case 0x804C1B2u: goto L_804C1B2;
    case 0x804C1B4u: goto L_804C1B4;
    case 0x804C1B6u: goto L_804C1B6;
    case 0x804C1B8u: goto L_804C1B8;
    case 0x804C1BAu: goto L_804C1BA;
    case 0x804C1BCu: goto L_804C1BC;
    case 0x804C1BEu: goto L_804C1BE;
    case 0x804C1C0u: goto L_804C1C0;
    case 0x804C1C2u: goto L_804C1C2;
    case 0x804C1C4u: goto L_804C1C4;
    case 0x804C1C6u: goto L_804C1C6;
    case 0x804C1C8u: goto L_804C1C8;
    case 0x804C1CAu: goto L_804C1CA;
    case 0x804C1CCu: goto L_804C1CC;
    case 0x804C1CEu: goto L_804C1CE;
    case 0x804C1D0u: goto L_804C1D0;
    case 0x804C1D2u: goto L_804C1D2;
    case 0x804C1D4u: goto L_804C1D4;
    case 0x804C1D6u: goto L_804C1D6;
    case 0x804C1D8u: goto L_804C1D8;
    case 0x804C1DAu: goto L_804C1DA;
    case 0x804C1DCu: goto L_804C1DC;
    case 0x804C1DEu: goto L_804C1DE;
    case 0x804C1E0u: goto L_804C1E0;
    case 0x804C1E2u: goto L_804C1E2;
    case 0x804C1E4u: goto L_804C1E4;
    case 0x804C1E6u: goto L_804C1E6;
    case 0x804C1E8u: goto L_804C1E8;
    case 0x804C1EAu: goto L_804C1EA;
    case 0x804C1ECu: goto L_804C1EC;
    case 0x804C1EEu: goto L_804C1EE;
    case 0x804C1F0u: goto L_804C1F0;
    case 0x804C1F2u: goto L_804C1F2;
    case 0x804C1F4u: goto L_804C1F4;
    case 0x804C1F6u: goto L_804C1F6;
    case 0x804C1F8u: goto L_804C1F8;
    case 0x804C1FAu: goto L_804C1FA;
    case 0x804C1FCu: goto L_804C1FC;
    case 0x804C1FEu: goto L_804C1FE;
    case 0x804C200u: goto L_804C200;
    case 0x804C202u: goto L_804C202;
    case 0x804C204u: goto L_804C204;
    case 0x804C206u: goto L_804C206;
    case 0x804C208u: goto L_804C208;
    case 0x804C20Au: goto L_804C20A;
    case 0x804C20Cu: goto L_804C20C;
    case 0x804C20Eu: goto L_804C20E;
    case 0x804C210u: goto L_804C210;
    case 0x804C212u: goto L_804C212;
    case 0x804C214u: goto L_804C214;
    case 0x804C216u: goto L_804C216;
    case 0x804C218u: goto L_804C218;
    case 0x804C21Au: goto L_804C21A;
    case 0x804C21Cu: goto L_804C21C;
    case 0x804C21Eu: goto L_804C21E;
    case 0x804C220u: goto L_804C220;
    case 0x804C222u: goto L_804C222;
    case 0x804C224u: goto L_804C224;
    case 0x804C226u: goto L_804C226;
    case 0x804C228u: goto L_804C228;
    case 0x804C22Au: goto L_804C22A;
    case 0x804C22Cu: goto L_804C22C;
    case 0x804C22Eu: goto L_804C22E;
    case 0x804C230u: goto L_804C230;
    case 0x804C232u: goto L_804C232;
    case 0x804C234u: goto L_804C234;
    case 0x804C236u: goto L_804C236;
    case 0x804C238u: goto L_804C238;
    case 0x804C23Au: goto L_804C23A;
    case 0x804C23Cu: goto L_804C23C;
    case 0x804C23Eu: goto L_804C23E;
    case 0x804C240u: goto L_804C240;
    case 0x804C242u: goto L_804C242;
    case 0x804C244u: goto L_804C244;
    case 0x804C246u: goto L_804C246;
    case 0x804C248u: goto L_804C248;
    case 0x804C24Au: goto L_804C24A;
    case 0x804C24Cu: goto L_804C24C;
    case 0x804C24Eu: goto L_804C24E;
    case 0x804C250u: goto L_804C250;
    case 0x804C252u: goto L_804C252;
    case 0x804C254u: goto L_804C254;
    case 0x804C256u: goto L_804C256;
    case 0x804C258u: goto L_804C258;
    case 0x804C25Au: goto L_804C25A;
    case 0x804C25Cu: goto L_804C25C;
    case 0x804C25Eu: goto L_804C25E;
    case 0x804C260u: goto L_804C260;
    case 0x804C262u: goto L_804C262;
    case 0x804C264u: goto L_804C264;
    case 0x804C266u: goto L_804C266;
    case 0x804C268u: goto L_804C268;
    case 0x804C26Au: goto L_804C26A;
    case 0x804C26Cu: goto L_804C26C;
    case 0x804C26Eu: goto L_804C26E;
    case 0x804C270u: goto L_804C270;
    case 0x804C272u: goto L_804C272;
    case 0x804C274u: goto L_804C274;
    case 0x804C276u: goto L_804C276;
    case 0x804C278u: goto L_804C278;
    case 0x804C27Au: goto L_804C27A;
    case 0x804C27Cu: goto L_804C27C;
    case 0x804C27Eu: goto L_804C27E;
    case 0x804C280u: goto L_804C280;
    default: goto bad;
    }
L_804C1A8: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_804C1AA: cyc -= 2; r14 = 0x807C1AEu;
L_804C1AC: cyc -= 2; { u32 t = r14 + 1190; r14 = 0x804C1AFu; pc = t & ~1u; goto out; }
L_804C1AE: cyc -= 2; r4 = 0x91u; NZ(r4);
L_804C1B0: cyc -= 2; { u32 v = r4; fc = (v >> 25) & 1; r4 = v << 7; NZ(r4); }
L_804C1B2: cyc -= 2; CMP(r0, 0x0u);
L_804C1B4: cyc -= 2; if (!fz) goto L_804C1EE;
L_804C1B6: cyc -= 2; r4 = 0x8Cu; NZ(r4);
L_804C1B8: cyc -= 2; { u32 v = r4; fc = (v >> 25) & 1; r4 = v << 7; NZ(r4); }
L_804C1BA: cyc -= 2; goto L_804C1EE;
L_804C1BC: cyc -= 2; r0 = 0x3Du; NZ(r0);
L_804C1BE: cyc -= 2; r14 = 0x807C1C2u;
L_804C1C0: cyc -= 2; { u32 t = r14 + 1170; r14 = 0x804C1C3u; pc = t & ~1u; goto out; }
L_804C1C2: cyc -= 2; CMP(r0, 0x0u);
L_804C1C4: cyc -= 2; if (fz) goto L_804C1CC;
L_804C1C6: cyc -= 2; r4 = 0x92u; NZ(r4);
L_804C1C8: cyc -= 2; { u32 v = r4; fc = (v >> 25) & 1; r4 = v << 7; NZ(r4); }
L_804C1CA: cyc -= 2; goto L_804C1EE;
L_804C1CC: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_804C1CE: cyc -= 2; r14 = 0x807C1D2u;
L_804C1D0: cyc -= 2; { u32 t = r14 + 1154; r14 = 0x804C1D3u; pc = t & ~1u; goto out; }
L_804C1D2: cyc -= 2; CMP(r0, 0x0u);
L_804C1D4: cyc -= 2; if (fz) goto L_804C1DC;
L_804C1D6: cyc -= 2; r4 = 0x94u; NZ(r4);
L_804C1D8: cyc -= 2; { u32 v = r4; fc = (v >> 25) & 1; r4 = v << 7; NZ(r4); }
L_804C1DA: cyc -= 2; goto L_804C1EE;
L_804C1DC: cyc -= 2; r0 = 0x3Bu; NZ(r0);
L_804C1DE: cyc -= 2; r14 = 0x807C1E2u;
L_804C1E0: cyc -= 2; { u32 t = r14 + 1138; r14 = 0x804C1E3u; pc = t & ~1u; goto out; }
L_804C1E2: cyc -= 2; r4 = 0x92u; NZ(r4);
L_804C1E4: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_804C1E6: cyc -= 2; CMP(r0, 0x0u);
L_804C1E8: cyc -= 2; if (fz) goto L_804C1EE;
L_804C1EA: cyc -= 2; r4 = 0xA4u; NZ(r4);
L_804C1EC: cyc -= 2; { u32 v = r4; fc = (v >> 25) & 1; r4 = v << 7; NZ(r4); }
L_804C1EE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804C1F0: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_804C1F2: cyc -= 2; r0 &= r4; NZ(r0);
L_804C1F4: cyc -= 2; CMP(r0, 0x0u);
L_804C1F6: cyc -= 2; if (fz) goto L_804C1FE;
L_804C1F8: cyc -= 2; r0 = 0x80DA2C0u;
L_804C1FA: cyc -= 2; r14 = 0x804A1FEu;
L_804C1FC: cyc -= 2; { u32 t = r14 + 2298; r14 = 0x804C1FFu; pc = t & ~1u; goto out; }
L_804C1FE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804C200: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_804C202: cyc -= 2; r0 &= r4; NZ(r0);
L_804C204: cyc -= 2; CMP(r0, 0x0u);
L_804C206: cyc -= 2; if (fz) goto L_804C20E;
L_804C208: cyc -= 2; r0 = 0x80DA390u;
L_804C20A: cyc -= 2; r14 = 0x804A20Eu;
L_804C20C: cyc -= 2; { u32 t = r14 + 2282; r14 = 0x804C20Fu; pc = t & ~1u; goto out; }
L_804C20E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804C210: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_804C212: cyc -= 2; r0 &= r4; NZ(r0);
L_804C214: cyc -= 2; CMP(r0, 0x0u);
L_804C216: cyc -= 2; if (fz) goto L_804C21E;
L_804C218: cyc -= 2; r0 = 0x80DA460u;
L_804C21A: cyc -= 2; r14 = 0x804A21Eu;
L_804C21C: cyc -= 2; { u32 t = r14 + 2266; r14 = 0x804C21Fu; pc = t & ~1u; goto out; }
L_804C21E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804C220: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_804C222: cyc -= 2; r0 &= r4; NZ(r0);
L_804C224: cyc -= 2; CMP(r0, 0x0u);
L_804C226: cyc -= 2; if (fz) goto L_804C22E;
L_804C228: cyc -= 2; r0 = 0x80DA300u;
L_804C22A: cyc -= 2; r14 = 0x804A22Eu;
L_804C22C: cyc -= 2; { u32 t = r14 + 2250; r14 = 0x804C22Fu; pc = t & ~1u; goto out; }
L_804C22E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804C230: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_804C232: cyc -= 2; r0 &= r4; NZ(r0);
L_804C234: cyc -= 2; CMP(r0, 0x0u);
L_804C236: cyc -= 2; if (fz) goto L_804C23E;
L_804C238: cyc -= 2; r0 = 0x80DA3D0u;
L_804C23A: cyc -= 2; r14 = 0x804A23Eu;
L_804C23C: cyc -= 2; { u32 t = r14 + 2234; r14 = 0x804C23Fu; pc = t & ~1u; goto out; }
L_804C23E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804C240: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_804C242: cyc -= 2; r0 &= r4; NZ(r0);
L_804C244: cyc -= 2; CMP(r0, 0x0u);
L_804C246: cyc -= 2; if (fz) goto L_804C24E;
L_804C248: cyc -= 2; r0 = 0x80DA4A0u;
L_804C24A: cyc -= 2; r14 = 0x804A24Eu;
L_804C24C: cyc -= 2; { u32 t = r14 + 2218; r14 = 0x804C24Fu; pc = t & ~1u; goto out; }
L_804C24E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804C250: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804C252: cyc -= 2; r0 &= r4; NZ(r0);
L_804C254: cyc -= 2; CMP(r0, 0x0u);
L_804C256: cyc -= 2; if (fz) goto L_804C25E;
L_804C258: cyc -= 2; r0 = 0x80DA340u;
L_804C25A: cyc -= 2; r14 = 0x804A25Eu;
L_804C25C: cyc -= 2; { u32 t = r14 + 2202; r14 = 0x804C25Fu; pc = t & ~1u; goto out; }
L_804C25E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804C260: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804C262: cyc -= 2; r0 &= r4; NZ(r0);
L_804C264: cyc -= 2; CMP(r0, 0x0u);
L_804C266: cyc -= 2; if (fz) goto L_804C26E;
L_804C268: cyc -= 2; r0 = 0x80DA410u;
L_804C26A: cyc -= 2; r14 = 0x804A26Eu;
L_804C26C: cyc -= 2; { u32 t = r14 + 2186; r14 = 0x804C26Fu; pc = t & ~1u; goto out; }
L_804C26E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804C270: cyc -= 2; r4 &= r0; NZ(r4);
L_804C272: cyc -= 2; CMP(r4, 0x0u);
L_804C274: cyc -= 2; if (fz) goto L_804C27C;
L_804C276: cyc -= 2; r0 = 0x80DA4E0u;
L_804C278: cyc -= 2; r14 = 0x804A27Cu;
L_804C27A: cyc -= 2; { u32 t = r14 + 2172; r14 = 0x804C27Du; pc = t & ~1u; goto out; }
L_804C27C: cyc -= 2; r14 = 0x801A280u;
L_804C27E: cyc -= 2; { u32 t = r14 + 3472; r14 = 0x804C281u; pc = t & ~1u; goto out; }
L_804C280: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2992(void)
{
    REGS();
    switch (pc) {
    case 0x804C2A8u: goto L_804C2A8;
    case 0x804C2AAu: goto L_804C2AA;
    case 0x804C2ACu: goto L_804C2AC;
    case 0x804C2AEu: goto L_804C2AE;
    case 0x804C2B0u: goto L_804C2B0;
    case 0x804C2B2u: goto L_804C2B2;
    case 0x804C2B4u: goto L_804C2B4;
    case 0x804C2B6u: goto L_804C2B6;
    case 0x804C2B8u: goto L_804C2B8;
    case 0x804C2BAu: goto L_804C2BA;
    case 0x804C2BCu: goto L_804C2BC;
    case 0x804C2BEu: goto L_804C2BE;
    case 0x804C2C0u: goto L_804C2C0;
    case 0x804C2C2u: goto L_804C2C2;
    default: goto bad;
    }
L_804C2A8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C2AA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C2AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C2AE: cyc -= 2; r0 = 0x56u; NZ(r0);
L_804C2B0: cyc -= 2; r14 = 0x807C2B4u;
L_804C2B2: cyc -= 2; { u32 t = r14 + 928; r14 = 0x804C2B5u; pc = t & ~1u; goto out; }
L_804C2B4: cyc -= 2; CMP(r0, 0x0u);
L_804C2B6: cyc -= 2; if (fz) goto L_804C2BE;
L_804C2B8: cyc -= 2; r0 = 0x80DA624u;
L_804C2BA: cyc -= 2; r14 = 0x804A2BEu;
L_804C2BC: cyc -= 2; { u32 t = r14 + 2106; r14 = 0x804C2BFu; pc = t & ~1u; goto out; }
L_804C2BE: cyc -= 2; r14 = 0x801A2C2u;
L_804C2C0: cyc -= 2; { u32 t = r14 + 3406; r14 = 0x804C2C3u; pc = t & ~1u; goto out; }
L_804C2C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C2C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2993(void)
{
    REGS();
    switch (pc) {
    case 0x804C2C8u: goto L_804C2C8;
    case 0x804C2CAu: goto L_804C2CA;
    case 0x804C2CCu: goto L_804C2CC;
    case 0x804C2CEu: goto L_804C2CE;
    case 0x804C2D0u: goto L_804C2D0;
    case 0x804C2D2u: goto L_804C2D2;
    case 0x804C2D4u: goto L_804C2D4;
    case 0x804C2D6u: goto L_804C2D6;
    case 0x804C2D8u: goto L_804C2D8;
    case 0x804C2DAu: goto L_804C2DA;
    case 0x804C2DCu: goto L_804C2DC;
    case 0x804C2DEu: goto L_804C2DE;
    case 0x804C2E0u: goto L_804C2E0;
    case 0x804C2E2u: goto L_804C2E2;
    default: goto bad;
    }
L_804C2C8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C2CA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C2CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C2CE: cyc -= 2; r0 = 0x56u; NZ(r0);
L_804C2D0: cyc -= 2; r14 = 0x807C2D4u;
L_804C2D2: cyc -= 2; { u32 t = r14 + 896; r14 = 0x804C2D5u; pc = t & ~1u; goto out; }
L_804C2D4: cyc -= 2; CMP(r0, 0x0u);
L_804C2D6: cyc -= 2; if (fz) goto L_804C2DE;
L_804C2D8: cyc -= 2; r0 = 0x80DA6BCu;
L_804C2DA: cyc -= 2; r14 = 0x804A2DEu;
L_804C2DC: cyc -= 2; { u32 t = r14 + 2074; r14 = 0x804C2DFu; pc = t & ~1u; goto out; }
L_804C2DE: cyc -= 2; r14 = 0x801A2E2u;
L_804C2E0: cyc -= 2; { u32 t = r14 + 3374; r14 = 0x804C2E3u; pc = t & ~1u; goto out; }
L_804C2E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C2E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2994(void)
{
    REGS();
    switch (pc) {
    case 0x804C2E8u: goto L_804C2E8;
    case 0x804C2EAu: goto L_804C2EA;
    case 0x804C2ECu: goto L_804C2EC;
    case 0x804C2EEu: goto L_804C2EE;
    case 0x804C2F0u: goto L_804C2F0;
    case 0x804C2F2u: goto L_804C2F2;
    case 0x804C2F4u: goto L_804C2F4;
    case 0x804C2F6u: goto L_804C2F6;
    case 0x804C2F8u: goto L_804C2F8;
    case 0x804C2FAu: goto L_804C2FA;
    case 0x804C2FCu: goto L_804C2FC;
    case 0x804C2FEu: goto L_804C2FE;
    case 0x804C300u: goto L_804C300;
    case 0x804C302u: goto L_804C302;
    default: goto bad;
    }
L_804C2E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C2EA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C2EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C2EE: cyc -= 2; r0 = 0x56u; NZ(r0);
L_804C2F0: cyc -= 2; r14 = 0x807C2F4u;
L_804C2F2: cyc -= 2; { u32 t = r14 + 864; r14 = 0x804C2F5u; pc = t & ~1u; goto out; }
L_804C2F4: cyc -= 2; CMP(r0, 0x0u);
L_804C2F6: cyc -= 2; if (fz) goto L_804C2FE;
L_804C2F8: cyc -= 2; r0 = 0x80DA754u;
L_804C2FA: cyc -= 2; r14 = 0x804A2FEu;
L_804C2FC: cyc -= 2; { u32 t = r14 + 2042; r14 = 0x804C2FFu; pc = t & ~1u; goto out; }
L_804C2FE: cyc -= 2; r14 = 0x801A302u;
L_804C300: cyc -= 2; { u32 t = r14 + 3342; r14 = 0x804C303u; pc = t & ~1u; goto out; }
L_804C302: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C304u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2995(void)
{
    REGS();
    switch (pc) {
    case 0x804C308u: goto L_804C308;
    case 0x804C30Au: goto L_804C30A;
    case 0x804C30Cu: goto L_804C30C;
    case 0x804C30Eu: goto L_804C30E;
    case 0x804C310u: goto L_804C310;
    case 0x804C312u: goto L_804C312;
    case 0x804C314u: goto L_804C314;
    case 0x804C316u: goto L_804C316;
    case 0x804C318u: goto L_804C318;
    case 0x804C31Au: goto L_804C31A;
    case 0x804C31Cu: goto L_804C31C;
    case 0x804C31Eu: goto L_804C31E;
    case 0x804C320u: goto L_804C320;
    case 0x804C322u: goto L_804C322;
    case 0x804C324u: goto L_804C324;
    case 0x804C326u: goto L_804C326;
    case 0x804C328u: goto L_804C328;
    case 0x804C32Au: goto L_804C32A;
    case 0x804C32Cu: goto L_804C32C;
    case 0x804C32Eu: goto L_804C32E;
    case 0x804C330u: goto L_804C330;
    case 0x804C332u: goto L_804C332;
    case 0x804C334u: goto L_804C334;
    case 0x804C336u: goto L_804C336;
    case 0x804C338u: goto L_804C338;
    case 0x804C33Au: goto L_804C33A;
    case 0x804C33Cu: goto L_804C33C;
    case 0x804C33Eu: goto L_804C33E;
    case 0x804C340u: goto L_804C340;
    case 0x804C342u: goto L_804C342;
    case 0x804C344u: goto L_804C344;
    default: goto bad;
    }
L_804C308: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C30A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C30C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C30E: cyc -= 2; r14 = 0x801A312u;
L_804C310: cyc -= 2; { u32 t = r14 + 3326; r14 = 0x804C313u; pc = t & ~1u; goto out; }
L_804C312: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C314: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C316: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C318: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C31A: cyc -= 2; r14 = 0x801A31Eu;
L_804C31C: cyc -= 2; { u32 t = r14 + 3314; r14 = 0x804C31Fu; pc = t & ~1u; goto out; }
L_804C31E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C320: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C322: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C324: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C326: cyc -= 2; r14 = 0x801A32Au;
L_804C328: cyc -= 2; { u32 t = r14 + 3302; r14 = 0x804C32Bu; pc = t & ~1u; goto out; }
L_804C32A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C32C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C32E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C330: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C332: cyc -= 2; r0 = 0x2002A40u;
L_804C334: cyc -= 2; r0 = rd8(r0 + 8);
L_804C336: cyc -= 2; CMP(r0, 0x8u);
L_804C338: cyc -= 2; if (!fc || fz) goto L_804C340;
L_804C33A: cyc -= 2; r0 = 0x80DA974u;
L_804C33C: cyc -= 2; r14 = 0x804A340u;
L_804C33E: cyc -= 2; { u32 t = r14 + 1976; r14 = 0x804C341u; pc = t & ~1u; goto out; }
L_804C340: cyc -= 2; r14 = 0x801A344u;
L_804C342: cyc -= 2; { u32 t = r14 + 3276; r14 = 0x804C345u; pc = t & ~1u; goto out; }
L_804C344: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C346u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2996(void)
{
    REGS();
    switch (pc) {
    case 0x804C350u: goto L_804C350;
    case 0x804C352u: goto L_804C352;
    case 0x804C354u: goto L_804C354;
    case 0x804C356u: goto L_804C356;
    case 0x804C358u: goto L_804C358;
    case 0x804C35Au: goto L_804C35A;
    case 0x804C35Cu: goto L_804C35C;
    case 0x804C35Eu: goto L_804C35E;
    case 0x804C360u: goto L_804C360;
    case 0x804C362u: goto L_804C362;
    case 0x804C364u: goto L_804C364;
    case 0x804C366u: goto L_804C366;
    case 0x804C368u: goto L_804C368;
    case 0x804C36Au: goto L_804C36A;
    case 0x804C36Cu: goto L_804C36C;
    case 0x804C36Eu: goto L_804C36E;
    case 0x804C370u: goto L_804C370;
    case 0x804C372u: goto L_804C372;
    case 0x804C374u: goto L_804C374;
    case 0x804C376u: goto L_804C376;
    case 0x804C378u: goto L_804C378;
    case 0x804C37Au: goto L_804C37A;
    case 0x804C37Cu: goto L_804C37C;
    case 0x804C37Eu: goto L_804C37E;
    default: goto bad;
    }
L_804C350: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C352: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C354: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C356: cyc -= 2; r14 = 0x801A35Au;
L_804C358: cyc -= 2; { u32 t = r14 + 3254; r14 = 0x804C35Bu; pc = t & ~1u; goto out; }
L_804C35A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C35C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C35E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C360: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C362: cyc -= 2; r14 = 0x801A366u;
L_804C364: cyc -= 2; { u32 t = r14 + 3242; r14 = 0x804C367u; pc = t & ~1u; goto out; }
L_804C366: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C368: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C36A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C36C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C36E: cyc -= 2; r14 = 0x801A372u;
L_804C370: cyc -= 2; { u32 t = r14 + 3230; r14 = 0x804C373u; pc = t & ~1u; goto out; }
L_804C372: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C374: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C376: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C378: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C37A: cyc -= 2; r14 = 0x801A37Eu;
L_804C37C: cyc -= 2; { u32 t = r14 + 3218; r14 = 0x804C37Fu; pc = t & ~1u; goto out; }
L_804C37E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C380u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2997(void)
{
    REGS();
    switch (pc) {
    case 0x804C380u: goto L_804C380;
    case 0x804C382u: goto L_804C382;
    case 0x804C384u: goto L_804C384;
    case 0x804C386u: goto L_804C386;
    case 0x804C388u: goto L_804C388;
    case 0x804C38Au: goto L_804C38A;
    case 0x804C38Cu: goto L_804C38C;
    case 0x804C38Eu: goto L_804C38E;
    case 0x804C390u: goto L_804C390;
    case 0x804C392u: goto L_804C392;
    case 0x804C394u: goto L_804C394;
    case 0x804C396u: goto L_804C396;
    case 0x804C398u: goto L_804C398;
    case 0x804C39Au: goto L_804C39A;
    case 0x804C39Cu: goto L_804C39C;
    case 0x804C39Eu: goto L_804C39E;
    case 0x804C3A0u: goto L_804C3A0;
    case 0x804C3A2u: goto L_804C3A2;
    case 0x804C3A4u: goto L_804C3A4;
    case 0x804C3A6u: goto L_804C3A6;
    case 0x804C3A8u: goto L_804C3A8;
    case 0x804C3AAu: goto L_804C3AA;
    default: goto bad;
    }
L_804C380: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C382: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C384: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C386: cyc -= 2; r0 = 0x46u; NZ(r0);
L_804C388: cyc -= 2; r14 = 0x807C38Cu;
L_804C38A: cyc -= 2; { u32 t = r14 + 284; r14 = 0x804C38Du; pc = t & ~1u; goto out; }
L_804C38C: cyc -= 2; CMP(r0, 0x0u);
L_804C38E: cyc -= 2; if (!fz) { pc = 0x804C3B0u; goto out; }
L_804C390: cyc -= 2; r0 = 0x3Bu; NZ(r0);
L_804C392: cyc -= 2; r14 = 0x807C396u;
L_804C394: cyc -= 2; { u32 t = r14 + 274; r14 = 0x804C397u; pc = t & ~1u; goto out; }
L_804C396: cyc -= 2; CMP(r0, 0x0u);
L_804C398: cyc -= 2; if (!fz) { pc = 0x804C3B0u; goto out; }
L_804C39A: cyc -= 2; r0 = 0x71u; NZ(r0);
L_804C39C: cyc -= 2; r14 = 0x807C3A0u;
L_804C39E: cyc -= 2; { u32 t = r14 + 596; r14 = 0x804C3A1u; pc = t & ~1u; goto out; }
L_804C3A0: cyc -= 2; CMP(r0, 0x0u);
L_804C3A2: cyc -= 2; if (fz) { pc = 0x804C3B0u; goto out; }
L_804C3A4: cyc -= 2; r0 = 0x80DAC0Cu;
L_804C3A6: cyc -= 2; r14 = 0x804A3AAu;
L_804C3A8: cyc -= 2; { u32 t = r14 + 1870; r14 = 0x804C3ABu; pc = t & ~1u; goto out; }
L_804C3AA: cyc -= 2; { pc = 0x804C3B6u; goto out; }
    pc = 0x804C3ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2998(void)
{
    REGS();
    switch (pc) {
    case 0x804C3B0u: goto L_804C3B0;
    case 0x804C3B2u: goto L_804C3B2;
    case 0x804C3B4u: goto L_804C3B4;
    case 0x804C3B6u: goto L_804C3B6;
    case 0x804C3B8u: goto L_804C3B8;
    case 0x804C3BAu: goto L_804C3BA;
    default: goto bad;
    }
L_804C3B0: cyc -= 2; r0 = 0x80DABDCu;
L_804C3B2: cyc -= 2; r14 = 0x804A3B6u;
L_804C3B4: cyc -= 2; { u32 t = r14 + 1858; r14 = 0x804C3B7u; pc = t & ~1u; goto out; }
L_804C3B6: cyc -= 2; r14 = 0x801A3BAu;
L_804C3B8: cyc -= 2; { u32 t = r14 + 3158; r14 = 0x804C3BBu; pc = t & ~1u; goto out; }
L_804C3BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C3BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2999(void)
{
    REGS();
    switch (pc) {
    case 0x804C3C0u: goto L_804C3C0;
    case 0x804C3C2u: goto L_804C3C2;
    case 0x804C3C4u: goto L_804C3C4;
    case 0x804C3C6u: goto L_804C3C6;
    case 0x804C3C8u: goto L_804C3C8;
    case 0x804C3CAu: goto L_804C3CA;
    case 0x804C3CCu: goto L_804C3CC;
    case 0x804C3CEu: goto L_804C3CE;
    case 0x804C3D0u: goto L_804C3D0;
    case 0x804C3D2u: goto L_804C3D2;
    case 0x804C3D4u: goto L_804C3D4;
    case 0x804C3D6u: goto L_804C3D6;
    case 0x804C3D8u: goto L_804C3D8;
    case 0x804C3DAu: goto L_804C3DA;
    case 0x804C3DCu: goto L_804C3DC;
    case 0x804C3DEu: goto L_804C3DE;
    case 0x804C3E0u: goto L_804C3E0;
    case 0x804C3E2u: goto L_804C3E2;
    case 0x804C3E4u: goto L_804C3E4;
    case 0x804C3E6u: goto L_804C3E6;
    case 0x804C3E8u: goto L_804C3E8;
    case 0x804C3EAu: goto L_804C3EA;
    case 0x804C3ECu: goto L_804C3EC;
    case 0x804C3EEu: goto L_804C3EE;
    default: goto bad;
    }
L_804C3C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C3C2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C3C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C3C6: cyc -= 2; r14 = 0x801A3CAu;
L_804C3C8: cyc -= 2; { u32 t = r14 + 3142; r14 = 0x804C3CBu; pc = t & ~1u; goto out; }
L_804C3CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C3CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C3CE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C3D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C3D2: cyc -= 2; r14 = 0x801A3D6u;
L_804C3D4: cyc -= 2; { u32 t = r14 + 3130; r14 = 0x804C3D7u; pc = t & ~1u; goto out; }
L_804C3D6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C3D8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C3DA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C3DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C3DE: cyc -= 2; r14 = 0x801A3E2u;
L_804C3E0: cyc -= 2; { u32 t = r14 + 3118; r14 = 0x804C3E3u; pc = t & ~1u; goto out; }
L_804C3E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C3E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C3E6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C3E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C3EA: cyc -= 2; r14 = 0x801A3EEu;
L_804C3EC: cyc -= 2; { u32 t = r14 + 3106; r14 = 0x804C3EFu; pc = t & ~1u; goto out; }
L_804C3EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C3F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3000(void)
{
    REGS();
    switch (pc) {
    case 0x804C3F0u: goto L_804C3F0;
    case 0x804C3F2u: goto L_804C3F2;
    case 0x804C3F4u: goto L_804C3F4;
    case 0x804C3F6u: goto L_804C3F6;
    case 0x804C3F8u: goto L_804C3F8;
    case 0x804C3FAu: goto L_804C3FA;
    case 0x804C3FCu: goto L_804C3FC;
    case 0x804C3FEu: goto L_804C3FE;
    case 0x804C400u: goto L_804C400;
    case 0x804C402u: goto L_804C402;
    case 0x804C404u: goto L_804C404;
    case 0x804C406u: goto L_804C406;
    case 0x804C408u: goto L_804C408;
    case 0x804C40Au: goto L_804C40A;
    case 0x804C40Cu: goto L_804C40C;
    case 0x804C40Eu: goto L_804C40E;
    case 0x804C410u: goto L_804C410;
    case 0x804C412u: goto L_804C412;
    case 0x804C414u: goto L_804C414;
    case 0x804C416u: goto L_804C416;
    case 0x804C418u: goto L_804C418;
    case 0x804C41Au: goto L_804C41A;
    default: goto bad;
    }
L_804C3F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C3F2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C3F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C3F6: cyc -= 2; r14 = 0x801A3FAu;
L_804C3F8: cyc -= 2; { u32 t = r14 + 3094; r14 = 0x804C3FBu; pc = t & ~1u; goto out; }
L_804C3FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C3FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C3FE: cyc -= 2; r0 = 0x29u; NZ(r0);
L_804C400: cyc -= 2; r14 = 0x807C404u;
L_804C402: cyc -= 2; { u32 t = r14 + 592; r14 = 0x804C405u; pc = t & ~1u; goto out; }
L_804C404: cyc -= 2; CMP(r0, 0x0u);
L_804C406: cyc -= 2; if (fz) goto L_804C418;
L_804C408: cyc -= 2; r0 = 0x73u; NZ(r0);
L_804C40A: cyc -= 2; r14 = 0x807C40Eu;
L_804C40C: cyc -= 2; { u32 t = r14 + 486; r14 = 0x804C40Fu; pc = t & ~1u; goto out; }
L_804C40E: cyc -= 2; CMP(r0, 0x0u);
L_804C410: cyc -= 2; if (!fz) goto L_804C418;
L_804C412: cyc -= 2; r1 = 0x2034350u;
L_804C414: cyc -= 2; r0 = 0x80DB04Cu;
L_804C416: cyc -= 2; w32(r1 + 112, r0);
L_804C418: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C41A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C41Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3001(void)
{
    REGS();
    switch (pc) {
    case 0x804C424u: goto L_804C424;
    case 0x804C426u: goto L_804C426;
    case 0x804C428u: goto L_804C428;
    case 0x804C42Au: goto L_804C42A;
    case 0x804C42Cu: goto L_804C42C;
    case 0x804C42Eu: goto L_804C42E;
    case 0x804C430u: goto L_804C430;
    case 0x804C432u: goto L_804C432;
    case 0x804C434u: goto L_804C434;
    case 0x804C436u: goto L_804C436;
    case 0x804C438u: goto L_804C438;
    case 0x804C43Au: goto L_804C43A;
    case 0x804C43Cu: goto L_804C43C;
    case 0x804C43Eu: goto L_804C43E;
    case 0x804C440u: goto L_804C440;
    case 0x804C442u: goto L_804C442;
    case 0x804C444u: goto L_804C444;
    case 0x804C446u: goto L_804C446;
    case 0x804C448u: goto L_804C448;
    case 0x804C44Au: goto L_804C44A;
    default: goto bad;
    }
L_804C424: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C426: cyc -= 2; r0 = 0x80DB02Cu;
L_804C428: cyc -= 2; r14 = 0x804A42Cu;
L_804C42A: cyc -= 2; { u32 t = r14 + 1740; r14 = 0x804C42Du; pc = t & ~1u; goto out; }
L_804C42C: cyc -= 2; r0 = 0x46u; NZ(r0);
L_804C42E: cyc -= 2; r14 = 0x807C432u;
L_804C430: cyc -= 2; { u32 t = r14 + 118; r14 = 0x804C433u; pc = t & ~1u; goto out; }
L_804C432: cyc -= 2; CMP(r0, 0x0u);
L_804C434: cyc -= 2; if (!fz) goto L_804C446;
L_804C436: cyc -= 2; r0 = 0x29u; NZ(r0);
L_804C438: cyc -= 2; r14 = 0x807C43Cu;
L_804C43A: cyc -= 2; { u32 t = r14 + 536; r14 = 0x804C43Du; pc = t & ~1u; goto out; }
L_804C43C: cyc -= 2; CMP(r0, 0x0u);
L_804C43E: cyc -= 2; if (fz) goto L_804C446;
L_804C440: cyc -= 2; r0 = 0x80DAF5Cu;
L_804C442: cyc -= 2; r14 = 0x804A446u;
L_804C444: cyc -= 2; { u32 t = r14 + 1714; r14 = 0x804C447u; pc = t & ~1u; goto out; }
L_804C446: cyc -= 2; r14 = 0x801A44Au;
L_804C448: cyc -= 2; { u32 t = r14 + 3014; r14 = 0x804C44Bu; pc = t & ~1u; goto out; }
L_804C44A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C44Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3002(void)
{
    REGS();
    switch (pc) {
    case 0x804C454u: goto L_804C454;
    case 0x804C456u: goto L_804C456;
    case 0x804C458u: goto L_804C458;
    case 0x804C45Au: goto L_804C45A;
    case 0x804C45Cu: goto L_804C45C;
    case 0x804C45Eu: goto L_804C45E;
    case 0x804C460u: goto L_804C460;
    case 0x804C462u: goto L_804C462;
    case 0x804C464u: goto L_804C464;
    case 0x804C466u: goto L_804C466;
    case 0x804C468u: goto L_804C468;
    case 0x804C46Au: goto L_804C46A;
    case 0x804C46Cu: goto L_804C46C;
    case 0x804C46Eu: goto L_804C46E;
    case 0x804C470u: goto L_804C470;
    case 0x804C472u: goto L_804C472;
    case 0x804C474u: goto L_804C474;
    case 0x804C476u: goto L_804C476;
    case 0x804C478u: goto L_804C478;
    default: goto bad;
    }
L_804C454: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C456: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C458: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C45A: cyc -= 2; r0 = 0x46u; NZ(r0);
L_804C45C: cyc -= 2; r14 = 0x807C460u;
L_804C45E: cyc -= 2; { u32 t = r14 + 72; r14 = 0x804C461u; pc = t & ~1u; goto out; }
L_804C460: cyc -= 2; CMP(r0, 0x0u);
L_804C462: cyc -= 2; if (!fz) goto L_804C46E;
L_804C464: cyc -= 2; r0 = 0x73u; NZ(r0);
L_804C466: cyc -= 2; r14 = 0x807C46Au;
L_804C468: cyc -= 2; { u32 t = r14 + 394; r14 = 0x804C46Bu; pc = t & ~1u; goto out; }
L_804C46A: cyc -= 2; CMP(r0, 0x0u);
L_804C46C: cyc -= 2; if (!fz) goto L_804C474;
L_804C46E: cyc -= 2; r0 = 0x80DB144u;
L_804C470: cyc -= 2; r14 = 0x804A474u;
L_804C472: cyc -= 2; { u32 t = r14 + 1668; r14 = 0x804C475u; pc = t & ~1u; goto out; }
L_804C474: cyc -= 2; r14 = 0x801A478u;
L_804C476: cyc -= 2; { u32 t = r14 + 2968; r14 = 0x804C479u; pc = t & ~1u; goto out; }
L_804C478: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C47Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3003(void)
{
    REGS();
    switch (pc) {
    case 0x804C480u: goto L_804C480;
    case 0x804C482u: goto L_804C482;
    case 0x804C484u: goto L_804C484;
    case 0x804C486u: goto L_804C486;
    case 0x804C488u: goto L_804C488;
    case 0x804C48Au: goto L_804C48A;
    case 0x804C48Cu: goto L_804C48C;
    case 0x804C48Eu: goto L_804C48E;
    case 0x804C490u: goto L_804C490;
    case 0x804C492u: goto L_804C492;
    case 0x804C494u: goto L_804C494;
    case 0x804C496u: goto L_804C496;
    case 0x804C498u: goto L_804C498;
    case 0x804C49Au: goto L_804C49A;
    case 0x804C49Cu: goto L_804C49C;
    case 0x804C49Eu: goto L_804C49E;
    case 0x804C4A0u: goto L_804C4A0;
    case 0x804C4A2u: goto L_804C4A2;
    case 0x804C4A4u: goto L_804C4A4;
    case 0x804C4A6u: goto L_804C4A6;
    case 0x804C4A8u: goto L_804C4A8;
    case 0x804C4AAu: goto L_804C4AA;
    case 0x804C4ACu: goto L_804C4AC;
    default: goto bad;
    }
L_804C480: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C482: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C484: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804C486: cyc -= 2; r0 = 0x60u; NZ(r0);
L_804C488: cyc -= 2; r14 = 0x807C48Cu;
L_804C48A: cyc -= 2; { u32 t = r14 + 360; r14 = 0x804C48Du; pc = t & ~1u; goto out; }
L_804C48C: cyc -= 2; CMP(r0, 0x0u);
L_804C48E: cyc -= 2; if (!fz) goto L_804C496;
L_804C490: cyc -= 2; r0 = 0x80DB28Cu;
L_804C492: cyc -= 2; r14 = 0x804A496u;
L_804C494: cyc -= 2; { u32 t = r14 + 1634; r14 = 0x804C497u; pc = t & ~1u; goto out; }
L_804C496: cyc -= 2; r0 = 0x15u; NZ(r0);
L_804C498: cyc -= 2; r14 = 0x807C49Cu;
L_804C49A: cyc -= 2; { u32 t = r14 + 12; r14 = 0x804C49Du; pc = t & ~1u; goto out; }
L_804C49C: cyc -= 2; CMP(r0, 0x1u);
L_804C49E: cyc -= 2; if (!fz) { pc = 0x804C4BCu; goto out; }
L_804C4A0: cyc -= 2; r0 = 0x80DB2ACu;
L_804C4A2: cyc -= 2; r14 = 0x804A4A6u;
L_804C4A4: cyc -= 2; { u32 t = r14 + 1618; r14 = 0x804C4A7u; pc = t & ~1u; goto out; }
L_804C4A6: cyc -= 2; r0 = 0x80DB24Cu;
L_804C4A8: cyc -= 2; r14 = 0x804A4ACu;
L_804C4AA: cyc -= 2; { u32 t = r14 + 1612; r14 = 0x804C4ADu; pc = t & ~1u; goto out; }
L_804C4AC: cyc -= 2; { pc = 0x804C4C2u; goto out; }
    pc = 0x804C4AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3004(void)
{
    REGS();
    switch (pc) {
    case 0x804C4BCu: goto L_804C4BC;
    case 0x804C4BEu: goto L_804C4BE;
    case 0x804C4C0u: goto L_804C4C0;
    case 0x804C4C2u: goto L_804C4C2;
    case 0x804C4C4u: goto L_804C4C4;
    case 0x804C4C6u: goto L_804C4C6;
    case 0x804C4C8u: goto L_804C4C8;
    case 0x804C4CAu: goto L_804C4CA;
    case 0x804C4CCu: goto L_804C4CC;
    case 0x804C4CEu: goto L_804C4CE;
    case 0x804C4D0u: goto L_804C4D0;
    case 0x804C4D2u: goto L_804C4D2;
    case 0x804C4D4u: goto L_804C4D4;
    case 0x804C4D6u: goto L_804C4D6;
    case 0x804C4D8u: goto L_804C4D8;
    case 0x804C4DAu: goto L_804C4DA;
    case 0x804C4DCu: goto L_804C4DC;
    case 0x804C4DEu: goto L_804C4DE;
    case 0x804C4E0u: goto L_804C4E0;
    case 0x804C4E2u: goto L_804C4E2;
    case 0x804C4E4u: goto L_804C4E4;
    case 0x804C4E6u: goto L_804C4E6;
    case 0x804C4E8u: goto L_804C4E8;
    case 0x804C4EAu: goto L_804C4EA;
    case 0x804C4ECu: goto L_804C4EC;
    case 0x804C4EEu: goto L_804C4EE;
    default: goto bad;
    }
L_804C4BC: cyc -= 2; r0 = 0x80DB20Cu;
L_804C4BE: cyc -= 2; r14 = 0x804A4C2u;
L_804C4C0: cyc -= 2; { u32 t = r14 + 1590; r14 = 0x804C4C3u; pc = t & ~1u; goto out; }
L_804C4C2: cyc -= 2; r0 = 0x62u; NZ(r0);
L_804C4C4: cyc -= 2; r14 = 0x807C4C8u;
L_804C4C6: cyc -= 2; { u32 t = r14 + 300; r14 = 0x804C4C9u; pc = t & ~1u; goto out; }
L_804C4C8: cyc -= 2; CMP(r0, 0x0u);
L_804C4CA: cyc -= 2; if (!fz) goto L_804C4E4;
L_804C4CC: cyc -= 2; r5 = 0xA0u; NZ(r5);
L_804C4CE: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_804C4D0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_804C4D2: cyc -= 2; r0 = 0x4072u;
L_804C4D4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_804C4D6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804C4D8: cyc -= 2; r14 = 0x807A4DCu;
L_804C4DA: cyc -= 2; { u32 t = r14 + 2140; r14 = 0x804C4DDu; pc = t & ~1u; goto out; }
L_804C4DC: cyc -= 2; ADDS(r4, r4, 0x1u);
L_804C4DE: cyc -= 2; ADDS(r5, r5, 0x1u);
L_804C4E0: cyc -= 2; CMP(r4, 0x12u);
L_804C4E2: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x804C4D2u; goto out; } goto L_804C4D2; }
L_804C4E4: cyc -= 2; r0 = 0x80DB2CCu;
L_804C4E6: cyc -= 2; r14 = 0x804A4EAu;
L_804C4E8: cyc -= 2; { u32 t = r14 + 1550; r14 = 0x804C4EBu; pc = t & ~1u; goto out; }
L_804C4EA: cyc -= 2; r14 = 0x801A4EEu;
L_804C4EC: cyc -= 2; { u32 t = r14 + 2850; r14 = 0x804C4EFu; pc = t & ~1u; goto out; }
L_804C4EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C4F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3005(void)
{
    REGS();
    switch (pc) {
    case 0x804C4FCu: goto L_804C4FC;
    case 0x804C4FEu: goto L_804C4FE;
    case 0x804C500u: goto L_804C500;
    default: goto bad;
    }
L_804C4FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C4FE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C500: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C502u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3006(void)
{
    REGS();
    switch (pc) {
    case 0x804C504u: goto L_804C504;
    case 0x804C506u: goto L_804C506;
    case 0x804C508u: goto L_804C508;
    default: goto bad;
    }
L_804C504: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C506: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C508: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C50Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3007(void)
{
    REGS();
    switch (pc) {
    case 0x804C50Cu: goto L_804C50C;
    case 0x804C50Eu: goto L_804C50E;
    case 0x804C510u: goto L_804C510;
    default: goto bad;
    }
L_804C50C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C50E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C510: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C512u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3008(void)
{
    REGS();
    switch (pc) {
    case 0x804C514u: goto L_804C514;
    case 0x804C516u: goto L_804C516;
    case 0x804C518u: goto L_804C518;
    default: goto bad;
    }
L_804C514: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C516: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C518: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C51Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3009(void)
{
    REGS();
    switch (pc) {
    case 0x804C51Cu: goto L_804C51C;
    case 0x804C51Eu: goto L_804C51E;
    case 0x804C520u: goto L_804C520;
    default: goto bad;
    }
L_804C51C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C51E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C520: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C522u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3010(void)
{
    REGS();
    switch (pc) {
    case 0x804C524u: goto L_804C524;
    case 0x804C526u: goto L_804C526;
    case 0x804C528u: goto L_804C528;
    default: goto bad;
    }
L_804C524: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C526: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C528: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C52Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3011(void)
{
    REGS();
    switch (pc) {
    case 0x804C52Cu: goto L_804C52C;
    case 0x804C52Eu: goto L_804C52E;
    case 0x804C530u: goto L_804C530;
    default: goto bad;
    }
L_804C52C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C52E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C530: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C532u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3012(void)
{
    REGS();
    switch (pc) {
    case 0x804C534u: goto L_804C534;
    case 0x804C536u: goto L_804C536;
    case 0x804C538u: goto L_804C538;
    default: goto bad;
    }
L_804C534: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C536: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C538: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C53Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3013(void)
{
    REGS();
    switch (pc) {
    case 0x804C53Cu: goto L_804C53C;
    case 0x804C53Eu: goto L_804C53E;
    case 0x804C540u: goto L_804C540;
    default: goto bad;
    }
L_804C53C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C53E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C540: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C542u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3014(void)
{
    REGS();
    switch (pc) {
    case 0x804C544u: goto L_804C544;
    case 0x804C546u: goto L_804C546;
    case 0x804C548u: goto L_804C548;
    default: goto bad;
    }
L_804C544: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C546: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C548: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C54Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3015(void)
{
    REGS();
    switch (pc) {
    case 0x804C54Cu: goto L_804C54C;
    case 0x804C54Eu: goto L_804C54E;
    case 0x804C550u: goto L_804C550;
    case 0x804C552u: goto L_804C552;
    case 0x804C554u: goto L_804C554;
    case 0x804C556u: goto L_804C556;
    case 0x804C558u: goto L_804C558;
    case 0x804C55Au: goto L_804C55A;
    case 0x804C55Cu: goto L_804C55C;
    case 0x804C55Eu: goto L_804C55E;
    case 0x804C560u: goto L_804C560;
    case 0x804C562u: goto L_804C562;
    case 0x804C564u: goto L_804C564;
    case 0x804C566u: goto L_804C566;
    case 0x804C568u: goto L_804C568;
    case 0x804C56Au: goto L_804C56A;
    case 0x804C56Cu: goto L_804C56C;
    case 0x804C56Eu: goto L_804C56E;
    case 0x804C570u: goto L_804C570;
    case 0x804C572u: goto L_804C572;
    case 0x804C574u: goto L_804C574;
    case 0x804C576u: goto L_804C576;
    default: goto bad;
    }
L_804C54C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C54E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C550: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C552: cyc -= 2; r0 = 0x5Bu; NZ(r0);
L_804C554: cyc -= 2; r14 = 0x807B558u;
L_804C556: cyc -= 2; { u32 t = r14 + 3920; r14 = 0x804C559u; pc = t & ~1u; goto out; }
L_804C558: cyc -= 2; CMP(r0, 0x0u);
L_804C55A: cyc -= 2; if (!fz) { pc = 0x804C580u; goto out; }
L_804C55C: cyc -= 2; r0 = 0x80DBACCu;
L_804C55E: cyc -= 2; r14 = 0x804A562u;
L_804C560: cyc -= 2; { u32 t = r14 + 1430; r14 = 0x804C563u; pc = t & ~1u; goto out; }
L_804C562: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804C564: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804C566: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804C568: cyc -= 2; r14 = 0x807B56Cu;
L_804C56A: cyc -= 2; { u32 t = r14 + 4040; r14 = 0x804C56Du; pc = t & ~1u; goto out; }
L_804C56C: cyc -= 2; CMP(r0, 0x0u);
L_804C56E: cyc -= 2; if (!fz) { pc = 0x804C596u; goto out; }
L_804C570: cyc -= 2; r0 = 0x80DBB2Cu;
L_804C572: cyc -= 2; r14 = 0x804A576u;
L_804C574: cyc -= 2; { u32 t = r14 + 1410; r14 = 0x804C577u; pc = t & ~1u; goto out; }
L_804C576: cyc -= 2; { pc = 0x804C596u; goto out; }
    pc = 0x804C578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3016(void)
{
    REGS();
    switch (pc) {
    case 0x804C580u: goto L_804C580;
    case 0x804C582u: goto L_804C582;
    case 0x804C584u: goto L_804C584;
    case 0x804C586u: goto L_804C586;
    case 0x804C588u: goto L_804C588;
    case 0x804C58Au: goto L_804C58A;
    case 0x804C58Cu: goto L_804C58C;
    case 0x804C58Eu: goto L_804C58E;
    case 0x804C590u: goto L_804C590;
    case 0x804C592u: goto L_804C592;
    case 0x804C594u: goto L_804C594;
    case 0x804C596u: goto L_804C596;
    case 0x804C598u: goto L_804C598;
    case 0x804C59Au: goto L_804C59A;
    case 0x804C59Cu: goto L_804C59C;
    case 0x804C59Eu: goto L_804C59E;
    case 0x804C5A0u: goto L_804C5A0;
    case 0x804C5A2u: goto L_804C5A2;
    case 0x804C5A4u: goto L_804C5A4;
    case 0x804C5A6u: goto L_804C5A6;
    case 0x804C5A8u: goto L_804C5A8;
    case 0x804C5AAu: goto L_804C5AA;
    case 0x804C5ACu: goto L_804C5AC;
    case 0x804C5AEu: goto L_804C5AE;
    case 0x804C5B0u: goto L_804C5B0;
    case 0x804C5B2u: goto L_804C5B2;
    case 0x804C5B4u: goto L_804C5B4;
    case 0x804C5B6u: goto L_804C5B6;
    case 0x804C5B8u: goto L_804C5B8;
    case 0x804C5BAu: goto L_804C5BA;
    case 0x804C5BCu: goto L_804C5BC;
    case 0x804C5BEu: goto L_804C5BE;
    case 0x804C5C0u: goto L_804C5C0;
    case 0x804C5C2u: goto L_804C5C2;
    case 0x804C5C4u: goto L_804C5C4;
    case 0x804C5C6u: goto L_804C5C6;
    case 0x804C5C8u: goto L_804C5C8;
    default: goto bad;
    }
L_804C580: cyc -= 2; r0 = 0x80DBB6Cu;
L_804C582: cyc -= 2; r14 = 0x804A586u;
L_804C584: cyc -= 2; { u32 t = r14 + 1394; r14 = 0x804C587u; pc = t & ~1u; goto out; }
L_804C586: cyc -= 2; r0 = 0x11u; NZ(r0);
L_804C588: cyc -= 2; r14 = 0x807B58Cu;
L_804C58A: cyc -= 2; { u32 t = r14 + 3868; r14 = 0x804C58Du; pc = t & ~1u; goto out; }
L_804C58C: cyc -= 2; CMP(r0, 0x0u);
L_804C58E: cyc -= 2; if (!fz) goto L_804C596;
L_804C590: cyc -= 2; r0 = 0x80DBC6Cu;
L_804C592: cyc -= 2; r14 = 0x804A596u;
L_804C594: cyc -= 2; { u32 t = r14 + 1378; r14 = 0x804C597u; pc = t & ~1u; goto out; }
L_804C596: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804C598: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804C59A: cyc -= 2; r1 = 0x83u; NZ(r1);
L_804C59C: cyc -= 2; r14 = 0x807B5A0u;
L_804C59E: cyc -= 2; { u32 t = r14 + 3988; r14 = 0x804C5A1u; pc = t & ~1u; goto out; }
L_804C5A0: cyc -= 2; CMP(r0, 0x0u);
L_804C5A2: cyc -= 2; if (!fz) goto L_804C5B4;
L_804C5A4: cyc -= 2; r0 = 0x11u; NZ(r0);
L_804C5A6: cyc -= 2; r14 = 0x807B5AAu;
L_804C5A8: cyc -= 2; { u32 t = r14 + 3838; r14 = 0x804C5ABu; pc = t & ~1u; goto out; }
L_804C5AA: cyc -= 2; CMP(r0, 0x0u);
L_804C5AC: cyc -= 2; if (fz) goto L_804C5B4;
L_804C5AE: cyc -= 2; r0 = 0x80DBBACu;
L_804C5B0: cyc -= 2; r14 = 0x804A5B4u;
L_804C5B2: cyc -= 2; { u32 t = r14 + 1348; r14 = 0x804C5B5u; pc = t & ~1u; goto out; }
L_804C5B4: cyc -= 2; r0 = 0x8Du; NZ(r0);
L_804C5B6: cyc -= 2; r14 = 0x807C5BAu;
L_804C5B8: cyc -= 2; { u32 t = r14 + 58; r14 = 0x804C5BBu; pc = t & ~1u; goto out; }
L_804C5BA: cyc -= 2; CMP(r0, 0x0u);
L_804C5BC: cyc -= 2; if (!fz) goto L_804C5C4;
L_804C5BE: cyc -= 2; r0 = 0x80DBBFCu;
L_804C5C0: cyc -= 2; r14 = 0x804A5C4u;
L_804C5C2: cyc -= 2; { u32 t = r14 + 1332; r14 = 0x804C5C5u; pc = t & ~1u; goto out; }
L_804C5C4: cyc -= 2; r14 = 0x80575C8u;
L_804C5C6: cyc -= 2; { u32 t = r14 + 984; r14 = 0x804C5C9u; pc = t & ~1u; goto out; }
L_804C5C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C5CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3017(void)
{
    REGS();
    switch (pc) {
    case 0x804C5DCu: goto L_804C5DC;
    case 0x804C5DEu: goto L_804C5DE;
    case 0x804C5E0u: goto L_804C5E0;
    default: goto bad;
    }
L_804C5DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C5DE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C5E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C5E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3018(void)
{
    REGS();
    switch (pc) {
    case 0x804C5E4u: goto L_804C5E4;
    case 0x804C5E6u: goto L_804C5E6;
    case 0x804C5E8u: goto L_804C5E8;
    case 0x804C5EAu: goto L_804C5EA;
    case 0x804C5ECu: goto L_804C5EC;
    case 0x804C5EEu: goto L_804C5EE;
    case 0x804C5F0u: goto L_804C5F0;
    case 0x804C5F2u: goto L_804C5F2;
    case 0x804C5F4u: goto L_804C5F4;
    case 0x804C5F6u: goto L_804C5F6;
    case 0x804C5F8u: goto L_804C5F8;
    case 0x804C5FAu: goto L_804C5FA;
    case 0x804C5FCu: goto L_804C5FC;
    case 0x804C5FEu: goto L_804C5FE;
    case 0x804C600u: goto L_804C600;
    case 0x804C602u: goto L_804C602;
    case 0x804C604u: goto L_804C604;
    case 0x804C606u: goto L_804C606;
    case 0x804C608u: goto L_804C608;
    case 0x804C60Au: goto L_804C60A;
    default: goto bad;
    }
L_804C5E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804C5E6: cyc -= 2; r4 = 0x86D3C30u;
L_804C5E8: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_804C5EA: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
L_804C5EC: cyc -= 2; r5 = 0x80u; NZ(r5);
L_804C5EE: cyc -= 2; { u32 v = r5; fc = (v >> 25) & 1; r5 = v << 7; NZ(r5); }
L_804C5F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804C5F2: cyc -= 2; ADDS(r2, r5, 0x0u);
L_804C5F4: cyc -= 2; r14 = 0x80005F8u;
L_804C5F6: cyc -= 2; { u32 t = r14 + 2278; r14 = 0x804C5F9u; pc = t & ~1u; goto out; }
L_804C5F8: cyc -= 2; ADDS(r4, r4, r5);
L_804C5FA: cyc -= 2; r1 = 0x6008000u;
L_804C5FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804C5FE: cyc -= 2; ADDS(r2, r5, 0x0u);
L_804C600: cyc -= 2; r14 = 0x8000604u;
L_804C602: cyc -= 2; { u32 t = r14 + 2266; r14 = 0x804C605u; pc = t & ~1u; goto out; }
L_804C604: cyc -= 2; r0 = 0x19u; NZ(r0);
L_804C606: cyc -= 2; r14 = 0x801D60Au;
L_804C608: cyc -= 2; { u32 t = r14 + 322; r14 = 0x804C60Bu; pc = t & ~1u; goto out; }
L_804C60A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C60Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3019(void)
{
    REGS();
    switch (pc) {
    case 0x804C614u: goto L_804C614;
    case 0x804C616u: goto L_804C616;
    case 0x804C618u: goto L_804C618;
    default: goto bad;
    }
L_804C614: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C616: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C618: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C61Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3020(void)
{
    REGS();
    switch (pc) {
    case 0x804C61Cu: goto L_804C61C;
    case 0x804C61Eu: goto L_804C61E;
    case 0x804C620u: goto L_804C620;
    default: goto bad;
    }
L_804C61C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C61E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C620: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C622u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3021(void)
{
    REGS();
    switch (pc) {
    case 0x804C624u: goto L_804C624;
    case 0x804C626u: goto L_804C626;
    case 0x804C628u: goto L_804C628;
    default: goto bad;
    }
L_804C624: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C626: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C628: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C62Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3022(void)
{
    REGS();
    switch (pc) {
    case 0x804C62Cu: goto L_804C62C;
    case 0x804C62Eu: goto L_804C62E;
    case 0x804C630u: goto L_804C630;
    default: goto bad;
    }
L_804C62C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C62E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C630: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C632u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3023(void)
{
    REGS();
    switch (pc) {
    case 0x804C634u: goto L_804C634;
    case 0x804C636u: goto L_804C636;
    case 0x804C638u: goto L_804C638;
    default: goto bad;
    }
L_804C634: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C636: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C638: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C63Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3024(void)
{
    REGS();
    switch (pc) {
    case 0x804C63Cu: goto L_804C63C;
    case 0x804C63Eu: goto L_804C63E;
    case 0x804C640u: goto L_804C640;
    default: goto bad;
    }
L_804C63C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C63E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C640: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C642u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3025(void)
{
    REGS();
    switch (pc) {
    case 0x804C644u: goto L_804C644;
    case 0x804C646u: goto L_804C646;
    case 0x804C648u: goto L_804C648;
    default: goto bad;
    }
L_804C644: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C646: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C648: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C64Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3026(void)
{
    REGS();
    switch (pc) {
    case 0x804C64Cu: goto L_804C64C;
    case 0x804C64Eu: goto L_804C64E;
    case 0x804C650u: goto L_804C650;
    default: goto bad;
    }
L_804C64C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C64E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C650: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C652u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3027(void)
{
    REGS();
    switch (pc) {
    case 0x804C654u: goto L_804C654;
    case 0x804C656u: goto L_804C656;
    case 0x804C658u: goto L_804C658;
    default: goto bad;
    }
L_804C654: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C656: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C658: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C65Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3028(void)
{
    REGS();
    switch (pc) {
    case 0x804C65Cu: goto L_804C65C;
    case 0x804C65Eu: goto L_804C65E;
    case 0x804C660u: goto L_804C660;
    default: goto bad;
    }
L_804C65C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C65E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C660: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C662u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3029(void)
{
    REGS();
    switch (pc) {
    case 0x804C664u: goto L_804C664;
    case 0x804C666u: goto L_804C666;
    case 0x804C668u: goto L_804C668;
    case 0x804C66Au: goto L_804C66A;
    case 0x804C66Cu: goto L_804C66C;
    case 0x804C66Eu: goto L_804C66E;
    case 0x804C670u: goto L_804C670;
    case 0x804C672u: goto L_804C672;
    case 0x804C674u: goto L_804C674;
    case 0x804C676u: goto L_804C676;
    case 0x804C678u: goto L_804C678;
    case 0x804C67Au: goto L_804C67A;
    default: goto bad;
    }
L_804C664: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C666: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C668: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C66A: cyc -= 2; r0 = 0x9u; NZ(r0);
L_804C66C: cyc -= 2; r14 = 0x807B670u;
L_804C66E: cyc -= 2; { u32 t = r14 + 3640; r14 = 0x804C671u; pc = t & ~1u; goto out; }
L_804C670: cyc -= 2; CMP(r0, 0x0u);
L_804C672: cyc -= 2; if (!fz) goto L_804C67A;
L_804C674: cyc -= 2; r0 = 0x80DC24Cu;
L_804C676: cyc -= 2; r14 = 0x804A67Au;
L_804C678: cyc -= 2; { u32 t = r14 + 1150; r14 = 0x804C67Bu; pc = t & ~1u; goto out; }
L_804C67A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C67Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3030(void)
{
    REGS();
    switch (pc) {
    case 0x804C680u: goto L_804C680;
    case 0x804C682u: goto L_804C682;
    case 0x804C684u: goto L_804C684;
    default: goto bad;
    }
L_804C680: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C682: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C684: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C686u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3031(void)
{
    REGS();
    switch (pc) {
    case 0x804C688u: goto L_804C688;
    case 0x804C68Au: goto L_804C68A;
    case 0x804C68Cu: goto L_804C68C;
    default: goto bad;
    }
L_804C688: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C68A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C68C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C68Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3032(void)
{
    REGS();
    switch (pc) {
    case 0x804C690u: goto L_804C690;
    case 0x804C692u: goto L_804C692;
    case 0x804C694u: goto L_804C694;
    default: goto bad;
    }
L_804C690: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C692: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C694: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C696u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3033(void)
{
    REGS();
    switch (pc) {
    case 0x804C698u: goto L_804C698;
    case 0x804C69Au: goto L_804C69A;
    case 0x804C69Cu: goto L_804C69C;
    default: goto bad;
    }
L_804C698: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C69A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C69C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C69Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3034(void)
{
    REGS();
    switch (pc) {
    case 0x804C6A0u: goto L_804C6A0;
    case 0x804C6A2u: goto L_804C6A2;
    case 0x804C6A4u: goto L_804C6A4;
    default: goto bad;
    }
L_804C6A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C6A2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C6A4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C6A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3035(void)
{
    REGS();
    switch (pc) {
    case 0x804C6A8u: goto L_804C6A8;
    case 0x804C6AAu: goto L_804C6AA;
    case 0x804C6ACu: goto L_804C6AC;
    default: goto bad;
    }
L_804C6A8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C6AA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C6AC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C6AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3036(void)
{
    REGS();
    switch (pc) {
    case 0x804C6B0u: goto L_804C6B0;
    case 0x804C6B2u: goto L_804C6B2;
    case 0x804C6B4u: goto L_804C6B4;
    default: goto bad;
    }
L_804C6B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C6B2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C6B4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C6B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3037(void)
{
    REGS();
    switch (pc) {
    case 0x804C6B8u: goto L_804C6B8;
    case 0x804C6BAu: goto L_804C6BA;
    case 0x804C6BCu: goto L_804C6BC;
    default: goto bad;
    }
L_804C6B8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C6BA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C6BC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C6BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3038(void)
{
    REGS();
    switch (pc) {
    case 0x804C6C0u: goto L_804C6C0;
    case 0x804C6C2u: goto L_804C6C2;
    case 0x804C6C4u: goto L_804C6C4;
    default: goto bad;
    }
L_804C6C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C6C2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C6C4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C6C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3039(void)
{
    REGS();
    switch (pc) {
    case 0x804C6C8u: goto L_804C6C8;
    case 0x804C6CAu: goto L_804C6CA;
    case 0x804C6CCu: goto L_804C6CC;
    default: goto bad;
    }
L_804C6C8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C6CA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C6CC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C6CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3040(void)
{
    REGS();
    switch (pc) {
    case 0x804C6D0u: goto L_804C6D0;
    case 0x804C6D2u: goto L_804C6D2;
    case 0x804C6D4u: goto L_804C6D4;
    default: goto bad;
    }
L_804C6D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C6D2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C6D4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C6D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3041(void)
{
    REGS();
    switch (pc) {
    case 0x804C6D8u: goto L_804C6D8;
    case 0x804C6DAu: goto L_804C6DA;
    case 0x804C6DCu: goto L_804C6DC;
    case 0x804C6DEu: goto L_804C6DE;
    case 0x804C6E0u: goto L_804C6E0;
    case 0x804C6E2u: goto L_804C6E2;
    case 0x804C6E4u: goto L_804C6E4;
    case 0x804C6E6u: goto L_804C6E6;
    case 0x804C6E8u: goto L_804C6E8;
    case 0x804C6EAu: goto L_804C6EA;
    case 0x804C6ECu: goto L_804C6EC;
    case 0x804C6EEu: goto L_804C6EE;
    case 0x804C6F0u: goto L_804C6F0;
    case 0x804C6F2u: goto L_804C6F2;
    case 0x804C6F4u: goto L_804C6F4;
    case 0x804C6F6u: goto L_804C6F6;
    case 0x804C6F8u: goto L_804C6F8;
    case 0x804C6FAu: goto L_804C6FA;
    case 0x804C6FCu: goto L_804C6FC;
    case 0x804C6FEu: goto L_804C6FE;
    default: goto bad;
    }
L_804C6D8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C6DA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C6DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C6DE: cyc -= 2; r0 = 0x56u; NZ(r0);
L_804C6E0: cyc -= 2; r14 = 0x807B6E4u;
L_804C6E2: cyc -= 2; { u32 t = r14 + 3952; r14 = 0x804C6E5u; pc = t & ~1u; goto out; }
L_804C6E4: cyc -= 2; CMP(r0, 0x0u);
L_804C6E6: cyc -= 2; if (!fz) goto L_804C6EE;
L_804C6E8: cyc -= 2; r0 = 0x80DC950u;
L_804C6EA: cyc -= 2; r14 = 0x804A6EEu;
L_804C6EC: cyc -= 2; { u32 t = r14 + 1034; r14 = 0x804C6EFu; pc = t & ~1u; goto out; }
L_804C6EE: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_804C6F0: cyc -= 2; r14 = 0x807B6F4u;
L_804C6F2: cyc -= 2; { u32 t = r14 + 3840; r14 = 0x804C6F5u; pc = t & ~1u; goto out; }
L_804C6F4: cyc -= 2; CMP(r0, 0x0u);
L_804C6F6: cyc -= 2; if (!fz) { pc = 0x804C708u; goto out; }
L_804C6F8: cyc -= 2; r0 = 0x80DC9B0u;
L_804C6FA: cyc -= 2; r14 = 0x804A6FEu;
L_804C6FC: cyc -= 2; { u32 t = r14 + 1018; r14 = 0x804C6FFu; pc = t & ~1u; goto out; }
L_804C6FE: cyc -= 2; { pc = 0x804C70Eu; goto out; }
    pc = 0x804C700u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3042(void)
{
    REGS();
    switch (pc) {
    case 0x804C708u: goto L_804C708;
    case 0x804C70Au: goto L_804C70A;
    case 0x804C70Cu: goto L_804C70C;
    case 0x804C70Eu: goto L_804C70E;
    case 0x804C710u: goto L_804C710;
    case 0x804C712u: goto L_804C712;
    case 0x804C714u: goto L_804C714;
    default: goto bad;
    }
L_804C708: cyc -= 2; r0 = 0x80DC9D0u;
L_804C70A: cyc -= 2; r14 = 0x804A70Eu;
L_804C70C: cyc -= 2; { u32 t = r14 + 1002; r14 = 0x804C70Fu; pc = t & ~1u; goto out; }
L_804C70E: cyc -= 2; r0 = 0x8Eu; NZ(r0);
L_804C710: cyc -= 2; r14 = 0x807B714u;
L_804C712: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x804C715u; pc = t & ~1u; goto out; }
L_804C714: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C716u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3043(void)
{
    REGS();
    switch (pc) {
    case 0x804C71Cu: goto L_804C71C;
    case 0x804C71Eu: goto L_804C71E;
    case 0x804C720u: goto L_804C720;
    case 0x804C722u: goto L_804C722;
    case 0x804C724u: goto L_804C724;
    case 0x804C726u: goto L_804C726;
    case 0x804C728u: goto L_804C728;
    case 0x804C72Au: goto L_804C72A;
    case 0x804C72Cu: goto L_804C72C;
    case 0x804C72Eu: goto L_804C72E;
    case 0x804C730u: goto L_804C730;
    case 0x804C732u: goto L_804C732;
    case 0x804C734u: goto L_804C734;
    case 0x804C736u: goto L_804C736;
    default: goto bad;
    }
L_804C71C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C71E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C720: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C722: cyc -= 2; r0 = 0x2002A40u;
L_804C724: cyc -= 2; r0 = ldr32(r0 + 64);
L_804C726: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804C728: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
L_804C72A: cyc -= 2; r0 &= r1; NZ(r0);
L_804C72C: cyc -= 2; CMP(r0, 0x0u);
L_804C72E: cyc -= 2; if (!fz) goto L_804C736;
L_804C730: cyc -= 2; r0 = 0x80DCAA0u;
L_804C732: cyc -= 2; r14 = 0x804A736u;
L_804C734: cyc -= 2; { u32 t = r14 + 962; r14 = 0x804C737u; pc = t & ~1u; goto out; }
L_804C736: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C738u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3044(void)
{
    REGS();
    switch (pc) {
    case 0x804C740u: goto L_804C740;
    case 0x804C742u: goto L_804C742;
    case 0x804C744u: goto L_804C744;
    case 0x804C746u: goto L_804C746;
    case 0x804C748u: goto L_804C748;
    case 0x804C74Au: goto L_804C74A;
    case 0x804C74Cu: goto L_804C74C;
    case 0x804C74Eu: goto L_804C74E;
    case 0x804C750u: goto L_804C750;
    case 0x804C752u: goto L_804C752;
    case 0x804C754u: goto L_804C754;
    case 0x804C756u: goto L_804C756;
    default: goto bad;
    }
L_804C740: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C742: cyc -= 2; r0 = 0x2002A40u;
L_804C744: cyc -= 2; r0 = ldr32(r0 + 64);
L_804C746: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804C748: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
L_804C74A: cyc -= 2; r0 &= r1; NZ(r0);
L_804C74C: cyc -= 2; CMP(r0, 0x0u);
L_804C74E: cyc -= 2; if (!fz) goto L_804C756;
L_804C750: cyc -= 2; r0 = 0x80DCAA0u;
L_804C752: cyc -= 2; r14 = 0x804A756u;
L_804C754: cyc -= 2; { u32 t = r14 + 930; r14 = 0x804C757u; pc = t & ~1u; goto out; }
L_804C756: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C758u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3045(void)
{
    REGS();
    switch (pc) {
    case 0x804C760u: goto L_804C760;
    case 0x804C762u: goto L_804C762;
    case 0x804C764u: goto L_804C764;
    default: goto bad;
    }
L_804C760: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C762: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C764: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C766u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3046(void)
{
    REGS();
    switch (pc) {
    case 0x804C768u: goto L_804C768;
    case 0x804C76Au: goto L_804C76A;
    case 0x804C76Cu: goto L_804C76C;
    case 0x804C76Eu: goto L_804C76E;
    case 0x804C770u: goto L_804C770;
    case 0x804C772u: goto L_804C772;
    case 0x804C774u: goto L_804C774;
    case 0x804C776u: goto L_804C776;
    case 0x804C778u: goto L_804C778;
    case 0x804C77Au: goto L_804C77A;
    case 0x804C77Cu: goto L_804C77C;
    case 0x804C77Eu: goto L_804C77E;
    case 0x804C780u: goto L_804C780;
    case 0x804C782u: goto L_804C782;
    case 0x804C784u: goto L_804C784;
    case 0x804C786u: goto L_804C786;
    case 0x804C788u: goto L_804C788;
    case 0x804C78Au: goto L_804C78A;
    case 0x804C78Cu: goto L_804C78C;
    case 0x804C78Eu: goto L_804C78E;
    default: goto bad;
    }
L_804C768: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C76A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C76C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C76E: cyc -= 2; r0 = 0x24u; NZ(r0);
L_804C770: cyc -= 2; r14 = 0x807B774u;
L_804C772: cyc -= 2; { u32 t = r14 + 3808; r14 = 0x804C775u; pc = t & ~1u; goto out; }
L_804C774: cyc -= 2; CMP(r0, 0x0u);
L_804C776: cyc -= 2; if (fz) goto L_804C77E;
L_804C778: cyc -= 2; r0 = 0x6DEu;
L_804C77A: cyc -= 2; r14 = 0x809E77Eu;
L_804C77C: cyc -= 2; { u32 t = r14 + 2294; r14 = 0x804C77Fu; pc = t & ~1u; goto out; }
L_804C77E: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_804C780: cyc -= 2; r14 = 0x807B784u;
L_804C782: cyc -= 2; { u32 t = r14 + 3696; r14 = 0x804C785u; pc = t & ~1u; goto out; }
L_804C784: cyc -= 2; CMP(r0, 0x0u);
L_804C786: cyc -= 2; if (fz) { pc = 0x804C794u; goto out; }
L_804C788: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_804C78A: cyc -= 2; r14 = 0x809E78Eu;
L_804C78C: cyc -= 2; { u32 t = r14 + 2278; r14 = 0x804C78Fu; pc = t & ~1u; goto out; }
L_804C78E: cyc -= 2; { pc = 0x804C79Au; goto out; }
    pc = 0x804C790u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3047(void)
{
    REGS();
    switch (pc) {
    case 0x804C794u: goto L_804C794;
    case 0x804C796u: goto L_804C796;
    case 0x804C798u: goto L_804C798;
    case 0x804C79Au: goto L_804C79A;
    case 0x804C79Cu: goto L_804C79C;
    case 0x804C79Eu: goto L_804C79E;
    case 0x804C7A0u: goto L_804C7A0;
    case 0x804C7A2u: goto L_804C7A2;
    case 0x804C7A4u: goto L_804C7A4;
    case 0x804C7A6u: goto L_804C7A6;
    case 0x804C7A8u: goto L_804C7A8;
    case 0x804C7AAu: goto L_804C7AA;
    default: goto bad;
    }
L_804C794: cyc -= 2; r0 = 0x80DCF1Cu;
L_804C796: cyc -= 2; r14 = 0x804A79Au;
L_804C798: cyc -= 2; { u32 t = r14 + 862; r14 = 0x804C79Bu; pc = t & ~1u; goto out; }
L_804C79A: cyc -= 2; r0 = 0xF2u; NZ(r0);
L_804C79C: cyc -= 2; r14 = 0x807B7A0u;
L_804C79E: cyc -= 2; { u32 t = r14 + 3668; r14 = 0x804C7A1u; pc = t & ~1u; goto out; }
L_804C7A0: cyc -= 2; CMP(r0, 0x0u);
L_804C7A2: cyc -= 2; if (fz) { pc = 0x804C7B4u; goto out; }
L_804C7A4: cyc -= 2; r0 = 0xBA3u;
L_804C7A6: cyc -= 2; r14 = 0x809E7AAu;
L_804C7A8: cyc -= 2; { u32 t = r14 + 2250; r14 = 0x804C7ABu; pc = t & ~1u; goto out; }
L_804C7AA: cyc -= 2; { pc = 0x804C7BAu; goto out; }
    pc = 0x804C7ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3048(void)
{
    REGS();
    switch (pc) {
    case 0x804C7B4u: goto L_804C7B4;
    case 0x804C7B6u: goto L_804C7B6;
    case 0x804C7B8u: goto L_804C7B8;
    case 0x804C7BAu: goto L_804C7BA;
    default: goto bad;
    }
L_804C7B4: cyc -= 2; r0 = 0x80DCF7Cu;
L_804C7B6: cyc -= 2; r14 = 0x804A7BAu;
L_804C7B8: cyc -= 2; { u32 t = r14 + 830; r14 = 0x804C7BBu; pc = t & ~1u; goto out; }
L_804C7BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C7BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3049(void)
{
    REGS();
    switch (pc) {
    case 0x804C7C0u: goto L_804C7C0;
    case 0x804C7C2u: goto L_804C7C2;
    case 0x804C7C4u: goto L_804C7C4;
    case 0x804C7C6u: goto L_804C7C6;
    case 0x804C7C8u: goto L_804C7C8;
    case 0x804C7CAu: goto L_804C7CA;
    case 0x804C7CCu: goto L_804C7CC;
    case 0x804C7CEu: goto L_804C7CE;
    case 0x804C7D0u: goto L_804C7D0;
    default: goto bad;
    }
L_804C7C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C7C2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C7C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C7C6: cyc -= 2; r14 = 0x802F7CAu;
L_804C7C8: cyc -= 2; { u32 t = r14 + 2206; r14 = 0x804C7CBu; pc = t & ~1u; goto out; }
L_804C7CA: cyc -= 2; r0 = 0x25u; NZ(r0);
L_804C7CC: cyc -= 2; r14 = 0x807B7D0u;
L_804C7CE: cyc -= 2; { u32 t = r14 + 3848; r14 = 0x804C7D1u; pc = t & ~1u; goto out; }
L_804C7D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C7D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3050(void)
{
    REGS();
    switch (pc) {
    case 0x804C7D4u: goto L_804C7D4;
    case 0x804C7D6u: goto L_804C7D6;
    case 0x804C7D8u: goto L_804C7D8;
    default: goto bad;
    }
L_804C7D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C7D6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C7D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C7DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3051(void)
{
    REGS();
    switch (pc) {
    case 0x804C7DCu: goto L_804C7DC;
    case 0x804C7DEu: goto L_804C7DE;
    case 0x804C7E0u: goto L_804C7E0;
    case 0x804C7E2u: goto L_804C7E2;
    case 0x804C7E4u: goto L_804C7E4;
    case 0x804C7E6u: goto L_804C7E6;
    case 0x804C7E8u: goto L_804C7E8;
    case 0x804C7EAu: goto L_804C7EA;
    case 0x804C7ECu: goto L_804C7EC;
    case 0x804C7EEu: goto L_804C7EE;
    case 0x804C7F0u: goto L_804C7F0;
    case 0x804C7F2u: goto L_804C7F2;
    default: goto bad;
    }
L_804C7DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C7DE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C7E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C7E2: cyc -= 2; r0 = 0x41u; NZ(r0);
L_804C7E4: cyc -= 2; r14 = 0x801E7E8u;
L_804C7E6: cyc -= 2; { u32 t = r14 + 68; r14 = 0x804C7E9u; pc = t & ~1u; goto out; }
L_804C7E8: cyc -= 2; CMP(r0, 0x0u);
L_804C7EA: cyc -= 2; if (fz) goto L_804C7F2;
L_804C7EC: cyc -= 2; r0 = 0x80DD5C4u;
L_804C7EE: cyc -= 2; r14 = 0x804A7F2u;
L_804C7F0: cyc -= 2; { u32 t = r14 + 774; r14 = 0x804C7F3u; pc = t & ~1u; goto out; }
L_804C7F2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C7F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3052(void)
{
    REGS();
    switch (pc) {
    case 0x804C7F8u: goto L_804C7F8;
    case 0x804C7FAu: goto L_804C7FA;
    case 0x804C7FCu: goto L_804C7FC;
    case 0x804C7FEu: goto L_804C7FE;
    case 0x804C800u: goto L_804C800;
    case 0x804C802u: goto L_804C802;
    case 0x804C804u: goto L_804C804;
    case 0x804C806u: goto L_804C806;
    case 0x804C808u: goto L_804C808;
    case 0x804C80Au: goto L_804C80A;
    case 0x804C80Cu: goto L_804C80C;
    case 0x804C80Eu: goto L_804C80E;
    case 0x804C810u: goto L_804C810;
    case 0x804C812u: goto L_804C812;
    case 0x804C814u: goto L_804C814;
    default: goto bad;
    }
L_804C7F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C7FA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804C7FC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804C7FE: cyc -= 2; r1 = 0x28u; NZ(r1);
L_804C800: cyc -= 2; r14 = 0x807B804u;
L_804C802: cyc -= 2; { u32 t = r14 + 3376; r14 = 0x804C805u; pc = t & ~1u; goto out; }
L_804C804: cyc -= 2; CMP(r0, 0x0u);
L_804C806: cyc -= 2; if (fz) goto L_804C80E;
L_804C808: cyc -= 2; r0 = 0x85u; NZ(r0);
L_804C80A: cyc -= 2; r14 = 0x805880Eu;
L_804C80C: cyc -= 2; { u32 t = r14 + 1634; r14 = 0x804C80Fu; pc = t & ~1u; goto out; }
L_804C80E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804C810: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C812: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C814: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C816u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3053(void)
{
    REGS();
    switch (pc) {
    case 0x804C818u: goto L_804C818;
    case 0x804C81Au: goto L_804C81A;
    case 0x804C81Cu: goto L_804C81C;
    case 0x804C81Eu: goto L_804C81E;
    case 0x804C820u: goto L_804C820;
    case 0x804C822u: goto L_804C822;
    case 0x804C824u: goto L_804C824;
    case 0x804C826u: goto L_804C826;
    case 0x804C828u: goto L_804C828;
    case 0x804C82Au: goto L_804C82A;
    case 0x804C82Cu: goto L_804C82C;
    case 0x804C82Eu: goto L_804C82E;
    case 0x804C830u: goto L_804C830;
    case 0x804C832u: goto L_804C832;
    case 0x804C834u: goto L_804C834;
    case 0x804C836u: goto L_804C836;
    case 0x804C838u: goto L_804C838;
    case 0x804C83Au: goto L_804C83A;
    case 0x804C83Cu: goto L_804C83C;
    default: goto bad;
    }
L_804C818: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C81A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C81C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C81E: cyc -= 2; r14 = 0x802F822u;
L_804C820: cyc -= 2; { u32 t = r14 + 2118; r14 = 0x804C823u; pc = t & ~1u; goto out; }
L_804C822: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804C824: cyc -= 2; r14 = 0x807B828u;
L_804C826: cyc -= 2; { u32 t = r14 + 3628; r14 = 0x804C829u; pc = t & ~1u; goto out; }
L_804C828: cyc -= 2; CMP(r0, 0x0u);
L_804C82A: cyc -= 2; if (fz) goto L_804C83C;
L_804C82C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804C82E: cyc -= 2; r14 = 0x807B832u;
L_804C830: cyc -= 2; { u32 t = r14 + 3522; r14 = 0x804C833u; pc = t & ~1u; goto out; }
L_804C832: cyc -= 2; CMP(r0, 0x0u);
L_804C834: cyc -= 2; if (!fz) goto L_804C83C;
L_804C836: cyc -= 2; r0 = 0x80DD744u;
L_804C838: cyc -= 2; r14 = 0x804A83Cu;
L_804C83A: cyc -= 2; { u32 t = r14 + 700; r14 = 0x804C83Du; pc = t & ~1u; goto out; }
L_804C83C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C83Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3054(void)
{
    REGS();
    switch (pc) {
    case 0x804C844u: goto L_804C844;
    case 0x804C846u: goto L_804C846;
    case 0x804C848u: goto L_804C848;
    case 0x804C84Au: goto L_804C84A;
    case 0x804C84Cu: goto L_804C84C;
    case 0x804C84Eu: goto L_804C84E;
    case 0x804C850u: goto L_804C850;
    case 0x804C852u: goto L_804C852;
    case 0x804C854u: goto L_804C854;
    case 0x804C856u: goto L_804C856;
    case 0x804C858u: goto L_804C858;
    case 0x804C85Au: goto L_804C85A;
    case 0x804C85Cu: goto L_804C85C;
    case 0x804C85Eu: goto L_804C85E;
    case 0x804C860u: goto L_804C860;
    case 0x804C862u: goto L_804C862;
    case 0x804C864u: goto L_804C864;
    case 0x804C866u: goto L_804C866;
    case 0x804C868u: goto L_804C868;
    case 0x804C86Au: goto L_804C86A;
    case 0x804C86Cu: goto L_804C86C;
    case 0x804C86Eu: goto L_804C86E;
    default: goto bad;
    }
L_804C844: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C846: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C848: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C84A: cyc -= 2; r14 = 0x802F84Eu;
L_804C84C: cyc -= 2; { u32 t = r14 + 2074; r14 = 0x804C84Fu; pc = t & ~1u; goto out; }
L_804C84E: cyc -= 2; r0 = 0x31u; NZ(r0);
L_804C850: cyc -= 2; r14 = 0x807B854u;
L_804C852: cyc -= 2; { u32 t = r14 + 3488; r14 = 0x804C855u; pc = t & ~1u; goto out; }
L_804C854: cyc -= 2; CMP(r0, 0x0u);
L_804C856: cyc -= 2; if (!fz) goto L_804C85E;
L_804C858: cyc -= 2; r0 = 0x80DD91Cu;
L_804C85A: cyc -= 2; r14 = 0x804A85Eu;
L_804C85C: cyc -= 2; { u32 t = r14 + 666; r14 = 0x804C85Fu; pc = t & ~1u; goto out; }
L_804C85E: cyc -= 2; r0 = 0x32u; NZ(r0);
L_804C860: cyc -= 2; r14 = 0x807B864u;
L_804C862: cyc -= 2; { u32 t = r14 + 3472; r14 = 0x804C865u; pc = t & ~1u; goto out; }
L_804C864: cyc -= 2; CMP(r0, 0x0u);
L_804C866: cyc -= 2; if (!fz) goto L_804C86E;
L_804C868: cyc -= 2; r0 = 0x80DD93Cu;
L_804C86A: cyc -= 2; r14 = 0x804A86Eu;
L_804C86C: cyc -= 2; { u32 t = r14 + 650; r14 = 0x804C86Fu; pc = t & ~1u; goto out; }
L_804C86E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C870u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3055(void)
{
    REGS();
    switch (pc) {
    case 0x804C878u: goto L_804C878;
    case 0x804C87Au: goto L_804C87A;
    case 0x804C87Cu: goto L_804C87C;
    case 0x804C87Eu: goto L_804C87E;
    case 0x804C880u: goto L_804C880;
    case 0x804C882u: goto L_804C882;
    case 0x804C884u: goto L_804C884;
    case 0x804C886u: goto L_804C886;
    case 0x804C888u: goto L_804C888;
    case 0x804C88Au: goto L_804C88A;
    case 0x804C88Cu: goto L_804C88C;
    case 0x804C88Eu: goto L_804C88E;
    case 0x804C890u: goto L_804C890;
    case 0x804C892u: goto L_804C892;
    case 0x804C894u: goto L_804C894;
    case 0x804C896u: goto L_804C896;
    case 0x804C898u: goto L_804C898;
    case 0x804C89Au: goto L_804C89A;
    case 0x804C89Cu: goto L_804C89C;
    case 0x804C89Eu: goto L_804C89E;
    case 0x804C8A0u: goto L_804C8A0;
    case 0x804C8A2u: goto L_804C8A2;
    default: goto bad;
    }
L_804C878: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C87A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C87C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C87E: cyc -= 2; r0 = 0x3001160u;
L_804C880: cyc -= 2; r2 = 0x32u; NZ(r2);
L_804C882: cyc -= 2; r1 = ldrsh(r0 + r2);
L_804C884: cyc -= 2; r2 = 0x3000BF0u;
L_804C886: cyc -= 2; r0 = ldr16(r2 + 8);
L_804C888: cyc -= 2; SUBS(r1, r1, r0);
L_804C88A: cyc -= 2; r0 = ldr16(r2 + 32);
L_804C88C: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_804C88E: cyc -= 2; CMP(r1, r0);
L_804C890: cyc -= 2; if (fn == fv) goto L_804C8A2;
L_804C892: cyc -= 2; r0 = 0x17u; NZ(r0);
L_804C894: cyc -= 2; r14 = 0x807B898u;
L_804C896: cyc -= 2; { u32 t = r14 + 3420; r14 = 0x804C899u; pc = t & ~1u; goto out; }
L_804C898: cyc -= 2; CMP(r0, 0x0u);
L_804C89A: cyc -= 2; if (!fz) goto L_804C8A2;
L_804C89C: cyc -= 2; r0 = 0x80DDC04u;
L_804C89E: cyc -= 2; r14 = 0x804A8A2u;
L_804C8A0: cyc -= 2; { u32 t = r14 + 598; r14 = 0x804C8A3u; pc = t & ~1u; goto out; }
L_804C8A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C8A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3056(void)
{
    REGS();
    switch (pc) {
    case 0x804C8B0u: goto L_804C8B0;
    case 0x804C8B2u: goto L_804C8B2;
    case 0x804C8B4u: goto L_804C8B4;
    default: goto bad;
    }
L_804C8B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C8B2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C8B4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C8B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3057(void)
{
    REGS();
    switch (pc) {
    case 0x804C8B8u: goto L_804C8B8;
    case 0x804C8BAu: goto L_804C8BA;
    case 0x804C8BCu: goto L_804C8BC;
    case 0x804C8BEu: goto L_804C8BE;
    case 0x804C8C0u: goto L_804C8C0;
    case 0x804C8C2u: goto L_804C8C2;
    case 0x804C8C4u: goto L_804C8C4;
    case 0x804C8C6u: goto L_804C8C6;
    case 0x804C8C8u: goto L_804C8C8;
    case 0x804C8CAu: goto L_804C8CA;
    case 0x804C8CCu: goto L_804C8CC;
    case 0x804C8CEu: goto L_804C8CE;
    default: goto bad;
    }
L_804C8B8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C8BA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C8BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C8BE: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_804C8C0: cyc -= 2; r14 = 0x807B8C4u;
L_804C8C2: cyc -= 2; { u32 t = r14 + 3376; r14 = 0x804C8C5u; pc = t & ~1u; goto out; }
L_804C8C4: cyc -= 2; CMP(r0, 0x0u);
L_804C8C6: cyc -= 2; if (!fz) { pc = 0x804C8D4u; goto out; }
L_804C8C8: cyc -= 2; r0 = 0x80DDF50u;
L_804C8CA: cyc -= 2; r14 = 0x804A8CEu;
L_804C8CC: cyc -= 2; { u32 t = r14 + 554; r14 = 0x804C8CFu; pc = t & ~1u; goto out; }
L_804C8CE: cyc -= 2; { pc = 0x804C916u; goto out; }
    pc = 0x804C8D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3058(void)
{
    REGS();
    switch (pc) {
    case 0x804C8D4u: goto L_804C8D4;
    case 0x804C8D6u: goto L_804C8D6;
    case 0x804C8D8u: goto L_804C8D8;
    case 0x804C8DAu: goto L_804C8DA;
    case 0x804C8DCu: goto L_804C8DC;
    case 0x804C8DEu: goto L_804C8DE;
    case 0x804C8E0u: goto L_804C8E0;
    case 0x804C8E2u: goto L_804C8E2;
    case 0x804C8E4u: goto L_804C8E4;
    case 0x804C8E6u: goto L_804C8E6;
    case 0x804C8E8u: goto L_804C8E8;
    case 0x804C8EAu: goto L_804C8EA;
    case 0x804C8ECu: goto L_804C8EC;
    case 0x804C8EEu: goto L_804C8EE;
    default: goto bad;
    }
L_804C8D4: cyc -= 2; r0 = 0x4Cu; NZ(r0);
L_804C8D6: cyc -= 2; r14 = 0x807B8DAu;
L_804C8D8: cyc -= 2; { u32 t = r14 + 3354; r14 = 0x804C8DBu; pc = t & ~1u; goto out; }
L_804C8DA: cyc -= 2; CMP(r0, 0x0u);
L_804C8DC: cyc -= 2; if (!fz) { pc = 0x804C8F8u; goto out; }
L_804C8DE: cyc -= 2; r0 = 0x80DDF70u;
L_804C8E0: cyc -= 2; r14 = 0x804A8E4u;
L_804C8E2: cyc -= 2; { u32 t = r14 + 532; r14 = 0x804C8E5u; pc = t & ~1u; goto out; }
L_804C8E4: cyc -= 2; r1 = 0x285u;
L_804C8E6: cyc -= 2; r0 = 0x79u; NZ(r0);
L_804C8E8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804C8EA: cyc -= 2; r14 = 0x807A8EEu;
L_804C8EC: cyc -= 2; { u32 t = r14 + 1098; r14 = 0x804C8EFu; pc = t & ~1u; goto out; }
L_804C8EE: cyc -= 2; { pc = 0x804C916u; goto out; }
    pc = 0x804C8F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3059(void)
{
    REGS();
    switch (pc) {
    case 0x804C8F8u: goto L_804C8F8;
    case 0x804C8FAu: goto L_804C8FA;
    case 0x804C8FCu: goto L_804C8FC;
    case 0x804C8FEu: goto L_804C8FE;
    case 0x804C900u: goto L_804C900;
    case 0x804C902u: goto L_804C902;
    case 0x804C904u: goto L_804C904;
    case 0x804C906u: goto L_804C906;
    case 0x804C908u: goto L_804C908;
    case 0x804C90Au: goto L_804C90A;
    case 0x804C90Cu: goto L_804C90C;
    case 0x804C90Eu: goto L_804C90E;
    case 0x804C910u: goto L_804C910;
    case 0x804C912u: goto L_804C912;
    case 0x804C914u: goto L_804C914;
    case 0x804C916u: goto L_804C916;
    default: goto bad;
    }
L_804C8F8: cyc -= 2; r1 = 0x285u;
L_804C8FA: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_804C8FC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804C8FE: cyc -= 2; r14 = 0x807A902u;
L_804C900: cyc -= 2; { u32 t = r14 + 1078; r14 = 0x804C903u; pc = t & ~1u; goto out; }
L_804C902: cyc -= 2; r0 = 0x24u; NZ(r0);
L_804C904: cyc -= 2; r14 = 0x807B908u;
L_804C906: cyc -= 2; { u32 t = r14 + 3308; r14 = 0x804C909u; pc = t & ~1u; goto out; }
L_804C908: cyc -= 2; CMP(r0, 0x0u);
L_804C90A: cyc -= 2; if (!fz) goto L_804C916;
L_804C90C: cyc -= 2; r1 = 0x205u;
L_804C90E: cyc -= 2; r0 = 0x73u; NZ(r0);
L_804C910: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804C912: cyc -= 2; r14 = 0x807A916u;
L_804C914: cyc -= 2; { u32 t = r14 + 1058; r14 = 0x804C917u; pc = t & ~1u; goto out; }
L_804C916: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C918u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3060(void)
{
    REGS();
    switch (pc) {
    case 0x804C920u: goto L_804C920;
    case 0x804C922u: goto L_804C922;
    case 0x804C924u: goto L_804C924;
    default: goto bad;
    }
L_804C920: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C922: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C924: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C926u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3061(void)
{
    REGS();
    switch (pc) {
    case 0x804C928u: goto L_804C928;
    case 0x804C92Au: goto L_804C92A;
    case 0x804C92Cu: goto L_804C92C;
    default: goto bad;
    }
L_804C928: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C92A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C92C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C92Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3062(void)
{
    REGS();
    switch (pc) {
    case 0x804C930u: goto L_804C930;
    case 0x804C932u: goto L_804C932;
    case 0x804C934u: goto L_804C934;
    default: goto bad;
    }
L_804C930: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C932: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C934: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C936u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3063(void)
{
    REGS();
    switch (pc) {
    case 0x804C938u: goto L_804C938;
    case 0x804C93Au: goto L_804C93A;
    case 0x804C93Cu: goto L_804C93C;
    case 0x804C93Eu: goto L_804C93E;
    case 0x804C940u: goto L_804C940;
    case 0x804C942u: goto L_804C942;
    case 0x804C944u: goto L_804C944;
    case 0x804C946u: goto L_804C946;
    case 0x804C948u: goto L_804C948;
    case 0x804C94Au: goto L_804C94A;
    case 0x804C94Cu: goto L_804C94C;
    case 0x804C94Eu: goto L_804C94E;
    case 0x804C950u: goto L_804C950;
    case 0x804C952u: goto L_804C952;
    case 0x804C954u: goto L_804C954;
    case 0x804C956u: goto L_804C956;
    case 0x804C958u: goto L_804C958;
    case 0x804C95Au: goto L_804C95A;
    case 0x804C95Cu: goto L_804C95C;
    case 0x804C95Eu: goto L_804C95E;
    default: goto bad;
    }
L_804C938: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C93A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C93C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804C93E: cyc -= 2; r0 = 0x2002A40u;
L_804C940: cyc -= 2; r0 = rd8(r0 + 7);
L_804C942: cyc -= 2; CMP(r0, 0x0u);
L_804C944: cyc -= 2; if (fz) goto L_804C94A;
L_804C946: cyc -= 2; CMP(r0, 0x2u);
L_804C948: cyc -= 2; if (fz) { pc = 0x804C96Cu; goto out; }
L_804C94A: cyc -= 2; r1 = 0x20Bu;
L_804C94C: cyc -= 2; r0 = 0x90u; NZ(r0);
L_804C94E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804C950: cyc -= 2; r14 = 0x807A954u;
L_804C952: cyc -= 2; { u32 t = r14 + 996; r14 = 0x804C955u; pc = t & ~1u; goto out; }
L_804C954: cyc -= 2; r1 = 0x411u;
L_804C956: cyc -= 2; r0 = 0x90u; NZ(r0);
L_804C958: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804C95A: cyc -= 2; r14 = 0x807A95Eu;
L_804C95C: cyc -= 2; { u32 t = r14 + 986; r14 = 0x804C95Fu; pc = t & ~1u; goto out; }
L_804C95E: cyc -= 2; { pc = 0x804C980u; goto out; }
    pc = 0x804C960u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3064(void)
{
    REGS();
    switch (pc) {
    case 0x804C96Cu: goto L_804C96C;
    case 0x804C96Eu: goto L_804C96E;
    case 0x804C970u: goto L_804C970;
    case 0x804C972u: goto L_804C972;
    case 0x804C974u: goto L_804C974;
    case 0x804C976u: goto L_804C976;
    case 0x804C978u: goto L_804C978;
    case 0x804C97Au: goto L_804C97A;
    case 0x804C97Cu: goto L_804C97C;
    case 0x804C97Eu: goto L_804C97E;
    case 0x804C980u: goto L_804C980;
    case 0x804C982u: goto L_804C982;
    case 0x804C984u: goto L_804C984;
    case 0x804C986u: goto L_804C986;
    case 0x804C988u: goto L_804C988;
    case 0x804C98Au: goto L_804C98A;
    case 0x804C98Cu: goto L_804C98C;
    case 0x804C98Eu: goto L_804C98E;
    case 0x804C990u: goto L_804C990;
    case 0x804C992u: goto L_804C992;
    case 0x804C994u: goto L_804C994;
    case 0x804C996u: goto L_804C996;
    case 0x804C998u: goto L_804C998;
    case 0x804C99Au: goto L_804C99A;
    case 0x804C99Cu: goto L_804C99C;
    case 0x804C99Eu: goto L_804C99E;
    case 0x804C9A0u: goto L_804C9A0;
    case 0x804C9A2u: goto L_804C9A2;
    case 0x804C9A4u: goto L_804C9A4;
    case 0x804C9A6u: goto L_804C9A6;
    case 0x804C9A8u: goto L_804C9A8;
    case 0x804C9AAu: goto L_804C9AA;
    case 0x804C9ACu: goto L_804C9AC;
    default: goto bad;
    }
L_804C96C: cyc -= 2; r1 = 0x211u;
L_804C96E: cyc -= 2; r0 = 0x90u; NZ(r0);
L_804C970: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804C972: cyc -= 2; r14 = 0x807A976u;
L_804C974: cyc -= 2; { u32 t = r14 + 962; r14 = 0x804C977u; pc = t & ~1u; goto out; }
L_804C976: cyc -= 2; r1 = 0x40Bu;
L_804C978: cyc -= 2; r0 = 0x90u; NZ(r0);
L_804C97A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804C97C: cyc -= 2; r14 = 0x807A980u;
L_804C97E: cyc -= 2; { u32 t = r14 + 952; r14 = 0x804C981u; pc = t & ~1u; goto out; }
L_804C980: cyc -= 2; r0 = 0x15u; NZ(r0);
L_804C982: cyc -= 2; r14 = 0x807B986u;
L_804C984: cyc -= 2; { u32 t = r14 + 3182; r14 = 0x804C987u; pc = t & ~1u; goto out; }
L_804C986: cyc -= 2; CMP(r0, 0x0u);
L_804C988: cyc -= 2; if (fz) goto L_804C996;
L_804C98A: cyc -= 2; r1 = 0xC1u; NZ(r1);
L_804C98C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804C98E: cyc -= 2; r0 = 0x76u; NZ(r0);
L_804C990: cyc -= 2; r2 = 0x2u; NZ(r2);
L_804C992: cyc -= 2; r14 = 0x807A996u;
L_804C994: cyc -= 2; { u32 t = r14 + 930; r14 = 0x804C997u; pc = t & ~1u; goto out; }
L_804C996: cyc -= 2; r0 = 0x16u; NZ(r0);
L_804C998: cyc -= 2; r14 = 0x807B99Cu;
L_804C99A: cyc -= 2; { u32 t = r14 + 3160; r14 = 0x804C99Du; pc = t & ~1u; goto out; }
L_804C99C: cyc -= 2; CMP(r0, 0x0u);
L_804C99E: cyc -= 2; if (fz) goto L_804C9AC;
L_804C9A0: cyc -= 2; r1 = 0xC6u; NZ(r1);
L_804C9A2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804C9A4: cyc -= 2; r0 = 0x76u; NZ(r0);
L_804C9A6: cyc -= 2; r2 = 0x2u; NZ(r2);
L_804C9A8: cyc -= 2; r14 = 0x807A9ACu;
L_804C9AA: cyc -= 2; { u32 t = r14 + 908; r14 = 0x804C9ADu; pc = t & ~1u; goto out; }
L_804C9AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804C9AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3065(void)
{
    REGS();
    switch (pc) {
    case 0x804C9B8u: goto L_804C9B8;
    case 0x804C9BAu: goto L_804C9BA;
    case 0x804C9BCu: goto L_804C9BC;
    default: goto bad;
    }
L_804C9B8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C9BA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9BC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3066(void)
{
    REGS();
    switch (pc) {
    case 0x804C9C0u: goto L_804C9C0;
    case 0x804C9C2u: goto L_804C9C2;
    case 0x804C9C4u: goto L_804C9C4;
    default: goto bad;
    }
L_804C9C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C9C2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9C4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3067(void)
{
    REGS();
    switch (pc) {
    case 0x804C9C8u: goto L_804C9C8;
    case 0x804C9CAu: goto L_804C9CA;
    case 0x804C9CCu: goto L_804C9CC;
    default: goto bad;
    }
L_804C9C8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C9CA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9CC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3068(void)
{
    REGS();
    switch (pc) {
    case 0x804C9D0u: goto L_804C9D0;
    case 0x804C9D2u: goto L_804C9D2;
    case 0x804C9D4u: goto L_804C9D4;
    default: goto bad;
    }
L_804C9D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C9D2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9D4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3069(void)
{
    REGS();
    switch (pc) {
    case 0x804C9D8u: goto L_804C9D8;
    case 0x804C9DAu: goto L_804C9DA;
    case 0x804C9DCu: goto L_804C9DC;
    default: goto bad;
    }
L_804C9D8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C9DA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9DC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3070(void)
{
    REGS();
    switch (pc) {
    case 0x804C9E0u: goto L_804C9E0;
    case 0x804C9E2u: goto L_804C9E2;
    case 0x804C9E4u: goto L_804C9E4;
    default: goto bad;
    }
L_804C9E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C9E2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3071(void)
{
    REGS();
    switch (pc) {
    case 0x804C9E8u: goto L_804C9E8;
    case 0x804C9EAu: goto L_804C9EA;
    case 0x804C9ECu: goto L_804C9EC;
    default: goto bad;
    }
L_804C9E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C9EA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3072(void)
{
    REGS();
    switch (pc) {
    case 0x804C9F0u: goto L_804C9F0;
    case 0x804C9F2u: goto L_804C9F2;
    case 0x804C9F4u: goto L_804C9F4;
    default: goto bad;
    }
L_804C9F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C9F2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9F4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3073(void)
{
    REGS();
    switch (pc) {
    case 0x804C9F8u: goto L_804C9F8;
    case 0x804C9FAu: goto L_804C9FA;
    case 0x804C9FCu: goto L_804C9FC;
    default: goto bad;
    }
L_804C9F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804C9FA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804C9FC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804C9FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3074(void)
{
    REGS();
    switch (pc) {
    case 0x804CA00u: goto L_804CA00;
    case 0x804CA02u: goto L_804CA02;
    case 0x804CA04u: goto L_804CA04;
    default: goto bad;
    }
L_804CA00: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CA02: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CA04: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CA06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3075(void)
{
    REGS();
    switch (pc) {
    case 0x804CA08u: goto L_804CA08;
    case 0x804CA0Au: goto L_804CA0A;
    case 0x804CA0Cu: goto L_804CA0C;
    default: goto bad;
    }
L_804CA08: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CA0A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CA0C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CA0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3076(void)
{
    REGS();
    switch (pc) {
    case 0x804CA10u: goto L_804CA10;
    case 0x804CA12u: goto L_804CA12;
    case 0x804CA14u: goto L_804CA14;
    case 0x804CA16u: goto L_804CA16;
    case 0x804CA18u: goto L_804CA18;
    case 0x804CA1Au: goto L_804CA1A;
    case 0x804CA1Cu: goto L_804CA1C;
    case 0x804CA1Eu: goto L_804CA1E;
    case 0x804CA20u: goto L_804CA20;
    case 0x804CA22u: goto L_804CA22;
    case 0x804CA24u: goto L_804CA24;
    case 0x804CA26u: goto L_804CA26;
    case 0x804CA28u: goto L_804CA28;
    case 0x804CA2Au: goto L_804CA2A;
    case 0x804CA2Cu: goto L_804CA2C;
    case 0x804CA2Eu: goto L_804CA2E;
    case 0x804CA30u: goto L_804CA30;
    case 0x804CA32u: goto L_804CA32;
    case 0x804CA34u: goto L_804CA34;
    case 0x804CA36u: goto L_804CA36;
    case 0x804CA38u: goto L_804CA38;
    case 0x804CA3Au: goto L_804CA3A;
    case 0x804CA3Cu: goto L_804CA3C;
    case 0x804CA3Eu: goto L_804CA3E;
    case 0x804CA40u: goto L_804CA40;
    case 0x804CA42u: goto L_804CA42;
    case 0x804CA44u: goto L_804CA44;
    case 0x804CA46u: goto L_804CA46;
    case 0x804CA48u: goto L_804CA48;
    case 0x804CA4Au: goto L_804CA4A;
    case 0x804CA4Cu: goto L_804CA4C;
    case 0x804CA4Eu: goto L_804CA4E;
    case 0x804CA50u: goto L_804CA50;
    case 0x804CA52u: goto L_804CA52;
    case 0x804CA54u: goto L_804CA54;
    case 0x804CA56u: goto L_804CA56;
    case 0x804CA58u: goto L_804CA58;
    case 0x804CA5Au: goto L_804CA5A;
    case 0x804CA5Cu: goto L_804CA5C;
    default: goto bad;
    }
L_804CA10: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CA12: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CA14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804CA16: cyc -= 2; r0 = 0x48u; NZ(r0);
L_804CA18: cyc -= 2; r14 = 0x807BA1Cu;
L_804CA1A: cyc -= 2; { u32 t = r14 + 3032; r14 = 0x804CA1Du; pc = t & ~1u; goto out; }
L_804CA1C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804CA1E: cyc -= 2; CMP(r4, 0x0u);
L_804CA20: cyc -= 2; if (!fz) goto L_804CA4C;
L_804CA22: cyc -= 2; r0 = 0x48u; NZ(r0);
L_804CA24: cyc -= 2; r14 = 0x807BA28u;
L_804CA26: cyc -= 2; { u32 t = r14 + 3248; r14 = 0x804CA29u; pc = t & ~1u; goto out; }
L_804CA28: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804CA2A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804CA2C: cyc -= 2; r14 = 0x80A5A30u;
L_804CA2E: cyc -= 2; { u32 t = r14 + 3840; r14 = 0x804CA31u; pc = t & ~1u; goto out; }
L_804CA30: cyc -= 2; r0 = 0x2000070u;
L_804CA32: cyc -= 2; w8(r0 + 0, r4);
L_804CA34: cyc -= 2; r0 = 0x3000FD0u;
L_804CA36: cyc -= 2; w8(r0 + 0, r4);
L_804CA38: cyc -= 2; r0 = 0x200B644u;
L_804CA3A: cyc -= 2; w32(r0 + 0, r4);
L_804CA3C: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_804CA3E: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
L_804CA40: cyc -= 2; r2 = 0x7FFFu;
L_804CA42: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804CA44: cyc -= 2; w16(r1 + 0, r0);
L_804CA46: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CA48: cyc -= 2; r14 = 0x801DA4Cu;
L_804CA4A: cyc -= 2; { u32 t = r14 + 124; r14 = 0x804CA4Du; pc = t & ~1u; goto out; }
L_804CA4C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804CA4E: cyc -= 2; r14 = 0x807BA52u;
L_804CA50: cyc -= 2; { u32 t = r14 + 3074; r14 = 0x804CA53u; pc = t & ~1u; goto out; }
L_804CA52: cyc -= 2; CMP(r0, 0x0u);
L_804CA54: cyc -= 2; if (fz) { pc = 0x804CA74u; goto out; }
L_804CA56: cyc -= 2; r0 = 0x80DF068u;
L_804CA58: cyc -= 2; r14 = 0x804AA5Cu;
L_804CA5A: cyc -= 2; { u32 t = r14 + 156; r14 = 0x804CA5Du; pc = t & ~1u; goto out; }
L_804CA5C: cyc -= 2; { pc = 0x804CA8Au; goto out; }
    pc = 0x804CA5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3077(void)
{
    REGS();
    switch (pc) {
    case 0x804CA74u: goto L_804CA74;
    case 0x804CA76u: goto L_804CA76;
    case 0x804CA78u: goto L_804CA78;
    case 0x804CA7Au: goto L_804CA7A;
    case 0x804CA7Cu: goto L_804CA7C;
    case 0x804CA7Eu: goto L_804CA7E;
    case 0x804CA80u: goto L_804CA80;
    case 0x804CA82u: goto L_804CA82;
    case 0x804CA84u: goto L_804CA84;
    case 0x804CA86u: goto L_804CA86;
    case 0x804CA88u: goto L_804CA88;
    case 0x804CA8Au: goto L_804CA8A;
    default: goto bad;
    }
L_804CA74: cyc -= 2; r0 = 0x80100000u;
L_804CA76: cyc -= 2; r14 = 0x80A2A7Au;
L_804CA78: cyc -= 2; { u32 t = r14 + 6; r14 = 0x804CA7Bu; pc = t & ~1u; goto out; }
L_804CA7A: cyc -= 2; r0 = 0x2033A90u;
L_804CA7C: cyc -= 2; r2 = 0x86u; NZ(r2);
L_804CA7E: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_804CA80: cyc -= 2; ADDS(r1, r0, r2);
L_804CA82: cyc -= 2; ADDS(r2, r2, 0x4u);
L_804CA84: cyc -= 2; ADDS(r0, r0, r2);
L_804CA86: cyc -= 2; r0 = ldr32(r0 + 0);
L_804CA88: cyc -= 2; w32(r1 + 0, r0);
L_804CA8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CA8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3078(void)
{
    REGS();
    switch (pc) {
    case 0x804CA94u: goto L_804CA94;
    case 0x804CA96u: goto L_804CA96;
    case 0x804CA98u: goto L_804CA98;
    default: goto bad;
    }
L_804CA94: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CA96: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CA98: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CA9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3079(void)
{
    REGS();
    switch (pc) {
    case 0x804CA9Cu: goto L_804CA9C;
    case 0x804CA9Eu: goto L_804CA9E;
    case 0x804CAA0u: goto L_804CAA0;
    case 0x804CAA2u: goto L_804CAA2;
    case 0x804CAA4u: goto L_804CAA4;
    case 0x804CAA6u: goto L_804CAA6;
    case 0x804CAA8u: goto L_804CAA8;
    case 0x804CAAAu: goto L_804CAAA;
    case 0x804CAACu: goto L_804CAAC;
    case 0x804CAAEu: goto L_804CAAE;
    case 0x804CAB0u: goto L_804CAB0;
    case 0x804CAB2u: goto L_804CAB2;
    case 0x804CAB4u: goto L_804CAB4;
    case 0x804CAB6u: goto L_804CAB6;
    default: goto bad;
    }
L_804CA9C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CA9E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CAA0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804CAA2: cyc -= 2; r14 = 0x8057AA6u;
L_804CAA4: cyc -= 2; { u32 t = r14 + 3526; r14 = 0x804CAA7u; pc = t & ~1u; goto out; }
L_804CAA6: cyc -= 2; r2 = 0x2033A90u;
L_804CAA8: cyc -= 2; r1 = rd8(r2 + 0);
L_804CAAA: cyc -= 2; r0 = 0x40u; NZ(r0);
L_804CAAC: cyc -= 2; r0 |= r1; NZ(r0);
L_804CAAE: cyc -= 2; w8(r2 + 0, r0);
L_804CAB0: cyc -= 2; r1 = 0x3001000u;
L_804CAB2: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804CAB4: cyc -= 2; w8(r1 + 4, r0);
L_804CAB6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CAB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3080(void)
{
    REGS();
    switch (pc) {
    case 0x804CAC0u: goto L_804CAC0;
    case 0x804CAC2u: goto L_804CAC2;
    case 0x804CAC4u: goto L_804CAC4;
    case 0x804CAC6u: goto L_804CAC6;
    case 0x804CAC8u: goto L_804CAC8;
    case 0x804CACAu: goto L_804CACA;
    case 0x804CACCu: goto L_804CACC;
    case 0x804CACEu: goto L_804CACE;
    case 0x804CAD0u: goto L_804CAD0;
    case 0x804CAD2u: goto L_804CAD2;
    case 0x804CAD4u: goto L_804CAD4;
    case 0x804CAD6u: goto L_804CAD6;
    case 0x804CAD8u: goto L_804CAD8;
    case 0x804CADAu: goto L_804CADA;
    case 0x804CADCu: goto L_804CADC;
    case 0x804CADEu: goto L_804CADE;
    case 0x804CAE0u: goto L_804CAE0;
    case 0x804CAE2u: goto L_804CAE2;
    case 0x804CAE4u: goto L_804CAE4;
    default: goto bad;
    }
L_804CAC0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CAC2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CAC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804CAC6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804CAC8: cyc -= 2; r14 = 0x807BACCu;
L_804CACA: cyc -= 2; { u32 t = r14 + 2952; r14 = 0x804CACDu; pc = t & ~1u; goto out; }
L_804CACC: cyc -= 2; CMP(r0, 0x0u);
L_804CACE: cyc -= 2; if (fz) goto L_804CAE4;
L_804CAD0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804CAD2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804CAD4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804CAD6: cyc -= 2; r14 = 0x807BADAu;
L_804CAD8: cyc -= 2; { u32 t = r14 + 2650; r14 = 0x804CADBu; pc = t & ~1u; goto out; }
L_804CADA: cyc -= 2; CMP(r0, 0x0u);
L_804CADC: cyc -= 2; if (!fz) goto L_804CAE4;
L_804CADE: cyc -= 2; r0 = 0x80DF294u;
L_804CAE0: cyc -= 2; r14 = 0x804AAE4u;
L_804CAE2: cyc -= 2; { u32 t = r14 + 20; r14 = 0x804CAE5u; pc = t & ~1u; goto out; }
L_804CAE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CAE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3081(void)
{
    REGS();
    switch (pc) {
    case 0x804CAECu: goto L_804CAEC;
    case 0x804CAEEu: goto L_804CAEE;
    case 0x804CAF0u: goto L_804CAF0;
    default: goto bad;
    }
L_804CAEC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CAEE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CAF0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CAF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3082(void)
{
    REGS();
    switch (pc) {
    case 0x804CAF4u: goto L_804CAF4;
    case 0x804CAF6u: goto L_804CAF6;
    case 0x804CAF8u: goto L_804CAF8;
    default: goto bad;
    }
L_804CAF4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CAF6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CAF8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CAFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3083(void)
{
    REGS();
    switch (pc) {
    case 0x804CAFCu: goto L_804CAFC;
    case 0x804CAFEu: goto L_804CAFE;
    case 0x804CB00u: goto L_804CB00;
    default: goto bad;
    }
L_804CAFC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CAFE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB00: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3084(void)
{
    REGS();
    switch (pc) {
    case 0x804CB04u: goto L_804CB04;
    case 0x804CB06u: goto L_804CB06;
    case 0x804CB08u: goto L_804CB08;
    default: goto bad;
    }
L_804CB04: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CB06: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB08: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3085(void)
{
    REGS();
    switch (pc) {
    case 0x804CB0Cu: goto L_804CB0C;
    case 0x804CB0Eu: goto L_804CB0E;
    case 0x804CB10u: goto L_804CB10;
    default: goto bad;
    }
L_804CB0C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CB0E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB10: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3086(void)
{
    REGS();
    switch (pc) {
    case 0x804CB14u: goto L_804CB14;
    case 0x804CB16u: goto L_804CB16;
    case 0x804CB18u: goto L_804CB18;
    default: goto bad;
    }
L_804CB14: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CB16: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB18: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3087(void)
{
    REGS();
    switch (pc) {
    case 0x804CB1Cu: goto L_804CB1C;
    case 0x804CB1Eu: goto L_804CB1E;
    case 0x804CB20u: goto L_804CB20;
    default: goto bad;
    }
L_804CB1C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CB1E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB20: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3088(void)
{
    REGS();
    switch (pc) {
    case 0x804CB24u: goto L_804CB24;
    case 0x804CB26u: goto L_804CB26;
    case 0x804CB28u: goto L_804CB28;
    default: goto bad;
    }
L_804CB24: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CB26: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB28: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3089(void)
{
    REGS();
    switch (pc) {
    case 0x804CB2Cu: goto L_804CB2C;
    case 0x804CB2Eu: goto L_804CB2E;
    case 0x804CB30u: goto L_804CB30;
    default: goto bad;
    }
L_804CB2C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CB2E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB30: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3090(void)
{
    REGS();
    switch (pc) {
    case 0x804CB34u: goto L_804CB34;
    case 0x804CB36u: goto L_804CB36;
    case 0x804CB38u: goto L_804CB38;
    default: goto bad;
    }
L_804CB34: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CB36: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB38: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3091(void)
{
    REGS();
    switch (pc) {
    case 0x804CB3Cu: goto L_804CB3C;
    case 0x804CB3Eu: goto L_804CB3E;
    case 0x804CB40u: goto L_804CB40;
    default: goto bad;
    }
L_804CB3C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CB3E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB40: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3092(void)
{
    REGS();
    switch (pc) {
    case 0x804CB44u: goto L_804CB44;
    case 0x804CB46u: goto L_804CB46;
    case 0x804CB48u: goto L_804CB48;
    default: goto bad;
    }
L_804CB44: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CB46: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB48: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3093(void)
{
    REGS();
    switch (pc) {
    case 0x804CB4Cu: goto L_804CB4C;
    case 0x804CB4Eu: goto L_804CB4E;
    case 0x804CB50u: goto L_804CB50;
    case 0x804CB52u: goto L_804CB52;
    case 0x804CB54u: goto L_804CB54;
    case 0x804CB56u: goto L_804CB56;
    case 0x804CB58u: goto L_804CB58;
    case 0x804CB5Au: goto L_804CB5A;
    case 0x804CB5Cu: goto L_804CB5C;
    case 0x804CB5Eu: goto L_804CB5E;
    case 0x804CB60u: goto L_804CB60;
    default: goto bad;
    }
L_804CB4C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804CB4E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804CB50: cyc -= 2; r14 = 0x807BB54u;
L_804CB52: cyc -= 2; { u32 t = r14 + 2816; r14 = 0x804CB55u; pc = t & ~1u; goto out; }
L_804CB54: cyc -= 2; CMP(r0, 0x0u);
L_804CB56: cyc -= 2; if (fz) goto L_804CB5E;
L_804CB58: cyc -= 2; r1 = 0x2034350u;
L_804CB5A: cyc -= 2; r0 = 0x80E0758u;
L_804CB5C: cyc -= 2; w32(r1 + 112, r0);
L_804CB5E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CB60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CB62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3094(void)
{
    REGS();
    switch (pc) {
    case 0x804CB6Cu: goto L_804CB6C;
    default: goto bad;
    }
L_804CB6C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3095(void)
{
    REGS();
    switch (pc) {
    case 0x804CB70u: goto L_804CB70;
    case 0x804CB72u: goto L_804CB72;
    case 0x804CB74u: goto L_804CB74;
    default: goto bad;
    }
L_804CB70: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CB72: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3096(void)
{
    REGS();
    switch (pc) {
    case 0x804CB78u: goto L_804CB78;
    case 0x804CB7Au: goto L_804CB7A;
    case 0x804CB7Cu: goto L_804CB7C;
    default: goto bad;
    }
L_804CB78: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CB7A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB7C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3097(void)
{
    REGS();
    switch (pc) {
    case 0x804CB80u: goto L_804CB80;
    case 0x804CB82u: goto L_804CB82;
    case 0x804CB84u: goto L_804CB84;
    default: goto bad;
    }
L_804CB80: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CB82: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB84: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3098(void)
{
    REGS();
    switch (pc) {
    case 0x804CB88u: goto L_804CB88;
    case 0x804CB8Au: goto L_804CB8A;
    case 0x804CB8Cu: goto L_804CB8C;
    default: goto bad;
    }
L_804CB88: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CB8A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB8C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3099(void)
{
    REGS();
    switch (pc) {
    case 0x804CB90u: goto L_804CB90;
    case 0x804CB92u: goto L_804CB92;
    case 0x804CB94u: goto L_804CB94;
    default: goto bad;
    }
L_804CB90: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CB92: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB94: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3100(void)
{
    REGS();
    switch (pc) {
    case 0x804CB98u: goto L_804CB98;
    case 0x804CB9Au: goto L_804CB9A;
    case 0x804CB9Cu: goto L_804CB9C;
    default: goto bad;
    }
L_804CB98: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CB9A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CB9C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CB9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3101(void)
{
    REGS();
    switch (pc) {
    case 0x804CBA0u: goto L_804CBA0;
    case 0x804CBA2u: goto L_804CBA2;
    case 0x804CBA4u: goto L_804CBA4;
    case 0x804CBA6u: goto L_804CBA6;
    case 0x804CBA8u: goto L_804CBA8;
    case 0x804CBAAu: goto L_804CBAA;
    case 0x804CBACu: goto L_804CBAC;
    case 0x804CBAEu: goto L_804CBAE;
    case 0x804CBB0u: goto L_804CBB0;
    case 0x804CBB2u: goto L_804CBB2;
    case 0x804CBB4u: goto L_804CBB4;
    case 0x804CBB6u: goto L_804CBB6;
    case 0x804CBB8u: goto L_804CBB8;
    case 0x804CBBAu: goto L_804CBBA;
    case 0x804CBBCu: goto L_804CBBC;
    case 0x804CBBEu: goto L_804CBBE;
    case 0x804CBC0u: goto L_804CBC0;
    case 0x804CBC2u: goto L_804CBC2;
    case 0x804CBC4u: goto L_804CBC4;
    case 0x804CBC6u: goto L_804CBC6;
    case 0x804CBC8u: goto L_804CBC8;
    case 0x804CBCAu: goto L_804CBCA;
    case 0x804CBCCu: goto L_804CBCC;
    default: goto bad;
    }
L_804CBA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CBA2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CBA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804CBA6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804CBA8: cyc -= 2; r14 = 0x807BBACu;
L_804CBAA: cyc -= 2; { u32 t = r14 + 2728; r14 = 0x804CBADu; pc = t & ~1u; goto out; }
L_804CBAC: cyc -= 2; CMP(r0, 0x0u);
L_804CBAE: cyc -= 2; if (fz) { pc = 0x804CBE4u; goto out; }
L_804CBB0: cyc -= 2; r1 = 0x200B650u;
L_804CBB2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804CBB4: cyc -= 2; w32(r1 + 0, r0);
L_804CBB6: cyc -= 2; r2 = 0x3000F50u;
L_804CBB8: cyc -= 2; r1 = ldr16(r2 + 0);
L_804CBBA: cyc -= 2; r0 = 0xFDFFu;
L_804CBBC: cyc -= 2; r0 &= r1; NZ(r0);
L_804CBBE: cyc -= 2; w16(r2 + 0, r0);
L_804CBC0: cyc -= 2; r0 = 0x3001160u;
L_804CBC2: cyc -= 2; r14 = 0x8079BC6u;
L_804CBC4: cyc -= 2; { u32 t = r14 + 2338; r14 = 0x804CBC7u; pc = t & ~1u; goto out; }
L_804CBC6: cyc -= 2; r0 = 0x80E0F30u;
L_804CBC8: cyc -= 2; r14 = 0x8049BCCu;
L_804CBCA: cyc -= 2; { u32 t = r14 + 3884; r14 = 0x804CBCDu; pc = t & ~1u; goto out; }
L_804CBCC: cyc -= 2; { pc = 0x804CBFAu; goto out; }
    pc = 0x804CBCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3102(void)
{
    REGS();
    switch (pc) {
    case 0x804CBE4u: goto L_804CBE4;
    case 0x804CBE6u: goto L_804CBE6;
    case 0x804CBE8u: goto L_804CBE8;
    case 0x804CBEAu: goto L_804CBEA;
    case 0x804CBECu: goto L_804CBEC;
    case 0x804CBEEu: goto L_804CBEE;
    case 0x804CBF0u: goto L_804CBF0;
    case 0x804CBF2u: goto L_804CBF2;
    case 0x804CBF4u: goto L_804CBF4;
    case 0x804CBF6u: goto L_804CBF6;
    case 0x804CBF8u: goto L_804CBF8;
    case 0x804CBFAu: goto L_804CBFA;
    default: goto bad;
    }
L_804CBE4: cyc -= 2; r0 = 0x80100000u;
L_804CBE6: cyc -= 2; r14 = 0x80A1BEAu;
L_804CBE8: cyc -= 2; { u32 t = r14 + 3734; r14 = 0x804CBEBu; pc = t & ~1u; goto out; }
L_804CBEA: cyc -= 2; r0 = 0x2033A90u;
L_804CBEC: cyc -= 2; r2 = 0x86u; NZ(r2);
L_804CBEE: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_804CBF0: cyc -= 2; ADDS(r1, r0, r2);
L_804CBF2: cyc -= 2; ADDS(r2, r2, 0x4u);
L_804CBF4: cyc -= 2; ADDS(r0, r0, r2);
L_804CBF6: cyc -= 2; r0 = ldr32(r0 + 0);
L_804CBF8: cyc -= 2; w32(r1 + 0, r0);
L_804CBFA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CBFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3103(void)
{
    REGS();
    switch (pc) {
    case 0x804CC04u: goto L_804CC04;
    case 0x804CC06u: goto L_804CC06;
    case 0x804CC08u: goto L_804CC08;
    default: goto bad;
    }
L_804CC04: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CC06: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC08: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3104(void)
{
    REGS();
    switch (pc) {
    case 0x804CC0Cu: goto L_804CC0C;
    case 0x804CC0Eu: goto L_804CC0E;
    case 0x804CC10u: goto L_804CC10;
    case 0x804CC12u: goto L_804CC12;
    case 0x804CC14u: goto L_804CC14;
    case 0x804CC16u: goto L_804CC16;
    case 0x804CC18u: goto L_804CC18;
    case 0x804CC1Au: goto L_804CC1A;
    case 0x804CC1Cu: goto L_804CC1C;
    case 0x804CC1Eu: goto L_804CC1E;
    case 0x804CC20u: goto L_804CC20;
    default: goto bad;
    }
L_804CC0C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CC0E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC10: cyc -= 2; r1 = 0x30010A0u;
L_804CC12: cyc -= 2; ADDS(r2, r1, 0x0u);
L_804CC14: cyc -= 2; ADDS(r2, r2, 0x38u);
L_804CC16: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804CC18: cyc -= 2; w8(r2 + 0, r0);
L_804CC1A: cyc -= 2; ADDS(r1, r1, 0x39u);
L_804CC1C: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_804CC1E: cyc -= 2; w8(r1 + 0, r0);
L_804CC20: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3105(void)
{
    REGS();
    switch (pc) {
    case 0x804CC28u: goto L_804CC28;
    case 0x804CC2Au: goto L_804CC2A;
    case 0x804CC2Cu: goto L_804CC2C;
    case 0x804CC2Eu: goto L_804CC2E;
    case 0x804CC30u: goto L_804CC30;
    case 0x804CC32u: goto L_804CC32;
    case 0x804CC34u: goto L_804CC34;
    case 0x804CC36u: goto L_804CC36;
    case 0x804CC38u: goto L_804CC38;
    default: goto bad;
    }
L_804CC28: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CC2A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804CC2E: cyc -= 2; r14 = 0x802FC32u;
L_804CC30: cyc -= 2; { u32 t = r14 + 1078; r14 = 0x804CC33u; pc = t & ~1u; goto out; }
L_804CC32: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804CC34: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CC36: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC38: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3106(void)
{
    REGS();
    switch (pc) {
    case 0x804CC3Cu: goto L_804CC3C;
    case 0x804CC3Eu: goto L_804CC3E;
    case 0x804CC40u: goto L_804CC40;
    case 0x804CC42u: goto L_804CC42;
    case 0x804CC44u: goto L_804CC44;
    case 0x804CC46u: goto L_804CC46;
    case 0x804CC48u: goto L_804CC48;
    case 0x804CC4Au: goto L_804CC4A;
    case 0x804CC4Cu: goto L_804CC4C;
    default: goto bad;
    }
L_804CC3C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CC3E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804CC42: cyc -= 2; r14 = 0x802FC46u;
L_804CC44: cyc -= 2; { u32 t = r14 + 1058; r14 = 0x804CC47u; pc = t & ~1u; goto out; }
L_804CC46: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804CC48: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CC4A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC4C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3107(void)
{
    REGS();
    switch (pc) {
    case 0x804CC50u: goto L_804CC50;
    case 0x804CC52u: goto L_804CC52;
    case 0x804CC54u: goto L_804CC54;
    default: goto bad;
    }
L_804CC50: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CC52: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC54: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3108(void)
{
    REGS();
    switch (pc) {
    case 0x804CC58u: goto L_804CC58;
    case 0x804CC5Au: goto L_804CC5A;
    case 0x804CC5Cu: goto L_804CC5C;
    default: goto bad;
    }
L_804CC58: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CC5A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC5C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3109(void)
{
    REGS();
    switch (pc) {
    case 0x804CC60u: goto L_804CC60;
    case 0x804CC62u: goto L_804CC62;
    case 0x804CC64u: goto L_804CC64;
    default: goto bad;
    }
L_804CC60: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CC62: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC64: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3110(void)
{
    REGS();
    switch (pc) {
    case 0x804CC68u: goto L_804CC68;
    case 0x804CC6Au: goto L_804CC6A;
    case 0x804CC6Cu: goto L_804CC6C;
    default: goto bad;
    }
L_804CC68: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CC6A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC6C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3111(void)
{
    REGS();
    switch (pc) {
    case 0x804CC70u: goto L_804CC70;
    case 0x804CC72u: goto L_804CC72;
    case 0x804CC74u: goto L_804CC74;
    default: goto bad;
    }
L_804CC70: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CC72: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CC76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3112(void)
{
    REGS();
    switch (pc) {
    case 0x804CC78u: goto L_804CC78;
    case 0x804CC7Au: goto L_804CC7A;
    case 0x804CC7Cu: goto L_804CC7C;
    case 0x804CC7Eu: goto L_804CC7E;
    case 0x804CC80u: goto L_804CC80;
    case 0x804CC82u: goto L_804CC82;
    case 0x804CC84u: goto L_804CC84;
    case 0x804CC86u: goto L_804CC86;
    case 0x804CC88u: goto L_804CC88;
    case 0x804CC8Au: goto L_804CC8A;
    case 0x804CC8Cu: goto L_804CC8C;
    case 0x804CC8Eu: goto L_804CC8E;
    case 0x804CC90u: goto L_804CC90;
    case 0x804CC92u: goto L_804CC92;
    case 0x804CC94u: goto L_804CC94;
    case 0x804CC96u: goto L_804CC96;
    case 0x804CC98u: goto L_804CC98;
    case 0x804CC9Au: goto L_804CC9A;
    default: goto bad;
    }
L_804CC78: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CC7A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CC7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804CC7E: cyc -= 2; r0 = 0x31u; NZ(r0);
L_804CC80: cyc -= 2; r14 = 0x807BC84u;
L_804CC82: cyc -= 2; { u32 t = r14 + 2436; r14 = 0x804CC85u; pc = t & ~1u; goto out; }
L_804CC84: cyc -= 2; CMP(r0, 0x0u);
L_804CC86: cyc -= 2; if (!fz) { pc = 0x804CCCAu; goto out; }
L_804CC88: cyc -= 2; r1 = 0x30010A0u;
L_804CC8A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_804CC8C: cyc -= 2; ADDS(r0, r0, 0x38u);
L_804CC8E: cyc -= 2; r0 = rd8(r0 + 0);
L_804CC90: cyc -= 2; CMP(r0, 0x0u);
L_804CC92: cyc -= 2; if (!fz) { pc = 0x804CCA4u; goto out; }
L_804CC94: cyc -= 2; r0 = 0x80100000u;
L_804CC96: cyc -= 2; r14 = 0x80A1C9Au;
L_804CC98: cyc -= 2; { u32 t = r14 + 3558; r14 = 0x804CC9Bu; pc = t & ~1u; goto out; }
L_804CC9A: cyc -= 2; { pc = 0x804CCBAu; goto out; }
    pc = 0x804CC9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3113(void)
{
    REGS();
    switch (pc) {
    case 0x804CCA4u: goto L_804CCA4;
    case 0x804CCA6u: goto L_804CCA6;
    case 0x804CCA8u: goto L_804CCA8;
    case 0x804CCAAu: goto L_804CCAA;
    case 0x804CCACu: goto L_804CCAC;
    case 0x804CCAEu: goto L_804CCAE;
    case 0x804CCB0u: goto L_804CCB0;
    case 0x804CCB2u: goto L_804CCB2;
    case 0x804CCB4u: goto L_804CCB4;
    case 0x804CCB6u: goto L_804CCB6;
    case 0x804CCB8u: goto L_804CCB8;
    case 0x804CCBAu: goto L_804CCBA;
    case 0x804CCBCu: goto L_804CCBC;
    case 0x804CCBEu: goto L_804CCBE;
    case 0x804CCC0u: goto L_804CCC0;
    case 0x804CCC2u: goto L_804CCC2;
    case 0x804CCC4u: goto L_804CCC4;
    case 0x804CCC6u: goto L_804CCC6;
    case 0x804CCC8u: goto L_804CCC8;
    case 0x804CCCAu: goto L_804CCCA;
    default: goto bad;
    }
L_804CCA4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_804CCA6: cyc -= 2; ADDS(r0, r0, 0x39u);
L_804CCA8: cyc -= 2; r0 = rd8(r0 + 0);
L_804CCAA: cyc -= 2; CMP(r0, 0x0u);
L_804CCAC: cyc -= 2; if (!fz) goto L_804CCBA;
L_804CCAE: cyc -= 2; r0 = 0x80050000u;
L_804CCB0: cyc -= 2; r14 = 0x80A1CB4u;
L_804CCB2: cyc -= 2; { u32 t = r14 + 3532; r14 = 0x804CCB5u; pc = t & ~1u; goto out; }
L_804CCB4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804CCB6: cyc -= 2; r14 = 0x8077CBAu;
L_804CCB8: cyc -= 2; { u32 t = r14 + 2050; r14 = 0x804CCBBu; pc = t & ~1u; goto out; }
L_804CCBA: cyc -= 2; r0 = 0x2033A90u;
L_804CCBC: cyc -= 2; r2 = 0x86u; NZ(r2);
L_804CCBE: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_804CCC0: cyc -= 2; ADDS(r1, r0, r2);
L_804CCC2: cyc -= 2; ADDS(r2, r2, 0x4u);
L_804CCC4: cyc -= 2; ADDS(r0, r0, r2);
L_804CCC6: cyc -= 2; r0 = ldr32(r0 + 0);
L_804CCC8: cyc -= 2; w32(r1 + 0, r0);
L_804CCCA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CCCCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3114(void)
{
    REGS();
    switch (pc) {
    case 0x804CCD4u: goto L_804CCD4;
    case 0x804CCD6u: goto L_804CCD6;
    case 0x804CCD8u: goto L_804CCD8;
    default: goto bad;
    }
L_804CCD4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CCD6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CCD8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CCDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3115(void)
{
    REGS();
    switch (pc) {
    case 0x804CCDCu: goto L_804CCDC;
    case 0x804CCDEu: goto L_804CCDE;
    case 0x804CCE0u: goto L_804CCE0;
    default: goto bad;
    }
L_804CCDC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CCDE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CCE0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CCE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3116(void)
{
    REGS();
    switch (pc) {
    case 0x804CCE4u: goto L_804CCE4;
    case 0x804CCE6u: goto L_804CCE6;
    case 0x804CCE8u: goto L_804CCE8;
    default: goto bad;
    }
L_804CCE4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CCE6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CCE8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CCEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3117(void)
{
    REGS();
    switch (pc) {
    case 0x804CCECu: goto L_804CCEC;
    case 0x804CCEEu: goto L_804CCEE;
    case 0x804CCF0u: goto L_804CCF0;
    default: goto bad;
    }
L_804CCEC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CCEE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CCF0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CCF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3118(void)
{
    REGS();
    switch (pc) {
    case 0x804CCF4u: goto L_804CCF4;
    case 0x804CCF6u: goto L_804CCF6;
    case 0x804CCF8u: goto L_804CCF8;
    default: goto bad;
    }
L_804CCF4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CCF6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CCF8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CCFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3119(void)
{
    REGS();
    switch (pc) {
    case 0x804CCFCu: goto L_804CCFC;
    case 0x804CCFEu: goto L_804CCFE;
    case 0x804CD00u: goto L_804CD00;
    default: goto bad;
    }
L_804CCFC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CCFE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD00: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CD02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3120(void)
{
    REGS();
    switch (pc) {
    case 0x804CD04u: goto L_804CD04;
    case 0x804CD06u: goto L_804CD06;
    case 0x804CD08u: goto L_804CD08;
    default: goto bad;
    }
L_804CD04: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CD06: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD08: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CD0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3121(void)
{
    REGS();
    switch (pc) {
    case 0x804CD0Cu: goto L_804CD0C;
    case 0x804CD0Eu: goto L_804CD0E;
    case 0x804CD10u: goto L_804CD10;
    default: goto bad;
    }
L_804CD0C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CD0E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD10: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CD12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3122(void)
{
    REGS();
    switch (pc) {
    case 0x804CD14u: goto L_804CD14;
    case 0x804CD16u: goto L_804CD16;
    case 0x804CD18u: goto L_804CD18;
    default: goto bad;
    }
L_804CD14: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CD16: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD18: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CD1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3123(void)
{
    REGS();
    switch (pc) {
    case 0x804CD1Cu: goto L_804CD1C;
    case 0x804CD1Eu: goto L_804CD1E;
    case 0x804CD20u: goto L_804CD20;
    default: goto bad;
    }
L_804CD1C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CD1E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD20: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CD22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3124(void)
{
    REGS();
    switch (pc) {
    case 0x804CD24u: goto L_804CD24;
    case 0x804CD26u: goto L_804CD26;
    case 0x804CD28u: goto L_804CD28;
    default: goto bad;
    }
L_804CD24: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CD26: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD28: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CD2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3125(void)
{
    REGS();
    switch (pc) {
    case 0x804CD2Cu: goto L_804CD2C;
    case 0x804CD2Eu: goto L_804CD2E;
    case 0x804CD30u: goto L_804CD30;
    default: goto bad;
    }
L_804CD2C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CD2E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD30: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CD32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3126(void)
{
    REGS();
    switch (pc) {
    case 0x804CD34u: goto L_804CD34;
    case 0x804CD36u: goto L_804CD36;
    case 0x804CD38u: goto L_804CD38;
    default: goto bad;
    }
L_804CD34: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CD36: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD38: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CD3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3127(void)
{
    REGS();
    switch (pc) {
    case 0x804CD3Cu: goto L_804CD3C;
    case 0x804CD3Eu: goto L_804CD3E;
    case 0x804CD40u: goto L_804CD40;
    case 0x804CD42u: goto L_804CD42;
    case 0x804CD44u: goto L_804CD44;
    case 0x804CD46u: goto L_804CD46;
    case 0x804CD48u: goto L_804CD48;
    case 0x804CD4Au: goto L_804CD4A;
    case 0x804CD4Cu: goto L_804CD4C;
    case 0x804CD4Eu: goto L_804CD4E;
    case 0x804CD50u: goto L_804CD50;
    case 0x804CD52u: goto L_804CD52;
    case 0x804CD54u: goto L_804CD54;
    case 0x804CD56u: goto L_804CD56;
    case 0x804CD58u: goto L_804CD58;
    case 0x804CD5Au: goto L_804CD5A;
    case 0x804CD5Cu: goto L_804CD5C;
    case 0x804CD5Eu: goto L_804CD5E;
    case 0x804CD60u: goto L_804CD60;
    case 0x804CD62u: goto L_804CD62;
    case 0x804CD64u: goto L_804CD64;
    case 0x804CD66u: goto L_804CD66;
    case 0x804CD68u: goto L_804CD68;
    case 0x804CD6Au: goto L_804CD6A;
    case 0x804CD6Cu: goto L_804CD6C;
    default: goto bad;
    }
L_804CD3C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CD3E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804CD42: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804CD44: cyc -= 2; r14 = 0x807BD48u;
L_804CD46: cyc -= 2; { u32 t = r14 + 2528; r14 = 0x804CD49u; pc = t & ~1u; goto out; }
L_804CD48: cyc -= 2; r14 = 0x8051D4Cu;
L_804CD4A: cyc -= 2; { u32 t = r14 + 3860; r14 = 0x804CD4Du; pc = t & ~1u; goto out; }
L_804CD4C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804CD4E: cyc -= 2; r14 = 0x805AD52u;
L_804CD50: cyc -= 2; { u32 t = r14 + 538; r14 = 0x804CD53u; pc = t & ~1u; goto out; }
L_804CD52: cyc -= 2; r0 = 0x17u; NZ(r0);
L_804CD54: cyc -= 2; r14 = 0x807BD58u;
L_804CD56: cyc -= 2; { u32 t = r14 + 1872; r14 = 0x804CD59u; pc = t & ~1u; goto out; }
L_804CD58: cyc -= 2; CMP(r0, 0x0u);
L_804CD5A: cyc -= 2; if (!fz) goto L_804CD6C;
L_804CD5C: cyc -= 2; r0 = 0x45u; NZ(r0);
L_804CD5E: cyc -= 2; r14 = 0x807BD62u;
L_804CD60: cyc -= 2; { u32 t = r14 + 2194; r14 = 0x804CD63u; pc = t & ~1u; goto out; }
L_804CD62: cyc -= 2; CMP(r0, 0x0u);
L_804CD64: cyc -= 2; if (fz) goto L_804CD6C;
L_804CD66: cyc -= 2; r0 = 0x80E2F4Cu;
L_804CD68: cyc -= 2; r14 = 0x8049D6Cu;
L_804CD6A: cyc -= 2; { u32 t = r14 + 3468; r14 = 0x804CD6Du; pc = t & ~1u; goto out; }
L_804CD6C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CD6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3128(void)
{
    REGS();
    switch (pc) {
    case 0x804CD74u: goto L_804CD74;
    case 0x804CD76u: goto L_804CD76;
    case 0x804CD78u: goto L_804CD78;
    case 0x804CD7Au: goto L_804CD7A;
    case 0x804CD7Cu: goto L_804CD7C;
    case 0x804CD7Eu: goto L_804CD7E;
    case 0x804CD80u: goto L_804CD80;
    case 0x804CD82u: goto L_804CD82;
    case 0x804CD84u: goto L_804CD84;
    case 0x804CD86u: goto L_804CD86;
    case 0x804CD88u: goto L_804CD88;
    case 0x804CD8Au: goto L_804CD8A;
    case 0x804CD8Cu: goto L_804CD8C;
    case 0x804CD8Eu: goto L_804CD8E;
    case 0x804CD90u: goto L_804CD90;
    case 0x804CD92u: goto L_804CD92;
    case 0x804CD94u: goto L_804CD94;
    case 0x804CD96u: goto L_804CD96;
    case 0x804CD98u: goto L_804CD98;
    case 0x804CD9Au: goto L_804CD9A;
    case 0x804CD9Cu: goto L_804CD9C;
    case 0x804CD9Eu: goto L_804CD9E;
    case 0x804CDA0u: goto L_804CDA0;
    case 0x804CDA2u: goto L_804CDA2;
    default: goto bad;
    }
L_804CD74: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CD76: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CD78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804CD7A: cyc -= 2; r14 = 0x804CD7Eu;
L_804CD7C: cyc -= 2; { u32 t = r14 + 2; r14 = 0x804CD7Fu; pc = t & ~1u; goto out; }
L_804CD7E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804CD80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804CD82: cyc -= 2; r0 = 0x29u; NZ(r0);
L_804CD84: cyc -= 2; r14 = 0x807BD88u;
L_804CD86: cyc -= 2; { u32 t = r14 + 2156; r14 = 0x804CD89u; pc = t & ~1u; goto out; }
L_804CD88: cyc -= 2; CMP(r0, 0x0u);
L_804CD8A: cyc -= 2; if (!fz) goto L_804CD9E;
L_804CD8C: cyc -= 2; r0 = 0x29u; NZ(r0);
L_804CD8E: cyc -= 2; r14 = 0x807BD92u;
L_804CD90: cyc -= 2; { u32 t = r14 + 2374; r14 = 0x804CD93u; pc = t & ~1u; goto out; }
L_804CD92: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_804CD94: cyc -= 2; r14 = 0x807BD98u;
L_804CD96: cyc -= 2; { u32 t = r14 + 2368; r14 = 0x804CD99u; pc = t & ~1u; goto out; }
L_804CD98: cyc -= 2; r0 = 0x4Eu; NZ(r0);
L_804CD9A: cyc -= 2; r14 = 0x807BD9Eu;
L_804CD9C: cyc -= 2; { u32 t = r14 + 2362; r14 = 0x804CD9Fu; pc = t & ~1u; goto out; }
L_804CD9E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804CDA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CDA2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3129(void)
{
    REGS();
    switch (pc) {
    case 0x804CDA4u: goto L_804CDA4;
    default: goto bad;
    }
L_804CDA4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3130(void)
{
    REGS();
    switch (pc) {
    case 0x804CDA8u: goto L_804CDA8;
    case 0x804CDAAu: goto L_804CDAA;
    case 0x804CDACu: goto L_804CDAC;
    default: goto bad;
    }
L_804CDA8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CDAA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDAC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3131(void)
{
    REGS();
    switch (pc) {
    case 0x804CDB0u: goto L_804CDB0;
    case 0x804CDB2u: goto L_804CDB2;
    case 0x804CDB4u: goto L_804CDB4;
    default: goto bad;
    }
L_804CDB0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CDB2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDB4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3132(void)
{
    REGS();
    switch (pc) {
    case 0x804CDB8u: goto L_804CDB8;
    case 0x804CDBAu: goto L_804CDBA;
    case 0x804CDBCu: goto L_804CDBC;
    default: goto bad;
    }
L_804CDB8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CDBA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDBC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3133(void)
{
    REGS();
    switch (pc) {
    case 0x804CDC0u: goto L_804CDC0;
    case 0x804CDC2u: goto L_804CDC2;
    case 0x804CDC4u: goto L_804CDC4;
    default: goto bad;
    }
L_804CDC0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CDC2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDC4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3134(void)
{
    REGS();
    switch (pc) {
    case 0x804CDC8u: goto L_804CDC8;
    case 0x804CDCAu: goto L_804CDCA;
    case 0x804CDCCu: goto L_804CDCC;
    default: goto bad;
    }
L_804CDC8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CDCA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDCC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3135(void)
{
    REGS();
    switch (pc) {
    case 0x804CDD0u: goto L_804CDD0;
    case 0x804CDD2u: goto L_804CDD2;
    case 0x804CDD4u: goto L_804CDD4;
    default: goto bad;
    }
L_804CDD0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CDD2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDD4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3136(void)
{
    REGS();
    switch (pc) {
    case 0x804CDD8u: goto L_804CDD8;
    case 0x804CDDAu: goto L_804CDDA;
    case 0x804CDDCu: goto L_804CDDC;
    default: goto bad;
    }
L_804CDD8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CDDA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDDC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3137(void)
{
    REGS();
    switch (pc) {
    case 0x804CDE0u: goto L_804CDE0;
    case 0x804CDE2u: goto L_804CDE2;
    case 0x804CDE4u: goto L_804CDE4;
    default: goto bad;
    }
L_804CDE0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CDE2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDE4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3138(void)
{
    REGS();
    switch (pc) {
    case 0x804CDE8u: goto L_804CDE8;
    case 0x804CDEAu: goto L_804CDEA;
    case 0x804CDECu: goto L_804CDEC;
    default: goto bad;
    }
L_804CDE8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CDEA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDEC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3139(void)
{
    REGS();
    switch (pc) {
    case 0x804CDF0u: goto L_804CDF0;
    case 0x804CDF2u: goto L_804CDF2;
    case 0x804CDF4u: goto L_804CDF4;
    default: goto bad;
    }
L_804CDF0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CDF2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDF4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3140(void)
{
    REGS();
    switch (pc) {
    case 0x804CDF8u: goto L_804CDF8;
    case 0x804CDFAu: goto L_804CDFA;
    case 0x804CDFCu: goto L_804CDFC;
    default: goto bad;
    }
L_804CDF8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CDFA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CDFC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CDFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3141(void)
{
    REGS();
    switch (pc) {
    case 0x804CE00u: goto L_804CE00;
    case 0x804CE02u: goto L_804CE02;
    case 0x804CE04u: goto L_804CE04;
    default: goto bad;
    }
L_804CE00: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CE02: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CE04: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CE06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3142(void)
{
    REGS();
    switch (pc) {
    case 0x804CE08u: goto L_804CE08;
    case 0x804CE0Au: goto L_804CE0A;
    case 0x804CE0Cu: goto L_804CE0C;
    case 0x804CE0Eu: goto L_804CE0E;
    case 0x804CE10u: goto L_804CE10;
    case 0x804CE12u: goto L_804CE12;
    case 0x804CE14u: goto L_804CE14;
    case 0x804CE16u: goto L_804CE16;
    case 0x804CE18u: goto L_804CE18;
    case 0x804CE1Au: goto L_804CE1A;
    case 0x804CE1Cu: goto L_804CE1C;
    case 0x804CE1Eu: goto L_804CE1E;
    case 0x804CE20u: goto L_804CE20;
    case 0x804CE22u: goto L_804CE22;
    case 0x804CE24u: goto L_804CE24;
    case 0x804CE26u: goto L_804CE26;
    default: goto bad;
    }
L_804CE08: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CE0A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CE0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804CE0E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804CE10: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804CE12: cyc -= 2; r14 = 0x8051E16u;
L_804CE14: cyc -= 2; { u32 t = r14 + 3598; r14 = 0x804CE17u; pc = t & ~1u; goto out; }
L_804CE16: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804CE18: cyc -= 2; r14 = 0x807BE1Cu;
L_804CE1A: cyc -= 2; { u32 t = r14 + 2104; r14 = 0x804CE1Du; pc = t & ~1u; goto out; }
L_804CE1C: cyc -= 2; CMP(r0, 0x0u);
L_804CE1E: cyc -= 2; if (fz) { pc = 0x804CE2Cu; goto out; }
L_804CE20: cyc -= 2; r0 = 0x80E40F0u;
L_804CE22: cyc -= 2; r14 = 0x8049E26u;
L_804CE24: cyc -= 2; { u32 t = r14 + 3282; r14 = 0x804CE27u; pc = t & ~1u; goto out; }
L_804CE26: cyc -= 2; { pc = 0x804CE42u; goto out; }
    pc = 0x804CE28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3143(void)
{
    REGS();
    switch (pc) {
    case 0x804CE2Cu: goto L_804CE2C;
    case 0x804CE2Eu: goto L_804CE2E;
    case 0x804CE30u: goto L_804CE30;
    case 0x804CE32u: goto L_804CE32;
    case 0x804CE34u: goto L_804CE34;
    case 0x804CE36u: goto L_804CE36;
    case 0x804CE38u: goto L_804CE38;
    case 0x804CE3Au: goto L_804CE3A;
    case 0x804CE3Cu: goto L_804CE3C;
    case 0x804CE3Eu: goto L_804CE3E;
    case 0x804CE40u: goto L_804CE40;
    case 0x804CE42u: goto L_804CE42;
    default: goto bad;
    }
L_804CE2C: cyc -= 2; r0 = 0x80100000u;
L_804CE2E: cyc -= 2; r14 = 0x80A1E32u;
L_804CE30: cyc -= 2; { u32 t = r14 + 3150; r14 = 0x804CE33u; pc = t & ~1u; goto out; }
L_804CE32: cyc -= 2; r0 = 0x2033A90u;
L_804CE34: cyc -= 2; r2 = 0x86u; NZ(r2);
L_804CE36: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_804CE38: cyc -= 2; ADDS(r1, r0, r2);
L_804CE3A: cyc -= 2; ADDS(r2, r2, 0x4u);
L_804CE3C: cyc -= 2; ADDS(r0, r0, r2);
L_804CE3E: cyc -= 2; r0 = ldr32(r0 + 0);
L_804CE40: cyc -= 2; w32(r1 + 0, r0);
L_804CE42: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CE44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3144(void)
{
    REGS();
    switch (pc) {
    case 0x804CE4Cu: goto L_804CE4C;
    case 0x804CE4Eu: goto L_804CE4E;
    case 0x804CE50u: goto L_804CE50;
    default: goto bad;
    }
L_804CE4C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CE4E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CE50: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CE52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3145(void)
{
    REGS();
    switch (pc) {
    case 0x804CE54u: goto L_804CE54;
    case 0x804CE56u: goto L_804CE56;
    case 0x804CE58u: goto L_804CE58;
    case 0x804CE5Au: goto L_804CE5A;
    case 0x804CE5Cu: goto L_804CE5C;
    case 0x804CE5Eu: goto L_804CE5E;
    case 0x804CE60u: goto L_804CE60;
    case 0x804CE62u: goto L_804CE62;
    case 0x804CE64u: goto L_804CE64;
    case 0x804CE66u: goto L_804CE66;
    case 0x804CE68u: goto L_804CE68;
    case 0x804CE6Au: goto L_804CE6A;
    case 0x804CE6Cu: goto L_804CE6C;
    case 0x804CE6Eu: goto L_804CE6E;
    case 0x804CE70u: goto L_804CE70;
    default: goto bad;
    }
L_804CE54: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CE56: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CE58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804CE5A: cyc -= 2; r0 = 0x48u; NZ(r0);
L_804CE5C: cyc -= 2; r14 = 0x807BE60u;
L_804CE5E: cyc -= 2; { u32 t = r14 + 1940; r14 = 0x804CE61u; pc = t & ~1u; goto out; }
L_804CE60: cyc -= 2; CMP(r0, 0x0u);
L_804CE62: cyc -= 2; if (!fz) goto L_804CE70;
L_804CE64: cyc -= 2; r0 = 0x46u; NZ(r0);
L_804CE66: cyc -= 2; r14 = 0x807BE6Au;
L_804CE68: cyc -= 2; { u32 t = r14 + 2286; r14 = 0x804CE6Bu; pc = t & ~1u; goto out; }
L_804CE6A: cyc -= 2; r0 = 0x80E42D4u;
L_804CE6C: cyc -= 2; r14 = 0x8049E70u;
L_804CE6E: cyc -= 2; { u32 t = r14 + 3208; r14 = 0x804CE71u; pc = t & ~1u; goto out; }
L_804CE70: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CE72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3146(void)
{
    REGS();
    switch (pc) {
    case 0x804CE78u: goto L_804CE78;
    case 0x804CE7Au: goto L_804CE7A;
    case 0x804CE7Cu: goto L_804CE7C;
    case 0x804CE7Eu: goto L_804CE7E;
    case 0x804CE80u: goto L_804CE80;
    case 0x804CE82u: goto L_804CE82;
    case 0x804CE84u: goto L_804CE84;
    case 0x804CE86u: goto L_804CE86;
    case 0x804CE88u: goto L_804CE88;
    case 0x804CE8Au: goto L_804CE8A;
    case 0x804CE8Cu: goto L_804CE8C;
    case 0x804CE8Eu: goto L_804CE8E;
    case 0x804CE90u: goto L_804CE90;
    case 0x804CE92u: goto L_804CE92;
    default: goto bad;
    }
L_804CE78: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CE7A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CE7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804CE7E: cyc -= 2; r14 = 0x804BE82u;
L_804CE80: cyc -= 2; { u32 t = r14 + 3838; r14 = 0x804CE83u; pc = t & ~1u; goto out; }
L_804CE82: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_804CE84: cyc -= 2; r14 = 0x807BE88u;
L_804CE86: cyc -= 2; { u32 t = r14 + 1900; r14 = 0x804CE89u; pc = t & ~1u; goto out; }
L_804CE88: cyc -= 2; CMP(r0, 0x0u);
L_804CE8A: cyc -= 2; if (fz) { pc = 0x804CE98u; goto out; }
L_804CE8C: cyc -= 2; r0 = 0x80E43D4u;
L_804CE8E: cyc -= 2; r14 = 0x8049E92u;
L_804CE90: cyc -= 2; { u32 t = r14 + 3174; r14 = 0x804CE93u; pc = t & ~1u; goto out; }
L_804CE92: cyc -= 2; { pc = 0x804CE9Eu; goto out; }
    pc = 0x804CE94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3147(void)
{
    REGS();
    switch (pc) {
    case 0x804CE98u: goto L_804CE98;
    case 0x804CE9Au: goto L_804CE9A;
    case 0x804CE9Cu: goto L_804CE9C;
    case 0x804CE9Eu: goto L_804CE9E;
    case 0x804CEA0u: goto L_804CEA0;
    case 0x804CEA2u: goto L_804CEA2;
    case 0x804CEA4u: goto L_804CEA4;
    case 0x804CEA6u: goto L_804CEA6;
    case 0x804CEA8u: goto L_804CEA8;
    case 0x804CEAAu: goto L_804CEAA;
    case 0x804CEACu: goto L_804CEAC;
    case 0x804CEAEu: goto L_804CEAE;
    default: goto bad;
    }
L_804CE98: cyc -= 2; r0 = 0x80E43F4u;
L_804CE9A: cyc -= 2; r14 = 0x8049E9Eu;
L_804CE9C: cyc -= 2; { u32 t = r14 + 3162; r14 = 0x804CE9Fu; pc = t & ~1u; goto out; }
L_804CE9E: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_804CEA0: cyc -= 2; r14 = 0x807BEA4u;
L_804CEA2: cyc -= 2; { u32 t = r14 + 1872; r14 = 0x804CEA5u; pc = t & ~1u; goto out; }
L_804CEA4: cyc -= 2; CMP(r0, 0x0u);
L_804CEA6: cyc -= 2; if (!fz) goto L_804CEAE;
L_804CEA8: cyc -= 2; r0 = 0x49u; NZ(r0);
L_804CEAA: cyc -= 2; r14 = 0x807BEAEu;
L_804CEAC: cyc -= 2; { u32 t = r14 + 2218; r14 = 0x804CEAFu; pc = t & ~1u; goto out; }
L_804CEAE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CEB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3148(void)
{
    REGS();
    switch (pc) {
    case 0x804CEB4u: goto L_804CEB4;
    case 0x804CEB6u: goto L_804CEB6;
    case 0x804CEB8u: goto L_804CEB8;
    default: goto bad;
    }
L_804CEB4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CEB6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CEB8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CEBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3149(void)
{
    REGS();
    switch (pc) {
    case 0x804CEBCu: goto L_804CEBC;
    case 0x804CEBEu: goto L_804CEBE;
    case 0x804CEC0u: goto L_804CEC0;
    default: goto bad;
    }
L_804CEBC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CEBE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CEC0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CEC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3150(void)
{
    REGS();
    switch (pc) {
    case 0x804CEC4u: goto L_804CEC4;
    case 0x804CEC6u: goto L_804CEC6;
    case 0x804CEC8u: goto L_804CEC8;
    default: goto bad;
    }
L_804CEC4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CEC6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CEC8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CECAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3151(void)
{
    REGS();
    switch (pc) {
    case 0x804CECCu: goto L_804CECC;
    case 0x804CECEu: goto L_804CECE;
    case 0x804CED0u: goto L_804CED0;
    default: goto bad;
    }
L_804CECC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CECE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CED0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CED2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3152(void)
{
    REGS();
    switch (pc) {
    case 0x804CED4u: goto L_804CED4;
    case 0x804CED6u: goto L_804CED6;
    case 0x804CED8u: goto L_804CED8;
    default: goto bad;
    }
L_804CED4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CED6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CED8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CEDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3153(void)
{
    REGS();
    switch (pc) {
    case 0x804CEDCu: goto L_804CEDC;
    case 0x804CEDEu: goto L_804CEDE;
    case 0x804CEE0u: goto L_804CEE0;
    default: goto bad;
    }
L_804CEDC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CEDE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CEE0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CEE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3154(void)
{
    REGS();
    switch (pc) {
    case 0x804CEE4u: goto L_804CEE4;
    case 0x804CEE6u: goto L_804CEE6;
    case 0x804CEE8u: goto L_804CEE8;
    default: goto bad;
    }
L_804CEE4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CEE6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CEE8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CEEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3155(void)
{
    REGS();
    switch (pc) {
    case 0x804CEECu: goto L_804CEEC;
    case 0x804CEEEu: goto L_804CEEE;
    case 0x804CEF0u: goto L_804CEF0;
    default: goto bad;
    }
L_804CEEC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CEEE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CEF0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CEF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3156(void)
{
    REGS();
    switch (pc) {
    case 0x804CEF4u: goto L_804CEF4;
    case 0x804CEF6u: goto L_804CEF6;
    case 0x804CEF8u: goto L_804CEF8;
    case 0x804CEFAu: goto L_804CEFA;
    case 0x804CEFCu: goto L_804CEFC;
    case 0x804CEFEu: goto L_804CEFE;
    case 0x804CF00u: goto L_804CF00;
    case 0x804CF02u: goto L_804CF02;
    case 0x804CF04u: goto L_804CF04;
    case 0x804CF06u: goto L_804CF06;
    case 0x804CF08u: goto L_804CF08;
    case 0x804CF0Au: goto L_804CF0A;
    default: goto bad;
    }
L_804CEF4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CEF6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CEF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804CEFA: cyc -= 2; r0 = 0x59u; NZ(r0);
L_804CEFC: cyc -= 2; r14 = 0x807BF00u;
L_804CEFE: cyc -= 2; { u32 t = r14 + 1780; r14 = 0x804CF01u; pc = t & ~1u; goto out; }
L_804CF00: cyc -= 2; CMP(r0, 0x0u);
L_804CF02: cyc -= 2; if (!fz) { pc = 0x804CF10u; goto out; }
L_804CF04: cyc -= 2; r0 = 0x80E4D5Cu;
L_804CF06: cyc -= 2; r14 = 0x8049F0Au;
L_804CF08: cyc -= 2; { u32 t = r14 + 3054; r14 = 0x804CF0Bu; pc = t & ~1u; goto out; }
L_804CF0A: cyc -= 2; { pc = 0x804CF16u; goto out; }
    pc = 0x804CF0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3157(void)
{
    REGS();
    switch (pc) {
    case 0x804CF10u: goto L_804CF10;
    case 0x804CF12u: goto L_804CF12;
    case 0x804CF14u: goto L_804CF14;
    case 0x804CF16u: goto L_804CF16;
    default: goto bad;
    }
L_804CF10: cyc -= 2; r0 = 0x80E4D7Cu;
L_804CF12: cyc -= 2; r14 = 0x8049F16u;
L_804CF14: cyc -= 2; { u32 t = r14 + 3042; r14 = 0x804CF17u; pc = t & ~1u; goto out; }
L_804CF16: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CF18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3158(void)
{
    REGS();
    switch (pc) {
    case 0x804CF1Cu: goto L_804CF1C;
    case 0x804CF1Eu: goto L_804CF1E;
    case 0x804CF20u: goto L_804CF20;
    default: goto bad;
    }
L_804CF1C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CF1E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF20: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3159(void)
{
    REGS();
    switch (pc) {
    case 0x804CF24u: goto L_804CF24;
    case 0x804CF26u: goto L_804CF26;
    case 0x804CF28u: goto L_804CF28;
    default: goto bad;
    }
L_804CF24: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CF26: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF28: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3160(void)
{
    REGS();
    switch (pc) {
    case 0x804CF2Cu: goto L_804CF2C;
    case 0x804CF2Eu: goto L_804CF2E;
    case 0x804CF30u: goto L_804CF30;
    default: goto bad;
    }
L_804CF2C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CF2E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF30: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3161(void)
{
    REGS();
    switch (pc) {
    case 0x804CF34u: goto L_804CF34;
    case 0x804CF36u: goto L_804CF36;
    case 0x804CF38u: goto L_804CF38;
    default: goto bad;
    }
L_804CF34: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CF36: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF38: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3162(void)
{
    REGS();
    switch (pc) {
    case 0x804CF3Cu: goto L_804CF3C;
    case 0x804CF3Eu: goto L_804CF3E;
    case 0x804CF40u: goto L_804CF40;
    default: goto bad;
    }
L_804CF3C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CF3E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF40: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3163(void)
{
    REGS();
    switch (pc) {
    case 0x804CF44u: goto L_804CF44;
    case 0x804CF46u: goto L_804CF46;
    case 0x804CF48u: goto L_804CF48;
    case 0x804CF4Au: goto L_804CF4A;
    case 0x804CF4Cu: goto L_804CF4C;
    case 0x804CF4Eu: goto L_804CF4E;
    case 0x804CF50u: goto L_804CF50;
    case 0x804CF52u: goto L_804CF52;
    case 0x804CF54u: goto L_804CF54;
    case 0x804CF56u: goto L_804CF56;
    case 0x804CF58u: goto L_804CF58;
    case 0x804CF5Au: goto L_804CF5A;
    case 0x804CF5Cu: goto L_804CF5C;
    case 0x804CF5Eu: goto L_804CF5E;
    default: goto bad;
    }
L_804CF44: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CF46: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804CF4A: cyc -= 2; r14 = 0x804BF4Eu;
L_804CF4C: cyc -= 2; { u32 t = r14 + 3634; r14 = 0x804CF4Fu; pc = t & ~1u; goto out; }
L_804CF4E: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_804CF50: cyc -= 2; r14 = 0x807BF54u;
L_804CF52: cyc -= 2; { u32 t = r14 + 1696; r14 = 0x804CF55u; pc = t & ~1u; goto out; }
L_804CF54: cyc -= 2; CMP(r0, 0x0u);
L_804CF56: cyc -= 2; if (!fz) { pc = 0x804CF64u; goto out; }
L_804CF58: cyc -= 2; r0 = 0x80E5538u;
L_804CF5A: cyc -= 2; r14 = 0x8049F5Eu;
L_804CF5C: cyc -= 2; { u32 t = r14 + 2970; r14 = 0x804CF5Fu; pc = t & ~1u; goto out; }
L_804CF5E: cyc -= 2; { pc = 0x804CF6Au; goto out; }
    pc = 0x804CF60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3164(void)
{
    REGS();
    switch (pc) {
    case 0x804CF64u: goto L_804CF64;
    case 0x804CF66u: goto L_804CF66;
    case 0x804CF68u: goto L_804CF68;
    case 0x804CF6Au: goto L_804CF6A;
    default: goto bad;
    }
L_804CF64: cyc -= 2; r0 = 0x80E5558u;
L_804CF66: cyc -= 2; r14 = 0x8049F6Au;
L_804CF68: cyc -= 2; { u32 t = r14 + 2958; r14 = 0x804CF6Bu; pc = t & ~1u; goto out; }
L_804CF6A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CF6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3165(void)
{
    REGS();
    switch (pc) {
    case 0x804CF70u: goto L_804CF70;
    case 0x804CF72u: goto L_804CF72;
    case 0x804CF74u: goto L_804CF74;
    default: goto bad;
    }
L_804CF70: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CF72: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3166(void)
{
    REGS();
    switch (pc) {
    case 0x804CF78u: goto L_804CF78;
    case 0x804CF7Au: goto L_804CF7A;
    case 0x804CF7Cu: goto L_804CF7C;
    default: goto bad;
    }
L_804CF78: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CF7A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF7C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3167(void)
{
    REGS();
    switch (pc) {
    case 0x804CF80u: goto L_804CF80;
    case 0x804CF82u: goto L_804CF82;
    case 0x804CF84u: goto L_804CF84;
    default: goto bad;
    }
L_804CF80: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CF82: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF84: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3168(void)
{
    REGS();
    switch (pc) {
    case 0x804CF88u: goto L_804CF88;
    case 0x804CF8Au: goto L_804CF8A;
    case 0x804CF8Cu: goto L_804CF8C;
    default: goto bad;
    }
L_804CF88: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CF8A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF8C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3169(void)
{
    REGS();
    switch (pc) {
    case 0x804CF90u: goto L_804CF90;
    case 0x804CF92u: goto L_804CF92;
    case 0x804CF94u: goto L_804CF94;
    default: goto bad;
    }
L_804CF90: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CF92: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF94: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3170(void)
{
    REGS();
    switch (pc) {
    case 0x804CF98u: goto L_804CF98;
    case 0x804CF9Au: goto L_804CF9A;
    case 0x804CF9Cu: goto L_804CF9C;
    default: goto bad;
    }
L_804CF98: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CF9A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CF9C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CF9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3171(void)
{
    REGS();
    switch (pc) {
    case 0x804CFA0u: goto L_804CFA0;
    case 0x804CFA2u: goto L_804CFA2;
    case 0x804CFA4u: goto L_804CFA4;
    default: goto bad;
    }
L_804CFA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CFA2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFA4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CFA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3172(void)
{
    REGS();
    switch (pc) {
    case 0x804CFA8u: goto L_804CFA8;
    case 0x804CFAAu: goto L_804CFAA;
    case 0x804CFACu: goto L_804CFAC;
    default: goto bad;
    }
L_804CFA8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CFAA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFAC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CFAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3173(void)
{
    REGS();
    switch (pc) {
    case 0x804CFB0u: goto L_804CFB0;
    case 0x804CFB2u: goto L_804CFB2;
    case 0x804CFB4u: goto L_804CFB4;
    case 0x804CFB6u: goto L_804CFB6;
    case 0x804CFB8u: goto L_804CFB8;
    case 0x804CFBAu: goto L_804CFBA;
    case 0x804CFBCu: goto L_804CFBC;
    case 0x804CFBEu: goto L_804CFBE;
    case 0x804CFC0u: goto L_804CFC0;
    case 0x804CFC2u: goto L_804CFC2;
    case 0x804CFC4u: goto L_804CFC4;
    case 0x804CFC6u: goto L_804CFC6;
    default: goto bad;
    }
L_804CFB0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CFB2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804CFB6: cyc -= 2; r0 = 0x32u; NZ(r0);
L_804CFB8: cyc -= 2; r14 = 0x807BFBCu;
L_804CFBA: cyc -= 2; { u32 t = r14 + 1592; r14 = 0x804CFBDu; pc = t & ~1u; goto out; }
L_804CFBC: cyc -= 2; CMP(r0, 0x0u);
L_804CFBE: cyc -= 2; if (!fz) goto L_804CFC6;
L_804CFC0: cyc -= 2; r0 = 0x80E6038u;
L_804CFC2: cyc -= 2; r14 = 0x8049FC6u;
L_804CFC4: cyc -= 2; { u32 t = r14 + 2866; r14 = 0x804CFC7u; pc = t & ~1u; goto out; }
L_804CFC6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804CFC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3174(void)
{
    REGS();
    switch (pc) {
    case 0x804CFCCu: goto L_804CFCC;
    case 0x804CFCEu: goto L_804CFCE;
    case 0x804CFD0u: goto L_804CFD0;
    default: goto bad;
    }
L_804CFCC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CFCE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFD0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CFD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3175(void)
{
    REGS();
    switch (pc) {
    case 0x804CFD4u: goto L_804CFD4;
    case 0x804CFD6u: goto L_804CFD6;
    case 0x804CFD8u: goto L_804CFD8;
    default: goto bad;
    }
L_804CFD4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CFD6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFD8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CFDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3176(void)
{
    REGS();
    switch (pc) {
    case 0x804CFDCu: goto L_804CFDC;
    case 0x804CFDEu: goto L_804CFDE;
    case 0x804CFE0u: goto L_804CFE0;
    default: goto bad;
    }
L_804CFDC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CFDE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFE0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CFE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3177(void)
{
    REGS();
    switch (pc) {
    case 0x804CFE4u: goto L_804CFE4;
    case 0x804CFE6u: goto L_804CFE6;
    case 0x804CFE8u: goto L_804CFE8;
    default: goto bad;
    }
L_804CFE4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CFE6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFE8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CFEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3178(void)
{
    REGS();
    switch (pc) {
    case 0x804CFECu: goto L_804CFEC;
    case 0x804CFEEu: goto L_804CFEE;
    case 0x804CFF0u: goto L_804CFF0;
    default: goto bad;
    }
L_804CFEC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CFEE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFF0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CFF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3179(void)
{
    REGS();
    switch (pc) {
    case 0x804CFF4u: goto L_804CFF4;
    case 0x804CFF6u: goto L_804CFF6;
    case 0x804CFF8u: goto L_804CFF8;
    default: goto bad;
    }
L_804CFF4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CFF6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804CFF8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804CFFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3180(void)
{
    REGS();
    switch (pc) {
    case 0x804CFFCu: goto L_804CFFC;
    case 0x804CFFEu: goto L_804CFFE;
    case 0x804D000u: goto L_804D000;
    case 0x804D002u: goto L_804D002;
    case 0x804D004u: goto L_804D004;
    case 0x804D006u: goto L_804D006;
    case 0x804D008u: goto L_804D008;
    case 0x804D00Au: goto L_804D00A;
    case 0x804D00Cu: goto L_804D00C;
    case 0x804D00Eu: goto L_804D00E;
    case 0x804D010u: goto L_804D010;
    case 0x804D012u: goto L_804D012;
    case 0x804D014u: goto L_804D014;
    case 0x804D016u: goto L_804D016;
    case 0x804D018u: goto L_804D018;
    case 0x804D01Au: goto L_804D01A;
    case 0x804D01Cu: goto L_804D01C;
    case 0x804D01Eu: goto L_804D01E;
    case 0x804D020u: goto L_804D020;
    case 0x804D022u: goto L_804D022;
    case 0x804D024u: goto L_804D024;
    case 0x804D026u: goto L_804D026;
    case 0x804D028u: goto L_804D028;
    case 0x804D02Au: goto L_804D02A;
    case 0x804D02Cu: goto L_804D02C;
    case 0x804D02Eu: goto L_804D02E;
    case 0x804D030u: goto L_804D030;
    case 0x804D032u: goto L_804D032;
    case 0x804D034u: goto L_804D034;
    case 0x804D036u: goto L_804D036;
    case 0x804D038u: goto L_804D038;
    case 0x804D03Au: goto L_804D03A;
    case 0x804D03Cu: goto L_804D03C;
    case 0x804D03Eu: goto L_804D03E;
    default: goto bad;
    }
L_804CFFC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804CFFE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D000: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D002: cyc -= 2; r14 = 0x8054006u;
L_804D004: cyc -= 2; { u32 t = r14 + 258; r14 = 0x804D007u; pc = t & ~1u; goto out; }
L_804D006: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804D008: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D00A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D00C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D00E: cyc -= 2; r0 = 0x312u;
L_804D010: cyc -= 2; r1 = 0x84u; NZ(r1);
L_804D012: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804D014: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804D016: cyc -= 2; r14 = 0x807A01Au;
L_804D018: cyc -= 2; { u32 t = r14 + 3358; r14 = 0x804D01Bu; pc = t & ~1u; goto out; }
L_804D01A: cyc -= 2; r14 = 0x805401Eu;
L_804D01C: cyc -= 2; { u32 t = r14 + 234; r14 = 0x804D01Fu; pc = t & ~1u; goto out; }
L_804D01E: cyc -= 2; r0 = 0xC4u; NZ(r0);
L_804D020: cyc -= 2; r14 = 0x807C024u;
L_804D022: cyc -= 2; { u32 t = r14 + 1488; r14 = 0x804D025u; pc = t & ~1u; goto out; }
L_804D024: cyc -= 2; CMP(r0, 0x0u);
L_804D026: cyc -= 2; if (!fz) goto L_804D02E;
L_804D028: cyc -= 2; r0 = 0x80E6888u;
L_804D02A: cyc -= 2; r14 = 0x804A02Eu;
L_804D02C: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x804D02Fu; pc = t & ~1u; goto out; }
L_804D02E: cyc -= 2; r0 = 0xC5u; NZ(r0);
L_804D030: cyc -= 2; r14 = 0x807C034u;
L_804D032: cyc -= 2; { u32 t = r14 + 1472; r14 = 0x804D035u; pc = t & ~1u; goto out; }
L_804D034: cyc -= 2; CMP(r0, 0x0u);
L_804D036: cyc -= 2; if (!fz) goto L_804D03E;
L_804D038: cyc -= 2; r0 = 0x80E68A8u;
L_804D03A: cyc -= 2; r14 = 0x804A03Eu;
L_804D03C: cyc -= 2; { u32 t = r14 + 2746; r14 = 0x804D03Fu; pc = t & ~1u; goto out; }
L_804D03E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D040u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3181(void)
{
    REGS();
    switch (pc) {
    case 0x804D04Cu: goto L_804D04C;
    case 0x804D04Eu: goto L_804D04E;
    case 0x804D050u: goto L_804D050;
    case 0x804D052u: goto L_804D052;
    case 0x804D054u: goto L_804D054;
    case 0x804D056u: goto L_804D056;
    case 0x804D058u: goto L_804D058;
    case 0x804D05Au: goto L_804D05A;
    case 0x804D05Cu: goto L_804D05C;
    case 0x804D05Eu: goto L_804D05E;
    case 0x804D060u: goto L_804D060;
    case 0x804D062u: goto L_804D062;
    case 0x804D064u: goto L_804D064;
    case 0x804D066u: goto L_804D066;
    case 0x804D068u: goto L_804D068;
    case 0x804D06Au: goto L_804D06A;
    case 0x804D06Cu: goto L_804D06C;
    case 0x804D06Eu: goto L_804D06E;
    case 0x804D070u: goto L_804D070;
    case 0x804D072u: goto L_804D072;
    case 0x804D074u: goto L_804D074;
    case 0x804D076u: goto L_804D076;
    case 0x804D078u: goto L_804D078;
    default: goto bad;
    }
L_804D04C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D04E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D050: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D052: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D054: cyc -= 2; r14 = 0x805A058u;
L_804D056: cyc -= 2; { u32 t = r14 + 2468; r14 = 0x804D059u; pc = t & ~1u; goto out; }
L_804D058: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804D05A: cyc -= 2; r14 = 0x807C05Eu;
L_804D05C: cyc -= 2; { u32 t = r14 + 1526; r14 = 0x804D05Fu; pc = t & ~1u; goto out; }
L_804D05E: cyc -= 2; CMP(r0, 0x0u);
L_804D060: cyc -= 2; if (fz) goto L_804D068;
L_804D062: cyc -= 2; r0 = 0x80E6A10u;
L_804D064: cyc -= 2; r14 = 0x804A068u;
L_804D066: cyc -= 2; { u32 t = r14 + 2704; r14 = 0x804D069u; pc = t & ~1u; goto out; }
L_804D068: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_804D06A: cyc -= 2; r14 = 0x807C06Eu;
L_804D06C: cyc -= 2; { u32 t = r14 + 1414; r14 = 0x804D06Fu; pc = t & ~1u; goto out; }
L_804D06E: cyc -= 2; CMP(r0, 0x0u);
L_804D070: cyc -= 2; if (!fz) { pc = 0x804D084u; goto out; }
L_804D072: cyc -= 2; r0 = 0x80E69C0u;
L_804D074: cyc -= 2; r14 = 0x804A078u;
L_804D076: cyc -= 2; { u32 t = r14 + 2688; r14 = 0x804D079u; pc = t & ~1u; goto out; }
L_804D078: cyc -= 2; { pc = 0x804D0B6u; goto out; }
    pc = 0x804D07Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3182(void)
{
    REGS();
    switch (pc) {
    case 0x804D084u: goto L_804D084;
    case 0x804D086u: goto L_804D086;
    case 0x804D088u: goto L_804D088;
    case 0x804D08Au: goto L_804D08A;
    case 0x804D08Cu: goto L_804D08C;
    case 0x804D08Eu: goto L_804D08E;
    case 0x804D090u: goto L_804D090;
    case 0x804D092u: goto L_804D092;
    case 0x804D094u: goto L_804D094;
    case 0x804D096u: goto L_804D096;
    case 0x804D098u: goto L_804D098;
    case 0x804D09Au: goto L_804D09A;
    case 0x804D09Cu: goto L_804D09C;
    case 0x804D09Eu: goto L_804D09E;
    case 0x804D0A0u: goto L_804D0A0;
    case 0x804D0A2u: goto L_804D0A2;
    case 0x804D0A4u: goto L_804D0A4;
    case 0x804D0A6u: goto L_804D0A6;
    case 0x804D0A8u: goto L_804D0A8;
    case 0x804D0AAu: goto L_804D0AA;
    case 0x804D0ACu: goto L_804D0AC;
    case 0x804D0AEu: goto L_804D0AE;
    case 0x804D0B0u: goto L_804D0B0;
    case 0x804D0B2u: goto L_804D0B2;
    case 0x804D0B4u: goto L_804D0B4;
    case 0x804D0B6u: goto L_804D0B6;
    default: goto bad;
    }
L_804D084: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804D086: cyc -= 2; r14 = 0x807C08Au;
L_804D088: cyc -= 2; { u32 t = r14 + 1694; r14 = 0x804D08Bu; pc = t & ~1u; goto out; }
L_804D08A: cyc -= 2; r0 = 0x43u; NZ(r0);
L_804D08C: cyc -= 2; r14 = 0x807C090u;
L_804D08E: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x804D091u; pc = t & ~1u; goto out; }
L_804D090: cyc -= 2; CMP(r0, 0x0u);
L_804D092: cyc -= 2; if (!fz) goto L_804D0B6;
L_804D094: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804D096: cyc -= 2; r14 = 0x807809Au;
L_804D098: cyc -= 2; { u32 t = r14 + 1058; r14 = 0x804D09Bu; pc = t & ~1u; goto out; }
L_804D09A: cyc -= 2; r0 = 0x80E69E0u;
L_804D09C: cyc -= 2; r14 = 0x804A0A0u;
L_804D09E: cyc -= 2; { u32 t = r14 + 2648; r14 = 0x804D0A1u; pc = t & ~1u; goto out; }
L_804D0A0: cyc -= 2; r0 = 0x2033A90u;
L_804D0A2: cyc -= 2; r2 = 0x86u; NZ(r2);
L_804D0A4: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_804D0A6: cyc -= 2; ADDS(r1, r0, r2);
L_804D0A8: cyc -= 2; ADDS(r2, r2, 0x4u);
L_804D0AA: cyc -= 2; ADDS(r0, r0, r2);
L_804D0AC: cyc -= 2; r0 = ldr32(r0 + 0);
L_804D0AE: cyc -= 2; w32(r1 + 0, r0);
L_804D0B0: cyc -= 2; r0 = 0x80100000u;
L_804D0B2: cyc -= 2; r14 = 0x80A20B6u;
L_804D0B4: cyc -= 2; { u32 t = r14 + 2506; r14 = 0x804D0B7u; pc = t & ~1u; goto out; }
L_804D0B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D0B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3183(void)
{
    REGS();
    switch (pc) {
    case 0x804D0C4u: goto L_804D0C4;
    case 0x804D0C6u: goto L_804D0C6;
    case 0x804D0C8u: goto L_804D0C8;
    case 0x804D0CAu: goto L_804D0CA;
    case 0x804D0CCu: goto L_804D0CC;
    case 0x804D0CEu: goto L_804D0CE;
    case 0x804D0D0u: goto L_804D0D0;
    default: goto bad;
    }
L_804D0C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D0C6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D0C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D0CA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D0CC: cyc -= 2; r14 = 0x805A0D0u;
L_804D0CE: cyc -= 2; { u32 t = r14 + 2348; r14 = 0x804D0D1u; pc = t & ~1u; goto out; }
L_804D0D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D0D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3184(void)
{
    REGS();
    switch (pc) {
    case 0x804D0D4u: goto L_804D0D4;
    case 0x804D0D6u: goto L_804D0D6;
    case 0x804D0D8u: goto L_804D0D8;
    case 0x804D0DAu: goto L_804D0DA;
    case 0x804D0DCu: goto L_804D0DC;
    case 0x804D0DEu: goto L_804D0DE;
    case 0x804D0E0u: goto L_804D0E0;
    default: goto bad;
    }
L_804D0D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D0D6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D0D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D0DA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D0DC: cyc -= 2; r14 = 0x805A0E0u;
L_804D0DE: cyc -= 2; { u32 t = r14 + 2332; r14 = 0x804D0E1u; pc = t & ~1u; goto out; }
L_804D0E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D0E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3185(void)
{
    REGS();
    switch (pc) {
    case 0x804D0E4u: goto L_804D0E4;
    case 0x804D0E6u: goto L_804D0E6;
    case 0x804D0E8u: goto L_804D0E8;
    case 0x804D0EAu: goto L_804D0EA;
    case 0x804D0ECu: goto L_804D0EC;
    case 0x804D0EEu: goto L_804D0EE;
    case 0x804D0F0u: goto L_804D0F0;
    default: goto bad;
    }
L_804D0E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D0E6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D0E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D0EA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D0EC: cyc -= 2; r14 = 0x805A0F0u;
L_804D0EE: cyc -= 2; { u32 t = r14 + 2316; r14 = 0x804D0F1u; pc = t & ~1u; goto out; }
L_804D0F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D0F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3186(void)
{
    REGS();
    switch (pc) {
    case 0x804D0F4u: goto L_804D0F4;
    case 0x804D0F6u: goto L_804D0F6;
    case 0x804D0F8u: goto L_804D0F8;
    case 0x804D0FAu: goto L_804D0FA;
    case 0x804D0FCu: goto L_804D0FC;
    case 0x804D0FEu: goto L_804D0FE;
    case 0x804D100u: goto L_804D100;
    default: goto bad;
    }
L_804D0F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D0F6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D0F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D0FA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D0FC: cyc -= 2; r14 = 0x805A100u;
L_804D0FE: cyc -= 2; { u32 t = r14 + 2300; r14 = 0x804D101u; pc = t & ~1u; goto out; }
L_804D100: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D102u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3187(void)
{
    REGS();
    switch (pc) {
    case 0x804D104u: goto L_804D104;
    case 0x804D106u: goto L_804D106;
    case 0x804D108u: goto L_804D108;
    case 0x804D10Au: goto L_804D10A;
    case 0x804D10Cu: goto L_804D10C;
    case 0x804D10Eu: goto L_804D10E;
    case 0x804D110u: goto L_804D110;
    default: goto bad;
    }
L_804D104: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D106: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D108: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D10A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D10C: cyc -= 2; r14 = 0x805A110u;
L_804D10E: cyc -= 2; { u32 t = r14 + 2284; r14 = 0x804D111u; pc = t & ~1u; goto out; }
L_804D110: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3188(void)
{
    REGS();
    switch (pc) {
    case 0x804D114u: goto L_804D114;
    case 0x804D116u: goto L_804D116;
    case 0x804D118u: goto L_804D118;
    case 0x804D11Au: goto L_804D11A;
    case 0x804D11Cu: goto L_804D11C;
    case 0x804D11Eu: goto L_804D11E;
    case 0x804D120u: goto L_804D120;
    default: goto bad;
    }
L_804D114: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D116: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D118: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D11A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D11C: cyc -= 2; r14 = 0x805A120u;
L_804D11E: cyc -= 2; { u32 t = r14 + 2268; r14 = 0x804D121u; pc = t & ~1u; goto out; }
L_804D120: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D122u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3189(void)
{
    REGS();
    switch (pc) {
    case 0x804D124u: goto L_804D124;
    case 0x804D126u: goto L_804D126;
    case 0x804D128u: goto L_804D128;
    case 0x804D12Au: goto L_804D12A;
    case 0x804D12Cu: goto L_804D12C;
    case 0x804D12Eu: goto L_804D12E;
    case 0x804D130u: goto L_804D130;
    default: goto bad;
    }
L_804D124: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D126: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D128: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D12A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D12C: cyc -= 2; r14 = 0x805A130u;
L_804D12E: cyc -= 2; { u32 t = r14 + 2252; r14 = 0x804D131u; pc = t & ~1u; goto out; }
L_804D130: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D132u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3190(void)
{
    REGS();
    switch (pc) {
    case 0x804D134u: goto L_804D134;
    case 0x804D136u: goto L_804D136;
    case 0x804D138u: goto L_804D138;
    case 0x804D13Au: goto L_804D13A;
    case 0x804D13Cu: goto L_804D13C;
    case 0x804D13Eu: goto L_804D13E;
    case 0x804D140u: goto L_804D140;
    default: goto bad;
    }
L_804D134: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D136: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D138: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D13A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D13C: cyc -= 2; r14 = 0x805A140u;
L_804D13E: cyc -= 2; { u32 t = r14 + 2236; r14 = 0x804D141u; pc = t & ~1u; goto out; }
L_804D140: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D142u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3191(void)
{
    REGS();
    switch (pc) {
    case 0x804D144u: goto L_804D144;
    case 0x804D146u: goto L_804D146;
    case 0x804D148u: goto L_804D148;
    case 0x804D14Au: goto L_804D14A;
    case 0x804D14Cu: goto L_804D14C;
    case 0x804D14Eu: goto L_804D14E;
    case 0x804D150u: goto L_804D150;
    default: goto bad;
    }
L_804D144: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D146: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D148: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D14A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D14C: cyc -= 2; r14 = 0x805A150u;
L_804D14E: cyc -= 2; { u32 t = r14 + 2220; r14 = 0x804D151u; pc = t & ~1u; goto out; }
L_804D150: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D152u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3192(void)
{
    REGS();
    switch (pc) {
    case 0x804D154u: goto L_804D154;
    case 0x804D156u: goto L_804D156;
    case 0x804D158u: goto L_804D158;
    case 0x804D15Au: goto L_804D15A;
    case 0x804D15Cu: goto L_804D15C;
    case 0x804D15Eu: goto L_804D15E;
    case 0x804D160u: goto L_804D160;
    default: goto bad;
    }
L_804D154: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D156: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D158: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D15A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D15C: cyc -= 2; r14 = 0x805A160u;
L_804D15E: cyc -= 2; { u32 t = r14 + 2204; r14 = 0x804D161u; pc = t & ~1u; goto out; }
L_804D160: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D162u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3193(void)
{
    REGS();
    switch (pc) {
    case 0x804D164u: goto L_804D164;
    case 0x804D166u: goto L_804D166;
    case 0x804D168u: goto L_804D168;
    case 0x804D16Au: goto L_804D16A;
    case 0x804D16Cu: goto L_804D16C;
    case 0x804D16Eu: goto L_804D16E;
    case 0x804D170u: goto L_804D170;
    default: goto bad;
    }
L_804D164: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D166: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D168: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D16A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D16C: cyc -= 2; r14 = 0x805A170u;
L_804D16E: cyc -= 2; { u32 t = r14 + 2188; r14 = 0x804D171u; pc = t & ~1u; goto out; }
L_804D170: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D172u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3194(void)
{
    REGS();
    switch (pc) {
    case 0x804D174u: goto L_804D174;
    case 0x804D176u: goto L_804D176;
    case 0x804D178u: goto L_804D178;
    case 0x804D17Au: goto L_804D17A;
    case 0x804D17Cu: goto L_804D17C;
    case 0x804D17Eu: goto L_804D17E;
    case 0x804D180u: goto L_804D180;
    default: goto bad;
    }
L_804D174: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D176: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D178: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D17A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D17C: cyc -= 2; r14 = 0x805A180u;
L_804D17E: cyc -= 2; { u32 t = r14 + 2172; r14 = 0x804D181u; pc = t & ~1u; goto out; }
L_804D180: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D182u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3195(void)
{
    REGS();
    switch (pc) {
    case 0x804D184u: goto L_804D184;
    case 0x804D186u: goto L_804D186;
    case 0x804D188u: goto L_804D188;
    case 0x804D18Au: goto L_804D18A;
    case 0x804D18Cu: goto L_804D18C;
    case 0x804D18Eu: goto L_804D18E;
    case 0x804D190u: goto L_804D190;
    default: goto bad;
    }
L_804D184: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D186: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D188: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D18A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D18C: cyc -= 2; r14 = 0x805A190u;
L_804D18E: cyc -= 2; { u32 t = r14 + 2156; r14 = 0x804D191u; pc = t & ~1u; goto out; }
L_804D190: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D192u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3196(void)
{
    REGS();
    switch (pc) {
    case 0x804D194u: goto L_804D194;
    case 0x804D196u: goto L_804D196;
    case 0x804D198u: goto L_804D198;
    case 0x804D19Au: goto L_804D19A;
    case 0x804D19Cu: goto L_804D19C;
    case 0x804D19Eu: goto L_804D19E;
    case 0x804D1A0u: goto L_804D1A0;
    default: goto bad;
    }
L_804D194: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D196: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D198: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D19A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D19C: cyc -= 2; r14 = 0x805A1A0u;
L_804D19E: cyc -= 2; { u32 t = r14 + 2140; r14 = 0x804D1A1u; pc = t & ~1u; goto out; }
L_804D1A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D1A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3197(void)
{
    REGS();
    switch (pc) {
    case 0x804D1A4u: goto L_804D1A4;
    case 0x804D1A6u: goto L_804D1A6;
    case 0x804D1A8u: goto L_804D1A8;
    case 0x804D1AAu: goto L_804D1AA;
    case 0x804D1ACu: goto L_804D1AC;
    case 0x804D1AEu: goto L_804D1AE;
    case 0x804D1B0u: goto L_804D1B0;
    default: goto bad;
    }
L_804D1A4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D1A6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D1A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D1AA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D1AC: cyc -= 2; r14 = 0x805A1B0u;
L_804D1AE: cyc -= 2; { u32 t = r14 + 2124; r14 = 0x804D1B1u; pc = t & ~1u; goto out; }
L_804D1B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D1B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3198(void)
{
    REGS();
    switch (pc) {
    case 0x804D1B4u: goto L_804D1B4;
    case 0x804D1B6u: goto L_804D1B6;
    case 0x804D1B8u: goto L_804D1B8;
    case 0x804D1BAu: goto L_804D1BA;
    case 0x804D1BCu: goto L_804D1BC;
    case 0x804D1BEu: goto L_804D1BE;
    case 0x804D1C0u: goto L_804D1C0;
    default: goto bad;
    }
L_804D1B4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D1B6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D1B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D1BA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D1BC: cyc -= 2; r14 = 0x805A1C0u;
L_804D1BE: cyc -= 2; { u32 t = r14 + 2108; r14 = 0x804D1C1u; pc = t & ~1u; goto out; }
L_804D1C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D1C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3199(void)
{
    REGS();
    switch (pc) {
    case 0x804D1C4u: goto L_804D1C4;
    case 0x804D1C6u: goto L_804D1C6;
    case 0x804D1C8u: goto L_804D1C8;
    case 0x804D1CAu: goto L_804D1CA;
    case 0x804D1CCu: goto L_804D1CC;
    case 0x804D1CEu: goto L_804D1CE;
    case 0x804D1D0u: goto L_804D1D0;
    default: goto bad;
    }
L_804D1C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D1C6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D1C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D1CA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D1CC: cyc -= 2; r14 = 0x805A1D0u;
L_804D1CE: cyc -= 2; { u32 t = r14 + 2092; r14 = 0x804D1D1u; pc = t & ~1u; goto out; }
L_804D1D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D1D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3200(void)
{
    REGS();
    switch (pc) {
    case 0x804D1D4u: goto L_804D1D4;
    case 0x804D1D6u: goto L_804D1D6;
    case 0x804D1D8u: goto L_804D1D8;
    case 0x804D1DAu: goto L_804D1DA;
    case 0x804D1DCu: goto L_804D1DC;
    case 0x804D1DEu: goto L_804D1DE;
    case 0x804D1E0u: goto L_804D1E0;
    default: goto bad;
    }
L_804D1D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D1D6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D1D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D1DA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D1DC: cyc -= 2; r14 = 0x805A1E0u;
L_804D1DE: cyc -= 2; { u32 t = r14 + 2076; r14 = 0x804D1E1u; pc = t & ~1u; goto out; }
L_804D1E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D1E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3201(void)
{
    REGS();
    switch (pc) {
    case 0x804D1E4u: goto L_804D1E4;
    case 0x804D1E6u: goto L_804D1E6;
    case 0x804D1E8u: goto L_804D1E8;
    case 0x804D1EAu: goto L_804D1EA;
    case 0x804D1ECu: goto L_804D1EC;
    case 0x804D1EEu: goto L_804D1EE;
    case 0x804D1F0u: goto L_804D1F0;
    default: goto bad;
    }
L_804D1E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D1E6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D1E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D1EA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D1EC: cyc -= 2; r14 = 0x805A1F0u;
L_804D1EE: cyc -= 2; { u32 t = r14 + 2060; r14 = 0x804D1F1u; pc = t & ~1u; goto out; }
L_804D1F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D1F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3202(void)
{
    REGS();
    switch (pc) {
    case 0x804D1F4u: goto L_804D1F4;
    case 0x804D1F6u: goto L_804D1F6;
    case 0x804D1F8u: goto L_804D1F8;
    case 0x804D1FAu: goto L_804D1FA;
    case 0x804D1FCu: goto L_804D1FC;
    case 0x804D1FEu: goto L_804D1FE;
    case 0x804D200u: goto L_804D200;
    default: goto bad;
    }
L_804D1F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D1F6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D1F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D1FA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D1FC: cyc -= 2; r14 = 0x805A200u;
L_804D1FE: cyc -= 2; { u32 t = r14 + 2044; r14 = 0x804D201u; pc = t & ~1u; goto out; }
L_804D200: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D202u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3203(void)
{
    REGS();
    switch (pc) {
    case 0x804D204u: goto L_804D204;
    case 0x804D206u: goto L_804D206;
    case 0x804D208u: goto L_804D208;
    default: goto bad;
    }
L_804D204: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D206: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D208: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D20Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3204(void)
{
    REGS();
    switch (pc) {
    case 0x804D20Cu: goto L_804D20C;
    case 0x804D20Eu: goto L_804D20E;
    case 0x804D210u: goto L_804D210;
    case 0x804D212u: goto L_804D212;
    case 0x804D214u: goto L_804D214;
    case 0x804D216u: goto L_804D216;
    case 0x804D218u: goto L_804D218;
    default: goto bad;
    }
L_804D20C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D20E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D210: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D212: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D214: cyc -= 2; r14 = 0x805A218u;
L_804D216: cyc -= 2; { u32 t = r14 + 2020; r14 = 0x804D219u; pc = t & ~1u; goto out; }
L_804D218: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D21Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3205(void)
{
    REGS();
    switch (pc) {
    case 0x804D21Cu: goto L_804D21C;
    case 0x804D21Eu: goto L_804D21E;
    case 0x804D220u: goto L_804D220;
    case 0x804D222u: goto L_804D222;
    case 0x804D224u: goto L_804D224;
    case 0x804D226u: goto L_804D226;
    case 0x804D228u: goto L_804D228;
    default: goto bad;
    }
L_804D21C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D21E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D220: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D222: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D224: cyc -= 2; r14 = 0x805A228u;
L_804D226: cyc -= 2; { u32 t = r14 + 2004; r14 = 0x804D229u; pc = t & ~1u; goto out; }
L_804D228: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D22Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3206(void)
{
    REGS();
    switch (pc) {
    case 0x804D22Cu: goto L_804D22C;
    case 0x804D22Eu: goto L_804D22E;
    case 0x804D230u: goto L_804D230;
    case 0x804D232u: goto L_804D232;
    case 0x804D234u: goto L_804D234;
    case 0x804D236u: goto L_804D236;
    case 0x804D238u: goto L_804D238;
    default: goto bad;
    }
L_804D22C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D22E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D230: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D232: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D234: cyc -= 2; r14 = 0x805A238u;
L_804D236: cyc -= 2; { u32 t = r14 + 1988; r14 = 0x804D239u; pc = t & ~1u; goto out; }
L_804D238: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D23Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3207(void)
{
    REGS();
    switch (pc) {
    case 0x804D23Cu: goto L_804D23C;
    case 0x804D23Eu: goto L_804D23E;
    case 0x804D240u: goto L_804D240;
    case 0x804D242u: goto L_804D242;
    case 0x804D244u: goto L_804D244;
    case 0x804D246u: goto L_804D246;
    case 0x804D248u: goto L_804D248;
    default: goto bad;
    }
L_804D23C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D23E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D240: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D242: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D244: cyc -= 2; r14 = 0x805A248u;
L_804D246: cyc -= 2; { u32 t = r14 + 1972; r14 = 0x804D249u; pc = t & ~1u; goto out; }
L_804D248: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D24Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3208(void)
{
    REGS();
    switch (pc) {
    case 0x804D24Cu: goto L_804D24C;
    case 0x804D24Eu: goto L_804D24E;
    case 0x804D250u: goto L_804D250;
    case 0x804D252u: goto L_804D252;
    case 0x804D254u: goto L_804D254;
    case 0x804D256u: goto L_804D256;
    case 0x804D258u: goto L_804D258;
    default: goto bad;
    }
L_804D24C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D24E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D250: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D252: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D254: cyc -= 2; r14 = 0x805A258u;
L_804D256: cyc -= 2; { u32 t = r14 + 1956; r14 = 0x804D259u; pc = t & ~1u; goto out; }
L_804D258: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D25Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3209(void)
{
    REGS();
    switch (pc) {
    case 0x804D25Cu: goto L_804D25C;
    case 0x804D25Eu: goto L_804D25E;
    case 0x804D260u: goto L_804D260;
    default: goto bad;
    }
L_804D25C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D25E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D260: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D262u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3210(void)
{
    REGS();
    switch (pc) {
    case 0x804D264u: goto L_804D264;
    case 0x804D266u: goto L_804D266;
    case 0x804D268u: goto L_804D268;
    default: goto bad;
    }
L_804D264: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D266: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D268: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D26Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3211(void)
{
    REGS();
    switch (pc) {
    case 0x804D26Cu: goto L_804D26C;
    case 0x804D26Eu: goto L_804D26E;
    case 0x804D270u: goto L_804D270;
    default: goto bad;
    }
L_804D26C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D26E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D270: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D272u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3212(void)
{
    REGS();
    switch (pc) {
    case 0x804D274u: goto L_804D274;
    case 0x804D276u: goto L_804D276;
    case 0x804D278u: goto L_804D278;
    default: goto bad;
    }
L_804D274: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D276: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D278: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D27Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3213(void)
{
    REGS();
    switch (pc) {
    case 0x804D27Cu: goto L_804D27C;
    case 0x804D27Eu: goto L_804D27E;
    case 0x804D280u: goto L_804D280;
    default: goto bad;
    }
L_804D27C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D27E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D280: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3214(void)
{
    REGS();
    switch (pc) {
    case 0x804D284u: goto L_804D284;
    case 0x804D286u: goto L_804D286;
    case 0x804D288u: goto L_804D288;
    default: goto bad;
    }
L_804D284: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D286: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D288: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D28Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3215(void)
{
    REGS();
    switch (pc) {
    case 0x804D28Cu: goto L_804D28C;
    case 0x804D28Eu: goto L_804D28E;
    case 0x804D290u: goto L_804D290;
    case 0x804D292u: goto L_804D292;
    case 0x804D294u: goto L_804D294;
    case 0x804D296u: goto L_804D296;
    case 0x804D298u: goto L_804D298;
    default: goto bad;
    }
L_804D28C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D28E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D290: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D292: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D294: cyc -= 2; r14 = 0x805A298u;
L_804D296: cyc -= 2; { u32 t = r14 + 1892; r14 = 0x804D299u; pc = t & ~1u; goto out; }
L_804D298: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D29Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3216(void)
{
    REGS();
    switch (pc) {
    case 0x804D29Cu: goto L_804D29C;
    case 0x804D29Eu: goto L_804D29E;
    case 0x804D2A0u: goto L_804D2A0;
    case 0x804D2A2u: goto L_804D2A2;
    case 0x804D2A4u: goto L_804D2A4;
    case 0x804D2A6u: goto L_804D2A6;
    case 0x804D2A8u: goto L_804D2A8;
    default: goto bad;
    }
L_804D29C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D29E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D2A2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D2A4: cyc -= 2; r14 = 0x805A2A8u;
L_804D2A6: cyc -= 2; { u32 t = r14 + 1876; r14 = 0x804D2A9u; pc = t & ~1u; goto out; }
L_804D2A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D2AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3217(void)
{
    REGS();
    switch (pc) {
    case 0x804D2ACu: goto L_804D2AC;
    case 0x804D2AEu: goto L_804D2AE;
    case 0x804D2B0u: goto L_804D2B0;
    case 0x804D2B2u: goto L_804D2B2;
    case 0x804D2B4u: goto L_804D2B4;
    case 0x804D2B6u: goto L_804D2B6;
    case 0x804D2B8u: goto L_804D2B8;
    default: goto bad;
    }
L_804D2AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D2AE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D2B2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D2B4: cyc -= 2; r14 = 0x805A2B8u;
L_804D2B6: cyc -= 2; { u32 t = r14 + 1860; r14 = 0x804D2B9u; pc = t & ~1u; goto out; }
L_804D2B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D2BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3218(void)
{
    REGS();
    switch (pc) {
    case 0x804D2BCu: goto L_804D2BC;
    case 0x804D2BEu: goto L_804D2BE;
    case 0x804D2C0u: goto L_804D2C0;
    case 0x804D2C2u: goto L_804D2C2;
    case 0x804D2C4u: goto L_804D2C4;
    case 0x804D2C6u: goto L_804D2C6;
    case 0x804D2C8u: goto L_804D2C8;
    default: goto bad;
    }
L_804D2BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D2BE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D2C2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D2C4: cyc -= 2; r14 = 0x805A2C8u;
L_804D2C6: cyc -= 2; { u32 t = r14 + 1844; r14 = 0x804D2C9u; pc = t & ~1u; goto out; }
L_804D2C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D2CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3219(void)
{
    REGS();
    switch (pc) {
    case 0x804D2CCu: goto L_804D2CC;
    case 0x804D2CEu: goto L_804D2CE;
    case 0x804D2D0u: goto L_804D2D0;
    default: goto bad;
    }
L_804D2CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D2CE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D2D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3220(void)
{
    REGS();
    switch (pc) {
    case 0x804D2D4u: goto L_804D2D4;
    case 0x804D2D6u: goto L_804D2D6;
    case 0x804D2D8u: goto L_804D2D8;
    default: goto bad;
    }
L_804D2D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D2D6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D2DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3221(void)
{
    REGS();
    switch (pc) {
    case 0x804D2DCu: goto L_804D2DC;
    case 0x804D2DEu: goto L_804D2DE;
    case 0x804D2E0u: goto L_804D2E0;
    default: goto bad;
    }
L_804D2DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D2DE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D2E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3222(void)
{
    REGS();
    switch (pc) {
    case 0x804D2E4u: goto L_804D2E4;
    case 0x804D2E6u: goto L_804D2E6;
    case 0x804D2E8u: goto L_804D2E8;
    default: goto bad;
    }
L_804D2E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D2E6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D2EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3223(void)
{
    REGS();
    switch (pc) {
    case 0x804D2ECu: goto L_804D2EC;
    case 0x804D2EEu: goto L_804D2EE;
    case 0x804D2F0u: goto L_804D2F0;
    default: goto bad;
    }
L_804D2EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D2EE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D2F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3224(void)
{
    REGS();
    switch (pc) {
    case 0x804D2F4u: goto L_804D2F4;
    case 0x804D2F6u: goto L_804D2F6;
    case 0x804D2F8u: goto L_804D2F8;
    default: goto bad;
    }
L_804D2F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D2F6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D2F8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D2FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3225(void)
{
    REGS();
    switch (pc) {
    case 0x804D2FCu: goto L_804D2FC;
    case 0x804D2FEu: goto L_804D2FE;
    case 0x804D300u: goto L_804D300;
    case 0x804D302u: goto L_804D302;
    case 0x804D304u: goto L_804D304;
    case 0x804D306u: goto L_804D306;
    case 0x804D308u: goto L_804D308;
    default: goto bad;
    }
L_804D2FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D2FE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D300: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D302: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D304: cyc -= 2; r14 = 0x805A308u;
L_804D306: cyc -= 2; { u32 t = r14 + 1780; r14 = 0x804D309u; pc = t & ~1u; goto out; }
L_804D308: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D30Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3226(void)
{
    REGS();
    switch (pc) {
    case 0x804D30Cu: goto L_804D30C;
    case 0x804D30Eu: goto L_804D30E;
    case 0x804D310u: goto L_804D310;
    case 0x804D312u: goto L_804D312;
    case 0x804D314u: goto L_804D314;
    case 0x804D316u: goto L_804D316;
    case 0x804D318u: goto L_804D318;
    case 0x804D31Au: goto L_804D31A;
    case 0x804D31Cu: goto L_804D31C;
    case 0x804D31Eu: goto L_804D31E;
    case 0x804D320u: goto L_804D320;
    case 0x804D322u: goto L_804D322;
    case 0x804D324u: goto L_804D324;
    case 0x804D326u: goto L_804D326;
    case 0x804D328u: goto L_804D328;
    default: goto bad;
    }
L_804D30C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D30E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D310: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D312: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D314: cyc -= 2; r14 = 0x805A318u;
L_804D316: cyc -= 2; { u32 t = r14 + 1764; r14 = 0x804D319u; pc = t & ~1u; goto out; }
L_804D318: cyc -= 2; r0 = 0x70u; NZ(r0);
L_804D31A: cyc -= 2; r14 = 0x807C31Eu;
L_804D31C: cyc -= 2; { u32 t = r14 + 726; r14 = 0x804D31Fu; pc = t & ~1u; goto out; }
L_804D31E: cyc -= 2; CMP(r0, 0x0u);
L_804D320: cyc -= 2; if (!fz) goto L_804D328;
L_804D322: cyc -= 2; r0 = 0x80E9798u;
L_804D324: cyc -= 2; r14 = 0x804A328u;
L_804D326: cyc -= 2; { u32 t = r14 + 2000; r14 = 0x804D329u; pc = t & ~1u; goto out; }
L_804D328: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D32Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3227(void)
{
    REGS();
    switch (pc) {
    case 0x804D330u: goto L_804D330;
    case 0x804D332u: goto L_804D332;
    case 0x804D334u: goto L_804D334;
    case 0x804D336u: goto L_804D336;
    case 0x804D338u: goto L_804D338;
    case 0x804D33Au: goto L_804D33A;
    case 0x804D33Cu: goto L_804D33C;
    default: goto bad;
    }
L_804D330: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D332: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D334: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D336: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D338: cyc -= 2; r14 = 0x805A33Cu;
L_804D33A: cyc -= 2; { u32 t = r14 + 1728; r14 = 0x804D33Du; pc = t & ~1u; goto out; }
L_804D33C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D33Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3228(void)
{
    REGS();
    switch (pc) {
    case 0x804D340u: goto L_804D340;
    case 0x804D342u: goto L_804D342;
    case 0x804D344u: goto L_804D344;
    case 0x804D346u: goto L_804D346;
    case 0x804D348u: goto L_804D348;
    case 0x804D34Au: goto L_804D34A;
    case 0x804D34Cu: goto L_804D34C;
    default: goto bad;
    }
L_804D340: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D342: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D344: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D346: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D348: cyc -= 2; r14 = 0x805A34Cu;
L_804D34A: cyc -= 2; { u32 t = r14 + 1712; r14 = 0x804D34Du; pc = t & ~1u; goto out; }
L_804D34C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D34Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3229(void)
{
    REGS();
    switch (pc) {
    case 0x804D350u: goto L_804D350;
    case 0x804D352u: goto L_804D352;
    case 0x804D354u: goto L_804D354;
    case 0x804D356u: goto L_804D356;
    case 0x804D358u: goto L_804D358;
    case 0x804D35Au: goto L_804D35A;
    case 0x804D35Cu: goto L_804D35C;
    default: goto bad;
    }
L_804D350: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D352: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D354: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D356: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D358: cyc -= 2; r14 = 0x805A35Cu;
L_804D35A: cyc -= 2; { u32 t = r14 + 1696; r14 = 0x804D35Du; pc = t & ~1u; goto out; }
L_804D35C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D35Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3230(void)
{
    REGS();
    switch (pc) {
    case 0x804D360u: goto L_804D360;
    case 0x804D362u: goto L_804D362;
    case 0x804D364u: goto L_804D364;
    case 0x804D366u: goto L_804D366;
    case 0x804D368u: goto L_804D368;
    case 0x804D36Au: goto L_804D36A;
    case 0x804D36Cu: goto L_804D36C;
    default: goto bad;
    }
L_804D360: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D362: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D364: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D366: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D368: cyc -= 2; r14 = 0x805A36Cu;
L_804D36A: cyc -= 2; { u32 t = r14 + 1680; r14 = 0x804D36Du; pc = t & ~1u; goto out; }
L_804D36C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D36Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3231(void)
{
    REGS();
    switch (pc) {
    case 0x804D370u: goto L_804D370;
    case 0x804D372u: goto L_804D372;
    case 0x804D374u: goto L_804D374;
    case 0x804D376u: goto L_804D376;
    case 0x804D378u: goto L_804D378;
    case 0x804D37Au: goto L_804D37A;
    case 0x804D37Cu: goto L_804D37C;
    default: goto bad;
    }
L_804D370: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D372: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D374: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D376: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D378: cyc -= 2; r14 = 0x805A37Cu;
L_804D37A: cyc -= 2; { u32 t = r14 + 1664; r14 = 0x804D37Du; pc = t & ~1u; goto out; }
L_804D37C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D37Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3232(void)
{
    REGS();
    switch (pc) {
    case 0x804D380u: goto L_804D380;
    case 0x804D382u: goto L_804D382;
    case 0x804D384u: goto L_804D384;
    default: goto bad;
    }
L_804D380: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D382: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D384: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3233(void)
{
    REGS();
    switch (pc) {
    case 0x804D388u: goto L_804D388;
    case 0x804D38Au: goto L_804D38A;
    case 0x804D38Cu: goto L_804D38C;
    default: goto bad;
    }
L_804D388: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D38A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D38C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D38Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3234(void)
{
    REGS();
    switch (pc) {
    case 0x804D390u: goto L_804D390;
    case 0x804D392u: goto L_804D392;
    case 0x804D394u: goto L_804D394;
    case 0x804D396u: goto L_804D396;
    case 0x804D398u: goto L_804D398;
    case 0x804D39Au: goto L_804D39A;
    case 0x804D39Cu: goto L_804D39C;
    case 0x804D39Eu: goto L_804D39E;
    case 0x804D3A0u: goto L_804D3A0;
    case 0x804D3A2u: goto L_804D3A2;
    case 0x804D3A4u: goto L_804D3A4;
    case 0x804D3A6u: goto L_804D3A6;
    case 0x804D3A8u: goto L_804D3A8;
    case 0x804D3AAu: goto L_804D3AA;
    case 0x804D3ACu: goto L_804D3AC;
    default: goto bad;
    }
L_804D390: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D392: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D394: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D396: cyc -= 2; r0 = 0x80100000u;
L_804D398: cyc -= 2; r14 = 0x80A239Cu;
L_804D39A: cyc -= 2; { u32 t = r14 + 1764; r14 = 0x804D39Du; pc = t & ~1u; goto out; }
L_804D39C: cyc -= 2; r0 = 0x2033A90u;
L_804D39E: cyc -= 2; r2 = 0x86u; NZ(r2);
L_804D3A0: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_804D3A2: cyc -= 2; ADDS(r1, r0, r2);
L_804D3A4: cyc -= 2; ADDS(r2, r2, 0x4u);
L_804D3A6: cyc -= 2; ADDS(r0, r0, r2);
L_804D3A8: cyc -= 2; r0 = ldr32(r0 + 0);
L_804D3AA: cyc -= 2; w32(r1 + 0, r0);
L_804D3AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D3AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3235(void)
{
    REGS();
    switch (pc) {
    case 0x804D3B8u: goto L_804D3B8;
    case 0x804D3BAu: goto L_804D3BA;
    case 0x804D3BCu: goto L_804D3BC;
    case 0x804D3BEu: goto L_804D3BE;
    case 0x804D3C0u: goto L_804D3C0;
    case 0x804D3C2u: goto L_804D3C2;
    case 0x804D3C4u: goto L_804D3C4;
    case 0x804D3C6u: goto L_804D3C6;
    case 0x804D3C8u: goto L_804D3C8;
    case 0x804D3CAu: goto L_804D3CA;
    case 0x804D3CCu: goto L_804D3CC;
    case 0x804D3CEu: goto L_804D3CE;
    case 0x804D3D0u: goto L_804D3D0;
    case 0x804D3D2u: goto L_804D3D2;
    case 0x804D3D4u: goto L_804D3D4;
    case 0x804D3D6u: goto L_804D3D6;
    case 0x804D3D8u: goto L_804D3D8;
    case 0x804D3DAu: goto L_804D3DA;
    case 0x804D3DCu: goto L_804D3DC;
    case 0x804D3DEu: goto L_804D3DE;
    case 0x804D3E0u: goto L_804D3E0;
    case 0x804D3E2u: goto L_804D3E2;
    case 0x804D3E4u: goto L_804D3E4;
    case 0x804D3E6u: goto L_804D3E6;
    case 0x804D3E8u: goto L_804D3E8;
    case 0x804D3EAu: goto L_804D3EA;
    case 0x804D3ECu: goto L_804D3EC;
    case 0x804D3EEu: goto L_804D3EE;
    case 0x804D3F0u: goto L_804D3F0;
    case 0x804D3F2u: goto L_804D3F2;
    case 0x804D3F4u: goto L_804D3F4;
    case 0x804D3F6u: goto L_804D3F6;
    default: goto bad;
    }
L_804D3B8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D3BA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D3BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D3BE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D3C0: cyc -= 2; r14 = 0x805C3C4u;
L_804D3C2: cyc -= 2; { u32 t = r14 + 2720; r14 = 0x804D3C5u; pc = t & ~1u; goto out; }
L_804D3C4: cyc -= 2; r2 = 0x30010A0u;
L_804D3C6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804D3C8: cyc -= 2; ADDS(r0, r0, 0x38u);
L_804D3CA: cyc -= 2; r1 = rd8(r0 + 0);
L_804D3CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D3CE: cyc -= 2; r0 &= r1; NZ(r0);
L_804D3D0: cyc -= 2; CMP(r0, 0x0u);
L_804D3D2: cyc -= 2; if (fz) { pc = 0x804D418u; goto out; }
L_804D3D4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804D3D6: cyc -= 2; ADDS(r0, r0, 0x39u);
L_804D3D8: cyc -= 2; r0 = rd8(r0 + 0);
L_804D3DA: cyc -= 2; CMP(r0, 0x0u);
L_804D3DC: cyc -= 2; if (fz) { pc = 0x804D418u; goto out; }
L_804D3DE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804D3E0: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_804D3E2: cyc -= 2; r0 = rd8(r0 + 0);
L_804D3E4: cyc -= 2; CMP(r0, 0x1u);
L_804D3E6: cyc -= 2; if (!fz) { pc = 0x804D400u; goto out; }
L_804D3E8: cyc -= 2; r1 = 0x3001160u;
L_804D3EA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804D3EC: cyc -= 2; ADDS(r0, r0, 0x48u);
L_804D3EE: cyc -= 2; r0 = ldr16(r0 + 0);
L_804D3F0: cyc -= 2; w16(r1 + 46, r0);
L_804D3F2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804D3F4: cyc -= 2; ADDS(r0, r0, 0x4Au);
L_804D3F6: cyc -= 2; { pc = 0x804D412u; goto out; }
    pc = 0x804D3F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3236(void)
{
    REGS();
    switch (pc) {
    case 0x804D400u: goto L_804D400;
    case 0x804D402u: goto L_804D402;
    case 0x804D404u: goto L_804D404;
    case 0x804D406u: goto L_804D406;
    case 0x804D408u: goto L_804D408;
    case 0x804D40Au: goto L_804D40A;
    case 0x804D40Cu: goto L_804D40C;
    case 0x804D40Eu: goto L_804D40E;
    case 0x804D410u: goto L_804D410;
    case 0x804D412u: goto L_804D412;
    case 0x804D414u: goto L_804D414;
    case 0x804D416u: goto L_804D416;
    case 0x804D418u: goto L_804D418;
    default: goto bad;
    }
L_804D400: cyc -= 2; CMP(r0, 0x0u);
L_804D402: cyc -= 2; if (!fz) goto L_804D418;
L_804D404: cyc -= 2; r1 = 0x3001160u;
L_804D406: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804D408: cyc -= 2; ADDS(r0, r0, 0x44u);
L_804D40A: cyc -= 2; r0 = ldr16(r0 + 0);
L_804D40C: cyc -= 2; w16(r1 + 46, r0);
L_804D40E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804D410: cyc -= 2; ADDS(r0, r0, 0x46u);
L_804D412: cyc -= 2; r0 = ldr16(r0 + 0);
L_804D414: cyc -= 2; ADDS(r0, r0, 0x8u);
L_804D416: cyc -= 2; w16(r1 + 50, r0);
L_804D418: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D41Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3237(void)
{
    REGS();
    switch (pc) {
    case 0x804D420u: goto L_804D420;
    case 0x804D422u: goto L_804D422;
    case 0x804D424u: goto L_804D424;
    case 0x804D426u: goto L_804D426;
    case 0x804D428u: goto L_804D428;
    case 0x804D42Au: goto L_804D42A;
    case 0x804D42Cu: goto L_804D42C;
    default: goto bad;
    }
L_804D420: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D422: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D424: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D426: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804D428: cyc -= 2; r14 = 0x805A42Cu;
L_804D42A: cyc -= 2; { u32 t = r14 + 2880; r14 = 0x804D42Du; pc = t & ~1u; goto out; }
L_804D42C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D42Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3238(void)
{
    REGS();
    switch (pc) {
    case 0x804D430u: goto L_804D430;
    case 0x804D432u: goto L_804D432;
    case 0x804D434u: goto L_804D434;
    default: goto bad;
    }
L_804D430: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D432: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D434: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D436u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3239(void)
{
    REGS();
    switch (pc) {
    case 0x804D438u: goto L_804D438;
    case 0x804D43Au: goto L_804D43A;
    case 0x804D43Cu: goto L_804D43C;
    default: goto bad;
    }
L_804D438: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D43A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D43C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D43Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3240(void)
{
    REGS();
    switch (pc) {
    case 0x804D440u: goto L_804D440;
    case 0x804D442u: goto L_804D442;
    case 0x804D444u: goto L_804D444;
    case 0x804D446u: goto L_804D446;
    case 0x804D448u: goto L_804D448;
    default: goto bad;
    }
L_804D440: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D442: cyc -= 2; r14 = 0x8052446u;
L_804D444: cyc -= 2; { u32 t = r14 + 3070; r14 = 0x804D447u; pc = t & ~1u; goto out; }
L_804D446: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D448: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D44Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3241(void)
{
    REGS();
    switch (pc) {
    case 0x804D44Cu: goto L_804D44C;
    case 0x804D44Eu: goto L_804D44E;
    case 0x804D450u: goto L_804D450;
    case 0x804D452u: goto L_804D452;
    case 0x804D454u: goto L_804D454;
    case 0x804D456u: goto L_804D456;
    case 0x804D458u: goto L_804D458;
    case 0x804D45Au: goto L_804D45A;
    case 0x804D45Cu: goto L_804D45C;
    case 0x804D45Eu: goto L_804D45E;
    case 0x804D460u: goto L_804D460;
    case 0x804D462u: goto L_804D462;
    case 0x804D464u: goto L_804D464;
    default: goto bad;
    }
L_804D44C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804D44E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804D450: cyc -= 2; r14 = 0x805A454u;
L_804D452: cyc -= 2; { u32 t = r14 + 2840; r14 = 0x804D455u; pc = t & ~1u; goto out; }
L_804D454: cyc -= 2; r0 = 0x77u; NZ(r0);
L_804D456: cyc -= 2; r14 = 0x807C45Au;
L_804D458: cyc -= 2; { u32 t = r14 + 410; r14 = 0x804D45Bu; pc = t & ~1u; goto out; }
L_804D45A: cyc -= 2; CMP(r0, 0x0u);
L_804D45C: cyc -= 2; if (!fz) { pc = 0x804D46Cu; goto out; }
L_804D45E: cyc -= 2; r0 = 0x80EA444u;
L_804D460: cyc -= 2; r14 = 0x804A464u;
L_804D462: cyc -= 2; { u32 t = r14 + 1684; r14 = 0x804D465u; pc = t & ~1u; goto out; }
L_804D464: cyc -= 2; { pc = 0x804D49Cu; goto out; }
    pc = 0x804D466u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3242(void)
{
    REGS();
    switch (pc) {
    case 0x804D46Cu: goto L_804D46C;
    case 0x804D46Eu: goto L_804D46E;
    case 0x804D470u: goto L_804D470;
    case 0x804D472u: goto L_804D472;
    case 0x804D474u: goto L_804D474;
    case 0x804D476u: goto L_804D476;
    case 0x804D478u: goto L_804D478;
    case 0x804D47Au: goto L_804D47A;
    case 0x804D47Cu: goto L_804D47C;
    case 0x804D47Eu: goto L_804D47E;
    case 0x804D480u: goto L_804D480;
    case 0x804D482u: goto L_804D482;
    case 0x804D484u: goto L_804D484;
    case 0x804D486u: goto L_804D486;
    case 0x804D488u: goto L_804D488;
    case 0x804D48Au: goto L_804D48A;
    case 0x804D48Cu: goto L_804D48C;
    case 0x804D48Eu: goto L_804D48E;
    case 0x804D490u: goto L_804D490;
    case 0x804D492u: goto L_804D492;
    case 0x804D494u: goto L_804D494;
    case 0x804D496u: goto L_804D496;
    case 0x804D498u: goto L_804D498;
    case 0x804D49Au: goto L_804D49A;
    case 0x804D49Cu: goto L_804D49C;
    default: goto bad;
    }
L_804D46C: cyc -= 2; r0 = 0x79u; NZ(r0);
L_804D46E: cyc -= 2; r14 = 0x807C472u;
L_804D470: cyc -= 2; { u32 t = r14 + 386; r14 = 0x804D473u; pc = t & ~1u; goto out; }
L_804D472: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804D474: cyc -= 2; CMP(r5, 0x0u);
L_804D476: cyc -= 2; if (!fz) goto L_804D49C;
L_804D478: cyc -= 2; r0 = 0x80EA494u;
L_804D47A: cyc -= 2; r14 = 0x804A47Eu;
L_804D47C: cyc -= 2; { u32 t = r14 + 1658; r14 = 0x804D47Fu; pc = t & ~1u; goto out; }
L_804D47E: cyc -= 2; r4 = 0x4072u;
L_804D480: cyc -= 2; r1 = 0x145u;
L_804D482: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804D484: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804D486: cyc -= 2; r14 = 0x807A48Au;
L_804D488: cyc -= 2; { u32 t = r14 + 2222; r14 = 0x804D48Bu; pc = t & ~1u; goto out; }
L_804D48A: cyc -= 2; r1 = 0x149u;
L_804D48C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804D48E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804D490: cyc -= 2; r14 = 0x807A494u;
L_804D492: cyc -= 2; { u32 t = r14 + 2212; r14 = 0x804D495u; pc = t & ~1u; goto out; }
L_804D494: cyc -= 2; r0 = 0x2033A90u;
L_804D496: cyc -= 2; r1 = 0x864u;
L_804D498: cyc -= 2; ADDS(r0, r0, r1);
L_804D49A: cyc -= 2; w32(r0 + 0, r5);
L_804D49C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D49Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3243(void)
{
    REGS();
    switch (pc) {
    case 0x804D4B8u: goto L_804D4B8;
    case 0x804D4BAu: goto L_804D4BA;
    case 0x804D4BCu: goto L_804D4BC;
    default: goto bad;
    }
L_804D4B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804D4BA: cyc -= 2; r4 = 0x80EA4DCu;
L_804D4BC: cyc -= 2; { pc = 0x804D4D0u; goto out; }
    pc = 0x804D4BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3244(void)
{
    REGS();
    switch (pc) {
    case 0x804D4C4u: goto L_804D4C4;
    case 0x804D4C6u: goto L_804D4C6;
    case 0x804D4C8u: goto L_804D4C8;
    case 0x804D4CAu: goto L_804D4CA;
    case 0x804D4CCu: goto L_804D4CC;
    case 0x804D4CEu: goto L_804D4CE;
    case 0x804D4D0u: goto L_804D4D0;
    case 0x804D4D2u: goto L_804D4D2;
    case 0x804D4D4u: goto L_804D4D4;
    case 0x804D4D6u: goto L_804D4D6;
    default: goto bad;
    }
L_804D4C4: cyc -= 2; r1 = ldr16(r4 + 0);
L_804D4C6: cyc -= 2; ADDS(r4, r4, 0x2u);
L_804D4C8: cyc -= 2; r0 = 0x4072u;
L_804D4CA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804D4CC: cyc -= 2; r14 = 0x807A4D0u;
L_804D4CE: cyc -= 2; { u32 t = r14 + 2152; r14 = 0x804D4D1u; pc = t & ~1u; goto out; }
L_804D4D0: cyc -= 2; r0 = ldr16(r4 + 0);
L_804D4D2: cyc -= 2; CMP(r0, 0x0u);
L_804D4D4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804D4C4u; goto out; } goto L_804D4C4; }
L_804D4D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D4D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3245(void)
{
    REGS();
    switch (pc) {
    case 0x804D4DCu: goto L_804D4DC;
    case 0x804D4DEu: goto L_804D4DE;
    case 0x804D4E0u: goto L_804D4E0;
    default: goto bad;
    }
L_804D4DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804D4DE: cyc -= 2; r4 = 0x80EA4DCu;
L_804D4E0: cyc -= 2; { pc = 0x804D4F2u; goto out; }
    pc = 0x804D4E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3246(void)
{
    REGS();
    switch (pc) {
    case 0x804D4E8u: goto L_804D4E8;
    case 0x804D4EAu: goto L_804D4EA;
    case 0x804D4ECu: goto L_804D4EC;
    case 0x804D4EEu: goto L_804D4EE;
    case 0x804D4F0u: goto L_804D4F0;
    case 0x804D4F2u: goto L_804D4F2;
    case 0x804D4F4u: goto L_804D4F4;
    case 0x804D4F6u: goto L_804D4F6;
    case 0x804D4F8u: goto L_804D4F8;
    default: goto bad;
    }
L_804D4E8: cyc -= 2; r0 = ldr16(r4 + 0);
L_804D4EA: cyc -= 2; ADDS(r4, r4, 0x2u);
L_804D4EC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804D4EE: cyc -= 2; r14 = 0x807A4F2u;
L_804D4F0: cyc -= 2; { u32 t = r14 + 4030; r14 = 0x804D4F3u; pc = t & ~1u; goto out; }
L_804D4F2: cyc -= 2; r0 = ldr16(r4 + 0);
L_804D4F4: cyc -= 2; CMP(r0, 0x0u);
L_804D4F6: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804D4E8u; goto out; } goto L_804D4E8; }
L_804D4F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D4FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3247(void)
{
    REGS();
    switch (pc) {
    case 0x804D4FCu: goto L_804D4FC;
    case 0x804D4FEu: goto L_804D4FE;
    case 0x804D500u: goto L_804D500;
    case 0x804D502u: goto L_804D502;
    case 0x804D504u: goto L_804D504;
    case 0x804D506u: goto L_804D506;
    case 0x804D508u: goto L_804D508;
    case 0x804D50Au: goto L_804D50A;
    case 0x804D50Cu: goto L_804D50C;
    case 0x804D50Eu: goto L_804D50E;
    case 0x804D510u: goto L_804D510;
    case 0x804D512u: goto L_804D512;
    case 0x804D514u: goto L_804D514;
    case 0x804D516u: goto L_804D516;
    case 0x804D518u: goto L_804D518;
    case 0x804D51Au: goto L_804D51A;
    case 0x804D51Cu: goto L_804D51C;
    case 0x804D51Eu: goto L_804D51E;
    case 0x804D520u: goto L_804D520;
    case 0x804D522u: goto L_804D522;
    case 0x804D524u: goto L_804D524;
    case 0x804D526u: goto L_804D526;
    case 0x804D528u: goto L_804D528;
    case 0x804D52Au: goto L_804D52A;
    case 0x804D52Cu: goto L_804D52C;
    case 0x804D52Eu: goto L_804D52E;
    case 0x804D530u: goto L_804D530;
    case 0x804D532u: goto L_804D532;
    case 0x804D534u: goto L_804D534;
    default: goto bad;
    }
L_804D4FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D4FE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D500: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804D502: cyc -= 2; r4 = 0x2033A90u;
L_804D504: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D506: cyc -= 2; r1 = 0x40u; NZ(r1);
L_804D508: cyc -= 2; w8(r4 + 0, r1);
L_804D50A: cyc -= 2; w8(r4 + 1, r0);
L_804D50C: cyc -= 2; r0 = 0x51u; NZ(r0);
L_804D50E: cyc -= 2; r14 = 0x807C512u;
L_804D510: cyc -= 2; { u32 t = r14 + 322; r14 = 0x804D513u; pc = t & ~1u; goto out; }
L_804D512: cyc -= 2; CMP(r0, 0x0u);
L_804D514: cyc -= 2; if (fz) { pc = 0x804D560u; goto out; }
L_804D516: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_804D518: cyc -= 2; r14 = 0x807C51Cu;
L_804D51A: cyc -= 2; { u32 t = r14 + 216; r14 = 0x804D51Du; pc = t & ~1u; goto out; }
L_804D51C: cyc -= 2; CMP(r0, 0x0u);
L_804D51E: cyc -= 2; if (!fz) { pc = 0x804D544u; goto out; }
L_804D520: cyc -= 2; r0 = 0x80EA58Cu;
L_804D522: cyc -= 2; r14 = 0x804A526u;
L_804D524: cyc -= 2; { u32 t = r14 + 1490; r14 = 0x804D527u; pc = t & ~1u; goto out; }
L_804D526: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_804D528: cyc -= 2; r14 = 0x807C52Cu;
L_804D52A: cyc -= 2; { u32 t = r14 + 428; r14 = 0x804D52Du; pc = t & ~1u; goto out; }
L_804D52C: cyc -= 2; r0 = 0x864u;
L_804D52E: cyc -= 2; ADDS(r1, r4, r0);
L_804D530: cyc -= 2; r0 = 0x11u; NZ(r0);
L_804D532: cyc -= 2; w32(r1 + 0, r0);
L_804D534: cyc -= 2; { pc = 0x804D588u; goto out; }
    pc = 0x804D536u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3248(void)
{
    REGS();
    switch (pc) {
    case 0x804D544u: goto L_804D544;
    case 0x804D546u: goto L_804D546;
    case 0x804D548u: goto L_804D548;
    case 0x804D54Au: goto L_804D54A;
    case 0x804D54Cu: goto L_804D54C;
    case 0x804D54Eu: goto L_804D54E;
    case 0x804D550u: goto L_804D550;
    case 0x804D552u: goto L_804D552;
    case 0x804D554u: goto L_804D554;
    case 0x804D556u: goto L_804D556;
    default: goto bad;
    }
L_804D544: cyc -= 2; r0 = 0x80EA5ECu;
L_804D546: cyc -= 2; r14 = 0x804A54Au;
L_804D548: cyc -= 2; { u32 t = r14 + 1454; r14 = 0x804D54Bu; pc = t & ~1u; goto out; }
L_804D54A: cyc -= 2; r2 = 0x864u;
L_804D54C: cyc -= 2; ADDS(r1, r4, r2);
L_804D54E: cyc -= 2; SUBS(r2, r2, 0x4u);
L_804D550: cyc -= 2; ADDS(r0, r4, r2);
L_804D552: cyc -= 2; r0 = ldr32(r0 + 0);
L_804D554: cyc -= 2; w32(r1 + 0, r0);
L_804D556: cyc -= 2; { pc = 0x804D588u; goto out; }
    pc = 0x804D558u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3249(void)
{
    REGS();
    switch (pc) {
    case 0x804D560u: goto L_804D560;
    case 0x804D562u: goto L_804D562;
    case 0x804D564u: goto L_804D564;
    case 0x804D566u: goto L_804D566;
    case 0x804D568u: goto L_804D568;
    case 0x804D56Au: goto L_804D56A;
    case 0x804D56Cu: goto L_804D56C;
    case 0x804D56Eu: goto L_804D56E;
    case 0x804D570u: goto L_804D570;
    case 0x804D572u: goto L_804D572;
    case 0x804D574u: goto L_804D574;
    case 0x804D576u: goto L_804D576;
    case 0x804D578u: goto L_804D578;
    case 0x804D57Au: goto L_804D57A;
    case 0x804D57Cu: goto L_804D57C;
    case 0x804D57Eu: goto L_804D57E;
    case 0x804D580u: goto L_804D580;
    case 0x804D582u: goto L_804D582;
    case 0x804D584u: goto L_804D584;
    case 0x804D586u: goto L_804D586;
    case 0x804D588u: goto L_804D588;
    case 0x804D58Au: goto L_804D58A;
    case 0x804D58Cu: goto L_804D58C;
    case 0x804D58Eu: goto L_804D58E;
    default: goto bad;
    }
L_804D560: cyc -= 2; r0 = 0x79u; NZ(r0);
L_804D562: cyc -= 2; r14 = 0x807C566u;
L_804D564: cyc -= 2; { u32 t = r14 + 142; r14 = 0x804D567u; pc = t & ~1u; goto out; }
L_804D566: cyc -= 2; CMP(r0, 0x0u);
L_804D568: cyc -= 2; if (fz) goto L_804D578;
L_804D56A: cyc -= 2; r1 = 0x864u;
L_804D56C: cyc -= 2; ADDS(r0, r4, r1);
L_804D56E: cyc -= 2; r2 = 0x86u; NZ(r2);
L_804D570: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_804D572: cyc -= 2; ADDS(r1, r4, r2);
L_804D574: cyc -= 2; r1 = ldr32(r1 + 0);
L_804D576: cyc -= 2; w32(r0 + 0, r1);
L_804D578: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D57A: cyc -= 2; r14 = 0x807C57Eu;
L_804D57C: cyc -= 2; { u32 t = r14 + 118; r14 = 0x804D57Fu; pc = t & ~1u; goto out; }
L_804D57E: cyc -= 2; CMP(r0, 0x0u);
L_804D580: cyc -= 2; if (!fz) goto L_804D588;
L_804D582: cyc -= 2; r0 = 0x80EA53Cu;
L_804D584: cyc -= 2; r14 = 0x804A588u;
L_804D586: cyc -= 2; { u32 t = r14 + 1392; r14 = 0x804D589u; pc = t & ~1u; goto out; }
L_804D588: cyc -= 2; r0 = 0x5Du; NZ(r0);
L_804D58A: cyc -= 2; r14 = 0x807C58Eu;
L_804D58C: cyc -= 2; { u32 t = r14 + 534; r14 = 0x804D58Fu; pc = t & ~1u; goto out; }
L_804D58E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D590u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3250(void)
{
    REGS();
    switch (pc) {
    case 0x804D598u: goto L_804D598;
    case 0x804D59Au: goto L_804D59A;
    case 0x804D59Cu: goto L_804D59C;
    default: goto bad;
    }
L_804D598: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D59A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D59C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D59Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3251(void)
{
    REGS();
    switch (pc) {
    case 0x804D5A0u: goto L_804D5A0;
    case 0x804D5A2u: goto L_804D5A2;
    case 0x804D5A4u: goto L_804D5A4;
    default: goto bad;
    }
L_804D5A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D5A2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D5A4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D5A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3252(void)
{
    REGS();
    switch (pc) {
    case 0x804D5A8u: goto L_804D5A8;
    case 0x804D5AAu: goto L_804D5AA;
    case 0x804D5ACu: goto L_804D5AC;
    default: goto bad;
    }
L_804D5A8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D5AA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D5AC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D5AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3253(void)
{
    REGS();
    switch (pc) {
    case 0x804D5B0u: goto L_804D5B0;
    case 0x804D5B2u: goto L_804D5B2;
    case 0x804D5B4u: goto L_804D5B4;
    default: goto bad;
    }
L_804D5B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D5B2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D5B4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D5B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3254(void)
{
    REGS();
    switch (pc) {
    case 0x804D5B8u: goto L_804D5B8;
    case 0x804D5BAu: goto L_804D5BA;
    case 0x804D5BCu: goto L_804D5BC;
    default: goto bad;
    }
L_804D5B8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D5BA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D5BC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D5BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3255(void)
{
    REGS();
    switch (pc) {
    case 0x804D5C0u: goto L_804D5C0;
    case 0x804D5C2u: goto L_804D5C2;
    case 0x804D5C4u: goto L_804D5C4;
    default: goto bad;
    }
L_804D5C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D5C2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D5C4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D5C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3256(void)
{
    REGS();
    switch (pc) {
    case 0x804D5C8u: goto L_804D5C8;
    case 0x804D5CAu: goto L_804D5CA;
    case 0x804D5CCu: goto L_804D5CC;
    default: goto bad;
    }
L_804D5C8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D5CA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D5CC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D5CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3257(void)
{
    REGS();
    switch (pc) {
    case 0x804D5D0u: goto L_804D5D0;
    case 0x804D5D2u: goto L_804D5D2;
    case 0x804D5D4u: goto L_804D5D4;
    case 0x804D5D6u: goto L_804D5D6;
    case 0x804D5D8u: goto L_804D5D8;
    case 0x804D5DAu: goto L_804D5DA;
    case 0x804D5DCu: goto L_804D5DC;
    case 0x804D5DEu: goto L_804D5DE;
    case 0x804D5E0u: goto L_804D5E0;
    case 0x804D5E2u: goto L_804D5E2;
    case 0x804D5E4u: goto L_804D5E4;
    case 0x804D5E6u: goto L_804D5E6;
    case 0x804D5E8u: goto L_804D5E8;
    case 0x804D5EAu: goto L_804D5EA;
    case 0x804D5ECu: goto L_804D5EC;
    case 0x804D5EEu: goto L_804D5EE;
    case 0x804D5F0u: goto L_804D5F0;
    case 0x804D5F2u: goto L_804D5F2;
    case 0x804D5F4u: goto L_804D5F4;
    case 0x804D5F6u: goto L_804D5F6;
    case 0x804D5F8u: goto L_804D5F8;
    case 0x804D5FAu: goto L_804D5FA;
    default: goto bad;
    }
L_804D5D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804D5D2: cyc -= 2; r0 = 0x51u; NZ(r0);
L_804D5D4: cyc -= 2; r14 = 0x807C5D8u;
L_804D5D6: cyc -= 2; { u32 t = r14 + 124; r14 = 0x804D5D9u; pc = t & ~1u; goto out; }
L_804D5D8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804D5DA: cyc -= 2; CMP(r5, 0x0u);
L_804D5DC: cyc -= 2; if (fz) { pc = 0x804D608u; goto out; }
L_804D5DE: cyc -= 2; r1 = 0x2034350u;
L_804D5E0: cyc -= 2; r0 = 0x80EACD0u;
L_804D5E2: cyc -= 2; w32(r1 + 108, r0);
L_804D5E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D5E6: cyc -= 2; w32(r1 + 116, r0);
L_804D5E8: cyc -= 2; r0 = 0x2033A90u;
L_804D5EA: cyc -= 2; r1 = 0x86u; NZ(r1);
L_804D5EC: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_804D5EE: cyc -= 2; ADDS(r2, r0, r1);
L_804D5F0: cyc -= 2; ADDS(r1, r1, 0x4u);
L_804D5F2: cyc -= 2; ADDS(r0, r0, r1);
L_804D5F4: cyc -= 2; r1 = 0x11u; NZ(r1);
L_804D5F6: cyc -= 2; w32(r0 + 0, r1);
L_804D5F8: cyc -= 2; w32(r2 + 0, r1);
L_804D5FA: cyc -= 2; { pc = 0x804D636u; goto out; }
    pc = 0x804D5FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3258(void)
{
    REGS();
    switch (pc) {
    case 0x804D608u: goto L_804D608;
    case 0x804D60Au: goto L_804D60A;
    case 0x804D60Cu: goto L_804D60C;
    case 0x804D60Eu: goto L_804D60E;
    case 0x804D610u: goto L_804D610;
    case 0x804D612u: goto L_804D612;
    case 0x804D614u: goto L_804D614;
    case 0x804D616u: goto L_804D616;
    case 0x804D618u: goto L_804D618;
    case 0x804D61Au: goto L_804D61A;
    case 0x804D61Cu: goto L_804D61C;
    case 0x804D61Eu: goto L_804D61E;
    case 0x804D620u: goto L_804D620;
    case 0x804D622u: goto L_804D622;
    case 0x804D624u: goto L_804D624;
    case 0x804D626u: goto L_804D626;
    case 0x804D628u: goto L_804D628;
    case 0x804D62Au: goto L_804D62A;
    case 0x804D62Cu: goto L_804D62C;
    case 0x804D62Eu: goto L_804D62E;
    case 0x804D630u: goto L_804D630;
    case 0x804D632u: goto L_804D632;
    case 0x804D634u: goto L_804D634;
    case 0x804D636u: goto L_804D636;
    case 0x804D638u: goto L_804D638;
    default: goto bad;
    }
L_804D608: cyc -= 2; r0 = 0x79u; NZ(r0);
L_804D60A: cyc -= 2; r14 = 0x807B60Eu;
L_804D60C: cyc -= 2; { u32 t = r14 + 4070; r14 = 0x804D60Fu; pc = t & ~1u; goto out; }
L_804D60E: cyc -= 2; CMP(r0, 0x0u);
L_804D610: cyc -= 2; if (fz) goto L_804D636;
L_804D612: cyc -= 2; r4 = 0x2034350u;
L_804D614: cyc -= 2; w32(r4 + 108, r5);
L_804D616: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_804D618: cyc -= 2; r14 = 0x807B61Cu;
L_804D61A: cyc -= 2; { u32 t = r14 + 4056; r14 = 0x804D61Du; pc = t & ~1u; goto out; }
L_804D61C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804D61E: cyc -= 2; CMP(r5, 0x0u);
L_804D620: cyc -= 2; if (!fz) goto L_804D636;
L_804D622: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_804D624: cyc -= 2; r14 = 0x807C628u;
L_804D626: cyc -= 2; { u32 t = r14 + 256; r14 = 0x804D629u; pc = t & ~1u; goto out; }
L_804D628: cyc -= 2; r0 = 0x80EACA0u;
L_804D62A: cyc -= 2; w32(r4 + 108, r0);
L_804D62C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804D62E: cyc -= 2; ADDS(r1, r1, 0x88u);
L_804D630: cyc -= 2; r0 = 0x804D67Du;
L_804D632: cyc -= 2; w32(r1 + 0, r0);
L_804D634: cyc -= 2; w32(r4 + 116, r5);
L_804D636: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D638: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D63Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3259(void)
{
    REGS();
    switch (pc) {
    case 0x804D648u: goto L_804D648;
    case 0x804D64Au: goto L_804D64A;
    case 0x804D64Cu: goto L_804D64C;
    case 0x804D64Eu: goto L_804D64E;
    case 0x804D650u: goto L_804D650;
    case 0x804D652u: goto L_804D652;
    case 0x804D654u: goto L_804D654;
    case 0x804D656u: goto L_804D656;
    case 0x804D658u: goto L_804D658;
    case 0x804D65Au: goto L_804D65A;
    case 0x804D65Cu: goto L_804D65C;
    case 0x804D65Eu: goto L_804D65E;
    case 0x804D660u: goto L_804D660;
    case 0x804D662u: goto L_804D662;
    case 0x804D664u: goto L_804D664;
    case 0x804D666u: goto L_804D666;
    case 0x804D668u: goto L_804D668;
    case 0x804D66Au: goto L_804D66A;
    case 0x804D66Cu: goto L_804D66C;
    case 0x804D66Eu: goto L_804D66E;
    case 0x804D670u: goto L_804D670;
    default: goto bad;
    }
L_804D648: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D64A: cyc -= 2; r0 = 0x51u; NZ(r0);
L_804D64C: cyc -= 2; r14 = 0x807C650u;
L_804D64E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x804D651u; pc = t & ~1u; goto out; }
L_804D650: cyc -= 2; CMP(r0, 0x0u);
L_804D652: cyc -= 2; if (fz) goto L_804D662;
L_804D654: cyc -= 2; r0 = 0x2033A90u;
L_804D656: cyc -= 2; r2 = 0x864u;
L_804D658: cyc -= 2; ADDS(r1, r0, r2);
L_804D65A: cyc -= 2; SUBS(r2, r2, 0x4u);
L_804D65C: cyc -= 2; ADDS(r0, r0, r2);
L_804D65E: cyc -= 2; r0 = ldr32(r0 + 0);
L_804D660: cyc -= 2; w32(r1 + 0, r0);
L_804D662: cyc -= 2; r0 = 0x79u; NZ(r0);
L_804D664: cyc -= 2; r14 = 0x807B668u;
L_804D666: cyc -= 2; { u32 t = r14 + 3980; r14 = 0x804D669u; pc = t & ~1u; goto out; }
L_804D668: cyc -= 2; CMP(r0, 0x0u);
L_804D66A: cyc -= 2; if (fz) goto L_804D670;
L_804D66C: cyc -= 2; r14 = 0x804D670u;
L_804D66E: cyc -= 2; { u32 t = r14 + 12; r14 = 0x804D671u; pc = t & ~1u; goto out; }
L_804D670: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D672u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3260(void)
{
    REGS();
    switch (pc) {
    case 0x804D67Cu: goto L_804D67C;
    case 0x804D67Eu: goto L_804D67E;
    case 0x804D680u: goto L_804D680;
    case 0x804D682u: goto L_804D682;
    case 0x804D684u: goto L_804D684;
    case 0x804D686u: goto L_804D686;
    case 0x804D688u: goto L_804D688;
    case 0x804D68Au: goto L_804D68A;
    case 0x804D68Cu: goto L_804D68C;
    case 0x804D68Eu: goto L_804D68E;
    case 0x804D690u: goto L_804D690;
    case 0x804D692u: goto L_804D692;
    case 0x804D694u: goto L_804D694;
    case 0x804D696u: goto L_804D696;
    case 0x804D698u: goto L_804D698;
    case 0x804D69Au: goto L_804D69A;
    case 0x804D69Cu: goto L_804D69C;
    case 0x804D69Eu: goto L_804D69E;
    case 0x804D6A0u: goto L_804D6A0;
    case 0x804D6A2u: goto L_804D6A2;
    case 0x804D6A4u: goto L_804D6A4;
    case 0x804D6A6u: goto L_804D6A6;
    case 0x804D6A8u: goto L_804D6A8;
    case 0x804D6AAu: goto L_804D6AA;
    case 0x804D6ACu: goto L_804D6AC;
    case 0x804D6AEu: goto L_804D6AE;
    case 0x804D6B0u: goto L_804D6B0;
    case 0x804D6B2u: goto L_804D6B2;
    case 0x804D6B4u: goto L_804D6B4;
    case 0x804D6B6u: goto L_804D6B6;
    default: goto bad;
    }
L_804D67C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D67E: cyc -= 2; r0 = 0x797u;
L_804D680: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804D682: cyc -= 2; r2 = 0x5u; NZ(r2);
L_804D684: cyc -= 2; r3 = 0x1u; NZ(r3);
L_804D686: cyc -= 2; r14 = 0x807A68Au;
L_804D688: cyc -= 2; { u32 t = r14 + 3890; r14 = 0x804D68Bu; pc = t & ~1u; goto out; }
L_804D68A: cyc -= 2; r0 = 0x357u;
L_804D68C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804D68E: cyc -= 2; r2 = 0x5u; NZ(r2);
L_804D690: cyc -= 2; r3 = 0x1u; NZ(r3);
L_804D692: cyc -= 2; r14 = 0x807A696u;
L_804D694: cyc -= 2; { u32 t = r14 + 3878; r14 = 0x804D697u; pc = t & ~1u; goto out; }
L_804D696: cyc -= 2; r0 = 0x55Fu;
L_804D698: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804D69A: cyc -= 2; r2 = 0x2u; NZ(r2);
L_804D69C: cyc -= 2; r3 = 0x1u; NZ(r3);
L_804D69E: cyc -= 2; r14 = 0x807A6A2u;
L_804D6A0: cyc -= 2; { u32 t = r14 + 3866; r14 = 0x804D6A3u; pc = t & ~1u; goto out; }
L_804D6A2: cyc -= 2; r0 = 0x80EAD50u;
L_804D6A4: cyc -= 2; r14 = 0x804A6A8u;
L_804D6A6: cyc -= 2; { u32 t = r14 + 1104; r14 = 0x804D6A9u; pc = t & ~1u; goto out; }
L_804D6A8: cyc -= 2; r0 = 0x2033A90u;
L_804D6AA: cyc -= 2; r2 = 0x864u;
L_804D6AC: cyc -= 2; ADDS(r1, r0, r2);
L_804D6AE: cyc -= 2; SUBS(r2, r2, 0x4u);
L_804D6B0: cyc -= 2; ADDS(r0, r0, r2);
L_804D6B2: cyc -= 2; r0 = ldr32(r0 + 0);
L_804D6B4: cyc -= 2; w32(r1 + 0, r0);
L_804D6B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D6B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3261(void)
{
    REGS();
    switch (pc) {
    case 0x804D6D0u: goto L_804D6D0;
    case 0x804D6D2u: goto L_804D6D2;
    case 0x804D6D4u: goto L_804D6D4;
    default: goto bad;
    }
L_804D6D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D6D2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D6D4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D6D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3262(void)
{
    REGS();
    switch (pc) {
    case 0x804D6D8u: goto L_804D6D8;
    case 0x804D6DAu: goto L_804D6DA;
    case 0x804D6DCu: goto L_804D6DC;
    default: goto bad;
    }
L_804D6D8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D6DA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D6DC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D6DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3263(void)
{
    REGS();
    switch (pc) {
    case 0x804D6E0u: goto L_804D6E0;
    case 0x804D6E2u: goto L_804D6E2;
    case 0x804D6E4u: goto L_804D6E4;
    default: goto bad;
    }
L_804D6E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D6E2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D6E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D6E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3264(void)
{
    REGS();
    switch (pc) {
    case 0x804D6E8u: goto L_804D6E8;
    case 0x804D6EAu: goto L_804D6EA;
    case 0x804D6ECu: goto L_804D6EC;
    default: goto bad;
    }
L_804D6E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D6EA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D6EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D6EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3265(void)
{
    REGS();
    switch (pc) {
    case 0x804D6F0u: goto L_804D6F0;
    case 0x804D6F2u: goto L_804D6F2;
    case 0x804D6F4u: goto L_804D6F4;
    default: goto bad;
    }
L_804D6F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D6F2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D6F4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D6F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3266(void)
{
    REGS();
    switch (pc) {
    case 0x804D6F8u: goto L_804D6F8;
    case 0x804D6FAu: goto L_804D6FA;
    case 0x804D6FCu: goto L_804D6FC;
    case 0x804D6FEu: goto L_804D6FE;
    case 0x804D700u: goto L_804D700;
    case 0x804D702u: goto L_804D702;
    case 0x804D704u: goto L_804D704;
    case 0x804D706u: goto L_804D706;
    case 0x804D708u: goto L_804D708;
    case 0x804D70Au: goto L_804D70A;
    case 0x804D70Cu: goto L_804D70C;
    case 0x804D70Eu: goto L_804D70E;
    default: goto bad;
    }
L_804D6F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D6FA: cyc -= 2; r0 = 0x77u; NZ(r0);
L_804D6FC: cyc -= 2; r14 = 0x807B700u;
L_804D6FE: cyc -= 2; { u32 t = r14 + 3828; r14 = 0x804D701u; pc = t & ~1u; goto out; }
L_804D700: cyc -= 2; ADDS(r1, r0, 0x0u);
L_804D702: cyc -= 2; CMP(r1, 0x0u);
L_804D704: cyc -= 2; if (!fz) goto L_804D70C;
L_804D706: cyc -= 2; r0 = 0x2034350u;
L_804D708: cyc -= 2; w32(r0 + 108, r1);
L_804D70A: cyc -= 2; w32(r0 + 116, r1);
L_804D70C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D70E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D710u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3267(void)
{
    REGS();
    switch (pc) {
    case 0x804D714u: goto L_804D714;
    case 0x804D716u: goto L_804D716;
    case 0x804D718u: goto L_804D718;
    case 0x804D71Au: goto L_804D71A;
    case 0x804D71Cu: goto L_804D71C;
    case 0x804D71Eu: goto L_804D71E;
    case 0x804D720u: goto L_804D720;
    case 0x804D722u: goto L_804D722;
    case 0x804D724u: goto L_804D724;
    case 0x804D726u: goto L_804D726;
    default: goto bad;
    }
L_804D714: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D716: cyc -= 2; r0 = 0x77u; NZ(r0);
L_804D718: cyc -= 2; r14 = 0x807B71Cu;
L_804D71A: cyc -= 2; { u32 t = r14 + 3800; r14 = 0x804D71Du; pc = t & ~1u; goto out; }
L_804D71C: cyc -= 2; CMP(r0, 0x0u);
L_804D71E: cyc -= 2; if (!fz) { pc = 0x804D72Cu; goto out; }
L_804D720: cyc -= 2; r0 = 0x80EB0C0u;
L_804D722: cyc -= 2; r14 = 0x804A726u;
L_804D724: cyc -= 2; { u32 t = r14 + 978; r14 = 0x804D727u; pc = t & ~1u; goto out; }
L_804D726: cyc -= 2; { pc = 0x804D758u; goto out; }
    pc = 0x804D728u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3268(void)
{
    REGS();
    switch (pc) {
    case 0x804D72Cu: goto L_804D72C;
    case 0x804D72Eu: goto L_804D72E;
    case 0x804D730u: goto L_804D730;
    case 0x804D732u: goto L_804D732;
    case 0x804D734u: goto L_804D734;
    case 0x804D736u: goto L_804D736;
    case 0x804D738u: goto L_804D738;
    case 0x804D73Au: goto L_804D73A;
    case 0x804D73Cu: goto L_804D73C;
    case 0x804D73Eu: goto L_804D73E;
    case 0x804D740u: goto L_804D740;
    case 0x804D742u: goto L_804D742;
    case 0x804D744u: goto L_804D744;
    case 0x804D746u: goto L_804D746;
    case 0x804D748u: goto L_804D748;
    case 0x804D74Au: goto L_804D74A;
    case 0x804D74Cu: goto L_804D74C;
    case 0x804D74Eu: goto L_804D74E;
    case 0x804D750u: goto L_804D750;
    case 0x804D752u: goto L_804D752;
    case 0x804D754u: goto L_804D754;
    case 0x804D756u: goto L_804D756;
    case 0x804D758u: goto L_804D758;
    default: goto bad;
    }
L_804D72C: cyc -= 2; r0 = 0x78u; NZ(r0);
L_804D72E: cyc -= 2; r14 = 0x807B732u;
L_804D730: cyc -= 2; { u32 t = r14 + 3778; r14 = 0x804D733u; pc = t & ~1u; goto out; }
L_804D732: cyc -= 2; CMP(r0, 0x0u);
L_804D734: cyc -= 2; if (!fz) goto L_804D742;
L_804D736: cyc -= 2; r0 = 0x80EB130u;
L_804D738: cyc -= 2; r14 = 0x804A73Cu;
L_804D73A: cyc -= 2; { u32 t = r14 + 956; r14 = 0x804D73Du; pc = t & ~1u; goto out; }
L_804D73C: cyc -= 2; r0 = 0x75u; NZ(r0);
L_804D73E: cyc -= 2; r14 = 0x807B742u;
L_804D740: cyc -= 2; { u32 t = r14 + 3990; r14 = 0x804D743u; pc = t & ~1u; goto out; }
L_804D742: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_804D744: cyc -= 2; r14 = 0x807B748u;
L_804D746: cyc -= 2; { u32 t = r14 + 3756; r14 = 0x804D749u; pc = t & ~1u; goto out; }
L_804D748: cyc -= 2; CMP(r0, 0x0u);
L_804D74A: cyc -= 2; if (fz) goto L_804D758;
L_804D74C: cyc -= 2; r0 = 0x80EB180u;
L_804D74E: cyc -= 2; r14 = 0x804A752u;
L_804D750: cyc -= 2; { u32 t = r14 + 934; r14 = 0x804D753u; pc = t & ~1u; goto out; }
L_804D752: cyc -= 2; r0 = 0x76u; NZ(r0);
L_804D754: cyc -= 2; r14 = 0x807B758u;
L_804D756: cyc -= 2; { u32 t = r14 + 3968; r14 = 0x804D759u; pc = t & ~1u; goto out; }
L_804D758: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D75Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3269(void)
{
    REGS();
    switch (pc) {
    case 0x804D764u: goto L_804D764;
    case 0x804D766u: goto L_804D766;
    case 0x804D768u: goto L_804D768;
    default: goto bad;
    }
L_804D764: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D766: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D768: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D76Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3270(void)
{
    REGS();
    switch (pc) {
    case 0x804D76Cu: goto L_804D76C;
    case 0x804D76Eu: goto L_804D76E;
    case 0x804D770u: goto L_804D770;
    default: goto bad;
    }
L_804D76C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D76E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D770: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D772u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3271(void)
{
    REGS();
    switch (pc) {
    case 0x804D774u: goto L_804D774;
    case 0x804D776u: goto L_804D776;
    case 0x804D778u: goto L_804D778;
    default: goto bad;
    }
L_804D774: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D776: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D778: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D77Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3272(void)
{
    REGS();
    switch (pc) {
    case 0x804D77Cu: goto L_804D77C;
    case 0x804D77Eu: goto L_804D77E;
    case 0x804D780u: goto L_804D780;
    default: goto bad;
    }
L_804D77C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D77E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D780: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3273(void)
{
    REGS();
    switch (pc) {
    case 0x804D784u: goto L_804D784;
    case 0x804D786u: goto L_804D786;
    case 0x804D788u: goto L_804D788;
    default: goto bad;
    }
L_804D784: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D786: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D788: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D78Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3274(void)
{
    REGS();
    switch (pc) {
    case 0x804D78Cu: goto L_804D78C;
    case 0x804D78Eu: goto L_804D78E;
    case 0x804D790u: goto L_804D790;
    default: goto bad;
    }
L_804D78C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D78E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D790: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D792u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3275(void)
{
    REGS();
    switch (pc) {
    case 0x804D794u: goto L_804D794;
    case 0x804D796u: goto L_804D796;
    case 0x804D798u: goto L_804D798;
    default: goto bad;
    }
L_804D794: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D796: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D798: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D79Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3276(void)
{
    REGS();
    switch (pc) {
    case 0x804D79Cu: goto L_804D79C;
    case 0x804D79Eu: goto L_804D79E;
    case 0x804D7A0u: goto L_804D7A0;
    case 0x804D7A2u: goto L_804D7A2;
    case 0x804D7A4u: goto L_804D7A4;
    case 0x804D7A6u: goto L_804D7A6;
    case 0x804D7A8u: goto L_804D7A8;
    case 0x804D7AAu: goto L_804D7AA;
    case 0x804D7ACu: goto L_804D7AC;
    case 0x804D7AEu: goto L_804D7AE;
    case 0x804D7B0u: goto L_804D7B0;
    case 0x804D7B2u: goto L_804D7B2;
    case 0x804D7B4u: goto L_804D7B4;
    case 0x804D7B6u: goto L_804D7B6;
    case 0x804D7B8u: goto L_804D7B8;
    case 0x804D7BAu: goto L_804D7BA;
    case 0x804D7BCu: goto L_804D7BC;
    default: goto bad;
    }
L_804D79C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D79E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D7A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D7A2: cyc -= 2; r0 = 0x86u; NZ(r0);
L_804D7A4: cyc -= 2; r14 = 0x807B7A8u;
L_804D7A6: cyc -= 2; { u32 t = r14 + 3660; r14 = 0x804D7A9u; pc = t & ~1u; goto out; }
L_804D7A8: cyc -= 2; CMP(r0, 0x0u);
L_804D7AA: cyc -= 2; if (fz) goto L_804D7BC;
L_804D7AC: cyc -= 2; r0 = 0x4Cu; NZ(r0);
L_804D7AE: cyc -= 2; r14 = 0x807B7B2u;
L_804D7B0: cyc -= 2; { u32 t = r14 + 3650; r14 = 0x804D7B3u; pc = t & ~1u; goto out; }
L_804D7B2: cyc -= 2; CMP(r0, 0x0u);
L_804D7B4: cyc -= 2; if (!fz) goto L_804D7BC;
L_804D7B6: cyc -= 2; r0 = 0x80EB918u;
L_804D7B8: cyc -= 2; r14 = 0x804A7BCu;
L_804D7BA: cyc -= 2; { u32 t = r14 + 828; r14 = 0x804D7BDu; pc = t & ~1u; goto out; }
L_804D7BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D7BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3277(void)
{
    REGS();
    switch (pc) {
    case 0x804D7C4u: goto L_804D7C4;
    case 0x804D7C6u: goto L_804D7C6;
    case 0x804D7C8u: goto L_804D7C8;
    default: goto bad;
    }
L_804D7C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D7C6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D7C8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D7CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3278(void)
{
    REGS();
    switch (pc) {
    case 0x804D7CCu: goto L_804D7CC;
    case 0x804D7CEu: goto L_804D7CE;
    case 0x804D7D0u: goto L_804D7D0;
    case 0x804D7D2u: goto L_804D7D2;
    case 0x804D7D4u: goto L_804D7D4;
    case 0x804D7D6u: goto L_804D7D6;
    case 0x804D7D8u: goto L_804D7D8;
    case 0x804D7DAu: goto L_804D7DA;
    case 0x804D7DCu: goto L_804D7DC;
    case 0x804D7DEu: goto L_804D7DE;
    case 0x804D7E0u: goto L_804D7E0;
    case 0x804D7E2u: goto L_804D7E2;
    case 0x804D7E4u: goto L_804D7E4;
    case 0x804D7E6u: goto L_804D7E6;
    case 0x804D7E8u: goto L_804D7E8;
    case 0x804D7EAu: goto L_804D7EA;
    case 0x804D7ECu: goto L_804D7EC;
    default: goto bad;
    }
L_804D7CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D7CE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D7D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D7D2: cyc -= 2; r0 = 0x86u; NZ(r0);
L_804D7D4: cyc -= 2; r14 = 0x807B7D8u;
L_804D7D6: cyc -= 2; { u32 t = r14 + 3612; r14 = 0x804D7D9u; pc = t & ~1u; goto out; }
L_804D7D8: cyc -= 2; CMP(r0, 0x0u);
L_804D7DA: cyc -= 2; if (fz) goto L_804D7EC;
L_804D7DC: cyc -= 2; r0 = 0x4Du; NZ(r0);
L_804D7DE: cyc -= 2; r14 = 0x807B7E2u;
L_804D7E0: cyc -= 2; { u32 t = r14 + 3602; r14 = 0x804D7E3u; pc = t & ~1u; goto out; }
L_804D7E2: cyc -= 2; CMP(r0, 0x0u);
L_804D7E4: cyc -= 2; if (!fz) goto L_804D7EC;
L_804D7E6: cyc -= 2; r0 = 0x80EBB34u;
L_804D7E8: cyc -= 2; r14 = 0x804A7ECu;
L_804D7EA: cyc -= 2; { u32 t = r14 + 780; r14 = 0x804D7EDu; pc = t & ~1u; goto out; }
L_804D7EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D7EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3279(void)
{
    REGS();
    switch (pc) {
    case 0x804D7F4u: goto L_804D7F4;
    case 0x804D7F6u: goto L_804D7F6;
    case 0x804D7F8u: goto L_804D7F8;
    default: goto bad;
    }
L_804D7F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D7F6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D7F8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D7FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3280(void)
{
    REGS();
    switch (pc) {
    case 0x804D7FCu: goto L_804D7FC;
    case 0x804D7FEu: goto L_804D7FE;
    case 0x804D800u: goto L_804D800;
    default: goto bad;
    }
L_804D7FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D7FE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D800: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3281(void)
{
    REGS();
    switch (pc) {
    case 0x804D804u: goto L_804D804;
    case 0x804D806u: goto L_804D806;
    case 0x804D808u: goto L_804D808;
    case 0x804D80Au: goto L_804D80A;
    case 0x804D80Cu: goto L_804D80C;
    case 0x804D80Eu: goto L_804D80E;
    case 0x804D810u: goto L_804D810;
    case 0x804D812u: goto L_804D812;
    case 0x804D814u: goto L_804D814;
    case 0x804D816u: goto L_804D816;
    case 0x804D818u: goto L_804D818;
    case 0x804D81Au: goto L_804D81A;
    case 0x804D81Cu: goto L_804D81C;
    case 0x804D81Eu: goto L_804D81E;
    case 0x804D820u: goto L_804D820;
    case 0x804D822u: goto L_804D822;
    case 0x804D824u: goto L_804D824;
    default: goto bad;
    }
L_804D804: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D806: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D808: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D80A: cyc -= 2; r0 = 0x86u; NZ(r0);
L_804D80C: cyc -= 2; r14 = 0x807B810u;
L_804D80E: cyc -= 2; { u32 t = r14 + 3556; r14 = 0x804D811u; pc = t & ~1u; goto out; }
L_804D810: cyc -= 2; CMP(r0, 0x0u);
L_804D812: cyc -= 2; if (fz) goto L_804D824;
L_804D814: cyc -= 2; r0 = 0x53u; NZ(r0);
L_804D816: cyc -= 2; r14 = 0x807B81Au;
L_804D818: cyc -= 2; { u32 t = r14 + 3546; r14 = 0x804D81Bu; pc = t & ~1u; goto out; }
L_804D81A: cyc -= 2; CMP(r0, 0x0u);
L_804D81C: cyc -= 2; if (!fz) goto L_804D824;
L_804D81E: cyc -= 2; r0 = 0x80EBE6Cu;
L_804D820: cyc -= 2; r14 = 0x804A824u;
L_804D822: cyc -= 2; { u32 t = r14 + 724; r14 = 0x804D825u; pc = t & ~1u; goto out; }
L_804D824: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D826u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3282(void)
{
    REGS();
    switch (pc) {
    case 0x804D82Cu: goto L_804D82C;
    case 0x804D82Eu: goto L_804D82E;
    case 0x804D830u: goto L_804D830;
    default: goto bad;
    }
L_804D82C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D82E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D830: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D832u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3283(void)
{
    REGS();
    switch (pc) {
    case 0x804D834u: goto L_804D834;
    case 0x804D836u: goto L_804D836;
    case 0x804D838u: goto L_804D838;
    case 0x804D83Au: goto L_804D83A;
    case 0x804D83Cu: goto L_804D83C;
    case 0x804D83Eu: goto L_804D83E;
    case 0x804D840u: goto L_804D840;
    case 0x804D842u: goto L_804D842;
    case 0x804D844u: goto L_804D844;
    case 0x804D846u: goto L_804D846;
    case 0x804D848u: goto L_804D848;
    case 0x804D84Au: goto L_804D84A;
    case 0x804D84Cu: goto L_804D84C;
    case 0x804D84Eu: goto L_804D84E;
    case 0x804D850u: goto L_804D850;
    case 0x804D852u: goto L_804D852;
    case 0x804D854u: goto L_804D854;
    default: goto bad;
    }
L_804D834: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D836: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D838: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D83A: cyc -= 2; r0 = 0x86u; NZ(r0);
L_804D83C: cyc -= 2; r14 = 0x807B840u;
L_804D83E: cyc -= 2; { u32 t = r14 + 3508; r14 = 0x804D841u; pc = t & ~1u; goto out; }
L_804D840: cyc -= 2; CMP(r0, 0x0u);
L_804D842: cyc -= 2; if (fz) goto L_804D854;
L_804D844: cyc -= 2; r0 = 0x56u; NZ(r0);
L_804D846: cyc -= 2; r14 = 0x807B84Au;
L_804D848: cyc -= 2; { u32 t = r14 + 3498; r14 = 0x804D84Bu; pc = t & ~1u; goto out; }
L_804D84A: cyc -= 2; CMP(r0, 0x0u);
L_804D84C: cyc -= 2; if (!fz) goto L_804D854;
L_804D84E: cyc -= 2; r0 = 0x80EC0ACu;
L_804D850: cyc -= 2; r14 = 0x804A854u;
L_804D852: cyc -= 2; { u32 t = r14 + 676; r14 = 0x804D855u; pc = t & ~1u; goto out; }
L_804D854: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3284(void)
{
    REGS();
    switch (pc) {
    case 0x804D85Cu: goto L_804D85C;
    case 0x804D85Eu: goto L_804D85E;
    case 0x804D860u: goto L_804D860;
    default: goto bad;
    }
L_804D85C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D85E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D860: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D862u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3285(void)
{
    REGS();
    switch (pc) {
    case 0x804D864u: goto L_804D864;
    case 0x804D866u: goto L_804D866;
    case 0x804D868u: goto L_804D868;
    default: goto bad;
    }
L_804D864: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D866: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D868: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D86Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3286(void)
{
    REGS();
    switch (pc) {
    case 0x804D86Cu: goto L_804D86C;
    case 0x804D86Eu: goto L_804D86E;
    case 0x804D870u: goto L_804D870;
    default: goto bad;
    }
L_804D86C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D86E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D870: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D872u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3287(void)
{
    REGS();
    switch (pc) {
    case 0x804D874u: goto L_804D874;
    case 0x804D876u: goto L_804D876;
    case 0x804D878u: goto L_804D878;
    default: goto bad;
    }
L_804D874: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D876: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D878: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D87Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3288(void)
{
    REGS();
    switch (pc) {
    case 0x804D87Cu: goto L_804D87C;
    case 0x804D87Eu: goto L_804D87E;
    case 0x804D880u: goto L_804D880;
    default: goto bad;
    }
L_804D87C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D87E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D880: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D882u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3289(void)
{
    REGS();
    switch (pc) {
    case 0x804D884u: goto L_804D884;
    case 0x804D886u: goto L_804D886;
    case 0x804D888u: goto L_804D888;
    default: goto bad;
    }
L_804D884: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D886: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D888: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D88Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3290(void)
{
    REGS();
    switch (pc) {
    case 0x804D88Cu: goto L_804D88C;
    case 0x804D88Eu: goto L_804D88E;
    case 0x804D890u: goto L_804D890;
    case 0x804D892u: goto L_804D892;
    case 0x804D894u: goto L_804D894;
    case 0x804D896u: goto L_804D896;
    case 0x804D898u: goto L_804D898;
    case 0x804D89Au: goto L_804D89A;
    case 0x804D89Cu: goto L_804D89C;
    case 0x804D89Eu: goto L_804D89E;
    case 0x804D8A0u: goto L_804D8A0;
    default: goto bad;
    }
L_804D88C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D88E: cyc -= 2; r0 = 0x79u; NZ(r0);
L_804D890: cyc -= 2; r14 = 0x807B894u;
L_804D892: cyc -= 2; { u32 t = r14 + 3424; r14 = 0x804D895u; pc = t & ~1u; goto out; }
L_804D894: cyc -= 2; CMP(r0, 0x0u);
L_804D896: cyc -= 2; if (fz) goto L_804D89E;
L_804D898: cyc -= 2; r1 = 0x2034350u;
L_804D89A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D89C: cyc -= 2; w32(r1 + 116, r0);
L_804D89E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D8A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D8A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3291(void)
{
    REGS();
    switch (pc) {
    case 0x804D8A8u: goto L_804D8A8;
    case 0x804D8AAu: goto L_804D8AA;
    case 0x804D8ACu: goto L_804D8AC;
    case 0x804D8AEu: goto L_804D8AE;
    case 0x804D8B0u: goto L_804D8B0;
    case 0x804D8B2u: goto L_804D8B2;
    case 0x804D8B4u: goto L_804D8B4;
    case 0x804D8B6u: goto L_804D8B6;
    case 0x804D8B8u: goto L_804D8B8;
    case 0x804D8BAu: goto L_804D8BA;
    case 0x804D8BCu: goto L_804D8BC;
    case 0x804D8BEu: goto L_804D8BE;
    case 0x804D8C0u: goto L_804D8C0;
    case 0x804D8C2u: goto L_804D8C2;
    case 0x804D8C4u: goto L_804D8C4;
    case 0x804D8C6u: goto L_804D8C6;
    case 0x804D8C8u: goto L_804D8C8;
    case 0x804D8CAu: goto L_804D8CA;
    case 0x804D8CCu: goto L_804D8CC;
    case 0x804D8CEu: goto L_804D8CE;
    case 0x804D8D0u: goto L_804D8D0;
    case 0x804D8D2u: goto L_804D8D2;
    case 0x804D8D4u: goto L_804D8D4;
    default: goto bad;
    }
L_804D8A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D8AA: cyc -= 2; r0 = 0x79u; NZ(r0);
L_804D8AC: cyc -= 2; r14 = 0x807B8B0u;
L_804D8AE: cyc -= 2; { u32 t = r14 + 3396; r14 = 0x804D8B1u; pc = t & ~1u; goto out; }
L_804D8B0: cyc -= 2; CMP(r0, 0x0u);
L_804D8B2: cyc -= 2; if (fz) goto L_804D8D4;
L_804D8B4: cyc -= 2; r0 = 0x90u; NZ(r0);
L_804D8B6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804D8B8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804D8BA: cyc -= 2; r3 = 0x5u; NZ(r3);
L_804D8BC: cyc -= 2; r14 = 0x807A8C0u;
L_804D8BE: cyc -= 2; { u32 t = r14 + 3324; r14 = 0x804D8C1u; pc = t & ~1u; goto out; }
L_804D8C0: cyc -= 2; r0 = 0x80EC618u;
L_804D8C2: cyc -= 2; r14 = 0x804A8C6u;
L_804D8C4: cyc -= 2; { u32 t = r14 + 562; r14 = 0x804D8C7u; pc = t & ~1u; goto out; }
L_804D8C6: cyc -= 2; r0 = 0x2033A90u;
L_804D8C8: cyc -= 2; r2 = 0x864u;
L_804D8CA: cyc -= 2; ADDS(r1, r0, r2);
L_804D8CC: cyc -= 2; SUBS(r2, r2, 0x4u);
L_804D8CE: cyc -= 2; ADDS(r0, r0, r2);
L_804D8D0: cyc -= 2; r0 = ldr32(r0 + 0);
L_804D8D2: cyc -= 2; w32(r1 + 0, r0);
L_804D8D4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D8D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3292(void)
{
    REGS();
    switch (pc) {
    case 0x804D8E4u: goto L_804D8E4;
    case 0x804D8E6u: goto L_804D8E6;
    case 0x804D8E8u: goto L_804D8E8;
    default: goto bad;
    }
L_804D8E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D8E6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D8E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D8EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3293(void)
{
    REGS();
    switch (pc) {
    case 0x804D8ECu: goto L_804D8EC;
    case 0x804D8EEu: goto L_804D8EE;
    case 0x804D8F0u: goto L_804D8F0;
    default: goto bad;
    }
L_804D8EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D8EE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D8F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D8F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3294(void)
{
    REGS();
    switch (pc) {
    case 0x804D8F4u: goto L_804D8F4;
    case 0x804D8F6u: goto L_804D8F6;
    case 0x804D8F8u: goto L_804D8F8;
    case 0x804D8FAu: goto L_804D8FA;
    case 0x804D8FCu: goto L_804D8FC;
    case 0x804D8FEu: goto L_804D8FE;
    case 0x804D900u: goto L_804D900;
    case 0x804D902u: goto L_804D902;
    case 0x804D904u: goto L_804D904;
    case 0x804D906u: goto L_804D906;
    case 0x804D908u: goto L_804D908;
    case 0x804D90Au: goto L_804D90A;
    case 0x804D90Cu: goto L_804D90C;
    default: goto bad;
    }
L_804D8F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D8F6: cyc -= 2; r0 = 0x51u; NZ(r0);
L_804D8F8: cyc -= 2; r14 = 0x807B8FCu;
L_804D8FA: cyc -= 2; { u32 t = r14 + 3416; r14 = 0x804D8FDu; pc = t & ~1u; goto out; }
L_804D8FC: cyc -= 2; CMP(r0, 0x0u);
L_804D8FE: cyc -= 2; if (fz) goto L_804D90A;
L_804D900: cyc -= 2; r0 = 0x2034350u;
L_804D902: cyc -= 2; r1 = 0x80EC830u;
L_804D904: cyc -= 2; w32(r0 + 108, r1);
L_804D906: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804D908: cyc -= 2; w32(r0 + 116, r1);
L_804D90A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D90C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D90Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3295(void)
{
    REGS();
    switch (pc) {
    case 0x804D918u: goto L_804D918;
    case 0x804D91Au: goto L_804D91A;
    case 0x804D91Cu: goto L_804D91C;
    case 0x804D91Eu: goto L_804D91E;
    case 0x804D920u: goto L_804D920;
    case 0x804D922u: goto L_804D922;
    case 0x804D924u: goto L_804D924;
    case 0x804D926u: goto L_804D926;
    case 0x804D928u: goto L_804D928;
    case 0x804D92Au: goto L_804D92A;
    case 0x804D92Cu: goto L_804D92C;
    case 0x804D92Eu: goto L_804D92E;
    case 0x804D930u: goto L_804D930;
    case 0x804D932u: goto L_804D932;
    default: goto bad;
    }
L_804D918: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D91A: cyc -= 2; r0 = 0x51u; NZ(r0);
L_804D91C: cyc -= 2; r14 = 0x807B920u;
L_804D91E: cyc -= 2; { u32 t = r14 + 3380; r14 = 0x804D921u; pc = t & ~1u; goto out; }
L_804D920: cyc -= 2; CMP(r0, 0x0u);
L_804D922: cyc -= 2; if (fz) goto L_804D932;
L_804D924: cyc -= 2; r0 = 0x2033A90u;
L_804D926: cyc -= 2; r2 = 0x864u;
L_804D928: cyc -= 2; ADDS(r1, r0, r2);
L_804D92A: cyc -= 2; SUBS(r2, r2, 0x4u);
L_804D92C: cyc -= 2; ADDS(r0, r0, r2);
L_804D92E: cyc -= 2; r0 = ldr32(r0 + 0);
L_804D930: cyc -= 2; w32(r1 + 0, r0);
L_804D932: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D934u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3296(void)
{
    REGS();
    switch (pc) {
    case 0x804D93Cu: goto L_804D93C;
    case 0x804D93Eu: goto L_804D93E;
    case 0x804D940u: goto L_804D940;
    default: goto bad;
    }
L_804D93C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D93E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D940: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D942u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3297(void)
{
    REGS();
    switch (pc) {
    case 0x804D944u: goto L_804D944;
    case 0x804D946u: goto L_804D946;
    case 0x804D948u: goto L_804D948;
    default: goto bad;
    }
L_804D944: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D946: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D948: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D94Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3298(void)
{
    REGS();
    switch (pc) {
    case 0x804D94Cu: goto L_804D94C;
    case 0x804D94Eu: goto L_804D94E;
    case 0x804D950u: goto L_804D950;
    default: goto bad;
    }
L_804D94C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D94E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D950: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D952u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3299(void)
{
    REGS();
    switch (pc) {
    case 0x804D954u: goto L_804D954;
    case 0x804D956u: goto L_804D956;
    case 0x804D958u: goto L_804D958;
    default: goto bad;
    }
L_804D954: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D956: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D958: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D95Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3300(void)
{
    REGS();
    switch (pc) {
    case 0x804D95Cu: goto L_804D95C;
    case 0x804D95Eu: goto L_804D95E;
    case 0x804D960u: goto L_804D960;
    default: goto bad;
    }
L_804D95C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D95E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D960: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D962u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3301(void)
{
    REGS();
    switch (pc) {
    case 0x804D964u: goto L_804D964;
    case 0x804D966u: goto L_804D966;
    case 0x804D968u: goto L_804D968;
    default: goto bad;
    }
L_804D964: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D966: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D968: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D96Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3302(void)
{
    REGS();
    switch (pc) {
    case 0x804D96Cu: goto L_804D96C;
    case 0x804D96Eu: goto L_804D96E;
    case 0x804D970u: goto L_804D970;
    default: goto bad;
    }
L_804D96C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D96E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D970: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D972u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3303(void)
{
    REGS();
    switch (pc) {
    case 0x804D974u: goto L_804D974;
    case 0x804D976u: goto L_804D976;
    case 0x804D978u: goto L_804D978;
    default: goto bad;
    }
L_804D974: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D976: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D978: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D97Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3304(void)
{
    REGS();
    switch (pc) {
    case 0x804D97Cu: goto L_804D97C;
    case 0x804D97Eu: goto L_804D97E;
    case 0x804D980u: goto L_804D980;
    default: goto bad;
    }
L_804D97C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D97E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D980: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D982u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3305(void)
{
    REGS();
    switch (pc) {
    case 0x804D984u: goto L_804D984;
    case 0x804D986u: goto L_804D986;
    case 0x804D988u: goto L_804D988;
    default: goto bad;
    }
L_804D984: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D986: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D988: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D98Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3306(void)
{
    REGS();
    switch (pc) {
    case 0x804D98Cu: goto L_804D98C;
    case 0x804D98Eu: goto L_804D98E;
    case 0x804D990u: goto L_804D990;
    default: goto bad;
    }
L_804D98C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D98E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D990: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D992u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3307(void)
{
    REGS();
    switch (pc) {
    case 0x804D994u: goto L_804D994;
    case 0x804D996u: goto L_804D996;
    case 0x804D998u: goto L_804D998;
    default: goto bad;
    }
L_804D994: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D996: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D998: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D99Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3308(void)
{
    REGS();
    switch (pc) {
    case 0x804D99Cu: goto L_804D99C;
    case 0x804D99Eu: goto L_804D99E;
    case 0x804D9A0u: goto L_804D9A0;
    default: goto bad;
    }
L_804D99C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D99E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9A0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3309(void)
{
    REGS();
    switch (pc) {
    case 0x804D9A4u: goto L_804D9A4;
    case 0x804D9A6u: goto L_804D9A6;
    case 0x804D9A8u: goto L_804D9A8;
    default: goto bad;
    }
L_804D9A4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D9A6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9A8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3310(void)
{
    REGS();
    switch (pc) {
    case 0x804D9ACu: goto L_804D9AC;
    case 0x804D9AEu: goto L_804D9AE;
    case 0x804D9B0u: goto L_804D9B0;
    default: goto bad;
    }
L_804D9AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D9AE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9B0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3311(void)
{
    REGS();
    switch (pc) {
    case 0x804D9B4u: goto L_804D9B4;
    case 0x804D9B6u: goto L_804D9B6;
    case 0x804D9B8u: goto L_804D9B8;
    default: goto bad;
    }
L_804D9B4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D9B6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9B8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3312(void)
{
    REGS();
    switch (pc) {
    case 0x804D9BCu: goto L_804D9BC;
    case 0x804D9BEu: goto L_804D9BE;
    case 0x804D9C0u: goto L_804D9C0;
    default: goto bad;
    }
L_804D9BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D9BE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9C0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3313(void)
{
    REGS();
    switch (pc) {
    case 0x804D9C4u: goto L_804D9C4;
    case 0x804D9C6u: goto L_804D9C6;
    case 0x804D9C8u: goto L_804D9C8;
    default: goto bad;
    }
L_804D9C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D9C6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9C8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3314(void)
{
    REGS();
    switch (pc) {
    case 0x804D9CCu: goto L_804D9CC;
    case 0x804D9CEu: goto L_804D9CE;
    case 0x804D9D0u: goto L_804D9D0;
    default: goto bad;
    }
L_804D9CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D9CE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3315(void)
{
    REGS();
    switch (pc) {
    case 0x804D9D4u: goto L_804D9D4;
    case 0x804D9D6u: goto L_804D9D6;
    case 0x804D9D8u: goto L_804D9D8;
    default: goto bad;
    }
L_804D9D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D9D6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3316(void)
{
    REGS();
    switch (pc) {
    case 0x804D9DCu: goto L_804D9DC;
    case 0x804D9DEu: goto L_804D9DE;
    case 0x804D9E0u: goto L_804D9E0;
    default: goto bad;
    }
L_804D9DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D9DE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804D9E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804D9E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3317(void)
{
    REGS();
    switch (pc) {
    case 0x804D9E4u: goto L_804D9E4;
    case 0x804D9E6u: goto L_804D9E6;
    case 0x804D9E8u: goto L_804D9E8;
    case 0x804D9EAu: goto L_804D9EA;
    case 0x804D9ECu: goto L_804D9EC;
    case 0x804D9EEu: goto L_804D9EE;
    case 0x804D9F0u: goto L_804D9F0;
    case 0x804D9F2u: goto L_804D9F2;
    case 0x804D9F4u: goto L_804D9F4;
    case 0x804D9F6u: goto L_804D9F6;
    case 0x804D9F8u: goto L_804D9F8;
    case 0x804D9FAu: goto L_804D9FA;
    default: goto bad;
    }
L_804D9E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804D9E6: cyc -= 2; r0 = 0x79u; NZ(r0);
L_804D9E8: cyc -= 2; r14 = 0x807B9ECu;
L_804D9EA: cyc -= 2; { u32 t = r14 + 3080; r14 = 0x804D9EDu; pc = t & ~1u; goto out; }
L_804D9EC: cyc -= 2; CMP(r0, 0x0u);
L_804D9EE: cyc -= 2; if (fz) goto L_804D9F8;
L_804D9F0: cyc -= 2; r1 = 0x2034350u;
L_804D9F2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804D9F4: cyc -= 2; w32(r1 + 116, r0);
L_804D9F6: cyc -= 2; w32(r1 + 108, r0);
L_804D9F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804D9FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804D9FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3318(void)
{
    REGS();
    switch (pc) {
    case 0x804DA00u: goto L_804DA00;
    case 0x804DA02u: goto L_804DA02;
    case 0x804DA04u: goto L_804DA04;
    case 0x804DA06u: goto L_804DA06;
    case 0x804DA08u: goto L_804DA08;
    case 0x804DA0Au: goto L_804DA0A;
    case 0x804DA0Cu: goto L_804DA0C;
    case 0x804DA0Eu: goto L_804DA0E;
    case 0x804DA10u: goto L_804DA10;
    case 0x804DA12u: goto L_804DA12;
    case 0x804DA14u: goto L_804DA14;
    case 0x804DA16u: goto L_804DA16;
    case 0x804DA18u: goto L_804DA18;
    case 0x804DA1Au: goto L_804DA1A;
    case 0x804DA1Cu: goto L_804DA1C;
    case 0x804DA1Eu: goto L_804DA1E;
    case 0x804DA20u: goto L_804DA20;
    case 0x804DA22u: goto L_804DA22;
    case 0x804DA24u: goto L_804DA24;
    case 0x804DA26u: goto L_804DA26;
    case 0x804DA28u: goto L_804DA28;
    case 0x804DA2Au: goto L_804DA2A;
    case 0x804DA2Cu: goto L_804DA2C;
    default: goto bad;
    }
L_804DA00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804DA02: cyc -= 2; r0 = 0x79u; NZ(r0);
L_804DA04: cyc -= 2; r14 = 0x807BA08u;
L_804DA06: cyc -= 2; { u32 t = r14 + 3052; r14 = 0x804DA09u; pc = t & ~1u; goto out; }
L_804DA08: cyc -= 2; CMP(r0, 0x0u);
L_804DA0A: cyc -= 2; if (fz) goto L_804DA2C;
L_804DA0C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804DA0E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_804DA10: cyc -= 2; r2 = 0x5u; NZ(r2);
L_804DA12: cyc -= 2; r3 = 0x1u; NZ(r3);
L_804DA14: cyc -= 2; r14 = 0x807AA18u;
L_804DA16: cyc -= 2; { u32 t = r14 + 2980; r14 = 0x804DA19u; pc = t & ~1u; goto out; }
L_804DA18: cyc -= 2; r0 = 0x80ED960u;
L_804DA1A: cyc -= 2; r14 = 0x804AA1Eu;
L_804DA1C: cyc -= 2; { u32 t = r14 + 218; r14 = 0x804DA1Fu; pc = t & ~1u; goto out; }
L_804DA1E: cyc -= 2; r0 = 0x2033A90u;
L_804DA20: cyc -= 2; r2 = 0x864u;
L_804DA22: cyc -= 2; ADDS(r1, r0, r2);
L_804DA24: cyc -= 2; SUBS(r2, r2, 0x4u);
L_804DA26: cyc -= 2; ADDS(r0, r0, r2);
L_804DA28: cyc -= 2; r0 = ldr32(r0 + 0);
L_804DA2A: cyc -= 2; w32(r1 + 0, r0);
L_804DA2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804DA2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3319(void)
{
    REGS();
    switch (pc) {
    case 0x804DA3Cu: goto L_804DA3C;
    case 0x804DA3Eu: goto L_804DA3E;
    case 0x804DA40u: goto L_804DA40;
    default: goto bad;
    }
L_804DA3C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DA3E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DA40: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DA42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3320(void)
{
    REGS();
    switch (pc) {
    case 0x804DA44u: goto L_804DA44;
    case 0x804DA46u: goto L_804DA46;
    case 0x804DA48u: goto L_804DA48;
    case 0x804DA4Au: goto L_804DA4A;
    case 0x804DA4Cu: goto L_804DA4C;
    case 0x804DA4Eu: goto L_804DA4E;
    case 0x804DA50u: goto L_804DA50;
    case 0x804DA52u: goto L_804DA52;
    case 0x804DA54u: goto L_804DA54;
    case 0x804DA56u: goto L_804DA56;
    case 0x804DA58u: goto L_804DA58;
    default: goto bad;
    }
L_804DA44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804DA46: cyc -= 2; r0 = 0x79u; NZ(r0);
L_804DA48: cyc -= 2; r14 = 0x807BA4Cu;
L_804DA4A: cyc -= 2; { u32 t = r14 + 2984; r14 = 0x804DA4Du; pc = t & ~1u; goto out; }
L_804DA4C: cyc -= 2; CMP(r0, 0x0u);
L_804DA4E: cyc -= 2; if (fz) goto L_804DA56;
L_804DA50: cyc -= 2; r1 = 0x2034350u;
L_804DA52: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804DA54: cyc -= 2; w32(r1 + 116, r0);
L_804DA56: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DA58: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804DA5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3321(void)
{
    REGS();
    switch (pc) {
    case 0x804DA60u: goto L_804DA60;
    case 0x804DA62u: goto L_804DA62;
    case 0x804DA64u: goto L_804DA64;
    case 0x804DA66u: goto L_804DA66;
    case 0x804DA68u: goto L_804DA68;
    case 0x804DA6Au: goto L_804DA6A;
    case 0x804DA6Cu: goto L_804DA6C;
    case 0x804DA6Eu: goto L_804DA6E;
    case 0x804DA70u: goto L_804DA70;
    case 0x804DA72u: goto L_804DA72;
    case 0x804DA74u: goto L_804DA74;
    case 0x804DA76u: goto L_804DA76;
    case 0x804DA78u: goto L_804DA78;
    case 0x804DA7Au: goto L_804DA7A;
    case 0x804DA7Cu: goto L_804DA7C;
    case 0x804DA7Eu: goto L_804DA7E;
    case 0x804DA80u: goto L_804DA80;
    case 0x804DA82u: goto L_804DA82;
    case 0x804DA84u: goto L_804DA84;
    case 0x804DA86u: goto L_804DA86;
    case 0x804DA88u: goto L_804DA88;
    case 0x804DA8Au: goto L_804DA8A;
    case 0x804DA8Cu: goto L_804DA8C;
    default: goto bad;
    }
L_804DA60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804DA62: cyc -= 2; r0 = 0x79u; NZ(r0);
L_804DA64: cyc -= 2; r14 = 0x807BA68u;
L_804DA66: cyc -= 2; { u32 t = r14 + 2956; r14 = 0x804DA69u; pc = t & ~1u; goto out; }
L_804DA68: cyc -= 2; CMP(r0, 0x0u);
L_804DA6A: cyc -= 2; if (fz) goto L_804DA8C;
L_804DA6C: cyc -= 2; r0 = 0x392u;
L_804DA6E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_804DA70: cyc -= 2; r2 = 0x2u; NZ(r2);
L_804DA72: cyc -= 2; r3 = 0x5u; NZ(r3);
L_804DA74: cyc -= 2; r14 = 0x807AA78u;
L_804DA76: cyc -= 2; { u32 t = r14 + 2884; r14 = 0x804DA79u; pc = t & ~1u; goto out; }
L_804DA78: cyc -= 2; r0 = 0x80EDC28u;
L_804DA7A: cyc -= 2; r14 = 0x804AA7Eu;
L_804DA7C: cyc -= 2; { u32 t = r14 + 122; r14 = 0x804DA7Fu; pc = t & ~1u; goto out; }
L_804DA7E: cyc -= 2; r0 = 0x2033A90u;
L_804DA80: cyc -= 2; r2 = 0x864u;
L_804DA82: cyc -= 2; ADDS(r1, r0, r2);
L_804DA84: cyc -= 2; SUBS(r2, r2, 0x4u);
L_804DA86: cyc -= 2; ADDS(r0, r0, r2);
L_804DA88: cyc -= 2; r0 = ldr32(r0 + 0);
L_804DA8A: cyc -= 2; w32(r1 + 0, r0);
L_804DA8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804DA8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3322(void)
{
    REGS();
    switch (pc) {
    case 0x804DAA0u: goto L_804DAA0;
    case 0x804DAA2u: goto L_804DAA2;
    case 0x804DAA4u: goto L_804DAA4;
    default: goto bad;
    }
L_804DAA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DAA2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DAA4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DAA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3323(void)
{
    REGS();
    switch (pc) {
    case 0x804DAA8u: goto L_804DAA8;
    case 0x804DAAAu: goto L_804DAAA;
    case 0x804DAACu: goto L_804DAAC;
    case 0x804DAAEu: goto L_804DAAE;
    case 0x804DAB0u: goto L_804DAB0;
    case 0x804DAB2u: goto L_804DAB2;
    case 0x804DAB4u: goto L_804DAB4;
    case 0x804DAB6u: goto L_804DAB6;
    case 0x804DAB8u: goto L_804DAB8;
    case 0x804DABAu: goto L_804DABA;
    case 0x804DABCu: goto L_804DABC;
    case 0x804DABEu: goto L_804DABE;
    default: goto bad;
    }
L_804DAA8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DAAA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DAAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804DAAE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DAB0: cyc -= 2; r14 = 0x807BAB4u;
L_804DAB2: cyc -= 2; { u32 t = r14 + 2880; r14 = 0x804DAB5u; pc = t & ~1u; goto out; }
L_804DAB4: cyc -= 2; CMP(r0, 0x0u);
L_804DAB6: cyc -= 2; if (fz) goto L_804DABE;
L_804DAB8: cyc -= 2; r0 = 0x80EDD68u;
L_804DABA: cyc -= 2; r14 = 0x804AABEu;
L_804DABC: cyc -= 2; { u32 t = r14 + 58; r14 = 0x804DABFu; pc = t & ~1u; goto out; }
L_804DABE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804DAC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3324(void)
{
    REGS();
    switch (pc) {
    case 0x804DAC4u: goto L_804DAC4;
    case 0x804DAC6u: goto L_804DAC6;
    case 0x804DAC8u: goto L_804DAC8;
    default: goto bad;
    }
L_804DAC4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DAC6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DAC8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DACAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3325(void)
{
    REGS();
    switch (pc) {
    case 0x804DACCu: goto L_804DACC;
    case 0x804DACEu: goto L_804DACE;
    case 0x804DAD0u: goto L_804DAD0;
    case 0x804DAD2u: goto L_804DAD2;
    case 0x804DAD4u: goto L_804DAD4;
    case 0x804DAD6u: goto L_804DAD6;
    case 0x804DAD8u: goto L_804DAD8;
    case 0x804DADAu: goto L_804DADA;
    case 0x804DADCu: goto L_804DADC;
    case 0x804DADEu: goto L_804DADE;
    case 0x804DAE0u: goto L_804DAE0;
    case 0x804DAE2u: goto L_804DAE2;
    case 0x804DAE4u: goto L_804DAE4;
    case 0x804DAE6u: goto L_804DAE6;
    case 0x804DAE8u: goto L_804DAE8;
    case 0x804DAEAu: goto L_804DAEA;
    case 0x804DAECu: goto L_804DAEC;
    case 0x804DAEEu: goto L_804DAEE;
    case 0x804DAF0u: goto L_804DAF0;
    case 0x804DAF2u: goto L_804DAF2;
    case 0x804DAF4u: goto L_804DAF4;
    case 0x804DAF6u: goto L_804DAF6;
    case 0x804DAF8u: goto L_804DAF8;
    case 0x804DAFAu: goto L_804DAFA;
    case 0x804DAFCu: goto L_804DAFC;
    case 0x804DAFEu: goto L_804DAFE;
    case 0x804DB00u: goto L_804DB00;
    case 0x804DB02u: goto L_804DB02;
    case 0x804DB04u: goto L_804DB04;
    case 0x804DB06u: goto L_804DB06;
    case 0x804DB08u: goto L_804DB08;
    case 0x804DB0Au: goto L_804DB0A;
    case 0x804DB0Cu: goto L_804DB0C;
    case 0x804DB0Eu: goto L_804DB0E;
    case 0x804DB10u: goto L_804DB10;
    case 0x804DB12u: goto L_804DB12;
    case 0x804DB14u: goto L_804DB14;
    case 0x804DB16u: goto L_804DB16;
    case 0x804DB18u: goto L_804DB18;
    case 0x804DB1Au: goto L_804DB1A;
    default: goto bad;
    }
L_804DACC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804DACE: cyc -= 2; r14 = 0x8052AD2u;
L_804DAD0: cyc -= 2; { u32 t = r14 + 398; r14 = 0x804DAD3u; pc = t & ~1u; goto out; }
L_804DAD2: cyc -= 2; r0 = 0xBu; NZ(r0);
L_804DAD4: cyc -= 2; r14 = 0x801DAD8u;
L_804DAD6: cyc -= 2; { u32 t = r14 + 3412; r14 = 0x804DAD9u; pc = t & ~1u; goto out; }
L_804DAD8: cyc -= 2; CMP(r0, 0x0u);
L_804DADA: cyc -= 2; if (fz) goto L_804DAFE;
L_804DADC: cyc -= 2; r0 = 0x19u; NZ(r0);
L_804DADE: cyc -= 2; r14 = 0x807BAE2u;
L_804DAE0: cyc -= 2; { u32 t = r14 + 2930; r14 = 0x804DAE3u; pc = t & ~1u; goto out; }
L_804DAE2: cyc -= 2; CMP(r0, 0x0u);
L_804DAE4: cyc -= 2; if (!fz) goto L_804DAEE;
L_804DAE6: cyc -= 2; r0 = 0x19u; NZ(r0);
L_804DAE8: cyc -= 2; r14 = 0x807BAECu;
L_804DAEA: cyc -= 2; { u32 t = r14 + 3132; r14 = 0x804DAEDu; pc = t & ~1u; goto out; }
L_804DAEC: cyc -= 2; goto L_804DAFE;
L_804DAEE: cyc -= 2; r0 = 0x18u; NZ(r0);
L_804DAF0: cyc -= 2; r14 = 0x807BAF4u;
L_804DAF2: cyc -= 2; { u32 t = r14 + 2912; r14 = 0x804DAF5u; pc = t & ~1u; goto out; }
L_804DAF4: cyc -= 2; CMP(r0, 0x0u);
L_804DAF6: cyc -= 2; if (!fz) goto L_804DAFE;
L_804DAF8: cyc -= 2; r0 = 0x18u; NZ(r0);
L_804DAFA: cyc -= 2; r14 = 0x807BAFEu;
L_804DAFC: cyc -= 2; { u32 t = r14 + 3114; r14 = 0x804DAFFu; pc = t & ~1u; goto out; }
L_804DAFE: cyc -= 2; r5 = 0x80D397Cu;
L_804DB00: cyc -= 2; r4 = 0x2002A40u;
L_804DB02: cyc -= 2; r0 = rd8(r4 + 8);
L_804DB04: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804DB06: cyc -= 2; ADDS(r0, r0, r5);
L_804DB08: cyc -= 2; r0 = ldr32(r0 + 0);
L_804DB0A: cyc -= 2; r14 = 0x804AB0Eu;
L_804DB0C: cyc -= 2; { u32 t = r14 + 446; r14 = 0x804DB0Fu; pc = t & ~1u; goto out; }
L_804DB0E: cyc -= 2; r0 = rd8(r4 + 8);
L_804DB10: cyc -= 2; CMP(r0, 0x1u);
L_804DB12: cyc -= 2; if (fz) { pc = 0x804DB28u; goto out; }
L_804DB14: cyc -= 2; r1 = 0x2017654u;
L_804DB16: cyc -= 2; r0 = ldr32(r5 + 0);
L_804DB18: cyc -= 2; w32(r1 + 0, r0);
L_804DB1A: cyc -= 2; { pc = 0x804DB98u; goto out; }
    pc = 0x804DB1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3326(void)
{
    REGS();
    switch (pc) {
    case 0x804DB28u: goto L_804DB28;
    case 0x804DB2Au: goto L_804DB2A;
    case 0x804DB2Cu: goto L_804DB2C;
    case 0x804DB2Eu: goto L_804DB2E;
    case 0x804DB30u: goto L_804DB30;
    case 0x804DB32u: goto L_804DB32;
    case 0x804DB34u: goto L_804DB34;
    case 0x804DB36u: goto L_804DB36;
    case 0x804DB38u: goto L_804DB38;
    case 0x804DB3Au: goto L_804DB3A;
    case 0x804DB3Cu: goto L_804DB3C;
    case 0x804DB3Eu: goto L_804DB3E;
    case 0x804DB40u: goto L_804DB40;
    case 0x804DB42u: goto L_804DB42;
    case 0x804DB44u: goto L_804DB44;
    case 0x804DB46u: goto L_804DB46;
    case 0x804DB48u: goto L_804DB48;
    case 0x804DB4Au: goto L_804DB4A;
    case 0x804DB4Cu: goto L_804DB4C;
    case 0x804DB4Eu: goto L_804DB4E;
    case 0x804DB50u: goto L_804DB50;
    case 0x804DB52u: goto L_804DB52;
    case 0x804DB54u: goto L_804DB54;
    case 0x804DB56u: goto L_804DB56;
    case 0x804DB58u: goto L_804DB58;
    case 0x804DB5Au: goto L_804DB5A;
    case 0x804DB5Cu: goto L_804DB5C;
    case 0x804DB5Eu: goto L_804DB5E;
    case 0x804DB60u: goto L_804DB60;
    case 0x804DB62u: goto L_804DB62;
    case 0x804DB64u: goto L_804DB64;
    case 0x804DB66u: goto L_804DB66;
    case 0x804DB68u: goto L_804DB68;
    case 0x804DB6Au: goto L_804DB6A;
    case 0x804DB6Cu: goto L_804DB6C;
    case 0x804DB6Eu: goto L_804DB6E;
    case 0x804DB70u: goto L_804DB70;
    case 0x804DB72u: goto L_804DB72;
    case 0x804DB74u: goto L_804DB74;
    case 0x804DB76u: goto L_804DB76;
    case 0x804DB78u: goto L_804DB78;
    case 0x804DB7Au: goto L_804DB7A;
    case 0x804DB7Cu: goto L_804DB7C;
    default: goto bad;
    }
L_804DB28: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_804DB2A: cyc -= 2; r14 = 0x807BB2Eu;
L_804DB2C: cyc -= 2; { u32 t = r14 + 3066; r14 = 0x804DB2Fu; pc = t & ~1u; goto out; }
L_804DB2E: cyc -= 2; r4 = 0x2033A90u;
L_804DB30: cyc -= 2; r0 = 0x85Cu;
L_804DB32: cyc -= 2; ADDS(r4, r4, r0);
L_804DB34: cyc -= 2; r0 = ldr32(r4 + 0);
L_804DB36: cyc -= 2; r5 = ldr16(r0 + 4);
L_804DB38: cyc -= 2; r6 = ldr16(r0 + 6);
L_804DB3A: cyc -= 2; r1 = 0x3000BF0u;
L_804DB3C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804DB3E: cyc -= 2; r0 = 0x15u; NZ(r0);
L_804DB40: cyc -= 2; w8(r1 + 4, r0);
L_804DB42: cyc -= 2; w8(r1 + 5, r2);
L_804DB44: cyc -= 2; r14 = 0x8051B48u;
L_804DB46: cyc -= 2; { u32 t = r14 + 3404; r14 = 0x804DB49u; pc = t & ~1u; goto out; }
L_804DB48: cyc -= 2; r0 = ldr32(r4 + 0);
L_804DB4A: cyc -= 2; r1 = 0x98u; NZ(r1);
L_804DB4C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804DB4E: cyc -= 2; ADDS(r5, r5, r1);
L_804DB50: cyc -= 2; w16(r0 + 4, r5);
L_804DB52: cyc -= 2; r0 = ldr32(r4 + 0);
L_804DB54: cyc -= 2; w16(r0 + 6, r6);
L_804DB56: cyc -= 2; r1 = 0x30010A0u;
L_804DB58: cyc -= 2; r0 = ldr32(r4 + 0);
L_804DB5A: cyc -= 2; r0 = ldr16(r0 + 0);
L_804DB5C: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_804DB5E: cyc -= 2; w16(r1 + 16, r0);
L_804DB60: cyc -= 2; r14 = 0x8051B64u;
L_804DB62: cyc -= 2; { u32 t = r14 + 3796; r14 = 0x804DB65u; pc = t & ~1u; goto out; }
L_804DB64: cyc -= 2; r14 = 0x804AB68u;
L_804DB66: cyc -= 2; { u32 t = r14 + 324; r14 = 0x804DB69u; pc = t & ~1u; goto out; }
L_804DB68: cyc -= 2; r0 = 0xCAu; NZ(r0);
L_804DB6A: cyc -= 2; r14 = 0x807BB6Eu;
L_804DB6C: cyc -= 2; { u32 t = r14 + 2694; r14 = 0x804DB6Fu; pc = t & ~1u; goto out; }
L_804DB6E: cyc -= 2; CMP(r0, 0x0u);
L_804DB70: cyc -= 2; if (!fz) { pc = 0x804DB90u; goto out; }
L_804DB72: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804DB74: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804DB76: cyc -= 2; r0 = 0x7u; NZ(r0);
L_804DB78: cyc -= 2; r14 = 0x804FB7Cu;
L_804DB7A: cyc -= 2; { u32 t = r14 + 276; r14 = 0x804DB7Du; pc = t & ~1u; goto out; }
L_804DB7C: cyc -= 2; { pc = 0x804DB98u; goto out; }
    pc = 0x804DB7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3327(void)
{
    REGS();
    switch (pc) {
    case 0x804DB90u: goto L_804DB90;
    case 0x804DB92u: goto L_804DB92;
    case 0x804DB94u: goto L_804DB94;
    case 0x804DB96u: goto L_804DB96;
    case 0x804DB98u: goto L_804DB98;
    case 0x804DB9Au: goto L_804DB9A;
    case 0x804DB9Cu: goto L_804DB9C;
    case 0x804DB9Eu: goto L_804DB9E;
    case 0x804DBA0u: goto L_804DBA0;
    case 0x804DBA2u: goto L_804DBA2;
    case 0x804DBA4u: goto L_804DBA4;
    case 0x804DBA6u: goto L_804DBA6;
    case 0x804DBA8u: goto L_804DBA8;
    case 0x804DBAAu: goto L_804DBAA;
    case 0x804DBACu: goto L_804DBAC;
    case 0x804DBAEu: goto L_804DBAE;
    case 0x804DBB0u: goto L_804DBB0;
    case 0x804DBB2u: goto L_804DBB2;
    case 0x804DBB4u: goto L_804DBB4;
    default: goto bad;
    }
L_804DB90: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804DB92: cyc -= 2; r1 = 0x10u; NZ(r1);
L_804DB94: cyc -= 2; r14 = 0x804FB98u;
L_804DB96: cyc -= 2; { u32 t = r14 + 248; r14 = 0x804DB99u; pc = t & ~1u; goto out; }
L_804DB98: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DB9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804DB9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804DB9E: cyc -= 2; r14 = 0x8053BA2u;
L_804DBA0: cyc -= 2; { u32 t = r14 + 1382; r14 = 0x804DBA3u; pc = t & ~1u; goto out; }
L_804DBA2: cyc -= 2; r14 = 0x8058BA6u;
L_804DBA4: cyc -= 2; { u32 t = r14 + 3086; r14 = 0x804DBA7u; pc = t & ~1u; goto out; }
L_804DBA6: cyc -= 2; r0 = 0x2002A40u;
L_804DBA8: cyc -= 2; r0 = rd8(r0 + 8);
L_804DBAA: cyc -= 2; CMP(r0, 0x1u);
L_804DBAC: cyc -= 2; if (!fz) { pc = 0x804DBBCu; goto out; }
L_804DBAE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804DBB0: cyc -= 2; r14 = 0x801CBB4u;
L_804DBB2: cyc -= 2; { u32 t = r14 + 1156; r14 = 0x804DBB5u; pc = t & ~1u; goto out; }
L_804DBB4: cyc -= 2; { pc = 0x804DDCEu; goto out; }
    pc = 0x804DBB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3328(void)
{
    REGS();
    switch (pc) {
    case 0x804DBBCu: goto L_804DBBC;
    case 0x804DBBEu: goto L_804DBBE;
    case 0x804DBC0u: goto L_804DBC0;
    case 0x804DBC2u: goto L_804DBC2;
    case 0x804DBC4u: goto L_804DBC4;
    case 0x804DBC6u: goto L_804DBC6;
    case 0x804DBC8u: goto L_804DBC8;
    case 0x804DBCAu: goto L_804DBCA;
    case 0x804DBCCu: goto L_804DBCC;
    case 0x804DBCEu: goto L_804DBCE;
    case 0x804DBD0u: goto L_804DBD0;
    case 0x804DBD2u: goto L_804DBD2;
    case 0x804DBD4u: goto L_804DBD4;
    case 0x804DBD6u: goto L_804DBD6;
    case 0x804DBD8u: goto L_804DBD8;
    case 0x804DBDAu: goto L_804DBDA;
    case 0x804DBDCu: goto L_804DBDC;
    case 0x804DBDEu: goto L_804DBDE;
    case 0x804DBE0u: goto L_804DBE0;
    case 0x804DBE2u: goto L_804DBE2;
    case 0x804DBE4u: goto L_804DBE4;
    case 0x804DBE6u: goto L_804DBE6;
    case 0x804DBE8u: goto L_804DBE8;
    case 0x804DBEAu: goto L_804DBEA;
    case 0x804DBECu: goto L_804DBEC;
    case 0x804DBEEu: goto L_804DBEE;
    case 0x804DBF0u: goto L_804DBF0;
    case 0x804DBF2u: goto L_804DBF2;
    case 0x804DBF4u: goto L_804DBF4;
    case 0x804DBF6u: goto L_804DBF6;
    case 0x804DBF8u: goto L_804DBF8;
    case 0x804DBFAu: goto L_804DBFA;
    case 0x804DBFCu: goto L_804DBFC;
    case 0x804DBFEu: goto L_804DBFE;
    case 0x804DC00u: goto L_804DC00;
    case 0x804DC02u: goto L_804DC02;
    case 0x804DC04u: goto L_804DC04;
    case 0x804DC06u: goto L_804DC06;
    case 0x804DC08u: goto L_804DC08;
    case 0x804DC0Au: goto L_804DC0A;
    case 0x804DC0Cu: goto L_804DC0C;
    case 0x804DC0Eu: goto L_804DC0E;
    case 0x804DC10u: goto L_804DC10;
    case 0x804DC12u: goto L_804DC12;
    case 0x804DC14u: goto L_804DC14;
    case 0x804DC16u: goto L_804DC16;
    case 0x804DC18u: goto L_804DC18;
    case 0x804DC1Au: goto L_804DC1A;
    case 0x804DC1Cu: goto L_804DC1C;
    case 0x804DC1Eu: goto L_804DC1E;
    case 0x804DC20u: goto L_804DC20;
    case 0x804DC22u: goto L_804DC22;
    case 0x804DC24u: goto L_804DC24;
    case 0x804DC26u: goto L_804DC26;
    case 0x804DC28u: goto L_804DC28;
    case 0x804DC2Au: goto L_804DC2A;
    case 0x804DC2Cu: goto L_804DC2C;
    case 0x804DC2Eu: goto L_804DC2E;
    case 0x804DC30u: goto L_804DC30;
    case 0x804DC32u: goto L_804DC32;
    case 0x804DC34u: goto L_804DC34;
    default: goto bad;
    }
L_804DBBC: cyc -= 2; r0 = 0xDB4u;
L_804DBBE: cyc -= 2; r14 = 0x8018BC2u;
L_804DBC0: cyc -= 2; { u32 t = r14 + 202; r14 = 0x804DBC3u; pc = t & ~1u; goto out; }
L_804DBC2: cyc -= 2; r4 = 0x80u; NZ(r4);
L_804DBC4: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_804DBC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804DBC8: cyc -= 2; r1 = 0x84u; NZ(r1);
L_804DBCA: cyc -= 2; r14 = 0x807BBCEu;
L_804DBCC: cyc -= 2; { u32 t = r14 + 2406; r14 = 0x804DBCFu; pc = t & ~1u; goto out; }
L_804DBCE: cyc -= 2; CMP(r0, 0x0u);
L_804DBD0: cyc -= 2; if (!fz) goto L_804DBD8;
L_804DBD2: cyc -= 2; r0 = 0x80EE1B8u;
L_804DBD4: cyc -= 2; r14 = 0x8049BD8u;
L_804DBD6: cyc -= 2; { u32 t = r14 + 3872; r14 = 0x804DBD9u; pc = t & ~1u; goto out; }
L_804DBD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804DBDA: cyc -= 2; r1 = 0x85u; NZ(r1);
L_804DBDC: cyc -= 2; r14 = 0x807BBE0u;
L_804DBDE: cyc -= 2; { u32 t = r14 + 2388; r14 = 0x804DBE1u; pc = t & ~1u; goto out; }
L_804DBE0: cyc -= 2; CMP(r0, 0x0u);
L_804DBE2: cyc -= 2; if (!fz) goto L_804DBEA;
L_804DBE4: cyc -= 2; r0 = 0x80EE1D8u;
L_804DBE6: cyc -= 2; r14 = 0x8049BEAu;
L_804DBE8: cyc -= 2; { u32 t = r14 + 3854; r14 = 0x804DBEBu; pc = t & ~1u; goto out; }
L_804DBEA: cyc -= 2; r0 = 0x67u; NZ(r0);
L_804DBEC: cyc -= 2; r14 = 0x807BBF0u;
L_804DBEE: cyc -= 2; { u32 t = r14 + 2232; r14 = 0x804DBF1u; pc = t & ~1u; goto out; }
L_804DBF0: cyc -= 2; CMP(r0, 0x0u);
L_804DBF2: cyc -= 2; if (!fz) goto L_804DC04;
L_804DBF4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804DBF6: cyc -= 2; r14 = 0x807BBFAu;
L_804DBF8: cyc -= 2; { u32 t = r14 + 2650; r14 = 0x804DBFBu; pc = t & ~1u; goto out; }
L_804DBFA: cyc -= 2; CMP(r0, 0x0u);
L_804DBFC: cyc -= 2; if (fz) goto L_804DC04;
L_804DBFE: cyc -= 2; r0 = 0x80EDED8u;
L_804DC00: cyc -= 2; r14 = 0x8049C04u;
L_804DC02: cyc -= 2; { u32 t = r14 + 3828; r14 = 0x804DC05u; pc = t & ~1u; goto out; }
L_804DC04: cyc -= 2; r0 = 0x28u; NZ(r0);
L_804DC06: cyc -= 2; r14 = 0x801DC0Au;
L_804DC08: cyc -= 2; { u32 t = r14 + 3106; r14 = 0x804DC0Bu; pc = t & ~1u; goto out; }
L_804DC0A: cyc -= 2; CMP(r0, 0x0u);
L_804DC0C: cyc -= 2; if (!fz) goto L_804DC14;
L_804DC0E: cyc -= 2; r0 = 0x80EDF48u;
L_804DC10: cyc -= 2; r14 = 0x8049C14u;
L_804DC12: cyc -= 2; { u32 t = r14 + 3812; r14 = 0x804DC15u; pc = t & ~1u; goto out; }
L_804DC14: cyc -= 2; r0 = 0x33u; NZ(r0);
L_804DC16: cyc -= 2; r14 = 0x801DC1Au;
L_804DC18: cyc -= 2; { u32 t = r14 + 3090; r14 = 0x804DC1Bu; pc = t & ~1u; goto out; }
L_804DC1A: cyc -= 2; CMP(r0, 0x0u);
L_804DC1C: cyc -= 2; if (fz) goto L_804DC24;
L_804DC1E: cyc -= 2; r0 = 0x80EDF68u;
L_804DC20: cyc -= 2; r14 = 0x8049C24u;
L_804DC22: cyc -= 2; { u32 t = r14 + 3796; r14 = 0x804DC25u; pc = t & ~1u; goto out; }
L_804DC24: cyc -= 2; r0 = 0x12u; NZ(r0);
L_804DC26: cyc -= 2; r14 = 0x807BC2Au;
L_804DC28: cyc -= 2; { u32 t = r14 + 2602; r14 = 0x804DC2Bu; pc = t & ~1u; goto out; }
L_804DC2A: cyc -= 2; CMP(r0, 0x0u);
L_804DC2C: cyc -= 2; if (fz) { pc = 0x804DC54u; goto out; }
L_804DC2E: cyc -= 2; r0 = 0x80EDF88u;
L_804DC30: cyc -= 2; r14 = 0x8049C34u;
L_804DC32: cyc -= 2; { u32 t = r14 + 3780; r14 = 0x804DC35u; pc = t & ~1u; goto out; }
L_804DC34: cyc -= 2; { pc = 0x804DC5Au; goto out; }
    pc = 0x804DC36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3329(void)
{
    REGS();
    switch (pc) {
    case 0x804DC54u: goto L_804DC54;
    case 0x804DC56u: goto L_804DC56;
    case 0x804DC58u: goto L_804DC58;
    case 0x804DC5Au: goto L_804DC5A;
    case 0x804DC5Cu: goto L_804DC5C;
    case 0x804DC5Eu: goto L_804DC5E;
    case 0x804DC60u: goto L_804DC60;
    case 0x804DC62u: goto L_804DC62;
    case 0x804DC64u: goto L_804DC64;
    case 0x804DC66u: goto L_804DC66;
    case 0x804DC68u: goto L_804DC68;
    case 0x804DC6Au: goto L_804DC6A;
    case 0x804DC6Cu: goto L_804DC6C;
    case 0x804DC6Eu: goto L_804DC6E;
    case 0x804DC70u: goto L_804DC70;
    case 0x804DC72u: goto L_804DC72;
    case 0x804DC74u: goto L_804DC74;
    case 0x804DC76u: goto L_804DC76;
    case 0x804DC78u: goto L_804DC78;
    case 0x804DC7Au: goto L_804DC7A;
    case 0x804DC7Cu: goto L_804DC7C;
    case 0x804DC7Eu: goto L_804DC7E;
    case 0x804DC80u: goto L_804DC80;
    case 0x804DC82u: goto L_804DC82;
    case 0x804DC84u: goto L_804DC84;
    case 0x804DC86u: goto L_804DC86;
    case 0x804DC88u: goto L_804DC88;
    case 0x804DC8Au: goto L_804DC8A;
    case 0x804DC8Cu: goto L_804DC8C;
    case 0x804DC8Eu: goto L_804DC8E;
    case 0x804DC90u: goto L_804DC90;
    case 0x804DC92u: goto L_804DC92;
    case 0x804DC94u: goto L_804DC94;
    case 0x804DC96u: goto L_804DC96;
    case 0x804DC98u: goto L_804DC98;
    case 0x804DC9Au: goto L_804DC9A;
    case 0x804DC9Cu: goto L_804DC9C;
    case 0x804DC9Eu: goto L_804DC9E;
    case 0x804DCA0u: goto L_804DCA0;
    case 0x804DCA2u: goto L_804DCA2;
    case 0x804DCA4u: goto L_804DCA4;
    case 0x804DCA6u: goto L_804DCA6;
    case 0x804DCA8u: goto L_804DCA8;
    case 0x804DCAAu: goto L_804DCAA;
    case 0x804DCACu: goto L_804DCAC;
    case 0x804DCAEu: goto L_804DCAE;
    default: goto bad;
    }
L_804DC54: cyc -= 2; r0 = 0x80EE308u;
L_804DC56: cyc -= 2; r14 = 0x8049C5Au;
L_804DC58: cyc -= 2; { u32 t = r14 + 3742; r14 = 0x804DC5Bu; pc = t & ~1u; goto out; }
L_804DC5A: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_804DC5C: cyc -= 2; r14 = 0x801DC60u;
L_804DC5E: cyc -= 2; { u32 t = r14 + 3020; r14 = 0x804DC61u; pc = t & ~1u; goto out; }
L_804DC60: cyc -= 2; CMP(r0, 0x0u);
L_804DC62: cyc -= 2; if (fz) { pc = 0x804DCE6u; goto out; }
L_804DC64: cyc -= 2; r0 = 0x2002A40u;
L_804DC66: cyc -= 2; r0 = rd8(r0 + 8);
L_804DC68: cyc -= 2; CMP(r0, 0x3u);
L_804DC6A: cyc -= 2; if (!fc || fz) { pc = 0x804DCE6u; goto out; }
L_804DC6C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_804DC6E: cyc -= 2; r14 = 0x807BC72u;
L_804DC70: cyc -= 2; { u32 t = r14 + 2530; r14 = 0x804DC73u; pc = t & ~1u; goto out; }
L_804DC72: cyc -= 2; CMP(r0, 0x0u);
L_804DC74: cyc -= 2; if (!fz) { pc = 0x804DCE0u; goto out; }
L_804DC76: cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_804DC78: cyc -= 2; r14 = 0x807BC7Cu;
L_804DC7A: cyc -= 2; { u32 t = r14 + 2520; r14 = 0x804DC7Du; pc = t & ~1u; goto out; }
L_804DC7C: cyc -= 2; CMP(r0, 0x0u);
L_804DC7E: cyc -= 2; if (!fz) { pc = 0x804DCE0u; goto out; }
L_804DC80: cyc -= 2; r0 = 0x30u; NZ(r0);
L_804DC82: cyc -= 2; r14 = 0x807BC86u;
L_804DC84: cyc -= 2; { u32 t = r14 + 2510; r14 = 0x804DC87u; pc = t & ~1u; goto out; }
L_804DC86: cyc -= 2; CMP(r0, 0x0u);
L_804DC88: cyc -= 2; if (!fz) { pc = 0x804DCE0u; goto out; }
L_804DC8A: cyc -= 2; r0 = 0x2Bu; NZ(r0);
L_804DC8C: cyc -= 2; r14 = 0x807BC90u;
L_804DC8E: cyc -= 2; { u32 t = r14 + 2500; r14 = 0x804DC91u; pc = t & ~1u; goto out; }
L_804DC90: cyc -= 2; CMP(r0, 0x0u);
L_804DC92: cyc -= 2; if (!fz) { pc = 0x804DCBCu; goto out; }
L_804DC94: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_804DC96: cyc -= 2; r14 = 0x807BC9Au;
L_804DC98: cyc -= 2; { u32 t = r14 + 2490; r14 = 0x804DC9Bu; pc = t & ~1u; goto out; }
L_804DC9A: cyc -= 2; CMP(r0, 0x0u);
L_804DC9C: cyc -= 2; if (!fz) { pc = 0x804DCBCu; goto out; }
L_804DC9E: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_804DCA0: cyc -= 2; r14 = 0x807BCA4u;
L_804DCA2: cyc -= 2; { u32 t = r14 + 2480; r14 = 0x804DCA5u; pc = t & ~1u; goto out; }
L_804DCA4: cyc -= 2; CMP(r0, 0x0u);
L_804DCA6: cyc -= 2; if (!fz) { pc = 0x804DCBCu; goto out; }
L_804DCA8: cyc -= 2; r0 = 0x80EDFA8u;
L_804DCAA: cyc -= 2; r14 = 0x8049CAEu;
L_804DCAC: cyc -= 2; { u32 t = r14 + 3658; r14 = 0x804DCAFu; pc = t & ~1u; goto out; }
L_804DCAE: cyc -= 2; { pc = 0x804DCE6u; goto out; }
    pc = 0x804DCB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3330(void)
{
    REGS();
    switch (pc) {
    case 0x804DCBCu: goto L_804DCBC;
    case 0x804DCBEu: goto L_804DCBE;
    case 0x804DCC0u: goto L_804DCC0;
    case 0x804DCC2u: goto L_804DCC2;
    case 0x804DCC4u: goto L_804DCC4;
    case 0x804DCC6u: goto L_804DCC6;
    case 0x804DCC8u: goto L_804DCC8;
    case 0x804DCCAu: goto L_804DCCA;
    case 0x804DCCCu: goto L_804DCCC;
    default: goto bad;
    }
L_804DCBC: cyc -= 2; r0 = 0x18u; NZ(r0);
L_804DCBE: cyc -= 2; r14 = 0x807BCC2u;
L_804DCC0: cyc -= 2; { u32 t = r14 + 2450; r14 = 0x804DCC3u; pc = t & ~1u; goto out; }
L_804DCC2: cyc -= 2; CMP(r0, 0x0u);
L_804DCC4: cyc -= 2; if (!fz) { pc = 0x804DCD4u; goto out; }
L_804DCC6: cyc -= 2; r0 = 0x80EDFC8u;
L_804DCC8: cyc -= 2; r14 = 0x8049CCCu;
L_804DCCA: cyc -= 2; { u32 t = r14 + 3628; r14 = 0x804DCCDu; pc = t & ~1u; goto out; }
L_804DCCC: cyc -= 2; { pc = 0x804DCE6u; goto out; }
    pc = 0x804DCCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3331(void)
{
    REGS();
    switch (pc) {
    case 0x804DCD4u: goto L_804DCD4;
    case 0x804DCD6u: goto L_804DCD6;
    case 0x804DCD8u: goto L_804DCD8;
    case 0x804DCDAu: goto L_804DCDA;
    default: goto bad;
    }
L_804DCD4: cyc -= 2; r0 = 0x80EE008u;
L_804DCD6: cyc -= 2; r14 = 0x8049CDAu;
L_804DCD8: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x804DCDBu; pc = t & ~1u; goto out; }
L_804DCDA: cyc -= 2; { pc = 0x804DCE6u; goto out; }
    pc = 0x804DCDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3332(void)
{
    REGS();
    switch (pc) {
    case 0x804DCE0u: goto L_804DCE0;
    case 0x804DCE2u: goto L_804DCE2;
    case 0x804DCE4u: goto L_804DCE4;
    case 0x804DCE6u: goto L_804DCE6;
    case 0x804DCE8u: goto L_804DCE8;
    case 0x804DCEAu: goto L_804DCEA;
    case 0x804DCECu: goto L_804DCEC;
    case 0x804DCEEu: goto L_804DCEE;
    case 0x804DCF0u: goto L_804DCF0;
    case 0x804DCF2u: goto L_804DCF2;
    case 0x804DCF4u: goto L_804DCF4;
    case 0x804DCF6u: goto L_804DCF6;
    default: goto bad;
    }
L_804DCE0: cyc -= 2; r0 = 0x80EDFE8u;
L_804DCE2: cyc -= 2; r14 = 0x8049CE6u;
L_804DCE4: cyc -= 2; { u32 t = r14 + 3602; r14 = 0x804DCE7u; pc = t & ~1u; goto out; }
L_804DCE6: cyc -= 2; r0 = 0x2Bu; NZ(r0);
L_804DCE8: cyc -= 2; r14 = 0x807BCECu;
L_804DCEA: cyc -= 2; { u32 t = r14 + 2408; r14 = 0x804DCEDu; pc = t & ~1u; goto out; }
L_804DCEC: cyc -= 2; CMP(r0, 0x0u);
L_804DCEE: cyc -= 2; if (fz) { pc = 0x804DD00u; goto out; }
L_804DCF0: cyc -= 2; r0 = 0x80EE048u;
L_804DCF2: cyc -= 2; r14 = 0x8049CF6u;
L_804DCF4: cyc -= 2; { u32 t = r14 + 3586; r14 = 0x804DCF7u; pc = t & ~1u; goto out; }
L_804DCF6: cyc -= 2; { pc = 0x804DD36u; goto out; }
    pc = 0x804DCF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3333(void)
{
    REGS();
    switch (pc) {
    case 0x804DD00u: goto L_804DD00;
    case 0x804DD02u: goto L_804DD02;
    case 0x804DD04u: goto L_804DD04;
    case 0x804DD06u: goto L_804DD06;
    case 0x804DD08u: goto L_804DD08;
    case 0x804DD0Au: goto L_804DD0A;
    case 0x804DD0Cu: goto L_804DD0C;
    case 0x804DD0Eu: goto L_804DD0E;
    case 0x804DD10u: goto L_804DD10;
    default: goto bad;
    }
L_804DD00: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_804DD02: cyc -= 2; r14 = 0x807BD06u;
L_804DD04: cyc -= 2; { u32 t = r14 + 2382; r14 = 0x804DD07u; pc = t & ~1u; goto out; }
L_804DD06: cyc -= 2; CMP(r0, 0x0u);
L_804DD08: cyc -= 2; if (fz) { pc = 0x804DD18u; goto out; }
L_804DD0A: cyc -= 2; r0 = 0x80EE068u;
L_804DD0C: cyc -= 2; r14 = 0x8049D10u;
L_804DD0E: cyc -= 2; { u32 t = r14 + 3560; r14 = 0x804DD11u; pc = t & ~1u; goto out; }
L_804DD10: cyc -= 2; { pc = 0x804DD36u; goto out; }
    pc = 0x804DD12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3334(void)
{
    REGS();
    switch (pc) {
    case 0x804DD18u: goto L_804DD18;
    case 0x804DD1Au: goto L_804DD1A;
    case 0x804DD1Cu: goto L_804DD1C;
    case 0x804DD1Eu: goto L_804DD1E;
    case 0x804DD20u: goto L_804DD20;
    case 0x804DD22u: goto L_804DD22;
    case 0x804DD24u: goto L_804DD24;
    case 0x804DD26u: goto L_804DD26;
    case 0x804DD28u: goto L_804DD28;
    default: goto bad;
    }
L_804DD18: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_804DD1A: cyc -= 2; r14 = 0x807BD1Eu;
L_804DD1C: cyc -= 2; { u32 t = r14 + 2358; r14 = 0x804DD1Fu; pc = t & ~1u; goto out; }
L_804DD1E: cyc -= 2; CMP(r0, 0x0u);
L_804DD20: cyc -= 2; if (fz) { pc = 0x804DD30u; goto out; }
L_804DD22: cyc -= 2; r0 = 0x80EE088u;
L_804DD24: cyc -= 2; r14 = 0x8049D28u;
L_804DD26: cyc -= 2; { u32 t = r14 + 3536; r14 = 0x804DD29u; pc = t & ~1u; goto out; }
L_804DD28: cyc -= 2; { pc = 0x804DD36u; goto out; }
    pc = 0x804DD2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3335(void)
{
    REGS();
    switch (pc) {
    case 0x804DD30u: goto L_804DD30;
    case 0x804DD32u: goto L_804DD32;
    case 0x804DD34u: goto L_804DD34;
    case 0x804DD36u: goto L_804DD36;
    case 0x804DD38u: goto L_804DD38;
    case 0x804DD3Au: goto L_804DD3A;
    case 0x804DD3Cu: goto L_804DD3C;
    case 0x804DD3Eu: goto L_804DD3E;
    case 0x804DD40u: goto L_804DD40;
    case 0x804DD42u: goto L_804DD42;
    case 0x804DD44u: goto L_804DD44;
    case 0x804DD46u: goto L_804DD46;
    case 0x804DD48u: goto L_804DD48;
    case 0x804DD4Au: goto L_804DD4A;
    case 0x804DD4Cu: goto L_804DD4C;
    case 0x804DD4Eu: goto L_804DD4E;
    case 0x804DD50u: goto L_804DD50;
    case 0x804DD52u: goto L_804DD52;
    case 0x804DD54u: goto L_804DD54;
    case 0x804DD56u: goto L_804DD56;
    case 0x804DD58u: goto L_804DD58;
    case 0x804DD5Au: goto L_804DD5A;
    case 0x804DD5Cu: goto L_804DD5C;
    case 0x804DD5Eu: goto L_804DD5E;
    case 0x804DD60u: goto L_804DD60;
    case 0x804DD62u: goto L_804DD62;
    case 0x804DD64u: goto L_804DD64;
    case 0x804DD66u: goto L_804DD66;
    case 0x804DD68u: goto L_804DD68;
    case 0x804DD6Au: goto L_804DD6A;
    case 0x804DD6Cu: goto L_804DD6C;
    case 0x804DD6Eu: goto L_804DD6E;
    case 0x804DD70u: goto L_804DD70;
    case 0x804DD72u: goto L_804DD72;
    case 0x804DD74u: goto L_804DD74;
    case 0x804DD76u: goto L_804DD76;
    case 0x804DD78u: goto L_804DD78;
    case 0x804DD7Au: goto L_804DD7A;
    case 0x804DD7Cu: goto L_804DD7C;
    case 0x804DD7Eu: goto L_804DD7E;
    case 0x804DD80u: goto L_804DD80;
    case 0x804DD82u: goto L_804DD82;
    case 0x804DD84u: goto L_804DD84;
    case 0x804DD86u: goto L_804DD86;
    case 0x804DD88u: goto L_804DD88;
    case 0x804DD8Au: goto L_804DD8A;
    case 0x804DD8Cu: goto L_804DD8C;
    case 0x804DD8Eu: goto L_804DD8E;
    case 0x804DD90u: goto L_804DD90;
    case 0x804DD92u: goto L_804DD92;
    case 0x804DD94u: goto L_804DD94;
    case 0x804DD96u: goto L_804DD96;
    case 0x804DD98u: goto L_804DD98;
    case 0x804DD9Au: goto L_804DD9A;
    case 0x804DD9Cu: goto L_804DD9C;
    case 0x804DD9Eu: goto L_804DD9E;
    case 0x804DDA0u: goto L_804DDA0;
    case 0x804DDA2u: goto L_804DDA2;
    case 0x804DDA4u: goto L_804DDA4;
    case 0x804DDA6u: goto L_804DDA6;
    case 0x804DDA8u: goto L_804DDA8;
    case 0x804DDAAu: goto L_804DDAA;
    case 0x804DDACu: goto L_804DDAC;
    case 0x804DDAEu: goto L_804DDAE;
    case 0x804DDB0u: goto L_804DDB0;
    case 0x804DDB2u: goto L_804DDB2;
    case 0x804DDB4u: goto L_804DDB4;
    case 0x804DDB6u: goto L_804DDB6;
    case 0x804DDB8u: goto L_804DDB8;
    case 0x804DDBAu: goto L_804DDBA;
    case 0x804DDBCu: goto L_804DDBC;
    case 0x804DDBEu: goto L_804DDBE;
    case 0x804DDC0u: goto L_804DDC0;
    case 0x804DDC2u: goto L_804DDC2;
    case 0x804DDC4u: goto L_804DDC4;
    case 0x804DDC6u: goto L_804DDC6;
    case 0x804DDC8u: goto L_804DDC8;
    case 0x804DDCAu: goto L_804DDCA;
    case 0x804DDCCu: goto L_804DDCC;
    case 0x804DDCEu: goto L_804DDCE;
    default: goto bad;
    }
L_804DD30: cyc -= 2; r0 = 0x80EE028u;
L_804DD32: cyc -= 2; r14 = 0x8049D36u;
L_804DD34: cyc -= 2; { u32 t = r14 + 3522; r14 = 0x804DD37u; pc = t & ~1u; goto out; }
L_804DD36: cyc -= 2; r0 = 0x2002A40u;
L_804DD38: cyc -= 2; r0 = rd8(r0 + 8);
L_804DD3A: cyc -= 2; CMP(r0, 0x4u);
L_804DD3C: cyc -= 2; if (!fc || fz) goto L_804DD6C;
L_804DD3E: cyc -= 2; r0 = 0xBu; NZ(r0);
L_804DD40: cyc -= 2; r14 = 0x801DD44u;
L_804DD42: cyc -= 2; { u32 t = r14 + 2792; r14 = 0x804DD45u; pc = t & ~1u; goto out; }
L_804DD44: cyc -= 2; CMP(r0, 0x0u);
L_804DD46: cyc -= 2; if (!fz) goto L_804DD6C;
L_804DD48: cyc -= 2; r0 = 0x2Bu; NZ(r0);
L_804DD4A: cyc -= 2; r14 = 0x807BD4Eu;
L_804DD4C: cyc -= 2; { u32 t = r14 + 2310; r14 = 0x804DD4Fu; pc = t & ~1u; goto out; }
L_804DD4E: cyc -= 2; CMP(r0, 0x0u);
L_804DD50: cyc -= 2; if (!fz) goto L_804DD66;
L_804DD52: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_804DD54: cyc -= 2; r14 = 0x807BD58u;
L_804DD56: cyc -= 2; { u32 t = r14 + 2300; r14 = 0x804DD59u; pc = t & ~1u; goto out; }
L_804DD58: cyc -= 2; CMP(r0, 0x0u);
L_804DD5A: cyc -= 2; if (!fz) goto L_804DD66;
L_804DD5C: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_804DD5E: cyc -= 2; r14 = 0x807BD62u;
L_804DD60: cyc -= 2; { u32 t = r14 + 2290; r14 = 0x804DD63u; pc = t & ~1u; goto out; }
L_804DD62: cyc -= 2; CMP(r0, 0x0u);
L_804DD64: cyc -= 2; if (fz) goto L_804DD6C;
L_804DD66: cyc -= 2; r0 = 0x80EE0A8u;
L_804DD68: cyc -= 2; r14 = 0x8049D6Cu;
L_804DD6A: cyc -= 2; { u32 t = r14 + 3468; r14 = 0x804DD6Du; pc = t & ~1u; goto out; }
L_804DD6C: cyc -= 2; r0 = 0xCDu; NZ(r0);
L_804DD6E: cyc -= 2; r14 = 0x807BD72u;
L_804DD70: cyc -= 2; { u32 t = r14 + 2178; r14 = 0x804DD73u; pc = t & ~1u; goto out; }
L_804DD72: cyc -= 2; CMP(r0, 0x0u);
L_804DD74: cyc -= 2; if (!fz) goto L_804DD86;
L_804DD76: cyc -= 2; r0 = 0x14u; NZ(r0);
L_804DD78: cyc -= 2; r14 = 0x807BD7Cu;
L_804DD7A: cyc -= 2; { u32 t = r14 + 1836; r14 = 0x804DD7Du; pc = t & ~1u; goto out; }
L_804DD7C: cyc -= 2; CMP(r0, 0x0u);
L_804DD7E: cyc -= 2; if (fz) goto L_804DD86;
L_804DD80: cyc -= 2; r0 = 0x80EE108u;
L_804DD82: cyc -= 2; r14 = 0x8049D86u;
L_804DD84: cyc -= 2; { u32 t = r14 + 3442; r14 = 0x804DD87u; pc = t & ~1u; goto out; }
L_804DD86: cyc -= 2; r0 = 0x2002A40u;
L_804DD88: cyc -= 2; r0 = rd8(r0 + 8);
L_804DD8A: cyc -= 2; CMP(r0, 0x3u);
L_804DD8C: cyc -= 2; if (!fc || fz) goto L_804DD9E;
L_804DD8E: cyc -= 2; r0 = 0x1Du; NZ(r0);
L_804DD90: cyc -= 2; r14 = 0x807BD94u;
L_804DD92: cyc -= 2; { u32 t = r14 + 2240; r14 = 0x804DD95u; pc = t & ~1u; goto out; }
L_804DD94: cyc -= 2; CMP(r0, 0x0u);
L_804DD96: cyc -= 2; if (fz) goto L_804DD9E;
L_804DD98: cyc -= 2; r0 = 0x80EE0C8u;
L_804DD9A: cyc -= 2; r14 = 0x8049D9Eu;
L_804DD9C: cyc -= 2; { u32 t = r14 + 3418; r14 = 0x804DD9Fu; pc = t & ~1u; goto out; }
L_804DD9E: cyc -= 2; r0 = 0x2002A40u;
L_804DDA0: cyc -= 2; r0 = rd8(r0 + 8);
L_804DDA2: cyc -= 2; CMP(r0, 0x5u);
L_804DDA4: cyc -= 2; if (fc && !fz) goto L_804DDB6;
L_804DDA6: cyc -= 2; r0 = 0x29u; NZ(r0);
L_804DDA8: cyc -= 2; r14 = 0x807BDACu;
L_804DDAA: cyc -= 2; { u32 t = r14 + 2216; r14 = 0x804DDADu; pc = t & ~1u; goto out; }
L_804DDAC: cyc -= 2; CMP(r0, 0x0u);
L_804DDAE: cyc -= 2; if (!fz) goto L_804DDB6;
L_804DDB0: cyc -= 2; r0 = 0x80EE0E8u;
L_804DDB2: cyc -= 2; r14 = 0x8049DB6u;
L_804DDB4: cyc -= 2; { u32 t = r14 + 3394; r14 = 0x804DDB7u; pc = t & ~1u; goto out; }
L_804DDB6: cyc -= 2; r0 = 0x2002A40u;
L_804DDB8: cyc -= 2; r0 = ldr32(r0 + 64);
L_804DDBA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804DDBC: cyc -= 2; { u32 v = r1; fc = (v >> 12) & 1; r1 = v << 20; NZ(r1); }
L_804DDBE: cyc -= 2; r0 &= r1; NZ(r0);
L_804DDC0: cyc -= 2; CMP(r0, 0x0u);
L_804DDC2: cyc -= 2; if (!fz) goto L_804DDCA;
L_804DDC4: cyc -= 2; r0 = 0x80EE1F8u;
L_804DDC6: cyc -= 2; r14 = 0x8049DCAu;
L_804DDC8: cyc -= 2; { u32 t = r14 + 3374; r14 = 0x804DDCBu; pc = t & ~1u; goto out; }
L_804DDCA: cyc -= 2; r14 = 0x804DDCEu;
L_804DDCC: cyc -= 2; { u32 t = r14 + 62; r14 = 0x804DDCFu; pc = t & ~1u; goto out; }
L_804DDCE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804DDD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3336(void)
{
    REGS();
    switch (pc) {
    case 0x804DDECu: goto L_804DDEC;
    case 0x804DDEEu: goto L_804DDEE;
    case 0x804DDF0u: goto L_804DDF0;
    case 0x804DDF2u: goto L_804DDF2;
    case 0x804DDF4u: goto L_804DDF4;
    case 0x804DDF6u: goto L_804DDF6;
    case 0x804DDF8u: goto L_804DDF8;
    case 0x804DDFAu: goto L_804DDFA;
    case 0x804DDFCu: goto L_804DDFC;
    case 0x804DDFEu: goto L_804DDFE;
    case 0x804DE00u: goto L_804DE00;
    case 0x804DE02u: goto L_804DE02;
    default: goto bad;
    }
L_804DDEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804DDEE: cyc -= 2; r0 = 0x2002A40u;
L_804DDF0: cyc -= 2; r0 = ldr32(r0 + 64);
L_804DDF2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804DDF4: cyc -= 2; { u32 v = r1; fc = (v >> 12) & 1; r1 = v << 20; NZ(r1); }
L_804DDF6: cyc -= 2; r0 &= r1; NZ(r0);
L_804DDF8: cyc -= 2; CMP(r0, 0x0u);
L_804DDFA: cyc -= 2; if (!fz) goto L_804DE02;
L_804DDFC: cyc -= 2; r0 = 0x80EE1F8u;
L_804DDFE: cyc -= 2; r14 = 0x8049E02u;
L_804DE00: cyc -= 2; { u32 t = r14 + 3318; r14 = 0x804DE03u; pc = t & ~1u; goto out; }
L_804DE02: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804DE04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3337(void)
{
    REGS();
    switch (pc) {
    case 0x804DE0Cu: goto L_804DE0C;
    case 0x804DE0Eu: goto L_804DE0E;
    case 0x804DE10u: goto L_804DE10;
    case 0x804DE12u: goto L_804DE12;
    case 0x804DE14u: goto L_804DE14;
    case 0x804DE16u: goto L_804DE16;
    case 0x804DE18u: goto L_804DE18;
    default: goto bad;
    }
L_804DE0C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804DE0E: cyc -= 2; r4 = 0x80EE370u;
L_804DE10: cyc -= 2; r0 = 0x2002A40u;
L_804DE12: cyc -= 2; r5 = 0x1u; NZ(r5);
L_804DE14: cyc -= 2; r0 = rd8(r0 + 8);
L_804DE16: cyc -= 2; r5 = lsl_r(r5, r0 & 255, &fc); NZ(r5);
L_804DE18: cyc -= 2; { pc = 0x804DE38u; goto out; }
    pc = 0x804DE1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3338(void)
{
    REGS();
    switch (pc) {
    case 0x804DE24u: goto L_804DE24;
    case 0x804DE26u: goto L_804DE26;
    case 0x804DE28u: goto L_804DE28;
    case 0x804DE2Au: goto L_804DE2A;
    case 0x804DE2Cu: goto L_804DE2C;
    case 0x804DE2Eu: goto L_804DE2E;
    case 0x804DE30u: goto L_804DE30;
    case 0x804DE32u: goto L_804DE32;
    case 0x804DE34u: goto L_804DE34;
    case 0x804DE36u: goto L_804DE36;
    case 0x804DE38u: goto L_804DE38;
    case 0x804DE3Au: goto L_804DE3A;
    case 0x804DE3Cu: goto L_804DE3C;
    case 0x804DE3Eu: goto L_804DE3E;
    case 0x804DE40u: goto L_804DE40;
    case 0x804DE42u: goto L_804DE42;
    case 0x804DE44u: goto L_804DE44;
    case 0x804DE46u: goto L_804DE46;
    case 0x804DE48u: goto L_804DE48;
    case 0x804DE4Au: goto L_804DE4A;
    case 0x804DE4Cu: goto L_804DE4C;
    case 0x804DE4Eu: goto L_804DE4E;
    case 0x804DE50u: goto L_804DE50;
    case 0x804DE52u: goto L_804DE52;
    default: goto bad;
    }
L_804DE24: cyc -= 2; r0 = ldr16(r4 + 0);
L_804DE26: cyc -= 2; r0 &= r5; NZ(r0);
L_804DE28: cyc -= 2; CMP(r0, 0x0u);
L_804DE2A: cyc -= 2; if (fz) goto L_804DE36;
L_804DE2C: cyc -= 2; r0 = ldr16(r4 + 4);
L_804DE2E: cyc -= 2; r1 = ldr16(r4 + 2);
L_804DE30: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804DE32: cyc -= 2; r14 = 0x7FFFE36u;
L_804DE34: cyc -= 2; { u32 t = r14 + 880; r14 = 0x804DE37u; pc = t & ~1u; goto out; }
L_804DE36: cyc -= 2; ADDS(r4, r4, 0x6u);
L_804DE38: cyc -= 2; r0 = ldr16(r4 + 2);
L_804DE3A: cyc -= 2; CMP(r0, 0x0u);
L_804DE3C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804DE24u; goto out; } goto L_804DE24; }
L_804DE3E: cyc -= 2; r0 = 0xCEu; NZ(r0);
L_804DE40: cyc -= 2; r14 = 0x807BE44u;
L_804DE42: cyc -= 2; { u32 t = r14 + 1968; r14 = 0x804DE45u; pc = t & ~1u; goto out; }
L_804DE44: cyc -= 2; CMP(r0, 0x0u);
L_804DE46: cyc -= 2; if (!fz) { pc = 0x804DE76u; goto out; }
L_804DE48: cyc -= 2; r4 = 0x80EE3BEu;
L_804DE4A: cyc -= 2; r0 = 0x2002A40u;
L_804DE4C: cyc -= 2; r5 = 0x1u; NZ(r5);
L_804DE4E: cyc -= 2; r0 = rd8(r0 + 8);
L_804DE50: cyc -= 2; r5 = lsl_r(r5, r0 & 255, &fc); NZ(r5);
L_804DE52: cyc -= 2; { pc = 0x804DE70u; goto out; }
    pc = 0x804DE54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3339(void)
{
    REGS();
    switch (pc) {
    case 0x804DE5Cu: goto L_804DE5C;
    case 0x804DE5Eu: goto L_804DE5E;
    case 0x804DE60u: goto L_804DE60;
    case 0x804DE62u: goto L_804DE62;
    case 0x804DE64u: goto L_804DE64;
    case 0x804DE66u: goto L_804DE66;
    case 0x804DE68u: goto L_804DE68;
    case 0x804DE6Au: goto L_804DE6A;
    case 0x804DE6Cu: goto L_804DE6C;
    case 0x804DE6Eu: goto L_804DE6E;
    case 0x804DE70u: goto L_804DE70;
    case 0x804DE72u: goto L_804DE72;
    case 0x804DE74u: goto L_804DE74;
    case 0x804DE76u: goto L_804DE76;
    case 0x804DE78u: goto L_804DE78;
    case 0x804DE7Au: goto L_804DE7A;
    case 0x804DE7Cu: goto L_804DE7C;
    case 0x804DE7Eu: goto L_804DE7E;
    case 0x804DE80u: goto L_804DE80;
    case 0x804DE82u: goto L_804DE82;
    case 0x804DE84u: goto L_804DE84;
    case 0x804DE86u: goto L_804DE86;
    case 0x804DE88u: goto L_804DE88;
    case 0x804DE8Au: goto L_804DE8A;
    default: goto bad;
    }
L_804DE5C: cyc -= 2; r0 = ldr16(r4 + 0);
L_804DE5E: cyc -= 2; r0 &= r5; NZ(r0);
L_804DE60: cyc -= 2; CMP(r0, 0x0u);
L_804DE62: cyc -= 2; if (fz) goto L_804DE6E;
L_804DE64: cyc -= 2; r0 = ldr16(r4 + 4);
L_804DE66: cyc -= 2; r1 = ldr16(r4 + 2);
L_804DE68: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804DE6A: cyc -= 2; r14 = 0x7FFFE6Eu;
L_804DE6C: cyc -= 2; { u32 t = r14 + 824; r14 = 0x804DE6Fu; pc = t & ~1u; goto out; }
L_804DE6E: cyc -= 2; ADDS(r4, r4, 0x6u);
L_804DE70: cyc -= 2; r0 = ldr16(r4 + 0);
L_804DE72: cyc -= 2; CMP(r0, 0x0u);
L_804DE74: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804DE5Cu; goto out; } goto L_804DE5C; }
L_804DE76: cyc -= 2; r0 = 0x29u; NZ(r0);
L_804DE78: cyc -= 2; r14 = 0x807BE7Cu;
L_804DE7A: cyc -= 2; { u32 t = r14 + 2008; r14 = 0x804DE7Du; pc = t & ~1u; goto out; }
L_804DE7C: cyc -= 2; CMP(r0, 0x0u);
L_804DE7E: cyc -= 2; if (!fz) { pc = 0x804DEAEu; goto out; }
L_804DE80: cyc -= 2; r4 = 0x80EE3D0u;
L_804DE82: cyc -= 2; r0 = 0x2002A40u;
L_804DE84: cyc -= 2; r5 = 0x1u; NZ(r5);
L_804DE86: cyc -= 2; r0 = rd8(r0 + 8);
L_804DE88: cyc -= 2; r5 = lsl_r(r5, r0 & 255, &fc); NZ(r5);
L_804DE8A: cyc -= 2; { pc = 0x804DEA8u; goto out; }
    pc = 0x804DE8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3340(void)
{
    REGS();
    switch (pc) {
    case 0x804DE94u: goto L_804DE94;
    case 0x804DE96u: goto L_804DE96;
    case 0x804DE98u: goto L_804DE98;
    case 0x804DE9Au: goto L_804DE9A;
    case 0x804DE9Cu: goto L_804DE9C;
    case 0x804DE9Eu: goto L_804DE9E;
    case 0x804DEA0u: goto L_804DEA0;
    case 0x804DEA2u: goto L_804DEA2;
    case 0x804DEA4u: goto L_804DEA4;
    case 0x804DEA6u: goto L_804DEA6;
    case 0x804DEA8u: goto L_804DEA8;
    case 0x804DEAAu: goto L_804DEAA;
    case 0x804DEACu: goto L_804DEAC;
    case 0x804DEAEu: goto L_804DEAE;
    case 0x804DEB0u: goto L_804DEB0;
    case 0x804DEB2u: goto L_804DEB2;
    case 0x804DEB4u: goto L_804DEB4;
    default: goto bad;
    }
L_804DE94: cyc -= 2; r0 = ldr16(r4 + 0);
L_804DE96: cyc -= 2; r0 &= r5; NZ(r0);
L_804DE98: cyc -= 2; CMP(r0, 0x0u);
L_804DE9A: cyc -= 2; if (fz) goto L_804DEA6;
L_804DE9C: cyc -= 2; r0 = ldr16(r4 + 4);
L_804DE9E: cyc -= 2; r1 = ldr16(r4 + 2);
L_804DEA0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804DEA2: cyc -= 2; r14 = 0x7FFFEA6u;
L_804DEA4: cyc -= 2; { u32 t = r14 + 768; r14 = 0x804DEA7u; pc = t & ~1u; goto out; }
L_804DEA6: cyc -= 2; ADDS(r4, r4, 0x6u);
L_804DEA8: cyc -= 2; r0 = ldr16(r4 + 0);
L_804DEAA: cyc -= 2; CMP(r0, 0x0u);
L_804DEAC: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804DE94u; goto out; } goto L_804DE94; }
L_804DEAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804DEB0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DEB2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DEB4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DEB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3341(void)
{
    REGS();
    switch (pc) {
    case 0x804DEB8u: goto L_804DEB8;
    case 0x804DEBAu: goto L_804DEBA;
    case 0x804DEBCu: goto L_804DEBC;
    default: goto bad;
    }
L_804DEB8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DEBA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DEBC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DEBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3342(void)
{
    REGS();
    switch (pc) {
    case 0x804DEC0u: goto L_804DEC0;
    case 0x804DEC2u: goto L_804DEC2;
    case 0x804DEC4u: goto L_804DEC4;
    default: goto bad;
    }
L_804DEC0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DEC2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DEC4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DEC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3343(void)
{
    REGS();
    switch (pc) {
    case 0x804DEC8u: goto L_804DEC8;
    case 0x804DECAu: goto L_804DECA;
    case 0x804DECCu: goto L_804DECC;
    default: goto bad;
    }
L_804DEC8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DECA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DECC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DECEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3344(void)
{
    REGS();
    switch (pc) {
    case 0x804DED0u: goto L_804DED0;
    case 0x804DED2u: goto L_804DED2;
    case 0x804DED4u: goto L_804DED4;
    default: goto bad;
    }
L_804DED0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DED2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DED4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DED6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3345(void)
{
    REGS();
    switch (pc) {
    case 0x804DED8u: goto L_804DED8;
    case 0x804DEDAu: goto L_804DEDA;
    case 0x804DEDCu: goto L_804DEDC;
    default: goto bad;
    }
L_804DED8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DEDA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DEDC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DEDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3346(void)
{
    REGS();
    switch (pc) {
    case 0x804DEE0u: goto L_804DEE0;
    case 0x804DEE2u: goto L_804DEE2;
    case 0x804DEE4u: goto L_804DEE4;
    default: goto bad;
    }
L_804DEE0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DEE2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DEE4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DEE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3347(void)
{
    REGS();
    switch (pc) {
    case 0x804DEE8u: goto L_804DEE8;
    case 0x804DEEAu: goto L_804DEEA;
    case 0x804DEECu: goto L_804DEEC;
    default: goto bad;
    }
L_804DEE8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DEEA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DEEC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DEEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3348(void)
{
    REGS();
    switch (pc) {
    case 0x804DEF0u: goto L_804DEF0;
    case 0x804DEF2u: goto L_804DEF2;
    case 0x804DEF4u: goto L_804DEF4;
    default: goto bad;
    }
L_804DEF0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DEF2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DEF4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DEF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3349(void)
{
    REGS();
    switch (pc) {
    case 0x804DEF8u: goto L_804DEF8;
    case 0x804DEFAu: goto L_804DEFA;
    case 0x804DEFCu: goto L_804DEFC;
    default: goto bad;
    }
L_804DEF8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DEFA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DEFC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DEFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3350(void)
{
    REGS();
    switch (pc) {
    case 0x804DF00u: goto L_804DF00;
    case 0x804DF02u: goto L_804DF02;
    case 0x804DF04u: goto L_804DF04;
    default: goto bad;
    }
L_804DF00: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DF02: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DF04: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DF06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3351(void)
{
    REGS();
    switch (pc) {
    case 0x804DF08u: goto L_804DF08;
    case 0x804DF0Au: goto L_804DF0A;
    case 0x804DF0Cu: goto L_804DF0C;
    default: goto bad;
    }
L_804DF08: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DF0A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DF0C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DF0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3352(void)
{
    REGS();
    switch (pc) {
    case 0x804DF10u: goto L_804DF10;
    case 0x804DF12u: goto L_804DF12;
    case 0x804DF14u: goto L_804DF14;
    default: goto bad;
    }
L_804DF10: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DF12: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804DF14: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804DF16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3353(void)
{
    REGS();
    switch (pc) {
    case 0x804DF18u: goto L_804DF18;
    case 0x804DF1Au: goto L_804DF1A;
    case 0x804DF1Cu: goto L_804DF1C;
    case 0x804DF1Eu: goto L_804DF1E;
    case 0x804DF20u: goto L_804DF20;
    case 0x804DF22u: goto L_804DF22;
    case 0x804DF24u: goto L_804DF24;
    case 0x804DF26u: goto L_804DF26;
    case 0x804DF28u: goto L_804DF28;
    case 0x804DF2Au: goto L_804DF2A;
    case 0x804DF2Cu: goto L_804DF2C;
    default: goto bad;
    }
L_804DF18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804DF1A: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804DF1C: cyc -= 2; r14 = 0x807BF20u;
L_804DF1E: cyc -= 2; { u32 t = r14 + 1416; r14 = 0x804DF21u; pc = t & ~1u; goto out; }
L_804DF20: cyc -= 2; CMP(r0, 0x0u);
L_804DF22: cyc -= 2; if (fz) goto L_804DF2A;
L_804DF24: cyc -= 2; r1 = 0x2034350u;
L_804DF26: cyc -= 2; r0 = 0x80EFFD4u;
L_804DF28: cyc -= 2; w32(r1 + 112, r0);
L_804DF2A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804DF2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804DF2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3354(void)
{
    REGS();
    switch (pc) {
    case 0x804DF38u: goto L_804DF38;
    case 0x804DF3Au: goto L_804DF3A;
    case 0x804DF3Cu: goto L_804DF3C;
    case 0x804DF3Eu: goto L_804DF3E;
    case 0x804DF40u: goto L_804DF40;
    case 0x804DF42u: goto L_804DF42;
    case 0x804DF44u: goto L_804DF44;
    case 0x804DF46u: goto L_804DF46;
    case 0x804DF48u: goto L_804DF48;
    case 0x804DF4Au: goto L_804DF4A;
    case 0x804DF4Cu: goto L_804DF4C;
    case 0x804DF4Eu: goto L_804DF4E;
    case 0x804DF50u: goto L_804DF50;
    case 0x804DF52u: goto L_804DF52;
    case 0x804DF54u: goto L_804DF54;
    case 0x804DF56u: goto L_804DF56;
    case 0x804DF58u: goto L_804DF58;
    case 0x804DF5Au: goto L_804DF5A;
    case 0x804DF5Cu: goto L_804DF5C;
    case 0x804DF5Eu: goto L_804DF5E;
    case 0x804DF60u: goto L_804DF60;
    case 0x804DF62u: goto L_804DF62;
    case 0x804DF64u: goto L_804DF64;
    case 0x804DF66u: goto L_804DF66;
    case 0x804DF68u: goto L_804DF68;
    case 0x804DF6Au: goto L_804DF6A;
    case 0x804DF6Cu: goto L_804DF6C;
    case 0x804DF6Eu: goto L_804DF6E;
    case 0x804DF70u: goto L_804DF70;
    case 0x804DF72u: goto L_804DF72;
    case 0x804DF74u: goto L_804DF74;
    case 0x804DF76u: goto L_804DF76;
    case 0x804DF78u: goto L_804DF78;
    case 0x804DF7Au: goto L_804DF7A;
    case 0x804DF7Cu: goto L_804DF7C;
    case 0x804DF7Eu: goto L_804DF7E;
    case 0x804DF80u: goto L_804DF80;
    case 0x804DF82u: goto L_804DF82;
    case 0x804DF84u: goto L_804DF84;
    case 0x804DF86u: goto L_804DF86;
    case 0x804DF88u: goto L_804DF88;
    case 0x804DF8Au: goto L_804DF8A;
    case 0x804DF8Cu: goto L_804DF8C;
    case 0x804DF8Eu: goto L_804DF8E;
    case 0x804DF90u: goto L_804DF90;
    case 0x804DF92u: goto L_804DF92;
    default: goto bad;
    }
L_804DF38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804DF3A: cyc -= 2; r0 = 0x15u; NZ(r0);
L_804DF3C: cyc -= 2; r14 = 0x807BF40u;
L_804DF3E: cyc -= 2; { u32 t = r14 + 1812; r14 = 0x804DF41u; pc = t & ~1u; goto out; }
L_804DF40: cyc -= 2; CMP(r0, 0x0u);
L_804DF42: cyc -= 2; if (!fz) goto L_804DF54;
L_804DF44: cyc -= 2; r0 = 0x80EFC84u;
L_804DF46: cyc -= 2; r14 = 0x8049F4Au;
L_804DF48: cyc -= 2; { u32 t = r14 + 2990; r14 = 0x804DF4Bu; pc = t & ~1u; goto out; }
L_804DF4A: cyc -= 2; r0 = 0x2033A90u;
L_804DF4C: cyc -= 2; r1 = 0x864u;
L_804DF4E: cyc -= 2; ADDS(r0, r0, r1);
L_804DF50: cyc -= 2; r1 = 0x10u; NZ(r1);
L_804DF52: cyc -= 2; w32(r0 + 0, r1);
L_804DF54: cyc -= 2; r0 = 0x9Bu; NZ(r0);
L_804DF56: cyc -= 2; r14 = 0x807BF5Au;
L_804DF58: cyc -= 2; { u32 t = r14 + 1690; r14 = 0x804DF5Bu; pc = t & ~1u; goto out; }
L_804DF5A: cyc -= 2; CMP(r0, 0x0u);
L_804DF5C: cyc -= 2; if (!fz) { pc = 0x804DFB0u; goto out; }
L_804DF5E: cyc -= 2; r0 = 0x80EFE34u;
L_804DF60: cyc -= 2; r14 = 0x8049F64u;
L_804DF62: cyc -= 2; { u32 t = r14 + 2964; r14 = 0x804DF65u; pc = t & ~1u; goto out; }
L_804DF64: cyc -= 2; r4 = 0x4072u;
L_804DF66: cyc -= 2; r1 = 0x96u; NZ(r1);
L_804DF68: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804DF6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804DF6C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804DF6E: cyc -= 2; r14 = 0x8079F72u;
L_804DF70: cyc -= 2; { u32 t = r14 + 3526; r14 = 0x804DF73u; pc = t & ~1u; goto out; }
L_804DF72: cyc -= 2; r1 = 0xA6u; NZ(r1);
L_804DF74: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804DF76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804DF78: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804DF7A: cyc -= 2; r14 = 0x8079F7Eu;
L_804DF7C: cyc -= 2; { u32 t = r14 + 3514; r14 = 0x804DF7Fu; pc = t & ~1u; goto out; }
L_804DF7E: cyc -= 2; r1 = 0x266u;
L_804DF80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804DF82: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804DF84: cyc -= 2; r14 = 0x8079F88u;
L_804DF86: cyc -= 2; { u32 t = r14 + 3504; r14 = 0x804DF89u; pc = t & ~1u; goto out; }
L_804DF88: cyc -= 2; r1 = 0x2A6u;
L_804DF8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804DF8C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804DF8E: cyc -= 2; r14 = 0x8079F92u;
L_804DF90: cyc -= 2; { u32 t = r14 + 3494; r14 = 0x804DF93u; pc = t & ~1u; goto out; }
L_804DF92: cyc -= 2; { pc = 0x804E03Eu; goto out; }
    pc = 0x804DF94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3355(void)
{
    REGS();
    switch (pc) {
    case 0x804DFB0u: goto L_804DFB0;
    case 0x804DFB2u: goto L_804DFB2;
    case 0x804DFB4u: goto L_804DFB4;
    case 0x804DFB6u: goto L_804DFB6;
    case 0x804DFB8u: goto L_804DFB8;
    case 0x804DFBAu: goto L_804DFBA;
    case 0x804DFBCu: goto L_804DFBC;
    case 0x804DFBEu: goto L_804DFBE;
    case 0x804DFC0u: goto L_804DFC0;
    case 0x804DFC2u: goto L_804DFC2;
    case 0x804DFC4u: goto L_804DFC4;
    case 0x804DFC6u: goto L_804DFC6;
    case 0x804DFC8u: goto L_804DFC8;
    case 0x804DFCAu: goto L_804DFCA;
    case 0x804DFCCu: goto L_804DFCC;
    case 0x804DFCEu: goto L_804DFCE;
    case 0x804DFD0u: goto L_804DFD0;
    case 0x804DFD2u: goto L_804DFD2;
    case 0x804DFD4u: goto L_804DFD4;
    case 0x804DFD6u: goto L_804DFD6;
    case 0x804DFD8u: goto L_804DFD8;
    case 0x804DFDAu: goto L_804DFDA;
    case 0x804DFDCu: goto L_804DFDC;
    case 0x804DFDEu: goto L_804DFDE;
    case 0x804DFE0u: goto L_804DFE0;
    case 0x804DFE2u: goto L_804DFE2;
    case 0x804DFE4u: goto L_804DFE4;
    case 0x804DFE6u: goto L_804DFE6;
    case 0x804DFE8u: goto L_804DFE8;
    case 0x804DFEAu: goto L_804DFEA;
    case 0x804DFECu: goto L_804DFEC;
    case 0x804DFEEu: goto L_804DFEE;
    case 0x804DFF0u: goto L_804DFF0;
    case 0x804DFF2u: goto L_804DFF2;
    case 0x804DFF4u: goto L_804DFF4;
    case 0x804DFF6u: goto L_804DFF6;
    default: goto bad;
    }
L_804DFB0: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804DFB2: cyc -= 2; r14 = 0x807BFB6u;
L_804DFB4: cyc -= 2; { u32 t = r14 + 1266; r14 = 0x804DFB7u; pc = t & ~1u; goto out; }
L_804DFB6: cyc -= 2; CMP(r0, 0x0u);
L_804DFB8: cyc -= 2; if (!fz) goto L_804DFE0;
L_804DFBA: cyc -= 2; r0 = 0x80EFF24u;
L_804DFBC: cyc -= 2; r14 = 0x8049FC0u;
L_804DFBE: cyc -= 2; { u32 t = r14 + 2872; r14 = 0x804DFC1u; pc = t & ~1u; goto out; }
L_804DFC0: cyc -= 2; r4 = 0x4072u;
L_804DFC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804DFC4: cyc -= 2; r1 = 0x9Eu; NZ(r1);
L_804DFC6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804DFC8: cyc -= 2; r14 = 0x8079FCCu;
L_804DFCA: cyc -= 2; { u32 t = r14 + 3436; r14 = 0x804DFCDu; pc = t & ~1u; goto out; }
L_804DFCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804DFCE: cyc -= 2; r1 = 0x9Fu; NZ(r1);
L_804DFD0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804DFD2: cyc -= 2; r14 = 0x8079FD6u;
L_804DFD4: cyc -= 2; { u32 t = r14 + 3426; r14 = 0x804DFD7u; pc = t & ~1u; goto out; }
L_804DFD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804DFD8: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_804DFDA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804DFDC: cyc -= 2; r14 = 0x8079FE0u;
L_804DFDE: cyc -= 2; { u32 t = r14 + 3416; r14 = 0x804DFE1u; pc = t & ~1u; goto out; }
L_804DFE0: cyc -= 2; r0 = 0x80EFE84u;
L_804DFE2: cyc -= 2; r14 = 0x8049FE6u;
L_804DFE4: cyc -= 2; { u32 t = r14 + 2834; r14 = 0x804DFE7u; pc = t & ~1u; goto out; }
L_804DFE6: cyc -= 2; r0 = 0x42u; NZ(r0);
L_804DFE8: cyc -= 2; r14 = 0x807BFECu;
L_804DFEA: cyc -= 2; { u32 t = r14 + 1212; r14 = 0x804DFEDu; pc = t & ~1u; goto out; }
L_804DFEC: cyc -= 2; CMP(r0, 0x0u);
L_804DFEE: cyc -= 2; if (!fz) { pc = 0x804E008u; goto out; }
L_804DFF0: cyc -= 2; r0 = 0x80EFEA4u;
L_804DFF2: cyc -= 2; r14 = 0x8049FF6u;
L_804DFF4: cyc -= 2; { u32 t = r14 + 2818; r14 = 0x804DFF7u; pc = t & ~1u; goto out; }
L_804DFF6: cyc -= 2; { pc = 0x804E00Eu; goto out; }
    pc = 0x804DFF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3356(void)
{
    REGS();
    switch (pc) {
    case 0x804E008u: goto L_804E008;
    case 0x804E00Au: goto L_804E00A;
    case 0x804E00Cu: goto L_804E00C;
    case 0x804E00Eu: goto L_804E00E;
    case 0x804E010u: goto L_804E010;
    case 0x804E012u: goto L_804E012;
    case 0x804E014u: goto L_804E014;
    case 0x804E016u: goto L_804E016;
    case 0x804E018u: goto L_804E018;
    case 0x804E01Au: goto L_804E01A;
    case 0x804E01Cu: goto L_804E01C;
    case 0x804E01Eu: goto L_804E01E;
    case 0x804E020u: goto L_804E020;
    case 0x804E022u: goto L_804E022;
    case 0x804E024u: goto L_804E024;
    case 0x804E026u: goto L_804E026;
    case 0x804E028u: goto L_804E028;
    case 0x804E02Au: goto L_804E02A;
    case 0x804E02Cu: goto L_804E02C;
    case 0x804E02Eu: goto L_804E02E;
    case 0x804E030u: goto L_804E030;
    case 0x804E032u: goto L_804E032;
    case 0x804E034u: goto L_804E034;
    case 0x804E036u: goto L_804E036;
    case 0x804E038u: goto L_804E038;
    case 0x804E03Au: goto L_804E03A;
    case 0x804E03Cu: goto L_804E03C;
    case 0x804E03Eu: goto L_804E03E;
    case 0x804E040u: goto L_804E040;
    case 0x804E042u: goto L_804E042;
    default: goto bad;
    }
L_804E008: cyc -= 2; r0 = 0x80EFEC4u;
L_804E00A: cyc -= 2; r14 = 0x804A00Eu;
L_804E00C: cyc -= 2; { u32 t = r14 + 2794; r14 = 0x804E00Fu; pc = t & ~1u; goto out; }
L_804E00E: cyc -= 2; r4 = 0x4072u;
L_804E010: cyc -= 2; r1 = 0x96u; NZ(r1);
L_804E012: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804E014: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E016: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E018: cyc -= 2; r14 = 0x807A01Cu;
L_804E01A: cyc -= 2; { u32 t = r14 + 3356; r14 = 0x804E01Du; pc = t & ~1u; goto out; }
L_804E01C: cyc -= 2; r1 = 0xA6u; NZ(r1);
L_804E01E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804E020: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E022: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E024: cyc -= 2; r14 = 0x807A028u;
L_804E026: cyc -= 2; { u32 t = r14 + 3344; r14 = 0x804E029u; pc = t & ~1u; goto out; }
L_804E028: cyc -= 2; r0 = 0x11u; NZ(r0);
L_804E02A: cyc -= 2; r14 = 0x807C02Eu;
L_804E02C: cyc -= 2; { u32 t = r14 + 1478; r14 = 0x804E02Fu; pc = t & ~1u; goto out; }
L_804E02E: cyc -= 2; CMP(r0, 0x0u);
L_804E030: cyc -= 2; if (fz) goto L_804E03E;
L_804E032: cyc -= 2; r0 = 0x80EFF54u;
L_804E034: cyc -= 2; r14 = 0x804A038u;
L_804E036: cyc -= 2; { u32 t = r14 + 2752; r14 = 0x804E039u; pc = t & ~1u; goto out; }
L_804E038: cyc -= 2; r0 = 0x11u; NZ(r0);
L_804E03A: cyc -= 2; r14 = 0x807C03Eu;
L_804E03C: cyc -= 2; { u32 t = r14 + 1818; r14 = 0x804E03Fu; pc = t & ~1u; goto out; }
L_804E03E: cyc -= 2; r14 = 0x80AE042u;
L_804E040: cyc -= 2; { u32 t = r14 + 1954; r14 = 0x804E043u; pc = t & ~1u; goto out; }
L_804E042: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E044u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3357(void)
{
    REGS();
    switch (pc) {
    case 0x804E050u: goto L_804E050;
    case 0x804E052u: goto L_804E052;
    case 0x804E054u: goto L_804E054;
    case 0x804E056u: goto L_804E056;
    case 0x804E058u: goto L_804E058;
    case 0x804E05Au: goto L_804E05A;
    case 0x804E05Cu: goto L_804E05C;
    case 0x804E05Eu: goto L_804E05E;
    case 0x804E060u: goto L_804E060;
    case 0x804E062u: goto L_804E062;
    case 0x804E064u: goto L_804E064;
    case 0x804E066u: goto L_804E066;
    case 0x804E068u: goto L_804E068;
    case 0x804E06Au: goto L_804E06A;
    case 0x804E06Cu: goto L_804E06C;
    case 0x804E06Eu: goto L_804E06E;
    case 0x804E070u: goto L_804E070;
    case 0x804E072u: goto L_804E072;
    case 0x804E074u: goto L_804E074;
    case 0x804E076u: goto L_804E076;
    case 0x804E078u: goto L_804E078;
    case 0x804E07Au: goto L_804E07A;
    case 0x804E07Cu: goto L_804E07C;
    case 0x804E07Eu: goto L_804E07E;
    case 0x804E080u: goto L_804E080;
    case 0x804E082u: goto L_804E082;
    case 0x804E084u: goto L_804E084;
    case 0x804E086u: goto L_804E086;
    case 0x804E088u: goto L_804E088;
    case 0x804E08Au: goto L_804E08A;
    case 0x804E08Cu: goto L_804E08C;
    case 0x804E08Eu: goto L_804E08E;
    case 0x804E090u: goto L_804E090;
    case 0x804E092u: goto L_804E092;
    case 0x804E094u: goto L_804E094;
    case 0x804E096u: goto L_804E096;
    case 0x804E098u: goto L_804E098;
    case 0x804E09Au: goto L_804E09A;
    case 0x804E09Cu: goto L_804E09C;
    case 0x804E09Eu: goto L_804E09E;
    case 0x804E0A0u: goto L_804E0A0;
    case 0x804E0A2u: goto L_804E0A2;
    case 0x804E0A4u: goto L_804E0A4;
    case 0x804E0A6u: goto L_804E0A6;
    case 0x804E0A8u: goto L_804E0A8;
    case 0x804E0AAu: goto L_804E0AA;
    case 0x804E0ACu: goto L_804E0AC;
    case 0x804E0AEu: goto L_804E0AE;
    case 0x804E0B0u: goto L_804E0B0;
    case 0x804E0B2u: goto L_804E0B2;
    case 0x804E0B4u: goto L_804E0B4;
    case 0x804E0B6u: goto L_804E0B6;
    case 0x804E0B8u: goto L_804E0B8;
    case 0x804E0BAu: goto L_804E0BA;
    case 0x804E0BCu: goto L_804E0BC;
    case 0x804E0BEu: goto L_804E0BE;
    case 0x804E0C0u: goto L_804E0C0;
    case 0x804E0C2u: goto L_804E0C2;
    case 0x804E0C4u: goto L_804E0C4;
    case 0x804E0C6u: goto L_804E0C6;
    case 0x804E0C8u: goto L_804E0C8;
    case 0x804E0CAu: goto L_804E0CA;
    case 0x804E0CCu: goto L_804E0CC;
    case 0x804E0CEu: goto L_804E0CE;
    case 0x804E0D0u: goto L_804E0D0;
    case 0x804E0D2u: goto L_804E0D2;
    case 0x804E0D4u: goto L_804E0D4;
    case 0x804E0D6u: goto L_804E0D6;
    case 0x804E0D8u: goto L_804E0D8;
    case 0x804E0DAu: goto L_804E0DA;
    case 0x804E0DCu: goto L_804E0DC;
    case 0x804E0DEu: goto L_804E0DE;
    default: goto bad;
    }
L_804E050: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E052: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E054: cyc -= 2; r14 = 0x807C058u;
L_804E056: cyc -= 2; { u32 t = r14 + 1792; r14 = 0x804E059u; pc = t & ~1u; goto out; }
L_804E058: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E05A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804E05C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804E05E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804E060: cyc -= 2; r14 = 0x807C064u;
L_804E062: cyc -= 2; { u32 t = r14 + 1520; r14 = 0x804E065u; pc = t & ~1u; goto out; }
L_804E064: cyc -= 2; SUBS(r1, 0u, r0);
L_804E066: cyc -= 2; r1 |= r0; NZ(r1);
L_804E068: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r6 = v >> 31; NZ(r6); }
L_804E06A: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804E06C: cyc -= 2; r14 = 0x807C070u;
L_804E06E: cyc -= 2; { u32 t = r14 + 1508; r14 = 0x804E071u; pc = t & ~1u; goto out; }
L_804E070: cyc -= 2; CMP(r0, 0x0u);
L_804E072: cyc -= 2; if (fz) goto L_804E076;
L_804E074: cyc -= 2; r6 = 0x2u; NZ(r6);
L_804E076: cyc -= 2; r0 = 0x55u; NZ(r0);
L_804E078: cyc -= 2; r14 = 0x807C07Cu;
L_804E07A: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x804E07Du; pc = t & ~1u; goto out; }
L_804E07C: cyc -= 2; CMP(r0, 0x0u);
L_804E07E: cyc -= 2; if (fz) goto L_804E082;
L_804E080: cyc -= 2; r6 = 0x3u; NZ(r6);
L_804E082: cyc -= 2; r14 = 0x8000086u;
L_804E084: cyc -= 2; { u32 t = r14 + 3602; r14 = 0x804E087u; pc = t & ~1u; goto out; }
L_804E086: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804E088: cyc -= 2; r1 = 0x80F038Cu;
L_804E08A: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804E08C: cyc -= 2; ADDS(r0, r0, r1);
L_804E08E: cyc -= 2; r5 = 0x1Fu; NZ(r5);
L_804E090: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804E092: cyc -= 2; r1 &= r5; NZ(r1);
L_804E094: cyc -= 2; r0 = ldr32(r0 + 0);
L_804E096: cyc -= 2; ADDS(r0, r0, r1);
L_804E098: cyc -= 2; r6 = rd8(r0 + 0);
L_804E09A: cyc -= 2; r1 = 0x80F02ECu;
L_804E09C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_804E09E: cyc -= 2; r0 &= r6; NZ(r0);
L_804E0A0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804E0A2: cyc -= 2; ADDS(r0, r0, r1);
L_804E0A4: cyc -= 2; r0 = ldr32(r0 + 0);
L_804E0A6: cyc -= 2; r14 = 0x804A0AAu;
L_804E0A8: cyc -= 2; { u32 t = r14 + 2638; r14 = 0x804E0ABu; pc = t & ~1u; goto out; }
L_804E0AA: cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r6 = v >> 4; NZ(r6); }
L_804E0AC: cyc -= 2; { u32 v = r4; fc = (v >> 7) & 1; r4 = v >> 8; NZ(r4); }
L_804E0AE: cyc -= 2; r1 = 0x80F043Cu;
L_804E0B0: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804E0B2: cyc -= 2; ADDS(r0, r0, r1);
L_804E0B4: cyc -= 2; r4 &= r5; NZ(r4);
L_804E0B6: cyc -= 2; r0 = ldr32(r0 + 0);
L_804E0B8: cyc -= 2; ADDS(r0, r0, r4);
L_804E0BA: cyc -= 2; r6 = rd8(r0 + 0);
L_804E0BC: cyc -= 2; r0 = 0xC6u; NZ(r0);
L_804E0BE: cyc -= 2; r14 = 0x807C0C2u;
L_804E0C0: cyc -= 2; { u32 t = r14 + 1330; r14 = 0x804E0C3u; pc = t & ~1u; goto out; }
L_804E0C2: cyc -= 2; CMP(r0, 0x0u);
L_804E0C4: cyc -= 2; if (!fz) goto L_804E0CE;
L_804E0C6: cyc -= 2; r0 = 0xC6u; NZ(r0);
L_804E0C8: cyc -= 2; r14 = 0x807C0CCu;
L_804E0CA: cyc -= 2; { u32 t = r14 + 1548; r14 = 0x804E0CDu; pc = t & ~1u; goto out; }
L_804E0CC: cyc -= 2; r6 = 0xEu; NZ(r6);
L_804E0CE: cyc -= 2; { u32 v = r6; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_804E0D0: cyc -= 2; r1 = 0x80F0450u;
L_804E0D2: cyc -= 2; ADDS(r0, r0, r1);
L_804E0D4: cyc -= 2; r14 = 0x804B0D8u;
L_804E0D6: cyc -= 2; { u32 t = r14 + 8; r14 = 0x804E0D9u; pc = t & ~1u; goto out; }
L_804E0D8: cyc -= 2; r0 = 0x80100000u;
L_804E0DA: cyc -= 2; r14 = 0x80A20DEu;
L_804E0DC: cyc -= 2; { u32 t = r14 + 2466; r14 = 0x804E0DFu; pc = t & ~1u; goto out; }
L_804E0DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E0E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3358(void)
{
    REGS();
    switch (pc) {
    case 0x804E0F4u: goto L_804E0F4;
    case 0x804E0F6u: goto L_804E0F6;
    case 0x804E0F8u: goto L_804E0F8;
    case 0x804E0FAu: goto L_804E0FA;
    case 0x804E0FCu: goto L_804E0FC;
    case 0x804E0FEu: goto L_804E0FE;
    case 0x804E100u: goto L_804E100;
    case 0x804E102u: goto L_804E102;
    case 0x804E104u: goto L_804E104;
    case 0x804E106u: goto L_804E106;
    case 0x804E108u: goto L_804E108;
    case 0x804E10Au: goto L_804E10A;
    default: goto bad;
    }
L_804E0F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E0F6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E0F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E0FA: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_804E0FC: cyc -= 2; r14 = 0x807C100u;
L_804E0FE: cyc -= 2; { u32 t = r14 + 1364; r14 = 0x804E101u; pc = t & ~1u; goto out; }
L_804E100: cyc -= 2; CMP(r0, 0x0u);
L_804E102: cyc -= 2; if (!fz) { pc = 0x804E110u; goto out; }
L_804E104: cyc -= 2; r0 = 0x80F129Cu;
L_804E106: cyc -= 2; r14 = 0x804A10Au;
L_804E108: cyc -= 2; { u32 t = r14 + 2542; r14 = 0x804E10Bu; pc = t & ~1u; goto out; }
L_804E10A: cyc -= 2; { pc = 0x804E116u; goto out; }
    pc = 0x804E10Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3359(void)
{
    REGS();
    switch (pc) {
    case 0x804E110u: goto L_804E110;
    case 0x804E112u: goto L_804E112;
    case 0x804E114u: goto L_804E114;
    case 0x804E116u: goto L_804E116;
    default: goto bad;
    }
L_804E110: cyc -= 2; r0 = 0x80F12BCu;
L_804E112: cyc -= 2; r14 = 0x804A116u;
L_804E114: cyc -= 2; { u32 t = r14 + 2530; r14 = 0x804E117u; pc = t & ~1u; goto out; }
L_804E116: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E118u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3360(void)
{
    REGS();
    switch (pc) {
    case 0x804E11Cu: goto L_804E11C;
    case 0x804E11Eu: goto L_804E11E;
    case 0x804E120u: goto L_804E120;
    case 0x804E122u: goto L_804E122;
    case 0x804E124u: goto L_804E124;
    case 0x804E126u: goto L_804E126;
    case 0x804E128u: goto L_804E128;
    case 0x804E12Au: goto L_804E12A;
    case 0x804E12Cu: goto L_804E12C;
    case 0x804E12Eu: goto L_804E12E;
    case 0x804E130u: goto L_804E130;
    case 0x804E132u: goto L_804E132;
    default: goto bad;
    }
L_804E11C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E11E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E120: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E122: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_804E124: cyc -= 2; r14 = 0x807C128u;
L_804E126: cyc -= 2; { u32 t = r14 + 1324; r14 = 0x804E129u; pc = t & ~1u; goto out; }
L_804E128: cyc -= 2; CMP(r0, 0x0u);
L_804E12A: cyc -= 2; if (fz) { pc = 0x804E138u; goto out; }
L_804E12C: cyc -= 2; r0 = 0x80F13C4u;
L_804E12E: cyc -= 2; r14 = 0x804A132u;
L_804E130: cyc -= 2; { u32 t = r14 + 2502; r14 = 0x804E133u; pc = t & ~1u; goto out; }
L_804E132: cyc -= 2; { pc = 0x804E160u; goto out; }
    pc = 0x804E134u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3361(void)
{
    REGS();
    switch (pc) {
    case 0x804E138u: goto L_804E138;
    case 0x804E13Au: goto L_804E13A;
    case 0x804E13Cu: goto L_804E13C;
    case 0x804E13Eu: goto L_804E13E;
    case 0x804E140u: goto L_804E140;
    case 0x804E142u: goto L_804E142;
    case 0x804E144u: goto L_804E144;
    case 0x804E146u: goto L_804E146;
    case 0x804E148u: goto L_804E148;
    default: goto bad;
    }
L_804E138: cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_804E13A: cyc -= 2; r14 = 0x807C13Eu;
L_804E13C: cyc -= 2; { u32 t = r14 + 1302; r14 = 0x804E13Fu; pc = t & ~1u; goto out; }
L_804E13E: cyc -= 2; CMP(r0, 0x0u);
L_804E140: cyc -= 2; if (fz) { pc = 0x804E150u; goto out; }
L_804E142: cyc -= 2; r0 = 0x80F13E4u;
L_804E144: cyc -= 2; r14 = 0x804A148u;
L_804E146: cyc -= 2; { u32 t = r14 + 2480; r14 = 0x804E149u; pc = t & ~1u; goto out; }
L_804E148: cyc -= 2; { pc = 0x804E160u; goto out; }
    pc = 0x804E14Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3362(void)
{
    REGS();
    switch (pc) {
    case 0x804E150u: goto L_804E150;
    case 0x804E152u: goto L_804E152;
    case 0x804E154u: goto L_804E154;
    case 0x804E156u: goto L_804E156;
    case 0x804E158u: goto L_804E158;
    case 0x804E15Au: goto L_804E15A;
    case 0x804E15Cu: goto L_804E15C;
    case 0x804E15Eu: goto L_804E15E;
    case 0x804E160u: goto L_804E160;
    default: goto bad;
    }
L_804E150: cyc -= 2; r0 = 0x30u; NZ(r0);
L_804E152: cyc -= 2; r14 = 0x807C156u;
L_804E154: cyc -= 2; { u32 t = r14 + 1278; r14 = 0x804E157u; pc = t & ~1u; goto out; }
L_804E156: cyc -= 2; CMP(r0, 0x0u);
L_804E158: cyc -= 2; if (fz) goto L_804E160;
L_804E15A: cyc -= 2; r0 = 0x80F1404u;
L_804E15C: cyc -= 2; r14 = 0x804A160u;
L_804E15E: cyc -= 2; { u32 t = r14 + 2456; r14 = 0x804E161u; pc = t & ~1u; goto out; }
L_804E160: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E162u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3363(void)
{
    REGS();
    switch (pc) {
    case 0x804E168u: goto L_804E168;
    case 0x804E16Au: goto L_804E16A;
    case 0x804E16Cu: goto L_804E16C;
    default: goto bad;
    }
L_804E168: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E16A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E16C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E16Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3364(void)
{
    REGS();
    switch (pc) {
    case 0x804E170u: goto L_804E170;
    case 0x804E172u: goto L_804E172;
    case 0x804E174u: goto L_804E174;
    default: goto bad;
    }
L_804E170: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E172: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E174: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E176u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3365(void)
{
    REGS();
    switch (pc) {
    case 0x804E178u: goto L_804E178;
    case 0x804E17Au: goto L_804E17A;
    case 0x804E17Cu: goto L_804E17C;
    case 0x804E17Eu: goto L_804E17E;
    case 0x804E180u: goto L_804E180;
    case 0x804E182u: goto L_804E182;
    case 0x804E184u: goto L_804E184;
    case 0x804E186u: goto L_804E186;
    case 0x804E188u: goto L_804E188;
    case 0x804E18Au: goto L_804E18A;
    case 0x804E18Cu: goto L_804E18C;
    case 0x804E18Eu: goto L_804E18E;
    case 0x804E190u: goto L_804E190;
    case 0x804E192u: goto L_804E192;
    case 0x804E194u: goto L_804E194;
    case 0x804E196u: goto L_804E196;
    case 0x804E198u: goto L_804E198;
    case 0x804E19Au: goto L_804E19A;
    case 0x804E19Cu: goto L_804E19C;
    case 0x804E19Eu: goto L_804E19E;
    case 0x804E1A0u: goto L_804E1A0;
    case 0x804E1A2u: goto L_804E1A2;
    case 0x804E1A4u: goto L_804E1A4;
    case 0x804E1A6u: goto L_804E1A6;
    case 0x804E1A8u: goto L_804E1A8;
    case 0x804E1AAu: goto L_804E1AA;
    case 0x804E1ACu: goto L_804E1AC;
    default: goto bad;
    }
L_804E178: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E17A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E17C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E17E: cyc -= 2; r0 = 0x80F17A8u;
L_804E180: cyc -= 2; r14 = 0x804A184u;
L_804E182: cyc -= 2; { u32 t = r14 + 2420; r14 = 0x804E185u; pc = t & ~1u; goto out; }
L_804E184: cyc -= 2; r0 = 0x3Au; NZ(r0);
L_804E186: cyc -= 2; r14 = 0x807C18Au;
L_804E188: cyc -= 2; { u32 t = r14 + 798; r14 = 0x804E18Bu; pc = t & ~1u; goto out; }
L_804E18A: cyc -= 2; CMP(r0, 0x0u);
L_804E18C: cyc -= 2; if (!fz) goto L_804E19E;
L_804E18E: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_804E190: cyc -= 2; r14 = 0x807C194u;
L_804E192: cyc -= 2; { u32 t = r14 + 1216; r14 = 0x804E195u; pc = t & ~1u; goto out; }
L_804E194: cyc -= 2; CMP(r0, 0x0u);
L_804E196: cyc -= 2; if (fz) goto L_804E19E;
L_804E198: cyc -= 2; r0 = 0x80F17C8u;
L_804E19A: cyc -= 2; r14 = 0x804A19Eu;
L_804E19C: cyc -= 2; { u32 t = r14 + 2394; r14 = 0x804E19Fu; pc = t & ~1u; goto out; }
L_804E19E: cyc -= 2; r0 = 0x30010A0u;
L_804E1A0: cyc -= 2; r0 = rd8(r0 + 15);
L_804E1A2: cyc -= 2; CMP(r0, 0x1u);
L_804E1A4: cyc -= 2; if (!fz) goto L_804E1AC;
L_804E1A6: cyc -= 2; r0 = 0x80F17E8u;
L_804E1A8: cyc -= 2; r14 = 0x804A1ACu;
L_804E1AA: cyc -= 2; { u32 t = r14 + 2380; r14 = 0x804E1ADu; pc = t & ~1u; goto out; }
L_804E1AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E1AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3366(void)
{
    REGS();
    switch (pc) {
    case 0x804E1C0u: goto L_804E1C0;
    case 0x804E1C2u: goto L_804E1C2;
    case 0x804E1C4u: goto L_804E1C4;
    case 0x804E1C6u: goto L_804E1C6;
    case 0x804E1C8u: goto L_804E1C8;
    case 0x804E1CAu: goto L_804E1CA;
    case 0x804E1CCu: goto L_804E1CC;
    case 0x804E1CEu: goto L_804E1CE;
    case 0x804E1D0u: goto L_804E1D0;
    case 0x804E1D2u: goto L_804E1D2;
    case 0x804E1D4u: goto L_804E1D4;
    case 0x804E1D6u: goto L_804E1D6;
    case 0x804E1D8u: goto L_804E1D8;
    case 0x804E1DAu: goto L_804E1DA;
    case 0x804E1DCu: goto L_804E1DC;
    case 0x804E1DEu: goto L_804E1DE;
    case 0x804E1E0u: goto L_804E1E0;
    case 0x804E1E2u: goto L_804E1E2;
    case 0x804E1E4u: goto L_804E1E4;
    case 0x804E1E6u: goto L_804E1E6;
    case 0x804E1E8u: goto L_804E1E8;
    case 0x804E1EAu: goto L_804E1EA;
    case 0x804E1ECu: goto L_804E1EC;
    case 0x804E1EEu: goto L_804E1EE;
    default: goto bad;
    }
L_804E1C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E1C2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E1C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E1C6: cyc -= 2; r0 = 0x2002A40u;
L_804E1C8: cyc -= 2; r0 = rd8(r0 + 8);
L_804E1CA: cyc -= 2; CMP(r0, 0x7u);
L_804E1CC: cyc -= 2; if (!fc || fz) goto L_804E1D4;
L_804E1CE: cyc -= 2; r0 = 0x80F19F0u;
L_804E1D0: cyc -= 2; r14 = 0x804A1D4u;
L_804E1D2: cyc -= 2; { u32 t = r14 + 2340; r14 = 0x804E1D5u; pc = t & ~1u; goto out; }
L_804E1D4: cyc -= 2; r0 = 0x46u; NZ(r0);
L_804E1D6: cyc -= 2; r14 = 0x807C1DAu;
L_804E1D8: cyc -= 2; { u32 t = r14 + 718; r14 = 0x804E1DBu; pc = t & ~1u; goto out; }
L_804E1DA: cyc -= 2; CMP(r0, 0x0u);
L_804E1DC: cyc -= 2; if (!fz) { pc = 0x804E1FCu; goto out; }
L_804E1DE: cyc -= 2; r0 = 0x29u; NZ(r0);
L_804E1E0: cyc -= 2; r14 = 0x807C1E4u;
L_804E1E2: cyc -= 2; { u32 t = r14 + 1136; r14 = 0x804E1E5u; pc = t & ~1u; goto out; }
L_804E1E4: cyc -= 2; CMP(r0, 0x0u);
L_804E1E6: cyc -= 2; if (fz) { pc = 0x804E1FCu; goto out; }
L_804E1E8: cyc -= 2; r0 = 0x80F19C0u;
L_804E1EA: cyc -= 2; r14 = 0x804A1EEu;
L_804E1EC: cyc -= 2; { u32 t = r14 + 2314; r14 = 0x804E1EFu; pc = t & ~1u; goto out; }
L_804E1EE: cyc -= 2; { pc = 0x804E202u; goto out; }
    pc = 0x804E1F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3367(void)
{
    REGS();
    switch (pc) {
    case 0x804E1FCu: goto L_804E1FC;
    case 0x804E1FEu: goto L_804E1FE;
    case 0x804E200u: goto L_804E200;
    case 0x804E202u: goto L_804E202;
    default: goto bad;
    }
L_804E1FC: cyc -= 2; r0 = 0x80F19A0u;
L_804E1FE: cyc -= 2; r14 = 0x804A202u;
L_804E200: cyc -= 2; { u32 t = r14 + 2294; r14 = 0x804E203u; pc = t & ~1u; goto out; }
L_804E202: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E204u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3368(void)
{
    REGS();
    switch (pc) {
    case 0x804E208u: goto L_804E208;
    case 0x804E20Au: goto L_804E20A;
    case 0x804E20Cu: goto L_804E20C;
    case 0x804E20Eu: goto L_804E20E;
    case 0x804E210u: goto L_804E210;
    case 0x804E212u: goto L_804E212;
    case 0x804E214u: goto L_804E214;
    case 0x804E216u: goto L_804E216;
    case 0x804E218u: goto L_804E218;
    case 0x804E21Au: goto L_804E21A;
    case 0x804E21Cu: goto L_804E21C;
    case 0x804E21Eu: goto L_804E21E;
    default: goto bad;
    }
L_804E208: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E20A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E20C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E20E: cyc -= 2; r0 = 0x2002A40u;
L_804E210: cyc -= 2; r0 = rd8(r0 + 8);
L_804E212: cyc -= 2; CMP(r0, 0x9u);
L_804E214: cyc -= 2; if (fc && !fz) { pc = 0x804E2A0u; goto out; }
L_804E216: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804E218: cyc -= 2; r1 = 0x804E228u;
L_804E21A: cyc -= 2; ADDS(r0, r0, r1);
L_804E21C: cyc -= 2; r0 = ldr32(r0 + 0);
L_804E21E: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x804E220u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3369(void)
{
    REGS();
    switch (pc) {
    case 0x804E250u: goto L_804E250;
    case 0x804E252u: goto L_804E252;
    case 0x804E254u: goto L_804E254;
    case 0x804E256u: goto L_804E256;
    case 0x804E258u: goto L_804E258;
    case 0x804E25Au: goto L_804E25A;
    case 0x804E25Cu: goto L_804E25C;
    case 0x804E25Eu: goto L_804E25E;
    case 0x804E260u: goto L_804E260;
    case 0x804E262u: goto L_804E262;
    case 0x804E264u: goto L_804E264;
    case 0x804E266u: goto L_804E266;
    case 0x804E268u: goto L_804E268;
    case 0x804E26Au: goto L_804E26A;
    default: goto bad;
    }
L_804E250: cyc -= 2; r0 = 0x46u; NZ(r0);
L_804E252: cyc -= 2; r14 = 0x807C256u;
L_804E254: cyc -= 2; { u32 t = r14 + 594; r14 = 0x804E257u; pc = t & ~1u; goto out; }
L_804E256: cyc -= 2; CMP(r0, 0x0u);
L_804E258: cyc -= 2; if (!fz) { pc = 0x804E288u; goto out; }
L_804E25A: cyc -= 2; r0 = 0x29u; NZ(r0);
L_804E25C: cyc -= 2; r14 = 0x807C260u;
L_804E25E: cyc -= 2; { u32 t = r14 + 1012; r14 = 0x804E261u; pc = t & ~1u; goto out; }
L_804E260: cyc -= 2; CMP(r0, 0x0u);
L_804E262: cyc -= 2; if (!fz) { pc = 0x804E270u; goto out; }
L_804E264: cyc -= 2; r0 = 0x80F1BA4u;
L_804E266: cyc -= 2; r14 = 0x804A26Au;
L_804E268: cyc -= 2; { u32 t = r14 + 2190; r14 = 0x804E26Bu; pc = t & ~1u; goto out; }
L_804E26A: cyc -= 2; { pc = 0x804E2A0u; goto out; }
    pc = 0x804E26Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3370(void)
{
    REGS();
    switch (pc) {
    case 0x804E270u: goto L_804E270;
    case 0x804E272u: goto L_804E272;
    case 0x804E274u: goto L_804E274;
    case 0x804E276u: goto L_804E276;
    case 0x804E278u: goto L_804E278;
    case 0x804E27Au: goto L_804E27A;
    case 0x804E27Cu: goto L_804E27C;
    case 0x804E27Eu: goto L_804E27E;
    case 0x804E280u: goto L_804E280;
    default: goto bad;
    }
L_804E270: cyc -= 2; r0 = 0x39u; NZ(r0);
L_804E272: cyc -= 2; r14 = 0x807C276u;
L_804E274: cyc -= 2; { u32 t = r14 + 562; r14 = 0x804E277u; pc = t & ~1u; goto out; }
L_804E276: cyc -= 2; CMP(r0, 0x0u);
L_804E278: cyc -= 2; if (!fz) { pc = 0x804E2A0u; goto out; }
L_804E27A: cyc -= 2; r0 = 0x80F1BF4u;
L_804E27C: cyc -= 2; r14 = 0x804A280u;
L_804E27E: cyc -= 2; { u32 t = r14 + 2168; r14 = 0x804E281u; pc = t & ~1u; goto out; }
L_804E280: cyc -= 2; { pc = 0x804E2A0u; goto out; }
    pc = 0x804E282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3371(void)
{
    REGS();
    switch (pc) {
    case 0x804E288u: goto L_804E288;
    case 0x804E28Au: goto L_804E28A;
    case 0x804E28Cu: goto L_804E28C;
    case 0x804E28Eu: goto L_804E28E;
    default: goto bad;
    }
L_804E288: cyc -= 2; r0 = 0x80F1BC4u;
L_804E28A: cyc -= 2; r14 = 0x804A28Eu;
L_804E28C: cyc -= 2; { u32 t = r14 + 2154; r14 = 0x804E28Fu; pc = t & ~1u; goto out; }
L_804E28E: cyc -= 2; { pc = 0x804E2A0u; goto out; }
    pc = 0x804E290u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3372(void)
{
    REGS();
    switch (pc) {
    case 0x804E294u: goto L_804E294;
    case 0x804E296u: goto L_804E296;
    case 0x804E298u: goto L_804E298;
    case 0x804E29Au: goto L_804E29A;
    case 0x804E29Cu: goto L_804E29C;
    case 0x804E29Eu: goto L_804E29E;
    case 0x804E2A0u: goto L_804E2A0;
    default: goto bad;
    }
L_804E294: cyc -= 2; r0 = 0x80F1C34u;
L_804E296: cyc -= 2; r14 = 0x804A29Au;
L_804E298: cyc -= 2; { u32 t = r14 + 2142; r14 = 0x804E29Bu; pc = t & ~1u; goto out; }
L_804E29A: cyc -= 2; r0 = 0x80F1BC4u;
L_804E29C: cyc -= 2; r14 = 0x804A2A0u;
L_804E29E: cyc -= 2; { u32 t = r14 + 2136; r14 = 0x804E2A1u; pc = t & ~1u; goto out; }
L_804E2A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E2A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3373(void)
{
    REGS();
    switch (pc) {
    case 0x804E2ACu: goto L_804E2AC;
    case 0x804E2AEu: goto L_804E2AE;
    case 0x804E2B0u: goto L_804E2B0;
    case 0x804E2B2u: goto L_804E2B2;
    case 0x804E2B4u: goto L_804E2B4;
    case 0x804E2B6u: goto L_804E2B6;
    case 0x804E2B8u: goto L_804E2B8;
    case 0x804E2BAu: goto L_804E2BA;
    case 0x804E2BCu: goto L_804E2BC;
    case 0x804E2BEu: goto L_804E2BE;
    case 0x804E2C0u: goto L_804E2C0;
    case 0x804E2C2u: goto L_804E2C2;
    case 0x804E2C4u: goto L_804E2C4;
    case 0x804E2C6u: goto L_804E2C6;
    case 0x804E2C8u: goto L_804E2C8;
    case 0x804E2CAu: goto L_804E2CA;
    case 0x804E2CCu: goto L_804E2CC;
    case 0x804E2CEu: goto L_804E2CE;
    case 0x804E2D0u: goto L_804E2D0;
    case 0x804E2D2u: goto L_804E2D2;
    case 0x804E2D4u: goto L_804E2D4;
    case 0x804E2D6u: goto L_804E2D6;
    case 0x804E2D8u: goto L_804E2D8;
    case 0x804E2DAu: goto L_804E2DA;
    case 0x804E2DCu: goto L_804E2DC;
    default: goto bad;
    }
L_804E2AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E2AE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E2B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E2B2: cyc -= 2; r0 = 0x21u; NZ(r0);
L_804E2B4: cyc -= 2; r14 = 0x801E2B8u;
L_804E2B6: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x804E2B9u; pc = t & ~1u; goto out; }
L_804E2B8: cyc -= 2; CMP(r0, 0x0u);
L_804E2BA: cyc -= 2; if (fz) { pc = 0x804E312u; goto out; }
L_804E2BC: cyc -= 2; r0 = 0x42u; NZ(r0);
L_804E2BE: cyc -= 2; r14 = 0x807C2C2u;
L_804E2C0: cyc -= 2; { u32 t = r14 + 818; r14 = 0x804E2C3u; pc = t & ~1u; goto out; }
L_804E2C2: cyc -= 2; CMP(r0, 0x0u);
L_804E2C4: cyc -= 2; if (!fz) { pc = 0x804E2F4u; goto out; }
L_804E2C6: cyc -= 2; r0 = 0x43u; NZ(r0);
L_804E2C8: cyc -= 2; r14 = 0x807C2CCu;
L_804E2CA: cyc -= 2; { u32 t = r14 + 808; r14 = 0x804E2CDu; pc = t & ~1u; goto out; }
L_804E2CC: cyc -= 2; CMP(r0, 0x0u);
L_804E2CE: cyc -= 2; if (!fz) { pc = 0x804E2E8u; goto out; }
L_804E2D0: cyc -= 2; r0 = 0x80F1D4Cu;
L_804E2D2: cyc -= 2; r14 = 0x804A2D6u;
L_804E2D4: cyc -= 2; { u32 t = r14 + 2082; r14 = 0x804E2D7u; pc = t & ~1u; goto out; }
L_804E2D6: cyc -= 2; r0 = 0x80F1E94u;
L_804E2D8: cyc -= 2; r14 = 0x804A2DCu;
L_804E2DA: cyc -= 2; { u32 t = r14 + 3052; r14 = 0x804E2DDu; pc = t & ~1u; goto out; }
L_804E2DC: cyc -= 2; { pc = 0x804E312u; goto out; }
    pc = 0x804E2DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3374(void)
{
    REGS();
    switch (pc) {
    case 0x804E2E8u: goto L_804E2E8;
    case 0x804E2EAu: goto L_804E2EA;
    case 0x804E2ECu: goto L_804E2EC;
    case 0x804E2EEu: goto L_804E2EE;
    default: goto bad;
    }
L_804E2E8: cyc -= 2; r0 = 0x80F1D8Cu;
L_804E2EA: cyc -= 2; r14 = 0x804A2EEu;
L_804E2EC: cyc -= 2; { u32 t = r14 + 2058; r14 = 0x804E2EFu; pc = t & ~1u; goto out; }
L_804E2EE: cyc -= 2; { pc = 0x804E312u; goto out; }
    pc = 0x804E2F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3375(void)
{
    REGS();
    switch (pc) {
    case 0x804E2F4u: goto L_804E2F4;
    case 0x804E2F6u: goto L_804E2F6;
    case 0x804E2F8u: goto L_804E2F8;
    case 0x804E2FAu: goto L_804E2FA;
    case 0x804E2FCu: goto L_804E2FC;
    case 0x804E2FEu: goto L_804E2FE;
    case 0x804E300u: goto L_804E300;
    case 0x804E302u: goto L_804E302;
    case 0x804E304u: goto L_804E304;
    default: goto bad;
    }
L_804E2F4: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_804E2F6: cyc -= 2; r14 = 0x807C2FAu;
L_804E2F8: cyc -= 2; { u32 t = r14 + 762; r14 = 0x804E2FBu; pc = t & ~1u; goto out; }
L_804E2FA: cyc -= 2; CMP(r0, 0x0u);
L_804E2FC: cyc -= 2; if (!fz) { pc = 0x804E30Cu; goto out; }
L_804E2FE: cyc -= 2; r0 = 0x80F1E0Cu;
L_804E300: cyc -= 2; r14 = 0x804A304u;
L_804E302: cyc -= 2; { u32 t = r14 + 2036; r14 = 0x804E305u; pc = t & ~1u; goto out; }
L_804E304: cyc -= 2; { pc = 0x804E312u; goto out; }
    pc = 0x804E306u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3376(void)
{
    REGS();
    switch (pc) {
    case 0x804E30Cu: goto L_804E30C;
    case 0x804E30Eu: goto L_804E30E;
    case 0x804E310u: goto L_804E310;
    case 0x804E312u: goto L_804E312;
    default: goto bad;
    }
L_804E30C: cyc -= 2; r0 = 0x80F1DCCu;
L_804E30E: cyc -= 2; r14 = 0x804A312u;
L_804E310: cyc -= 2; { u32 t = r14 + 2022; r14 = 0x804E313u; pc = t & ~1u; goto out; }
L_804E312: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E314u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3377(void)
{
    REGS();
    switch (pc) {
    case 0x804E318u: goto L_804E318;
    case 0x804E31Au: goto L_804E31A;
    case 0x804E31Cu: goto L_804E31C;
    case 0x804E31Eu: goto L_804E31E;
    case 0x804E320u: goto L_804E320;
    case 0x804E322u: goto L_804E322;
    case 0x804E324u: goto L_804E324;
    case 0x804E326u: goto L_804E326;
    case 0x804E328u: goto L_804E328;
    case 0x804E32Au: goto L_804E32A;
    case 0x804E32Cu: goto L_804E32C;
    case 0x804E32Eu: goto L_804E32E;
    default: goto bad;
    }
L_804E318: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E31A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E31C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E31E: cyc -= 2; r0 = 0x2Bu; NZ(r0);
L_804E320: cyc -= 2; r14 = 0x807C324u;
L_804E322: cyc -= 2; { u32 t = r14 + 816; r14 = 0x804E325u; pc = t & ~1u; goto out; }
L_804E324: cyc -= 2; CMP(r0, 0x0u);
L_804E326: cyc -= 2; if (fz) { pc = 0x804E334u; goto out; }
L_804E328: cyc -= 2; r0 = 0x80F1F08u;
L_804E32A: cyc -= 2; r14 = 0x804A32Eu;
L_804E32C: cyc -= 2; { u32 t = r14 + 1994; r14 = 0x804E32Fu; pc = t & ~1u; goto out; }
L_804E32E: cyc -= 2; { pc = 0x804E35Cu; goto out; }
    pc = 0x804E330u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3378(void)
{
    REGS();
    switch (pc) {
    case 0x804E334u: goto L_804E334;
    case 0x804E336u: goto L_804E336;
    case 0x804E338u: goto L_804E338;
    case 0x804E33Au: goto L_804E33A;
    case 0x804E33Cu: goto L_804E33C;
    case 0x804E33Eu: goto L_804E33E;
    case 0x804E340u: goto L_804E340;
    case 0x804E342u: goto L_804E342;
    case 0x804E344u: goto L_804E344;
    default: goto bad;
    }
L_804E334: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_804E336: cyc -= 2; r14 = 0x807C33Au;
L_804E338: cyc -= 2; { u32 t = r14 + 794; r14 = 0x804E33Bu; pc = t & ~1u; goto out; }
L_804E33A: cyc -= 2; CMP(r0, 0x0u);
L_804E33C: cyc -= 2; if (fz) { pc = 0x804E34Cu; goto out; }
L_804E33E: cyc -= 2; r0 = 0x80F1F28u;
L_804E340: cyc -= 2; r14 = 0x804A344u;
L_804E342: cyc -= 2; { u32 t = r14 + 1972; r14 = 0x804E345u; pc = t & ~1u; goto out; }
L_804E344: cyc -= 2; { pc = 0x804E35Cu; goto out; }
    pc = 0x804E346u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3379(void)
{
    REGS();
    switch (pc) {
    case 0x804E34Cu: goto L_804E34C;
    case 0x804E34Eu: goto L_804E34E;
    case 0x804E350u: goto L_804E350;
    case 0x804E352u: goto L_804E352;
    case 0x804E354u: goto L_804E354;
    case 0x804E356u: goto L_804E356;
    case 0x804E358u: goto L_804E358;
    case 0x804E35Au: goto L_804E35A;
    case 0x804E35Cu: goto L_804E35C;
    default: goto bad;
    }
L_804E34C: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_804E34E: cyc -= 2; r14 = 0x807C352u;
L_804E350: cyc -= 2; { u32 t = r14 + 770; r14 = 0x804E353u; pc = t & ~1u; goto out; }
L_804E352: cyc -= 2; CMP(r0, 0x0u);
L_804E354: cyc -= 2; if (fz) goto L_804E35C;
L_804E356: cyc -= 2; r0 = 0x80F1F48u;
L_804E358: cyc -= 2; r14 = 0x804A35Cu;
L_804E35A: cyc -= 2; { u32 t = r14 + 1948; r14 = 0x804E35Du; pc = t & ~1u; goto out; }
L_804E35C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E35Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3380(void)
{
    REGS();
    switch (pc) {
    case 0x804E364u: goto L_804E364;
    case 0x804E366u: goto L_804E366;
    case 0x804E368u: goto L_804E368;
    default: goto bad;
    }
L_804E364: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E366: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E368: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E36Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3381(void)
{
    REGS();
    switch (pc) {
    case 0x804E36Cu: goto L_804E36C;
    case 0x804E36Eu: goto L_804E36E;
    case 0x804E370u: goto L_804E370;
    default: goto bad;
    }
L_804E36C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E36E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E370: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3382(void)
{
    REGS();
    switch (pc) {
    case 0x804E374u: goto L_804E374;
    case 0x804E376u: goto L_804E376;
    case 0x804E378u: goto L_804E378;
    default: goto bad;
    }
L_804E374: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E376: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E378: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E37Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3383(void)
{
    REGS();
    switch (pc) {
    case 0x804E37Cu: goto L_804E37C;
    case 0x804E37Eu: goto L_804E37E;
    case 0x804E380u: goto L_804E380;
    case 0x804E382u: goto L_804E382;
    case 0x804E384u: goto L_804E384;
    case 0x804E386u: goto L_804E386;
    case 0x804E388u: goto L_804E388;
    case 0x804E38Au: goto L_804E38A;
    case 0x804E38Cu: goto L_804E38C;
    case 0x804E38Eu: goto L_804E38E;
    case 0x804E390u: goto L_804E390;
    case 0x804E392u: goto L_804E392;
    case 0x804E394u: goto L_804E394;
    case 0x804E396u: goto L_804E396;
    case 0x804E398u: goto L_804E398;
    case 0x804E39Au: goto L_804E39A;
    case 0x804E39Cu: goto L_804E39C;
    case 0x804E39Eu: goto L_804E39E;
    case 0x804E3A0u: goto L_804E3A0;
    case 0x804E3A2u: goto L_804E3A2;
    case 0x804E3A4u: goto L_804E3A4;
    case 0x804E3A6u: goto L_804E3A6;
    case 0x804E3A8u: goto L_804E3A8;
    case 0x804E3AAu: goto L_804E3AA;
    case 0x804E3ACu: goto L_804E3AC;
    case 0x804E3AEu: goto L_804E3AE;
    case 0x804E3B0u: goto L_804E3B0;
    case 0x804E3B2u: goto L_804E3B2;
    default: goto bad;
    }
L_804E37C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E37E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E380: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E382: cyc -= 2; r0 = 0x49u; NZ(r0);
L_804E384: cyc -= 2; r14 = 0x807C388u;
L_804E386: cyc -= 2; { u32 t = r14 + 716; r14 = 0x804E389u; pc = t & ~1u; goto out; }
L_804E388: cyc -= 2; CMP(r0, 0x0u);
L_804E38A: cyc -= 2; if (!fz) goto L_804E3A2;
L_804E38C: cyc -= 2; r0 = 0x2033A90u;
L_804E38E: cyc -= 2; r2 = 0x86u; NZ(r2);
L_804E390: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_804E392: cyc -= 2; ADDS(r1, r0, r2);
L_804E394: cyc -= 2; ADDS(r2, r2, 0x4u);
L_804E396: cyc -= 2; ADDS(r0, r0, r2);
L_804E398: cyc -= 2; r0 = ldr32(r0 + 0);
L_804E39A: cyc -= 2; w32(r1 + 0, r0);
L_804E39C: cyc -= 2; r0 = 0x800B0036u;
L_804E39E: cyc -= 2; r14 = 0x80A23A2u;
L_804E3A0: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x804E3A3u; pc = t & ~1u; goto out; }
L_804E3A2: cyc -= 2; r0 = 0x13u; NZ(r0);
L_804E3A4: cyc -= 2; r14 = 0x807C3A8u;
L_804E3A6: cyc -= 2; { u32 t = r14 + 684; r14 = 0x804E3A9u; pc = t & ~1u; goto out; }
L_804E3A8: cyc -= 2; CMP(r0, 0x0u);
L_804E3AA: cyc -= 2; if (!fz) goto L_804E3B2;
L_804E3AC: cyc -= 2; r0 = 0x80F2450u;
L_804E3AE: cyc -= 2; r14 = 0x804A3B2u;
L_804E3B0: cyc -= 2; { u32 t = r14 + 1862; r14 = 0x804E3B3u; pc = t & ~1u; goto out; }
L_804E3B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E3B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3384(void)
{
    REGS();
    switch (pc) {
    case 0x804E3C0u: goto L_804E3C0;
    case 0x804E3C2u: goto L_804E3C2;
    case 0x804E3C4u: goto L_804E3C4;
    case 0x804E3C6u: goto L_804E3C6;
    case 0x804E3C8u: goto L_804E3C8;
    case 0x804E3CAu: goto L_804E3CA;
    case 0x804E3CCu: goto L_804E3CC;
    case 0x804E3CEu: goto L_804E3CE;
    case 0x804E3D0u: goto L_804E3D0;
    case 0x804E3D2u: goto L_804E3D2;
    case 0x804E3D4u: goto L_804E3D4;
    case 0x804E3D6u: goto L_804E3D6;
    case 0x804E3D8u: goto L_804E3D8;
    case 0x804E3DAu: goto L_804E3DA;
    case 0x804E3DCu: goto L_804E3DC;
    case 0x804E3DEu: goto L_804E3DE;
    case 0x804E3E0u: goto L_804E3E0;
    case 0x804E3E2u: goto L_804E3E2;
    case 0x804E3E4u: goto L_804E3E4;
    case 0x804E3E6u: goto L_804E3E6;
    case 0x804E3E8u: goto L_804E3E8;
    case 0x804E3EAu: goto L_804E3EA;
    case 0x804E3ECu: goto L_804E3EC;
    case 0x804E3EEu: goto L_804E3EE;
    case 0x804E3F0u: goto L_804E3F0;
    case 0x804E3F2u: goto L_804E3F2;
    case 0x804E3F4u: goto L_804E3F4;
    case 0x804E3F6u: goto L_804E3F6;
    default: goto bad;
    }
L_804E3C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E3C2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E3C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E3C6: cyc -= 2; r0 = 0x49u; NZ(r0);
L_804E3C8: cyc -= 2; r14 = 0x807C3CCu;
L_804E3CA: cyc -= 2; { u32 t = r14 + 648; r14 = 0x804E3CDu; pc = t & ~1u; goto out; }
L_804E3CC: cyc -= 2; CMP(r0, 0x0u);
L_804E3CE: cyc -= 2; if (!fz) goto L_804E3E6;
L_804E3D0: cyc -= 2; r0 = 0x2033A90u;
L_804E3D2: cyc -= 2; r2 = 0x86u; NZ(r2);
L_804E3D4: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_804E3D6: cyc -= 2; ADDS(r1, r0, r2);
L_804E3D8: cyc -= 2; ADDS(r2, r2, 0x4u);
L_804E3DA: cyc -= 2; ADDS(r0, r0, r2);
L_804E3DC: cyc -= 2; r0 = ldr32(r0 + 0);
L_804E3DE: cyc -= 2; w32(r1 + 0, r0);
L_804E3E0: cyc -= 2; r0 = 0x800B0036u;
L_804E3E2: cyc -= 2; r14 = 0x80A23E6u;
L_804E3E4: cyc -= 2; { u32 t = r14 + 1690; r14 = 0x804E3E7u; pc = t & ~1u; goto out; }
L_804E3E6: cyc -= 2; r0 = 0x13u; NZ(r0);
L_804E3E8: cyc -= 2; r14 = 0x807C3ECu;
L_804E3EA: cyc -= 2; { u32 t = r14 + 616; r14 = 0x804E3EDu; pc = t & ~1u; goto out; }
L_804E3EC: cyc -= 2; CMP(r0, 0x0u);
L_804E3EE: cyc -= 2; if (!fz) { pc = 0x804E404u; goto out; }
L_804E3F0: cyc -= 2; r0 = 0x80F24B8u;
L_804E3F2: cyc -= 2; r14 = 0x804A3F6u;
L_804E3F4: cyc -= 2; { u32 t = r14 + 1794; r14 = 0x804E3F7u; pc = t & ~1u; goto out; }
L_804E3F6: cyc -= 2; { pc = 0x804E40Au; goto out; }
    pc = 0x804E3F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3385(void)
{
    REGS();
    switch (pc) {
    case 0x804E404u: goto L_804E404;
    case 0x804E406u: goto L_804E406;
    case 0x804E408u: goto L_804E408;
    case 0x804E40Au: goto L_804E40A;
    default: goto bad;
    }
L_804E404: cyc -= 2; r0 = 0x80F24E8u;
L_804E406: cyc -= 2; r14 = 0x804A40Au;
L_804E408: cyc -= 2; { u32 t = r14 + 1774; r14 = 0x804E40Bu; pc = t & ~1u; goto out; }
L_804E40A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E40Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3386(void)
{
    REGS();
    switch (pc) {
    case 0x804E410u: goto L_804E410;
    case 0x804E412u: goto L_804E412;
    case 0x804E414u: goto L_804E414;
    case 0x804E416u: goto L_804E416;
    case 0x804E418u: goto L_804E418;
    case 0x804E41Au: goto L_804E41A;
    case 0x804E41Cu: goto L_804E41C;
    case 0x804E41Eu: goto L_804E41E;
    case 0x804E420u: goto L_804E420;
    case 0x804E422u: goto L_804E422;
    case 0x804E424u: goto L_804E424;
    case 0x804E426u: goto L_804E426;
    case 0x804E428u: goto L_804E428;
    case 0x804E42Au: goto L_804E42A;
    case 0x804E42Cu: goto L_804E42C;
    case 0x804E42Eu: goto L_804E42E;
    case 0x804E430u: goto L_804E430;
    default: goto bad;
    }
L_804E410: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E412: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E414: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E416: cyc -= 2; r0 = 0x69u; NZ(r0);
L_804E418: cyc -= 2; r14 = 0x807C41Cu;
L_804E41A: cyc -= 2; { u32 t = r14 + 472; r14 = 0x804E41Du; pc = t & ~1u; goto out; }
L_804E41C: cyc -= 2; CMP(r0, 0x0u);
L_804E41E: cyc -= 2; if (fz) goto L_804E42A;
L_804E420: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_804E422: cyc -= 2; r14 = 0x807C426u;
L_804E424: cyc -= 2; { u32 t = r14 + 130; r14 = 0x804E427u; pc = t & ~1u; goto out; }
L_804E426: cyc -= 2; CMP(r0, 0x1u);
L_804E428: cyc -= 2; if (!fc || fz) goto L_804E430;
L_804E42A: cyc -= 2; r0 = 0x80F25F8u;
L_804E42C: cyc -= 2; r14 = 0x804A430u;
L_804E42E: cyc -= 2; { u32 t = r14 + 1736; r14 = 0x804E431u; pc = t & ~1u; goto out; }
L_804E430: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E432u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3387(void)
{
    REGS();
    switch (pc) {
    case 0x804E438u: goto L_804E438;
    case 0x804E43Au: goto L_804E43A;
    case 0x804E43Cu: goto L_804E43C;
    case 0x804E43Eu: goto L_804E43E;
    case 0x804E440u: goto L_804E440;
    case 0x804E442u: goto L_804E442;
    case 0x804E444u: goto L_804E444;
    case 0x804E446u: goto L_804E446;
    case 0x804E448u: goto L_804E448;
    case 0x804E44Au: goto L_804E44A;
    case 0x804E44Cu: goto L_804E44C;
    case 0x804E44Eu: goto L_804E44E;
    case 0x804E450u: goto L_804E450;
    case 0x804E452u: goto L_804E452;
    case 0x804E454u: goto L_804E454;
    case 0x804E456u: goto L_804E456;
    case 0x804E458u: goto L_804E458;
    case 0x804E45Au: goto L_804E45A;
    case 0x804E45Cu: goto L_804E45C;
    case 0x804E45Eu: goto L_804E45E;
    case 0x804E460u: goto L_804E460;
    case 0x804E462u: goto L_804E462;
    case 0x804E464u: goto L_804E464;
    default: goto bad;
    }
L_804E438: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E43A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E43C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E43E: cyc -= 2; r0 = 0x36u; NZ(r0);
L_804E440: cyc -= 2; r14 = 0x807C444u;
L_804E442: cyc -= 2; { u32 t = r14 + 100; r14 = 0x804E445u; pc = t & ~1u; goto out; }
L_804E444: cyc -= 2; CMP(r0, 0x1u);
L_804E446: cyc -= 2; if (!fz) goto L_804E464;
L_804E448: cyc -= 2; r0 = 0x5Bu; NZ(r0);
L_804E44A: cyc -= 2; r14 = 0x807C44Eu;
L_804E44C: cyc -= 2; { u32 t = r14 + 518; r14 = 0x804E44Fu; pc = t & ~1u; goto out; }
L_804E44E: cyc -= 2; CMP(r0, 0x0u);
L_804E450: cyc -= 2; if (!fz) goto L_804E464;
L_804E452: cyc -= 2; r0 = 0x3003F80u;
L_804E454: cyc -= 2; r0 = ldr32(r0 + 48);
L_804E456: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804E458: cyc -= 2; r0 &= r1; NZ(r0);
L_804E45A: cyc -= 2; CMP(r0, 0x0u);
L_804E45C: cyc -= 2; if (!fz) goto L_804E464;
L_804E45E: cyc -= 2; r0 = 0x80F26F0u;
L_804E460: cyc -= 2; r14 = 0x804A464u;
L_804E462: cyc -= 2; { u32 t = r14 + 1684; r14 = 0x804E465u; pc = t & ~1u; goto out; }
L_804E464: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E466u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3388(void)
{
    REGS();
    switch (pc) {
    case 0x804E470u: goto L_804E470;
    case 0x804E472u: goto L_804E472;
    case 0x804E474u: goto L_804E474;
    case 0x804E476u: goto L_804E476;
    case 0x804E478u: goto L_804E478;
    case 0x804E47Au: goto L_804E47A;
    case 0x804E47Cu: goto L_804E47C;
    case 0x804E47Eu: goto L_804E47E;
    case 0x804E480u: goto L_804E480;
    case 0x804E482u: goto L_804E482;
    case 0x804E484u: goto L_804E484;
    case 0x804E486u: goto L_804E486;
    case 0x804E488u: goto L_804E488;
    case 0x804E48Au: goto L_804E48A;
    case 0x804E48Cu: goto L_804E48C;
    case 0x804E48Eu: goto L_804E48E;
    case 0x804E490u: goto L_804E490;
    case 0x804E492u: goto L_804E492;
    case 0x804E494u: goto L_804E494;
    case 0x804E496u: goto L_804E496;
    case 0x804E498u: goto L_804E498;
    case 0x804E49Au: goto L_804E49A;
    case 0x804E49Cu: goto L_804E49C;
    case 0x804E49Eu: goto L_804E49E;
    case 0x804E4A0u: goto L_804E4A0;
    case 0x804E4A2u: goto L_804E4A2;
    case 0x804E4A4u: goto L_804E4A4;
    case 0x804E4A6u: goto L_804E4A6;
    case 0x804E4A8u: goto L_804E4A8;
    case 0x804E4AAu: goto L_804E4AA;
    case 0x804E4ACu: goto L_804E4AC;
    case 0x804E4AEu: goto L_804E4AE;
    case 0x804E4B0u: goto L_804E4B0;
    case 0x804E4B2u: goto L_804E4B2;
    case 0x804E4B4u: goto L_804E4B4;
    case 0x804E4B6u: goto L_804E4B6;
    case 0x804E4B8u: goto L_804E4B8;
    case 0x804E4BAu: goto L_804E4BA;
    case 0x804E4BCu: goto L_804E4BC;
    case 0x804E4BEu: goto L_804E4BE;
    case 0x804E4C0u: goto L_804E4C0;
    case 0x804E4C2u: goto L_804E4C2;
    case 0x804E4C4u: goto L_804E4C4;
    case 0x804E4C6u: goto L_804E4C6;
    case 0x804E4C8u: goto L_804E4C8;
    case 0x804E4CAu: goto L_804E4CA;
    case 0x804E4CCu: goto L_804E4CC;
    case 0x804E4CEu: goto L_804E4CE;
    case 0x804E4D0u: goto L_804E4D0;
    case 0x804E4D2u: goto L_804E4D2;
    case 0x804E4D4u: goto L_804E4D4;
    case 0x804E4D6u: goto L_804E4D6;
    case 0x804E4D8u: goto L_804E4D8;
    case 0x804E4DAu: goto L_804E4DA;
    case 0x804E4DCu: goto L_804E4DC;
    case 0x804E4DEu: goto L_804E4DE;
    case 0x804E4E0u: goto L_804E4E0;
    case 0x804E4E2u: goto L_804E4E2;
    default: goto bad;
    }
L_804E470: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E472: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E474: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804E476: cyc -= 2; r0 = 0x13u; NZ(r0);
L_804E478: cyc -= 2; r14 = 0x807C47Cu;
L_804E47A: cyc -= 2; { u32 t = r14 + 472; r14 = 0x804E47Du; pc = t & ~1u; goto out; }
L_804E47C: cyc -= 2; CMP(r0, 0x0u);
L_804E47E: cyc -= 2; if (!fz) goto L_804E4B0;
L_804E480: cyc -= 2; r0 = 0x46u; NZ(r0);
L_804E482: cyc -= 2; r14 = 0x807C486u;
L_804E484: cyc -= 2; { u32 t = r14 + 366; r14 = 0x804E487u; pc = t & ~1u; goto out; }
L_804E486: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804E488: cyc -= 2; CMP(r4, 0x0u);
L_804E48A: cyc -= 2; if (!fz) goto L_804E4B0;
L_804E48C: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804E48E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804E490: cyc -= 2; r2 = 0x4u; NZ(r2);
L_804E492: cyc -= 2; r3 = 0x4u; NZ(r3);
L_804E494: cyc -= 2; r14 = 0x80A6498u;
L_804E496: cyc -= 2; { u32 t = r14 + 1316; r14 = 0x804E499u; pc = t & ~1u; goto out; }
L_804E498: cyc -= 2; r0 = 0x2000070u;
L_804E49A: cyc -= 2; w8(r0 + 0, r4);
L_804E49C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804E49E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804E4A0: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804E4A2: cyc -= 2; r14 = 0x804F4A6u;
L_804E4A4: cyc -= 2; { u32 t = r14 + 2026; r14 = 0x804E4A7u; pc = t & ~1u; goto out; }
L_804E4A6: cyc -= 2; r2 = 0x8009BC8u;
L_804E4A8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804E4AA: cyc -= 2; r1 = 0x6u; NZ(r1);
L_804E4AC: cyc -= 2; r14 = 0x80744B0u;
L_804E4AE: cyc -= 2; { u32 t = r14 + 1908; r14 = 0x804E4B1u; pc = t & ~1u; goto out; }
L_804E4B0: cyc -= 2; r0 = 0x49u; NZ(r0);
L_804E4B2: cyc -= 2; r14 = 0x807C4B6u;
L_804E4B4: cyc -= 2; { u32 t = r14 + 414; r14 = 0x804E4B7u; pc = t & ~1u; goto out; }
L_804E4B6: cyc -= 2; CMP(r0, 0x0u);
L_804E4B8: cyc -= 2; if (!fz) goto L_804E4D0;
L_804E4BA: cyc -= 2; r0 = 0x2033A90u;
L_804E4BC: cyc -= 2; r2 = 0x86u; NZ(r2);
L_804E4BE: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_804E4C0: cyc -= 2; ADDS(r1, r0, r2);
L_804E4C2: cyc -= 2; ADDS(r2, r2, 0x4u);
L_804E4C4: cyc -= 2; ADDS(r0, r0, r2);
L_804E4C6: cyc -= 2; r0 = ldr32(r0 + 0);
L_804E4C8: cyc -= 2; w32(r1 + 0, r0);
L_804E4CA: cyc -= 2; r0 = 0x800B0036u;
L_804E4CC: cyc -= 2; r14 = 0x80A24D0u;
L_804E4CE: cyc -= 2; { u32 t = r14 + 1456; r14 = 0x804E4D1u; pc = t & ~1u; goto out; }
L_804E4D0: cyc -= 2; r0 = 0x3003F80u;
L_804E4D2: cyc -= 2; r0 = ldr32(r0 + 48);
L_804E4D4: cyc -= 2; r1 = 0x8u; NZ(r1);
L_804E4D6: cyc -= 2; r0 &= r1; NZ(r0);
L_804E4D8: cyc -= 2; CMP(r0, 0x0u);
L_804E4DA: cyc -= 2; if (!fz) goto L_804E4E2;
L_804E4DC: cyc -= 2; r0 = 0x80F27FCu;
L_804E4DE: cyc -= 2; r14 = 0x804A4E2u;
L_804E4E0: cyc -= 2; { u32 t = r14 + 1558; r14 = 0x804E4E3u; pc = t & ~1u; goto out; }
L_804E4E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E4E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3389(void)
{
    REGS();
    switch (pc) {
    case 0x804E4FCu: goto L_804E4FC;
    case 0x804E4FEu: goto L_804E4FE;
    case 0x804E500u: goto L_804E500;
    case 0x804E502u: goto L_804E502;
    case 0x804E504u: goto L_804E504;
    case 0x804E506u: goto L_804E506;
    case 0x804E508u: goto L_804E508;
    case 0x804E50Au: goto L_804E50A;
    case 0x804E50Cu: goto L_804E50C;
    case 0x804E50Eu: goto L_804E50E;
    case 0x804E510u: goto L_804E510;
    case 0x804E512u: goto L_804E512;
    case 0x804E514u: goto L_804E514;
    case 0x804E516u: goto L_804E516;
    case 0x804E518u: goto L_804E518;
    case 0x804E51Au: goto L_804E51A;
    case 0x804E51Cu: goto L_804E51C;
    case 0x804E51Eu: goto L_804E51E;
    default: goto bad;
    }
L_804E4FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E4FE: cyc -= 2; r2 = 0x3001160u;
L_804E500: cyc -= 2; r1 = 0x3000BF0u;
L_804E502: cyc -= 2; r0 = ldr16(r1 + 6);
L_804E504: cyc -= 2; ADDS(r0, r0, 0x90u);
L_804E506: cyc -= 2; w16(r2 + 46, r0);
L_804E508: cyc -= 2; r0 = ldr16(r1 + 8);
L_804E50A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_804E50C: cyc -= 2; w16(r2 + 50, r0);
L_804E50E: cyc -= 2; r2 = 0x8009EF0u;
L_804E510: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E512: cyc -= 2; r1 = 0x6u; NZ(r1);
L_804E514: cyc -= 2; r14 = 0x8074518u;
L_804E516: cyc -= 2; { u32 t = r14 + 1804; r14 = 0x804E519u; pc = t & ~1u; goto out; }
L_804E518: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_804E51A: cyc -= 2; r14 = 0x805151Eu;
L_804E51C: cyc -= 2; { u32 t = r14 + 3486; r14 = 0x804E51Fu; pc = t & ~1u; goto out; }
L_804E51E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E520u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3390(void)
{
    REGS();
    switch (pc) {
    case 0x804E52Cu: goto L_804E52C;
    case 0x804E52Eu: goto L_804E52E;
    case 0x804E530u: goto L_804E530;
    case 0x804E532u: goto L_804E532;
    case 0x804E534u: goto L_804E534;
    case 0x804E536u: goto L_804E536;
    case 0x804E538u: goto L_804E538;
    case 0x804E53Au: goto L_804E53A;
    case 0x804E53Cu: goto L_804E53C;
    case 0x804E53Eu: goto L_804E53E;
    case 0x804E540u: goto L_804E540;
    case 0x804E542u: goto L_804E542;
    case 0x804E544u: goto L_804E544;
    case 0x804E546u: goto L_804E546;
    case 0x804E548u: goto L_804E548;
    case 0x804E54Au: goto L_804E54A;
    case 0x804E54Cu: goto L_804E54C;
    case 0x804E54Eu: goto L_804E54E;
    case 0x804E550u: goto L_804E550;
    case 0x804E552u: goto L_804E552;
    case 0x804E554u: goto L_804E554;
    case 0x804E556u: goto L_804E556;
    case 0x804E558u: goto L_804E558;
    case 0x804E55Au: goto L_804E55A;
    case 0x804E55Cu: goto L_804E55C;
    case 0x804E55Eu: goto L_804E55E;
    case 0x804E560u: goto L_804E560;
    case 0x804E562u: goto L_804E562;
    case 0x804E564u: goto L_804E564;
    case 0x804E566u: goto L_804E566;
    case 0x804E568u: goto L_804E568;
    case 0x804E56Au: goto L_804E56A;
    case 0x804E56Cu: goto L_804E56C;
    case 0x804E56Eu: goto L_804E56E;
    case 0x804E570u: goto L_804E570;
    default: goto bad;
    }
L_804E52C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E52E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E530: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804E532: cyc -= 2; r0 = 0x12u; NZ(r0);
L_804E534: cyc -= 2; r14 = 0x807B538u;
L_804E536: cyc -= 2; { u32 t = r14 + 3952; r14 = 0x804E539u; pc = t & ~1u; goto out; }
L_804E538: cyc -= 2; CMP(r0, 0x0u);
L_804E53A: cyc -= 2; if (fz) goto L_804E570;
L_804E53C: cyc -= 2; r0 = 0x80F2884u;
L_804E53E: cyc -= 2; r14 = 0x804A542u;
L_804E540: cyc -= 2; { u32 t = r14 + 1462; r14 = 0x804E543u; pc = t & ~1u; goto out; }
L_804E542: cyc -= 2; r4 = 0x4072u;
L_804E544: cyc -= 2; r1 = 0x202u;
L_804E546: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E548: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E54A: cyc -= 2; r14 = 0x807A54Eu;
L_804E54C: cyc -= 2; { u32 t = r14 + 2026; r14 = 0x804E54Fu; pc = t & ~1u; goto out; }
L_804E54E: cyc -= 2; r1 = 0x242u;
L_804E550: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E552: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E554: cyc -= 2; r14 = 0x807A558u;
L_804E556: cyc -= 2; { u32 t = r14 + 2016; r14 = 0x804E559u; pc = t & ~1u; goto out; }
L_804E558: cyc -= 2; r1 = 0x81u; NZ(r1);
L_804E55A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804E55C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E55E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E560: cyc -= 2; r14 = 0x807A564u;
L_804E562: cyc -= 2; { u32 t = r14 + 2004; r14 = 0x804E565u; pc = t & ~1u; goto out; }
L_804E564: cyc -= 2; r1 = 0x91u; NZ(r1);
L_804E566: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804E568: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E56A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E56C: cyc -= 2; r14 = 0x807A570u;
L_804E56E: cyc -= 2; { u32 t = r14 + 1992; r14 = 0x804E571u; pc = t & ~1u; goto out; }
L_804E570: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E572u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3391(void)
{
    REGS();
    switch (pc) {
    case 0x804E584u: goto L_804E584;
    case 0x804E586u: goto L_804E586;
    case 0x804E588u: goto L_804E588;
    case 0x804E58Au: goto L_804E58A;
    case 0x804E58Cu: goto L_804E58C;
    case 0x804E58Eu: goto L_804E58E;
    case 0x804E590u: goto L_804E590;
    case 0x804E592u: goto L_804E592;
    case 0x804E594u: goto L_804E594;
    case 0x804E596u: goto L_804E596;
    case 0x804E598u: goto L_804E598;
    case 0x804E59Au: goto L_804E59A;
    case 0x804E59Cu: goto L_804E59C;
    case 0x804E59Eu: goto L_804E59E;
    case 0x804E5A0u: goto L_804E5A0;
    case 0x804E5A2u: goto L_804E5A2;
    case 0x804E5A4u: goto L_804E5A4;
    case 0x804E5A6u: goto L_804E5A6;
    default: goto bad;
    }
L_804E584: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E586: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E588: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E58A: cyc -= 2; r14 = 0x805358Eu;
L_804E58C: cyc -= 2; { u32 t = r14 + 2926; r14 = 0x804E58Fu; pc = t & ~1u; goto out; }
L_804E58E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804E590: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E592: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E594: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E596: cyc -= 2; r0 = 0x1Du; NZ(r0);
L_804E598: cyc -= 2; r14 = 0x807C59Cu;
L_804E59A: cyc -= 2; { u32 t = r14 + 184; r14 = 0x804E59Du; pc = t & ~1u; goto out; }
L_804E59C: cyc -= 2; CMP(r0, 0x0u);
L_804E59E: cyc -= 2; if (!fz) { pc = 0x804E5ACu; goto out; }
L_804E5A0: cyc -= 2; r0 = 0x80F2D20u;
L_804E5A2: cyc -= 2; r14 = 0x804A5A6u;
L_804E5A4: cyc -= 2; { u32 t = r14 + 1362; r14 = 0x804E5A7u; pc = t & ~1u; goto out; }
L_804E5A6: cyc -= 2; { pc = 0x804E5BAu; goto out; }
    pc = 0x804E5A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3392(void)
{
    REGS();
    switch (pc) {
    case 0x804E5ACu: goto L_804E5AC;
    case 0x804E5AEu: goto L_804E5AE;
    case 0x804E5B0u: goto L_804E5B0;
    case 0x804E5B2u: goto L_804E5B2;
    case 0x804E5B4u: goto L_804E5B4;
    case 0x804E5B6u: goto L_804E5B6;
    case 0x804E5B8u: goto L_804E5B8;
    case 0x804E5BAu: goto L_804E5BA;
    default: goto bad;
    }
L_804E5AC: cyc -= 2; r0 = 0x2002A40u;
L_804E5AE: cyc -= 2; r0 = rd8(r0 + 8);
L_804E5B0: cyc -= 2; CMP(r0, 0x3u);
L_804E5B2: cyc -= 2; if (fc && !fz) goto L_804E5BA;
L_804E5B4: cyc -= 2; r0 = 0x80F2C28u;
L_804E5B6: cyc -= 2; r14 = 0x804A5BAu;
L_804E5B8: cyc -= 2; { u32 t = r14 + 1342; r14 = 0x804E5BBu; pc = t & ~1u; goto out; }
L_804E5BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E5BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3393(void)
{
    REGS();
    switch (pc) {
    case 0x804E5C4u: goto L_804E5C4;
    case 0x804E5C6u: goto L_804E5C6;
    case 0x804E5C8u: goto L_804E5C8;
    case 0x804E5CAu: goto L_804E5CA;
    case 0x804E5CCu: goto L_804E5CC;
    case 0x804E5CEu: goto L_804E5CE;
    case 0x804E5D0u: goto L_804E5D0;
    case 0x804E5D2u: goto L_804E5D2;
    case 0x804E5D4u: goto L_804E5D4;
    case 0x804E5D6u: goto L_804E5D6;
    case 0x804E5D8u: goto L_804E5D8;
    case 0x804E5DAu: goto L_804E5DA;
    default: goto bad;
    }
L_804E5C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E5C6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E5C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E5CA: cyc -= 2; r0 = 0x1Du; NZ(r0);
L_804E5CC: cyc -= 2; r14 = 0x807C5D0u;
L_804E5CE: cyc -= 2; { u32 t = r14 + 132; r14 = 0x804E5D1u; pc = t & ~1u; goto out; }
L_804E5D0: cyc -= 2; CMP(r0, 0x0u);
L_804E5D2: cyc -= 2; if (fz) goto L_804E5DA;
L_804E5D4: cyc -= 2; r0 = 0x80F2DF4u;
L_804E5D6: cyc -= 2; r14 = 0x804A5DAu;
L_804E5D8: cyc -= 2; { u32 t = r14 + 1310; r14 = 0x804E5DBu; pc = t & ~1u; goto out; }
L_804E5DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E5DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3394(void)
{
    REGS();
    switch (pc) {
    case 0x804E5E0u: goto L_804E5E0;
    case 0x804E5E2u: goto L_804E5E2;
    case 0x804E5E4u: goto L_804E5E4;
    default: goto bad;
    }
L_804E5E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E5E2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E5E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E5E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3395(void)
{
    REGS();
    switch (pc) {
    case 0x804E5E8u: goto L_804E5E8;
    case 0x804E5EAu: goto L_804E5EA;
    case 0x804E5ECu: goto L_804E5EC;
    case 0x804E5EEu: goto L_804E5EE;
    case 0x804E5F0u: goto L_804E5F0;
    case 0x804E5F2u: goto L_804E5F2;
    case 0x804E5F4u: goto L_804E5F4;
    case 0x804E5F6u: goto L_804E5F6;
    case 0x804E5F8u: goto L_804E5F8;
    case 0x804E5FAu: goto L_804E5FA;
    case 0x804E5FCu: goto L_804E5FC;
    case 0x804E5FEu: goto L_804E5FE;
    case 0x804E600u: goto L_804E600;
    case 0x804E602u: goto L_804E602;
    case 0x804E604u: goto L_804E604;
    case 0x804E606u: goto L_804E606;
    case 0x804E608u: goto L_804E608;
    case 0x804E60Au: goto L_804E60A;
    case 0x804E60Cu: goto L_804E60C;
    case 0x804E60Eu: goto L_804E60E;
    case 0x804E610u: goto L_804E610;
    case 0x804E612u: goto L_804E612;
    case 0x804E614u: goto L_804E614;
    case 0x804E616u: goto L_804E616;
    case 0x804E618u: goto L_804E618;
    case 0x804E61Au: goto L_804E61A;
    case 0x804E61Cu: goto L_804E61C;
    default: goto bad;
    }
L_804E5E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E5EA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E5EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E5EE: cyc -= 2; r0 = 0x46u; NZ(r0);
L_804E5F0: cyc -= 2; r14 = 0x807B5F4u;
L_804E5F2: cyc -= 2; { u32 t = r14 + 3764; r14 = 0x804E5F5u; pc = t & ~1u; goto out; }
L_804E5F4: cyc -= 2; CMP(r0, 0x0u);
L_804E5F6: cyc -= 2; if (!fz) goto L_804E612;
L_804E5F8: cyc -= 2; r0 = 0x29u; NZ(r0);
L_804E5FA: cyc -= 2; r14 = 0x807C5FEu;
L_804E5FC: cyc -= 2; { u32 t = r14 + 86; r14 = 0x804E5FFu; pc = t & ~1u; goto out; }
L_804E5FE: cyc -= 2; CMP(r0, 0x0u);
L_804E600: cyc -= 2; if (fz) goto L_804E612;
L_804E602: cyc -= 2; r0 = 0x3Bu; NZ(r0);
L_804E604: cyc -= 2; r14 = 0x807B608u;
L_804E606: cyc -= 2; { u32 t = r14 + 3744; r14 = 0x804E609u; pc = t & ~1u; goto out; }
L_804E608: cyc -= 2; CMP(r0, 0x0u);
L_804E60A: cyc -= 2; if (!fz) goto L_804E612;
L_804E60C: cyc -= 2; r0 = 0x80F306Cu;
L_804E60E: cyc -= 2; r14 = 0x804A612u;
L_804E610: cyc -= 2; { u32 t = r14 + 1254; r14 = 0x804E613u; pc = t & ~1u; goto out; }
L_804E612: cyc -= 2; r0 = 0x30010A0u;
L_804E614: cyc -= 2; r1 = 0xF28u;
L_804E616: cyc -= 2; w16(r0 + 32, r1);
L_804E618: cyc -= 2; r1 = 0x82Du;
L_804E61A: cyc -= 2; w16(r0 + 34, r1);
L_804E61C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E61Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3396(void)
{
    REGS();
    switch (pc) {
    case 0x804E630u: goto L_804E630;
    case 0x804E632u: goto L_804E632;
    case 0x804E634u: goto L_804E634;
    case 0x804E636u: goto L_804E636;
    case 0x804E638u: goto L_804E638;
    case 0x804E63Au: goto L_804E63A;
    case 0x804E63Cu: goto L_804E63C;
    case 0x804E63Eu: goto L_804E63E;
    case 0x804E640u: goto L_804E640;
    case 0x804E642u: goto L_804E642;
    case 0x804E644u: goto L_804E644;
    case 0x804E646u: goto L_804E646;
    case 0x804E648u: goto L_804E648;
    case 0x804E64Au: goto L_804E64A;
    default: goto bad;
    }
L_804E630: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E632: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804E634: cyc -= 2; r14 = 0x807C638u;
L_804E636: cyc -= 2; { u32 t = r14 + 28; r14 = 0x804E639u; pc = t & ~1u; goto out; }
L_804E638: cyc -= 2; CMP(r0, 0x0u);
L_804E63A: cyc -= 2; if (fz) { pc = 0x804E654u; goto out; }
L_804E63C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804E63E: cyc -= 2; r14 = 0x807B642u;
L_804E640: cyc -= 2; { u32 t = r14 + 4018; r14 = 0x804E643u; pc = t & ~1u; goto out; }
L_804E642: cyc -= 2; CMP(r0, 0x0u);
L_804E644: cyc -= 2; if (!fz) { pc = 0x804E654u; goto out; }
L_804E646: cyc -= 2; r1 = 0x2034350u;
L_804E648: cyc -= 2; r0 = 0x80F34C8u;
L_804E64A: cyc -= 2; { pc = 0x804E658u; goto out; }
    pc = 0x804E64Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3397(void)
{
    REGS();
    switch (pc) {
    case 0x804E654u: goto L_804E654;
    case 0x804E656u: goto L_804E656;
    case 0x804E658u: goto L_804E658;
    case 0x804E65Au: goto L_804E65A;
    case 0x804E65Cu: goto L_804E65C;
    default: goto bad;
    }
L_804E654: cyc -= 2; r1 = 0x2034350u;
L_804E656: cyc -= 2; r0 = 0x80F3368u;
L_804E658: cyc -= 2; w32(r1 + 116, r0);
L_804E65A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E65C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E65Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3398(void)
{
    REGS();
    switch (pc) {
    case 0x804E668u: goto L_804E668;
    case 0x804E66Au: goto L_804E66A;
    case 0x804E66Cu: goto L_804E66C;
    case 0x804E66Eu: goto L_804E66E;
    case 0x804E670u: goto L_804E670;
    case 0x804E672u: goto L_804E672;
    case 0x804E674u: goto L_804E674;
    case 0x804E676u: goto L_804E676;
    case 0x804E678u: goto L_804E678;
    case 0x804E67Au: goto L_804E67A;
    case 0x804E67Cu: goto L_804E67C;
    case 0x804E67Eu: goto L_804E67E;
    case 0x804E680u: goto L_804E680;
    case 0x804E682u: goto L_804E682;
    case 0x804E684u: goto L_804E684;
    case 0x804E686u: goto L_804E686;
    case 0x804E688u: goto L_804E688;
    case 0x804E68Au: goto L_804E68A;
    case 0x804E68Cu: goto L_804E68C;
    case 0x804E68Eu: goto L_804E68E;
    case 0x804E690u: goto L_804E690;
    case 0x804E692u: goto L_804E692;
    case 0x804E694u: goto L_804E694;
    case 0x804E696u: goto L_804E696;
    case 0x804E698u: goto L_804E698;
    case 0x804E69Au: goto L_804E69A;
    case 0x804E69Cu: goto L_804E69C;
    case 0x804E69Eu: goto L_804E69E;
    case 0x804E6A0u: goto L_804E6A0;
    case 0x804E6A2u: goto L_804E6A2;
    case 0x804E6A4u: goto L_804E6A4;
    case 0x804E6A6u: goto L_804E6A6;
    case 0x804E6A8u: goto L_804E6A8;
    case 0x804E6AAu: goto L_804E6AA;
    case 0x804E6ACu: goto L_804E6AC;
    case 0x804E6AEu: goto L_804E6AE;
    case 0x804E6B0u: goto L_804E6B0;
    case 0x804E6B2u: goto L_804E6B2;
    case 0x804E6B4u: goto L_804E6B4;
    case 0x804E6B6u: goto L_804E6B6;
    case 0x804E6B8u: goto L_804E6B8;
    case 0x804E6BAu: goto L_804E6BA;
    case 0x804E6BCu: goto L_804E6BC;
    case 0x804E6BEu: goto L_804E6BE;
    case 0x804E6C0u: goto L_804E6C0;
    case 0x804E6C2u: goto L_804E6C2;
    case 0x804E6C4u: goto L_804E6C4;
    case 0x804E6C6u: goto L_804E6C6;
    case 0x804E6C8u: goto L_804E6C8;
    case 0x804E6CAu: goto L_804E6CA;
    case 0x804E6CCu: goto L_804E6CC;
    case 0x804E6CEu: goto L_804E6CE;
    case 0x804E6D0u: goto L_804E6D0;
    case 0x804E6D2u: goto L_804E6D2;
    case 0x804E6D4u: goto L_804E6D4;
    case 0x804E6D6u: goto L_804E6D6;
    case 0x804E6D8u: goto L_804E6D8;
    case 0x804E6DAu: goto L_804E6DA;
    case 0x804E6DCu: goto L_804E6DC;
    case 0x804E6DEu: goto L_804E6DE;
    case 0x804E6E0u: goto L_804E6E0;
    case 0x804E6E2u: goto L_804E6E2;
    case 0x804E6E4u: goto L_804E6E4;
    case 0x804E6E6u: goto L_804E6E6;
    case 0x804E6E8u: goto L_804E6E8;
    case 0x804E6EAu: goto L_804E6EA;
    case 0x804E6ECu: goto L_804E6EC;
    case 0x804E6EEu: goto L_804E6EE;
    case 0x804E6F0u: goto L_804E6F0;
    case 0x804E6F2u: goto L_804E6F2;
    case 0x804E6F4u: goto L_804E6F4;
    case 0x804E6F6u: goto L_804E6F6;
    case 0x804E6F8u: goto L_804E6F8;
    case 0x804E6FAu: goto L_804E6FA;
    case 0x804E6FCu: goto L_804E6FC;
    case 0x804E6FEu: goto L_804E6FE;
    case 0x804E700u: goto L_804E700;
    case 0x804E702u: goto L_804E702;
    case 0x804E704u: goto L_804E704;
    case 0x804E706u: goto L_804E706;
    case 0x804E708u: goto L_804E708;
    case 0x804E70Au: goto L_804E70A;
    case 0x804E70Cu: goto L_804E70C;
    case 0x804E70Eu: goto L_804E70E;
    case 0x804E710u: goto L_804E710;
    case 0x804E712u: goto L_804E712;
    case 0x804E714u: goto L_804E714;
    case 0x804E716u: goto L_804E716;
    case 0x804E718u: goto L_804E718;
    case 0x804E71Au: goto L_804E71A;
    case 0x804E71Cu: goto L_804E71C;
    case 0x804E71Eu: goto L_804E71E;
    case 0x804E720u: goto L_804E720;
    case 0x804E722u: goto L_804E722;
    case 0x804E724u: goto L_804E724;
    case 0x804E726u: goto L_804E726;
    case 0x804E728u: goto L_804E728;
    case 0x804E72Au: goto L_804E72A;
    case 0x804E72Cu: goto L_804E72C;
    case 0x804E72Eu: goto L_804E72E;
    case 0x804E730u: goto L_804E730;
    case 0x804E732u: goto L_804E732;
    case 0x804E734u: goto L_804E734;
    case 0x804E736u: goto L_804E736;
    case 0x804E738u: goto L_804E738;
    case 0x804E73Au: goto L_804E73A;
    case 0x804E73Cu: goto L_804E73C;
    case 0x804E73Eu: goto L_804E73E;
    case 0x804E740u: goto L_804E740;
    case 0x804E742u: goto L_804E742;
    case 0x804E744u: goto L_804E744;
    case 0x804E746u: goto L_804E746;
    case 0x804E748u: goto L_804E748;
    case 0x804E74Au: goto L_804E74A;
    case 0x804E74Cu: goto L_804E74C;
    case 0x804E74Eu: goto L_804E74E;
    case 0x804E750u: goto L_804E750;
    case 0x804E752u: goto L_804E752;
    case 0x804E754u: goto L_804E754;
    case 0x804E756u: goto L_804E756;
    case 0x804E758u: goto L_804E758;
    default: goto bad;
    }
L_804E668: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804E66A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804E66C: cyc -= 2; r14 = 0x807B670u;
L_804E66E: cyc -= 2; { u32 t = r14 + 4068; r14 = 0x804E671u; pc = t & ~1u; goto out; }
L_804E670: cyc -= 2; CMP(r0, 0x0u);
L_804E672: cyc -= 2; if (fz) goto L_804E684;
L_804E674: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804E676: cyc -= 2; r14 = 0x807B67Au;
L_804E678: cyc -= 2; { u32 t = r14 + 3962; r14 = 0x804E67Bu; pc = t & ~1u; goto out; }
L_804E67A: cyc -= 2; CMP(r0, 0x0u);
L_804E67C: cyc -= 2; if (!fz) goto L_804E684;
L_804E67E: cyc -= 2; r0 = 0x80F3288u;
L_804E680: cyc -= 2; r14 = 0x804A684u;
L_804E682: cyc -= 2; { u32 t = r14 + 1140; r14 = 0x804E685u; pc = t & ~1u; goto out; }
L_804E684: cyc -= 2; r0 = 0x12u; NZ(r0);
L_804E686: cyc -= 2; r14 = 0x801E68Au;
L_804E688: cyc -= 2; { u32 t = r14 + 418; r14 = 0x804E68Bu; pc = t & ~1u; goto out; }
L_804E68A: cyc -= 2; CMP(r0, 0x0u);
L_804E68C: cyc -= 2; if (fz) goto L_804E694;
L_804E68E: cyc -= 2; r0 = 0x80F32B8u;
L_804E690: cyc -= 2; r14 = 0x804A694u;
L_804E692: cyc -= 2; { u32 t = r14 + 1124; r14 = 0x804E695u; pc = t & ~1u; goto out; }
L_804E694: cyc -= 2; r0 = 0x2002A40u;
L_804E696: cyc -= 2; r0 = rd8(r0 + 8);
L_804E698: cyc -= 2; CMP(r0, 0x3u);
L_804E69A: cyc -= 2; if (!fc || fz) goto L_804E6AC;
L_804E69C: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_804E69E: cyc -= 2; r14 = 0x807B6A2u;
L_804E6A0: cyc -= 2; { u32 t = r14 + 4018; r14 = 0x804E6A3u; pc = t & ~1u; goto out; }
L_804E6A2: cyc -= 2; CMP(r0, 0x0u);
L_804E6A4: cyc -= 2; if (fz) goto L_804E6AC;
L_804E6A6: cyc -= 2; r0 = 0x80F3268u;
L_804E6A8: cyc -= 2; r14 = 0x804A6ACu;
L_804E6AA: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x804E6ADu; pc = t & ~1u; goto out; }
L_804E6AC: cyc -= 2; r4 = 0x4091u;
L_804E6AE: cyc -= 2; r1 = 0xB2u; NZ(r1);
L_804E6B0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_804E6B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E6B4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E6B6: cyc -= 2; r14 = 0x7FFF6BAu;
L_804E6B8: cyc -= 2; { u32 t = r14 + 2796; r14 = 0x804E6BBu; pc = t & ~1u; goto out; }
L_804E6BA: cyc -= 2; r1 = 0x591u;
L_804E6BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E6BE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E6C0: cyc -= 2; r14 = 0x7FFF6C4u;
L_804E6C2: cyc -= 2; { u32 t = r14 + 2786; r14 = 0x804E6C5u; pc = t & ~1u; goto out; }
L_804E6C4: cyc -= 2; r1 = 0x592u;
L_804E6C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E6C8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E6CA: cyc -= 2; r14 = 0x7FFF6CEu;
L_804E6CC: cyc -= 2; { u32 t = r14 + 2776; r14 = 0x804E6CFu; pc = t & ~1u; goto out; }
L_804E6CE: cyc -= 2; r1 = 0x593u;
L_804E6D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E6D2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E6D4: cyc -= 2; r14 = 0x7FFF6D8u;
L_804E6D6: cyc -= 2; { u32 t = r14 + 2766; r14 = 0x804E6D9u; pc = t & ~1u; goto out; }
L_804E6D8: cyc -= 2; r1 = 0x594u;
L_804E6DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E6DC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E6DE: cyc -= 2; r14 = 0x7FFF6E2u;
L_804E6E0: cyc -= 2; { u32 t = r14 + 2756; r14 = 0x804E6E3u; pc = t & ~1u; goto out; }
L_804E6E2: cyc -= 2; r1 = 0xBAu; NZ(r1);
L_804E6E4: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_804E6E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E6E8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E6EA: cyc -= 2; r14 = 0x7FFF6EEu;
L_804E6EC: cyc -= 2; { u32 t = r14 + 2744; r14 = 0x804E6EFu; pc = t & ~1u; goto out; }
L_804E6EE: cyc -= 2; r1 = 0xC2u; NZ(r1);
L_804E6F0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_804E6F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E6F4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E6F6: cyc -= 2; r14 = 0x7FFF6FAu;
L_804E6F8: cyc -= 2; { u32 t = r14 + 2732; r14 = 0x804E6FBu; pc = t & ~1u; goto out; }
L_804E6FA: cyc -= 2; r1 = 0xCAu; NZ(r1);
L_804E6FC: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_804E6FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E700: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E702: cyc -= 2; r14 = 0x7FFF706u;
L_804E704: cyc -= 2; { u32 t = r14 + 2720; r14 = 0x804E707u; pc = t & ~1u; goto out; }
L_804E706: cyc -= 2; r1 = 0x5D4u;
L_804E708: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E70A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E70C: cyc -= 2; r14 = 0x7FFF710u;
L_804E70E: cyc -= 2; { u32 t = r14 + 2710; r14 = 0x804E711u; pc = t & ~1u; goto out; }
L_804E710: cyc -= 2; r1 = 0x614u;
L_804E712: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E714: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E716: cyc -= 2; r14 = 0x7FFF71Au;
L_804E718: cyc -= 2; { u32 t = r14 + 2700; r14 = 0x804E71Bu; pc = t & ~1u; goto out; }
L_804E71A: cyc -= 2; r1 = 0x654u;
L_804E71C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E71E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E720: cyc -= 2; r14 = 0x7FFF724u;
L_804E722: cyc -= 2; { u32 t = r14 + 2690; r14 = 0x804E725u; pc = t & ~1u; goto out; }
L_804E724: cyc -= 2; r1 = 0xD2u; NZ(r1);
L_804E726: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_804E728: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E72A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E72C: cyc -= 2; r14 = 0x7FFF730u;
L_804E72E: cyc -= 2; { u32 t = r14 + 2678; r14 = 0x804E731u; pc = t & ~1u; goto out; }
L_804E730: cyc -= 2; r1 = 0x691u;
L_804E732: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E734: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E736: cyc -= 2; r14 = 0x7FFF73Au;
L_804E738: cyc -= 2; { u32 t = r14 + 2668; r14 = 0x804E73Bu; pc = t & ~1u; goto out; }
L_804E73A: cyc -= 2; r1 = 0x692u;
L_804E73C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E73E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E740: cyc -= 2; r14 = 0x7FFF744u;
L_804E742: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x804E745u; pc = t & ~1u; goto out; }
L_804E744: cyc -= 2; r1 = 0x693u;
L_804E746: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E748: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E74A: cyc -= 2; r14 = 0x7FFF74Eu;
L_804E74C: cyc -= 2; { u32 t = r14 + 2648; r14 = 0x804E74Fu; pc = t & ~1u; goto out; }
L_804E74E: cyc -= 2; r1 = 0x694u;
L_804E750: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804E752: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804E754: cyc -= 2; r14 = 0x7FFF758u;
L_804E756: cyc -= 2; { u32 t = r14 + 2638; r14 = 0x804E759u; pc = t & ~1u; goto out; }
L_804E758: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E75Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3399(void)
{
    REGS();
    switch (pc) {
    case 0x804E79Cu: goto L_804E79C;
    case 0x804E79Eu: goto L_804E79E;
    case 0x804E7A0u: goto L_804E7A0;
    default: goto bad;
    }
L_804E79C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E79E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7A0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3400(void)
{
    REGS();
    switch (pc) {
    case 0x804E7A4u: goto L_804E7A4;
    case 0x804E7A6u: goto L_804E7A6;
    case 0x804E7A8u: goto L_804E7A8;
    default: goto bad;
    }
L_804E7A4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E7A6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7A8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3401(void)
{
    REGS();
    switch (pc) {
    case 0x804E7ACu: goto L_804E7AC;
    case 0x804E7AEu: goto L_804E7AE;
    case 0x804E7B0u: goto L_804E7B0;
    default: goto bad;
    }
L_804E7AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E7AE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7B0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3402(void)
{
    REGS();
    switch (pc) {
    case 0x804E7B4u: goto L_804E7B4;
    case 0x804E7B6u: goto L_804E7B6;
    case 0x804E7B8u: goto L_804E7B8;
    default: goto bad;
    }
L_804E7B4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E7B6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7B8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3403(void)
{
    REGS();
    switch (pc) {
    case 0x804E7BCu: goto L_804E7BC;
    case 0x804E7BEu: goto L_804E7BE;
    case 0x804E7C0u: goto L_804E7C0;
    default: goto bad;
    }
L_804E7BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E7BE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7C0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3404(void)
{
    REGS();
    switch (pc) {
    case 0x804E7C4u: goto L_804E7C4;
    case 0x804E7C6u: goto L_804E7C6;
    case 0x804E7C8u: goto L_804E7C8;
    default: goto bad;
    }
L_804E7C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E7C6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7C8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3405(void)
{
    REGS();
    switch (pc) {
    case 0x804E7CCu: goto L_804E7CC;
    case 0x804E7CEu: goto L_804E7CE;
    case 0x804E7D0u: goto L_804E7D0;
    default: goto bad;
    }
L_804E7CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E7CE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3406(void)
{
    REGS();
    switch (pc) {
    case 0x804E7D4u: goto L_804E7D4;
    case 0x804E7D6u: goto L_804E7D6;
    case 0x804E7D8u: goto L_804E7D8;
    default: goto bad;
    }
L_804E7D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E7D6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3407(void)
{
    REGS();
    switch (pc) {
    case 0x804E7DCu: goto L_804E7DC;
    case 0x804E7DEu: goto L_804E7DE;
    case 0x804E7E0u: goto L_804E7E0;
    default: goto bad;
    }
L_804E7DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E7DE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3408(void)
{
    REGS();
    switch (pc) {
    case 0x804E7E4u: goto L_804E7E4;
    case 0x804E7E6u: goto L_804E7E6;
    case 0x804E7E8u: goto L_804E7E8;
    default: goto bad;
    }
L_804E7E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E7E6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E7E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3409(void)
{
    REGS();
    switch (pc) {
    case 0x804E7ECu: goto L_804E7EC;
    case 0x804E7EEu: goto L_804E7EE;
    case 0x804E7F0u: goto L_804E7F0;
    case 0x804E7F2u: goto L_804E7F2;
    case 0x804E7F4u: goto L_804E7F4;
    case 0x804E7F6u: goto L_804E7F6;
    case 0x804E7F8u: goto L_804E7F8;
    default: goto bad;
    }
L_804E7EC: cyc -= 2; r2 = 0x2033A90u;
L_804E7EE: cyc -= 2; r1 = rd8(r2 + 0);
L_804E7F0: cyc -= 2; r0 = 0x48u; NZ(r0);
L_804E7F2: cyc -= 2; r0 |= r1; NZ(r0);
L_804E7F4: cyc -= 2; w8(r2 + 0, r0);
L_804E7F6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E7F8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E7FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3410(void)
{
    REGS();
    switch (pc) {
    case 0x804E800u: goto L_804E800;
    default: goto bad;
    }
L_804E800: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3411(void)
{
    REGS();
    switch (pc) {
    case 0x804E804u: goto L_804E804;
    case 0x804E806u: goto L_804E806;
    case 0x804E808u: goto L_804E808;
    case 0x804E80Au: goto L_804E80A;
    case 0x804E80Cu: goto L_804E80C;
    case 0x804E80Eu: goto L_804E80E;
    case 0x804E810u: goto L_804E810;
    default: goto bad;
    }
L_804E804: cyc -= 2; r2 = 0x2033A90u;
L_804E806: cyc -= 2; r1 = rd8(r2 + 0);
L_804E808: cyc -= 2; r0 = 0x48u; NZ(r0);
L_804E80A: cyc -= 2; r0 |= r1; NZ(r0);
L_804E80C: cyc -= 2; w8(r2 + 0, r0);
L_804E80E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E810: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E812u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3412(void)
{
    REGS();
    switch (pc) {
    case 0x804E818u: goto L_804E818;
    default: goto bad;
    }
L_804E818: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E81Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3413(void)
{
    REGS();
    switch (pc) {
    case 0x804E81Cu: goto L_804E81C;
    case 0x804E81Eu: goto L_804E81E;
    case 0x804E820u: goto L_804E820;
    case 0x804E822u: goto L_804E822;
    case 0x804E824u: goto L_804E824;
    case 0x804E826u: goto L_804E826;
    case 0x804E828u: goto L_804E828;
    default: goto bad;
    }
L_804E81C: cyc -= 2; r2 = 0x2033A90u;
L_804E81E: cyc -= 2; r1 = rd8(r2 + 0);
L_804E820: cyc -= 2; r0 = 0x48u; NZ(r0);
L_804E822: cyc -= 2; r0 |= r1; NZ(r0);
L_804E824: cyc -= 2; w8(r2 + 0, r0);
L_804E826: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E828: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E82Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3414(void)
{
    REGS();
    switch (pc) {
    case 0x804E830u: goto L_804E830;
    default: goto bad;
    }
L_804E830: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E832u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3415(void)
{
    REGS();
    switch (pc) {
    case 0x804E834u: goto L_804E834;
    case 0x804E836u: goto L_804E836;
    case 0x804E838u: goto L_804E838;
    case 0x804E83Au: goto L_804E83A;
    case 0x804E83Cu: goto L_804E83C;
    case 0x804E83Eu: goto L_804E83E;
    case 0x804E840u: goto L_804E840;
    case 0x804E842u: goto L_804E842;
    case 0x804E844u: goto L_804E844;
    case 0x804E846u: goto L_804E846;
    case 0x804E848u: goto L_804E848;
    case 0x804E84Au: goto L_804E84A;
    default: goto bad;
    }
L_804E834: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E836: cyc -= 2; r0 = 0x58u; NZ(r0);
L_804E838: cyc -= 2; r1 = 0x5u; NZ(r1);
L_804E83A: cyc -= 2; r14 = 0x801D83Eu;
L_804E83C: cyc -= 2; { u32 t = r14 + 1362; r14 = 0x804E83Fu; pc = t & ~1u; goto out; }
L_804E83E: cyc -= 2; r2 = 0x2033A90u;
L_804E840: cyc -= 2; r1 = rd8(r2 + 0);
L_804E842: cyc -= 2; r0 = 0x48u; NZ(r0);
L_804E844: cyc -= 2; r0 |= r1; NZ(r0);
L_804E846: cyc -= 2; w8(r2 + 0, r0);
L_804E848: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E84A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E84Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3416(void)
{
    REGS();
    switch (pc) {
    case 0x804E850u: goto L_804E850;
    default: goto bad;
    }
L_804E850: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E852u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3417(void)
{
    REGS();
    switch (pc) {
    case 0x804E854u: goto L_804E854;
    case 0x804E856u: goto L_804E856;
    case 0x804E858u: goto L_804E858;
    case 0x804E85Au: goto L_804E85A;
    case 0x804E85Cu: goto L_804E85C;
    case 0x804E85Eu: goto L_804E85E;
    case 0x804E860u: goto L_804E860;
    case 0x804E862u: goto L_804E862;
    case 0x804E864u: goto L_804E864;
    case 0x804E866u: goto L_804E866;
    case 0x804E868u: goto L_804E868;
    case 0x804E86Au: goto L_804E86A;
    default: goto bad;
    }
L_804E854: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E856: cyc -= 2; r0 = 0x58u; NZ(r0);
L_804E858: cyc -= 2; r1 = 0x6u; NZ(r1);
L_804E85A: cyc -= 2; r14 = 0x801D85Eu;
L_804E85C: cyc -= 2; { u32 t = r14 + 1330; r14 = 0x804E85Fu; pc = t & ~1u; goto out; }
L_804E85E: cyc -= 2; r2 = 0x2033A90u;
L_804E860: cyc -= 2; r1 = rd8(r2 + 0);
L_804E862: cyc -= 2; r0 = 0x48u; NZ(r0);
L_804E864: cyc -= 2; r0 |= r1; NZ(r0);
L_804E866: cyc -= 2; w8(r2 + 0, r0);
L_804E868: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E86A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E86Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3418(void)
{
    REGS();
    switch (pc) {
    case 0x804E870u: goto L_804E870;
    default: goto bad;
    }
L_804E870: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E872u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3419(void)
{
    REGS();
    switch (pc) {
    case 0x804E874u: goto L_804E874;
    case 0x804E876u: goto L_804E876;
    case 0x804E878u: goto L_804E878;
    case 0x804E87Au: goto L_804E87A;
    case 0x804E87Cu: goto L_804E87C;
    case 0x804E87Eu: goto L_804E87E;
    case 0x804E880u: goto L_804E880;
    case 0x804E882u: goto L_804E882;
    case 0x804E884u: goto L_804E884;
    case 0x804E886u: goto L_804E886;
    case 0x804E888u: goto L_804E888;
    case 0x804E88Au: goto L_804E88A;
    case 0x804E88Cu: goto L_804E88C;
    default: goto bad;
    }
L_804E874: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E876: cyc -= 2; r0 = 0x51u; NZ(r0);
L_804E878: cyc -= 2; r14 = 0x807B87Cu;
L_804E87A: cyc -= 2; { u32 t = r14 + 3544; r14 = 0x804E87Du; pc = t & ~1u; goto out; }
L_804E87C: cyc -= 2; CMP(r0, 0x0u);
L_804E87E: cyc -= 2; if (fz) goto L_804E88A;
L_804E880: cyc -= 2; r0 = 0x2034350u;
L_804E882: cyc -= 2; r1 = 0x80F44D4u;
L_804E884: cyc -= 2; w32(r0 + 108, r1);
L_804E886: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804E888: cyc -= 2; w32(r0 + 116, r1);
L_804E88A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E88C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E88Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3420(void)
{
    REGS();
    switch (pc) {
    case 0x804E898u: goto L_804E898;
    case 0x804E89Au: goto L_804E89A;
    case 0x804E89Cu: goto L_804E89C;
    case 0x804E89Eu: goto L_804E89E;
    case 0x804E8A0u: goto L_804E8A0;
    case 0x804E8A2u: goto L_804E8A2;
    case 0x804E8A4u: goto L_804E8A4;
    case 0x804E8A6u: goto L_804E8A6;
    case 0x804E8A8u: goto L_804E8A8;
    case 0x804E8AAu: goto L_804E8AA;
    case 0x804E8ACu: goto L_804E8AC;
    case 0x804E8AEu: goto L_804E8AE;
    case 0x804E8B0u: goto L_804E8B0;
    case 0x804E8B2u: goto L_804E8B2;
    case 0x804E8B4u: goto L_804E8B4;
    case 0x804E8B6u: goto L_804E8B6;
    case 0x804E8B8u: goto L_804E8B8;
    case 0x804E8BAu: goto L_804E8BA;
    case 0x804E8BCu: goto L_804E8BC;
    case 0x804E8BEu: goto L_804E8BE;
    case 0x804E8C0u: goto L_804E8C0;
    case 0x804E8C2u: goto L_804E8C2;
    case 0x804E8C4u: goto L_804E8C4;
    case 0x804E8C6u: goto L_804E8C6;
    case 0x804E8C8u: goto L_804E8C8;
    case 0x804E8CAu: goto L_804E8CA;
    case 0x804E8CCu: goto L_804E8CC;
    case 0x804E8CEu: goto L_804E8CE;
    case 0x804E8D0u: goto L_804E8D0;
    case 0x804E8D2u: goto L_804E8D2;
    case 0x804E8D4u: goto L_804E8D4;
    case 0x804E8D6u: goto L_804E8D6;
    case 0x804E8D8u: goto L_804E8D8;
    case 0x804E8DAu: goto L_804E8DA;
    case 0x804E8DCu: goto L_804E8DC;
    default: goto bad;
    }
L_804E898: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E89A: cyc -= 2; r0 = 0x51u; NZ(r0);
L_804E89C: cyc -= 2; r14 = 0x807B8A0u;
L_804E89E: cyc -= 2; { u32 t = r14 + 3508; r14 = 0x804E8A1u; pc = t & ~1u; goto out; }
L_804E8A0: cyc -= 2; CMP(r0, 0x0u);
L_804E8A2: cyc -= 2; if (fz) goto L_804E8B2;
L_804E8A4: cyc -= 2; r0 = 0x2033A90u;
L_804E8A6: cyc -= 2; r2 = 0x864u;
L_804E8A8: cyc -= 2; ADDS(r1, r0, r2);
L_804E8AA: cyc -= 2; SUBS(r2, r2, 0x4u);
L_804E8AC: cyc -= 2; ADDS(r0, r0, r2);
L_804E8AE: cyc -= 2; r0 = ldr32(r0 + 0);
L_804E8B0: cyc -= 2; w32(r1 + 0, r0);
L_804E8B2: cyc -= 2; r0 = 0x14u; NZ(r0);
L_804E8B4: cyc -= 2; r14 = 0x807B8B8u;
L_804E8B6: cyc -= 2; { u32 t = r14 + 3484; r14 = 0x804E8B9u; pc = t & ~1u; goto out; }
L_804E8B8: cyc -= 2; CMP(r0, 0x0u);
L_804E8BA: cyc -= 2; if (!fz) goto L_804E8C2;
L_804E8BC: cyc -= 2; r0 = 0x80F4374u;
L_804E8BE: cyc -= 2; r14 = 0x804A8C2u;
L_804E8C0: cyc -= 2; { u32 t = r14 + 566; r14 = 0x804E8C3u; pc = t & ~1u; goto out; }
L_804E8C2: cyc -= 2; r0 = 0x3Du; NZ(r0);
L_804E8C4: cyc -= 2; r14 = 0x807B8C8u;
L_804E8C6: cyc -= 2; { u32 t = r14 + 3372; r14 = 0x804E8C9u; pc = t & ~1u; goto out; }
L_804E8C8: cyc -= 2; CMP(r0, 0x0u);
L_804E8CA: cyc -= 2; if (!fz) { pc = 0x804E8FCu; goto out; }
L_804E8CC: cyc -= 2; r0 = 0x3Au; NZ(r0);
L_804E8CE: cyc -= 2; r14 = 0x807B8D2u;
L_804E8D0: cyc -= 2; { u32 t = r14 + 3362; r14 = 0x804E8D3u; pc = t & ~1u; goto out; }
L_804E8D2: cyc -= 2; CMP(r0, 0x0u);
L_804E8D4: cyc -= 2; if (!fz) { pc = 0x804E8F0u; goto out; }
L_804E8D6: cyc -= 2; r0 = 0x80F43D4u;
L_804E8D8: cyc -= 2; r14 = 0x804A8DCu;
L_804E8DA: cyc -= 2; { u32 t = r14 + 540; r14 = 0x804E8DDu; pc = t & ~1u; goto out; }
L_804E8DC: cyc -= 2; { pc = 0x804E8F6u; goto out; }
    pc = 0x804E8DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3421(void)
{
    REGS();
    switch (pc) {
    case 0x804E8F0u: goto L_804E8F0;
    case 0x804E8F2u: goto L_804E8F2;
    case 0x804E8F4u: goto L_804E8F4;
    case 0x804E8F6u: goto L_804E8F6;
    case 0x804E8F8u: goto L_804E8F8;
    case 0x804E8FAu: goto L_804E8FA;
    case 0x804E8FCu: goto L_804E8FC;
    case 0x804E8FEu: goto L_804E8FE;
    case 0x804E900u: goto L_804E900;
    case 0x804E902u: goto L_804E902;
    case 0x804E904u: goto L_804E904;
    case 0x804E906u: goto L_804E906;
    case 0x804E908u: goto L_804E908;
    case 0x804E90Au: goto L_804E90A;
    case 0x804E90Cu: goto L_804E90C;
    case 0x804E90Eu: goto L_804E90E;
    case 0x804E910u: goto L_804E910;
    case 0x804E912u: goto L_804E912;
    case 0x804E914u: goto L_804E914;
    case 0x804E916u: goto L_804E916;
    case 0x804E918u: goto L_804E918;
    case 0x804E91Au: goto L_804E91A;
    default: goto bad;
    }
L_804E8F0: cyc -= 2; r0 = 0x80F43F4u;
L_804E8F2: cyc -= 2; r14 = 0x804A8F6u;
L_804E8F4: cyc -= 2; { u32 t = r14 + 514; r14 = 0x804E8F7u; pc = t & ~1u; goto out; }
L_804E8F6: cyc -= 2; r0 = 0x80F4414u;
L_804E8F8: cyc -= 2; r14 = 0x804A8FCu;
L_804E8FA: cyc -= 2; { u32 t = r14 + 508; r14 = 0x804E8FDu; pc = t & ~1u; goto out; }
L_804E8FC: cyc -= 2; r0 = 0x4Eu; NZ(r0);
L_804E8FE: cyc -= 2; r14 = 0x801D902u;
L_804E900: cyc -= 2; { u32 t = r14 + 3882; r14 = 0x804E903u; pc = t & ~1u; goto out; }
L_804E902: cyc -= 2; CMP(r0, 0x0u);
L_804E904: cyc -= 2; if (fz) goto L_804E90C;
L_804E906: cyc -= 2; r0 = 0x80F4534u;
L_804E908: cyc -= 2; r14 = 0x804A90Cu;
L_804E90A: cyc -= 2; { u32 t = r14 + 492; r14 = 0x804E90Du; pc = t & ~1u; goto out; }
L_804E90C: cyc -= 2; r0 = 0x2002A40u;
L_804E90E: cyc -= 2; r0 = ldr32(r0 + 64);
L_804E910: cyc -= 2; CMP(r0, 0x0u);
L_804E912: cyc -= 2; if (fn != fv) goto L_804E91A;
L_804E914: cyc -= 2; r0 = 0x80F4434u;
L_804E916: cyc -= 2; r14 = 0x804A91Au;
L_804E918: cyc -= 2; { u32 t = r14 + 478; r14 = 0x804E91Bu; pc = t & ~1u; goto out; }
L_804E91A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E91Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3422(void)
{
    REGS();
    switch (pc) {
    case 0x804E930u: goto L_804E930;
    case 0x804E932u: goto L_804E932;
    case 0x804E934u: goto L_804E934;
    case 0x804E936u: goto L_804E936;
    case 0x804E938u: goto L_804E938;
    case 0x804E93Au: goto L_804E93A;
    case 0x804E93Cu: goto L_804E93C;
    case 0x804E93Eu: goto L_804E93E;
    case 0x804E940u: goto L_804E940;
    default: goto bad;
    }
L_804E930: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E932: cyc -= 2; r0 = 0x2002A40u;
L_804E934: cyc -= 2; r0 = ldr32(r0 + 64);
L_804E936: cyc -= 2; CMP(r0, 0x0u);
L_804E938: cyc -= 2; if (fn != fv) goto L_804E940;
L_804E93A: cyc -= 2; r0 = 0x80F4434u;
L_804E93C: cyc -= 2; r14 = 0x804A940u;
L_804E93E: cyc -= 2; { u32 t = r14 + 440; r14 = 0x804E941u; pc = t & ~1u; goto out; }
L_804E940: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E942u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3423(void)
{
    REGS();
    switch (pc) {
    case 0x804E94Cu: goto L_804E94C;
    case 0x804E94Eu: goto L_804E94E;
    case 0x804E950u: goto L_804E950;
    default: goto bad;
    }
L_804E94C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E94E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E950: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E952u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3424(void)
{
    REGS();
    switch (pc) {
    case 0x804E954u: goto L_804E954;
    case 0x804E956u: goto L_804E956;
    case 0x804E958u: goto L_804E958;
    case 0x804E95Au: goto L_804E95A;
    case 0x804E95Cu: goto L_804E95C;
    case 0x804E95Eu: goto L_804E95E;
    case 0x804E960u: goto L_804E960;
    case 0x804E962u: goto L_804E962;
    case 0x804E964u: goto L_804E964;
    case 0x804E966u: goto L_804E966;
    case 0x804E968u: goto L_804E968;
    case 0x804E96Au: goto L_804E96A;
    case 0x804E96Cu: goto L_804E96C;
    case 0x804E96Eu: goto L_804E96E;
    case 0x804E970u: goto L_804E970;
    case 0x804E972u: goto L_804E972;
    case 0x804E974u: goto L_804E974;
    default: goto bad;
    }
L_804E954: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E956: cyc -= 2; r0 = 0x51u; NZ(r0);
L_804E958: cyc -= 2; r14 = 0x807B95Cu;
L_804E95A: cyc -= 2; { u32 t = r14 + 3320; r14 = 0x804E95Du; pc = t & ~1u; goto out; }
L_804E95C: cyc -= 2; CMP(r0, 0x0u);
L_804E95E: cyc -= 2; if (fz) goto L_804E972;
L_804E960: cyc -= 2; r1 = 0x2034350u;
L_804E962: cyc -= 2; r0 = 0x80F496Cu;
L_804E964: cyc -= 2; w32(r1 + 108, r0);
L_804E966: cyc -= 2; ADDS(r2, r1, 0x0u);
L_804E968: cyc -= 2; ADDS(r2, r2, 0x88u);
L_804E96A: cyc -= 2; r0 = 0x804E9B1u;
L_804E96C: cyc -= 2; w32(r2 + 0, r0);
L_804E96E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804E970: cyc -= 2; w32(r1 + 116, r0);
L_804E972: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E974: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E976u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3425(void)
{
    REGS();
    switch (pc) {
    case 0x804E984u: goto L_804E984;
    case 0x804E986u: goto L_804E986;
    case 0x804E988u: goto L_804E988;
    case 0x804E98Au: goto L_804E98A;
    case 0x804E98Cu: goto L_804E98C;
    case 0x804E98Eu: goto L_804E98E;
    case 0x804E990u: goto L_804E990;
    case 0x804E992u: goto L_804E992;
    case 0x804E994u: goto L_804E994;
    case 0x804E996u: goto L_804E996;
    case 0x804E998u: goto L_804E998;
    case 0x804E99Au: goto L_804E99A;
    case 0x804E99Cu: goto L_804E99C;
    case 0x804E99Eu: goto L_804E99E;
    case 0x804E9A0u: goto L_804E9A0;
    case 0x804E9A2u: goto L_804E9A2;
    case 0x804E9A4u: goto L_804E9A4;
    case 0x804E9A6u: goto L_804E9A6;
    default: goto bad;
    }
L_804E984: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E986: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804E988: cyc -= 2; r14 = 0x807B98Cu;
L_804E98A: cyc -= 2; { u32 t = r14 + 2844; r14 = 0x804E98Du; pc = t & ~1u; goto out; }
L_804E98C: cyc -= 2; CMP(r0, 0x0u);
L_804E98E: cyc -= 2; if (fz) goto L_804E9A6;
L_804E990: cyc -= 2; r0 = 0x80F494Cu;
L_804E992: cyc -= 2; r14 = 0x804A996u;
L_804E994: cyc -= 2; { u32 t = r14 + 354; r14 = 0x804E997u; pc = t & ~1u; goto out; }
L_804E996: cyc -= 2; r0 = 0x15u; NZ(r0);
L_804E998: cyc -= 2; r14 = 0x807B99Cu;
L_804E99A: cyc -= 2; { u32 t = r14 + 3160; r14 = 0x804E99Du; pc = t & ~1u; goto out; }
L_804E99C: cyc -= 2; CMP(r0, 0x0u);
L_804E99E: cyc -= 2; if (!fz) goto L_804E9A6;
L_804E9A0: cyc -= 2; r0 = 0x80F492Cu;
L_804E9A2: cyc -= 2; r14 = 0x804A9A6u;
L_804E9A4: cyc -= 2; { u32 t = r14 + 338; r14 = 0x804E9A7u; pc = t & ~1u; goto out; }
L_804E9A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E9A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3426(void)
{
    REGS();
    switch (pc) {
    case 0x804E9B0u: goto L_804E9B0;
    case 0x804E9B2u: goto L_804E9B2;
    case 0x804E9B4u: goto L_804E9B4;
    case 0x804E9B6u: goto L_804E9B6;
    case 0x804E9B8u: goto L_804E9B8;
    case 0x804E9BAu: goto L_804E9BA;
    case 0x804E9BCu: goto L_804E9BC;
    case 0x804E9BEu: goto L_804E9BE;
    default: goto bad;
    }
L_804E9B0: cyc -= 2; r0 = 0x2033A90u;
L_804E9B2: cyc -= 2; r2 = 0x864u;
L_804E9B4: cyc -= 2; ADDS(r1, r0, r2);
L_804E9B6: cyc -= 2; SUBS(r2, r2, 0x4u);
L_804E9B8: cyc -= 2; ADDS(r0, r0, r2);
L_804E9BA: cyc -= 2; r0 = ldr32(r0 + 0);
L_804E9BC: cyc -= 2; w32(r1 + 0, r0);
L_804E9BE: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804E9C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3427(void)
{
    REGS();
    switch (pc) {
    case 0x804E9C8u: goto L_804E9C8;
    case 0x804E9CAu: goto L_804E9CA;
    case 0x804E9CCu: goto L_804E9CC;
    case 0x804E9CEu: goto L_804E9CE;
    case 0x804E9D0u: goto L_804E9D0;
    case 0x804E9D2u: goto L_804E9D2;
    case 0x804E9D4u: goto L_804E9D4;
    case 0x804E9D6u: goto L_804E9D6;
    case 0x804E9D8u: goto L_804E9D8;
    case 0x804E9DAu: goto L_804E9DA;
    case 0x804E9DCu: goto L_804E9DC;
    case 0x804E9DEu: goto L_804E9DE;
    case 0x804E9E0u: goto L_804E9E0;
    case 0x804E9E2u: goto L_804E9E2;
    case 0x804E9E4u: goto L_804E9E4;
    case 0x804E9E6u: goto L_804E9E6;
    default: goto bad;
    }
L_804E9C8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E9CA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E9CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E9CE: cyc -= 2; r14 = 0x80AD9D2u;
L_804E9D0: cyc -= 2; { u32 t = r14 + 3698; r14 = 0x804E9D3u; pc = t & ~1u; goto out; }
L_804E9D2: cyc -= 2; r0 = 0x5Du; NZ(r0);
L_804E9D4: cyc -= 2; r14 = 0x807B9D8u;
L_804E9D6: cyc -= 2; { u32 t = r14 + 3196; r14 = 0x804E9D9u; pc = t & ~1u; goto out; }
L_804E9D8: cyc -= 2; CMP(r0, 0x0u);
L_804E9DA: cyc -= 2; if (fz) goto L_804E9E6;
L_804E9DC: cyc -= 2; r0 = 0x2033A90u;
L_804E9DE: cyc -= 2; r1 = 0x864u;
L_804E9E0: cyc -= 2; ADDS(r0, r0, r1);
L_804E9E2: cyc -= 2; r1 = 0x31u; NZ(r1);
L_804E9E4: cyc -= 2; w32(r0 + 0, r1);
L_804E9E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804E9E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3428(void)
{
    REGS();
    switch (pc) {
    case 0x804E9F0u: goto L_804E9F0;
    case 0x804E9F2u: goto L_804E9F2;
    case 0x804E9F4u: goto L_804E9F4;
    case 0x804E9F6u: goto L_804E9F6;
    case 0x804E9F8u: goto L_804E9F8;
    case 0x804E9FAu: goto L_804E9FA;
    case 0x804E9FCu: goto L_804E9FC;
    case 0x804E9FEu: goto L_804E9FE;
    case 0x804EA00u: goto L_804EA00;
    case 0x804EA02u: goto L_804EA02;
    case 0x804EA04u: goto L_804EA04;
    case 0x804EA06u: goto L_804EA06;
    case 0x804EA08u: goto L_804EA08;
    case 0x804EA0Au: goto L_804EA0A;
    case 0x804EA0Cu: goto L_804EA0C;
    case 0x804EA0Eu: goto L_804EA0E;
    case 0x804EA10u: goto L_804EA10;
    case 0x804EA12u: goto L_804EA12;
    case 0x804EA14u: goto L_804EA14;
    case 0x804EA16u: goto L_804EA16;
    case 0x804EA18u: goto L_804EA18;
    case 0x804EA1Au: goto L_804EA1A;
    case 0x804EA1Cu: goto L_804EA1C;
    case 0x804EA1Eu: goto L_804EA1E;
    case 0x804EA20u: goto L_804EA20;
    case 0x804EA22u: goto L_804EA22;
    case 0x804EA24u: goto L_804EA24;
    case 0x804EA26u: goto L_804EA26;
    case 0x804EA28u: goto L_804EA28;
    case 0x804EA2Au: goto L_804EA2A;
    case 0x804EA2Cu: goto L_804EA2C;
    case 0x804EA2Eu: goto L_804EA2E;
    case 0x804EA30u: goto L_804EA30;
    case 0x804EA32u: goto L_804EA32;
    case 0x804EA34u: goto L_804EA34;
    case 0x804EA36u: goto L_804EA36;
    case 0x804EA38u: goto L_804EA38;
    case 0x804EA3Au: goto L_804EA3A;
    case 0x804EA3Cu: goto L_804EA3C;
    case 0x804EA3Eu: goto L_804EA3E;
    default: goto bad;
    }
L_804E9F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804E9F2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804E9F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804E9F6: cyc -= 2; r0 = 0x79u; NZ(r0);
L_804E9F8: cyc -= 2; r14 = 0x807B9FCu;
L_804E9FA: cyc -= 2; { u32 t = r14 + 3064; r14 = 0x804E9FDu; pc = t & ~1u; goto out; }
L_804E9FC: cyc -= 2; CMP(r0, 0x0u);
L_804E9FE: cyc -= 2; if (!fz) goto L_804EA06;
L_804EA00: cyc -= 2; r0 = 0x80F4AECu;
L_804EA02: cyc -= 2; r14 = 0x804AA06u;
L_804EA04: cyc -= 2; { u32 t = r14 + 242; r14 = 0x804EA07u; pc = t & ~1u; goto out; }
L_804EA06: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_804EA08: cyc -= 2; r14 = 0x807BA0Cu;
L_804EA0A: cyc -= 2; { u32 t = r14 + 3048; r14 = 0x804EA0Du; pc = t & ~1u; goto out; }
L_804EA0C: cyc -= 2; CMP(r0, 0x0u);
L_804EA0E: cyc -= 2; if (!fz) { pc = 0x804EA48u; goto out; }
L_804EA10: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804EA12: cyc -= 2; r14 = 0x807BA16u;
L_804EA14: cyc -= 2; { u32 t = r14 + 2706; r14 = 0x804EA17u; pc = t & ~1u; goto out; }
L_804EA16: cyc -= 2; CMP(r0, 0x0u);
L_804EA18: cyc -= 2; if (fz) { pc = 0x804EAAEu; goto out; }
L_804EA1A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804EA1C: cyc -= 2; r14 = 0x807BA20u;
L_804EA1E: cyc -= 2; { u32 t = r14 + 2696; r14 = 0x804EA21u; pc = t & ~1u; goto out; }
L_804EA20: cyc -= 2; CMP(r0, 0x0u);
L_804EA22: cyc -= 2; if (!fz) { pc = 0x804EAAEu; goto out; }
L_804EA24: cyc -= 2; r0 = 0x40u; NZ(r0);
L_804EA26: cyc -= 2; r14 = 0x807BA2Au;
L_804EA28: cyc -= 2; { u32 t = r14 + 2686; r14 = 0x804EA2Bu; pc = t & ~1u; goto out; }
L_804EA2A: cyc -= 2; CMP(r0, 0x0u);
L_804EA2C: cyc -= 2; if (fz) { pc = 0x804EAAEu; goto out; }
L_804EA2E: cyc -= 2; r0 = 0x41u; NZ(r0);
L_804EA30: cyc -= 2; r14 = 0x807BA34u;
L_804EA32: cyc -= 2; { u32 t = r14 + 2676; r14 = 0x804EA35u; pc = t & ~1u; goto out; }
L_804EA34: cyc -= 2; CMP(r0, 0x0u);
L_804EA36: cyc -= 2; if (fz) { pc = 0x804EAAEu; goto out; }
L_804EA38: cyc -= 2; r0 = 0x80F4B0Cu;
L_804EA3A: cyc -= 2; r14 = 0x804AA3Eu;
L_804EA3C: cyc -= 2; { u32 t = r14 + 186; r14 = 0x804EA3Fu; pc = t & ~1u; goto out; }
L_804EA3E: cyc -= 2; { pc = 0x804EAAEu; goto out; }
    pc = 0x804EA40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3429(void)
{
    REGS();
    switch (pc) {
    case 0x804EA48u: goto L_804EA48;
    case 0x804EA4Au: goto L_804EA4A;
    case 0x804EA4Cu: goto L_804EA4C;
    case 0x804EA4Eu: goto L_804EA4E;
    case 0x804EA50u: goto L_804EA50;
    case 0x804EA52u: goto L_804EA52;
    case 0x804EA54u: goto L_804EA54;
    case 0x804EA56u: goto L_804EA56;
    case 0x804EA58u: goto L_804EA58;
    case 0x804EA5Au: goto L_804EA5A;
    case 0x804EA5Cu: goto L_804EA5C;
    case 0x804EA5Eu: goto L_804EA5E;
    case 0x804EA60u: goto L_804EA60;
    case 0x804EA62u: goto L_804EA62;
    case 0x804EA64u: goto L_804EA64;
    case 0x804EA66u: goto L_804EA66;
    case 0x804EA68u: goto L_804EA68;
    case 0x804EA6Au: goto L_804EA6A;
    case 0x804EA6Cu: goto L_804EA6C;
    case 0x804EA6Eu: goto L_804EA6E;
    case 0x804EA70u: goto L_804EA70;
    case 0x804EA72u: goto L_804EA72;
    case 0x804EA74u: goto L_804EA74;
    case 0x804EA76u: goto L_804EA76;
    default: goto bad;
    }
L_804EA48: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_804EA4A: cyc -= 2; r14 = 0x807BA4Eu;
L_804EA4C: cyc -= 2; { u32 t = r14 + 2982; r14 = 0x804EA4Fu; pc = t & ~1u; goto out; }
L_804EA4E: cyc -= 2; CMP(r0, 0x0u);
L_804EA50: cyc -= 2; if (!fz) { pc = 0x804EA7Cu; goto out; }
L_804EA52: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804EA54: cyc -= 2; r14 = 0x807BA58u;
L_804EA56: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x804EA59u; pc = t & ~1u; goto out; }
L_804EA58: cyc -= 2; CMP(r0, 0x0u);
L_804EA5A: cyc -= 2; if (fz) { pc = 0x804EAAEu; goto out; }
L_804EA5C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804EA5E: cyc -= 2; r14 = 0x807BA62u;
L_804EA60: cyc -= 2; { u32 t = r14 + 2630; r14 = 0x804EA63u; pc = t & ~1u; goto out; }
L_804EA62: cyc -= 2; CMP(r0, 0x0u);
L_804EA64: cyc -= 2; if (!fz) { pc = 0x804EAAEu; goto out; }
L_804EA66: cyc -= 2; r0 = 0x42u; NZ(r0);
L_804EA68: cyc -= 2; r14 = 0x807BA6Cu;
L_804EA6A: cyc -= 2; { u32 t = r14 + 2620; r14 = 0x804EA6Du; pc = t & ~1u; goto out; }
L_804EA6C: cyc -= 2; CMP(r0, 0x0u);
L_804EA6E: cyc -= 2; if (fz) { pc = 0x804EAAEu; goto out; }
L_804EA70: cyc -= 2; r0 = 0x80F4B5Cu;
L_804EA72: cyc -= 2; r14 = 0x804AA76u;
L_804EA74: cyc -= 2; { u32 t = r14 + 130; r14 = 0x804EA77u; pc = t & ~1u; goto out; }
L_804EA76: cyc -= 2; { pc = 0x804EAAEu; goto out; }
    pc = 0x804EA78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3430(void)
{
    REGS();
    switch (pc) {
    case 0x804EA7Cu: goto L_804EA7C;
    case 0x804EA7Eu: goto L_804EA7E;
    case 0x804EA80u: goto L_804EA80;
    case 0x804EA82u: goto L_804EA82;
    case 0x804EA84u: goto L_804EA84;
    case 0x804EA86u: goto L_804EA86;
    case 0x804EA88u: goto L_804EA88;
    case 0x804EA8Au: goto L_804EA8A;
    case 0x804EA8Cu: goto L_804EA8C;
    case 0x804EA8Eu: goto L_804EA8E;
    case 0x804EA90u: goto L_804EA90;
    case 0x804EA92u: goto L_804EA92;
    case 0x804EA94u: goto L_804EA94;
    case 0x804EA96u: goto L_804EA96;
    case 0x804EA98u: goto L_804EA98;
    case 0x804EA9Au: goto L_804EA9A;
    case 0x804EA9Cu: goto L_804EA9C;
    case 0x804EA9Eu: goto L_804EA9E;
    case 0x804EAA0u: goto L_804EAA0;
    default: goto bad;
    }
L_804EA7C: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_804EA7E: cyc -= 2; r14 = 0x807BA82u;
L_804EA80: cyc -= 2; { u32 t = r14 + 2930; r14 = 0x804EA83u; pc = t & ~1u; goto out; }
L_804EA82: cyc -= 2; CMP(r0, 0x0u);
L_804EA84: cyc -= 2; if (!fz) { pc = 0x804EAA8u; goto out; }
L_804EA86: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804EA88: cyc -= 2; r14 = 0x807BA8Cu;
L_804EA8A: cyc -= 2; { u32 t = r14 + 2588; r14 = 0x804EA8Du; pc = t & ~1u; goto out; }
L_804EA8C: cyc -= 2; CMP(r0, 0x0u);
L_804EA8E: cyc -= 2; if (!fz) { pc = 0x804EAAEu; goto out; }
L_804EA90: cyc -= 2; r0 = 0x43u; NZ(r0);
L_804EA92: cyc -= 2; r14 = 0x807BA96u;
L_804EA94: cyc -= 2; { u32 t = r14 + 2578; r14 = 0x804EA97u; pc = t & ~1u; goto out; }
L_804EA96: cyc -= 2; CMP(r0, 0x0u);
L_804EA98: cyc -= 2; if (fz) { pc = 0x804EAAEu; goto out; }
L_804EA9A: cyc -= 2; r0 = 0x80F4B9Cu;
L_804EA9C: cyc -= 2; r14 = 0x804AAA0u;
L_804EA9E: cyc -= 2; { u32 t = r14 + 88; r14 = 0x804EAA1u; pc = t & ~1u; goto out; }
L_804EAA0: cyc -= 2; { pc = 0x804EAAEu; goto out; }
    pc = 0x804EAA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3431(void)
{
    REGS();
    switch (pc) {
    case 0x804EAA8u: goto L_804EAA8;
    case 0x804EAAAu: goto L_804EAAA;
    case 0x804EAACu: goto L_804EAAC;
    case 0x804EAAEu: goto L_804EAAE;
    case 0x804EAB0u: goto L_804EAB0;
    case 0x804EAB2u: goto L_804EAB2;
    case 0x804EAB4u: goto L_804EAB4;
    case 0x804EAB6u: goto L_804EAB6;
    case 0x804EAB8u: goto L_804EAB8;
    case 0x804EABAu: goto L_804EABA;
    case 0x804EABCu: goto L_804EABC;
    case 0x804EABEu: goto L_804EABE;
    case 0x804EAC0u: goto L_804EAC0;
    case 0x804EAC2u: goto L_804EAC2;
    case 0x804EAC4u: goto L_804EAC4;
    case 0x804EAC6u: goto L_804EAC6;
    case 0x804EAC8u: goto L_804EAC8;
    case 0x804EACAu: goto L_804EACA;
    case 0x804EACCu: goto L_804EACC;
    case 0x804EACEu: goto L_804EACE;
    case 0x804EAD0u: goto L_804EAD0;
    case 0x804EAD2u: goto L_804EAD2;
    case 0x804EAD4u: goto L_804EAD4;
    case 0x804EAD6u: goto L_804EAD6;
    case 0x804EAD8u: goto L_804EAD8;
    case 0x804EADAu: goto L_804EADA;
    case 0x804EADCu: goto L_804EADC;
    case 0x804EADEu: goto L_804EADE;
    case 0x804EAE0u: goto L_804EAE0;
    case 0x804EAE2u: goto L_804EAE2;
    case 0x804EAE4u: goto L_804EAE4;
    case 0x804EAE6u: goto L_804EAE6;
    case 0x804EAE8u: goto L_804EAE8;
    case 0x804EAEAu: goto L_804EAEA;
    case 0x804EAECu: goto L_804EAEC;
    case 0x804EAEEu: goto L_804EAEE;
    case 0x804EAF0u: goto L_804EAF0;
    case 0x804EAF2u: goto L_804EAF2;
    default: goto bad;
    }
L_804EAA8: cyc -= 2; r0 = 0x80F4BDCu;
L_804EAAA: cyc -= 2; r14 = 0x804AAAEu;
L_804EAAC: cyc -= 2; { u32 t = r14 + 74; r14 = 0x804EAAFu; pc = t & ~1u; goto out; }
L_804EAAE: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_804EAB0: cyc -= 2; r14 = 0x807BAB4u;
L_804EAB2: cyc -= 2; { u32 t = r14 + 2880; r14 = 0x804EAB5u; pc = t & ~1u; goto out; }
L_804EAB4: cyc -= 2; CMP(r0, 0x0u);
L_804EAB6: cyc -= 2; if (fz) goto L_804EABE;
L_804EAB8: cyc -= 2; r0 = 0x80F4B2Cu;
L_804EABA: cyc -= 2; r14 = 0x804AABEu;
L_804EABC: cyc -= 2; { u32 t = r14 + 58; r14 = 0x804EABFu; pc = t & ~1u; goto out; }
L_804EABE: cyc -= 2; r0 = 0x7Bu; NZ(r0);
L_804EAC0: cyc -= 2; r14 = 0x807BAC4u;
L_804EAC2: cyc -= 2; { u32 t = r14 + 2864; r14 = 0x804EAC5u; pc = t & ~1u; goto out; }
L_804EAC4: cyc -= 2; CMP(r0, 0x0u);
L_804EAC6: cyc -= 2; if (fz) goto L_804EACE;
L_804EAC8: cyc -= 2; r0 = 0x80F4B7Cu;
L_804EACA: cyc -= 2; r14 = 0x804AACEu;
L_804EACC: cyc -= 2; { u32 t = r14 + 42; r14 = 0x804EACFu; pc = t & ~1u; goto out; }
L_804EACE: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_804EAD0: cyc -= 2; r14 = 0x807BAD4u;
L_804EAD2: cyc -= 2; { u32 t = r14 + 2848; r14 = 0x804EAD5u; pc = t & ~1u; goto out; }
L_804EAD4: cyc -= 2; CMP(r0, 0x0u);
L_804EAD6: cyc -= 2; if (fz) goto L_804EADE;
L_804EAD8: cyc -= 2; r0 = 0x80F4BBCu;
L_804EADA: cyc -= 2; r14 = 0x804AADEu;
L_804EADC: cyc -= 2; { u32 t = r14 + 26; r14 = 0x804EADFu; pc = t & ~1u; goto out; }
L_804EADE: cyc -= 2; r0 = 0x5Du; NZ(r0);
L_804EAE0: cyc -= 2; r14 = 0x807BAE4u;
L_804EAE2: cyc -= 2; { u32 t = r14 + 2928; r14 = 0x804EAE5u; pc = t & ~1u; goto out; }
L_804EAE4: cyc -= 2; CMP(r0, 0x0u);
L_804EAE6: cyc -= 2; if (fz) goto L_804EAF2;
L_804EAE8: cyc -= 2; r0 = 0x2033A90u;
L_804EAEA: cyc -= 2; r1 = 0x864u;
L_804EAEC: cyc -= 2; ADDS(r0, r0, r1);
L_804EAEE: cyc -= 2; r1 = 0x31u; NZ(r1);
L_804EAF0: cyc -= 2; w32(r0 + 0, r1);
L_804EAF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EAF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3432(void)
{
    REGS();
    switch (pc) {
    case 0x804EB0Cu: goto L_804EB0C;
    case 0x804EB0Eu: goto L_804EB0E;
    case 0x804EB10u: goto L_804EB10;
    case 0x804EB12u: goto L_804EB12;
    case 0x804EB14u: goto L_804EB14;
    case 0x804EB16u: goto L_804EB16;
    case 0x804EB18u: goto L_804EB18;
    case 0x804EB1Au: goto L_804EB1A;
    case 0x804EB1Cu: goto L_804EB1C;
    case 0x804EB1Eu: goto L_804EB1E;
    case 0x804EB20u: goto L_804EB20;
    case 0x804EB22u: goto L_804EB22;
    case 0x804EB24u: goto L_804EB24;
    case 0x804EB26u: goto L_804EB26;
    case 0x804EB28u: goto L_804EB28;
    case 0x804EB2Au: goto L_804EB2A;
    case 0x804EB2Cu: goto L_804EB2C;
    case 0x804EB2Eu: goto L_804EB2E;
    case 0x804EB30u: goto L_804EB30;
    case 0x804EB32u: goto L_804EB32;
    case 0x804EB34u: goto L_804EB34;
    case 0x804EB36u: goto L_804EB36;
    case 0x804EB38u: goto L_804EB38;
    case 0x804EB3Au: goto L_804EB3A;
    case 0x804EB3Cu: goto L_804EB3C;
    case 0x804EB3Eu: goto L_804EB3E;
    case 0x804EB40u: goto L_804EB40;
    default: goto bad;
    }
L_804EB0C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EB0E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EB10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804EB12: cyc -= 2; r0 = 0x78u; NZ(r0);
L_804EB14: cyc -= 2; r14 = 0x807BB18u;
L_804EB16: cyc -= 2; { u32 t = r14 + 2780; r14 = 0x804EB19u; pc = t & ~1u; goto out; }
L_804EB18: cyc -= 2; CMP(r0, 0x0u);
L_804EB1A: cyc -= 2; if (!fz) goto L_804EB2C;
L_804EB1C: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_804EB1E: cyc -= 2; r14 = 0x807BB22u;
L_804EB20: cyc -= 2; { u32 t = r14 + 2770; r14 = 0x804EB23u; pc = t & ~1u; goto out; }
L_804EB22: cyc -= 2; CMP(r0, 0x0u);
L_804EB24: cyc -= 2; if (fz) goto L_804EB2C;
L_804EB26: cyc -= 2; r0 = 0x80F4C44u;
L_804EB28: cyc -= 2; r14 = 0x8049B2Cu;
L_804EB2A: cyc -= 2; { u32 t = r14 + 4044; r14 = 0x804EB2Du; pc = t & ~1u; goto out; }
L_804EB2C: cyc -= 2; r0 = 0x5Du; NZ(r0);
L_804EB2E: cyc -= 2; r14 = 0x807BB32u;
L_804EB30: cyc -= 2; { u32 t = r14 + 2850; r14 = 0x804EB33u; pc = t & ~1u; goto out; }
L_804EB32: cyc -= 2; CMP(r0, 0x0u);
L_804EB34: cyc -= 2; if (fz) goto L_804EB40;
L_804EB36: cyc -= 2; r0 = 0x2033A90u;
L_804EB38: cyc -= 2; r1 = 0x864u;
L_804EB3A: cyc -= 2; ADDS(r0, r0, r1);
L_804EB3C: cyc -= 2; r1 = 0x31u; NZ(r1);
L_804EB3E: cyc -= 2; w32(r0 + 0, r1);
L_804EB40: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EB42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3433(void)
{
    REGS();
    switch (pc) {
    case 0x804EB50u: goto L_804EB50;
    case 0x804EB52u: goto L_804EB52;
    case 0x804EB54u: goto L_804EB54;
    case 0x804EB56u: goto L_804EB56;
    case 0x804EB58u: goto L_804EB58;
    case 0x804EB5Au: goto L_804EB5A;
    case 0x804EB5Cu: goto L_804EB5C;
    case 0x804EB5Eu: goto L_804EB5E;
    case 0x804EB60u: goto L_804EB60;
    case 0x804EB62u: goto L_804EB62;
    case 0x804EB64u: goto L_804EB64;
    case 0x804EB66u: goto L_804EB66;
    case 0x804EB68u: goto L_804EB68;
    case 0x804EB6Au: goto L_804EB6A;
    case 0x804EB6Cu: goto L_804EB6C;
    case 0x804EB6Eu: goto L_804EB6E;
    case 0x804EB70u: goto L_804EB70;
    case 0x804EB72u: goto L_804EB72;
    case 0x804EB74u: goto L_804EB74;
    case 0x804EB76u: goto L_804EB76;
    case 0x804EB78u: goto L_804EB78;
    case 0x804EB7Au: goto L_804EB7A;
    case 0x804EB7Cu: goto L_804EB7C;
    case 0x804EB7Eu: goto L_804EB7E;
    case 0x804EB80u: goto L_804EB80;
    case 0x804EB82u: goto L_804EB82;
    case 0x804EB84u: goto L_804EB84;
    case 0x804EB86u: goto L_804EB86;
    case 0x804EB88u: goto L_804EB88;
    case 0x804EB8Au: goto L_804EB8A;
    default: goto bad;
    }
L_804EB50: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EB52: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EB54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804EB56: cyc -= 2; r0 = 0x80F4D3Cu;
L_804EB58: cyc -= 2; r14 = 0x8049B5Cu;
L_804EB5A: cyc -= 2; { u32 t = r14 + 3996; r14 = 0x804EB5Du; pc = t & ~1u; goto out; }
L_804EB5C: cyc -= 2; r0 = 0x36u; NZ(r0);
L_804EB5E: cyc -= 2; r14 = 0x807BB62u;
L_804EB60: cyc -= 2; { u32 t = r14 + 2374; r14 = 0x804EB63u; pc = t & ~1u; goto out; }
L_804EB62: cyc -= 2; CMP(r0, 0x0u);
L_804EB64: cyc -= 2; if (!fz) goto L_804EB7A;
L_804EB66: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804EB68: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804EB6A: cyc -= 2; r1 = 0x8Fu; NZ(r1);
L_804EB6C: cyc -= 2; r14 = 0x807BB70u;
L_804EB6E: cyc -= 2; { u32 t = r14 + 2500; r14 = 0x804EB71u; pc = t & ~1u; goto out; }
L_804EB70: cyc -= 2; CMP(r0, 0x0u);
L_804EB72: cyc -= 2; if (fz) goto L_804EB7A;
L_804EB74: cyc -= 2; r0 = 0x80F4DCCu;
L_804EB76: cyc -= 2; r14 = 0x8049B7Au;
L_804EB78: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x804EB7Bu; pc = t & ~1u; goto out; }
L_804EB7A: cyc -= 2; r0 = 0x55u; NZ(r0);
L_804EB7C: cyc -= 2; r14 = 0x807BB80u;
L_804EB7E: cyc -= 2; { u32 t = r14 + 2676; r14 = 0x804EB81u; pc = t & ~1u; goto out; }
L_804EB80: cyc -= 2; CMP(r0, 0x0u);
L_804EB82: cyc -= 2; if (!fz) { pc = 0x804EB98u; goto out; }
L_804EB84: cyc -= 2; r0 = 0x80F4D8Cu;
L_804EB86: cyc -= 2; r14 = 0x8049B8Au;
L_804EB88: cyc -= 2; { u32 t = r14 + 3950; r14 = 0x804EB8Bu; pc = t & ~1u; goto out; }
L_804EB8A: cyc -= 2; { pc = 0x804EBC8u; goto out; }
    pc = 0x804EB8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3434(void)
{
    REGS();
    switch (pc) {
    case 0x804EB98u: goto L_804EB98;
    case 0x804EB9Au: goto L_804EB9A;
    case 0x804EB9Cu: goto L_804EB9C;
    case 0x804EB9Eu: goto L_804EB9E;
    case 0x804EBA0u: goto L_804EBA0;
    case 0x804EBA2u: goto L_804EBA2;
    case 0x804EBA4u: goto L_804EBA4;
    case 0x804EBA6u: goto L_804EBA6;
    case 0x804EBA8u: goto L_804EBA8;
    case 0x804EBAAu: goto L_804EBAA;
    case 0x804EBACu: goto L_804EBAC;
    case 0x804EBAEu: goto L_804EBAE;
    case 0x804EBB0u: goto L_804EBB0;
    case 0x804EBB2u: goto L_804EBB2;
    case 0x804EBB4u: goto L_804EBB4;
    case 0x804EBB6u: goto L_804EBB6;
    case 0x804EBB8u: goto L_804EBB8;
    case 0x804EBBAu: goto L_804EBBA;
    case 0x804EBBCu: goto L_804EBBC;
    case 0x804EBBEu: goto L_804EBBE;
    case 0x804EBC0u: goto L_804EBC0;
    case 0x804EBC2u: goto L_804EBC2;
    case 0x804EBC4u: goto L_804EBC4;
    case 0x804EBC6u: goto L_804EBC6;
    case 0x804EBC8u: goto L_804EBC8;
    case 0x804EBCAu: goto L_804EBCA;
    case 0x804EBCCu: goto L_804EBCC;
    case 0x804EBCEu: goto L_804EBCE;
    case 0x804EBD0u: goto L_804EBD0;
    case 0x804EBD2u: goto L_804EBD2;
    case 0x804EBD4u: goto L_804EBD4;
    case 0x804EBD6u: goto L_804EBD6;
    case 0x804EBD8u: goto L_804EBD8;
    case 0x804EBDAu: goto L_804EBDA;
    case 0x804EBDCu: goto L_804EBDC;
    case 0x804EBDEu: goto L_804EBDE;
    case 0x804EBE0u: goto L_804EBE0;
    case 0x804EBE2u: goto L_804EBE2;
    case 0x804EBE4u: goto L_804EBE4;
    case 0x804EBE6u: goto L_804EBE6;
    case 0x804EBE8u: goto L_804EBE8;
    case 0x804EBEAu: goto L_804EBEA;
    case 0x804EBECu: goto L_804EBEC;
    case 0x804EBEEu: goto L_804EBEE;
    case 0x804EBF0u: goto L_804EBF0;
    case 0x804EBF2u: goto L_804EBF2;
    default: goto bad;
    }
L_804EB98: cyc -= 2; r1 = 0x80FCAE4u;
L_804EB9A: cyc -= 2; r0 = 0x2002A40u;
L_804EB9C: cyc -= 2; ADDS(r0, r0, 0xAEu);
L_804EB9E: cyc -= 2; r0 = rd8(r0 + 0);
L_804EBA0: cyc -= 2; ADDS(r0, r0, r1);
L_804EBA2: cyc -= 2; r0 = rd8(r0 + 0);
L_804EBA4: cyc -= 2; CMP(r0, 0x1Du);
L_804EBA6: cyc -= 2; if (!fc || fz) goto L_804EBAE;
L_804EBA8: cyc -= 2; r0 = 0x80F4DACu;
L_804EBAA: cyc -= 2; r14 = 0x8049BAEu;
L_804EBAC: cyc -= 2; { u32 t = r14 + 3914; r14 = 0x804EBAFu; pc = t & ~1u; goto out; }
L_804EBAE: cyc -= 2; r0 = 0xBu; NZ(r0);
L_804EBB0: cyc -= 2; r14 = 0x807BBB4u;
L_804EBB2: cyc -= 2; { u32 t = r14 + 2292; r14 = 0x804EBB5u; pc = t & ~1u; goto out; }
L_804EBB4: cyc -= 2; CMP(r0, 0x0u);
L_804EBB6: cyc -= 2; if (!fz) goto L_804EBC8;
L_804EBB8: cyc -= 2; r0 = 0xCu; NZ(r0);
L_804EBBA: cyc -= 2; r14 = 0x807BBBEu;
L_804EBBC: cyc -= 2; { u32 t = r14 + 2282; r14 = 0x804EBBFu; pc = t & ~1u; goto out; }
L_804EBBE: cyc -= 2; CMP(r0, 0x0u);
L_804EBC0: cyc -= 2; if (!fz) goto L_804EBC8;
L_804EBC2: cyc -= 2; r0 = 0x80F4E6Cu;
L_804EBC4: cyc -= 2; r14 = 0x8049BC8u;
L_804EBC6: cyc -= 2; { u32 t = r14 + 3888; r14 = 0x804EBC9u; pc = t & ~1u; goto out; }
L_804EBC8: cyc -= 2; r0 = 0x9u; NZ(r0);
L_804EBCA: cyc -= 2; r14 = 0x807BBCEu;
L_804EBCC: cyc -= 2; { u32 t = r14 + 2266; r14 = 0x804EBCFu; pc = t & ~1u; goto out; }
L_804EBCE: cyc -= 2; CMP(r0, 0x0u);
L_804EBD0: cyc -= 2; if (!fz) goto L_804EBDC;
L_804EBD2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804EBD4: cyc -= 2; r14 = 0x807BBD8u;
L_804EBD6: cyc -= 2; { u32 t = r14 + 2684; r14 = 0x804EBD9u; pc = t & ~1u; goto out; }
L_804EBD8: cyc -= 2; CMP(r0, 0x0u);
L_804EBDA: cyc -= 2; if (fz) { pc = 0x804EC12u; goto out; }
L_804EBDC: cyc -= 2; r0 = 0x80F4E4Cu;
L_804EBDE: cyc -= 2; r14 = 0x8049BE2u;
L_804EBE0: cyc -= 2; { u32 t = r14 + 3862; r14 = 0x804EBE3u; pc = t & ~1u; goto out; }
L_804EBE2: cyc -= 2; r0 = 0x56u; NZ(r0);
L_804EBE4: cyc -= 2; r14 = 0x807BBE8u;
L_804EBE6: cyc -= 2; { u32 t = r14 + 2572; r14 = 0x804EBE9u; pc = t & ~1u; goto out; }
L_804EBE8: cyc -= 2; CMP(r0, 0x0u);
L_804EBEA: cyc -= 2; if (!fz) { pc = 0x804EC0Cu; goto out; }
L_804EBEC: cyc -= 2; r0 = 0x80F4E0Cu;
L_804EBEE: cyc -= 2; r14 = 0x8049BF2u;
L_804EBF0: cyc -= 2; { u32 t = r14 + 3846; r14 = 0x804EBF3u; pc = t & ~1u; goto out; }
L_804EBF2: cyc -= 2; { pc = 0x804EC12u; goto out; }
    pc = 0x804EBF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3435(void)
{
    REGS();
    switch (pc) {
    case 0x804EC0Cu: goto L_804EC0C;
    case 0x804EC0Eu: goto L_804EC0E;
    case 0x804EC10u: goto L_804EC10;
    case 0x804EC12u: goto L_804EC12;
    case 0x804EC14u: goto L_804EC14;
    case 0x804EC16u: goto L_804EC16;
    case 0x804EC18u: goto L_804EC18;
    case 0x804EC1Au: goto L_804EC1A;
    case 0x804EC1Cu: goto L_804EC1C;
    case 0x804EC1Eu: goto L_804EC1E;
    case 0x804EC20u: goto L_804EC20;
    case 0x804EC22u: goto L_804EC22;
    default: goto bad;
    }
L_804EC0C: cyc -= 2; r0 = 0x80F4E2Cu;
L_804EC0E: cyc -= 2; r14 = 0x8049C12u;
L_804EC10: cyc -= 2; { u32 t = r14 + 3814; r14 = 0x804EC13u; pc = t & ~1u; goto out; }
L_804EC12: cyc -= 2; r0 = 0x2002A40u;
L_804EC14: cyc -= 2; ADDS(r0, r0, 0xBBu);
L_804EC16: cyc -= 2; r0 = rd8(r0 + 0);
L_804EC18: cyc -= 2; CMP(r0, 0x0u);
L_804EC1A: cyc -= 2; if (!fz) goto L_804EC22;
L_804EC1C: cyc -= 2; r0 = 0x80F4D6Cu;
L_804EC1E: cyc -= 2; r14 = 0x8049C22u;
L_804EC20: cyc -= 2; { u32 t = r14 + 3798; r14 = 0x804EC23u; pc = t & ~1u; goto out; }
L_804EC22: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EC24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3436(void)
{
    REGS();
    switch (pc) {
    case 0x804EC30u: goto L_804EC30;
    case 0x804EC32u: goto L_804EC32;
    case 0x804EC34u: goto L_804EC34;
    default: goto bad;
    }
L_804EC30: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EC32: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EC34: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EC36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3437(void)
{
    REGS();
    switch (pc) {
    case 0x804EC38u: goto L_804EC38;
    case 0x804EC3Au: goto L_804EC3A;
    case 0x804EC3Cu: goto L_804EC3C;
    default: goto bad;
    }
L_804EC38: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EC3A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EC3C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EC3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3438(void)
{
    REGS();
    switch (pc) {
    case 0x804EC40u: goto L_804EC40;
    case 0x804EC42u: goto L_804EC42;
    case 0x804EC44u: goto L_804EC44;
    default: goto bad;
    }
L_804EC40: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EC42: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EC44: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EC46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3439(void)
{
    REGS();
    switch (pc) {
    case 0x804EC48u: goto L_804EC48;
    case 0x804EC4Au: goto L_804EC4A;
    case 0x804EC4Cu: goto L_804EC4C;
    case 0x804EC4Eu: goto L_804EC4E;
    case 0x804EC50u: goto L_804EC50;
    case 0x804EC52u: goto L_804EC52;
    case 0x804EC54u: goto L_804EC54;
    case 0x804EC56u: goto L_804EC56;
    case 0x804EC58u: goto L_804EC58;
    case 0x804EC5Au: goto L_804EC5A;
    case 0x804EC5Cu: goto L_804EC5C;
    default: goto bad;
    }
L_804EC48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804EC4A: cyc -= 2; r0 = 0x50u; NZ(r0);
L_804EC4C: cyc -= 2; r14 = 0x807BC50u;
L_804EC4E: cyc -= 2; { u32 t = r14 + 2564; r14 = 0x804EC51u; pc = t & ~1u; goto out; }
L_804EC50: cyc -= 2; CMP(r0, 0x0u);
L_804EC52: cyc -= 2; if (fz) goto L_804EC5A;
L_804EC54: cyc -= 2; r1 = 0x30010A0u;
L_804EC56: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804EC58: cyc -= 2; w8(r1 + 15, r0);
L_804EC5A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EC5C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EC5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3440(void)
{
    REGS();
    switch (pc) {
    case 0x804EC64u: goto L_804EC64;
    case 0x804EC66u: goto L_804EC66;
    case 0x804EC68u: goto L_804EC68;
    case 0x804EC6Au: goto L_804EC6A;
    case 0x804EC6Cu: goto L_804EC6C;
    case 0x804EC6Eu: goto L_804EC6E;
    case 0x804EC70u: goto L_804EC70;
    case 0x804EC72u: goto L_804EC72;
    case 0x804EC74u: goto L_804EC74;
    case 0x804EC76u: goto L_804EC76;
    case 0x804EC78u: goto L_804EC78;
    case 0x804EC7Au: goto L_804EC7A;
    case 0x804EC7Cu: goto L_804EC7C;
    case 0x804EC7Eu: goto L_804EC7E;
    case 0x804EC80u: goto L_804EC80;
    case 0x804EC82u: goto L_804EC82;
    case 0x804EC84u: goto L_804EC84;
    case 0x804EC86u: goto L_804EC86;
    case 0x804EC88u: goto L_804EC88;
    default: goto bad;
    }
L_804EC64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804EC66: cyc -= 2; r0 = 0x2002A40u;
L_804EC68: cyc -= 2; r0 = rd8(r0 + 8);
L_804EC6A: cyc -= 2; CMP(r0, 0x7u);
L_804EC6C: cyc -= 2; if (!fc || fz) goto L_804EC74;
L_804EC6E: cyc -= 2; r0 = 0x80F538Cu;
L_804EC70: cyc -= 2; r14 = 0x8049C74u;
L_804EC72: cyc -= 2; { u32 t = r14 + 3716; r14 = 0x804EC75u; pc = t & ~1u; goto out; }
L_804EC74: cyc -= 2; r0 = 0x50u; NZ(r0);
L_804EC76: cyc -= 2; r14 = 0x807BC7Au;
L_804EC78: cyc -= 2; { u32 t = r14 + 2522; r14 = 0x804EC7Bu; pc = t & ~1u; goto out; }
L_804EC7A: cyc -= 2; CMP(r0, 0x0u);
L_804EC7C: cyc -= 2; if (fz) goto L_804EC88;
L_804EC7E: cyc -= 2; r2 = 0x8011CE8u;
L_804EC80: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EC82: cyc -= 2; r1 = 0x2u; NZ(r1);
L_804EC84: cyc -= 2; r14 = 0x8073C88u;
L_804EC86: cyc -= 2; { u32 t = r14 + 3996; r14 = 0x804EC89u; pc = t & ~1u; goto out; }
L_804EC88: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EC8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3441(void)
{
    REGS();
    switch (pc) {
    case 0x804EC98u: goto L_804EC98;
    case 0x804EC9Au: goto L_804EC9A;
    case 0x804EC9Cu: goto L_804EC9C;
    case 0x804EC9Eu: goto L_804EC9E;
    case 0x804ECA0u: goto L_804ECA0;
    case 0x804ECA2u: goto L_804ECA2;
    case 0x804ECA4u: goto L_804ECA4;
    case 0x804ECA6u: goto L_804ECA6;
    case 0x804ECA8u: goto L_804ECA8;
    case 0x804ECAAu: goto L_804ECAA;
    case 0x804ECACu: goto L_804ECAC;
    case 0x804ECAEu: goto L_804ECAE;
    case 0x804ECB0u: goto L_804ECB0;
    case 0x804ECB2u: goto L_804ECB2;
    default: goto bad;
    }
L_804EC98: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EC9A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EC9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804EC9E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804ECA0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804ECA2: cyc -= 2; r1 = 0xCEu; NZ(r1);
L_804ECA4: cyc -= 2; r14 = 0x807BCA8u;
L_804ECA6: cyc -= 2; { u32 t = r14 + 2188; r14 = 0x804ECA9u; pc = t & ~1u; goto out; }
L_804ECA8: cyc -= 2; CMP(r0, 0x0u);
L_804ECAA: cyc -= 2; if (!fz) goto L_804ECB2;
L_804ECAC: cyc -= 2; r0 = 0x80F5424u;
L_804ECAE: cyc -= 2; r14 = 0x8049CB2u;
L_804ECB0: cyc -= 2; { u32 t = r14 + 3654; r14 = 0x804ECB3u; pc = t & ~1u; goto out; }
L_804ECB2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ECB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3442(void)
{
    REGS();
    switch (pc) {
    case 0x804ECB8u: goto L_804ECB8;
    case 0x804ECBAu: goto L_804ECBA;
    case 0x804ECBCu: goto L_804ECBC;
    case 0x804ECBEu: goto L_804ECBE;
    case 0x804ECC0u: goto L_804ECC0;
    case 0x804ECC2u: goto L_804ECC2;
    case 0x804ECC4u: goto L_804ECC4;
    case 0x804ECC6u: goto L_804ECC6;
    case 0x804ECC8u: goto L_804ECC8;
    case 0x804ECCAu: goto L_804ECCA;
    case 0x804ECCCu: goto L_804ECCC;
    case 0x804ECCEu: goto L_804ECCE;
    case 0x804ECD0u: goto L_804ECD0;
    case 0x804ECD2u: goto L_804ECD2;
    case 0x804ECD4u: goto L_804ECD4;
    case 0x804ECD6u: goto L_804ECD6;
    case 0x804ECD8u: goto L_804ECD8;
    case 0x804ECDAu: goto L_804ECDA;
    case 0x804ECDCu: goto L_804ECDC;
    default: goto bad;
    }
L_804ECB8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804ECBA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804ECBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804ECBE: cyc -= 2; r0 = 0x2002A40u;
L_804ECC0: cyc -= 2; r0 = rd8(r0 + 8);
L_804ECC2: cyc -= 2; CMP(r0, 0x4u);
L_804ECC4: cyc -= 2; if (!fc || fz) goto L_804ECCC;
L_804ECC6: cyc -= 2; r0 = 0x80F54F4u;
L_804ECC8: cyc -= 2; r14 = 0x8049CCCu;
L_804ECCA: cyc -= 2; { u32 t = r14 + 3628; r14 = 0x804ECCDu; pc = t & ~1u; goto out; }
L_804ECCC: cyc -= 2; r0 = 0x92u; NZ(r0);
L_804ECCE: cyc -= 2; r14 = 0x807BCD2u;
L_804ECD0: cyc -= 2; { u32 t = r14 + 2338; r14 = 0x804ECD3u; pc = t & ~1u; goto out; }
L_804ECD2: cyc -= 2; CMP(r0, 0x0u);
L_804ECD4: cyc -= 2; if (!fz) { pc = 0x804ECECu; goto out; }
L_804ECD6: cyc -= 2; r0 = 0x80F5514u;
L_804ECD8: cyc -= 2; r14 = 0x8049CDCu;
L_804ECDA: cyc -= 2; { u32 t = r14 + 3612; r14 = 0x804ECDDu; pc = t & ~1u; goto out; }
L_804ECDC: cyc -= 2; { pc = 0x804ECF2u; goto out; }
    pc = 0x804ECDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3443(void)
{
    REGS();
    switch (pc) {
    case 0x804ECECu: goto L_804ECEC;
    case 0x804ECEEu: goto L_804ECEE;
    case 0x804ECF0u: goto L_804ECF0;
    case 0x804ECF2u: goto L_804ECF2;
    default: goto bad;
    }
L_804ECEC: cyc -= 2; r0 = 0x80F5534u;
L_804ECEE: cyc -= 2; r14 = 0x8049CF2u;
L_804ECF0: cyc -= 2; { u32 t = r14 + 3590; r14 = 0x804ECF3u; pc = t & ~1u; goto out; }
L_804ECF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ECF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3444(void)
{
    REGS();
    switch (pc) {
    case 0x804ECF8u: goto L_804ECF8;
    case 0x804ECFAu: goto L_804ECFA;
    case 0x804ECFCu: goto L_804ECFC;
    default: goto bad;
    }
L_804ECF8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804ECFA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804ECFC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804ECFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3445(void)
{
    REGS();
    switch (pc) {
    case 0x804ED00u: goto L_804ED00;
    case 0x804ED02u: goto L_804ED02;
    case 0x804ED04u: goto L_804ED04;
    default: goto bad;
    }
L_804ED00: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804ED02: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804ED04: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804ED06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3446(void)
{
    REGS();
    switch (pc) {
    case 0x804ED08u: goto L_804ED08;
    case 0x804ED0Au: goto L_804ED0A;
    case 0x804ED0Cu: goto L_804ED0C;
    case 0x804ED0Eu: goto L_804ED0E;
    case 0x804ED10u: goto L_804ED10;
    case 0x804ED12u: goto L_804ED12;
    case 0x804ED14u: goto L_804ED14;
    case 0x804ED16u: goto L_804ED16;
    case 0x804ED18u: goto L_804ED18;
    case 0x804ED1Au: goto L_804ED1A;
    case 0x804ED1Cu: goto L_804ED1C;
    case 0x804ED1Eu: goto L_804ED1E;
    case 0x804ED20u: goto L_804ED20;
    case 0x804ED22u: goto L_804ED22;
    case 0x804ED24u: goto L_804ED24;
    case 0x804ED26u: goto L_804ED26;
    case 0x804ED28u: goto L_804ED28;
    case 0x804ED2Au: goto L_804ED2A;
    case 0x804ED2Cu: goto L_804ED2C;
    case 0x804ED2Eu: goto L_804ED2E;
    case 0x804ED30u: goto L_804ED30;
    case 0x804ED32u: goto L_804ED32;
    case 0x804ED34u: goto L_804ED34;
    case 0x804ED36u: goto L_804ED36;
    case 0x804ED38u: goto L_804ED38;
    case 0x804ED3Au: goto L_804ED3A;
    case 0x804ED3Cu: goto L_804ED3C;
    case 0x804ED3Eu: goto L_804ED3E;
    case 0x804ED40u: goto L_804ED40;
    case 0x804ED42u: goto L_804ED42;
    case 0x804ED44u: goto L_804ED44;
    case 0x804ED46u: goto L_804ED46;
    case 0x804ED48u: goto L_804ED48;
    case 0x804ED4Au: goto L_804ED4A;
    case 0x804ED4Cu: goto L_804ED4C;
    case 0x804ED4Eu: goto L_804ED4E;
    case 0x804ED50u: goto L_804ED50;
    case 0x804ED52u: goto L_804ED52;
    case 0x804ED54u: goto L_804ED54;
    case 0x804ED56u: goto L_804ED56;
    case 0x804ED58u: goto L_804ED58;
    case 0x804ED5Au: goto L_804ED5A;
    case 0x804ED5Cu: goto L_804ED5C;
    case 0x804ED5Eu: goto L_804ED5E;
    case 0x804ED60u: goto L_804ED60;
    case 0x804ED62u: goto L_804ED62;
    case 0x804ED64u: goto L_804ED64;
    case 0x804ED66u: goto L_804ED66;
    case 0x804ED68u: goto L_804ED68;
    case 0x804ED6Au: goto L_804ED6A;
    case 0x804ED6Cu: goto L_804ED6C;
    case 0x804ED6Eu: goto L_804ED6E;
    case 0x804ED70u: goto L_804ED70;
    case 0x804ED72u: goto L_804ED72;
    case 0x804ED74u: goto L_804ED74;
    case 0x804ED76u: goto L_804ED76;
    case 0x804ED78u: goto L_804ED78;
    case 0x804ED7Au: goto L_804ED7A;
    case 0x804ED7Cu: goto L_804ED7C;
    case 0x804ED7Eu: goto L_804ED7E;
    case 0x804ED80u: goto L_804ED80;
    case 0x804ED82u: goto L_804ED82;
    default: goto bad;
    }
L_804ED08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804ED0A: cyc -= 2; r0 = 0x24u; NZ(r0);
L_804ED0C: cyc -= 2; r14 = 0x807BD10u;
L_804ED0E: cyc -= 2; { u32 t = r14 + 2372; r14 = 0x804ED11u; pc = t & ~1u; goto out; }
L_804ED10: cyc -= 2; CMP(r0, 0x0u);
L_804ED12: cyc -= 2; if (fz) goto L_804ED28;
L_804ED14: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804ED16: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804ED18: cyc -= 2; r1 = 0xD9u; NZ(r1);
L_804ED1A: cyc -= 2; r14 = 0x807BD1Eu;
L_804ED1C: cyc -= 2; { u32 t = r14 + 2070; r14 = 0x804ED1Fu; pc = t & ~1u; goto out; }
L_804ED1E: cyc -= 2; CMP(r0, 0x0u);
L_804ED20: cyc -= 2; if (fz) goto L_804ED28;
L_804ED22: cyc -= 2; r0 = 0x58u; NZ(r0);
L_804ED24: cyc -= 2; r14 = 0x807BD28u;
L_804ED26: cyc -= 2; { u32 t = r14 + 2560; r14 = 0x804ED29u; pc = t & ~1u; goto out; }
L_804ED28: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804ED2A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804ED2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804ED2E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804ED30: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804ED32: cyc -= 2; r1 = 0xD9u; NZ(r1);
L_804ED34: cyc -= 2; r14 = 0x807BD38u;
L_804ED36: cyc -= 2; { u32 t = r14 + 2044; r14 = 0x804ED39u; pc = t & ~1u; goto out; }
L_804ED38: cyc -= 2; CMP(r0, 0x0u);
L_804ED3A: cyc -= 2; if (fz) goto L_804ED42;
L_804ED3C: cyc -= 2; r0 = 0x90u; NZ(r0);
L_804ED3E: cyc -= 2; r14 = 0x807BD42u;
L_804ED40: cyc -= 2; { u32 t = r14 + 2454; r14 = 0x804ED43u; pc = t & ~1u; goto out; }
L_804ED42: cyc -= 2; r0 = 0xFu; NZ(r0);
L_804ED44: cyc -= 2; r14 = 0x801DD48u;
L_804ED46: cyc -= 2; { u32 t = r14 + 2788; r14 = 0x804ED49u; pc = t & ~1u; goto out; }
L_804ED48: cyc -= 2; CMP(r0, 0x0u);
L_804ED4A: cyc -= 2; if (fz) goto L_804ED52;
L_804ED4C: cyc -= 2; r0 = 0x80F5778u;
L_804ED4E: cyc -= 2; r14 = 0x8049D52u;
L_804ED50: cyc -= 2; { u32 t = r14 + 3494; r14 = 0x804ED53u; pc = t & ~1u; goto out; }
L_804ED52: cyc -= 2; r0 = 0x58u; NZ(r0);
L_804ED54: cyc -= 2; r14 = 0x807BD58u;
L_804ED56: cyc -= 2; { u32 t = r14 + 2300; r14 = 0x804ED59u; pc = t & ~1u; goto out; }
L_804ED58: cyc -= 2; CMP(r0, 0x0u);
L_804ED5A: cyc -= 2; if (!fz) goto L_804ED72;
L_804ED5C: cyc -= 2; r4 = 0x4072u;
L_804ED5E: cyc -= 2; r1 = 0x4C7u;
L_804ED60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804ED62: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804ED64: cyc -= 2; r14 = 0x8079D68u;
L_804ED66: cyc -= 2; { u32 t = r14 + 4048; r14 = 0x804ED69u; pc = t & ~1u; goto out; }
L_804ED68: cyc -= 2; r1 = 0x507u;
L_804ED6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804ED6C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804ED6E: cyc -= 2; r14 = 0x8079D72u;
L_804ED70: cyc -= 2; { u32 t = r14 + 4038; r14 = 0x804ED73u; pc = t & ~1u; goto out; }
L_804ED72: cyc -= 2; r2 = 0xF4u; NZ(r2);
L_804ED74: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804ED76: cyc -= 2; r3 = 0xACu; NZ(r3);
L_804ED78: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_804ED7A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_804ED7C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804ED7E: cyc -= 2; r14 = 0x8051D82u;
L_804ED80: cyc -= 2; { u32 t = r14 + 2746; r14 = 0x804ED83u; pc = t & ~1u; goto out; }
L_804ED82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804ED84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3447(void)
{
    REGS();
    switch (pc) {
    case 0x804ED94u: goto L_804ED94;
    case 0x804ED96u: goto L_804ED96;
    case 0x804ED98u: goto L_804ED98;
    case 0x804ED9Au: goto L_804ED9A;
    case 0x804ED9Cu: goto L_804ED9C;
    case 0x804ED9Eu: goto L_804ED9E;
    case 0x804EDA0u: goto L_804EDA0;
    case 0x804EDA2u: goto L_804EDA2;
    case 0x804EDA4u: goto L_804EDA4;
    case 0x804EDA6u: goto L_804EDA6;
    case 0x804EDA8u: goto L_804EDA8;
    case 0x804EDAAu: goto L_804EDAA;
    default: goto bad;
    }
L_804ED94: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804ED96: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804ED98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804ED9A: cyc -= 2; r0 = 0x58u; NZ(r0);
L_804ED9C: cyc -= 2; r14 = 0x807BDA0u;
L_804ED9E: cyc -= 2; { u32 t = r14 + 2228; r14 = 0x804EDA1u; pc = t & ~1u; goto out; }
L_804EDA0: cyc -= 2; CMP(r0, 0x0u);
L_804EDA2: cyc -= 2; if (!fz) { pc = 0x804EDB0u; goto out; }
L_804EDA4: cyc -= 2; r0 = 0x80F58A0u;
L_804EDA6: cyc -= 2; r14 = 0x8049DAAu;
L_804EDA8: cyc -= 2; { u32 t = r14 + 3406; r14 = 0x804EDABu; pc = t & ~1u; goto out; }
L_804EDAA: cyc -= 2; { pc = 0x804EDC0u; goto out; }
    pc = 0x804EDACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3448(void)
{
    REGS();
    switch (pc) {
    case 0x804EDB0u: goto L_804EDB0;
    case 0x804EDB2u: goto L_804EDB2;
    case 0x804EDB4u: goto L_804EDB4;
    case 0x804EDB6u: goto L_804EDB6;
    case 0x804EDB8u: goto L_804EDB8;
    case 0x804EDBAu: goto L_804EDBA;
    case 0x804EDBCu: goto L_804EDBC;
    case 0x804EDBEu: goto L_804EDBE;
    case 0x804EDC0u: goto L_804EDC0;
    default: goto bad;
    }
L_804EDB0: cyc -= 2; r0 = 0x63u; NZ(r0);
L_804EDB2: cyc -= 2; r14 = 0x807BDB6u;
L_804EDB4: cyc -= 2; { u32 t = r14 + 2110; r14 = 0x804EDB7u; pc = t & ~1u; goto out; }
L_804EDB6: cyc -= 2; CMP(r0, 0x0u);
L_804EDB8: cyc -= 2; if (fz) goto L_804EDC0;
L_804EDBA: cyc -= 2; r0 = 0x80F58E0u;
L_804EDBC: cyc -= 2; r14 = 0x8049DC0u;
L_804EDBE: cyc -= 2; { u32 t = r14 + 3384; r14 = 0x804EDC1u; pc = t & ~1u; goto out; }
L_804EDC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EDC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3449(void)
{
    REGS();
    switch (pc) {
    case 0x804EDC8u: goto L_804EDC8;
    case 0x804EDCAu: goto L_804EDCA;
    case 0x804EDCCu: goto L_804EDCC;
    default: goto bad;
    }
L_804EDC8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EDCA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EDCC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EDCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3450(void)
{
    REGS();
    switch (pc) {
    case 0x804EDD0u: goto L_804EDD0;
    case 0x804EDD2u: goto L_804EDD2;
    case 0x804EDD4u: goto L_804EDD4;
    case 0x804EDD6u: goto L_804EDD6;
    case 0x804EDD8u: goto L_804EDD8;
    case 0x804EDDAu: goto L_804EDDA;
    case 0x804EDDCu: goto L_804EDDC;
    case 0x804EDDEu: goto L_804EDDE;
    case 0x804EDE0u: goto L_804EDE0;
    case 0x804EDE2u: goto L_804EDE2;
    case 0x804EDE4u: goto L_804EDE4;
    case 0x804EDE6u: goto L_804EDE6;
    default: goto bad;
    }
L_804EDD0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EDD2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EDD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804EDD6: cyc -= 2; r0 = 0xB1u; NZ(r0);
L_804EDD8: cyc -= 2; r14 = 0x807BDDCu;
L_804EDDA: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x804EDDDu; pc = t & ~1u; goto out; }
L_804EDDC: cyc -= 2; CMP(r0, 0x0u);
L_804EDDE: cyc -= 2; if (!fz) { pc = 0x804EDECu; goto out; }
L_804EDE0: cyc -= 2; r0 = 0x80F5B20u;
L_804EDE2: cyc -= 2; r14 = 0x8049DE6u;
L_804EDE4: cyc -= 2; { u32 t = r14 + 3346; r14 = 0x804EDE7u; pc = t & ~1u; goto out; }
L_804EDE6: cyc -= 2; { pc = 0x804EDF2u; goto out; }
    pc = 0x804EDE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3451(void)
{
    REGS();
    switch (pc) {
    case 0x804EDECu: goto L_804EDEC;
    case 0x804EDEEu: goto L_804EDEE;
    case 0x804EDF0u: goto L_804EDF0;
    case 0x804EDF2u: goto L_804EDF2;
    default: goto bad;
    }
L_804EDEC: cyc -= 2; r0 = 0x80F5B40u;
L_804EDEE: cyc -= 2; r14 = 0x8049DF2u;
L_804EDF0: cyc -= 2; { u32 t = r14 + 3334; r14 = 0x804EDF3u; pc = t & ~1u; goto out; }
L_804EDF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EDF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3452(void)
{
    REGS();
    switch (pc) {
    case 0x804EDF8u: goto L_804EDF8;
    case 0x804EDFAu: goto L_804EDFA;
    case 0x804EDFCu: goto L_804EDFC;
    case 0x804EDFEu: goto L_804EDFE;
    case 0x804EE00u: goto L_804EE00;
    case 0x804EE02u: goto L_804EE02;
    case 0x804EE04u: goto L_804EE04;
    case 0x804EE06u: goto L_804EE06;
    case 0x804EE08u: goto L_804EE08;
    case 0x804EE0Au: goto L_804EE0A;
    case 0x804EE0Cu: goto L_804EE0C;
    case 0x804EE0Eu: goto L_804EE0E;
    case 0x804EE10u: goto L_804EE10;
    case 0x804EE12u: goto L_804EE12;
    case 0x804EE14u: goto L_804EE14;
    case 0x804EE16u: goto L_804EE16;
    case 0x804EE18u: goto L_804EE18;
    case 0x804EE1Au: goto L_804EE1A;
    case 0x804EE1Cu: goto L_804EE1C;
    case 0x804EE1Eu: goto L_804EE1E;
    case 0x804EE20u: goto L_804EE20;
    case 0x804EE22u: goto L_804EE22;
    case 0x804EE24u: goto L_804EE24;
    case 0x804EE26u: goto L_804EE26;
    case 0x804EE28u: goto L_804EE28;
    case 0x804EE2Au: goto L_804EE2A;
    case 0x804EE2Cu: goto L_804EE2C;
    case 0x804EE2Eu: goto L_804EE2E;
    case 0x804EE30u: goto L_804EE30;
    case 0x804EE32u: goto L_804EE32;
    default: goto bad;
    }
L_804EDF8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EDFA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EDFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804EDFE: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804EE00: cyc -= 2; r14 = 0x805AE04u;
L_804EE02: cyc -= 2; { u32 t = r14 + 360; r14 = 0x804EE05u; pc = t & ~1u; goto out; }
L_804EE04: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804EE06: cyc -= 2; r14 = 0x807BE0Au;
L_804EE08: cyc -= 2; { u32 t = r14 + 2122; r14 = 0x804EE0Bu; pc = t & ~1u; goto out; }
L_804EE0A: cyc -= 2; CMP(r0, 0x0u);
L_804EE0C: cyc -= 2; if (fz) goto L_804EE22;
L_804EE0E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804EE10: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804EE12: cyc -= 2; r1 = 0x5u; NZ(r1);
L_804EE14: cyc -= 2; r14 = 0x807BE18u;
L_804EE16: cyc -= 2; { u32 t = r14 + 1820; r14 = 0x804EE19u; pc = t & ~1u; goto out; }
L_804EE18: cyc -= 2; CMP(r0, 0x0u);
L_804EE1A: cyc -= 2; if (!fz) goto L_804EE22;
L_804EE1C: cyc -= 2; r0 = 0x80F5C68u;
L_804EE1E: cyc -= 2; r14 = 0x8049E22u;
L_804EE20: cyc -= 2; { u32 t = r14 + 3286; r14 = 0x804EE23u; pc = t & ~1u; goto out; }
L_804EE22: cyc -= 2; r2 = 0xF4u; NZ(r2);
L_804EE24: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804EE26: cyc -= 2; r3 = 0xACu; NZ(r3);
L_804EE28: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_804EE2A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_804EE2C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804EE2E: cyc -= 2; r14 = 0x8051E32u;
L_804EE30: cyc -= 2; { u32 t = r14 + 2570; r14 = 0x804EE33u; pc = t & ~1u; goto out; }
L_804EE32: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EE34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3453(void)
{
    REGS();
    switch (pc) {
    case 0x804EE38u: goto L_804EE38;
    case 0x804EE3Au: goto L_804EE3A;
    case 0x804EE3Cu: goto L_804EE3C;
    default: goto bad;
    }
L_804EE38: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EE3A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE3C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3454(void)
{
    REGS();
    switch (pc) {
    case 0x804EE40u: goto L_804EE40;
    case 0x804EE42u: goto L_804EE42;
    case 0x804EE44u: goto L_804EE44;
    default: goto bad;
    }
L_804EE40: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EE42: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE44: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3455(void)
{
    REGS();
    switch (pc) {
    case 0x804EE48u: goto L_804EE48;
    case 0x804EE4Au: goto L_804EE4A;
    case 0x804EE4Cu: goto L_804EE4C;
    default: goto bad;
    }
L_804EE48: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EE4A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE4C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3456(void)
{
    REGS();
    switch (pc) {
    case 0x804EE50u: goto L_804EE50;
    case 0x804EE52u: goto L_804EE52;
    case 0x804EE54u: goto L_804EE54;
    default: goto bad;
    }
L_804EE50: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EE52: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE54: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3457(void)
{
    REGS();
    switch (pc) {
    case 0x804EE58u: goto L_804EE58;
    case 0x804EE5Au: goto L_804EE5A;
    case 0x804EE5Cu: goto L_804EE5C;
    default: goto bad;
    }
L_804EE58: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EE5A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE5C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3458(void)
{
    REGS();
    switch (pc) {
    case 0x804EE60u: goto L_804EE60;
    case 0x804EE62u: goto L_804EE62;
    case 0x804EE64u: goto L_804EE64;
    default: goto bad;
    }
L_804EE60: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EE62: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE64: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3459(void)
{
    REGS();
    switch (pc) {
    case 0x804EE68u: goto L_804EE68;
    case 0x804EE6Au: goto L_804EE6A;
    case 0x804EE6Cu: goto L_804EE6C;
    default: goto bad;
    }
L_804EE68: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EE6A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE6C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3460(void)
{
    REGS();
    switch (pc) {
    case 0x804EE70u: goto L_804EE70;
    case 0x804EE72u: goto L_804EE72;
    case 0x804EE74u: goto L_804EE74;
    default: goto bad;
    }
L_804EE70: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EE72: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3461(void)
{
    REGS();
    switch (pc) {
    case 0x804EE78u: goto L_804EE78;
    case 0x804EE7Au: goto L_804EE7A;
    case 0x804EE7Cu: goto L_804EE7C;
    default: goto bad;
    }
L_804EE78: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EE7A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE7C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3462(void)
{
    REGS();
    switch (pc) {
    case 0x804EE80u: goto L_804EE80;
    case 0x804EE82u: goto L_804EE82;
    case 0x804EE84u: goto L_804EE84;
    default: goto bad;
    }
L_804EE80: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EE82: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE84: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804EE86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3463(void)
{
    REGS();
    switch (pc) {
    case 0x804EE88u: goto L_804EE88;
    case 0x804EE8Au: goto L_804EE8A;
    case 0x804EE8Cu: goto L_804EE8C;
    case 0x804EE8Eu: goto L_804EE8E;
    case 0x804EE90u: goto L_804EE90;
    case 0x804EE92u: goto L_804EE92;
    case 0x804EE94u: goto L_804EE94;
    default: goto bad;
    }
L_804EE88: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EE8A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EE8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804EE8E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804EE90: cyc -= 2; r14 = 0x8059E94u;
L_804EE92: cyc -= 2; { u32 t = r14 + 2528; r14 = 0x804EE95u; pc = t & ~1u; goto out; }
L_804EE94: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EE96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3464(void)
{
    REGS();
    switch (pc) {
    case 0x804EE98u: goto L_804EE98;
    case 0x804EE9Au: goto L_804EE9A;
    case 0x804EE9Cu: goto L_804EE9C;
    case 0x804EE9Eu: goto L_804EE9E;
    case 0x804EEA0u: goto L_804EEA0;
    case 0x804EEA2u: goto L_804EEA2;
    case 0x804EEA4u: goto L_804EEA4;
    case 0x804EEA6u: goto L_804EEA6;
    case 0x804EEA8u: goto L_804EEA8;
    case 0x804EEAAu: goto L_804EEAA;
    case 0x804EEACu: goto L_804EEAC;
    case 0x804EEAEu: goto L_804EEAE;
    case 0x804EEB0u: goto L_804EEB0;
    case 0x804EEB2u: goto L_804EEB2;
    case 0x804EEB4u: goto L_804EEB4;
    case 0x804EEB6u: goto L_804EEB6;
    case 0x804EEB8u: goto L_804EEB8;
    case 0x804EEBAu: goto L_804EEBA;
    case 0x804EEBCu: goto L_804EEBC;
    case 0x804EEBEu: goto L_804EEBE;
    case 0x804EEC0u: goto L_804EEC0;
    case 0x804EEC2u: goto L_804EEC2;
    case 0x804EEC4u: goto L_804EEC4;
    case 0x804EEC6u: goto L_804EEC6;
    case 0x804EEC8u: goto L_804EEC8;
    case 0x804EECAu: goto L_804EECA;
    case 0x804EECCu: goto L_804EECC;
    case 0x804EECEu: goto L_804EECE;
    case 0x804EED0u: goto L_804EED0;
    case 0x804EED2u: goto L_804EED2;
    case 0x804EED4u: goto L_804EED4;
    case 0x804EED6u: goto L_804EED6;
    case 0x804EED8u: goto L_804EED8;
    case 0x804EEDAu: goto L_804EEDA;
    case 0x804EEDCu: goto L_804EEDC;
    case 0x804EEDEu: goto L_804EEDE;
    case 0x804EEE0u: goto L_804EEE0;
    case 0x804EEE2u: goto L_804EEE2;
    case 0x804EEE4u: goto L_804EEE4;
    case 0x804EEE6u: goto L_804EEE6;
    case 0x804EEE8u: goto L_804EEE8;
    case 0x804EEEAu: goto L_804EEEA;
    case 0x804EEECu: goto L_804EEEC;
    case 0x804EEEEu: goto L_804EEEE;
    case 0x804EEF0u: goto L_804EEF0;
    case 0x804EEF2u: goto L_804EEF2;
    case 0x804EEF4u: goto L_804EEF4;
    case 0x804EEF6u: goto L_804EEF6;
    case 0x804EEF8u: goto L_804EEF8;
    case 0x804EEFAu: goto L_804EEFA;
    case 0x804EEFCu: goto L_804EEFC;
    case 0x804EEFEu: goto L_804EEFE;
    case 0x804EF00u: goto L_804EF00;
    case 0x804EF02u: goto L_804EF02;
    case 0x804EF04u: goto L_804EF04;
    case 0x804EF06u: goto L_804EF06;
    case 0x804EF08u: goto L_804EF08;
    case 0x804EF0Au: goto L_804EF0A;
    default: goto bad;
    }
L_804EE98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804EE9A: cyc -= 2; r0 = 0x6Bu; NZ(r0);
L_804EE9C: cyc -= 2; r14 = 0x807BEA0u;
L_804EE9E: cyc -= 2; { u32 t = r14 + 1876; r14 = 0x804EEA1u; pc = t & ~1u; goto out; }
L_804EEA0: cyc -= 2; CMP(r0, 0x0u);
L_804EEA2: cyc -= 2; if (!fz) goto L_804EEAE;
L_804EEA4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804EEA6: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804EEA8: cyc -= 2; r0 = 0x7u; NZ(r0);
L_804EEAA: cyc -= 2; r14 = 0x804EEAEu;
L_804EEAC: cyc -= 2; { u32 t = r14 + 3554; r14 = 0x804EEAFu; pc = t & ~1u; goto out; }
L_804EEAE: cyc -= 2; r0 = 0x49u; NZ(r0);
L_804EEB0: cyc -= 2; r14 = 0x807BEB4u;
L_804EEB2: cyc -= 2; { u32 t = r14 + 2164; r14 = 0x804EEB5u; pc = t & ~1u; goto out; }
L_804EEB4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EEB6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804EEB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804EEBA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804EEBC: cyc -= 2; r14 = 0x8059EC0u;
L_804EEBE: cyc -= 2; { u32 t = r14 + 2484; r14 = 0x804EEC1u; pc = t & ~1u; goto out; }
L_804EEC0: cyc -= 2; r0 = 0x6Bu; NZ(r0);
L_804EEC2: cyc -= 2; r14 = 0x807BEC6u;
L_804EEC4: cyc -= 2; { u32 t = r14 + 1838; r14 = 0x804EEC7u; pc = t & ~1u; goto out; }
L_804EEC6: cyc -= 2; CMP(r0, 0x0u);
L_804EEC8: cyc -= 2; if (!fz) goto L_804EED6;
L_804EECA: cyc -= 2; r0 = 0x80F6664u;
L_804EECC: cyc -= 2; r14 = 0x8049ED0u;
L_804EECE: cyc -= 2; { u32 t = r14 + 3112; r14 = 0x804EED1u; pc = t & ~1u; goto out; }
L_804EED0: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_804EED2: cyc -= 2; r14 = 0x807BED6u;
L_804EED4: cyc -= 2; { u32 t = r14 + 2254; r14 = 0x804EED7u; pc = t & ~1u; goto out; }
L_804EED6: cyc -= 2; r0 = 0x15u; NZ(r0);
L_804EED8: cyc -= 2; r14 = 0x807BEDCu;
L_804EEDA: cyc -= 2; { u32 t = r14 + 1912; r14 = 0x804EEDDu; pc = t & ~1u; goto out; }
L_804EEDC: cyc -= 2; CMP(r0, 0x0u);
L_804EEDE: cyc -= 2; if (!fz) goto L_804EEEA;
L_804EEE0: cyc -= 2; r0 = 0x2033A90u;
L_804EEE2: cyc -= 2; r1 = 0x864u;
L_804EEE4: cyc -= 2; ADDS(r0, r0, r1);
L_804EEE6: cyc -= 2; r1 = 0x10u; NZ(r1);
L_804EEE8: cyc -= 2; w32(r0 + 0, r1);
L_804EEEA: cyc -= 2; r4 = 0x2002A40u;
L_804EEEC: cyc -= 2; r0 = ldr32(r4 + 64);
L_804EEEE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804EEF0: cyc -= 2; { u32 v = r1; fc = (v >> 9) & 1; r1 = v << 23; NZ(r1); }
L_804EEF2: cyc -= 2; r0 &= r1; NZ(r0);
L_804EEF4: cyc -= 2; CMP(r0, 0x0u);
L_804EEF6: cyc -= 2; if (!fz) goto L_804EEFE;
L_804EEF8: cyc -= 2; r0 = 0x80F6694u;
L_804EEFA: cyc -= 2; r14 = 0x8049EFEu;
L_804EEFC: cyc -= 2; { u32 t = r14 + 3066; r14 = 0x804EEFFu; pc = t & ~1u; goto out; }
L_804EEFE: cyc -= 2; r0 = rd8(r4 + 8);
L_804EF00: cyc -= 2; CMP(r0, 0x3u);
L_804EF02: cyc -= 2; if (!fc || fz) goto L_804EF0A;
L_804EF04: cyc -= 2; r0 = 0x80F6644u;
L_804EF06: cyc -= 2; r14 = 0x8049F0Au;
L_804EF08: cyc -= 2; { u32 t = r14 + 3054; r14 = 0x804EF0Bu; pc = t & ~1u; goto out; }
L_804EF0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EF0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3465(void)
{
    REGS();
    switch (pc) {
    case 0x804EF24u: goto L_804EF24;
    case 0x804EF26u: goto L_804EF26;
    case 0x804EF28u: goto L_804EF28;
    case 0x804EF2Au: goto L_804EF2A;
    case 0x804EF2Cu: goto L_804EF2C;
    case 0x804EF2Eu: goto L_804EF2E;
    case 0x804EF30u: goto L_804EF30;
    case 0x804EF32u: goto L_804EF32;
    case 0x804EF34u: goto L_804EF34;
    case 0x804EF36u: goto L_804EF36;
    case 0x804EF38u: goto L_804EF38;
    case 0x804EF3Au: goto L_804EF3A;
    default: goto bad;
    }
L_804EF24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804EF26: cyc -= 2; r0 = 0x2002A40u;
L_804EF28: cyc -= 2; r0 = ldr32(r0 + 64);
L_804EF2A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804EF2C: cyc -= 2; { u32 v = r1; fc = (v >> 9) & 1; r1 = v << 23; NZ(r1); }
L_804EF2E: cyc -= 2; r0 &= r1; NZ(r0);
L_804EF30: cyc -= 2; CMP(r0, 0x0u);
L_804EF32: cyc -= 2; if (!fz) goto L_804EF3A;
L_804EF34: cyc -= 2; r0 = 0x80F6694u;
L_804EF36: cyc -= 2; r14 = 0x8049F3Au;
L_804EF38: cyc -= 2; { u32 t = r14 + 3006; r14 = 0x804EF3Bu; pc = t & ~1u; goto out; }
L_804EF3A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EF3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3466(void)
{
    REGS();
    switch (pc) {
    case 0x804EF44u: goto L_804EF44;
    case 0x804EF46u: goto L_804EF46;
    case 0x804EF48u: goto L_804EF48;
    case 0x804EF4Au: goto L_804EF4A;
    case 0x804EF4Cu: goto L_804EF4C;
    case 0x804EF4Eu: goto L_804EF4E;
    case 0x804EF50u: goto L_804EF50;
    default: goto bad;
    }
L_804EF44: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EF46: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EF48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804EF4A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804EF4C: cyc -= 2; r14 = 0x8059F50u;
L_804EF4E: cyc -= 2; { u32 t = r14 + 2340; r14 = 0x804EF51u; pc = t & ~1u; goto out; }
L_804EF50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EF52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3467(void)
{
    REGS();
    switch (pc) {
    case 0x804EF54u: goto L_804EF54;
    case 0x804EF56u: goto L_804EF56;
    case 0x804EF58u: goto L_804EF58;
    case 0x804EF5Au: goto L_804EF5A;
    case 0x804EF5Cu: goto L_804EF5C;
    case 0x804EF5Eu: goto L_804EF5E;
    case 0x804EF60u: goto L_804EF60;
    default: goto bad;
    }
L_804EF54: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EF56: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804EF58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804EF5A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804EF5C: cyc -= 2; r14 = 0x8059F60u;
L_804EF5E: cyc -= 2; { u32 t = r14 + 2324; r14 = 0x804EF61u; pc = t & ~1u; goto out; }
L_804EF60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EF62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3468(void)
{
    REGS();
    switch (pc) {
    case 0x804EF64u: goto L_804EF64;
    case 0x804EF66u: goto L_804EF66;
    case 0x804EF68u: goto L_804EF68;
    case 0x804EF6Au: goto L_804EF6A;
    case 0x804EF6Cu: goto L_804EF6C;
    case 0x804EF6Eu: goto L_804EF6E;
    case 0x804EF70u: goto L_804EF70;
    case 0x804EF72u: goto L_804EF72;
    case 0x804EF74u: goto L_804EF74;
    case 0x804EF76u: goto L_804EF76;
    case 0x804EF78u: goto L_804EF78;
    case 0x804EF7Au: goto L_804EF7A;
    case 0x804EF7Cu: goto L_804EF7C;
    case 0x804EF7Eu: goto L_804EF7E;
    case 0x804EF80u: goto L_804EF80;
    case 0x804EF82u: goto L_804EF82;
    default: goto bad;
    }
L_804EF64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804EF66: cyc -= 2; r0 = 0x11u; NZ(r0);
L_804EF68: cyc -= 2; r14 = 0x807BF6Cu;
L_804EF6A: cyc -= 2; { u32 t = r14 + 1340; r14 = 0x804EF6Du; pc = t & ~1u; goto out; }
L_804EF6C: cyc -= 2; CMP(r0, 0x0u);
L_804EF6E: cyc -= 2; if (fz) goto L_804EF80;
L_804EF70: cyc -= 2; r0 = 0x12u; NZ(r0);
L_804EF72: cyc -= 2; r14 = 0x807BF76u;
L_804EF74: cyc -= 2; { u32 t = r14 + 1330; r14 = 0x804EF77u; pc = t & ~1u; goto out; }
L_804EF76: cyc -= 2; CMP(r0, 0x0u);
L_804EF78: cyc -= 2; if (!fz) goto L_804EF80;
L_804EF7A: cyc -= 2; r1 = 0x2034350u;
L_804EF7C: cyc -= 2; r0 = 0x80F6C3Cu;
L_804EF7E: cyc -= 2; w32(r1 + 116, r0);
L_804EF80: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804EF82: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EF84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3469(void)
{
    REGS();
    switch (pc) {
    case 0x804EF8Cu: goto L_804EF8C;
    case 0x804EF8Eu: goto L_804EF8E;
    case 0x804EF90u: goto L_804EF90;
    case 0x804EF92u: goto L_804EF92;
    case 0x804EF94u: goto L_804EF94;
    case 0x804EF96u: goto L_804EF96;
    case 0x804EF98u: goto L_804EF98;
    case 0x804EF9Au: goto L_804EF9A;
    case 0x804EF9Cu: goto L_804EF9C;
    case 0x804EF9Eu: goto L_804EF9E;
    case 0x804EFA0u: goto L_804EFA0;
    case 0x804EFA2u: goto L_804EFA2;
    case 0x804EFA4u: goto L_804EFA4;
    case 0x804EFA6u: goto L_804EFA6;
    case 0x804EFA8u: goto L_804EFA8;
    case 0x804EFAAu: goto L_804EFAA;
    case 0x804EFACu: goto L_804EFAC;
    case 0x804EFAEu: goto L_804EFAE;
    case 0x804EFB0u: goto L_804EFB0;
    case 0x804EFB2u: goto L_804EFB2;
    case 0x804EFB4u: goto L_804EFB4;
    case 0x804EFB6u: goto L_804EFB6;
    case 0x804EFB8u: goto L_804EFB8;
    case 0x804EFBAu: goto L_804EFBA;
    case 0x804EFBCu: goto L_804EFBC;
    case 0x804EFBEu: goto L_804EFBE;
    case 0x804EFC0u: goto L_804EFC0;
    case 0x804EFC2u: goto L_804EFC2;
    case 0x804EFC4u: goto L_804EFC4;
    case 0x804EFC6u: goto L_804EFC6;
    case 0x804EFC8u: goto L_804EFC8;
    case 0x804EFCAu: goto L_804EFCA;
    case 0x804EFCCu: goto L_804EFCC;
    case 0x804EFCEu: goto L_804EFCE;
    case 0x804EFD0u: goto L_804EFD0;
    case 0x804EFD2u: goto L_804EFD2;
    case 0x804EFD4u: goto L_804EFD4;
    case 0x804EFD6u: goto L_804EFD6;
    case 0x804EFD8u: goto L_804EFD8;
    case 0x804EFDAu: goto L_804EFDA;
    case 0x804EFDCu: goto L_804EFDC;
    case 0x804EFDEu: goto L_804EFDE;
    case 0x804EFE0u: goto L_804EFE0;
    case 0x804EFE2u: goto L_804EFE2;
    case 0x804EFE4u: goto L_804EFE4;
    case 0x804EFE6u: goto L_804EFE6;
    default: goto bad;
    }
L_804EF8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804EF8E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804EF90: cyc -= 2; r14 = 0x8059F94u;
L_804EF92: cyc -= 2; { u32 t = r14 + 2272; r14 = 0x804EF95u; pc = t & ~1u; goto out; }
L_804EF94: cyc -= 2; r0 = 0x2002A40u;
L_804EF96: cyc -= 2; r0 = rd8(r0 + 8);
L_804EF98: cyc -= 2; CMP(r0, 0x3u);
L_804EF9A: cyc -= 2; if (!fc || fz) goto L_804EFA2;
L_804EF9C: cyc -= 2; r0 = 0x80F6ABCu;
L_804EF9E: cyc -= 2; r14 = 0x8049FA2u;
L_804EFA0: cyc -= 2; { u32 t = r14 + 2902; r14 = 0x804EFA3u; pc = t & ~1u; goto out; }
L_804EFA2: cyc -= 2; r0 = 0x11u; NZ(r0);
L_804EFA4: cyc -= 2; r14 = 0x807BFA8u;
L_804EFA6: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x804EFA9u; pc = t & ~1u; goto out; }
L_804EFA8: cyc -= 2; CMP(r0, 0x0u);
L_804EFAA: cyc -= 2; if (fz) goto L_804EFE6;
L_804EFAC: cyc -= 2; r0 = 0x12u; NZ(r0);
L_804EFAE: cyc -= 2; r14 = 0x807BFB2u;
L_804EFB0: cyc -= 2; { u32 t = r14 + 1270; r14 = 0x804EFB3u; pc = t & ~1u; goto out; }
L_804EFB2: cyc -= 2; CMP(r0, 0x0u);
L_804EFB4: cyc -= 2; if (!fz) goto L_804EFE6;
L_804EFB6: cyc -= 2; r0 = 0x80F6B0Cu;
L_804EFB8: cyc -= 2; r14 = 0x8049FBCu;
L_804EFBA: cyc -= 2; { u32 t = r14 + 2876; r14 = 0x804EFBDu; pc = t & ~1u; goto out; }
L_804EFBC: cyc -= 2; r4 = 0x4072u;
L_804EFBE: cyc -= 2; r1 = 0x311u;
L_804EFC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804EFC2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804EFC4: cyc -= 2; r14 = 0x8079FC8u;
L_804EFC6: cyc -= 2; { u32 t = r14 + 3440; r14 = 0x804EFC9u; pc = t & ~1u; goto out; }
L_804EFC8: cyc -= 2; r1 = 0x351u;
L_804EFCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804EFCC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804EFCE: cyc -= 2; r14 = 0x8079FD2u;
L_804EFD0: cyc -= 2; { u32 t = r14 + 3430; r14 = 0x804EFD3u; pc = t & ~1u; goto out; }
L_804EFD2: cyc -= 2; r1 = 0x3D9u;
L_804EFD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804EFD6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804EFD8: cyc -= 2; r14 = 0x8079FDCu;
L_804EFDA: cyc -= 2; { u32 t = r14 + 3420; r14 = 0x804EFDDu; pc = t & ~1u; goto out; }
L_804EFDC: cyc -= 2; r1 = 0x419u;
L_804EFDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804EFE0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804EFE2: cyc -= 2; r14 = 0x8079FE6u;
L_804EFE4: cyc -= 2; { u32 t = r14 + 3410; r14 = 0x804EFE7u; pc = t & ~1u; goto out; }
L_804EFE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804EFE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

