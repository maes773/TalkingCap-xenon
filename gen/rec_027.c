#include "rec.h"

void rec_8305(void)
{
    REGS();
    switch (pc) {
    case 0x80999ACu: goto L_80999AC;
    case 0x80999AEu: goto L_80999AE;
    case 0x80999B0u: goto L_80999B0;
    case 0x80999B2u: goto L_80999B2;
    case 0x80999B4u: goto L_80999B4;
    case 0x80999B6u: goto L_80999B6;
    case 0x80999B8u: goto L_80999B8;
    case 0x80999BAu: goto L_80999BA;
    case 0x80999BCu: goto L_80999BC;
    case 0x80999BEu: goto L_80999BE;
    case 0x80999C0u: goto L_80999C0;
    case 0x80999C2u: goto L_80999C2;
    case 0x80999C4u: goto L_80999C4;
    case 0x80999C6u: goto L_80999C6;
    case 0x80999C8u: goto L_80999C8;
    case 0x80999CAu: goto L_80999CA;
    case 0x80999CCu: goto L_80999CC;
    case 0x80999CEu: goto L_80999CE;
    case 0x80999D0u: goto L_80999D0;
    case 0x80999D2u: goto L_80999D2;
    case 0x80999D4u: goto L_80999D4;
    case 0x80999D6u: goto L_80999D6;
    case 0x80999D8u: goto L_80999D8;
    case 0x80999DAu: goto L_80999DA;
    case 0x80999DCu: goto L_80999DC;
    case 0x80999DEu: goto L_80999DE;
    case 0x80999E0u: goto L_80999E0;
    case 0x80999E2u: goto L_80999E2;
    case 0x80999E4u: goto L_80999E4;
    case 0x80999E6u: goto L_80999E6;
    case 0x80999E8u: goto L_80999E8;
    case 0x80999EAu: goto L_80999EA;
    case 0x80999ECu: goto L_80999EC;
    case 0x80999EEu: goto L_80999EE;
    case 0x80999F0u: goto L_80999F0;
    case 0x80999F2u: goto L_80999F2;
    case 0x80999F4u: goto L_80999F4;
    case 0x80999F6u: goto L_80999F6;
    case 0x80999F8u: goto L_80999F8;
    case 0x80999FAu: goto L_80999FA;
    case 0x80999FCu: goto L_80999FC;
    case 0x80999FEu: goto L_80999FE;
    case 0x8099A00u: goto L_8099A00;
    case 0x8099A02u: goto L_8099A02;
    case 0x8099A04u: goto L_8099A04;
    case 0x8099A06u: goto L_8099A06;
    case 0x8099A08u: goto L_8099A08;
    case 0x8099A0Au: goto L_8099A0A;
    case 0x8099A0Cu: goto L_8099A0C;
    case 0x8099A0Eu: goto L_8099A0E;
    case 0x8099A10u: goto L_8099A10;
    case 0x8099A12u: goto L_8099A12;
    case 0x8099A14u: goto L_8099A14;
    case 0x8099A16u: goto L_8099A16;
    case 0x8099A18u: goto L_8099A18;
    case 0x8099A1Au: goto L_8099A1A;
    case 0x8099A1Cu: goto L_8099A1C;
    case 0x8099A1Eu: goto L_8099A1E;
    case 0x8099A20u: goto L_8099A20;
    case 0x8099A22u: goto L_8099A22;
    case 0x8099A24u: goto L_8099A24;
    case 0x8099A26u: goto L_8099A26;
    case 0x8099A28u: goto L_8099A28;
    case 0x8099A2Au: goto L_8099A2A;
    case 0x8099A2Cu: goto L_8099A2C;
    case 0x8099A2Eu: goto L_8099A2E;
    default: goto bad;
    }
L_80999AC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80999AE: cyc -= 2; w8(r5 + 14, r0);
L_80999B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80999B2: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80999B4: cyc -= 2; r14 = 0x80039B8u;
L_80999B6: cyc -= 2; { u32 t = r14 + 2368; r14 = 0x80999B9u; pc = t & ~1u; goto out; }
L_80999B8: cyc -= 2; r0 = ldr32(r5 + 80);
L_80999BA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80999BC: cyc -= 2; r14 = 0x806E9C0u;
L_80999BE: cyc -= 2; { u32 t = r14 + 2724; r14 = 0x80999C1u; pc = t & ~1u; goto out; }
L_80999C0: cyc -= 2; { pc = 0x8099A46u; goto out; }
L_80999C2: cyc -= 2; r0 = ldr32(r5 + 80);
L_80999C4: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80999C6: cyc -= 2; r0 = rd8(r0 + 0);
L_80999C8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80999CA: cyc -= 2; w8(r5 + 11, r0);
L_80999CC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80999CE: cyc -= 2; w8(r5 + 14, r0);
L_80999D0: cyc -= 2; w8(r5 + 15, r1);
L_80999D2: cyc -= 2; r3 = 0x3000BF0u;
L_80999D4: cyc -= 2; r0 = ldr16(r5 + 46);
L_80999D6: cyc -= 2; r1 = ldr16(r3 + 6);
L_80999D8: cyc -= 2; SUBS(r0, r0, r1);
L_80999DA: cyc -= 2; r1 = 0xF8u; NZ(r1);
L_80999DC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80999DE: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80999E0: cyc -= 2; r0 &= r2; NZ(r0);
L_80999E2: cyc -= 2; r1 = 0x82u; NZ(r1);
L_80999E4: cyc -= 2; ADDS(r1, r1, r5);
L_80999E6: cyc -= 2; r12 = r1;
L_80999E8: cyc -= 2; w16(r1 + 0, r0);
L_80999EA: cyc -= 2; r1 = ldr16(r5 + 50);
L_80999EC: cyc -= 2; r0 = ldr16(r3 + 8);
L_80999EE: cyc -= 2; SUBS(r1, r1, r0);
L_80999F0: cyc -= 2; r1 &= r2; NZ(r1);
L_80999F2: cyc -= 2; ADDS(r3, r5, 0x0u);
L_80999F4: cyc -= 2; ADDS(r3, r3, 0x80u);
L_80999F6: cyc -= 2; w16(r3 + 0, r1);
L_80999F8: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80999FA: cyc -= 2; ADDS(r4, r4, 0x84u);
L_80999FC: cyc -= 2; r0 = r12;
L_80999FE: cyc -= 2; r2 = ldr16(r0 + 0);
L_8099A00: cyc -= 2; SUBS(r2, r2, 0x10u);
L_8099A02: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8099A04: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8099A06: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8099A08: cyc -= 2; SUBS(r0, r0, r1);
L_8099A0A: cyc -= 2; ADDS(r2, r2, r0);
L_8099A0C: cyc -= 2; w32(r4 + 0, r2);
L_8099A0E: cyc -= 2; r1 = r12;
L_8099A10: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099A12: cyc -= 2; r1 = ldr16(r3 + 0);
L_8099A14: cyc -= 2; r3 = rd8(r5 + 11);
L_8099A16: cyc -= 2; r14 = 0x8099A1Au;
L_8099A18: cyc -= 2; { u32 t = r14 + 1390; r14 = 0x8099A1Bu; pc = t & ~1u; goto out; }
L_8099A1A: cyc -= 2; r0 = ldr32(r5 + 80);
L_8099A1C: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8099A1E: cyc -= 2; r1 = rd8(r0 + 0);
L_8099A20: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8099A22: cyc -= 2; r0 &= r1; NZ(r0);
L_8099A24: cyc -= 2; CMP(r0, 0x0u);
L_8099A26: cyc -= 2; if (fz) { pc = 0x8099A38u; goto out; }
L_8099A28: cyc -= 2; r0 = 0x1A3u;
L_8099A2A: cyc -= 2; r14 = 0x80A2A2Eu;
L_8099A2C: cyc -= 2; { u32 t = r14 + 82; r14 = 0x8099A2Fu; pc = t & ~1u; goto out; }
L_8099A2E: cyc -= 2; { pc = 0x8099A46u; goto out; }
    pc = 0x8099A30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8306(void)
{
    REGS();
    switch (pc) {
    case 0x8099A38u: goto L_8099A38;
    case 0x8099A3Au: goto L_8099A3A;
    case 0x8099A3Cu: goto L_8099A3C;
    case 0x8099A3Eu: goto L_8099A3E;
    case 0x8099A40u: goto L_8099A40;
    case 0x8099A42u: goto L_8099A42;
    case 0x8099A44u: goto L_8099A44;
    case 0x8099A46u: goto L_8099A46;
    case 0x8099A48u: goto L_8099A48;
    case 0x8099A4Au: goto L_8099A4A;
    case 0x8099A4Cu: goto L_8099A4C;
    case 0x8099A4Eu: goto L_8099A4E;
    case 0x8099A50u: goto L_8099A50;
    case 0x8099A52u: goto L_8099A52;
    case 0x8099A54u: goto L_8099A54;
    case 0x8099A56u: goto L_8099A56;
    case 0x8099A58u: goto L_8099A58;
    case 0x8099A5Au: goto L_8099A5A;
    case 0x8099A5Cu: goto L_8099A5C;
    case 0x8099A5Eu: goto L_8099A5E;
    case 0x8099A60u: goto L_8099A60;
    case 0x8099A62u: goto L_8099A62;
    case 0x8099A64u: goto L_8099A64;
    case 0x8099A66u: goto L_8099A66;
    case 0x8099A68u: goto L_8099A68;
    case 0x8099A6Au: goto L_8099A6A;
    default: goto bad;
    }
L_8099A38: cyc -= 2; r0 = 0xE8u; NZ(r0);
L_8099A3A: cyc -= 2; r14 = 0x80A2A3Eu;
L_8099A3C: cyc -= 2; { u32 t = r14 + 66; r14 = 0x8099A3Fu; pc = t & ~1u; goto out; }
L_8099A3E: cyc -= 2; goto L_8099A46;
L_8099A40: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8099A42: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8099A44: cyc -= 2; w32(r5 + 120, r0);
L_8099A46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8099A48: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8099A4A: cyc -= 2; r7 = r10;
L_8099A4C: cyc -= 2; r6 = r9;
L_8099A4E: cyc -= 2; r5 = r8_;
L_8099A50: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8099A52: cyc -= 2; r13 -= 56;
L_8099A54: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8099A56: cyc -= 2; r14 = 0x8003A5Au;
L_8099A58: cyc -= 2; { u32 t = r14 + 2226; r14 = 0x8099A5Bu; pc = t & ~1u; goto out; }
L_8099A5A: cyc -= 2; r0 = rd8(r7 + 10);
L_8099A5C: cyc -= 2; CMP(r0, 0x9u);
L_8099A5E: cyc -= 2; if (!fc || fz) goto L_8099A62;
L_8099A60: cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099A62: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8099A64: cyc -= 2; r1 = 0x8099A70u;
L_8099A66: cyc -= 2; ADDS(r0, r0, r1);
L_8099A68: cyc -= 2; r0 = ldr32(r0 + 0);
L_8099A6A: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8099A6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8307(void)
{
    REGS();
    switch (pc) {
    case 0x8099A98u: goto L_8099A98;
    case 0x8099A9Au: goto L_8099A9A;
    case 0x8099A9Cu: goto L_8099A9C;
    case 0x8099A9Eu: goto L_8099A9E;
    case 0x8099AA0u: goto L_8099AA0;
    case 0x8099AA2u: goto L_8099AA2;
    case 0x8099AA4u: goto L_8099AA4;
    case 0x8099AA6u: goto L_8099AA6;
    case 0x8099AA8u: goto L_8099AA8;
    case 0x8099AAAu: goto L_8099AAA;
    case 0x8099AACu: goto L_8099AAC;
    case 0x8099AAEu: goto L_8099AAE;
    case 0x8099AB0u: goto L_8099AB0;
    case 0x8099AB2u: goto L_8099AB2;
    case 0x8099AB4u: goto L_8099AB4;
    case 0x8099AB6u: goto L_8099AB6;
    case 0x8099AB8u: goto L_8099AB8;
    case 0x8099ABAu: goto L_8099ABA;
    case 0x8099ABCu: goto L_8099ABC;
    case 0x8099ABEu: goto L_8099ABE;
    case 0x8099AC0u: goto L_8099AC0;
    case 0x8099AC2u: goto L_8099AC2;
    case 0x8099AC4u: goto L_8099AC4;
    case 0x8099AC6u: goto L_8099AC6;
    case 0x8099AC8u: goto L_8099AC8;
    case 0x8099ACAu: goto L_8099ACA;
    case 0x8099ACCu: goto L_8099ACC;
    case 0x8099ACEu: goto L_8099ACE;
    case 0x8099AD0u: goto L_8099AD0;
    case 0x8099AD2u: goto L_8099AD2;
    case 0x8099AD4u: goto L_8099AD4;
    case 0x8099AD6u: goto L_8099AD6;
    case 0x8099AD8u: goto L_8099AD8;
    case 0x8099ADAu: goto L_8099ADA;
    case 0x8099ADCu: goto L_8099ADC;
    case 0x8099ADEu: goto L_8099ADE;
    case 0x8099AE0u: goto L_8099AE0;
    case 0x8099AE2u: goto L_8099AE2;
    case 0x8099AE4u: goto L_8099AE4;
    case 0x8099AE6u: goto L_8099AE6;
    case 0x8099AE8u: goto L_8099AE8;
    case 0x8099AEAu: goto L_8099AEA;
    case 0x8099AECu: goto L_8099AEC;
    case 0x8099AEEu: goto L_8099AEE;
    case 0x8099AF0u: goto L_8099AF0;
    case 0x8099AF2u: goto L_8099AF2;
    case 0x8099AF4u: goto L_8099AF4;
    case 0x8099AF6u: goto L_8099AF6;
    case 0x8099AF8u: goto L_8099AF8;
    case 0x8099AFAu: goto L_8099AFA;
    case 0x8099AFCu: goto L_8099AFC;
    case 0x8099AFEu: goto L_8099AFE;
    case 0x8099B00u: goto L_8099B00;
    case 0x8099B02u: goto L_8099B02;
    case 0x8099B04u: goto L_8099B04;
    case 0x8099B06u: goto L_8099B06;
    case 0x8099B08u: goto L_8099B08;
    case 0x8099B0Au: goto L_8099B0A;
    case 0x8099B0Cu: goto L_8099B0C;
    case 0x8099B0Eu: goto L_8099B0E;
    case 0x8099B10u: goto L_8099B10;
    case 0x8099B12u: goto L_8099B12;
    case 0x8099B14u: goto L_8099B14;
    case 0x8099B16u: goto L_8099B16;
    case 0x8099B18u: goto L_8099B18;
    case 0x8099B1Au: goto L_8099B1A;
    case 0x8099B1Cu: goto L_8099B1C;
    case 0x8099B1Eu: goto L_8099B1E;
    case 0x8099B20u: goto L_8099B20;
    case 0x8099B22u: goto L_8099B22;
    case 0x8099B24u: goto L_8099B24;
    case 0x8099B26u: goto L_8099B26;
    case 0x8099B28u: goto L_8099B28;
    case 0x8099B2Au: goto L_8099B2A;
    case 0x8099B2Cu: goto L_8099B2C;
    case 0x8099B2Eu: goto L_8099B2E;
    case 0x8099B30u: goto L_8099B30;
    case 0x8099B32u: goto L_8099B32;
    case 0x8099B34u: goto L_8099B34;
    case 0x8099B36u: goto L_8099B36;
    case 0x8099B38u: goto L_8099B38;
    case 0x8099B3Au: goto L_8099B3A;
    case 0x8099B3Cu: goto L_8099B3C;
    case 0x8099B3Eu: goto L_8099B3E;
    case 0x8099B40u: goto L_8099B40;
    case 0x8099B42u: goto L_8099B42;
    case 0x8099B44u: goto L_8099B44;
    case 0x8099B46u: goto L_8099B46;
    case 0x8099B48u: goto L_8099B48;
    case 0x8099B4Au: goto L_8099B4A;
    case 0x8099B4Cu: goto L_8099B4C;
    case 0x8099B4Eu: goto L_8099B4E;
    case 0x8099B50u: goto L_8099B50;
    case 0x8099B52u: goto L_8099B52;
    case 0x8099B54u: goto L_8099B54;
    case 0x8099B56u: goto L_8099B56;
    case 0x8099B58u: goto L_8099B58;
    case 0x8099B5Au: goto L_8099B5A;
    case 0x8099B5Cu: goto L_8099B5C;
    case 0x8099B5Eu: goto L_8099B5E;
    case 0x8099B60u: goto L_8099B60;
    case 0x8099B62u: goto L_8099B62;
    case 0x8099B64u: goto L_8099B64;
    case 0x8099B66u: goto L_8099B66;
    case 0x8099B68u: goto L_8099B68;
    case 0x8099B6Au: goto L_8099B6A;
    case 0x8099B6Cu: goto L_8099B6C;
    case 0x8099B6Eu: goto L_8099B6E;
    case 0x8099B70u: goto L_8099B70;
    case 0x8099B72u: goto L_8099B72;
    case 0x8099B74u: goto L_8099B74;
    case 0x8099B76u: goto L_8099B76;
    case 0x8099B78u: goto L_8099B78;
    case 0x8099B7Au: goto L_8099B7A;
    case 0x8099B7Cu: goto L_8099B7C;
    case 0x8099B7Eu: goto L_8099B7E;
    case 0x8099B80u: goto L_8099B80;
    case 0x8099B82u: goto L_8099B82;
    case 0x8099B84u: goto L_8099B84;
    case 0x8099B86u: goto L_8099B86;
    case 0x8099B88u: goto L_8099B88;
    case 0x8099B8Au: goto L_8099B8A;
    case 0x8099B8Cu: goto L_8099B8C;
    case 0x8099B8Eu: goto L_8099B8E;
    case 0x8099B90u: goto L_8099B90;
    case 0x8099B92u: goto L_8099B92;
    case 0x8099B94u: goto L_8099B94;
    case 0x8099B96u: goto L_8099B96;
    case 0x8099B98u: goto L_8099B98;
    case 0x8099B9Au: goto L_8099B9A;
    case 0x8099B9Cu: goto L_8099B9C;
    case 0x8099B9Eu: goto L_8099B9E;
    case 0x8099BA0u: goto L_8099BA0;
    case 0x8099BA2u: goto L_8099BA2;
    case 0x8099BA4u: goto L_8099BA4;
    case 0x8099BA6u: goto L_8099BA6;
    case 0x8099BA8u: goto L_8099BA8;
    case 0x8099BAAu: goto L_8099BAA;
    case 0x8099BACu: goto L_8099BAC;
    case 0x8099BAEu: goto L_8099BAE;
    case 0x8099BB0u: goto L_8099BB0;
    case 0x8099BB2u: goto L_8099BB2;
    case 0x8099BB4u: goto L_8099BB4;
    case 0x8099BB6u: goto L_8099BB6;
    case 0x8099BB8u: goto L_8099BB8;
    case 0x8099BBAu: goto L_8099BBA;
    case 0x8099BBCu: goto L_8099BBC;
    default: goto bad;
    }
L_8099A98: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8099A9A: cyc -= 2; ADDS(r1, r1, 0x79u);
L_8099A9C: cyc -= 2; r0 = rd8(r1 + 0);
L_8099A9E: cyc -= 2; CMP(r0, 0x0u);
L_8099AA0: cyc -= 2; if (fz) goto L_8099AEC;
L_8099AA2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8099AA4: cyc -= 2; w8(r1 + 0, r0);
L_8099AA6: cyc -= 2; r0 = rd8(r7 + 15);
L_8099AA8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8099AAA: cyc -= 2; w8(r7 + 15, r0);
L_8099AAC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8099AAE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8099AB0: cyc -= 2; ADDS(r1, r1, 0xBu);
L_8099AB2: cyc -= 2; w32(r13 + 32, r1);
L_8099AB4: cyc -= 2; CMP(r0, 0xFFu);
L_8099AB6: cyc -= 2; if (!fz) goto L_8099AE4;
L_8099AB8: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8099ABA: cyc -= 2; w8(r7 + 15, r0);
L_8099ABC: cyc -= 2; r3 = rd8(r7 + 11);
L_8099ABE: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8099AC0: cyc -= 2; r1 = 0x87u; NZ(r1);
L_8099AC2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8099AC4: cyc -= 2; r14 = 0x80A1AC8u;
L_8099AC6: cyc -= 2; { u32 t = r14 + 1756; r14 = 0x8099AC9u; pc = t & ~1u; goto out; }
L_8099AC8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8099ACA: cyc -= 2; w32(r7 + 84, r1);
L_8099ACC: cyc -= 2; CMP(r1, 0x0u);
L_8099ACE: cyc -= 2; if (fz) goto L_8099ADE;
L_8099AD0: cyc -= 2; r0 = ldr32(r7 + 80);
L_8099AD2: cyc -= 2; w32(r1 + 80, r0);
L_8099AD4: cyc -= 2; r0 = ldr32(r7 + 84);
L_8099AD6: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8099AD8: cyc -= 2; r2 = ldr32(r13 + 32);
L_8099ADA: cyc -= 2; r1 = ldr32(r2 + 0);
L_8099ADC: cyc -= 2; w32(r0 + 0, r1);
L_8099ADE: cyc -= 2; r0 = rd8(r7 + 11);
L_8099AE0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8099AE2: cyc -= 2; w8(r7 + 11, r0);
L_8099AE4: cyc -= 2; r1 = ldr32(r13 + 32);
L_8099AE6: cyc -= 2; r0 = ldr32(r1 + 0);
L_8099AE8: cyc -= 2; r0 = ldr32(r0 + 12);
L_8099AEA: cyc -= 2; { pc = 0x8099D04u; goto out; }
L_8099AEC: cyc -= 2; ADDS(r4, r7, 0x0u);
L_8099AEE: cyc -= 2; ADDS(r4, r4, 0x84u);
L_8099AF0: cyc -= 2; r1 = ldr32(r4 + 0);
L_8099AF2: cyc -= 2; r0 = rd8(r7 + 14);
L_8099AF4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8099AF6: cyc -= 2; ADDS(r1, r1, 0xCu);
L_8099AF8: cyc -= 2; ADDS(r1, r1, r0);
L_8099AFA: cyc -= 2; r2 = ldr32(r1 + 0);
L_8099AFC: cyc -= 2; r0 = ldr32(r2 + 44);
L_8099AFE: cyc -= 2; r1 = ldr32(r7 + 44);
L_8099B00: cyc -= 2; SUBS(r0, r0, r1);
L_8099B02: cyc -= 2; r1 = ldr32(r2 + 48);
L_8099B04: cyc -= 2; r2 = ldr32(r7 + 48);
L_8099B06: cyc -= 2; SUBS(r1, r1, r2);
L_8099B08: cyc -= 2; r14 = 0x8003B0Cu;
L_8099B0A: cyc -= 2; { u32 t = r14 + 2918; r14 = 0x8099B0Du; pc = t & ~1u; goto out; }
L_8099B0C: cyc -= 2; w8(r7 + 21, r0);
L_8099B0E: cyc -= 2; r2 = 0x24u; NZ(r2);
L_8099B10: cyc -= 2; r1 = ldrsh(r7 + r2);
L_8099B12: cyc -= 2; r2 = rd8(r7 + 21);
L_8099B14: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8099B16: cyc -= 2; r14 = 0x806EB1Au;
L_8099B18: cyc -= 2; { u32 t = r14 + 1362; r14 = 0x8099B1Bu; pc = t & ~1u; goto out; }
L_8099B1A: cyc -= 2; r1 = ldr32(r4 + 0);
L_8099B1C: cyc -= 2; r0 = rd8(r7 + 14);
L_8099B1E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8099B20: cyc -= 2; ADDS(r1, r1, 0xCu);
L_8099B22: cyc -= 2; ADDS(r1, r1, r0);
L_8099B24: cyc -= 2; r1 = ldr32(r1 + 0);
L_8099B26: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8099B28: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8099B2A: cyc -= 2; r3 = 0x2u; NZ(r3);
L_8099B2C: cyc -= 2; r14 = 0x8003B30u;
L_8099B2E: cyc -= 2; { u32 t = r14 + 1800; r14 = 0x8099B31u; pc = t & ~1u; goto out; }
L_8099B30: cyc -= 2; CMP(r0, 0x0u);
L_8099B32: cyc -= 2; if (!fz) goto L_8099B36;
L_8099B34: cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099B36: cyc -= 2; r0 = rd8(r7 + 10);
L_8099B38: cyc -= 2; CMP(r0, 0x0u);
L_8099B3A: cyc -= 2; if (!fz) goto L_8099B5C;
L_8099B3C: cyc -= 2; r1 = ldr32(r4 + 0);
L_8099B3E: cyc -= 2; r0 = rd8(r7 + 14);
L_8099B40: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8099B42: cyc -= 2; ADDS(r1, r1, 0xCu);
L_8099B44: cyc -= 2; ADDS(r1, r1, r0);
L_8099B46: cyc -= 2; r3 = ldr32(r1 + 0);
L_8099B48: cyc -= 2; r2 = rd8(r3 + 24);
L_8099B4A: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8099B4C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_8099B4E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8099B50: cyc -= 2; SUBS(r0, 0u, r0);
L_8099B52: cyc -= 2; r1 &= r0; NZ(r1);
L_8099B54: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8099B56: cyc -= 2; r0 &= r2; NZ(r0);
L_8099B58: cyc -= 2; r0 |= r1; NZ(r0);
L_8099B5A: cyc -= 2; w8(r3 + 24, r0);
L_8099B5C: cyc -= 2; r1 = rd8(r7 + 14);
L_8099B5E: cyc -= 2; r0 = ldr32(r4 + 0);
L_8099B60: cyc -= 2; r0 = rd8(r0 + 1);
L_8099B62: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8099B64: cyc -= 2; CMP(r1, r0);
L_8099B66: cyc -= 2; if (!fz) { pc = 0x8099BC8u; goto out; }
L_8099B68: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8099B6A: cyc -= 2; w8(r7 + 12, r0);
L_8099B6C: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8099B6E: cyc -= 2; w8(r7 + 14, r0);
L_8099B70: cyc -= 2; r14 = 0x8000B74u;
L_8099B72: cyc -= 2; { u32 t = r14 + 804; r14 = 0x8099B75u; pc = t & ~1u; goto out; }
L_8099B74: cyc -= 2; r6 = 0x8122F94u;
L_8099B76: cyc -= 2; r2 = rd8(r7 + 11);
L_8099B78: cyc -= 2; r3 = 0xFu; NZ(r3);
L_8099B7A: cyc -= 2; r4 = 0xFu; NZ(r4);
L_8099B7C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8099B7E: cyc -= 2; r1 &= r2; NZ(r1);
L_8099B80: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8099B82: cyc -= 2; ADDS(r1, r1, r6);
L_8099B84: cyc -= 2; r0 &= r3; NZ(r0);
L_8099B86: cyc -= 2; r1 = rd8(r1 + 0);
L_8099B88: cyc -= 2; ADDS(r0, r0, r1);
L_8099B8A: cyc -= 2; w8(r7 + 21, r0);
L_8099B8C: cyc -= 2; r14 = 0x8000B90u;
L_8099B8E: cyc -= 2; { u32 t = r14 + 776; r14 = 0x8099B91u; pc = t & ~1u; goto out; }
L_8099B90: cyc -= 2; r1 = rd8(r7 + 11);
L_8099B92: cyc -= 2; r4 &= r1; NZ(r4);
L_8099B94: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8099B96: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8099B98: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8099B9A: cyc -= 2; ADDS(r4, r4, r6);
L_8099B9C: cyc -= 2; r2 = 0x1FFu;
L_8099B9E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8099BA0: cyc -= 2; r0 &= r1; NZ(r0);
L_8099BA2: cyc -= 2; r4 = ldr16(r4 + 0);
L_8099BA4: cyc -= 2; ADDS(r0, r0, r4);
L_8099BA6: cyc -= 2; w16(r7 + 36, r0);
L_8099BA8: cyc -= 2; r0 = rd8(r7 + 10);
L_8099BAA: cyc -= 2; CMP(r0, 0x0u);
L_8099BAC: cyc -= 2; if (fz) goto L_8099BB0;
L_8099BAE: cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099BB0: cyc -= 2; r1 = ldr32(r7 + 80);
L_8099BB2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8099BB4: cyc -= 2; w8(r1 + 12, r0);
L_8099BB6: cyc -= 2; r1 = ldr32(r7 + 80);
L_8099BB8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8099BBA: cyc -= 2; w8(r1 + 13, r0);
L_8099BBC: cyc -= 2; { pc = 0x8099EC2u; goto out; }
    pc = 0x8099BBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8308(void)
{
    REGS();
    switch (pc) {
    case 0x8099BC8u: goto L_8099BC8;
    case 0x8099BCAu: goto L_8099BCA;
    case 0x8099BCCu: goto L_8099BCC;
    case 0x8099BCEu: goto L_8099BCE;
    case 0x8099BD0u: goto L_8099BD0;
    case 0x8099BD2u: goto L_8099BD2;
    case 0x8099BD4u: goto L_8099BD4;
    case 0x8099BD6u: goto L_8099BD6;
    case 0x8099BD8u: goto L_8099BD8;
    case 0x8099BDAu: goto L_8099BDA;
    case 0x8099BDCu: goto L_8099BDC;
    case 0x8099BDEu: goto L_8099BDE;
    case 0x8099BE0u: goto L_8099BE0;
    case 0x8099BE2u: goto L_8099BE2;
    case 0x8099BE4u: goto L_8099BE4;
    case 0x8099BE6u: goto L_8099BE6;
    case 0x8099BE8u: goto L_8099BE8;
    case 0x8099BEAu: goto L_8099BEA;
    case 0x8099BECu: goto L_8099BEC;
    case 0x8099BEEu: goto L_8099BEE;
    case 0x8099BF0u: goto L_8099BF0;
    case 0x8099BF2u: goto L_8099BF2;
    case 0x8099BF4u: goto L_8099BF4;
    case 0x8099BF6u: goto L_8099BF6;
    case 0x8099BF8u: goto L_8099BF8;
    case 0x8099BFAu: goto L_8099BFA;
    case 0x8099BFCu: goto L_8099BFC;
    case 0x8099BFEu: goto L_8099BFE;
    case 0x8099C00u: goto L_8099C00;
    case 0x8099C02u: goto L_8099C02;
    case 0x8099C04u: goto L_8099C04;
    case 0x8099C06u: goto L_8099C06;
    case 0x8099C08u: goto L_8099C08;
    case 0x8099C0Au: goto L_8099C0A;
    case 0x8099C0Cu: goto L_8099C0C;
    case 0x8099C0Eu: goto L_8099C0E;
    case 0x8099C10u: goto L_8099C10;
    case 0x8099C12u: goto L_8099C12;
    case 0x8099C14u: goto L_8099C14;
    case 0x8099C16u: goto L_8099C16;
    case 0x8099C18u: goto L_8099C18;
    case 0x8099C1Au: goto L_8099C1A;
    case 0x8099C1Cu: goto L_8099C1C;
    case 0x8099C1Eu: goto L_8099C1E;
    case 0x8099C20u: goto L_8099C20;
    case 0x8099C22u: goto L_8099C22;
    case 0x8099C24u: goto L_8099C24;
    case 0x8099C26u: goto L_8099C26;
    case 0x8099C28u: goto L_8099C28;
    case 0x8099C2Au: goto L_8099C2A;
    case 0x8099C2Cu: goto L_8099C2C;
    case 0x8099C2Eu: goto L_8099C2E;
    case 0x8099C30u: goto L_8099C30;
    case 0x8099C32u: goto L_8099C32;
    case 0x8099C34u: goto L_8099C34;
    case 0x8099C36u: goto L_8099C36;
    case 0x8099C38u: goto L_8099C38;
    case 0x8099C3Au: goto L_8099C3A;
    case 0x8099C3Cu: goto L_8099C3C;
    case 0x8099C3Eu: goto L_8099C3E;
    default: goto bad;
    }
L_8099BC8: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8099BCA: cyc -= 2; w8(r7 + 14, r0);
L_8099BCC: cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099BCE: cyc -= 2; r1 = ldr32(r7 + 80);
L_8099BD0: cyc -= 2; r0 = rd8(r1 + 11);
L_8099BD2: cyc -= 2; CMP(r0, 0x3u);
L_8099BD4: cyc -= 2; if (!fz) goto L_8099C1E;
L_8099BD6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8099BD8: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8099BDA: cyc -= 2; r0 = ldr32(r0 + 0);
L_8099BDC: cyc -= 2; r2 = ldr32(r0 + 8);
L_8099BDE: cyc -= 2; r0 = ldr32(r2 + 44);
L_8099BE0: cyc -= 2; r1 = ldr32(r7 + 44);
L_8099BE2: cyc -= 2; SUBS(r0, r0, r1);
L_8099BE4: cyc -= 2; r1 = ldr32(r2 + 48);
L_8099BE6: cyc -= 2; r2 = ldr32(r7 + 48);
L_8099BE8: cyc -= 2; SUBS(r1, r1, r2);
L_8099BEA: cyc -= 2; r14 = 0x8003BEEu;
L_8099BEC: cyc -= 2; { u32 t = r14 + 2692; r14 = 0x8099BEFu; pc = t & ~1u; goto out; }
L_8099BEE: cyc -= 2; w8(r7 + 21, r0);
L_8099BF0: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8099BF2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8099BF4: cyc -= 2; r2 = rd8(r7 + 21);
L_8099BF6: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8099BF8: cyc -= 2; r14 = 0x806EBFCu;
L_8099BFA: cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8099BFDu; pc = t & ~1u; goto out; }
L_8099BFC: cyc -= 2; r1 = ldr32(r7 + 80);
L_8099BFE: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8099C00: cyc -= 2; r2 = 0x48u; NZ(r2);
L_8099C02: cyc -= 2; r14 = 0x806EC06u;
L_8099C04: cyc -= 2; { u32 t = r14 + 2746; r14 = 0x8099C07u; pc = t & ~1u; goto out; }
L_8099C06: cyc -= 2; goto L_8099C18;
L_8099C08: cyc -= 2; r2 = rd8(r7 + 21);
L_8099C0A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8099C0C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8099C0E: cyc -= 2; r14 = 0x806EC12u;
L_8099C10: cyc -= 2; { u32 t = r14 + 1114; r14 = 0x8099C13u; pc = t & ~1u; goto out; }
L_8099C12: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8099C14: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8099C16: cyc -= 2; r0 = rd8(r0 + 0);
L_8099C18: cyc -= 2; CMP(r0, 0x0u);
L_8099C1A: cyc -= 2; if (!fz) goto L_8099C1E;
L_8099C1C: cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099C1E: cyc -= 2; r14 = 0x805DC22u;
L_8099C20: cyc -= 2; { u32 t = r14 + 1510; r14 = 0x8099C23u; pc = t & ~1u; goto out; }
L_8099C22: cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099C24: cyc -= 2; r3 = ldr32(r7 + 120);
L_8099C26: cyc -= 2; CMP(r3, 0x0u);
L_8099C28: cyc -= 2; if (!fz) { pc = 0x8099C44u; goto out; }
L_8099C2A: cyc -= 2; r0 = 0x2034350u;
L_8099C2C: cyc -= 2; r2 = 0xCu; NZ(r2);
L_8099C2E: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8099C30: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8099C32: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8099C34: cyc -= 2; CMP(r1, r0);
L_8099C36: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8099C1Eu; goto out; } goto L_8099C1E; }
L_8099C38: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8099C3A: cyc -= 2; r14 = 0x8051C3Eu;
L_8099C3C: cyc -= 2; { u32 t = r14 + 4070; r14 = 0x8099C3Fu; pc = t & ~1u; goto out; }
L_8099C3E: cyc -= 2; { pc = 0x8099EC2u; goto out; }
    pc = 0x8099C40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8309(void)
{
    REGS();
    switch (pc) {
    case 0x8099C44u: goto L_8099C44;
    case 0x8099C46u: goto L_8099C46;
    case 0x8099C48u: goto L_8099C48;
    case 0x8099C4Au: goto L_8099C4A;
    case 0x8099C4Cu: goto L_8099C4C;
    case 0x8099C4Eu: goto L_8099C4E;
    case 0x8099C50u: goto L_8099C50;
    case 0x8099C52u: goto L_8099C52;
    case 0x8099C54u: goto L_8099C54;
    case 0x8099C56u: goto L_8099C56;
    case 0x8099C58u: goto L_8099C58;
    case 0x8099C5Au: goto L_8099C5A;
    case 0x8099C5Cu: goto L_8099C5C;
    case 0x8099C5Eu: goto L_8099C5E;
    case 0x8099C60u: goto L_8099C60;
    case 0x8099C62u: goto L_8099C62;
    case 0x8099C64u: goto L_8099C64;
    case 0x8099C66u: goto L_8099C66;
    case 0x8099C68u: goto L_8099C68;
    case 0x8099C6Au: goto L_8099C6A;
    case 0x8099C6Cu: goto L_8099C6C;
    case 0x8099C6Eu: goto L_8099C6E;
    case 0x8099C70u: goto L_8099C70;
    case 0x8099C72u: goto L_8099C72;
    case 0x8099C74u: goto L_8099C74;
    case 0x8099C76u: goto L_8099C76;
    case 0x8099C78u: goto L_8099C78;
    case 0x8099C7Au: goto L_8099C7A;
    case 0x8099C7Cu: goto L_8099C7C;
    case 0x8099C7Eu: goto L_8099C7E;
    case 0x8099C80u: goto L_8099C80;
    case 0x8099C82u: goto L_8099C82;
    case 0x8099C84u: goto L_8099C84;
    case 0x8099C86u: goto L_8099C86;
    case 0x8099C88u: goto L_8099C88;
    case 0x8099C8Au: goto L_8099C8A;
    case 0x8099C8Cu: goto L_8099C8C;
    case 0x8099C8Eu: goto L_8099C8E;
    case 0x8099C90u: goto L_8099C90;
    case 0x8099C92u: goto L_8099C92;
    case 0x8099C94u: goto L_8099C94;
    case 0x8099C96u: goto L_8099C96;
    case 0x8099C98u: goto L_8099C98;
    case 0x8099C9Au: goto L_8099C9A;
    case 0x8099C9Cu: goto L_8099C9C;
    case 0x8099C9Eu: goto L_8099C9E;
    case 0x8099CA0u: goto L_8099CA0;
    case 0x8099CA2u: goto L_8099CA2;
    case 0x8099CA4u: goto L_8099CA4;
    case 0x8099CA6u: goto L_8099CA6;
    case 0x8099CA8u: goto L_8099CA8;
    case 0x8099CAAu: goto L_8099CAA;
    case 0x8099CACu: goto L_8099CAC;
    case 0x8099CAEu: goto L_8099CAE;
    case 0x8099CB0u: goto L_8099CB0;
    case 0x8099CB2u: goto L_8099CB2;
    case 0x8099CB4u: goto L_8099CB4;
    case 0x8099CB6u: goto L_8099CB6;
    case 0x8099CB8u: goto L_8099CB8;
    case 0x8099CBAu: goto L_8099CBA;
    case 0x8099CBCu: goto L_8099CBC;
    case 0x8099CBEu: goto L_8099CBE;
    case 0x8099CC0u: goto L_8099CC0;
    case 0x8099CC2u: goto L_8099CC2;
    case 0x8099CC4u: goto L_8099CC4;
    case 0x8099CC6u: goto L_8099CC6;
    case 0x8099CC8u: goto L_8099CC8;
    case 0x8099CCAu: goto L_8099CCA;
    case 0x8099CCCu: goto L_8099CCC;
    case 0x8099CCEu: goto L_8099CCE;
    case 0x8099CD0u: goto L_8099CD0;
    case 0x8099CD2u: goto L_8099CD2;
    case 0x8099CD4u: goto L_8099CD4;
    case 0x8099CD6u: goto L_8099CD6;
    case 0x8099CD8u: goto L_8099CD8;
    case 0x8099CDAu: goto L_8099CDA;
    case 0x8099CDCu: goto L_8099CDC;
    case 0x8099CDEu: goto L_8099CDE;
    case 0x8099CE0u: goto L_8099CE0;
    case 0x8099CE2u: goto L_8099CE2;
    case 0x8099CE4u: goto L_8099CE4;
    case 0x8099CE6u: goto L_8099CE6;
    case 0x8099CE8u: goto L_8099CE8;
    case 0x8099CEAu: goto L_8099CEA;
    case 0x8099CECu: goto L_8099CEC;
    case 0x8099CEEu: goto L_8099CEE;
    case 0x8099CF0u: goto L_8099CF0;
    case 0x8099CF2u: goto L_8099CF2;
    case 0x8099CF4u: goto L_8099CF4;
    case 0x8099CF6u: goto L_8099CF6;
    default: goto bad;
    }
L_8099C44: cyc -= 2; r2 = ldr32(r7 + 80);
L_8099C46: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8099C48: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8099C4A: cyc -= 2; r1 = rd8(r0 + 0);
L_8099C4C: cyc -= 2; CMP(r1, 0x0u);
L_8099C4E: cyc -= 2; if (!fz) goto L_8099C58;
L_8099C50: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8099C52: cyc -= 2; w8(r7 + 13, r0);
L_8099C54: cyc -= 2; w32(r7 + 120, r1);
L_8099C56: cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099C58: cyc -= 2; r0 = rd8(r7 + 13);
L_8099C5A: cyc -= 2; CMP(r0, 0x0u);
L_8099C5C: cyc -= 2; if (!fz) goto L_8099C66;
L_8099C5E: cyc -= 2; r0 = rd8(r2 + 11);
L_8099C60: cyc -= 2; CMP(r0, 0x0u);
L_8099C62: cyc -= 2; if (fz) goto L_8099C66;
L_8099C64: cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099C66: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8099C68: cyc -= 2; w8(r7 + 13, r0);
L_8099C6A: cyc -= 2; SUBS(r0, r3, 0x1u);
L_8099C6C: cyc -= 2; w32(r7 + 120, r0);
L_8099C6E: cyc -= 2; { pc = 0x8099EC2u; goto out; }
L_8099C70: cyc -= 2; r0 = ldr32(r7 + 120);
L_8099C72: cyc -= 2; CMP(r0, 0x0u);
L_8099C74: cyc -= 2; if (!fz) goto L_8099CC2;
L_8099C76: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8099C78: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8099C7A: cyc -= 2; r2 = ldr16(r0 + 0);
L_8099C7C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8099C7E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8099C80: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8099C82: cyc -= 2; CMP(r2, r1);
L_8099C84: cyc -= 2; if (!fz) goto L_8099C9E;
L_8099C86: cyc -= 2; r0 = ldr32(r7 + 80);
L_8099C88: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8099C8A: cyc -= 2; r1 = rd8(r0 + 0);
L_8099C8C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8099C8E: cyc -= 2; r0 &= r1; NZ(r0);
L_8099C90: cyc -= 2; ADDS(r4, r7, 0x0u);
L_8099C92: cyc -= 2; ADDS(r4, r4, 0x74u);
L_8099C94: cyc -= 2; CMP(r0, 0x0u);
L_8099C96: cyc -= 2; if (fz) goto L_8099CB0;
L_8099C98: cyc -= 2; r14 = 0x805DC9Cu;
L_8099C9A: cyc -= 2; { u32 t = r14 + 1388; r14 = 0x8099C9Du; pc = t & ~1u; goto out; }
L_8099C9C: cyc -= 2; goto L_8099CB0;
L_8099C9E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8099CA0: cyc -= 2; SUBS(r0, r0, 0x20u);
L_8099CA2: cyc -= 2; w16(r5 + 0, r0);
L_8099CA4: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8099CA6: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8099CA8: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099CAA: cyc -= 2; SUBS(r0, r0, 0x20u);
L_8099CAC: cyc -= 2; w16(r1 + 0, r0);
L_8099CAE: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8099CB0: cyc -= 2; r1 = ldr16(r5 + 0);
L_8099CB2: cyc -= 2; r2 = ldr16(r4 + 0);
L_8099CB4: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8099CB6: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8099CB8: cyc -= 2; r3 = ldr16(r0 + 0);
L_8099CBA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8099CBC: cyc -= 2; r14 = 0x805DCC0u;
L_8099CBE: cyc -= 2; { u32 t = r14 + 2660; r14 = 0x8099CC1u; pc = t & ~1u; goto out; }
L_8099CC0: cyc -= 2; goto L_8099CC6;
L_8099CC2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8099CC4: cyc -= 2; w32(r7 + 120, r0);
L_8099CC6: cyc -= 2; r0 = ldr32(r7 + 80);
L_8099CC8: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8099CCA: cyc -= 2; r14 = 0x806ECCEu;
L_8099CCC: cyc -= 2; { u32 t = r14 + 1942; r14 = 0x8099CCFu; pc = t & ~1u; goto out; }
L_8099CCE: cyc -= 2; r4 = 0x8122FD4u;
L_8099CD0: cyc -= 2; r3 = rd8(r7 + 11);
L_8099CD2: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8099CD4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8099CD6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8099CD8: cyc -= 2; ADDS(r0, r0, r4);
L_8099CDA: cyc -= 2; r1 = ldr16(r0 + 0);
L_8099CDC: cyc -= 2; r0 = ldr32(r7 + 80);
L_8099CDE: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_8099CE0: cyc -= 2; r2 = rd8(r0 + 0);
L_8099CE2: cyc -= 2; SUBS(r2, 0u, r2);
L_8099CE4: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_8099CE6: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_8099CE8: cyc -= 2; ADDS(r3, r3, r4);
L_8099CEA: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_8099CEC: cyc -= 2; r3 = ldr16(r3 + 0);
L_8099CEE: cyc -= 2; ADDS(r2, r2, r3);
L_8099CF0: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8099CF2: cyc -= 2; r14 = 0x806ECF6u;
L_8099CF4: cyc -= 2; { u32 t = r14 + 886; r14 = 0x8099CF7u; pc = t & ~1u; goto out; }
L_8099CF6: cyc -= 2; { pc = 0x8099EC2u; goto out; }
    pc = 0x8099CF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8310(void)
{
    REGS();
    switch (pc) {
    case 0x8099CFCu: goto L_8099CFC;
    case 0x8099CFEu: goto L_8099CFE;
    case 0x8099D00u: goto L_8099D00;
    case 0x8099D02u: goto L_8099D02;
    case 0x8099D04u: goto L_8099D04;
    case 0x8099D06u: goto L_8099D06;
    case 0x8099D08u: goto L_8099D08;
    case 0x8099D0Au: goto L_8099D0A;
    case 0x8099D0Cu: goto L_8099D0C;
    case 0x8099D0Eu: goto L_8099D0E;
    case 0x8099D10u: goto L_8099D10;
    case 0x8099D12u: goto L_8099D12;
    case 0x8099D14u: goto L_8099D14;
    case 0x8099D16u: goto L_8099D16;
    case 0x8099D18u: goto L_8099D18;
    case 0x8099D1Au: goto L_8099D1A;
    case 0x8099D1Cu: goto L_8099D1C;
    case 0x8099D1Eu: goto L_8099D1E;
    case 0x8099D20u: goto L_8099D20;
    case 0x8099D22u: goto L_8099D22;
    case 0x8099D24u: goto L_8099D24;
    case 0x8099D26u: goto L_8099D26;
    case 0x8099D28u: goto L_8099D28;
    case 0x8099D2Au: goto L_8099D2A;
    case 0x8099D2Cu: goto L_8099D2C;
    case 0x8099D2Eu: goto L_8099D2E;
    case 0x8099D30u: goto L_8099D30;
    case 0x8099D32u: goto L_8099D32;
    case 0x8099D34u: goto L_8099D34;
    case 0x8099D36u: goto L_8099D36;
    case 0x8099D38u: goto L_8099D38;
    case 0x8099D3Au: goto L_8099D3A;
    case 0x8099D3Cu: goto L_8099D3C;
    case 0x8099D3Eu: goto L_8099D3E;
    case 0x8099D40u: goto L_8099D40;
    case 0x8099D42u: goto L_8099D42;
    case 0x8099D44u: goto L_8099D44;
    case 0x8099D46u: goto L_8099D46;
    case 0x8099D48u: goto L_8099D48;
    case 0x8099D4Au: goto L_8099D4A;
    case 0x8099D4Cu: goto L_8099D4C;
    case 0x8099D4Eu: goto L_8099D4E;
    case 0x8099D50u: goto L_8099D50;
    case 0x8099D52u: goto L_8099D52;
    case 0x8099D54u: goto L_8099D54;
    case 0x8099D56u: goto L_8099D56;
    case 0x8099D58u: goto L_8099D58;
    case 0x8099D5Au: goto L_8099D5A;
    case 0x8099D5Cu: goto L_8099D5C;
    case 0x8099D5Eu: goto L_8099D5E;
    case 0x8099D60u: goto L_8099D60;
    case 0x8099D62u: goto L_8099D62;
    case 0x8099D64u: goto L_8099D64;
    case 0x8099D66u: goto L_8099D66;
    case 0x8099D68u: goto L_8099D68;
    case 0x8099D6Au: goto L_8099D6A;
    case 0x8099D6Cu: goto L_8099D6C;
    case 0x8099D6Eu: goto L_8099D6E;
    case 0x8099D70u: goto L_8099D70;
    case 0x8099D72u: goto L_8099D72;
    case 0x8099D74u: goto L_8099D74;
    case 0x8099D76u: goto L_8099D76;
    case 0x8099D78u: goto L_8099D78;
    case 0x8099D7Au: goto L_8099D7A;
    case 0x8099D7Cu: goto L_8099D7C;
    case 0x8099D7Eu: goto L_8099D7E;
    case 0x8099D80u: goto L_8099D80;
    case 0x8099D82u: goto L_8099D82;
    case 0x8099D84u: goto L_8099D84;
    case 0x8099D86u: goto L_8099D86;
    case 0x8099D88u: goto L_8099D88;
    case 0x8099D8Au: goto L_8099D8A;
    case 0x8099D8Cu: goto L_8099D8C;
    case 0x8099D8Eu: goto L_8099D8E;
    case 0x8099D90u: goto L_8099D90;
    case 0x8099D92u: goto L_8099D92;
    case 0x8099D94u: goto L_8099D94;
    case 0x8099D96u: goto L_8099D96;
    case 0x8099D98u: goto L_8099D98;
    case 0x8099D9Au: goto L_8099D9A;
    case 0x8099D9Cu: goto L_8099D9C;
    case 0x8099D9Eu: goto L_8099D9E;
    case 0x8099DA0u: goto L_8099DA0;
    case 0x8099DA2u: goto L_8099DA2;
    case 0x8099DA4u: goto L_8099DA4;
    case 0x8099DA6u: goto L_8099DA6;
    case 0x8099DA8u: goto L_8099DA8;
    case 0x8099DAAu: goto L_8099DAA;
    case 0x8099DACu: goto L_8099DAC;
    case 0x8099DAEu: goto L_8099DAE;
    case 0x8099DB0u: goto L_8099DB0;
    case 0x8099DB2u: goto L_8099DB2;
    case 0x8099DB4u: goto L_8099DB4;
    case 0x8099DB6u: goto L_8099DB6;
    case 0x8099DB8u: goto L_8099DB8;
    case 0x8099DBAu: goto L_8099DBA;
    case 0x8099DBCu: goto L_8099DBC;
    case 0x8099DBEu: goto L_8099DBE;
    case 0x8099DC0u: goto L_8099DC0;
    case 0x8099DC2u: goto L_8099DC2;
    case 0x8099DC4u: goto L_8099DC4;
    case 0x8099DC6u: goto L_8099DC6;
    case 0x8099DC8u: goto L_8099DC8;
    case 0x8099DCAu: goto L_8099DCA;
    case 0x8099DCCu: goto L_8099DCC;
    case 0x8099DCEu: goto L_8099DCE;
    case 0x8099DD0u: goto L_8099DD0;
    case 0x8099DD2u: goto L_8099DD2;
    case 0x8099DD4u: goto L_8099DD4;
    case 0x8099DD6u: goto L_8099DD6;
    case 0x8099DD8u: goto L_8099DD8;
    case 0x8099DDAu: goto L_8099DDA;
    case 0x8099DDCu: goto L_8099DDC;
    case 0x8099DDEu: goto L_8099DDE;
    case 0x8099DE0u: goto L_8099DE0;
    case 0x8099DE2u: goto L_8099DE2;
    case 0x8099DE4u: goto L_8099DE4;
    case 0x8099DE6u: goto L_8099DE6;
    case 0x8099DE8u: goto L_8099DE8;
    case 0x8099DEAu: goto L_8099DEA;
    case 0x8099DECu: goto L_8099DEC;
    case 0x8099DEEu: goto L_8099DEE;
    case 0x8099DF0u: goto L_8099DF0;
    case 0x8099DF2u: goto L_8099DF2;
    case 0x8099DF4u: goto L_8099DF4;
    case 0x8099DF6u: goto L_8099DF6;
    case 0x8099DF8u: goto L_8099DF8;
    case 0x8099DFAu: goto L_8099DFA;
    case 0x8099DFCu: goto L_8099DFC;
    case 0x8099DFEu: goto L_8099DFE;
    case 0x8099E00u: goto L_8099E00;
    case 0x8099E02u: goto L_8099E02;
    case 0x8099E04u: goto L_8099E04;
    case 0x8099E06u: goto L_8099E06;
    case 0x8099E08u: goto L_8099E08;
    case 0x8099E0Au: goto L_8099E0A;
    case 0x8099E0Cu: goto L_8099E0C;
    case 0x8099E0Eu: goto L_8099E0E;
    case 0x8099E10u: goto L_8099E10;
    case 0x8099E12u: goto L_8099E12;
    case 0x8099E14u: goto L_8099E14;
    case 0x8099E16u: goto L_8099E16;
    case 0x8099E18u: goto L_8099E18;
    case 0x8099E1Au: goto L_8099E1A;
    case 0x8099E1Cu: goto L_8099E1C;
    case 0x8099E1Eu: goto L_8099E1E;
    case 0x8099E20u: goto L_8099E20;
    case 0x8099E22u: goto L_8099E22;
    case 0x8099E24u: goto L_8099E24;
    case 0x8099E26u: goto L_8099E26;
    case 0x8099E28u: goto L_8099E28;
    case 0x8099E2Au: goto L_8099E2A;
    case 0x8099E2Cu: goto L_8099E2C;
    case 0x8099E2Eu: goto L_8099E2E;
    case 0x8099E30u: goto L_8099E30;
    case 0x8099E32u: goto L_8099E32;
    case 0x8099E34u: goto L_8099E34;
    case 0x8099E36u: goto L_8099E36;
    case 0x8099E38u: goto L_8099E38;
    case 0x8099E3Au: goto L_8099E3A;
    case 0x8099E3Cu: goto L_8099E3C;
    case 0x8099E3Eu: goto L_8099E3E;
    case 0x8099E40u: goto L_8099E40;
    case 0x8099E42u: goto L_8099E42;
    case 0x8099E44u: goto L_8099E44;
    case 0x8099E46u: goto L_8099E46;
    case 0x8099E48u: goto L_8099E48;
    case 0x8099E4Au: goto L_8099E4A;
    case 0x8099E4Cu: goto L_8099E4C;
    case 0x8099E4Eu: goto L_8099E4E;
    case 0x8099E50u: goto L_8099E50;
    case 0x8099E52u: goto L_8099E52;
    case 0x8099E54u: goto L_8099E54;
    case 0x8099E56u: goto L_8099E56;
    case 0x8099E58u: goto L_8099E58;
    case 0x8099E5Au: goto L_8099E5A;
    case 0x8099E5Cu: goto L_8099E5C;
    case 0x8099E5Eu: goto L_8099E5E;
    case 0x8099E60u: goto L_8099E60;
    case 0x8099E62u: goto L_8099E62;
    case 0x8099E64u: goto L_8099E64;
    case 0x8099E66u: goto L_8099E66;
    case 0x8099E68u: goto L_8099E68;
    case 0x8099E6Au: goto L_8099E6A;
    case 0x8099E6Cu: goto L_8099E6C;
    case 0x8099E6Eu: goto L_8099E6E;
    case 0x8099E70u: goto L_8099E70;
    case 0x8099E72u: goto L_8099E72;
    case 0x8099E74u: goto L_8099E74;
    case 0x8099E76u: goto L_8099E76;
    case 0x8099E78u: goto L_8099E78;
    case 0x8099E7Au: goto L_8099E7A;
    case 0x8099E7Cu: goto L_8099E7C;
    case 0x8099E7Eu: goto L_8099E7E;
    case 0x8099E80u: goto L_8099E80;
    case 0x8099E82u: goto L_8099E82;
    case 0x8099E84u: goto L_8099E84;
    case 0x8099E86u: goto L_8099E86;
    case 0x8099E88u: goto L_8099E88;
    case 0x8099E8Au: goto L_8099E8A;
    case 0x8099E8Cu: goto L_8099E8C;
    case 0x8099E8Eu: goto L_8099E8E;
    case 0x8099E90u: goto L_8099E90;
    case 0x8099E92u: goto L_8099E92;
    case 0x8099E94u: goto L_8099E94;
    case 0x8099E96u: goto L_8099E96;
    case 0x8099E98u: goto L_8099E98;
    case 0x8099E9Au: goto L_8099E9A;
    case 0x8099E9Cu: goto L_8099E9C;
    case 0x8099E9Eu: goto L_8099E9E;
    case 0x8099EA0u: goto L_8099EA0;
    case 0x8099EA2u: goto L_8099EA2;
    case 0x8099EA4u: goto L_8099EA4;
    case 0x8099EA6u: goto L_8099EA6;
    case 0x8099EA8u: goto L_8099EA8;
    case 0x8099EAAu: goto L_8099EAA;
    case 0x8099EACu: goto L_8099EAC;
    case 0x8099EAEu: goto L_8099EAE;
    case 0x8099EB0u: goto L_8099EB0;
    case 0x8099EB2u: goto L_8099EB2;
    case 0x8099EB4u: goto L_8099EB4;
    case 0x8099EB6u: goto L_8099EB6;
    case 0x8099EB8u: goto L_8099EB8;
    case 0x8099EBAu: goto L_8099EBA;
    case 0x8099EBCu: goto L_8099EBC;
    case 0x8099EBEu: goto L_8099EBE;
    case 0x8099EC0u: goto L_8099EC0;
    case 0x8099EC2u: goto L_8099EC2;
    case 0x8099EC4u: goto L_8099EC4;
    case 0x8099EC6u: goto L_8099EC6;
    case 0x8099EC8u: goto L_8099EC8;
    case 0x8099ECAu: goto L_8099ECA;
    case 0x8099ECCu: goto L_8099ECC;
    default: goto bad;
    }
L_8099CFC: cyc -= 2; r0 = rd8(r7 + 14);
L_8099CFE: cyc -= 2; CMP(r0, 0x0u);
L_8099D00: cyc -= 2; if (!fz) { pc = 0x8099C1Eu; goto out; }
L_8099D02: cyc -= 2; r0 = ldr32(r7 + 80);
L_8099D04: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8099D06: cyc -= 2; r14 = 0x806ED0Au;
L_8099D08: cyc -= 2; { u32 t = r14 + 1882; r14 = 0x8099D0Bu; pc = t & ~1u; goto out; }
L_8099D0A: cyc -= 2; goto L_8099EC2;
L_8099D0C: cyc -= 2; r0 = rd8(r7 + 14);
L_8099D0E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8099D10: cyc -= 2; w8(r7 + 14, r0);
L_8099D12: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8099D14: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8099D16: cyc -= 2; CMP(r0, 0xFFu);
L_8099D18: cyc -= 2; if (fz) goto L_8099D1C;
L_8099D1A: cyc -= 2; goto L_8099EC2;
L_8099D1C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8099D1E: cyc -= 2; w8(r7 + 14, r0);
L_8099D20: cyc -= 2; r0 = rd8(r7 + 15);
L_8099D22: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8099D24: cyc -= 2; w8(r7 + 15, r0);
L_8099D26: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8099D28: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8099D2A: cyc -= 2; w32(r13 + 4, r0);
L_8099D2C: cyc -= 2; r1 = rd8(r7 + 15);
L_8099D2E: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8099D30: cyc -= 2; SUBS(r0, r0, r1);
L_8099D32: cyc -= 2; r2 = ldr32(r13 + 4);
L_8099D34: cyc -= 2; r1 = ldr32(r2 + 0);
L_8099D36: cyc -= 2; SUBS(r1, r1, r0);
L_8099D38: cyc -= 2; r10 = r1;
L_8099D3A: cyc -= 2; r0 = r10;
L_8099D3C: cyc -= 2; w32(r13 + 0, r0);
L_8099D3E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8099D40: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8099D42: cyc -= 2; w32(r13 + 8, r1);
L_8099D44: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099D46: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8099D48: cyc -= 2; ADDS(r2, r2, 0x7Eu);
L_8099D4A: cyc -= 2; w32(r13 + 12, r2);
L_8099D4C: cyc -= 2; w16(r2 + 0, r0);
L_8099D4E: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099D50: cyc -= 2; SUBS(r1, r1, 0x8u);
L_8099D52: cyc -= 2; w32(r13 + 16, r1);
L_8099D54: cyc -= 2; w16(r1 + 0, r0);
L_8099D56: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8099D58: cyc -= 2; ADDS(r2, r2, r7);
L_8099D5A: cyc -= 2; r9 = r2;
L_8099D5C: cyc -= 2; r0 = rd8(r7 + 15);
L_8099D5E: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8099D60: cyc -= 2; r1 = ldr16(r2 + 0);
L_8099D62: cyc -= 2; SUBS(r1, r1, r0);
L_8099D64: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_8099D66: cyc -= 2; ADDS(r0, r0, r7);
L_8099D68: cyc -= 2; r8_ = r0;
L_8099D6A: cyc -= 2; w16(r0 + 0, r1);
L_8099D6C: cyc -= 2; ADDS(r4, r7, 0x0u);
L_8099D6E: cyc -= 2; ADDS(r4, r4, 0x78u);
L_8099D70: cyc -= 2; w16(r4 + 0, r1);
L_8099D72: cyc -= 2; r1 = ldr32(r13 + 16);
L_8099D74: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099D76: cyc -= 2; r1 = ldr16(r4 + 0);
L_8099D78: cyc -= 2; r3 = rd8(r7 + 11);
L_8099D7A: cyc -= 2; r2 = r10;
L_8099D7C: cyc -= 2; r14 = 0x8099D80u;
L_8099D7E: cyc -= 2; { u32 t = r14 + 520; r14 = 0x8099D81u; pc = t & ~1u; goto out; }
L_8099D80: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8099D82: cyc -= 2; r6 = rd8(r7 + 15);
L_8099D84: cyc -= 2; r2 = ldr32(r13 + 4);
L_8099D86: cyc -= 2; w32(r13 + 32, r2);
L_8099D88: cyc -= 2; r0 = ldr32(r13 + 16);
L_8099D8A: cyc -= 2; w32(r13 + 40, r0);
L_8099D8C: cyc -= 2; r1 = ldr32(r13 + 8);
L_8099D8E: cyc -= 2; w32(r13 + 28, r1);
L_8099D90: cyc -= 2; r2 = ldr32(r13 + 12);
L_8099D92: cyc -= 2; w32(r13 + 48, r2);
L_8099D94: cyc -= 2; r0 = r9;
L_8099D96: cyc -= 2; w32(r13 + 52, r0);
L_8099D98: cyc -= 2; r1 = r8_;
L_8099D9A: cyc -= 2; w32(r13 + 44, r1);
L_8099D9C: cyc -= 2; w32(r13 + 36, r4);
L_8099D9E: cyc -= 2; CMP(r6, 0x0u);
L_8099DA0: cyc -= 2; if (fz) goto L_8099DF8;
L_8099DA2: cyc -= 2; r2 = ldr32(r13 + 40);
L_8099DA4: cyc -= 2; w32(r13 + 20, r2);
L_8099DA6: cyc -= 2; r9 = r4;
L_8099DA8: cyc -= 2; r0 = ldr32(r13 + 48);
L_8099DAA: cyc -= 2; r8_ = r0;
L_8099DAC: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8099DAE: cyc -= 2; r1 = ldr32(r13 + 20);
L_8099DB0: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099DB2: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8099DB4: cyc -= 2; w16(r1 + 0, r0);
L_8099DB6: cyc -= 2; r2 = r9;
L_8099DB8: cyc -= 2; r0 = ldr16(r2 + 0);
L_8099DBA: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8099DBC: cyc -= 2; w16(r2 + 0, r0);
L_8099DBE: cyc -= 2; r0 = ldr32(r13 + 0);
L_8099DC0: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_8099DC2: cyc -= 2; w32(r13 + 0, r0);
L_8099DC4: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099DC6: cyc -= 2; r1 = ldr16(r2 + 0);
L_8099DC8: cyc -= 2; r3 = rd8(r7 + 11);
L_8099DCA: cyc -= 2; r2 = ldr32(r13 + 0);
L_8099DCC: cyc -= 2; r14 = 0x8099DD0u;
L_8099DCE: cyc -= 2; { u32 t = r14 + 440; r14 = 0x8099DD1u; pc = t & ~1u; goto out; }
L_8099DD0: cyc -= 2; ADDS(r5, r5, r0);
L_8099DD2: cyc -= 2; r1 = r8_;
L_8099DD4: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099DD6: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8099DD8: cyc -= 2; w16(r1 + 0, r0);
L_8099DDA: cyc -= 2; r0 = ldr16(r4 + 0);
L_8099DDC: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8099DDE: cyc -= 2; w16(r4 + 0, r0);
L_8099DE0: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8099DE2: cyc -= 2; r10 = r10 + r2;
L_8099DE4: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099DE6: cyc -= 2; r1 = ldr16(r4 + 0);
L_8099DE8: cyc -= 2; r3 = rd8(r7 + 11);
L_8099DEA: cyc -= 2; r2 = r10;
L_8099DEC: cyc -= 2; r14 = 0x8099DF0u;
L_8099DEE: cyc -= 2; { u32 t = r14 + 408; r14 = 0x8099DF1u; pc = t & ~1u; goto out; }
L_8099DF0: cyc -= 2; ADDS(r5, r5, r0);
L_8099DF2: cyc -= 2; SUBS(r6, r6, 0x1u);
L_8099DF4: cyc -= 2; CMP(r6, 0x0u);
L_8099DF6: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8099DAEu; goto out; } goto L_8099DAE; }
L_8099DF8: cyc -= 2; r1 = rd8(r7 + 15);
L_8099DFA: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8099DFC: cyc -= 2; SUBS(r0, r0, r1);
L_8099DFE: cyc -= 2; r2 = ldr32(r13 + 32);
L_8099E00: cyc -= 2; r1 = ldr32(r2 + 0);
L_8099E02: cyc -= 2; ADDS(r1, r1, r0);
L_8099E04: cyc -= 2; r10 = r1;
L_8099E06: cyc -= 2; r0 = r10;
L_8099E08: cyc -= 2; w32(r13 + 0, r0);
L_8099E0A: cyc -= 2; r1 = ldr32(r13 + 28);
L_8099E0C: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099E0E: cyc -= 2; r2 = ldr32(r13 + 48);
L_8099E10: cyc -= 2; w16(r2 + 0, r0);
L_8099E12: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099E14: cyc -= 2; r1 = ldr32(r13 + 40);
L_8099E16: cyc -= 2; w16(r1 + 0, r0);
L_8099E18: cyc -= 2; r0 = rd8(r7 + 15);
L_8099E1A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8099E1C: cyc -= 2; r2 = ldr32(r13 + 52);
L_8099E1E: cyc -= 2; r2 = ldr16(r2 + 0);
L_8099E20: cyc -= 2; ADDS(r0, r0, r2);
L_8099E22: cyc -= 2; r1 = ldr32(r13 + 44);
L_8099E24: cyc -= 2; w16(r1 + 0, r0);
L_8099E26: cyc -= 2; r2 = ldr32(r13 + 36);
L_8099E28: cyc -= 2; w16(r2 + 0, r0);
L_8099E2A: cyc -= 2; r1 = ldr32(r13 + 40);
L_8099E2C: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099E2E: cyc -= 2; r1 = ldr16(r2 + 0);
L_8099E30: cyc -= 2; r3 = rd8(r7 + 11);
L_8099E32: cyc -= 2; r2 = r10;
L_8099E34: cyc -= 2; r14 = 0x8099E38u;
L_8099E36: cyc -= 2; { u32 t = r14 + 336; r14 = 0x8099E39u; pc = t & ~1u; goto out; }
L_8099E38: cyc -= 2; ADDS(r5, r5, r0);
L_8099E3A: cyc -= 2; r0 = rd8(r7 + 15);
L_8099E3C: cyc -= 2; SUBS(r6, r0, 0x1u);
L_8099E3E: cyc -= 2; CMP(r6, 0x0u);
L_8099E40: cyc -= 2; if (fz) goto L_8099EA0;
L_8099E42: cyc -= 2; r2 = ldr32(r13 + 40);
L_8099E44: cyc -= 2; w32(r13 + 24, r2);
L_8099E46: cyc -= 2; r0 = ldr32(r13 + 36);
L_8099E48: cyc -= 2; r9 = r0;
L_8099E4A: cyc -= 2; r1 = ldr32(r13 + 48);
L_8099E4C: cyc -= 2; r8_ = r1;
L_8099E4E: cyc -= 2; r4 = ldr32(r13 + 44);
L_8099E50: cyc -= 2; r2 = ldr32(r13 + 24);
L_8099E52: cyc -= 2; r0 = ldr16(r2 + 0);
L_8099E54: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8099E56: cyc -= 2; w16(r2 + 0, r0);
L_8099E58: cyc -= 2; r1 = r9;
L_8099E5A: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099E5C: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8099E5E: cyc -= 2; w16(r1 + 0, r0);
L_8099E60: cyc -= 2; r2 = ldr32(r13 + 0);
L_8099E62: cyc -= 2; SUBS(r2, r2, 0x20u);
L_8099E64: cyc -= 2; w32(r13 + 0, r2);
L_8099E66: cyc -= 2; r1 = ldr32(r13 + 24);
L_8099E68: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099E6A: cyc -= 2; r2 = r9;
L_8099E6C: cyc -= 2; r1 = ldr16(r2 + 0);
L_8099E6E: cyc -= 2; r3 = rd8(r7 + 11);
L_8099E70: cyc -= 2; r2 = ldr32(r13 + 0);
L_8099E72: cyc -= 2; r14 = 0x8099E76u;
L_8099E74: cyc -= 2; { u32 t = r14 + 274; r14 = 0x8099E77u; pc = t & ~1u; goto out; }
L_8099E76: cyc -= 2; ADDS(r5, r5, r0);
L_8099E78: cyc -= 2; r1 = r8_;
L_8099E7A: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099E7C: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8099E7E: cyc -= 2; w16(r1 + 0, r0);
L_8099E80: cyc -= 2; r0 = ldr16(r4 + 0);
L_8099E82: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8099E84: cyc -= 2; w16(r4 + 0, r0);
L_8099E86: cyc -= 2; r2 = 0x1Eu; NZ(r2);
L_8099E88: cyc -= 2; SUBS(r2, 0u, r2);
L_8099E8A: cyc -= 2; r10 = r10 + r2;
L_8099E8C: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099E8E: cyc -= 2; r1 = ldr16(r4 + 0);
L_8099E90: cyc -= 2; r3 = rd8(r7 + 11);
L_8099E92: cyc -= 2; r2 = r10;
L_8099E94: cyc -= 2; r14 = 0x8099E98u;
L_8099E96: cyc -= 2; { u32 t = r14 + 240; r14 = 0x8099E99u; pc = t & ~1u; goto out; }
L_8099E98: cyc -= 2; ADDS(r5, r5, r0);
L_8099E9A: cyc -= 2; SUBS(r6, r6, 0x1u);
L_8099E9C: cyc -= 2; CMP(r6, 0x0u);
L_8099E9E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8099E50u; goto out; } goto L_8099E50; }
L_8099EA0: cyc -= 2; CMP(r5, 0x0u);
L_8099EA2: cyc -= 2; if (!fz) goto L_8099EC2;
L_8099EA4: cyc -= 2; { pc = 0x8099C1Eu; goto out; }
L_8099EA6: cyc -= 2; r14 = 0x8077EAAu;
L_8099EA8: cyc -= 2; { u32 t = r14 + 1738; r14 = 0x8099EABu; pc = t & ~1u; goto out; }
L_8099EAA: cyc -= 2; r0 = ldr32(r7 + 120);
L_8099EAC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8099EAE: cyc -= 2; w32(r7 + 120, r0);
L_8099EB0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8099EB2: cyc -= 2; SUBS(r1, 0u, r1);
L_8099EB4: cyc -= 2; CMP(r0, r1);
L_8099EB6: cyc -= 2; if (!fz) goto L_8099EC2;
L_8099EB8: cyc -= 2; r1 = 0x3000BF0u;
L_8099EBA: cyc -= 2; r0 = 0x3001160u;
L_8099EBC: cyc -= 2; w32(r1 + 48, r0);
L_8099EBE: cyc -= 2; r14 = 0x805DEC2u;
L_8099EC0: cyc -= 2; { u32 t = r14 + 838; r14 = 0x8099EC3u; pc = t & ~1u; goto out; }
L_8099EC2: cyc -= 2; r13 += 56;
L_8099EC4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8099EC6: cyc -= 2; r8_ = r3;
L_8099EC8: cyc -= 2; r9 = r4;
L_8099ECA: cyc -= 2; r10 = r5;
L_8099ECC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8099ECEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8311(void)
{
    REGS();
    switch (pc) {
    case 0x8099ED8u: goto L_8099ED8;
    case 0x8099EDAu: goto L_8099EDA;
    case 0x8099EDCu: goto L_8099EDC;
    case 0x8099EDEu: goto L_8099EDE;
    case 0x8099EE0u: goto L_8099EE0;
    case 0x8099EE2u: goto L_8099EE2;
    case 0x8099EE4u: goto L_8099EE4;
    case 0x8099EE6u: goto L_8099EE6;
    case 0x8099EE8u: goto L_8099EE8;
    case 0x8099EEAu: goto L_8099EEA;
    case 0x8099EECu: goto L_8099EEC;
    case 0x8099EEEu: goto L_8099EEE;
    case 0x8099EF0u: goto L_8099EF0;
    case 0x8099EF2u: goto L_8099EF2;
    case 0x8099EF4u: goto L_8099EF4;
    case 0x8099EF6u: goto L_8099EF6;
    case 0x8099EF8u: goto L_8099EF8;
    case 0x8099EFAu: goto L_8099EFA;
    case 0x8099EFCu: goto L_8099EFC;
    case 0x8099EFEu: goto L_8099EFE;
    case 0x8099F00u: goto L_8099F00;
    case 0x8099F02u: goto L_8099F02;
    case 0x8099F04u: goto L_8099F04;
    case 0x8099F06u: goto L_8099F06;
    case 0x8099F08u: goto L_8099F08;
    case 0x8099F0Au: goto L_8099F0A;
    case 0x8099F0Cu: goto L_8099F0C;
    case 0x8099F0Eu: goto L_8099F0E;
    case 0x8099F10u: goto L_8099F10;
    case 0x8099F12u: goto L_8099F12;
    case 0x8099F14u: goto L_8099F14;
    case 0x8099F16u: goto L_8099F16;
    case 0x8099F18u: goto L_8099F18;
    case 0x8099F1Au: goto L_8099F1A;
    case 0x8099F1Cu: goto L_8099F1C;
    case 0x8099F1Eu: goto L_8099F1E;
    case 0x8099F20u: goto L_8099F20;
    case 0x8099F22u: goto L_8099F22;
    case 0x8099F24u: goto L_8099F24;
    case 0x8099F26u: goto L_8099F26;
    case 0x8099F28u: goto L_8099F28;
    case 0x8099F2Au: goto L_8099F2A;
    case 0x8099F2Cu: goto L_8099F2C;
    case 0x8099F2Eu: goto L_8099F2E;
    case 0x8099F30u: goto L_8099F30;
    case 0x8099F32u: goto L_8099F32;
    case 0x8099F34u: goto L_8099F34;
    case 0x8099F36u: goto L_8099F36;
    case 0x8099F38u: goto L_8099F38;
    case 0x8099F3Au: goto L_8099F3A;
    case 0x8099F3Cu: goto L_8099F3C;
    case 0x8099F3Eu: goto L_8099F3E;
    case 0x8099F40u: goto L_8099F40;
    case 0x8099F42u: goto L_8099F42;
    case 0x8099F44u: goto L_8099F44;
    case 0x8099F46u: goto L_8099F46;
    case 0x8099F48u: goto L_8099F48;
    case 0x8099F4Au: goto L_8099F4A;
    case 0x8099F4Cu: goto L_8099F4C;
    case 0x8099F4Eu: goto L_8099F4E;
    case 0x8099F50u: goto L_8099F50;
    case 0x8099F52u: goto L_8099F52;
    case 0x8099F54u: goto L_8099F54;
    case 0x8099F56u: goto L_8099F56;
    case 0x8099F58u: goto L_8099F58;
    case 0x8099F5Au: goto L_8099F5A;
    case 0x8099F5Cu: goto L_8099F5C;
    case 0x8099F5Eu: goto L_8099F5E;
    case 0x8099F60u: goto L_8099F60;
    case 0x8099F62u: goto L_8099F62;
    case 0x8099F64u: goto L_8099F64;
    case 0x8099F66u: goto L_8099F66;
    case 0x8099F68u: goto L_8099F68;
    case 0x8099F6Au: goto L_8099F6A;
    case 0x8099F6Cu: goto L_8099F6C;
    case 0x8099F6Eu: goto L_8099F6E;
    case 0x8099F70u: goto L_8099F70;
    case 0x8099F72u: goto L_8099F72;
    case 0x8099F74u: goto L_8099F74;
    default: goto bad;
    }
L_8099ED8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8099EDA: cyc -= 2; r7 = r8_;
L_8099EDC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8099EDE: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8099EE0: cyc -= 2; r14 = 0x8003EE4u;
L_8099EE2: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x8099EE5u; pc = t & ~1u; goto out; }
L_8099EE4: cyc -= 2; r0 = rd8(r7 + 14);
L_8099EE6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8099EE8: cyc -= 2; w8(r7 + 14, r0);
L_8099EEA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8099EEC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8099EEE: cyc -= 2; CMP(r0, 0xFFu);
L_8099EF0: cyc -= 2; if (fz) { pc = 0x8099F7Cu; goto out; }
L_8099EF2: cyc -= 2; r4 = ldr32(r7 + 80);
L_8099EF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8099EF6: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8099EF8: cyc -= 2; r1 = ldr16(r0 + 0);
L_8099EFA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8099EFC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8099EFE: cyc -= 2; r14 = 0x8000F02u;
L_8099F00: cyc -= 2; { u32 t = r14 + 38; r14 = 0x8099F03u; pc = t & ~1u; goto out; }
L_8099F02: cyc -= 2; r2 = 0x24u; NZ(r2);
L_8099F04: cyc -= 2; r1 = ldrsh(r7 + r2);
L_8099F06: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8099F08: cyc -= 2; r5 *= r0; NZ(r5); cyc -= 3;
L_8099F0A: cyc -= 2; ADDS(r4, r4, 0x7Bu);
L_8099F0C: cyc -= 2; r1 = rd8(r4 + 0);
L_8099F0E: cyc -= 2; r0 = rd8(r7 + 21);
L_8099F10: cyc -= 2; SUBS(r0, r0, r1);
L_8099F12: cyc -= 2; r1 = 0x7Bu; NZ(r1);
L_8099F14: cyc -= 2; ADDS(r1, r1, r7);
L_8099F16: cyc -= 2; r8_ = r1;
L_8099F18: cyc -= 2; w8(r1 + 0, r0);
L_8099F1A: cyc -= 2; r6 = 0x80C8888u;
L_8099F1C: cyc -= 2; r0 = rd8(r1 + 0);
L_8099F1E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8099F20: cyc -= 2; ADDS(r0, r0, r6);
L_8099F22: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8099F24: cyc -= 2; r0 = ldrsh(r0 + r2);
L_8099F26: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r5 = v << 8; NZ(r5); }
L_8099F28: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
L_8099F2A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8099F2C: cyc -= 2; r14 = 0x806EF30u;
L_8099F2E: cyc -= 2; { u32 t = r14 + 1276; r14 = 0x8099F31u; pc = t & ~1u; goto out; }
L_8099F30: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8099F32: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8099F34: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8099F36: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8099F38: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8099F3A: cyc -= 2; r14 = 0x806EF3Eu;
L_8099F3C: cyc -= 2; { u32 t = r14 + 1286; r14 = 0x8099F3Fu; pc = t & ~1u; goto out; }
L_8099F3E: cyc -= 2; r1 = ldr32(r7 + 80);
L_8099F40: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8099F42: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_8099F44: cyc -= 2; r1 = ldr32(r1 + 44);
L_8099F46: cyc -= 2; ADDS(r1, r1, r0);
L_8099F48: cyc -= 2; w32(r7 + 44, r1);
L_8099F4A: cyc -= 2; r1 = r8_;
L_8099F4C: cyc -= 2; r0 = rd8(r1 + 0);
L_8099F4E: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8099F50: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8099F52: cyc -= 2; ADDS(r0, r0, r6);
L_8099F54: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8099F56: cyc -= 2; r0 = ldrsh(r0 + r2);
L_8099F58: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8099F5A: cyc -= 2; r14 = 0x806EF5Eu;
L_8099F5C: cyc -= 2; { u32 t = r14 + 1230; r14 = 0x8099F5Fu; pc = t & ~1u; goto out; }
L_8099F5E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8099F60: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8099F62: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8099F64: cyc -= 2; r14 = 0x806EF68u;
L_8099F66: cyc -= 2; { u32 t = r14 + 1244; r14 = 0x8099F69u; pc = t & ~1u; goto out; }
L_8099F68: cyc -= 2; r1 = ldr32(r7 + 80);
L_8099F6A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8099F6C: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_8099F6E: cyc -= 2; r1 = ldr32(r1 + 48);
L_8099F70: cyc -= 2; SUBS(r1, r1, r0);
L_8099F72: cyc -= 2; w32(r7 + 48, r1);
L_8099F74: cyc -= 2; { pc = 0x8099F80u; goto out; }
    pc = 0x8099F76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8312(void)
{
    REGS();
    switch (pc) {
    case 0x8099F7Cu: goto L_8099F7C;
    case 0x8099F7Eu: goto L_8099F7E;
    case 0x8099F80u: goto L_8099F80;
    case 0x8099F82u: goto L_8099F82;
    case 0x8099F84u: goto L_8099F84;
    default: goto bad;
    }
L_8099F7C: cyc -= 2; r14 = 0x805DF80u;
L_8099F7E: cyc -= 2; { u32 t = r14 + 648; r14 = 0x8099F81u; pc = t & ~1u; goto out; }
L_8099F80: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8099F82: cyc -= 2; r8_ = r3;
L_8099F84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8099F86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8313(void)
{
    REGS();
    switch (pc) {
    case 0x8099F88u: goto L_8099F88;
    case 0x8099F8Au: goto L_8099F8A;
    case 0x8099F8Cu: goto L_8099F8C;
    case 0x8099F8Eu: goto L_8099F8E;
    case 0x8099F90u: goto L_8099F90;
    case 0x8099F92u: goto L_8099F92;
    case 0x8099F94u: goto L_8099F94;
    case 0x8099F96u: goto L_8099F96;
    case 0x8099F98u: goto L_8099F98;
    case 0x8099F9Au: goto L_8099F9A;
    case 0x8099F9Cu: goto L_8099F9C;
    case 0x8099F9Eu: goto L_8099F9E;
    case 0x8099FA0u: goto L_8099FA0;
    case 0x8099FA2u: goto L_8099FA2;
    case 0x8099FA4u: goto L_8099FA4;
    case 0x8099FA6u: goto L_8099FA6;
    case 0x8099FA8u: goto L_8099FA8;
    case 0x8099FAAu: goto L_8099FAA;
    case 0x8099FACu: goto L_8099FAC;
    case 0x8099FAEu: goto L_8099FAE;
    case 0x8099FB0u: goto L_8099FB0;
    case 0x8099FB2u: goto L_8099FB2;
    case 0x8099FB4u: goto L_8099FB4;
    case 0x8099FB6u: goto L_8099FB6;
    case 0x8099FB8u: goto L_8099FB8;
    case 0x8099FBAu: goto L_8099FBA;
    case 0x8099FBCu: goto L_8099FBC;
    case 0x8099FBEu: goto L_8099FBE;
    case 0x8099FC0u: goto L_8099FC0;
    case 0x8099FC2u: goto L_8099FC2;
    case 0x8099FC4u: goto L_8099FC4;
    default: goto bad;
    }
L_8099F88: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8099F8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8099F8C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8099F8E: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8099F90: cyc -= 2; ADDS(r7, r3, 0x0u);
L_8099F92: cyc -= 2; r14 = 0x8099F96u;
L_8099F94: cyc -= 2; { u32 t = r14 + 82; r14 = 0x8099F97u; pc = t & ~1u; goto out; }
L_8099F96: cyc -= 2; CMP(r0, 0x0u);
L_8099F98: cyc -= 2; if (fz) { pc = 0x8099FE4u; goto out; }
L_8099F9A: cyc -= 2; r0 = 0x8122FE8u;
L_8099F9C: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8099F9E: cyc -= 2; ADDS(r1, r1, r0);
L_8099FA0: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099FA2: cyc -= 2; CMP(r0, 0x0u);
L_8099FA4: cyc -= 2; if (fz) { pc = 0x8099FE0u; goto out; }
L_8099FA6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8099FA8: cyc -= 2; r0 &= r7; NZ(r0);
L_8099FAA: cyc -= 2; CMP(r0, 0x0u);
L_8099FAC: cyc -= 2; if (fz) { pc = 0x8099FCCu; goto out; }
L_8099FAE: cyc -= 2; r0 = ldr16(r1 + 0);
L_8099FB0: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8099FB2: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8099FB4: cyc -= 2; r1 &= r3; NZ(r1);
L_8099FB6: cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_8099FB8: cyc -= 2; r2 &= r3; NZ(r2);
L_8099FBA: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8099FBC: cyc -= 2; r1 |= r2; NZ(r1);
L_8099FBE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8099FC0: cyc -= 2; r14 = 0x807AFC4u;
L_8099FC2: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8099FC5u; pc = t & ~1u; goto out; }
L_8099FC4: cyc -= 2; { pc = 0x8099FE0u; goto out; }
    pc = 0x8099FC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8314(void)
{
    REGS();
    switch (pc) {
    case 0x8099FCCu: goto L_8099FCC;
    case 0x8099FCEu: goto L_8099FCE;
    case 0x8099FD0u: goto L_8099FD0;
    case 0x8099FD2u: goto L_8099FD2;
    case 0x8099FD4u: goto L_8099FD4;
    case 0x8099FD6u: goto L_8099FD6;
    case 0x8099FD8u: goto L_8099FD8;
    case 0x8099FDAu: goto L_8099FDA;
    case 0x8099FDCu: goto L_8099FDC;
    case 0x8099FDEu: goto L_8099FDE;
    case 0x8099FE0u: goto L_8099FE0;
    case 0x8099FE2u: goto L_8099FE2;
    case 0x8099FE4u: goto L_8099FE4;
    case 0x8099FE6u: goto L_8099FE6;
    case 0x8099FE8u: goto L_8099FE8;
    case 0x8099FEAu: goto L_8099FEA;
    case 0x8099FECu: goto L_8099FEC;
    case 0x8099FEEu: goto L_8099FEE;
    case 0x8099FF0u: goto L_8099FF0;
    case 0x8099FF2u: goto L_8099FF2;
    case 0x8099FF4u: goto L_8099FF4;
    case 0x8099FF6u: goto L_8099FF6;
    case 0x8099FF8u: goto L_8099FF8;
    case 0x8099FFAu: goto L_8099FFA;
    case 0x8099FFCu: goto L_8099FFC;
    case 0x8099FFEu: goto L_8099FFE;
    case 0x809A000u: goto L_809A000;
    case 0x809A002u: goto L_809A002;
    default: goto bad;
    }
L_8099FCC: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8099FCE: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8099FD0: cyc -= 2; r0 &= r2; NZ(r0);
L_8099FD2: cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8099FD4: cyc -= 2; r1 &= r2; NZ(r1);
L_8099FD6: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8099FD8: cyc -= 2; r0 |= r1; NZ(r0);
L_8099FDA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8099FDC: cyc -= 2; r14 = 0x807AFE0u;
L_8099FDE: cyc -= 2; { u32 t = r14 + 1232; r14 = 0x8099FE1u; pc = t & ~1u; goto out; }
L_8099FE0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8099FE2: cyc -= 2; goto L_8099FE6;
L_8099FE4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8099FE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8099FE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8099FEA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8099FEC: cyc -= 2; CMP(r2, 0xFu);
L_8099FEE: cyc -= 2; if (!fc || fz) goto L_809A000;
L_8099FF0: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_8099FF2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8099FF4: cyc -= 2; CMP(r2, r0);
L_8099FF6: cyc -= 2; if (fc && !fz) goto L_809A000;
L_8099FF8: cyc -= 2; CMP(r1, 0xF0u);
L_8099FFA: cyc -= 2; if (fc && !fz) goto L_809A000;
L_8099FFC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8099FFE: cyc -= 2; goto L_809A002;
L_809A000: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809A002: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A004u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8315(void)
{
    REGS();
    switch (pc) {
    case 0x809A004u: goto L_809A004;
    case 0x809A006u: goto L_809A006;
    case 0x809A008u: goto L_809A008;
    case 0x809A00Au: goto L_809A00A;
    case 0x809A00Cu: goto L_809A00C;
    case 0x809A00Eu: goto L_809A00E;
    case 0x809A010u: goto L_809A010;
    case 0x809A012u: goto L_809A012;
    case 0x809A014u: goto L_809A014;
    default: goto bad;
    }
L_809A004: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809A006: cyc -= 2; r2 = 0x81233C8u;
L_809A008: cyc -= 2; r1 = rd8(r0 + 12);
L_809A00A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809A00C: cyc -= 2; ADDS(r1, r1, r2);
L_809A00E: cyc -= 2; r1 = ldr32(r1 + 0);
L_809A010: cyc -= 2; r14 = 0x8000014u;
L_809A012: cyc -= 2; { u32 t = r14 + 3880; r14 = 0x809A015u; pc = t & ~1u; goto out; }
L_809A014: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A016u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8316(void)
{
    REGS();
    switch (pc) {
    case 0x809A01Cu: goto L_809A01C;
    case 0x809A01Eu: goto L_809A01E;
    case 0x809A020u: goto L_809A020;
    case 0x809A022u: goto L_809A022;
    case 0x809A024u: goto L_809A024;
    case 0x809A026u: goto L_809A026;
    case 0x809A028u: goto L_809A028;
    case 0x809A02Au: goto L_809A02A;
    case 0x809A02Cu: goto L_809A02C;
    case 0x809A02Eu: goto L_809A02E;
    case 0x809A030u: goto L_809A030;
    case 0x809A032u: goto L_809A032;
    case 0x809A034u: goto L_809A034;
    case 0x809A036u: goto L_809A036;
    case 0x809A038u: goto L_809A038;
    case 0x809A03Au: goto L_809A03A;
    case 0x809A03Cu: goto L_809A03C;
    case 0x809A03Eu: goto L_809A03E;
    case 0x809A040u: goto L_809A040;
    case 0x809A042u: goto L_809A042;
    case 0x809A044u: goto L_809A044;
    case 0x809A046u: goto L_809A046;
    case 0x809A048u: goto L_809A048;
    case 0x809A04Au: goto L_809A04A;
    case 0x809A04Cu: goto L_809A04C;
    case 0x809A04Eu: goto L_809A04E;
    case 0x809A050u: goto L_809A050;
    case 0x809A052u: goto L_809A052;
    case 0x809A054u: goto L_809A054;
    case 0x809A056u: goto L_809A056;
    case 0x809A058u: goto L_809A058;
    case 0x809A05Au: goto L_809A05A;
    case 0x809A05Cu: goto L_809A05C;
    case 0x809A05Eu: goto L_809A05E;
    case 0x809A060u: goto L_809A060;
    case 0x809A062u: goto L_809A062;
    case 0x809A064u: goto L_809A064;
    case 0x809A066u: goto L_809A066;
    case 0x809A068u: goto L_809A068;
    case 0x809A06Au: goto L_809A06A;
    case 0x809A06Cu: goto L_809A06C;
    case 0x809A06Eu: goto L_809A06E;
    case 0x809A070u: goto L_809A070;
    case 0x809A072u: goto L_809A072;
    case 0x809A074u: goto L_809A074;
    case 0x809A076u: goto L_809A076;
    case 0x809A078u: goto L_809A078;
    case 0x809A07Au: goto L_809A07A;
    case 0x809A07Cu: goto L_809A07C;
    case 0x809A07Eu: goto L_809A07E;
    case 0x809A080u: goto L_809A080;
    default: goto bad;
    }
L_809A01C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809A01E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809A020: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809A022: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809A024: cyc -= 2; w8(r4 + 12, r0);
L_809A026: cyc -= 2; r2 = 0x80u; NZ(r2);
L_809A028: cyc -= 2; w8(r4 + 14, r2);
L_809A02A: cyc -= 2; w8(r4 + 15, r3);
L_809A02C: cyc -= 2; r0 = rd8(r4 + 25);
L_809A02E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809A030: cyc -= 2; r0 |= r1; NZ(r0);
L_809A032: cyc -= 2; w8(r4 + 25, r0);
L_809A034: cyc -= 2; ADDS(r5, r4, 0x0u);
L_809A036: cyc -= 2; ADDS(r5, r5, 0x80u);
L_809A038: cyc -= 2; w16(r5 + 0, r2);
L_809A03A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A03C: cyc -= 2; ADDS(r0, r0, 0x78u);
L_809A03E: cyc -= 2; w16(r0 + 0, r3);
L_809A040: cyc -= 2; r0 = ldr16(r4 + 46);
L_809A042: cyc -= 2; SUBS(r0, r0, 0x4u);
L_809A044: cyc -= 2; w16(r4 + 46, r0);
L_809A046: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809A048: cyc -= 2; ADDS(r1, r1, 0x63u);
L_809A04A: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_809A04C: cyc -= 2; w8(r1 + 0, r0);
L_809A04E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809A050: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809A052: cyc -= 2; r0 = rd8(r2 + 0);
L_809A054: cyc -= 2; r1 = 0x7u; NZ(r1);
L_809A056: cyc -= 2; r0 |= r1; NZ(r0);
L_809A058: cyc -= 2; w8(r2 + 0, r0);
L_809A05A: cyc -= 2; r0 = rd8(r4 + 25);
L_809A05C: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_809A05E: cyc -= 2; r0 |= r1; NZ(r0);
L_809A060: cyc -= 2; w8(r4 + 25, r0);
L_809A062: cyc -= 2; r2 = ldr16(r5 + 0);
L_809A064: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A066: cyc -= 2; ADDS(r1, r2, 0x0u);
L_809A068: cyc -= 2; r14 = 0x805E06Cu;
L_809A06A: cyc -= 2; { u32 t = r14 + 1720; r14 = 0x809A06Du; pc = t & ~1u; goto out; }
L_809A06C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A06E: cyc -= 2; r14 = 0x8016072u;
L_809A070: cyc -= 2; { u32 t = r14 + 2518; r14 = 0x809A073u; pc = t & ~1u; goto out; }
L_809A072: cyc -= 2; r1 = rd8(r4 + 15);
L_809A074: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A076: cyc -= 2; r14 = 0x800407Au;
L_809A078: cyc -= 2; { u32 t = r14 + 714; r14 = 0x809A07Bu; pc = t & ~1u; goto out; }
L_809A07A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A07C: cyc -= 2; r14 = 0x809A080u;
L_809A07E: cyc -= 2; { u32 t = r14 + 360; r14 = 0x809A081u; pc = t & ~1u; goto out; }
L_809A080: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A082u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8317(void)
{
    REGS();
    switch (pc) {
    case 0x809A084u: goto L_809A084;
    case 0x809A086u: goto L_809A086;
    case 0x809A088u: goto L_809A088;
    case 0x809A08Au: goto L_809A08A;
    case 0x809A08Cu: goto L_809A08C;
    case 0x809A08Eu: goto L_809A08E;
    case 0x809A090u: goto L_809A090;
    case 0x809A092u: goto L_809A092;
    case 0x809A094u: goto L_809A094;
    case 0x809A096u: goto L_809A096;
    case 0x809A098u: goto L_809A098;
    case 0x809A09Au: goto L_809A09A;
    case 0x809A09Cu: goto L_809A09C;
    case 0x809A09Eu: goto L_809A09E;
    case 0x809A0A0u: goto L_809A0A0;
    case 0x809A0A2u: goto L_809A0A2;
    case 0x809A0A4u: goto L_809A0A4;
    case 0x809A0A6u: goto L_809A0A6;
    case 0x809A0A8u: goto L_809A0A8;
    case 0x809A0AAu: goto L_809A0AA;
    case 0x809A0ACu: goto L_809A0AC;
    case 0x809A0AEu: goto L_809A0AE;
    case 0x809A0B0u: goto L_809A0B0;
    case 0x809A0B2u: goto L_809A0B2;
    case 0x809A0B4u: goto L_809A0B4;
    case 0x809A0B6u: goto L_809A0B6;
    case 0x809A0B8u: goto L_809A0B8;
    case 0x809A0BAu: goto L_809A0BA;
    case 0x809A0BCu: goto L_809A0BC;
    case 0x809A0BEu: goto L_809A0BE;
    case 0x809A0C0u: goto L_809A0C0;
    case 0x809A0C2u: goto L_809A0C2;
    case 0x809A0C4u: goto L_809A0C4;
    case 0x809A0C6u: goto L_809A0C6;
    case 0x809A0C8u: goto L_809A0C8;
    case 0x809A0CAu: goto L_809A0CA;
    case 0x809A0CCu: goto L_809A0CC;
    case 0x809A0CEu: goto L_809A0CE;
    case 0x809A0D0u: goto L_809A0D0;
    default: goto bad;
    }
L_809A084: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809A086: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809A088: cyc -= 2; r14 = 0x800408Cu;
L_809A08A: cyc -= 2; { u32 t = r14 + 708; r14 = 0x809A08Du; pc = t & ~1u; goto out; }
L_809A08C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A08E: cyc -= 2; r14 = 0x809A092u;
L_809A090: cyc -= 2; { u32 t = r14 + 510; r14 = 0x809A093u; pc = t & ~1u; goto out; }
L_809A092: cyc -= 2; r0 = rd8(r4 + 14);
L_809A094: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809A096: cyc -= 2; CMP(r2, 0x0u);
L_809A098: cyc -= 2; if (fz) goto L_809A0A0;
L_809A09A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809A09C: cyc -= 2; w8(r4 + 14, r0);
L_809A09E: cyc -= 2; goto L_809A0D0;
L_809A0A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A0A2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_809A0A4: cyc -= 2; r1 = rd8(r0 + 0);
L_809A0A6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809A0A8: cyc -= 2; r0 &= r1; NZ(r0);
L_809A0AA: cyc -= 2; CMP(r0, 0x0u);
L_809A0AC: cyc -= 2; if (fz) goto L_809A0D0;
L_809A0AE: cyc -= 2; r0 = rd8(r4 + 15);
L_809A0B0: cyc -= 2; CMP(r0, 0x3u);
L_809A0B2: cyc -= 2; if (!fz) goto L_809A0C8;
L_809A0B4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809A0B6: cyc -= 2; w8(r4 + 12, r0);
L_809A0B8: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_809A0BA: cyc -= 2; w8(r4 + 14, r0);
L_809A0BC: cyc -= 2; w8(r4 + 15, r2);
L_809A0BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A0C0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_809A0C2: cyc -= 2; r14 = 0x80040C6u;
L_809A0C4: cyc -= 2; { u32 t = r14 + 638; r14 = 0x809A0C7u; pc = t & ~1u; goto out; }
L_809A0C6: cyc -= 2; goto L_809A0D0;
L_809A0C8: cyc -= 2; r1 = rd8(r4 + 15);
L_809A0CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A0CC: cyc -= 2; r14 = 0x80040D0u;
L_809A0CE: cyc -= 2; { u32 t = r14 + 628; r14 = 0x809A0D1u; pc = t & ~1u; goto out; }
L_809A0D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A0D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8318(void)
{
    REGS();
    switch (pc) {
    case 0x809A0D4u: goto L_809A0D4;
    case 0x809A0D6u: goto L_809A0D6;
    case 0x809A0D8u: goto L_809A0D8;
    case 0x809A0DAu: goto L_809A0DA;
    case 0x809A0DCu: goto L_809A0DC;
    case 0x809A0DEu: goto L_809A0DE;
    case 0x809A0E0u: goto L_809A0E0;
    case 0x809A0E2u: goto L_809A0E2;
    case 0x809A0E4u: goto L_809A0E4;
    case 0x809A0E6u: goto L_809A0E6;
    case 0x809A0E8u: goto L_809A0E8;
    case 0x809A0EAu: goto L_809A0EA;
    case 0x809A0ECu: goto L_809A0EC;
    case 0x809A0EEu: goto L_809A0EE;
    case 0x809A0F0u: goto L_809A0F0;
    case 0x809A0F2u: goto L_809A0F2;
    case 0x809A0F4u: goto L_809A0F4;
    case 0x809A0F6u: goto L_809A0F6;
    case 0x809A0F8u: goto L_809A0F8;
    case 0x809A0FAu: goto L_809A0FA;
    case 0x809A0FCu: goto L_809A0FC;
    case 0x809A0FEu: goto L_809A0FE;
    case 0x809A100u: goto L_809A100;
    case 0x809A102u: goto L_809A102;
    case 0x809A104u: goto L_809A104;
    case 0x809A106u: goto L_809A106;
    default: goto bad;
    }
L_809A0D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809A0D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809A0D8: cyc -= 2; r14 = 0x80040DCu;
L_809A0DA: cyc -= 2; { u32 t = r14 + 628; r14 = 0x809A0DDu; pc = t & ~1u; goto out; }
L_809A0DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A0DE: cyc -= 2; r14 = 0x809A0E2u;
L_809A0E0: cyc -= 2; { u32 t = r14 + 430; r14 = 0x809A0E3u; pc = t & ~1u; goto out; }
L_809A0E2: cyc -= 2; r0 = rd8(r4 + 15);
L_809A0E4: cyc -= 2; CMP(r0, 0x1u);
L_809A0E6: cyc -= 2; if (fc && !fz) goto L_809A0EC;
L_809A0E8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809A0EA: cyc -= 2; goto L_809A100;
L_809A0EC: cyc -= 2; r0 = rd8(r4 + 14);
L_809A0EE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809A0F0: cyc -= 2; CMP(r2, 0x0u);
L_809A0F2: cyc -= 2; if (fz) { pc = 0x809A10Cu; goto out; }
L_809A0F4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809A0F6: cyc -= 2; w8(r4 + 14, r0);
L_809A0F8: cyc -= 2; r0 = 0x3004040u;
L_809A0FA: cyc -= 2; r1 = ldr32(r0 + 0);
L_809A0FC: cyc -= 2; CMP(r1, 0x0u);
L_809A0FE: cyc -= 2; if (!fz) { pc = 0x809A130u; goto out; }
L_809A100: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809A102: cyc -= 2; w8(r4 + 12, r0);
L_809A104: cyc -= 2; w8(r4 + 14, r1);
L_809A106: cyc -= 2; { pc = 0x809A130u; goto out; }
    pc = 0x809A108u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8319(void)
{
    REGS();
    switch (pc) {
    case 0x809A10Cu: goto L_809A10C;
    case 0x809A10Eu: goto L_809A10E;
    case 0x809A110u: goto L_809A110;
    case 0x809A112u: goto L_809A112;
    case 0x809A114u: goto L_809A114;
    case 0x809A116u: goto L_809A116;
    case 0x809A118u: goto L_809A118;
    case 0x809A11Au: goto L_809A11A;
    case 0x809A11Cu: goto L_809A11C;
    case 0x809A11Eu: goto L_809A11E;
    case 0x809A120u: goto L_809A120;
    case 0x809A122u: goto L_809A122;
    case 0x809A124u: goto L_809A124;
    case 0x809A126u: goto L_809A126;
    case 0x809A128u: goto L_809A128;
    case 0x809A12Au: goto L_809A12A;
    case 0x809A12Cu: goto L_809A12C;
    case 0x809A12Eu: goto L_809A12E;
    case 0x809A130u: goto L_809A130;
    default: goto bad;
    }
L_809A10C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A10E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_809A110: cyc -= 2; r1 = rd8(r0 + 0);
L_809A112: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809A114: cyc -= 2; r0 &= r1; NZ(r0);
L_809A116: cyc -= 2; CMP(r0, 0x0u);
L_809A118: cyc -= 2; if (fz) goto L_809A130;
L_809A11A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809A11C: cyc -= 2; w8(r4 + 12, r0);
L_809A11E: cyc -= 2; w8(r4 + 14, r2);
L_809A120: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A122: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809A124: cyc -= 2; r14 = 0x8004128u;
L_809A126: cyc -= 2; { u32 t = r14 + 540; r14 = 0x809A129u; pc = t & ~1u; goto out; }
L_809A128: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A12A: cyc -= 2; r1 = 0x78u; NZ(r1);
L_809A12C: cyc -= 2; r14 = 0x805D130u;
L_809A12E: cyc -= 2; { u32 t = r14 + 3640; r14 = 0x809A131u; pc = t & ~1u; goto out; }
L_809A130: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A132u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8320(void)
{
    REGS();
    switch (pc) {
    case 0x809A134u: goto L_809A134;
    case 0x809A136u: goto L_809A136;
    case 0x809A138u: goto L_809A138;
    case 0x809A13Au: goto L_809A13A;
    case 0x809A13Cu: goto L_809A13C;
    case 0x809A13Eu: goto L_809A13E;
    case 0x809A140u: goto L_809A140;
    case 0x809A142u: goto L_809A142;
    case 0x809A144u: goto L_809A144;
    case 0x809A146u: goto L_809A146;
    case 0x809A148u: goto L_809A148;
    case 0x809A14Au: goto L_809A14A;
    case 0x809A14Cu: goto L_809A14C;
    case 0x809A14Eu: goto L_809A14E;
    case 0x809A150u: goto L_809A150;
    case 0x809A152u: goto L_809A152;
    case 0x809A154u: goto L_809A154;
    case 0x809A156u: goto L_809A156;
    case 0x809A158u: goto L_809A158;
    case 0x809A15Au: goto L_809A15A;
    case 0x809A15Cu: goto L_809A15C;
    case 0x809A15Eu: goto L_809A15E;
    case 0x809A160u: goto L_809A160;
    case 0x809A162u: goto L_809A162;
    case 0x809A164u: goto L_809A164;
    case 0x809A166u: goto L_809A166;
    case 0x809A168u: goto L_809A168;
    case 0x809A16Au: goto L_809A16A;
    case 0x809A16Cu: goto L_809A16C;
    case 0x809A16Eu: goto L_809A16E;
    case 0x809A170u: goto L_809A170;
    case 0x809A172u: goto L_809A172;
    case 0x809A174u: goto L_809A174;
    case 0x809A176u: goto L_809A176;
    case 0x809A178u: goto L_809A178;
    case 0x809A17Au: goto L_809A17A;
    case 0x809A17Cu: goto L_809A17C;
    case 0x809A17Eu: goto L_809A17E;
    case 0x809A180u: goto L_809A180;
    case 0x809A182u: goto L_809A182;
    case 0x809A184u: goto L_809A184;
    case 0x809A186u: goto L_809A186;
    case 0x809A188u: goto L_809A188;
    case 0x809A18Au: goto L_809A18A;
    case 0x809A18Cu: goto L_809A18C;
    case 0x809A18Eu: goto L_809A18E;
    case 0x809A190u: goto L_809A190;
    case 0x809A192u: goto L_809A192;
    case 0x809A194u: goto L_809A194;
    case 0x809A196u: goto L_809A196;
    case 0x809A198u: goto L_809A198;
    case 0x809A19Au: goto L_809A19A;
    case 0x809A19Cu: goto L_809A19C;
    case 0x809A19Eu: goto L_809A19E;
    case 0x809A1A0u: goto L_809A1A0;
    case 0x809A1A2u: goto L_809A1A2;
    case 0x809A1A4u: goto L_809A1A4;
    case 0x809A1A6u: goto L_809A1A6;
    case 0x809A1A8u: goto L_809A1A8;
    case 0x809A1AAu: goto L_809A1AA;
    case 0x809A1ACu: goto L_809A1AC;
    case 0x809A1AEu: goto L_809A1AE;
    case 0x809A1B0u: goto L_809A1B0;
    case 0x809A1B2u: goto L_809A1B2;
    case 0x809A1B4u: goto L_809A1B4;
    case 0x809A1B6u: goto L_809A1B6;
    case 0x809A1B8u: goto L_809A1B8;
    case 0x809A1BAu: goto L_809A1BA;
    case 0x809A1BCu: goto L_809A1BC;
    case 0x809A1BEu: goto L_809A1BE;
    case 0x809A1C0u: goto L_809A1C0;
    case 0x809A1C2u: goto L_809A1C2;
    case 0x809A1C4u: goto L_809A1C4;
    case 0x809A1C6u: goto L_809A1C6;
    case 0x809A1C8u: goto L_809A1C8;
    case 0x809A1CAu: goto L_809A1CA;
    case 0x809A1CCu: goto L_809A1CC;
    case 0x809A1CEu: goto L_809A1CE;
    case 0x809A1D0u: goto L_809A1D0;
    case 0x809A1D2u: goto L_809A1D2;
    case 0x809A1D4u: goto L_809A1D4;
    case 0x809A1D6u: goto L_809A1D6;
    case 0x809A1D8u: goto L_809A1D8;
    case 0x809A1DAu: goto L_809A1DA;
    case 0x809A1DCu: goto L_809A1DC;
    case 0x809A1DEu: goto L_809A1DE;
    default: goto bad;
    }
L_809A134: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809A136: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809A138: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809A13A: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_809A13C: cyc -= 2; r1 = rd8(r2 + 0);
L_809A13E: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_809A140: cyc -= 2; r0 &= r1; NZ(r0);
L_809A142: cyc -= 2; CMP(r0, 0x40u);
L_809A144: cyc -= 2; if (fz) goto L_809A164;
L_809A146: cyc -= 2; CMP(r0, 0x40u);
L_809A148: cyc -= 2; if (!fz && fn == fv) goto L_809A150;
L_809A14A: cyc -= 2; CMP(r0, 0x20u);
L_809A14C: cyc -= 2; if (fz) goto L_809A172;
L_809A14E: cyc -= 2; goto L_809A18C;
L_809A150: cyc -= 2; CMP(r0, 0x80u);
L_809A152: cyc -= 2; if (!fz) goto L_809A18C;
L_809A154: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A156: cyc -= 2; ADDS(r0, r0, 0x59u);
L_809A158: cyc -= 2; r0 = rd8(r0 + 0);
L_809A15A: cyc -= 2; CMP(r0, 0x0u);
L_809A15C: cyc -= 2; if (!fz) goto L_809A192;
L_809A15E: cyc -= 2; r14 = 0x805E162u;
L_809A160: cyc -= 2; { u32 t = r14 + 166; r14 = 0x809A163u; pc = t & ~1u; goto out; }
L_809A162: cyc -= 2; goto L_809A192;
L_809A164: cyc -= 2; r0 = 0xBFu; NZ(r0);
L_809A166: cyc -= 2; r0 &= r1; NZ(r0);
L_809A168: cyc -= 2; w8(r2 + 0, r0);
L_809A16A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A16C: cyc -= 2; r14 = 0x809A170u;
L_809A16E: cyc -= 2; { u32 t = r14 + 244; r14 = 0x809A171u; pc = t & ~1u; goto out; }
L_809A170: cyc -= 2; goto L_809A192;
L_809A172: cyc -= 2; r0 = rd8(r4 + 14);
L_809A174: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809A176: cyc -= 2; w8(r4 + 14, r0);
L_809A178: cyc -= 2; r1 = rd8(r2 + 0);
L_809A17A: cyc -= 2; r0 = 0xDFu; NZ(r0);
L_809A17C: cyc -= 2; r0 &= r1; NZ(r0);
L_809A17E: cyc -= 2; w8(r2 + 0, r0);
L_809A180: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_809A182: cyc -= 2; r14 = 0x8078186u;
L_809A184: cyc -= 2; { u32 t = r14 + 822; r14 = 0x809A187u; pc = t & ~1u; goto out; }
L_809A186: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_809A188: cyc -= 2; r14 = 0x807C18Cu;
L_809A18A: cyc -= 2; { u32 t = r14 + 1436; r14 = 0x809A18Du; pc = t & ~1u; goto out; }
L_809A18C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A18E: cyc -= 2; r14 = 0x8004192u;
L_809A190: cyc -= 2; { u32 t = r14 + 446; r14 = 0x809A193u; pc = t & ~1u; goto out; }
L_809A192: cyc -= 2; r0 = rd8(r4 + 14);
L_809A194: cyc -= 2; CMP(r0, 0x0u);
L_809A196: cyc -= 2; if (fz) goto L_809A1BA;
L_809A198: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809A19A: cyc -= 2; ADDS(r1, r1, 0x80u);
L_809A19C: cyc -= 2; r0 = ldr16(r1 + 0);
L_809A19E: cyc -= 2; ADDS(r0, r0, 0x8u);
L_809A1A0: cyc -= 2; w16(r1 + 0, r0);
L_809A1A2: cyc -= 2; r0 = ldr32(r4 + 44);
L_809A1A4: cyc -= 2; r2 = 0x80u; NZ(r2);
L_809A1A6: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_809A1A8: cyc -= 2; ADDS(r0, r0, r2);
L_809A1AA: cyc -= 2; w32(r4 + 44, r0);
L_809A1AC: cyc -= 2; r2 = ldr16(r1 + 0);
L_809A1AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A1B0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_809A1B2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809A1B4: cyc -= 2; r14 = 0x805E1B8u;
L_809A1B6: cyc -= 2; { u32 t = r14 + 1388; r14 = 0x809A1B9u; pc = t & ~1u; goto out; }
L_809A1B8: cyc -= 2; goto L_809A1DE;
L_809A1BA: cyc -= 2; r1 = ldr32(r4 + 84);
L_809A1BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A1BE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809A1C0: cyc -= 2; r14 = 0x809A1C4u;
L_809A1C2: cyc -= 2; { u32 t = r14 + 360; r14 = 0x809A1C5u; pc = t & ~1u; goto out; }
L_809A1C4: cyc -= 2; r1 = 0x3001160u;
L_809A1C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A1C8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809A1CA: cyc -= 2; r14 = 0x809A1CEu;
L_809A1CC: cyc -= 2; { u32 t = r14 + 350; r14 = 0x809A1CFu; pc = t & ~1u; goto out; }
L_809A1CE: cyc -= 2; r0 = 0x3004040u;
L_809A1D0: cyc -= 2; r1 = ldr32(r0 + 0);
L_809A1D2: cyc -= 2; CMP(r1, 0x0u);
L_809A1D4: cyc -= 2; if (fz) goto L_809A1DE;
L_809A1D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A1D8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809A1DA: cyc -= 2; r14 = 0x809A1DEu;
L_809A1DC: cyc -= 2; { u32 t = r14 + 334; r14 = 0x809A1DFu; pc = t & ~1u; goto out; }
L_809A1DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A1E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8321(void)
{
    REGS();
    switch (pc) {
    case 0x809A1E8u: goto L_809A1E8;
    case 0x809A1EAu: goto L_809A1EA;
    case 0x809A1ECu: goto L_809A1EC;
    case 0x809A1EEu: goto L_809A1EE;
    case 0x809A1F0u: goto L_809A1F0;
    case 0x809A1F2u: goto L_809A1F2;
    case 0x809A1F4u: goto L_809A1F4;
    case 0x809A1F6u: goto L_809A1F6;
    case 0x809A1F8u: goto L_809A1F8;
    case 0x809A1FAu: goto L_809A1FA;
    case 0x809A1FCu: goto L_809A1FC;
    case 0x809A1FEu: goto L_809A1FE;
    case 0x809A200u: goto L_809A200;
    case 0x809A202u: goto L_809A202;
    case 0x809A204u: goto L_809A204;
    case 0x809A206u: goto L_809A206;
    case 0x809A208u: goto L_809A208;
    case 0x809A20Au: goto L_809A20A;
    case 0x809A20Cu: goto L_809A20C;
    case 0x809A20Eu: goto L_809A20E;
    case 0x809A210u: goto L_809A210;
    case 0x809A212u: goto L_809A212;
    case 0x809A214u: goto L_809A214;
    case 0x809A216u: goto L_809A216;
    case 0x809A218u: goto L_809A218;
    case 0x809A21Au: goto L_809A21A;
    case 0x809A21Cu: goto L_809A21C;
    case 0x809A21Eu: goto L_809A21E;
    case 0x809A220u: goto L_809A220;
    case 0x809A222u: goto L_809A222;
    case 0x809A224u: goto L_809A224;
    case 0x809A226u: goto L_809A226;
    case 0x809A228u: goto L_809A228;
    case 0x809A22Au: goto L_809A22A;
    case 0x809A22Cu: goto L_809A22C;
    case 0x809A22Eu: goto L_809A22E;
    case 0x809A230u: goto L_809A230;
    case 0x809A232u: goto L_809A232;
    case 0x809A234u: goto L_809A234;
    case 0x809A236u: goto L_809A236;
    case 0x809A238u: goto L_809A238;
    case 0x809A23Au: goto L_809A23A;
    case 0x809A23Cu: goto L_809A23C;
    case 0x809A23Eu: goto L_809A23E;
    case 0x809A240u: goto L_809A240;
    case 0x809A242u: goto L_809A242;
    case 0x809A244u: goto L_809A244;
    case 0x809A246u: goto L_809A246;
    case 0x809A248u: goto L_809A248;
    case 0x809A24Au: goto L_809A24A;
    case 0x809A24Cu: goto L_809A24C;
    case 0x809A24Eu: goto L_809A24E;
    case 0x809A250u: goto L_809A250;
    case 0x809A252u: goto L_809A252;
    case 0x809A254u: goto L_809A254;
    case 0x809A256u: goto L_809A256;
    case 0x809A258u: goto L_809A258;
    case 0x809A25Au: goto L_809A25A;
    default: goto bad;
    }
L_809A1E8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809A1EA: cyc -= 2; r7 = r9;
L_809A1EC: cyc -= 2; r6 = r8_;
L_809A1EE: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_809A1F0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_809A1F2: cyc -= 2; r3 = ldrsh(r0 + r1);
L_809A1F4: cyc -= 2; r2 = 0x3000BF0u;
L_809A1F6: cyc -= 2; r1 = ldr16(r2 + 6);
L_809A1F8: cyc -= 2; SUBS(r1, r1, 0x4u);
L_809A1FA: cyc -= 2; SUBS(r3, r3, r1);
L_809A1FC: cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = (u32)((s32)v >> 4); NZ(r3); }
L_809A1FE: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_809A200: cyc -= 2; r3 &= r4; NZ(r3);
L_809A202: cyc -= 2; r5 = 0x32u; NZ(r5);
L_809A204: cyc -= 2; r1 = ldrsh(r0 + r5);
L_809A206: cyc -= 2; r2 = ldr16(r2 + 8);
L_809A208: cyc -= 2; SUBS(r1, r1, r2);
L_809A20A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809A20C: cyc -= 2; r1 &= r4; NZ(r1);
L_809A20E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_809A210: cyc -= 2; r3 |= r1; NZ(r3);
L_809A212: cyc -= 2; ADDS(r0, r0, 0x82u);
L_809A214: cyc -= 2; w16(r0 + 0, r3);
L_809A216: cyc -= 2; r0 = ldr16(r0 + 0);
L_809A218: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809A21A: cyc -= 2; SUBS(r5, r5, 0x82u);
L_809A21C: cyc -= 2; r6 = 0x81233D8u;
L_809A21E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809A220: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809A222: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_809A224: cyc -= 2; r9 = r1;
L_809A226: cyc -= 2; r4 = 0x0u; NZ(r4);
L_809A228: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809A22A: cyc -= 2; r8_ = r0;
L_809A22C: cyc -= 2; ADDS(r7, r5, 0x0u);
L_809A22E: cyc -= 2; ADDS(r7, r7, 0x40u);
L_809A230: cyc -= 2; r0 = ldr16(r6 + 0);
L_809A232: cyc -= 2; r1 = r9;
L_809A234: cyc -= 2; r0 &= r1; NZ(r0);
L_809A236: cyc -= 2; CMP(r0, 0x0u);
L_809A238: cyc -= 2; if (fz) goto L_809A244;
L_809A23A: cyc -= 2; r0 = ldr16(r6 + 0);
L_809A23C: cyc -= 2; ADDS(r1, r5, r4);
L_809A23E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809A240: cyc -= 2; r14 = 0x7FFF244u;
L_809A242: cyc -= 2; { u32 t = r14 + 3938; r14 = 0x809A245u; pc = t & ~1u; goto out; }
L_809A244: cyc -= 2; ADDS(r4, r4, 0x1u);
L_809A246: cyc -= 2; ADDS(r6, r6, 0x2u);
L_809A248: cyc -= 2; CMP(r4, 0x3u);
L_809A24A: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x809A230u; goto out; } goto L_809A230; }
L_809A24C: cyc -= 2; r0 = r8_;
L_809A24E: cyc -= 2; ADDS(r5, r7, 0x0u);
L_809A250: cyc -= 2; CMP(r0, 0x4u);
L_809A252: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x809A226u; goto out; } goto L_809A226; }
L_809A254: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_809A256: cyc -= 2; r8_ = r3;
L_809A258: cyc -= 2; r9 = r4;
L_809A25A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A25Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8322(void)
{
    REGS();
    switch (pc) {
    case 0x809A264u: goto L_809A264;
    case 0x809A266u: goto L_809A266;
    case 0x809A268u: goto L_809A268;
    case 0x809A26Au: goto L_809A26A;
    case 0x809A26Cu: goto L_809A26C;
    case 0x809A26Eu: goto L_809A26E;
    case 0x809A270u: goto L_809A270;
    case 0x809A272u: goto L_809A272;
    case 0x809A274u: goto L_809A274;
    case 0x809A276u: goto L_809A276;
    case 0x809A278u: goto L_809A278;
    case 0x809A27Au: goto L_809A27A;
    case 0x809A27Cu: goto L_809A27C;
    case 0x809A27Eu: goto L_809A27E;
    case 0x809A280u: goto L_809A280;
    case 0x809A282u: goto L_809A282;
    case 0x809A284u: goto L_809A284;
    case 0x809A286u: goto L_809A286;
    case 0x809A288u: goto L_809A288;
    case 0x809A28Au: goto L_809A28A;
    case 0x809A28Cu: goto L_809A28C;
    case 0x809A28Eu: goto L_809A28E;
    case 0x809A290u: goto L_809A290;
    case 0x809A292u: goto L_809A292;
    case 0x809A294u: goto L_809A294;
    case 0x809A296u: goto L_809A296;
    case 0x809A298u: goto L_809A298;
    case 0x809A29Au: goto L_809A29A;
    case 0x809A29Cu: goto L_809A29C;
    case 0x809A29Eu: goto L_809A29E;
    case 0x809A2A0u: goto L_809A2A0;
    case 0x809A2A2u: goto L_809A2A2;
    case 0x809A2A4u: goto L_809A2A4;
    case 0x809A2A6u: goto L_809A2A6;
    case 0x809A2A8u: goto L_809A2A8;
    case 0x809A2AAu: goto L_809A2AA;
    case 0x809A2ACu: goto L_809A2AC;
    case 0x809A2AEu: goto L_809A2AE;
    case 0x809A2B0u: goto L_809A2B0;
    case 0x809A2B2u: goto L_809A2B2;
    case 0x809A2B4u: goto L_809A2B4;
    case 0x809A2B6u: goto L_809A2B6;
    case 0x809A2B8u: goto L_809A2B8;
    case 0x809A2BAu: goto L_809A2BA;
    case 0x809A2BCu: goto L_809A2BC;
    case 0x809A2BEu: goto L_809A2BE;
    case 0x809A2C0u: goto L_809A2C0;
    case 0x809A2C2u: goto L_809A2C2;
    case 0x809A2C4u: goto L_809A2C4;
    case 0x809A2C6u: goto L_809A2C6;
    case 0x809A2C8u: goto L_809A2C8;
    case 0x809A2CAu: goto L_809A2CA;
    case 0x809A2CCu: goto L_809A2CC;
    case 0x809A2CEu: goto L_809A2CE;
    case 0x809A2D0u: goto L_809A2D0;
    case 0x809A2D2u: goto L_809A2D2;
    case 0x809A2D4u: goto L_809A2D4;
    case 0x809A2D6u: goto L_809A2D6;
    case 0x809A2D8u: goto L_809A2D8;
    default: goto bad;
    }
L_809A264: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809A266: cyc -= 2; ADDS(r0, r0, 0x82u);
L_809A268: cyc -= 2; r0 = ldr16(r0 + 0);
L_809A26A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809A26C: cyc -= 2; SUBS(r5, r5, 0x82u);
L_809A26E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809A270: cyc -= 2; r4 = 0x0u; NZ(r4);
L_809A272: cyc -= 2; ADDS(r7, r0, 0x1u);
L_809A274: cyc -= 2; ADDS(r6, r5, 0x0u);
L_809A276: cyc -= 2; ADDS(r6, r6, 0x40u);
L_809A278: cyc -= 2; ADDS(r0, r5, r4);
L_809A27A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809A27C: cyc -= 2; r14 = 0x807B280u;
L_809A27E: cyc -= 2; { u32 t = r14 + 560; r14 = 0x809A281u; pc = t & ~1u; goto out; }
L_809A280: cyc -= 2; ADDS(r4, r4, 0x1u);
L_809A282: cyc -= 2; CMP(r4, 0x3u);
L_809A284: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x809A278u; goto out; } goto L_809A278; }
L_809A286: cyc -= 2; ADDS(r0, r7, 0x0u);
L_809A288: cyc -= 2; ADDS(r5, r6, 0x0u);
L_809A28A: cyc -= 2; CMP(r0, 0x4u);
L_809A28C: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x809A270u; goto out; } goto L_809A270; }
L_809A28E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809A290: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809A292: cyc -= 2; r7 = r8_;
L_809A294: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_809A296: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809A298: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809A29A: cyc -= 2; w8(r5 + 15, r0);
L_809A29C: cyc -= 2; r1 = ldr32(r5 + 84);
L_809A29E: cyc -= 2; CMP(r1, 0x0u);
L_809A2A0: cyc -= 2; if (!fz) { pc = 0x809A2E0u; goto out; }
L_809A2A2: cyc -= 2; r0 = 0x7u; NZ(r0);
L_809A2A4: cyc -= 2; r1 = 0x38u; NZ(r1);
L_809A2A6: cyc -= 2; r2 = 0x7u; NZ(r2);
L_809A2A8: cyc -= 2; r14 = 0x805E2ACu;
L_809A2AA: cyc -= 2; { u32 t = r14 + 732; r14 = 0x809A2ADu; pc = t & ~1u; goto out; }
L_809A2AC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809A2AE: cyc -= 2; ADDS(r7, r5, 0x0u);
L_809A2B0: cyc -= 2; ADDS(r7, r7, 0x78u);
L_809A2B2: cyc -= 2; CMP(r4, 0x0u);
L_809A2B4: cyc -= 2; if (fz) { pc = 0x809A2ECu; goto out; }
L_809A2B6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809A2B8: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_809A2BA: cyc -= 2; r8_ = r0;
L_809A2BC: cyc -= 2; r0 = 0xFFFFu;
L_809A2BE: cyc -= 2; ADDS(r6, r0, 0x0u);
L_809A2C0: cyc -= 2; r0 = ldr16(r4 + 10);
L_809A2C2: cyc -= 2; r0 &= r6; NZ(r0);
L_809A2C4: cyc -= 2; CMP(r0, r8_);
L_809A2C6: cyc -= 2; if (!fz) goto L_809A2CA;
L_809A2C8: cyc -= 2; w32(r5 + 84, r4);
L_809A2CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A2CC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_809A2CE: cyc -= 2; r14 = 0x805E2D2u;
L_809A2D0: cyc -= 2; { u32 t = r14 + 794; r14 = 0x809A2D3u; pc = t & ~1u; goto out; }
L_809A2D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809A2D4: cyc -= 2; CMP(r4, 0x0u);
L_809A2D6: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x809A2C0u; goto out; } goto L_809A2C0; }
L_809A2D8: cyc -= 2; { pc = 0x809A2ECu; goto out; }
    pc = 0x809A2DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8323(void)
{
    REGS();
    switch (pc) {
    case 0x809A2E0u: goto L_809A2E0;
    case 0x809A2E2u: goto L_809A2E2;
    case 0x809A2E4u: goto L_809A2E4;
    case 0x809A2E6u: goto L_809A2E6;
    case 0x809A2E8u: goto L_809A2E8;
    case 0x809A2EAu: goto L_809A2EA;
    case 0x809A2ECu: goto L_809A2EC;
    case 0x809A2EEu: goto L_809A2EE;
    case 0x809A2F0u: goto L_809A2F0;
    case 0x809A2F2u: goto L_809A2F2;
    case 0x809A2F4u: goto L_809A2F4;
    case 0x809A2F6u: goto L_809A2F6;
    case 0x809A2F8u: goto L_809A2F8;
    case 0x809A2FAu: goto L_809A2FA;
    case 0x809A2FCu: goto L_809A2FC;
    case 0x809A2FEu: goto L_809A2FE;
    case 0x809A300u: goto L_809A300;
    case 0x809A302u: goto L_809A302;
    case 0x809A304u: goto L_809A304;
    case 0x809A306u: goto L_809A306;
    case 0x809A308u: goto L_809A308;
    case 0x809A30Au: goto L_809A30A;
    case 0x809A30Cu: goto L_809A30C;
    case 0x809A30Eu: goto L_809A30E;
    case 0x809A310u: goto L_809A310;
    case 0x809A312u: goto L_809A312;
    case 0x809A314u: goto L_809A314;
    case 0x809A316u: goto L_809A316;
    case 0x809A318u: goto L_809A318;
    case 0x809A31Au: goto L_809A31A;
    case 0x809A31Cu: goto L_809A31C;
    case 0x809A31Eu: goto L_809A31E;
    case 0x809A320u: goto L_809A320;
    case 0x809A322u: goto L_809A322;
    default: goto bad;
    }
L_809A2E0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809A2E2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809A2E4: cyc -= 2; r14 = 0x809A2E8u;
L_809A2E6: cyc -= 2; { u32 t = r14 + 68; r14 = 0x809A2E9u; pc = t & ~1u; goto out; }
L_809A2E8: cyc -= 2; ADDS(r7, r5, 0x0u);
L_809A2EA: cyc -= 2; ADDS(r7, r7, 0x78u);
L_809A2EC: cyc -= 2; r4 = 0x3001160u;
L_809A2EE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809A2F0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809A2F2: cyc -= 2; r2 = 0x20u; NZ(r2);
L_809A2F4: cyc -= 2; r3 = 0x22u; NZ(r3);
L_809A2F6: cyc -= 2; r14 = 0x80032FAu;
L_809A2F8: cyc -= 2; { u32 t = r14 + 3902; r14 = 0x809A2FBu; pc = t & ~1u; goto out; }
L_809A2FA: cyc -= 2; w16(r7 + 0, r0);
L_809A2FC: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809A2FE: cyc -= 2; CMP(r0, 0x0u);
L_809A300: cyc -= 2; if (fz) goto L_809A31E;
L_809A302: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809A304: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809A306: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809A308: cyc -= 2; r14 = 0x809A30Cu;
L_809A30A: cyc -= 2; { u32 t = r14 + 32; r14 = 0x809A30Du; pc = t & ~1u; goto out; }
L_809A30C: cyc -= 2; r0 = 0x3004040u;
L_809A30E: cyc -= 2; r4 = ldr32(r0 + 0);
L_809A310: cyc -= 2; CMP(r4, 0x0u);
L_809A312: cyc -= 2; if (fz) goto L_809A31E;
L_809A314: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809A316: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809A318: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809A31A: cyc -= 2; r14 = 0x809A31Eu;
L_809A31C: cyc -= 2; { u32 t = r14 + 14; r14 = 0x809A31Fu; pc = t & ~1u; goto out; }
L_809A31E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_809A320: cyc -= 2; r8_ = r3;
L_809A322: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A324u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8324(void)
{
    REGS();
    switch (pc) {
    case 0x809A32Cu: goto L_809A32C;
    case 0x809A32Eu: goto L_809A32E;
    case 0x809A330u: goto L_809A330;
    case 0x809A332u: goto L_809A332;
    case 0x809A334u: goto L_809A334;
    case 0x809A336u: goto L_809A336;
    case 0x809A338u: goto L_809A338;
    case 0x809A33Au: goto L_809A33A;
    case 0x809A33Cu: goto L_809A33C;
    case 0x809A33Eu: goto L_809A33E;
    case 0x809A340u: goto L_809A340;
    case 0x809A342u: goto L_809A342;
    case 0x809A344u: goto L_809A344;
    case 0x809A346u: goto L_809A346;
    case 0x809A348u: goto L_809A348;
    case 0x809A34Au: goto L_809A34A;
    case 0x809A34Cu: goto L_809A34C;
    case 0x809A34Eu: goto L_809A34E;
    case 0x809A350u: goto L_809A350;
    case 0x809A352u: goto L_809A352;
    case 0x809A354u: goto L_809A354;
    case 0x809A356u: goto L_809A356;
    case 0x809A358u: goto L_809A358;
    case 0x809A35Au: goto L_809A35A;
    case 0x809A35Cu: goto L_809A35C;
    case 0x809A35Eu: goto L_809A35E;
    case 0x809A360u: goto L_809A360;
    case 0x809A362u: goto L_809A362;
    case 0x809A364u: goto L_809A364;
    case 0x809A366u: goto L_809A366;
    case 0x809A368u: goto L_809A368;
    case 0x809A36Au: goto L_809A36A;
    case 0x809A36Cu: goto L_809A36C;
    case 0x809A36Eu: goto L_809A36E;
    case 0x809A370u: goto L_809A370;
    case 0x809A372u: goto L_809A372;
    case 0x809A374u: goto L_809A374;
    default: goto bad;
    }
L_809A32C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809A32E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809A330: cyc -= 2; ADDS(r3, r1, 0x0u);
L_809A332: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_809A334: cyc -= 2; r0 = rd8(r0 + 0);
L_809A336: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809A338: cyc -= 2; r1 &= r0; NZ(r1);
L_809A33A: cyc -= 2; CMP(r1, 0x1u);
L_809A33C: cyc -= 2; if (fz) goto L_809A342;
L_809A33E: cyc -= 2; CMP(r1, 0x2u);
L_809A340: cyc -= 2; if (!fz) goto L_809A34C;
L_809A342: cyc -= 2; ADDS(r0, r3, 0x0u);
L_809A344: cyc -= 2; ADDS(r0, r0, 0x63u);
L_809A346: cyc -= 2; w8(r0 + 0, r1);
L_809A348: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809A34A: cyc -= 2; goto L_809A356;
L_809A34C: cyc -= 2; ADDS(r1, r3, 0x0u);
L_809A34E: cyc -= 2; ADDS(r1, r1, 0x63u);
L_809A350: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809A352: cyc -= 2; w8(r1 + 0, r0);
L_809A354: cyc -= 2; ADDS(r2, r1, 0x0u);
L_809A356: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809A358: cyc -= 2; r1 = ldrsh(r3 + r0);
L_809A35A: cyc -= 2; r0 = 0x3000BF0u;
L_809A35C: cyc -= 2; r0 = ldr16(r0 + 6);
L_809A35E: cyc -= 2; r3 = 0xADu; NZ(r3);
L_809A360: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_809A362: cyc -= 2; ADDS(r0, r0, r3);
L_809A364: cyc -= 2; CMP(r1, r0);
L_809A366: cyc -= 2; if (!fz && fn == fv) goto L_809A374;
L_809A368: cyc -= 2; r0 = rd8(r4 + 15);
L_809A36A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809A36C: cyc -= 2; w8(r4 + 15, r0);
L_809A36E: cyc -= 2; r0 = rd8(r2 + 0);
L_809A370: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809A372: cyc -= 2; w8(r2 + 0, r0);
L_809A374: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8325(void)
{
    REGS();
    switch (pc) {
    case 0x809A37Cu: goto L_809A37C;
    case 0x809A37Eu: goto L_809A37E;
    case 0x809A380u: goto L_809A380;
    case 0x809A382u: goto L_809A382;
    case 0x809A384u: goto L_809A384;
    case 0x809A386u: goto L_809A386;
    case 0x809A388u: goto L_809A388;
    case 0x809A38Au: goto L_809A38A;
    case 0x809A38Cu: goto L_809A38C;
    default: goto bad;
    }
L_809A37C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809A37E: cyc -= 2; r2 = 0x8123470u;
L_809A380: cyc -= 2; r1 = rd8(r0 + 12);
L_809A382: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809A384: cyc -= 2; ADDS(r1, r1, r2);
L_809A386: cyc -= 2; r1 = ldr32(r1 + 0);
L_809A388: cyc -= 2; r14 = 0x800038Cu;
L_809A38A: cyc -= 2; { u32 t = r14 + 2992; r14 = 0x809A38Du; pc = t & ~1u; goto out; }
L_809A38C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A38Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8326(void)
{
    REGS();
    switch (pc) {
    case 0x809A394u: goto L_809A394;
    case 0x809A396u: goto L_809A396;
    case 0x809A398u: goto L_809A398;
    case 0x809A39Au: goto L_809A39A;
    case 0x809A39Cu: goto L_809A39C;
    case 0x809A39Eu: goto L_809A39E;
    case 0x809A3A0u: goto L_809A3A0;
    case 0x809A3A2u: goto L_809A3A2;
    case 0x809A3A4u: goto L_809A3A4;
    case 0x809A3A6u: goto L_809A3A6;
    case 0x809A3A8u: goto L_809A3A8;
    case 0x809A3AAu: goto L_809A3AA;
    case 0x809A3ACu: goto L_809A3AC;
    case 0x809A3AEu: goto L_809A3AE;
    case 0x809A3B0u: goto L_809A3B0;
    case 0x809A3B2u: goto L_809A3B2;
    case 0x809A3B4u: goto L_809A3B4;
    case 0x809A3B6u: goto L_809A3B6;
    case 0x809A3B8u: goto L_809A3B8;
    case 0x809A3BAu: goto L_809A3BA;
    case 0x809A3BCu: goto L_809A3BC;
    case 0x809A3BEu: goto L_809A3BE;
    case 0x809A3C0u: goto L_809A3C0;
    case 0x809A3C2u: goto L_809A3C2;
    case 0x809A3C4u: goto L_809A3C4;
    case 0x809A3C6u: goto L_809A3C6;
    case 0x809A3C8u: goto L_809A3C8;
    case 0x809A3CAu: goto L_809A3CA;
    case 0x809A3CCu: goto L_809A3CC;
    case 0x809A3CEu: goto L_809A3CE;
    case 0x809A3D0u: goto L_809A3D0;
    case 0x809A3D2u: goto L_809A3D2;
    case 0x809A3D4u: goto L_809A3D4;
    case 0x809A3D6u: goto L_809A3D6;
    case 0x809A3D8u: goto L_809A3D8;
    case 0x809A3DAu: goto L_809A3DA;
    case 0x809A3DCu: goto L_809A3DC;
    case 0x809A3DEu: goto L_809A3DE;
    case 0x809A3E0u: goto L_809A3E0;
    case 0x809A3E2u: goto L_809A3E2;
    case 0x809A3E4u: goto L_809A3E4;
    case 0x809A3E6u: goto L_809A3E6;
    case 0x809A3E8u: goto L_809A3E8;
    case 0x809A3EAu: goto L_809A3EA;
    case 0x809A3ECu: goto L_809A3EC;
    case 0x809A3EEu: goto L_809A3EE;
    case 0x809A3F0u: goto L_809A3F0;
    case 0x809A3F2u: goto L_809A3F2;
    case 0x809A3F4u: goto L_809A3F4;
    case 0x809A3F6u: goto L_809A3F6;
    default: goto bad;
    }
L_809A394: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809A396: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809A398: cyc -= 2; r0 = 0x31u; NZ(r0);
L_809A39A: cyc -= 2; r14 = 0x807C39Eu;
L_809A39C: cyc -= 2; { u32 t = r14 + 618; r14 = 0x809A39Fu; pc = t & ~1u; goto out; }
L_809A39E: cyc -= 2; CMP(r0, 0x0u);
L_809A3A0: cyc -= 2; if (fz) goto L_809A3B2;
L_809A3A2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809A3A4: cyc -= 2; r14 = 0x809A3A8u;
L_809A3A6: cyc -= 2; { u32 t = r14 + 592; r14 = 0x809A3A9u; pc = t & ~1u; goto out; }
L_809A3A8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809A3AA: cyc -= 2; r14 = 0x809A3AEu;
L_809A3AC: cyc -= 2; { u32 t = r14 + 622; r14 = 0x809A3AFu; pc = t & ~1u; goto out; }
L_809A3AE: cyc -= 2; r14 = 0x805D3B2u;
L_809A3B0: cyc -= 2; { u32 t = r14 + 3670; r14 = 0x809A3B3u; pc = t & ~1u; goto out; }
L_809A3B2: cyc -= 2; r0 = 0x36u; NZ(r0);
L_809A3B4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809A3B6: cyc -= 2; r14 = 0x804A3BAu;
L_809A3B8: cyc -= 2; { u32 t = r14 + 962; r14 = 0x809A3BBu; pc = t & ~1u; goto out; }
L_809A3BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809A3BC: cyc -= 2; CMP(r4, 0x0u);
L_809A3BE: cyc -= 2; if (fz) { pc = 0x809A42Cu; goto out; }
L_809A3C0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809A3C2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809A3C4: cyc -= 2; r14 = 0x806F3C8u;
L_809A3C6: cyc -= 2; { u32 t = r14 + 156; r14 = 0x809A3C9u; pc = t & ~1u; goto out; }
L_809A3C8: cyc -= 2; w32(r5 + 84, r4);
L_809A3CA: cyc -= 2; r2 = 0x30010A0u;
L_809A3CC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809A3CE: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809A3D0: cyc -= 2; r1 = rd8(r0 + 0);
L_809A3D2: cyc -= 2; CMP(r1, 0x0u);
L_809A3D4: cyc -= 2; if (fz) { pc = 0x809A400u; goto out; }
L_809A3D6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809A3D8: cyc -= 2; r0 = rd8(r0 + 0);
L_809A3DA: cyc -= 2; CMP(r0, 0x0u);
L_809A3DC: cyc -= 2; if (fz) goto L_809A3E2;
L_809A3DE: cyc -= 2; r14 = 0x805D3E2u;
L_809A3E0: cyc -= 2; { u32 t = r14 + 3622; r14 = 0x809A3E3u; pc = t & ~1u; goto out; }
L_809A3E2: cyc -= 2; r0 = 0x7u; NZ(r0);
L_809A3E4: cyc -= 2; w8(r5 + 12, r0);
L_809A3E6: cyc -= 2; r1 = rd8(r5 + 24);
L_809A3E8: cyc -= 2; SUBS(r0, r0, 0xBu);
L_809A3EA: cyc -= 2; r0 &= r1; NZ(r0);
L_809A3EC: cyc -= 2; w8(r5 + 24, r0);
L_809A3EE: cyc -= 2; r0 = 0x3000BF0u;
L_809A3F0: cyc -= 2; w32(r0 + 48, r5);
L_809A3F2: cyc -= 2; r14 = 0x807F3F6u;
L_809A3F4: cyc -= 2; { u32 t = r14 + 4030; r14 = 0x809A3F7u; pc = t & ~1u; goto out; }
L_809A3F6: cyc -= 2; { pc = 0x809A42Cu; goto out; }
    pc = 0x809A3F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8327(void)
{
    REGS();
    switch (pc) {
    case 0x809A400u: goto L_809A400;
    case 0x809A402u: goto L_809A402;
    case 0x809A404u: goto L_809A404;
    case 0x809A406u: goto L_809A406;
    case 0x809A408u: goto L_809A408;
    case 0x809A40Au: goto L_809A40A;
    case 0x809A40Cu: goto L_809A40C;
    case 0x809A40Eu: goto L_809A40E;
    case 0x809A410u: goto L_809A410;
    case 0x809A412u: goto L_809A412;
    case 0x809A414u: goto L_809A414;
    case 0x809A416u: goto L_809A416;
    case 0x809A418u: goto L_809A418;
    case 0x809A41Au: goto L_809A41A;
    case 0x809A41Cu: goto L_809A41C;
    case 0x809A41Eu: goto L_809A41E;
    case 0x809A420u: goto L_809A420;
    case 0x809A422u: goto L_809A422;
    case 0x809A424u: goto L_809A424;
    case 0x809A426u: goto L_809A426;
    case 0x809A428u: goto L_809A428;
    case 0x809A42Au: goto L_809A42A;
    case 0x809A42Cu: goto L_809A42C;
    default: goto bad;
    }
L_809A400: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809A402: cyc -= 2; w8(r5 + 12, r0);
L_809A404: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_809A406: cyc -= 2; w8(r5 + 14, r0);
L_809A408: cyc -= 2; w8(r5 + 30, r1);
L_809A40A: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809A40C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809A40E: cyc -= 2; r0 = rd8(r2 + 0);
L_809A410: cyc -= 2; r1 = 0x7u; NZ(r1);
L_809A412: cyc -= 2; r0 |= r1; NZ(r0);
L_809A414: cyc -= 2; w8(r2 + 0, r0);
L_809A416: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A418: cyc -= 2; ADDS(r1, r1, 0x63u);
L_809A41A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_809A41C: cyc -= 2; w8(r1 + 0, r0);
L_809A41E: cyc -= 2; r1 = 0x8012E54u;
L_809A420: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809A422: cyc -= 2; r14 = 0x807D426u;
L_809A424: cyc -= 2; { u32 t = r14 + 206; r14 = 0x809A427u; pc = t & ~1u; goto out; }
L_809A426: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A428: cyc -= 2; ADDS(r1, r1, 0x84u);
L_809A42A: cyc -= 2; w32(r1 + 0, r0);
L_809A42C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A42Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8328(void)
{
    REGS();
    switch (pc) {
    case 0x809A434u: goto L_809A434;
    case 0x809A436u: goto L_809A436;
    case 0x809A438u: goto L_809A438;
    case 0x809A43Au: goto L_809A43A;
    case 0x809A43Cu: goto L_809A43C;
    default: goto bad;
    }
L_809A434: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809A436: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809A438: cyc -= 2; r14 = 0x807D43Cu;
L_809A43A: cyc -= 2; { u32 t = r14 + 916; r14 = 0x809A43Du; pc = t & ~1u; goto out; }
L_809A43C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A43Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8329(void)
{
    REGS();
    switch (pc) {
    case 0x809A440u: goto L_809A440;
    case 0x809A442u: goto L_809A442;
    case 0x809A444u: goto L_809A444;
    case 0x809A446u: goto L_809A446;
    case 0x809A448u: goto L_809A448;
    case 0x809A44Au: goto L_809A44A;
    case 0x809A44Cu: goto L_809A44C;
    case 0x809A44Eu: goto L_809A44E;
    case 0x809A450u: goto L_809A450;
    case 0x809A452u: goto L_809A452;
    case 0x809A454u: goto L_809A454;
    case 0x809A456u: goto L_809A456;
    case 0x809A458u: goto L_809A458;
    case 0x809A45Au: goto L_809A45A;
    case 0x809A45Cu: goto L_809A45C;
    case 0x809A45Eu: goto L_809A45E;
    default: goto bad;
    }
L_809A440: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809A442: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809A444: cyc -= 2; r0 = rd8(r2 + 14);
L_809A446: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809A448: cyc -= 2; w8(r2 + 14, r0);
L_809A44A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809A44C: cyc -= 2; CMP(r0, 0x0u);
L_809A44E: cyc -= 2; if (!fz) goto L_809A45E;
L_809A450: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809A452: cyc -= 2; w8(r2 + 12, r0);
L_809A454: cyc -= 2; r0 = 0x78u; NZ(r0);
L_809A456: cyc -= 2; w8(r2 + 14, r0);
L_809A458: cyc -= 2; r1 = 0x3000BF0u;
L_809A45A: cyc -= 2; r0 = ldr32(r2 + 84);
L_809A45C: cyc -= 2; w32(r1 + 48, r0);
L_809A45E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A460u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8330(void)
{
    REGS();
    switch (pc) {
    case 0x809A464u: goto L_809A464;
    case 0x809A466u: goto L_809A466;
    case 0x809A468u: goto L_809A468;
    case 0x809A46Au: goto L_809A46A;
    case 0x809A46Cu: goto L_809A46C;
    case 0x809A46Eu: goto L_809A46E;
    case 0x809A470u: goto L_809A470;
    case 0x809A472u: goto L_809A472;
    case 0x809A474u: goto L_809A474;
    case 0x809A476u: goto L_809A476;
    case 0x809A478u: goto L_809A478;
    case 0x809A47Au: goto L_809A47A;
    case 0x809A47Cu: goto L_809A47C;
    case 0x809A47Eu: goto L_809A47E;
    case 0x809A480u: goto L_809A480;
    case 0x809A482u: goto L_809A482;
    case 0x809A484u: goto L_809A484;
    case 0x809A486u: goto L_809A486;
    case 0x809A488u: goto L_809A488;
    case 0x809A48Au: goto L_809A48A;
    case 0x809A48Cu: goto L_809A48C;
    case 0x809A48Eu: goto L_809A48E;
    case 0x809A490u: goto L_809A490;
    case 0x809A492u: goto L_809A492;
    case 0x809A494u: goto L_809A494;
    case 0x809A496u: goto L_809A496;
    case 0x809A498u: goto L_809A498;
    case 0x809A49Au: goto L_809A49A;
    case 0x809A49Cu: goto L_809A49C;
    case 0x809A49Eu: goto L_809A49E;
    case 0x809A4A0u: goto L_809A4A0;
    case 0x809A4A2u: goto L_809A4A2;
    case 0x809A4A4u: goto L_809A4A4;
    case 0x809A4A6u: goto L_809A4A6;
    case 0x809A4A8u: goto L_809A4A8;
    case 0x809A4AAu: goto L_809A4AA;
    case 0x809A4ACu: goto L_809A4AC;
    case 0x809A4AEu: goto L_809A4AE;
    case 0x809A4B0u: goto L_809A4B0;
    case 0x809A4B2u: goto L_809A4B2;
    case 0x809A4B4u: goto L_809A4B4;
    case 0x809A4B6u: goto L_809A4B6;
    case 0x809A4B8u: goto L_809A4B8;
    case 0x809A4BAu: goto L_809A4BA;
    case 0x809A4BCu: goto L_809A4BC;
    case 0x809A4BEu: goto L_809A4BE;
    case 0x809A4C0u: goto L_809A4C0;
    case 0x809A4C2u: goto L_809A4C2;
    case 0x809A4C4u: goto L_809A4C4;
    case 0x809A4C6u: goto L_809A4C6;
    default: goto bad;
    }
L_809A464: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809A466: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809A468: cyc -= 2; r0 = rd8(r1 + 14);
L_809A46A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809A46C: cyc -= 2; w8(r1 + 14, r0);
L_809A46E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809A470: cyc -= 2; CMP(r0, 0x0u);
L_809A472: cyc -= 2; if (!fz) goto L_809A482;
L_809A474: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809A476: cyc -= 2; w8(r1 + 12, r0);
L_809A478: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_809A47A: cyc -= 2; w8(r1 + 14, r0);
L_809A47C: cyc -= 2; r1 = ldr32(r1 + 84);
L_809A47E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809A480: cyc -= 2; w8(r1 + 13, r0);
L_809A482: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809A484: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809A486: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809A488: cyc -= 2; r0 = ldr32(r2 + 84);
L_809A48A: cyc -= 2; r0 = rd8(r0 + 13);
L_809A48C: cyc -= 2; CMP(r0, 0x2u);
L_809A48E: cyc -= 2; if (!fc || fz) goto L_809A4C6;
L_809A490: cyc -= 2; r0 = rd8(r2 + 14);
L_809A492: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809A494: cyc -= 2; w8(r2 + 14, r0);
L_809A496: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809A498: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_809A49A: cyc -= 2; CMP(r1, 0x0u);
L_809A49C: cyc -= 2; if (!fz) goto L_809A4C6;
L_809A49E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_809A4A0: cyc -= 2; w8(r2 + 12, r0);
L_809A4A2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809A4A4: cyc -= 2; w8(r2 + 14, r0);
L_809A4A6: cyc -= 2; w8(r2 + 15, r1);
L_809A4A8: cyc -= 2; r1 = rd8(r2 + 25);
L_809A4AA: cyc -= 2; SUBS(r0, r0, 0x15u);
L_809A4AC: cyc -= 2; r0 &= r1; NZ(r0);
L_809A4AE: cyc -= 2; r1 = 0x4u; NZ(r1);
L_809A4B0: cyc -= 2; r0 |= r1; NZ(r0);
L_809A4B2: cyc -= 2; w8(r2 + 25, r0);
L_809A4B4: cyc -= 2; r1 = 0x3000F50u;
L_809A4B6: cyc -= 2; ADDS(r2, r1, 0x0u);
L_809A4B8: cyc -= 2; ADDS(r2, r2, 0x66u);
L_809A4BA: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_809A4BC: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_809A4BE: cyc -= 2; w16(r2 + 0, r0);
L_809A4C0: cyc -= 2; ADDS(r1, r1, 0x68u);
L_809A4C2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809A4C4: cyc -= 2; w16(r1 + 0, r0);
L_809A4C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A4C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8331(void)
{
    REGS();
    switch (pc) {
    case 0x809A4CCu: goto L_809A4CC;
    case 0x809A4CEu: goto L_809A4CE;
    case 0x809A4D0u: goto L_809A4D0;
    case 0x809A4D2u: goto L_809A4D2;
    case 0x809A4D4u: goto L_809A4D4;
    case 0x809A4D6u: goto L_809A4D6;
    case 0x809A4D8u: goto L_809A4D8;
    case 0x809A4DAu: goto L_809A4DA;
    case 0x809A4DCu: goto L_809A4DC;
    case 0x809A4DEu: goto L_809A4DE;
    case 0x809A4E0u: goto L_809A4E0;
    case 0x809A4E2u: goto L_809A4E2;
    case 0x809A4E4u: goto L_809A4E4;
    case 0x809A4E6u: goto L_809A4E6;
    case 0x809A4E8u: goto L_809A4E8;
    case 0x809A4EAu: goto L_809A4EA;
    case 0x809A4ECu: goto L_809A4EC;
    case 0x809A4EEu: goto L_809A4EE;
    case 0x809A4F0u: goto L_809A4F0;
    case 0x809A4F2u: goto L_809A4F2;
    case 0x809A4F4u: goto L_809A4F4;
    case 0x809A4F6u: goto L_809A4F6;
    case 0x809A4F8u: goto L_809A4F8;
    case 0x809A4FAu: goto L_809A4FA;
    case 0x809A4FCu: goto L_809A4FC;
    case 0x809A4FEu: goto L_809A4FE;
    case 0x809A500u: goto L_809A500;
    case 0x809A502u: goto L_809A502;
    case 0x809A504u: goto L_809A504;
    case 0x809A506u: goto L_809A506;
    case 0x809A508u: goto L_809A508;
    case 0x809A50Au: goto L_809A50A;
    case 0x809A50Cu: goto L_809A50C;
    case 0x809A50Eu: goto L_809A50E;
    case 0x809A510u: goto L_809A510;
    case 0x809A512u: goto L_809A512;
    case 0x809A514u: goto L_809A514;
    case 0x809A516u: goto L_809A516;
    case 0x809A518u: goto L_809A518;
    case 0x809A51Au: goto L_809A51A;
    case 0x809A51Cu: goto L_809A51C;
    case 0x809A51Eu: goto L_809A51E;
    case 0x809A520u: goto L_809A520;
    case 0x809A522u: goto L_809A522;
    case 0x809A524u: goto L_809A524;
    case 0x809A526u: goto L_809A526;
    case 0x809A528u: goto L_809A528;
    case 0x809A52Au: goto L_809A52A;
    default: goto bad;
    }
L_809A4CC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809A4CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809A4D0: cyc -= 2; r0 = rd8(r4 + 14);
L_809A4D2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809A4D4: cyc -= 2; w8(r4 + 14, r0);
L_809A4D6: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_809A4D8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809A4DA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_809A4DC: cyc -= 2; CMP(r5, 0x0u);
L_809A4DE: cyc -= 2; if (!fz) goto L_809A52A;
L_809A4E0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809A4E2: cyc -= 2; w8(r4 + 14, r0);
L_809A4E4: cyc -= 2; r2 = rd8(r4 + 15);
L_809A4E6: cyc -= 2; ADDS(r2, r2, 0x1u);
L_809A4E8: cyc -= 2; w8(r4 + 15, r2);
L_809A4EA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_809A4EC: cyc -= 2; r1 &= r3; NZ(r1);
L_809A4EE: cyc -= 2; r6 = 0x3000F50u;
L_809A4F0: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
L_809A4F2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809A4F4: cyc -= 2; SUBS(r0, r0, r1);
L_809A4F6: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_809A4F8: cyc -= 2; r0 &= r1; NZ(r0);
L_809A4FA: cyc -= 2; r3 |= r0; NZ(r3);
L_809A4FC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809A4FE: cyc -= 2; ADDS(r0, r0, 0x68u);
L_809A500: cyc -= 2; w16(r0 + 0, r3);
L_809A502: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_809A504: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_809A506: cyc -= 2; CMP(r2, 0xFu);
L_809A508: cyc -= 2; if (!fc || fz) goto L_809A52A;
L_809A50A: cyc -= 2; r1 = rd8(r4 + 25);
L_809A50C: cyc -= 2; r0 = 0xDu; NZ(r0);
L_809A50E: cyc -= 2; SUBS(r0, 0u, r0);
L_809A510: cyc -= 2; r0 &= r1; NZ(r0);
L_809A512: cyc -= 2; w8(r4 + 25, r0);
L_809A514: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809A516: cyc -= 2; ADDS(r0, r0, 0x66u);
L_809A518: cyc -= 2; w16(r0 + 0, r5);
L_809A51A: cyc -= 2; r0 = 0x6u; NZ(r0);
L_809A51C: cyc -= 2; w8(r4 + 12, r0);
L_809A51E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_809A520: cyc -= 2; w8(r4 + 14, r0);
L_809A522: cyc -= 2; r1 = rd8(r4 + 24);
L_809A524: cyc -= 2; SUBS(r0, r0, 0x13u);
L_809A526: cyc -= 2; r0 &= r1; NZ(r0);
L_809A528: cyc -= 2; w8(r4 + 24, r0);
L_809A52A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A52Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8332(void)
{
    REGS();
    switch (pc) {
    case 0x809A530u: goto L_809A530;
    case 0x809A532u: goto L_809A532;
    case 0x809A534u: goto L_809A534;
    case 0x809A536u: goto L_809A536;
    case 0x809A538u: goto L_809A538;
    case 0x809A53Au: goto L_809A53A;
    case 0x809A53Cu: goto L_809A53C;
    case 0x809A53Eu: goto L_809A53E;
    case 0x809A540u: goto L_809A540;
    case 0x809A542u: goto L_809A542;
    case 0x809A544u: goto L_809A544;
    case 0x809A546u: goto L_809A546;
    case 0x809A548u: goto L_809A548;
    case 0x809A54Au: goto L_809A54A;
    case 0x809A54Cu: goto L_809A54C;
    case 0x809A54Eu: goto L_809A54E;
    case 0x809A550u: goto L_809A550;
    case 0x809A552u: goto L_809A552;
    case 0x809A554u: goto L_809A554;
    default: goto bad;
    }
L_809A530: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809A532: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809A534: cyc -= 2; r0 = rd8(r2 + 14);
L_809A536: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809A538: cyc -= 2; w8(r2 + 14, r0);
L_809A53A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809A53C: cyc -= 2; CMP(r0, 0x0u);
L_809A53E: cyc -= 2; if (!fz) goto L_809A554;
L_809A540: cyc -= 2; r1 = ldr32(r2 + 84);
L_809A542: cyc -= 2; r0 = 0x6u; NZ(r0);
L_809A544: cyc -= 2; w8(r1 + 13, r0);
L_809A546: cyc -= 2; r0 = 0x30010A0u;
L_809A548: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809A54A: cyc -= 2; r1 = 0xF1u; NZ(r1);
L_809A54C: cyc -= 2; w8(r0 + 0, r1);
L_809A54E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809A550: cyc -= 2; r14 = 0x805D554u;
L_809A552: cyc -= 2; { u32 t = r14 + 3312; r14 = 0x809A555u; pc = t & ~1u; goto out; }
L_809A554: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A556u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8333(void)
{
    REGS();
    switch (pc) {
    case 0x809A55Cu: goto L_809A55C;
    case 0x809A55Eu: goto L_809A55E;
    case 0x809A560u: goto L_809A560;
    case 0x809A562u: goto L_809A562;
    case 0x809A564u: goto L_809A564;
    case 0x809A566u: goto L_809A566;
    case 0x809A568u: goto L_809A568;
    case 0x809A56Au: goto L_809A56A;
    case 0x809A56Cu: goto L_809A56C;
    case 0x809A56Eu: goto L_809A56E;
    case 0x809A570u: goto L_809A570;
    case 0x809A572u: goto L_809A572;
    case 0x809A574u: goto L_809A574;
    default: goto bad;
    }
L_809A55C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809A55E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809A560: cyc -= 2; r0 = ldr32(r2 + 84);
L_809A562: cyc -= 2; r0 = rd8(r0 + 14);
L_809A564: cyc -= 2; CMP(r0, 0x1u);
L_809A566: cyc -= 2; if (!fz) goto L_809A574;
L_809A568: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809A56A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_809A56C: cyc -= 2; w8(r2 + 12, r1);
L_809A56E: cyc -= 2; w8(r2 + 13, r0);
L_809A570: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_809A572: cyc -= 2; w8(r2 + 14, r0);
L_809A574: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8334(void)
{
    REGS();
    switch (pc) {
    case 0x809A578u: goto L_809A578;
    case 0x809A57Au: goto L_809A57A;
    case 0x809A57Cu: goto L_809A57C;
    case 0x809A57Eu: goto L_809A57E;
    case 0x809A580u: goto L_809A580;
    case 0x809A582u: goto L_809A582;
    case 0x809A584u: goto L_809A584;
    case 0x809A586u: goto L_809A586;
    case 0x809A588u: goto L_809A588;
    case 0x809A58Au: goto L_809A58A;
    case 0x809A58Cu: goto L_809A58C;
    case 0x809A58Eu: goto L_809A58E;
    case 0x809A590u: goto L_809A590;
    case 0x809A592u: goto L_809A592;
    case 0x809A594u: goto L_809A594;
    case 0x809A596u: goto L_809A596;
    case 0x809A598u: goto L_809A598;
    case 0x809A59Au: goto L_809A59A;
    case 0x809A59Cu: goto L_809A59C;
    case 0x809A59Eu: goto L_809A59E;
    case 0x809A5A0u: goto L_809A5A0;
    case 0x809A5A2u: goto L_809A5A2;
    case 0x809A5A4u: goto L_809A5A4;
    case 0x809A5A6u: goto L_809A5A6;
    case 0x809A5A8u: goto L_809A5A8;
    case 0x809A5AAu: goto L_809A5AA;
    case 0x809A5ACu: goto L_809A5AC;
    case 0x809A5AEu: goto L_809A5AE;
    case 0x809A5B0u: goto L_809A5B0;
    case 0x809A5B2u: goto L_809A5B2;
    case 0x809A5B4u: goto L_809A5B4;
    case 0x809A5B6u: goto L_809A5B6;
    case 0x809A5B8u: goto L_809A5B8;
    case 0x809A5BAu: goto L_809A5BA;
    case 0x809A5BCu: goto L_809A5BC;
    case 0x809A5BEu: goto L_809A5BE;
    case 0x809A5C0u: goto L_809A5C0;
    case 0x809A5C2u: goto L_809A5C2;
    case 0x809A5C4u: goto L_809A5C4;
    case 0x809A5C6u: goto L_809A5C6;
    case 0x809A5C8u: goto L_809A5C8;
    case 0x809A5CAu: goto L_809A5CA;
    case 0x809A5CCu: goto L_809A5CC;
    case 0x809A5CEu: goto L_809A5CE;
    case 0x809A5D0u: goto L_809A5D0;
    case 0x809A5D2u: goto L_809A5D2;
    case 0x809A5D4u: goto L_809A5D4;
    case 0x809A5D6u: goto L_809A5D6;
    case 0x809A5D8u: goto L_809A5D8;
    case 0x809A5DAu: goto L_809A5DA;
    case 0x809A5DCu: goto L_809A5DC;
    case 0x809A5DEu: goto L_809A5DE;
    case 0x809A5E0u: goto L_809A5E0;
    case 0x809A5E2u: goto L_809A5E2;
    case 0x809A5E4u: goto L_809A5E4;
    case 0x809A5E6u: goto L_809A5E6;
    case 0x809A5E8u: goto L_809A5E8;
    default: goto bad;
    }
L_809A578: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809A57A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809A57C: cyc -= 2; r0 = rd8(r4 + 13);
L_809A57E: cyc -= 2; CMP(r0, 0x1u);
L_809A580: cyc -= 2; if (fz) goto L_809A5AE;
L_809A582: cyc -= 2; CMP(r0, 0x2u);
L_809A584: cyc -= 2; if (fz) goto L_809A5CA;
L_809A586: cyc -= 2; r0 = rd8(r4 + 14);
L_809A588: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809A58A: cyc -= 2; w8(r4 + 14, r0);
L_809A58C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809A58E: cyc -= 2; CMP(r0, 0x0u);
L_809A590: cyc -= 2; if (!fz) goto L_809A5E8;
L_809A592: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_809A594: cyc -= 2; w8(r4 + 14, r0);
L_809A596: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809A598: cyc -= 2; w8(r4 + 13, r0);
L_809A59A: cyc -= 2; r0 = 0x73u; NZ(r0);
L_809A59C: cyc -= 2; r14 = 0x80A25A0u;
L_809A59E: cyc -= 2; { u32 t = r14 + 1248; r14 = 0x809A5A1u; pc = t & ~1u; goto out; }
L_809A5A0: cyc -= 2; r0 = 0x31u; NZ(r0);
L_809A5A2: cyc -= 2; r14 = 0x807C5A6u;
L_809A5A4: cyc -= 2; { u32 t = r14 + 326; r14 = 0x809A5A7u; pc = t & ~1u; goto out; }
L_809A5A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A5A8: cyc -= 2; r14 = 0x809A5ACu;
L_809A5AA: cyc -= 2; { u32 t = r14 + 112; r14 = 0x809A5ADu; pc = t & ~1u; goto out; }
L_809A5AC: cyc -= 2; goto L_809A5E8;
L_809A5AE: cyc -= 2; r0 = rd8(r4 + 14);
L_809A5B0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809A5B2: cyc -= 2; w8(r4 + 14, r0);
L_809A5B4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809A5B6: cyc -= 2; CMP(r0, 0x0u);
L_809A5B8: cyc -= 2; if (!fz) goto L_809A5E8;
L_809A5BA: cyc -= 2; r0 = 0x78u; NZ(r0);
L_809A5BC: cyc -= 2; w8(r4 + 14, r0);
L_809A5BE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809A5C0: cyc -= 2; w8(r4 + 13, r0);
L_809A5C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A5C4: cyc -= 2; r14 = 0x809A5C8u;
L_809A5C6: cyc -= 2; { u32 t = r14 + 48; r14 = 0x809A5C9u; pc = t & ~1u; goto out; }
L_809A5C8: cyc -= 2; goto L_809A5E8;
L_809A5CA: cyc -= 2; r0 = rd8(r4 + 14);
L_809A5CC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809A5CE: cyc -= 2; w8(r4 + 14, r0);
L_809A5D0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809A5D2: cyc -= 2; CMP(r0, 0x0u);
L_809A5D4: cyc -= 2; if (!fz) goto L_809A5E8;
L_809A5D6: cyc -= 2; r1 = 0x3000BF0u;
L_809A5D8: cyc -= 2; r0 = 0x3001160u;
L_809A5DA: cyc -= 2; w32(r1 + 48, r0);
L_809A5DC: cyc -= 2; r0 = 0x3003F80u;
L_809A5DE: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_809A5E0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809A5E2: cyc -= 2; w8(r0 + 0, r1);
L_809A5E4: cyc -= 2; r14 = 0x805D5E8u;
L_809A5E6: cyc -= 2; { u32 t = r14 + 3104; r14 = 0x809A5E9u; pc = t & ~1u; goto out; }
L_809A5E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A5EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8335(void)
{
    REGS();
    switch (pc) {
    case 0x809A5F8u: goto L_809A5F8;
    case 0x809A5FAu: goto L_809A5FA;
    case 0x809A5FCu: goto L_809A5FC;
    case 0x809A5FEu: goto L_809A5FE;
    case 0x809A600u: goto L_809A600;
    case 0x809A602u: goto L_809A602;
    case 0x809A604u: goto L_809A604;
    case 0x809A606u: goto L_809A606;
    case 0x809A608u: goto L_809A608;
    case 0x809A60Au: goto L_809A60A;
    case 0x809A60Cu: goto L_809A60C;
    case 0x809A60Eu: goto L_809A60E;
    case 0x809A610u: goto L_809A610;
    case 0x809A612u: goto L_809A612;
    case 0x809A614u: goto L_809A614;
    case 0x809A616u: goto L_809A616;
    case 0x809A618u: goto L_809A618;
    case 0x809A61Au: goto L_809A61A;
    case 0x809A61Cu: goto L_809A61C;
    case 0x809A61Eu: goto L_809A61E;
    case 0x809A620u: goto L_809A620;
    case 0x809A622u: goto L_809A622;
    case 0x809A624u: goto L_809A624;
    case 0x809A626u: goto L_809A626;
    case 0x809A628u: goto L_809A628;
    case 0x809A62Au: goto L_809A62A;
    case 0x809A62Cu: goto L_809A62C;
    case 0x809A62Eu: goto L_809A62E;
    case 0x809A630u: goto L_809A630;
    case 0x809A632u: goto L_809A632;
    case 0x809A634u: goto L_809A634;
    case 0x809A636u: goto L_809A636;
    case 0x809A638u: goto L_809A638;
    case 0x809A63Au: goto L_809A63A;
    case 0x809A63Cu: goto L_809A63C;
    default: goto bad;
    }
L_809A5F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809A5FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809A5FC: cyc -= 2; r0 = rd8(r4 + 10);
L_809A5FE: cyc -= 2; r14 = 0x804A602u;
L_809A600: cyc -= 2; { u32 t = r14 + 2114; r14 = 0x809A603u; pc = t & ~1u; goto out; }
L_809A602: cyc -= 2; r14 = 0x804A606u;
L_809A604: cyc -= 2; { u32 t = r14 + 1266; r14 = 0x809A607u; pc = t & ~1u; goto out; }
L_809A606: cyc -= 2; r0 = 0x17u; NZ(r0);
L_809A608: cyc -= 2; r14 = 0x807B60Cu;
L_809A60A: cyc -= 2; { u32 t = r14 + 3740; r14 = 0x809A60Du; pc = t & ~1u; goto out; }
L_809A60C: cyc -= 2; CMP(r0, 0x0u);
L_809A60E: cyc -= 2; if (fz) goto L_809A61A;
L_809A610: cyc -= 2; r0 = rd8(r4 + 11);
L_809A612: cyc -= 2; r14 = 0x804A616u;
L_809A614: cyc -= 2; { u32 t = r14 + 2094; r14 = 0x809A617u; pc = t & ~1u; goto out; }
L_809A616: cyc -= 2; r14 = 0x804A61Au;
L_809A618: cyc -= 2; { u32 t = r14 + 1246; r14 = 0x809A61Bu; pc = t & ~1u; goto out; }
L_809A61A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809A61C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809A61E: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_809A620: cyc -= 2; r1 = 0x22u; NZ(r1);
L_809A622: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809A624: cyc -= 2; r14 = 0x80A1628u;
L_809A626: cyc -= 2; { u32 t = r14 + 2900; r14 = 0x809A629u; pc = t & ~1u; goto out; }
L_809A628: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809A62A: cyc -= 2; CMP(r2, 0x0u);
L_809A62C: cyc -= 2; if (fz) goto L_809A63C;
L_809A62E: cyc -= 2; r0 = 0x3000BF0u;
L_809A630: cyc -= 2; r1 = ldr16(r0 + 6);
L_809A632: cyc -= 2; ADDS(r1, r1, 0xB8u);
L_809A634: cyc -= 2; w16(r2 + 46, r1);
L_809A636: cyc -= 2; r0 = ldr16(r0 + 8);
L_809A638: cyc -= 2; ADDS(r0, r0, 0x8u);
L_809A63A: cyc -= 2; w16(r2 + 50, r0);
L_809A63C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A63Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8336(void)
{
    REGS();
    switch (pc) {
    case 0x809A644u: goto L_809A644;
    case 0x809A646u: goto L_809A646;
    case 0x809A648u: goto L_809A648;
    case 0x809A64Au: goto L_809A64A;
    case 0x809A64Cu: goto L_809A64C;
    case 0x809A64Eu: goto L_809A64E;
    case 0x809A650u: goto L_809A650;
    case 0x809A652u: goto L_809A652;
    case 0x809A654u: goto L_809A654;
    default: goto bad;
    }
L_809A644: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809A646: cyc -= 2; r2 = 0x8123494u;
L_809A648: cyc -= 2; r1 = rd8(r0 + 12);
L_809A64A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809A64C: cyc -= 2; ADDS(r1, r1, r2);
L_809A64E: cyc -= 2; r1 = ldr32(r1 + 0);
L_809A650: cyc -= 2; r14 = 0x8000654u;
L_809A652: cyc -= 2; { u32 t = r14 + 2280; r14 = 0x809A655u; pc = t & ~1u; goto out; }
L_809A654: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A656u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8337(void)
{
    REGS();
    switch (pc) {
    case 0x809A65Cu: goto L_809A65C;
    case 0x809A65Eu: goto L_809A65E;
    case 0x809A660u: goto L_809A660;
    case 0x809A662u: goto L_809A662;
    case 0x809A664u: goto L_809A664;
    case 0x809A666u: goto L_809A666;
    case 0x809A668u: goto L_809A668;
    case 0x809A66Au: goto L_809A66A;
    case 0x809A66Cu: goto L_809A66C;
    case 0x809A66Eu: goto L_809A66E;
    case 0x809A670u: goto L_809A670;
    case 0x809A672u: goto L_809A672;
    case 0x809A674u: goto L_809A674;
    case 0x809A676u: goto L_809A676;
    case 0x809A678u: goto L_809A678;
    case 0x809A67Au: goto L_809A67A;
    case 0x809A67Cu: goto L_809A67C;
    case 0x809A67Eu: goto L_809A67E;
    case 0x809A680u: goto L_809A680;
    case 0x809A682u: goto L_809A682;
    case 0x809A684u: goto L_809A684;
    case 0x809A686u: goto L_809A686;
    case 0x809A688u: goto L_809A688;
    case 0x809A68Au: goto L_809A68A;
    case 0x809A68Cu: goto L_809A68C;
    case 0x809A68Eu: goto L_809A68E;
    case 0x809A690u: goto L_809A690;
    case 0x809A692u: goto L_809A692;
    case 0x809A694u: goto L_809A694;
    case 0x809A696u: goto L_809A696;
    case 0x809A698u: goto L_809A698;
    case 0x809A69Au: goto L_809A69A;
    case 0x809A69Cu: goto L_809A69C;
    case 0x809A69Eu: goto L_809A69E;
    case 0x809A6A0u: goto L_809A6A0;
    default: goto bad;
    }
L_809A65C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809A65E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809A660: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809A662: cyc -= 2; r1 = ldrsh(r4 + r0);
L_809A664: cyc -= 2; r2 = 0x3000BF0u;
L_809A666: cyc -= 2; r0 = ldr16(r2 + 6);
L_809A668: cyc -= 2; SUBS(r1, r1, r0);
L_809A66A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809A66C: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_809A66E: cyc -= 2; r1 &= r3; NZ(r1);
L_809A670: cyc -= 2; r5 = 0x32u; NZ(r5);
L_809A672: cyc -= 2; r0 = ldrsh(r4 + r5);
L_809A674: cyc -= 2; r2 = ldr16(r2 + 8);
L_809A676: cyc -= 2; SUBS(r0, r0, r2);
L_809A678: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809A67A: cyc -= 2; r0 &= r3; NZ(r0);
L_809A67C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809A67E: cyc -= 2; r1 |= r0; NZ(r1);
L_809A680: cyc -= 2; ADDS(r5, r4, 0x0u);
L_809A682: cyc -= 2; ADDS(r5, r5, 0x80u);
L_809A684: cyc -= 2; w16(r5 + 0, r1);
L_809A686: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A688: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809A68A: cyc -= 2; r7 = rd8(r0 + 0);
L_809A68C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A68E: cyc -= 2; r14 = 0x8016692u;
L_809A690: cyc -= 2; { u32 t = r14 + 950; r14 = 0x809A693u; pc = t & ~1u; goto out; }
L_809A692: cyc -= 2; r0 = rd8(r4 + 10);
L_809A694: cyc -= 2; CMP(r0, 0x1u);
L_809A696: cyc -= 2; if (fz) { pc = 0x809A74Cu; goto out; }
L_809A698: cyc -= 2; CMP(r0, 0x1u);
L_809A69A: cyc -= 2; if (!fz && fn == fv) { pc = 0x809A6A8u; goto out; }
L_809A69C: cyc -= 2; CMP(r0, 0x0u);
L_809A69E: cyc -= 2; if (fz) { pc = 0x809A6AEu; goto out; }
L_809A6A0: cyc -= 2; { pc = 0x809A7D6u; goto out; }
    pc = 0x809A6A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8338(void)
{
    REGS();
    switch (pc) {
    case 0x809A6A8u: goto L_809A6A8;
    case 0x809A6AAu: goto L_809A6AA;
    case 0x809A6ACu: goto L_809A6AC;
    case 0x809A6AEu: goto L_809A6AE;
    case 0x809A6B0u: goto L_809A6B0;
    case 0x809A6B2u: goto L_809A6B2;
    case 0x809A6B4u: goto L_809A6B4;
    case 0x809A6B6u: goto L_809A6B6;
    case 0x809A6B8u: goto L_809A6B8;
    case 0x809A6BAu: goto L_809A6BA;
    case 0x809A6BCu: goto L_809A6BC;
    case 0x809A6BEu: goto L_809A6BE;
    case 0x809A6C0u: goto L_809A6C0;
    case 0x809A6C2u: goto L_809A6C2;
    case 0x809A6C4u: goto L_809A6C4;
    case 0x809A6C6u: goto L_809A6C6;
    case 0x809A6C8u: goto L_809A6C8;
    case 0x809A6CAu: goto L_809A6CA;
    case 0x809A6CCu: goto L_809A6CC;
    case 0x809A6CEu: goto L_809A6CE;
    case 0x809A6D0u: goto L_809A6D0;
    case 0x809A6D2u: goto L_809A6D2;
    case 0x809A6D4u: goto L_809A6D4;
    case 0x809A6D6u: goto L_809A6D6;
    case 0x809A6D8u: goto L_809A6D8;
    case 0x809A6DAu: goto L_809A6DA;
    case 0x809A6DCu: goto L_809A6DC;
    case 0x809A6DEu: goto L_809A6DE;
    case 0x809A6E0u: goto L_809A6E0;
    case 0x809A6E2u: goto L_809A6E2;
    case 0x809A6E4u: goto L_809A6E4;
    case 0x809A6E6u: goto L_809A6E6;
    case 0x809A6E8u: goto L_809A6E8;
    case 0x809A6EAu: goto L_809A6EA;
    case 0x809A6ECu: goto L_809A6EC;
    case 0x809A6EEu: goto L_809A6EE;
    case 0x809A6F0u: goto L_809A6F0;
    case 0x809A6F2u: goto L_809A6F2;
    case 0x809A6F4u: goto L_809A6F4;
    case 0x809A6F6u: goto L_809A6F6;
    case 0x809A6F8u: goto L_809A6F8;
    case 0x809A6FAu: goto L_809A6FA;
    case 0x809A6FCu: goto L_809A6FC;
    case 0x809A6FEu: goto L_809A6FE;
    case 0x809A700u: goto L_809A700;
    case 0x809A702u: goto L_809A702;
    case 0x809A704u: goto L_809A704;
    case 0x809A706u: goto L_809A706;
    case 0x809A708u: goto L_809A708;
    case 0x809A70Au: goto L_809A70A;
    case 0x809A70Cu: goto L_809A70C;
    case 0x809A70Eu: goto L_809A70E;
    case 0x809A710u: goto L_809A710;
    case 0x809A712u: goto L_809A712;
    case 0x809A714u: goto L_809A714;
    case 0x809A716u: goto L_809A716;
    case 0x809A718u: goto L_809A718;
    case 0x809A71Au: goto L_809A71A;
    case 0x809A71Cu: goto L_809A71C;
    case 0x809A71Eu: goto L_809A71E;
    case 0x809A720u: goto L_809A720;
    case 0x809A722u: goto L_809A722;
    case 0x809A724u: goto L_809A724;
    case 0x809A726u: goto L_809A726;
    case 0x809A728u: goto L_809A728;
    case 0x809A72Au: goto L_809A72A;
    case 0x809A72Cu: goto L_809A72C;
    case 0x809A72Eu: goto L_809A72E;
    case 0x809A730u: goto L_809A730;
    case 0x809A732u: goto L_809A732;
    case 0x809A734u: goto L_809A734;
    case 0x809A736u: goto L_809A736;
    case 0x809A738u: goto L_809A738;
    case 0x809A73Au: goto L_809A73A;
    case 0x809A73Cu: goto L_809A73C;
    case 0x809A73Eu: goto L_809A73E;
    case 0x809A740u: goto L_809A740;
    case 0x809A742u: goto L_809A742;
    case 0x809A744u: goto L_809A744;
    default: goto bad;
    }
L_809A6A8: cyc -= 2; CMP(r0, 0x2u);
L_809A6AA: cyc -= 2; if (fz) { pc = 0x809A7A0u; goto out; }
L_809A6AC: cyc -= 2; { pc = 0x809A7D6u; goto out; }
L_809A6AE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809A6B0: cyc -= 2; w8(r4 + 12, r0);
L_809A6B2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809A6B4: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809A6B6: cyc -= 2; r1 = rd8(r2 + 0);
L_809A6B8: cyc -= 2; SUBS(r0, r0, 0xAu);
L_809A6BA: cyc -= 2; r0 &= r1; NZ(r0);
L_809A6BC: cyc -= 2; r1 = 0x6u; NZ(r1);
L_809A6BE: cyc -= 2; r0 |= r1; NZ(r0);
L_809A6C0: cyc -= 2; w8(r2 + 0, r0);
L_809A6C2: cyc -= 2; r5 = ldr16(r5 + 0);
L_809A6C4: cyc -= 2; SUBS(r6, r5, 0x1u);
L_809A6C6: cyc -= 2; r4 = 0x4022u;
L_809A6C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A6CA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809A6CC: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A6CE: cyc -= 2; r14 = 0x7FFF6D2u;
L_809A6D0: cyc -= 2; { u32 t = r14 + 2772; r14 = 0x809A6D3u; pc = t & ~1u; goto out; }
L_809A6D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A6D4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A6D6: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A6D8: cyc -= 2; r14 = 0x7FFF6DCu;
L_809A6DA: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x809A6DDu; pc = t & ~1u; goto out; }
L_809A6DC: cyc -= 2; ADDS(r1, r5, 0x1u);
L_809A6DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A6E0: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A6E2: cyc -= 2; r14 = 0x7FFF6E6u;
L_809A6E4: cyc -= 2; { u32 t = r14 + 2752; r14 = 0x809A6E7u; pc = t & ~1u; goto out; }
L_809A6E6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A6E8: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_809A6EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A6EC: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A6EE: cyc -= 2; r14 = 0x7FFF6F2u;
L_809A6F0: cyc -= 2; { u32 t = r14 + 2740; r14 = 0x809A6F3u; pc = t & ~1u; goto out; }
L_809A6F2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A6F4: cyc -= 2; ADDS(r1, r1, 0x40u);
L_809A6F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A6F8: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A6FA: cyc -= 2; r14 = 0x7FFF6FEu;
L_809A6FC: cyc -= 2; { u32 t = r14 + 2728; r14 = 0x809A6FFu; pc = t & ~1u; goto out; }
L_809A6FE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A700: cyc -= 2; ADDS(r1, r1, 0x41u);
L_809A702: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A704: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A706: cyc -= 2; r14 = 0x7FFF70Au;
L_809A708: cyc -= 2; { u32 t = r14 + 2716; r14 = 0x809A70Bu; pc = t & ~1u; goto out; }
L_809A70A: cyc -= 2; ADDS(r4, r4, 0x1Bu);
L_809A70C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A70E: cyc -= 2; SUBS(r1, r1, 0x41u);
L_809A710: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A712: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A714: cyc -= 2; r14 = 0x7FFF718u;
L_809A716: cyc -= 2; { u32 t = r14 + 2702; r14 = 0x809A719u; pc = t & ~1u; goto out; }
L_809A718: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A71A: cyc -= 2; SUBS(r1, r1, 0x40u);
L_809A71C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A71E: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A720: cyc -= 2; r14 = 0x7FFF724u;
L_809A722: cyc -= 2; { u32 t = r14 + 2690; r14 = 0x809A725u; pc = t & ~1u; goto out; }
L_809A724: cyc -= 2; SUBS(r4, r4, 0x17u);
L_809A726: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A728: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_809A72A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A72C: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A72E: cyc -= 2; r14 = 0x7FFF732u;
L_809A730: cyc -= 2; { u32 t = r14 + 2676; r14 = 0x809A733u; pc = t & ~1u; goto out; }
L_809A732: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A734: cyc -= 2; SUBS(r1, r1, 0x81u);
L_809A736: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A738: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A73A: cyc -= 2; r14 = 0x7FFF73Eu;
L_809A73C: cyc -= 2; { u32 t = r14 + 2664; r14 = 0x809A73Fu; pc = t & ~1u; goto out; }
L_809A73E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A740: cyc -= 2; SUBS(r1, r1, 0x80u);
L_809A742: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A744: cyc -= 2; { pc = 0x809A794u; goto out; }
    pc = 0x809A746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8339(void)
{
    REGS();
    switch (pc) {
    case 0x809A74Cu: goto L_809A74C;
    case 0x809A74Eu: goto L_809A74E;
    case 0x809A750u: goto L_809A750;
    case 0x809A752u: goto L_809A752;
    case 0x809A754u: goto L_809A754;
    case 0x809A756u: goto L_809A756;
    case 0x809A758u: goto L_809A758;
    case 0x809A75Au: goto L_809A75A;
    case 0x809A75Cu: goto L_809A75C;
    case 0x809A75Eu: goto L_809A75E;
    case 0x809A760u: goto L_809A760;
    case 0x809A762u: goto L_809A762;
    case 0x809A764u: goto L_809A764;
    case 0x809A766u: goto L_809A766;
    case 0x809A768u: goto L_809A768;
    case 0x809A76Au: goto L_809A76A;
    case 0x809A76Cu: goto L_809A76C;
    case 0x809A76Eu: goto L_809A76E;
    case 0x809A770u: goto L_809A770;
    case 0x809A772u: goto L_809A772;
    case 0x809A774u: goto L_809A774;
    case 0x809A776u: goto L_809A776;
    case 0x809A778u: goto L_809A778;
    case 0x809A77Au: goto L_809A77A;
    case 0x809A77Cu: goto L_809A77C;
    case 0x809A77Eu: goto L_809A77E;
    case 0x809A780u: goto L_809A780;
    default: goto bad;
    }
L_809A74C: cyc -= 2; w8(r4 + 12, r0);
L_809A74E: cyc -= 2; r6 = ldr16(r5 + 0);
L_809A750: cyc -= 2; r4 = 0x4022u;
L_809A752: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A754: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809A756: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A758: cyc -= 2; r14 = 0x7FFF75Cu;
L_809A75A: cyc -= 2; { u32 t = r14 + 2634; r14 = 0x809A75Du; pc = t & ~1u; goto out; }
L_809A75C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809A75E: cyc -= 2; ADDS(r1, r1, 0x40u);
L_809A760: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A762: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A764: cyc -= 2; r14 = 0x7FFF768u;
L_809A766: cyc -= 2; { u32 t = r14 + 2622; r14 = 0x809A769u; pc = t & ~1u; goto out; }
L_809A768: cyc -= 2; r0 = 0x4025u;
L_809A76A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809A76C: cyc -= 2; ADDS(r1, r1, 0x41u);
L_809A76E: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A770: cyc -= 2; r14 = 0x7FFF774u;
L_809A772: cyc -= 2; { u32 t = r14 + 2610; r14 = 0x809A775u; pc = t & ~1u; goto out; }
L_809A774: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_809A776: cyc -= 2; r14 = 0x807B77Au;
L_809A778: cyc -= 2; { u32 t = r14 + 3706; r14 = 0x809A77Bu; pc = t & ~1u; goto out; }
L_809A77A: cyc -= 2; CMP(r0, 0x0u);
L_809A77C: cyc -= 2; if (!fz) { pc = 0x809A790u; goto out; }
L_809A77E: cyc -= 2; r0 = 0x402Fu;
L_809A780: cyc -= 2; { pc = 0x809A792u; goto out; }
    pc = 0x809A782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8340(void)
{
    REGS();
    switch (pc) {
    case 0x809A790u: goto L_809A790;
    case 0x809A792u: goto L_809A792;
    case 0x809A794u: goto L_809A794;
    case 0x809A796u: goto L_809A796;
    case 0x809A798u: goto L_809A798;
    case 0x809A79Au: goto L_809A79A;
    default: goto bad;
    }
L_809A790: cyc -= 2; r0 = 0x402Du;
L_809A792: cyc -= 2; ADDS(r1, r6, 0x1u);
L_809A794: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A796: cyc -= 2; r14 = 0x7FFF79Au;
L_809A798: cyc -= 2; { u32 t = r14 + 2572; r14 = 0x809A79Bu; pc = t & ~1u; goto out; }
L_809A79A: cyc -= 2; { pc = 0x809A7D6u; goto out; }
    pc = 0x809A79Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8341(void)
{
    REGS();
    switch (pc) {
    case 0x809A7A0u: goto L_809A7A0;
    case 0x809A7A2u: goto L_809A7A2;
    case 0x809A7A4u: goto L_809A7A4;
    case 0x809A7A6u: goto L_809A7A6;
    case 0x809A7A8u: goto L_809A7A8;
    case 0x809A7AAu: goto L_809A7AA;
    case 0x809A7ACu: goto L_809A7AC;
    case 0x809A7AEu: goto L_809A7AE;
    case 0x809A7B0u: goto L_809A7B0;
    case 0x809A7B2u: goto L_809A7B2;
    case 0x809A7B4u: goto L_809A7B4;
    case 0x809A7B6u: goto L_809A7B6;
    case 0x809A7B8u: goto L_809A7B8;
    case 0x809A7BAu: goto L_809A7BA;
    case 0x809A7BCu: goto L_809A7BC;
    case 0x809A7BEu: goto L_809A7BE;
    case 0x809A7C0u: goto L_809A7C0;
    case 0x809A7C2u: goto L_809A7C2;
    case 0x809A7C4u: goto L_809A7C4;
    case 0x809A7C6u: goto L_809A7C6;
    case 0x809A7C8u: goto L_809A7C8;
    case 0x809A7CAu: goto L_809A7CA;
    case 0x809A7CCu: goto L_809A7CC;
    case 0x809A7CEu: goto L_809A7CE;
    case 0x809A7D0u: goto L_809A7D0;
    case 0x809A7D2u: goto L_809A7D2;
    case 0x809A7D4u: goto L_809A7D4;
    case 0x809A7D6u: goto L_809A7D6;
    default: goto bad;
    }
L_809A7A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809A7A2: cyc -= 2; w8(r4 + 12, r0);
L_809A7A4: cyc -= 2; r5 = ldr16(r5 + 0);
L_809A7A6: cyc -= 2; ADDS(r6, r5, 0x0u);
L_809A7A8: cyc -= 2; SUBS(r6, r6, 0x41u);
L_809A7AA: cyc -= 2; r4 = 0x4022u;
L_809A7AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A7AE: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809A7B0: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A7B2: cyc -= 2; r14 = 0x7FFF7B6u;
L_809A7B4: cyc -= 2; { u32 t = r14 + 2544; r14 = 0x809A7B7u; pc = t & ~1u; goto out; }
L_809A7B6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A7B8: cyc -= 2; SUBS(r1, r1, 0x40u);
L_809A7BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A7BC: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A7BE: cyc -= 2; r14 = 0x7FFF7C2u;
L_809A7C0: cyc -= 2; { u32 t = r14 + 2532; r14 = 0x809A7C3u; pc = t & ~1u; goto out; }
L_809A7C2: cyc -= 2; SUBS(r1, r5, 0x1u);
L_809A7C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A7C6: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A7C8: cyc -= 2; r14 = 0x7FFF7CCu;
L_809A7CA: cyc -= 2; { u32 t = r14 + 2522; r14 = 0x809A7CDu; pc = t & ~1u; goto out; }
L_809A7CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A7CE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A7D0: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A7D2: cyc -= 2; r14 = 0x7FFF7D6u;
L_809A7D4: cyc -= 2; { u32 t = r14 + 2512; r14 = 0x809A7D7u; pc = t & ~1u; goto out; }
L_809A7D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A7D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8342(void)
{
    REGS();
    switch (pc) {
    case 0x809A7DCu: goto L_809A7DC;
    default: goto bad;
    }
L_809A7DC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809A7DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8343(void)
{
    REGS();
    switch (pc) {
    case 0x809A7E0u: goto L_809A7E0;
    case 0x809A7E2u: goto L_809A7E2;
    case 0x809A7E4u: goto L_809A7E4;
    case 0x809A7E6u: goto L_809A7E6;
    case 0x809A7E8u: goto L_809A7E8;
    default: goto bad;
    }
L_809A7E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809A7E2: cyc -= 2; r14 = 0x809A7E6u;
L_809A7E4: cyc -= 2; { u32 t = r14 + 2; r14 = 0x809A7E7u; pc = t & ~1u; goto out; }
L_809A7E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809A7E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809A7EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8344(void)
{
    REGS();
    switch (pc) {
    case 0x809A7ECu: goto L_809A7EC;
    case 0x809A7EEu: goto L_809A7EE;
    case 0x809A7F0u: goto L_809A7F0;
    case 0x809A7F2u: goto L_809A7F2;
    case 0x809A7F4u: goto L_809A7F4;
    case 0x809A7F6u: goto L_809A7F6;
    case 0x809A7F8u: goto L_809A7F8;
    case 0x809A7FAu: goto L_809A7FA;
    case 0x809A7FCu: goto L_809A7FC;
    default: goto bad;
    }
L_809A7EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809A7EE: cyc -= 2; r2 = 0x81234A0u;
L_809A7F0: cyc -= 2; r1 = rd8(r0 + 12);
L_809A7F2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809A7F4: cyc -= 2; ADDS(r1, r1, r2);
L_809A7F6: cyc -= 2; r1 = ldr32(r1 + 0);
L_809A7F8: cyc -= 2; r14 = 0x80007FCu;
L_809A7FA: cyc -= 2; { u32 t = r14 + 1856; r14 = 0x809A7FDu; pc = t & ~1u; goto out; }
L_809A7FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A7FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8345(void)
{
    REGS();
    switch (pc) {
    case 0x809A804u: goto L_809A804;
    case 0x809A806u: goto L_809A806;
    case 0x809A808u: goto L_809A808;
    case 0x809A80Au: goto L_809A80A;
    case 0x809A80Cu: goto L_809A80C;
    case 0x809A80Eu: goto L_809A80E;
    case 0x809A810u: goto L_809A810;
    case 0x809A812u: goto L_809A812;
    case 0x809A814u: goto L_809A814;
    case 0x809A816u: goto L_809A816;
    case 0x809A818u: goto L_809A818;
    case 0x809A81Au: goto L_809A81A;
    case 0x809A81Cu: goto L_809A81C;
    case 0x809A81Eu: goto L_809A81E;
    case 0x809A820u: goto L_809A820;
    case 0x809A822u: goto L_809A822;
    case 0x809A824u: goto L_809A824;
    case 0x809A826u: goto L_809A826;
    case 0x809A828u: goto L_809A828;
    case 0x809A82Au: goto L_809A82A;
    case 0x809A82Cu: goto L_809A82C;
    case 0x809A82Eu: goto L_809A82E;
    case 0x809A830u: goto L_809A830;
    case 0x809A832u: goto L_809A832;
    case 0x809A834u: goto L_809A834;
    case 0x809A836u: goto L_809A836;
    case 0x809A838u: goto L_809A838;
    case 0x809A83Au: goto L_809A83A;
    case 0x809A83Cu: goto L_809A83C;
    case 0x809A83Eu: goto L_809A83E;
    case 0x809A840u: goto L_809A840;
    case 0x809A842u: goto L_809A842;
    case 0x809A844u: goto L_809A844;
    case 0x809A846u: goto L_809A846;
    case 0x809A848u: goto L_809A848;
    case 0x809A84Au: goto L_809A84A;
    default: goto bad;
    }
L_809A804: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809A806: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809A808: cyc -= 2; r0 = rd8(r4 + 10);
L_809A80A: cyc -= 2; w8(r4 + 30, r0);
L_809A80C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809A80E: cyc -= 2; r2 = ldrsh(r4 + r0);
L_809A810: cyc -= 2; r1 = 0x3000BF0u;
L_809A812: cyc -= 2; r0 = ldr16(r1 + 6);
L_809A814: cyc -= 2; SUBS(r2, r2, r0);
L_809A816: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_809A818: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_809A81A: cyc -= 2; r2 &= r3; NZ(r2);
L_809A81C: cyc -= 2; r5 = 0x32u; NZ(r5);
L_809A81E: cyc -= 2; r0 = ldrsh(r4 + r5);
L_809A820: cyc -= 2; r1 = ldr16(r1 + 8);
L_809A822: cyc -= 2; SUBS(r0, r0, r1);
L_809A824: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809A826: cyc -= 2; r0 &= r3; NZ(r0);
L_809A828: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809A82A: cyc -= 2; r2 |= r0; NZ(r2);
L_809A82C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A82E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_809A830: cyc -= 2; r6 = 0x0u; NZ(r6);
L_809A832: cyc -= 2; w16(r0 + 0, r2);
L_809A834: cyc -= 2; r0 = rd8(r4 + 10);
L_809A836: cyc -= 2; CMP(r0, 0x0u);
L_809A838: cyc -= 2; if (fz) { pc = 0x809A854u; goto out; }
L_809A83A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809A83C: cyc -= 2; w8(r4 + 12, r1);
L_809A83E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A840: cyc -= 2; ADDS(r0, r0, 0x84u);
L_809A842: cyc -= 2; r0 = rd8(r0 + 0);
L_809A844: cyc -= 2; CMP(r0, 0x0u);
L_809A846: cyc -= 2; if (!fz) { pc = 0x809A850u; goto out; }
L_809A848: cyc -= 2; w8(r4 + 13, r6);
L_809A84A: cyc -= 2; { pc = 0x809A8BCu; goto out; }
    pc = 0x809A84Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8346(void)
{
    REGS();
    switch (pc) {
    case 0x809A850u: goto L_809A850;
    case 0x809A852u: goto L_809A852;
    case 0x809A854u: goto L_809A854;
    case 0x809A856u: goto L_809A856;
    case 0x809A858u: goto L_809A858;
    case 0x809A85Au: goto L_809A85A;
    case 0x809A85Cu: goto L_809A85C;
    case 0x809A85Eu: goto L_809A85E;
    case 0x809A860u: goto L_809A860;
    case 0x809A862u: goto L_809A862;
    case 0x809A864u: goto L_809A864;
    case 0x809A866u: goto L_809A866;
    case 0x809A868u: goto L_809A868;
    case 0x809A86Au: goto L_809A86A;
    case 0x809A86Cu: goto L_809A86C;
    case 0x809A86Eu: goto L_809A86E;
    case 0x809A870u: goto L_809A870;
    case 0x809A872u: goto L_809A872;
    case 0x809A874u: goto L_809A874;
    case 0x809A876u: goto L_809A876;
    case 0x809A878u: goto L_809A878;
    case 0x809A87Au: goto L_809A87A;
    case 0x809A87Cu: goto L_809A87C;
    case 0x809A87Eu: goto L_809A87E;
    case 0x809A880u: goto L_809A880;
    case 0x809A882u: goto L_809A882;
    case 0x809A884u: goto L_809A884;
    case 0x809A886u: goto L_809A886;
    case 0x809A888u: goto L_809A888;
    case 0x809A88Au: goto L_809A88A;
    case 0x809A88Cu: goto L_809A88C;
    case 0x809A88Eu: goto L_809A88E;
    case 0x809A890u: goto L_809A890;
    case 0x809A892u: goto L_809A892;
    case 0x809A894u: goto L_809A894;
    case 0x809A896u: goto L_809A896;
    case 0x809A898u: goto L_809A898;
    case 0x809A89Au: goto L_809A89A;
    case 0x809A89Cu: goto L_809A89C;
    case 0x809A89Eu: goto L_809A89E;
    case 0x809A8A0u: goto L_809A8A0;
    case 0x809A8A2u: goto L_809A8A2;
    case 0x809A8A4u: goto L_809A8A4;
    case 0x809A8A6u: goto L_809A8A6;
    case 0x809A8A8u: goto L_809A8A8;
    case 0x809A8AAu: goto L_809A8AA;
    case 0x809A8ACu: goto L_809A8AC;
    case 0x809A8AEu: goto L_809A8AE;
    case 0x809A8B0u: goto L_809A8B0;
    case 0x809A8B2u: goto L_809A8B2;
    case 0x809A8B4u: goto L_809A8B4;
    case 0x809A8B6u: goto L_809A8B6;
    case 0x809A8B8u: goto L_809A8B8;
    case 0x809A8BAu: goto L_809A8BA;
    case 0x809A8BCu: goto L_809A8BC;
    case 0x809A8BEu: goto L_809A8BE;
    case 0x809A8C0u: goto L_809A8C0;
    case 0x809A8C2u: goto L_809A8C2;
    default: goto bad;
    }
L_809A850: cyc -= 2; w8(r4 + 13, r1);
L_809A852: cyc -= 2; goto L_809A8BC;
L_809A854: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809A856: cyc -= 2; w8(r4 + 12, r0);
L_809A858: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809A85A: cyc -= 2; w8(r4 + 13, r0);
L_809A85C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A85E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_809A860: cyc -= 2; w8(r0 + 0, r6);
L_809A862: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A864: cyc -= 2; r14 = 0x8016868u;
L_809A866: cyc -= 2; { u32 t = r14 + 480; r14 = 0x809A869u; pc = t & ~1u; goto out; }
L_809A868: cyc -= 2; r0 = 0x8Bu; NZ(r0);
L_809A86A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809A86C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809A86E: cyc -= 2; r14 = 0x80A1872u;
L_809A870: cyc -= 2; { u32 t = r14 + 2314; r14 = 0x809A873u; pc = t & ~1u; goto out; }
L_809A872: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809A874: cyc -= 2; CMP(r5, 0x0u);
L_809A876: cyc -= 2; if (fz) goto L_809A8B6;
L_809A878: cyc -= 2; w32(r5 + 80, r4);
L_809A87A: cyc -= 2; w32(r4 + 84, r5);
L_809A87C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A87E: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809A880: cyc -= 2; r0 = ldr16(r0 + 0);
L_809A882: cyc -= 2; r14 = 0x807B886u;
L_809A884: cyc -= 2; { u32 t = r14 + 3458; r14 = 0x809A887u; pc = t & ~1u; goto out; }
L_809A886: cyc -= 2; CMP(r0, 0x0u);
L_809A888: cyc -= 2; if (!fz) goto L_809A8A0;
L_809A88A: cyc -= 2; r3 = 0x80u; NZ(r3);
L_809A88C: cyc -= 2; { u32 v = r3; fc = (v >> 19) & 1; r3 = v << 13; NZ(r3); }
L_809A88E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A890: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A892: cyc -= 2; ADDS(r2, r3, 0x0u);
L_809A894: cyc -= 2; r14 = 0x806E898u;
L_809A896: cyc -= 2; { u32 t = r14 + 3056; r14 = 0x809A899u; pc = t & ~1u; goto out; }
L_809A898: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809A89A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_809A89C: cyc -= 2; w8(r0 + 0, r6);
L_809A89E: cyc -= 2; goto L_809A8B6;
L_809A8A0: cyc -= 2; r3 = 0x80u; NZ(r3);
L_809A8A2: cyc -= 2; { u32 v = r3; fc = (v >> 19) & 1; r3 = v << 13; NZ(r3); }
L_809A8A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A8A6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A8A8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809A8AA: cyc -= 2; r14 = 0x806E8AEu;
L_809A8AC: cyc -= 2; { u32 t = r14 + 3034; r14 = 0x809A8AFu; pc = t & ~1u; goto out; }
L_809A8AE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A8B0: cyc -= 2; ADDS(r1, r1, 0x84u);
L_809A8B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809A8B4: cyc -= 2; w8(r1 + 0, r0);
L_809A8B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A8B8: cyc -= 2; r14 = 0x809A8BCu;
L_809A8BA: cyc -= 2; { u32 t = r14 + 776; r14 = 0x809A8BDu; pc = t & ~1u; goto out; }
L_809A8BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A8BE: cyc -= 2; r14 = 0x809A8C2u;
L_809A8C0: cyc -= 2; { u32 t = r14 + 126; r14 = 0x809A8C3u; pc = t & ~1u; goto out; }
L_809A8C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A8C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8347(void)
{
    REGS();
    switch (pc) {
    case 0x809A8C4u: goto L_809A8C4;
    case 0x809A8C6u: goto L_809A8C6;
    case 0x809A8C8u: goto L_809A8C8;
    case 0x809A8CAu: goto L_809A8CA;
    case 0x809A8CCu: goto L_809A8CC;
    case 0x809A8CEu: goto L_809A8CE;
    case 0x809A8D0u: goto L_809A8D0;
    case 0x809A8D2u: goto L_809A8D2;
    case 0x809A8D4u: goto L_809A8D4;
    case 0x809A8D6u: goto L_809A8D6;
    case 0x809A8D8u: goto L_809A8D8;
    case 0x809A8DAu: goto L_809A8DA;
    case 0x809A8DCu: goto L_809A8DC;
    default: goto bad;
    }
L_809A8C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809A8C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809A8C8: cyc -= 2; ADDS(r0, r0, 0x82u);
L_809A8CA: cyc -= 2; r0 = ldr16(r0 + 0);
L_809A8CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809A8CE: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809A8D0: cyc -= 2; r1 = rd8(r1 + 0);
L_809A8D2: cyc -= 2; r14 = 0x7FFF8D6u;
L_809A8D4: cyc -= 2; { u32 t = r14 + 2594; r14 = 0x809A8D7u; pc = t & ~1u; goto out; }
L_809A8D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A8D8: cyc -= 2; r14 = 0x809A8DCu;
L_809A8DA: cyc -= 2; { u32 t = r14 + 488; r14 = 0x809A8DDu; pc = t & ~1u; goto out; }
L_809A8DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A8DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8348(void)
{
    REGS();
    switch (pc) {
    case 0x809A8E0u: goto L_809A8E0;
    case 0x809A8E2u: goto L_809A8E2;
    case 0x809A8E4u: goto L_809A8E4;
    case 0x809A8E6u: goto L_809A8E6;
    case 0x809A8E8u: goto L_809A8E8;
    case 0x809A8EAu: goto L_809A8EA;
    case 0x809A8ECu: goto L_809A8EC;
    case 0x809A8EEu: goto L_809A8EE;
    case 0x809A8F0u: goto L_809A8F0;
    case 0x809A8F2u: goto L_809A8F2;
    case 0x809A8F4u: goto L_809A8F4;
    case 0x809A8F6u: goto L_809A8F6;
    case 0x809A8F8u: goto L_809A8F8;
    case 0x809A8FAu: goto L_809A8FA;
    case 0x809A8FCu: goto L_809A8FC;
    case 0x809A8FEu: goto L_809A8FE;
    case 0x809A900u: goto L_809A900;
    case 0x809A902u: goto L_809A902;
    case 0x809A904u: goto L_809A904;
    case 0x809A906u: goto L_809A906;
    case 0x809A908u: goto L_809A908;
    case 0x809A90Au: goto L_809A90A;
    case 0x809A90Cu: goto L_809A90C;
    case 0x809A90Eu: goto L_809A90E;
    case 0x809A910u: goto L_809A910;
    case 0x809A912u: goto L_809A912;
    case 0x809A914u: goto L_809A914;
    case 0x809A916u: goto L_809A916;
    case 0x809A918u: goto L_809A918;
    case 0x809A91Au: goto L_809A91A;
    case 0x809A91Cu: goto L_809A91C;
    case 0x809A91Eu: goto L_809A91E;
    case 0x809A920u: goto L_809A920;
    case 0x809A922u: goto L_809A922;
    case 0x809A924u: goto L_809A924;
    case 0x809A926u: goto L_809A926;
    case 0x809A928u: goto L_809A928;
    case 0x809A92Au: goto L_809A92A;
    case 0x809A92Cu: goto L_809A92C;
    case 0x809A92Eu: goto L_809A92E;
    case 0x809A930u: goto L_809A930;
    case 0x809A932u: goto L_809A932;
    default: goto bad;
    }
L_809A8E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809A8E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809A8E4: cyc -= 2; r14 = 0x806E8E8u;
L_809A8E6: cyc -= 2; { u32 t = r14 + 2036; r14 = 0x809A8E9u; pc = t & ~1u; goto out; }
L_809A8E8: cyc -= 2; r0 = rd8(r4 + 14);
L_809A8EA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809A8EC: cyc -= 2; w8(r4 + 14, r0);
L_809A8EE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809A8F0: cyc -= 2; CMP(r0, 0x0u);
L_809A8F2: cyc -= 2; if (!fz) goto L_809A932;
L_809A8F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809A8F6: cyc -= 2; w8(r4 + 12, r0);
L_809A8F8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809A8FA: cyc -= 2; r1 = ldrsh(r4 + r0);
L_809A8FC: cyc -= 2; r2 = 0x3000BF0u;
L_809A8FE: cyc -= 2; r0 = ldr16(r2 + 6);
L_809A900: cyc -= 2; SUBS(r1, r1, r0);
L_809A902: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809A904: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_809A906: cyc -= 2; r1 &= r3; NZ(r1);
L_809A908: cyc -= 2; r5 = 0x32u; NZ(r5);
L_809A90A: cyc -= 2; r0 = ldrsh(r4 + r5);
L_809A90C: cyc -= 2; r2 = ldr16(r2 + 8);
L_809A90E: cyc -= 2; SUBS(r0, r0, r2);
L_809A910: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809A912: cyc -= 2; r0 &= r3; NZ(r0);
L_809A914: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809A916: cyc -= 2; r1 |= r0; NZ(r1);
L_809A918: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A91A: cyc -= 2; ADDS(r0, r0, 0x80u);
L_809A91C: cyc -= 2; w16(r0 + 0, r1);
L_809A91E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809A920: cyc -= 2; r14 = 0x8077924u;
L_809A922: cyc -= 2; { u32 t = r14 + 2968; r14 = 0x809A925u; pc = t & ~1u; goto out; }
L_809A924: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A926: cyc -= 2; r14 = 0x809A92Au;
L_809A928: cyc -= 2; { u32 t = r14 + 22; r14 = 0x809A92Bu; pc = t & ~1u; goto out; }
L_809A92A: cyc -= 2; r0 = 0x86u; NZ(r0);
L_809A92C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809A92E: cyc -= 2; r14 = 0x8003932u;
L_809A930: cyc -= 2; { u32 t = r14 + 3054; r14 = 0x809A933u; pc = t & ~1u; goto out; }
L_809A932: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809A934u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8349(void)
{
    REGS();
    switch (pc) {
    case 0x809A938u: goto L_809A938;
    case 0x809A93Au: goto L_809A93A;
    case 0x809A93Cu: goto L_809A93C;
    case 0x809A93Eu: goto L_809A93E;
    case 0x809A940u: goto L_809A940;
    case 0x809A942u: goto L_809A942;
    case 0x809A944u: goto L_809A944;
    case 0x809A946u: goto L_809A946;
    case 0x809A948u: goto L_809A948;
    case 0x809A94Au: goto L_809A94A;
    case 0x809A94Cu: goto L_809A94C;
    case 0x809A94Eu: goto L_809A94E;
    case 0x809A950u: goto L_809A950;
    case 0x809A952u: goto L_809A952;
    case 0x809A954u: goto L_809A954;
    case 0x809A956u: goto L_809A956;
    case 0x809A958u: goto L_809A958;
    case 0x809A95Au: goto L_809A95A;
    case 0x809A95Cu: goto L_809A95C;
    case 0x809A95Eu: goto L_809A95E;
    case 0x809A960u: goto L_809A960;
    case 0x809A962u: goto L_809A962;
    case 0x809A964u: goto L_809A964;
    case 0x809A966u: goto L_809A966;
    default: goto bad;
    }
L_809A938: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809A93A: cyc -= 2; r14 = 0x809A93Eu;
L_809A93C: cyc -= 2; { u32 t = r14 + 390; r14 = 0x809A93Fu; pc = t & ~1u; goto out; }
L_809A93E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809A940: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809A942: cyc -= 2; r7 = r8_;
L_809A944: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_809A946: cyc -= 2; r8_ = r0;
L_809A948: cyc -= 2; ADDS(r0, r0, 0x80u);
L_809A94A: cyc -= 2; r0 = ldr16(r0 + 0);
L_809A94C: cyc -= 2; SUBS(r6, r0, 0x1u);
L_809A94E: cyc -= 2; r0 = r8_;
L_809A950: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809A952: cyc -= 2; r7 = rd8(r0 + 0);
L_809A954: cyc -= 2; r1 = r8_;
L_809A956: cyc -= 2; r0 = rd8(r1 + 13);
L_809A958: cyc -= 2; CMP(r0, 0x4u);
L_809A95A: cyc -= 2; if (!fc || fz) goto L_809A95E;
L_809A95C: cyc -= 2; { pc = 0x809AAB8u; goto out; }
L_809A95E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809A960: cyc -= 2; r1 = 0x809A96Cu;
L_809A962: cyc -= 2; ADDS(r0, r0, r1);
L_809A964: cyc -= 2; r0 = ldr32(r0 + 0);
L_809A966: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x809A968u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8350(void)
{
    REGS();
    switch (pc) {
    case 0x809A980u: goto L_809A980;
    case 0x809A982u: goto L_809A982;
    case 0x809A984u: goto L_809A984;
    case 0x809A986u: goto L_809A986;
    case 0x809A988u: goto L_809A988;
    case 0x809A98Au: goto L_809A98A;
    case 0x809A98Cu: goto L_809A98C;
    case 0x809A98Eu: goto L_809A98E;
    case 0x809A990u: goto L_809A990;
    case 0x809A992u: goto L_809A992;
    case 0x809A994u: goto L_809A994;
    case 0x809A996u: goto L_809A996;
    case 0x809A998u: goto L_809A998;
    case 0x809A99Au: goto L_809A99A;
    case 0x809A99Cu: goto L_809A99C;
    case 0x809A99Eu: goto L_809A99E;
    case 0x809A9A0u: goto L_809A9A0;
    case 0x809A9A2u: goto L_809A9A2;
    case 0x809A9A4u: goto L_809A9A4;
    case 0x809A9A6u: goto L_809A9A6;
    case 0x809A9A8u: goto L_809A9A8;
    case 0x809A9AAu: goto L_809A9AA;
    case 0x809A9ACu: goto L_809A9AC;
    case 0x809A9AEu: goto L_809A9AE;
    case 0x809A9B0u: goto L_809A9B0;
    case 0x809A9B2u: goto L_809A9B2;
    case 0x809A9B4u: goto L_809A9B4;
    default: goto bad;
    }
L_809A980: cyc -= 2; r1 = r8_;
L_809A982: cyc -= 2; ADDS(r1, r1, 0x84u);
L_809A984: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809A986: cyc -= 2; w8(r1 + 0, r0);
L_809A988: cyc -= 2; ADDS(r5, r6, 0x2u);
L_809A98A: cyc -= 2; r0 = r8_;
L_809A98C: cyc -= 2; ADDS(r0, r0, 0x82u);
L_809A98E: cyc -= 2; w16(r0 + 0, r5);
L_809A990: cyc -= 2; r0 = 0x4082u;
L_809A992: cyc -= 2; SUBS(r1, r6, 0x1u);
L_809A994: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A996: cyc -= 2; r14 = 0x7FFF99Au;
L_809A998: cyc -= 2; { u32 t = r14 + 2060; r14 = 0x809A99Bu; pc = t & ~1u; goto out; }
L_809A99A: cyc -= 2; r4 = 0x4022u;
L_809A99C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A99E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809A9A0: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A9A2: cyc -= 2; r14 = 0x7FFF9A6u;
L_809A9A4: cyc -= 2; { u32 t = r14 + 2048; r14 = 0x809A9A7u; pc = t & ~1u; goto out; }
L_809A9A6: cyc -= 2; ADDS(r1, r6, 0x1u);
L_809A9A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A9AA: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A9AC: cyc -= 2; r14 = 0x7FFF9B0u;
L_809A9AE: cyc -= 2; { u32 t = r14 + 2038; r14 = 0x809A9B1u; pc = t & ~1u; goto out; }
L_809A9B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A9B2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809A9B4: cyc -= 2; { pc = 0x809A9F2u; goto out; }
    pc = 0x809A9B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8351(void)
{
    REGS();
    switch (pc) {
    case 0x809A9C0u: goto L_809A9C0;
    case 0x809A9C2u: goto L_809A9C2;
    case 0x809A9C4u: goto L_809A9C4;
    case 0x809A9C6u: goto L_809A9C6;
    case 0x809A9C8u: goto L_809A9C8;
    case 0x809A9CAu: goto L_809A9CA;
    case 0x809A9CCu: goto L_809A9CC;
    case 0x809A9CEu: goto L_809A9CE;
    case 0x809A9D0u: goto L_809A9D0;
    case 0x809A9D2u: goto L_809A9D2;
    case 0x809A9D4u: goto L_809A9D4;
    case 0x809A9D6u: goto L_809A9D6;
    case 0x809A9D8u: goto L_809A9D8;
    case 0x809A9DAu: goto L_809A9DA;
    case 0x809A9DCu: goto L_809A9DC;
    case 0x809A9DEu: goto L_809A9DE;
    case 0x809A9E0u: goto L_809A9E0;
    case 0x809A9E2u: goto L_809A9E2;
    case 0x809A9E4u: goto L_809A9E4;
    case 0x809A9E6u: goto L_809A9E6;
    case 0x809A9E8u: goto L_809A9E8;
    case 0x809A9EAu: goto L_809A9EA;
    case 0x809A9ECu: goto L_809A9EC;
    case 0x809A9EEu: goto L_809A9EE;
    case 0x809A9F0u: goto L_809A9F0;
    case 0x809A9F2u: goto L_809A9F2;
    case 0x809A9F4u: goto L_809A9F4;
    case 0x809A9F6u: goto L_809A9F6;
    case 0x809A9F8u: goto L_809A9F8;
    default: goto bad;
    }
L_809A9C0: cyc -= 2; r1 = r8_;
L_809A9C2: cyc -= 2; ADDS(r1, r1, 0x84u);
L_809A9C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809A9C6: cyc -= 2; w8(r1 + 0, r0);
L_809A9C8: cyc -= 2; r0 = r8_;
L_809A9CA: cyc -= 2; ADDS(r0, r0, 0x82u);
L_809A9CC: cyc -= 2; w16(r0 + 0, r6);
L_809A9CE: cyc -= 2; r0 = 0x405Fu;
L_809A9D0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809A9D2: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A9D4: cyc -= 2; r14 = 0x7FFF9D8u;
L_809A9D6: cyc -= 2; { u32 t = r14 + 1998; r14 = 0x809A9D9u; pc = t & ~1u; goto out; }
L_809A9D8: cyc -= 2; r4 = 0x4022u;
L_809A9DA: cyc -= 2; ADDS(r1, r6, 0x1u);
L_809A9DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A9DE: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A9E0: cyc -= 2; r14 = 0x7FFF9E4u;
L_809A9E2: cyc -= 2; { u32 t = r14 + 1986; r14 = 0x809A9E5u; pc = t & ~1u; goto out; }
L_809A9E4: cyc -= 2; ADDS(r1, r6, 0x2u);
L_809A9E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809A9E8: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A9EA: cyc -= 2; r14 = 0x7FFF9EEu;
L_809A9EC: cyc -= 2; { u32 t = r14 + 1976; r14 = 0x809A9EFu; pc = t & ~1u; goto out; }
L_809A9EE: cyc -= 2; r0 = 0x4082u;
L_809A9F0: cyc -= 2; ADDS(r1, r6, 0x3u);
L_809A9F2: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809A9F4: cyc -= 2; r14 = 0x7FFF9F8u;
L_809A9F6: cyc -= 2; { u32 t = r14 + 1966; r14 = 0x809A9F9u; pc = t & ~1u; goto out; }
L_809A9F8: cyc -= 2; { pc = 0x809AAB8u; goto out; }
    pc = 0x809A9FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8352(void)
{
    REGS();
    switch (pc) {
    case 0x809AA08u: goto L_809AA08;
    case 0x809AA0Au: goto L_809AA0A;
    case 0x809AA0Cu: goto L_809AA0C;
    case 0x809AA0Eu: goto L_809AA0E;
    case 0x809AA10u: goto L_809AA10;
    case 0x809AA12u: goto L_809AA12;
    case 0x809AA14u: goto L_809AA14;
    case 0x809AA16u: goto L_809AA16;
    case 0x809AA18u: goto L_809AA18;
    case 0x809AA1Au: goto L_809AA1A;
    case 0x809AA1Cu: goto L_809AA1C;
    case 0x809AA1Eu: goto L_809AA1E;
    case 0x809AA20u: goto L_809AA20;
    case 0x809AA22u: goto L_809AA22;
    case 0x809AA24u: goto L_809AA24;
    case 0x809AA26u: goto L_809AA26;
    case 0x809AA28u: goto L_809AA28;
    case 0x809AA2Au: goto L_809AA2A;
    case 0x809AA2Cu: goto L_809AA2C;
    case 0x809AA2Eu: goto L_809AA2E;
    case 0x809AA30u: goto L_809AA30;
    case 0x809AA32u: goto L_809AA32;
    case 0x809AA34u: goto L_809AA34;
    case 0x809AA36u: goto L_809AA36;
    case 0x809AA38u: goto L_809AA38;
    case 0x809AA3Au: goto L_809AA3A;
    case 0x809AA3Cu: goto L_809AA3C;
    case 0x809AA3Eu: goto L_809AA3E;
    case 0x809AA40u: goto L_809AA40;
    default: goto bad;
    }
L_809AA08: cyc -= 2; r1 = r8_;
L_809AA0A: cyc -= 2; ADDS(r1, r1, 0x84u);
L_809AA0C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809AA0E: cyc -= 2; w8(r1 + 0, r0);
L_809AA10: cyc -= 2; r0 = r8_;
L_809AA12: cyc -= 2; ADDS(r0, r0, 0x82u);
L_809AA14: cyc -= 2; w16(r0 + 0, r6);
L_809AA16: cyc -= 2; r0 = 0x4082u;
L_809AA18: cyc -= 2; ADDS(r1, r6, 0x3u);
L_809AA1A: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809AA1C: cyc -= 2; r14 = 0x7FFFA20u;
L_809AA1E: cyc -= 2; { u32 t = r14 + 1926; r14 = 0x809AA21u; pc = t & ~1u; goto out; }
L_809AA20: cyc -= 2; r0 = 0x4022u;
L_809AA22: cyc -= 2; ADDS(r1, r6, 0x2u);
L_809AA24: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809AA26: cyc -= 2; r14 = 0x7FFFA2Au;
L_809AA28: cyc -= 2; { u32 t = r14 + 1916; r14 = 0x809AA2Bu; pc = t & ~1u; goto out; }
L_809AA2A: cyc -= 2; r0 = 0x405Fu;
L_809AA2C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809AA2E: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809AA30: cyc -= 2; r14 = 0x7FFFA34u;
L_809AA32: cyc -= 2; { u32 t = r14 + 1906; r14 = 0x809AA35u; pc = t & ~1u; goto out; }
L_809AA34: cyc -= 2; r1 = r8_;
L_809AA36: cyc -= 2; r0 = ldr32(r1 + 80);
L_809AA38: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809AA3A: cyc -= 2; r0 = ldr16(r0 + 0);
L_809AA3C: cyc -= 2; r14 = 0x807BA40u;
L_809AA3E: cyc -= 2; { u32 t = r14 + 3244; r14 = 0x809AA41u; pc = t & ~1u; goto out; }
L_809AA40: cyc -= 2; { pc = 0x809AAB8u; goto out; }
    pc = 0x809AA42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8353(void)
{
    REGS();
    switch (pc) {
    case 0x809AA50u: goto L_809AA50;
    case 0x809AA52u: goto L_809AA52;
    case 0x809AA54u: goto L_809AA54;
    case 0x809AA56u: goto L_809AA56;
    case 0x809AA58u: goto L_809AA58;
    case 0x809AA5Au: goto L_809AA5A;
    case 0x809AA5Cu: goto L_809AA5C;
    case 0x809AA5Eu: goto L_809AA5E;
    case 0x809AA60u: goto L_809AA60;
    case 0x809AA62u: goto L_809AA62;
    case 0x809AA64u: goto L_809AA64;
    case 0x809AA66u: goto L_809AA66;
    case 0x809AA68u: goto L_809AA68;
    case 0x809AA6Au: goto L_809AA6A;
    case 0x809AA6Cu: goto L_809AA6C;
    case 0x809AA6Eu: goto L_809AA6E;
    case 0x809AA70u: goto L_809AA70;
    case 0x809AA72u: goto L_809AA72;
    case 0x809AA74u: goto L_809AA74;
    case 0x809AA76u: goto L_809AA76;
    case 0x809AA78u: goto L_809AA78;
    case 0x809AA7Au: goto L_809AA7A;
    case 0x809AA7Cu: goto L_809AA7C;
    case 0x809AA7Eu: goto L_809AA7E;
    case 0x809AA80u: goto L_809AA80;
    case 0x809AA82u: goto L_809AA82;
    case 0x809AA84u: goto L_809AA84;
    case 0x809AA86u: goto L_809AA86;
    case 0x809AA88u: goto L_809AA88;
    case 0x809AA8Au: goto L_809AA8A;
    default: goto bad;
    }
L_809AA50: cyc -= 2; r1 = r8_;
L_809AA52: cyc -= 2; ADDS(r1, r1, 0x84u);
L_809AA54: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809AA56: cyc -= 2; w8(r1 + 0, r0);
L_809AA58: cyc -= 2; ADDS(r4, r6, 0x2u);
L_809AA5A: cyc -= 2; r0 = r8_;
L_809AA5C: cyc -= 2; ADDS(r0, r0, 0x82u);
L_809AA5E: cyc -= 2; w16(r0 + 0, r4);
L_809AA60: cyc -= 2; r0 = 0x4082u;
L_809AA62: cyc -= 2; SUBS(r1, r6, 0x1u);
L_809AA64: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809AA66: cyc -= 2; r14 = 0x7FFFA6Au;
L_809AA68: cyc -= 2; { u32 t = r14 + 1852; r14 = 0x809AA6Bu; pc = t & ~1u; goto out; }
L_809AA6A: cyc -= 2; r0 = 0x4022u;
L_809AA6C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809AA6E: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809AA70: cyc -= 2; r14 = 0x7FFFA74u;
L_809AA72: cyc -= 2; { u32 t = r14 + 1842; r14 = 0x809AA75u; pc = t & ~1u; goto out; }
L_809AA74: cyc -= 2; r0 = 0x405Fu;
L_809AA76: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809AA78: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809AA7A: cyc -= 2; r14 = 0x7FFFA7Eu;
L_809AA7C: cyc -= 2; { u32 t = r14 + 1832; r14 = 0x809AA7Fu; pc = t & ~1u; goto out; }
L_809AA7E: cyc -= 2; r1 = r8_;
L_809AA80: cyc -= 2; r0 = ldr32(r1 + 80);
L_809AA82: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809AA84: cyc -= 2; r0 = ldr16(r0 + 0);
L_809AA86: cyc -= 2; r14 = 0x807BA8Au;
L_809AA88: cyc -= 2; { u32 t = r14 + 3298; r14 = 0x809AA8Bu; pc = t & ~1u; goto out; }
L_809AA8A: cyc -= 2; { pc = 0x809AAB8u; goto out; }
    pc = 0x809AA8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8354(void)
{
    REGS();
    switch (pc) {
    case 0x809AA98u: goto L_809AA98;
    case 0x809AA9Au: goto L_809AA9A;
    case 0x809AA9Cu: goto L_809AA9C;
    case 0x809AA9Eu: goto L_809AA9E;
    case 0x809AAA0u: goto L_809AAA0;
    case 0x809AAA2u: goto L_809AAA2;
    case 0x809AAA4u: goto L_809AAA4;
    case 0x809AAA6u: goto L_809AAA6;
    case 0x809AAA8u: goto L_809AAA8;
    case 0x809AAAAu: goto L_809AAAA;
    case 0x809AAACu: goto L_809AAAC;
    case 0x809AAAEu: goto L_809AAAE;
    case 0x809AAB0u: goto L_809AAB0;
    case 0x809AAB2u: goto L_809AAB2;
    case 0x809AAB4u: goto L_809AAB4;
    case 0x809AAB6u: goto L_809AAB6;
    case 0x809AAB8u: goto L_809AAB8;
    case 0x809AABAu: goto L_809AABA;
    case 0x809AABCu: goto L_809AABC;
    default: goto bad;
    }
L_809AA98: cyc -= 2; r4 = 0x4022u;
L_809AA9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809AA9C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809AA9E: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809AAA0: cyc -= 2; r14 = 0x7FFFAA4u;
L_809AAA2: cyc -= 2; { u32 t = r14 + 1794; r14 = 0x809AAA5u; pc = t & ~1u; goto out; }
L_809AAA4: cyc -= 2; ADDS(r1, r6, 0x1u);
L_809AAA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809AAA8: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809AAAA: cyc -= 2; r14 = 0x7FFFAAEu;
L_809AAAC: cyc -= 2; { u32 t = r14 + 1784; r14 = 0x809AAAFu; pc = t & ~1u; goto out; }
L_809AAAE: cyc -= 2; ADDS(r1, r6, 0x2u);
L_809AAB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809AAB2: cyc -= 2; ADDS(r2, r7, 0x0u);
L_809AAB4: cyc -= 2; r14 = 0x7FFFAB8u;
L_809AAB6: cyc -= 2; { u32 t = r14 + 1774; r14 = 0x809AAB9u; pc = t & ~1u; goto out; }
L_809AAB8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_809AABA: cyc -= 2; r8_ = r3;
L_809AABC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AABEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8355(void)
{
    REGS();
    switch (pc) {
    case 0x809AAC4u: goto L_809AAC4;
    case 0x809AAC6u: goto L_809AAC6;
    case 0x809AAC8u: goto L_809AAC8;
    case 0x809AACAu: goto L_809AACA;
    case 0x809AACCu: goto L_809AACC;
    case 0x809AACEu: goto L_809AACE;
    case 0x809AAD0u: goto L_809AAD0;
    case 0x809AAD2u: goto L_809AAD2;
    case 0x809AAD4u: goto L_809AAD4;
    case 0x809AAD6u: goto L_809AAD6;
    case 0x809AAD8u: goto L_809AAD8;
    case 0x809AADAu: goto L_809AADA;
    case 0x809AADCu: goto L_809AADC;
    case 0x809AADEu: goto L_809AADE;
    case 0x809AAE0u: goto L_809AAE0;
    case 0x809AAE2u: goto L_809AAE2;
    case 0x809AAE4u: goto L_809AAE4;
    case 0x809AAE6u: goto L_809AAE6;
    case 0x809AAE8u: goto L_809AAE8;
    case 0x809AAEAu: goto L_809AAEA;
    case 0x809AAECu: goto L_809AAEC;
    case 0x809AAEEu: goto L_809AAEE;
    case 0x809AAF0u: goto L_809AAF0;
    case 0x809AAF2u: goto L_809AAF2;
    case 0x809AAF4u: goto L_809AAF4;
    case 0x809AAF6u: goto L_809AAF6;
    case 0x809AAF8u: goto L_809AAF8;
    case 0x809AAFAu: goto L_809AAFA;
    case 0x809AAFCu: goto L_809AAFC;
    case 0x809AAFEu: goto L_809AAFE;
    case 0x809AB00u: goto L_809AB00;
    default: goto bad;
    }
L_809AAC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809AAC6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809AAC8: cyc -= 2; r0 = rd8(r4 + 10);
L_809AACA: cyc -= 2; CMP(r0, 0x0u);
L_809AACC: cyc -= 2; if (fz) goto L_809AAFA;
L_809AACE: cyc -= 2; r2 = ldr32(r4 + 80);
L_809AAD0: cyc -= 2; r1 = rd8(r2 + 25);
L_809AAD2: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_809AAD4: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_809AAD6: cyc -= 2; r3 = rd8(r4 + 25);
L_809AAD8: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_809AADA: cyc -= 2; r0 &= r3; NZ(r0);
L_809AADC: cyc -= 2; r0 |= r1; NZ(r0);
L_809AADE: cyc -= 2; w8(r4 + 25, r0);
L_809AAE0: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809AAE2: cyc -= 2; r1 = rd8(r2 + 0);
L_809AAE4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_809AAE6: cyc -= 2; ADDS(r3, r4, 0x0u);
L_809AAE8: cyc -= 2; ADDS(r3, r3, 0x29u);
L_809AAEA: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_809AAEC: cyc -= 2; r2 = rd8(r3 + 0);
L_809AAEE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809AAF0: cyc -= 2; SUBS(r0, 0u, r0);
L_809AAF2: cyc -= 2; r0 &= r2; NZ(r0);
L_809AAF4: cyc -= 2; r0 |= r1; NZ(r0);
L_809AAF6: cyc -= 2; w8(r3 + 0, r0);
L_809AAF8: cyc -= 2; goto L_809AB00;
L_809AAFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809AAFC: cyc -= 2; r14 = 0x809AB00u;
L_809AAFE: cyc -= 2; { u32 t = r14 + 4; r14 = 0x809AB01u; pc = t & ~1u; goto out; }
L_809AB00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AB02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8356(void)
{
    REGS();
    switch (pc) {
    case 0x809AB04u: goto L_809AB04;
    case 0x809AB06u: goto L_809AB06;
    case 0x809AB08u: goto L_809AB08;
    case 0x809AB0Au: goto L_809AB0A;
    case 0x809AB0Cu: goto L_809AB0C;
    case 0x809AB0Eu: goto L_809AB0E;
    case 0x809AB10u: goto L_809AB10;
    case 0x809AB12u: goto L_809AB12;
    case 0x809AB14u: goto L_809AB14;
    case 0x809AB16u: goto L_809AB16;
    case 0x809AB18u: goto L_809AB18;
    case 0x809AB1Au: goto L_809AB1A;
    case 0x809AB1Cu: goto L_809AB1C;
    default: goto bad;
    }
L_809AB04: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809AB06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809AB08: cyc -= 2; r3 = 0x3001160u;
L_809AB0A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809AB0C: cyc -= 2; ADDS(r2, r2, 0x84u);
L_809AB0E: cyc -= 2; r0 = rd8(r2 + 0);
L_809AB10: cyc -= 2; CMP(r0, 0x1u);
L_809AB12: cyc -= 2; if (fz) { pc = 0x809AB4Au; goto out; }
L_809AB14: cyc -= 2; CMP(r0, 0x1u);
L_809AB16: cyc -= 2; if (!fz && fn == fv) { pc = 0x809AB24u; goto out; }
L_809AB18: cyc -= 2; CMP(r0, 0x0u);
L_809AB1A: cyc -= 2; if (fz) { pc = 0x809AB2Au; goto out; }
L_809AB1C: cyc -= 2; { pc = 0x809ABC2u; goto out; }
    pc = 0x809AB1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8357(void)
{
    REGS();
    switch (pc) {
    case 0x809AB24u: goto L_809AB24;
    case 0x809AB26u: goto L_809AB26;
    case 0x809AB28u: goto L_809AB28;
    case 0x809AB2Au: goto L_809AB2A;
    case 0x809AB2Cu: goto L_809AB2C;
    case 0x809AB2Eu: goto L_809AB2E;
    case 0x809AB30u: goto L_809AB30;
    case 0x809AB32u: goto L_809AB32;
    case 0x809AB34u: goto L_809AB34;
    case 0x809AB36u: goto L_809AB36;
    case 0x809AB38u: goto L_809AB38;
    case 0x809AB3Au: goto L_809AB3A;
    case 0x809AB3Cu: goto L_809AB3C;
    case 0x809AB3Eu: goto L_809AB3E;
    case 0x809AB40u: goto L_809AB40;
    case 0x809AB42u: goto L_809AB42;
    case 0x809AB44u: goto L_809AB44;
    case 0x809AB46u: goto L_809AB46;
    case 0x809AB48u: goto L_809AB48;
    case 0x809AB4Au: goto L_809AB4A;
    case 0x809AB4Cu: goto L_809AB4C;
    case 0x809AB4Eu: goto L_809AB4E;
    case 0x809AB50u: goto L_809AB50;
    case 0x809AB52u: goto L_809AB52;
    case 0x809AB54u: goto L_809AB54;
    case 0x809AB56u: goto L_809AB56;
    case 0x809AB58u: goto L_809AB58;
    case 0x809AB5Au: goto L_809AB5A;
    case 0x809AB5Cu: goto L_809AB5C;
    case 0x809AB5Eu: goto L_809AB5E;
    case 0x809AB60u: goto L_809AB60;
    case 0x809AB62u: goto L_809AB62;
    case 0x809AB64u: goto L_809AB64;
    case 0x809AB66u: goto L_809AB66;
    case 0x809AB68u: goto L_809AB68;
    case 0x809AB6Au: goto L_809AB6A;
    case 0x809AB6Cu: goto L_809AB6C;
    case 0x809AB6Eu: goto L_809AB6E;
    case 0x809AB70u: goto L_809AB70;
    case 0x809AB72u: goto L_809AB72;
    default: goto bad;
    }
L_809AB24: cyc -= 2; CMP(r0, 0x2u);
L_809AB26: cyc -= 2; if (fz) { pc = 0x809AB9Cu; goto out; }
L_809AB28: cyc -= 2; { pc = 0x809ABC2u; goto out; }
L_809AB2A: cyc -= 2; r1 = 0x32u; NZ(r1);
L_809AB2C: cyc -= 2; r0 = ldrsh(r3 + r1);
L_809AB2E: cyc -= 2; ADDS(r0, r0, 0x14u);
L_809AB30: cyc -= 2; r3 = 0x32u; NZ(r3);
L_809AB32: cyc -= 2; r1 = ldrsh(r4 + r3);
L_809AB34: cyc -= 2; CMP(r0, r1);
L_809AB36: cyc -= 2; if (fn == fv) { pc = 0x809ABC2u; goto out; }
L_809AB38: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809AB3A: cyc -= 2; w8(r2 + 0, r0);
L_809AB3C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809AB3E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809AB40: cyc -= 2; r1 = rd8(r2 + 0);
L_809AB42: cyc -= 2; SUBS(r0, r0, 0x9u);
L_809AB44: cyc -= 2; r0 &= r1; NZ(r0);
L_809AB46: cyc -= 2; r1 = 0x5u; NZ(r1);
L_809AB48: cyc -= 2; { pc = 0x809AB96u; goto out; }
L_809AB4A: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_809AB4C: cyc -= 2; r0 = ldrsh(r3 + r5);
L_809AB4E: cyc -= 2; ADDS(r0, r0, 0x1Cu);
L_809AB50: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_809AB52: cyc -= 2; r1 = ldrsh(r4 + r5);
L_809AB54: cyc -= 2; CMP(r0, r1);
L_809AB56: cyc -= 2; if (fz || fn != fv) { pc = 0x809AB78u; goto out; }
L_809AB58: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809AB5A: cyc -= 2; w8(r2 + 0, r0);
L_809AB5C: cyc -= 2; r0 = 0x4022u;
L_809AB5E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809AB60: cyc -= 2; ADDS(r1, r1, 0x80u);
L_809AB62: cyc -= 2; r1 = ldr16(r1 + 0);
L_809AB64: cyc -= 2; ADDS(r1, r1, 0x2u);
L_809AB66: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809AB68: cyc -= 2; r14 = 0x7FFFB6Cu;
L_809AB6A: cyc -= 2; { u32 t = r14 + 1594; r14 = 0x809AB6Du; pc = t & ~1u; goto out; }
L_809AB6C: cyc -= 2; r0 = ldr32(r4 + 84);
L_809AB6E: cyc -= 2; r14 = 0x809AB72u;
L_809AB70: cyc -= 2; { u32 t = r14 + 118; r14 = 0x809AB73u; pc = t & ~1u; goto out; }
L_809AB72: cyc -= 2; { pc = 0x809ABC2u; goto out; }
    pc = 0x809AB74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8358(void)
{
    REGS();
    switch (pc) {
    case 0x809AB78u: goto L_809AB78;
    case 0x809AB7Au: goto L_809AB7A;
    case 0x809AB7Cu: goto L_809AB7C;
    case 0x809AB7Eu: goto L_809AB7E;
    case 0x809AB80u: goto L_809AB80;
    case 0x809AB82u: goto L_809AB82;
    case 0x809AB84u: goto L_809AB84;
    case 0x809AB86u: goto L_809AB86;
    case 0x809AB88u: goto L_809AB88;
    case 0x809AB8Au: goto L_809AB8A;
    case 0x809AB8Cu: goto L_809AB8C;
    case 0x809AB8Eu: goto L_809AB8E;
    case 0x809AB90u: goto L_809AB90;
    case 0x809AB92u: goto L_809AB92;
    case 0x809AB94u: goto L_809AB94;
    case 0x809AB96u: goto L_809AB96;
    case 0x809AB98u: goto L_809AB98;
    case 0x809AB9Au: goto L_809AB9A;
    case 0x809AB9Cu: goto L_809AB9C;
    case 0x809AB9Eu: goto L_809AB9E;
    case 0x809ABA0u: goto L_809ABA0;
    case 0x809ABA2u: goto L_809ABA2;
    case 0x809ABA4u: goto L_809ABA4;
    case 0x809ABA6u: goto L_809ABA6;
    case 0x809ABA8u: goto L_809ABA8;
    case 0x809ABAAu: goto L_809ABAA;
    case 0x809ABACu: goto L_809ABAC;
    case 0x809ABAEu: goto L_809ABAE;
    case 0x809ABB0u: goto L_809ABB0;
    case 0x809ABB2u: goto L_809ABB2;
    case 0x809ABB4u: goto L_809ABB4;
    case 0x809ABB6u: goto L_809ABB6;
    case 0x809ABB8u: goto L_809ABB8;
    case 0x809ABBAu: goto L_809ABBA;
    case 0x809ABBCu: goto L_809ABBC;
    case 0x809ABBEu: goto L_809ABBE;
    case 0x809ABC0u: goto L_809ABC0;
    case 0x809ABC2u: goto L_809ABC2;
    default: goto bad;
    }
L_809AB78: cyc -= 2; r1 = 0x32u; NZ(r1);
L_809AB7A: cyc -= 2; r0 = ldrsh(r3 + r1);
L_809AB7C: cyc -= 2; ADDS(r0, r0, 0x10u);
L_809AB7E: cyc -= 2; r3 = 0x32u; NZ(r3);
L_809AB80: cyc -= 2; r1 = ldrsh(r4 + r3);
L_809AB82: cyc -= 2; CMP(r0, r1);
L_809AB84: cyc -= 2; if (fz || fn != fv) goto L_809ABC2;
L_809AB86: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809AB88: cyc -= 2; w8(r2 + 0, r0);
L_809AB8A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809AB8C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809AB8E: cyc -= 2; r1 = rd8(r2 + 0);
L_809AB90: cyc -= 2; SUBS(r0, r0, 0x8u);
L_809AB92: cyc -= 2; r0 &= r1; NZ(r0);
L_809AB94: cyc -= 2; r1 = 0x4u; NZ(r1);
L_809AB96: cyc -= 2; r0 |= r1; NZ(r0);
L_809AB98: cyc -= 2; w8(r2 + 0, r0);
L_809AB9A: cyc -= 2; goto L_809ABC2;
L_809AB9C: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_809AB9E: cyc -= 2; r0 = ldrsh(r3 + r5);
L_809ABA0: cyc -= 2; ADDS(r0, r0, 0x20u);
L_809ABA2: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_809ABA4: cyc -= 2; r1 = ldrsh(r4 + r3);
L_809ABA6: cyc -= 2; CMP(r0, r1);
L_809ABA8: cyc -= 2; if (fn == fv) goto L_809ABC2;
L_809ABAA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809ABAC: cyc -= 2; w8(r2 + 0, r0);
L_809ABAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809ABB0: cyc -= 2; ADDS(r0, r0, 0x80u);
L_809ABB2: cyc -= 2; r0 = ldr16(r0 + 0);
L_809ABB4: cyc -= 2; ADDS(r0, r0, 0x2u);
L_809ABB6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809ABB8: cyc -= 2; r14 = 0x807ABBCu;
L_809ABBA: cyc -= 2; { u32 t = r14 + 2292; r14 = 0x809ABBDu; pc = t & ~1u; goto out; }
L_809ABBC: cyc -= 2; r0 = ldr32(r4 + 84);
L_809ABBE: cyc -= 2; r14 = 0x809ABC2u;
L_809ABC0: cyc -= 2; { u32 t = r14 + 90; r14 = 0x809ABC3u; pc = t & ~1u; goto out; }
L_809ABC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ABC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8359(void)
{
    REGS();
    switch (pc) {
    case 0x809ABC4u: goto L_809ABC4;
    case 0x809ABC6u: goto L_809ABC6;
    case 0x809ABC8u: goto L_809ABC8;
    case 0x809ABCAu: goto L_809ABCA;
    case 0x809ABCCu: goto L_809ABCC;
    case 0x809ABCEu: goto L_809ABCE;
    case 0x809ABD0u: goto L_809ABD0;
    case 0x809ABD2u: goto L_809ABD2;
    case 0x809ABD4u: goto L_809ABD4;
    case 0x809ABD6u: goto L_809ABD6;
    case 0x809ABD8u: goto L_809ABD8;
    case 0x809ABDAu: goto L_809ABDA;
    case 0x809ABDCu: goto L_809ABDC;
    case 0x809ABDEu: goto L_809ABDE;
    case 0x809ABE0u: goto L_809ABE0;
    case 0x809ABE2u: goto L_809ABE2;
    default: goto bad;
    }
L_809ABC4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809ABC6: cyc -= 2; ADDS(r0, r0, 0x80u);
L_809ABC8: cyc -= 2; r0 = ldr16(r0 + 0);
L_809ABCA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809ABCC: cyc -= 2; SUBS(r4, r4, 0x81u);
L_809ABCE: cyc -= 2; r5 = 0x2u; NZ(r5);
L_809ABD0: cyc -= 2; r0 = 0x4026u;
L_809ABD2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809ABD4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809ABD6: cyc -= 2; r14 = 0x7FFFBDAu;
L_809ABD8: cyc -= 2; { u32 t = r14 + 1484; r14 = 0x809ABDBu; pc = t & ~1u; goto out; }
L_809ABDA: cyc -= 2; SUBS(r5, r5, 0x1u);
L_809ABDC: cyc -= 2; ADDS(r4, r4, 0x1u);
L_809ABDE: cyc -= 2; CMP(r5, 0x0u);
L_809ABE0: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x809ABD0u; goto out; } goto L_809ABD0; }
L_809ABE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ABE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8360(void)
{
    REGS();
    switch (pc) {
    case 0x809ABE8u: goto L_809ABE8;
    case 0x809ABEAu: goto L_809ABEA;
    case 0x809ABECu: goto L_809ABEC;
    case 0x809ABEEu: goto L_809ABEE;
    case 0x809ABF0u: goto L_809ABF0;
    case 0x809ABF2u: goto L_809ABF2;
    case 0x809ABF4u: goto L_809ABF4;
    case 0x809ABF6u: goto L_809ABF6;
    case 0x809ABF8u: goto L_809ABF8;
    case 0x809ABFAu: goto L_809ABFA;
    case 0x809ABFCu: goto L_809ABFC;
    case 0x809ABFEu: goto L_809ABFE;
    case 0x809AC00u: goto L_809AC00;
    case 0x809AC02u: goto L_809AC02;
    case 0x809AC04u: goto L_809AC04;
    case 0x809AC06u: goto L_809AC06;
    case 0x809AC08u: goto L_809AC08;
    case 0x809AC0Au: goto L_809AC0A;
    case 0x809AC0Cu: goto L_809AC0C;
    case 0x809AC0Eu: goto L_809AC0E;
    case 0x809AC10u: goto L_809AC10;
    case 0x809AC12u: goto L_809AC12;
    case 0x809AC14u: goto L_809AC14;
    default: goto bad;
    }
L_809ABE8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809ABEA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809ABEC: cyc -= 2; ADDS(r1, r1, 0x84u);
L_809ABEE: cyc -= 2; r1 = rd8(r1 + 0);
L_809ABF0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809ABF2: cyc -= 2; r2 = 0x81234B0u;
L_809ABF4: cyc -= 2; ADDS(r5, r1, r2);
L_809ABF6: cyc -= 2; ADDS(r0, r0, 0x80u);
L_809ABF8: cyc -= 2; r0 = ldr16(r0 + 0);
L_809ABFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809ABFC: cyc -= 2; SUBS(r4, r4, 0x82u);
L_809ABFE: cyc -= 2; r6 = 0x4u; NZ(r6);
L_809AC00: cyc -= 2; r0 = ldr16(r5 + 0);
L_809AC02: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809AC04: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809AC06: cyc -= 2; r14 = 0x7FFFC0Au;
L_809AC08: cyc -= 2; { u32 t = r14 + 1436; r14 = 0x809AC0Bu; pc = t & ~1u; goto out; }
L_809AC0A: cyc -= 2; SUBS(r6, r6, 0x1u);
L_809AC0C: cyc -= 2; ADDS(r4, r4, 0x1u);
L_809AC0E: cyc -= 2; ADDS(r5, r5, 0x4u);
L_809AC10: cyc -= 2; CMP(r6, 0x0u);
L_809AC12: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x809AC00u; goto out; } goto L_809AC00; }
L_809AC14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AC16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8361(void)
{
    REGS();
    switch (pc) {
    case 0x809AC1Cu: goto L_809AC1C;
    case 0x809AC1Eu: goto L_809AC1E;
    case 0x809AC20u: goto L_809AC20;
    case 0x809AC22u: goto L_809AC22;
    case 0x809AC24u: goto L_809AC24;
    case 0x809AC26u: goto L_809AC26;
    case 0x809AC28u: goto L_809AC28;
    case 0x809AC2Au: goto L_809AC2A;
    case 0x809AC2Cu: goto L_809AC2C;
    case 0x809AC2Eu: goto L_809AC2E;
    case 0x809AC30u: goto L_809AC30;
    case 0x809AC32u: goto L_809AC32;
    case 0x809AC34u: goto L_809AC34;
    case 0x809AC36u: goto L_809AC36;
    case 0x809AC38u: goto L_809AC38;
    default: goto bad;
    }
L_809AC1C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809AC1E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_809AC20: cyc -= 2; r0 = ldr16(r0 + 0);
L_809AC22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809AC24: cyc -= 2; SUBS(r4, r4, 0x82u);
L_809AC26: cyc -= 2; r5 = 0x4u; NZ(r5);
L_809AC28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809AC2A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809AC2C: cyc -= 2; r14 = 0x807AC30u;
L_809AC2E: cyc -= 2; { u32 t = r14 + 2176; r14 = 0x809AC31u; pc = t & ~1u; goto out; }
L_809AC30: cyc -= 2; SUBS(r5, r5, 0x1u);
L_809AC32: cyc -= 2; ADDS(r4, r4, 0x1u);
L_809AC34: cyc -= 2; CMP(r5, 0x0u);
L_809AC36: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x809AC28u; goto out; } goto L_809AC28; }
L_809AC38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AC3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8362(void)
{
    REGS();
    switch (pc) {
    case 0x809AC3Cu: goto L_809AC3C;
    case 0x809AC3Eu: goto L_809AC3E;
    case 0x809AC40u: goto L_809AC40;
    case 0x809AC42u: goto L_809AC42;
    case 0x809AC44u: goto L_809AC44;
    case 0x809AC46u: goto L_809AC46;
    case 0x809AC48u: goto L_809AC48;
    case 0x809AC4Au: goto L_809AC4A;
    case 0x809AC4Cu: goto L_809AC4C;
    default: goto bad;
    }
L_809AC3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809AC3E: cyc -= 2; r2 = 0x81234C4u;
L_809AC40: cyc -= 2; r1 = rd8(r0 + 12);
L_809AC42: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809AC44: cyc -= 2; ADDS(r1, r1, r2);
L_809AC46: cyc -= 2; r1 = ldr32(r1 + 0);
L_809AC48: cyc -= 2; r14 = 0x8000C4Cu;
L_809AC4A: cyc -= 2; { u32 t = r14 + 752; r14 = 0x809AC4Du; pc = t & ~1u; goto out; }
L_809AC4C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AC4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8363(void)
{
    REGS();
    switch (pc) {
    case 0x809AC54u: goto L_809AC54;
    case 0x809AC56u: goto L_809AC56;
    case 0x809AC58u: goto L_809AC58;
    case 0x809AC5Au: goto L_809AC5A;
    case 0x809AC5Cu: goto L_809AC5C;
    case 0x809AC5Eu: goto L_809AC5E;
    case 0x809AC60u: goto L_809AC60;
    case 0x809AC62u: goto L_809AC62;
    case 0x809AC64u: goto L_809AC64;
    case 0x809AC66u: goto L_809AC66;
    case 0x809AC68u: goto L_809AC68;
    case 0x809AC6Au: goto L_809AC6A;
    case 0x809AC6Cu: goto L_809AC6C;
    case 0x809AC6Eu: goto L_809AC6E;
    case 0x809AC70u: goto L_809AC70;
    case 0x809AC72u: goto L_809AC72;
    case 0x809AC74u: goto L_809AC74;
    case 0x809AC76u: goto L_809AC76;
    case 0x809AC78u: goto L_809AC78;
    case 0x809AC7Au: goto L_809AC7A;
    case 0x809AC7Cu: goto L_809AC7C;
    case 0x809AC7Eu: goto L_809AC7E;
    case 0x809AC80u: goto L_809AC80;
    case 0x809AC82u: goto L_809AC82;
    case 0x809AC84u: goto L_809AC84;
    case 0x809AC86u: goto L_809AC86;
    case 0x809AC88u: goto L_809AC88;
    case 0x809AC8Au: goto L_809AC8A;
    case 0x809AC8Cu: goto L_809AC8C;
    case 0x809AC8Eu: goto L_809AC8E;
    case 0x809AC90u: goto L_809AC90;
    case 0x809AC92u: goto L_809AC92;
    case 0x809AC94u: goto L_809AC94;
    case 0x809AC96u: goto L_809AC96;
    case 0x809AC98u: goto L_809AC98;
    case 0x809AC9Au: goto L_809AC9A;
    case 0x809AC9Cu: goto L_809AC9C;
    case 0x809AC9Eu: goto L_809AC9E;
    case 0x809ACA0u: goto L_809ACA0;
    case 0x809ACA2u: goto L_809ACA2;
    case 0x809ACA4u: goto L_809ACA4;
    case 0x809ACA6u: goto L_809ACA6;
    case 0x809ACA8u: goto L_809ACA8;
    case 0x809ACAAu: goto L_809ACAA;
    case 0x809ACACu: goto L_809ACAC;
    case 0x809ACAEu: goto L_809ACAE;
    case 0x809ACB0u: goto L_809ACB0;
    case 0x809ACB2u: goto L_809ACB2;
    case 0x809ACB4u: goto L_809ACB4;
    case 0x809ACB6u: goto L_809ACB6;
    case 0x809ACB8u: goto L_809ACB8;
    case 0x809ACBAu: goto L_809ACBA;
    case 0x809ACBCu: goto L_809ACBC;
    case 0x809ACBEu: goto L_809ACBE;
    case 0x809ACC0u: goto L_809ACC0;
    case 0x809ACC2u: goto L_809ACC2;
    case 0x809ACC4u: goto L_809ACC4;
    case 0x809ACC6u: goto L_809ACC6;
    case 0x809ACC8u: goto L_809ACC8;
    case 0x809ACCAu: goto L_809ACCA;
    case 0x809ACCCu: goto L_809ACCC;
    case 0x809ACCEu: goto L_809ACCE;
    case 0x809ACD0u: goto L_809ACD0;
    case 0x809ACD2u: goto L_809ACD2;
    case 0x809ACD4u: goto L_809ACD4;
    case 0x809ACD6u: goto L_809ACD6;
    case 0x809ACD8u: goto L_809ACD8;
    case 0x809ACDAu: goto L_809ACDA;
    case 0x809ACDCu: goto L_809ACDC;
    case 0x809ACDEu: goto L_809ACDE;
    case 0x809ACE0u: goto L_809ACE0;
    case 0x809ACE2u: goto L_809ACE2;
    case 0x809ACE4u: goto L_809ACE4;
    case 0x809ACE6u: goto L_809ACE6;
    case 0x809ACE8u: goto L_809ACE8;
    case 0x809ACEAu: goto L_809ACEA;
    case 0x809ACECu: goto L_809ACEC;
    case 0x809ACEEu: goto L_809ACEE;
    case 0x809ACF0u: goto L_809ACF0;
    case 0x809ACF2u: goto L_809ACF2;
    case 0x809ACF4u: goto L_809ACF4;
    case 0x809ACF6u: goto L_809ACF6;
    case 0x809ACF8u: goto L_809ACF8;
    case 0x809ACFAu: goto L_809ACFA;
    case 0x809ACFCu: goto L_809ACFC;
    case 0x809ACFEu: goto L_809ACFE;
    case 0x809AD00u: goto L_809AD00;
    case 0x809AD02u: goto L_809AD02;
    case 0x809AD04u: goto L_809AD04;
    case 0x809AD06u: goto L_809AD06;
    case 0x809AD08u: goto L_809AD08;
    case 0x809AD0Au: goto L_809AD0A;
    case 0x809AD0Cu: goto L_809AD0C;
    case 0x809AD0Eu: goto L_809AD0E;
    case 0x809AD10u: goto L_809AD10;
    default: goto bad;
    }
L_809AC54: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809AC56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809AC58: cyc -= 2; r0 = rd8(r4 + 10);
L_809AC5A: cyc -= 2; ADDS(r0, r0, 0x39u);
L_809AC5C: cyc -= 2; r14 = 0x807BC60u;
L_809AC5E: cyc -= 2; { u32 t = r14 + 2120; r14 = 0x809AC61u; pc = t & ~1u; goto out; }
L_809AC60: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809AC62: cyc -= 2; r0 = rd8(r4 + 11);
L_809AC64: cyc -= 2; CMP(r0, 0x3u);
L_809AC66: cyc -= 2; if (fz) goto L_809AC72;
L_809AC68: cyc -= 2; CMP(r5, 0x0u);
L_809AC6A: cyc -= 2; if (fz) goto L_809AC8E;
L_809AC6C: cyc -= 2; r14 = 0x805DC70u;
L_809AC6E: cyc -= 2; { u32 t = r14 + 1432; r14 = 0x809AC71u; pc = t & ~1u; goto out; }
L_809AC70: cyc -= 2; goto L_809AC8E;
L_809AC72: cyc -= 2; r0 = 0x73u; NZ(r0);
L_809AC74: cyc -= 2; r14 = 0x807BC78u;
L_809AC76: cyc -= 2; { u32 t = r14 + 2428; r14 = 0x809AC79u; pc = t & ~1u; goto out; }
L_809AC78: cyc -= 2; CMP(r0, 0x0u);
L_809AC7A: cyc -= 2; if (fz) goto L_809AC80;
L_809AC7C: cyc -= 2; r14 = 0x805DC80u;
L_809AC7E: cyc -= 2; { u32 t = r14 + 1416; r14 = 0x809AC81u; pc = t & ~1u; goto out; }
L_809AC80: cyc -= 2; CMP(r5, 0x2u);
L_809AC82: cyc -= 2; if (fz) goto L_809AC8E;
L_809AC84: cyc -= 2; r1 = rd8(r4 + 24);
L_809AC86: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809AC88: cyc -= 2; SUBS(r0, 0u, r0);
L_809AC8A: cyc -= 2; r0 &= r1; NZ(r0);
L_809AC8C: cyc -= 2; w8(r4 + 24, r0);
L_809AC8E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809AC90: cyc -= 2; ADDS(r1, r1, 0x63u);
L_809AC92: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809AC94: cyc -= 2; w8(r1 + 0, r0);
L_809AC96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809AC98: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809AC9A: cyc -= 2; r0 = ldr16(r0 + 0);
L_809AC9C: cyc -= 2; r14 = 0x807BCA0u;
L_809AC9E: cyc -= 2; { u32 t = r14 + 2408; r14 = 0x809ACA1u; pc = t & ~1u; goto out; }
L_809ACA0: cyc -= 2; CMP(r0, 0x0u);
L_809ACA2: cyc -= 2; if (fz) goto L_809ACB4;
L_809ACA4: cyc -= 2; r0 = rd8(r4 + 11);
L_809ACA6: cyc -= 2; CMP(r0, 0x0u);
L_809ACA8: cyc -= 2; if (!fz) goto L_809ACB0;
L_809ACAA: cyc -= 2; r0 = ldr16(r4 + 50);
L_809ACAC: cyc -= 2; ADDS(r0, r0, 0x30u);
L_809ACAE: cyc -= 2; w16(r4 + 50, r0);
L_809ACB0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809ACB2: cyc -= 2; w8(r4 + 11, r0);
L_809ACB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809ACB6: cyc -= 2; r14 = 0x8015CBAu;
L_809ACB8: cyc -= 2; { u32 t = r14 + 3470; r14 = 0x809ACBBu; pc = t & ~1u; goto out; }
L_809ACBA: cyc -= 2; r1 = rd8(r4 + 10);
L_809ACBC: cyc -= 2; ADDS(r1, r1, 0x39u);
L_809ACBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809ACC0: cyc -= 2; r14 = 0x8003CC4u;
L_809ACC2: cyc -= 2; { u32 t = r14 + 1664; r14 = 0x809ACC5u; pc = t & ~1u; goto out; }
L_809ACC4: cyc -= 2; r1 = rd8(r4 + 11);
L_809ACC6: cyc -= 2; CMP(r1, 0x1u);
L_809ACC8: cyc -= 2; if (fz) goto L_809ACFC;
L_809ACCA: cyc -= 2; CMP(r1, 0x1u);
L_809ACCC: cyc -= 2; if (!fz && fn == fv) goto L_809ACD4;
L_809ACCE: cyc -= 2; CMP(r1, 0x0u);
L_809ACD0: cyc -= 2; if (fz) goto L_809ACDE;
L_809ACD2: cyc -= 2; { pc = 0x809AD36u; goto out; }
L_809ACD4: cyc -= 2; CMP(r1, 0x2u);
L_809ACD6: cyc -= 2; if (fz) { pc = 0x809AD18u; goto out; }
L_809ACD8: cyc -= 2; CMP(r1, 0x3u);
L_809ACDA: cyc -= 2; if (fz) { pc = 0x809AD1Eu; goto out; }
L_809ACDC: cyc -= 2; { pc = 0x809AD36u; goto out; }
L_809ACDE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809ACE0: cyc -= 2; w8(r4 + 12, r0);
L_809ACE2: cyc -= 2; r0 = 0x16u; NZ(r0);
L_809ACE4: cyc -= 2; w8(r4 + 14, r0);
L_809ACE6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809ACE8: cyc -= 2; w8(r4 + 15, r0);
L_809ACEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809ACEC: cyc -= 2; ADDS(r0, r0, 0x80u);
L_809ACEE: cyc -= 2; w8(r0 + 0, r1);
L_809ACF0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809ACF2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809ACF4: cyc -= 2; r1 = rd8(r2 + 0);
L_809ACF6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809ACF8: cyc -= 2; SUBS(r0, 0u, r0);
L_809ACFA: cyc -= 2; { pc = 0x809AD2Eu; goto out; }
L_809ACFC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809ACFE: cyc -= 2; w8(r4 + 12, r0);
L_809AD00: cyc -= 2; r0 = 0x3000BF0u;
L_809AD02: cyc -= 2; r0 = ldr16(r0 + 12);
L_809AD04: cyc -= 2; SUBS(r0, r0, 0x10u);
L_809AD06: cyc -= 2; r1 = ldr16(r4 + 50);
L_809AD08: cyc -= 2; SUBS(r1, r1, r0);
L_809AD0A: cyc -= 2; r0 = ldr16(r4 + 54);
L_809AD0C: cyc -= 2; SUBS(r0, r0, r1);
L_809AD0E: cyc -= 2; w16(r4 + 54, r0);
L_809AD10: cyc -= 2; { pc = 0x809AD36u; goto out; }
    pc = 0x809AD12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8364(void)
{
    REGS();
    switch (pc) {
    case 0x809AD18u: goto L_809AD18;
    case 0x809AD1Au: goto L_809AD1A;
    case 0x809AD1Cu: goto L_809AD1C;
    case 0x809AD1Eu: goto L_809AD1E;
    case 0x809AD20u: goto L_809AD20;
    case 0x809AD22u: goto L_809AD22;
    case 0x809AD24u: goto L_809AD24;
    case 0x809AD26u: goto L_809AD26;
    case 0x809AD28u: goto L_809AD28;
    case 0x809AD2Au: goto L_809AD2A;
    case 0x809AD2Cu: goto L_809AD2C;
    case 0x809AD2Eu: goto L_809AD2E;
    case 0x809AD30u: goto L_809AD30;
    case 0x809AD32u: goto L_809AD32;
    case 0x809AD34u: goto L_809AD34;
    case 0x809AD36u: goto L_809AD36;
    case 0x809AD38u: goto L_809AD38;
    case 0x809AD3Au: goto L_809AD3A;
    case 0x809AD3Cu: goto L_809AD3C;
    case 0x809AD3Eu: goto L_809AD3E;
    case 0x809AD40u: goto L_809AD40;
    case 0x809AD42u: goto L_809AD42;
    case 0x809AD44u: goto L_809AD44;
    case 0x809AD46u: goto L_809AD46;
    case 0x809AD48u: goto L_809AD48;
    case 0x809AD4Au: goto L_809AD4A;
    case 0x809AD4Cu: goto L_809AD4C;
    case 0x809AD4Eu: goto L_809AD4E;
    case 0x809AD50u: goto L_809AD50;
    case 0x809AD52u: goto L_809AD52;
    case 0x809AD54u: goto L_809AD54;
    case 0x809AD56u: goto L_809AD56;
    case 0x809AD58u: goto L_809AD58;
    case 0x809AD5Au: goto L_809AD5A;
    case 0x809AD5Cu: goto L_809AD5C;
    case 0x809AD5Eu: goto L_809AD5E;
    case 0x809AD60u: goto L_809AD60;
    case 0x809AD62u: goto L_809AD62;
    case 0x809AD64u: goto L_809AD64;
    case 0x809AD66u: goto L_809AD66;
    case 0x809AD68u: goto L_809AD68;
    case 0x809AD6Au: goto L_809AD6A;
    case 0x809AD6Cu: goto L_809AD6C;
    case 0x809AD6Eu: goto L_809AD6E;
    case 0x809AD70u: goto L_809AD70;
    case 0x809AD72u: goto L_809AD72;
    case 0x809AD74u: goto L_809AD74;
    case 0x809AD76u: goto L_809AD76;
    case 0x809AD78u: goto L_809AD78;
    case 0x809AD7Au: goto L_809AD7A;
    case 0x809AD7Cu: goto L_809AD7C;
    case 0x809AD7Eu: goto L_809AD7E;
    case 0x809AD80u: goto L_809AD80;
    case 0x809AD82u: goto L_809AD82;
    case 0x809AD84u: goto L_809AD84;
    case 0x809AD86u: goto L_809AD86;
    case 0x809AD88u: goto L_809AD88;
    case 0x809AD8Au: goto L_809AD8A;
    case 0x809AD8Cu: goto L_809AD8C;
    case 0x809AD8Eu: goto L_809AD8E;
    case 0x809AD90u: goto L_809AD90;
    case 0x809AD92u: goto L_809AD92;
    case 0x809AD94u: goto L_809AD94;
    case 0x809AD96u: goto L_809AD96;
    case 0x809AD98u: goto L_809AD98;
    case 0x809AD9Au: goto L_809AD9A;
    case 0x809AD9Cu: goto L_809AD9C;
    default: goto bad;
    }
L_809AD18: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809AD1A: cyc -= 2; w8(r4 + 12, r0);
L_809AD1C: cyc -= 2; goto L_809AD36;
L_809AD1E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809AD20: cyc -= 2; r0 = 0x5u; NZ(r0);
L_809AD22: cyc -= 2; w8(r4 + 12, r0);
L_809AD24: cyc -= 2; w8(r4 + 13, r1);
L_809AD26: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809AD28: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809AD2A: cyc -= 2; r1 = rd8(r2 + 0);
L_809AD2C: cyc -= 2; SUBS(r0, r0, 0xDu);
L_809AD2E: cyc -= 2; r0 &= r1; NZ(r0);
L_809AD30: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809AD32: cyc -= 2; r0 |= r1; NZ(r0);
L_809AD34: cyc -= 2; w8(r2 + 0, r0);
L_809AD36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809AD38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809AD3A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809AD3C: cyc -= 2; r14 = 0x8003D40u;
L_809AD3E: cyc -= 2; { u32 t = r14 + 1972; r14 = 0x809AD41u; pc = t & ~1u; goto out; }
L_809AD40: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809AD42: cyc -= 2; ADDS(r1, r1, 0x80u);
L_809AD44: cyc -= 2; r0 = rd8(r1 + 0);
L_809AD46: cyc -= 2; CMP(r0, 0x0u);
L_809AD48: cyc -= 2; if (fz) goto L_809AD50;
L_809AD4A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809AD4C: cyc -= 2; w8(r1 + 0, r0);
L_809AD4E: cyc -= 2; { pc = 0x809ADB0u; goto out; }
L_809AD50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809AD52: cyc -= 2; r14 = 0x809AD56u;
L_809AD54: cyc -= 2; { u32 t = r14 + 450; r14 = 0x809AD57u; pc = t & ~1u; goto out; }
L_809AD56: cyc -= 2; CMP(r0, 0x0u);
L_809AD58: cyc -= 2; if (fz) { pc = 0x809ADACu; goto out; }
L_809AD5A: cyc -= 2; r0 = rd8(r4 + 14);
L_809AD5C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809AD5E: cyc -= 2; w8(r4 + 14, r0);
L_809AD60: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809AD62: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_809AD64: cyc -= 2; CMP(r3, 0x0u);
L_809AD66: cyc -= 2; if (!fz) { pc = 0x809ADB0u; goto out; }
L_809AD68: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809AD6A: cyc -= 2; w8(r4 + 12, r0);
L_809AD6C: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_809AD6E: cyc -= 2; w8(r4 + 14, r0);
L_809AD70: cyc -= 2; r0 = 0x40u; NZ(r0);
L_809AD72: cyc -= 2; w16(r4 + 36, r0);
L_809AD74: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809AD76: cyc -= 2; w8(r4 + 21, r0);
L_809AD78: cyc -= 2; r2 = 0x3003F80u;
L_809AD7A: cyc -= 2; r0 = 0x9Eu; NZ(r0);
L_809AD7C: cyc -= 2; w8(r2 + 6, r0);
L_809AD7E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_809AD80: cyc -= 2; w8(r2 + 12, r0);
L_809AD82: cyc -= 2; r0 = ldr32(r2 + 48);
L_809AD84: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809AD86: cyc -= 2; r0 |= r1; NZ(r0);
L_809AD88: cyc -= 2; w32(r2 + 48, r0);
L_809AD8A: cyc -= 2; r1 = 0x3001160u;
L_809AD8C: cyc -= 2; w16(r1 + 44, r3);
L_809AD8E: cyc -= 2; w16(r1 + 48, r3);
L_809AD90: cyc -= 2; r0 = rd8(r1 + 20);
L_809AD92: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809AD94: cyc -= 2; w8(r1 + 21, r0);
L_809AD96: cyc -= 2; r0 = 0x10Fu;
L_809AD98: cyc -= 2; r14 = 0x8003D9Cu;
L_809AD9A: cyc -= 2; { u32 t = r14 + 1924; r14 = 0x809AD9Du; pc = t & ~1u; goto out; }
L_809AD9C: cyc -= 2; { pc = 0x809ADB0u; goto out; }
    pc = 0x809AD9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8365(void)
{
    REGS();
    switch (pc) {
    case 0x809ADACu: goto L_809ADAC;
    case 0x809ADAEu: goto L_809ADAE;
    case 0x809ADB0u: goto L_809ADB0;
    default: goto bad;
    }
L_809ADAC: cyc -= 2; r0 = 0x16u; NZ(r0);
L_809ADAE: cyc -= 2; w8(r4 + 14, r0);
L_809ADB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ADB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8366(void)
{
    REGS();
    switch (pc) {
    case 0x809ADB4u: goto L_809ADB4;
    case 0x809ADB6u: goto L_809ADB6;
    case 0x809ADB8u: goto L_809ADB8;
    case 0x809ADBAu: goto L_809ADBA;
    case 0x809ADBCu: goto L_809ADBC;
    case 0x809ADBEu: goto L_809ADBE;
    case 0x809ADC0u: goto L_809ADC0;
    case 0x809ADC2u: goto L_809ADC2;
    case 0x809ADC4u: goto L_809ADC4;
    case 0x809ADC6u: goto L_809ADC6;
    case 0x809ADC8u: goto L_809ADC8;
    case 0x809ADCAu: goto L_809ADCA;
    case 0x809ADCCu: goto L_809ADCC;
    case 0x809ADCEu: goto L_809ADCE;
    case 0x809ADD0u: goto L_809ADD0;
    case 0x809ADD2u: goto L_809ADD2;
    case 0x809ADD4u: goto L_809ADD4;
    case 0x809ADD6u: goto L_809ADD6;
    case 0x809ADD8u: goto L_809ADD8;
    case 0x809ADDAu: goto L_809ADDA;
    case 0x809ADDCu: goto L_809ADDC;
    case 0x809ADDEu: goto L_809ADDE;
    case 0x809ADE0u: goto L_809ADE0;
    case 0x809ADE2u: goto L_809ADE2;
    case 0x809ADE4u: goto L_809ADE4;
    case 0x809ADE6u: goto L_809ADE6;
    case 0x809ADE8u: goto L_809ADE8;
    case 0x809ADEAu: goto L_809ADEA;
    case 0x809ADECu: goto L_809ADEC;
    case 0x809ADEEu: goto L_809ADEE;
    case 0x809ADF0u: goto L_809ADF0;
    case 0x809ADF2u: goto L_809ADF2;
    case 0x809ADF4u: goto L_809ADF4;
    case 0x809ADF6u: goto L_809ADF6;
    case 0x809ADF8u: goto L_809ADF8;
    case 0x809ADFAu: goto L_809ADFA;
    default: goto bad;
    }
L_809ADB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809ADB6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809ADB8: cyc -= 2; r0 = rd8(r2 + 14);
L_809ADBA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809ADBC: cyc -= 2; w8(r2 + 14, r0);
L_809ADBE: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_809ADC0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809ADC2: cyc -= 2; CMP(r0, 0x0u);
L_809ADC4: cyc -= 2; if (!fz) goto L_809ADF4;
L_809ADC6: cyc -= 2; r0 = rd8(r2 + 15);
L_809ADC8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809ADCA: cyc -= 2; w8(r2 + 15, r0);
L_809ADCC: cyc -= 2; r0 &= r1; NZ(r0);
L_809ADCE: cyc -= 2; CMP(r0, 0x0u);
L_809ADD0: cyc -= 2; if (!fz) goto L_809ADE4;
L_809ADD2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809ADD4: cyc -= 2; w8(r2 + 12, r0);
L_809ADD6: cyc -= 2; r0 = ldr16(r2 + 50);
L_809ADD8: cyc -= 2; ADDS(r0, r0, 0x20u);
L_809ADDA: cyc -= 2; w16(r2 + 50, r0);
L_809ADDC: cyc -= 2; r0 = ldr16(r2 + 54);
L_809ADDE: cyc -= 2; SUBS(r0, r0, 0x20u);
L_809ADE0: cyc -= 2; w16(r2 + 54, r0);
L_809ADE2: cyc -= 2; goto L_809ADF4;
L_809ADE4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809ADE6: cyc -= 2; w8(r2 + 12, r0);
L_809ADE8: cyc -= 2; r0 = 0x16u; NZ(r0);
L_809ADEA: cyc -= 2; w8(r2 + 14, r0);
L_809ADEC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_809ADEE: cyc -= 2; ADDS(r1, r1, 0x80u);
L_809ADF0: cyc -= 2; r0 = 0x18u; NZ(r0);
L_809ADF2: cyc -= 2; w8(r1 + 0, r0);
L_809ADF4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809ADF6: cyc -= 2; r14 = 0x806EDFAu;
L_809ADF8: cyc -= 2; { u32 t = r14 + 738; r14 = 0x809ADFBu; pc = t & ~1u; goto out; }
L_809ADFA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809ADFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8367(void)
{
    REGS();
    switch (pc) {
    case 0x809ADFCu: goto L_809ADFC;
    case 0x809ADFEu: goto L_809ADFE;
    case 0x809AE00u: goto L_809AE00;
    case 0x809AE02u: goto L_809AE02;
    case 0x809AE04u: goto L_809AE04;
    case 0x809AE06u: goto L_809AE06;
    case 0x809AE08u: goto L_809AE08;
    case 0x809AE0Au: goto L_809AE0A;
    case 0x809AE0Cu: goto L_809AE0C;
    case 0x809AE0Eu: goto L_809AE0E;
    case 0x809AE10u: goto L_809AE10;
    case 0x809AE12u: goto L_809AE12;
    case 0x809AE14u: goto L_809AE14;
    case 0x809AE16u: goto L_809AE16;
    case 0x809AE18u: goto L_809AE18;
    case 0x809AE1Au: goto L_809AE1A;
    case 0x809AE1Cu: goto L_809AE1C;
    case 0x809AE1Eu: goto L_809AE1E;
    case 0x809AE20u: goto L_809AE20;
    case 0x809AE22u: goto L_809AE22;
    case 0x809AE24u: goto L_809AE24;
    case 0x809AE26u: goto L_809AE26;
    case 0x809AE28u: goto L_809AE28;
    case 0x809AE2Au: goto L_809AE2A;
    case 0x809AE2Cu: goto L_809AE2C;
    case 0x809AE2Eu: goto L_809AE2E;
    case 0x809AE30u: goto L_809AE30;
    case 0x809AE32u: goto L_809AE32;
    case 0x809AE34u: goto L_809AE34;
    case 0x809AE36u: goto L_809AE36;
    case 0x809AE38u: goto L_809AE38;
    case 0x809AE3Au: goto L_809AE3A;
    case 0x809AE3Cu: goto L_809AE3C;
    case 0x809AE3Eu: goto L_809AE3E;
    case 0x809AE40u: goto L_809AE40;
    default: goto bad;
    }
L_809ADFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809ADFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809AE00: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_809AE02: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_809AE04: cyc -= 2; r14 = 0x8003E08u;
L_809AE06: cyc -= 2; { u32 t = r14 + 1916; r14 = 0x809AE09u; pc = t & ~1u; goto out; }
L_809AE08: cyc -= 2; CMP(r0, 0x1u);
L_809AE0A: cyc -= 2; if (!fz) goto L_809AE40;
L_809AE0C: cyc -= 2; r2 = 0x4u; NZ(r2);
L_809AE0E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809AE10: cyc -= 2; w8(r4 + 12, r0);
L_809AE12: cyc -= 2; ADDS(r3, r4, 0x0u);
L_809AE14: cyc -= 2; ADDS(r3, r3, 0x29u);
L_809AE16: cyc -= 2; r1 = rd8(r3 + 0);
L_809AE18: cyc -= 2; SUBS(r0, r0, 0xCu);
L_809AE1A: cyc -= 2; r0 &= r1; NZ(r0);
L_809AE1C: cyc -= 2; r0 |= r2; NZ(r0);
L_809AE1E: cyc -= 2; w8(r3 + 0, r0);
L_809AE20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809AE22: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809AE24: cyc -= 2; r0 = ldr16(r0 + 0);
L_809AE26: cyc -= 2; r14 = 0x807BE2Au;
L_809AE28: cyc -= 2; { u32 t = r14 + 2242; r14 = 0x809AE2Bu; pc = t & ~1u; goto out; }
L_809AE2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809AE2C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_809AE2E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809AE30: cyc -= 2; r14 = 0x80A1E34u;
L_809AE32: cyc -= 2; { u32 t = r14 + 916; r14 = 0x809AE35u; pc = t & ~1u; goto out; }
L_809AE34: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809AE36: cyc -= 2; CMP(r1, 0x0u);
L_809AE38: cyc -= 2; if (fz) goto L_809AE40;
L_809AE3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809AE3C: cyc -= 2; r14 = 0x806EE40u;
L_809AE3E: cyc -= 2; { u32 t = r14 + 1712; r14 = 0x809AE41u; pc = t & ~1u; goto out; }
L_809AE40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AE42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8368(void)
{
    REGS();
    switch (pc) {
    case 0x809AE44u: goto L_809AE44;
    case 0x809AE46u: goto L_809AE46;
    case 0x809AE48u: goto L_809AE48;
    case 0x809AE4Au: goto L_809AE4A;
    case 0x809AE4Cu: goto L_809AE4C;
    case 0x809AE4Eu: goto L_809AE4E;
    case 0x809AE50u: goto L_809AE50;
    case 0x809AE52u: goto L_809AE52;
    case 0x809AE54u: goto L_809AE54;
    case 0x809AE56u: goto L_809AE56;
    case 0x809AE58u: goto L_809AE58;
    case 0x809AE5Au: goto L_809AE5A;
    default: goto bad;
    }
L_809AE44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809AE46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809AE48: cyc -= 2; r0 = 0x3003F80u;
L_809AE4A: cyc -= 2; r0 = ldr32(r0 + 48);
L_809AE4C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809AE4E: cyc -= 2; r0 &= r1; NZ(r0);
L_809AE50: cyc -= 2; CMP(r0, 0x0u);
L_809AE52: cyc -= 2; if (fz) { pc = 0x809AE60u; goto out; }
L_809AE54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809AE56: cyc -= 2; r14 = 0x8003E5Au;
L_809AE58: cyc -= 2; { u32 t = r14 + 1690; r14 = 0x809AE5Bu; pc = t & ~1u; goto out; }
L_809AE5A: cyc -= 2; { pc = 0x809AE7Au; goto out; }
    pc = 0x809AE5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8369(void)
{
    REGS();
    switch (pc) {
    case 0x809AE60u: goto L_809AE60;
    case 0x809AE62u: goto L_809AE62;
    case 0x809AE64u: goto L_809AE64;
    case 0x809AE66u: goto L_809AE66;
    case 0x809AE68u: goto L_809AE68;
    case 0x809AE6Au: goto L_809AE6A;
    case 0x809AE6Cu: goto L_809AE6C;
    case 0x809AE6Eu: goto L_809AE6E;
    case 0x809AE70u: goto L_809AE70;
    case 0x809AE72u: goto L_809AE72;
    case 0x809AE74u: goto L_809AE74;
    case 0x809AE76u: goto L_809AE76;
    case 0x809AE78u: goto L_809AE78;
    case 0x809AE7Au: goto L_809AE7A;
    case 0x809AE7Cu: goto L_809AE7C;
    case 0x809AE7Eu: goto L_809AE7E;
    case 0x809AE80u: goto L_809AE80;
    case 0x809AE82u: goto L_809AE82;
    case 0x809AE84u: goto L_809AE84;
    case 0x809AE86u: goto L_809AE86;
    case 0x809AE88u: goto L_809AE88;
    case 0x809AE8Au: goto L_809AE8A;
    case 0x809AE8Cu: goto L_809AE8C;
    case 0x809AE8Eu: goto L_809AE8E;
    case 0x809AE90u: goto L_809AE90;
    case 0x809AE92u: goto L_809AE92;
    case 0x809AE94u: goto L_809AE94;
    case 0x809AE96u: goto L_809AE96;
    case 0x809AE98u: goto L_809AE98;
    case 0x809AE9Au: goto L_809AE9A;
    case 0x809AE9Cu: goto L_809AE9C;
    case 0x809AE9Eu: goto L_809AE9E;
    case 0x809AEA0u: goto L_809AEA0;
    case 0x809AEA2u: goto L_809AEA2;
    case 0x809AEA4u: goto L_809AEA4;
    case 0x809AEA6u: goto L_809AEA6;
    case 0x809AEA8u: goto L_809AEA8;
    case 0x809AEAAu: goto L_809AEAA;
    case 0x809AEACu: goto L_809AEAC;
    case 0x809AEAEu: goto L_809AEAE;
    case 0x809AEB0u: goto L_809AEB0;
    case 0x809AEB2u: goto L_809AEB2;
    case 0x809AEB4u: goto L_809AEB4;
    case 0x809AEB6u: goto L_809AEB6;
    case 0x809AEB8u: goto L_809AEB8;
    case 0x809AEBAu: goto L_809AEBA;
    case 0x809AEBCu: goto L_809AEBC;
    case 0x809AEBEu: goto L_809AEBE;
    case 0x809AEC0u: goto L_809AEC0;
    case 0x809AEC2u: goto L_809AEC2;
    case 0x809AEC4u: goto L_809AEC4;
    case 0x809AEC6u: goto L_809AEC6;
    case 0x809AEC8u: goto L_809AEC8;
    case 0x809AECAu: goto L_809AECA;
    case 0x809AECCu: goto L_809AECC;
    case 0x809AECEu: goto L_809AECE;
    case 0x809AED0u: goto L_809AED0;
    case 0x809AED2u: goto L_809AED2;
    case 0x809AED4u: goto L_809AED4;
    case 0x809AED6u: goto L_809AED6;
    case 0x809AED8u: goto L_809AED8;
    case 0x809AEDAu: goto L_809AEDA;
    case 0x809AEDCu: goto L_809AEDC;
    case 0x809AEDEu: goto L_809AEDE;
    case 0x809AEE0u: goto L_809AEE0;
    case 0x809AEE2u: goto L_809AEE2;
    case 0x809AEE4u: goto L_809AEE4;
    case 0x809AEE6u: goto L_809AEE6;
    case 0x809AEE8u: goto L_809AEE8;
    case 0x809AEEAu: goto L_809AEEA;
    case 0x809AEECu: goto L_809AEEC;
    case 0x809AEEEu: goto L_809AEEE;
    case 0x809AEF0u: goto L_809AEF0;
    case 0x809AEF2u: goto L_809AEF2;
    case 0x809AEF4u: goto L_809AEF4;
    case 0x809AEF6u: goto L_809AEF6;
    case 0x809AEF8u: goto L_809AEF8;
    case 0x809AEFAu: goto L_809AEFA;
    case 0x809AEFCu: goto L_809AEFC;
    case 0x809AEFEu: goto L_809AEFE;
    case 0x809AF00u: goto L_809AF00;
    case 0x809AF02u: goto L_809AF02;
    case 0x809AF04u: goto L_809AF04;
    case 0x809AF06u: goto L_809AF06;
    case 0x809AF08u: goto L_809AF08;
    case 0x809AF0Au: goto L_809AF0A;
    case 0x809AF0Cu: goto L_809AF0C;
    case 0x809AF0Eu: goto L_809AF0E;
    case 0x809AF10u: goto L_809AF10;
    case 0x809AF12u: goto L_809AF12;
    default: goto bad;
    }
L_809AE60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809AE62: cyc -= 2; r14 = 0x8016E66u;
L_809AE64: cyc -= 2; { u32 t = r14 + 2594; r14 = 0x809AE67u; pc = t & ~1u; goto out; }
L_809AE66: cyc -= 2; CMP(r0, 0x0u);
L_809AE68: cyc -= 2; if (fz) goto L_809AE7A;
L_809AE6A: cyc -= 2; r0 = rd8(r4 + 10);
L_809AE6C: cyc -= 2; ADDS(r0, r0, 0x39u);
L_809AE6E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809AE70: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809AE72: cyc -= 2; r14 = 0x80A6E76u;
L_809AE74: cyc -= 2; { u32 t = r14 + 1410; r14 = 0x809AE77u; pc = t & ~1u; goto out; }
L_809AE76: cyc -= 2; r14 = 0x805DE7Au;
L_809AE78: cyc -= 2; { u32 t = r14 + 910; r14 = 0x809AE7Bu; pc = t & ~1u; goto out; }
L_809AE7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809AE7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809AE7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809AE80: cyc -= 2; r1 = rd8(r4 + 24);
L_809AE82: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_809AE84: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r5 = v >> 30; NZ(r5); }
L_809AE86: cyc -= 2; CMP(r5, 0x1u);
L_809AE88: cyc -= 2; if (!fz) goto L_809AED6;
L_809AE8A: cyc -= 2; r0 = rd8(r4 + 13);
L_809AE8C: cyc -= 2; CMP(r0, 0x0u);
L_809AE8E: cyc -= 2; if (fz) goto L_809AE96;
L_809AE90: cyc -= 2; CMP(r0, 0x1u);
L_809AE92: cyc -= 2; if (fz) goto L_809AEC0;
L_809AE94: cyc -= 2; goto L_809AF12;
L_809AE96: cyc -= 2; r0 = 0x7u; NZ(r0);
L_809AE98: cyc -= 2; r1 = 0x1Au; NZ(r1);
L_809AE9A: cyc -= 2; r2 = 0x7u; NZ(r2);
L_809AE9C: cyc -= 2; r14 = 0x805DEA0u;
L_809AE9E: cyc -= 2; { u32 t = r14 + 1768; r14 = 0x809AEA1u; pc = t & ~1u; goto out; }
L_809AEA0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809AEA2: cyc -= 2; CMP(r2, 0x0u);
L_809AEA4: cyc -= 2; if (fz) goto L_809AF12;
L_809AEA6: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809AEA8: cyc -= 2; r1 = ldrsh(r2 + r0);
L_809AEAA: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_809AEAC: cyc -= 2; r0 = ldrsh(r4 + r3);
L_809AEAE: cyc -= 2; CMP(r1, r0);
L_809AEB0: cyc -= 2; if (fn != fv) goto L_809AF12;
L_809AEB2: cyc -= 2; r0 = rd8(r2 + 20);
L_809AEB4: cyc -= 2; CMP(r0, 0x4u);
L_809AEB6: cyc -= 2; if (!fz) goto L_809AF12;
L_809AEB8: cyc -= 2; w32(r4 + 80, r2);
L_809AEBA: cyc -= 2; w8(r4 + 13, r5);
L_809AEBC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809AEBE: cyc -= 2; goto L_809AECE;
L_809AEC0: cyc -= 2; r1 = ldr32(r4 + 80);
L_809AEC2: cyc -= 2; CMP(r1, 0x0u);
L_809AEC4: cyc -= 2; if (fz) goto L_809AEE0;
L_809AEC6: cyc -= 2; r0 = ldr32(r1 + 4);
L_809AEC8: cyc -= 2; CMP(r0, 0x0u);
L_809AECA: cyc -= 2; if (fz) goto L_809AEE0;
L_809AECC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809AECE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809AED0: cyc -= 2; r14 = 0x809AED4u;
L_809AED2: cyc -= 2; { u32 t = r14 + 108; r14 = 0x809AED5u; pc = t & ~1u; goto out; }
L_809AED4: cyc -= 2; goto L_809AF12;
L_809AED6: cyc -= 2; r0 = rd8(r4 + 13);
L_809AED8: cyc -= 2; CMP(r0, 0x0u);
L_809AEDA: cyc -= 2; if (fz) goto L_809AEE6;
L_809AEDC: cyc -= 2; CMP(r0, 0x1u);
L_809AEDE: cyc -= 2; if (fz) goto L_809AEF8;
L_809AEE0: cyc -= 2; r14 = 0x805DEE4u;
L_809AEE2: cyc -= 2; { u32 t = r14 + 804; r14 = 0x809AEE5u; pc = t & ~1u; goto out; }
L_809AEE4: cyc -= 2; goto L_809AF12;
L_809AEE6: cyc -= 2; r0 = rd8(r4 + 10);
L_809AEE8: cyc -= 2; ADDS(r0, r0, 0x39u);
L_809AEEA: cyc -= 2; r14 = 0x807BEEEu;
L_809AEEC: cyc -= 2; { u32 t = r14 + 1466; r14 = 0x809AEEFu; pc = t & ~1u; goto out; }
L_809AEEE: cyc -= 2; CMP(r0, 0x2u);
L_809AEF0: cyc -= 2; if (!fz) goto L_809AF12;
L_809AEF2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809AEF4: cyc -= 2; w8(r4 + 13, r0);
L_809AEF6: cyc -= 2; goto L_809AF12;
L_809AEF8: cyc -= 2; r0 = 0x2000050u;
L_809AEFA: cyc -= 2; r0 = rd8(r0 + 0);
L_809AEFC: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_809AEFE: cyc -= 2; r2 &= r0; NZ(r2);
L_809AF00: cyc -= 2; CMP(r2, 0x0u);
L_809AF02: cyc -= 2; if (!fz) goto L_809AF12;
L_809AF04: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809AF06: cyc -= 2; SUBS(r0, 0u, r0);
L_809AF08: cyc -= 2; r0 &= r1; NZ(r0);
L_809AF0A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809AF0C: cyc -= 2; r0 |= r1; NZ(r0);
L_809AF0E: cyc -= 2; w8(r4 + 24, r0);
L_809AF10: cyc -= 2; w8(r4 + 13, r2);
L_809AF12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AF14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8370(void)
{
    REGS();
    switch (pc) {
    case 0x809AF18u: goto L_809AF18;
    case 0x809AF1Au: goto L_809AF1A;
    case 0x809AF1Cu: goto L_809AF1C;
    case 0x809AF1Eu: goto L_809AF1E;
    case 0x809AF20u: goto L_809AF20;
    case 0x809AF22u: goto L_809AF22;
    case 0x809AF24u: goto L_809AF24;
    case 0x809AF26u: goto L_809AF26;
    case 0x809AF28u: goto L_809AF28;
    case 0x809AF2Au: goto L_809AF2A;
    case 0x809AF2Cu: goto L_809AF2C;
    case 0x809AF2Eu: goto L_809AF2E;
    case 0x809AF30u: goto L_809AF30;
    case 0x809AF32u: goto L_809AF32;
    case 0x809AF34u: goto L_809AF34;
    case 0x809AF36u: goto L_809AF36;
    default: goto bad;
    }
L_809AF18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809AF1A: cyc -= 2; r1 = 0x3001160u;
L_809AF1C: cyc -= 2; r2 = 0x6u; NZ(r2);
L_809AF1E: cyc -= 2; r3 = 0xCu; NZ(r3);
L_809AF20: cyc -= 2; r14 = 0x8003F24u;
L_809AF22: cyc -= 2; { u32 t = r14 + 788; r14 = 0x809AF25u; pc = t & ~1u; goto out; }
L_809AF24: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809AF26: cyc -= 2; CMP(r1, 0x1u);
L_809AF28: cyc -= 2; if (!fz) goto L_809AF34;
L_809AF2A: cyc -= 2; r0 = 0x3003F80u;
L_809AF2C: cyc -= 2; r0 = rd8(r0 + 13);
L_809AF2E: cyc -= 2; CMP(r0, 0x10u);
L_809AF30: cyc -= 2; if (fz) goto L_809AF34;
L_809AF32: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809AF34: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809AF36: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AF38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8371(void)
{
    REGS();
    switch (pc) {
    case 0x809AF40u: goto L_809AF40;
    case 0x809AF42u: goto L_809AF42;
    case 0x809AF44u: goto L_809AF44;
    case 0x809AF46u: goto L_809AF46;
    case 0x809AF48u: goto L_809AF48;
    case 0x809AF4Au: goto L_809AF4A;
    case 0x809AF4Cu: goto L_809AF4C;
    case 0x809AF4Eu: goto L_809AF4E;
    case 0x809AF50u: goto L_809AF50;
    case 0x809AF52u: goto L_809AF52;
    case 0x809AF54u: goto L_809AF54;
    case 0x809AF56u: goto L_809AF56;
    case 0x809AF58u: goto L_809AF58;
    case 0x809AF5Au: goto L_809AF5A;
    case 0x809AF5Cu: goto L_809AF5C;
    case 0x809AF5Eu: goto L_809AF5E;
    case 0x809AF60u: goto L_809AF60;
    case 0x809AF62u: goto L_809AF62;
    case 0x809AF64u: goto L_809AF64;
    case 0x809AF66u: goto L_809AF66;
    case 0x809AF68u: goto L_809AF68;
    case 0x809AF6Au: goto L_809AF6A;
    case 0x809AF6Cu: goto L_809AF6C;
    case 0x809AF6Eu: goto L_809AF6E;
    case 0x809AF70u: goto L_809AF70;
    case 0x809AF72u: goto L_809AF72;
    case 0x809AF74u: goto L_809AF74;
    case 0x809AF76u: goto L_809AF76;
    case 0x809AF78u: goto L_809AF78;
    case 0x809AF7Au: goto L_809AF7A;
    default: goto bad;
    }
L_809AF40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809AF42: cyc -= 2; ADDS(r4, r1, 0x0u);
L_809AF44: cyc -= 2; r2 = 0x81234DCu;
L_809AF46: cyc -= 2; r1 = rd8(r0 + 20);
L_809AF48: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_809AF4A: cyc -= 2; ADDS(r1, r1, r2);
L_809AF4C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809AF4E: cyc -= 2; r3 = ldrsb(r1 + r3);
L_809AF50: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_809AF52: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809AF54: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809AF56: cyc -= 2; r14 = 0x806EF5Au;
L_809AF58: cyc -= 2; { u32 t = r14 + 1326; r14 = 0x809AF5Bu; pc = t & ~1u; goto out; }
L_809AF5A: cyc -= 2; r0 = rd8(r4 + 10);
L_809AF5C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809AF5E: cyc -= 2; SUBS(r0, 0u, r0);
L_809AF60: cyc -= 2; w16(r4 + 54, r0);
L_809AF62: cyc -= 2; r0 = rd8(r4 + 10);
L_809AF64: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809AF66: cyc -= 2; SUBS(r1, r1, r0);
L_809AF68: cyc -= 2; ADDS(r4, r4, 0x29u);
L_809AF6A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_809AF6C: cyc -= 2; r1 &= r0; NZ(r1);
L_809AF6E: cyc -= 2; r2 = rd8(r4 + 0);
L_809AF70: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809AF72: cyc -= 2; SUBS(r0, 0u, r0);
L_809AF74: cyc -= 2; r0 &= r2; NZ(r0);
L_809AF76: cyc -= 2; r0 |= r1; NZ(r0);
L_809AF78: cyc -= 2; w8(r4 + 0, r0);
L_809AF7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AF7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8372(void)
{
    REGS();
    switch (pc) {
    case 0x809AF80u: goto L_809AF80;
    case 0x809AF82u: goto L_809AF82;
    case 0x809AF84u: goto L_809AF84;
    case 0x809AF86u: goto L_809AF86;
    case 0x809AF88u: goto L_809AF88;
    case 0x809AF8Au: goto L_809AF8A;
    case 0x809AF8Cu: goto L_809AF8C;
    case 0x809AF8Eu: goto L_809AF8E;
    case 0x809AF90u: goto L_809AF90;
    default: goto bad;
    }
L_809AF80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809AF82: cyc -= 2; r2 = 0x81234E0u;
L_809AF84: cyc -= 2; r1 = rd8(r0 + 12);
L_809AF86: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809AF88: cyc -= 2; ADDS(r1, r1, r2);
L_809AF8A: cyc -= 2; r1 = ldr32(r1 + 0);
L_809AF8C: cyc -= 2; r14 = 0x7FFFF90u;
L_809AF8E: cyc -= 2; { u32 t = r14 + 4012; r14 = 0x809AF91u; pc = t & ~1u; goto out; }
L_809AF90: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809AF92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8373(void)
{
    REGS();
    switch (pc) {
    case 0x809AF98u: goto L_809AF98;
    case 0x809AF9Au: goto L_809AF9A;
    case 0x809AF9Cu: goto L_809AF9C;
    case 0x809AF9Eu: goto L_809AF9E;
    case 0x809AFA0u: goto L_809AFA0;
    case 0x809AFA2u: goto L_809AFA2;
    case 0x809AFA4u: goto L_809AFA4;
    case 0x809AFA6u: goto L_809AFA6;
    case 0x809AFA8u: goto L_809AFA8;
    case 0x809AFAAu: goto L_809AFAA;
    case 0x809AFACu: goto L_809AFAC;
    case 0x809AFAEu: goto L_809AFAE;
    case 0x809AFB0u: goto L_809AFB0;
    case 0x809AFB2u: goto L_809AFB2;
    case 0x809AFB4u: goto L_809AFB4;
    case 0x809AFB6u: goto L_809AFB6;
    case 0x809AFB8u: goto L_809AFB8;
    case 0x809AFBAu: goto L_809AFBA;
    case 0x809AFBCu: goto L_809AFBC;
    case 0x809AFBEu: goto L_809AFBE;
    case 0x809AFC0u: goto L_809AFC0;
    case 0x809AFC2u: goto L_809AFC2;
    case 0x809AFC4u: goto L_809AFC4;
    case 0x809AFC6u: goto L_809AFC6;
    case 0x809AFC8u: goto L_809AFC8;
    case 0x809AFCAu: goto L_809AFCA;
    case 0x809AFCCu: goto L_809AFCC;
    case 0x809AFCEu: goto L_809AFCE;
    case 0x809AFD0u: goto L_809AFD0;
    case 0x809AFD2u: goto L_809AFD2;
    case 0x809AFD4u: goto L_809AFD4;
    case 0x809AFD6u: goto L_809AFD6;
    case 0x809AFD8u: goto L_809AFD8;
    case 0x809AFDAu: goto L_809AFDA;
    case 0x809AFDCu: goto L_809AFDC;
    case 0x809AFDEu: goto L_809AFDE;
    case 0x809AFE0u: goto L_809AFE0;
    case 0x809AFE2u: goto L_809AFE2;
    case 0x809AFE4u: goto L_809AFE4;
    case 0x809AFE6u: goto L_809AFE6;
    case 0x809AFE8u: goto L_809AFE8;
    case 0x809AFEAu: goto L_809AFEA;
    case 0x809AFECu: goto L_809AFEC;
    case 0x809AFEEu: goto L_809AFEE;
    case 0x809AFF0u: goto L_809AFF0;
    case 0x809AFF2u: goto L_809AFF2;
    case 0x809AFF4u: goto L_809AFF4;
    case 0x809AFF6u: goto L_809AFF6;
    case 0x809AFF8u: goto L_809AFF8;
    case 0x809AFFAu: goto L_809AFFA;
    case 0x809AFFCu: goto L_809AFFC;
    case 0x809AFFEu: goto L_809AFFE;
    case 0x809B000u: goto L_809B000;
    case 0x809B002u: goto L_809B002;
    case 0x809B004u: goto L_809B004;
    case 0x809B006u: goto L_809B006;
    case 0x809B008u: goto L_809B008;
    case 0x809B00Au: goto L_809B00A;
    case 0x809B00Cu: goto L_809B00C;
    case 0x809B00Eu: goto L_809B00E;
    case 0x809B010u: goto L_809B010;
    case 0x809B012u: goto L_809B012;
    case 0x809B014u: goto L_809B014;
    case 0x809B016u: goto L_809B016;
    case 0x809B018u: goto L_809B018;
    case 0x809B01Au: goto L_809B01A;
    case 0x809B01Cu: goto L_809B01C;
    case 0x809B01Eu: goto L_809B01E;
    case 0x809B020u: goto L_809B020;
    default: goto bad;
    }
L_809AF98: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809AF9A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_809AF9C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809AF9E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809AFA0: cyc -= 2; w8(r6 + 12, r0);
L_809AFA2: cyc -= 2; r1 = rd8(r6 + 24);
L_809AFA4: cyc -= 2; SUBS(r0, r0, 0x5u);
L_809AFA6: cyc -= 2; r0 &= r1; NZ(r0);
L_809AFA8: cyc -= 2; r0 |= r2; NZ(r0);
L_809AFAA: cyc -= 2; w8(r6 + 24, r0);
L_809AFAC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809AFAE: cyc -= 2; w16(r6 + 36, r0);
L_809AFB0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809AFB2: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809AFB4: cyc -= 2; r0 = ldr16(r0 + 0);
L_809AFB6: cyc -= 2; r14 = 0x807BFBAu;
L_809AFB8: cyc -= 2; { u32 t = r14 + 1614; r14 = 0x809AFBBu; pc = t & ~1u; goto out; }
L_809AFBA: cyc -= 2; CMP(r0, 0x0u);
L_809AFBC: cyc -= 2; if (fz) goto L_809AFCA;
L_809AFBE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809AFC0: cyc -= 2; r14 = 0x809AFC4u;
L_809AFC2: cyc -= 2; { u32 t = r14 + 168; r14 = 0x809AFC5u; pc = t & ~1u; goto out; }
L_809AFC4: cyc -= 2; r14 = 0x805DFC8u;
L_809AFC6: cyc -= 2; { u32 t = r14 + 576; r14 = 0x809AFC9u; pc = t & ~1u; goto out; }
L_809AFC8: cyc -= 2; goto L_809B01A;
L_809AFCA: cyc -= 2; r0 = 0x30Bu;
L_809AFCC: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809AFCE: cyc -= 2; r1 = ldrsh(r6 + r2);
L_809AFD0: cyc -= 2; r5 = 0x3000BF0u;
L_809AFD2: cyc -= 2; r2 = ldr16(r5 + 6);
L_809AFD4: cyc -= 2; SUBS(r1, r1, r2);
L_809AFD6: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809AFD8: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_809AFDA: cyc -= 2; r1 &= r4; NZ(r1);
L_809AFDC: cyc -= 2; r3 = 0x32u; NZ(r3);
L_809AFDE: cyc -= 2; r2 = ldrsh(r6 + r3);
L_809AFE0: cyc -= 2; r3 = ldr16(r5 + 8);
L_809AFE2: cyc -= 2; SUBS(r2, r2, r3);
L_809AFE4: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_809AFE6: cyc -= 2; r2 &= r4; NZ(r2);
L_809AFE8: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_809AFEA: cyc -= 2; r1 |= r2; NZ(r1);
L_809AFEC: cyc -= 2; r2 = 0x2u; NZ(r2);
L_809AFEE: cyc -= 2; r14 = 0x807AFF2u;
L_809AFF0: cyc -= 2; { u32 t = r14 + 522; r14 = 0x809AFF3u; pc = t & ~1u; goto out; }
L_809AFF2: cyc -= 2; r0 = 0x4061u;
L_809AFF4: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809AFF6: cyc -= 2; r1 = ldrsh(r6 + r2);
L_809AFF8: cyc -= 2; r2 = ldr16(r5 + 6);
L_809AFFA: cyc -= 2; SUBS(r1, r1, r2);
L_809AFFC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809AFFE: cyc -= 2; r1 &= r4; NZ(r1);
L_809B000: cyc -= 2; r3 = 0x32u; NZ(r3);
L_809B002: cyc -= 2; r2 = ldrsh(r6 + r3);
L_809B004: cyc -= 2; r3 = ldr16(r5 + 8);
L_809B006: cyc -= 2; SUBS(r2, r2, r3);
L_809B008: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_809B00A: cyc -= 2; r2 &= r4; NZ(r2);
L_809B00C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_809B00E: cyc -= 2; r1 |= r2; NZ(r1);
L_809B010: cyc -= 2; ADDS(r2, r6, 0x0u);
L_809B012: cyc -= 2; ADDS(r2, r2, 0x38u);
L_809B014: cyc -= 2; r2 = rd8(r2 + 0);
L_809B016: cyc -= 2; r14 = 0x800001Au;
L_809B018: cyc -= 2; { u32 t = r14 + 396; r14 = 0x809B01Bu; pc = t & ~1u; goto out; }
L_809B01A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809B01C: cyc -= 2; r14 = 0x809B020u;
L_809B01E: cyc -= 2; { u32 t = r14 + 16; r14 = 0x809B021u; pc = t & ~1u; goto out; }
L_809B020: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B022u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8374(void)
{
    REGS();
    switch (pc) {
    case 0x809B030u: goto L_809B030;
    case 0x809B032u: goto L_809B032;
    case 0x809B034u: goto L_809B034;
    case 0x809B036u: goto L_809B036;
    case 0x809B038u: goto L_809B038;
    case 0x809B03Au: goto L_809B03A;
    case 0x809B03Cu: goto L_809B03C;
    case 0x809B03Eu: goto L_809B03E;
    case 0x809B040u: goto L_809B040;
    case 0x809B042u: goto L_809B042;
    case 0x809B044u: goto L_809B044;
    case 0x809B046u: goto L_809B046;
    case 0x809B048u: goto L_809B048;
    case 0x809B04Au: goto L_809B04A;
    case 0x809B04Cu: goto L_809B04C;
    default: goto bad;
    }
L_809B030: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809B032: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809B034: cyc -= 2; r14 = 0x809B038u;
L_809B036: cyc -= 2; { u32 t = r14 + 24; r14 = 0x809B039u; pc = t & ~1u; goto out; }
L_809B038: cyc -= 2; r0 = rd8(r4 + 14);
L_809B03A: cyc -= 2; CMP(r0, 0x0u);
L_809B03C: cyc -= 2; if (fz) goto L_809B04C;
L_809B03E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809B040: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809B042: cyc -= 2; r0 = ldr16(r0 + 0);
L_809B044: cyc -= 2; r14 = 0x807C048u;
L_809B046: cyc -= 2; { u32 t = r14 + 1700; r14 = 0x809B049u; pc = t & ~1u; goto out; }
L_809B048: cyc -= 2; r14 = 0x805E04Cu;
L_809B04A: cyc -= 2; { u32 t = r14 + 444; r14 = 0x809B04Du; pc = t & ~1u; goto out; }
L_809B04C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B04Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8375(void)
{
    REGS();
    switch (pc) {
    case 0x809B050u: goto L_809B050;
    case 0x809B052u: goto L_809B052;
    case 0x809B054u: goto L_809B054;
    case 0x809B056u: goto L_809B056;
    case 0x809B058u: goto L_809B058;
    case 0x809B05Au: goto L_809B05A;
    case 0x809B05Cu: goto L_809B05C;
    case 0x809B05Eu: goto L_809B05E;
    case 0x809B060u: goto L_809B060;
    case 0x809B062u: goto L_809B062;
    case 0x809B064u: goto L_809B064;
    case 0x809B066u: goto L_809B066;
    default: goto bad;
    }
L_809B050: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809B052: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809B054: cyc -= 2; r14 = 0x8000058u;
L_809B056: cyc -= 2; { u32 t = r14 + 656; r14 = 0x809B059u; pc = t & ~1u; goto out; }
L_809B058: cyc -= 2; r1 = 0xFFFFBF9Fu;
L_809B05A: cyc -= 2; ADDS(r0, r0, r1);
L_809B05C: cyc -= 2; CMP(r0, 0x1u);
L_809B05E: cyc -= 2; if (!fc || fz) goto L_809B066;
L_809B060: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809B062: cyc -= 2; r14 = 0x809B066u;
L_809B064: cyc -= 2; { u32 t = r14 + 6; r14 = 0x809B067u; pc = t & ~1u; goto out; }
L_809B066: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B068u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8376(void)
{
    REGS();
    switch (pc) {
    case 0x809B06Cu: goto L_809B06C;
    case 0x809B06Eu: goto L_809B06E;
    case 0x809B070u: goto L_809B070;
    case 0x809B072u: goto L_809B072;
    case 0x809B074u: goto L_809B074;
    case 0x809B076u: goto L_809B076;
    case 0x809B078u: goto L_809B078;
    case 0x809B07Au: goto L_809B07A;
    case 0x809B07Cu: goto L_809B07C;
    case 0x809B07Eu: goto L_809B07E;
    case 0x809B080u: goto L_809B080;
    case 0x809B082u: goto L_809B082;
    case 0x809B084u: goto L_809B084;
    case 0x809B086u: goto L_809B086;
    case 0x809B088u: goto L_809B088;
    case 0x809B08Au: goto L_809B08A;
    case 0x809B08Cu: goto L_809B08C;
    case 0x809B08Eu: goto L_809B08E;
    case 0x809B090u: goto L_809B090;
    case 0x809B092u: goto L_809B092;
    case 0x809B094u: goto L_809B094;
    case 0x809B096u: goto L_809B096;
    case 0x809B098u: goto L_809B098;
    case 0x809B09Au: goto L_809B09A;
    case 0x809B09Cu: goto L_809B09C;
    case 0x809B09Eu: goto L_809B09E;
    case 0x809B0A0u: goto L_809B0A0;
    case 0x809B0A2u: goto L_809B0A2;
    case 0x809B0A4u: goto L_809B0A4;
    case 0x809B0A6u: goto L_809B0A6;
    case 0x809B0A8u: goto L_809B0A8;
    case 0x809B0AAu: goto L_809B0AA;
    case 0x809B0ACu: goto L_809B0AC;
    case 0x809B0AEu: goto L_809B0AE;
    case 0x809B0B0u: goto L_809B0B0;
    case 0x809B0B2u: goto L_809B0B2;
    case 0x809B0B4u: goto L_809B0B4;
    case 0x809B0B6u: goto L_809B0B6;
    case 0x809B0B8u: goto L_809B0B8;
    case 0x809B0BAu: goto L_809B0BA;
    case 0x809B0BCu: goto L_809B0BC;
    case 0x809B0BEu: goto L_809B0BE;
    case 0x809B0C0u: goto L_809B0C0;
    case 0x809B0C2u: goto L_809B0C2;
    case 0x809B0C4u: goto L_809B0C4;
    case 0x809B0C6u: goto L_809B0C6;
    default: goto bad;
    }
L_809B06C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809B06E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_809B070: cyc -= 2; r0 = 0xC3u; NZ(r0);
L_809B072: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809B074: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809B076: cyc -= 2; r1 = ldrsh(r6 + r2);
L_809B078: cyc -= 2; r5 = 0x3000BF0u;
L_809B07A: cyc -= 2; r2 = ldr16(r5 + 6);
L_809B07C: cyc -= 2; SUBS(r1, r1, r2);
L_809B07E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809B080: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_809B082: cyc -= 2; r1 &= r4; NZ(r1);
L_809B084: cyc -= 2; r3 = 0x32u; NZ(r3);
L_809B086: cyc -= 2; r2 = ldrsh(r6 + r3);
L_809B088: cyc -= 2; r3 = ldr16(r5 + 8);
L_809B08A: cyc -= 2; SUBS(r2, r2, r3);
L_809B08C: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_809B08E: cyc -= 2; r2 &= r4; NZ(r2);
L_809B090: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_809B092: cyc -= 2; r1 |= r2; NZ(r1);
L_809B094: cyc -= 2; r2 = 0x2u; NZ(r2);
L_809B096: cyc -= 2; r14 = 0x807B09Au;
L_809B098: cyc -= 2; { u32 t = r14 + 354; r14 = 0x809B09Bu; pc = t & ~1u; goto out; }
L_809B09A: cyc -= 2; r0 = 0x4062u;
L_809B09C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809B09E: cyc -= 2; r1 = ldrsh(r6 + r2);
L_809B0A0: cyc -= 2; r2 = ldr16(r5 + 6);
L_809B0A2: cyc -= 2; SUBS(r1, r1, r2);
L_809B0A4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809B0A6: cyc -= 2; r1 &= r4; NZ(r1);
L_809B0A8: cyc -= 2; r3 = 0x32u; NZ(r3);
L_809B0AA: cyc -= 2; r2 = ldrsh(r6 + r3);
L_809B0AC: cyc -= 2; r3 = ldr16(r5 + 8);
L_809B0AE: cyc -= 2; SUBS(r2, r2, r3);
L_809B0B0: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_809B0B2: cyc -= 2; r2 &= r4; NZ(r2);
L_809B0B4: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_809B0B6: cyc -= 2; r1 |= r2; NZ(r1);
L_809B0B8: cyc -= 2; ADDS(r2, r6, 0x0u);
L_809B0BA: cyc -= 2; ADDS(r2, r2, 0x38u);
L_809B0BC: cyc -= 2; r2 = rd8(r2 + 0);
L_809B0BE: cyc -= 2; r14 = 0x80000C2u;
L_809B0C0: cyc -= 2; { u32 t = r14 + 228; r14 = 0x809B0C3u; pc = t & ~1u; goto out; }
L_809B0C2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809B0C4: cyc -= 2; w8(r6 + 14, r0);
L_809B0C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B0C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8377(void)
{
    REGS();
    switch (pc) {
    case 0x809B0D0u: goto L_809B0D0;
    case 0x809B0D2u: goto L_809B0D2;
    case 0x809B0D4u: goto L_809B0D4;
    case 0x809B0D6u: goto L_809B0D6;
    case 0x809B0D8u: goto L_809B0D8;
    case 0x809B0DAu: goto L_809B0DA;
    case 0x809B0DCu: goto L_809B0DC;
    case 0x809B0DEu: goto L_809B0DE;
    case 0x809B0E0u: goto L_809B0E0;
    default: goto bad;
    }
L_809B0D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809B0D2: cyc -= 2; r2 = 0x81234E8u;
L_809B0D4: cyc -= 2; r1 = rd8(r0 + 10);
L_809B0D6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809B0D8: cyc -= 2; ADDS(r1, r1, r2);
L_809B0DA: cyc -= 2; r1 = ldr32(r1 + 0);
L_809B0DC: cyc -= 2; r14 = 0x80000E0u;
L_809B0DE: cyc -= 2; { u32 t = r14 + 3676; r14 = 0x809B0E1u; pc = t & ~1u; goto out; }
L_809B0E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B0E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8378(void)
{
    REGS();
    switch (pc) {
    case 0x809B0E8u: goto L_809B0E8;
    case 0x809B0EAu: goto L_809B0EA;
    case 0x809B0ECu: goto L_809B0EC;
    case 0x809B0EEu: goto L_809B0EE;
    case 0x809B0F0u: goto L_809B0F0;
    case 0x809B0F2u: goto L_809B0F2;
    case 0x809B0F4u: goto L_809B0F4;
    case 0x809B0F6u: goto L_809B0F6;
    case 0x809B0F8u: goto L_809B0F8;
    case 0x809B0FAu: goto L_809B0FA;
    case 0x809B0FCu: goto L_809B0FC;
    case 0x809B0FEu: goto L_809B0FE;
    case 0x809B100u: goto L_809B100;
    case 0x809B102u: goto L_809B102;
    case 0x809B104u: goto L_809B104;
    case 0x809B106u: goto L_809B106;
    case 0x809B108u: goto L_809B108;
    case 0x809B10Au: goto L_809B10A;
    case 0x809B10Cu: goto L_809B10C;
    case 0x809B10Eu: goto L_809B10E;
    case 0x809B110u: goto L_809B110;
    case 0x809B112u: goto L_809B112;
    case 0x809B114u: goto L_809B114;
    case 0x809B116u: goto L_809B116;
    case 0x809B118u: goto L_809B118;
    case 0x809B11Au: goto L_809B11A;
    case 0x809B11Cu: goto L_809B11C;
    case 0x809B11Eu: goto L_809B11E;
    case 0x809B120u: goto L_809B120;
    case 0x809B122u: goto L_809B122;
    case 0x809B124u: goto L_809B124;
    case 0x809B126u: goto L_809B126;
    case 0x809B128u: goto L_809B128;
    case 0x809B12Au: goto L_809B12A;
    case 0x809B12Cu: goto L_809B12C;
    case 0x809B12Eu: goto L_809B12E;
    case 0x809B130u: goto L_809B130;
    case 0x809B132u: goto L_809B132;
    case 0x809B134u: goto L_809B134;
    case 0x809B136u: goto L_809B136;
    case 0x809B138u: goto L_809B138;
    case 0x809B13Au: goto L_809B13A;
    case 0x809B13Cu: goto L_809B13C;
    case 0x809B13Eu: goto L_809B13E;
    case 0x809B140u: goto L_809B140;
    case 0x809B142u: goto L_809B142;
    case 0x809B144u: goto L_809B144;
    case 0x809B146u: goto L_809B146;
    case 0x809B148u: goto L_809B148;
    case 0x809B14Au: goto L_809B14A;
    default: goto bad;
    }
L_809B0E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809B0EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809B0EC: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_809B0EE: cyc -= 2; r14 = 0x805D0F2u;
L_809B0F0: cyc -= 2; { u32 t = r14 + 3702; r14 = 0x809B0F3u; pc = t & ~1u; goto out; }
L_809B0F2: cyc -= 2; r3 = rd8(r4 + 12);
L_809B0F4: cyc -= 2; CMP(r3, 0x1u);
L_809B0F6: cyc -= 2; if (fz) { pc = 0x809B15Cu; goto out; }
L_809B0F8: cyc -= 2; CMP(r3, 0x1u);
L_809B0FA: cyc -= 2; if (!fz && fn == fv) goto L_809B102;
L_809B0FC: cyc -= 2; CMP(r3, 0x0u);
L_809B0FE: cyc -= 2; if (fz) goto L_809B108;
L_809B100: cyc -= 2; { pc = 0x809B202u; goto out; }
L_809B102: cyc -= 2; CMP(r3, 0x2u);
L_809B104: cyc -= 2; if (fz) { pc = 0x809B1D8u; goto out; }
L_809B106: cyc -= 2; { pc = 0x809B202u; goto out; }
L_809B108: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809B10A: cyc -= 2; w8(r4 + 12, r1);
L_809B10C: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_809B10E: cyc -= 2; w8(r4 + 14, r0);
L_809B110: cyc -= 2; w8(r4 + 15, r3);
L_809B112: cyc -= 2; r0 = 0x3000BF0u;
L_809B114: cyc -= 2; w32(r0 + 48, r4);
L_809B116: cyc -= 2; w8(r0 + 14, r1);
L_809B118: cyc -= 2; r5 = 0x3001160u;
L_809B11A: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809B11C: cyc -= 2; r1 = ldrsh(r4 + r0);
L_809B11E: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809B120: cyc -= 2; r0 = ldrsh(r5 + r2);
L_809B122: cyc -= 2; r2 = 0x6u; NZ(r2);
L_809B124: cyc -= 2; CMP(r1, r0);
L_809B126: cyc -= 2; if (fz || fn != fv) goto L_809B12A;
L_809B128: cyc -= 2; r2 = 0x2u; NZ(r2);
L_809B12A: cyc -= 2; w8(r5 + 20, r2);
L_809B12C: cyc -= 2; r2 = 0x3000F50u;
L_809B12E: cyc -= 2; r1 = ldr16(r2 + 0);
L_809B130: cyc -= 2; r0 = 0xBFFFu;
L_809B132: cyc -= 2; r0 &= r1; NZ(r0);
L_809B134: cyc -= 2; r4 = 0xA0u; NZ(r4);
L_809B136: cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
L_809B138: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809B13A: cyc -= 2; r0 |= r1; NZ(r0);
L_809B13C: cyc -= 2; w16(r2 + 0, r0);
L_809B13E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809B140: cyc -= 2; ADDS(r0, r0, 0x58u);
L_809B142: cyc -= 2; w16(r0 + 0, r3);
L_809B144: cyc -= 2; ADDS(r2, r2, 0x5Cu);
L_809B146: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_809B148: cyc -= 2; w16(r2 + 0, r0);
L_809B14A: cyc -= 2; { pc = 0x809B202u; goto out; }
    pc = 0x809B14Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8379(void)
{
    REGS();
    switch (pc) {
    case 0x809B15Cu: goto L_809B15C;
    case 0x809B15Eu: goto L_809B15E;
    case 0x809B160u: goto L_809B160;
    case 0x809B162u: goto L_809B162;
    case 0x809B164u: goto L_809B164;
    case 0x809B166u: goto L_809B166;
    case 0x809B168u: goto L_809B168;
    case 0x809B16Au: goto L_809B16A;
    case 0x809B16Cu: goto L_809B16C;
    case 0x809B16Eu: goto L_809B16E;
    case 0x809B170u: goto L_809B170;
    case 0x809B172u: goto L_809B172;
    case 0x809B174u: goto L_809B174;
    case 0x809B176u: goto L_809B176;
    case 0x809B178u: goto L_809B178;
    case 0x809B17Au: goto L_809B17A;
    case 0x809B17Cu: goto L_809B17C;
    case 0x809B17Eu: goto L_809B17E;
    case 0x809B180u: goto L_809B180;
    case 0x809B182u: goto L_809B182;
    case 0x809B184u: goto L_809B184;
    case 0x809B186u: goto L_809B186;
    case 0x809B188u: goto L_809B188;
    case 0x809B18Au: goto L_809B18A;
    case 0x809B18Cu: goto L_809B18C;
    case 0x809B18Eu: goto L_809B18E;
    case 0x809B190u: goto L_809B190;
    case 0x809B192u: goto L_809B192;
    case 0x809B194u: goto L_809B194;
    case 0x809B196u: goto L_809B196;
    case 0x809B198u: goto L_809B198;
    case 0x809B19Au: goto L_809B19A;
    default: goto bad;
    }
L_809B15C: cyc -= 2; r0 = rd8(r4 + 14);
L_809B15E: cyc -= 2; CMP(r0, 0x0u);
L_809B160: cyc -= 2; if (fz) goto L_809B168;
L_809B162: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809B164: cyc -= 2; w8(r4 + 14, r0);
L_809B166: cyc -= 2; { pc = 0x809B202u; goto out; }
L_809B168: cyc -= 2; r0 = rd8(r4 + 15);
L_809B16A: cyc -= 2; CMP(r0, 0x1Fu);
L_809B16C: cyc -= 2; if (fc && !fz) { pc = 0x809B1A4u; goto out; }
L_809B16E: cyc -= 2; r5 = 0x30010A0u;
L_809B170: cyc -= 2; r0 = ldr32(r5 + 0);
L_809B172: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_809B174: cyc -= 2; r0 &= r1; NZ(r0);
L_809B176: cyc -= 2; CMP(r0, 0x0u);
L_809B178: cyc -= 2; if (!fz) goto L_809B180;
L_809B17A: cyc -= 2; r0 = 0x133u;
L_809B17C: cyc -= 2; r14 = 0x80A2180u;
L_809B17E: cyc -= 2; { u32 t = r14 + 2304; r14 = 0x809B181u; pc = t & ~1u; goto out; }
L_809B180: cyc -= 2; r0 = ldr32(r5 + 0);
L_809B182: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809B184: cyc -= 2; r0 &= r1; NZ(r0);
L_809B186: cyc -= 2; CMP(r0, 0x0u);
L_809B188: cyc -= 2; if (!fz) { pc = 0x809B202u; goto out; }
L_809B18A: cyc -= 2; r1 = rd8(r4 + 15);
L_809B18C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_809B18E: cyc -= 2; w8(r4 + 15, r1);
L_809B190: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_809B192: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_809B194: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809B196: cyc -= 2; r14 = 0x809B19Au;
L_809B198: cyc -= 2; { u32 t = r14 + 114; r14 = 0x809B19Bu; pc = t & ~1u; goto out; }
L_809B19A: cyc -= 2; { pc = 0x809B202u; goto out; }
    pc = 0x809B19Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8380(void)
{
    REGS();
    switch (pc) {
    case 0x809B1A4u: goto L_809B1A4;
    case 0x809B1A6u: goto L_809B1A6;
    case 0x809B1A8u: goto L_809B1A8;
    case 0x809B1AAu: goto L_809B1AA;
    case 0x809B1ACu: goto L_809B1AC;
    case 0x809B1AEu: goto L_809B1AE;
    case 0x809B1B0u: goto L_809B1B0;
    case 0x809B1B2u: goto L_809B1B2;
    case 0x809B1B4u: goto L_809B1B4;
    case 0x809B1B6u: goto L_809B1B6;
    case 0x809B1B8u: goto L_809B1B8;
    case 0x809B1BAu: goto L_809B1BA;
    case 0x809B1BCu: goto L_809B1BC;
    case 0x809B1BEu: goto L_809B1BE;
    case 0x809B1C0u: goto L_809B1C0;
    case 0x809B1C2u: goto L_809B1C2;
    case 0x809B1C4u: goto L_809B1C4;
    default: goto bad;
    }
L_809B1A4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809B1A6: cyc -= 2; w8(r4 + 12, r0);
L_809B1A8: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_809B1AA: cyc -= 2; w8(r4 + 14, r0);
L_809B1AC: cyc -= 2; r2 = 0x3000F50u;
L_809B1AE: cyc -= 2; r1 = ldr16(r2 + 0);
L_809B1B0: cyc -= 2; r0 = 0xDFFFu;
L_809B1B2: cyc -= 2; r0 &= r1; NZ(r0);
L_809B1B4: cyc -= 2; w16(r2 + 0, r0);
L_809B1B6: cyc -= 2; r1 = 0x3000BF0u;
L_809B1B8: cyc -= 2; r0 = 0x3001160u;
L_809B1BA: cyc -= 2; w32(r1 + 48, r0);
L_809B1BC: cyc -= 2; r0 = 0x9Au; NZ(r0);
L_809B1BE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809B1C0: cyc -= 2; r14 = 0x80A21C4u;
L_809B1C2: cyc -= 2; { u32 t = r14 + 2236; r14 = 0x809B1C5u; pc = t & ~1u; goto out; }
L_809B1C4: cyc -= 2; { pc = 0x809B202u; goto out; }
    pc = 0x809B1C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8381(void)
{
    REGS();
    switch (pc) {
    case 0x809B1D8u: goto L_809B1D8;
    case 0x809B1DAu: goto L_809B1DA;
    case 0x809B1DCu: goto L_809B1DC;
    case 0x809B1DEu: goto L_809B1DE;
    case 0x809B1E0u: goto L_809B1E0;
    case 0x809B1E2u: goto L_809B1E2;
    case 0x809B1E4u: goto L_809B1E4;
    case 0x809B1E6u: goto L_809B1E6;
    case 0x809B1E8u: goto L_809B1E8;
    case 0x809B1EAu: goto L_809B1EA;
    case 0x809B1ECu: goto L_809B1EC;
    case 0x809B1EEu: goto L_809B1EE;
    case 0x809B1F0u: goto L_809B1F0;
    case 0x809B1F2u: goto L_809B1F2;
    case 0x809B1F4u: goto L_809B1F4;
    case 0x809B1F6u: goto L_809B1F6;
    case 0x809B1F8u: goto L_809B1F8;
    case 0x809B1FAu: goto L_809B1FA;
    case 0x809B1FCu: goto L_809B1FC;
    case 0x809B1FEu: goto L_809B1FE;
    case 0x809B200u: goto L_809B200;
    case 0x809B202u: goto L_809B202;
    default: goto bad;
    }
L_809B1D8: cyc -= 2; r0 = rd8(r4 + 14);
L_809B1DA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809B1DC: cyc -= 2; w8(r4 + 14, r0);
L_809B1DE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809B1E0: cyc -= 2; CMP(r0, 0x0u);
L_809B1E2: cyc -= 2; if (!fz) goto L_809B202;
L_809B1E4: cyc -= 2; r2 = 0x3000F50u;
L_809B1E6: cyc -= 2; r1 = ldr16(r2 + 0);
L_809B1E8: cyc -= 2; r3 = 0x90u; NZ(r3);
L_809B1EA: cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
L_809B1EC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_809B1EE: cyc -= 2; r0 |= r1; NZ(r0);
L_809B1F0: cyc -= 2; w16(r2 + 0, r0);
L_809B1F2: cyc -= 2; r1 = 0x3000BF0u;
L_809B1F4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809B1F6: cyc -= 2; w8(r1 + 14, r0);
L_809B1F8: cyc -= 2; r1 = ldr32(r4 + 80);
L_809B1FA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809B1FC: cyc -= 2; w8(r1 + 13, r0);
L_809B1FE: cyc -= 2; r14 = 0x805E202u;
L_809B200: cyc -= 2; { u32 t = r14 + 6; r14 = 0x809B203u; pc = t & ~1u; goto out; }
L_809B202: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B204u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8382(void)
{
    REGS();
    switch (pc) {
    case 0x809B20Cu: goto L_809B20C;
    case 0x809B20Eu: goto L_809B20E;
    case 0x809B210u: goto L_809B210;
    case 0x809B212u: goto L_809B212;
    case 0x809B214u: goto L_809B214;
    case 0x809B216u: goto L_809B216;
    case 0x809B218u: goto L_809B218;
    case 0x809B21Au: goto L_809B21A;
    case 0x809B21Cu: goto L_809B21C;
    case 0x809B21Eu: goto L_809B21E;
    case 0x809B220u: goto L_809B220;
    case 0x809B222u: goto L_809B222;
    case 0x809B224u: goto L_809B224;
    case 0x809B226u: goto L_809B226;
    case 0x809B228u: goto L_809B228;
    case 0x809B22Au: goto L_809B22A;
    case 0x809B22Cu: goto L_809B22C;
    case 0x809B22Eu: goto L_809B22E;
    case 0x809B230u: goto L_809B230;
    case 0x809B232u: goto L_809B232;
    case 0x809B234u: goto L_809B234;
    case 0x809B236u: goto L_809B236;
    case 0x809B238u: goto L_809B238;
    case 0x809B23Au: goto L_809B23A;
    case 0x809B23Cu: goto L_809B23C;
    case 0x809B23Eu: goto L_809B23E;
    case 0x809B240u: goto L_809B240;
    default: goto bad;
    }
L_809B20C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809B20E: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_809B210: cyc -= 2; r2 = ldrsh(r0 + r3);
L_809B212: cyc -= 2; r0 = 0x3000BF0u;
L_809B214: cyc -= 2; r3 = 0xAu; NZ(r3);
L_809B216: cyc -= 2; r0 = ldrsh(r0 + r3);
L_809B218: cyc -= 2; SUBS(r2, r2, r0);
L_809B21A: cyc -= 2; SUBS(r0, r2, r1);
L_809B21C: cyc -= 2; ADDS(r2, r2, r1);
L_809B21E: cyc -= 2; CMP(r0, 0x0u);
L_809B220: cyc -= 2; if (fn == fv) goto L_809B224;
L_809B222: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809B224: cyc -= 2; CMP(r0, 0xF0u);
L_809B226: cyc -= 2; if (fz || fn != fv) goto L_809B22A;
L_809B228: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_809B22A: cyc -= 2; CMP(r2, 0x0u);
L_809B22C: cyc -= 2; if (fn == fv) goto L_809B230;
L_809B22E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809B230: cyc -= 2; CMP(r2, 0xF0u);
L_809B232: cyc -= 2; if (fz || fn != fv) goto L_809B236;
L_809B234: cyc -= 2; r2 = 0xF0u; NZ(r2);
L_809B236: cyc -= 2; r1 = 0x3000F50u;
L_809B238: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_809B23A: cyc -= 2; r0 |= r2; NZ(r0);
L_809B23C: cyc -= 2; ADDS(r1, r1, 0x58u);
L_809B23E: cyc -= 2; w16(r1 + 0, r0);
L_809B240: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8383(void)
{
    REGS();
    switch (pc) {
    case 0x809B24Cu: goto L_809B24C;
    case 0x809B24Eu: goto L_809B24E;
    case 0x809B250u: goto L_809B250;
    case 0x809B252u: goto L_809B252;
    case 0x809B254u: goto L_809B254;
    case 0x809B256u: goto L_809B256;
    case 0x809B258u: goto L_809B258;
    case 0x809B25Au: goto L_809B25A;
    case 0x809B25Cu: goto L_809B25C;
    case 0x809B25Eu: goto L_809B25E;
    case 0x809B260u: goto L_809B260;
    case 0x809B262u: goto L_809B262;
    case 0x809B264u: goto L_809B264;
    case 0x809B266u: goto L_809B266;
    case 0x809B268u: goto L_809B268;
    case 0x809B26Au: goto L_809B26A;
    case 0x809B26Cu: goto L_809B26C;
    case 0x809B26Eu: goto L_809B26E;
    case 0x809B270u: goto L_809B270;
    case 0x809B272u: goto L_809B272;
    case 0x809B274u: goto L_809B274;
    case 0x809B276u: goto L_809B276;
    case 0x809B278u: goto L_809B278;
    case 0x809B27Au: goto L_809B27A;
    case 0x809B27Cu: goto L_809B27C;
    case 0x809B27Eu: goto L_809B27E;
    case 0x809B280u: goto L_809B280;
    case 0x809B282u: goto L_809B282;
    case 0x809B284u: goto L_809B284;
    case 0x809B286u: goto L_809B286;
    case 0x809B288u: goto L_809B288;
    case 0x809B28Au: goto L_809B28A;
    case 0x809B28Cu: goto L_809B28C;
    case 0x809B28Eu: goto L_809B28E;
    case 0x809B290u: goto L_809B290;
    case 0x809B292u: goto L_809B292;
    case 0x809B294u: goto L_809B294;
    case 0x809B296u: goto L_809B296;
    case 0x809B298u: goto L_809B298;
    case 0x809B29Au: goto L_809B29A;
    case 0x809B29Cu: goto L_809B29C;
    case 0x809B29Eu: goto L_809B29E;
    case 0x809B2A0u: goto L_809B2A0;
    case 0x809B2A2u: goto L_809B2A2;
    case 0x809B2A4u: goto L_809B2A4;
    case 0x809B2A6u: goto L_809B2A6;
    case 0x809B2A8u: goto L_809B2A8;
    case 0x809B2AAu: goto L_809B2AA;
    case 0x809B2ACu: goto L_809B2AC;
    case 0x809B2AEu: goto L_809B2AE;
    case 0x809B2B0u: goto L_809B2B0;
    case 0x809B2B2u: goto L_809B2B2;
    default: goto bad;
    }
L_809B24C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809B24E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809B250: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_809B252: cyc -= 2; r14 = 0x805D256u;
L_809B254: cyc -= 2; { u32 t = r14 + 3346; r14 = 0x809B257u; pc = t & ~1u; goto out; }
L_809B256: cyc -= 2; r0 = rd8(r4 + 12);
L_809B258: cyc -= 2; CMP(r0, 0x1u);
L_809B25A: cyc -= 2; if (fz) { pc = 0x809B2C4u; goto out; }
L_809B25C: cyc -= 2; CMP(r0, 0x1u);
L_809B25E: cyc -= 2; if (!fz && fn == fv) goto L_809B266;
L_809B260: cyc -= 2; CMP(r0, 0x0u);
L_809B262: cyc -= 2; if (fz) goto L_809B26C;
L_809B264: cyc -= 2; { pc = 0x809B352u; goto out; }
L_809B266: cyc -= 2; CMP(r0, 0x2u);
L_809B268: cyc -= 2; if (fz) { pc = 0x809B32Cu; goto out; }
L_809B26A: cyc -= 2; { pc = 0x809B352u; goto out; }
L_809B26C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809B26E: cyc -= 2; w8(r4 + 12, r1);
L_809B270: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_809B272: cyc -= 2; w8(r4 + 14, r0);
L_809B274: cyc -= 2; r0 = 0x20u; NZ(r0);
L_809B276: cyc -= 2; w8(r4 + 15, r0);
L_809B278: cyc -= 2; r0 = 0x3000BF0u;
L_809B27A: cyc -= 2; w32(r0 + 48, r4);
L_809B27C: cyc -= 2; w8(r0 + 14, r1);
L_809B27E: cyc -= 2; r3 = 0x3001160u;
L_809B280: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809B282: cyc -= 2; r1 = ldrsh(r4 + r0);
L_809B284: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809B286: cyc -= 2; r0 = ldrsh(r3 + r2);
L_809B288: cyc -= 2; r2 = 0x6u; NZ(r2);
L_809B28A: cyc -= 2; CMP(r1, r0);
L_809B28C: cyc -= 2; if (fz || fn != fv) goto L_809B290;
L_809B28E: cyc -= 2; r2 = 0x2u; NZ(r2);
L_809B290: cyc -= 2; w8(r3 + 20, r2);
L_809B292: cyc -= 2; r2 = 0x3000F50u;
L_809B294: cyc -= 2; r1 = ldr16(r2 + 0);
L_809B296: cyc -= 2; r0 = 0xBFFFu;
L_809B298: cyc -= 2; r0 &= r1; NZ(r0);
L_809B29A: cyc -= 2; r3 = 0x80u; NZ(r3);
L_809B29C: cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
L_809B29E: cyc -= 2; ADDS(r1, r3, 0x0u);
L_809B2A0: cyc -= 2; r0 |= r1; NZ(r0);
L_809B2A2: cyc -= 2; w16(r2 + 0, r0);
L_809B2A4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_809B2A6: cyc -= 2; ADDS(r1, r1, 0x58u);
L_809B2A8: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_809B2AA: cyc -= 2; w16(r1 + 0, r0);
L_809B2AC: cyc -= 2; ADDS(r2, r2, 0x5Cu);
L_809B2AE: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_809B2B0: cyc -= 2; w16(r2 + 0, r0);
L_809B2B2: cyc -= 2; { pc = 0x809B352u; goto out; }
    pc = 0x809B2B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8384(void)
{
    REGS();
    switch (pc) {
    case 0x809B2C4u: goto L_809B2C4;
    case 0x809B2C6u: goto L_809B2C6;
    case 0x809B2C8u: goto L_809B2C8;
    case 0x809B2CAu: goto L_809B2CA;
    case 0x809B2CCu: goto L_809B2CC;
    case 0x809B2CEu: goto L_809B2CE;
    case 0x809B2D0u: goto L_809B2D0;
    case 0x809B2D2u: goto L_809B2D2;
    case 0x809B2D4u: goto L_809B2D4;
    case 0x809B2D6u: goto L_809B2D6;
    case 0x809B2D8u: goto L_809B2D8;
    case 0x809B2DAu: goto L_809B2DA;
    case 0x809B2DCu: goto L_809B2DC;
    case 0x809B2DEu: goto L_809B2DE;
    case 0x809B2E0u: goto L_809B2E0;
    case 0x809B2E2u: goto L_809B2E2;
    case 0x809B2E4u: goto L_809B2E4;
    case 0x809B2E6u: goto L_809B2E6;
    case 0x809B2E8u: goto L_809B2E8;
    case 0x809B2EAu: goto L_809B2EA;
    case 0x809B2ECu: goto L_809B2EC;
    case 0x809B2EEu: goto L_809B2EE;
    case 0x809B2F0u: goto L_809B2F0;
    case 0x809B2F2u: goto L_809B2F2;
    case 0x809B2F4u: goto L_809B2F4;
    case 0x809B2F6u: goto L_809B2F6;
    case 0x809B2F8u: goto L_809B2F8;
    case 0x809B2FAu: goto L_809B2FA;
    case 0x809B2FCu: goto L_809B2FC;
    case 0x809B2FEu: goto L_809B2FE;
    case 0x809B300u: goto L_809B300;
    case 0x809B302u: goto L_809B302;
    default: goto bad;
    }
L_809B2C4: cyc -= 2; r0 = rd8(r4 + 14);
L_809B2C6: cyc -= 2; CMP(r0, 0x0u);
L_809B2C8: cyc -= 2; if (fz) goto L_809B2D0;
L_809B2CA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809B2CC: cyc -= 2; w8(r4 + 14, r0);
L_809B2CE: cyc -= 2; { pc = 0x809B352u; goto out; }
L_809B2D0: cyc -= 2; r0 = rd8(r4 + 15);
L_809B2D2: cyc -= 2; CMP(r0, 0x0u);
L_809B2D4: cyc -= 2; if (fz) { pc = 0x809B30Cu; goto out; }
L_809B2D6: cyc -= 2; r5 = 0x30010A0u;
L_809B2D8: cyc -= 2; r0 = ldr32(r5 + 0);
L_809B2DA: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_809B2DC: cyc -= 2; r0 &= r1; NZ(r0);
L_809B2DE: cyc -= 2; CMP(r0, 0x0u);
L_809B2E0: cyc -= 2; if (!fz) goto L_809B2E8;
L_809B2E2: cyc -= 2; r0 = 0x133u;
L_809B2E4: cyc -= 2; r14 = 0x80A22E8u;
L_809B2E6: cyc -= 2; { u32 t = r14 + 1944; r14 = 0x809B2E9u; pc = t & ~1u; goto out; }
L_809B2E8: cyc -= 2; r0 = ldr32(r5 + 0);
L_809B2EA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809B2EC: cyc -= 2; r0 &= r1; NZ(r0);
L_809B2EE: cyc -= 2; CMP(r0, 0x0u);
L_809B2F0: cyc -= 2; if (!fz) { pc = 0x809B352u; goto out; }
L_809B2F2: cyc -= 2; r1 = rd8(r4 + 15);
L_809B2F4: cyc -= 2; SUBS(r1, r1, 0x1u);
L_809B2F6: cyc -= 2; w8(r4 + 15, r1);
L_809B2F8: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_809B2FA: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_809B2FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809B2FE: cyc -= 2; r14 = 0x809A302u;
L_809B300: cyc -= 2; { u32 t = r14 + 3850; r14 = 0x809B303u; pc = t & ~1u; goto out; }
L_809B302: cyc -= 2; { pc = 0x809B352u; goto out; }
    pc = 0x809B304u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8385(void)
{
    REGS();
    switch (pc) {
    case 0x809B30Cu: goto L_809B30C;
    case 0x809B30Eu: goto L_809B30E;
    case 0x809B310u: goto L_809B310;
    case 0x809B312u: goto L_809B312;
    case 0x809B314u: goto L_809B314;
    case 0x809B316u: goto L_809B316;
    case 0x809B318u: goto L_809B318;
    case 0x809B31Au: goto L_809B31A;
    case 0x809B31Cu: goto L_809B31C;
    case 0x809B31Eu: goto L_809B31E;
    case 0x809B320u: goto L_809B320;
    case 0x809B322u: goto L_809B322;
    default: goto bad;
    }
L_809B30C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809B30E: cyc -= 2; w8(r4 + 12, r0);
L_809B310: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_809B312: cyc -= 2; w8(r4 + 14, r0);
L_809B314: cyc -= 2; r1 = 0x3000BF0u;
L_809B316: cyc -= 2; r0 = 0x3001160u;
L_809B318: cyc -= 2; w32(r1 + 48, r0);
L_809B31A: cyc -= 2; r0 = 0x9Au; NZ(r0);
L_809B31C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809B31E: cyc -= 2; r14 = 0x80A2322u;
L_809B320: cyc -= 2; { u32 t = r14 + 1886; r14 = 0x809B323u; pc = t & ~1u; goto out; }
L_809B322: cyc -= 2; { pc = 0x809B352u; goto out; }
    pc = 0x809B324u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8386(void)
{
    REGS();
    switch (pc) {
    case 0x809B32Cu: goto L_809B32C;
    case 0x809B32Eu: goto L_809B32E;
    case 0x809B330u: goto L_809B330;
    case 0x809B332u: goto L_809B332;
    case 0x809B334u: goto L_809B334;
    case 0x809B336u: goto L_809B336;
    case 0x809B338u: goto L_809B338;
    case 0x809B33Au: goto L_809B33A;
    case 0x809B33Cu: goto L_809B33C;
    case 0x809B33Eu: goto L_809B33E;
    case 0x809B340u: goto L_809B340;
    case 0x809B342u: goto L_809B342;
    case 0x809B344u: goto L_809B344;
    case 0x809B346u: goto L_809B346;
    case 0x809B348u: goto L_809B348;
    case 0x809B34Au: goto L_809B34A;
    case 0x809B34Cu: goto L_809B34C;
    case 0x809B34Eu: goto L_809B34E;
    case 0x809B350u: goto L_809B350;
    case 0x809B352u: goto L_809B352;
    default: goto bad;
    }
L_809B32C: cyc -= 2; r0 = rd8(r4 + 14);
L_809B32E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809B330: cyc -= 2; w8(r4 + 14, r0);
L_809B332: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809B334: cyc -= 2; CMP(r0, 0x0u);
L_809B336: cyc -= 2; if (!fz) goto L_809B352;
L_809B338: cyc -= 2; r1 = 0x3000BF0u;
L_809B33A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809B33C: cyc -= 2; w8(r1 + 14, r0);
L_809B33E: cyc -= 2; r2 = 0x3000F50u;
L_809B340: cyc -= 2; r1 = ldr16(r2 + 0);
L_809B342: cyc -= 2; r0 = 0xD7FFu;
L_809B344: cyc -= 2; r0 &= r1; NZ(r0);
L_809B346: cyc -= 2; w16(r2 + 0, r0);
L_809B348: cyc -= 2; r1 = ldr32(r4 + 80);
L_809B34A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809B34C: cyc -= 2; w8(r1 + 13, r0);
L_809B34E: cyc -= 2; r14 = 0x805D352u;
L_809B350: cyc -= 2; { u32 t = r14 + 3766; r14 = 0x809B353u; pc = t & ~1u; goto out; }
L_809B352: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B354u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8387(void)
{
    REGS();
    switch (pc) {
    case 0x809B360u: goto L_809B360;
    case 0x809B362u: goto L_809B362;
    case 0x809B364u: goto L_809B364;
    case 0x809B366u: goto L_809B366;
    case 0x809B368u: goto L_809B368;
    case 0x809B36Au: goto L_809B36A;
    case 0x809B36Cu: goto L_809B36C;
    case 0x809B36Eu: goto L_809B36E;
    case 0x809B370u: goto L_809B370;
    case 0x809B372u: goto L_809B372;
    case 0x809B374u: goto L_809B374;
    case 0x809B376u: goto L_809B376;
    case 0x809B378u: goto L_809B378;
    case 0x809B37Au: goto L_809B37A;
    default: goto bad;
    }
L_809B360: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809B362: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809B364: cyc -= 2; r1 = 0xAu; NZ(r1);
L_809B366: cyc -= 2; r14 = 0x805D36Au;
L_809B368: cyc -= 2; { u32 t = r14 + 3070; r14 = 0x809B36Bu; pc = t & ~1u; goto out; }
L_809B36A: cyc -= 2; r0 = rd8(r4 + 12);
L_809B36C: cyc -= 2; CMP(r0, 0x4u);
L_809B36E: cyc -= 2; if (!fc || fz) goto L_809B372;
L_809B370: cyc -= 2; { pc = 0x809B4F8u; goto out; }
L_809B372: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809B374: cyc -= 2; r1 = 0x809B380u;
L_809B376: cyc -= 2; ADDS(r0, r0, r1);
L_809B378: cyc -= 2; r0 = ldr32(r0 + 0);
L_809B37A: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x809B37Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8388(void)
{
    REGS();
    switch (pc) {
    case 0x809B394u: goto L_809B394;
    case 0x809B396u: goto L_809B396;
    case 0x809B398u: goto L_809B398;
    case 0x809B39Au: goto L_809B39A;
    case 0x809B39Cu: goto L_809B39C;
    case 0x809B39Eu: goto L_809B39E;
    case 0x809B3A0u: goto L_809B3A0;
    case 0x809B3A2u: goto L_809B3A2;
    case 0x809B3A4u: goto L_809B3A4;
    case 0x809B3A6u: goto L_809B3A6;
    case 0x809B3A8u: goto L_809B3A8;
    case 0x809B3AAu: goto L_809B3AA;
    case 0x809B3ACu: goto L_809B3AC;
    case 0x809B3AEu: goto L_809B3AE;
    case 0x809B3B0u: goto L_809B3B0;
    case 0x809B3B2u: goto L_809B3B2;
    case 0x809B3B4u: goto L_809B3B4;
    case 0x809B3B6u: goto L_809B3B6;
    case 0x809B3B8u: goto L_809B3B8;
    case 0x809B3BAu: goto L_809B3BA;
    case 0x809B3BCu: goto L_809B3BC;
    case 0x809B3BEu: goto L_809B3BE;
    case 0x809B3C0u: goto L_809B3C0;
    case 0x809B3C2u: goto L_809B3C2;
    case 0x809B3C4u: goto L_809B3C4;
    case 0x809B3C6u: goto L_809B3C6;
    case 0x809B3C8u: goto L_809B3C8;
    case 0x809B3CAu: goto L_809B3CA;
    case 0x809B3CCu: goto L_809B3CC;
    case 0x809B3CEu: goto L_809B3CE;
    default: goto bad;
    }
L_809B394: cyc -= 2; r0 = rd8(r4 + 12);
L_809B396: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809B398: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809B39A: cyc -= 2; w8(r4 + 12, r0);
L_809B39C: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_809B39E: cyc -= 2; w8(r4 + 14, r0);
L_809B3A0: cyc -= 2; w8(r4 + 15, r1);
L_809B3A2: cyc -= 2; r1 = 0x3000BF0u;
L_809B3A4: cyc -= 2; w32(r1 + 48, r4);
L_809B3A6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809B3A8: cyc -= 2; w8(r1 + 14, r0);
L_809B3AA: cyc -= 2; r3 = 0x3001160u;
L_809B3AC: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809B3AE: cyc -= 2; r1 = ldrsh(r4 + r0);
L_809B3B0: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809B3B2: cyc -= 2; r0 = ldrsh(r3 + r2);
L_809B3B4: cyc -= 2; r2 = 0x6u; NZ(r2);
L_809B3B6: cyc -= 2; CMP(r1, r0);
L_809B3B8: cyc -= 2; if (fz || fn != fv) goto L_809B3BC;
L_809B3BA: cyc -= 2; r2 = 0x2u; NZ(r2);
L_809B3BC: cyc -= 2; w8(r3 + 20, r2);
L_809B3BE: cyc -= 2; r1 = 0x3000F50u;
L_809B3C0: cyc -= 2; ADDS(r2, r1, 0x0u);
L_809B3C2: cyc -= 2; ADDS(r2, r2, 0x58u);
L_809B3C4: cyc -= 2; r0 = 0x60u; NZ(r0);
L_809B3C6: cyc -= 2; w16(r2 + 0, r0);
L_809B3C8: cyc -= 2; ADDS(r1, r1, 0x5Cu);
L_809B3CA: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_809B3CC: cyc -= 2; w16(r1 + 0, r0);
L_809B3CE: cyc -= 2; { pc = 0x809B4F8u; goto out; }
    pc = 0x809B3D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8389(void)
{
    REGS();
    switch (pc) {
    case 0x809B3DCu: goto L_809B3DC;
    case 0x809B3DEu: goto L_809B3DE;
    case 0x809B3E0u: goto L_809B3E0;
    case 0x809B3E2u: goto L_809B3E2;
    case 0x809B3E4u: goto L_809B3E4;
    case 0x809B3E6u: goto L_809B3E6;
    case 0x809B3E8u: goto L_809B3E8;
    case 0x809B3EAu: goto L_809B3EA;
    case 0x809B3ECu: goto L_809B3EC;
    case 0x809B3EEu: goto L_809B3EE;
    case 0x809B3F0u: goto L_809B3F0;
    case 0x809B3F2u: goto L_809B3F2;
    case 0x809B3F4u: goto L_809B3F4;
    case 0x809B3F6u: goto L_809B3F6;
    case 0x809B3F8u: goto L_809B3F8;
    case 0x809B3FAu: goto L_809B3FA;
    case 0x809B3FCu: goto L_809B3FC;
    case 0x809B3FEu: goto L_809B3FE;
    case 0x809B400u: goto L_809B400;
    case 0x809B402u: goto L_809B402;
    case 0x809B404u: goto L_809B404;
    case 0x809B406u: goto L_809B406;
    case 0x809B408u: goto L_809B408;
    case 0x809B40Au: goto L_809B40A;
    case 0x809B40Cu: goto L_809B40C;
    default: goto bad;
    }
L_809B3DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809B3DE: cyc -= 2; r14 = 0x809B3E2u;
L_809B3E0: cyc -= 2; { u32 t = r14 + 806; r14 = 0x809B3E3u; pc = t & ~1u; goto out; }
L_809B3E2: cyc -= 2; CMP(r0, 0x0u);
L_809B3E4: cyc -= 2; if (!fz) goto L_809B3E8;
L_809B3E6: cyc -= 2; { pc = 0x809B4F8u; goto out; }
L_809B3E8: cyc -= 2; r0 = rd8(r4 + 14);
L_809B3EA: cyc -= 2; CMP(r0, 0x0u);
L_809B3EC: cyc -= 2; if (fz) { pc = 0x809B418u; goto out; }
L_809B3EE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809B3F0: cyc -= 2; w8(r4 + 14, r0);
L_809B3F2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809B3F4: cyc -= 2; CMP(r0, 0x0u);
L_809B3F6: cyc -= 2; if (fz) goto L_809B3FA;
L_809B3F8: cyc -= 2; { pc = 0x809B4F8u; goto out; }
L_809B3FA: cyc -= 2; r2 = 0x3000F50u;
L_809B3FC: cyc -= 2; r1 = ldr16(r2 + 0);
L_809B3FE: cyc -= 2; r0 = 0xBFFFu;
L_809B400: cyc -= 2; r0 &= r1; NZ(r0);
L_809B402: cyc -= 2; r3 = 0xA0u; NZ(r3);
L_809B404: cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
L_809B406: cyc -= 2; ADDS(r1, r3, 0x0u);
L_809B408: cyc -= 2; r0 |= r1; NZ(r0);
L_809B40A: cyc -= 2; w16(r2 + 0, r0);
L_809B40C: cyc -= 2; { pc = 0x809B4F8u; goto out; }
    pc = 0x809B40Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8390(void)
{
    REGS();
    switch (pc) {
    case 0x809B418u: goto L_809B418;
    case 0x809B41Au: goto L_809B41A;
    case 0x809B41Cu: goto L_809B41C;
    case 0x809B41Eu: goto L_809B41E;
    case 0x809B420u: goto L_809B420;
    case 0x809B422u: goto L_809B422;
    case 0x809B424u: goto L_809B424;
    case 0x809B426u: goto L_809B426;
    case 0x809B428u: goto L_809B428;
    case 0x809B42Au: goto L_809B42A;
    case 0x809B42Cu: goto L_809B42C;
    case 0x809B42Eu: goto L_809B42E;
    case 0x809B430u: goto L_809B430;
    case 0x809B432u: goto L_809B432;
    case 0x809B434u: goto L_809B434;
    case 0x809B436u: goto L_809B436;
    case 0x809B438u: goto L_809B438;
    case 0x809B43Au: goto L_809B43A;
    case 0x809B43Cu: goto L_809B43C;
    case 0x809B43Eu: goto L_809B43E;
    case 0x809B440u: goto L_809B440;
    case 0x809B442u: goto L_809B442;
    case 0x809B444u: goto L_809B444;
    case 0x809B446u: goto L_809B446;
    default: goto bad;
    }
L_809B418: cyc -= 2; r2 = 0x3000F50u;
L_809B41A: cyc -= 2; ADDS(r5, r2, 0x0u);
L_809B41C: cyc -= 2; ADDS(r5, r5, 0x58u);
L_809B41E: cyc -= 2; r0 = ldr16(r5 + 0);
L_809B420: cyc -= 2; CMP(r0, 0xDFu);
L_809B422: cyc -= 2; if (fc && !fz) { pc = 0x809B454u; goto out; }
L_809B424: cyc -= 2; r4 = 0x30010A0u;
L_809B426: cyc -= 2; r0 = ldr32(r4 + 0);
L_809B428: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_809B42A: cyc -= 2; r0 &= r1; NZ(r0);
L_809B42C: cyc -= 2; CMP(r0, 0x0u);
L_809B42E: cyc -= 2; if (!fz) goto L_809B436;
L_809B430: cyc -= 2; r0 = 0x133u;
L_809B432: cyc -= 2; r14 = 0x80A2436u;
L_809B434: cyc -= 2; { u32 t = r14 + 1610; r14 = 0x809B437u; pc = t & ~1u; goto out; }
L_809B436: cyc -= 2; r0 = ldr32(r4 + 0);
L_809B438: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809B43A: cyc -= 2; r0 &= r1; NZ(r0);
L_809B43C: cyc -= 2; CMP(r0, 0x0u);
L_809B43E: cyc -= 2; if (!fz) { pc = 0x809B4F8u; goto out; }
L_809B440: cyc -= 2; r0 = ldr16(r5 + 0);
L_809B442: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809B444: cyc -= 2; w16(r5 + 0, r0);
L_809B446: cyc -= 2; { pc = 0x809B4F8u; goto out; }
    pc = 0x809B448u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8391(void)
{
    REGS();
    switch (pc) {
    case 0x809B454u: goto L_809B454;
    case 0x809B456u: goto L_809B456;
    case 0x809B458u: goto L_809B458;
    case 0x809B45Au: goto L_809B45A;
    case 0x809B45Cu: goto L_809B45C;
    case 0x809B45Eu: goto L_809B45E;
    case 0x809B460u: goto L_809B460;
    case 0x809B462u: goto L_809B462;
    case 0x809B464u: goto L_809B464;
    case 0x809B466u: goto L_809B466;
    case 0x809B468u: goto L_809B468;
    case 0x809B46Au: goto L_809B46A;
    case 0x809B46Cu: goto L_809B46C;
    case 0x809B46Eu: goto L_809B46E;
    case 0x809B470u: goto L_809B470;
    case 0x809B472u: goto L_809B472;
    case 0x809B474u: goto L_809B474;
    case 0x809B476u: goto L_809B476;
    case 0x809B478u: goto L_809B478;
    case 0x809B47Au: goto L_809B47A;
    case 0x809B47Cu: goto L_809B47C;
    case 0x809B47Eu: goto L_809B47E;
    case 0x809B480u: goto L_809B480;
    default: goto bad;
    }
L_809B454: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809B456: cyc -= 2; w8(r4 + 12, r0);
L_809B458: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_809B45A: cyc -= 2; w8(r4 + 14, r0);
L_809B45C: cyc -= 2; r1 = ldr16(r2 + 0);
L_809B45E: cyc -= 2; r0 = 0xDFFFu;
L_809B460: cyc -= 2; r0 &= r1; NZ(r0);
L_809B462: cyc -= 2; r3 = 0x90u; NZ(r3);
L_809B464: cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
L_809B466: cyc -= 2; ADDS(r1, r3, 0x0u);
L_809B468: cyc -= 2; r0 |= r1; NZ(r0);
L_809B46A: cyc -= 2; w16(r2 + 0, r0);
L_809B46C: cyc -= 2; r0 = ldr16(r4 + 46);
L_809B46E: cyc -= 2; ADDS(r0, r0, 0x68u);
L_809B470: cyc -= 2; w16(r4 + 46, r0);
L_809B472: cyc -= 2; r0 = ldr16(r4 + 50);
L_809B474: cyc -= 2; ADDS(r0, r0, 0x28u);
L_809B476: cyc -= 2; w16(r4 + 50, r0);
L_809B478: cyc -= 2; r0 = 0x9Au; NZ(r0);
L_809B47A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809B47C: cyc -= 2; r14 = 0x80A2480u;
L_809B47E: cyc -= 2; { u32 t = r14 + 1536; r14 = 0x809B481u; pc = t & ~1u; goto out; }
L_809B480: cyc -= 2; { pc = 0x809B4F8u; goto out; }
    pc = 0x809B482u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8392(void)
{
    REGS();
    switch (pc) {
    case 0x809B488u: goto L_809B488;
    case 0x809B48Au: goto L_809B48A;
    case 0x809B48Cu: goto L_809B48C;
    case 0x809B48Eu: goto L_809B48E;
    case 0x809B490u: goto L_809B490;
    case 0x809B492u: goto L_809B492;
    case 0x809B494u: goto L_809B494;
    case 0x809B496u: goto L_809B496;
    case 0x809B498u: goto L_809B498;
    case 0x809B49Au: goto L_809B49A;
    case 0x809B49Cu: goto L_809B49C;
    case 0x809B49Eu: goto L_809B49E;
    case 0x809B4A0u: goto L_809B4A0;
    case 0x809B4A2u: goto L_809B4A2;
    case 0x809B4A4u: goto L_809B4A4;
    case 0x809B4A6u: goto L_809B4A6;
    case 0x809B4A8u: goto L_809B4A8;
    case 0x809B4AAu: goto L_809B4AA;
    case 0x809B4ACu: goto L_809B4AC;
    case 0x809B4AEu: goto L_809B4AE;
    case 0x809B4B0u: goto L_809B4B0;
    case 0x809B4B2u: goto L_809B4B2;
    case 0x809B4B4u: goto L_809B4B4;
    case 0x809B4B6u: goto L_809B4B6;
    case 0x809B4B8u: goto L_809B4B8;
    case 0x809B4BAu: goto L_809B4BA;
    case 0x809B4BCu: goto L_809B4BC;
    case 0x809B4BEu: goto L_809B4BE;
    case 0x809B4C0u: goto L_809B4C0;
    case 0x809B4C2u: goto L_809B4C2;
    case 0x809B4C4u: goto L_809B4C4;
    case 0x809B4C6u: goto L_809B4C6;
    case 0x809B4C8u: goto L_809B4C8;
    case 0x809B4CAu: goto L_809B4CA;
    case 0x809B4CCu: goto L_809B4CC;
    case 0x809B4CEu: goto L_809B4CE;
    default: goto bad;
    }
L_809B488: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809B48A: cyc -= 2; r14 = 0x809B48Eu;
L_809B48C: cyc -= 2; { u32 t = r14 + 634; r14 = 0x809B48Fu; pc = t & ~1u; goto out; }
L_809B48E: cyc -= 2; CMP(r0, 0x0u);
L_809B490: cyc -= 2; if (fz) { pc = 0x809B4F8u; goto out; }
L_809B492: cyc -= 2; r0 = rd8(r4 + 14);
L_809B494: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809B496: cyc -= 2; w8(r4 + 14, r0);
L_809B498: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809B49A: cyc -= 2; CMP(r0, 0x0u);
L_809B49C: cyc -= 2; if (!fz) { pc = 0x809B4F8u; goto out; }
L_809B49E: cyc -= 2; r0 = 0x78u; NZ(r0);
L_809B4A0: cyc -= 2; w8(r4 + 14, r0);
L_809B4A2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809B4A4: cyc -= 2; w8(r4 + 12, r0);
L_809B4A6: cyc -= 2; r0 = 0x35u; NZ(r0);
L_809B4A8: cyc -= 2; r14 = 0x807C4ACu;
L_809B4AA: cyc -= 2; { u32 t = r14 + 556; r14 = 0x809B4ADu; pc = t & ~1u; goto out; }
L_809B4AC: cyc -= 2; r0 = 0x72u; NZ(r0);
L_809B4AE: cyc -= 2; r14 = 0x80A24B2u;
L_809B4B0: cyc -= 2; { u32 t = r14 + 1486; r14 = 0x809B4B3u; pc = t & ~1u; goto out; }
L_809B4B2: cyc -= 2; { pc = 0x809B4F8u; goto out; }
L_809B4B4: cyc -= 2; r0 = rd8(r4 + 14);
L_809B4B6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809B4B8: cyc -= 2; w8(r4 + 14, r0);
L_809B4BA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809B4BC: cyc -= 2; CMP(r0, 0x0u);
L_809B4BE: cyc -= 2; if (!fz) { pc = 0x809B4F8u; goto out; }
L_809B4C0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809B4C2: cyc -= 2; w8(r4 + 12, r0);
L_809B4C4: cyc -= 2; r1 = 0x3000BF0u;
L_809B4C6: cyc -= 2; r0 = 0x3001160u;
L_809B4C8: cyc -= 2; w32(r1 + 48, r0);
L_809B4CA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809B4CC: cyc -= 2; w8(r1 + 14, r0);
L_809B4CE: cyc -= 2; { pc = 0x809B4F8u; goto out; }
    pc = 0x809B4D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8393(void)
{
    REGS();
    switch (pc) {
    case 0x809B4D8u: goto L_809B4D8;
    case 0x809B4DAu: goto L_809B4DA;
    case 0x809B4DCu: goto L_809B4DC;
    case 0x809B4DEu: goto L_809B4DE;
    case 0x809B4E0u: goto L_809B4E0;
    case 0x809B4E2u: goto L_809B4E2;
    case 0x809B4E4u: goto L_809B4E4;
    case 0x809B4E6u: goto L_809B4E6;
    case 0x809B4E8u: goto L_809B4E8;
    case 0x809B4EAu: goto L_809B4EA;
    case 0x809B4ECu: goto L_809B4EC;
    case 0x809B4EEu: goto L_809B4EE;
    case 0x809B4F0u: goto L_809B4F0;
    case 0x809B4F2u: goto L_809B4F2;
    case 0x809B4F4u: goto L_809B4F4;
    case 0x809B4F6u: goto L_809B4F6;
    case 0x809B4F8u: goto L_809B4F8;
    default: goto bad;
    }
L_809B4D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809B4DA: cyc -= 2; r14 = 0x809B4DEu;
L_809B4DC: cyc -= 2; { u32 t = r14 + 554; r14 = 0x809B4DFu; pc = t & ~1u; goto out; }
L_809B4DE: cyc -= 2; CMP(r0, 0x0u);
L_809B4E0: cyc -= 2; if (fz) goto L_809B4F8;
L_809B4E2: cyc -= 2; r1 = 0x3000BF0u;
L_809B4E4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809B4E6: cyc -= 2; w8(r1 + 14, r0);
L_809B4E8: cyc -= 2; r1 = ldr32(r4 + 80);
L_809B4EA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809B4EC: cyc -= 2; w8(r1 + 13, r0);
L_809B4EE: cyc -= 2; r0 = 0x64u; NZ(r0);
L_809B4F0: cyc -= 2; r14 = 0x807C4F4u;
L_809B4F2: cyc -= 2; { u32 t = r14 + 576; r14 = 0x809B4F5u; pc = t & ~1u; goto out; }
L_809B4F4: cyc -= 2; r14 = 0x805D4F8u;
L_809B4F6: cyc -= 2; { u32 t = r14 + 3344; r14 = 0x809B4F9u; pc = t & ~1u; goto out; }
L_809B4F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B4FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8394(void)
{
    REGS();
    switch (pc) {
    case 0x809B500u: goto L_809B500;
    case 0x809B502u: goto L_809B502;
    case 0x809B504u: goto L_809B504;
    case 0x809B506u: goto L_809B506;
    case 0x809B508u: goto L_809B508;
    case 0x809B50Au: goto L_809B50A;
    case 0x809B50Cu: goto L_809B50C;
    case 0x809B50Eu: goto L_809B50E;
    case 0x809B510u: goto L_809B510;
    case 0x809B512u: goto L_809B512;
    case 0x809B514u: goto L_809B514;
    case 0x809B516u: goto L_809B516;
    case 0x809B518u: goto L_809B518;
    case 0x809B51Au: goto L_809B51A;
    case 0x809B51Cu: goto L_809B51C;
    case 0x809B51Eu: goto L_809B51E;
    case 0x809B520u: goto L_809B520;
    case 0x809B522u: goto L_809B522;
    case 0x809B524u: goto L_809B524;
    case 0x809B526u: goto L_809B526;
    case 0x809B528u: goto L_809B528;
    case 0x809B52Au: goto L_809B52A;
    case 0x809B52Cu: goto L_809B52C;
    case 0x809B52Eu: goto L_809B52E;
    case 0x809B530u: goto L_809B530;
    case 0x809B532u: goto L_809B532;
    case 0x809B534u: goto L_809B534;
    case 0x809B536u: goto L_809B536;
    case 0x809B538u: goto L_809B538;
    case 0x809B53Au: goto L_809B53A;
    case 0x809B53Cu: goto L_809B53C;
    case 0x809B53Eu: goto L_809B53E;
    case 0x809B540u: goto L_809B540;
    case 0x809B542u: goto L_809B542;
    case 0x809B544u: goto L_809B544;
    case 0x809B546u: goto L_809B546;
    case 0x809B548u: goto L_809B548;
    case 0x809B54Au: goto L_809B54A;
    case 0x809B54Cu: goto L_809B54C;
    case 0x809B54Eu: goto L_809B54E;
    case 0x809B550u: goto L_809B550;
    case 0x809B552u: goto L_809B552;
    case 0x809B554u: goto L_809B554;
    case 0x809B556u: goto L_809B556;
    case 0x809B558u: goto L_809B558;
    case 0x809B55Au: goto L_809B55A;
    default: goto bad;
    }
L_809B500: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809B502: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809B504: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_809B506: cyc -= 2; r14 = 0x805D50Au;
L_809B508: cyc -= 2; { u32 t = r14 + 2654; r14 = 0x809B50Bu; pc = t & ~1u; goto out; }
L_809B50A: cyc -= 2; r5 = rd8(r4 + 12);
L_809B50C: cyc -= 2; CMP(r5, 0x1u);
L_809B50E: cyc -= 2; if (fz) { pc = 0x809B56Cu; goto out; }
L_809B510: cyc -= 2; CMP(r5, 0x1u);
L_809B512: cyc -= 2; if (!fz && fn == fv) goto L_809B51A;
L_809B514: cyc -= 2; CMP(r5, 0x0u);
L_809B516: cyc -= 2; if (fz) goto L_809B522;
L_809B518: cyc -= 2; { pc = 0x809B63Eu; goto out; }
L_809B51A: cyc -= 2; CMP(r5, 0x2u);
L_809B51C: cyc -= 2; if (!fz) goto L_809B520;
L_809B51E: cyc -= 2; { pc = 0x809B628u; goto out; }
L_809B520: cyc -= 2; { pc = 0x809B63Eu; goto out; }
L_809B522: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809B524: cyc -= 2; w8(r4 + 12, r1);
L_809B526: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_809B528: cyc -= 2; w8(r4 + 14, r0);
L_809B52A: cyc -= 2; w8(r4 + 15, r5);
L_809B52C: cyc -= 2; r0 = 0x3000BF0u;
L_809B52E: cyc -= 2; w32(r0 + 48, r4);
L_809B530: cyc -= 2; w8(r0 + 14, r1);
L_809B532: cyc -= 2; r3 = 0x3001160u;
L_809B534: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809B536: cyc -= 2; r1 = ldrsh(r4 + r0);
L_809B538: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809B53A: cyc -= 2; r0 = ldrsh(r3 + r2);
L_809B53C: cyc -= 2; r2 = 0x6u; NZ(r2);
L_809B53E: cyc -= 2; CMP(r1, r0);
L_809B540: cyc -= 2; if (fz || fn != fv) goto L_809B544;
L_809B542: cyc -= 2; r2 = 0x2u; NZ(r2);
L_809B544: cyc -= 2; w8(r3 + 20, r2);
L_809B546: cyc -= 2; r1 = 0x3000F50u;
L_809B548: cyc -= 2; ADDS(r2, r1, 0x0u);
L_809B54A: cyc -= 2; ADDS(r2, r2, 0x58u);
L_809B54C: cyc -= 2; r0 = 0x80F0u;
L_809B54E: cyc -= 2; w16(r2 + 0, r0);
L_809B550: cyc -= 2; ADDS(r1, r1, 0x5Cu);
L_809B552: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_809B554: cyc -= 2; w16(r1 + 0, r0);
L_809B556: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809B558: cyc -= 2; w8(r4 + 13, r0);
L_809B55A: cyc -= 2; { pc = 0x809B63Eu; goto out; }
    pc = 0x809B55Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8395(void)
{
    REGS();
    switch (pc) {
    case 0x809B56Cu: goto L_809B56C;
    case 0x809B56Eu: goto L_809B56E;
    case 0x809B570u: goto L_809B570;
    case 0x809B572u: goto L_809B572;
    case 0x809B574u: goto L_809B574;
    case 0x809B576u: goto L_809B576;
    case 0x809B578u: goto L_809B578;
    case 0x809B57Au: goto L_809B57A;
    case 0x809B57Cu: goto L_809B57C;
    case 0x809B57Eu: goto L_809B57E;
    case 0x809B580u: goto L_809B580;
    case 0x809B582u: goto L_809B582;
    case 0x809B584u: goto L_809B584;
    case 0x809B586u: goto L_809B586;
    case 0x809B588u: goto L_809B588;
    case 0x809B58Au: goto L_809B58A;
    case 0x809B58Cu: goto L_809B58C;
    case 0x809B58Eu: goto L_809B58E;
    case 0x809B590u: goto L_809B590;
    case 0x809B592u: goto L_809B592;
    case 0x809B594u: goto L_809B594;
    case 0x809B596u: goto L_809B596;
    case 0x809B598u: goto L_809B598;
    case 0x809B59Au: goto L_809B59A;
    case 0x809B59Cu: goto L_809B59C;
    case 0x809B59Eu: goto L_809B59E;
    case 0x809B5A0u: goto L_809B5A0;
    case 0x809B5A2u: goto L_809B5A2;
    case 0x809B5A4u: goto L_809B5A4;
    case 0x809B5A6u: goto L_809B5A6;
    default: goto bad;
    }
L_809B56C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809B56E: cyc -= 2; r14 = 0x809B572u;
L_809B570: cyc -= 2; { u32 t = r14 + 406; r14 = 0x809B573u; pc = t & ~1u; goto out; }
L_809B572: cyc -= 2; CMP(r0, 0x0u);
L_809B574: cyc -= 2; if (fz) { pc = 0x809B63Eu; goto out; }
L_809B576: cyc -= 2; r0 = rd8(r4 + 14);
L_809B578: cyc -= 2; CMP(r0, 0x0u);
L_809B57A: cyc -= 2; if (fz) { pc = 0x809B5B0u; goto out; }
L_809B57C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809B57E: cyc -= 2; w8(r4 + 14, r0);
L_809B580: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809B582: cyc -= 2; CMP(r0, 0x0u);
L_809B584: cyc -= 2; if (!fz) { pc = 0x809B63Eu; goto out; }
L_809B586: cyc -= 2; r0 = 0x6u; NZ(r0);
L_809B588: cyc -= 2; r1 = 0x8u; NZ(r1);
L_809B58A: cyc -= 2; r14 = 0x804F58Eu;
L_809B58C: cyc -= 2; { u32 t = r14 + 1794; r14 = 0x809B58Fu; pc = t & ~1u; goto out; }
L_809B58E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809B590: cyc -= 2; r14 = 0x8059594u;
L_809B592: cyc -= 2; { u32 t = r14 + 4088; r14 = 0x809B595u; pc = t & ~1u; goto out; }
L_809B594: cyc -= 2; r2 = 0x3000F50u;
L_809B596: cyc -= 2; r1 = ldr16(r2 + 0);
L_809B598: cyc -= 2; r0 = 0xBFFFu;
L_809B59A: cyc -= 2; r0 &= r1; NZ(r0);
L_809B59C: cyc -= 2; r3 = 0xA0u; NZ(r3);
L_809B59E: cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
L_809B5A0: cyc -= 2; ADDS(r1, r3, 0x0u);
L_809B5A2: cyc -= 2; r0 |= r1; NZ(r0);
L_809B5A4: cyc -= 2; w16(r2 + 0, r0);
L_809B5A6: cyc -= 2; { pc = 0x809B63Eu; goto out; }
    pc = 0x809B5A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8396(void)
{
    REGS();
    switch (pc) {
    case 0x809B5B0u: goto L_809B5B0;
    case 0x809B5B2u: goto L_809B5B2;
    case 0x809B5B4u: goto L_809B5B4;
    case 0x809B5B6u: goto L_809B5B6;
    case 0x809B5B8u: goto L_809B5B8;
    case 0x809B5BAu: goto L_809B5BA;
    case 0x809B5BCu: goto L_809B5BC;
    case 0x809B5BEu: goto L_809B5BE;
    case 0x809B5C0u: goto L_809B5C0;
    case 0x809B5C2u: goto L_809B5C2;
    case 0x809B5C4u: goto L_809B5C4;
    case 0x809B5C6u: goto L_809B5C6;
    case 0x809B5C8u: goto L_809B5C8;
    case 0x809B5CAu: goto L_809B5CA;
    case 0x809B5CCu: goto L_809B5CC;
    case 0x809B5CEu: goto L_809B5CE;
    case 0x809B5D0u: goto L_809B5D0;
    case 0x809B5D2u: goto L_809B5D2;
    case 0x809B5D4u: goto L_809B5D4;
    case 0x809B5D6u: goto L_809B5D6;
    case 0x809B5D8u: goto L_809B5D8;
    case 0x809B5DAu: goto L_809B5DA;
    case 0x809B5DCu: goto L_809B5DC;
    case 0x809B5DEu: goto L_809B5DE;
    case 0x809B5E0u: goto L_809B5E0;
    case 0x809B5E2u: goto L_809B5E2;
    case 0x809B5E4u: goto L_809B5E4;
    default: goto bad;
    }
L_809B5B0: cyc -= 2; r0 = rd8(r4 + 13);
L_809B5B2: cyc -= 2; CMP(r0, 0x0u);
L_809B5B4: cyc -= 2; if (fz) { pc = 0x809B5F4u; goto out; }
L_809B5B6: cyc -= 2; r6 = 0x30010A0u;
L_809B5B8: cyc -= 2; r0 = ldr32(r6 + 0);
L_809B5BA: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_809B5BC: cyc -= 2; r0 &= r1; NZ(r0);
L_809B5BE: cyc -= 2; CMP(r0, 0x0u);
L_809B5C0: cyc -= 2; if (!fz) goto L_809B5C8;
L_809B5C2: cyc -= 2; r0 = 0x133u;
L_809B5C4: cyc -= 2; r14 = 0x80A25C8u;
L_809B5C6: cyc -= 2; { u32 t = r14 + 1208; r14 = 0x809B5C9u; pc = t & ~1u; goto out; }
L_809B5C8: cyc -= 2; r0 = ldr32(r6 + 0);
L_809B5CA: cyc -= 2; r0 &= r5; NZ(r0);
L_809B5CC: cyc -= 2; CMP(r0, 0x0u);
L_809B5CE: cyc -= 2; if (!fz) { pc = 0x809B63Eu; goto out; }
L_809B5D0: cyc -= 2; r0 = rd8(r4 + 13);
L_809B5D2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809B5D4: cyc -= 2; w8(r4 + 13, r0);
L_809B5D6: cyc -= 2; r1 = 0x3000F50u;
L_809B5D8: cyc -= 2; r0 = rd8(r4 + 13);
L_809B5DA: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_809B5DC: cyc -= 2; r2 = 0xF0u; NZ(r2);
L_809B5DE: cyc -= 2; ADDS(r1, r1, 0x58u);
L_809B5E0: cyc -= 2; r0 |= r2; NZ(r0);
L_809B5E2: cyc -= 2; w16(r1 + 0, r0);
L_809B5E4: cyc -= 2; { pc = 0x809B63Eu; goto out; }
    pc = 0x809B5E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8397(void)
{
    REGS();
    switch (pc) {
    case 0x809B5F4u: goto L_809B5F4;
    case 0x809B5F6u: goto L_809B5F6;
    case 0x809B5F8u: goto L_809B5F8;
    case 0x809B5FAu: goto L_809B5FA;
    case 0x809B5FCu: goto L_809B5FC;
    case 0x809B5FEu: goto L_809B5FE;
    case 0x809B600u: goto L_809B600;
    case 0x809B602u: goto L_809B602;
    case 0x809B604u: goto L_809B604;
    case 0x809B606u: goto L_809B606;
    case 0x809B608u: goto L_809B608;
    case 0x809B60Au: goto L_809B60A;
    case 0x809B60Cu: goto L_809B60C;
    case 0x809B60Eu: goto L_809B60E;
    case 0x809B610u: goto L_809B610;
    case 0x809B612u: goto L_809B612;
    case 0x809B614u: goto L_809B614;
    case 0x809B616u: goto L_809B616;
    case 0x809B618u: goto L_809B618;
    case 0x809B61Au: goto L_809B61A;
    case 0x809B61Cu: goto L_809B61C;
    default: goto bad;
    }
L_809B5F4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809B5F6: cyc -= 2; w8(r4 + 12, r0);
L_809B5F8: cyc -= 2; r0 = 0x78u; NZ(r0);
L_809B5FA: cyc -= 2; w8(r4 + 14, r0);
L_809B5FC: cyc -= 2; r2 = 0x3000F50u;
L_809B5FE: cyc -= 2; r1 = ldr16(r2 + 0);
L_809B600: cyc -= 2; r0 = 0xDFFFu;
L_809B602: cyc -= 2; r0 &= r1; NZ(r0);
L_809B604: cyc -= 2; r3 = 0x90u; NZ(r3);
L_809B606: cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
L_809B608: cyc -= 2; ADDS(r1, r3, 0x0u);
L_809B60A: cyc -= 2; r0 |= r1; NZ(r0);
L_809B60C: cyc -= 2; w16(r2 + 0, r0);
L_809B60E: cyc -= 2; r0 = 0x37u; NZ(r0);
L_809B610: cyc -= 2; r14 = 0x807C614u;
L_809B612: cyc -= 2; { u32 t = r14 + 196; r14 = 0x809B615u; pc = t & ~1u; goto out; }
L_809B614: cyc -= 2; r0 = 0x9Au; NZ(r0);
L_809B616: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809B618: cyc -= 2; r14 = 0x80A261Cu;
L_809B61A: cyc -= 2; { u32 t = r14 + 1124; r14 = 0x809B61Du; pc = t & ~1u; goto out; }
L_809B61C: cyc -= 2; { pc = 0x809B63Eu; goto out; }
    pc = 0x809B61Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8398(void)
{
    REGS();
    switch (pc) {
    case 0x809B628u: goto L_809B628;
    case 0x809B62Au: goto L_809B62A;
    case 0x809B62Cu: goto L_809B62C;
    case 0x809B62Eu: goto L_809B62E;
    case 0x809B630u: goto L_809B630;
    case 0x809B632u: goto L_809B632;
    case 0x809B634u: goto L_809B634;
    case 0x809B636u: goto L_809B636;
    case 0x809B638u: goto L_809B638;
    case 0x809B63Au: goto L_809B63A;
    case 0x809B63Cu: goto L_809B63C;
    case 0x809B63Eu: goto L_809B63E;
    case 0x809B640u: goto L_809B640;
    case 0x809B642u: goto L_809B642;
    case 0x809B644u: goto L_809B644;
    case 0x809B646u: goto L_809B646;
    case 0x809B648u: goto L_809B648;
    case 0x809B64Au: goto L_809B64A;
    case 0x809B64Cu: goto L_809B64C;
    case 0x809B64Eu: goto L_809B64E;
    case 0x809B650u: goto L_809B650;
    case 0x809B652u: goto L_809B652;
    case 0x809B654u: goto L_809B654;
    case 0x809B656u: goto L_809B656;
    case 0x809B658u: goto L_809B658;
    case 0x809B65Au: goto L_809B65A;
    case 0x809B65Cu: goto L_809B65C;
    case 0x809B65Eu: goto L_809B65E;
    case 0x809B660u: goto L_809B660;
    case 0x809B662u: goto L_809B662;
    case 0x809B664u: goto L_809B664;
    case 0x809B666u: goto L_809B666;
    case 0x809B668u: goto L_809B668;
    case 0x809B66Au: goto L_809B66A;
    case 0x809B66Cu: goto L_809B66C;
    case 0x809B66Eu: goto L_809B66E;
    case 0x809B670u: goto L_809B670;
    case 0x809B672u: goto L_809B672;
    case 0x809B674u: goto L_809B674;
    case 0x809B676u: goto L_809B676;
    case 0x809B678u: goto L_809B678;
    case 0x809B67Au: goto L_809B67A;
    case 0x809B67Cu: goto L_809B67C;
    case 0x809B67Eu: goto L_809B67E;
    case 0x809B680u: goto L_809B680;
    case 0x809B682u: goto L_809B682;
    case 0x809B684u: goto L_809B684;
    case 0x809B686u: goto L_809B686;
    default: goto bad;
    }
L_809B628: cyc -= 2; r0 = rd8(r4 + 14);
L_809B62A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809B62C: cyc -= 2; w8(r4 + 14, r0);
L_809B62E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809B630: cyc -= 2; CMP(r0, 0x0u);
L_809B632: cyc -= 2; if (!fz) goto L_809B63E;
L_809B634: cyc -= 2; r1 = ldr32(r4 + 80);
L_809B636: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809B638: cyc -= 2; w8(r1 + 13, r0);
L_809B63A: cyc -= 2; r14 = 0x805D63Eu;
L_809B63C: cyc -= 2; { u32 t = r14 + 3018; r14 = 0x809B63Fu; pc = t & ~1u; goto out; }
L_809B63E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809B640: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809B642: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809B644: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_809B646: cyc -= 2; r14 = 0x805D64Au;
L_809B648: cyc -= 2; { u32 t = r14 + 2334; r14 = 0x809B64Bu; pc = t & ~1u; goto out; }
L_809B64A: cyc -= 2; r0 = rd8(r4 + 12);
L_809B64C: cyc -= 2; CMP(r0, 0x1u);
L_809B64E: cyc -= 2; if (fz) { pc = 0x809B690u; goto out; }
L_809B650: cyc -= 2; CMP(r0, 0x1u);
L_809B652: cyc -= 2; if (!fz && fn == fv) goto L_809B65A;
L_809B654: cyc -= 2; CMP(r0, 0x0u);
L_809B656: cyc -= 2; if (fz) goto L_809B660;
L_809B658: cyc -= 2; { pc = 0x809B700u; goto out; }
L_809B65A: cyc -= 2; CMP(r0, 0x2u);
L_809B65C: cyc -= 2; if (fz) { pc = 0x809B6E4u; goto out; }
L_809B65E: cyc -= 2; { pc = 0x809B700u; goto out; }
L_809B660: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809B662: cyc -= 2; w8(r4 + 12, r1);
L_809B664: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_809B666: cyc -= 2; w8(r4 + 14, r0);
L_809B668: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809B66A: cyc -= 2; w8(r4 + 15, r0);
L_809B66C: cyc -= 2; r0 = 0x3000BF0u;
L_809B66E: cyc -= 2; w32(r0 + 48, r4);
L_809B670: cyc -= 2; w8(r0 + 14, r1);
L_809B672: cyc -= 2; r3 = 0x3001160u;
L_809B674: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809B676: cyc -= 2; r1 = ldrsh(r4 + r0);
L_809B678: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809B67A: cyc -= 2; r0 = ldrsh(r3 + r2);
L_809B67C: cyc -= 2; r2 = 0x6u; NZ(r2);
L_809B67E: cyc -= 2; CMP(r1, r0);
L_809B680: cyc -= 2; if (fz || fn != fv) goto L_809B684;
L_809B682: cyc -= 2; r2 = 0x2u; NZ(r2);
L_809B684: cyc -= 2; w8(r3 + 20, r2);
L_809B686: cyc -= 2; { pc = 0x809B700u; goto out; }
    pc = 0x809B688u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8399(void)
{
    REGS();
    switch (pc) {
    case 0x809B690u: goto L_809B690;
    case 0x809B692u: goto L_809B692;
    case 0x809B694u: goto L_809B694;
    case 0x809B696u: goto L_809B696;
    case 0x809B698u: goto L_809B698;
    case 0x809B69Au: goto L_809B69A;
    case 0x809B69Cu: goto L_809B69C;
    case 0x809B69Eu: goto L_809B69E;
    case 0x809B6A0u: goto L_809B6A0;
    case 0x809B6A2u: goto L_809B6A2;
    case 0x809B6A4u: goto L_809B6A4;
    case 0x809B6A6u: goto L_809B6A6;
    case 0x809B6A8u: goto L_809B6A8;
    case 0x809B6AAu: goto L_809B6AA;
    case 0x809B6ACu: goto L_809B6AC;
    case 0x809B6AEu: goto L_809B6AE;
    case 0x809B6B0u: goto L_809B6B0;
    case 0x809B6B2u: goto L_809B6B2;
    case 0x809B6B4u: goto L_809B6B4;
    case 0x809B6B6u: goto L_809B6B6;
    case 0x809B6B8u: goto L_809B6B8;
    case 0x809B6BAu: goto L_809B6BA;
    default: goto bad;
    }
L_809B690: cyc -= 2; r0 = rd8(r4 + 14);
L_809B692: cyc -= 2; CMP(r0, 0x0u);
L_809B694: cyc -= 2; if (fz) goto L_809B69C;
L_809B696: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809B698: cyc -= 2; w8(r4 + 14, r0);
L_809B69A: cyc -= 2; { pc = 0x809B700u; goto out; }
L_809B69C: cyc -= 2; r0 = rd8(r4 + 15);
L_809B69E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809B6A0: cyc -= 2; w8(r4 + 15, r0);
L_809B6A2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809B6A4: cyc -= 2; CMP(r0, 0x0u);
L_809B6A6: cyc -= 2; if (fz) { pc = 0x809B6C4u; goto out; }
L_809B6A8: cyc -= 2; r0 = 0x30010A0u;
L_809B6AA: cyc -= 2; r0 = ldr32(r0 + 0);
L_809B6AC: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_809B6AE: cyc -= 2; r0 &= r1; NZ(r0);
L_809B6B0: cyc -= 2; CMP(r0, 0x0u);
L_809B6B2: cyc -= 2; if (!fz) { pc = 0x809B700u; goto out; }
L_809B6B4: cyc -= 2; r0 = 0x133u;
L_809B6B6: cyc -= 2; r14 = 0x80A26BAu;
L_809B6B8: cyc -= 2; { u32 t = r14 + 966; r14 = 0x809B6BBu; pc = t & ~1u; goto out; }
L_809B6BA: cyc -= 2; { pc = 0x809B700u; goto out; }
    pc = 0x809B6BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8400(void)
{
    REGS();
    switch (pc) {
    case 0x809B6C4u: goto L_809B6C4;
    case 0x809B6C6u: goto L_809B6C6;
    case 0x809B6C8u: goto L_809B6C8;
    case 0x809B6CAu: goto L_809B6CA;
    case 0x809B6CCu: goto L_809B6CC;
    case 0x809B6CEu: goto L_809B6CE;
    case 0x809B6D0u: goto L_809B6D0;
    case 0x809B6D2u: goto L_809B6D2;
    case 0x809B6D4u: goto L_809B6D4;
    case 0x809B6D6u: goto L_809B6D6;
    case 0x809B6D8u: goto L_809B6D8;
    case 0x809B6DAu: goto L_809B6DA;
    default: goto bad;
    }
L_809B6C4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809B6C6: cyc -= 2; w8(r4 + 12, r0);
L_809B6C8: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_809B6CA: cyc -= 2; w8(r4 + 14, r0);
L_809B6CC: cyc -= 2; r1 = 0x3000BF0u;
L_809B6CE: cyc -= 2; r0 = 0x3001160u;
L_809B6D0: cyc -= 2; w32(r1 + 48, r0);
L_809B6D2: cyc -= 2; r0 = 0x9Au; NZ(r0);
L_809B6D4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809B6D6: cyc -= 2; r14 = 0x80A26DAu;
L_809B6D8: cyc -= 2; { u32 t = r14 + 934; r14 = 0x809B6DBu; pc = t & ~1u; goto out; }
L_809B6DA: cyc -= 2; { pc = 0x809B700u; goto out; }
    pc = 0x809B6DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8401(void)
{
    REGS();
    switch (pc) {
    case 0x809B6E4u: goto L_809B6E4;
    case 0x809B6E6u: goto L_809B6E6;
    case 0x809B6E8u: goto L_809B6E8;
    case 0x809B6EAu: goto L_809B6EA;
    case 0x809B6ECu: goto L_809B6EC;
    case 0x809B6EEu: goto L_809B6EE;
    case 0x809B6F0u: goto L_809B6F0;
    case 0x809B6F2u: goto L_809B6F2;
    case 0x809B6F4u: goto L_809B6F4;
    case 0x809B6F6u: goto L_809B6F6;
    case 0x809B6F8u: goto L_809B6F8;
    case 0x809B6FAu: goto L_809B6FA;
    case 0x809B6FCu: goto L_809B6FC;
    case 0x809B6FEu: goto L_809B6FE;
    case 0x809B700u: goto L_809B700;
    default: goto bad;
    }
L_809B6E4: cyc -= 2; r0 = rd8(r4 + 14);
L_809B6E6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809B6E8: cyc -= 2; w8(r4 + 14, r0);
L_809B6EA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809B6EC: cyc -= 2; CMP(r0, 0x0u);
L_809B6EE: cyc -= 2; if (!fz) goto L_809B700;
L_809B6F0: cyc -= 2; r1 = 0x3000BF0u;
L_809B6F2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809B6F4: cyc -= 2; w8(r1 + 14, r0);
L_809B6F6: cyc -= 2; r1 = ldr32(r4 + 80);
L_809B6F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809B6FA: cyc -= 2; w8(r1 + 13, r0);
L_809B6FC: cyc -= 2; r14 = 0x805D700u;
L_809B6FE: cyc -= 2; { u32 t = r14 + 2824; r14 = 0x809B701u; pc = t & ~1u; goto out; }
L_809B700: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B702u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8402(void)
{
    REGS();
    switch (pc) {
    case 0x809B708u: goto L_809B708;
    case 0x809B70Au: goto L_809B70A;
    case 0x809B70Cu: goto L_809B70C;
    case 0x809B70Eu: goto L_809B70E;
    case 0x809B710u: goto L_809B710;
    case 0x809B712u: goto L_809B712;
    case 0x809B714u: goto L_809B714;
    case 0x809B716u: goto L_809B716;
    case 0x809B718u: goto L_809B718;
    case 0x809B71Au: goto L_809B71A;
    case 0x809B71Cu: goto L_809B71C;
    case 0x809B71Eu: goto L_809B71E;
    case 0x809B720u: goto L_809B720;
    case 0x809B722u: goto L_809B722;
    case 0x809B724u: goto L_809B724;
    case 0x809B726u: goto L_809B726;
    case 0x809B728u: goto L_809B728;
    case 0x809B72Au: goto L_809B72A;
    case 0x809B72Cu: goto L_809B72C;
    case 0x809B72Eu: goto L_809B72E;
    case 0x809B730u: goto L_809B730;
    case 0x809B732u: goto L_809B732;
    case 0x809B734u: goto L_809B734;
    case 0x809B736u: goto L_809B736;
    case 0x809B738u: goto L_809B738;
    case 0x809B73Au: goto L_809B73A;
    case 0x809B73Cu: goto L_809B73C;
    case 0x809B73Eu: goto L_809B73E;
    default: goto bad;
    }
L_809B708: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809B70A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_809B70C: cyc -= 2; r5 = 0x0u; NZ(r5);
L_809B70E: cyc -= 2; ADDS(r0, r0, 0x68u);
L_809B710: cyc -= 2; r2 = ldr16(r0 + 0);
L_809B712: cyc -= 2; r0 = 0x3000BF0u;
L_809B714: cyc -= 2; r4 = 0xAu; NZ(r4);
L_809B716: cyc -= 2; r1 = ldrsh(r0 + r4);
L_809B718: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809B71A: cyc -= 2; CMP(r2, r1);
L_809B71C: cyc -= 2; if (!fz) goto L_809B72E;
L_809B71E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_809B720: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_809B722: cyc -= 2; r1 = ldr16(r0 + 0);
L_809B724: cyc -= 2; r2 = 0xCu; NZ(r2);
L_809B726: cyc -= 2; r0 = ldrsh(r4 + r2);
L_809B728: cyc -= 2; CMP(r1, r0);
L_809B72A: cyc -= 2; if (!fz) goto L_809B72E;
L_809B72C: cyc -= 2; r5 = 0x1u; NZ(r5);
L_809B72E: cyc -= 2; r1 = ldr16(r4 + 10);
L_809B730: cyc -= 2; ADDS(r0, r3, 0x0u);
L_809B732: cyc -= 2; ADDS(r0, r0, 0x68u);
L_809B734: cyc -= 2; w16(r0 + 0, r1);
L_809B736: cyc -= 2; r1 = ldr16(r4 + 12);
L_809B738: cyc -= 2; ADDS(r0, r0, 0x2u);
L_809B73A: cyc -= 2; w16(r0 + 0, r1);
L_809B73C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809B73E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B740u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8403(void)
{
    REGS();
    switch (pc) {
    case 0x809B744u: goto L_809B744;
    case 0x809B746u: goto L_809B746;
    case 0x809B748u: goto L_809B748;
    case 0x809B74Au: goto L_809B74A;
    case 0x809B74Cu: goto L_809B74C;
    case 0x809B74Eu: goto L_809B74E;
    case 0x809B750u: goto L_809B750;
    case 0x809B752u: goto L_809B752;
    case 0x809B754u: goto L_809B754;
    default: goto bad;
    }
L_809B744: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809B746: cyc -= 2; r2 = 0x81234FCu;
L_809B748: cyc -= 2; r1 = rd8(r0 + 12);
L_809B74A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809B74C: cyc -= 2; ADDS(r1, r1, r2);
L_809B74E: cyc -= 2; r1 = ldr32(r1 + 0);
L_809B750: cyc -= 2; r14 = 0x8000754u;
L_809B752: cyc -= 2; { u32 t = r14 + 2024; r14 = 0x809B755u; pc = t & ~1u; goto out; }
L_809B754: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B756u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8404(void)
{
    REGS();
    switch (pc) {
    case 0x809B75Cu: goto L_809B75C;
    case 0x809B75Eu: goto L_809B75E;
    case 0x809B760u: goto L_809B760;
    case 0x809B762u: goto L_809B762;
    case 0x809B764u: goto L_809B764;
    case 0x809B766u: goto L_809B766;
    case 0x809B768u: goto L_809B768;
    case 0x809B76Au: goto L_809B76A;
    case 0x809B76Cu: goto L_809B76C;
    case 0x809B76Eu: goto L_809B76E;
    case 0x809B770u: goto L_809B770;
    case 0x809B772u: goto L_809B772;
    case 0x809B774u: goto L_809B774;
    case 0x809B776u: goto L_809B776;
    case 0x809B778u: goto L_809B778;
    case 0x809B77Au: goto L_809B77A;
    case 0x809B77Cu: goto L_809B77C;
    case 0x809B77Eu: goto L_809B77E;
    case 0x809B780u: goto L_809B780;
    case 0x809B782u: goto L_809B782;
    case 0x809B784u: goto L_809B784;
    case 0x809B786u: goto L_809B786;
    case 0x809B788u: goto L_809B788;
    case 0x809B78Au: goto L_809B78A;
    case 0x809B78Cu: goto L_809B78C;
    case 0x809B78Eu: goto L_809B78E;
    case 0x809B790u: goto L_809B790;
    case 0x809B792u: goto L_809B792;
    case 0x809B794u: goto L_809B794;
    case 0x809B796u: goto L_809B796;
    case 0x809B798u: goto L_809B798;
    case 0x809B79Au: goto L_809B79A;
    case 0x809B79Cu: goto L_809B79C;
    case 0x809B79Eu: goto L_809B79E;
    case 0x809B7A0u: goto L_809B7A0;
    case 0x809B7A2u: goto L_809B7A2;
    case 0x809B7A4u: goto L_809B7A4;
    case 0x809B7A6u: goto L_809B7A6;
    case 0x809B7A8u: goto L_809B7A8;
    case 0x809B7AAu: goto L_809B7AA;
    default: goto bad;
    }
L_809B75C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809B75E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809B760: cyc -= 2; r0 = 0x9Bu; NZ(r0);
L_809B762: cyc -= 2; r14 = 0x807B766u;
L_809B764: cyc -= 2; { u32 t = r14 + 3746; r14 = 0x809B767u; pc = t & ~1u; goto out; }
L_809B766: cyc -= 2; CMP(r0, 0x0u);
L_809B768: cyc -= 2; if (fz) goto L_809B76E;
L_809B76A: cyc -= 2; r14 = 0x805D76Eu;
L_809B76C: cyc -= 2; { u32 t = r14 + 2714; r14 = 0x809B76Fu; pc = t & ~1u; goto out; }
L_809B76E: cyc -= 2; r0 = 0x91u; NZ(r0);
L_809B770: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809B772: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809B774: cyc -= 2; r14 = 0x80A1778u;
L_809B776: cyc -= 2; { u32 t = r14 + 2564; r14 = 0x809B779u; pc = t & ~1u; goto out; }
L_809B778: cyc -= 2; w32(r4 + 84, r0);
L_809B77A: cyc -= 2; CMP(r0, 0x0u);
L_809B77C: cyc -= 2; if (fz) goto L_809B7AA;
L_809B77E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809B780: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809B782: cyc -= 2; w8(r4 + 12, r0);
L_809B784: cyc -= 2; r1 = rd8(r4 + 17);
L_809B786: cyc -= 2; SUBS(r0, r0, 0x11u);
L_809B788: cyc -= 2; r0 &= r1; NZ(r0);
L_809B78A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809B78C: cyc -= 2; r0 |= r1; NZ(r0);
L_809B78E: cyc -= 2; w8(r4 + 17, r0);
L_809B790: cyc -= 2; w8(r4 + 30, r2);
L_809B792: cyc -= 2; r0 = rd8(r4 + 25);
L_809B794: cyc -= 2; r0 |= r1; NZ(r0);
L_809B796: cyc -= 2; w8(r4 + 25, r0);
L_809B798: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809B79A: cyc -= 2; r14 = 0x809B79Eu;
L_809B79C: cyc -= 2; { u32 t = r14 + 410; r14 = 0x809B79Fu; pc = t & ~1u; goto out; }
L_809B79E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809B7A0: cyc -= 2; r1 = 0xCCu; NZ(r1);
L_809B7A2: cyc -= 2; r2 = 0xCCu; NZ(r2);
L_809B7A4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809B7A6: cyc -= 2; r14 = 0x805D7AAu;
L_809B7A8: cyc -= 2; { u32 t = r14 + 3962; r14 = 0x809B7ABu; pc = t & ~1u; goto out; }
L_809B7AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B7ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8405(void)
{
    REGS();
    switch (pc) {
    case 0x809B7ACu: goto L_809B7AC;
    case 0x809B7AEu: goto L_809B7AE;
    case 0x809B7B0u: goto L_809B7B0;
    case 0x809B7B2u: goto L_809B7B2;
    case 0x809B7B4u: goto L_809B7B4;
    case 0x809B7B6u: goto L_809B7B6;
    case 0x809B7B8u: goto L_809B7B8;
    case 0x809B7BAu: goto L_809B7BA;
    case 0x809B7BCu: goto L_809B7BC;
    case 0x809B7BEu: goto L_809B7BE;
    case 0x809B7C0u: goto L_809B7C0;
    case 0x809B7C2u: goto L_809B7C2;
    case 0x809B7C4u: goto L_809B7C4;
    case 0x809B7C6u: goto L_809B7C6;
    case 0x809B7C8u: goto L_809B7C8;
    case 0x809B7CAu: goto L_809B7CA;
    case 0x809B7CCu: goto L_809B7CC;
    case 0x809B7CEu: goto L_809B7CE;
    case 0x809B7D0u: goto L_809B7D0;
    case 0x809B7D2u: goto L_809B7D2;
    case 0x809B7D4u: goto L_809B7D4;
    case 0x809B7D6u: goto L_809B7D6;
    case 0x809B7D8u: goto L_809B7D8;
    case 0x809B7DAu: goto L_809B7DA;
    case 0x809B7DCu: goto L_809B7DC;
    case 0x809B7DEu: goto L_809B7DE;
    case 0x809B7E0u: goto L_809B7E0;
    case 0x809B7E2u: goto L_809B7E2;
    case 0x809B7E4u: goto L_809B7E4;
    case 0x809B7E6u: goto L_809B7E6;
    case 0x809B7E8u: goto L_809B7E8;
    case 0x809B7EAu: goto L_809B7EA;
    case 0x809B7ECu: goto L_809B7EC;
    case 0x809B7EEu: goto L_809B7EE;
    case 0x809B7F0u: goto L_809B7F0;
    case 0x809B7F2u: goto L_809B7F2;
    case 0x809B7F4u: goto L_809B7F4;
    case 0x809B7F6u: goto L_809B7F6;
    case 0x809B7F8u: goto L_809B7F8;
    case 0x809B7FAu: goto L_809B7FA;
    case 0x809B7FCu: goto L_809B7FC;
    default: goto bad;
    }
L_809B7AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809B7AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809B7B0: cyc -= 2; r1 = 0xCCu; NZ(r1);
L_809B7B2: cyc -= 2; r2 = 0xCCu; NZ(r2);
L_809B7B4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809B7B6: cyc -= 2; r14 = 0x805D7BAu;
L_809B7B8: cyc -= 2; { u32 t = r14 + 3946; r14 = 0x809B7BBu; pc = t & ~1u; goto out; }
L_809B7BA: cyc -= 2; r0 = 0x37u; NZ(r0);
L_809B7BC: cyc -= 2; r14 = 0x807B7C0u;
L_809B7BE: cyc -= 2; { u32 t = r14 + 3656; r14 = 0x809B7C1u; pc = t & ~1u; goto out; }
L_809B7C0: cyc -= 2; CMP(r0, 0x0u);
L_809B7C2: cyc -= 2; if (fz) goto L_809B7FC;
L_809B7C4: cyc -= 2; r0 = 0x90u; NZ(r0);
L_809B7C6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809B7C8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809B7CA: cyc -= 2; r14 = 0x80A17CEu;
L_809B7CC: cyc -= 2; { u32 t = r14 + 2478; r14 = 0x809B7CFu; pc = t & ~1u; goto out; }
L_809B7CE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809B7D0: cyc -= 2; CMP(r1, 0x0u);
L_809B7D2: cyc -= 2; if (fz) goto L_809B7FC;
L_809B7D4: cyc -= 2; r0 = 0x3000BF0u;
L_809B7D6: cyc -= 2; w32(r0 + 48, r1);
L_809B7D8: cyc -= 2; r0 = ldr32(r4 + 84);
L_809B7DA: cyc -= 2; w32(r0 + 84, r1);
L_809B7DC: cyc -= 2; r3 = 0x80u; NZ(r3);
L_809B7DE: cyc -= 2; { u32 v = r3; fc = (v >> 21) & 1; r3 = v << 11; NZ(r3); }
L_809B7E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809B7E2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809B7E4: cyc -= 2; r14 = 0x806E7E8u;
L_809B7E6: cyc -= 2; { u32 t = r14 + 3232; r14 = 0x809B7E9u; pc = t & ~1u; goto out; }
L_809B7E8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809B7EA: cyc -= 2; w8(r4 + 12, r0);
L_809B7EC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809B7EE: cyc -= 2; ADDS(r1, r1, 0x74u);
L_809B7F0: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_809B7F2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809B7F4: cyc -= 2; w16(r1 + 0, r0);
L_809B7F6: cyc -= 2; ADDS(r0, r0, 0x73u);
L_809B7F8: cyc -= 2; r14 = 0x80037FCu;
L_809B7FA: cyc -= 2; { u32 t = r14 + 3364; r14 = 0x809B7FDu; pc = t & ~1u; goto out; }
L_809B7FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B7FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8406(void)
{
    REGS();
    switch (pc) {
    case 0x809B804u: goto L_809B804;
    case 0x809B806u: goto L_809B806;
    case 0x809B808u: goto L_809B808;
    case 0x809B80Au: goto L_809B80A;
    case 0x809B80Cu: goto L_809B80C;
    case 0x809B80Eu: goto L_809B80E;
    case 0x809B810u: goto L_809B810;
    case 0x809B812u: goto L_809B812;
    case 0x809B814u: goto L_809B814;
    case 0x809B816u: goto L_809B816;
    case 0x809B818u: goto L_809B818;
    case 0x809B81Au: goto L_809B81A;
    case 0x809B81Cu: goto L_809B81C;
    case 0x809B81Eu: goto L_809B81E;
    case 0x809B820u: goto L_809B820;
    case 0x809B822u: goto L_809B822;
    case 0x809B824u: goto L_809B824;
    case 0x809B826u: goto L_809B826;
    case 0x809B828u: goto L_809B828;
    case 0x809B82Au: goto L_809B82A;
    case 0x809B82Cu: goto L_809B82C;
    case 0x809B82Eu: goto L_809B82E;
    case 0x809B830u: goto L_809B830;
    case 0x809B832u: goto L_809B832;
    case 0x809B834u: goto L_809B834;
    case 0x809B836u: goto L_809B836;
    case 0x809B838u: goto L_809B838;
    case 0x809B83Au: goto L_809B83A;
    case 0x809B83Cu: goto L_809B83C;
    case 0x809B83Eu: goto L_809B83E;
    case 0x809B840u: goto L_809B840;
    case 0x809B842u: goto L_809B842;
    case 0x809B844u: goto L_809B844;
    case 0x809B846u: goto L_809B846;
    case 0x809B848u: goto L_809B848;
    case 0x809B84Au: goto L_809B84A;
    case 0x809B84Cu: goto L_809B84C;
    case 0x809B84Eu: goto L_809B84E;
    case 0x809B850u: goto L_809B850;
    case 0x809B852u: goto L_809B852;
    case 0x809B854u: goto L_809B854;
    case 0x809B856u: goto L_809B856;
    case 0x809B858u: goto L_809B858;
    case 0x809B85Au: goto L_809B85A;
    case 0x809B85Cu: goto L_809B85C;
    case 0x809B85Eu: goto L_809B85E;
    case 0x809B860u: goto L_809B860;
    case 0x809B862u: goto L_809B862;
    case 0x809B864u: goto L_809B864;
    case 0x809B866u: goto L_809B866;
    case 0x809B868u: goto L_809B868;
    case 0x809B86Au: goto L_809B86A;
    case 0x809B86Cu: goto L_809B86C;
    case 0x809B86Eu: goto L_809B86E;
    case 0x809B870u: goto L_809B870;
    case 0x809B872u: goto L_809B872;
    case 0x809B874u: goto L_809B874;
    case 0x809B876u: goto L_809B876;
    case 0x809B878u: goto L_809B878;
    case 0x809B87Au: goto L_809B87A;
    case 0x809B87Cu: goto L_809B87C;
    case 0x809B87Eu: goto L_809B87E;
    case 0x809B880u: goto L_809B880;
    case 0x809B882u: goto L_809B882;
    case 0x809B884u: goto L_809B884;
    case 0x809B886u: goto L_809B886;
    case 0x809B888u: goto L_809B888;
    case 0x809B88Au: goto L_809B88A;
    case 0x809B88Cu: goto L_809B88C;
    case 0x809B88Eu: goto L_809B88E;
    case 0x809B890u: goto L_809B890;
    case 0x809B892u: goto L_809B892;
    case 0x809B894u: goto L_809B894;
    case 0x809B896u: goto L_809B896;
    case 0x809B898u: goto L_809B898;
    case 0x809B89Au: goto L_809B89A;
    case 0x809B89Cu: goto L_809B89C;
    case 0x809B89Eu: goto L_809B89E;
    case 0x809B8A0u: goto L_809B8A0;
    case 0x809B8A2u: goto L_809B8A2;
    case 0x809B8A4u: goto L_809B8A4;
    case 0x809B8A6u: goto L_809B8A6;
    case 0x809B8A8u: goto L_809B8A8;
    case 0x809B8AAu: goto L_809B8AA;
    case 0x809B8ACu: goto L_809B8AC;
    case 0x809B8AEu: goto L_809B8AE;
    case 0x809B8B0u: goto L_809B8B0;
    case 0x809B8B2u: goto L_809B8B2;
    case 0x809B8B4u: goto L_809B8B4;
    case 0x809B8B6u: goto L_809B8B6;
    case 0x809B8B8u: goto L_809B8B8;
    case 0x809B8BAu: goto L_809B8BA;
    case 0x809B8BCu: goto L_809B8BC;
    case 0x809B8BEu: goto L_809B8BE;
    case 0x809B8C0u: goto L_809B8C0;
    case 0x809B8C2u: goto L_809B8C2;
    case 0x809B8C4u: goto L_809B8C4;
    case 0x809B8C6u: goto L_809B8C6;
    case 0x809B8C8u: goto L_809B8C8;
    case 0x809B8CAu: goto L_809B8CA;
    case 0x809B8CCu: goto L_809B8CC;
    case 0x809B8CEu: goto L_809B8CE;
    case 0x809B8D0u: goto L_809B8D0;
    case 0x809B8D2u: goto L_809B8D2;
    case 0x809B8D4u: goto L_809B8D4;
    case 0x809B8D6u: goto L_809B8D6;
    case 0x809B8D8u: goto L_809B8D8;
    case 0x809B8DAu: goto L_809B8DA;
    case 0x809B8DCu: goto L_809B8DC;
    case 0x809B8DEu: goto L_809B8DE;
    case 0x809B8E0u: goto L_809B8E0;
    case 0x809B8E2u: goto L_809B8E2;
    case 0x809B8E4u: goto L_809B8E4;
    case 0x809B8E6u: goto L_809B8E6;
    case 0x809B8E8u: goto L_809B8E8;
    case 0x809B8EAu: goto L_809B8EA;
    case 0x809B8ECu: goto L_809B8EC;
    case 0x809B8EEu: goto L_809B8EE;
    case 0x809B8F0u: goto L_809B8F0;
    case 0x809B8F2u: goto L_809B8F2;
    case 0x809B8F4u: goto L_809B8F4;
    case 0x809B8F6u: goto L_809B8F6;
    case 0x809B8F8u: goto L_809B8F8;
    case 0x809B8FAu: goto L_809B8FA;
    case 0x809B8FCu: goto L_809B8FC;
    case 0x809B8FEu: goto L_809B8FE;
    case 0x809B900u: goto L_809B900;
    case 0x809B902u: goto L_809B902;
    case 0x809B904u: goto L_809B904;
    case 0x809B906u: goto L_809B906;
    case 0x809B908u: goto L_809B908;
    case 0x809B90Au: goto L_809B90A;
    case 0x809B90Cu: goto L_809B90C;
    case 0x809B90Eu: goto L_809B90E;
    case 0x809B910u: goto L_809B910;
    case 0x809B912u: goto L_809B912;
    case 0x809B914u: goto L_809B914;
    case 0x809B916u: goto L_809B916;
    case 0x809B918u: goto L_809B918;
    case 0x809B91Au: goto L_809B91A;
    case 0x809B91Cu: goto L_809B91C;
    case 0x809B91Eu: goto L_809B91E;
    case 0x809B920u: goto L_809B920;
    case 0x809B922u: goto L_809B922;
    case 0x809B924u: goto L_809B924;
    case 0x809B926u: goto L_809B926;
    case 0x809B928u: goto L_809B928;
    case 0x809B92Au: goto L_809B92A;
    default: goto bad;
    }
L_809B804: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809B806: cyc -= 2; ADDS(r7, r0, 0x0u);
L_809B808: cyc -= 2; ADDS(r5, r7, 0x0u);
L_809B80A: cyc -= 2; ADDS(r5, r5, 0x74u);
L_809B80C: cyc -= 2; r0 = ldr16(r5 + 0);
L_809B80E: cyc -= 2; SUBS(r1, r0, 0x1u);
L_809B810: cyc -= 2; w16(r5 + 0, r1);
L_809B812: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809B814: cyc -= 2; CMP(r0, 0x0u);
L_809B816: cyc -= 2; if (!fz) goto L_809B830;
L_809B818: cyc -= 2; r1 = ldr32(r7 + 84);
L_809B81A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809B81C: cyc -= 2; w8(r1 + 15, r0);
L_809B81E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_809B820: cyc -= 2; r14 = 0x809B824u;
L_809B822: cyc -= 2; { u32 t = r14 + 680; r14 = 0x809B825u; pc = t & ~1u; goto out; }
L_809B824: cyc -= 2; r0 = 0x9Bu; NZ(r0);
L_809B826: cyc -= 2; r14 = 0x807B82Au;
L_809B828: cyc -= 2; { u32 t = r14 + 3550; r14 = 0x809B82Bu; pc = t & ~1u; goto out; }
L_809B82A: cyc -= 2; r14 = 0x805D82Eu;
L_809B82C: cyc -= 2; { u32 t = r14 + 2522; r14 = 0x809B82Fu; pc = t & ~1u; goto out; }
L_809B82E: cyc -= 2; goto L_809B92A;
L_809B830: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_809B832: cyc -= 2; r1 &= r0; NZ(r1);
L_809B834: cyc -= 2; CMP(r1, 0x0u);
L_809B836: cyc -= 2; if (!fz) goto L_809B83E;
L_809B838: cyc -= 2; r0 = 0x1B3u;
L_809B83A: cyc -= 2; r14 = 0x800383Eu;
L_809B83C: cyc -= 2; { u32 t = r14 + 3298; r14 = 0x809B83Fu; pc = t & ~1u; goto out; }
L_809B83E: cyc -= 2; r0 = ldr16(r5 + 0);
L_809B840: cyc -= 2; CMP(r0, 0x77u);
L_809B842: cyc -= 2; if (fc && !fz) goto L_809B870;
L_809B844: cyc -= 2; r1 = 0x78u; NZ(r1);
L_809B846: cyc -= 2; SUBS(r1, r1, r0);
L_809B848: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r4 = v << 5; NZ(r4); }
L_809B84A: cyc -= 2; ADDS(r4, r4, 0xCCu);
L_809B84C: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_809B84E: cyc -= 2; ADDS(r1, r1, 0xCCu);
L_809B850: cyc -= 2; ADDS(r0, r7, 0x0u);
L_809B852: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809B854: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809B856: cyc -= 2; r14 = 0x805D85Au;
L_809B858: cyc -= 2; { u32 t = r14 + 3786; r14 = 0x809B85Bu; pc = t & ~1u; goto out; }
L_809B85A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_809B85C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809B85E: cyc -= 2; r2 = 0x8u; NZ(r2);
L_809B860: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809B862: cyc -= 2; r14 = 0x806E866u;
L_809B864: cyc -= 2; { u32 t = r14 + 3790; r14 = 0x809B867u; pc = t & ~1u; goto out; }
L_809B866: cyc -= 2; ADDS(r1, r7, 0x0u);
L_809B868: cyc -= 2; ADDS(r1, r1, 0x63u);
L_809B86A: cyc -= 2; r0 = rd8(r1 + 0);
L_809B86C: cyc -= 2; ADDS(r0, r0, 0x8u);
L_809B86E: cyc -= 2; w8(r1 + 0, r0);
L_809B870: cyc -= 2; r1 = 0x8123508u;
L_809B872: cyc -= 2; r0 = ldr16(r5 + 0);
L_809B874: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
L_809B876: cyc -= 2; ADDS(r0, r0, r1);
L_809B878: cyc -= 2; r6 = rd8(r0 + 0);
L_809B87A: cyc -= 2; r0 = 0xFu; NZ(r0);
L_809B87C: cyc -= 2; r1 = 0x11u; NZ(r1);
L_809B87E: cyc -= 2; r2 = 0x40u; NZ(r2);
L_809B880: cyc -= 2; r14 = 0x80A1884u;
L_809B882: cyc -= 2; { u32 t = r14 + 2296; r14 = 0x809B885u; pc = t & ~1u; goto out; }
L_809B884: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809B886: cyc -= 2; CMP(r5, 0x0u);
L_809B888: cyc -= 2; if (fz) goto L_809B8D4;
L_809B88A: cyc -= 2; r14 = 0x800088Eu;
L_809B88C: cyc -= 2; { u32 t = r14 + 1546; r14 = 0x809B88Fu; pc = t & ~1u; goto out; }
L_809B88E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809B890: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_809B892: cyc -= 2; r0 &= r6; NZ(r0);
L_809B894: cyc -= 2; ADDS(r2, r6, 0x1u);
L_809B896: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_809B898: cyc -= 2; SUBS(r0, r0, r1);
L_809B89A: cyc -= 2; r12 = r0;
L_809B89C: cyc -= 2; { u32 v = r6; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_809B89E: cyc -= 2; r0 &= r4; NZ(r0);
L_809B8A0: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_809B8A2: cyc -= 2; SUBS(r4, r0, r2);
L_809B8A4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809B8A6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809B8A8: cyc -= 2; r1 = rd8(r2 + 0);
L_809B8AA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809B8AC: cyc -= 2; SUBS(r0, 0u, r0);
L_809B8AE: cyc -= 2; r0 &= r1; NZ(r0);
L_809B8B0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809B8B2: cyc -= 2; r0 |= r1; NZ(r0);
L_809B8B4: cyc -= 2; w8(r2 + 0, r0);
L_809B8B6: cyc -= 2; ADDS(r1, r7, 0x0u);
L_809B8B8: cyc -= 2; ADDS(r1, r1, 0x80u);
L_809B8BA: cyc -= 2; r2 = 0x3000BF0u;
L_809B8BC: cyc -= 2; r0 = ldr16(r2 + 6);
L_809B8BE: cyc -= 2; r1 = ldr16(r1 + 0);
L_809B8C0: cyc -= 2; ADDS(r0, r0, r1);
L_809B8C2: cyc -= 2; r0 = r0 + r12;
L_809B8C4: cyc -= 2; w16(r5 + 46, r0);
L_809B8C6: cyc -= 2; ADDS(r1, r7, 0x0u);
L_809B8C8: cyc -= 2; ADDS(r1, r1, 0x82u);
L_809B8CA: cyc -= 2; r0 = ldr16(r2 + 8);
L_809B8CC: cyc -= 2; r1 = ldr16(r1 + 0);
L_809B8CE: cyc -= 2; ADDS(r0, r0, r1);
L_809B8D0: cyc -= 2; ADDS(r0, r0, r4);
L_809B8D2: cyc -= 2; w16(r5 + 50, r0);
L_809B8D4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_809B8D6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_809B8D8: cyc -= 2; r2 = 0x40u; NZ(r2);
L_809B8DA: cyc -= 2; r14 = 0x80A18DEu;
L_809B8DC: cyc -= 2; { u32 t = r14 + 2206; r14 = 0x809B8DFu; pc = t & ~1u; goto out; }
L_809B8DE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809B8E0: cyc -= 2; CMP(r5, 0x0u);
L_809B8E2: cyc -= 2; if (fz) goto L_809B92A;
L_809B8E4: cyc -= 2; r14 = 0x80008E8u;
L_809B8E6: cyc -= 2; { u32 t = r14 + 1456; r14 = 0x809B8E9u; pc = t & ~1u; goto out; }
L_809B8E8: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809B8EA: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_809B8EC: cyc -= 2; r1 &= r6; NZ(r1);
L_809B8EE: cyc -= 2; ADDS(r0, r6, 0x1u);
L_809B8F0: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_809B8F2: cyc -= 2; SUBS(r1, r1, r0);
L_809B8F4: cyc -= 2; r12 = r1;
L_809B8F6: cyc -= 2; { u32 v = r6; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_809B8F8: cyc -= 2; r3 &= r4; NZ(r3);
L_809B8FA: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809B8FC: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809B8FE: cyc -= 2; r1 = rd8(r2 + 0);
L_809B900: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809B902: cyc -= 2; SUBS(r0, 0u, r0);
L_809B904: cyc -= 2; r0 &= r1; NZ(r0);
L_809B906: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809B908: cyc -= 2; r0 |= r1; NZ(r0);
L_809B90A: cyc -= 2; w8(r2 + 0, r0);
L_809B90C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_809B90E: cyc -= 2; ADDS(r1, r1, 0x80u);
L_809B910: cyc -= 2; r2 = 0x3000BF0u;
L_809B912: cyc -= 2; r0 = ldr16(r2 + 6);
L_809B914: cyc -= 2; r1 = ldr16(r1 + 0);
L_809B916: cyc -= 2; ADDS(r0, r0, r1);
L_809B918: cyc -= 2; r0 = r0 + r12;
L_809B91A: cyc -= 2; w16(r5 + 46, r0);
L_809B91C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_809B91E: cyc -= 2; ADDS(r1, r1, 0x82u);
L_809B920: cyc -= 2; r0 = ldr16(r2 + 8);
L_809B922: cyc -= 2; r1 = ldr16(r1 + 0);
L_809B924: cyc -= 2; ADDS(r0, r0, r1);
L_809B926: cyc -= 2; ADDS(r0, r0, r3);
L_809B928: cyc -= 2; w16(r5 + 50, r0);
L_809B92A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809B92Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8407(void)
{
    REGS();
    switch (pc) {
    case 0x809B938u: goto L_809B938;
    case 0x809B93Au: goto L_809B93A;
    case 0x809B93Cu: goto L_809B93C;
    case 0x809B93Eu: goto L_809B93E;
    case 0x809B940u: goto L_809B940;
    case 0x809B942u: goto L_809B942;
    case 0x809B944u: goto L_809B944;
    case 0x809B946u: goto L_809B946;
    case 0x809B948u: goto L_809B948;
    case 0x809B94Au: goto L_809B94A;
    case 0x809B94Cu: goto L_809B94C;
    case 0x809B94Eu: goto L_809B94E;
    case 0x809B950u: goto L_809B950;
    case 0x809B952u: goto L_809B952;
    case 0x809B954u: goto L_809B954;
    case 0x809B956u: goto L_809B956;
    case 0x809B958u: goto L_809B958;
    case 0x809B95Au: goto L_809B95A;
    case 0x809B95Cu: goto L_809B95C;
    case 0x809B95Eu: goto L_809B95E;
    case 0x809B960u: goto L_809B960;
    case 0x809B962u: goto L_809B962;
    case 0x809B964u: goto L_809B964;
    case 0x809B966u: goto L_809B966;
    case 0x809B968u: goto L_809B968;
    case 0x809B96Au: goto L_809B96A;
    case 0x809B96Cu: goto L_809B96C;
    case 0x809B96Eu: goto L_809B96E;
    case 0x809B970u: goto L_809B970;
    case 0x809B972u: goto L_809B972;
    case 0x809B974u: goto L_809B974;
    case 0x809B976u: goto L_809B976;
    case 0x809B978u: goto L_809B978;
    case 0x809B97Au: goto L_809B97A;
    case 0x809B97Cu: goto L_809B97C;
    case 0x809B97Eu: goto L_809B97E;
    case 0x809B980u: goto L_809B980;
    case 0x809B982u: goto L_809B982;
    case 0x809B984u: goto L_809B984;
    case 0x809B986u: goto L_809B986;
    case 0x809B988u: goto L_809B988;
    case 0x809B98Au: goto L_809B98A;
    case 0x809B98Cu: goto L_809B98C;
    case 0x809B98Eu: goto L_809B98E;
    case 0x809B990u: goto L_809B990;
    case 0x809B992u: goto L_809B992;
    case 0x809B994u: goto L_809B994;
    case 0x809B996u: goto L_809B996;
    case 0x809B998u: goto L_809B998;
    case 0x809B99Au: goto L_809B99A;
    case 0x809B99Cu: goto L_809B99C;
    case 0x809B99Eu: goto L_809B99E;
    case 0x809B9A0u: goto L_809B9A0;
    case 0x809B9A2u: goto L_809B9A2;
    case 0x809B9A4u: goto L_809B9A4;
    case 0x809B9A6u: goto L_809B9A6;
    case 0x809B9A8u: goto L_809B9A8;
    case 0x809B9AAu: goto L_809B9AA;
    case 0x809B9ACu: goto L_809B9AC;
    case 0x809B9AEu: goto L_809B9AE;
    case 0x809B9B0u: goto L_809B9B0;
    case 0x809B9B2u: goto L_809B9B2;
    case 0x809B9B4u: goto L_809B9B4;
    case 0x809B9B6u: goto L_809B9B6;
    case 0x809B9B8u: goto L_809B9B8;
    case 0x809B9BAu: goto L_809B9BA;
    case 0x809B9BCu: goto L_809B9BC;
    case 0x809B9BEu: goto L_809B9BE;
    case 0x809B9C0u: goto L_809B9C0;
    case 0x809B9C2u: goto L_809B9C2;
    case 0x809B9C4u: goto L_809B9C4;
    case 0x809B9C6u: goto L_809B9C6;
    case 0x809B9C8u: goto L_809B9C8;
    case 0x809B9CAu: goto L_809B9CA;
    case 0x809B9CCu: goto L_809B9CC;
    case 0x809B9CEu: goto L_809B9CE;
    case 0x809B9D0u: goto L_809B9D0;
    case 0x809B9D2u: goto L_809B9D2;
    case 0x809B9D4u: goto L_809B9D4;
    case 0x809B9D6u: goto L_809B9D6;
    case 0x809B9D8u: goto L_809B9D8;
    case 0x809B9DAu: goto L_809B9DA;
    case 0x809B9DCu: goto L_809B9DC;
    case 0x809B9DEu: goto L_809B9DE;
    case 0x809B9E0u: goto L_809B9E0;
    case 0x809B9E2u: goto L_809B9E2;
    case 0x809B9E4u: goto L_809B9E4;
    case 0x809B9E6u: goto L_809B9E6;
    case 0x809B9E8u: goto L_809B9E8;
    case 0x809B9EAu: goto L_809B9EA;
    case 0x809B9ECu: goto L_809B9EC;
    case 0x809B9EEu: goto L_809B9EE;
    case 0x809B9F0u: goto L_809B9F0;
    case 0x809B9F2u: goto L_809B9F2;
    case 0x809B9F4u: goto L_809B9F4;
    case 0x809B9F6u: goto L_809B9F6;
    case 0x809B9F8u: goto L_809B9F8;
    case 0x809B9FAu: goto L_809B9FA;
    case 0x809B9FCu: goto L_809B9FC;
    case 0x809B9FEu: goto L_809B9FE;
    case 0x809BA00u: goto L_809BA00;
    case 0x809BA02u: goto L_809BA02;
    case 0x809BA04u: goto L_809BA04;
    case 0x809BA06u: goto L_809BA06;
    case 0x809BA08u: goto L_809BA08;
    case 0x809BA0Au: goto L_809BA0A;
    case 0x809BA0Cu: goto L_809BA0C;
    case 0x809BA0Eu: goto L_809BA0E;
    case 0x809BA10u: goto L_809BA10;
    case 0x809BA12u: goto L_809BA12;
    case 0x809BA14u: goto L_809BA14;
    case 0x809BA16u: goto L_809BA16;
    case 0x809BA18u: goto L_809BA18;
    case 0x809BA1Au: goto L_809BA1A;
    case 0x809BA1Cu: goto L_809BA1C;
    case 0x809BA1Eu: goto L_809BA1E;
    case 0x809BA20u: goto L_809BA20;
    case 0x809BA22u: goto L_809BA22;
    case 0x809BA24u: goto L_809BA24;
    case 0x809BA26u: goto L_809BA26;
    case 0x809BA28u: goto L_809BA28;
    case 0x809BA2Au: goto L_809BA2A;
    case 0x809BA2Cu: goto L_809BA2C;
    case 0x809BA2Eu: goto L_809BA2E;
    case 0x809BA30u: goto L_809BA30;
    case 0x809BA32u: goto L_809BA32;
    case 0x809BA34u: goto L_809BA34;
    case 0x809BA36u: goto L_809BA36;
    case 0x809BA38u: goto L_809BA38;
    case 0x809BA3Au: goto L_809BA3A;
    case 0x809BA3Cu: goto L_809BA3C;
    case 0x809BA3Eu: goto L_809BA3E;
    case 0x809BA40u: goto L_809BA40;
    case 0x809BA42u: goto L_809BA42;
    case 0x809BA44u: goto L_809BA44;
    case 0x809BA46u: goto L_809BA46;
    case 0x809BA48u: goto L_809BA48;
    case 0x809BA4Au: goto L_809BA4A;
    case 0x809BA4Cu: goto L_809BA4C;
    case 0x809BA4Eu: goto L_809BA4E;
    case 0x809BA50u: goto L_809BA50;
    case 0x809BA52u: goto L_809BA52;
    case 0x809BA54u: goto L_809BA54;
    case 0x809BA56u: goto L_809BA56;
    case 0x809BA58u: goto L_809BA58;
    case 0x809BA5Au: goto L_809BA5A;
    case 0x809BA5Cu: goto L_809BA5C;
    case 0x809BA5Eu: goto L_809BA5E;
    case 0x809BA60u: goto L_809BA60;
    case 0x809BA62u: goto L_809BA62;
    case 0x809BA64u: goto L_809BA64;
    case 0x809BA66u: goto L_809BA66;
    case 0x809BA68u: goto L_809BA68;
    case 0x809BA6Au: goto L_809BA6A;
    case 0x809BA6Cu: goto L_809BA6C;
    case 0x809BA6Eu: goto L_809BA6E;
    case 0x809BA70u: goto L_809BA70;
    case 0x809BA72u: goto L_809BA72;
    case 0x809BA74u: goto L_809BA74;
    case 0x809BA76u: goto L_809BA76;
    case 0x809BA78u: goto L_809BA78;
    case 0x809BA7Au: goto L_809BA7A;
    case 0x809BA7Cu: goto L_809BA7C;
    case 0x809BA7Eu: goto L_809BA7E;
    case 0x809BA80u: goto L_809BA80;
    case 0x809BA82u: goto L_809BA82;
    case 0x809BA84u: goto L_809BA84;
    case 0x809BA86u: goto L_809BA86;
    case 0x809BA88u: goto L_809BA88;
    case 0x809BA8Au: goto L_809BA8A;
    case 0x809BA8Cu: goto L_809BA8C;
    case 0x809BA8Eu: goto L_809BA8E;
    case 0x809BA90u: goto L_809BA90;
    case 0x809BA92u: goto L_809BA92;
    case 0x809BA94u: goto L_809BA94;
    case 0x809BA96u: goto L_809BA96;
    case 0x809BA98u: goto L_809BA98;
    case 0x809BA9Au: goto L_809BA9A;
    case 0x809BA9Cu: goto L_809BA9C;
    case 0x809BA9Eu: goto L_809BA9E;
    case 0x809BAA0u: goto L_809BAA0;
    default: goto bad;
    }
L_809B938: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809B93A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809B93C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_809B93E: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809B940: cyc -= 2; r3 = 0x3000BF0u;
L_809B942: cyc -= 2; r1 = ldr16(r3 + 6);
L_809B944: cyc -= 2; SUBS(r0, r0, r1);
L_809B946: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r6 = (u32)((s32)v >> 4); NZ(r6); }
L_809B948: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_809B94A: cyc -= 2; r6 &= r2; NZ(r6);
L_809B94C: cyc -= 2; r1 = 0x32u; NZ(r1);
L_809B94E: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809B950: cyc -= 2; r1 = ldr16(r3 + 8);
L_809B952: cyc -= 2; SUBS(r0, r0, r1);
L_809B954: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809B956: cyc -= 2; r0 &= r2; NZ(r0);
L_809B958: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809B95A: cyc -= 2; r6 |= r0; NZ(r6);
L_809B95C: cyc -= 2; r5 = 0x4022u;
L_809B95E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809B960: cyc -= 2; SUBS(r1, r1, 0x41u);
L_809B962: cyc -= 2; ADDS(r4, r4, 0x38u);
L_809B964: cyc -= 2; r2 = rd8(r4 + 0);
L_809B966: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809B968: cyc -= 2; r14 = 0x7FFF96Cu;
L_809B96A: cyc -= 2; { u32 t = r14 + 2106; r14 = 0x809B96Du; pc = t & ~1u; goto out; }
L_809B96C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809B96E: cyc -= 2; SUBS(r1, r1, 0x40u);
L_809B970: cyc -= 2; r2 = rd8(r4 + 0);
L_809B972: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809B974: cyc -= 2; r14 = 0x7FFF978u;
L_809B976: cyc -= 2; { u32 t = r14 + 2094; r14 = 0x809B979u; pc = t & ~1u; goto out; }
L_809B978: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809B97A: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_809B97C: cyc -= 2; r2 = rd8(r4 + 0);
L_809B97E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809B980: cyc -= 2; r14 = 0x7FFF984u;
L_809B982: cyc -= 2; { u32 t = r14 + 2082; r14 = 0x809B985u; pc = t & ~1u; goto out; }
L_809B984: cyc -= 2; SUBS(r1, r6, 0x2u);
L_809B986: cyc -= 2; r2 = rd8(r4 + 0);
L_809B988: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809B98A: cyc -= 2; r14 = 0x7FFF98Eu;
L_809B98C: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x809B98Fu; pc = t & ~1u; goto out; }
L_809B98E: cyc -= 2; SUBS(r1, r6, 0x1u);
L_809B990: cyc -= 2; r2 = rd8(r4 + 0);
L_809B992: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809B994: cyc -= 2; r14 = 0x7FFF998u;
L_809B996: cyc -= 2; { u32 t = r14 + 2062; r14 = 0x809B999u; pc = t & ~1u; goto out; }
L_809B998: cyc -= 2; r2 = rd8(r4 + 0);
L_809B99A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809B99C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809B99E: cyc -= 2; r14 = 0x7FFF9A2u;
L_809B9A0: cyc -= 2; { u32 t = r14 + 2052; r14 = 0x809B9A3u; pc = t & ~1u; goto out; }
L_809B9A2: cyc -= 2; ADDS(r1, r6, 0x1u);
L_809B9A4: cyc -= 2; r2 = rd8(r4 + 0);
L_809B9A6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809B9A8: cyc -= 2; r14 = 0x7FFF9ACu;
L_809B9AA: cyc -= 2; { u32 t = r14 + 2042; r14 = 0x809B9ADu; pc = t & ~1u; goto out; }
L_809B9AC: cyc -= 2; ADDS(r1, r6, 0x2u);
L_809B9AE: cyc -= 2; r2 = rd8(r4 + 0);
L_809B9B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809B9B2: cyc -= 2; r14 = 0x7FFF9B6u;
L_809B9B4: cyc -= 2; { u32 t = r14 + 2032; r14 = 0x809B9B7u; pc = t & ~1u; goto out; }
L_809B9B6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809B9B8: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_809B9BA: cyc -= 2; r2 = rd8(r4 + 0);
L_809B9BC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809B9BE: cyc -= 2; r14 = 0x7FFF9C2u;
L_809B9C0: cyc -= 2; { u32 t = r14 + 2020; r14 = 0x809B9C3u; pc = t & ~1u; goto out; }
L_809B9C2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809B9C4: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_809B9C6: cyc -= 2; r2 = rd8(r4 + 0);
L_809B9C8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809B9CA: cyc -= 2; r14 = 0x7FFF9CEu;
L_809B9CC: cyc -= 2; { u32 t = r14 + 2008; r14 = 0x809B9CFu; pc = t & ~1u; goto out; }
L_809B9CE: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809B9D0: cyc -= 2; ADDS(r1, r1, 0x40u);
L_809B9D2: cyc -= 2; r2 = rd8(r4 + 0);
L_809B9D4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809B9D6: cyc -= 2; r14 = 0x7FFF9DAu;
L_809B9D8: cyc -= 2; { u32 t = r14 + 1996; r14 = 0x809B9DBu; pc = t & ~1u; goto out; }
L_809B9DA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809B9DC: cyc -= 2; ADDS(r1, r1, 0x41u);
L_809B9DE: cyc -= 2; r2 = rd8(r4 + 0);
L_809B9E0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809B9E2: cyc -= 2; r14 = 0x7FFF9E6u;
L_809B9E4: cyc -= 2; { u32 t = r14 + 1984; r14 = 0x809B9E7u; pc = t & ~1u; goto out; }
L_809B9E6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809B9E8: cyc -= 2; ADDS(r1, r1, 0x42u);
L_809B9EA: cyc -= 2; r2 = rd8(r4 + 0);
L_809B9EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809B9EE: cyc -= 2; r14 = 0x7FFF9F2u;
L_809B9F0: cyc -= 2; { u32 t = r14 + 1972; r14 = 0x809B9F3u; pc = t & ~1u; goto out; }
L_809B9F2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809B9F4: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_809B9F6: cyc -= 2; r2 = rd8(r4 + 0);
L_809B9F8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809B9FA: cyc -= 2; r14 = 0x7FFF9FEu;
L_809B9FC: cyc -= 2; { u32 t = r14 + 1960; r14 = 0x809B9FFu; pc = t & ~1u; goto out; }
L_809B9FE: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809BA00: cyc -= 2; ADDS(r1, r1, 0x80u);
L_809BA02: cyc -= 2; r2 = rd8(r4 + 0);
L_809BA04: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BA06: cyc -= 2; r14 = 0x7FFFA0Au;
L_809BA08: cyc -= 2; { u32 t = r14 + 1948; r14 = 0x809BA0Bu; pc = t & ~1u; goto out; }
L_809BA0A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809BA0C: cyc -= 2; ADDS(r1, r1, 0x81u);
L_809BA0E: cyc -= 2; r2 = rd8(r4 + 0);
L_809BA10: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BA12: cyc -= 2; r14 = 0x7FFFA16u;
L_809BA14: cyc -= 2; { u32 t = r14 + 1936; r14 = 0x809BA17u; pc = t & ~1u; goto out; }
L_809BA16: cyc -= 2; r0 = 0x13Fu;
L_809BA18: cyc -= 2; ADDS(r1, r6, r0);
L_809BA1A: cyc -= 2; r2 = rd8(r4 + 0);
L_809BA1C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BA1E: cyc -= 2; r14 = 0x7FFFA22u;
L_809BA20: cyc -= 2; { u32 t = r14 + 1924; r14 = 0x809BA23u; pc = t & ~1u; goto out; }
L_809BA22: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_809BA24: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809BA26: cyc -= 2; ADDS(r1, r6, r0);
L_809BA28: cyc -= 2; r2 = rd8(r4 + 0);
L_809BA2A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BA2C: cyc -= 2; r14 = 0x7FFFA30u;
L_809BA2E: cyc -= 2; { u32 t = r14 + 1910; r14 = 0x809BA31u; pc = t & ~1u; goto out; }
L_809BA30: cyc -= 2; r0 = 0x141u;
L_809BA32: cyc -= 2; ADDS(r1, r6, r0);
L_809BA34: cyc -= 2; r2 = rd8(r4 + 0);
L_809BA36: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BA38: cyc -= 2; r14 = 0x7FFFA3Cu;
L_809BA3A: cyc -= 2; { u32 t = r14 + 1898; r14 = 0x809BA3Du; pc = t & ~1u; goto out; }
L_809BA3C: cyc -= 2; r0 = 0x17Fu;
L_809BA3E: cyc -= 2; ADDS(r1, r6, r0);
L_809BA40: cyc -= 2; r2 = rd8(r4 + 0);
L_809BA42: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BA44: cyc -= 2; r14 = 0x7FFFA48u;
L_809BA46: cyc -= 2; { u32 t = r14 + 1886; r14 = 0x809BA49u; pc = t & ~1u; goto out; }
L_809BA48: cyc -= 2; r0 = 0x181u;
L_809BA4A: cyc -= 2; ADDS(r1, r6, r0);
L_809BA4C: cyc -= 2; r2 = rd8(r4 + 0);
L_809BA4E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BA50: cyc -= 2; r14 = 0x7FFFA54u;
L_809BA52: cyc -= 2; { u32 t = r14 + 1874; r14 = 0x809BA55u; pc = t & ~1u; goto out; }
L_809BA54: cyc -= 2; r0 = 0x1BDu;
L_809BA56: cyc -= 2; ADDS(r1, r6, r0);
L_809BA58: cyc -= 2; r2 = rd8(r4 + 0);
L_809BA5A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BA5C: cyc -= 2; r14 = 0x7FFFA60u;
L_809BA5E: cyc -= 2; { u32 t = r14 + 1862; r14 = 0x809BA61u; pc = t & ~1u; goto out; }
L_809BA60: cyc -= 2; r0 = 0xDFu; NZ(r0);
L_809BA62: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809BA64: cyc -= 2; ADDS(r1, r6, r0);
L_809BA66: cyc -= 2; r2 = rd8(r4 + 0);
L_809BA68: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BA6A: cyc -= 2; r14 = 0x7FFFA6Eu;
L_809BA6C: cyc -= 2; { u32 t = r14 + 1848; r14 = 0x809BA6Fu; pc = t & ~1u; goto out; }
L_809BA6E: cyc -= 2; r0 = 0x1BFu;
L_809BA70: cyc -= 2; ADDS(r1, r6, r0);
L_809BA72: cyc -= 2; r2 = rd8(r4 + 0);
L_809BA74: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BA76: cyc -= 2; r14 = 0x7FFFA7Au;
L_809BA78: cyc -= 2; { u32 t = r14 + 1836; r14 = 0x809BA7Bu; pc = t & ~1u; goto out; }
L_809BA7A: cyc -= 2; r0 = 0x1C1u;
L_809BA7C: cyc -= 2; ADDS(r1, r6, r0);
L_809BA7E: cyc -= 2; r2 = rd8(r4 + 0);
L_809BA80: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BA82: cyc -= 2; r14 = 0x7FFFA86u;
L_809BA84: cyc -= 2; { u32 t = r14 + 1824; r14 = 0x809BA87u; pc = t & ~1u; goto out; }
L_809BA86: cyc -= 2; r0 = 0xE1u; NZ(r0);
L_809BA88: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809BA8A: cyc -= 2; ADDS(r1, r6, r0);
L_809BA8C: cyc -= 2; r2 = rd8(r4 + 0);
L_809BA8E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BA90: cyc -= 2; r14 = 0x7FFFA94u;
L_809BA92: cyc -= 2; { u32 t = r14 + 1810; r14 = 0x809BA95u; pc = t & ~1u; goto out; }
L_809BA94: cyc -= 2; r0 = 0x1C3u;
L_809BA96: cyc -= 2; ADDS(r1, r6, r0);
L_809BA98: cyc -= 2; r2 = rd8(r4 + 0);
L_809BA9A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BA9C: cyc -= 2; r14 = 0x7FFFAA0u;
L_809BA9E: cyc -= 2; { u32 t = r14 + 1798; r14 = 0x809BAA1u; pc = t & ~1u; goto out; }
L_809BAA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809BAA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8408(void)
{
    REGS();
    switch (pc) {
    case 0x809BACCu: goto L_809BACC;
    case 0x809BACEu: goto L_809BACE;
    case 0x809BAD0u: goto L_809BAD0;
    case 0x809BAD2u: goto L_809BAD2;
    case 0x809BAD4u: goto L_809BAD4;
    case 0x809BAD6u: goto L_809BAD6;
    case 0x809BAD8u: goto L_809BAD8;
    case 0x809BADAu: goto L_809BADA;
    case 0x809BADCu: goto L_809BADC;
    case 0x809BADEu: goto L_809BADE;
    case 0x809BAE0u: goto L_809BAE0;
    case 0x809BAE2u: goto L_809BAE2;
    case 0x809BAE4u: goto L_809BAE4;
    case 0x809BAE6u: goto L_809BAE6;
    case 0x809BAE8u: goto L_809BAE8;
    case 0x809BAEAu: goto L_809BAEA;
    case 0x809BAECu: goto L_809BAEC;
    case 0x809BAEEu: goto L_809BAEE;
    case 0x809BAF0u: goto L_809BAF0;
    case 0x809BAF2u: goto L_809BAF2;
    case 0x809BAF4u: goto L_809BAF4;
    case 0x809BAF6u: goto L_809BAF6;
    case 0x809BAF8u: goto L_809BAF8;
    case 0x809BAFAu: goto L_809BAFA;
    case 0x809BAFCu: goto L_809BAFC;
    case 0x809BAFEu: goto L_809BAFE;
    case 0x809BB00u: goto L_809BB00;
    case 0x809BB02u: goto L_809BB02;
    case 0x809BB04u: goto L_809BB04;
    case 0x809BB06u: goto L_809BB06;
    case 0x809BB08u: goto L_809BB08;
    case 0x809BB0Au: goto L_809BB0A;
    case 0x809BB0Cu: goto L_809BB0C;
    case 0x809BB0Eu: goto L_809BB0E;
    case 0x809BB10u: goto L_809BB10;
    case 0x809BB12u: goto L_809BB12;
    case 0x809BB14u: goto L_809BB14;
    case 0x809BB16u: goto L_809BB16;
    case 0x809BB18u: goto L_809BB18;
    case 0x809BB1Au: goto L_809BB1A;
    case 0x809BB1Cu: goto L_809BB1C;
    case 0x809BB1Eu: goto L_809BB1E;
    case 0x809BB20u: goto L_809BB20;
    case 0x809BB22u: goto L_809BB22;
    case 0x809BB24u: goto L_809BB24;
    case 0x809BB26u: goto L_809BB26;
    case 0x809BB28u: goto L_809BB28;
    case 0x809BB2Au: goto L_809BB2A;
    case 0x809BB2Cu: goto L_809BB2C;
    case 0x809BB2Eu: goto L_809BB2E;
    case 0x809BB30u: goto L_809BB30;
    case 0x809BB32u: goto L_809BB32;
    case 0x809BB34u: goto L_809BB34;
    case 0x809BB36u: goto L_809BB36;
    case 0x809BB38u: goto L_809BB38;
    case 0x809BB3Au: goto L_809BB3A;
    case 0x809BB3Cu: goto L_809BB3C;
    case 0x809BB3Eu: goto L_809BB3E;
    case 0x809BB40u: goto L_809BB40;
    case 0x809BB42u: goto L_809BB42;
    case 0x809BB44u: goto L_809BB44;
    case 0x809BB46u: goto L_809BB46;
    case 0x809BB48u: goto L_809BB48;
    case 0x809BB4Au: goto L_809BB4A;
    case 0x809BB4Cu: goto L_809BB4C;
    case 0x809BB4Eu: goto L_809BB4E;
    case 0x809BB50u: goto L_809BB50;
    case 0x809BB52u: goto L_809BB52;
    case 0x809BB54u: goto L_809BB54;
    case 0x809BB56u: goto L_809BB56;
    case 0x809BB58u: goto L_809BB58;
    case 0x809BB5Au: goto L_809BB5A;
    case 0x809BB5Cu: goto L_809BB5C;
    case 0x809BB5Eu: goto L_809BB5E;
    case 0x809BB60u: goto L_809BB60;
    case 0x809BB62u: goto L_809BB62;
    case 0x809BB64u: goto L_809BB64;
    case 0x809BB66u: goto L_809BB66;
    case 0x809BB68u: goto L_809BB68;
    case 0x809BB6Au: goto L_809BB6A;
    case 0x809BB6Cu: goto L_809BB6C;
    case 0x809BB6Eu: goto L_809BB6E;
    case 0x809BB70u: goto L_809BB70;
    case 0x809BB72u: goto L_809BB72;
    case 0x809BB74u: goto L_809BB74;
    case 0x809BB76u: goto L_809BB76;
    case 0x809BB78u: goto L_809BB78;
    case 0x809BB7Au: goto L_809BB7A;
    case 0x809BB7Cu: goto L_809BB7C;
    case 0x809BB7Eu: goto L_809BB7E;
    case 0x809BB80u: goto L_809BB80;
    case 0x809BB82u: goto L_809BB82;
    case 0x809BB84u: goto L_809BB84;
    case 0x809BB86u: goto L_809BB86;
    case 0x809BB88u: goto L_809BB88;
    case 0x809BB8Au: goto L_809BB8A;
    case 0x809BB8Cu: goto L_809BB8C;
    case 0x809BB8Eu: goto L_809BB8E;
    case 0x809BB90u: goto L_809BB90;
    case 0x809BB92u: goto L_809BB92;
    case 0x809BB94u: goto L_809BB94;
    case 0x809BB96u: goto L_809BB96;
    case 0x809BB98u: goto L_809BB98;
    case 0x809BB9Au: goto L_809BB9A;
    case 0x809BB9Cu: goto L_809BB9C;
    case 0x809BB9Eu: goto L_809BB9E;
    case 0x809BBA0u: goto L_809BBA0;
    case 0x809BBA2u: goto L_809BBA2;
    case 0x809BBA4u: goto L_809BBA4;
    case 0x809BBA6u: goto L_809BBA6;
    case 0x809BBA8u: goto L_809BBA8;
    case 0x809BBAAu: goto L_809BBAA;
    case 0x809BBACu: goto L_809BBAC;
    case 0x809BBAEu: goto L_809BBAE;
    case 0x809BBB0u: goto L_809BBB0;
    case 0x809BBB2u: goto L_809BBB2;
    case 0x809BBB4u: goto L_809BBB4;
    case 0x809BBB6u: goto L_809BBB6;
    case 0x809BBB8u: goto L_809BBB8;
    case 0x809BBBAu: goto L_809BBBA;
    case 0x809BBBCu: goto L_809BBBC;
    case 0x809BBBEu: goto L_809BBBE;
    case 0x809BBC0u: goto L_809BBC0;
    case 0x809BBC2u: goto L_809BBC2;
    case 0x809BBC4u: goto L_809BBC4;
    case 0x809BBC6u: goto L_809BBC6;
    case 0x809BBC8u: goto L_809BBC8;
    case 0x809BBCAu: goto L_809BBCA;
    case 0x809BBCCu: goto L_809BBCC;
    case 0x809BBCEu: goto L_809BBCE;
    case 0x809BBD0u: goto L_809BBD0;
    case 0x809BBD2u: goto L_809BBD2;
    case 0x809BBD4u: goto L_809BBD4;
    case 0x809BBD6u: goto L_809BBD6;
    case 0x809BBD8u: goto L_809BBD8;
    case 0x809BBDAu: goto L_809BBDA;
    case 0x809BBDCu: goto L_809BBDC;
    case 0x809BBDEu: goto L_809BBDE;
    case 0x809BBE0u: goto L_809BBE0;
    case 0x809BBE2u: goto L_809BBE2;
    case 0x809BBE4u: goto L_809BBE4;
    case 0x809BBE6u: goto L_809BBE6;
    case 0x809BBE8u: goto L_809BBE8;
    case 0x809BBEAu: goto L_809BBEA;
    case 0x809BBECu: goto L_809BBEC;
    case 0x809BBEEu: goto L_809BBEE;
    case 0x809BBF0u: goto L_809BBF0;
    case 0x809BBF2u: goto L_809BBF2;
    case 0x809BBF4u: goto L_809BBF4;
    case 0x809BBF6u: goto L_809BBF6;
    case 0x809BBF8u: goto L_809BBF8;
    case 0x809BBFAu: goto L_809BBFA;
    case 0x809BBFCu: goto L_809BBFC;
    default: goto bad;
    }
L_809BACC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809BACE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809BAD0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_809BAD2: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809BAD4: cyc -= 2; r3 = 0x3000BF0u;
L_809BAD6: cyc -= 2; r1 = ldr16(r3 + 6);
L_809BAD8: cyc -= 2; SUBS(r0, r0, r1);
L_809BADA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
L_809BADC: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_809BADE: cyc -= 2; r5 &= r2; NZ(r5);
L_809BAE0: cyc -= 2; r1 = 0x32u; NZ(r1);
L_809BAE2: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809BAE4: cyc -= 2; r1 = ldr16(r3 + 8);
L_809BAE6: cyc -= 2; SUBS(r0, r0, r1);
L_809BAE8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809BAEA: cyc -= 2; r0 &= r2; NZ(r0);
L_809BAEC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809BAEE: cyc -= 2; r5 |= r0; NZ(r5);
L_809BAF0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BAF2: cyc -= 2; SUBS(r0, r0, 0x41u);
L_809BAF4: cyc -= 2; ADDS(r4, r4, 0x38u);
L_809BAF6: cyc -= 2; r1 = rd8(r4 + 0);
L_809BAF8: cyc -= 2; r14 = 0x807AAFCu;
L_809BAFA: cyc -= 2; { u32 t = r14 + 2484; r14 = 0x809BAFDu; pc = t & ~1u; goto out; }
L_809BAFC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BAFE: cyc -= 2; SUBS(r0, r0, 0x40u);
L_809BB00: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB02: cyc -= 2; r14 = 0x807AB06u;
L_809BB04: cyc -= 2; { u32 t = r14 + 2474; r14 = 0x809BB07u; pc = t & ~1u; goto out; }
L_809BB06: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BB08: cyc -= 2; SUBS(r0, r0, 0x3Fu);
L_809BB0A: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB0C: cyc -= 2; r14 = 0x807AB10u;
L_809BB0E: cyc -= 2; { u32 t = r14 + 2464; r14 = 0x809BB11u; pc = t & ~1u; goto out; }
L_809BB10: cyc -= 2; SUBS(r0, r5, 0x2u);
L_809BB12: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB14: cyc -= 2; r14 = 0x807AB18u;
L_809BB16: cyc -= 2; { u32 t = r14 + 2456; r14 = 0x809BB19u; pc = t & ~1u; goto out; }
L_809BB18: cyc -= 2; SUBS(r0, r5, 0x1u);
L_809BB1A: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB1C: cyc -= 2; r14 = 0x807AB20u;
L_809BB1E: cyc -= 2; { u32 t = r14 + 2448; r14 = 0x809BB21u; pc = t & ~1u; goto out; }
L_809BB20: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB22: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BB24: cyc -= 2; r14 = 0x807AB28u;
L_809BB26: cyc -= 2; { u32 t = r14 + 2440; r14 = 0x809BB29u; pc = t & ~1u; goto out; }
L_809BB28: cyc -= 2; ADDS(r0, r5, 0x1u);
L_809BB2A: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB2C: cyc -= 2; r14 = 0x807AB30u;
L_809BB2E: cyc -= 2; { u32 t = r14 + 2432; r14 = 0x809BB31u; pc = t & ~1u; goto out; }
L_809BB30: cyc -= 2; ADDS(r0, r5, 0x2u);
L_809BB32: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB34: cyc -= 2; r14 = 0x807AB38u;
L_809BB36: cyc -= 2; { u32 t = r14 + 2424; r14 = 0x809BB39u; pc = t & ~1u; goto out; }
L_809BB38: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BB3A: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_809BB3C: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB3E: cyc -= 2; r14 = 0x807AB42u;
L_809BB40: cyc -= 2; { u32 t = r14 + 2414; r14 = 0x809BB43u; pc = t & ~1u; goto out; }
L_809BB42: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BB44: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_809BB46: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB48: cyc -= 2; r14 = 0x807AB4Cu;
L_809BB4A: cyc -= 2; { u32 t = r14 + 2404; r14 = 0x809BB4Du; pc = t & ~1u; goto out; }
L_809BB4C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BB4E: cyc -= 2; ADDS(r0, r0, 0x40u);
L_809BB50: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB52: cyc -= 2; r14 = 0x807AB56u;
L_809BB54: cyc -= 2; { u32 t = r14 + 2394; r14 = 0x809BB57u; pc = t & ~1u; goto out; }
L_809BB56: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BB58: cyc -= 2; ADDS(r0, r0, 0x41u);
L_809BB5A: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB5C: cyc -= 2; r14 = 0x807AB60u;
L_809BB5E: cyc -= 2; { u32 t = r14 + 2384; r14 = 0x809BB61u; pc = t & ~1u; goto out; }
L_809BB60: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BB62: cyc -= 2; ADDS(r0, r0, 0x42u);
L_809BB64: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB66: cyc -= 2; r14 = 0x807AB6Au;
L_809BB68: cyc -= 2; { u32 t = r14 + 2374; r14 = 0x809BB6Bu; pc = t & ~1u; goto out; }
L_809BB6A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BB6C: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_809BB6E: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB70: cyc -= 2; r14 = 0x807AB74u;
L_809BB72: cyc -= 2; { u32 t = r14 + 2364; r14 = 0x809BB75u; pc = t & ~1u; goto out; }
L_809BB74: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BB76: cyc -= 2; ADDS(r0, r0, 0x80u);
L_809BB78: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB7A: cyc -= 2; r14 = 0x807AB7Eu;
L_809BB7C: cyc -= 2; { u32 t = r14 + 2354; r14 = 0x809BB7Fu; pc = t & ~1u; goto out; }
L_809BB7E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BB80: cyc -= 2; ADDS(r0, r0, 0x81u);
L_809BB82: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB84: cyc -= 2; r14 = 0x807AB88u;
L_809BB86: cyc -= 2; { u32 t = r14 + 2344; r14 = 0x809BB89u; pc = t & ~1u; goto out; }
L_809BB88: cyc -= 2; r1 = 0x13Fu;
L_809BB8A: cyc -= 2; ADDS(r0, r5, r1);
L_809BB8C: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB8E: cyc -= 2; r14 = 0x807AB92u;
L_809BB90: cyc -= 2; { u32 t = r14 + 2334; r14 = 0x809BB93u; pc = t & ~1u; goto out; }
L_809BB92: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_809BB94: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809BB96: cyc -= 2; ADDS(r0, r5, r1);
L_809BB98: cyc -= 2; r1 = rd8(r4 + 0);
L_809BB9A: cyc -= 2; r14 = 0x807AB9Eu;
L_809BB9C: cyc -= 2; { u32 t = r14 + 2322; r14 = 0x809BB9Fu; pc = t & ~1u; goto out; }
L_809BB9E: cyc -= 2; r1 = 0x141u;
L_809BBA0: cyc -= 2; ADDS(r0, r5, r1);
L_809BBA2: cyc -= 2; r1 = rd8(r4 + 0);
L_809BBA4: cyc -= 2; r14 = 0x807ABA8u;
L_809BBA6: cyc -= 2; { u32 t = r14 + 2312; r14 = 0x809BBA9u; pc = t & ~1u; goto out; }
L_809BBA8: cyc -= 2; r1 = 0x17Fu;
L_809BBAA: cyc -= 2; ADDS(r0, r5, r1);
L_809BBAC: cyc -= 2; r1 = rd8(r4 + 0);
L_809BBAE: cyc -= 2; r14 = 0x807ABB2u;
L_809BBB0: cyc -= 2; { u32 t = r14 + 2302; r14 = 0x809BBB3u; pc = t & ~1u; goto out; }
L_809BBB2: cyc -= 2; r1 = 0x181u;
L_809BBB4: cyc -= 2; ADDS(r0, r5, r1);
L_809BBB6: cyc -= 2; r1 = rd8(r4 + 0);
L_809BBB8: cyc -= 2; r14 = 0x807ABBCu;
L_809BBBA: cyc -= 2; { u32 t = r14 + 2292; r14 = 0x809BBBDu; pc = t & ~1u; goto out; }
L_809BBBC: cyc -= 2; r1 = 0x1BDu;
L_809BBBE: cyc -= 2; ADDS(r0, r5, r1);
L_809BBC0: cyc -= 2; r1 = rd8(r4 + 0);
L_809BBC2: cyc -= 2; r14 = 0x807ABC6u;
L_809BBC4: cyc -= 2; { u32 t = r14 + 2282; r14 = 0x809BBC7u; pc = t & ~1u; goto out; }
L_809BBC6: cyc -= 2; r1 = 0xDFu; NZ(r1);
L_809BBC8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809BBCA: cyc -= 2; ADDS(r0, r5, r1);
L_809BBCC: cyc -= 2; r1 = rd8(r4 + 0);
L_809BBCE: cyc -= 2; r14 = 0x807ABD2u;
L_809BBD0: cyc -= 2; { u32 t = r14 + 2270; r14 = 0x809BBD3u; pc = t & ~1u; goto out; }
L_809BBD2: cyc -= 2; r1 = 0x1BFu;
L_809BBD4: cyc -= 2; ADDS(r0, r5, r1);
L_809BBD6: cyc -= 2; r1 = rd8(r4 + 0);
L_809BBD8: cyc -= 2; r14 = 0x807ABDCu;
L_809BBDA: cyc -= 2; { u32 t = r14 + 2260; r14 = 0x809BBDDu; pc = t & ~1u; goto out; }
L_809BBDC: cyc -= 2; r1 = 0x1C1u;
L_809BBDE: cyc -= 2; ADDS(r0, r5, r1);
L_809BBE0: cyc -= 2; r1 = rd8(r4 + 0);
L_809BBE2: cyc -= 2; r14 = 0x807ABE6u;
L_809BBE4: cyc -= 2; { u32 t = r14 + 2250; r14 = 0x809BBE7u; pc = t & ~1u; goto out; }
L_809BBE6: cyc -= 2; r1 = 0xE1u; NZ(r1);
L_809BBE8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809BBEA: cyc -= 2; ADDS(r0, r5, r1);
L_809BBEC: cyc -= 2; r1 = rd8(r4 + 0);
L_809BBEE: cyc -= 2; r14 = 0x807ABF2u;
L_809BBF0: cyc -= 2; { u32 t = r14 + 2238; r14 = 0x809BBF3u; pc = t & ~1u; goto out; }
L_809BBF2: cyc -= 2; r1 = 0x1C3u;
L_809BBF4: cyc -= 2; ADDS(r0, r5, r1);
L_809BBF6: cyc -= 2; r1 = rd8(r4 + 0);
L_809BBF8: cyc -= 2; r14 = 0x807ABFCu;
L_809BBFA: cyc -= 2; { u32 t = r14 + 2228; r14 = 0x809BBFDu; pc = t & ~1u; goto out; }
L_809BBFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809BBFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8409(void)
{
    REGS();
    switch (pc) {
    case 0x809BC24u: goto L_809BC24;
    case 0x809BC26u: goto L_809BC26;
    case 0x809BC28u: goto L_809BC28;
    case 0x809BC2Au: goto L_809BC2A;
    case 0x809BC2Cu: goto L_809BC2C;
    case 0x809BC2Eu: goto L_809BC2E;
    case 0x809BC30u: goto L_809BC30;
    case 0x809BC32u: goto L_809BC32;
    case 0x809BC34u: goto L_809BC34;
    default: goto bad;
    }
L_809BC24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809BC26: cyc -= 2; r2 = 0x8123514u;
L_809BC28: cyc -= 2; r1 = rd8(r0 + 12);
L_809BC2A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809BC2C: cyc -= 2; ADDS(r1, r1, r2);
L_809BC2E: cyc -= 2; r1 = ldr32(r1 + 0);
L_809BC30: cyc -= 2; r14 = 0x8000C34u;
L_809BC32: cyc -= 2; { u32 t = r14 + 776; r14 = 0x809BC35u; pc = t & ~1u; goto out; }
L_809BC34: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809BC36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8410(void)
{
    REGS();
    switch (pc) {
    case 0x809BC3Cu: goto L_809BC3C;
    case 0x809BC3Eu: goto L_809BC3E;
    case 0x809BC40u: goto L_809BC40;
    case 0x809BC42u: goto L_809BC42;
    case 0x809BC44u: goto L_809BC44;
    case 0x809BC46u: goto L_809BC46;
    case 0x809BC48u: goto L_809BC48;
    case 0x809BC4Au: goto L_809BC4A;
    case 0x809BC4Cu: goto L_809BC4C;
    case 0x809BC4Eu: goto L_809BC4E;
    case 0x809BC50u: goto L_809BC50;
    case 0x809BC52u: goto L_809BC52;
    case 0x809BC54u: goto L_809BC54;
    default: goto bad;
    }
L_809BC3C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809BC3E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809BC40: cyc -= 2; w8(r0 + 12, r1);
L_809BC42: cyc -= 2; w8(r0 + 30, r2);
L_809BC44: cyc -= 2; ADDS(r0, r0, 0x29u);
L_809BC46: cyc -= 2; r2 = rd8(r0 + 0);
L_809BC48: cyc -= 2; SUBS(r1, r1, 0x9u);
L_809BC4A: cyc -= 2; r1 &= r2; NZ(r1);
L_809BC4C: cyc -= 2; r2 = 0x5u; NZ(r2);
L_809BC4E: cyc -= 2; r1 |= r2; NZ(r1);
L_809BC50: cyc -= 2; w8(r0 + 0, r1);
L_809BC52: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_809BC54: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809BC56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8411(void)
{
    REGS();
    switch (pc) {
    case 0x809BC58u: goto L_809BC58;
    case 0x809BC5Au: goto L_809BC5A;
    case 0x809BC5Cu: goto L_809BC5C;
    case 0x809BC5Eu: goto L_809BC5E;
    case 0x809BC60u: goto L_809BC60;
    case 0x809BC62u: goto L_809BC62;
    case 0x809BC64u: goto L_809BC64;
    case 0x809BC66u: goto L_809BC66;
    case 0x809BC68u: goto L_809BC68;
    case 0x809BC6Au: goto L_809BC6A;
    case 0x809BC6Cu: goto L_809BC6C;
    case 0x809BC6Eu: goto L_809BC6E;
    case 0x809BC70u: goto L_809BC70;
    case 0x809BC72u: goto L_809BC72;
    case 0x809BC74u: goto L_809BC74;
    default: goto bad;
    }
L_809BC58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809BC5A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809BC5C: cyc -= 2; r1 = 0x812351Cu;
L_809BC5E: cyc -= 2; r0 = rd8(r4 + 12);
L_809BC60: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809BC62: cyc -= 2; ADDS(r0, r0, r1);
L_809BC64: cyc -= 2; r1 = ldr32(r0 + 0);
L_809BC66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809BC68: cyc -= 2; r14 = 0x8000C6Cu;
L_809BC6A: cyc -= 2; { u32 t = r14 + 720; r14 = 0x809BC6Du; pc = t & ~1u; goto out; }
L_809BC6C: cyc -= 2; r0 = rd8(r4 + 25);
L_809BC6E: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_809BC70: cyc -= 2; r0 |= r1; NZ(r0);
L_809BC72: cyc -= 2; w8(r4 + 25, r0);
L_809BC74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809BC76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8412(void)
{
    REGS();
    switch (pc) {
    case 0x809BC7Cu: goto L_809BC7C;
    case 0x809BC7Eu: goto L_809BC7E;
    case 0x809BC80u: goto L_809BC80;
    case 0x809BC82u: goto L_809BC82;
    case 0x809BC84u: goto L_809BC84;
    case 0x809BC86u: goto L_809BC86;
    case 0x809BC88u: goto L_809BC88;
    case 0x809BC8Au: goto L_809BC8A;
    case 0x809BC8Cu: goto L_809BC8C;
    case 0x809BC8Eu: goto L_809BC8E;
    case 0x809BC90u: goto L_809BC90;
    case 0x809BC92u: goto L_809BC92;
    case 0x809BC94u: goto L_809BC94;
    case 0x809BC96u: goto L_809BC96;
    case 0x809BC98u: goto L_809BC98;
    default: goto bad;
    }
L_809BC7C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809BC7E: cyc -= 2; r7 = r8_;
L_809BC80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_809BC82: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809BC84: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809BC86: cyc -= 2; w8(r4 + 12, r0);
L_809BC88: cyc -= 2; r0 = rd8(r4 + 10);
L_809BC8A: cyc -= 2; CMP(r0, 0x7u);
L_809BC8C: cyc -= 2; if (!fc || fz) goto L_809BC90;
L_809BC8E: cyc -= 2; { pc = 0x809BE34u; goto out; }
L_809BC90: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809BC92: cyc -= 2; r1 = 0x809BCA0u;
L_809BC94: cyc -= 2; ADDS(r0, r0, r1);
L_809BC96: cyc -= 2; r0 = ldr32(r0 + 0);
L_809BC98: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x809BC9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8413(void)
{
    REGS();
    switch (pc) {
    case 0x809BCC0u: goto L_809BCC0;
    case 0x809BCC2u: goto L_809BCC2;
    case 0x809BCC4u: goto L_809BCC4;
    case 0x809BCC6u: goto L_809BCC6;
    case 0x809BCC8u: goto L_809BCC8;
    case 0x809BCCAu: goto L_809BCCA;
    case 0x809BCCCu: goto L_809BCCC;
    case 0x809BCCEu: goto L_809BCCE;
    case 0x809BCD0u: goto L_809BCD0;
    case 0x809BCD2u: goto L_809BCD2;
    case 0x809BCD4u: goto L_809BCD4;
    case 0x809BCD6u: goto L_809BCD6;
    case 0x809BCD8u: goto L_809BCD8;
    case 0x809BCDAu: goto L_809BCDA;
    case 0x809BCDCu: goto L_809BCDC;
    case 0x809BCDEu: goto L_809BCDE;
    case 0x809BCE0u: goto L_809BCE0;
    case 0x809BCE2u: goto L_809BCE2;
    case 0x809BCE4u: goto L_809BCE4;
    case 0x809BCE6u: goto L_809BCE6;
    case 0x809BCE8u: goto L_809BCE8;
    case 0x809BCEAu: goto L_809BCEA;
    case 0x809BCECu: goto L_809BCEC;
    case 0x809BCEEu: goto L_809BCEE;
    case 0x809BCF0u: goto L_809BCF0;
    case 0x809BCF2u: goto L_809BCF2;
    case 0x809BCF4u: goto L_809BCF4;
    case 0x809BCF6u: goto L_809BCF6;
    case 0x809BCF8u: goto L_809BCF8;
    case 0x809BCFAu: goto L_809BCFA;
    case 0x809BCFCu: goto L_809BCFC;
    case 0x809BCFEu: goto L_809BCFE;
    case 0x809BD00u: goto L_809BD00;
    case 0x809BD02u: goto L_809BD02;
    case 0x809BD04u: goto L_809BD04;
    case 0x809BD06u: goto L_809BD06;
    case 0x809BD08u: goto L_809BD08;
    case 0x809BD0Au: goto L_809BD0A;
    case 0x809BD0Cu: goto L_809BD0C;
    case 0x809BD0Eu: goto L_809BD0E;
    case 0x809BD10u: goto L_809BD10;
    case 0x809BD12u: goto L_809BD12;
    case 0x809BD14u: goto L_809BD14;
    case 0x809BD16u: goto L_809BD16;
    case 0x809BD18u: goto L_809BD18;
    case 0x809BD1Au: goto L_809BD1A;
    case 0x809BD1Cu: goto L_809BD1C;
    case 0x809BD1Eu: goto L_809BD1E;
    case 0x809BD20u: goto L_809BD20;
    case 0x809BD22u: goto L_809BD22;
    case 0x809BD24u: goto L_809BD24;
    case 0x809BD26u: goto L_809BD26;
    case 0x809BD28u: goto L_809BD28;
    case 0x809BD2Au: goto L_809BD2A;
    case 0x809BD2Cu: goto L_809BD2C;
    case 0x809BD2Eu: goto L_809BD2E;
    case 0x809BD30u: goto L_809BD30;
    case 0x809BD32u: goto L_809BD32;
    case 0x809BD34u: goto L_809BD34;
    case 0x809BD36u: goto L_809BD36;
    case 0x809BD38u: goto L_809BD38;
    case 0x809BD3Au: goto L_809BD3A;
    case 0x809BD3Cu: goto L_809BD3C;
    case 0x809BD3Eu: goto L_809BD3E;
    case 0x809BD40u: goto L_809BD40;
    default: goto bad;
    }
L_809BCC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809BCC2: cyc -= 2; r1 = 0x6u; NZ(r1);
L_809BCC4: cyc -= 2; r14 = 0x805DCC8u;
L_809BCC6: cyc -= 2; { u32 t = r14 + 352; r14 = 0x809BCC9u; pc = t & ~1u; goto out; }
L_809BCC8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809BCCA: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_809BCCC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809BCCE: cyc -= 2; w16(r1 + 0, r0);
L_809BCD0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809BCD2: cyc -= 2; w8(r4 + 14, r0);
L_809BCD4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809BCD6: cyc -= 2; w8(r4 + 21, r0);
L_809BCD8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809BCDA: cyc -= 2; ADDS(r1, r1, 0x79u);
L_809BCDC: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_809BCDE: cyc -= 2; w8(r1 + 0, r0);
L_809BCE0: cyc -= 2; r1 = 0x3000BF0u;
L_809BCE2: cyc -= 2; r2 = 0x84u; NZ(r2);
L_809BCE4: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_809BCE6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809BCE8: cyc -= 2; r2 = ldr16(r1 + 6);
L_809BCEA: cyc -= 2; ADDS(r0, r0, r2);
L_809BCEC: cyc -= 2; w16(r4 + 46, r0);
L_809BCEE: cyc -= 2; r2 = 0xB4u; NZ(r2);
L_809BCF0: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_809BCF2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809BCF4: cyc -= 2; r1 = ldr16(r1 + 8);
L_809BCF6: cyc -= 2; ADDS(r0, r0, r1);
L_809BCF8: cyc -= 2; w16(r4 + 50, r0);
L_809BCFA: cyc -= 2; r0 = rd8(r4 + 25);
L_809BCFC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809BCFE: cyc -= 2; r0 |= r1; NZ(r0);
L_809BD00: cyc -= 2; w8(r4 + 25, r0);
L_809BD02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809BD04: cyc -= 2; ADDS(r0, r0, 0x76u);
L_809BD06: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_809BD08: cyc -= 2; w16(r0 + 0, r1);
L_809BD0A: cyc -= 2; SUBS(r0, r0, 0x2u);
L_809BD0C: cyc -= 2; w16(r0 + 0, r1);
L_809BD0E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809BD10: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_809BD12: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809BD14: cyc -= 2; w8(r1 + 0, r0);
L_809BD16: cyc -= 2; r0 = rd8(r4 + 10);
L_809BD18: cyc -= 2; CMP(r0, 0x0u);
L_809BD1A: cyc -= 2; if (!fz) { pc = 0x809BDBEu; goto out; }
L_809BD1C: cyc -= 2; SUBS(r1, r1, 0x19u);
L_809BD1E: cyc -= 2; r0 = 0x29u; NZ(r0);
L_809BD20: cyc -= 2; w8(r1 + 0, r0);
L_809BD22: cyc -= 2; ADDS(r1, r1, 0x1u);
L_809BD24: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_809BD26: cyc -= 2; w8(r1 + 0, r0);
L_809BD28: cyc -= 2; r0 = 0x30u; NZ(r0);
L_809BD2A: cyc -= 2; r14 = 0x801CD2Eu;
L_809BD2C: cyc -= 2; { u32 t = r14 + 3050; r14 = 0x809BD2Fu; pc = t & ~1u; goto out; }
L_809BD2E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809BD30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809BD32: cyc -= 2; ADDS(r0, r0, 0x84u);
L_809BD34: cyc -= 2; w32(r0 + 0, r2);
L_809BD36: cyc -= 2; r8_ = r0;
L_809BD38: cyc -= 2; CMP(r2, 0x0u);
L_809BD3A: cyc -= 2; if (!fz) { pc = 0x809BD48u; goto out; }
L_809BD3C: cyc -= 2; r14 = 0x805DD40u;
L_809BD3E: cyc -= 2; { u32 t = r14 + 1224; r14 = 0x809BD41u; pc = t & ~1u; goto out; }
L_809BD40: cyc -= 2; { pc = 0x809BE4Au; goto out; }
    pc = 0x809BD42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8414(void)
{
    REGS();
    switch (pc) {
    case 0x809BD48u: goto L_809BD48;
    case 0x809BD4Au: goto L_809BD4A;
    case 0x809BD4Cu: goto L_809BD4C;
    case 0x809BD4Eu: goto L_809BD4E;
    case 0x809BD50u: goto L_809BD50;
    case 0x809BD52u: goto L_809BD52;
    case 0x809BD54u: goto L_809BD54;
    case 0x809BD56u: goto L_809BD56;
    case 0x809BD58u: goto L_809BD58;
    case 0x809BD5Au: goto L_809BD5A;
    case 0x809BD5Cu: goto L_809BD5C;
    case 0x809BD5Eu: goto L_809BD5E;
    case 0x809BD60u: goto L_809BD60;
    case 0x809BD62u: goto L_809BD62;
    case 0x809BD64u: goto L_809BD64;
    case 0x809BD66u: goto L_809BD66;
    case 0x809BD68u: goto L_809BD68;
    case 0x809BD6Au: goto L_809BD6A;
    case 0x809BD6Cu: goto L_809BD6C;
    case 0x809BD6Eu: goto L_809BD6E;
    case 0x809BD70u: goto L_809BD70;
    case 0x809BD72u: goto L_809BD72;
    case 0x809BD74u: goto L_809BD74;
    case 0x809BD76u: goto L_809BD76;
    case 0x809BD78u: goto L_809BD78;
    case 0x809BD7Au: goto L_809BD7A;
    case 0x809BD7Cu: goto L_809BD7C;
    case 0x809BD7Eu: goto L_809BD7E;
    case 0x809BD80u: goto L_809BD80;
    case 0x809BD82u: goto L_809BD82;
    case 0x809BD84u: goto L_809BD84;
    case 0x809BD86u: goto L_809BD86;
    case 0x809BD88u: goto L_809BD88;
    case 0x809BD8Au: goto L_809BD8A;
    case 0x809BD8Cu: goto L_809BD8C;
    case 0x809BD8Eu: goto L_809BD8E;
    case 0x809BD90u: goto L_809BD90;
    case 0x809BD92u: goto L_809BD92;
    case 0x809BD94u: goto L_809BD94;
    case 0x809BD96u: goto L_809BD96;
    case 0x809BD98u: goto L_809BD98;
    case 0x809BD9Au: goto L_809BD9A;
    case 0x809BD9Cu: goto L_809BD9C;
    case 0x809BD9Eu: goto L_809BD9E;
    case 0x809BDA0u: goto L_809BDA0;
    case 0x809BDA2u: goto L_809BDA2;
    case 0x809BDA4u: goto L_809BDA4;
    case 0x809BDA6u: goto L_809BDA6;
    case 0x809BDA8u: goto L_809BDA8;
    case 0x809BDAAu: goto L_809BDAA;
    case 0x809BDACu: goto L_809BDAC;
    case 0x809BDAEu: goto L_809BDAE;
    case 0x809BDB0u: goto L_809BDB0;
    case 0x809BDB2u: goto L_809BDB2;
    case 0x809BDB4u: goto L_809BDB4;
    case 0x809BDB6u: goto L_809BDB6;
    case 0x809BDB8u: goto L_809BDB8;
    case 0x809BDBAu: goto L_809BDBA;
    case 0x809BDBCu: goto L_809BDBC;
    case 0x809BDBEu: goto L_809BDBE;
    case 0x809BDC0u: goto L_809BDC0;
    case 0x809BDC2u: goto L_809BDC2;
    case 0x809BDC4u: goto L_809BDC4;
    case 0x809BDC6u: goto L_809BDC6;
    case 0x809BDC8u: goto L_809BDC8;
    case 0x809BDCAu: goto L_809BDCA;
    case 0x809BDCCu: goto L_809BDCC;
    case 0x809BDCEu: goto L_809BDCE;
    case 0x809BDD0u: goto L_809BDD0;
    case 0x809BDD2u: goto L_809BDD2;
    case 0x809BDD4u: goto L_809BDD4;
    case 0x809BDD6u: goto L_809BDD6;
    case 0x809BDD8u: goto L_809BDD8;
    case 0x809BDDAu: goto L_809BDDA;
    case 0x809BDDCu: goto L_809BDDC;
    case 0x809BDDEu: goto L_809BDDE;
    case 0x809BDE0u: goto L_809BDE0;
    case 0x809BDE2u: goto L_809BDE2;
    case 0x809BDE4u: goto L_809BDE4;
    case 0x809BDE6u: goto L_809BDE6;
    case 0x809BDE8u: goto L_809BDE8;
    case 0x809BDEAu: goto L_809BDEA;
    case 0x809BDECu: goto L_809BDEC;
    case 0x809BDEEu: goto L_809BDEE;
    case 0x809BDF0u: goto L_809BDF0;
    case 0x809BDF2u: goto L_809BDF2;
    case 0x809BDF4u: goto L_809BDF4;
    case 0x809BDF6u: goto L_809BDF6;
    case 0x809BDF8u: goto L_809BDF8;
    case 0x809BDFAu: goto L_809BDFA;
    case 0x809BDFCu: goto L_809BDFC;
    case 0x809BDFEu: goto L_809BDFE;
    case 0x809BE00u: goto L_809BE00;
    case 0x809BE02u: goto L_809BE02;
    case 0x809BE04u: goto L_809BE04;
    case 0x809BE06u: goto L_809BE06;
    case 0x809BE08u: goto L_809BE08;
    case 0x809BE0Au: goto L_809BE0A;
    case 0x809BE0Cu: goto L_809BE0C;
    case 0x809BE0Eu: goto L_809BE0E;
    case 0x809BE10u: goto L_809BE10;
    case 0x809BE12u: goto L_809BE12;
    case 0x809BE14u: goto L_809BE14;
    case 0x809BE16u: goto L_809BE16;
    case 0x809BE18u: goto L_809BE18;
    case 0x809BE1Au: goto L_809BE1A;
    case 0x809BE1Cu: goto L_809BE1C;
    case 0x809BE1Eu: goto L_809BE1E;
    case 0x809BE20u: goto L_809BE20;
    case 0x809BE22u: goto L_809BE22;
    case 0x809BE24u: goto L_809BE24;
    case 0x809BE26u: goto L_809BE26;
    case 0x809BE28u: goto L_809BE28;
    case 0x809BE2Au: goto L_809BE2A;
    case 0x809BE2Cu: goto L_809BE2C;
    case 0x809BE2Eu: goto L_809BE2E;
    case 0x809BE30u: goto L_809BE30;
    case 0x809BE32u: goto L_809BE32;
    case 0x809BE34u: goto L_809BE34;
    case 0x809BE36u: goto L_809BE36;
    case 0x809BE38u: goto L_809BE38;
    case 0x809BE3Au: goto L_809BE3A;
    case 0x809BE3Cu: goto L_809BE3C;
    case 0x809BE3Eu: goto L_809BE3E;
    case 0x809BE40u: goto L_809BE40;
    case 0x809BE42u: goto L_809BE42;
    case 0x809BE44u: goto L_809BE44;
    case 0x809BE46u: goto L_809BE46;
    case 0x809BE48u: goto L_809BE48;
    case 0x809BE4Au: goto L_809BE4A;
    case 0x809BE4Cu: goto L_809BE4C;
    case 0x809BE4Eu: goto L_809BE4E;
    default: goto bad;
    }
L_809BD48: cyc -= 2; w32(r4 + 100, r2);
L_809BD4A: cyc -= 2; r0 = r8_;
L_809BD4C: cyc -= 2; r1 = ldr32(r0 + 0);
L_809BD4E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_809BD50: cyc -= 2; w8(r1 + 1, r0);
L_809BD52: cyc -= 2; r5 = 0x0u; NZ(r5);
L_809BD54: cyc -= 2; r7 = r8_;
L_809BD56: cyc -= 2; ADDS(r6, r5, 0x1u);
L_809BD58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809BD5A: cyc -= 2; r1 = 0x91u; NZ(r1);
L_809BD5C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_809BD5E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809BD60: cyc -= 2; r14 = 0x80A1D64u;
L_809BD62: cyc -= 2; { u32 t = r14 + 1088; r14 = 0x809BD65u; pc = t & ~1u; goto out; }
L_809BD64: cyc -= 2; w32(r4 + 84, r0);
L_809BD66: cyc -= 2; CMP(r0, 0x0u);
L_809BD68: cyc -= 2; if (fz) goto L_809BD7E;
L_809BD6A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809BD6C: cyc -= 2; ADDS(r1, r1, 0x84u);
L_809BD6E: cyc -= 2; r0 = ldr32(r7 + 0);
L_809BD70: cyc -= 2; w32(r1 + 0, r0);
L_809BD72: cyc -= 2; r1 = ldr32(r7 + 0);
L_809BD74: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809BD76: cyc -= 2; ADDS(r1, r1, 0x20u);
L_809BD78: cyc -= 2; ADDS(r1, r1, r0);
L_809BD7A: cyc -= 2; r0 = ldr32(r4 + 84);
L_809BD7C: cyc -= 2; w32(r1 + 0, r0);
L_809BD7E: cyc -= 2; ADDS(r5, r6, 0x0u);
L_809BD80: cyc -= 2; CMP(r5, 0x3u);
L_809BD82: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x809BD56u; goto out; } goto L_809BD56; }
L_809BD84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809BD86: cyc -= 2; r1 = 0x91u; NZ(r1);
L_809BD88: cyc -= 2; r2 = 0x5u; NZ(r2);
L_809BD8A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809BD8C: cyc -= 2; r14 = 0x80A1D90u;
L_809BD8E: cyc -= 2; { u32 t = r14 + 1044; r14 = 0x809BD91u; pc = t & ~1u; goto out; }
L_809BD90: cyc -= 2; w32(r4 + 84, r0);
L_809BD92: cyc -= 2; CMP(r0, 0x0u);
L_809BD94: cyc -= 2; if (fz) goto L_809BDA0;
L_809BD96: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809BD98: cyc -= 2; ADDS(r1, r1, 0x84u);
L_809BD9A: cyc -= 2; r2 = r8_;
L_809BD9C: cyc -= 2; r0 = ldr32(r2 + 0);
L_809BD9E: cyc -= 2; w32(r1 + 0, r0);
L_809BDA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809BDA2: cyc -= 2; r1 = 0x91u; NZ(r1);
L_809BDA4: cyc -= 2; r2 = 0x6u; NZ(r2);
L_809BDA6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809BDA8: cyc -= 2; r14 = 0x80A1DACu;
L_809BDAA: cyc -= 2; { u32 t = r14 + 1016; r14 = 0x809BDADu; pc = t & ~1u; goto out; }
L_809BDAC: cyc -= 2; w32(r4 + 80, r0);
L_809BDAE: cyc -= 2; CMP(r0, 0x0u);
L_809BDB0: cyc -= 2; if (fz) goto L_809BE34;
L_809BDB2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809BDB4: cyc -= 2; ADDS(r1, r1, 0x84u);
L_809BDB6: cyc -= 2; r2 = r8_;
L_809BDB8: cyc -= 2; r0 = ldr32(r2 + 0);
L_809BDBA: cyc -= 2; w32(r1 + 0, r0);
L_809BDBC: cyc -= 2; goto L_809BE34;
L_809BDBE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809BDC0: cyc -= 2; ADDS(r1, r1, 0x62u);
L_809BDC2: cyc -= 2; r0 = 0xD7u; NZ(r0);
L_809BDC4: cyc -= 2; w8(r1 + 0, r0);
L_809BDC6: cyc -= 2; ADDS(r1, r1, 0x1u);
L_809BDC8: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_809BDCA: cyc -= 2; w8(r1 + 0, r0);
L_809BDCC: cyc -= 2; goto L_809BE34;
L_809BDCE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809BDD0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809BDD2: cyc -= 2; w8(r4 + 14, r0);
L_809BDD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809BDD6: cyc -= 2; ADDS(r0, r0, 0x79u);
L_809BDD8: cyc -= 2; w8(r0 + 0, r1);
L_809BDDA: cyc -= 2; r1 = rd8(r4 + 10);
L_809BDDC: cyc -= 2; r2 = 0x2u; NZ(r2);
L_809BDDE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809BDE0: cyc -= 2; r0 &= r1; NZ(r0);
L_809BDE2: cyc -= 2; CMP(r0, 0x0u);
L_809BDE4: cyc -= 2; if (!fz) goto L_809BDEA;
L_809BDE6: cyc -= 2; w8(r4 + 15, r2);
L_809BDE8: cyc -= 2; goto L_809BDEE;
L_809BDEA: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_809BDEC: cyc -= 2; w8(r4 + 15, r0);
L_809BDEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809BDF0: cyc -= 2; ADDS(r0, r0, 0x74u);
L_809BDF2: cyc -= 2; r2 = 0x80u; NZ(r2);
L_809BDF4: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_809BDF6: cyc -= 2; w16(r0 + 0, r2);
L_809BDF8: cyc -= 2; r1 = rd8(r4 + 10);
L_809BDFA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809BDFC: cyc -= 2; r0 &= r1; NZ(r0);
L_809BDFE: cyc -= 2; CMP(r0, 0x0u);
L_809BE00: cyc -= 2; if (!fz) goto L_809BE0E;
L_809BE02: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809BE04: cyc -= 2; ADDS(r1, r1, 0x76u);
L_809BE06: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_809BE08: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_809BE0A: cyc -= 2; w16(r1 + 0, r0);
L_809BE0C: cyc -= 2; goto L_809BE34;
L_809BE0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809BE10: cyc -= 2; ADDS(r0, r0, 0x76u);
L_809BE12: cyc -= 2; w16(r0 + 0, r2);
L_809BE14: cyc -= 2; goto L_809BE34;
L_809BE16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809BE18: cyc -= 2; ADDS(r0, r0, 0x76u);
L_809BE1A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809BE1C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809BE1E: cyc -= 2; w16(r0 + 0, r1);
L_809BE20: cyc -= 2; SUBS(r0, r0, 0x2u);
L_809BE22: cyc -= 2; w16(r0 + 0, r1);
L_809BE24: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809BE26: cyc -= 2; ADDS(r1, r1, 0x79u);
L_809BE28: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_809BE2A: cyc -= 2; w8(r1 + 0, r0);
L_809BE2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809BE2E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_809BE30: cyc -= 2; r0 = ldr32(r0 + 0);
L_809BE32: cyc -= 2; w32(r0 + 8, r4);
L_809BE34: cyc -= 2; r0 = 0x8123524u;
L_809BE36: cyc -= 2; r1 = rd8(r4 + 10);
L_809BE38: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809BE3A: cyc -= 2; ADDS(r1, r1, r0);
L_809BE3C: cyc -= 2; r1 = rd8(r1 + 0);
L_809BE3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809BE40: cyc -= 2; r14 = 0x8003E44u;
L_809BE42: cyc -= 2; { u32 t = r14 + 1204; r14 = 0x809BE45u; pc = t & ~1u; goto out; }
L_809BE44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809BE46: cyc -= 2; r14 = 0x809BE4Au;
L_809BE48: cyc -= 2; { u32 t = r14 + 10; r14 = 0x809BE4Bu; pc = t & ~1u; goto out; }
L_809BE4A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_809BE4C: cyc -= 2; r8_ = r3;
L_809BE4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809BE50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8415(void)
{
    REGS();
    switch (pc) {
    case 0x809BE54u: goto L_809BE54;
    case 0x809BE56u: goto L_809BE56;
    case 0x809BE58u: goto L_809BE58;
    case 0x809BE5Au: goto L_809BE5A;
    case 0x809BE5Cu: goto L_809BE5C;
    case 0x809BE5Eu: goto L_809BE5E;
    case 0x809BE60u: goto L_809BE60;
    case 0x809BE62u: goto L_809BE62;
    case 0x809BE64u: goto L_809BE64;
    case 0x809BE66u: goto L_809BE66;
    case 0x809BE68u: goto L_809BE68;
    default: goto bad;
    }
L_809BE54: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809BE56: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809BE58: cyc -= 2; r0 = rd8(r5 + 10);
L_809BE5A: cyc -= 2; CMP(r0, 0x7u);
L_809BE5C: cyc -= 2; if (!fc || fz) goto L_809BE60;
L_809BE5E: cyc -= 2; { pc = 0x809C06Eu; goto out; }
L_809BE60: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809BE62: cyc -= 2; r1 = 0x809BE70u;
L_809BE64: cyc -= 2; ADDS(r0, r0, r1);
L_809BE66: cyc -= 2; r0 = ldr32(r0 + 0);
L_809BE68: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x809BE6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8416(void)
{
    REGS();
    switch (pc) {
    case 0x809BE90u: goto L_809BE90;
    case 0x809BE92u: goto L_809BE92;
    case 0x809BE94u: goto L_809BE94;
    case 0x809BE96u: goto L_809BE96;
    case 0x809BE98u: goto L_809BE98;
    case 0x809BE9Au: goto L_809BE9A;
    case 0x809BE9Cu: goto L_809BE9C;
    case 0x809BE9Eu: goto L_809BE9E;
    case 0x809BEA0u: goto L_809BEA0;
    case 0x809BEA2u: goto L_809BEA2;
    case 0x809BEA4u: goto L_809BEA4;
    case 0x809BEA6u: goto L_809BEA6;
    case 0x809BEA8u: goto L_809BEA8;
    case 0x809BEAAu: goto L_809BEAA;
    case 0x809BEACu: goto L_809BEAC;
    case 0x809BEAEu: goto L_809BEAE;
    case 0x809BEB0u: goto L_809BEB0;
    case 0x809BEB2u: goto L_809BEB2;
    case 0x809BEB4u: goto L_809BEB4;
    case 0x809BEB6u: goto L_809BEB6;
    case 0x809BEB8u: goto L_809BEB8;
    case 0x809BEBAu: goto L_809BEBA;
    case 0x809BEBCu: goto L_809BEBC;
    case 0x809BEBEu: goto L_809BEBE;
    case 0x809BEC0u: goto L_809BEC0;
    case 0x809BEC2u: goto L_809BEC2;
    case 0x809BEC4u: goto L_809BEC4;
    case 0x809BEC6u: goto L_809BEC6;
    case 0x809BEC8u: goto L_809BEC8;
    case 0x809BECAu: goto L_809BECA;
    case 0x809BECCu: goto L_809BECC;
    case 0x809BECEu: goto L_809BECE;
    case 0x809BED0u: goto L_809BED0;
    case 0x809BED2u: goto L_809BED2;
    case 0x809BED4u: goto L_809BED4;
    case 0x809BED6u: goto L_809BED6;
    case 0x809BED8u: goto L_809BED8;
    case 0x809BEDAu: goto L_809BEDA;
    case 0x809BEDCu: goto L_809BEDC;
    case 0x809BEDEu: goto L_809BEDE;
    case 0x809BEE0u: goto L_809BEE0;
    case 0x809BEE2u: goto L_809BEE2;
    case 0x809BEE4u: goto L_809BEE4;
    case 0x809BEE6u: goto L_809BEE6;
    case 0x809BEE8u: goto L_809BEE8;
    case 0x809BEEAu: goto L_809BEEA;
    case 0x809BEECu: goto L_809BEEC;
    default: goto bad;
    }
L_809BE90: cyc -= 2; r0 = ldr32(r5 + 80);
L_809BE92: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809BE94: cyc -= 2; r14 = 0x806EE98u;
L_809BE96: cyc -= 2; { u32 t = r14 + 1664; r14 = 0x809BE99u; pc = t & ~1u; goto out; }
L_809BE98: cyc -= 2; r0 = ldr32(r5 + 80);
L_809BE9A: cyc -= 2; r0 = rd8(r0 + 13);
L_809BE9C: cyc -= 2; ADDS(r6, r5, 0x0u);
L_809BE9E: cyc -= 2; ADDS(r6, r6, 0x84u);
L_809BEA0: cyc -= 2; CMP(r0, 0x6u);
L_809BEA2: cyc -= 2; if (!fz) goto L_809BEC0;
L_809BEA4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_809BEA6: cyc -= 2; r0 = ldrsb(r5 + r0);
L_809BEA8: cyc -= 2; CMP(r0, 0x0u);
L_809BEAA: cyc -= 2; if (fn == fv) goto L_809BEB4;
L_809BEAC: cyc -= 2; r0 = ldr32(r6 + 0);
L_809BEAE: cyc -= 2; r0 = rd8(r0 + 0);
L_809BEB0: cyc -= 2; SUBS(r0, 0u, r0);
L_809BEB2: cyc -= 2; goto L_809BEB8;
L_809BEB4: cyc -= 2; r0 = ldr32(r6 + 0);
L_809BEB6: cyc -= 2; r0 = rd8(r0 + 0);
L_809BEB8: cyc -= 2; w8(r5 + 15, r0);
L_809BEBA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BEBC: cyc -= 2; r14 = 0x809BEC0u;
L_809BEBE: cyc -= 2; { u32 t = r14 + 1460; r14 = 0x809BEC1u; pc = t & ~1u; goto out; }
L_809BEC0: cyc -= 2; r4 = ldr32(r5 + 80);
L_809BEC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809BEC4: cyc -= 2; ADDS(r0, r0, 0x76u);
L_809BEC6: cyc -= 2; r1 = ldr16(r0 + 0);
L_809BEC8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809BECA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_809BECC: cyc -= 2; r14 = 0x8000ED0u;
L_809BECE: cyc -= 2; { u32 t = r14 + 88; r14 = 0x809BED1u; pc = t & ~1u; goto out; }
L_809BED0: cyc -= 2; ADDS(r3, r0, 0x0u);
L_809BED2: cyc -= 2; { u32 v = r3; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
L_809BED4: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
L_809BED6: cyc -= 2; r0 = 0xFFFFE000u;
L_809BED8: cyc -= 2; ADDS(r3, r3, r0);
L_809BEDA: cyc -= 2; r0 = ldr32(r6 + 0);
L_809BEDC: cyc -= 2; r0 = ldr32(r0 + 8);
L_809BEDE: cyc -= 2; ADDS(r0, r0, 0x45u);
L_809BEE0: cyc -= 2; r0 = rd8(r0 + 0);
L_809BEE2: cyc -= 2; CMP(r0, 0x1u);
L_809BEE4: cyc -= 2; if (!fz) { pc = 0x809BEF4u; goto out; }
L_809BEE6: cyc -= 2; r1 = 0x88u; NZ(r1);
L_809BEE8: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_809BEEA: cyc -= 2; ADDS(r3, r3, r1);
L_809BEEC: cyc -= 2; { pc = 0x809BEFCu; goto out; }
    pc = 0x809BEEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8417(void)
{
    REGS();
    switch (pc) {
    case 0x809BEF4u: goto L_809BEF4;
    case 0x809BEF6u: goto L_809BEF6;
    case 0x809BEF8u: goto L_809BEF8;
    case 0x809BEFAu: goto L_809BEFA;
    case 0x809BEFCu: goto L_809BEFC;
    case 0x809BEFEu: goto L_809BEFE;
    case 0x809BF00u: goto L_809BF00;
    case 0x809BF02u: goto L_809BF02;
    case 0x809BF04u: goto L_809BF04;
    case 0x809BF06u: goto L_809BF06;
    case 0x809BF08u: goto L_809BF08;
    case 0x809BF0Au: goto L_809BF0A;
    case 0x809BF0Cu: goto L_809BF0C;
    case 0x809BF0Eu: goto L_809BF0E;
    case 0x809BF10u: goto L_809BF10;
    case 0x809BF12u: goto L_809BF12;
    case 0x809BF14u: goto L_809BF14;
    case 0x809BF16u: goto L_809BF16;
    case 0x809BF18u: goto L_809BF18;
    case 0x809BF1Au: goto L_809BF1A;
    case 0x809BF1Cu: goto L_809BF1C;
    case 0x809BF1Eu: goto L_809BF1E;
    case 0x809BF20u: goto L_809BF20;
    case 0x809BF22u: goto L_809BF22;
    case 0x809BF24u: goto L_809BF24;
    case 0x809BF26u: goto L_809BF26;
    case 0x809BF28u: goto L_809BF28;
    case 0x809BF2Au: goto L_809BF2A;
    case 0x809BF2Cu: goto L_809BF2C;
    case 0x809BF2Eu: goto L_809BF2E;
    case 0x809BF30u: goto L_809BF30;
    case 0x809BF32u: goto L_809BF32;
    case 0x809BF34u: goto L_809BF34;
    case 0x809BF36u: goto L_809BF36;
    case 0x809BF38u: goto L_809BF38;
    case 0x809BF3Au: goto L_809BF3A;
    case 0x809BF3Cu: goto L_809BF3C;
    default: goto bad;
    }
L_809BEF4: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_809BEF6: cyc -= 2; r1 = 0x88u; NZ(r1);
L_809BEF8: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_809BEFA: cyc -= 2; ADDS(r3, r0, r1);
L_809BEFC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809BEFE: cyc -= 2; ADDS(r2, r2, 0x7Bu);
L_809BF00: cyc -= 2; r1 = 0x8123560u;
L_809BF02: cyc -= 2; r0 = rd8(r5 + 10);
L_809BF04: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809BF06: cyc -= 2; ADDS(r0, r0, r1);
L_809BF08: cyc -= 2; r0 = rd8(r0 + 0);
L_809BF0A: cyc -= 2; r2 = rd8(r2 + 0);
L_809BF0C: cyc -= 2; ADDS(r0, r0, r2);
L_809BF0E: cyc -= 2; SUBS(r0, 0u, r0);
L_809BF10: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809BF12: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_809BF14: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BF16: cyc -= 2; ADDS(r2, r3, 0x0u);
L_809BF18: cyc -= 2; r14 = 0x809BF1Cu;
L_809BF1A: cyc -= 2; { u32 t = r14 + 1252; r14 = 0x809BF1Du; pc = t & ~1u; goto out; }
L_809BF1C: cyc -= 2; r2 = ldr32(r5 + 80);
L_809BF1E: cyc -= 2; ADDS(r2, r2, 0x7Bu);
L_809BF20: cyc -= 2; r1 = 0x8123564u;
L_809BF22: cyc -= 2; r0 = rd8(r5 + 10);
L_809BF24: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809BF26: cyc -= 2; ADDS(r0, r0, r1);
L_809BF28: cyc -= 2; r1 = rd8(r0 + 0);
L_809BF2A: cyc -= 2; r2 = rd8(r2 + 0);
L_809BF2C: cyc -= 2; ADDS(r1, r1, r2);
L_809BF2E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BF30: cyc -= 2; ADDS(r0, r0, 0x79u);
L_809BF32: cyc -= 2; r0 = rd8(r0 + 0);
L_809BF34: cyc -= 2; ADDS(r0, r0, r1);
L_809BF36: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809BF38: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_809BF3A: cyc -= 2; w8(r1 + 0, r0);
L_809BF3C: cyc -= 2; { pc = 0x809C04Cu; goto out; }
    pc = 0x809BF3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8418(void)
{
    REGS();
    switch (pc) {
    case 0x809BF48u: goto L_809BF48;
    case 0x809BF4Au: goto L_809BF4A;
    case 0x809BF4Cu: goto L_809BF4C;
    case 0x809BF4Eu: goto L_809BF4E;
    case 0x809BF50u: goto L_809BF50;
    case 0x809BF52u: goto L_809BF52;
    case 0x809BF54u: goto L_809BF54;
    case 0x809BF56u: goto L_809BF56;
    case 0x809BF58u: goto L_809BF58;
    case 0x809BF5Au: goto L_809BF5A;
    case 0x809BF5Cu: goto L_809BF5C;
    case 0x809BF5Eu: goto L_809BF5E;
    case 0x809BF60u: goto L_809BF60;
    case 0x809BF62u: goto L_809BF62;
    case 0x809BF64u: goto L_809BF64;
    case 0x809BF66u: goto L_809BF66;
    case 0x809BF68u: goto L_809BF68;
    case 0x809BF6Au: goto L_809BF6A;
    case 0x809BF6Cu: goto L_809BF6C;
    case 0x809BF6Eu: goto L_809BF6E;
    case 0x809BF70u: goto L_809BF70;
    case 0x809BF72u: goto L_809BF72;
    case 0x809BF74u: goto L_809BF74;
    case 0x809BF76u: goto L_809BF76;
    case 0x809BF78u: goto L_809BF78;
    case 0x809BF7Au: goto L_809BF7A;
    case 0x809BF7Cu: goto L_809BF7C;
    case 0x809BF7Eu: goto L_809BF7E;
    case 0x809BF80u: goto L_809BF80;
    case 0x809BF82u: goto L_809BF82;
    case 0x809BF84u: goto L_809BF84;
    case 0x809BF86u: goto L_809BF86;
    case 0x809BF88u: goto L_809BF88;
    case 0x809BF8Au: goto L_809BF8A;
    case 0x809BF8Cu: goto L_809BF8C;
    case 0x809BF8Eu: goto L_809BF8E;
    case 0x809BF90u: goto L_809BF90;
    case 0x809BF92u: goto L_809BF92;
    case 0x809BF94u: goto L_809BF94;
    case 0x809BF96u: goto L_809BF96;
    case 0x809BF98u: goto L_809BF98;
    case 0x809BF9Au: goto L_809BF9A;
    case 0x809BF9Cu: goto L_809BF9C;
    case 0x809BF9Eu: goto L_809BF9E;
    case 0x809BFA0u: goto L_809BFA0;
    case 0x809BFA2u: goto L_809BFA2;
    case 0x809BFA4u: goto L_809BFA4;
    case 0x809BFA6u: goto L_809BFA6;
    case 0x809BFA8u: goto L_809BFA8;
    case 0x809BFAAu: goto L_809BFAA;
    case 0x809BFACu: goto L_809BFAC;
    case 0x809BFAEu: goto L_809BFAE;
    case 0x809BFB0u: goto L_809BFB0;
    case 0x809BFB2u: goto L_809BFB2;
    case 0x809BFB4u: goto L_809BFB4;
    case 0x809BFB6u: goto L_809BFB6;
    case 0x809BFB8u: goto L_809BFB8;
    case 0x809BFBAu: goto L_809BFBA;
    case 0x809BFBCu: goto L_809BFBC;
    case 0x809BFBEu: goto L_809BFBE;
    case 0x809BFC0u: goto L_809BFC0;
    case 0x809BFC2u: goto L_809BFC2;
    case 0x809BFC4u: goto L_809BFC4;
    case 0x809BFC6u: goto L_809BFC6;
    case 0x809BFC8u: goto L_809BFC8;
    case 0x809BFCAu: goto L_809BFCA;
    case 0x809BFCCu: goto L_809BFCC;
    case 0x809BFCEu: goto L_809BFCE;
    case 0x809BFD0u: goto L_809BFD0;
    case 0x809BFD2u: goto L_809BFD2;
    case 0x809BFD4u: goto L_809BFD4;
    case 0x809BFD6u: goto L_809BFD6;
    case 0x809BFD8u: goto L_809BFD8;
    case 0x809BFDAu: goto L_809BFDA;
    case 0x809BFDCu: goto L_809BFDC;
    case 0x809BFDEu: goto L_809BFDE;
    case 0x809BFE0u: goto L_809BFE0;
    case 0x809BFE2u: goto L_809BFE2;
    case 0x809BFE4u: goto L_809BFE4;
    case 0x809BFE6u: goto L_809BFE6;
    case 0x809BFE8u: goto L_809BFE8;
    case 0x809BFEAu: goto L_809BFEA;
    case 0x809BFECu: goto L_809BFEC;
    case 0x809BFEEu: goto L_809BFEE;
    case 0x809BFF0u: goto L_809BFF0;
    case 0x809BFF2u: goto L_809BFF2;
    case 0x809BFF4u: goto L_809BFF4;
    case 0x809BFF6u: goto L_809BFF6;
    case 0x809BFF8u: goto L_809BFF8;
    case 0x809BFFAu: goto L_809BFFA;
    case 0x809BFFCu: goto L_809BFFC;
    case 0x809BFFEu: goto L_809BFFE;
    case 0x809C000u: goto L_809C000;
    case 0x809C002u: goto L_809C002;
    case 0x809C004u: goto L_809C004;
    case 0x809C006u: goto L_809C006;
    case 0x809C008u: goto L_809C008;
    case 0x809C00Au: goto L_809C00A;
    case 0x809C00Cu: goto L_809C00C;
    case 0x809C00Eu: goto L_809C00E;
    case 0x809C010u: goto L_809C010;
    case 0x809C012u: goto L_809C012;
    case 0x809C014u: goto L_809C014;
    case 0x809C016u: goto L_809C016;
    case 0x809C018u: goto L_809C018;
    case 0x809C01Au: goto L_809C01A;
    case 0x809C01Cu: goto L_809C01C;
    case 0x809C01Eu: goto L_809C01E;
    case 0x809C020u: goto L_809C020;
    case 0x809C022u: goto L_809C022;
    case 0x809C024u: goto L_809C024;
    case 0x809C026u: goto L_809C026;
    case 0x809C028u: goto L_809C028;
    case 0x809C02Au: goto L_809C02A;
    case 0x809C02Cu: goto L_809C02C;
    case 0x809C02Eu: goto L_809C02E;
    case 0x809C030u: goto L_809C030;
    case 0x809C032u: goto L_809C032;
    case 0x809C034u: goto L_809C034;
    case 0x809C036u: goto L_809C036;
    default: goto bad;
    }
L_809BF48: cyc -= 2; r0 = ldr32(r5 + 80);
L_809BF4A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809BF4C: cyc -= 2; r14 = 0x806EF50u;
L_809BF4E: cyc -= 2; { u32 t = r14 + 1480; r14 = 0x809BF51u; pc = t & ~1u; goto out; }
L_809BF50: cyc -= 2; r0 = ldr32(r5 + 80);
L_809BF52: cyc -= 2; r0 = rd8(r0 + 13);
L_809BF54: cyc -= 2; ADDS(r6, r5, 0x0u);
L_809BF56: cyc -= 2; ADDS(r6, r6, 0x79u);
L_809BF58: cyc -= 2; ADDS(r7, r5, 0x0u);
L_809BF5A: cyc -= 2; ADDS(r7, r7, 0x76u);
L_809BF5C: cyc -= 2; CMP(r0, 0x4u);
L_809BF5E: cyc -= 2; if (fz) goto L_809BF86;
L_809BF60: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BF62: cyc -= 2; ADDS(r0, r0, 0x45u);
L_809BF64: cyc -= 2; r0 = rd8(r0 + 0);
L_809BF66: cyc -= 2; CMP(r0, 0x1u);
L_809BF68: cyc -= 2; if (fz) goto L_809BF86;
L_809BF6A: cyc -= 2; r0 = rd8(r6 + 0);
L_809BF6C: cyc -= 2; CMP(r0, 0x1Cu);
L_809BF6E: cyc -= 2; if (!fc || fz) goto L_809BF74;
L_809BF70: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809BF72: cyc -= 2; w8(r6 + 0, r0);
L_809BF74: cyc -= 2; r0 = ldr16(r7 + 0);
L_809BF76: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809BF78: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809BF7A: cyc -= 2; CMP(r0, r1);
L_809BF7C: cyc -= 2; if (!fc || fz) goto L_809BF84;
L_809BF7E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809BF80: cyc -= 2; w16(r7 + 0, r0);
L_809BF82: cyc -= 2; goto L_809BF86;
L_809BF84: cyc -= 2; w16(r7 + 0, r1);
L_809BF86: cyc -= 2; r4 = ldr32(r5 + 80);
L_809BF88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809BF8A: cyc -= 2; ADDS(r0, r0, 0x74u);
L_809BF8C: cyc -= 2; r1 = ldr16(r0 + 0);
L_809BF8E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809BF90: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_809BF92: cyc -= 2; r14 = 0x7FFFF96u;
L_809BF94: cyc -= 2; { u32 t = r14 + 3986; r14 = 0x809BF97u; pc = t & ~1u; goto out; }
L_809BF96: cyc -= 2; ADDS(r3, r0, 0x0u);
L_809BF98: cyc -= 2; r0 = rd8(r6 + 0);
L_809BF9A: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_809BF9C: cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
L_809BF9E: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
L_809BFA0: cyc -= 2; ADDS(r4, r4, 0x7Bu);
L_809BFA2: cyc -= 2; r0 = rd8(r4 + 0);
L_809BFA4: cyc -= 2; ADDS(r0, r0, 0x80u);
L_809BFA6: cyc -= 2; SUBS(r0, 0u, r0);
L_809BFA8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809BFAA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_809BFAC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BFAE: cyc -= 2; ADDS(r2, r3, 0x0u);
L_809BFB0: cyc -= 2; r14 = 0x809BFB4u;
L_809BFB2: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x809BFB5u; pc = t & ~1u; goto out; }
L_809BFB4: cyc -= 2; r0 = ldr32(r5 + 80);
L_809BFB6: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_809BFB8: cyc -= 2; r0 = rd8(r0 + 0);
L_809BFBA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809BFBC: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_809BFBE: cyc -= 2; w8(r1 + 0, r0);
L_809BFC0: cyc -= 2; r1 = ldr16(r7 + 0);
L_809BFC2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BFC4: cyc -= 2; ADDS(r0, r0, 0x74u);
L_809BFC6: cyc -= 2; { pc = 0x809C054u; goto out; }
L_809BFC8: cyc -= 2; r0 = 0x37u; NZ(r0);
L_809BFCA: cyc -= 2; r14 = 0x807BFCEu;
L_809BFCC: cyc -= 2; { u32 t = r14 + 1594; r14 = 0x809BFCFu; pc = t & ~1u; goto out; }
L_809BFCE: cyc -= 2; CMP(r0, 0x0u);
L_809BFD0: cyc -= 2; if (fz) goto L_809BFDA;
L_809BFD2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BFD4: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_809BFD6: cyc -= 2; r14 = 0x805CFDAu;
L_809BFD8: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x809BFDBu; pc = t & ~1u; goto out; }
L_809BFDA: cyc -= 2; r1 = 0x8123540u;
L_809BFDC: cyc -= 2; r0 = rd8(r5 + 13);
L_809BFDE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809BFE0: cyc -= 2; ADDS(r0, r0, r1);
L_809BFE2: cyc -= 2; r1 = ldr32(r0 + 0);
L_809BFE4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809BFE6: cyc -= 2; r14 = 0x7FFFFEAu;
L_809BFE8: cyc -= 2; { u32 t = r14 + 3922; r14 = 0x809BFEBu; pc = t & ~1u; goto out; }
L_809BFEA: cyc -= 2; r0 = rd8(r5 + 15);
L_809BFEC: cyc -= 2; CMP(r0, 0x0u);
L_809BFEE: cyc -= 2; if (fz) { pc = 0x809C04Cu; goto out; }
L_809BFF0: cyc -= 2; r0 = 0x30010A0u;
L_809BFF2: cyc -= 2; r0 = ldr32(r0 + 0);
L_809BFF4: cyc -= 2; r1 = 0x7u; NZ(r1);
L_809BFF6: cyc -= 2; r0 &= r1; NZ(r0);
L_809BFF8: cyc -= 2; CMP(r0, 0x0u);
L_809BFFA: cyc -= 2; if (!fz) goto L_809C002;
L_809BFFC: cyc -= 2; r0 = ldr32(r5 + 84);
L_809BFFE: cyc -= 2; r14 = 0x80A2002u;
L_809C000: cyc -= 2; { u32 t = r14 + 922; r14 = 0x809C003u; pc = t & ~1u; goto out; }
L_809C002: cyc -= 2; ADDS(r3, r5, 0x0u);
L_809C004: cyc -= 2; ADDS(r3, r3, 0x7Eu);
L_809C006: cyc -= 2; r0 = ldr16(r3 + 0);
L_809C008: cyc -= 2; CMP(r0, 0x0u);
L_809C00A: cyc -= 2; if (fz) { pc = 0x809C04Cu; goto out; }
L_809C00C: cyc -= 2; r2 = ldr32(r5 + 84);
L_809C00E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809C010: cyc -= 2; r0 = ldrsh(r3 + r1);
L_809C012: cyc -= 2; r1 = ldr32(r2 + 32);
L_809C014: cyc -= 2; SUBS(r1, r1, r0);
L_809C016: cyc -= 2; w32(r2 + 32, r1);
L_809C018: cyc -= 2; r0 = ldr32(r2 + 52);
L_809C01A: cyc -= 2; ADDS(r0, r0, r1);
L_809C01C: cyc -= 2; w32(r2 + 52, r0);
L_809C01E: cyc -= 2; r0 = ldr32(r5 + 84);
L_809C020: cyc -= 2; r1 = ldr32(r0 + 32);
L_809C022: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_809C024: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809C026: cyc -= 2; CMP(r1, r0);
L_809C028: cyc -= 2; if (fz) goto L_809C030;
L_809C02A: cyc -= 2; r0 = 0xFFFFD000u;
L_809C02C: cyc -= 2; CMP(r1, r0);
L_809C02E: cyc -= 2; if (!fz) { pc = 0x809C04Cu; goto out; }
L_809C030: cyc -= 2; r0 = ldr16(r3 + 0);
L_809C032: cyc -= 2; SUBS(r0, 0u, r0);
L_809C034: cyc -= 2; w16(r3 + 0, r0);
L_809C036: cyc -= 2; { pc = 0x809C04Cu; goto out; }
    pc = 0x809C038u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8419(void)
{
    REGS();
    switch (pc) {
    case 0x809C044u: goto L_809C044;
    case 0x809C046u: goto L_809C046;
    case 0x809C048u: goto L_809C048;
    case 0x809C04Au: goto L_809C04A;
    case 0x809C04Cu: goto L_809C04C;
    case 0x809C04Eu: goto L_809C04E;
    case 0x809C050u: goto L_809C050;
    case 0x809C052u: goto L_809C052;
    case 0x809C054u: goto L_809C054;
    case 0x809C056u: goto L_809C056;
    case 0x809C058u: goto L_809C058;
    case 0x809C05Au: goto L_809C05A;
    case 0x809C05Cu: goto L_809C05C;
    case 0x809C05Eu: goto L_809C05E;
    case 0x809C060u: goto L_809C060;
    case 0x809C062u: goto L_809C062;
    case 0x809C064u: goto L_809C064;
    case 0x809C066u: goto L_809C066;
    case 0x809C068u: goto L_809C068;
    case 0x809C06Au: goto L_809C06A;
    case 0x809C06Cu: goto L_809C06C;
    case 0x809C06Eu: goto L_809C06E;
    default: goto bad;
    }
L_809C044: cyc -= 2; r0 = ldr32(r5 + 80);
L_809C046: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809C048: cyc -= 2; r14 = 0x806F04Cu;
L_809C04A: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x809C04Du; pc = t & ~1u; goto out; }
L_809C04C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C04E: cyc -= 2; ADDS(r0, r0, 0x76u);
L_809C050: cyc -= 2; r1 = ldr16(r0 + 0);
L_809C052: cyc -= 2; SUBS(r0, r0, 0x2u);
L_809C054: cyc -= 2; r2 = ldr16(r0 + 0);
L_809C056: cyc -= 2; ADDS(r0, r0, 0x6u);
L_809C058: cyc -= 2; r3 = ldr16(r0 + 0);
L_809C05A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C05C: cyc -= 2; r14 = 0x805E060u;
L_809C05E: cyc -= 2; { u32 t = r14 + 1732; r14 = 0x809C061u; pc = t & ~1u; goto out; }
L_809C060: cyc -= 2; goto L_809C06E;
L_809C062: cyc -= 2; r0 = 0x3000BF0u;
L_809C064: cyc -= 2; r0 = ldr32(r0 + 48);
L_809C066: cyc -= 2; CMP(r0, r5);
L_809C068: cyc -= 2; if (fz) goto L_809C06E;
L_809C06A: cyc -= 2; r14 = 0x805E06Eu;
L_809C06C: cyc -= 2; { u32 t = r14 + 410; r14 = 0x809C06Fu; pc = t & ~1u; goto out; }
L_809C06E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C070u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8420(void)
{
    REGS();
    switch (pc) {
    case 0x809C074u: goto L_809C074;
    case 0x809C076u: goto L_809C076;
    case 0x809C078u: goto L_809C078;
    case 0x809C07Au: goto L_809C07A;
    case 0x809C07Cu: goto L_809C07C;
    case 0x809C07Eu: goto L_809C07E;
    case 0x809C080u: goto L_809C080;
    case 0x809C082u: goto L_809C082;
    case 0x809C084u: goto L_809C084;
    case 0x809C086u: goto L_809C086;
    case 0x809C088u: goto L_809C088;
    case 0x809C08Au: goto L_809C08A;
    case 0x809C08Cu: goto L_809C08C;
    case 0x809C08Eu: goto L_809C08E;
    case 0x809C090u: goto L_809C090;
    case 0x809C092u: goto L_809C092;
    case 0x809C094u: goto L_809C094;
    case 0x809C096u: goto L_809C096;
    case 0x809C098u: goto L_809C098;
    case 0x809C09Au: goto L_809C09A;
    case 0x809C09Cu: goto L_809C09C;
    case 0x809C09Eu: goto L_809C09E;
    default: goto bad;
    }
L_809C074: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809C076: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809C078: cyc -= 2; r0 = rd8(r5 + 15);
L_809C07A: cyc -= 2; CMP(r0, 0x0u);
L_809C07C: cyc -= 2; if (fz) { pc = 0x809C0DAu; goto out; }
L_809C07E: cyc -= 2; ADDS(r3, r5, 0x0u);
L_809C080: cyc -= 2; ADDS(r3, r3, 0x7Eu);
L_809C082: cyc -= 2; r0 = ldr16(r3 + 0);
L_809C084: cyc -= 2; CMP(r0, 0x0u);
L_809C086: cyc -= 2; if (!fz) { pc = 0x809C0BAu; goto out; }
L_809C088: cyc -= 2; r2 = ldr32(r5 + 84);
L_809C08A: cyc -= 2; r0 = 0x36u; NZ(r0);
L_809C08C: cyc -= 2; r1 = ldrsh(r2 + r0);
L_809C08E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809C090: cyc -= 2; SUBS(r0, 0u, r0);
L_809C092: cyc -= 2; CMP(r1, r0);
L_809C094: cyc -= 2; if (fz || fn != fv) { pc = 0x809C0A4u; goto out; }
L_809C096: cyc -= 2; r0 = ldr32(r2 + 52);
L_809C098: cyc -= 2; r1 = 0xFFFFC000u;
L_809C09A: cyc -= 2; ADDS(r0, r0, r1);
L_809C09C: cyc -= 2; w32(r2 + 52, r0);
L_809C09E: cyc -= 2; { pc = 0x809C0BAu; goto out; }
    pc = 0x809C0A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8421(void)
{
    REGS();
    switch (pc) {
    case 0x809C0A4u: goto L_809C0A4;
    case 0x809C0A6u: goto L_809C0A6;
    case 0x809C0A8u: goto L_809C0A8;
    case 0x809C0AAu: goto L_809C0AA;
    case 0x809C0ACu: goto L_809C0AC;
    case 0x809C0AEu: goto L_809C0AE;
    case 0x809C0B0u: goto L_809C0B0;
    case 0x809C0B2u: goto L_809C0B2;
    case 0x809C0B4u: goto L_809C0B4;
    case 0x809C0B6u: goto L_809C0B6;
    case 0x809C0B8u: goto L_809C0B8;
    case 0x809C0BAu: goto L_809C0BA;
    case 0x809C0BCu: goto L_809C0BC;
    case 0x809C0BEu: goto L_809C0BE;
    case 0x809C0C0u: goto L_809C0C0;
    case 0x809C0C2u: goto L_809C0C2;
    case 0x809C0C4u: goto L_809C0C4;
    case 0x809C0C6u: goto L_809C0C6;
    case 0x809C0C8u: goto L_809C0C8;
    case 0x809C0CAu: goto L_809C0CA;
    case 0x809C0CCu: goto L_809C0CC;
    case 0x809C0CEu: goto L_809C0CE;
    case 0x809C0D0u: goto L_809C0D0;
    case 0x809C0D2u: goto L_809C0D2;
    case 0x809C0D4u: goto L_809C0D4;
    case 0x809C0D6u: goto L_809C0D6;
    case 0x809C0D8u: goto L_809C0D8;
    case 0x809C0DAu: goto L_809C0DA;
    default: goto bad;
    }
L_809C0A4: cyc -= 2; r0 = ldr32(r2 + 52);
L_809C0A6: cyc -= 2; r1 = 0xFFFFF000u;
L_809C0A8: cyc -= 2; ADDS(r0, r0, r1);
L_809C0AA: cyc -= 2; w32(r2 + 52, r0);
L_809C0AC: cyc -= 2; r1 = ldr32(r5 + 84);
L_809C0AE: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_809C0B0: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809C0B2: cyc -= 2; w32(r1 + 32, r0);
L_809C0B4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809C0B6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809C0B8: cyc -= 2; w16(r3 + 0, r0);
L_809C0BA: cyc -= 2; ADDS(r4, r5, 0x0u);
L_809C0BC: cyc -= 2; ADDS(r4, r4, 0x79u);
L_809C0BE: cyc -= 2; r0 = rd8(r4 + 0);
L_809C0C0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809C0C2: cyc -= 2; w8(r4 + 0, r0);
L_809C0C4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809C0C6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_809C0C8: cyc -= 2; CMP(r0, 0xFFu);
L_809C0CA: cyc -= 2; if (!fz) goto L_809C0DA;
L_809C0CC: cyc -= 2; r0 = 0xB43u;
L_809C0CE: cyc -= 2; r14 = 0x80550D2u;
L_809C0D0: cyc -= 2; { u32 t = r14 + 3622; r14 = 0x809C0D3u; pc = t & ~1u; goto out; }
L_809C0D2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809C0D4: cyc -= 2; w8(r5 + 13, r0);
L_809C0D6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809C0D8: cyc -= 2; w8(r4 + 0, r0);
L_809C0DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C0DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8422(void)
{
    REGS();
    switch (pc) {
    case 0x809C0E4u: goto L_809C0E4;
    case 0x809C0E6u: goto L_809C0E6;
    case 0x809C0E8u: goto L_809C0E8;
    case 0x809C0EAu: goto L_809C0EA;
    case 0x809C0ECu: goto L_809C0EC;
    case 0x809C0EEu: goto L_809C0EE;
    case 0x809C0F0u: goto L_809C0F0;
    case 0x809C0F2u: goto L_809C0F2;
    case 0x809C0F4u: goto L_809C0F4;
    case 0x809C0F6u: goto L_809C0F6;
    case 0x809C0F8u: goto L_809C0F8;
    case 0x809C0FAu: goto L_809C0FA;
    case 0x809C0FCu: goto L_809C0FC;
    case 0x809C0FEu: goto L_809C0FE;
    case 0x809C100u: goto L_809C100;
    case 0x809C102u: goto L_809C102;
    case 0x809C104u: goto L_809C104;
    case 0x809C106u: goto L_809C106;
    case 0x809C108u: goto L_809C108;
    case 0x809C10Au: goto L_809C10A;
    case 0x809C10Cu: goto L_809C10C;
    case 0x809C10Eu: goto L_809C10E;
    case 0x809C110u: goto L_809C110;
    case 0x809C112u: goto L_809C112;
    case 0x809C114u: goto L_809C114;
    case 0x809C116u: goto L_809C116;
    case 0x809C118u: goto L_809C118;
    case 0x809C11Au: goto L_809C11A;
    case 0x809C11Cu: goto L_809C11C;
    case 0x809C11Eu: goto L_809C11E;
    case 0x809C120u: goto L_809C120;
    case 0x809C122u: goto L_809C122;
    case 0x809C124u: goto L_809C124;
    case 0x809C126u: goto L_809C126;
    case 0x809C128u: goto L_809C128;
    case 0x809C12Au: goto L_809C12A;
    case 0x809C12Cu: goto L_809C12C;
    case 0x809C12Eu: goto L_809C12E;
    case 0x809C130u: goto L_809C130;
    case 0x809C132u: goto L_809C132;
    case 0x809C134u: goto L_809C134;
    case 0x809C136u: goto L_809C136;
    default: goto bad;
    }
L_809C0E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809C0E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809C0E8: cyc -= 2; r0 = 0x2000050u;
L_809C0EA: cyc -= 2; r1 = rd8(r0 + 0);
L_809C0EC: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_809C0EE: cyc -= 2; r0 &= r1; NZ(r0);
L_809C0F0: cyc -= 2; CMP(r0, 0x0u);
L_809C0F2: cyc -= 2; if (!fz) { pc = 0x809C148u; goto out; }
L_809C0F4: cyc -= 2; ADDS(r5, r4, 0x0u);
L_809C0F6: cyc -= 2; ADDS(r5, r5, 0x79u);
L_809C0F8: cyc -= 2; r0 = rd8(r5 + 0);
L_809C0FA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809C0FC: cyc -= 2; w8(r5 + 0, r0);
L_809C0FE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809C100: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_809C102: cyc -= 2; CMP(r0, 0xFFu);
L_809C104: cyc -= 2; if (!fz) { pc = 0x809C148u; goto out; }
L_809C106: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C108: cyc -= 2; r1 = 0x91u; NZ(r1);
L_809C10A: cyc -= 2; r2 = 0x7u; NZ(r2);
L_809C10C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809C10E: cyc -= 2; r14 = 0x80A2112u;
L_809C110: cyc -= 2; { u32 t = r14 + 146; r14 = 0x809C113u; pc = t & ~1u; goto out; }
L_809C112: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809C114: cyc -= 2; CMP(r1, 0x0u);
L_809C116: cyc -= 2; if (fz) goto L_809C122;
L_809C118: cyc -= 2; r0 = ldr16(r1 + 50);
L_809C11A: cyc -= 2; SUBS(r0, r0, 0x50u);
L_809C11C: cyc -= 2; w16(r1 + 50, r0);
L_809C11E: cyc -= 2; r0 = 0x3000BF0u;
L_809C120: cyc -= 2; w32(r0 + 48, r1);
L_809C122: cyc -= 2; r0 = rd8(r4 + 15);
L_809C124: cyc -= 2; CMP(r0, 0x2u);
L_809C126: cyc -= 2; if (fc && !fz) { pc = 0x809C140u; goto out; }
L_809C128: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809C12A: cyc -= 2; w8(r4 + 13, r0);
L_809C12C: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_809C12E: cyc -= 2; w8(r5 + 0, r0);
L_809C130: cyc -= 2; r0 = 0xE6u; NZ(r0);
L_809C132: cyc -= 2; r14 = 0x80A2136u;
L_809C134: cyc -= 2; { u32 t = r14 + 2378; r14 = 0x809C137u; pc = t & ~1u; goto out; }
L_809C136: cyc -= 2; { pc = 0x809C148u; goto out; }
    pc = 0x809C138u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8423(void)
{
    REGS();
    switch (pc) {
    case 0x809C140u: goto L_809C140;
    case 0x809C142u: goto L_809C142;
    case 0x809C144u: goto L_809C144;
    case 0x809C146u: goto L_809C146;
    case 0x809C148u: goto L_809C148;
    default: goto bad;
    }
L_809C140: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809C142: cyc -= 2; w8(r4 + 13, r0);
L_809C144: cyc -= 2; r0 = 0x78u; NZ(r0);
L_809C146: cyc -= 2; w8(r5 + 0, r0);
L_809C148: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C14Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8424(void)
{
    REGS();
    switch (pc) {
    case 0x809C14Cu: goto L_809C14C;
    case 0x809C14Eu: goto L_809C14E;
    case 0x809C150u: goto L_809C150;
    case 0x809C152u: goto L_809C152;
    case 0x809C154u: goto L_809C154;
    case 0x809C156u: goto L_809C156;
    case 0x809C158u: goto L_809C158;
    case 0x809C15Au: goto L_809C15A;
    case 0x809C15Cu: goto L_809C15C;
    case 0x809C15Eu: goto L_809C15E;
    case 0x809C160u: goto L_809C160;
    case 0x809C162u: goto L_809C162;
    case 0x809C164u: goto L_809C164;
    case 0x809C166u: goto L_809C166;
    case 0x809C168u: goto L_809C168;
    case 0x809C16Au: goto L_809C16A;
    case 0x809C16Cu: goto L_809C16C;
    case 0x809C16Eu: goto L_809C16E;
    case 0x809C170u: goto L_809C170;
    case 0x809C172u: goto L_809C172;
    case 0x809C174u: goto L_809C174;
    case 0x809C176u: goto L_809C176;
    case 0x809C178u: goto L_809C178;
    case 0x809C17Au: goto L_809C17A;
    case 0x809C17Cu: goto L_809C17C;
    case 0x809C17Eu: goto L_809C17E;
    case 0x809C180u: goto L_809C180;
    case 0x809C182u: goto L_809C182;
    case 0x809C184u: goto L_809C184;
    case 0x809C186u: goto L_809C186;
    case 0x809C188u: goto L_809C188;
    case 0x809C18Au: goto L_809C18A;
    case 0x809C18Cu: goto L_809C18C;
    case 0x809C18Eu: goto L_809C18E;
    case 0x809C190u: goto L_809C190;
    case 0x809C192u: goto L_809C192;
    case 0x809C194u: goto L_809C194;
    case 0x809C196u: goto L_809C196;
    case 0x809C198u: goto L_809C198;
    case 0x809C19Au: goto L_809C19A;
    case 0x809C19Cu: goto L_809C19C;
    case 0x809C19Eu: goto L_809C19E;
    case 0x809C1A0u: goto L_809C1A0;
    case 0x809C1A2u: goto L_809C1A2;
    case 0x809C1A4u: goto L_809C1A4;
    case 0x809C1A6u: goto L_809C1A6;
    case 0x809C1A8u: goto L_809C1A8;
    case 0x809C1AAu: goto L_809C1AA;
    case 0x809C1ACu: goto L_809C1AC;
    case 0x809C1AEu: goto L_809C1AE;
    case 0x809C1B0u: goto L_809C1B0;
    case 0x809C1B2u: goto L_809C1B2;
    default: goto bad;
    }
L_809C14C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809C14E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809C150: cyc -= 2; ADDS(r3, r2, 0x0u);
L_809C152: cyc -= 2; ADDS(r3, r3, 0x79u);
L_809C154: cyc -= 2; r0 = rd8(r3 + 0);
L_809C156: cyc -= 2; SUBS(r1, r0, 0x1u);
L_809C158: cyc -= 2; w8(r3 + 0, r1);
L_809C15A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809C15C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_809C15E: cyc -= 2; CMP(r0, 0xFFu);
L_809C160: cyc -= 2; if (!fz) goto L_809C172;
L_809C162: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809C164: cyc -= 2; w8(r2 + 13, r0);
L_809C166: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_809C168: cyc -= 2; w8(r3 + 0, r0);
L_809C16A: cyc -= 2; r0 = rd8(r2 + 15);
L_809C16C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809C16E: cyc -= 2; w8(r2 + 15, r0);
L_809C170: cyc -= 2; goto L_809C1B2;
L_809C172: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809C174: cyc -= 2; r0 &= r1; NZ(r0);
L_809C176: cyc -= 2; CMP(r0, 0x1u);
L_809C178: cyc -= 2; if (fz) goto L_809C19A;
L_809C17A: cyc -= 2; CMP(r0, 0x1u);
L_809C17C: cyc -= 2; if (!fz && fn == fv) goto L_809C184;
L_809C17E: cyc -= 2; CMP(r0, 0x0u);
L_809C180: cyc -= 2; if (fz) goto L_809C18E;
L_809C182: cyc -= 2; goto L_809C1B2;
L_809C184: cyc -= 2; CMP(r0, 0x2u);
L_809C186: cyc -= 2; if (fz) goto L_809C18E;
L_809C188: cyc -= 2; CMP(r0, 0x3u);
L_809C18A: cyc -= 2; if (fz) goto L_809C1A6;
L_809C18C: cyc -= 2; goto L_809C1B2;
L_809C18E: cyc -= 2; r1 = ldr16(r2 + 46);
L_809C190: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809C192: cyc -= 2; SUBS(r0, 0u, r0);
L_809C194: cyc -= 2; r0 &= r1; NZ(r0);
L_809C196: cyc -= 2; ADDS(r0, r0, 0x8u);
L_809C198: cyc -= 2; goto L_809C1B0;
L_809C19A: cyc -= 2; r1 = ldr16(r2 + 46);
L_809C19C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809C19E: cyc -= 2; SUBS(r0, 0u, r0);
L_809C1A0: cyc -= 2; r0 &= r1; NZ(r0);
L_809C1A2: cyc -= 2; ADDS(r0, r0, 0x4u);
L_809C1A4: cyc -= 2; goto L_809C1B0;
L_809C1A6: cyc -= 2; r1 = ldr16(r2 + 46);
L_809C1A8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809C1AA: cyc -= 2; SUBS(r0, 0u, r0);
L_809C1AC: cyc -= 2; r0 &= r1; NZ(r0);
L_809C1AE: cyc -= 2; SUBS(r0, r0, 0x4u);
L_809C1B0: cyc -= 2; w16(r2 + 46, r0);
L_809C1B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C1B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8425(void)
{
    REGS();
    switch (pc) {
    case 0x809C1B4u: goto L_809C1B4;
    case 0x809C1B6u: goto L_809C1B6;
    case 0x809C1B8u: goto L_809C1B8;
    case 0x809C1BAu: goto L_809C1BA;
    case 0x809C1BCu: goto L_809C1BC;
    case 0x809C1BEu: goto L_809C1BE;
    case 0x809C1C0u: goto L_809C1C0;
    case 0x809C1C2u: goto L_809C1C2;
    case 0x809C1C4u: goto L_809C1C4;
    case 0x809C1C6u: goto L_809C1C6;
    case 0x809C1C8u: goto L_809C1C8;
    case 0x809C1CAu: goto L_809C1CA;
    case 0x809C1CCu: goto L_809C1CC;
    case 0x809C1CEu: goto L_809C1CE;
    case 0x809C1D0u: goto L_809C1D0;
    case 0x809C1D2u: goto L_809C1D2;
    case 0x809C1D4u: goto L_809C1D4;
    case 0x809C1D6u: goto L_809C1D6;
    case 0x809C1D8u: goto L_809C1D8;
    case 0x809C1DAu: goto L_809C1DA;
    case 0x809C1DCu: goto L_809C1DC;
    case 0x809C1DEu: goto L_809C1DE;
    case 0x809C1E0u: goto L_809C1E0;
    case 0x809C1E2u: goto L_809C1E2;
    case 0x809C1E4u: goto L_809C1E4;
    case 0x809C1E6u: goto L_809C1E6;
    case 0x809C1E8u: goto L_809C1E8;
    case 0x809C1EAu: goto L_809C1EA;
    case 0x809C1ECu: goto L_809C1EC;
    case 0x809C1EEu: goto L_809C1EE;
    case 0x809C1F0u: goto L_809C1F0;
    case 0x809C1F2u: goto L_809C1F2;
    case 0x809C1F4u: goto L_809C1F4;
    case 0x809C1F6u: goto L_809C1F6;
    case 0x809C1F8u: goto L_809C1F8;
    case 0x809C1FAu: goto L_809C1FA;
    case 0x809C1FCu: goto L_809C1FC;
    case 0x809C1FEu: goto L_809C1FE;
    case 0x809C200u: goto L_809C200;
    case 0x809C202u: goto L_809C202;
    case 0x809C204u: goto L_809C204;
    case 0x809C206u: goto L_809C206;
    case 0x809C208u: goto L_809C208;
    case 0x809C20Au: goto L_809C20A;
    case 0x809C20Cu: goto L_809C20C;
    case 0x809C20Eu: goto L_809C20E;
    case 0x809C210u: goto L_809C210;
    default: goto bad;
    }
L_809C1B4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809C1B6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809C1B8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809C1BA: cyc -= 2; ADDS(r1, r1, 0x79u);
L_809C1BC: cyc -= 2; r0 = rd8(r1 + 0);
L_809C1BE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809C1C0: cyc -= 2; w8(r1 + 0, r0);
L_809C1C2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809C1C4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_809C1C6: cyc -= 2; CMP(r0, 0xFFu);
L_809C1C8: cyc -= 2; if (fz) goto L_809C1D8;
L_809C1CA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C1CC: cyc -= 2; r1 = 0x87u; NZ(r1);
L_809C1CE: cyc -= 2; r2 = 0x6u; NZ(r2);
L_809C1D0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809C1D2: cyc -= 2; r14 = 0x80A11D6u;
L_809C1D4: cyc -= 2; { u32 t = r14 + 4046; r14 = 0x809C1D7u; pc = t & ~1u; goto out; }
L_809C1D6: cyc -= 2; goto L_809C210;
L_809C1D8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809C1DA: cyc -= 2; w8(r5 + 13, r0);
L_809C1DC: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_809C1DE: cyc -= 2; w8(r1 + 0, r0);
L_809C1E0: cyc -= 2; r4 = 0x115u;
L_809C1E2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C1E4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809C1E6: cyc -= 2; r14 = 0x80AD1EAu;
L_809C1E8: cyc -= 2; { u32 t = r14 + 1322; r14 = 0x809C1EBu; pc = t & ~1u; goto out; }
L_809C1EA: cyc -= 2; r0 = ldr32(r5 + 80);
L_809C1EC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809C1EE: cyc -= 2; r14 = 0x80AD1F2u;
L_809C1F0: cyc -= 2; { u32 t = r14 + 1314; r14 = 0x809C1F3u; pc = t & ~1u; goto out; }
L_809C1F2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C1F4: cyc -= 2; r1 = 0xEFu; NZ(r1);
L_809C1F6: cyc -= 2; r14 = 0x801D1FAu;
L_809C1F8: cyc -= 2; { u32 t = r14 + 242; r14 = 0x809C1FBu; pc = t & ~1u; goto out; }
L_809C1FA: cyc -= 2; r0 = ldr32(r5 + 80);
L_809C1FC: cyc -= 2; r1 = 0xEFu; NZ(r1);
L_809C1FE: cyc -= 2; r14 = 0x801D202u;
L_809C200: cyc -= 2; { u32 t = r14 + 234; r14 = 0x809C203u; pc = t & ~1u; goto out; }
L_809C202: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C204: cyc -= 2; r1 = 0xEFu; NZ(r1);
L_809C206: cyc -= 2; r14 = 0x809C20Au;
L_809C208: cyc -= 2; { u32 t = r14 + 694; r14 = 0x809C20Bu; pc = t & ~1u; goto out; }
L_809C20A: cyc -= 2; r0 = 0xE8u; NZ(r0);
L_809C20C: cyc -= 2; r14 = 0x80A2210u;
L_809C20E: cyc -= 2; { u32 t = r14 + 2160; r14 = 0x809C211u; pc = t & ~1u; goto out; }
L_809C210: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8426(void)
{
    REGS();
    switch (pc) {
    case 0x809C218u: goto L_809C218;
    case 0x809C21Au: goto L_809C21A;
    case 0x809C21Cu: goto L_809C21C;
    case 0x809C21Eu: goto L_809C21E;
    case 0x809C220u: goto L_809C220;
    case 0x809C222u: goto L_809C222;
    case 0x809C224u: goto L_809C224;
    case 0x809C226u: goto L_809C226;
    case 0x809C228u: goto L_809C228;
    case 0x809C22Au: goto L_809C22A;
    case 0x809C22Cu: goto L_809C22C;
    case 0x809C22Eu: goto L_809C22E;
    case 0x809C230u: goto L_809C230;
    case 0x809C232u: goto L_809C232;
    case 0x809C234u: goto L_809C234;
    case 0x809C236u: goto L_809C236;
    case 0x809C238u: goto L_809C238;
    case 0x809C23Au: goto L_809C23A;
    case 0x809C23Cu: goto L_809C23C;
    case 0x809C23Eu: goto L_809C23E;
    case 0x809C240u: goto L_809C240;
    case 0x809C242u: goto L_809C242;
    case 0x809C244u: goto L_809C244;
    case 0x809C246u: goto L_809C246;
    case 0x809C248u: goto L_809C248;
    case 0x809C24Au: goto L_809C24A;
    case 0x809C24Cu: goto L_809C24C;
    case 0x809C24Eu: goto L_809C24E;
    case 0x809C250u: goto L_809C250;
    case 0x809C252u: goto L_809C252;
    case 0x809C254u: goto L_809C254;
    case 0x809C256u: goto L_809C256;
    default: goto bad;
    }
L_809C218: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809C21A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809C21C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_809C21E: cyc -= 2; ADDS(r1, r1, 0x79u);
L_809C220: cyc -= 2; r0 = rd8(r1 + 0);
L_809C222: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809C224: cyc -= 2; w8(r1 + 0, r0);
L_809C226: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809C228: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_809C22A: cyc -= 2; CMP(r0, 0xFFu);
L_809C22C: cyc -= 2; if (!fz) goto L_809C23C;
L_809C22E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_809C230: cyc -= 2; w8(r2 + 13, r0);
L_809C232: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_809C234: cyc -= 2; w8(r1 + 0, r0);
L_809C236: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809C238: cyc -= 2; w8(r2 + 11, r0);
L_809C23A: cyc -= 2; { pc = 0x809C26Cu; goto out; }
L_809C23C: cyc -= 2; r0 = 0x30010A0u;
L_809C23E: cyc -= 2; r0 = ldr32(r0 + 0);
L_809C240: cyc -= 2; r1 = 0x8u; NZ(r1);
L_809C242: cyc -= 2; r0 &= r1; NZ(r0);
L_809C244: cyc -= 2; CMP(r0, 0x0u);
L_809C246: cyc -= 2; if (fz) { pc = 0x809C25Cu; goto out; }
L_809C248: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809C24A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_809C24C: cyc -= 2; r0 = ldr32(r0 + 0);
L_809C24E: cyc -= 2; r1 = ldr32(r0 + 8);
L_809C250: cyc -= 2; ADDS(r1, r1, 0x76u);
L_809C252: cyc -= 2; r0 = ldr16(r1 + 0);
L_809C254: cyc -= 2; SUBS(r0, r0, 0x4u);
L_809C256: cyc -= 2; { pc = 0x809C26Au; goto out; }
    pc = 0x809C258u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8427(void)
{
    REGS();
    switch (pc) {
    case 0x809C25Cu: goto L_809C25C;
    case 0x809C25Eu: goto L_809C25E;
    case 0x809C260u: goto L_809C260;
    case 0x809C262u: goto L_809C262;
    case 0x809C264u: goto L_809C264;
    case 0x809C266u: goto L_809C266;
    case 0x809C268u: goto L_809C268;
    case 0x809C26Au: goto L_809C26A;
    case 0x809C26Cu: goto L_809C26C;
    default: goto bad;
    }
L_809C25C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809C25E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_809C260: cyc -= 2; r0 = ldr32(r0 + 0);
L_809C262: cyc -= 2; r1 = ldr32(r0 + 8);
L_809C264: cyc -= 2; ADDS(r1, r1, 0x76u);
L_809C266: cyc -= 2; r0 = ldr16(r1 + 0);
L_809C268: cyc -= 2; ADDS(r0, r0, 0x4u);
L_809C26A: cyc -= 2; w16(r1 + 0, r0);
L_809C26C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C26Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8428(void)
{
    REGS();
    switch (pc) {
    case 0x809C270u: goto L_809C270;
    case 0x809C272u: goto L_809C272;
    case 0x809C274u: goto L_809C274;
    case 0x809C276u: goto L_809C276;
    case 0x809C278u: goto L_809C278;
    case 0x809C27Au: goto L_809C27A;
    case 0x809C27Cu: goto L_809C27C;
    case 0x809C27Eu: goto L_809C27E;
    case 0x809C280u: goto L_809C280;
    case 0x809C282u: goto L_809C282;
    case 0x809C284u: goto L_809C284;
    case 0x809C286u: goto L_809C286;
    case 0x809C288u: goto L_809C288;
    case 0x809C28Au: goto L_809C28A;
    case 0x809C28Cu: goto L_809C28C;
    case 0x809C28Eu: goto L_809C28E;
    case 0x809C290u: goto L_809C290;
    default: goto bad;
    }
L_809C270: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809C272: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809C274: cyc -= 2; r0 = 0x30010A0u;
L_809C276: cyc -= 2; r1 = ldr32(r0 + 0);
L_809C278: cyc -= 2; r2 = 0x2u; NZ(r2);
L_809C27A: cyc -= 2; r1 &= r2; NZ(r1);
L_809C27C: cyc -= 2; ADDS(r7, r0, 0x0u);
L_809C27E: cyc -= 2; CMP(r1, 0x0u);
L_809C280: cyc -= 2; if (fz) { pc = 0x809C298u; goto out; }
L_809C282: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809C284: cyc -= 2; ADDS(r2, r2, 0x84u);
L_809C286: cyc -= 2; r0 = ldr32(r2 + 0);
L_809C288: cyc -= 2; r1 = ldr32(r0 + 8);
L_809C28A: cyc -= 2; ADDS(r1, r1, 0x76u);
L_809C28C: cyc -= 2; r0 = ldr16(r1 + 0);
L_809C28E: cyc -= 2; SUBS(r0, r0, 0x8u);
L_809C290: cyc -= 2; { pc = 0x809C2A6u; goto out; }
    pc = 0x809C292u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8429(void)
{
    REGS();
    switch (pc) {
    case 0x809C298u: goto L_809C298;
    case 0x809C29Au: goto L_809C29A;
    case 0x809C29Cu: goto L_809C29C;
    case 0x809C29Eu: goto L_809C29E;
    case 0x809C2A0u: goto L_809C2A0;
    case 0x809C2A2u: goto L_809C2A2;
    case 0x809C2A4u: goto L_809C2A4;
    case 0x809C2A6u: goto L_809C2A6;
    case 0x809C2A8u: goto L_809C2A8;
    case 0x809C2AAu: goto L_809C2AA;
    case 0x809C2ACu: goto L_809C2AC;
    case 0x809C2AEu: goto L_809C2AE;
    case 0x809C2B0u: goto L_809C2B0;
    case 0x809C2B2u: goto L_809C2B2;
    case 0x809C2B4u: goto L_809C2B4;
    case 0x809C2B6u: goto L_809C2B6;
    case 0x809C2B8u: goto L_809C2B8;
    case 0x809C2BAu: goto L_809C2BA;
    case 0x809C2BCu: goto L_809C2BC;
    case 0x809C2BEu: goto L_809C2BE;
    case 0x809C2C0u: goto L_809C2C0;
    case 0x809C2C2u: goto L_809C2C2;
    case 0x809C2C4u: goto L_809C2C4;
    case 0x809C2C6u: goto L_809C2C6;
    case 0x809C2C8u: goto L_809C2C8;
    case 0x809C2CAu: goto L_809C2CA;
    case 0x809C2CCu: goto L_809C2CC;
    case 0x809C2CEu: goto L_809C2CE;
    case 0x809C2D0u: goto L_809C2D0;
    case 0x809C2D2u: goto L_809C2D2;
    case 0x809C2D4u: goto L_809C2D4;
    case 0x809C2D6u: goto L_809C2D6;
    case 0x809C2D8u: goto L_809C2D8;
    case 0x809C2DAu: goto L_809C2DA;
    case 0x809C2DCu: goto L_809C2DC;
    case 0x809C2DEu: goto L_809C2DE;
    case 0x809C2E0u: goto L_809C2E0;
    case 0x809C2E2u: goto L_809C2E2;
    case 0x809C2E4u: goto L_809C2E4;
    case 0x809C2E6u: goto L_809C2E6;
    case 0x809C2E8u: goto L_809C2E8;
    case 0x809C2EAu: goto L_809C2EA;
    case 0x809C2ECu: goto L_809C2EC;
    case 0x809C2EEu: goto L_809C2EE;
    case 0x809C2F0u: goto L_809C2F0;
    case 0x809C2F2u: goto L_809C2F2;
    case 0x809C2F4u: goto L_809C2F4;
    case 0x809C2F6u: goto L_809C2F6;
    case 0x809C2F8u: goto L_809C2F8;
    case 0x809C2FAu: goto L_809C2FA;
    case 0x809C2FCu: goto L_809C2FC;
    case 0x809C2FEu: goto L_809C2FE;
    case 0x809C300u: goto L_809C300;
    case 0x809C302u: goto L_809C302;
    case 0x809C304u: goto L_809C304;
    case 0x809C306u: goto L_809C306;
    case 0x809C308u: goto L_809C308;
    case 0x809C30Au: goto L_809C30A;
    case 0x809C30Cu: goto L_809C30C;
    case 0x809C30Eu: goto L_809C30E;
    case 0x809C310u: goto L_809C310;
    case 0x809C312u: goto L_809C312;
    case 0x809C314u: goto L_809C314;
    case 0x809C316u: goto L_809C316;
    case 0x809C318u: goto L_809C318;
    case 0x809C31Au: goto L_809C31A;
    case 0x809C31Cu: goto L_809C31C;
    case 0x809C31Eu: goto L_809C31E;
    case 0x809C320u: goto L_809C320;
    case 0x809C322u: goto L_809C322;
    case 0x809C324u: goto L_809C324;
    case 0x809C326u: goto L_809C326;
    case 0x809C328u: goto L_809C328;
    case 0x809C32Au: goto L_809C32A;
    case 0x809C32Cu: goto L_809C32C;
    case 0x809C32Eu: goto L_809C32E;
    case 0x809C330u: goto L_809C330;
    case 0x809C332u: goto L_809C332;
    case 0x809C334u: goto L_809C334;
    case 0x809C336u: goto L_809C336;
    case 0x809C338u: goto L_809C338;
    case 0x809C33Au: goto L_809C33A;
    case 0x809C33Cu: goto L_809C33C;
    case 0x809C33Eu: goto L_809C33E;
    case 0x809C340u: goto L_809C340;
    case 0x809C342u: goto L_809C342;
    case 0x809C344u: goto L_809C344;
    case 0x809C346u: goto L_809C346;
    case 0x809C348u: goto L_809C348;
    case 0x809C34Au: goto L_809C34A;
    case 0x809C34Cu: goto L_809C34C;
    case 0x809C34Eu: goto L_809C34E;
    case 0x809C350u: goto L_809C350;
    case 0x809C352u: goto L_809C352;
    case 0x809C354u: goto L_809C354;
    default: goto bad;
    }
L_809C298: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809C29A: cyc -= 2; ADDS(r2, r2, 0x84u);
L_809C29C: cyc -= 2; r0 = ldr32(r2 + 0);
L_809C29E: cyc -= 2; r1 = ldr32(r0 + 8);
L_809C2A0: cyc -= 2; ADDS(r1, r1, 0x76u);
L_809C2A2: cyc -= 2; r0 = ldr16(r1 + 0);
L_809C2A4: cyc -= 2; ADDS(r0, r0, 0x8u);
L_809C2A6: cyc -= 2; w16(r1 + 0, r0);
L_809C2A8: cyc -= 2; ADDS(r5, r2, 0x0u);
L_809C2AA: cyc -= 2; r0 = ldr32(r7 + 0);
L_809C2AC: cyc -= 2; r6 = 0x3u; NZ(r6);
L_809C2AE: cyc -= 2; r0 &= r6; NZ(r0);
L_809C2B0: cyc -= 2; CMP(r0, 0x0u);
L_809C2B2: cyc -= 2; if (!fz) goto L_809C2C0;
L_809C2B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C2B6: cyc -= 2; r1 = 0x87u; NZ(r1);
L_809C2B8: cyc -= 2; r2 = 0x2u; NZ(r2);
L_809C2BA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809C2BC: cyc -= 2; r14 = 0x80A12C0u;
L_809C2BE: cyc -= 2; { u32 t = r14 + 3812; r14 = 0x809C2C1u; pc = t & ~1u; goto out; }
L_809C2C0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809C2C2: cyc -= 2; ADDS(r2, r2, 0x79u);
L_809C2C4: cyc -= 2; r0 = rd8(r2 + 0);
L_809C2C6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809C2C8: cyc -= 2; CMP(r1, 0x0u);
L_809C2CA: cyc -= 2; if (!fz) goto L_809C322;
L_809C2CC: cyc -= 2; r0 = ldr32(r4 + 84);
L_809C2CE: cyc -= 2; ADDS(r0, r0, 0x62u);
L_809C2D0: cyc -= 2; w8(r0 + 0, r1);
L_809C2D2: cyc -= 2; r0 = ldr32(r4 + 84);
L_809C2D4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809C2D6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809C2D8: cyc -= 2; ADDS(r2, r2, 0x2u);
L_809C2DA: cyc -= 2; r2 = rd8(r2 + 0);
L_809C2DC: cyc -= 2; SUBS(r2, 0u, r2);
L_809C2DE: cyc -= 2; r14 = 0x806E2E2u;
L_809C2E0: cyc -= 2; { u32 t = r14 + 3466; r14 = 0x809C2E3u; pc = t & ~1u; goto out; }
L_809C2E2: cyc -= 2; r1 = ldr32(r4 + 84);
L_809C2E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C2E6: cyc -= 2; r2 = 0x48u; NZ(r2);
L_809C2E8: cyc -= 2; r14 = 0x806F2ECu;
L_809C2EA: cyc -= 2; { u32 t = r14 + 980; r14 = 0x809C2EDu; pc = t & ~1u; goto out; }
L_809C2EC: cyc -= 2; CMP(r0, 0x0u);
L_809C2EE: cyc -= 2; if (fz) goto L_809C354;
L_809C2F0: cyc -= 2; r0 = 0x6u; NZ(r0);
L_809C2F2: cyc -= 2; w8(r4 + 13, r0);
L_809C2F4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809C2F6: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_809C2F8: cyc -= 2; w16(r4 + 36, r0);
L_809C2FA: cyc -= 2; w8(r4 + 11, r1);
L_809C2FC: cyc -= 2; w8(r4 + 15, r1);
L_809C2FE: cyc -= 2; r2 = ldr32(r4 + 84);
L_809C300: cyc -= 2; r1 = rd8(r2 + 24);
L_809C302: cyc -= 2; SUBS(r0, r0, 0xC4u);
L_809C304: cyc -= 2; r0 &= r1; NZ(r0);
L_809C306: cyc -= 2; w8(r2 + 24, r0);
L_809C308: cyc -= 2; r0 = ldr32(r5 + 0);
L_809C30A: cyc -= 2; r0 = ldr32(r0 + 8);
L_809C30C: cyc -= 2; ADDS(r0, r0, 0x76u);
L_809C30E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809C310: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809C312: cyc -= 2; w16(r0 + 0, r1);
L_809C314: cyc -= 2; r1 = ldr32(r5 + 0);
L_809C316: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809C318: cyc -= 2; w8(r1 + 0, r0);
L_809C31A: cyc -= 2; r0 = 0xEDu; NZ(r0);
L_809C31C: cyc -= 2; r14 = 0x80A2320u;
L_809C31E: cyc -= 2; { u32 t = r14 + 1888; r14 = 0x809C321u; pc = t & ~1u; goto out; }
L_809C320: cyc -= 2; goto L_809C354;
L_809C322: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809C324: cyc -= 2; w8(r2 + 0, r0);
L_809C326: cyc -= 2; r0 = ldr32(r7 + 0);
L_809C328: cyc -= 2; r0 &= r6; NZ(r0);
L_809C32A: cyc -= 2; CMP(r0, 0x1u);
L_809C32C: cyc -= 2; if (fz) goto L_809C344;
L_809C32E: cyc -= 2; CMP(r0, 0x1u);
L_809C330: cyc -= 2; if (!fc) goto L_809C33C;
L_809C332: cyc -= 2; CMP(r0, 0x2u);
L_809C334: cyc -= 2; if (fz) goto L_809C33C;
L_809C336: cyc -= 2; CMP(r0, 0x3u);
L_809C338: cyc -= 2; if (fz) goto L_809C34C;
L_809C33A: cyc -= 2; goto L_809C354;
L_809C33C: cyc -= 2; r0 = ldr32(r4 + 84);
L_809C33E: cyc -= 2; ADDS(r0, r0, 0x62u);
L_809C340: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809C342: cyc -= 2; goto L_809C352;
L_809C344: cyc -= 2; r0 = ldr32(r4 + 84);
L_809C346: cyc -= 2; ADDS(r0, r0, 0x62u);
L_809C348: cyc -= 2; r1 = 0xFCu; NZ(r1);
L_809C34A: cyc -= 2; goto L_809C352;
L_809C34C: cyc -= 2; r0 = ldr32(r4 + 84);
L_809C34E: cyc -= 2; ADDS(r0, r0, 0x62u);
L_809C350: cyc -= 2; r1 = 0x4u; NZ(r1);
L_809C352: cyc -= 2; w8(r0 + 0, r1);
L_809C354: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C356u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8430(void)
{
    REGS();
    switch (pc) {
    case 0x809C358u: goto L_809C358;
    case 0x809C35Au: goto L_809C35A;
    case 0x809C35Cu: goto L_809C35C;
    case 0x809C35Eu: goto L_809C35E;
    case 0x809C360u: goto L_809C360;
    case 0x809C362u: goto L_809C362;
    case 0x809C364u: goto L_809C364;
    case 0x809C366u: goto L_809C366;
    case 0x809C368u: goto L_809C368;
    case 0x809C36Au: goto L_809C36A;
    case 0x809C36Cu: goto L_809C36C;
    case 0x809C36Eu: goto L_809C36E;
    case 0x809C370u: goto L_809C370;
    case 0x809C372u: goto L_809C372;
    case 0x809C374u: goto L_809C374;
    case 0x809C376u: goto L_809C376;
    case 0x809C378u: goto L_809C378;
    case 0x809C37Au: goto L_809C37A;
    case 0x809C37Cu: goto L_809C37C;
    case 0x809C37Eu: goto L_809C37E;
    case 0x809C380u: goto L_809C380;
    case 0x809C382u: goto L_809C382;
    case 0x809C384u: goto L_809C384;
    case 0x809C386u: goto L_809C386;
    case 0x809C388u: goto L_809C388;
    case 0x809C38Au: goto L_809C38A;
    case 0x809C38Cu: goto L_809C38C;
    case 0x809C38Eu: goto L_809C38E;
    case 0x809C390u: goto L_809C390;
    case 0x809C392u: goto L_809C392;
    case 0x809C394u: goto L_809C394;
    case 0x809C396u: goto L_809C396;
    case 0x809C398u: goto L_809C398;
    case 0x809C39Au: goto L_809C39A;
    case 0x809C39Cu: goto L_809C39C;
    case 0x809C39Eu: goto L_809C39E;
    case 0x809C3A0u: goto L_809C3A0;
    case 0x809C3A2u: goto L_809C3A2;
    case 0x809C3A4u: goto L_809C3A4;
    case 0x809C3A6u: goto L_809C3A6;
    case 0x809C3A8u: goto L_809C3A8;
    case 0x809C3AAu: goto L_809C3AA;
    case 0x809C3ACu: goto L_809C3AC;
    case 0x809C3AEu: goto L_809C3AE;
    case 0x809C3B0u: goto L_809C3B0;
    case 0x809C3B2u: goto L_809C3B2;
    case 0x809C3B4u: goto L_809C3B4;
    case 0x809C3B6u: goto L_809C3B6;
    case 0x809C3B8u: goto L_809C3B8;
    case 0x809C3BAu: goto L_809C3BA;
    case 0x809C3BCu: goto L_809C3BC;
    case 0x809C3BEu: goto L_809C3BE;
    case 0x809C3C0u: goto L_809C3C0;
    case 0x809C3C2u: goto L_809C3C2;
    case 0x809C3C4u: goto L_809C3C4;
    case 0x809C3C6u: goto L_809C3C6;
    case 0x809C3C8u: goto L_809C3C8;
    default: goto bad;
    }
L_809C358: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809C35A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809C35C: cyc -= 2; r14 = 0x806E360u;
L_809C35E: cyc -= 2; { u32 t = r14 + 3452; r14 = 0x809C361u; pc = t & ~1u; goto out; }
L_809C360: cyc -= 2; r2 = 0x3000BF0u;
L_809C362: cyc -= 2; r0 = ldr16(r2 + 8);
L_809C364: cyc -= 2; r1 = 0xE4u; NZ(r1);
L_809C366: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809C368: cyc -= 2; ADDS(r0, r0, r1);
L_809C36A: cyc -= 2; r3 = 0x32u; NZ(r3);
L_809C36C: cyc -= 2; r1 = ldrsh(r5 + r3);
L_809C36E: cyc -= 2; CMP(r0, r1);
L_809C370: cyc -= 2; if (fn == fv) goto L_809C3B6;
L_809C372: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809C374: cyc -= 2; w8(r2 + 14, r0);
L_809C376: cyc -= 2; r0 = 0x3001160u;
L_809C378: cyc -= 2; w32(r2 + 48, r0);
L_809C37A: cyc -= 2; r0 = 0x9Bu; NZ(r0);
L_809C37C: cyc -= 2; r14 = 0x807C380u;
L_809C37E: cyc -= 2; { u32 t = r14 + 856; r14 = 0x809C381u; pc = t & ~1u; goto out; }
L_809C380: cyc -= 2; r0 = ldr32(r5 + 80);
L_809C382: cyc -= 2; r14 = 0x805D386u;
L_809C384: cyc -= 2; { u32 t = r14 + 3774; r14 = 0x809C387u; pc = t & ~1u; goto out; }
L_809C386: cyc -= 2; ADDS(r4, r5, 0x0u);
L_809C388: cyc -= 2; ADDS(r4, r4, 0x84u);
L_809C38A: cyc -= 2; r0 = ldr32(r4 + 0);
L_809C38C: cyc -= 2; r0 = ldr32(r0 + 8);
L_809C38E: cyc -= 2; r14 = 0x805D392u;
L_809C390: cyc -= 2; { u32 t = r14 + 3762; r14 = 0x809C393u; pc = t & ~1u; goto out; }
L_809C392: cyc -= 2; r0 = ldr32(r4 + 0);
L_809C394: cyc -= 2; r0 = ldr32(r0 + 32);
L_809C396: cyc -= 2; r14 = 0x805D39Au;
L_809C398: cyc -= 2; { u32 t = r14 + 3754; r14 = 0x809C39Bu; pc = t & ~1u; goto out; }
L_809C39A: cyc -= 2; r0 = ldr32(r4 + 0);
L_809C39C: cyc -= 2; r0 = ldr32(r0 + 36);
L_809C39E: cyc -= 2; r14 = 0x805D3A2u;
L_809C3A0: cyc -= 2; { u32 t = r14 + 3746; r14 = 0x809C3A3u; pc = t & ~1u; goto out; }
L_809C3A2: cyc -= 2; r0 = ldr32(r4 + 0);
L_809C3A4: cyc -= 2; r0 = ldr32(r0 + 40);
L_809C3A6: cyc -= 2; r14 = 0x805D3AAu;
L_809C3A8: cyc -= 2; { u32 t = r14 + 3738; r14 = 0x809C3ABu; pc = t & ~1u; goto out; }
L_809C3AA: cyc -= 2; r0 = ldr32(r4 + 0);
L_809C3AC: cyc -= 2; r0 = ldr32(r0 + 44);
L_809C3AE: cyc -= 2; r14 = 0x805D3B2u;
L_809C3B0: cyc -= 2; { u32 t = r14 + 3730; r14 = 0x809C3B3u; pc = t & ~1u; goto out; }
L_809C3B2: cyc -= 2; r0 = 0x7u; NZ(r0);
L_809C3B4: cyc -= 2; w8(r5 + 13, r0);
L_809C3B6: cyc -= 2; r0 = 0x30010A0u;
L_809C3B8: cyc -= 2; r0 = ldr32(r0 + 0);
L_809C3BA: cyc -= 2; r1 = 0xFu; NZ(r1);
L_809C3BC: cyc -= 2; r0 &= r1; NZ(r0);
L_809C3BE: cyc -= 2; CMP(r0, 0x0u);
L_809C3C0: cyc -= 2; if (!fz) goto L_809C3C8;
L_809C3C2: cyc -= 2; r0 = 0x163u;
L_809C3C4: cyc -= 2; r14 = 0x80A23C8u;
L_809C3C6: cyc -= 2; { u32 t = r14 + 1720; r14 = 0x809C3C9u; pc = t & ~1u; goto out; }
L_809C3C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C3CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8431(void)
{
    REGS();
    switch (pc) {
    case 0x809C3DCu: goto L_809C3DC;
    case 0x809C3DEu: goto L_809C3DE;
    case 0x809C3E0u: goto L_809C3E0;
    case 0x809C3E2u: goto L_809C3E2;
    case 0x809C3E4u: goto L_809C3E4;
    case 0x809C3E6u: goto L_809C3E6;
    case 0x809C3E8u: goto L_809C3E8;
    case 0x809C3EAu: goto L_809C3EA;
    case 0x809C3ECu: goto L_809C3EC;
    case 0x809C3EEu: goto L_809C3EE;
    case 0x809C3F0u: goto L_809C3F0;
    case 0x809C3F2u: goto L_809C3F2;
    case 0x809C3F4u: goto L_809C3F4;
    case 0x809C3F6u: goto L_809C3F6;
    default: goto bad;
    }
L_809C3DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809C3DE: cyc -= 2; r0 = 0x3000BF0u;
L_809C3E0: cyc -= 2; r1 = rd8(r0 + 15);
L_809C3E2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809C3E4: cyc -= 2; r0 &= r1; NZ(r0);
L_809C3E6: cyc -= 2; CMP(r0, 0x0u);
L_809C3E8: cyc -= 2; if (!fz) goto L_809C3F6;
L_809C3EA: cyc -= 2; r0 = 0xB44u;
L_809C3EC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809C3EE: cyc -= 2; r14 = 0x80783F2u;
L_809C3F0: cyc -= 2; { u32 t = r14 + 226; r14 = 0x809C3F3u; pc = t & ~1u; goto out; }
L_809C3F2: cyc -= 2; r14 = 0x805D3F6u;
L_809C3F4: cyc -= 2; { u32 t = r14 + 3602; r14 = 0x809C3F7u; pc = t & ~1u; goto out; }
L_809C3F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C3F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8432(void)
{
    REGS();
    switch (pc) {
    case 0x809C400u: goto L_809C400;
    case 0x809C402u: goto L_809C402;
    case 0x809C404u: goto L_809C404;
    case 0x809C406u: goto L_809C406;
    case 0x809C408u: goto L_809C408;
    case 0x809C40Au: goto L_809C40A;
    case 0x809C40Cu: goto L_809C40C;
    case 0x809C40Eu: goto L_809C40E;
    case 0x809C410u: goto L_809C410;
    case 0x809C412u: goto L_809C412;
    case 0x809C414u: goto L_809C414;
    case 0x809C416u: goto L_809C416;
    case 0x809C418u: goto L_809C418;
    case 0x809C41Au: goto L_809C41A;
    case 0x809C41Cu: goto L_809C41C;
    case 0x809C41Eu: goto L_809C41E;
    case 0x809C420u: goto L_809C420;
    case 0x809C422u: goto L_809C422;
    case 0x809C424u: goto L_809C424;
    case 0x809C426u: goto L_809C426;
    case 0x809C428u: goto L_809C428;
    case 0x809C42Au: goto L_809C42A;
    case 0x809C42Cu: goto L_809C42C;
    case 0x809C42Eu: goto L_809C42E;
    case 0x809C430u: goto L_809C430;
    case 0x809C432u: goto L_809C432;
    case 0x809C434u: goto L_809C434;
    case 0x809C436u: goto L_809C436;
    case 0x809C438u: goto L_809C438;
    case 0x809C43Au: goto L_809C43A;
    case 0x809C43Cu: goto L_809C43C;
    case 0x809C43Eu: goto L_809C43E;
    case 0x809C440u: goto L_809C440;
    case 0x809C442u: goto L_809C442;
    case 0x809C444u: goto L_809C444;
    case 0x809C446u: goto L_809C446;
    case 0x809C448u: goto L_809C448;
    case 0x809C44Au: goto L_809C44A;
    case 0x809C44Cu: goto L_809C44C;
    case 0x809C44Eu: goto L_809C44E;
    case 0x809C450u: goto L_809C450;
    case 0x809C452u: goto L_809C452;
    case 0x809C454u: goto L_809C454;
    case 0x809C456u: goto L_809C456;
    case 0x809C458u: goto L_809C458;
    case 0x809C45Au: goto L_809C45A;
    case 0x809C45Cu: goto L_809C45C;
    case 0x809C45Eu: goto L_809C45E;
    case 0x809C460u: goto L_809C460;
    case 0x809C462u: goto L_809C462;
    case 0x809C464u: goto L_809C464;
    case 0x809C466u: goto L_809C466;
    case 0x809C468u: goto L_809C468;
    case 0x809C46Au: goto L_809C46A;
    case 0x809C46Cu: goto L_809C46C;
    case 0x809C46Eu: goto L_809C46E;
    default: goto bad;
    }
L_809C400: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809C402: cyc -= 2; r6 = r9;
L_809C404: cyc -= 2; r5 = r8_;
L_809C406: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
L_809C408: cyc -= 2; ADDS(r6, r0, 0x0u);
L_809C40A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_809C40C: cyc -= 2; ADDS(r5, r2, 0x0u);
L_809C40E: cyc -= 2; r0 = 0x80C8888u;
L_809C410: cyc -= 2; r9 = r0;
L_809C412: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809C414: cyc -= 2; r0 = r0 + r9;
L_809C416: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809C418: cyc -= 2; r0 = ldrsh(r0 + r1);
L_809C41A: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r5 = v << 16; NZ(r5); }
L_809C41C: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
L_809C41E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809C420: cyc -= 2; r14 = 0x806F424u;
L_809C422: cyc -= 2; { u32 t = r14 + 8; r14 = 0x809C425u; pc = t & ~1u; goto out; }
L_809C424: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809C426: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_809C428: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809C42A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809C42C: cyc -= 2; r8_ = r1;
L_809C42E: cyc -= 2; r14 = 0x806F432u;
L_809C430: cyc -= 2; { u32 t = r14 + 18; r14 = 0x809C433u; pc = t & ~1u; goto out; }
L_809C432: cyc -= 2; r1 = ldr32(r6 + 80);
L_809C434: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809C436: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_809C438: cyc -= 2; r1 = ldr32(r1 + 44);
L_809C43A: cyc -= 2; ADDS(r1, r1, r0);
L_809C43C: cyc -= 2; w32(r6 + 44, r1);
L_809C43E: cyc -= 2; ADDS(r4, r4, 0x40u);
L_809C440: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_809C442: cyc -= 2; r4 = r4 + r9;
L_809C444: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809C446: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809C448: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809C44A: cyc -= 2; r14 = 0x806E44Eu;
L_809C44C: cyc -= 2; { u32 t = r14 + 4062; r14 = 0x809C44Fu; pc = t & ~1u; goto out; }
L_809C44E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809C450: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_809C452: cyc -= 2; r1 = r8_;
L_809C454: cyc -= 2; r14 = 0x806E458u;
L_809C456: cyc -= 2; { u32 t = r14 + 4076; r14 = 0x809C459u; pc = t & ~1u; goto out; }
L_809C458: cyc -= 2; r2 = ldr32(r6 + 80);
L_809C45A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809C45C: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_809C45E: cyc -= 2; r1 = ldr32(r2 + 48);
L_809C460: cyc -= 2; SUBS(r1, r1, r0);
L_809C462: cyc -= 2; w32(r6 + 48, r1);
L_809C464: cyc -= 2; r0 = ldr32(r2 + 52);
L_809C466: cyc -= 2; w32(r6 + 52, r0);
L_809C468: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_809C46A: cyc -= 2; r8_ = r3;
L_809C46C: cyc -= 2; r9 = r4;
L_809C46E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C470u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8433(void)
{
    REGS();
    switch (pc) {
    case 0x809C474u: goto L_809C474;
    case 0x809C476u: goto L_809C476;
    case 0x809C478u: goto L_809C478;
    case 0x809C47Au: goto L_809C47A;
    case 0x809C47Cu: goto L_809C47C;
    case 0x809C47Eu: goto L_809C47E;
    case 0x809C480u: goto L_809C480;
    case 0x809C482u: goto L_809C482;
    case 0x809C484u: goto L_809C484;
    case 0x809C486u: goto L_809C486;
    case 0x809C488u: goto L_809C488;
    case 0x809C48Au: goto L_809C48A;
    case 0x809C48Cu: goto L_809C48C;
    case 0x809C48Eu: goto L_809C48E;
    case 0x809C490u: goto L_809C490;
    case 0x809C492u: goto L_809C492;
    case 0x809C494u: goto L_809C494;
    case 0x809C496u: goto L_809C496;
    case 0x809C498u: goto L_809C498;
    case 0x809C49Au: goto L_809C49A;
    case 0x809C49Cu: goto L_809C49C;
    case 0x809C49Eu: goto L_809C49E;
    case 0x809C4A0u: goto L_809C4A0;
    case 0x809C4A2u: goto L_809C4A2;
    case 0x809C4A4u: goto L_809C4A4;
    case 0x809C4A6u: goto L_809C4A6;
    case 0x809C4A8u: goto L_809C4A8;
    case 0x809C4AAu: goto L_809C4AA;
    case 0x809C4ACu: goto L_809C4AC;
    case 0x809C4AEu: goto L_809C4AE;
    case 0x809C4B0u: goto L_809C4B0;
    case 0x809C4B2u: goto L_809C4B2;
    case 0x809C4B4u: goto L_809C4B4;
    case 0x809C4B6u: goto L_809C4B6;
    case 0x809C4B8u: goto L_809C4B8;
    case 0x809C4BAu: goto L_809C4BA;
    case 0x809C4BCu: goto L_809C4BC;
    default: goto bad;
    }
L_809C474: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809C476: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809C478: cyc -= 2; ADDS(r3, r2, 0x0u);
L_809C47A: cyc -= 2; ADDS(r3, r3, 0x79u);
L_809C47C: cyc -= 2; r0 = rd8(r2 + 15);
L_809C47E: cyc -= 2; r4 = rd8(r3 + 0);
L_809C480: cyc -= 2; ADDS(r1, r0, r4);
L_809C482: cyc -= 2; w8(r3 + 0, r1);
L_809C484: cyc -= 2; r4 = rd8(r2 + 15);
L_809C486: cyc -= 2; r0 = 0xFu; NZ(r0);
L_809C488: cyc -= 2; r0 = ldrsb(r2 + r0);
L_809C48A: cyc -= 2; CMP(r0, 0x0u);
L_809C48C: cyc -= 2; if (fn == fv) goto L_809C4A6;
L_809C48E: cyc -= 2; r0 = rd8(r2 + 14);
L_809C490: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_809C492: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809C494: cyc -= 2; CMN(r1, r0);
L_809C496: cyc -= 2; if (fn == fv) goto L_809C4BC;
L_809C498: cyc -= 2; SUBS(r0, 0u, r4);
L_809C49A: cyc -= 2; w8(r2 + 15, r0);
L_809C49C: cyc -= 2; r0 = 0xCFu; NZ(r0);
L_809C49E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809C4A0: cyc -= 2; r14 = 0x80A24A4u;
L_809C4A2: cyc -= 2; { u32 t = r14 + 1500; r14 = 0x809C4A5u; pc = t & ~1u; goto out; }
L_809C4A4: cyc -= 2; goto L_809C4BC;
L_809C4A6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809C4A8: cyc -= 2; r0 = ldrsb(r3 + r0);
L_809C4AA: cyc -= 2; r1 = rd8(r2 + 14);
L_809C4AC: cyc -= 2; CMP(r0, r1);
L_809C4AE: cyc -= 2; if (fz || fn != fv) goto L_809C4BC;
L_809C4B0: cyc -= 2; SUBS(r0, 0u, r4);
L_809C4B2: cyc -= 2; w8(r2 + 15, r0);
L_809C4B4: cyc -= 2; r0 = 0xCFu; NZ(r0);
L_809C4B6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809C4B8: cyc -= 2; r14 = 0x80A24BCu;
L_809C4BA: cyc -= 2; { u32 t = r14 + 1476; r14 = 0x809C4BDu; pc = t & ~1u; goto out; }
L_809C4BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C4BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8434(void)
{
    REGS();
    switch (pc) {
    case 0x809C4C0u: goto L_809C4C0;
    case 0x809C4C2u: goto L_809C4C2;
    case 0x809C4C4u: goto L_809C4C4;
    case 0x809C4C6u: goto L_809C4C6;
    case 0x809C4C8u: goto L_809C4C8;
    case 0x809C4CAu: goto L_809C4CA;
    case 0x809C4CCu: goto L_809C4CC;
    case 0x809C4CEu: goto L_809C4CE;
    case 0x809C4D0u: goto L_809C4D0;
    case 0x809C4D2u: goto L_809C4D2;
    case 0x809C4D4u: goto L_809C4D4;
    case 0x809C4D6u: goto L_809C4D6;
    case 0x809C4D8u: goto L_809C4D8;
    case 0x809C4DAu: goto L_809C4DA;
    case 0x809C4DCu: goto L_809C4DC;
    case 0x809C4DEu: goto L_809C4DE;
    case 0x809C4E0u: goto L_809C4E0;
    case 0x809C4E2u: goto L_809C4E2;
    case 0x809C4E4u: goto L_809C4E4;
    case 0x809C4E6u: goto L_809C4E6;
    case 0x809C4E8u: goto L_809C4E8;
    default: goto bad;
    }
L_809C4C0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809C4C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809C4C4: cyc -= 2; ADDS(r6, r1, 0x0u);
L_809C4C6: cyc -= 2; ADDS(r4, r4, 0x84u);
L_809C4C8: cyc -= 2; r0 = ldr32(r4 + 0);
L_809C4CA: cyc -= 2; r0 = ldr32(r0 + 8);
L_809C4CC: cyc -= 2; r14 = 0x801C4D0u;
L_809C4CE: cyc -= 2; { u32 t = r14 + 3612; r14 = 0x809C4D1u; pc = t & ~1u; goto out; }
L_809C4D0: cyc -= 2; r5 = 0x0u; NZ(r5);
L_809C4D2: cyc -= 2; r0 = ldr32(r4 + 0);
L_809C4D4: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809C4D6: cyc -= 2; ADDS(r0, r0, 0x20u);
L_809C4D8: cyc -= 2; ADDS(r0, r0, r1);
L_809C4DA: cyc -= 2; r0 = ldr32(r0 + 0);
L_809C4DC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809C4DE: cyc -= 2; r14 = 0x801C4E2u;
L_809C4E0: cyc -= 2; { u32 t = r14 + 3594; r14 = 0x809C4E3u; pc = t & ~1u; goto out; }
L_809C4E2: cyc -= 2; ADDS(r5, r5, 0x1u);
L_809C4E4: cyc -= 2; CMP(r5, 0x3u);
L_809C4E6: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x809C4D2u; goto out; } goto L_809C4D2; }
L_809C4E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C4EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8435(void)
{
    REGS();
    switch (pc) {
    case 0x809C4ECu: goto L_809C4EC;
    case 0x809C4EEu: goto L_809C4EE;
    case 0x809C4F0u: goto L_809C4F0;
    case 0x809C4F2u: goto L_809C4F2;
    case 0x809C4F4u: goto L_809C4F4;
    case 0x809C4F6u: goto L_809C4F6;
    case 0x809C4F8u: goto L_809C4F8;
    case 0x809C4FAu: goto L_809C4FA;
    case 0x809C4FCu: goto L_809C4FC;
    default: goto bad;
    }
L_809C4EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809C4EE: cyc -= 2; r2 = 0x8123568u;
L_809C4F0: cyc -= 2; r1 = rd8(r0 + 12);
L_809C4F2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809C4F4: cyc -= 2; ADDS(r1, r1, r2);
L_809C4F6: cyc -= 2; r1 = ldr32(r1 + 0);
L_809C4F8: cyc -= 2; r14 = 0x80004FCu;
L_809C4FA: cyc -= 2; { u32 t = r14 + 2624; r14 = 0x809C4FDu; pc = t & ~1u; goto out; }
L_809C4FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C4FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8436(void)
{
    REGS();
    switch (pc) {
    case 0x809C504u: goto L_809C504;
    case 0x809C506u: goto L_809C506;
    case 0x809C508u: goto L_809C508;
    case 0x809C50Au: goto L_809C50A;
    case 0x809C50Cu: goto L_809C50C;
    case 0x809C50Eu: goto L_809C50E;
    case 0x809C510u: goto L_809C510;
    case 0x809C512u: goto L_809C512;
    case 0x809C514u: goto L_809C514;
    case 0x809C516u: goto L_809C516;
    case 0x809C518u: goto L_809C518;
    case 0x809C51Au: goto L_809C51A;
    case 0x809C51Cu: goto L_809C51C;
    case 0x809C51Eu: goto L_809C51E;
    case 0x809C520u: goto L_809C520;
    case 0x809C522u: goto L_809C522;
    case 0x809C524u: goto L_809C524;
    case 0x809C526u: goto L_809C526;
    case 0x809C528u: goto L_809C528;
    case 0x809C52Au: goto L_809C52A;
    case 0x809C52Cu: goto L_809C52C;
    case 0x809C52Eu: goto L_809C52E;
    case 0x809C530u: goto L_809C530;
    case 0x809C532u: goto L_809C532;
    case 0x809C534u: goto L_809C534;
    case 0x809C536u: goto L_809C536;
    case 0x809C538u: goto L_809C538;
    case 0x809C53Au: goto L_809C53A;
    case 0x809C53Cu: goto L_809C53C;
    case 0x809C53Eu: goto L_809C53E;
    case 0x809C540u: goto L_809C540;
    case 0x809C542u: goto L_809C542;
    case 0x809C544u: goto L_809C544;
    case 0x809C546u: goto L_809C546;
    case 0x809C548u: goto L_809C548;
    case 0x809C54Au: goto L_809C54A;
    case 0x809C54Cu: goto L_809C54C;
    case 0x809C54Eu: goto L_809C54E;
    case 0x809C550u: goto L_809C550;
    case 0x809C552u: goto L_809C552;
    case 0x809C554u: goto L_809C554;
    case 0x809C556u: goto L_809C556;
    case 0x809C558u: goto L_809C558;
    default: goto bad;
    }
L_809C504: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809C506: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809C508: cyc -= 2; r4 = 0x1u; NZ(r4);
L_809C50A: cyc -= 2; w8(r5 + 12, r4);
L_809C50C: cyc -= 2; r14 = 0x8016510u;
L_809C50E: cyc -= 2; { u32 t = r14 + 1336; r14 = 0x809C511u; pc = t & ~1u; goto out; }
L_809C510: cyc -= 2; r0 = rd8(r5 + 10);
L_809C512: cyc -= 2; CMP(r0, 0x0u);
L_809C514: cyc -= 2; if (!fz) { pc = 0x809C564u; goto out; }
L_809C516: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809C518: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809C51A: cyc -= 2; r0 = rd8(r2 + 0);
L_809C51C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_809C51E: cyc -= 2; SUBS(r1, 0u, r1);
L_809C520: cyc -= 2; r1 &= r0; NZ(r1);
L_809C522: cyc -= 2; r0 = 0x5u; NZ(r0);
L_809C524: cyc -= 2; r1 |= r0; NZ(r1);
L_809C526: cyc -= 2; w8(r2 + 0, r1);
L_809C528: cyc -= 2; r4 = 0x0u; NZ(r4);
L_809C52A: cyc -= 2; r0 = 0x92u; NZ(r0);
L_809C52C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809C52E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809C530: cyc -= 2; r14 = 0x80A1534u;
L_809C532: cyc -= 2; { u32 t = r14 + 3144; r14 = 0x809C535u; pc = t & ~1u; goto out; }
L_809C534: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809C536: cyc -= 2; ADDS(r4, r4, 0x1u);
L_809C538: cyc -= 2; CMP(r1, 0x0u);
L_809C53A: cyc -= 2; if (fz) goto L_809C54E;
L_809C53C: cyc -= 2; w32(r1 + 80, r5);
L_809C53E: cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_809C540: cyc -= 2; { u32 v = r2; fc = (v >> 12) & 1; r2 = v << 20; NZ(r2); }
L_809C542: cyc -= 2; r0 = 0xFFF80000u;
L_809C544: cyc -= 2; ADDS(r2, r2, r0);
L_809C546: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C548: cyc -= 2; r3 = 0xFFF20000u;
L_809C54A: cyc -= 2; r14 = 0x806E54Eu;
L_809C54C: cyc -= 2; { u32 t = r14 + 3898; r14 = 0x809C54Fu; pc = t & ~1u; goto out; }
L_809C54E: cyc -= 2; CMP(r4, 0x2u);
L_809C550: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x809C52Au; goto out; } goto L_809C52A; }
L_809C552: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C554: cyc -= 2; r14 = 0x809C558u;
L_809C556: cyc -= 2; { u32 t = r14 + 296; r14 = 0x809C559u; pc = t & ~1u; goto out; }
L_809C558: cyc -= 2; { pc = 0x809C59Au; goto out; }
    pc = 0x809C55Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8437(void)
{
    REGS();
    switch (pc) {
    case 0x809C564u: goto L_809C564;
    case 0x809C566u: goto L_809C566;
    case 0x809C568u: goto L_809C568;
    case 0x809C56Au: goto L_809C56A;
    case 0x809C56Cu: goto L_809C56C;
    case 0x809C56Eu: goto L_809C56E;
    case 0x809C570u: goto L_809C570;
    case 0x809C572u: goto L_809C572;
    case 0x809C574u: goto L_809C574;
    case 0x809C576u: goto L_809C576;
    case 0x809C578u: goto L_809C578;
    case 0x809C57Au: goto L_809C57A;
    case 0x809C57Cu: goto L_809C57C;
    case 0x809C57Eu: goto L_809C57E;
    case 0x809C580u: goto L_809C580;
    case 0x809C582u: goto L_809C582;
    case 0x809C584u: goto L_809C584;
    case 0x809C586u: goto L_809C586;
    case 0x809C588u: goto L_809C588;
    case 0x809C58Au: goto L_809C58A;
    case 0x809C58Cu: goto L_809C58C;
    case 0x809C58Eu: goto L_809C58E;
    case 0x809C590u: goto L_809C590;
    case 0x809C592u: goto L_809C592;
    case 0x809C594u: goto L_809C594;
    case 0x809C596u: goto L_809C596;
    case 0x809C598u: goto L_809C598;
    case 0x809C59Au: goto L_809C59A;
    default: goto bad;
    }
L_809C564: cyc -= 2; r1 = rd8(r5 + 11);
L_809C566: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C568: cyc -= 2; r0 &= r1; NZ(r0);
L_809C56A: cyc -= 2; CMP(r0, 0x0u);
L_809C56C: cyc -= 2; if (fz) goto L_809C582;
L_809C56E: cyc -= 2; r1 = rd8(r5 + 24);
L_809C570: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809C572: cyc -= 2; SUBS(r0, 0u, r0);
L_809C574: cyc -= 2; r0 &= r1; NZ(r0);
L_809C576: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809C578: cyc -= 2; r0 |= r1; NZ(r0);
L_809C57A: cyc -= 2; w8(r5 + 24, r0);
L_809C57C: cyc -= 2; r0 = 0x14u; NZ(r0);
L_809C57E: cyc -= 2; w8(r5 + 14, r0);
L_809C580: cyc -= 2; goto L_809C592;
L_809C582: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809C584: cyc -= 2; w8(r5 + 12, r0);
L_809C586: cyc -= 2; r0 &= r1; NZ(r0);
L_809C588: cyc -= 2; r1 = 0x12u; NZ(r1);
L_809C58A: cyc -= 2; CMP(r0, 0x0u);
L_809C58C: cyc -= 2; if (fz) goto L_809C590;
L_809C58E: cyc -= 2; r1 = 0x14u; NZ(r1);
L_809C590: cyc -= 2; w8(r5 + 14, r1);
L_809C592: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C594: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809C596: cyc -= 2; r14 = 0x800359Au;
L_809C598: cyc -= 2; { u32 t = r14 + 3422; r14 = 0x809C59Bu; pc = t & ~1u; goto out; }
L_809C59A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C59Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8438(void)
{
    REGS();
    switch (pc) {
    case 0x809C59Cu: goto L_809C59C;
    case 0x809C59Eu: goto L_809C59E;
    case 0x809C5A0u: goto L_809C5A0;
    case 0x809C5A2u: goto L_809C5A2;
    case 0x809C5A4u: goto L_809C5A4;
    case 0x809C5A6u: goto L_809C5A6;
    case 0x809C5A8u: goto L_809C5A8;
    case 0x809C5AAu: goto L_809C5AA;
    case 0x809C5ACu: goto L_809C5AC;
    case 0x809C5AEu: goto L_809C5AE;
    case 0x809C5B0u: goto L_809C5B0;
    case 0x809C5B2u: goto L_809C5B2;
    case 0x809C5B4u: goto L_809C5B4;
    case 0x809C5B6u: goto L_809C5B6;
    case 0x809C5B8u: goto L_809C5B8;
    case 0x809C5BAu: goto L_809C5BA;
    case 0x809C5BCu: goto L_809C5BC;
    case 0x809C5BEu: goto L_809C5BE;
    case 0x809C5C0u: goto L_809C5C0;
    case 0x809C5C2u: goto L_809C5C2;
    case 0x809C5C4u: goto L_809C5C4;
    case 0x809C5C6u: goto L_809C5C6;
    case 0x809C5C8u: goto L_809C5C8;
    case 0x809C5CAu: goto L_809C5CA;
    case 0x809C5CCu: goto L_809C5CC;
    case 0x809C5CEu: goto L_809C5CE;
    case 0x809C5D0u: goto L_809C5D0;
    case 0x809C5D2u: goto L_809C5D2;
    case 0x809C5D4u: goto L_809C5D4;
    case 0x809C5D6u: goto L_809C5D6;
    case 0x809C5D8u: goto L_809C5D8;
    case 0x809C5DAu: goto L_809C5DA;
    case 0x809C5DCu: goto L_809C5DC;
    case 0x809C5DEu: goto L_809C5DE;
    case 0x809C5E0u: goto L_809C5E0;
    case 0x809C5E2u: goto L_809C5E2;
    case 0x809C5E4u: goto L_809C5E4;
    case 0x809C5E6u: goto L_809C5E6;
    case 0x809C5E8u: goto L_809C5E8;
    case 0x809C5EAu: goto L_809C5EA;
    case 0x809C5ECu: goto L_809C5EC;
    case 0x809C5EEu: goto L_809C5EE;
    case 0x809C5F0u: goto L_809C5F0;
    case 0x809C5F2u: goto L_809C5F2;
    case 0x809C5F4u: goto L_809C5F4;
    case 0x809C5F6u: goto L_809C5F6;
    case 0x809C5F8u: goto L_809C5F8;
    case 0x809C5FAu: goto L_809C5FA;
    case 0x809C5FCu: goto L_809C5FC;
    case 0x809C5FEu: goto L_809C5FE;
    case 0x809C600u: goto L_809C600;
    case 0x809C602u: goto L_809C602;
    case 0x809C604u: goto L_809C604;
    case 0x809C606u: goto L_809C606;
    case 0x809C608u: goto L_809C608;
    case 0x809C60Au: goto L_809C60A;
    case 0x809C60Cu: goto L_809C60C;
    case 0x809C60Eu: goto L_809C60E;
    case 0x809C610u: goto L_809C610;
    case 0x809C612u: goto L_809C612;
    case 0x809C614u: goto L_809C614;
    case 0x809C616u: goto L_809C616;
    case 0x809C618u: goto L_809C618;
    case 0x809C61Au: goto L_809C61A;
    case 0x809C61Cu: goto L_809C61C;
    case 0x809C61Eu: goto L_809C61E;
    case 0x809C620u: goto L_809C620;
    case 0x809C622u: goto L_809C622;
    case 0x809C624u: goto L_809C624;
    case 0x809C626u: goto L_809C626;
    case 0x809C628u: goto L_809C628;
    case 0x809C62Au: goto L_809C62A;
    case 0x809C62Cu: goto L_809C62C;
    case 0x809C62Eu: goto L_809C62E;
    case 0x809C630u: goto L_809C630;
    case 0x809C632u: goto L_809C632;
    case 0x809C634u: goto L_809C634;
    case 0x809C636u: goto L_809C636;
    case 0x809C638u: goto L_809C638;
    case 0x809C63Au: goto L_809C63A;
    case 0x809C63Cu: goto L_809C63C;
    default: goto bad;
    }
L_809C59C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809C59E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809C5A0: cyc -= 2; r0 = rd8(r4 + 10);
L_809C5A2: cyc -= 2; CMP(r0, 0x0u);
L_809C5A4: cyc -= 2; if (fz) goto L_809C63C;
L_809C5A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C5A8: cyc -= 2; r14 = 0x80035ACu;
L_809C5AA: cyc -= 2; { u32 t = r14 + 3424; r14 = 0x809C5ADu; pc = t & ~1u; goto out; }
L_809C5AC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809C5AE: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_809C5B0: cyc -= 2; r2 = rd8(r1 + 0);
L_809C5B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809C5B4: cyc -= 2; r0 &= r2; NZ(r0);
L_809C5B6: cyc -= 2; CMP(r0, 0x0u);
L_809C5B8: cyc -= 2; if (fz) goto L_809C5C6;
L_809C5BA: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_809C5BC: cyc -= 2; r0 &= r2; NZ(r0);
L_809C5BE: cyc -= 2; w8(r1 + 0, r0);
L_809C5C0: cyc -= 2; r0 = ldr16(r4 + 50);
L_809C5C2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809C5C4: cyc -= 2; w16(r4 + 50, r0);
L_809C5C6: cyc -= 2; r1 = rd8(r1 + 0);
L_809C5C8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809C5CA: cyc -= 2; r0 &= r1; NZ(r0);
L_809C5CC: cyc -= 2; CMP(r0, 0x0u);
L_809C5CE: cyc -= 2; if (fz) goto L_809C5E6;
L_809C5D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C5D2: cyc -= 2; ADDS(r0, r0, 0x59u);
L_809C5D4: cyc -= 2; r0 = rd8(r0 + 0);
L_809C5D6: cyc -= 2; CMP(r0, 0x1u);
L_809C5D8: cyc -= 2; if (!fz) goto L_809C5E6;
L_809C5DA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809C5DC: cyc -= 2; w8(r4 + 12, r0);
L_809C5DE: cyc -= 2; r1 = rd8(r4 + 24);
L_809C5E0: cyc -= 2; SUBS(r0, r0, 0x6u);
L_809C5E2: cyc -= 2; r0 &= r1; NZ(r0);
L_809C5E4: cyc -= 2; w8(r4 + 24, r0);
L_809C5E6: cyc -= 2; r0 = rd8(r4 + 15);
L_809C5E8: cyc -= 2; CMP(r0, 0x0u);
L_809C5EA: cyc -= 2; if (!fz) goto L_809C63C;
L_809C5EC: cyc -= 2; r5 = 0x3001160u;
L_809C5EE: cyc -= 2; ADDS(r6, r5, 0x0u);
L_809C5F0: cyc -= 2; ADDS(r6, r6, 0x3Du);
L_809C5F2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809C5F4: cyc -= 2; r0 = ldrsb(r6 + r0);
L_809C5F6: cyc -= 2; CMP(r0, 0x0u);
L_809C5F8: cyc -= 2; if (!fz) goto L_809C63C;
L_809C5FA: cyc -= 2; r0 = rd8(r4 + 30);
L_809C5FC: cyc -= 2; CMP(r0, 0x0u);
L_809C5FE: cyc -= 2; if (fz) goto L_809C63C;
L_809C600: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C602: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809C604: cyc -= 2; r2 = 0x4u; NZ(r2);
L_809C606: cyc -= 2; r14 = 0x806F60Au;
L_809C608: cyc -= 2; { u32 t = r14 + 182; r14 = 0x809C60Bu; pc = t & ~1u; goto out; }
L_809C60A: cyc -= 2; CMP(r0, 0x0u);
L_809C60C: cyc -= 2; if (fz) goto L_809C63C;
L_809C60E: cyc -= 2; r0 = rd8(r4 + 15);
L_809C610: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809C612: cyc -= 2; w8(r4 + 15, r0);
L_809C614: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809C616: cyc -= 2; SUBS(r0, 0u, r0);
L_809C618: cyc -= 2; r14 = 0x805161Cu;
L_809C61A: cyc -= 2; { u32 t = r14 + 3232; r14 = 0x809C61Du; pc = t & ~1u; goto out; }
L_809C61C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C61E: cyc -= 2; r1 = 0x7Au; NZ(r1);
L_809C620: cyc -= 2; r14 = 0x8003624u;
L_809C622: cyc -= 2; { u32 t = r14 + 3856; r14 = 0x809C625u; pc = t & ~1u; goto out; }
L_809C624: cyc -= 2; r1 = 0x10u; NZ(r1);
L_809C626: cyc -= 2; w8(r6 + 0, r1);
L_809C628: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C62A: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_809C62C: cyc -= 2; w8(r0 + 0, r1);
L_809C62E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809C630: cyc -= 2; ADDS(r2, r2, 0x42u);
L_809C632: cyc -= 2; r0 = 0xCu; NZ(r0);
L_809C634: cyc -= 2; w8(r2 + 0, r0);
L_809C636: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C638: cyc -= 2; ADDS(r0, r0, 0x46u);
L_809C63A: cyc -= 2; w16(r0 + 0, r1);
L_809C63C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C63Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8439(void)
{
    REGS();
    switch (pc) {
    case 0x809C644u: goto L_809C644;
    case 0x809C646u: goto L_809C646;
    case 0x809C648u: goto L_809C648;
    case 0x809C64Au: goto L_809C64A;
    case 0x809C64Cu: goto L_809C64C;
    case 0x809C64Eu: goto L_809C64E;
    case 0x809C650u: goto L_809C650;
    case 0x809C652u: goto L_809C652;
    case 0x809C654u: goto L_809C654;
    case 0x809C656u: goto L_809C656;
    case 0x809C658u: goto L_809C658;
    case 0x809C65Au: goto L_809C65A;
    case 0x809C65Cu: goto L_809C65C;
    case 0x809C65Eu: goto L_809C65E;
    case 0x809C660u: goto L_809C660;
    case 0x809C662u: goto L_809C662;
    case 0x809C664u: goto L_809C664;
    case 0x809C666u: goto L_809C666;
    case 0x809C668u: goto L_809C668;
    case 0x809C66Au: goto L_809C66A;
    case 0x809C66Cu: goto L_809C66C;
    case 0x809C66Eu: goto L_809C66E;
    case 0x809C670u: goto L_809C670;
    case 0x809C672u: goto L_809C672;
    case 0x809C674u: goto L_809C674;
    case 0x809C676u: goto L_809C676;
    case 0x809C678u: goto L_809C678;
    case 0x809C67Au: goto L_809C67A;
    case 0x809C67Cu: goto L_809C67C;
    default: goto bad;
    }
L_809C644: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809C646: cyc -= 2; ADDS(r3, r0, 0x0u);
L_809C648: cyc -= 2; r0 = rd8(r3 + 14);
L_809C64A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809C64C: cyc -= 2; w8(r3 + 14, r0);
L_809C64E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809C650: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_809C652: cyc -= 2; CMP(r1, 0x0u);
L_809C654: cyc -= 2; if (!fz) goto L_809C67C;
L_809C656: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809C658: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809C65A: cyc -= 2; w8(r3 + 12, r0);
L_809C65C: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_809C65E: cyc -= 2; w8(r3 + 14, r0);
L_809C660: cyc -= 2; w8(r3 + 15, r1);
L_809C662: cyc -= 2; r1 = rd8(r3 + 24);
L_809C664: cyc -= 2; SUBS(r0, r0, 0x22u);
L_809C666: cyc -= 2; r0 &= r1; NZ(r0);
L_809C668: cyc -= 2; r0 |= r2; NZ(r0);
L_809C66A: cyc -= 2; w8(r3 + 24, r0);
L_809C66C: cyc -= 2; r0 = ldr32(r3 + 80);
L_809C66E: cyc -= 2; r0 = ldr16(r0 + 50);
L_809C670: cyc -= 2; SUBS(r0, r0, 0xEu);
L_809C672: cyc -= 2; w16(r3 + 50, r0);
L_809C674: cyc -= 2; ADDS(r0, r3, 0x0u);
L_809C676: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809C678: cyc -= 2; r14 = 0x800367Cu;
L_809C67A: cyc -= 2; { u32 t = r14 + 3196; r14 = 0x809C67Du; pc = t & ~1u; goto out; }
L_809C67C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C67Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8440(void)
{
    REGS();
    switch (pc) {
    case 0x809C680u: goto L_809C680;
    case 0x809C682u: goto L_809C682;
    case 0x809C684u: goto L_809C684;
    case 0x809C686u: goto L_809C686;
    case 0x809C688u: goto L_809C688;
    case 0x809C68Au: goto L_809C68A;
    case 0x809C68Cu: goto L_809C68C;
    case 0x809C68Eu: goto L_809C68E;
    case 0x809C690u: goto L_809C690;
    case 0x809C692u: goto L_809C692;
    case 0x809C694u: goto L_809C694;
    case 0x809C696u: goto L_809C696;
    case 0x809C698u: goto L_809C698;
    case 0x809C69Au: goto L_809C69A;
    case 0x809C69Cu: goto L_809C69C;
    case 0x809C69Eu: goto L_809C69E;
    case 0x809C6A0u: goto L_809C6A0;
    case 0x809C6A2u: goto L_809C6A2;
    case 0x809C6A4u: goto L_809C6A4;
    case 0x809C6A6u: goto L_809C6A6;
    case 0x809C6A8u: goto L_809C6A8;
    case 0x809C6AAu: goto L_809C6AA;
    case 0x809C6ACu: goto L_809C6AC;
    case 0x809C6AEu: goto L_809C6AE;
    case 0x809C6B0u: goto L_809C6B0;
    case 0x809C6B2u: goto L_809C6B2;
    case 0x809C6B4u: goto L_809C6B4;
    case 0x809C6B6u: goto L_809C6B6;
    case 0x809C6B8u: goto L_809C6B8;
    case 0x809C6BAu: goto L_809C6BA;
    case 0x809C6BCu: goto L_809C6BC;
    case 0x809C6BEu: goto L_809C6BE;
    case 0x809C6C0u: goto L_809C6C0;
    case 0x809C6C2u: goto L_809C6C2;
    case 0x809C6C4u: goto L_809C6C4;
    case 0x809C6C6u: goto L_809C6C6;
    case 0x809C6C8u: goto L_809C6C8;
    case 0x809C6CAu: goto L_809C6CA;
    case 0x809C6CCu: goto L_809C6CC;
    case 0x809C6CEu: goto L_809C6CE;
    case 0x809C6D0u: goto L_809C6D0;
    case 0x809C6D2u: goto L_809C6D2;
    case 0x809C6D4u: goto L_809C6D4;
    case 0x809C6D6u: goto L_809C6D6;
    case 0x809C6D8u: goto L_809C6D8;
    case 0x809C6DAu: goto L_809C6DA;
    case 0x809C6DCu: goto L_809C6DC;
    case 0x809C6DEu: goto L_809C6DE;
    case 0x809C6E0u: goto L_809C6E0;
    case 0x809C6E2u: goto L_809C6E2;
    case 0x809C6E4u: goto L_809C6E4;
    case 0x809C6E6u: goto L_809C6E6;
    case 0x809C6E8u: goto L_809C6E8;
    case 0x809C6EAu: goto L_809C6EA;
    case 0x809C6ECu: goto L_809C6EC;
    case 0x809C6EEu: goto L_809C6EE;
    case 0x809C6F0u: goto L_809C6F0;
    case 0x809C6F2u: goto L_809C6F2;
    case 0x809C6F4u: goto L_809C6F4;
    case 0x809C6F6u: goto L_809C6F6;
    case 0x809C6F8u: goto L_809C6F8;
    case 0x809C6FAu: goto L_809C6FA;
    case 0x809C6FCu: goto L_809C6FC;
    case 0x809C6FEu: goto L_809C6FE;
    case 0x809C700u: goto L_809C700;
    case 0x809C702u: goto L_809C702;
    case 0x809C704u: goto L_809C704;
    case 0x809C706u: goto L_809C706;
    case 0x809C708u: goto L_809C708;
    case 0x809C70Au: goto L_809C70A;
    case 0x809C70Cu: goto L_809C70C;
    default: goto bad;
    }
L_809C680: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809C682: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809C684: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809C686: cyc -= 2; r1 = ldrsh(r4 + r0);
L_809C688: cyc -= 2; r2 = 0x3000BF0u;
L_809C68A: cyc -= 2; r0 = ldr16(r2 + 6);
L_809C68C: cyc -= 2; SUBS(r1, r1, r0);
L_809C68E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809C690: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_809C692: cyc -= 2; r1 &= r3; NZ(r1);
L_809C694: cyc -= 2; r5 = 0x32u; NZ(r5);
L_809C696: cyc -= 2; r0 = ldrsh(r4 + r5);
L_809C698: cyc -= 2; r2 = ldr16(r2 + 8);
L_809C69A: cyc -= 2; SUBS(r0, r0, r2);
L_809C69C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809C69E: cyc -= 2; r0 &= r3; NZ(r0);
L_809C6A0: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809C6A2: cyc -= 2; r1 |= r0; NZ(r1);
L_809C6A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C6A6: cyc -= 2; ADDS(r0, r0, 0x80u);
L_809C6A8: cyc -= 2; w16(r0 + 0, r1);
L_809C6AA: cyc -= 2; r6 = ldr16(r0 + 0);
L_809C6AC: cyc -= 2; r0 = 0x402Eu;
L_809C6AE: cyc -= 2; SUBS(r1, r6, 0x1u);
L_809C6B0: cyc -= 2; ADDS(r4, r4, 0x38u);
L_809C6B2: cyc -= 2; r2 = rd8(r4 + 0);
L_809C6B4: cyc -= 2; r14 = 0x7FFF6B8u;
L_809C6B6: cyc -= 2; { u32 t = r14 + 2798; r14 = 0x809C6B9u; pc = t & ~1u; goto out; }
L_809C6B8: cyc -= 2; r5 = 0x4022u;
L_809C6BA: cyc -= 2; r2 = rd8(r4 + 0);
L_809C6BC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C6BE: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809C6C0: cyc -= 2; r14 = 0x7FFF6C4u;
L_809C6C2: cyc -= 2; { u32 t = r14 + 2786; r14 = 0x809C6C5u; pc = t & ~1u; goto out; }
L_809C6C4: cyc -= 2; ADDS(r1, r6, 0x1u);
L_809C6C6: cyc -= 2; r2 = rd8(r4 + 0);
L_809C6C8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C6CA: cyc -= 2; r14 = 0x7FFF6CEu;
L_809C6CC: cyc -= 2; { u32 t = r14 + 2776; r14 = 0x809C6CFu; pc = t & ~1u; goto out; }
L_809C6CE: cyc -= 2; ADDS(r5, r5, 0x4u);
L_809C6D0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809C6D2: cyc -= 2; SUBS(r1, r1, 0x41u);
L_809C6D4: cyc -= 2; r2 = rd8(r4 + 0);
L_809C6D6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C6D8: cyc -= 2; r14 = 0x7FFF6DCu;
L_809C6DA: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x809C6DDu; pc = t & ~1u; goto out; }
L_809C6DC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809C6DE: cyc -= 2; SUBS(r1, r1, 0x40u);
L_809C6E0: cyc -= 2; r2 = rd8(r4 + 0);
L_809C6E2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C6E4: cyc -= 2; r14 = 0x7FFF6E8u;
L_809C6E6: cyc -= 2; { u32 t = r14 + 2750; r14 = 0x809C6E9u; pc = t & ~1u; goto out; }
L_809C6E8: cyc -= 2; r0 = 0x4024u;
L_809C6EA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809C6EC: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_809C6EE: cyc -= 2; r2 = rd8(r4 + 0);
L_809C6F0: cyc -= 2; r14 = 0x7FFF6F4u;
L_809C6F2: cyc -= 2; { u32 t = r14 + 2738; r14 = 0x809C6F5u; pc = t & ~1u; goto out; }
L_809C6F4: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809C6F6: cyc -= 2; SUBS(r1, r1, 0x81u);
L_809C6F8: cyc -= 2; r2 = rd8(r4 + 0);
L_809C6FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C6FC: cyc -= 2; r14 = 0x7FFF700u;
L_809C6FE: cyc -= 2; { u32 t = r14 + 2726; r14 = 0x809C701u; pc = t & ~1u; goto out; }
L_809C700: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809C702: cyc -= 2; SUBS(r1, r1, 0x80u);
L_809C704: cyc -= 2; r2 = rd8(r4 + 0);
L_809C706: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809C708: cyc -= 2; r14 = 0x7FFF70Cu;
L_809C70A: cyc -= 2; { u32 t = r14 + 2714; r14 = 0x809C70Du; pc = t & ~1u; goto out; }
L_809C70C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C70Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8441(void)
{
    REGS();
    switch (pc) {
    case 0x809C720u: goto L_809C720;
    case 0x809C722u: goto L_809C722;
    case 0x809C724u: goto L_809C724;
    case 0x809C726u: goto L_809C726;
    case 0x809C728u: goto L_809C728;
    case 0x809C72Au: goto L_809C72A;
    case 0x809C72Cu: goto L_809C72C;
    case 0x809C72Eu: goto L_809C72E;
    case 0x809C730u: goto L_809C730;
    default: goto bad;
    }
L_809C720: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809C722: cyc -= 2; r2 = 0x81235C8u;
L_809C724: cyc -= 2; r1 = rd8(r0 + 12);
L_809C726: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809C728: cyc -= 2; ADDS(r1, r1, r2);
L_809C72A: cyc -= 2; r1 = ldr32(r1 + 0);
L_809C72C: cyc -= 2; r14 = 0x8000730u;
L_809C72E: cyc -= 2; { u32 t = r14 + 2060; r14 = 0x809C731u; pc = t & ~1u; goto out; }
L_809C730: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8442(void)
{
    REGS();
    switch (pc) {
    case 0x809C738u: goto L_809C738;
    case 0x809C73Au: goto L_809C73A;
    case 0x809C73Cu: goto L_809C73C;
    case 0x809C73Eu: goto L_809C73E;
    case 0x809C740u: goto L_809C740;
    case 0x809C742u: goto L_809C742;
    case 0x809C744u: goto L_809C744;
    case 0x809C746u: goto L_809C746;
    case 0x809C748u: goto L_809C748;
    case 0x809C74Au: goto L_809C74A;
    case 0x809C74Cu: goto L_809C74C;
    case 0x809C74Eu: goto L_809C74E;
    case 0x809C750u: goto L_809C750;
    case 0x809C752u: goto L_809C752;
    case 0x809C754u: goto L_809C754;
    case 0x809C756u: goto L_809C756;
    case 0x809C758u: goto L_809C758;
    case 0x809C75Au: goto L_809C75A;
    case 0x809C75Cu: goto L_809C75C;
    case 0x809C75Eu: goto L_809C75E;
    case 0x809C760u: goto L_809C760;
    case 0x809C762u: goto L_809C762;
    case 0x809C764u: goto L_809C764;
    case 0x809C766u: goto L_809C766;
    case 0x809C768u: goto L_809C768;
    case 0x809C76Au: goto L_809C76A;
    case 0x809C76Cu: goto L_809C76C;
    case 0x809C76Eu: goto L_809C76E;
    case 0x809C770u: goto L_809C770;
    case 0x809C772u: goto L_809C772;
    case 0x809C774u: goto L_809C774;
    case 0x809C776u: goto L_809C776;
    case 0x809C778u: goto L_809C778;
    case 0x809C77Au: goto L_809C77A;
    case 0x809C77Cu: goto L_809C77C;
    case 0x809C77Eu: goto L_809C77E;
    case 0x809C780u: goto L_809C780;
    case 0x809C782u: goto L_809C782;
    case 0x809C784u: goto L_809C784;
    case 0x809C786u: goto L_809C786;
    case 0x809C788u: goto L_809C788;
    case 0x809C78Au: goto L_809C78A;
    case 0x809C78Cu: goto L_809C78C;
    case 0x809C78Eu: goto L_809C78E;
    case 0x809C790u: goto L_809C790;
    case 0x809C792u: goto L_809C792;
    case 0x809C794u: goto L_809C794;
    case 0x809C796u: goto L_809C796;
    case 0x809C798u: goto L_809C798;
    case 0x809C79Au: goto L_809C79A;
    case 0x809C79Cu: goto L_809C79C;
    case 0x809C79Eu: goto L_809C79E;
    case 0x809C7A0u: goto L_809C7A0;
    case 0x809C7A2u: goto L_809C7A2;
    case 0x809C7A4u: goto L_809C7A4;
    case 0x809C7A6u: goto L_809C7A6;
    case 0x809C7A8u: goto L_809C7A8;
    case 0x809C7AAu: goto L_809C7AA;
    case 0x809C7ACu: goto L_809C7AC;
    case 0x809C7AEu: goto L_809C7AE;
    case 0x809C7B0u: goto L_809C7B0;
    default: goto bad;
    }
L_809C738: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809C73A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809C73C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809C73E: cyc -= 2; w8(r4 + 12, r0);
L_809C740: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C742: cyc -= 2; r14 = 0x8016746u;
L_809C744: cyc -= 2; { u32 t = r14 + 770; r14 = 0x809C747u; pc = t & ~1u; goto out; }
L_809C746: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C748: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809C74A: cyc -= 2; r14 = 0x800374Eu;
L_809C74C: cyc -= 2; { u32 t = r14 + 2986; r14 = 0x809C74Fu; pc = t & ~1u; goto out; }
L_809C74E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809C750: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809C752: cyc -= 2; r14 = 0x8003756u;
L_809C754: cyc -= 2; { u32 t = r14 + 2998; r14 = 0x809C757u; pc = t & ~1u; goto out; }
L_809C756: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809C758: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809C75A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809C75C: cyc -= 2; r0 = rd8(r4 + 12);
L_809C75E: cyc -= 2; CMP(r0, 0x0u);
L_809C760: cyc -= 2; if (!fz) goto L_809C796;
L_809C762: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809C764: cyc -= 2; w8(r4 + 12, r0);
L_809C766: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809C768: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809C76A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809C76C: cyc -= 2; w8(r1 + 0, r0);
L_809C76E: cyc -= 2; r0 = rd8(r4 + 10);
L_809C770: cyc -= 2; CMP(r0, 0x0u);
L_809C772: cyc -= 2; if (!fz) goto L_809C77E;
L_809C774: cyc -= 2; r1 = rd8(r4 + 24);
L_809C776: cyc -= 2; r0 = 0x41u; NZ(r0);
L_809C778: cyc -= 2; SUBS(r0, 0u, r0);
L_809C77A: cyc -= 2; r0 &= r1; NZ(r0);
L_809C77C: cyc -= 2; goto L_809C784;
L_809C77E: cyc -= 2; r0 = rd8(r4 + 24);
L_809C780: cyc -= 2; r1 = 0x40u; NZ(r1);
L_809C782: cyc -= 2; r0 |= r1; NZ(r0);
L_809C784: cyc -= 2; w8(r4 + 24, r0);
L_809C786: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C788: cyc -= 2; r14 = 0x801678Cu;
L_809C78A: cyc -= 2; { u32 t = r14 + 700; r14 = 0x809C78Du; pc = t & ~1u; goto out; }
L_809C78C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C78E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809C790: cyc -= 2; r14 = 0x8003794u;
L_809C792: cyc -= 2; { u32 t = r14 + 2916; r14 = 0x809C795u; pc = t & ~1u; goto out; }
L_809C794: cyc -= 2; goto L_809C79C;
L_809C796: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C798: cyc -= 2; r14 = 0x800379Cu;
L_809C79A: cyc -= 2; { u32 t = r14 + 2928; r14 = 0x809C79Du; pc = t & ~1u; goto out; }
L_809C79C: cyc -= 2; ADDS(r4, r4, 0x59u);
L_809C79E: cyc -= 2; r0 = rd8(r4 + 0);
L_809C7A0: cyc -= 2; CMP(r0, 0xFFu);
L_809C7A2: cyc -= 2; if (!fz) goto L_809C7B0;
L_809C7A4: cyc -= 2; r14 = 0x80007A8u;
L_809C7A6: cyc -= 2; { u32 t = r14 + 1776; r14 = 0x809C7A9u; pc = t & ~1u; goto out; }
L_809C7A8: cyc -= 2; r1 = 0xFu; NZ(r1);
L_809C7AA: cyc -= 2; r0 &= r1; NZ(r0);
L_809C7AC: cyc -= 2; ADDS(r0, r0, 0x10u);
L_809C7AE: cyc -= 2; w8(r4 + 0, r0);
L_809C7B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C7B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8443(void)
{
    REGS();
    switch (pc) {
    case 0x809C7B4u: goto L_809C7B4;
    case 0x809C7B6u: goto L_809C7B6;
    case 0x809C7B8u: goto L_809C7B8;
    case 0x809C7BAu: goto L_809C7BA;
    case 0x809C7BCu: goto L_809C7BC;
    case 0x809C7BEu: goto L_809C7BE;
    case 0x809C7C0u: goto L_809C7C0;
    case 0x809C7C2u: goto L_809C7C2;
    case 0x809C7C4u: goto L_809C7C4;
    default: goto bad;
    }
L_809C7B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809C7B6: cyc -= 2; r2 = 0x8123608u;
L_809C7B8: cyc -= 2; r1 = rd8(r0 + 10);
L_809C7BA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809C7BC: cyc -= 2; ADDS(r1, r1, r2);
L_809C7BE: cyc -= 2; r1 = ldr32(r1 + 0);
L_809C7C0: cyc -= 2; r14 = 0x80007C4u;
L_809C7C2: cyc -= 2; { u32 t = r14 + 1912; r14 = 0x809C7C5u; pc = t & ~1u; goto out; }
L_809C7C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C7C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8444(void)
{
    REGS();
    switch (pc) {
    case 0x809C7CCu: goto L_809C7CC;
    case 0x809C7CEu: goto L_809C7CE;
    case 0x809C7D0u: goto L_809C7D0;
    case 0x809C7D2u: goto L_809C7D2;
    case 0x809C7D4u: goto L_809C7D4;
    case 0x809C7D6u: goto L_809C7D6;
    case 0x809C7D8u: goto L_809C7D8;
    case 0x809C7DAu: goto L_809C7DA;
    case 0x809C7DCu: goto L_809C7DC;
    default: goto bad;
    }
L_809C7CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809C7CE: cyc -= 2; r2 = 0x8123634u;
L_809C7D0: cyc -= 2; r1 = rd8(r0 + 12);
L_809C7D2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809C7D4: cyc -= 2; ADDS(r1, r1, r2);
L_809C7D6: cyc -= 2; r1 = ldr32(r1 + 0);
L_809C7D8: cyc -= 2; r14 = 0x80007DCu;
L_809C7DA: cyc -= 2; { u32 t = r14 + 1888; r14 = 0x809C7DDu; pc = t & ~1u; goto out; }
L_809C7DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C7DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8445(void)
{
    REGS();
    switch (pc) {
    case 0x809C7E4u: goto L_809C7E4;
    case 0x809C7E6u: goto L_809C7E6;
    case 0x809C7E8u: goto L_809C7E8;
    case 0x809C7EAu: goto L_809C7EA;
    case 0x809C7ECu: goto L_809C7EC;
    case 0x809C7EEu: goto L_809C7EE;
    case 0x809C7F0u: goto L_809C7F0;
    case 0x809C7F2u: goto L_809C7F2;
    case 0x809C7F4u: goto L_809C7F4;
    case 0x809C7F6u: goto L_809C7F6;
    case 0x809C7F8u: goto L_809C7F8;
    case 0x809C7FAu: goto L_809C7FA;
    case 0x809C7FCu: goto L_809C7FC;
    case 0x809C7FEu: goto L_809C7FE;
    case 0x809C800u: goto L_809C800;
    case 0x809C802u: goto L_809C802;
    case 0x809C804u: goto L_809C804;
    case 0x809C806u: goto L_809C806;
    case 0x809C808u: goto L_809C808;
    case 0x809C80Au: goto L_809C80A;
    case 0x809C80Cu: goto L_809C80C;
    case 0x809C80Eu: goto L_809C80E;
    case 0x809C810u: goto L_809C810;
    case 0x809C812u: goto L_809C812;
    case 0x809C814u: goto L_809C814;
    case 0x809C816u: goto L_809C816;
    case 0x809C818u: goto L_809C818;
    case 0x809C81Au: goto L_809C81A;
    case 0x809C81Cu: goto L_809C81C;
    case 0x809C81Eu: goto L_809C81E;
    case 0x809C820u: goto L_809C820;
    case 0x809C822u: goto L_809C822;
    case 0x809C824u: goto L_809C824;
    case 0x809C826u: goto L_809C826;
    case 0x809C828u: goto L_809C828;
    case 0x809C82Au: goto L_809C82A;
    case 0x809C82Cu: goto L_809C82C;
    case 0x809C82Eu: goto L_809C82E;
    case 0x809C830u: goto L_809C830;
    case 0x809C832u: goto L_809C832;
    case 0x809C834u: goto L_809C834;
    case 0x809C836u: goto L_809C836;
    case 0x809C838u: goto L_809C838;
    case 0x809C83Au: goto L_809C83A;
    case 0x809C83Cu: goto L_809C83C;
    case 0x809C83Eu: goto L_809C83E;
    case 0x809C840u: goto L_809C840;
    case 0x809C842u: goto L_809C842;
    case 0x809C844u: goto L_809C844;
    case 0x809C846u: goto L_809C846;
    case 0x809C848u: goto L_809C848;
    case 0x809C84Au: goto L_809C84A;
    case 0x809C84Cu: goto L_809C84C;
    case 0x809C84Eu: goto L_809C84E;
    case 0x809C850u: goto L_809C850;
    case 0x809C852u: goto L_809C852;
    case 0x809C854u: goto L_809C854;
    case 0x809C856u: goto L_809C856;
    case 0x809C858u: goto L_809C858;
    case 0x809C85Au: goto L_809C85A;
    case 0x809C85Cu: goto L_809C85C;
    case 0x809C85Eu: goto L_809C85E;
    case 0x809C860u: goto L_809C860;
    case 0x809C862u: goto L_809C862;
    case 0x809C864u: goto L_809C864;
    case 0x809C866u: goto L_809C866;
    case 0x809C868u: goto L_809C868;
    default: goto bad;
    }
L_809C7E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809C7E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809C7E8: cyc -= 2; r0 = rd8(r4 + 12);
L_809C7EA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809C7EC: cyc -= 2; w8(r4 + 12, r0);
L_809C7EE: cyc -= 2; r1 = rd8(r4 + 24);
L_809C7F0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809C7F2: cyc -= 2; SUBS(r0, 0u, r0);
L_809C7F4: cyc -= 2; r0 &= r1; NZ(r0);
L_809C7F6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809C7F8: cyc -= 2; r0 |= r1; NZ(r0);
L_809C7FA: cyc -= 2; w8(r4 + 24, r0);
L_809C7FC: cyc -= 2; r0 = 0x31u; NZ(r0);
L_809C7FE: cyc -= 2; w8(r4 + 14, r0);
L_809C800: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809C802: cyc -= 2; w8(r4 + 15, r0);
L_809C804: cyc -= 2; r0 = 0xFFFE8000u;
L_809C806: cyc -= 2; w32(r4 + 32, r0);
L_809C808: cyc -= 2; r0 = 0xFFC74000u;
L_809C80A: cyc -= 2; w32(r4 + 52, r0);
L_809C80C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809C80E: cyc -= 2; ADDS(r1, r1, 0x68u);
L_809C810: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_809C812: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_809C814: cyc -= 2; w16(r1 + 0, r0);
L_809C816: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_809C818: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809C81A: cyc -= 2; w16(r4 + 36, r0);
L_809C81C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809C81E: cyc -= 2; w8(r4 + 21, r0);
L_809C820: cyc -= 2; SUBS(r1, r1, 0x30u);
L_809C822: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809C824: cyc -= 2; w8(r1 + 0, r0);
L_809C826: cyc -= 2; r0 = 0x3000BF0u;
L_809C828: cyc -= 2; r0 = ldr16(r0 + 10);
L_809C82A: cyc -= 2; w16(r4 + 46, r0);
L_809C82C: cyc -= 2; r0 = 0x123u;
L_809C82E: cyc -= 2; r14 = 0x80A2832u;
L_809C830: cyc -= 2; { u32 t = r14 + 590; r14 = 0x809C833u; pc = t & ~1u; goto out; }
L_809C832: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C834: cyc -= 2; r14 = 0x8016838u;
L_809C836: cyc -= 2; { u32 t = r14 + 528; r14 = 0x809C839u; pc = t & ~1u; goto out; }
L_809C838: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C83A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809C83C: cyc -= 2; r14 = 0x8003840u;
L_809C83E: cyc -= 2; { u32 t = r14 + 2820; r14 = 0x809C841u; pc = t & ~1u; goto out; }
L_809C840: cyc -= 2; r0 = 0x95u; NZ(r0);
L_809C842: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809C844: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809C846: cyc -= 2; r14 = 0x80A184Au;
L_809C848: cyc -= 2; { u32 t = r14 + 2354; r14 = 0x809C84Bu; pc = t & ~1u; goto out; }
L_809C84A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809C84C: cyc -= 2; CMP(r5, 0x0u);
L_809C84E: cyc -= 2; if (fz) goto L_809C868;
L_809C850: cyc -= 2; w32(r5 + 80, r4);
L_809C852: cyc -= 2; r3 = 0x80u; NZ(r3);
L_809C854: cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
L_809C856: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C858: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809C85A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809C85C: cyc -= 2; r14 = 0x806E860u;
L_809C85E: cyc -= 2; { u32 t = r14 + 3112; r14 = 0x809C861u; pc = t & ~1u; goto out; }
L_809C860: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C862: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809C864: cyc -= 2; r14 = 0x806E868u;
L_809C866: cyc -= 2; { u32 t = r14 + 3208; r14 = 0x809C869u; pc = t & ~1u; goto out; }
L_809C868: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C86Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8446(void)
{
    REGS();
    switch (pc) {
    case 0x809C87Cu: goto L_809C87C;
    case 0x809C87Eu: goto L_809C87E;
    case 0x809C880u: goto L_809C880;
    case 0x809C882u: goto L_809C882;
    case 0x809C884u: goto L_809C884;
    case 0x809C886u: goto L_809C886;
    case 0x809C888u: goto L_809C888;
    case 0x809C88Au: goto L_809C88A;
    case 0x809C88Cu: goto L_809C88C;
    case 0x809C88Eu: goto L_809C88E;
    case 0x809C890u: goto L_809C890;
    case 0x809C892u: goto L_809C892;
    case 0x809C894u: goto L_809C894;
    case 0x809C896u: goto L_809C896;
    case 0x809C898u: goto L_809C898;
    case 0x809C89Au: goto L_809C89A;
    case 0x809C89Cu: goto L_809C89C;
    case 0x809C89Eu: goto L_809C89E;
    case 0x809C8A0u: goto L_809C8A0;
    case 0x809C8A2u: goto L_809C8A2;
    case 0x809C8A4u: goto L_809C8A4;
    case 0x809C8A6u: goto L_809C8A6;
    case 0x809C8A8u: goto L_809C8A8;
    case 0x809C8AAu: goto L_809C8AA;
    case 0x809C8ACu: goto L_809C8AC;
    case 0x809C8AEu: goto L_809C8AE;
    case 0x809C8B0u: goto L_809C8B0;
    case 0x809C8B2u: goto L_809C8B2;
    case 0x809C8B4u: goto L_809C8B4;
    case 0x809C8B6u: goto L_809C8B6;
    case 0x809C8B8u: goto L_809C8B8;
    case 0x809C8BAu: goto L_809C8BA;
    case 0x809C8BCu: goto L_809C8BC;
    default: goto bad;
    }
L_809C87C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809C87E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809C880: cyc -= 2; r14 = 0x806E884u;
L_809C882: cyc -= 2; { u32 t = r14 + 2136; r14 = 0x809C885u; pc = t & ~1u; goto out; }
L_809C884: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C886: cyc -= 2; ADDS(r0, r0, 0x68u);
L_809C888: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809C88A: cyc -= 2; r1 = ldrsh(r0 + r2);
L_809C88C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C88E: cyc -= 2; r14 = 0x8003892u;
L_809C890: cyc -= 2; { u32 t = r14 + 1994; r14 = 0x809C893u; pc = t & ~1u; goto out; }
L_809C892: cyc -= 2; r0 = rd8(r4 + 14);
L_809C894: cyc -= 2; CMP(r0, 0x0u);
L_809C896: cyc -= 2; if (fz) goto L_809C8A8;
L_809C898: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809C89A: cyc -= 2; w8(r4 + 14, r0);
L_809C89C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809C89E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_809C8A0: cyc -= 2; CMP(r0, 0x0u);
L_809C8A2: cyc -= 2; if (!fz) goto L_809C8B6;
L_809C8A4: cyc -= 2; w8(r4 + 15, r0);
L_809C8A6: cyc -= 2; goto L_809C8B6;
L_809C8A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C8AA: cyc -= 2; r14 = 0x80038AEu;
L_809C8AC: cyc -= 2; { u32 t = r14 + 2194; r14 = 0x809C8AFu; pc = t & ~1u; goto out; }
L_809C8AE: cyc -= 2; CMP(r0, 0x0u);
L_809C8B0: cyc -= 2; if (!fz) goto L_809C8B6;
L_809C8B2: cyc -= 2; r14 = 0x805D8B6u;
L_809C8B4: cyc -= 2; { u32 t = r14 + 2386; r14 = 0x809C8B7u; pc = t & ~1u; goto out; }
L_809C8B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C8B8: cyc -= 2; r14 = 0x80038BCu;
L_809C8BA: cyc -= 2; { u32 t = r14 + 2708; r14 = 0x809C8BDu; pc = t & ~1u; goto out; }
L_809C8BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C8BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8447(void)
{
    REGS();
    switch (pc) {
    case 0x809C8C0u: goto L_809C8C0;
    case 0x809C8C2u: goto L_809C8C2;
    case 0x809C8C4u: goto L_809C8C4;
    case 0x809C8C6u: goto L_809C8C6;
    case 0x809C8C8u: goto L_809C8C8;
    case 0x809C8CAu: goto L_809C8CA;
    case 0x809C8CCu: goto L_809C8CC;
    case 0x809C8CEu: goto L_809C8CE;
    case 0x809C8D0u: goto L_809C8D0;
    default: goto bad;
    }
L_809C8C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809C8C2: cyc -= 2; r2 = 0x812363Cu;
L_809C8C4: cyc -= 2; r1 = rd8(r0 + 12);
L_809C8C6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809C8C8: cyc -= 2; ADDS(r1, r1, r2);
L_809C8CA: cyc -= 2; r1 = ldr32(r1 + 0);
L_809C8CC: cyc -= 2; r14 = 0x80008D0u;
L_809C8CE: cyc -= 2; { u32 t = r14 + 1644; r14 = 0x809C8D1u; pc = t & ~1u; goto out; }
L_809C8D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C8D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8448(void)
{
    REGS();
    switch (pc) {
    case 0x809C8D8u: goto L_809C8D8;
    case 0x809C8DAu: goto L_809C8DA;
    case 0x809C8DCu: goto L_809C8DC;
    case 0x809C8DEu: goto L_809C8DE;
    case 0x809C8E0u: goto L_809C8E0;
    case 0x809C8E2u: goto L_809C8E2;
    case 0x809C8E4u: goto L_809C8E4;
    case 0x809C8E6u: goto L_809C8E6;
    case 0x809C8E8u: goto L_809C8E8;
    case 0x809C8EAu: goto L_809C8EA;
    case 0x809C8ECu: goto L_809C8EC;
    case 0x809C8EEu: goto L_809C8EE;
    case 0x809C8F0u: goto L_809C8F0;
    case 0x809C8F2u: goto L_809C8F2;
    case 0x809C8F4u: goto L_809C8F4;
    case 0x809C8F6u: goto L_809C8F6;
    case 0x809C8F8u: goto L_809C8F8;
    default: goto bad;
    }
L_809C8D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809C8DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809C8DC: cyc -= 2; r0 = rd8(r4 + 12);
L_809C8DE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809C8E0: cyc -= 2; w8(r4 + 12, r0);
L_809C8E2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809C8E4: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809C8E6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809C8E8: cyc -= 2; w8(r1 + 0, r0);
L_809C8EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C8EC: cyc -= 2; r14 = 0x80168F0u;
L_809C8EE: cyc -= 2; { u32 t = r14 + 344; r14 = 0x809C8F1u; pc = t & ~1u; goto out; }
L_809C8F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C8F2: cyc -= 2; r1 = 0x17u; NZ(r1);
L_809C8F4: cyc -= 2; r14 = 0x80038F8u;
L_809C8F6: cyc -= 2; { u32 t = r14 + 2636; r14 = 0x809C8F9u; pc = t & ~1u; goto out; }
L_809C8F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C8FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8449(void)
{
    REGS();
    switch (pc) {
    case 0x809C8FCu: goto L_809C8FC;
    case 0x809C8FEu: goto L_809C8FE;
    case 0x809C900u: goto L_809C900;
    case 0x809C902u: goto L_809C902;
    case 0x809C904u: goto L_809C904;
    case 0x809C906u: goto L_809C906;
    case 0x809C908u: goto L_809C908;
    case 0x809C90Au: goto L_809C90A;
    case 0x809C90Cu: goto L_809C90C;
    default: goto bad;
    }
L_809C8FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809C8FE: cyc -= 2; r2 = 0x8123644u;
L_809C900: cyc -= 2; r1 = rd8(r0 + 13);
L_809C902: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809C904: cyc -= 2; ADDS(r1, r1, r2);
L_809C906: cyc -= 2; r1 = ldr32(r1 + 0);
L_809C908: cyc -= 2; r14 = 0x800090Cu;
L_809C90A: cyc -= 2; { u32 t = r14 + 1584; r14 = 0x809C90Du; pc = t & ~1u; goto out; }
L_809C90C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C90Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8450(void)
{
    REGS();
    switch (pc) {
    case 0x809C914u: goto L_809C914;
    case 0x809C916u: goto L_809C916;
    case 0x809C918u: goto L_809C918;
    case 0x809C91Au: goto L_809C91A;
    case 0x809C91Cu: goto L_809C91C;
    case 0x809C91Eu: goto L_809C91E;
    case 0x809C920u: goto L_809C920;
    case 0x809C922u: goto L_809C922;
    case 0x809C924u: goto L_809C924;
    case 0x809C926u: goto L_809C926;
    case 0x809C928u: goto L_809C928;
    case 0x809C92Au: goto L_809C92A;
    case 0x809C92Cu: goto L_809C92C;
    case 0x809C92Eu: goto L_809C92E;
    case 0x809C930u: goto L_809C930;
    case 0x809C932u: goto L_809C932;
    case 0x809C934u: goto L_809C934;
    case 0x809C936u: goto L_809C936;
    case 0x809C938u: goto L_809C938;
    default: goto bad;
    }
L_809C914: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809C916: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809C918: cyc -= 2; r0 = ldr32(r1 + 80);
L_809C91A: cyc -= 2; CMP(r0, 0x0u);
L_809C91C: cyc -= 2; if (fz) goto L_809C938;
L_809C91E: cyc -= 2; r2 = rd8(r0 + 15);
L_809C920: cyc -= 2; CMP(r2, 0x0u);
L_809C922: cyc -= 2; if (fz) goto L_809C930;
L_809C924: cyc -= 2; r3 = 0x80u; NZ(r3);
L_809C926: cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
L_809C928: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809C92A: cyc -= 2; r14 = 0x806E92Eu;
L_809C92C: cyc -= 2; { u32 t = r14 + 2906; r14 = 0x809C92Fu; pc = t & ~1u; goto out; }
L_809C92E: cyc -= 2; goto L_809C938;
L_809C930: cyc -= 2; r0 = rd8(r1 + 13);
L_809C932: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809C934: cyc -= 2; w8(r1 + 13, r0);
L_809C936: cyc -= 2; w32(r1 + 32, r2);
L_809C938: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C93Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8451(void)
{
    REGS();
    switch (pc) {
    case 0x809C93Cu: goto L_809C93C;
    case 0x809C93Eu: goto L_809C93E;
    case 0x809C940u: goto L_809C940;
    case 0x809C942u: goto L_809C942;
    case 0x809C944u: goto L_809C944;
    case 0x809C946u: goto L_809C946;
    case 0x809C948u: goto L_809C948;
    case 0x809C94Au: goto L_809C94A;
    case 0x809C94Cu: goto L_809C94C;
    case 0x809C94Eu: goto L_809C94E;
    case 0x809C950u: goto L_809C950;
    case 0x809C952u: goto L_809C952;
    case 0x809C954u: goto L_809C954;
    case 0x809C956u: goto L_809C956;
    case 0x809C958u: goto L_809C958;
    case 0x809C95Au: goto L_809C95A;
    case 0x809C95Cu: goto L_809C95C;
    case 0x809C95Eu: goto L_809C95E;
    case 0x809C960u: goto L_809C960;
    case 0x809C962u: goto L_809C962;
    case 0x809C964u: goto L_809C964;
    case 0x809C966u: goto L_809C966;
    case 0x809C968u: goto L_809C968;
    case 0x809C96Au: goto L_809C96A;
    case 0x809C96Cu: goto L_809C96C;
    case 0x809C96Eu: goto L_809C96E;
    case 0x809C970u: goto L_809C970;
    case 0x809C972u: goto L_809C972;
    case 0x809C974u: goto L_809C974;
    case 0x809C976u: goto L_809C976;
    case 0x809C978u: goto L_809C978;
    case 0x809C97Au: goto L_809C97A;
    case 0x809C97Cu: goto L_809C97C;
    case 0x809C97Eu: goto L_809C97E;
    case 0x809C980u: goto L_809C980;
    default: goto bad;
    }
L_809C93C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809C93E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809C940: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_809C942: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_809C944: cyc -= 2; r14 = 0x8003948u;
L_809C946: cyc -= 2; { u32 t = r14 + 3132; r14 = 0x809C949u; pc = t & ~1u; goto out; }
L_809C948: cyc -= 2; CMP(r0, 0x1u);
L_809C94A: cyc -= 2; if (fc && !fz) goto L_809C980;
L_809C94C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809C94E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809C950: cyc -= 2; w8(r4 + 10, r0);
L_809C952: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809C954: cyc -= 2; w8(r4 + 12, r1);
L_809C956: cyc -= 2; w32(r4 + 52, r2);
L_809C958: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C95A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809C95C: cyc -= 2; w8(r0 + 0, r1);
L_809C95E: cyc -= 2; r0 = 0x45u; NZ(r0);
L_809C960: cyc -= 2; r14 = 0x807B964u;
L_809C962: cyc -= 2; { u32 t = r14 + 3444; r14 = 0x809C965u; pc = t & ~1u; goto out; }
L_809C964: cyc -= 2; r0 = 0x72u; NZ(r0);
L_809C966: cyc -= 2; r14 = 0x80A296Au;
L_809C968: cyc -= 2; { u32 t = r14 + 278; r14 = 0x809C96Bu; pc = t & ~1u; goto out; }
L_809C96A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C96C: cyc -= 2; r1 = 0x11u; NZ(r1);
L_809C96E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809C970: cyc -= 2; r14 = 0x80A1974u;
L_809C972: cyc -= 2; { u32 t = r14 + 2132; r14 = 0x809C975u; pc = t & ~1u; goto out; }
L_809C974: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809C976: cyc -= 2; CMP(r1, 0x0u);
L_809C978: cyc -= 2; if (fz) goto L_809C980;
L_809C97A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C97C: cyc -= 2; r14 = 0x806E980u;
L_809C97E: cyc -= 2; { u32 t = r14 + 2968; r14 = 0x809C981u; pc = t & ~1u; goto out; }
L_809C980: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C982u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8452(void)
{
    REGS();
    switch (pc) {
    case 0x809C984u: goto L_809C984;
    case 0x809C986u: goto L_809C986;
    case 0x809C988u: goto L_809C988;
    case 0x809C98Au: goto L_809C98A;
    case 0x809C98Cu: goto L_809C98C;
    case 0x809C98Eu: goto L_809C98E;
    case 0x809C990u: goto L_809C990;
    case 0x809C992u: goto L_809C992;
    case 0x809C994u: goto L_809C994;
    default: goto bad;
    }
L_809C984: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809C986: cyc -= 2; r2 = 0x812364Cu;
L_809C988: cyc -= 2; r1 = rd8(r0 + 12);
L_809C98A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809C98C: cyc -= 2; ADDS(r1, r1, r2);
L_809C98E: cyc -= 2; r1 = ldr32(r1 + 0);
L_809C990: cyc -= 2; r14 = 0x8000994u;
L_809C992: cyc -= 2; { u32 t = r14 + 1448; r14 = 0x809C995u; pc = t & ~1u; goto out; }
L_809C994: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C996u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8453(void)
{
    REGS();
    switch (pc) {
    case 0x809C99Cu: goto L_809C99C;
    case 0x809C99Eu: goto L_809C99E;
    case 0x809C9A0u: goto L_809C9A0;
    case 0x809C9A2u: goto L_809C9A2;
    case 0x809C9A4u: goto L_809C9A4;
    case 0x809C9A6u: goto L_809C9A6;
    case 0x809C9A8u: goto L_809C9A8;
    case 0x809C9AAu: goto L_809C9AA;
    case 0x809C9ACu: goto L_809C9AC;
    case 0x809C9AEu: goto L_809C9AE;
    case 0x809C9B0u: goto L_809C9B0;
    case 0x809C9B2u: goto L_809C9B2;
    case 0x809C9B4u: goto L_809C9B4;
    case 0x809C9B6u: goto L_809C9B6;
    case 0x809C9B8u: goto L_809C9B8;
    case 0x809C9BAu: goto L_809C9BA;
    case 0x809C9BCu: goto L_809C9BC;
    default: goto bad;
    }
L_809C99C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809C99E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809C9A0: cyc -= 2; r0 = rd8(r4 + 12);
L_809C9A2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809C9A4: cyc -= 2; w8(r4 + 12, r0);
L_809C9A6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809C9A8: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809C9AA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809C9AC: cyc -= 2; w8(r1 + 0, r0);
L_809C9AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C9B0: cyc -= 2; r14 = 0x80169B4u;
L_809C9B2: cyc -= 2; { u32 t = r14 + 148; r14 = 0x809C9B5u; pc = t & ~1u; goto out; }
L_809C9B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809C9B6: cyc -= 2; r1 = 0x17u; NZ(r1);
L_809C9B8: cyc -= 2; r14 = 0x80039BCu;
L_809C9BA: cyc -= 2; { u32 t = r14 + 2440; r14 = 0x809C9BDu; pc = t & ~1u; goto out; }
L_809C9BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809C9BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8454(void)
{
    REGS();
    switch (pc) {
    case 0x809C9C0u: goto L_809C9C0;
    case 0x809C9C2u: goto L_809C9C2;
    case 0x809C9C4u: goto L_809C9C4;
    case 0x809C9C6u: goto L_809C9C6;
    case 0x809C9C8u: goto L_809C9C8;
    case 0x809C9CAu: goto L_809C9CA;
    case 0x809C9CCu: goto L_809C9CC;
    case 0x809C9CEu: goto L_809C9CE;
    case 0x809C9D0u: goto L_809C9D0;
    case 0x809C9D2u: goto L_809C9D2;
    case 0x809C9D4u: goto L_809C9D4;
    case 0x809C9D6u: goto L_809C9D6;
    default: goto bad;
    }
L_809C9C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809C9C2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809C9C4: cyc -= 2; r0 = 0x3003F80u;
L_809C9C6: cyc -= 2; r0 = ldr32(r0 + 48);
L_809C9C8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809C9CA: cyc -= 2; r0 &= r1; NZ(r0);
L_809C9CC: cyc -= 2; CMP(r0, 0x0u);
L_809C9CE: cyc -= 2; if (fz) { pc = 0x809C9DCu; goto out; }
L_809C9D0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809C9D2: cyc -= 2; r14 = 0x80039D6u;
L_809C9D4: cyc -= 2; { u32 t = r14 + 2846; r14 = 0x809C9D7u; pc = t & ~1u; goto out; }
L_809C9D6: cyc -= 2; { pc = 0x809CA00u; goto out; }
    pc = 0x809C9D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8455(void)
{
    REGS();
    switch (pc) {
    case 0x809C9DCu: goto L_809C9DC;
    case 0x809C9DEu: goto L_809C9DE;
    case 0x809C9E0u: goto L_809C9E0;
    case 0x809C9E2u: goto L_809C9E2;
    case 0x809C9E4u: goto L_809C9E4;
    case 0x809C9E6u: goto L_809C9E6;
    case 0x809C9E8u: goto L_809C9E8;
    case 0x809C9EAu: goto L_809C9EA;
    case 0x809C9ECu: goto L_809C9EC;
    case 0x809C9EEu: goto L_809C9EE;
    case 0x809C9F0u: goto L_809C9F0;
    case 0x809C9F2u: goto L_809C9F2;
    case 0x809C9F4u: goto L_809C9F4;
    case 0x809C9F6u: goto L_809C9F6;
    case 0x809C9F8u: goto L_809C9F8;
    case 0x809C9FAu: goto L_809C9FA;
    case 0x809C9FCu: goto L_809C9FC;
    case 0x809C9FEu: goto L_809C9FE;
    case 0x809CA00u: goto L_809CA00;
    default: goto bad;
    }
L_809C9DC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809C9DE: cyc -= 2; r14 = 0x80169E2u;
L_809C9E0: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x809C9E3u; pc = t & ~1u; goto out; }
L_809C9E2: cyc -= 2; CMP(r0, 0x0u);
L_809C9E4: cyc -= 2; if (fz) goto L_809CA00;
L_809C9E6: cyc -= 2; r0 = 0x17u; NZ(r0);
L_809C9E8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809C9EA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809C9EC: cyc -= 2; r14 = 0x80A69F0u;
L_809C9EE: cyc -= 2; { u32 t = r14 + 2568; r14 = 0x809C9F1u; pc = t & ~1u; goto out; }
L_809C9F0: cyc -= 2; r0 = 0x2002A40u;
L_809C9F2: cyc -= 2; r1 = ldr32(r0 + 64);
L_809C9F4: cyc -= 2; r2 = 0x80u; NZ(r2);
L_809C9F6: cyc -= 2; { u32 v = r2; fc = (v >> 11) & 1; r2 = v << 21; NZ(r2); }
L_809C9F8: cyc -= 2; r1 |= r2; NZ(r1);
L_809C9FA: cyc -= 2; w32(r0 + 64, r1);
L_809C9FC: cyc -= 2; r14 = 0x805DA00u;
L_809C9FE: cyc -= 2; { u32 t = r14 + 2056; r14 = 0x809CA01u; pc = t & ~1u; goto out; }
L_809CA00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809CA02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8456(void)
{
    REGS();
    switch (pc) {
    case 0x809CA08u: goto L_809CA08;
    case 0x809CA0Au: goto L_809CA0A;
    case 0x809CA0Cu: goto L_809CA0C;
    case 0x809CA0Eu: goto L_809CA0E;
    case 0x809CA10u: goto L_809CA10;
    case 0x809CA12u: goto L_809CA12;
    case 0x809CA14u: goto L_809CA14;
    case 0x809CA16u: goto L_809CA16;
    case 0x809CA18u: goto L_809CA18;
    case 0x809CA1Au: goto L_809CA1A;
    case 0x809CA1Cu: goto L_809CA1C;
    case 0x809CA1Eu: goto L_809CA1E;
    case 0x809CA20u: goto L_809CA20;
    case 0x809CA22u: goto L_809CA22;
    case 0x809CA24u: goto L_809CA24;
    case 0x809CA26u: goto L_809CA26;
    case 0x809CA28u: goto L_809CA28;
    case 0x809CA2Au: goto L_809CA2A;
    case 0x809CA2Cu: goto L_809CA2C;
    case 0x809CA2Eu: goto L_809CA2E;
    case 0x809CA30u: goto L_809CA30;
    case 0x809CA32u: goto L_809CA32;
    case 0x809CA34u: goto L_809CA34;
    case 0x809CA36u: goto L_809CA36;
    case 0x809CA38u: goto L_809CA38;
    case 0x809CA3Au: goto L_809CA3A;
    case 0x809CA3Cu: goto L_809CA3C;
    case 0x809CA3Eu: goto L_809CA3E;
    case 0x809CA40u: goto L_809CA40;
    case 0x809CA42u: goto L_809CA42;
    case 0x809CA44u: goto L_809CA44;
    case 0x809CA46u: goto L_809CA46;
    case 0x809CA48u: goto L_809CA48;
    case 0x809CA4Au: goto L_809CA4A;
    case 0x809CA4Cu: goto L_809CA4C;
    case 0x809CA4Eu: goto L_809CA4E;
    case 0x809CA50u: goto L_809CA50;
    case 0x809CA52u: goto L_809CA52;
    case 0x809CA54u: goto L_809CA54;
    case 0x809CA56u: goto L_809CA56;
    case 0x809CA58u: goto L_809CA58;
    case 0x809CA5Au: goto L_809CA5A;
    case 0x809CA5Cu: goto L_809CA5C;
    case 0x809CA5Eu: goto L_809CA5E;
    case 0x809CA60u: goto L_809CA60;
    case 0x809CA62u: goto L_809CA62;
    case 0x809CA64u: goto L_809CA64;
    case 0x809CA66u: goto L_809CA66;
    case 0x809CA68u: goto L_809CA68;
    case 0x809CA6Au: goto L_809CA6A;
    case 0x809CA6Cu: goto L_809CA6C;
    case 0x809CA6Eu: goto L_809CA6E;
    case 0x809CA70u: goto L_809CA70;
    case 0x809CA72u: goto L_809CA72;
    case 0x809CA74u: goto L_809CA74;
    case 0x809CA76u: goto L_809CA76;
    case 0x809CA78u: goto L_809CA78;
    case 0x809CA7Au: goto L_809CA7A;
    case 0x809CA7Cu: goto L_809CA7C;
    case 0x809CA7Eu: goto L_809CA7E;
    default: goto bad;
    }
L_809CA08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809CA0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809CA0C: cyc -= 2; r0 = rd8(r4 + 12);
L_809CA0E: cyc -= 2; CMP(r0, 0x0u);
L_809CA10: cyc -= 2; if (!fz) goto L_809CA2C;
L_809CA12: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809CA14: cyc -= 2; w8(r4 + 12, r0);
L_809CA16: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809CA18: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809CA1A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809CA1C: cyc -= 2; w8(r1 + 0, r0);
L_809CA1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809CA20: cyc -= 2; r14 = 0x8016A24u;
L_809CA22: cyc -= 2; { u32 t = r14 + 36; r14 = 0x809CA25u; pc = t & ~1u; goto out; }
L_809CA24: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809CA26: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_809CA28: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809CA2A: cyc -= 2; w8(r1 + 0, r0);
L_809CA2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809CA2E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_809CA30: cyc -= 2; r1 = rd8(r0 + 0);
L_809CA32: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809CA34: cyc -= 2; r0 &= r1; NZ(r0);
L_809CA36: cyc -= 2; CMP(r0, 0x0u);
L_809CA38: cyc -= 2; if (fz) goto L_809CA78;
L_809CA3A: cyc -= 2; r14 = 0x8000A3Eu;
L_809CA3C: cyc -= 2; { u32 t = r14 + 1114; r14 = 0x809CA3Fu; pc = t & ~1u; goto out; }
L_809CA3E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809CA40: cyc -= 2; r1 &= r0; NZ(r1);
L_809CA42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809CA44: cyc -= 2; r14 = 0x8003A48u;
L_809CA46: cyc -= 2; { u32 t = r14 + 2224; r14 = 0x809CA49u; pc = t & ~1u; goto out; }
L_809CA48: cyc -= 2; r14 = 0x8000A4Cu;
L_809CA4A: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x809CA4Du; pc = t & ~1u; goto out; }
L_809CA4C: cyc -= 2; r1 = 0xFu; NZ(r1);
L_809CA4E: cyc -= 2; r0 &= r1; NZ(r0);
L_809CA50: cyc -= 2; ADDS(r0, r0, 0x10u);
L_809CA52: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809CA54: cyc -= 2; ADDS(r1, r1, 0x59u);
L_809CA56: cyc -= 2; w8(r1 + 0, r0);
L_809CA58: cyc -= 2; r1 = rd8(r4 + 24);
L_809CA5A: cyc -= 2; r0 = 0x41u; NZ(r0);
L_809CA5C: cyc -= 2; SUBS(r0, 0u, r0);
L_809CA5E: cyc -= 2; r0 &= r1; NZ(r0);
L_809CA60: cyc -= 2; w8(r4 + 24, r0);
L_809CA62: cyc -= 2; r14 = 0x8000A66u;
L_809CA64: cyc -= 2; { u32 t = r14 + 1074; r14 = 0x809CA67u; pc = t & ~1u; goto out; }
L_809CA66: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809CA68: cyc -= 2; r1 &= r0; NZ(r1);
L_809CA6A: cyc -= 2; CMP(r1, 0x0u);
L_809CA6C: cyc -= 2; if (fz) goto L_809CA7E;
L_809CA6E: cyc -= 2; r0 = rd8(r4 + 24);
L_809CA70: cyc -= 2; r1 = 0x40u; NZ(r1);
L_809CA72: cyc -= 2; r0 |= r1; NZ(r0);
L_809CA74: cyc -= 2; w8(r4 + 24, r0);
L_809CA76: cyc -= 2; goto L_809CA7E;
L_809CA78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809CA7A: cyc -= 2; r14 = 0x8003A7Eu;
L_809CA7C: cyc -= 2; { u32 t = r14 + 2190; r14 = 0x809CA7Fu; pc = t & ~1u; goto out; }
L_809CA7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809CA80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8457(void)
{
    REGS();
    switch (pc) {
    case 0x809CA80u: goto L_809CA80;
    case 0x809CA82u: goto L_809CA82;
    case 0x809CA84u: goto L_809CA84;
    case 0x809CA86u: goto L_809CA86;
    case 0x809CA88u: goto L_809CA88;
    case 0x809CA8Au: goto L_809CA8A;
    case 0x809CA8Cu: goto L_809CA8C;
    case 0x809CA8Eu: goto L_809CA8E;
    case 0x809CA90u: goto L_809CA90;
    case 0x809CA92u: goto L_809CA92;
    case 0x809CA94u: goto L_809CA94;
    case 0x809CA96u: goto L_809CA96;
    case 0x809CA98u: goto L_809CA98;
    case 0x809CA9Au: goto L_809CA9A;
    case 0x809CA9Cu: goto L_809CA9C;
    case 0x809CA9Eu: goto L_809CA9E;
    case 0x809CAA0u: goto L_809CAA0;
    case 0x809CAA2u: goto L_809CAA2;
    case 0x809CAA4u: goto L_809CAA4;
    case 0x809CAA6u: goto L_809CAA6;
    case 0x809CAA8u: goto L_809CAA8;
    case 0x809CAAAu: goto L_809CAAA;
    case 0x809CAACu: goto L_809CAAC;
    case 0x809CAAEu: goto L_809CAAE;
    default: goto bad;
    }
L_809CA80: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809CA82: cyc -= 2; r7 = r10;
L_809CA84: cyc -= 2; r6 = r9;
L_809CA86: cyc -= 2; r5 = r8_;
L_809CA88: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_809CA8A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809CA8C: cyc -= 2; r0 = rd8(r5 + 12);
L_809CA8E: cyc -= 2; r9 = r0;
L_809CA90: cyc -= 2; CMP(r0, 0x0u);
L_809CA92: cyc -= 2; if (fz) { pc = 0x809CAB4u; goto out; }
L_809CA94: cyc -= 2; CMP(r0, 0x1u);
L_809CA96: cyc -= 2; if (fz) { pc = 0x809CB40u; goto out; }
L_809CA98: cyc -= 2; r14 = 0x8077A9Cu;
L_809CA9A: cyc -= 2; { u32 t = r14 + 2776; r14 = 0x809CA9Du; pc = t & ~1u; goto out; }
L_809CA9C: cyc -= 2; r2 = 0x3001160u;
L_809CA9E: cyc -= 2; r1 = rd8(r2 + 24);
L_809CAA0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809CAA2: cyc -= 2; SUBS(r0, 0u, r0);
L_809CAA4: cyc -= 2; r0 &= r1; NZ(r0);
L_809CAA6: cyc -= 2; w8(r2 + 24, r0);
L_809CAA8: cyc -= 2; r1 = 0x68u; NZ(r1);
L_809CAAA: cyc -= 2; ADDS(r1, r1, r5);
L_809CAAC: cyc -= 2; r8_ = r1;
L_809CAAE: cyc -= 2; { pc = 0x809CC38u; goto out; }
    pc = 0x809CAB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8458(void)
{
    REGS();
    switch (pc) {
    case 0x809CAB4u: goto L_809CAB4;
    case 0x809CAB6u: goto L_809CAB6;
    case 0x809CAB8u: goto L_809CAB8;
    case 0x809CABAu: goto L_809CABA;
    case 0x809CABCu: goto L_809CABC;
    case 0x809CABEu: goto L_809CABE;
    case 0x809CAC0u: goto L_809CAC0;
    case 0x809CAC2u: goto L_809CAC2;
    case 0x809CAC4u: goto L_809CAC4;
    case 0x809CAC6u: goto L_809CAC6;
    case 0x809CAC8u: goto L_809CAC8;
    case 0x809CACAu: goto L_809CACA;
    case 0x809CACCu: goto L_809CACC;
    case 0x809CACEu: goto L_809CACE;
    case 0x809CAD0u: goto L_809CAD0;
    case 0x809CAD2u: goto L_809CAD2;
    case 0x809CAD4u: goto L_809CAD4;
    case 0x809CAD6u: goto L_809CAD6;
    case 0x809CAD8u: goto L_809CAD8;
    case 0x809CADAu: goto L_809CADA;
    case 0x809CADCu: goto L_809CADC;
    case 0x809CADEu: goto L_809CADE;
    case 0x809CAE0u: goto L_809CAE0;
    case 0x809CAE2u: goto L_809CAE2;
    case 0x809CAE4u: goto L_809CAE4;
    case 0x809CAE6u: goto L_809CAE6;
    case 0x809CAE8u: goto L_809CAE8;
    case 0x809CAEAu: goto L_809CAEA;
    case 0x809CAECu: goto L_809CAEC;
    case 0x809CAEEu: goto L_809CAEE;
    case 0x809CAF0u: goto L_809CAF0;
    case 0x809CAF2u: goto L_809CAF2;
    case 0x809CAF4u: goto L_809CAF4;
    case 0x809CAF6u: goto L_809CAF6;
    case 0x809CAF8u: goto L_809CAF8;
    case 0x809CAFAu: goto L_809CAFA;
    case 0x809CAFCu: goto L_809CAFC;
    case 0x809CAFEu: goto L_809CAFE;
    case 0x809CB00u: goto L_809CB00;
    case 0x809CB02u: goto L_809CB02;
    case 0x809CB04u: goto L_809CB04;
    case 0x809CB06u: goto L_809CB06;
    case 0x809CB08u: goto L_809CB08;
    case 0x809CB0Au: goto L_809CB0A;
    case 0x809CB0Cu: goto L_809CB0C;
    case 0x809CB0Eu: goto L_809CB0E;
    case 0x809CB10u: goto L_809CB10;
    case 0x809CB12u: goto L_809CB12;
    case 0x809CB14u: goto L_809CB14;
    case 0x809CB16u: goto L_809CB16;
    case 0x809CB18u: goto L_809CB18;
    case 0x809CB1Au: goto L_809CB1A;
    case 0x809CB1Cu: goto L_809CB1C;
    case 0x809CB1Eu: goto L_809CB1E;
    case 0x809CB20u: goto L_809CB20;
    case 0x809CB22u: goto L_809CB22;
    case 0x809CB24u: goto L_809CB24;
    case 0x809CB26u: goto L_809CB26;
    case 0x809CB28u: goto L_809CB28;
    case 0x809CB2Au: goto L_809CB2A;
    case 0x809CB2Cu: goto L_809CB2C;
    case 0x809CB2Eu: goto L_809CB2E;
    default: goto bad;
    }
L_809CAB4: cyc -= 2; r1 = rd8(r5 + 14);
L_809CAB6: cyc -= 2; CMP(r1, 0x0u);
L_809CAB8: cyc -= 2; if (fz) goto L_809CAC4;
L_809CABA: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_809CABC: cyc -= 2; w8(r5 + 30, r0);
L_809CABE: cyc -= 2; SUBS(r0, r1, 0x1u);
L_809CAC0: cyc -= 2; w8(r5 + 14, r0);
L_809CAC2: cyc -= 2; { pc = 0x809CD18u; goto out; }
L_809CAC4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809CAC6: cyc -= 2; w8(r5 + 12, r1);
L_809CAC8: cyc -= 2; r2 = r9;
L_809CACA: cyc -= 2; w32(r5 + 32, r2);
L_809CACC: cyc -= 2; r0 = 0xFFEC0000u;
L_809CACE: cyc -= 2; w32(r5 + 52, r0);
L_809CAD0: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_809CAD2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809CAD4: cyc -= 2; w16(r5 + 36, r0);
L_809CAD6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809CAD8: cyc -= 2; w8(r5 + 21, r0);
L_809CADA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CADC: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809CADE: cyc -= 2; w8(r0 + 0, r1);
L_809CAE0: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809CAE2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809CAE4: cyc -= 2; r1 = rd8(r2 + 0);
L_809CAE6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809CAE8: cyc -= 2; SUBS(r0, 0u, r0);
L_809CAEA: cyc -= 2; r0 &= r1; NZ(r0);
L_809CAEC: cyc -= 2; w8(r2 + 0, r0);
L_809CAEE: cyc -= 2; r2 = rd8(r5 + 25);
L_809CAF0: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_809CAF2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809CAF4: cyc -= 2; r0 &= r2; NZ(r0);
L_809CAF6: cyc -= 2; w8(r5 + 25, r0);
L_809CAF8: cyc -= 2; r0 = rd8(r5 + 27);
L_809CAFA: cyc -= 2; r1 &= r0; NZ(r1);
L_809CAFC: cyc -= 2; r0 = 0x40u; NZ(r0);
L_809CAFE: cyc -= 2; r1 |= r0; NZ(r1);
L_809CB00: cyc -= 2; w8(r5 + 27, r1);
L_809CB02: cyc -= 2; r0 = 0x3000BF0u;
L_809CB04: cyc -= 2; r0 = ldr16(r0 + 10);
L_809CB06: cyc -= 2; w16(r5 + 46, r0);
L_809CB08: cyc -= 2; r0 = 0x3001160u;
L_809CB0A: cyc -= 2; r0 = ldr16(r0 + 50);
L_809CB0C: cyc -= 2; w16(r5 + 50, r0);
L_809CB0E: cyc -= 2; r3 = r9;
L_809CB10: cyc -= 2; w32(r5 + 84, r3);
L_809CB12: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CB14: cyc -= 2; r1 = 0x6u; NZ(r1);
L_809CB16: cyc -= 2; r14 = 0x805DB1Au;
L_809CB18: cyc -= 2; { u32 t = r14 + 782; r14 = 0x809CB1Bu; pc = t & ~1u; goto out; }
L_809CB1A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CB1C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809CB1E: cyc -= 2; r14 = 0x8003B22u;
L_809CB20: cyc -= 2; { u32 t = r14 + 2082; r14 = 0x809CB23u; pc = t & ~1u; goto out; }
L_809CB22: cyc -= 2; r0 = 0x123u;
L_809CB24: cyc -= 2; r14 = 0x80A1B28u;
L_809CB26: cyc -= 2; { u32 t = r14 + 3928; r14 = 0x809CB29u; pc = t & ~1u; goto out; }
L_809CB28: cyc -= 2; r0 = 0x68u; NZ(r0);
L_809CB2A: cyc -= 2; ADDS(r0, r0, r5);
L_809CB2C: cyc -= 2; r8_ = r0;
L_809CB2E: cyc -= 2; { pc = 0x809CC38u; goto out; }
    pc = 0x809CB30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8459(void)
{
    REGS();
    switch (pc) {
    case 0x809CB40u: goto L_809CB40;
    case 0x809CB42u: goto L_809CB42;
    case 0x809CB44u: goto L_809CB44;
    case 0x809CB46u: goto L_809CB46;
    case 0x809CB48u: goto L_809CB48;
    case 0x809CB4Au: goto L_809CB4A;
    case 0x809CB4Cu: goto L_809CB4C;
    case 0x809CB4Eu: goto L_809CB4E;
    case 0x809CB50u: goto L_809CB50;
    case 0x809CB52u: goto L_809CB52;
    case 0x809CB54u: goto L_809CB54;
    case 0x809CB56u: goto L_809CB56;
    case 0x809CB58u: goto L_809CB58;
    case 0x809CB5Au: goto L_809CB5A;
    case 0x809CB5Cu: goto L_809CB5C;
    case 0x809CB5Eu: goto L_809CB5E;
    case 0x809CB60u: goto L_809CB60;
    case 0x809CB62u: goto L_809CB62;
    case 0x809CB64u: goto L_809CB64;
    case 0x809CB66u: goto L_809CB66;
    case 0x809CB68u: goto L_809CB68;
    case 0x809CB6Au: goto L_809CB6A;
    case 0x809CB6Cu: goto L_809CB6C;
    case 0x809CB6Eu: goto L_809CB6E;
    case 0x809CB70u: goto L_809CB70;
    case 0x809CB72u: goto L_809CB72;
    case 0x809CB74u: goto L_809CB74;
    case 0x809CB76u: goto L_809CB76;
    case 0x809CB78u: goto L_809CB78;
    case 0x809CB7Au: goto L_809CB7A;
    case 0x809CB7Cu: goto L_809CB7C;
    case 0x809CB7Eu: goto L_809CB7E;
    case 0x809CB80u: goto L_809CB80;
    case 0x809CB82u: goto L_809CB82;
    case 0x809CB84u: goto L_809CB84;
    case 0x809CB86u: goto L_809CB86;
    case 0x809CB88u: goto L_809CB88;
    case 0x809CB8Au: goto L_809CB8A;
    case 0x809CB8Cu: goto L_809CB8C;
    case 0x809CB8Eu: goto L_809CB8E;
    case 0x809CB90u: goto L_809CB90;
    case 0x809CB92u: goto L_809CB92;
    case 0x809CB94u: goto L_809CB94;
    case 0x809CB96u: goto L_809CB96;
    case 0x809CB98u: goto L_809CB98;
    case 0x809CB9Au: goto L_809CB9A;
    case 0x809CB9Cu: goto L_809CB9C;
    case 0x809CB9Eu: goto L_809CB9E;
    case 0x809CBA0u: goto L_809CBA0;
    case 0x809CBA2u: goto L_809CBA2;
    case 0x809CBA4u: goto L_809CBA4;
    case 0x809CBA6u: goto L_809CBA6;
    case 0x809CBA8u: goto L_809CBA8;
    case 0x809CBAAu: goto L_809CBAA;
    case 0x809CBACu: goto L_809CBAC;
    case 0x809CBAEu: goto L_809CBAE;
    case 0x809CBB0u: goto L_809CBB0;
    case 0x809CBB2u: goto L_809CBB2;
    case 0x809CBB4u: goto L_809CBB4;
    case 0x809CBB6u: goto L_809CBB6;
    case 0x809CBB8u: goto L_809CBB8;
    case 0x809CBBAu: goto L_809CBBA;
    case 0x809CBBCu: goto L_809CBBC;
    case 0x809CBBEu: goto L_809CBBE;
    case 0x809CBC0u: goto L_809CBC0;
    case 0x809CBC2u: goto L_809CBC2;
    case 0x809CBC4u: goto L_809CBC4;
    case 0x809CBC6u: goto L_809CBC6;
    case 0x809CBC8u: goto L_809CBC8;
    case 0x809CBCAu: goto L_809CBCA;
    case 0x809CBCCu: goto L_809CBCC;
    case 0x809CBCEu: goto L_809CBCE;
    case 0x809CBD0u: goto L_809CBD0;
    case 0x809CBD2u: goto L_809CBD2;
    case 0x809CBD4u: goto L_809CBD4;
    case 0x809CBD6u: goto L_809CBD6;
    case 0x809CBD8u: goto L_809CBD8;
    case 0x809CBDAu: goto L_809CBDA;
    case 0x809CBDCu: goto L_809CBDC;
    case 0x809CBDEu: goto L_809CBDE;
    case 0x809CBE0u: goto L_809CBE0;
    case 0x809CBE2u: goto L_809CBE2;
    case 0x809CBE4u: goto L_809CBE4;
    case 0x809CBE6u: goto L_809CBE6;
    case 0x809CBE8u: goto L_809CBE8;
    case 0x809CBEAu: goto L_809CBEA;
    case 0x809CBECu: goto L_809CBEC;
    case 0x809CBEEu: goto L_809CBEE;
    case 0x809CBF0u: goto L_809CBF0;
    case 0x809CBF2u: goto L_809CBF2;
    case 0x809CBF4u: goto L_809CBF4;
    case 0x809CBF6u: goto L_809CBF6;
    case 0x809CBF8u: goto L_809CBF8;
    case 0x809CBFAu: goto L_809CBFA;
    case 0x809CBFCu: goto L_809CBFC;
    case 0x809CBFEu: goto L_809CBFE;
    case 0x809CC00u: goto L_809CC00;
    case 0x809CC02u: goto L_809CC02;
    case 0x809CC04u: goto L_809CC04;
    case 0x809CC06u: goto L_809CC06;
    case 0x809CC08u: goto L_809CC08;
    case 0x809CC0Au: goto L_809CC0A;
    case 0x809CC0Cu: goto L_809CC0C;
    case 0x809CC0Eu: goto L_809CC0E;
    case 0x809CC10u: goto L_809CC10;
    case 0x809CC12u: goto L_809CC12;
    case 0x809CC14u: goto L_809CC14;
    case 0x809CC16u: goto L_809CC16;
    case 0x809CC18u: goto L_809CC18;
    case 0x809CC1Au: goto L_809CC1A;
    case 0x809CC1Cu: goto L_809CC1C;
    case 0x809CC1Eu: goto L_809CC1E;
    case 0x809CC20u: goto L_809CC20;
    case 0x809CC22u: goto L_809CC22;
    case 0x809CC24u: goto L_809CC24;
    case 0x809CC26u: goto L_809CC26;
    case 0x809CC28u: goto L_809CC28;
    case 0x809CC2Au: goto L_809CC2A;
    case 0x809CC2Cu: goto L_809CC2C;
    case 0x809CC2Eu: goto L_809CC2E;
    case 0x809CC30u: goto L_809CC30;
    case 0x809CC32u: goto L_809CC32;
    case 0x809CC34u: goto L_809CC34;
    case 0x809CC36u: goto L_809CC36;
    case 0x809CC38u: goto L_809CC38;
    case 0x809CC3Au: goto L_809CC3A;
    case 0x809CC3Cu: goto L_809CC3C;
    case 0x809CC3Eu: goto L_809CC3E;
    case 0x809CC40u: goto L_809CC40;
    case 0x809CC42u: goto L_809CC42;
    case 0x809CC44u: goto L_809CC44;
    case 0x809CC46u: goto L_809CC46;
    case 0x809CC48u: goto L_809CC48;
    case 0x809CC4Au: goto L_809CC4A;
    case 0x809CC4Cu: goto L_809CC4C;
    case 0x809CC4Eu: goto L_809CC4E;
    case 0x809CC50u: goto L_809CC50;
    case 0x809CC52u: goto L_809CC52;
    case 0x809CC54u: goto L_809CC54;
    case 0x809CC56u: goto L_809CC56;
    case 0x809CC58u: goto L_809CC58;
    case 0x809CC5Au: goto L_809CC5A;
    case 0x809CC5Cu: goto L_809CC5C;
    case 0x809CC5Eu: goto L_809CC5E;
    case 0x809CC60u: goto L_809CC60;
    case 0x809CC62u: goto L_809CC62;
    case 0x809CC64u: goto L_809CC64;
    case 0x809CC66u: goto L_809CC66;
    case 0x809CC68u: goto L_809CC68;
    case 0x809CC6Au: goto L_809CC6A;
    case 0x809CC6Cu: goto L_809CC6C;
    case 0x809CC6Eu: goto L_809CC6E;
    case 0x809CC70u: goto L_809CC70;
    case 0x809CC72u: goto L_809CC72;
    case 0x809CC74u: goto L_809CC74;
    case 0x809CC76u: goto L_809CC76;
    case 0x809CC78u: goto L_809CC78;
    case 0x809CC7Au: goto L_809CC7A;
    case 0x809CC7Cu: goto L_809CC7C;
    case 0x809CC7Eu: goto L_809CC7E;
    case 0x809CC80u: goto L_809CC80;
    case 0x809CC82u: goto L_809CC82;
    case 0x809CC84u: goto L_809CC84;
    case 0x809CC86u: goto L_809CC86;
    case 0x809CC88u: goto L_809CC88;
    case 0x809CC8Au: goto L_809CC8A;
    case 0x809CC8Cu: goto L_809CC8C;
    case 0x809CC8Eu: goto L_809CC8E;
    case 0x809CC90u: goto L_809CC90;
    case 0x809CC92u: goto L_809CC92;
    case 0x809CC94u: goto L_809CC94;
    case 0x809CC96u: goto L_809CC96;
    case 0x809CC98u: goto L_809CC98;
    case 0x809CC9Au: goto L_809CC9A;
    case 0x809CC9Cu: goto L_809CC9C;
    case 0x809CC9Eu: goto L_809CC9E;
    case 0x809CCA0u: goto L_809CCA0;
    case 0x809CCA2u: goto L_809CCA2;
    case 0x809CCA4u: goto L_809CCA4;
    case 0x809CCA6u: goto L_809CCA6;
    case 0x809CCA8u: goto L_809CCA8;
    case 0x809CCAAu: goto L_809CCAA;
    case 0x809CCACu: goto L_809CCAC;
    case 0x809CCAEu: goto L_809CCAE;
    case 0x809CCB0u: goto L_809CCB0;
    case 0x809CCB2u: goto L_809CCB2;
    case 0x809CCB4u: goto L_809CCB4;
    case 0x809CCB6u: goto L_809CCB6;
    case 0x809CCB8u: goto L_809CCB8;
    case 0x809CCBAu: goto L_809CCBA;
    case 0x809CCBCu: goto L_809CCBC;
    default: goto bad;
    }
L_809CB40: cyc -= 2; r6 = 0x3001160u;
L_809CB42: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809CB44: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809CB46: cyc -= 2; r1 = rd8(r0 + 0);
L_809CB48: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CB4A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809CB4C: cyc -= 2; w8(r0 + 0, r1);
L_809CB4E: cyc -= 2; r0 = ldr16(r5 + 36);
L_809CB50: cyc -= 2; ADDS(r0, r0, 0x8u);
L_809CB52: cyc -= 2; w16(r5 + 36, r0);
L_809CB54: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809CB56: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_809CB58: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_809CB5A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809CB5C: cyc -= 2; r10 = r1;
L_809CB5E: cyc -= 2; CMP(r0, r10);
L_809CB60: cyc -= 2; if (fz || fn != fv) goto L_809CB66;
L_809CB62: cyc -= 2; r2 = r10;
L_809CB64: cyc -= 2; w16(r5 + 36, r2);
L_809CB66: cyc -= 2; r1 = rd8(r6 + 16);
L_809CB68: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809CB6A: cyc -= 2; r0 &= r1; NZ(r0);
L_809CB6C: cyc -= 2; r3 = 0x68u; NZ(r3);
L_809CB6E: cyc -= 2; ADDS(r3, r3, r5);
L_809CB70: cyc -= 2; r8_ = r3;
L_809CB72: cyc -= 2; CMP(r0, 0x0u);
L_809CB74: cyc -= 2; if (fz) goto L_809CC38;
L_809CB76: cyc -= 2; r0 = 0x2000050u;
L_809CB78: cyc -= 2; r1 = rd8(r0 + 0);
L_809CB7A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_809CB7C: cyc -= 2; r0 &= r1; NZ(r0);
L_809CB7E: cyc -= 2; CMP(r0, 0x0u);
L_809CB80: cyc -= 2; if (!fz) goto L_809CC38;
L_809CB82: cyc -= 2; r0 = rd8(r6 + 12);
L_809CB84: cyc -= 2; CMP(r0, 0x1Cu);
L_809CB86: cyc -= 2; if (fz) goto L_809CC38;
L_809CB88: cyc -= 2; CMP(r0, 0x6u);
L_809CB8A: cyc -= 2; if (fz) goto L_809CC38;
L_809CB8C: cyc -= 2; CMP(r0, 0x9u);
L_809CB8E: cyc -= 2; if (fz) goto L_809CC38;
L_809CB90: cyc -= 2; r7 = 0x3003F80u;
L_809CB92: cyc -= 2; ADDS(r0, r7, 0x0u);
L_809CB94: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_809CB96: cyc -= 2; r0 = rd8(r0 + 0);
L_809CB98: cyc -= 2; CMP(r0, 0x18u);
L_809CB9A: cyc -= 2; if (fz) goto L_809CC38;
L_809CB9C: cyc -= 2; CMP(r0, 0xBu);
L_809CB9E: cyc -= 2; if (fz) goto L_809CC38;
L_809CBA0: cyc -= 2; CMP(r0, 0x8u);
L_809CBA2: cyc -= 2; if (fz) goto L_809CC38;
L_809CBA4: cyc -= 2; r14 = 0x8078BA8u;
L_809CBA6: cyc -= 2; { u32 t = r14 + 3600; r14 = 0x809CBA9u; pc = t & ~1u; goto out; }
L_809CBA8: cyc -= 2; CMP(r0, 0x0u);
L_809CBAA: cyc -= 2; if (fz) goto L_809CC38;
L_809CBAC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CBAE: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809CBB0: cyc -= 2; r2 = 0xEu; NZ(r2);
L_809CBB2: cyc -= 2; r3 = 0xEu; NZ(r3);
L_809CBB4: cyc -= 2; r14 = 0x8003BB8u;
L_809CBB6: cyc -= 2; { u32 t = r14 + 1664; r14 = 0x809CBB9u; pc = t & ~1u; goto out; }
L_809CBB8: cyc -= 2; CMP(r0, 0x0u);
L_809CBBA: cyc -= 2; if (fz) goto L_809CC38;
L_809CBBC: cyc -= 2; r1 = 0x36u; NZ(r1);
L_809CBBE: cyc -= 2; r0 = ldrsh(r6 + r1);
L_809CBC0: cyc -= 2; r2 = 0x36u; NZ(r2);
L_809CBC2: cyc -= 2; r1 = ldrsh(r5 + r2);
L_809CBC4: cyc -= 2; SUBS(r0, r0, r1);
L_809CBC6: cyc -= 2; SUBS(r0, r0, 0x8u);
L_809CBC8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809CBCA: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_809CBCC: cyc -= 2; CMP(r0, 0x1Fu);
L_809CBCE: cyc -= 2; if (fc && !fz) goto L_809CC38;
L_809CBD0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809CBD2: cyc -= 2; ADDS(r0, r0, 0x45u);
L_809CBD4: cyc -= 2; r0 = rd8(r0 + 0);
L_809CBD6: cyc -= 2; CMP(r0, 0x0u);
L_809CBD8: cyc -= 2; if (fz) goto L_809CC38;
L_809CBDA: cyc -= 2; r0 = 0x95u; NZ(r0);
L_809CBDC: cyc -= 2; r1 = 0xAu; NZ(r1);
L_809CBDE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809CBE0: cyc -= 2; r14 = 0x80A1BE4u;
L_809CBE2: cyc -= 2; { u32 t = r14 + 1432; r14 = 0x809CBE5u; pc = t & ~1u; goto out; }
L_809CBE4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809CBE6: cyc -= 2; CMP(r4, 0x0u);
L_809CBE8: cyc -= 2; if (fz) goto L_809CC38;
L_809CBEA: cyc -= 2; w32(r5 + 84, r4);
L_809CBEC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809CBEE: cyc -= 2; w8(r5 + 12, r0);
L_809CBF0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809CBF2: cyc -= 2; w8(r5 + 14, r0);
L_809CBF4: cyc -= 2; r3 = r10;
L_809CBF6: cyc -= 2; w16(r5 + 36, r3);
L_809CBF8: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_809CBFA: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_809CBFC: cyc -= 2; r1 = r8_;
L_809CBFE: cyc -= 2; w16(r1 + 0, r0);
L_809CC00: cyc -= 2; r14 = 0x8077C04u;
L_809CC02: cyc -= 2; { u32 t = r14 + 4012; r14 = 0x809CC05u; pc = t & ~1u; goto out; }
L_809CC04: cyc -= 2; r14 = 0x8077C08u;
L_809CC06: cyc -= 2; { u32 t = r14 + 2412; r14 = 0x809CC09u; pc = t & ~1u; goto out; }
L_809CC08: cyc -= 2; r14 = 0x8077C0Cu;
L_809CC0A: cyc -= 2; { u32 t = r14 + 4080; r14 = 0x809CC0Du; pc = t & ~1u; goto out; }
L_809CC0C: cyc -= 2; r14 = 0x8076C10u;
L_809CC0E: cyc -= 2; { u32 t = r14 + 2364; r14 = 0x809CC11u; pc = t & ~1u; goto out; }
L_809CC10: cyc -= 2; ADDS(r0, r7, 0x0u);
L_809CC12: cyc -= 2; ADDS(r0, r0, 0x26u);
L_809CC14: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809CC16: cyc -= 2; w8(r0 + 0, r2);
L_809CC18: cyc -= 2; w8(r7 + 2, r2);
L_809CC1A: cyc -= 2; r1 = rd8(r6 + 16);
L_809CC1C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_809CC1E: cyc -= 2; r0 &= r1; NZ(r0);
L_809CC20: cyc -= 2; w8(r6 + 16, r0);
L_809CC22: cyc -= 2; r1 = rd8(r6 + 24);
L_809CC24: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809CC26: cyc -= 2; SUBS(r0, 0u, r0);
L_809CC28: cyc -= 2; r0 &= r1; NZ(r0);
L_809CC2A: cyc -= 2; w8(r6 + 24, r0);
L_809CC2C: cyc -= 2; r1 = 0x3003DC0u;
L_809CC2E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_809CC30: cyc -= 2; w8(r1 + 0, r0);
L_809CC32: cyc -= 2; r0 = 0x2034490u;
L_809CC34: cyc -= 2; r3 = r9;
L_809CC36: cyc -= 2; w8(r0 + 0, r3);
L_809CC38: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CC3A: cyc -= 2; r14 = 0x806EC3Eu;
L_809CC3C: cyc -= 2; { u32 t = r14 + 1182; r14 = 0x809CC3Fu; pc = t & ~1u; goto out; }
L_809CC3E: cyc -= 2; r0 = r8_;
L_809CC40: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809CC42: cyc -= 2; r1 = ldrsh(r0 + r2);
L_809CC44: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CC46: cyc -= 2; r14 = 0x8003C4Au;
L_809CC48: cyc -= 2; { u32 t = r14 + 1042; r14 = 0x809CC4Bu; pc = t & ~1u; goto out; }
L_809CC4A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CC4C: cyc -= 2; r14 = 0x8003C50u;
L_809CC4E: cyc -= 2; { u32 t = r14 + 1792; r14 = 0x809CC51u; pc = t & ~1u; goto out; }
L_809CC50: cyc -= 2; r4 = ldr32(r5 + 84);
L_809CC52: cyc -= 2; CMP(r4, 0x0u);
L_809CC54: cyc -= 2; if (fz) { pc = 0x809CCE4u; goto out; }
L_809CC56: cyc -= 2; r2 = 0x3001160u;
L_809CC58: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_809CC5A: cyc -= 2; r1 = ldrsh(r2 + r3);
L_809CC5C: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_809CC5E: cyc -= 2; r0 = ldrsh(r5 + r3);
L_809CC60: cyc -= 2; SUBS(r0, r0, 0x8u);
L_809CC62: cyc -= 2; CMP(r1, r0);
L_809CC64: cyc -= 2; if (fn == fv) goto L_809CC6A;
L_809CC66: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809CC68: cyc -= 2; w8(r5 + 14, r0);
L_809CC6A: cyc -= 2; r0 = rd8(r5 + 14);
L_809CC6C: cyc -= 2; CMP(r0, 0x0u);
L_809CC6E: cyc -= 2; if (!fz) { pc = 0x809CCD8u; goto out; }
L_809CC70: cyc -= 2; r2 = 0xFFF80000u;
L_809CC72: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CC74: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809CC76: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809CC78: cyc -= 2; r14 = 0x806EC7Cu;
L_809CC7A: cyc -= 2; { u32 t = r14 + 2060; r14 = 0x809CC7Du; pc = t & ~1u; goto out; }
L_809CC7C: cyc -= 2; r0 = ldr16(r4 + 54);
L_809CC7E: cyc -= 2; ADDS(r0, r0, 0x18u);
L_809CC80: cyc -= 2; w16(r4 + 54, r0);
L_809CC82: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CC84: cyc -= 2; ADDS(r0, r0, 0x29u);
L_809CC86: cyc -= 2; r1 = rd8(r0 + 0);
L_809CC88: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_809CC8A: cyc -= 2; ADDS(r3, r4, 0x0u);
L_809CC8C: cyc -= 2; ADDS(r3, r3, 0x29u);
L_809CC8E: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_809CC90: cyc -= 2; r2 = rd8(r3 + 0);
L_809CC92: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809CC94: cyc -= 2; SUBS(r0, 0u, r0);
L_809CC96: cyc -= 2; r0 &= r2; NZ(r0);
L_809CC98: cyc -= 2; r0 |= r1; NZ(r0);
L_809CC9A: cyc -= 2; w8(r3 + 0, r0);
L_809CC9C: cyc -= 2; r2 = rd8(r5 + 25);
L_809CC9E: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_809CCA0: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_809CCA2: cyc -= 2; r3 = rd8(r4 + 25);
L_809CCA4: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_809CCA6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809CCA8: cyc -= 2; r0 &= r3; NZ(r0);
L_809CCAA: cyc -= 2; r0 |= r2; NZ(r0);
L_809CCAC: cyc -= 2; w8(r4 + 25, r0);
L_809CCAE: cyc -= 2; r0 = rd8(r5 + 27);
L_809CCB0: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_809CCB2: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809CCB4: cyc -= 2; r2 = rd8(r4 + 27);
L_809CCB6: cyc -= 2; r1 &= r2; NZ(r1);
L_809CCB8: cyc -= 2; r1 |= r0; NZ(r1);
L_809CCBA: cyc -= 2; w8(r4 + 27, r1);
L_809CCBC: cyc -= 2; { pc = 0x809CCE4u; goto out; }
    pc = 0x809CCBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8460(void)
{
    REGS();
    switch (pc) {
    case 0x809CCD8u: goto L_809CCD8;
    case 0x809CCDAu: goto L_809CCDA;
    case 0x809CCDCu: goto L_809CCDC;
    case 0x809CCDEu: goto L_809CCDE;
    case 0x809CCE0u: goto L_809CCE0;
    case 0x809CCE2u: goto L_809CCE2;
    case 0x809CCE4u: goto L_809CCE4;
    case 0x809CCE6u: goto L_809CCE6;
    case 0x809CCE8u: goto L_809CCE8;
    case 0x809CCEAu: goto L_809CCEA;
    case 0x809CCECu: goto L_809CCEC;
    case 0x809CCEEu: goto L_809CCEE;
    case 0x809CCF0u: goto L_809CCF0;
    case 0x809CCF2u: goto L_809CCF2;
    case 0x809CCF4u: goto L_809CCF4;
    case 0x809CCF6u: goto L_809CCF6;
    case 0x809CCF8u: goto L_809CCF8;
    case 0x809CCFAu: goto L_809CCFA;
    case 0x809CCFCu: goto L_809CCFC;
    case 0x809CCFEu: goto L_809CCFE;
    case 0x809CD00u: goto L_809CD00;
    case 0x809CD02u: goto L_809CD02;
    case 0x809CD04u: goto L_809CD04;
    case 0x809CD06u: goto L_809CD06;
    case 0x809CD08u: goto L_809CD08;
    case 0x809CD0Au: goto L_809CD0A;
    case 0x809CD0Cu: goto L_809CD0C;
    case 0x809CD0Eu: goto L_809CD0E;
    case 0x809CD10u: goto L_809CD10;
    case 0x809CD12u: goto L_809CD12;
    case 0x809CD14u: goto L_809CD14;
    case 0x809CD16u: goto L_809CD16;
    case 0x809CD18u: goto L_809CD18;
    case 0x809CD1Au: goto L_809CD1A;
    case 0x809CD1Cu: goto L_809CD1C;
    case 0x809CD1Eu: goto L_809CD1E;
    case 0x809CD20u: goto L_809CD20;
    default: goto bad;
    }
L_809CCD8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809CCDA: cyc -= 2; w8(r5 + 14, r0);
L_809CCDC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809CCDE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809CCE0: cyc -= 2; r14 = 0x806ECE4u;
L_809CCE2: cyc -= 2; { u32 t = r14 + 1920; r14 = 0x809CCE5u; pc = t & ~1u; goto out; }
L_809CCE4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CCE6: cyc -= 2; r14 = 0x8003CEAu;
L_809CCE8: cyc -= 2; { u32 t = r14 + 1110; r14 = 0x809CCEBu; pc = t & ~1u; goto out; }
L_809CCEA: cyc -= 2; CMP(r0, 0x0u);
L_809CCEC: cyc -= 2; if (!fz) goto L_809CD18;
L_809CCEE: cyc -= 2; r0 = rd8(r5 + 12);
L_809CCF0: cyc -= 2; CMP(r0, 0x2u);
L_809CCF2: cyc -= 2; if (!fz) goto L_809CD08;
L_809CCF4: cyc -= 2; r0 = 0x2002A40u;
L_809CCF6: cyc -= 2; r1 = ldr32(r0 + 64);
L_809CCF8: cyc -= 2; r2 = 0x80u; NZ(r2);
L_809CCFA: cyc -= 2; { u32 v = r2; fc = (v >> 11) & 1; r2 = v << 21; NZ(r2); }
L_809CCFC: cyc -= 2; r1 |= r2; NZ(r1);
L_809CCFE: cyc -= 2; w32(r0 + 64, r1);
L_809CD00: cyc -= 2; r0 = 0x9u; NZ(r0);
L_809CD02: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809CD04: cyc -= 2; r14 = 0x80A5D08u;
L_809CD06: cyc -= 2; { u32 t = r14 + 3112; r14 = 0x809CD09u; pc = t & ~1u; goto out; }
L_809CD08: cyc -= 2; r4 = ldr32(r5 + 84);
L_809CD0A: cyc -= 2; CMP(r4, 0x0u);
L_809CD0C: cyc -= 2; if (fz) goto L_809CD14;
L_809CD0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809CD10: cyc -= 2; r14 = 0x805DD14u;
L_809CD12: cyc -= 2; { u32 t = r14 + 1296; r14 = 0x809CD15u; pc = t & ~1u; goto out; }
L_809CD14: cyc -= 2; r14 = 0x805DD18u;
L_809CD16: cyc -= 2; { u32 t = r14 + 1264; r14 = 0x809CD19u; pc = t & ~1u; goto out; }
L_809CD18: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_809CD1A: cyc -= 2; r8_ = r3;
L_809CD1C: cyc -= 2; r9 = r4;
L_809CD1E: cyc -= 2; r10 = r5;
L_809CD20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809CD22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8461(void)
{
    REGS();
    switch (pc) {
    case 0x809CD28u: goto L_809CD28;
    case 0x809CD2Au: goto L_809CD2A;
    case 0x809CD2Cu: goto L_809CD2C;
    case 0x809CD2Eu: goto L_809CD2E;
    case 0x809CD30u: goto L_809CD30;
    case 0x809CD32u: goto L_809CD32;
    case 0x809CD34u: goto L_809CD34;
    case 0x809CD36u: goto L_809CD36;
    case 0x809CD38u: goto L_809CD38;
    case 0x809CD3Au: goto L_809CD3A;
    case 0x809CD3Cu: goto L_809CD3C;
    case 0x809CD3Eu: goto L_809CD3E;
    case 0x809CD40u: goto L_809CD40;
    case 0x809CD42u: goto L_809CD42;
    case 0x809CD44u: goto L_809CD44;
    case 0x809CD46u: goto L_809CD46;
    case 0x809CD48u: goto L_809CD48;
    case 0x809CD4Au: goto L_809CD4A;
    case 0x809CD4Cu: goto L_809CD4C;
    case 0x809CD4Eu: goto L_809CD4E;
    case 0x809CD50u: goto L_809CD50;
    case 0x809CD52u: goto L_809CD52;
    case 0x809CD54u: goto L_809CD54;
    case 0x809CD56u: goto L_809CD56;
    case 0x809CD58u: goto L_809CD58;
    case 0x809CD5Au: goto L_809CD5A;
    case 0x809CD5Cu: goto L_809CD5C;
    case 0x809CD5Eu: goto L_809CD5E;
    case 0x809CD60u: goto L_809CD60;
    case 0x809CD62u: goto L_809CD62;
    case 0x809CD64u: goto L_809CD64;
    case 0x809CD66u: goto L_809CD66;
    case 0x809CD68u: goto L_809CD68;
    case 0x809CD6Au: goto L_809CD6A;
    case 0x809CD6Cu: goto L_809CD6C;
    case 0x809CD6Eu: goto L_809CD6E;
    case 0x809CD70u: goto L_809CD70;
    case 0x809CD72u: goto L_809CD72;
    case 0x809CD74u: goto L_809CD74;
    case 0x809CD76u: goto L_809CD76;
    case 0x809CD78u: goto L_809CD78;
    case 0x809CD7Au: goto L_809CD7A;
    case 0x809CD7Cu: goto L_809CD7C;
    case 0x809CD7Eu: goto L_809CD7E;
    case 0x809CD80u: goto L_809CD80;
    case 0x809CD82u: goto L_809CD82;
    case 0x809CD84u: goto L_809CD84;
    case 0x809CD86u: goto L_809CD86;
    case 0x809CD88u: goto L_809CD88;
    case 0x809CD8Au: goto L_809CD8A;
    case 0x809CD8Cu: goto L_809CD8C;
    case 0x809CD8Eu: goto L_809CD8E;
    case 0x809CD90u: goto L_809CD90;
    case 0x809CD92u: goto L_809CD92;
    case 0x809CD94u: goto L_809CD94;
    case 0x809CD96u: goto L_809CD96;
    case 0x809CD98u: goto L_809CD98;
    case 0x809CD9Au: goto L_809CD9A;
    case 0x809CD9Cu: goto L_809CD9C;
    case 0x809CD9Eu: goto L_809CD9E;
    case 0x809CDA0u: goto L_809CDA0;
    case 0x809CDA2u: goto L_809CDA2;
    case 0x809CDA4u: goto L_809CDA4;
    case 0x809CDA6u: goto L_809CDA6;
    case 0x809CDA8u: goto L_809CDA8;
    case 0x809CDAAu: goto L_809CDAA;
    case 0x809CDACu: goto L_809CDAC;
    case 0x809CDAEu: goto L_809CDAE;
    case 0x809CDB0u: goto L_809CDB0;
    case 0x809CDB2u: goto L_809CDB2;
    case 0x809CDB4u: goto L_809CDB4;
    case 0x809CDB6u: goto L_809CDB6;
    case 0x809CDB8u: goto L_809CDB8;
    case 0x809CDBAu: goto L_809CDBA;
    case 0x809CDBCu: goto L_809CDBC;
    case 0x809CDBEu: goto L_809CDBE;
    case 0x809CDC0u: goto L_809CDC0;
    case 0x809CDC2u: goto L_809CDC2;
    default: goto bad;
    }
L_809CD28: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809CD2A: cyc -= 2; r7 = r8_;
L_809CD2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_809CD2E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809CD30: cyc -= 2; r0 = rd8(r5 + 12);
L_809CD32: cyc -= 2; CMP(r0, 0x0u);
L_809CD34: cyc -= 2; if (!fz) { pc = 0x809CDD8u; goto out; }
L_809CD36: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809CD38: cyc -= 2; r3 = 0x1u; NZ(r3);
L_809CD3A: cyc -= 2; w8(r5 + 12, r3);
L_809CD3C: cyc -= 2; r1 = rd8(r5 + 24);
L_809CD3E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809CD40: cyc -= 2; SUBS(r0, 0u, r0);
L_809CD42: cyc -= 2; r0 &= r1; NZ(r0);
L_809CD44: cyc -= 2; r0 |= r2; NZ(r0);
L_809CD46: cyc -= 2; w8(r5 + 24, r0);
L_809CD48: cyc -= 2; r0 = 0xFFFD8000u;
L_809CD4A: cyc -= 2; w32(r5 + 32, r0);
L_809CD4C: cyc -= 2; r0 = 0xFFB4C000u;
L_809CD4E: cyc -= 2; w32(r5 + 52, r0);
L_809CD50: cyc -= 2; ADDS(r4, r5, 0x0u);
L_809CD52: cyc -= 2; ADDS(r4, r4, 0x68u);
L_809CD54: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_809CD56: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_809CD58: cyc -= 2; w16(r4 + 0, r0);
L_809CD5A: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_809CD5C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809CD5E: cyc -= 2; w16(r5 + 36, r0);
L_809CD60: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809CD62: cyc -= 2; w8(r5 + 21, r0);
L_809CD64: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CD66: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809CD68: cyc -= 2; w8(r0 + 0, r3);
L_809CD6A: cyc -= 2; ADDS(r6, r5, 0x0u);
L_809CD6C: cyc -= 2; ADDS(r6, r6, 0x29u);
L_809CD6E: cyc -= 2; r1 = rd8(r6 + 0);
L_809CD70: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809CD72: cyc -= 2; SUBS(r0, 0u, r0);
L_809CD74: cyc -= 2; r0 &= r1; NZ(r0);
L_809CD76: cyc -= 2; w8(r6 + 0, r0);
L_809CD78: cyc -= 2; r2 = rd8(r5 + 25);
L_809CD7A: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_809CD7C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809CD7E: cyc -= 2; r0 &= r2; NZ(r0);
L_809CD80: cyc -= 2; w8(r5 + 25, r0);
L_809CD82: cyc -= 2; r0 = rd8(r5 + 27);
L_809CD84: cyc -= 2; r1 &= r0; NZ(r1);
L_809CD86: cyc -= 2; r0 = 0x40u; NZ(r0);
L_809CD88: cyc -= 2; r1 |= r0; NZ(r1);
L_809CD8A: cyc -= 2; w8(r5 + 27, r1);
L_809CD8C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CD8E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_809CD90: cyc -= 2; r14 = 0x805DD94u;
L_809CD92: cyc -= 2; { u32 t = r14 + 148; r14 = 0x809CD95u; pc = t & ~1u; goto out; }
L_809CD94: cyc -= 2; r0 = 0x3000BF0u;
L_809CD96: cyc -= 2; r0 = ldr16(r0 + 10);
L_809CD98: cyc -= 2; w16(r5 + 46, r0);
L_809CD9A: cyc -= 2; r0 = 0x3001160u;
L_809CD9C: cyc -= 2; r0 = ldr16(r0 + 50);
L_809CD9E: cyc -= 2; w16(r5 + 50, r0);
L_809CDA0: cyc -= 2; r0 = 0x123u;
L_809CDA2: cyc -= 2; r14 = 0x80A1DA6u;
L_809CDA4: cyc -= 2; { u32 t = r14 + 3290; r14 = 0x809CDA7u; pc = t & ~1u; goto out; }
L_809CDA6: cyc -= 2; r1 = rd8(r6 + 0);
L_809CDA8: cyc -= 2; r0 = 0x39u; NZ(r0);
L_809CDAA: cyc -= 2; SUBS(r0, 0u, r0);
L_809CDAC: cyc -= 2; r0 &= r1; NZ(r0);
L_809CDAE: cyc -= 2; r1 = 0x10u; NZ(r1);
L_809CDB0: cyc -= 2; r0 |= r1; NZ(r0);
L_809CDB2: cyc -= 2; w8(r6 + 0, r0);
L_809CDB4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CDB6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809CDB8: cyc -= 2; r14 = 0x8003DBCu;
L_809CDBA: cyc -= 2; { u32 t = r14 + 1416; r14 = 0x809CDBDu; pc = t & ~1u; goto out; }
L_809CDBC: cyc -= 2; r14 = 0x8077DC0u;
L_809CDBE: cyc -= 2; { u32 t = r14 + 1972; r14 = 0x809CDC1u; pc = t & ~1u; goto out; }
L_809CDC0: cyc -= 2; ADDS(r7, r4, 0x0u);
L_809CDC2: cyc -= 2; { pc = 0x809CEBEu; goto out; }
    pc = 0x809CDC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8462(void)
{
    REGS();
    switch (pc) {
    case 0x809CDD8u: goto L_809CDD8;
    case 0x809CDDAu: goto L_809CDDA;
    case 0x809CDDCu: goto L_809CDDC;
    case 0x809CDDEu: goto L_809CDDE;
    case 0x809CDE0u: goto L_809CDE0;
    case 0x809CDE2u: goto L_809CDE2;
    case 0x809CDE4u: goto L_809CDE4;
    case 0x809CDE6u: goto L_809CDE6;
    case 0x809CDE8u: goto L_809CDE8;
    case 0x809CDEAu: goto L_809CDEA;
    case 0x809CDECu: goto L_809CDEC;
    case 0x809CDEEu: goto L_809CDEE;
    case 0x809CDF0u: goto L_809CDF0;
    case 0x809CDF2u: goto L_809CDF2;
    case 0x809CDF4u: goto L_809CDF4;
    case 0x809CDF6u: goto L_809CDF6;
    case 0x809CDF8u: goto L_809CDF8;
    case 0x809CDFAu: goto L_809CDFA;
    case 0x809CDFCu: goto L_809CDFC;
    case 0x809CDFEu: goto L_809CDFE;
    case 0x809CE00u: goto L_809CE00;
    case 0x809CE02u: goto L_809CE02;
    case 0x809CE04u: goto L_809CE04;
    case 0x809CE06u: goto L_809CE06;
    case 0x809CE08u: goto L_809CE08;
    case 0x809CE0Au: goto L_809CE0A;
    case 0x809CE0Cu: goto L_809CE0C;
    case 0x809CE0Eu: goto L_809CE0E;
    case 0x809CE10u: goto L_809CE10;
    case 0x809CE12u: goto L_809CE12;
    case 0x809CE14u: goto L_809CE14;
    case 0x809CE16u: goto L_809CE16;
    case 0x809CE18u: goto L_809CE18;
    case 0x809CE1Au: goto L_809CE1A;
    case 0x809CE1Cu: goto L_809CE1C;
    case 0x809CE1Eu: goto L_809CE1E;
    case 0x809CE20u: goto L_809CE20;
    case 0x809CE22u: goto L_809CE22;
    case 0x809CE24u: goto L_809CE24;
    case 0x809CE26u: goto L_809CE26;
    case 0x809CE28u: goto L_809CE28;
    case 0x809CE2Au: goto L_809CE2A;
    case 0x809CE2Cu: goto L_809CE2C;
    case 0x809CE2Eu: goto L_809CE2E;
    case 0x809CE30u: goto L_809CE30;
    case 0x809CE32u: goto L_809CE32;
    case 0x809CE34u: goto L_809CE34;
    case 0x809CE36u: goto L_809CE36;
    case 0x809CE38u: goto L_809CE38;
    case 0x809CE3Au: goto L_809CE3A;
    case 0x809CE3Cu: goto L_809CE3C;
    case 0x809CE3Eu: goto L_809CE3E;
    case 0x809CE40u: goto L_809CE40;
    case 0x809CE42u: goto L_809CE42;
    case 0x809CE44u: goto L_809CE44;
    case 0x809CE46u: goto L_809CE46;
    case 0x809CE48u: goto L_809CE48;
    case 0x809CE4Au: goto L_809CE4A;
    case 0x809CE4Cu: goto L_809CE4C;
    case 0x809CE4Eu: goto L_809CE4E;
    case 0x809CE50u: goto L_809CE50;
    case 0x809CE52u: goto L_809CE52;
    case 0x809CE54u: goto L_809CE54;
    case 0x809CE56u: goto L_809CE56;
    case 0x809CE58u: goto L_809CE58;
    case 0x809CE5Au: goto L_809CE5A;
    case 0x809CE5Cu: goto L_809CE5C;
    case 0x809CE5Eu: goto L_809CE5E;
    case 0x809CE60u: goto L_809CE60;
    case 0x809CE62u: goto L_809CE62;
    case 0x809CE64u: goto L_809CE64;
    case 0x809CE66u: goto L_809CE66;
    case 0x809CE68u: goto L_809CE68;
    case 0x809CE6Au: goto L_809CE6A;
    case 0x809CE6Cu: goto L_809CE6C;
    case 0x809CE6Eu: goto L_809CE6E;
    case 0x809CE70u: goto L_809CE70;
    case 0x809CE72u: goto L_809CE72;
    case 0x809CE74u: goto L_809CE74;
    case 0x809CE76u: goto L_809CE76;
    case 0x809CE78u: goto L_809CE78;
    case 0x809CE7Au: goto L_809CE7A;
    case 0x809CE7Cu: goto L_809CE7C;
    case 0x809CE7Eu: goto L_809CE7E;
    case 0x809CE80u: goto L_809CE80;
    case 0x809CE82u: goto L_809CE82;
    case 0x809CE84u: goto L_809CE84;
    case 0x809CE86u: goto L_809CE86;
    case 0x809CE88u: goto L_809CE88;
    case 0x809CE8Au: goto L_809CE8A;
    case 0x809CE8Cu: goto L_809CE8C;
    case 0x809CE8Eu: goto L_809CE8E;
    case 0x809CE90u: goto L_809CE90;
    case 0x809CE92u: goto L_809CE92;
    case 0x809CE94u: goto L_809CE94;
    case 0x809CE96u: goto L_809CE96;
    case 0x809CE98u: goto L_809CE98;
    case 0x809CE9Au: goto L_809CE9A;
    case 0x809CE9Cu: goto L_809CE9C;
    case 0x809CE9Eu: goto L_809CE9E;
    case 0x809CEA0u: goto L_809CEA0;
    case 0x809CEA2u: goto L_809CEA2;
    case 0x809CEA4u: goto L_809CEA4;
    case 0x809CEA6u: goto L_809CEA6;
    case 0x809CEA8u: goto L_809CEA8;
    case 0x809CEAAu: goto L_809CEAA;
    case 0x809CEACu: goto L_809CEAC;
    case 0x809CEAEu: goto L_809CEAE;
    case 0x809CEB0u: goto L_809CEB0;
    case 0x809CEB2u: goto L_809CEB2;
    case 0x809CEB4u: goto L_809CEB4;
    case 0x809CEB6u: goto L_809CEB6;
    case 0x809CEB8u: goto L_809CEB8;
    case 0x809CEBAu: goto L_809CEBA;
    case 0x809CEBCu: goto L_809CEBC;
    case 0x809CEBEu: goto L_809CEBE;
    case 0x809CEC0u: goto L_809CEC0;
    case 0x809CEC2u: goto L_809CEC2;
    case 0x809CEC4u: goto L_809CEC4;
    case 0x809CEC6u: goto L_809CEC6;
    case 0x809CEC8u: goto L_809CEC8;
    case 0x809CECAu: goto L_809CECA;
    case 0x809CECCu: goto L_809CECC;
    case 0x809CECEu: goto L_809CECE;
    case 0x809CED0u: goto L_809CED0;
    case 0x809CED2u: goto L_809CED2;
    case 0x809CED4u: goto L_809CED4;
    case 0x809CED6u: goto L_809CED6;
    case 0x809CED8u: goto L_809CED8;
    case 0x809CEDAu: goto L_809CEDA;
    case 0x809CEDCu: goto L_809CEDC;
    case 0x809CEDEu: goto L_809CEDE;
    case 0x809CEE0u: goto L_809CEE0;
    case 0x809CEE2u: goto L_809CEE2;
    case 0x809CEE4u: goto L_809CEE4;
    case 0x809CEE6u: goto L_809CEE6;
    default: goto bad;
    }
L_809CDD8: cyc -= 2; ADDS(r7, r5, 0x0u);
L_809CDDA: cyc -= 2; ADDS(r7, r7, 0x68u);
L_809CDDC: cyc -= 2; CMP(r0, 0x1u);
L_809CDDE: cyc -= 2; if (!fz) goto L_809CEBE;
L_809CDE0: cyc -= 2; r6 = 0x3001160u;
L_809CDE2: cyc -= 2; r1 = rd8(r6 + 24);
L_809CDE4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809CDE6: cyc -= 2; SUBS(r0, 0u, r0);
L_809CDE8: cyc -= 2; r8_ = r0;
L_809CDEA: cyc -= 2; r0 &= r1; NZ(r0);
L_809CDEC: cyc -= 2; w8(r6 + 24, r0);
L_809CDEE: cyc -= 2; r4 = ldr32(r5 + 84);
L_809CDF0: cyc -= 2; CMP(r4, 0x0u);
L_809CDF2: cyc -= 2; if (fz) goto L_809CE40;
L_809CDF4: cyc -= 2; r2 = 0xFFF80000u;
L_809CDF6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CDF8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809CDFA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809CDFC: cyc -= 2; r14 = 0x806EE00u;
L_809CDFE: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x809CE01u; pc = t & ~1u; goto out; }
L_809CE00: cyc -= 2; r0 = ldr16(r4 + 54);
L_809CE02: cyc -= 2; ADDS(r0, r0, 0x18u);
L_809CE04: cyc -= 2; w16(r4 + 54, r0);
L_809CE06: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CE08: cyc -= 2; ADDS(r0, r0, 0x29u);
L_809CE0A: cyc -= 2; r1 = rd8(r0 + 0);
L_809CE0C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_809CE0E: cyc -= 2; ADDS(r3, r4, 0x0u);
L_809CE10: cyc -= 2; ADDS(r3, r3, 0x29u);
L_809CE12: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_809CE14: cyc -= 2; r2 = rd8(r3 + 0);
L_809CE16: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809CE18: cyc -= 2; SUBS(r0, 0u, r0);
L_809CE1A: cyc -= 2; r0 &= r2; NZ(r0);
L_809CE1C: cyc -= 2; r0 |= r1; NZ(r0);
L_809CE1E: cyc -= 2; w8(r3 + 0, r0);
L_809CE20: cyc -= 2; r2 = rd8(r5 + 25);
L_809CE22: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_809CE24: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_809CE26: cyc -= 2; r3 = rd8(r4 + 25);
L_809CE28: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_809CE2A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809CE2C: cyc -= 2; r0 &= r3; NZ(r0);
L_809CE2E: cyc -= 2; r0 |= r2; NZ(r0);
L_809CE30: cyc -= 2; w8(r4 + 25, r0);
L_809CE32: cyc -= 2; r0 = rd8(r5 + 27);
L_809CE34: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_809CE36: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809CE38: cyc -= 2; r2 = rd8(r4 + 27);
L_809CE3A: cyc -= 2; r1 &= r2; NZ(r1);
L_809CE3C: cyc -= 2; r1 |= r0; NZ(r1);
L_809CE3E: cyc -= 2; w8(r4 + 27, r1);
L_809CE40: cyc -= 2; r14 = 0x8077E44u;
L_809CE42: cyc -= 2; { u32 t = r14 + 1840; r14 = 0x809CE45u; pc = t & ~1u; goto out; }
L_809CE44: cyc -= 2; r3 = 0x3000BF0u;
L_809CE46: cyc -= 2; r1 = 0xAu; NZ(r1);
L_809CE48: cyc -= 2; r0 = ldrsh(r3 + r1);
L_809CE4A: cyc -= 2; ADDS(r0, r0, 0x78u);
L_809CE4C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809CE4E: cyc -= 2; r1 = ldrsh(r5 + r2);
L_809CE50: cyc -= 2; CMP(r0, r1);
L_809CE52: cyc -= 2; if (fn == fv) goto L_809CEBE;
L_809CE54: cyc -= 2; r0 = rd8(r5 + 12);
L_809CE56: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809CE58: cyc -= 2; w8(r5 + 12, r0);
L_809CE5A: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809CE5C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809CE5E: cyc -= 2; r1 = rd8(r2 + 0);
L_809CE60: cyc -= 2; r0 = 0x39u; NZ(r0);
L_809CE62: cyc -= 2; SUBS(r0, 0u, r0);
L_809CE64: cyc -= 2; r0 &= r1; NZ(r0);
L_809CE66: cyc -= 2; r1 = 0x8u; NZ(r1);
L_809CE68: cyc -= 2; r0 |= r1; NZ(r0);
L_809CE6A: cyc -= 2; w8(r2 + 0, r0);
L_809CE6C: cyc -= 2; CMP(r4, 0x0u);
L_809CE6E: cyc -= 2; if (fz) goto L_809CE76;
L_809CE70: cyc -= 2; r0 = rd8(r4 + 12);
L_809CE72: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809CE74: cyc -= 2; w8(r4 + 12, r0);
L_809CE76: cyc -= 2; w32(r3 + 48, r6);
L_809CE78: cyc -= 2; r1 = rd8(r6 + 24);
L_809CE7A: cyc -= 2; r0 = r8_;
L_809CE7C: cyc -= 2; r0 &= r1; NZ(r0);
L_809CE7E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809CE80: cyc -= 2; r0 |= r1; NZ(r0);
L_809CE82: cyc -= 2; w8(r6 + 24, r0);
L_809CE84: cyc -= 2; r14 = 0x8077E88u;
L_809CE86: cyc -= 2; { u32 t = r14 + 3444; r14 = 0x809CE89u; pc = t & ~1u; goto out; }
L_809CE88: cyc -= 2; r14 = 0x805DE8Cu;
L_809CE8A: cyc -= 2; { u32 t = r14 + 352; r14 = 0x809CE8Du; pc = t & ~1u; goto out; }
L_809CE8C: cyc -= 2; r1 = 0x2034490u;
L_809CE8E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809CE90: cyc -= 2; w8(r1 + 0, r0);
L_809CE92: cyc -= 2; r0 = 0x52u; NZ(r0);
L_809CE94: cyc -= 2; r14 = 0x807BE98u;
L_809CE96: cyc -= 2; { u32 t = r14 + 1980; r14 = 0x809CE99u; pc = t & ~1u; goto out; }
L_809CE98: cyc -= 2; CMP(r0, 0x0u);
L_809CE9A: cyc -= 2; if (!fz) goto L_809CEBE;
L_809CE9C: cyc -= 2; r0 = 0x69u; NZ(r0);
L_809CE9E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809CEA0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809CEA2: cyc -= 2; r14 = 0x80A1EA6u;
L_809CEA4: cyc -= 2; { u32 t = r14 + 726; r14 = 0x809CEA7u; pc = t & ~1u; goto out; }
L_809CEA6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809CEA8: cyc -= 2; CMP(r4, 0x0u);
L_809CEAA: cyc -= 2; if (fz) goto L_809CEBE;
L_809CEAC: cyc -= 2; r1 = 0x800B13Cu;
L_809CEAE: cyc -= 2; r14 = 0x807CEB2u;
L_809CEB0: cyc -= 2; { u32 t = r14 + 1602; r14 = 0x809CEB3u; pc = t & ~1u; goto out; }
L_809CEB2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809CEB4: cyc -= 2; ADDS(r1, r1, 0x84u);
L_809CEB6: cyc -= 2; w32(r1 + 0, r0);
L_809CEB8: cyc -= 2; r0 = 0x52u; NZ(r0);
L_809CEBA: cyc -= 2; r14 = 0x807BEBEu;
L_809CEBC: cyc -= 2; { u32 t = r14 + 2154; r14 = 0x809CEBFu; pc = t & ~1u; goto out; }
L_809CEBE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CEC0: cyc -= 2; r14 = 0x806EEC4u;
L_809CEC2: cyc -= 2; { u32 t = r14 + 536; r14 = 0x809CEC5u; pc = t & ~1u; goto out; }
L_809CEC4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809CEC6: cyc -= 2; r1 = ldrsh(r7 + r0);
L_809CEC8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CECA: cyc -= 2; r14 = 0x8003ECEu;
L_809CECC: cyc -= 2; { u32 t = r14 + 398; r14 = 0x809CECFu; pc = t & ~1u; goto out; }
L_809CECE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CED0: cyc -= 2; r14 = 0x8003ED4u;
L_809CED2: cyc -= 2; { u32 t = r14 + 1148; r14 = 0x809CED5u; pc = t & ~1u; goto out; }
L_809CED4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809CED6: cyc -= 2; r14 = 0x8003EDAu;
L_809CED8: cyc -= 2; { u32 t = r14 + 614; r14 = 0x809CEDBu; pc = t & ~1u; goto out; }
L_809CEDA: cyc -= 2; CMP(r0, 0x0u);
L_809CEDC: cyc -= 2; if (!fz) goto L_809CEE2;
L_809CEDE: cyc -= 2; r14 = 0x805DEE2u;
L_809CEE0: cyc -= 2; { u32 t = r14 + 806; r14 = 0x809CEE3u; pc = t & ~1u; goto out; }
L_809CEE2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_809CEE4: cyc -= 2; r8_ = r3;
L_809CEE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809CEE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8463(void)
{
    REGS();
    switch (pc) {
    case 0x809CEFCu: goto L_809CEFC;
    case 0x809CEFEu: goto L_809CEFE;
    case 0x809CF00u: goto L_809CF00;
    case 0x809CF02u: goto L_809CF02;
    case 0x809CF04u: goto L_809CF04;
    case 0x809CF06u: goto L_809CF06;
    case 0x809CF08u: goto L_809CF08;
    case 0x809CF0Au: goto L_809CF0A;
    case 0x809CF0Cu: goto L_809CF0C;
    case 0x809CF0Eu: goto L_809CF0E;
    case 0x809CF10u: goto L_809CF10;
    case 0x809CF12u: goto L_809CF12;
    case 0x809CF14u: goto L_809CF14;
    case 0x809CF16u: goto L_809CF16;
    case 0x809CF18u: goto L_809CF18;
    case 0x809CF1Au: goto L_809CF1A;
    case 0x809CF1Cu: goto L_809CF1C;
    case 0x809CF1Eu: goto L_809CF1E;
    case 0x809CF20u: goto L_809CF20;
    case 0x809CF22u: goto L_809CF22;
    default: goto bad;
    }
L_809CEFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809CEFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809CF00: cyc -= 2; r0 = 0x3001160u;
L_809CF02: cyc -= 2; r1 = rd8(r0 + 26);
L_809CF04: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
L_809CF06: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
L_809CF08: cyc -= 2; r2 = rd8(r4 + 26);
L_809CF0A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809CF0C: cyc -= 2; SUBS(r0, 0u, r0);
L_809CF0E: cyc -= 2; r0 &= r2; NZ(r0);
L_809CF10: cyc -= 2; r0 |= r1; NZ(r0);
L_809CF12: cyc -= 2; w8(r4 + 26, r0);
L_809CF14: cyc -= 2; r0 = rd8(r4 + 12);
L_809CF16: cyc -= 2; CMP(r0, 0x1u);
L_809CF18: cyc -= 2; if (fz) { pc = 0x809CF7Cu; goto out; }
L_809CF1A: cyc -= 2; CMP(r0, 0x1u);
L_809CF1C: cyc -= 2; if (!fz && fn == fv) { pc = 0x809CF28u; goto out; }
L_809CF1E: cyc -= 2; CMP(r0, 0x0u);
L_809CF20: cyc -= 2; if (fz) { pc = 0x809CF32u; goto out; }
L_809CF22: cyc -= 2; { pc = 0x809CF8Eu; goto out; }
    pc = 0x809CF24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8464(void)
{
    REGS();
    switch (pc) {
    case 0x809CF28u: goto L_809CF28;
    case 0x809CF2Au: goto L_809CF2A;
    case 0x809CF2Cu: goto L_809CF2C;
    case 0x809CF2Eu: goto L_809CF2E;
    case 0x809CF30u: goto L_809CF30;
    case 0x809CF32u: goto L_809CF32;
    case 0x809CF34u: goto L_809CF34;
    case 0x809CF36u: goto L_809CF36;
    case 0x809CF38u: goto L_809CF38;
    case 0x809CF3Au: goto L_809CF3A;
    case 0x809CF3Cu: goto L_809CF3C;
    case 0x809CF3Eu: goto L_809CF3E;
    case 0x809CF40u: goto L_809CF40;
    case 0x809CF42u: goto L_809CF42;
    case 0x809CF44u: goto L_809CF44;
    case 0x809CF46u: goto L_809CF46;
    case 0x809CF48u: goto L_809CF48;
    case 0x809CF4Au: goto L_809CF4A;
    case 0x809CF4Cu: goto L_809CF4C;
    case 0x809CF4Eu: goto L_809CF4E;
    case 0x809CF50u: goto L_809CF50;
    case 0x809CF52u: goto L_809CF52;
    case 0x809CF54u: goto L_809CF54;
    case 0x809CF56u: goto L_809CF56;
    case 0x809CF58u: goto L_809CF58;
    case 0x809CF5Au: goto L_809CF5A;
    case 0x809CF5Cu: goto L_809CF5C;
    case 0x809CF5Eu: goto L_809CF5E;
    case 0x809CF60u: goto L_809CF60;
    case 0x809CF62u: goto L_809CF62;
    case 0x809CF64u: goto L_809CF64;
    case 0x809CF66u: goto L_809CF66;
    case 0x809CF68u: goto L_809CF68;
    case 0x809CF6Au: goto L_809CF6A;
    case 0x809CF6Cu: goto L_809CF6C;
    case 0x809CF6Eu: goto L_809CF6E;
    case 0x809CF70u: goto L_809CF70;
    case 0x809CF72u: goto L_809CF72;
    case 0x809CF74u: goto L_809CF74;
    case 0x809CF76u: goto L_809CF76;
    case 0x809CF78u: goto L_809CF78;
    case 0x809CF7Au: goto L_809CF7A;
    case 0x809CF7Cu: goto L_809CF7C;
    case 0x809CF7Eu: goto L_809CF7E;
    case 0x809CF80u: goto L_809CF80;
    case 0x809CF82u: goto L_809CF82;
    case 0x809CF84u: goto L_809CF84;
    case 0x809CF86u: goto L_809CF86;
    case 0x809CF88u: goto L_809CF88;
    case 0x809CF8Au: goto L_809CF8A;
    case 0x809CF8Cu: goto L_809CF8C;
    case 0x809CF8Eu: goto L_809CF8E;
    default: goto bad;
    }
L_809CF28: cyc -= 2; CMP(r0, 0x2u);
L_809CF2A: cyc -= 2; if (fz) goto L_809CF84;
L_809CF2C: cyc -= 2; CMP(r0, 0x3u);
L_809CF2E: cyc -= 2; if (fz) goto L_809CF8A;
L_809CF30: cyc -= 2; goto L_809CF8E;
L_809CF32: cyc -= 2; r3 = 0x1u; NZ(r3);
L_809CF34: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809CF36: cyc -= 2; w8(r4 + 12, r2);
L_809CF38: cyc -= 2; r1 = rd8(r4 + 24);
L_809CF3A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809CF3C: cyc -= 2; SUBS(r0, 0u, r0);
L_809CF3E: cyc -= 2; r0 &= r1; NZ(r0);
L_809CF40: cyc -= 2; r0 |= r3; NZ(r0);
L_809CF42: cyc -= 2; w8(r4 + 24, r0);
L_809CF44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809CF46: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809CF48: cyc -= 2; w8(r0 + 0, r2);
L_809CF4A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809CF4C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809CF4E: cyc -= 2; r1 = rd8(r2 + 0);
L_809CF50: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809CF52: cyc -= 2; SUBS(r0, 0u, r0);
L_809CF54: cyc -= 2; r0 &= r1; NZ(r0);
L_809CF56: cyc -= 2; w8(r2 + 0, r0);
L_809CF58: cyc -= 2; r2 = rd8(r4 + 25);
L_809CF5A: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_809CF5C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809CF5E: cyc -= 2; r0 &= r2; NZ(r0);
L_809CF60: cyc -= 2; w8(r4 + 25, r0);
L_809CF62: cyc -= 2; r0 = rd8(r4 + 27);
L_809CF64: cyc -= 2; r1 &= r0; NZ(r1);
L_809CF66: cyc -= 2; r0 = 0x40u; NZ(r0);
L_809CF68: cyc -= 2; r1 |= r0; NZ(r1);
L_809CF6A: cyc -= 2; w8(r4 + 27, r1);
L_809CF6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809CF6E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_809CF70: cyc -= 2; r14 = 0x805CF74u;
L_809CF72: cyc -= 2; { u32 t = r14 + 3764; r14 = 0x809CF75u; pc = t & ~1u; goto out; }
L_809CF74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809CF76: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_809CF78: cyc -= 2; r14 = 0x8003F7Cu;
L_809CF7A: cyc -= 2; { u32 t = r14 + 968; r14 = 0x809CF7Du; pc = t & ~1u; goto out; }
L_809CF7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809CF7E: cyc -= 2; r14 = 0x8003F82u;
L_809CF80: cyc -= 2; { u32 t = r14 + 974; r14 = 0x809CF83u; pc = t & ~1u; goto out; }
L_809CF82: cyc -= 2; goto L_809CF8E;
L_809CF84: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809CF86: cyc -= 2; w8(r4 + 12, r0);
L_809CF88: cyc -= 2; goto L_809CF8E;
L_809CF8A: cyc -= 2; r14 = 0x805DF8Eu;
L_809CF8C: cyc -= 2; { u32 t = r14 + 634; r14 = 0x809CF8Fu; pc = t & ~1u; goto out; }
L_809CF8E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809CF90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8465(void)
{
    REGS();
    switch (pc) {
    case 0x809CF90u: goto L_809CF90;
    case 0x809CF92u: goto L_809CF92;
    case 0x809CF94u: goto L_809CF94;
    case 0x809CF96u: goto L_809CF96;
    case 0x809CF98u: goto L_809CF98;
    case 0x809CF9Au: goto L_809CF9A;
    case 0x809CF9Cu: goto L_809CF9C;
    case 0x809CF9Eu: goto L_809CF9E;
    case 0x809CFA0u: goto L_809CFA0;
    case 0x809CFA2u: goto L_809CFA2;
    case 0x809CFA4u: goto L_809CFA4;
    case 0x809CFA6u: goto L_809CFA6;
    case 0x809CFA8u: goto L_809CFA8;
    case 0x809CFAAu: goto L_809CFAA;
    case 0x809CFACu: goto L_809CFAC;
    case 0x809CFAEu: goto L_809CFAE;
    case 0x809CFB0u: goto L_809CFB0;
    case 0x809CFB2u: goto L_809CFB2;
    case 0x809CFB4u: goto L_809CFB4;
    case 0x809CFB6u: goto L_809CFB6;
    case 0x809CFB8u: goto L_809CFB8;
    case 0x809CFBAu: goto L_809CFBA;
    case 0x809CFBCu: goto L_809CFBC;
    case 0x809CFBEu: goto L_809CFBE;
    case 0x809CFC0u: goto L_809CFC0;
    case 0x809CFC2u: goto L_809CFC2;
    case 0x809CFC4u: goto L_809CFC4;
    default: goto bad;
    }
L_809CF90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809CF92: cyc -= 2; r13 -= 4;
L_809CF94: cyc -= 2; r14 = 0x8051F98u;
L_809CF96: cyc -= 2; { u32 t = r14 + 688; r14 = 0x809CF99u; pc = t & ~1u; goto out; }
L_809CF98: cyc -= 2; CMP(r0, 0x0u);
L_809CF9A: cyc -= 2; if (fz) goto L_809CFC2;
L_809CF9C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809CF9E: cyc -= 2; w32(r13 + 0, r0);
L_809CFA0: cyc -= 2; r0 = 0x6u; NZ(r0);
L_809CFA2: cyc -= 2; r1 = 0x95u; NZ(r1);
L_809CFA4: cyc -= 2; r2 = 0x6u; NZ(r2);
L_809CFA6: cyc -= 2; r3 = 0x8u; NZ(r3);
L_809CFA8: cyc -= 2; r14 = 0x805DFACu;
L_809CFAA: cyc -= 2; { u32 t = r14 + 1544; r14 = 0x809CFADu; pc = t & ~1u; goto out; }
L_809CFAC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809CFAE: cyc -= 2; CMP(r4, 0x0u);
L_809CFB0: cyc -= 2; if (!fz) goto L_809CFC2;
L_809CFB2: cyc -= 2; r0 = 0x95u; NZ(r0);
L_809CFB4: cyc -= 2; r1 = 0x8u; NZ(r1);
L_809CFB6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809CFB8: cyc -= 2; r14 = 0x80A1FBCu;
L_809CFBA: cyc -= 2; { u32 t = r14 + 448; r14 = 0x809CFBDu; pc = t & ~1u; goto out; }
L_809CFBC: cyc -= 2; CMP(r0, 0x0u);
L_809CFBE: cyc -= 2; if (fz) goto L_809CFC2;
L_809CFC0: cyc -= 2; w8(r0 + 14, r4);
L_809CFC2: cyc -= 2; r13 += 4;
L_809CFC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809CFC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8466(void)
{
    REGS();
    switch (pc) {
    case 0x809CFC8u: goto L_809CFC8;
    case 0x809CFCAu: goto L_809CFCA;
    case 0x809CFCCu: goto L_809CFCC;
    case 0x809CFCEu: goto L_809CFCE;
    case 0x809CFD0u: goto L_809CFD0;
    case 0x809CFD2u: goto L_809CFD2;
    case 0x809CFD4u: goto L_809CFD4;
    case 0x809CFD6u: goto L_809CFD6;
    case 0x809CFD8u: goto L_809CFD8;
    case 0x809CFDAu: goto L_809CFDA;
    case 0x809CFDCu: goto L_809CFDC;
    case 0x809CFDEu: goto L_809CFDE;
    case 0x809CFE0u: goto L_809CFE0;
    case 0x809CFE2u: goto L_809CFE2;
    case 0x809CFE4u: goto L_809CFE4;
    case 0x809CFE6u: goto L_809CFE6;
    case 0x809CFE8u: goto L_809CFE8;
    case 0x809CFEAu: goto L_809CFEA;
    case 0x809CFECu: goto L_809CFEC;
    case 0x809CFEEu: goto L_809CFEE;
    case 0x809CFF0u: goto L_809CFF0;
    case 0x809CFF2u: goto L_809CFF2;
    case 0x809CFF4u: goto L_809CFF4;
    case 0x809CFF6u: goto L_809CFF6;
    case 0x809CFF8u: goto L_809CFF8;
    case 0x809CFFAu: goto L_809CFFA;
    case 0x809CFFCu: goto L_809CFFC;
    case 0x809CFFEu: goto L_809CFFE;
    case 0x809D000u: goto L_809D000;
    case 0x809D002u: goto L_809D002;
    default: goto bad;
    }
L_809CFC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809CFCA: cyc -= 2; r0 = 0x95u; NZ(r0);
L_809CFCC: cyc -= 2; r1 = 0x9u; NZ(r1);
L_809CFCE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809CFD0: cyc -= 2; r14 = 0x80A1FD4u;
L_809CFD2: cyc -= 2; { u32 t = r14 + 424; r14 = 0x809CFD5u; pc = t & ~1u; goto out; }
L_809CFD4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809CFD6: cyc -= 2; CMP(r4, 0x0u);
L_809CFD8: cyc -= 2; if (fz) { pc = 0x809D00Cu; goto out; }
L_809CFDA: cyc -= 2; r1 = 0x3000BF0u;
L_809CFDC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809CFDE: cyc -= 2; w32(r1 + 48, r0);
L_809CFE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809CFE2: cyc -= 2; r1 = 0x6u; NZ(r1);
L_809CFE4: cyc -= 2; r14 = 0x805CFE8u;
L_809CFE6: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x809CFE9u; pc = t & ~1u; goto out; }
L_809CFE8: cyc -= 2; r14 = 0x805CFECu;
L_809CFEA: cyc -= 2; { u32 t = r14 + 4064; r14 = 0x809CFEDu; pc = t & ~1u; goto out; }
L_809CFEC: cyc -= 2; r0 = 0x95u; NZ(r0);
L_809CFEE: cyc -= 2; r1 = 0xAu; NZ(r1);
L_809CFF0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809CFF2: cyc -= 2; r14 = 0x80A1FF6u;
L_809CFF4: cyc -= 2; { u32 t = r14 + 390; r14 = 0x809CFF7u; pc = t & ~1u; goto out; }
L_809CFF6: cyc -= 2; CMP(r0, 0x0u);
L_809CFF8: cyc -= 2; if (fz) goto L_809CFFC;
L_809CFFA: cyc -= 2; w32(r4 + 84, r0);
L_809CFFC: cyc -= 2; r1 = 0x2034490u;
L_809CFFE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809D000: cyc -= 2; w8(r1 + 0, r0);
L_809D002: cyc -= 2; { pc = 0x809D010u; goto out; }
    pc = 0x809D004u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8467(void)
{
    REGS();
    switch (pc) {
    case 0x809D00Cu: goto L_809D00C;
    case 0x809D00Eu: goto L_809D00E;
    case 0x809D010u: goto L_809D010;
    default: goto bad;
    }
L_809D00C: cyc -= 2; r14 = 0x8078010u;
L_809D00E: cyc -= 2; { u32 t = r14 + 3052; r14 = 0x809D011u; pc = t & ~1u; goto out; }
L_809D010: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D012u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8468(void)
{
    REGS();
    switch (pc) {
    case 0x809D014u: goto L_809D014;
    case 0x809D016u: goto L_809D016;
    case 0x809D018u: goto L_809D018;
    case 0x809D01Au: goto L_809D01A;
    case 0x809D01Cu: goto L_809D01C;
    case 0x809D01Eu: goto L_809D01E;
    case 0x809D020u: goto L_809D020;
    case 0x809D022u: goto L_809D022;
    case 0x809D024u: goto L_809D024;
    case 0x809D026u: goto L_809D026;
    case 0x809D028u: goto L_809D028;
    case 0x809D02Au: goto L_809D02A;
    case 0x809D02Cu: goto L_809D02C;
    default: goto bad;
    }
L_809D014: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809D016: cyc -= 2; r1 = 0x81237F8u;
L_809D018: cyc -= 2; r3 = rd8(r0 + 12);
L_809D01A: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_809D01C: cyc -= 2; ADDS(r3, r3, r1);
L_809D01E: cyc -= 2; r1 = rd8(r0 + 10);
L_809D020: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_809D022: cyc -= 2; r2 = 0x81236F8u;
L_809D024: cyc -= 2; ADDS(r1, r1, r2);
L_809D026: cyc -= 2; r2 = ldr32(r3 + 0);
L_809D028: cyc -= 2; r14 = 0x800002Cu;
L_809D02A: cyc -= 2; { u32 t = r14 + 3858; r14 = 0x809D02Du; pc = t & ~1u; goto out; }
L_809D02C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D02Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8469(void)
{
    REGS();
    switch (pc) {
    case 0x809D038u: goto L_809D038;
    case 0x809D03Au: goto L_809D03A;
    case 0x809D03Cu: goto L_809D03C;
    case 0x809D03Eu: goto L_809D03E;
    case 0x809D040u: goto L_809D040;
    case 0x809D042u: goto L_809D042;
    case 0x809D044u: goto L_809D044;
    case 0x809D046u: goto L_809D046;
    case 0x809D048u: goto L_809D048;
    case 0x809D04Au: goto L_809D04A;
    case 0x809D04Cu: goto L_809D04C;
    case 0x809D04Eu: goto L_809D04E;
    case 0x809D050u: goto L_809D050;
    case 0x809D052u: goto L_809D052;
    case 0x809D054u: goto L_809D054;
    case 0x809D056u: goto L_809D056;
    case 0x809D058u: goto L_809D058;
    case 0x809D05Au: goto L_809D05A;
    case 0x809D05Cu: goto L_809D05C;
    case 0x809D05Eu: goto L_809D05E;
    case 0x809D060u: goto L_809D060;
    case 0x809D062u: goto L_809D062;
    case 0x809D064u: goto L_809D064;
    case 0x809D066u: goto L_809D066;
    case 0x809D068u: goto L_809D068;
    case 0x809D06Au: goto L_809D06A;
    case 0x809D06Cu: goto L_809D06C;
    case 0x809D06Eu: goto L_809D06E;
    case 0x809D070u: goto L_809D070;
    case 0x809D072u: goto L_809D072;
    case 0x809D074u: goto L_809D074;
    case 0x809D076u: goto L_809D076;
    case 0x809D078u: goto L_809D078;
    case 0x809D07Au: goto L_809D07A;
    case 0x809D07Cu: goto L_809D07C;
    case 0x809D07Eu: goto L_809D07E;
    case 0x809D080u: goto L_809D080;
    case 0x809D082u: goto L_809D082;
    case 0x809D084u: goto L_809D084;
    case 0x809D086u: goto L_809D086;
    case 0x809D088u: goto L_809D088;
    case 0x809D08Au: goto L_809D08A;
    case 0x809D08Cu: goto L_809D08C;
    case 0x809D08Eu: goto L_809D08E;
    case 0x809D090u: goto L_809D090;
    case 0x809D092u: goto L_809D092;
    case 0x809D094u: goto L_809D094;
    case 0x809D096u: goto L_809D096;
    case 0x809D098u: goto L_809D098;
    case 0x809D09Au: goto L_809D09A;
    case 0x809D09Cu: goto L_809D09C;
    case 0x809D09Eu: goto L_809D09E;
    case 0x809D0A0u: goto L_809D0A0;
    case 0x809D0A2u: goto L_809D0A2;
    case 0x809D0A4u: goto L_809D0A4;
    case 0x809D0A6u: goto L_809D0A6;
    case 0x809D0A8u: goto L_809D0A8;
    case 0x809D0AAu: goto L_809D0AA;
    case 0x809D0ACu: goto L_809D0AC;
    default: goto bad;
    }
L_809D038: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809D03A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809D03C: cyc -= 2; r0 = rd8(r5 + 12);
L_809D03E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D040: cyc -= 2; r4 = 0x0u; NZ(r4);
L_809D042: cyc -= 2; w8(r5 + 12, r0);
L_809D044: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809D046: cyc -= 2; ADDS(r2, r2, 0x38u);
L_809D048: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809D04A: cyc -= 2; w8(r2 + 0, r0);
L_809D04C: cyc -= 2; r2 = rd8(r5 + 25);
L_809D04E: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_809D050: cyc -= 2; r0 &= r2; NZ(r0);
L_809D052: cyc -= 2; r2 = 0x40u; NZ(r2);
L_809D054: cyc -= 2; r0 |= r2; NZ(r0);
L_809D056: cyc -= 2; w8(r5 + 25, r0);
L_809D058: cyc -= 2; r0 = ldr32(r1 + 16);
L_809D05A: cyc -= 2; w32(r5 + 32, r0);
L_809D05C: cyc -= 2; r3 = rd8(r1 + 15);
L_809D05E: cyc -= 2; w8(r5 + 21, r3);
L_809D060: cyc -= 2; r0 = ldr16(r1 + 24);
L_809D062: cyc -= 2; w16(r5 + 36, r0);
L_809D064: cyc -= 2; r0 = ldr16(r5 + 50);
L_809D066: cyc -= 2; r2 = ldr16(r1 + 26);
L_809D068: cyc -= 2; SUBS(r0, r0, r2);
L_809D06A: cyc -= 2; w16(r5 + 50, r0);
L_809D06C: cyc -= 2; w32(r5 + 52, r4);
L_809D06E: cyc -= 2; r0 = rd8(r1 + 30);
L_809D070: cyc -= 2; w8(r5 + 14, r0);
L_809D072: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809D074: cyc -= 2; r0 &= r3; NZ(r0);
L_809D076: cyc -= 2; CMP(r0, 0x0u);
L_809D078: cyc -= 2; if (fz) goto L_809D09C;
L_809D07A: cyc -= 2; r0 = rd8(r5 + 21);
L_809D07C: cyc -= 2; CMP(r0, 0x81u);
L_809D07E: cyc -= 2; if (!fz) goto L_809D09C;
L_809D080: cyc -= 2; r14 = 0x8000084u;
L_809D082: cyc -= 2; { u32 t = r14 + 3604; r14 = 0x809D085u; pc = t & ~1u; goto out; }
L_809D084: cyc -= 2; r1 = 0x3001160u;
L_809D086: cyc -= 2; r1 = rd8(r1 + 20);
L_809D088: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809D08A: cyc -= 2; r2 = 0x3u; NZ(r2);
L_809D08C: cyc -= 2; r0 &= r2; NZ(r0);
L_809D08E: cyc -= 2; ADDS(r1, r1, r0);
L_809D090: cyc -= 2; SUBS(r1, r1, 0x2u);
L_809D092: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_809D094: cyc -= 2; r1 &= r0; NZ(r1);
L_809D096: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809D098: cyc -= 2; r1 ^= r0; NZ(r1);
L_809D09A: cyc -= 2; w8(r5 + 21, r1);
L_809D09C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D09E: cyc -= 2; r14 = 0x80160A2u;
L_809D0A0: cyc -= 2; { u32 t = r14 + 2470; r14 = 0x809D0A3u; pc = t & ~1u; goto out; }
L_809D0A2: cyc -= 2; r4 = rd8(r5 + 10);
L_809D0A4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D0A6: cyc -= 2; r14 = 0x80800AAu;
L_809D0A8: cyc -= 2; { u32 t = r14 + 1514; r14 = 0x809D0ABu; pc = t & ~1u; goto out; }
L_809D0AA: cyc -= 2; w8(r5 + 10, r4);
L_809D0AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D0AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8470(void)
{
    REGS();
    switch (pc) {
    case 0x809D0B4u: goto L_809D0B4;
    case 0x809D0B6u: goto L_809D0B6;
    case 0x809D0B8u: goto L_809D0B8;
    case 0x809D0BAu: goto L_809D0BA;
    case 0x809D0BCu: goto L_809D0BC;
    case 0x809D0BEu: goto L_809D0BE;
    case 0x809D0C0u: goto L_809D0C0;
    case 0x809D0C2u: goto L_809D0C2;
    case 0x809D0C4u: goto L_809D0C4;
    case 0x809D0C6u: goto L_809D0C6;
    case 0x809D0C8u: goto L_809D0C8;
    case 0x809D0CAu: goto L_809D0CA;
    case 0x809D0CCu: goto L_809D0CC;
    case 0x809D0CEu: goto L_809D0CE;
    case 0x809D0D0u: goto L_809D0D0;
    case 0x809D0D2u: goto L_809D0D2;
    case 0x809D0D4u: goto L_809D0D4;
    case 0x809D0D6u: goto L_809D0D6;
    case 0x809D0D8u: goto L_809D0D8;
    case 0x809D0DAu: goto L_809D0DA;
    case 0x809D0DCu: goto L_809D0DC;
    case 0x809D0DEu: goto L_809D0DE;
    case 0x809D0E0u: goto L_809D0E0;
    case 0x809D0E2u: goto L_809D0E2;
    case 0x809D0E4u: goto L_809D0E4;
    case 0x809D0E6u: goto L_809D0E6;
    case 0x809D0E8u: goto L_809D0E8;
    case 0x809D0EAu: goto L_809D0EA;
    case 0x809D0ECu: goto L_809D0EC;
    case 0x809D0EEu: goto L_809D0EE;
    default: goto bad;
    }
L_809D0B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809D0B6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809D0B8: cyc -= 2; ADDS(r6, r1, 0x0u);
L_809D0BA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809D0BC: cyc -= 2; r2 = ldr32(r6 + 4);
L_809D0BE: cyc -= 2; CMP(r2, 0x0u);
L_809D0C0: cyc -= 2; if (fz) goto L_809D0C8;
L_809D0C2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D0C4: cyc -= 2; r14 = 0x80000C8u;
L_809D0C6: cyc -= 2; { u32 t = r14 + 3702; r14 = 0x809D0C9u; pc = t & ~1u; goto out; }
L_809D0C8: cyc -= 2; CMP(r0, 0x0u);
L_809D0CA: cyc -= 2; if (fz) goto L_809D0E0;
L_809D0CC: cyc -= 2; r0 = rd8(r5 + 12);
L_809D0CE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D0D0: cyc -= 2; w8(r5 + 12, r0);
L_809D0D2: cyc -= 2; r1 = ldr16(r6 + 26);
L_809D0D4: cyc -= 2; r2 = ldr16(r5 + 50);
L_809D0D6: cyc -= 2; ADDS(r0, r1, r2);
L_809D0D8: cyc -= 2; w16(r5 + 50, r0);
L_809D0DA: cyc -= 2; r0 = ldr16(r5 + 54);
L_809D0DC: cyc -= 2; SUBS(r0, r0, r1);
L_809D0DE: cyc -= 2; w16(r5 + 54, r0);
L_809D0E0: cyc -= 2; r4 = rd8(r5 + 10);
L_809D0E2: cyc -= 2; r0 = rd8(r6 + 13);
L_809D0E4: cyc -= 2; w8(r5 + 10, r0);
L_809D0E6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D0E8: cyc -= 2; r14 = 0x80800ECu;
L_809D0EA: cyc -= 2; { u32 t = r14 + 1448; r14 = 0x809D0EDu; pc = t & ~1u; goto out; }
L_809D0EC: cyc -= 2; w8(r5 + 10, r4);
L_809D0EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D0F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8471(void)
{
    REGS();
    switch (pc) {
    case 0x809D0F0u: goto L_809D0F0;
    case 0x809D0F2u: goto L_809D0F2;
    case 0x809D0F4u: goto L_809D0F4;
    case 0x809D0F6u: goto L_809D0F6;
    case 0x809D0F8u: goto L_809D0F8;
    case 0x809D0FAu: goto L_809D0FA;
    case 0x809D0FCu: goto L_809D0FC;
    case 0x809D0FEu: goto L_809D0FE;
    case 0x809D100u: goto L_809D100;
    case 0x809D102u: goto L_809D102;
    case 0x809D104u: goto L_809D104;
    case 0x809D106u: goto L_809D106;
    case 0x809D108u: goto L_809D108;
    case 0x809D10Au: goto L_809D10A;
    case 0x809D10Cu: goto L_809D10C;
    case 0x809D10Eu: goto L_809D10E;
    case 0x809D110u: goto L_809D110;
    case 0x809D112u: goto L_809D112;
    case 0x809D114u: goto L_809D114;
    case 0x809D116u: goto L_809D116;
    case 0x809D118u: goto L_809D118;
    case 0x809D11Au: goto L_809D11A;
    case 0x809D11Cu: goto L_809D11C;
    case 0x809D11Eu: goto L_809D11E;
    case 0x809D120u: goto L_809D120;
    case 0x809D122u: goto L_809D122;
    case 0x809D124u: goto L_809D124;
    case 0x809D126u: goto L_809D126;
    case 0x809D128u: goto L_809D128;
    case 0x809D12Au: goto L_809D12A;
    case 0x809D12Cu: goto L_809D12C;
    case 0x809D12Eu: goto L_809D12E;
    case 0x809D130u: goto L_809D130;
    case 0x809D132u: goto L_809D132;
    case 0x809D134u: goto L_809D134;
    case 0x809D136u: goto L_809D136;
    case 0x809D138u: goto L_809D138;
    case 0x809D13Au: goto L_809D13A;
    case 0x809D13Cu: goto L_809D13C;
    case 0x809D13Eu: goto L_809D13E;
    case 0x809D140u: goto L_809D140;
    case 0x809D142u: goto L_809D142;
    case 0x809D144u: goto L_809D144;
    case 0x809D146u: goto L_809D146;
    case 0x809D148u: goto L_809D148;
    case 0x809D14Au: goto L_809D14A;
    case 0x809D14Cu: goto L_809D14C;
    case 0x809D14Eu: goto L_809D14E;
    case 0x809D150u: goto L_809D150;
    default: goto bad;
    }
L_809D0F0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809D0F2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809D0F4: cyc -= 2; ADDS(r6, r1, 0x0u);
L_809D0F6: cyc -= 2; r14 = 0x806E0FAu;
L_809D0F8: cyc -= 2; { u32 t = r14 + 4066; r14 = 0x809D0FBu; pc = t & ~1u; goto out; }
L_809D0FA: cyc -= 2; r1 = ldr32(r6 + 20);
L_809D0FC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D0FE: cyc -= 2; r14 = 0x8004102u;
L_809D100: cyc -= 2; { u32 t = r14 + 1154; r14 = 0x809D103u; pc = t & ~1u; goto out; }
L_809D102: cyc -= 2; CMP(r0, 0x1u);
L_809D104: cyc -= 2; if (fc && !fz) goto L_809D142;
L_809D106: cyc -= 2; r0 = rd8(r5 + 14);
L_809D108: cyc -= 2; CMP(r0, 0x0u);
L_809D10A: cyc -= 2; if (fz) goto L_809D118;
L_809D10C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809D10E: cyc -= 2; w8(r5 + 14, r0);
L_809D110: cyc -= 2; r0 = ldr32(r6 + 20);
L_809D112: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_809D114: cyc -= 2; w32(r5 + 32, r0);
L_809D116: cyc -= 2; goto L_809D13C;
L_809D118: cyc -= 2; r0 = rd8(r5 + 12);
L_809D11A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D11C: cyc -= 2; w8(r5 + 12, r0);
L_809D11E: cyc -= 2; r0 = 0x3001160u;
L_809D120: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809D122: cyc -= 2; r1 = rd8(r0 + 0);
L_809D124: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D126: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809D128: cyc -= 2; w8(r0 + 0, r1);
L_809D12A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D12C: cyc -= 2; r14 = 0x8016130u;
L_809D12E: cyc -= 2; { u32 t = r14 + 2328; r14 = 0x809D131u; pc = t & ~1u; goto out; }
L_809D130: cyc -= 2; r1 = ldr32(r6 + 0);
L_809D132: cyc -= 2; CMP(r1, 0x0u);
L_809D134: cyc -= 2; if (fz) goto L_809D13C;
L_809D136: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D138: cyc -= 2; r14 = 0x800013Cu;
L_809D13A: cyc -= 2; { u32 t = r14 + 3584; r14 = 0x809D13Du; pc = t & ~1u; goto out; }
L_809D13C: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_809D13E: cyc -= 2; r14 = 0x80A2142u;
L_809D140: cyc -= 2; { u32 t = r14 + 2366; r14 = 0x809D143u; pc = t & ~1u; goto out; }
L_809D142: cyc -= 2; r4 = rd8(r5 + 10);
L_809D144: cyc -= 2; r0 = rd8(r6 + 13);
L_809D146: cyc -= 2; w8(r5 + 10, r0);
L_809D148: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D14A: cyc -= 2; r14 = 0x808014Eu;
L_809D14C: cyc -= 2; { u32 t = r14 + 1350; r14 = 0x809D14Fu; pc = t & ~1u; goto out; }
L_809D14E: cyc -= 2; w8(r5 + 10, r4);
L_809D150: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D152u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8472(void)
{
    REGS();
    switch (pc) {
    case 0x809D158u: goto L_809D158;
    case 0x809D15Au: goto L_809D15A;
    case 0x809D15Cu: goto L_809D15C;
    case 0x809D15Eu: goto L_809D15E;
    case 0x809D160u: goto L_809D160;
    case 0x809D162u: goto L_809D162;
    case 0x809D164u: goto L_809D164;
    case 0x809D166u: goto L_809D166;
    case 0x809D168u: goto L_809D168;
    case 0x809D16Au: goto L_809D16A;
    case 0x809D16Cu: goto L_809D16C;
    case 0x809D16Eu: goto L_809D16E;
    case 0x809D170u: goto L_809D170;
    default: goto bad;
    }
L_809D158: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809D15A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809D15C: cyc -= 2; ADDS(r6, r1, 0x0u);
L_809D15E: cyc -= 2; r0 = 0x3003F80u;
L_809D160: cyc -= 2; r0 = ldr32(r0 + 48);
L_809D162: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809D164: cyc -= 2; r0 &= r1; NZ(r0);
L_809D166: cyc -= 2; CMP(r0, 0x0u);
L_809D168: cyc -= 2; if (fz) { pc = 0x809D178u; goto out; }
L_809D16A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D16C: cyc -= 2; r14 = 0x8004170u;
L_809D16E: cyc -= 2; { u32 t = r14 + 900; r14 = 0x809D171u; pc = t & ~1u; goto out; }
L_809D170: cyc -= 2; { pc = 0x809D19Au; goto out; }
    pc = 0x809D172u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8473(void)
{
    REGS();
    switch (pc) {
    case 0x809D178u: goto L_809D178;
    case 0x809D17Au: goto L_809D17A;
    case 0x809D17Cu: goto L_809D17C;
    case 0x809D17Eu: goto L_809D17E;
    case 0x809D180u: goto L_809D180;
    case 0x809D182u: goto L_809D182;
    case 0x809D184u: goto L_809D184;
    case 0x809D186u: goto L_809D186;
    case 0x809D188u: goto L_809D188;
    case 0x809D18Au: goto L_809D18A;
    case 0x809D18Cu: goto L_809D18C;
    case 0x809D18Eu: goto L_809D18E;
    case 0x809D190u: goto L_809D190;
    case 0x809D192u: goto L_809D192;
    case 0x809D194u: goto L_809D194;
    case 0x809D196u: goto L_809D196;
    case 0x809D198u: goto L_809D198;
    case 0x809D19Au: goto L_809D19A;
    case 0x809D19Cu: goto L_809D19C;
    case 0x809D19Eu: goto L_809D19E;
    case 0x809D1A0u: goto L_809D1A0;
    case 0x809D1A2u: goto L_809D1A2;
    case 0x809D1A4u: goto L_809D1A4;
    case 0x809D1A6u: goto L_809D1A6;
    case 0x809D1A8u: goto L_809D1A8;
    default: goto bad;
    }
L_809D178: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D17A: cyc -= 2; r14 = 0x801717Eu;
L_809D17C: cyc -= 2; { u32 t = r14 + 1802; r14 = 0x809D17Fu; pc = t & ~1u; goto out; }
L_809D17E: cyc -= 2; CMP(r0, 0x0u);
L_809D180: cyc -= 2; if (fz) goto L_809D19A;
L_809D182: cyc -= 2; r0 = rd8(r6 + 13);
L_809D184: cyc -= 2; r1 = rd8(r5 + 11);
L_809D186: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809D188: cyc -= 2; r14 = 0x80A718Cu;
L_809D18A: cyc -= 2; { u32 t = r14 + 620; r14 = 0x809D18Du; pc = t & ~1u; goto out; }
L_809D18C: cyc -= 2; r0 = ldr16(r6 + 28);
L_809D18E: cyc -= 2; CMP(r0, 0x0u);
L_809D190: cyc -= 2; if (fz) goto L_809D196;
L_809D192: cyc -= 2; r14 = 0x807C196u;
L_809D194: cyc -= 2; { u32 t = r14 + 1366; r14 = 0x809D197u; pc = t & ~1u; goto out; }
L_809D196: cyc -= 2; r14 = 0x805E19Au;
L_809D198: cyc -= 2; { u32 t = r14 + 110; r14 = 0x809D19Bu; pc = t & ~1u; goto out; }
L_809D19A: cyc -= 2; r4 = rd8(r5 + 10);
L_809D19C: cyc -= 2; r0 = rd8(r6 + 13);
L_809D19E: cyc -= 2; w8(r5 + 10, r0);
L_809D1A0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D1A2: cyc -= 2; r14 = 0x80801A6u;
L_809D1A4: cyc -= 2; { u32 t = r14 + 1262; r14 = 0x809D1A7u; pc = t & ~1u; goto out; }
L_809D1A6: cyc -= 2; w8(r5 + 10, r4);
L_809D1A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D1AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8474(void)
{
    REGS();
    switch (pc) {
    case 0x809D1ACu: goto L_809D1AC;
    case 0x809D1AEu: goto L_809D1AE;
    case 0x809D1B0u: goto L_809D1B0;
    case 0x809D1B2u: goto L_809D1B2;
    case 0x809D1B4u: goto L_809D1B4;
    case 0x809D1B6u: goto L_809D1B6;
    case 0x809D1B8u: goto L_809D1B8;
    case 0x809D1BAu: goto L_809D1BA;
    case 0x809D1BCu: goto L_809D1BC;
    case 0x809D1BEu: goto L_809D1BE;
    case 0x809D1C0u: goto L_809D1C0;
    case 0x809D1C2u: goto L_809D1C2;
    case 0x809D1C4u: goto L_809D1C4;
    case 0x809D1C6u: goto L_809D1C6;
    case 0x809D1C8u: goto L_809D1C8;
    case 0x809D1CAu: goto L_809D1CA;
    case 0x809D1CCu: goto L_809D1CC;
    case 0x809D1CEu: goto L_809D1CE;
    case 0x809D1D0u: goto L_809D1D0;
    case 0x809D1D2u: goto L_809D1D2;
    case 0x809D1D4u: goto L_809D1D4;
    case 0x809D1D6u: goto L_809D1D6;
    case 0x809D1D8u: goto L_809D1D8;
    case 0x809D1DAu: goto L_809D1DA;
    case 0x809D1DCu: goto L_809D1DC;
    case 0x809D1DEu: goto L_809D1DE;
    case 0x809D1E0u: goto L_809D1E0;
    case 0x809D1E2u: goto L_809D1E2;
    case 0x809D1E4u: goto L_809D1E4;
    case 0x809D1E6u: goto L_809D1E6;
    case 0x809D1E8u: goto L_809D1E8;
    case 0x809D1EAu: goto L_809D1EA;
    case 0x809D1ECu: goto L_809D1EC;
    case 0x809D1EEu: goto L_809D1EE;
    case 0x809D1F0u: goto L_809D1F0;
    case 0x809D1F2u: goto L_809D1F2;
    case 0x809D1F4u: goto L_809D1F4;
    case 0x809D1F6u: goto L_809D1F6;
    case 0x809D1F8u: goto L_809D1F8;
    case 0x809D1FAu: goto L_809D1FA;
    case 0x809D1FCu: goto L_809D1FC;
    case 0x809D1FEu: goto L_809D1FE;
    case 0x809D200u: goto L_809D200;
    case 0x809D202u: goto L_809D202;
    case 0x809D204u: goto L_809D204;
    case 0x809D206u: goto L_809D206;
    case 0x809D208u: goto L_809D208;
    case 0x809D20Au: goto L_809D20A;
    case 0x809D20Cu: goto L_809D20C;
    case 0x809D20Eu: goto L_809D20E;
    case 0x809D210u: goto L_809D210;
    case 0x809D212u: goto L_809D212;
    case 0x809D214u: goto L_809D214;
    case 0x809D216u: goto L_809D216;
    case 0x809D218u: goto L_809D218;
    case 0x809D21Au: goto L_809D21A;
    case 0x809D21Cu: goto L_809D21C;
    case 0x809D21Eu: goto L_809D21E;
    case 0x809D220u: goto L_809D220;
    case 0x809D222u: goto L_809D222;
    case 0x809D224u: goto L_809D224;
    case 0x809D226u: goto L_809D226;
    case 0x809D228u: goto L_809D228;
    case 0x809D22Au: goto L_809D22A;
    case 0x809D22Cu: goto L_809D22C;
    default: goto bad;
    }
L_809D1AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809D1AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D1B0: cyc -= 2; r1 = 0x11u; NZ(r1);
L_809D1B2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809D1B4: cyc -= 2; r14 = 0x80A21B8u;
L_809D1B6: cyc -= 2; { u32 t = r14 + 16; r14 = 0x809D1B9u; pc = t & ~1u; goto out; }
L_809D1B8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809D1BA: cyc -= 2; CMP(r1, 0x0u);
L_809D1BC: cyc -= 2; if (fz) goto L_809D1C4;
L_809D1BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D1C0: cyc -= 2; r14 = 0x806F1C4u;
L_809D1C2: cyc -= 2; { u32 t = r14 + 852; r14 = 0x809D1C5u; pc = t & ~1u; goto out; }
L_809D1C4: cyc -= 2; r0 = 0x72u; NZ(r0);
L_809D1C6: cyc -= 2; r14 = 0x80A21CAu;
L_809D1C8: cyc -= 2; { u32 t = r14 + 2230; r14 = 0x809D1CBu; pc = t & ~1u; goto out; }
L_809D1CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809D1CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809D1CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D1D0: cyc -= 2; ADDS(r3, r1, 0x0u);
L_809D1D2: cyc -= 2; r2 = 0x3001160u;
L_809D1D4: cyc -= 2; r0 = rd8(r2 + 12);
L_809D1D6: cyc -= 2; CMP(r0, 0x6u);
L_809D1D8: cyc -= 2; if (!fz) { pc = 0x809D234u; goto out; }
L_809D1DA: cyc -= 2; r0 = rd8(r3 + 12);
L_809D1DC: cyc -= 2; r1 = rd8(r2 + 20);
L_809D1DE: cyc -= 2; r0 = asr_r(r0, r1 & 255, &fc); NZ(r0);
L_809D1E0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809D1E2: cyc -= 2; r0 &= r1; NZ(r0);
L_809D1E4: cyc -= 2; CMP(r0, 0x0u);
L_809D1E6: cyc -= 2; if (fz) { pc = 0x809D234u; goto out; }
L_809D1E8: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_809D1EA: cyc -= 2; r0 = ldrsh(r2 + r5);
L_809D1EC: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_809D1EE: cyc -= 2; r1 = ldrsh(r4 + r5);
L_809D1F0: cyc -= 2; SUBS(r0, r0, r1);
L_809D1F2: cyc -= 2; r1 = 0x8u; NZ(r1);
L_809D1F4: cyc -= 2; r1 = ldrsb(r3 + r1);
L_809D1F6: cyc -= 2; ADDS(r0, r0, r1);
L_809D1F8: cyc -= 2; r1 = rd8(r3 + 10);
L_809D1FA: cyc -= 2; ADDS(r0, r0, r1);
L_809D1FC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809D1FE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809D200: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_809D202: cyc -= 2; CMP(r1, r0);
L_809D204: cyc -= 2; if (fz || fn != fv) { pc = 0x809D234u; goto out; }
L_809D206: cyc -= 2; r0 = 0x32u; NZ(r0);
L_809D208: cyc -= 2; r2 = ldrsh(r2 + r0);
L_809D20A: cyc -= 2; r1 = 0x32u; NZ(r1);
L_809D20C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809D20E: cyc -= 2; r4 = 0x1Au; NZ(r4);
L_809D210: cyc -= 2; r1 = ldrsh(r3 + r4);
L_809D212: cyc -= 2; ADDS(r0, r0, r1);
L_809D214: cyc -= 2; SUBS(r2, r2, r0);
L_809D216: cyc -= 2; r0 = 0x9u; NZ(r0);
L_809D218: cyc -= 2; r0 = ldrsb(r3 + r0);
L_809D21A: cyc -= 2; ADDS(r2, r2, r0);
L_809D21C: cyc -= 2; r1 = rd8(r3 + 11);
L_809D21E: cyc -= 2; ADDS(r0, r2, r1);
L_809D220: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809D222: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809D224: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_809D226: cyc -= 2; CMP(r1, r0);
L_809D228: cyc -= 2; if (fz || fn != fv) { pc = 0x809D234u; goto out; }
L_809D22A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809D22C: cyc -= 2; { pc = 0x809D236u; goto out; }
    pc = 0x809D22Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8475(void)
{
    REGS();
    switch (pc) {
    case 0x809D234u: goto L_809D234;
    case 0x809D236u: goto L_809D236;
    case 0x809D238u: goto L_809D238;
    case 0x809D23Au: goto L_809D23A;
    case 0x809D23Cu: goto L_809D23C;
    case 0x809D23Eu: goto L_809D23E;
    case 0x809D240u: goto L_809D240;
    case 0x809D242u: goto L_809D242;
    case 0x809D244u: goto L_809D244;
    case 0x809D246u: goto L_809D246;
    case 0x809D248u: goto L_809D248;
    default: goto bad;
    }
L_809D234: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809D236: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809D238: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809D23A: cyc -= 2; r2 = 0x8123808u;
L_809D23C: cyc -= 2; r1 = rd8(r0 + 10);
L_809D23E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809D240: cyc -= 2; ADDS(r1, r1, r2);
L_809D242: cyc -= 2; r1 = ldr32(r1 + 0);
L_809D244: cyc -= 2; r14 = 0x8000248u;
L_809D246: cyc -= 2; { u32 t = r14 + 3316; r14 = 0x809D249u; pc = t & ~1u; goto out; }
L_809D248: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D24Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8476(void)
{
    REGS();
    switch (pc) {
    case 0x809D250u: goto L_809D250;
    case 0x809D252u: goto L_809D252;
    case 0x809D254u: goto L_809D254;
    case 0x809D256u: goto L_809D256;
    case 0x809D258u: goto L_809D258;
    case 0x809D25Au: goto L_809D25A;
    case 0x809D25Cu: goto L_809D25C;
    case 0x809D25Eu: goto L_809D25E;
    case 0x809D260u: goto L_809D260;
    default: goto bad;
    }
L_809D250: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809D252: cyc -= 2; r2 = 0x8123820u;
L_809D254: cyc -= 2; r1 = rd8(r0 + 12);
L_809D256: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809D258: cyc -= 2; ADDS(r1, r1, r2);
L_809D25A: cyc -= 2; r1 = ldr32(r1 + 0);
L_809D25C: cyc -= 2; r14 = 0x8000260u;
L_809D25E: cyc -= 2; { u32 t = r14 + 3292; r14 = 0x809D261u; pc = t & ~1u; goto out; }
L_809D260: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D262u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8477(void)
{
    REGS();
    switch (pc) {
    case 0x809D268u: goto L_809D268;
    case 0x809D26Au: goto L_809D26A;
    case 0x809D26Cu: goto L_809D26C;
    case 0x809D26Eu: goto L_809D26E;
    case 0x809D270u: goto L_809D270;
    case 0x809D272u: goto L_809D272;
    case 0x809D274u: goto L_809D274;
    case 0x809D276u: goto L_809D276;
    case 0x809D278u: goto L_809D278;
    case 0x809D27Au: goto L_809D27A;
    case 0x809D27Cu: goto L_809D27C;
    case 0x809D27Eu: goto L_809D27E;
    case 0x809D280u: goto L_809D280;
    case 0x809D282u: goto L_809D282;
    case 0x809D284u: goto L_809D284;
    case 0x809D286u: goto L_809D286;
    case 0x809D288u: goto L_809D288;
    case 0x809D28Au: goto L_809D28A;
    case 0x809D28Cu: goto L_809D28C;
    case 0x809D28Eu: goto L_809D28E;
    case 0x809D290u: goto L_809D290;
    case 0x809D292u: goto L_809D292;
    case 0x809D294u: goto L_809D294;
    case 0x809D296u: goto L_809D296;
    case 0x809D298u: goto L_809D298;
    case 0x809D29Au: goto L_809D29A;
    case 0x809D29Cu: goto L_809D29C;
    case 0x809D29Eu: goto L_809D29E;
    case 0x809D2A0u: goto L_809D2A0;
    case 0x809D2A2u: goto L_809D2A2;
    case 0x809D2A4u: goto L_809D2A4;
    case 0x809D2A6u: goto L_809D2A6;
    case 0x809D2A8u: goto L_809D2A8;
    case 0x809D2AAu: goto L_809D2AA;
    case 0x809D2ACu: goto L_809D2AC;
    case 0x809D2AEu: goto L_809D2AE;
    case 0x809D2B0u: goto L_809D2B0;
    case 0x809D2B2u: goto L_809D2B2;
    case 0x809D2B4u: goto L_809D2B4;
    case 0x809D2B6u: goto L_809D2B6;
    case 0x809D2B8u: goto L_809D2B8;
    default: goto bad;
    }
L_809D268: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809D26A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D26C: cyc -= 2; r0 = rd8(r4 + 12);
L_809D26E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D270: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809D272: cyc -= 2; w8(r4 + 12, r0);
L_809D274: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809D276: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809D278: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809D27A: cyc -= 2; w8(r1 + 0, r0);
L_809D27C: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_809D27E: cyc -= 2; w8(r4 + 14, r0);
L_809D280: cyc -= 2; w8(r4 + 15, r2);
L_809D282: cyc -= 2; r1 = rd8(r4 + 25);
L_809D284: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_809D286: cyc -= 2; r0 &= r1; NZ(r0);
L_809D288: cyc -= 2; r1 = 0x40u; NZ(r1);
L_809D28A: cyc -= 2; r0 |= r1; NZ(r0);
L_809D28C: cyc -= 2; w8(r4 + 25, r0);
L_809D28E: cyc -= 2; w16(r4 + 36, r2);
L_809D290: cyc -= 2; r0 = 0x18u; NZ(r0);
L_809D292: cyc -= 2; w8(r4 + 21, r0);
L_809D294: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D296: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809D298: cyc -= 2; r14 = 0x800429Cu;
L_809D29A: cyc -= 2; { u32 t = r14 + 168; r14 = 0x809D29Du; pc = t & ~1u; goto out; }
L_809D29C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D29E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_809D2A0: cyc -= 2; r14 = 0x805E2A4u;
L_809D2A2: cyc -= 2; { u32 t = r14 + 840; r14 = 0x809D2A5u; pc = t & ~1u; goto out; }
L_809D2A4: cyc -= 2; CMP(r0, 0x0u);
L_809D2A6: cyc -= 2; if (fz) goto L_809D2AE;
L_809D2A8: cyc -= 2; w32(r0 + 80, r4);
L_809D2AA: cyc -= 2; w32(r4 + 84, r0);
L_809D2AC: cyc -= 2; goto L_809D2B8;
L_809D2AE: cyc -= 2; r0 = 0x20u; NZ(r0);
L_809D2B0: cyc -= 2; r14 = 0x807C2B4u;
L_809D2B2: cyc -= 2; { u32 t = r14 + 1140; r14 = 0x809D2B5u; pc = t & ~1u; goto out; }
L_809D2B4: cyc -= 2; r14 = 0x805D2B8u;
L_809D2B6: cyc -= 2; { u32 t = r14 + 3920; r14 = 0x809D2B9u; pc = t & ~1u; goto out; }
L_809D2B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D2BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8478(void)
{
    REGS();
    switch (pc) {
    case 0x809D2BCu: goto L_809D2BC;
    case 0x809D2BEu: goto L_809D2BE;
    case 0x809D2C0u: goto L_809D2C0;
    case 0x809D2C2u: goto L_809D2C2;
    case 0x809D2C4u: goto L_809D2C4;
    case 0x809D2C6u: goto L_809D2C6;
    case 0x809D2C8u: goto L_809D2C8;
    case 0x809D2CAu: goto L_809D2CA;
    case 0x809D2CCu: goto L_809D2CC;
    case 0x809D2CEu: goto L_809D2CE;
    case 0x809D2D0u: goto L_809D2D0;
    case 0x809D2D2u: goto L_809D2D2;
    case 0x809D2D4u: goto L_809D2D4;
    case 0x809D2D6u: goto L_809D2D6;
    case 0x809D2D8u: goto L_809D2D8;
    case 0x809D2DAu: goto L_809D2DA;
    case 0x809D2DCu: goto L_809D2DC;
    case 0x809D2DEu: goto L_809D2DE;
    case 0x809D2E0u: goto L_809D2E0;
    case 0x809D2E2u: goto L_809D2E2;
    case 0x809D2E4u: goto L_809D2E4;
    case 0x809D2E6u: goto L_809D2E6;
    case 0x809D2E8u: goto L_809D2E8;
    case 0x809D2EAu: goto L_809D2EA;
    case 0x809D2ECu: goto L_809D2EC;
    default: goto bad;
    }
L_809D2BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809D2BE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809D2C0: cyc -= 2; r0 = rd8(r1 + 14);
L_809D2C2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809D2C4: cyc -= 2; w8(r1 + 14, r0);
L_809D2C6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809D2C8: cyc -= 2; CMP(r0, 0x0u);
L_809D2CA: cyc -= 2; if (!fz) goto L_809D2EC;
L_809D2CC: cyc -= 2; r0 = rd8(r1 + 12);
L_809D2CE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D2D0: cyc -= 2; w8(r1 + 12, r0);
L_809D2D2: cyc -= 2; r0 = ldr32(r1 + 48);
L_809D2D4: cyc -= 2; r2 = 0x80u; NZ(r2);
L_809D2D6: cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = v << 13; NZ(r2); }
L_809D2D8: cyc -= 2; ADDS(r0, r0, r2);
L_809D2DA: cyc -= 2; w32(r1 + 48, r0);
L_809D2DC: cyc -= 2; r0 = ldr32(r1 + 52);
L_809D2DE: cyc -= 2; r2 = 0xFFF00000u;
L_809D2E0: cyc -= 2; ADDS(r0, r0, r2);
L_809D2E2: cyc -= 2; w32(r1 + 52, r0);
L_809D2E4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809D2E6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809D2E8: cyc -= 2; r14 = 0x80042ECu;
L_809D2EA: cyc -= 2; { u32 t = r14 + 88; r14 = 0x809D2EDu; pc = t & ~1u; goto out; }
L_809D2EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D2EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8479(void)
{
    REGS();
    switch (pc) {
    case 0x809D2F4u: goto L_809D2F4;
    case 0x809D2F6u: goto L_809D2F6;
    case 0x809D2F8u: goto L_809D2F8;
    case 0x809D2FAu: goto L_809D2FA;
    case 0x809D2FCu: goto L_809D2FC;
    case 0x809D2FEu: goto L_809D2FE;
    case 0x809D300u: goto L_809D300;
    case 0x809D302u: goto L_809D302;
    case 0x809D304u: goto L_809D304;
    case 0x809D306u: goto L_809D306;
    case 0x809D308u: goto L_809D308;
    case 0x809D30Au: goto L_809D30A;
    case 0x809D30Cu: goto L_809D30C;
    case 0x809D30Eu: goto L_809D30E;
    case 0x809D310u: goto L_809D310;
    case 0x809D312u: goto L_809D312;
    case 0x809D314u: goto L_809D314;
    case 0x809D316u: goto L_809D316;
    case 0x809D318u: goto L_809D318;
    case 0x809D31Au: goto L_809D31A;
    case 0x809D31Cu: goto L_809D31C;
    case 0x809D31Eu: goto L_809D31E;
    case 0x809D320u: goto L_809D320;
    case 0x809D322u: goto L_809D322;
    case 0x809D324u: goto L_809D324;
    case 0x809D326u: goto L_809D326;
    case 0x809D328u: goto L_809D328;
    case 0x809D32Au: goto L_809D32A;
    case 0x809D32Cu: goto L_809D32C;
    case 0x809D32Eu: goto L_809D32E;
    case 0x809D330u: goto L_809D330;
    case 0x809D332u: goto L_809D332;
    case 0x809D334u: goto L_809D334;
    case 0x809D336u: goto L_809D336;
    case 0x809D338u: goto L_809D338;
    case 0x809D33Au: goto L_809D33A;
    case 0x809D33Cu: goto L_809D33C;
    case 0x809D33Eu: goto L_809D33E;
    case 0x809D340u: goto L_809D340;
    case 0x809D342u: goto L_809D342;
    default: goto bad;
    }
L_809D2F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809D2F6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809D2F8: cyc -= 2; r4 = ldr32(r5 + 84);
L_809D2FA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809D2FC: cyc -= 2; r14 = 0x8004300u;
L_809D2FE: cyc -= 2; { u32 t = r14 + 860; r14 = 0x809D301u; pc = t & ~1u; goto out; }
L_809D300: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809D302: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D304: cyc -= 2; r14 = 0x809D308u;
L_809D306: cyc -= 2; { u32 t = r14 + 1872; r14 = 0x809D309u; pc = t & ~1u; goto out; }
L_809D308: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D30A: cyc -= 2; r14 = 0x809D30Eu;
L_809D30C: cyc -= 2; { u32 t = r14 + 1906; r14 = 0x809D30Fu; pc = t & ~1u; goto out; }
L_809D30E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809D310: cyc -= 2; r1 = ldrsh(r4 + r0);
L_809D312: cyc -= 2; r0 = 0x32u; NZ(r0);
L_809D314: cyc -= 2; r2 = ldrsh(r4 + r0);
L_809D316: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D318: cyc -= 2; r14 = 0x800331Cu;
L_809D31A: cyc -= 2; { u32 t = r14 + 3928; r14 = 0x809D31Du; pc = t & ~1u; goto out; }
L_809D31C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_809D31E: cyc -= 2; r2 = 0x24u; NZ(r2);
L_809D320: cyc -= 2; r1 = ldrsh(r5 + r2);
L_809D322: cyc -= 2; CMP(r0, r1);
L_809D324: cyc -= 2; if (fn == fv) goto L_809D33C;
L_809D326: cyc -= 2; r0 = rd8(r5 + 12);
L_809D328: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D32A: cyc -= 2; w8(r5 + 12, r0);
L_809D32C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809D32E: cyc -= 2; w8(r5 + 14, r0);
L_809D330: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809D332: cyc -= 2; w8(r5 + 15, r0);
L_809D334: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D336: cyc -= 2; r1 = 0x2u; NZ(r1);
L_809D338: cyc -= 2; r14 = 0x800433Cu;
L_809D33A: cyc -= 2; { u32 t = r14 + 8; r14 = 0x809D33Du; pc = t & ~1u; goto out; }
L_809D33C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D33E: cyc -= 2; r14 = 0x8004342u;
L_809D340: cyc -= 2; { u32 t = r14 + 14; r14 = 0x809D343u; pc = t & ~1u; goto out; }
L_809D342: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D344u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8480(void)
{
    REGS();
    switch (pc) {
    case 0x809D344u: goto L_809D344;
    case 0x809D346u: goto L_809D346;
    case 0x809D348u: goto L_809D348;
    case 0x809D34Au: goto L_809D34A;
    case 0x809D34Cu: goto L_809D34C;
    case 0x809D34Eu: goto L_809D34E;
    case 0x809D350u: goto L_809D350;
    case 0x809D352u: goto L_809D352;
    case 0x809D354u: goto L_809D354;
    case 0x809D356u: goto L_809D356;
    case 0x809D358u: goto L_809D358;
    case 0x809D35Au: goto L_809D35A;
    case 0x809D35Cu: goto L_809D35C;
    case 0x809D35Eu: goto L_809D35E;
    case 0x809D360u: goto L_809D360;
    case 0x809D362u: goto L_809D362;
    case 0x809D364u: goto L_809D364;
    case 0x809D366u: goto L_809D366;
    case 0x809D368u: goto L_809D368;
    case 0x809D36Au: goto L_809D36A;
    case 0x809D36Cu: goto L_809D36C;
    case 0x809D36Eu: goto L_809D36E;
    case 0x809D370u: goto L_809D370;
    case 0x809D372u: goto L_809D372;
    case 0x809D374u: goto L_809D374;
    case 0x809D376u: goto L_809D376;
    case 0x809D378u: goto L_809D378;
    case 0x809D37Au: goto L_809D37A;
    case 0x809D37Cu: goto L_809D37C;
    case 0x809D37Eu: goto L_809D37E;
    case 0x809D380u: goto L_809D380;
    case 0x809D382u: goto L_809D382;
    case 0x809D384u: goto L_809D384;
    case 0x809D386u: goto L_809D386;
    case 0x809D388u: goto L_809D388;
    case 0x809D38Au: goto L_809D38A;
    case 0x809D38Cu: goto L_809D38C;
    case 0x809D38Eu: goto L_809D38E;
    case 0x809D390u: goto L_809D390;
    case 0x809D392u: goto L_809D392;
    case 0x809D394u: goto L_809D394;
    case 0x809D396u: goto L_809D396;
    case 0x809D398u: goto L_809D398;
    case 0x809D39Au: goto L_809D39A;
    case 0x809D39Cu: goto L_809D39C;
    case 0x809D39Eu: goto L_809D39E;
    default: goto bad;
    }
L_809D344: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809D346: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D348: cyc -= 2; r5 = 0x3000BF0u;
L_809D34A: cyc -= 2; r1 = ldr16(r5 + 6);
L_809D34C: cyc -= 2; ADDS(r1, r1, 0x78u);
L_809D34E: cyc -= 2; r2 = ldr16(r5 + 8);
L_809D350: cyc -= 2; ADDS(r2, r2, 0xA8u);
L_809D352: cyc -= 2; r14 = 0x8004356u;
L_809D354: cyc -= 2; { u32 t = r14 + 758; r14 = 0x809D357u; pc = t & ~1u; goto out; }
L_809D356: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809D358: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D35A: cyc -= 2; r14 = 0x809D35Eu;
L_809D35C: cyc -= 2; { u32 t = r14 + 1786; r14 = 0x809D35Fu; pc = t & ~1u; goto out; }
L_809D35E: cyc -= 2; r0 = rd8(r4 + 14);
L_809D360: cyc -= 2; CMP(r0, 0x0u);
L_809D362: cyc -= 2; if (fz) goto L_809D36E;
L_809D364: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809D366: cyc -= 2; w8(r4 + 14, r0);
L_809D368: cyc -= 2; r0 = ldr16(r4 + 36);
L_809D36A: cyc -= 2; SUBS(r0, r0, 0x80u);
L_809D36C: cyc -= 2; w16(r4 + 36, r0);
L_809D36E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D370: cyc -= 2; r14 = 0x809D374u;
L_809D372: cyc -= 2; { u32 t = r14 + 1804; r14 = 0x809D375u; pc = t & ~1u; goto out; }
L_809D374: cyc -= 2; r1 = ldr16(r5 + 6);
L_809D376: cyc -= 2; ADDS(r1, r1, 0x78u);
L_809D378: cyc -= 2; r2 = ldr16(r5 + 8);
L_809D37A: cyc -= 2; ADDS(r2, r2, 0xA8u);
L_809D37C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D37E: cyc -= 2; r14 = 0x8003382u;
L_809D380: cyc -= 2; { u32 t = r14 + 3826; r14 = 0x809D383u; pc = t & ~1u; goto out; }
L_809D382: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_809D384: cyc -= 2; r2 = 0x24u; NZ(r2);
L_809D386: cyc -= 2; r1 = ldrsh(r4 + r2);
L_809D388: cyc -= 2; CMP(r0, r1);
L_809D38A: cyc -= 2; if (fn == fv) goto L_809D392;
L_809D38C: cyc -= 2; r0 = rd8(r4 + 12);
L_809D38E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D390: cyc -= 2; w8(r4 + 12, r0);
L_809D392: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D394: cyc -= 2; r14 = 0x809D398u;
L_809D396: cyc -= 2; { u32 t = r14 + 1800; r14 = 0x809D399u; pc = t & ~1u; goto out; }
L_809D398: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D39A: cyc -= 2; r14 = 0x800339Eu;
L_809D39C: cyc -= 2; { u32 t = r14 + 4018; r14 = 0x809D39Fu; pc = t & ~1u; goto out; }
L_809D39E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D3A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8481(void)
{
    REGS();
    switch (pc) {
    case 0x809D3A4u: goto L_809D3A4;
    case 0x809D3A6u: goto L_809D3A6;
    case 0x809D3A8u: goto L_809D3A8;
    case 0x809D3AAu: goto L_809D3AA;
    case 0x809D3ACu: goto L_809D3AC;
    case 0x809D3AEu: goto L_809D3AE;
    case 0x809D3B0u: goto L_809D3B0;
    case 0x809D3B2u: goto L_809D3B2;
    case 0x809D3B4u: goto L_809D3B4;
    case 0x809D3B6u: goto L_809D3B6;
    case 0x809D3B8u: goto L_809D3B8;
    case 0x809D3BAu: goto L_809D3BA;
    case 0x809D3BCu: goto L_809D3BC;
    case 0x809D3BEu: goto L_809D3BE;
    case 0x809D3C0u: goto L_809D3C0;
    case 0x809D3C2u: goto L_809D3C2;
    case 0x809D3C4u: goto L_809D3C4;
    case 0x809D3C6u: goto L_809D3C6;
    case 0x809D3C8u: goto L_809D3C8;
    case 0x809D3CAu: goto L_809D3CA;
    case 0x809D3CCu: goto L_809D3CC;
    default: goto bad;
    }
L_809D3A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809D3A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D3A8: cyc -= 2; r14 = 0x809D3ACu;
L_809D3AA: cyc -= 2; { u32 t = r14 + 1748; r14 = 0x809D3ADu; pc = t & ~1u; goto out; }
L_809D3AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D3AE: cyc -= 2; r14 = 0x80033B2u;
L_809D3B0: cyc -= 2; { u32 t = r14 + 3470; r14 = 0x809D3B3u; pc = t & ~1u; goto out; }
L_809D3B2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809D3B4: cyc -= 2; CMP(r5, 0x0u);
L_809D3B6: cyc -= 2; if (!fz) goto L_809D3C6;
L_809D3B8: cyc -= 2; r0 = 0x20u; NZ(r0);
L_809D3BA: cyc -= 2; r14 = 0x807C3BEu;
L_809D3BC: cyc -= 2; { u32 t = r14 + 874; r14 = 0x809D3BFu; pc = t & ~1u; goto out; }
L_809D3BE: cyc -= 2; r0 = ldr32(r4 + 84);
L_809D3C0: cyc -= 2; w32(r0 + 80, r5);
L_809D3C2: cyc -= 2; r14 = 0x805D3C6u;
L_809D3C4: cyc -= 2; { u32 t = r14 + 3650; r14 = 0x809D3C7u; pc = t & ~1u; goto out; }
L_809D3C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D3C8: cyc -= 2; r14 = 0x80033CCu;
L_809D3CA: cyc -= 2; { u32 t = r14 + 3972; r14 = 0x809D3CDu; pc = t & ~1u; goto out; }
L_809D3CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D3CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8482(void)
{
    REGS();
    switch (pc) {
    case 0x809D3D0u: goto L_809D3D0;
    case 0x809D3D2u: goto L_809D3D2;
    case 0x809D3D4u: goto L_809D3D4;
    case 0x809D3D6u: goto L_809D3D6;
    case 0x809D3D8u: goto L_809D3D8;
    case 0x809D3DAu: goto L_809D3DA;
    case 0x809D3DCu: goto L_809D3DC;
    case 0x809D3DEu: goto L_809D3DE;
    case 0x809D3E0u: goto L_809D3E0;
    default: goto bad;
    }
L_809D3D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809D3D2: cyc -= 2; r2 = 0x8123834u;
L_809D3D4: cyc -= 2; r1 = rd8(r0 + 12);
L_809D3D6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809D3D8: cyc -= 2; ADDS(r1, r1, r2);
L_809D3DA: cyc -= 2; r1 = ldr32(r1 + 0);
L_809D3DC: cyc -= 2; r14 = 0x80003E0u;
L_809D3DE: cyc -= 2; { u32 t = r14 + 2908; r14 = 0x809D3E1u; pc = t & ~1u; goto out; }
L_809D3E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D3E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8483(void)
{
    REGS();
    switch (pc) {
    case 0x809D3E8u: goto L_809D3E8;
    case 0x809D3EAu: goto L_809D3EA;
    case 0x809D3ECu: goto L_809D3EC;
    case 0x809D3EEu: goto L_809D3EE;
    case 0x809D3F0u: goto L_809D3F0;
    case 0x809D3F2u: goto L_809D3F2;
    case 0x809D3F4u: goto L_809D3F4;
    case 0x809D3F6u: goto L_809D3F6;
    case 0x809D3F8u: goto L_809D3F8;
    case 0x809D3FAu: goto L_809D3FA;
    case 0x809D3FCu: goto L_809D3FC;
    case 0x809D3FEu: goto L_809D3FE;
    case 0x809D400u: goto L_809D400;
    case 0x809D402u: goto L_809D402;
    case 0x809D404u: goto L_809D404;
    case 0x809D406u: goto L_809D406;
    case 0x809D408u: goto L_809D408;
    case 0x809D40Au: goto L_809D40A;
    case 0x809D40Cu: goto L_809D40C;
    case 0x809D40Eu: goto L_809D40E;
    case 0x809D410u: goto L_809D410;
    case 0x809D412u: goto L_809D412;
    case 0x809D414u: goto L_809D414;
    default: goto bad;
    }
L_809D3E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809D3EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D3EC: cyc -= 2; r0 = rd8(r4 + 12);
L_809D3EE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D3F0: cyc -= 2; w8(r4 + 12, r0);
L_809D3F2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809D3F4: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809D3F6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809D3F8: cyc -= 2; w8(r1 + 0, r0);
L_809D3FA: cyc -= 2; r1 = rd8(r4 + 25);
L_809D3FC: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_809D3FE: cyc -= 2; r0 &= r1; NZ(r0);
L_809D400: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809D402: cyc -= 2; r0 |= r1; NZ(r0);
L_809D404: cyc -= 2; w8(r4 + 25, r0);
L_809D406: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D408: cyc -= 2; r14 = 0x801640Cu;
L_809D40A: cyc -= 2; { u32 t = r14 + 1596; r14 = 0x809D40Du; pc = t & ~1u; goto out; }
L_809D40C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D40E: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_809D410: cyc -= 2; r14 = 0x8003414u;
L_809D412: cyc -= 2; { u32 t = r14 + 3888; r14 = 0x809D415u; pc = t & ~1u; goto out; }
L_809D414: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D416u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8484(void)
{
    REGS();
    switch (pc) {
    case 0x809D418u: goto L_809D418;
    case 0x809D41Au: goto L_809D41A;
    case 0x809D41Cu: goto L_809D41C;
    case 0x809D41Eu: goto L_809D41E;
    case 0x809D420u: goto L_809D420;
    case 0x809D422u: goto L_809D422;
    case 0x809D424u: goto L_809D424;
    case 0x809D426u: goto L_809D426;
    case 0x809D428u: goto L_809D428;
    case 0x809D42Au: goto L_809D42A;
    case 0x809D42Cu: goto L_809D42C;
    case 0x809D42Eu: goto L_809D42E;
    case 0x809D430u: goto L_809D430;
    case 0x809D432u: goto L_809D432;
    case 0x809D434u: goto L_809D434;
    case 0x809D436u: goto L_809D436;
    case 0x809D438u: goto L_809D438;
    case 0x809D43Au: goto L_809D43A;
    case 0x809D43Cu: goto L_809D43C;
    case 0x809D43Eu: goto L_809D43E;
    case 0x809D440u: goto L_809D440;
    case 0x809D442u: goto L_809D442;
    case 0x809D444u: goto L_809D444;
    case 0x809D446u: goto L_809D446;
    case 0x809D448u: goto L_809D448;
    case 0x809D44Au: goto L_809D44A;
    case 0x809D44Cu: goto L_809D44C;
    case 0x809D44Eu: goto L_809D44E;
    case 0x809D450u: goto L_809D450;
    case 0x809D452u: goto L_809D452;
    case 0x809D454u: goto L_809D454;
    case 0x809D456u: goto L_809D456;
    case 0x809D458u: goto L_809D458;
    default: goto bad;
    }
L_809D418: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809D41A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809D41C: cyc -= 2; r4 = ldr32(r5 + 80);
L_809D41E: cyc -= 2; CMP(r4, 0x0u);
L_809D420: cyc -= 2; if (fz) goto L_809D454;
L_809D422: cyc -= 2; r0 = ldr32(r4 + 4);
L_809D424: cyc -= 2; CMP(r0, 0x0u);
L_809D426: cyc -= 2; if (!fz) goto L_809D42C;
L_809D428: cyc -= 2; r14 = 0x805D42Cu;
L_809D42A: cyc -= 2; { u32 t = r14 + 3548; r14 = 0x809D42Du; pc = t & ~1u; goto out; }
L_809D42C: cyc -= 2; r0 = rd8(r4 + 15);
L_809D42E: cyc -= 2; CMP(r0, 0x0u);
L_809D430: cyc -= 2; if (fz) goto L_809D440;
L_809D432: cyc -= 2; r3 = 0x80u; NZ(r3);
L_809D434: cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
L_809D436: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D438: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809D43A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809D43C: cyc -= 2; r14 = 0x806F440u;
L_809D43E: cyc -= 2; { u32 t = r14 + 72; r14 = 0x809D441u; pc = t & ~1u; goto out; }
L_809D440: cyc -= 2; r0 = rd8(r4 + 24);
L_809D442: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_809D444: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_809D446: cyc -= 2; r2 = rd8(r5 + 24);
L_809D448: cyc -= 2; r1 = 0x4u; NZ(r1);
L_809D44A: cyc -= 2; SUBS(r1, 0u, r1);
L_809D44C: cyc -= 2; r1 &= r2; NZ(r1);
L_809D44E: cyc -= 2; r1 |= r0; NZ(r1);
L_809D450: cyc -= 2; w8(r5 + 24, r1);
L_809D452: cyc -= 2; goto L_809D458;
L_809D454: cyc -= 2; r14 = 0x805D458u;
L_809D456: cyc -= 2; { u32 t = r14 + 3504; r14 = 0x809D459u; pc = t & ~1u; goto out; }
L_809D458: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D45Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8485(void)
{
    REGS();
    switch (pc) {
    case 0x809D45Cu: goto L_809D45C;
    case 0x809D45Eu: goto L_809D45E;
    case 0x809D460u: goto L_809D460;
    case 0x809D462u: goto L_809D462;
    case 0x809D464u: goto L_809D464;
    case 0x809D466u: goto L_809D466;
    case 0x809D468u: goto L_809D468;
    case 0x809D46Au: goto L_809D46A;
    case 0x809D46Cu: goto L_809D46C;
    default: goto bad;
    }
L_809D45C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809D45E: cyc -= 2; r2 = 0x812383Cu;
L_809D460: cyc -= 2; r1 = rd8(r0 + 12);
L_809D462: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809D464: cyc -= 2; ADDS(r1, r1, r2);
L_809D466: cyc -= 2; r1 = ldr32(r1 + 0);
L_809D468: cyc -= 2; r14 = 0x800046Cu;
L_809D46A: cyc -= 2; { u32 t = r14 + 2768; r14 = 0x809D46Du; pc = t & ~1u; goto out; }
L_809D46C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D46Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8486(void)
{
    REGS();
    switch (pc) {
    case 0x809D474u: goto L_809D474;
    case 0x809D476u: goto L_809D476;
    case 0x809D478u: goto L_809D478;
    case 0x809D47Au: goto L_809D47A;
    case 0x809D47Cu: goto L_809D47C;
    case 0x809D47Eu: goto L_809D47E;
    case 0x809D480u: goto L_809D480;
    case 0x809D482u: goto L_809D482;
    case 0x809D484u: goto L_809D484;
    case 0x809D486u: goto L_809D486;
    case 0x809D488u: goto L_809D488;
    case 0x809D48Au: goto L_809D48A;
    case 0x809D48Cu: goto L_809D48C;
    case 0x809D48Eu: goto L_809D48E;
    case 0x809D490u: goto L_809D490;
    case 0x809D492u: goto L_809D492;
    case 0x809D494u: goto L_809D494;
    case 0x809D496u: goto L_809D496;
    case 0x809D498u: goto L_809D498;
    case 0x809D49Au: goto L_809D49A;
    case 0x809D49Cu: goto L_809D49C;
    case 0x809D49Eu: goto L_809D49E;
    case 0x809D4A0u: goto L_809D4A0;
    case 0x809D4A2u: goto L_809D4A2;
    default: goto bad;
    }
L_809D474: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809D476: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D478: cyc -= 2; r14 = 0x809C47Cu;
L_809D47A: cyc -= 2; { u32 t = r14 + 3948; r14 = 0x809D47Du; pc = t & ~1u; goto out; }
L_809D47C: cyc -= 2; r1 = rd8(r4 + 24);
L_809D47E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809D480: cyc -= 2; SUBS(r0, 0u, r0);
L_809D482: cyc -= 2; r0 &= r1; NZ(r0);
L_809D484: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809D486: cyc -= 2; r0 |= r1; NZ(r0);
L_809D488: cyc -= 2; w8(r4 + 24, r0);
L_809D48A: cyc -= 2; r0 = 0x18u; NZ(r0);
L_809D48C: cyc -= 2; w8(r4 + 21, r0);
L_809D48E: cyc -= 2; ADDS(r0, r0, 0xE8u);
L_809D490: cyc -= 2; w16(r4 + 36, r0);
L_809D492: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809D494: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_809D496: cyc -= 2; w32(r4 + 32, r0);
L_809D498: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809D49A: cyc -= 2; w8(r4 + 14, r0);
L_809D49C: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_809D49E: cyc -= 2; r14 = 0x80A24A2u;
L_809D4A0: cyc -= 2; { u32 t = r14 + 1502; r14 = 0x809D4A3u; pc = t & ~1u; goto out; }
L_809D4A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D4A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8487(void)
{
    REGS();
    switch (pc) {
    case 0x809D4A4u: goto L_809D4A4;
    case 0x809D4A6u: goto L_809D4A6;
    case 0x809D4A8u: goto L_809D4A8;
    case 0x809D4AAu: goto L_809D4AA;
    case 0x809D4ACu: goto L_809D4AC;
    case 0x809D4AEu: goto L_809D4AE;
    case 0x809D4B0u: goto L_809D4B0;
    case 0x809D4B2u: goto L_809D4B2;
    case 0x809D4B4u: goto L_809D4B4;
    case 0x809D4B6u: goto L_809D4B6;
    case 0x809D4B8u: goto L_809D4B8;
    case 0x809D4BAu: goto L_809D4BA;
    case 0x809D4BCu: goto L_809D4BC;
    case 0x809D4BEu: goto L_809D4BE;
    case 0x809D4C0u: goto L_809D4C0;
    case 0x809D4C2u: goto L_809D4C2;
    case 0x809D4C4u: goto L_809D4C4;
    case 0x809D4C6u: goto L_809D4C6;
    case 0x809D4C8u: goto L_809D4C8;
    case 0x809D4CAu: goto L_809D4CA;
    case 0x809D4CCu: goto L_809D4CC;
    case 0x809D4CEu: goto L_809D4CE;
    case 0x809D4D0u: goto L_809D4D0;
    case 0x809D4D2u: goto L_809D4D2;
    case 0x809D4D4u: goto L_809D4D4;
    case 0x809D4D6u: goto L_809D4D6;
    case 0x809D4D8u: goto L_809D4D8;
    case 0x809D4DAu: goto L_809D4DA;
    case 0x809D4DCu: goto L_809D4DC;
    case 0x809D4DEu: goto L_809D4DE;
    case 0x809D4E0u: goto L_809D4E0;
    case 0x809D4E2u: goto L_809D4E2;
    case 0x809D4E4u: goto L_809D4E4;
    case 0x809D4E6u: goto L_809D4E6;
    case 0x809D4E8u: goto L_809D4E8;
    case 0x809D4EAu: goto L_809D4EA;
    case 0x809D4ECu: goto L_809D4EC;
    case 0x809D4EEu: goto L_809D4EE;
    case 0x809D4F0u: goto L_809D4F0;
    default: goto bad;
    }
L_809D4A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809D4A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D4A8: cyc -= 2; r14 = 0x806E4ACu;
L_809D4AA: cyc -= 2; { u32 t = r14 + 3120; r14 = 0x809D4ADu; pc = t & ~1u; goto out; }
L_809D4AC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809D4AE: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_809D4B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D4B2: cyc -= 2; r14 = 0x80044B6u;
L_809D4B4: cyc -= 2; { u32 t = r14 + 206; r14 = 0x809D4B7u; pc = t & ~1u; goto out; }
L_809D4B6: cyc -= 2; CMP(r0, 0x1u);
L_809D4B8: cyc -= 2; if (fc && !fz) goto L_809D4EA;
L_809D4BA: cyc -= 2; r0 = rd8(r4 + 14);
L_809D4BC: cyc -= 2; CMP(r0, 0x0u);
L_809D4BE: cyc -= 2; if (fz) goto L_809D4CC;
L_809D4C0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809D4C2: cyc -= 2; w8(r4 + 14, r0);
L_809D4C4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809D4C6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_809D4C8: cyc -= 2; w32(r4 + 32, r0);
L_809D4CA: cyc -= 2; goto L_809D4E4;
L_809D4CC: cyc -= 2; r0 = rd8(r4 + 12);
L_809D4CE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D4D0: cyc -= 2; w8(r4 + 12, r0);
L_809D4D2: cyc -= 2; r0 = 0x3001160u;
L_809D4D4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809D4D6: cyc -= 2; r1 = rd8(r0 + 0);
L_809D4D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D4DA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_809D4DC: cyc -= 2; w8(r0 + 0, r1);
L_809D4DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D4E0: cyc -= 2; r14 = 0x80164E4u;
L_809D4E2: cyc -= 2; { u32 t = r14 + 1380; r14 = 0x809D4E5u; pc = t & ~1u; goto out; }
L_809D4E4: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_809D4E6: cyc -= 2; r14 = 0x80A24EAu;
L_809D4E8: cyc -= 2; { u32 t = r14 + 1430; r14 = 0x809D4EBu; pc = t & ~1u; goto out; }
L_809D4EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D4EC: cyc -= 2; r14 = 0x809C4F0u;
L_809D4EE: cyc -= 2; { u32 t = r14 + 3880; r14 = 0x809D4F1u; pc = t & ~1u; goto out; }
L_809D4F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D4F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8488(void)
{
    REGS();
    switch (pc) {
    case 0x809D4F8u: goto L_809D4F8;
    case 0x809D4FAu: goto L_809D4FA;
    case 0x809D4FCu: goto L_809D4FC;
    case 0x809D4FEu: goto L_809D4FE;
    case 0x809D500u: goto L_809D500;
    case 0x809D502u: goto L_809D502;
    case 0x809D504u: goto L_809D504;
    case 0x809D506u: goto L_809D506;
    case 0x809D508u: goto L_809D508;
    default: goto bad;
    }
L_809D4F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809D4FA: cyc -= 2; r2 = 0x8123848u;
L_809D4FC: cyc -= 2; r1 = rd8(r0 + 12);
L_809D4FE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809D500: cyc -= 2; ADDS(r1, r1, r2);
L_809D502: cyc -= 2; r1 = ldr32(r1 + 0);
L_809D504: cyc -= 2; r14 = 0x8000508u;
L_809D506: cyc -= 2; { u32 t = r14 + 2612; r14 = 0x809D509u; pc = t & ~1u; goto out; }
L_809D508: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D50Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8489(void)
{
    REGS();
    switch (pc) {
    case 0x809D510u: goto L_809D510;
    case 0x809D512u: goto L_809D512;
    case 0x809D514u: goto L_809D514;
    case 0x809D516u: goto L_809D516;
    case 0x809D518u: goto L_809D518;
    case 0x809D51Au: goto L_809D51A;
    case 0x809D51Cu: goto L_809D51C;
    case 0x809D51Eu: goto L_809D51E;
    case 0x809D520u: goto L_809D520;
    case 0x809D522u: goto L_809D522;
    case 0x809D524u: goto L_809D524;
    case 0x809D526u: goto L_809D526;
    case 0x809D528u: goto L_809D528;
    case 0x809D52Au: goto L_809D52A;
    case 0x809D52Cu: goto L_809D52C;
    case 0x809D52Eu: goto L_809D52E;
    case 0x809D530u: goto L_809D530;
    case 0x809D532u: goto L_809D532;
    case 0x809D534u: goto L_809D534;
    case 0x809D536u: goto L_809D536;
    case 0x809D538u: goto L_809D538;
    case 0x809D53Au: goto L_809D53A;
    case 0x809D53Cu: goto L_809D53C;
    case 0x809D53Eu: goto L_809D53E;
    case 0x809D540u: goto L_809D540;
    case 0x809D542u: goto L_809D542;
    case 0x809D544u: goto L_809D544;
    case 0x809D546u: goto L_809D546;
    case 0x809D548u: goto L_809D548;
    case 0x809D54Au: goto L_809D54A;
    case 0x809D54Cu: goto L_809D54C;
    case 0x809D54Eu: goto L_809D54E;
    case 0x809D550u: goto L_809D550;
    case 0x809D552u: goto L_809D552;
    case 0x809D554u: goto L_809D554;
    case 0x809D556u: goto L_809D556;
    case 0x809D558u: goto L_809D558;
    case 0x809D55Au: goto L_809D55A;
    case 0x809D55Cu: goto L_809D55C;
    case 0x809D55Eu: goto L_809D55E;
    case 0x809D560u: goto L_809D560;
    case 0x809D562u: goto L_809D562;
    case 0x809D564u: goto L_809D564;
    case 0x809D566u: goto L_809D566;
    case 0x809D568u: goto L_809D568;
    case 0x809D56Au: goto L_809D56A;
    case 0x809D56Cu: goto L_809D56C;
    case 0x809D56Eu: goto L_809D56E;
    case 0x809D570u: goto L_809D570;
    case 0x809D572u: goto L_809D572;
    case 0x809D574u: goto L_809D574;
    case 0x809D576u: goto L_809D576;
    case 0x809D578u: goto L_809D578;
    case 0x809D57Au: goto L_809D57A;
    case 0x809D57Cu: goto L_809D57C;
    case 0x809D57Eu: goto L_809D57E;
    case 0x809D580u: goto L_809D580;
    case 0x809D582u: goto L_809D582;
    case 0x809D584u: goto L_809D584;
    case 0x809D586u: goto L_809D586;
    case 0x809D588u: goto L_809D588;
    case 0x809D58Au: goto L_809D58A;
    default: goto bad;
    }
L_809D510: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809D512: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D514: cyc -= 2; r0 = rd8(r4 + 12);
L_809D516: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D518: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809D51A: cyc -= 2; w8(r4 + 12, r0);
L_809D51C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809D51E: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809D520: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809D522: cyc -= 2; w8(r1 + 0, r0);
L_809D524: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_809D526: cyc -= 2; w8(r4 + 14, r0);
L_809D528: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809D52A: cyc -= 2; w8(r4 + 15, r0);
L_809D52C: cyc -= 2; r1 = rd8(r4 + 25);
L_809D52E: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_809D530: cyc -= 2; r0 &= r1; NZ(r0);
L_809D532: cyc -= 2; r1 = 0x40u; NZ(r1);
L_809D534: cyc -= 2; r0 |= r1; NZ(r0);
L_809D536: cyc -= 2; w8(r4 + 25, r0);
L_809D538: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809D53A: cyc -= 2; w16(r4 + 36, r3);
L_809D53C: cyc -= 2; r0 = 0x18u; NZ(r0);
L_809D53E: cyc -= 2; w8(r4 + 21, r0);
L_809D540: cyc -= 2; r0 = ldr32(r4 + 48);
L_809D542: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809D544: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = v << 13; NZ(r1); }
L_809D546: cyc -= 2; ADDS(r0, r0, r1);
L_809D548: cyc -= 2; w32(r4 + 48, r0);
L_809D54A: cyc -= 2; r0 = ldr32(r4 + 52);
L_809D54C: cyc -= 2; r1 = 0xFFF00000u;
L_809D54E: cyc -= 2; ADDS(r0, r0, r1);
L_809D550: cyc -= 2; w32(r4 + 52, r0);
L_809D552: cyc -= 2; r1 = ldr16(r4 + 46);
L_809D554: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D556: cyc -= 2; ADDS(r0, r0, 0x68u);
L_809D558: cyc -= 2; w16(r0 + 0, r1);
L_809D55A: cyc -= 2; r0 = ldr16(r4 + 50);
L_809D55C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809D55E: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_809D560: cyc -= 2; w16(r1 + 0, r0);
L_809D562: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D564: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_809D566: cyc -= 2; w16(r0 + 0, r3);
L_809D568: cyc -= 2; ADDS(r0, r0, 0x2u);
L_809D56A: cyc -= 2; w8(r0 + 0, r2);
L_809D56C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D56E: cyc -= 2; r14 = 0x8016572u;
L_809D570: cyc -= 2; { u32 t = r14 + 1238; r14 = 0x809D573u; pc = t & ~1u; goto out; }
L_809D572: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D574: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809D576: cyc -= 2; r14 = 0x800357Au;
L_809D578: cyc -= 2; { u32 t = r14 + 3530; r14 = 0x809D57Bu; pc = t & ~1u; goto out; }
L_809D57A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D57C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_809D57E: cyc -= 2; r14 = 0x805E582u;
L_809D580: cyc -= 2; { u32 t = r14 + 106; r14 = 0x809D583u; pc = t & ~1u; goto out; }
L_809D582: cyc -= 2; CMP(r0, 0x0u);
L_809D584: cyc -= 2; if (fz) { pc = 0x809D590u; goto out; }
L_809D586: cyc -= 2; w32(r0 + 80, r4);
L_809D588: cyc -= 2; w32(r4 + 84, r0);
L_809D58A: cyc -= 2; { pc = 0x809D59Au; goto out; }
    pc = 0x809D58Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8490(void)
{
    REGS();
    switch (pc) {
    case 0x809D590u: goto L_809D590;
    case 0x809D592u: goto L_809D592;
    case 0x809D594u: goto L_809D594;
    case 0x809D596u: goto L_809D596;
    case 0x809D598u: goto L_809D598;
    case 0x809D59Au: goto L_809D59A;
    case 0x809D59Cu: goto L_809D59C;
    case 0x809D59Eu: goto L_809D59E;
    case 0x809D5A0u: goto L_809D5A0;
    case 0x809D5A2u: goto L_809D5A2;
    case 0x809D5A4u: goto L_809D5A4;
    case 0x809D5A6u: goto L_809D5A6;
    case 0x809D5A8u: goto L_809D5A8;
    case 0x809D5AAu: goto L_809D5AA;
    case 0x809D5ACu: goto L_809D5AC;
    case 0x809D5AEu: goto L_809D5AE;
    case 0x809D5B0u: goto L_809D5B0;
    case 0x809D5B2u: goto L_809D5B2;
    case 0x809D5B4u: goto L_809D5B4;
    case 0x809D5B6u: goto L_809D5B6;
    case 0x809D5B8u: goto L_809D5B8;
    case 0x809D5BAu: goto L_809D5BA;
    case 0x809D5BCu: goto L_809D5BC;
    case 0x809D5BEu: goto L_809D5BE;
    case 0x809D5C0u: goto L_809D5C0;
    default: goto bad;
    }
L_809D590: cyc -= 2; r0 = 0x20u; NZ(r0);
L_809D592: cyc -= 2; r14 = 0x807C596u;
L_809D594: cyc -= 2; { u32 t = r14 + 402; r14 = 0x809D597u; pc = t & ~1u; goto out; }
L_809D596: cyc -= 2; r14 = 0x805D59Au;
L_809D598: cyc -= 2; { u32 t = r14 + 3182; r14 = 0x809D59Bu; pc = t & ~1u; goto out; }
L_809D59A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809D59C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809D59E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D5A0: cyc -= 2; r0 = rd8(r4 + 14);
L_809D5A2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809D5A4: cyc -= 2; w8(r4 + 14, r0);
L_809D5A6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809D5A8: cyc -= 2; CMP(r0, 0x0u);
L_809D5AA: cyc -= 2; if (!fz) goto L_809D5BA;
L_809D5AC: cyc -= 2; r0 = rd8(r4 + 12);
L_809D5AE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D5B0: cyc -= 2; w8(r4 + 12, r0);
L_809D5B2: cyc -= 2; r0 = 0xA3u; NZ(r0);
L_809D5B4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809D5B6: cyc -= 2; r14 = 0x80A25BAu;
L_809D5B8: cyc -= 2; { u32 t = r14 + 1222; r14 = 0x809D5BBu; pc = t & ~1u; goto out; }
L_809D5BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D5BC: cyc -= 2; r14 = 0x80035C0u;
L_809D5BE: cyc -= 2; { u32 t = r14 + 3472; r14 = 0x809D5C1u; pc = t & ~1u; goto out; }
L_809D5C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D5C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8491(void)
{
    REGS();
    switch (pc) {
    case 0x809D5C4u: goto L_809D5C4;
    case 0x809D5C6u: goto L_809D5C6;
    case 0x809D5C8u: goto L_809D5C8;
    case 0x809D5CAu: goto L_809D5CA;
    case 0x809D5CCu: goto L_809D5CC;
    case 0x809D5CEu: goto L_809D5CE;
    case 0x809D5D0u: goto L_809D5D0;
    case 0x809D5D2u: goto L_809D5D2;
    case 0x809D5D4u: goto L_809D5D4;
    case 0x809D5D6u: goto L_809D5D6;
    case 0x809D5D8u: goto L_809D5D8;
    case 0x809D5DAu: goto L_809D5DA;
    case 0x809D5DCu: goto L_809D5DC;
    case 0x809D5DEu: goto L_809D5DE;
    case 0x809D5E0u: goto L_809D5E0;
    case 0x809D5E2u: goto L_809D5E2;
    case 0x809D5E4u: goto L_809D5E4;
    case 0x809D5E6u: goto L_809D5E6;
    case 0x809D5E8u: goto L_809D5E8;
    case 0x809D5EAu: goto L_809D5EA;
    case 0x809D5ECu: goto L_809D5EC;
    case 0x809D5EEu: goto L_809D5EE;
    case 0x809D5F0u: goto L_809D5F0;
    case 0x809D5F2u: goto L_809D5F2;
    case 0x809D5F4u: goto L_809D5F4;
    case 0x809D5F6u: goto L_809D5F6;
    case 0x809D5F8u: goto L_809D5F8;
    case 0x809D5FAu: goto L_809D5FA;
    case 0x809D5FCu: goto L_809D5FC;
    case 0x809D5FEu: goto L_809D5FE;
    case 0x809D600u: goto L_809D600;
    case 0x809D602u: goto L_809D602;
    case 0x809D604u: goto L_809D604;
    case 0x809D606u: goto L_809D606;
    default: goto bad;
    }
L_809D5C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809D5C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D5C8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809D5CA: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_809D5CC: cyc -= 2; r0 = rd8(r1 + 0);
L_809D5CE: cyc -= 2; ADDS(r0, r0, 0x8u);
L_809D5D0: cyc -= 2; w8(r1 + 0, r0);
L_809D5D2: cyc -= 2; SUBS(r1, r1, 0x2u);
L_809D5D4: cyc -= 2; r0 = ldr16(r1 + 0);
L_809D5D6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D5D8: cyc -= 2; w16(r1 + 0, r0);
L_809D5DA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809D5DC: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_809D5DE: cyc -= 2; CMP(r0, 0x20u);
L_809D5E0: cyc -= 2; if (!fc || fz) goto L_809D5F4;
L_809D5E2: cyc -= 2; r0 = rd8(r4 + 12);
L_809D5E4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D5E6: cyc -= 2; w8(r4 + 12, r0);
L_809D5E8: cyc -= 2; r0 = 0x20u; NZ(r0);
L_809D5EA: cyc -= 2; w16(r1 + 0, r0);
L_809D5EC: cyc -= 2; r0 = 0xA3u; NZ(r0);
L_809D5EE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809D5F0: cyc -= 2; r14 = 0x80A25F4u;
L_809D5F2: cyc -= 2; { u32 t = r14 + 1164; r14 = 0x809D5F5u; pc = t & ~1u; goto out; }
L_809D5F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D5F6: cyc -= 2; r14 = 0x809D5FAu;
L_809D5F8: cyc -= 2; { u32 t = r14 + 1230; r14 = 0x809D5FBu; pc = t & ~1u; goto out; }
L_809D5FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D5FC: cyc -= 2; r14 = 0x809D600u;
L_809D5FE: cyc -= 2; { u32 t = r14 + 1324; r14 = 0x809D601u; pc = t & ~1u; goto out; }
L_809D600: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D602: cyc -= 2; r14 = 0x8003606u;
L_809D604: cyc -= 2; { u32 t = r14 + 3402; r14 = 0x809D607u; pc = t & ~1u; goto out; }
L_809D606: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D608u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8492(void)
{
    REGS();
    switch (pc) {
    case 0x809D608u: goto L_809D608;
    case 0x809D60Au: goto L_809D60A;
    case 0x809D60Cu: goto L_809D60C;
    case 0x809D60Eu: goto L_809D60E;
    case 0x809D610u: goto L_809D610;
    case 0x809D612u: goto L_809D612;
    case 0x809D614u: goto L_809D614;
    case 0x809D616u: goto L_809D616;
    case 0x809D618u: goto L_809D618;
    case 0x809D61Au: goto L_809D61A;
    case 0x809D61Cu: goto L_809D61C;
    case 0x809D61Eu: goto L_809D61E;
    case 0x809D620u: goto L_809D620;
    case 0x809D622u: goto L_809D622;
    case 0x809D624u: goto L_809D624;
    case 0x809D626u: goto L_809D626;
    case 0x809D628u: goto L_809D628;
    case 0x809D62Au: goto L_809D62A;
    case 0x809D62Cu: goto L_809D62C;
    case 0x809D62Eu: goto L_809D62E;
    case 0x809D630u: goto L_809D630;
    case 0x809D632u: goto L_809D632;
    case 0x809D634u: goto L_809D634;
    case 0x809D636u: goto L_809D636;
    case 0x809D638u: goto L_809D638;
    case 0x809D63Au: goto L_809D63A;
    case 0x809D63Cu: goto L_809D63C;
    case 0x809D63Eu: goto L_809D63E;
    case 0x809D640u: goto L_809D640;
    case 0x809D642u: goto L_809D642;
    case 0x809D644u: goto L_809D644;
    case 0x809D646u: goto L_809D646;
    case 0x809D648u: goto L_809D648;
    case 0x809D64Au: goto L_809D64A;
    default: goto bad;
    }
L_809D608: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809D60A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D60C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809D60E: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_809D610: cyc -= 2; r0 = rd8(r1 + 0);
L_809D612: cyc -= 2; ADDS(r0, r0, 0x8u);
L_809D614: cyc -= 2; w8(r1 + 0, r0);
L_809D616: cyc -= 2; SUBS(r1, r1, 0x2u);
L_809D618: cyc -= 2; r0 = ldr16(r1 + 0);
L_809D61A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809D61C: cyc -= 2; w16(r1 + 0, r0);
L_809D61E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809D620: cyc -= 2; CMP(r0, 0x0u);
L_809D622: cyc -= 2; if (!fz) goto L_809D638;
L_809D624: cyc -= 2; r0 = rd8(r4 + 12);
L_809D626: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D628: cyc -= 2; w8(r4 + 12, r0);
L_809D62A: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_809D62C: cyc -= 2; w8(r4 + 14, r0);
L_809D62E: cyc -= 2; r1 = rd8(r4 + 24);
L_809D630: cyc -= 2; SUBS(r0, r0, 0x5Fu);
L_809D632: cyc -= 2; r0 &= r1; NZ(r0);
L_809D634: cyc -= 2; w8(r4 + 24, r0);
L_809D636: cyc -= 2; goto L_809D644;
L_809D638: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D63A: cyc -= 2; r14 = 0x809D63Eu;
L_809D63C: cyc -= 2; { u32 t = r14 + 1162; r14 = 0x809D63Fu; pc = t & ~1u; goto out; }
L_809D63E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D640: cyc -= 2; r14 = 0x809D644u;
L_809D642: cyc -= 2; { u32 t = r14 + 1256; r14 = 0x809D645u; pc = t & ~1u; goto out; }
L_809D644: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D646: cyc -= 2; r14 = 0x800364Au;
L_809D648: cyc -= 2; { u32 t = r14 + 3334; r14 = 0x809D64Bu; pc = t & ~1u; goto out; }
L_809D64A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D64Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8493(void)
{
    REGS();
    switch (pc) {
    case 0x809D64Cu: goto L_809D64C;
    case 0x809D64Eu: goto L_809D64E;
    case 0x809D650u: goto L_809D650;
    case 0x809D652u: goto L_809D652;
    case 0x809D654u: goto L_809D654;
    case 0x809D656u: goto L_809D656;
    case 0x809D658u: goto L_809D658;
    case 0x809D65Au: goto L_809D65A;
    case 0x809D65Cu: goto L_809D65C;
    case 0x809D65Eu: goto L_809D65E;
    case 0x809D660u: goto L_809D660;
    case 0x809D662u: goto L_809D662;
    case 0x809D664u: goto L_809D664;
    case 0x809D666u: goto L_809D666;
    case 0x809D668u: goto L_809D668;
    case 0x809D66Au: goto L_809D66A;
    case 0x809D66Cu: goto L_809D66C;
    case 0x809D66Eu: goto L_809D66E;
    default: goto bad;
    }
L_809D64C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809D64E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D650: cyc -= 2; r0 = rd8(r4 + 14);
L_809D652: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809D654: cyc -= 2; w8(r4 + 14, r0);
L_809D656: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809D658: cyc -= 2; CMP(r0, 0x0u);
L_809D65A: cyc -= 2; if (!fz) goto L_809D668;
L_809D65C: cyc -= 2; r0 = rd8(r4 + 12);
L_809D65E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D660: cyc -= 2; w8(r4 + 12, r0);
L_809D662: cyc -= 2; r0 = 0x15Bu;
L_809D664: cyc -= 2; r14 = 0x80A2668u;
L_809D666: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x809D669u; pc = t & ~1u; goto out; }
L_809D668: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D66A: cyc -= 2; r14 = 0x800366Eu;
L_809D66C: cyc -= 2; { u32 t = r14 + 3298; r14 = 0x809D66Fu; pc = t & ~1u; goto out; }
L_809D66E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D670u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8494(void)
{
    REGS();
    switch (pc) {
    case 0x809D674u: goto L_809D674;
    case 0x809D676u: goto L_809D676;
    case 0x809D678u: goto L_809D678;
    case 0x809D67Au: goto L_809D67A;
    case 0x809D67Cu: goto L_809D67C;
    case 0x809D67Eu: goto L_809D67E;
    case 0x809D680u: goto L_809D680;
    case 0x809D682u: goto L_809D682;
    case 0x809D684u: goto L_809D684;
    case 0x809D686u: goto L_809D686;
    case 0x809D688u: goto L_809D688;
    case 0x809D68Au: goto L_809D68A;
    case 0x809D68Cu: goto L_809D68C;
    case 0x809D68Eu: goto L_809D68E;
    case 0x809D690u: goto L_809D690;
    case 0x809D692u: goto L_809D692;
    case 0x809D694u: goto L_809D694;
    case 0x809D696u: goto L_809D696;
    case 0x809D698u: goto L_809D698;
    case 0x809D69Au: goto L_809D69A;
    case 0x809D69Cu: goto L_809D69C;
    case 0x809D69Eu: goto L_809D69E;
    case 0x809D6A0u: goto L_809D6A0;
    case 0x809D6A2u: goto L_809D6A2;
    case 0x809D6A4u: goto L_809D6A4;
    case 0x809D6A6u: goto L_809D6A6;
    case 0x809D6A8u: goto L_809D6A8;
    case 0x809D6AAu: goto L_809D6AA;
    case 0x809D6ACu: goto L_809D6AC;
    case 0x809D6AEu: goto L_809D6AE;
    case 0x809D6B0u: goto L_809D6B0;
    case 0x809D6B2u: goto L_809D6B2;
    case 0x809D6B4u: goto L_809D6B4;
    case 0x809D6B6u: goto L_809D6B6;
    case 0x809D6B8u: goto L_809D6B8;
    case 0x809D6BAu: goto L_809D6BA;
    case 0x809D6BCu: goto L_809D6BC;
    case 0x809D6BEu: goto L_809D6BE;
    case 0x809D6C0u: goto L_809D6C0;
    default: goto bad;
    }
L_809D674: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809D676: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D678: cyc -= 2; r0 = 0x3000BF0u;
L_809D67A: cyc -= 2; r1 = ldr16(r0 + 6);
L_809D67C: cyc -= 2; ADDS(r1, r1, 0x40u);
L_809D67E: cyc -= 2; r2 = ldr16(r0 + 8);
L_809D680: cyc -= 2; r0 = 0xBCu; NZ(r0);
L_809D682: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809D684: cyc -= 2; ADDS(r2, r2, r0);
L_809D686: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D688: cyc -= 2; r14 = 0x800368Cu;
L_809D68A: cyc -= 2; { u32 t = r14 + 4032; r14 = 0x809D68Du; pc = t & ~1u; goto out; }
L_809D68C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809D68E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D690: cyc -= 2; r14 = 0x809D694u;
L_809D692: cyc -= 2; { u32 t = r14 + 964; r14 = 0x809D695u; pc = t & ~1u; goto out; }
L_809D694: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D696: cyc -= 2; r14 = 0x809D69Au;
L_809D698: cyc -= 2; { u32 t = r14 + 998; r14 = 0x809D69Bu; pc = t & ~1u; goto out; }
L_809D69A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D69C: cyc -= 2; r14 = 0x809D6A0u;
L_809D69E: cyc -= 2; { u32 t = r14 + 1024; r14 = 0x809D6A1u; pc = t & ~1u; goto out; }
L_809D6A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D6A2: cyc -= 2; r14 = 0x80036A6u;
L_809D6A4: cyc -= 2; { u32 t = r14 + 2714; r14 = 0x809D6A7u; pc = t & ~1u; goto out; }
L_809D6A6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809D6A8: cyc -= 2; CMP(r5, 0x0u);
L_809D6AA: cyc -= 2; if (!fz) goto L_809D6BA;
L_809D6AC: cyc -= 2; r0 = 0x20u; NZ(r0);
L_809D6AE: cyc -= 2; r14 = 0x807C6B2u;
L_809D6B0: cyc -= 2; { u32 t = r14 + 118; r14 = 0x809D6B3u; pc = t & ~1u; goto out; }
L_809D6B2: cyc -= 2; r0 = ldr32(r4 + 84);
L_809D6B4: cyc -= 2; w32(r0 + 80, r5);
L_809D6B6: cyc -= 2; r14 = 0x805D6BAu;
L_809D6B8: cyc -= 2; { u32 t = r14 + 2894; r14 = 0x809D6BBu; pc = t & ~1u; goto out; }
L_809D6BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D6BC: cyc -= 2; r14 = 0x80036C0u;
L_809D6BE: cyc -= 2; { u32 t = r14 + 3216; r14 = 0x809D6C1u; pc = t & ~1u; goto out; }
L_809D6C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D6C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8495(void)
{
    REGS();
    switch (pc) {
    case 0x809D6C8u: goto L_809D6C8;
    case 0x809D6CAu: goto L_809D6CA;
    case 0x809D6CCu: goto L_809D6CC;
    case 0x809D6CEu: goto L_809D6CE;
    case 0x809D6D0u: goto L_809D6D0;
    case 0x809D6D2u: goto L_809D6D2;
    case 0x809D6D4u: goto L_809D6D4;
    case 0x809D6D6u: goto L_809D6D6;
    case 0x809D6D8u: goto L_809D6D8;
    default: goto bad;
    }
L_809D6C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809D6CA: cyc -= 2; r2 = 0x8123860u;
L_809D6CC: cyc -= 2; r1 = rd8(r0 + 12);
L_809D6CE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809D6D0: cyc -= 2; ADDS(r1, r1, r2);
L_809D6D2: cyc -= 2; r1 = ldr32(r1 + 0);
L_809D6D4: cyc -= 2; r14 = 0x80006D8u;
L_809D6D6: cyc -= 2; { u32 t = r14 + 2148; r14 = 0x809D6D9u; pc = t & ~1u; goto out; }
L_809D6D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D6DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8496(void)
{
    REGS();
    switch (pc) {
    case 0x809D6E0u: goto L_809D6E0;
    case 0x809D6E2u: goto L_809D6E2;
    case 0x809D6E4u: goto L_809D6E4;
    case 0x809D6E6u: goto L_809D6E6;
    case 0x809D6E8u: goto L_809D6E8;
    case 0x809D6EAu: goto L_809D6EA;
    case 0x809D6ECu: goto L_809D6EC;
    case 0x809D6EEu: goto L_809D6EE;
    case 0x809D6F0u: goto L_809D6F0;
    case 0x809D6F2u: goto L_809D6F2;
    case 0x809D6F4u: goto L_809D6F4;
    case 0x809D6F6u: goto L_809D6F6;
    case 0x809D6F8u: goto L_809D6F8;
    case 0x809D6FAu: goto L_809D6FA;
    case 0x809D6FCu: goto L_809D6FC;
    case 0x809D6FEu: goto L_809D6FE;
    case 0x809D700u: goto L_809D700;
    case 0x809D702u: goto L_809D702;
    case 0x809D704u: goto L_809D704;
    case 0x809D706u: goto L_809D706;
    case 0x809D708u: goto L_809D708;
    case 0x809D70Au: goto L_809D70A;
    case 0x809D70Cu: goto L_809D70C;
    case 0x809D70Eu: goto L_809D70E;
    case 0x809D710u: goto L_809D710;
    case 0x809D712u: goto L_809D712;
    case 0x809D714u: goto L_809D714;
    case 0x809D716u: goto L_809D716;
    case 0x809D718u: goto L_809D718;
    case 0x809D71Au: goto L_809D71A;
    case 0x809D71Cu: goto L_809D71C;
    case 0x809D71Eu: goto L_809D71E;
    case 0x809D720u: goto L_809D720;
    case 0x809D722u: goto L_809D722;
    case 0x809D724u: goto L_809D724;
    case 0x809D726u: goto L_809D726;
    case 0x809D728u: goto L_809D728;
    case 0x809D72Au: goto L_809D72A;
    case 0x809D72Cu: goto L_809D72C;
    case 0x809D72Eu: goto L_809D72E;
    case 0x809D730u: goto L_809D730;
    case 0x809D732u: goto L_809D732;
    case 0x809D734u: goto L_809D734;
    case 0x809D736u: goto L_809D736;
    case 0x809D738u: goto L_809D738;
    case 0x809D73Au: goto L_809D73A;
    case 0x809D73Cu: goto L_809D73C;
    case 0x809D73Eu: goto L_809D73E;
    case 0x809D740u: goto L_809D740;
    case 0x809D742u: goto L_809D742;
    case 0x809D744u: goto L_809D744;
    case 0x809D746u: goto L_809D746;
    case 0x809D748u: goto L_809D748;
    case 0x809D74Au: goto L_809D74A;
    case 0x809D74Cu: goto L_809D74C;
    case 0x809D74Eu: goto L_809D74E;
    case 0x809D750u: goto L_809D750;
    case 0x809D752u: goto L_809D752;
    case 0x809D754u: goto L_809D754;
    case 0x809D756u: goto L_809D756;
    case 0x809D758u: goto L_809D758;
    case 0x809D75Au: goto L_809D75A;
    case 0x809D75Cu: goto L_809D75C;
    case 0x809D75Eu: goto L_809D75E;
    case 0x809D760u: goto L_809D760;
    case 0x809D762u: goto L_809D762;
    case 0x809D764u: goto L_809D764;
    case 0x809D766u: goto L_809D766;
    case 0x809D768u: goto L_809D768;
    case 0x809D76Au: goto L_809D76A;
    case 0x809D76Cu: goto L_809D76C;
    case 0x809D76Eu: goto L_809D76E;
    case 0x809D770u: goto L_809D770;
    case 0x809D772u: goto L_809D772;
    case 0x809D774u: goto L_809D774;
    case 0x809D776u: goto L_809D776;
    case 0x809D778u: goto L_809D778;
    default: goto bad;
    }
L_809D6E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809D6E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D6E4: cyc -= 2; r0 = rd8(r4 + 12);
L_809D6E6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D6E8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809D6EA: cyc -= 2; w8(r4 + 12, r0);
L_809D6EC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809D6EE: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809D6F0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809D6F2: cyc -= 2; w8(r1 + 0, r0);
L_809D6F4: cyc -= 2; r0 = 0xAu; NZ(r0);
L_809D6F6: cyc -= 2; w8(r4 + 14, r0);
L_809D6F8: cyc -= 2; w8(r4 + 15, r2);
L_809D6FA: cyc -= 2; r1 = rd8(r4 + 25);
L_809D6FC: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_809D6FE: cyc -= 2; r0 &= r1; NZ(r0);
L_809D700: cyc -= 2; r1 = 0x40u; NZ(r1);
L_809D702: cyc -= 2; r0 |= r1; NZ(r0);
L_809D704: cyc -= 2; w8(r4 + 25, r0);
L_809D706: cyc -= 2; w16(r4 + 36, r2);
L_809D708: cyc -= 2; r1 = 0x8123875u;
L_809D70A: cyc -= 2; r0 = rd8(r4 + 11);
L_809D70C: cyc -= 2; ADDS(r0, r0, r1);
L_809D70E: cyc -= 2; r0 = rd8(r0 + 0);
L_809D710: cyc -= 2; w8(r4 + 21, r0);
L_809D712: cyc -= 2; r1 = rd8(r4 + 11);
L_809D714: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809D716: cyc -= 2; r0 = 0x812387Au;
L_809D718: cyc -= 2; ADDS(r1, r1, r0);
L_809D71A: cyc -= 2; r2 = 0x3000BF0u;
L_809D71C: cyc -= 2; r0 = ldr16(r1 + 0);
L_809D71E: cyc -= 2; r3 = ldr16(r2 + 6);
L_809D720: cyc -= 2; ADDS(r0, r0, r3);
L_809D722: cyc -= 2; w16(r4 + 46, r0);
L_809D724: cyc -= 2; r0 = ldr16(r1 + 2);
L_809D726: cyc -= 2; r2 = ldr16(r2 + 8);
L_809D728: cyc -= 2; ADDS(r0, r0, r2);
L_809D72A: cyc -= 2; ADDS(r0, r0, 0x40u);
L_809D72C: cyc -= 2; w16(r4 + 50, r0);
L_809D72E: cyc -= 2; r0 = 0xFFC0u;
L_809D730: cyc -= 2; w16(r4 + 54, r0);
L_809D732: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D734: cyc -= 2; r14 = 0x8016738u;
L_809D736: cyc -= 2; { u32 t = r14 + 784; r14 = 0x809D739u; pc = t & ~1u; goto out; }
L_809D738: cyc -= 2; r1 = 0x8123870u;
L_809D73A: cyc -= 2; r0 = rd8(r4 + 11);
L_809D73C: cyc -= 2; ADDS(r0, r0, r1);
L_809D73E: cyc -= 2; r1 = rd8(r0 + 0);
L_809D740: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D742: cyc -= 2; r14 = 0x8003746u;
L_809D744: cyc -= 2; { u32 t = r14 + 3070; r14 = 0x809D747u; pc = t & ~1u; goto out; }
L_809D746: cyc -= 2; r0 = 0x97u; NZ(r0);
L_809D748: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809D74A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809D74C: cyc -= 2; r14 = 0x80A1750u;
L_809D74E: cyc -= 2; { u32 t = r14 + 2604; r14 = 0x809D751u; pc = t & ~1u; goto out; }
L_809D750: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809D752: cyc -= 2; CMP(r5, 0x0u);
L_809D754: cyc -= 2; if (fz) goto L_809D778;
L_809D756: cyc -= 2; w32(r5 + 80, r4);
L_809D758: cyc -= 2; w32(r4 + 84, r5);
L_809D75A: cyc -= 2; r3 = 0x80u; NZ(r3);
L_809D75C: cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
L_809D75E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D760: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809D762: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809D764: cyc -= 2; r14 = 0x806E768u;
L_809D766: cyc -= 2; { u32 t = r14 + 3360; r14 = 0x809D769u; pc = t & ~1u; goto out; }
L_809D768: cyc -= 2; r1 = 0x10u; NZ(r1);
L_809D76A: cyc -= 2; r0 = rd8(r4 + 21);
L_809D76C: cyc -= 2; CMP(r0, 0x18u);
L_809D76E: cyc -= 2; if (!fz) goto L_809D772;
L_809D770: cyc -= 2; SUBS(r1, 0u, r1);
L_809D772: cyc -= 2; r0 = ldr16(r5 + 46);
L_809D774: cyc -= 2; ADDS(r0, r0, r1);
L_809D776: cyc -= 2; w16(r5 + 46, r0);
L_809D778: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D77Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8497(void)
{
    REGS();
    switch (pc) {
    case 0x809D790u: goto L_809D790;
    case 0x809D792u: goto L_809D792;
    case 0x809D794u: goto L_809D794;
    case 0x809D796u: goto L_809D796;
    case 0x809D798u: goto L_809D798;
    case 0x809D79Au: goto L_809D79A;
    case 0x809D79Cu: goto L_809D79C;
    case 0x809D79Eu: goto L_809D79E;
    case 0x809D7A0u: goto L_809D7A0;
    case 0x809D7A2u: goto L_809D7A2;
    case 0x809D7A4u: goto L_809D7A4;
    case 0x809D7A6u: goto L_809D7A6;
    case 0x809D7A8u: goto L_809D7A8;
    case 0x809D7AAu: goto L_809D7AA;
    case 0x809D7ACu: goto L_809D7AC;
    case 0x809D7AEu: goto L_809D7AE;
    case 0x809D7B0u: goto L_809D7B0;
    case 0x809D7B2u: goto L_809D7B2;
    case 0x809D7B4u: goto L_809D7B4;
    case 0x809D7B6u: goto L_809D7B6;
    case 0x809D7B8u: goto L_809D7B8;
    case 0x809D7BAu: goto L_809D7BA;
    case 0x809D7BCu: goto L_809D7BC;
    case 0x809D7BEu: goto L_809D7BE;
    case 0x809D7C0u: goto L_809D7C0;
    case 0x809D7C2u: goto L_809D7C2;
    case 0x809D7C4u: goto L_809D7C4;
    case 0x809D7C6u: goto L_809D7C6;
    case 0x809D7C8u: goto L_809D7C8;
    case 0x809D7CAu: goto L_809D7CA;
    case 0x809D7CCu: goto L_809D7CC;
    case 0x809D7CEu: goto L_809D7CE;
    case 0x809D7D0u: goto L_809D7D0;
    case 0x809D7D2u: goto L_809D7D2;
    case 0x809D7D4u: goto L_809D7D4;
    case 0x809D7D6u: goto L_809D7D6;
    case 0x809D7D8u: goto L_809D7D8;
    case 0x809D7DAu: goto L_809D7DA;
    case 0x809D7DCu: goto L_809D7DC;
    case 0x809D7DEu: goto L_809D7DE;
    case 0x809D7E0u: goto L_809D7E0;
    case 0x809D7E2u: goto L_809D7E2;
    case 0x809D7E4u: goto L_809D7E4;
    case 0x809D7E6u: goto L_809D7E6;
    case 0x809D7E8u: goto L_809D7E8;
    case 0x809D7EAu: goto L_809D7EA;
    case 0x809D7ECu: goto L_809D7EC;
    default: goto bad;
    }
L_809D790: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809D792: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D794: cyc -= 2; r1 = rd8(r4 + 11);
L_809D796: cyc -= 2; r14 = 0x809D79Au;
L_809D798: cyc -= 2; { u32 t = r14 + 954; r14 = 0x809D79Bu; pc = t & ~1u; goto out; }
L_809D79A: cyc -= 2; CMP(r0, 0x1u);
L_809D79C: cyc -= 2; if (fz) goto L_809D7A6;
L_809D79E: cyc -= 2; CMP(r0, 0x2u);
L_809D7A0: cyc -= 2; if (fz) { pc = 0x809D7F4u; goto out; }
L_809D7A2: cyc -= 2; r0 = 0xAu; NZ(r0);
L_809D7A4: cyc -= 2; { pc = 0x809D826u; goto out; }
L_809D7A6: cyc -= 2; r0 = rd8(r4 + 12);
L_809D7A8: cyc -= 2; ADDS(r0, r0, 0x2u);
L_809D7AA: cyc -= 2; w8(r4 + 12, r0);
L_809D7AC: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_809D7AE: cyc -= 2; w8(r4 + 14, r0);
L_809D7B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D7B2: cyc -= 2; ADDS(r0, r0, 0x58u);
L_809D7B4: cyc -= 2; r1 = rd8(r0 + 0);
L_809D7B6: cyc -= 2; ADDS(r1, r1, 0x2u);
L_809D7B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D7BA: cyc -= 2; r14 = 0x80037BEu;
L_809D7BC: cyc -= 2; { u32 t = r14 + 2950; r14 = 0x809D7BFu; pc = t & ~1u; goto out; }
L_809D7BE: cyc -= 2; r0 = 0x123u;
L_809D7C0: cyc -= 2; r14 = 0x80A27C4u;
L_809D7C2: cyc -= 2; { u32 t = r14 + 700; r14 = 0x809D7C5u; pc = t & ~1u; goto out; }
L_809D7C4: cyc -= 2; r5 = ldr32(r4 + 84);
L_809D7C6: cyc -= 2; CMP(r5, 0x0u);
L_809D7C8: cyc -= 2; if (fz) { pc = 0x809D828u; goto out; }
L_809D7CA: cyc -= 2; r1 = rd8(r4 + 11);
L_809D7CC: cyc -= 2; ADDS(r1, r1, 0x2u);
L_809D7CE: cyc -= 2; r0 = 0x96u; NZ(r0);
L_809D7D0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809D7D2: cyc -= 2; r14 = 0x80A17D6u;
L_809D7D4: cyc -= 2; { u32 t = r14 + 2470; r14 = 0x809D7D7u; pc = t & ~1u; goto out; }
L_809D7D6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809D7D8: cyc -= 2; CMP(r1, 0x0u);
L_809D7DA: cyc -= 2; if (fz) goto L_809D7E2;
L_809D7DC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D7DE: cyc -= 2; r14 = 0x806E7E2u;
L_809D7E0: cyc -= 2; { u32 t = r14 + 3202; r14 = 0x809D7E3u; pc = t & ~1u; goto out; }
L_809D7E2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D7E4: cyc -= 2; r14 = 0x805D7E8u;
L_809D7E6: cyc -= 2; { u32 t = r14 + 2620; r14 = 0x809D7E9u; pc = t & ~1u; goto out; }
L_809D7E8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809D7EA: cyc -= 2; w32(r4 + 84, r0);
L_809D7EC: cyc -= 2; { pc = 0x809D828u; goto out; }
    pc = 0x809D7EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8498(void)
{
    REGS();
    switch (pc) {
    case 0x809D7F4u: goto L_809D7F4;
    case 0x809D7F6u: goto L_809D7F6;
    case 0x809D7F8u: goto L_809D7F8;
    case 0x809D7FAu: goto L_809D7FA;
    case 0x809D7FCu: goto L_809D7FC;
    case 0x809D7FEu: goto L_809D7FE;
    case 0x809D800u: goto L_809D800;
    case 0x809D802u: goto L_809D802;
    case 0x809D804u: goto L_809D804;
    case 0x809D806u: goto L_809D806;
    case 0x809D808u: goto L_809D808;
    case 0x809D80Au: goto L_809D80A;
    case 0x809D80Cu: goto L_809D80C;
    case 0x809D80Eu: goto L_809D80E;
    case 0x809D810u: goto L_809D810;
    case 0x809D812u: goto L_809D812;
    case 0x809D814u: goto L_809D814;
    case 0x809D816u: goto L_809D816;
    case 0x809D818u: goto L_809D818;
    case 0x809D81Au: goto L_809D81A;
    default: goto bad;
    }
L_809D7F4: cyc -= 2; r0 = rd8(r4 + 14);
L_809D7F6: cyc -= 2; CMP(r0, 0x0u);
L_809D7F8: cyc -= 2; if (!fz) { pc = 0x809D824u; goto out; }
L_809D7FA: cyc -= 2; r0 = rd8(r4 + 12);
L_809D7FC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D7FE: cyc -= 2; w8(r4 + 12, r0);
L_809D800: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D802: cyc -= 2; ADDS(r0, r0, 0x58u);
L_809D804: cyc -= 2; r1 = rd8(r0 + 0);
L_809D806: cyc -= 2; ADDS(r1, r1, 0x2u);
L_809D808: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D80A: cyc -= 2; r14 = 0x800380Eu;
L_809D80C: cyc -= 2; { u32 t = r14 + 2870; r14 = 0x809D80Fu; pc = t & ~1u; goto out; }
L_809D80E: cyc -= 2; r0 = 0x123u;
L_809D810: cyc -= 2; r14 = 0x80A2814u;
L_809D812: cyc -= 2; { u32 t = r14 + 620; r14 = 0x809D815u; pc = t & ~1u; goto out; }
L_809D814: cyc -= 2; r0 = 0x1F3u;
L_809D816: cyc -= 2; r14 = 0x80A281Au;
L_809D818: cyc -= 2; { u32 t = r14 + 614; r14 = 0x809D81Bu; pc = t & ~1u; goto out; }
L_809D81A: cyc -= 2; { pc = 0x809D828u; goto out; }
    pc = 0x809D81Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8499(void)
{
    REGS();
    switch (pc) {
    case 0x809D824u: goto L_809D824;
    case 0x809D826u: goto L_809D826;
    case 0x809D828u: goto L_809D828;
    case 0x809D82Au: goto L_809D82A;
    case 0x809D82Cu: goto L_809D82C;
    case 0x809D82Eu: goto L_809D82E;
    case 0x809D830u: goto L_809D830;
    case 0x809D832u: goto L_809D832;
    case 0x809D834u: goto L_809D834;
    case 0x809D836u: goto L_809D836;
    case 0x809D838u: goto L_809D838;
    case 0x809D83Au: goto L_809D83A;
    case 0x809D83Cu: goto L_809D83C;
    case 0x809D83Eu: goto L_809D83E;
    case 0x809D840u: goto L_809D840;
    case 0x809D842u: goto L_809D842;
    case 0x809D844u: goto L_809D844;
    case 0x809D846u: goto L_809D846;
    case 0x809D848u: goto L_809D848;
    case 0x809D84Au: goto L_809D84A;
    case 0x809D84Cu: goto L_809D84C;
    case 0x809D84Eu: goto L_809D84E;
    case 0x809D850u: goto L_809D850;
    case 0x809D852u: goto L_809D852;
    case 0x809D854u: goto L_809D854;
    case 0x809D856u: goto L_809D856;
    case 0x809D858u: goto L_809D858;
    case 0x809D85Au: goto L_809D85A;
    case 0x809D85Cu: goto L_809D85C;
    case 0x809D85Eu: goto L_809D85E;
    case 0x809D860u: goto L_809D860;
    case 0x809D862u: goto L_809D862;
    case 0x809D864u: goto L_809D864;
    case 0x809D866u: goto L_809D866;
    case 0x809D868u: goto L_809D868;
    case 0x809D86Au: goto L_809D86A;
    case 0x809D86Cu: goto L_809D86C;
    default: goto bad;
    }
L_809D824: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809D826: cyc -= 2; w8(r4 + 14, r0);
L_809D828: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D82A: cyc -= 2; r14 = 0x800382Eu;
L_809D82C: cyc -= 2; { u32 t = r14 + 2850; r14 = 0x809D82Fu; pc = t & ~1u; goto out; }
L_809D82E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809D830: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809D832: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D834: cyc -= 2; r0 = ldr32(r4 + 84);
L_809D836: cyc -= 2; CMP(r0, 0x0u);
L_809D838: cyc -= 2; if (fz) goto L_809D866;
L_809D83A: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809D83C: cyc -= 2; r1 = ldrsh(r0 + r2);
L_809D83E: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809D840: cyc -= 2; r0 = ldrsh(r4 + r2);
L_809D842: cyc -= 2; SUBS(r1, r1, r0);
L_809D844: cyc -= 2; r0 = rd8(r4 + 21);
L_809D846: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
L_809D848: cyc -= 2; r1 ^= r0; NZ(r1);
L_809D84A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809D84C: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_809D84E: cyc -= 2; r1 &= r0; NZ(r1);
L_809D850: cyc -= 2; CMP(r1, 0x0u);
L_809D852: cyc -= 2; if (fz) goto L_809D866;
L_809D854: cyc -= 2; r0 = rd8(r4 + 12);
L_809D856: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D858: cyc -= 2; w8(r4 + 12, r0);
L_809D85A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809D85C: cyc -= 2; w8(r4 + 15, r0);
L_809D85E: cyc -= 2; r0 = 0x81u; NZ(r0);
L_809D860: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809D862: cyc -= 2; r14 = 0x80A2866u;
L_809D864: cyc -= 2; { u32 t = r14 + 538; r14 = 0x809D867u; pc = t & ~1u; goto out; }
L_809D866: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D868: cyc -= 2; r14 = 0x809D86Cu;
L_809D86A: cyc -= 2; { u32 t = r14 + 4; r14 = 0x809D86Du; pc = t & ~1u; goto out; }
L_809D86C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D86Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8500(void)
{
    REGS();
    switch (pc) {
    case 0x809D870u: goto L_809D870;
    case 0x809D872u: goto L_809D872;
    case 0x809D874u: goto L_809D874;
    case 0x809D876u: goto L_809D876;
    case 0x809D878u: goto L_809D878;
    case 0x809D87Au: goto L_809D87A;
    case 0x809D87Cu: goto L_809D87C;
    case 0x809D87Eu: goto L_809D87E;
    case 0x809D880u: goto L_809D880;
    case 0x809D882u: goto L_809D882;
    case 0x809D884u: goto L_809D884;
    case 0x809D886u: goto L_809D886;
    case 0x809D888u: goto L_809D888;
    case 0x809D88Au: goto L_809D88A;
    case 0x809D88Cu: goto L_809D88C;
    case 0x809D88Eu: goto L_809D88E;
    case 0x809D890u: goto L_809D890;
    case 0x809D892u: goto L_809D892;
    case 0x809D894u: goto L_809D894;
    case 0x809D896u: goto L_809D896;
    case 0x809D898u: goto L_809D898;
    case 0x809D89Au: goto L_809D89A;
    case 0x809D89Cu: goto L_809D89C;
    case 0x809D89Eu: goto L_809D89E;
    case 0x809D8A0u: goto L_809D8A0;
    case 0x809D8A2u: goto L_809D8A2;
    case 0x809D8A4u: goto L_809D8A4;
    case 0x809D8A6u: goto L_809D8A6;
    case 0x809D8A8u: goto L_809D8A8;
    case 0x809D8AAu: goto L_809D8AA;
    case 0x809D8ACu: goto L_809D8AC;
    case 0x809D8AEu: goto L_809D8AE;
    case 0x809D8B0u: goto L_809D8B0;
    default: goto bad;
    }
L_809D870: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809D872: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D874: cyc -= 2; r14 = 0x8003878u;
L_809D876: cyc -= 2; { u32 t = r14 + 2248; r14 = 0x809D879u; pc = t & ~1u; goto out; }
L_809D878: cyc -= 2; CMP(r0, 0x0u);
L_809D87A: cyc -= 2; if (!fz) { pc = 0x809D8B8u; goto out; }
L_809D87C: cyc -= 2; r1 = ldr32(r4 + 84);
L_809D87E: cyc -= 2; CMP(r1, 0x0u);
L_809D880: cyc -= 2; if (fz) goto L_809D884;
L_809D882: cyc -= 2; w32(r1 + 80, r0);
L_809D884: cyc -= 2; r1 = rd8(r4 + 14);
L_809D886: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809D888: cyc -= 2; r0 &= r1; NZ(r0);
L_809D88A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809D88C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_809D88E: cyc -= 2; CMP(r0, 0x0u);
L_809D890: cyc -= 2; if (fz) goto L_809D898;
L_809D892: cyc -= 2; r14 = 0x805D896u;
L_809D894: cyc -= 2; { u32 t = r14 + 2418; r14 = 0x809D897u; pc = t & ~1u; goto out; }
L_809D896: cyc -= 2; { pc = 0x809D8C4u; goto out; }
L_809D898: cyc -= 2; w8(r4 + 12, r0);
L_809D89A: cyc -= 2; r14 = 0x800089Eu;
L_809D89C: cyc -= 2; { u32 t = r14 + 1530; r14 = 0x809D89Fu; pc = t & ~1u; goto out; }
L_809D89E: cyc -= 2; r2 = 0x812388Eu;
L_809D8A0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809D8A2: cyc -= 2; r1 &= r0; NZ(r1);
L_809D8A4: cyc -= 2; r0 = rd8(r4 + 11);
L_809D8A6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809D8A8: cyc -= 2; ADDS(r1, r1, r0);
L_809D8AA: cyc -= 2; ADDS(r1, r1, r2);
L_809D8AC: cyc -= 2; r0 = rd8(r1 + 0);
L_809D8AE: cyc -= 2; w8(r4 + 11, r0);
L_809D8B0: cyc -= 2; { pc = 0x809D8C4u; goto out; }
    pc = 0x809D8B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8501(void)
{
    REGS();
    switch (pc) {
    case 0x809D8B8u: goto L_809D8B8;
    case 0x809D8BAu: goto L_809D8BA;
    case 0x809D8BCu: goto L_809D8BC;
    case 0x809D8BEu: goto L_809D8BE;
    case 0x809D8C0u: goto L_809D8C0;
    case 0x809D8C2u: goto L_809D8C2;
    case 0x809D8C4u: goto L_809D8C4;
    default: goto bad;
    }
L_809D8B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D8BA: cyc -= 2; r14 = 0x809D8BEu;
L_809D8BC: cyc -= 2; { u32 t = r14 + 450; r14 = 0x809D8BFu; pc = t & ~1u; goto out; }
L_809D8BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D8C0: cyc -= 2; r14 = 0x80038C4u;
L_809D8C2: cyc -= 2; { u32 t = r14 + 2700; r14 = 0x809D8C5u; pc = t & ~1u; goto out; }
L_809D8C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D8C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8502(void)
{
    REGS();
    switch (pc) {
    case 0x809D8C8u: goto L_809D8C8;
    case 0x809D8CAu: goto L_809D8CA;
    case 0x809D8CCu: goto L_809D8CC;
    case 0x809D8CEu: goto L_809D8CE;
    case 0x809D8D0u: goto L_809D8D0;
    case 0x809D8D2u: goto L_809D8D2;
    case 0x809D8D4u: goto L_809D8D4;
    case 0x809D8D6u: goto L_809D8D6;
    case 0x809D8D8u: goto L_809D8D8;
    default: goto bad;
    }
L_809D8C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809D8CA: cyc -= 2; r2 = 0x8123898u;
L_809D8CC: cyc -= 2; r1 = rd8(r0 + 12);
L_809D8CE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809D8D0: cyc -= 2; ADDS(r1, r1, r2);
L_809D8D2: cyc -= 2; r1 = ldr32(r1 + 0);
L_809D8D4: cyc -= 2; r14 = 0x80008D8u;
L_809D8D6: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x809D8D9u; pc = t & ~1u; goto out; }
L_809D8D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D8DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8503(void)
{
    REGS();
    switch (pc) {
    case 0x809D8E0u: goto L_809D8E0;
    case 0x809D8E2u: goto L_809D8E2;
    case 0x809D8E4u: goto L_809D8E4;
    case 0x809D8E6u: goto L_809D8E6;
    case 0x809D8E8u: goto L_809D8E8;
    case 0x809D8EAu: goto L_809D8EA;
    case 0x809D8ECu: goto L_809D8EC;
    case 0x809D8EEu: goto L_809D8EE;
    case 0x809D8F0u: goto L_809D8F0;
    case 0x809D8F2u: goto L_809D8F2;
    case 0x809D8F4u: goto L_809D8F4;
    case 0x809D8F6u: goto L_809D8F6;
    case 0x809D8F8u: goto L_809D8F8;
    case 0x809D8FAu: goto L_809D8FA;
    case 0x809D8FCu: goto L_809D8FC;
    case 0x809D8FEu: goto L_809D8FE;
    case 0x809D900u: goto L_809D900;
    case 0x809D902u: goto L_809D902;
    case 0x809D904u: goto L_809D904;
    case 0x809D906u: goto L_809D906;
    case 0x809D908u: goto L_809D908;
    case 0x809D90Au: goto L_809D90A;
    case 0x809D90Cu: goto L_809D90C;
    case 0x809D90Eu: goto L_809D90E;
    case 0x809D910u: goto L_809D910;
    default: goto bad;
    }
L_809D8E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809D8E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D8E4: cyc -= 2; r0 = rd8(r4 + 12);
L_809D8E6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D8E8: cyc -= 2; w8(r4 + 12, r0);
L_809D8EA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809D8EC: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809D8EE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809D8F0: cyc -= 2; w8(r1 + 0, r0);
L_809D8F2: cyc -= 2; r1 = rd8(r4 + 25);
L_809D8F4: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_809D8F6: cyc -= 2; r0 &= r1; NZ(r0);
L_809D8F8: cyc -= 2; r1 = 0x40u; NZ(r1);
L_809D8FA: cyc -= 2; r0 |= r1; NZ(r0);
L_809D8FC: cyc -= 2; w8(r4 + 25, r0);
L_809D8FE: cyc -= 2; r0 = 0xFFF0u;
L_809D900: cyc -= 2; w16(r4 + 54, r0);
L_809D902: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D904: cyc -= 2; r14 = 0x807C908u;
L_809D906: cyc -= 2; { u32 t = r14 + 3712; r14 = 0x809D909u; pc = t & ~1u; goto out; }
L_809D908: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D90A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809D90C: cyc -= 2; r14 = 0x8003910u;
L_809D90E: cyc -= 2; { u32 t = r14 + 2612; r14 = 0x809D911u; pc = t & ~1u; goto out; }
L_809D910: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D912u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8504(void)
{
    REGS();
    switch (pc) {
    case 0x809D918u: goto L_809D918;
    case 0x809D91Au: goto L_809D91A;
    case 0x809D91Cu: goto L_809D91C;
    case 0x809D91Eu: goto L_809D91E;
    case 0x809D920u: goto L_809D920;
    case 0x809D922u: goto L_809D922;
    case 0x809D924u: goto L_809D924;
    case 0x809D926u: goto L_809D926;
    case 0x809D928u: goto L_809D928;
    case 0x809D92Au: goto L_809D92A;
    case 0x809D92Cu: goto L_809D92C;
    case 0x809D92Eu: goto L_809D92E;
    case 0x809D930u: goto L_809D930;
    case 0x809D932u: goto L_809D932;
    case 0x809D934u: goto L_809D934;
    case 0x809D936u: goto L_809D936;
    case 0x809D938u: goto L_809D938;
    case 0x809D93Au: goto L_809D93A;
    case 0x809D93Cu: goto L_809D93C;
    case 0x809D93Eu: goto L_809D93E;
    case 0x809D940u: goto L_809D940;
    case 0x809D942u: goto L_809D942;
    case 0x809D944u: goto L_809D944;
    case 0x809D946u: goto L_809D946;
    case 0x809D948u: goto L_809D948;
    case 0x809D94Au: goto L_809D94A;
    case 0x809D94Cu: goto L_809D94C;
    case 0x809D94Eu: goto L_809D94E;
    case 0x809D950u: goto L_809D950;
    case 0x809D952u: goto L_809D952;
    case 0x809D954u: goto L_809D954;
    case 0x809D956u: goto L_809D956;
    case 0x809D958u: goto L_809D958;
    default: goto bad;
    }
L_809D918: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809D91A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D91C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809D91E: cyc -= 2; r14 = 0x807C922u;
L_809D920: cyc -= 2; { u32 t = r14 + 3758; r14 = 0x809D923u; pc = t & ~1u; goto out; }
L_809D922: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D924: cyc -= 2; r14 = 0x807C928u;
L_809D926: cyc -= 2; { u32 t = r14 + 3808; r14 = 0x809D929u; pc = t & ~1u; goto out; }
L_809D928: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809D92A: cyc -= 2; r14 = 0x800392Eu;
L_809D92C: cyc -= 2; { u32 t = r14 + 2594; r14 = 0x809D92Fu; pc = t & ~1u; goto out; }
L_809D92E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809D930: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809D932: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809D934: cyc -= 2; r0 = 0x97u; NZ(r0);
L_809D936: cyc -= 2; r1 = 0x5u; NZ(r1);
L_809D938: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809D93A: cyc -= 2; r14 = 0x80A193Eu;
L_809D93C: cyc -= 2; { u32 t = r14 + 2110; r14 = 0x809D93Fu; pc = t & ~1u; goto out; }
L_809D93E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809D940: cyc -= 2; CMP(r4, 0x0u);
L_809D942: cyc -= 2; if (fz) goto L_809D958;
L_809D944: cyc -= 2; w32(r4 + 80, r5);
L_809D946: cyc -= 2; w32(r5 + 84, r4);
L_809D948: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809D94A: cyc -= 2; w8(r5 + 15, r0);
L_809D94C: cyc -= 2; r0 = 0x3001160u;
L_809D94E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809D950: cyc -= 2; r14 = 0x806E954u;
L_809D952: cyc -= 2; { u32 t = r14 + 2832; r14 = 0x809D955u; pc = t & ~1u; goto out; }
L_809D954: cyc -= 2; r0 = 0xFFF8u;
L_809D956: cyc -= 2; w16(r4 + 54, r0);
L_809D958: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809D95Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8505(void)
{
    REGS();
    switch (pc) {
    case 0x809D964u: goto L_809D964;
    case 0x809D966u: goto L_809D966;
    case 0x809D968u: goto L_809D968;
    case 0x809D96Au: goto L_809D96A;
    case 0x809D96Cu: goto L_809D96C;
    case 0x809D96Eu: goto L_809D96E;
    case 0x809D970u: goto L_809D970;
    case 0x809D972u: goto L_809D972;
    case 0x809D974u: goto L_809D974;
    case 0x809D976u: goto L_809D976;
    case 0x809D978u: goto L_809D978;
    case 0x809D97Au: goto L_809D97A;
    case 0x809D97Cu: goto L_809D97C;
    case 0x809D97Eu: goto L_809D97E;
    case 0x809D980u: goto L_809D980;
    case 0x809D982u: goto L_809D982;
    case 0x809D984u: goto L_809D984;
    default: goto bad;
    }
L_809D964: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809D966: cyc -= 2; r7 = r8_;
L_809D968: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_809D96A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809D96C: cyc -= 2; ADDS(r6, r1, 0x0u);
L_809D96E: cyc -= 2; r2 = rd8(r6 + 24);
L_809D970: cyc -= 2; CMP(r2, 0x0u);
L_809D972: cyc -= 2; if (!fz) { pc = 0x809D9C0u; goto out; }
L_809D974: cyc -= 2; r1 = ldr32(r5 + 84);
L_809D976: cyc -= 2; CMP(r1, 0x0u);
L_809D978: cyc -= 2; if (fz) { pc = 0x809D98Cu; goto out; }
L_809D97A: cyc -= 2; r0 = rd8(r1 + 12);
L_809D97C: cyc -= 2; CMP(r0, 0x1u);
L_809D97E: cyc -= 2; if (fc && !fz) { pc = 0x809D98Eu; goto out; }
L_809D980: cyc -= 2; r0 = 0x2033280u;
L_809D982: cyc -= 2; w8(r0 + 6, r2);
L_809D984: cyc -= 2; { pc = 0x809DA4Cu; goto out; }
    pc = 0x809D986u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8506(void)
{
    REGS();
    switch (pc) {
    case 0x809D98Cu: goto L_809D98C;
    case 0x809D98Eu: goto L_809D98E;
    case 0x809D990u: goto L_809D990;
    case 0x809D992u: goto L_809D992;
    case 0x809D994u: goto L_809D994;
    case 0x809D996u: goto L_809D996;
    case 0x809D998u: goto L_809D998;
    case 0x809D99Au: goto L_809D99A;
    case 0x809D99Cu: goto L_809D99C;
    case 0x809D99Eu: goto L_809D99E;
    case 0x809D9A0u: goto L_809D9A0;
    case 0x809D9A2u: goto L_809D9A2;
    case 0x809D9A4u: goto L_809D9A4;
    case 0x809D9A6u: goto L_809D9A6;
    case 0x809D9A8u: goto L_809D9A8;
    case 0x809D9AAu: goto L_809D9AA;
    case 0x809D9ACu: goto L_809D9AC;
    case 0x809D9AEu: goto L_809D9AE;
    case 0x809D9B0u: goto L_809D9B0;
    default: goto bad;
    }
L_809D98C: cyc -= 2; r1 = 0x3001160u;
L_809D98E: cyc -= 2; r0 = rd8(r6 + 24);
L_809D990: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809D992: cyc -= 2; r4 = 0x0u; NZ(r4);
L_809D994: cyc -= 2; w8(r6 + 24, r0);
L_809D996: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809D998: cyc -= 2; r2 = ldrsh(r1 + r0);
L_809D99A: cyc -= 2; r0 = 0x32u; NZ(r0);
L_809D99C: cyc -= 2; r3 = ldrsh(r1 + r0);
L_809D99E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809D9A0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809D9A2: cyc -= 2; r14 = 0x807C9A6u;
L_809D9A4: cyc -= 2; { u32 t = r14 + 3930; r14 = 0x809D9A7u; pc = t & ~1u; goto out; }
L_809D9A6: cyc -= 2; r0 = 0x123u;
L_809D9A8: cyc -= 2; r14 = 0x80A29ACu;
L_809D9AA: cyc -= 2; { u32 t = r14 + 212; r14 = 0x809D9ADu; pc = t & ~1u; goto out; }
L_809D9AC: cyc -= 2; r0 = 0x2033280u;
L_809D9AE: cyc -= 2; w8(r0 + 6, r4);
L_809D9B0: cyc -= 2; { pc = 0x809DA4Cu; goto out; }
    pc = 0x809D9B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8507(void)
{
    REGS();
    switch (pc) {
    case 0x809D9C0u: goto L_809D9C0;
    case 0x809D9C2u: goto L_809D9C2;
    case 0x809D9C4u: goto L_809D9C4;
    case 0x809D9C6u: goto L_809D9C6;
    case 0x809D9C8u: goto L_809D9C8;
    case 0x809D9CAu: goto L_809D9CA;
    case 0x809D9CCu: goto L_809D9CC;
    case 0x809D9CEu: goto L_809D9CE;
    case 0x809D9D0u: goto L_809D9D0;
    case 0x809D9D2u: goto L_809D9D2;
    case 0x809D9D4u: goto L_809D9D4;
    case 0x809D9D6u: goto L_809D9D6;
    case 0x809D9D8u: goto L_809D9D8;
    case 0x809D9DAu: goto L_809D9DA;
    case 0x809D9DCu: goto L_809D9DC;
    case 0x809D9DEu: goto L_809D9DE;
    case 0x809D9E0u: goto L_809D9E0;
    case 0x809D9E2u: goto L_809D9E2;
    case 0x809D9E4u: goto L_809D9E4;
    case 0x809D9E6u: goto L_809D9E6;
    case 0x809D9E8u: goto L_809D9E8;
    case 0x809D9EAu: goto L_809D9EA;
    case 0x809D9ECu: goto L_809D9EC;
    case 0x809D9EEu: goto L_809D9EE;
    case 0x809D9F0u: goto L_809D9F0;
    case 0x809D9F2u: goto L_809D9F2;
    case 0x809D9F4u: goto L_809D9F4;
    case 0x809D9F6u: goto L_809D9F6;
    case 0x809D9F8u: goto L_809D9F8;
    case 0x809D9FAu: goto L_809D9FA;
    case 0x809D9FCu: goto L_809D9FC;
    case 0x809D9FEu: goto L_809D9FE;
    case 0x809DA00u: goto L_809DA00;
    case 0x809DA02u: goto L_809DA02;
    case 0x809DA04u: goto L_809DA04;
    case 0x809DA06u: goto L_809DA06;
    case 0x809DA08u: goto L_809DA08;
    case 0x809DA0Au: goto L_809DA0A;
    case 0x809DA0Cu: goto L_809DA0C;
    case 0x809DA0Eu: goto L_809DA0E;
    case 0x809DA10u: goto L_809DA10;
    case 0x809DA12u: goto L_809DA12;
    case 0x809DA14u: goto L_809DA14;
    case 0x809DA16u: goto L_809DA16;
    case 0x809DA18u: goto L_809DA18;
    case 0x809DA1Au: goto L_809DA1A;
    case 0x809DA1Cu: goto L_809DA1C;
    case 0x809DA1Eu: goto L_809DA1E;
    case 0x809DA20u: goto L_809DA20;
    case 0x809DA22u: goto L_809DA22;
    case 0x809DA24u: goto L_809DA24;
    case 0x809DA26u: goto L_809DA26;
    case 0x809DA28u: goto L_809DA28;
    case 0x809DA2Au: goto L_809DA2A;
    case 0x809DA2Cu: goto L_809DA2C;
    case 0x809DA2Eu: goto L_809DA2E;
    case 0x809DA30u: goto L_809DA30;
    case 0x809DA32u: goto L_809DA32;
    case 0x809DA34u: goto L_809DA34;
    case 0x809DA36u: goto L_809DA36;
    case 0x809DA38u: goto L_809DA38;
    case 0x809DA3Au: goto L_809DA3A;
    case 0x809DA3Cu: goto L_809DA3C;
    case 0x809DA3Eu: goto L_809DA3E;
    case 0x809DA40u: goto L_809DA40;
    case 0x809DA42u: goto L_809DA42;
    case 0x809DA44u: goto L_809DA44;
    case 0x809DA46u: goto L_809DA46;
    case 0x809DA48u: goto L_809DA48;
    case 0x809DA4Au: goto L_809DA4A;
    case 0x809DA4Cu: goto L_809DA4C;
    case 0x809DA4Eu: goto L_809DA4E;
    case 0x809DA50u: goto L_809DA50;
    default: goto bad;
    }
L_809D9C0: cyc -= 2; r1 = ldr32(r5 + 84);
L_809D9C2: cyc -= 2; CMP(r1, 0x0u);
L_809D9C4: cyc -= 2; if (fz) goto L_809D9D2;
L_809D9C6: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809D9C8: cyc -= 2; r2 = ldrsh(r1 + r0);
L_809D9CA: cyc -= 2; r8_ = r2;
L_809D9CC: cyc -= 2; r2 = 0x32u; NZ(r2);
L_809D9CE: cyc -= 2; r7 = ldrsh(r1 + r2);
L_809D9D0: cyc -= 2; goto L_809D9DC;
L_809D9D2: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_809D9D4: cyc -= 2; r0 = ldrsh(r6 + r1);
L_809D9D6: cyc -= 2; r8_ = r0;
L_809D9D8: cyc -= 2; r2 = 0x22u; NZ(r2);
L_809D9DA: cyc -= 2; r7 = ldrsh(r6 + r2);
L_809D9DC: cyc -= 2; r0 = rd8(r6 + 25);
L_809D9DE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809D9E0: cyc -= 2; w8(r6 + 25, r0);
L_809D9E2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809D9E4: cyc -= 2; CMP(r0, 0x0u);
L_809D9E6: cyc -= 2; if (!fz) goto L_809DA00;
L_809D9E8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809D9EA: cyc -= 2; w8(r6 + 25, r0);
L_809D9EC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_809D9EE: cyc -= 2; r0 = ldrsh(r5 + r1);
L_809D9F0: cyc -= 2; r2 = r8_;
L_809D9F2: cyc -= 2; SUBS(r0, r2, r0);
L_809D9F4: cyc -= 2; r2 = 0x32u; NZ(r2);
L_809D9F6: cyc -= 2; r1 = ldrsh(r5 + r2);
L_809D9F8: cyc -= 2; SUBS(r1, r7, r1);
L_809D9FA: cyc -= 2; r14 = 0x80039FEu;
L_809D9FC: cyc -= 2; { u32 t = r14 + 3188; r14 = 0x809D9FFu; pc = t & ~1u; goto out; }
L_809D9FE: cyc -= 2; w8(r5 + 21, r0);
L_809DA00: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809DA02: cyc -= 2; r4 = ldrsh(r5 + r0);
L_809DA04: cyc -= 2; r1 = r8_;
L_809DA06: cyc -= 2; SUBS(r4, r4, r1);
L_809DA08: cyc -= 2; r2 = 0x32u; NZ(r2);
L_809DA0A: cyc -= 2; r0 = ldrsh(r5 + r2);
L_809DA0C: cyc -= 2; SUBS(r6, r0, r7);
L_809DA0E: cyc -= 2; r0 = 0x24u; NZ(r0);
L_809DA10: cyc -= 2; r1 = ldrsh(r5 + r0);
L_809DA12: cyc -= 2; r2 = rd8(r5 + 21);
L_809DA14: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809DA16: cyc -= 2; r14 = 0x806EA1Au;
L_809DA18: cyc -= 2; { u32 t = r14 + 1618; r14 = 0x809DA1Bu; pc = t & ~1u; goto out; }
L_809DA1A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_809DA1C: cyc -= 2; r0 = ldrsh(r5 + r1);
L_809DA1E: cyc -= 2; r2 = r8_;
L_809DA20: cyc -= 2; SUBS(r0, r0, r2);
L_809DA22: cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
L_809DA24: cyc -= 2; r1 = 0x32u; NZ(r1);
L_809DA26: cyc -= 2; r0 = ldrsh(r5 + r1);
L_809DA28: cyc -= 2; SUBS(r0, r0, r7);
L_809DA2A: cyc -= 2; r6 *= r0; NZ(r6); cyc -= 3;
L_809DA2C: cyc -= 2; CMP(r4, 0x0u);
L_809DA2E: cyc -= 2; if (!fz && fn == fv) goto L_809DA46;
L_809DA30: cyc -= 2; CMP(r6, 0x0u);
L_809DA32: cyc -= 2; if (!fz && fn == fv) goto L_809DA46;
L_809DA34: cyc -= 2; w16(r5 + 46, r2);
L_809DA36: cyc -= 2; w16(r5 + 50, r7);
L_809DA38: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809DA3A: cyc -= 2; w8(r5 + 15, r0);
L_809DA3C: cyc -= 2; r0 = 0x81u; NZ(r0);
L_809DA3E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809DA40: cyc -= 2; r14 = 0x80A2A44u;
L_809DA42: cyc -= 2; { u32 t = r14 + 60; r14 = 0x809DA45u; pc = t & ~1u; goto out; }
L_809DA44: cyc -= 2; goto L_809DA4C;
L_809DA46: cyc -= 2; r1 = 0x2033280u;
L_809DA48: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809DA4A: cyc -= 2; w8(r1 + 6, r0);
L_809DA4C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_809DA4E: cyc -= 2; r8_ = r3;
L_809DA50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DA52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8508(void)
{
    REGS();
    switch (pc) {
    case 0x809DA58u: goto L_809DA58;
    case 0x809DA5Au: goto L_809DA5A;
    case 0x809DA5Cu: goto L_809DA5C;
    case 0x809DA5Eu: goto L_809DA5E;
    case 0x809DA60u: goto L_809DA60;
    case 0x809DA62u: goto L_809DA62;
    case 0x809DA64u: goto L_809DA64;
    case 0x809DA66u: goto L_809DA66;
    case 0x809DA68u: goto L_809DA68;
    case 0x809DA6Au: goto L_809DA6A;
    case 0x809DA6Cu: goto L_809DA6C;
    case 0x809DA6Eu: goto L_809DA6E;
    case 0x809DA70u: goto L_809DA70;
    case 0x809DA72u: goto L_809DA72;
    case 0x809DA74u: goto L_809DA74;
    case 0x809DA76u: goto L_809DA76;
    case 0x809DA78u: goto L_809DA78;
    case 0x809DA7Au: goto L_809DA7A;
    case 0x809DA7Cu: goto L_809DA7C;
    case 0x809DA7Eu: goto L_809DA7E;
    case 0x809DA80u: goto L_809DA80;
    case 0x809DA82u: goto L_809DA82;
    case 0x809DA84u: goto L_809DA84;
    case 0x809DA86u: goto L_809DA86;
    case 0x809DA88u: goto L_809DA88;
    case 0x809DA8Au: goto L_809DA8A;
    case 0x809DA8Cu: goto L_809DA8C;
    case 0x809DA8Eu: goto L_809DA8E;
    case 0x809DA90u: goto L_809DA90;
    case 0x809DA92u: goto L_809DA92;
    case 0x809DA94u: goto L_809DA94;
    case 0x809DA96u: goto L_809DA96;
    case 0x809DA98u: goto L_809DA98;
    case 0x809DA9Au: goto L_809DA9A;
    case 0x809DA9Cu: goto L_809DA9C;
    case 0x809DA9Eu: goto L_809DA9E;
    default: goto bad;
    }
L_809DA58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809DA5A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_809DA5C: cyc -= 2; ADDS(r1, r1, 0x20u);
L_809DA5E: cyc -= 2; r2 = rd8(r3 + 21);
L_809DA60: cyc -= 2; SUBS(r1, r1, r2);
L_809DA62: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_809DA64: cyc -= 2; r1 &= r0; NZ(r1);
L_809DA66: cyc -= 2; CMP(r1, 0x0u);
L_809DA68: cyc -= 2; if (fz) goto L_809DA76;
L_809DA6A: cyc -= 2; CMP(r1, 0xFu);
L_809DA6C: cyc -= 2; if (fc && !fz) goto L_809DA72;
L_809DA6E: cyc -= 2; ADDS(r0, r2, 0x1u);
L_809DA70: cyc -= 2; goto L_809DA74;
L_809DA72: cyc -= 2; SUBS(r0, r2, 0x1u);
L_809DA74: cyc -= 2; w8(r3 + 21, r0);
L_809DA76: cyc -= 2; r1 = rd8(r3 + 21);
L_809DA78: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_809DA7A: cyc -= 2; r0 &= r1; NZ(r0);
L_809DA7C: cyc -= 2; w8(r3 + 21, r0);
L_809DA7E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809DA80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809DA82: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809DA84: cyc -= 2; r0 = ldr16(r1 + 36);
L_809DA86: cyc -= 2; ADDS(r0, r0, 0x40u);
L_809DA88: cyc -= 2; w16(r1 + 36, r0);
L_809DA8A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809DA8C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_809DA8E: cyc -= 2; r2 = 0x80u; NZ(r2);
L_809DA90: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_809DA92: cyc -= 2; CMP(r0, r2);
L_809DA94: cyc -= 2; if (fz || fn != fv) goto L_809DA98;
L_809DA96: cyc -= 2; w16(r1 + 36, r2);
L_809DA98: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809DA9A: cyc -= 2; r14 = 0x806EA9Eu;
L_809DA9C: cyc -= 2; { u32 t = r14 + 1598; r14 = 0x809DA9Fu; pc = t & ~1u; goto out; }
L_809DA9E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DAA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8509(void)
{
    REGS();
    switch (pc) {
    case 0x809DAA0u: goto L_809DAA0;
    case 0x809DAA2u: goto L_809DAA2;
    case 0x809DAA4u: goto L_809DAA4;
    case 0x809DAA6u: goto L_809DAA6;
    case 0x809DAA8u: goto L_809DAA8;
    case 0x809DAAAu: goto L_809DAAA;
    case 0x809DAACu: goto L_809DAAC;
    case 0x809DAAEu: goto L_809DAAE;
    case 0x809DAB0u: goto L_809DAB0;
    case 0x809DAB2u: goto L_809DAB2;
    case 0x809DAB4u: goto L_809DAB4;
    case 0x809DAB6u: goto L_809DAB6;
    case 0x809DAB8u: goto L_809DAB8;
    case 0x809DABAu: goto L_809DABA;
    case 0x809DABCu: goto L_809DABC;
    case 0x809DABEu: goto L_809DABE;
    default: goto bad;
    }
L_809DAA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809DAA2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809DAA4: cyc -= 2; r4 = 0x3001160u;
L_809DAA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DAA8: cyc -= 2; r14 = 0x8003AACu;
L_809DAAA: cyc -= 2; { u32 t = r14 + 2992; r14 = 0x809DAADu; pc = t & ~1u; goto out; }
L_809DAAC: cyc -= 2; r14 = 0x806EAB0u;
L_809DAAE: cyc -= 2; { u32 t = r14 + 1344; r14 = 0x809DAB1u; pc = t & ~1u; goto out; }
L_809DAB0: cyc -= 2; r1 = 0xFEu; NZ(r1);
L_809DAB2: cyc -= 2; r0 &= r1; NZ(r0);
L_809DAB4: cyc -= 2; w8(r4 + 20, r0);
L_809DAB6: cyc -= 2; r1 = 0x3003F80u;
L_809DAB8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809DABA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809DABC: cyc -= 2; w16(r1 + 8, r0);
L_809DABE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DAC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8510(void)
{
    REGS();
    switch (pc) {
    case 0x809DAC8u: goto L_809DAC8;
    case 0x809DACAu: goto L_809DACA;
    case 0x809DACCu: goto L_809DACC;
    case 0x809DACEu: goto L_809DACE;
    case 0x809DAD0u: goto L_809DAD0;
    case 0x809DAD2u: goto L_809DAD2;
    case 0x809DAD4u: goto L_809DAD4;
    case 0x809DAD6u: goto L_809DAD6;
    case 0x809DAD8u: goto L_809DAD8;
    case 0x809DADAu: goto L_809DADA;
    case 0x809DADCu: goto L_809DADC;
    case 0x809DADEu: goto L_809DADE;
    case 0x809DAE0u: goto L_809DAE0;
    case 0x809DAE2u: goto L_809DAE2;
    case 0x809DAE4u: goto L_809DAE4;
    case 0x809DAE6u: goto L_809DAE6;
    case 0x809DAE8u: goto L_809DAE8;
    case 0x809DAEAu: goto L_809DAEA;
    case 0x809DAECu: goto L_809DAEC;
    case 0x809DAEEu: goto L_809DAEE;
    case 0x809DAF0u: goto L_809DAF0;
    case 0x809DAF2u: goto L_809DAF2;
    case 0x809DAF4u: goto L_809DAF4;
    case 0x809DAF6u: goto L_809DAF6;
    case 0x809DAF8u: goto L_809DAF8;
    case 0x809DAFAu: goto L_809DAFA;
    case 0x809DAFCu: goto L_809DAFC;
    case 0x809DAFEu: goto L_809DAFE;
    case 0x809DB00u: goto L_809DB00;
    case 0x809DB02u: goto L_809DB02;
    case 0x809DB04u: goto L_809DB04;
    case 0x809DB06u: goto L_809DB06;
    case 0x809DB08u: goto L_809DB08;
    case 0x809DB0Au: goto L_809DB0A;
    case 0x809DB0Cu: goto L_809DB0C;
    case 0x809DB0Eu: goto L_809DB0E;
    case 0x809DB10u: goto L_809DB10;
    case 0x809DB12u: goto L_809DB12;
    case 0x809DB14u: goto L_809DB14;
    case 0x809DB16u: goto L_809DB16;
    case 0x809DB18u: goto L_809DB18;
    case 0x809DB1Au: goto L_809DB1A;
    case 0x809DB1Cu: goto L_809DB1C;
    case 0x809DB1Eu: goto L_809DB1E;
    case 0x809DB20u: goto L_809DB20;
    case 0x809DB22u: goto L_809DB22;
    case 0x809DB24u: goto L_809DB24;
    case 0x809DB26u: goto L_809DB26;
    default: goto bad;
    }
L_809DAC8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809DACA: cyc -= 2; r7 = r8_;
L_809DACC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_809DACE: cyc -= 2; ADDS(r7, r0, 0x0u);
L_809DAD0: cyc -= 2; r6 = 0x80C8888u;
L_809DAD2: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_809DAD4: cyc -= 2; ADDS(r0, r0, r7);
L_809DAD6: cyc -= 2; r8_ = r0;
L_809DAD8: cyc -= 2; r0 = rd8(r0 + 0);
L_809DADA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809DADC: cyc -= 2; ADDS(r0, r0, r6);
L_809DADE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809DAE0: cyc -= 2; r0 = ldrsh(r0 + r1);
L_809DAE2: cyc -= 2; ADDS(r5, r7, 0x0u);
L_809DAE4: cyc -= 2; ADDS(r5, r5, 0x6Cu);
L_809DAE6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809DAE8: cyc -= 2; r1 = ldrsh(r5 + r2);
L_809DAEA: cyc -= 2; r14 = 0x806EAEEu;
L_809DAEC: cyc -= 2; { u32 t = r14 + 2366; r14 = 0x809DAEFu; pc = t & ~1u; goto out; }
L_809DAEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809DAF0: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
L_809DAF2: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = (u32)((s32)v >> 16); NZ(r4); }
L_809DAF4: cyc -= 2; r1 = r8_;
L_809DAF6: cyc -= 2; r0 = rd8(r1 + 0);
L_809DAF8: cyc -= 2; ADDS(r0, r0, 0x40u);
L_809DAFA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809DAFC: cyc -= 2; ADDS(r0, r0, r6);
L_809DAFE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809DB00: cyc -= 2; r0 = ldrsh(r0 + r2);
L_809DB02: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809DB04: cyc -= 2; r1 = ldrsh(r5 + r2);
L_809DB06: cyc -= 2; r14 = 0x806EB0Au;
L_809DB08: cyc -= 2; { u32 t = r14 + 2338; r14 = 0x809DB0Bu; pc = t & ~1u; goto out; }
L_809DB0A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809DB0C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_809DB0E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_809DB10: cyc -= 2; ADDS(r1, r1, 0x68u);
L_809DB12: cyc -= 2; r1 = ldr16(r1 + 0);
L_809DB14: cyc -= 2; ADDS(r1, r1, r4);
L_809DB16: cyc -= 2; w16(r7 + 46, r1);
L_809DB18: cyc -= 2; ADDS(r1, r7, 0x0u);
L_809DB1A: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_809DB1C: cyc -= 2; r1 = ldr16(r1 + 0);
L_809DB1E: cyc -= 2; SUBS(r1, r1, r0);
L_809DB20: cyc -= 2; w16(r7 + 50, r1);
L_809DB22: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_809DB24: cyc -= 2; r8_ = r3;
L_809DB26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DB28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8511(void)
{
    REGS();
    switch (pc) {
    case 0x809DB2Cu: goto L_809DB2C;
    case 0x809DB2Eu: goto L_809DB2E;
    case 0x809DB30u: goto L_809DB30;
    case 0x809DB32u: goto L_809DB32;
    case 0x809DB34u: goto L_809DB34;
    case 0x809DB36u: goto L_809DB36;
    case 0x809DB38u: goto L_809DB38;
    case 0x809DB3Au: goto L_809DB3A;
    case 0x809DB3Cu: goto L_809DB3C;
    case 0x809DB3Eu: goto L_809DB3E;
    case 0x809DB40u: goto L_809DB40;
    case 0x809DB42u: goto L_809DB42;
    case 0x809DB44u: goto L_809DB44;
    case 0x809DB46u: goto L_809DB46;
    case 0x809DB48u: goto L_809DB48;
    case 0x809DB4Au: goto L_809DB4A;
    case 0x809DB4Cu: goto L_809DB4C;
    case 0x809DB4Eu: goto L_809DB4E;
    case 0x809DB50u: goto L_809DB50;
    default: goto bad;
    }
L_809DB2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809DB2E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809DB30: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_809DB32: cyc -= 2; r0 = rd8(r0 + 0);
L_809DB34: cyc -= 2; ADDS(r0, r0, 0x40u);
L_809DB36: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809DB38: cyc -= 2; r0 &= r1; NZ(r0);
L_809DB3A: cyc -= 2; CMP(r0, 0x0u);
L_809DB3C: cyc -= 2; if (fz) goto L_809DB48;
L_809DB3E: cyc -= 2; r1 = rd8(r2 + 24);
L_809DB40: cyc -= 2; r0 = 0x41u; NZ(r0);
L_809DB42: cyc -= 2; SUBS(r0, 0u, r0);
L_809DB44: cyc -= 2; r0 &= r1; NZ(r0);
L_809DB46: cyc -= 2; goto L_809DB4E;
L_809DB48: cyc -= 2; r0 = rd8(r2 + 24);
L_809DB4A: cyc -= 2; r1 = 0x40u; NZ(r1);
L_809DB4C: cyc -= 2; r0 |= r1; NZ(r0);
L_809DB4E: cyc -= 2; w8(r2 + 24, r0);
L_809DB50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DB52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8512(void)
{
    REGS();
    switch (pc) {
    case 0x809DB54u: goto L_809DB54;
    case 0x809DB56u: goto L_809DB56;
    case 0x809DB58u: goto L_809DB58;
    case 0x809DB5Au: goto L_809DB5A;
    case 0x809DB5Cu: goto L_809DB5C;
    case 0x809DB5Eu: goto L_809DB5E;
    case 0x809DB60u: goto L_809DB60;
    case 0x809DB62u: goto L_809DB62;
    case 0x809DB64u: goto L_809DB64;
    case 0x809DB66u: goto L_809DB66;
    case 0x809DB68u: goto L_809DB68;
    case 0x809DB6Au: goto L_809DB6A;
    case 0x809DB6Cu: goto L_809DB6C;
    case 0x809DB6Eu: goto L_809DB6E;
    case 0x809DB70u: goto L_809DB70;
    case 0x809DB72u: goto L_809DB72;
    case 0x809DB74u: goto L_809DB74;
    case 0x809DB76u: goto L_809DB76;
    case 0x809DB78u: goto L_809DB78;
    case 0x809DB7Au: goto L_809DB7A;
    case 0x809DB7Cu: goto L_809DB7C;
    case 0x809DB7Eu: goto L_809DB7E;
    case 0x809DB80u: goto L_809DB80;
    case 0x809DB82u: goto L_809DB82;
    case 0x809DB84u: goto L_809DB84;
    case 0x809DB86u: goto L_809DB86;
    case 0x809DB88u: goto L_809DB88;
    case 0x809DB8Au: goto L_809DB8A;
    case 0x809DB8Cu: goto L_809DB8C;
    case 0x809DB8Eu: goto L_809DB8E;
    case 0x809DB90u: goto L_809DB90;
    case 0x809DB92u: goto L_809DB92;
    case 0x809DB94u: goto L_809DB94;
    case 0x809DB96u: goto L_809DB96;
    case 0x809DB98u: goto L_809DB98;
    case 0x809DB9Au: goto L_809DB9A;
    case 0x809DB9Cu: goto L_809DB9C;
    case 0x809DB9Eu: goto L_809DB9E;
    case 0x809DBA0u: goto L_809DBA0;
    case 0x809DBA2u: goto L_809DBA2;
    case 0x809DBA4u: goto L_809DBA4;
    case 0x809DBA6u: goto L_809DBA6;
    case 0x809DBA8u: goto L_809DBA8;
    case 0x809DBAAu: goto L_809DBAA;
    case 0x809DBACu: goto L_809DBAC;
    case 0x809DBAEu: goto L_809DBAE;
    case 0x809DBB0u: goto L_809DBB0;
    case 0x809DBB2u: goto L_809DBB2;
    case 0x809DBB4u: goto L_809DBB4;
    case 0x809DBB6u: goto L_809DBB6;
    default: goto bad;
    }
L_809DB54: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809DB56: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809DB58: cyc -= 2; r0 = 0x81238C0u;
L_809DB5A: cyc -= 2; ADDS(r1, r1, r0);
L_809DB5C: cyc -= 2; r3 = 0x3001160u;
L_809DB5E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809DB60: cyc -= 2; r5 = ldrsh(r3 + r0);
L_809DB62: cyc -= 2; r4 = 0x3000BF0u;
L_809DB64: cyc -= 2; r0 = ldr16(r4 + 6);
L_809DB66: cyc -= 2; r2 = ldr16(r1 + 0);
L_809DB68: cyc -= 2; ADDS(r0, r0, r2);
L_809DB6A: cyc -= 2; SUBS(r6, r5, r0);
L_809DB6C: cyc -= 2; r0 = 0x32u; NZ(r0);
L_809DB6E: cyc -= 2; r2 = ldrsh(r3 + r0);
L_809DB70: cyc -= 2; r0 = ldr16(r4 + 8);
L_809DB72: cyc -= 2; r1 = ldr16(r1 + 2);
L_809DB74: cyc -= 2; ADDS(r0, r0, r1);
L_809DB76: cyc -= 2; SUBS(r5, r2, r0);
L_809DB78: cyc -= 2; r4 = 0x81238A0u;
L_809DB7A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809DB7C: cyc -= 2; ADDS(r7, r3, 0x0u);
L_809DB7E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809DB80: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809DB82: cyc -= 2; SUBS(r0, r6, r0);
L_809DB84: cyc -= 2; r1 = rd8(r4 + 4);
L_809DB86: cyc -= 2; ADDS(r0, r0, r1);
L_809DB88: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809DB8A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809DB8C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_809DB8E: cyc -= 2; CMP(r1, r0);
L_809DB90: cyc -= 2; if (fz || fn != fv) { pc = 0x809DBCCu; goto out; }
L_809DB92: cyc -= 2; r1 = 0x2u; NZ(r1);
L_809DB94: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809DB96: cyc -= 2; SUBS(r0, r5, r0);
L_809DB98: cyc -= 2; r1 = rd8(r4 + 5);
L_809DB9A: cyc -= 2; ADDS(r0, r0, r1);
L_809DB9C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_809DB9E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809DBA0: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_809DBA2: cyc -= 2; CMP(r1, r0);
L_809DBA4: cyc -= 2; if (fz || fn != fv) { pc = 0x809DBCCu; goto out; }
L_809DBA6: cyc -= 2; r0 = rd8(r4 + 6);
L_809DBA8: cyc -= 2; r7 = rd8(r7 + 20);
L_809DBAA: cyc -= 2; CMP(r0, r7);
L_809DBAC: cyc -= 2; if (!fz) { pc = 0x809DBC8u; goto out; }
L_809DBAE: cyc -= 2; r0 = rd8(r3 + 12);
L_809DBB0: cyc -= 2; CMP(r0, 0x6u);
L_809DBB2: cyc -= 2; if (!fz) { pc = 0x809DBC8u; goto out; }
L_809DBB4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809DBB6: cyc -= 2; { pc = 0x809DBD6u; goto out; }
    pc = 0x809DBB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8513(void)
{
    REGS();
    switch (pc) {
    case 0x809DBC8u: goto L_809DBC8;
    case 0x809DBCAu: goto L_809DBCA;
    case 0x809DBCCu: goto L_809DBCC;
    case 0x809DBCEu: goto L_809DBCE;
    case 0x809DBD0u: goto L_809DBD0;
    case 0x809DBD2u: goto L_809DBD2;
    case 0x809DBD4u: goto L_809DBD4;
    case 0x809DBD6u: goto L_809DBD6;
    case 0x809DBD8u: goto L_809DBD8;
    case 0x809DBDAu: goto L_809DBDA;
    case 0x809DBDCu: goto L_809DBDC;
    case 0x809DBDEu: goto L_809DBDE;
    case 0x809DBE0u: goto L_809DBE0;
    case 0x809DBE2u: goto L_809DBE2;
    case 0x809DBE4u: goto L_809DBE4;
    case 0x809DBE6u: goto L_809DBE6;
    case 0x809DBE8u: goto L_809DBE8;
    default: goto bad;
    }
L_809DBC8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809DBCA: cyc -= 2; goto L_809DBD6;
L_809DBCC: cyc -= 2; ADDS(r2, r2, 0x1u);
L_809DBCE: cyc -= 2; ADDS(r4, r4, 0x8u);
L_809DBD0: cyc -= 2; CMP(r2, 0x3u);
L_809DBD2: cyc -= 2; if (fz || fn != fv) { pc = 0x809DB7Eu; goto out; }
L_809DBD4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809DBD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809DBD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809DBDA: cyc -= 2; r2 = 0x81238D4u;
L_809DBDC: cyc -= 2; r1 = rd8(r0 + 12);
L_809DBDE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809DBE0: cyc -= 2; ADDS(r1, r1, r2);
L_809DBE2: cyc -= 2; r1 = ldr32(r1 + 0);
L_809DBE4: cyc -= 2; r14 = 0x8000BE8u;
L_809DBE6: cyc -= 2; { u32 t = r14 + 852; r14 = 0x809DBE9u; pc = t & ~1u; goto out; }
L_809DBE8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DBEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8514(void)
{
    REGS();
    switch (pc) {
    case 0x809DBF0u: goto L_809DBF0;
    case 0x809DBF2u: goto L_809DBF2;
    case 0x809DBF4u: goto L_809DBF4;
    case 0x809DBF6u: goto L_809DBF6;
    case 0x809DBF8u: goto L_809DBF8;
    case 0x809DBFAu: goto L_809DBFA;
    case 0x809DBFCu: goto L_809DBFC;
    case 0x809DBFEu: goto L_809DBFE;
    case 0x809DC00u: goto L_809DC00;
    case 0x809DC02u: goto L_809DC02;
    case 0x809DC04u: goto L_809DC04;
    case 0x809DC06u: goto L_809DC06;
    case 0x809DC08u: goto L_809DC08;
    case 0x809DC0Au: goto L_809DC0A;
    case 0x809DC0Cu: goto L_809DC0C;
    case 0x809DC0Eu: goto L_809DC0E;
    case 0x809DC10u: goto L_809DC10;
    case 0x809DC12u: goto L_809DC12;
    case 0x809DC14u: goto L_809DC14;
    case 0x809DC16u: goto L_809DC16;
    case 0x809DC18u: goto L_809DC18;
    case 0x809DC1Au: goto L_809DC1A;
    case 0x809DC1Cu: goto L_809DC1C;
    case 0x809DC1Eu: goto L_809DC1E;
    case 0x809DC20u: goto L_809DC20;
    case 0x809DC22u: goto L_809DC22;
    case 0x809DC24u: goto L_809DC24;
    case 0x809DC26u: goto L_809DC26;
    case 0x809DC28u: goto L_809DC28;
    case 0x809DC2Au: goto L_809DC2A;
    case 0x809DC2Cu: goto L_809DC2C;
    case 0x809DC2Eu: goto L_809DC2E;
    case 0x809DC30u: goto L_809DC30;
    case 0x809DC32u: goto L_809DC32;
    case 0x809DC34u: goto L_809DC34;
    case 0x809DC36u: goto L_809DC36;
    case 0x809DC38u: goto L_809DC38;
    case 0x809DC3Au: goto L_809DC3A;
    case 0x809DC3Cu: goto L_809DC3C;
    case 0x809DC3Eu: goto L_809DC3E;
    case 0x809DC40u: goto L_809DC40;
    case 0x809DC42u: goto L_809DC42;
    case 0x809DC44u: goto L_809DC44;
    case 0x809DC46u: goto L_809DC46;
    case 0x809DC48u: goto L_809DC48;
    case 0x809DC4Au: goto L_809DC4A;
    case 0x809DC4Cu: goto L_809DC4C;
    case 0x809DC4Eu: goto L_809DC4E;
    case 0x809DC50u: goto L_809DC50;
    case 0x809DC52u: goto L_809DC52;
    case 0x809DC54u: goto L_809DC54;
    case 0x809DC56u: goto L_809DC56;
    case 0x809DC58u: goto L_809DC58;
    case 0x809DC5Au: goto L_809DC5A;
    case 0x809DC5Cu: goto L_809DC5C;
    case 0x809DC5Eu: goto L_809DC5E;
    case 0x809DC60u: goto L_809DC60;
    case 0x809DC62u: goto L_809DC62;
    case 0x809DC64u: goto L_809DC64;
    case 0x809DC66u: goto L_809DC66;
    case 0x809DC68u: goto L_809DC68;
    case 0x809DC6Au: goto L_809DC6A;
    case 0x809DC6Cu: goto L_809DC6C;
    default: goto bad;
    }
L_809DBF0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809DBF2: cyc -= 2; r7 = r8_;
L_809DBF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_809DBF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809DBF8: cyc -= 2; r0 = rd8(r4 + 14);
L_809DBFA: cyc -= 2; CMP(r0, 0x8u);
L_809DBFC: cyc -= 2; if (!fc || fz) goto L_809DC02;
L_809DBFE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809DC00: cyc -= 2; w8(r4 + 14, r0);
L_809DC02: cyc -= 2; r2 = rd8(r4 + 14);
L_809DC04: cyc -= 2; r0 = 0x48u; NZ(r0);
L_809DC06: cyc -= 2; SUBS(r0, r0, r2);
L_809DC08: cyc -= 2; r1 = 0x3003DBCu;
L_809DC0A: cyc -= 2; r1 = rd8(r1 + 0);
L_809DC0C: cyc -= 2; CMP(r0, r1);
L_809DC0E: cyc -= 2; if (fz || fn != fv) goto L_809DC68;
L_809DC10: cyc -= 2; r5 = 0x0u; NZ(r5);
L_809DC12: cyc -= 2; ADDS(r7, r4, 0x0u);
L_809DC14: cyc -= 2; ADDS(r7, r7, 0x7Eu);
L_809DC16: cyc -= 2; r0 = 0x76u; NZ(r0);
L_809DC18: cyc -= 2; ADDS(r0, r0, r4);
L_809DC1A: cyc -= 2; r8_ = r0;
L_809DC1C: cyc -= 2; CMP(r5, r2);
L_809DC1E: cyc -= 2; if (fc) goto L_809DC36;
L_809DC20: cyc -= 2; r6 = 0xEu; NZ(r6);
L_809DC22: cyc -= 2; r0 = 0x17u; NZ(r0);
L_809DC24: cyc -= 2; r14 = 0x80A6C28u;
L_809DC26: cyc -= 2; { u32 t = r14 + 2736; r14 = 0x809DC29u; pc = t & ~1u; goto out; }
L_809DC28: cyc -= 2; w8(r0 + 14, r6);
L_809DC2A: cyc -= 2; w32(r0 + 80, r4);
L_809DC2C: cyc -= 2; ADDS(r6, r6, 0xCu);
L_809DC2E: cyc -= 2; ADDS(r5, r5, 0x1u);
L_809DC30: cyc -= 2; r2 = rd8(r4 + 14);
L_809DC32: cyc -= 2; CMP(r5, r2);
L_809DC34: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x809DC22u; goto out; } goto L_809DC22; }
L_809DC36: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809DC38: cyc -= 2; w8(r4 + 12, r0);
L_809DC3A: cyc -= 2; r0 = rd8(r7 + 0);
L_809DC3C: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_809DC3E: cyc -= 2; r2 = r8_;
L_809DC40: cyc -= 2; w16(r2 + 0, r1);
L_809DC42: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809DC44: cyc -= 2; w8(r4 + 20, r0);
L_809DC46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DC48: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809DC4A: cyc -= 2; r14 = 0x805DC4Eu;
L_809DC4C: cyc -= 2; { u32 t = r14 + 474; r14 = 0x809DC4Fu; pc = t & ~1u; goto out; }
L_809DC4E: cyc -= 2; r0 = rd8(r4 + 10);
L_809DC50: cyc -= 2; CMP(r0, 0x0u);
L_809DC52: cyc -= 2; if (fz) goto L_809DC68;
L_809DC54: cyc -= 2; r14 = 0x804AC58u;
L_809DC56: cyc -= 2; { u32 t = r14 + 492; r14 = 0x809DC59u; pc = t & ~1u; goto out; }
L_809DC58: cyc -= 2; w32(r4 + 84, r0);
L_809DC5A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809DC5C: cyc -= 2; ADDS(r1, r1, 0x54u);
L_809DC5E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809DC60: cyc -= 2; ADDS(r2, r2, 0x74u);
L_809DC62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DC64: cyc -= 2; r14 = 0x80A1C68u;
L_809DC66: cyc -= 2; { u32 t = r14 + 2164; r14 = 0x809DC69u; pc = t & ~1u; goto out; }
L_809DC68: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_809DC6A: cyc -= 2; r8_ = r3;
L_809DC6C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DC6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8515(void)
{
    REGS();
    switch (pc) {
    case 0x809DC74u: goto L_809DC74;
    case 0x809DC76u: goto L_809DC76;
    case 0x809DC78u: goto L_809DC78;
    case 0x809DC7Au: goto L_809DC7A;
    case 0x809DC7Cu: goto L_809DC7C;
    case 0x809DC7Eu: goto L_809DC7E;
    case 0x809DC80u: goto L_809DC80;
    case 0x809DC82u: goto L_809DC82;
    case 0x809DC84u: goto L_809DC84;
    case 0x809DC86u: goto L_809DC86;
    case 0x809DC88u: goto L_809DC88;
    case 0x809DC8Au: goto L_809DC8A;
    case 0x809DC8Cu: goto L_809DC8C;
    case 0x809DC8Eu: goto L_809DC8E;
    case 0x809DC90u: goto L_809DC90;
    case 0x809DC92u: goto L_809DC92;
    case 0x809DC94u: goto L_809DC94;
    case 0x809DC96u: goto L_809DC96;
    case 0x809DC98u: goto L_809DC98;
    case 0x809DC9Au: goto L_809DC9A;
    case 0x809DC9Cu: goto L_809DC9C;
    case 0x809DC9Eu: goto L_809DC9E;
    case 0x809DCA0u: goto L_809DCA0;
    case 0x809DCA2u: goto L_809DCA2;
    case 0x809DCA4u: goto L_809DCA4;
    case 0x809DCA6u: goto L_809DCA6;
    case 0x809DCA8u: goto L_809DCA8;
    case 0x809DCAAu: goto L_809DCAA;
    case 0x809DCACu: goto L_809DCAC;
    case 0x809DCAEu: goto L_809DCAE;
    case 0x809DCB0u: goto L_809DCB0;
    case 0x809DCB2u: goto L_809DCB2;
    case 0x809DCB4u: goto L_809DCB4;
    case 0x809DCB6u: goto L_809DCB6;
    case 0x809DCB8u: goto L_809DCB8;
    default: goto bad;
    }
L_809DC74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809DC76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809DC78: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809DC7A: cyc -= 2; ADDS(r2, r2, 0x76u);
L_809DC7C: cyc -= 2; r0 = rd8(r4 + 11);
L_809DC7E: cyc -= 2; r1 = ldr16(r2 + 0);
L_809DC80: cyc -= 2; ADDS(r1, r1, r0);
L_809DC82: cyc -= 2; w16(r2 + 0, r1);
L_809DC84: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_809DC86: cyc -= 2; w8(r4 + 20, r1);
L_809DC88: cyc -= 2; r0 = rd8(r4 + 10);
L_809DC8A: cyc -= 2; CMP(r0, 0x0u);
L_809DC8C: cyc -= 2; if (fz) goto L_809DCB8;
L_809DC8E: cyc -= 2; r1 = rd8(r4 + 21);
L_809DC90: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809DC92: cyc -= 2; r0 &= r1; NZ(r0);
L_809DC94: cyc -= 2; CMP(r0, 0x0u);
L_809DC96: cyc -= 2; if (!fz) goto L_809DC9E;
L_809DC98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DC9A: cyc -= 2; r14 = 0x806EC9Eu;
L_809DC9C: cyc -= 2; { u32 t = r14 + 1086; r14 = 0x809DC9Fu; pc = t & ~1u; goto out; }
L_809DC9E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809DCA0: cyc -= 2; ADDS(r2, r2, 0x74u);
L_809DCA2: cyc -= 2; r0 = ldr16(r2 + 0);
L_809DCA4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809DCA6: cyc -= 2; w16(r2 + 0, r0);
L_809DCA8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809DCAA: cyc -= 2; CMP(r0, 0x0u);
L_809DCAC: cyc -= 2; if (!fz) goto L_809DCB8;
L_809DCAE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809DCB0: cyc -= 2; ADDS(r1, r1, 0x54u);
L_809DCB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DCB4: cyc -= 2; r14 = 0x80A1CB8u;
L_809DCB6: cyc -= 2; { u32 t = r14 + 2084; r14 = 0x809DCB9u; pc = t & ~1u; goto out; }
L_809DCB8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DCBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8516(void)
{
    REGS();
    switch (pc) {
    case 0x809DCBCu: goto L_809DCBC;
    case 0x809DCBEu: goto L_809DCBE;
    case 0x809DCC0u: goto L_809DCC0;
    case 0x809DCC2u: goto L_809DCC2;
    case 0x809DCC4u: goto L_809DCC4;
    case 0x809DCC6u: goto L_809DCC6;
    case 0x809DCC8u: goto L_809DCC8;
    case 0x809DCCAu: goto L_809DCCA;
    case 0x809DCCCu: goto L_809DCCC;
    case 0x809DCCEu: goto L_809DCCE;
    case 0x809DCD0u: goto L_809DCD0;
    case 0x809DCD2u: goto L_809DCD2;
    case 0x809DCD4u: goto L_809DCD4;
    case 0x809DCD6u: goto L_809DCD6;
    case 0x809DCD8u: goto L_809DCD8;
    case 0x809DCDAu: goto L_809DCDA;
    case 0x809DCDCu: goto L_809DCDC;
    case 0x809DCDEu: goto L_809DCDE;
    case 0x809DCE0u: goto L_809DCE0;
    case 0x809DCE2u: goto L_809DCE2;
    case 0x809DCE4u: goto L_809DCE4;
    case 0x809DCE6u: goto L_809DCE6;
    case 0x809DCE8u: goto L_809DCE8;
    case 0x809DCEAu: goto L_809DCEA;
    case 0x809DCECu: goto L_809DCEC;
    case 0x809DCEEu: goto L_809DCEE;
    case 0x809DCF0u: goto L_809DCF0;
    case 0x809DCF2u: goto L_809DCF2;
    case 0x809DCF4u: goto L_809DCF4;
    case 0x809DCF6u: goto L_809DCF6;
    case 0x809DCF8u: goto L_809DCF8;
    case 0x809DCFAu: goto L_809DCFA;
    case 0x809DCFCu: goto L_809DCFC;
    case 0x809DCFEu: goto L_809DCFE;
    case 0x809DD00u: goto L_809DD00;
    case 0x809DD02u: goto L_809DD02;
    case 0x809DD04u: goto L_809DD04;
    case 0x809DD06u: goto L_809DD06;
    case 0x809DD08u: goto L_809DD08;
    case 0x809DD0Au: goto L_809DD0A;
    case 0x809DD0Cu: goto L_809DD0C;
    case 0x809DD0Eu: goto L_809DD0E;
    case 0x809DD10u: goto L_809DD10;
    case 0x809DD12u: goto L_809DD12;
    case 0x809DD14u: goto L_809DD14;
    case 0x809DD16u: goto L_809DD16;
    case 0x809DD18u: goto L_809DD18;
    case 0x809DD1Au: goto L_809DD1A;
    case 0x809DD1Cu: goto L_809DD1C;
    case 0x809DD1Eu: goto L_809DD1E;
    case 0x809DD20u: goto L_809DD20;
    case 0x809DD22u: goto L_809DD22;
    case 0x809DD24u: goto L_809DD24;
    case 0x809DD26u: goto L_809DD26;
    case 0x809DD28u: goto L_809DD28;
    case 0x809DD2Au: goto L_809DD2A;
    case 0x809DD2Cu: goto L_809DD2C;
    case 0x809DD2Eu: goto L_809DD2E;
    case 0x809DD30u: goto L_809DD30;
    case 0x809DD32u: goto L_809DD32;
    case 0x809DD34u: goto L_809DD34;
    case 0x809DD36u: goto L_809DD36;
    case 0x809DD38u: goto L_809DD38;
    case 0x809DD3Au: goto L_809DD3A;
    case 0x809DD3Cu: goto L_809DD3C;
    case 0x809DD3Eu: goto L_809DD3E;
    case 0x809DD40u: goto L_809DD40;
    case 0x809DD42u: goto L_809DD42;
    case 0x809DD44u: goto L_809DD44;
    case 0x809DD46u: goto L_809DD46;
    case 0x809DD48u: goto L_809DD48;
    case 0x809DD4Au: goto L_809DD4A;
    case 0x809DD4Cu: goto L_809DD4C;
    case 0x809DD4Eu: goto L_809DD4E;
    case 0x809DD50u: goto L_809DD50;
    case 0x809DD52u: goto L_809DD52;
    case 0x809DD54u: goto L_809DD54;
    case 0x809DD56u: goto L_809DD56;
    case 0x809DD58u: goto L_809DD58;
    case 0x809DD5Au: goto L_809DD5A;
    case 0x809DD5Cu: goto L_809DD5C;
    case 0x809DD5Eu: goto L_809DD5E;
    case 0x809DD60u: goto L_809DD60;
    case 0x809DD62u: goto L_809DD62;
    case 0x809DD64u: goto L_809DD64;
    case 0x809DD66u: goto L_809DD66;
    case 0x809DD68u: goto L_809DD68;
    case 0x809DD6Au: goto L_809DD6A;
    case 0x809DD6Cu: goto L_809DD6C;
    case 0x809DD6Eu: goto L_809DD6E;
    case 0x809DD70u: goto L_809DD70;
    case 0x809DD72u: goto L_809DD72;
    case 0x809DD74u: goto L_809DD74;
    case 0x809DD76u: goto L_809DD76;
    case 0x809DD78u: goto L_809DD78;
    case 0x809DD7Au: goto L_809DD7A;
    case 0x809DD7Cu: goto L_809DD7C;
    case 0x809DD7Eu: goto L_809DD7E;
    case 0x809DD80u: goto L_809DD80;
    case 0x809DD82u: goto L_809DD82;
    case 0x809DD84u: goto L_809DD84;
    case 0x809DD86u: goto L_809DD86;
    case 0x809DD88u: goto L_809DD88;
    case 0x809DD8Au: goto L_809DD8A;
    case 0x809DD8Cu: goto L_809DD8C;
    default: goto bad;
    }
L_809DCBC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_809DCBE: cyc -= 2; r7 = r10;
L_809DCC0: cyc -= 2; r6 = r9;
L_809DCC2: cyc -= 2; r5 = r8_;
L_809DCC4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_809DCC6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809DCC8: cyc -= 2; r6 = ldr32(r4 + 80);
L_809DCCA: cyc -= 2; r0 = ldr32(r6 + 4);
L_809DCCC: cyc -= 2; CMP(r0, 0x0u);
L_809DCCE: cyc -= 2; if (!fz) goto L_809DCD4;
L_809DCD0: cyc -= 2; r14 = 0x805DCD4u;
L_809DCD2: cyc -= 2; { u32 t = r14 + 1332; r14 = 0x809DCD5u; pc = t & ~1u; goto out; }
L_809DCD4: cyc -= 2; r0 = rd8(r4 + 12);
L_809DCD6: cyc -= 2; r1 = 0x76u; NZ(r1);
L_809DCD8: cyc -= 2; ADDS(r1, r1, r4);
L_809DCDA: cyc -= 2; r8_ = r1;
L_809DCDC: cyc -= 2; ADDS(r7, r4, 0x0u);
L_809DCDE: cyc -= 2; ADDS(r7, r7, 0x62u);
L_809DCE0: cyc -= 2; r2 = 0x74u; NZ(r2);
L_809DCE2: cyc -= 2; ADDS(r2, r2, r4);
L_809DCE4: cyc -= 2; r9 = r2;
L_809DCE6: cyc -= 2; ADDS(r5, r4, 0x0u);
L_809DCE8: cyc -= 2; ADDS(r5, r5, 0x63u);
L_809DCEA: cyc -= 2; r1 = 0x75u; NZ(r1);
L_809DCEC: cyc -= 2; ADDS(r1, r1, r4);
L_809DCEE: cyc -= 2; r10 = r1;
L_809DCF0: cyc -= 2; CMP(r0, 0x0u);
L_809DCF2: cyc -= 2; if (!fz) goto L_809DD12;
L_809DCF4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809DCF6: cyc -= 2; w8(r4 + 12, r0);
L_809DCF8: cyc -= 2; r0 = rd8(r6 + 20);
L_809DCFA: cyc -= 2; r2 = r8_;
L_809DCFC: cyc -= 2; w8(r2 + 0, r0);
L_809DCFE: cyc -= 2; r0 = rd8(r7 + 0);
L_809DD00: cyc -= 2; r1 = r9;
L_809DD02: cyc -= 2; w8(r1 + 0, r0);
L_809DD04: cyc -= 2; r0 = rd8(r5 + 0);
L_809DD06: cyc -= 2; r2 = r10;
L_809DD08: cyc -= 2; w8(r2 + 0, r0);
L_809DD0A: cyc -= 2; r1 = rd8(r4 + 20);
L_809DD0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DD0E: cyc -= 2; r14 = 0x8003D12u;
L_809DD10: cyc -= 2; { u32 t = r14 + 1510; r14 = 0x809DD13u; pc = t & ~1u; goto out; }
L_809DD12: cyc -= 2; r0 = rd8(r6 + 20);
L_809DD14: cyc -= 2; r1 = r8_;
L_809DD16: cyc -= 2; r1 = rd8(r1 + 0);
L_809DD18: cyc -= 2; CMP(r0, r1);
L_809DD1A: cyc -= 2; if (fz) goto L_809DD20;
L_809DD1C: cyc -= 2; r14 = 0x805DD20u;
L_809DD1E: cyc -= 2; { u32 t = r14 + 1256; r14 = 0x809DD21u; pc = t & ~1u; goto out; }
L_809DD20: cyc -= 2; r1 = rd8(r6 + 24);
L_809DD22: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_809DD24: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_809DD26: cyc -= 2; r2 = rd8(r4 + 24);
L_809DD28: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809DD2A: cyc -= 2; SUBS(r0, 0u, r0);
L_809DD2C: cyc -= 2; r0 &= r2; NZ(r0);
L_809DD2E: cyc -= 2; r0 |= r1; NZ(r0);
L_809DD30: cyc -= 2; w8(r4 + 24, r0);
L_809DD32: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809DD34: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809DD36: cyc -= 2; r14 = 0x806ED3Au;
L_809DD38: cyc -= 2; { u32 t = r14 + 1906; r14 = 0x809DD3Bu; pc = t & ~1u; goto out; }
L_809DD3A: cyc -= 2; r2 = r9;
L_809DD3C: cyc -= 2; r0 = rd8(r2 + 0);
L_809DD3E: cyc -= 2; r1 = rd8(r7 + 0);
L_809DD40: cyc -= 2; ADDS(r0, r0, r1);
L_809DD42: cyc -= 2; w8(r7 + 0, r0);
L_809DD44: cyc -= 2; r2 = r10;
L_809DD46: cyc -= 2; r0 = rd8(r2 + 0);
L_809DD48: cyc -= 2; r1 = rd8(r5 + 0);
L_809DD4A: cyc -= 2; ADDS(r0, r0, r1);
L_809DD4C: cyc -= 2; w8(r5 + 0, r0);
L_809DD4E: cyc -= 2; r0 = rd8(r4 + 20);
L_809DD50: cyc -= 2; CMP(r0, 0x2u);
L_809DD52: cyc -= 2; if (fz) goto L_809DD60;
L_809DD54: cyc -= 2; r0 = ldr16(r4 + 50);
L_809DD56: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809DD58: cyc -= 2; w16(r4 + 50, r0);
L_809DD5A: cyc -= 2; r0 = rd8(r5 + 0);
L_809DD5C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809DD5E: cyc -= 2; goto L_809DD6A;
L_809DD60: cyc -= 2; r0 = ldr16(r4 + 50);
L_809DD62: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809DD64: cyc -= 2; w16(r4 + 50, r0);
L_809DD66: cyc -= 2; r0 = rd8(r5 + 0);
L_809DD68: cyc -= 2; ADDS(r0, r0, 0x1u);
L_809DD6A: cyc -= 2; w8(r5 + 0, r0);
L_809DD6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DD6E: cyc -= 2; r14 = 0x8003D72u;
L_809DD70: cyc -= 2; { u32 t = r14 + 1434; r14 = 0x809DD73u; pc = t & ~1u; goto out; }
L_809DD72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DD74: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_809DD76: cyc -= 2; r1 = rd8(r0 + 0);
L_809DD78: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809DD7A: cyc -= 2; r0 &= r1; NZ(r0);
L_809DD7C: cyc -= 2; CMP(r0, 0x0u);
L_809DD7E: cyc -= 2; if (fz) goto L_809DD84;
L_809DD80: cyc -= 2; r14 = 0x805DD84u;
L_809DD82: cyc -= 2; { u32 t = r14 + 1156; r14 = 0x809DD85u; pc = t & ~1u; goto out; }
L_809DD84: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_809DD86: cyc -= 2; r8_ = r3;
L_809DD88: cyc -= 2; r9 = r4;
L_809DD8A: cyc -= 2; r10 = r5;
L_809DD8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DD8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8517(void)
{
    REGS();
    switch (pc) {
    case 0x809DD90u: goto L_809DD90;
    case 0x809DD92u: goto L_809DD92;
    case 0x809DD94u: goto L_809DD94;
    case 0x809DD96u: goto L_809DD96;
    case 0x809DD98u: goto L_809DD98;
    case 0x809DD9Au: goto L_809DD9A;
    case 0x809DD9Cu: goto L_809DD9C;
    case 0x809DD9Eu: goto L_809DD9E;
    case 0x809DDA0u: goto L_809DDA0;
    default: goto bad;
    }
L_809DD90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809DD92: cyc -= 2; r2 = 0x8123A10u;
L_809DD94: cyc -= 2; r1 = rd8(r0 + 12);
L_809DD96: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809DD98: cyc -= 2; ADDS(r1, r1, r2);
L_809DD9A: cyc -= 2; r1 = ldr32(r1 + 0);
L_809DD9C: cyc -= 2; r14 = 0x8000DA0u;
L_809DD9E: cyc -= 2; { u32 t = r14 + 412; r14 = 0x809DDA1u; pc = t & ~1u; goto out; }
L_809DDA0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DDA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8518(void)
{
    REGS();
    switch (pc) {
    case 0x809DDA8u: goto L_809DDA8;
    case 0x809DDAAu: goto L_809DDAA;
    case 0x809DDACu: goto L_809DDAC;
    case 0x809DDAEu: goto L_809DDAE;
    case 0x809DDB0u: goto L_809DDB0;
    case 0x809DDB2u: goto L_809DDB2;
    case 0x809DDB4u: goto L_809DDB4;
    case 0x809DDB6u: goto L_809DDB6;
    case 0x809DDB8u: goto L_809DDB8;
    case 0x809DDBAu: goto L_809DDBA;
    case 0x809DDBCu: goto L_809DDBC;
    case 0x809DDBEu: goto L_809DDBE;
    case 0x809DDC0u: goto L_809DDC0;
    case 0x809DDC2u: goto L_809DDC2;
    case 0x809DDC4u: goto L_809DDC4;
    case 0x809DDC6u: goto L_809DDC6;
    case 0x809DDC8u: goto L_809DDC8;
    case 0x809DDCAu: goto L_809DDCA;
    case 0x809DDCCu: goto L_809DDCC;
    case 0x809DDCEu: goto L_809DDCE;
    case 0x809DDD0u: goto L_809DDD0;
    case 0x809DDD2u: goto L_809DDD2;
    case 0x809DDD4u: goto L_809DDD4;
    case 0x809DDD6u: goto L_809DDD6;
    case 0x809DDD8u: goto L_809DDD8;
    case 0x809DDDAu: goto L_809DDDA;
    case 0x809DDDCu: goto L_809DDDC;
    case 0x809DDDEu: goto L_809DDDE;
    case 0x809DDE0u: goto L_809DDE0;
    case 0x809DDE2u: goto L_809DDE2;
    case 0x809DDE4u: goto L_809DDE4;
    case 0x809DDE6u: goto L_809DDE6;
    case 0x809DDE8u: goto L_809DDE8;
    case 0x809DDEAu: goto L_809DDEA;
    case 0x809DDECu: goto L_809DDEC;
    case 0x809DDEEu: goto L_809DDEE;
    case 0x809DDF0u: goto L_809DDF0;
    case 0x809DDF2u: goto L_809DDF2;
    case 0x809DDF4u: goto L_809DDF4;
    case 0x809DDF6u: goto L_809DDF6;
    case 0x809DDF8u: goto L_809DDF8;
    case 0x809DDFAu: goto L_809DDFA;
    case 0x809DDFCu: goto L_809DDFC;
    case 0x809DDFEu: goto L_809DDFE;
    case 0x809DE00u: goto L_809DE00;
    case 0x809DE02u: goto L_809DE02;
    case 0x809DE04u: goto L_809DE04;
    case 0x809DE06u: goto L_809DE06;
    case 0x809DE08u: goto L_809DE08;
    case 0x809DE0Au: goto L_809DE0A;
    case 0x809DE0Cu: goto L_809DE0C;
    case 0x809DE0Eu: goto L_809DE0E;
    case 0x809DE10u: goto L_809DE10;
    case 0x809DE12u: goto L_809DE12;
    case 0x809DE14u: goto L_809DE14;
    case 0x809DE16u: goto L_809DE16;
    case 0x809DE18u: goto L_809DE18;
    case 0x809DE1Au: goto L_809DE1A;
    case 0x809DE1Cu: goto L_809DE1C;
    case 0x809DE1Eu: goto L_809DE1E;
    case 0x809DE20u: goto L_809DE20;
    case 0x809DE22u: goto L_809DE22;
    case 0x809DE24u: goto L_809DE24;
    case 0x809DE26u: goto L_809DE26;
    case 0x809DE28u: goto L_809DE28;
    case 0x809DE2Au: goto L_809DE2A;
    case 0x809DE2Cu: goto L_809DE2C;
    default: goto bad;
    }
L_809DDA8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809DDAA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_809DDAC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809DDAE: cyc -= 2; w8(r6 + 12, r1);
L_809DDB0: cyc -= 2; r2 = rd8(r6 + 10);
L_809DDB2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809DDB4: cyc -= 2; CMP(r0, 0xFFu);
L_809DDB6: cyc -= 2; if (!fz) goto L_809DDBE;
L_809DDB8: cyc -= 2; r0 = rd8(r6 + 11);
L_809DDBA: cyc -= 2; w8(r6 + 30, r0);
L_809DDBC: cyc -= 2; { pc = 0x809DE5Au; goto out; }
L_809DDBE: cyc -= 2; r1 &= r2; NZ(r1);
L_809DDC0: cyc -= 2; SUBS(r0, 0u, r1);
L_809DDC2: cyc -= 2; r0 |= r1; NZ(r0);
L_809DDC4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = (u32)((s32)v >> 31); NZ(r5); }
L_809DDC6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_809DDC8: cyc -= 2; r5 &= r0; NZ(r5);
L_809DDCA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809DDCC: cyc -= 2; r0 &= r2; NZ(r0);
L_809DDCE: cyc -= 2; CMP(r0, 0x0u);
L_809DDD0: cyc -= 2; if (fz) { pc = 0x809DE34u; goto out; }
L_809DDD2: cyc -= 2; r0 = 0x3003DBCu;
L_809DDD4: cyc -= 2; r0 = rd8(r0 + 0);
L_809DDD6: cyc -= 2; CMP(r0, 0x44u);
L_809DDD8: cyc -= 2; if (fc && !fz) { pc = 0x809DE44u; goto out; }
L_809DDDA: cyc -= 2; w8(r6 + 30, r5);
L_809DDDC: cyc -= 2; ADDS(r5, r5, 0x1u);
L_809DDDE: cyc -= 2; r0 = 0x9Au; NZ(r0);
L_809DDE0: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_809DDE2: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809DDE4: cyc -= 2; r14 = 0x80A1DE8u;
L_809DDE6: cyc -= 2; { u32 t = r14 + 916; r14 = 0x809DDE9u; pc = t & ~1u; goto out; }
L_809DDE8: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809DDEA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809DDEC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809DDEE: cyc -= 2; r14 = 0x806EDF2u;
L_809DDF0: cyc -= 2; { u32 t = r14 + 1650; r14 = 0x809DDF3u; pc = t & ~1u; goto out; }
L_809DDF2: cyc -= 2; ADDS(r5, r5, 0x1u);
L_809DDF4: cyc -= 2; r0 = 0x9Au; NZ(r0);
L_809DDF6: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_809DDF8: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809DDFA: cyc -= 2; r14 = 0x80A1DFEu;
L_809DDFC: cyc -= 2; { u32 t = r14 + 894; r14 = 0x809DDFFu; pc = t & ~1u; goto out; }
L_809DDFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809DE00: cyc -= 2; r3 = 0x80u; NZ(r3);
L_809DE02: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
L_809DE04: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809DE06: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809DE08: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809DE0A: cyc -= 2; r14 = 0x806EE0Eu;
L_809DE0C: cyc -= 2; { u32 t = r14 + 1658; r14 = 0x809DE0Fu; pc = t & ~1u; goto out; }
L_809DE0E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809DE10: cyc -= 2; ADDS(r1, r1, 0x63u);
L_809DE12: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_809DE14: cyc -= 2; w8(r1 + 0, r0);
L_809DE16: cyc -= 2; ADDS(r5, r5, 0x1u);
L_809DE18: cyc -= 2; r0 = 0x9Au; NZ(r0);
L_809DE1A: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_809DE1C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809DE1E: cyc -= 2; r14 = 0x80A1E22u;
L_809DE20: cyc -= 2; { u32 t = r14 + 858; r14 = 0x809DE23u; pc = t & ~1u; goto out; }
L_809DE22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809DE24: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809DE26: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809DE28: cyc -= 2; r14 = 0x806EE2Cu;
L_809DE2A: cyc -= 2; { u32 t = r14 + 1592; r14 = 0x809DE2Du; pc = t & ~1u; goto out; }
L_809DE2C: cyc -= 2; { pc = 0x809DE54u; goto out; }
    pc = 0x809DE2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8519(void)
{
    REGS();
    switch (pc) {
    case 0x809DE34u: goto L_809DE34;
    case 0x809DE36u: goto L_809DE36;
    case 0x809DE38u: goto L_809DE38;
    case 0x809DE3Au: goto L_809DE3A;
    case 0x809DE3Cu: goto L_809DE3C;
    case 0x809DE3Eu: goto L_809DE3E;
    case 0x809DE40u: goto L_809DE40;
    case 0x809DE42u: goto L_809DE42;
    case 0x809DE44u: goto L_809DE44;
    case 0x809DE46u: goto L_809DE46;
    case 0x809DE48u: goto L_809DE48;
    case 0x809DE4Au: goto L_809DE4A;
    case 0x809DE4Cu: goto L_809DE4C;
    case 0x809DE4Eu: goto L_809DE4E;
    case 0x809DE50u: goto L_809DE50;
    case 0x809DE52u: goto L_809DE52;
    case 0x809DE54u: goto L_809DE54;
    case 0x809DE56u: goto L_809DE56;
    case 0x809DE58u: goto L_809DE58;
    case 0x809DE5Au: goto L_809DE5A;
    case 0x809DE5Cu: goto L_809DE5C;
    case 0x809DE5Eu: goto L_809DE5E;
    case 0x809DE60u: goto L_809DE60;
    case 0x809DE62u: goto L_809DE62;
    case 0x809DE64u: goto L_809DE64;
    case 0x809DE66u: goto L_809DE66;
    case 0x809DE68u: goto L_809DE68;
    case 0x809DE6Au: goto L_809DE6A;
    case 0x809DE6Cu: goto L_809DE6C;
    case 0x809DE6Eu: goto L_809DE6E;
    case 0x809DE70u: goto L_809DE70;
    case 0x809DE72u: goto L_809DE72;
    case 0x809DE74u: goto L_809DE74;
    case 0x809DE76u: goto L_809DE76;
    case 0x809DE78u: goto L_809DE78;
    default: goto bad;
    }
L_809DE34: cyc -= 2; ADDS(r2, r5, 0x1u);
L_809DE36: cyc -= 2; r0 = 0x9Au; NZ(r0);
L_809DE38: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_809DE3A: cyc -= 2; r14 = 0x80A1E3Eu;
L_809DE3C: cyc -= 2; { u32 t = r14 + 830; r14 = 0x809DE3Fu; pc = t & ~1u; goto out; }
L_809DE3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809DE40: cyc -= 2; CMP(r4, 0x0u);
L_809DE42: cyc -= 2; if (!fz) goto L_809DE4A;
L_809DE44: cyc -= 2; r14 = 0x805DE48u;
L_809DE46: cyc -= 2; { u32 t = r14 + 960; r14 = 0x809DE49u; pc = t & ~1u; goto out; }
L_809DE48: cyc -= 2; goto L_809DE54;
L_809DE4A: cyc -= 2; w8(r6 + 30, r5);
L_809DE4C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809DE4E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809DE50: cyc -= 2; r14 = 0x806EE54u;
L_809DE52: cyc -= 2; { u32 t = r14 + 1552; r14 = 0x809DE55u; pc = t & ~1u; goto out; }
L_809DE54: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809DE56: cyc -= 2; r14 = 0x809DE5Au;
L_809DE58: cyc -= 2; { u32 t = r14 + 38; r14 = 0x809DE5Bu; pc = t & ~1u; goto out; }
L_809DE5A: cyc -= 2; r1 = rd8(r6 + 30);
L_809DE5C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809DE5E: cyc -= 2; r0 &= r1; NZ(r0);
L_809DE60: cyc -= 2; CMP(r0, 0x0u);
L_809DE62: cyc -= 2; if (fz) goto L_809DE78;
L_809DE64: cyc -= 2; r0 = rd8(r6 + 25);
L_809DE66: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_809DE68: cyc -= 2; r0 |= r1; NZ(r0);
L_809DE6A: cyc -= 2; w8(r6 + 25, r0);
L_809DE6C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_809DE6E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809DE70: cyc -= 2; r0 = rd8(r2 + 0);
L_809DE72: cyc -= 2; r1 = 0x7u; NZ(r1);
L_809DE74: cyc -= 2; r0 |= r1; NZ(r0);
L_809DE76: cyc -= 2; w8(r2 + 0, r0);
L_809DE78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809DE7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8520(void)
{
    REGS();
    switch (pc) {
    case 0x809DE7Cu: goto L_809DE7C;
    default: goto bad;
    }
L_809DE7C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809DE7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8521(void)
{
    REGS();
    switch (pc) {
    case 0x809DE80u: goto L_809DE80;
    case 0x809DE82u: goto L_809DE82;
    case 0x809DE84u: goto L_809DE84;
    case 0x809DE86u: goto L_809DE86;
    case 0x809DE88u: goto L_809DE88;
    case 0x809DE8Au: goto L_809DE8A;
    case 0x809DE8Cu: goto L_809DE8C;
    case 0x809DE8Eu: goto L_809DE8E;
    case 0x809DE90u: goto L_809DE90;
    case 0x809DE92u: goto L_809DE92;
    case 0x809DE94u: goto L_809DE94;
    case 0x809DE96u: goto L_809DE96;
    case 0x809DE98u: goto L_809DE98;
    case 0x809DE9Au: goto L_809DE9A;
    case 0x809DE9Cu: goto L_809DE9C;
    case 0x809DE9Eu: goto L_809DE9E;
    case 0x809DEA0u: goto L_809DEA0;
    case 0x809DEA2u: goto L_809DEA2;
    case 0x809DEA4u: goto L_809DEA4;
    case 0x809DEA6u: goto L_809DEA6;
    case 0x809DEA8u: goto L_809DEA8;
    case 0x809DEAAu: goto L_809DEAA;
    case 0x809DEACu: goto L_809DEAC;
    case 0x809DEAEu: goto L_809DEAE;
    case 0x809DEB0u: goto L_809DEB0;
    case 0x809DEB2u: goto L_809DEB2;
    case 0x809DEB4u: goto L_809DEB4;
    case 0x809DEB6u: goto L_809DEB6;
    default: goto bad;
    }
L_809DE80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809DE82: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809DE84: cyc -= 2; r1 = ldrsh(r0 + r2);
L_809DE86: cyc -= 2; r4 = 0x3000BF0u;
L_809DE88: cyc -= 2; r2 = ldr16(r4 + 6);
L_809DE8A: cyc -= 2; SUBS(r1, r1, r2);
L_809DE8C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
L_809DE8E: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_809DE90: cyc -= 2; r5 &= r3; NZ(r5);
L_809DE92: cyc -= 2; r2 = 0x32u; NZ(r2);
L_809DE94: cyc -= 2; r1 = ldrsh(r0 + r2);
L_809DE96: cyc -= 2; r2 = ldr16(r4 + 8);
L_809DE98: cyc -= 2; SUBS(r1, r1, r2);
L_809DE9A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809DE9C: cyc -= 2; r1 &= r3; NZ(r1);
L_809DE9E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_809DEA0: cyc -= 2; r5 |= r1; NZ(r5);
L_809DEA2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809DEA4: cyc -= 2; ADDS(r1, r1, 0x80u);
L_809DEA6: cyc -= 2; w16(r1 + 0, r5);
L_809DEA8: cyc -= 2; r0 = rd8(r0 + 10);
L_809DEAA: cyc -= 2; CMP(r0, 0x1u);
L_809DEAC: cyc -= 2; if (fz) { pc = 0x809DF98u; goto out; }
L_809DEAE: cyc -= 2; CMP(r0, 0x1u);
L_809DEB0: cyc -= 2; if (!fz && fn == fv) { pc = 0x809DEBCu; goto out; }
L_809DEB2: cyc -= 2; CMP(r0, 0x0u);
L_809DEB4: cyc -= 2; if (fz) { pc = 0x809DEDEu; goto out; }
L_809DEB6: cyc -= 2; { pc = 0x809E022u; goto out; }
    pc = 0x809DEB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8522(void)
{
    REGS();
    switch (pc) {
    case 0x809DEBCu: goto L_809DEBC;
    case 0x809DEBEu: goto L_809DEBE;
    case 0x809DEC0u: goto L_809DEC0;
    case 0x809DEC2u: goto L_809DEC2;
    case 0x809DEC4u: goto L_809DEC4;
    case 0x809DEC6u: goto L_809DEC6;
    case 0x809DEC8u: goto L_809DEC8;
    case 0x809DECAu: goto L_809DECA;
    case 0x809DECCu: goto L_809DECC;
    case 0x809DECEu: goto L_809DECE;
    case 0x809DED0u: goto L_809DED0;
    case 0x809DED2u: goto L_809DED2;
    case 0x809DED4u: goto L_809DED4;
    case 0x809DED6u: goto L_809DED6;
    case 0x809DED8u: goto L_809DED8;
    case 0x809DEDAu: goto L_809DEDA;
    case 0x809DEDCu: goto L_809DEDC;
    case 0x809DEDEu: goto L_809DEDE;
    case 0x809DEE0u: goto L_809DEE0;
    case 0x809DEE2u: goto L_809DEE2;
    case 0x809DEE4u: goto L_809DEE4;
    case 0x809DEE6u: goto L_809DEE6;
    case 0x809DEE8u: goto L_809DEE8;
    case 0x809DEEAu: goto L_809DEEA;
    case 0x809DEECu: goto L_809DEEC;
    case 0x809DEEEu: goto L_809DEEE;
    case 0x809DEF0u: goto L_809DEF0;
    case 0x809DEF2u: goto L_809DEF2;
    case 0x809DEF4u: goto L_809DEF4;
    case 0x809DEF6u: goto L_809DEF6;
    case 0x809DEF8u: goto L_809DEF8;
    case 0x809DEFAu: goto L_809DEFA;
    case 0x809DEFCu: goto L_809DEFC;
    case 0x809DEFEu: goto L_809DEFE;
    case 0x809DF00u: goto L_809DF00;
    case 0x809DF02u: goto L_809DF02;
    case 0x809DF04u: goto L_809DF04;
    case 0x809DF06u: goto L_809DF06;
    case 0x809DF08u: goto L_809DF08;
    case 0x809DF0Au: goto L_809DF0A;
    case 0x809DF0Cu: goto L_809DF0C;
    case 0x809DF0Eu: goto L_809DF0E;
    case 0x809DF10u: goto L_809DF10;
    case 0x809DF12u: goto L_809DF12;
    case 0x809DF14u: goto L_809DF14;
    case 0x809DF16u: goto L_809DF16;
    case 0x809DF18u: goto L_809DF18;
    case 0x809DF1Au: goto L_809DF1A;
    case 0x809DF1Cu: goto L_809DF1C;
    case 0x809DF1Eu: goto L_809DF1E;
    case 0x809DF20u: goto L_809DF20;
    case 0x809DF22u: goto L_809DF22;
    case 0x809DF24u: goto L_809DF24;
    case 0x809DF26u: goto L_809DF26;
    case 0x809DF28u: goto L_809DF28;
    case 0x809DF2Au: goto L_809DF2A;
    case 0x809DF2Cu: goto L_809DF2C;
    case 0x809DF2Eu: goto L_809DF2E;
    case 0x809DF30u: goto L_809DF30;
    case 0x809DF32u: goto L_809DF32;
    case 0x809DF34u: goto L_809DF34;
    case 0x809DF36u: goto L_809DF36;
    case 0x809DF38u: goto L_809DF38;
    case 0x809DF3Au: goto L_809DF3A;
    case 0x809DF3Cu: goto L_809DF3C;
    case 0x809DF3Eu: goto L_809DF3E;
    case 0x809DF40u: goto L_809DF40;
    case 0x809DF42u: goto L_809DF42;
    case 0x809DF44u: goto L_809DF44;
    case 0x809DF46u: goto L_809DF46;
    case 0x809DF48u: goto L_809DF48;
    case 0x809DF4Au: goto L_809DF4A;
    case 0x809DF4Cu: goto L_809DF4C;
    case 0x809DF4Eu: goto L_809DF4E;
    case 0x809DF50u: goto L_809DF50;
    case 0x809DF52u: goto L_809DF52;
    case 0x809DF54u: goto L_809DF54;
    case 0x809DF56u: goto L_809DF56;
    case 0x809DF58u: goto L_809DF58;
    case 0x809DF5Au: goto L_809DF5A;
    case 0x809DF5Cu: goto L_809DF5C;
    case 0x809DF5Eu: goto L_809DF5E;
    case 0x809DF60u: goto L_809DF60;
    case 0x809DF62u: goto L_809DF62;
    case 0x809DF64u: goto L_809DF64;
    case 0x809DF66u: goto L_809DF66;
    case 0x809DF68u: goto L_809DF68;
    default: goto bad;
    }
L_809DEBC: cyc -= 2; CMP(r0, 0x2u);
L_809DEBE: cyc -= 2; if (fz) goto L_809DEC6;
L_809DEC0: cyc -= 2; CMP(r0, 0x3u);
L_809DEC2: cyc -= 2; if (fz) { pc = 0x809DF80u; goto out; }
L_809DEC4: cyc -= 2; { pc = 0x809E022u; goto out; }
L_809DEC6: cyc -= 2; r0 = 0x4022u;
L_809DEC8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DECA: cyc -= 2; SUBS(r1, r1, 0x3Du);
L_809DECC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DECE: cyc -= 2; r14 = 0x7FFFED2u;
L_809DED0: cyc -= 2; { u32 t = r14 + 724; r14 = 0x809DED3u; pc = t & ~1u; goto out; }
L_809DED2: cyc -= 2; r0 = 0x406Du;
L_809DED4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DED6: cyc -= 2; SUBS(r1, r1, 0x3Cu);
L_809DED8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DEDA: cyc -= 2; r14 = 0x7FFFEDEu;
L_809DEDC: cyc -= 2; { u32 t = r14 + 712; r14 = 0x809DEDFu; pc = t & ~1u; goto out; }
L_809DEDE: cyc -= 2; r0 = 0x406Cu;
L_809DEE0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DEE2: cyc -= 2; SUBS(r1, r1, 0x42u);
L_809DEE4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DEE6: cyc -= 2; r14 = 0x7FFFEEAu;
L_809DEE8: cyc -= 2; { u32 t = r14 + 700; r14 = 0x809DEEBu; pc = t & ~1u; goto out; }
L_809DEEA: cyc -= 2; r4 = 0x4022u;
L_809DEEC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DEEE: cyc -= 2; SUBS(r1, r1, 0x41u);
L_809DEF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DEF2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DEF4: cyc -= 2; r14 = 0x7FFFEF8u;
L_809DEF6: cyc -= 2; { u32 t = r14 + 686; r14 = 0x809DEF9u; pc = t & ~1u; goto out; }
L_809DEF8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DEFA: cyc -= 2; SUBS(r1, r1, 0x40u);
L_809DEFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DEFE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DF00: cyc -= 2; r14 = 0x7FFFF04u;
L_809DF02: cyc -= 2; { u32 t = r14 + 674; r14 = 0x809DF05u; pc = t & ~1u; goto out; }
L_809DF04: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DF06: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_809DF08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DF0A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DF0C: cyc -= 2; r14 = 0x7FFFF10u;
L_809DF0E: cyc -= 2; { u32 t = r14 + 662; r14 = 0x809DF11u; pc = t & ~1u; goto out; }
L_809DF10: cyc -= 2; SUBS(r1, r5, 0x2u);
L_809DF12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DF14: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DF16: cyc -= 2; r14 = 0x7FFFF1Au;
L_809DF18: cyc -= 2; { u32 t = r14 + 652; r14 = 0x809DF1Bu; pc = t & ~1u; goto out; }
L_809DF1A: cyc -= 2; SUBS(r1, r5, 0x1u);
L_809DF1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DF1E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DF20: cyc -= 2; r14 = 0x7FFFF24u;
L_809DF22: cyc -= 2; { u32 t = r14 + 642; r14 = 0x809DF25u; pc = t & ~1u; goto out; }
L_809DF24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DF26: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DF28: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DF2A: cyc -= 2; r14 = 0x7FFFF2Eu;
L_809DF2C: cyc -= 2; { u32 t = r14 + 632; r14 = 0x809DF2Fu; pc = t & ~1u; goto out; }
L_809DF2E: cyc -= 2; ADDS(r1, r5, 0x1u);
L_809DF30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DF32: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DF34: cyc -= 2; r14 = 0x7FFFF38u;
L_809DF36: cyc -= 2; { u32 t = r14 + 622; r14 = 0x809DF39u; pc = t & ~1u; goto out; }
L_809DF38: cyc -= 2; r0 = 0x406Eu;
L_809DF3A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DF3C: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_809DF3E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DF40: cyc -= 2; r14 = 0x7FFFF44u;
L_809DF42: cyc -= 2; { u32 t = r14 + 610; r14 = 0x809DF45u; pc = t & ~1u; goto out; }
L_809DF44: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DF46: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_809DF48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DF4A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DF4C: cyc -= 2; r14 = 0x7FFFF50u;
L_809DF4E: cyc -= 2; { u32 t = r14 + 598; r14 = 0x809DF51u; pc = t & ~1u; goto out; }
L_809DF50: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DF52: cyc -= 2; ADDS(r1, r1, 0x40u);
L_809DF54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DF56: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DF58: cyc -= 2; r14 = 0x7FFFF5Cu;
L_809DF5A: cyc -= 2; { u32 t = r14 + 586; r14 = 0x809DF5Du; pc = t & ~1u; goto out; }
L_809DF5C: cyc -= 2; r0 = 0x406Fu;
L_809DF5E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DF60: cyc -= 2; ADDS(r1, r1, 0x41u);
L_809DF62: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DF64: cyc -= 2; r14 = 0x7FFFF68u;
L_809DF66: cyc -= 2; { u32 t = r14 + 574; r14 = 0x809DF69u; pc = t & ~1u; goto out; }
L_809DF68: cyc -= 2; { pc = 0x809E022u; goto out; }
    pc = 0x809DF6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8523(void)
{
    REGS();
    switch (pc) {
    case 0x809DF80u: goto L_809DF80;
    case 0x809DF82u: goto L_809DF82;
    case 0x809DF84u: goto L_809DF84;
    case 0x809DF86u: goto L_809DF86;
    case 0x809DF88u: goto L_809DF88;
    case 0x809DF8Au: goto L_809DF8A;
    case 0x809DF8Cu: goto L_809DF8C;
    case 0x809DF8Eu: goto L_809DF8E;
    case 0x809DF90u: goto L_809DF90;
    case 0x809DF92u: goto L_809DF92;
    case 0x809DF94u: goto L_809DF94;
    case 0x809DF96u: goto L_809DF96;
    case 0x809DF98u: goto L_809DF98;
    case 0x809DF9Au: goto L_809DF9A;
    case 0x809DF9Cu: goto L_809DF9C;
    case 0x809DF9Eu: goto L_809DF9E;
    case 0x809DFA0u: goto L_809DFA0;
    case 0x809DFA2u: goto L_809DFA2;
    case 0x809DFA4u: goto L_809DFA4;
    case 0x809DFA6u: goto L_809DFA6;
    case 0x809DFA8u: goto L_809DFA8;
    case 0x809DFAAu: goto L_809DFAA;
    case 0x809DFACu: goto L_809DFAC;
    case 0x809DFAEu: goto L_809DFAE;
    case 0x809DFB0u: goto L_809DFB0;
    case 0x809DFB2u: goto L_809DFB2;
    case 0x809DFB4u: goto L_809DFB4;
    case 0x809DFB6u: goto L_809DFB6;
    case 0x809DFB8u: goto L_809DFB8;
    case 0x809DFBAu: goto L_809DFBA;
    case 0x809DFBCu: goto L_809DFBC;
    case 0x809DFBEu: goto L_809DFBE;
    case 0x809DFC0u: goto L_809DFC0;
    case 0x809DFC2u: goto L_809DFC2;
    case 0x809DFC4u: goto L_809DFC4;
    case 0x809DFC6u: goto L_809DFC6;
    case 0x809DFC8u: goto L_809DFC8;
    case 0x809DFCAu: goto L_809DFCA;
    case 0x809DFCCu: goto L_809DFCC;
    case 0x809DFCEu: goto L_809DFCE;
    case 0x809DFD0u: goto L_809DFD0;
    case 0x809DFD2u: goto L_809DFD2;
    case 0x809DFD4u: goto L_809DFD4;
    case 0x809DFD6u: goto L_809DFD6;
    case 0x809DFD8u: goto L_809DFD8;
    case 0x809DFDAu: goto L_809DFDA;
    case 0x809DFDCu: goto L_809DFDC;
    case 0x809DFDEu: goto L_809DFDE;
    case 0x809DFE0u: goto L_809DFE0;
    case 0x809DFE2u: goto L_809DFE2;
    case 0x809DFE4u: goto L_809DFE4;
    case 0x809DFE6u: goto L_809DFE6;
    case 0x809DFE8u: goto L_809DFE8;
    case 0x809DFEAu: goto L_809DFEA;
    case 0x809DFECu: goto L_809DFEC;
    case 0x809DFEEu: goto L_809DFEE;
    case 0x809DFF0u: goto L_809DFF0;
    case 0x809DFF2u: goto L_809DFF2;
    case 0x809DFF4u: goto L_809DFF4;
    case 0x809DFF6u: goto L_809DFF6;
    case 0x809DFF8u: goto L_809DFF8;
    case 0x809DFFAu: goto L_809DFFA;
    case 0x809DFFCu: goto L_809DFFC;
    case 0x809DFFEu: goto L_809DFFE;
    case 0x809E000u: goto L_809E000;
    case 0x809E002u: goto L_809E002;
    case 0x809E004u: goto L_809E004;
    case 0x809E006u: goto L_809E006;
    case 0x809E008u: goto L_809E008;
    case 0x809E00Au: goto L_809E00A;
    case 0x809E00Cu: goto L_809E00C;
    case 0x809E00Eu: goto L_809E00E;
    case 0x809E010u: goto L_809E010;
    case 0x809E012u: goto L_809E012;
    case 0x809E014u: goto L_809E014;
    case 0x809E016u: goto L_809E016;
    case 0x809E018u: goto L_809E018;
    case 0x809E01Au: goto L_809E01A;
    case 0x809E01Cu: goto L_809E01C;
    case 0x809E01Eu: goto L_809E01E;
    case 0x809E020u: goto L_809E020;
    case 0x809E022u: goto L_809E022;
    default: goto bad;
    }
L_809DF80: cyc -= 2; r0 = 0x4022u;
L_809DF82: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DF84: cyc -= 2; SUBS(r1, r1, 0x44u);
L_809DF86: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DF88: cyc -= 2; r14 = 0x7FFFF8Cu;
L_809DF8A: cyc -= 2; { u32 t = r14 + 538; r14 = 0x809DF8Du; pc = t & ~1u; goto out; }
L_809DF8C: cyc -= 2; r0 = 0x406Cu;
L_809DF8E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DF90: cyc -= 2; SUBS(r1, r1, 0x45u);
L_809DF92: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DF94: cyc -= 2; r14 = 0x7FFFF98u;
L_809DF96: cyc -= 2; { u32 t = r14 + 526; r14 = 0x809DF99u; pc = t & ~1u; goto out; }
L_809DF98: cyc -= 2; r4 = 0x4022u;
L_809DF9A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DF9C: cyc -= 2; SUBS(r1, r1, 0x42u);
L_809DF9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DFA0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DFA2: cyc -= 2; r14 = 0x7FFFFA6u;
L_809DFA4: cyc -= 2; { u32 t = r14 + 512; r14 = 0x809DFA7u; pc = t & ~1u; goto out; }
L_809DFA6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DFA8: cyc -= 2; SUBS(r1, r1, 0x41u);
L_809DFAA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DFAC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DFAE: cyc -= 2; r14 = 0x7FFFFB2u;
L_809DFB0: cyc -= 2; { u32 t = r14 + 500; r14 = 0x809DFB3u; pc = t & ~1u; goto out; }
L_809DFB2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DFB4: cyc -= 2; SUBS(r1, r1, 0x40u);
L_809DFB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DFB8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DFBA: cyc -= 2; r14 = 0x7FFFFBEu;
L_809DFBC: cyc -= 2; { u32 t = r14 + 488; r14 = 0x809DFBFu; pc = t & ~1u; goto out; }
L_809DFBE: cyc -= 2; r0 = 0x406Du;
L_809DFC0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DFC2: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_809DFC4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DFC6: cyc -= 2; r14 = 0x7FFFFCAu;
L_809DFC8: cyc -= 2; { u32 t = r14 + 476; r14 = 0x809DFCBu; pc = t & ~1u; goto out; }
L_809DFCA: cyc -= 2; SUBS(r1, r5, 0x2u);
L_809DFCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DFCE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DFD0: cyc -= 2; r14 = 0x7FFFFD4u;
L_809DFD2: cyc -= 2; { u32 t = r14 + 466; r14 = 0x809DFD5u; pc = t & ~1u; goto out; }
L_809DFD4: cyc -= 2; SUBS(r1, r5, 0x1u);
L_809DFD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DFD8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DFDA: cyc -= 2; r14 = 0x7FFFFDEu;
L_809DFDC: cyc -= 2; { u32 t = r14 + 456; r14 = 0x809DFDFu; pc = t & ~1u; goto out; }
L_809DFDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DFE0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DFE2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DFE4: cyc -= 2; r14 = 0x7FFFFE8u;
L_809DFE6: cyc -= 2; { u32 t = r14 + 446; r14 = 0x809DFE9u; pc = t & ~1u; goto out; }
L_809DFE8: cyc -= 2; ADDS(r1, r5, 0x1u);
L_809DFEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809DFEC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DFEE: cyc -= 2; r14 = 0x7FFFFF2u;
L_809DFF0: cyc -= 2; { u32 t = r14 + 436; r14 = 0x809DFF3u; pc = t & ~1u; goto out; }
L_809DFF2: cyc -= 2; r0 = 0x406Eu;
L_809DFF4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809DFF6: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_809DFF8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809DFFA: cyc -= 2; r14 = 0x7FFFFFEu;
L_809DFFC: cyc -= 2; { u32 t = r14 + 424; r14 = 0x809DFFFu; pc = t & ~1u; goto out; }
L_809DFFE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809E000: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_809E002: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E004: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809E006: cyc -= 2; r14 = 0x800000Au;
L_809E008: cyc -= 2; { u32 t = r14 + 412; r14 = 0x809E00Bu; pc = t & ~1u; goto out; }
L_809E00A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809E00C: cyc -= 2; ADDS(r1, r1, 0x40u);
L_809E00E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E010: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809E012: cyc -= 2; r14 = 0x8000016u;
L_809E014: cyc -= 2; { u32 t = r14 + 400; r14 = 0x809E017u; pc = t & ~1u; goto out; }
L_809E016: cyc -= 2; r0 = 0x406Fu;
L_809E018: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809E01A: cyc -= 2; ADDS(r1, r1, 0x41u);
L_809E01C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_809E01E: cyc -= 2; r14 = 0x8000022u;
L_809E020: cyc -= 2; { u32 t = r14 + 388; r14 = 0x809E023u; pc = t & ~1u; goto out; }
L_809E022: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E024u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8524(void)
{
    REGS();
    switch (pc) {
    case 0x809E038u: goto L_809E038;
    case 0x809E03Au: goto L_809E03A;
    case 0x809E03Cu: goto L_809E03C;
    case 0x809E03Eu: goto L_809E03E;
    case 0x809E040u: goto L_809E040;
    case 0x809E042u: goto L_809E042;
    case 0x809E044u: goto L_809E044;
    case 0x809E046u: goto L_809E046;
    case 0x809E048u: goto L_809E048;
    default: goto bad;
    }
L_809E038: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809E03A: cyc -= 2; r2 = 0x8123A18u;
L_809E03C: cyc -= 2; r1 = rd8(r0 + 12);
L_809E03E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809E040: cyc -= 2; ADDS(r1, r1, r2);
L_809E042: cyc -= 2; r1 = ldr32(r1 + 0);
L_809E044: cyc -= 2; r14 = 0x8000048u;
L_809E046: cyc -= 2; { u32 t = r14 + 3828; r14 = 0x809E049u; pc = t & ~1u; goto out; }
L_809E048: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E04Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8525(void)
{
    REGS();
    switch (pc) {
    case 0x809E050u: goto L_809E050;
    case 0x809E052u: goto L_809E052;
    case 0x809E054u: goto L_809E054;
    case 0x809E056u: goto L_809E056;
    case 0x809E058u: goto L_809E058;
    case 0x809E05Au: goto L_809E05A;
    case 0x809E05Cu: goto L_809E05C;
    case 0x809E05Eu: goto L_809E05E;
    case 0x809E060u: goto L_809E060;
    case 0x809E062u: goto L_809E062;
    case 0x809E064u: goto L_809E064;
    case 0x809E066u: goto L_809E066;
    case 0x809E068u: goto L_809E068;
    case 0x809E06Au: goto L_809E06A;
    case 0x809E06Cu: goto L_809E06C;
    default: goto bad;
    }
L_809E050: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809E052: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E054: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809E056: cyc -= 2; w8(r4 + 12, r0);
L_809E058: cyc -= 2; r0 = rd8(r4 + 11);
L_809E05A: cyc -= 2; CMP(r0, 0xFFu);
L_809E05C: cyc -= 2; if (fz) goto L_809E064;
L_809E05E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E060: cyc -= 2; r14 = 0x809E064u;
L_809E062: cyc -= 2; { u32 t = r14 + 40; r14 = 0x809E065u; pc = t & ~1u; goto out; }
L_809E064: cyc -= 2; r1 = rd8(r4 + 10);
L_809E066: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E068: cyc -= 2; r14 = 0x800406Cu;
L_809E06A: cyc -= 2; { u32 t = r14 + 652; r14 = 0x809E06Du; pc = t & ~1u; goto out; }
L_809E06C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E06Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8526(void)
{
    REGS();
    switch (pc) {
    case 0x809E070u: goto L_809E070;
    case 0x809E072u: goto L_809E072;
    case 0x809E074u: goto L_809E074;
    case 0x809E076u: goto L_809E076;
    case 0x809E078u: goto L_809E078;
    case 0x809E07Au: goto L_809E07A;
    case 0x809E07Cu: goto L_809E07C;
    case 0x809E07Eu: goto L_809E07E;
    case 0x809E080u: goto L_809E080;
    case 0x809E082u: goto L_809E082;
    case 0x809E084u: goto L_809E084;
    case 0x809E086u: goto L_809E086;
    case 0x809E088u: goto L_809E088;
    default: goto bad;
    }
L_809E070: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809E072: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E074: cyc -= 2; r14 = 0x8004078u;
L_809E076: cyc -= 2; { u32 t = r14 + 660; r14 = 0x809E079u; pc = t & ~1u; goto out; }
L_809E078: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_809E07A: cyc -= 2; r1 = rd8(r4 + 0);
L_809E07C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809E07E: cyc -= 2; r0 &= r1; NZ(r0);
L_809E080: cyc -= 2; CMP(r0, 0x0u);
L_809E082: cyc -= 2; if (fz) goto L_809E088;
L_809E084: cyc -= 2; r14 = 0x805E088u;
L_809E086: cyc -= 2; { u32 t = r14 + 384; r14 = 0x809E089u; pc = t & ~1u; goto out; }
L_809E088: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E08Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8527(void)
{
    REGS();
    switch (pc) {
    case 0x809E08Cu: goto L_809E08C;
    case 0x809E08Eu: goto L_809E08E;
    case 0x809E090u: goto L_809E090;
    case 0x809E092u: goto L_809E092;
    case 0x809E094u: goto L_809E094;
    case 0x809E096u: goto L_809E096;
    case 0x809E098u: goto L_809E098;
    case 0x809E09Au: goto L_809E09A;
    case 0x809E09Cu: goto L_809E09C;
    case 0x809E09Eu: goto L_809E09E;
    case 0x809E0A0u: goto L_809E0A0;
    case 0x809E0A2u: goto L_809E0A2;
    case 0x809E0A4u: goto L_809E0A4;
    case 0x809E0A6u: goto L_809E0A6;
    case 0x809E0A8u: goto L_809E0A8;
    case 0x809E0AAu: goto L_809E0AA;
    case 0x809E0ACu: goto L_809E0AC;
    default: goto bad;
    }
L_809E08C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809E08E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809E090: cyc -= 2; r3 = rd8(r1 + 11);
L_809E092: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_809E094: cyc -= 2; r0 = 0x8123A20u;
L_809E096: cyc -= 2; ADDS(r3, r3, r0);
L_809E098: cyc -= 2; r0 = ldr32(r1 + 80);
L_809E09A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809E09C: cyc -= 2; r2 = ldrsb(r3 + r2);
L_809E09E: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_809E0A0: cyc -= 2; r3 = rd8(r3 + 1);
L_809E0A2: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_809E0A4: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
L_809E0A6: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_809E0A8: cyc -= 2; r14 = 0x806F0ACu;
L_809E0AA: cyc -= 2; { u32 t = r14 + 988; r14 = 0x809E0ADu; pc = t & ~1u; goto out; }
L_809E0AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E0AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8528(void)
{
    REGS();
    switch (pc) {
    case 0x809E0B4u: goto L_809E0B4;
    case 0x809E0B6u: goto L_809E0B6;
    case 0x809E0B8u: goto L_809E0B8;
    case 0x809E0BAu: goto L_809E0BA;
    case 0x809E0BCu: goto L_809E0BC;
    case 0x809E0BEu: goto L_809E0BE;
    case 0x809E0C0u: goto L_809E0C0;
    case 0x809E0C2u: goto L_809E0C2;
    case 0x809E0C4u: goto L_809E0C4;
    default: goto bad;
    }
L_809E0B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809E0B6: cyc -= 2; r2 = 0x8123A9Cu;
L_809E0B8: cyc -= 2; r1 = rd8(r0 + 12);
L_809E0BA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809E0BC: cyc -= 2; ADDS(r1, r1, r2);
L_809E0BE: cyc -= 2; r1 = ldr32(r1 + 0);
L_809E0C0: cyc -= 2; r14 = 0x80000C4u;
L_809E0C2: cyc -= 2; { u32 t = r14 + 3704; r14 = 0x809E0C5u; pc = t & ~1u; goto out; }
L_809E0C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E0C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8529(void)
{
    REGS();
    switch (pc) {
    case 0x809E0CCu: goto L_809E0CC;
    case 0x809E0CEu: goto L_809E0CE;
    case 0x809E0D0u: goto L_809E0D0;
    case 0x809E0D2u: goto L_809E0D2;
    case 0x809E0D4u: goto L_809E0D4;
    case 0x809E0D6u: goto L_809E0D6;
    case 0x809E0D8u: goto L_809E0D8;
    case 0x809E0DAu: goto L_809E0DA;
    case 0x809E0DCu: goto L_809E0DC;
    case 0x809E0DEu: goto L_809E0DE;
    case 0x809E0E0u: goto L_809E0E0;
    case 0x809E0E2u: goto L_809E0E2;
    case 0x809E0E4u: goto L_809E0E4;
    case 0x809E0E6u: goto L_809E0E6;
    case 0x809E0E8u: goto L_809E0E8;
    case 0x809E0EAu: goto L_809E0EA;
    case 0x809E0ECu: goto L_809E0EC;
    case 0x809E0EEu: goto L_809E0EE;
    case 0x809E0F0u: goto L_809E0F0;
    case 0x809E0F2u: goto L_809E0F2;
    case 0x809E0F4u: goto L_809E0F4;
    case 0x809E0F6u: goto L_809E0F6;
    case 0x809E0F8u: goto L_809E0F8;
    default: goto bad;
    }
L_809E0CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809E0CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E0D0: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809E0D2: cyc -= 2; r0 = ldr16(r0 + 0);
L_809E0D4: cyc -= 2; r14 = 0x807C0D8u;
L_809E0D6: cyc -= 2; { u32 t = r14 + 1328; r14 = 0x809E0D9u; pc = t & ~1u; goto out; }
L_809E0D8: cyc -= 2; CMP(r0, 0x0u);
L_809E0DA: cyc -= 2; if (fz) goto L_809E0E6;
L_809E0DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E0DE: cyc -= 2; r14 = 0x809E0E2u;
L_809E0E0: cyc -= 2; { u32 t = r14 + 282; r14 = 0x809E0E3u; pc = t & ~1u; goto out; }
L_809E0E2: cyc -= 2; r14 = 0x805E0E6u;
L_809E0E4: cyc -= 2; { u32 t = r14 + 290; r14 = 0x809E0E7u; pc = t & ~1u; goto out; }
L_809E0E6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809E0E8: cyc -= 2; w8(r4 + 12, r0);
L_809E0EA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809E0EC: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809E0EE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809E0F0: cyc -= 2; w8(r1 + 0, r0);
L_809E0F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E0F4: cyc -= 2; r14 = 0x80160F8u;
L_809E0F6: cyc -= 2; { u32 t = r14 + 2384; r14 = 0x809E0F9u; pc = t & ~1u; goto out; }
L_809E0F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E0FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8530(void)
{
    REGS();
    switch (pc) {
    case 0x809E0FCu: goto L_809E0FC;
    case 0x809E0FEu: goto L_809E0FE;
    case 0x809E100u: goto L_809E100;
    case 0x809E102u: goto L_809E102;
    case 0x809E104u: goto L_809E104;
    case 0x809E106u: goto L_809E106;
    case 0x809E108u: goto L_809E108;
    case 0x809E10Au: goto L_809E10A;
    case 0x809E10Cu: goto L_809E10C;
    case 0x809E10Eu: goto L_809E10E;
    case 0x809E110u: goto L_809E110;
    case 0x809E112u: goto L_809E112;
    case 0x809E114u: goto L_809E114;
    case 0x809E116u: goto L_809E116;
    case 0x809E118u: goto L_809E118;
    case 0x809E11Au: goto L_809E11A;
    case 0x809E11Cu: goto L_809E11C;
    case 0x809E11Eu: goto L_809E11E;
    case 0x809E120u: goto L_809E120;
    case 0x809E122u: goto L_809E122;
    case 0x809E124u: goto L_809E124;
    case 0x809E126u: goto L_809E126;
    case 0x809E128u: goto L_809E128;
    case 0x809E12Au: goto L_809E12A;
    case 0x809E12Cu: goto L_809E12C;
    case 0x809E12Eu: goto L_809E12E;
    case 0x809E130u: goto L_809E130;
    case 0x809E132u: goto L_809E132;
    case 0x809E134u: goto L_809E134;
    case 0x809E136u: goto L_809E136;
    case 0x809E138u: goto L_809E138;
    case 0x809E13Au: goto L_809E13A;
    case 0x809E13Cu: goto L_809E13C;
    case 0x809E13Eu: goto L_809E13E;
    case 0x809E140u: goto L_809E140;
    default: goto bad;
    }
L_809E0FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809E0FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E100: cyc -= 2; r1 = 0x3001160u;
L_809E102: cyc -= 2; r2 = 0x30u; NZ(r2);
L_809E104: cyc -= 2; r3 = 0x30u; NZ(r3);
L_809E106: cyc -= 2; r14 = 0x800410Au;
L_809E108: cyc -= 2; { u32 t = r14 + 298; r14 = 0x809E10Bu; pc = t & ~1u; goto out; }
L_809E10A: cyc -= 2; CMP(r0, 0x0u);
L_809E10C: cyc -= 2; if (fz) goto L_809E12A;
L_809E10E: cyc -= 2; r0 = 0x14u; NZ(r0);
L_809E110: cyc -= 2; r14 = 0x807C114u;
L_809E112: cyc -= 2; { u32 t = r14 + 1344; r14 = 0x809E115u; pc = t & ~1u; goto out; }
L_809E114: cyc -= 2; CMP(r0, 0x0u);
L_809E116: cyc -= 2; if (fz) goto L_809E12A;
L_809E118: cyc -= 2; r0 = 0x30010A0u;
L_809E11A: cyc -= 2; r0 = ldr32(r0 + 0);
L_809E11C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809E11E: cyc -= 2; r0 &= r1; NZ(r0);
L_809E120: cyc -= 2; CMP(r0, 0x0u);
L_809E122: cyc -= 2; if (!fz) goto L_809E12A;
L_809E124: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E126: cyc -= 2; r14 = 0x80A212Au;
L_809E128: cyc -= 2; { u32 t = r14 + 626; r14 = 0x809E12Bu; pc = t & ~1u; goto out; }
L_809E12A: cyc -= 2; r14 = 0x809E12Eu;
L_809E12C: cyc -= 2; { u32 t = r14 + 258; r14 = 0x809E12Fu; pc = t & ~1u; goto out; }
L_809E12E: cyc -= 2; CMP(r0, 0x54u);
L_809E130: cyc -= 2; if (!fz) goto L_809E140;
L_809E132: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809E134: cyc -= 2; w8(r4 + 12, r0);
L_809E136: cyc -= 2; r0 = 0xFu; NZ(r0);
L_809E138: cyc -= 2; w8(r4 + 14, r0);
L_809E13A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809E13C: cyc -= 2; r14 = 0x8078140u;
L_809E13E: cyc -= 2; { u32 t = r14 + 892; r14 = 0x809E141u; pc = t & ~1u; goto out; }
L_809E140: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E142u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8531(void)
{
    REGS();
    switch (pc) {
    case 0x809E14Cu: goto L_809E14C;
    case 0x809E14Eu: goto L_809E14E;
    case 0x809E150u: goto L_809E150;
    case 0x809E152u: goto L_809E152;
    case 0x809E154u: goto L_809E154;
    case 0x809E156u: goto L_809E156;
    case 0x809E158u: goto L_809E158;
    case 0x809E15Au: goto L_809E15A;
    case 0x809E15Cu: goto L_809E15C;
    case 0x809E15Eu: goto L_809E15E;
    case 0x809E160u: goto L_809E160;
    case 0x809E162u: goto L_809E162;
    case 0x809E164u: goto L_809E164;
    case 0x809E166u: goto L_809E166;
    case 0x809E168u: goto L_809E168;
    case 0x809E16Au: goto L_809E16A;
    case 0x809E16Cu: goto L_809E16C;
    case 0x809E16Eu: goto L_809E16E;
    case 0x809E170u: goto L_809E170;
    case 0x809E172u: goto L_809E172;
    case 0x809E174u: goto L_809E174;
    case 0x809E176u: goto L_809E176;
    case 0x809E178u: goto L_809E178;
    default: goto bad;
    }
L_809E14C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809E14E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E150: cyc -= 2; r0 = rd8(r4 + 14);
L_809E152: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809E154: cyc -= 2; w8(r4 + 14, r0);
L_809E156: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809E158: cyc -= 2; CMP(r0, 0x0u);
L_809E15A: cyc -= 2; if (!fz) goto L_809E178;
L_809E15C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809E15E: cyc -= 2; w8(r4 + 12, r0);
L_809E160: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_809E162: cyc -= 2; w8(r4 + 14, r0);
L_809E164: cyc -= 2; r1 = rd8(r4 + 24);
L_809E166: cyc -= 2; SUBS(r0, r0, 0x40u);
L_809E168: cyc -= 2; r0 &= r1; NZ(r0);
L_809E16A: cyc -= 2; w8(r4 + 24, r0);
L_809E16C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E16E: cyc -= 2; r14 = 0x809E172u;
L_809E170: cyc -= 2; { u32 t = r14 + 138; r14 = 0x809E173u; pc = t & ~1u; goto out; }
L_809E172: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E174: cyc -= 2; r14 = 0x809E178u;
L_809E176: cyc -= 2; { u32 t = r14 + 48; r14 = 0x809E179u; pc = t & ~1u; goto out; }
L_809E178: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E17Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8532(void)
{
    REGS();
    switch (pc) {
    case 0x809E17Cu: goto L_809E17C;
    case 0x809E17Eu: goto L_809E17E;
    case 0x809E180u: goto L_809E180;
    case 0x809E182u: goto L_809E182;
    case 0x809E184u: goto L_809E184;
    case 0x809E186u: goto L_809E186;
    case 0x809E188u: goto L_809E188;
    case 0x809E18Au: goto L_809E18A;
    case 0x809E18Cu: goto L_809E18C;
    case 0x809E18Eu: goto L_809E18E;
    case 0x809E190u: goto L_809E190;
    case 0x809E192u: goto L_809E192;
    case 0x809E194u: goto L_809E194;
    case 0x809E196u: goto L_809E196;
    case 0x809E198u: goto L_809E198;
    case 0x809E19Au: goto L_809E19A;
    case 0x809E19Cu: goto L_809E19C;
    case 0x809E19Eu: goto L_809E19E;
    case 0x809E1A0u: goto L_809E1A0;
    case 0x809E1A2u: goto L_809E1A2;
    case 0x809E1A4u: goto L_809E1A4;
    case 0x809E1A6u: goto L_809E1A6;
    case 0x809E1A8u: goto L_809E1A8;
    case 0x809E1AAu: goto L_809E1AA;
    case 0x809E1ACu: goto L_809E1AC;
    case 0x809E1AEu: goto L_809E1AE;
    case 0x809E1B0u: goto L_809E1B0;
    case 0x809E1B2u: goto L_809E1B2;
    case 0x809E1B4u: goto L_809E1B4;
    case 0x809E1B6u: goto L_809E1B6;
    case 0x809E1B8u: goto L_809E1B8;
    case 0x809E1BAu: goto L_809E1BA;
    case 0x809E1BCu: goto L_809E1BC;
    case 0x809E1BEu: goto L_809E1BE;
    case 0x809E1C0u: goto L_809E1C0;
    case 0x809E1C2u: goto L_809E1C2;
    case 0x809E1C4u: goto L_809E1C4;
    case 0x809E1C6u: goto L_809E1C6;
    case 0x809E1C8u: goto L_809E1C8;
    case 0x809E1CAu: goto L_809E1CA;
    case 0x809E1CCu: goto L_809E1CC;
    case 0x809E1CEu: goto L_809E1CE;
    case 0x809E1D0u: goto L_809E1D0;
    case 0x809E1D2u: goto L_809E1D2;
    case 0x809E1D4u: goto L_809E1D4;
    case 0x809E1D6u: goto L_809E1D6;
    case 0x809E1D8u: goto L_809E1D8;
    case 0x809E1DAu: goto L_809E1DA;
    case 0x809E1DCu: goto L_809E1DC;
    case 0x809E1DEu: goto L_809E1DE;
    case 0x809E1E0u: goto L_809E1E0;
    case 0x809E1E2u: goto L_809E1E2;
    case 0x809E1E4u: goto L_809E1E4;
    case 0x809E1E6u: goto L_809E1E6;
    case 0x809E1E8u: goto L_809E1E8;
    case 0x809E1EAu: goto L_809E1EA;
    case 0x809E1ECu: goto L_809E1EC;
    case 0x809E1EEu: goto L_809E1EE;
    case 0x809E1F0u: goto L_809E1F0;
    case 0x809E1F2u: goto L_809E1F2;
    default: goto bad;
    }
L_809E17C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809E17E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809E180: cyc -= 2; r0 = rd8(r1 + 14);
L_809E182: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809E184: cyc -= 2; w8(r1 + 14, r0);
L_809E186: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809E188: cyc -= 2; CMP(r0, 0x0u);
L_809E18A: cyc -= 2; if (!fz) goto L_809E1A6;
L_809E18C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_809E18E: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809E190: cyc -= 2; r0 = ldr16(r0 + 0);
L_809E192: cyc -= 2; r14 = 0x807C196u;
L_809E194: cyc -= 2; { u32 t = r14 + 1366; r14 = 0x809E197u; pc = t & ~1u; goto out; }
L_809E196: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809E198: cyc -= 2; r14 = 0x807819Cu;
L_809E19A: cyc -= 2; { u32 t = r14 + 800; r14 = 0x809E19Du; pc = t & ~1u; goto out; }
L_809E19C: cyc -= 2; r0 = 0x73u; NZ(r0);
L_809E19E: cyc -= 2; r14 = 0x80A21A2u;
L_809E1A0: cyc -= 2; { u32 t = r14 + 2270; r14 = 0x809E1A3u; pc = t & ~1u; goto out; }
L_809E1A2: cyc -= 2; r14 = 0x805E1A6u;
L_809E1A4: cyc -= 2; { u32 t = r14 + 98; r14 = 0x809E1A7u; pc = t & ~1u; goto out; }
L_809E1A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809E1A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809E1AA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809E1AC: cyc -= 2; r4 = 0x8123AACu;
L_809E1AE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809E1B0: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809E1B2: cyc -= 2; r1 = 0xFFFFFC18u;
L_809E1B4: cyc -= 2; CMP(r0, r1);
L_809E1B6: cyc -= 2; if (fz) goto L_809E1F2;
L_809E1B8: cyc -= 2; ADDS(r6, r1, 0x0u);
L_809E1BA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809E1BC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_809E1BE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809E1C0: cyc -= 2; r14 = 0x80A21C4u;
L_809E1C2: cyc -= 2; { u32 t = r14 + 4; r14 = 0x809E1C5u; pc = t & ~1u; goto out; }
L_809E1C4: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809E1C6: cyc -= 2; CMP(r2, 0x0u);
L_809E1C8: cyc -= 2; if (fz) goto L_809E1E8;
L_809E1CA: cyc -= 2; r0 = ldr16(r4 + 0);
L_809E1CC: cyc -= 2; r1 = ldr16(r2 + 46);
L_809E1CE: cyc -= 2; ADDS(r0, r0, r1);
L_809E1D0: cyc -= 2; w16(r2 + 46, r0);
L_809E1D2: cyc -= 2; r0 = ldr16(r4 + 2);
L_809E1D4: cyc -= 2; r1 = ldr16(r2 + 50);
L_809E1D6: cyc -= 2; ADDS(r0, r0, r1);
L_809E1D8: cyc -= 2; w16(r2 + 50, r0);
L_809E1DA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_809E1DC: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809E1DE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809E1E0: cyc -= 2; w8(r1 + 0, r0);
L_809E1E2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809E1E4: cyc -= 2; r14 = 0x80161E8u;
L_809E1E6: cyc -= 2; { u32 t = r14 + 2144; r14 = 0x809E1E9u; pc = t & ~1u; goto out; }
L_809E1E8: cyc -= 2; ADDS(r4, r4, 0x4u);
L_809E1EA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_809E1EC: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809E1EE: cyc -= 2; CMP(r0, r6);
L_809E1F0: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x809E1BAu; goto out; } goto L_809E1BA; }
L_809E1F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E1F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8533(void)
{
    REGS();
    switch (pc) {
    case 0x809E1FCu: goto L_809E1FC;
    case 0x809E1FEu: goto L_809E1FE;
    case 0x809E200u: goto L_809E200;
    case 0x809E202u: goto L_809E202;
    case 0x809E204u: goto L_809E204;
    case 0x809E206u: goto L_809E206;
    case 0x809E208u: goto L_809E208;
    case 0x809E20Au: goto L_809E20A;
    case 0x809E20Cu: goto L_809E20C;
    case 0x809E20Eu: goto L_809E20E;
    case 0x809E210u: goto L_809E210;
    case 0x809E212u: goto L_809E212;
    case 0x809E214u: goto L_809E214;
    case 0x809E216u: goto L_809E216;
    case 0x809E218u: goto L_809E218;
    case 0x809E21Au: goto L_809E21A;
    case 0x809E21Cu: goto L_809E21C;
    case 0x809E21Eu: goto L_809E21E;
    case 0x809E220u: goto L_809E220;
    case 0x809E222u: goto L_809E222;
    case 0x809E224u: goto L_809E224;
    case 0x809E226u: goto L_809E226;
    case 0x809E228u: goto L_809E228;
    default: goto bad;
    }
L_809E1FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809E1FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E200: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_809E202: cyc -= 2; r0 = ldrsh(r4 + r1);
L_809E204: cyc -= 2; r2 = 0x3000BF0u;
L_809E206: cyc -= 2; r1 = ldr16(r2 + 6);
L_809E208: cyc -= 2; ADDS(r1, r1, 0x20u);
L_809E20A: cyc -= 2; SUBS(r0, r0, r1);
L_809E20C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809E20E: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_809E210: cyc -= 2; r0 &= r3; NZ(r0);
L_809E212: cyc -= 2; r5 = 0x32u; NZ(r5);
L_809E214: cyc -= 2; r1 = ldrsh(r4 + r5);
L_809E216: cyc -= 2; r2 = ldr16(r2 + 8);
L_809E218: cyc -= 2; ADDS(r2, r2, 0x8u);
L_809E21A: cyc -= 2; SUBS(r1, r1, r2);
L_809E21C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809E21E: cyc -= 2; r1 &= r3; NZ(r1);
L_809E220: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_809E222: cyc -= 2; r0 |= r1; NZ(r0);
L_809E224: cyc -= 2; r14 = 0x8018228u;
L_809E226: cyc -= 2; { u32 t = r14 + 2600; r14 = 0x809E229u; pc = t & ~1u; goto out; }
L_809E228: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E22Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8534(void)
{
    REGS();
    switch (pc) {
    case 0x809E230u: goto L_809E230;
    case 0x809E232u: goto L_809E232;
    case 0x809E234u: goto L_809E234;
    case 0x809E236u: goto L_809E236;
    case 0x809E238u: goto L_809E238;
    case 0x809E23Au: goto L_809E23A;
    case 0x809E23Cu: goto L_809E23C;
    default: goto bad;
    }
L_809E230: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809E232: cyc -= 2; r5 = 0x3001160u;
L_809E234: cyc -= 2; r2 = rd8(r5 + 12);
L_809E236: cyc -= 2; CMP(r2, 0x6u);
L_809E238: cyc -= 2; if (fz) { pc = 0x809E244u; goto out; }
L_809E23A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_809E23C: cyc -= 2; { pc = 0x809E280u; goto out; }
    pc = 0x809E23Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8535(void)
{
    REGS();
    switch (pc) {
    case 0x809E244u: goto L_809E244;
    case 0x809E246u: goto L_809E246;
    case 0x809E248u: goto L_809E248;
    case 0x809E24Au: goto L_809E24A;
    case 0x809E24Cu: goto L_809E24C;
    case 0x809E24Eu: goto L_809E24E;
    case 0x809E250u: goto L_809E250;
    case 0x809E252u: goto L_809E252;
    case 0x809E254u: goto L_809E254;
    case 0x809E256u: goto L_809E256;
    case 0x809E258u: goto L_809E258;
    case 0x809E25Au: goto L_809E25A;
    case 0x809E25Cu: goto L_809E25C;
    case 0x809E25Eu: goto L_809E25E;
    case 0x809E260u: goto L_809E260;
    case 0x809E262u: goto L_809E262;
    case 0x809E264u: goto L_809E264;
    case 0x809E266u: goto L_809E266;
    case 0x809E268u: goto L_809E268;
    case 0x809E26Au: goto L_809E26A;
    case 0x809E26Cu: goto L_809E26C;
    case 0x809E26Eu: goto L_809E26E;
    case 0x809E270u: goto L_809E270;
    case 0x809E272u: goto L_809E272;
    case 0x809E274u: goto L_809E274;
    case 0x809E276u: goto L_809E276;
    case 0x809E278u: goto L_809E278;
    case 0x809E27Au: goto L_809E27A;
    case 0x809E27Cu: goto L_809E27C;
    case 0x809E27Eu: goto L_809E27E;
    case 0x809E280u: goto L_809E280;
    default: goto bad;
    }
L_809E244: cyc -= 2; r0 = rd8(r5 + 20);
L_809E246: cyc -= 2; r2 &= r0; NZ(r2);
L_809E248: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_809E24A: cyc -= 2; r0 = 0x80B3B90u;
L_809E24C: cyc -= 2; ADDS(r2, r2, r0);
L_809E24E: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_809E250: cyc -= 2; r0 = ldrsh(r5 + r1);
L_809E252: cyc -= 2; r3 = 0x0u; NZ(r3);
L_809E254: cyc -= 2; r1 = ldrsh(r2 + r3);
L_809E256: cyc -= 2; ADDS(r0, r0, r1);
L_809E258: cyc -= 2; r4 = 0x3000BF0u;
L_809E25A: cyc -= 2; r1 = ldr16(r4 + 6);
L_809E25C: cyc -= 2; SUBS(r0, r0, r1);
L_809E25E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809E260: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_809E262: cyc -= 2; r0 &= r3; NZ(r0);
L_809E264: cyc -= 2; r6 = 0x32u; NZ(r6);
L_809E266: cyc -= 2; r1 = ldrsh(r5 + r6);
L_809E268: cyc -= 2; r5 = 0x2u; NZ(r5);
L_809E26A: cyc -= 2; r2 = ldrsh(r2 + r5);
L_809E26C: cyc -= 2; ADDS(r1, r1, r2);
L_809E26E: cyc -= 2; r2 = ldr16(r4 + 8);
L_809E270: cyc -= 2; SUBS(r1, r1, r2);
L_809E272: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809E274: cyc -= 2; r1 &= r3; NZ(r1);
L_809E276: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_809E278: cyc -= 2; r0 |= r1; NZ(r0);
L_809E27A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809E27C: cyc -= 2; r14 = 0x8000280u;
L_809E27E: cyc -= 2; { u32 t = r14 + 144; r14 = 0x809E281u; pc = t & ~1u; goto out; }
L_809E280: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8536(void)
{
    REGS();
    switch (pc) {
    case 0x809E28Cu: goto L_809E28C;
    case 0x809E28Eu: goto L_809E28E;
    case 0x809E290u: goto L_809E290;
    case 0x809E292u: goto L_809E292;
    case 0x809E294u: goto L_809E294;
    case 0x809E296u: goto L_809E296;
    case 0x809E298u: goto L_809E298;
    case 0x809E29Au: goto L_809E29A;
    case 0x809E29Cu: goto L_809E29C;
    case 0x809E29Eu: goto L_809E29E;
    case 0x809E2A0u: goto L_809E2A0;
    case 0x809E2A2u: goto L_809E2A2;
    case 0x809E2A4u: goto L_809E2A4;
    case 0x809E2A6u: goto L_809E2A6;
    default: goto bad;
    }
L_809E28C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809E28E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E290: cyc -= 2; r1 = 0x8123AFCu;
L_809E292: cyc -= 2; r0 = rd8(r4 + 10);
L_809E294: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_809E296: cyc -= 2; ADDS(r0, r0, r1);
L_809E298: cyc -= 2; r1 = ldr32(r0 + 0);
L_809E29A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E29C: cyc -= 2; r14 = 0x80002A0u;
L_809E29E: cyc -= 2; { u32 t = r14 + 3228; r14 = 0x809E2A1u; pc = t & ~1u; goto out; }
L_809E2A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E2A2: cyc -= 2; r14 = 0x809E2A6u;
L_809E2A4: cyc -= 2; { u32 t = r14 + 282; r14 = 0x809E2A7u; pc = t & ~1u; goto out; }
L_809E2A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E2A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8537(void)
{
    REGS();
    switch (pc) {
    case 0x809E2ACu: goto L_809E2AC;
    case 0x809E2AEu: goto L_809E2AE;
    case 0x809E2B0u: goto L_809E2B0;
    case 0x809E2B2u: goto L_809E2B2;
    case 0x809E2B4u: goto L_809E2B4;
    case 0x809E2B6u: goto L_809E2B6;
    case 0x809E2B8u: goto L_809E2B8;
    case 0x809E2BAu: goto L_809E2BA;
    case 0x809E2BCu: goto L_809E2BC;
    default: goto bad;
    }
L_809E2AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809E2AE: cyc -= 2; r2 = 0x8123B04u;
L_809E2B0: cyc -= 2; r1 = rd8(r0 + 12);
L_809E2B2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809E2B4: cyc -= 2; ADDS(r1, r1, r2);
L_809E2B6: cyc -= 2; r1 = ldr32(r1 + 0);
L_809E2B8: cyc -= 2; r14 = 0x80002BCu;
L_809E2BA: cyc -= 2; { u32 t = r14 + 3200; r14 = 0x809E2BDu; pc = t & ~1u; goto out; }
L_809E2BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E2BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8538(void)
{
    REGS();
    switch (pc) {
    case 0x809E2C4u: goto L_809E2C4;
    case 0x809E2C6u: goto L_809E2C6;
    case 0x809E2C8u: goto L_809E2C8;
    case 0x809E2CAu: goto L_809E2CA;
    case 0x809E2CCu: goto L_809E2CC;
    case 0x809E2CEu: goto L_809E2CE;
    case 0x809E2D0u: goto L_809E2D0;
    case 0x809E2D2u: goto L_809E2D2;
    case 0x809E2D4u: goto L_809E2D4;
    case 0x809E2D6u: goto L_809E2D6;
    case 0x809E2D8u: goto L_809E2D8;
    case 0x809E2DAu: goto L_809E2DA;
    case 0x809E2DCu: goto L_809E2DC;
    case 0x809E2DEu: goto L_809E2DE;
    case 0x809E2E0u: goto L_809E2E0;
    case 0x809E2E2u: goto L_809E2E2;
    case 0x809E2E4u: goto L_809E2E4;
    case 0x809E2E6u: goto L_809E2E6;
    case 0x809E2E8u: goto L_809E2E8;
    case 0x809E2EAu: goto L_809E2EA;
    case 0x809E2ECu: goto L_809E2EC;
    case 0x809E2EEu: goto L_809E2EE;
    case 0x809E2F0u: goto L_809E2F0;
    case 0x809E2F2u: goto L_809E2F2;
    case 0x809E2F4u: goto L_809E2F4;
    case 0x809E2F6u: goto L_809E2F6;
    case 0x809E2F8u: goto L_809E2F8;
    case 0x809E2FAu: goto L_809E2FA;
    case 0x809E2FCu: goto L_809E2FC;
    case 0x809E2FEu: goto L_809E2FE;
    case 0x809E300u: goto L_809E300;
    case 0x809E302u: goto L_809E302;
    case 0x809E304u: goto L_809E304;
    case 0x809E306u: goto L_809E306;
    case 0x809E308u: goto L_809E308;
    default: goto bad;
    }
L_809E2C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809E2C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E2C8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809E2CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809E2CC: cyc -= 2; w8(r4 + 12, r0);
L_809E2CE: cyc -= 2; r1 = rd8(r4 + 16);
L_809E2D0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809E2D2: cyc -= 2; r0 |= r1; NZ(r0);
L_809E2D4: cyc -= 2; w8(r4 + 16, r0);
L_809E2D6: cyc -= 2; w8(r4 + 30, r2);
L_809E2D8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809E2DA: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_809E2DC: cyc -= 2; r0 = 0x7u; NZ(r0);
L_809E2DE: cyc -= 2; w8(r1 + 0, r0);
L_809E2E0: cyc -= 2; ADDS(r1, r1, 0x4u);
L_809E2E2: cyc -= 2; r0 = 0x48u; NZ(r0);
L_809E2E4: cyc -= 2; w8(r1 + 0, r0);
L_809E2E6: cyc -= 2; SUBS(r1, r1, 0x1u);
L_809E2E8: cyc -= 2; r0 = 0x28u; NZ(r0);
L_809E2EA: cyc -= 2; w8(r1 + 0, r0);
L_809E2EC: cyc -= 2; SUBS(r1, r1, 0x4u);
L_809E2EE: cyc -= 2; r0 = 0xAu; NZ(r0);
L_809E2F0: cyc -= 2; w8(r1 + 0, r0);
L_809E2F2: cyc -= 2; r0 = 0x80FC694u;
L_809E2F4: cyc -= 2; w32(r4 + 72, r0);
L_809E2F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E2F8: cyc -= 2; r14 = 0x809E2FCu;
L_809E2FA: cyc -= 2; { u32 t = r14 + 108; r14 = 0x809E2FDu; pc = t & ~1u; goto out; }
L_809E2FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E2FE: cyc -= 2; r14 = 0x8016302u;
L_809E300: cyc -= 2; { u32 t = r14 + 1862; r14 = 0x809E303u; pc = t & ~1u; goto out; }
L_809E302: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E304: cyc -= 2; r14 = 0x809E308u;
L_809E306: cyc -= 2; { u32 t = r14 + 68; r14 = 0x809E309u; pc = t & ~1u; goto out; }
L_809E308: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E30Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8539(void)
{
    REGS();
    switch (pc) {
    case 0x809E310u: goto L_809E310;
    case 0x809E312u: goto L_809E312;
    case 0x809E314u: goto L_809E314;
    case 0x809E316u: goto L_809E316;
    case 0x809E318u: goto L_809E318;
    case 0x809E31Au: goto L_809E31A;
    case 0x809E31Cu: goto L_809E31C;
    case 0x809E31Eu: goto L_809E31E;
    case 0x809E320u: goto L_809E320;
    case 0x809E322u: goto L_809E322;
    case 0x809E324u: goto L_809E324;
    case 0x809E326u: goto L_809E326;
    case 0x809E328u: goto L_809E328;
    case 0x809E32Au: goto L_809E32A;
    case 0x809E32Cu: goto L_809E32C;
    case 0x809E32Eu: goto L_809E32E;
    case 0x809E330u: goto L_809E330;
    case 0x809E332u: goto L_809E332;
    case 0x809E334u: goto L_809E334;
    case 0x809E336u: goto L_809E336;
    case 0x809E338u: goto L_809E338;
    case 0x809E33Au: goto L_809E33A;
    case 0x809E33Cu: goto L_809E33C;
    case 0x809E33Eu: goto L_809E33E;
    case 0x809E340u: goto L_809E340;
    case 0x809E342u: goto L_809E342;
    case 0x809E344u: goto L_809E344;
    case 0x809E346u: goto L_809E346;
    case 0x809E348u: goto L_809E348;
    case 0x809E34Au: goto L_809E34A;
    default: goto bad;
    }
L_809E310: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809E312: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809E314: cyc -= 2; ADDS(r0, r0, 0x41u);
L_809E316: cyc -= 2; r1 = rd8(r0 + 0);
L_809E318: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809E31A: cyc -= 2; r0 &= r1; NZ(r0);
L_809E31C: cyc -= 2; CMP(r0, 0x0u);
L_809E31E: cyc -= 2; if (fz) goto L_809E344;
L_809E320: cyc -= 2; ADDS(r4, r5, 0x0u);
L_809E322: cyc -= 2; ADDS(r4, r4, 0x86u);
L_809E324: cyc -= 2; r0 = ldr16(r4 + 0);
L_809E326: cyc -= 2; r14 = 0x807C32Au;
L_809E328: cyc -= 2; { u32 t = r14 + 734; r14 = 0x809E32Bu; pc = t & ~1u; goto out; }
L_809E32A: cyc -= 2; CMP(r0, 0x0u);
L_809E32C: cyc -= 2; if (fz) goto L_809E336;
L_809E32E: cyc -= 2; r0 = ldr16(r4 + 0);
L_809E330: cyc -= 2; r14 = 0x807C334u;
L_809E332: cyc -= 2; { u32 t = r14 + 1080; r14 = 0x809E335u; pc = t & ~1u; goto out; }
L_809E334: cyc -= 2; goto L_809E33C;
L_809E336: cyc -= 2; r0 = ldr16(r4 + 0);
L_809E338: cyc -= 2; r14 = 0x807C33Cu;
L_809E33A: cyc -= 2; { u32 t = r14 + 944; r14 = 0x809E33Du; pc = t & ~1u; goto out; }
L_809E33C: cyc -= 2; r0 = 0x88u; NZ(r0);
L_809E33E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809E340: cyc -= 2; r14 = 0x8004344u;
L_809E342: cyc -= 2; { u32 t = r14 + 476; r14 = 0x809E345u; pc = t & ~1u; goto out; }
L_809E344: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809E346: cyc -= 2; r14 = 0x809E34Au;
L_809E348: cyc -= 2; { u32 t = r14 + 2; r14 = 0x809E34Bu; pc = t & ~1u; goto out; }
L_809E34A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E34Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8540(void)
{
    REGS();
    switch (pc) {
    case 0x809E34Cu: goto L_809E34C;
    case 0x809E34Eu: goto L_809E34E;
    case 0x809E350u: goto L_809E350;
    case 0x809E352u: goto L_809E352;
    case 0x809E354u: goto L_809E354;
    case 0x809E356u: goto L_809E356;
    case 0x809E358u: goto L_809E358;
    case 0x809E35Au: goto L_809E35A;
    case 0x809E35Cu: goto L_809E35C;
    case 0x809E35Eu: goto L_809E35E;
    case 0x809E360u: goto L_809E360;
    case 0x809E362u: goto L_809E362;
    case 0x809E364u: goto L_809E364;
    case 0x809E366u: goto L_809E366;
    case 0x809E368u: goto L_809E368;
    case 0x809E36Au: goto L_809E36A;
    case 0x809E36Cu: goto L_809E36C;
    case 0x809E36Eu: goto L_809E36E;
    case 0x809E370u: goto L_809E370;
    case 0x809E372u: goto L_809E372;
    case 0x809E374u: goto L_809E374;
    case 0x809E376u: goto L_809E376;
    case 0x809E378u: goto L_809E378;
    case 0x809E37Au: goto L_809E37A;
    case 0x809E37Cu: goto L_809E37C;
    case 0x809E37Eu: goto L_809E37E;
    case 0x809E380u: goto L_809E380;
    case 0x809E382u: goto L_809E382;
    case 0x809E384u: goto L_809E384;
    case 0x809E386u: goto L_809E386;
    case 0x809E388u: goto L_809E388;
    case 0x809E38Au: goto L_809E38A;
    case 0x809E38Cu: goto L_809E38C;
    case 0x809E38Eu: goto L_809E38E;
    case 0x809E390u: goto L_809E390;
    case 0x809E392u: goto L_809E392;
    case 0x809E394u: goto L_809E394;
    case 0x809E396u: goto L_809E396;
    case 0x809E398u: goto L_809E398;
    case 0x809E39Au: goto L_809E39A;
    case 0x809E39Cu: goto L_809E39C;
    case 0x809E39Eu: goto L_809E39E;
    case 0x809E3A0u: goto L_809E3A0;
    case 0x809E3A2u: goto L_809E3A2;
    case 0x809E3A4u: goto L_809E3A4;
    case 0x809E3A6u: goto L_809E3A6;
    case 0x809E3A8u: goto L_809E3A8;
    case 0x809E3AAu: goto L_809E3AA;
    case 0x809E3ACu: goto L_809E3AC;
    case 0x809E3AEu: goto L_809E3AE;
    case 0x809E3B0u: goto L_809E3B0;
    case 0x809E3B2u: goto L_809E3B2;
    case 0x809E3B4u: goto L_809E3B4;
    default: goto bad;
    }
L_809E34C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809E34E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E350: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809E352: cyc -= 2; r0 = ldr16(r0 + 0);
L_809E354: cyc -= 2; r14 = 0x807C358u;
L_809E356: cyc -= 2; { u32 t = r14 + 688; r14 = 0x809E359u; pc = t & ~1u; goto out; }
L_809E358: cyc -= 2; SUBS(r1, 0u, r0);
L_809E35A: cyc -= 2; r1 |= r0; NZ(r1);
L_809E35C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_809E35E: cyc -= 2; r0 = rd8(r4 + 30);
L_809E360: cyc -= 2; CMP(r0, r1);
L_809E362: cyc -= 2; if (fz) goto L_809E366;
L_809E364: cyc -= 2; w8(r4 + 30, r1);
L_809E366: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809E368: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809E36A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_809E36C: cyc -= 2; r0 = rd8(r5 + 11);
L_809E36E: cyc -= 2; CMP(r0, 0x0u);
L_809E370: cyc -= 2; if (fz) goto L_809E388;
L_809E372: cyc -= 2; r14 = 0x804A376u;
L_809E374: cyc -= 2; { u32 t = r14 + 2766; r14 = 0x809E377u; pc = t & ~1u; goto out; }
L_809E376: cyc -= 2; w32(r5 + 84, r0);
L_809E378: cyc -= 2; ADDS(r1, r5, 0x0u);
L_809E37A: cyc -= 2; ADDS(r1, r1, 0x54u);
L_809E37C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809E37E: cyc -= 2; ADDS(r2, r2, 0x74u);
L_809E380: cyc -= 2; ADDS(r0, r5, 0x0u);
L_809E382: cyc -= 2; r14 = 0x80A2386u;
L_809E384: cyc -= 2; { u32 t = r14 + 342; r14 = 0x809E387u; pc = t & ~1u; goto out; }
L_809E386: cyc -= 2; goto L_809E3B4;
L_809E388: cyc -= 2; r0 = 0x4050u;
L_809E38A: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_809E38C: cyc -= 2; r1 = ldrsh(r5 + r2);
L_809E38E: cyc -= 2; r3 = 0x3000BF0u;
L_809E390: cyc -= 2; r2 = ldr16(r3 + 6);
L_809E392: cyc -= 2; SUBS(r1, r1, r2);
L_809E394: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_809E396: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_809E398: cyc -= 2; r1 &= r4; NZ(r1);
L_809E39A: cyc -= 2; r6 = 0x32u; NZ(r6);
L_809E39C: cyc -= 2; r2 = ldrsh(r5 + r6);
L_809E39E: cyc -= 2; r3 = ldr16(r3 + 8);
L_809E3A0: cyc -= 2; SUBS(r2, r2, r3);
L_809E3A2: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_809E3A4: cyc -= 2; r2 &= r4; NZ(r2);
L_809E3A6: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_809E3A8: cyc -= 2; r1 |= r2; NZ(r1);
L_809E3AA: cyc -= 2; ADDS(r2, r5, 0x0u);
L_809E3AC: cyc -= 2; ADDS(r2, r2, 0x38u);
L_809E3AE: cyc -= 2; r2 = rd8(r2 + 0);
L_809E3B0: cyc -= 2; r14 = 0x7FFF3B4u;
L_809E3B2: cyc -= 2; { u32 t = r14 + 3570; r14 = 0x809E3B5u; pc = t & ~1u; goto out; }
L_809E3B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E3B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8541(void)
{
    REGS();
    switch (pc) {
    case 0x809E3C0u: goto L_809E3C0;
    case 0x809E3C2u: goto L_809E3C2;
    case 0x809E3C4u: goto L_809E3C4;
    case 0x809E3C6u: goto L_809E3C6;
    case 0x809E3C8u: goto L_809E3C8;
    case 0x809E3CAu: goto L_809E3CA;
    case 0x809E3CCu: goto L_809E3CC;
    case 0x809E3CEu: goto L_809E3CE;
    case 0x809E3D0u: goto L_809E3D0;
    case 0x809E3D2u: goto L_809E3D2;
    case 0x809E3D4u: goto L_809E3D4;
    case 0x809E3D6u: goto L_809E3D6;
    case 0x809E3D8u: goto L_809E3D8;
    case 0x809E3DAu: goto L_809E3DA;
    case 0x809E3DCu: goto L_809E3DC;
    case 0x809E3DEu: goto L_809E3DE;
    case 0x809E3E0u: goto L_809E3E0;
    case 0x809E3E2u: goto L_809E3E2;
    case 0x809E3E4u: goto L_809E3E4;
    case 0x809E3E6u: goto L_809E3E6;
    case 0x809E3E8u: goto L_809E3E8;
    case 0x809E3EAu: goto L_809E3EA;
    case 0x809E3ECu: goto L_809E3EC;
    case 0x809E3EEu: goto L_809E3EE;
    case 0x809E3F0u: goto L_809E3F0;
    case 0x809E3F2u: goto L_809E3F2;
    case 0x809E3F4u: goto L_809E3F4;
    default: goto bad;
    }
L_809E3C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809E3C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E3C4: cyc -= 2; r0 = rd8(r4 + 11);
L_809E3C6: cyc -= 2; CMP(r0, 0x0u);
L_809E3C8: cyc -= 2; if (fz) goto L_809E3F4;
L_809E3CA: cyc -= 2; r1 = rd8(r4 + 21);
L_809E3CC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809E3CE: cyc -= 2; r0 &= r1; NZ(r0);
L_809E3D0: cyc -= 2; CMP(r0, 0x0u);
L_809E3D2: cyc -= 2; if (!fz) goto L_809E3DA;
L_809E3D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E3D6: cyc -= 2; r14 = 0x806E3DAu;
L_809E3D8: cyc -= 2; { u32 t = r14 + 3330; r14 = 0x809E3DBu; pc = t & ~1u; goto out; }
L_809E3DA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_809E3DC: cyc -= 2; ADDS(r2, r2, 0x74u);
L_809E3DE: cyc -= 2; r0 = ldr16(r2 + 0);
L_809E3E0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809E3E2: cyc -= 2; w16(r2 + 0, r0);
L_809E3E4: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809E3E6: cyc -= 2; CMP(r0, 0x0u);
L_809E3E8: cyc -= 2; if (!fz) goto L_809E3F4;
L_809E3EA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809E3EC: cyc -= 2; ADDS(r1, r1, 0x54u);
L_809E3EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E3F0: cyc -= 2; r14 = 0x80A23F4u;
L_809E3F2: cyc -= 2; { u32 t = r14 + 232; r14 = 0x809E3F5u; pc = t & ~1u; goto out; }
L_809E3F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E3F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8542(void)
{
    REGS();
    switch (pc) {
    case 0x809E3F8u: goto L_809E3F8;
    case 0x809E3FAu: goto L_809E3FA;
    case 0x809E3FCu: goto L_809E3FC;
    case 0x809E3FEu: goto L_809E3FE;
    case 0x809E400u: goto L_809E400;
    case 0x809E402u: goto L_809E402;
    case 0x809E404u: goto L_809E404;
    case 0x809E406u: goto L_809E406;
    case 0x809E408u: goto L_809E408;
    default: goto bad;
    }
L_809E3F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809E3FA: cyc -= 2; r2 = 0x8123B0Cu;
L_809E3FC: cyc -= 2; r1 = rd8(r0 + 12);
L_809E3FE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809E400: cyc -= 2; ADDS(r1, r1, r2);
L_809E402: cyc -= 2; r1 = ldr32(r1 + 0);
L_809E404: cyc -= 2; r14 = 0x8000408u;
L_809E406: cyc -= 2; { u32 t = r14 + 2868; r14 = 0x809E409u; pc = t & ~1u; goto out; }
L_809E408: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E40Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8543(void)
{
    REGS();
    switch (pc) {
    case 0x809E410u: goto L_809E410;
    case 0x809E412u: goto L_809E412;
    case 0x809E414u: goto L_809E414;
    case 0x809E416u: goto L_809E416;
    case 0x809E418u: goto L_809E418;
    case 0x809E41Au: goto L_809E41A;
    case 0x809E41Cu: goto L_809E41C;
    case 0x809E41Eu: goto L_809E41E;
    case 0x809E420u: goto L_809E420;
    case 0x809E422u: goto L_809E422;
    case 0x809E424u: goto L_809E424;
    case 0x809E426u: goto L_809E426;
    case 0x809E428u: goto L_809E428;
    case 0x809E42Au: goto L_809E42A;
    case 0x809E42Cu: goto L_809E42C;
    case 0x809E42Eu: goto L_809E42E;
    case 0x809E430u: goto L_809E430;
    case 0x809E432u: goto L_809E432;
    case 0x809E434u: goto L_809E434;
    case 0x809E436u: goto L_809E436;
    case 0x809E438u: goto L_809E438;
    case 0x809E43Au: goto L_809E43A;
    case 0x809E43Cu: goto L_809E43C;
    case 0x809E43Eu: goto L_809E43E;
    case 0x809E440u: goto L_809E440;
    case 0x809E442u: goto L_809E442;
    case 0x809E444u: goto L_809E444;
    case 0x809E446u: goto L_809E446;
    case 0x809E448u: goto L_809E448;
    case 0x809E44Au: goto L_809E44A;
    case 0x809E44Cu: goto L_809E44C;
    case 0x809E44Eu: goto L_809E44E;
    case 0x809E450u: goto L_809E450;
    case 0x809E452u: goto L_809E452;
    case 0x809E454u: goto L_809E454;
    case 0x809E456u: goto L_809E456;
    case 0x809E458u: goto L_809E458;
    case 0x809E45Au: goto L_809E45A;
    case 0x809E45Cu: goto L_809E45C;
    case 0x809E45Eu: goto L_809E45E;
    case 0x809E460u: goto L_809E460;
    case 0x809E462u: goto L_809E462;
    default: goto bad;
    }
L_809E410: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_809E412: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E414: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809E416: cyc -= 2; w8(r4 + 12, r0);
L_809E418: cyc -= 2; r1 = rd8(r4 + 16);
L_809E41A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809E41C: cyc -= 2; r0 |= r1; NZ(r0);
L_809E41E: cyc -= 2; w8(r4 + 16, r0);
L_809E420: cyc -= 2; r5 = 0x3u; NZ(r5);
L_809E422: cyc -= 2; w8(r4 + 30, r5);
L_809E424: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809E426: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_809E428: cyc -= 2; r0 = 0x7u; NZ(r0);
L_809E42A: cyc -= 2; w8(r1 + 0, r0);
L_809E42C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_809E42E: cyc -= 2; r0 = 0x48u; NZ(r0);
L_809E430: cyc -= 2; w8(r1 + 0, r0);
L_809E432: cyc -= 2; SUBS(r1, r1, 0x1u);
L_809E434: cyc -= 2; r0 = 0x28u; NZ(r0);
L_809E436: cyc -= 2; w8(r1 + 0, r0);
L_809E438: cyc -= 2; SUBS(r1, r1, 0x4u);
L_809E43A: cyc -= 2; r0 = 0xAu; NZ(r0);
L_809E43C: cyc -= 2; w8(r1 + 0, r0);
L_809E43E: cyc -= 2; r0 = 0x80FC694u;
L_809E440: cyc -= 2; w32(r4 + 72, r0);
L_809E442: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E444: cyc -= 2; r14 = 0x809D448u;
L_809E446: cyc -= 2; { u32 t = r14 + 3872; r14 = 0x809E449u; pc = t & ~1u; goto out; }
L_809E448: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E44A: cyc -= 2; r14 = 0x801644Eu;
L_809E44C: cyc -= 2; { u32 t = r14 + 1530; r14 = 0x809E44Fu; pc = t & ~1u; goto out; }
L_809E44E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E450: cyc -= 2; ADDS(r0, r0, 0x84u);
L_809E452: cyc -= 2; r0 = ldr16(r0 + 0);
L_809E454: cyc -= 2; r14 = 0x807C458u;
L_809E456: cyc -= 2; { u32 t = r14 + 432; r14 = 0x809E459u; pc = t & ~1u; goto out; }
L_809E458: cyc -= 2; CMP(r0, 0x0u);
L_809E45A: cyc -= 2; if (fz) goto L_809E462;
L_809E45C: cyc -= 2; w8(r4 + 12, r5);
L_809E45E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809E460: cyc -= 2; w8(r4 + 30, r0);
L_809E462: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E464u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8544(void)
{
    REGS();
    switch (pc) {
    case 0x809E468u: goto L_809E468;
    case 0x809E46Au: goto L_809E46A;
    case 0x809E46Cu: goto L_809E46C;
    case 0x809E46Eu: goto L_809E46E;
    case 0x809E470u: goto L_809E470;
    case 0x809E472u: goto L_809E472;
    case 0x809E474u: goto L_809E474;
    case 0x809E476u: goto L_809E476;
    case 0x809E478u: goto L_809E478;
    case 0x809E47Au: goto L_809E47A;
    case 0x809E47Cu: goto L_809E47C;
    case 0x809E47Eu: goto L_809E47E;
    case 0x809E480u: goto L_809E480;
    case 0x809E482u: goto L_809E482;
    case 0x809E484u: goto L_809E484;
    case 0x809E486u: goto L_809E486;
    case 0x809E488u: goto L_809E488;
    case 0x809E48Au: goto L_809E48A;
    case 0x809E48Cu: goto L_809E48C;
    case 0x809E48Eu: goto L_809E48E;
    case 0x809E490u: goto L_809E490;
    case 0x809E492u: goto L_809E492;
    case 0x809E494u: goto L_809E494;
    default: goto bad;
    }
L_809E468: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809E46A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809E46C: cyc -= 2; ADDS(r0, r0, 0x41u);
L_809E46E: cyc -= 2; r1 = rd8(r0 + 0);
L_809E470: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809E472: cyc -= 2; r0 &= r1; NZ(r0);
L_809E474: cyc -= 2; CMP(r0, 0x0u);
L_809E476: cyc -= 2; if (fz) goto L_809E494;
L_809E478: cyc -= 2; r1 = 0x2u; NZ(r1);
L_809E47A: cyc -= 2; w8(r2 + 12, r1);
L_809E47C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_809E47E: cyc -= 2; w8(r2 + 14, r0);
L_809E480: cyc -= 2; w8(r2 + 30, r1);
L_809E482: cyc -= 2; ADDS(r0, r2, 0x0u);
L_809E484: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809E486: cyc -= 2; r0 = ldr16(r0 + 0);
L_809E488: cyc -= 2; r14 = 0x807C48Cu;
L_809E48A: cyc -= 2; { u32 t = r14 + 608; r14 = 0x809E48Du; pc = t & ~1u; goto out; }
L_809E48C: cyc -= 2; r0 = 0x88u; NZ(r0);
L_809E48E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809E490: cyc -= 2; r14 = 0x8004494u;
L_809E492: cyc -= 2; { u32 t = r14 + 140; r14 = 0x809E495u; pc = t & ~1u; goto out; }
L_809E494: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E496u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8545(void)
{
    REGS();
    switch (pc) {
    case 0x809E498u: goto L_809E498;
    case 0x809E49Au: goto L_809E49A;
    case 0x809E49Cu: goto L_809E49C;
    case 0x809E49Eu: goto L_809E49E;
    case 0x809E4A0u: goto L_809E4A0;
    case 0x809E4A2u: goto L_809E4A2;
    case 0x809E4A4u: goto L_809E4A4;
    case 0x809E4A6u: goto L_809E4A6;
    case 0x809E4A8u: goto L_809E4A8;
    case 0x809E4AAu: goto L_809E4AA;
    case 0x809E4ACu: goto L_809E4AC;
    case 0x809E4AEu: goto L_809E4AE;
    case 0x809E4B0u: goto L_809E4B0;
    case 0x809E4B2u: goto L_809E4B2;
    case 0x809E4B4u: goto L_809E4B4;
    case 0x809E4B6u: goto L_809E4B6;
    case 0x809E4B8u: goto L_809E4B8;
    case 0x809E4BAu: goto L_809E4BA;
    case 0x809E4BCu: goto L_809E4BC;
    case 0x809E4BEu: goto L_809E4BE;
    case 0x809E4C0u: goto L_809E4C0;
    case 0x809E4C2u: goto L_809E4C2;
    case 0x809E4C4u: goto L_809E4C4;
    case 0x809E4C6u: goto L_809E4C6;
    case 0x809E4C8u: goto L_809E4C8;
    case 0x809E4CAu: goto L_809E4CA;
    case 0x809E4CCu: goto L_809E4CC;
    case 0x809E4CEu: goto L_809E4CE;
    case 0x809E4D0u: goto L_809E4D0;
    case 0x809E4D2u: goto L_809E4D2;
    case 0x809E4D4u: goto L_809E4D4;
    default: goto bad;
    }
L_809E498: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809E49A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E49C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_809E49E: cyc -= 2; r0 = ldr16(r0 + 0);
L_809E4A0: cyc -= 2; r14 = 0x807C4A4u;
L_809E4A2: cyc -= 2; { u32 t = r14 + 356; r14 = 0x809E4A5u; pc = t & ~1u; goto out; }
L_809E4A4: cyc -= 2; CMP(r0, 0x0u);
L_809E4A6: cyc -= 2; if (fz) goto L_809E4AE;
L_809E4A8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809E4AA: cyc -= 2; w8(r4 + 12, r0);
L_809E4AC: cyc -= 2; goto L_809E4D4;
L_809E4AE: cyc -= 2; r0 = rd8(r4 + 14);
L_809E4B0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809E4B2: cyc -= 2; w8(r4 + 14, r0);
L_809E4B4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_809E4B6: cyc -= 2; CMP(r0, 0x0u);
L_809E4B8: cyc -= 2; if (!fz) goto L_809E4D4;
L_809E4BA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_809E4BC: cyc -= 2; w8(r4 + 12, r0);
L_809E4BE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_809E4C0: cyc -= 2; w8(r4 + 30, r0);
L_809E4C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E4C4: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809E4C6: cyc -= 2; r0 = ldr16(r0 + 0);
L_809E4C8: cyc -= 2; r14 = 0x807C4CCu;
L_809E4CA: cyc -= 2; { u32 t = r14 + 672; r14 = 0x809E4CDu; pc = t & ~1u; goto out; }
L_809E4CC: cyc -= 2; r0 = 0x88u; NZ(r0);
L_809E4CE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_809E4D0: cyc -= 2; r14 = 0x80044D4u;
L_809E4D2: cyc -= 2; { u32 t = r14 + 76; r14 = 0x809E4D5u; pc = t & ~1u; goto out; }
L_809E4D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E4D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8546(void)
{
    REGS();
    switch (pc) {
    case 0x809E4D8u: goto L_809E4D8;
    default: goto bad;
    }
L_809E4D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x809E4DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8547(void)
{
    REGS();
    switch (pc) {
    case 0x809E4DCu: goto L_809E4DC;
    case 0x809E4DEu: goto L_809E4DE;
    case 0x809E4E0u: goto L_809E4E0;
    case 0x809E4E2u: goto L_809E4E2;
    case 0x809E4E4u: goto L_809E4E4;
    case 0x809E4E6u: goto L_809E4E6;
    case 0x809E4E8u: goto L_809E4E8;
    case 0x809E4EAu: goto L_809E4EA;
    case 0x809E4ECu: goto L_809E4EC;
    case 0x809E4EEu: goto L_809E4EE;
    case 0x809E4F0u: goto L_809E4F0;
    case 0x809E4F2u: goto L_809E4F2;
    case 0x809E4F4u: goto L_809E4F4;
    case 0x809E4F6u: goto L_809E4F6;
    case 0x809E4F8u: goto L_809E4F8;
    case 0x809E4FAu: goto L_809E4FA;
    case 0x809E4FCu: goto L_809E4FC;
    case 0x809E4FEu: goto L_809E4FE;
    case 0x809E500u: goto L_809E500;
    case 0x809E502u: goto L_809E502;
    case 0x809E504u: goto L_809E504;
    case 0x809E506u: goto L_809E506;
    case 0x809E508u: goto L_809E508;
    case 0x809E50Au: goto L_809E50A;
    case 0x809E50Cu: goto L_809E50C;
    case 0x809E50Eu: goto L_809E50E;
    case 0x809E510u: goto L_809E510;
    case 0x809E512u: goto L_809E512;
    case 0x809E514u: goto L_809E514;
    case 0x809E516u: goto L_809E516;
    case 0x809E518u: goto L_809E518;
    case 0x809E51Au: goto L_809E51A;
    case 0x809E51Cu: goto L_809E51C;
    case 0x809E51Eu: goto L_809E51E;
    case 0x809E520u: goto L_809E520;
    case 0x809E522u: goto L_809E522;
    case 0x809E524u: goto L_809E524;
    case 0x809E526u: goto L_809E526;
    case 0x809E528u: goto L_809E528;
    case 0x809E52Au: goto L_809E52A;
    case 0x809E52Cu: goto L_809E52C;
    case 0x809E52Eu: goto L_809E52E;
    case 0x809E530u: goto L_809E530;
    case 0x809E532u: goto L_809E532;
    case 0x809E534u: goto L_809E534;
    case 0x809E536u: goto L_809E536;
    case 0x809E538u: goto L_809E538;
    case 0x809E53Au: goto L_809E53A;
    case 0x809E53Cu: goto L_809E53C;
    case 0x809E53Eu: goto L_809E53E;
    case 0x809E540u: goto L_809E540;
    case 0x809E542u: goto L_809E542;
    case 0x809E544u: goto L_809E544;
    case 0x809E546u: goto L_809E546;
    case 0x809E548u: goto L_809E548;
    case 0x809E54Au: goto L_809E54A;
    case 0x809E54Cu: goto L_809E54C;
    case 0x809E54Eu: goto L_809E54E;
    case 0x809E550u: goto L_809E550;
    case 0x809E552u: goto L_809E552;
    case 0x809E554u: goto L_809E554;
    case 0x809E556u: goto L_809E556;
    case 0x809E558u: goto L_809E558;
    case 0x809E55Au: goto L_809E55A;
    case 0x809E55Cu: goto L_809E55C;
    case 0x809E55Eu: goto L_809E55E;
    case 0x809E560u: goto L_809E560;
    case 0x809E562u: goto L_809E562;
    case 0x809E564u: goto L_809E564;
    case 0x809E566u: goto L_809E566;
    case 0x809E568u: goto L_809E568;
    case 0x809E56Au: goto L_809E56A;
    case 0x809E56Cu: goto L_809E56C;
    case 0x809E56Eu: goto L_809E56E;
    case 0x809E570u: goto L_809E570;
    case 0x809E572u: goto L_809E572;
    case 0x809E574u: goto L_809E574;
    case 0x809E576u: goto L_809E576;
    case 0x809E578u: goto L_809E578;
    case 0x809E57Au: goto L_809E57A;
    case 0x809E57Cu: goto L_809E57C;
    case 0x809E57Eu: goto L_809E57E;
    case 0x809E580u: goto L_809E580;
    case 0x809E582u: goto L_809E582;
    default: goto bad;
    }
L_809E4DC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_809E4DE: cyc -= 2; ADDS(r6, r0, 0x0u);
L_809E4E0: cyc -= 2; r3 = rd8(r6 + 12);
L_809E4E2: cyc -= 2; CMP(r3, 0x0u);
L_809E4E4: cyc -= 2; if (!fz) { pc = 0x809E5A4u; goto out; }
L_809E4E6: cyc -= 2; r4 = 0x1u; NZ(r4);
L_809E4E8: cyc -= 2; w8(r6 + 12, r4);
L_809E4EA: cyc -= 2; ADDS(r2, r6, 0x0u);
L_809E4EC: cyc -= 2; ADDS(r2, r2, 0x29u);
L_809E4EE: cyc -= 2; r1 = rd8(r2 + 0);
L_809E4F0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_809E4F2: cyc -= 2; SUBS(r0, 0u, r0);
L_809E4F4: cyc -= 2; r0 &= r1; NZ(r0);
L_809E4F6: cyc -= 2; r1 = 0x6u; NZ(r1);
L_809E4F8: cyc -= 2; r0 |= r1; NZ(r0);
L_809E4FA: cyc -= 2; w8(r2 + 0, r0);
L_809E4FC: cyc -= 2; r0 = rd8(r6 + 10);
L_809E4FE: cyc -= 2; CMP(r0, 0x0u);
L_809E500: cyc -= 2; if (!fz) { pc = 0x809E594u; goto out; }
L_809E502: cyc -= 2; r0 = rd8(r6 + 16);
L_809E504: cyc -= 2; r1 = 0x80u; NZ(r1);
L_809E506: cyc -= 2; r0 |= r1; NZ(r0);
L_809E508: cyc -= 2; w8(r6 + 16, r0);
L_809E50A: cyc -= 2; w8(r6 + 30, r4);
L_809E50C: cyc -= 2; ADDS(r5, r6, 0x0u);
L_809E50E: cyc -= 2; ADDS(r5, r5, 0x38u);
L_809E510: cyc -= 2; w8(r5 + 0, r4);
L_809E512: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809E514: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_809E516: cyc -= 2; r0 = 0x7u; NZ(r0);
L_809E518: cyc -= 2; w8(r1 + 0, r0);
L_809E51A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_809E51C: cyc -= 2; r0 = 0x48u; NZ(r0);
L_809E51E: cyc -= 2; w8(r1 + 0, r0);
L_809E520: cyc -= 2; SUBS(r1, r1, 0x1u);
L_809E522: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_809E524: cyc -= 2; w8(r1 + 0, r0);
L_809E526: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809E528: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_809E52A: cyc -= 2; w8(r0 + 0, r4);
L_809E52C: cyc -= 2; r0 = 0x80FC6ACu;
L_809E52E: cyc -= 2; w32(r6 + 72, r0);
L_809E530: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_809E532: cyc -= 2; r4 = ldrsh(r6 + r0);
L_809E534: cyc -= 2; r1 = 0x3000BF0u;
L_809E536: cyc -= 2; r0 = ldr16(r1 + 6);
L_809E538: cyc -= 2; SUBS(r4, r4, r0);
L_809E53A: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_809E53C: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_809E53E: cyc -= 2; r4 &= r2; NZ(r4);
L_809E540: cyc -= 2; r3 = 0x32u; NZ(r3);
L_809E542: cyc -= 2; r0 = ldrsh(r6 + r3);
L_809E544: cyc -= 2; r1 = ldr16(r1 + 8);
L_809E546: cyc -= 2; SUBS(r0, r0, r1);
L_809E548: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_809E54A: cyc -= 2; r0 &= r2; NZ(r0);
L_809E54C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_809E54E: cyc -= 2; r4 |= r0; NZ(r4);
L_809E550: cyc -= 2; r0 = 0x4066u;
L_809E552: cyc -= 2; SUBS(r1, r4, 0x1u);
L_809E554: cyc -= 2; r2 = rd8(r5 + 0);
L_809E556: cyc -= 2; r14 = 0x7FFF55Au;
L_809E558: cyc -= 2; { u32 t = r14 + 3148; r14 = 0x809E55Bu; pc = t & ~1u; goto out; }
L_809E55A: cyc -= 2; r0 = 0x4065u;
L_809E55C: cyc -= 2; r2 = rd8(r5 + 0);
L_809E55E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809E560: cyc -= 2; r14 = 0x7FFF564u;
L_809E562: cyc -= 2; { u32 t = r14 + 3138; r14 = 0x809E565u; pc = t & ~1u; goto out; }
L_809E564: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809E566: cyc -= 2; r14 = 0x801656Au;
L_809E568: cyc -= 2; { u32 t = r14 + 1246; r14 = 0x809E56Bu; pc = t & ~1u; goto out; }
L_809E56A: cyc -= 2; r0 = 0x9Eu; NZ(r0);
L_809E56C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_809E56E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_809E570: cyc -= 2; r14 = 0x80A1574u;
L_809E572: cyc -= 2; { u32 t = r14 + 3080; r14 = 0x809E575u; pc = t & ~1u; goto out; }
L_809E574: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809E576: cyc -= 2; CMP(r1, 0x0u);
L_809E578: cyc -= 2; if (fz) { pc = 0x809E5A4u; goto out; }
L_809E57A: cyc -= 2; w32(r6 + 84, r1);
L_809E57C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809E57E: cyc -= 2; r14 = 0x806E582u;
L_809E580: cyc -= 2; { u32 t = r14 + 3810; r14 = 0x809E583u; pc = t & ~1u; goto out; }
L_809E582: cyc -= 2; { pc = 0x809E5A4u; goto out; }
    pc = 0x809E584u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8548(void)
{
    REGS();
    switch (pc) {
    case 0x809E594u: goto L_809E594;
    case 0x809E596u: goto L_809E596;
    case 0x809E598u: goto L_809E598;
    case 0x809E59Au: goto L_809E59A;
    case 0x809E59Cu: goto L_809E59C;
    case 0x809E59Eu: goto L_809E59E;
    case 0x809E5A0u: goto L_809E5A0;
    case 0x809E5A2u: goto L_809E5A2;
    case 0x809E5A4u: goto L_809E5A4;
    default: goto bad;
    }
L_809E594: cyc -= 2; w8(r6 + 30, r3);
L_809E596: cyc -= 2; ADDS(r1, r6, 0x0u);
L_809E598: cyc -= 2; ADDS(r1, r1, 0x38u);
L_809E59A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_809E59C: cyc -= 2; w8(r1 + 0, r0);
L_809E59E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_809E5A0: cyc -= 2; r14 = 0x80165A4u;
L_809E5A2: cyc -= 2; { u32 t = r14 + 1188; r14 = 0x809E5A5u; pc = t & ~1u; goto out; }
L_809E5A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E5A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8549(void)
{
    REGS();
    switch (pc) {
    case 0x809E5A8u: goto L_809E5A8;
    case 0x809E5AAu: goto L_809E5AA;
    case 0x809E5ACu: goto L_809E5AC;
    case 0x809E5AEu: goto L_809E5AE;
    case 0x809E5B0u: goto L_809E5B0;
    case 0x809E5B2u: goto L_809E5B2;
    case 0x809E5B4u: goto L_809E5B4;
    case 0x809E5B6u: goto L_809E5B6;
    case 0x809E5B8u: goto L_809E5B8;
    default: goto bad;
    }
L_809E5A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809E5AA: cyc -= 2; r2 = 0x8123B1Cu;
L_809E5AC: cyc -= 2; r1 = rd8(r0 + 12);
L_809E5AE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809E5B0: cyc -= 2; ADDS(r1, r1, r2);
L_809E5B2: cyc -= 2; r1 = ldr32(r1 + 0);
L_809E5B4: cyc -= 2; r14 = 0x80005B8u;
L_809E5B6: cyc -= 2; { u32 t = r14 + 2436; r14 = 0x809E5B9u; pc = t & ~1u; goto out; }
L_809E5B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E5BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8550(void)
{
    REGS();
    switch (pc) {
    case 0x809E5C0u: goto L_809E5C0;
    case 0x809E5C2u: goto L_809E5C2;
    case 0x809E5C4u: goto L_809E5C4;
    case 0x809E5C6u: goto L_809E5C6;
    case 0x809E5C8u: goto L_809E5C8;
    case 0x809E5CAu: goto L_809E5CA;
    case 0x809E5CCu: goto L_809E5CC;
    case 0x809E5CEu: goto L_809E5CE;
    case 0x809E5D0u: goto L_809E5D0;
    case 0x809E5D2u: goto L_809E5D2;
    case 0x809E5D4u: goto L_809E5D4;
    case 0x809E5D6u: goto L_809E5D6;
    case 0x809E5D8u: goto L_809E5D8;
    case 0x809E5DAu: goto L_809E5DA;
    case 0x809E5DCu: goto L_809E5DC;
    case 0x809E5DEu: goto L_809E5DE;
    case 0x809E5E0u: goto L_809E5E0;
    case 0x809E5E2u: goto L_809E5E2;
    case 0x809E5E4u: goto L_809E5E4;
    case 0x809E5E6u: goto L_809E5E6;
    case 0x809E5E8u: goto L_809E5E8;
    case 0x809E5EAu: goto L_809E5EA;
    case 0x809E5ECu: goto L_809E5EC;
    case 0x809E5EEu: goto L_809E5EE;
    case 0x809E5F0u: goto L_809E5F0;
    case 0x809E5F2u: goto L_809E5F2;
    case 0x809E5F4u: goto L_809E5F4;
    case 0x809E5F6u: goto L_809E5F6;
    case 0x809E5F8u: goto L_809E5F8;
    case 0x809E5FAu: goto L_809E5FA;
    case 0x809E5FCu: goto L_809E5FC;
    case 0x809E5FEu: goto L_809E5FE;
    case 0x809E600u: goto L_809E600;
    case 0x809E602u: goto L_809E602;
    case 0x809E604u: goto L_809E604;
    case 0x809E606u: goto L_809E606;
    case 0x809E608u: goto L_809E608;
    case 0x809E60Au: goto L_809E60A;
    case 0x809E60Cu: goto L_809E60C;
    case 0x809E60Eu: goto L_809E60E;
    case 0x809E610u: goto L_809E610;
    case 0x809E612u: goto L_809E612;
    case 0x809E614u: goto L_809E614;
    case 0x809E616u: goto L_809E616;
    default: goto bad;
    }
L_809E5C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809E5C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E5C4: cyc -= 2; r0 = rd8(r4 + 10);
L_809E5C6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_809E5C8: cyc -= 2; r0 ^= r1; NZ(r0);
L_809E5CA: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_809E5CC: cyc -= 2; w8(r4 + 21, r0);
L_809E5CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E5D0: cyc -= 2; r14 = 0x809E5D4u;
L_809E5D2: cyc -= 2; { u32 t = r14 + 240; r14 = 0x809E5D5u; pc = t & ~1u; goto out; }
L_809E5D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E5D6: cyc -= 2; r14 = 0x809E5DAu;
L_809E5D8: cyc -= 2; { u32 t = r14 + 614; r14 = 0x809E5DBu; pc = t & ~1u; goto out; }
L_809E5DA: cyc -= 2; r1 = rd8(r4 + 10);
L_809E5DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E5DE: cyc -= 2; r14 = 0x80035E2u;
L_809E5E0: cyc -= 2; { u32 t = r14 + 3350; r14 = 0x809E5E3u; pc = t & ~1u; goto out; }
L_809E5E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809E5E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809E5E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E5E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809E5EA: cyc -= 2; ADDS(r1, r1, 0x84u);
L_809E5EC: cyc -= 2; r0 = ldr16(r1 + 0);
L_809E5EE: cyc -= 2; CMP(r0, 0x0u);
L_809E5F0: cyc -= 2; if (fz) goto L_809E5FA;
L_809E5F2: cyc -= 2; r14 = 0x807C5F6u;
L_809E5F4: cyc -= 2; { u32 t = r14 + 18; r14 = 0x809E5F7u; pc = t & ~1u; goto out; }
L_809E5F6: cyc -= 2; CMP(r0, 0x0u);
L_809E5F8: cyc -= 2; if (fz) goto L_809E616;
L_809E5FA: cyc -= 2; r0 = rd8(r4 + 11);
L_809E5FC: cyc -= 2; CMP(r0, 0x1u);
L_809E5FE: cyc -= 2; if (!fz) goto L_809E610;
L_809E600: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809E602: cyc -= 2; ADDS(r1, r1, 0x74u);
L_809E604: cyc -= 2; r0 = ldr16(r1 + 0);
L_809E606: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809E608: cyc -= 2; w16(r1 + 0, r0);
L_809E60A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809E60C: cyc -= 2; CMP(r0, 0x0u);
L_809E60E: cyc -= 2; if (!fz) goto L_809E616;
L_809E610: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E612: cyc -= 2; r14 = 0x809E616u;
L_809E614: cyc -= 2; { u32 t = r14 + 130; r14 = 0x809E617u; pc = t & ~1u; goto out; }
L_809E616: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E618u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8551(void)
{
    REGS();
    switch (pc) {
    case 0x809E618u: goto L_809E618;
    case 0x809E61Au: goto L_809E61A;
    case 0x809E61Cu: goto L_809E61C;
    case 0x809E61Eu: goto L_809E61E;
    case 0x809E620u: goto L_809E620;
    case 0x809E622u: goto L_809E622;
    case 0x809E624u: goto L_809E624;
    case 0x809E626u: goto L_809E626;
    case 0x809E628u: goto L_809E628;
    case 0x809E62Au: goto L_809E62A;
    case 0x809E62Cu: goto L_809E62C;
    case 0x809E62Eu: goto L_809E62E;
    case 0x809E630u: goto L_809E630;
    case 0x809E632u: goto L_809E632;
    case 0x809E634u: goto L_809E634;
    case 0x809E636u: goto L_809E636;
    case 0x809E638u: goto L_809E638;
    case 0x809E63Au: goto L_809E63A;
    case 0x809E63Cu: goto L_809E63C;
    case 0x809E63Eu: goto L_809E63E;
    case 0x809E640u: goto L_809E640;
    case 0x809E642u: goto L_809E642;
    case 0x809E644u: goto L_809E644;
    case 0x809E646u: goto L_809E646;
    case 0x809E648u: goto L_809E648;
    case 0x809E64Au: goto L_809E64A;
    case 0x809E64Cu: goto L_809E64C;
    case 0x809E64Eu: goto L_809E64E;
    case 0x809E650u: goto L_809E650;
    case 0x809E652u: goto L_809E652;
    case 0x809E654u: goto L_809E654;
    case 0x809E656u: goto L_809E656;
    case 0x809E658u: goto L_809E658;
    case 0x809E65Au: goto L_809E65A;
    case 0x809E65Cu: goto L_809E65C;
    case 0x809E65Eu: goto L_809E65E;
    case 0x809E660u: goto L_809E660;
    case 0x809E662u: goto L_809E662;
    case 0x809E664u: goto L_809E664;
    case 0x809E666u: goto L_809E666;
    case 0x809E668u: goto L_809E668;
    case 0x809E66Au: goto L_809E66A;
    case 0x809E66Cu: goto L_809E66C;
    case 0x809E66Eu: goto L_809E66E;
    case 0x809E670u: goto L_809E670;
    case 0x809E672u: goto L_809E672;
    default: goto bad;
    }
L_809E618: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809E61A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E61C: cyc -= 2; r14 = 0x809E620u;
L_809E61E: cyc -= 2; { u32 t = r14 + 764; r14 = 0x809E621u; pc = t & ~1u; goto out; }
L_809E620: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E622: cyc -= 2; r14 = 0x809E626u;
L_809E624: cyc -= 2; { u32 t = r14 + 174; r14 = 0x809E627u; pc = t & ~1u; goto out; }
L_809E626: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E628: cyc -= 2; ADDS(r0, r0, 0x86u);
L_809E62A: cyc -= 2; r2 = ldr16(r0 + 0);
L_809E62C: cyc -= 2; CMP(r2, 0x0u);
L_809E62E: cyc -= 2; if (fz) goto L_809E656;
L_809E630: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809E632: cyc -= 2; ADDS(r1, r1, 0x84u);
L_809E634: cyc -= 2; r0 = ldr16(r1 + 0);
L_809E636: cyc -= 2; CMP(r0, r2);
L_809E638: cyc -= 2; if (!fz) goto L_809E644;
L_809E63A: cyc -= 2; r14 = 0x807B63Eu;
L_809E63C: cyc -= 2; { u32 t = r14 + 4042; r14 = 0x809E63Fu; pc = t & ~1u; goto out; }
L_809E63E: cyc -= 2; CMP(r0, 0x0u);
L_809E640: cyc -= 2; if (!fz) goto L_809E672;
L_809E642: cyc -= 2; goto L_809E64E;
L_809E644: cyc -= 2; r0 = ldr16(r1 + 0);
L_809E646: cyc -= 2; r14 = 0x807B64Au;
L_809E648: cyc -= 2; { u32 t = r14 + 4030; r14 = 0x809E64Bu; pc = t & ~1u; goto out; }
L_809E64A: cyc -= 2; CMP(r0, 0x0u);
L_809E64C: cyc -= 2; if (fz) goto L_809E672;
L_809E64E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E650: cyc -= 2; r14 = 0x809E654u;
L_809E652: cyc -= 2; { u32 t = r14 + 96; r14 = 0x809E655u; pc = t & ~1u; goto out; }
L_809E654: cyc -= 2; goto L_809E672;
L_809E656: cyc -= 2; r0 = rd8(r4 + 11);
L_809E658: cyc -= 2; CMP(r0, 0x1u);
L_809E65A: cyc -= 2; if (!fz) goto L_809E672;
L_809E65C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_809E65E: cyc -= 2; ADDS(r1, r1, 0x74u);
L_809E660: cyc -= 2; r0 = ldr16(r1 + 0);
L_809E662: cyc -= 2; SUBS(r0, r0, 0x1u);
L_809E664: cyc -= 2; w16(r1 + 0, r0);
L_809E666: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_809E668: cyc -= 2; CMP(r0, 0x0u);
L_809E66A: cyc -= 2; if (!fz) goto L_809E672;
L_809E66C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E66E: cyc -= 2; r14 = 0x809E672u;
L_809E670: cyc -= 2; { u32 t = r14 + 66; r14 = 0x809E673u; pc = t & ~1u; goto out; }
L_809E672: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E674u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8552(void)
{
    REGS();
    switch (pc) {
    case 0x809E674u: goto L_809E674;
    case 0x809E676u: goto L_809E676;
    case 0x809E678u: goto L_809E678;
    case 0x809E67Au: goto L_809E67A;
    case 0x809E67Cu: goto L_809E67C;
    case 0x809E67Eu: goto L_809E67E;
    case 0x809E680u: goto L_809E680;
    case 0x809E682u: goto L_809E682;
    case 0x809E684u: goto L_809E684;
    case 0x809E686u: goto L_809E686;
    case 0x809E688u: goto L_809E688;
    case 0x809E68Au: goto L_809E68A;
    case 0x809E68Cu: goto L_809E68C;
    case 0x809E68Eu: goto L_809E68E;
    case 0x809E690u: goto L_809E690;
    case 0x809E692u: goto L_809E692;
    case 0x809E694u: goto L_809E694;
    case 0x809E696u: goto L_809E696;
    case 0x809E698u: goto L_809E698;
    case 0x809E69Au: goto L_809E69A;
    case 0x809E69Cu: goto L_809E69C;
    case 0x809E69Eu: goto L_809E69E;
    case 0x809E6A0u: goto L_809E6A0;
    case 0x809E6A2u: goto L_809E6A2;
    case 0x809E6A4u: goto L_809E6A4;
    case 0x809E6A6u: goto L_809E6A6;
    case 0x809E6A8u: goto L_809E6A8;
    case 0x809E6AAu: goto L_809E6AA;
    case 0x809E6ACu: goto L_809E6AC;
    case 0x809E6AEu: goto L_809E6AE;
    case 0x809E6B0u: goto L_809E6B0;
    case 0x809E6B2u: goto L_809E6B2;
    default: goto bad;
    }
L_809E674: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_809E676: cyc -= 2; ADDS(r4, r0, 0x0u);
L_809E678: cyc -= 2; r14 = 0x809E67Cu;
L_809E67A: cyc -= 2; { u32 t = r14 + 672; r14 = 0x809E67Du; pc = t & ~1u; goto out; }
L_809E67C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E67E: cyc -= 2; r14 = 0x809E682u;
L_809E680: cyc -= 2; { u32 t = r14 + 82; r14 = 0x809E683u; pc = t & ~1u; goto out; }
L_809E682: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E684: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_809E686: cyc -= 2; r1 = rd8(r0 + 0);
L_809E688: cyc -= 2; r0 = 0x80u; NZ(r0);
L_809E68A: cyc -= 2; r0 &= r1; NZ(r0);
L_809E68C: cyc -= 2; CMP(r0, 0x0u);
L_809E68E: cyc -= 2; if (fz) goto L_809E696;
L_809E690: cyc -= 2; ADDS(r0, r4, 0x0u);
L_809E692: cyc -= 2; r14 = 0x809E696u;
L_809E694: cyc -= 2; { u32 t = r14 + 46; r14 = 0x809E697u; pc = t & ~1u; goto out; }
L_809E696: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_809E698: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_809E69A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_809E69C: cyc -= 2; w8(r0 + 12, r1);
L_809E69E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_809E6A0: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_809E6A2: cyc -= 2; r1 = rd8(r1 + 0);
L_809E6A4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_809E6A6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_809E6A8: cyc -= 2; ADDS(r2, r2, 0x74u);
L_809E6AA: cyc -= 2; w16(r2 + 0, r1);
L_809E6AC: cyc -= 2; r1 = rd8(r0 + 10);
L_809E6AE: cyc -= 2; r14 = 0x80036B2u;
L_809E6B0: cyc -= 2; { u32 t = r14 + 3142; r14 = 0x809E6B3u; pc = t & ~1u; goto out; }
L_809E6B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x809E6B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

