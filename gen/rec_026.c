#include "rec.h"

void rec_8030(void)
{
    REGS();
    switch (pc) {
    case 0x8094BF4u: goto L_8094BF4;
    case 0x8094BF6u: goto L_8094BF6;
    case 0x8094BF8u: goto L_8094BF8;
    case 0x8094BFAu: goto L_8094BFA;
    case 0x8094BFCu: goto L_8094BFC;
    case 0x8094BFEu: goto L_8094BFE;
    case 0x8094C00u: goto L_8094C00;
    case 0x8094C02u: goto L_8094C02;
    case 0x8094C04u: goto L_8094C04;
    case 0x8094C06u: goto L_8094C06;
    case 0x8094C08u: goto L_8094C08;
    case 0x8094C0Au: goto L_8094C0A;
    case 0x8094C0Cu: goto L_8094C0C;
    case 0x8094C0Eu: goto L_8094C0E;
    case 0x8094C10u: goto L_8094C10;
    case 0x8094C12u: goto L_8094C12;
    case 0x8094C14u: goto L_8094C14;
    case 0x8094C16u: goto L_8094C16;
    case 0x8094C18u: goto L_8094C18;
    case 0x8094C1Au: goto L_8094C1A;
    case 0x8094C1Cu: goto L_8094C1C;
    case 0x8094C1Eu: goto L_8094C1E;
    case 0x8094C20u: goto L_8094C20;
    case 0x8094C22u: goto L_8094C22;
    case 0x8094C24u: goto L_8094C24;
    case 0x8094C26u: goto L_8094C26;
    case 0x8094C28u: goto L_8094C28;
    case 0x8094C2Au: goto L_8094C2A;
    case 0x8094C2Cu: goto L_8094C2C;
    case 0x8094C2Eu: goto L_8094C2E;
    default: goto bad;
    }
L_8094BF4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8094BF6: cyc -= 2; r6 = ldr32(r0 + 84);
L_8094BF8: cyc -= 2; CMP(r6, 0x0u);
L_8094BFA: cyc -= 2; if (fz) goto L_8094C2E;
L_8094BFC: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8094BFE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8094C00: cyc -= 2; w8(r6 + 30, r0);
L_8094C02: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8094C04: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8094C06: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8094C08: cyc -= 2; w8(r0 + 0, r4);
L_8094C0A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8094C0C: cyc -= 2; r14 = 0x8015C10u;
L_8094C0E: cyc -= 2; { u32 t = r14 + 3640; r14 = 0x8094C11u; pc = t & ~1u; goto out; }
L_8094C10: cyc -= 2; w32(r6 + 84, r5);
L_8094C12: cyc -= 2; w8(r6 + 13, r4);
L_8094C14: cyc -= 2; r0 = 0xFFF0u;
L_8094C16: cyc -= 2; w16(r6 + 54, r0);
L_8094C18: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8094C1A: cyc -= 2; w8(r6 + 21, r0);
L_8094C1C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8094C1E: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8094C20: cyc -= 2; w32(r6 + 32, r0);
L_8094C22: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8094C24: cyc -= 2; w16(r6 + 36, r0);
L_8094C26: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8094C28: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8094C2A: cyc -= 2; r14 = 0x8003C2Eu;
L_8094C2C: cyc -= 2; { u32 t = r14 + 1814; r14 = 0x8094C2Fu; pc = t & ~1u; goto out; }
L_8094C2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094C30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8031(void)
{
    REGS();
    switch (pc) {
    case 0x8094C34u: goto L_8094C34;
    case 0x8094C36u: goto L_8094C36;
    case 0x8094C38u: goto L_8094C38;
    case 0x8094C3Au: goto L_8094C3A;
    case 0x8094C3Cu: goto L_8094C3C;
    case 0x8094C3Eu: goto L_8094C3E;
    case 0x8094C40u: goto L_8094C40;
    case 0x8094C42u: goto L_8094C42;
    case 0x8094C44u: goto L_8094C44;
    case 0x8094C46u: goto L_8094C46;
    case 0x8094C48u: goto L_8094C48;
    case 0x8094C4Au: goto L_8094C4A;
    case 0x8094C4Cu: goto L_8094C4C;
    case 0x8094C4Eu: goto L_8094C4E;
    case 0x8094C50u: goto L_8094C50;
    case 0x8094C52u: goto L_8094C52;
    case 0x8094C54u: goto L_8094C54;
    case 0x8094C56u: goto L_8094C56;
    case 0x8094C58u: goto L_8094C58;
    case 0x8094C5Au: goto L_8094C5A;
    case 0x8094C5Cu: goto L_8094C5C;
    case 0x8094C5Eu: goto L_8094C5E;
    case 0x8094C60u: goto L_8094C60;
    case 0x8094C62u: goto L_8094C62;
    case 0x8094C64u: goto L_8094C64;
    case 0x8094C66u: goto L_8094C66;
    case 0x8094C68u: goto L_8094C68;
    case 0x8094C6Au: goto L_8094C6A;
    case 0x8094C6Cu: goto L_8094C6C;
    case 0x8094C6Eu: goto L_8094C6E;
    case 0x8094C70u: goto L_8094C70;
    case 0x8094C72u: goto L_8094C72;
    case 0x8094C74u: goto L_8094C74;
    case 0x8094C76u: goto L_8094C76;
    case 0x8094C78u: goto L_8094C78;
    case 0x8094C7Au: goto L_8094C7A;
    case 0x8094C7Cu: goto L_8094C7C;
    case 0x8094C7Eu: goto L_8094C7E;
    case 0x8094C80u: goto L_8094C80;
    case 0x8094C82u: goto L_8094C82;
    case 0x8094C84u: goto L_8094C84;
    case 0x8094C86u: goto L_8094C86;
    case 0x8094C88u: goto L_8094C88;
    case 0x8094C8Au: goto L_8094C8A;
    case 0x8094C8Cu: goto L_8094C8C;
    case 0x8094C8Eu: goto L_8094C8E;
    case 0x8094C90u: goto L_8094C90;
    case 0x8094C92u: goto L_8094C92;
    case 0x8094C94u: goto L_8094C94;
    case 0x8094C96u: goto L_8094C96;
    case 0x8094C98u: goto L_8094C98;
    case 0x8094C9Au: goto L_8094C9A;
    case 0x8094C9Cu: goto L_8094C9C;
    case 0x8094C9Eu: goto L_8094C9E;
    case 0x8094CA0u: goto L_8094CA0;
    case 0x8094CA2u: goto L_8094CA2;
    default: goto bad;
    }
L_8094C34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8094C36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094C38: cyc -= 2; r0 = rd8(r4 + 12);
L_8094C3A: cyc -= 2; CMP(r0, 0x0u);
L_8094C3C: cyc -= 2; if (!fz) goto L_8094C70;
L_8094C3E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8094C40: cyc -= 2; w8(r4 + 12, r0);
L_8094C42: cyc -= 2; r0 = 0xFFF0u;
L_8094C44: cyc -= 2; w16(r4 + 54, r0);
L_8094C46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094C48: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8094C4A: cyc -= 2; r14 = 0x805DC4Eu;
L_8094C4C: cyc -= 2; { u32 t = r14 + 474; r14 = 0x8094C4Fu; pc = t & ~1u; goto out; }
L_8094C4E: cyc -= 2; r1 = 0x8114678u;
L_8094C50: cyc -= 2; r2 = rd8(r4 + 25);
L_8094C52: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8094C54: cyc -= 2; ADDS(r0, r0, r1);
L_8094C56: cyc -= 2; r1 = rd8(r0 + 0);
L_8094C58: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8094C5A: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8094C5C: cyc -= 2; r0 &= r2; NZ(r0);
L_8094C5E: cyc -= 2; r0 |= r1; NZ(r0);
L_8094C60: cyc -= 2; w8(r4 + 25, r0);
L_8094C62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094C64: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094C66: cyc -= 2; r14 = 0x806EC6Au;
L_8094C68: cyc -= 2; { u32 t = r14 + 2182; r14 = 0x8094C6Bu; pc = t & ~1u; goto out; }
L_8094C6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094C6C: cyc -= 2; r14 = 0x807CC70u;
L_8094C6E: cyc -= 2; { u32 t = r14 + 2840; r14 = 0x8094C71u; pc = t & ~1u; goto out; }
L_8094C70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094C72: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8094C74: cyc -= 2; r14 = 0x807CC78u;
L_8094C76: cyc -= 2; { u32 t = r14 + 2904; r14 = 0x8094C79u; pc = t & ~1u; goto out; }
L_8094C78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094C7A: cyc -= 2; r14 = 0x807CC7Eu;
L_8094C7C: cyc -= 2; { u32 t = r14 + 2954; r14 = 0x8094C7Fu; pc = t & ~1u; goto out; }
L_8094C7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094C80: cyc -= 2; r14 = 0x8003C84u;
L_8094C82: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x8094C85u; pc = t & ~1u; goto out; }
L_8094C84: cyc -= 2; r0 = rd8(r4 + 10);
L_8094C86: cyc -= 2; CMP(r0, 0xDu);
L_8094C88: cyc -= 2; if (!fz) goto L_8094CA2;
L_8094C8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094C8C: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_8094C8E: cyc -= 2; r1 = rd8(r0 + 0);
L_8094C90: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8094C92: cyc -= 2; r0 &= r1; NZ(r0);
L_8094C94: cyc -= 2; r1 = 0x139u;
L_8094C96: cyc -= 2; CMP(r0, 0x0u);
L_8094C98: cyc -= 2; if (fz) goto L_8094C9C;
L_8094C9A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8094C9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094C9E: cyc -= 2; r14 = 0x801CCA2u;
L_8094CA0: cyc -= 2; { u32 t = r14 + 1610; r14 = 0x8094CA3u; pc = t & ~1u; goto out; }
L_8094CA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094CA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8032(void)
{
    REGS();
    switch (pc) {
    case 0x8094CB0u: goto L_8094CB0;
    case 0x8094CB2u: goto L_8094CB2;
    case 0x8094CB4u: goto L_8094CB4;
    case 0x8094CB6u: goto L_8094CB6;
    case 0x8094CB8u: goto L_8094CB8;
    case 0x8094CBAu: goto L_8094CBA;
    case 0x8094CBCu: goto L_8094CBC;
    case 0x8094CBEu: goto L_8094CBE;
    case 0x8094CC0u: goto L_8094CC0;
    case 0x8094CC2u: goto L_8094CC2;
    case 0x8094CC4u: goto L_8094CC4;
    case 0x8094CC6u: goto L_8094CC6;
    case 0x8094CC8u: goto L_8094CC8;
    case 0x8094CCAu: goto L_8094CCA;
    case 0x8094CCCu: goto L_8094CCC;
    case 0x8094CCEu: goto L_8094CCE;
    case 0x8094CD0u: goto L_8094CD0;
    case 0x8094CD2u: goto L_8094CD2;
    case 0x8094CD4u: goto L_8094CD4;
    case 0x8094CD6u: goto L_8094CD6;
    case 0x8094CD8u: goto L_8094CD8;
    case 0x8094CDAu: goto L_8094CDA;
    case 0x8094CDCu: goto L_8094CDC;
    case 0x8094CDEu: goto L_8094CDE;
    case 0x8094CE0u: goto L_8094CE0;
    default: goto bad;
    }
L_8094CB0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8094CB2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8094CB4: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8094CB6: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8094CB8: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8094CBA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8094CBC: cyc -= 2; r14 = 0x80A1CC0u;
L_8094CBE: cyc -= 2; { u32 t = r14 + 1212; r14 = 0x8094CC1u; pc = t & ~1u; goto out; }
L_8094CC0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094CC2: cyc -= 2; CMP(r4, 0x0u);
L_8094CC4: cyc -= 2; if (fz) goto L_8094CE0;
L_8094CC6: cyc -= 2; r3 = 0xFFF00000u;
L_8094CC8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8094CCA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094CCC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8094CCE: cyc -= 2; r14 = 0x806ECD2u;
L_8094CD0: cyc -= 2; { u32 t = r14 + 1974; r14 = 0x8094CD3u; pc = t & ~1u; goto out; }
L_8094CD2: cyc -= 2; r1 = ldr32(r6 + 4);
L_8094CD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094CD6: cyc -= 2; r14 = 0x807CCDAu;
L_8094CD8: cyc -= 2; { u32 t = r14 + 2074; r14 = 0x8094CDBu; pc = t & ~1u; goto out; }
L_8094CDA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094CDC: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8094CDE: cyc -= 2; w32(r1 + 0, r0);
L_8094CE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094CE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8033(void)
{
    REGS();
    switch (pc) {
    case 0x8094CE8u: goto L_8094CE8;
    default: goto bad;
    }
L_8094CE8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8094CEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8034(void)
{
    REGS();
    switch (pc) {
    case 0x8094CECu: goto L_8094CEC;
    case 0x8094CEEu: goto L_8094CEE;
    case 0x8094CF0u: goto L_8094CF0;
    case 0x8094CF2u: goto L_8094CF2;
    case 0x8094CF4u: goto L_8094CF4;
    case 0x8094CF6u: goto L_8094CF6;
    case 0x8094CF8u: goto L_8094CF8;
    case 0x8094CFAu: goto L_8094CFA;
    case 0x8094CFCu: goto L_8094CFC;
    case 0x8094CFEu: goto L_8094CFE;
    case 0x8094D00u: goto L_8094D00;
    case 0x8094D02u: goto L_8094D02;
    case 0x8094D04u: goto L_8094D04;
    case 0x8094D06u: goto L_8094D06;
    case 0x8094D08u: goto L_8094D08;
    case 0x8094D0Au: goto L_8094D0A;
    case 0x8094D0Cu: goto L_8094D0C;
    case 0x8094D0Eu: goto L_8094D0E;
    case 0x8094D10u: goto L_8094D10;
    case 0x8094D12u: goto L_8094D12;
    case 0x8094D14u: goto L_8094D14;
    case 0x8094D16u: goto L_8094D16;
    case 0x8094D18u: goto L_8094D18;
    case 0x8094D1Au: goto L_8094D1A;
    case 0x8094D1Cu: goto L_8094D1C;
    case 0x8094D1Eu: goto L_8094D1E;
    case 0x8094D20u: goto L_8094D20;
    case 0x8094D22u: goto L_8094D22;
    case 0x8094D24u: goto L_8094D24;
    case 0x8094D26u: goto L_8094D26;
    case 0x8094D28u: goto L_8094D28;
    case 0x8094D2Au: goto L_8094D2A;
    case 0x8094D2Cu: goto L_8094D2C;
    case 0x8094D2Eu: goto L_8094D2E;
    case 0x8094D30u: goto L_8094D30;
    case 0x8094D32u: goto L_8094D32;
    case 0x8094D34u: goto L_8094D34;
    case 0x8094D36u: goto L_8094D36;
    default: goto bad;
    }
L_8094CEC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8094CEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094CF0: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8094CF2: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8094CF4: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8094CF6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8094CF8: cyc -= 2; r14 = 0x80A1CFCu;
L_8094CFA: cyc -= 2; { u32 t = r14 + 1152; r14 = 0x8094CFDu; pc = t & ~1u; goto out; }
L_8094CFC: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8094CFE: cyc -= 2; CMP(r5, 0x0u);
L_8094D00: cyc -= 2; if (fz) goto L_8094D36;
L_8094D02: cyc -= 2; r3 = 0xFFF00000u;
L_8094D04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094D06: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8094D08: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8094D0A: cyc -= 2; r14 = 0x806ED0Eu;
L_8094D0C: cyc -= 2; { u32 t = r14 + 1914; r14 = 0x8094D0Fu; pc = t & ~1u; goto out; }
L_8094D0E: cyc -= 2; r1 = ldr32(r6 + 4);
L_8094D10: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8094D12: cyc -= 2; r14 = 0x807CD16u;
L_8094D14: cyc -= 2; { u32 t = r14 + 2014; r14 = 0x8094D17u; pc = t & ~1u; goto out; }
L_8094D16: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8094D18: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8094D1A: cyc -= 2; w32(r1 + 0, r0);
L_8094D1C: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8094D1E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8094D20: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8094D22: cyc -= 2; r14 = 0x80A1D26u;
L_8094D24: cyc -= 2; { u32 t = r14 + 1110; r14 = 0x8094D27u; pc = t & ~1u; goto out; }
L_8094D26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094D28: cyc -= 2; CMP(r4, 0x0u);
L_8094D2A: cyc -= 2; if (fz) goto L_8094D36;
L_8094D2C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8094D2E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094D30: cyc -= 2; r14 = 0x806ED34u;
L_8094D32: cyc -= 2; { u32 t = r14 + 1840; r14 = 0x8094D35u; pc = t & ~1u; goto out; }
L_8094D34: cyc -= 2; w32(r4 + 80, r5);
L_8094D36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094D38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8035(void)
{
    REGS();
    switch (pc) {
    case 0x8094D3Cu: goto L_8094D3C;
    case 0x8094D3Eu: goto L_8094D3E;
    case 0x8094D40u: goto L_8094D40;
    case 0x8094D42u: goto L_8094D42;
    case 0x8094D44u: goto L_8094D44;
    case 0x8094D46u: goto L_8094D46;
    case 0x8094D48u: goto L_8094D48;
    case 0x8094D4Au: goto L_8094D4A;
    case 0x8094D4Cu: goto L_8094D4C;
    case 0x8094D4Eu: goto L_8094D4E;
    case 0x8094D50u: goto L_8094D50;
    case 0x8094D52u: goto L_8094D52;
    case 0x8094D54u: goto L_8094D54;
    case 0x8094D56u: goto L_8094D56;
    case 0x8094D58u: goto L_8094D58;
    case 0x8094D5Au: goto L_8094D5A;
    case 0x8094D5Cu: goto L_8094D5C;
    case 0x8094D5Eu: goto L_8094D5E;
    case 0x8094D60u: goto L_8094D60;
    case 0x8094D62u: goto L_8094D62;
    case 0x8094D64u: goto L_8094D64;
    case 0x8094D66u: goto L_8094D66;
    default: goto bad;
    }
L_8094D3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8094D3E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8094D40: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8094D42: cyc -= 2; r1 = 0x1Au; NZ(r1);
L_8094D44: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8094D46: cyc -= 2; r14 = 0x80A1D4Au;
L_8094D48: cyc -= 2; { u32 t = r14 + 1074; r14 = 0x8094D4Bu; pc = t & ~1u; goto out; }
L_8094D4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094D4C: cyc -= 2; CMP(r4, 0x0u);
L_8094D4E: cyc -= 2; if (fz) goto L_8094D66;
L_8094D50: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8094D52: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094D54: cyc -= 2; r14 = 0x806ED58u;
L_8094D56: cyc -= 2; { u32 t = r14 + 1804; r14 = 0x8094D59u; pc = t & ~1u; goto out; }
L_8094D58: cyc -= 2; r1 = 0x8015B5Cu;
L_8094D5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094D5C: cyc -= 2; r14 = 0x807CD60u;
L_8094D5E: cyc -= 2; { u32 t = r14 + 1940; r14 = 0x8094D61u; pc = t & ~1u; goto out; }
L_8094D60: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094D62: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8094D64: cyc -= 2; w32(r1 + 0, r0);
L_8094D66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094D68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8036(void)
{
    REGS();
    switch (pc) {
    case 0x8094D6Cu: goto L_8094D6C;
    case 0x8094D6Eu: goto L_8094D6E;
    case 0x8094D70u: goto L_8094D70;
    case 0x8094D72u: goto L_8094D72;
    case 0x8094D74u: goto L_8094D74;
    case 0x8094D76u: goto L_8094D76;
    case 0x8094D78u: goto L_8094D78;
    case 0x8094D7Au: goto L_8094D7A;
    case 0x8094D7Cu: goto L_8094D7C;
    case 0x8094D7Eu: goto L_8094D7E;
    case 0x8094D80u: goto L_8094D80;
    case 0x8094D82u: goto L_8094D82;
    case 0x8094D84u: goto L_8094D84;
    case 0x8094D86u: goto L_8094D86;
    case 0x8094D88u: goto L_8094D88;
    case 0x8094D8Au: goto L_8094D8A;
    case 0x8094D8Cu: goto L_8094D8C;
    case 0x8094D8Eu: goto L_8094D8E;
    case 0x8094D90u: goto L_8094D90;
    case 0x8094D92u: goto L_8094D92;
    case 0x8094D94u: goto L_8094D94;
    case 0x8094D96u: goto L_8094D96;
    case 0x8094D98u: goto L_8094D98;
    case 0x8094D9Au: goto L_8094D9A;
    case 0x8094D9Cu: goto L_8094D9C;
    case 0x8094D9Eu: goto L_8094D9E;
    case 0x8094DA0u: goto L_8094DA0;
    case 0x8094DA2u: goto L_8094DA2;
    case 0x8094DA4u: goto L_8094DA4;
    case 0x8094DA6u: goto L_8094DA6;
    case 0x8094DA8u: goto L_8094DA8;
    case 0x8094DAAu: goto L_8094DAA;
    case 0x8094DACu: goto L_8094DAC;
    case 0x8094DAEu: goto L_8094DAE;
    case 0x8094DB0u: goto L_8094DB0;
    case 0x8094DB2u: goto L_8094DB2;
    case 0x8094DB4u: goto L_8094DB4;
    case 0x8094DB6u: goto L_8094DB6;
    case 0x8094DB8u: goto L_8094DB8;
    case 0x8094DBAu: goto L_8094DBA;
    case 0x8094DBCu: goto L_8094DBC;
    case 0x8094DBEu: goto L_8094DBE;
    case 0x8094DC0u: goto L_8094DC0;
    case 0x8094DC2u: goto L_8094DC2;
    case 0x8094DC4u: goto L_8094DC4;
    case 0x8094DC6u: goto L_8094DC6;
    case 0x8094DC8u: goto L_8094DC8;
    case 0x8094DCAu: goto L_8094DCA;
    case 0x8094DCCu: goto L_8094DCC;
    case 0x8094DCEu: goto L_8094DCE;
    case 0x8094DD0u: goto L_8094DD0;
    case 0x8094DD2u: goto L_8094DD2;
    case 0x8094DD4u: goto L_8094DD4;
    case 0x8094DD6u: goto L_8094DD6;
    case 0x8094DD8u: goto L_8094DD8;
    case 0x8094DDAu: goto L_8094DDA;
    case 0x8094DDCu: goto L_8094DDC;
    case 0x8094DDEu: goto L_8094DDE;
    case 0x8094DE0u: goto L_8094DE0;
    case 0x8094DE2u: goto L_8094DE2;
    case 0x8094DE4u: goto L_8094DE4;
    case 0x8094DE6u: goto L_8094DE6;
    case 0x8094DE8u: goto L_8094DE8;
    case 0x8094DEAu: goto L_8094DEA;
    case 0x8094DECu: goto L_8094DEC;
    case 0x8094DEEu: goto L_8094DEE;
    case 0x8094DF0u: goto L_8094DF0;
    case 0x8094DF2u: goto L_8094DF2;
    case 0x8094DF4u: goto L_8094DF4;
    case 0x8094DF6u: goto L_8094DF6;
    case 0x8094DF8u: goto L_8094DF8;
    case 0x8094DFAu: goto L_8094DFA;
    case 0x8094DFCu: goto L_8094DFC;
    case 0x8094DFEu: goto L_8094DFE;
    case 0x8094E00u: goto L_8094E00;
    case 0x8094E02u: goto L_8094E02;
    case 0x8094E04u: goto L_8094E04;
    case 0x8094E06u: goto L_8094E06;
    case 0x8094E08u: goto L_8094E08;
    case 0x8094E0Au: goto L_8094E0A;
    case 0x8094E0Cu: goto L_8094E0C;
    case 0x8094E0Eu: goto L_8094E0E;
    case 0x8094E10u: goto L_8094E10;
    case 0x8094E12u: goto L_8094E12;
    case 0x8094E14u: goto L_8094E14;
    case 0x8094E16u: goto L_8094E16;
    case 0x8094E18u: goto L_8094E18;
    case 0x8094E1Au: goto L_8094E1A;
    case 0x8094E1Cu: goto L_8094E1C;
    case 0x8094E1Eu: goto L_8094E1E;
    default: goto bad;
    }
L_8094D6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8094D6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094D70: cyc -= 2; r0 = rd8(r4 + 12);
L_8094D72: cyc -= 2; CMP(r0, 0x1u);
L_8094D74: cyc -= 2; if (fz) { pc = 0x8094E28u; goto out; }
L_8094D76: cyc -= 2; CMP(r0, 0x1u);
L_8094D78: cyc -= 2; if (!fz && fn == fv) goto L_8094D80;
L_8094D7A: cyc -= 2; CMP(r0, 0x0u);
L_8094D7C: cyc -= 2; if (fz) goto L_8094D8C;
L_8094D7E: cyc -= 2; { pc = 0x8094EBCu; goto out; }
L_8094D80: cyc -= 2; CMP(r0, 0x2u);
L_8094D82: cyc -= 2; if (fz) { pc = 0x8094E48u; goto out; }
L_8094D84: cyc -= 2; CMP(r0, 0x3u);
L_8094D86: cyc -= 2; if (!fz) goto L_8094D8A;
L_8094D88: cyc -= 2; { pc = 0x8094EB0u; goto out; }
L_8094D8A: cyc -= 2; { pc = 0x8094EBCu; goto out; }
L_8094D8C: cyc -= 2; r0 = rd8(r4 + 14);
L_8094D8E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8094D90: cyc -= 2; CMP(r5, 0x0u);
L_8094D92: cyc -= 2; if (fz) goto L_8094D9A;
L_8094D94: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8094D96: cyc -= 2; w8(r4 + 14, r0);
L_8094D98: cyc -= 2; { pc = 0x8094EBCu; goto out; }
L_8094D9A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8094D9C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8094D9E: cyc -= 2; w8(r4 + 12, r0);
L_8094DA0: cyc -= 2; w8(r4 + 13, r5);
L_8094DA2: cyc -= 2; r1 = rd8(r4 + 24);
L_8094DA4: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8094DA6: cyc -= 2; r0 &= r1; NZ(r0);
L_8094DA8: cyc -= 2; r0 |= r2; NZ(r0);
L_8094DAA: cyc -= 2; w8(r4 + 24, r0);
L_8094DAC: cyc -= 2; w16(r4 + 54, r5);
L_8094DAE: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8094DB0: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8094DB2: cyc -= 2; r1 = rd8(r3 + 0);
L_8094DB4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8094DB6: cyc -= 2; SUBS(r0, 0u, r0);
L_8094DB8: cyc -= 2; r0 &= r1; NZ(r0);
L_8094DBA: cyc -= 2; r0 |= r2; NZ(r0);
L_8094DBC: cyc -= 2; w8(r3 + 0, r0);
L_8094DBE: cyc -= 2; r1 = ldr16(r4 + 46);
L_8094DC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094DC2: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8094DC4: cyc -= 2; w16(r0 + 0, r1);
L_8094DC6: cyc -= 2; r0 = ldr16(r4 + 50);
L_8094DC8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094DCA: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_8094DCC: cyc -= 2; w16(r1 + 0, r0);
L_8094DCE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094DD0: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8094DD2: cyc -= 2; w16(r0 + 0, r5);
L_8094DD4: cyc -= 2; r1 = 0x8122228u;
L_8094DD6: cyc -= 2; r0 = rd8(r4 + 11);
L_8094DD8: cyc -= 2; ADDS(r0, r0, r1);
L_8094DDA: cyc -= 2; r0 = rd8(r0 + 0);
L_8094DDC: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8094DDE: cyc -= 2; ADDS(r5, r5, 0x6Eu);
L_8094DE0: cyc -= 2; w8(r5 + 0, r0);
L_8094DE2: cyc -= 2; r1 = 0x8122230u;
L_8094DE4: cyc -= 2; r0 = rd8(r4 + 11);
L_8094DE6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8094DE8: cyc -= 2; ADDS(r0, r0, r1);
L_8094DEA: cyc -= 2; r1 = ldr16(r0 + 0);
L_8094DEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094DEE: cyc -= 2; r14 = 0x801CDF2u;
L_8094DF0: cyc -= 2; { u32 t = r14 + 1274; r14 = 0x8094DF3u; pc = t & ~1u; goto out; }
L_8094DF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094DF4: cyc -= 2; r14 = 0x807CDF8u;
L_8094DF6: cyc -= 2; { u32 t = r14 + 2448; r14 = 0x8094DF9u; pc = t & ~1u; goto out; }
L_8094DF8: cyc -= 2; r1 = rd8(r4 + 11);
L_8094DFA: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8094DFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094DFE: cyc -= 2; r14 = 0x8003E02u;
L_8094E00: cyc -= 2; { u32 t = r14 + 1270; r14 = 0x8094E03u; pc = t & ~1u; goto out; }
L_8094E02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094E04: cyc -= 2; r14 = 0x8094E08u;
L_8094E06: cyc -= 2; { u32 t = r14 + 476; r14 = 0x8094E09u; pc = t & ~1u; goto out; }
L_8094E08: cyc -= 2; r14 = 0x8000E0Cu;
L_8094E0A: cyc -= 2; { u32 t = r14 + 140; r14 = 0x8094E0Du; pc = t & ~1u; goto out; }
L_8094E0C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8094E0E: cyc -= 2; r14 = 0x8000E12u;
L_8094E10: cyc -= 2; { u32 t = r14 + 286; r14 = 0x8094E13u; pc = t & ~1u; goto out; }
L_8094E12: cyc -= 2; r1 = 0xDEu; NZ(r1);
L_8094E14: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8094E16: cyc -= 2; ADDS(r0, r0, r1);
L_8094E18: cyc -= 2; r14 = 0x80A1E1Cu;
L_8094E1A: cyc -= 2; { u32 t = r14 + 3172; r14 = 0x8094E1Du; pc = t & ~1u; goto out; }
L_8094E1C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8094E1E: cyc -= 2; { pc = 0x8094EC0u; goto out; }
    pc = 0x8094E20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8037(void)
{
    REGS();
    switch (pc) {
    case 0x8094E28u: goto L_8094E28;
    case 0x8094E2Au: goto L_8094E2A;
    case 0x8094E2Cu: goto L_8094E2C;
    case 0x8094E2Eu: goto L_8094E2E;
    case 0x8094E30u: goto L_8094E30;
    case 0x8094E32u: goto L_8094E32;
    case 0x8094E34u: goto L_8094E34;
    case 0x8094E36u: goto L_8094E36;
    case 0x8094E38u: goto L_8094E38;
    case 0x8094E3Au: goto L_8094E3A;
    case 0x8094E3Cu: goto L_8094E3C;
    case 0x8094E3Eu: goto L_8094E3E;
    case 0x8094E40u: goto L_8094E40;
    case 0x8094E42u: goto L_8094E42;
    case 0x8094E44u: goto L_8094E44;
    case 0x8094E46u: goto L_8094E46;
    case 0x8094E48u: goto L_8094E48;
    case 0x8094E4Au: goto L_8094E4A;
    case 0x8094E4Cu: goto L_8094E4C;
    case 0x8094E4Eu: goto L_8094E4E;
    case 0x8094E50u: goto L_8094E50;
    case 0x8094E52u: goto L_8094E52;
    case 0x8094E54u: goto L_8094E54;
    case 0x8094E56u: goto L_8094E56;
    case 0x8094E58u: goto L_8094E58;
    case 0x8094E5Au: goto L_8094E5A;
    case 0x8094E5Cu: goto L_8094E5C;
    case 0x8094E5Eu: goto L_8094E5E;
    case 0x8094E60u: goto L_8094E60;
    case 0x8094E62u: goto L_8094E62;
    case 0x8094E64u: goto L_8094E64;
    case 0x8094E66u: goto L_8094E66;
    case 0x8094E68u: goto L_8094E68;
    case 0x8094E6Au: goto L_8094E6A;
    case 0x8094E6Cu: goto L_8094E6C;
    case 0x8094E6Eu: goto L_8094E6E;
    case 0x8094E70u: goto L_8094E70;
    case 0x8094E72u: goto L_8094E72;
    case 0x8094E74u: goto L_8094E74;
    case 0x8094E76u: goto L_8094E76;
    case 0x8094E78u: goto L_8094E78;
    case 0x8094E7Au: goto L_8094E7A;
    case 0x8094E7Cu: goto L_8094E7C;
    case 0x8094E7Eu: goto L_8094E7E;
    case 0x8094E80u: goto L_8094E80;
    case 0x8094E82u: goto L_8094E82;
    case 0x8094E84u: goto L_8094E84;
    case 0x8094E86u: goto L_8094E86;
    case 0x8094E88u: goto L_8094E88;
    case 0x8094E8Au: goto L_8094E8A;
    case 0x8094E8Cu: goto L_8094E8C;
    case 0x8094E8Eu: goto L_8094E8E;
    case 0x8094E90u: goto L_8094E90;
    case 0x8094E92u: goto L_8094E92;
    case 0x8094E94u: goto L_8094E94;
    case 0x8094E96u: goto L_8094E96;
    case 0x8094E98u: goto L_8094E98;
    case 0x8094E9Au: goto L_8094E9A;
    case 0x8094E9Cu: goto L_8094E9C;
    case 0x8094E9Eu: goto L_8094E9E;
    case 0x8094EA0u: goto L_8094EA0;
    case 0x8094EA2u: goto L_8094EA2;
    case 0x8094EA4u: goto L_8094EA4;
    case 0x8094EA6u: goto L_8094EA6;
    case 0x8094EA8u: goto L_8094EA8;
    case 0x8094EAAu: goto L_8094EAA;
    default: goto bad;
    }
L_8094E28: cyc -= 2; r0 = ldr16(r4 + 54);
L_8094E2A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8094E2C: cyc -= 2; w16(r4 + 54, r0);
L_8094E2E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8094E30: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8094E32: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8094E34: cyc -= 2; SUBS(r2, 0u, r2);
L_8094E36: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094E38: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_8094E3A: cyc -= 2; CMP(r0, r2);
L_8094E3C: cyc -= 2; if (!fz && fn == fv) { pc = 0x8094EC0u; goto out; }
L_8094E3E: cyc -= 2; r0 = rd8(r4 + 12);
L_8094E40: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8094E42: cyc -= 2; w8(r4 + 12, r0);
L_8094E44: cyc -= 2; w16(r4 + 54, r2);
L_8094E46: cyc -= 2; { pc = 0x8094EC0u; goto out; }
L_8094E48: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8094E4A: cyc -= 2; ADDS(r5, r5, 0x6Cu);
L_8094E4C: cyc -= 2; r0 = ldr16(r5 + 0);
L_8094E4E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8094E50: cyc -= 2; w16(r5 + 0, r0);
L_8094E52: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8094E54: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8094E56: cyc -= 2; CMP(r0, 0x40u);
L_8094E58: cyc -= 2; if (!fc || fz) goto L_8094E5E;
L_8094E5A: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8094E5C: cyc -= 2; w16(r5 + 0, r0);
L_8094E5E: cyc -= 2; r3 = 0x80C8888u;
L_8094E60: cyc -= 2; r2 = 0x6Eu; NZ(r2);
L_8094E62: cyc -= 2; ADDS(r2, r2, r4);
L_8094E64: cyc -= 2; r12 = r2;
L_8094E66: cyc -= 2; r0 = rd8(r2 + 0);
L_8094E68: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8094E6A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8094E6C: cyc -= 2; ADDS(r0, r0, r3);
L_8094E6E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8094E70: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8094E72: cyc -= 2; r0 = ldr16(r5 + 0);
L_8094E74: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8094E76: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8094E78: cyc -= 2; r2 *= r0; NZ(r2); cyc -= 3;
L_8094E7A: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = (u32)((s32)v >> 16); NZ(r2); }
L_8094E7C: cyc -= 2; w16(r4 + 46, r2);
L_8094E7E: cyc -= 2; r1 = r12;
L_8094E80: cyc -= 2; r0 = rd8(r1 + 0);
L_8094E82: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8094E84: cyc -= 2; ADDS(r0, r0, r3);
L_8094E86: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8094E88: cyc -= 2; r1 = ldrsh(r0 + r3);
L_8094E8A: cyc -= 2; r0 = ldr16(r5 + 0);
L_8094E8C: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_8094E8E: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
L_8094E90: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_8094E92: cyc -= 2; w16(r4 + 50, r1);
L_8094E94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094E96: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8094E98: cyc -= 2; r0 = ldr16(r0 + 0);
L_8094E9A: cyc -= 2; ADDS(r2, r2, r0);
L_8094E9C: cyc -= 2; w16(r4 + 46, r2);
L_8094E9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094EA0: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_8094EA2: cyc -= 2; r0 = ldr16(r0 + 0);
L_8094EA4: cyc -= 2; ADDS(r1, r1, r0);
L_8094EA6: cyc -= 2; w16(r4 + 50, r1);
L_8094EA8: cyc -= 2; r1 = r12;
L_8094EAA: cyc -= 2; { pc = 0x8094EC0u; goto out; }
    pc = 0x8094EACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8038(void)
{
    REGS();
    switch (pc) {
    case 0x8094EB0u: goto L_8094EB0;
    case 0x8094EB2u: goto L_8094EB2;
    case 0x8094EB4u: goto L_8094EB4;
    case 0x8094EB6u: goto L_8094EB6;
    case 0x8094EB8u: goto L_8094EB8;
    case 0x8094EBAu: goto L_8094EBA;
    case 0x8094EBCu: goto L_8094EBC;
    case 0x8094EBEu: goto L_8094EBE;
    case 0x8094EC0u: goto L_8094EC0;
    case 0x8094EC2u: goto L_8094EC2;
    case 0x8094EC4u: goto L_8094EC4;
    case 0x8094EC6u: goto L_8094EC6;
    case 0x8094EC8u: goto L_8094EC8;
    case 0x8094ECAu: goto L_8094ECA;
    case 0x8094ECCu: goto L_8094ECC;
    case 0x8094ECEu: goto L_8094ECE;
    case 0x8094ED0u: goto L_8094ED0;
    case 0x8094ED2u: goto L_8094ED2;
    case 0x8094ED4u: goto L_8094ED4;
    case 0x8094ED6u: goto L_8094ED6;
    case 0x8094ED8u: goto L_8094ED8;
    case 0x8094EDAu: goto L_8094EDA;
    case 0x8094EDCu: goto L_8094EDC;
    case 0x8094EDEu: goto L_8094EDE;
    case 0x8094EE0u: goto L_8094EE0;
    case 0x8094EE2u: goto L_8094EE2;
    case 0x8094EE4u: goto L_8094EE4;
    case 0x8094EE6u: goto L_8094EE6;
    case 0x8094EE8u: goto L_8094EE8;
    case 0x8094EEAu: goto L_8094EEA;
    case 0x8094EECu: goto L_8094EEC;
    case 0x8094EEEu: goto L_8094EEE;
    case 0x8094EF0u: goto L_8094EF0;
    case 0x8094EF2u: goto L_8094EF2;
    case 0x8094EF4u: goto L_8094EF4;
    case 0x8094EF6u: goto L_8094EF6;
    case 0x8094EF8u: goto L_8094EF8;
    case 0x8094EFAu: goto L_8094EFA;
    case 0x8094EFCu: goto L_8094EFC;
    case 0x8094EFEu: goto L_8094EFE;
    case 0x8094F00u: goto L_8094F00;
    case 0x8094F02u: goto L_8094F02;
    case 0x8094F04u: goto L_8094F04;
    case 0x8094F06u: goto L_8094F06;
    case 0x8094F08u: goto L_8094F08;
    case 0x8094F0Au: goto L_8094F0A;
    default: goto bad;
    }
L_8094EB0: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8094EB2: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8094EB4: cyc -= 2; r2 = rd8(r4 + 21);
L_8094EB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094EB8: cyc -= 2; r14 = 0x806EEBCu;
L_8094EBA: cyc -= 2; { u32 t = r14 + 432; r14 = 0x8094EBDu; pc = t & ~1u; goto out; }
L_8094EBC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094EBE: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_8094EC0: cyc -= 2; r0 = rd8(r1 + 0);
L_8094EC2: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8094EC4: cyc -= 2; w8(r1 + 0, r0);
L_8094EC6: cyc -= 2; r0 = rd8(r4 + 13);
L_8094EC8: cyc -= 2; CMP(r0, 0x0u);
L_8094ECA: cyc -= 2; if (fz) goto L_8094EDA;
L_8094ECC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094ECE: cyc -= 2; r14 = 0x8003ED2u;
L_8094ED0: cyc -= 2; { u32 t = r14 + 622; r14 = 0x8094ED3u; pc = t & ~1u; goto out; }
L_8094ED2: cyc -= 2; CMP(r0, 0x0u);
L_8094ED4: cyc -= 2; if (!fz) goto L_8094EDA;
L_8094ED6: cyc -= 2; r14 = 0x805DEDAu;
L_8094ED8: cyc -= 2; { u32 t = r14 + 814; r14 = 0x8094EDBu; pc = t & ~1u; goto out; }
L_8094EDA: cyc -= 2; r1 = rd8(r4 + 21);
L_8094EDC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8094EDE: cyc -= 2; r0 &= r1; NZ(r0);
L_8094EE0: cyc -= 2; CMP(r0, 0x0u);
L_8094EE2: cyc -= 2; if (fz) goto L_8094EEE;
L_8094EE4: cyc -= 2; r1 = rd8(r4 + 24);
L_8094EE6: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8094EE8: cyc -= 2; SUBS(r0, 0u, r0);
L_8094EEA: cyc -= 2; r0 &= r1; NZ(r0);
L_8094EEC: cyc -= 2; goto L_8094EF4;
L_8094EEE: cyc -= 2; r0 = rd8(r4 + 24);
L_8094EF0: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8094EF2: cyc -= 2; r0 |= r1; NZ(r0);
L_8094EF4: cyc -= 2; w8(r4 + 24, r0);
L_8094EF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094EF8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8094EFA: cyc -= 2; r14 = 0x807CEFEu;
L_8094EFC: cyc -= 2; { u32 t = r14 + 2258; r14 = 0x8094EFFu; pc = t & ~1u; goto out; }
L_8094EFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094F00: cyc -= 2; r14 = 0x807CF04u;
L_8094F02: cyc -= 2; { u32 t = r14 + 2308; r14 = 0x8094F05u; pc = t & ~1u; goto out; }
L_8094F04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094F06: cyc -= 2; r14 = 0x8003F0Au;
L_8094F08: cyc -= 2; { u32 t = r14 + 1026; r14 = 0x8094F0Bu; pc = t & ~1u; goto out; }
L_8094F0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094F0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8039(void)
{
    REGS();
    switch (pc) {
    case 0x8094F0Cu: goto L_8094F0C;
    case 0x8094F0Eu: goto L_8094F0E;
    case 0x8094F10u: goto L_8094F10;
    case 0x8094F12u: goto L_8094F12;
    case 0x8094F14u: goto L_8094F14;
    case 0x8094F16u: goto L_8094F16;
    case 0x8094F18u: goto L_8094F18;
    case 0x8094F1Au: goto L_8094F1A;
    case 0x8094F1Cu: goto L_8094F1C;
    case 0x8094F1Eu: goto L_8094F1E;
    case 0x8094F20u: goto L_8094F20;
    case 0x8094F22u: goto L_8094F22;
    case 0x8094F24u: goto L_8094F24;
    case 0x8094F26u: goto L_8094F26;
    case 0x8094F28u: goto L_8094F28;
    case 0x8094F2Au: goto L_8094F2A;
    case 0x8094F2Cu: goto L_8094F2C;
    case 0x8094F2Eu: goto L_8094F2E;
    case 0x8094F30u: goto L_8094F30;
    case 0x8094F32u: goto L_8094F32;
    case 0x8094F34u: goto L_8094F34;
    case 0x8094F36u: goto L_8094F36;
    case 0x8094F38u: goto L_8094F38;
    case 0x8094F3Au: goto L_8094F3A;
    case 0x8094F3Cu: goto L_8094F3C;
    case 0x8094F3Eu: goto L_8094F3E;
    case 0x8094F40u: goto L_8094F40;
    default: goto bad;
    }
L_8094F0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8094F0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094F10: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8094F12: cyc -= 2; w8(r4 + 12, r0);
L_8094F14: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8094F16: cyc -= 2; w8(r4 + 13, r0);
L_8094F18: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8094F1A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8094F1C: cyc -= 2; w16(r4 + 36, r0);
L_8094F1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8094F20: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8094F22: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8094F24: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8094F26: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8094F28: cyc -= 2; r0 = ldr32(r4 + 44);
L_8094F2A: cyc -= 2; SUBS(r0, r0, r1);
L_8094F2C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094F2E: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_8094F30: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8094F32: cyc -= 2; r2 = ldrsh(r1 + r3);
L_8094F34: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8094F36: cyc -= 2; r1 = ldr32(r4 + 48);
L_8094F38: cyc -= 2; SUBS(r1, r1, r2);
L_8094F3A: cyc -= 2; r14 = 0x8003F3Eu;
L_8094F3C: cyc -= 2; { u32 t = r14 + 1844; r14 = 0x8094F3Fu; pc = t & ~1u; goto out; }
L_8094F3E: cyc -= 2; w8(r4 + 21, r0);
L_8094F40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094F42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8040(void)
{
    REGS();
    switch (pc) {
    case 0x8094F44u: goto L_8094F44;
    case 0x8094F46u: goto L_8094F46;
    case 0x8094F48u: goto L_8094F48;
    case 0x8094F4Au: goto L_8094F4A;
    case 0x8094F4Cu: goto L_8094F4C;
    case 0x8094F4Eu: goto L_8094F4E;
    case 0x8094F50u: goto L_8094F50;
    case 0x8094F52u: goto L_8094F52;
    case 0x8094F54u: goto L_8094F54;
    case 0x8094F56u: goto L_8094F56;
    case 0x8094F58u: goto L_8094F58;
    case 0x8094F5Au: goto L_8094F5A;
    case 0x8094F5Cu: goto L_8094F5C;
    case 0x8094F5Eu: goto L_8094F5E;
    case 0x8094F60u: goto L_8094F60;
    case 0x8094F62u: goto L_8094F62;
    case 0x8094F64u: goto L_8094F64;
    case 0x8094F66u: goto L_8094F66;
    case 0x8094F68u: goto L_8094F68;
    case 0x8094F6Au: goto L_8094F6A;
    case 0x8094F6Cu: goto L_8094F6C;
    case 0x8094F6Eu: goto L_8094F6E;
    case 0x8094F70u: goto L_8094F70;
    case 0x8094F72u: goto L_8094F72;
    case 0x8094F74u: goto L_8094F74;
    case 0x8094F76u: goto L_8094F76;
    case 0x8094F78u: goto L_8094F78;
    case 0x8094F7Au: goto L_8094F7A;
    case 0x8094F7Cu: goto L_8094F7C;
    case 0x8094F7Eu: goto L_8094F7E;
    case 0x8094F80u: goto L_8094F80;
    case 0x8094F82u: goto L_8094F82;
    case 0x8094F84u: goto L_8094F84;
    case 0x8094F86u: goto L_8094F86;
    case 0x8094F88u: goto L_8094F88;
    case 0x8094F8Au: goto L_8094F8A;
    case 0x8094F8Cu: goto L_8094F8C;
    case 0x8094F8Eu: goto L_8094F8E;
    case 0x8094F90u: goto L_8094F90;
    case 0x8094F92u: goto L_8094F92;
    case 0x8094F94u: goto L_8094F94;
    case 0x8094F96u: goto L_8094F96;
    case 0x8094F98u: goto L_8094F98;
    case 0x8094F9Au: goto L_8094F9A;
    case 0x8094F9Cu: goto L_8094F9C;
    case 0x8094F9Eu: goto L_8094F9E;
    case 0x8094FA0u: goto L_8094FA0;
    case 0x8094FA2u: goto L_8094FA2;
    case 0x8094FA4u: goto L_8094FA4;
    case 0x8094FA6u: goto L_8094FA6;
    case 0x8094FA8u: goto L_8094FA8;
    case 0x8094FAAu: goto L_8094FAA;
    case 0x8094FACu: goto L_8094FAC;
    case 0x8094FAEu: goto L_8094FAE;
    case 0x8094FB0u: goto L_8094FB0;
    default: goto bad;
    }
L_8094F44: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8094F46: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8094F48: cyc -= 2; r0 = rd8(r5 + 12);
L_8094F4A: cyc -= 2; CMP(r0, 0x0u);
L_8094F4C: cyc -= 2; if (!fz) goto L_8094F72;
L_8094F4E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8094F50: cyc -= 2; w8(r5 + 12, r0);
L_8094F52: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8094F54: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8094F56: cyc -= 2; r14 = 0x8003F5Au;
L_8094F58: cyc -= 2; { u32 t = r14 + 926; r14 = 0x8094F5Bu; pc = t & ~1u; goto out; }
L_8094F5A: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8094F5C: cyc -= 2; ADDS(r4, r4, 0x68u);
L_8094F5E: cyc -= 2; r2 = ldr16(r5 + 46);
L_8094F60: cyc -= 2; r1 = ldr16(r5 + 50);
L_8094F62: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8094F64: cyc -= 2; w16(r4 + 0, r2);
L_8094F66: cyc -= 2; ADDS(r4, r4, 0x2u);
L_8094F68: cyc -= 2; w16(r4 + 0, r1);
L_8094F6A: cyc -= 2; ADDS(r4, r4, 0x2u);
L_8094F6C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8094F6E: cyc -= 2; CMP(r0, 0x0u);
L_8094F70: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8094F64u; goto out; } goto L_8094F64; }
L_8094F72: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8094F74: cyc -= 2; r14 = 0x8003F78u;
L_8094F76: cyc -= 2; { u32 t = r14 + 916; r14 = 0x8094F79u; pc = t & ~1u; goto out; }
L_8094F78: cyc -= 2; r0 = rd8(r5 + 11);
L_8094F7A: cyc -= 2; r1 = 0x30010A0u;
L_8094F7C: cyc -= 2; r1 = ldr32(r1 + 0);
L_8094F7E: cyc -= 2; ADDS(r0, r0, r1);
L_8094F80: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8094F82: cyc -= 2; r0 &= r1; NZ(r0);
L_8094F84: cyc -= 2; CMP(r0, 0x0u);
L_8094F86: cyc -= 2; if (!fz) goto L_8094F8E;
L_8094F88: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8094F8A: cyc -= 2; r14 = 0x8094F8Eu;
L_8094F8C: cyc -= 2; { u32 t = r14 + 182; r14 = 0x8094F8Fu; pc = t & ~1u; goto out; }
L_8094F8E: cyc -= 2; r6 = ldr32(r5 + 80);
L_8094F90: cyc -= 2; CMP(r6, 0x0u);
L_8094F92: cyc -= 2; if (fz) { pc = 0x8094FB8u; goto out; }
L_8094F94: cyc -= 2; r1 = rd8(r6 + 24);
L_8094F96: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8094F98: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_8094F9A: cyc -= 2; r2 = rd8(r5 + 24);
L_8094F9C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8094F9E: cyc -= 2; SUBS(r0, 0u, r0);
L_8094FA0: cyc -= 2; r0 &= r2; NZ(r0);
L_8094FA2: cyc -= 2; r0 |= r1; NZ(r0);
L_8094FA4: cyc -= 2; w8(r5 + 24, r0);
L_8094FA6: cyc -= 2; r0 = ldr32(r6 + 4);
L_8094FA8: cyc -= 2; CMP(r0, 0x0u);
L_8094FAA: cyc -= 2; if (!fz) { pc = 0x8094FBCu; goto out; }
L_8094FAC: cyc -= 2; r14 = 0x805DFB0u;
L_8094FAE: cyc -= 2; { u32 t = r14 + 600; r14 = 0x8094FB1u; pc = t & ~1u; goto out; }
L_8094FB0: cyc -= 2; { pc = 0x8094FBCu; goto out; }
    pc = 0x8094FB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8041(void)
{
    REGS();
    switch (pc) {
    case 0x8094FB8u: goto L_8094FB8;
    case 0x8094FBAu: goto L_8094FBA;
    case 0x8094FBCu: goto L_8094FBC;
    case 0x8094FBEu: goto L_8094FBE;
    case 0x8094FC0u: goto L_8094FC0;
    case 0x8094FC2u: goto L_8094FC2;
    case 0x8094FC4u: goto L_8094FC4;
    case 0x8094FC6u: goto L_8094FC6;
    case 0x8094FC8u: goto L_8094FC8;
    case 0x8094FCAu: goto L_8094FCA;
    case 0x8094FCCu: goto L_8094FCC;
    case 0x8094FCEu: goto L_8094FCE;
    case 0x8094FD0u: goto L_8094FD0;
    case 0x8094FD2u: goto L_8094FD2;
    case 0x8094FD4u: goto L_8094FD4;
    case 0x8094FD6u: goto L_8094FD6;
    case 0x8094FD8u: goto L_8094FD8;
    case 0x8094FDAu: goto L_8094FDA;
    case 0x8094FDCu: goto L_8094FDC;
    case 0x8094FDEu: goto L_8094FDE;
    case 0x8094FE0u: goto L_8094FE0;
    default: goto bad;
    }
L_8094FB8: cyc -= 2; r14 = 0x805DFBCu;
L_8094FBA: cyc -= 2; { u32 t = r14 + 588; r14 = 0x8094FBDu; pc = t & ~1u; goto out; }
L_8094FBC: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8094FBE: cyc -= 2; ADDS(r4, r4, 0x68u);
L_8094FC0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8094FC2: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8094FC4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094FC6: cyc -= 2; r2 = 0x1Cu; NZ(r2);
L_8094FC8: cyc -= 2; r14 = 0x801CFCCu;
L_8094FCA: cyc -= 2; { u32 t = r14 + 1752; r14 = 0x8094FCDu; pc = t & ~1u; goto out; }
L_8094FCC: cyc -= 2; r0 = ldr16(r4 + 20);
L_8094FCE: cyc -= 2; w16(r5 + 46, r0);
L_8094FD0: cyc -= 2; r0 = ldr16(r4 + 22);
L_8094FD2: cyc -= 2; w16(r5 + 50, r0);
L_8094FD4: cyc -= 2; r0 = ldr16(r6 + 54);
L_8094FD6: cyc -= 2; w16(r5 + 54, r0);
L_8094FD8: cyc -= 2; r0 = ldr16(r6 + 46);
L_8094FDA: cyc -= 2; w16(r4 + 28, r0);
L_8094FDC: cyc -= 2; r0 = ldr16(r6 + 50);
L_8094FDE: cyc -= 2; w16(r4 + 30, r0);
L_8094FE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8094FE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8042(void)
{
    REGS();
    switch (pc) {
    case 0x8094FE4u: goto L_8094FE4;
    case 0x8094FE6u: goto L_8094FE6;
    case 0x8094FE8u: goto L_8094FE8;
    case 0x8094FEAu: goto L_8094FEA;
    case 0x8094FECu: goto L_8094FEC;
    case 0x8094FEEu: goto L_8094FEE;
    case 0x8094FF0u: goto L_8094FF0;
    case 0x8094FF2u: goto L_8094FF2;
    case 0x8094FF4u: goto L_8094FF4;
    case 0x8094FF6u: goto L_8094FF6;
    case 0x8094FF8u: goto L_8094FF8;
    case 0x8094FFAu: goto L_8094FFA;
    case 0x8094FFCu: goto L_8094FFC;
    case 0x8094FFEu: goto L_8094FFE;
    case 0x8095000u: goto L_8095000;
    case 0x8095002u: goto L_8095002;
    case 0x8095004u: goto L_8095004;
    case 0x8095006u: goto L_8095006;
    case 0x8095008u: goto L_8095008;
    case 0x809500Au: goto L_809500A;
    case 0x809500Cu: goto L_809500C;
    case 0x809500Eu: goto L_809500E;
    case 0x8095010u: goto L_8095010;
    case 0x8095012u: goto L_8095012;
    case 0x8095014u: goto L_8095014;
    case 0x8095016u: goto L_8095016;
    case 0x8095018u: goto L_8095018;
    case 0x809501Au: goto L_809501A;
    case 0x809501Cu: goto L_809501C;
    case 0x809501Eu: goto L_809501E;
    case 0x8095020u: goto L_8095020;
    case 0x8095022u: goto L_8095022;
    case 0x8095024u: goto L_8095024;
    case 0x8095026u: goto L_8095026;
    case 0x8095028u: goto L_8095028;
    case 0x809502Au: goto L_809502A;
    case 0x809502Cu: goto L_809502C;
    case 0x809502Eu: goto L_809502E;
    case 0x8095030u: goto L_8095030;
    case 0x8095032u: goto L_8095032;
    case 0x8095034u: goto L_8095034;
    case 0x8095036u: goto L_8095036;
    case 0x8095038u: goto L_8095038;
    case 0x809503Au: goto L_809503A;
    case 0x809503Cu: goto L_809503C;
    case 0x809503Eu: goto L_809503E;
    default: goto bad;
    }
L_8094FE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8094FE6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8094FE8: cyc -= 2; r2 = rd8(r5 + 11);
L_8094FEA: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8094FEC: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8094FEE: cyc -= 2; r14 = 0x80A1FF2u;
L_8094FF0: cyc -= 2; { u32 t = r14 + 394; r14 = 0x8094FF3u; pc = t & ~1u; goto out; }
L_8094FF2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8094FF4: cyc -= 2; CMP(r4, 0x0u);
L_8094FF6: cyc -= 2; if (fz) goto L_809500A;
L_8094FF8: cyc -= 2; w32(r4 + 80, r5);
L_8094FFA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8094FFC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8094FFE: cyc -= 2; r14 = 0x806F002u;
L_8095000: cyc -= 2; { u32 t = r14 + 1122; r14 = 0x8095003u; pc = t & ~1u; goto out; }
L_8095002: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095004: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8095006: cyc -= 2; r14 = 0x806F00Au;
L_8095008: cyc -= 2; { u32 t = r14 + 1294; r14 = 0x809500Bu; pc = t & ~1u; goto out; }
L_809500A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809500C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809500E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095010: cyc -= 2; r0 = rd8(r4 + 12);
L_8095012: cyc -= 2; CMP(r0, 0x0u);
L_8095014: cyc -= 2; if (!fz) goto L_8095026;
L_8095016: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8095018: cyc -= 2; w8(r4 + 12, r0);
L_809501A: cyc -= 2; r0 = 0xFFF0u;
L_809501C: cyc -= 2; w16(r4 + 54, r0);
L_809501E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095020: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8095022: cyc -= 2; r14 = 0x8004026u;
L_8095024: cyc -= 2; { u32 t = r14 + 722; r14 = 0x8095027u; pc = t & ~1u; goto out; }
L_8095026: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095028: cyc -= 2; r14 = 0x800402Cu;
L_809502A: cyc -= 2; { u32 t = r14 + 736; r14 = 0x809502Du; pc = t & ~1u; goto out; }
L_809502C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809502E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8095030: cyc -= 2; r1 = rd8(r0 + 0);
L_8095032: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8095034: cyc -= 2; r0 &= r1; NZ(r0);
L_8095036: cyc -= 2; CMP(r0, 0x0u);
L_8095038: cyc -= 2; if (fz) goto L_809503E;
L_809503A: cyc -= 2; r14 = 0x805E03Eu;
L_809503C: cyc -= 2; { u32 t = r14 + 458; r14 = 0x809503Fu; pc = t & ~1u; goto out; }
L_809503E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095040u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8043(void)
{
    REGS();
    switch (pc) {
    case 0x8095044u: goto L_8095044;
    case 0x8095046u: goto L_8095046;
    case 0x8095048u: goto L_8095048;
    case 0x809504Au: goto L_809504A;
    case 0x809504Cu: goto L_809504C;
    case 0x809504Eu: goto L_809504E;
    case 0x8095050u: goto L_8095050;
    case 0x8095052u: goto L_8095052;
    case 0x8095054u: goto L_8095054;
    case 0x8095056u: goto L_8095056;
    case 0x8095058u: goto L_8095058;
    case 0x809505Au: goto L_809505A;
    case 0x809505Cu: goto L_809505C;
    case 0x809505Eu: goto L_809505E;
    case 0x8095060u: goto L_8095060;
    case 0x8095062u: goto L_8095062;
    case 0x8095064u: goto L_8095064;
    case 0x8095066u: goto L_8095066;
    case 0x8095068u: goto L_8095068;
    case 0x809506Au: goto L_809506A;
    case 0x809506Cu: goto L_809506C;
    case 0x809506Eu: goto L_809506E;
    case 0x8095070u: goto L_8095070;
    case 0x8095072u: goto L_8095072;
    case 0x8095074u: goto L_8095074;
    case 0x8095076u: goto L_8095076;
    case 0x8095078u: goto L_8095078;
    case 0x809507Au: goto L_809507A;
    case 0x809507Cu: goto L_809507C;
    case 0x809507Eu: goto L_809507E;
    case 0x8095080u: goto L_8095080;
    case 0x8095082u: goto L_8095082;
    case 0x8095084u: goto L_8095084;
    case 0x8095086u: goto L_8095086;
    case 0x8095088u: goto L_8095088;
    case 0x809508Au: goto L_809508A;
    case 0x809508Cu: goto L_809508C;
    case 0x809508Eu: goto L_809508E;
    case 0x8095090u: goto L_8095090;
    case 0x8095092u: goto L_8095092;
    case 0x8095094u: goto L_8095094;
    case 0x8095096u: goto L_8095096;
    case 0x8095098u: goto L_8095098;
    case 0x809509Au: goto L_809509A;
    case 0x809509Cu: goto L_809509C;
    default: goto bad;
    }
L_8095044: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8095046: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8095048: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_809504A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_809504C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809504E: cyc -= 2; r14 = 0x80A2052u;
L_8095050: cyc -= 2; { u32 t = r14 + 298; r14 = 0x8095053u; pc = t & ~1u; goto out; }
L_8095052: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095054: cyc -= 2; CMP(r4, 0x0u);
L_8095056: cyc -= 2; if (fz) goto L_809506A;
L_8095058: cyc -= 2; w32(r4 + 80, r5);
L_809505A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809505C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809505E: cyc -= 2; r14 = 0x806F062u;
L_8095060: cyc -= 2; { u32 t = r14 + 1026; r14 = 0x8095063u; pc = t & ~1u; goto out; }
L_8095062: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095064: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8095066: cyc -= 2; r14 = 0x806F06Au;
L_8095068: cyc -= 2; { u32 t = r14 + 1198; r14 = 0x809506Bu; pc = t & ~1u; goto out; }
L_809506A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809506C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809506E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095070: cyc -= 2; r0 = rd8(r4 + 12);
L_8095072: cyc -= 2; CMP(r0, 0x0u);
L_8095074: cyc -= 2; if (!fz) goto L_8095088;
L_8095076: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8095078: cyc -= 2; w8(r4 + 12, r0);
L_809507A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809507C: cyc -= 2; r14 = 0x807D080u;
L_809507E: cyc -= 2; { u32 t = r14 + 1800; r14 = 0x8095081u; pc = t & ~1u; goto out; }
L_8095080: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095082: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8095084: cyc -= 2; r14 = 0x8004088u;
L_8095086: cyc -= 2; { u32 t = r14 + 700; r14 = 0x8095089u; pc = t & ~1u; goto out; }
L_8095088: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809508A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809508C: cyc -= 2; r14 = 0x807D090u;
L_809508E: cyc -= 2; { u32 t = r14 + 1856; r14 = 0x8095091u; pc = t & ~1u; goto out; }
L_8095090: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095092: cyc -= 2; r14 = 0x807D096u;
L_8095094: cyc -= 2; { u32 t = r14 + 1906; r14 = 0x8095097u; pc = t & ~1u; goto out; }
L_8095096: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095098: cyc -= 2; r14 = 0x800409Cu;
L_809509A: cyc -= 2; { u32 t = r14 + 692; r14 = 0x809509Du; pc = t & ~1u; goto out; }
L_809509C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809509Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8044(void)
{
    REGS();
    switch (pc) {
    case 0x80950A0u: goto L_80950A0;
    case 0x80950A2u: goto L_80950A2;
    case 0x80950A4u: goto L_80950A4;
    case 0x80950A6u: goto L_80950A6;
    case 0x80950A8u: goto L_80950A8;
    case 0x80950AAu: goto L_80950AA;
    case 0x80950ACu: goto L_80950AC;
    case 0x80950AEu: goto L_80950AE;
    case 0x80950B0u: goto L_80950B0;
    case 0x80950B2u: goto L_80950B2;
    case 0x80950B4u: goto L_80950B4;
    case 0x80950B6u: goto L_80950B6;
    case 0x80950B8u: goto L_80950B8;
    case 0x80950BAu: goto L_80950BA;
    case 0x80950BCu: goto L_80950BC;
    case 0x80950BEu: goto L_80950BE;
    case 0x80950C0u: goto L_80950C0;
    case 0x80950C2u: goto L_80950C2;
    case 0x80950C4u: goto L_80950C4;
    case 0x80950C6u: goto L_80950C6;
    case 0x80950C8u: goto L_80950C8;
    case 0x80950CAu: goto L_80950CA;
    case 0x80950CCu: goto L_80950CC;
    case 0x80950CEu: goto L_80950CE;
    case 0x80950D0u: goto L_80950D0;
    case 0x80950D2u: goto L_80950D2;
    case 0x80950D4u: goto L_80950D4;
    default: goto bad;
    }
L_80950A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80950A2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80950A4: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80950A6: cyc -= 2; r1 = 0x11u; NZ(r1);
L_80950A8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80950AA: cyc -= 2; r14 = 0x80A20AEu;
L_80950AC: cyc -= 2; { u32 t = r14 + 206; r14 = 0x80950AFu; pc = t & ~1u; goto out; }
L_80950AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80950B0: cyc -= 2; CMP(r4, 0x0u);
L_80950B2: cyc -= 2; if (fz) goto L_80950D4;
L_80950B4: cyc -= 2; w32(r4 + 80, r5);
L_80950B6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80950B8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80950BA: cyc -= 2; r14 = 0x806F0BEu;
L_80950BC: cyc -= 2; { u32 t = r14 + 934; r14 = 0x80950BFu; pc = t & ~1u; goto out; }
L_80950BE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80950C0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80950C2: cyc -= 2; r14 = 0x806F0C6u;
L_80950C4: cyc -= 2; { u32 t = r14 + 1066; r14 = 0x80950C7u; pc = t & ~1u; goto out; }
L_80950C6: cyc -= 2; r1 = 0x80119D8u;
L_80950C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80950CA: cyc -= 2; r14 = 0x807D0CEu;
L_80950CC: cyc -= 2; { u32 t = r14 + 1062; r14 = 0x80950CFu; pc = t & ~1u; goto out; }
L_80950CE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80950D0: cyc -= 2; ADDS(r1, r1, 0x84u);
L_80950D2: cyc -= 2; w32(r1 + 0, r0);
L_80950D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80950D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8045(void)
{
    REGS();
    switch (pc) {
    case 0x80950DCu: goto L_80950DC;
    case 0x80950DEu: goto L_80950DE;
    case 0x80950E0u: goto L_80950E0;
    case 0x80950E2u: goto L_80950E2;
    case 0x80950E4u: goto L_80950E4;
    case 0x80950E6u: goto L_80950E6;
    case 0x80950E8u: goto L_80950E8;
    case 0x80950EAu: goto L_80950EA;
    case 0x80950ECu: goto L_80950EC;
    case 0x80950EEu: goto L_80950EE;
    case 0x80950F0u: goto L_80950F0;
    case 0x80950F2u: goto L_80950F2;
    case 0x80950F4u: goto L_80950F4;
    case 0x80950F6u: goto L_80950F6;
    case 0x80950F8u: goto L_80950F8;
    case 0x80950FAu: goto L_80950FA;
    case 0x80950FCu: goto L_80950FC;
    case 0x80950FEu: goto L_80950FE;
    case 0x8095100u: goto L_8095100;
    case 0x8095102u: goto L_8095102;
    case 0x8095104u: goto L_8095104;
    case 0x8095106u: goto L_8095106;
    case 0x8095108u: goto L_8095108;
    case 0x809510Au: goto L_809510A;
    case 0x809510Cu: goto L_809510C;
    case 0x809510Eu: goto L_809510E;
    case 0x8095110u: goto L_8095110;
    case 0x8095112u: goto L_8095112;
    case 0x8095114u: goto L_8095114;
    case 0x8095116u: goto L_8095116;
    case 0x8095118u: goto L_8095118;
    case 0x809511Au: goto L_809511A;
    case 0x809511Cu: goto L_809511C;
    case 0x809511Eu: goto L_809511E;
    case 0x8095120u: goto L_8095120;
    case 0x8095122u: goto L_8095122;
    case 0x8095124u: goto L_8095124;
    case 0x8095126u: goto L_8095126;
    case 0x8095128u: goto L_8095128;
    case 0x809512Au: goto L_809512A;
    case 0x809512Cu: goto L_809512C;
    case 0x809512Eu: goto L_809512E;
    case 0x8095130u: goto L_8095130;
    case 0x8095132u: goto L_8095132;
    case 0x8095134u: goto L_8095134;
    case 0x8095136u: goto L_8095136;
    case 0x8095138u: goto L_8095138;
    case 0x809513Au: goto L_809513A;
    case 0x809513Cu: goto L_809513C;
    case 0x809513Eu: goto L_809513E;
    case 0x8095140u: goto L_8095140;
    case 0x8095142u: goto L_8095142;
    case 0x8095144u: goto L_8095144;
    case 0x8095146u: goto L_8095146;
    case 0x8095148u: goto L_8095148;
    case 0x809514Au: goto L_809514A;
    case 0x809514Cu: goto L_809514C;
    case 0x809514Eu: goto L_809514E;
    case 0x8095150u: goto L_8095150;
    case 0x8095152u: goto L_8095152;
    case 0x8095154u: goto L_8095154;
    case 0x8095156u: goto L_8095156;
    case 0x8095158u: goto L_8095158;
    case 0x809515Au: goto L_809515A;
    case 0x809515Cu: goto L_809515C;
    case 0x809515Eu: goto L_809515E;
    default: goto bad;
    }
L_80950DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80950DE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80950E0: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80950E2: cyc -= 2; r1 = rd8(r0 + 0);
L_80950E4: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80950E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80950E8: cyc -= 2; CMP(r0, 0x0u);
L_80950EA: cyc -= 2; if (fz) goto L_80950FC;
L_80950EC: cyc -= 2; r0 = 0x20342F8u;
L_80950EE: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80950F0: cyc -= 2; r14 = 0x801D0F4u;
L_80950F2: cyc -= 2; { u32 t = r14 + 1260; r14 = 0x80950F5u; pc = t & ~1u; goto out; }
L_80950F4: cyc -= 2; CMP(r0, 0x0u);
L_80950F6: cyc -= 2; if (!fz) goto L_80950FC;
L_80950F8: cyc -= 2; r14 = 0x805E0FCu;
L_80950FA: cyc -= 2; { u32 t = r14 + 268; r14 = 0x80950FDu; pc = t & ~1u; goto out; }
L_80950FC: cyc -= 2; r0 = rd8(r5 + 14);
L_80950FE: cyc -= 2; CMP(r0, 0x0u);
L_8095100: cyc -= 2; if (fz) goto L_8095110;
L_8095102: cyc -= 2; r0 = rd8(r5 + 11);
L_8095104: cyc -= 2; r14 = 0x801E108u;
L_8095106: cyc -= 2; { u32 t = r14 + 1828; r14 = 0x8095109u; pc = t & ~1u; goto out; }
L_8095108: cyc -= 2; CMP(r0, 0x0u);
L_809510A: cyc -= 2; if (fz) goto L_8095110;
L_809510C: cyc -= 2; r14 = 0x805E110u;
L_809510E: cyc -= 2; { u32 t = r14 + 248; r14 = 0x8095111u; pc = t & ~1u; goto out; }
L_8095110: cyc -= 2; r0 = rd8(r5 + 12);
L_8095112: cyc -= 2; CMP(r0, 0x0u);
L_8095114: cyc -= 2; if (!fz) goto L_8095142;
L_8095116: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8095118: cyc -= 2; w8(r5 + 12, r0);
L_809511A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809511C: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809511E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8095120: cyc -= 2; w8(r1 + 0, r0);
L_8095122: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095124: cyc -= 2; r14 = 0x8016128u;
L_8095126: cyc -= 2; { u32 t = r14 + 2336; r14 = 0x8095129u; pc = t & ~1u; goto out; }
L_8095128: cyc -= 2; r1 = 0x8114678u;
L_809512A: cyc -= 2; r2 = rd8(r5 + 25);
L_809512C: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_809512E: cyc -= 2; ADDS(r0, r0, r1);
L_8095130: cyc -= 2; r1 = rd8(r0 + 0);
L_8095132: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8095134: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8095136: cyc -= 2; r0 &= r2; NZ(r0);
L_8095138: cyc -= 2; r0 |= r1; NZ(r0);
L_809513A: cyc -= 2; w8(r5 + 25, r0);
L_809513C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809513E: cyc -= 2; r14 = 0x807D142u;
L_8095140: cyc -= 2; { u32 t = r14 + 1606; r14 = 0x8095143u; pc = t & ~1u; goto out; }
L_8095142: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095144: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8095146: cyc -= 2; r14 = 0x807D14Au;
L_8095148: cyc -= 2; { u32 t = r14 + 1670; r14 = 0x809514Bu; pc = t & ~1u; goto out; }
L_809514A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809514C: cyc -= 2; r14 = 0x807D150u;
L_809514E: cyc -= 2; { u32 t = r14 + 1720; r14 = 0x8095151u; pc = t & ~1u; goto out; }
L_8095150: cyc -= 2; r4 = rd8(r5 + 10);
L_8095152: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_8095154: cyc -= 2; w8(r5 + 10, r0);
L_8095156: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095158: cyc -= 2; r14 = 0x808015Cu;
L_809515A: cyc -= 2; { u32 t = r14 + 1336; r14 = 0x809515Du; pc = t & ~1u; goto out; }
L_809515C: cyc -= 2; w8(r5 + 10, r4);
L_809515E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095160u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8046(void)
{
    REGS();
    switch (pc) {
    case 0x8095168u: goto L_8095168;
    case 0x809516Au: goto L_809516A;
    case 0x809516Cu: goto L_809516C;
    case 0x809516Eu: goto L_809516E;
    case 0x8095170u: goto L_8095170;
    case 0x8095172u: goto L_8095172;
    case 0x8095174u: goto L_8095174;
    case 0x8095176u: goto L_8095176;
    case 0x8095178u: goto L_8095178;
    case 0x809517Au: goto L_809517A;
    case 0x809517Cu: goto L_809517C;
    case 0x809517Eu: goto L_809517E;
    case 0x8095180u: goto L_8095180;
    case 0x8095182u: goto L_8095182;
    case 0x8095184u: goto L_8095184;
    case 0x8095186u: goto L_8095186;
    case 0x8095188u: goto L_8095188;
    case 0x809518Au: goto L_809518A;
    case 0x809518Cu: goto L_809518C;
    case 0x809518Eu: goto L_809518E;
    case 0x8095190u: goto L_8095190;
    case 0x8095192u: goto L_8095192;
    case 0x8095194u: goto L_8095194;
    case 0x8095196u: goto L_8095196;
    case 0x8095198u: goto L_8095198;
    case 0x809519Au: goto L_809519A;
    case 0x809519Cu: goto L_809519C;
    case 0x809519Eu: goto L_809519E;
    case 0x80951A0u: goto L_80951A0;
    case 0x80951A2u: goto L_80951A2;
    case 0x80951A4u: goto L_80951A4;
    default: goto bad;
    }
L_8095168: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809516A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809516C: cyc -= 2; r0 = rd8(r4 + 12);
L_809516E: cyc -= 2; CMP(r0, 0x0u);
L_8095170: cyc -= 2; if (!fz) goto L_809517C;
L_8095172: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8095174: cyc -= 2; w8(r4 + 12, r0);
L_8095176: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095178: cyc -= 2; r14 = 0x807D17Cu;
L_809517A: cyc -= 2; { u32 t = r14 + 1548; r14 = 0x809517Du; pc = t & ~1u; goto out; }
L_809517C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809517E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8095180: cyc -= 2; r14 = 0x807D184u;
L_8095182: cyc -= 2; { u32 t = r14 + 1612; r14 = 0x8095185u; pc = t & ~1u; goto out; }
L_8095184: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095186: cyc -= 2; r14 = 0x807D18Au;
L_8095188: cyc -= 2; { u32 t = r14 + 1662; r14 = 0x809518Bu; pc = t & ~1u; goto out; }
L_809518A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809518C: cyc -= 2; r14 = 0x8004190u;
L_809518E: cyc -= 2; { u32 t = r14 + 380; r14 = 0x8095191u; pc = t & ~1u; goto out; }
L_8095190: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095192: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8095194: cyc -= 2; r1 = rd8(r0 + 0);
L_8095196: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8095198: cyc -= 2; r0 &= r1; NZ(r0);
L_809519A: cyc -= 2; CMP(r0, 0x0u);
L_809519C: cyc -= 2; if (fz) goto L_80951A4;
L_809519E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80951A0: cyc -= 2; r14 = 0x80951A4u;
L_80951A2: cyc -= 2; { u32 t = r14 + 64; r14 = 0x80951A5u; pc = t & ~1u; goto out; }
L_80951A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80951A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8047(void)
{
    REGS();
    switch (pc) {
    case 0x80951A8u: goto L_80951A8;
    case 0x80951AAu: goto L_80951AA;
    case 0x80951ACu: goto L_80951AC;
    case 0x80951AEu: goto L_80951AE;
    case 0x80951B0u: goto L_80951B0;
    case 0x80951B2u: goto L_80951B2;
    case 0x80951B4u: goto L_80951B4;
    case 0x80951B6u: goto L_80951B6;
    case 0x80951B8u: goto L_80951B8;
    case 0x80951BAu: goto L_80951BA;
    case 0x80951BCu: goto L_80951BC;
    case 0x80951BEu: goto L_80951BE;
    case 0x80951C0u: goto L_80951C0;
    case 0x80951C2u: goto L_80951C2;
    case 0x80951C4u: goto L_80951C4;
    case 0x80951C6u: goto L_80951C6;
    case 0x80951C8u: goto L_80951C8;
    case 0x80951CAu: goto L_80951CA;
    case 0x80951CCu: goto L_80951CC;
    case 0x80951CEu: goto L_80951CE;
    case 0x80951D0u: goto L_80951D0;
    case 0x80951D2u: goto L_80951D2;
    case 0x80951D4u: goto L_80951D4;
    case 0x80951D6u: goto L_80951D6;
    case 0x80951D8u: goto L_80951D8;
    case 0x80951DAu: goto L_80951DA;
    case 0x80951DCu: goto L_80951DC;
    case 0x80951DEu: goto L_80951DE;
    case 0x80951E0u: goto L_80951E0;
    default: goto bad;
    }
L_80951A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80951AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80951AC: cyc -= 2; r0 = rd8(r4 + 12);
L_80951AE: cyc -= 2; CMP(r0, 0x0u);
L_80951B0: cyc -= 2; if (!fz) goto L_80951CC;
L_80951B2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80951B4: cyc -= 2; w8(r4 + 12, r0);
L_80951B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80951B8: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80951BA: cyc -= 2; r14 = 0x805D1BEu;
L_80951BC: cyc -= 2; { u32 t = r14 + 3178; r14 = 0x80951BFu; pc = t & ~1u; goto out; }
L_80951BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80951C0: cyc -= 2; r14 = 0x807D1C4u;
L_80951C2: cyc -= 2; { u32 t = r14 + 1476; r14 = 0x80951C5u; pc = t & ~1u; goto out; }
L_80951C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80951C6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80951C8: cyc -= 2; r14 = 0x80041CCu;
L_80951CA: cyc -= 2; { u32 t = r14 + 300; r14 = 0x80951CDu; pc = t & ~1u; goto out; }
L_80951CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80951CE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80951D0: cyc -= 2; r14 = 0x807D1D4u;
L_80951D2: cyc -= 2; { u32 t = r14 + 1532; r14 = 0x80951D5u; pc = t & ~1u; goto out; }
L_80951D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80951D6: cyc -= 2; r14 = 0x807D1DAu;
L_80951D8: cyc -= 2; { u32 t = r14 + 1582; r14 = 0x80951DBu; pc = t & ~1u; goto out; }
L_80951DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80951DC: cyc -= 2; r14 = 0x80041E0u;
L_80951DE: cyc -= 2; { u32 t = r14 + 300; r14 = 0x80951E1u; pc = t & ~1u; goto out; }
L_80951E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80951E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8048(void)
{
    REGS();
    switch (pc) {
    case 0x80951E4u: goto L_80951E4;
    case 0x80951E6u: goto L_80951E6;
    case 0x80951E8u: goto L_80951E8;
    case 0x80951EAu: goto L_80951EA;
    case 0x80951ECu: goto L_80951EC;
    case 0x80951EEu: goto L_80951EE;
    case 0x80951F0u: goto L_80951F0;
    case 0x80951F2u: goto L_80951F2;
    case 0x80951F4u: goto L_80951F4;
    case 0x80951F6u: goto L_80951F6;
    case 0x80951F8u: goto L_80951F8;
    case 0x80951FAu: goto L_80951FA;
    case 0x80951FCu: goto L_80951FC;
    case 0x80951FEu: goto L_80951FE;
    case 0x8095200u: goto L_8095200;
    case 0x8095202u: goto L_8095202;
    case 0x8095204u: goto L_8095204;
    case 0x8095206u: goto L_8095206;
    case 0x8095208u: goto L_8095208;
    case 0x809520Au: goto L_809520A;
    case 0x809520Cu: goto L_809520C;
    case 0x809520Eu: goto L_809520E;
    case 0x8095210u: goto L_8095210;
    case 0x8095212u: goto L_8095212;
    case 0x8095214u: goto L_8095214;
    case 0x8095216u: goto L_8095216;
    case 0x8095218u: goto L_8095218;
    case 0x809521Au: goto L_809521A;
    case 0x809521Cu: goto L_809521C;
    case 0x809521Eu: goto L_809521E;
    case 0x8095220u: goto L_8095220;
    case 0x8095222u: goto L_8095222;
    case 0x8095224u: goto L_8095224;
    case 0x8095226u: goto L_8095226;
    case 0x8095228u: goto L_8095228;
    case 0x809522Au: goto L_809522A;
    case 0x809522Cu: goto L_809522C;
    case 0x809522Eu: goto L_809522E;
    case 0x8095230u: goto L_8095230;
    case 0x8095232u: goto L_8095232;
    case 0x8095234u: goto L_8095234;
    case 0x8095236u: goto L_8095236;
    case 0x8095238u: goto L_8095238;
    case 0x809523Au: goto L_809523A;
    default: goto bad;
    }
L_80951E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80951E6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80951E8: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80951EA: cyc -= 2; r1 = 0x14u; NZ(r1);
L_80951EC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80951EE: cyc -= 2; r14 = 0x80A11F2u;
L_80951F0: cyc -= 2; { u32 t = r14 + 3978; r14 = 0x80951F3u; pc = t & ~1u; goto out; }
L_80951F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80951F4: cyc -= 2; CMP(r4, 0x0u);
L_80951F6: cyc -= 2; if (fz) { pc = 0x8095248u; goto out; }
L_80951F8: cyc -= 2; w32(r4 + 80, r5);
L_80951FA: cyc -= 2; r0 = rd8(r5 + 20);
L_80951FC: cyc -= 2; r1 = 0x8122240u;
L_80951FE: cyc -= 2; ADDS(r0, r0, r1);
L_8095200: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8095202: cyc -= 2; r2 = ldrsb(r0 + r2);
L_8095204: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8095206: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8095208: cyc -= 2; r3 = ldrsb(r0 + r3);
L_809520A: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_809520C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809520E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8095210: cyc -= 2; r14 = 0x806F214u;
L_8095212: cyc -= 2; { u32 t = r14 + 628; r14 = 0x8095215u; pc = t & ~1u; goto out; }
L_8095214: cyc -= 2; r0 = 0xFFFDu;
L_8095216: cyc -= 2; w16(r4 + 54, r0);
L_8095218: cyc -= 2; r1 = 0x8012CC4u;
L_809521A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809521C: cyc -= 2; r14 = 0x807D220u;
L_809521E: cyc -= 2; { u32 t = r14 + 724; r14 = 0x8095221u; pc = t & ~1u; goto out; }
L_8095220: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8095222: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8095224: cyc -= 2; w32(r1 + 0, r0);
L_8095226: cyc -= 2; r0 = 0x92u; NZ(r0);
L_8095228: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809522A: cyc -= 2; r14 = 0x800422Eu;
L_809522C: cyc -= 2; { u32 t = r14 + 754; r14 = 0x809522Fu; pc = t & ~1u; goto out; }
L_809522E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8095230: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8095232: cyc -= 2; r1 = rd8(r2 + 0);
L_8095234: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8095236: cyc -= 2; r0 &= r1; NZ(r0);
L_8095238: cyc -= 2; w8(r2 + 0, r0);
L_809523A: cyc -= 2; { pc = 0x8095254u; goto out; }
    pc = 0x809523Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8049(void)
{
    REGS();
    switch (pc) {
    case 0x8095248u: goto L_8095248;
    case 0x809524Au: goto L_809524A;
    case 0x809524Cu: goto L_809524C;
    case 0x809524Eu: goto L_809524E;
    case 0x8095250u: goto L_8095250;
    case 0x8095252u: goto L_8095252;
    case 0x8095254u: goto L_8095254;
    default: goto bad;
    }
L_8095248: cyc -= 2; r0 = 0x2033280u;
L_809524A: cyc -= 2; r1 = ldr32(r0 + 0);
L_809524C: cyc -= 2; r2 = 0x80u; NZ(r2);
L_809524E: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8095250: cyc -= 2; r1 |= r2; NZ(r1);
L_8095252: cyc -= 2; w32(r0 + 0, r1);
L_8095254: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095256u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8050(void)
{
    REGS();
    switch (pc) {
    case 0x809525Cu: goto L_809525C;
    case 0x809525Eu: goto L_809525E;
    case 0x8095260u: goto L_8095260;
    case 0x8095262u: goto L_8095262;
    case 0x8095264u: goto L_8095264;
    case 0x8095266u: goto L_8095266;
    case 0x8095268u: goto L_8095268;
    case 0x809526Au: goto L_809526A;
    case 0x809526Cu: goto L_809526C;
    case 0x809526Eu: goto L_809526E;
    case 0x8095270u: goto L_8095270;
    case 0x8095272u: goto L_8095272;
    case 0x8095274u: goto L_8095274;
    case 0x8095276u: goto L_8095276;
    case 0x8095278u: goto L_8095278;
    case 0x809527Au: goto L_809527A;
    case 0x809527Cu: goto L_809527C;
    case 0x809527Eu: goto L_809527E;
    case 0x8095280u: goto L_8095280;
    case 0x8095282u: goto L_8095282;
    case 0x8095284u: goto L_8095284;
    case 0x8095286u: goto L_8095286;
    case 0x8095288u: goto L_8095288;
    case 0x809528Au: goto L_809528A;
    case 0x809528Cu: goto L_809528C;
    case 0x809528Eu: goto L_809528E;
    case 0x8095290u: goto L_8095290;
    case 0x8095292u: goto L_8095292;
    case 0x8095294u: goto L_8095294;
    case 0x8095296u: goto L_8095296;
    case 0x8095298u: goto L_8095298;
    case 0x809529Au: goto L_809529A;
    case 0x809529Cu: goto L_809529C;
    case 0x809529Eu: goto L_809529E;
    case 0x80952A0u: goto L_80952A0;
    case 0x80952A2u: goto L_80952A2;
    case 0x80952A4u: goto L_80952A4;
    case 0x80952A6u: goto L_80952A6;
    case 0x80952A8u: goto L_80952A8;
    default: goto bad;
    }
L_809525C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809525E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095260: cyc -= 2; r0 = rd8(r4 + 12);
L_8095262: cyc -= 2; CMP(r0, 0x0u);
L_8095264: cyc -= 2; if (!fz) goto L_8095282;
L_8095266: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8095268: cyc -= 2; w8(r4 + 12, r0);
L_809526A: cyc -= 2; r1 = rd8(r4 + 24);
L_809526C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809526E: cyc -= 2; SUBS(r0, 0u, r0);
L_8095270: cyc -= 2; r0 &= r1; NZ(r0);
L_8095272: cyc -= 2; w8(r4 + 24, r0);
L_8095274: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095276: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8095278: cyc -= 2; r14 = 0x805D27Cu;
L_809527A: cyc -= 2; { u32 t = r14 + 2988; r14 = 0x809527Du; pc = t & ~1u; goto out; }
L_809527C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809527E: cyc -= 2; r14 = 0x807D282u;
L_8095280: cyc -= 2; { u32 t = r14 + 1286; r14 = 0x8095283u; pc = t & ~1u; goto out; }
L_8095282: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095284: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8095286: cyc -= 2; r14 = 0x807D28Au;
L_8095288: cyc -= 2; { u32 t = r14 + 1350; r14 = 0x809528Bu; pc = t & ~1u; goto out; }
L_809528A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809528C: cyc -= 2; r14 = 0x807D290u;
L_809528E: cyc -= 2; { u32 t = r14 + 1400; r14 = 0x8095291u; pc = t & ~1u; goto out; }
L_8095290: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095292: cyc -= 2; r14 = 0x8004296u;
L_8095294: cyc -= 2; { u32 t = r14 + 186; r14 = 0x8095297u; pc = t & ~1u; goto out; }
L_8095296: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095298: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_809529A: cyc -= 2; r1 = rd8(r0 + 0);
L_809529C: cyc -= 2; r0 = 0x81u; NZ(r0);
L_809529E: cyc -= 2; SUBS(r0, 0u, r0);
L_80952A0: cyc -= 2; r1 &= r0; NZ(r1);
L_80952A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80952A4: cyc -= 2; r14 = 0x80952A8u;
L_80952A6: cyc -= 2; { u32 t = r14 + 792; r14 = 0x80952A9u; pc = t & ~1u; goto out; }
L_80952A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80952AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8051(void)
{
    REGS();
    switch (pc) {
    case 0x80952ACu: goto L_80952AC;
    case 0x80952AEu: goto L_80952AE;
    case 0x80952B0u: goto L_80952B0;
    case 0x80952B2u: goto L_80952B2;
    case 0x80952B4u: goto L_80952B4;
    case 0x80952B6u: goto L_80952B6;
    case 0x80952B8u: goto L_80952B8;
    case 0x80952BAu: goto L_80952BA;
    case 0x80952BCu: goto L_80952BC;
    case 0x80952BEu: goto L_80952BE;
    case 0x80952C0u: goto L_80952C0;
    case 0x80952C2u: goto L_80952C2;
    case 0x80952C4u: goto L_80952C4;
    case 0x80952C6u: goto L_80952C6;
    case 0x80952C8u: goto L_80952C8;
    case 0x80952CAu: goto L_80952CA;
    case 0x80952CCu: goto L_80952CC;
    case 0x80952CEu: goto L_80952CE;
    case 0x80952D0u: goto L_80952D0;
    case 0x80952D2u: goto L_80952D2;
    case 0x80952D4u: goto L_80952D4;
    case 0x80952D6u: goto L_80952D6;
    case 0x80952D8u: goto L_80952D8;
    case 0x80952DAu: goto L_80952DA;
    case 0x80952DCu: goto L_80952DC;
    case 0x80952DEu: goto L_80952DE;
    case 0x80952E0u: goto L_80952E0;
    case 0x80952E2u: goto L_80952E2;
    case 0x80952E4u: goto L_80952E4;
    case 0x80952E6u: goto L_80952E6;
    case 0x80952E8u: goto L_80952E8;
    case 0x80952EAu: goto L_80952EA;
    case 0x80952ECu: goto L_80952EC;
    case 0x80952EEu: goto L_80952EE;
    default: goto bad;
    }
L_80952AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80952AE: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80952B0: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80952B2: cyc -= 2; r1 = 0x16u; NZ(r1);
L_80952B4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80952B6: cyc -= 2; r14 = 0x80A12BAu;
L_80952B8: cyc -= 2; { u32 t = r14 + 3778; r14 = 0x80952BBu; pc = t & ~1u; goto out; }
L_80952BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80952BC: cyc -= 2; CMP(r4, 0x0u);
L_80952BE: cyc -= 2; if (fz) goto L_80952EE;
L_80952C0: cyc -= 2; r1 = 0x3000BF0u;
L_80952C2: cyc -= 2; r0 = ldr16(r1 + 6);
L_80952C4: cyc -= 2; ADDS(r0, r0, 0xE8u);
L_80952C6: cyc -= 2; w16(r4 + 46, r0);
L_80952C8: cyc -= 2; r2 = 0x9Cu; NZ(r2);
L_80952CA: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80952CC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80952CE: cyc -= 2; r1 = ldr16(r1 + 8);
L_80952D0: cyc -= 2; ADDS(r0, r0, r1);
L_80952D2: cyc -= 2; w16(r4 + 50, r0);
L_80952D4: cyc -= 2; r0 = 0xFFFCu;
L_80952D6: cyc -= 2; w16(r4 + 54, r0);
L_80952D8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80952DA: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80952DC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80952DE: cyc -= 2; w8(r1 + 0, r0);
L_80952E0: cyc -= 2; r1 = ldr32(r5 + 4);
L_80952E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80952E4: cyc -= 2; r14 = 0x807D2E8u;
L_80952E6: cyc -= 2; { u32 t = r14 + 524; r14 = 0x80952E9u; pc = t & ~1u; goto out; }
L_80952E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80952EA: cyc -= 2; ADDS(r1, r1, 0x84u);
L_80952EC: cyc -= 2; w32(r1 + 0, r0);
L_80952EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80952F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8052(void)
{
    REGS();
    switch (pc) {
    case 0x80952F8u: goto L_80952F8;
    case 0x80952FAu: goto L_80952FA;
    case 0x80952FCu: goto L_80952FC;
    case 0x80952FEu: goto L_80952FE;
    case 0x8095300u: goto L_8095300;
    case 0x8095302u: goto L_8095302;
    case 0x8095304u: goto L_8095304;
    case 0x8095306u: goto L_8095306;
    case 0x8095308u: goto L_8095308;
    case 0x809530Au: goto L_809530A;
    case 0x809530Cu: goto L_809530C;
    case 0x809530Eu: goto L_809530E;
    case 0x8095310u: goto L_8095310;
    case 0x8095312u: goto L_8095312;
    case 0x8095314u: goto L_8095314;
    case 0x8095316u: goto L_8095316;
    case 0x8095318u: goto L_8095318;
    default: goto bad;
    }
L_80952F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80952FA: cyc -= 2; r13 -= 4;
L_80952FC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80952FE: cyc -= 2; w32(r13 + 0, r0);
L_8095300: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8095302: cyc -= 2; r1 = 0x6Au; NZ(r1);
L_8095304: cyc -= 2; r2 = 0x6u; NZ(r2);
L_8095306: cyc -= 2; r3 = 0x16u; NZ(r3);
L_8095308: cyc -= 2; r14 = 0x805E30Cu;
L_809530A: cyc -= 2; { u32 t = r14 + 680; r14 = 0x809530Du; pc = t & ~1u; goto out; }
L_809530C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809530E: cyc -= 2; CMP(r1, 0x0u);
L_8095310: cyc -= 2; if (fz) goto L_8095316;
L_8095312: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8095314: cyc -= 2; w8(r1 + 12, r0);
L_8095316: cyc -= 2; r13 += 4;
L_8095318: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809531Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8053(void)
{
    REGS();
    switch (pc) {
    case 0x809531Cu: goto L_809531C;
    case 0x809531Eu: goto L_809531E;
    case 0x8095320u: goto L_8095320;
    case 0x8095322u: goto L_8095322;
    case 0x8095324u: goto L_8095324;
    case 0x8095326u: goto L_8095326;
    case 0x8095328u: goto L_8095328;
    case 0x809532Au: goto L_809532A;
    case 0x809532Cu: goto L_809532C;
    case 0x809532Eu: goto L_809532E;
    default: goto bad;
    }
L_809531C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809531E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095320: cyc -= 2; r0 = rd8(r4 + 12);
L_8095322: cyc -= 2; CMP(r0, 0x5u);
L_8095324: cyc -= 2; if (fc && !fz) { pc = 0x80953D4u; goto out; }
L_8095326: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8095328: cyc -= 2; r1 = 0x8095334u;
L_809532A: cyc -= 2; ADDS(r0, r0, r1);
L_809532C: cyc -= 2; r0 = ldr32(r0 + 0);
L_809532E: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8095330u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8054(void)
{
    REGS();
    switch (pc) {
    case 0x809534Cu: goto L_809534C;
    case 0x809534Eu: goto L_809534E;
    case 0x8095350u: goto L_8095350;
    case 0x8095352u: goto L_8095352;
    case 0x8095354u: goto L_8095354;
    case 0x8095356u: goto L_8095356;
    case 0x8095358u: goto L_8095358;
    case 0x809535Au: goto L_809535A;
    case 0x809535Cu: goto L_809535C;
    case 0x809535Eu: goto L_809535E;
    case 0x8095360u: goto L_8095360;
    case 0x8095362u: goto L_8095362;
    case 0x8095364u: goto L_8095364;
    case 0x8095366u: goto L_8095366;
    case 0x8095368u: goto L_8095368;
    case 0x809536Au: goto L_809536A;
    case 0x809536Cu: goto L_809536C;
    case 0x809536Eu: goto L_809536E;
    case 0x8095370u: goto L_8095370;
    case 0x8095372u: goto L_8095372;
    case 0x8095374u: goto L_8095374;
    case 0x8095376u: goto L_8095376;
    case 0x8095378u: goto L_8095378;
    case 0x809537Au: goto L_809537A;
    case 0x809537Cu: goto L_809537C;
    case 0x809537Eu: goto L_809537E;
    case 0x8095380u: goto L_8095380;
    case 0x8095382u: goto L_8095382;
    case 0x8095384u: goto L_8095384;
    case 0x8095386u: goto L_8095386;
    case 0x8095388u: goto L_8095388;
    case 0x809538Au: goto L_809538A;
    case 0x809538Cu: goto L_809538C;
    case 0x809538Eu: goto L_809538E;
    case 0x8095390u: goto L_8095390;
    case 0x8095392u: goto L_8095392;
    case 0x8095394u: goto L_8095394;
    case 0x8095396u: goto L_8095396;
    case 0x8095398u: goto L_8095398;
    case 0x809539Au: goto L_809539A;
    case 0x809539Cu: goto L_809539C;
    case 0x809539Eu: goto L_809539E;
    case 0x80953A0u: goto L_80953A0;
    case 0x80953A2u: goto L_80953A2;
    case 0x80953A4u: goto L_80953A4;
    case 0x80953A6u: goto L_80953A6;
    case 0x80953A8u: goto L_80953A8;
    case 0x80953AAu: goto L_80953AA;
    case 0x80953ACu: goto L_80953AC;
    case 0x80953AEu: goto L_80953AE;
    case 0x80953B0u: goto L_80953B0;
    case 0x80953B2u: goto L_80953B2;
    case 0x80953B4u: goto L_80953B4;
    case 0x80953B6u: goto L_80953B6;
    case 0x80953B8u: goto L_80953B8;
    case 0x80953BAu: goto L_80953BA;
    case 0x80953BCu: goto L_80953BC;
    case 0x80953BEu: goto L_80953BE;
    case 0x80953C0u: goto L_80953C0;
    case 0x80953C2u: goto L_80953C2;
    case 0x80953C4u: goto L_80953C4;
    case 0x80953C6u: goto L_80953C6;
    case 0x80953C8u: goto L_80953C8;
    case 0x80953CAu: goto L_80953CA;
    case 0x80953CCu: goto L_80953CC;
    case 0x80953CEu: goto L_80953CE;
    case 0x80953D0u: goto L_80953D0;
    case 0x80953D2u: goto L_80953D2;
    case 0x80953D4u: goto L_80953D4;
    default: goto bad;
    }
L_809534C: cyc -= 2; r0 = rd8(r4 + 12);
L_809534E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8095350: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8095352: cyc -= 2; w8(r4 + 12, r0);
L_8095354: cyc -= 2; w8(r4 + 30, r1);
L_8095356: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095358: cyc -= 2; r14 = 0x807D35Cu;
L_809535A: cyc -= 2; { u32 t = r14 + 1068; r14 = 0x809535Du; pc = t & ~1u; goto out; }
L_809535C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809535E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8095360: cyc -= 2; r14 = 0x807D364u;
L_8095362: cyc -= 2; { u32 t = r14 + 1132; r14 = 0x8095365u; pc = t & ~1u; goto out; }
L_8095364: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095366: cyc -= 2; r14 = 0x807D36Au;
L_8095368: cyc -= 2; { u32 t = r14 + 1182; r14 = 0x809536Bu; pc = t & ~1u; goto out; }
L_809536A: cyc -= 2; goto L_80953D4;
L_809536C: cyc -= 2; r0 = rd8(r4 + 12);
L_809536E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8095370: cyc -= 2; w8(r4 + 12, r0);
L_8095372: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8095374: cyc -= 2; w8(r4 + 14, r0);
L_8095376: cyc -= 2; r1 = rd8(r4 + 24);
L_8095378: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_809537A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_809537C: cyc -= 2; r5 = 0x1u; NZ(r5);
L_809537E: cyc -= 2; r0 ^= r5; NZ(r0);
L_8095380: cyc -= 2; r3 = 0x4u; NZ(r3);
L_8095382: cyc -= 2; SUBS(r3, 0u, r3);
L_8095384: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8095386: cyc -= 2; r2 &= r1; NZ(r2);
L_8095388: cyc -= 2; r2 |= r0; NZ(r2);
L_809538A: cyc -= 2; w8(r4 + 24, r2);
L_809538C: cyc -= 2; r0 = rd8(r4 + 14);
L_809538E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8095390: cyc -= 2; w8(r4 + 14, r0);
L_8095392: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8095394: cyc -= 2; CMP(r0, 0x0u);
L_8095396: cyc -= 2; if (!fz) goto L_80953D4;
L_8095398: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809539A: cyc -= 2; w8(r4 + 12, r5);
L_809539C: cyc -= 2; r2 &= r3; NZ(r2);
L_809539E: cyc -= 2; r2 |= r0; NZ(r2);
L_80953A0: cyc -= 2; goto L_80953D2;
L_80953A2: cyc -= 2; r0 = rd8(r4 + 12);
L_80953A4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80953A6: cyc -= 2; w8(r4 + 12, r0);
L_80953A8: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80953AA: cyc -= 2; w8(r4 + 14, r0);
L_80953AC: cyc -= 2; r1 = rd8(r4 + 24);
L_80953AE: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80953B0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_80953B2: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80953B4: cyc -= 2; r0 ^= r5; NZ(r0);
L_80953B6: cyc -= 2; r3 = 0x4u; NZ(r3);
L_80953B8: cyc -= 2; SUBS(r3, 0u, r3);
L_80953BA: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80953BC: cyc -= 2; r2 &= r1; NZ(r2);
L_80953BE: cyc -= 2; r2 |= r0; NZ(r2);
L_80953C0: cyc -= 2; w8(r4 + 24, r2);
L_80953C2: cyc -= 2; r0 = rd8(r4 + 14);
L_80953C4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80953C6: cyc -= 2; w8(r4 + 14, r0);
L_80953C8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80953CA: cyc -= 2; CMP(r0, 0x0u);
L_80953CC: cyc -= 2; if (!fz) goto L_80953D4;
L_80953CE: cyc -= 2; w8(r4 + 12, r5);
L_80953D0: cyc -= 2; r2 &= r3; NZ(r2);
L_80953D2: cyc -= 2; w8(r4 + 24, r2);
L_80953D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80953D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8055(void)
{
    REGS();
    switch (pc) {
    case 0x80953D8u: goto L_80953D8;
    case 0x80953DAu: goto L_80953DA;
    case 0x80953DCu: goto L_80953DC;
    case 0x80953DEu: goto L_80953DE;
    case 0x80953E0u: goto L_80953E0;
    case 0x80953E2u: goto L_80953E2;
    case 0x80953E4u: goto L_80953E4;
    case 0x80953E6u: goto L_80953E6;
    case 0x80953E8u: goto L_80953E8;
    case 0x80953EAu: goto L_80953EA;
    case 0x80953ECu: goto L_80953EC;
    case 0x80953EEu: goto L_80953EE;
    case 0x80953F0u: goto L_80953F0;
    case 0x80953F2u: goto L_80953F2;
    case 0x80953F4u: goto L_80953F4;
    case 0x80953F6u: goto L_80953F6;
    case 0x80953F8u: goto L_80953F8;
    case 0x80953FAu: goto L_80953FA;
    case 0x80953FCu: goto L_80953FC;
    case 0x80953FEu: goto L_80953FE;
    case 0x8095400u: goto L_8095400;
    case 0x8095402u: goto L_8095402;
    case 0x8095404u: goto L_8095404;
    case 0x8095406u: goto L_8095406;
    case 0x8095408u: goto L_8095408;
    case 0x809540Au: goto L_809540A;
    case 0x809540Cu: goto L_809540C;
    case 0x809540Eu: goto L_809540E;
    case 0x8095410u: goto L_8095410;
    case 0x8095412u: goto L_8095412;
    case 0x8095414u: goto L_8095414;
    case 0x8095416u: goto L_8095416;
    case 0x8095418u: goto L_8095418;
    case 0x809541Au: goto L_809541A;
    case 0x809541Cu: goto L_809541C;
    case 0x809541Eu: goto L_809541E;
    case 0x8095420u: goto L_8095420;
    case 0x8095422u: goto L_8095422;
    case 0x8095424u: goto L_8095424;
    case 0x8095426u: goto L_8095426;
    case 0x8095428u: goto L_8095428;
    case 0x809542Au: goto L_809542A;
    case 0x809542Cu: goto L_809542C;
    case 0x809542Eu: goto L_809542E;
    case 0x8095430u: goto L_8095430;
    case 0x8095432u: goto L_8095432;
    case 0x8095434u: goto L_8095434;
    default: goto bad;
    }
L_80953D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80953DA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80953DC: cyc -= 2; r0 = rd8(r5 + 12);
L_80953DE: cyc -= 2; CMP(r0, 0x0u);
L_80953E0: cyc -= 2; if (!fz) goto L_8095408;
L_80953E2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80953E4: cyc -= 2; w8(r5 + 12, r0);
L_80953E6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80953E8: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80953EA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80953EC: cyc -= 2; w8(r1 + 0, r0);
L_80953EE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80953F0: cyc -= 2; r14 = 0x80163F4u;
L_80953F2: cyc -= 2; { u32 t = r14 + 1620; r14 = 0x80953F5u; pc = t & ~1u; goto out; }
L_80953F4: cyc -= 2; r1 = 0x8114678u;
L_80953F6: cyc -= 2; r2 = rd8(r5 + 25);
L_80953F8: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_80953FA: cyc -= 2; ADDS(r0, r0, r1);
L_80953FC: cyc -= 2; r1 = rd8(r0 + 0);
L_80953FE: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8095400: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8095402: cyc -= 2; r0 &= r2; NZ(r0);
L_8095404: cyc -= 2; r0 |= r1; NZ(r0);
L_8095406: cyc -= 2; w8(r5 + 25, r0);
L_8095408: cyc -= 2; r0 = rd8(r5 + 24);
L_809540A: cyc -= 2; r4 = 0x4u; NZ(r4);
L_809540C: cyc -= 2; SUBS(r4, 0u, r4);
L_809540E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8095410: cyc -= 2; r1 &= r0; NZ(r1);
L_8095412: cyc -= 2; w8(r5 + 24, r1);
L_8095414: cyc -= 2; r2 = ldr32(r5 + 80);
L_8095416: cyc -= 2; CMP(r2, 0x0u);
L_8095418: cyc -= 2; if (fz) { pc = 0x809545Eu; goto out; }
L_809541A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809541C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_809541E: cyc -= 2; r3 = rd8(r0 + 0);
L_8095420: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8095422: cyc -= 2; r0 &= r3; NZ(r0);
L_8095424: cyc -= 2; CMP(r0, 0x0u);
L_8095426: cyc -= 2; if (!fz) { pc = 0x809543Cu; goto out; }
L_8095428: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809542A: cyc -= 2; r0 &= r3; NZ(r0);
L_809542C: cyc -= 2; CMP(r0, 0x0u);
L_809542E: cyc -= 2; if (fz) { pc = 0x809545Eu; goto out; }
L_8095430: cyc -= 2; r14 = 0x805D434u;
L_8095432: cyc -= 2; { u32 t = r14 + 3540; r14 = 0x8095435u; pc = t & ~1u; goto out; }
L_8095434: cyc -= 2; { pc = 0x809546Cu; goto out; }
    pc = 0x8095436u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8056(void)
{
    REGS();
    switch (pc) {
    case 0x809543Cu: goto L_809543C;
    case 0x809543Eu: goto L_809543E;
    case 0x8095440u: goto L_8095440;
    case 0x8095442u: goto L_8095442;
    case 0x8095444u: goto L_8095444;
    case 0x8095446u: goto L_8095446;
    case 0x8095448u: goto L_8095448;
    case 0x809544Au: goto L_809544A;
    case 0x809544Cu: goto L_809544C;
    case 0x809544Eu: goto L_809544E;
    case 0x8095450u: goto L_8095450;
    case 0x8095452u: goto L_8095452;
    case 0x8095454u: goto L_8095454;
    case 0x8095456u: goto L_8095456;
    case 0x8095458u: goto L_8095458;
    case 0x809545Au: goto L_809545A;
    case 0x809545Cu: goto L_809545C;
    case 0x809545Eu: goto L_809545E;
    case 0x8095460u: goto L_8095460;
    case 0x8095462u: goto L_8095462;
    case 0x8095464u: goto L_8095464;
    case 0x8095466u: goto L_8095466;
    case 0x8095468u: goto L_8095468;
    case 0x809546Au: goto L_809546A;
    case 0x809546Cu: goto L_809546C;
    default: goto bad;
    }
L_809543C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809543E: cyc -= 2; r0 &= r4; NZ(r0);
L_8095440: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8095442: cyc -= 2; r0 |= r1; NZ(r0);
L_8095444: cyc -= 2; w8(r5 + 24, r0);
L_8095446: cyc -= 2; r0 = ldr16(r2 + 18);
L_8095448: cyc -= 2; r1 = rd8(r2 + 30);
L_809544A: cyc -= 2; r14 = 0x806F44Eu;
L_809544C: cyc -= 2; { u32 t = r14 + 1722; r14 = 0x809544Fu; pc = t & ~1u; goto out; }
L_809544E: cyc -= 2; r1 = rd8(r0 + 0);
L_8095450: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8095452: cyc -= 2; ADDS(r2, r2, 0x62u);
L_8095454: cyc -= 2; w8(r2 + 0, r1);
L_8095456: cyc -= 2; r0 = rd8(r0 + 1);
L_8095458: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809545A: cyc -= 2; ADDS(r1, r1, 0x63u);
L_809545C: cyc -= 2; w8(r1 + 0, r0);
L_809545E: cyc -= 2; r4 = rd8(r5 + 10);
L_8095460: cyc -= 2; r0 = rd8(r5 + 11);
L_8095462: cyc -= 2; w8(r5 + 10, r0);
L_8095464: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095466: cyc -= 2; r14 = 0x808046Au;
L_8095468: cyc -= 2; { u32 t = r14 + 554; r14 = 0x809546Bu; pc = t & ~1u; goto out; }
L_809546A: cyc -= 2; w8(r5 + 10, r4);
L_809546C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809546Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8057(void)
{
    REGS();
    switch (pc) {
    case 0x8095470u: goto L_8095470;
    case 0x8095472u: goto L_8095472;
    case 0x8095474u: goto L_8095474;
    case 0x8095476u: goto L_8095476;
    case 0x8095478u: goto L_8095478;
    case 0x809547Au: goto L_809547A;
    case 0x809547Cu: goto L_809547C;
    case 0x809547Eu: goto L_809547E;
    case 0x8095480u: goto L_8095480;
    case 0x8095482u: goto L_8095482;
    case 0x8095484u: goto L_8095484;
    case 0x8095486u: goto L_8095486;
    case 0x8095488u: goto L_8095488;
    case 0x809548Au: goto L_809548A;
    case 0x809548Cu: goto L_809548C;
    default: goto bad;
    }
L_8095470: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8095472: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095474: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8095476: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8095478: cyc -= 2; r1 = 0x18u; NZ(r1);
L_809547A: cyc -= 2; r14 = 0x80A147Eu;
L_809547C: cyc -= 2; { u32 t = r14 + 3326; r14 = 0x809547Fu; pc = t & ~1u; goto out; }
L_809547E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8095480: cyc -= 2; CMP(r1, 0x0u);
L_8095482: cyc -= 2; if (fz) goto L_809548C;
L_8095484: cyc -= 2; w32(r1 + 80, r4);
L_8095486: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095488: cyc -= 2; r14 = 0x806E48Cu;
L_809548A: cyc -= 2; { u32 t = r14 + 4056; r14 = 0x809548Du; pc = t & ~1u; goto out; }
L_809548C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809548Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8058(void)
{
    REGS();
    switch (pc) {
    case 0x8095490u: goto L_8095490;
    case 0x8095492u: goto L_8095492;
    case 0x8095494u: goto L_8095494;
    case 0x8095496u: goto L_8095496;
    case 0x8095498u: goto L_8095498;
    case 0x809549Au: goto L_809549A;
    case 0x809549Cu: goto L_809549C;
    case 0x809549Eu: goto L_809549E;
    case 0x80954A0u: goto L_80954A0;
    case 0x80954A2u: goto L_80954A2;
    case 0x80954A4u: goto L_80954A4;
    case 0x80954A6u: goto L_80954A6;
    case 0x80954A8u: goto L_80954A8;
    case 0x80954AAu: goto L_80954AA;
    case 0x80954ACu: goto L_80954AC;
    case 0x80954AEu: goto L_80954AE;
    case 0x80954B0u: goto L_80954B0;
    case 0x80954B2u: goto L_80954B2;
    case 0x80954B4u: goto L_80954B4;
    case 0x80954B6u: goto L_80954B6;
    case 0x80954B8u: goto L_80954B8;
    case 0x80954BAu: goto L_80954BA;
    case 0x80954BCu: goto L_80954BC;
    case 0x80954BEu: goto L_80954BE;
    case 0x80954C0u: goto L_80954C0;
    case 0x80954C2u: goto L_80954C2;
    case 0x80954C4u: goto L_80954C4;
    case 0x80954C6u: goto L_80954C6;
    case 0x80954C8u: goto L_80954C8;
    case 0x80954CAu: goto L_80954CA;
    case 0x80954CCu: goto L_80954CC;
    case 0x80954CEu: goto L_80954CE;
    case 0x80954D0u: goto L_80954D0;
    case 0x80954D2u: goto L_80954D2;
    case 0x80954D4u: goto L_80954D4;
    case 0x80954D6u: goto L_80954D6;
    default: goto bad;
    }
L_8095490: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8095492: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8095494: cyc -= 2; r1 = rd8(r2 + 12);
L_8095496: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8095498: cyc -= 2; r0 &= r1; NZ(r0);
L_809549A: cyc -= 2; CMP(r0, 0x0u);
L_809549C: cyc -= 2; if (fz) goto L_80954A4;
L_809549E: cyc -= 2; r14 = 0x805D4A2u;
L_80954A0: cyc -= 2; { u32 t = r14 + 3430; r14 = 0x80954A3u; pc = t & ~1u; goto out; }
L_80954A2: cyc -= 2; goto L_80954D6;
L_80954A4: cyc -= 2; r3 = ldr32(r2 + 80);
L_80954A6: cyc -= 2; CMP(r3, 0x0u);
L_80954A8: cyc -= 2; if (fz) goto L_80954D6;
L_80954AA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80954AC: cyc -= 2; ADDS(r1, r1, 0x60u);
L_80954AE: cyc -= 2; r0 = 0xE8u; NZ(r0);
L_80954B0: cyc -= 2; w16(r1 + 0, r0);
L_80954B2: cyc -= 2; r0 = rd8(r3 + 24);
L_80954B4: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80954B6: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_80954B8: cyc -= 2; CMP(r0, 0x1u);
L_80954BA: cyc -= 2; if (!fz) goto L_80954C8;
L_80954BC: cyc -= 2; r1 = rd8(r2 + 24);
L_80954BE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80954C0: cyc -= 2; SUBS(r0, 0u, r0);
L_80954C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80954C4: cyc -= 2; w8(r2 + 24, r0);
L_80954C6: cyc -= 2; goto L_80954D6;
L_80954C8: cyc -= 2; r0 = rd8(r2 + 24);
L_80954CA: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80954CC: cyc -= 2; SUBS(r1, 0u, r1);
L_80954CE: cyc -= 2; r1 &= r0; NZ(r1);
L_80954D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80954D2: cyc -= 2; r1 |= r0; NZ(r1);
L_80954D4: cyc -= 2; w8(r2 + 24, r1);
L_80954D6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80954D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8059(void)
{
    REGS();
    switch (pc) {
    case 0x80954D8u: goto L_80954D8;
    case 0x80954DAu: goto L_80954DA;
    case 0x80954DCu: goto L_80954DC;
    case 0x80954DEu: goto L_80954DE;
    case 0x80954E0u: goto L_80954E0;
    case 0x80954E2u: goto L_80954E2;
    case 0x80954E4u: goto L_80954E4;
    case 0x80954E6u: goto L_80954E6;
    case 0x80954E8u: goto L_80954E8;
    case 0x80954EAu: goto L_80954EA;
    case 0x80954ECu: goto L_80954EC;
    case 0x80954EEu: goto L_80954EE;
    case 0x80954F0u: goto L_80954F0;
    case 0x80954F2u: goto L_80954F2;
    case 0x80954F4u: goto L_80954F4;
    case 0x80954F6u: goto L_80954F6;
    case 0x80954F8u: goto L_80954F8;
    case 0x80954FAu: goto L_80954FA;
    case 0x80954FCu: goto L_80954FC;
    case 0x80954FEu: goto L_80954FE;
    case 0x8095500u: goto L_8095500;
    case 0x8095502u: goto L_8095502;
    case 0x8095504u: goto L_8095504;
    case 0x8095506u: goto L_8095506;
    case 0x8095508u: goto L_8095508;
    case 0x809550Au: goto L_809550A;
    case 0x809550Cu: goto L_809550C;
    case 0x809550Eu: goto L_809550E;
    case 0x8095510u: goto L_8095510;
    case 0x8095512u: goto L_8095512;
    case 0x8095514u: goto L_8095514;
    case 0x8095516u: goto L_8095516;
    case 0x8095518u: goto L_8095518;
    case 0x809551Au: goto L_809551A;
    case 0x809551Cu: goto L_809551C;
    case 0x809551Eu: goto L_809551E;
    case 0x8095520u: goto L_8095520;
    case 0x8095522u: goto L_8095522;
    case 0x8095524u: goto L_8095524;
    case 0x8095526u: goto L_8095526;
    case 0x8095528u: goto L_8095528;
    case 0x809552Au: goto L_809552A;
    case 0x809552Cu: goto L_809552C;
    case 0x809552Eu: goto L_809552E;
    case 0x8095530u: goto L_8095530;
    case 0x8095532u: goto L_8095532;
    case 0x8095534u: goto L_8095534;
    case 0x8095536u: goto L_8095536;
    case 0x8095538u: goto L_8095538;
    case 0x809553Au: goto L_809553A;
    case 0x809553Cu: goto L_809553C;
    case 0x809553Eu: goto L_809553E;
    default: goto bad;
    }
L_80954D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80954DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80954DC: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80954DE: cyc -= 2; r1 = 0x19u; NZ(r1);
L_80954E0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80954E2: cyc -= 2; r14 = 0x80A14E6u;
L_80954E4: cyc -= 2; { u32 t = r14 + 3222; r14 = 0x80954E7u; pc = t & ~1u; goto out; }
L_80954E6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80954E8: cyc -= 2; CMP(r1, 0x0u);
L_80954EA: cyc -= 2; if (fz) goto L_80954F6;
L_80954EC: cyc -= 2; w32(r4 + 84, r1);
L_80954EE: cyc -= 2; w32(r1 + 80, r4);
L_80954F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80954F2: cyc -= 2; r14 = 0x806E4F6u;
L_80954F4: cyc -= 2; { u32 t = r14 + 3950; r14 = 0x80954F7u; pc = t & ~1u; goto out; }
L_80954F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80954F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80954FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80954FC: cyc -= 2; r0 = rd8(r4 + 12);
L_80954FE: cyc -= 2; CMP(r0, 0x0u);
L_8095500: cyc -= 2; if (!fz) goto L_8095510;
L_8095502: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8095504: cyc -= 2; w8(r4 + 12, r0);
L_8095506: cyc -= 2; r1 = rd8(r4 + 30);
L_8095508: cyc -= 2; r2 = ldr16(r4 + 18);
L_809550A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809550C: cyc -= 2; r14 = 0x8003510u;
L_809550E: cyc -= 2; { u32 t = r14 + 3672; r14 = 0x8095511u; pc = t & ~1u; goto out; }
L_8095510: cyc -= 2; r0 = rd8(r4 + 14);
L_8095512: cyc -= 2; CMP(r0, 0x0u);
L_8095514: cyc -= 2; if (fz) goto L_809553A;
L_8095516: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8095518: cyc -= 2; w8(r4 + 14, r0);
L_809551A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809551C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_809551E: cyc -= 2; CMP(r0, 0x7u);
L_8095520: cyc -= 2; if (fc && !fz) goto L_8095534;
L_8095522: cyc -= 2; r2 = rd8(r4 + 24);
L_8095524: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8095526: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_8095528: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809552A: cyc -= 2; r1 ^= r0; NZ(r1);
L_809552C: cyc -= 2; SUBS(r0, r0, 0x5u);
L_809552E: cyc -= 2; r0 &= r2; NZ(r0);
L_8095530: cyc -= 2; r0 |= r1; NZ(r0);
L_8095532: cyc -= 2; w8(r4 + 24, r0);
L_8095534: cyc -= 2; r0 = rd8(r4 + 14);
L_8095536: cyc -= 2; CMP(r0, 0x0u);
L_8095538: cyc -= 2; if (!fz) goto L_809553E;
L_809553A: cyc -= 2; r14 = 0x805D53Eu;
L_809553C: cyc -= 2; { u32 t = r14 + 3274; r14 = 0x809553Fu; pc = t & ~1u; goto out; }
L_809553E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095540u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8060(void)
{
    REGS();
    switch (pc) {
    case 0x8095540u: goto L_8095540;
    case 0x8095542u: goto L_8095542;
    case 0x8095544u: goto L_8095544;
    case 0x8095546u: goto L_8095546;
    case 0x8095548u: goto L_8095548;
    case 0x809554Au: goto L_809554A;
    case 0x809554Cu: goto L_809554C;
    case 0x809554Eu: goto L_809554E;
    case 0x8095550u: goto L_8095550;
    case 0x8095552u: goto L_8095552;
    case 0x8095554u: goto L_8095554;
    case 0x8095556u: goto L_8095556;
    case 0x8095558u: goto L_8095558;
    case 0x809555Au: goto L_809555A;
    case 0x809555Cu: goto L_809555C;
    case 0x809555Eu: goto L_809555E;
    case 0x8095560u: goto L_8095560;
    case 0x8095562u: goto L_8095562;
    case 0x8095564u: goto L_8095564;
    case 0x8095566u: goto L_8095566;
    case 0x8095568u: goto L_8095568;
    case 0x809556Au: goto L_809556A;
    case 0x809556Cu: goto L_809556C;
    default: goto bad;
    }
L_8095540: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8095542: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8095544: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8095546: cyc -= 2; r1 = 0x1Bu; NZ(r1);
L_8095548: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809554A: cyc -= 2; r14 = 0x80A154Eu;
L_809554C: cyc -= 2; { u32 t = r14 + 3118; r14 = 0x809554Fu; pc = t & ~1u; goto out; }
L_809554E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095550: cyc -= 2; CMP(r4, 0x0u);
L_8095552: cyc -= 2; if (fz) goto L_809556C;
L_8095554: cyc -= 2; w32(r5 + 84, r4);
L_8095556: cyc -= 2; w32(r4 + 80, r5);
L_8095558: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809555A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809555C: cyc -= 2; r14 = 0x806E560u;
L_809555E: cyc -= 2; { u32 t = r14 + 3844; r14 = 0x8095561u; pc = t & ~1u; goto out; }
L_8095560: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8095562: cyc -= 2; w8(r4 + 14, r0);
L_8095564: cyc -= 2; r0 = rd8(r5 + 30);
L_8095566: cyc -= 2; w8(r4 + 30, r0);
L_8095568: cyc -= 2; r0 = rd8(r5 + 30);
L_809556A: cyc -= 2; w8(r4 + 31, r0);
L_809556C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809556Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8061(void)
{
    REGS();
    switch (pc) {
    case 0x8095570u: goto L_8095570;
    case 0x8095572u: goto L_8095572;
    case 0x8095574u: goto L_8095574;
    case 0x8095576u: goto L_8095576;
    case 0x8095578u: goto L_8095578;
    case 0x809557Au: goto L_809557A;
    case 0x809557Cu: goto L_809557C;
    case 0x809557Eu: goto L_809557E;
    case 0x8095580u: goto L_8095580;
    case 0x8095582u: goto L_8095582;
    case 0x8095584u: goto L_8095584;
    case 0x8095586u: goto L_8095586;
    case 0x8095588u: goto L_8095588;
    case 0x809558Au: goto L_809558A;
    case 0x809558Cu: goto L_809558C;
    case 0x809558Eu: goto L_809558E;
    case 0x8095590u: goto L_8095590;
    case 0x8095592u: goto L_8095592;
    case 0x8095594u: goto L_8095594;
    case 0x8095596u: goto L_8095596;
    case 0x8095598u: goto L_8095598;
    case 0x809559Au: goto L_809559A;
    case 0x809559Cu: goto L_809559C;
    case 0x809559Eu: goto L_809559E;
    case 0x80955A0u: goto L_80955A0;
    case 0x80955A2u: goto L_80955A2;
    case 0x80955A4u: goto L_80955A4;
    case 0x80955A6u: goto L_80955A6;
    case 0x80955A8u: goto L_80955A8;
    case 0x80955AAu: goto L_80955AA;
    case 0x80955ACu: goto L_80955AC;
    case 0x80955AEu: goto L_80955AE;
    case 0x80955B0u: goto L_80955B0;
    case 0x80955B2u: goto L_80955B2;
    case 0x80955B4u: goto L_80955B4;
    case 0x80955B6u: goto L_80955B6;
    case 0x80955B8u: goto L_80955B8;
    case 0x80955BAu: goto L_80955BA;
    case 0x80955BCu: goto L_80955BC;
    default: goto bad;
    }
L_8095570: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8095572: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095574: cyc -= 2; r0 = rd8(r4 + 12);
L_8095576: cyc -= 2; CMP(r0, 0x0u);
L_8095578: cyc -= 2; if (!fz) goto L_8095596;
L_809557A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809557C: cyc -= 2; w8(r4 + 12, r0);
L_809557E: cyc -= 2; r1 = rd8(r4 + 24);
L_8095580: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8095582: cyc -= 2; SUBS(r0, 0u, r0);
L_8095584: cyc -= 2; r0 &= r1; NZ(r0);
L_8095586: cyc -= 2; w8(r4 + 24, r0);
L_8095588: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809558A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_809558C: cyc -= 2; r14 = 0x805D590u;
L_809558E: cyc -= 2; { u32 t = r14 + 2200; r14 = 0x8095591u; pc = t & ~1u; goto out; }
L_8095590: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095592: cyc -= 2; r14 = 0x807D596u;
L_8095594: cyc -= 2; { u32 t = r14 + 498; r14 = 0x8095597u; pc = t & ~1u; goto out; }
L_8095596: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095598: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809559A: cyc -= 2; r14 = 0x807D59Eu;
L_809559C: cyc -= 2; { u32 t = r14 + 562; r14 = 0x809559Fu; pc = t & ~1u; goto out; }
L_809559E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80955A0: cyc -= 2; r14 = 0x807D5A4u;
L_80955A2: cyc -= 2; { u32 t = r14 + 612; r14 = 0x80955A5u; pc = t & ~1u; goto out; }
L_80955A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80955A6: cyc -= 2; r14 = 0x80035AAu;
L_80955A8: cyc -= 2; { u32 t = r14 + 3494; r14 = 0x80955ABu; pc = t & ~1u; goto out; }
L_80955AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80955AC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80955AE: cyc -= 2; r1 = rd8(r0 + 0);
L_80955B0: cyc -= 2; r0 = 0x81u; NZ(r0);
L_80955B2: cyc -= 2; SUBS(r0, 0u, r0);
L_80955B4: cyc -= 2; r1 &= r0; NZ(r1);
L_80955B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80955B8: cyc -= 2; r14 = 0x80955BCu;
L_80955BA: cyc -= 2; { u32 t = r14 + 4; r14 = 0x80955BDu; pc = t & ~1u; goto out; }
L_80955BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80955BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8062(void)
{
    REGS();
    switch (pc) {
    case 0x80955C0u: goto L_80955C0;
    case 0x80955C2u: goto L_80955C2;
    case 0x80955C4u: goto L_80955C4;
    case 0x80955C6u: goto L_80955C6;
    case 0x80955C8u: goto L_80955C8;
    case 0x80955CAu: goto L_80955CA;
    case 0x80955CCu: goto L_80955CC;
    case 0x80955CEu: goto L_80955CE;
    case 0x80955D0u: goto L_80955D0;
    case 0x80955D2u: goto L_80955D2;
    case 0x80955D4u: goto L_80955D4;
    case 0x80955D6u: goto L_80955D6;
    case 0x80955D8u: goto L_80955D8;
    case 0x80955DAu: goto L_80955DA;
    case 0x80955DCu: goto L_80955DC;
    case 0x80955DEu: goto L_80955DE;
    default: goto bad;
    }
L_80955C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80955C2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80955C4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80955C6: cyc -= 2; CMP(r0, 0x0u);
L_80955C8: cyc -= 2; if (fz) goto L_80955DE;
L_80955CA: cyc -= 2; r1 = 0x8122248u;
L_80955CC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80955CE: cyc -= 2; ADDS(r0, r0, r1);
L_80955D0: cyc -= 2; r1 = ldr16(r0 + 0);
L_80955D2: cyc -= 2; r0 = 0x81u; NZ(r0);
L_80955D4: cyc -= 2; SUBS(r0, 0u, r0);
L_80955D6: cyc -= 2; r1 &= r0; NZ(r1);
L_80955D8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80955DA: cyc -= 2; r14 = 0x801C5DEu;
L_80955DC: cyc -= 2; { u32 t = r14 + 3342; r14 = 0x80955DFu; pc = t & ~1u; goto out; }
L_80955DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80955E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8063(void)
{
    REGS();
    switch (pc) {
    case 0x80955E4u: goto L_80955E4;
    case 0x80955E6u: goto L_80955E6;
    case 0x80955E8u: goto L_80955E8;
    case 0x80955EAu: goto L_80955EA;
    case 0x80955ECu: goto L_80955EC;
    case 0x80955EEu: goto L_80955EE;
    case 0x80955F0u: goto L_80955F0;
    case 0x80955F2u: goto L_80955F2;
    case 0x80955F4u: goto L_80955F4;
    case 0x80955F6u: goto L_80955F6;
    case 0x80955F8u: goto L_80955F8;
    case 0x80955FAu: goto L_80955FA;
    case 0x80955FCu: goto L_80955FC;
    case 0x80955FEu: goto L_80955FE;
    case 0x8095600u: goto L_8095600;
    case 0x8095602u: goto L_8095602;
    case 0x8095604u: goto L_8095604;
    case 0x8095606u: goto L_8095606;
    case 0x8095608u: goto L_8095608;
    case 0x809560Au: goto L_809560A;
    case 0x809560Cu: goto L_809560C;
    case 0x809560Eu: goto L_809560E;
    case 0x8095610u: goto L_8095610;
    case 0x8095612u: goto L_8095612;
    case 0x8095614u: goto L_8095614;
    case 0x8095616u: goto L_8095616;
    default: goto bad;
    }
L_80955E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80955E6: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80955E8: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80955EA: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80955EC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80955EE: cyc -= 2; r14 = 0x80A15F2u;
L_80955F0: cyc -= 2; { u32 t = r14 + 2954; r14 = 0x80955F3u; pc = t & ~1u; goto out; }
L_80955F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80955F4: cyc -= 2; CMP(r4, 0x0u);
L_80955F6: cyc -= 2; if (fz) goto L_8095616;
L_80955F8: cyc -= 2; r0 = 0x3001160u;
L_80955FA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80955FC: cyc -= 2; r14 = 0x806E600u;
L_80955FE: cyc -= 2; { u32 t = r14 + 3684; r14 = 0x8095601u; pc = t & ~1u; goto out; }
L_8095600: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8095602: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8095604: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8095606: cyc -= 2; w8(r1 + 0, r0);
L_8095608: cyc -= 2; r1 = ldr32(r5 + 4);
L_809560A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809560C: cyc -= 2; r14 = 0x807C610u;
L_809560E: cyc -= 2; { u32 t = r14 + 3812; r14 = 0x8095611u; pc = t & ~1u; goto out; }
L_8095610: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8095612: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8095614: cyc -= 2; w32(r1 + 0, r0);
L_8095616: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095618u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8064(void)
{
    REGS();
    switch (pc) {
    case 0x809561Cu: goto L_809561C;
    case 0x809561Eu: goto L_809561E;
    case 0x8095620u: goto L_8095620;
    case 0x8095622u: goto L_8095622;
    case 0x8095624u: goto L_8095624;
    case 0x8095626u: goto L_8095626;
    case 0x8095628u: goto L_8095628;
    case 0x809562Au: goto L_809562A;
    case 0x809562Cu: goto L_809562C;
    case 0x809562Eu: goto L_809562E;
    case 0x8095630u: goto L_8095630;
    case 0x8095632u: goto L_8095632;
    case 0x8095634u: goto L_8095634;
    case 0x8095636u: goto L_8095636;
    case 0x8095638u: goto L_8095638;
    case 0x809563Au: goto L_809563A;
    case 0x809563Cu: goto L_809563C;
    case 0x809563Eu: goto L_809563E;
    case 0x8095640u: goto L_8095640;
    case 0x8095642u: goto L_8095642;
    case 0x8095644u: goto L_8095644;
    case 0x8095646u: goto L_8095646;
    case 0x8095648u: goto L_8095648;
    default: goto bad;
    }
L_809561C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809561E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8095620: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8095622: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8095624: cyc -= 2; r1 = 0x1Du; NZ(r1);
L_8095626: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8095628: cyc -= 2; r14 = 0x80A162Cu;
L_809562A: cyc -= 2; { u32 t = r14 + 2896; r14 = 0x809562Du; pc = t & ~1u; goto out; }
L_809562C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809562E: cyc -= 2; CMP(r4, 0x0u);
L_8095630: cyc -= 2; if (fz) goto L_8095648;
L_8095632: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095634: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8095636: cyc -= 2; r14 = 0x806E63Au;
L_8095638: cyc -= 2; { u32 t = r14 + 3626; r14 = 0x809563Bu; pc = t & ~1u; goto out; }
L_809563A: cyc -= 2; r1 = ldr32(r6 + 4);
L_809563C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809563E: cyc -= 2; r14 = 0x807C642u;
L_8095640: cyc -= 2; { u32 t = r14 + 3762; r14 = 0x8095643u; pc = t & ~1u; goto out; }
L_8095642: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8095644: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8095646: cyc -= 2; w32(r1 + 0, r0);
L_8095648: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809564Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8065(void)
{
    REGS();
    switch (pc) {
    case 0x809564Cu: goto L_809564C;
    case 0x809564Eu: goto L_809564E;
    case 0x8095650u: goto L_8095650;
    case 0x8095652u: goto L_8095652;
    case 0x8095654u: goto L_8095654;
    case 0x8095656u: goto L_8095656;
    case 0x8095658u: goto L_8095658;
    case 0x809565Au: goto L_809565A;
    case 0x809565Cu: goto L_809565C;
    case 0x809565Eu: goto L_809565E;
    case 0x8095660u: goto L_8095660;
    case 0x8095662u: goto L_8095662;
    case 0x8095664u: goto L_8095664;
    case 0x8095666u: goto L_8095666;
    case 0x8095668u: goto L_8095668;
    case 0x809566Au: goto L_809566A;
    case 0x809566Cu: goto L_809566C;
    case 0x809566Eu: goto L_809566E;
    case 0x8095670u: goto L_8095670;
    case 0x8095672u: goto L_8095672;
    case 0x8095674u: goto L_8095674;
    case 0x8095676u: goto L_8095676;
    case 0x8095678u: goto L_8095678;
    case 0x809567Au: goto L_809567A;
    case 0x809567Cu: goto L_809567C;
    case 0x809567Eu: goto L_809567E;
    default: goto bad;
    }
L_809564C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809564E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095650: cyc -= 2; r5 = 0x2033280u;
L_8095652: cyc -= 2; r0 = ldr32(r5 + 0);
L_8095654: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8095656: cyc -= 2; r0 &= r1; NZ(r0);
L_8095658: cyc -= 2; CMP(r0, 0x0u);
L_809565A: cyc -= 2; if (fz) goto L_8095660;
L_809565C: cyc -= 2; r14 = 0x805D660u;
L_809565E: cyc -= 2; { u32 t = r14 + 2984; r14 = 0x8095661u; pc = t & ~1u; goto out; }
L_8095660: cyc -= 2; r0 = rd8(r4 + 11);
L_8095662: cyc -= 2; CMP(r0, 0x0u);
L_8095664: cyc -= 2; if (!fz) { pc = 0x8095684u; goto out; }
L_8095666: cyc -= 2; r0 = rd8(r4 + 12);
L_8095668: cyc -= 2; CMP(r0, 0x0u);
L_809566A: cyc -= 2; if (!fz) goto L_8095676;
L_809566C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809566E: cyc -= 2; w8(r4 + 12, r0);
L_8095670: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095672: cyc -= 2; r14 = 0x807D676u;
L_8095674: cyc -= 2; { u32 t = r14 + 274; r14 = 0x8095677u; pc = t & ~1u; goto out; }
L_8095676: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095678: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809567A: cyc -= 2; r14 = 0x807D67Eu;
L_809567C: cyc -= 2; { u32 t = r14 + 338; r14 = 0x809567Fu; pc = t & ~1u; goto out; }
L_809567E: cyc -= 2; { pc = 0x8095704u; goto out; }
    pc = 0x8095680u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8066(void)
{
    REGS();
    switch (pc) {
    case 0x8095684u: goto L_8095684;
    case 0x8095686u: goto L_8095686;
    case 0x8095688u: goto L_8095688;
    case 0x809568Au: goto L_809568A;
    case 0x809568Cu: goto L_809568C;
    case 0x809568Eu: goto L_809568E;
    case 0x8095690u: goto L_8095690;
    case 0x8095692u: goto L_8095692;
    case 0x8095694u: goto L_8095694;
    case 0x8095696u: goto L_8095696;
    case 0x8095698u: goto L_8095698;
    case 0x809569Au: goto L_809569A;
    case 0x809569Cu: goto L_809569C;
    case 0x809569Eu: goto L_809569E;
    case 0x80956A0u: goto L_80956A0;
    case 0x80956A2u: goto L_80956A2;
    case 0x80956A4u: goto L_80956A4;
    case 0x80956A6u: goto L_80956A6;
    case 0x80956A8u: goto L_80956A8;
    case 0x80956AAu: goto L_80956AA;
    case 0x80956ACu: goto L_80956AC;
    case 0x80956AEu: goto L_80956AE;
    case 0x80956B0u: goto L_80956B0;
    case 0x80956B2u: goto L_80956B2;
    case 0x80956B4u: goto L_80956B4;
    case 0x80956B6u: goto L_80956B6;
    case 0x80956B8u: goto L_80956B8;
    case 0x80956BAu: goto L_80956BA;
    case 0x80956BCu: goto L_80956BC;
    case 0x80956BEu: goto L_80956BE;
    case 0x80956C0u: goto L_80956C0;
    case 0x80956C2u: goto L_80956C2;
    case 0x80956C4u: goto L_80956C4;
    case 0x80956C6u: goto L_80956C6;
    case 0x80956C8u: goto L_80956C8;
    case 0x80956CAu: goto L_80956CA;
    case 0x80956CCu: goto L_80956CC;
    case 0x80956CEu: goto L_80956CE;
    case 0x80956D0u: goto L_80956D0;
    case 0x80956D2u: goto L_80956D2;
    case 0x80956D4u: goto L_80956D4;
    case 0x80956D6u: goto L_80956D6;
    case 0x80956D8u: goto L_80956D8;
    case 0x80956DAu: goto L_80956DA;
    case 0x80956DCu: goto L_80956DC;
    case 0x80956DEu: goto L_80956DE;
    case 0x80956E0u: goto L_80956E0;
    case 0x80956E2u: goto L_80956E2;
    case 0x80956E4u: goto L_80956E4;
    case 0x80956E6u: goto L_80956E6;
    case 0x80956E8u: goto L_80956E8;
    case 0x80956EAu: goto L_80956EA;
    case 0x80956ECu: goto L_80956EC;
    case 0x80956EEu: goto L_80956EE;
    case 0x80956F0u: goto L_80956F0;
    case 0x80956F2u: goto L_80956F2;
    case 0x80956F4u: goto L_80956F4;
    case 0x80956F6u: goto L_80956F6;
    case 0x80956F8u: goto L_80956F8;
    case 0x80956FAu: goto L_80956FA;
    case 0x80956FCu: goto L_80956FC;
    case 0x80956FEu: goto L_80956FE;
    case 0x8095700u: goto L_8095700;
    case 0x8095702u: goto L_8095702;
    case 0x8095704u: goto L_8095704;
    default: goto bad;
    }
L_8095684: cyc -= 2; r0 = rd8(r4 + 12);
L_8095686: cyc -= 2; CMP(r0, 0x0u);
L_8095688: cyc -= 2; if (!fz) goto L_80956C0;
L_809568A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809568C: cyc -= 2; w8(r4 + 12, r0);
L_809568E: cyc -= 2; r1 = rd8(r4 + 24);
L_8095690: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8095692: cyc -= 2; SUBS(r0, 0u, r0);
L_8095694: cyc -= 2; r0 &= r1; NZ(r0);
L_8095696: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8095698: cyc -= 2; r0 |= r1; NZ(r0);
L_809569A: cyc -= 2; w8(r4 + 24, r0);
L_809569C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809569E: cyc -= 2; r1 = 0x4Bu; NZ(r1);
L_80956A0: cyc -= 2; r14 = 0x80036A4u;
L_80956A2: cyc -= 2; { u32 t = r14 + 3156; r14 = 0x80956A5u; pc = t & ~1u; goto out; }
L_80956A4: cyc -= 2; r1 = 0x8114678u;
L_80956A6: cyc -= 2; r2 = rd8(r4 + 25);
L_80956A8: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_80956AA: cyc -= 2; ADDS(r0, r0, r1);
L_80956AC: cyc -= 2; r1 = rd8(r0 + 0);
L_80956AE: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80956B0: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80956B2: cyc -= 2; r0 &= r2; NZ(r0);
L_80956B4: cyc -= 2; r0 |= r1; NZ(r0);
L_80956B6: cyc -= 2; w8(r4 + 25, r0);
L_80956B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80956BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80956BC: cyc -= 2; r14 = 0x806E6C0u;
L_80956BE: cyc -= 2; { u32 t = r14 + 3632; r14 = 0x80956C1u; pc = t & ~1u; goto out; }
L_80956C0: cyc -= 2; r2 = rd8(r4 + 11);
L_80956C2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80956C4: cyc -= 2; r0 &= r2; NZ(r0);
L_80956C6: cyc -= 2; CMP(r0, 0x0u);
L_80956C8: cyc -= 2; if (!fz) goto L_80956E6;
L_80956CA: cyc -= 2; r0 = ldr32(r5 + 0);
L_80956CC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80956CE: cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
L_80956D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80956D2: cyc -= 2; CMP(r0, 0x0u);
L_80956D4: cyc -= 2; if (fz) goto L_80956E6;
L_80956D6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80956D8: cyc -= 2; w8(r4 + 11, r0);
L_80956DA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80956DC: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
L_80956DE: cyc -= 2; w32(r4 + 32, r0);
L_80956E0: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80956E2: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80956E4: cyc -= 2; w16(r4 + 36, r0);
L_80956E6: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80956E8: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80956EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80956EC: cyc -= 2; r14 = 0x80036F0u;
L_80956EE: cyc -= 2; { u32 t = r14 + 2412; r14 = 0x80956F1u; pc = t & ~1u; goto out; }
L_80956F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80956F2: cyc -= 2; r14 = 0x80036F6u;
L_80956F4: cyc -= 2; { u32 t = r14 + 3094; r14 = 0x80956F7u; pc = t & ~1u; goto out; }
L_80956F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80956F8: cyc -= 2; r14 = 0x80036FCu;
L_80956FA: cyc -= 2; { u32 t = r14 + 2628; r14 = 0x80956FDu; pc = t & ~1u; goto out; }
L_80956FC: cyc -= 2; CMP(r0, 0x0u);
L_80956FE: cyc -= 2; if (!fz) goto L_8095704;
L_8095700: cyc -= 2; r14 = 0x805D704u;
L_8095702: cyc -= 2; { u32 t = r14 + 2820; r14 = 0x8095705u; pc = t & ~1u; goto out; }
L_8095704: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095706u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8067(void)
{
    REGS();
    switch (pc) {
    case 0x809570Cu: goto L_809570C;
    case 0x809570Eu: goto L_809570E;
    case 0x8095710u: goto L_8095710;
    case 0x8095712u: goto L_8095712;
    case 0x8095714u: goto L_8095714;
    case 0x8095716u: goto L_8095716;
    case 0x8095718u: goto L_8095718;
    case 0x809571Au: goto L_809571A;
    case 0x809571Cu: goto L_809571C;
    case 0x809571Eu: goto L_809571E;
    case 0x8095720u: goto L_8095720;
    case 0x8095722u: goto L_8095722;
    case 0x8095724u: goto L_8095724;
    case 0x8095726u: goto L_8095726;
    case 0x8095728u: goto L_8095728;
    case 0x809572Au: goto L_809572A;
    case 0x809572Cu: goto L_809572C;
    case 0x809572Eu: goto L_809572E;
    case 0x8095730u: goto L_8095730;
    case 0x8095732u: goto L_8095732;
    case 0x8095734u: goto L_8095734;
    case 0x8095736u: goto L_8095736;
    case 0x8095738u: goto L_8095738;
    default: goto bad;
    }
L_809570C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809570E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8095710: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8095712: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8095714: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_8095716: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8095718: cyc -= 2; r14 = 0x80A171Cu;
L_809571A: cyc -= 2; { u32 t = r14 + 2656; r14 = 0x809571Du; pc = t & ~1u; goto out; }
L_809571C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809571E: cyc -= 2; CMP(r4, 0x0u);
L_8095720: cyc -= 2; if (fz) goto L_8095738;
L_8095722: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095724: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8095726: cyc -= 2; r14 = 0x806E72Au;
L_8095728: cyc -= 2; { u32 t = r14 + 3386; r14 = 0x809572Bu; pc = t & ~1u; goto out; }
L_809572A: cyc -= 2; r1 = ldr32(r6 + 4);
L_809572C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809572E: cyc -= 2; r14 = 0x807C732u;
L_8095730: cyc -= 2; { u32 t = r14 + 3522; r14 = 0x8095733u; pc = t & ~1u; goto out; }
L_8095732: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8095734: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8095736: cyc -= 2; w32(r1 + 0, r0);
L_8095738: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809573Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8068(void)
{
    REGS();
    switch (pc) {
    case 0x809573Cu: goto L_809573C;
    case 0x809573Eu: goto L_809573E;
    case 0x8095740u: goto L_8095740;
    case 0x8095742u: goto L_8095742;
    case 0x8095744u: goto L_8095744;
    case 0x8095746u: goto L_8095746;
    case 0x8095748u: goto L_8095748;
    case 0x809574Au: goto L_809574A;
    case 0x809574Cu: goto L_809574C;
    case 0x809574Eu: goto L_809574E;
    case 0x8095750u: goto L_8095750;
    case 0x8095752u: goto L_8095752;
    case 0x8095754u: goto L_8095754;
    case 0x8095756u: goto L_8095756;
    case 0x8095758u: goto L_8095758;
    case 0x809575Au: goto L_809575A;
    case 0x809575Cu: goto L_809575C;
    case 0x809575Eu: goto L_809575E;
    case 0x8095760u: goto L_8095760;
    case 0x8095762u: goto L_8095762;
    case 0x8095764u: goto L_8095764;
    case 0x8095766u: goto L_8095766;
    case 0x8095768u: goto L_8095768;
    case 0x809576Au: goto L_809576A;
    case 0x809576Cu: goto L_809576C;
    case 0x809576Eu: goto L_809576E;
    case 0x8095770u: goto L_8095770;
    case 0x8095772u: goto L_8095772;
    case 0x8095774u: goto L_8095774;
    case 0x8095776u: goto L_8095776;
    case 0x8095778u: goto L_8095778;
    case 0x809577Au: goto L_809577A;
    case 0x809577Cu: goto L_809577C;
    case 0x809577Eu: goto L_809577E;
    case 0x8095780u: goto L_8095780;
    case 0x8095782u: goto L_8095782;
    case 0x8095784u: goto L_8095784;
    case 0x8095786u: goto L_8095786;
    case 0x8095788u: goto L_8095788;
    case 0x809578Au: goto L_809578A;
    case 0x809578Cu: goto L_809578C;
    case 0x809578Eu: goto L_809578E;
    case 0x8095790u: goto L_8095790;
    case 0x8095792u: goto L_8095792;
    case 0x8095794u: goto L_8095794;
    case 0x8095796u: goto L_8095796;
    case 0x8095798u: goto L_8095798;
    case 0x809579Au: goto L_809579A;
    case 0x809579Cu: goto L_809579C;
    case 0x809579Eu: goto L_809579E;
    case 0x80957A0u: goto L_80957A0;
    case 0x80957A2u: goto L_80957A2;
    case 0x80957A4u: goto L_80957A4;
    case 0x80957A6u: goto L_80957A6;
    case 0x80957A8u: goto L_80957A8;
    case 0x80957AAu: goto L_80957AA;
    case 0x80957ACu: goto L_80957AC;
    case 0x80957AEu: goto L_80957AE;
    case 0x80957B0u: goto L_80957B0;
    case 0x80957B2u: goto L_80957B2;
    case 0x80957B4u: goto L_80957B4;
    case 0x80957B6u: goto L_80957B6;
    case 0x80957B8u: goto L_80957B8;
    case 0x80957BAu: goto L_80957BA;
    case 0x80957BCu: goto L_80957BC;
    case 0x80957BEu: goto L_80957BE;
    case 0x80957C0u: goto L_80957C0;
    case 0x80957C2u: goto L_80957C2;
    default: goto bad;
    }
L_809573C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809573E: cyc -= 2; r7 = r10;
L_8095740: cyc -= 2; r6 = r9;
L_8095742: cyc -= 2; r5 = r8_;
L_8095744: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8095746: cyc -= 2; r9 = r0;
L_8095748: cyc -= 2; ADDS(r4, r1, 0x0u);
L_809574A: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_809574C: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_809574E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8095750: cyc -= 2; r14 = 0x80A1754u;
L_8095752: cyc -= 2; { u32 t = r14 + 2600; r14 = 0x8095755u; pc = t & ~1u; goto out; }
L_8095754: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8095756: cyc -= 2; CMP(r5, 0x0u);
L_8095758: cyc -= 2; if (fz) goto L_80957BA;
L_809575A: cyc -= 2; r0 = ldr32(r4 + 4);
L_809575C: cyc -= 2; CMP(r0, 0x0u);
L_809575E: cyc -= 2; if (!fz) goto L_8095770;
L_8095760: cyc -= 2; r7 = 0x10u; NZ(r7);
L_8095762: cyc -= 2; r6 = 0x1Fu; NZ(r6);
L_8095764: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8095766: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_8095768: cyc -= 2; r10 = r0;
L_809576A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809576C: cyc -= 2; r8_ = r2;
L_809576E: cyc -= 2; goto L_8095792;
L_8095770: cyc -= 2; r7 = 0x8u; NZ(r7);
L_8095772: cyc -= 2; r6 = 0xFu; NZ(r6);
L_8095774: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8095776: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
L_8095778: cyc -= 2; r10 = r0;
L_809577A: cyc -= 2; r4 = 0x8122256u;
L_809577C: cyc -= 2; r14 = 0x8000780u;
L_809577E: cyc -= 2; { u32 t = r14 + 1816; r14 = 0x8095781u; pc = t & ~1u; goto out; }
L_8095780: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8095782: cyc -= 2; r1 &= r0; NZ(r1);
L_8095784: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8095786: cyc -= 2; ADDS(r1, r1, r4);
L_8095788: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809578A: cyc -= 2; r2 = ldrsh(r1 + r0);
L_809578C: cyc -= 2; r8_ = r2;
L_809578E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8095790: cyc -= 2; w8(r5 + 11, r0);
L_8095792: cyc -= 2; r14 = 0x8000796u;
L_8095794: cyc -= 2; { u32 t = r14 + 1794; r14 = 0x8095797u; pc = t & ~1u; goto out; }
L_8095796: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095798: cyc -= 2; r4 &= r6; NZ(r4);
L_809579A: cyc -= 2; SUBS(r4, r7, r4);
L_809579C: cyc -= 2; r14 = 0x80007A0u;
L_809579E: cyc -= 2; { u32 t = r14 + 1784; r14 = 0x80957A1u; pc = t & ~1u; goto out; }
L_80957A0: cyc -= 2; r6 &= r0; NZ(r6);
L_80957A2: cyc -= 2; SUBS(r3, r7, r6);
L_80957A4: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
L_80957A6: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_80957A8: cyc -= 2; r0 = r9;
L_80957AA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80957AC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80957AE: cyc -= 2; r14 = 0x806E7B2u;
L_80957B0: cyc -= 2; { u32 t = r14 + 3286; r14 = 0x80957B3u; pc = t & ~1u; goto out; }
L_80957B2: cyc -= 2; r2 = r10;
L_80957B4: cyc -= 2; w32(r5 + 32, r2);
L_80957B6: cyc -= 2; r0 = r8_;
L_80957B8: cyc -= 2; w16(r5 + 36, r0);
L_80957BA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80957BC: cyc -= 2; r8_ = r3;
L_80957BE: cyc -= 2; r9 = r4;
L_80957C0: cyc -= 2; r10 = r5;
L_80957C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80957C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8069(void)
{
    REGS();
    switch (pc) {
    case 0x80957C8u: goto L_80957C8;
    case 0x80957CAu: goto L_80957CA;
    case 0x80957CCu: goto L_80957CC;
    case 0x80957CEu: goto L_80957CE;
    case 0x80957D0u: goto L_80957D0;
    case 0x80957D2u: goto L_80957D2;
    case 0x80957D4u: goto L_80957D4;
    case 0x80957D6u: goto L_80957D6;
    case 0x80957D8u: goto L_80957D8;
    case 0x80957DAu: goto L_80957DA;
    case 0x80957DCu: goto L_80957DC;
    case 0x80957DEu: goto L_80957DE;
    case 0x80957E0u: goto L_80957E0;
    case 0x80957E2u: goto L_80957E2;
    case 0x80957E4u: goto L_80957E4;
    case 0x80957E6u: goto L_80957E6;
    case 0x80957E8u: goto L_80957E8;
    case 0x80957EAu: goto L_80957EA;
    case 0x80957ECu: goto L_80957EC;
    case 0x80957EEu: goto L_80957EE;
    case 0x80957F0u: goto L_80957F0;
    case 0x80957F2u: goto L_80957F2;
    case 0x80957F4u: goto L_80957F4;
    case 0x80957F6u: goto L_80957F6;
    case 0x80957F8u: goto L_80957F8;
    case 0x80957FAu: goto L_80957FA;
    case 0x80957FCu: goto L_80957FC;
    case 0x80957FEu: goto L_80957FE;
    case 0x8095800u: goto L_8095800;
    case 0x8095802u: goto L_8095802;
    case 0x8095804u: goto L_8095804;
    case 0x8095806u: goto L_8095806;
    case 0x8095808u: goto L_8095808;
    case 0x809580Au: goto L_809580A;
    case 0x809580Cu: goto L_809580C;
    case 0x809580Eu: goto L_809580E;
    case 0x8095810u: goto L_8095810;
    case 0x8095812u: goto L_8095812;
    case 0x8095814u: goto L_8095814;
    case 0x8095816u: goto L_8095816;
    case 0x8095818u: goto L_8095818;
    case 0x809581Au: goto L_809581A;
    case 0x809581Cu: goto L_809581C;
    default: goto bad;
    }
L_80957C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80957CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80957CC: cyc -= 2; r0 = rd8(r4 + 12);
L_80957CE: cyc -= 2; CMP(r0, 0x0u);
L_80957D0: cyc -= 2; if (!fz) { pc = 0x8095852u; goto out; }
L_80957D2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80957D4: cyc -= 2; w8(r4 + 12, r0);
L_80957D6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80957D8: cyc -= 2; w8(r4 + 30, r0);
L_80957DA: cyc -= 2; r0 = rd8(r4 + 11);
L_80957DC: cyc -= 2; CMP(r0, 0x4u);
L_80957DE: cyc -= 2; if (fz) goto L_80957F4;
L_80957E0: cyc -= 2; CMP(r0, 0x4u);
L_80957E2: cyc -= 2; if (!fz && fn == fv) goto L_80957EA;
L_80957E4: cyc -= 2; CMP(r0, 0x3u);
L_80957E6: cyc -= 2; if (fz) goto L_80957F0;
L_80957E8: cyc -= 2; goto L_80957FA;
L_80957EA: cyc -= 2; CMP(r0, 0x6u);
L_80957EC: cyc -= 2; if (fz) goto L_80957F8;
L_80957EE: cyc -= 2; goto L_80957FA;
L_80957F0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80957F2: cyc -= 2; goto L_80957FA;
L_80957F4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80957F6: cyc -= 2; goto L_80957FA;
L_80957F8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80957FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80957FC: cyc -= 2; r14 = 0x801C800u;
L_80957FE: cyc -= 2; { u32 t = r14 + 2796; r14 = 0x8095801u; pc = t & ~1u; goto out; }
L_8095800: cyc -= 2; r0 = 0x3001160u;
L_8095802: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8095804: cyc -= 2; r1 = rd8(r0 + 0);
L_8095806: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8095808: cyc -= 2; r0 &= r1; NZ(r0);
L_809580A: cyc -= 2; CMP(r0, 0x0u);
L_809580C: cyc -= 2; if (!fz) { pc = 0x8095828u; goto out; }
L_809580E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8095810: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8095812: cyc -= 2; r0 = 0x8BFu;
L_8095814: cyc -= 2; w32(r1 + 0, r0);
L_8095816: cyc -= 2; r0 = 0x34u; NZ(r0);
L_8095818: cyc -= 2; w8(r4 + 14, r0);
L_809581A: cyc -= 2; r0 = 0xB5u; NZ(r0);
L_809581C: cyc -= 2; { pc = 0x8095836u; goto out; }
    pc = 0x809581Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8070(void)
{
    REGS();
    switch (pc) {
    case 0x8095828u: goto L_8095828;
    case 0x809582Au: goto L_809582A;
    case 0x809582Cu: goto L_809582C;
    case 0x809582Eu: goto L_809582E;
    case 0x8095830u: goto L_8095830;
    case 0x8095832u: goto L_8095832;
    case 0x8095834u: goto L_8095834;
    case 0x8095836u: goto L_8095836;
    case 0x8095838u: goto L_8095838;
    case 0x809583Au: goto L_809583A;
    case 0x809583Cu: goto L_809583C;
    case 0x809583Eu: goto L_809583E;
    case 0x8095840u: goto L_8095840;
    case 0x8095842u: goto L_8095842;
    case 0x8095844u: goto L_8095844;
    case 0x8095846u: goto L_8095846;
    case 0x8095848u: goto L_8095848;
    case 0x809584Au: goto L_809584A;
    case 0x809584Cu: goto L_809584C;
    case 0x809584Eu: goto L_809584E;
    case 0x8095850u: goto L_8095850;
    case 0x8095852u: goto L_8095852;
    case 0x8095854u: goto L_8095854;
    case 0x8095856u: goto L_8095856;
    case 0x8095858u: goto L_8095858;
    case 0x809585Au: goto L_809585A;
    case 0x809585Cu: goto L_809585C;
    case 0x809585Eu: goto L_809585E;
    case 0x8095860u: goto L_8095860;
    case 0x8095862u: goto L_8095862;
    case 0x8095864u: goto L_8095864;
    case 0x8095866u: goto L_8095866;
    case 0x8095868u: goto L_8095868;
    case 0x809586Au: goto L_809586A;
    case 0x809586Cu: goto L_809586C;
    case 0x809586Eu: goto L_809586E;
    case 0x8095870u: goto L_8095870;
    case 0x8095872u: goto L_8095872;
    case 0x8095874u: goto L_8095874;
    case 0x8095876u: goto L_8095876;
    case 0x8095878u: goto L_8095878;
    case 0x809587Au: goto L_809587A;
    case 0x809587Cu: goto L_809587C;
    case 0x809587Eu: goto L_809587E;
    case 0x8095880u: goto L_8095880;
    case 0x8095882u: goto L_8095882;
    case 0x8095884u: goto L_8095884;
    case 0x8095886u: goto L_8095886;
    case 0x8095888u: goto L_8095888;
    case 0x809588Au: goto L_809588A;
    case 0x809588Cu: goto L_809588C;
    case 0x809588Eu: goto L_809588E;
    case 0x8095890u: goto L_8095890;
    case 0x8095892u: goto L_8095892;
    case 0x8095894u: goto L_8095894;
    case 0x8095896u: goto L_8095896;
    case 0x8095898u: goto L_8095898;
    case 0x809589Au: goto L_809589A;
    case 0x809589Cu: goto L_809589C;
    case 0x809589Eu: goto L_809589E;
    case 0x80958A0u: goto L_80958A0;
    case 0x80958A2u: goto L_80958A2;
    case 0x80958A4u: goto L_80958A4;
    case 0x80958A6u: goto L_80958A6;
    case 0x80958A8u: goto L_80958A8;
    case 0x80958AAu: goto L_80958AA;
    case 0x80958ACu: goto L_80958AC;
    case 0x80958AEu: goto L_80958AE;
    default: goto bad;
    }
L_8095828: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809582A: cyc -= 2; ADDS(r1, r1, 0x84u);
L_809582C: cyc -= 2; r0 = 0x8E3u;
L_809582E: cyc -= 2; w32(r1 + 0, r0);
L_8095830: cyc -= 2; r0 = 0x55u; NZ(r0);
L_8095832: cyc -= 2; w8(r4 + 14, r0);
L_8095834: cyc -= 2; r0 = 0xD6u; NZ(r0);
L_8095836: cyc -= 2; w8(r4 + 15, r0);
L_8095838: cyc -= 2; r0 = 0x3001160u;
L_809583A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809583C: cyc -= 2; r14 = 0x806E840u;
L_809583E: cyc -= 2; { u32 t = r14 + 3108; r14 = 0x8095841u; pc = t & ~1u; goto out; }
L_8095840: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8095842: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8095844: cyc -= 2; r1 = rd8(r2 + 0);
L_8095846: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8095848: cyc -= 2; SUBS(r0, 0u, r0);
L_809584A: cyc -= 2; r0 &= r1; NZ(r0);
L_809584C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809584E: cyc -= 2; r0 |= r1; NZ(r0);
L_8095850: cyc -= 2; w8(r2 + 0, r0);
L_8095852: cyc -= 2; r5 = 0x3001160u;
L_8095854: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8095856: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8095858: cyc -= 2; r1 = rd8(r2 + 0);
L_809585A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809585C: cyc -= 2; r0 &= r1; NZ(r0);
L_809585E: cyc -= 2; CMP(r0, 0x0u);
L_8095860: cyc -= 2; if (fz) goto L_8095870;
L_8095862: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_8095864: cyc -= 2; r0 &= r1; NZ(r0);
L_8095866: cyc -= 2; w8(r2 + 0, r0);
L_8095868: cyc -= 2; r0 = 0xEAu; NZ(r0);
L_809586A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809586C: cyc -= 2; r14 = 0x80A2870u;
L_809586E: cyc -= 2; { u32 t = r14 + 528; r14 = 0x8095871u; pc = t & ~1u; goto out; }
L_8095870: cyc -= 2; r0 = ldr16(r5 + 18);
L_8095872: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8095874: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8095876: cyc -= 2; r2 = ldr32(r1 + 0);
L_8095878: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
L_809587A: cyc -= 2; CMP(r0, r1);
L_809587C: cyc -= 2; if (!fz) goto L_809588C;
L_809587E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095880: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8095882: cyc -= 2; r1 = rd8(r0 + 0);
L_8095884: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8095886: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8095888: cyc -= 2; CMP(r1, r0);
L_809588A: cyc -= 2; if (fz) goto L_8095890;
L_809588C: cyc -= 2; r14 = 0x805D890u;
L_809588E: cyc -= 2; { u32 t = r14 + 2424; r14 = 0x8095891u; pc = t & ~1u; goto out; }
L_8095890: cyc -= 2; r0 = 0x3001160u;
L_8095892: cyc -= 2; r0 = rd8(r0 + 30);
L_8095894: cyc -= 2; r1 = rd8(r4 + 14);
L_8095896: cyc -= 2; SUBS(r0, r0, r1);
L_8095898: cyc -= 2; r1 = rd8(r4 + 15);
L_809589A: cyc -= 2; ADDS(r0, r0, r1);
L_809589C: cyc -= 2; r1 = rd8(r4 + 30);
L_809589E: cyc -= 2; CMP(r0, r1);
L_80958A0: cyc -= 2; if (fz) goto L_80958AE;
L_80958A2: cyc -= 2; w8(r4 + 30, r0);
L_80958A4: cyc -= 2; r1 = rd8(r4 + 30);
L_80958A6: cyc -= 2; r2 = ldr16(r4 + 18);
L_80958A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80958AA: cyc -= 2; r14 = 0x80038AEu;
L_80958AC: cyc -= 2; { u32 t = r14 + 2746; r14 = 0x80958AFu; pc = t & ~1u; goto out; }
L_80958AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80958B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8071(void)
{
    REGS();
    switch (pc) {
    case 0x80958B8u: goto L_80958B8;
    case 0x80958BAu: goto L_80958BA;
    case 0x80958BCu: goto L_80958BC;
    case 0x80958BEu: goto L_80958BE;
    case 0x80958C0u: goto L_80958C0;
    case 0x80958C2u: goto L_80958C2;
    case 0x80958C4u: goto L_80958C4;
    case 0x80958C6u: goto L_80958C6;
    case 0x80958C8u: goto L_80958C8;
    case 0x80958CAu: goto L_80958CA;
    case 0x80958CCu: goto L_80958CC;
    case 0x80958CEu: goto L_80958CE;
    case 0x80958D0u: goto L_80958D0;
    case 0x80958D2u: goto L_80958D2;
    case 0x80958D4u: goto L_80958D4;
    case 0x80958D6u: goto L_80958D6;
    case 0x80958D8u: goto L_80958D8;
    case 0x80958DAu: goto L_80958DA;
    case 0x80958DCu: goto L_80958DC;
    case 0x80958DEu: goto L_80958DE;
    case 0x80958E0u: goto L_80958E0;
    case 0x80958E2u: goto L_80958E2;
    case 0x80958E4u: goto L_80958E4;
    case 0x80958E6u: goto L_80958E6;
    default: goto bad;
    }
L_80958B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80958BA: cyc -= 2; r4 = 0x6u; NZ(r4);
L_80958BC: cyc -= 2; r5 = 0xC0u; NZ(r5);
L_80958BE: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_80958C0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80958C2: cyc -= 2; r1 = 0x7Bu; NZ(r1);
L_80958C4: cyc -= 2; r14 = 0x807B8C8u;
L_80958C6: cyc -= 2; { u32 t = r14 + 3180; r14 = 0x80958C9u; pc = t & ~1u; goto out; }
L_80958C8: cyc -= 2; CMP(r0, 0x0u);
L_80958CA: cyc -= 2; if (!fz) goto L_80958CE;
L_80958CC: cyc -= 2; r4 = 0x4u; NZ(r4);
L_80958CE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80958D0: cyc -= 2; r1 = 0x7Au; NZ(r1);
L_80958D2: cyc -= 2; r14 = 0x807B8D6u;
L_80958D4: cyc -= 2; { u32 t = r14 + 3166; r14 = 0x80958D7u; pc = t & ~1u; goto out; }
L_80958D6: cyc -= 2; CMP(r0, 0x0u);
L_80958D8: cyc -= 2; if (!fz) goto L_80958DC;
L_80958DA: cyc -= 2; r4 = 0x3u; NZ(r4);
L_80958DC: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80958DE: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80958E0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80958E2: cyc -= 2; r14 = 0x80A18E6u;
L_80958E4: cyc -= 2; { u32 t = r14 + 2198; r14 = 0x80958E7u; pc = t & ~1u; goto out; }
L_80958E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80958E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8072(void)
{
    REGS();
    switch (pc) {
    case 0x80958E8u: goto L_80958E8;
    case 0x80958EAu: goto L_80958EA;
    case 0x80958ECu: goto L_80958EC;
    case 0x80958EEu: goto L_80958EE;
    case 0x80958F0u: goto L_80958F0;
    case 0x80958F2u: goto L_80958F2;
    case 0x80958F4u: goto L_80958F4;
    case 0x80958F6u: goto L_80958F6;
    case 0x80958F8u: goto L_80958F8;
    case 0x80958FAu: goto L_80958FA;
    case 0x80958FCu: goto L_80958FC;
    case 0x80958FEu: goto L_80958FE;
    case 0x8095900u: goto L_8095900;
    case 0x8095902u: goto L_8095902;
    case 0x8095904u: goto L_8095904;
    case 0x8095906u: goto L_8095906;
    case 0x8095908u: goto L_8095908;
    case 0x809590Au: goto L_809590A;
    case 0x809590Cu: goto L_809590C;
    case 0x809590Eu: goto L_809590E;
    case 0x8095910u: goto L_8095910;
    default: goto bad;
    }
L_80958E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80958EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80958EC: cyc -= 2; r0 = rd8(r4 + 12);
L_80958EE: cyc -= 2; CMP(r0, 0x0u);
L_80958F0: cyc -= 2; if (!fz) goto L_80958FC;
L_80958F2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80958F4: cyc -= 2; w8(r4 + 12, r0);
L_80958F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80958F8: cyc -= 2; r14 = 0x807C8FCu;
L_80958FA: cyc -= 2; { u32 t = r14 + 3724; r14 = 0x80958FDu; pc = t & ~1u; goto out; }
L_80958FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80958FE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8095900: cyc -= 2; r14 = 0x807C904u;
L_8095902: cyc -= 2; { u32 t = r14 + 3788; r14 = 0x8095905u; pc = t & ~1u; goto out; }
L_8095904: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095906: cyc -= 2; r14 = 0x807C90Au;
L_8095908: cyc -= 2; { u32 t = r14 + 3838; r14 = 0x809590Bu; pc = t & ~1u; goto out; }
L_809590A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809590C: cyc -= 2; r14 = 0x8003910u;
L_809590E: cyc -= 2; { u32 t = r14 + 2556; r14 = 0x8095911u; pc = t & ~1u; goto out; }
L_8095910: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095912u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8073(void)
{
    REGS();
    switch (pc) {
    case 0x8095914u: goto L_8095914;
    case 0x8095916u: goto L_8095916;
    case 0x8095918u: goto L_8095918;
    case 0x809591Au: goto L_809591A;
    case 0x809591Cu: goto L_809591C;
    case 0x809591Eu: goto L_809591E;
    case 0x8095920u: goto L_8095920;
    case 0x8095922u: goto L_8095922;
    case 0x8095924u: goto L_8095924;
    case 0x8095926u: goto L_8095926;
    case 0x8095928u: goto L_8095928;
    case 0x809592Au: goto L_809592A;
    case 0x809592Cu: goto L_809592C;
    case 0x809592Eu: goto L_809592E;
    case 0x8095930u: goto L_8095930;
    case 0x8095932u: goto L_8095932;
    case 0x8095934u: goto L_8095934;
    case 0x8095936u: goto L_8095936;
    case 0x8095938u: goto L_8095938;
    case 0x809593Au: goto L_809593A;
    case 0x809593Cu: goto L_809593C;
    case 0x809593Eu: goto L_809593E;
    case 0x8095940u: goto L_8095940;
    case 0x8095942u: goto L_8095942;
    case 0x8095944u: goto L_8095944;
    case 0x8095946u: goto L_8095946;
    case 0x8095948u: goto L_8095948;
    case 0x809594Au: goto L_809594A;
    case 0x809594Cu: goto L_809594C;
    case 0x809594Eu: goto L_809594E;
    case 0x8095950u: goto L_8095950;
    default: goto bad;
    }
L_8095914: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8095916: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095918: cyc -= 2; r0 = rd8(r4 + 12);
L_809591A: cyc -= 2; CMP(r0, 0x0u);
L_809591C: cyc -= 2; if (!fz) goto L_8095930;
L_809591E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8095920: cyc -= 2; w8(r4 + 12, r0);
L_8095922: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095924: cyc -= 2; r14 = 0x807C928u;
L_8095926: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x8095929u; pc = t & ~1u; goto out; }
L_8095928: cyc -= 2; r1 = rd8(r4 + 11);
L_809592A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809592C: cyc -= 2; r14 = 0x8003930u;
L_809592E: cyc -= 2; { u32 t = r14 + 2504; r14 = 0x8095931u; pc = t & ~1u; goto out; }
L_8095930: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095932: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8095934: cyc -= 2; r14 = 0x807C938u;
L_8095936: cyc -= 2; { u32 t = r14 + 3736; r14 = 0x8095939u; pc = t & ~1u; goto out; }
L_8095938: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809593A: cyc -= 2; r14 = 0x807C93Eu;
L_809593C: cyc -= 2; { u32 t = r14 + 3786; r14 = 0x809593Fu; pc = t & ~1u; goto out; }
L_809593E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095940: cyc -= 2; r14 = 0x8003944u;
L_8095942: cyc -= 2; { u32 t = r14 + 2504; r14 = 0x8095945u; pc = t & ~1u; goto out; }
L_8095944: cyc -= 2; r0 = ldr32(r4 + 80);
L_8095946: cyc -= 2; CMP(r0, 0x0u);
L_8095948: cyc -= 2; if (fz) goto L_8095950;
L_809594A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809594C: cyc -= 2; r14 = 0x806E950u;
L_809594E: cyc -= 2; { u32 t = r14 + 2836; r14 = 0x8095951u; pc = t & ~1u; goto out; }
L_8095950: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095952u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8074(void)
{
    REGS();
    switch (pc) {
    case 0x8095954u: goto L_8095954;
    case 0x8095956u: goto L_8095956;
    case 0x8095958u: goto L_8095958;
    case 0x809595Au: goto L_809595A;
    case 0x809595Cu: goto L_809595C;
    case 0x809595Eu: goto L_809595E;
    case 0x8095960u: goto L_8095960;
    case 0x8095962u: goto L_8095962;
    case 0x8095964u: goto L_8095964;
    case 0x8095966u: goto L_8095966;
    case 0x8095968u: goto L_8095968;
    case 0x809596Au: goto L_809596A;
    case 0x809596Cu: goto L_809596C;
    case 0x809596Eu: goto L_809596E;
    case 0x8095970u: goto L_8095970;
    case 0x8095972u: goto L_8095972;
    case 0x8095974u: goto L_8095974;
    case 0x8095976u: goto L_8095976;
    case 0x8095978u: goto L_8095978;
    case 0x809597Au: goto L_809597A;
    case 0x809597Cu: goto L_809597C;
    case 0x809597Eu: goto L_809597E;
    case 0x8095980u: goto L_8095980;
    case 0x8095982u: goto L_8095982;
    case 0x8095984u: goto L_8095984;
    case 0x8095986u: goto L_8095986;
    case 0x8095988u: goto L_8095988;
    case 0x809598Au: goto L_809598A;
    case 0x809598Cu: goto L_809598C;
    case 0x809598Eu: goto L_809598E;
    case 0x8095990u: goto L_8095990;
    case 0x8095992u: goto L_8095992;
    case 0x8095994u: goto L_8095994;
    case 0x8095996u: goto L_8095996;
    case 0x8095998u: goto L_8095998;
    case 0x809599Au: goto L_809599A;
    case 0x809599Cu: goto L_809599C;
    case 0x809599Eu: goto L_809599E;
    case 0x80959A0u: goto L_80959A0;
    case 0x80959A2u: goto L_80959A2;
    case 0x80959A4u: goto L_80959A4;
    case 0x80959A6u: goto L_80959A6;
    case 0x80959A8u: goto L_80959A8;
    case 0x80959AAu: goto L_80959AA;
    case 0x80959ACu: goto L_80959AC;
    case 0x80959AEu: goto L_80959AE;
    case 0x80959B0u: goto L_80959B0;
    case 0x80959B2u: goto L_80959B2;
    case 0x80959B4u: goto L_80959B4;
    case 0x80959B6u: goto L_80959B6;
    case 0x80959B8u: goto L_80959B8;
    case 0x80959BAu: goto L_80959BA;
    case 0x80959BCu: goto L_80959BC;
    case 0x80959BEu: goto L_80959BE;
    case 0x80959C0u: goto L_80959C0;
    case 0x80959C2u: goto L_80959C2;
    case 0x80959C4u: goto L_80959C4;
    case 0x80959C6u: goto L_80959C6;
    case 0x80959C8u: goto L_80959C8;
    case 0x80959CAu: goto L_80959CA;
    case 0x80959CCu: goto L_80959CC;
    case 0x80959CEu: goto L_80959CE;
    case 0x80959D0u: goto L_80959D0;
    case 0x80959D2u: goto L_80959D2;
    case 0x80959D4u: goto L_80959D4;
    case 0x80959D6u: goto L_80959D6;
    case 0x80959D8u: goto L_80959D8;
    case 0x80959DAu: goto L_80959DA;
    case 0x80959DCu: goto L_80959DC;
    case 0x80959DEu: goto L_80959DE;
    case 0x80959E0u: goto L_80959E0;
    case 0x80959E2u: goto L_80959E2;
    case 0x80959E4u: goto L_80959E4;
    case 0x80959E6u: goto L_80959E6;
    case 0x80959E8u: goto L_80959E8;
    case 0x80959EAu: goto L_80959EA;
    case 0x80959ECu: goto L_80959EC;
    case 0x80959EEu: goto L_80959EE;
    default: goto bad;
    }
L_8095954: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8095956: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8095958: cyc -= 2; ADDS(r6, r1, 0x0u);
L_809595A: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_809595C: cyc -= 2; r1 = 0x23u; NZ(r1);
L_809595E: cyc -= 2; r2 = 0x49u; NZ(r2);
L_8095960: cyc -= 2; r14 = 0x80A1964u;
L_8095962: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8095965u; pc = t & ~1u; goto out; }
L_8095964: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095966: cyc -= 2; CMP(r4, 0x0u);
L_8095968: cyc -= 2; if (fz) goto L_80959A0;
L_809596A: cyc -= 2; w32(r4 + 80, r5);
L_809596C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809596E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8095970: cyc -= 2; r14 = 0x806E974u;
L_8095972: cyc -= 2; { u32 t = r14 + 2800; r14 = 0x8095975u; pc = t & ~1u; goto out; }
L_8095974: cyc -= 2; r1 = 0x811467Cu;
L_8095976: cyc -= 2; r0 = rd8(r5 + 25);
L_8095978: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_809597A: cyc -= 2; ADDS(r0, r0, r1);
L_809597C: cyc -= 2; r1 = rd8(r0 + 0);
L_809597E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8095980: cyc -= 2; r2 = rd8(r4 + 25);
L_8095982: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8095984: cyc -= 2; r0 &= r2; NZ(r0);
L_8095986: cyc -= 2; r0 |= r1; NZ(r0);
L_8095988: cyc -= 2; w8(r4 + 25, r0);
L_809598A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809598C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809598E: cyc -= 2; r14 = 0x806E992u;
L_8095990: cyc -= 2; { u32 t = r14 + 2950; r14 = 0x8095993u; pc = t & ~1u; goto out; }
L_8095992: cyc -= 2; r1 = ldr32(r6 + 4);
L_8095994: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095996: cyc -= 2; r14 = 0x807C99Au;
L_8095998: cyc -= 2; { u32 t = r14 + 2906; r14 = 0x809599Bu; pc = t & ~1u; goto out; }
L_809599A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809599C: cyc -= 2; ADDS(r1, r1, 0x84u);
L_809599E: cyc -= 2; w32(r1 + 0, r0);
L_80959A0: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80959A2: cyc -= 2; r1 = 0x24u; NZ(r1);
L_80959A4: cyc -= 2; r2 = 0x4Au; NZ(r2);
L_80959A6: cyc -= 2; r14 = 0x80A19AAu;
L_80959A8: cyc -= 2; { u32 t = r14 + 2002; r14 = 0x80959ABu; pc = t & ~1u; goto out; }
L_80959AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80959AC: cyc -= 2; CMP(r4, 0x0u);
L_80959AE: cyc -= 2; if (fz) goto L_80959EE;
L_80959B0: cyc -= 2; w32(r4 + 80, r5);
L_80959B2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80959B4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80959B6: cyc -= 2; r14 = 0x806E9BAu;
L_80959B8: cyc -= 2; { u32 t = r14 + 2730; r14 = 0x80959BBu; pc = t & ~1u; goto out; }
L_80959BA: cyc -= 2; r1 = 0x8114678u;
L_80959BC: cyc -= 2; r0 = rd8(r5 + 25);
L_80959BE: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_80959C0: cyc -= 2; ADDS(r0, r0, r1);
L_80959C2: cyc -= 2; r1 = rd8(r0 + 0);
L_80959C4: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80959C6: cyc -= 2; r2 = rd8(r4 + 25);
L_80959C8: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80959CA: cyc -= 2; r0 &= r2; NZ(r0);
L_80959CC: cyc -= 2; r0 |= r1; NZ(r0);
L_80959CE: cyc -= 2; w8(r4 + 25, r0);
L_80959D0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80959D2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80959D4: cyc -= 2; r14 = 0x806E9D8u;
L_80959D6: cyc -= 2; { u32 t = r14 + 2840; r14 = 0x80959D9u; pc = t & ~1u; goto out; }
L_80959D8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80959DA: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80959DC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80959DE: cyc -= 2; w8(r1 + 0, r0);
L_80959E0: cyc -= 2; r1 = ldr32(r6 + 4);
L_80959E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80959E4: cyc -= 2; r14 = 0x807C9E8u;
L_80959E6: cyc -= 2; { u32 t = r14 + 2828; r14 = 0x80959E9u; pc = t & ~1u; goto out; }
L_80959E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80959EA: cyc -= 2; ADDS(r1, r1, 0x84u);
L_80959EC: cyc -= 2; w32(r1 + 0, r0);
L_80959EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80959F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8075(void)
{
    REGS();
    switch (pc) {
    case 0x80959F8u: goto L_80959F8;
    case 0x80959FAu: goto L_80959FA;
    case 0x80959FCu: goto L_80959FC;
    case 0x80959FEu: goto L_80959FE;
    case 0x8095A00u: goto L_8095A00;
    case 0x8095A02u: goto L_8095A02;
    case 0x8095A04u: goto L_8095A04;
    case 0x8095A06u: goto L_8095A06;
    case 0x8095A08u: goto L_8095A08;
    case 0x8095A0Au: goto L_8095A0A;
    case 0x8095A0Cu: goto L_8095A0C;
    case 0x8095A0Eu: goto L_8095A0E;
    case 0x8095A10u: goto L_8095A10;
    case 0x8095A12u: goto L_8095A12;
    case 0x8095A14u: goto L_8095A14;
    case 0x8095A16u: goto L_8095A16;
    case 0x8095A18u: goto L_8095A18;
    case 0x8095A1Au: goto L_8095A1A;
    case 0x8095A1Cu: goto L_8095A1C;
    case 0x8095A1Eu: goto L_8095A1E;
    case 0x8095A20u: goto L_8095A20;
    case 0x8095A22u: goto L_8095A22;
    case 0x8095A24u: goto L_8095A24;
    case 0x8095A26u: goto L_8095A26;
    case 0x8095A28u: goto L_8095A28;
    case 0x8095A2Au: goto L_8095A2A;
    case 0x8095A2Cu: goto L_8095A2C;
    case 0x8095A2Eu: goto L_8095A2E;
    case 0x8095A30u: goto L_8095A30;
    case 0x8095A32u: goto L_8095A32;
    case 0x8095A34u: goto L_8095A34;
    case 0x8095A36u: goto L_8095A36;
    case 0x8095A38u: goto L_8095A38;
    case 0x8095A3Au: goto L_8095A3A;
    case 0x8095A3Cu: goto L_8095A3C;
    default: goto bad;
    }
L_80959F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80959FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80959FC: cyc -= 2; r0 = rd8(r4 + 12);
L_80959FE: cyc -= 2; CMP(r0, 0x0u);
L_8095A00: cyc -= 2; if (!fz) goto L_8095A1C;
L_8095A02: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8095A04: cyc -= 2; w8(r4 + 12, r0);
L_8095A06: cyc -= 2; r1 = rd8(r4 + 24);
L_8095A08: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8095A0A: cyc -= 2; SUBS(r0, 0u, r0);
L_8095A0C: cyc -= 2; r0 &= r1; NZ(r0);
L_8095A0E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8095A10: cyc -= 2; r0 |= r1; NZ(r0);
L_8095A12: cyc -= 2; w8(r4 + 24, r0);
L_8095A14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095A16: cyc -= 2; r1 = 0x4Bu; NZ(r1);
L_8095A18: cyc -= 2; r14 = 0x8003A1Cu;
L_8095A1A: cyc -= 2; { u32 t = r14 + 2268; r14 = 0x8095A1Du; pc = t & ~1u; goto out; }
L_8095A1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095A1E: cyc -= 2; r14 = 0x8003A22u;
L_8095A20: cyc -= 2; { u32 t = r14 + 2282; r14 = 0x8095A23u; pc = t & ~1u; goto out; }
L_8095A22: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8095A24: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8095A26: cyc -= 2; r2 = rd8(r4 + 21);
L_8095A28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095A2A: cyc -= 2; r14 = 0x806EA2Eu;
L_8095A2C: cyc -= 2; { u32 t = r14 + 1598; r14 = 0x8095A2Fu; pc = t & ~1u; goto out; }
L_8095A2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095A30: cyc -= 2; r14 = 0x8003A34u;
L_8095A32: cyc -= 2; { u32 t = r14 + 1804; r14 = 0x8095A35u; pc = t & ~1u; goto out; }
L_8095A34: cyc -= 2; CMP(r0, 0x0u);
L_8095A36: cyc -= 2; if (!fz) goto L_8095A3C;
L_8095A38: cyc -= 2; r14 = 0x805DA3Cu;
L_8095A3A: cyc -= 2; { u32 t = r14 + 1996; r14 = 0x8095A3Du; pc = t & ~1u; goto out; }
L_8095A3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095A3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8076(void)
{
    REGS();
    switch (pc) {
    case 0x8095A40u: goto L_8095A40;
    case 0x8095A42u: goto L_8095A42;
    case 0x8095A44u: goto L_8095A44;
    case 0x8095A46u: goto L_8095A46;
    case 0x8095A48u: goto L_8095A48;
    case 0x8095A4Au: goto L_8095A4A;
    case 0x8095A4Cu: goto L_8095A4C;
    case 0x8095A4Eu: goto L_8095A4E;
    case 0x8095A50u: goto L_8095A50;
    case 0x8095A52u: goto L_8095A52;
    case 0x8095A54u: goto L_8095A54;
    case 0x8095A56u: goto L_8095A56;
    case 0x8095A58u: goto L_8095A58;
    case 0x8095A5Au: goto L_8095A5A;
    case 0x8095A5Cu: goto L_8095A5C;
    case 0x8095A5Eu: goto L_8095A5E;
    case 0x8095A60u: goto L_8095A60;
    case 0x8095A62u: goto L_8095A62;
    case 0x8095A64u: goto L_8095A64;
    case 0x8095A66u: goto L_8095A66;
    case 0x8095A68u: goto L_8095A68;
    case 0x8095A6Au: goto L_8095A6A;
    case 0x8095A6Cu: goto L_8095A6C;
    case 0x8095A6Eu: goto L_8095A6E;
    case 0x8095A70u: goto L_8095A70;
    case 0x8095A72u: goto L_8095A72;
    case 0x8095A74u: goto L_8095A74;
    case 0x8095A76u: goto L_8095A76;
    case 0x8095A78u: goto L_8095A78;
    case 0x8095A7Au: goto L_8095A7A;
    case 0x8095A7Cu: goto L_8095A7C;
    case 0x8095A7Eu: goto L_8095A7E;
    default: goto bad;
    }
L_8095A40: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8095A42: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8095A44: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8095A46: cyc -= 2; r6 = 0x8122266u;
L_8095A48: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8095A4A: cyc -= 2; r1 = 0x25u; NZ(r1);
L_8095A4C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8095A4E: cyc -= 2; r14 = 0x80A1A52u;
L_8095A50: cyc -= 2; { u32 t = r14 + 1834; r14 = 0x8095A53u; pc = t & ~1u; goto out; }
L_8095A52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095A54: cyc -= 2; CMP(r4, 0x0u);
L_8095A56: cyc -= 2; if (fz) goto L_8095A76;
L_8095A58: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8095A5A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8095A5C: cyc -= 2; r14 = 0x806EA60u;
L_8095A5E: cyc -= 2; { u32 t = r14 + 2564; r14 = 0x8095A61u; pc = t & ~1u; goto out; }
L_8095A60: cyc -= 2; { u32 v = r5; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8095A62: cyc -= 2; w8(r4 + 21, r0);
L_8095A64: cyc -= 2; r14 = 0x8000A68u;
L_8095A66: cyc -= 2; { u32 t = r14 + 1072; r14 = 0x8095A69u; pc = t & ~1u; goto out; }
L_8095A68: cyc -= 2; r2 = 0xF8u; NZ(r2);
L_8095A6A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8095A6C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8095A6E: cyc -= 2; r0 &= r1; NZ(r0);
L_8095A70: cyc -= 2; r1 = ldr16(r6 + 0);
L_8095A72: cyc -= 2; ADDS(r0, r0, r1);
L_8095A74: cyc -= 2; w16(r4 + 36, r0);
L_8095A76: cyc -= 2; ADDS(r6, r6, 0x2u);
L_8095A78: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8095A7A: cyc -= 2; CMP(r5, 0x7u);
L_8095A7C: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x8095A48u; goto out; } goto L_8095A48; }
L_8095A7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095A80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8077(void)
{
    REGS();
    switch (pc) {
    case 0x8095A84u: goto L_8095A84;
    case 0x8095A86u: goto L_8095A86;
    case 0x8095A88u: goto L_8095A88;
    case 0x8095A8Au: goto L_8095A8A;
    case 0x8095A8Cu: goto L_8095A8C;
    case 0x8095A8Eu: goto L_8095A8E;
    case 0x8095A90u: goto L_8095A90;
    case 0x8095A92u: goto L_8095A92;
    case 0x8095A94u: goto L_8095A94;
    case 0x8095A96u: goto L_8095A96;
    case 0x8095A98u: goto L_8095A98;
    case 0x8095A9Au: goto L_8095A9A;
    case 0x8095A9Cu: goto L_8095A9C;
    case 0x8095A9Eu: goto L_8095A9E;
    case 0x8095AA0u: goto L_8095AA0;
    case 0x8095AA2u: goto L_8095AA2;
    case 0x8095AA4u: goto L_8095AA4;
    case 0x8095AA6u: goto L_8095AA6;
    case 0x8095AA8u: goto L_8095AA8;
    case 0x8095AAAu: goto L_8095AAA;
    case 0x8095AACu: goto L_8095AAC;
    case 0x8095AAEu: goto L_8095AAE;
    case 0x8095AB0u: goto L_8095AB0;
    case 0x8095AB2u: goto L_8095AB2;
    case 0x8095AB4u: goto L_8095AB4;
    case 0x8095AB6u: goto L_8095AB6;
    case 0x8095AB8u: goto L_8095AB8;
    case 0x8095ABAu: goto L_8095ABA;
    case 0x8095ABCu: goto L_8095ABC;
    case 0x8095ABEu: goto L_8095ABE;
    case 0x8095AC0u: goto L_8095AC0;
    case 0x8095AC2u: goto L_8095AC2;
    case 0x8095AC4u: goto L_8095AC4;
    default: goto bad;
    }
L_8095A84: cyc -= 2; r2 = rd8(r0 + 24);
L_8095A86: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8095A88: cyc -= 2; SUBS(r1, 0u, r1);
L_8095A8A: cyc -= 2; r1 &= r2; NZ(r1);
L_8095A8C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8095A8E: cyc -= 2; r1 |= r2; NZ(r1);
L_8095A90: cyc -= 2; w8(r0 + 24, r1);
L_8095A92: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8095A94: cyc -= 2; w8(r0 + 30, r1);
L_8095A96: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8095A98: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8095A9A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8095A9C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8095A9E: cyc -= 2; r0 = 0x8122276u;
L_8095AA0: cyc -= 2; ADDS(r4, r1, r0);
L_8095AA2: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8095AA4: cyc -= 2; r1 = 0x26u; NZ(r1);
L_8095AA6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8095AA8: cyc -= 2; r14 = 0x80A1AACu;
L_8095AAA: cyc -= 2; { u32 t = r14 + 1744; r14 = 0x8095AADu; pc = t & ~1u; goto out; }
L_8095AAC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8095AAE: cyc -= 2; CMP(r1, 0x0u);
L_8095AB0: cyc -= 2; if (fz) goto L_8095AC4;
L_8095AB2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8095AB4: cyc -= 2; r2 = ldrsb(r4 + r2);
L_8095AB6: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8095AB8: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8095ABA: cyc -= 2; r3 = ldrsb(r4 + r3);
L_8095ABC: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8095ABE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095AC0: cyc -= 2; r14 = 0x806EAC4u;
L_8095AC2: cyc -= 2; { u32 t = r14 + 2500; r14 = 0x8095AC5u; pc = t & ~1u; goto out; }
L_8095AC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095AC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8078(void)
{
    REGS();
    switch (pc) {
    case 0x8095ACCu: goto L_8095ACC;
    case 0x8095ACEu: goto L_8095ACE;
    case 0x8095AD0u: goto L_8095AD0;
    case 0x8095AD2u: goto L_8095AD2;
    case 0x8095AD4u: goto L_8095AD4;
    case 0x8095AD6u: goto L_8095AD6;
    case 0x8095AD8u: goto L_8095AD8;
    case 0x8095ADAu: goto L_8095ADA;
    case 0x8095ADCu: goto L_8095ADC;
    case 0x8095ADEu: goto L_8095ADE;
    case 0x8095AE0u: goto L_8095AE0;
    case 0x8095AE2u: goto L_8095AE2;
    case 0x8095AE4u: goto L_8095AE4;
    case 0x8095AE6u: goto L_8095AE6;
    case 0x8095AE8u: goto L_8095AE8;
    case 0x8095AEAu: goto L_8095AEA;
    default: goto bad;
    }
L_8095ACC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8095ACE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095AD0: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8095AD2: cyc -= 2; r1 = 0x27u; NZ(r1);
L_8095AD4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8095AD6: cyc -= 2; r14 = 0x80A1ADAu;
L_8095AD8: cyc -= 2; { u32 t = r14 + 1698; r14 = 0x8095ADBu; pc = t & ~1u; goto out; }
L_8095ADA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8095ADC: cyc -= 2; CMP(r1, 0x0u);
L_8095ADE: cyc -= 2; if (fz) goto L_8095AEA;
L_8095AE0: cyc -= 2; r3 = 0xFFF00000u;
L_8095AE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095AE4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8095AE6: cyc -= 2; r14 = 0x806EAEAu;
L_8095AE8: cyc -= 2; { u32 t = r14 + 2462; r14 = 0x8095AEBu; pc = t & ~1u; goto out; }
L_8095AEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095AECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8079(void)
{
    REGS();
    switch (pc) {
    case 0x8095AF0u: goto L_8095AF0;
    case 0x8095AF2u: goto L_8095AF2;
    case 0x8095AF4u: goto L_8095AF4;
    case 0x8095AF6u: goto L_8095AF6;
    case 0x8095AF8u: goto L_8095AF8;
    case 0x8095AFAu: goto L_8095AFA;
    case 0x8095AFCu: goto L_8095AFC;
    case 0x8095AFEu: goto L_8095AFE;
    case 0x8095B00u: goto L_8095B00;
    case 0x8095B02u: goto L_8095B02;
    case 0x8095B04u: goto L_8095B04;
    case 0x8095B06u: goto L_8095B06;
    case 0x8095B08u: goto L_8095B08;
    case 0x8095B0Au: goto L_8095B0A;
    case 0x8095B0Cu: goto L_8095B0C;
    case 0x8095B0Eu: goto L_8095B0E;
    default: goto bad;
    }
L_8095AF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8095AF2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095AF4: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8095AF6: cyc -= 2; r1 = 0x28u; NZ(r1);
L_8095AF8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8095AFA: cyc -= 2; r14 = 0x80A1AFEu;
L_8095AFC: cyc -= 2; { u32 t = r14 + 1662; r14 = 0x8095AFFu; pc = t & ~1u; goto out; }
L_8095AFE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8095B00: cyc -= 2; CMP(r1, 0x0u);
L_8095B02: cyc -= 2; if (fz) goto L_8095B0E;
L_8095B04: cyc -= 2; r3 = 0xFFF00000u;
L_8095B06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095B08: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8095B0A: cyc -= 2; r14 = 0x806EB0Eu;
L_8095B0C: cyc -= 2; { u32 t = r14 + 2426; r14 = 0x8095B0Fu; pc = t & ~1u; goto out; }
L_8095B0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095B10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8080(void)
{
    REGS();
    switch (pc) {
    case 0x8095B14u: goto L_8095B14;
    case 0x8095B16u: goto L_8095B16;
    case 0x8095B18u: goto L_8095B18;
    case 0x8095B1Au: goto L_8095B1A;
    case 0x8095B1Cu: goto L_8095B1C;
    default: goto bad;
    }
L_8095B14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8095B16: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8095B18: cyc -= 2; r14 = 0x8095B1Cu;
L_8095B1A: cyc -= 2; { u32 t = r14 + 16; r14 = 0x8095B1Du; pc = t & ~1u; goto out; }
L_8095B1C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095B1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8081(void)
{
    REGS();
    switch (pc) {
    case 0x8095B20u: goto L_8095B20;
    case 0x8095B22u: goto L_8095B22;
    case 0x8095B24u: goto L_8095B24;
    case 0x8095B26u: goto L_8095B26;
    case 0x8095B28u: goto L_8095B28;
    default: goto bad;
    }
L_8095B20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8095B22: cyc -= 2; r1 = 0xEu; NZ(r1);
L_8095B24: cyc -= 2; r14 = 0x8095B28u;
L_8095B26: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8095B29u; pc = t & ~1u; goto out; }
L_8095B28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095B2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8082(void)
{
    REGS();
    switch (pc) {
    case 0x8095B2Cu: goto L_8095B2C;
    case 0x8095B2Eu: goto L_8095B2E;
    case 0x8095B30u: goto L_8095B30;
    case 0x8095B32u: goto L_8095B32;
    case 0x8095B34u: goto L_8095B34;
    case 0x8095B36u: goto L_8095B36;
    case 0x8095B38u: goto L_8095B38;
    case 0x8095B3Au: goto L_8095B3A;
    case 0x8095B3Cu: goto L_8095B3C;
    case 0x8095B3Eu: goto L_8095B3E;
    case 0x8095B40u: goto L_8095B40;
    case 0x8095B42u: goto L_8095B42;
    case 0x8095B44u: goto L_8095B44;
    case 0x8095B46u: goto L_8095B46;
    case 0x8095B48u: goto L_8095B48;
    case 0x8095B4Au: goto L_8095B4A;
    case 0x8095B4Cu: goto L_8095B4C;
    case 0x8095B4Eu: goto L_8095B4E;
    case 0x8095B50u: goto L_8095B50;
    case 0x8095B52u: goto L_8095B52;
    case 0x8095B54u: goto L_8095B54;
    case 0x8095B56u: goto L_8095B56;
    case 0x8095B58u: goto L_8095B58;
    case 0x8095B5Au: goto L_8095B5A;
    case 0x8095B5Cu: goto L_8095B5C;
    case 0x8095B5Eu: goto L_8095B5E;
    case 0x8095B60u: goto L_8095B60;
    case 0x8095B62u: goto L_8095B62;
    case 0x8095B64u: goto L_8095B64;
    case 0x8095B66u: goto L_8095B66;
    default: goto bad;
    }
L_8095B2C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8095B2E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8095B30: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8095B32: cyc -= 2; r0 = rd8(r5 + 12);
L_8095B34: cyc -= 2; CMP(r0, 0x0u);
L_8095B36: cyc -= 2; if (!fz) goto L_8095B42;
L_8095B38: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8095B3A: cyc -= 2; w8(r5 + 12, r0);
L_8095B3C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095B3E: cyc -= 2; r14 = 0x807CB42u;
L_8095B40: cyc -= 2; { u32 t = r14 + 3142; r14 = 0x8095B43u; pc = t & ~1u; goto out; }
L_8095B42: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095B44: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8095B46: cyc -= 2; r14 = 0x807CB4Au;
L_8095B48: cyc -= 2; { u32 t = r14 + 3206; r14 = 0x8095B4Bu; pc = t & ~1u; goto out; }
L_8095B4A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095B4C: cyc -= 2; r14 = 0x807CB50u;
L_8095B4E: cyc -= 2; { u32 t = r14 + 3256; r14 = 0x8095B51u; pc = t & ~1u; goto out; }
L_8095B50: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8095B52: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8095B54: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095B56: cyc -= 2; r14 = 0x8003B5Au;
L_8095B58: cyc -= 2; { u32 t = r14 + 1282; r14 = 0x8095B5Bu; pc = t & ~1u; goto out; }
L_8095B5A: cyc -= 2; r4 = rd8(r5 + 10);
L_8095B5C: cyc -= 2; w8(r5 + 10, r6);
L_8095B5E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095B60: cyc -= 2; r14 = 0x807FB64u;
L_8095B62: cyc -= 2; { u32 t = r14 + 2864; r14 = 0x8095B65u; pc = t & ~1u; goto out; }
L_8095B64: cyc -= 2; w8(r5 + 10, r4);
L_8095B66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095B68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8083(void)
{
    REGS();
    switch (pc) {
    case 0x8095B68u: goto L_8095B68;
    case 0x8095B6Au: goto L_8095B6A;
    case 0x8095B6Cu: goto L_8095B6C;
    case 0x8095B6Eu: goto L_8095B6E;
    case 0x8095B70u: goto L_8095B70;
    case 0x8095B72u: goto L_8095B72;
    case 0x8095B74u: goto L_8095B74;
    default: goto bad;
    }
L_8095B68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8095B6A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8095B6C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8095B6E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8095B70: cyc -= 2; r14 = 0x804FB74u;
L_8095B72: cyc -= 2; { u32 t = r14 + 284; r14 = 0x8095B75u; pc = t & ~1u; goto out; }
L_8095B74: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095B76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8084(void)
{
    REGS();
    switch (pc) {
    case 0x8095B78u: goto L_8095B78;
    case 0x8095B7Au: goto L_8095B7A;
    case 0x8095B7Cu: goto L_8095B7C;
    case 0x8095B7Eu: goto L_8095B7E;
    case 0x8095B80u: goto L_8095B80;
    case 0x8095B82u: goto L_8095B82;
    case 0x8095B84u: goto L_8095B84;
    default: goto bad;
    }
L_8095B78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8095B7A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8095B7C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8095B7E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8095B80: cyc -= 2; r14 = 0x804FB84u;
L_8095B82: cyc -= 2; { u32 t = r14 + 268; r14 = 0x8095B85u; pc = t & ~1u; goto out; }
L_8095B84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095B86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8085(void)
{
    REGS();
    switch (pc) {
    case 0x8095B88u: goto L_8095B88;
    case 0x8095B8Au: goto L_8095B8A;
    case 0x8095B8Cu: goto L_8095B8C;
    case 0x8095B8Eu: goto L_8095B8E;
    case 0x8095B90u: goto L_8095B90;
    case 0x8095B92u: goto L_8095B92;
    case 0x8095B94u: goto L_8095B94;
    case 0x8095B96u: goto L_8095B96;
    case 0x8095B98u: goto L_8095B98;
    case 0x8095B9Au: goto L_8095B9A;
    case 0x8095B9Cu: goto L_8095B9C;
    case 0x8095B9Eu: goto L_8095B9E;
    case 0x8095BA0u: goto L_8095BA0;
    case 0x8095BA2u: goto L_8095BA2;
    case 0x8095BA4u: goto L_8095BA4;
    default: goto bad;
    }
L_8095B88: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8095B8A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8095B8C: cyc -= 2; r4 = ldr32(r1 + 4);
L_8095B8E: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_8095B90: cyc -= 2; r0 = 0x8122284u;
L_8095B92: cyc -= 2; ADDS(r4, r4, r0);
L_8095B94: cyc -= 2; r2 = rd8(r4 + 12);
L_8095B96: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8095B98: cyc -= 2; ADDS(r3, r3, 0x8u);
L_8095B9A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095B9C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8095B9E: cyc -= 2; r14 = 0x8077BA2u;
L_8095BA0: cyc -= 2; { u32 t = r14 + 1754; r14 = 0x8095BA3u; pc = t & ~1u; goto out; }
L_8095BA2: cyc -= 2; w32(r5 + 72, r4);
L_8095BA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095BA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8086(void)
{
    REGS();
    switch (pc) {
    case 0x8095BACu: goto L_8095BAC;
    case 0x8095BAEu: goto L_8095BAE;
    case 0x8095BB0u: goto L_8095BB0;
    case 0x8095BB2u: goto L_8095BB2;
    case 0x8095BB4u: goto L_8095BB4;
    case 0x8095BB6u: goto L_8095BB6;
    case 0x8095BB8u: goto L_8095BB8;
    case 0x8095BBAu: goto L_8095BBA;
    case 0x8095BBCu: goto L_8095BBC;
    default: goto bad;
    }
L_8095BAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8095BAE: cyc -= 2; r2 = 0x81228B0u;
L_8095BB0: cyc -= 2; r1 = rd8(r0 + 12);
L_8095BB2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8095BB4: cyc -= 2; ADDS(r1, r1, r2);
L_8095BB6: cyc -= 2; r1 = ldr32(r1 + 0);
L_8095BB8: cyc -= 2; r14 = 0x8000BBCu;
L_8095BBA: cyc -= 2; { u32 t = r14 + 896; r14 = 0x8095BBDu; pc = t & ~1u; goto out; }
L_8095BBC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095BBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8087(void)
{
    REGS();
    switch (pc) {
    case 0x8095BC4u: goto L_8095BC4;
    case 0x8095BC6u: goto L_8095BC6;
    case 0x8095BC8u: goto L_8095BC8;
    case 0x8095BCAu: goto L_8095BCA;
    case 0x8095BCCu: goto L_8095BCC;
    case 0x8095BCEu: goto L_8095BCE;
    case 0x8095BD0u: goto L_8095BD0;
    case 0x8095BD2u: goto L_8095BD2;
    case 0x8095BD4u: goto L_8095BD4;
    case 0x8095BD6u: goto L_8095BD6;
    case 0x8095BD8u: goto L_8095BD8;
    case 0x8095BDAu: goto L_8095BDA;
    case 0x8095BDCu: goto L_8095BDC;
    case 0x8095BDEu: goto L_8095BDE;
    case 0x8095BE0u: goto L_8095BE0;
    case 0x8095BE2u: goto L_8095BE2;
    case 0x8095BE4u: goto L_8095BE4;
    case 0x8095BE6u: goto L_8095BE6;
    default: goto bad;
    }
L_8095BC4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8095BC6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8095BC8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8095BCA: cyc -= 2; w8(r5 + 12, r0);
L_8095BCC: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8095BCE: cyc -= 2; r6 = 0x80u; NZ(r6);
L_8095BD0: cyc -= 2; w16(r5 + 36, r6);
L_8095BD2: cyc -= 2; r0 = 0x80FC7ECu;
L_8095BD4: cyc -= 2; w32(r5 + 72, r0);
L_8095BD6: cyc -= 2; r0 = rd8(r5 + 10);
L_8095BD8: cyc -= 2; CMP(r0, 0x1u);
L_8095BDA: cyc -= 2; if (!fz) goto L_8095BDE;
L_8095BDC: cyc -= 2; { pc = 0x8095D24u; goto out; }
L_8095BDE: cyc -= 2; CMP(r0, 0x1u);
L_8095BE0: cyc -= 2; if (!fz && fn == fv) { pc = 0x8095BECu; goto out; }
L_8095BE2: cyc -= 2; CMP(r0, 0x0u);
L_8095BE4: cyc -= 2; if (fz) { pc = 0x8095BF8u; goto out; }
L_8095BE6: cyc -= 2; { pc = 0x8095D9Au; goto out; }
    pc = 0x8095BE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8088(void)
{
    REGS();
    switch (pc) {
    case 0x8095BECu: goto L_8095BEC;
    case 0x8095BEEu: goto L_8095BEE;
    case 0x8095BF0u: goto L_8095BF0;
    case 0x8095BF2u: goto L_8095BF2;
    case 0x8095BF4u: goto L_8095BF4;
    case 0x8095BF6u: goto L_8095BF6;
    case 0x8095BF8u: goto L_8095BF8;
    case 0x8095BFAu: goto L_8095BFA;
    case 0x8095BFCu: goto L_8095BFC;
    case 0x8095BFEu: goto L_8095BFE;
    case 0x8095C00u: goto L_8095C00;
    case 0x8095C02u: goto L_8095C02;
    case 0x8095C04u: goto L_8095C04;
    case 0x8095C06u: goto L_8095C06;
    case 0x8095C08u: goto L_8095C08;
    case 0x8095C0Au: goto L_8095C0A;
    case 0x8095C0Cu: goto L_8095C0C;
    case 0x8095C0Eu: goto L_8095C0E;
    case 0x8095C10u: goto L_8095C10;
    case 0x8095C12u: goto L_8095C12;
    case 0x8095C14u: goto L_8095C14;
    case 0x8095C16u: goto L_8095C16;
    case 0x8095C18u: goto L_8095C18;
    case 0x8095C1Au: goto L_8095C1A;
    case 0x8095C1Cu: goto L_8095C1C;
    case 0x8095C1Eu: goto L_8095C1E;
    case 0x8095C20u: goto L_8095C20;
    case 0x8095C22u: goto L_8095C22;
    case 0x8095C24u: goto L_8095C24;
    case 0x8095C26u: goto L_8095C26;
    case 0x8095C28u: goto L_8095C28;
    default: goto bad;
    }
L_8095BEC: cyc -= 2; CMP(r0, 0x2u);
L_8095BEE: cyc -= 2; if (!fz) goto L_8095BF2;
L_8095BF0: cyc -= 2; { pc = 0x8095D36u; goto out; }
L_8095BF2: cyc -= 2; CMP(r0, 0x3u);
L_8095BF4: cyc -= 2; if (fz) { pc = 0x8095C8Cu; goto out; }
L_8095BF6: cyc -= 2; { pc = 0x8095D9Au; goto out; }
L_8095BF8: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_8095BFA: cyc -= 2; r14 = 0x807BBFEu;
L_8095BFC: cyc -= 2; { u32 t = r14 + 2646; r14 = 0x8095BFFu; pc = t & ~1u; goto out; }
L_8095BFE: cyc -= 2; CMP(r0, 0x0u);
L_8095C00: cyc -= 2; if (fz) { pc = 0x8095C6Au; goto out; }
L_8095C02: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_8095C04: cyc -= 2; r14 = 0x807BC08u;
L_8095C06: cyc -= 2; { u32 t = r14 + 2636; r14 = 0x8095C09u; pc = t & ~1u; goto out; }
L_8095C08: cyc -= 2; CMP(r0, 0x0u);
L_8095C0A: cyc -= 2; if (!fz) { pc = 0x8095C34u; goto out; }
L_8095C0C: cyc -= 2; r0 = 0x3001160u;
L_8095C0E: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8095C10: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
L_8095C12: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8095C14: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8095C16: cyc -= 2; r14 = 0x806EC1Au;
L_8095C18: cyc -= 2; { u32 t = r14 + 2158; r14 = 0x8095C1Bu; pc = t & ~1u; goto out; }
L_8095C1A: cyc -= 2; r0 = 0x4022u;
L_8095C1C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8095C1E: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8095C20: cyc -= 2; r2 = rd8(r1 + 0);
L_8095C22: cyc -= 2; r1 = 0xDCu; NZ(r1);
L_8095C24: cyc -= 2; r14 = 0x7FFFC28u;
L_8095C26: cyc -= 2; { u32 t = r14 + 1406; r14 = 0x8095C29u; pc = t & ~1u; goto out; }
L_8095C28: cyc -= 2; { pc = 0x8095D9Au; goto out; }
    pc = 0x8095C2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8089(void)
{
    REGS();
    switch (pc) {
    case 0x8095C34u: goto L_8095C34;
    case 0x8095C36u: goto L_8095C36;
    case 0x8095C38u: goto L_8095C38;
    case 0x8095C3Au: goto L_8095C3A;
    case 0x8095C3Cu: goto L_8095C3C;
    case 0x8095C3Eu: goto L_8095C3E;
    case 0x8095C40u: goto L_8095C40;
    case 0x8095C42u: goto L_8095C42;
    case 0x8095C44u: goto L_8095C44;
    case 0x8095C46u: goto L_8095C46;
    case 0x8095C48u: goto L_8095C48;
    case 0x8095C4Au: goto L_8095C4A;
    case 0x8095C4Cu: goto L_8095C4C;
    case 0x8095C4Eu: goto L_8095C4E;
    case 0x8095C50u: goto L_8095C50;
    case 0x8095C52u: goto L_8095C52;
    default: goto bad;
    }
L_8095C34: cyc -= 2; r0 = rd8(r5 + 11);
L_8095C36: cyc -= 2; r14 = 0x807BC3Au;
L_8095C38: cyc -= 2; { u32 t = r14 + 2490; r14 = 0x8095C3Bu; pc = t & ~1u; goto out; }
L_8095C3A: cyc -= 2; CMP(r0, 0x0u);
L_8095C3C: cyc -= 2; if (!fz) { pc = 0x8095C58u; goto out; }
L_8095C3E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095C40: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8095C42: cyc -= 2; r14 = 0x8003C46u;
L_8095C44: cyc -= 2; { u32 t = r14 + 1714; r14 = 0x8095C47u; pc = t & ~1u; goto out; }
L_8095C46: cyc -= 2; r0 = ldr16(r5 + 50);
L_8095C48: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8095C4A: cyc -= 2; w16(r5 + 50, r0);
L_8095C4C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8095C4E: cyc -= 2; w8(r5 + 12, r0);
L_8095C50: cyc -= 2; r0 = 0x403Bu;
L_8095C52: cyc -= 2; { pc = 0x8095D54u; goto out; }
    pc = 0x8095C54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8090(void)
{
    REGS();
    switch (pc) {
    case 0x8095C58u: goto L_8095C58;
    case 0x8095C5Au: goto L_8095C5A;
    case 0x8095C5Cu: goto L_8095C5C;
    case 0x8095C5Eu: goto L_8095C5E;
    case 0x8095C60u: goto L_8095C60;
    case 0x8095C62u: goto L_8095C62;
    case 0x8095C64u: goto L_8095C64;
    case 0x8095C66u: goto L_8095C66;
    case 0x8095C68u: goto L_8095C68;
    case 0x8095C6Au: goto L_8095C6A;
    case 0x8095C6Cu: goto L_8095C6C;
    case 0x8095C6Eu: goto L_8095C6E;
    case 0x8095C70u: goto L_8095C70;
    case 0x8095C72u: goto L_8095C72;
    case 0x8095C74u: goto L_8095C74;
    case 0x8095C76u: goto L_8095C76;
    case 0x8095C78u: goto L_8095C78;
    case 0x8095C7Au: goto L_8095C7A;
    case 0x8095C7Cu: goto L_8095C7C;
    case 0x8095C7Eu: goto L_8095C7E;
    case 0x8095C80u: goto L_8095C80;
    case 0x8095C82u: goto L_8095C82;
    case 0x8095C84u: goto L_8095C84;
    case 0x8095C86u: goto L_8095C86;
    default: goto bad;
    }
L_8095C58: cyc -= 2; w8(r5 + 11, r4);
L_8095C5A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8095C5C: cyc -= 2; w8(r5 + 15, r0);
L_8095C5E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095C60: cyc -= 2; r14 = 0x8095C64u;
L_8095C62: cyc -= 2; { u32 t = r14 + 1488; r14 = 0x8095C65u; pc = t & ~1u; goto out; }
L_8095C64: cyc -= 2; r14 = 0x805DC68u;
L_8095C66: cyc -= 2; { u32 t = r14 + 1440; r14 = 0x8095C69u; pc = t & ~1u; goto out; }
L_8095C68: cyc -= 2; { pc = 0x8095D9Au; goto out; }
L_8095C6A: cyc -= 2; r1 = 0x3000BF0u;
L_8095C6C: cyc -= 2; r0 = ldr16(r1 + 6);
L_8095C6E: cyc -= 2; ADDS(r0, r0, 0xD0u);
L_8095C70: cyc -= 2; w16(r5 + 46, r0);
L_8095C72: cyc -= 2; r0 = ldr16(r1 + 8);
L_8095C74: cyc -= 2; ADDS(r0, r0, 0x44u);
L_8095C76: cyc -= 2; w16(r5 + 50, r0);
L_8095C78: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8095C7A: cyc -= 2; w8(r5 + 12, r0);
L_8095C7C: cyc -= 2; r1 = rd8(r5 + 10);
L_8095C7E: cyc -= 2; ADDS(r1, r1, 0x3u);
L_8095C80: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095C82: cyc -= 2; r14 = 0x8003C86u;
L_8095C84: cyc -= 2; { u32 t = r14 + 1650; r14 = 0x8095C87u; pc = t & ~1u; goto out; }
L_8095C86: cyc -= 2; { pc = 0x8095DAAu; goto out; }
    pc = 0x8095C88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8091(void)
{
    REGS();
    switch (pc) {
    case 0x8095C8Cu: goto L_8095C8C;
    case 0x8095C8Eu: goto L_8095C8E;
    case 0x8095C90u: goto L_8095C90;
    case 0x8095C92u: goto L_8095C92;
    case 0x8095C94u: goto L_8095C94;
    case 0x8095C96u: goto L_8095C96;
    case 0x8095C98u: goto L_8095C98;
    case 0x8095C9Au: goto L_8095C9A;
    case 0x8095C9Cu: goto L_8095C9C;
    case 0x8095C9Eu: goto L_8095C9E;
    case 0x8095CA0u: goto L_8095CA0;
    case 0x8095CA2u: goto L_8095CA2;
    case 0x8095CA4u: goto L_8095CA4;
    case 0x8095CA6u: goto L_8095CA6;
    case 0x8095CA8u: goto L_8095CA8;
    case 0x8095CAAu: goto L_8095CAA;
    case 0x8095CACu: goto L_8095CAC;
    case 0x8095CAEu: goto L_8095CAE;
    case 0x8095CB0u: goto L_8095CB0;
    case 0x8095CB2u: goto L_8095CB2;
    case 0x8095CB4u: goto L_8095CB4;
    case 0x8095CB6u: goto L_8095CB6;
    case 0x8095CB8u: goto L_8095CB8;
    case 0x8095CBAu: goto L_8095CBA;
    case 0x8095CBCu: goto L_8095CBC;
    case 0x8095CBEu: goto L_8095CBE;
    case 0x8095CC0u: goto L_8095CC0;
    case 0x8095CC2u: goto L_8095CC2;
    case 0x8095CC4u: goto L_8095CC4;
    case 0x8095CC6u: goto L_8095CC6;
    case 0x8095CC8u: goto L_8095CC8;
    case 0x8095CCAu: goto L_8095CCA;
    case 0x8095CCCu: goto L_8095CCC;
    case 0x8095CCEu: goto L_8095CCE;
    case 0x8095CD0u: goto L_8095CD0;
    case 0x8095CD2u: goto L_8095CD2;
    default: goto bad;
    }
L_8095C8C: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_8095C8E: cyc -= 2; r14 = 0x807BC92u;
L_8095C90: cyc -= 2; { u32 t = r14 + 2498; r14 = 0x8095C93u; pc = t & ~1u; goto out; }
L_8095C92: cyc -= 2; CMP(r0, 0x0u);
L_8095C94: cyc -= 2; if (fz) { pc = 0x8095CE0u; goto out; }
L_8095C96: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_8095C98: cyc -= 2; r14 = 0x807BC9Cu;
L_8095C9A: cyc -= 2; { u32 t = r14 + 2488; r14 = 0x8095C9Du; pc = t & ~1u; goto out; }
L_8095C9C: cyc -= 2; CMP(r0, 0x0u);
L_8095C9E: cyc -= 2; if (!fz) { pc = 0x8095CDCu; goto out; }
L_8095CA0: cyc -= 2; r0 = 0x3001160u;
L_8095CA2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8095CA4: cyc -= 2; ADDS(r1, r1, 0x29u);
L_8095CA6: cyc -= 2; r2 = rd8(r1 + 0);
L_8095CA8: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v << 29; NZ(r2); }
L_8095CAA: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v >> 29; NZ(r2); }
L_8095CAC: cyc -= 2; SUBS(r2, r2, 0x1u);
L_8095CAE: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8095CB0: cyc -= 2; ADDS(r4, r4, 0x29u);
L_8095CB2: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8095CB4: cyc -= 2; r2 &= r1; NZ(r2);
L_8095CB6: cyc -= 2; r3 = rd8(r4 + 0);
L_8095CB8: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8095CBA: cyc -= 2; SUBS(r1, 0u, r1);
L_8095CBC: cyc -= 2; r1 &= r3; NZ(r1);
L_8095CBE: cyc -= 2; r1 |= r2; NZ(r1);
L_8095CC0: cyc -= 2; w8(r4 + 0, r1);
L_8095CC2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8095CC4: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8095CC6: cyc -= 2; w8(r1 + 0, r6);
L_8095CC8: cyc -= 2; r3 = 0xFFE80000u;
L_8095CCA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8095CCC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8095CCE: cyc -= 2; r14 = 0x806ECD2u;
L_8095CD0: cyc -= 2; { u32 t = r14 + 1974; r14 = 0x8095CD3u; pc = t & ~1u; goto out; }
L_8095CD2: cyc -= 2; { pc = 0x8095CE0u; goto out; }
    pc = 0x8095CD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8092(void)
{
    REGS();
    switch (pc) {
    case 0x8095CDCu: goto L_8095CDC;
    case 0x8095CDEu: goto L_8095CDE;
    case 0x8095CE0u: goto L_8095CE0;
    case 0x8095CE2u: goto L_8095CE2;
    case 0x8095CE4u: goto L_8095CE4;
    case 0x8095CE6u: goto L_8095CE6;
    case 0x8095CE8u: goto L_8095CE8;
    case 0x8095CEAu: goto L_8095CEA;
    case 0x8095CECu: goto L_8095CEC;
    case 0x8095CEEu: goto L_8095CEE;
    case 0x8095CF0u: goto L_8095CF0;
    case 0x8095CF2u: goto L_8095CF2;
    case 0x8095CF4u: goto L_8095CF4;
    case 0x8095CF6u: goto L_8095CF6;
    case 0x8095CF8u: goto L_8095CF8;
    case 0x8095CFAu: goto L_8095CFA;
    case 0x8095CFCu: goto L_8095CFC;
    case 0x8095CFEu: goto L_8095CFE;
    case 0x8095D00u: goto L_8095D00;
    case 0x8095D02u: goto L_8095D02;
    case 0x8095D04u: goto L_8095D04;
    case 0x8095D06u: goto L_8095D06;
    case 0x8095D08u: goto L_8095D08;
    case 0x8095D0Au: goto L_8095D0A;
    case 0x8095D0Cu: goto L_8095D0C;
    case 0x8095D0Eu: goto L_8095D0E;
    case 0x8095D10u: goto L_8095D10;
    case 0x8095D12u: goto L_8095D12;
    case 0x8095D14u: goto L_8095D14;
    case 0x8095D16u: goto L_8095D16;
    case 0x8095D18u: goto L_8095D18;
    default: goto bad;
    }
L_8095CDC: cyc -= 2; r14 = 0x805DCE0u;
L_8095CDE: cyc -= 2; { u32 t = r14 + 1320; r14 = 0x8095CE1u; pc = t & ~1u; goto out; }
L_8095CE0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095CE2: cyc -= 2; r1 = 0x6Bu; NZ(r1);
L_8095CE4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8095CE6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8095CE8: cyc -= 2; r14 = 0x80A1CECu;
L_8095CEA: cyc -= 2; { u32 t = r14 + 1208; r14 = 0x8095CEDu; pc = t & ~1u; goto out; }
L_8095CEC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8095CEE: cyc -= 2; w32(r5 + 84, r1);
L_8095CF0: cyc -= 2; CMP(r1, 0x0u);
L_8095CF2: cyc -= 2; if (fz) goto L_8095CFE;
L_8095CF4: cyc -= 2; r2 = 0xFFE40000u;
L_8095CF6: cyc -= 2; r3 = 0xFFD80000u;
L_8095CF8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095CFA: cyc -= 2; r14 = 0x806ECFEu;
L_8095CFC: cyc -= 2; { u32 t = r14 + 1930; r14 = 0x8095CFFu; pc = t & ~1u; goto out; }
L_8095CFE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8095D00: cyc -= 2; w8(r5 + 22, r0);
L_8095D02: cyc -= 2; r0 = rd8(r5 + 25);
L_8095D04: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8095D06: cyc -= 2; r0 |= r1; NZ(r0);
L_8095D08: cyc -= 2; w8(r5 + 25, r0);
L_8095D0A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095D0C: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8095D0E: cyc -= 2; r14 = 0x8003D12u;
L_8095D10: cyc -= 2; { u32 t = r14 + 1510; r14 = 0x8095D13u; pc = t & ~1u; goto out; }
L_8095D12: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095D14: cyc -= 2; r14 = 0x8095D18u;
L_8095D16: cyc -= 2; { u32 t = r14 + 148; r14 = 0x8095D19u; pc = t & ~1u; goto out; }
L_8095D18: cyc -= 2; { pc = 0x8095DAAu; goto out; }
    pc = 0x8095D1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8093(void)
{
    REGS();
    switch (pc) {
    case 0x8095D24u: goto L_8095D24;
    case 0x8095D26u: goto L_8095D26;
    case 0x8095D28u: goto L_8095D28;
    case 0x8095D2Au: goto L_8095D2A;
    case 0x8095D2Cu: goto L_8095D2C;
    case 0x8095D2Eu: goto L_8095D2E;
    case 0x8095D30u: goto L_8095D30;
    case 0x8095D32u: goto L_8095D32;
    case 0x8095D34u: goto L_8095D34;
    case 0x8095D36u: goto L_8095D36;
    case 0x8095D38u: goto L_8095D38;
    case 0x8095D3Au: goto L_8095D3A;
    case 0x8095D3Cu: goto L_8095D3C;
    case 0x8095D3Eu: goto L_8095D3E;
    case 0x8095D40u: goto L_8095D40;
    case 0x8095D42u: goto L_8095D42;
    case 0x8095D44u: goto L_8095D44;
    case 0x8095D46u: goto L_8095D46;
    case 0x8095D48u: goto L_8095D48;
    case 0x8095D4Au: goto L_8095D4A;
    case 0x8095D4Cu: goto L_8095D4C;
    case 0x8095D4Eu: goto L_8095D4E;
    case 0x8095D50u: goto L_8095D50;
    case 0x8095D52u: goto L_8095D52;
    case 0x8095D54u: goto L_8095D54;
    case 0x8095D56u: goto L_8095D56;
    case 0x8095D58u: goto L_8095D58;
    case 0x8095D5Au: goto L_8095D5A;
    case 0x8095D5Cu: goto L_8095D5C;
    case 0x8095D5Eu: goto L_8095D5E;
    case 0x8095D60u: goto L_8095D60;
    case 0x8095D62u: goto L_8095D62;
    case 0x8095D64u: goto L_8095D64;
    case 0x8095D66u: goto L_8095D66;
    case 0x8095D68u: goto L_8095D68;
    case 0x8095D6Au: goto L_8095D6A;
    case 0x8095D6Cu: goto L_8095D6C;
    case 0x8095D6Eu: goto L_8095D6E;
    case 0x8095D70u: goto L_8095D70;
    case 0x8095D72u: goto L_8095D72;
    case 0x8095D74u: goto L_8095D74;
    case 0x8095D76u: goto L_8095D76;
    case 0x8095D78u: goto L_8095D78;
    case 0x8095D7Au: goto L_8095D7A;
    case 0x8095D7Cu: goto L_8095D7C;
    case 0x8095D7Eu: goto L_8095D7E;
    default: goto bad;
    }
L_8095D24: cyc -= 2; r0 = rd8(r5 + 25);
L_8095D26: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8095D28: cyc -= 2; r0 |= r1; NZ(r0);
L_8095D2A: cyc -= 2; w8(r5 + 25, r0);
L_8095D2C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095D2E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8095D30: cyc -= 2; r14 = 0x805DD34u;
L_8095D32: cyc -= 2; { u32 t = r14 + 244; r14 = 0x8095D35u; pc = t & ~1u; goto out; }
L_8095D34: cyc -= 2; { pc = 0x8095D9Au; goto out; }
L_8095D36: cyc -= 2; r0 = rd8(r5 + 11);
L_8095D38: cyc -= 2; r14 = 0x807BD3Cu;
L_8095D3A: cyc -= 2; { u32 t = r14 + 2232; r14 = 0x8095D3Du; pc = t & ~1u; goto out; }
L_8095D3C: cyc -= 2; CMP(r0, 0x0u);
L_8095D3E: cyc -= 2; if (!fz) { pc = 0x8095D88u; goto out; }
L_8095D40: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095D42: cyc -= 2; r1 = 0xBu; NZ(r1);
L_8095D44: cyc -= 2; r14 = 0x8003D48u;
L_8095D46: cyc -= 2; { u32 t = r14 + 1456; r14 = 0x8095D49u; pc = t & ~1u; goto out; }
L_8095D48: cyc -= 2; r0 = ldr16(r5 + 50);
L_8095D4A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8095D4C: cyc -= 2; w16(r5 + 50, r0);
L_8095D4E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8095D50: cyc -= 2; w8(r5 + 12, r0);
L_8095D52: cyc -= 2; r0 = 0x4032u;
L_8095D54: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8095D56: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8095D58: cyc -= 2; r3 = 0x3000BF0u;
L_8095D5A: cyc -= 2; r2 = ldr16(r3 + 6);
L_8095D5C: cyc -= 2; SUBS(r1, r1, r2);
L_8095D5E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8095D60: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8095D62: cyc -= 2; r1 &= r4; NZ(r1);
L_8095D64: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8095D66: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8095D68: cyc -= 2; r3 = ldr16(r3 + 8);
L_8095D6A: cyc -= 2; SUBS(r2, r2, r3);
L_8095D6C: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8095D6E: cyc -= 2; r2 &= r4; NZ(r2);
L_8095D70: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8095D72: cyc -= 2; r1 |= r2; NZ(r1);
L_8095D74: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8095D76: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8095D78: cyc -= 2; r2 = rd8(r2 + 0);
L_8095D7A: cyc -= 2; r14 = 0x7FFFD7Eu;
L_8095D7C: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x8095D7Fu; pc = t & ~1u; goto out; }
L_8095D7E: cyc -= 2; { pc = 0x8095DAAu; goto out; }
    pc = 0x8095D80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8094(void)
{
    REGS();
    switch (pc) {
    case 0x8095D88u: goto L_8095D88;
    case 0x8095D8Au: goto L_8095D8A;
    case 0x8095D8Cu: goto L_8095D8C;
    case 0x8095D8Eu: goto L_8095D8E;
    case 0x8095D90u: goto L_8095D90;
    case 0x8095D92u: goto L_8095D92;
    case 0x8095D94u: goto L_8095D94;
    case 0x8095D96u: goto L_8095D96;
    case 0x8095D98u: goto L_8095D98;
    case 0x8095D9Au: goto L_8095D9A;
    case 0x8095D9Cu: goto L_8095D9C;
    case 0x8095D9Eu: goto L_8095D9E;
    case 0x8095DA0u: goto L_8095DA0;
    case 0x8095DA2u: goto L_8095DA2;
    case 0x8095DA4u: goto L_8095DA4;
    case 0x8095DA6u: goto L_8095DA6;
    case 0x8095DA8u: goto L_8095DA8;
    case 0x8095DAAu: goto L_8095DAA;
    case 0x8095DACu: goto L_8095DAC;
    case 0x8095DAEu: goto L_8095DAE;
    case 0x8095DB0u: goto L_8095DB0;
    case 0x8095DB2u: goto L_8095DB2;
    case 0x8095DB4u: goto L_8095DB4;
    case 0x8095DB6u: goto L_8095DB6;
    case 0x8095DB8u: goto L_8095DB8;
    case 0x8095DBAu: goto L_8095DBA;
    case 0x8095DBCu: goto L_8095DBC;
    case 0x8095DBEu: goto L_8095DBE;
    case 0x8095DC0u: goto L_8095DC0;
    case 0x8095DC2u: goto L_8095DC2;
    case 0x8095DC4u: goto L_8095DC4;
    case 0x8095DC6u: goto L_8095DC6;
    case 0x8095DC8u: goto L_8095DC8;
    case 0x8095DCAu: goto L_8095DCA;
    case 0x8095DCCu: goto L_8095DCC;
    case 0x8095DCEu: goto L_8095DCE;
    case 0x8095DD0u: goto L_8095DD0;
    case 0x8095DD2u: goto L_8095DD2;
    case 0x8095DD4u: goto L_8095DD4;
    case 0x8095DD6u: goto L_8095DD6;
    case 0x8095DD8u: goto L_8095DD8;
    case 0x8095DDAu: goto L_8095DDA;
    case 0x8095DDCu: goto L_8095DDC;
    case 0x8095DDEu: goto L_8095DDE;
    case 0x8095DE0u: goto L_8095DE0;
    case 0x8095DE2u: goto L_8095DE2;
    case 0x8095DE4u: goto L_8095DE4;
    case 0x8095DE6u: goto L_8095DE6;
    case 0x8095DE8u: goto L_8095DE8;
    case 0x8095DEAu: goto L_8095DEA;
    default: goto bad;
    }
L_8095D88: cyc -= 2; w8(r5 + 11, r4);
L_8095D8A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8095D8C: cyc -= 2; w8(r5 + 15, r0);
L_8095D8E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095D90: cyc -= 2; r14 = 0x8095D94u;
L_8095D92: cyc -= 2; { u32 t = r14 + 1184; r14 = 0x8095D95u; pc = t & ~1u; goto out; }
L_8095D94: cyc -= 2; r14 = 0x805DD98u;
L_8095D96: cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8095D99u; pc = t & ~1u; goto out; }
L_8095D98: cyc -= 2; goto L_8095DAA;
L_8095D9A: cyc -= 2; r1 = rd8(r5 + 10);
L_8095D9C: cyc -= 2; ADDS(r1, r1, 0x3u);
L_8095D9E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095DA0: cyc -= 2; r14 = 0x8003DA4u;
L_8095DA2: cyc -= 2; { u32 t = r14 + 1364; r14 = 0x8095DA5u; pc = t & ~1u; goto out; }
L_8095DA4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8095DA6: cyc -= 2; r14 = 0x8095DAAu;
L_8095DA8: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8095DABu; pc = t & ~1u; goto out; }
L_8095DAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8095DAC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8095DAE: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8095DB0: cyc -= 2; r3 = rd8(r6 + 10);
L_8095DB2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8095DB4: cyc -= 2; r0 &= r3; NZ(r0);
L_8095DB6: cyc -= 2; CMP(r0, 0x0u);
L_8095DB8: cyc -= 2; if (fz) { pc = 0x8095E66u; goto out; }
L_8095DBA: cyc -= 2; CMP(r3, 0x3u);
L_8095DBC: cyc -= 2; if (!fz) goto L_8095DCC;
L_8095DBE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8095DC0: cyc -= 2; r14 = 0x8077DC4u;
L_8095DC2: cyc -= 2; { u32 t = r14 + 1432; r14 = 0x8095DC5u; pc = t & ~1u; goto out; }
L_8095DC4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8095DC6: cyc -= 2; r14 = 0x8003DCAu;
L_8095DC8: cyc -= 2; { u32 t = r14 + 1834; r14 = 0x8095DCBu; pc = t & ~1u; goto out; }
L_8095DCA: cyc -= 2; { pc = 0x8095E58u; goto out; }
L_8095DCC: cyc -= 2; r0 = ldr32(r6 + 80);
L_8095DCE: cyc -= 2; r2 = 0xFFE40000u;
L_8095DD0: cyc -= 2; r3 = 0xFFD80000u;
L_8095DD2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8095DD4: cyc -= 2; r14 = 0x806EDD8u;
L_8095DD6: cyc -= 2; { u32 t = r14 + 1712; r14 = 0x8095DD9u; pc = t & ~1u; goto out; }
L_8095DD8: cyc -= 2; r1 = ldr32(r6 + 80);
L_8095DDA: cyc -= 2; r0 = rd8(r1 + 12);
L_8095DDC: cyc -= 2; CMP(r0, 0x2u);
L_8095DDE: cyc -= 2; if (!fz) { pc = 0x8095E16u; goto out; }
L_8095DE0: cyc -= 2; r0 = rd8(r1 + 13);
L_8095DE2: cyc -= 2; CMP(r0, 0x1u);
L_8095DE4: cyc -= 2; if (fz) { pc = 0x8095DF4u; goto out; }
L_8095DE6: cyc -= 2; CMP(r0, 0x2u);
L_8095DE8: cyc -= 2; if (fz) { pc = 0x8095E10u; goto out; }
L_8095DEA: cyc -= 2; { pc = 0x8095E00u; goto out; }
    pc = 0x8095DECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8095(void)
{
    REGS();
    switch (pc) {
    case 0x8095DF4u: goto L_8095DF4;
    case 0x8095DF6u: goto L_8095DF6;
    case 0x8095DF8u: goto L_8095DF8;
    case 0x8095DFAu: goto L_8095DFA;
    case 0x8095DFCu: goto L_8095DFC;
    case 0x8095DFEu: goto L_8095DFE;
    case 0x8095E00u: goto L_8095E00;
    case 0x8095E02u: goto L_8095E02;
    case 0x8095E04u: goto L_8095E04;
    case 0x8095E06u: goto L_8095E06;
    case 0x8095E08u: goto L_8095E08;
    default: goto bad;
    }
L_8095DF4: cyc -= 2; r0 = 0x3003F80u;
L_8095DF6: cyc -= 2; r1 = rd8(r0 + 13);
L_8095DF8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8095DFA: cyc -= 2; r0 &= r1; NZ(r0);
L_8095DFC: cyc -= 2; CMP(r0, 0x0u);
L_8095DFE: cyc -= 2; if (fz) { pc = 0x8095E10u; goto out; }
L_8095E00: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8095E02: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8095E04: cyc -= 2; r14 = 0x8003E08u;
L_8095E06: cyc -= 2; { u32 t = r14 + 1264; r14 = 0x8095E09u; pc = t & ~1u; goto out; }
L_8095E08: cyc -= 2; { pc = 0x8095E16u; goto out; }
    pc = 0x8095E0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8096(void)
{
    REGS();
    switch (pc) {
    case 0x8095E10u: goto L_8095E10;
    case 0x8095E12u: goto L_8095E12;
    case 0x8095E14u: goto L_8095E14;
    case 0x8095E16u: goto L_8095E16;
    case 0x8095E18u: goto L_8095E18;
    case 0x8095E1Au: goto L_8095E1A;
    case 0x8095E1Cu: goto L_8095E1C;
    case 0x8095E1Eu: goto L_8095E1E;
    case 0x8095E20u: goto L_8095E20;
    case 0x8095E22u: goto L_8095E22;
    case 0x8095E24u: goto L_8095E24;
    case 0x8095E26u: goto L_8095E26;
    case 0x8095E28u: goto L_8095E28;
    case 0x8095E2Au: goto L_8095E2A;
    case 0x8095E2Cu: goto L_8095E2C;
    case 0x8095E2Eu: goto L_8095E2E;
    case 0x8095E30u: goto L_8095E30;
    case 0x8095E32u: goto L_8095E32;
    case 0x8095E34u: goto L_8095E34;
    case 0x8095E36u: goto L_8095E36;
    case 0x8095E38u: goto L_8095E38;
    case 0x8095E3Au: goto L_8095E3A;
    case 0x8095E3Cu: goto L_8095E3C;
    case 0x8095E3Eu: goto L_8095E3E;
    case 0x8095E40u: goto L_8095E40;
    case 0x8095E42u: goto L_8095E42;
    case 0x8095E44u: goto L_8095E44;
    case 0x8095E46u: goto L_8095E46;
    case 0x8095E48u: goto L_8095E48;
    case 0x8095E4Au: goto L_8095E4A;
    case 0x8095E4Cu: goto L_8095E4C;
    case 0x8095E4Eu: goto L_8095E4E;
    case 0x8095E50u: goto L_8095E50;
    case 0x8095E52u: goto L_8095E52;
    case 0x8095E54u: goto L_8095E54;
    case 0x8095E56u: goto L_8095E56;
    case 0x8095E58u: goto L_8095E58;
    case 0x8095E5Au: goto L_8095E5A;
    case 0x8095E5Cu: goto L_8095E5C;
    case 0x8095E5Eu: goto L_8095E5E;
    case 0x8095E60u: goto L_8095E60;
    case 0x8095E62u: goto L_8095E62;
    case 0x8095E64u: goto L_8095E64;
    case 0x8095E66u: goto L_8095E66;
    case 0x8095E68u: goto L_8095E68;
    case 0x8095E6Au: goto L_8095E6A;
    case 0x8095E6Cu: goto L_8095E6C;
    case 0x8095E6Eu: goto L_8095E6E;
    case 0x8095E70u: goto L_8095E70;
    case 0x8095E72u: goto L_8095E72;
    case 0x8095E74u: goto L_8095E74;
    case 0x8095E76u: goto L_8095E76;
    case 0x8095E78u: goto L_8095E78;
    case 0x8095E7Au: goto L_8095E7A;
    case 0x8095E7Cu: goto L_8095E7C;
    case 0x8095E7Eu: goto L_8095E7E;
    case 0x8095E80u: goto L_8095E80;
    case 0x8095E82u: goto L_8095E82;
    case 0x8095E84u: goto L_8095E84;
    case 0x8095E86u: goto L_8095E86;
    case 0x8095E88u: goto L_8095E88;
    case 0x8095E8Au: goto L_8095E8A;
    default: goto bad;
    }
L_8095E10: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8095E12: cyc -= 2; r14 = 0x8003E16u;
L_8095E14: cyc -= 2; { u32 t = r14 + 1270; r14 = 0x8095E17u; pc = t & ~1u; goto out; }
L_8095E16: cyc -= 2; r0 = ldr32(r6 + 80);
L_8095E18: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8095E1A: cyc -= 2; r1 = rd8(r0 + 0);
L_8095E1C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_8095E1E: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_8095E20: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8095E22: cyc -= 2; ADDS(r3, r6, 0x0u);
L_8095E24: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8095E26: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8095E28: cyc -= 2; r1 &= r0; NZ(r1);
L_8095E2A: cyc -= 2; r2 = rd8(r3 + 0);
L_8095E2C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8095E2E: cyc -= 2; SUBS(r0, 0u, r0);
L_8095E30: cyc -= 2; r0 &= r2; NZ(r0);
L_8095E32: cyc -= 2; r0 |= r1; NZ(r0);
L_8095E34: cyc -= 2; w8(r3 + 0, r0);
L_8095E36: cyc -= 2; r4 = ldr32(r6 + 80);
L_8095E38: cyc -= 2; r2 = rd8(r4 + 25);
L_8095E3A: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_8095E3C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8095E3E: cyc -= 2; r3 = rd8(r6 + 25);
L_8095E40: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8095E42: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8095E44: cyc -= 2; r0 &= r3; NZ(r0);
L_8095E46: cyc -= 2; r0 |= r2; NZ(r0);
L_8095E48: cyc -= 2; w8(r6 + 25, r0);
L_8095E4A: cyc -= 2; r0 = rd8(r4 + 27);
L_8095E4C: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8095E4E: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8095E50: cyc -= 2; r2 = rd8(r6 + 27);
L_8095E52: cyc -= 2; r1 &= r2; NZ(r1);
L_8095E54: cyc -= 2; r1 |= r0; NZ(r1);
L_8095E56: cyc -= 2; w8(r6 + 27, r1);
L_8095E58: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8095E5A: cyc -= 2; r1 = 0xCCu; NZ(r1);
L_8095E5C: cyc -= 2; r2 = 0xCCu; NZ(r2);
L_8095E5E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8095E60: cyc -= 2; r14 = 0x805DE64u;
L_8095E62: cyc -= 2; { u32 t = r14 + 2240; r14 = 0x8095E65u; pc = t & ~1u; goto out; }
L_8095E64: cyc -= 2; { pc = 0x8095F86u; goto out; }
L_8095E66: cyc -= 2; r1 = 0x3003F80u;
L_8095E68: cyc -= 2; r2 = rd8(r1 + 26);
L_8095E6A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8095E6C: cyc -= 2; r0 |= r2; NZ(r0);
L_8095E6E: cyc -= 2; w8(r1 + 26, r0);
L_8095E70: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8095E72: cyc -= 2; w8(r1 + 5, r0);
L_8095E74: cyc -= 2; r1 = rd8(r1 + 13);
L_8095E76: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8095E78: cyc -= 2; r0 &= r1; NZ(r0);
L_8095E7A: cyc -= 2; CMP(r0, 0x0u);
L_8095E7C: cyc -= 2; if (fz) { pc = 0x8095E90u; goto out; }
L_8095E7E: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8095E80: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v >> 25; NZ(r1); }
L_8095E82: cyc -= 2; ADDS(r1, r1, 0x3u);
L_8095E84: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8095E86: cyc -= 2; r14 = 0x8003E8Au;
L_8095E88: cyc -= 2; { u32 t = r14 + 1134; r14 = 0x8095E8Bu; pc = t & ~1u; goto out; }
L_8095E8A: cyc -= 2; { pc = 0x8095E96u; goto out; }
    pc = 0x8095E8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8097(void)
{
    REGS();
    switch (pc) {
    case 0x8095E90u: goto L_8095E90;
    case 0x8095E92u: goto L_8095E92;
    case 0x8095E94u: goto L_8095E94;
    case 0x8095E96u: goto L_8095E96;
    case 0x8095E98u: goto L_8095E98;
    case 0x8095E9Au: goto L_8095E9A;
    case 0x8095E9Cu: goto L_8095E9C;
    case 0x8095E9Eu: goto L_8095E9E;
    case 0x8095EA0u: goto L_8095EA0;
    case 0x8095EA2u: goto L_8095EA2;
    case 0x8095EA4u: goto L_8095EA4;
    case 0x8095EA6u: goto L_8095EA6;
    case 0x8095EA8u: goto L_8095EA8;
    case 0x8095EAAu: goto L_8095EAA;
    case 0x8095EACu: goto L_8095EAC;
    case 0x8095EAEu: goto L_8095EAE;
    case 0x8095EB0u: goto L_8095EB0;
    case 0x8095EB2u: goto L_8095EB2;
    case 0x8095EB4u: goto L_8095EB4;
    case 0x8095EB6u: goto L_8095EB6;
    case 0x8095EB8u: goto L_8095EB8;
    case 0x8095EBAu: goto L_8095EBA;
    case 0x8095EBCu: goto L_8095EBC;
    case 0x8095EBEu: goto L_8095EBE;
    case 0x8095EC0u: goto L_8095EC0;
    case 0x8095EC2u: goto L_8095EC2;
    case 0x8095EC4u: goto L_8095EC4;
    case 0x8095EC6u: goto L_8095EC6;
    case 0x8095EC8u: goto L_8095EC8;
    case 0x8095ECAu: goto L_8095ECA;
    case 0x8095ECCu: goto L_8095ECC;
    case 0x8095ECEu: goto L_8095ECE;
    case 0x8095ED0u: goto L_8095ED0;
    case 0x8095ED2u: goto L_8095ED2;
    case 0x8095ED4u: goto L_8095ED4;
    case 0x8095ED6u: goto L_8095ED6;
    case 0x8095ED8u: goto L_8095ED8;
    case 0x8095EDAu: goto L_8095EDA;
    case 0x8095EDCu: goto L_8095EDC;
    case 0x8095EDEu: goto L_8095EDE;
    case 0x8095EE0u: goto L_8095EE0;
    case 0x8095EE2u: goto L_8095EE2;
    case 0x8095EE4u: goto L_8095EE4;
    case 0x8095EE6u: goto L_8095EE6;
    case 0x8095EE8u: goto L_8095EE8;
    case 0x8095EEAu: goto L_8095EEA;
    case 0x8095EECu: goto L_8095EEC;
    case 0x8095EEEu: goto L_8095EEE;
    case 0x8095EF0u: goto L_8095EF0;
    default: goto bad;
    }
L_8095E90: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8095E92: cyc -= 2; r14 = 0x8003E96u;
L_8095E94: cyc -= 2; { u32 t = r14 + 1142; r14 = 0x8095E97u; pc = t & ~1u; goto out; }
L_8095E96: cyc -= 2; r0 = 0x3001160u;
L_8095E98: cyc -= 2; r0 = rd8(r0 + 20);
L_8095E9A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8095E9C: cyc -= 2; r1 &= r0; NZ(r1);
L_8095E9E: cyc -= 2; r4 = 0x81228CCu;
L_8095EA0: cyc -= 2; ADDS(r0, r1, r4);
L_8095EA2: cyc -= 2; r0 = rd8(r0 + 0);
L_8095EA4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8095EA6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8095EA8: cyc -= 2; r2 = ldr16(r6 + 46);
L_8095EAA: cyc -= 2; ADDS(r0, r0, r2);
L_8095EAC: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8095EAE: cyc -= 2; SUBS(r2, 0u, r2);
L_8095EB0: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8095EB2: cyc -= 2; r0 &= r3; NZ(r0);
L_8095EB4: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8095EB6: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8095EB8: cyc -= 2; ADDS(r5, r5, 0x70u);
L_8095EBA: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8095EBC: cyc -= 2; r0 |= r2; NZ(r0);
L_8095EBE: cyc -= 2; w16(r5 + 0, r0);
L_8095EC0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8095EC2: cyc -= 2; ADDS(r1, r1, r4);
L_8095EC4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8095EC6: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8095EC8: cyc -= 2; r1 = ldr16(r6 + 50);
L_8095ECA: cyc -= 2; ADDS(r0, r0, r1);
L_8095ECC: cyc -= 2; r0 &= r3; NZ(r0);
L_8095ECE: cyc -= 2; r0 |= r2; NZ(r0);
L_8095ED0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8095ED2: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8095ED4: cyc -= 2; w16(r1 + 0, r0);
L_8095ED6: cyc -= 2; r0 = ldr16(r5 + 0);
L_8095ED8: cyc -= 2; r1 = ldr16(r1 + 0);
L_8095EDA: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8095EDC: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8095EDE: cyc -= 2; r2 = rd8(r4 + 0);
L_8095EE0: cyc -= 2; r14 = 0x7FFFEE4u;
L_8095EE2: cyc -= 2; { u32 t = r14 + 1056; r14 = 0x8095EE5u; pc = t & ~1u; goto out; }
L_8095EE4: cyc -= 2; CMP(r0, 0x19u);
L_8095EE6: cyc -= 2; if (!fz) { pc = 0x8095F00u; goto out; }
L_8095EE8: cyc -= 2; r0 = 0x200AF00u;
L_8095EEA: cyc -= 2; ADDS(r0, r0, 0x2Fu);
L_8095EEC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8095EEE: cyc -= 2; w8(r0 + 0, r1);
L_8095EF0: cyc -= 2; { pc = 0x8095F06u; goto out; }
    pc = 0x8095EF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8098(void)
{
    REGS();
    switch (pc) {
    case 0x8095F00u: goto L_8095F00;
    case 0x8095F02u: goto L_8095F02;
    case 0x8095F04u: goto L_8095F04;
    case 0x8095F06u: goto L_8095F06;
    case 0x8095F08u: goto L_8095F08;
    case 0x8095F0Au: goto L_8095F0A;
    case 0x8095F0Cu: goto L_8095F0C;
    case 0x8095F0Eu: goto L_8095F0E;
    case 0x8095F10u: goto L_8095F10;
    case 0x8095F12u: goto L_8095F12;
    case 0x8095F14u: goto L_8095F14;
    case 0x8095F16u: goto L_8095F16;
    case 0x8095F18u: goto L_8095F18;
    case 0x8095F1Au: goto L_8095F1A;
    case 0x8095F1Cu: goto L_8095F1C;
    case 0x8095F1Eu: goto L_8095F1E;
    case 0x8095F20u: goto L_8095F20;
    case 0x8095F22u: goto L_8095F22;
    case 0x8095F24u: goto L_8095F24;
    case 0x8095F26u: goto L_8095F26;
    case 0x8095F28u: goto L_8095F28;
    case 0x8095F2Au: goto L_8095F2A;
    case 0x8095F2Cu: goto L_8095F2C;
    case 0x8095F2Eu: goto L_8095F2E;
    case 0x8095F30u: goto L_8095F30;
    case 0x8095F32u: goto L_8095F32;
    case 0x8095F34u: goto L_8095F34;
    case 0x8095F36u: goto L_8095F36;
    case 0x8095F38u: goto L_8095F38;
    case 0x8095F3Au: goto L_8095F3A;
    case 0x8095F3Cu: goto L_8095F3C;
    case 0x8095F3Eu: goto L_8095F3E;
    case 0x8095F40u: goto L_8095F40;
    case 0x8095F42u: goto L_8095F42;
    case 0x8095F44u: goto L_8095F44;
    case 0x8095F46u: goto L_8095F46;
    case 0x8095F48u: goto L_8095F48;
    case 0x8095F4Au: goto L_8095F4A;
    case 0x8095F4Cu: goto L_8095F4C;
    case 0x8095F4Eu: goto L_8095F4E;
    case 0x8095F50u: goto L_8095F50;
    case 0x8095F52u: goto L_8095F52;
    case 0x8095F54u: goto L_8095F54;
    case 0x8095F56u: goto L_8095F56;
    case 0x8095F58u: goto L_8095F58;
    case 0x8095F5Au: goto L_8095F5A;
    case 0x8095F5Cu: goto L_8095F5C;
    case 0x8095F5Eu: goto L_8095F5E;
    case 0x8095F60u: goto L_8095F60;
    case 0x8095F62u: goto L_8095F62;
    case 0x8095F64u: goto L_8095F64;
    case 0x8095F66u: goto L_8095F66;
    case 0x8095F68u: goto L_8095F68;
    case 0x8095F6Au: goto L_8095F6A;
    case 0x8095F6Cu: goto L_8095F6C;
    case 0x8095F6Eu: goto L_8095F6E;
    case 0x8095F70u: goto L_8095F70;
    case 0x8095F72u: goto L_8095F72;
    case 0x8095F74u: goto L_8095F74;
    case 0x8095F76u: goto L_8095F76;
    case 0x8095F78u: goto L_8095F78;
    case 0x8095F7Au: goto L_8095F7A;
    case 0x8095F7Cu: goto L_8095F7C;
    case 0x8095F7Eu: goto L_8095F7E;
    case 0x8095F80u: goto L_8095F80;
    case 0x8095F82u: goto L_8095F82;
    case 0x8095F84u: goto L_8095F84;
    case 0x8095F86u: goto L_8095F86;
    default: goto bad;
    }
L_8095F00: cyc -= 2; r0 = 0x200AF00u;
L_8095F02: cyc -= 2; ADDS(r0, r0, 0x2Fu);
L_8095F04: cyc -= 2; w8(r0 + 0, r7);
L_8095F06: cyc -= 2; r0 = 0x3001160u;
L_8095F08: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8095F0A: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
L_8095F0C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8095F0E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8095F10: cyc -= 2; r14 = 0x806EF14u;
L_8095F12: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x8095F15u; pc = t & ~1u; goto out; }
L_8095F14: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8095F16: cyc -= 2; r14 = 0x7FFFF1Au;
L_8095F18: cyc -= 2; { u32 t = r14 + 998; r14 = 0x8095F1Bu; pc = t & ~1u; goto out; }
L_8095F1A: cyc -= 2; CMP(r0, 0x19u);
L_8095F1C: cyc -= 2; if (!fz) goto L_8095F2C;
L_8095F1E: cyc -= 2; r1 = rd8(r4 + 0);
L_8095F20: cyc -= 2; r0 = 0xDCu; NZ(r0);
L_8095F22: cyc -= 2; r14 = 0x807AF26u;
L_8095F24: cyc -= 2; { u32 t = r14 + 1418; r14 = 0x8095F27u; pc = t & ~1u; goto out; }
L_8095F26: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8095F28: cyc -= 2; r14 = 0x8095F2Cu;
L_8095F2A: cyc -= 2; { u32 t = r14 + 988; r14 = 0x8095F2Du; pc = t & ~1u; goto out; }
L_8095F2C: cyc -= 2; r2 = 0x3003F80u;
L_8095F2E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8095F30: cyc -= 2; ADDS(r0, r0, 0x92u);
L_8095F32: cyc -= 2; r1 = ldr16(r0 + 0);
L_8095F34: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8095F36: cyc -= 2; r0 &= r1; NZ(r0);
L_8095F38: cyc -= 2; CMP(r0, 0x0u);
L_8095F3A: cyc -= 2; if (fz) goto L_8095F86;
L_8095F3C: cyc -= 2; r0 = 0x200AF00u;
L_8095F3E: cyc -= 2; ADDS(r0, r0, 0x2Fu);
L_8095F40: cyc -= 2; r0 = rd8(r0 + 0);
L_8095F42: cyc -= 2; CMP(r0, 0x3u);
L_8095F44: cyc -= 2; if (!fz) goto L_8095F86;
L_8095F46: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8095F48: cyc -= 2; w8(r2 + 5, r0);
L_8095F4A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8095F4C: cyc -= 2; w8(r6 + 12, r0);
L_8095F4E: cyc -= 2; ADDS(r0, r0, 0xFBu);
L_8095F50: cyc -= 2; w16(r6 + 36, r0);
L_8095F52: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8095F54: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8095F56: cyc -= 2; w32(r6 + 32, r0);
L_8095F58: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8095F5A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8095F5C: cyc -= 2; r1 = rd8(r2 + 0);
L_8095F5E: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8095F60: cyc -= 2; SUBS(r0, 0u, r0);
L_8095F62: cyc -= 2; r0 &= r1; NZ(r0);
L_8095F64: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8095F66: cyc -= 2; r0 |= r1; NZ(r0);
L_8095F68: cyc -= 2; w8(r2 + 0, r0);
L_8095F6A: cyc -= 2; r1 = rd8(r6 + 24);
L_8095F6C: cyc -= 2; r0 = 0x31u; NZ(r0);
L_8095F6E: cyc -= 2; SUBS(r0, 0u, r0);
L_8095F70: cyc -= 2; r0 &= r1; NZ(r0);
L_8095F72: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8095F74: cyc -= 2; r0 |= r1; NZ(r0);
L_8095F76: cyc -= 2; w8(r6 + 24, r0);
L_8095F78: cyc -= 2; r1 = rd8(r4 + 0);
L_8095F7A: cyc -= 2; r0 = 0xDCu; NZ(r0);
L_8095F7C: cyc -= 2; r14 = 0x807AF80u;
L_8095F7E: cyc -= 2; { u32 t = r14 + 1328; r14 = 0x8095F81u; pc = t & ~1u; goto out; }
L_8095F80: cyc -= 2; r0 = 0x79u; NZ(r0);
L_8095F82: cyc -= 2; r14 = 0x80A1F86u;
L_8095F84: cyc -= 2; { u32 t = r14 + 2810; r14 = 0x8095F87u; pc = t & ~1u; goto out; }
L_8095F86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095F88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8099(void)
{
    REGS();
    switch (pc) {
    case 0x8095F94u: goto L_8095F94;
    case 0x8095F96u: goto L_8095F96;
    case 0x8095F98u: goto L_8095F98;
    case 0x8095F9Au: goto L_8095F9A;
    case 0x8095F9Cu: goto L_8095F9C;
    case 0x8095F9Eu: goto L_8095F9E;
    case 0x8095FA0u: goto L_8095FA0;
    case 0x8095FA2u: goto L_8095FA2;
    case 0x8095FA4u: goto L_8095FA4;
    default: goto bad;
    }
L_8095F94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8095F96: cyc -= 2; r2 = 0x81228D4u;
L_8095F98: cyc -= 2; r1 = rd8(r0 + 13);
L_8095F9A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8095F9C: cyc -= 2; ADDS(r1, r1, r2);
L_8095F9E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8095FA0: cyc -= 2; r14 = 0x7FFFFA4u;
L_8095FA2: cyc -= 2; { u32 t = r14 + 3992; r14 = 0x8095FA5u; pc = t & ~1u; goto out; }
L_8095FA4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095FA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8100(void)
{
    REGS();
    switch (pc) {
    case 0x8095FACu: goto L_8095FAC;
    case 0x8095FAEu: goto L_8095FAE;
    case 0x8095FB0u: goto L_8095FB0;
    case 0x8095FB2u: goto L_8095FB2;
    case 0x8095FB4u: goto L_8095FB4;
    case 0x8095FB6u: goto L_8095FB6;
    case 0x8095FB8u: goto L_8095FB8;
    case 0x8095FBAu: goto L_8095FBA;
    case 0x8095FBCu: goto L_8095FBC;
    default: goto bad;
    }
L_8095FAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8095FAE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095FB0: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_8095FB2: cyc -= 2; r14 = 0x807BFB6u;
L_8095FB4: cyc -= 2; { u32 t = r14 + 1906; r14 = 0x8095FB7u; pc = t & ~1u; goto out; }
L_8095FB6: cyc -= 2; r0 = rd8(r4 + 13);
L_8095FB8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8095FBA: cyc -= 2; w8(r4 + 13, r0);
L_8095FBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095FBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8101(void)
{
    REGS();
    switch (pc) {
    case 0x8095FC0u: goto L_8095FC0;
    default: goto bad;
    }
L_8095FC0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8095FC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8102(void)
{
    REGS();
    switch (pc) {
    case 0x8095FC4u: goto L_8095FC4;
    case 0x8095FC6u: goto L_8095FC6;
    case 0x8095FC8u: goto L_8095FC8;
    case 0x8095FCAu: goto L_8095FCA;
    case 0x8095FCCu: goto L_8095FCC;
    default: goto bad;
    }
L_8095FC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8095FC6: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_8095FC8: cyc -= 2; r14 = 0x807BFCCu;
L_8095FCA: cyc -= 2; { u32 t = r14 + 2008; r14 = 0x8095FCDu; pc = t & ~1u; goto out; }
L_8095FCC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095FCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8103(void)
{
    REGS();
    switch (pc) {
    case 0x8095FD0u: goto L_8095FD0;
    case 0x8095FD2u: goto L_8095FD2;
    case 0x8095FD4u: goto L_8095FD4;
    case 0x8095FD6u: goto L_8095FD6;
    case 0x8095FD8u: goto L_8095FD8;
    case 0x8095FDAu: goto L_8095FDA;
    case 0x8095FDCu: goto L_8095FDC;
    case 0x8095FDEu: goto L_8095FDE;
    case 0x8095FE0u: goto L_8095FE0;
    case 0x8095FE2u: goto L_8095FE2;
    case 0x8095FE4u: goto L_8095FE4;
    default: goto bad;
    }
L_8095FD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8095FD2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095FD4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8095FD6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8095FD8: cyc -= 2; r14 = 0x807FFDCu;
L_8095FDA: cyc -= 2; { u32 t = r14 + 872; r14 = 0x8095FDDu; pc = t & ~1u; goto out; }
L_8095FDC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8095FDE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8095FE0: cyc -= 2; w8(r4 + 12, r0);
L_8095FE2: cyc -= 2; w8(r4 + 13, r1);
L_8095FE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8095FE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8104(void)
{
    REGS();
    switch (pc) {
    case 0x8095FE8u: goto L_8095FE8;
    case 0x8095FEAu: goto L_8095FEA;
    case 0x8095FECu: goto L_8095FEC;
    case 0x8095FEEu: goto L_8095FEE;
    case 0x8095FF0u: goto L_8095FF0;
    case 0x8095FF2u: goto L_8095FF2;
    case 0x8095FF4u: goto L_8095FF4;
    case 0x8095FF6u: goto L_8095FF6;
    case 0x8095FF8u: goto L_8095FF8;
    case 0x8095FFAu: goto L_8095FFA;
    case 0x8095FFCu: goto L_8095FFC;
    case 0x8095FFEu: goto L_8095FFE;
    case 0x8096000u: goto L_8096000;
    case 0x8096002u: goto L_8096002;
    case 0x8096004u: goto L_8096004;
    case 0x8096006u: goto L_8096006;
    case 0x8096008u: goto L_8096008;
    case 0x809600Au: goto L_809600A;
    case 0x809600Cu: goto L_809600C;
    default: goto bad;
    }
L_8095FE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8095FEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8095FEC: cyc -= 2; r14 = 0x8003FF0u;
L_8095FEE: cyc -= 2; { u32 t = r14 + 864; r14 = 0x8095FF1u; pc = t & ~1u; goto out; }
L_8095FF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8095FF2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8095FF4: cyc -= 2; r1 = rd8(r0 + 0);
L_8095FF6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8095FF8: cyc -= 2; r0 &= r1; NZ(r0);
L_8095FFA: cyc -= 2; CMP(r0, 0x0u);
L_8095FFC: cyc -= 2; if (fz) goto L_809600C;
L_8095FFE: cyc -= 2; r0 = rd8(r4 + 12);
L_8096000: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8096002: cyc -= 2; w8(r4 + 12, r0);
L_8096004: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096006: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8096008: cyc -= 2; r14 = 0x800400Cu;
L_809600A: cyc -= 2; { u32 t = r14 + 748; r14 = 0x809600Du; pc = t & ~1u; goto out; }
L_809600C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809600Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8105(void)
{
    REGS();
    switch (pc) {
    case 0x8096010u: goto L_8096010;
    case 0x8096012u: goto L_8096012;
    case 0x8096014u: goto L_8096014;
    case 0x8096016u: goto L_8096016;
    case 0x8096018u: goto L_8096018;
    case 0x809601Au: goto L_809601A;
    case 0x809601Cu: goto L_809601C;
    case 0x809601Eu: goto L_809601E;
    case 0x8096020u: goto L_8096020;
    case 0x8096022u: goto L_8096022;
    case 0x8096024u: goto L_8096024;
    case 0x8096026u: goto L_8096026;
    case 0x8096028u: goto L_8096028;
    case 0x809602Au: goto L_809602A;
    case 0x809602Cu: goto L_809602C;
    case 0x809602Eu: goto L_809602E;
    case 0x8096030u: goto L_8096030;
    case 0x8096032u: goto L_8096032;
    case 0x8096034u: goto L_8096034;
    case 0x8096036u: goto L_8096036;
    case 0x8096038u: goto L_8096038;
    case 0x809603Au: goto L_809603A;
    case 0x809603Cu: goto L_809603C;
    case 0x809603Eu: goto L_809603E;
    case 0x8096040u: goto L_8096040;
    case 0x8096042u: goto L_8096042;
    case 0x8096044u: goto L_8096044;
    case 0x8096046u: goto L_8096046;
    case 0x8096048u: goto L_8096048;
    case 0x809604Au: goto L_809604A;
    case 0x809604Cu: goto L_809604C;
    case 0x809604Eu: goto L_809604E;
    case 0x8096050u: goto L_8096050;
    case 0x8096052u: goto L_8096052;
    case 0x8096054u: goto L_8096054;
    case 0x8096056u: goto L_8096056;
    case 0x8096058u: goto L_8096058;
    case 0x809605Au: goto L_809605A;
    case 0x809605Cu: goto L_809605C;
    case 0x809605Eu: goto L_809605E;
    case 0x8096060u: goto L_8096060;
    default: goto bad;
    }
L_8096010: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8096012: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8096014: cyc -= 2; r1 = 0x81228E4u;
L_8096016: cyc -= 2; r0 = rd8(r5 + 10);
L_8096018: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_809601A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809601C: cyc -= 2; ADDS(r0, r0, r1);
L_809601E: cyc -= 2; r4 = ldr16(r0 + 0);
L_8096020: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8096022: cyc -= 2; r14 = 0x8000026u;
L_8096024: cyc -= 2; { u32 t = r14 + 706; r14 = 0x8096027u; pc = t & ~1u; goto out; }
L_8096026: cyc -= 2; CMP(r4, r0);
L_8096028: cyc -= 2; if (!fz) { pc = 0x809606Cu; goto out; }
L_809602A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809602C: cyc -= 2; r14 = 0x8004030u;
L_809602E: cyc -= 2; { u32 t = r14 + 732; r14 = 0x8096031u; pc = t & ~1u; goto out; }
L_8096030: cyc -= 2; r2 = 0x3003F80u;
L_8096032: cyc -= 2; r0 = rd8(r2 + 11);
L_8096034: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8096036: cyc -= 2; r0 |= r1; NZ(r0);
L_8096038: cyc -= 2; w8(r2 + 11, r0);
L_809603A: cyc -= 2; r0 = rd8(r2 + 10);
L_809603C: cyc -= 2; r0 |= r1; NZ(r0);
L_809603E: cyc -= 2; w8(r2 + 10, r0);
L_8096040: cyc -= 2; r0 = rd8(r2 + 7);
L_8096042: cyc -= 2; r1 |= r0; NZ(r1);
L_8096044: cyc -= 2; w8(r2 + 7, r1);
L_8096046: cyc -= 2; r0 = rd8(r5 + 14);
L_8096048: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809604A: cyc -= 2; w8(r5 + 14, r0);
L_809604C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809604E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8096050: cyc -= 2; CMP(r1, 0x0u);
L_8096052: cyc -= 2; if (!fz) { pc = 0x8096070u; goto out; }
L_8096054: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8096056: cyc -= 2; w8(r5 + 12, r0);
L_8096058: cyc -= 2; w8(r5 + 13, r1);
L_809605A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809605C: cyc -= 2; r14 = 0x80A2060u;
L_809605E: cyc -= 2; { u32 t = r14 + 376; r14 = 0x8096061u; pc = t & ~1u; goto out; }
L_8096060: cyc -= 2; { pc = 0x8096070u; goto out; }
    pc = 0x8096062u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8106(void)
{
    REGS();
    switch (pc) {
    case 0x809606Cu: goto L_809606C;
    case 0x809606Eu: goto L_809606E;
    case 0x8096070u: goto L_8096070;
    default: goto bad;
    }
L_809606C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_809606E: cyc -= 2; w8(r5 + 14, r0);
L_8096070: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096072u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8107(void)
{
    REGS();
    switch (pc) {
    case 0x8096074u: goto L_8096074;
    case 0x8096076u: goto L_8096076;
    case 0x8096078u: goto L_8096078;
    case 0x809607Au: goto L_809607A;
    case 0x809607Cu: goto L_809607C;
    case 0x809607Eu: goto L_809607E;
    case 0x8096080u: goto L_8096080;
    case 0x8096082u: goto L_8096082;
    case 0x8096084u: goto L_8096084;
    case 0x8096086u: goto L_8096086;
    case 0x8096088u: goto L_8096088;
    case 0x809608Au: goto L_809608A;
    case 0x809608Cu: goto L_809608C;
    case 0x809608Eu: goto L_809608E;
    case 0x8096090u: goto L_8096090;
    case 0x8096092u: goto L_8096092;
    case 0x8096094u: goto L_8096094;
    case 0x8096096u: goto L_8096096;
    case 0x8096098u: goto L_8096098;
    case 0x809609Au: goto L_809609A;
    case 0x809609Cu: goto L_809609C;
    case 0x809609Eu: goto L_809609E;
    case 0x80960A0u: goto L_80960A0;
    case 0x80960A2u: goto L_80960A2;
    case 0x80960A4u: goto L_80960A4;
    case 0x80960A6u: goto L_80960A6;
    case 0x80960A8u: goto L_80960A8;
    case 0x80960AAu: goto L_80960AA;
    case 0x80960ACu: goto L_80960AC;
    case 0x80960AEu: goto L_80960AE;
    case 0x80960B0u: goto L_80960B0;
    case 0x80960B2u: goto L_80960B2;
    case 0x80960B4u: goto L_80960B4;
    case 0x80960B6u: goto L_80960B6;
    case 0x80960B8u: goto L_80960B8;
    case 0x80960BAu: goto L_80960BA;
    case 0x80960BCu: goto L_80960BC;
    case 0x80960BEu: goto L_80960BE;
    case 0x80960C0u: goto L_80960C0;
    default: goto bad;
    }
L_8096074: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8096076: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096078: cyc -= 2; ADDS(r0, r0, 0x70u);
L_809607A: cyc -= 2; r5 = ldr16(r0 + 0);
L_809607C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809607E: cyc -= 2; r2 = ldrsh(r4 + r0);
L_8096080: cyc -= 2; CMP(r5, r2);
L_8096082: cyc -= 2; if (!fz) goto L_8096092;
L_8096084: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096086: cyc -= 2; ADDS(r0, r0, 0x72u);
L_8096088: cyc -= 2; r1 = ldr16(r0 + 0);
L_809608A: cyc -= 2; r3 = 0x32u; NZ(r3);
L_809608C: cyc -= 2; r0 = ldrsh(r4 + r3);
L_809608E: cyc -= 2; CMP(r1, r0);
L_8096090: cyc -= 2; if (fz) goto L_80960AC;
L_8096092: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8096094: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8096096: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096098: cyc -= 2; ADDS(r0, r0, 0x72u);
L_809609A: cyc -= 2; r3 = ldr16(r0 + 0);
L_809609C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809609E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80960A0: cyc -= 2; r14 = 0x80040A4u;
L_80960A2: cyc -= 2; { u32 t = r14 + 1480; r14 = 0x80960A5u; pc = t & ~1u; goto out; }
L_80960A4: cyc -= 2; w8(r4 + 21, r0);
L_80960A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80960A8: cyc -= 2; r14 = 0x806F0ACu;
L_80960AA: cyc -= 2; { u32 t = r14 + 48; r14 = 0x80960ADu; pc = t & ~1u; goto out; }
L_80960AC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80960AE: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_80960B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80960B2: cyc -= 2; r14 = 0x80030B6u;
L_80960B4: cyc -= 2; { u32 t = r14 + 4006; r14 = 0x80960B7u; pc = t & ~1u; goto out; }
L_80960B6: cyc -= 2; CMP(r0, 0x0u);
L_80960B8: cyc -= 2; if (!fz) goto L_80960C0;
L_80960BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80960BC: cyc -= 2; r14 = 0x80960C0u;
L_80960BE: cyc -= 2; { u32 t = r14 + 584; r14 = 0x80960C1u; pc = t & ~1u; goto out; }
L_80960C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80960C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8108(void)
{
    REGS();
    switch (pc) {
    case 0x80960C4u: goto L_80960C4;
    case 0x80960C6u: goto L_80960C6;
    case 0x80960C8u: goto L_80960C8;
    case 0x80960CAu: goto L_80960CA;
    case 0x80960CCu: goto L_80960CC;
    case 0x80960CEu: goto L_80960CE;
    case 0x80960D0u: goto L_80960D0;
    case 0x80960D2u: goto L_80960D2;
    case 0x80960D4u: goto L_80960D4;
    case 0x80960D6u: goto L_80960D6;
    case 0x80960D8u: goto L_80960D8;
    case 0x80960DAu: goto L_80960DA;
    case 0x80960DCu: goto L_80960DC;
    case 0x80960DEu: goto L_80960DE;
    case 0x80960E0u: goto L_80960E0;
    case 0x80960E2u: goto L_80960E2;
    default: goto bad;
    }
L_80960C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80960C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80960C8: cyc -= 2; r0 = rd8(r4 + 13);
L_80960CA: cyc -= 2; CMP(r0, 0x2u);
L_80960CC: cyc -= 2; if (fz) goto L_80960D2;
L_80960CE: cyc -= 2; r14 = 0x80780D2u;
L_80960D0: cyc -= 2; { u32 t = r14 + 1186; r14 = 0x80960D3u; pc = t & ~1u; goto out; }
L_80960D2: cyc -= 2; r0 = 0x81228E8u;
L_80960D4: cyc -= 2; r1 = rd8(r4 + 13);
L_80960D6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80960D8: cyc -= 2; ADDS(r1, r1, r0);
L_80960DA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80960DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80960DE: cyc -= 2; r14 = 0x80000E2u;
L_80960E0: cyc -= 2; { u32 t = r14 + 3674; r14 = 0x80960E3u; pc = t & ~1u; goto out; }
L_80960E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80960E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8109(void)
{
    REGS();
    switch (pc) {
    case 0x80960E8u: goto L_80960E8;
    case 0x80960EAu: goto L_80960EA;
    case 0x80960ECu: goto L_80960EC;
    case 0x80960EEu: goto L_80960EE;
    case 0x80960F0u: goto L_80960F0;
    case 0x80960F2u: goto L_80960F2;
    case 0x80960F4u: goto L_80960F4;
    case 0x80960F6u: goto L_80960F6;
    case 0x80960F8u: goto L_80960F8;
    case 0x80960FAu: goto L_80960FA;
    case 0x80960FCu: goto L_80960FC;
    case 0x80960FEu: goto L_80960FE;
    case 0x8096100u: goto L_8096100;
    case 0x8096102u: goto L_8096102;
    case 0x8096104u: goto L_8096104;
    case 0x8096106u: goto L_8096106;
    case 0x8096108u: goto L_8096108;
    case 0x809610Au: goto L_809610A;
    case 0x809610Cu: goto L_809610C;
    case 0x809610Eu: goto L_809610E;
    case 0x8096110u: goto L_8096110;
    case 0x8096112u: goto L_8096112;
    case 0x8096114u: goto L_8096114;
    case 0x8096116u: goto L_8096116;
    case 0x8096118u: goto L_8096118;
    case 0x809611Au: goto L_809611A;
    case 0x809611Cu: goto L_809611C;
    case 0x809611Eu: goto L_809611E;
    case 0x8096120u: goto L_8096120;
    case 0x8096122u: goto L_8096122;
    case 0x8096124u: goto L_8096124;
    case 0x8096126u: goto L_8096126;
    case 0x8096128u: goto L_8096128;
    case 0x809612Au: goto L_809612A;
    case 0x809612Cu: goto L_809612C;
    case 0x809612Eu: goto L_809612E;
    case 0x8096130u: goto L_8096130;
    case 0x8096132u: goto L_8096132;
    case 0x8096134u: goto L_8096134;
    case 0x8096136u: goto L_8096136;
    case 0x8096138u: goto L_8096138;
    case 0x809613Au: goto L_809613A;
    case 0x809613Cu: goto L_809613C;
    case 0x809613Eu: goto L_809613E;
    case 0x8096140u: goto L_8096140;
    case 0x8096142u: goto L_8096142;
    case 0x8096144u: goto L_8096144;
    case 0x8096146u: goto L_8096146;
    case 0x8096148u: goto L_8096148;
    case 0x809614Au: goto L_809614A;
    default: goto bad;
    }
L_80960E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80960EA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80960EC: cyc -= 2; r0 = rd8(r5 + 11);
L_80960EE: cyc -= 2; r14 = 0x807C0F2u;
L_80960F0: cyc -= 2; { u32 t = r14 + 1510; r14 = 0x80960F3u; pc = t & ~1u; goto out; }
L_80960F2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80960F4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80960F6: cyc -= 2; w8(r5 + 14, r0);
L_80960F8: cyc -= 2; r1 = 0x81228F4u;
L_80960FA: cyc -= 2; r2 = rd8(r5 + 10);
L_80960FC: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_80960FE: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
L_8096100: cyc -= 2; ADDS(r0, r0, r1);
L_8096102: cyc -= 2; r0 = rd8(r0 + 0);
L_8096104: cyc -= 2; w8(r5 + 15, r0);
L_8096106: cyc -= 2; w8(r5 + 11, r3);
L_8096108: cyc -= 2; r1 = rd8(r5 + 24);
L_809610A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809610C: cyc -= 2; SUBS(r0, 0u, r0);
L_809610E: cyc -= 2; r0 &= r1; NZ(r0);
L_8096110: cyc -= 2; w8(r5 + 24, r0);
L_8096112: cyc -= 2; r0 = rd8(r5 + 13);
L_8096114: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8096116: cyc -= 2; w8(r5 + 13, r0);
L_8096118: cyc -= 2; CMP(r2, 0x0u);
L_809611A: cyc -= 2; if (!fz) { pc = 0x8096154u; goto out; }
L_809611C: cyc -= 2; r0 = 0xE7u; NZ(r0);
L_809611E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8096120: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8096122: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8096124: cyc -= 2; r3 = 0x3000BF0u;
L_8096126: cyc -= 2; r2 = ldr16(r3 + 6);
L_8096128: cyc -= 2; SUBS(r1, r1, r2);
L_809612A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809612C: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_809612E: cyc -= 2; r1 &= r4; NZ(r1);
L_8096130: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8096132: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8096134: cyc -= 2; r3 = ldr16(r3 + 8);
L_8096136: cyc -= 2; SUBS(r2, r2, r3);
L_8096138: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_809613A: cyc -= 2; r2 &= r4; NZ(r2);
L_809613C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_809613E: cyc -= 2; r1 |= r2; NZ(r1);
L_8096140: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8096142: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8096144: cyc -= 2; r2 = rd8(r2 + 0);
L_8096146: cyc -= 2; r14 = 0x807B14Au;
L_8096148: cyc -= 2; { u32 t = r14 + 178; r14 = 0x809614Bu; pc = t & ~1u; goto out; }
L_809614A: cyc -= 2; { pc = 0x8096180u; goto out; }
    pc = 0x809614Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8110(void)
{
    REGS();
    switch (pc) {
    case 0x8096154u: goto L_8096154;
    case 0x8096156u: goto L_8096156;
    case 0x8096158u: goto L_8096158;
    case 0x809615Au: goto L_809615A;
    case 0x809615Cu: goto L_809615C;
    case 0x809615Eu: goto L_809615E;
    case 0x8096160u: goto L_8096160;
    case 0x8096162u: goto L_8096162;
    case 0x8096164u: goto L_8096164;
    case 0x8096166u: goto L_8096166;
    case 0x8096168u: goto L_8096168;
    case 0x809616Au: goto L_809616A;
    case 0x809616Cu: goto L_809616C;
    case 0x809616Eu: goto L_809616E;
    case 0x8096170u: goto L_8096170;
    case 0x8096172u: goto L_8096172;
    case 0x8096174u: goto L_8096174;
    case 0x8096176u: goto L_8096176;
    case 0x8096178u: goto L_8096178;
    case 0x809617Au: goto L_809617A;
    case 0x809617Cu: goto L_809617C;
    case 0x809617Eu: goto L_809617E;
    case 0x8096180u: goto L_8096180;
    case 0x8096182u: goto L_8096182;
    case 0x8096184u: goto L_8096184;
    case 0x8096186u: goto L_8096186;
    default: goto bad;
    }
L_8096154: cyc -= 2; r0 = 0x1CDu;
L_8096156: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8096158: cyc -= 2; r1 = ldrsh(r5 + r2);
L_809615A: cyc -= 2; r3 = 0x3000BF0u;
L_809615C: cyc -= 2; r2 = ldr16(r3 + 6);
L_809615E: cyc -= 2; SUBS(r1, r1, r2);
L_8096160: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8096162: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8096164: cyc -= 2; r1 &= r4; NZ(r1);
L_8096166: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8096168: cyc -= 2; r2 = ldrsh(r5 + r6);
L_809616A: cyc -= 2; r3 = ldr16(r3 + 8);
L_809616C: cyc -= 2; SUBS(r2, r2, r3);
L_809616E: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8096170: cyc -= 2; r2 &= r4; NZ(r2);
L_8096172: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8096174: cyc -= 2; r1 |= r2; NZ(r1);
L_8096176: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8096178: cyc -= 2; ADDS(r2, r2, 0x38u);
L_809617A: cyc -= 2; r2 = rd8(r2 + 0);
L_809617C: cyc -= 2; r14 = 0x807B180u;
L_809617E: cyc -= 2; { u32 t = r14 + 124; r14 = 0x8096181u; pc = t & ~1u; goto out; }
L_8096180: cyc -= 2; r0 = 0x1DBu;
L_8096182: cyc -= 2; r14 = 0x80A2186u;
L_8096184: cyc -= 2; { u32 t = r14 + 2298; r14 = 0x8096187u; pc = t & ~1u; goto out; }
L_8096186: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096188u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8111(void)
{
    REGS();
    switch (pc) {
    case 0x8096194u: goto L_8096194;
    case 0x8096196u: goto L_8096196;
    case 0x8096198u: goto L_8096198;
    case 0x809619Au: goto L_809619A;
    case 0x809619Cu: goto L_809619C;
    case 0x809619Eu: goto L_809619E;
    case 0x80961A0u: goto L_80961A0;
    case 0x80961A2u: goto L_80961A2;
    case 0x80961A4u: goto L_80961A4;
    case 0x80961A6u: goto L_80961A6;
    case 0x80961A8u: goto L_80961A8;
    case 0x80961AAu: goto L_80961AA;
    case 0x80961ACu: goto L_80961AC;
    case 0x80961AEu: goto L_80961AE;
    case 0x80961B0u: goto L_80961B0;
    case 0x80961B2u: goto L_80961B2;
    case 0x80961B4u: goto L_80961B4;
    case 0x80961B6u: goto L_80961B6;
    case 0x80961B8u: goto L_80961B8;
    case 0x80961BAu: goto L_80961BA;
    case 0x80961BCu: goto L_80961BC;
    case 0x80961BEu: goto L_80961BE;
    case 0x80961C0u: goto L_80961C0;
    case 0x80961C2u: goto L_80961C2;
    case 0x80961C4u: goto L_80961C4;
    case 0x80961C6u: goto L_80961C6;
    case 0x80961C8u: goto L_80961C8;
    case 0x80961CAu: goto L_80961CA;
    case 0x80961CCu: goto L_80961CC;
    case 0x80961CEu: goto L_80961CE;
    case 0x80961D0u: goto L_80961D0;
    case 0x80961D2u: goto L_80961D2;
    case 0x80961D4u: goto L_80961D4;
    case 0x80961D6u: goto L_80961D6;
    case 0x80961D8u: goto L_80961D8;
    case 0x80961DAu: goto L_80961DA;
    case 0x80961DCu: goto L_80961DC;
    case 0x80961DEu: goto L_80961DE;
    case 0x80961E0u: goto L_80961E0;
    case 0x80961E2u: goto L_80961E2;
    case 0x80961E4u: goto L_80961E4;
    case 0x80961E6u: goto L_80961E6;
    case 0x80961E8u: goto L_80961E8;
    case 0x80961EAu: goto L_80961EA;
    case 0x80961ECu: goto L_80961EC;
    case 0x80961EEu: goto L_80961EE;
    case 0x80961F0u: goto L_80961F0;
    case 0x80961F2u: goto L_80961F2;
    case 0x80961F4u: goto L_80961F4;
    case 0x80961F6u: goto L_80961F6;
    case 0x80961F8u: goto L_80961F8;
    case 0x80961FAu: goto L_80961FA;
    case 0x80961FCu: goto L_80961FC;
    case 0x80961FEu: goto L_80961FE;
    case 0x8096200u: goto L_8096200;
    default: goto bad;
    }
L_8096194: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8096196: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8096198: cyc -= 2; r0 = rd8(r5 + 14);
L_809619A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809619C: cyc -= 2; w8(r5 + 14, r0);
L_809619E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80961A0: cyc -= 2; CMP(r0, 0x0u);
L_80961A2: cyc -= 2; if (!fz) { pc = 0x8096214u; goto out; }
L_80961A4: cyc -= 2; r0 = ldr16(r5 + 50);
L_80961A6: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80961A8: cyc -= 2; w16(r5 + 50, r0);
L_80961AA: cyc -= 2; r1 = 0x81228F6u;
L_80961AC: cyc -= 2; r0 = rd8(r5 + 11);
L_80961AE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80961B0: cyc -= 2; ADDS(r0, r0, r1);
L_80961B2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80961B4: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80961B6: cyc -= 2; r1 = ldrsh(r5 + r2);
L_80961B8: cyc -= 2; r3 = 0x3000BF0u;
L_80961BA: cyc -= 2; r2 = ldr16(r3 + 6);
L_80961BC: cyc -= 2; SUBS(r1, r1, r2);
L_80961BE: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80961C0: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_80961C2: cyc -= 2; r1 &= r4; NZ(r1);
L_80961C4: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80961C6: cyc -= 2; r2 = ldrsh(r5 + r6);
L_80961C8: cyc -= 2; r3 = ldr16(r3 + 8);
L_80961CA: cyc -= 2; SUBS(r2, r2, r3);
L_80961CC: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80961CE: cyc -= 2; r2 &= r4; NZ(r2);
L_80961D0: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80961D2: cyc -= 2; r1 |= r2; NZ(r1);
L_80961D4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80961D6: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80961D8: cyc -= 2; r2 = rd8(r2 + 0);
L_80961DA: cyc -= 2; r14 = 0x807B1DEu;
L_80961DC: cyc -= 2; { u32 t = r14 + 30; r14 = 0x80961DFu; pc = t & ~1u; goto out; }
L_80961DE: cyc -= 2; r0 = rd8(r5 + 11);
L_80961E0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80961E2: cyc -= 2; w8(r5 + 11, r0);
L_80961E4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80961E6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80961E8: cyc -= 2; r1 = rd8(r5 + 15);
L_80961EA: cyc -= 2; CMP(r0, r1);
L_80961EC: cyc -= 2; if (!fz) { pc = 0x8096210u; goto out; }
L_80961EE: cyc -= 2; r2 = 0x3003F80u;
L_80961F0: cyc -= 2; r1 = rd8(r2 + 11);
L_80961F2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80961F4: cyc -= 2; r0 &= r1; NZ(r0);
L_80961F6: cyc -= 2; w8(r2 + 11, r0);
L_80961F8: cyc -= 2; r0 = rd8(r5 + 13);
L_80961FA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80961FC: cyc -= 2; w8(r5 + 13, r0);
L_80961FE: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8096200: cyc -= 2; { pc = 0x8096212u; goto out; }
    pc = 0x8096202u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8112(void)
{
    REGS();
    switch (pc) {
    case 0x8096210u: goto L_8096210;
    case 0x8096212u: goto L_8096212;
    case 0x8096214u: goto L_8096214;
    default: goto bad;
    }
L_8096210: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8096212: cyc -= 2; w8(r5 + 14, r0);
L_8096214: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096216u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8113(void)
{
    REGS();
    switch (pc) {
    case 0x8096218u: goto L_8096218;
    case 0x809621Au: goto L_809621A;
    case 0x809621Cu: goto L_809621C;
    case 0x809621Eu: goto L_809621E;
    case 0x8096220u: goto L_8096220;
    case 0x8096222u: goto L_8096222;
    case 0x8096224u: goto L_8096224;
    case 0x8096226u: goto L_8096226;
    case 0x8096228u: goto L_8096228;
    case 0x809622Au: goto L_809622A;
    case 0x809622Cu: goto L_809622C;
    case 0x809622Eu: goto L_809622E;
    case 0x8096230u: goto L_8096230;
    case 0x8096232u: goto L_8096232;
    case 0x8096234u: goto L_8096234;
    case 0x8096236u: goto L_8096236;
    case 0x8096238u: goto L_8096238;
    case 0x809623Au: goto L_809623A;
    case 0x809623Cu: goto L_809623C;
    case 0x809623Eu: goto L_809623E;
    case 0x8096240u: goto L_8096240;
    case 0x8096242u: goto L_8096242;
    case 0x8096244u: goto L_8096244;
    case 0x8096246u: goto L_8096246;
    case 0x8096248u: goto L_8096248;
    case 0x809624Au: goto L_809624A;
    case 0x809624Cu: goto L_809624C;
    case 0x809624Eu: goto L_809624E;
    case 0x8096250u: goto L_8096250;
    case 0x8096252u: goto L_8096252;
    case 0x8096254u: goto L_8096254;
    case 0x8096256u: goto L_8096256;
    case 0x8096258u: goto L_8096258;
    case 0x809625Au: goto L_809625A;
    case 0x809625Cu: goto L_809625C;
    case 0x809625Eu: goto L_809625E;
    case 0x8096260u: goto L_8096260;
    case 0x8096262u: goto L_8096262;
    case 0x8096264u: goto L_8096264;
    case 0x8096266u: goto L_8096266;
    case 0x8096268u: goto L_8096268;
    case 0x809626Au: goto L_809626A;
    case 0x809626Cu: goto L_809626C;
    case 0x809626Eu: goto L_809626E;
    case 0x8096270u: goto L_8096270;
    default: goto bad;
    }
L_8096218: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809621A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809621C: cyc -= 2; r0 = rd8(r1 + 14);
L_809621E: cyc -= 2; CMP(r0, 0x0u);
L_8096220: cyc -= 2; if (fz) goto L_8096232;
L_8096222: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8096224: cyc -= 2; w8(r1 + 14, r0);
L_8096226: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8096228: cyc -= 2; CMP(r0, 0x0u);
L_809622A: cyc -= 2; if (!fz) goto L_8096232;
L_809622C: cyc -= 2; r0 = 0x72u; NZ(r0);
L_809622E: cyc -= 2; r14 = 0x80A2232u;
L_8096230: cyc -= 2; { u32 t = r14 + 2126; r14 = 0x8096233u; pc = t & ~1u; goto out; }
L_8096232: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8096234: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8096236: cyc -= 2; r7 = r8_;
L_8096238: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_809623A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809623C: cyc -= 2; r0 = rd8(r5 + 10);
L_809623E: cyc -= 2; CMP(r0, 0x0u);
L_8096240: cyc -= 2; if (!fz) { pc = 0x8096278u; goto out; }
L_8096242: cyc -= 2; r0 = 0xE7u; NZ(r0);
L_8096244: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8096246: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8096248: cyc -= 2; r1 = ldrsh(r5 + r2);
L_809624A: cyc -= 2; r3 = 0x3000BF0u;
L_809624C: cyc -= 2; r2 = ldr16(r3 + 6);
L_809624E: cyc -= 2; SUBS(r1, r1, r2);
L_8096250: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8096252: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8096254: cyc -= 2; r1 &= r4; NZ(r1);
L_8096256: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8096258: cyc -= 2; r2 = ldrsh(r5 + r6);
L_809625A: cyc -= 2; r3 = ldr16(r3 + 8);
L_809625C: cyc -= 2; SUBS(r2, r2, r3);
L_809625E: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8096260: cyc -= 2; r2 &= r4; NZ(r2);
L_8096262: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8096264: cyc -= 2; r1 |= r2; NZ(r1);
L_8096266: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8096268: cyc -= 2; ADDS(r4, r4, 0x38u);
L_809626A: cyc -= 2; r2 = rd8(r4 + 0);
L_809626C: cyc -= 2; r14 = 0x807A270u;
L_809626E: cyc -= 2; { u32 t = r14 + 3980; r14 = 0x8096271u; pc = t & ~1u; goto out; }
L_8096270: cyc -= 2; { pc = 0x80962A4u; goto out; }
    pc = 0x8096272u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8114(void)
{
    REGS();
    switch (pc) {
    case 0x8096278u: goto L_8096278;
    case 0x809627Au: goto L_809627A;
    case 0x809627Cu: goto L_809627C;
    case 0x809627Eu: goto L_809627E;
    case 0x8096280u: goto L_8096280;
    case 0x8096282u: goto L_8096282;
    case 0x8096284u: goto L_8096284;
    case 0x8096286u: goto L_8096286;
    case 0x8096288u: goto L_8096288;
    case 0x809628Au: goto L_809628A;
    case 0x809628Cu: goto L_809628C;
    case 0x809628Eu: goto L_809628E;
    case 0x8096290u: goto L_8096290;
    case 0x8096292u: goto L_8096292;
    case 0x8096294u: goto L_8096294;
    case 0x8096296u: goto L_8096296;
    case 0x8096298u: goto L_8096298;
    case 0x809629Au: goto L_809629A;
    case 0x809629Cu: goto L_809629C;
    case 0x809629Eu: goto L_809629E;
    case 0x80962A0u: goto L_80962A0;
    case 0x80962A2u: goto L_80962A2;
    case 0x80962A4u: goto L_80962A4;
    case 0x80962A6u: goto L_80962A6;
    case 0x80962A8u: goto L_80962A8;
    case 0x80962AAu: goto L_80962AA;
    case 0x80962ACu: goto L_80962AC;
    case 0x80962AEu: goto L_80962AE;
    case 0x80962B0u: goto L_80962B0;
    case 0x80962B2u: goto L_80962B2;
    case 0x80962B4u: goto L_80962B4;
    case 0x80962B6u: goto L_80962B6;
    case 0x80962B8u: goto L_80962B8;
    case 0x80962BAu: goto L_80962BA;
    case 0x80962BCu: goto L_80962BC;
    case 0x80962BEu: goto L_80962BE;
    case 0x80962C0u: goto L_80962C0;
    case 0x80962C2u: goto L_80962C2;
    case 0x80962C4u: goto L_80962C4;
    case 0x80962C6u: goto L_80962C6;
    case 0x80962C8u: goto L_80962C8;
    case 0x80962CAu: goto L_80962CA;
    case 0x80962CCu: goto L_80962CC;
    case 0x80962CEu: goto L_80962CE;
    case 0x80962D0u: goto L_80962D0;
    case 0x80962D2u: goto L_80962D2;
    case 0x80962D4u: goto L_80962D4;
    case 0x80962D6u: goto L_80962D6;
    case 0x80962D8u: goto L_80962D8;
    case 0x80962DAu: goto L_80962DA;
    case 0x80962DCu: goto L_80962DC;
    case 0x80962DEu: goto L_80962DE;
    case 0x80962E0u: goto L_80962E0;
    case 0x80962E2u: goto L_80962E2;
    case 0x80962E4u: goto L_80962E4;
    case 0x80962E6u: goto L_80962E6;
    case 0x80962E8u: goto L_80962E8;
    case 0x80962EAu: goto L_80962EA;
    case 0x80962ECu: goto L_80962EC;
    case 0x80962EEu: goto L_80962EE;
    case 0x80962F0u: goto L_80962F0;
    case 0x80962F2u: goto L_80962F2;
    case 0x80962F4u: goto L_80962F4;
    case 0x80962F6u: goto L_80962F6;
    case 0x80962F8u: goto L_80962F8;
    default: goto bad;
    }
L_8096278: cyc -= 2; r0 = 0x1CDu;
L_809627A: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809627C: cyc -= 2; r1 = ldrsh(r5 + r2);
L_809627E: cyc -= 2; r3 = 0x3000BF0u;
L_8096280: cyc -= 2; r2 = ldr16(r3 + 6);
L_8096282: cyc -= 2; SUBS(r1, r1, r2);
L_8096284: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8096286: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8096288: cyc -= 2; r1 &= r4; NZ(r1);
L_809628A: cyc -= 2; r6 = 0x32u; NZ(r6);
L_809628C: cyc -= 2; r2 = ldrsh(r5 + r6);
L_809628E: cyc -= 2; r3 = ldr16(r3 + 8);
L_8096290: cyc -= 2; SUBS(r2, r2, r3);
L_8096292: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8096294: cyc -= 2; r2 &= r4; NZ(r2);
L_8096296: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8096298: cyc -= 2; r1 |= r2; NZ(r1);
L_809629A: cyc -= 2; ADDS(r4, r5, 0x0u);
L_809629C: cyc -= 2; ADDS(r4, r4, 0x38u);
L_809629E: cyc -= 2; r2 = rd8(r4 + 0);
L_80962A0: cyc -= 2; r14 = 0x807A2A4u;
L_80962A2: cyc -= 2; { u32 t = r14 + 3928; r14 = 0x80962A5u; pc = t & ~1u; goto out; }
L_80962A4: cyc -= 2; r0 = rd8(r5 + 11);
L_80962A6: cyc -= 2; r1 = rd8(r5 + 15);
L_80962A8: cyc -= 2; CMP(r0, r1);
L_80962AA: cyc -= 2; if (fz) goto L_80962F4;
L_80962AC: cyc -= 2; r2 = 0x81228FCu;
L_80962AE: cyc -= 2; r8_ = r2;
L_80962B0: cyc -= 2; r7 = 0x3000BF0u;
L_80962B2: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_80962B4: cyc -= 2; r0 = ldr16(r5 + 50);
L_80962B6: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80962B8: cyc -= 2; w16(r5 + 50, r0);
L_80962BA: cyc -= 2; r0 = rd8(r5 + 11);
L_80962BC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80962BE: cyc -= 2; r0 = r0 + r8_;
L_80962C0: cyc -= 2; r0 = ldr16(r0 + 0);
L_80962C2: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_80962C4: cyc -= 2; r1 = ldrsh(r5 + r3);
L_80962C6: cyc -= 2; r2 = ldr16(r7 + 6);
L_80962C8: cyc -= 2; SUBS(r1, r1, r2);
L_80962CA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80962CC: cyc -= 2; r1 &= r6; NZ(r1);
L_80962CE: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80962D0: cyc -= 2; r2 = ldrsh(r5 + r3);
L_80962D2: cyc -= 2; r3 = ldr16(r7 + 8);
L_80962D4: cyc -= 2; SUBS(r2, r2, r3);
L_80962D6: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80962D8: cyc -= 2; r2 &= r6; NZ(r2);
L_80962DA: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80962DC: cyc -= 2; r1 |= r2; NZ(r1);
L_80962DE: cyc -= 2; r2 = rd8(r4 + 0);
L_80962E0: cyc -= 2; r14 = 0x807A2E4u;
L_80962E2: cyc -= 2; { u32 t = r14 + 3864; r14 = 0x80962E5u; pc = t & ~1u; goto out; }
L_80962E4: cyc -= 2; r0 = rd8(r5 + 11);
L_80962E6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80962E8: cyc -= 2; w8(r5 + 11, r0);
L_80962EA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80962EC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80962EE: cyc -= 2; r1 = rd8(r5 + 15);
L_80962F0: cyc -= 2; CMP(r0, r1);
L_80962F2: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80962B4u; goto out; } goto L_80962B4; }
L_80962F4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80962F6: cyc -= 2; r8_ = r3;
L_80962F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80962FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8115(void)
{
    REGS();
    switch (pc) {
    case 0x8096308u: goto L_8096308;
    case 0x809630Au: goto L_809630A;
    case 0x809630Cu: goto L_809630C;
    case 0x809630Eu: goto L_809630E;
    case 0x8096310u: goto L_8096310;
    case 0x8096312u: goto L_8096312;
    case 0x8096314u: goto L_8096314;
    case 0x8096316u: goto L_8096316;
    case 0x8096318u: goto L_8096318;
    case 0x809631Au: goto L_809631A;
    case 0x809631Cu: goto L_809631C;
    case 0x809631Eu: goto L_809631E;
    case 0x8096320u: goto L_8096320;
    case 0x8096322u: goto L_8096322;
    case 0x8096324u: goto L_8096324;
    case 0x8096326u: goto L_8096326;
    case 0x8096328u: goto L_8096328;
    case 0x809632Au: goto L_809632A;
    case 0x809632Cu: goto L_809632C;
    case 0x809632Eu: goto L_809632E;
    case 0x8096330u: goto L_8096330;
    case 0x8096332u: goto L_8096332;
    case 0x8096334u: goto L_8096334;
    case 0x8096336u: goto L_8096336;
    case 0x8096338u: goto L_8096338;
    case 0x809633Au: goto L_809633A;
    case 0x809633Cu: goto L_809633C;
    case 0x809633Eu: goto L_809633E;
    case 0x8096340u: goto L_8096340;
    case 0x8096342u: goto L_8096342;
    case 0x8096344u: goto L_8096344;
    case 0x8096346u: goto L_8096346;
    case 0x8096348u: goto L_8096348;
    case 0x809634Au: goto L_809634A;
    case 0x809634Cu: goto L_809634C;
    case 0x809634Eu: goto L_809634E;
    case 0x8096350u: goto L_8096350;
    case 0x8096352u: goto L_8096352;
    case 0x8096354u: goto L_8096354;
    case 0x8096356u: goto L_8096356;
    case 0x8096358u: goto L_8096358;
    default: goto bad;
    }
L_8096308: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809630A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809630C: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_809630E: cyc -= 2; r14 = 0x807C312u;
L_8096310: cyc -= 2; { u32 t = r14 + 1046; r14 = 0x8096313u; pc = t & ~1u; goto out; }
L_8096312: cyc -= 2; r1 = rd8(r4 + 10);
L_8096314: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8096316: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8096318: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809631A: cyc -= 2; r14 = 0x800431Eu;
L_809631C: cyc -= 2; { u32 t = r14 + 38; r14 = 0x809631Fu; pc = t & ~1u; goto out; }
L_809631E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096320: cyc -= 2; r14 = 0x8003324u;
L_8096322: cyc -= 2; { u32 t = r14 + 3804; r14 = 0x8096325u; pc = t & ~1u; goto out; }
L_8096324: cyc -= 2; r0 = ldr16(r4 + 50);
L_8096326: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8096328: cyc -= 2; w16(r4 + 50, r0);
L_809632A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809632C: cyc -= 2; w8(r4 + 12, r0);
L_809632E: cyc -= 2; r0 = 0x403Bu;
L_8096330: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8096332: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8096334: cyc -= 2; r3 = 0x3000BF0u;
L_8096336: cyc -= 2; r2 = ldr16(r3 + 6);
L_8096338: cyc -= 2; SUBS(r1, r1, r2);
L_809633A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809633C: cyc -= 2; r5 = 0x3Fu; NZ(r5);
L_809633E: cyc -= 2; r1 &= r5; NZ(r1);
L_8096340: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8096342: cyc -= 2; r2 = ldrsh(r4 + r6);
L_8096344: cyc -= 2; r3 = ldr16(r3 + 8);
L_8096346: cyc -= 2; SUBS(r2, r2, r3);
L_8096348: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_809634A: cyc -= 2; r2 &= r5; NZ(r2);
L_809634C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_809634E: cyc -= 2; r1 |= r2; NZ(r1);
L_8096350: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8096352: cyc -= 2; r2 = rd8(r4 + 0);
L_8096354: cyc -= 2; r14 = 0x7FFF358u;
L_8096356: cyc -= 2; { u32 t = r14 + 3662; r14 = 0x8096359u; pc = t & ~1u; goto out; }
L_8096358: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809635Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8116(void)
{
    REGS();
    switch (pc) {
    case 0x8096364u: goto L_8096364;
    case 0x8096366u: goto L_8096366;
    case 0x8096368u: goto L_8096368;
    case 0x809636Au: goto L_809636A;
    case 0x809636Cu: goto L_809636C;
    case 0x809636Eu: goto L_809636E;
    case 0x8096370u: goto L_8096370;
    case 0x8096372u: goto L_8096372;
    case 0x8096374u: goto L_8096374;
    default: goto bad;
    }
L_8096364: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8096366: cyc -= 2; r2 = 0x8122984u;
L_8096368: cyc -= 2; r1 = rd8(r0 + 12);
L_809636A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809636C: cyc -= 2; ADDS(r1, r1, r2);
L_809636E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8096370: cyc -= 2; r14 = 0x8000374u;
L_8096372: cyc -= 2; { u32 t = r14 + 3016; r14 = 0x8096375u; pc = t & ~1u; goto out; }
L_8096374: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8117(void)
{
    REGS();
    switch (pc) {
    case 0x809637Cu: goto L_809637C;
    case 0x809637Eu: goto L_809637E;
    case 0x8096380u: goto L_8096380;
    case 0x8096382u: goto L_8096382;
    case 0x8096384u: goto L_8096384;
    case 0x8096386u: goto L_8096386;
    case 0x8096388u: goto L_8096388;
    case 0x809638Au: goto L_809638A;
    case 0x809638Cu: goto L_809638C;
    case 0x809638Eu: goto L_809638E;
    case 0x8096390u: goto L_8096390;
    case 0x8096392u: goto L_8096392;
    case 0x8096394u: goto L_8096394;
    case 0x8096396u: goto L_8096396;
    case 0x8096398u: goto L_8096398;
    case 0x809639Au: goto L_809639A;
    case 0x809639Cu: goto L_809639C;
    case 0x809639Eu: goto L_809639E;
    case 0x80963A0u: goto L_80963A0;
    case 0x80963A2u: goto L_80963A2;
    case 0x80963A4u: goto L_80963A4;
    case 0x80963A6u: goto L_80963A6;
    case 0x80963A8u: goto L_80963A8;
    case 0x80963AAu: goto L_80963AA;
    case 0x80963ACu: goto L_80963AC;
    case 0x80963AEu: goto L_80963AE;
    case 0x80963B0u: goto L_80963B0;
    case 0x80963B2u: goto L_80963B2;
    case 0x80963B4u: goto L_80963B4;
    case 0x80963B6u: goto L_80963B6;
    case 0x80963B8u: goto L_80963B8;
    case 0x80963BAu: goto L_80963BA;
    case 0x80963BCu: goto L_80963BC;
    case 0x80963BEu: goto L_80963BE;
    case 0x80963C0u: goto L_80963C0;
    case 0x80963C2u: goto L_80963C2;
    case 0x80963C4u: goto L_80963C4;
    case 0x80963C6u: goto L_80963C6;
    case 0x80963C8u: goto L_80963C8;
    case 0x80963CAu: goto L_80963CA;
    case 0x80963CCu: goto L_80963CC;
    case 0x80963CEu: goto L_80963CE;
    case 0x80963D0u: goto L_80963D0;
    case 0x80963D2u: goto L_80963D2;
    case 0x80963D4u: goto L_80963D4;
    case 0x80963D6u: goto L_80963D6;
    case 0x80963D8u: goto L_80963D8;
    case 0x80963DAu: goto L_80963DA;
    case 0x80963DCu: goto L_80963DC;
    case 0x80963DEu: goto L_80963DE;
    case 0x80963E0u: goto L_80963E0;
    case 0x80963E2u: goto L_80963E2;
    case 0x80963E4u: goto L_80963E4;
    case 0x80963E6u: goto L_80963E6;
    case 0x80963E8u: goto L_80963E8;
    case 0x80963EAu: goto L_80963EA;
    case 0x80963ECu: goto L_80963EC;
    case 0x80963EEu: goto L_80963EE;
    case 0x80963F0u: goto L_80963F0;
    case 0x80963F2u: goto L_80963F2;
    case 0x80963F4u: goto L_80963F4;
    case 0x80963F6u: goto L_80963F6;
    case 0x80963F8u: goto L_80963F8;
    case 0x80963FAu: goto L_80963FA;
    case 0x80963FCu: goto L_80963FC;
    case 0x80963FEu: goto L_80963FE;
    case 0x8096400u: goto L_8096400;
    case 0x8096402u: goto L_8096402;
    case 0x8096404u: goto L_8096404;
    case 0x8096406u: goto L_8096406;
    case 0x8096408u: goto L_8096408;
    case 0x809640Au: goto L_809640A;
    case 0x809640Cu: goto L_809640C;
    case 0x809640Eu: goto L_809640E;
    case 0x8096410u: goto L_8096410;
    case 0x8096412u: goto L_8096412;
    case 0x8096414u: goto L_8096414;
    case 0x8096416u: goto L_8096416;
    case 0x8096418u: goto L_8096418;
    case 0x809641Au: goto L_809641A;
    case 0x809641Cu: goto L_809641C;
    case 0x809641Eu: goto L_809641E;
    default: goto bad;
    }
L_809637C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809637E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096380: cyc -= 2; r14 = 0x8082384u;
L_8096382: cyc -= 2; { u32 t = r14 + 3592; r14 = 0x8096385u; pc = t & ~1u; goto out; }
L_8096384: cyc -= 2; CMP(r0, 0x0u);
L_8096386: cyc -= 2; if (fz) { pc = 0x8096446u; goto out; }
L_8096388: cyc -= 2; r1 = rd8(r4 + 10);
L_809638A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809638C: cyc -= 2; r0 &= r1; NZ(r0);
L_809638E: cyc -= 2; CMP(r0, 0x0u);
L_8096390: cyc -= 2; if (fz) goto L_80963A2;
L_8096392: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096394: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_8096396: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8096398: cyc -= 2; w8(r1 + 0, r0);
L_809639A: cyc -= 2; r1 = rd8(r4 + 10);
L_809639C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809639E: cyc -= 2; r0 &= r1; NZ(r0);
L_80963A0: cyc -= 2; w8(r4 + 10, r0);
L_80963A2: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80963A4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80963A6: cyc -= 2; w16(r4 + 36, r0);
L_80963A8: cyc -= 2; r1 = ldr16(r4 + 46);
L_80963AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80963AC: cyc -= 2; ADDS(r0, r0, 0x70u);
L_80963AE: cyc -= 2; w16(r0 + 0, r1);
L_80963B0: cyc -= 2; r0 = ldr16(r4 + 50);
L_80963B2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80963B4: cyc -= 2; ADDS(r1, r1, 0x72u);
L_80963B6: cyc -= 2; w16(r1 + 0, r0);
L_80963B8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80963BA: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80963BC: cyc -= 2; r1 = rd8(r2 + 0);
L_80963BE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80963C0: cyc -= 2; SUBS(r0, 0u, r0);
L_80963C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80963C4: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80963C6: cyc -= 2; r0 |= r1; NZ(r0);
L_80963C8: cyc -= 2; w8(r2 + 0, r0);
L_80963CA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80963CC: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80963CE: cyc -= 2; r2 = 0x3000BF0u;
L_80963D0: cyc -= 2; r0 = ldr16(r2 + 6);
L_80963D2: cyc -= 2; SUBS(r1, r1, r0);
L_80963D4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80963D6: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80963D8: cyc -= 2; r1 &= r3; NZ(r1);
L_80963DA: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80963DC: cyc -= 2; r0 = ldrsh(r4 + r5);
L_80963DE: cyc -= 2; r2 = ldr16(r2 + 8);
L_80963E0: cyc -= 2; SUBS(r0, r0, r2);
L_80963E2: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80963E4: cyc -= 2; r0 &= r3; NZ(r0);
L_80963E6: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80963E8: cyc -= 2; r1 |= r0; NZ(r1);
L_80963EA: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80963EC: cyc -= 2; ADDS(r5, r5, 0x76u);
L_80963EE: cyc -= 2; w16(r5 + 0, r1);
L_80963F0: cyc -= 2; r0 = ldr16(r5 + 0);
L_80963F2: cyc -= 2; ADDS(r6, r4, 0x0u);
L_80963F4: cyc -= 2; ADDS(r6, r6, 0x38u);
L_80963F6: cyc -= 2; r1 = rd8(r6 + 0);
L_80963F8: cyc -= 2; r14 = 0x7FFF3FCu;
L_80963FA: cyc -= 2; { u32 t = r14 + 3622; r14 = 0x80963FDu; pc = t & ~1u; goto out; }
L_80963FC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80963FE: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8096400: cyc -= 2; w16(r1 + 0, r0);
L_8096402: cyc -= 2; r0 = rd8(r4 + 10);
L_8096404: cyc -= 2; w8(r4 + 30, r0);
L_8096406: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096408: cyc -= 2; r14 = 0x809640Cu;
L_809640A: cyc -= 2; { u32 t = r14 + 368; r14 = 0x809640Du; pc = t & ~1u; goto out; }
L_809640C: cyc -= 2; CMP(r0, 0x0u);
L_809640E: cyc -= 2; if (fz) { pc = 0x809642Cu; goto out; }
L_8096410: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096412: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8096414: cyc -= 2; r0 = rd8(r0 + 0);
L_8096416: cyc -= 2; CMP(r0, 0x0u);
L_8096418: cyc -= 2; if (fz) { pc = 0x8096424u; goto out; }
L_809641A: cyc -= 2; r14 = 0x805D41Eu;
L_809641C: cyc -= 2; { u32 t = r14 + 3562; r14 = 0x809641Fu; pc = t & ~1u; goto out; }
L_809641E: cyc -= 2; { pc = 0x8096446u; goto out; }
    pc = 0x8096420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8118(void)
{
    REGS();
    switch (pc) {
    case 0x8096424u: goto L_8096424;
    case 0x8096426u: goto L_8096426;
    case 0x8096428u: goto L_8096428;
    case 0x809642Au: goto L_809642A;
    case 0x809642Cu: goto L_809642C;
    case 0x809642Eu: goto L_809642E;
    case 0x8096430u: goto L_8096430;
    case 0x8096432u: goto L_8096432;
    case 0x8096434u: goto L_8096434;
    case 0x8096436u: goto L_8096436;
    case 0x8096438u: goto L_8096438;
    case 0x809643Au: goto L_809643A;
    case 0x809643Cu: goto L_809643C;
    case 0x809643Eu: goto L_809643E;
    case 0x8096440u: goto L_8096440;
    case 0x8096442u: goto L_8096442;
    case 0x8096444u: goto L_8096444;
    case 0x8096446u: goto L_8096446;
    default: goto bad;
    }
L_8096424: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096426: cyc -= 2; r14 = 0x809642Au;
L_8096428: cyc -= 2; { u32 t = r14 + 618; r14 = 0x809642Bu; pc = t & ~1u; goto out; }
L_809642A: cyc -= 2; goto L_8096446;
L_809642C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809642E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8096430: cyc -= 2; w8(r4 + 12, r0);
L_8096432: cyc -= 2; r1 = rd8(r4 + 24);
L_8096434: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8096436: cyc -= 2; r0 &= r1; NZ(r0);
L_8096438: cyc -= 2; r0 |= r2; NZ(r0);
L_809643A: cyc -= 2; w8(r4 + 24, r0);
L_809643C: cyc -= 2; r0 = 0x4022u;
L_809643E: cyc -= 2; r1 = ldr16(r5 + 0);
L_8096440: cyc -= 2; r2 = rd8(r6 + 0);
L_8096442: cyc -= 2; r14 = 0x7FFF446u;
L_8096444: cyc -= 2; { u32 t = r14 + 3424; r14 = 0x8096447u; pc = t & ~1u; goto out; }
L_8096446: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096448u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8119(void)
{
    REGS();
    switch (pc) {
    case 0x809644Cu: goto L_809644C;
    case 0x809644Eu: goto L_809644E;
    case 0x8096450u: goto L_8096450;
    case 0x8096452u: goto L_8096452;
    case 0x8096454u: goto L_8096454;
    case 0x8096456u: goto L_8096456;
    case 0x8096458u: goto L_8096458;
    case 0x809645Au: goto L_809645A;
    case 0x809645Cu: goto L_809645C;
    case 0x809645Eu: goto L_809645E;
    case 0x8096460u: goto L_8096460;
    case 0x8096462u: goto L_8096462;
    case 0x8096464u: goto L_8096464;
    case 0x8096466u: goto L_8096466;
    case 0x8096468u: goto L_8096468;
    case 0x809646Au: goto L_809646A;
    case 0x809646Cu: goto L_809646C;
    case 0x809646Eu: goto L_809646E;
    case 0x8096470u: goto L_8096470;
    case 0x8096472u: goto L_8096472;
    case 0x8096474u: goto L_8096474;
    case 0x8096476u: goto L_8096476;
    case 0x8096478u: goto L_8096478;
    case 0x809647Au: goto L_809647A;
    case 0x809647Cu: goto L_809647C;
    case 0x809647Eu: goto L_809647E;
    case 0x8096480u: goto L_8096480;
    case 0x8096482u: goto L_8096482;
    default: goto bad;
    }
L_809644C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809644E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096450: cyc -= 2; r14 = 0x8096454u;
L_8096452: cyc -= 2; { u32 t = r14 + 296; r14 = 0x8096455u; pc = t & ~1u; goto out; }
L_8096454: cyc -= 2; CMP(r0, 0x0u);
L_8096456: cyc -= 2; if (fz) goto L_8096482;
L_8096458: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809645A: cyc -= 2; w8(r4 + 12, r0);
L_809645C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_809645E: cyc -= 2; w8(r4 + 14, r0);
L_8096460: cyc -= 2; r0 = rd8(r4 + 10);
L_8096462: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8096464: cyc -= 2; w8(r4 + 21, r0);
L_8096466: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096468: cyc -= 2; ADDS(r0, r0, 0x74u);
L_809646A: cyc -= 2; r0 = ldr16(r0 + 0);
L_809646C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809646E: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8096470: cyc -= 2; r1 = ldr16(r1 + 0);
L_8096472: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8096474: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8096476: cyc -= 2; r2 = rd8(r2 + 0);
L_8096478: cyc -= 2; r14 = 0x7FFF47Cu;
L_809647A: cyc -= 2; { u32 t = r14 + 3370; r14 = 0x809647Du; pc = t & ~1u; goto out; }
L_809647C: cyc -= 2; r0 = 0x10Bu;
L_809647E: cyc -= 2; r14 = 0x8004482u;
L_8096480: cyc -= 2; { u32 t = r14 + 158; r14 = 0x8096483u; pc = t & ~1u; goto out; }
L_8096482: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096484u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8120(void)
{
    REGS();
    switch (pc) {
    case 0x8096488u: goto L_8096488;
    case 0x809648Au: goto L_809648A;
    case 0x809648Cu: goto L_809648C;
    case 0x809648Eu: goto L_809648E;
    case 0x8096490u: goto L_8096490;
    case 0x8096492u: goto L_8096492;
    case 0x8096494u: goto L_8096494;
    case 0x8096496u: goto L_8096496;
    case 0x8096498u: goto L_8096498;
    case 0x809649Au: goto L_809649A;
    case 0x809649Cu: goto L_809649C;
    case 0x809649Eu: goto L_809649E;
    case 0x80964A0u: goto L_80964A0;
    case 0x80964A2u: goto L_80964A2;
    case 0x80964A4u: goto L_80964A4;
    case 0x80964A6u: goto L_80964A6;
    case 0x80964A8u: goto L_80964A8;
    case 0x80964AAu: goto L_80964AA;
    case 0x80964ACu: goto L_80964AC;
    case 0x80964AEu: goto L_80964AE;
    case 0x80964B0u: goto L_80964B0;
    case 0x80964B2u: goto L_80964B2;
    case 0x80964B4u: goto L_80964B4;
    case 0x80964B6u: goto L_80964B6;
    case 0x80964B8u: goto L_80964B8;
    case 0x80964BAu: goto L_80964BA;
    case 0x80964BCu: goto L_80964BC;
    case 0x80964BEu: goto L_80964BE;
    case 0x80964C0u: goto L_80964C0;
    case 0x80964C2u: goto L_80964C2;
    case 0x80964C4u: goto L_80964C4;
    case 0x80964C6u: goto L_80964C6;
    case 0x80964C8u: goto L_80964C8;
    case 0x80964CAu: goto L_80964CA;
    default: goto bad;
    }
L_8096488: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809648A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809648C: cyc -= 2; r14 = 0x806E490u;
L_809648E: cyc -= 2; { u32 t = r14 + 3148; r14 = 0x8096491u; pc = t & ~1u; goto out; }
L_8096490: cyc -= 2; r0 = rd8(r4 + 14);
L_8096492: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8096494: cyc -= 2; w8(r4 + 14, r0);
L_8096496: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8096498: cyc -= 2; CMP(r0, 0x0u);
L_809649A: cyc -= 2; if (!fz) goto L_80964CA;
L_809649C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809649E: cyc -= 2; r14 = 0x80964A2u;
L_80964A0: cyc -= 2; { u32 t = r14 + 498; r14 = 0x80964A3u; pc = t & ~1u; goto out; }
L_80964A2: cyc -= 2; r1 = rd8(r4 + 24);
L_80964A4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80964A6: cyc -= 2; SUBS(r0, 0u, r0);
L_80964A8: cyc -= 2; r0 &= r1; NZ(r0);
L_80964AA: cyc -= 2; w8(r4 + 24, r0);
L_80964AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80964AE: cyc -= 2; ADDS(r0, r0, 0x70u);
L_80964B0: cyc -= 2; r0 = ldr16(r0 + 0);
L_80964B2: cyc -= 2; w16(r4 + 46, r0);
L_80964B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80964B6: cyc -= 2; ADDS(r0, r0, 0x72u);
L_80964B8: cyc -= 2; r0 = ldr16(r0 + 0);
L_80964BA: cyc -= 2; w16(r4 + 50, r0);
L_80964BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80964BE: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_80964C0: cyc -= 2; r0 = rd8(r0 + 0);
L_80964C2: cyc -= 2; CMP(r0, 0x0u);
L_80964C4: cyc -= 2; if (fz) goto L_80964CA;
L_80964C6: cyc -= 2; r14 = 0x805D4CAu;
L_80964C8: cyc -= 2; { u32 t = r14 + 3390; r14 = 0x80964CBu; pc = t & ~1u; goto out; }
L_80964CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80964CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8121(void)
{
    REGS();
    switch (pc) {
    case 0x80964CCu: goto L_80964CC;
    case 0x80964CEu: goto L_80964CE;
    case 0x80964D0u: goto L_80964D0;
    case 0x80964D2u: goto L_80964D2;
    case 0x80964D4u: goto L_80964D4;
    case 0x80964D6u: goto L_80964D6;
    case 0x80964D8u: goto L_80964D8;
    case 0x80964DAu: goto L_80964DA;
    case 0x80964DCu: goto L_80964DC;
    case 0x80964DEu: goto L_80964DE;
    case 0x80964E0u: goto L_80964E0;
    case 0x80964E2u: goto L_80964E2;
    case 0x80964E4u: goto L_80964E4;
    case 0x80964E6u: goto L_80964E6;
    case 0x80964E8u: goto L_80964E8;
    case 0x80964EAu: goto L_80964EA;
    case 0x80964ECu: goto L_80964EC;
    case 0x80964EEu: goto L_80964EE;
    case 0x80964F0u: goto L_80964F0;
    case 0x80964F2u: goto L_80964F2;
    case 0x80964F4u: goto L_80964F4;
    case 0x80964F6u: goto L_80964F6;
    case 0x80964F8u: goto L_80964F8;
    case 0x80964FAu: goto L_80964FA;
    case 0x80964FCu: goto L_80964FC;
    case 0x80964FEu: goto L_80964FE;
    case 0x8096500u: goto L_8096500;
    case 0x8096502u: goto L_8096502;
    case 0x8096504u: goto L_8096504;
    case 0x8096506u: goto L_8096506;
    case 0x8096508u: goto L_8096508;
    case 0x809650Au: goto L_809650A;
    case 0x809650Cu: goto L_809650C;
    default: goto bad;
    }
L_80964CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80964CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80964D0: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_80964D2: cyc -= 2; r0 = rd8(r0 + 0);
L_80964D4: cyc -= 2; CMP(r0, 0x0u);
L_80964D6: cyc -= 2; if (fz) goto L_80964E6;
L_80964D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80964DA: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80964DC: cyc -= 2; r0 = ldr16(r0 + 0);
L_80964DE: cyc -= 2; r14 = 0x807C4E2u;
L_80964E0: cyc -= 2; { u32 t = r14 + 294; r14 = 0x80964E3u; pc = t & ~1u; goto out; }
L_80964E2: cyc -= 2; CMP(r0, 0x0u);
L_80964E4: cyc -= 2; if (!fz) { pc = 0x809653Eu; goto out; }
L_80964E6: cyc -= 2; r0 = 0x3003F80u;
L_80964E8: cyc -= 2; r0 = ldr32(r0 + 48);
L_80964EA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80964EC: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80964EE: cyc -= 2; r0 &= r1; NZ(r0);
L_80964F0: cyc -= 2; CMP(r0, 0x0u);
L_80964F2: cyc -= 2; if (fz) { pc = 0x8096522u; goto out; }
L_80964F4: cyc -= 2; r2 = rd8(r4 + 10);
L_80964F6: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80964F8: cyc -= 2; r0 = 0x3001160u;
L_80964FA: cyc -= 2; r0 = rd8(r0 + 20);
L_80964FC: cyc -= 2; CMP(r1, r0);
L_80964FE: cyc -= 2; if (!fz) { pc = 0x8096518u; goto out; }
L_8096500: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096502: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8096504: cyc -= 2; r14 = 0x8082508u;
L_8096506: cyc -= 2; { u32 t = r14 + 3080; r14 = 0x8096509u; pc = t & ~1u; goto out; }
L_8096508: cyc -= 2; CMP(r0, 0x0u);
L_809650A: cyc -= 2; if (fz) { pc = 0x809653Eu; goto out; }
L_809650C: cyc -= 2; { pc = 0x809652Cu; goto out; }
    pc = 0x809650Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8122(void)
{
    REGS();
    switch (pc) {
    case 0x8096518u: goto L_8096518;
    case 0x809651Au: goto L_809651A;
    case 0x809651Cu: goto L_809651C;
    case 0x809651Eu: goto L_809651E;
    case 0x8096520u: goto L_8096520;
    case 0x8096522u: goto L_8096522;
    case 0x8096524u: goto L_8096524;
    case 0x8096526u: goto L_8096526;
    case 0x8096528u: goto L_8096528;
    case 0x809652Au: goto L_809652A;
    case 0x809652Cu: goto L_809652C;
    case 0x809652Eu: goto L_809652E;
    case 0x8096530u: goto L_8096530;
    case 0x8096532u: goto L_8096532;
    case 0x8096534u: goto L_8096534;
    case 0x8096536u: goto L_8096536;
    case 0x8096538u: goto L_8096538;
    case 0x809653Au: goto L_809653A;
    case 0x809653Cu: goto L_809653C;
    case 0x809653Eu: goto L_809653E;
    case 0x8096540u: goto L_8096540;
    case 0x8096542u: goto L_8096542;
    case 0x8096544u: goto L_8096544;
    case 0x8096546u: goto L_8096546;
    case 0x8096548u: goto L_8096548;
    case 0x809654Au: goto L_809654A;
    case 0x809654Cu: goto L_809654C;
    case 0x809654Eu: goto L_809654E;
    case 0x8096550u: goto L_8096550;
    case 0x8096552u: goto L_8096552;
    case 0x8096554u: goto L_8096554;
    case 0x8096556u: goto L_8096556;
    case 0x8096558u: goto L_8096558;
    case 0x809655Au: goto L_809655A;
    case 0x809655Cu: goto L_809655C;
    case 0x809655Eu: goto L_809655E;
    case 0x8096560u: goto L_8096560;
    case 0x8096562u: goto L_8096562;
    case 0x8096564u: goto L_8096564;
    case 0x8096566u: goto L_8096566;
    case 0x8096568u: goto L_8096568;
    case 0x809656Au: goto L_809656A;
    case 0x809656Cu: goto L_809656C;
    case 0x809656Eu: goto L_809656E;
    case 0x8096570u: goto L_8096570;
    case 0x8096572u: goto L_8096572;
    case 0x8096574u: goto L_8096574;
    case 0x8096576u: goto L_8096576;
    default: goto bad;
    }
L_8096518: cyc -= 2; r0 = rd8(r4 + 14);
L_809651A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809651C: cyc -= 2; w8(r4 + 14, r0);
L_809651E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8096520: cyc -= 2; goto L_8096528;
L_8096522: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096524: cyc -= 2; r14 = 0x8096528u;
L_8096526: cyc -= 2; { u32 t = r14 + 236; r14 = 0x8096529u; pc = t & ~1u; goto out; }
L_8096528: cyc -= 2; CMP(r0, 0x0u);
L_809652A: cyc -= 2; if (!fz) goto L_809653E;
L_809652C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809652E: cyc -= 2; w8(r4 + 12, r0);
L_8096530: cyc -= 2; r1 = rd8(r4 + 10);
L_8096532: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096534: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8096536: cyc -= 2; r2 = ldr16(r0 + 0);
L_8096538: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809653A: cyc -= 2; r14 = 0x808253Eu;
L_809653C: cyc -= 2; { u32 t = r14 + 2938; r14 = 0x809653Fu; pc = t & ~1u; goto out; }
L_809653E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8096540: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8096542: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096544: cyc -= 2; r14 = 0x806E548u;
L_8096546: cyc -= 2; { u32 t = r14 + 2964; r14 = 0x8096549u; pc = t & ~1u; goto out; }
L_8096548: cyc -= 2; r0 = rd8(r4 + 14);
L_809654A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809654C: cyc -= 2; w8(r4 + 14, r0);
L_809654E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8096550: cyc -= 2; CMP(r0, 0x0u);
L_8096552: cyc -= 2; if (!fz) goto L_8096576;
L_8096554: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8096556: cyc -= 2; w8(r4 + 12, r0);
L_8096558: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809655A: cyc -= 2; ADDS(r0, r0, 0x70u);
L_809655C: cyc -= 2; r0 = ldr16(r0 + 0);
L_809655E: cyc -= 2; w16(r4 + 46, r0);
L_8096560: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096562: cyc -= 2; ADDS(r0, r0, 0x72u);
L_8096564: cyc -= 2; r0 = ldr16(r0 + 0);
L_8096566: cyc -= 2; w16(r4 + 50, r0);
L_8096568: cyc -= 2; r1 = rd8(r4 + 10);
L_809656A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809656C: cyc -= 2; r14 = 0x8082570u;
L_809656E: cyc -= 2; { u32 t = r14 + 3200; r14 = 0x8096571u; pc = t & ~1u; goto out; }
L_8096570: cyc -= 2; r0 = 0x10Bu;
L_8096572: cyc -= 2; r14 = 0x8003576u;
L_8096574: cyc -= 2; { u32 t = r14 + 4010; r14 = 0x8096577u; pc = t & ~1u; goto out; }
L_8096576: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8123(void)
{
    REGS();
    switch (pc) {
    case 0x809657Cu: goto L_809657C;
    case 0x809657Eu: goto L_809657E;
    case 0x8096580u: goto L_8096580;
    case 0x8096582u: goto L_8096582;
    case 0x8096584u: goto L_8096584;
    case 0x8096586u: goto L_8096586;
    case 0x8096588u: goto L_8096588;
    case 0x809658Au: goto L_809658A;
    case 0x809658Cu: goto L_809658C;
    case 0x809658Eu: goto L_809658E;
    case 0x8096590u: goto L_8096590;
    case 0x8096592u: goto L_8096592;
    case 0x8096594u: goto L_8096594;
    case 0x8096596u: goto L_8096596;
    case 0x8096598u: goto L_8096598;
    case 0x809659Au: goto L_809659A;
    case 0x809659Cu: goto L_809659C;
    case 0x809659Eu: goto L_809659E;
    case 0x80965A0u: goto L_80965A0;
    case 0x80965A2u: goto L_80965A2;
    case 0x80965A4u: goto L_80965A4;
    case 0x80965A6u: goto L_80965A6;
    case 0x80965A8u: goto L_80965A8;
    case 0x80965AAu: goto L_80965AA;
    case 0x80965ACu: goto L_80965AC;
    case 0x80965AEu: goto L_80965AE;
    case 0x80965B0u: goto L_80965B0;
    case 0x80965B2u: goto L_80965B2;
    case 0x80965B4u: goto L_80965B4;
    case 0x80965B6u: goto L_80965B6;
    case 0x80965B8u: goto L_80965B8;
    case 0x80965BAu: goto L_80965BA;
    case 0x80965BCu: goto L_80965BC;
    case 0x80965BEu: goto L_80965BE;
    case 0x80965C0u: goto L_80965C0;
    case 0x80965C2u: goto L_80965C2;
    case 0x80965C4u: goto L_80965C4;
    case 0x80965C6u: goto L_80965C6;
    case 0x80965C8u: goto L_80965C8;
    case 0x80965CAu: goto L_80965CA;
    case 0x80965CCu: goto L_80965CC;
    case 0x80965CEu: goto L_80965CE;
    default: goto bad;
    }
L_809657C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809657E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096580: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8096582: cyc -= 2; r0 = rd8(r0 + 0);
L_8096584: cyc -= 2; CMP(r0, 0x0u);
L_8096586: cyc -= 2; if (fz) goto L_8096596;
L_8096588: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809658A: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809658C: cyc -= 2; r0 = ldr16(r0 + 0);
L_809658E: cyc -= 2; r14 = 0x807C592u;
L_8096590: cyc -= 2; { u32 t = r14 + 118; r14 = 0x8096593u; pc = t & ~1u; goto out; }
L_8096592: cyc -= 2; CMP(r0, 0x0u);
L_8096594: cyc -= 2; if (!fz) { pc = 0x80965F0u; goto out; }
L_8096596: cyc -= 2; r0 = 0x3003F80u;
L_8096598: cyc -= 2; r0 = ldr32(r0 + 48);
L_809659A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809659C: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_809659E: cyc -= 2; r0 &= r1; NZ(r0);
L_80965A0: cyc -= 2; CMP(r0, 0x0u);
L_80965A2: cyc -= 2; if (fz) { pc = 0x80965F4u; goto out; }
L_80965A4: cyc -= 2; r3 = 0x3001160u;
L_80965A6: cyc -= 2; r2 = rd8(r4 + 10);
L_80965A8: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80965AA: cyc -= 2; r1 = rd8(r3 + 20);
L_80965AC: cyc -= 2; r0 ^= r1; NZ(r0);
L_80965AE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80965B0: cyc -= 2; r0 &= r1; NZ(r0);
L_80965B2: cyc -= 2; CMP(r0, 0x0u);
L_80965B4: cyc -= 2; if (!fz) { pc = 0x80965F4u; goto out; }
L_80965B6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80965B8: cyc -= 2; r2 &= r0; NZ(r2);
L_80965BA: cyc -= 2; CMP(r2, 0x0u);
L_80965BC: cyc -= 2; if (fz) { pc = 0x80965D8u; goto out; }
L_80965BE: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80965C0: cyc -= 2; r0 = ldrsh(r3 + r1);
L_80965C2: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80965C4: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80965C6: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_80965C8: cyc -= 2; r2 = ldrsh(r3 + r5);
L_80965CA: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_80965CC: cyc -= 2; r3 = ldrsh(r4 + r5);
L_80965CE: cyc -= 2; { pc = 0x80965E8u; goto out; }
    pc = 0x80965D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8124(void)
{
    REGS();
    switch (pc) {
    case 0x80965D8u: goto L_80965D8;
    case 0x80965DAu: goto L_80965DA;
    case 0x80965DCu: goto L_80965DC;
    case 0x80965DEu: goto L_80965DE;
    case 0x80965E0u: goto L_80965E0;
    case 0x80965E2u: goto L_80965E2;
    case 0x80965E4u: goto L_80965E4;
    case 0x80965E6u: goto L_80965E6;
    case 0x80965E8u: goto L_80965E8;
    case 0x80965EAu: goto L_80965EA;
    case 0x80965ECu: goto L_80965EC;
    case 0x80965EEu: goto L_80965EE;
    case 0x80965F0u: goto L_80965F0;
    case 0x80965F2u: goto L_80965F2;
    case 0x80965F4u: goto L_80965F4;
    case 0x80965F6u: goto L_80965F6;
    case 0x80965F8u: goto L_80965F8;
    case 0x80965FAu: goto L_80965FA;
    case 0x80965FCu: goto L_80965FC;
    case 0x80965FEu: goto L_80965FE;
    case 0x8096600u: goto L_8096600;
    case 0x8096602u: goto L_8096602;
    case 0x8096604u: goto L_8096604;
    case 0x8096606u: goto L_8096606;
    case 0x8096608u: goto L_8096608;
    case 0x809660Au: goto L_809660A;
    case 0x809660Cu: goto L_809660C;
    case 0x809660Eu: goto L_809660E;
    case 0x8096610u: goto L_8096610;
    default: goto bad;
    }
L_80965D8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80965DA: cyc -= 2; r0 = ldrsh(r3 + r1);
L_80965DC: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80965DE: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80965E0: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80965E2: cyc -= 2; r2 = ldrsh(r3 + r5);
L_80965E4: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80965E6: cyc -= 2; r3 = ldrsh(r4 + r5);
L_80965E8: cyc -= 2; r14 = 0x80965ECu;
L_80965EA: cyc -= 2; { u32 t = r14 + 12; r14 = 0x80965EDu; pc = t & ~1u; goto out; }
L_80965EC: cyc -= 2; CMP(r0, 0x0u);
L_80965EE: cyc -= 2; if (fz) goto L_80965F4;
L_80965F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80965F2: cyc -= 2; goto L_80965F6;
L_80965F4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80965F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80965F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80965FA: cyc -= 2; SUBS(r0, r0, r1);
L_80965FC: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80965FE: cyc -= 2; CMP(r0, 0x10u);
L_8096600: cyc -= 2; if (fc && !fz) goto L_809660E;
L_8096602: cyc -= 2; SUBS(r0, r2, r3);
L_8096604: cyc -= 2; ADDS(r0, r0, 0x30u);
L_8096606: cyc -= 2; CMP(r0, 0x60u);
L_8096608: cyc -= 2; if (fc && !fz) goto L_809660E;
L_809660A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809660C: cyc -= 2; goto L_8096610;
L_809660E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8096610: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096612u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8125(void)
{
    REGS();
    switch (pc) {
    case 0x8096614u: goto L_8096614;
    case 0x8096616u: goto L_8096616;
    case 0x8096618u: goto L_8096618;
    case 0x809661Au: goto L_809661A;
    case 0x809661Cu: goto L_809661C;
    case 0x809661Eu: goto L_809661E;
    case 0x8096620u: goto L_8096620;
    case 0x8096622u: goto L_8096622;
    case 0x8096624u: goto L_8096624;
    case 0x8096626u: goto L_8096626;
    case 0x8096628u: goto L_8096628;
    case 0x809662Au: goto L_809662A;
    case 0x809662Cu: goto L_809662C;
    case 0x809662Eu: goto L_809662E;
    case 0x8096630u: goto L_8096630;
    case 0x8096632u: goto L_8096632;
    case 0x8096634u: goto L_8096634;
    case 0x8096636u: goto L_8096636;
    case 0x8096638u: goto L_8096638;
    case 0x809663Au: goto L_809663A;
    case 0x809663Cu: goto L_809663C;
    default: goto bad;
    }
L_8096614: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8096616: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8096618: cyc -= 2; r0 = rd8(r1 + 10);
L_809661A: cyc -= 2; CMP(r0, 0x1u);
L_809661C: cyc -= 2; if (fz) { pc = 0x8096644u; goto out; }
L_809661E: cyc -= 2; CMP(r0, 0x1u);
L_8096620: cyc -= 2; if (!fz && fn == fv) goto L_8096628;
L_8096622: cyc -= 2; CMP(r0, 0x0u);
L_8096624: cyc -= 2; if (fz) goto L_8096632;
L_8096626: cyc -= 2; { pc = 0x8096690u; goto out; }
L_8096628: cyc -= 2; CMP(r0, 0x2u);
L_809662A: cyc -= 2; if (fz) { pc = 0x8096658u; goto out; }
L_809662C: cyc -= 2; CMP(r0, 0x3u);
L_809662E: cyc -= 2; if (fz) { pc = 0x8096674u; goto out; }
L_8096630: cyc -= 2; { pc = 0x8096690u; goto out; }
L_8096632: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8096634: cyc -= 2; r1 = ldrsh(r1 + r0);
L_8096636: cyc -= 2; r0 = 0x3001160u;
L_8096638: cyc -= 2; r2 = 0x32u; NZ(r2);
L_809663A: cyc -= 2; r0 = ldrsh(r0 + r2);
L_809663C: cyc -= 2; { pc = 0x809667Eu; goto out; }
    pc = 0x809663Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8126(void)
{
    REGS();
    switch (pc) {
    case 0x8096644u: goto L_8096644;
    case 0x8096646u: goto L_8096646;
    case 0x8096648u: goto L_8096648;
    case 0x809664Au: goto L_809664A;
    case 0x809664Cu: goto L_809664C;
    case 0x809664Eu: goto L_809664E;
    case 0x8096650u: goto L_8096650;
    default: goto bad;
    }
L_8096644: cyc -= 2; r0 = 0x3001160u;
L_8096646: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8096648: cyc -= 2; r0 = ldrsh(r0 + r2);
L_809664A: cyc -= 2; ADDS(r0, r0, 0xAu);
L_809664C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809664E: cyc -= 2; r1 = ldrsh(r1 + r2);
L_8096650: cyc -= 2; { pc = 0x8096664u; goto out; }
    pc = 0x8096652u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8127(void)
{
    REGS();
    switch (pc) {
    case 0x8096658u: goto L_8096658;
    case 0x809665Au: goto L_809665A;
    case 0x809665Cu: goto L_809665C;
    case 0x809665Eu: goto L_809665E;
    case 0x8096660u: goto L_8096660;
    case 0x8096662u: goto L_8096662;
    case 0x8096664u: goto L_8096664;
    case 0x8096666u: goto L_8096666;
    case 0x8096668u: goto L_8096668;
    case 0x809666Au: goto L_809666A;
    case 0x809666Cu: goto L_809666C;
    default: goto bad;
    }
L_8096658: cyc -= 2; r0 = 0x3001160u;
L_809665A: cyc -= 2; r2 = 0x32u; NZ(r2);
L_809665C: cyc -= 2; r0 = ldrsh(r0 + r2);
L_809665E: cyc -= 2; ADDS(r0, r0, 0xAu);
L_8096660: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8096662: cyc -= 2; r1 = ldrsh(r1 + r2);
L_8096664: cyc -= 2; SUBS(r0, r0, r1);
L_8096666: cyc -= 2; CMP(r0, 0x64u);
L_8096668: cyc -= 2; if (fc && !fz) { pc = 0x8096690u; goto out; }
L_809666A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809666C: cyc -= 2; { pc = 0x8096692u; goto out; }
    pc = 0x809666Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8128(void)
{
    REGS();
    switch (pc) {
    case 0x8096674u: goto L_8096674;
    case 0x8096676u: goto L_8096676;
    case 0x8096678u: goto L_8096678;
    case 0x809667Au: goto L_809667A;
    case 0x809667Cu: goto L_809667C;
    case 0x809667Eu: goto L_809667E;
    case 0x8096680u: goto L_8096680;
    case 0x8096682u: goto L_8096682;
    case 0x8096684u: goto L_8096684;
    case 0x8096686u: goto L_8096686;
    case 0x8096688u: goto L_8096688;
    default: goto bad;
    }
L_8096674: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8096676: cyc -= 2; r1 = ldrsh(r1 + r0);
L_8096678: cyc -= 2; r0 = 0x3001160u;
L_809667A: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809667C: cyc -= 2; r0 = ldrsh(r0 + r2);
L_809667E: cyc -= 2; SUBS(r0, r0, 0xAu);
L_8096680: cyc -= 2; SUBS(r1, r1, r0);
L_8096682: cyc -= 2; CMP(r1, 0x64u);
L_8096684: cyc -= 2; if (fc && !fz) { pc = 0x8096690u; goto out; }
L_8096686: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8096688: cyc -= 2; { pc = 0x8096692u; goto out; }
    pc = 0x809668Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8129(void)
{
    REGS();
    switch (pc) {
    case 0x8096690u: goto L_8096690;
    case 0x8096692u: goto L_8096692;
    case 0x8096694u: goto L_8096694;
    case 0x8096696u: goto L_8096696;
    case 0x8096698u: goto L_8096698;
    case 0x809669Au: goto L_809669A;
    case 0x809669Cu: goto L_809669C;
    default: goto bad;
    }
L_8096690: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8096692: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8096694: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8096696: cyc -= 2; w8(r0 + 12, r1);
L_8096698: cyc -= 2; r1 = 0x8u; NZ(r1);
L_809669A: cyc -= 2; w8(r0 + 14, r1);
L_809669C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809669Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8130(void)
{
    REGS();
    switch (pc) {
    case 0x80966A0u: goto L_80966A0;
    case 0x80966A2u: goto L_80966A2;
    case 0x80966A4u: goto L_80966A4;
    case 0x80966A6u: goto L_80966A6;
    case 0x80966A8u: goto L_80966A8;
    case 0x80966AAu: goto L_80966AA;
    case 0x80966ACu: goto L_80966AC;
    case 0x80966AEu: goto L_80966AE;
    case 0x80966B0u: goto L_80966B0;
    default: goto bad;
    }
L_80966A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80966A2: cyc -= 2; r2 = 0x8122998u;
L_80966A4: cyc -= 2; r1 = rd8(r0 + 12);
L_80966A6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80966A8: cyc -= 2; ADDS(r1, r1, r2);
L_80966AA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80966AC: cyc -= 2; r14 = 0x80006B0u;
L_80966AE: cyc -= 2; { u32 t = r14 + 2188; r14 = 0x80966B1u; pc = t & ~1u; goto out; }
L_80966B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80966B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8131(void)
{
    REGS();
    switch (pc) {
    case 0x80966B8u: goto L_80966B8;
    case 0x80966BAu: goto L_80966BA;
    case 0x80966BCu: goto L_80966BC;
    case 0x80966BEu: goto L_80966BE;
    case 0x80966C0u: goto L_80966C0;
    case 0x80966C2u: goto L_80966C2;
    case 0x80966C4u: goto L_80966C4;
    case 0x80966C6u: goto L_80966C6;
    case 0x80966C8u: goto L_80966C8;
    case 0x80966CAu: goto L_80966CA;
    case 0x80966CCu: goto L_80966CC;
    case 0x80966CEu: goto L_80966CE;
    case 0x80966D0u: goto L_80966D0;
    case 0x80966D2u: goto L_80966D2;
    case 0x80966D4u: goto L_80966D4;
    case 0x80966D6u: goto L_80966D6;
    case 0x80966D8u: goto L_80966D8;
    case 0x80966DAu: goto L_80966DA;
    case 0x80966DCu: goto L_80966DC;
    case 0x80966DEu: goto L_80966DE;
    case 0x80966E0u: goto L_80966E0;
    case 0x80966E2u: goto L_80966E2;
    case 0x80966E4u: goto L_80966E4;
    case 0x80966E6u: goto L_80966E6;
    case 0x80966E8u: goto L_80966E8;
    case 0x80966EAu: goto L_80966EA;
    case 0x80966ECu: goto L_80966EC;
    case 0x80966EEu: goto L_80966EE;
    case 0x80966F0u: goto L_80966F0;
    case 0x80966F2u: goto L_80966F2;
    case 0x80966F4u: goto L_80966F4;
    case 0x80966F6u: goto L_80966F6;
    case 0x80966F8u: goto L_80966F8;
    case 0x80966FAu: goto L_80966FA;
    case 0x80966FCu: goto L_80966FC;
    case 0x80966FEu: goto L_80966FE;
    case 0x8096700u: goto L_8096700;
    case 0x8096702u: goto L_8096702;
    case 0x8096704u: goto L_8096704;
    case 0x8096706u: goto L_8096706;
    case 0x8096708u: goto L_8096708;
    case 0x809670Au: goto L_809670A;
    case 0x809670Cu: goto L_809670C;
    case 0x809670Eu: goto L_809670E;
    case 0x8096710u: goto L_8096710;
    case 0x8096712u: goto L_8096712;
    case 0x8096714u: goto L_8096714;
    case 0x8096716u: goto L_8096716;
    case 0x8096718u: goto L_8096718;
    case 0x809671Au: goto L_809671A;
    case 0x809671Cu: goto L_809671C;
    case 0x809671Eu: goto L_809671E;
    case 0x8096720u: goto L_8096720;
    case 0x8096722u: goto L_8096722;
    case 0x8096724u: goto L_8096724;
    case 0x8096726u: goto L_8096726;
    case 0x8096728u: goto L_8096728;
    case 0x809672Au: goto L_809672A;
    case 0x809672Cu: goto L_809672C;
    case 0x809672Eu: goto L_809672E;
    case 0x8096730u: goto L_8096730;
    case 0x8096732u: goto L_8096732;
    case 0x8096734u: goto L_8096734;
    case 0x8096736u: goto L_8096736;
    case 0x8096738u: goto L_8096738;
    case 0x809673Au: goto L_809673A;
    case 0x809673Cu: goto L_809673C;
    case 0x809673Eu: goto L_809673E;
    case 0x8096740u: goto L_8096740;
    default: goto bad;
    }
L_80966B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80966BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80966BC: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80966BE: cyc -= 2; r0 = ldr16(r0 + 0);
L_80966C0: cyc -= 2; r14 = 0x807B6C4u;
L_80966C2: cyc -= 2; { u32 t = r14 + 3908; r14 = 0x80966C5u; pc = t & ~1u; goto out; }
L_80966C4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80966C6: cyc -= 2; CMP(r5, 0x0u);
L_80966C8: cyc -= 2; if (!fz) { pc = 0x809674Cu; goto out; }
L_80966CA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80966CC: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80966CE: cyc -= 2; w8(r4 + 12, r3);
L_80966D0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80966D2: cyc -= 2; w16(r4 + 36, r0);
L_80966D4: cyc -= 2; r1 = rd8(r4 + 17);
L_80966D6: cyc -= 2; SUBS(r0, r0, 0x90u);
L_80966D8: cyc -= 2; r0 &= r1; NZ(r0);
L_80966DA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80966DC: cyc -= 2; r0 |= r1; NZ(r0);
L_80966DE: cyc -= 2; w8(r4 + 17, r0);
L_80966E0: cyc -= 2; r1 = rd8(r4 + 24);
L_80966E2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80966E4: cyc -= 2; SUBS(r0, 0u, r0);
L_80966E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80966E8: cyc -= 2; r0 |= r2; NZ(r0);
L_80966EA: cyc -= 2; w8(r4 + 24, r0);
L_80966EC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80966EE: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80966F0: cyc -= 2; r1 = rd8(r2 + 0);
L_80966F2: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80966F4: cyc -= 2; SUBS(r0, 0u, r0);
L_80966F6: cyc -= 2; r0 &= r1; NZ(r0);
L_80966F8: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80966FA: cyc -= 2; r0 |= r1; NZ(r0);
L_80966FC: cyc -= 2; w8(r2 + 0, r0);
L_80966FE: cyc -= 2; r1 = rd8(r4 + 24);
L_8096700: cyc -= 2; r0 = 0x31u; NZ(r0);
L_8096702: cyc -= 2; SUBS(r0, 0u, r0);
L_8096704: cyc -= 2; r0 &= r1; NZ(r0);
L_8096706: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8096708: cyc -= 2; r0 |= r1; NZ(r0);
L_809670A: cyc -= 2; w8(r4 + 24, r0);
L_809670C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809670E: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8096710: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8096712: cyc -= 2; w8(r1 + 0, r0);
L_8096714: cyc -= 2; r0 = 0x80FC738u;
L_8096716: cyc -= 2; w32(r4 + 72, r0);
L_8096718: cyc -= 2; w8(r4 + 22, r3);
L_809671A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809671C: cyc -= 2; ADDS(r0, r0, 0x72u);
L_809671E: cyc -= 2; w16(r0 + 0, r5);
L_8096720: cyc -= 2; ADDS(r0, r0, 0xBu);
L_8096722: cyc -= 2; r0 = rd8(r0 + 0);
L_8096724: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8096726: cyc -= 2; SUBS(r1, r1, 0x2Bu);
L_8096728: cyc -= 2; w8(r1 + 0, r0);
L_809672A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809672C: cyc -= 2; r14 = 0x8016730u;
L_809672E: cyc -= 2; { u32 t = r14 + 792; r14 = 0x8096731u; pc = t & ~1u; goto out; }
L_8096730: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096732: cyc -= 2; r14 = 0x8096736u;
L_8096734: cyc -= 2; { u32 t = r14 + 590; r14 = 0x8096737u; pc = t & ~1u; goto out; }
L_8096736: cyc -= 2; r1 = 0x81229ACu;
L_8096738: cyc -= 2; r0 = rd8(r4 + 10);
L_809673A: cyc -= 2; ADDS(r0, r0, r1);
L_809673C: cyc -= 2; r0 = rd8(r0 + 0);
L_809673E: cyc -= 2; w8(r4 + 30, r0);
L_8096740: cyc -= 2; { pc = 0x8096794u; goto out; }
    pc = 0x8096742u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8132(void)
{
    REGS();
    switch (pc) {
    case 0x809674Cu: goto L_809674C;
    case 0x809674Eu: goto L_809674E;
    case 0x8096750u: goto L_8096750;
    case 0x8096752u: goto L_8096752;
    case 0x8096754u: goto L_8096754;
    case 0x8096756u: goto L_8096756;
    case 0x8096758u: goto L_8096758;
    case 0x809675Au: goto L_809675A;
    case 0x809675Cu: goto L_809675C;
    case 0x809675Eu: goto L_809675E;
    case 0x8096760u: goto L_8096760;
    case 0x8096762u: goto L_8096762;
    case 0x8096764u: goto L_8096764;
    case 0x8096766u: goto L_8096766;
    case 0x8096768u: goto L_8096768;
    case 0x809676Au: goto L_809676A;
    case 0x809676Cu: goto L_809676C;
    case 0x809676Eu: goto L_809676E;
    case 0x8096770u: goto L_8096770;
    case 0x8096772u: goto L_8096772;
    case 0x8096774u: goto L_8096774;
    case 0x8096776u: goto L_8096776;
    case 0x8096778u: goto L_8096778;
    case 0x809677Au: goto L_809677A;
    case 0x809677Cu: goto L_809677C;
    case 0x809677Eu: goto L_809677E;
    case 0x8096780u: goto L_8096780;
    case 0x8096782u: goto L_8096782;
    case 0x8096784u: goto L_8096784;
    case 0x8096786u: goto L_8096786;
    case 0x8096788u: goto L_8096788;
    case 0x809678Au: goto L_809678A;
    case 0x809678Cu: goto L_809678C;
    case 0x809678Eu: goto L_809678E;
    case 0x8096790u: goto L_8096790;
    case 0x8096792u: goto L_8096792;
    case 0x8096794u: goto L_8096794;
    default: goto bad;
    }
L_809674C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809674E: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8096750: cyc -= 2; r2 = rd8(r0 + 0);
L_8096752: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8096754: cyc -= 2; r3 = rd8(r0 + 0);
L_8096756: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8096758: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809675A: cyc -= 2; r0 &= r3; NZ(r0);
L_809675C: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_809675E: cyc -= 2; r3 = 0x3000BF0u;
L_8096760: cyc -= 2; r2 |= r0; NZ(r2);
L_8096762: cyc -= 2; r0 = ldr16(r3 + 6);
L_8096764: cyc -= 2; ADDS(r2, r2, r0);
L_8096766: cyc -= 2; w16(r4 + 46, r2);
L_8096768: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809676A: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_809676C: cyc -= 2; r0 = rd8(r0 + 0);
L_809676E: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_8096770: cyc -= 2; ADDS(r2, r2, r4);
L_8096772: cyc -= 2; r12 = r2;
L_8096774: cyc -= 2; r2 = rd8(r2 + 0);
L_8096776: cyc -= 2; r1 &= r2; NZ(r1);
L_8096778: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_809677A: cyc -= 2; r0 |= r1; NZ(r0);
L_809677C: cyc -= 2; r3 = ldr16(r3 + 8);
L_809677E: cyc -= 2; ADDS(r0, r0, r3);
L_8096780: cyc -= 2; w16(r4 + 50, r0);
L_8096782: cyc -= 2; r5 = r12;
L_8096784: cyc -= 2; r0 = rd8(r5 + 0);
L_8096786: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8096788: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809678A: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809678C: cyc -= 2; w8(r1 + 0, r0);
L_809678E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096790: cyc -= 2; r14 = 0x8096794u;
L_8096792: cyc -= 2; { u32 t = r14 + 732; r14 = 0x8096795u; pc = t & ~1u; goto out; }
L_8096794: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096796u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8133(void)
{
    REGS();
    switch (pc) {
    case 0x809679Cu: goto L_809679C;
    case 0x809679Eu: goto L_809679E;
    case 0x80967A0u: goto L_80967A0;
    case 0x80967A2u: goto L_80967A2;
    case 0x80967A4u: goto L_80967A4;
    case 0x80967A6u: goto L_80967A6;
    case 0x80967A8u: goto L_80967A8;
    case 0x80967AAu: goto L_80967AA;
    case 0x80967ACu: goto L_80967AC;
    case 0x80967AEu: goto L_80967AE;
    case 0x80967B0u: goto L_80967B0;
    case 0x80967B2u: goto L_80967B2;
    case 0x80967B4u: goto L_80967B4;
    case 0x80967B6u: goto L_80967B6;
    case 0x80967B8u: goto L_80967B8;
    case 0x80967BAu: goto L_80967BA;
    case 0x80967BCu: goto L_80967BC;
    case 0x80967BEu: goto L_80967BE;
    case 0x80967C0u: goto L_80967C0;
    case 0x80967C2u: goto L_80967C2;
    case 0x80967C4u: goto L_80967C4;
    case 0x80967C6u: goto L_80967C6;
    case 0x80967C8u: goto L_80967C8;
    case 0x80967CAu: goto L_80967CA;
    case 0x80967CCu: goto L_80967CC;
    case 0x80967CEu: goto L_80967CE;
    case 0x80967D0u: goto L_80967D0;
    case 0x80967D2u: goto L_80967D2;
    case 0x80967D4u: goto L_80967D4;
    case 0x80967D6u: goto L_80967D6;
    case 0x80967D8u: goto L_80967D8;
    case 0x80967DAu: goto L_80967DA;
    case 0x80967DCu: goto L_80967DC;
    case 0x80967DEu: goto L_80967DE;
    case 0x80967E0u: goto L_80967E0;
    case 0x80967E2u: goto L_80967E2;
    case 0x80967E4u: goto L_80967E4;
    case 0x80967E6u: goto L_80967E6;
    case 0x80967E8u: goto L_80967E8;
    case 0x80967EAu: goto L_80967EA;
    case 0x80967ECu: goto L_80967EC;
    case 0x80967EEu: goto L_80967EE;
    case 0x80967F0u: goto L_80967F0;
    case 0x80967F2u: goto L_80967F2;
    default: goto bad;
    }
L_809679C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809679E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80967A0: cyc -= 2; r14 = 0x80967A4u;
L_80967A2: cyc -= 2; { u32 t = r14 + 640; r14 = 0x80967A5u; pc = t & ~1u; goto out; }
L_80967A4: cyc -= 2; CMP(r0, 0x0u);
L_80967A6: cyc -= 2; if (!fz) goto L_80967BE;
L_80967A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80967AA: cyc -= 2; r14 = 0x80967AEu;
L_80967AC: cyc -= 2; { u32 t = r14 + 234; r14 = 0x80967AFu; pc = t & ~1u; goto out; }
L_80967AE: cyc -= 2; CMP(r0, 0x0u);
L_80967B0: cyc -= 2; if (fz) goto L_80967B8;
L_80967B2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80967B4: cyc -= 2; w8(r4 + 12, r0);
L_80967B6: cyc -= 2; goto L_80967BE;
L_80967B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80967BA: cyc -= 2; r14 = 0x80777BEu;
L_80967BC: cyc -= 2; { u32 t = r14 + 2974; r14 = 0x80967BFu; pc = t & ~1u; goto out; }
L_80967BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80967C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80967C2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80967C4: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80967C6: cyc -= 2; r0 = ldr16(r0 + 0);
L_80967C8: cyc -= 2; CMP(r0, 0x0u);
L_80967CA: cyc -= 2; if (fz) goto L_80967D4;
L_80967CC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80967CE: cyc -= 2; r14 = 0x80967D2u;
L_80967D0: cyc -= 2; { u32 t = r14 + 514; r14 = 0x80967D3u; pc = t & ~1u; goto out; }
L_80967D2: cyc -= 2; goto L_80967F2;
L_80967D4: cyc -= 2; r0 = 0x3003F80u;
L_80967D6: cyc -= 2; r0 = rd8(r0 + 5);
L_80967D8: cyc -= 2; CMP(r0, 0x0u);
L_80967DA: cyc -= 2; if (!fz) goto L_80967E0;
L_80967DC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80967DE: cyc -= 2; w8(r2 + 13, r0);
L_80967E0: cyc -= 2; r0 = 0x81229B4u;
L_80967E2: cyc -= 2; r1 = rd8(r2 + 13);
L_80967E4: cyc -= 2; SUBS(r1, r1, 0x5u);
L_80967E6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80967E8: cyc -= 2; ADDS(r1, r1, r0);
L_80967EA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80967EC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80967EE: cyc -= 2; r14 = 0x80007F2u;
L_80967F0: cyc -= 2; { u32 t = r14 + 1866; r14 = 0x80967F3u; pc = t & ~1u; goto out; }
L_80967F2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80967F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8134(void)
{
    REGS();
    switch (pc) {
    case 0x80967FCu: goto L_80967FC;
    case 0x80967FEu: goto L_80967FE;
    case 0x8096800u: goto L_8096800;
    case 0x8096802u: goto L_8096802;
    case 0x8096804u: goto L_8096804;
    case 0x8096806u: goto L_8096806;
    case 0x8096808u: goto L_8096808;
    case 0x809680Au: goto L_809680A;
    case 0x809680Cu: goto L_809680C;
    case 0x809680Eu: goto L_809680E;
    case 0x8096810u: goto L_8096810;
    case 0x8096812u: goto L_8096812;
    case 0x8096814u: goto L_8096814;
    case 0x8096816u: goto L_8096816;
    case 0x8096818u: goto L_8096818;
    case 0x809681Au: goto L_809681A;
    case 0x809681Cu: goto L_809681C;
    case 0x809681Eu: goto L_809681E;
    case 0x8096820u: goto L_8096820;
    case 0x8096822u: goto L_8096822;
    case 0x8096824u: goto L_8096824;
    case 0x8096826u: goto L_8096826;
    case 0x8096828u: goto L_8096828;
    case 0x809682Au: goto L_809682A;
    case 0x809682Cu: goto L_809682C;
    case 0x809682Eu: goto L_809682E;
    case 0x8096830u: goto L_8096830;
    case 0x8096832u: goto L_8096832;
    case 0x8096834u: goto L_8096834;
    case 0x8096836u: goto L_8096836;
    case 0x8096838u: goto L_8096838;
    case 0x809683Au: goto L_809683A;
    case 0x809683Cu: goto L_809683C;
    case 0x809683Eu: goto L_809683E;
    case 0x8096840u: goto L_8096840;
    case 0x8096842u: goto L_8096842;
    case 0x8096844u: goto L_8096844;
    case 0x8096846u: goto L_8096846;
    case 0x8096848u: goto L_8096848;
    case 0x809684Au: goto L_809684A;
    case 0x809684Cu: goto L_809684C;
    case 0x809684Eu: goto L_809684E;
    case 0x8096850u: goto L_8096850;
    case 0x8096852u: goto L_8096852;
    case 0x8096854u: goto L_8096854;
    case 0x8096856u: goto L_8096856;
    case 0x8096858u: goto L_8096858;
    case 0x809685Au: goto L_809685A;
    case 0x809685Cu: goto L_809685C;
    case 0x809685Eu: goto L_809685E;
    case 0x8096860u: goto L_8096860;
    case 0x8096862u: goto L_8096862;
    case 0x8096864u: goto L_8096864;
    default: goto bad;
    }
L_80967FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80967FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096800: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096802: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8096804: cyc -= 2; r0 = ldr16(r1 + 0);
L_8096806: cyc -= 2; CMP(r0, 0x0u);
L_8096808: cyc -= 2; if (!fz) goto L_8096828;
L_809680A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809680C: cyc -= 2; w16(r1 + 0, r0);
L_809680E: cyc -= 2; r1 = 0x3001160u;
L_8096810: cyc -= 2; r0 = rd8(r1 + 20);
L_8096812: cyc -= 2; r2 = 0x81229BCu;
L_8096814: cyc -= 2; ADDS(r0, r0, r2);
L_8096816: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8096818: cyc -= 2; r2 = ldrsb(r0 + r2);
L_809681A: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_809681C: cyc -= 2; r3 = 0x1u; NZ(r3);
L_809681E: cyc -= 2; r3 = ldrsb(r0 + r3);
L_8096820: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8096822: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096824: cyc -= 2; r14 = 0x806E828u;
L_8096826: cyc -= 2; { u32 t = r14 + 3168; r14 = 0x8096829u; pc = t & ~1u; goto out; }
L_8096828: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809682A: cyc -= 2; r14 = 0x809682Eu;
L_809682C: cyc -= 2; { u32 t = r14 + 106; r14 = 0x809682Fu; pc = t & ~1u; goto out; }
L_809682E: cyc -= 2; r14 = 0x8088832u;
L_8096830: cyc -= 2; { u32 t = r14 + 1934; r14 = 0x8096833u; pc = t & ~1u; goto out; }
L_8096832: cyc -= 2; CMP(r0, 0x0u);
L_8096834: cyc -= 2; if (fz) goto L_8096864;
L_8096836: cyc -= 2; r2 = 0x3003F80u;
L_8096838: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809683A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809683C: cyc -= 2; w8(r2 + 12, r0);
L_809683E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8096840: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8096842: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8096844: cyc -= 2; w8(r1 + 0, r0);
L_8096846: cyc -= 2; r0 = ldr32(r2 + 48);
L_8096848: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809684A: cyc -= 2; r0 |= r1; NZ(r0);
L_809684C: cyc -= 2; w32(r2 + 48, r0);
L_809684E: cyc -= 2; r0 = 0x3001160u;
L_8096850: cyc -= 2; w16(r0 + 44, r3);
L_8096852: cyc -= 2; w16(r0 + 48, r3);
L_8096854: cyc -= 2; r0 = rd8(r0 + 20);
L_8096856: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8096858: cyc -= 2; r0 ^= r1; NZ(r0);
L_809685A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809685C: cyc -= 2; w8(r4 + 21, r0);
L_809685E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096860: cyc -= 2; r14 = 0x8096864u;
L_8096862: cyc -= 2; { u32 t = r14 + 196; r14 = 0x8096865u; pc = t & ~1u; goto out; }
L_8096864: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096866u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8135(void)
{
    REGS();
    switch (pc) {
    case 0x8096874u: goto L_8096874;
    case 0x8096876u: goto L_8096876;
    case 0x8096878u: goto L_8096878;
    case 0x809687Au: goto L_809687A;
    case 0x809687Cu: goto L_809687C;
    case 0x809687Eu: goto L_809687E;
    case 0x8096880u: goto L_8096880;
    case 0x8096882u: goto L_8096882;
    case 0x8096884u: goto L_8096884;
    case 0x8096886u: goto L_8096886;
    case 0x8096888u: goto L_8096888;
    case 0x809688Au: goto L_809688A;
    case 0x809688Cu: goto L_809688C;
    case 0x809688Eu: goto L_809688E;
    case 0x8096890u: goto L_8096890;
    default: goto bad;
    }
L_8096874: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8096876: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8096878: cyc -= 2; w8(r0 + 12, r1);
L_809687A: cyc -= 2; ADDS(r0, r0, 0x72u);
L_809687C: cyc -= 2; w16(r0 + 0, r2);
L_809687E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8096880: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8096882: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096884: cyc -= 2; r14 = 0x8096888u;
L_8096886: cyc -= 2; { u32 t = r14 + 332; r14 = 0x8096889u; pc = t & ~1u; goto out; }
L_8096888: cyc -= 2; CMP(r0, 0x0u);
L_809688A: cyc -= 2; if (fz) goto L_8096890;
L_809688C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809688E: cyc -= 2; w8(r4 + 12, r0);
L_8096890: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096892u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8136(void)
{
    REGS();
    switch (pc) {
    case 0x8096894u: goto L_8096894;
    default: goto bad;
    }
L_8096894: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8096896u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8137(void)
{
    REGS();
    switch (pc) {
    case 0x8096898u: goto L_8096898;
    case 0x809689Au: goto L_809689A;
    case 0x809689Cu: goto L_809689C;
    case 0x809689Eu: goto L_809689E;
    case 0x80968A0u: goto L_80968A0;
    case 0x80968A2u: goto L_80968A2;
    case 0x80968A4u: goto L_80968A4;
    case 0x80968A6u: goto L_80968A6;
    case 0x80968A8u: goto L_80968A8;
    case 0x80968AAu: goto L_80968AA;
    case 0x80968ACu: goto L_80968AC;
    case 0x80968AEu: goto L_80968AE;
    case 0x80968B0u: goto L_80968B0;
    case 0x80968B2u: goto L_80968B2;
    case 0x80968B4u: goto L_80968B4;
    case 0x80968B6u: goto L_80968B6;
    case 0x80968B8u: goto L_80968B8;
    case 0x80968BAu: goto L_80968BA;
    case 0x80968BCu: goto L_80968BC;
    case 0x80968BEu: goto L_80968BE;
    case 0x80968C0u: goto L_80968C0;
    case 0x80968C2u: goto L_80968C2;
    case 0x80968C4u: goto L_80968C4;
    case 0x80968C6u: goto L_80968C6;
    case 0x80968C8u: goto L_80968C8;
    case 0x80968CAu: goto L_80968CA;
    case 0x80968CCu: goto L_80968CC;
    case 0x80968CEu: goto L_80968CE;
    case 0x80968D0u: goto L_80968D0;
    case 0x80968D2u: goto L_80968D2;
    case 0x80968D4u: goto L_80968D4;
    case 0x80968D6u: goto L_80968D6;
    default: goto bad;
    }
L_8096898: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809689A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809689C: cyc -= 2; ADDS(r0, r0, 0x74u);
L_809689E: cyc -= 2; r0 = ldr16(r0 + 0);
L_80968A0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80968A2: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80968A4: cyc -= 2; r1 = rd8(r1 + 0);
L_80968A6: cyc -= 2; r14 = 0x7FFF8AAu;
L_80968A8: cyc -= 2; { u32 t = r14 + 2638; r14 = 0x80968ABu; pc = t & ~1u; goto out; }
L_80968AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80968AC: cyc -= 2; r0 = 0x4036u;
L_80968AE: cyc -= 2; CMP(r4, r0);
L_80968B0: cyc -= 2; if (fz) { pc = 0x8096900u; goto out; }
L_80968B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80968B4: cyc -= 2; r14 = 0x80968B8u;
L_80968B6: cyc -= 2; { u32 t = r14 + 76; r14 = 0x80968B9u; pc = t & ~1u; goto out; }
L_80968B8: cyc -= 2; CMP(r0, 0x1u);
L_80968BA: cyc -= 2; if (fz) { pc = 0x80968DCu; goto out; }
L_80968BC: cyc -= 2; CMP(r0, 0x2u);
L_80968BE: cyc -= 2; if (fz) { pc = 0x80968F2u; goto out; }
L_80968C0: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80968C2: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80968C4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80968C6: cyc -= 2; r14 = 0x80A18CAu;
L_80968C8: cyc -= 2; { u32 t = r14 + 2226; r14 = 0x80968CBu; pc = t & ~1u; goto out; }
L_80968CA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80968CC: cyc -= 2; CMP(r1, 0x0u);
L_80968CE: cyc -= 2; if (fz) { pc = 0x80968FAu; goto out; }
L_80968D0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80968D2: cyc -= 2; r14 = 0x806E8D6u;
L_80968D4: cyc -= 2; { u32 t = r14 + 2958; r14 = 0x80968D7u; pc = t & ~1u; goto out; }
L_80968D6: cyc -= 2; { pc = 0x80968FAu; goto out; }
    pc = 0x80968D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8138(void)
{
    REGS();
    switch (pc) {
    case 0x80968DCu: goto L_80968DC;
    case 0x80968DEu: goto L_80968DE;
    case 0x80968E0u: goto L_80968E0;
    case 0x80968E2u: goto L_80968E2;
    case 0x80968E4u: goto L_80968E4;
    case 0x80968E6u: goto L_80968E6;
    case 0x80968E8u: goto L_80968E8;
    case 0x80968EAu: goto L_80968EA;
    case 0x80968ECu: goto L_80968EC;
    case 0x80968EEu: goto L_80968EE;
    case 0x80968F0u: goto L_80968F0;
    case 0x80968F2u: goto L_80968F2;
    case 0x80968F4u: goto L_80968F4;
    case 0x80968F6u: goto L_80968F6;
    case 0x80968F8u: goto L_80968F8;
    case 0x80968FAu: goto L_80968FA;
    case 0x80968FCu: goto L_80968FC;
    case 0x80968FEu: goto L_80968FE;
    case 0x8096900u: goto L_8096900;
    case 0x8096902u: goto L_8096902;
    case 0x8096904u: goto L_8096904;
    case 0x8096906u: goto L_8096906;
    case 0x8096908u: goto L_8096908;
    case 0x809690Au: goto L_809690A;
    default: goto bad;
    }
L_80968DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80968DE: cyc -= 2; SUBS(r0, r0, 0x37u);
L_80968E0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80968E2: cyc -= 2; r0 &= r1; NZ(r0);
L_80968E4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80968E6: cyc -= 2; w8(r5 + 21, r0);
L_80968E8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80968EA: cyc -= 2; r14 = 0x80968EEu;
L_80968EC: cyc -= 2; { u32 t = r14 + 58; r14 = 0x80968EFu; pc = t & ~1u; goto out; }
L_80968EE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80968F0: cyc -= 2; goto L_8096902;
L_80968F2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80968F4: cyc -= 2; ADDS(r0, r0, 0x70u);
L_80968F6: cyc -= 2; w16(r0 + 0, r4);
L_80968F8: cyc -= 2; goto L_8096900;
L_80968FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80968FC: cyc -= 2; r14 = 0x805D900u;
L_80968FE: cyc -= 2; { u32 t = r14 + 2372; r14 = 0x8096901u; pc = t & ~1u; goto out; }
L_8096900: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8096902: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8096904: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8096906: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8096908: cyc -= 2; r1 = 0x81229C4u;
L_809690A: cyc -= 2; { pc = 0x809691Cu; goto out; }
    pc = 0x809690Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8139(void)
{
    REGS();
    switch (pc) {
    case 0x8096910u: goto L_8096910;
    case 0x8096912u: goto L_8096912;
    case 0x8096914u: goto L_8096914;
    case 0x8096916u: goto L_8096916;
    case 0x8096918u: goto L_8096918;
    case 0x809691Au: goto L_809691A;
    case 0x809691Cu: goto L_809691C;
    case 0x809691Eu: goto L_809691E;
    case 0x8096920u: goto L_8096920;
    case 0x8096922u: goto L_8096922;
    case 0x8096924u: goto L_8096924;
    default: goto bad;
    }
L_8096910: cyc -= 2; r0 = ldr16(r1 + 0);
L_8096912: cyc -= 2; CMP(r0, r2);
L_8096914: cyc -= 2; if (!fz) goto L_809691A;
L_8096916: cyc -= 2; r0 = ldr16(r1 + 2);
L_8096918: cyc -= 2; goto L_8096924;
L_809691A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_809691C: cyc -= 2; r0 = ldr16(r1 + 0);
L_809691E: cyc -= 2; CMP(r0, 0x0u);
L_8096920: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8096910u; goto out; } goto L_8096910; }
L_8096922: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8096924: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096926u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8140(void)
{
    REGS();
    switch (pc) {
    case 0x8096928u: goto L_8096928;
    case 0x809692Au: goto L_809692A;
    case 0x809692Cu: goto L_809692C;
    case 0x809692Eu: goto L_809692E;
    case 0x8096930u: goto L_8096930;
    case 0x8096932u: goto L_8096932;
    case 0x8096934u: goto L_8096934;
    case 0x8096936u: goto L_8096936;
    case 0x8096938u: goto L_8096938;
    case 0x809693Au: goto L_809693A;
    case 0x809693Cu: goto L_809693C;
    case 0x809693Eu: goto L_809693E;
    case 0x8096940u: goto L_8096940;
    case 0x8096942u: goto L_8096942;
    case 0x8096944u: goto L_8096944;
    case 0x8096946u: goto L_8096946;
    case 0x8096948u: goto L_8096948;
    case 0x809694Au: goto L_809694A;
    case 0x809694Cu: goto L_809694C;
    case 0x809694Eu: goto L_809694E;
    case 0x8096950u: goto L_8096950;
    case 0x8096952u: goto L_8096952;
    case 0x8096954u: goto L_8096954;
    case 0x8096956u: goto L_8096956;
    case 0x8096958u: goto L_8096958;
    case 0x809695Au: goto L_809695A;
    case 0x809695Cu: goto L_809695C;
    case 0x809695Eu: goto L_809695E;
    case 0x8096960u: goto L_8096960;
    case 0x8096962u: goto L_8096962;
    case 0x8096964u: goto L_8096964;
    case 0x8096966u: goto L_8096966;
    case 0x8096968u: goto L_8096968;
    case 0x809696Au: goto L_809696A;
    case 0x809696Cu: goto L_809696C;
    case 0x809696Eu: goto L_809696E;
    case 0x8096970u: goto L_8096970;
    case 0x8096972u: goto L_8096972;
    case 0x8096974u: goto L_8096974;
    case 0x8096976u: goto L_8096976;
    case 0x8096978u: goto L_8096978;
    case 0x809697Au: goto L_809697A;
    case 0x809697Cu: goto L_809697C;
    default: goto bad;
    }
L_8096928: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809692A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_809692C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809692E: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8096930: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8096932: cyc -= 2; w16(r1 + 0, r0);
L_8096934: cyc -= 2; ADDS(r0, r0, 0xEFu);
L_8096936: cyc -= 2; r14 = 0x800393Au;
L_8096938: cyc -= 2; { u32 t = r14 + 3046; r14 = 0x809693Bu; pc = t & ~1u; goto out; }
L_809693A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809693C: cyc -= 2; ADDS(r0, r0, 0x70u);
L_809693E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8096940: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8096942: cyc -= 2; ADDS(r5, r5, 0x74u);
L_8096944: cyc -= 2; r1 = ldr16(r5 + 0);
L_8096946: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8096948: cyc -= 2; ADDS(r4, r4, 0x38u);
L_809694A: cyc -= 2; r2 = rd8(r4 + 0);
L_809694C: cyc -= 2; r14 = 0x7FFF950u;
L_809694E: cyc -= 2; { u32 t = r14 + 2134; r14 = 0x8096951u; pc = t & ~1u; goto out; }
L_8096950: cyc -= 2; r1 = 0x80B3BB0u;
L_8096952: cyc -= 2; r0 = rd8(r6 + 21);
L_8096954: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8096956: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8096958: cyc -= 2; ADDS(r0, r0, r1);
L_809695A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809695C: cyc -= 2; r0 = ldrsh(r0 + r1);
L_809695E: cyc -= 2; r5 = ldr16(r5 + 0);
L_8096960: cyc -= 2; ADDS(r0, r0, r5);
L_8096962: cyc -= 2; r1 = rd8(r4 + 0);
L_8096964: cyc -= 2; r14 = 0x7FFF968u;
L_8096966: cyc -= 2; { u32 t = r14 + 2448; r14 = 0x8096969u; pc = t & ~1u; goto out; }
L_8096968: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809696A: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_809696C: cyc -= 2; CMP(r0, 0x79u);
L_809696E: cyc -= 2; if (fz) goto L_8096974;
L_8096970: cyc -= 2; CMP(r0, 0x77u);
L_8096972: cyc -= 2; if (!fz) goto L_809697C;
L_8096974: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8096976: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8096978: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809697A: cyc -= 2; w8(r1 + 0, r0);
L_809697C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809697Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8141(void)
{
    REGS();
    switch (pc) {
    case 0x8096984u: goto L_8096984;
    case 0x8096986u: goto L_8096986;
    case 0x8096988u: goto L_8096988;
    case 0x809698Au: goto L_809698A;
    case 0x809698Cu: goto L_809698C;
    case 0x809698Eu: goto L_809698E;
    case 0x8096990u: goto L_8096990;
    case 0x8096992u: goto L_8096992;
    case 0x8096994u: goto L_8096994;
    case 0x8096996u: goto L_8096996;
    case 0x8096998u: goto L_8096998;
    case 0x809699Au: goto L_809699A;
    case 0x809699Cu: goto L_809699C;
    case 0x809699Eu: goto L_809699E;
    case 0x80969A0u: goto L_80969A0;
    case 0x80969A2u: goto L_80969A2;
    case 0x80969A4u: goto L_80969A4;
    case 0x80969A6u: goto L_80969A6;
    case 0x80969A8u: goto L_80969A8;
    case 0x80969AAu: goto L_80969AA;
    case 0x80969ACu: goto L_80969AC;
    case 0x80969AEu: goto L_80969AE;
    case 0x80969B0u: goto L_80969B0;
    case 0x80969B2u: goto L_80969B2;
    case 0x80969B4u: goto L_80969B4;
    case 0x80969B6u: goto L_80969B6;
    case 0x80969B8u: goto L_80969B8;
    case 0x80969BAu: goto L_80969BA;
    case 0x80969BCu: goto L_80969BC;
    case 0x80969BEu: goto L_80969BE;
    case 0x80969C0u: goto L_80969C0;
    case 0x80969C2u: goto L_80969C2;
    case 0x80969C4u: goto L_80969C4;
    case 0x80969C6u: goto L_80969C6;
    case 0x80969C8u: goto L_80969C8;
    case 0x80969CAu: goto L_80969CA;
    default: goto bad;
    }
L_8096984: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8096986: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8096988: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809698A: cyc -= 2; r1 = ldrsh(r6 + r0);
L_809698C: cyc -= 2; r2 = 0x3000BF0u;
L_809698E: cyc -= 2; r0 = ldr16(r2 + 6);
L_8096990: cyc -= 2; SUBS(r1, r1, r0);
L_8096992: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8096994: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8096996: cyc -= 2; r1 &= r3; NZ(r1);
L_8096998: cyc -= 2; r4 = 0x32u; NZ(r4);
L_809699A: cyc -= 2; r0 = ldrsh(r6 + r4);
L_809699C: cyc -= 2; r2 = ldr16(r2 + 8);
L_809699E: cyc -= 2; SUBS(r0, r0, r2);
L_80969A0: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80969A2: cyc -= 2; r0 &= r3; NZ(r0);
L_80969A4: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80969A6: cyc -= 2; r1 |= r0; NZ(r1);
L_80969A8: cyc -= 2; ADDS(r4, r6, 0x0u);
L_80969AA: cyc -= 2; ADDS(r4, r4, 0x74u);
L_80969AC: cyc -= 2; w16(r4 + 0, r1);
L_80969AE: cyc -= 2; r0 = ldr16(r4 + 0);
L_80969B0: cyc -= 2; ADDS(r5, r6, 0x0u);
L_80969B2: cyc -= 2; ADDS(r5, r5, 0x38u);
L_80969B4: cyc -= 2; r1 = rd8(r5 + 0);
L_80969B6: cyc -= 2; r14 = 0x7FFF9BAu;
L_80969B8: cyc -= 2; { u32 t = r14 + 2152; r14 = 0x80969BBu; pc = t & ~1u; goto out; }
L_80969BA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80969BC: cyc -= 2; ADDS(r1, r1, 0x70u);
L_80969BE: cyc -= 2; w16(r1 + 0, r0);
L_80969C0: cyc -= 2; r0 = 0x4036u;
L_80969C2: cyc -= 2; r1 = ldr16(r4 + 0);
L_80969C4: cyc -= 2; r2 = rd8(r5 + 0);
L_80969C6: cyc -= 2; r14 = 0x7FFF9CAu;
L_80969C8: cyc -= 2; { u32 t = r14 + 2012; r14 = 0x80969CBu; pc = t & ~1u; goto out; }
L_80969CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80969CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8142(void)
{
    REGS();
    switch (pc) {
    case 0x80969D4u: goto L_80969D4;
    case 0x80969D6u: goto L_80969D6;
    case 0x80969D8u: goto L_80969D8;
    case 0x80969DAu: goto L_80969DA;
    case 0x80969DCu: goto L_80969DC;
    case 0x80969DEu: goto L_80969DE;
    case 0x80969E0u: goto L_80969E0;
    case 0x80969E2u: goto L_80969E2;
    case 0x80969E4u: goto L_80969E4;
    case 0x80969E6u: goto L_80969E6;
    case 0x80969E8u: goto L_80969E8;
    case 0x80969EAu: goto L_80969EA;
    case 0x80969ECu: goto L_80969EC;
    case 0x80969EEu: goto L_80969EE;
    case 0x80969F0u: goto L_80969F0;
    case 0x80969F2u: goto L_80969F2;
    case 0x80969F4u: goto L_80969F4;
    case 0x80969F6u: goto L_80969F6;
    case 0x80969F8u: goto L_80969F8;
    case 0x80969FAu: goto L_80969FA;
    case 0x80969FCu: goto L_80969FC;
    case 0x80969FEu: goto L_80969FE;
    case 0x8096A00u: goto L_8096A00;
    case 0x8096A02u: goto L_8096A02;
    case 0x8096A04u: goto L_8096A04;
    case 0x8096A06u: goto L_8096A06;
    case 0x8096A08u: goto L_8096A08;
    case 0x8096A0Au: goto L_8096A0A;
    case 0x8096A0Cu: goto L_8096A0C;
    case 0x8096A0Eu: goto L_8096A0E;
    case 0x8096A10u: goto L_8096A10;
    case 0x8096A12u: goto L_8096A12;
    case 0x8096A14u: goto L_8096A14;
    case 0x8096A16u: goto L_8096A16;
    case 0x8096A18u: goto L_8096A18;
    case 0x8096A1Au: goto L_8096A1A;
    case 0x8096A1Cu: goto L_8096A1C;
    case 0x8096A1Eu: goto L_8096A1E;
    case 0x8096A20u: goto L_8096A20;
    case 0x8096A22u: goto L_8096A22;
    default: goto bad;
    }
L_80969D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80969D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80969D8: cyc -= 2; r14 = 0x806E9DCu;
L_80969DA: cyc -= 2; { u32 t = r14 + 1792; r14 = 0x80969DDu; pc = t & ~1u; goto out; }
L_80969DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80969DE: cyc -= 2; r14 = 0x80039E2u;
L_80969E0: cyc -= 2; { u32 t = r14 + 2834; r14 = 0x80969E3u; pc = t & ~1u; goto out; }
L_80969E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80969E4: cyc -= 2; r14 = 0x7FFF9E8u;
L_80969E6: cyc -= 2; { u32 t = r14 + 2328; r14 = 0x80969E9u; pc = t & ~1u; goto out; }
L_80969E8: cyc -= 2; CMP(r0, 0x19u);
L_80969EA: cyc -= 2; if (!fz) goto L_80969F4;
L_80969EC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80969EE: cyc -= 2; ADDS(r1, r1, 0x63u);
L_80969F0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80969F2: cyc -= 2; w8(r1 + 0, r0);
L_80969F4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80969F6: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80969F8: cyc -= 2; r0 = ldr16(r1 + 0);
L_80969FA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80969FC: cyc -= 2; w16(r1 + 0, r0);
L_80969FE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8096A00: cyc -= 2; CMP(r0, 0x0u);
L_8096A02: cyc -= 2; if (!fz) goto L_8096A20;
L_8096A04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096A06: cyc -= 2; r14 = 0x8096A0Au;
L_8096A08: cyc -= 2; { u32 t = r14 + 26; r14 = 0x8096A0Bu; pc = t & ~1u; goto out; }
L_8096A0A: cyc -= 2; CMP(r0, 0x0u);
L_8096A0C: cyc -= 2; if (!fz) goto L_8096A20;
L_8096A0E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096A10: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8096A12: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8096A14: cyc -= 2; w8(r1 + 0, r0);
L_8096A16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096A18: cyc -= 2; r14 = 0x8095A1Cu;
L_8096A1A: cyc -= 2; { u32 t = r14 + 3944; r14 = 0x8096A1Du; pc = t & ~1u; goto out; }
L_8096A1C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8096A1E: cyc -= 2; goto L_8096A22;
L_8096A20: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8096A22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096A24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8143(void)
{
    REGS();
    switch (pc) {
    case 0x8096A24u: goto L_8096A24;
    case 0x8096A26u: goto L_8096A26;
    case 0x8096A28u: goto L_8096A28;
    case 0x8096A2Au: goto L_8096A2A;
    case 0x8096A2Cu: goto L_8096A2C;
    case 0x8096A2Eu: goto L_8096A2E;
    case 0x8096A30u: goto L_8096A30;
    case 0x8096A32u: goto L_8096A32;
    case 0x8096A34u: goto L_8096A34;
    case 0x8096A36u: goto L_8096A36;
    case 0x8096A38u: goto L_8096A38;
    case 0x8096A3Au: goto L_8096A3A;
    case 0x8096A3Cu: goto L_8096A3C;
    case 0x8096A3Eu: goto L_8096A3E;
    case 0x8096A40u: goto L_8096A40;
    case 0x8096A42u: goto L_8096A42;
    case 0x8096A44u: goto L_8096A44;
    case 0x8096A46u: goto L_8096A46;
    case 0x8096A48u: goto L_8096A48;
    case 0x8096A4Au: goto L_8096A4A;
    case 0x8096A4Cu: goto L_8096A4C;
    case 0x8096A4Eu: goto L_8096A4E;
    case 0x8096A50u: goto L_8096A50;
    case 0x8096A52u: goto L_8096A52;
    case 0x8096A54u: goto L_8096A54;
    case 0x8096A56u: goto L_8096A56;
    case 0x8096A58u: goto L_8096A58;
    case 0x8096A5Au: goto L_8096A5A;
    case 0x8096A5Cu: goto L_8096A5C;
    case 0x8096A5Eu: goto L_8096A5E;
    case 0x8096A60u: goto L_8096A60;
    default: goto bad;
    }
L_8096A24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8096A26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096A28: cyc -= 2; r14 = 0x8003A2Cu;
L_8096A2A: cyc -= 2; { u32 t = r14 + 2714; r14 = 0x8096A2Du; pc = t & ~1u; goto out; }
L_8096A2C: cyc -= 2; CMP(r0, 0x0u);
L_8096A2E: cyc -= 2; if (fz) goto L_8096A34;
L_8096A30: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8096A32: cyc -= 2; { pc = 0x8096A6Eu; goto out; }
L_8096A34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096A36: cyc -= 2; r14 = 0x7FFFA3Au;
L_8096A38: cyc -= 2; { u32 t = r14 + 2222; r14 = 0x8096A3Bu; pc = t & ~1u; goto out; }
L_8096A3A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8096A3C: cyc -= 2; SUBS(r0, r0, 0x71u);
L_8096A3E: cyc -= 2; CMP(r0, 0x1u);
L_8096A40: cyc -= 2; if (!fc || fz) goto L_8096A48;
L_8096A42: cyc -= 2; r0 = 0x4020u;
L_8096A44: cyc -= 2; CMP(r1, r0);
L_8096A46: cyc -= 2; if (!fz) { pc = 0x8096A6Cu; goto out; }
L_8096A48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096A4A: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8096A4C: cyc -= 2; r0 = ldr16(r0 + 0);
L_8096A4E: cyc -= 2; r14 = 0x807BA52u;
L_8096A50: cyc -= 2; { u32 t = r14 + 3226; r14 = 0x8096A53u; pc = t & ~1u; goto out; }
L_8096A52: cyc -= 2; r0 = 0x10Bu;
L_8096A54: cyc -= 2; r14 = 0x8003A58u;
L_8096A56: cyc -= 2; { u32 t = r14 + 2760; r14 = 0x8096A59u; pc = t & ~1u; goto out; }
L_8096A58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096A5A: cyc -= 2; r14 = 0x8096A5Eu;
L_8096A5C: cyc -= 2; { u32 t = r14 + 18; r14 = 0x8096A5Fu; pc = t & ~1u; goto out; }
L_8096A5E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8096A60: cyc -= 2; { pc = 0x8096A6Eu; goto out; }
    pc = 0x8096A62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8144(void)
{
    REGS();
    switch (pc) {
    case 0x8096A6Cu: goto L_8096A6C;
    case 0x8096A6Eu: goto L_8096A6E;
    case 0x8096A70u: goto L_8096A70;
    case 0x8096A72u: goto L_8096A72;
    case 0x8096A74u: goto L_8096A74;
    case 0x8096A76u: goto L_8096A76;
    case 0x8096A78u: goto L_8096A78;
    case 0x8096A7Au: goto L_8096A7A;
    case 0x8096A7Cu: goto L_8096A7C;
    case 0x8096A7Eu: goto L_8096A7E;
    case 0x8096A80u: goto L_8096A80;
    case 0x8096A82u: goto L_8096A82;
    case 0x8096A84u: goto L_8096A84;
    case 0x8096A86u: goto L_8096A86;
    case 0x8096A88u: goto L_8096A88;
    case 0x8096A8Au: goto L_8096A8A;
    case 0x8096A8Cu: goto L_8096A8C;
    case 0x8096A8Eu: goto L_8096A8E;
    case 0x8096A90u: goto L_8096A90;
    case 0x8096A92u: goto L_8096A92;
    case 0x8096A94u: goto L_8096A94;
    case 0x8096A96u: goto L_8096A96;
    case 0x8096A98u: goto L_8096A98;
    case 0x8096A9Au: goto L_8096A9A;
    case 0x8096A9Cu: goto L_8096A9C;
    case 0x8096A9Eu: goto L_8096A9E;
    case 0x8096AA0u: goto L_8096AA0;
    case 0x8096AA2u: goto L_8096AA2;
    case 0x8096AA4u: goto L_8096AA4;
    case 0x8096AA6u: goto L_8096AA6;
    case 0x8096AA8u: goto L_8096AA8;
    case 0x8096AAAu: goto L_8096AAA;
    case 0x8096AACu: goto L_8096AAC;
    case 0x8096AAEu: goto L_8096AAE;
    case 0x8096AB0u: goto L_8096AB0;
    case 0x8096AB2u: goto L_8096AB2;
    case 0x8096AB4u: goto L_8096AB4;
    case 0x8096AB6u: goto L_8096AB6;
    case 0x8096AB8u: goto L_8096AB8;
    case 0x8096ABAu: goto L_8096ABA;
    case 0x8096ABCu: goto L_8096ABC;
    case 0x8096ABEu: goto L_8096ABE;
    case 0x8096AC0u: goto L_8096AC0;
    case 0x8096AC2u: goto L_8096AC2;
    case 0x8096AC4u: goto L_8096AC4;
    case 0x8096AC6u: goto L_8096AC6;
    case 0x8096AC8u: goto L_8096AC8;
    case 0x8096ACAu: goto L_8096ACA;
    case 0x8096ACCu: goto L_8096ACC;
    case 0x8096ACEu: goto L_8096ACE;
    case 0x8096AD0u: goto L_8096AD0;
    case 0x8096AD2u: goto L_8096AD2;
    case 0x8096AD4u: goto L_8096AD4;
    case 0x8096AD6u: goto L_8096AD6;
    case 0x8096AD8u: goto L_8096AD8;
    case 0x8096ADAu: goto L_8096ADA;
    case 0x8096ADCu: goto L_8096ADC;
    case 0x8096ADEu: goto L_8096ADE;
    case 0x8096AE0u: goto L_8096AE0;
    case 0x8096AE2u: goto L_8096AE2;
    case 0x8096AE4u: goto L_8096AE4;
    case 0x8096AE6u: goto L_8096AE6;
    case 0x8096AE8u: goto L_8096AE8;
    case 0x8096AEAu: goto L_8096AEA;
    case 0x8096AECu: goto L_8096AEC;
    case 0x8096AEEu: goto L_8096AEE;
    case 0x8096AF0u: goto L_8096AF0;
    case 0x8096AF2u: goto L_8096AF2;
    case 0x8096AF4u: goto L_8096AF4;
    case 0x8096AF6u: goto L_8096AF6;
    case 0x8096AF8u: goto L_8096AF8;
    case 0x8096AFAu: goto L_8096AFA;
    case 0x8096AFCu: goto L_8096AFC;
    case 0x8096AFEu: goto L_8096AFE;
    case 0x8096B00u: goto L_8096B00;
    case 0x8096B02u: goto L_8096B02;
    case 0x8096B04u: goto L_8096B04;
    case 0x8096B06u: goto L_8096B06;
    case 0x8096B08u: goto L_8096B08;
    default: goto bad;
    }
L_8096A6C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8096A6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8096A70: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8096A72: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8096A74: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8096A76: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8096A78: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8096A7A: cyc -= 2; r14 = 0x80A1A7Eu;
L_8096A7C: cyc -= 2; { u32 t = r14 + 1790; r14 = 0x8096A7Fu; pc = t & ~1u; goto out; }
L_8096A7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096A80: cyc -= 2; CMP(r4, 0x0u);
L_8096A82: cyc -= 2; if (fz) goto L_8096A92;
L_8096A84: cyc -= 2; r2 = 0xFFF80000u;
L_8096A86: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8096A88: cyc -= 2; { u32 v = r3; fc = (v >> 22) & 1; r3 = v << 10; NZ(r3); }
L_8096A8A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8096A8C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096A8E: cyc -= 2; r14 = 0x806EA92u;
L_8096A90: cyc -= 2; { u32 t = r14 + 2550; r14 = 0x8096A93u; pc = t & ~1u; goto out; }
L_8096A92: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8096A94: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8096A96: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8096A98: cyc -= 2; r14 = 0x80A1A9Cu;
L_8096A9A: cyc -= 2; { u32 t = r14 + 1760; r14 = 0x8096A9Du; pc = t & ~1u; goto out; }
L_8096A9C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096A9E: cyc -= 2; CMP(r4, 0x0u);
L_8096AA0: cyc -= 2; if (fz) goto L_8096AB2;
L_8096AA2: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8096AA4: cyc -= 2; { u32 v = r2; fc = (v >> 20) & 1; r2 = v << 12; NZ(r2); }
L_8096AA6: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8096AA8: cyc -= 2; { u32 v = r3; fc = (v >> 22) & 1; r3 = v << 10; NZ(r3); }
L_8096AAA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8096AAC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096AAE: cyc -= 2; r14 = 0x806EAB2u;
L_8096AB0: cyc -= 2; { u32 t = r14 + 2518; r14 = 0x8096AB3u; pc = t & ~1u; goto out; }
L_8096AB2: cyc -= 2; r0 = rd8(r5 + 10);
L_8096AB4: cyc -= 2; CMP(r0, 0x1u);
L_8096AB6: cyc -= 2; if (fz) { pc = 0x8096B14u; goto out; }
L_8096AB8: cyc -= 2; CMP(r0, 0x1u);
L_8096ABA: cyc -= 2; if (fz || fn != fv) goto L_8096AC4;
L_8096ABC: cyc -= 2; CMP(r0, 0x2u);
L_8096ABE: cyc -= 2; if (fz) { pc = 0x8096B54u; goto out; }
L_8096AC0: cyc -= 2; CMP(r0, 0x3u);
L_8096AC2: cyc -= 2; if (fz) { pc = 0x8096B94u; goto out; }
L_8096AC4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8096AC6: cyc -= 2; w8(r5 + 12, r0);
L_8096AC8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8096ACA: cyc -= 2; w8(r5 + 30, r0);
L_8096ACC: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8096ACE: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8096AD0: cyc -= 2; r0 = rd8(r2 + 0);
L_8096AD2: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8096AD4: cyc -= 2; r0 |= r1; NZ(r0);
L_8096AD6: cyc -= 2; w8(r2 + 0, r0);
L_8096AD8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8096ADA: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8096ADC: cyc -= 2; r2 = 0x3000BF0u;
L_8096ADE: cyc -= 2; r0 = ldr16(r2 + 6);
L_8096AE0: cyc -= 2; SUBS(r1, r1, r0);
L_8096AE2: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8096AE4: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8096AE6: cyc -= 2; r1 &= r3; NZ(r1);
L_8096AE8: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8096AEA: cyc -= 2; r0 = ldrsh(r5 + r4);
L_8096AEC: cyc -= 2; r2 = ldr16(r2 + 8);
L_8096AEE: cyc -= 2; SUBS(r0, r0, r2);
L_8096AF0: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8096AF2: cyc -= 2; r0 &= r3; NZ(r0);
L_8096AF4: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8096AF6: cyc -= 2; r1 |= r0; NZ(r1);
L_8096AF8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8096AFA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8096AFC: cyc -= 2; r2 = rd8(r0 + 0);
L_8096AFE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8096B00: cyc -= 2; r14 = 0x7FFFB04u;
L_8096B02: cyc -= 2; { u32 t = r14 + 1698; r14 = 0x8096B05u; pc = t & ~1u; goto out; }
L_8096B04: cyc -= 2; r14 = 0x805DB08u;
L_8096B06: cyc -= 2; { u32 t = r14 + 1792; r14 = 0x8096B09u; pc = t & ~1u; goto out; }
L_8096B08: cyc -= 2; { pc = 0x8096BD6u; goto out; }
    pc = 0x8096B0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8145(void)
{
    REGS();
    switch (pc) {
    case 0x8096B14u: goto L_8096B14;
    case 0x8096B16u: goto L_8096B16;
    case 0x8096B18u: goto L_8096B18;
    case 0x8096B1Au: goto L_8096B1A;
    case 0x8096B1Cu: goto L_8096B1C;
    case 0x8096B1Eu: goto L_8096B1E;
    case 0x8096B20u: goto L_8096B20;
    case 0x8096B22u: goto L_8096B22;
    case 0x8096B24u: goto L_8096B24;
    case 0x8096B26u: goto L_8096B26;
    case 0x8096B28u: goto L_8096B28;
    case 0x8096B2Au: goto L_8096B2A;
    case 0x8096B2Cu: goto L_8096B2C;
    case 0x8096B2Eu: goto L_8096B2E;
    case 0x8096B30u: goto L_8096B30;
    case 0x8096B32u: goto L_8096B32;
    case 0x8096B34u: goto L_8096B34;
    case 0x8096B36u: goto L_8096B36;
    case 0x8096B38u: goto L_8096B38;
    case 0x8096B3Au: goto L_8096B3A;
    case 0x8096B3Cu: goto L_8096B3C;
    case 0x8096B3Eu: goto L_8096B3E;
    case 0x8096B40u: goto L_8096B40;
    case 0x8096B42u: goto L_8096B42;
    case 0x8096B44u: goto L_8096B44;
    case 0x8096B46u: goto L_8096B46;
    case 0x8096B48u: goto L_8096B48;
    case 0x8096B4Au: goto L_8096B4A;
    case 0x8096B4Cu: goto L_8096B4C;
    default: goto bad;
    }
L_8096B14: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8096B16: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8096B18: cyc -= 2; r3 = 0x3000BF0u;
L_8096B1A: cyc -= 2; r1 = ldr16(r3 + 6);
L_8096B1C: cyc -= 2; SUBS(r0, r0, r1);
L_8096B1E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_8096B20: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8096B22: cyc -= 2; r4 &= r2; NZ(r4);
L_8096B24: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8096B26: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8096B28: cyc -= 2; r1 = ldr16(r3 + 8);
L_8096B2A: cyc -= 2; SUBS(r0, r0, r1);
L_8096B2C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8096B2E: cyc -= 2; r0 &= r2; NZ(r0);
L_8096B30: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8096B32: cyc -= 2; r4 |= r0; NZ(r4);
L_8096B34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096B36: cyc -= 2; r14 = 0x8096B3Au;
L_8096B38: cyc -= 2; { u32 t = r14 + 158; r14 = 0x8096B3Bu; pc = t & ~1u; goto out; }
L_8096B3A: cyc -= 2; CMP(r0, 0x0u);
L_8096B3C: cyc -= 2; if (!fz) { pc = 0x8096B04u; goto out; }
L_8096B3E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8096B40: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8096B42: cyc -= 2; r2 = rd8(r0 + 0);
L_8096B44: cyc -= 2; r0 = 0x73u; NZ(r0);
L_8096B46: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096B48: cyc -= 2; r14 = 0x807AB4Cu;
L_8096B4A: cyc -= 2; { u32 t = r14 + 492; r14 = 0x8096B4Du; pc = t & ~1u; goto out; }
L_8096B4C: cyc -= 2; { pc = 0x8096B04u; goto out; }
    pc = 0x8096B4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8146(void)
{
    REGS();
    switch (pc) {
    case 0x8096B54u: goto L_8096B54;
    case 0x8096B56u: goto L_8096B56;
    case 0x8096B58u: goto L_8096B58;
    case 0x8096B5Au: goto L_8096B5A;
    case 0x8096B5Cu: goto L_8096B5C;
    case 0x8096B5Eu: goto L_8096B5E;
    case 0x8096B60u: goto L_8096B60;
    case 0x8096B62u: goto L_8096B62;
    case 0x8096B64u: goto L_8096B64;
    case 0x8096B66u: goto L_8096B66;
    case 0x8096B68u: goto L_8096B68;
    case 0x8096B6Au: goto L_8096B6A;
    case 0x8096B6Cu: goto L_8096B6C;
    case 0x8096B6Eu: goto L_8096B6E;
    case 0x8096B70u: goto L_8096B70;
    case 0x8096B72u: goto L_8096B72;
    case 0x8096B74u: goto L_8096B74;
    case 0x8096B76u: goto L_8096B76;
    case 0x8096B78u: goto L_8096B78;
    case 0x8096B7Au: goto L_8096B7A;
    case 0x8096B7Cu: goto L_8096B7C;
    case 0x8096B7Eu: goto L_8096B7E;
    case 0x8096B80u: goto L_8096B80;
    case 0x8096B82u: goto L_8096B82;
    case 0x8096B84u: goto L_8096B84;
    case 0x8096B86u: goto L_8096B86;
    case 0x8096B88u: goto L_8096B88;
    case 0x8096B8Au: goto L_8096B8A;
    case 0x8096B8Cu: goto L_8096B8C;
    case 0x8096B8Eu: goto L_8096B8E;
    case 0x8096B90u: goto L_8096B90;
    case 0x8096B92u: goto L_8096B92;
    case 0x8096B94u: goto L_8096B94;
    case 0x8096B96u: goto L_8096B96;
    case 0x8096B98u: goto L_8096B98;
    case 0x8096B9Au: goto L_8096B9A;
    case 0x8096B9Cu: goto L_8096B9C;
    case 0x8096B9Eu: goto L_8096B9E;
    case 0x8096BA0u: goto L_8096BA0;
    case 0x8096BA2u: goto L_8096BA2;
    case 0x8096BA4u: goto L_8096BA4;
    case 0x8096BA6u: goto L_8096BA6;
    case 0x8096BA8u: goto L_8096BA8;
    case 0x8096BAAu: goto L_8096BAA;
    case 0x8096BACu: goto L_8096BAC;
    case 0x8096BAEu: goto L_8096BAE;
    case 0x8096BB0u: goto L_8096BB0;
    case 0x8096BB2u: goto L_8096BB2;
    case 0x8096BB4u: goto L_8096BB4;
    case 0x8096BB6u: goto L_8096BB6;
    case 0x8096BB8u: goto L_8096BB8;
    case 0x8096BBAu: goto L_8096BBA;
    case 0x8096BBCu: goto L_8096BBC;
    case 0x8096BBEu: goto L_8096BBE;
    case 0x8096BC0u: goto L_8096BC0;
    case 0x8096BC2u: goto L_8096BC2;
    case 0x8096BC4u: goto L_8096BC4;
    case 0x8096BC6u: goto L_8096BC6;
    case 0x8096BC8u: goto L_8096BC8;
    case 0x8096BCAu: goto L_8096BCA;
    case 0x8096BCCu: goto L_8096BCC;
    case 0x8096BCEu: goto L_8096BCE;
    case 0x8096BD0u: goto L_8096BD0;
    case 0x8096BD2u: goto L_8096BD2;
    case 0x8096BD4u: goto L_8096BD4;
    case 0x8096BD6u: goto L_8096BD6;
    default: goto bad;
    }
L_8096B54: cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_8096B56: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8096B58: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8096B5A: cyc -= 2; r14 = 0x80A1B5Eu;
L_8096B5C: cyc -= 2; { u32 t = r14 + 1566; r14 = 0x8096B5Fu; pc = t & ~1u; goto out; }
L_8096B5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096B60: cyc -= 2; CMP(r4, 0x0u);
L_8096B62: cyc -= 2; if (fz) { pc = 0x8096B04u; goto out; }
L_8096B64: cyc -= 2; r2 = ldr16(r5 + 46);
L_8096B66: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8096B68: cyc -= 2; SUBS(r1, 0u, r1);
L_8096B6A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8096B6C: cyc -= 2; r0 &= r2; NZ(r0);
L_8096B6E: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8096B70: cyc -= 2; w16(r4 + 46, r0);
L_8096B72: cyc -= 2; r0 = ldr16(r5 + 50);
L_8096B74: cyc -= 2; r1 &= r0; NZ(r1);
L_8096B76: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8096B78: cyc -= 2; w16(r4 + 50, r1);
L_8096B7A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8096B7C: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8096B7E: cyc -= 2; r1 = rd8(r0 + 0);
L_8096B80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096B82: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8096B84: cyc -= 2; w8(r0 + 0, r1);
L_8096B86: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8096B88: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8096B8A: cyc -= 2; r1 = ldr16(r0 + 0);
L_8096B8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096B8E: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8096B90: cyc -= 2; w16(r0 + 0, r1);
L_8096B92: cyc -= 2; { pc = 0x8096B04u; goto out; }
L_8096B94: cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_8096B96: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8096B98: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8096B9A: cyc -= 2; r14 = 0x80A1B9Eu;
L_8096B9C: cyc -= 2; { u32 t = r14 + 1502; r14 = 0x8096B9Fu; pc = t & ~1u; goto out; }
L_8096B9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096BA0: cyc -= 2; CMP(r4, 0x0u);
L_8096BA2: cyc -= 2; if (fz) goto L_8096BD2;
L_8096BA4: cyc -= 2; r2 = ldr16(r5 + 46);
L_8096BA6: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8096BA8: cyc -= 2; SUBS(r1, 0u, r1);
L_8096BAA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8096BAC: cyc -= 2; r0 &= r2; NZ(r0);
L_8096BAE: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8096BB0: cyc -= 2; w16(r4 + 46, r0);
L_8096BB2: cyc -= 2; r0 = ldr16(r5 + 50);
L_8096BB4: cyc -= 2; r1 &= r0; NZ(r1);
L_8096BB6: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8096BB8: cyc -= 2; w16(r4 + 50, r1);
L_8096BBA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8096BBC: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8096BBE: cyc -= 2; r1 = rd8(r0 + 0);
L_8096BC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096BC2: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8096BC4: cyc -= 2; w8(r0 + 0, r1);
L_8096BC6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8096BC8: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8096BCA: cyc -= 2; r1 = ldr16(r0 + 0);
L_8096BCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096BCE: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8096BD0: cyc -= 2; w16(r0 + 0, r1);
L_8096BD2: cyc -= 2; r14 = 0x805DBD6u;
L_8096BD4: cyc -= 2; { u32 t = r14 + 1586; r14 = 0x8096BD7u; pc = t & ~1u; goto out; }
L_8096BD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096BD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8147(void)
{
    REGS();
    switch (pc) {
    case 0x8096BD8u: goto L_8096BD8;
    case 0x8096BDAu: goto L_8096BDA;
    case 0x8096BDCu: goto L_8096BDC;
    case 0x8096BDEu: goto L_8096BDE;
    case 0x8096BE0u: goto L_8096BE0;
    case 0x8096BE2u: goto L_8096BE2;
    case 0x8096BE4u: goto L_8096BE4;
    case 0x8096BE6u: goto L_8096BE6;
    case 0x8096BE8u: goto L_8096BE8;
    case 0x8096BEAu: goto L_8096BEA;
    case 0x8096BECu: goto L_8096BEC;
    default: goto bad;
    }
L_8096BD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8096BDA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8096BDC: cyc -= 2; r1 = 0x2017660u;
L_8096BDE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8096BE0: cyc -= 2; r0 = ldr16(r1 + 4);
L_8096BE2: cyc -= 2; CMP(r0, r3);
L_8096BE4: cyc -= 2; if (!fz) { pc = 0x8096BF4u; goto out; }
L_8096BE6: cyc -= 2; r0 = rd8(r1 + 1);
L_8096BE8: cyc -= 2; r14 = 0x807BBECu;
L_8096BEA: cyc -= 2; { u32 t = r14 + 2568; r14 = 0x8096BEDu; pc = t & ~1u; goto out; }
L_8096BEC: cyc -= 2; { pc = 0x8096BFEu; goto out; }
    pc = 0x8096BEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8148(void)
{
    REGS();
    switch (pc) {
    case 0x8096BF4u: goto L_8096BF4;
    case 0x8096BF6u: goto L_8096BF6;
    case 0x8096BF8u: goto L_8096BF8;
    case 0x8096BFAu: goto L_8096BFA;
    case 0x8096BFCu: goto L_8096BFC;
    case 0x8096BFEu: goto L_8096BFE;
    case 0x8096C00u: goto L_8096C00;
    case 0x8096C02u: goto L_8096C02;
    case 0x8096C04u: goto L_8096C04;
    case 0x8096C06u: goto L_8096C06;
    case 0x8096C08u: goto L_8096C08;
    case 0x8096C0Au: goto L_8096C0A;
    case 0x8096C0Cu: goto L_8096C0C;
    case 0x8096C0Eu: goto L_8096C0E;
    case 0x8096C10u: goto L_8096C10;
    default: goto bad;
    }
L_8096BF4: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8096BF6: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8096BF8: cyc -= 2; CMP(r2, 0x7u);
L_8096BFA: cyc -= 2; if (!fc || fz) { pc = 0x8096BE0u; goto out; }
L_8096BFC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8096BFE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8096C00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8096C02: cyc -= 2; r2 = 0x81229E0u;
L_8096C04: cyc -= 2; r1 = rd8(r0 + 12);
L_8096C06: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8096C08: cyc -= 2; ADDS(r1, r1, r2);
L_8096C0A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8096C0C: cyc -= 2; r14 = 0x8000C10u;
L_8096C0E: cyc -= 2; { u32 t = r14 + 812; r14 = 0x8096C11u; pc = t & ~1u; goto out; }
L_8096C10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096C12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8149(void)
{
    REGS();
    switch (pc) {
    case 0x8096C18u: goto L_8096C18;
    case 0x8096C1Au: goto L_8096C1A;
    case 0x8096C1Cu: goto L_8096C1C;
    case 0x8096C1Eu: goto L_8096C1E;
    case 0x8096C20u: goto L_8096C20;
    case 0x8096C22u: goto L_8096C22;
    case 0x8096C24u: goto L_8096C24;
    case 0x8096C26u: goto L_8096C26;
    case 0x8096C28u: goto L_8096C28;
    case 0x8096C2Au: goto L_8096C2A;
    case 0x8096C2Cu: goto L_8096C2C;
    case 0x8096C2Eu: goto L_8096C2E;
    case 0x8096C30u: goto L_8096C30;
    case 0x8096C32u: goto L_8096C32;
    case 0x8096C34u: goto L_8096C34;
    case 0x8096C36u: goto L_8096C36;
    case 0x8096C38u: goto L_8096C38;
    case 0x8096C3Au: goto L_8096C3A;
    case 0x8096C3Cu: goto L_8096C3C;
    case 0x8096C3Eu: goto L_8096C3E;
    case 0x8096C40u: goto L_8096C40;
    case 0x8096C42u: goto L_8096C42;
    case 0x8096C44u: goto L_8096C44;
    case 0x8096C46u: goto L_8096C46;
    case 0x8096C48u: goto L_8096C48;
    case 0x8096C4Au: goto L_8096C4A;
    case 0x8096C4Cu: goto L_8096C4C;
    case 0x8096C4Eu: goto L_8096C4E;
    case 0x8096C50u: goto L_8096C50;
    case 0x8096C52u: goto L_8096C52;
    case 0x8096C54u: goto L_8096C54;
    case 0x8096C56u: goto L_8096C56;
    case 0x8096C58u: goto L_8096C58;
    case 0x8096C5Au: goto L_8096C5A;
    case 0x8096C5Cu: goto L_8096C5C;
    case 0x8096C5Eu: goto L_8096C5E;
    case 0x8096C60u: goto L_8096C60;
    case 0x8096C62u: goto L_8096C62;
    case 0x8096C64u: goto L_8096C64;
    default: goto bad;
    }
L_8096C18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8096C1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096C1C: cyc -= 2; r14 = 0x806EC20u;
L_8096C1E: cyc -= 2; { u32 t = r14 + 2552; r14 = 0x8096C21u; pc = t & ~1u; goto out; }
L_8096C20: cyc -= 2; CMP(r0, 0x0u);
L_8096C22: cyc -= 2; if (fz) goto L_8096C64;
L_8096C24: cyc -= 2; r0 = rd8(r4 + 10);
L_8096C26: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8096C28: cyc -= 2; r1 = 0x81229E8u;
L_8096C2A: cyc -= 2; ADDS(r0, r0, r1);
L_8096C2C: cyc -= 2; r1 = rd8(r0 + 0);
L_8096C2E: cyc -= 2; w8(r4 + 11, r1);
L_8096C30: cyc -= 2; r2 = rd8(r0 + 3);
L_8096C32: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096C34: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8096C36: cyc -= 2; w8(r1 + 0, r2);
L_8096C38: cyc -= 2; r2 = ldr32(r4 + 72);
L_8096C3A: cyc -= 2; r1 = rd8(r0 + 1);
L_8096C3C: cyc -= 2; w8(r2 + 6, r1);
L_8096C3E: cyc -= 2; r1 = ldr32(r4 + 72);
L_8096C40: cyc -= 2; r0 = rd8(r0 + 2);
L_8096C42: cyc -= 2; w8(r1 + 7, r0);
L_8096C44: cyc -= 2; r1 = rd8(r4 + 16);
L_8096C46: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8096C48: cyc -= 2; r0 |= r1; NZ(r0);
L_8096C4A: cyc -= 2; w8(r4 + 16, r0);
L_8096C4C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096C4E: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8096C50: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8096C52: cyc -= 2; w8(r1 + 0, r0);
L_8096C54: cyc -= 2; ADDS(r1, r1, 0x3u);
L_8096C56: cyc -= 2; r0 = 0x91u; NZ(r0);
L_8096C58: cyc -= 2; w8(r1 + 0, r0);
L_8096C5A: cyc -= 2; SUBS(r1, r1, 0x4u);
L_8096C5C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8096C5E: cyc -= 2; w8(r1 + 0, r0);
L_8096C60: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8096C62: cyc -= 2; w8(r4 + 12, r0);
L_8096C64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096C66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8150(void)
{
    REGS();
    switch (pc) {
    case 0x8096C6Cu: goto L_8096C6C;
    case 0x8096C6Eu: goto L_8096C6E;
    case 0x8096C70u: goto L_8096C70;
    case 0x8096C72u: goto L_8096C72;
    case 0x8096C74u: goto L_8096C74;
    case 0x8096C76u: goto L_8096C76;
    case 0x8096C78u: goto L_8096C78;
    case 0x8096C7Au: goto L_8096C7A;
    case 0x8096C7Cu: goto L_8096C7C;
    case 0x8096C7Eu: goto L_8096C7E;
    case 0x8096C80u: goto L_8096C80;
    case 0x8096C82u: goto L_8096C82;
    case 0x8096C84u: goto L_8096C84;
    case 0x8096C86u: goto L_8096C86;
    case 0x8096C88u: goto L_8096C88;
    case 0x8096C8Au: goto L_8096C8A;
    case 0x8096C8Cu: goto L_8096C8C;
    case 0x8096C8Eu: goto L_8096C8E;
    case 0x8096C90u: goto L_8096C90;
    case 0x8096C92u: goto L_8096C92;
    case 0x8096C94u: goto L_8096C94;
    case 0x8096C96u: goto L_8096C96;
    case 0x8096C98u: goto L_8096C98;
    case 0x8096C9Au: goto L_8096C9A;
    case 0x8096C9Cu: goto L_8096C9C;
    case 0x8096C9Eu: goto L_8096C9E;
    case 0x8096CA0u: goto L_8096CA0;
    case 0x8096CA2u: goto L_8096CA2;
    case 0x8096CA4u: goto L_8096CA4;
    case 0x8096CA6u: goto L_8096CA6;
    case 0x8096CA8u: goto L_8096CA8;
    case 0x8096CAAu: goto L_8096CAA;
    case 0x8096CACu: goto L_8096CAC;
    case 0x8096CAEu: goto L_8096CAE;
    default: goto bad;
    }
L_8096C6C: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8096C6E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8096C70: cyc -= 2; w8(r0 + 0, r1);
L_8096C72: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8096C74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8096C76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096C78: cyc -= 2; r0 = rd8(r4 + 12);
L_8096C7A: cyc -= 2; CMP(r0, 0x0u);
L_8096C7C: cyc -= 2; if (!fz) goto L_8096CAE;
L_8096C7E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8096C80: cyc -= 2; w8(r4 + 12, r0);
L_8096C82: cyc -= 2; r0 = rd8(r4 + 10);
L_8096C84: cyc -= 2; w8(r4 + 30, r0);
L_8096C86: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096C88: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8096C8A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8096C8C: cyc -= 2; w8(r1 + 0, r0);
L_8096C8E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096C90: cyc -= 2; r14 = 0x8015C94u;
L_8096C92: cyc -= 2; { u32 t = r14 + 3508; r14 = 0x8096C95u; pc = t & ~1u; goto out; }
L_8096C94: cyc -= 2; r14 = 0x8051C98u;
L_8096C96: cyc -= 2; { u32 t = r14 + 1508; r14 = 0x8096C99u; pc = t & ~1u; goto out; }
L_8096C98: cyc -= 2; CMP(r0, 0x0u);
L_8096C9A: cyc -= 2; if (fz) goto L_8096CAE;
L_8096C9C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8096C9E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8096CA0: cyc -= 2; r1 = rd8(r2 + 0);
L_8096CA2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8096CA4: cyc -= 2; SUBS(r0, 0u, r0);
L_8096CA6: cyc -= 2; r0 &= r1; NZ(r0);
L_8096CA8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8096CAA: cyc -= 2; r0 |= r1; NZ(r0);
L_8096CAC: cyc -= 2; w8(r2 + 0, r0);
L_8096CAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096CB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8151(void)
{
    REGS();
    switch (pc) {
    case 0x8096CB0u: goto L_8096CB0;
    case 0x8096CB2u: goto L_8096CB2;
    case 0x8096CB4u: goto L_8096CB4;
    case 0x8096CB6u: goto L_8096CB6;
    case 0x8096CB8u: goto L_8096CB8;
    case 0x8096CBAu: goto L_8096CBA;
    case 0x8096CBCu: goto L_8096CBC;
    case 0x8096CBEu: goto L_8096CBE;
    case 0x8096CC0u: goto L_8096CC0;
    default: goto bad;
    }
L_8096CB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8096CB2: cyc -= 2; r2 = 0x81229ECu;
L_8096CB4: cyc -= 2; r1 = rd8(r0 + 12);
L_8096CB6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8096CB8: cyc -= 2; ADDS(r1, r1, r2);
L_8096CBA: cyc -= 2; r1 = ldr32(r1 + 0);
L_8096CBC: cyc -= 2; r14 = 0x8000CC0u;
L_8096CBE: cyc -= 2; { u32 t = r14 + 636; r14 = 0x8096CC1u; pc = t & ~1u; goto out; }
L_8096CC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096CC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8152(void)
{
    REGS();
    switch (pc) {
    case 0x8096CC8u: goto L_8096CC8;
    case 0x8096CCAu: goto L_8096CCA;
    case 0x8096CCCu: goto L_8096CCC;
    case 0x8096CCEu: goto L_8096CCE;
    case 0x8096CD0u: goto L_8096CD0;
    case 0x8096CD2u: goto L_8096CD2;
    case 0x8096CD4u: goto L_8096CD4;
    case 0x8096CD6u: goto L_8096CD6;
    case 0x8096CD8u: goto L_8096CD8;
    case 0x8096CDAu: goto L_8096CDA;
    case 0x8096CDCu: goto L_8096CDC;
    case 0x8096CDEu: goto L_8096CDE;
    case 0x8096CE0u: goto L_8096CE0;
    case 0x8096CE2u: goto L_8096CE2;
    case 0x8096CE4u: goto L_8096CE4;
    case 0x8096CE6u: goto L_8096CE6;
    case 0x8096CE8u: goto L_8096CE8;
    case 0x8096CEAu: goto L_8096CEA;
    case 0x8096CECu: goto L_8096CEC;
    case 0x8096CEEu: goto L_8096CEE;
    case 0x8096CF0u: goto L_8096CF0;
    case 0x8096CF2u: goto L_8096CF2;
    case 0x8096CF4u: goto L_8096CF4;
    case 0x8096CF6u: goto L_8096CF6;
    case 0x8096CF8u: goto L_8096CF8;
    case 0x8096CFAu: goto L_8096CFA;
    case 0x8096CFCu: goto L_8096CFC;
    case 0x8096CFEu: goto L_8096CFE;
    case 0x8096D00u: goto L_8096D00;
    case 0x8096D02u: goto L_8096D02;
    case 0x8096D04u: goto L_8096D04;
    case 0x8096D06u: goto L_8096D06;
    case 0x8096D08u: goto L_8096D08;
    case 0x8096D0Au: goto L_8096D0A;
    case 0x8096D0Cu: goto L_8096D0C;
    case 0x8096D0Eu: goto L_8096D0E;
    case 0x8096D10u: goto L_8096D10;
    case 0x8096D12u: goto L_8096D12;
    case 0x8096D14u: goto L_8096D14;
    case 0x8096D16u: goto L_8096D16;
    case 0x8096D18u: goto L_8096D18;
    case 0x8096D1Au: goto L_8096D1A;
    case 0x8096D1Cu: goto L_8096D1C;
    case 0x8096D1Eu: goto L_8096D1E;
    case 0x8096D20u: goto L_8096D20;
    default: goto bad;
    }
L_8096CC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8096CCA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096CCC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8096CCE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8096CD0: cyc -= 2; w8(r4 + 12, r0);
L_8096CD2: cyc -= 2; r1 = rd8(r4 + 24);
L_8096CD4: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8096CD6: cyc -= 2; r0 &= r1; NZ(r0);
L_8096CD8: cyc -= 2; r0 |= r2; NZ(r0);
L_8096CDA: cyc -= 2; w8(r4 + 24, r0);
L_8096CDC: cyc -= 2; r0 = rd8(r4 + 10);
L_8096CDE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8096CE0: cyc -= 2; ADDS(r1, r1, 0xBu);
L_8096CE2: cyc -= 2; w8(r4 + 30, r1);
L_8096CE4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8096CE6: cyc -= 2; CMP(r0, 0x0u);
L_8096CE8: cyc -= 2; if (fz) { pc = 0x8096D32u; goto out; }
L_8096CEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096CEC: cyc -= 2; r14 = 0x8003CF0u;
L_8096CEE: cyc -= 2; { u32 t = r14 + 1296; r14 = 0x8096CF1u; pc = t & ~1u; goto out; }
L_8096CF0: cyc -= 2; r1 = 0x3001160u;
L_8096CF2: cyc -= 2; r0 = rd8(r1 + 27);
L_8096CF4: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_8096CF6: cyc -= 2; r0 |= r2; NZ(r0);
L_8096CF8: cyc -= 2; w8(r1 + 27, r0);
L_8096CFA: cyc -= 2; ADDS(r1, r1, 0x29u);
L_8096CFC: cyc -= 2; r1 = rd8(r1 + 0);
L_8096CFE: cyc -= 2; r2 = 0x7u; NZ(r2);
L_8096D00: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8096D02: cyc -= 2; r0 &= r1; NZ(r0);
L_8096D04: cyc -= 2; CMP(r0, 0x7u);
L_8096D06: cyc -= 2; if (fz) { pc = 0x8096D28u; goto out; }
L_8096D08: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_8096D0A: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_8096D0C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8096D0E: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8096D10: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8096D12: cyc -= 2; r1 &= r2; NZ(r1);
L_8096D14: cyc -= 2; r2 = rd8(r3 + 0);
L_8096D16: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8096D18: cyc -= 2; SUBS(r0, 0u, r0);
L_8096D1A: cyc -= 2; r0 &= r2; NZ(r0);
L_8096D1C: cyc -= 2; r0 |= r1; NZ(r0);
L_8096D1E: cyc -= 2; w8(r3 + 0, r0);
L_8096D20: cyc -= 2; { pc = 0x8096D32u; goto out; }
    pc = 0x8096D22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8153(void)
{
    REGS();
    switch (pc) {
    case 0x8096D28u: goto L_8096D28;
    case 0x8096D2Au: goto L_8096D2A;
    case 0x8096D2Cu: goto L_8096D2C;
    case 0x8096D2Eu: goto L_8096D2E;
    case 0x8096D30u: goto L_8096D30;
    case 0x8096D32u: goto L_8096D32;
    case 0x8096D34u: goto L_8096D34;
    case 0x8096D36u: goto L_8096D36;
    case 0x8096D38u: goto L_8096D38;
    case 0x8096D3Au: goto L_8096D3A;
    case 0x8096D3Cu: goto L_8096D3C;
    case 0x8096D3Eu: goto L_8096D3E;
    case 0x8096D40u: goto L_8096D40;
    case 0x8096D42u: goto L_8096D42;
    case 0x8096D44u: goto L_8096D44;
    case 0x8096D46u: goto L_8096D46;
    case 0x8096D48u: goto L_8096D48;
    case 0x8096D4Au: goto L_8096D4A;
    case 0x8096D4Cu: goto L_8096D4C;
    case 0x8096D4Eu: goto L_8096D4E;
    case 0x8096D50u: goto L_8096D50;
    case 0x8096D52u: goto L_8096D52;
    case 0x8096D54u: goto L_8096D54;
    case 0x8096D56u: goto L_8096D56;
    case 0x8096D58u: goto L_8096D58;
    case 0x8096D5Au: goto L_8096D5A;
    case 0x8096D5Cu: goto L_8096D5C;
    case 0x8096D5Eu: goto L_8096D5E;
    case 0x8096D60u: goto L_8096D60;
    case 0x8096D62u: goto L_8096D62;
    case 0x8096D64u: goto L_8096D64;
    case 0x8096D66u: goto L_8096D66;
    case 0x8096D68u: goto L_8096D68;
    case 0x8096D6Au: goto L_8096D6A;
    case 0x8096D6Cu: goto L_8096D6C;
    case 0x8096D6Eu: goto L_8096D6E;
    case 0x8096D70u: goto L_8096D70;
    case 0x8096D72u: goto L_8096D72;
    case 0x8096D74u: goto L_8096D74;
    case 0x8096D76u: goto L_8096D76;
    case 0x8096D78u: goto L_8096D78;
    case 0x8096D7Au: goto L_8096D7A;
    case 0x8096D7Cu: goto L_8096D7C;
    case 0x8096D7Eu: goto L_8096D7E;
    case 0x8096D80u: goto L_8096D80;
    case 0x8096D82u: goto L_8096D82;
    case 0x8096D84u: goto L_8096D84;
    case 0x8096D86u: goto L_8096D86;
    case 0x8096D88u: goto L_8096D88;
    case 0x8096D8Au: goto L_8096D8A;
    case 0x8096D8Cu: goto L_8096D8C;
    case 0x8096D8Eu: goto L_8096D8E;
    case 0x8096D90u: goto L_8096D90;
    case 0x8096D92u: goto L_8096D92;
    case 0x8096D94u: goto L_8096D94;
    case 0x8096D96u: goto L_8096D96;
    case 0x8096D98u: goto L_8096D98;
    case 0x8096D9Au: goto L_8096D9A;
    case 0x8096D9Cu: goto L_8096D9C;
    case 0x8096D9Eu: goto L_8096D9E;
    case 0x8096DA0u: goto L_8096DA0;
    case 0x8096DA2u: goto L_8096DA2;
    case 0x8096DA4u: goto L_8096DA4;
    case 0x8096DA6u: goto L_8096DA6;
    case 0x8096DA8u: goto L_8096DA8;
    case 0x8096DAAu: goto L_8096DAA;
    case 0x8096DACu: goto L_8096DAC;
    case 0x8096DAEu: goto L_8096DAE;
    case 0x8096DB0u: goto L_8096DB0;
    case 0x8096DB2u: goto L_8096DB2;
    case 0x8096DB4u: goto L_8096DB4;
    case 0x8096DB6u: goto L_8096DB6;
    case 0x8096DB8u: goto L_8096DB8;
    case 0x8096DBAu: goto L_8096DBA;
    case 0x8096DBCu: goto L_8096DBC;
    case 0x8096DBEu: goto L_8096DBE;
    case 0x8096DC0u: goto L_8096DC0;
    case 0x8096DC2u: goto L_8096DC2;
    case 0x8096DC4u: goto L_8096DC4;
    case 0x8096DC6u: goto L_8096DC6;
    case 0x8096DC8u: goto L_8096DC8;
    case 0x8096DCAu: goto L_8096DCA;
    case 0x8096DCCu: goto L_8096DCC;
    default: goto bad;
    }
L_8096D28: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096D2A: cyc -= 2; ADDS(r1, r1, 0x29u);
L_8096D2C: cyc -= 2; r0 = rd8(r1 + 0);
L_8096D2E: cyc -= 2; r0 |= r2; NZ(r0);
L_8096D30: cyc -= 2; w8(r1 + 0, r0);
L_8096D32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8096D34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8096D36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096D38: cyc -= 2; r0 = rd8(r4 + 10);
L_8096D3A: cyc -= 2; CMP(r0, 0x0u);
L_8096D3C: cyc -= 2; if (!fz) { pc = 0x8096DE4u; goto out; }
L_8096D3E: cyc -= 2; r3 = 0x3001160u;
L_8096D40: cyc -= 2; r0 = ldr32(r3 + 52);
L_8096D42: cyc -= 2; CMP(r0, 0x0u);
L_8096D44: cyc -= 2; if (!fz) goto L_8096D78;
L_8096D46: cyc -= 2; r2 = 0x3003F80u;
L_8096D48: cyc -= 2; r1 = rd8(r2 + 30);
L_8096D4A: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8096D4C: cyc -= 2; r0 &= r1; NZ(r0);
L_8096D4E: cyc -= 2; CMP(r0, 0x0u);
L_8096D50: cyc -= 2; if (!fz) goto L_8096D66;
L_8096D52: cyc -= 2; r0 = rd8(r2 + 18);
L_8096D54: cyc -= 2; CMP(r0, 0x11u);
L_8096D56: cyc -= 2; if (!fz) goto L_8096D66;
L_8096D58: cyc -= 2; r0 = rd8(r3 + 12);
L_8096D5A: cyc -= 2; CMP(r0, 0x1u);
L_8096D5C: cyc -= 2; if (fz) goto L_8096D8A;
L_8096D5E: cyc -= 2; CMP(r0, 0x18u);
L_8096D60: cyc -= 2; if (fz) goto L_8096D8A;
L_8096D62: cyc -= 2; CMP(r0, 0x4u);
L_8096D64: cyc -= 2; if (fz) goto L_8096D8A;
L_8096D66: cyc -= 2; r1 = 0x3001160u;
L_8096D68: cyc -= 2; r0 = ldr32(r1 + 52);
L_8096D6A: cyc -= 2; CMP(r0, 0x0u);
L_8096D6C: cyc -= 2; if (!fz) goto L_8096D78;
L_8096D6E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8096D70: cyc -= 2; r1 = 0x52u; NZ(r1);
L_8096D72: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8096D74: cyc -= 2; r14 = 0x80A1D78u;
L_8096D76: cyc -= 2; { u32 t = r14 + 1104; r14 = 0x8096D79u; pc = t & ~1u; goto out; }
L_8096D78: cyc -= 2; r2 = 0x3001160u;
L_8096D7A: cyc -= 2; r1 = rd8(r2 + 27);
L_8096D7C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8096D7E: cyc -= 2; r0 &= r1; NZ(r0);
L_8096D80: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8096D82: cyc -= 2; r0 |= r1; NZ(r0);
L_8096D84: cyc -= 2; w8(r2 + 27, r0);
L_8096D86: cyc -= 2; r14 = 0x805DD8Au;
L_8096D88: cyc -= 2; { u32 t = r14 + 1150; r14 = 0x8096D8Bu; pc = t & ~1u; goto out; }
L_8096D8A: cyc -= 2; r2 = 0x3001160u;
L_8096D8C: cyc -= 2; r0 = ldr32(r2 + 44);
L_8096D8E: cyc -= 2; w32(r4 + 44, r0);
L_8096D90: cyc -= 2; r0 = ldr32(r2 + 48);
L_8096D92: cyc -= 2; w32(r4 + 48, r0);
L_8096D94: cyc -= 2; r0 = 0x3003F80u;
L_8096D96: cyc -= 2; r0 = rd8(r0 + 2);
L_8096D98: cyc -= 2; CMP(r0, 0x0u);
L_8096D9A: cyc -= 2; if (!fz) { pc = 0x8096E14u; goto out; }
L_8096D9C: cyc -= 2; r0 = rd8(r2 + 27);
L_8096D9E: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8096DA0: cyc -= 2; r0 |= r1; NZ(r0);
L_8096DA2: cyc -= 2; w8(r2 + 27, r0);
L_8096DA4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8096DA6: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8096DA8: cyc -= 2; r1 = rd8(r0 + 0);
L_8096DAA: cyc -= 2; r2 = 0x7u; NZ(r2);
L_8096DAC: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8096DAE: cyc -= 2; r0 &= r1; NZ(r0);
L_8096DB0: cyc -= 2; CMP(r0, 0x7u);
L_8096DB2: cyc -= 2; if (fz) { pc = 0x8096DD8u; goto out; }
L_8096DB4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_8096DB6: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_8096DB8: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8096DBA: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8096DBC: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8096DBE: cyc -= 2; r1 &= r2; NZ(r1);
L_8096DC0: cyc -= 2; r2 = rd8(r3 + 0);
L_8096DC2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8096DC4: cyc -= 2; SUBS(r0, 0u, r0);
L_8096DC6: cyc -= 2; r0 &= r2; NZ(r0);
L_8096DC8: cyc -= 2; r0 |= r1; NZ(r0);
L_8096DCA: cyc -= 2; w8(r3 + 0, r0);
L_8096DCC: cyc -= 2; { pc = 0x8096E14u; goto out; }
    pc = 0x8096DCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8154(void)
{
    REGS();
    switch (pc) {
    case 0x8096DD8u: goto L_8096DD8;
    case 0x8096DDAu: goto L_8096DDA;
    case 0x8096DDCu: goto L_8096DDC;
    case 0x8096DDEu: goto L_8096DDE;
    case 0x8096DE0u: goto L_8096DE0;
    case 0x8096DE2u: goto L_8096DE2;
    case 0x8096DE4u: goto L_8096DE4;
    case 0x8096DE6u: goto L_8096DE6;
    case 0x8096DE8u: goto L_8096DE8;
    case 0x8096DEAu: goto L_8096DEA;
    case 0x8096DECu: goto L_8096DEC;
    case 0x8096DEEu: goto L_8096DEE;
    case 0x8096DF0u: goto L_8096DF0;
    case 0x8096DF2u: goto L_8096DF2;
    case 0x8096DF4u: goto L_8096DF4;
    case 0x8096DF6u: goto L_8096DF6;
    case 0x8096DF8u: goto L_8096DF8;
    case 0x8096DFAu: goto L_8096DFA;
    case 0x8096DFCu: goto L_8096DFC;
    case 0x8096DFEu: goto L_8096DFE;
    default: goto bad;
    }
L_8096DD8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096DDA: cyc -= 2; ADDS(r1, r1, 0x29u);
L_8096DDC: cyc -= 2; r0 = rd8(r1 + 0);
L_8096DDE: cyc -= 2; r0 |= r2; NZ(r0);
L_8096DE0: cyc -= 2; w8(r1 + 0, r0);
L_8096DE2: cyc -= 2; { pc = 0x8096E14u; goto out; }
L_8096DE4: cyc -= 2; r2 = 0x3001160u;
L_8096DE6: cyc -= 2; r0 = rd8(r2 + 12);
L_8096DE8: cyc -= 2; CMP(r0, 0x1Eu);
L_8096DEA: cyc -= 2; if (fz) { pc = 0x8096E14u; goto out; }
L_8096DEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096DEE: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8096DF0: cyc -= 2; r0 = rd8(r0 + 0);
L_8096DF2: cyc -= 2; CMP(r0, 0x1u);
L_8096DF4: cyc -= 2; if (!fz) { pc = 0x8096E04u; goto out; }
L_8096DF6: cyc -= 2; r0 = rd8(r2 + 27);
L_8096DF8: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8096DFA: cyc -= 2; r1 &= r0; NZ(r1);
L_8096DFC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8096DFE: cyc -= 2; { pc = 0x8096E0Cu; goto out; }
    pc = 0x8096E00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8155(void)
{
    REGS();
    switch (pc) {
    case 0x8096E04u: goto L_8096E04;
    case 0x8096E06u: goto L_8096E06;
    case 0x8096E08u: goto L_8096E08;
    case 0x8096E0Au: goto L_8096E0A;
    case 0x8096E0Cu: goto L_8096E0C;
    case 0x8096E0Eu: goto L_8096E0E;
    case 0x8096E10u: goto L_8096E10;
    case 0x8096E12u: goto L_8096E12;
    case 0x8096E14u: goto L_8096E14;
    default: goto bad;
    }
L_8096E04: cyc -= 2; r0 = rd8(r2 + 27);
L_8096E06: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8096E08: cyc -= 2; r1 &= r0; NZ(r1);
L_8096E0A: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8096E0C: cyc -= 2; r1 |= r0; NZ(r1);
L_8096E0E: cyc -= 2; w8(r2 + 27, r1);
L_8096E10: cyc -= 2; r14 = 0x805DE14u;
L_8096E12: cyc -= 2; { u32 t = r14 + 1012; r14 = 0x8096E15u; pc = t & ~1u; goto out; }
L_8096E14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096E16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8156(void)
{
    REGS();
    switch (pc) {
    case 0x8096E18u: goto L_8096E18;
    case 0x8096E1Au: goto L_8096E1A;
    case 0x8096E1Cu: goto L_8096E1C;
    case 0x8096E1Eu: goto L_8096E1E;
    case 0x8096E20u: goto L_8096E20;
    case 0x8096E22u: goto L_8096E22;
    case 0x8096E24u: goto L_8096E24;
    case 0x8096E26u: goto L_8096E26;
    case 0x8096E28u: goto L_8096E28;
    default: goto bad;
    }
L_8096E18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8096E1A: cyc -= 2; r2 = 0x81229F4u;
L_8096E1C: cyc -= 2; r1 = rd8(r0 + 12);
L_8096E1E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8096E20: cyc -= 2; ADDS(r1, r1, r2);
L_8096E22: cyc -= 2; r1 = ldr32(r1 + 0);
L_8096E24: cyc -= 2; r14 = 0x8000E28u;
L_8096E26: cyc -= 2; { u32 t = r14 + 276; r14 = 0x8096E29u; pc = t & ~1u; goto out; }
L_8096E28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096E2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8157(void)
{
    REGS();
    switch (pc) {
    case 0x8096E30u: goto L_8096E30;
    case 0x8096E32u: goto L_8096E32;
    case 0x8096E34u: goto L_8096E34;
    case 0x8096E36u: goto L_8096E36;
    case 0x8096E38u: goto L_8096E38;
    case 0x8096E3Au: goto L_8096E3A;
    case 0x8096E3Cu: goto L_8096E3C;
    case 0x8096E3Eu: goto L_8096E3E;
    case 0x8096E40u: goto L_8096E40;
    case 0x8096E42u: goto L_8096E42;
    case 0x8096E44u: goto L_8096E44;
    case 0x8096E46u: goto L_8096E46;
    case 0x8096E48u: goto L_8096E48;
    case 0x8096E4Au: goto L_8096E4A;
    case 0x8096E4Cu: goto L_8096E4C;
    case 0x8096E4Eu: goto L_8096E4E;
    case 0x8096E50u: goto L_8096E50;
    case 0x8096E52u: goto L_8096E52;
    case 0x8096E54u: goto L_8096E54;
    case 0x8096E56u: goto L_8096E56;
    case 0x8096E58u: goto L_8096E58;
    case 0x8096E5Au: goto L_8096E5A;
    case 0x8096E5Cu: goto L_8096E5C;
    case 0x8096E5Eu: goto L_8096E5E;
    case 0x8096E60u: goto L_8096E60;
    case 0x8096E62u: goto L_8096E62;
    case 0x8096E64u: goto L_8096E64;
    case 0x8096E66u: goto L_8096E66;
    case 0x8096E68u: goto L_8096E68;
    case 0x8096E6Au: goto L_8096E6A;
    case 0x8096E6Cu: goto L_8096E6C;
    case 0x8096E6Eu: goto L_8096E6E;
    case 0x8096E70u: goto L_8096E70;
    case 0x8096E72u: goto L_8096E72;
    case 0x8096E74u: goto L_8096E74;
    case 0x8096E76u: goto L_8096E76;
    case 0x8096E78u: goto L_8096E78;
    case 0x8096E7Au: goto L_8096E7A;
    case 0x8096E7Cu: goto L_8096E7C;
    case 0x8096E7Eu: goto L_8096E7E;
    case 0x8096E80u: goto L_8096E80;
    case 0x8096E82u: goto L_8096E82;
    case 0x8096E84u: goto L_8096E84;
    case 0x8096E86u: goto L_8096E86;
    case 0x8096E88u: goto L_8096E88;
    case 0x8096E8Au: goto L_8096E8A;
    case 0x8096E8Cu: goto L_8096E8C;
    case 0x8096E8Eu: goto L_8096E8E;
    case 0x8096E90u: goto L_8096E90;
    case 0x8096E92u: goto L_8096E92;
    case 0x8096E94u: goto L_8096E94;
    case 0x8096E96u: goto L_8096E96;
    case 0x8096E98u: goto L_8096E98;
    case 0x8096E9Au: goto L_8096E9A;
    case 0x8096E9Cu: goto L_8096E9C;
    case 0x8096E9Eu: goto L_8096E9E;
    case 0x8096EA0u: goto L_8096EA0;
    case 0x8096EA2u: goto L_8096EA2;
    case 0x8096EA4u: goto L_8096EA4;
    case 0x8096EA6u: goto L_8096EA6;
    case 0x8096EA8u: goto L_8096EA8;
    case 0x8096EAAu: goto L_8096EAA;
    case 0x8096EACu: goto L_8096EAC;
    case 0x8096EAEu: goto L_8096EAE;
    case 0x8096EB0u: goto L_8096EB0;
    case 0x8096EB2u: goto L_8096EB2;
    case 0x8096EB4u: goto L_8096EB4;
    case 0x8096EB6u: goto L_8096EB6;
    case 0x8096EB8u: goto L_8096EB8;
    case 0x8096EBAu: goto L_8096EBA;
    case 0x8096EBCu: goto L_8096EBC;
    case 0x8096EBEu: goto L_8096EBE;
    case 0x8096EC0u: goto L_8096EC0;
    case 0x8096EC2u: goto L_8096EC2;
    case 0x8096EC4u: goto L_8096EC4;
    case 0x8096EC6u: goto L_8096EC6;
    case 0x8096EC8u: goto L_8096EC8;
    case 0x8096ECAu: goto L_8096ECA;
    case 0x8096ECCu: goto L_8096ECC;
    case 0x8096ECEu: goto L_8096ECE;
    case 0x8096ED0u: goto L_8096ED0;
    case 0x8096ED2u: goto L_8096ED2;
    case 0x8096ED4u: goto L_8096ED4;
    case 0x8096ED6u: goto L_8096ED6;
    case 0x8096ED8u: goto L_8096ED8;
    case 0x8096EDAu: goto L_8096EDA;
    case 0x8096EDCu: goto L_8096EDC;
    case 0x8096EDEu: goto L_8096EDE;
    case 0x8096EE0u: goto L_8096EE0;
    case 0x8096EE2u: goto L_8096EE2;
    case 0x8096EE4u: goto L_8096EE4;
    case 0x8096EE6u: goto L_8096EE6;
    case 0x8096EE8u: goto L_8096EE8;
    case 0x8096EEAu: goto L_8096EEA;
    case 0x8096EECu: goto L_8096EEC;
    case 0x8096EEEu: goto L_8096EEE;
    case 0x8096EF0u: goto L_8096EF0;
    case 0x8096EF2u: goto L_8096EF2;
    case 0x8096EF4u: goto L_8096EF4;
    case 0x8096EF6u: goto L_8096EF6;
    case 0x8096EF8u: goto L_8096EF8;
    case 0x8096EFAu: goto L_8096EFA;
    case 0x8096EFCu: goto L_8096EFC;
    case 0x8096EFEu: goto L_8096EFE;
    case 0x8096F00u: goto L_8096F00;
    case 0x8096F02u: goto L_8096F02;
    case 0x8096F04u: goto L_8096F04;
    case 0x8096F06u: goto L_8096F06;
    case 0x8096F08u: goto L_8096F08;
    case 0x8096F0Au: goto L_8096F0A;
    case 0x8096F0Cu: goto L_8096F0C;
    case 0x8096F0Eu: goto L_8096F0E;
    case 0x8096F10u: goto L_8096F10;
    case 0x8096F12u: goto L_8096F12;
    case 0x8096F14u: goto L_8096F14;
    case 0x8096F16u: goto L_8096F16;
    case 0x8096F18u: goto L_8096F18;
    case 0x8096F1Au: goto L_8096F1A;
    case 0x8096F1Cu: goto L_8096F1C;
    default: goto bad;
    }
L_8096E30: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8096E32: cyc -= 2; r7 = r8_;
L_8096E34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8096E36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096E38: cyc -= 2; r1 = rd8(r4 + 24);
L_8096E3A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8096E3C: cyc -= 2; SUBS(r0, 0u, r0);
L_8096E3E: cyc -= 2; r0 &= r1; NZ(r0);
L_8096E40: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8096E42: cyc -= 2; r0 |= r1; NZ(r0);
L_8096E44: cyc -= 2; w8(r4 + 24, r0);
L_8096E46: cyc -= 2; r0 = rd8(r4 + 10);
L_8096E48: cyc -= 2; w8(r4 + 30, r0);
L_8096E4A: cyc -= 2; r1 = rd8(r4 + 17);
L_8096E4C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8096E4E: cyc -= 2; SUBS(r0, 0u, r0);
L_8096E50: cyc -= 2; r0 &= r1; NZ(r0);
L_8096E52: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8096E54: cyc -= 2; r0 |= r1; NZ(r0);
L_8096E56: cyc -= 2; w8(r4 + 17, r0);
L_8096E58: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8096E5A: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8096E5C: cyc -= 2; r2 = 0x3000BF0u;
L_8096E5E: cyc -= 2; r8_ = r2;
L_8096E60: cyc -= 2; r1 = ldr16(r2 + 6);
L_8096E62: cyc -= 2; SUBS(r0, r0, r1);
L_8096E64: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
L_8096E66: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_8096E68: cyc -= 2; r5 &= r6; NZ(r5);
L_8096E6A: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8096E6C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8096E6E: cyc -= 2; r1 = ldr16(r2 + 8);
L_8096E70: cyc -= 2; SUBS(r0, r0, r1);
L_8096E72: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8096E74: cyc -= 2; r0 &= r6; NZ(r0);
L_8096E76: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8096E78: cyc -= 2; r5 |= r0; NZ(r5);
L_8096E7A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8096E7C: cyc -= 2; SUBS(r0, r0, 0x41u);
L_8096E7E: cyc -= 2; ADDS(r7, r4, 0x0u);
L_8096E80: cyc -= 2; ADDS(r7, r7, 0x38u);
L_8096E82: cyc -= 2; r1 = rd8(r7 + 0);
L_8096E84: cyc -= 2; r14 = 0x7FFFE88u;
L_8096E86: cyc -= 2; { u32 t = r14 + 922; r14 = 0x8096E89u; pc = t & ~1u; goto out; }
L_8096E88: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096E8A: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_8096E8C: cyc -= 2; w16(r1 + 0, r0);
L_8096E8E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8096E90: cyc -= 2; SUBS(r0, r0, 0x40u);
L_8096E92: cyc -= 2; r1 = rd8(r7 + 0);
L_8096E94: cyc -= 2; r14 = 0x7FFFE98u;
L_8096E96: cyc -= 2; { u32 t = r14 + 906; r14 = 0x8096E99u; pc = t & ~1u; goto out; }
L_8096E98: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096E9A: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_8096E9C: cyc -= 2; w16(r1 + 0, r0);
L_8096E9E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8096EA0: cyc -= 2; SUBS(r0, r0, 0x3Fu);
L_8096EA2: cyc -= 2; r1 = rd8(r7 + 0);
L_8096EA4: cyc -= 2; r14 = 0x7FFFEA8u;
L_8096EA6: cyc -= 2; { u32 t = r14 + 890; r14 = 0x8096EA9u; pc = t & ~1u; goto out; }
L_8096EA8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096EAA: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_8096EAC: cyc -= 2; w16(r1 + 0, r0);
L_8096EAE: cyc -= 2; SUBS(r0, r5, 0x1u);
L_8096EB0: cyc -= 2; r1 = rd8(r7 + 0);
L_8096EB2: cyc -= 2; r14 = 0x7FFFEB6u;
L_8096EB4: cyc -= 2; { u32 t = r14 + 876; r14 = 0x8096EB7u; pc = t & ~1u; goto out; }
L_8096EB6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096EB8: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8096EBA: cyc -= 2; w16(r1 + 0, r0);
L_8096EBC: cyc -= 2; r1 = rd8(r7 + 0);
L_8096EBE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8096EC0: cyc -= 2; r14 = 0x7FFFEC4u;
L_8096EC2: cyc -= 2; { u32 t = r14 + 862; r14 = 0x8096EC5u; pc = t & ~1u; goto out; }
L_8096EC4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096EC6: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8096EC8: cyc -= 2; w16(r1 + 0, r0);
L_8096ECA: cyc -= 2; ADDS(r0, r5, 0x1u);
L_8096ECC: cyc -= 2; r1 = rd8(r7 + 0);
L_8096ECE: cyc -= 2; r14 = 0x7FFFED2u;
L_8096ED0: cyc -= 2; { u32 t = r14 + 848; r14 = 0x8096ED3u; pc = t & ~1u; goto out; }
L_8096ED2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096ED4: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8096ED6: cyc -= 2; w16(r1 + 0, r0);
L_8096ED8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8096EDA: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8096EDC: cyc -= 2; r1 = rd8(r7 + 0);
L_8096EDE: cyc -= 2; r14 = 0x7FFFEE2u;
L_8096EE0: cyc -= 2; { u32 t = r14 + 832; r14 = 0x8096EE3u; pc = t & ~1u; goto out; }
L_8096EE2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096EE4: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8096EE6: cyc -= 2; w16(r1 + 0, r0);
L_8096EE8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8096EEA: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8096EEC: cyc -= 2; r1 = rd8(r7 + 0);
L_8096EEE: cyc -= 2; r14 = 0x7FFFEF2u;
L_8096EF0: cyc -= 2; { u32 t = r14 + 816; r14 = 0x8096EF3u; pc = t & ~1u; goto out; }
L_8096EF2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096EF4: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8096EF6: cyc -= 2; w16(r1 + 0, r0);
L_8096EF8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8096EFA: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8096EFC: cyc -= 2; r1 = rd8(r7 + 0);
L_8096EFE: cyc -= 2; r14 = 0x7FFFF02u;
L_8096F00: cyc -= 2; { u32 t = r14 + 800; r14 = 0x8096F03u; pc = t & ~1u; goto out; }
L_8096F02: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8096F04: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8096F06: cyc -= 2; w16(r1 + 0, r0);
L_8096F08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096F0A: cyc -= 2; r14 = 0x8096F0Eu;
L_8096F0C: cyc -= 2; { u32 t = r14 + 782; r14 = 0x8096F0Fu; pc = t & ~1u; goto out; }
L_8096F0E: cyc -= 2; CMP(r0, 0x0u);
L_8096F10: cyc -= 2; if (fz) { pc = 0x8096F32u; goto out; }
L_8096F12: cyc -= 2; r0 = rd8(r4 + 10);
L_8096F14: cyc -= 2; CMP(r0, 0x0u);
L_8096F16: cyc -= 2; if (!fz) { pc = 0x8096F24u; goto out; }
L_8096F18: cyc -= 2; r0 = ldr16(r4 + 50);
L_8096F1A: cyc -= 2; SUBS(r0, r0, 0x16u);
L_8096F1C: cyc -= 2; { pc = 0x8096F28u; goto out; }
    pc = 0x8096F1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8158(void)
{
    REGS();
    switch (pc) {
    case 0x8096F24u: goto L_8096F24;
    case 0x8096F26u: goto L_8096F26;
    case 0x8096F28u: goto L_8096F28;
    case 0x8096F2Au: goto L_8096F2A;
    case 0x8096F2Cu: goto L_8096F2C;
    case 0x8096F2Eu: goto L_8096F2E;
    case 0x8096F30u: goto L_8096F30;
    case 0x8096F32u: goto L_8096F32;
    case 0x8096F34u: goto L_8096F34;
    case 0x8096F36u: goto L_8096F36;
    case 0x8096F38u: goto L_8096F38;
    case 0x8096F3Au: goto L_8096F3A;
    case 0x8096F3Cu: goto L_8096F3C;
    case 0x8096F3Eu: goto L_8096F3E;
    case 0x8096F40u: goto L_8096F40;
    case 0x8096F42u: goto L_8096F42;
    case 0x8096F44u: goto L_8096F44;
    case 0x8096F46u: goto L_8096F46;
    case 0x8096F48u: goto L_8096F48;
    case 0x8096F4Au: goto L_8096F4A;
    case 0x8096F4Cu: goto L_8096F4C;
    case 0x8096F4Eu: goto L_8096F4E;
    case 0x8096F50u: goto L_8096F50;
    case 0x8096F52u: goto L_8096F52;
    case 0x8096F54u: goto L_8096F54;
    case 0x8096F56u: goto L_8096F56;
    case 0x8096F58u: goto L_8096F58;
    case 0x8096F5Au: goto L_8096F5A;
    case 0x8096F5Cu: goto L_8096F5C;
    case 0x8096F5Eu: goto L_8096F5E;
    case 0x8096F60u: goto L_8096F60;
    case 0x8096F62u: goto L_8096F62;
    case 0x8096F64u: goto L_8096F64;
    case 0x8096F66u: goto L_8096F66;
    case 0x8096F68u: goto L_8096F68;
    case 0x8096F6Au: goto L_8096F6A;
    case 0x8096F6Cu: goto L_8096F6C;
    case 0x8096F6Eu: goto L_8096F6E;
    case 0x8096F70u: goto L_8096F70;
    case 0x8096F72u: goto L_8096F72;
    case 0x8096F74u: goto L_8096F74;
    case 0x8096F76u: goto L_8096F76;
    case 0x8096F78u: goto L_8096F78;
    case 0x8096F7Au: goto L_8096F7A;
    case 0x8096F7Cu: goto L_8096F7C;
    case 0x8096F7Eu: goto L_8096F7E;
    case 0x8096F80u: goto L_8096F80;
    case 0x8096F82u: goto L_8096F82;
    case 0x8096F84u: goto L_8096F84;
    case 0x8096F86u: goto L_8096F86;
    case 0x8096F88u: goto L_8096F88;
    default: goto bad;
    }
L_8096F24: cyc -= 2; r0 = ldr16(r4 + 50);
L_8096F26: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8096F28: cyc -= 2; w16(r4 + 50, r0);
L_8096F2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096F2C: cyc -= 2; r14 = 0x8096F30u;
L_8096F2E: cyc -= 2; { u32 t = r14 + 340; r14 = 0x8096F31u; pc = t & ~1u; goto out; }
L_8096F30: cyc -= 2; { pc = 0x8096FB2u; goto out; }
L_8096F32: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8096F34: cyc -= 2; w8(r4 + 12, r0);
L_8096F36: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8096F38: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8096F3A: cyc -= 2; r2 = r8_;
L_8096F3C: cyc -= 2; r1 = ldr16(r2 + 6);
L_8096F3E: cyc -= 2; SUBS(r0, r0, r1);
L_8096F40: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
L_8096F42: cyc -= 2; r5 &= r6; NZ(r5);
L_8096F44: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8096F46: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8096F48: cyc -= 2; r1 = ldr16(r2 + 8);
L_8096F4A: cyc -= 2; SUBS(r0, r0, r1);
L_8096F4C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8096F4E: cyc -= 2; r0 &= r6; NZ(r0);
L_8096F50: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8096F52: cyc -= 2; r5 |= r0; NZ(r5);
L_8096F54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096F56: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8096F58: cyc -= 2; w16(r0 + 0, r5);
L_8096F5A: cyc -= 2; r1 = 0x8122A26u;
L_8096F5C: cyc -= 2; r0 = rd8(r4 + 11);
L_8096F5E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8096F60: cyc -= 2; ADDS(r0, r0, r1);
L_8096F62: cyc -= 2; r6 = ldr16(r0 + 0);
L_8096F64: cyc -= 2; r0 = rd8(r4 + 10);
L_8096F66: cyc -= 2; CMP(r0, 0x0u);
L_8096F68: cyc -= 2; if (!fz) { pc = 0x8096F94u; goto out; }
L_8096F6A: cyc -= 2; r0 = 0x80FCABCu;
L_8096F6C: cyc -= 2; w32(r4 + 72, r0);
L_8096F6E: cyc -= 2; SUBS(r1, r5, 0x1u);
L_8096F70: cyc -= 2; r2 = rd8(r7 + 0);
L_8096F72: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8096F74: cyc -= 2; r14 = 0x7FFFF78u;
L_8096F76: cyc -= 2; { u32 t = r14 + 558; r14 = 0x8096F79u; pc = t & ~1u; goto out; }
L_8096F78: cyc -= 2; r2 = rd8(r7 + 0);
L_8096F7A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8096F7C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8096F7E: cyc -= 2; r14 = 0x7FFFF82u;
L_8096F80: cyc -= 2; { u32 t = r14 + 548; r14 = 0x8096F83u; pc = t & ~1u; goto out; }
L_8096F82: cyc -= 2; r0 = ldr16(r4 + 50);
L_8096F84: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8096F86: cyc -= 2; w16(r4 + 50, r0);
L_8096F88: cyc -= 2; { pc = 0x8096FB2u; goto out; }
    pc = 0x8096F8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8159(void)
{
    REGS();
    switch (pc) {
    case 0x8096F94u: goto L_8096F94;
    case 0x8096F96u: goto L_8096F96;
    case 0x8096F98u: goto L_8096F98;
    case 0x8096F9Au: goto L_8096F9A;
    case 0x8096F9Cu: goto L_8096F9C;
    case 0x8096F9Eu: goto L_8096F9E;
    case 0x8096FA0u: goto L_8096FA0;
    case 0x8096FA2u: goto L_8096FA2;
    case 0x8096FA4u: goto L_8096FA4;
    case 0x8096FA6u: goto L_8096FA6;
    case 0x8096FA8u: goto L_8096FA8;
    case 0x8096FAAu: goto L_8096FAA;
    case 0x8096FACu: goto L_8096FAC;
    case 0x8096FAEu: goto L_8096FAE;
    case 0x8096FB0u: goto L_8096FB0;
    case 0x8096FB2u: goto L_8096FB2;
    case 0x8096FB4u: goto L_8096FB4;
    case 0x8096FB6u: goto L_8096FB6;
    default: goto bad;
    }
L_8096F94: cyc -= 2; r0 = 0x80FCAB4u;
L_8096F96: cyc -= 2; w32(r4 + 72, r0);
L_8096F98: cyc -= 2; r2 = rd8(r7 + 0);
L_8096F9A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8096F9C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8096F9E: cyc -= 2; r14 = 0x7FFFFA2u;
L_8096FA0: cyc -= 2; { u32 t = r14 + 516; r14 = 0x8096FA3u; pc = t & ~1u; goto out; }
L_8096FA2: cyc -= 2; r0 = rd8(r4 + 11);
L_8096FA4: cyc -= 2; CMP(r0, 0x2u);
L_8096FA6: cyc -= 2; if (!fz) goto L_8096FB2;
L_8096FA8: cyc -= 2; r0 = 0x8122A08u;
L_8096FAA: cyc -= 2; r2 = rd8(r7 + 0);
L_8096FAC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8096FAE: cyc -= 2; r14 = 0x8019FB2u;
L_8096FB0: cyc -= 2; { u32 t = r14 + 3986; r14 = 0x8096FB3u; pc = t & ~1u; goto out; }
L_8096FB2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8096FB4: cyc -= 2; r8_ = r3;
L_8096FB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096FB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8160(void)
{
    REGS();
    switch (pc) {
    case 0x8096FC0u: goto L_8096FC0;
    case 0x8096FC2u: goto L_8096FC2;
    case 0x8096FC4u: goto L_8096FC4;
    case 0x8096FC6u: goto L_8096FC6;
    case 0x8096FC8u: goto L_8096FC8;
    case 0x8096FCAu: goto L_8096FCA;
    case 0x8096FCCu: goto L_8096FCC;
    case 0x8096FCEu: goto L_8096FCE;
    case 0x8096FD0u: goto L_8096FD0;
    case 0x8096FD2u: goto L_8096FD2;
    case 0x8096FD4u: goto L_8096FD4;
    default: goto bad;
    }
L_8096FC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8096FC2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8096FC4: cyc -= 2; r14 = 0x8096FC8u;
L_8096FC6: cyc -= 2; { u32 t = r14 + 292; r14 = 0x8096FC9u; pc = t & ~1u; goto out; }
L_8096FC8: cyc -= 2; CMP(r0, 0x0u);
L_8096FCA: cyc -= 2; if (fz) goto L_8096FD4;
L_8096FCC: cyc -= 2; r1 = rd8(r4 + 14);
L_8096FCE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8096FD0: cyc -= 2; r14 = 0x805CFD4u;
L_8096FD2: cyc -= 2; { u32 t = r14 + 3988; r14 = 0x8096FD5u; pc = t & ~1u; goto out; }
L_8096FD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8096FD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8161(void)
{
    REGS();
    switch (pc) {
    case 0x8096FD8u: goto L_8096FD8;
    case 0x8096FDAu: goto L_8096FDA;
    case 0x8096FDCu: goto L_8096FDC;
    case 0x8096FDEu: goto L_8096FDE;
    case 0x8096FE0u: goto L_8096FE0;
    case 0x8096FE2u: goto L_8096FE2;
    case 0x8096FE4u: goto L_8096FE4;
    case 0x8096FE6u: goto L_8096FE6;
    case 0x8096FE8u: goto L_8096FE8;
    case 0x8096FEAu: goto L_8096FEA;
    case 0x8096FECu: goto L_8096FEC;
    case 0x8096FEEu: goto L_8096FEE;
    case 0x8096FF0u: goto L_8096FF0;
    case 0x8096FF2u: goto L_8096FF2;
    case 0x8096FF4u: goto L_8096FF4;
    case 0x8096FF6u: goto L_8096FF6;
    case 0x8096FF8u: goto L_8096FF8;
    case 0x8096FFAu: goto L_8096FFA;
    case 0x8096FFCu: goto L_8096FFC;
    case 0x8096FFEu: goto L_8096FFE;
    default: goto bad;
    }
L_8096FD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8096FDA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8096FDC: cyc -= 2; r0 = rd8(r2 + 13);
L_8096FDE: cyc -= 2; CMP(r0, 0x0u);
L_8096FE0: cyc -= 2; if (!fz) { pc = 0x8097004u; goto out; }
L_8096FE2: cyc -= 2; r0 = rd8(r2 + 15);
L_8096FE4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8096FE6: cyc -= 2; w8(r2 + 15, r0);
L_8096FE8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8096FEA: cyc -= 2; CMP(r0, 0x0u);
L_8096FEC: cyc -= 2; if (!fz) { pc = 0x809702Au; goto out; }
L_8096FEE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8096FF0: cyc -= 2; w8(r2 + 13, r0);
L_8096FF2: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8096FF4: cyc -= 2; w8(r2 + 15, r0);
L_8096FF6: cyc -= 2; r1 = 0x3000BF0u;
L_8096FF8: cyc -= 2; w32(r1 + 48, r2);
L_8096FFA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8096FFC: cyc -= 2; w8(r1 + 14, r0);
L_8096FFE: cyc -= 2; { pc = 0x809702Au; goto out; }
    pc = 0x8097000u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8162(void)
{
    REGS();
    switch (pc) {
    case 0x8097004u: goto L_8097004;
    case 0x8097006u: goto L_8097006;
    case 0x8097008u: goto L_8097008;
    case 0x809700Au: goto L_809700A;
    case 0x809700Cu: goto L_809700C;
    case 0x809700Eu: goto L_809700E;
    case 0x8097010u: goto L_8097010;
    case 0x8097012u: goto L_8097012;
    case 0x8097014u: goto L_8097014;
    case 0x8097016u: goto L_8097016;
    case 0x8097018u: goto L_8097018;
    case 0x809701Au: goto L_809701A;
    case 0x809701Cu: goto L_809701C;
    case 0x809701Eu: goto L_809701E;
    case 0x8097020u: goto L_8097020;
    case 0x8097022u: goto L_8097022;
    case 0x8097024u: goto L_8097024;
    case 0x8097026u: goto L_8097026;
    case 0x8097028u: goto L_8097028;
    case 0x809702Au: goto L_809702A;
    default: goto bad;
    }
L_8097004: cyc -= 2; r0 = rd8(r2 + 15);
L_8097006: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8097008: cyc -= 2; w8(r2 + 15, r0);
L_809700A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809700C: cyc -= 2; CMP(r0, 0x0u);
L_809700E: cyc -= 2; if (!fz) goto L_809702A;
L_8097010: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8097012: cyc -= 2; w8(r2 + 12, r0);
L_8097014: cyc -= 2; r0 = 0x60u; NZ(r0);
L_8097016: cyc -= 2; w8(r2 + 14, r0);
L_8097018: cyc -= 2; r0 = 0x14u; NZ(r0);
L_809701A: cyc -= 2; w8(r2 + 15, r0);
L_809701C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809701E: cyc -= 2; r1 = 0x60u; NZ(r1);
L_8097020: cyc -= 2; r14 = 0x805D024u;
L_8097022: cyc -= 2; { u32 t = r14 + 3908; r14 = 0x8097025u; pc = t & ~1u; goto out; }
L_8097024: cyc -= 2; r0 = 0x10Fu;
L_8097026: cyc -= 2; r14 = 0x80A202Au;
L_8097028: cyc -= 2; { u32 t = r14 + 2646; r14 = 0x809702Bu; pc = t & ~1u; goto out; }
L_809702A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809702Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8163(void)
{
    REGS();
    switch (pc) {
    case 0x8097030u: goto L_8097030;
    case 0x8097032u: goto L_8097032;
    case 0x8097034u: goto L_8097034;
    case 0x8097036u: goto L_8097036;
    case 0x8097038u: goto L_8097038;
    case 0x809703Au: goto L_809703A;
    case 0x809703Cu: goto L_809703C;
    case 0x809703Eu: goto L_809703E;
    case 0x8097040u: goto L_8097040;
    case 0x8097042u: goto L_8097042;
    case 0x8097044u: goto L_8097044;
    case 0x8097046u: goto L_8097046;
    case 0x8097048u: goto L_8097048;
    case 0x809704Au: goto L_809704A;
    case 0x809704Cu: goto L_809704C;
    case 0x809704Eu: goto L_809704E;
    case 0x8097050u: goto L_8097050;
    case 0x8097052u: goto L_8097052;
    case 0x8097054u: goto L_8097054;
    case 0x8097056u: goto L_8097056;
    case 0x8097058u: goto L_8097058;
    case 0x809705Au: goto L_809705A;
    case 0x809705Cu: goto L_809705C;
    case 0x809705Eu: goto L_809705E;
    case 0x8097060u: goto L_8097060;
    case 0x8097062u: goto L_8097062;
    case 0x8097064u: goto L_8097064;
    case 0x8097066u: goto L_8097066;
    case 0x8097068u: goto L_8097068;
    case 0x809706Au: goto L_809706A;
    case 0x809706Cu: goto L_809706C;
    case 0x809706Eu: goto L_809706E;
    case 0x8097070u: goto L_8097070;
    case 0x8097072u: goto L_8097072;
    case 0x8097074u: goto L_8097074;
    default: goto bad;
    }
L_8097030: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8097032: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8097034: cyc -= 2; r0 = rd8(r4 + 14);
L_8097036: cyc -= 2; CMP(r0, 0x0u);
L_8097038: cyc -= 2; if (fz) goto L_809704C;
L_809703A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809703C: cyc -= 2; w8(r4 + 14, r0);
L_809703E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097040: cyc -= 2; r14 = 0x806F044u;
L_8097042: cyc -= 2; { u32 t = r14 + 152; r14 = 0x8097045u; pc = t & ~1u; goto out; }
L_8097044: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097046: cyc -= 2; r14 = 0x800404Au;
L_8097048: cyc -= 2; { u32 t = r14 + 1194; r14 = 0x809704Bu; pc = t & ~1u; goto out; }
L_809704A: cyc -= 2; goto L_8097074;
L_809704C: cyc -= 2; r0 = rd8(r4 + 15);
L_809704E: cyc -= 2; CMP(r0, 0x0u);
L_8097050: cyc -= 2; if (fz) goto L_8097058;
L_8097052: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8097054: cyc -= 2; w8(r4 + 15, r0);
L_8097056: cyc -= 2; goto L_8097074;
L_8097058: cyc -= 2; r0 = 0x72u; NZ(r0);
L_809705A: cyc -= 2; r14 = 0x800405Eu;
L_809705C: cyc -= 2; { u32 t = r14 + 1218; r14 = 0x809705Fu; pc = t & ~1u; goto out; }
L_809705E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097060: cyc -= 2; r14 = 0x8097064u;
L_8097062: cyc -= 2; { u32 t = r14 + 32; r14 = 0x8097065u; pc = t & ~1u; goto out; }
L_8097064: cyc -= 2; r0 = rd8(r4 + 10);
L_8097066: cyc -= 2; CMP(r0, 0x0u);
L_8097068: cyc -= 2; if (!fz) goto L_8097074;
L_809706A: cyc -= 2; r0 = 0x3000BF0u;
L_809706C: cyc -= 2; r1 = 0x3001160u;
L_809706E: cyc -= 2; w32(r0 + 48, r1);
L_8097070: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8097072: cyc -= 2; w8(r0 + 14, r1);
L_8097074: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097076u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8164(void)
{
    REGS();
    switch (pc) {
    case 0x8097080u: goto L_8097080;
    default: goto bad;
    }
L_8097080: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8097082u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8165(void)
{
    REGS();
    switch (pc) {
    case 0x8097084u: goto L_8097084;
    case 0x8097086u: goto L_8097086;
    case 0x8097088u: goto L_8097088;
    case 0x809708Au: goto L_809708A;
    case 0x809708Cu: goto L_809708C;
    case 0x809708Eu: goto L_809708E;
    case 0x8097090u: goto L_8097090;
    case 0x8097092u: goto L_8097092;
    case 0x8097094u: goto L_8097094;
    case 0x8097096u: goto L_8097096;
    case 0x8097098u: goto L_8097098;
    case 0x809709Au: goto L_809709A;
    case 0x809709Cu: goto L_809709C;
    case 0x809709Eu: goto L_809709E;
    case 0x80970A0u: goto L_80970A0;
    case 0x80970A2u: goto L_80970A2;
    case 0x80970A4u: goto L_80970A4;
    case 0x80970A6u: goto L_80970A6;
    case 0x80970A8u: goto L_80970A8;
    case 0x80970AAu: goto L_80970AA;
    case 0x80970ACu: goto L_80970AC;
    case 0x80970AEu: goto L_80970AE;
    case 0x80970B0u: goto L_80970B0;
    case 0x80970B2u: goto L_80970B2;
    case 0x80970B4u: goto L_80970B4;
    case 0x80970B6u: goto L_80970B6;
    case 0x80970B8u: goto L_80970B8;
    case 0x80970BAu: goto L_80970BA;
    case 0x80970BCu: goto L_80970BC;
    case 0x80970BEu: goto L_80970BE;
    case 0x80970C0u: goto L_80970C0;
    case 0x80970C2u: goto L_80970C2;
    case 0x80970C4u: goto L_80970C4;
    case 0x80970C6u: goto L_80970C6;
    case 0x80970C8u: goto L_80970C8;
    case 0x80970CAu: goto L_80970CA;
    case 0x80970CCu: goto L_80970CC;
    case 0x80970CEu: goto L_80970CE;
    case 0x80970D0u: goto L_80970D0;
    case 0x80970D2u: goto L_80970D2;
    case 0x80970D4u: goto L_80970D4;
    case 0x80970D6u: goto L_80970D6;
    case 0x80970D8u: goto L_80970D8;
    case 0x80970DAu: goto L_80970DA;
    case 0x80970DCu: goto L_80970DC;
    case 0x80970DEu: goto L_80970DE;
    case 0x80970E0u: goto L_80970E0;
    case 0x80970E2u: goto L_80970E2;
    default: goto bad;
    }
L_8097084: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8097086: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8097088: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809708A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809708C: cyc -= 2; w8(r5 + 12, r0);
L_809708E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8097090: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8097092: cyc -= 2; w8(r0 + 0, r1);
L_8097094: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8097096: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8097098: cyc -= 2; r3 = 0x3000BF0u;
L_809709A: cyc -= 2; r1 = ldr16(r3 + 6);
L_809709C: cyc -= 2; SUBS(r0, r0, r1);
L_809709E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_80970A0: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80970A2: cyc -= 2; r4 &= r2; NZ(r4);
L_80970A4: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80970A6: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80970A8: cyc -= 2; r1 = ldr16(r3 + 8);
L_80970AA: cyc -= 2; SUBS(r0, r0, r1);
L_80970AC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80970AE: cyc -= 2; r0 &= r2; NZ(r0);
L_80970B0: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80970B2: cyc -= 2; r4 |= r0; NZ(r4);
L_80970B4: cyc -= 2; r7 = 0x4022u;
L_80970B6: cyc -= 2; ADDS(r6, r5, 0x0u);
L_80970B8: cyc -= 2; ADDS(r6, r6, 0x38u);
L_80970BA: cyc -= 2; r2 = rd8(r6 + 0);
L_80970BC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80970BE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80970C0: cyc -= 2; r14 = 0x80000C4u;
L_80970C2: cyc -= 2; { u32 t = r14 + 226; r14 = 0x80970C5u; pc = t & ~1u; goto out; }
L_80970C4: cyc -= 2; r0 = rd8(r5 + 10);
L_80970C6: cyc -= 2; CMP(r0, 0x0u);
L_80970C8: cyc -= 2; if (!fz) goto L_80970D4;
L_80970CA: cyc -= 2; SUBS(r1, r4, 0x1u);
L_80970CC: cyc -= 2; r2 = rd8(r6 + 0);
L_80970CE: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80970D0: cyc -= 2; r14 = 0x80000D4u;
L_80970D2: cyc -= 2; { u32 t = r14 + 210; r14 = 0x80970D5u; pc = t & ~1u; goto out; }
L_80970D4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80970D6: cyc -= 2; ADDS(r1, r1, 0x86u);
L_80970D8: cyc -= 2; r0 = ldr16(r1 + 0);
L_80970DA: cyc -= 2; CMP(r0, 0x0u);
L_80970DC: cyc -= 2; if (fz) goto L_80970E2;
L_80970DE: cyc -= 2; r14 = 0x807C0E2u;
L_80970E0: cyc -= 2; { u32 t = r14 + 1546; r14 = 0x80970E3u; pc = t & ~1u; goto out; }
L_80970E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80970E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8166(void)
{
    REGS();
    switch (pc) {
    case 0x80970ECu: goto L_80970EC;
    case 0x80970EEu: goto L_80970EE;
    case 0x80970F0u: goto L_80970F0;
    case 0x80970F2u: goto L_80970F2;
    case 0x80970F4u: goto L_80970F4;
    case 0x80970F6u: goto L_80970F6;
    case 0x80970F8u: goto L_80970F8;
    case 0x80970FAu: goto L_80970FA;
    case 0x80970FCu: goto L_80970FC;
    case 0x80970FEu: goto L_80970FE;
    case 0x8097100u: goto L_8097100;
    case 0x8097102u: goto L_8097102;
    case 0x8097104u: goto L_8097104;
    case 0x8097106u: goto L_8097106;
    case 0x8097108u: goto L_8097108;
    case 0x809710Au: goto L_809710A;
    case 0x809710Cu: goto L_809710C;
    case 0x809710Eu: goto L_809710E;
    case 0x8097110u: goto L_8097110;
    case 0x8097112u: goto L_8097112;
    case 0x8097114u: goto L_8097114;
    case 0x8097116u: goto L_8097116;
    case 0x8097118u: goto L_8097118;
    case 0x809711Au: goto L_809711A;
    case 0x809711Cu: goto L_809711C;
    case 0x809711Eu: goto L_809711E;
    case 0x8097120u: goto L_8097120;
    case 0x8097122u: goto L_8097122;
    case 0x8097124u: goto L_8097124;
    case 0x8097126u: goto L_8097126;
    case 0x8097128u: goto L_8097128;
    case 0x809712Au: goto L_809712A;
    case 0x809712Cu: goto L_809712C;
    case 0x809712Eu: goto L_809712E;
    case 0x8097130u: goto L_8097130;
    case 0x8097132u: goto L_8097132;
    case 0x8097134u: goto L_8097134;
    case 0x8097136u: goto L_8097136;
    case 0x8097138u: goto L_8097138;
    case 0x809713Au: goto L_809713A;
    case 0x809713Cu: goto L_809713C;
    case 0x809713Eu: goto L_809713E;
    case 0x8097140u: goto L_8097140;
    case 0x8097142u: goto L_8097142;
    case 0x8097144u: goto L_8097144;
    case 0x8097146u: goto L_8097146;
    case 0x8097148u: goto L_8097148;
    case 0x809714Au: goto L_809714A;
    case 0x809714Cu: goto L_809714C;
    case 0x809714Eu: goto L_809714E;
    case 0x8097150u: goto L_8097150;
    case 0x8097152u: goto L_8097152;
    case 0x8097154u: goto L_8097154;
    case 0x8097156u: goto L_8097156;
    case 0x8097158u: goto L_8097158;
    case 0x809715Au: goto L_809715A;
    case 0x809715Cu: goto L_809715C;
    case 0x809715Eu: goto L_809715E;
    case 0x8097160u: goto L_8097160;
    case 0x8097162u: goto L_8097162;
    case 0x8097164u: goto L_8097164;
    case 0x8097166u: goto L_8097166;
    case 0x8097168u: goto L_8097168;
    case 0x809716Au: goto L_809716A;
    case 0x809716Cu: goto L_809716C;
    case 0x809716Eu: goto L_809716E;
    case 0x8097170u: goto L_8097170;
    case 0x8097172u: goto L_8097172;
    case 0x8097174u: goto L_8097174;
    case 0x8097176u: goto L_8097176;
    case 0x8097178u: goto L_8097178;
    case 0x809717Au: goto L_809717A;
    case 0x809717Cu: goto L_809717C;
    case 0x809717Eu: goto L_809717E;
    case 0x8097180u: goto L_8097180;
    case 0x8097182u: goto L_8097182;
    case 0x8097184u: goto L_8097184;
    case 0x8097186u: goto L_8097186;
    case 0x8097188u: goto L_8097188;
    case 0x809718Au: goto L_809718A;
    case 0x809718Cu: goto L_809718C;
    case 0x809718Eu: goto L_809718E;
    case 0x8097190u: goto L_8097190;
    case 0x8097192u: goto L_8097192;
    case 0x8097194u: goto L_8097194;
    case 0x8097196u: goto L_8097196;
    case 0x8097198u: goto L_8097198;
    case 0x809719Au: goto L_809719A;
    case 0x809719Cu: goto L_809719C;
    case 0x809719Eu: goto L_809719E;
    case 0x80971A0u: goto L_80971A0;
    case 0x80971A2u: goto L_80971A2;
    case 0x80971A4u: goto L_80971A4;
    case 0x80971A6u: goto L_80971A6;
    case 0x80971A8u: goto L_80971A8;
    case 0x80971AAu: goto L_80971AA;
    case 0x80971ACu: goto L_80971AC;
    case 0x80971AEu: goto L_80971AE;
    case 0x80971B0u: goto L_80971B0;
    case 0x80971B2u: goto L_80971B2;
    case 0x80971B4u: goto L_80971B4;
    case 0x80971B6u: goto L_80971B6;
    case 0x80971B8u: goto L_80971B8;
    case 0x80971BAu: goto L_80971BA;
    case 0x80971BCu: goto L_80971BC;
    case 0x80971BEu: goto L_80971BE;
    case 0x80971C0u: goto L_80971C0;
    case 0x80971C2u: goto L_80971C2;
    case 0x80971C4u: goto L_80971C4;
    case 0x80971C6u: goto L_80971C6;
    case 0x80971C8u: goto L_80971C8;
    case 0x80971CAu: goto L_80971CA;
    case 0x80971CCu: goto L_80971CC;
    default: goto bad;
    }
L_80970EC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80970EE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80970F0: cyc -= 2; r4 = rd8(r5 + 10);
L_80970F2: cyc -= 2; CMP(r4, 0x0u);
L_80970F4: cyc -= 2; if (fz) { pc = 0x80971D8u; goto out; }
L_80970F6: cyc -= 2; r0 = rd8(r5 + 11);
L_80970F8: cyc -= 2; CMP(r0, 0x0u);
L_80970FA: cyc -= 2; if (!fz) goto L_80970FE;
L_80970FC: cyc -= 2; { pc = 0x8097216u; goto out; }
L_80970FE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8097100: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8097102: cyc -= 2; r0 = ldr16(r0 + 0);
L_8097104: cyc -= 2; r14 = 0x807C108u;
L_8097106: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8097109u; pc = t & ~1u; goto out; }
L_8097108: cyc -= 2; ADDS(r4, r5, 0x0u);
L_809710A: cyc -= 2; ADDS(r4, r4, 0x68u);
L_809710C: cyc -= 2; ADDS(r6, r5, 0x0u);
L_809710E: cyc -= 2; ADDS(r6, r6, 0x38u);
L_8097110: cyc -= 2; CMP(r0, 0x0u);
L_8097112: cyc -= 2; if (!fz) goto L_8097122;
L_8097114: cyc -= 2; r0 = ldr16(r4 + 0);
L_8097116: cyc -= 2; r1 = rd8(r6 + 0);
L_8097118: cyc -= 2; r14 = 0x800011Cu;
L_809711A: cyc -= 2; { u32 t = r14 + 476; r14 = 0x809711Du; pc = t & ~1u; goto out; }
L_809711C: cyc -= 2; r1 = 0x403Fu;
L_809711E: cyc -= 2; CMP(r0, r1);
L_8097120: cyc -= 2; if (!fz) { pc = 0x8097216u; goto out; }
L_8097122: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8097124: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8097126: cyc -= 2; w8(r5 + 12, r0);
L_8097128: cyc -= 2; r0 = 0x40u; NZ(r0);
L_809712A: cyc -= 2; w8(r5 + 14, r0);
L_809712C: cyc -= 2; w8(r5 + 15, r1);
L_809712E: cyc -= 2; w8(r5 + 21, r1);
L_8097130: cyc -= 2; w16(r5 + 36, r0);
L_8097132: cyc -= 2; r4 = ldr16(r4 + 0);
L_8097134: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8097136: cyc -= 2; ADDS(r0, r0, 0x72u);
L_8097138: cyc -= 2; r0 = ldr16(r0 + 0);
L_809713A: cyc -= 2; r2 = rd8(r6 + 0);
L_809713C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809713E: cyc -= 2; r14 = 0x807B142u;
L_8097140: cyc -= 2; { u32 t = r14 + 666; r14 = 0x8097143u; pc = t & ~1u; goto out; }
L_8097142: cyc -= 2; r0 = rd8(r5 + 11);
L_8097144: cyc -= 2; CMP(r0, 0x2u);
L_8097146: cyc -= 2; if (!fz) goto L_80971C4;
L_8097148: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809714A: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_809714C: cyc -= 2; r0 = ldr16(r0 + 0);
L_809714E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8097150: cyc -= 2; SUBS(r1, r1, 0x41u);
L_8097152: cyc -= 2; r2 = rd8(r6 + 0);
L_8097154: cyc -= 2; r14 = 0x807B158u;
L_8097156: cyc -= 2; { u32 t = r14 + 644; r14 = 0x8097159u; pc = t & ~1u; goto out; }
L_8097158: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809715A: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_809715C: cyc -= 2; r0 = ldr16(r0 + 0);
L_809715E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8097160: cyc -= 2; SUBS(r1, r1, 0x40u);
L_8097162: cyc -= 2; r2 = rd8(r6 + 0);
L_8097164: cyc -= 2; r14 = 0x807B168u;
L_8097166: cyc -= 2; { u32 t = r14 + 628; r14 = 0x8097169u; pc = t & ~1u; goto out; }
L_8097168: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809716A: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_809716C: cyc -= 2; r0 = ldr16(r0 + 0);
L_809716E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8097170: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_8097172: cyc -= 2; r2 = rd8(r6 + 0);
L_8097174: cyc -= 2; r14 = 0x807B178u;
L_8097176: cyc -= 2; { u32 t = r14 + 612; r14 = 0x8097179u; pc = t & ~1u; goto out; }
L_8097178: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809717A: cyc -= 2; ADDS(r0, r0, 0x70u);
L_809717C: cyc -= 2; r0 = ldr16(r0 + 0);
L_809717E: cyc -= 2; SUBS(r1, r4, 0x1u);
L_8097180: cyc -= 2; r2 = rd8(r6 + 0);
L_8097182: cyc -= 2; r14 = 0x807B186u;
L_8097184: cyc -= 2; { u32 t = r14 + 598; r14 = 0x8097187u; pc = t & ~1u; goto out; }
L_8097186: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8097188: cyc -= 2; ADDS(r0, r0, 0x74u);
L_809718A: cyc -= 2; r0 = ldr16(r0 + 0);
L_809718C: cyc -= 2; ADDS(r1, r4, 0x1u);
L_809718E: cyc -= 2; r2 = rd8(r6 + 0);
L_8097190: cyc -= 2; r14 = 0x807B194u;
L_8097192: cyc -= 2; { u32 t = r14 + 584; r14 = 0x8097195u; pc = t & ~1u; goto out; }
L_8097194: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8097196: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8097198: cyc -= 2; r0 = ldr16(r0 + 0);
L_809719A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809719C: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_809719E: cyc -= 2; r2 = rd8(r6 + 0);
L_80971A0: cyc -= 2; r14 = 0x807B1A4u;
L_80971A2: cyc -= 2; { u32 t = r14 + 568; r14 = 0x80971A5u; pc = t & ~1u; goto out; }
L_80971A4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80971A6: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80971A8: cyc -= 2; r0 = ldr16(r0 + 0);
L_80971AA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80971AC: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80971AE: cyc -= 2; r2 = rd8(r6 + 0);
L_80971B0: cyc -= 2; r14 = 0x807B1B4u;
L_80971B2: cyc -= 2; { u32 t = r14 + 552; r14 = 0x80971B5u; pc = t & ~1u; goto out; }
L_80971B4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80971B6: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80971B8: cyc -= 2; r0 = ldr16(r0 + 0);
L_80971BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80971BC: cyc -= 2; ADDS(r1, r1, 0x41u);
L_80971BE: cyc -= 2; r2 = rd8(r6 + 0);
L_80971C0: cyc -= 2; r14 = 0x807B1C4u;
L_80971C2: cyc -= 2; { u32 t = r14 + 536; r14 = 0x80971C5u; pc = t & ~1u; goto out; }
L_80971C4: cyc -= 2; r0 = 0x10Fu;
L_80971C6: cyc -= 2; r14 = 0x80A21CAu;
L_80971C8: cyc -= 2; { u32 t = r14 + 2230; r14 = 0x80971CBu; pc = t & ~1u; goto out; }
L_80971CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80971CC: cyc -= 2; { pc = 0x8097218u; goto out; }
    pc = 0x80971CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8167(void)
{
    REGS();
    switch (pc) {
    case 0x80971D8u: goto L_80971D8;
    case 0x80971DAu: goto L_80971DA;
    case 0x80971DCu: goto L_80971DC;
    case 0x80971DEu: goto L_80971DE;
    case 0x80971E0u: goto L_80971E0;
    case 0x80971E2u: goto L_80971E2;
    case 0x80971E4u: goto L_80971E4;
    case 0x80971E6u: goto L_80971E6;
    case 0x80971E8u: goto L_80971E8;
    case 0x80971EAu: goto L_80971EA;
    case 0x80971ECu: goto L_80971EC;
    case 0x80971EEu: goto L_80971EE;
    case 0x80971F0u: goto L_80971F0;
    case 0x80971F2u: goto L_80971F2;
    case 0x80971F4u: goto L_80971F4;
    case 0x80971F6u: goto L_80971F6;
    case 0x80971F8u: goto L_80971F8;
    case 0x80971FAu: goto L_80971FA;
    case 0x80971FCu: goto L_80971FC;
    case 0x80971FEu: goto L_80971FE;
    case 0x8097200u: goto L_8097200;
    case 0x8097202u: goto L_8097202;
    case 0x8097204u: goto L_8097204;
    case 0x8097206u: goto L_8097206;
    case 0x8097208u: goto L_8097208;
    case 0x809720Au: goto L_809720A;
    case 0x809720Cu: goto L_809720C;
    case 0x809720Eu: goto L_809720E;
    case 0x8097210u: goto L_8097210;
    case 0x8097212u: goto L_8097212;
    case 0x8097214u: goto L_8097214;
    case 0x8097216u: goto L_8097216;
    case 0x8097218u: goto L_8097218;
    default: goto bad;
    }
L_80971D8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80971DA: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80971DC: cyc -= 2; r0 = ldr16(r0 + 0);
L_80971DE: cyc -= 2; r14 = 0x807C1E2u;
L_80971E0: cyc -= 2; { u32 t = r14 + 1062; r14 = 0x80971E3u; pc = t & ~1u; goto out; }
L_80971E2: cyc -= 2; CMP(r0, 0x0u);
L_80971E4: cyc -= 2; if (fz) goto L_8097216;
L_80971E6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80971E8: cyc -= 2; w8(r5 + 12, r0);
L_80971EA: cyc -= 2; w8(r5 + 13, r4);
L_80971EC: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80971EE: cyc -= 2; w8(r5 + 14, r0);
L_80971F0: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80971F2: cyc -= 2; w8(r5 + 15, r0);
L_80971F4: cyc -= 2; w8(r5 + 21, r4);
L_80971F6: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80971F8: cyc -= 2; w16(r5 + 36, r0);
L_80971FA: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80971FC: cyc -= 2; ADDS(r4, r4, 0x68u);
L_80971FE: cyc -= 2; r0 = ldr16(r4 + 0);
L_8097200: cyc -= 2; ADDS(r5, r5, 0x38u);
L_8097202: cyc -= 2; r1 = rd8(r5 + 0);
L_8097204: cyc -= 2; r14 = 0x807B208u;
L_8097206: cyc -= 2; { u32 t = r14 + 680; r14 = 0x8097209u; pc = t & ~1u; goto out; }
L_8097208: cyc -= 2; r0 = ldr16(r4 + 0);
L_809720A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809720C: cyc -= 2; r1 = rd8(r5 + 0);
L_809720E: cyc -= 2; r14 = 0x807B212u;
L_8097210: cyc -= 2; { u32 t = r14 + 670; r14 = 0x8097213u; pc = t & ~1u; goto out; }
L_8097212: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8097214: cyc -= 2; goto L_8097218;
L_8097216: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8097218: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809721Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8168(void)
{
    REGS();
    switch (pc) {
    case 0x809721Cu: goto L_809721C;
    case 0x809721Eu: goto L_809721E;
    case 0x8097220u: goto L_8097220;
    case 0x8097222u: goto L_8097222;
    case 0x8097224u: goto L_8097224;
    case 0x8097226u: goto L_8097226;
    case 0x8097228u: goto L_8097228;
    case 0x809722Au: goto L_809722A;
    case 0x809722Cu: goto L_809722C;
    case 0x809722Eu: goto L_809722E;
    case 0x8097230u: goto L_8097230;
    case 0x8097232u: goto L_8097232;
    case 0x8097234u: goto L_8097234;
    case 0x8097236u: goto L_8097236;
    case 0x8097238u: goto L_8097238;
    case 0x809723Au: goto L_809723A;
    case 0x809723Cu: goto L_809723C;
    case 0x809723Eu: goto L_809723E;
    case 0x8097240u: goto L_8097240;
    default: goto bad;
    }
L_809721C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809721E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8097220: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8097222: cyc -= 2; r0 = rd8(r1 + 10);
L_8097224: cyc -= 2; CMP(r0, 0x0u);
L_8097226: cyc -= 2; if (fz) goto L_809722E;
L_8097228: cyc -= 2; r0 = rd8(r1 + 11);
L_809722A: cyc -= 2; CMP(r0, 0x0u);
L_809722C: cyc -= 2; if (fz) goto L_809723E;
L_809722E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8097230: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8097232: cyc -= 2; r0 = ldr16(r0 + 0);
L_8097234: cyc -= 2; r14 = 0x807C238u;
L_8097236: cyc -= 2; { u32 t = r14 + 976; r14 = 0x8097239u; pc = t & ~1u; goto out; }
L_8097238: cyc -= 2; CMP(r0, 0x0u);
L_809723A: cyc -= 2; if (fz) goto L_809723E;
L_809723C: cyc -= 2; r4 = 0x1u; NZ(r4);
L_809723E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097240: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8169(void)
{
    REGS();
    switch (pc) {
    case 0x8097244u: goto L_8097244;
    case 0x8097246u: goto L_8097246;
    case 0x8097248u: goto L_8097248;
    case 0x809724Au: goto L_809724A;
    case 0x809724Cu: goto L_809724C;
    case 0x809724Eu: goto L_809724E;
    case 0x8097250u: goto L_8097250;
    case 0x8097252u: goto L_8097252;
    case 0x8097254u: goto L_8097254;
    default: goto bad;
    }
L_8097244: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8097246: cyc -= 2; r2 = 0x8122A2Cu;
L_8097248: cyc -= 2; r1 = rd8(r0 + 12);
L_809724A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809724C: cyc -= 2; ADDS(r1, r1, r2);
L_809724E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8097250: cyc -= 2; r14 = 0x8000254u;
L_8097252: cyc -= 2; { u32 t = r14 + 3304; r14 = 0x8097255u; pc = t & ~1u; goto out; }
L_8097254: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097256u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8170(void)
{
    REGS();
    switch (pc) {
    case 0x809725Cu: goto L_809725C;
    case 0x809725Eu: goto L_809725E;
    case 0x8097260u: goto L_8097260;
    case 0x8097262u: goto L_8097262;
    case 0x8097264u: goto L_8097264;
    case 0x8097266u: goto L_8097266;
    case 0x8097268u: goto L_8097268;
    case 0x809726Au: goto L_809726A;
    case 0x809726Cu: goto L_809726C;
    case 0x809726Eu: goto L_809726E;
    case 0x8097270u: goto L_8097270;
    case 0x8097272u: goto L_8097272;
    case 0x8097274u: goto L_8097274;
    case 0x8097276u: goto L_8097276;
    case 0x8097278u: goto L_8097278;
    case 0x809727Au: goto L_809727A;
    case 0x809727Cu: goto L_809727C;
    case 0x809727Eu: goto L_809727E;
    case 0x8097280u: goto L_8097280;
    case 0x8097282u: goto L_8097282;
    case 0x8097284u: goto L_8097284;
    case 0x8097286u: goto L_8097286;
    case 0x8097288u: goto L_8097288;
    case 0x809728Au: goto L_809728A;
    case 0x809728Cu: goto L_809728C;
    case 0x809728Eu: goto L_809728E;
    case 0x8097290u: goto L_8097290;
    case 0x8097292u: goto L_8097292;
    case 0x8097294u: goto L_8097294;
    case 0x8097296u: goto L_8097296;
    case 0x8097298u: goto L_8097298;
    case 0x809729Au: goto L_809729A;
    case 0x809729Cu: goto L_809729C;
    case 0x809729Eu: goto L_809729E;
    case 0x80972A0u: goto L_80972A0;
    case 0x80972A2u: goto L_80972A2;
    case 0x80972A4u: goto L_80972A4;
    case 0x80972A6u: goto L_80972A6;
    default: goto bad;
    }
L_809725C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809725E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8097260: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8097262: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8097264: cyc -= 2; w8(r5 + 12, r0);
L_8097266: cyc -= 2; r1 = rd8(r5 + 24);
L_8097268: cyc -= 2; SUBS(r0, r0, 0x5u);
L_809726A: cyc -= 2; r0 &= r1; NZ(r0);
L_809726C: cyc -= 2; r0 |= r2; NZ(r0);
L_809726E: cyc -= 2; w8(r5 + 24, r0);
L_8097270: cyc -= 2; r0 = rd8(r5 + 10);
L_8097272: cyc -= 2; CMP(r0, 0x3u);
L_8097274: cyc -= 2; if (!fz) { pc = 0x80972B0u; goto out; }
L_8097276: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8097278: cyc -= 2; w8(r5 + 30, r0);
L_809727A: cyc -= 2; r0 = 0x8122A46u;
L_809727C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809727E: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8097280: cyc -= 2; r3 = 0x3000BF0u;
L_8097282: cyc -= 2; r2 = ldr16(r3 + 6);
L_8097284: cyc -= 2; SUBS(r1, r1, r2);
L_8097286: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8097288: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_809728A: cyc -= 2; r1 &= r4; NZ(r1);
L_809728C: cyc -= 2; r6 = 0x32u; NZ(r6);
L_809728E: cyc -= 2; r2 = ldrsh(r5 + r6);
L_8097290: cyc -= 2; r3 = ldr16(r3 + 8);
L_8097292: cyc -= 2; SUBS(r2, r2, r3);
L_8097294: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8097296: cyc -= 2; r2 &= r4; NZ(r2);
L_8097298: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_809729A: cyc -= 2; r1 |= r2; NZ(r1);
L_809729C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809729E: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80972A0: cyc -= 2; r2 = rd8(r2 + 0);
L_80972A2: cyc -= 2; r14 = 0x801A2A6u;
L_80972A4: cyc -= 2; { u32 t = r14 + 3230; r14 = 0x80972A7u; pc = t & ~1u; goto out; }
L_80972A6: cyc -= 2; { pc = 0x80972DEu; goto out; }
    pc = 0x80972A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8171(void)
{
    REGS();
    switch (pc) {
    case 0x80972B0u: goto L_80972B0;
    case 0x80972B2u: goto L_80972B2;
    case 0x80972B4u: goto L_80972B4;
    case 0x80972B6u: goto L_80972B6;
    case 0x80972B8u: goto L_80972B8;
    case 0x80972BAu: goto L_80972BA;
    case 0x80972BCu: goto L_80972BC;
    case 0x80972BEu: goto L_80972BE;
    case 0x80972C0u: goto L_80972C0;
    case 0x80972C2u: goto L_80972C2;
    case 0x80972C4u: goto L_80972C4;
    case 0x80972C6u: goto L_80972C6;
    case 0x80972C8u: goto L_80972C8;
    case 0x80972CAu: goto L_80972CA;
    case 0x80972CCu: goto L_80972CC;
    case 0x80972CEu: goto L_80972CE;
    case 0x80972D0u: goto L_80972D0;
    case 0x80972D2u: goto L_80972D2;
    case 0x80972D4u: goto L_80972D4;
    case 0x80972D6u: goto L_80972D6;
    case 0x80972D8u: goto L_80972D8;
    case 0x80972DAu: goto L_80972DA;
    case 0x80972DCu: goto L_80972DC;
    case 0x80972DEu: goto L_80972DE;
    default: goto bad;
    }
L_80972B0: cyc -= 2; w8(r5 + 30, r0);
L_80972B2: cyc -= 2; r0 = 0x8122A34u;
L_80972B4: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80972B6: cyc -= 2; r1 = ldrsh(r5 + r2);
L_80972B8: cyc -= 2; r3 = 0x3000BF0u;
L_80972BA: cyc -= 2; r2 = ldr16(r3 + 6);
L_80972BC: cyc -= 2; SUBS(r1, r1, r2);
L_80972BE: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80972C0: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_80972C2: cyc -= 2; r1 &= r4; NZ(r1);
L_80972C4: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80972C6: cyc -= 2; r2 = ldrsh(r5 + r6);
L_80972C8: cyc -= 2; r3 = ldr16(r3 + 8);
L_80972CA: cyc -= 2; SUBS(r2, r2, r3);
L_80972CC: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80972CE: cyc -= 2; r2 &= r4; NZ(r2);
L_80972D0: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80972D2: cyc -= 2; r1 |= r2; NZ(r1);
L_80972D4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80972D6: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80972D8: cyc -= 2; r2 = rd8(r2 + 0);
L_80972DA: cyc -= 2; r14 = 0x801A2DEu;
L_80972DC: cyc -= 2; { u32 t = r14 + 3174; r14 = 0x80972DFu; pc = t & ~1u; goto out; }
L_80972DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80972E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8172(void)
{
    REGS();
    switch (pc) {
    case 0x80972E8u: goto L_80972E8;
    default: goto bad;
    }
L_80972E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80972EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8173(void)
{
    REGS();
    switch (pc) {
    case 0x80972ECu: goto L_80972EC;
    case 0x80972EEu: goto L_80972EE;
    case 0x80972F0u: goto L_80972F0;
    case 0x80972F2u: goto L_80972F2;
    case 0x80972F4u: goto L_80972F4;
    case 0x80972F6u: goto L_80972F6;
    case 0x80972F8u: goto L_80972F8;
    case 0x80972FAu: goto L_80972FA;
    case 0x80972FCu: goto L_80972FC;
    case 0x80972FEu: goto L_80972FE;
    case 0x8097300u: goto L_8097300;
    case 0x8097302u: goto L_8097302;
    case 0x8097304u: goto L_8097304;
    case 0x8097306u: goto L_8097306;
    case 0x8097308u: goto L_8097308;
    case 0x809730Au: goto L_809730A;
    case 0x809730Cu: goto L_809730C;
    case 0x809730Eu: goto L_809730E;
    case 0x8097310u: goto L_8097310;
    case 0x8097312u: goto L_8097312;
    case 0x8097314u: goto L_8097314;
    case 0x8097316u: goto L_8097316;
    case 0x8097318u: goto L_8097318;
    case 0x809731Au: goto L_809731A;
    case 0x809731Cu: goto L_809731C;
    case 0x809731Eu: goto L_809731E;
    case 0x8097320u: goto L_8097320;
    case 0x8097322u: goto L_8097322;
    case 0x8097324u: goto L_8097324;
    case 0x8097326u: goto L_8097326;
    case 0x8097328u: goto L_8097328;
    case 0x809732Au: goto L_809732A;
    case 0x809732Cu: goto L_809732C;
    case 0x809732Eu: goto L_809732E;
    case 0x8097330u: goto L_8097330;
    case 0x8097332u: goto L_8097332;
    case 0x8097334u: goto L_8097334;
    case 0x8097336u: goto L_8097336;
    case 0x8097338u: goto L_8097338;
    case 0x809733Au: goto L_809733A;
    case 0x809733Cu: goto L_809733C;
    case 0x809733Eu: goto L_809733E;
    case 0x8097340u: goto L_8097340;
    case 0x8097342u: goto L_8097342;
    case 0x8097344u: goto L_8097344;
    case 0x8097346u: goto L_8097346;
    case 0x8097348u: goto L_8097348;
    case 0x809734Au: goto L_809734A;
    case 0x809734Cu: goto L_809734C;
    case 0x809734Eu: goto L_809734E;
    case 0x8097350u: goto L_8097350;
    case 0x8097352u: goto L_8097352;
    case 0x8097354u: goto L_8097354;
    case 0x8097356u: goto L_8097356;
    case 0x8097358u: goto L_8097358;
    case 0x809735Au: goto L_809735A;
    case 0x809735Cu: goto L_809735C;
    case 0x809735Eu: goto L_809735E;
    case 0x8097360u: goto L_8097360;
    case 0x8097362u: goto L_8097362;
    case 0x8097364u: goto L_8097364;
    case 0x8097366u: goto L_8097366;
    case 0x8097368u: goto L_8097368;
    case 0x809736Au: goto L_809736A;
    default: goto bad;
    }
L_80972EC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80972EE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80972F0: cyc -= 2; r0 = rd8(r5 + 12);
L_80972F2: cyc -= 2; CMP(r0, 0x0u);
L_80972F4: cyc -= 2; if (!fz) goto L_809733C;
L_80972F6: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80972F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80972FA: cyc -= 2; w8(r5 + 12, r0);
L_80972FC: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_80972FE: cyc -= 2; w8(r5 + 14, r0);
L_8097300: cyc -= 2; r14 = 0x8000304u;
L_8097302: cyc -= 2; { u32 t = r14 + 2964; r14 = 0x8097305u; pc = t & ~1u; goto out; }
L_8097304: cyc -= 2; w8(r5 + 15, r0);
L_8097306: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8097308: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809730A: cyc -= 2; r0 &= r1; NZ(r0);
L_809730C: cyc -= 2; w8(r5 + 30, r0);
L_809730E: cyc -= 2; r1 = rd8(r5 + 24);
L_8097310: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8097312: cyc -= 2; SUBS(r0, 0u, r0);
L_8097314: cyc -= 2; r0 &= r1; NZ(r0);
L_8097316: cyc -= 2; r0 |= r4; NZ(r0);
L_8097318: cyc -= 2; w8(r5 + 24, r0);
L_809731A: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809731C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809731E: cyc -= 2; r0 = rd8(r2 + 0);
L_8097320: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8097322: cyc -= 2; r0 |= r1; NZ(r0);
L_8097324: cyc -= 2; w8(r2 + 0, r0);
L_8097326: cyc -= 2; r0 = rd8(r5 + 11);
L_8097328: cyc -= 2; r14 = 0x804A32Cu;
L_809732A: cyc -= 2; { u32 t = r14 + 2840; r14 = 0x809732Du; pc = t & ~1u; goto out; }
L_809732C: cyc -= 2; w32(r5 + 84, r0);
L_809732E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8097330: cyc -= 2; ADDS(r1, r1, 0x54u);
L_8097332: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8097334: cyc -= 2; ADDS(r2, r2, 0x70u);
L_8097336: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8097338: cyc -= 2; r14 = 0x80A233Cu;
L_809733A: cyc -= 2; { u32 t = r14 + 416; r14 = 0x809733Du; pc = t & ~1u; goto out; }
L_809733C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809733E: cyc -= 2; r14 = 0x8097342u;
L_8097340: cyc -= 2; { u32 t = r14 + 42; r14 = 0x8097343u; pc = t & ~1u; goto out; }
L_8097342: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8097344: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8097346: cyc -= 2; r14 = 0x80A234Au;
L_8097348: cyc -= 2; { u32 t = r14 + 182; r14 = 0x809734Bu; pc = t & ~1u; goto out; }
L_809734A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809734C: cyc -= 2; r14 = 0x8097350u;
L_809734E: cyc -= 2; { u32 t = r14 + 100; r14 = 0x8097351u; pc = t & ~1u; goto out; }
L_8097350: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8097352: cyc -= 2; ADDS(r2, r2, 0x70u);
L_8097354: cyc -= 2; r0 = ldr16(r2 + 0);
L_8097356: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8097358: cyc -= 2; w16(r2 + 0, r0);
L_809735A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809735C: cyc -= 2; CMP(r0, 0x0u);
L_809735E: cyc -= 2; if (!fz) goto L_809736A;
L_8097360: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8097362: cyc -= 2; ADDS(r1, r1, 0x54u);
L_8097364: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8097366: cyc -= 2; r14 = 0x80A236Au;
L_8097368: cyc -= 2; { u32 t = r14 + 370; r14 = 0x809736Bu; pc = t & ~1u; goto out; }
L_809736A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809736Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8174(void)
{
    REGS();
    switch (pc) {
    case 0x809736Cu: goto L_809736C;
    case 0x809736Eu: goto L_809736E;
    case 0x8097370u: goto L_8097370;
    case 0x8097372u: goto L_8097372;
    case 0x8097374u: goto L_8097374;
    case 0x8097376u: goto L_8097376;
    case 0x8097378u: goto L_8097378;
    case 0x809737Au: goto L_809737A;
    case 0x809737Cu: goto L_809737C;
    case 0x809737Eu: goto L_809737E;
    case 0x8097380u: goto L_8097380;
    case 0x8097382u: goto L_8097382;
    case 0x8097384u: goto L_8097384;
    case 0x8097386u: goto L_8097386;
    case 0x8097388u: goto L_8097388;
    case 0x809738Au: goto L_809738A;
    case 0x809738Cu: goto L_809738C;
    case 0x809738Eu: goto L_809738E;
    case 0x8097390u: goto L_8097390;
    case 0x8097392u: goto L_8097392;
    case 0x8097394u: goto L_8097394;
    case 0x8097396u: goto L_8097396;
    case 0x8097398u: goto L_8097398;
    case 0x809739Au: goto L_809739A;
    case 0x809739Cu: goto L_809739C;
    case 0x809739Eu: goto L_809739E;
    case 0x80973A0u: goto L_80973A0;
    case 0x80973A2u: goto L_80973A2;
    case 0x80973A4u: goto L_80973A4;
    default: goto bad;
    }
L_809736C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809736E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8097370: cyc -= 2; r5 = 0x3003F80u;
L_8097372: cyc -= 2; r0 = ldr32(r5 + 48);
L_8097374: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8097376: cyc -= 2; r0 &= r1; NZ(r0);
L_8097378: cyc -= 2; CMP(r0, 0x0u);
L_809737A: cyc -= 2; if (fz) { pc = 0x80973B0u; goto out; }
L_809737C: cyc -= 2; r4 = 0x3001160u;
L_809737E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8097380: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8097382: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8097384: cyc -= 2; r3 = 0x8u; NZ(r3);
L_8097386: cyc -= 2; r14 = 0x800338Au;
L_8097388: cyc -= 2; { u32 t = r14 + 3758; r14 = 0x809738Bu; pc = t & ~1u; goto out; }
L_809738A: cyc -= 2; CMP(r0, 0x0u);
L_809738C: cyc -= 2; if (fz) { pc = 0x80973B0u; goto out; }
L_809738E: cyc -= 2; r14 = 0x8079392u;
L_8097390: cyc -= 2; { u32 t = r14 + 1574; r14 = 0x8097393u; pc = t & ~1u; goto out; }
L_8097392: cyc -= 2; CMP(r0, 0x0u);
L_8097394: cyc -= 2; if (fz) { pc = 0x80973B0u; goto out; }
L_8097396: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8097398: cyc -= 2; w8(r5 + 20, r0);
L_809739A: cyc -= 2; r1 = 0x36u; NZ(r1);
L_809739C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809739E: cyc -= 2; CMP(r0, 0x0u);
L_80973A0: cyc -= 2; if (!fz) { pc = 0x80973B0u; goto out; }
L_80973A2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80973A4: cyc -= 2; { pc = 0x80973B2u; goto out; }
    pc = 0x80973A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8175(void)
{
    REGS();
    switch (pc) {
    case 0x80973B0u: goto L_80973B0;
    case 0x80973B2u: goto L_80973B2;
    case 0x80973B4u: goto L_80973B4;
    case 0x80973B6u: goto L_80973B6;
    case 0x80973B8u: goto L_80973B8;
    case 0x80973BAu: goto L_80973BA;
    case 0x80973BCu: goto L_80973BC;
    case 0x80973BEu: goto L_80973BE;
    case 0x80973C0u: goto L_80973C0;
    case 0x80973C2u: goto L_80973C2;
    case 0x80973C4u: goto L_80973C4;
    case 0x80973C6u: goto L_80973C6;
    case 0x80973C8u: goto L_80973C8;
    case 0x80973CAu: goto L_80973CA;
    case 0x80973CCu: goto L_80973CC;
    case 0x80973CEu: goto L_80973CE;
    case 0x80973D0u: goto L_80973D0;
    case 0x80973D2u: goto L_80973D2;
    case 0x80973D4u: goto L_80973D4;
    case 0x80973D6u: goto L_80973D6;
    case 0x80973D8u: goto L_80973D8;
    case 0x80973DAu: goto L_80973DA;
    case 0x80973DCu: goto L_80973DC;
    case 0x80973DEu: goto L_80973DE;
    case 0x80973E0u: goto L_80973E0;
    case 0x80973E2u: goto L_80973E2;
    case 0x80973E4u: goto L_80973E4;
    case 0x80973E6u: goto L_80973E6;
    case 0x80973E8u: goto L_80973E8;
    case 0x80973EAu: goto L_80973EA;
    case 0x80973ECu: goto L_80973EC;
    case 0x80973EEu: goto L_80973EE;
    case 0x80973F0u: goto L_80973F0;
    case 0x80973F2u: goto L_80973F2;
    case 0x80973F4u: goto L_80973F4;
    default: goto bad;
    }
L_80973B0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80973B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80973B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80973B6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80973B8: cyc -= 2; r0 = rd8(r3 + 14);
L_80973BA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80973BC: cyc -= 2; w8(r3 + 14, r0);
L_80973BE: cyc -= 2; r4 = 0xFFu; NZ(r4);
L_80973C0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80973C2: cyc -= 2; CMP(r0, 0x0u);
L_80973C4: cyc -= 2; if (!fz) goto L_80973D4;
L_80973C6: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_80973C8: cyc -= 2; w8(r3 + 14, r0);
L_80973CA: cyc -= 2; r0 = rd8(r3 + 30);
L_80973CC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80973CE: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80973D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80973D2: cyc -= 2; w8(r3 + 30, r0);
L_80973D4: cyc -= 2; r2 = 0x8122A60u;
L_80973D6: cyc -= 2; r0 = rd8(r3 + 15);
L_80973D8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80973DA: cyc -= 2; w8(r3 + 15, r0);
L_80973DC: cyc -= 2; r0 &= r4; NZ(r0);
L_80973DE: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
L_80973E0: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80973E2: cyc -= 2; r0 &= r1; NZ(r0);
L_80973E4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80973E6: cyc -= 2; ADDS(r0, r0, r2);
L_80973E8: cyc -= 2; r2 = ldr16(r0 + 0);
L_80973EA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80973EC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80973EE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80973F0: cyc -= 2; r14 = 0x805E3F4u;
L_80973F2: cyc -= 2; { u32 t = r14 + 816; r14 = 0x80973F5u; pc = t & ~1u; goto out; }
L_80973F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80973F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8176(void)
{
    REGS();
    switch (pc) {
    case 0x80973FCu: goto L_80973FC;
    case 0x80973FEu: goto L_80973FE;
    case 0x8097400u: goto L_8097400;
    case 0x8097402u: goto L_8097402;
    case 0x8097404u: goto L_8097404;
    case 0x8097406u: goto L_8097406;
    case 0x8097408u: goto L_8097408;
    case 0x809740Au: goto L_809740A;
    case 0x809740Cu: goto L_809740C;
    default: goto bad;
    }
L_80973FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80973FE: cyc -= 2; r2 = 0x8122A78u;
L_8097400: cyc -= 2; r1 = rd8(r0 + 12);
L_8097402: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8097404: cyc -= 2; ADDS(r1, r1, r2);
L_8097406: cyc -= 2; r1 = ldr32(r1 + 0);
L_8097408: cyc -= 2; r14 = 0x800040Cu;
L_809740A: cyc -= 2; { u32 t = r14 + 2864; r14 = 0x809740Du; pc = t & ~1u; goto out; }
L_809740C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809740Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8177(void)
{
    REGS();
    switch (pc) {
    case 0x8097414u: goto L_8097414;
    case 0x8097416u: goto L_8097416;
    case 0x8097418u: goto L_8097418;
    case 0x809741Au: goto L_809741A;
    case 0x809741Cu: goto L_809741C;
    case 0x809741Eu: goto L_809741E;
    case 0x8097420u: goto L_8097420;
    case 0x8097422u: goto L_8097422;
    case 0x8097424u: goto L_8097424;
    case 0x8097426u: goto L_8097426;
    case 0x8097428u: goto L_8097428;
    case 0x809742Au: goto L_809742A;
    case 0x809742Cu: goto L_809742C;
    case 0x809742Eu: goto L_809742E;
    case 0x8097430u: goto L_8097430;
    case 0x8097432u: goto L_8097432;
    case 0x8097434u: goto L_8097434;
    case 0x8097436u: goto L_8097436;
    case 0x8097438u: goto L_8097438;
    case 0x809743Au: goto L_809743A;
    case 0x809743Cu: goto L_809743C;
    case 0x809743Eu: goto L_809743E;
    case 0x8097440u: goto L_8097440;
    case 0x8097442u: goto L_8097442;
    case 0x8097444u: goto L_8097444;
    case 0x8097446u: goto L_8097446;
    case 0x8097448u: goto L_8097448;
    case 0x809744Au: goto L_809744A;
    case 0x809744Cu: goto L_809744C;
    case 0x809744Eu: goto L_809744E;
    case 0x8097450u: goto L_8097450;
    case 0x8097452u: goto L_8097452;
    case 0x8097454u: goto L_8097454;
    case 0x8097456u: goto L_8097456;
    case 0x8097458u: goto L_8097458;
    default: goto bad;
    }
L_8097414: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8097416: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8097418: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809741A: cyc -= 2; w8(r4 + 12, r0);
L_809741C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809741E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8097420: cyc -= 2; r0 = rd8(r2 + 0);
L_8097422: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8097424: cyc -= 2; r0 |= r1; NZ(r0);
L_8097426: cyc -= 2; w8(r2 + 0, r0);
L_8097428: cyc -= 2; r0 = 0x8122A70u;
L_809742A: cyc -= 2; w32(r4 + 72, r0);
L_809742C: cyc -= 2; ADDS(r2, r2, 0x5Du);
L_809742E: cyc -= 2; r1 = ldr16(r2 + 0);
L_8097430: cyc -= 2; r0 = 0xFFFFu;
L_8097432: cyc -= 2; CMP(r1, r0);
L_8097434: cyc -= 2; if (fz) goto L_8097440;
L_8097436: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8097438: cyc -= 2; r14 = 0x807C43Cu;
L_809743A: cyc -= 2; { u32 t = r14 + 460; r14 = 0x809743Du; pc = t & ~1u; goto out; }
L_809743C: cyc -= 2; CMP(r0, 0x0u);
L_809743E: cyc -= 2; if (fz) { pc = 0x8097464u; goto out; }
L_8097440: cyc -= 2; r1 = rd8(r4 + 24);
L_8097442: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8097444: cyc -= 2; SUBS(r0, 0u, r0);
L_8097446: cyc -= 2; r0 &= r1; NZ(r0);
L_8097448: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809744A: cyc -= 2; r0 |= r1; NZ(r0);
L_809744C: cyc -= 2; w8(r4 + 24, r0);
L_809744E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8097450: cyc -= 2; w8(r4 + 12, r0);
L_8097452: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097454: cyc -= 2; r14 = 0x8097458u;
L_8097456: cyc -= 2; { u32 t = r14 + 308; r14 = 0x8097459u; pc = t & ~1u; goto out; }
L_8097458: cyc -= 2; { pc = 0x8097468u; goto out; }
    pc = 0x809745Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8178(void)
{
    REGS();
    switch (pc) {
    case 0x8097464u: goto L_8097464;
    case 0x8097466u: goto L_8097466;
    case 0x8097468u: goto L_8097468;
    default: goto bad;
    }
L_8097464: cyc -= 2; r14 = 0x805B468u;
L_8097466: cyc -= 2; { u32 t = r14 + 640; r14 = 0x8097469u; pc = t & ~1u; goto out; }
L_8097468: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809746Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8179(void)
{
    REGS();
    switch (pc) {
    case 0x809746Cu: goto L_809746C;
    case 0x809746Eu: goto L_809746E;
    case 0x8097470u: goto L_8097470;
    case 0x8097472u: goto L_8097472;
    case 0x8097474u: goto L_8097474;
    case 0x8097476u: goto L_8097476;
    case 0x8097478u: goto L_8097478;
    case 0x809747Au: goto L_809747A;
    case 0x809747Cu: goto L_809747C;
    case 0x809747Eu: goto L_809747E;
    case 0x8097480u: goto L_8097480;
    case 0x8097482u: goto L_8097482;
    case 0x8097484u: goto L_8097484;
    case 0x8097486u: goto L_8097486;
    case 0x8097488u: goto L_8097488;
    case 0x809748Au: goto L_809748A;
    case 0x809748Cu: goto L_809748C;
    case 0x809748Eu: goto L_809748E;
    case 0x8097490u: goto L_8097490;
    case 0x8097492u: goto L_8097492;
    case 0x8097494u: goto L_8097494;
    case 0x8097496u: goto L_8097496;
    case 0x8097498u: goto L_8097498;
    case 0x809749Au: goto L_809749A;
    case 0x809749Cu: goto L_809749C;
    case 0x809749Eu: goto L_809749E;
    case 0x80974A0u: goto L_80974A0;
    default: goto bad;
    }
L_809746C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809746E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8097470: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8097472: cyc -= 2; r0 = ldr16(r0 + 0);
L_8097474: cyc -= 2; r14 = 0x807C478u;
L_8097476: cyc -= 2; { u32 t = r14 + 400; r14 = 0x8097479u; pc = t & ~1u; goto out; }
L_8097478: cyc -= 2; CMP(r0, 0x0u);
L_809747A: cyc -= 2; if (fz) goto L_80974A0;
L_809747C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809747E: cyc -= 2; r14 = 0x8078482u;
L_8097480: cyc -= 2; { u32 t = r14 + 58; r14 = 0x8097483u; pc = t & ~1u; goto out; }
L_8097482: cyc -= 2; r0 = 0x2034490u;
L_8097484: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8097486: cyc -= 2; w8(r0 + 0, r1);
L_8097488: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809748A: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_809748C: cyc -= 2; r14 = 0x805D490u;
L_809748E: cyc -= 2; { u32 t = r14 + 2776; r14 = 0x8097491u; pc = t & ~1u; goto out; }
L_8097490: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097492: cyc -= 2; r14 = 0x8097496u;
L_8097494: cyc -= 2; { u32 t = r14 + 170; r14 = 0x8097497u; pc = t & ~1u; goto out; }
L_8097496: cyc -= 2; CMP(r0, 0x0u);
L_8097498: cyc -= 2; if (!fz) goto L_80974A0;
L_809749A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809749C: cyc -= 2; r14 = 0x80974A0u;
L_809749E: cyc -= 2; { u32 t = r14 + 164; r14 = 0x80974A1u; pc = t & ~1u; goto out; }
L_80974A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80974A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8180(void)
{
    REGS();
    switch (pc) {
    case 0x80974A8u: goto L_80974A8;
    default: goto bad;
    }
L_80974A8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80974AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8181(void)
{
    REGS();
    switch (pc) {
    case 0x80974ACu: goto L_80974AC;
    default: goto bad;
    }
L_80974AC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80974AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8182(void)
{
    REGS();
    switch (pc) {
    case 0x80974B0u: goto L_80974B0;
    case 0x80974B2u: goto L_80974B2;
    case 0x80974B4u: goto L_80974B4;
    case 0x80974B6u: goto L_80974B6;
    case 0x80974B8u: goto L_80974B8;
    case 0x80974BAu: goto L_80974BA;
    case 0x80974BCu: goto L_80974BC;
    case 0x80974BEu: goto L_80974BE;
    case 0x80974C0u: goto L_80974C0;
    case 0x80974C2u: goto L_80974C2;
    case 0x80974C4u: goto L_80974C4;
    case 0x80974C6u: goto L_80974C6;
    case 0x80974C8u: goto L_80974C8;
    case 0x80974CAu: goto L_80974CA;
    case 0x80974CCu: goto L_80974CC;
    case 0x80974CEu: goto L_80974CE;
    case 0x80974D0u: goto L_80974D0;
    case 0x80974D2u: goto L_80974D2;
    case 0x80974D4u: goto L_80974D4;
    case 0x80974D6u: goto L_80974D6;
    case 0x80974D8u: goto L_80974D8;
    case 0x80974DAu: goto L_80974DA;
    case 0x80974DCu: goto L_80974DC;
    case 0x80974DEu: goto L_80974DE;
    case 0x80974E0u: goto L_80974E0;
    case 0x80974E2u: goto L_80974E2;
    case 0x80974E4u: goto L_80974E4;
    case 0x80974E6u: goto L_80974E6;
    case 0x80974E8u: goto L_80974E8;
    case 0x80974EAu: goto L_80974EA;
    case 0x80974ECu: goto L_80974EC;
    case 0x80974EEu: goto L_80974EE;
    case 0x80974F0u: goto L_80974F0;
    case 0x80974F2u: goto L_80974F2;
    case 0x80974F4u: goto L_80974F4;
    case 0x80974F6u: goto L_80974F6;
    case 0x80974F8u: goto L_80974F8;
    case 0x80974FAu: goto L_80974FA;
    case 0x80974FCu: goto L_80974FC;
    case 0x80974FEu: goto L_80974FE;
    case 0x8097500u: goto L_8097500;
    case 0x8097502u: goto L_8097502;
    case 0x8097504u: goto L_8097504;
    case 0x8097506u: goto L_8097506;
    case 0x8097508u: goto L_8097508;
    case 0x809750Au: goto L_809750A;
    case 0x809750Cu: goto L_809750C;
    case 0x809750Eu: goto L_809750E;
    case 0x8097510u: goto L_8097510;
    case 0x8097512u: goto L_8097512;
    case 0x8097514u: goto L_8097514;
    case 0x8097516u: goto L_8097516;
    case 0x8097518u: goto L_8097518;
    case 0x809751Au: goto L_809751A;
    case 0x809751Cu: goto L_809751C;
    case 0x809751Eu: goto L_809751E;
    case 0x8097520u: goto L_8097520;
    case 0x8097522u: goto L_8097522;
    case 0x8097524u: goto L_8097524;
    case 0x8097526u: goto L_8097526;
    case 0x8097528u: goto L_8097528;
    case 0x809752Au: goto L_809752A;
    case 0x809752Cu: goto L_809752C;
    case 0x809752Eu: goto L_809752E;
    case 0x8097530u: goto L_8097530;
    case 0x8097532u: goto L_8097532;
    case 0x8097534u: goto L_8097534;
    case 0x8097536u: goto L_8097536;
    default: goto bad;
    }
L_80974B0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80974B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80974B4: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80974B6: cyc -= 2; r14 = 0x805D4BAu;
L_80974B8: cyc -= 2; { u32 t = r14 + 2782; r14 = 0x80974BBu; pc = t & ~1u; goto out; }
L_80974BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80974BC: cyc -= 2; r14 = 0x80044C0u;
L_80974BE: cyc -= 2; { u32 t = r14 + 52; r14 = 0x80974C1u; pc = t & ~1u; goto out; }
L_80974C0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80974C2: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80974C4: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80974C6: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80974C8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80974CA: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80974CC: cyc -= 2; r2 = rd8(r2 + 0);
L_80974CE: cyc -= 2; r14 = 0x80564D2u;
L_80974D0: cyc -= 2; { u32 t = r14 + 3650; r14 = 0x80974D3u; pc = t & ~1u; goto out; }
L_80974D2: cyc -= 2; r0 = rd8(r4 + 14);
L_80974D4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80974D6: cyc -= 2; w8(r4 + 14, r0);
L_80974D8: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80974DA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80974DC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_80974DE: cyc -= 2; CMP(r5, 0x0u);
L_80974E0: cyc -= 2; if (!fz) goto L_8097536;
L_80974E2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80974E4: cyc -= 2; w8(r4 + 14, r0);
L_80974E6: cyc -= 2; r0 = rd8(r4 + 15);
L_80974E8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80974EA: cyc -= 2; w8(r4 + 15, r0);
L_80974EC: cyc -= 2; r1 &= r0; NZ(r1);
L_80974EE: cyc -= 2; r6 = 0x3000F50u;
L_80974F0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80974F2: cyc -= 2; SUBS(r0, r0, r1);
L_80974F4: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80974F6: cyc -= 2; r0 |= r1; NZ(r0);
L_80974F8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80974FA: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80974FC: cyc -= 2; w16(r1 + 0, r0);
L_80974FE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8097500: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8097502: cyc -= 2; CMP(r0, 0x10u);
L_8097504: cyc -= 2; if (!fz) goto L_8097536;
L_8097506: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8097508: cyc -= 2; r14 = 0x807750Cu;
L_809750A: cyc -= 2; { u32 t = r14 + 4016; r14 = 0x809750Du; pc = t & ~1u; goto out; }
L_809750C: cyc -= 2; r1 = 0x2034490u;
L_809750E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8097510: cyc -= 2; w8(r1 + 0, r0);
L_8097512: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8097514: cyc -= 2; ADDS(r0, r0, 0x66u);
L_8097516: cyc -= 2; w16(r0 + 0, r5);
L_8097518: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809751A: cyc -= 2; r14 = 0x809751Eu;
L_809751C: cyc -= 2; { u32 t = r14 + 110; r14 = 0x809751Fu; pc = t & ~1u; goto out; }
L_809751E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8097520: cyc -= 2; w8(r4 + 12, r0);
L_8097522: cyc -= 2; r1 = rd8(r4 + 25);
L_8097524: cyc -= 2; SUBS(r0, r0, 0x11u);
L_8097526: cyc -= 2; r0 &= r1; NZ(r0);
L_8097528: cyc -= 2; w8(r4 + 25, r0);
L_809752A: cyc -= 2; r0 = 0x72u; NZ(r0);
L_809752C: cyc -= 2; r14 = 0x80A2530u;
L_809752E: cyc -= 2; { u32 t = r14 + 1360; r14 = 0x8097531u; pc = t & ~1u; goto out; }
L_8097530: cyc -= 2; r0 = 0x63u; NZ(r0);
L_8097532: cyc -= 2; r14 = 0x807C536u;
L_8097534: cyc -= 2; { u32 t = r14 + 498; r14 = 0x8097537u; pc = t & ~1u; goto out; }
L_8097536: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097538u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8183(void)
{
    REGS();
    switch (pc) {
    case 0x8097540u: goto L_8097540;
    case 0x8097542u: goto L_8097542;
    case 0x8097544u: goto L_8097544;
    case 0x8097546u: goto L_8097546;
    case 0x8097548u: goto L_8097548;
    case 0x809754Au: goto L_809754A;
    case 0x809754Cu: goto L_809754C;
    case 0x809754Eu: goto L_809754E;
    case 0x8097550u: goto L_8097550;
    case 0x8097552u: goto L_8097552;
    case 0x8097554u: goto L_8097554;
    case 0x8097556u: goto L_8097556;
    case 0x8097558u: goto L_8097558;
    case 0x809755Au: goto L_809755A;
    case 0x809755Cu: goto L_809755C;
    case 0x809755Eu: goto L_809755E;
    case 0x8097560u: goto L_8097560;
    case 0x8097562u: goto L_8097562;
    case 0x8097564u: goto L_8097564;
    case 0x8097566u: goto L_8097566;
    case 0x8097568u: goto L_8097568;
    case 0x809756Au: goto L_809756A;
    case 0x809756Cu: goto L_809756C;
    case 0x809756Eu: goto L_809756E;
    case 0x8097570u: goto L_8097570;
    case 0x8097572u: goto L_8097572;
    case 0x8097574u: goto L_8097574;
    case 0x8097576u: goto L_8097576;
    case 0x8097578u: goto L_8097578;
    case 0x809757Au: goto L_809757A;
    case 0x809757Cu: goto L_809757C;
    case 0x809757Eu: goto L_809757E;
    case 0x8097580u: goto L_8097580;
    case 0x8097582u: goto L_8097582;
    case 0x8097584u: goto L_8097584;
    case 0x8097586u: goto L_8097586;
    default: goto bad;
    }
L_8097540: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8097542: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8097544: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8097546: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8097548: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809754A: cyc -= 2; w8(r0 + 12, r1);
L_809754C: cyc -= 2; r2 = rd8(r0 + 24);
L_809754E: cyc -= 2; SUBS(r1, r1, 0x7u);
L_8097550: cyc -= 2; r1 &= r2; NZ(r1);
L_8097552: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8097554: cyc -= 2; r1 |= r2; NZ(r1);
L_8097556: cyc -= 2; w8(r0 + 24, r1);
L_8097558: cyc -= 2; r2 = rd8(r0 + 25);
L_809755A: cyc -= 2; r1 = 0xDu; NZ(r1);
L_809755C: cyc -= 2; SUBS(r1, 0u, r1);
L_809755E: cyc -= 2; r1 &= r2; NZ(r1);
L_8097560: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8097562: cyc -= 2; r1 |= r2; NZ(r1);
L_8097564: cyc -= 2; w8(r0 + 25, r1);
L_8097566: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_8097568: cyc -= 2; w8(r0 + 14, r1);
L_809756A: cyc -= 2; w8(r0 + 15, r3);
L_809756C: cyc -= 2; r1 = 0x3000F50u;
L_809756E: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8097570: cyc -= 2; ADDS(r2, r2, 0x66u);
L_8097572: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_8097574: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8097576: cyc -= 2; w16(r2 + 0, r0);
L_8097578: cyc -= 2; ADDS(r1, r1, 0x68u);
L_809757A: cyc -= 2; ADDS(r0, r0, 0xC0u);
L_809757C: cyc -= 2; w16(r1 + 0, r0);
L_809757E: cyc -= 2; r0 = 0xA5u; NZ(r0);
L_8097580: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8097582: cyc -= 2; r14 = 0x80A2586u;
L_8097584: cyc -= 2; { u32 t = r14 + 1274; r14 = 0x8097587u; pc = t & ~1u; goto out; }
L_8097586: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097588u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8184(void)
{
    REGS();
    switch (pc) {
    case 0x809758Cu: goto L_809758C;
    case 0x809758Eu: goto L_809758E;
    case 0x8097590u: goto L_8097590;
    case 0x8097592u: goto L_8097592;
    case 0x8097594u: goto L_8097594;
    case 0x8097596u: goto L_8097596;
    case 0x8097598u: goto L_8097598;
    case 0x809759Au: goto L_809759A;
    case 0x809759Cu: goto L_809759C;
    case 0x809759Eu: goto L_809759E;
    case 0x80975A0u: goto L_80975A0;
    case 0x80975A2u: goto L_80975A2;
    case 0x80975A4u: goto L_80975A4;
    case 0x80975A6u: goto L_80975A6;
    case 0x80975A8u: goto L_80975A8;
    case 0x80975AAu: goto L_80975AA;
    case 0x80975ACu: goto L_80975AC;
    case 0x80975AEu: goto L_80975AE;
    case 0x80975B0u: goto L_80975B0;
    case 0x80975B2u: goto L_80975B2;
    case 0x80975B4u: goto L_80975B4;
    case 0x80975B6u: goto L_80975B6;
    case 0x80975B8u: goto L_80975B8;
    case 0x80975BAu: goto L_80975BA;
    case 0x80975BCu: goto L_80975BC;
    case 0x80975BEu: goto L_80975BE;
    case 0x80975C0u: goto L_80975C0;
    case 0x80975C2u: goto L_80975C2;
    case 0x80975C4u: goto L_80975C4;
    case 0x80975C6u: goto L_80975C6;
    default: goto bad;
    }
L_809758C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809758E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8097590: cyc -= 2; r1 = ldr16(r5 + 46);
L_8097592: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8097594: cyc -= 2; r0 &= r1; NZ(r0);
L_8097596: cyc -= 2; CMP(r0, 0x0u);
L_8097598: cyc -= 2; if (!fz) { pc = 0x80975D0u; goto out; }
L_809759A: cyc -= 2; r0 = 0x8122AB2u;
L_809759C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809759E: cyc -= 2; r1 = ldrsh(r5 + r2);
L_80975A0: cyc -= 2; r3 = 0x3000BF0u;
L_80975A2: cyc -= 2; r2 = ldr16(r3 + 6);
L_80975A4: cyc -= 2; SUBS(r1, r1, r2);
L_80975A6: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80975A8: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_80975AA: cyc -= 2; r1 &= r4; NZ(r1);
L_80975AC: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80975AE: cyc -= 2; r2 = ldrsh(r5 + r6);
L_80975B0: cyc -= 2; r3 = ldr16(r3 + 8);
L_80975B2: cyc -= 2; SUBS(r2, r2, r3);
L_80975B4: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80975B6: cyc -= 2; r2 &= r4; NZ(r2);
L_80975B8: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80975BA: cyc -= 2; r1 |= r2; NZ(r1);
L_80975BC: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80975BE: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80975C0: cyc -= 2; r2 = rd8(r2 + 0);
L_80975C2: cyc -= 2; r14 = 0x801A5C6u;
L_80975C4: cyc -= 2; { u32 t = r14 + 2430; r14 = 0x80975C7u; pc = t & ~1u; goto out; }
L_80975C6: cyc -= 2; { pc = 0x80975FCu; goto out; }
    pc = 0x80975C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8185(void)
{
    REGS();
    switch (pc) {
    case 0x80975D0u: goto L_80975D0;
    case 0x80975D2u: goto L_80975D2;
    case 0x80975D4u: goto L_80975D4;
    case 0x80975D6u: goto L_80975D6;
    case 0x80975D8u: goto L_80975D8;
    case 0x80975DAu: goto L_80975DA;
    case 0x80975DCu: goto L_80975DC;
    case 0x80975DEu: goto L_80975DE;
    case 0x80975E0u: goto L_80975E0;
    case 0x80975E2u: goto L_80975E2;
    case 0x80975E4u: goto L_80975E4;
    case 0x80975E6u: goto L_80975E6;
    case 0x80975E8u: goto L_80975E8;
    case 0x80975EAu: goto L_80975EA;
    case 0x80975ECu: goto L_80975EC;
    case 0x80975EEu: goto L_80975EE;
    case 0x80975F0u: goto L_80975F0;
    case 0x80975F2u: goto L_80975F2;
    case 0x80975F4u: goto L_80975F4;
    case 0x80975F6u: goto L_80975F6;
    case 0x80975F8u: goto L_80975F8;
    case 0x80975FAu: goto L_80975FA;
    case 0x80975FCu: goto L_80975FC;
    default: goto bad;
    }
L_80975D0: cyc -= 2; r0 = 0x8122A8Cu;
L_80975D2: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80975D4: cyc -= 2; r1 = ldrsh(r5 + r2);
L_80975D6: cyc -= 2; r3 = 0x3000BF0u;
L_80975D8: cyc -= 2; r2 = ldr16(r3 + 6);
L_80975DA: cyc -= 2; SUBS(r1, r1, r2);
L_80975DC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80975DE: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_80975E0: cyc -= 2; r1 &= r4; NZ(r1);
L_80975E2: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80975E4: cyc -= 2; r2 = ldrsh(r5 + r6);
L_80975E6: cyc -= 2; r3 = ldr16(r3 + 8);
L_80975E8: cyc -= 2; SUBS(r2, r2, r3);
L_80975EA: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80975EC: cyc -= 2; r2 &= r4; NZ(r2);
L_80975EE: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80975F0: cyc -= 2; r1 |= r2; NZ(r1);
L_80975F2: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80975F4: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80975F6: cyc -= 2; r2 = rd8(r2 + 0);
L_80975F8: cyc -= 2; r14 = 0x801A5FCu;
L_80975FA: cyc -= 2; { u32 t = r14 + 2376; r14 = 0x80975FDu; pc = t & ~1u; goto out; }
L_80975FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80975FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8186(void)
{
    REGS();
    switch (pc) {
    case 0x8097608u: goto L_8097608;
    case 0x809760Au: goto L_809760A;
    case 0x809760Cu: goto L_809760C;
    case 0x809760Eu: goto L_809760E;
    case 0x8097610u: goto L_8097610;
    case 0x8097612u: goto L_8097612;
    case 0x8097614u: goto L_8097614;
    case 0x8097616u: goto L_8097616;
    case 0x8097618u: goto L_8097618;
    default: goto bad;
    }
L_8097608: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809760A: cyc -= 2; r2 = 0x8122ACCu;
L_809760C: cyc -= 2; r1 = rd8(r0 + 12);
L_809760E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8097610: cyc -= 2; ADDS(r1, r1, r2);
L_8097612: cyc -= 2; r1 = ldr32(r1 + 0);
L_8097614: cyc -= 2; r14 = 0x8000618u;
L_8097616: cyc -= 2; { u32 t = r14 + 2340; r14 = 0x8097619u; pc = t & ~1u; goto out; }
L_8097618: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809761Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8187(void)
{
    REGS();
    switch (pc) {
    case 0x8097620u: goto L_8097620;
    case 0x8097622u: goto L_8097622;
    case 0x8097624u: goto L_8097624;
    case 0x8097626u: goto L_8097626;
    case 0x8097628u: goto L_8097628;
    case 0x809762Au: goto L_809762A;
    case 0x809762Cu: goto L_809762C;
    case 0x809762Eu: goto L_809762E;
    case 0x8097630u: goto L_8097630;
    case 0x8097632u: goto L_8097632;
    case 0x8097634u: goto L_8097634;
    case 0x8097636u: goto L_8097636;
    case 0x8097638u: goto L_8097638;
    case 0x809763Au: goto L_809763A;
    case 0x809763Cu: goto L_809763C;
    case 0x809763Eu: goto L_809763E;
    case 0x8097640u: goto L_8097640;
    case 0x8097642u: goto L_8097642;
    case 0x8097644u: goto L_8097644;
    case 0x8097646u: goto L_8097646;
    case 0x8097648u: goto L_8097648;
    case 0x809764Au: goto L_809764A;
    case 0x809764Cu: goto L_809764C;
    case 0x809764Eu: goto L_809764E;
    case 0x8097650u: goto L_8097650;
    case 0x8097652u: goto L_8097652;
    case 0x8097654u: goto L_8097654;
    case 0x8097656u: goto L_8097656;
    case 0x8097658u: goto L_8097658;
    default: goto bad;
    }
L_8097620: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8097622: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8097624: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8097626: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8097628: cyc -= 2; w8(r4 + 12, r2);
L_809762A: cyc -= 2; r1 = rd8(r4 + 24);
L_809762C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809762E: cyc -= 2; SUBS(r0, 0u, r0);
L_8097630: cyc -= 2; r0 &= r1; NZ(r0);
L_8097632: cyc -= 2; r0 |= r3; NZ(r0);
L_8097634: cyc -= 2; w8(r4 + 24, r0);
L_8097636: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097638: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809763A: cyc -= 2; w8(r0 + 0, r2);
L_809763C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809763E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8097640: cyc -= 2; r1 = rd8(r2 + 0);
L_8097642: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8097644: cyc -= 2; SUBS(r0, 0u, r0);
L_8097646: cyc -= 2; r0 &= r1; NZ(r0);
L_8097648: cyc -= 2; w8(r2 + 0, r0);
L_809764A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809764C: cyc -= 2; r14 = 0x8016650u;
L_809764E: cyc -= 2; { u32 t = r14 + 1016; r14 = 0x8097651u; pc = t & ~1u; goto out; }
L_8097650: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097652: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8097654: cyc -= 2; r14 = 0x8003658u;
L_8097656: cyc -= 2; { u32 t = r14 + 3308; r14 = 0x8097659u; pc = t & ~1u; goto out; }
L_8097658: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809765Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8188(void)
{
    REGS();
    switch (pc) {
    case 0x809765Cu: goto L_809765C;
    case 0x809765Eu: goto L_809765E;
    case 0x8097660u: goto L_8097660;
    case 0x8097662u: goto L_8097662;
    case 0x8097664u: goto L_8097664;
    case 0x8097666u: goto L_8097666;
    case 0x8097668u: goto L_8097668;
    case 0x809766Au: goto L_809766A;
    case 0x809766Cu: goto L_809766C;
    case 0x809766Eu: goto L_809766E;
    case 0x8097670u: goto L_8097670;
    case 0x8097672u: goto L_8097672;
    case 0x8097674u: goto L_8097674;
    default: goto bad;
    }
L_809765C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809765E: cyc -= 2; r14 = 0x8003662u;
L_8097660: cyc -= 2; { u32 t = r14 + 3310; r14 = 0x8097663u; pc = t & ~1u; goto out; }
L_8097662: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8097664: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8097666: cyc -= 2; r2 = 0x8122B00u;
L_8097668: cyc -= 2; r1 = rd8(r0 + 12);
L_809766A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809766C: cyc -= 2; ADDS(r1, r1, r2);
L_809766E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8097670: cyc -= 2; r14 = 0x8000674u;
L_8097672: cyc -= 2; { u32 t = r14 + 2248; r14 = 0x8097675u; pc = t & ~1u; goto out; }
L_8097674: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8189(void)
{
    REGS();
    switch (pc) {
    case 0x809767Cu: goto L_809767C;
    case 0x809767Eu: goto L_809767E;
    case 0x8097680u: goto L_8097680;
    case 0x8097682u: goto L_8097682;
    case 0x8097684u: goto L_8097684;
    case 0x8097686u: goto L_8097686;
    case 0x8097688u: goto L_8097688;
    case 0x809768Au: goto L_809768A;
    case 0x809768Cu: goto L_809768C;
    case 0x809768Eu: goto L_809768E;
    case 0x8097690u: goto L_8097690;
    case 0x8097692u: goto L_8097692;
    case 0x8097694u: goto L_8097694;
    case 0x8097696u: goto L_8097696;
    case 0x8097698u: goto L_8097698;
    case 0x809769Au: goto L_809769A;
    case 0x809769Cu: goto L_809769C;
    case 0x809769Eu: goto L_809769E;
    case 0x80976A0u: goto L_80976A0;
    case 0x80976A2u: goto L_80976A2;
    case 0x80976A4u: goto L_80976A4;
    case 0x80976A6u: goto L_80976A6;
    case 0x80976A8u: goto L_80976A8;
    case 0x80976AAu: goto L_80976AA;
    case 0x80976ACu: goto L_80976AC;
    case 0x80976AEu: goto L_80976AE;
    case 0x80976B0u: goto L_80976B0;
    case 0x80976B2u: goto L_80976B2;
    case 0x80976B4u: goto L_80976B4;
    case 0x80976B6u: goto L_80976B6;
    case 0x80976B8u: goto L_80976B8;
    case 0x80976BAu: goto L_80976BA;
    case 0x80976BCu: goto L_80976BC;
    case 0x80976BEu: goto L_80976BE;
    case 0x80976C0u: goto L_80976C0;
    case 0x80976C2u: goto L_80976C2;
    case 0x80976C4u: goto L_80976C4;
    case 0x80976C6u: goto L_80976C6;
    case 0x80976C8u: goto L_80976C8;
    case 0x80976CAu: goto L_80976CA;
    case 0x80976CCu: goto L_80976CC;
    case 0x80976CEu: goto L_80976CE;
    case 0x80976D0u: goto L_80976D0;
    case 0x80976D2u: goto L_80976D2;
    case 0x80976D4u: goto L_80976D4;
    case 0x80976D6u: goto L_80976D6;
    case 0x80976D8u: goto L_80976D8;
    case 0x80976DAu: goto L_80976DA;
    case 0x80976DCu: goto L_80976DC;
    case 0x80976DEu: goto L_80976DE;
    case 0x80976E0u: goto L_80976E0;
    case 0x80976E2u: goto L_80976E2;
    case 0x80976E4u: goto L_80976E4;
    case 0x80976E6u: goto L_80976E6;
    case 0x80976E8u: goto L_80976E8;
    case 0x80976EAu: goto L_80976EA;
    case 0x80976ECu: goto L_80976EC;
    case 0x80976EEu: goto L_80976EE;
    case 0x80976F0u: goto L_80976F0;
    case 0x80976F2u: goto L_80976F2;
    case 0x80976F4u: goto L_80976F4;
    case 0x80976F6u: goto L_80976F6;
    case 0x80976F8u: goto L_80976F8;
    case 0x80976FAu: goto L_80976FA;
    case 0x80976FCu: goto L_80976FC;
    case 0x80976FEu: goto L_80976FE;
    case 0x8097700u: goto L_8097700;
    case 0x8097702u: goto L_8097702;
    case 0x8097704u: goto L_8097704;
    case 0x8097706u: goto L_8097706;
    case 0x8097708u: goto L_8097708;
    case 0x809770Au: goto L_809770A;
    case 0x809770Cu: goto L_809770C;
    case 0x809770Eu: goto L_809770E;
    case 0x8097710u: goto L_8097710;
    case 0x8097712u: goto L_8097712;
    case 0x8097714u: goto L_8097714;
    case 0x8097716u: goto L_8097716;
    case 0x8097718u: goto L_8097718;
    case 0x809771Au: goto L_809771A;
    case 0x809771Cu: goto L_809771C;
    case 0x809771Eu: goto L_809771E;
    case 0x8097720u: goto L_8097720;
    case 0x8097722u: goto L_8097722;
    case 0x8097724u: goto L_8097724;
    case 0x8097726u: goto L_8097726;
    case 0x8097728u: goto L_8097728;
    case 0x809772Au: goto L_809772A;
    case 0x809772Cu: goto L_809772C;
    case 0x809772Eu: goto L_809772E;
    case 0x8097730u: goto L_8097730;
    case 0x8097732u: goto L_8097732;
    default: goto bad;
    }
L_809767C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809767E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8097680: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8097682: cyc -= 2; w8(r4 + 12, r0);
L_8097684: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097686: cyc -= 2; r14 = 0x801668Au;
L_8097688: cyc -= 2; { u32 t = r14 + 958; r14 = 0x809768Bu; pc = t & ~1u; goto out; }
L_809768A: cyc -= 2; r0 = rd8(r4 + 10);
L_809768C: cyc -= 2; CMP(r0, 0x1u);
L_809768E: cyc -= 2; if (fz) goto L_80976D6;
L_8097690: cyc -= 2; CMP(r0, 0x1u);
L_8097692: cyc -= 2; if (!fz && fn == fv) goto L_809769A;
L_8097694: cyc -= 2; CMP(r0, 0x0u);
L_8097696: cyc -= 2; if (fz) goto L_80976AC;
L_8097698: cyc -= 2; goto L_8097732;
L_809769A: cyc -= 2; CMP(r0, 0x3u);
L_809769C: cyc -= 2; if (!fz && fn == fv) goto L_8097732;
L_809769E: cyc -= 2; r0 = rd8(r4 + 11);
L_80976A0: cyc -= 2; w8(r4 + 30, r0);
L_80976A2: cyc -= 2; r0 = rd8(r4 + 24);
L_80976A4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80976A6: cyc -= 2; r0 |= r1; NZ(r0);
L_80976A8: cyc -= 2; w8(r4 + 24, r0);
L_80976AA: cyc -= 2; goto L_809772C;
L_80976AC: cyc -= 2; r2 = ldr16(r4 + 46);
L_80976AE: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80976B0: cyc -= 2; SUBS(r1, 0u, r1);
L_80976B2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80976B4: cyc -= 2; r0 &= r2; NZ(r0);
L_80976B6: cyc -= 2; w16(r4 + 46, r0);
L_80976B8: cyc -= 2; r0 = ldr16(r4 + 50);
L_80976BA: cyc -= 2; r1 &= r0; NZ(r1);
L_80976BC: cyc -= 2; w16(r4 + 50, r1);
L_80976BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80976C0: cyc -= 2; r14 = 0x80976C4u;
L_80976C2: cyc -= 2; { u32 t = r14 + 132; r14 = 0x80976C5u; pc = t & ~1u; goto out; }
L_80976C4: cyc -= 2; r0 = rd8(r4 + 11);
L_80976C6: cyc -= 2; CMP(r0, 0x0u);
L_80976C8: cyc -= 2; if (fz) goto L_8097732;
L_80976CA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80976CC: cyc -= 2; ADDS(r1, r1, 0xBu);
L_80976CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80976D0: cyc -= 2; r14 = 0x801C6D4u;
L_80976D2: cyc -= 2; { u32 t = r14 + 3096; r14 = 0x80976D5u; pc = t & ~1u; goto out; }
L_80976D4: cyc -= 2; goto L_8097732;
L_80976D6: cyc -= 2; r0 = rd8(r4 + 11);
L_80976D8: cyc -= 2; w8(r4 + 30, r0);
L_80976DA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80976DC: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
L_80976DE: cyc -= 2; CMP(r0, 0x1u);
L_80976E0: cyc -= 2; if (fz) goto L_8097706;
L_80976E2: cyc -= 2; CMP(r0, 0x1u);
L_80976E4: cyc -= 2; if (!fz && fn == fv) goto L_80976EC;
L_80976E6: cyc -= 2; CMP(r0, 0x0u);
L_80976E8: cyc -= 2; if (fz) goto L_80976F8;
L_80976EA: cyc -= 2; goto L_809772C;
L_80976EC: cyc -= 2; CMP(r0, 0x2u);
L_80976EE: cyc -= 2; if (!fz) goto L_809772C;
L_80976F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80976F2: cyc -= 2; r1 = 0xDu; NZ(r1);
L_80976F4: cyc -= 2; r14 = 0x801C6F8u;
L_80976F6: cyc -= 2; { u32 t = r14 + 3060; r14 = 0x80976F9u; pc = t & ~1u; goto out; }
L_80976F8: cyc -= 2; r0 = rd8(r4 + 27);
L_80976FA: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80976FC: cyc -= 2; r1 &= r0; NZ(r1);
L_80976FE: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8097700: cyc -= 2; r1 |= r0; NZ(r1);
L_8097702: cyc -= 2; w8(r4 + 27, r1);
L_8097704: cyc -= 2; goto L_809772C;
L_8097706: cyc -= 2; r1 = rd8(r4 + 27);
L_8097708: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_809770A: cyc -= 2; r0 &= r1; NZ(r0);
L_809770C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809770E: cyc -= 2; r0 |= r1; NZ(r0);
L_8097710: cyc -= 2; w8(r4 + 27, r0);
L_8097712: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8097714: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8097716: cyc -= 2; r1 = rd8(r2 + 0);
L_8097718: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809771A: cyc -= 2; SUBS(r0, 0u, r0);
L_809771C: cyc -= 2; r0 &= r1; NZ(r0);
L_809771E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8097720: cyc -= 2; r0 |= r1; NZ(r0);
L_8097722: cyc -= 2; w8(r2 + 0, r0);
L_8097724: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097726: cyc -= 2; r1 = 0xBu; NZ(r1);
L_8097728: cyc -= 2; r14 = 0x801C72Cu;
L_809772A: cyc -= 2; { u32 t = r14 + 3008; r14 = 0x809772Du; pc = t & ~1u; goto out; }
L_809772C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809772E: cyc -= 2; r14 = 0x8097732u;
L_8097730: cyc -= 2; { u32 t = r14 + 146; r14 = 0x8097733u; pc = t & ~1u; goto out; }
L_8097732: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097734u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8190(void)
{
    REGS();
    switch (pc) {
    case 0x8097734u: goto L_8097734;
    case 0x8097736u: goto L_8097736;
    case 0x8097738u: goto L_8097738;
    case 0x809773Au: goto L_809773A;
    case 0x809773Cu: goto L_809773C;
    case 0x809773Eu: goto L_809773E;
    case 0x8097740u: goto L_8097740;
    case 0x8097742u: goto L_8097742;
    case 0x8097744u: goto L_8097744;
    default: goto bad;
    }
L_8097734: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8097736: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8097738: cyc -= 2; r0 = rd8(r1 + 10);
L_809773A: cyc -= 2; CMP(r0, 0x0u);
L_809773C: cyc -= 2; if (fz) goto L_8097744;
L_809773E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8097740: cyc -= 2; r14 = 0x8097744u;
L_8097742: cyc -= 2; { u32 t = r14 + 92; r14 = 0x8097745u; pc = t & ~1u; goto out; }
L_8097744: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8191(void)
{
    REGS();
    switch (pc) {
    case 0x8097748u: goto L_8097748;
    case 0x809774Au: goto L_809774A;
    case 0x809774Cu: goto L_809774C;
    case 0x809774Eu: goto L_809774E;
    case 0x8097750u: goto L_8097750;
    case 0x8097752u: goto L_8097752;
    case 0x8097754u: goto L_8097754;
    case 0x8097756u: goto L_8097756;
    case 0x8097758u: goto L_8097758;
    case 0x809775Au: goto L_809775A;
    case 0x809775Cu: goto L_809775C;
    case 0x809775Eu: goto L_809775E;
    case 0x8097760u: goto L_8097760;
    case 0x8097762u: goto L_8097762;
    case 0x8097764u: goto L_8097764;
    case 0x8097766u: goto L_8097766;
    case 0x8097768u: goto L_8097768;
    case 0x809776Au: goto L_809776A;
    case 0x809776Cu: goto L_809776C;
    case 0x809776Eu: goto L_809776E;
    case 0x8097770u: goto L_8097770;
    case 0x8097772u: goto L_8097772;
    case 0x8097774u: goto L_8097774;
    case 0x8097776u: goto L_8097776;
    case 0x8097778u: goto L_8097778;
    case 0x809777Au: goto L_809777A;
    case 0x809777Cu: goto L_809777C;
    case 0x809777Eu: goto L_809777E;
    case 0x8097780u: goto L_8097780;
    case 0x8097782u: goto L_8097782;
    case 0x8097784u: goto L_8097784;
    case 0x8097786u: goto L_8097786;
    case 0x8097788u: goto L_8097788;
    case 0x809778Au: goto L_809778A;
    case 0x809778Cu: goto L_809778C;
    case 0x809778Eu: goto L_809778E;
    case 0x8097790u: goto L_8097790;
    default: goto bad;
    }
L_8097748: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809774A: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809774C: cyc -= 2; r1 = ldrsh(r0 + r2);
L_809774E: cyc -= 2; r3 = 0x3000BF0u;
L_8097750: cyc -= 2; r2 = ldr16(r3 + 6);
L_8097752: cyc -= 2; SUBS(r1, r1, r2);
L_8097754: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
L_8097756: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8097758: cyc -= 2; r5 &= r2; NZ(r5);
L_809775A: cyc -= 2; r1 = 0x32u; NZ(r1);
L_809775C: cyc -= 2; r0 = ldrsh(r0 + r1);
L_809775E: cyc -= 2; r1 = ldr16(r3 + 8);
L_8097760: cyc -= 2; SUBS(r0, r0, r1);
L_8097762: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8097764: cyc -= 2; r0 &= r2; NZ(r0);
L_8097766: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8097768: cyc -= 2; r5 |= r0; NZ(r5);
L_809776A: cyc -= 2; r4 = 0x8122B08u;
L_809776C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809776E: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8097770: cyc -= 2; r1 = 0x7FFFu;
L_8097772: cyc -= 2; CMP(r0, r1);
L_8097774: cyc -= 2; if (fz) goto L_8097790;
L_8097776: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8097778: cyc -= 2; r0 = ldr16(r4 + 2);
L_809777A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809777C: cyc -= 2; r1 = ldrsh(r4 + r2);
L_809777E: cyc -= 2; ADDS(r1, r5, r1);
L_8097780: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8097782: cyc -= 2; r14 = 0x7FFF786u;
L_8097784: cyc -= 2; { u32 t = r14 + 2592; r14 = 0x8097787u; pc = t & ~1u; goto out; }
L_8097786: cyc -= 2; ADDS(r4, r4, 0x4u);
L_8097788: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809778A: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809778C: cyc -= 2; CMP(r0, r6);
L_809778E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8097778u; goto out; } goto L_8097778; }
L_8097790: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097792u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8192(void)
{
    REGS();
    switch (pc) {
    case 0x80977A0u: goto L_80977A0;
    case 0x80977A2u: goto L_80977A2;
    case 0x80977A4u: goto L_80977A4;
    case 0x80977A6u: goto L_80977A6;
    case 0x80977A8u: goto L_80977A8;
    case 0x80977AAu: goto L_80977AA;
    case 0x80977ACu: goto L_80977AC;
    case 0x80977AEu: goto L_80977AE;
    case 0x80977B0u: goto L_80977B0;
    case 0x80977B2u: goto L_80977B2;
    case 0x80977B4u: goto L_80977B4;
    case 0x80977B6u: goto L_80977B6;
    case 0x80977B8u: goto L_80977B8;
    case 0x80977BAu: goto L_80977BA;
    case 0x80977BCu: goto L_80977BC;
    case 0x80977BEu: goto L_80977BE;
    default: goto bad;
    }
L_80977A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80977A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80977A4: cyc -= 2; r0 = 0x3000BF0u;
L_80977A6: cyc -= 2; r2 = 0xCu; NZ(r2);
L_80977A8: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80977AA: cyc -= 2; r0 = ldr16(r0 + 8);
L_80977AC: cyc -= 2; SUBS(r1, r1, r0);
L_80977AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80977B0: cyc -= 2; r14 = 0x80977B4u;
L_80977B2: cyc -= 2; { u32 t = r14 + 60; r14 = 0x80977B5u; pc = t & ~1u; goto out; }
L_80977B4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80977B6: cyc -= 2; ADDS(r1, r1, 0x70u);
L_80977B8: cyc -= 2; r1 = ldr16(r1 + 0);
L_80977BA: cyc -= 2; SUBS(r1, r1, r0);
L_80977BC: cyc -= 2; w16(r4 + 50, r1);
L_80977BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80977C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8193(void)
{
    REGS();
    switch (pc) {
    case 0x80977C4u: goto L_80977C4;
    case 0x80977C6u: goto L_80977C6;
    case 0x80977C8u: goto L_80977C8;
    case 0x80977CAu: goto L_80977CA;
    case 0x80977CCu: goto L_80977CC;
    case 0x80977CEu: goto L_80977CE;
    case 0x80977D0u: goto L_80977D0;
    case 0x80977D2u: goto L_80977D2;
    case 0x80977D4u: goto L_80977D4;
    case 0x80977D6u: goto L_80977D6;
    case 0x80977D8u: goto L_80977D8;
    case 0x80977DAu: goto L_80977DA;
    case 0x80977DCu: goto L_80977DC;
    case 0x80977DEu: goto L_80977DE;
    case 0x80977E0u: goto L_80977E0;
    case 0x80977E2u: goto L_80977E2;
    case 0x80977E4u: goto L_80977E4;
    case 0x80977E6u: goto L_80977E6;
    case 0x80977E8u: goto L_80977E8;
    default: goto bad;
    }
L_80977C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80977C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80977C8: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80977CA: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80977CC: cyc -= 2; r0 = 0x3000BF0u;
L_80977CE: cyc -= 2; r0 = ldr16(r0 + 8);
L_80977D0: cyc -= 2; SUBS(r1, r1, r0);
L_80977D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80977D4: cyc -= 2; r14 = 0x80977D8u;
L_80977D6: cyc -= 2; { u32 t = r14 + 24; r14 = 0x80977D9u; pc = t & ~1u; goto out; }
L_80977D8: cyc -= 2; r1 = ldr16(r4 + 50);
L_80977DA: cyc -= 2; ADDS(r1, r1, r0);
L_80977DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80977DE: cyc -= 2; ADDS(r0, r0, 0x70u);
L_80977E0: cyc -= 2; w16(r0 + 0, r1);
L_80977E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80977E4: cyc -= 2; r14 = 0x80967E8u;
L_80977E6: cyc -= 2; { u32 t = r14 + 4024; r14 = 0x80977E9u; pc = t & ~1u; goto out; }
L_80977E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80977EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8194(void)
{
    REGS();
    switch (pc) {
    case 0x80977F0u: goto L_80977F0;
    case 0x80977F2u: goto L_80977F2;
    case 0x80977F4u: goto L_80977F4;
    case 0x80977F6u: goto L_80977F6;
    case 0x80977F8u: goto L_80977F8;
    case 0x80977FAu: goto L_80977FA;
    case 0x80977FCu: goto L_80977FC;
    case 0x80977FEu: goto L_80977FE;
    case 0x8097800u: goto L_8097800;
    case 0x8097802u: goto L_8097802;
    case 0x8097804u: goto L_8097804;
    case 0x8097806u: goto L_8097806;
    case 0x8097808u: goto L_8097808;
    case 0x809780Au: goto L_809780A;
    case 0x809780Cu: goto L_809780C;
    case 0x809780Eu: goto L_809780E;
    case 0x8097810u: goto L_8097810;
    default: goto bad;
    }
L_80977F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80977F2: cyc -= 2; r2 = rd8(r0 + 10);
L_80977F4: cyc -= 2; CMP(r2, 0x1u);
L_80977F6: cyc -= 2; if (!fz) goto L_8097804;
L_80977F8: cyc -= 2; r0 = rd8(r0 + 30);
L_80977FA: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80977FC: cyc -= 2; CMP(r0, 0x1u);
L_80977FE: cyc -= 2; if (!fz) goto L_809780C;
L_8097800: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
L_8097802: cyc -= 2; goto L_809780E;
L_8097804: cyc -= 2; CMP(r2, 0x1u);
L_8097806: cyc -= 2; if (fn != fv) goto L_809780E;
L_8097808: cyc -= 2; CMP(r2, 0x3u);
L_809780A: cyc -= 2; if (!fz && fn == fv) goto L_809780E;
L_809780C: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
L_809780E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8097810: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097812u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8195(void)
{
    REGS();
    switch (pc) {
    case 0x8097814u: goto L_8097814;
    case 0x8097816u: goto L_8097816;
    case 0x8097818u: goto L_8097818;
    case 0x809781Au: goto L_809781A;
    case 0x809781Cu: goto L_809781C;
    case 0x809781Eu: goto L_809781E;
    case 0x8097820u: goto L_8097820;
    case 0x8097822u: goto L_8097822;
    case 0x8097824u: goto L_8097824;
    case 0x8097826u: goto L_8097826;
    case 0x8097828u: goto L_8097828;
    case 0x809782Au: goto L_809782A;
    case 0x809782Cu: goto L_809782C;
    case 0x809782Eu: goto L_809782E;
    case 0x8097830u: goto L_8097830;
    case 0x8097832u: goto L_8097832;
    case 0x8097834u: goto L_8097834;
    case 0x8097836u: goto L_8097836;
    case 0x8097838u: goto L_8097838;
    default: goto bad;
    }
L_8097814: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8097816: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8097818: cyc -= 2; r0 = 0x3003F80u;
L_809781A: cyc -= 2; r0 = ldr32(r0 + 48);
L_809781C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809781E: cyc -= 2; r0 &= r1; NZ(r0);
L_8097820: cyc -= 2; CMP(r0, 0x0u);
L_8097822: cyc -= 2; if (fz) goto L_8097828;
L_8097824: cyc -= 2; r14 = 0x805D828u;
L_8097826: cyc -= 2; { u32 t = r14 + 2528; r14 = 0x8097829u; pc = t & ~1u; goto out; }
L_8097828: cyc -= 2; r0 = 0x8122B58u;
L_809782A: cyc -= 2; r1 = rd8(r4 + 12);
L_809782C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809782E: cyc -= 2; ADDS(r1, r1, r0);
L_8097830: cyc -= 2; r1 = ldr32(r1 + 0);
L_8097832: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097834: cyc -= 2; r14 = 0x8000838u;
L_8097836: cyc -= 2; { u32 t = r14 + 1796; r14 = 0x8097839u; pc = t & ~1u; goto out; }
L_8097838: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809783Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8196(void)
{
    REGS();
    switch (pc) {
    case 0x8097844u: goto L_8097844;
    case 0x8097846u: goto L_8097846;
    case 0x8097848u: goto L_8097848;
    case 0x809784Au: goto L_809784A;
    case 0x809784Cu: goto L_809784C;
    case 0x809784Eu: goto L_809784E;
    case 0x8097850u: goto L_8097850;
    case 0x8097852u: goto L_8097852;
    case 0x8097854u: goto L_8097854;
    case 0x8097856u: goto L_8097856;
    case 0x8097858u: goto L_8097858;
    case 0x809785Au: goto L_809785A;
    case 0x809785Cu: goto L_809785C;
    case 0x809785Eu: goto L_809785E;
    case 0x8097860u: goto L_8097860;
    case 0x8097862u: goto L_8097862;
    case 0x8097864u: goto L_8097864;
    case 0x8097866u: goto L_8097866;
    case 0x8097868u: goto L_8097868;
    case 0x809786Au: goto L_809786A;
    case 0x809786Cu: goto L_809786C;
    case 0x809786Eu: goto L_809786E;
    case 0x8097870u: goto L_8097870;
    case 0x8097872u: goto L_8097872;
    case 0x8097874u: goto L_8097874;
    case 0x8097876u: goto L_8097876;
    case 0x8097878u: goto L_8097878;
    case 0x809787Au: goto L_809787A;
    case 0x809787Cu: goto L_809787C;
    case 0x809787Eu: goto L_809787E;
    case 0x8097880u: goto L_8097880;
    case 0x8097882u: goto L_8097882;
    case 0x8097884u: goto L_8097884;
    case 0x8097886u: goto L_8097886;
    case 0x8097888u: goto L_8097888;
    case 0x809788Au: goto L_809788A;
    case 0x809788Cu: goto L_809788C;
    case 0x809788Eu: goto L_809788E;
    case 0x8097890u: goto L_8097890;
    case 0x8097892u: goto L_8097892;
    case 0x8097894u: goto L_8097894;
    case 0x8097896u: goto L_8097896;
    case 0x8097898u: goto L_8097898;
    case 0x809789Au: goto L_809789A;
    case 0x809789Cu: goto L_809789C;
    case 0x809789Eu: goto L_809789E;
    case 0x80978A0u: goto L_80978A0;
    case 0x80978A2u: goto L_80978A2;
    default: goto bad;
    }
L_8097844: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8097846: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8097848: cyc -= 2; r0 = rd8(r4 + 12);
L_809784A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809784C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809784E: cyc -= 2; w8(r4 + 12, r0);
L_8097850: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8097852: cyc -= 2; w16(r4 + 36, r1);
L_8097854: cyc -= 2; w32(r4 + 108, r1);
L_8097856: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8097858: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_809785A: cyc -= 2; r0 = 0x90u; NZ(r0);
L_809785C: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_809785E: cyc -= 2; w16(r1 + 0, r0);
L_8097860: cyc -= 2; w8(r4 + 14, r2);
L_8097862: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8097864: cyc -= 2; w8(r4 + 15, r0);
L_8097866: cyc -= 2; r1 = 0x8122B64u;
L_8097868: cyc -= 2; r0 = rd8(r4 + 10);
L_809786A: cyc -= 2; ADDS(r0, r0, r1);
L_809786C: cyc -= 2; r0 = rd8(r0 + 0);
L_809786E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8097870: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8097872: cyc -= 2; w16(r1 + 0, r0);
L_8097874: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8097876: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8097878: cyc -= 2; w32(r4 + 116, r0);
L_809787A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809787C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_809787E: cyc -= 2; r14 = 0x805D882u;
L_8097880: cyc -= 2; { u32 t = r14 + 1446; r14 = 0x8097883u; pc = t & ~1u; goto out; }
L_8097882: cyc -= 2; r0 = rd8(r4 + 10);
L_8097884: cyc -= 2; CMP(r0, 0x0u);
L_8097886: cyc -= 2; if (!fz) { pc = 0x80978A8u; goto out; }
L_8097888: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809788A: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_809788C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_809788E: cyc -= 2; w16(r1 + 0, r0);
L_8097890: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097892: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8097894: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8097896: cyc -= 2; r14 = 0x80AC89Au;
L_8097898: cyc -= 2; { u32 t = r14 + 3818; r14 = 0x809789Bu; pc = t & ~1u; goto out; }
L_809789A: cyc -= 2; r1 = rd8(r4 + 10);
L_809789C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809789E: cyc -= 2; r14 = 0x80038A2u;
L_80978A0: cyc -= 2; { u32 t = r14 + 2722; r14 = 0x80978A3u; pc = t & ~1u; goto out; }
L_80978A2: cyc -= 2; { pc = 0x80978C2u; goto out; }
    pc = 0x80978A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8197(void)
{
    REGS();
    switch (pc) {
    case 0x80978A8u: goto L_80978A8;
    case 0x80978AAu: goto L_80978AA;
    case 0x80978ACu: goto L_80978AC;
    case 0x80978AEu: goto L_80978AE;
    case 0x80978B0u: goto L_80978B0;
    case 0x80978B2u: goto L_80978B2;
    case 0x80978B4u: goto L_80978B4;
    case 0x80978B6u: goto L_80978B6;
    case 0x80978B8u: goto L_80978B8;
    case 0x80978BAu: goto L_80978BA;
    case 0x80978BCu: goto L_80978BC;
    case 0x80978BEu: goto L_80978BE;
    case 0x80978C0u: goto L_80978C0;
    case 0x80978C2u: goto L_80978C2;
    case 0x80978C4u: goto L_80978C4;
    case 0x80978C6u: goto L_80978C6;
    case 0x80978C8u: goto L_80978C8;
    default: goto bad;
    }
L_80978A8: cyc -= 2; r0 = ldr32(r4 + 80);
L_80978AA: cyc -= 2; ADDS(r0, r0, 0x60u);
L_80978AC: cyc -= 2; r1 = ldr16(r0 + 0);
L_80978AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80978B0: cyc -= 2; ADDS(r0, r0, 0x60u);
L_80978B2: cyc -= 2; w16(r0 + 0, r1);
L_80978B4: cyc -= 2; r2 = ldr32(r4 + 80);
L_80978B6: cyc -= 2; r1 = rd8(r4 + 10);
L_80978B8: cyc -= 2; r0 = 0xDu; NZ(r0);
L_80978BA: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_80978BC: cyc -= 2; r2 = rd8(r2 + 30);
L_80978BE: cyc -= 2; ADDS(r0, r0, r2);
L_80978C0: cyc -= 2; w8(r4 + 30, r0);
L_80978C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80978C4: cyc -= 2; r14 = 0x80978C8u;
L_80978C6: cyc -= 2; { u32 t = r14 + 248; r14 = 0x80978C9u; pc = t & ~1u; goto out; }
L_80978C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80978CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8198(void)
{
    REGS();
    switch (pc) {
    case 0x80978CCu: goto L_80978CC;
    case 0x80978CEu: goto L_80978CE;
    case 0x80978D0u: goto L_80978D0;
    case 0x80978D2u: goto L_80978D2;
    case 0x80978D4u: goto L_80978D4;
    case 0x80978D6u: goto L_80978D6;
    case 0x80978D8u: goto L_80978D8;
    case 0x80978DAu: goto L_80978DA;
    case 0x80978DCu: goto L_80978DC;
    case 0x80978DEu: goto L_80978DE;
    case 0x80978E0u: goto L_80978E0;
    case 0x80978E2u: goto L_80978E2;
    case 0x80978E4u: goto L_80978E4;
    case 0x80978E6u: goto L_80978E6;
    case 0x80978E8u: goto L_80978E8;
    case 0x80978EAu: goto L_80978EA;
    case 0x80978ECu: goto L_80978EC;
    case 0x80978EEu: goto L_80978EE;
    case 0x80978F0u: goto L_80978F0;
    case 0x80978F2u: goto L_80978F2;
    case 0x80978F4u: goto L_80978F4;
    case 0x80978F6u: goto L_80978F6;
    case 0x80978F8u: goto L_80978F8;
    case 0x80978FAu: goto L_80978FA;
    default: goto bad;
    }
L_80978CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80978CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80978D0: cyc -= 2; r5 = rd8(r4 + 10);
L_80978D2: cyc -= 2; CMP(r5, 0x0u);
L_80978D4: cyc -= 2; if (!fz) { pc = 0x8097900u; goto out; }
L_80978D6: cyc -= 2; r14 = 0x80038DAu;
L_80978D8: cyc -= 2; { u32 t = r14 + 2678; r14 = 0x80978DBu; pc = t & ~1u; goto out; }
L_80978DA: cyc -= 2; r0 = rd8(r4 + 11);
L_80978DC: cyc -= 2; CMP(r0, 0x0u);
L_80978DE: cyc -= 2; if (fz) { pc = 0x8097912u; goto out; }
L_80978E0: cyc -= 2; r0 = 0x3001160u;
L_80978E2: cyc -= 2; w8(r0 + 15, r5);
L_80978E4: cyc -= 2; r0 = rd8(r4 + 12);
L_80978E6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80978E8: cyc -= 2; w8(r4 + 12, r0);
L_80978EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80978EC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80978EE: cyc -= 2; r14 = 0x80038F2u;
L_80978F0: cyc -= 2; { u32 t = r14 + 2642; r14 = 0x80978F3u; pc = t & ~1u; goto out; }
L_80978F2: cyc -= 2; r0 = 0xBCu; NZ(r0);
L_80978F4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80978F6: cyc -= 2; r14 = 0x80A28FAu;
L_80978F8: cyc -= 2; { u32 t = r14 + 390; r14 = 0x80978FBu; pc = t & ~1u; goto out; }
L_80978FA: cyc -= 2; { pc = 0x8097912u; goto out; }
    pc = 0x80978FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8199(void)
{
    REGS();
    switch (pc) {
    case 0x8097900u: goto L_8097900;
    case 0x8097902u: goto L_8097902;
    case 0x8097904u: goto L_8097904;
    case 0x8097906u: goto L_8097906;
    case 0x8097908u: goto L_8097908;
    case 0x809790Au: goto L_809790A;
    case 0x809790Cu: goto L_809790C;
    case 0x809790Eu: goto L_809790E;
    case 0x8097910u: goto L_8097910;
    case 0x8097912u: goto L_8097912;
    case 0x8097914u: goto L_8097914;
    case 0x8097916u: goto L_8097916;
    case 0x8097918u: goto L_8097918;
    case 0x809791Au: goto L_809791A;
    case 0x809791Cu: goto L_809791C;
    case 0x809791Eu: goto L_809791E;
    case 0x8097920u: goto L_8097920;
    case 0x8097922u: goto L_8097922;
    case 0x8097924u: goto L_8097924;
    case 0x8097926u: goto L_8097926;
    case 0x8097928u: goto L_8097928;
    case 0x809792Au: goto L_809792A;
    case 0x809792Cu: goto L_809792C;
    case 0x809792Eu: goto L_809792E;
    case 0x8097930u: goto L_8097930;
    default: goto bad;
    }
L_8097900: cyc -= 2; r2 = ldr32(r4 + 80);
L_8097902: cyc -= 2; r1 = rd8(r4 + 10);
L_8097904: cyc -= 2; r0 = 0xDu; NZ(r0);
L_8097906: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_8097908: cyc -= 2; r1 = rd8(r2 + 30);
L_809790A: cyc -= 2; ADDS(r0, r0, r1);
L_809790C: cyc -= 2; w8(r4 + 30, r0);
L_809790E: cyc -= 2; r0 = rd8(r2 + 12);
L_8097910: cyc -= 2; w8(r4 + 12, r0);
L_8097912: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8097914: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8097916: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8097918: cyc -= 2; r1 = ldr32(r4 + 108);
L_809791A: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_809791C: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
L_809791E: cyc -= 2; CMP(r1, r0);
L_8097920: cyc -= 2; if (!fc || fz) { pc = 0x8097938u; goto out; }
L_8097922: cyc -= 2; r0 = 0x3003F80u;
L_8097924: cyc -= 2; r1 = ldr32(r0 + 48);
L_8097926: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8097928: cyc -= 2; r1 |= r2; NZ(r1);
L_809792A: cyc -= 2; w32(r0 + 48, r1);
L_809792C: cyc -= 2; r14 = 0x805D930u;
L_809792E: cyc -= 2; { u32 t = r14 + 2264; r14 = 0x8097931u; pc = t & ~1u; goto out; }
L_8097930: cyc -= 2; { pc = 0x80979BEu; goto out; }
    pc = 0x8097932u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8200(void)
{
    REGS();
    switch (pc) {
    case 0x8097938u: goto L_8097938;
    case 0x809793Au: goto L_809793A;
    case 0x809793Cu: goto L_809793C;
    case 0x809793Eu: goto L_809793E;
    case 0x8097940u: goto L_8097940;
    case 0x8097942u: goto L_8097942;
    case 0x8097944u: goto L_8097944;
    case 0x8097946u: goto L_8097946;
    case 0x8097948u: goto L_8097948;
    case 0x809794Au: goto L_809794A;
    case 0x809794Cu: goto L_809794C;
    case 0x809794Eu: goto L_809794E;
    case 0x8097950u: goto L_8097950;
    case 0x8097952u: goto L_8097952;
    case 0x8097954u: goto L_8097954;
    case 0x8097956u: goto L_8097956;
    case 0x8097958u: goto L_8097958;
    case 0x809795Au: goto L_809795A;
    case 0x809795Cu: goto L_809795C;
    case 0x809795Eu: goto L_809795E;
    case 0x8097960u: goto L_8097960;
    case 0x8097962u: goto L_8097962;
    default: goto bad;
    }
L_8097938: cyc -= 2; r0 = rd8(r4 + 10);
L_809793A: cyc -= 2; CMP(r0, 0x0u);
L_809793C: cyc -= 2; if (!fz) { pc = 0x8097968u; goto out; }
L_809793E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097940: cyc -= 2; r14 = 0x8003944u;
L_8097942: cyc -= 2; { u32 t = r14 + 2572; r14 = 0x8097945u; pc = t & ~1u; goto out; }
L_8097944: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8097946: cyc -= 2; ADDS(r2, r2, 0x7Eu);
L_8097948: cyc -= 2; r0 = ldr16(r2 + 0);
L_809794A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809794C: cyc -= 2; w16(r2 + 0, r0);
L_809794E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8097950: cyc -= 2; r1 = 0xFFFF0000u;
L_8097952: cyc -= 2; CMP(r0, r1);
L_8097954: cyc -= 2; if (!fz) { pc = 0x8097976u; goto out; }
L_8097956: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8097958: cyc -= 2; w16(r2 + 0, r0);
L_809795A: cyc -= 2; r0 = 0xBCu; NZ(r0);
L_809795C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809795E: cyc -= 2; r14 = 0x80A2962u;
L_8097960: cyc -= 2; { u32 t = r14 + 286; r14 = 0x8097963u; pc = t & ~1u; goto out; }
L_8097962: cyc -= 2; { pc = 0x8097976u; goto out; }
    pc = 0x8097964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8201(void)
{
    REGS();
    switch (pc) {
    case 0x8097968u: goto L_8097968;
    case 0x809796Au: goto L_809796A;
    case 0x809796Cu: goto L_809796C;
    case 0x809796Eu: goto L_809796E;
    case 0x8097970u: goto L_8097970;
    case 0x8097972u: goto L_8097972;
    case 0x8097974u: goto L_8097974;
    case 0x8097976u: goto L_8097976;
    case 0x8097978u: goto L_8097978;
    case 0x809797Au: goto L_809797A;
    case 0x809797Cu: goto L_809797C;
    case 0x809797Eu: goto L_809797E;
    case 0x8097980u: goto L_8097980;
    case 0x8097982u: goto L_8097982;
    case 0x8097984u: goto L_8097984;
    case 0x8097986u: goto L_8097986;
    case 0x8097988u: goto L_8097988;
    case 0x809798Au: goto L_809798A;
    case 0x809798Cu: goto L_809798C;
    case 0x809798Eu: goto L_809798E;
    case 0x8097990u: goto L_8097990;
    case 0x8097992u: goto L_8097992;
    case 0x8097994u: goto L_8097994;
    case 0x8097996u: goto L_8097996;
    case 0x8097998u: goto L_8097998;
    case 0x809799Au: goto L_809799A;
    case 0x809799Cu: goto L_809799C;
    case 0x809799Eu: goto L_809799E;
    case 0x80979A0u: goto L_80979A0;
    case 0x80979A2u: goto L_80979A2;
    case 0x80979A4u: goto L_80979A4;
    case 0x80979A6u: goto L_80979A6;
    case 0x80979A8u: goto L_80979A8;
    case 0x80979AAu: goto L_80979AA;
    case 0x80979ACu: goto L_80979AC;
    case 0x80979AEu: goto L_80979AE;
    case 0x80979B0u: goto L_80979B0;
    case 0x80979B2u: goto L_80979B2;
    case 0x80979B4u: goto L_80979B4;
    case 0x80979B6u: goto L_80979B6;
    case 0x80979B8u: goto L_80979B8;
    case 0x80979BAu: goto L_80979BA;
    case 0x80979BCu: goto L_80979BC;
    case 0x80979BEu: goto L_80979BE;
    default: goto bad;
    }
L_8097968: cyc -= 2; r2 = ldr32(r4 + 80);
L_809796A: cyc -= 2; r1 = rd8(r4 + 10);
L_809796C: cyc -= 2; r0 = 0xDu; NZ(r0);
L_809796E: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_8097970: cyc -= 2; r2 = rd8(r2 + 30);
L_8097972: cyc -= 2; ADDS(r0, r0, r2);
L_8097974: cyc -= 2; w8(r4 + 30, r0);
L_8097976: cyc -= 2; r0 = ldr32(r4 + 108);
L_8097978: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_809797A: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_809797C: cyc -= 2; ADDS(r0, r0, r1);
L_809797E: cyc -= 2; w32(r4 + 108, r0);
L_8097980: cyc -= 2; r0 = ldr32(r4 + 112);
L_8097982: cyc -= 2; r1 = ldr32(r4 + 116);
L_8097984: cyc -= 2; ADDS(r0, r0, r1);
L_8097986: cyc -= 2; w32(r4 + 112, r0);
L_8097988: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809798A: cyc -= 2; ADDS(r2, r2, 0x72u);
L_809798C: cyc -= 2; r1 = ldr16(r2 + 0);
L_809798E: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8097990: cyc -= 2; r0 &= r1; NZ(r0);
L_8097992: cyc -= 2; w16(r2 + 0, r0);
L_8097994: cyc -= 2; r0 = ldr32(r4 + 116);
L_8097996: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8097998: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809799A: cyc -= 2; ADDS(r0, r0, r1);
L_809799C: cyc -= 2; w32(r4 + 116, r0);
L_809799E: cyc -= 2; r0 = rd8(r4 + 15);
L_80979A0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80979A2: cyc -= 2; w8(r4 + 15, r0);
L_80979A4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80979A6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80979A8: cyc -= 2; CMP(r0, 0xFFu);
L_80979AA: cyc -= 2; if (!fz) goto L_80979B8;
L_80979AC: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80979AE: cyc -= 2; w8(r4 + 15, r0);
L_80979B0: cyc -= 2; r0 = rd8(r4 + 14);
L_80979B2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80979B4: cyc -= 2; r0 ^= r1; NZ(r0);
L_80979B6: cyc -= 2; w8(r4 + 14, r0);
L_80979B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80979BA: cyc -= 2; r14 = 0x80979BEu;
L_80979BC: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80979BFu; pc = t & ~1u; goto out; }
L_80979BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80979C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8202(void)
{
    REGS();
    switch (pc) {
    case 0x80979C0u: goto L_80979C0;
    case 0x80979C2u: goto L_80979C2;
    case 0x80979C4u: goto L_80979C4;
    case 0x80979C6u: goto L_80979C6;
    case 0x80979C8u: goto L_80979C8;
    case 0x80979CAu: goto L_80979CA;
    case 0x80979CCu: goto L_80979CC;
    case 0x80979CEu: goto L_80979CE;
    case 0x80979D0u: goto L_80979D0;
    case 0x80979D2u: goto L_80979D2;
    case 0x80979D4u: goto L_80979D4;
    case 0x80979D6u: goto L_80979D6;
    case 0x80979D8u: goto L_80979D8;
    case 0x80979DAu: goto L_80979DA;
    case 0x80979DCu: goto L_80979DC;
    case 0x80979DEu: goto L_80979DE;
    case 0x80979E0u: goto L_80979E0;
    case 0x80979E2u: goto L_80979E2;
    case 0x80979E4u: goto L_80979E4;
    case 0x80979E6u: goto L_80979E6;
    case 0x80979E8u: goto L_80979E8;
    case 0x80979EAu: goto L_80979EA;
    case 0x80979ECu: goto L_80979EC;
    case 0x80979EEu: goto L_80979EE;
    default: goto bad;
    }
L_80979C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80979C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80979C4: cyc -= 2; r0 = 0x3001160u;
L_80979C6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80979C8: cyc -= 2; r14 = 0x806E9CCu;
L_80979CA: cyc -= 2; { u32 t = r14 + 2712; r14 = 0x80979CDu; pc = t & ~1u; goto out; }
L_80979CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80979CE: cyc -= 2; ADDS(r0, r0, 0x72u);
L_80979D0: cyc -= 2; r0 = ldr16(r0 + 0);
L_80979D2: cyc -= 2; w8(r4 + 21, r0);
L_80979D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80979D6: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80979D8: cyc -= 2; r0 = ldr16(r0 + 0);
L_80979DA: cyc -= 2; w16(r4 + 36, r0);
L_80979DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80979DE: cyc -= 2; r14 = 0x806E9E2u;
L_80979E0: cyc -= 2; { u32 t = r14 + 1786; r14 = 0x80979E3u; pc = t & ~1u; goto out; }
L_80979E2: cyc -= 2; r0 = ldr32(r4 + 48);
L_80979E4: cyc -= 2; r1 = 0xFFEC0000u;
L_80979E6: cyc -= 2; ADDS(r0, r0, r1);
L_80979E8: cyc -= 2; r1 = ldr32(r4 + 108);
L_80979EA: cyc -= 2; ADDS(r0, r0, r1);
L_80979EC: cyc -= 2; w32(r4 + 48, r0);
L_80979EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80979F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8203(void)
{
    REGS();
    switch (pc) {
    case 0x80979F8u: goto L_80979F8;
    case 0x80979FAu: goto L_80979FA;
    case 0x80979FCu: goto L_80979FC;
    case 0x80979FEu: goto L_80979FE;
    case 0x8097A00u: goto L_8097A00;
    case 0x8097A02u: goto L_8097A02;
    case 0x8097A04u: goto L_8097A04;
    case 0x8097A06u: goto L_8097A06;
    case 0x8097A08u: goto L_8097A08;
    case 0x8097A0Au: goto L_8097A0A;
    case 0x8097A0Cu: goto L_8097A0C;
    case 0x8097A0Eu: goto L_8097A0E;
    case 0x8097A10u: goto L_8097A10;
    case 0x8097A12u: goto L_8097A12;
    case 0x8097A14u: goto L_8097A14;
    case 0x8097A16u: goto L_8097A16;
    case 0x8097A18u: goto L_8097A18;
    case 0x8097A1Au: goto L_8097A1A;
    case 0x8097A1Cu: goto L_8097A1C;
    case 0x8097A1Eu: goto L_8097A1E;
    case 0x8097A20u: goto L_8097A20;
    case 0x8097A22u: goto L_8097A22;
    case 0x8097A24u: goto L_8097A24;
    case 0x8097A26u: goto L_8097A26;
    case 0x8097A28u: goto L_8097A28;
    case 0x8097A2Au: goto L_8097A2A;
    case 0x8097A2Cu: goto L_8097A2C;
    case 0x8097A2Eu: goto L_8097A2E;
    case 0x8097A30u: goto L_8097A30;
    case 0x8097A32u: goto L_8097A32;
    case 0x8097A34u: goto L_8097A34;
    case 0x8097A36u: goto L_8097A36;
    case 0x8097A38u: goto L_8097A38;
    case 0x8097A3Au: goto L_8097A3A;
    case 0x8097A3Cu: goto L_8097A3C;
    case 0x8097A3Eu: goto L_8097A3E;
    case 0x8097A40u: goto L_8097A40;
    case 0x8097A42u: goto L_8097A42;
    case 0x8097A44u: goto L_8097A44;
    case 0x8097A46u: goto L_8097A46;
    case 0x8097A48u: goto L_8097A48;
    case 0x8097A4Au: goto L_8097A4A;
    case 0x8097A4Cu: goto L_8097A4C;
    case 0x8097A4Eu: goto L_8097A4E;
    case 0x8097A50u: goto L_8097A50;
    case 0x8097A52u: goto L_8097A52;
    case 0x8097A54u: goto L_8097A54;
    case 0x8097A56u: goto L_8097A56;
    case 0x8097A58u: goto L_8097A58;
    case 0x8097A5Au: goto L_8097A5A;
    default: goto bad;
    }
L_80979F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80979FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80979FC: cyc -= 2; r5 = rd8(r4 + 12);
L_80979FE: cyc -= 2; CMP(r5, 0x0u);
L_8097A00: cyc -= 2; if (!fz) { pc = 0x8097A6Au; goto out; }
L_8097A02: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8097A04: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8097A06: cyc -= 2; w8(r4 + 12, r3);
L_8097A08: cyc -= 2; r1 = rd8(r4 + 24);
L_8097A0A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8097A0C: cyc -= 2; SUBS(r0, 0u, r0);
L_8097A0E: cyc -= 2; r0 &= r1; NZ(r0);
L_8097A10: cyc -= 2; r0 |= r2; NZ(r0);
L_8097A12: cyc -= 2; w8(r4 + 24, r0);
L_8097A14: cyc -= 2; r1 = rd8(r4 + 25);
L_8097A16: cyc -= 2; r0 = 0xDu; NZ(r0);
L_8097A18: cyc -= 2; SUBS(r0, 0u, r0);
L_8097A1A: cyc -= 2; r0 &= r1; NZ(r0);
L_8097A1C: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8097A1E: cyc -= 2; r0 |= r1; NZ(r0);
L_8097A20: cyc -= 2; w8(r4 + 25, r0);
L_8097A22: cyc -= 2; w8(r4 + 14, r3);
L_8097A24: cyc -= 2; r14 = 0x8000A28u;
L_8097A26: cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8097A29u; pc = t & ~1u; goto out; }
L_8097A28: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8097A2A: cyc -= 2; r0 &= r1; NZ(r0);
L_8097A2C: cyc -= 2; w8(r4 + 15, r0);
L_8097A2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097A30: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8097A32: cyc -= 2; w8(r0 + 0, r5);
L_8097A34: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8097A36: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8097A38: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8097A3A: cyc -= 2; w8(r1 + 0, r0);
L_8097A3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097A3E: cyc -= 2; r14 = 0x8016A42u;
L_8097A40: cyc -= 2; { u32 t = r14 + 50; r14 = 0x8097A43u; pc = t & ~1u; goto out; }
L_8097A42: cyc -= 2; r1 = 0x3000F50u;
L_8097A44: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8097A46: cyc -= 2; ADDS(r2, r2, 0x66u);
L_8097A48: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8097A4A: cyc -= 2; r0 = 0xBDu; NZ(r0);
L_8097A4C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8097A4E: cyc -= 2; w16(r2 + 0, r0);
L_8097A50: cyc -= 2; r0 = rd8(r4 + 10);
L_8097A52: cyc -= 2; CMP(r0, 0x0u);
L_8097A54: cyc -= 2; if (!fz) { pc = 0x8097A64u; goto out; }
L_8097A56: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8097A58: cyc -= 2; r0 = 0x60Au;
L_8097A5A: cyc -= 2; { pc = 0x8097A68u; goto out; }
    pc = 0x8097A5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8204(void)
{
    REGS();
    switch (pc) {
    case 0x8097A64u: goto L_8097A64;
    case 0x8097A66u: goto L_8097A66;
    case 0x8097A68u: goto L_8097A68;
    case 0x8097A6Au: goto L_8097A6A;
    case 0x8097A6Cu: goto L_8097A6C;
    case 0x8097A6Eu: goto L_8097A6E;
    case 0x8097A70u: goto L_8097A70;
    case 0x8097A72u: goto L_8097A72;
    case 0x8097A74u: goto L_8097A74;
    case 0x8097A76u: goto L_8097A76;
    case 0x8097A78u: goto L_8097A78;
    case 0x8097A7Au: goto L_8097A7A;
    case 0x8097A7Cu: goto L_8097A7C;
    case 0x8097A7Eu: goto L_8097A7E;
    case 0x8097A80u: goto L_8097A80;
    case 0x8097A82u: goto L_8097A82;
    case 0x8097A84u: goto L_8097A84;
    case 0x8097A86u: goto L_8097A86;
    case 0x8097A88u: goto L_8097A88;
    case 0x8097A8Au: goto L_8097A8A;
    case 0x8097A8Cu: goto L_8097A8C;
    case 0x8097A8Eu: goto L_8097A8E;
    case 0x8097A90u: goto L_8097A90;
    case 0x8097A92u: goto L_8097A92;
    case 0x8097A94u: goto L_8097A94;
    default: goto bad;
    }
L_8097A64: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8097A66: cyc -= 2; r0 = 0x808u;
L_8097A68: cyc -= 2; w16(r1 + 0, r0);
L_8097A6A: cyc -= 2; r0 = rd8(r4 + 10);
L_8097A6C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8097A6E: cyc -= 2; ADDS(r3, r3, 0x68u);
L_8097A70: cyc -= 2; CMP(r0, 0x0u);
L_8097A72: cyc -= 2; if (fz) { pc = 0x8097AB2u; goto out; }
L_8097A74: cyc -= 2; r0 = 0x3001160u;
L_8097A76: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8097A78: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8097A7A: cyc -= 2; r0 = 0x3000BF0u;
L_8097A7C: cyc -= 2; r0 = ldr16(r0 + 6);
L_8097A7E: cyc -= 2; SUBS(r1, r1, r0);
L_8097A80: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_8097A82: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8097A84: cyc -= 2; CMP(r1, r0);
L_8097A86: cyc -= 2; if (fz || fn != fv) { pc = 0x8097AA4u; goto out; }
L_8097A88: cyc -= 2; r1 = rd8(r3 + 0);
L_8097A8A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8097A8C: cyc -= 2; r0 = ldrsb(r3 + r0);
L_8097A8E: cyc -= 2; CMP(r0, 0x3Fu);
L_8097A90: cyc -= 2; if (!fz && fn == fv) { pc = 0x8097AB2u; goto out; }
L_8097A92: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8097A94: cyc -= 2; { pc = 0x8097AB0u; goto out; }
    pc = 0x8097A96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8205(void)
{
    REGS();
    switch (pc) {
    case 0x8097AA4u: goto L_8097AA4;
    case 0x8097AA6u: goto L_8097AA6;
    case 0x8097AA8u: goto L_8097AA8;
    case 0x8097AAAu: goto L_8097AAA;
    case 0x8097AACu: goto L_8097AAC;
    case 0x8097AAEu: goto L_8097AAE;
    case 0x8097AB0u: goto L_8097AB0;
    case 0x8097AB2u: goto L_8097AB2;
    case 0x8097AB4u: goto L_8097AB4;
    case 0x8097AB6u: goto L_8097AB6;
    case 0x8097AB8u: goto L_8097AB8;
    case 0x8097ABAu: goto L_8097ABA;
    case 0x8097ABCu: goto L_8097ABC;
    case 0x8097ABEu: goto L_8097ABE;
    case 0x8097AC0u: goto L_8097AC0;
    case 0x8097AC2u: goto L_8097AC2;
    case 0x8097AC4u: goto L_8097AC4;
    case 0x8097AC6u: goto L_8097AC6;
    case 0x8097AC8u: goto L_8097AC8;
    case 0x8097ACAu: goto L_8097ACA;
    case 0x8097ACCu: goto L_8097ACC;
    case 0x8097ACEu: goto L_8097ACE;
    case 0x8097AD0u: goto L_8097AD0;
    case 0x8097AD2u: goto L_8097AD2;
    case 0x8097AD4u: goto L_8097AD4;
    case 0x8097AD6u: goto L_8097AD6;
    case 0x8097AD8u: goto L_8097AD8;
    case 0x8097ADAu: goto L_8097ADA;
    case 0x8097ADCu: goto L_8097ADC;
    case 0x8097ADEu: goto L_8097ADE;
    case 0x8097AE0u: goto L_8097AE0;
    case 0x8097AE2u: goto L_8097AE2;
    case 0x8097AE4u: goto L_8097AE4;
    case 0x8097AE6u: goto L_8097AE6;
    case 0x8097AE8u: goto L_8097AE8;
    case 0x8097AEAu: goto L_8097AEA;
    default: goto bad;
    }
L_8097AA4: cyc -= 2; r1 = rd8(r3 + 0);
L_8097AA6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8097AA8: cyc -= 2; r0 = ldrsb(r3 + r0);
L_8097AAA: cyc -= 2; CMP(r0, 0x0u);
L_8097AAC: cyc -= 2; if (fz || fn != fv) goto L_8097AB2;
L_8097AAE: cyc -= 2; SUBS(r0, r1, 0x1u);
L_8097AB0: cyc -= 2; w8(r3 + 0, r0);
L_8097AB2: cyc -= 2; r0 = rd8(r4 + 14);
L_8097AB4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8097AB6: cyc -= 2; w8(r4 + 14, r0);
L_8097AB8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8097ABA: cyc -= 2; CMP(r0, 0x0u);
L_8097ABC: cyc -= 2; if (!fz) goto L_8097ACC;
L_8097ABE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8097AC0: cyc -= 2; w8(r4 + 14, r0);
L_8097AC2: cyc -= 2; r0 = rd8(r4 + 15);
L_8097AC4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8097AC6: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8097AC8: cyc -= 2; r0 &= r1; NZ(r0);
L_8097ACA: cyc -= 2; w8(r4 + 15, r0);
L_8097ACC: cyc -= 2; r1 = 0x8122BCCu;
L_8097ACE: cyc -= 2; r0 = rd8(r4 + 15);
L_8097AD0: cyc -= 2; ADDS(r0, r0, r1);
L_8097AD2: cyc -= 2; r0 = rd8(r0 + 0);
L_8097AD4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8097AD6: cyc -= 2; ADDS(r2, r2, 0x62u);
L_8097AD8: cyc -= 2; w8(r2 + 0, r0);
L_8097ADA: cyc -= 2; r0 = rd8(r4 + 15);
L_8097ADC: cyc -= 2; ADDS(r0, r0, r1);
L_8097ADE: cyc -= 2; r1 = rd8(r3 + 0);
L_8097AE0: cyc -= 2; r0 = rd8(r0 + 0);
L_8097AE2: cyc -= 2; ADDS(r1, r1, r0);
L_8097AE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097AE6: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8097AE8: cyc -= 2; w8(r0 + 0, r1);
L_8097AEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097AECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8206(void)
{
    REGS();
    switch (pc) {
    case 0x8097AF0u: goto L_8097AF0;
    case 0x8097AF2u: goto L_8097AF2;
    case 0x8097AF4u: goto L_8097AF4;
    case 0x8097AF6u: goto L_8097AF6;
    case 0x8097AF8u: goto L_8097AF8;
    case 0x8097AFAu: goto L_8097AFA;
    case 0x8097AFCu: goto L_8097AFC;
    case 0x8097AFEu: goto L_8097AFE;
    case 0x8097B00u: goto L_8097B00;
    default: goto bad;
    }
L_8097AF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8097AF2: cyc -= 2; r2 = 0x8122BDCu;
L_8097AF4: cyc -= 2; r1 = rd8(r0 + 12);
L_8097AF6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8097AF8: cyc -= 2; ADDS(r1, r1, r2);
L_8097AFA: cyc -= 2; r1 = ldr32(r1 + 0);
L_8097AFC: cyc -= 2; r14 = 0x8000B00u;
L_8097AFE: cyc -= 2; { u32 t = r14 + 1084; r14 = 0x8097B01u; pc = t & ~1u; goto out; }
L_8097B00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097B02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8207(void)
{
    REGS();
    switch (pc) {
    case 0x8097B08u: goto L_8097B08;
    case 0x8097B0Au: goto L_8097B0A;
    case 0x8097B0Cu: goto L_8097B0C;
    case 0x8097B0Eu: goto L_8097B0E;
    case 0x8097B10u: goto L_8097B10;
    case 0x8097B12u: goto L_8097B12;
    case 0x8097B14u: goto L_8097B14;
    case 0x8097B16u: goto L_8097B16;
    case 0x8097B18u: goto L_8097B18;
    case 0x8097B1Au: goto L_8097B1A;
    case 0x8097B1Cu: goto L_8097B1C;
    case 0x8097B1Eu: goto L_8097B1E;
    case 0x8097B20u: goto L_8097B20;
    default: goto bad;
    }
L_8097B08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8097B0A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8097B0C: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8097B0E: cyc -= 2; r2 = rd8(r3 + 0);
L_8097B10: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8097B12: cyc -= 2; SUBS(r1, 0u, r1);
L_8097B14: cyc -= 2; r1 &= r2; NZ(r1);
L_8097B16: cyc -= 2; r2 = 0x5u; NZ(r2);
L_8097B18: cyc -= 2; r1 |= r2; NZ(r1);
L_8097B1A: cyc -= 2; w8(r3 + 0, r1);
L_8097B1C: cyc -= 2; r14 = 0x8097B20u;
L_8097B1E: cyc -= 2; { u32 t = r14 + 176; r14 = 0x8097B21u; pc = t & ~1u; goto out; }
L_8097B20: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097B22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8208(void)
{
    REGS();
    switch (pc) {
    case 0x8097B24u: goto L_8097B24;
    case 0x8097B26u: goto L_8097B26;
    case 0x8097B28u: goto L_8097B28;
    case 0x8097B2Au: goto L_8097B2A;
    case 0x8097B2Cu: goto L_8097B2C;
    case 0x8097B2Eu: goto L_8097B2E;
    case 0x8097B30u: goto L_8097B30;
    case 0x8097B32u: goto L_8097B32;
    case 0x8097B34u: goto L_8097B34;
    case 0x8097B36u: goto L_8097B36;
    case 0x8097B38u: goto L_8097B38;
    case 0x8097B3Au: goto L_8097B3A;
    case 0x8097B3Cu: goto L_8097B3C;
    case 0x8097B3Eu: goto L_8097B3E;
    case 0x8097B40u: goto L_8097B40;
    case 0x8097B42u: goto L_8097B42;
    case 0x8097B44u: goto L_8097B44;
    case 0x8097B46u: goto L_8097B46;
    case 0x8097B48u: goto L_8097B48;
    case 0x8097B4Au: goto L_8097B4A;
    case 0x8097B4Cu: goto L_8097B4C;
    case 0x8097B4Eu: goto L_8097B4E;
    case 0x8097B50u: goto L_8097B50;
    case 0x8097B52u: goto L_8097B52;
    case 0x8097B54u: goto L_8097B54;
    case 0x8097B56u: goto L_8097B56;
    case 0x8097B58u: goto L_8097B58;
    case 0x8097B5Au: goto L_8097B5A;
    case 0x8097B5Cu: goto L_8097B5C;
    case 0x8097B5Eu: goto L_8097B5E;
    case 0x8097B60u: goto L_8097B60;
    case 0x8097B62u: goto L_8097B62;
    case 0x8097B64u: goto L_8097B64;
    case 0x8097B66u: goto L_8097B66;
    case 0x8097B68u: goto L_8097B68;
    case 0x8097B6Au: goto L_8097B6A;
    case 0x8097B6Cu: goto L_8097B6C;
    case 0x8097B6Eu: goto L_8097B6E;
    case 0x8097B70u: goto L_8097B70;
    case 0x8097B72u: goto L_8097B72;
    case 0x8097B74u: goto L_8097B74;
    case 0x8097B76u: goto L_8097B76;
    case 0x8097B78u: goto L_8097B78;
    case 0x8097B7Au: goto L_8097B7A;
    case 0x8097B7Cu: goto L_8097B7C;
    case 0x8097B7Eu: goto L_8097B7E;
    case 0x8097B80u: goto L_8097B80;
    case 0x8097B82u: goto L_8097B82;
    case 0x8097B84u: goto L_8097B84;
    case 0x8097B86u: goto L_8097B86;
    case 0x8097B88u: goto L_8097B88;
    case 0x8097B8Au: goto L_8097B8A;
    default: goto bad;
    }
L_8097B24: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8097B26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8097B28: cyc -= 2; r14 = 0x8097B2Cu;
L_8097B2A: cyc -= 2; { u32 t = r14 + 380; r14 = 0x8097B2Du; pc = t & ~1u; goto out; }
L_8097B2C: cyc -= 2; CMP(r0, 0x0u);
L_8097B2E: cyc -= 2; if (fz) goto L_8097B8A;
L_8097B30: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8097B32: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8097B34: cyc -= 2; w8(r4 + 12, r0);
L_8097B36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097B38: cyc -= 2; ADDS(r0, r0, 0x62u);
L_8097B3A: cyc -= 2; w8(r0 + 0, r5);
L_8097B3C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8097B3E: cyc -= 2; w8(r0 + 0, r5);
L_8097B40: cyc -= 2; ADDS(r0, r0, 0xFu);
L_8097B42: cyc -= 2; r0 = ldr16(r0 + 0);
L_8097B44: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8097B46: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8097B48: cyc -= 2; r1 = ldr16(r1 + 0);
L_8097B4A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8097B4C: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8097B4E: cyc -= 2; r2 = rd8(r2 + 0);
L_8097B50: cyc -= 2; r14 = 0x7FFFB54u;
L_8097B52: cyc -= 2; { u32 t = r14 + 1618; r14 = 0x8097B55u; pc = t & ~1u; goto out; }
L_8097B54: cyc -= 2; r0 = 0xB5u; NZ(r0);
L_8097B56: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8097B58: cyc -= 2; r14 = 0x8003B5Cu;
L_8097B5A: cyc -= 2; { u32 t = r14 + 2500; r14 = 0x8097B5Du; pc = t & ~1u; goto out; }
L_8097B5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097B5E: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_8097B60: cyc -= 2; r14 = 0x805DB64u;
L_8097B62: cyc -= 2; { u32 t = r14 + 1028; r14 = 0x8097B65u; pc = t & ~1u; goto out; }
L_8097B64: cyc -= 2; r14 = 0x8078B68u;
L_8097B66: cyc -= 2; { u32 t = r14 + 3664; r14 = 0x8097B69u; pc = t & ~1u; goto out; }
L_8097B68: cyc -= 2; CMP(r0, 0x0u);
L_8097B6A: cyc -= 2; if (fz) goto L_8097B8A;
L_8097B6C: cyc -= 2; r2 = 0x3003F80u;
L_8097B6E: cyc -= 2; r0 = 0x90u; NZ(r0);
L_8097B70: cyc -= 2; w8(r2 + 6, r0);
L_8097B72: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8097B74: cyc -= 2; w8(r2 + 12, r0);
L_8097B76: cyc -= 2; r0 = ldr32(r2 + 48);
L_8097B78: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8097B7A: cyc -= 2; r0 |= r1; NZ(r0);
L_8097B7C: cyc -= 2; w32(r2 + 48, r0);
L_8097B7E: cyc -= 2; r1 = 0x3001160u;
L_8097B80: cyc -= 2; w16(r1 + 44, r5);
L_8097B82: cyc -= 2; w16(r1 + 48, r5);
L_8097B84: cyc -= 2; r0 = rd8(r1 + 20);
L_8097B86: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8097B88: cyc -= 2; w8(r1 + 21, r0);
L_8097B8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097B8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8209(void)
{
    REGS();
    switch (pc) {
    case 0x8097B94u: goto L_8097B94;
    case 0x8097B96u: goto L_8097B96;
    case 0x8097B98u: goto L_8097B98;
    case 0x8097B9Au: goto L_8097B9A;
    case 0x8097B9Cu: goto L_8097B9C;
    case 0x8097B9Eu: goto L_8097B9E;
    case 0x8097BA0u: goto L_8097BA0;
    case 0x8097BA2u: goto L_8097BA2;
    case 0x8097BA4u: goto L_8097BA4;
    case 0x8097BA6u: goto L_8097BA6;
    case 0x8097BA8u: goto L_8097BA8;
    case 0x8097BAAu: goto L_8097BAA;
    case 0x8097BACu: goto L_8097BAC;
    case 0x8097BAEu: goto L_8097BAE;
    case 0x8097BB0u: goto L_8097BB0;
    case 0x8097BB2u: goto L_8097BB2;
    case 0x8097BB4u: goto L_8097BB4;
    case 0x8097BB6u: goto L_8097BB6;
    case 0x8097BB8u: goto L_8097BB8;
    case 0x8097BBAu: goto L_8097BBA;
    case 0x8097BBCu: goto L_8097BBC;
    case 0x8097BBEu: goto L_8097BBE;
    case 0x8097BC0u: goto L_8097BC0;
    case 0x8097BC2u: goto L_8097BC2;
    case 0x8097BC4u: goto L_8097BC4;
    case 0x8097BC6u: goto L_8097BC6;
    case 0x8097BC8u: goto L_8097BC8;
    case 0x8097BCAu: goto L_8097BCA;
    case 0x8097BCCu: goto L_8097BCC;
    default: goto bad;
    }
L_8097B94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8097B96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8097B98: cyc -= 2; r14 = 0x8003B9Cu;
L_8097B9A: cyc -= 2; { u32 t = r14 + 1904; r14 = 0x8097B9Du; pc = t & ~1u; goto out; }
L_8097B9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097B9E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8097BA0: cyc -= 2; r1 = rd8(r0 + 0);
L_8097BA2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8097BA4: cyc -= 2; r0 &= r1; NZ(r0);
L_8097BA6: cyc -= 2; CMP(r0, 0x0u);
L_8097BA8: cyc -= 2; if (fz) goto L_8097BCC;
L_8097BAA: cyc -= 2; r0 = rd8(r4 + 11);
L_8097BAC: cyc -= 2; CMP(r0, 0x0u);
L_8097BAE: cyc -= 2; if (!fz) goto L_8097BBC;
L_8097BB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097BB2: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8097BB4: cyc -= 2; r0 = ldr16(r0 + 0);
L_8097BB6: cyc -= 2; r14 = 0x807BBBAu;
L_8097BB8: cyc -= 2; { u32 t = r14 + 2866; r14 = 0x8097BBBu; pc = t & ~1u; goto out; }
L_8097BBA: cyc -= 2; goto L_8097BC6;
L_8097BBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097BBE: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8097BC0: cyc -= 2; r0 = ldr16(r0 + 0);
L_8097BC2: cyc -= 2; r14 = 0x807BBC6u;
L_8097BC4: cyc -= 2; { u32 t = r14 + 2982; r14 = 0x8097BC7u; pc = t & ~1u; goto out; }
L_8097BC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097BC8: cyc -= 2; r14 = 0x8097BCCu;
L_8097BCA: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8097BCDu; pc = t & ~1u; goto out; }
L_8097BCC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097BCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8210(void)
{
    REGS();
    switch (pc) {
    case 0x8097BD0u: goto L_8097BD0;
    case 0x8097BD2u: goto L_8097BD2;
    case 0x8097BD4u: goto L_8097BD4;
    case 0x8097BD6u: goto L_8097BD6;
    case 0x8097BD8u: goto L_8097BD8;
    case 0x8097BDAu: goto L_8097BDA;
    case 0x8097BDCu: goto L_8097BDC;
    case 0x8097BDEu: goto L_8097BDE;
    case 0x8097BE0u: goto L_8097BE0;
    case 0x8097BE2u: goto L_8097BE2;
    case 0x8097BE4u: goto L_8097BE4;
    case 0x8097BE6u: goto L_8097BE6;
    case 0x8097BE8u: goto L_8097BE8;
    case 0x8097BEAu: goto L_8097BEA;
    case 0x8097BECu: goto L_8097BEC;
    case 0x8097BEEu: goto L_8097BEE;
    case 0x8097BF0u: goto L_8097BF0;
    case 0x8097BF2u: goto L_8097BF2;
    case 0x8097BF4u: goto L_8097BF4;
    case 0x8097BF6u: goto L_8097BF6;
    case 0x8097BF8u: goto L_8097BF8;
    case 0x8097BFAu: goto L_8097BFA;
    case 0x8097BFCu: goto L_8097BFC;
    case 0x8097BFEu: goto L_8097BFE;
    case 0x8097C00u: goto L_8097C00;
    case 0x8097C02u: goto L_8097C02;
    case 0x8097C04u: goto L_8097C04;
    case 0x8097C06u: goto L_8097C06;
    case 0x8097C08u: goto L_8097C08;
    case 0x8097C0Au: goto L_8097C0A;
    case 0x8097C0Cu: goto L_8097C0C;
    case 0x8097C0Eu: goto L_8097C0E;
    case 0x8097C10u: goto L_8097C10;
    case 0x8097C12u: goto L_8097C12;
    case 0x8097C14u: goto L_8097C14;
    case 0x8097C16u: goto L_8097C16;
    case 0x8097C18u: goto L_8097C18;
    case 0x8097C1Au: goto L_8097C1A;
    case 0x8097C1Cu: goto L_8097C1C;
    case 0x8097C1Eu: goto L_8097C1E;
    case 0x8097C20u: goto L_8097C20;
    case 0x8097C22u: goto L_8097C22;
    case 0x8097C24u: goto L_8097C24;
    case 0x8097C26u: goto L_8097C26;
    case 0x8097C28u: goto L_8097C28;
    case 0x8097C2Au: goto L_8097C2A;
    case 0x8097C2Cu: goto L_8097C2C;
    case 0x8097C2Eu: goto L_8097C2E;
    case 0x8097C30u: goto L_8097C30;
    case 0x8097C32u: goto L_8097C32;
    case 0x8097C34u: goto L_8097C34;
    case 0x8097C36u: goto L_8097C36;
    case 0x8097C38u: goto L_8097C38;
    case 0x8097C3Au: goto L_8097C3A;
    case 0x8097C3Cu: goto L_8097C3C;
    case 0x8097C3Eu: goto L_8097C3E;
    case 0x8097C40u: goto L_8097C40;
    case 0x8097C42u: goto L_8097C42;
    default: goto bad;
    }
L_8097BD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8097BD2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8097BD4: cyc -= 2; w8(r0 + 12, r1);
L_8097BD6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8097BD8: cyc -= 2; ADDS(r2, r2, 0x74u);
L_8097BDA: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_8097BDC: cyc -= 2; w16(r2 + 0, r1);
L_8097BDE: cyc -= 2; r14 = 0x8097BE2u;
L_8097BE0: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8097BE3u; pc = t & ~1u; goto out; }
L_8097BE2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8097BE4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8097BE6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8097BE8: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8097BEA: cyc -= 2; r0 = ldr16(r0 + 0);
L_8097BEC: cyc -= 2; r14 = 0x807BBF0u;
L_8097BEE: cyc -= 2; { u32 t = r14 + 2584; r14 = 0x8097BF1u; pc = t & ~1u; goto out; }
L_8097BF0: cyc -= 2; CMP(r0, 0x0u);
L_8097BF2: cyc -= 2; if (!fz) { pc = 0x8097C4Cu; goto out; }
L_8097BF4: cyc -= 2; w8(r6 + 11, r0);
L_8097BF6: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8097BF8: cyc -= 2; r2 = ldrsh(r6 + r0);
L_8097BFA: cyc -= 2; r1 = 0x3000BF0u;
L_8097BFC: cyc -= 2; r0 = ldr16(r1 + 6);
L_8097BFE: cyc -= 2; SUBS(r2, r2, r0);
L_8097C00: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8097C02: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8097C04: cyc -= 2; r2 &= r3; NZ(r2);
L_8097C06: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8097C08: cyc -= 2; r0 = ldrsh(r6 + r4);
L_8097C0A: cyc -= 2; r1 = ldr16(r1 + 8);
L_8097C0C: cyc -= 2; ADDS(r1, r1, 0x10u);
L_8097C0E: cyc -= 2; SUBS(r0, r0, r1);
L_8097C10: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8097C12: cyc -= 2; r0 &= r3; NZ(r0);
L_8097C14: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8097C16: cyc -= 2; r2 |= r0; NZ(r2);
L_8097C18: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8097C1A: cyc -= 2; ADDS(r4, r4, 0x70u);
L_8097C1C: cyc -= 2; w16(r4 + 0, r2);
L_8097C1E: cyc -= 2; r0 = ldr16(r4 + 0);
L_8097C20: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8097C22: cyc -= 2; ADDS(r5, r5, 0x38u);
L_8097C24: cyc -= 2; r1 = rd8(r5 + 0);
L_8097C26: cyc -= 2; r14 = 0x7FFFC2Au;
L_8097C28: cyc -= 2; { u32 t = r14 + 1528; r14 = 0x8097C2Bu; pc = t & ~1u; goto out; }
L_8097C2A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8097C2C: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8097C2E: cyc -= 2; w16(r1 + 0, r0);
L_8097C30: cyc -= 2; r0 = 0x4053u;
L_8097C32: cyc -= 2; r1 = ldr16(r4 + 0);
L_8097C34: cyc -= 2; r2 = rd8(r5 + 0);
L_8097C36: cyc -= 2; r14 = 0x7FFFC3Au;
L_8097C38: cyc -= 2; { u32 t = r14 + 1388; r14 = 0x8097C3Bu; pc = t & ~1u; goto out; }
L_8097C3A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8097C3C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8097C3E: cyc -= 2; r14 = 0x8003C42u;
L_8097C40: cyc -= 2; { u32 t = r14 + 1718; r14 = 0x8097C43u; pc = t & ~1u; goto out; }
L_8097C42: cyc -= 2; { pc = 0x8097C9Cu; goto out; }
    pc = 0x8097C44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8211(void)
{
    REGS();
    switch (pc) {
    case 0x8097C4Cu: goto L_8097C4C;
    case 0x8097C4Eu: goto L_8097C4E;
    case 0x8097C50u: goto L_8097C50;
    case 0x8097C52u: goto L_8097C52;
    case 0x8097C54u: goto L_8097C54;
    case 0x8097C56u: goto L_8097C56;
    case 0x8097C58u: goto L_8097C58;
    case 0x8097C5Au: goto L_8097C5A;
    case 0x8097C5Cu: goto L_8097C5C;
    case 0x8097C5Eu: goto L_8097C5E;
    case 0x8097C60u: goto L_8097C60;
    case 0x8097C62u: goto L_8097C62;
    case 0x8097C64u: goto L_8097C64;
    case 0x8097C66u: goto L_8097C66;
    case 0x8097C68u: goto L_8097C68;
    case 0x8097C6Au: goto L_8097C6A;
    case 0x8097C6Cu: goto L_8097C6C;
    case 0x8097C6Eu: goto L_8097C6E;
    case 0x8097C70u: goto L_8097C70;
    case 0x8097C72u: goto L_8097C72;
    case 0x8097C74u: goto L_8097C74;
    case 0x8097C76u: goto L_8097C76;
    case 0x8097C78u: goto L_8097C78;
    case 0x8097C7Au: goto L_8097C7A;
    case 0x8097C7Cu: goto L_8097C7C;
    case 0x8097C7Eu: goto L_8097C7E;
    case 0x8097C80u: goto L_8097C80;
    case 0x8097C82u: goto L_8097C82;
    case 0x8097C84u: goto L_8097C84;
    case 0x8097C86u: goto L_8097C86;
    case 0x8097C88u: goto L_8097C88;
    case 0x8097C8Au: goto L_8097C8A;
    case 0x8097C8Cu: goto L_8097C8C;
    case 0x8097C8Eu: goto L_8097C8E;
    case 0x8097C90u: goto L_8097C90;
    case 0x8097C92u: goto L_8097C92;
    case 0x8097C94u: goto L_8097C94;
    case 0x8097C96u: goto L_8097C96;
    case 0x8097C98u: goto L_8097C98;
    case 0x8097C9Au: goto L_8097C9A;
    case 0x8097C9Cu: goto L_8097C9C;
    default: goto bad;
    }
L_8097C4C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8097C4E: cyc -= 2; w8(r6 + 11, r0);
L_8097C50: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8097C52: cyc -= 2; r2 = ldrsh(r6 + r0);
L_8097C54: cyc -= 2; r1 = 0x3000BF0u;
L_8097C56: cyc -= 2; r0 = ldr16(r1 + 6);
L_8097C58: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8097C5A: cyc -= 2; SUBS(r2, r2, r0);
L_8097C5C: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8097C5E: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8097C60: cyc -= 2; r2 &= r3; NZ(r2);
L_8097C62: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8097C64: cyc -= 2; r0 = ldrsh(r6 + r4);
L_8097C66: cyc -= 2; r1 = ldr16(r1 + 8);
L_8097C68: cyc -= 2; SUBS(r0, r0, r1);
L_8097C6A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8097C6C: cyc -= 2; r0 &= r3; NZ(r0);
L_8097C6E: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8097C70: cyc -= 2; r2 |= r0; NZ(r2);
L_8097C72: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8097C74: cyc -= 2; ADDS(r4, r4, 0x70u);
L_8097C76: cyc -= 2; w16(r4 + 0, r2);
L_8097C78: cyc -= 2; r0 = ldr16(r4 + 0);
L_8097C7A: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8097C7C: cyc -= 2; ADDS(r5, r5, 0x38u);
L_8097C7E: cyc -= 2; r1 = rd8(r5 + 0);
L_8097C80: cyc -= 2; r14 = 0x7FFFC84u;
L_8097C82: cyc -= 2; { u32 t = r14 + 1438; r14 = 0x8097C85u; pc = t & ~1u; goto out; }
L_8097C84: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8097C86: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8097C88: cyc -= 2; w16(r1 + 0, r0);
L_8097C8A: cyc -= 2; r0 = 0x4052u;
L_8097C8C: cyc -= 2; r1 = ldr16(r4 + 0);
L_8097C8E: cyc -= 2; r2 = rd8(r5 + 0);
L_8097C90: cyc -= 2; r14 = 0x7FFFC94u;
L_8097C92: cyc -= 2; { u32 t = r14 + 1298; r14 = 0x8097C95u; pc = t & ~1u; goto out; }
L_8097C94: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8097C96: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8097C98: cyc -= 2; r14 = 0x8003C9Cu;
L_8097C9A: cyc -= 2; { u32 t = r14 + 1628; r14 = 0x8097C9Du; pc = t & ~1u; goto out; }
L_8097C9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097C9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8212(void)
{
    REGS();
    switch (pc) {
    case 0x8097CA8u: goto L_8097CA8;
    case 0x8097CAAu: goto L_8097CAA;
    case 0x8097CACu: goto L_8097CAC;
    case 0x8097CAEu: goto L_8097CAE;
    case 0x8097CB0u: goto L_8097CB0;
    case 0x8097CB2u: goto L_8097CB2;
    case 0x8097CB4u: goto L_8097CB4;
    case 0x8097CB6u: goto L_8097CB6;
    case 0x8097CB8u: goto L_8097CB8;
    case 0x8097CBAu: goto L_8097CBA;
    case 0x8097CBCu: goto L_8097CBC;
    case 0x8097CBEu: goto L_8097CBE;
    case 0x8097CC0u: goto L_8097CC0;
    case 0x8097CC2u: goto L_8097CC2;
    case 0x8097CC4u: goto L_8097CC4;
    case 0x8097CC6u: goto L_8097CC6;
    case 0x8097CC8u: goto L_8097CC8;
    case 0x8097CCAu: goto L_8097CCA;
    case 0x8097CCCu: goto L_8097CCC;
    case 0x8097CCEu: goto L_8097CCE;
    case 0x8097CD0u: goto L_8097CD0;
    case 0x8097CD2u: goto L_8097CD2;
    case 0x8097CD4u: goto L_8097CD4;
    default: goto bad;
    }
L_8097CA8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8097CAA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8097CAC: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8097CAE: cyc -= 2; ADDS(r6, r6, 0x70u);
L_8097CB0: cyc -= 2; r0 = ldr16(r6 + 0);
L_8097CB2: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8097CB4: cyc -= 2; ADDS(r5, r5, 0x38u);
L_8097CB6: cyc -= 2; r1 = rd8(r5 + 0);
L_8097CB8: cyc -= 2; r14 = 0x7FFFCBCu;
L_8097CBA: cyc -= 2; { u32 t = r14 + 1382; r14 = 0x8097CBDu; pc = t & ~1u; goto out; }
L_8097CBC: cyc -= 2; r1 = 0x4054u;
L_8097CBE: cyc -= 2; CMP(r0, r1);
L_8097CC0: cyc -= 2; if (!fz) { pc = 0x8097CFCu; goto out; }
L_8097CC2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8097CC4: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8097CC6: cyc -= 2; r0 = ldr16(r1 + 0);
L_8097CC8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8097CCA: cyc -= 2; w16(r1 + 0, r0);
L_8097CCC: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8097CCE: cyc -= 2; CMP(r0, 0x0u);
L_8097CD0: cyc -= 2; if (!fz) { pc = 0x8097CDCu; goto out; }
L_8097CD2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8097CD4: cyc -= 2; { pc = 0x8097D12u; goto out; }
    pc = 0x8097CD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8213(void)
{
    REGS();
    switch (pc) {
    case 0x8097CDCu: goto L_8097CDC;
    case 0x8097CDEu: goto L_8097CDE;
    case 0x8097CE0u: goto L_8097CE0;
    case 0x8097CE2u: goto L_8097CE2;
    case 0x8097CE4u: goto L_8097CE4;
    case 0x8097CE6u: goto L_8097CE6;
    case 0x8097CE8u: goto L_8097CE8;
    case 0x8097CEAu: goto L_8097CEA;
    case 0x8097CECu: goto L_8097CEC;
    case 0x8097CEEu: goto L_8097CEE;
    case 0x8097CF0u: goto L_8097CF0;
    case 0x8097CF2u: goto L_8097CF2;
    case 0x8097CF4u: goto L_8097CF4;
    default: goto bad;
    }
L_8097CDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097CDE: cyc -= 2; r14 = 0x8097CE2u;
L_8097CE0: cyc -= 2; { u32 t = r14 + 50; r14 = 0x8097CE3u; pc = t & ~1u; goto out; }
L_8097CE2: cyc -= 2; r1 = 0x8122BE8u;
L_8097CE4: cyc -= 2; r0 = rd8(r4 + 11);
L_8097CE6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8097CE8: cyc -= 2; ADDS(r0, r0, r1);
L_8097CEA: cyc -= 2; r0 = ldr16(r0 + 0);
L_8097CEC: cyc -= 2; r1 = ldr16(r6 + 0);
L_8097CEE: cyc -= 2; r2 = rd8(r5 + 0);
L_8097CF0: cyc -= 2; r14 = 0x7FFFCF4u;
L_8097CF2: cyc -= 2; { u32 t = r14 + 1202; r14 = 0x8097CF5u; pc = t & ~1u; goto out; }
L_8097CF4: cyc -= 2; { pc = 0x8097D10u; goto out; }
    pc = 0x8097CF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8214(void)
{
    REGS();
    switch (pc) {
    case 0x8097CFCu: goto L_8097CFC;
    case 0x8097CFEu: goto L_8097CFE;
    case 0x8097D00u: goto L_8097D00;
    case 0x8097D02u: goto L_8097D02;
    case 0x8097D04u: goto L_8097D04;
    case 0x8097D06u: goto L_8097D06;
    case 0x8097D08u: goto L_8097D08;
    case 0x8097D0Au: goto L_8097D0A;
    case 0x8097D0Cu: goto L_8097D0C;
    case 0x8097D0Eu: goto L_8097D0E;
    case 0x8097D10u: goto L_8097D10;
    case 0x8097D12u: goto L_8097D12;
    case 0x8097D14u: goto L_8097D14;
    case 0x8097D16u: goto L_8097D16;
    case 0x8097D18u: goto L_8097D18;
    case 0x8097D1Au: goto L_8097D1A;
    case 0x8097D1Cu: goto L_8097D1C;
    case 0x8097D1Eu: goto L_8097D1E;
    case 0x8097D20u: goto L_8097D20;
    case 0x8097D22u: goto L_8097D22;
    case 0x8097D24u: goto L_8097D24;
    case 0x8097D26u: goto L_8097D26;
    case 0x8097D28u: goto L_8097D28;
    case 0x8097D2Au: goto L_8097D2A;
    case 0x8097D2Cu: goto L_8097D2C;
    case 0x8097D2Eu: goto L_8097D2E;
    case 0x8097D30u: goto L_8097D30;
    case 0x8097D32u: goto L_8097D32;
    case 0x8097D34u: goto L_8097D34;
    case 0x8097D36u: goto L_8097D36;
    case 0x8097D38u: goto L_8097D38;
    case 0x8097D3Au: goto L_8097D3A;
    case 0x8097D3Cu: goto L_8097D3C;
    case 0x8097D3Eu: goto L_8097D3E;
    case 0x8097D40u: goto L_8097D40;
    case 0x8097D42u: goto L_8097D42;
    case 0x8097D44u: goto L_8097D44;
    case 0x8097D46u: goto L_8097D46;
    case 0x8097D48u: goto L_8097D48;
    case 0x8097D4Au: goto L_8097D4A;
    case 0x8097D4Cu: goto L_8097D4C;
    case 0x8097D4Eu: goto L_8097D4E;
    case 0x8097D50u: goto L_8097D50;
    case 0x8097D52u: goto L_8097D52;
    default: goto bad;
    }
L_8097CFC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8097CFE: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8097D00: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8097D02: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8097D04: cyc -= 2; w16(r1 + 0, r0);
L_8097D06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097D08: cyc -= 2; ADDS(r0, r0, 0x62u);
L_8097D0A: cyc -= 2; w8(r0 + 0, r2);
L_8097D0C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8097D0E: cyc -= 2; w8(r0 + 0, r2);
L_8097D10: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8097D12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8097D14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8097D16: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8097D18: cyc -= 2; r0 = rd8(r3 + 11);
L_8097D1A: cyc -= 2; r4 = 0x8122BF4u;
L_8097D1C: cyc -= 2; CMP(r0, 0x0u);
L_8097D1E: cyc -= 2; if (!fz) goto L_8097D22;
L_8097D20: cyc -= 2; r4 = 0x8122BECu;
L_8097D22: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8097D24: cyc -= 2; ADDS(r2, r2, 0x74u);
L_8097D26: cyc -= 2; r0 = ldr16(r2 + 0);
L_8097D28: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8097D2A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8097D2C: cyc -= 2; r0 &= r1; NZ(r0);
L_8097D2E: cyc -= 2; ADDS(r4, r4, r0);
L_8097D30: cyc -= 2; r0 = rd8(r4 + 0);
L_8097D32: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8097D34: cyc -= 2; ADDS(r1, r1, 0x62u);
L_8097D36: cyc -= 2; w8(r1 + 0, r0);
L_8097D38: cyc -= 2; r1 = rd8(r4 + 1);
L_8097D3A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8097D3C: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8097D3E: cyc -= 2; w8(r0 + 0, r1);
L_8097D40: cyc -= 2; r1 = ldr16(r2 + 0);
L_8097D42: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8097D44: cyc -= 2; r0 &= r1; NZ(r0);
L_8097D46: cyc -= 2; CMP(r0, 0x0u);
L_8097D48: cyc -= 2; if (!fz) goto L_8097D52;
L_8097D4A: cyc -= 2; r0 = 0x82u; NZ(r0);
L_8097D4C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8097D4E: cyc -= 2; r14 = 0x8003D52u;
L_8097D50: cyc -= 2; { u32 t = r14 + 1998; r14 = 0x8097D53u; pc = t & ~1u; goto out; }
L_8097D52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097D54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8215(void)
{
    REGS();
    switch (pc) {
    case 0x8097D5Cu: goto L_8097D5C;
    case 0x8097D5Eu: goto L_8097D5E;
    case 0x8097D60u: goto L_8097D60;
    case 0x8097D62u: goto L_8097D62;
    case 0x8097D64u: goto L_8097D64;
    case 0x8097D66u: goto L_8097D66;
    case 0x8097D68u: goto L_8097D68;
    case 0x8097D6Au: goto L_8097D6A;
    case 0x8097D6Cu: goto L_8097D6C;
    case 0x8097D6Eu: goto L_8097D6E;
    case 0x8097D70u: goto L_8097D70;
    case 0x8097D72u: goto L_8097D72;
    case 0x8097D74u: goto L_8097D74;
    case 0x8097D76u: goto L_8097D76;
    default: goto bad;
    }
L_8097D5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8097D5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8097D60: cyc -= 2; r1 = 0x8122C4Cu;
L_8097D62: cyc -= 2; r0 = rd8(r4 + 12);
L_8097D64: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8097D66: cyc -= 2; ADDS(r0, r0, r1);
L_8097D68: cyc -= 2; r1 = ldr32(r0 + 0);
L_8097D6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097D6C: cyc -= 2; r14 = 0x8000D70u;
L_8097D6E: cyc -= 2; { u32 t = r14 + 460; r14 = 0x8097D71u; pc = t & ~1u; goto out; }
L_8097D70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097D72: cyc -= 2; r14 = 0x8003D76u;
L_8097D74: cyc -= 2; { u32 t = r14 + 1918; r14 = 0x8097D77u; pc = t & ~1u; goto out; }
L_8097D76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097D78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8216(void)
{
    REGS();
    switch (pc) {
    case 0x8097D7Cu: goto L_8097D7C;
    case 0x8097D7Eu: goto L_8097D7E;
    case 0x8097D80u: goto L_8097D80;
    case 0x8097D82u: goto L_8097D82;
    case 0x8097D84u: goto L_8097D84;
    case 0x8097D86u: goto L_8097D86;
    case 0x8097D88u: goto L_8097D88;
    case 0x8097D8Au: goto L_8097D8A;
    case 0x8097D8Cu: goto L_8097D8C;
    case 0x8097D8Eu: goto L_8097D8E;
    case 0x8097D90u: goto L_8097D90;
    case 0x8097D92u: goto L_8097D92;
    case 0x8097D94u: goto L_8097D94;
    case 0x8097D96u: goto L_8097D96;
    case 0x8097D98u: goto L_8097D98;
    case 0x8097D9Au: goto L_8097D9A;
    case 0x8097D9Cu: goto L_8097D9C;
    case 0x8097D9Eu: goto L_8097D9E;
    case 0x8097DA0u: goto L_8097DA0;
    case 0x8097DA2u: goto L_8097DA2;
    case 0x8097DA4u: goto L_8097DA4;
    case 0x8097DA6u: goto L_8097DA6;
    case 0x8097DA8u: goto L_8097DA8;
    case 0x8097DAAu: goto L_8097DAA;
    case 0x8097DACu: goto L_8097DAC;
    case 0x8097DAEu: goto L_8097DAE;
    case 0x8097DB0u: goto L_8097DB0;
    case 0x8097DB2u: goto L_8097DB2;
    case 0x8097DB4u: goto L_8097DB4;
    default: goto bad;
    }
L_8097D7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8097D7E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8097D80: cyc -= 2; w8(r0 + 12, r1);
L_8097D82: cyc -= 2; r2 = 0x8122C34u;
L_8097D84: cyc -= 2; r1 = rd8(r0 + 10);
L_8097D86: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8097D88: cyc -= 2; ADDS(r1, r1, r2);
L_8097D8A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8097D8C: cyc -= 2; w32(r0 + 72, r1);
L_8097D8E: cyc -= 2; r0 = rd8(r0 + 11);
L_8097D90: cyc -= 2; CMP(r0, 0x1u);
L_8097D92: cyc -= 2; if (!fz) goto L_8097DB4;
L_8097D94: cyc -= 2; r0 = 0x4024u;
L_8097D96: cyc -= 2; r1 = 0x82u; NZ(r1);
L_8097D98: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8097D9A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8097D9C: cyc -= 2; r14 = 0x7FFFDA0u;
L_8097D9E: cyc -= 2; { u32 t = r14 + 1030; r14 = 0x8097DA1u; pc = t & ~1u; goto out; }
L_8097DA0: cyc -= 2; r0 = 0x4026u;
L_8097DA2: cyc -= 2; r1 = 0x411u;
L_8097DA4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8097DA6: cyc -= 2; r14 = 0x7FFFDAAu;
L_8097DA8: cyc -= 2; { u32 t = r14 + 1020; r14 = 0x8097DABu; pc = t & ~1u; goto out; }
L_8097DAA: cyc -= 2; r0 = 0x4025u;
L_8097DAC: cyc -= 2; r1 = 0x412u;
L_8097DAE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8097DB0: cyc -= 2; r14 = 0x7FFFDB4u;
L_8097DB2: cyc -= 2; { u32 t = r14 + 1010; r14 = 0x8097DB5u; pc = t & ~1u; goto out; }
L_8097DB4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097DB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8217(void)
{
    REGS();
    switch (pc) {
    case 0x8097DD0u: goto L_8097DD0;
    default: goto bad;
    }
L_8097DD0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8097DD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8218(void)
{
    REGS();
    switch (pc) {
    case 0x8097DD4u: goto L_8097DD4;
    case 0x8097DD6u: goto L_8097DD6;
    case 0x8097DD8u: goto L_8097DD8;
    case 0x8097DDAu: goto L_8097DDA;
    case 0x8097DDCu: goto L_8097DDC;
    case 0x8097DDEu: goto L_8097DDE;
    case 0x8097DE0u: goto L_8097DE0;
    case 0x8097DE2u: goto L_8097DE2;
    case 0x8097DE4u: goto L_8097DE4;
    default: goto bad;
    }
L_8097DD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8097DD6: cyc -= 2; r2 = 0x8122C54u;
L_8097DD8: cyc -= 2; r1 = rd8(r0 + 12);
L_8097DDA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8097DDC: cyc -= 2; ADDS(r1, r1, r2);
L_8097DDE: cyc -= 2; r1 = ldr32(r1 + 0);
L_8097DE0: cyc -= 2; r14 = 0x8000DE4u;
L_8097DE2: cyc -= 2; { u32 t = r14 + 344; r14 = 0x8097DE5u; pc = t & ~1u; goto out; }
L_8097DE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097DE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8219(void)
{
    REGS();
    switch (pc) {
    case 0x8097DECu: goto L_8097DEC;
    case 0x8097DEEu: goto L_8097DEE;
    case 0x8097DF0u: goto L_8097DF0;
    case 0x8097DF2u: goto L_8097DF2;
    case 0x8097DF4u: goto L_8097DF4;
    case 0x8097DF6u: goto L_8097DF6;
    case 0x8097DF8u: goto L_8097DF8;
    case 0x8097DFAu: goto L_8097DFA;
    case 0x8097DFCu: goto L_8097DFC;
    case 0x8097DFEu: goto L_8097DFE;
    case 0x8097E00u: goto L_8097E00;
    case 0x8097E02u: goto L_8097E02;
    case 0x8097E04u: goto L_8097E04;
    case 0x8097E06u: goto L_8097E06;
    case 0x8097E08u: goto L_8097E08;
    case 0x8097E0Au: goto L_8097E0A;
    case 0x8097E0Cu: goto L_8097E0C;
    case 0x8097E0Eu: goto L_8097E0E;
    case 0x8097E10u: goto L_8097E10;
    case 0x8097E12u: goto L_8097E12;
    case 0x8097E14u: goto L_8097E14;
    case 0x8097E16u: goto L_8097E16;
    case 0x8097E18u: goto L_8097E18;
    case 0x8097E1Au: goto L_8097E1A;
    case 0x8097E1Cu: goto L_8097E1C;
    case 0x8097E1Eu: goto L_8097E1E;
    case 0x8097E20u: goto L_8097E20;
    case 0x8097E22u: goto L_8097E22;
    case 0x8097E24u: goto L_8097E24;
    case 0x8097E26u: goto L_8097E26;
    case 0x8097E28u: goto L_8097E28;
    case 0x8097E2Au: goto L_8097E2A;
    case 0x8097E2Cu: goto L_8097E2C;
    case 0x8097E2Eu: goto L_8097E2E;
    case 0x8097E30u: goto L_8097E30;
    case 0x8097E32u: goto L_8097E32;
    case 0x8097E34u: goto L_8097E34;
    case 0x8097E36u: goto L_8097E36;
    case 0x8097E38u: goto L_8097E38;
    case 0x8097E3Au: goto L_8097E3A;
    case 0x8097E3Cu: goto L_8097E3C;
    case 0x8097E3Eu: goto L_8097E3E;
    case 0x8097E40u: goto L_8097E40;
    case 0x8097E42u: goto L_8097E42;
    case 0x8097E44u: goto L_8097E44;
    case 0x8097E46u: goto L_8097E46;
    case 0x8097E48u: goto L_8097E48;
    case 0x8097E4Au: goto L_8097E4A;
    case 0x8097E4Cu: goto L_8097E4C;
    default: goto bad;
    }
L_8097DEC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8097DEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8097DF0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8097DF2: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8097DF4: cyc -= 2; w8(r4 + 12, r5);
L_8097DF6: cyc -= 2; r0 = rd8(r4 + 16);
L_8097DF8: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8097DFA: cyc -= 2; r0 |= r2; NZ(r0);
L_8097DFC: cyc -= 2; w8(r4 + 16, r0);
L_8097DFE: cyc -= 2; r0 = 0x29u; NZ(r0);
L_8097E00: cyc -= 2; ADDS(r0, r0, r4);
L_8097E02: cyc -= 2; r12 = r0;
L_8097E04: cyc -= 2; r1 = rd8(r0 + 0);
L_8097E06: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8097E08: cyc -= 2; SUBS(r0, 0u, r0);
L_8097E0A: cyc -= 2; r0 &= r1; NZ(r0);
L_8097E0C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8097E0E: cyc -= 2; r0 |= r1; NZ(r0);
L_8097E10: cyc -= 2; r1 = r12;
L_8097E12: cyc -= 2; w8(r1 + 0, r0);
L_8097E14: cyc -= 2; r1 = rd8(r4 + 25);
L_8097E16: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8097E18: cyc -= 2; r0 &= r1; NZ(r0);
L_8097E1A: cyc -= 2; r0 |= r2; NZ(r0);
L_8097E1C: cyc -= 2; w8(r4 + 25, r0);
L_8097E1E: cyc -= 2; w8(r4 + 15, r3);
L_8097E20: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8097E22: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8097E24: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_8097E26: cyc -= 2; w8(r1 + 0, r0);
L_8097E28: cyc -= 2; SUBS(r1, r1, 0x4u);
L_8097E2A: cyc -= 2; r0 = 0x86u; NZ(r0);
L_8097E2C: cyc -= 2; w8(r1 + 0, r0);
L_8097E2E: cyc -= 2; w8(r4 + 22, r3);
L_8097E30: cyc -= 2; r0 = rd8(r4 + 10);
L_8097E32: cyc -= 2; CMP(r0, 0x0u);
L_8097E34: cyc -= 2; if (fz) goto L_8097E3C;
L_8097E36: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8097E38: cyc -= 2; w8(r4 + 28, r0);
L_8097E3A: cyc -= 2; goto L_8097E3E;
L_8097E3C: cyc -= 2; w8(r4 + 28, r5);
L_8097E3E: cyc -= 2; r1 = ldr32(r4 + 80);
L_8097E40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097E42: cyc -= 2; r14 = 0x806EE46u;
L_8097E44: cyc -= 2; { u32 t = r14 + 1746; r14 = 0x8097E47u; pc = t & ~1u; goto out; }
L_8097E46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097E48: cyc -= 2; r14 = 0x8097E4Cu;
L_8097E4A: cyc -= 2; { u32 t = r14 + 860; r14 = 0x8097E4Du; pc = t & ~1u; goto out; }
L_8097E4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097E4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8220(void)
{
    REGS();
    switch (pc) {
    case 0x8097E50u: goto L_8097E50;
    case 0x8097E52u: goto L_8097E52;
    case 0x8097E54u: goto L_8097E54;
    case 0x8097E56u: goto L_8097E56;
    case 0x8097E58u: goto L_8097E58;
    case 0x8097E5Au: goto L_8097E5A;
    case 0x8097E5Cu: goto L_8097E5C;
    case 0x8097E5Eu: goto L_8097E5E;
    case 0x8097E60u: goto L_8097E60;
    case 0x8097E62u: goto L_8097E62;
    case 0x8097E64u: goto L_8097E64;
    case 0x8097E66u: goto L_8097E66;
    case 0x8097E68u: goto L_8097E68;
    case 0x8097E6Au: goto L_8097E6A;
    case 0x8097E6Cu: goto L_8097E6C;
    case 0x8097E6Eu: goto L_8097E6E;
    case 0x8097E70u: goto L_8097E70;
    case 0x8097E72u: goto L_8097E72;
    case 0x8097E74u: goto L_8097E74;
    case 0x8097E76u: goto L_8097E76;
    case 0x8097E78u: goto L_8097E78;
    case 0x8097E7Au: goto L_8097E7A;
    case 0x8097E7Cu: goto L_8097E7C;
    case 0x8097E7Eu: goto L_8097E7E;
    case 0x8097E80u: goto L_8097E80;
    case 0x8097E82u: goto L_8097E82;
    case 0x8097E84u: goto L_8097E84;
    case 0x8097E86u: goto L_8097E86;
    case 0x8097E88u: goto L_8097E88;
    case 0x8097E8Au: goto L_8097E8A;
    default: goto bad;
    }
L_8097E50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8097E52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8097E54: cyc -= 2; r14 = 0x8097E58u;
L_8097E56: cyc -= 2; { u32 t = r14 + 1052; r14 = 0x8097E59u; pc = t & ~1u; goto out; }
L_8097E58: cyc -= 2; CMP(r0, 0x0u);
L_8097E5A: cyc -= 2; if (!fz) goto L_8097E5E;
L_8097E5C: cyc -= 2; { pc = 0x8097F8Cu; goto out; }
L_8097E5E: cyc -= 2; r0 = rd8(r0 + 12);
L_8097E60: cyc -= 2; CMP(r0, 0x4u);
L_8097E62: cyc -= 2; if (!fc || fz) goto L_8097E66;
L_8097E64: cyc -= 2; { pc = 0x8097F76u; goto out; }
L_8097E66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097E68: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8097E6A: cyc -= 2; r1 = rd8(r0 + 0);
L_8097E6C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8097E6E: cyc -= 2; r0 &= r1; NZ(r0);
L_8097E70: cyc -= 2; CMP(r0, 0x0u);
L_8097E72: cyc -= 2; if (!fz) goto L_8097E76;
L_8097E74: cyc -= 2; { pc = 0x8097F7Eu; goto out; }
L_8097E76: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8097E78: cyc -= 2; r0 &= r1; NZ(r0);
L_8097E7A: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8097E7C: cyc -= 2; CMP(r0, 0x1Cu);
L_8097E7E: cyc -= 2; if (!fc || fz) goto L_8097E82;
L_8097E80: cyc -= 2; { pc = 0x8097F92u; goto out; }
L_8097E82: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8097E84: cyc -= 2; r1 = 0x8097E90u;
L_8097E86: cyc -= 2; ADDS(r0, r0, r1);
L_8097E88: cyc -= 2; r0 = ldr32(r0 + 0);
L_8097E8A: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8097E8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8221(void)
{
    REGS();
    switch (pc) {
    case 0x8097F04u: goto L_8097F04;
    case 0x8097F06u: goto L_8097F06;
    case 0x8097F08u: goto L_8097F08;
    case 0x8097F0Au: goto L_8097F0A;
    case 0x8097F0Cu: goto L_8097F0C;
    case 0x8097F0Eu: goto L_8097F0E;
    case 0x8097F10u: goto L_8097F10;
    case 0x8097F12u: goto L_8097F12;
    case 0x8097F14u: goto L_8097F14;
    case 0x8097F16u: goto L_8097F16;
    case 0x8097F18u: goto L_8097F18;
    case 0x8097F1Au: goto L_8097F1A;
    case 0x8097F1Cu: goto L_8097F1C;
    case 0x8097F1Eu: goto L_8097F1E;
    case 0x8097F20u: goto L_8097F20;
    case 0x8097F22u: goto L_8097F22;
    case 0x8097F24u: goto L_8097F24;
    case 0x8097F26u: goto L_8097F26;
    case 0x8097F28u: goto L_8097F28;
    case 0x8097F2Au: goto L_8097F2A;
    case 0x8097F2Cu: goto L_8097F2C;
    case 0x8097F2Eu: goto L_8097F2E;
    case 0x8097F30u: goto L_8097F30;
    case 0x8097F32u: goto L_8097F32;
    case 0x8097F34u: goto L_8097F34;
    case 0x8097F36u: goto L_8097F36;
    case 0x8097F38u: goto L_8097F38;
    case 0x8097F3Au: goto L_8097F3A;
    case 0x8097F3Cu: goto L_8097F3C;
    case 0x8097F3Eu: goto L_8097F3E;
    case 0x8097F40u: goto L_8097F40;
    case 0x8097F42u: goto L_8097F42;
    case 0x8097F44u: goto L_8097F44;
    case 0x8097F46u: goto L_8097F46;
    case 0x8097F48u: goto L_8097F48;
    case 0x8097F4Au: goto L_8097F4A;
    case 0x8097F4Cu: goto L_8097F4C;
    case 0x8097F4Eu: goto L_8097F4E;
    case 0x8097F50u: goto L_8097F50;
    case 0x8097F52u: goto L_8097F52;
    case 0x8097F54u: goto L_8097F54;
    case 0x8097F56u: goto L_8097F56;
    case 0x8097F58u: goto L_8097F58;
    case 0x8097F5Au: goto L_8097F5A;
    case 0x8097F5Cu: goto L_8097F5C;
    case 0x8097F5Eu: goto L_8097F5E;
    case 0x8097F60u: goto L_8097F60;
    case 0x8097F62u: goto L_8097F62;
    case 0x8097F64u: goto L_8097F64;
    case 0x8097F66u: goto L_8097F66;
    case 0x8097F68u: goto L_8097F68;
    default: goto bad;
    }
L_8097F04: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8097F06: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8097F08: cyc -= 2; w8(r4 + 12, r0);
L_8097F0A: cyc -= 2; w8(r4 + 13, r1);
L_8097F0C: cyc -= 2; { pc = 0x8097F92u; goto out; }
L_8097F0E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8097F10: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8097F12: cyc -= 2; w8(r4 + 12, r0);
L_8097F14: cyc -= 2; r0 = 0xA8u; NZ(r0);
L_8097F16: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8097F18: cyc -= 2; w32(r4 + 32, r0);
L_8097F1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097F1C: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8097F1E: cyc -= 2; w8(r0 + 0, r2);
L_8097F20: cyc -= 2; r1 = rd8(r4 + 24);
L_8097F22: cyc -= 2; r0 = 0x31u; NZ(r0);
L_8097F24: cyc -= 2; SUBS(r0, 0u, r0);
L_8097F26: cyc -= 2; r0 &= r1; NZ(r0);
L_8097F28: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8097F2A: cyc -= 2; r0 |= r1; NZ(r0);
L_8097F2C: cyc -= 2; w8(r4 + 24, r0);
L_8097F2E: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8097F30: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8097F32: cyc -= 2; r1 = rd8(r3 + 0);
L_8097F34: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8097F36: cyc -= 2; SUBS(r0, 0u, r0);
L_8097F38: cyc -= 2; r0 &= r1; NZ(r0);
L_8097F3A: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8097F3C: cyc -= 2; r0 |= r1; NZ(r0);
L_8097F3E: cyc -= 2; w8(r3 + 0, r0);
L_8097F40: cyc -= 2; r1 = rd8(r4 + 16);
L_8097F42: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8097F44: cyc -= 2; r0 &= r1; NZ(r0);
L_8097F46: cyc -= 2; w8(r4 + 16, r0);
L_8097F48: cyc -= 2; r0 = ldr32(r4 + 80);
L_8097F4A: cyc -= 2; w32(r0 + 84, r2);
L_8097F4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097F4E: cyc -= 2; r14 = 0x8097F52u;
L_8097F50: cyc -= 2; { u32 t = r14 + 550; r14 = 0x8097F53u; pc = t & ~1u; goto out; }
L_8097F52: cyc -= 2; { pc = 0x8097F92u; goto out; }
L_8097F54: cyc -= 2; r0 = rd8(r4 + 10);
L_8097F56: cyc -= 2; CMP(r0, 0x0u);
L_8097F58: cyc -= 2; if (fz) { pc = 0x8097F76u; goto out; }
L_8097F5A: cyc -= 2; r0 = 0x3003F80u;
L_8097F5C: cyc -= 2; ADDS(r0, r0, 0xACu);
L_8097F5E: cyc -= 2; r1 = ldr16(r0 + 0);
L_8097F60: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8097F62: cyc -= 2; r0 &= r1; NZ(r0);
L_8097F64: cyc -= 2; CMP(r0, 0x0u);
L_8097F66: cyc -= 2; if (fz) { pc = 0x8097F92u; goto out; }
L_8097F68: cyc -= 2; { pc = 0x8097F76u; goto out; }
    pc = 0x8097F6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8222(void)
{
    REGS();
    switch (pc) {
    case 0x8097F70u: goto L_8097F70;
    case 0x8097F72u: goto L_8097F72;
    case 0x8097F74u: goto L_8097F74;
    case 0x8097F76u: goto L_8097F76;
    case 0x8097F78u: goto L_8097F78;
    case 0x8097F7Au: goto L_8097F7A;
    case 0x8097F7Cu: goto L_8097F7C;
    case 0x8097F7Eu: goto L_8097F7E;
    case 0x8097F80u: goto L_8097F80;
    case 0x8097F82u: goto L_8097F82;
    case 0x8097F84u: goto L_8097F84;
    case 0x8097F86u: goto L_8097F86;
    case 0x8097F88u: goto L_8097F88;
    case 0x8097F8Au: goto L_8097F8A;
    case 0x8097F8Cu: goto L_8097F8C;
    case 0x8097F8Eu: goto L_8097F8E;
    case 0x8097F90u: goto L_8097F90;
    case 0x8097F92u: goto L_8097F92;
    case 0x8097F94u: goto L_8097F94;
    case 0x8097F96u: goto L_8097F96;
    case 0x8097F98u: goto L_8097F98;
    case 0x8097F9Au: goto L_8097F9A;
    case 0x8097F9Cu: goto L_8097F9C;
    case 0x8097F9Eu: goto L_8097F9E;
    case 0x8097FA0u: goto L_8097FA0;
    case 0x8097FA2u: goto L_8097FA2;
    case 0x8097FA4u: goto L_8097FA4;
    default: goto bad;
    }
L_8097F70: cyc -= 2; r0 = rd8(r4 + 10);
L_8097F72: cyc -= 2; CMP(r0, 0x0u);
L_8097F74: cyc -= 2; if (!fz) goto L_8097F92;
L_8097F76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097F78: cyc -= 2; r14 = 0x8097F7Cu;
L_8097F7A: cyc -= 2; { u32 t = r14 + 724; r14 = 0x8097F7Du; pc = t & ~1u; goto out; }
L_8097F7C: cyc -= 2; goto L_8097F92;
L_8097F7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097F80: cyc -= 2; r14 = 0x8097F84u;
L_8097F82: cyc -= 2; { u32 t = r14 + 548; r14 = 0x8097F85u; pc = t & ~1u; goto out; }
L_8097F84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097F86: cyc -= 2; r14 = 0x8077F8Au;
L_8097F88: cyc -= 2; { u32 t = r14 + 978; r14 = 0x8097F8Bu; pc = t & ~1u; goto out; }
L_8097F8A: cyc -= 2; goto L_8097F92;
L_8097F8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8097F8E: cyc -= 2; r14 = 0x8097F92u;
L_8097F90: cyc -= 2; { u32 t = r14 + 702; r14 = 0x8097F93u; pc = t & ~1u; goto out; }
L_8097F92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8097F94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8097F96: cyc -= 2; r2 = 0x8122C6Cu;
L_8097F98: cyc -= 2; r1 = rd8(r0 + 13);
L_8097F9A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8097F9C: cyc -= 2; ADDS(r1, r1, r2);
L_8097F9E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8097FA0: cyc -= 2; r14 = 0x7FFFFA4u;
L_8097FA2: cyc -= 2; { u32 t = r14 + 3992; r14 = 0x8097FA5u; pc = t & ~1u; goto out; }
L_8097FA4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8097FA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8223(void)
{
    REGS();
    switch (pc) {
    case 0x8097FACu: goto L_8097FAC;
    case 0x8097FAEu: goto L_8097FAE;
    case 0x8097FB0u: goto L_8097FB0;
    case 0x8097FB2u: goto L_8097FB2;
    case 0x8097FB4u: goto L_8097FB4;
    case 0x8097FB6u: goto L_8097FB6;
    case 0x8097FB8u: goto L_8097FB8;
    case 0x8097FBAu: goto L_8097FBA;
    case 0x8097FBCu: goto L_8097FBC;
    case 0x8097FBEu: goto L_8097FBE;
    case 0x8097FC0u: goto L_8097FC0;
    case 0x8097FC2u: goto L_8097FC2;
    case 0x8097FC4u: goto L_8097FC4;
    case 0x8097FC6u: goto L_8097FC6;
    case 0x8097FC8u: goto L_8097FC8;
    case 0x8097FCAu: goto L_8097FCA;
    case 0x8097FCCu: goto L_8097FCC;
    case 0x8097FCEu: goto L_8097FCE;
    case 0x8097FD0u: goto L_8097FD0;
    case 0x8097FD2u: goto L_8097FD2;
    case 0x8097FD4u: goto L_8097FD4;
    case 0x8097FD6u: goto L_8097FD6;
    case 0x8097FD8u: goto L_8097FD8;
    case 0x8097FDAu: goto L_8097FDA;
    case 0x8097FDCu: goto L_8097FDC;
    case 0x8097FDEu: goto L_8097FDE;
    case 0x8097FE0u: goto L_8097FE0;
    default: goto bad;
    }
L_8097FAC: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8097FAE: cyc -= 2; r1 = rd8(r3 + 16);
L_8097FB0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8097FB2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8097FB4: cyc -= 2; r0 |= r1; NZ(r0);
L_8097FB6: cyc -= 2; w8(r3 + 16, r0);
L_8097FB8: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8097FBA: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8097FBC: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8097FBE: cyc -= 2; w8(r1 + 0, r0);
L_8097FC0: cyc -= 2; ADDS(r1, r1, 0x3u);
L_8097FC2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8097FC4: cyc -= 2; w8(r1 + 0, r0);
L_8097FC6: cyc -= 2; r0 = 0x3001160u;
L_8097FC8: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_8097FCA: cyc -= 2; r0 = rd8(r0 + 0);
L_8097FCC: cyc -= 2; SUBS(r1, r1, 0x4u);
L_8097FCE: cyc -= 2; w8(r1 + 0, r0);
L_8097FD0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8097FD2: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8097FD4: cyc -= 2; w8(r0 + 0, r2);
L_8097FD6: cyc -= 2; r0 = ldr32(r3 + 80);
L_8097FD8: cyc -= 2; w32(r0 + 84, r2);
L_8097FDA: cyc -= 2; r0 = rd8(r3 + 13);
L_8097FDC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8097FDE: cyc -= 2; w8(r3 + 13, r0);
L_8097FE0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8097FE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8224(void)
{
    REGS();
    switch (pc) {
    case 0x8097FE8u: goto L_8097FE8;
    default: goto bad;
    }
L_8097FE8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8097FEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8225(void)
{
    REGS();
    switch (pc) {
    case 0x8097FECu: goto L_8097FEC;
    case 0x8097FEEu: goto L_8097FEE;
    case 0x8097FF0u: goto L_8097FF0;
    case 0x8097FF2u: goto L_8097FF2;
    case 0x8097FF4u: goto L_8097FF4;
    case 0x8097FF6u: goto L_8097FF6;
    case 0x8097FF8u: goto L_8097FF8;
    case 0x8097FFAu: goto L_8097FFA;
    case 0x8097FFCu: goto L_8097FFC;
    default: goto bad;
    }
L_8097FEC: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8097FEE: cyc -= 2; r2 = rd8(r0 + 0);
L_8097FF0: cyc -= 2; r1 = 0x39u; NZ(r1);
L_8097FF2: cyc -= 2; SUBS(r1, 0u, r1);
L_8097FF4: cyc -= 2; r1 &= r2; NZ(r1);
L_8097FF6: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8097FF8: cyc -= 2; r1 |= r2; NZ(r1);
L_8097FFA: cyc -= 2; w8(r0 + 0, r1);
L_8097FFC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8097FFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8226(void)
{
    REGS();
    switch (pc) {
    case 0x8098000u: goto L_8098000;
    case 0x8098002u: goto L_8098002;
    case 0x8098004u: goto L_8098004;
    case 0x8098006u: goto L_8098006;
    case 0x8098008u: goto L_8098008;
    case 0x809800Au: goto L_809800A;
    case 0x809800Cu: goto L_809800C;
    case 0x809800Eu: goto L_809800E;
    case 0x8098010u: goto L_8098010;
    case 0x8098012u: goto L_8098012;
    case 0x8098014u: goto L_8098014;
    case 0x8098016u: goto L_8098016;
    case 0x8098018u: goto L_8098018;
    case 0x809801Au: goto L_809801A;
    case 0x809801Cu: goto L_809801C;
    case 0x809801Eu: goto L_809801E;
    case 0x8098020u: goto L_8098020;
    case 0x8098022u: goto L_8098022;
    case 0x8098024u: goto L_8098024;
    case 0x8098026u: goto L_8098026;
    case 0x8098028u: goto L_8098028;
    case 0x809802Au: goto L_809802A;
    case 0x809802Cu: goto L_809802C;
    case 0x809802Eu: goto L_809802E;
    case 0x8098030u: goto L_8098030;
    case 0x8098032u: goto L_8098032;
    case 0x8098034u: goto L_8098034;
    case 0x8098036u: goto L_8098036;
    case 0x8098038u: goto L_8098038;
    case 0x809803Au: goto L_809803A;
    case 0x809803Cu: goto L_809803C;
    case 0x809803Eu: goto L_809803E;
    case 0x8098040u: goto L_8098040;
    default: goto bad;
    }
L_8098000: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8098002: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098004: cyc -= 2; r14 = 0x8004008u;
L_8098006: cyc -= 2; { u32 t = r14 + 1144; r14 = 0x8098009u; pc = t & ~1u; goto out; }
L_8098008: cyc -= 2; CMP(r0, 0x2u);
L_809800A: cyc -= 2; if (fz) goto L_809801C;
L_809800C: cyc -= 2; CMP(r0, 0x2u);
L_809800E: cyc -= 2; if (fc && !fz) goto L_8098016;
L_8098010: cyc -= 2; CMP(r0, 0x1u);
L_8098012: cyc -= 2; if (fz) goto L_8098022;
L_8098014: cyc -= 2; goto L_8098034;
L_8098016: cyc -= 2; CMP(r0, 0x3u);
L_8098018: cyc -= 2; if (fz) goto L_8098028;
L_809801A: cyc -= 2; goto L_8098034;
L_809801C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809801E: cyc -= 2; r1 = 0xBu; NZ(r1);
L_8098020: cyc -= 2; goto L_809802C;
L_8098022: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098024: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8098026: cyc -= 2; goto L_809802C;
L_8098028: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809802A: cyc -= 2; r1 = 0xCu; NZ(r1);
L_809802C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809802E: cyc -= 2; r14 = 0x80A2032u;
L_8098030: cyc -= 2; { u32 t = r14 + 406; r14 = 0x8098033u; pc = t & ~1u; goto out; }
L_8098032: cyc -= 2; goto L_809803C;
L_8098034: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098036: cyc -= 2; r14 = 0x809803Au;
L_8098038: cyc -= 2; { u32 t = r14 + 534; r14 = 0x809803Bu; pc = t & ~1u; goto out; }
L_809803A: cyc -= 2; goto L_8098040;
L_809803C: cyc -= 2; r14 = 0x805E040u;
L_809803E: cyc -= 2; { u32 t = r14 + 456; r14 = 0x8098041u; pc = t & ~1u; goto out; }
L_8098040: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098042u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8227(void)
{
    REGS();
    switch (pc) {
    case 0x8098044u: goto L_8098044;
    case 0x8098046u: goto L_8098046;
    case 0x8098048u: goto L_8098048;
    case 0x809804Au: goto L_809804A;
    case 0x809804Cu: goto L_809804C;
    case 0x809804Eu: goto L_809804E;
    case 0x8098050u: goto L_8098050;
    case 0x8098052u: goto L_8098052;
    case 0x8098054u: goto L_8098054;
    case 0x8098056u: goto L_8098056;
    case 0x8098058u: goto L_8098058;
    case 0x809805Au: goto L_809805A;
    case 0x809805Cu: goto L_809805C;
    case 0x809805Eu: goto L_809805E;
    default: goto bad;
    }
L_8098044: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8098046: cyc -= 2; r14 = 0x805E04Au;
L_8098048: cyc -= 2; { u32 t = r14 + 446; r14 = 0x809804Bu; pc = t & ~1u; goto out; }
L_809804A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809804C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809804E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8098050: cyc -= 2; r0 = 0x3003F80u;
L_8098052: cyc -= 2; r0 = rd8(r0 + 5);
L_8098054: cyc -= 2; CMP(r0, 0x0u);
L_8098056: cyc -= 2; if (!fz) goto L_809805E;
L_8098058: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809805A: cyc -= 2; r14 = 0x809805Eu;
L_809805C: cyc -= 2; { u32 t = r14 + 6; r14 = 0x809805Fu; pc = t & ~1u; goto out; }
L_809805E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098060u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8228(void)
{
    REGS();
    switch (pc) {
    case 0x8098064u: goto L_8098064;
    case 0x8098066u: goto L_8098066;
    case 0x8098068u: goto L_8098068;
    case 0x809806Au: goto L_809806A;
    case 0x809806Cu: goto L_809806C;
    default: goto bad;
    }
L_8098064: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8098066: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8098068: cyc -= 2; w8(r0 + 12, r1);
L_809806A: cyc -= 2; w8(r0 + 13, r2);
L_809806C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809806Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8229(void)
{
    REGS();
    switch (pc) {
    case 0x8098070u: goto L_8098070;
    case 0x8098072u: goto L_8098072;
    case 0x8098074u: goto L_8098074;
    case 0x8098076u: goto L_8098076;
    case 0x8098078u: goto L_8098078;
    case 0x809807Au: goto L_809807A;
    case 0x809807Cu: goto L_809807C;
    case 0x809807Eu: goto L_809807E;
    case 0x8098080u: goto L_8098080;
    case 0x8098082u: goto L_8098082;
    case 0x8098084u: goto L_8098084;
    case 0x8098086u: goto L_8098086;
    case 0x8098088u: goto L_8098088;
    case 0x809808Au: goto L_809808A;
    case 0x809808Cu: goto L_809808C;
    case 0x809808Eu: goto L_809808E;
    case 0x8098090u: goto L_8098090;
    case 0x8098092u: goto L_8098092;
    case 0x8098094u: goto L_8098094;
    case 0x8098096u: goto L_8098096;
    case 0x8098098u: goto L_8098098;
    case 0x809809Au: goto L_809809A;
    default: goto bad;
    }
L_8098070: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8098072: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098074: cyc -= 2; r1 = 0x8122C88u;
L_8098076: cyc -= 2; r0 = rd8(r4 + 13);
L_8098078: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809807A: cyc -= 2; ADDS(r0, r0, r1);
L_809807C: cyc -= 2; r1 = ldr32(r0 + 0);
L_809807E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098080: cyc -= 2; r14 = 0x8000084u;
L_8098082: cyc -= 2; { u32 t = r14 + 3768; r14 = 0x8098085u; pc = t & ~1u; goto out; }
L_8098084: cyc -= 2; r0 = rd8(r4 + 13);
L_8098086: cyc -= 2; CMP(r0, 0x1u);
L_8098088: cyc -= 2; if (fc && !fz) goto L_809809A;
L_809808A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809808C: cyc -= 2; r14 = 0x8098090u;
L_809808E: cyc -= 2; { u32 t = r14 + 484; r14 = 0x8098091u; pc = t & ~1u; goto out; }
L_8098090: cyc -= 2; CMP(r0, 0x0u);
L_8098092: cyc -= 2; if (!fz) goto L_809809A;
L_8098094: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098096: cyc -= 2; r14 = 0x809809Au;
L_8098098: cyc -= 2; { u32 t = r14 + 438; r14 = 0x809809Bu; pc = t & ~1u; goto out; }
L_809809A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809809Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8230(void)
{
    REGS();
    switch (pc) {
    case 0x80980A0u: goto L_80980A0;
    case 0x80980A2u: goto L_80980A2;
    case 0x80980A4u: goto L_80980A4;
    case 0x80980A6u: goto L_80980A6;
    case 0x80980A8u: goto L_80980A8;
    case 0x80980AAu: goto L_80980AA;
    case 0x80980ACu: goto L_80980AC;
    default: goto bad;
    }
L_80980A0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80980A2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80980A4: cyc -= 2; w8(r0 + 13, r1);
L_80980A6: cyc -= 2; r1 = 0x30u; NZ(r1);
L_80980A8: cyc -= 2; w8(r0 + 29, r1);
L_80980AA: cyc -= 2; w8(r0 + 14, r2);
L_80980AC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80980AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8231(void)
{
    REGS();
    switch (pc) {
    case 0x80980B0u: goto L_80980B0;
    case 0x80980B2u: goto L_80980B2;
    case 0x80980B4u: goto L_80980B4;
    case 0x80980B6u: goto L_80980B6;
    case 0x80980B8u: goto L_80980B8;
    case 0x80980BAu: goto L_80980BA;
    case 0x80980BCu: goto L_80980BC;
    case 0x80980BEu: goto L_80980BE;
    case 0x80980C0u: goto L_80980C0;
    case 0x80980C2u: goto L_80980C2;
    case 0x80980C4u: goto L_80980C4;
    case 0x80980C6u: goto L_80980C6;
    case 0x80980C8u: goto L_80980C8;
    case 0x80980CAu: goto L_80980CA;
    case 0x80980CCu: goto L_80980CC;
    case 0x80980CEu: goto L_80980CE;
    case 0x80980D0u: goto L_80980D0;
    case 0x80980D2u: goto L_80980D2;
    case 0x80980D4u: goto L_80980D4;
    case 0x80980D6u: goto L_80980D6;
    case 0x80980D8u: goto L_80980D8;
    case 0x80980DAu: goto L_80980DA;
    default: goto bad;
    }
L_80980B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80980B2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80980B4: cyc -= 2; r0 = 0x3003F80u;
L_80980B6: cyc -= 2; r1 = rd8(r0 + 28);
L_80980B8: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80980BA: cyc -= 2; r0 &= r1; NZ(r0);
L_80980BC: cyc -= 2; CMP(r0, 0x1u);
L_80980BE: cyc -= 2; if (!fz) goto L_80980CE;
L_80980C0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80980C2: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80980C4: cyc -= 2; r1 = rd8(r0 + 0);
L_80980C6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80980C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80980CA: cyc -= 2; CMP(r0, 0x13u);
L_80980CC: cyc -= 2; if (fz) { pc = 0x80980E0u; goto out; }
L_80980CE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80980D0: cyc -= 2; ADDS(r1, r1, 0x62u);
L_80980D2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80980D4: cyc -= 2; w8(r1 + 0, r0);
L_80980D6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80980D8: cyc -= 2; w8(r2 + 12, r0);
L_80980DA: cyc -= 2; { pc = 0x80980E6u; goto out; }
    pc = 0x80980DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8232(void)
{
    REGS();
    switch (pc) {
    case 0x80980E0u: goto L_80980E0;
    case 0x80980E2u: goto L_80980E2;
    case 0x80980E4u: goto L_80980E4;
    case 0x80980E6u: goto L_80980E6;
    case 0x80980E8u: goto L_80980E8;
    case 0x80980EAu: goto L_80980EA;
    case 0x80980ECu: goto L_80980EC;
    case 0x80980EEu: goto L_80980EE;
    case 0x80980F0u: goto L_80980F0;
    case 0x80980F2u: goto L_80980F2;
    case 0x80980F4u: goto L_80980F4;
    case 0x80980F6u: goto L_80980F6;
    case 0x80980F8u: goto L_80980F8;
    case 0x80980FAu: goto L_80980FA;
    case 0x80980FCu: goto L_80980FC;
    case 0x80980FEu: goto L_80980FE;
    case 0x8098100u: goto L_8098100;
    case 0x8098102u: goto L_8098102;
    case 0x8098104u: goto L_8098104;
    case 0x8098106u: goto L_8098106;
    case 0x8098108u: goto L_8098108;
    case 0x809810Au: goto L_809810A;
    case 0x809810Cu: goto L_809810C;
    case 0x809810Eu: goto L_809810E;
    case 0x8098110u: goto L_8098110;
    case 0x8098112u: goto L_8098112;
    case 0x8098114u: goto L_8098114;
    case 0x8098116u: goto L_8098116;
    case 0x8098118u: goto L_8098118;
    case 0x809811Au: goto L_809811A;
    case 0x809811Cu: goto L_809811C;
    case 0x809811Eu: goto L_809811E;
    case 0x8098120u: goto L_8098120;
    case 0x8098122u: goto L_8098122;
    case 0x8098124u: goto L_8098124;
    case 0x8098126u: goto L_8098126;
    case 0x8098128u: goto L_8098128;
    default: goto bad;
    }
L_80980E0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80980E2: cyc -= 2; r14 = 0x806E0E6u;
L_80980E4: cyc -= 2; { u32 t = r14 + 3650; r14 = 0x80980E7u; pc = t & ~1u; goto out; }
L_80980E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80980E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80980EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80980EC: cyc -= 2; r1 = rd8(r4 + 14);
L_80980EE: cyc -= 2; CMP(r1, 0x0u);
L_80980F0: cyc -= 2; if (!fz) goto L_8098108;
L_80980F2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80980F4: cyc -= 2; w8(r4 + 14, r0);
L_80980F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80980F8: cyc -= 2; ADDS(r0, r0, 0x62u);
L_80980FA: cyc -= 2; w8(r0 + 0, r1);
L_80980FC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80980FE: cyc -= 2; ADDS(r2, r2, 0x63u);
L_8098100: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8098102: cyc -= 2; w8(r2 + 0, r0);
L_8098104: cyc -= 2; r0 = ldr32(r4 + 80);
L_8098106: cyc -= 2; w32(r0 + 84, r1);
L_8098108: cyc -= 2; r0 = 0x3003F80u;
L_809810A: cyc -= 2; r1 = rd8(r0 + 28);
L_809810C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_809810E: cyc -= 2; r0 &= r1; NZ(r0);
L_8098110: cyc -= 2; CMP(r0, 0x1u);
L_8098112: cyc -= 2; if (!fz) goto L_8098122;
L_8098114: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098116: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8098118: cyc -= 2; r1 = rd8(r0 + 0);
L_809811A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_809811C: cyc -= 2; r0 &= r1; NZ(r0);
L_809811E: cyc -= 2; CMP(r0, 0x13u);
L_8098120: cyc -= 2; if (fz) { pc = 0x8098130u; goto out; }
L_8098122: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098124: cyc -= 2; r14 = 0x8098128u;
L_8098126: cyc -= 2; { u32 t = r14 + 296; r14 = 0x8098129u; pc = t & ~1u; goto out; }
L_8098128: cyc -= 2; { pc = 0x8098144u; goto out; }
    pc = 0x809812Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8233(void)
{
    REGS();
    switch (pc) {
    case 0x8098130u: goto L_8098130;
    case 0x8098132u: goto L_8098132;
    case 0x8098134u: goto L_8098134;
    case 0x8098136u: goto L_8098136;
    case 0x8098138u: goto L_8098138;
    case 0x809813Au: goto L_809813A;
    case 0x809813Cu: goto L_809813C;
    case 0x809813Eu: goto L_809813E;
    case 0x8098140u: goto L_8098140;
    case 0x8098142u: goto L_8098142;
    case 0x8098144u: goto L_8098144;
    default: goto bad;
    }
L_8098130: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098132: cyc -= 2; r14 = 0x806E136u;
L_8098134: cyc -= 2; { u32 t = r14 + 3310; r14 = 0x8098137u; pc = t & ~1u; goto out; }
L_8098136: cyc -= 2; CMP(r0, 0x0u);
L_8098138: cyc -= 2; if (fz) goto L_8098144;
L_809813A: cyc -= 2; r0 = rd8(r4 + 10);
L_809813C: cyc -= 2; CMP(r0, 0x0u);
L_809813E: cyc -= 2; if (!fz) goto L_8098144;
L_8098140: cyc -= 2; r14 = 0x805E144u;
L_8098142: cyc -= 2; { u32 t = r14 + 196; r14 = 0x8098145u; pc = t & ~1u; goto out; }
L_8098144: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098146u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8234(void)
{
    REGS();
    switch (pc) {
    case 0x8098148u: goto L_8098148;
    case 0x809814Au: goto L_809814A;
    case 0x809814Cu: goto L_809814C;
    case 0x809814Eu: goto L_809814E;
    case 0x8098150u: goto L_8098150;
    case 0x8098152u: goto L_8098152;
    case 0x8098154u: goto L_8098154;
    case 0x8098156u: goto L_8098156;
    case 0x8098158u: goto L_8098158;
    case 0x809815Au: goto L_809815A;
    default: goto bad;
    }
L_8098148: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809814A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809814C: cyc -= 2; r0 = 0x3003F80u;
L_809814E: cyc -= 2; r0 = rd8(r0 + 28);
L_8098150: cyc -= 2; CMP(r0, 0x0u);
L_8098152: cyc -= 2; if (!fz) { pc = 0x8098160u; goto out; }
L_8098154: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8098156: cyc -= 2; r14 = 0x809815Au;
L_8098158: cyc -= 2; { u32 t = r14 + 246; r14 = 0x809815Bu; pc = t & ~1u; goto out; }
L_809815A: cyc -= 2; { pc = 0x8098168u; goto out; }
    pc = 0x809815Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8235(void)
{
    REGS();
    switch (pc) {
    case 0x8098160u: goto L_8098160;
    case 0x8098162u: goto L_8098162;
    case 0x8098164u: goto L_8098164;
    case 0x8098166u: goto L_8098166;
    case 0x8098168u: goto L_8098168;
    default: goto bad;
    }
L_8098160: cyc -= 2; r1 = rd8(r2 + 16);
L_8098162: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8098164: cyc -= 2; r0 &= r1; NZ(r0);
L_8098166: cyc -= 2; w8(r2 + 16, r0);
L_8098168: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809816Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8236(void)
{
    REGS();
    switch (pc) {
    case 0x809816Cu: goto L_809816C;
    default: goto bad;
    }
L_809816C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809816Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8237(void)
{
    REGS();
    switch (pc) {
    case 0x8098170u: goto L_8098170;
    case 0x8098172u: goto L_8098172;
    case 0x8098174u: goto L_8098174;
    case 0x8098176u: goto L_8098176;
    case 0x8098178u: goto L_8098178;
    case 0x809817Au: goto L_809817A;
    case 0x809817Cu: goto L_809817C;
    case 0x809817Eu: goto L_809817E;
    case 0x8098180u: goto L_8098180;
    case 0x8098182u: goto L_8098182;
    case 0x8098184u: goto L_8098184;
    case 0x8098186u: goto L_8098186;
    case 0x8098188u: goto L_8098188;
    case 0x809818Au: goto L_809818A;
    case 0x809818Cu: goto L_809818C;
    case 0x809818Eu: goto L_809818E;
    case 0x8098190u: goto L_8098190;
    case 0x8098192u: goto L_8098192;
    case 0x8098194u: goto L_8098194;
    case 0x8098196u: goto L_8098196;
    case 0x8098198u: goto L_8098198;
    case 0x809819Au: goto L_809819A;
    case 0x809819Cu: goto L_809819C;
    case 0x809819Eu: goto L_809819E;
    default: goto bad;
    }
L_8098170: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8098172: cyc -= 2; r14 = 0x8098176u;
L_8098174: cyc -= 2; { u32 t = r14 + 218; r14 = 0x8098177u; pc = t & ~1u; goto out; }
L_8098176: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098178: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809817A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809817C: cyc -= 2; r0 = ldr32(r4 + 32);
L_809817E: cyc -= 2; CMP(r0, 0x0u);
L_8098180: cyc -= 2; if (fn == fv) goto L_809818A;
L_8098182: cyc -= 2; r0 = rd8(r4 + 24);
L_8098184: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8098186: cyc -= 2; r0 |= r1; NZ(r0);
L_8098188: cyc -= 2; w8(r4 + 24, r0);
L_809818A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809818C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_809818E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098190: cyc -= 2; r14 = 0x8003194u;
L_8098192: cyc -= 2; { u32 t = r14 + 3784; r14 = 0x8098195u; pc = t & ~1u; goto out; }
L_8098194: cyc -= 2; CMP(r0, 0x0u);
L_8098196: cyc -= 2; if (!fz) goto L_809819E;
L_8098198: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809819A: cyc -= 2; r14 = 0x809819Eu;
L_809819C: cyc -= 2; { u32 t = r14 + 178; r14 = 0x809819Fu; pc = t & ~1u; goto out; }
L_809819E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80981A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8238(void)
{
    REGS();
    switch (pc) {
    case 0x80981A0u: goto L_80981A0;
    case 0x80981A2u: goto L_80981A2;
    case 0x80981A4u: goto L_80981A4;
    case 0x80981A6u: goto L_80981A6;
    case 0x80981A8u: goto L_80981A8;
    case 0x80981AAu: goto L_80981AA;
    case 0x80981ACu: goto L_80981AC;
    case 0x80981AEu: goto L_80981AE;
    case 0x80981B0u: goto L_80981B0;
    case 0x80981B2u: goto L_80981B2;
    case 0x80981B4u: goto L_80981B4;
    case 0x80981B6u: goto L_80981B6;
    case 0x80981B8u: goto L_80981B8;
    case 0x80981BAu: goto L_80981BA;
    case 0x80981BCu: goto L_80981BC;
    case 0x80981BEu: goto L_80981BE;
    case 0x80981C0u: goto L_80981C0;
    case 0x80981C2u: goto L_80981C2;
    case 0x80981C4u: goto L_80981C4;
    case 0x80981C6u: goto L_80981C6;
    case 0x80981C8u: goto L_80981C8;
    case 0x80981CAu: goto L_80981CA;
    case 0x80981CCu: goto L_80981CC;
    case 0x80981CEu: goto L_80981CE;
    case 0x80981D0u: goto L_80981D0;
    case 0x80981D2u: goto L_80981D2;
    case 0x80981D4u: goto L_80981D4;
    case 0x80981D6u: goto L_80981D6;
    case 0x80981D8u: goto L_80981D8;
    case 0x80981DAu: goto L_80981DA;
    case 0x80981DCu: goto L_80981DC;
    case 0x80981DEu: goto L_80981DE;
    case 0x80981E0u: goto L_80981E0;
    case 0x80981E2u: goto L_80981E2;
    case 0x80981E4u: goto L_80981E4;
    case 0x80981E6u: goto L_80981E6;
    case 0x80981E8u: goto L_80981E8;
    case 0x80981EAu: goto L_80981EA;
    case 0x80981ECu: goto L_80981EC;
    case 0x80981EEu: goto L_80981EE;
    case 0x80981F0u: goto L_80981F0;
    case 0x80981F2u: goto L_80981F2;
    case 0x80981F4u: goto L_80981F4;
    case 0x80981F6u: goto L_80981F6;
    case 0x80981F8u: goto L_80981F8;
    case 0x80981FAu: goto L_80981FA;
    case 0x80981FCu: goto L_80981FC;
    case 0x80981FEu: goto L_80981FE;
    case 0x8098200u: goto L_8098200;
    case 0x8098202u: goto L_8098202;
    case 0x8098204u: goto L_8098204;
    case 0x8098206u: goto L_8098206;
    case 0x8098208u: goto L_8098208;
    case 0x809820Au: goto L_809820A;
    case 0x809820Cu: goto L_809820C;
    case 0x809820Eu: goto L_809820E;
    case 0x8098210u: goto L_8098210;
    case 0x8098212u: goto L_8098212;
    case 0x8098214u: goto L_8098214;
    case 0x8098216u: goto L_8098216;
    case 0x8098218u: goto L_8098218;
    default: goto bad;
    }
L_80981A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80981A2: cyc -= 2; r14 = 0x80981A6u;
L_80981A4: cyc -= 2; { u32 t = r14 + 170; r14 = 0x80981A7u; pc = t & ~1u; goto out; }
L_80981A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80981A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80981AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80981AC: cyc -= 2; r14 = 0x80981B0u;
L_80981AE: cyc -= 2; { u32 t = r14 + 196; r14 = 0x80981B1u; pc = t & ~1u; goto out; }
L_80981B0: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80981B2: cyc -= 2; CMP(r6, 0x0u);
L_80981B4: cyc -= 2; if (!fz) goto L_80981BE;
L_80981B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80981B8: cyc -= 2; r14 = 0x80981BCu;
L_80981BA: cyc -= 2; { u32 t = r14 + 148; r14 = 0x80981BDu; pc = t & ~1u; goto out; }
L_80981BC: cyc -= 2; { pc = 0x809824Cu; goto out; }
L_80981BE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80981C0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80981C2: cyc -= 2; r14 = 0x806F1C6u;
L_80981C4: cyc -= 2; { u32 t = r14 + 670; r14 = 0x80981C7u; pc = t & ~1u; goto out; }
L_80981C6: cyc -= 2; r1 = rd8(r6 + 16);
L_80981C8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80981CA: cyc -= 2; r0 &= r1; NZ(r0);
L_80981CC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80981CE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_80981D0: cyc -= 2; CMP(r5, 0x0u);
L_80981D2: cyc -= 2; if (fz) { pc = 0x8098220u; goto out; }
L_80981D4: cyc -= 2; r0 = rd8(r4 + 15);
L_80981D6: cyc -= 2; CMP(r0, 0x0u);
L_80981D8: cyc -= 2; if (!fz) goto L_80981F8;
L_80981DA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80981DC: cyc -= 2; w8(r4 + 15, r0);
L_80981DE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80981E0: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80981E2: cyc -= 2; r1 = rd8(r2 + 0);
L_80981E4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80981E6: cyc -= 2; SUBS(r0, 0u, r0);
L_80981E8: cyc -= 2; r0 &= r1; NZ(r0);
L_80981EA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80981EC: cyc -= 2; r0 |= r1; NZ(r0);
L_80981EE: cyc -= 2; w8(r2 + 0, r0);
L_80981F0: cyc -= 2; r1 = ldr32(r4 + 80);
L_80981F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80981F4: cyc -= 2; r14 = 0x806F1F8u;
L_80981F6: cyc -= 2; { u32 t = r14 + 800; r14 = 0x80981F9u; pc = t & ~1u; goto out; }
L_80981F8: cyc -= 2; r2 = 0x8122CA0u;
L_80981FA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80981FC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80981FE: cyc -= 2; r1 = rd8(r0 + 0);
L_8098200: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8098202: cyc -= 2; r0 &= r1; NZ(r0);
L_8098204: cyc -= 2; ADDS(r0, r0, r2);
L_8098206: cyc -= 2; r0 = rd8(r0 + 0);
L_8098208: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809820A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_809820C: cyc -= 2; SUBS(r0, r0, 0x8u);
L_809820E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8098210: cyc -= 2; w16(r4 + 54, r0);
L_8098212: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098214: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8098216: cyc -= 2; w8(r0 + 0, r1);
L_8098218: cyc -= 2; { pc = 0x809824Cu; goto out; }
    pc = 0x809821Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8239(void)
{
    REGS();
    switch (pc) {
    case 0x8098220u: goto L_8098220;
    case 0x8098222u: goto L_8098222;
    case 0x8098224u: goto L_8098224;
    case 0x8098226u: goto L_8098226;
    case 0x8098228u: goto L_8098228;
    case 0x809822Au: goto L_809822A;
    case 0x809822Cu: goto L_809822C;
    case 0x809822Eu: goto L_809822E;
    case 0x8098230u: goto L_8098230;
    case 0x8098232u: goto L_8098232;
    case 0x8098234u: goto L_8098234;
    case 0x8098236u: goto L_8098236;
    case 0x8098238u: goto L_8098238;
    case 0x809823Au: goto L_809823A;
    case 0x809823Cu: goto L_809823C;
    case 0x809823Eu: goto L_809823E;
    case 0x8098240u: goto L_8098240;
    case 0x8098242u: goto L_8098242;
    case 0x8098244u: goto L_8098244;
    case 0x8098246u: goto L_8098246;
    case 0x8098248u: goto L_8098248;
    case 0x809824Au: goto L_809824A;
    case 0x809824Cu: goto L_809824C;
    default: goto bad;
    }
L_8098220: cyc -= 2; r0 = rd8(r4 + 15);
L_8098222: cyc -= 2; CMP(r0, 0x0u);
L_8098224: cyc -= 2; if (fz) goto L_8098242;
L_8098226: cyc -= 2; w8(r4 + 15, r5);
L_8098228: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809822A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809822C: cyc -= 2; r1 = rd8(r2 + 0);
L_809822E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8098230: cyc -= 2; SUBS(r0, 0u, r0);
L_8098232: cyc -= 2; r0 &= r1; NZ(r0);
L_8098234: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8098236: cyc -= 2; r0 |= r1; NZ(r0);
L_8098238: cyc -= 2; w8(r2 + 0, r0);
L_809823A: cyc -= 2; r1 = ldr32(r4 + 80);
L_809823C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809823E: cyc -= 2; r14 = 0x806F242u;
L_8098240: cyc -= 2; { u32 t = r14 + 726; r14 = 0x8098243u; pc = t & ~1u; goto out; }
L_8098242: cyc -= 2; w16(r4 + 54, r5);
L_8098244: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8098246: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8098248: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809824A: cyc -= 2; w8(r1 + 0, r0);
L_809824C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809824Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8240(void)
{
    REGS();
    switch (pc) {
    case 0x8098250u: goto L_8098250;
    case 0x8098252u: goto L_8098252;
    case 0x8098254u: goto L_8098254;
    case 0x8098256u: goto L_8098256;
    case 0x8098258u: goto L_8098258;
    case 0x809825Au: goto L_809825A;
    case 0x809825Cu: goto L_809825C;
    case 0x809825Eu: goto L_809825E;
    case 0x8098260u: goto L_8098260;
    case 0x8098262u: goto L_8098262;
    case 0x8098264u: goto L_8098264;
    case 0x8098266u: goto L_8098266;
    case 0x8098268u: goto L_8098268;
    case 0x809826Au: goto L_809826A;
    case 0x809826Cu: goto L_809826C;
    case 0x809826Eu: goto L_809826E;
    case 0x8098270u: goto L_8098270;
    case 0x8098272u: goto L_8098272;
    case 0x8098274u: goto L_8098274;
    case 0x8098276u: goto L_8098276;
    case 0x8098278u: goto L_8098278;
    case 0x809827Au: goto L_809827A;
    case 0x809827Cu: goto L_809827C;
    case 0x809827Eu: goto L_809827E;
    case 0x8098280u: goto L_8098280;
    case 0x8098282u: goto L_8098282;
    case 0x8098284u: goto L_8098284;
    case 0x8098286u: goto L_8098286;
    default: goto bad;
    }
L_8098250: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8098252: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098254: cyc -= 2; r14 = 0x8098258u;
L_8098256: cyc -= 2; { u32 t = r14 + 28; r14 = 0x8098259u; pc = t & ~1u; goto out; }
L_8098258: cyc -= 2; CMP(r0, 0x0u);
L_809825A: cyc -= 2; if (fz) goto L_8098262;
L_809825C: cyc -= 2; r1 = ldr32(r4 + 80);
L_809825E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8098260: cyc -= 2; w32(r1 + 84, r0);
L_8098262: cyc -= 2; r1 = rd8(r4 + 10);
L_8098264: cyc -= 2; ADDS(r1, r1, 0x3u);
L_8098266: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098268: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809826A: cyc -= 2; r14 = 0x80A126Eu;
L_809826C: cyc -= 2; { u32 t = r14 + 3930; r14 = 0x809826Fu; pc = t & ~1u; goto out; }
L_809826E: cyc -= 2; r14 = 0x805D272u;
L_8098270: cyc -= 2; { u32 t = r14 + 3990; r14 = 0x8098273u; pc = t & ~1u; goto out; }
L_8098272: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098274: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8098276: cyc -= 2; r1 = ldr32(r0 + 80);
L_8098278: cyc -= 2; CMP(r1, 0x0u);
L_809827A: cyc -= 2; if (fz) goto L_8098284;
L_809827C: cyc -= 2; r0 = ldr32(r1 + 4);
L_809827E: cyc -= 2; CMP(r0, 0x0u);
L_8098280: cyc -= 2; if (!fz) goto L_8098284;
L_8098282: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8098284: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8098286: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098288u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8241(void)
{
    REGS();
    switch (pc) {
    case 0x8098288u: goto L_8098288;
    case 0x809828Au: goto L_809828A;
    case 0x809828Cu: goto L_809828C;
    case 0x809828Eu: goto L_809828E;
    case 0x8098290u: goto L_8098290;
    case 0x8098292u: goto L_8098292;
    case 0x8098294u: goto L_8098294;
    case 0x8098296u: goto L_8098296;
    case 0x8098298u: goto L_8098298;
    case 0x809829Au: goto L_809829A;
    case 0x809829Cu: goto L_809829C;
    case 0x809829Eu: goto L_809829E;
    case 0x80982A0u: goto L_80982A0;
    case 0x80982A2u: goto L_80982A2;
    case 0x80982A4u: goto L_80982A4;
    case 0x80982A6u: goto L_80982A6;
    case 0x80982A8u: goto L_80982A8;
    case 0x80982AAu: goto L_80982AA;
    case 0x80982ACu: goto L_80982AC;
    case 0x80982AEu: goto L_80982AE;
    case 0x80982B0u: goto L_80982B0;
    case 0x80982B2u: goto L_80982B2;
    case 0x80982B4u: goto L_80982B4;
    case 0x80982B6u: goto L_80982B6;
    case 0x80982B8u: goto L_80982B8;
    case 0x80982BAu: goto L_80982BA;
    case 0x80982BCu: goto L_80982BC;
    case 0x80982BEu: goto L_80982BE;
    case 0x80982C0u: goto L_80982C0;
    case 0x80982C2u: goto L_80982C2;
    case 0x80982C4u: goto L_80982C4;
    case 0x80982C6u: goto L_80982C6;
    case 0x80982C8u: goto L_80982C8;
    case 0x80982CAu: goto L_80982CA;
    case 0x80982CCu: goto L_80982CC;
    case 0x80982CEu: goto L_80982CE;
    case 0x80982D0u: goto L_80982D0;
    case 0x80982D2u: goto L_80982D2;
    case 0x80982D4u: goto L_80982D4;
    case 0x80982D6u: goto L_80982D6;
    case 0x80982D8u: goto L_80982D8;
    case 0x80982DAu: goto L_80982DA;
    case 0x80982DCu: goto L_80982DC;
    case 0x80982DEu: goto L_80982DE;
    case 0x80982E0u: goto L_80982E0;
    case 0x80982E2u: goto L_80982E2;
    case 0x80982E4u: goto L_80982E4;
    case 0x80982E6u: goto L_80982E6;
    case 0x80982E8u: goto L_80982E8;
    case 0x80982EAu: goto L_80982EA;
    case 0x80982ECu: goto L_80982EC;
    case 0x80982EEu: goto L_80982EE;
    case 0x80982F0u: goto L_80982F0;
    case 0x80982F2u: goto L_80982F2;
    case 0x80982F4u: goto L_80982F4;
    case 0x80982F6u: goto L_80982F6;
    case 0x80982F8u: goto L_80982F8;
    case 0x80982FAu: goto L_80982FA;
    case 0x80982FCu: goto L_80982FC;
    case 0x80982FEu: goto L_80982FE;
    case 0x8098300u: goto L_8098300;
    case 0x8098302u: goto L_8098302;
    case 0x8098304u: goto L_8098304;
    case 0x8098306u: goto L_8098306;
    default: goto bad;
    }
L_8098288: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809828A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809828C: cyc -= 2; r0 = ldr32(r4 + 80);
L_809828E: cyc -= 2; r0 = ldr32(r0 + 4);
L_8098290: cyc -= 2; CMP(r0, 0x0u);
L_8098292: cyc -= 2; if (!fz) goto L_8098298;
L_8098294: cyc -= 2; r14 = 0x805D298u;
L_8098296: cyc -= 2; { u32 t = r14 + 3952; r14 = 0x8098299u; pc = t & ~1u; goto out; }
L_8098298: cyc -= 2; r0 = rd8(r4 + 12);
L_809829A: cyc -= 2; CMP(r0, 0x0u);
L_809829C: cyc -= 2; if (!fz) goto L_80982D4;
L_809829E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80982A0: cyc -= 2; w8(r4 + 12, r0);
L_80982A2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80982A4: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80982A6: cyc -= 2; r0 = rd8(r2 + 0);
L_80982A8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80982AA: cyc -= 2; r0 |= r1; NZ(r0);
L_80982AC: cyc -= 2; w8(r2 + 0, r0);
L_80982AE: cyc -= 2; r0 = 0x28u; NZ(r0);
L_80982B0: cyc -= 2; w8(r4 + 30, r0);
L_80982B2: cyc -= 2; r0 = rd8(r4 + 10);
L_80982B4: cyc -= 2; CMP(r0, 0x0u);
L_80982B6: cyc -= 2; if (!fz) goto L_80982C8;
L_80982B8: cyc -= 2; r0 = rd8(r4 + 24);
L_80982BA: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80982BC: cyc -= 2; SUBS(r1, 0u, r1);
L_80982BE: cyc -= 2; r1 &= r0; NZ(r1);
L_80982C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80982C2: cyc -= 2; r1 |= r0; NZ(r1);
L_80982C4: cyc -= 2; w8(r4 + 24, r1);
L_80982C6: cyc -= 2; goto L_80982D4;
L_80982C8: cyc -= 2; CMP(r0, 0x2u);
L_80982CA: cyc -= 2; if (!fz) goto L_80982D4;
L_80982CC: cyc -= 2; r0 = rd8(r4 + 24);
L_80982CE: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80982D0: cyc -= 2; r0 |= r1; NZ(r0);
L_80982D2: cyc -= 2; w8(r4 + 24, r0);
L_80982D4: cyc -= 2; r0 = ldr32(r4 + 80);
L_80982D6: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80982D8: cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
L_80982DA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80982DC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80982DE: cyc -= 2; r14 = 0x806F2E2u;
L_80982E0: cyc -= 2; { u32 t = r14 + 422; r14 = 0x80982E3u; pc = t & ~1u; goto out; }
L_80982E2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80982E4: cyc -= 2; w16(r4 + 54, r0);
L_80982E6: cyc -= 2; r0 = rd8(r4 + 10);
L_80982E8: cyc -= 2; CMP(r0, 0x0u);
L_80982EA: cyc -= 2; if (fz) goto L_8098306;
L_80982EC: cyc -= 2; r3 = ldr32(r4 + 84);
L_80982EE: cyc -= 2; r1 = rd8(r3 + 24);
L_80982F0: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_80982F2: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_80982F4: cyc -= 2; r2 = rd8(r4 + 24);
L_80982F6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80982F8: cyc -= 2; SUBS(r0, 0u, r0);
L_80982FA: cyc -= 2; r0 &= r2; NZ(r0);
L_80982FC: cyc -= 2; r0 |= r1; NZ(r0);
L_80982FE: cyc -= 2; w8(r4 + 24, r0);
L_8098300: cyc -= 2; r0 = rd8(r3 + 30);
L_8098302: cyc -= 2; ADDS(r0, r0, 0x1Fu);
L_8098304: cyc -= 2; w8(r4 + 30, r0);
L_8098306: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098308u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8242(void)
{
    REGS();
    switch (pc) {
    case 0x8098308u: goto L_8098308;
    case 0x809830Au: goto L_809830A;
    case 0x809830Cu: goto L_809830C;
    case 0x809830Eu: goto L_809830E;
    case 0x8098310u: goto L_8098310;
    case 0x8098312u: goto L_8098312;
    case 0x8098314u: goto L_8098314;
    case 0x8098316u: goto L_8098316;
    case 0x8098318u: goto L_8098318;
    default: goto bad;
    }
L_8098308: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809830A: cyc -= 2; r2 = 0x8122CB0u;
L_809830C: cyc -= 2; r1 = rd8(r0 + 12);
L_809830E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8098310: cyc -= 2; ADDS(r1, r1, r2);
L_8098312: cyc -= 2; r1 = ldr32(r1 + 0);
L_8098314: cyc -= 2; r14 = 0x8000318u;
L_8098316: cyc -= 2; { u32 t = r14 + 3108; r14 = 0x8098319u; pc = t & ~1u; goto out; }
L_8098318: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809831Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8243(void)
{
    REGS();
    switch (pc) {
    case 0x8098320u: goto L_8098320;
    case 0x8098322u: goto L_8098322;
    case 0x8098324u: goto L_8098324;
    case 0x8098326u: goto L_8098326;
    case 0x8098328u: goto L_8098328;
    case 0x809832Au: goto L_809832A;
    case 0x809832Cu: goto L_809832C;
    case 0x809832Eu: goto L_809832E;
    case 0x8098330u: goto L_8098330;
    case 0x8098332u: goto L_8098332;
    case 0x8098334u: goto L_8098334;
    case 0x8098336u: goto L_8098336;
    case 0x8098338u: goto L_8098338;
    case 0x809833Au: goto L_809833A;
    case 0x809833Cu: goto L_809833C;
    case 0x809833Eu: goto L_809833E;
    case 0x8098340u: goto L_8098340;
    case 0x8098342u: goto L_8098342;
    case 0x8098344u: goto L_8098344;
    case 0x8098346u: goto L_8098346;
    case 0x8098348u: goto L_8098348;
    case 0x809834Au: goto L_809834A;
    case 0x809834Cu: goto L_809834C;
    case 0x809834Eu: goto L_809834E;
    case 0x8098350u: goto L_8098350;
    case 0x8098352u: goto L_8098352;
    case 0x8098354u: goto L_8098354;
    case 0x8098356u: goto L_8098356;
    case 0x8098358u: goto L_8098358;
    case 0x809835Au: goto L_809835A;
    default: goto bad;
    }
L_8098320: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8098322: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098324: cyc -= 2; r0 = rd8(r4 + 11);
L_8098326: cyc -= 2; CMP(r0, 0x1u);
L_8098328: cyc -= 2; if (fz) goto L_809832C;
L_809832A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809832C: cyc -= 2; w8(r4 + 12, r0);
L_809832E: cyc -= 2; r14 = 0x8000332u;
L_8098330: cyc -= 2; { u32 t = r14 + 2918; r14 = 0x8098333u; pc = t & ~1u; goto out; }
L_8098332: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8098334: cyc -= 2; r0 &= r1; NZ(r0);
L_8098336: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_8098338: cyc -= 2; w8(r4 + 14, r0);
L_809833A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809833C: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809833E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8098340: cyc -= 2; w8(r1 + 0, r0);
L_8098342: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098344: cyc -= 2; r14 = 0x8016348u;
L_8098346: cyc -= 2; { u32 t = r14 + 1792; r14 = 0x8098349u; pc = t & ~1u; goto out; }
L_8098348: cyc -= 2; r1 = 0x8122CBCu;
L_809834A: cyc -= 2; r0 = rd8(r4 + 10);
L_809834C: cyc -= 2; ADDS(r0, r0, r1);
L_809834E: cyc -= 2; r1 = rd8(r0 + 0);
L_8098350: cyc -= 2; r0 = rd8(r4 + 11);
L_8098352: cyc -= 2; ADDS(r1, r1, r0);
L_8098354: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098356: cyc -= 2; r14 = 0x800335Au;
L_8098358: cyc -= 2; { u32 t = r14 + 3998; r14 = 0x809835Bu; pc = t & ~1u; goto out; }
L_809835A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809835Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8244(void)
{
    REGS();
    switch (pc) {
    case 0x8098360u: goto L_8098360;
    case 0x8098362u: goto L_8098362;
    case 0x8098364u: goto L_8098364;
    case 0x8098366u: goto L_8098366;
    case 0x8098368u: goto L_8098368;
    case 0x809836Au: goto L_809836A;
    case 0x809836Cu: goto L_809836C;
    case 0x809836Eu: goto L_809836E;
    case 0x8098370u: goto L_8098370;
    case 0x8098372u: goto L_8098372;
    case 0x8098374u: goto L_8098374;
    case 0x8098376u: goto L_8098376;
    case 0x8098378u: goto L_8098378;
    case 0x809837Au: goto L_809837A;
    case 0x809837Cu: goto L_809837C;
    case 0x809837Eu: goto L_809837E;
    case 0x8098380u: goto L_8098380;
    case 0x8098382u: goto L_8098382;
    case 0x8098384u: goto L_8098384;
    case 0x8098386u: goto L_8098386;
    case 0x8098388u: goto L_8098388;
    case 0x809838Au: goto L_809838A;
    case 0x809838Cu: goto L_809838C;
    case 0x809838Eu: goto L_809838E;
    case 0x8098390u: goto L_8098390;
    case 0x8098392u: goto L_8098392;
    case 0x8098394u: goto L_8098394;
    case 0x8098396u: goto L_8098396;
    case 0x8098398u: goto L_8098398;
    default: goto bad;
    }
L_8098360: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8098362: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8098364: cyc -= 2; r0 = rd8(r1 + 14);
L_8098366: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8098368: cyc -= 2; w8(r1 + 14, r0);
L_809836A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809836C: cyc -= 2; CMP(r0, 0x0u);
L_809836E: cyc -= 2; if (!fz) goto L_8098376;
L_8098370: cyc -= 2; r0 = rd8(r1 + 12);
L_8098372: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8098374: cyc -= 2; w8(r1 + 12, r0);
L_8098376: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098378: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809837A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809837C: cyc -= 2; r14 = 0x8003380u;
L_809837E: cyc -= 2; { u32 t = r14 + 3980; r14 = 0x8098381u; pc = t & ~1u; goto out; }
L_8098380: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_8098382: cyc -= 2; r1 = rd8(r4 + 0);
L_8098384: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8098386: cyc -= 2; r0 &= r1; NZ(r0);
L_8098388: cyc -= 2; CMP(r0, 0x0u);
L_809838A: cyc -= 2; if (fz) goto L_8098398;
L_809838C: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_809838E: cyc -= 2; r0 &= r1; NZ(r0);
L_8098390: cyc -= 2; w8(r4 + 0, r0);
L_8098392: cyc -= 2; r0 = 0x21Bu;
L_8098394: cyc -= 2; r14 = 0x8004398u;
L_8098396: cyc -= 2; { u32 t = r14 + 392; r14 = 0x8098399u; pc = t & ~1u; goto out; }
L_8098398: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809839Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8245(void)
{
    REGS();
    switch (pc) {
    case 0x80983A0u: goto L_80983A0;
    case 0x80983A2u: goto L_80983A2;
    case 0x80983A4u: goto L_80983A4;
    case 0x80983A6u: goto L_80983A6;
    case 0x80983A8u: goto L_80983A8;
    case 0x80983AAu: goto L_80983AA;
    case 0x80983ACu: goto L_80983AC;
    case 0x80983AEu: goto L_80983AE;
    case 0x80983B0u: goto L_80983B0;
    default: goto bad;
    }
L_80983A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80983A2: cyc -= 2; r2 = 0x8122DACu;
L_80983A4: cyc -= 2; r1 = rd8(r0 + 12);
L_80983A6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80983A8: cyc -= 2; ADDS(r1, r1, r2);
L_80983AA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80983AC: cyc -= 2; r14 = 0x80003B0u;
L_80983AE: cyc -= 2; { u32 t = r14 + 2956; r14 = 0x80983B1u; pc = t & ~1u; goto out; }
L_80983B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80983B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8246(void)
{
    REGS();
    switch (pc) {
    case 0x80983B8u: goto L_80983B8;
    case 0x80983BAu: goto L_80983BA;
    case 0x80983BCu: goto L_80983BC;
    case 0x80983BEu: goto L_80983BE;
    case 0x80983C0u: goto L_80983C0;
    case 0x80983C2u: goto L_80983C2;
    case 0x80983C4u: goto L_80983C4;
    case 0x80983C6u: goto L_80983C6;
    case 0x80983C8u: goto L_80983C8;
    case 0x80983CAu: goto L_80983CA;
    case 0x80983CCu: goto L_80983CC;
    case 0x80983CEu: goto L_80983CE;
    case 0x80983D0u: goto L_80983D0;
    case 0x80983D2u: goto L_80983D2;
    case 0x80983D4u: goto L_80983D4;
    case 0x80983D6u: goto L_80983D6;
    case 0x80983D8u: goto L_80983D8;
    case 0x80983DAu: goto L_80983DA;
    case 0x80983DCu: goto L_80983DC;
    case 0x80983DEu: goto L_80983DE;
    case 0x80983E0u: goto L_80983E0;
    case 0x80983E2u: goto L_80983E2;
    case 0x80983E4u: goto L_80983E4;
    case 0x80983E6u: goto L_80983E6;
    case 0x80983E8u: goto L_80983E8;
    case 0x80983EAu: goto L_80983EA;
    case 0x80983ECu: goto L_80983EC;
    case 0x80983EEu: goto L_80983EE;
    case 0x80983F0u: goto L_80983F0;
    case 0x80983F2u: goto L_80983F2;
    case 0x80983F4u: goto L_80983F4;
    case 0x80983F6u: goto L_80983F6;
    case 0x80983F8u: goto L_80983F8;
    case 0x80983FAu: goto L_80983FA;
    case 0x80983FCu: goto L_80983FC;
    case 0x80983FEu: goto L_80983FE;
    case 0x8098400u: goto L_8098400;
    case 0x8098402u: goto L_8098402;
    case 0x8098404u: goto L_8098404;
    case 0x8098406u: goto L_8098406;
    case 0x8098408u: goto L_8098408;
    case 0x809840Au: goto L_809840A;
    case 0x809840Cu: goto L_809840C;
    case 0x809840Eu: goto L_809840E;
    case 0x8098410u: goto L_8098410;
    case 0x8098412u: goto L_8098412;
    case 0x8098414u: goto L_8098414;
    case 0x8098416u: goto L_8098416;
    case 0x8098418u: goto L_8098418;
    case 0x809841Au: goto L_809841A;
    case 0x809841Cu: goto L_809841C;
    case 0x809841Eu: goto L_809841E;
    case 0x8098420u: goto L_8098420;
    case 0x8098422u: goto L_8098422;
    case 0x8098424u: goto L_8098424;
    case 0x8098426u: goto L_8098426;
    case 0x8098428u: goto L_8098428;
    case 0x809842Au: goto L_809842A;
    case 0x809842Cu: goto L_809842C;
    case 0x809842Eu: goto L_809842E;
    case 0x8098430u: goto L_8098430;
    case 0x8098432u: goto L_8098432;
    case 0x8098434u: goto L_8098434;
    case 0x8098436u: goto L_8098436;
    case 0x8098438u: goto L_8098438;
    case 0x809843Au: goto L_809843A;
    case 0x809843Cu: goto L_809843C;
    case 0x809843Eu: goto L_809843E;
    case 0x8098440u: goto L_8098440;
    case 0x8098442u: goto L_8098442;
    case 0x8098444u: goto L_8098444;
    case 0x8098446u: goto L_8098446;
    case 0x8098448u: goto L_8098448;
    case 0x809844Au: goto L_809844A;
    case 0x809844Cu: goto L_809844C;
    case 0x809844Eu: goto L_809844E;
    case 0x8098450u: goto L_8098450;
    case 0x8098452u: goto L_8098452;
    case 0x8098454u: goto L_8098454;
    case 0x8098456u: goto L_8098456;
    case 0x8098458u: goto L_8098458;
    case 0x809845Au: goto L_809845A;
    case 0x809845Cu: goto L_809845C;
    case 0x809845Eu: goto L_809845E;
    case 0x8098460u: goto L_8098460;
    default: goto bad;
    }
L_80983B8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80983BA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80983BC: cyc -= 2; r2 = rd8(r5 + 10);
L_80983BE: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80983C0: cyc -= 2; r0 = 0x8122DB4u;
L_80983C2: cyc -= 2; ADDS(r2, r2, r0);
L_80983C4: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80983C6: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80983C8: cyc -= 2; w8(r5 + 12, r4);
L_80983CA: cyc -= 2; r1 = rd8(r5 + 24);
L_80983CC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80983CE: cyc -= 2; SUBS(r0, 0u, r0);
L_80983D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80983D2: cyc -= 2; r0 |= r3; NZ(r0);
L_80983D4: cyc -= 2; w8(r5 + 24, r0);
L_80983D6: cyc -= 2; r0 = rd8(r5 + 10);
L_80983D8: cyc -= 2; w8(r5 + 30, r0);
L_80983DA: cyc -= 2; r0 = rd8(r2 + 0);
L_80983DC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80983DE: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80983E0: cyc -= 2; w8(r1 + 0, r0);
L_80983E2: cyc -= 2; r0 = rd8(r2 + 1);
L_80983E4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80983E6: cyc -= 2; ADDS(r2, r2, 0x83u);
L_80983E8: cyc -= 2; w8(r2 + 0, r0);
L_80983EA: cyc -= 2; r0 = rd8(r1 + 0);
L_80983EC: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80983EE: cyc -= 2; r1 = ldr16(r5 + 46);
L_80983F0: cyc -= 2; SUBS(r1, r1, r0);
L_80983F2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80983F4: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80983F6: cyc -= 2; w16(r0 + 0, r1);
L_80983F8: cyc -= 2; r0 = rd8(r2 + 0);
L_80983FA: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80983FC: cyc -= 2; r1 = ldr16(r5 + 50);
L_80983FE: cyc -= 2; SUBS(r1, r1, r0);
L_8098400: cyc -= 2; SUBS(r2, r2, 0x9u);
L_8098402: cyc -= 2; w16(r2 + 0, r1);
L_8098404: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8098406: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8098408: cyc -= 2; r2 = 0x3000BF0u;
L_809840A: cyc -= 2; r0 = ldr16(r2 + 6);
L_809840C: cyc -= 2; SUBS(r1, r1, r0);
L_809840E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8098410: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8098412: cyc -= 2; r1 &= r3; NZ(r1);
L_8098414: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8098416: cyc -= 2; r0 = ldrsh(r5 + r6);
L_8098418: cyc -= 2; r2 = ldr16(r2 + 8);
L_809841A: cyc -= 2; SUBS(r0, r0, r2);
L_809841C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809841E: cyc -= 2; r0 &= r3; NZ(r0);
L_8098420: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8098422: cyc -= 2; r1 |= r0; NZ(r1);
L_8098424: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8098426: cyc -= 2; ADDS(r6, r6, 0x80u);
L_8098428: cyc -= 2; w16(r6 + 0, r1);
L_809842A: cyc -= 2; ADDS(r7, r5, 0x0u);
L_809842C: cyc -= 2; ADDS(r7, r7, 0x38u);
L_809842E: cyc -= 2; w8(r7 + 0, r4);
L_8098430: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8098432: cyc -= 2; r14 = 0x8016436u;
L_8098434: cyc -= 2; { u32 t = r14 + 1554; r14 = 0x8098437u; pc = t & ~1u; goto out; }
L_8098436: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8098438: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809843A: cyc -= 2; r1 = rd8(r2 + 0);
L_809843C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809843E: cyc -= 2; SUBS(r0, 0u, r0);
L_8098440: cyc -= 2; r0 &= r1; NZ(r0);
L_8098442: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8098444: cyc -= 2; r0 |= r1; NZ(r0);
L_8098446: cyc -= 2; w8(r2 + 0, r0);
L_8098448: cyc -= 2; r0 = rd8(r5 + 10);
L_809844A: cyc -= 2; CMP(r0, 0x0u);
L_809844C: cyc -= 2; if (!fz) goto L_809845A;
L_809844E: cyc -= 2; r0 = 0x4074u;
L_8098450: cyc -= 2; r1 = ldr16(r6 + 0);
L_8098452: cyc -= 2; SUBS(r1, r1, 0x40u);
L_8098454: cyc -= 2; r2 = rd8(r7 + 0);
L_8098456: cyc -= 2; r14 = 0x7FFF45Au;
L_8098458: cyc -= 2; { u32 t = r14 + 3404; r14 = 0x809845Bu; pc = t & ~1u; goto out; }
L_809845A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809845C: cyc -= 2; r14 = 0x8098460u;
L_809845E: cyc -= 2; { u32 t = r14 + 24; r14 = 0x8098461u; pc = t & ~1u; goto out; }
L_8098460: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098462u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8247(void)
{
    REGS();
    switch (pc) {
    case 0x8098470u: goto L_8098470;
    case 0x8098472u: goto L_8098472;
    case 0x8098474u: goto L_8098474;
    case 0x8098476u: goto L_8098476;
    case 0x8098478u: goto L_8098478;
    case 0x809847Au: goto L_809847A;
    case 0x809847Cu: goto L_809847C;
    case 0x809847Eu: goto L_809847E;
    case 0x8098480u: goto L_8098480;
    case 0x8098482u: goto L_8098482;
    case 0x8098484u: goto L_8098484;
    case 0x8098486u: goto L_8098486;
    case 0x8098488u: goto L_8098488;
    case 0x809848Au: goto L_809848A;
    case 0x809848Cu: goto L_809848C;
    case 0x809848Eu: goto L_809848E;
    case 0x8098490u: goto L_8098490;
    case 0x8098492u: goto L_8098492;
    case 0x8098494u: goto L_8098494;
    case 0x8098496u: goto L_8098496;
    case 0x8098498u: goto L_8098498;
    case 0x809849Au: goto L_809849A;
    case 0x809849Cu: goto L_809849C;
    case 0x809849Eu: goto L_809849E;
    case 0x80984A0u: goto L_80984A0;
    case 0x80984A2u: goto L_80984A2;
    case 0x80984A4u: goto L_80984A4;
    case 0x80984A6u: goto L_80984A6;
    case 0x80984A8u: goto L_80984A8;
    case 0x80984AAu: goto L_80984AA;
    case 0x80984ACu: goto L_80984AC;
    case 0x80984AEu: goto L_80984AE;
    case 0x80984B0u: goto L_80984B0;
    case 0x80984B2u: goto L_80984B2;
    case 0x80984B4u: goto L_80984B4;
    case 0x80984B6u: goto L_80984B6;
    default: goto bad;
    }
L_8098470: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8098472: cyc -= 2; r14 = 0x8098476u;
L_8098474: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8098477u; pc = t & ~1u; goto out; }
L_8098476: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098478: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809847A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809847C: cyc -= 2; r6 = 0x3003F80u;
L_809847E: cyc -= 2; r0 = ldr32(r6 + 48);
L_8098480: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8098482: cyc -= 2; r0 &= r1; NZ(r0);
L_8098484: cyc -= 2; CMP(r0, 0x0u);
L_8098486: cyc -= 2; if (fz) goto L_80984B6;
L_8098488: cyc -= 2; r4 = 0x3001160u;
L_809848A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809848C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809848E: cyc -= 2; r14 = 0x8098492u;
L_8098490: cyc -= 2; { u32 t = r14 + 46; r14 = 0x8098493u; pc = t & ~1u; goto out; }
L_8098492: cyc -= 2; CMP(r0, 0x0u);
L_8098494: cyc -= 2; if (fz) goto L_80984B6;
L_8098496: cyc -= 2; r14 = 0x807949Au;
L_8098498: cyc -= 2; { u32 t = r14 + 1310; r14 = 0x809849Bu; pc = t & ~1u; goto out; }
L_809849A: cyc -= 2; CMP(r0, 0x0u);
L_809849C: cyc -= 2; if (fz) goto L_80984B6;
L_809849E: cyc -= 2; r1 = 0x36u; NZ(r1);
L_80984A0: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80984A2: cyc -= 2; CMP(r0, 0x0u);
L_80984A4: cyc -= 2; if (!fz) goto L_80984B6;
L_80984A6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80984A8: cyc -= 2; w8(r6 + 20, r0);
L_80984AA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80984AC: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80984AE: cyc -= 2; r1 = ldr16(r0 + 0);
L_80984B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80984B2: cyc -= 2; r14 = 0x807A4B6u;
L_80984B4: cyc -= 2; { u32 t = r14 + 110; r14 = 0x80984B7u; pc = t & ~1u; goto out; }
L_80984B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80984B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8248(void)
{
    REGS();
    switch (pc) {
    case 0x80984C0u: goto L_80984C0;
    case 0x80984C2u: goto L_80984C2;
    case 0x80984C4u: goto L_80984C4;
    case 0x80984C6u: goto L_80984C6;
    case 0x80984C8u: goto L_80984C8;
    case 0x80984CAu: goto L_80984CA;
    case 0x80984CCu: goto L_80984CC;
    case 0x80984CEu: goto L_80984CE;
    case 0x80984D0u: goto L_80984D0;
    case 0x80984D2u: goto L_80984D2;
    case 0x80984D4u: goto L_80984D4;
    case 0x80984D6u: goto L_80984D6;
    case 0x80984D8u: goto L_80984D8;
    case 0x80984DAu: goto L_80984DA;
    case 0x80984DCu: goto L_80984DC;
    case 0x80984DEu: goto L_80984DE;
    case 0x80984E0u: goto L_80984E0;
    case 0x80984E2u: goto L_80984E2;
    case 0x80984E4u: goto L_80984E4;
    case 0x80984E6u: goto L_80984E6;
    case 0x80984E8u: goto L_80984E8;
    case 0x80984EAu: goto L_80984EA;
    case 0x80984ECu: goto L_80984EC;
    case 0x80984EEu: goto L_80984EE;
    case 0x80984F0u: goto L_80984F0;
    case 0x80984F2u: goto L_80984F2;
    case 0x80984F4u: goto L_80984F4;
    case 0x80984F6u: goto L_80984F6;
    default: goto bad;
    }
L_80984C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80984C2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80984C4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80984C6: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80984C8: cyc -= 2; r2 = ldrsh(r1 + r0);
L_80984CA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80984CC: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80984CE: cyc -= 2; r0 = ldr16(r0 + 0);
L_80984D0: cyc -= 2; SUBS(r2, r2, r0);
L_80984D2: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80984D4: cyc -= 2; r1 = ldrsh(r1 + r0);
L_80984D6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80984D8: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80984DA: cyc -= 2; r0 = ldr16(r0 + 0);
L_80984DC: cyc -= 2; SUBS(r1, r1, r0);
L_80984DE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80984E0: cyc -= 2; ADDS(r0, r0, 0x82u);
L_80984E2: cyc -= 2; r0 = rd8(r0 + 0);
L_80984E4: cyc -= 2; CMP(r2, r0);
L_80984E6: cyc -= 2; if (fc && !fz) goto L_80984F4;
L_80984E8: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80984EA: cyc -= 2; ADDS(r0, r0, 0x83u);
L_80984EC: cyc -= 2; r0 = rd8(r0 + 0);
L_80984EE: cyc -= 2; CMP(r1, r0);
L_80984F0: cyc -= 2; if (fc && !fz) goto L_80984F4;
L_80984F2: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80984F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80984F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80984F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8249(void)
{
    REGS();
    switch (pc) {
    case 0x80984F8u: goto L_80984F8;
    case 0x80984FAu: goto L_80984FA;
    case 0x80984FCu: goto L_80984FC;
    case 0x80984FEu: goto L_80984FE;
    case 0x8098500u: goto L_8098500;
    case 0x8098502u: goto L_8098502;
    case 0x8098504u: goto L_8098504;
    case 0x8098506u: goto L_8098506;
    case 0x8098508u: goto L_8098508;
    default: goto bad;
    }
L_80984F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80984FA: cyc -= 2; r2 = 0x8122DBCu;
L_80984FC: cyc -= 2; r1 = rd8(r0 + 12);
L_80984FE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8098500: cyc -= 2; ADDS(r1, r1, r2);
L_8098502: cyc -= 2; r1 = ldr32(r1 + 0);
L_8098504: cyc -= 2; r14 = 0x8000508u;
L_8098506: cyc -= 2; { u32 t = r14 + 2612; r14 = 0x8098509u; pc = t & ~1u; goto out; }
L_8098508: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809850Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8250(void)
{
    REGS();
    switch (pc) {
    case 0x8098510u: goto L_8098510;
    case 0x8098512u: goto L_8098512;
    case 0x8098514u: goto L_8098514;
    case 0x8098516u: goto L_8098516;
    case 0x8098518u: goto L_8098518;
    case 0x809851Au: goto L_809851A;
    case 0x809851Cu: goto L_809851C;
    case 0x809851Eu: goto L_809851E;
    case 0x8098520u: goto L_8098520;
    case 0x8098522u: goto L_8098522;
    case 0x8098524u: goto L_8098524;
    case 0x8098526u: goto L_8098526;
    case 0x8098528u: goto L_8098528;
    case 0x809852Au: goto L_809852A;
    case 0x809852Cu: goto L_809852C;
    case 0x809852Eu: goto L_809852E;
    case 0x8098530u: goto L_8098530;
    case 0x8098532u: goto L_8098532;
    case 0x8098534u: goto L_8098534;
    case 0x8098536u: goto L_8098536;
    case 0x8098538u: goto L_8098538;
    case 0x809853Au: goto L_809853A;
    case 0x809853Cu: goto L_809853C;
    case 0x809853Eu: goto L_809853E;
    case 0x8098540u: goto L_8098540;
    case 0x8098542u: goto L_8098542;
    case 0x8098544u: goto L_8098544;
    case 0x8098546u: goto L_8098546;
    case 0x8098548u: goto L_8098548;
    case 0x809854Au: goto L_809854A;
    case 0x809854Cu: goto L_809854C;
    case 0x809854Eu: goto L_809854E;
    case 0x8098550u: goto L_8098550;
    case 0x8098552u: goto L_8098552;
    case 0x8098554u: goto L_8098554;
    case 0x8098556u: goto L_8098556;
    default: goto bad;
    }
L_8098510: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8098512: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098514: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8098516: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8098518: cyc -= 2; w8(r4 + 12, r5);
L_809851A: cyc -= 2; w8(r4 + 14, r0);
L_809851C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809851E: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8098520: cyc -= 2; r2 = 0x3000BF0u;
L_8098522: cyc -= 2; r0 = ldr16(r2 + 6);
L_8098524: cyc -= 2; SUBS(r1, r1, r0);
L_8098526: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8098528: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_809852A: cyc -= 2; r1 &= r3; NZ(r1);
L_809852C: cyc -= 2; r6 = 0x32u; NZ(r6);
L_809852E: cyc -= 2; r0 = ldrsh(r4 + r6);
L_8098530: cyc -= 2; r2 = ldr16(r2 + 8);
L_8098532: cyc -= 2; SUBS(r0, r0, r2);
L_8098534: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8098536: cyc -= 2; r0 &= r3; NZ(r0);
L_8098538: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809853A: cyc -= 2; r1 |= r0; NZ(r1);
L_809853C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809853E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8098540: cyc -= 2; w16(r0 + 0, r1);
L_8098542: cyc -= 2; r0 = 0x3003F80u;
L_8098544: cyc -= 2; r0 = ldr32(r0 + 48);
L_8098546: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8098548: cyc -= 2; r0 &= r1; NZ(r0);
L_809854A: cyc -= 2; CMP(r0, 0x0u);
L_809854C: cyc -= 2; if (fz) { pc = 0x8098560u; goto out; }
L_809854E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8098550: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8098552: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8098554: cyc -= 2; w8(r1 + 0, r0);
L_8098556: cyc -= 2; { pc = 0x8098566u; goto out; }
    pc = 0x8098558u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8251(void)
{
    REGS();
    switch (pc) {
    case 0x8098560u: goto L_8098560;
    case 0x8098562u: goto L_8098562;
    case 0x8098564u: goto L_8098564;
    case 0x8098566u: goto L_8098566;
    case 0x8098568u: goto L_8098568;
    case 0x809856Au: goto L_809856A;
    case 0x809856Cu: goto L_809856C;
    case 0x809856Eu: goto L_809856E;
    case 0x8098570u: goto L_8098570;
    case 0x8098572u: goto L_8098572;
    case 0x8098574u: goto L_8098574;
    case 0x8098576u: goto L_8098576;
    case 0x8098578u: goto L_8098578;
    case 0x809857Au: goto L_809857A;
    case 0x809857Cu: goto L_809857C;
    default: goto bad;
    }
L_8098560: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098562: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8098564: cyc -= 2; w8(r0 + 0, r5);
L_8098566: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098568: cyc -= 2; r14 = 0x801656Cu;
L_809856A: cyc -= 2; { u32 t = r14 + 1244; r14 = 0x809856Du; pc = t & ~1u; goto out; }
L_809856C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809856E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8098570: cyc -= 2; r1 = ldr16(r0 + 0);
L_8098572: cyc -= 2; SUBS(r1, r1, 0x40u);
L_8098574: cyc -= 2; r0 = 0x47u; NZ(r0);
L_8098576: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8098578: cyc -= 2; r14 = 0x7FFF57Cu;
L_809857A: cyc -= 2; { u32 t = r14 + 3092; r14 = 0x809857Du; pc = t & ~1u; goto out; }
L_809857C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809857Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8252(void)
{
    REGS();
    switch (pc) {
    case 0x8098580u: goto L_8098580;
    default: goto bad;
    }
L_8098580: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8098582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8253(void)
{
    REGS();
    switch (pc) {
    case 0x8098584u: goto L_8098584;
    case 0x8098586u: goto L_8098586;
    case 0x8098588u: goto L_8098588;
    case 0x809858Au: goto L_809858A;
    case 0x809858Cu: goto L_809858C;
    case 0x809858Eu: goto L_809858E;
    case 0x8098590u: goto L_8098590;
    case 0x8098592u: goto L_8098592;
    case 0x8098594u: goto L_8098594;
    case 0x8098596u: goto L_8098596;
    case 0x8098598u: goto L_8098598;
    case 0x809859Au: goto L_809859A;
    case 0x809859Cu: goto L_809859C;
    case 0x809859Eu: goto L_809859E;
    default: goto bad;
    }
L_8098584: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8098586: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8098588: cyc -= 2; r0 = rd8(r2 + 10);
L_809858A: cyc -= 2; CMP(r0, 0x0u);
L_809858C: cyc -= 2; if (!fz) { pc = 0x80985A4u; goto out; }
L_809858E: cyc -= 2; r0 = 0x8122DC4u;
L_8098590: cyc -= 2; r1 = rd8(r2 + 12);
L_8098592: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8098594: cyc -= 2; ADDS(r1, r1, r0);
L_8098596: cyc -= 2; r1 = ldr32(r1 + 0);
L_8098598: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809859A: cyc -= 2; r14 = 0x800059Eu;
L_809859C: cyc -= 2; { u32 t = r14 + 2462; r14 = 0x809859Fu; pc = t & ~1u; goto out; }
L_809859E: cyc -= 2; { pc = 0x80985AAu; goto out; }
    pc = 0x80985A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8254(void)
{
    REGS();
    switch (pc) {
    case 0x80985A4u: goto L_80985A4;
    case 0x80985A6u: goto L_80985A6;
    case 0x80985A8u: goto L_80985A8;
    case 0x80985AAu: goto L_80985AA;
    case 0x80985ACu: goto L_80985AC;
    case 0x80985AEu: goto L_80985AE;
    case 0x80985B0u: goto L_80985B0;
    case 0x80985B2u: goto L_80985B2;
    case 0x80985B4u: goto L_80985B4;
    case 0x80985B6u: goto L_80985B6;
    case 0x80985B8u: goto L_80985B8;
    case 0x80985BAu: goto L_80985BA;
    case 0x80985BCu: goto L_80985BC;
    case 0x80985BEu: goto L_80985BE;
    case 0x80985C0u: goto L_80985C0;
    case 0x80985C2u: goto L_80985C2;
    case 0x80985C4u: goto L_80985C4;
    case 0x80985C6u: goto L_80985C6;
    case 0x80985C8u: goto L_80985C8;
    case 0x80985CAu: goto L_80985CA;
    case 0x80985CCu: goto L_80985CC;
    default: goto bad;
    }
L_80985A4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80985A6: cyc -= 2; r14 = 0x80985AAu;
L_80985A8: cyc -= 2; { u32 t = r14 + 290; r14 = 0x80985ABu; pc = t & ~1u; goto out; }
L_80985AA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80985AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80985AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80985B0: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80985B2: cyc -= 2; w8(r4 + 12, r5);
L_80985B4: cyc -= 2; r0 = 0xFFF0u;
L_80985B6: cyc -= 2; w16(r4 + 54, r0);
L_80985B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80985BA: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80985BC: cyc -= 2; r0 = ldr16(r0 + 0);
L_80985BE: cyc -= 2; CMP(r0, 0x0u);
L_80985C0: cyc -= 2; if (fz) { pc = 0x80985D4u; goto out; }
L_80985C2: cyc -= 2; r14 = 0x807C5C6u;
L_80985C4: cyc -= 2; { u32 t = r14 + 66; r14 = 0x80985C7u; pc = t & ~1u; goto out; }
L_80985C6: cyc -= 2; CMP(r0, 0x0u);
L_80985C8: cyc -= 2; if (!fz) { pc = 0x80985D4u; goto out; }
L_80985CA: cyc -= 2; w8(r4 + 12, r5);
L_80985CC: cyc -= 2; { pc = 0x80985EAu; goto out; }
    pc = 0x80985CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8255(void)
{
    REGS();
    switch (pc) {
    case 0x80985D4u: goto L_80985D4;
    case 0x80985D6u: goto L_80985D6;
    case 0x80985D8u: goto L_80985D8;
    case 0x80985DAu: goto L_80985DA;
    case 0x80985DCu: goto L_80985DC;
    case 0x80985DEu: goto L_80985DE;
    case 0x80985E0u: goto L_80985E0;
    case 0x80985E2u: goto L_80985E2;
    case 0x80985E4u: goto L_80985E4;
    case 0x80985E6u: goto L_80985E6;
    case 0x80985E8u: goto L_80985E8;
    case 0x80985EAu: goto L_80985EA;
    case 0x80985ECu: goto L_80985EC;
    case 0x80985EEu: goto L_80985EE;
    case 0x80985F0u: goto L_80985F0;
    case 0x80985F2u: goto L_80985F2;
    case 0x80985F4u: goto L_80985F4;
    case 0x80985F6u: goto L_80985F6;
    case 0x80985F8u: goto L_80985F8;
    case 0x80985FAu: goto L_80985FA;
    case 0x80985FCu: goto L_80985FC;
    case 0x80985FEu: goto L_80985FE;
    case 0x8098600u: goto L_8098600;
    case 0x8098602u: goto L_8098602;
    case 0x8098604u: goto L_8098604;
    case 0x8098606u: goto L_8098606;
    case 0x8098608u: goto L_8098608;
    case 0x809860Au: goto L_809860A;
    case 0x809860Cu: goto L_809860C;
    case 0x809860Eu: goto L_809860E;
    case 0x8098610u: goto L_8098610;
    case 0x8098612u: goto L_8098612;
    case 0x8098614u: goto L_8098614;
    case 0x8098616u: goto L_8098616;
    case 0x8098618u: goto L_8098618;
    case 0x809861Au: goto L_809861A;
    case 0x809861Cu: goto L_809861C;
    case 0x809861Eu: goto L_809861E;
    case 0x8098620u: goto L_8098620;
    case 0x8098622u: goto L_8098622;
    case 0x8098624u: goto L_8098624;
    case 0x8098626u: goto L_8098626;
    case 0x8098628u: goto L_8098628;
    case 0x809862Au: goto L_809862A;
    default: goto bad;
    }
L_80985D4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80985D6: cyc -= 2; w8(r4 + 12, r0);
L_80985D8: cyc -= 2; r1 = rd8(r4 + 24);
L_80985DA: cyc -= 2; SUBS(r0, r0, 0x7u);
L_80985DC: cyc -= 2; r0 &= r1; NZ(r0);
L_80985DE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80985E0: cyc -= 2; r0 |= r1; NZ(r0);
L_80985E2: cyc -= 2; w8(r4 + 24, r0);
L_80985E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80985E6: cyc -= 2; r14 = 0x80985EAu;
L_80985E8: cyc -= 2; { u32 t = r14 + 302; r14 = 0x80985EBu; pc = t & ~1u; goto out; }
L_80985EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80985EC: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80985EE: cyc -= 2; r14 = 0x805D5F2u;
L_80985F0: cyc -= 2; { u32 t = r14 + 2102; r14 = 0x80985F3u; pc = t & ~1u; goto out; }
L_80985F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80985F4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80985F6: cyc -= 2; r14 = 0x80035FAu;
L_80985F8: cyc -= 2; { u32 t = r14 + 3402; r14 = 0x80985FBu; pc = t & ~1u; goto out; }
L_80985FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80985FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80985FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098600: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8098602: cyc -= 2; r0 = ldr16(r0 + 0);
L_8098604: cyc -= 2; r14 = 0x807C608u;
L_8098606: cyc -= 2; { u32 t = r14 + 0; r14 = 0x8098609u; pc = t & ~1u; goto out; }
L_8098608: cyc -= 2; CMP(r0, 0x0u);
L_809860A: cyc -= 2; if (fz) goto L_809862A;
L_809860C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809860E: cyc -= 2; w8(r4 + 12, r0);
L_8098610: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_8098612: cyc -= 2; w8(r4 + 14, r0);
L_8098614: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098616: cyc -= 2; r1 = 0x43u; NZ(r1);
L_8098618: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809861A: cyc -= 2; r14 = 0x80A161Eu;
L_809861C: cyc -= 2; { u32 t = r14 + 2986; r14 = 0x809861Fu; pc = t & ~1u; goto out; }
L_809861E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8098620: cyc -= 2; CMP(r1, 0x0u);
L_8098622: cyc -= 2; if (fz) goto L_809862A;
L_8098624: cyc -= 2; r0 = ldr16(r1 + 50);
L_8098626: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8098628: cyc -= 2; w16(r1 + 50, r0);
L_809862A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809862Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8256(void)
{
    REGS();
    switch (pc) {
    case 0x809862Cu: goto L_809862C;
    case 0x809862Eu: goto L_809862E;
    case 0x8098630u: goto L_8098630;
    case 0x8098632u: goto L_8098632;
    case 0x8098634u: goto L_8098634;
    case 0x8098636u: goto L_8098636;
    case 0x8098638u: goto L_8098638;
    case 0x809863Au: goto L_809863A;
    case 0x809863Cu: goto L_809863C;
    case 0x809863Eu: goto L_809863E;
    case 0x8098640u: goto L_8098640;
    case 0x8098642u: goto L_8098642;
    case 0x8098644u: goto L_8098644;
    case 0x8098646u: goto L_8098646;
    case 0x8098648u: goto L_8098648;
    case 0x809864Au: goto L_809864A;
    case 0x809864Cu: goto L_809864C;
    case 0x809864Eu: goto L_809864E;
    case 0x8098650u: goto L_8098650;
    case 0x8098652u: goto L_8098652;
    case 0x8098654u: goto L_8098654;
    case 0x8098656u: goto L_8098656;
    case 0x8098658u: goto L_8098658;
    case 0x809865Au: goto L_809865A;
    case 0x809865Cu: goto L_809865C;
    case 0x809865Eu: goto L_809865E;
    case 0x8098660u: goto L_8098660;
    case 0x8098662u: goto L_8098662;
    case 0x8098664u: goto L_8098664;
    case 0x8098666u: goto L_8098666;
    case 0x8098668u: goto L_8098668;
    case 0x809866Au: goto L_809866A;
    case 0x809866Cu: goto L_809866C;
    case 0x809866Eu: goto L_809866E;
    case 0x8098670u: goto L_8098670;
    case 0x8098672u: goto L_8098672;
    case 0x8098674u: goto L_8098674;
    case 0x8098676u: goto L_8098676;
    case 0x8098678u: goto L_8098678;
    case 0x809867Au: goto L_809867A;
    case 0x809867Cu: goto L_809867C;
    case 0x809867Eu: goto L_809867E;
    case 0x8098680u: goto L_8098680;
    case 0x8098682u: goto L_8098682;
    case 0x8098684u: goto L_8098684;
    case 0x8098686u: goto L_8098686;
    case 0x8098688u: goto L_8098688;
    case 0x809868Au: goto L_809868A;
    case 0x809868Cu: goto L_809868C;
    case 0x809868Eu: goto L_809868E;
    case 0x8098690u: goto L_8098690;
    case 0x8098692u: goto L_8098692;
    case 0x8098694u: goto L_8098694;
    case 0x8098696u: goto L_8098696;
    case 0x8098698u: goto L_8098698;
    case 0x809869Au: goto L_809869A;
    case 0x809869Cu: goto L_809869C;
    case 0x809869Eu: goto L_809869E;
    case 0x80986A0u: goto L_80986A0;
    case 0x80986A2u: goto L_80986A2;
    case 0x80986A4u: goto L_80986A4;
    case 0x80986A6u: goto L_80986A6;
    case 0x80986A8u: goto L_80986A8;
    case 0x80986AAu: goto L_80986AA;
    case 0x80986ACu: goto L_80986AC;
    case 0x80986AEu: goto L_80986AE;
    case 0x80986B0u: goto L_80986B0;
    case 0x80986B2u: goto L_80986B2;
    case 0x80986B4u: goto L_80986B4;
    case 0x80986B6u: goto L_80986B6;
    case 0x80986B8u: goto L_80986B8;
    case 0x80986BAu: goto L_80986BA;
    default: goto bad;
    }
L_809862C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809862E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8098630: cyc -= 2; r0 = rd8(r2 + 14);
L_8098632: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8098634: cyc -= 2; w8(r2 + 14, r0);
L_8098636: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8098638: cyc -= 2; CMP(r0, 0x0u);
L_809863A: cyc -= 2; if (!fz) goto L_8098652;
L_809863C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809863E: cyc -= 2; w8(r2 + 12, r0);
L_8098640: cyc -= 2; r1 = rd8(r2 + 24);
L_8098642: cyc -= 2; SUBS(r0, r0, 0x7u);
L_8098644: cyc -= 2; r0 &= r1; NZ(r0);
L_8098646: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8098648: cyc -= 2; r0 |= r1; NZ(r0);
L_809864A: cyc -= 2; w8(r2 + 24, r0);
L_809864C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809864E: cyc -= 2; r14 = 0x8098652u;
L_8098650: cyc -= 2; { u32 t = r14 + 198; r14 = 0x8098653u; pc = t & ~1u; goto out; }
L_8098652: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098654: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8098656: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8098658: cyc -= 2; r6 = 0x3001160u;
L_809865A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809865C: cyc -= 2; r2 = 0x8u; NZ(r2);
L_809865E: cyc -= 2; r3 = 0x8u; NZ(r3);
L_8098660: cyc -= 2; r14 = 0x8003664u;
L_8098662: cyc -= 2; { u32 t = r14 + 3024; r14 = 0x8098665u; pc = t & ~1u; goto out; }
L_8098664: cyc -= 2; CMP(r0, 0x0u);
L_8098666: cyc -= 2; if (fz) goto L_80986B4;
L_8098668: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809866A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809866C: cyc -= 2; r14 = 0x806E670u;
L_809866E: cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8098671u; pc = t & ~1u; goto out; }
L_8098670: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8098672: cyc -= 2; r14 = 0x8003676u;
L_8098674: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x8098677u; pc = t & ~1u; goto out; }
L_8098676: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8098678: cyc -= 2; r14 = 0x800367Cu;
L_809867A: cyc -= 2; { u32 t = r14 + 3934; r14 = 0x809867Du; pc = t & ~1u; goto out; }
L_809867C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809867E: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8098680: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8098682: cyc -= 2; w8(r0 + 0, r4);
L_8098684: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8098686: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8098688: cyc -= 2; r14 = 0x806E68Cu;
L_809868A: cyc -= 2; { u32 t = r14 + 3684; r14 = 0x809868Du; pc = t & ~1u; goto out; }
L_809868C: cyc -= 2; r1 = 0x3003F80u;
L_809868E: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8098690: cyc -= 2; w8(r1 + 12, r0);
L_8098692: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8098694: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8098696: cyc -= 2; w8(r0 + 0, r4);
L_8098698: cyc -= 2; r0 = rd8(r5 + 11);
L_809869A: cyc -= 2; ADDS(r1, r1, 0x39u);
L_809869C: cyc -= 2; w8(r1 + 0, r0);
L_809869E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80986A0: cyc -= 2; w8(r5 + 12, r1);
L_80986A2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80986A4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80986A6: cyc -= 2; CMP(r0, 0x1u);
L_80986A8: cyc -= 2; if (!fz) goto L_80986B0;
L_80986AA: cyc -= 2; r0 = 0x23u; NZ(r0);
L_80986AC: cyc -= 2; r14 = 0x807C6B0u;
L_80986AE: cyc -= 2; { u32 t = r14 + 120; r14 = 0x80986B1u; pc = t & ~1u; goto out; }
L_80986B0: cyc -= 2; r14 = 0x80766B4u;
L_80986B2: cyc -= 2; { u32 t = r14 + 3736; r14 = 0x80986B5u; pc = t & ~1u; goto out; }
L_80986B4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80986B6: cyc -= 2; r14 = 0x80036BAu;
L_80986B8: cyc -= 2; { u32 t = r14 + 3222; r14 = 0x80986BBu; pc = t & ~1u; goto out; }
L_80986BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80986BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8257(void)
{
    REGS();
    switch (pc) {
    case 0x80986C4u: goto L_80986C4;
    case 0x80986C6u: goto L_80986C6;
    case 0x80986C8u: goto L_80986C8;
    case 0x80986CAu: goto L_80986CA;
    case 0x80986CCu: goto L_80986CC;
    case 0x80986CEu: goto L_80986CE;
    case 0x80986D0u: goto L_80986D0;
    case 0x80986D2u: goto L_80986D2;
    case 0x80986D4u: goto L_80986D4;
    case 0x80986D6u: goto L_80986D6;
    case 0x80986D8u: goto L_80986D8;
    case 0x80986DAu: goto L_80986DA;
    case 0x80986DCu: goto L_80986DC;
    case 0x80986DEu: goto L_80986DE;
    case 0x80986E0u: goto L_80986E0;
    case 0x80986E2u: goto L_80986E2;
    case 0x80986E4u: goto L_80986E4;
    case 0x80986E6u: goto L_80986E6;
    case 0x80986E8u: goto L_80986E8;
    case 0x80986EAu: goto L_80986EA;
    case 0x80986ECu: goto L_80986EC;
    case 0x80986EEu: goto L_80986EE;
    case 0x80986F0u: goto L_80986F0;
    case 0x80986F2u: goto L_80986F2;
    case 0x80986F4u: goto L_80986F4;
    case 0x80986F6u: goto L_80986F6;
    case 0x80986F8u: goto L_80986F8;
    case 0x80986FAu: goto L_80986FA;
    case 0x80986FCu: goto L_80986FC;
    case 0x80986FEu: goto L_80986FE;
    case 0x8098700u: goto L_8098700;
    case 0x8098702u: goto L_8098702;
    case 0x8098704u: goto L_8098704;
    case 0x8098706u: goto L_8098706;
    case 0x8098708u: goto L_8098708;
    case 0x809870Au: goto L_809870A;
    case 0x809870Cu: goto L_809870C;
    case 0x809870Eu: goto L_809870E;
    case 0x8098710u: goto L_8098710;
    default: goto bad;
    }
L_80986C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80986C6: cyc -= 2; r14 = 0x80036CAu;
L_80986C8: cyc -= 2; { u32 t = r14 + 3206; r14 = 0x80986CBu; pc = t & ~1u; goto out; }
L_80986CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80986CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80986CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80986D0: cyc -= 2; r0 = rd8(r4 + 12);
L_80986D2: cyc -= 2; CMP(r0, 0x0u);
L_80986D4: cyc -= 2; if (!fz) goto L_80986EE;
L_80986D6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80986D8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80986DA: cyc -= 2; w8(r4 + 12, r0);
L_80986DC: cyc -= 2; r1 = rd8(r4 + 24);
L_80986DE: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80986E0: cyc -= 2; r0 &= r1; NZ(r0);
L_80986E2: cyc -= 2; r0 |= r2; NZ(r0);
L_80986E4: cyc -= 2; w8(r4 + 24, r0);
L_80986E6: cyc -= 2; r1 = rd8(r4 + 10);
L_80986E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80986EA: cyc -= 2; r14 = 0x80036EEu;
L_80986EC: cyc -= 2; { u32 t = r14 + 3158; r14 = 0x80986EFu; pc = t & ~1u; goto out; }
L_80986EE: cyc -= 2; r1 = rd8(r4 + 10);
L_80986F0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80986F2: cyc -= 2; r0 &= r1; NZ(r0);
L_80986F4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80986F6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80986F8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80986FA: cyc -= 2; r1 = 0x8122DD8u;
L_80986FC: cyc -= 2; ADDS(r0, r0, r1);
L_80986FE: cyc -= 2; r1 = ldr16(r0 + 0);
L_8098700: cyc -= 2; r2 = ldr16(r0 + 2);
L_8098702: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098704: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8098706: cyc -= 2; r14 = 0x805E70Au;
L_8098708: cyc -= 2; { u32 t = r14 + 26; r14 = 0x809870Bu; pc = t & ~1u; goto out; }
L_809870A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809870C: cyc -= 2; r14 = 0x8003710u;
L_809870E: cyc -= 2; { u32 t = r14 + 3136; r14 = 0x8098711u; pc = t & ~1u; goto out; }
L_8098710: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098712u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8258(void)
{
    REGS();
    switch (pc) {
    case 0x8098718u: goto L_8098718;
    case 0x809871Au: goto L_809871A;
    case 0x809871Cu: goto L_809871C;
    case 0x809871Eu: goto L_809871E;
    case 0x8098720u: goto L_8098720;
    case 0x8098722u: goto L_8098722;
    case 0x8098724u: goto L_8098724;
    case 0x8098726u: goto L_8098726;
    case 0x8098728u: goto L_8098728;
    case 0x809872Au: goto L_809872A;
    case 0x809872Cu: goto L_809872C;
    case 0x809872Eu: goto L_809872E;
    case 0x8098730u: goto L_8098730;
    case 0x8098732u: goto L_8098732;
    case 0x8098734u: goto L_8098734;
    case 0x8098736u: goto L_8098736;
    case 0x8098738u: goto L_8098738;
    case 0x809873Au: goto L_809873A;
    case 0x809873Cu: goto L_809873C;
    case 0x809873Eu: goto L_809873E;
    case 0x8098740u: goto L_8098740;
    case 0x8098742u: goto L_8098742;
    case 0x8098744u: goto L_8098744;
    case 0x8098746u: goto L_8098746;
    case 0x8098748u: goto L_8098748;
    case 0x809874Au: goto L_809874A;
    case 0x809874Cu: goto L_809874C;
    case 0x809874Eu: goto L_809874E;
    case 0x8098750u: goto L_8098750;
    case 0x8098752u: goto L_8098752;
    case 0x8098754u: goto L_8098754;
    case 0x8098756u: goto L_8098756;
    case 0x8098758u: goto L_8098758;
    case 0x809875Au: goto L_809875A;
    case 0x809875Cu: goto L_809875C;
    case 0x809875Eu: goto L_809875E;
    case 0x8098760u: goto L_8098760;
    case 0x8098762u: goto L_8098762;
    case 0x8098764u: goto L_8098764;
    default: goto bad;
    }
L_8098718: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809871A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809871C: cyc -= 2; r0 = 0x82u; NZ(r0);
L_809871E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8098720: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8098722: cyc -= 2; r14 = 0x80A1726u;
L_8098724: cyc -= 2; { u32 t = r14 + 2646; r14 = 0x8098727u; pc = t & ~1u; goto out; }
L_8098726: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098728: cyc -= 2; CMP(r4, 0x0u);
L_809872A: cyc -= 2; if (fz) goto L_8098740;
L_809872C: cyc -= 2; r3 = 0xFFFF0000u;
L_809872E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8098730: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8098732: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8098734: cyc -= 2; r14 = 0x806E738u;
L_8098736: cyc -= 2; { u32 t = r14 + 3408; r14 = 0x8098739u; pc = t & ~1u; goto out; }
L_8098738: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809873A: cyc -= 2; ADDS(r1, r1, 0x63u);
L_809873C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809873E: cyc -= 2; w8(r1 + 0, r0);
L_8098740: cyc -= 2; r0 = 0x82u; NZ(r0);
L_8098742: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8098744: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8098746: cyc -= 2; r14 = 0x80A174Au;
L_8098748: cyc -= 2; { u32 t = r14 + 2610; r14 = 0x809874Bu; pc = t & ~1u; goto out; }
L_809874A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809874C: cyc -= 2; CMP(r4, 0x0u);
L_809874E: cyc -= 2; if (fz) goto L_8098764;
L_8098750: cyc -= 2; r3 = 0xFFFE0000u;
L_8098752: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8098754: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8098756: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8098758: cyc -= 2; r14 = 0x806E75Cu;
L_809875A: cyc -= 2; { u32 t = r14 + 3372; r14 = 0x809875Du; pc = t & ~1u; goto out; }
L_809875C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809875E: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8098760: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8098762: cyc -= 2; w8(r1 + 0, r0);
L_8098764: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098766u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8259(void)
{
    REGS();
    switch (pc) {
    case 0x8098770u: goto L_8098770;
    case 0x8098772u: goto L_8098772;
    case 0x8098774u: goto L_8098774;
    case 0x8098776u: goto L_8098776;
    case 0x8098778u: goto L_8098778;
    case 0x809877Au: goto L_809877A;
    case 0x809877Cu: goto L_809877C;
    case 0x809877Eu: goto L_809877E;
    case 0x8098780u: goto L_8098780;
    default: goto bad;
    }
L_8098770: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8098772: cyc -= 2; r2 = 0x8122E24u;
L_8098774: cyc -= 2; r1 = rd8(r0 + 12);
L_8098776: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8098778: cyc -= 2; ADDS(r1, r1, r2);
L_809877A: cyc -= 2; r1 = ldr32(r1 + 0);
L_809877C: cyc -= 2; r14 = 0x8000780u;
L_809877E: cyc -= 2; { u32 t = r14 + 1980; r14 = 0x8098781u; pc = t & ~1u; goto out; }
L_8098780: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8260(void)
{
    REGS();
    switch (pc) {
    case 0x8098788u: goto L_8098788;
    case 0x809878Au: goto L_809878A;
    case 0x809878Cu: goto L_809878C;
    case 0x809878Eu: goto L_809878E;
    case 0x8098790u: goto L_8098790;
    case 0x8098792u: goto L_8098792;
    case 0x8098794u: goto L_8098794;
    case 0x8098796u: goto L_8098796;
    case 0x8098798u: goto L_8098798;
    case 0x809879Au: goto L_809879A;
    case 0x809879Cu: goto L_809879C;
    case 0x809879Eu: goto L_809879E;
    case 0x80987A0u: goto L_80987A0;
    default: goto bad;
    }
L_8098788: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809878A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_809878C: cyc -= 2; ADDS(r3, r3, 0x29u);
L_809878E: cyc -= 2; r2 = rd8(r3 + 0);
L_8098790: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8098792: cyc -= 2; SUBS(r1, 0u, r1);
L_8098794: cyc -= 2; r1 &= r2; NZ(r1);
L_8098796: cyc -= 2; r2 = 0x5u; NZ(r2);
L_8098798: cyc -= 2; r1 |= r2; NZ(r1);
L_809879A: cyc -= 2; w8(r3 + 0, r1);
L_809879C: cyc -= 2; r14 = 0x80987A0u;
L_809879E: cyc -= 2; { u32 t = r14 + 188; r14 = 0x80987A1u; pc = t & ~1u; goto out; }
L_80987A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80987A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8261(void)
{
    REGS();
    switch (pc) {
    case 0x80987A4u: goto L_80987A4;
    case 0x80987A6u: goto L_80987A6;
    case 0x80987A8u: goto L_80987A8;
    case 0x80987AAu: goto L_80987AA;
    case 0x80987ACu: goto L_80987AC;
    case 0x80987AEu: goto L_80987AE;
    case 0x80987B0u: goto L_80987B0;
    case 0x80987B2u: goto L_80987B2;
    case 0x80987B4u: goto L_80987B4;
    case 0x80987B6u: goto L_80987B6;
    case 0x80987B8u: goto L_80987B8;
    case 0x80987BAu: goto L_80987BA;
    case 0x80987BCu: goto L_80987BC;
    case 0x80987BEu: goto L_80987BE;
    case 0x80987C0u: goto L_80987C0;
    case 0x80987C2u: goto L_80987C2;
    case 0x80987C4u: goto L_80987C4;
    case 0x80987C6u: goto L_80987C6;
    case 0x80987C8u: goto L_80987C8;
    case 0x80987CAu: goto L_80987CA;
    case 0x80987CCu: goto L_80987CC;
    case 0x80987CEu: goto L_80987CE;
    case 0x80987D0u: goto L_80987D0;
    case 0x80987D2u: goto L_80987D2;
    case 0x80987D4u: goto L_80987D4;
    case 0x80987D6u: goto L_80987D6;
    case 0x80987D8u: goto L_80987D8;
    case 0x80987DAu: goto L_80987DA;
    case 0x80987DCu: goto L_80987DC;
    case 0x80987DEu: goto L_80987DE;
    case 0x80987E0u: goto L_80987E0;
    case 0x80987E2u: goto L_80987E2;
    case 0x80987E4u: goto L_80987E4;
    case 0x80987E6u: goto L_80987E6;
    case 0x80987E8u: goto L_80987E8;
    case 0x80987EAu: goto L_80987EA;
    case 0x80987ECu: goto L_80987EC;
    case 0x80987EEu: goto L_80987EE;
    case 0x80987F0u: goto L_80987F0;
    case 0x80987F2u: goto L_80987F2;
    case 0x80987F4u: goto L_80987F4;
    case 0x80987F6u: goto L_80987F6;
    case 0x80987F8u: goto L_80987F8;
    case 0x80987FAu: goto L_80987FA;
    case 0x80987FCu: goto L_80987FC;
    case 0x80987FEu: goto L_80987FE;
    case 0x8098800u: goto L_8098800;
    case 0x8098802u: goto L_8098802;
    case 0x8098804u: goto L_8098804;
    case 0x8098806u: goto L_8098806;
    case 0x8098808u: goto L_8098808;
    case 0x809880Au: goto L_809880A;
    case 0x809880Cu: goto L_809880C;
    case 0x809880Eu: goto L_809880E;
    case 0x8098810u: goto L_8098810;
    case 0x8098812u: goto L_8098812;
    case 0x8098814u: goto L_8098814;
    default: goto bad;
    }
L_80987A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80987A6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80987A8: cyc -= 2; r14 = 0x80987ACu;
L_80987AA: cyc -= 2; { u32 t = r14 + 464; r14 = 0x80987ADu; pc = t & ~1u; goto out; }
L_80987AC: cyc -= 2; CMP(r0, 0x0u);
L_80987AE: cyc -= 2; if (fz) goto L_8098814;
L_80987B0: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80987B2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80987B4: cyc -= 2; w8(r5 + 12, r0);
L_80987B6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80987B8: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80987BA: cyc -= 2; r0 = ldr16(r0 + 0);
L_80987BC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80987BE: cyc -= 2; ADDS(r1, r1, 0x70u);
L_80987C0: cyc -= 2; r1 = ldr16(r1 + 0);
L_80987C2: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80987C4: cyc -= 2; ADDS(r4, r4, 0x38u);
L_80987C6: cyc -= 2; r2 = rd8(r4 + 0);
L_80987C8: cyc -= 2; r14 = 0x7FFF7CCu;
L_80987CA: cyc -= 2; { u32 t = r14 + 2522; r14 = 0x80987CDu; pc = t & ~1u; goto out; }
L_80987CC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80987CE: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80987D0: cyc -= 2; r0 = ldr16(r0 + 0);
L_80987D2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80987D4: cyc -= 2; ADDS(r1, r1, 0x72u);
L_80987D6: cyc -= 2; r1 = ldr16(r1 + 0);
L_80987D8: cyc -= 2; r2 = rd8(r4 + 0);
L_80987DA: cyc -= 2; r14 = 0x7FFF7DEu;
L_80987DC: cyc -= 2; { u32 t = r14 + 2504; r14 = 0x80987DFu; pc = t & ~1u; goto out; }
L_80987DE: cyc -= 2; r0 = 0x99u; NZ(r0);
L_80987E0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80987E2: cyc -= 2; r14 = 0x80037E6u;
L_80987E4: cyc -= 2; { u32 t = r14 + 3386; r14 = 0x80987E7u; pc = t & ~1u; goto out; }
L_80987E6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80987E8: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_80987EA: cyc -= 2; r14 = 0x805D7EEu;
L_80987EC: cyc -= 2; { u32 t = r14 + 1914; r14 = 0x80987EFu; pc = t & ~1u; goto out; }
L_80987EE: cyc -= 2; r14 = 0x80797F2u;
L_80987F0: cyc -= 2; { u32 t = r14 + 454; r14 = 0x80987F3u; pc = t & ~1u; goto out; }
L_80987F2: cyc -= 2; CMP(r0, 0x0u);
L_80987F4: cyc -= 2; if (fz) goto L_8098814;
L_80987F6: cyc -= 2; r2 = 0x3003F80u;
L_80987F8: cyc -= 2; r0 = 0x98u; NZ(r0);
L_80987FA: cyc -= 2; w8(r2 + 6, r0);
L_80987FC: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80987FE: cyc -= 2; w8(r2 + 12, r0);
L_8098800: cyc -= 2; r0 = ldr32(r2 + 48);
L_8098802: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8098804: cyc -= 2; r0 |= r1; NZ(r0);
L_8098806: cyc -= 2; w32(r2 + 48, r0);
L_8098808: cyc -= 2; r1 = 0x3001160u;
L_809880A: cyc -= 2; w16(r1 + 44, r6);
L_809880C: cyc -= 2; w16(r1 + 48, r6);
L_809880E: cyc -= 2; r0 = rd8(r1 + 20);
L_8098810: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8098812: cyc -= 2; w8(r1 + 21, r0);
L_8098814: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098816u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8262(void)
{
    REGS();
    switch (pc) {
    case 0x8098820u: goto L_8098820;
    case 0x8098822u: goto L_8098822;
    case 0x8098824u: goto L_8098824;
    case 0x8098826u: goto L_8098826;
    case 0x8098828u: goto L_8098828;
    case 0x809882Au: goto L_809882A;
    case 0x809882Cu: goto L_809882C;
    case 0x809882Eu: goto L_809882E;
    case 0x8098830u: goto L_8098830;
    case 0x8098832u: goto L_8098832;
    case 0x8098834u: goto L_8098834;
    case 0x8098836u: goto L_8098836;
    case 0x8098838u: goto L_8098838;
    case 0x809883Au: goto L_809883A;
    case 0x809883Cu: goto L_809883C;
    case 0x809883Eu: goto L_809883E;
    case 0x8098840u: goto L_8098840;
    case 0x8098842u: goto L_8098842;
    case 0x8098844u: goto L_8098844;
    case 0x8098846u: goto L_8098846;
    case 0x8098848u: goto L_8098848;
    case 0x809884Au: goto L_809884A;
    case 0x809884Cu: goto L_809884C;
    case 0x809884Eu: goto L_809884E;
    case 0x8098850u: goto L_8098850;
    case 0x8098852u: goto L_8098852;
    case 0x8098854u: goto L_8098854;
    case 0x8098856u: goto L_8098856;
    case 0x8098858u: goto L_8098858;
    default: goto bad;
    }
L_8098820: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8098822: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098824: cyc -= 2; r14 = 0x8003828u;
L_8098826: cyc -= 2; { u32 t = r14 + 2788; r14 = 0x8098829u; pc = t & ~1u; goto out; }
L_8098828: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809882A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_809882C: cyc -= 2; r1 = rd8(r0 + 0);
L_809882E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8098830: cyc -= 2; r0 &= r1; NZ(r0);
L_8098832: cyc -= 2; CMP(r0, 0x0u);
L_8098834: cyc -= 2; if (fz) goto L_8098858;
L_8098836: cyc -= 2; r0 = rd8(r4 + 11);
L_8098838: cyc -= 2; CMP(r0, 0x0u);
L_809883A: cyc -= 2; if (!fz) goto L_8098848;
L_809883C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809883E: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8098840: cyc -= 2; r0 = ldr16(r0 + 0);
L_8098842: cyc -= 2; r14 = 0x807B846u;
L_8098844: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x8098847u; pc = t & ~1u; goto out; }
L_8098846: cyc -= 2; goto L_8098852;
L_8098848: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809884A: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809884C: cyc -= 2; r0 = ldr16(r0 + 0);
L_809884E: cyc -= 2; r14 = 0x807B852u;
L_8098850: cyc -= 2; { u32 t = r14 + 3866; r14 = 0x8098853u; pc = t & ~1u; goto out; }
L_8098852: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098854: cyc -= 2; r14 = 0x8098858u;
L_8098856: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8098859u; pc = t & ~1u; goto out; }
L_8098858: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809885Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8263(void)
{
    REGS();
    switch (pc) {
    case 0x809885Cu: goto L_809885C;
    case 0x809885Eu: goto L_809885E;
    case 0x8098860u: goto L_8098860;
    case 0x8098862u: goto L_8098862;
    case 0x8098864u: goto L_8098864;
    case 0x8098866u: goto L_8098866;
    case 0x8098868u: goto L_8098868;
    case 0x809886Au: goto L_809886A;
    case 0x809886Cu: goto L_809886C;
    case 0x809886Eu: goto L_809886E;
    case 0x8098870u: goto L_8098870;
    case 0x8098872u: goto L_8098872;
    case 0x8098874u: goto L_8098874;
    case 0x8098876u: goto L_8098876;
    case 0x8098878u: goto L_8098878;
    case 0x809887Au: goto L_809887A;
    case 0x809887Cu: goto L_809887C;
    case 0x809887Eu: goto L_809887E;
    case 0x8098880u: goto L_8098880;
    case 0x8098882u: goto L_8098882;
    case 0x8098884u: goto L_8098884;
    case 0x8098886u: goto L_8098886;
    case 0x8098888u: goto L_8098888;
    case 0x809888Au: goto L_809888A;
    case 0x809888Cu: goto L_809888C;
    case 0x809888Eu: goto L_809888E;
    case 0x8098890u: goto L_8098890;
    case 0x8098892u: goto L_8098892;
    case 0x8098894u: goto L_8098894;
    case 0x8098896u: goto L_8098896;
    case 0x8098898u: goto L_8098898;
    case 0x809889Au: goto L_809889A;
    case 0x809889Cu: goto L_809889C;
    case 0x809889Eu: goto L_809889E;
    case 0x80988A0u: goto L_80988A0;
    case 0x80988A2u: goto L_80988A2;
    case 0x80988A4u: goto L_80988A4;
    case 0x80988A6u: goto L_80988A6;
    case 0x80988A8u: goto L_80988A8;
    case 0x80988AAu: goto L_80988AA;
    case 0x80988ACu: goto L_80988AC;
    case 0x80988AEu: goto L_80988AE;
    case 0x80988B0u: goto L_80988B0;
    case 0x80988B2u: goto L_80988B2;
    case 0x80988B4u: goto L_80988B4;
    case 0x80988B6u: goto L_80988B6;
    case 0x80988B8u: goto L_80988B8;
    case 0x80988BAu: goto L_80988BA;
    case 0x80988BCu: goto L_80988BC;
    case 0x80988BEu: goto L_80988BE;
    case 0x80988C0u: goto L_80988C0;
    case 0x80988C2u: goto L_80988C2;
    case 0x80988C4u: goto L_80988C4;
    case 0x80988C6u: goto L_80988C6;
    case 0x80988C8u: goto L_80988C8;
    case 0x80988CAu: goto L_80988CA;
    case 0x80988CCu: goto L_80988CC;
    case 0x80988CEu: goto L_80988CE;
    case 0x80988D0u: goto L_80988D0;
    case 0x80988D2u: goto L_80988D2;
    case 0x80988D4u: goto L_80988D4;
    case 0x80988D6u: goto L_80988D6;
    case 0x80988D8u: goto L_80988D8;
    case 0x80988DAu: goto L_80988DA;
    case 0x80988DCu: goto L_80988DC;
    case 0x80988DEu: goto L_80988DE;
    case 0x80988E0u: goto L_80988E0;
    case 0x80988E2u: goto L_80988E2;
    case 0x80988E4u: goto L_80988E4;
    case 0x80988E6u: goto L_80988E6;
    case 0x80988E8u: goto L_80988E8;
    case 0x80988EAu: goto L_80988EA;
    case 0x80988ECu: goto L_80988EC;
    case 0x80988EEu: goto L_80988EE;
    default: goto bad;
    }
L_809885C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809885E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8098860: cyc -= 2; w8(r0 + 12, r1);
L_8098862: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8098864: cyc -= 2; ADDS(r2, r2, 0x84u);
L_8098866: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_8098868: cyc -= 2; w16(r2 + 0, r1);
L_809886A: cyc -= 2; r14 = 0x809886Eu;
L_809886C: cyc -= 2; { u32 t = r14 + 2; r14 = 0x809886Fu; pc = t & ~1u; goto out; }
L_809886E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098870: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8098872: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8098874: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8098876: cyc -= 2; r0 = ldr16(r0 + 0);
L_8098878: cyc -= 2; r14 = 0x807B87Cu;
L_809887A: cyc -= 2; { u32 t = r14 + 3468; r14 = 0x809887Du; pc = t & ~1u; goto out; }
L_809887C: cyc -= 2; CMP(r0, 0x0u);
L_809887E: cyc -= 2; if (!fz) { pc = 0x80988FCu; goto out; }
L_8098880: cyc -= 2; w8(r6 + 11, r0);
L_8098882: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8098884: cyc -= 2; r2 = ldrsh(r6 + r0);
L_8098886: cyc -= 2; r1 = 0x3000BF0u;
L_8098888: cyc -= 2; r0 = ldr16(r1 + 6);
L_809888A: cyc -= 2; SUBS(r2, r2, r0);
L_809888C: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_809888E: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8098890: cyc -= 2; r2 &= r3; NZ(r2);
L_8098892: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8098894: cyc -= 2; r0 = ldrsh(r6 + r4);
L_8098896: cyc -= 2; r1 = ldr16(r1 + 8);
L_8098898: cyc -= 2; ADDS(r1, r1, 0x10u);
L_809889A: cyc -= 2; SUBS(r0, r0, r1);
L_809889C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809889E: cyc -= 2; r0 &= r3; NZ(r0);
L_80988A0: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80988A2: cyc -= 2; r2 |= r0; NZ(r2);
L_80988A4: cyc -= 2; ADDS(r5, r6, 0x0u);
L_80988A6: cyc -= 2; ADDS(r5, r5, 0x70u);
L_80988A8: cyc -= 2; w16(r5 + 0, r2);
L_80988AA: cyc -= 2; SUBS(r2, r2, 0x40u);
L_80988AC: cyc -= 2; ADDS(r7, r6, 0x0u);
L_80988AE: cyc -= 2; ADDS(r7, r7, 0x72u);
L_80988B0: cyc -= 2; w16(r7 + 0, r2);
L_80988B2: cyc -= 2; r0 = ldr16(r5 + 0);
L_80988B4: cyc -= 2; ADDS(r4, r6, 0x0u);
L_80988B6: cyc -= 2; ADDS(r4, r4, 0x38u);
L_80988B8: cyc -= 2; r1 = rd8(r4 + 0);
L_80988BA: cyc -= 2; r14 = 0x7FFF8BEu;
L_80988BC: cyc -= 2; { u32 t = r14 + 2404; r14 = 0x80988BFu; pc = t & ~1u; goto out; }
L_80988BE: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80988C0: cyc -= 2; ADDS(r1, r1, 0x74u);
L_80988C2: cyc -= 2; w16(r1 + 0, r0);
L_80988C4: cyc -= 2; r0 = ldr16(r7 + 0);
L_80988C6: cyc -= 2; r1 = rd8(r4 + 0);
L_80988C8: cyc -= 2; r14 = 0x7FFF8CCu;
L_80988CA: cyc -= 2; { u32 t = r14 + 2390; r14 = 0x80988CDu; pc = t & ~1u; goto out; }
L_80988CC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80988CE: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80988D0: cyc -= 2; w16(r1 + 0, r0);
L_80988D2: cyc -= 2; r0 = 0x4057u;
L_80988D4: cyc -= 2; r1 = ldr16(r5 + 0);
L_80988D6: cyc -= 2; r2 = rd8(r4 + 0);
L_80988D8: cyc -= 2; r14 = 0x7FFF8DCu;
L_80988DA: cyc -= 2; { u32 t = r14 + 2250; r14 = 0x80988DDu; pc = t & ~1u; goto out; }
L_80988DC: cyc -= 2; r0 = 0x4058u;
L_80988DE: cyc -= 2; r1 = ldr16(r7 + 0);
L_80988E0: cyc -= 2; r2 = rd8(r4 + 0);
L_80988E2: cyc -= 2; r14 = 0x7FFF8E6u;
L_80988E4: cyc -= 2; { u32 t = r14 + 2240; r14 = 0x80988E7u; pc = t & ~1u; goto out; }
L_80988E6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80988E8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80988EA: cyc -= 2; r14 = 0x80038EEu;
L_80988EC: cyc -= 2; { u32 t = r14 + 2570; r14 = 0x80988EFu; pc = t & ~1u; goto out; }
L_80988EE: cyc -= 2; { pc = 0x809896Cu; goto out; }
    pc = 0x80988F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8264(void)
{
    REGS();
    switch (pc) {
    case 0x80988FCu: goto L_80988FC;
    case 0x80988FEu: goto L_80988FE;
    case 0x8098900u: goto L_8098900;
    case 0x8098902u: goto L_8098902;
    case 0x8098904u: goto L_8098904;
    case 0x8098906u: goto L_8098906;
    case 0x8098908u: goto L_8098908;
    case 0x809890Au: goto L_809890A;
    case 0x809890Cu: goto L_809890C;
    case 0x809890Eu: goto L_809890E;
    case 0x8098910u: goto L_8098910;
    case 0x8098912u: goto L_8098912;
    case 0x8098914u: goto L_8098914;
    case 0x8098916u: goto L_8098916;
    case 0x8098918u: goto L_8098918;
    case 0x809891Au: goto L_809891A;
    case 0x809891Cu: goto L_809891C;
    case 0x809891Eu: goto L_809891E;
    case 0x8098920u: goto L_8098920;
    case 0x8098922u: goto L_8098922;
    case 0x8098924u: goto L_8098924;
    case 0x8098926u: goto L_8098926;
    case 0x8098928u: goto L_8098928;
    case 0x809892Au: goto L_809892A;
    case 0x809892Cu: goto L_809892C;
    case 0x809892Eu: goto L_809892E;
    case 0x8098930u: goto L_8098930;
    case 0x8098932u: goto L_8098932;
    case 0x8098934u: goto L_8098934;
    case 0x8098936u: goto L_8098936;
    case 0x8098938u: goto L_8098938;
    case 0x809893Au: goto L_809893A;
    case 0x809893Cu: goto L_809893C;
    case 0x809893Eu: goto L_809893E;
    case 0x8098940u: goto L_8098940;
    case 0x8098942u: goto L_8098942;
    case 0x8098944u: goto L_8098944;
    case 0x8098946u: goto L_8098946;
    case 0x8098948u: goto L_8098948;
    case 0x809894Au: goto L_809894A;
    case 0x809894Cu: goto L_809894C;
    case 0x809894Eu: goto L_809894E;
    case 0x8098950u: goto L_8098950;
    case 0x8098952u: goto L_8098952;
    case 0x8098954u: goto L_8098954;
    case 0x8098956u: goto L_8098956;
    case 0x8098958u: goto L_8098958;
    case 0x809895Au: goto L_809895A;
    case 0x809895Cu: goto L_809895C;
    case 0x809895Eu: goto L_809895E;
    case 0x8098960u: goto L_8098960;
    case 0x8098962u: goto L_8098962;
    case 0x8098964u: goto L_8098964;
    case 0x8098966u: goto L_8098966;
    case 0x8098968u: goto L_8098968;
    case 0x809896Au: goto L_809896A;
    case 0x809896Cu: goto L_809896C;
    default: goto bad;
    }
L_80988FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80988FE: cyc -= 2; w8(r6 + 11, r0);
L_8098900: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8098902: cyc -= 2; r1 = ldrsh(r6 + r0);
L_8098904: cyc -= 2; r2 = 0x3000BF0u;
L_8098906: cyc -= 2; r0 = ldr16(r2 + 6);
L_8098908: cyc -= 2; ADDS(r0, r0, 0x10u);
L_809890A: cyc -= 2; SUBS(r1, r1, r0);
L_809890C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809890E: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8098910: cyc -= 2; r1 &= r3; NZ(r1);
L_8098912: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8098914: cyc -= 2; r0 = ldrsh(r6 + r4);
L_8098916: cyc -= 2; r2 = ldr16(r2 + 8);
L_8098918: cyc -= 2; SUBS(r0, r0, r2);
L_809891A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809891C: cyc -= 2; r0 &= r3; NZ(r0);
L_809891E: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8098920: cyc -= 2; r1 |= r0; NZ(r1);
L_8098922: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8098924: cyc -= 2; ADDS(r5, r5, 0x70u);
L_8098926: cyc -= 2; w16(r5 + 0, r1);
L_8098928: cyc -= 2; SUBS(r1, r1, 0x1u);
L_809892A: cyc -= 2; ADDS(r7, r6, 0x0u);
L_809892C: cyc -= 2; ADDS(r7, r7, 0x72u);
L_809892E: cyc -= 2; w16(r7 + 0, r1);
L_8098930: cyc -= 2; r0 = ldr16(r5 + 0);
L_8098932: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8098934: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8098936: cyc -= 2; r1 = rd8(r4 + 0);
L_8098938: cyc -= 2; r14 = 0x7FFF93Cu;
L_809893A: cyc -= 2; { u32 t = r14 + 2278; r14 = 0x809893Du; pc = t & ~1u; goto out; }
L_809893C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809893E: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8098940: cyc -= 2; w16(r1 + 0, r0);
L_8098942: cyc -= 2; r0 = ldr16(r7 + 0);
L_8098944: cyc -= 2; r1 = rd8(r4 + 0);
L_8098946: cyc -= 2; r14 = 0x7FFF94Au;
L_8098948: cyc -= 2; { u32 t = r14 + 2264; r14 = 0x809894Bu; pc = t & ~1u; goto out; }
L_809894A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809894C: cyc -= 2; ADDS(r1, r1, 0x76u);
L_809894E: cyc -= 2; w16(r1 + 0, r0);
L_8098950: cyc -= 2; r0 = 0x4055u;
L_8098952: cyc -= 2; r1 = ldr16(r5 + 0);
L_8098954: cyc -= 2; r2 = rd8(r4 + 0);
L_8098956: cyc -= 2; r14 = 0x7FFF95Au;
L_8098958: cyc -= 2; { u32 t = r14 + 2124; r14 = 0x809895Bu; pc = t & ~1u; goto out; }
L_809895A: cyc -= 2; r0 = 0x4056u;
L_809895C: cyc -= 2; r1 = ldr16(r7 + 0);
L_809895E: cyc -= 2; r2 = rd8(r4 + 0);
L_8098960: cyc -= 2; r14 = 0x7FFF964u;
L_8098962: cyc -= 2; { u32 t = r14 + 2114; r14 = 0x8098965u; pc = t & ~1u; goto out; }
L_8098964: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8098966: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8098968: cyc -= 2; r14 = 0x800396Cu;
L_809896A: cyc -= 2; { u32 t = r14 + 2444; r14 = 0x809896Du; pc = t & ~1u; goto out; }
L_809896C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809896Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8265(void)
{
    REGS();
    switch (pc) {
    case 0x809897Cu: goto L_809897C;
    case 0x809897Eu: goto L_809897E;
    case 0x8098980u: goto L_8098980;
    case 0x8098982u: goto L_8098982;
    case 0x8098984u: goto L_8098984;
    case 0x8098986u: goto L_8098986;
    case 0x8098988u: goto L_8098988;
    case 0x809898Au: goto L_809898A;
    case 0x809898Cu: goto L_809898C;
    case 0x809898Eu: goto L_809898E;
    case 0x8098990u: goto L_8098990;
    case 0x8098992u: goto L_8098992;
    case 0x8098994u: goto L_8098994;
    case 0x8098996u: goto L_8098996;
    case 0x8098998u: goto L_8098998;
    case 0x809899Au: goto L_809899A;
    case 0x809899Cu: goto L_809899C;
    case 0x809899Eu: goto L_809899E;
    case 0x80989A0u: goto L_80989A0;
    case 0x80989A2u: goto L_80989A2;
    case 0x80989A4u: goto L_80989A4;
    case 0x80989A6u: goto L_80989A6;
    case 0x80989A8u: goto L_80989A8;
    default: goto bad;
    }
L_809897C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809897E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098980: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8098982: cyc -= 2; ADDS(r6, r6, 0x72u);
L_8098984: cyc -= 2; r0 = ldr16(r6 + 0);
L_8098986: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8098988: cyc -= 2; ADDS(r5, r5, 0x38u);
L_809898A: cyc -= 2; r1 = rd8(r5 + 0);
L_809898C: cyc -= 2; r14 = 0x7FFF990u;
L_809898E: cyc -= 2; { u32 t = r14 + 2194; r14 = 0x8098991u; pc = t & ~1u; goto out; }
L_8098990: cyc -= 2; r1 = 0x4059u;
L_8098992: cyc -= 2; CMP(r0, r1);
L_8098994: cyc -= 2; if (!fz) { pc = 0x80989D0u; goto out; }
L_8098996: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8098998: cyc -= 2; ADDS(r1, r1, 0x84u);
L_809899A: cyc -= 2; r0 = ldr16(r1 + 0);
L_809899C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809899E: cyc -= 2; w16(r1 + 0, r0);
L_80989A0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80989A2: cyc -= 2; CMP(r0, 0x0u);
L_80989A4: cyc -= 2; if (!fz) { pc = 0x80989B0u; goto out; }
L_80989A6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80989A8: cyc -= 2; { pc = 0x80989E6u; goto out; }
    pc = 0x80989AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8266(void)
{
    REGS();
    switch (pc) {
    case 0x80989B0u: goto L_80989B0;
    case 0x80989B2u: goto L_80989B2;
    case 0x80989B4u: goto L_80989B4;
    case 0x80989B6u: goto L_80989B6;
    case 0x80989B8u: goto L_80989B8;
    case 0x80989BAu: goto L_80989BA;
    case 0x80989BCu: goto L_80989BC;
    case 0x80989BEu: goto L_80989BE;
    case 0x80989C0u: goto L_80989C0;
    case 0x80989C2u: goto L_80989C2;
    case 0x80989C4u: goto L_80989C4;
    case 0x80989C6u: goto L_80989C6;
    case 0x80989C8u: goto L_80989C8;
    default: goto bad;
    }
L_80989B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80989B2: cyc -= 2; r14 = 0x80989B6u;
L_80989B4: cyc -= 2; { u32 t = r14 + 50; r14 = 0x80989B7u; pc = t & ~1u; goto out; }
L_80989B6: cyc -= 2; r1 = 0x8122E30u;
L_80989B8: cyc -= 2; r0 = rd8(r4 + 11);
L_80989BA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80989BC: cyc -= 2; ADDS(r0, r0, r1);
L_80989BE: cyc -= 2; r0 = ldr16(r0 + 0);
L_80989C0: cyc -= 2; r1 = ldr16(r6 + 0);
L_80989C2: cyc -= 2; r2 = rd8(r5 + 0);
L_80989C4: cyc -= 2; r14 = 0x7FFF9C8u;
L_80989C6: cyc -= 2; { u32 t = r14 + 2014; r14 = 0x80989C9u; pc = t & ~1u; goto out; }
L_80989C8: cyc -= 2; { pc = 0x80989E4u; goto out; }
    pc = 0x80989CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8267(void)
{
    REGS();
    switch (pc) {
    case 0x80989D0u: goto L_80989D0;
    case 0x80989D2u: goto L_80989D2;
    case 0x80989D4u: goto L_80989D4;
    case 0x80989D6u: goto L_80989D6;
    case 0x80989D8u: goto L_80989D8;
    case 0x80989DAu: goto L_80989DA;
    case 0x80989DCu: goto L_80989DC;
    case 0x80989DEu: goto L_80989DE;
    case 0x80989E0u: goto L_80989E0;
    case 0x80989E2u: goto L_80989E2;
    case 0x80989E4u: goto L_80989E4;
    case 0x80989E6u: goto L_80989E6;
    case 0x80989E8u: goto L_80989E8;
    case 0x80989EAu: goto L_80989EA;
    case 0x80989ECu: goto L_80989EC;
    case 0x80989EEu: goto L_80989EE;
    case 0x80989F0u: goto L_80989F0;
    case 0x80989F2u: goto L_80989F2;
    case 0x80989F4u: goto L_80989F4;
    case 0x80989F6u: goto L_80989F6;
    case 0x80989F8u: goto L_80989F8;
    case 0x80989FAu: goto L_80989FA;
    case 0x80989FCu: goto L_80989FC;
    case 0x80989FEu: goto L_80989FE;
    case 0x8098A00u: goto L_8098A00;
    case 0x8098A02u: goto L_8098A02;
    case 0x8098A04u: goto L_8098A04;
    case 0x8098A06u: goto L_8098A06;
    case 0x8098A08u: goto L_8098A08;
    case 0x8098A0Au: goto L_8098A0A;
    case 0x8098A0Cu: goto L_8098A0C;
    case 0x8098A0Eu: goto L_8098A0E;
    case 0x8098A10u: goto L_8098A10;
    case 0x8098A12u: goto L_8098A12;
    case 0x8098A14u: goto L_8098A14;
    case 0x8098A16u: goto L_8098A16;
    case 0x8098A18u: goto L_8098A18;
    case 0x8098A1Au: goto L_8098A1A;
    case 0x8098A1Cu: goto L_8098A1C;
    case 0x8098A1Eu: goto L_8098A1E;
    case 0x8098A20u: goto L_8098A20;
    case 0x8098A22u: goto L_8098A22;
    case 0x8098A24u: goto L_8098A24;
    default: goto bad;
    }
L_80989D0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80989D2: cyc -= 2; ADDS(r1, r1, 0x84u);
L_80989D4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80989D6: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80989D8: cyc -= 2; w16(r1 + 0, r0);
L_80989DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80989DC: cyc -= 2; ADDS(r0, r0, 0x62u);
L_80989DE: cyc -= 2; w8(r0 + 0, r2);
L_80989E0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80989E2: cyc -= 2; w8(r0 + 0, r2);
L_80989E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80989E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80989E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80989EA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80989EC: cyc -= 2; r0 = rd8(r3 + 11);
L_80989EE: cyc -= 2; r4 = 0x8122E3Cu;
L_80989F0: cyc -= 2; CMP(r0, 0x0u);
L_80989F2: cyc -= 2; if (!fz) goto L_80989F6;
L_80989F4: cyc -= 2; r4 = 0x8122E34u;
L_80989F6: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80989F8: cyc -= 2; ADDS(r2, r2, 0x84u);
L_80989FA: cyc -= 2; r0 = ldr16(r2 + 0);
L_80989FC: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80989FE: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8098A00: cyc -= 2; r0 &= r1; NZ(r0);
L_8098A02: cyc -= 2; ADDS(r4, r4, r0);
L_8098A04: cyc -= 2; r0 = rd8(r4 + 0);
L_8098A06: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8098A08: cyc -= 2; ADDS(r1, r1, 0x62u);
L_8098A0A: cyc -= 2; w8(r1 + 0, r0);
L_8098A0C: cyc -= 2; r1 = rd8(r4 + 1);
L_8098A0E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8098A10: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8098A12: cyc -= 2; w8(r0 + 0, r1);
L_8098A14: cyc -= 2; r1 = ldr16(r2 + 0);
L_8098A16: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8098A18: cyc -= 2; r0 &= r1; NZ(r0);
L_8098A1A: cyc -= 2; CMP(r0, 0x0u);
L_8098A1C: cyc -= 2; if (!fz) goto L_8098A24;
L_8098A1E: cyc -= 2; r0 = 0x131u;
L_8098A20: cyc -= 2; r14 = 0x8003A24u;
L_8098A22: cyc -= 2; { u32 t = r14 + 2812; r14 = 0x8098A25u; pc = t & ~1u; goto out; }
L_8098A24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098A26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8268(void)
{
    REGS();
    switch (pc) {
    case 0x8098A34u: goto L_8098A34;
    case 0x8098A36u: goto L_8098A36;
    case 0x8098A38u: goto L_8098A38;
    case 0x8098A3Au: goto L_8098A3A;
    case 0x8098A3Cu: goto L_8098A3C;
    case 0x8098A3Eu: goto L_8098A3E;
    case 0x8098A40u: goto L_8098A40;
    case 0x8098A42u: goto L_8098A42;
    case 0x8098A44u: goto L_8098A44;
    case 0x8098A46u: goto L_8098A46;
    case 0x8098A48u: goto L_8098A48;
    case 0x8098A4Au: goto L_8098A4A;
    case 0x8098A4Cu: goto L_8098A4C;
    case 0x8098A4Eu: goto L_8098A4E;
    default: goto bad;
    }
L_8098A34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8098A36: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8098A38: cyc -= 2; r0 = rd8(r2 + 10);
L_8098A3A: cyc -= 2; CMP(r0, 0x2u);
L_8098A3C: cyc -= 2; if (fc && !fz) { pc = 0x8098A54u; goto out; }
L_8098A3E: cyc -= 2; r0 = 0x8122E7Cu;
L_8098A40: cyc -= 2; r1 = rd8(r2 + 12);
L_8098A42: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8098A44: cyc -= 2; ADDS(r1, r1, r0);
L_8098A46: cyc -= 2; r1 = ldr32(r1 + 0);
L_8098A48: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8098A4A: cyc -= 2; r14 = 0x8000A4Eu;
L_8098A4C: cyc -= 2; { u32 t = r14 + 1262; r14 = 0x8098A4Fu; pc = t & ~1u; goto out; }
L_8098A4E: cyc -= 2; { pc = 0x8098A5Au; goto out; }
    pc = 0x8098A50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8269(void)
{
    REGS();
    switch (pc) {
    case 0x8098A54u: goto L_8098A54;
    case 0x8098A56u: goto L_8098A56;
    case 0x8098A58u: goto L_8098A58;
    case 0x8098A5Au: goto L_8098A5A;
    case 0x8098A5Cu: goto L_8098A5C;
    case 0x8098A5Eu: goto L_8098A5E;
    case 0x8098A60u: goto L_8098A60;
    case 0x8098A62u: goto L_8098A62;
    case 0x8098A64u: goto L_8098A64;
    case 0x8098A66u: goto L_8098A66;
    case 0x8098A68u: goto L_8098A68;
    case 0x8098A6Au: goto L_8098A6A;
    case 0x8098A6Cu: goto L_8098A6C;
    case 0x8098A6Eu: goto L_8098A6E;
    case 0x8098A70u: goto L_8098A70;
    case 0x8098A72u: goto L_8098A72;
    case 0x8098A74u: goto L_8098A74;
    case 0x8098A76u: goto L_8098A76;
    case 0x8098A78u: goto L_8098A78;
    case 0x8098A7Au: goto L_8098A7A;
    case 0x8098A7Cu: goto L_8098A7C;
    case 0x8098A7Eu: goto L_8098A7E;
    case 0x8098A80u: goto L_8098A80;
    case 0x8098A82u: goto L_8098A82;
    case 0x8098A84u: goto L_8098A84;
    case 0x8098A86u: goto L_8098A86;
    case 0x8098A88u: goto L_8098A88;
    case 0x8098A8Au: goto L_8098A8A;
    case 0x8098A8Cu: goto L_8098A8C;
    case 0x8098A8Eu: goto L_8098A8E;
    case 0x8098A90u: goto L_8098A90;
    case 0x8098A92u: goto L_8098A92;
    case 0x8098A94u: goto L_8098A94;
    case 0x8098A96u: goto L_8098A96;
    case 0x8098A98u: goto L_8098A98;
    case 0x8098A9Au: goto L_8098A9A;
    case 0x8098A9Cu: goto L_8098A9C;
    case 0x8098A9Eu: goto L_8098A9E;
    case 0x8098AA0u: goto L_8098AA0;
    case 0x8098AA2u: goto L_8098AA2;
    case 0x8098AA4u: goto L_8098AA4;
    case 0x8098AA6u: goto L_8098AA6;
    case 0x8098AA8u: goto L_8098AA8;
    case 0x8098AAAu: goto L_8098AAA;
    case 0x8098AACu: goto L_8098AAC;
    case 0x8098AAEu: goto L_8098AAE;
    case 0x8098AB0u: goto L_8098AB0;
    case 0x8098AB2u: goto L_8098AB2;
    case 0x8098AB4u: goto L_8098AB4;
    case 0x8098AB6u: goto L_8098AB6;
    case 0x8098AB8u: goto L_8098AB8;
    case 0x8098ABAu: goto L_8098ABA;
    case 0x8098ABCu: goto L_8098ABC;
    case 0x8098ABEu: goto L_8098ABE;
    case 0x8098AC0u: goto L_8098AC0;
    case 0x8098AC2u: goto L_8098AC2;
    case 0x8098AC4u: goto L_8098AC4;
    case 0x8098AC6u: goto L_8098AC6;
    case 0x8098AC8u: goto L_8098AC8;
    case 0x8098ACAu: goto L_8098ACA;
    case 0x8098ACCu: goto L_8098ACC;
    case 0x8098ACEu: goto L_8098ACE;
    case 0x8098AD0u: goto L_8098AD0;
    case 0x8098AD2u: goto L_8098AD2;
    default: goto bad;
    }
L_8098A54: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8098A56: cyc -= 2; r14 = 0x8098A5Au;
L_8098A58: cyc -= 2; { u32 t = r14 + 1250; r14 = 0x8098A5Bu; pc = t & ~1u; goto out; }
L_8098A5A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098A5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8098A5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098A60: cyc -= 2; r0 = rd8(r4 + 10);
L_8098A62: cyc -= 2; CMP(r0, 0x2u);
L_8098A64: cyc -= 2; if (!fz && fn == fv) goto L_8098A7C;
L_8098A66: cyc -= 2; CMP(r0, 0x0u);
L_8098A68: cyc -= 2; if (fn != fv) goto L_8098A7C;
L_8098A6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098A6C: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8098A6E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8098A70: cyc -= 2; r14 = 0x807BA74u;
L_8098A72: cyc -= 2; { u32 t = r14 + 2964; r14 = 0x8098A75u; pc = t & ~1u; goto out; }
L_8098A74: cyc -= 2; CMP(r0, 0x0u);
L_8098A76: cyc -= 2; if (fz) goto L_8098A7C;
L_8098A78: cyc -= 2; r14 = 0x805DA7Cu;
L_8098A7A: cyc -= 2; { u32 t = r14 + 1932; r14 = 0x8098A7Du; pc = t & ~1u; goto out; }
L_8098A7C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8098A7E: cyc -= 2; w8(r4 + 12, r2);
L_8098A80: cyc -= 2; r1 = rd8(r4 + 16);
L_8098A82: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8098A84: cyc -= 2; r0 |= r1; NZ(r0);
L_8098A86: cyc -= 2; w8(r4 + 16, r0);
L_8098A88: cyc -= 2; r1 = rd8(r4 + 17);
L_8098A8A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8098A8C: cyc -= 2; SUBS(r0, 0u, r0);
L_8098A8E: cyc -= 2; r0 &= r1; NZ(r0);
L_8098A90: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8098A92: cyc -= 2; r0 |= r1; NZ(r0);
L_8098A94: cyc -= 2; w8(r4 + 17, r0);
L_8098A96: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8098A98: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8098A9A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8098A9C: cyc -= 2; w8(r1 + 0, r0);
L_8098A9E: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8098AA0: cyc -= 2; r0 = 0x48u; NZ(r0);
L_8098AA2: cyc -= 2; w8(r1 + 0, r0);
L_8098AA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098AA6: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8098AA8: cyc -= 2; w8(r0 + 0, r2);
L_8098AAA: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8098AAC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8098AAE: cyc -= 2; w8(r1 + 0, r0);
L_8098AB0: cyc -= 2; r0 = 0x80FC94Cu;
L_8098AB2: cyc -= 2; w32(r4 + 72, r0);
L_8098AB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098AB6: cyc -= 2; r14 = 0x8098ABAu;
L_8098AB8: cyc -= 2; { u32 t = r14 + 574; r14 = 0x8098ABBu; pc = t & ~1u; goto out; }
L_8098ABA: cyc -= 2; r1 = rd8(r4 + 10);
L_8098ABC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098ABE: cyc -= 2; r14 = 0x8003AC2u;
L_8098AC0: cyc -= 2; { u32 t = r14 + 2102; r14 = 0x8098AC3u; pc = t & ~1u; goto out; }
L_8098AC2: cyc -= 2; r0 = 0x84u; NZ(r0);
L_8098AC4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8098AC6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8098AC8: cyc -= 2; r14 = 0x80A1ACCu;
L_8098ACA: cyc -= 2; { u32 t = r14 + 1712; r14 = 0x8098ACDu; pc = t & ~1u; goto out; }
L_8098ACC: cyc -= 2; CMP(r0, 0x0u);
L_8098ACE: cyc -= 2; if (fz) goto L_8098AD2;
L_8098AD0: cyc -= 2; w32(r0 + 80, r4);
L_8098AD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098AD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8270(void)
{
    REGS();
    switch (pc) {
    case 0x8098AD8u: goto L_8098AD8;
    case 0x8098ADAu: goto L_8098ADA;
    case 0x8098ADCu: goto L_8098ADC;
    case 0x8098ADEu: goto L_8098ADE;
    case 0x8098AE0u: goto L_8098AE0;
    case 0x8098AE2u: goto L_8098AE2;
    case 0x8098AE4u: goto L_8098AE4;
    case 0x8098AE6u: goto L_8098AE6;
    case 0x8098AE8u: goto L_8098AE8;
    case 0x8098AEAu: goto L_8098AEA;
    case 0x8098AECu: goto L_8098AEC;
    case 0x8098AEEu: goto L_8098AEE;
    case 0x8098AF0u: goto L_8098AF0;
    case 0x8098AF2u: goto L_8098AF2;
    case 0x8098AF4u: goto L_8098AF4;
    case 0x8098AF6u: goto L_8098AF6;
    case 0x8098AF8u: goto L_8098AF8;
    case 0x8098AFAu: goto L_8098AFA;
    case 0x8098AFCu: goto L_8098AFC;
    case 0x8098AFEu: goto L_8098AFE;
    case 0x8098B00u: goto L_8098B00;
    case 0x8098B02u: goto L_8098B02;
    case 0x8098B04u: goto L_8098B04;
    case 0x8098B06u: goto L_8098B06;
    case 0x8098B08u: goto L_8098B08;
    default: goto bad;
    }
L_8098AD8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8098ADA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098ADC: cyc -= 2; r14 = 0x8098AE0u;
L_8098ADE: cyc -= 2; { u32 t = r14 + 1004; r14 = 0x8098AE1u; pc = t & ~1u; goto out; }
L_8098AE0: cyc -= 2; CMP(r0, 0x0u);
L_8098AE2: cyc -= 2; if (fz) { pc = 0x8098B10u; goto out; }
L_8098AE4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8098AE6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8098AE8: cyc -= 2; w8(r4 + 12, r0);
L_8098AEA: cyc -= 2; w8(r4 + 14, r1);
L_8098AEC: cyc -= 2; r0 = 0x1B3u;
L_8098AEE: cyc -= 2; r14 = 0x8003AF2u;
L_8098AF0: cyc -= 2; { u32 t = r14 + 2606; r14 = 0x8098AF3u; pc = t & ~1u; goto out; }
L_8098AF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098AF4: cyc -= 2; r14 = 0x8098AF8u;
L_8098AF6: cyc -= 2; { u32 t = r14 + 200; r14 = 0x8098AF9u; pc = t & ~1u; goto out; }
L_8098AF8: cyc -= 2; r0 = rd8(r4 + 10);
L_8098AFA: cyc -= 2; CMP(r0, 0x0u);
L_8098AFC: cyc -= 2; if (!fz) { pc = 0x8098B9Eu; goto out; }
L_8098AFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098B00: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8098B02: cyc -= 2; r0 = ldr16(r0 + 0);
L_8098B04: cyc -= 2; r14 = 0x807BB08u;
L_8098B06: cyc -= 2; { u32 t = r14 + 3044; r14 = 0x8098B09u; pc = t & ~1u; goto out; }
L_8098B08: cyc -= 2; { pc = 0x8098B9Eu; goto out; }
    pc = 0x8098B0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8271(void)
{
    REGS();
    switch (pc) {
    case 0x8098B10u: goto L_8098B10;
    case 0x8098B12u: goto L_8098B12;
    case 0x8098B14u: goto L_8098B14;
    case 0x8098B16u: goto L_8098B16;
    case 0x8098B18u: goto L_8098B18;
    case 0x8098B1Au: goto L_8098B1A;
    case 0x8098B1Cu: goto L_8098B1C;
    case 0x8098B1Eu: goto L_8098B1E;
    case 0x8098B20u: goto L_8098B20;
    case 0x8098B22u: goto L_8098B22;
    case 0x8098B24u: goto L_8098B24;
    case 0x8098B26u: goto L_8098B26;
    case 0x8098B28u: goto L_8098B28;
    case 0x8098B2Au: goto L_8098B2A;
    case 0x8098B2Cu: goto L_8098B2C;
    case 0x8098B2Eu: goto L_8098B2E;
    case 0x8098B30u: goto L_8098B30;
    case 0x8098B32u: goto L_8098B32;
    case 0x8098B34u: goto L_8098B34;
    case 0x8098B36u: goto L_8098B36;
    case 0x8098B38u: goto L_8098B38;
    case 0x8098B3Au: goto L_8098B3A;
    case 0x8098B3Cu: goto L_8098B3C;
    case 0x8098B3Eu: goto L_8098B3E;
    case 0x8098B40u: goto L_8098B40;
    case 0x8098B42u: goto L_8098B42;
    case 0x8098B44u: goto L_8098B44;
    default: goto bad;
    }
L_8098B10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098B12: cyc -= 2; r14 = 0x8003B16u;
L_8098B14: cyc -= 2; { u32 t = r14 + 2480; r14 = 0x8098B17u; pc = t & ~1u; goto out; }
L_8098B16: cyc -= 2; CMP(r0, 0x0u);
L_8098B18: cyc -= 2; if (!fz) { pc = 0x8098B9Eu; goto out; }
L_8098B1A: cyc -= 2; ADDS(r7, r4, 0x0u);
L_8098B1C: cyc -= 2; ADDS(r7, r7, 0x70u);
L_8098B1E: cyc -= 2; r0 = ldr16(r7 + 0);
L_8098B20: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8098B22: cyc -= 2; ADDS(r6, r6, 0x38u);
L_8098B24: cyc -= 2; r1 = rd8(r6 + 0);
L_8098B26: cyc -= 2; r14 = 0x7FFFB2Au;
L_8098B28: cyc -= 2; { u32 t = r14 + 1998; r14 = 0x8098B2Bu; pc = t & ~1u; goto out; }
L_8098B2A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8098B2C: cyc -= 2; r0 = 0x405Au;
L_8098B2E: cyc -= 2; CMP(r5, r0);
L_8098B30: cyc -= 2; if (fz) { pc = 0x8098B9Eu; goto out; }
L_8098B32: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8098B34: cyc -= 2; r14 = 0x8098B38u;
L_8098B36: cyc -= 2; { u32 t = r14 + 880; r14 = 0x8098B39u; pc = t & ~1u; goto out; }
L_8098B38: cyc -= 2; CMP(r0, 0x1u);
L_8098B3A: cyc -= 2; if (fz) { pc = 0x8098B4Cu; goto out; }
L_8098B3C: cyc -= 2; CMP(r0, 0x1u);
L_8098B3E: cyc -= 2; if (!fc) { pc = 0x8098B6Cu; goto out; }
L_8098B40: cyc -= 2; CMP(r0, 0x2u);
L_8098B42: cyc -= 2; if (fz) { pc = 0x8098B98u; goto out; }
L_8098B44: cyc -= 2; { pc = 0x8098B9Eu; goto out; }
    pc = 0x8098B46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8272(void)
{
    REGS();
    switch (pc) {
    case 0x8098B4Cu: goto L_8098B4C;
    case 0x8098B4Eu: goto L_8098B4E;
    case 0x8098B50u: goto L_8098B50;
    case 0x8098B52u: goto L_8098B52;
    case 0x8098B54u: goto L_8098B54;
    case 0x8098B56u: goto L_8098B56;
    case 0x8098B58u: goto L_8098B58;
    case 0x8098B5Au: goto L_8098B5A;
    case 0x8098B5Cu: goto L_8098B5C;
    case 0x8098B5Eu: goto L_8098B5E;
    case 0x8098B60u: goto L_8098B60;
    case 0x8098B62u: goto L_8098B62;
    case 0x8098B64u: goto L_8098B64;
    case 0x8098B66u: goto L_8098B66;
    case 0x8098B68u: goto L_8098B68;
    case 0x8098B6Au: goto L_8098B6A;
    case 0x8098B6Cu: goto L_8098B6C;
    case 0x8098B6Eu: goto L_8098B6E;
    case 0x8098B70u: goto L_8098B70;
    case 0x8098B72u: goto L_8098B72;
    case 0x8098B74u: goto L_8098B74;
    case 0x8098B76u: goto L_8098B76;
    case 0x8098B78u: goto L_8098B78;
    case 0x8098B7Au: goto L_8098B7A;
    case 0x8098B7Cu: goto L_8098B7C;
    case 0x8098B7Eu: goto L_8098B7E;
    case 0x8098B80u: goto L_8098B80;
    case 0x8098B82u: goto L_8098B82;
    case 0x8098B84u: goto L_8098B84;
    case 0x8098B86u: goto L_8098B86;
    case 0x8098B88u: goto L_8098B88;
    case 0x8098B8Au: goto L_8098B8A;
    case 0x8098B8Cu: goto L_8098B8C;
    case 0x8098B8Eu: goto L_8098B8E;
    case 0x8098B90u: goto L_8098B90;
    case 0x8098B92u: goto L_8098B92;
    case 0x8098B94u: goto L_8098B94;
    case 0x8098B96u: goto L_8098B96;
    case 0x8098B98u: goto L_8098B98;
    case 0x8098B9Au: goto L_8098B9A;
    case 0x8098B9Cu: goto L_8098B9C;
    case 0x8098B9Eu: goto L_8098B9E;
    default: goto bad;
    }
L_8098B4C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8098B4E: cyc -= 2; w8(r4 + 12, r0);
L_8098B50: cyc -= 2; r0 = 0x16u; NZ(r0);
L_8098B52: cyc -= 2; w8(r4 + 14, r0);
L_8098B54: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8098B56: cyc -= 2; SUBS(r0, r0, 0x5Bu);
L_8098B58: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8098B5A: cyc -= 2; r0 &= r1; NZ(r0);
L_8098B5C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8098B5E: cyc -= 2; w8(r4 + 21, r0);
L_8098B60: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8098B62: cyc -= 2; w16(r4 + 36, r0);
L_8098B64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098B66: cyc -= 2; r14 = 0x8098B6Au;
L_8098B68: cyc -= 2; { u32 t = r14 + 478; r14 = 0x8098B6Bu; pc = t & ~1u; goto out; }
L_8098B6A: cyc -= 2; goto L_8098B9E;
L_8098B6C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8098B6E: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8098B70: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8098B72: cyc -= 2; r14 = 0x80A1B76u;
L_8098B74: cyc -= 2; { u32 t = r14 + 1542; r14 = 0x8098B77u; pc = t & ~1u; goto out; }
L_8098B76: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8098B78: cyc -= 2; CMP(r1, 0x0u);
L_8098B7A: cyc -= 2; if (fz) goto L_8098B82;
L_8098B7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098B7E: cyc -= 2; r14 = 0x806EB82u;
L_8098B80: cyc -= 2; { u32 t = r14 + 2274; r14 = 0x8098B83u; pc = t & ~1u; goto out; }
L_8098B82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098B84: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8098B86: cyc -= 2; r0 = ldr16(r0 + 0);
L_8098B88: cyc -= 2; r1 = ldr16(r7 + 0);
L_8098B8A: cyc -= 2; r2 = rd8(r6 + 0);
L_8098B8C: cyc -= 2; r14 = 0x7FFFB90u;
L_8098B8E: cyc -= 2; { u32 t = r14 + 1558; r14 = 0x8098B91u; pc = t & ~1u; goto out; }
L_8098B90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098B92: cyc -= 2; r14 = 0x805DB96u;
L_8098B94: cyc -= 2; { u32 t = r14 + 1710; r14 = 0x8098B97u; pc = t & ~1u; goto out; }
L_8098B96: cyc -= 2; goto L_8098B9E;
L_8098B98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098B9A: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8098B9C: cyc -= 2; w16(r0 + 0, r5);
L_8098B9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098BA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8273(void)
{
    REGS();
    switch (pc) {
    case 0x8098BA0u: goto L_8098BA0;
    case 0x8098BA2u: goto L_8098BA2;
    case 0x8098BA4u: goto L_8098BA4;
    case 0x8098BA6u: goto L_8098BA6;
    case 0x8098BA8u: goto L_8098BA8;
    case 0x8098BAAu: goto L_8098BAA;
    case 0x8098BACu: goto L_8098BAC;
    case 0x8098BAEu: goto L_8098BAE;
    case 0x8098BB0u: goto L_8098BB0;
    case 0x8098BB2u: goto L_8098BB2;
    case 0x8098BB4u: goto L_8098BB4;
    case 0x8098BB6u: goto L_8098BB6;
    case 0x8098BB8u: goto L_8098BB8;
    case 0x8098BBAu: goto L_8098BBA;
    case 0x8098BBCu: goto L_8098BBC;
    case 0x8098BBEu: goto L_8098BBE;
    case 0x8098BC0u: goto L_8098BC0;
    case 0x8098BC2u: goto L_8098BC2;
    case 0x8098BC4u: goto L_8098BC4;
    case 0x8098BC6u: goto L_8098BC6;
    case 0x8098BC8u: goto L_8098BC8;
    case 0x8098BCAu: goto L_8098BCA;
    case 0x8098BCCu: goto L_8098BCC;
    case 0x8098BCEu: goto L_8098BCE;
    case 0x8098BD0u: goto L_8098BD0;
    case 0x8098BD2u: goto L_8098BD2;
    case 0x8098BD4u: goto L_8098BD4;
    case 0x8098BD6u: goto L_8098BD6;
    case 0x8098BD8u: goto L_8098BD8;
    case 0x8098BDAu: goto L_8098BDA;
    case 0x8098BDCu: goto L_8098BDC;
    case 0x8098BDEu: goto L_8098BDE;
    case 0x8098BE0u: goto L_8098BE0;
    case 0x8098BE2u: goto L_8098BE2;
    case 0x8098BE4u: goto L_8098BE4;
    case 0x8098BE6u: goto L_8098BE6;
    case 0x8098BE8u: goto L_8098BE8;
    case 0x8098BEAu: goto L_8098BEA;
    case 0x8098BECu: goto L_8098BEC;
    case 0x8098BEEu: goto L_8098BEE;
    case 0x8098BF0u: goto L_8098BF0;
    case 0x8098BF2u: goto L_8098BF2;
    case 0x8098BF4u: goto L_8098BF4;
    case 0x8098BF6u: goto L_8098BF6;
    case 0x8098BF8u: goto L_8098BF8;
    case 0x8098BFAu: goto L_8098BFA;
    case 0x8098BFCu: goto L_8098BFC;
    case 0x8098BFEu: goto L_8098BFE;
    case 0x8098C00u: goto L_8098C00;
    case 0x8098C02u: goto L_8098C02;
    case 0x8098C04u: goto L_8098C04;
    case 0x8098C06u: goto L_8098C06;
    case 0x8098C08u: goto L_8098C08;
    case 0x8098C0Au: goto L_8098C0A;
    case 0x8098C0Cu: goto L_8098C0C;
    case 0x8098C0Eu: goto L_8098C0E;
    case 0x8098C10u: goto L_8098C10;
    case 0x8098C12u: goto L_8098C12;
    case 0x8098C14u: goto L_8098C14;
    case 0x8098C16u: goto L_8098C16;
    case 0x8098C18u: goto L_8098C18;
    case 0x8098C1Au: goto L_8098C1A;
    case 0x8098C1Cu: goto L_8098C1C;
    case 0x8098C1Eu: goto L_8098C1E;
    case 0x8098C20u: goto L_8098C20;
    case 0x8098C22u: goto L_8098C22;
    case 0x8098C24u: goto L_8098C24;
    case 0x8098C26u: goto L_8098C26;
    case 0x8098C28u: goto L_8098C28;
    default: goto bad;
    }
L_8098BA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8098BA2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098BA4: cyc -= 2; r14 = 0x8098BA8u;
L_8098BA6: cyc -= 2; { u32 t = r14 + 548; r14 = 0x8098BA9u; pc = t & ~1u; goto out; }
L_8098BA8: cyc -= 2; CMP(r0, 0x0u);
L_8098BAA: cyc -= 2; if (fz) goto L_8098BBE;
L_8098BAC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8098BAE: cyc -= 2; w8(r4 + 12, r0);
L_8098BB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098BB2: cyc -= 2; r14 = 0x8098BB6u;
L_8098BB4: cyc -= 2; { u32 t = r14 + 322; r14 = 0x8098BB7u; pc = t & ~1u; goto out; }
L_8098BB6: cyc -= 2; r0 = 0xD9u; NZ(r0);
L_8098BB8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8098BBA: cyc -= 2; r14 = 0x8003BBEu;
L_8098BBC: cyc -= 2; { u32 t = r14 + 2402; r14 = 0x8098BBFu; pc = t & ~1u; goto out; }
L_8098BBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098BC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8098BC2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098BC4: cyc -= 2; r14 = 0x8098BC8u;
L_8098BC6: cyc -= 2; { u32 t = r14 + 772; r14 = 0x8098BC9u; pc = t & ~1u; goto out; }
L_8098BC8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8098BCA: cyc -= 2; CMP(r1, 0x0u);
L_8098BCC: cyc -= 2; if (!fz) goto L_8098BEE;
L_8098BCE: cyc -= 2; r0 = rd8(r4 + 14);
L_8098BD0: cyc -= 2; CMP(r0, 0x1u);
L_8098BD2: cyc -= 2; if (!fc || fz) goto L_8098BDA;
L_8098BD4: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8098BD6: cyc -= 2; w8(r4 + 14, r0);
L_8098BD8: cyc -= 2; goto L_8098BDC;
L_8098BDA: cyc -= 2; w8(r4 + 14, r1);
L_8098BDC: cyc -= 2; r0 = rd8(r4 + 14);
L_8098BDE: cyc -= 2; CMP(r0, 0x0u);
L_8098BE0: cyc -= 2; if (!fz) goto L_8098BF4;
L_8098BE2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8098BE4: cyc -= 2; w8(r4 + 12, r0);
L_8098BE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098BE8: cyc -= 2; r14 = 0x805DBECu;
L_8098BEA: cyc -= 2; { u32 t = r14 + 2812; r14 = 0x8098BEDu; pc = t & ~1u; goto out; }
L_8098BEC: cyc -= 2; { pc = 0x8098C5Au; goto out; }
L_8098BEE: cyc -= 2; r0 = rd8(r4 + 14);
L_8098BF0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8098BF2: cyc -= 2; w8(r4 + 14, r0);
L_8098BF4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8098BF6: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8098BF8: cyc -= 2; r2 = 0x8122E90u;
L_8098BFA: cyc -= 2; r0 = rd8(r4 + 14);
L_8098BFC: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
L_8098BFE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8098C00: cyc -= 2; ADDS(r0, r0, r2);
L_8098C02: cyc -= 2; r2 = ldr16(r0 + 0);
L_8098C04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098C06: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8098C08: cyc -= 2; r14 = 0x805DC0Cu;
L_8098C0A: cyc -= 2; { u32 t = r14 + 2840; r14 = 0x8098C0Du; pc = t & ~1u; goto out; }
L_8098C0C: cyc -= 2; r0 = rd8(r4 + 10);
L_8098C0E: cyc -= 2; CMP(r0, 0x1u);
L_8098C10: cyc -= 2; if (!fz) { pc = 0x8098C30u; goto out; }
L_8098C12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098C14: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8098C16: cyc -= 2; r3 = ldr16(r0 + 0);
L_8098C18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098C1A: cyc -= 2; r1 = 0x53u; NZ(r1);
L_8098C1C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8098C1E: cyc -= 2; r14 = 0x80A1C22u;
L_8098C20: cyc -= 2; { u32 t = r14 + 1590; r14 = 0x8098C23u; pc = t & ~1u; goto out; }
L_8098C22: cyc -= 2; r0 = 0x72u; NZ(r0);
L_8098C24: cyc -= 2; r14 = 0x80A1C28u;
L_8098C26: cyc -= 2; { u32 t = r14 + 3672; r14 = 0x8098C29u; pc = t & ~1u; goto out; }
L_8098C28: cyc -= 2; { pc = 0x8098C4Au; goto out; }
    pc = 0x8098C2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8274(void)
{
    REGS();
    switch (pc) {
    case 0x8098C30u: goto L_8098C30;
    case 0x8098C32u: goto L_8098C32;
    case 0x8098C34u: goto L_8098C34;
    case 0x8098C36u: goto L_8098C36;
    case 0x8098C38u: goto L_8098C38;
    case 0x8098C3Au: goto L_8098C3A;
    case 0x8098C3Cu: goto L_8098C3C;
    case 0x8098C3Eu: goto L_8098C3E;
    case 0x8098C40u: goto L_8098C40;
    case 0x8098C42u: goto L_8098C42;
    case 0x8098C44u: goto L_8098C44;
    case 0x8098C46u: goto L_8098C46;
    case 0x8098C48u: goto L_8098C48;
    case 0x8098C4Au: goto L_8098C4A;
    case 0x8098C4Cu: goto L_8098C4C;
    case 0x8098C4Eu: goto L_8098C4E;
    case 0x8098C50u: goto L_8098C50;
    case 0x8098C52u: goto L_8098C52;
    case 0x8098C54u: goto L_8098C54;
    case 0x8098C56u: goto L_8098C56;
    case 0x8098C58u: goto L_8098C58;
    case 0x8098C5Au: goto L_8098C5A;
    case 0x8098C5Cu: goto L_8098C5C;
    case 0x8098C5Eu: goto L_8098C5E;
    case 0x8098C60u: goto L_8098C60;
    case 0x8098C62u: goto L_8098C62;
    case 0x8098C64u: goto L_8098C64;
    case 0x8098C66u: goto L_8098C66;
    case 0x8098C68u: goto L_8098C68;
    case 0x8098C6Au: goto L_8098C6A;
    case 0x8098C6Cu: goto L_8098C6C;
    case 0x8098C6Eu: goto L_8098C6E;
    case 0x8098C70u: goto L_8098C70;
    case 0x8098C72u: goto L_8098C72;
    case 0x8098C74u: goto L_8098C74;
    case 0x8098C76u: goto L_8098C76;
    case 0x8098C78u: goto L_8098C78;
    case 0x8098C7Au: goto L_8098C7A;
    case 0x8098C7Cu: goto L_8098C7C;
    case 0x8098C7Eu: goto L_8098C7E;
    case 0x8098C80u: goto L_8098C80;
    case 0x8098C82u: goto L_8098C82;
    case 0x8098C84u: goto L_8098C84;
    case 0x8098C86u: goto L_8098C86;
    case 0x8098C88u: goto L_8098C88;
    case 0x8098C8Au: goto L_8098C8A;
    case 0x8098C8Cu: goto L_8098C8C;
    case 0x8098C8Eu: goto L_8098C8E;
    case 0x8098C90u: goto L_8098C90;
    case 0x8098C92u: goto L_8098C92;
    case 0x8098C94u: goto L_8098C94;
    case 0x8098C96u: goto L_8098C96;
    case 0x8098C98u: goto L_8098C98;
    case 0x8098C9Au: goto L_8098C9A;
    case 0x8098C9Cu: goto L_8098C9C;
    case 0x8098C9Eu: goto L_8098C9E;
    case 0x8098CA0u: goto L_8098CA0;
    case 0x8098CA2u: goto L_8098CA2;
    case 0x8098CA4u: goto L_8098CA4;
    case 0x8098CA6u: goto L_8098CA6;
    case 0x8098CA8u: goto L_8098CA8;
    case 0x8098CAAu: goto L_8098CAA;
    case 0x8098CACu: goto L_8098CAC;
    case 0x8098CAEu: goto L_8098CAE;
    case 0x8098CB0u: goto L_8098CB0;
    case 0x8098CB2u: goto L_8098CB2;
    case 0x8098CB4u: goto L_8098CB4;
    case 0x8098CB6u: goto L_8098CB6;
    case 0x8098CB8u: goto L_8098CB8;
    case 0x8098CBAu: goto L_8098CBA;
    case 0x8098CBCu: goto L_8098CBC;
    case 0x8098CBEu: goto L_8098CBE;
    case 0x8098CC0u: goto L_8098CC0;
    case 0x8098CC2u: goto L_8098CC2;
    case 0x8098CC4u: goto L_8098CC4;
    case 0x8098CC6u: goto L_8098CC6;
    case 0x8098CC8u: goto L_8098CC8;
    case 0x8098CCAu: goto L_8098CCA;
    case 0x8098CCCu: goto L_8098CCC;
    case 0x8098CCEu: goto L_8098CCE;
    case 0x8098CD0u: goto L_8098CD0;
    case 0x8098CD2u: goto L_8098CD2;
    case 0x8098CD4u: goto L_8098CD4;
    case 0x8098CD6u: goto L_8098CD6;
    case 0x8098CD8u: goto L_8098CD8;
    case 0x8098CDAu: goto L_8098CDA;
    case 0x8098CDCu: goto L_8098CDC;
    case 0x8098CDEu: goto L_8098CDE;
    case 0x8098CE0u: goto L_8098CE0;
    case 0x8098CE2u: goto L_8098CE2;
    case 0x8098CE4u: goto L_8098CE4;
    case 0x8098CE6u: goto L_8098CE6;
    case 0x8098CE8u: goto L_8098CE8;
    case 0x8098CEAu: goto L_8098CEA;
    case 0x8098CECu: goto L_8098CEC;
    case 0x8098CEEu: goto L_8098CEE;
    case 0x8098CF0u: goto L_8098CF0;
    case 0x8098CF2u: goto L_8098CF2;
    case 0x8098CF4u: goto L_8098CF4;
    case 0x8098CF6u: goto L_8098CF6;
    default: goto bad;
    }
L_8098C30: cyc -= 2; CMP(r0, 0x2u);
L_8098C32: cyc -= 2; if (!fz) goto L_8098C4A;
L_8098C34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098C36: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8098C38: cyc -= 2; r3 = ldr16(r0 + 0);
L_8098C3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098C3C: cyc -= 2; r1 = 0x52u; NZ(r1);
L_8098C3E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8098C40: cyc -= 2; r14 = 0x80A1C44u;
L_8098C42: cyc -= 2; { u32 t = r14 + 1556; r14 = 0x8098C45u; pc = t & ~1u; goto out; }
L_8098C44: cyc -= 2; r0 = 0x72u; NZ(r0);
L_8098C46: cyc -= 2; r14 = 0x80A1C4Au;
L_8098C48: cyc -= 2; { u32 t = r14 + 3638; r14 = 0x8098C4Bu; pc = t & ~1u; goto out; }
L_8098C4A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8098C4C: cyc -= 2; w8(r4 + 12, r0);
L_8098C4E: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8098C50: cyc -= 2; w8(r4 + 14, r0);
L_8098C52: cyc -= 2; r1 = rd8(r4 + 16);
L_8098C54: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8098C56: cyc -= 2; r0 &= r1; NZ(r0);
L_8098C58: cyc -= 2; w8(r4 + 16, r0);
L_8098C5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098C5C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8098C5E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8098C60: cyc -= 2; r0 = rd8(r5 + 14);
L_8098C62: cyc -= 2; SUBS(r1, r0, 0x1u);
L_8098C64: cyc -= 2; w8(r5 + 14, r1);
L_8098C66: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8098C68: cyc -= 2; CMP(r0, 0x0u);
L_8098C6A: cyc -= 2; if (!fz) goto L_8098C72;
L_8098C6C: cyc -= 2; r14 = 0x805DC70u;
L_8098C6E: cyc -= 2; { u32 t = r14 + 1432; r14 = 0x8098C71u; pc = t & ~1u; goto out; }
L_8098C70: cyc -= 2; goto L_8098CF6;
L_8098C72: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8098C74: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8098C76: cyc -= 2; CMP(r0, 0x30u);
L_8098C78: cyc -= 2; if (!fz) goto L_8098C90;
L_8098C7A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8098C7C: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8098C7E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8098C80: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8098C82: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8098C84: cyc -= 2; r1 = ldr16(r1 + 0);
L_8098C86: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8098C88: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8098C8A: cyc -= 2; r2 = rd8(r2 + 0);
L_8098C8C: cyc -= 2; r14 = 0x7FFFC90u;
L_8098C8E: cyc -= 2; { u32 t = r14 + 1302; r14 = 0x8098C91u; pc = t & ~1u; goto out; }
L_8098C90: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8098C92: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8098C94: cyc -= 2; r0 = rd8(r5 + 14);
L_8098C96: cyc -= 2; r2 = 0x3Cu; NZ(r2);
L_8098C98: cyc -= 2; SUBS(r2, r2, r0);
L_8098C9A: cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
L_8098C9C: cyc -= 2; ADDS(r2, r2, r1);
L_8098C9E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8098CA0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8098CA2: cyc -= 2; r14 = 0x805DCA6u;
L_8098CA4: cyc -= 2; { u32 t = r14 + 2686; r14 = 0x8098CA7u; pc = t & ~1u; goto out; }
L_8098CA6: cyc -= 2; r1 = rd8(r5 + 14);
L_8098CA8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8098CAA: cyc -= 2; r0 &= r1; NZ(r0);
L_8098CAC: cyc -= 2; CMP(r0, 0x0u);
L_8098CAE: cyc -= 2; if (fz) goto L_8098CF6;
L_8098CB0: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8098CB2: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8098CB4: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8098CB6: cyc -= 2; r14 = 0x80A1CBAu;
L_8098CB8: cyc -= 2; { u32 t = r14 + 1218; r14 = 0x8098CBBu; pc = t & ~1u; goto out; }
L_8098CBA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8098CBC: cyc -= 2; CMP(r6, 0x0u);
L_8098CBE: cyc -= 2; if (fz) goto L_8098CF6;
L_8098CC0: cyc -= 2; r14 = 0x8000CC4u;
L_8098CC2: cyc -= 2; { u32 t = r14 + 468; r14 = 0x8098CC5u; pc = t & ~1u; goto out; }
L_8098CC4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098CC6: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8098CC8: cyc -= 2; r1 = 0x9u; NZ(r1);
L_8098CCA: cyc -= 2; r14 = 0x8000CCEu;
L_8098CCC: cyc -= 2; { u32 t = r14 + 610; r14 = 0x8098CCFu; pc = t & ~1u; goto out; }
L_8098CCE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8098CD0: cyc -= 2; SUBS(r2, r2, 0x4u);
L_8098CD2: cyc -= 2; r3 = 0xFu; NZ(r3);
L_8098CD4: cyc -= 2; r3 &= r4; NZ(r3);
L_8098CD6: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8098CD8: cyc -= 2; ADDS(r4, r4, 0x29u);
L_8098CDA: cyc -= 2; r1 = rd8(r4 + 0);
L_8098CDC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8098CDE: cyc -= 2; SUBS(r0, 0u, r0);
L_8098CE0: cyc -= 2; r0 &= r1; NZ(r0);
L_8098CE2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8098CE4: cyc -= 2; r0 |= r1; NZ(r0);
L_8098CE6: cyc -= 2; w8(r4 + 0, r0);
L_8098CE8: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8098CEA: cyc -= 2; SUBS(r3, 0u, r3);
L_8098CEC: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8098CEE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8098CF0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8098CF2: cyc -= 2; r14 = 0x806ECF6u;
L_8098CF4: cyc -= 2; { u32 t = r14 + 1938; r14 = 0x8098CF7u; pc = t & ~1u; goto out; }
L_8098CF6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098CF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8275(void)
{
    REGS();
    switch (pc) {
    case 0x8098CF8u: goto L_8098CF8;
    case 0x8098CFAu: goto L_8098CFA;
    case 0x8098CFCu: goto L_8098CFC;
    case 0x8098CFEu: goto L_8098CFE;
    case 0x8098D00u: goto L_8098D00;
    case 0x8098D02u: goto L_8098D02;
    case 0x8098D04u: goto L_8098D04;
    case 0x8098D06u: goto L_8098D06;
    case 0x8098D08u: goto L_8098D08;
    case 0x8098D0Au: goto L_8098D0A;
    case 0x8098D0Cu: goto L_8098D0C;
    case 0x8098D0Eu: goto L_8098D0E;
    case 0x8098D10u: goto L_8098D10;
    case 0x8098D12u: goto L_8098D12;
    case 0x8098D14u: goto L_8098D14;
    case 0x8098D16u: goto L_8098D16;
    case 0x8098D18u: goto L_8098D18;
    case 0x8098D1Au: goto L_8098D1A;
    case 0x8098D1Cu: goto L_8098D1C;
    case 0x8098D1Eu: goto L_8098D1E;
    case 0x8098D20u: goto L_8098D20;
    case 0x8098D22u: goto L_8098D22;
    case 0x8098D24u: goto L_8098D24;
    case 0x8098D26u: goto L_8098D26;
    case 0x8098D28u: goto L_8098D28;
    case 0x8098D2Au: goto L_8098D2A;
    case 0x8098D2Cu: goto L_8098D2C;
    case 0x8098D2Eu: goto L_8098D2E;
    case 0x8098D30u: goto L_8098D30;
    case 0x8098D32u: goto L_8098D32;
    case 0x8098D34u: goto L_8098D34;
    case 0x8098D36u: goto L_8098D36;
    case 0x8098D38u: goto L_8098D38;
    case 0x8098D3Au: goto L_8098D3A;
    case 0x8098D3Cu: goto L_8098D3C;
    case 0x8098D3Eu: goto L_8098D3E;
    default: goto bad;
    }
L_8098CF8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8098CFA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8098CFC: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8098CFE: cyc -= 2; r1 = ldrsh(r6 + r0);
L_8098D00: cyc -= 2; r2 = 0x3000BF0u;
L_8098D02: cyc -= 2; r0 = ldr16(r2 + 6);
L_8098D04: cyc -= 2; SUBS(r1, r1, r0);
L_8098D06: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8098D08: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8098D0A: cyc -= 2; r1 &= r3; NZ(r1);
L_8098D0C: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8098D0E: cyc -= 2; r0 = ldrsh(r6 + r4);
L_8098D10: cyc -= 2; r2 = ldr16(r2 + 8);
L_8098D12: cyc -= 2; SUBS(r0, r0, r2);
L_8098D14: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8098D16: cyc -= 2; r0 &= r3; NZ(r0);
L_8098D18: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8098D1A: cyc -= 2; r1 |= r0; NZ(r1);
L_8098D1C: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8098D1E: cyc -= 2; ADDS(r4, r4, 0x70u);
L_8098D20: cyc -= 2; w16(r4 + 0, r1);
L_8098D22: cyc -= 2; r0 = ldr16(r4 + 0);
L_8098D24: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8098D26: cyc -= 2; ADDS(r5, r5, 0x38u);
L_8098D28: cyc -= 2; r1 = rd8(r5 + 0);
L_8098D2A: cyc -= 2; r14 = 0x7FFFD2Eu;
L_8098D2C: cyc -= 2; { u32 t = r14 + 1268; r14 = 0x8098D2Fu; pc = t & ~1u; goto out; }
L_8098D2E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8098D30: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_8098D32: cyc -= 2; w16(r1 + 0, r0);
L_8098D34: cyc -= 2; r0 = 0x405Au;
L_8098D36: cyc -= 2; r1 = ldr16(r4 + 0);
L_8098D38: cyc -= 2; r2 = rd8(r5 + 0);
L_8098D3A: cyc -= 2; r14 = 0x7FFFD3Eu;
L_8098D3C: cyc -= 2; { u32 t = r14 + 1128; r14 = 0x8098D3Fu; pc = t & ~1u; goto out; }
L_8098D3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098D40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8276(void)
{
    REGS();
    switch (pc) {
    case 0x8098D48u: goto L_8098D48;
    case 0x8098D4Au: goto L_8098D4A;
    case 0x8098D4Cu: goto L_8098D4C;
    case 0x8098D4Eu: goto L_8098D4E;
    case 0x8098D50u: goto L_8098D50;
    case 0x8098D52u: goto L_8098D52;
    case 0x8098D54u: goto L_8098D54;
    case 0x8098D56u: goto L_8098D56;
    case 0x8098D58u: goto L_8098D58;
    case 0x8098D5Au: goto L_8098D5A;
    case 0x8098D5Cu: goto L_8098D5C;
    case 0x8098D5Eu: goto L_8098D5E;
    case 0x8098D60u: goto L_8098D60;
    case 0x8098D62u: goto L_8098D62;
    case 0x8098D64u: goto L_8098D64;
    case 0x8098D66u: goto L_8098D66;
    case 0x8098D68u: goto L_8098D68;
    case 0x8098D6Au: goto L_8098D6A;
    case 0x8098D6Cu: goto L_8098D6C;
    case 0x8098D6Eu: goto L_8098D6E;
    case 0x8098D70u: goto L_8098D70;
    case 0x8098D72u: goto L_8098D72;
    case 0x8098D74u: goto L_8098D74;
    case 0x8098D76u: goto L_8098D76;
    case 0x8098D78u: goto L_8098D78;
    case 0x8098D7Au: goto L_8098D7A;
    case 0x8098D7Cu: goto L_8098D7C;
    case 0x8098D7Eu: goto L_8098D7E;
    case 0x8098D80u: goto L_8098D80;
    case 0x8098D82u: goto L_8098D82;
    case 0x8098D84u: goto L_8098D84;
    case 0x8098D86u: goto L_8098D86;
    case 0x8098D88u: goto L_8098D88;
    case 0x8098D8Au: goto L_8098D8A;
    case 0x8098D8Cu: goto L_8098D8C;
    case 0x8098D8Eu: goto L_8098D8E;
    case 0x8098D90u: goto L_8098D90;
    case 0x8098D92u: goto L_8098D92;
    case 0x8098D94u: goto L_8098D94;
    case 0x8098D96u: goto L_8098D96;
    case 0x8098D98u: goto L_8098D98;
    case 0x8098D9Au: goto L_8098D9A;
    case 0x8098D9Cu: goto L_8098D9C;
    case 0x8098D9Eu: goto L_8098D9E;
    case 0x8098DA0u: goto L_8098DA0;
    case 0x8098DA2u: goto L_8098DA2;
    case 0x8098DA4u: goto L_8098DA4;
    case 0x8098DA6u: goto L_8098DA6;
    case 0x8098DA8u: goto L_8098DA8;
    case 0x8098DAAu: goto L_8098DAA;
    case 0x8098DACu: goto L_8098DAC;
    case 0x8098DAEu: goto L_8098DAE;
    case 0x8098DB0u: goto L_8098DB0;
    case 0x8098DB2u: goto L_8098DB2;
    case 0x8098DB4u: goto L_8098DB4;
    case 0x8098DB6u: goto L_8098DB6;
    case 0x8098DB8u: goto L_8098DB8;
    case 0x8098DBAu: goto L_8098DBA;
    case 0x8098DBCu: goto L_8098DBC;
    default: goto bad;
    }
L_8098D48: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8098D4A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8098D4C: cyc -= 2; r0 = 0x1B1u;
L_8098D4E: cyc -= 2; r14 = 0x8003D52u;
L_8098D50: cyc -= 2; { u32 t = r14 + 1998; r14 = 0x8098D53u; pc = t & ~1u; goto out; }
L_8098D52: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8098D54: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8098D56: cyc -= 2; r0 = ldr16(r0 + 0);
L_8098D58: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8098D5A: cyc -= 2; ADDS(r6, r6, 0x70u);
L_8098D5C: cyc -= 2; r1 = ldr16(r6 + 0);
L_8098D5E: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8098D60: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8098D62: cyc -= 2; r2 = rd8(r4 + 0);
L_8098D64: cyc -= 2; r14 = 0x7FFFD68u;
L_8098D66: cyc -= 2; { u32 t = r14 + 1086; r14 = 0x8098D69u; pc = t & ~1u; goto out; }
L_8098D68: cyc -= 2; r0 = rd8(r4 + 0);
L_8098D6A: cyc -= 2; CMP(r0, 0x2u);
L_8098D6C: cyc -= 2; if (!fz) goto L_8098D88;
L_8098D6E: cyc -= 2; r0 = ldr16(r6 + 0);
L_8098D70: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8098D72: cyc -= 2; r14 = 0x7FFFD76u;
L_8098D74: cyc -= 2; { u32 t = r14 + 1410; r14 = 0x8098D77u; pc = t & ~1u; goto out; }
L_8098D76: cyc -= 2; r1 = 0x405Au;
L_8098D78: cyc -= 2; CMP(r0, r1);
L_8098D7A: cyc -= 2; if (!fz) goto L_8098D88;
L_8098D7C: cyc -= 2; r0 = 0xC4u; NZ(r0);
L_8098D7E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8098D80: cyc -= 2; r1 = ldr16(r6 + 0);
L_8098D82: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8098D84: cyc -= 2; r14 = 0x7FFFD88u;
L_8098D86: cyc -= 2; { u32 t = r14 + 1042; r14 = 0x8098D89u; pc = t & ~1u; goto out; }
L_8098D88: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8098D8A: cyc -= 2; ADDS(r2, r2, 0x70u);
L_8098D8C: cyc -= 2; r1 = 0x80B3BB0u;
L_8098D8E: cyc -= 2; r0 = rd8(r5 + 21);
L_8098D90: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8098D92: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8098D94: cyc -= 2; ADDS(r0, r0, r1);
L_8098D96: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8098D98: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8098D9A: cyc -= 2; r2 = ldr16(r2 + 0);
L_8098D9C: cyc -= 2; ADDS(r0, r0, r2);
L_8098D9E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8098DA0: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8098DA2: cyc -= 2; r1 = rd8(r1 + 0);
L_8098DA4: cyc -= 2; r14 = 0x7FFFDA8u;
L_8098DA6: cyc -= 2; { u32 t = r14 + 1360; r14 = 0x8098DA9u; pc = t & ~1u; goto out; }
L_8098DA8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8098DAA: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8098DAC: cyc -= 2; CMP(r0, 0x79u);
L_8098DAE: cyc -= 2; if (fz) goto L_8098DB4;
L_8098DB0: cyc -= 2; CMP(r0, 0x77u);
L_8098DB2: cyc -= 2; if (!fz) goto L_8098DBC;
L_8098DB4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8098DB6: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8098DB8: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8098DBA: cyc -= 2; w8(r1 + 0, r0);
L_8098DBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098DBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8277(void)
{
    REGS();
    switch (pc) {
    case 0x8098DCCu: goto L_8098DCC;
    case 0x8098DCEu: goto L_8098DCE;
    case 0x8098DD0u: goto L_8098DD0;
    case 0x8098DD2u: goto L_8098DD2;
    case 0x8098DD4u: goto L_8098DD4;
    case 0x8098DD6u: goto L_8098DD6;
    case 0x8098DD8u: goto L_8098DD8;
    case 0x8098DDAu: goto L_8098DDA;
    case 0x8098DDCu: goto L_8098DDC;
    case 0x8098DDEu: goto L_8098DDE;
    case 0x8098DE0u: goto L_8098DE0;
    case 0x8098DE2u: goto L_8098DE2;
    case 0x8098DE4u: goto L_8098DE4;
    case 0x8098DE6u: goto L_8098DE6;
    case 0x8098DE8u: goto L_8098DE8;
    case 0x8098DEAu: goto L_8098DEA;
    case 0x8098DECu: goto L_8098DEC;
    case 0x8098DEEu: goto L_8098DEE;
    case 0x8098DF0u: goto L_8098DF0;
    case 0x8098DF2u: goto L_8098DF2;
    case 0x8098DF4u: goto L_8098DF4;
    case 0x8098DF6u: goto L_8098DF6;
    case 0x8098DF8u: goto L_8098DF8;
    case 0x8098DFAu: goto L_8098DFA;
    case 0x8098DFCu: goto L_8098DFC;
    case 0x8098DFEu: goto L_8098DFE;
    case 0x8098E00u: goto L_8098E00;
    case 0x8098E02u: goto L_8098E02;
    case 0x8098E04u: goto L_8098E04;
    case 0x8098E06u: goto L_8098E06;
    case 0x8098E08u: goto L_8098E08;
    case 0x8098E0Au: goto L_8098E0A;
    case 0x8098E0Cu: goto L_8098E0C;
    case 0x8098E0Eu: goto L_8098E0E;
    case 0x8098E10u: goto L_8098E10;
    case 0x8098E12u: goto L_8098E12;
    case 0x8098E14u: goto L_8098E14;
    case 0x8098E16u: goto L_8098E16;
    case 0x8098E18u: goto L_8098E18;
    case 0x8098E1Au: goto L_8098E1A;
    case 0x8098E1Cu: goto L_8098E1C;
    case 0x8098E1Eu: goto L_8098E1E;
    case 0x8098E20u: goto L_8098E20;
    case 0x8098E22u: goto L_8098E22;
    case 0x8098E24u: goto L_8098E24;
    case 0x8098E26u: goto L_8098E26;
    case 0x8098E28u: goto L_8098E28;
    case 0x8098E2Au: goto L_8098E2A;
    case 0x8098E2Cu: goto L_8098E2C;
    case 0x8098E2Eu: goto L_8098E2E;
    case 0x8098E30u: goto L_8098E30;
    case 0x8098E32u: goto L_8098E32;
    case 0x8098E34u: goto L_8098E34;
    case 0x8098E36u: goto L_8098E36;
    case 0x8098E38u: goto L_8098E38;
    case 0x8098E3Au: goto L_8098E3A;
    case 0x8098E3Cu: goto L_8098E3C;
    case 0x8098E3Eu: goto L_8098E3E;
    case 0x8098E40u: goto L_8098E40;
    case 0x8098E42u: goto L_8098E42;
    case 0x8098E44u: goto L_8098E44;
    case 0x8098E46u: goto L_8098E46;
    case 0x8098E48u: goto L_8098E48;
    case 0x8098E4Au: goto L_8098E4A;
    case 0x8098E4Cu: goto L_8098E4C;
    case 0x8098E4Eu: goto L_8098E4E;
    case 0x8098E50u: goto L_8098E50;
    case 0x8098E52u: goto L_8098E52;
    case 0x8098E54u: goto L_8098E54;
    case 0x8098E56u: goto L_8098E56;
    case 0x8098E58u: goto L_8098E58;
    case 0x8098E5Au: goto L_8098E5A;
    case 0x8098E5Cu: goto L_8098E5C;
    case 0x8098E5Eu: goto L_8098E5E;
    case 0x8098E60u: goto L_8098E60;
    case 0x8098E62u: goto L_8098E62;
    case 0x8098E64u: goto L_8098E64;
    case 0x8098E66u: goto L_8098E66;
    case 0x8098E68u: goto L_8098E68;
    case 0x8098E6Au: goto L_8098E6A;
    case 0x8098E6Cu: goto L_8098E6C;
    case 0x8098E6Eu: goto L_8098E6E;
    case 0x8098E70u: goto L_8098E70;
    case 0x8098E72u: goto L_8098E72;
    case 0x8098E74u: goto L_8098E74;
    case 0x8098E76u: goto L_8098E76;
    case 0x8098E78u: goto L_8098E78;
    case 0x8098E7Au: goto L_8098E7A;
    case 0x8098E7Cu: goto L_8098E7C;
    case 0x8098E7Eu: goto L_8098E7E;
    case 0x8098E80u: goto L_8098E80;
    case 0x8098E82u: goto L_8098E82;
    case 0x8098E84u: goto L_8098E84;
    case 0x8098E86u: goto L_8098E86;
    case 0x8098E88u: goto L_8098E88;
    case 0x8098E8Au: goto L_8098E8A;
    case 0x8098E8Cu: goto L_8098E8C;
    case 0x8098E8Eu: goto L_8098E8E;
    case 0x8098E90u: goto L_8098E90;
    case 0x8098E92u: goto L_8098E92;
    case 0x8098E94u: goto L_8098E94;
    case 0x8098E96u: goto L_8098E96;
    case 0x8098E98u: goto L_8098E98;
    case 0x8098E9Au: goto L_8098E9A;
    case 0x8098E9Cu: goto L_8098E9C;
    case 0x8098E9Eu: goto L_8098E9E;
    case 0x8098EA0u: goto L_8098EA0;
    case 0x8098EA2u: goto L_8098EA2;
    case 0x8098EA4u: goto L_8098EA4;
    default: goto bad;
    }
L_8098DCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8098DCE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098DD0: cyc -= 2; r14 = 0x8003DD4u;
L_8098DD2: cyc -= 2; { u32 t = r14 + 1778; r14 = 0x8098DD5u; pc = t & ~1u; goto out; }
L_8098DD4: cyc -= 2; CMP(r0, 0x0u);
L_8098DD6: cyc -= 2; if (!fz) goto L_8098EA2;
L_8098DD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098DDA: cyc -= 2; r14 = 0x80ADDDEu;
L_8098DDC: cyc -= 2; { u32 t = r14 + 1890; r14 = 0x8098DDFu; pc = t & ~1u; goto out; }
L_8098DDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098DE0: cyc -= 2; r14 = 0x8003DE4u;
L_8098DE2: cyc -= 2; { u32 t = r14 + 1808; r14 = 0x8098DE5u; pc = t & ~1u; goto out; }
L_8098DE4: cyc -= 2; r1 = rd8(r4 + 14);
L_8098DE6: cyc -= 2; CMP(r1, 0x0u);
L_8098DE8: cyc -= 2; if (fz) goto L_8098E00;
L_8098DEA: cyc -= 2; r0 = ldr16(r4 + 36);
L_8098DEC: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8098DEE: cyc -= 2; w16(r4 + 36, r0);
L_8098DF0: cyc -= 2; SUBS(r0, r1, 0x1u);
L_8098DF2: cyc -= 2; w8(r4 + 14, r0);
L_8098DF4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8098DF6: cyc -= 2; CMP(r0, 0x0u);
L_8098DF8: cyc -= 2; if (!fz) goto L_8098E00;
L_8098DFA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8098DFC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8098DFE: cyc -= 2; w16(r4 + 36, r0);
L_8098E00: cyc -= 2; r0 = rd8(r4 + 21);
L_8098E02: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8098E04: cyc -= 2; CMP(r0, 0x1u);
L_8098E06: cyc -= 2; if (fz) goto L_8098E30;
L_8098E08: cyc -= 2; CMP(r0, 0x1u);
L_8098E0A: cyc -= 2; if (!fz && fn == fv) goto L_8098E12;
L_8098E0C: cyc -= 2; CMP(r0, 0x0u);
L_8098E0E: cyc -= 2; if (fz) goto L_8098E18;
L_8098E10: cyc -= 2; goto L_8098E76;
L_8098E12: cyc -= 2; CMP(r0, 0x2u);
L_8098E14: cyc -= 2; if (fz) goto L_8098E4A;
L_8098E16: cyc -= 2; goto L_8098E76;
L_8098E18: cyc -= 2; r1 = ldr16(r4 + 42);
L_8098E1A: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8098E1C: cyc -= 2; r0 &= r1; NZ(r0);
L_8098E1E: cyc -= 2; CMP(r0, 0x0u);
L_8098E20: cyc -= 2; if (fz) goto L_8098EA2;
L_8098E22: cyc -= 2; r1 = ldr16(r4 + 50);
L_8098E24: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8098E26: cyc -= 2; r0 &= r1; NZ(r0);
L_8098E28: cyc -= 2; SUBS(r0, r0, 0x7u);
L_8098E2A: cyc -= 2; CMP(r0, 0x2u);
L_8098E2C: cyc -= 2; if (!fc || fz) goto L_8098E60;
L_8098E2E: cyc -= 2; goto L_8098E6E;
L_8098E30: cyc -= 2; r1 = ldr16(r4 + 42);
L_8098E32: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_8098E34: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8098E36: cyc -= 2; r0 &= r1; NZ(r0);
L_8098E38: cyc -= 2; CMP(r0, 0x0u);
L_8098E3A: cyc -= 2; if (fz) goto L_8098EA2;
L_8098E3C: cyc -= 2; r1 = ldr16(r4 + 46);
L_8098E3E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8098E40: cyc -= 2; r0 &= r1; NZ(r0);
L_8098E42: cyc -= 2; SUBS(r0, r0, 0x7u);
L_8098E44: cyc -= 2; CMP(r0, 0x2u);
L_8098E46: cyc -= 2; if (!fc || fz) goto L_8098E8E;
L_8098E48: cyc -= 2; goto L_8098E6E;
L_8098E4A: cyc -= 2; r1 = ldr16(r4 + 42);
L_8098E4C: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_8098E4E: cyc -= 2; r0 &= r1; NZ(r0);
L_8098E50: cyc -= 2; CMP(r0, 0x0u);
L_8098E52: cyc -= 2; if (fz) goto L_8098EA2;
L_8098E54: cyc -= 2; r1 = ldr16(r4 + 50);
L_8098E56: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8098E58: cyc -= 2; r0 &= r1; NZ(r0);
L_8098E5A: cyc -= 2; SUBS(r0, r0, 0x7u);
L_8098E5C: cyc -= 2; CMP(r0, 0x2u);
L_8098E5E: cyc -= 2; if (fc && !fz) goto L_8098E6E;
L_8098E60: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8098E62: cyc -= 2; SUBS(r0, 0u, r0);
L_8098E64: cyc -= 2; r0 &= r1; NZ(r0);
L_8098E66: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8098E68: cyc -= 2; w16(r4 + 50, r0);
L_8098E6A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8098E6C: cyc -= 2; goto L_8098EA4;
L_8098E6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098E70: cyc -= 2; r14 = 0x8098E74u;
L_8098E72: cyc -= 2; { u32 t = r14 + 184; r14 = 0x8098E75u; pc = t & ~1u; goto out; }
L_8098E74: cyc -= 2; goto L_8098EA2;
L_8098E76: cyc -= 2; r1 = ldr16(r4 + 42);
L_8098E78: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_8098E7A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8098E7C: cyc -= 2; r0 &= r1; NZ(r0);
L_8098E7E: cyc -= 2; CMP(r0, 0x0u);
L_8098E80: cyc -= 2; if (fz) goto L_8098EA2;
L_8098E82: cyc -= 2; r1 = ldr16(r4 + 46);
L_8098E84: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8098E86: cyc -= 2; r0 &= r1; NZ(r0);
L_8098E88: cyc -= 2; SUBS(r0, r0, 0x7u);
L_8098E8A: cyc -= 2; CMP(r0, 0x2u);
L_8098E8C: cyc -= 2; if (fc && !fz) goto L_8098E9C;
L_8098E8E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8098E90: cyc -= 2; SUBS(r0, 0u, r0);
L_8098E92: cyc -= 2; r0 &= r1; NZ(r0);
L_8098E94: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8098E96: cyc -= 2; w16(r4 + 46, r0);
L_8098E98: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8098E9A: cyc -= 2; goto L_8098EA4;
L_8098E9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098E9E: cyc -= 2; r14 = 0x8098EA2u;
L_8098EA0: cyc -= 2; { u32 t = r14 + 138; r14 = 0x8098EA3u; pc = t & ~1u; goto out; }
L_8098EA2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8098EA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098EA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8278(void)
{
    REGS();
    switch (pc) {
    case 0x8098EA8u: goto L_8098EA8;
    case 0x8098EAAu: goto L_8098EAA;
    case 0x8098EACu: goto L_8098EAC;
    case 0x8098EAEu: goto L_8098EAE;
    default: goto bad;
    }
L_8098EA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8098EAA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8098EAC: cyc -= 2; r1 = 0x8122E98u;
L_8098EAE: cyc -= 2; { pc = 0x8098EC0u; goto out; }
    pc = 0x8098EB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8279(void)
{
    REGS();
    switch (pc) {
    case 0x8098EB4u: goto L_8098EB4;
    case 0x8098EB6u: goto L_8098EB6;
    case 0x8098EB8u: goto L_8098EB8;
    case 0x8098EBAu: goto L_8098EBA;
    case 0x8098EBCu: goto L_8098EBC;
    case 0x8098EBEu: goto L_8098EBE;
    case 0x8098EC0u: goto L_8098EC0;
    case 0x8098EC2u: goto L_8098EC2;
    case 0x8098EC4u: goto L_8098EC4;
    case 0x8098EC6u: goto L_8098EC6;
    case 0x8098EC8u: goto L_8098EC8;
    default: goto bad;
    }
L_8098EB4: cyc -= 2; r0 = ldr16(r1 + 0);
L_8098EB6: cyc -= 2; CMP(r0, r2);
L_8098EB8: cyc -= 2; if (!fz) goto L_8098EBE;
L_8098EBA: cyc -= 2; r0 = ldr16(r1 + 2);
L_8098EBC: cyc -= 2; goto L_8098EC8;
L_8098EBE: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8098EC0: cyc -= 2; r0 = ldr16(r1 + 0);
L_8098EC2: cyc -= 2; CMP(r0, 0x0u);
L_8098EC4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8098EB4u; goto out; } goto L_8098EB4; }
L_8098EC6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8098EC8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098ECAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8280(void)
{
    REGS();
    switch (pc) {
    case 0x8098ECCu: goto L_8098ECC;
    case 0x8098ECEu: goto L_8098ECE;
    case 0x8098ED0u: goto L_8098ED0;
    case 0x8098ED2u: goto L_8098ED2;
    case 0x8098ED4u: goto L_8098ED4;
    case 0x8098ED6u: goto L_8098ED6;
    case 0x8098ED8u: goto L_8098ED8;
    case 0x8098EDAu: goto L_8098EDA;
    case 0x8098EDCu: goto L_8098EDC;
    case 0x8098EDEu: goto L_8098EDE;
    case 0x8098EE0u: goto L_8098EE0;
    case 0x8098EE2u: goto L_8098EE2;
    case 0x8098EE4u: goto L_8098EE4;
    case 0x8098EE6u: goto L_8098EE6;
    case 0x8098EE8u: goto L_8098EE8;
    case 0x8098EEAu: goto L_8098EEA;
    case 0x8098EECu: goto L_8098EEC;
    case 0x8098EEEu: goto L_8098EEE;
    case 0x8098EF0u: goto L_8098EF0;
    case 0x8098EF2u: goto L_8098EF2;
    case 0x8098EF4u: goto L_8098EF4;
    case 0x8098EF6u: goto L_8098EF6;
    case 0x8098EF8u: goto L_8098EF8;
    case 0x8098EFAu: goto L_8098EFA;
    case 0x8098EFCu: goto L_8098EFC;
    case 0x8098EFEu: goto L_8098EFE;
    case 0x8098F00u: goto L_8098F00;
    case 0x8098F02u: goto L_8098F02;
    case 0x8098F04u: goto L_8098F04;
    case 0x8098F06u: goto L_8098F06;
    case 0x8098F08u: goto L_8098F08;
    case 0x8098F0Au: goto L_8098F0A;
    case 0x8098F0Cu: goto L_8098F0C;
    case 0x8098F0Eu: goto L_8098F0E;
    case 0x8098F10u: goto L_8098F10;
    case 0x8098F12u: goto L_8098F12;
    case 0x8098F14u: goto L_8098F14;
    case 0x8098F16u: goto L_8098F16;
    case 0x8098F18u: goto L_8098F18;
    case 0x8098F1Au: goto L_8098F1A;
    case 0x8098F1Cu: goto L_8098F1C;
    case 0x8098F1Eu: goto L_8098F1E;
    case 0x8098F20u: goto L_8098F20;
    default: goto bad;
    }
L_8098ECC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8098ECE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8098ED0: cyc -= 2; r0 = rd8(r5 + 11);
L_8098ED2: cyc -= 2; CMP(r0, 0x0u);
L_8098ED4: cyc -= 2; if (fz) goto L_8098F14;
L_8098ED6: cyc -= 2; r14 = 0x8049EDAu;
L_8098ED8: cyc -= 2; { u32 t = r14 + 3946; r14 = 0x8098EDBu; pc = t & ~1u; goto out; }
L_8098EDA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098EDC: cyc -= 2; r0 = ldr16(r4 + 0);
L_8098EDE: cyc -= 2; r14 = 0x807BEE2u;
L_8098EE0: cyc -= 2; { u32 t = r14 + 1830; r14 = 0x8098EE3u; pc = t & ~1u; goto out; }
L_8098EE2: cyc -= 2; CMP(r0, 0x0u);
L_8098EE4: cyc -= 2; if (fz) goto L_8098F14;
L_8098EE6: cyc -= 2; r0 = 0x3000BF0u;
L_8098EE8: cyc -= 2; r1 = ldr16(r0 + 6);
L_8098EEA: cyc -= 2; r2 = ldr16(r4 + 2);
L_8098EEC: cyc -= 2; ADDS(r1, r1, r2);
L_8098EEE: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8098EF0: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_8098EF2: cyc -= 2; r0 = ldr16(r0 + 8);
L_8098EF4: cyc -= 2; r6 = ldr16(r4 + 4);
L_8098EF6: cyc -= 2; ADDS(r0, r0, r6);
L_8098EF8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8098EFA: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
L_8098EFC: cyc -= 2; r2 = ldr16(r4 + 6);
L_8098EFE: cyc -= 2; r6 = 0x2Eu; NZ(r6);
L_8098F00: cyc -= 2; r0 = ldrsh(r5 + r6);
L_8098F02: cyc -= 2; SUBS(r0, r0, r1);
L_8098F04: cyc -= 2; CMP(r2, r0);
L_8098F06: cyc -= 2; if (!fc) goto L_8098F14;
L_8098F08: cyc -= 2; r1 = ldr16(r4 + 8);
L_8098F0A: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8098F0C: cyc -= 2; r0 = ldrsh(r5 + r2);
L_8098F0E: cyc -= 2; SUBS(r0, r0, r3);
L_8098F10: cyc -= 2; CMP(r1, r0);
L_8098F12: cyc -= 2; if (fc) { pc = 0x8098F28u; goto out; }
L_8098F14: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8098F16: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8098F18: cyc -= 2; r0 = rd8(r0 + 0);
L_8098F1A: cyc -= 2; CMP(r0, 0x87u);
L_8098F1C: cyc -= 2; if (fz) { pc = 0x8098F28u; goto out; }
L_8098F1E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8098F20: cyc -= 2; { pc = 0x8098F2Au; goto out; }
    pc = 0x8098F22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8281(void)
{
    REGS();
    switch (pc) {
    case 0x8098F28u: goto L_8098F28;
    case 0x8098F2Au: goto L_8098F2A;
    case 0x8098F2Cu: goto L_8098F2C;
    case 0x8098F2Eu: goto L_8098F2E;
    case 0x8098F30u: goto L_8098F30;
    case 0x8098F32u: goto L_8098F32;
    case 0x8098F34u: goto L_8098F34;
    case 0x8098F36u: goto L_8098F36;
    case 0x8098F38u: goto L_8098F38;
    case 0x8098F3Au: goto L_8098F3A;
    case 0x8098F3Cu: goto L_8098F3C;
    case 0x8098F3Eu: goto L_8098F3E;
    case 0x8098F40u: goto L_8098F40;
    case 0x8098F42u: goto L_8098F42;
    case 0x8098F44u: goto L_8098F44;
    case 0x8098F46u: goto L_8098F46;
    case 0x8098F48u: goto L_8098F48;
    case 0x8098F4Au: goto L_8098F4A;
    case 0x8098F4Cu: goto L_8098F4C;
    case 0x8098F4Eu: goto L_8098F4E;
    case 0x8098F50u: goto L_8098F50;
    case 0x8098F52u: goto L_8098F52;
    case 0x8098F54u: goto L_8098F54;
    case 0x8098F56u: goto L_8098F56;
    case 0x8098F58u: goto L_8098F58;
    case 0x8098F5Au: goto L_8098F5A;
    case 0x8098F5Cu: goto L_8098F5C;
    case 0x8098F5Eu: goto L_8098F5E;
    case 0x8098F60u: goto L_8098F60;
    case 0x8098F62u: goto L_8098F62;
    case 0x8098F64u: goto L_8098F64;
    case 0x8098F66u: goto L_8098F66;
    case 0x8098F68u: goto L_8098F68;
    case 0x8098F6Au: goto L_8098F6A;
    case 0x8098F6Cu: goto L_8098F6C;
    case 0x8098F6Eu: goto L_8098F6E;
    case 0x8098F70u: goto L_8098F70;
    case 0x8098F72u: goto L_8098F72;
    case 0x8098F74u: goto L_8098F74;
    case 0x8098F76u: goto L_8098F76;
    case 0x8098F78u: goto L_8098F78;
    case 0x8098F7Au: goto L_8098F7A;
    case 0x8098F7Cu: goto L_8098F7C;
    case 0x8098F7Eu: goto L_8098F7E;
    case 0x8098F80u: goto L_8098F80;
    case 0x8098F82u: goto L_8098F82;
    case 0x8098F84u: goto L_8098F84;
    case 0x8098F86u: goto L_8098F86;
    case 0x8098F88u: goto L_8098F88;
    case 0x8098F8Au: goto L_8098F8A;
    case 0x8098F8Cu: goto L_8098F8C;
    case 0x8098F8Eu: goto L_8098F8E;
    case 0x8098F90u: goto L_8098F90;
    case 0x8098F92u: goto L_8098F92;
    case 0x8098F94u: goto L_8098F94;
    case 0x8098F96u: goto L_8098F96;
    case 0x8098F98u: goto L_8098F98;
    case 0x8098F9Au: goto L_8098F9A;
    case 0x8098F9Cu: goto L_8098F9C;
    case 0x8098F9Eu: goto L_8098F9E;
    case 0x8098FA0u: goto L_8098FA0;
    case 0x8098FA2u: goto L_8098FA2;
    case 0x8098FA4u: goto L_8098FA4;
    case 0x8098FA6u: goto L_8098FA6;
    case 0x8098FA8u: goto L_8098FA8;
    case 0x8098FAAu: goto L_8098FAA;
    case 0x8098FACu: goto L_8098FAC;
    case 0x8098FAEu: goto L_8098FAE;
    case 0x8098FB0u: goto L_8098FB0;
    case 0x8098FB2u: goto L_8098FB2;
    case 0x8098FB4u: goto L_8098FB4;
    case 0x8098FB6u: goto L_8098FB6;
    case 0x8098FB8u: goto L_8098FB8;
    case 0x8098FBAu: goto L_8098FBA;
    case 0x8098FBCu: goto L_8098FBC;
    case 0x8098FBEu: goto L_8098FBE;
    case 0x8098FC0u: goto L_8098FC0;
    default: goto bad;
    }
L_8098F28: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8098F2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098F2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8098F2E: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8098F30: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8098F32: cyc -= 2; r14 = 0x80A1F36u;
L_8098F34: cyc -= 2; { u32 t = r14 + 658; r14 = 0x8098F37u; pc = t & ~1u; goto out; }
L_8098F36: cyc -= 2; r14 = 0x805DF3Au;
L_8098F38: cyc -= 2; { u32 t = r14 + 718; r14 = 0x8098F3Bu; pc = t & ~1u; goto out; }
L_8098F3A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098F3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8098F3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098F40: cyc -= 2; r0 = ldr32(r4 + 80);
L_8098F42: cyc -= 2; r0 = ldr32(r0 + 4);
L_8098F44: cyc -= 2; CMP(r0, 0x0u);
L_8098F46: cyc -= 2; if (!fz) goto L_8098F4C;
L_8098F48: cyc -= 2; r14 = 0x805DF4Cu;
L_8098F4A: cyc -= 2; { u32 t = r14 + 700; r14 = 0x8098F4Du; pc = t & ~1u; goto out; }
L_8098F4C: cyc -= 2; r0 = rd8(r4 + 12);
L_8098F4E: cyc -= 2; CMP(r0, 0x0u);
L_8098F50: cyc -= 2; if (!fz) goto L_8098F5E;
L_8098F52: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8098F54: cyc -= 2; w8(r4 + 12, r0);
L_8098F56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098F58: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8098F5A: cyc -= 2; r14 = 0x8003F5Eu;
L_8098F5C: cyc -= 2; { u32 t = r14 + 922; r14 = 0x8098F5Fu; pc = t & ~1u; goto out; }
L_8098F5E: cyc -= 2; r0 = ldr32(r4 + 80);
L_8098F60: cyc -= 2; r0 = rd8(r0 + 12);
L_8098F62: cyc -= 2; CMP(r0, 0x2u);
L_8098F64: cyc -= 2; if (fc && !fz) goto L_8098FB6;
L_8098F66: cyc -= 2; r1 = rd8(r4 + 24);
L_8098F68: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8098F6A: cyc -= 2; SUBS(r0, 0u, r0);
L_8098F6C: cyc -= 2; r0 &= r1; NZ(r0);
L_8098F6E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8098F70: cyc -= 2; r0 |= r1; NZ(r0);
L_8098F72: cyc -= 2; w8(r4 + 24, r0);
L_8098F74: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8098F76: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8098F78: cyc -= 2; r1 = rd8(r2 + 0);
L_8098F7A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8098F7C: cyc -= 2; r0 &= r1; NZ(r0);
L_8098F7E: cyc -= 2; CMP(r0, 0x0u);
L_8098F80: cyc -= 2; if (fz) goto L_8098F96;
L_8098F82: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8098F84: cyc -= 2; w8(r2 + 0, r0);
L_8098F86: cyc -= 2; r14 = 0x7FFFF8Au;
L_8098F88: cyc -= 2; { u32 t = r14 + 3854; r14 = 0x8098F8Bu; pc = t & ~1u; goto out; }
L_8098F8A: cyc -= 2; r1 = 0x78u; NZ(r1);
L_8098F8C: cyc -= 2; r0 &= r1; NZ(r0);
L_8098F8E: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8098F90: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8098F92: cyc -= 2; ADDS(r1, r1, 0x59u);
L_8098F94: cyc -= 2; w8(r1 + 0, r0);
L_8098F96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8098F98: cyc -= 2; r14 = 0x8003F9Cu;
L_8098F9A: cyc -= 2; { u32 t = r14 + 880; r14 = 0x8098F9Du; pc = t & ~1u; goto out; }
L_8098F9C: cyc -= 2; r0 = ldr32(r4 + 80);
L_8098F9E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8098FA0: cyc -= 2; r14 = 0x806EFA4u;
L_8098FA2: cyc -= 2; { u32 t = r14 + 1288; r14 = 0x8098FA5u; pc = t & ~1u; goto out; }
L_8098FA4: cyc -= 2; r0 = ldr16(r4 + 50);
L_8098FA6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8098FA8: cyc -= 2; w16(r4 + 50, r0);
L_8098FAA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8098FAC: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8098FAE: cyc -= 2; r0 = rd8(r1 + 0);
L_8098FB0: cyc -= 2; SUBS(r0, r0, 0x11u);
L_8098FB2: cyc -= 2; w8(r1 + 0, r0);
L_8098FB4: cyc -= 2; goto L_8098FC0;
L_8098FB6: cyc -= 2; r1 = rd8(r4 + 24);
L_8098FB8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8098FBA: cyc -= 2; SUBS(r0, 0u, r0);
L_8098FBC: cyc -= 2; r0 &= r1; NZ(r0);
L_8098FBE: cyc -= 2; w8(r4 + 24, r0);
L_8098FC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8098FC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8282(void)
{
    REGS();
    switch (pc) {
    case 0x8098FC4u: goto L_8098FC4;
    case 0x8098FC6u: goto L_8098FC6;
    case 0x8098FC8u: goto L_8098FC8;
    case 0x8098FCAu: goto L_8098FCA;
    case 0x8098FCCu: goto L_8098FCC;
    case 0x8098FCEu: goto L_8098FCE;
    case 0x8098FD0u: goto L_8098FD0;
    case 0x8098FD2u: goto L_8098FD2;
    case 0x8098FD4u: goto L_8098FD4;
    case 0x8098FD6u: goto L_8098FD6;
    case 0x8098FD8u: goto L_8098FD8;
    case 0x8098FDAu: goto L_8098FDA;
    case 0x8098FDCu: goto L_8098FDC;
    case 0x8098FDEu: goto L_8098FDE;
    default: goto bad;
    }
L_8098FC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8098FC6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8098FC8: cyc -= 2; r0 = rd8(r2 + 10);
L_8098FCA: cyc -= 2; CMP(r0, 0x3u);
L_8098FCC: cyc -= 2; if (fc && !fz) { pc = 0x8098FE4u; goto out; }
L_8098FCE: cyc -= 2; r0 = 0x8122EE8u;
L_8098FD0: cyc -= 2; r1 = rd8(r2 + 12);
L_8098FD2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8098FD4: cyc -= 2; ADDS(r1, r1, r0);
L_8098FD6: cyc -= 2; r1 = ldr32(r1 + 0);
L_8098FD8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8098FDA: cyc -= 2; r14 = 0x7FFFFDEu;
L_8098FDC: cyc -= 2; { u32 t = r14 + 3934; r14 = 0x8098FDFu; pc = t & ~1u; goto out; }
L_8098FDE: cyc -= 2; { pc = 0x8098FEAu; goto out; }
    pc = 0x8098FE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8283(void)
{
    REGS();
    switch (pc) {
    case 0x8098FE4u: goto L_8098FE4;
    case 0x8098FE6u: goto L_8098FE6;
    case 0x8098FE8u: goto L_8098FE8;
    case 0x8098FEAu: goto L_8098FEA;
    case 0x8098FECu: goto L_8098FEC;
    case 0x8098FEEu: goto L_8098FEE;
    case 0x8098FF0u: goto L_8098FF0;
    case 0x8098FF2u: goto L_8098FF2;
    case 0x8098FF4u: goto L_8098FF4;
    case 0x8098FF6u: goto L_8098FF6;
    case 0x8098FF8u: goto L_8098FF8;
    case 0x8098FFAu: goto L_8098FFA;
    case 0x8098FFCu: goto L_8098FFC;
    case 0x8098FFEu: goto L_8098FFE;
    case 0x8099000u: goto L_8099000;
    case 0x8099002u: goto L_8099002;
    case 0x8099004u: goto L_8099004;
    case 0x8099006u: goto L_8099006;
    case 0x8099008u: goto L_8099008;
    case 0x809900Au: goto L_809900A;
    case 0x809900Cu: goto L_809900C;
    case 0x809900Eu: goto L_809900E;
    case 0x8099010u: goto L_8099010;
    case 0x8099012u: goto L_8099012;
    case 0x8099014u: goto L_8099014;
    case 0x8099016u: goto L_8099016;
    case 0x8099018u: goto L_8099018;
    case 0x809901Au: goto L_809901A;
    case 0x809901Cu: goto L_809901C;
    case 0x809901Eu: goto L_809901E;
    case 0x8099020u: goto L_8099020;
    case 0x8099022u: goto L_8099022;
    case 0x8099024u: goto L_8099024;
    case 0x8099026u: goto L_8099026;
    case 0x8099028u: goto L_8099028;
    case 0x809902Au: goto L_809902A;
    case 0x809902Cu: goto L_809902C;
    case 0x809902Eu: goto L_809902E;
    case 0x8099030u: goto L_8099030;
    case 0x8099032u: goto L_8099032;
    case 0x8099034u: goto L_8099034;
    case 0x8099036u: goto L_8099036;
    case 0x8099038u: goto L_8099038;
    case 0x809903Au: goto L_809903A;
    case 0x809903Cu: goto L_809903C;
    case 0x809903Eu: goto L_809903E;
    case 0x8099040u: goto L_8099040;
    case 0x8099042u: goto L_8099042;
    case 0x8099044u: goto L_8099044;
    case 0x8099046u: goto L_8099046;
    case 0x8099048u: goto L_8099048;
    case 0x809904Au: goto L_809904A;
    case 0x809904Cu: goto L_809904C;
    case 0x809904Eu: goto L_809904E;
    case 0x8099050u: goto L_8099050;
    case 0x8099052u: goto L_8099052;
    case 0x8099054u: goto L_8099054;
    case 0x8099056u: goto L_8099056;
    default: goto bad;
    }
L_8098FE4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8098FE6: cyc -= 2; r14 = 0x8098FEAu;
L_8098FE8: cyc -= 2; { u32 t = r14 + 1494; r14 = 0x8098FEBu; pc = t & ~1u; goto out; }
L_8098FEA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8098FEC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8098FEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8098FF0: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8098FF2: cyc -= 2; r0 = ldr16(r0 + 0);
L_8098FF4: cyc -= 2; r14 = 0x807BFF8u;
L_8098FF6: cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8098FF9u; pc = t & ~1u; goto out; }
L_8098FF8: cyc -= 2; CMP(r0, 0x0u);
L_8098FFA: cyc -= 2; if (fz) goto L_8099000;
L_8098FFC: cyc -= 2; r14 = 0x805E000u;
L_8098FFE: cyc -= 2; { u32 t = r14 + 520; r14 = 0x8099001u; pc = t & ~1u; goto out; }
L_8099000: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8099002: cyc -= 2; w8(r4 + 12, r2);
L_8099004: cyc -= 2; r1 = rd8(r4 + 16);
L_8099006: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8099008: cyc -= 2; r0 |= r1; NZ(r0);
L_809900A: cyc -= 2; w8(r4 + 16, r0);
L_809900C: cyc -= 2; r1 = rd8(r4 + 17);
L_809900E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8099010: cyc -= 2; SUBS(r0, 0u, r0);
L_8099012: cyc -= 2; r0 &= r1; NZ(r0);
L_8099014: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8099016: cyc -= 2; r0 |= r1; NZ(r0);
L_8099018: cyc -= 2; w8(r4 + 17, r0);
L_809901A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809901C: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_809901E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8099020: cyc -= 2; w8(r1 + 0, r0);
L_8099022: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8099024: cyc -= 2; r0 = 0x48u; NZ(r0);
L_8099026: cyc -= 2; w8(r1 + 0, r0);
L_8099028: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809902A: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_809902C: cyc -= 2; w8(r0 + 0, r2);
L_809902E: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8099030: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8099032: cyc -= 2; w8(r1 + 0, r0);
L_8099034: cyc -= 2; r0 = 0x80FC6D4u;
L_8099036: cyc -= 2; w32(r4 + 72, r0);
L_8099038: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809903A: cyc -= 2; r14 = 0x809903Eu;
L_809903C: cyc -= 2; { u32 t = r14 + 354; r14 = 0x809903Fu; pc = t & ~1u; goto out; }
L_809903E: cyc -= 2; r1 = rd8(r4 + 10);
L_8099040: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8099042: cyc -= 2; r14 = 0x8004046u;
L_8099044: cyc -= 2; { u32 t = r14 + 690; r14 = 0x8099047u; pc = t & ~1u; goto out; }
L_8099046: cyc -= 2; r0 = 0x85u; NZ(r0);
L_8099048: cyc -= 2; r1 = 0x4u; NZ(r1);
L_809904A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809904C: cyc -= 2; r14 = 0x80A2050u;
L_809904E: cyc -= 2; { u32 t = r14 + 300; r14 = 0x8099051u; pc = t & ~1u; goto out; }
L_8099050: cyc -= 2; CMP(r0, 0x0u);
L_8099052: cyc -= 2; if (fz) goto L_8099056;
L_8099054: cyc -= 2; w32(r0 + 80, r4);
L_8099056: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8099058u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8284(void)
{
    REGS();
    switch (pc) {
    case 0x809905Cu: goto L_809905C;
    case 0x809905Eu: goto L_809905E;
    case 0x8099060u: goto L_8099060;
    case 0x8099062u: goto L_8099062;
    case 0x8099064u: goto L_8099064;
    case 0x8099066u: goto L_8099066;
    case 0x8099068u: goto L_8099068;
    case 0x809906Au: goto L_809906A;
    case 0x809906Cu: goto L_809906C;
    case 0x809906Eu: goto L_809906E;
    case 0x8099070u: goto L_8099070;
    case 0x8099072u: goto L_8099072;
    case 0x8099074u: goto L_8099074;
    case 0x8099076u: goto L_8099076;
    case 0x8099078u: goto L_8099078;
    case 0x809907Au: goto L_809907A;
    case 0x809907Cu: goto L_809907C;
    default: goto bad;
    }
L_809905C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809905E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8099060: cyc -= 2; r14 = 0x8098064u;
L_8099062: cyc -= 2; { u32 t = r14 + 3688; r14 = 0x8099065u; pc = t & ~1u; goto out; }
L_8099064: cyc -= 2; CMP(r0, 0x0u);
L_8099066: cyc -= 2; if (fz) goto L_809907C;
L_8099068: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809906A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_809906C: cyc -= 2; w8(r4 + 12, r1);
L_809906E: cyc -= 2; w8(r4 + 14, r0);
L_8099070: cyc -= 2; r0 = 0x1B3u;
L_8099072: cyc -= 2; r14 = 0x8004076u;
L_8099074: cyc -= 2; { u32 t = r14 + 1194; r14 = 0x8099077u; pc = t & ~1u; goto out; }
L_8099076: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8099078: cyc -= 2; r14 = 0x809907Cu;
L_809907A: cyc -= 2; { u32 t = r14 + 8; r14 = 0x809907Du; pc = t & ~1u; goto out; }
L_809907C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809907Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8285(void)
{
    REGS();
    switch (pc) {
    case 0x8099084u: goto L_8099084;
    case 0x8099086u: goto L_8099086;
    case 0x8099088u: goto L_8099088;
    case 0x809908Au: goto L_809908A;
    case 0x809908Cu: goto L_809908C;
    case 0x809908Eu: goto L_809908E;
    case 0x8099090u: goto L_8099090;
    case 0x8099092u: goto L_8099092;
    case 0x8099094u: goto L_8099094;
    case 0x8099096u: goto L_8099096;
    case 0x8099098u: goto L_8099098;
    case 0x809909Au: goto L_809909A;
    case 0x809909Cu: goto L_809909C;
    case 0x809909Eu: goto L_809909E;
    case 0x80990A0u: goto L_80990A0;
    case 0x80990A2u: goto L_80990A2;
    case 0x80990A4u: goto L_80990A4;
    case 0x80990A6u: goto L_80990A6;
    case 0x80990A8u: goto L_80990A8;
    case 0x80990AAu: goto L_80990AA;
    case 0x80990ACu: goto L_80990AC;
    case 0x80990AEu: goto L_80990AE;
    case 0x80990B0u: goto L_80990B0;
    case 0x80990B2u: goto L_80990B2;
    case 0x80990B4u: goto L_80990B4;
    case 0x80990B6u: goto L_80990B6;
    case 0x80990B8u: goto L_80990B8;
    case 0x80990BAu: goto L_80990BA;
    case 0x80990BCu: goto L_80990BC;
    case 0x80990BEu: goto L_80990BE;
    case 0x80990C0u: goto L_80990C0;
    case 0x80990C2u: goto L_80990C2;
    case 0x80990C4u: goto L_80990C4;
    case 0x80990C6u: goto L_80990C6;
    case 0x80990C8u: goto L_80990C8;
    case 0x80990CAu: goto L_80990CA;
    case 0x80990CCu: goto L_80990CC;
    case 0x80990CEu: goto L_80990CE;
    case 0x80990D0u: goto L_80990D0;
    case 0x80990D2u: goto L_80990D2;
    case 0x80990D4u: goto L_80990D4;
    case 0x80990D6u: goto L_80990D6;
    case 0x80990D8u: goto L_80990D8;
    case 0x80990DAu: goto L_80990DA;
    case 0x80990DCu: goto L_80990DC;
    case 0x80990DEu: goto L_80990DE;
    case 0x80990E0u: goto L_80990E0;
    case 0x80990E2u: goto L_80990E2;
    case 0x80990E4u: goto L_80990E4;
    default: goto bad;
    }
L_8099084: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8099086: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8099088: cyc -= 2; r14 = 0x809808Cu;
L_809908A: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x809908Du; pc = t & ~1u; goto out; }
L_809908C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809908E: cyc -= 2; CMP(r1, 0x0u);
L_8099090: cyc -= 2; if (!fz) goto L_80990B2;
L_8099092: cyc -= 2; r0 = rd8(r4 + 14);
L_8099094: cyc -= 2; CMP(r0, 0x1u);
L_8099096: cyc -= 2; if (!fc || fz) goto L_809909E;
L_8099098: cyc -= 2; SUBS(r0, r0, 0x2u);
L_809909A: cyc -= 2; w8(r4 + 14, r0);
L_809909C: cyc -= 2; goto L_80990A0;
L_809909E: cyc -= 2; w8(r4 + 14, r1);
L_80990A0: cyc -= 2; r0 = rd8(r4 + 14);
L_80990A2: cyc -= 2; CMP(r0, 0x0u);
L_80990A4: cyc -= 2; if (!fz) goto L_80990B8;
L_80990A6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80990A8: cyc -= 2; w8(r4 + 12, r0);
L_80990AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80990AC: cyc -= 2; r14 = 0x805E0B0u;
L_80990AE: cyc -= 2; { u32 t = r14 + 1592; r14 = 0x80990B1u; pc = t & ~1u; goto out; }
L_80990B0: cyc -= 2; { pc = 0x809910Cu; goto out; }
L_80990B2: cyc -= 2; r0 = rd8(r4 + 14);
L_80990B4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80990B6: cyc -= 2; w8(r4 + 14, r0);
L_80990B8: cyc -= 2; r1 = 0x8122EF8u;
L_80990BA: cyc -= 2; r0 = rd8(r4 + 14);
L_80990BC: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
L_80990BE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80990C0: cyc -= 2; ADDS(r0, r0, r1);
L_80990C2: cyc -= 2; r2 = ldr16(r0 + 0);
L_80990C4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80990C6: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80990C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80990CA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80990CC: cyc -= 2; r14 = 0x805E0D0u;
L_80990CE: cyc -= 2; { u32 t = r14 + 1620; r14 = 0x80990D1u; pc = t & ~1u; goto out; }
L_80990D0: cyc -= 2; r0 = rd8(r4 + 10);
L_80990D2: cyc -= 2; CMP(r0, 0x1u);
L_80990D4: cyc -= 2; if (fz) { pc = 0x80990FCu; goto out; }
L_80990D6: cyc -= 2; CMP(r0, 0x2u);
L_80990D8: cyc -= 2; if (fz) { pc = 0x80990ECu; goto out; }
L_80990DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80990DC: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80990DE: cyc -= 2; r0 = ldr16(r0 + 0);
L_80990E0: cyc -= 2; r14 = 0x807C0E4u;
L_80990E2: cyc -= 2; { u32 t = r14 + 1544; r14 = 0x80990E5u; pc = t & ~1u; goto out; }
L_80990E4: cyc -= 2; { pc = 0x80990FCu; goto out; }
    pc = 0x80990E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8286(void)
{
    REGS();
    switch (pc) {
    case 0x80990ECu: goto L_80990EC;
    case 0x80990EEu: goto L_80990EE;
    case 0x80990F0u: goto L_80990F0;
    case 0x80990F2u: goto L_80990F2;
    case 0x80990F4u: goto L_80990F4;
    case 0x80990F6u: goto L_80990F6;
    case 0x80990F8u: goto L_80990F8;
    case 0x80990FAu: goto L_80990FA;
    case 0x80990FCu: goto L_80990FC;
    case 0x80990FEu: goto L_80990FE;
    case 0x8099100u: goto L_8099100;
    case 0x8099102u: goto L_8099102;
    case 0x8099104u: goto L_8099104;
    case 0x8099106u: goto L_8099106;
    case 0x8099108u: goto L_8099108;
    case 0x809910Au: goto L_809910A;
    case 0x809910Cu: goto L_809910C;
    default: goto bad;
    }
L_80990EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80990EE: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80990F0: cyc -= 2; r3 = ldr16(r0 + 0);
L_80990F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80990F4: cyc -= 2; r1 = 0x53u; NZ(r1);
L_80990F6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80990F8: cyc -= 2; r14 = 0x80A20FCu;
L_80990FA: cyc -= 2; { u32 t = r14 + 348; r14 = 0x80990FDu; pc = t & ~1u; goto out; }
L_80990FC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80990FE: cyc -= 2; w8(r4 + 12, r0);
L_8099100: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8099102: cyc -= 2; w8(r4 + 14, r0);
L_8099104: cyc -= 2; r1 = rd8(r4 + 16);
L_8099106: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8099108: cyc -= 2; r0 &= r1; NZ(r0);
L_809910A: cyc -= 2; w8(r4 + 16, r0);
L_809910C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809910Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8287(void)
{
    REGS();
    switch (pc) {
    case 0x8099110u: goto L_8099110;
    case 0x8099112u: goto L_8099112;
    case 0x8099114u: goto L_8099114;
    case 0x8099116u: goto L_8099116;
    case 0x8099118u: goto L_8099118;
    case 0x809911Au: goto L_809911A;
    case 0x809911Cu: goto L_809911C;
    case 0x809911Eu: goto L_809911E;
    case 0x8099120u: goto L_8099120;
    case 0x8099122u: goto L_8099122;
    case 0x8099124u: goto L_8099124;
    case 0x8099126u: goto L_8099126;
    case 0x8099128u: goto L_8099128;
    case 0x809912Au: goto L_809912A;
    case 0x809912Cu: goto L_809912C;
    case 0x809912Eu: goto L_809912E;
    case 0x8099130u: goto L_8099130;
    case 0x8099132u: goto L_8099132;
    case 0x8099134u: goto L_8099134;
    case 0x8099136u: goto L_8099136;
    case 0x8099138u: goto L_8099138;
    case 0x809913Au: goto L_809913A;
    case 0x809913Cu: goto L_809913C;
    case 0x809913Eu: goto L_809913E;
    case 0x8099140u: goto L_8099140;
    case 0x8099142u: goto L_8099142;
    case 0x8099144u: goto L_8099144;
    case 0x8099146u: goto L_8099146;
    case 0x8099148u: goto L_8099148;
    case 0x809914Au: goto L_809914A;
    case 0x809914Cu: goto L_809914C;
    case 0x809914Eu: goto L_809914E;
    case 0x8099150u: goto L_8099150;
    case 0x8099152u: goto L_8099152;
    case 0x8099154u: goto L_8099154;
    case 0x8099156u: goto L_8099156;
    case 0x8099158u: goto L_8099158;
    case 0x809915Au: goto L_809915A;
    case 0x809915Cu: goto L_809915C;
    case 0x809915Eu: goto L_809915E;
    case 0x8099160u: goto L_8099160;
    case 0x8099162u: goto L_8099162;
    case 0x8099164u: goto L_8099164;
    case 0x8099166u: goto L_8099166;
    case 0x8099168u: goto L_8099168;
    case 0x809916Au: goto L_809916A;
    case 0x809916Cu: goto L_809916C;
    case 0x809916Eu: goto L_809916E;
    case 0x8099170u: goto L_8099170;
    case 0x8099172u: goto L_8099172;
    case 0x8099174u: goto L_8099174;
    case 0x8099176u: goto L_8099176;
    case 0x8099178u: goto L_8099178;
    case 0x809917Au: goto L_809917A;
    case 0x809917Cu: goto L_809917C;
    case 0x809917Eu: goto L_809917E;
    case 0x8099180u: goto L_8099180;
    case 0x8099182u: goto L_8099182;
    case 0x8099184u: goto L_8099184;
    case 0x8099186u: goto L_8099186;
    case 0x8099188u: goto L_8099188;
    case 0x809918Au: goto L_809918A;
    case 0x809918Cu: goto L_809918C;
    case 0x809918Eu: goto L_809918E;
    case 0x8099190u: goto L_8099190;
    case 0x8099192u: goto L_8099192;
    case 0x8099194u: goto L_8099194;
    case 0x8099196u: goto L_8099196;
    case 0x8099198u: goto L_8099198;
    case 0x809919Au: goto L_809919A;
    case 0x809919Cu: goto L_809919C;
    case 0x809919Eu: goto L_809919E;
    default: goto bad;
    }
L_8099110: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8099112: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8099114: cyc -= 2; r0 = rd8(r5 + 14);
L_8099116: cyc -= 2; SUBS(r1, r0, 0x1u);
L_8099118: cyc -= 2; w8(r5 + 14, r1);
L_809911A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809911C: cyc -= 2; CMP(r0, 0x0u);
L_809911E: cyc -= 2; if (!fz) goto L_8099126;
L_8099120: cyc -= 2; r14 = 0x805E124u;
L_8099122: cyc -= 2; { u32 t = r14 + 228; r14 = 0x8099125u; pc = t & ~1u; goto out; }
L_8099124: cyc -= 2; goto L_809919E;
L_8099126: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8099128: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_809912A: cyc -= 2; CMP(r0, 0x30u);
L_809912C: cyc -= 2; if (!fz) goto L_8099134;
L_809912E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099130: cyc -= 2; r14 = 0x8099134u;
L_8099132: cyc -= 2; { u32 t = r14 + 884; r14 = 0x8099135u; pc = t & ~1u; goto out; }
L_8099134: cyc -= 2; r0 = rd8(r5 + 14);
L_8099136: cyc -= 2; r4 = 0x3Cu; NZ(r4);
L_8099138: cyc -= 2; SUBS(r4, r4, r0);
L_809913A: cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r4 = v << 5; NZ(r4); }
L_809913C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809913E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8099140: cyc -= 2; ADDS(r4, r4, r1);
L_8099142: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099144: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8099146: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8099148: cyc -= 2; r14 = 0x805E14Cu;
L_809914A: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x809914Du; pc = t & ~1u; goto out; }
L_809914C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809914E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8099150: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8099152: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8099154: cyc -= 2; r14 = 0x806F158u;
L_8099156: cyc -= 2; { u32 t = r14 + 1500; r14 = 0x8099159u; pc = t & ~1u; goto out; }
L_8099158: cyc -= 2; r0 = 0xFu; NZ(r0);
L_809915A: cyc -= 2; r1 = 0x11u; NZ(r1);
L_809915C: cyc -= 2; r2 = 0x40u; NZ(r2);
L_809915E: cyc -= 2; r14 = 0x80A2162u;
L_8099160: cyc -= 2; { u32 t = r14 + 26; r14 = 0x8099163u; pc = t & ~1u; goto out; }
L_8099162: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8099164: cyc -= 2; CMP(r6, 0x0u);
L_8099166: cyc -= 2; if (fz) goto L_809919E;
L_8099168: cyc -= 2; r14 = 0x800016Cu;
L_809916A: cyc -= 2; { u32 t = r14 + 3372; r14 = 0x809916Du; pc = t & ~1u; goto out; }
L_809916C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809916E: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8099170: cyc -= 2; r1 = 0x21u; NZ(r1);
L_8099172: cyc -= 2; r14 = 0x8000176u;
L_8099174: cyc -= 2; { u32 t = r14 + 3514; r14 = 0x8099177u; pc = t & ~1u; goto out; }
L_8099176: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8099178: cyc -= 2; SUBS(r2, r2, 0x10u);
L_809917A: cyc -= 2; r0 = 0xFu; NZ(r0);
L_809917C: cyc -= 2; r0 &= r4; NZ(r0);
L_809917E: cyc -= 2; SUBS(r4, r0, 0x4u);
L_8099180: cyc -= 2; ADDS(r3, r6, 0x0u);
L_8099182: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8099184: cyc -= 2; r1 = rd8(r3 + 0);
L_8099186: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8099188: cyc -= 2; SUBS(r0, 0u, r0);
L_809918A: cyc -= 2; r0 &= r1; NZ(r0);
L_809918C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809918E: cyc -= 2; r0 |= r1; NZ(r0);
L_8099190: cyc -= 2; w8(r3 + 0, r0);
L_8099192: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8099194: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8099196: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099198: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809919A: cyc -= 2; r14 = 0x806F19Eu;
L_809919C: cyc -= 2; { u32 t = r14 + 746; r14 = 0x809919Fu; pc = t & ~1u; goto out; }
L_809919E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80991A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8288(void)
{
    REGS();
    switch (pc) {
    case 0x80991A0u: goto L_80991A0;
    case 0x80991A2u: goto L_80991A2;
    case 0x80991A4u: goto L_80991A4;
    case 0x80991A6u: goto L_80991A6;
    case 0x80991A8u: goto L_80991A8;
    case 0x80991AAu: goto L_80991AA;
    case 0x80991ACu: goto L_80991AC;
    case 0x80991AEu: goto L_80991AE;
    case 0x80991B0u: goto L_80991B0;
    case 0x80991B2u: goto L_80991B2;
    case 0x80991B4u: goto L_80991B4;
    case 0x80991B6u: goto L_80991B6;
    case 0x80991B8u: goto L_80991B8;
    case 0x80991BAu: goto L_80991BA;
    case 0x80991BCu: goto L_80991BC;
    case 0x80991BEu: goto L_80991BE;
    case 0x80991C0u: goto L_80991C0;
    case 0x80991C2u: goto L_80991C2;
    case 0x80991C4u: goto L_80991C4;
    case 0x80991C6u: goto L_80991C6;
    case 0x80991C8u: goto L_80991C8;
    case 0x80991CAu: goto L_80991CA;
    case 0x80991CCu: goto L_80991CC;
    case 0x80991CEu: goto L_80991CE;
    case 0x80991D0u: goto L_80991D0;
    case 0x80991D2u: goto L_80991D2;
    case 0x80991D4u: goto L_80991D4;
    case 0x80991D6u: goto L_80991D6;
    case 0x80991D8u: goto L_80991D8;
    case 0x80991DAu: goto L_80991DA;
    case 0x80991DCu: goto L_80991DC;
    case 0x80991DEu: goto L_80991DE;
    case 0x80991E0u: goto L_80991E0;
    case 0x80991E2u: goto L_80991E2;
    case 0x80991E4u: goto L_80991E4;
    case 0x80991E6u: goto L_80991E6;
    case 0x80991E8u: goto L_80991E8;
    case 0x80991EAu: goto L_80991EA;
    case 0x80991ECu: goto L_80991EC;
    case 0x80991EEu: goto L_80991EE;
    case 0x80991F0u: goto L_80991F0;
    case 0x80991F2u: goto L_80991F2;
    case 0x80991F4u: goto L_80991F4;
    case 0x80991F6u: goto L_80991F6;
    default: goto bad;
    }
L_80991A0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80991A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80991A4: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80991A6: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80991A8: cyc -= 2; r3 = 0x3000BF0u;
L_80991AA: cyc -= 2; r1 = ldr16(r3 + 6);
L_80991AC: cyc -= 2; SUBS(r0, r0, r1);
L_80991AE: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r6 = (u32)((s32)v >> 4); NZ(r6); }
L_80991B0: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80991B2: cyc -= 2; r6 &= r2; NZ(r6);
L_80991B4: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80991B6: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80991B8: cyc -= 2; r1 = ldr16(r3 + 8);
L_80991BA: cyc -= 2; SUBS(r0, r0, r1);
L_80991BC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80991BE: cyc -= 2; r0 &= r2; NZ(r0);
L_80991C0: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80991C2: cyc -= 2; r6 |= r0; NZ(r6);
L_80991C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80991C6: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_80991C8: cyc -= 2; w16(r0 + 0, r6);
L_80991CA: cyc -= 2; r2 = ldr16(r4 + 46);
L_80991CC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80991CE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80991D0: cyc -= 2; r1 &= r2; NZ(r1);
L_80991D2: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80991D4: cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r1 = v >> 19; NZ(r1); }
L_80991D6: cyc -= 2; r2 = ldr16(r4 + 50);
L_80991D8: cyc -= 2; r0 &= r2; NZ(r0);
L_80991DA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80991DC: cyc -= 2; { u32 v = r0; fc = (v >> 17) & 1; r0 = (u32)((s32)v >> 18); NZ(r0); }
L_80991DE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80991E0: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_80991E2: cyc -= 2; ADDS(r1, r1, r0);
L_80991E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80991E6: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80991E8: cyc -= 2; w16(r0 + 0, r1);
L_80991EA: cyc -= 2; CMP(r1, 0x2u);
L_80991EC: cyc -= 2; if (fz) { pc = 0x80992DCu; goto out; }
L_80991EE: cyc -= 2; CMP(r1, 0x2u);
L_80991F0: cyc -= 2; if (fc && !fz) { pc = 0x80991FCu; goto out; }
L_80991F2: cyc -= 2; CMP(r1, 0x1u);
L_80991F4: cyc -= 2; if (fz) { pc = 0x8099238u; goto out; }
L_80991F6: cyc -= 2; { pc = 0x8099202u; goto out; }
    pc = 0x80991F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8289(void)
{
    REGS();
    switch (pc) {
    case 0x80991FCu: goto L_80991FC;
    case 0x80991FEu: goto L_80991FE;
    case 0x8099200u: goto L_8099200;
    case 0x8099202u: goto L_8099202;
    case 0x8099204u: goto L_8099204;
    case 0x8099206u: goto L_8099206;
    case 0x8099208u: goto L_8099208;
    case 0x809920Au: goto L_809920A;
    case 0x809920Cu: goto L_809920C;
    case 0x809920Eu: goto L_809920E;
    case 0x8099210u: goto L_8099210;
    case 0x8099212u: goto L_8099212;
    case 0x8099214u: goto L_8099214;
    case 0x8099216u: goto L_8099216;
    case 0x8099218u: goto L_8099218;
    case 0x809921Au: goto L_809921A;
    case 0x809921Cu: goto L_809921C;
    case 0x809921Eu: goto L_809921E;
    case 0x8099220u: goto L_8099220;
    case 0x8099222u: goto L_8099222;
    case 0x8099224u: goto L_8099224;
    case 0x8099226u: goto L_8099226;
    case 0x8099228u: goto L_8099228;
    case 0x809922Au: goto L_809922A;
    case 0x809922Cu: goto L_809922C;
    case 0x809922Eu: goto L_809922E;
    case 0x8099230u: goto L_8099230;
    case 0x8099232u: goto L_8099232;
    default: goto bad;
    }
L_80991FC: cyc -= 2; CMP(r1, 0x3u);
L_80991FE: cyc -= 2; if (!fz) goto L_8099202;
L_8099200: cyc -= 2; { pc = 0x8099380u; goto out; }
L_8099202: cyc -= 2; r5 = 0x4022u;
L_8099204: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8099206: cyc -= 2; SUBS(r1, r1, 0x41u);
L_8099208: cyc -= 2; ADDS(r4, r4, 0x38u);
L_809920A: cyc -= 2; r2 = rd8(r4 + 0);
L_809920C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809920E: cyc -= 2; r14 = 0x7FFF212u;
L_8099210: cyc -= 2; { u32 t = r14 + 3988; r14 = 0x8099213u; pc = t & ~1u; goto out; }
L_8099212: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8099214: cyc -= 2; SUBS(r1, r1, 0x40u);
L_8099216: cyc -= 2; r2 = rd8(r4 + 0);
L_8099218: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809921A: cyc -= 2; r14 = 0x7FFF21Eu;
L_809921C: cyc -= 2; { u32 t = r14 + 3976; r14 = 0x809921Fu; pc = t & ~1u; goto out; }
L_809921E: cyc -= 2; SUBS(r1, r6, 0x1u);
L_8099220: cyc -= 2; r2 = rd8(r4 + 0);
L_8099222: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099224: cyc -= 2; r14 = 0x7FFF228u;
L_8099226: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x8099229u; pc = t & ~1u; goto out; }
L_8099228: cyc -= 2; r2 = rd8(r4 + 0);
L_809922A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809922C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809922E: cyc -= 2; r14 = 0x7FFF232u;
L_8099230: cyc -= 2; { u32 t = r14 + 3956; r14 = 0x8099233u; pc = t & ~1u; goto out; }
L_8099232: cyc -= 2; { pc = 0x8099480u; goto out; }
    pc = 0x8099234u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8290(void)
{
    REGS();
    switch (pc) {
    case 0x8099238u: goto L_8099238;
    case 0x809923Au: goto L_809923A;
    case 0x809923Cu: goto L_809923C;
    case 0x809923Eu: goto L_809923E;
    case 0x8099240u: goto L_8099240;
    case 0x8099242u: goto L_8099242;
    case 0x8099244u: goto L_8099244;
    case 0x8099246u: goto L_8099246;
    case 0x8099248u: goto L_8099248;
    case 0x809924Au: goto L_809924A;
    case 0x809924Cu: goto L_809924C;
    case 0x809924Eu: goto L_809924E;
    case 0x8099250u: goto L_8099250;
    case 0x8099252u: goto L_8099252;
    case 0x8099254u: goto L_8099254;
    case 0x8099256u: goto L_8099256;
    case 0x8099258u: goto L_8099258;
    case 0x809925Au: goto L_809925A;
    case 0x809925Cu: goto L_809925C;
    case 0x809925Eu: goto L_809925E;
    case 0x8099260u: goto L_8099260;
    case 0x8099262u: goto L_8099262;
    case 0x8099264u: goto L_8099264;
    case 0x8099266u: goto L_8099266;
    case 0x8099268u: goto L_8099268;
    case 0x809926Au: goto L_809926A;
    case 0x809926Cu: goto L_809926C;
    case 0x809926Eu: goto L_809926E;
    case 0x8099270u: goto L_8099270;
    case 0x8099272u: goto L_8099272;
    case 0x8099274u: goto L_8099274;
    case 0x8099276u: goto L_8099276;
    case 0x8099278u: goto L_8099278;
    case 0x809927Au: goto L_809927A;
    case 0x809927Cu: goto L_809927C;
    case 0x809927Eu: goto L_809927E;
    case 0x8099280u: goto L_8099280;
    case 0x8099282u: goto L_8099282;
    case 0x8099284u: goto L_8099284;
    case 0x8099286u: goto L_8099286;
    case 0x8099288u: goto L_8099288;
    case 0x809928Au: goto L_809928A;
    case 0x809928Cu: goto L_809928C;
    case 0x809928Eu: goto L_809928E;
    case 0x8099290u: goto L_8099290;
    case 0x8099292u: goto L_8099292;
    case 0x8099294u: goto L_8099294;
    case 0x8099296u: goto L_8099296;
    case 0x8099298u: goto L_8099298;
    case 0x809929Au: goto L_809929A;
    case 0x809929Cu: goto L_809929C;
    case 0x809929Eu: goto L_809929E;
    case 0x80992A0u: goto L_80992A0;
    case 0x80992A2u: goto L_80992A2;
    case 0x80992A4u: goto L_80992A4;
    case 0x80992A6u: goto L_80992A6;
    case 0x80992A8u: goto L_80992A8;
    case 0x80992AAu: goto L_80992AA;
    case 0x80992ACu: goto L_80992AC;
    case 0x80992AEu: goto L_80992AE;
    case 0x80992B0u: goto L_80992B0;
    case 0x80992B2u: goto L_80992B2;
    case 0x80992B4u: goto L_80992B4;
    case 0x80992B6u: goto L_80992B6;
    case 0x80992B8u: goto L_80992B8;
    case 0x80992BAu: goto L_80992BA;
    case 0x80992BCu: goto L_80992BC;
    case 0x80992BEu: goto L_80992BE;
    case 0x80992C0u: goto L_80992C0;
    case 0x80992C2u: goto L_80992C2;
    case 0x80992C4u: goto L_80992C4;
    case 0x80992C6u: goto L_80992C6;
    case 0x80992C8u: goto L_80992C8;
    case 0x80992CAu: goto L_80992CA;
    case 0x80992CCu: goto L_80992CC;
    default: goto bad;
    }
L_8099238: cyc -= 2; ADDS(r5, r6, 0x0u);
L_809923A: cyc -= 2; SUBS(r5, r5, 0x41u);
L_809923C: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809923E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8099240: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8099242: cyc -= 2; r1 = rd8(r4 + 0);
L_8099244: cyc -= 2; r14 = 0x8000248u;
L_8099246: cyc -= 2; { u32 t = r14 + 200; r14 = 0x8099249u; pc = t & ~1u; goto out; }
L_8099248: cyc -= 2; r1 = 0x4024u;
L_809924A: cyc -= 2; CMP(r0, 0x12u);
L_809924C: cyc -= 2; if (!fz) goto L_8099250;
L_809924E: cyc -= 2; ADDS(r1, r1, 0x55u);
L_8099250: cyc -= 2; r2 = rd8(r4 + 0);
L_8099252: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8099254: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8099256: cyc -= 2; r14 = 0x7FFF25Au;
L_8099258: cyc -= 2; { u32 t = r14 + 3916; r14 = 0x809925Bu; pc = t & ~1u; goto out; }
L_809925A: cyc -= 2; r7 = 0x4022u;
L_809925C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809925E: cyc -= 2; SUBS(r1, r1, 0x40u);
L_8099260: cyc -= 2; r2 = rd8(r4 + 0);
L_8099262: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8099264: cyc -= 2; r14 = 0x7FFF268u;
L_8099266: cyc -= 2; { u32 t = r14 + 3902; r14 = 0x8099269u; pc = t & ~1u; goto out; }
L_8099268: cyc -= 2; ADDS(r5, r6, 0x0u);
L_809926A: cyc -= 2; SUBS(r5, r5, 0x3Fu);
L_809926C: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809926E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8099270: cyc -= 2; r1 = rd8(r4 + 0);
L_8099272: cyc -= 2; r14 = 0x8000276u;
L_8099274: cyc -= 2; { u32 t = r14 + 154; r14 = 0x8099277u; pc = t & ~1u; goto out; }
L_8099276: cyc -= 2; r1 = 0x4025u;
L_8099278: cyc -= 2; CMP(r0, 0x12u);
L_809927A: cyc -= 2; if (!fz) goto L_809927E;
L_809927C: cyc -= 2; ADDS(r1, r1, 0x56u);
L_809927E: cyc -= 2; r2 = rd8(r4 + 0);
L_8099280: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8099282: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8099284: cyc -= 2; r14 = 0x7FFF288u;
L_8099286: cyc -= 2; { u32 t = r14 + 3870; r14 = 0x8099289u; pc = t & ~1u; goto out; }
L_8099288: cyc -= 2; SUBS(r5, r6, 0x1u);
L_809928A: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809928C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_809928E: cyc -= 2; r1 = rd8(r4 + 0);
L_8099290: cyc -= 2; r14 = 0x8000294u;
L_8099292: cyc -= 2; { u32 t = r14 + 124; r14 = 0x8099295u; pc = t & ~1u; goto out; }
L_8099294: cyc -= 2; r1 = 0x4024u;
L_8099296: cyc -= 2; CMP(r0, 0x12u);
L_8099298: cyc -= 2; if (!fz) goto L_809929C;
L_809929A: cyc -= 2; ADDS(r1, r1, 0x55u);
L_809929C: cyc -= 2; r2 = rd8(r4 + 0);
L_809929E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80992A0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80992A2: cyc -= 2; r14 = 0x7FFF2A6u;
L_80992A4: cyc -= 2; { u32 t = r14 + 3840; r14 = 0x80992A7u; pc = t & ~1u; goto out; }
L_80992A6: cyc -= 2; r2 = rd8(r4 + 0);
L_80992A8: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80992AA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80992AC: cyc -= 2; r14 = 0x7FFF2B0u;
L_80992AE: cyc -= 2; { u32 t = r14 + 3830; r14 = 0x80992B1u; pc = t & ~1u; goto out; }
L_80992B0: cyc -= 2; ADDS(r5, r6, 0x1u);
L_80992B2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80992B4: cyc -= 2; r1 = rd8(r4 + 0);
L_80992B6: cyc -= 2; r14 = 0x80002BAu;
L_80992B8: cyc -= 2; { u32 t = r14 + 86; r14 = 0x80992BBu; pc = t & ~1u; goto out; }
L_80992BA: cyc -= 2; r1 = 0x4025u;
L_80992BC: cyc -= 2; CMP(r0, 0x12u);
L_80992BE: cyc -= 2; if (!fz) goto L_80992C2;
L_80992C0: cyc -= 2; ADDS(r1, r1, 0x56u);
L_80992C2: cyc -= 2; r2 = rd8(r4 + 0);
L_80992C4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80992C6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80992C8: cyc -= 2; r14 = 0x7FFF2CCu;
L_80992CA: cyc -= 2; { u32 t = r14 + 3802; r14 = 0x80992CDu; pc = t & ~1u; goto out; }
L_80992CC: cyc -= 2; { pc = 0x8099480u; goto out; }
    pc = 0x80992CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8291(void)
{
    REGS();
    switch (pc) {
    case 0x80992DCu: goto L_80992DC;
    case 0x80992DEu: goto L_80992DE;
    case 0x80992E0u: goto L_80992E0;
    case 0x80992E2u: goto L_80992E2;
    case 0x80992E4u: goto L_80992E4;
    case 0x80992E6u: goto L_80992E6;
    case 0x80992E8u: goto L_80992E8;
    case 0x80992EAu: goto L_80992EA;
    case 0x80992ECu: goto L_80992EC;
    case 0x80992EEu: goto L_80992EE;
    case 0x80992F0u: goto L_80992F0;
    case 0x80992F2u: goto L_80992F2;
    case 0x80992F4u: goto L_80992F4;
    case 0x80992F6u: goto L_80992F6;
    case 0x80992F8u: goto L_80992F8;
    case 0x80992FAu: goto L_80992FA;
    case 0x80992FCu: goto L_80992FC;
    case 0x80992FEu: goto L_80992FE;
    case 0x8099300u: goto L_8099300;
    case 0x8099302u: goto L_8099302;
    case 0x8099304u: goto L_8099304;
    case 0x8099306u: goto L_8099306;
    case 0x8099308u: goto L_8099308;
    case 0x809930Au: goto L_809930A;
    case 0x809930Cu: goto L_809930C;
    case 0x809930Eu: goto L_809930E;
    case 0x8099310u: goto L_8099310;
    case 0x8099312u: goto L_8099312;
    case 0x8099314u: goto L_8099314;
    case 0x8099316u: goto L_8099316;
    case 0x8099318u: goto L_8099318;
    case 0x809931Au: goto L_809931A;
    case 0x809931Cu: goto L_809931C;
    case 0x809931Eu: goto L_809931E;
    case 0x8099320u: goto L_8099320;
    case 0x8099322u: goto L_8099322;
    case 0x8099324u: goto L_8099324;
    case 0x8099326u: goto L_8099326;
    case 0x8099328u: goto L_8099328;
    case 0x809932Au: goto L_809932A;
    case 0x809932Cu: goto L_809932C;
    case 0x809932Eu: goto L_809932E;
    case 0x8099330u: goto L_8099330;
    case 0x8099332u: goto L_8099332;
    case 0x8099334u: goto L_8099334;
    case 0x8099336u: goto L_8099336;
    case 0x8099338u: goto L_8099338;
    case 0x809933Au: goto L_809933A;
    case 0x809933Cu: goto L_809933C;
    case 0x809933Eu: goto L_809933E;
    case 0x8099340u: goto L_8099340;
    case 0x8099342u: goto L_8099342;
    case 0x8099344u: goto L_8099344;
    case 0x8099346u: goto L_8099346;
    case 0x8099348u: goto L_8099348;
    case 0x809934Au: goto L_809934A;
    case 0x809934Cu: goto L_809934C;
    case 0x809934Eu: goto L_809934E;
    case 0x8099350u: goto L_8099350;
    case 0x8099352u: goto L_8099352;
    case 0x8099354u: goto L_8099354;
    case 0x8099356u: goto L_8099356;
    case 0x8099358u: goto L_8099358;
    case 0x809935Au: goto L_809935A;
    case 0x809935Cu: goto L_809935C;
    case 0x809935Eu: goto L_809935E;
    case 0x8099360u: goto L_8099360;
    case 0x8099362u: goto L_8099362;
    case 0x8099364u: goto L_8099364;
    case 0x8099366u: goto L_8099366;
    case 0x8099368u: goto L_8099368;
    case 0x809936Au: goto L_809936A;
    case 0x809936Cu: goto L_809936C;
    case 0x809936Eu: goto L_809936E;
    case 0x8099370u: goto L_8099370;
    case 0x8099372u: goto L_8099372;
    default: goto bad;
    }
L_80992DC: cyc -= 2; ADDS(r7, r6, 0x0u);
L_80992DE: cyc -= 2; SUBS(r7, r7, 0x41u);
L_80992E0: cyc -= 2; { u32 v = r7; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80992E2: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80992E4: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80992E6: cyc -= 2; ADDS(r5, r5, 0x38u);
L_80992E8: cyc -= 2; r1 = rd8(r5 + 0);
L_80992EA: cyc -= 2; r14 = 0x80002EEu;
L_80992EC: cyc -= 2; { u32 t = r14 + 34; r14 = 0x80992EFu; pc = t & ~1u; goto out; }
L_80992EE: cyc -= 2; r1 = 0x4023u;
L_80992F0: cyc -= 2; CMP(r0, 0x12u);
L_80992F2: cyc -= 2; if (!fz) goto L_80992F6;
L_80992F4: cyc -= 2; ADDS(r1, r1, 0x54u);
L_80992F6: cyc -= 2; r2 = rd8(r5 + 0);
L_80992F8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80992FA: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80992FC: cyc -= 2; r14 = 0x7FFF300u;
L_80992FE: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x8099301u; pc = t & ~1u; goto out; }
L_8099300: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8099302: cyc -= 2; SUBS(r4, r4, 0x40u);
L_8099304: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8099306: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8099308: cyc -= 2; r1 = rd8(r5 + 0);
L_809930A: cyc -= 2; r14 = 0x800030Eu;
L_809930C: cyc -= 2; { u32 t = r14 + 2; r14 = 0x809930Fu; pc = t & ~1u; goto out; }
L_809930E: cyc -= 2; r1 = 0x4023u;
L_8099310: cyc -= 2; CMP(r0, 0x12u);
L_8099312: cyc -= 2; if (!fz) goto L_8099316;
L_8099314: cyc -= 2; ADDS(r1, r1, 0x54u);
L_8099316: cyc -= 2; r2 = rd8(r5 + 0);
L_8099318: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809931A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809931C: cyc -= 2; r14 = 0x7FFF320u;
L_809931E: cyc -= 2; { u32 t = r14 + 3718; r14 = 0x8099321u; pc = t & ~1u; goto out; }
L_8099320: cyc -= 2; r4 = 0x4022u;
L_8099322: cyc -= 2; SUBS(r1, r6, 0x1u);
L_8099324: cyc -= 2; r2 = rd8(r5 + 0);
L_8099326: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8099328: cyc -= 2; r14 = 0x7FFF32Cu;
L_809932A: cyc -= 2; { u32 t = r14 + 3706; r14 = 0x809932Du; pc = t & ~1u; goto out; }
L_809932C: cyc -= 2; r2 = rd8(r5 + 0);
L_809932E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8099330: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8099332: cyc -= 2; r14 = 0x7FFF336u;
L_8099334: cyc -= 2; { u32 t = r14 + 3696; r14 = 0x8099337u; pc = t & ~1u; goto out; }
L_8099336: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8099338: cyc -= 2; ADDS(r4, r4, 0x3Fu);
L_809933A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809933C: cyc -= 2; r1 = rd8(r5 + 0);
L_809933E: cyc -= 2; r14 = 0x7FFF342u;
L_8099340: cyc -= 2; { u32 t = r14 + 4046; r14 = 0x8099343u; pc = t & ~1u; goto out; }
L_8099342: cyc -= 2; r1 = 0x4026u;
L_8099344: cyc -= 2; CMP(r0, 0x12u);
L_8099346: cyc -= 2; if (!fz) goto L_809934A;
L_8099348: cyc -= 2; ADDS(r1, r1, 0x56u);
L_809934A: cyc -= 2; r2 = rd8(r5 + 0);
L_809934C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809934E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8099350: cyc -= 2; r14 = 0x7FFF354u;
L_8099352: cyc -= 2; { u32 t = r14 + 3666; r14 = 0x8099355u; pc = t & ~1u; goto out; }
L_8099354: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8099356: cyc -= 2; ADDS(r4, r4, 0x40u);
L_8099358: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809935A: cyc -= 2; r1 = rd8(r5 + 0);
L_809935C: cyc -= 2; r14 = 0x7FFF360u;
L_809935E: cyc -= 2; { u32 t = r14 + 4016; r14 = 0x8099361u; pc = t & ~1u; goto out; }
L_8099360: cyc -= 2; r1 = 0x4026u;
L_8099362: cyc -= 2; CMP(r0, 0x12u);
L_8099364: cyc -= 2; if (!fz) goto L_8099368;
L_8099366: cyc -= 2; ADDS(r1, r1, 0x56u);
L_8099368: cyc -= 2; r2 = rd8(r5 + 0);
L_809936A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809936C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809936E: cyc -= 2; r14 = 0x7FFF372u;
L_8099370: cyc -= 2; { u32 t = r14 + 3636; r14 = 0x8099373u; pc = t & ~1u; goto out; }
L_8099372: cyc -= 2; { pc = 0x8099480u; goto out; }
    pc = 0x8099374u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8292(void)
{
    REGS();
    switch (pc) {
    case 0x8099380u: goto L_8099380;
    case 0x8099382u: goto L_8099382;
    case 0x8099384u: goto L_8099384;
    case 0x8099386u: goto L_8099386;
    case 0x8099388u: goto L_8099388;
    case 0x809938Au: goto L_809938A;
    case 0x809938Cu: goto L_809938C;
    case 0x809938Eu: goto L_809938E;
    case 0x8099390u: goto L_8099390;
    case 0x8099392u: goto L_8099392;
    case 0x8099394u: goto L_8099394;
    case 0x8099396u: goto L_8099396;
    case 0x8099398u: goto L_8099398;
    case 0x809939Au: goto L_809939A;
    case 0x809939Cu: goto L_809939C;
    case 0x809939Eu: goto L_809939E;
    case 0x80993A0u: goto L_80993A0;
    case 0x80993A2u: goto L_80993A2;
    case 0x80993A4u: goto L_80993A4;
    case 0x80993A6u: goto L_80993A6;
    case 0x80993A8u: goto L_80993A8;
    case 0x80993AAu: goto L_80993AA;
    case 0x80993ACu: goto L_80993AC;
    case 0x80993AEu: goto L_80993AE;
    case 0x80993B0u: goto L_80993B0;
    case 0x80993B2u: goto L_80993B2;
    case 0x80993B4u: goto L_80993B4;
    case 0x80993B6u: goto L_80993B6;
    case 0x80993B8u: goto L_80993B8;
    case 0x80993BAu: goto L_80993BA;
    case 0x80993BCu: goto L_80993BC;
    case 0x80993BEu: goto L_80993BE;
    case 0x80993C0u: goto L_80993C0;
    case 0x80993C2u: goto L_80993C2;
    case 0x80993C4u: goto L_80993C4;
    case 0x80993C6u: goto L_80993C6;
    case 0x80993C8u: goto L_80993C8;
    case 0x80993CAu: goto L_80993CA;
    case 0x80993CCu: goto L_80993CC;
    case 0x80993CEu: goto L_80993CE;
    case 0x80993D0u: goto L_80993D0;
    case 0x80993D2u: goto L_80993D2;
    case 0x80993D4u: goto L_80993D4;
    case 0x80993D6u: goto L_80993D6;
    case 0x80993D8u: goto L_80993D8;
    case 0x80993DAu: goto L_80993DA;
    case 0x80993DCu: goto L_80993DC;
    case 0x80993DEu: goto L_80993DE;
    case 0x80993E0u: goto L_80993E0;
    case 0x80993E2u: goto L_80993E2;
    case 0x80993E4u: goto L_80993E4;
    case 0x80993E6u: goto L_80993E6;
    case 0x80993E8u: goto L_80993E8;
    case 0x80993EAu: goto L_80993EA;
    case 0x80993ECu: goto L_80993EC;
    case 0x80993EEu: goto L_80993EE;
    case 0x80993F0u: goto L_80993F0;
    case 0x80993F2u: goto L_80993F2;
    case 0x80993F4u: goto L_80993F4;
    case 0x80993F6u: goto L_80993F6;
    case 0x80993F8u: goto L_80993F8;
    case 0x80993FAu: goto L_80993FA;
    case 0x80993FCu: goto L_80993FC;
    case 0x80993FEu: goto L_80993FE;
    case 0x8099400u: goto L_8099400;
    case 0x8099402u: goto L_8099402;
    case 0x8099404u: goto L_8099404;
    case 0x8099406u: goto L_8099406;
    case 0x8099408u: goto L_8099408;
    case 0x809940Au: goto L_809940A;
    case 0x809940Cu: goto L_809940C;
    case 0x809940Eu: goto L_809940E;
    case 0x8099410u: goto L_8099410;
    case 0x8099412u: goto L_8099412;
    case 0x8099414u: goto L_8099414;
    case 0x8099416u: goto L_8099416;
    case 0x8099418u: goto L_8099418;
    case 0x809941Au: goto L_809941A;
    case 0x809941Cu: goto L_809941C;
    case 0x809941Eu: goto L_809941E;
    case 0x8099420u: goto L_8099420;
    case 0x8099422u: goto L_8099422;
    case 0x8099424u: goto L_8099424;
    case 0x8099426u: goto L_8099426;
    case 0x8099428u: goto L_8099428;
    case 0x809942Au: goto L_809942A;
    case 0x809942Cu: goto L_809942C;
    case 0x809942Eu: goto L_809942E;
    case 0x8099430u: goto L_8099430;
    case 0x8099432u: goto L_8099432;
    case 0x8099434u: goto L_8099434;
    case 0x8099436u: goto L_8099436;
    case 0x8099438u: goto L_8099438;
    case 0x809943Au: goto L_809943A;
    case 0x809943Cu: goto L_809943C;
    case 0x809943Eu: goto L_809943E;
    case 0x8099440u: goto L_8099440;
    case 0x8099442u: goto L_8099442;
    case 0x8099444u: goto L_8099444;
    case 0x8099446u: goto L_8099446;
    case 0x8099448u: goto L_8099448;
    case 0x809944Au: goto L_809944A;
    case 0x809944Cu: goto L_809944C;
    case 0x809944Eu: goto L_809944E;
    case 0x8099450u: goto L_8099450;
    case 0x8099452u: goto L_8099452;
    case 0x8099454u: goto L_8099454;
    case 0x8099456u: goto L_8099456;
    case 0x8099458u: goto L_8099458;
    case 0x809945Au: goto L_809945A;
    case 0x809945Cu: goto L_809945C;
    case 0x809945Eu: goto L_809945E;
    case 0x8099460u: goto L_8099460;
    case 0x8099462u: goto L_8099462;
    case 0x8099464u: goto L_8099464;
    case 0x8099466u: goto L_8099466;
    case 0x8099468u: goto L_8099468;
    case 0x809946Au: goto L_809946A;
    case 0x809946Cu: goto L_809946C;
    case 0x809946Eu: goto L_809946E;
    case 0x8099470u: goto L_8099470;
    case 0x8099472u: goto L_8099472;
    case 0x8099474u: goto L_8099474;
    case 0x8099476u: goto L_8099476;
    case 0x8099478u: goto L_8099478;
    case 0x809947Au: goto L_809947A;
    case 0x809947Cu: goto L_809947C;
    case 0x809947Eu: goto L_809947E;
    case 0x8099480u: goto L_8099480;
    default: goto bad;
    }
L_8099380: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8099382: cyc -= 2; SUBS(r5, r5, 0x41u);
L_8099384: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8099386: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8099388: cyc -= 2; ADDS(r4, r4, 0x38u);
L_809938A: cyc -= 2; r1 = rd8(r4 + 0);
L_809938C: cyc -= 2; r14 = 0x7FFF390u;
L_809938E: cyc -= 2; { u32 t = r14 + 3968; r14 = 0x8099391u; pc = t & ~1u; goto out; }
L_8099390: cyc -= 2; r1 = 0x4027u;
L_8099392: cyc -= 2; CMP(r0, 0x12u);
L_8099394: cyc -= 2; if (!fz) goto L_8099398;
L_8099396: cyc -= 2; ADDS(r1, r1, 0x4Eu);
L_8099398: cyc -= 2; r2 = rd8(r4 + 0);
L_809939A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809939C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809939E: cyc -= 2; r14 = 0x7FFF3A2u;
L_80993A0: cyc -= 2; { u32 t = r14 + 3588; r14 = 0x80993A3u; pc = t & ~1u; goto out; }
L_80993A2: cyc -= 2; ADDS(r5, r6, 0x0u);
L_80993A4: cyc -= 2; SUBS(r5, r5, 0x40u);
L_80993A6: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80993A8: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80993AA: cyc -= 2; r1 = rd8(r4 + 0);
L_80993AC: cyc -= 2; r14 = 0x7FFF3B0u;
L_80993AE: cyc -= 2; { u32 t = r14 + 3936; r14 = 0x80993B1u; pc = t & ~1u; goto out; }
L_80993B0: cyc -= 2; r1 = 0x4023u;
L_80993B2: cyc -= 2; CMP(r0, 0x12u);
L_80993B4: cyc -= 2; if (!fz) goto L_80993B8;
L_80993B6: cyc -= 2; ADDS(r1, r1, 0x54u);
L_80993B8: cyc -= 2; r2 = rd8(r4 + 0);
L_80993BA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80993BC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80993BE: cyc -= 2; r14 = 0x7FFF3C2u;
L_80993C0: cyc -= 2; { u32 t = r14 + 3556; r14 = 0x80993C3u; pc = t & ~1u; goto out; }
L_80993C2: cyc -= 2; ADDS(r5, r6, 0x0u);
L_80993C4: cyc -= 2; SUBS(r5, r5, 0x3Fu);
L_80993C6: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80993C8: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80993CA: cyc -= 2; r1 = rd8(r4 + 0);
L_80993CC: cyc -= 2; r14 = 0x7FFF3D0u;
L_80993CE: cyc -= 2; { u32 t = r14 + 3904; r14 = 0x80993D1u; pc = t & ~1u; goto out; }
L_80993D0: cyc -= 2; r1 = 0x4028u;
L_80993D2: cyc -= 2; CMP(r0, 0x12u);
L_80993D4: cyc -= 2; if (!fz) goto L_80993D8;
L_80993D6: cyc -= 2; ADDS(r1, r1, 0x4Eu);
L_80993D8: cyc -= 2; r2 = rd8(r4 + 0);
L_80993DA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80993DC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80993DE: cyc -= 2; r14 = 0x7FFF3E2u;
L_80993E0: cyc -= 2; { u32 t = r14 + 3524; r14 = 0x80993E3u; pc = t & ~1u; goto out; }
L_80993E2: cyc -= 2; SUBS(r5, r6, 0x1u);
L_80993E4: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80993E6: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80993E8: cyc -= 2; r1 = rd8(r4 + 0);
L_80993EA: cyc -= 2; r14 = 0x7FFF3EEu;
L_80993EC: cyc -= 2; { u32 t = r14 + 3874; r14 = 0x80993EFu; pc = t & ~1u; goto out; }
L_80993EE: cyc -= 2; r1 = 0x4024u;
L_80993F0: cyc -= 2; CMP(r0, 0x12u);
L_80993F2: cyc -= 2; if (!fz) goto L_80993F6;
L_80993F4: cyc -= 2; ADDS(r1, r1, 0x55u);
L_80993F6: cyc -= 2; r2 = rd8(r4 + 0);
L_80993F8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80993FA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80993FC: cyc -= 2; r14 = 0x7FFF400u;
L_80993FE: cyc -= 2; { u32 t = r14 + 3494; r14 = 0x8099401u; pc = t & ~1u; goto out; }
L_8099400: cyc -= 2; r0 = 0x4022u;
L_8099402: cyc -= 2; r2 = rd8(r4 + 0);
L_8099404: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8099406: cyc -= 2; r14 = 0x7FFF40Au;
L_8099408: cyc -= 2; { u32 t = r14 + 3484; r14 = 0x809940Bu; pc = t & ~1u; goto out; }
L_809940A: cyc -= 2; ADDS(r5, r6, 0x1u);
L_809940C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809940E: cyc -= 2; r1 = rd8(r4 + 0);
L_8099410: cyc -= 2; r14 = 0x7FFF414u;
L_8099412: cyc -= 2; { u32 t = r14 + 3836; r14 = 0x8099415u; pc = t & ~1u; goto out; }
L_8099414: cyc -= 2; r1 = 0x4025u;
L_8099416: cyc -= 2; CMP(r0, 0x12u);
L_8099418: cyc -= 2; if (!fz) goto L_809941C;
L_809941A: cyc -= 2; ADDS(r1, r1, 0x56u);
L_809941C: cyc -= 2; r2 = rd8(r4 + 0);
L_809941E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8099420: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8099422: cyc -= 2; r14 = 0x7FFF426u;
L_8099424: cyc -= 2; { u32 t = r14 + 3456; r14 = 0x8099427u; pc = t & ~1u; goto out; }
L_8099426: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8099428: cyc -= 2; ADDS(r5, r5, 0x3Fu);
L_809942A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809942C: cyc -= 2; r1 = rd8(r4 + 0);
L_809942E: cyc -= 2; r14 = 0x7FFF432u;
L_8099430: cyc -= 2; { u32 t = r14 + 3806; r14 = 0x8099433u; pc = t & ~1u; goto out; }
L_8099432: cyc -= 2; r1 = 0x4029u;
L_8099434: cyc -= 2; CMP(r0, 0x12u);
L_8099436: cyc -= 2; if (!fz) goto L_809943A;
L_8099438: cyc -= 2; ADDS(r1, r1, 0x4Fu);
L_809943A: cyc -= 2; r2 = rd8(r4 + 0);
L_809943C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809943E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8099440: cyc -= 2; r14 = 0x7FFF444u;
L_8099442: cyc -= 2; { u32 t = r14 + 3426; r14 = 0x8099445u; pc = t & ~1u; goto out; }
L_8099444: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8099446: cyc -= 2; ADDS(r5, r5, 0x40u);
L_8099448: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809944A: cyc -= 2; r1 = rd8(r4 + 0);
L_809944C: cyc -= 2; r14 = 0x7FFF450u;
L_809944E: cyc -= 2; { u32 t = r14 + 3776; r14 = 0x8099451u; pc = t & ~1u; goto out; }
L_8099450: cyc -= 2; r1 = 0x4026u;
L_8099452: cyc -= 2; CMP(r0, 0x12u);
L_8099454: cyc -= 2; if (!fz) goto L_8099458;
L_8099456: cyc -= 2; ADDS(r1, r1, 0x56u);
L_8099458: cyc -= 2; r2 = rd8(r4 + 0);
L_809945A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809945C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809945E: cyc -= 2; r14 = 0x7FFF462u;
L_8099460: cyc -= 2; { u32 t = r14 + 3396; r14 = 0x8099463u; pc = t & ~1u; goto out; }
L_8099462: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8099464: cyc -= 2; ADDS(r5, r5, 0x41u);
L_8099466: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099468: cyc -= 2; r1 = rd8(r4 + 0);
L_809946A: cyc -= 2; r14 = 0x7FFF46Eu;
L_809946C: cyc -= 2; { u32 t = r14 + 3746; r14 = 0x809946Fu; pc = t & ~1u; goto out; }
L_809946E: cyc -= 2; r1 = 0x402Au;
L_8099470: cyc -= 2; CMP(r0, 0x12u);
L_8099472: cyc -= 2; if (!fz) goto L_8099476;
L_8099474: cyc -= 2; ADDS(r1, r1, 0x50u);
L_8099476: cyc -= 2; r2 = rd8(r4 + 0);
L_8099478: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809947A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809947C: cyc -= 2; r14 = 0x7FFF480u;
L_809947E: cyc -= 2; { u32 t = r14 + 3366; r14 = 0x8099481u; pc = t & ~1u; goto out; }
L_8099480: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8099482u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8293(void)
{
    REGS();
    switch (pc) {
    case 0x80994A8u: goto L_80994A8;
    case 0x80994AAu: goto L_80994AA;
    case 0x80994ACu: goto L_80994AC;
    case 0x80994AEu: goto L_80994AE;
    case 0x80994B0u: goto L_80994B0;
    case 0x80994B2u: goto L_80994B2;
    case 0x80994B4u: goto L_80994B4;
    case 0x80994B6u: goto L_80994B6;
    case 0x80994B8u: goto L_80994B8;
    case 0x80994BAu: goto L_80994BA;
    case 0x80994BCu: goto L_80994BC;
    case 0x80994BEu: goto L_80994BE;
    case 0x80994C0u: goto L_80994C0;
    case 0x80994C2u: goto L_80994C2;
    case 0x80994C4u: goto L_80994C4;
    case 0x80994C6u: goto L_80994C6;
    case 0x80994C8u: goto L_80994C8;
    case 0x80994CAu: goto L_80994CA;
    case 0x80994CCu: goto L_80994CC;
    case 0x80994CEu: goto L_80994CE;
    case 0x80994D0u: goto L_80994D0;
    case 0x80994D2u: goto L_80994D2;
    case 0x80994D4u: goto L_80994D4;
    case 0x80994D6u: goto L_80994D6;
    case 0x80994D8u: goto L_80994D8;
    case 0x80994DAu: goto L_80994DA;
    case 0x80994DCu: goto L_80994DC;
    case 0x80994DEu: goto L_80994DE;
    case 0x80994E0u: goto L_80994E0;
    case 0x80994E2u: goto L_80994E2;
    case 0x80994E4u: goto L_80994E4;
    case 0x80994E6u: goto L_80994E6;
    case 0x80994E8u: goto L_80994E8;
    case 0x80994EAu: goto L_80994EA;
    case 0x80994ECu: goto L_80994EC;
    case 0x80994EEu: goto L_80994EE;
    case 0x80994F0u: goto L_80994F0;
    case 0x80994F2u: goto L_80994F2;
    case 0x80994F4u: goto L_80994F4;
    case 0x80994F6u: goto L_80994F6;
    case 0x80994F8u: goto L_80994F8;
    case 0x80994FAu: goto L_80994FA;
    case 0x80994FCu: goto L_80994FC;
    case 0x80994FEu: goto L_80994FE;
    case 0x8099500u: goto L_8099500;
    case 0x8099502u: goto L_8099502;
    case 0x8099504u: goto L_8099504;
    case 0x8099506u: goto L_8099506;
    case 0x8099508u: goto L_8099508;
    case 0x809950Au: goto L_809950A;
    case 0x809950Cu: goto L_809950C;
    case 0x809950Eu: goto L_809950E;
    case 0x8099510u: goto L_8099510;
    case 0x8099512u: goto L_8099512;
    case 0x8099514u: goto L_8099514;
    case 0x8099516u: goto L_8099516;
    case 0x8099518u: goto L_8099518;
    case 0x809951Au: goto L_809951A;
    case 0x809951Cu: goto L_809951C;
    case 0x809951Eu: goto L_809951E;
    case 0x8099520u: goto L_8099520;
    case 0x8099522u: goto L_8099522;
    case 0x8099524u: goto L_8099524;
    case 0x8099526u: goto L_8099526;
    case 0x8099528u: goto L_8099528;
    case 0x809952Au: goto L_809952A;
    case 0x809952Cu: goto L_809952C;
    case 0x809952Eu: goto L_809952E;
    case 0x8099530u: goto L_8099530;
    case 0x8099532u: goto L_8099532;
    case 0x8099534u: goto L_8099534;
    case 0x8099536u: goto L_8099536;
    case 0x8099538u: goto L_8099538;
    case 0x809953Au: goto L_809953A;
    case 0x809953Cu: goto L_809953C;
    case 0x809953Eu: goto L_809953E;
    case 0x8099540u: goto L_8099540;
    case 0x8099542u: goto L_8099542;
    case 0x8099544u: goto L_8099544;
    case 0x8099546u: goto L_8099546;
    case 0x8099548u: goto L_8099548;
    case 0x809954Au: goto L_809954A;
    case 0x809954Cu: goto L_809954C;
    case 0x809954Eu: goto L_809954E;
    case 0x8099550u: goto L_8099550;
    case 0x8099552u: goto L_8099552;
    case 0x8099554u: goto L_8099554;
    case 0x8099556u: goto L_8099556;
    case 0x8099558u: goto L_8099558;
    case 0x809955Au: goto L_809955A;
    case 0x809955Cu: goto L_809955C;
    case 0x809955Eu: goto L_809955E;
    case 0x8099560u: goto L_8099560;
    case 0x8099562u: goto L_8099562;
    case 0x8099564u: goto L_8099564;
    case 0x8099566u: goto L_8099566;
    case 0x8099568u: goto L_8099568;
    case 0x809956Au: goto L_809956A;
    case 0x809956Cu: goto L_809956C;
    case 0x809956Eu: goto L_809956E;
    case 0x8099570u: goto L_8099570;
    case 0x8099572u: goto L_8099572;
    case 0x8099574u: goto L_8099574;
    case 0x8099576u: goto L_8099576;
    case 0x8099578u: goto L_8099578;
    case 0x809957Au: goto L_809957A;
    case 0x809957Cu: goto L_809957C;
    case 0x809957Eu: goto L_809957E;
    case 0x8099580u: goto L_8099580;
    case 0x8099582u: goto L_8099582;
    case 0x8099584u: goto L_8099584;
    case 0x8099586u: goto L_8099586;
    case 0x8099588u: goto L_8099588;
    case 0x809958Au: goto L_809958A;
    case 0x809958Cu: goto L_809958C;
    case 0x809958Eu: goto L_809958E;
    case 0x8099590u: goto L_8099590;
    case 0x8099592u: goto L_8099592;
    case 0x8099594u: goto L_8099594;
    case 0x8099596u: goto L_8099596;
    case 0x8099598u: goto L_8099598;
    case 0x809959Au: goto L_809959A;
    case 0x809959Cu: goto L_809959C;
    case 0x809959Eu: goto L_809959E;
    case 0x80995A0u: goto L_80995A0;
    case 0x80995A2u: goto L_80995A2;
    case 0x80995A4u: goto L_80995A4;
    case 0x80995A6u: goto L_80995A6;
    case 0x80995A8u: goto L_80995A8;
    case 0x80995AAu: goto L_80995AA;
    case 0x80995ACu: goto L_80995AC;
    case 0x80995AEu: goto L_80995AE;
    case 0x80995B0u: goto L_80995B0;
    case 0x80995B2u: goto L_80995B2;
    case 0x80995B4u: goto L_80995B4;
    case 0x80995B6u: goto L_80995B6;
    case 0x80995B8u: goto L_80995B8;
    case 0x80995BAu: goto L_80995BA;
    case 0x80995BCu: goto L_80995BC;
    default: goto bad;
    }
L_80994A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80994AA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80994AC: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_80994AE: cyc -= 2; r5 = ldr16(r0 + 0);
L_80994B0: cyc -= 2; SUBS(r0, r0, 0x2u);
L_80994B2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80994B4: cyc -= 2; CMP(r0, 0x2u);
L_80994B6: cyc -= 2; if (fz) goto L_8099526;
L_80994B8: cyc -= 2; CMP(r0, 0x2u);
L_80994BA: cyc -= 2; if (!fz && fn == fv) goto L_80994C2;
L_80994BC: cyc -= 2; CMP(r0, 0x1u);
L_80994BE: cyc -= 2; if (fz) goto L_80994F0;
L_80994C0: cyc -= 2; goto L_80994C6;
L_80994C2: cyc -= 2; CMP(r0, 0x3u);
L_80994C4: cyc -= 2; if (fz) goto L_8099564;
L_80994C6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80994C8: cyc -= 2; SUBS(r0, r0, 0x41u);
L_80994CA: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80994CC: cyc -= 2; ADDS(r4, r4, 0x38u);
L_80994CE: cyc -= 2; r1 = rd8(r4 + 0);
L_80994D0: cyc -= 2; r14 = 0x807A4D4u;
L_80994D2: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x80994D5u; pc = t & ~1u; goto out; }
L_80994D4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80994D6: cyc -= 2; SUBS(r0, r0, 0x40u);
L_80994D8: cyc -= 2; r1 = rd8(r4 + 0);
L_80994DA: cyc -= 2; r14 = 0x807A4DEu;
L_80994DC: cyc -= 2; { u32 t = r14 + 4050; r14 = 0x80994DFu; pc = t & ~1u; goto out; }
L_80994DE: cyc -= 2; SUBS(r0, r5, 0x1u);
L_80994E0: cyc -= 2; r1 = rd8(r4 + 0);
L_80994E2: cyc -= 2; r14 = 0x807A4E6u;
L_80994E4: cyc -= 2; { u32 t = r14 + 4042; r14 = 0x80994E7u; pc = t & ~1u; goto out; }
L_80994E6: cyc -= 2; r1 = rd8(r4 + 0);
L_80994E8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80994EA: cyc -= 2; r14 = 0x807A4EEu;
L_80994EC: cyc -= 2; { u32 t = r14 + 4034; r14 = 0x80994EFu; pc = t & ~1u; goto out; }
L_80994EE: cyc -= 2; goto L_80995BC;
L_80994F0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80994F2: cyc -= 2; SUBS(r0, r0, 0x41u);
L_80994F4: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80994F6: cyc -= 2; ADDS(r4, r4, 0x38u);
L_80994F8: cyc -= 2; r1 = rd8(r4 + 0);
L_80994FA: cyc -= 2; r14 = 0x807A4FEu;
L_80994FC: cyc -= 2; { u32 t = r14 + 4018; r14 = 0x80994FFu; pc = t & ~1u; goto out; }
L_80994FE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099500: cyc -= 2; SUBS(r0, r0, 0x40u);
L_8099502: cyc -= 2; r1 = rd8(r4 + 0);
L_8099504: cyc -= 2; r14 = 0x807A508u;
L_8099506: cyc -= 2; { u32 t = r14 + 4008; r14 = 0x8099509u; pc = t & ~1u; goto out; }
L_8099508: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809950A: cyc -= 2; SUBS(r0, r0, 0x3Fu);
L_809950C: cyc -= 2; r1 = rd8(r4 + 0);
L_809950E: cyc -= 2; r14 = 0x807A512u;
L_8099510: cyc -= 2; { u32 t = r14 + 3998; r14 = 0x8099513u; pc = t & ~1u; goto out; }
L_8099512: cyc -= 2; SUBS(r0, r5, 0x1u);
L_8099514: cyc -= 2; r1 = rd8(r4 + 0);
L_8099516: cyc -= 2; r14 = 0x807A51Au;
L_8099518: cyc -= 2; { u32 t = r14 + 3990; r14 = 0x809951Bu; pc = t & ~1u; goto out; }
L_809951A: cyc -= 2; r1 = rd8(r4 + 0);
L_809951C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809951E: cyc -= 2; r14 = 0x807A522u;
L_8099520: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x8099523u; pc = t & ~1u; goto out; }
L_8099522: cyc -= 2; ADDS(r0, r5, 0x1u);
L_8099524: cyc -= 2; goto L_809955C;
L_8099526: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099528: cyc -= 2; SUBS(r0, r0, 0x41u);
L_809952A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_809952C: cyc -= 2; ADDS(r4, r4, 0x38u);
L_809952E: cyc -= 2; r1 = rd8(r4 + 0);
L_8099530: cyc -= 2; r14 = 0x807A534u;
L_8099532: cyc -= 2; { u32 t = r14 + 3964; r14 = 0x8099535u; pc = t & ~1u; goto out; }
L_8099534: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099536: cyc -= 2; SUBS(r0, r0, 0x40u);
L_8099538: cyc -= 2; r1 = rd8(r4 + 0);
L_809953A: cyc -= 2; r14 = 0x807A53Eu;
L_809953C: cyc -= 2; { u32 t = r14 + 3954; r14 = 0x809953Fu; pc = t & ~1u; goto out; }
L_809953E: cyc -= 2; SUBS(r0, r5, 0x1u);
L_8099540: cyc -= 2; r1 = rd8(r4 + 0);
L_8099542: cyc -= 2; r14 = 0x807A546u;
L_8099544: cyc -= 2; { u32 t = r14 + 3946; r14 = 0x8099547u; pc = t & ~1u; goto out; }
L_8099546: cyc -= 2; r1 = rd8(r4 + 0);
L_8099548: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809954A: cyc -= 2; r14 = 0x807A54Eu;
L_809954C: cyc -= 2; { u32 t = r14 + 3938; r14 = 0x809954Fu; pc = t & ~1u; goto out; }
L_809954E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099550: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8099552: cyc -= 2; r1 = rd8(r4 + 0);
L_8099554: cyc -= 2; r14 = 0x807A558u;
L_8099556: cyc -= 2; { u32 t = r14 + 3928; r14 = 0x8099559u; pc = t & ~1u; goto out; }
L_8099558: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809955A: cyc -= 2; ADDS(r0, r0, 0x40u);
L_809955C: cyc -= 2; r1 = rd8(r4 + 0);
L_809955E: cyc -= 2; r14 = 0x807A562u;
L_8099560: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8099563u; pc = t & ~1u; goto out; }
L_8099562: cyc -= 2; goto L_80995BC;
L_8099564: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099566: cyc -= 2; SUBS(r0, r0, 0x41u);
L_8099568: cyc -= 2; ADDS(r4, r1, 0x0u);
L_809956A: cyc -= 2; ADDS(r4, r4, 0x38u);
L_809956C: cyc -= 2; r1 = rd8(r4 + 0);
L_809956E: cyc -= 2; r14 = 0x807A572u;
L_8099570: cyc -= 2; { u32 t = r14 + 3902; r14 = 0x8099573u; pc = t & ~1u; goto out; }
L_8099572: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099574: cyc -= 2; SUBS(r0, r0, 0x40u);
L_8099576: cyc -= 2; r1 = rd8(r4 + 0);
L_8099578: cyc -= 2; r14 = 0x807A57Cu;
L_809957A: cyc -= 2; { u32 t = r14 + 3892; r14 = 0x809957Du; pc = t & ~1u; goto out; }
L_809957C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809957E: cyc -= 2; SUBS(r0, r0, 0x3Fu);
L_8099580: cyc -= 2; r1 = rd8(r4 + 0);
L_8099582: cyc -= 2; r14 = 0x807A586u;
L_8099584: cyc -= 2; { u32 t = r14 + 3882; r14 = 0x8099587u; pc = t & ~1u; goto out; }
L_8099586: cyc -= 2; SUBS(r0, r5, 0x1u);
L_8099588: cyc -= 2; r1 = rd8(r4 + 0);
L_809958A: cyc -= 2; r14 = 0x807A58Eu;
L_809958C: cyc -= 2; { u32 t = r14 + 3874; r14 = 0x809958Fu; pc = t & ~1u; goto out; }
L_809958E: cyc -= 2; r1 = rd8(r4 + 0);
L_8099590: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099592: cyc -= 2; r14 = 0x807A596u;
L_8099594: cyc -= 2; { u32 t = r14 + 3866; r14 = 0x8099597u; pc = t & ~1u; goto out; }
L_8099596: cyc -= 2; ADDS(r0, r5, 0x1u);
L_8099598: cyc -= 2; r1 = rd8(r4 + 0);
L_809959A: cyc -= 2; r14 = 0x807A59Eu;
L_809959C: cyc -= 2; { u32 t = r14 + 3858; r14 = 0x809959Fu; pc = t & ~1u; goto out; }
L_809959E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80995A0: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80995A2: cyc -= 2; r1 = rd8(r4 + 0);
L_80995A4: cyc -= 2; r14 = 0x807A5A8u;
L_80995A6: cyc -= 2; { u32 t = r14 + 3848; r14 = 0x80995A9u; pc = t & ~1u; goto out; }
L_80995A8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80995AA: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80995AC: cyc -= 2; r1 = rd8(r4 + 0);
L_80995AE: cyc -= 2; r14 = 0x807A5B2u;
L_80995B0: cyc -= 2; { u32 t = r14 + 3838; r14 = 0x80995B3u; pc = t & ~1u; goto out; }
L_80995B2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80995B4: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80995B6: cyc -= 2; r1 = rd8(r4 + 0);
L_80995B8: cyc -= 2; r14 = 0x807A5BCu;
L_80995BA: cyc -= 2; { u32 t = r14 + 3828; r14 = 0x80995BDu; pc = t & ~1u; goto out; }
L_80995BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80995BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8294(void)
{
    REGS();
    switch (pc) {
    case 0x80995C0u: goto L_80995C0;
    case 0x80995C2u: goto L_80995C2;
    case 0x80995C4u: goto L_80995C4;
    case 0x80995C6u: goto L_80995C6;
    case 0x80995C8u: goto L_80995C8;
    case 0x80995CAu: goto L_80995CA;
    case 0x80995CCu: goto L_80995CC;
    case 0x80995CEu: goto L_80995CE;
    case 0x80995D0u: goto L_80995D0;
    case 0x80995D2u: goto L_80995D2;
    case 0x80995D4u: goto L_80995D4;
    case 0x80995D6u: goto L_80995D6;
    case 0x80995D8u: goto L_80995D8;
    case 0x80995DAu: goto L_80995DA;
    case 0x80995DCu: goto L_80995DC;
    case 0x80995DEu: goto L_80995DE;
    case 0x80995E0u: goto L_80995E0;
    case 0x80995E2u: goto L_80995E2;
    case 0x80995E4u: goto L_80995E4;
    case 0x80995E6u: goto L_80995E6;
    case 0x80995E8u: goto L_80995E8;
    case 0x80995EAu: goto L_80995EA;
    case 0x80995ECu: goto L_80995EC;
    case 0x80995EEu: goto L_80995EE;
    case 0x80995F0u: goto L_80995F0;
    case 0x80995F2u: goto L_80995F2;
    case 0x80995F4u: goto L_80995F4;
    case 0x80995F6u: goto L_80995F6;
    case 0x80995F8u: goto L_80995F8;
    case 0x80995FAu: goto L_80995FA;
    case 0x80995FCu: goto L_80995FC;
    case 0x80995FEu: goto L_80995FE;
    case 0x8099600u: goto L_8099600;
    case 0x8099602u: goto L_8099602;
    case 0x8099604u: goto L_8099604;
    case 0x8099606u: goto L_8099606;
    case 0x8099608u: goto L_8099608;
    case 0x809960Au: goto L_809960A;
    case 0x809960Cu: goto L_809960C;
    case 0x809960Eu: goto L_809960E;
    case 0x8099610u: goto L_8099610;
    case 0x8099612u: goto L_8099612;
    case 0x8099614u: goto L_8099614;
    case 0x8099616u: goto L_8099616;
    case 0x8099618u: goto L_8099618;
    case 0x809961Au: goto L_809961A;
    case 0x809961Cu: goto L_809961C;
    case 0x809961Eu: goto L_809961E;
    case 0x8099620u: goto L_8099620;
    case 0x8099622u: goto L_8099622;
    case 0x8099624u: goto L_8099624;
    case 0x8099626u: goto L_8099626;
    case 0x8099628u: goto L_8099628;
    case 0x809962Au: goto L_809962A;
    case 0x809962Cu: goto L_809962C;
    case 0x809962Eu: goto L_809962E;
    case 0x8099630u: goto L_8099630;
    case 0x8099632u: goto L_8099632;
    case 0x8099634u: goto L_8099634;
    case 0x8099636u: goto L_8099636;
    case 0x8099638u: goto L_8099638;
    case 0x809963Au: goto L_809963A;
    case 0x809963Cu: goto L_809963C;
    case 0x809963Eu: goto L_809963E;
    case 0x8099640u: goto L_8099640;
    case 0x8099642u: goto L_8099642;
    case 0x8099644u: goto L_8099644;
    default: goto bad;
    }
L_80995C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80995C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80995C4: cyc -= 2; r0 = ldr32(r4 + 80);
L_80995C6: cyc -= 2; r0 = ldr32(r0 + 4);
L_80995C8: cyc -= 2; CMP(r0, 0x0u);
L_80995CA: cyc -= 2; if (!fz) goto L_80995D0;
L_80995CC: cyc -= 2; r14 = 0x805D5D0u;
L_80995CE: cyc -= 2; { u32 t = r14 + 3128; r14 = 0x80995D1u; pc = t & ~1u; goto out; }
L_80995D0: cyc -= 2; r0 = rd8(r4 + 12);
L_80995D2: cyc -= 2; CMP(r0, 0x0u);
L_80995D4: cyc -= 2; if (!fz) goto L_80995FA;
L_80995D6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80995D8: cyc -= 2; w8(r4 + 12, r0);
L_80995DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80995DC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80995DE: cyc -= 2; r14 = 0x80035E2u;
L_80995E0: cyc -= 2; { u32 t = r14 + 3350; r14 = 0x80995E3u; pc = t & ~1u; goto out; }
L_80995E2: cyc -= 2; r0 = ldr32(r4 + 80);
L_80995E4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80995E6: cyc -= 2; r14 = 0x806E5EAu;
L_80995E8: cyc -= 2; { u32 t = r14 + 3778; r14 = 0x80995EBu; pc = t & ~1u; goto out; }
L_80995EA: cyc -= 2; r0 = ldr16(r4 + 50);
L_80995EC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80995EE: cyc -= 2; w16(r4 + 50, r0);
L_80995F0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80995F2: cyc -= 2; ADDS(r1, r1, 0x63u);
L_80995F4: cyc -= 2; r0 = rd8(r1 + 0);
L_80995F6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80995F8: cyc -= 2; w8(r1 + 0, r0);
L_80995FA: cyc -= 2; r0 = ldr32(r4 + 80);
L_80995FC: cyc -= 2; r0 = rd8(r0 + 12);
L_80995FE: cyc -= 2; CMP(r0, 0x1u);
L_8099600: cyc -= 2; if (fc && !fz) goto L_809963A;
L_8099602: cyc -= 2; r1 = rd8(r4 + 24);
L_8099604: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8099606: cyc -= 2; SUBS(r0, 0u, r0);
L_8099608: cyc -= 2; r0 &= r1; NZ(r0);
L_809960A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809960C: cyc -= 2; r0 |= r1; NZ(r0);
L_809960E: cyc -= 2; w8(r4 + 24, r0);
L_8099610: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8099612: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8099614: cyc -= 2; r1 = rd8(r2 + 0);
L_8099616: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8099618: cyc -= 2; r0 &= r1; NZ(r0);
L_809961A: cyc -= 2; CMP(r0, 0x0u);
L_809961C: cyc -= 2; if (fz) goto L_8099632;
L_809961E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8099620: cyc -= 2; w8(r2 + 0, r0);
L_8099622: cyc -= 2; r14 = 0x8000626u;
L_8099624: cyc -= 2; { u32 t = r14 + 2162; r14 = 0x8099627u; pc = t & ~1u; goto out; }
L_8099626: cyc -= 2; r1 = 0x78u; NZ(r1);
L_8099628: cyc -= 2; r0 &= r1; NZ(r0);
L_809962A: cyc -= 2; ADDS(r0, r0, 0x78u);
L_809962C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809962E: cyc -= 2; ADDS(r1, r1, 0x59u);
L_8099630: cyc -= 2; w8(r1 + 0, r0);
L_8099632: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8099634: cyc -= 2; r14 = 0x8003638u;
L_8099636: cyc -= 2; { u32 t = r14 + 3284; r14 = 0x8099639u; pc = t & ~1u; goto out; }
L_8099638: cyc -= 2; goto L_8099644;
L_809963A: cyc -= 2; r1 = rd8(r4 + 24);
L_809963C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809963E: cyc -= 2; SUBS(r0, 0u, r0);
L_8099640: cyc -= 2; r0 &= r1; NZ(r0);
L_8099642: cyc -= 2; w8(r4 + 24, r0);
L_8099644: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8099646u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8295(void)
{
    REGS();
    switch (pc) {
    case 0x8099648u: goto L_8099648;
    case 0x809964Au: goto L_809964A;
    case 0x809964Cu: goto L_809964C;
    case 0x809964Eu: goto L_809964E;
    case 0x8099650u: goto L_8099650;
    case 0x8099652u: goto L_8099652;
    case 0x8099654u: goto L_8099654;
    case 0x8099656u: goto L_8099656;
    case 0x8099658u: goto L_8099658;
    default: goto bad;
    }
L_8099648: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809964A: cyc -= 2; r2 = 0x8122F40u;
L_809964C: cyc -= 2; r1 = rd8(r0 + 12);
L_809964E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8099650: cyc -= 2; ADDS(r1, r1, r2);
L_8099652: cyc -= 2; r1 = ldr32(r1 + 0);
L_8099654: cyc -= 2; r14 = 0x8000658u;
L_8099656: cyc -= 2; { u32 t = r14 + 2276; r14 = 0x8099659u; pc = t & ~1u; goto out; }
L_8099658: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809965Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8296(void)
{
    REGS();
    switch (pc) {
    case 0x8099660u: goto L_8099660;
    case 0x8099662u: goto L_8099662;
    case 0x8099664u: goto L_8099664;
    case 0x8099666u: goto L_8099666;
    case 0x8099668u: goto L_8099668;
    case 0x809966Au: goto L_809966A;
    case 0x809966Cu: goto L_809966C;
    case 0x809966Eu: goto L_809966E;
    case 0x8099670u: goto L_8099670;
    case 0x8099672u: goto L_8099672;
    case 0x8099674u: goto L_8099674;
    case 0x8099676u: goto L_8099676;
    case 0x8099678u: goto L_8099678;
    case 0x809967Au: goto L_809967A;
    case 0x809967Cu: goto L_809967C;
    case 0x809967Eu: goto L_809967E;
    case 0x8099680u: goto L_8099680;
    case 0x8099682u: goto L_8099682;
    case 0x8099684u: goto L_8099684;
    case 0x8099686u: goto L_8099686;
    case 0x8099688u: goto L_8099688;
    case 0x809968Au: goto L_809968A;
    case 0x809968Cu: goto L_809968C;
    case 0x809968Eu: goto L_809968E;
    case 0x8099690u: goto L_8099690;
    case 0x8099692u: goto L_8099692;
    case 0x8099694u: goto L_8099694;
    case 0x8099696u: goto L_8099696;
    case 0x8099698u: goto L_8099698;
    case 0x809969Au: goto L_809969A;
    case 0x809969Cu: goto L_809969C;
    case 0x809969Eu: goto L_809969E;
    default: goto bad;
    }
L_8099660: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8099662: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8099664: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8099666: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8099668: cyc -= 2; r5 = 0x1u; NZ(r5);
L_809966A: cyc -= 2; w8(r0 + 0, r5);
L_809966C: cyc -= 2; r0 = rd8(r4 + 25);
L_809966E: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8099670: cyc -= 2; r0 |= r1; NZ(r0);
L_8099672: cyc -= 2; w8(r4 + 25, r0);
L_8099674: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8099676: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8099678: cyc -= 2; r0 = rd8(r2 + 0);
L_809967A: cyc -= 2; r1 = 0x7u; NZ(r1);
L_809967C: cyc -= 2; r0 |= r1; NZ(r0);
L_809967E: cyc -= 2; w8(r2 + 0, r0);
L_8099680: cyc -= 2; w8(r4 + 13, r6);
L_8099682: cyc -= 2; r0 = 0x46u; NZ(r0);
L_8099684: cyc -= 2; r14 = 0x807B688u;
L_8099686: cyc -= 2; { u32 t = r14 + 3616; r14 = 0x8099689u; pc = t & ~1u; goto out; }
L_8099688: cyc -= 2; CMP(r0, 0x0u);
L_809968A: cyc -= 2; if (fz) goto L_8099694;
L_809968C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809968E: cyc -= 2; w8(r4 + 12, r0);
L_8099690: cyc -= 2; w8(r4 + 30, r6);
L_8099692: cyc -= 2; goto L_809969E;
L_8099694: cyc -= 2; w8(r4 + 12, r5);
L_8099696: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8099698: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809969A: cyc -= 2; r14 = 0x800369Eu;
L_809969C: cyc -= 2; { u32 t = r14 + 3162; r14 = 0x809969Fu; pc = t & ~1u; goto out; }
L_809969E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80996A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8297(void)
{
    REGS();
    switch (pc) {
    case 0x80996A0u: goto L_80996A0;
    case 0x80996A2u: goto L_80996A2;
    case 0x80996A4u: goto L_80996A4;
    case 0x80996A6u: goto L_80996A6;
    case 0x80996A8u: goto L_80996A8;
    case 0x80996AAu: goto L_80996AA;
    case 0x80996ACu: goto L_80996AC;
    case 0x80996AEu: goto L_80996AE;
    case 0x80996B0u: goto L_80996B0;
    case 0x80996B2u: goto L_80996B2;
    case 0x80996B4u: goto L_80996B4;
    case 0x80996B6u: goto L_80996B6;
    case 0x80996B8u: goto L_80996B8;
    case 0x80996BAu: goto L_80996BA;
    case 0x80996BCu: goto L_80996BC;
    case 0x80996BEu: goto L_80996BE;
    case 0x80996C0u: goto L_80996C0;
    case 0x80996C2u: goto L_80996C2;
    case 0x80996C4u: goto L_80996C4;
    case 0x80996C6u: goto L_80996C6;
    case 0x80996C8u: goto L_80996C8;
    case 0x80996CAu: goto L_80996CA;
    case 0x80996CCu: goto L_80996CC;
    case 0x80996CEu: goto L_80996CE;
    case 0x80996D0u: goto L_80996D0;
    case 0x80996D2u: goto L_80996D2;
    case 0x80996D4u: goto L_80996D4;
    case 0x80996D6u: goto L_80996D6;
    case 0x80996D8u: goto L_80996D8;
    case 0x80996DAu: goto L_80996DA;
    case 0x80996DCu: goto L_80996DC;
    case 0x80996DEu: goto L_80996DE;
    case 0x80996E0u: goto L_80996E0;
    case 0x80996E2u: goto L_80996E2;
    case 0x80996E4u: goto L_80996E4;
    default: goto bad;
    }
L_80996A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80996A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80996A4: cyc -= 2; r0 = 0x74u; NZ(r0);
L_80996A6: cyc -= 2; r14 = 0x807B6AAu;
L_80996A8: cyc -= 2; { u32 t = r14 + 3914; r14 = 0x80996ABu; pc = t & ~1u; goto out; }
L_80996AA: cyc -= 2; CMP(r0, 0x0u);
L_80996AC: cyc -= 2; if (fz) goto L_80996E4;
L_80996AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80996B0: cyc -= 2; r14 = 0x80036B4u;
L_80996B2: cyc -= 2; { u32 t = r14 + 3160; r14 = 0x80996B5u; pc = t & ~1u; goto out; }
L_80996B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80996B6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80996B8: cyc -= 2; r1 = rd8(r0 + 0);
L_80996BA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80996BC: cyc -= 2; CMP(r1, 0x1u);
L_80996BE: cyc -= 2; if (!fz) goto L_80996CE;
L_80996C0: cyc -= 2; r0 = rd8(r4 + 13);
L_80996C2: cyc -= 2; CMP(r0, 0x0u);
L_80996C4: cyc -= 2; if (!fz) goto L_80996CE;
L_80996C6: cyc -= 2; w8(r5 + 0, r0);
L_80996C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80996CA: cyc -= 2; r14 = 0x80996CEu;
L_80996CC: cyc -= 2; { u32 t = r14 + 142; r14 = 0x80996CFu; pc = t & ~1u; goto out; }
L_80996CE: cyc -= 2; r1 = rd8(r5 + 0);
L_80996D0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80996D2: cyc -= 2; r0 &= r1; NZ(r0);
L_80996D4: cyc -= 2; CMP(r0, 0x0u);
L_80996D6: cyc -= 2; if (fz) goto L_80996E4;
L_80996D8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80996DA: cyc -= 2; w8(r4 + 12, r0);
L_80996DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80996DE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80996E0: cyc -= 2; r14 = 0x80036E4u;
L_80996E2: cyc -= 2; { u32 t = r14 + 3092; r14 = 0x80996E5u; pc = t & ~1u; goto out; }
L_80996E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80996E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8298(void)
{
    REGS();
    switch (pc) {
    case 0x80996E8u: goto L_80996E8;
    case 0x80996EAu: goto L_80996EA;
    case 0x80996ECu: goto L_80996EC;
    case 0x80996EEu: goto L_80996EE;
    case 0x80996F0u: goto L_80996F0;
    case 0x80996F2u: goto L_80996F2;
    case 0x80996F4u: goto L_80996F4;
    case 0x80996F6u: goto L_80996F6;
    case 0x80996F8u: goto L_80996F8;
    case 0x80996FAu: goto L_80996FA;
    case 0x80996FCu: goto L_80996FC;
    case 0x80996FEu: goto L_80996FE;
    case 0x8099700u: goto L_8099700;
    case 0x8099702u: goto L_8099702;
    case 0x8099704u: goto L_8099704;
    case 0x8099706u: goto L_8099706;
    case 0x8099708u: goto L_8099708;
    case 0x809970Au: goto L_809970A;
    case 0x809970Cu: goto L_809970C;
    case 0x809970Eu: goto L_809970E;
    case 0x8099710u: goto L_8099710;
    case 0x8099712u: goto L_8099712;
    case 0x8099714u: goto L_8099714;
    case 0x8099716u: goto L_8099716;
    case 0x8099718u: goto L_8099718;
    default: goto bad;
    }
L_80996E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80996EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80996EC: cyc -= 2; r14 = 0x80036F0u;
L_80996EE: cyc -= 2; { u32 t = r14 + 3100; r14 = 0x80996F1u; pc = t & ~1u; goto out; }
L_80996F0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80996F2: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_80996F4: cyc -= 2; r1 = rd8(r2 + 0);
L_80996F6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80996F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80996FA: cyc -= 2; CMP(r0, 0x0u);
L_80996FC: cyc -= 2; if (fz) goto L_8099718;
L_80996FE: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8099700: cyc -= 2; r0 &= r1; NZ(r0);
L_8099702: cyc -= 2; w8(r2 + 0, r0);
L_8099704: cyc -= 2; r0 = rd8(r4 + 14);
L_8099706: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8099708: cyc -= 2; w8(r4 + 14, r0);
L_809970A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809970C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_809970E: cyc -= 2; CMP(r0, 0x3u);
L_8099710: cyc -= 2; if (!fz) goto L_8099718;
L_8099712: cyc -= 2; w8(r4 + 12, r0);
L_8099714: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8099716: cyc -= 2; w8(r4 + 30, r0);
L_8099718: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809971Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8299(void)
{
    REGS();
    switch (pc) {
    case 0x809971Cu: goto L_809971C;
    case 0x809971Eu: goto L_809971E;
    case 0x8099720u: goto L_8099720;
    case 0x8099722u: goto L_8099722;
    case 0x8099724u: goto L_8099724;
    case 0x8099726u: goto L_8099726;
    case 0x8099728u: goto L_8099728;
    case 0x809972Au: goto L_809972A;
    case 0x809972Cu: goto L_809972C;
    case 0x809972Eu: goto L_809972E;
    case 0x8099730u: goto L_8099730;
    case 0x8099732u: goto L_8099732;
    case 0x8099734u: goto L_8099734;
    case 0x8099736u: goto L_8099736;
    case 0x8099738u: goto L_8099738;
    case 0x809973Au: goto L_809973A;
    case 0x809973Cu: goto L_809973C;
    case 0x809973Eu: goto L_809973E;
    case 0x8099740u: goto L_8099740;
    case 0x8099742u: goto L_8099742;
    case 0x8099744u: goto L_8099744;
    case 0x8099746u: goto L_8099746;
    case 0x8099748u: goto L_8099748;
    case 0x809974Au: goto L_809974A;
    case 0x809974Cu: goto L_809974C;
    case 0x809974Eu: goto L_809974E;
    case 0x8099750u: goto L_8099750;
    case 0x8099752u: goto L_8099752;
    default: goto bad;
    }
L_809971C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809971E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8099720: cyc -= 2; r1 = 0x3001160u;
L_8099722: cyc -= 2; r2 = 0xCu; NZ(r2);
L_8099724: cyc -= 2; r3 = 0xCu; NZ(r3);
L_8099726: cyc -= 2; r14 = 0x800372Au;
L_8099728: cyc -= 2; { u32 t = r14 + 2830; r14 = 0x809972Bu; pc = t & ~1u; goto out; }
L_809972A: cyc -= 2; CMP(r0, 0x0u);
L_809972C: cyc -= 2; if (fz) goto L_8099752;
L_809972E: cyc -= 2; r0 = rd8(r4 + 13);
L_8099730: cyc -= 2; CMP(r0, 0x0u);
L_8099732: cyc -= 2; if (!fz) goto L_8099742;
L_8099734: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8099736: cyc -= 2; r14 = 0x809973Au;
L_8099738: cyc -= 2; { u32 t = r14 + 34; r14 = 0x809973Bu; pc = t & ~1u; goto out; }
L_809973A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809973C: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_809973E: cyc -= 2; r14 = 0x805D742u;
L_8099740: cyc -= 2; { u32 t = r14 + 2086; r14 = 0x8099743u; pc = t & ~1u; goto out; }
L_8099742: cyc -= 2; r0 = 0x75u; NZ(r0);
L_8099744: cyc -= 2; r14 = 0x807B748u;
L_8099746: cyc -= 2; { u32 t = r14 + 3756; r14 = 0x8099749u; pc = t & ~1u; goto out; }
L_8099748: cyc -= 2; CMP(r0, 0x0u);
L_809974A: cyc -= 2; if (fz) goto L_8099752;
L_809974C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_809974E: cyc -= 2; r14 = 0x805A752u;
L_8099750: cyc -= 2; { u32 t = r14 + 1754; r14 = 0x8099753u; pc = t & ~1u; goto out; }
L_8099752: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8099754u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8300(void)
{
    REGS();
    switch (pc) {
    case 0x8099758u: goto L_8099758;
    default: goto bad;
    }
L_8099758: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809975Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8301(void)
{
    REGS();
    switch (pc) {
    case 0x809975Cu: goto L_809975C;
    case 0x809975Eu: goto L_809975E;
    case 0x8099760u: goto L_8099760;
    case 0x8099762u: goto L_8099762;
    case 0x8099764u: goto L_8099764;
    case 0x8099766u: goto L_8099766;
    case 0x8099768u: goto L_8099768;
    case 0x809976Au: goto L_809976A;
    case 0x809976Cu: goto L_809976C;
    case 0x809976Eu: goto L_809976E;
    case 0x8099770u: goto L_8099770;
    case 0x8099772u: goto L_8099772;
    case 0x8099774u: goto L_8099774;
    case 0x8099776u: goto L_8099776;
    case 0x8099778u: goto L_8099778;
    case 0x809977Au: goto L_809977A;
    case 0x809977Cu: goto L_809977C;
    case 0x809977Eu: goto L_809977E;
    case 0x8099780u: goto L_8099780;
    default: goto bad;
    }
L_809975C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809975E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8099760: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8099762: cyc -= 2; w8(r0 + 13, r1);
L_8099764: cyc -= 2; r1 = 0x3001160u;
L_8099766: cyc -= 2; r14 = 0x806E76Au;
L_8099768: cyc -= 2; { u32 t = r14 + 3322; r14 = 0x809976Bu; pc = t & ~1u; goto out; }
L_809976A: cyc -= 2; r2 = 0x3003F80u;
L_809976C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809976E: cyc -= 2; w8(r2 + 12, r0);
L_8099770: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8099772: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8099774: cyc -= 2; w8(r0 + 0, r4);
L_8099776: cyc -= 2; r0 = ldr32(r2 + 48);
L_8099778: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809977A: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_809977C: cyc -= 2; r0 |= r1; NZ(r0);
L_809977E: cyc -= 2; w32(r2 + 48, r0);
L_8099780: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8099782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8302(void)
{
    REGS();
    switch (pc) {
    case 0x809978Cu: goto L_809978C;
    case 0x809978Eu: goto L_809978E;
    case 0x8099790u: goto L_8099790;
    case 0x8099792u: goto L_8099792;
    case 0x8099794u: goto L_8099794;
    case 0x8099796u: goto L_8099796;
    case 0x8099798u: goto L_8099798;
    case 0x809979Au: goto L_809979A;
    case 0x809979Cu: goto L_809979C;
    default: goto bad;
    }
L_809978C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809978E: cyc -= 2; r2 = 0x8122F88u;
L_8099790: cyc -= 2; r1 = rd8(r0 + 12);
L_8099792: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8099794: cyc -= 2; ADDS(r1, r1, r2);
L_8099796: cyc -= 2; r1 = ldr32(r1 + 0);
L_8099798: cyc -= 2; r14 = 0x800079Cu;
L_809979A: cyc -= 2; { u32 t = r14 + 1952; r14 = 0x809979Du; pc = t & ~1u; goto out; }
L_809979C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809979Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8303(void)
{
    REGS();
    switch (pc) {
    case 0x80997A4u: goto L_80997A4;
    case 0x80997A6u: goto L_80997A6;
    case 0x80997A8u: goto L_80997A8;
    case 0x80997AAu: goto L_80997AA;
    case 0x80997ACu: goto L_80997AC;
    case 0x80997AEu: goto L_80997AE;
    case 0x80997B0u: goto L_80997B0;
    case 0x80997B2u: goto L_80997B2;
    case 0x80997B4u: goto L_80997B4;
    case 0x80997B6u: goto L_80997B6;
    case 0x80997B8u: goto L_80997B8;
    case 0x80997BAu: goto L_80997BA;
    case 0x80997BCu: goto L_80997BC;
    case 0x80997BEu: goto L_80997BE;
    case 0x80997C0u: goto L_80997C0;
    case 0x80997C2u: goto L_80997C2;
    default: goto bad;
    }
L_80997A4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80997A6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80997A8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80997AA: cyc -= 2; w8(r5 + 12, r0);
L_80997AC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80997AE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80997B0: cyc -= 2; w16(r5 + 36, r0);
L_80997B2: cyc -= 2; r0 = rd8(r5 + 10);
L_80997B4: cyc -= 2; CMP(r0, 0x9u);
L_80997B6: cyc -= 2; if (!fc || fz) goto L_80997BA;
L_80997B8: cyc -= 2; { pc = 0x8099A46u; goto out; }
L_80997BA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80997BC: cyc -= 2; r1 = 0x80997C8u;
L_80997BE: cyc -= 2; ADDS(r0, r0, r1);
L_80997C0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80997C2: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80997C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8304(void)
{
    REGS();
    switch (pc) {
    case 0x80997F0u: goto L_80997F0;
    case 0x80997F2u: goto L_80997F2;
    case 0x80997F4u: goto L_80997F4;
    case 0x80997F6u: goto L_80997F6;
    case 0x80997F8u: goto L_80997F8;
    case 0x80997FAu: goto L_80997FA;
    case 0x80997FCu: goto L_80997FC;
    case 0x80997FEu: goto L_80997FE;
    case 0x8099800u: goto L_8099800;
    case 0x8099802u: goto L_8099802;
    case 0x8099804u: goto L_8099804;
    case 0x8099806u: goto L_8099806;
    case 0x8099808u: goto L_8099808;
    case 0x809980Au: goto L_809980A;
    case 0x809980Cu: goto L_809980C;
    case 0x809980Eu: goto L_809980E;
    case 0x8099810u: goto L_8099810;
    case 0x8099812u: goto L_8099812;
    case 0x8099814u: goto L_8099814;
    case 0x8099816u: goto L_8099816;
    case 0x8099818u: goto L_8099818;
    case 0x809981Au: goto L_809981A;
    case 0x809981Cu: goto L_809981C;
    case 0x809981Eu: goto L_809981E;
    case 0x8099820u: goto L_8099820;
    case 0x8099822u: goto L_8099822;
    case 0x8099824u: goto L_8099824;
    case 0x8099826u: goto L_8099826;
    case 0x8099828u: goto L_8099828;
    case 0x809982Au: goto L_809982A;
    case 0x809982Cu: goto L_809982C;
    case 0x809982Eu: goto L_809982E;
    case 0x8099830u: goto L_8099830;
    case 0x8099832u: goto L_8099832;
    case 0x8099834u: goto L_8099834;
    case 0x8099836u: goto L_8099836;
    case 0x8099838u: goto L_8099838;
    case 0x809983Au: goto L_809983A;
    case 0x809983Cu: goto L_809983C;
    case 0x809983Eu: goto L_809983E;
    case 0x8099840u: goto L_8099840;
    case 0x8099842u: goto L_8099842;
    case 0x8099844u: goto L_8099844;
    case 0x8099846u: goto L_8099846;
    case 0x8099848u: goto L_8099848;
    case 0x809984Au: goto L_809984A;
    case 0x809984Cu: goto L_809984C;
    case 0x809984Eu: goto L_809984E;
    case 0x8099850u: goto L_8099850;
    case 0x8099852u: goto L_8099852;
    case 0x8099854u: goto L_8099854;
    case 0x8099856u: goto L_8099856;
    case 0x8099858u: goto L_8099858;
    case 0x809985Au: goto L_809985A;
    case 0x809985Cu: goto L_809985C;
    case 0x809985Eu: goto L_809985E;
    case 0x8099860u: goto L_8099860;
    case 0x8099862u: goto L_8099862;
    case 0x8099864u: goto L_8099864;
    case 0x8099866u: goto L_8099866;
    case 0x8099868u: goto L_8099868;
    case 0x809986Au: goto L_809986A;
    case 0x809986Cu: goto L_809986C;
    case 0x809986Eu: goto L_809986E;
    case 0x8099870u: goto L_8099870;
    case 0x8099872u: goto L_8099872;
    case 0x8099874u: goto L_8099874;
    case 0x8099876u: goto L_8099876;
    case 0x8099878u: goto L_8099878;
    case 0x809987Au: goto L_809987A;
    case 0x809987Cu: goto L_809987C;
    case 0x809987Eu: goto L_809987E;
    case 0x8099880u: goto L_8099880;
    case 0x8099882u: goto L_8099882;
    case 0x8099884u: goto L_8099884;
    case 0x8099886u: goto L_8099886;
    case 0x8099888u: goto L_8099888;
    case 0x809988Au: goto L_809988A;
    case 0x809988Cu: goto L_809988C;
    case 0x809988Eu: goto L_809988E;
    case 0x8099890u: goto L_8099890;
    case 0x8099892u: goto L_8099892;
    case 0x8099894u: goto L_8099894;
    case 0x8099896u: goto L_8099896;
    case 0x8099898u: goto L_8099898;
    case 0x809989Au: goto L_809989A;
    case 0x809989Cu: goto L_809989C;
    case 0x809989Eu: goto L_809989E;
    case 0x80998A0u: goto L_80998A0;
    case 0x80998A2u: goto L_80998A2;
    case 0x80998A4u: goto L_80998A4;
    case 0x80998A6u: goto L_80998A6;
    case 0x80998A8u: goto L_80998A8;
    case 0x80998AAu: goto L_80998AA;
    case 0x80998ACu: goto L_80998AC;
    case 0x80998AEu: goto L_80998AE;
    case 0x80998B0u: goto L_80998B0;
    case 0x80998B2u: goto L_80998B2;
    case 0x80998B4u: goto L_80998B4;
    case 0x80998B6u: goto L_80998B6;
    case 0x80998B8u: goto L_80998B8;
    case 0x80998BAu: goto L_80998BA;
    case 0x80998BCu: goto L_80998BC;
    case 0x80998BEu: goto L_80998BE;
    case 0x80998C0u: goto L_80998C0;
    case 0x80998C2u: goto L_80998C2;
    case 0x80998C4u: goto L_80998C4;
    case 0x80998C6u: goto L_80998C6;
    case 0x80998C8u: goto L_80998C8;
    case 0x80998CAu: goto L_80998CA;
    case 0x80998CCu: goto L_80998CC;
    case 0x80998CEu: goto L_80998CE;
    case 0x80998D0u: goto L_80998D0;
    case 0x80998D2u: goto L_80998D2;
    case 0x80998D4u: goto L_80998D4;
    case 0x80998D6u: goto L_80998D6;
    case 0x80998D8u: goto L_80998D8;
    case 0x80998DAu: goto L_80998DA;
    case 0x80998DCu: goto L_80998DC;
    case 0x80998DEu: goto L_80998DE;
    case 0x80998E0u: goto L_80998E0;
    case 0x80998E2u: goto L_80998E2;
    case 0x80998E4u: goto L_80998E4;
    case 0x80998E6u: goto L_80998E6;
    case 0x80998E8u: goto L_80998E8;
    case 0x80998EAu: goto L_80998EA;
    case 0x80998ECu: goto L_80998EC;
    case 0x80998EEu: goto L_80998EE;
    case 0x80998F0u: goto L_80998F0;
    case 0x80998F2u: goto L_80998F2;
    case 0x80998F4u: goto L_80998F4;
    case 0x80998F6u: goto L_80998F6;
    case 0x80998F8u: goto L_80998F8;
    case 0x80998FAu: goto L_80998FA;
    case 0x80998FCu: goto L_80998FC;
    case 0x80998FEu: goto L_80998FE;
    case 0x8099900u: goto L_8099900;
    case 0x8099902u: goto L_8099902;
    case 0x8099904u: goto L_8099904;
    case 0x8099906u: goto L_8099906;
    case 0x8099908u: goto L_8099908;
    case 0x809990Au: goto L_809990A;
    case 0x809990Cu: goto L_809990C;
    case 0x809990Eu: goto L_809990E;
    case 0x8099910u: goto L_8099910;
    case 0x8099912u: goto L_8099912;
    case 0x8099914u: goto L_8099914;
    case 0x8099916u: goto L_8099916;
    case 0x8099918u: goto L_8099918;
    case 0x809991Au: goto L_809991A;
    case 0x809991Cu: goto L_809991C;
    case 0x809991Eu: goto L_809991E;
    case 0x8099920u: goto L_8099920;
    case 0x8099922u: goto L_8099922;
    case 0x8099924u: goto L_8099924;
    case 0x8099926u: goto L_8099926;
    case 0x8099928u: goto L_8099928;
    case 0x809992Au: goto L_809992A;
    case 0x809992Cu: goto L_809992C;
    case 0x809992Eu: goto L_809992E;
    case 0x8099930u: goto L_8099930;
    case 0x8099932u: goto L_8099932;
    case 0x8099934u: goto L_8099934;
    case 0x8099936u: goto L_8099936;
    case 0x8099938u: goto L_8099938;
    case 0x809993Au: goto L_809993A;
    case 0x809993Cu: goto L_809993C;
    case 0x809993Eu: goto L_809993E;
    case 0x8099940u: goto L_8099940;
    case 0x8099942u: goto L_8099942;
    case 0x8099944u: goto L_8099944;
    case 0x8099946u: goto L_8099946;
    case 0x8099948u: goto L_8099948;
    case 0x809994Au: goto L_809994A;
    case 0x809994Cu: goto L_809994C;
    case 0x809994Eu: goto L_809994E;
    case 0x8099950u: goto L_8099950;
    case 0x8099952u: goto L_8099952;
    case 0x8099954u: goto L_8099954;
    case 0x8099956u: goto L_8099956;
    case 0x8099958u: goto L_8099958;
    case 0x809995Au: goto L_809995A;
    case 0x809995Cu: goto L_809995C;
    case 0x809995Eu: goto L_809995E;
    case 0x8099960u: goto L_8099960;
    case 0x8099962u: goto L_8099962;
    case 0x8099964u: goto L_8099964;
    case 0x8099966u: goto L_8099966;
    case 0x8099968u: goto L_8099968;
    case 0x809996Au: goto L_809996A;
    case 0x809996Cu: goto L_809996C;
    case 0x809996Eu: goto L_809996E;
    case 0x8099970u: goto L_8099970;
    case 0x8099972u: goto L_8099972;
    case 0x8099974u: goto L_8099974;
    case 0x8099976u: goto L_8099976;
    case 0x8099978u: goto L_8099978;
    case 0x809997Au: goto L_809997A;
    case 0x809997Cu: goto L_809997C;
    case 0x809997Eu: goto L_809997E;
    case 0x8099980u: goto L_8099980;
    case 0x8099982u: goto L_8099982;
    case 0x8099984u: goto L_8099984;
    case 0x8099986u: goto L_8099986;
    case 0x8099988u: goto L_8099988;
    case 0x809998Au: goto L_809998A;
    case 0x809998Cu: goto L_809998C;
    case 0x809998Eu: goto L_809998E;
    case 0x8099990u: goto L_8099990;
    case 0x8099992u: goto L_8099992;
    case 0x8099994u: goto L_8099994;
    case 0x8099996u: goto L_8099996;
    case 0x8099998u: goto L_8099998;
    case 0x809999Au: goto L_809999A;
    case 0x809999Cu: goto L_809999C;
    case 0x809999Eu: goto L_809999E;
    case 0x80999A0u: goto L_80999A0;
    case 0x80999A2u: goto L_80999A2;
    case 0x80999A4u: goto L_80999A4;
    case 0x80999A6u: goto L_80999A6;
    default: goto bad;
    }
L_80997F0: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80997F2: cyc -= 2; ADDS(r2, r2, 0x79u);
L_80997F4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80997F6: cyc -= 2; r1 = 0x96u; NZ(r1);
L_80997F8: cyc -= 2; w8(r2 + 0, r1);
L_80997FA: cyc -= 2; w8(r5 + 14, r0);
L_80997FC: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80997FE: cyc -= 2; w8(r5 + 15, r0);
L_8099800: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099802: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8099804: cyc -= 2; r14 = 0x8003808u;
L_8099806: cyc -= 2; { u32 t = r14 + 2800; r14 = 0x8099809u; pc = t & ~1u; goto out; }
L_8099808: cyc -= 2; r0 = 0x92u; NZ(r0);
L_809980A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809980C: cyc -= 2; r14 = 0x8003810u;
L_809980E: cyc -= 2; { u32 t = r14 + 3344; r14 = 0x8099811u; pc = t & ~1u; goto out; }
L_8099810: cyc -= 2; { pc = 0x8099A46u; goto out; }
L_8099812: cyc -= 2; r0 = ldr32(r5 + 80);
L_8099814: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8099816: cyc -= 2; r0 = rd8(r0 + 0);
L_8099818: cyc -= 2; ADDS(r0, r0, 0x80u);
L_809981A: cyc -= 2; SUBS(r0, 0u, r0);
L_809981C: cyc -= 2; w8(r5 + 21, r0);
L_809981E: cyc -= 2; r14 = 0x8000822u;
L_8099820: cyc -= 2; { u32 t = r14 + 1654; r14 = 0x8099823u; pc = t & ~1u; goto out; }
L_8099822: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8099824: cyc -= 2; r1 &= r0; NZ(r1);
L_8099826: cyc -= 2; CMP(r1, 0x0u);
L_8099828: cyc -= 2; if (fz) goto L_809985E;
L_809982A: cyc -= 2; r14 = 0x800082Eu;
L_809982C: cyc -= 2; { u32 t = r14 + 1642; r14 = 0x809982Fu; pc = t & ~1u; goto out; }
L_809982E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8099830: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8099832: cyc -= 2; r1 &= r0; NZ(r1);
L_8099834: cyc -= 2; CMP(r1, 0x1u);
L_8099836: cyc -= 2; if (fz) goto L_809984C;
L_8099838: cyc -= 2; CMP(r1, 0x1u);
L_809983A: cyc -= 2; if (!fc) goto L_8099846;
L_809983C: cyc -= 2; CMP(r1, 0x2u);
L_809983E: cyc -= 2; if (fz) goto L_8099852;
L_8099840: cyc -= 2; CMP(r1, 0x3u);
L_8099842: cyc -= 2; if (fz) goto L_8099858;
L_8099844: cyc -= 2; goto L_809985E;
L_8099846: cyc -= 2; r0 = rd8(r5 + 21);
L_8099848: cyc -= 2; SUBS(r0, r0, 0x10u);
L_809984A: cyc -= 2; goto L_809985C;
L_809984C: cyc -= 2; r0 = rd8(r5 + 21);
L_809984E: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8099850: cyc -= 2; goto L_809985C;
L_8099852: cyc -= 2; r0 = rd8(r5 + 21);
L_8099854: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8099856: cyc -= 2; goto L_809985C;
L_8099858: cyc -= 2; r0 = rd8(r5 + 21);
L_809985A: cyc -= 2; ADDS(r0, r0, 0x8u);
L_809985C: cyc -= 2; w8(r5 + 21, r0);
L_809985E: cyc -= 2; r14 = 0x8000862u;
L_8099860: cyc -= 2; { u32 t = r14 + 1590; r14 = 0x8099863u; pc = t & ~1u; goto out; }
L_8099862: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8099864: cyc -= 2; r0 &= r1; NZ(r0);
L_8099866: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_8099868: cyc -= 2; SUBS(r1, r1, r0);
L_809986A: cyc -= 2; w16(r5 + 36, r1);
L_809986C: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_809986E: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = (u32)((s32)v >> 17); NZ(r1); }
L_8099870: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8099872: cyc -= 2; r2 = rd8(r5 + 21);
L_8099874: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099876: cyc -= 2; r14 = 0x806E87Au;
L_8099878: cyc -= 2; { u32 t = r14 + 2034; r14 = 0x809987Bu; pc = t & ~1u; goto out; }
L_809987A: cyc -= 2; r1 = ldr16(r5 + 36);
L_809987C: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_809987E: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = (u32)((s32)v >> 17); NZ(r1); }
L_8099880: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8099882: cyc -= 2; r2 = rd8(r5 + 21);
L_8099884: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099886: cyc -= 2; r14 = 0x806E88Au;
L_8099888: cyc -= 2; { u32 t = r14 + 2018; r14 = 0x809988Bu; pc = t & ~1u; goto out; }
L_809988A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809988C: cyc -= 2; r1 = 0x5u; NZ(r1);
L_809988E: cyc -= 2; r14 = 0x8003892u;
L_8099890: cyc -= 2; { u32 t = r14 + 2662; r14 = 0x8099893u; pc = t & ~1u; goto out; }
L_8099892: cyc -= 2; r0 = 0xA6u; NZ(r0);
L_8099894: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8099896: cyc -= 2; r14 = 0x80A289Au;
L_8099898: cyc -= 2; { u32 t = r14 + 486; r14 = 0x809989Bu; pc = t & ~1u; goto out; }
L_809989A: cyc -= 2; { pc = 0x8099A46u; goto out; }
L_809989C: cyc -= 2; r0 = ldr32(r5 + 80);
L_809989E: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_80998A0: cyc -= 2; r0 = rd8(r0 + 0);
L_80998A2: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80998A4: cyc -= 2; SUBS(r0, 0u, r0);
L_80998A6: cyc -= 2; w8(r5 + 21, r0);
L_80998A8: cyc -= 2; r1 = 0x90u; NZ(r1);
L_80998AA: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_80998AC: cyc -= 2; r2 = rd8(r5 + 21);
L_80998AE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80998B0: cyc -= 2; r14 = 0x806E8B4u;
L_80998B2: cyc -= 2; { u32 t = r14 + 1976; r14 = 0x80998B5u; pc = t & ~1u; goto out; }
L_80998B4: cyc -= 2; r14 = 0x80008B8u;
L_80998B6: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x80998B9u; pc = t & ~1u; goto out; }
L_80998B8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80998BA: cyc -= 2; r1 &= r0; NZ(r1);
L_80998BC: cyc -= 2; CMP(r1, 0x0u);
L_80998BE: cyc -= 2; if (fz) goto L_80998D0;
L_80998C0: cyc -= 2; r14 = 0x80008C4u;
L_80998C2: cyc -= 2; { u32 t = r14 + 1492; r14 = 0x80998C5u; pc = t & ~1u; goto out; }
L_80998C4: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80998C6: cyc -= 2; r0 &= r1; NZ(r0);
L_80998C8: cyc -= 2; r1 = rd8(r5 + 21);
L_80998CA: cyc -= 2; ADDS(r0, r0, r1);
L_80998CC: cyc -= 2; w8(r5 + 21, r0);
L_80998CE: cyc -= 2; goto L_80998DE;
L_80998D0: cyc -= 2; r14 = 0x80008D4u;
L_80998D2: cyc -= 2; { u32 t = r14 + 1476; r14 = 0x80998D5u; pc = t & ~1u; goto out; }
L_80998D4: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80998D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80998D8: cyc -= 2; r1 = rd8(r5 + 21);
L_80998DA: cyc -= 2; SUBS(r1, r1, r0);
L_80998DC: cyc -= 2; w8(r5 + 21, r1);
L_80998DE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80998E0: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80998E2: cyc -= 2; r14 = 0x80038E6u;
L_80998E4: cyc -= 2; { u32 t = r14 + 2578; r14 = 0x80998E7u; pc = t & ~1u; goto out; }
L_80998E6: cyc -= 2; { pc = 0x8099A46u; goto out; }
L_80998E8: cyc -= 2; r14 = 0x80008ECu;
L_80998EA: cyc -= 2; { u32 t = r14 + 1452; r14 = 0x80998EDu; pc = t & ~1u; goto out; }
L_80998EC: cyc -= 2; r1 = 0x2Fu; NZ(r1);
L_80998EE: cyc -= 2; r1 &= r0; NZ(r1);
L_80998F0: cyc -= 2; r4 = 0x30u; NZ(r4);
L_80998F2: cyc -= 2; SUBS(r4, r4, r1);
L_80998F4: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_80998F6: cyc -= 2; r14 = 0x80008FAu;
L_80998F8: cyc -= 2; { u32 t = r14 + 1438; r14 = 0x80998FBu; pc = t & ~1u; goto out; }
L_80998FA: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_80998FC: cyc -= 2; r2 &= r0; NZ(r2);
L_80998FE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099900: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8099902: cyc -= 2; r14 = 0x806E906u;
L_8099904: cyc -= 2; { u32 t = r14 + 1894; r14 = 0x8099907u; pc = t & ~1u; goto out; }
L_8099906: cyc -= 2; r14 = 0x800090Au;
L_8099908: cyc -= 2; { u32 t = r14 + 1422; r14 = 0x809990Bu; pc = t & ~1u; goto out; }
L_809990A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809990C: cyc -= 2; r1 &= r0; NZ(r1);
L_809990E: cyc -= 2; CMP(r1, 0x0u);
L_8099910: cyc -= 2; if (fz) goto L_8099922;
L_8099912: cyc -= 2; r14 = 0x8000916u;
L_8099914: cyc -= 2; { u32 t = r14 + 1410; r14 = 0x8099917u; pc = t & ~1u; goto out; }
L_8099916: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8099918: cyc -= 2; r0 &= r1; NZ(r0);
L_809991A: cyc -= 2; r1 = rd8(r5 + 21);
L_809991C: cyc -= 2; ADDS(r0, r0, r1);
L_809991E: cyc -= 2; w8(r5 + 21, r0);
L_8099920: cyc -= 2; goto L_8099930;
L_8099922: cyc -= 2; r14 = 0x8000926u;
L_8099924: cyc -= 2; { u32 t = r14 + 1394; r14 = 0x8099927u; pc = t & ~1u; goto out; }
L_8099926: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8099928: cyc -= 2; r0 &= r1; NZ(r0);
L_809992A: cyc -= 2; r1 = rd8(r5 + 21);
L_809992C: cyc -= 2; SUBS(r1, r1, r0);
L_809992E: cyc -= 2; w8(r5 + 21, r1);
L_8099930: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8099932: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8099934: cyc -= 2; r14 = 0x8003938u;
L_8099936: cyc -= 2; { u32 t = r14 + 2496; r14 = 0x8099939u; pc = t & ~1u; goto out; }
L_8099938: cyc -= 2; { pc = 0x8099A46u; goto out; }
L_809993A: cyc -= 2; r0 = 0xC3u; NZ(r0);
L_809993C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809993E: cyc -= 2; { pc = 0x8099A44u; goto out; }
L_8099940: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8099942: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8099944: cyc -= 2; r1 = rd8(r2 + 0);
L_8099946: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8099948: cyc -= 2; SUBS(r0, 0u, r0);
L_809994A: cyc -= 2; r0 &= r1; NZ(r0);
L_809994C: cyc -= 2; w8(r2 + 0, r0);
L_809994E: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8099950: cyc -= 2; w32(r5 + 120, r0);
L_8099952: cyc -= 2; ADDS(r7, r5, 0x0u);
L_8099954: cyc -= 2; ADDS(r7, r7, 0x76u);
L_8099956: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8099958: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809995A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_809995C: cyc -= 2; w16(r7 + 0, r0);
L_809995E: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8099960: cyc -= 2; ADDS(r4, r4, 0x74u);
L_8099962: cyc -= 2; w16(r4 + 0, r0);
L_8099964: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8099966: cyc -= 2; ADDS(r6, r6, 0x7Au);
L_8099968: cyc -= 2; w16(r6 + 0, r1);
L_809996A: cyc -= 2; r0 = ldr32(r5 + 80);
L_809996C: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_809996E: cyc -= 2; r1 = rd8(r0 + 0);
L_8099970: cyc -= 2; SUBS(r1, 0u, r1);
L_8099972: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8099974: cyc -= 2; r3 = 0x8122FD4u;
L_8099976: cyc -= 2; r2 = rd8(r5 + 11);
L_8099978: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809997A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809997C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809997E: cyc -= 2; ADDS(r0, r0, r3);
L_8099980: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8099982: cyc -= 2; r0 = ldr16(r0 + 0);
L_8099984: cyc -= 2; ADDS(r1, r1, r0);
L_8099986: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8099988: cyc -= 2; ADDS(r2, r2, r3);
L_809998A: cyc -= 2; r2 = ldr16(r2 + 0);
L_809998C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809998E: cyc -= 2; r14 = 0x806E992u;
L_8099990: cyc -= 2; { u32 t = r14 + 1754; r14 = 0x8099993u; pc = t & ~1u; goto out; }
L_8099992: cyc -= 2; r1 = ldr16(r7 + 0);
L_8099994: cyc -= 2; r2 = ldr16(r4 + 0);
L_8099996: cyc -= 2; r3 = ldr16(r6 + 0);
L_8099998: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809999A: cyc -= 2; r14 = 0x805D99Eu;
L_809999C: cyc -= 2; { u32 t = r14 + 3462; r14 = 0x809999Fu; pc = t & ~1u; goto out; }
L_809999E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80999A0: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80999A2: cyc -= 2; r14 = 0x80039A6u;
L_80999A4: cyc -= 2; { u32 t = r14 + 2386; r14 = 0x80999A7u; pc = t & ~1u; goto out; }
L_80999A6: cyc -= 2; { pc = 0x8099A46u; goto out; }
    pc = 0x80999A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

