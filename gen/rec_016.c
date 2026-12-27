#include "rec.h"

void rec_4876(void)
{
    REGS();
    switch (pc) {
    case 0x80638DCu: goto L_80638DC;
    case 0x80638DEu: goto L_80638DE;
    case 0x80638E0u: goto L_80638E0;
    case 0x80638E2u: goto L_80638E2;
    case 0x80638E4u: goto L_80638E4;
    case 0x80638E6u: goto L_80638E6;
    case 0x80638E8u: goto L_80638E8;
    case 0x80638EAu: goto L_80638EA;
    case 0x80638ECu: goto L_80638EC;
    case 0x80638EEu: goto L_80638EE;
    case 0x80638F0u: goto L_80638F0;
    default: goto bad;
    }
L_80638DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80638DE: cyc -= 2; r1 = rd8(r0 + 14);
L_80638E0: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80638E2: cyc -= 2; w8(r0 + 14, r1);
L_80638E4: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80638E6: cyc -= 2; CMP(r1, 0x0u);
L_80638E8: cyc -= 2; if (!fz) goto L_80638F0;
L_80638EA: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80638EC: cyc -= 2; r14 = 0x807B8F0u;
L_80638EE: cyc -= 2; { u32 t = r14 + 3652; r14 = 0x80638F1u; pc = t & ~1u; goto out; }
L_80638F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80638F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4877(void)
{
    REGS();
    switch (pc) {
    case 0x80638F4u: goto L_80638F4;
    case 0x80638F6u: goto L_80638F6;
    case 0x80638F8u: goto L_80638F8;
    case 0x80638FAu: goto L_80638FA;
    case 0x80638FCu: goto L_80638FC;
    case 0x80638FEu: goto L_80638FE;
    case 0x8063900u: goto L_8063900;
    case 0x8063902u: goto L_8063902;
    case 0x8063904u: goto L_8063904;
    case 0x8063906u: goto L_8063906;
    case 0x8063908u: goto L_8063908;
    case 0x806390Au: goto L_806390A;
    case 0x806390Cu: goto L_806390C;
    case 0x806390Eu: goto L_806390E;
    case 0x8063910u: goto L_8063910;
    case 0x8063912u: goto L_8063912;
    default: goto bad;
    }
L_80638F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80638F6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80638F8: cyc -= 2; r0 = 0x2000050u;
L_80638FA: cyc -= 2; r1 = rd8(r0 + 0);
L_80638FC: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80638FE: cyc -= 2; r0 &= r1; NZ(r0);
L_8063900: cyc -= 2; CMP(r0, 0x0u);
L_8063902: cyc -= 2; if (!fz) goto L_8063912;
L_8063904: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8063906: cyc -= 2; w8(r2 + 12, r0);
L_8063908: cyc -= 2; r1 = rd8(r2 + 20);
L_806390A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_806390C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806390E: cyc -= 2; r14 = 0x8003912u;
L_8063910: cyc -= 2; { u32 t = r14 + 2534; r14 = 0x8063913u; pc = t & ~1u; goto out; }
L_8063912: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063914u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4878(void)
{
    REGS();
    switch (pc) {
    case 0x8063918u: goto L_8063918;
    case 0x806391Au: goto L_806391A;
    case 0x806391Cu: goto L_806391C;
    case 0x806391Eu: goto L_806391E;
    case 0x8063920u: goto L_8063920;
    case 0x8063922u: goto L_8063922;
    case 0x8063924u: goto L_8063924;
    case 0x8063926u: goto L_8063926;
    case 0x8063928u: goto L_8063928;
    case 0x806392Au: goto L_806392A;
    case 0x806392Cu: goto L_806392C;
    case 0x806392Eu: goto L_806392E;
    case 0x8063930u: goto L_8063930;
    case 0x8063932u: goto L_8063932;
    case 0x8063934u: goto L_8063934;
    case 0x8063936u: goto L_8063936;
    case 0x8063938u: goto L_8063938;
    case 0x806393Au: goto L_806393A;
    case 0x806393Cu: goto L_806393C;
    case 0x806393Eu: goto L_806393E;
    case 0x8063940u: goto L_8063940;
    case 0x8063942u: goto L_8063942;
    case 0x8063944u: goto L_8063944;
    case 0x8063946u: goto L_8063946;
    case 0x8063948u: goto L_8063948;
    case 0x806394Au: goto L_806394A;
    case 0x806394Cu: goto L_806394C;
    default: goto bad;
    }
L_8063918: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806391A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806391C: cyc -= 2; r0 = rd8(r4 + 9);
L_806391E: cyc -= 2; r1 = 0x15u; NZ(r1);
L_8063920: cyc -= 2; r0 ^= r1; NZ(r0);
L_8063922: cyc -= 2; SUBS(r1, 0u, r0);
L_8063924: cyc -= 2; r1 |= r0; NZ(r1);
L_8063926: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_8063928: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806392A: cyc -= 2; r0 = 0x810EC78u;
L_806392C: cyc -= 2; ADDS(r1, r1, r0);
L_806392E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063930: cyc -= 2; r14 = 0x806E934u;
L_8063932: cyc -= 2; { u32 t = r14 + 3832; r14 = 0x8063935u; pc = t & ~1u; goto out; }
L_8063934: cyc -= 2; CMP(r0, 0x0u);
L_8063936: cyc -= 2; if (fz) { pc = 0x80639A6u; goto out; }
L_8063938: cyc -= 2; r0 = rd8(r4 + 12);
L_806393A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806393C: cyc -= 2; w8(r4 + 12, r0);
L_806393E: cyc -= 2; r1 = rd8(r4 + 14);
L_8063940: cyc -= 2; CMP(r1, 0x0u);
L_8063942: cyc -= 2; if (fz) { pc = 0x8063954u; goto out; }
L_8063944: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8063946: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8063948: cyc -= 2; r0 = 0x8u; NZ(r0);
L_806394A: cyc -= 2; w8(r1 + 0, r0);
L_806394C: cyc -= 2; { pc = 0x806395Au; goto out; }
    pc = 0x806394Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4879(void)
{
    REGS();
    switch (pc) {
    case 0x8063954u: goto L_8063954;
    case 0x8063956u: goto L_8063956;
    case 0x8063958u: goto L_8063958;
    case 0x806395Au: goto L_806395A;
    case 0x806395Cu: goto L_806395C;
    case 0x806395Eu: goto L_806395E;
    case 0x8063960u: goto L_8063960;
    case 0x8063962u: goto L_8063962;
    case 0x8063964u: goto L_8063964;
    case 0x8063966u: goto L_8063966;
    case 0x8063968u: goto L_8063968;
    case 0x806396Au: goto L_806396A;
    case 0x806396Cu: goto L_806396C;
    case 0x806396Eu: goto L_806396E;
    case 0x8063970u: goto L_8063970;
    case 0x8063972u: goto L_8063972;
    case 0x8063974u: goto L_8063974;
    case 0x8063976u: goto L_8063976;
    case 0x8063978u: goto L_8063978;
    case 0x806397Au: goto L_806397A;
    case 0x806397Cu: goto L_806397C;
    case 0x806397Eu: goto L_806397E;
    case 0x8063980u: goto L_8063980;
    case 0x8063982u: goto L_8063982;
    case 0x8063984u: goto L_8063984;
    case 0x8063986u: goto L_8063986;
    case 0x8063988u: goto L_8063988;
    case 0x806398Au: goto L_806398A;
    case 0x806398Cu: goto L_806398C;
    case 0x806398Eu: goto L_806398E;
    case 0x8063990u: goto L_8063990;
    case 0x8063992u: goto L_8063992;
    case 0x8063994u: goto L_8063994;
    case 0x8063996u: goto L_8063996;
    case 0x8063998u: goto L_8063998;
    case 0x806399Au: goto L_806399A;
    case 0x806399Cu: goto L_806399C;
    case 0x806399Eu: goto L_806399E;
    case 0x80639A0u: goto L_80639A0;
    case 0x80639A2u: goto L_80639A2;
    case 0x80639A4u: goto L_80639A4;
    case 0x80639A6u: goto L_80639A6;
    default: goto bad;
    }
L_8063954: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063956: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8063958: cyc -= 2; w8(r0 + 0, r1);
L_806395A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806395C: cyc -= 2; w8(r4 + 14, r0);
L_806395E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063960: cyc -= 2; r14 = 0x8059964u;
L_8063962: cyc -= 2; { u32 t = r14 + 3576; r14 = 0x8063965u; pc = t & ~1u; goto out; }
L_8063964: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8063966: cyc -= 2; CMP(r2, 0x0u);
L_8063968: cyc -= 2; if (!fz) goto L_806397A;
L_806396A: cyc -= 2; r0 = ldr16(r4 + 46);
L_806396C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806396E: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8063970: cyc -= 2; w16(r1 + 0, r0);
L_8063972: cyc -= 2; r0 = ldr16(r4 + 50);
L_8063974: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8063976: cyc -= 2; w16(r1 + 0, r0);
L_8063978: cyc -= 2; goto L_8063986;
L_806397A: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_806397C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806397E: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8063980: cyc -= 2; w16(r0 + 0, r1);
L_8063982: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8063984: cyc -= 2; w16(r0 + 0, r2);
L_8063986: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8063988: cyc -= 2; ADDS(r1, r1, 0x71u);
L_806398A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806398C: cyc -= 2; w8(r1 + 0, r0);
L_806398E: cyc -= 2; SUBS(r1, r1, 0x39u);
L_8063990: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8063992: cyc -= 2; w8(r1 + 0, r0);
L_8063994: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063996: cyc -= 2; r14 = 0x801699Au;
L_8063998: cyc -= 2; { u32 t = r14 + 174; r14 = 0x806399Bu; pc = t & ~1u; goto out; }
L_806399A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806399C: cyc -= 2; r14 = 0x807C9A0u;
L_806399E: cyc -= 2; { u32 t = r14 + 3560; r14 = 0x80639A1u; pc = t & ~1u; goto out; }
L_80639A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80639A2: cyc -= 2; r14 = 0x80639A6u;
L_80639A4: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80639A7u; pc = t & ~1u; goto out; }
L_80639A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80639A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4880(void)
{
    REGS();
    switch (pc) {
    case 0x80639A8u: goto L_80639A8;
    case 0x80639AAu: goto L_80639AA;
    case 0x80639ACu: goto L_80639AC;
    case 0x80639AEu: goto L_80639AE;
    case 0x80639B0u: goto L_80639B0;
    case 0x80639B2u: goto L_80639B2;
    case 0x80639B4u: goto L_80639B4;
    case 0x80639B6u: goto L_80639B6;
    case 0x80639B8u: goto L_80639B8;
    case 0x80639BAu: goto L_80639BA;
    case 0x80639BCu: goto L_80639BC;
    case 0x80639BEu: goto L_80639BE;
    case 0x80639C0u: goto L_80639C0;
    case 0x80639C2u: goto L_80639C2;
    case 0x80639C4u: goto L_80639C4;
    case 0x80639C6u: goto L_80639C6;
    case 0x80639C8u: goto L_80639C8;
    case 0x80639CAu: goto L_80639CA;
    case 0x80639CCu: goto L_80639CC;
    case 0x80639CEu: goto L_80639CE;
    case 0x80639D0u: goto L_80639D0;
    case 0x80639D2u: goto L_80639D2;
    case 0x80639D4u: goto L_80639D4;
    case 0x80639D6u: goto L_80639D6;
    case 0x80639D8u: goto L_80639D8;
    case 0x80639DAu: goto L_80639DA;
    case 0x80639DCu: goto L_80639DC;
    case 0x80639DEu: goto L_80639DE;
    case 0x80639E0u: goto L_80639E0;
    case 0x80639E2u: goto L_80639E2;
    case 0x80639E4u: goto L_80639E4;
    case 0x80639E6u: goto L_80639E6;
    case 0x80639E8u: goto L_80639E8;
    case 0x80639EAu: goto L_80639EA;
    case 0x80639ECu: goto L_80639EC;
    case 0x80639EEu: goto L_80639EE;
    case 0x80639F0u: goto L_80639F0;
    case 0x80639F2u: goto L_80639F2;
    case 0x80639F4u: goto L_80639F4;
    case 0x80639F6u: goto L_80639F6;
    case 0x80639F8u: goto L_80639F8;
    case 0x80639FAu: goto L_80639FA;
    default: goto bad;
    }
L_80639A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80639AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80639AC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80639AE: cyc -= 2; r14 = 0x807C9B2u;
L_80639B0: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x80639B3u; pc = t & ~1u; goto out; }
L_80639B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80639B4: cyc -= 2; r14 = 0x807C9B8u;
L_80639B6: cyc -= 2; { u32 t = r14 + 3664; r14 = 0x80639B9u; pc = t & ~1u; goto out; }
L_80639B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80639BA: cyc -= 2; r14 = 0x80039BEu;
L_80639BC: cyc -= 2; { u32 t = r14 + 2382; r14 = 0x80639BFu; pc = t & ~1u; goto out; }
L_80639BE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80639C0: cyc -= 2; ADDS(r2, r2, 0x39u);
L_80639C2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80639C4: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80639C6: cyc -= 2; CMP(r0, 0x0u);
L_80639C8: cyc -= 2; if (fz) goto L_80639FA;
L_80639CA: cyc -= 2; r0 = rd8(r4 + 12);
L_80639CC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80639CE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80639D0: cyc -= 2; w8(r4 + 12, r0);
L_80639D2: cyc -= 2; w8(r2 + 0, r1);
L_80639D4: cyc -= 2; r1 = 0x3001160u;
L_80639D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80639D8: cyc -= 2; r14 = 0x80039DCu;
L_80639DA: cyc -= 2; { u32 t = r14 + 3200; r14 = 0x80639DDu; pc = t & ~1u; goto out; }
L_80639DC: cyc -= 2; r14 = 0x806E9E0u;
L_80639DE: cyc -= 2; { u32 t = r14 + 1540; r14 = 0x80639E1u; pc = t & ~1u; goto out; }
L_80639E0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80639E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80639E4: cyc -= 2; ADDS(r0, r0, 0x70u);
L_80639E6: cyc -= 2; r0 = rd8(r0 + 0);
L_80639E8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80639EA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80639EC: cyc -= 2; ADDS(r1, r1, r0);
L_80639EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80639F0: cyc -= 2; r14 = 0x80039F4u;
L_80639F2: cyc -= 2; { u32 t = r14 + 2308; r14 = 0x80639F5u; pc = t & ~1u; goto out; }
L_80639F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80639F6: cyc -= 2; r14 = 0x80639FAu;
L_80639F8: cyc -= 2; { u32 t = r14 + 1206; r14 = 0x80639FBu; pc = t & ~1u; goto out; }
L_80639FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80639FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4881(void)
{
    REGS();
    switch (pc) {
    case 0x8063A00u: goto L_8063A00;
    case 0x8063A02u: goto L_8063A02;
    case 0x8063A04u: goto L_8063A04;
    case 0x8063A06u: goto L_8063A06;
    case 0x8063A08u: goto L_8063A08;
    case 0x8063A0Au: goto L_8063A0A;
    case 0x8063A0Cu: goto L_8063A0C;
    case 0x8063A0Eu: goto L_8063A0E;
    case 0x8063A10u: goto L_8063A10;
    case 0x8063A12u: goto L_8063A12;
    case 0x8063A14u: goto L_8063A14;
    case 0x8063A16u: goto L_8063A16;
    case 0x8063A18u: goto L_8063A18;
    case 0x8063A1Au: goto L_8063A1A;
    case 0x8063A1Cu: goto L_8063A1C;
    case 0x8063A1Eu: goto L_8063A1E;
    case 0x8063A20u: goto L_8063A20;
    case 0x8063A22u: goto L_8063A22;
    case 0x8063A24u: goto L_8063A24;
    case 0x8063A26u: goto L_8063A26;
    case 0x8063A28u: goto L_8063A28;
    case 0x8063A2Au: goto L_8063A2A;
    case 0x8063A2Cu: goto L_8063A2C;
    case 0x8063A2Eu: goto L_8063A2E;
    default: goto bad;
    }
L_8063A00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8063A02: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8063A04: cyc -= 2; r0 = 0x2000050u;
L_8063A06: cyc -= 2; r1 = rd8(r0 + 0);
L_8063A08: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8063A0A: cyc -= 2; r0 &= r1; NZ(r0);
L_8063A0C: cyc -= 2; CMP(r0, 0x0u);
L_8063A0E: cyc -= 2; if (!fz) goto L_8063A2E;
L_8063A10: cyc -= 2; r0 = rd8(r2 + 12);
L_8063A12: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8063A14: cyc -= 2; w8(r2 + 12, r0);
L_8063A16: cyc -= 2; r1 = rd8(r2 + 20);
L_8063A18: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8063A1A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8063A1C: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8063A1E: cyc -= 2; r0 = rd8(r0 + 0);
L_8063A20: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8063A22: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8063A24: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8063A26: cyc -= 2; ADDS(r1, r1, r0);
L_8063A28: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8063A2A: cyc -= 2; r14 = 0x8003A2Eu;
L_8063A2C: cyc -= 2; { u32 t = r14 + 2250; r14 = 0x8063A2Fu; pc = t & ~1u; goto out; }
L_8063A2E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063A30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4882(void)
{
    REGS();
    switch (pc) {
    case 0x8063A34u: goto L_8063A34;
    case 0x8063A36u: goto L_8063A36;
    case 0x8063A38u: goto L_8063A38;
    case 0x8063A3Au: goto L_8063A3A;
    case 0x8063A3Cu: goto L_8063A3C;
    case 0x8063A3Eu: goto L_8063A3E;
    case 0x8063A40u: goto L_8063A40;
    case 0x8063A42u: goto L_8063A42;
    case 0x8063A44u: goto L_8063A44;
    case 0x8063A46u: goto L_8063A46;
    case 0x8063A48u: goto L_8063A48;
    case 0x8063A4Au: goto L_8063A4A;
    case 0x8063A4Cu: goto L_8063A4C;
    case 0x8063A4Eu: goto L_8063A4E;
    case 0x8063A50u: goto L_8063A50;
    case 0x8063A52u: goto L_8063A52;
    case 0x8063A54u: goto L_8063A54;
    case 0x8063A56u: goto L_8063A56;
    case 0x8063A58u: goto L_8063A58;
    case 0x8063A5Au: goto L_8063A5A;
    case 0x8063A5Cu: goto L_8063A5C;
    case 0x8063A5Eu: goto L_8063A5E;
    case 0x8063A60u: goto L_8063A60;
    case 0x8063A62u: goto L_8063A62;
    case 0x8063A64u: goto L_8063A64;
    case 0x8063A66u: goto L_8063A66;
    case 0x8063A68u: goto L_8063A68;
    case 0x8063A6Au: goto L_8063A6A;
    case 0x8063A6Cu: goto L_8063A6C;
    case 0x8063A6Eu: goto L_8063A6E;
    case 0x8063A70u: goto L_8063A70;
    case 0x8063A72u: goto L_8063A72;
    case 0x8063A74u: goto L_8063A74;
    case 0x8063A76u: goto L_8063A76;
    case 0x8063A78u: goto L_8063A78;
    case 0x8063A7Au: goto L_8063A7A;
    case 0x8063A7Cu: goto L_8063A7C;
    case 0x8063A7Eu: goto L_8063A7E;
    case 0x8063A80u: goto L_8063A80;
    case 0x8063A82u: goto L_8063A82;
    case 0x8063A84u: goto L_8063A84;
    case 0x8063A86u: goto L_8063A86;
    case 0x8063A88u: goto L_8063A88;
    case 0x8063A8Au: goto L_8063A8A;
    case 0x8063A8Cu: goto L_8063A8C;
    case 0x8063A8Eu: goto L_8063A8E;
    case 0x8063A90u: goto L_8063A90;
    case 0x8063A92u: goto L_8063A92;
    case 0x8063A94u: goto L_8063A94;
    case 0x8063A96u: goto L_8063A96;
    case 0x8063A98u: goto L_8063A98;
    case 0x8063A9Au: goto L_8063A9A;
    case 0x8063A9Cu: goto L_8063A9C;
    case 0x8063A9Eu: goto L_8063A9E;
    case 0x8063AA0u: goto L_8063AA0;
    case 0x8063AA2u: goto L_8063AA2;
    case 0x8063AA4u: goto L_8063AA4;
    case 0x8063AA6u: goto L_8063AA6;
    case 0x8063AA8u: goto L_8063AA8;
    case 0x8063AAAu: goto L_8063AAA;
    case 0x8063AACu: goto L_8063AAC;
    case 0x8063AAEu: goto L_8063AAE;
    case 0x8063AB0u: goto L_8063AB0;
    case 0x8063AB2u: goto L_8063AB2;
    case 0x8063AB4u: goto L_8063AB4;
    case 0x8063AB6u: goto L_8063AB6;
    default: goto bad;
    }
L_8063A34: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8063A36: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8063A38: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8063A3A: cyc -= 2; r1 = rd8(r0 + 0);
L_8063A3C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8063A3E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8063A40: cyc -= 2; r2 &= r1; NZ(r2);
L_8063A42: cyc -= 2; r3 = rd8(r6 + 30);
L_8063A44: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8063A46: cyc -= 2; r5 &= r3; NZ(r5);
L_8063A48: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8063A4A: cyc -= 2; ADDS(r1, r1, 0x5Bu);
L_8063A4C: cyc -= 2; r1 = rd8(r1 + 0);
L_8063A4E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8063A50: cyc -= 2; r4 &= r1; NZ(r4);
L_8063A52: cyc -= 2; r0 = rd8(r6 + 9);
L_8063A54: cyc -= 2; CMP(r0, 0x15u);
L_8063A56: cyc -= 2; if (!fz) goto L_8063A74;
L_8063A58: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8063A5A: cyc -= 2; r0 &= r3; NZ(r0);
L_8063A5C: cyc -= 2; CMP(r0, 0x0u);
L_8063A5E: cyc -= 2; if (fz) goto L_8063A6A;
L_8063A60: cyc -= 2; ADDS(r5, r5, 0x21u);
L_8063A62: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8063A64: cyc -= 2; SUBS(r2, 0u, r2);
L_8063A66: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8063A68: cyc -= 2; goto L_8063A7E;
L_8063A6A: cyc -= 2; ADDS(r2, r2, 0x19u);
L_8063A6C: cyc -= 2; CMP(r4, 0x0u);
L_8063A6E: cyc -= 2; if (fz) goto L_8063A7E;
L_8063A70: cyc -= 2; ADDS(r4, r4, 0x1Fu);
L_8063A72: cyc -= 2; goto L_8063A7E;
L_8063A74: cyc -= 2; ADDS(r2, r2, 0x46u);
L_8063A76: cyc -= 2; ADDS(r5, r5, 0x2Du);
L_8063A78: cyc -= 2; CMP(r4, 0x0u);
L_8063A7A: cyc -= 2; if (fz) goto L_8063A7E;
L_8063A7C: cyc -= 2; ADDS(r4, r4, 0x4Cu);
L_8063A7E: cyc -= 2; SUBS(r4, r4, 0x1u);
L_8063A80: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8063A82: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8063A84: cyc -= 2; r14 = 0x806EA88u;
L_8063A86: cyc -= 2; { u32 t = r14 + 3864; r14 = 0x8063A89u; pc = t & ~1u; goto out; }
L_8063A88: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8063A8A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8063A8C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8063A8E: cyc -= 2; r14 = 0x806EA92u;
L_8063A90: cyc -= 2; { u32 t = r14 + 3854; r14 = 0x8063A93u; pc = t & ~1u; goto out; }
L_8063A92: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8063A94: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8063A96: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8063A98: cyc -= 2; r14 = 0x806EA9Cu;
L_8063A9A: cyc -= 2; { u32 t = r14 + 3844; r14 = 0x8063A9Du; pc = t & ~1u; goto out; }
L_8063A9C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8063A9E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8063AA0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8063AA2: cyc -= 2; r14 = 0x806EAA6u;
L_8063AA4: cyc -= 2; { u32 t = r14 + 3874; r14 = 0x8063AA7u; pc = t & ~1u; goto out; }
L_8063AA6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8063AA8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8063AAA: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8063AAC: cyc -= 2; r14 = 0x806EAB0u;
L_8063AAE: cyc -= 2; { u32 t = r14 + 3944; r14 = 0x8063AB1u; pc = t & ~1u; goto out; }
L_8063AB0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8063AB2: cyc -= 2; r14 = 0x806EAB6u;
L_8063AB4: cyc -= 2; { u32 t = r14 + 3990; r14 = 0x8063AB7u; pc = t & ~1u; goto out; }
L_8063AB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063AB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4883(void)
{
    REGS();
    switch (pc) {
    case 0x8063AB8u: goto L_8063AB8;
    case 0x8063ABAu: goto L_8063ABA;
    case 0x8063ABCu: goto L_8063ABC;
    case 0x8063ABEu: goto L_8063ABE;
    case 0x8063AC0u: goto L_8063AC0;
    case 0x8063AC2u: goto L_8063AC2;
    case 0x8063AC4u: goto L_8063AC4;
    default: goto bad;
    }
L_8063AB8: cyc -= 2; r0 = 0x2034350u;
L_8063ABA: cyc -= 2; r2 = ldr32(r0 + 104);
L_8063ABC: cyc -= 2; SUBS(r0, 0u, r2);
L_8063ABE: cyc -= 2; r0 |= r2; NZ(r0);
L_8063AC0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_8063AC2: cyc -= 2; w32(r1 + 20, r0);
L_8063AC4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8063AC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4884(void)
{
    REGS();
    switch (pc) {
    case 0x8063ACCu: goto L_8063ACC;
    case 0x8063ACEu: goto L_8063ACE;
    case 0x8063AD0u: goto L_8063AD0;
    case 0x8063AD2u: goto L_8063AD2;
    default: goto bad;
    }
L_8063ACC: cyc -= 2; r1 = 0x30010A0u;
L_8063ACE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8063AD0: cyc -= 2; w8(r1 + 8, r0);
L_8063AD2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8063AD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4885(void)
{
    REGS();
    switch (pc) {
    case 0x8063AD8u: goto L_8063AD8;
    case 0x8063ADAu: goto L_8063ADA;
    case 0x8063ADCu: goto L_8063ADC;
    case 0x8063ADEu: goto L_8063ADE;
    case 0x8063AE0u: goto L_8063AE0;
    case 0x8063AE2u: goto L_8063AE2;
    case 0x8063AE4u: goto L_8063AE4;
    case 0x8063AE6u: goto L_8063AE6;
    case 0x8063AE8u: goto L_8063AE8;
    case 0x8063AEAu: goto L_8063AEA;
    case 0x8063AECu: goto L_8063AEC;
    case 0x8063AEEu: goto L_8063AEE;
    case 0x8063AF0u: goto L_8063AF0;
    case 0x8063AF2u: goto L_8063AF2;
    case 0x8063AF4u: goto L_8063AF4;
    case 0x8063AF6u: goto L_8063AF6;
    case 0x8063AF8u: goto L_8063AF8;
    case 0x8063AFAu: goto L_8063AFA;
    case 0x8063AFCu: goto L_8063AFC;
    case 0x8063AFEu: goto L_8063AFE;
    case 0x8063B00u: goto L_8063B00;
    case 0x8063B02u: goto L_8063B02;
    case 0x8063B04u: goto L_8063B04;
    case 0x8063B06u: goto L_8063B06;
    case 0x8063B08u: goto L_8063B08;
    case 0x8063B0Au: goto L_8063B0A;
    case 0x8063B0Cu: goto L_8063B0C;
    case 0x8063B0Eu: goto L_8063B0E;
    case 0x8063B10u: goto L_8063B10;
    case 0x8063B12u: goto L_8063B12;
    case 0x8063B14u: goto L_8063B14;
    case 0x8063B16u: goto L_8063B16;
    case 0x8063B18u: goto L_8063B18;
    case 0x8063B1Au: goto L_8063B1A;
    case 0x8063B1Cu: goto L_8063B1C;
    case 0x8063B1Eu: goto L_8063B1E;
    case 0x8063B20u: goto L_8063B20;
    case 0x8063B22u: goto L_8063B22;
    case 0x8063B24u: goto L_8063B24;
    case 0x8063B26u: goto L_8063B26;
    case 0x8063B28u: goto L_8063B28;
    case 0x8063B2Au: goto L_8063B2A;
    case 0x8063B2Cu: goto L_8063B2C;
    case 0x8063B2Eu: goto L_8063B2E;
    case 0x8063B30u: goto L_8063B30;
    case 0x8063B32u: goto L_8063B32;
    case 0x8063B34u: goto L_8063B34;
    case 0x8063B36u: goto L_8063B36;
    case 0x8063B38u: goto L_8063B38;
    case 0x8063B3Au: goto L_8063B3A;
    case 0x8063B3Cu: goto L_8063B3C;
    case 0x8063B3Eu: goto L_8063B3E;
    case 0x8063B40u: goto L_8063B40;
    case 0x8063B42u: goto L_8063B42;
    case 0x8063B44u: goto L_8063B44;
    case 0x8063B46u: goto L_8063B46;
    case 0x8063B48u: goto L_8063B48;
    case 0x8063B4Au: goto L_8063B4A;
    case 0x8063B4Cu: goto L_8063B4C;
    case 0x8063B4Eu: goto L_8063B4E;
    case 0x8063B50u: goto L_8063B50;
    case 0x8063B52u: goto L_8063B52;
    case 0x8063B54u: goto L_8063B54;
    case 0x8063B56u: goto L_8063B56;
    case 0x8063B58u: goto L_8063B58;
    case 0x8063B5Au: goto L_8063B5A;
    case 0x8063B5Cu: goto L_8063B5C;
    case 0x8063B5Eu: goto L_8063B5E;
    case 0x8063B60u: goto L_8063B60;
    case 0x8063B62u: goto L_8063B62;
    case 0x8063B64u: goto L_8063B64;
    case 0x8063B66u: goto L_8063B66;
    case 0x8063B68u: goto L_8063B68;
    case 0x8063B6Au: goto L_8063B6A;
    case 0x8063B6Cu: goto L_8063B6C;
    case 0x8063B6Eu: goto L_8063B6E;
    case 0x8063B70u: goto L_8063B70;
    case 0x8063B72u: goto L_8063B72;
    case 0x8063B74u: goto L_8063B74;
    case 0x8063B76u: goto L_8063B76;
    case 0x8063B78u: goto L_8063B78;
    case 0x8063B7Au: goto L_8063B7A;
    case 0x8063B7Cu: goto L_8063B7C;
    case 0x8063B7Eu: goto L_8063B7E;
    case 0x8063B80u: goto L_8063B80;
    case 0x8063B82u: goto L_8063B82;
    case 0x8063B84u: goto L_8063B84;
    case 0x8063B86u: goto L_8063B86;
    case 0x8063B88u: goto L_8063B88;
    case 0x8063B8Au: goto L_8063B8A;
    case 0x8063B8Cu: goto L_8063B8C;
    case 0x8063B8Eu: goto L_8063B8E;
    case 0x8063B90u: goto L_8063B90;
    case 0x8063B92u: goto L_8063B92;
    case 0x8063B94u: goto L_8063B94;
    case 0x8063B96u: goto L_8063B96;
    case 0x8063B98u: goto L_8063B98;
    case 0x8063B9Au: goto L_8063B9A;
    case 0x8063B9Cu: goto L_8063B9C;
    case 0x8063B9Eu: goto L_8063B9E;
    case 0x8063BA0u: goto L_8063BA0;
    case 0x8063BA2u: goto L_8063BA2;
    case 0x8063BA4u: goto L_8063BA4;
    case 0x8063BA6u: goto L_8063BA6;
    case 0x8063BA8u: goto L_8063BA8;
    case 0x8063BAAu: goto L_8063BAA;
    case 0x8063BACu: goto L_8063BAC;
    case 0x8063BAEu: goto L_8063BAE;
    case 0x8063BB0u: goto L_8063BB0;
    case 0x8063BB2u: goto L_8063BB2;
    case 0x8063BB4u: goto L_8063BB4;
    case 0x8063BB6u: goto L_8063BB6;
    case 0x8063BB8u: goto L_8063BB8;
    case 0x8063BBAu: goto L_8063BBA;
    case 0x8063BBCu: goto L_8063BBC;
    case 0x8063BBEu: goto L_8063BBE;
    case 0x8063BC0u: goto L_8063BC0;
    case 0x8063BC2u: goto L_8063BC2;
    case 0x8063BC4u: goto L_8063BC4;
    case 0x8063BC6u: goto L_8063BC6;
    case 0x8063BC8u: goto L_8063BC8;
    case 0x8063BCAu: goto L_8063BCA;
    case 0x8063BCCu: goto L_8063BCC;
    case 0x8063BCEu: goto L_8063BCE;
    case 0x8063BD0u: goto L_8063BD0;
    case 0x8063BD2u: goto L_8063BD2;
    case 0x8063BD4u: goto L_8063BD4;
    case 0x8063BD6u: goto L_8063BD6;
    case 0x8063BD8u: goto L_8063BD8;
    case 0x8063BDAu: goto L_8063BDA;
    case 0x8063BDCu: goto L_8063BDC;
    case 0x8063BDEu: goto L_8063BDE;
    case 0x8063BE0u: goto L_8063BE0;
    case 0x8063BE2u: goto L_8063BE2;
    case 0x8063BE4u: goto L_8063BE4;
    case 0x8063BE6u: goto L_8063BE6;
    case 0x8063BE8u: goto L_8063BE8;
    case 0x8063BEAu: goto L_8063BEA;
    case 0x8063BECu: goto L_8063BEC;
    case 0x8063BEEu: goto L_8063BEE;
    case 0x8063BF0u: goto L_8063BF0;
    case 0x8063BF2u: goto L_8063BF2;
    case 0x8063BF4u: goto L_8063BF4;
    case 0x8063BF6u: goto L_8063BF6;
    case 0x8063BF8u: goto L_8063BF8;
    case 0x8063BFAu: goto L_8063BFA;
    case 0x8063BFCu: goto L_8063BFC;
    case 0x8063BFEu: goto L_8063BFE;
    case 0x8063C00u: goto L_8063C00;
    case 0x8063C02u: goto L_8063C02;
    default: goto bad;
    }
L_8063AD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8063ADA: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8063ADC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8063ADE: cyc -= 2; w32(r2 + 4, r1);
L_8063AE0: cyc -= 2; r0 = rd8(r0 + 11);
L_8063AE2: cyc -= 2; CMP(r0, 0x12u);
L_8063AE4: cyc -= 2; if (fz) goto L_8063AFA;
L_8063AE6: cyc -= 2; CMP(r0, 0x12u);
L_8063AE8: cyc -= 2; if (!fz && fn == fv) goto L_8063AF0;
L_8063AEA: cyc -= 2; CMP(r0, 0x11u);
L_8063AEC: cyc -= 2; if (fz) goto L_8063AF6;
L_8063AEE: cyc -= 2; goto L_8063B02;
L_8063AF0: cyc -= 2; CMP(r0, 0x13u);
L_8063AF2: cyc -= 2; if (fz) goto L_8063AFE;
L_8063AF4: cyc -= 2; goto L_8063B02;
L_8063AF6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8063AF8: cyc -= 2; goto L_8063B00;
L_8063AFA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8063AFC: cyc -= 2; goto L_8063B00;
L_8063AFE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8063B00: cyc -= 2; w32(r2 + 4, r0);
L_8063B02: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8063B04: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8063B06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8063B08: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8063B0A: cyc -= 2; r0 = rd8(r5 + 24);
L_8063B0C: cyc -= 2; CMP(r0, 0x0u);
L_8063B0E: cyc -= 2; if (!fz) goto L_8063B70;
L_8063B10: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8063B12: cyc -= 2; w8(r5 + 24, r0);
L_8063B14: cyc -= 2; r14 = 0x8000B18u;
L_8063B16: cyc -= 2; { u32 t = r14 + 896; r14 = 0x8063B19u; pc = t & ~1u; goto out; }
L_8063B18: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8063B1A: cyc -= 2; r0 &= r1; NZ(r0);
L_8063B1C: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8063B1E: cyc -= 2; w16(r5 + 18, r0);
L_8063B20: cyc -= 2; r14 = 0x8000B24u;
L_8063B22: cyc -= 2; { u32 t = r14 + 884; r14 = 0x8063B25u; pc = t & ~1u; goto out; }
L_8063B24: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8063B26: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8063B28: cyc -= 2; r1 &= r0; NZ(r1);
L_8063B2A: cyc -= 2; r0 = rd8(r4 + 21);
L_8063B2C: cyc -= 2; CMP(r0, 0x8u);
L_8063B2E: cyc -= 2; if (fz) goto L_8063B4C;
L_8063B30: cyc -= 2; CMP(r0, 0x8u);
L_8063B32: cyc -= 2; if (!fz && fn == fv) goto L_8063B3A;
L_8063B34: cyc -= 2; CMP(r0, 0x0u);
L_8063B36: cyc -= 2; if (fz) goto L_8063B44;
L_8063B38: cyc -= 2; goto L_8063B62;
L_8063B3A: cyc -= 2; CMP(r0, 0x10u);
L_8063B3C: cyc -= 2; if (fz) goto L_8063B54;
L_8063B3E: cyc -= 2; CMP(r0, 0x18u);
L_8063B40: cyc -= 2; if (fz) goto L_8063B5C;
L_8063B42: cyc -= 2; goto L_8063B62;
L_8063B44: cyc -= 2; CMP(r1, 0x10u);
L_8063B46: cyc -= 2; if (!fz) goto L_8063B62;
L_8063B48: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8063B4A: cyc -= 2; goto L_8063B62;
L_8063B4C: cyc -= 2; CMP(r1, 0x18u);
L_8063B4E: cyc -= 2; if (!fz) goto L_8063B62;
L_8063B50: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8063B52: cyc -= 2; goto L_8063B62;
L_8063B54: cyc -= 2; CMP(r1, 0x0u);
L_8063B56: cyc -= 2; if (!fz) goto L_8063B62;
L_8063B58: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8063B5A: cyc -= 2; goto L_8063B62;
L_8063B5C: cyc -= 2; CMP(r1, 0x8u);
L_8063B5E: cyc -= 2; if (!fz) goto L_8063B62;
L_8063B60: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8063B62: cyc -= 2; w8(r4 + 21, r1);
L_8063B64: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8063B66: cyc -= 2; r14 = 0x806EB6Au;
L_8063B68: cyc -= 2; { u32 t = r14 + 1158; r14 = 0x8063B6Bu; pc = t & ~1u; goto out; }
L_8063B6A: cyc -= 2; w8(r4 + 20, r0);
L_8063B6C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8063B6E: cyc -= 2; w16(r4 + 36, r0);
L_8063B70: cyc -= 2; r0 = rd8(r4 + 20);
L_8063B72: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_8063B74: cyc -= 2; ADDS(r1, r2, 0x4u);
L_8063B76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063B78: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8063B7A: cyc -= 2; r0 = rd8(r0 + 0);
L_8063B7C: cyc -= 2; CMP(r1, r0);
L_8063B7E: cyc -= 2; if (fz) goto L_8063B92;
L_8063B80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063B82: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8063B84: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8063B86: cyc -= 2; r1 = ldrsb(r0 + r1);
L_8063B88: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8063B8A: cyc -= 2; ADDS(r1, r2, r1);
L_8063B8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063B8E: cyc -= 2; r14 = 0x8003B92u;
L_8063B90: cyc -= 2; { u32 t = r14 + 1894; r14 = 0x8063B93u; pc = t & ~1u; goto out; }
L_8063B92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063B94: cyc -= 2; r14 = 0x80ADB98u;
L_8063B96: cyc -= 2; { u32 t = r14 + 2384; r14 = 0x8063B99u; pc = t & ~1u; goto out; }
L_8063B98: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8063B9A: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8063B9C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8063B9E: cyc -= 2; ADDS(r2, r2, 0x68u);
L_8063BA0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8063BA2: cyc -= 2; r0 = ldrsh(r2 + r3);
L_8063BA4: cyc -= 2; SUBS(r1, r1, r0);
L_8063BA6: cyc -= 2; CMP(r1, 0x10u);
L_8063BA8: cyc -= 2; if (fz || fn != fv) goto L_8063BB4;
L_8063BAA: cyc -= 2; r0 = ldr16(r2 + 0);
L_8063BAC: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8063BAE: cyc -= 2; w16(r4 + 46, r0);
L_8063BB0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8063BB2: cyc -= 2; w16(r5 + 18, r0);
L_8063BB4: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8063BB6: cyc -= 2; SUBS(r3, 0u, r3);
L_8063BB8: cyc -= 2; CMP(r1, r3);
L_8063BBA: cyc -= 2; if (fn == fv) goto L_8063BC6;
L_8063BBC: cyc -= 2; r0 = ldr16(r2 + 0);
L_8063BBE: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8063BC0: cyc -= 2; w16(r4 + 46, r0);
L_8063BC2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8063BC4: cyc -= 2; w16(r5 + 18, r0);
L_8063BC6: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8063BC8: cyc -= 2; r1 = ldrsh(r4 + r6);
L_8063BCA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8063BCC: cyc -= 2; ADDS(r2, r2, 0x6Au);
L_8063BCE: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8063BD0: cyc -= 2; r0 = ldrsh(r2 + r6);
L_8063BD2: cyc -= 2; SUBS(r1, r1, r0);
L_8063BD4: cyc -= 2; CMP(r1, 0x10u);
L_8063BD6: cyc -= 2; if (fz || fn != fv) goto L_8063BE2;
L_8063BD8: cyc -= 2; r0 = ldr16(r2 + 0);
L_8063BDA: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8063BDC: cyc -= 2; w16(r4 + 50, r0);
L_8063BDE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8063BE0: cyc -= 2; w16(r5 + 18, r0);
L_8063BE2: cyc -= 2; CMP(r1, r3);
L_8063BE4: cyc -= 2; if (fn == fv) goto L_8063BF0;
L_8063BE6: cyc -= 2; r0 = ldr16(r2 + 0);
L_8063BE8: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8063BEA: cyc -= 2; w16(r4 + 50, r0);
L_8063BEC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8063BEE: cyc -= 2; w16(r5 + 18, r0);
L_8063BF0: cyc -= 2; r0 = ldr16(r5 + 18);
L_8063BF2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8063BF4: cyc -= 2; w16(r5 + 18, r0);
L_8063BF6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8063BF8: cyc -= 2; CMP(r0, 0x0u);
L_8063BFA: cyc -= 2; if (fz) goto L_8063C02;
L_8063BFC: cyc -= 2; r1 = 0x2033280u;
L_8063BFE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8063C00: cyc -= 2; w8(r1 + 6, r0);
L_8063C02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063C04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4886(void)
{
    REGS();
    switch (pc) {
    case 0x8063C08u: goto L_8063C08;
    case 0x8063C0Au: goto L_8063C0A;
    case 0x8063C0Cu: goto L_8063C0C;
    case 0x8063C0Eu: goto L_8063C0E;
    case 0x8063C10u: goto L_8063C10;
    case 0x8063C12u: goto L_8063C12;
    case 0x8063C14u: goto L_8063C14;
    case 0x8063C16u: goto L_8063C16;
    case 0x8063C18u: goto L_8063C18;
    case 0x8063C1Au: goto L_8063C1A;
    case 0x8063C1Cu: goto L_8063C1C;
    default: goto bad;
    }
L_8063C08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8063C0A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8063C0C: cyc -= 2; r1 = 0x15u; NZ(r1);
L_8063C0E: cyc -= 2; r2 = 0x7u; NZ(r2);
L_8063C10: cyc -= 2; r14 = 0x805DC14u;
L_8063C12: cyc -= 2; { u32 t = r14 + 2420; r14 = 0x8063C15u; pc = t & ~1u; goto out; }
L_8063C14: cyc -= 2; CMP(r0, 0x0u);
L_8063C16: cyc -= 2; if (fz) goto L_8063C1C;
L_8063C18: cyc -= 2; r14 = 0x805DC1Cu;
L_8063C1A: cyc -= 2; { u32 t = r14 + 1576; r14 = 0x8063C1Du; pc = t & ~1u; goto out; }
L_8063C1C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063C1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4887(void)
{
    REGS();
    switch (pc) {
    case 0x8063C20u: goto L_8063C20;
    case 0x8063C22u: goto L_8063C22;
    case 0x8063C24u: goto L_8063C24;
    case 0x8063C26u: goto L_8063C26;
    case 0x8063C28u: goto L_8063C28;
    case 0x8063C2Au: goto L_8063C2A;
    case 0x8063C2Cu: goto L_8063C2C;
    case 0x8063C2Eu: goto L_8063C2E;
    case 0x8063C30u: goto L_8063C30;
    case 0x8063C32u: goto L_8063C32;
    case 0x8063C34u: goto L_8063C34;
    case 0x8063C36u: goto L_8063C36;
    case 0x8063C38u: goto L_8063C38;
    case 0x8063C3Au: goto L_8063C3A;
    case 0x8063C3Cu: goto L_8063C3C;
    case 0x8063C3Eu: goto L_8063C3E;
    case 0x8063C40u: goto L_8063C40;
    case 0x8063C42u: goto L_8063C42;
    case 0x8063C44u: goto L_8063C44;
    case 0x8063C46u: goto L_8063C46;
    case 0x8063C48u: goto L_8063C48;
    case 0x8063C4Au: goto L_8063C4A;
    case 0x8063C4Cu: goto L_8063C4C;
    case 0x8063C4Eu: goto L_8063C4E;
    case 0x8063C50u: goto L_8063C50;
    case 0x8063C52u: goto L_8063C52;
    case 0x8063C54u: goto L_8063C54;
    case 0x8063C56u: goto L_8063C56;
    case 0x8063C58u: goto L_8063C58;
    case 0x8063C5Au: goto L_8063C5A;
    case 0x8063C5Cu: goto L_8063C5C;
    case 0x8063C5Eu: goto L_8063C5E;
    default: goto bad;
    }
L_8063C20: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8063C22: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8063C24: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8063C26: cyc -= 2; ADDS(r4, r4, 0x71u);
L_8063C28: cyc -= 2; r1 = rd8(r4 + 0);
L_8063C2A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8063C2C: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8063C2E: cyc -= 2; CMP(r0, 0x0u);
L_8063C30: cyc -= 2; if (fz || fn != fv) goto L_8063C36;
L_8063C32: cyc -= 2; SUBS(r0, r1, 0x1u);
L_8063C34: cyc -= 2; w8(r4 + 0, r0);
L_8063C36: cyc -= 2; r0 = 0x3001160u;
L_8063C38: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8063C3A: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8063C3C: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8063C3E: cyc -= 2; r0 = ldrsh(r5 + r2);
L_8063C40: cyc -= 2; SUBS(r1, r1, r0);
L_8063C42: cyc -= 2; CMP(r1, 0x2u);
L_8063C44: cyc -= 2; if (fz || fn != fv) goto L_8063C48;
L_8063C46: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8063C48: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8063C4A: cyc -= 2; SUBS(r0, 0u, r0);
L_8063C4C: cyc -= 2; CMP(r1, r0);
L_8063C4E: cyc -= 2; if (fn == fv) goto L_8063C52;
L_8063C50: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8063C52: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8063C54: cyc -= 2; CMP(r1, 0x0u);
L_8063C56: cyc -= 2; if (fz) { pc = 0x8063CDEu; goto out; }
L_8063C58: cyc -= 2; CMP(r1, 0x0u);
L_8063C5A: cyc -= 2; if (fz || fn != fv) { pc = 0x8063C64u; goto out; }
L_8063C5C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8063C5E: cyc -= 2; { pc = 0x8063C66u; goto out; }
    pc = 0x8063C60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4888(void)
{
    REGS();
    switch (pc) {
    case 0x8063C64u: goto L_8063C64;
    case 0x8063C66u: goto L_8063C66;
    case 0x8063C68u: goto L_8063C68;
    case 0x8063C6Au: goto L_8063C6A;
    case 0x8063C6Cu: goto L_8063C6C;
    case 0x8063C6Eu: goto L_8063C6E;
    case 0x8063C70u: goto L_8063C70;
    case 0x8063C72u: goto L_8063C72;
    case 0x8063C74u: goto L_8063C74;
    case 0x8063C76u: goto L_8063C76;
    case 0x8063C78u: goto L_8063C78;
    case 0x8063C7Au: goto L_8063C7A;
    case 0x8063C7Cu: goto L_8063C7C;
    case 0x8063C7Eu: goto L_8063C7E;
    case 0x8063C80u: goto L_8063C80;
    case 0x8063C82u: goto L_8063C82;
    case 0x8063C84u: goto L_8063C84;
    case 0x8063C86u: goto L_8063C86;
    case 0x8063C88u: goto L_8063C88;
    case 0x8063C8Au: goto L_8063C8A;
    case 0x8063C8Cu: goto L_8063C8C;
    case 0x8063C8Eu: goto L_8063C8E;
    case 0x8063C90u: goto L_8063C90;
    case 0x8063C92u: goto L_8063C92;
    case 0x8063C94u: goto L_8063C94;
    case 0x8063C96u: goto L_8063C96;
    case 0x8063C98u: goto L_8063C98;
    case 0x8063C9Au: goto L_8063C9A;
    case 0x8063C9Cu: goto L_8063C9C;
    case 0x8063C9Eu: goto L_8063C9E;
    case 0x8063CA0u: goto L_8063CA0;
    case 0x8063CA2u: goto L_8063CA2;
    case 0x8063CA4u: goto L_8063CA4;
    case 0x8063CA6u: goto L_8063CA6;
    case 0x8063CA8u: goto L_8063CA8;
    case 0x8063CAAu: goto L_8063CAA;
    case 0x8063CACu: goto L_8063CAC;
    case 0x8063CAEu: goto L_8063CAE;
    case 0x8063CB0u: goto L_8063CB0;
    case 0x8063CB2u: goto L_8063CB2;
    case 0x8063CB4u: goto L_8063CB4;
    case 0x8063CB6u: goto L_8063CB6;
    case 0x8063CB8u: goto L_8063CB8;
    case 0x8063CBAu: goto L_8063CBA;
    case 0x8063CBCu: goto L_8063CBC;
    case 0x8063CBEu: goto L_8063CBE;
    case 0x8063CC0u: goto L_8063CC0;
    case 0x8063CC2u: goto L_8063CC2;
    case 0x8063CC4u: goto L_8063CC4;
    case 0x8063CC6u: goto L_8063CC6;
    case 0x8063CC8u: goto L_8063CC8;
    case 0x8063CCAu: goto L_8063CCA;
    case 0x8063CCCu: goto L_8063CCC;
    case 0x8063CCEu: goto L_8063CCE;
    case 0x8063CD0u: goto L_8063CD0;
    case 0x8063CD2u: goto L_8063CD2;
    case 0x8063CD4u: goto L_8063CD4;
    case 0x8063CD6u: goto L_8063CD6;
    case 0x8063CD8u: goto L_8063CD8;
    case 0x8063CDAu: goto L_8063CDA;
    case 0x8063CDCu: goto L_8063CDC;
    case 0x8063CDEu: goto L_8063CDE;
    case 0x8063CE0u: goto L_8063CE0;
    case 0x8063CE2u: goto L_8063CE2;
    case 0x8063CE4u: goto L_8063CE4;
    case 0x8063CE6u: goto L_8063CE6;
    case 0x8063CE8u: goto L_8063CE8;
    case 0x8063CEAu: goto L_8063CEA;
    case 0x8063CECu: goto L_8063CEC;
    case 0x8063CEEu: goto L_8063CEE;
    case 0x8063CF0u: goto L_8063CF0;
    case 0x8063CF2u: goto L_8063CF2;
    case 0x8063CF4u: goto L_8063CF4;
    case 0x8063CF6u: goto L_8063CF6;
    case 0x8063CF8u: goto L_8063CF8;
    case 0x8063CFAu: goto L_8063CFA;
    case 0x8063CFCu: goto L_8063CFC;
    case 0x8063CFEu: goto L_8063CFE;
    case 0x8063D00u: goto L_8063D00;
    case 0x8063D02u: goto L_8063D02;
    case 0x8063D04u: goto L_8063D04;
    case 0x8063D06u: goto L_8063D06;
    case 0x8063D08u: goto L_8063D08;
    case 0x8063D0Au: goto L_8063D0A;
    case 0x8063D0Cu: goto L_8063D0C;
    case 0x8063D0Eu: goto L_8063D0E;
    case 0x8063D10u: goto L_8063D10;
    case 0x8063D12u: goto L_8063D12;
    case 0x8063D14u: goto L_8063D14;
    case 0x8063D16u: goto L_8063D16;
    case 0x8063D18u: goto L_8063D18;
    case 0x8063D1Au: goto L_8063D1A;
    case 0x8063D1Cu: goto L_8063D1C;
    case 0x8063D1Eu: goto L_8063D1E;
    case 0x8063D20u: goto L_8063D20;
    case 0x8063D22u: goto L_8063D22;
    case 0x8063D24u: goto L_8063D24;
    case 0x8063D26u: goto L_8063D26;
    case 0x8063D28u: goto L_8063D28;
    case 0x8063D2Au: goto L_8063D2A;
    case 0x8063D2Cu: goto L_8063D2C;
    case 0x8063D2Eu: goto L_8063D2E;
    case 0x8063D30u: goto L_8063D30;
    case 0x8063D32u: goto L_8063D32;
    case 0x8063D34u: goto L_8063D34;
    default: goto bad;
    }
L_8063C64: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8063C66: cyc -= 2; w8(r5 + 21, r0);
L_8063C68: cyc -= 2; CMP(r1, 0x0u);
L_8063C6A: cyc -= 2; if (fn == fv) goto L_8063C6E;
L_8063C6C: cyc -= 2; SUBS(r1, 0u, r1);
L_8063C6E: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8063C70: cyc -= 2; w16(r5 + 36, r0);
L_8063C72: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8063C74: cyc -= 2; r4 = ldrsh(r5 + r0);
L_8063C76: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063C78: cyc -= 2; r14 = 0x80ADC7Cu;
L_8063C7A: cyc -= 2; { u32 t = r14 + 2156; r14 = 0x8063C7Du; pc = t & ~1u; goto out; }
L_8063C7C: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8063C7E: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8063C80: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8063C82: cyc -= 2; ADDS(r6, r6, 0x71u);
L_8063C84: cyc -= 2; CMP(r4, r0);
L_8063C86: cyc -= 2; if (fz) goto L_8063CDE;
L_8063C88: cyc -= 2; r0 = 0x3001160u;
L_8063C8A: cyc -= 2; r2 = 0x24u; NZ(r2);
L_8063C8C: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8063C8E: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8063C90: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8063C92: cyc -= 2; CMP(r1, r0);
L_8063C94: cyc -= 2; if (fz || fn != fv) goto L_8063CAA;
L_8063C96: cyc -= 2; r0 = 0x30010A0u;
L_8063C98: cyc -= 2; r0 = ldr32(r0 + 0);
L_8063C9A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8063C9C: cyc -= 2; r14 = 0x8000CA0u;
L_8063C9E: cyc -= 2; { u32 t = r14 + 656; r14 = 0x8063CA1u; pc = t & ~1u; goto out; }
L_8063CA0: cyc -= 2; CMP(r0, 0x0u);
L_8063CA2: cyc -= 2; if (!fz) goto L_8063CAA;
L_8063CA4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063CA6: cyc -= 2; r14 = 0x80A1CAAu;
L_8063CA8: cyc -= 2; { u32 t = r14 + 1390; r14 = 0x8063CABu; pc = t & ~1u; goto out; }
L_8063CAA: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8063CAC: cyc -= 2; ADDS(r4, r4, 0x71u);
L_8063CAE: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8063CB0: cyc -= 2; w8(r4 + 0, r0);
L_8063CB2: cyc -= 2; r0 = rd8(r5 + 21);
L_8063CB4: cyc -= 2; r14 = 0x806ECB8u;
L_8063CB6: cyc -= 2; { u32 t = r14 + 824; r14 = 0x8063CB9u; pc = t & ~1u; goto out; }
L_8063CB8: cyc -= 2; w8(r5 + 20, r0);
L_8063CBA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8063CBC: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
L_8063CBE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8063CC0: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8063CC2: cyc -= 2; r1 = rd8(r1 + 0);
L_8063CC4: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8063CC6: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_8063CC8: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8063CCA: cyc -= 2; ADDS(r1, r0, r1);
L_8063CCC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063CCE: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8063CD0: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8063CD2: cyc -= 2; r0 = rd8(r0 + 0);
L_8063CD4: cyc -= 2; CMP(r1, r0);
L_8063CD6: cyc -= 2; if (fz) goto L_8063CDE;
L_8063CD8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063CDA: cyc -= 2; r14 = 0x8003CDEu;
L_8063CDC: cyc -= 2; { u32 t = r14 + 1562; r14 = 0x8063CDFu; pc = t & ~1u; goto out; }
L_8063CDE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8063CE0: cyc -= 2; r0 = ldrsb(r6 + r0);
L_8063CE2: cyc -= 2; CMP(r0, 0x0u);
L_8063CE4: cyc -= 2; if (!fz) goto L_8063D14;
L_8063CE6: cyc -= 2; r1 = 0x3001160u;
L_8063CE8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063CEA: cyc -= 2; r14 = 0x8003CEEu;
L_8063CEC: cyc -= 2; { u32 t = r14 + 2414; r14 = 0x8063CEFu; pc = t & ~1u; goto out; }
L_8063CEE: cyc -= 2; r14 = 0x806ECF2u;
L_8063CF0: cyc -= 2; { u32 t = r14 + 766; r14 = 0x8063CF3u; pc = t & ~1u; goto out; }
L_8063CF2: cyc -= 2; w8(r5 + 20, r0);
L_8063CF4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8063CF6: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
L_8063CF8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8063CFA: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8063CFC: cyc -= 2; r1 = rd8(r1 + 0);
L_8063CFE: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8063D00: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_8063D02: cyc -= 2; ADDS(r1, r0, r1);
L_8063D04: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063D06: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8063D08: cyc -= 2; r0 = rd8(r0 + 0);
L_8063D0A: cyc -= 2; CMP(r1, r0);
L_8063D0C: cyc -= 2; if (fz) goto L_8063D14;
L_8063D0E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063D10: cyc -= 2; r14 = 0x8003D14u;
L_8063D12: cyc -= 2; { u32 t = r14 + 1508; r14 = 0x8063D15u; pc = t & ~1u; goto out; }
L_8063D14: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063D16: cyc -= 2; r14 = 0x806DD1Au;
L_8063D18: cyc -= 2; { u32 t = r14 + 2718; r14 = 0x8063D1Bu; pc = t & ~1u; goto out; }
L_8063D1A: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8063D1C: cyc -= 2; r4 = ldrsh(r5 + r0);
L_8063D1E: cyc -= 2; r0 = 0x3001160u;
L_8063D20: cyc -= 2; r0 = ldr16(r0 + 54);
L_8063D22: cyc -= 2; w16(r5 + 54, r0);
L_8063D24: cyc -= 2; CMP(r4, 0x0u);
L_8063D26: cyc -= 2; if (fn == fv) goto L_8063D34;
L_8063D28: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8063D2A: cyc -= 2; CMP(r0, 0x0u);
L_8063D2C: cyc -= 2; if (!fz) goto L_8063D34;
L_8063D2E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063D30: cyc -= 2; r14 = 0x80A1D34u;
L_8063D32: cyc -= 2; { u32 t = r14 + 1252; r14 = 0x8063D35u; pc = t & ~1u; goto out; }
L_8063D34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063D36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4889(void)
{
    REGS();
    switch (pc) {
    case 0x8063D40u: goto L_8063D40;
    case 0x8063D42u: goto L_8063D42;
    case 0x8063D44u: goto L_8063D44;
    case 0x8063D46u: goto L_8063D46;
    case 0x8063D48u: goto L_8063D48;
    case 0x8063D4Au: goto L_8063D4A;
    case 0x8063D4Cu: goto L_8063D4C;
    case 0x8063D4Eu: goto L_8063D4E;
    case 0x8063D50u: goto L_8063D50;
    case 0x8063D52u: goto L_8063D52;
    case 0x8063D54u: goto L_8063D54;
    case 0x8063D56u: goto L_8063D56;
    case 0x8063D58u: goto L_8063D58;
    case 0x8063D5Au: goto L_8063D5A;
    case 0x8063D5Cu: goto L_8063D5C;
    case 0x8063D5Eu: goto L_8063D5E;
    case 0x8063D60u: goto L_8063D60;
    case 0x8063D62u: goto L_8063D62;
    case 0x8063D64u: goto L_8063D64;
    case 0x8063D66u: goto L_8063D66;
    case 0x8063D68u: goto L_8063D68;
    case 0x8063D6Au: goto L_8063D6A;
    case 0x8063D6Cu: goto L_8063D6C;
    case 0x8063D6Eu: goto L_8063D6E;
    case 0x8063D70u: goto L_8063D70;
    case 0x8063D72u: goto L_8063D72;
    case 0x8063D74u: goto L_8063D74;
    case 0x8063D76u: goto L_8063D76;
    case 0x8063D78u: goto L_8063D78;
    case 0x8063D7Au: goto L_8063D7A;
    case 0x8063D7Cu: goto L_8063D7C;
    case 0x8063D7Eu: goto L_8063D7E;
    default: goto bad;
    }
L_8063D40: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8063D42: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8063D44: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8063D46: cyc -= 2; ADDS(r4, r4, 0x71u);
L_8063D48: cyc -= 2; r1 = rd8(r4 + 0);
L_8063D4A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8063D4C: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8063D4E: cyc -= 2; CMP(r0, 0x0u);
L_8063D50: cyc -= 2; if (fz || fn != fv) goto L_8063D56;
L_8063D52: cyc -= 2; SUBS(r0, r1, 0x1u);
L_8063D54: cyc -= 2; w8(r4 + 0, r0);
L_8063D56: cyc -= 2; r0 = 0x3001160u;
L_8063D58: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8063D5A: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8063D5C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8063D5E: cyc -= 2; r0 = ldrsh(r5 + r2);
L_8063D60: cyc -= 2; SUBS(r1, r1, r0);
L_8063D62: cyc -= 2; CMP(r1, 0x2u);
L_8063D64: cyc -= 2; if (fz || fn != fv) goto L_8063D68;
L_8063D66: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8063D68: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8063D6A: cyc -= 2; SUBS(r0, 0u, r0);
L_8063D6C: cyc -= 2; CMP(r1, r0);
L_8063D6E: cyc -= 2; if (fn == fv) goto L_8063D72;
L_8063D70: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8063D72: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8063D74: cyc -= 2; CMP(r1, 0x0u);
L_8063D76: cyc -= 2; if (fz) { pc = 0x8063DFEu; goto out; }
L_8063D78: cyc -= 2; CMP(r1, 0x0u);
L_8063D7A: cyc -= 2; if (fz || fn != fv) { pc = 0x8063D84u; goto out; }
L_8063D7C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8063D7E: cyc -= 2; { pc = 0x8063D86u; goto out; }
    pc = 0x8063D80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4890(void)
{
    REGS();
    switch (pc) {
    case 0x8063D84u: goto L_8063D84;
    case 0x8063D86u: goto L_8063D86;
    case 0x8063D88u: goto L_8063D88;
    case 0x8063D8Au: goto L_8063D8A;
    case 0x8063D8Cu: goto L_8063D8C;
    case 0x8063D8Eu: goto L_8063D8E;
    case 0x8063D90u: goto L_8063D90;
    case 0x8063D92u: goto L_8063D92;
    case 0x8063D94u: goto L_8063D94;
    case 0x8063D96u: goto L_8063D96;
    case 0x8063D98u: goto L_8063D98;
    case 0x8063D9Au: goto L_8063D9A;
    case 0x8063D9Cu: goto L_8063D9C;
    case 0x8063D9Eu: goto L_8063D9E;
    case 0x8063DA0u: goto L_8063DA0;
    case 0x8063DA2u: goto L_8063DA2;
    case 0x8063DA4u: goto L_8063DA4;
    case 0x8063DA6u: goto L_8063DA6;
    case 0x8063DA8u: goto L_8063DA8;
    case 0x8063DAAu: goto L_8063DAA;
    case 0x8063DACu: goto L_8063DAC;
    case 0x8063DAEu: goto L_8063DAE;
    case 0x8063DB0u: goto L_8063DB0;
    case 0x8063DB2u: goto L_8063DB2;
    case 0x8063DB4u: goto L_8063DB4;
    case 0x8063DB6u: goto L_8063DB6;
    case 0x8063DB8u: goto L_8063DB8;
    case 0x8063DBAu: goto L_8063DBA;
    case 0x8063DBCu: goto L_8063DBC;
    case 0x8063DBEu: goto L_8063DBE;
    case 0x8063DC0u: goto L_8063DC0;
    case 0x8063DC2u: goto L_8063DC2;
    case 0x8063DC4u: goto L_8063DC4;
    case 0x8063DC6u: goto L_8063DC6;
    case 0x8063DC8u: goto L_8063DC8;
    case 0x8063DCAu: goto L_8063DCA;
    case 0x8063DCCu: goto L_8063DCC;
    case 0x8063DCEu: goto L_8063DCE;
    case 0x8063DD0u: goto L_8063DD0;
    case 0x8063DD2u: goto L_8063DD2;
    case 0x8063DD4u: goto L_8063DD4;
    case 0x8063DD6u: goto L_8063DD6;
    case 0x8063DD8u: goto L_8063DD8;
    case 0x8063DDAu: goto L_8063DDA;
    case 0x8063DDCu: goto L_8063DDC;
    case 0x8063DDEu: goto L_8063DDE;
    case 0x8063DE0u: goto L_8063DE0;
    case 0x8063DE2u: goto L_8063DE2;
    case 0x8063DE4u: goto L_8063DE4;
    case 0x8063DE6u: goto L_8063DE6;
    case 0x8063DE8u: goto L_8063DE8;
    case 0x8063DEAu: goto L_8063DEA;
    case 0x8063DECu: goto L_8063DEC;
    case 0x8063DEEu: goto L_8063DEE;
    case 0x8063DF0u: goto L_8063DF0;
    case 0x8063DF2u: goto L_8063DF2;
    case 0x8063DF4u: goto L_8063DF4;
    case 0x8063DF6u: goto L_8063DF6;
    case 0x8063DF8u: goto L_8063DF8;
    case 0x8063DFAu: goto L_8063DFA;
    case 0x8063DFCu: goto L_8063DFC;
    case 0x8063DFEu: goto L_8063DFE;
    case 0x8063E00u: goto L_8063E00;
    case 0x8063E02u: goto L_8063E02;
    case 0x8063E04u: goto L_8063E04;
    case 0x8063E06u: goto L_8063E06;
    case 0x8063E08u: goto L_8063E08;
    case 0x8063E0Au: goto L_8063E0A;
    case 0x8063E0Cu: goto L_8063E0C;
    case 0x8063E0Eu: goto L_8063E0E;
    case 0x8063E10u: goto L_8063E10;
    case 0x8063E12u: goto L_8063E12;
    case 0x8063E14u: goto L_8063E14;
    case 0x8063E16u: goto L_8063E16;
    case 0x8063E18u: goto L_8063E18;
    case 0x8063E1Au: goto L_8063E1A;
    case 0x8063E1Cu: goto L_8063E1C;
    case 0x8063E1Eu: goto L_8063E1E;
    case 0x8063E20u: goto L_8063E20;
    case 0x8063E22u: goto L_8063E22;
    case 0x8063E24u: goto L_8063E24;
    case 0x8063E26u: goto L_8063E26;
    case 0x8063E28u: goto L_8063E28;
    case 0x8063E2Au: goto L_8063E2A;
    case 0x8063E2Cu: goto L_8063E2C;
    case 0x8063E2Eu: goto L_8063E2E;
    case 0x8063E30u: goto L_8063E30;
    case 0x8063E32u: goto L_8063E32;
    case 0x8063E34u: goto L_8063E34;
    case 0x8063E36u: goto L_8063E36;
    case 0x8063E38u: goto L_8063E38;
    case 0x8063E3Au: goto L_8063E3A;
    case 0x8063E3Cu: goto L_8063E3C;
    case 0x8063E3Eu: goto L_8063E3E;
    case 0x8063E40u: goto L_8063E40;
    case 0x8063E42u: goto L_8063E42;
    case 0x8063E44u: goto L_8063E44;
    case 0x8063E46u: goto L_8063E46;
    case 0x8063E48u: goto L_8063E48;
    case 0x8063E4Au: goto L_8063E4A;
    case 0x8063E4Cu: goto L_8063E4C;
    case 0x8063E4Eu: goto L_8063E4E;
    case 0x8063E50u: goto L_8063E50;
    case 0x8063E52u: goto L_8063E52;
    case 0x8063E54u: goto L_8063E54;
    default: goto bad;
    }
L_8063D84: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8063D86: cyc -= 2; w8(r5 + 21, r0);
L_8063D88: cyc -= 2; CMP(r1, 0x0u);
L_8063D8A: cyc -= 2; if (fn == fv) goto L_8063D8E;
L_8063D8C: cyc -= 2; SUBS(r1, 0u, r1);
L_8063D8E: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8063D90: cyc -= 2; w16(r5 + 36, r0);
L_8063D92: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8063D94: cyc -= 2; r4 = ldrsh(r5 + r0);
L_8063D96: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063D98: cyc -= 2; r14 = 0x80ADD9Cu;
L_8063D9A: cyc -= 2; { u32 t = r14 + 1868; r14 = 0x8063D9Du; pc = t & ~1u; goto out; }
L_8063D9C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8063D9E: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8063DA0: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8063DA2: cyc -= 2; ADDS(r6, r6, 0x71u);
L_8063DA4: cyc -= 2; CMP(r4, r0);
L_8063DA6: cyc -= 2; if (fz) goto L_8063DFE;
L_8063DA8: cyc -= 2; r0 = 0x3001160u;
L_8063DAA: cyc -= 2; r2 = 0x24u; NZ(r2);
L_8063DAC: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8063DAE: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8063DB0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8063DB2: cyc -= 2; CMP(r1, r0);
L_8063DB4: cyc -= 2; if (fz || fn != fv) goto L_8063DCA;
L_8063DB6: cyc -= 2; r0 = 0x30010A0u;
L_8063DB8: cyc -= 2; r0 = ldr32(r0 + 0);
L_8063DBA: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8063DBC: cyc -= 2; r14 = 0x8000DC0u;
L_8063DBE: cyc -= 2; { u32 t = r14 + 368; r14 = 0x8063DC1u; pc = t & ~1u; goto out; }
L_8063DC0: cyc -= 2; CMP(r0, 0x0u);
L_8063DC2: cyc -= 2; if (!fz) goto L_8063DCA;
L_8063DC4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063DC6: cyc -= 2; r14 = 0x80A1DCAu;
L_8063DC8: cyc -= 2; { u32 t = r14 + 1102; r14 = 0x8063DCBu; pc = t & ~1u; goto out; }
L_8063DCA: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8063DCC: cyc -= 2; ADDS(r4, r4, 0x71u);
L_8063DCE: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8063DD0: cyc -= 2; w8(r4 + 0, r0);
L_8063DD2: cyc -= 2; r0 = rd8(r5 + 21);
L_8063DD4: cyc -= 2; r14 = 0x806EDD8u;
L_8063DD6: cyc -= 2; { u32 t = r14 + 536; r14 = 0x8063DD9u; pc = t & ~1u; goto out; }
L_8063DD8: cyc -= 2; w8(r5 + 20, r0);
L_8063DDA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8063DDC: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
L_8063DDE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8063DE0: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8063DE2: cyc -= 2; r1 = rd8(r1 + 0);
L_8063DE4: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8063DE6: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_8063DE8: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8063DEA: cyc -= 2; ADDS(r1, r0, r1);
L_8063DEC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063DEE: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8063DF0: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8063DF2: cyc -= 2; r0 = rd8(r0 + 0);
L_8063DF4: cyc -= 2; CMP(r1, r0);
L_8063DF6: cyc -= 2; if (fz) goto L_8063DFE;
L_8063DF8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063DFA: cyc -= 2; r14 = 0x8003DFEu;
L_8063DFC: cyc -= 2; { u32 t = r14 + 1274; r14 = 0x8063DFFu; pc = t & ~1u; goto out; }
L_8063DFE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8063E00: cyc -= 2; r0 = ldrsb(r6 + r0);
L_8063E02: cyc -= 2; CMP(r0, 0x0u);
L_8063E04: cyc -= 2; if (!fz) goto L_8063E34;
L_8063E06: cyc -= 2; r1 = 0x3001160u;
L_8063E08: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063E0A: cyc -= 2; r14 = 0x8003E0Eu;
L_8063E0C: cyc -= 2; { u32 t = r14 + 2126; r14 = 0x8063E0Fu; pc = t & ~1u; goto out; }
L_8063E0E: cyc -= 2; r14 = 0x806EE12u;
L_8063E10: cyc -= 2; { u32 t = r14 + 478; r14 = 0x8063E13u; pc = t & ~1u; goto out; }
L_8063E12: cyc -= 2; w8(r5 + 20, r0);
L_8063E14: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8063E16: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
L_8063E18: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8063E1A: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8063E1C: cyc -= 2; r1 = rd8(r1 + 0);
L_8063E1E: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8063E20: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_8063E22: cyc -= 2; ADDS(r1, r0, r1);
L_8063E24: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063E26: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8063E28: cyc -= 2; r0 = rd8(r0 + 0);
L_8063E2A: cyc -= 2; CMP(r1, r0);
L_8063E2C: cyc -= 2; if (fz) goto L_8063E34;
L_8063E2E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063E30: cyc -= 2; r14 = 0x8003E34u;
L_8063E32: cyc -= 2; { u32 t = r14 + 1220; r14 = 0x8063E35u; pc = t & ~1u; goto out; }
L_8063E34: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063E36: cyc -= 2; r14 = 0x806DE3Au;
L_8063E38: cyc -= 2; { u32 t = r14 + 2430; r14 = 0x8063E3Bu; pc = t & ~1u; goto out; }
L_8063E3A: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8063E3C: cyc -= 2; r4 = ldrsh(r5 + r0);
L_8063E3E: cyc -= 2; r0 = 0x3001160u;
L_8063E40: cyc -= 2; r0 = ldr16(r0 + 54);
L_8063E42: cyc -= 2; w16(r5 + 54, r0);
L_8063E44: cyc -= 2; CMP(r4, 0x0u);
L_8063E46: cyc -= 2; if (fn == fv) goto L_8063E54;
L_8063E48: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8063E4A: cyc -= 2; CMP(r0, 0x0u);
L_8063E4C: cyc -= 2; if (!fz) goto L_8063E54;
L_8063E4E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8063E50: cyc -= 2; r14 = 0x80A1E54u;
L_8063E52: cyc -= 2; { u32 t = r14 + 964; r14 = 0x8063E55u; pc = t & ~1u; goto out; }
L_8063E54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063E56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4891(void)
{
    REGS();
    switch (pc) {
    case 0x8063E60u: goto L_8063E60;
    case 0x8063E62u: goto L_8063E62;
    case 0x8063E64u: goto L_8063E64;
    case 0x8063E66u: goto L_8063E66;
    case 0x8063E68u: goto L_8063E68;
    case 0x8063E6Au: goto L_8063E6A;
    case 0x8063E6Cu: goto L_8063E6C;
    case 0x8063E6Eu: goto L_8063E6E;
    case 0x8063E70u: goto L_8063E70;
    case 0x8063E72u: goto L_8063E72;
    case 0x8063E74u: goto L_8063E74;
    case 0x8063E76u: goto L_8063E76;
    case 0x8063E78u: goto L_8063E78;
    case 0x8063E7Au: goto L_8063E7A;
    case 0x8063E7Cu: goto L_8063E7C;
    case 0x8063E7Eu: goto L_8063E7E;
    case 0x8063E80u: goto L_8063E80;
    case 0x8063E82u: goto L_8063E82;
    case 0x8063E84u: goto L_8063E84;
    case 0x8063E86u: goto L_8063E86;
    case 0x8063E88u: goto L_8063E88;
    case 0x8063E8Au: goto L_8063E8A;
    case 0x8063E8Cu: goto L_8063E8C;
    case 0x8063E8Eu: goto L_8063E8E;
    case 0x8063E90u: goto L_8063E90;
    case 0x8063E92u: goto L_8063E92;
    case 0x8063E94u: goto L_8063E94;
    case 0x8063E96u: goto L_8063E96;
    case 0x8063E98u: goto L_8063E98;
    case 0x8063E9Au: goto L_8063E9A;
    case 0x8063E9Cu: goto L_8063E9C;
    case 0x8063E9Eu: goto L_8063E9E;
    case 0x8063EA0u: goto L_8063EA0;
    case 0x8063EA2u: goto L_8063EA2;
    case 0x8063EA4u: goto L_8063EA4;
    case 0x8063EA6u: goto L_8063EA6;
    case 0x8063EA8u: goto L_8063EA8;
    default: goto bad;
    }
L_8063E60: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8063E62: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8063E64: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8063E66: cyc -= 2; r14 = 0x807BE6Au;
L_8063E68: cyc -= 2; { u32 t = r14 + 2026; r14 = 0x8063E6Bu; pc = t & ~1u; goto out; }
L_8063E6A: cyc -= 2; CMP(r0, 0x0u);
L_8063E6C: cyc -= 2; if (!fz) goto L_8063E72;
L_8063E6E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8063E70: cyc -= 2; goto L_8063E8E;
L_8063E72: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8063E74: cyc -= 2; r14 = 0x807BE78u;
L_8063E76: cyc -= 2; { u32 t = r14 + 1584; r14 = 0x8063E79u; pc = t & ~1u; goto out; }
L_8063E78: cyc -= 2; CMP(r0, 0x0u);
L_8063E7A: cyc -= 2; if (!fz) goto L_8063E80;
L_8063E7C: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8063E7E: cyc -= 2; goto L_8063E8E;
L_8063E80: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8063E82: cyc -= 2; r14 = 0x807BE86u;
L_8063E84: cyc -= 2; { u32 t = r14 + 1570; r14 = 0x8063E87u; pc = t & ~1u; goto out; }
L_8063E86: cyc -= 2; r3 = 0x3u; NZ(r3);
L_8063E88: cyc -= 2; CMP(r0, 0x0u);
L_8063E8A: cyc -= 2; if (!fz) goto L_8063E8E;
L_8063E8C: cyc -= 2; r3 = 0x2u; NZ(r3);
L_8063E8E: cyc -= 2; r1 = rd8(r4 + 11);
L_8063E90: cyc -= 2; SUBS(r0, 0u, r1);
L_8063E92: cyc -= 2; r0 |= r1; NZ(r0);
L_8063E94: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_8063E96: cyc -= 2; r2 = 0x810EE28u;
L_8063E98: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8063E9A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8063E9C: cyc -= 2; ADDS(r1, r1, r0);
L_8063E9E: cyc -= 2; ADDS(r1, r1, r2);
L_8063EA0: cyc -= 2; r0 = ldr16(r1 + 0);
L_8063EA2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8063EA4: cyc -= 2; r14 = 0x8055EA8u;
L_8063EA6: cyc -= 2; { u32 t = r14 + 112; r14 = 0x8063EA9u; pc = t & ~1u; goto out; }
L_8063EA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063EAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4892(void)
{
    REGS();
    switch (pc) {
    case 0x8063EB0u: goto L_8063EB0;
    case 0x8063EB2u: goto L_8063EB2;
    case 0x8063EB4u: goto L_8063EB4;
    case 0x8063EB6u: goto L_8063EB6;
    case 0x8063EB8u: goto L_8063EB8;
    case 0x8063EBAu: goto L_8063EBA;
    case 0x8063EBCu: goto L_8063EBC;
    case 0x8063EBEu: goto L_8063EBE;
    case 0x8063EC0u: goto L_8063EC0;
    case 0x8063EC2u: goto L_8063EC2;
    case 0x8063EC4u: goto L_8063EC4;
    case 0x8063EC6u: goto L_8063EC6;
    case 0x8063EC8u: goto L_8063EC8;
    case 0x8063ECAu: goto L_8063ECA;
    case 0x8063ECCu: goto L_8063ECC;
    case 0x8063ECEu: goto L_8063ECE;
    case 0x8063ED0u: goto L_8063ED0;
    default: goto bad;
    }
L_8063EB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8063EB2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8063EB4: cyc -= 2; r0 = 0x2002A40u;
L_8063EB6: cyc -= 2; r0 = rd8(r0 + 8);
L_8063EB8: cyc -= 2; SUBS(r1, r0, 0x2u);
L_8063EBA: cyc -= 2; CMP(r1, 0x0u);
L_8063EBC: cyc -= 2; if (fn == fv) goto L_8063EC0;
L_8063EBE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8063EC0: cyc -= 2; r2 = rd8(r3 + 11);
L_8063EC2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8063EC4: cyc -= 2; r0 &= r2; NZ(r0);
L_8063EC6: cyc -= 2; CMP(r0, 0x0u);
L_8063EC8: cyc -= 2; if (!fz) { pc = 0x8063EDCu; goto out; }
L_8063ECA: cyc -= 2; r0 = rd8(r3 + 11);
L_8063ECC: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8063ECE: cyc -= 2; r1 = 0x810C6A0u;
L_8063ED0: cyc -= 2; { pc = 0x8063EE8u; goto out; }
    pc = 0x8063ED2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4893(void)
{
    REGS();
    switch (pc) {
    case 0x8063EDCu: goto L_8063EDC;
    case 0x8063EDEu: goto L_8063EDE;
    case 0x8063EE0u: goto L_8063EE0;
    case 0x8063EE2u: goto L_8063EE2;
    case 0x8063EE4u: goto L_8063EE4;
    case 0x8063EE6u: goto L_8063EE6;
    case 0x8063EE8u: goto L_8063EE8;
    case 0x8063EEAu: goto L_8063EEA;
    case 0x8063EECu: goto L_8063EEC;
    case 0x8063EEEu: goto L_8063EEE;
    case 0x8063EF0u: goto L_8063EF0;
    default: goto bad;
    }
L_8063EDC: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8063EDE: cyc -= 2; r0 &= r2; NZ(r0);
L_8063EE0: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8063EE2: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8063EE4: cyc -= 2; r2 = 0x810C7F8u;
L_8063EE6: cyc -= 2; ADDS(r1, r1, r2);
L_8063EE8: cyc -= 2; ADDS(r1, r0, r1);
L_8063EEA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8063EEC: cyc -= 2; r14 = 0x806DEF0u;
L_8063EEE: cyc -= 2; { u32 t = r14 + 3324; r14 = 0x8063EF1u; pc = t & ~1u; goto out; }
L_8063EF0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063EF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4894(void)
{
    REGS();
    switch (pc) {
    case 0x8063EF8u: goto L_8063EF8;
    case 0x8063EFAu: goto L_8063EFA;
    case 0x8063EFCu: goto L_8063EFC;
    case 0x8063EFEu: goto L_8063EFE;
    case 0x8063F00u: goto L_8063F00;
    case 0x8063F02u: goto L_8063F02;
    case 0x8063F04u: goto L_8063F04;
    case 0x8063F06u: goto L_8063F06;
    case 0x8063F08u: goto L_8063F08;
    default: goto bad;
    }
L_8063EF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8063EFA: cyc -= 2; r0 = 0x3003F80u;
L_8063EFC: cyc -= 2; ADDS(r0, r0, 0xABu);
L_8063EFE: cyc -= 2; r0 = rd8(r0 + 0);
L_8063F00: cyc -= 2; CMP(r0, 0x1u);
L_8063F02: cyc -= 2; if (fz) goto L_8063F06;
L_8063F04: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8063F06: cyc -= 2; w32(r1 + 20, r0);
L_8063F08: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063F0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4895(void)
{
    REGS();
    switch (pc) {
    case 0x8063F10u: goto L_8063F10;
    case 0x8063F12u: goto L_8063F12;
    case 0x8063F14u: goto L_8063F14;
    case 0x8063F16u: goto L_8063F16;
    case 0x8063F18u: goto L_8063F18;
    case 0x8063F1Au: goto L_8063F1A;
    case 0x8063F1Cu: goto L_8063F1C;
    case 0x8063F1Eu: goto L_8063F1E;
    case 0x8063F20u: goto L_8063F20;
    case 0x8063F22u: goto L_8063F22;
    case 0x8063F24u: goto L_8063F24;
    default: goto bad;
    }
L_8063F10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8063F12: cyc -= 2; r1 = 0x3003F80u;
L_8063F14: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8063F16: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8063F18: cyc -= 2; r0 = rd8(r0 + 0);
L_8063F1A: cyc -= 2; CMP(r0, 0x2u);
L_8063F1C: cyc -= 2; if (fz) goto L_8063F24;
L_8063F1E: cyc -= 2; ADDS(r1, r1, 0xABu);
L_8063F20: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8063F22: cyc -= 2; w8(r1 + 0, r0);
L_8063F24: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063F26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4896(void)
{
    REGS();
    switch (pc) {
    case 0x8063F2Cu: goto L_8063F2C;
    case 0x8063F2Eu: goto L_8063F2E;
    case 0x8063F30u: goto L_8063F30;
    case 0x8063F32u: goto L_8063F32;
    case 0x8063F34u: goto L_8063F34;
    default: goto bad;
    }
L_8063F2C: cyc -= 2; r0 = 0x3003F80u;
L_8063F2E: cyc -= 2; ADDS(r0, r0, 0xABu);
L_8063F30: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8063F32: cyc -= 2; w8(r0 + 0, r1);
L_8063F34: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8063F36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4897(void)
{
    REGS();
    switch (pc) {
    case 0x8063F3Cu: goto L_8063F3C;
    case 0x8063F3Eu: goto L_8063F3E;
    case 0x8063F40u: goto L_8063F40;
    case 0x8063F42u: goto L_8063F42;
    case 0x8063F44u: goto L_8063F44;
    case 0x8063F46u: goto L_8063F46;
    case 0x8063F48u: goto L_8063F48;
    case 0x8063F4Au: goto L_8063F4A;
    case 0x8063F4Cu: goto L_8063F4C;
    case 0x8063F4Eu: goto L_8063F4E;
    case 0x8063F50u: goto L_8063F50;
    case 0x8063F52u: goto L_8063F52;
    case 0x8063F54u: goto L_8063F54;
    case 0x8063F56u: goto L_8063F56;
    case 0x8063F58u: goto L_8063F58;
    case 0x8063F5Au: goto L_8063F5A;
    case 0x8063F5Cu: goto L_8063F5C;
    case 0x8063F5Eu: goto L_8063F5E;
    case 0x8063F60u: goto L_8063F60;
    case 0x8063F62u: goto L_8063F62;
    case 0x8063F64u: goto L_8063F64;
    case 0x8063F66u: goto L_8063F66;
    case 0x8063F68u: goto L_8063F68;
    case 0x8063F6Au: goto L_8063F6A;
    case 0x8063F6Cu: goto L_8063F6C;
    case 0x8063F6Eu: goto L_8063F6E;
    case 0x8063F70u: goto L_8063F70;
    case 0x8063F72u: goto L_8063F72;
    case 0x8063F74u: goto L_8063F74;
    case 0x8063F76u: goto L_8063F76;
    case 0x8063F78u: goto L_8063F78;
    case 0x8063F7Au: goto L_8063F7A;
    case 0x8063F7Cu: goto L_8063F7C;
    case 0x8063F7Eu: goto L_8063F7E;
    case 0x8063F80u: goto L_8063F80;
    case 0x8063F82u: goto L_8063F82;
    case 0x8063F84u: goto L_8063F84;
    case 0x8063F86u: goto L_8063F86;
    default: goto bad;
    }
L_8063F3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8063F3E: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8063F40: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8063F42: cyc -= 2; r1 = rd8(r0 + 20);
L_8063F44: cyc -= 2; r0 = ldr32(r2 + 4);
L_8063F46: cyc -= 2; CMP(r1, r0);
L_8063F48: cyc -= 2; if (!fz) goto L_8063F4C;
L_8063F4A: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8063F4C: cyc -= 2; w32(r2 + 20, r3);
L_8063F4E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8063F50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8063F52: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8063F54: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8063F56: cyc -= 2; r0 = ldrsh(r2 + r1);
L_8063F58: cyc -= 2; r3 = 0x3000BF0u;
L_8063F5A: cyc -= 2; r4 = 0xAu; NZ(r4);
L_8063F5C: cyc -= 2; r1 = ldrsh(r3 + r4);
L_8063F5E: cyc -= 2; SUBS(r1, r0, r1);
L_8063F60: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8063F62: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8063F64: cyc -= 2; CMP(r0, 0x0u);
L_8063F66: cyc -= 2; if (fn != fv) { pc = 0x8063F8Cu; goto out; }
L_8063F68: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8063F6A: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8063F6C: cyc -= 2; CMP(r0, 0xF0u);
L_8063F6E: cyc -= 2; if (!fz && fn == fv) { pc = 0x8063F8Cu; goto out; }
L_8063F70: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8063F72: cyc -= 2; r1 = ldrsh(r2 + r0);
L_8063F74: cyc -= 2; r2 = 0xCu; NZ(r2);
L_8063F76: cyc -= 2; r0 = ldrsh(r3 + r2);
L_8063F78: cyc -= 2; SUBS(r0, r1, r0);
L_8063F7A: cyc -= 2; CMP(r0, 0x0u);
L_8063F7C: cyc -= 2; if (fn != fv) { pc = 0x8063F8Cu; goto out; }
L_8063F7E: cyc -= 2; SUBS(r0, r0, 0x18u);
L_8063F80: cyc -= 2; CMP(r0, 0xA0u);
L_8063F82: cyc -= 2; if (!fz && fn == fv) { pc = 0x8063F8Cu; goto out; }
L_8063F84: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8063F86: cyc -= 2; { pc = 0x8063F8Eu; goto out; }
    pc = 0x8063F88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4898(void)
{
    REGS();
    switch (pc) {
    case 0x8063F8Cu: goto L_8063F8C;
    case 0x8063F8Eu: goto L_8063F8E;
    case 0x8063F90u: goto L_8063F90;
    case 0x8063F92u: goto L_8063F92;
    case 0x8063F94u: goto L_8063F94;
    case 0x8063F96u: goto L_8063F96;
    case 0x8063F98u: goto L_8063F98;
    case 0x8063F9Au: goto L_8063F9A;
    case 0x8063F9Cu: goto L_8063F9C;
    case 0x8063F9Eu: goto L_8063F9E;
    case 0x8063FA0u: goto L_8063FA0;
    case 0x8063FA2u: goto L_8063FA2;
    case 0x8063FA4u: goto L_8063FA4;
    case 0x8063FA6u: goto L_8063FA6;
    case 0x8063FA8u: goto L_8063FA8;
    case 0x8063FAAu: goto L_8063FAA;
    case 0x8063FACu: goto L_8063FAC;
    case 0x8063FAEu: goto L_8063FAE;
    case 0x8063FB0u: goto L_8063FB0;
    case 0x8063FB2u: goto L_8063FB2;
    case 0x8063FB4u: goto L_8063FB4;
    case 0x8063FB6u: goto L_8063FB6;
    case 0x8063FB8u: goto L_8063FB8;
    case 0x8063FBAu: goto L_8063FBA;
    case 0x8063FBCu: goto L_8063FBC;
    case 0x8063FBEu: goto L_8063FBE;
    case 0x8063FC0u: goto L_8063FC0;
    case 0x8063FC2u: goto L_8063FC2;
    case 0x8063FC4u: goto L_8063FC4;
    case 0x8063FC6u: goto L_8063FC6;
    case 0x8063FC8u: goto L_8063FC8;
    case 0x8063FCAu: goto L_8063FCA;
    case 0x8063FCCu: goto L_8063FCC;
    case 0x8063FCEu: goto L_8063FCE;
    case 0x8063FD0u: goto L_8063FD0;
    case 0x8063FD2u: goto L_8063FD2;
    case 0x8063FD4u: goto L_8063FD4;
    case 0x8063FD6u: goto L_8063FD6;
    case 0x8063FD8u: goto L_8063FD8;
    case 0x8063FDAu: goto L_8063FDA;
    case 0x8063FDCu: goto L_8063FDC;
    case 0x8063FDEu: goto L_8063FDE;
    case 0x8063FE0u: goto L_8063FE0;
    case 0x8063FE2u: goto L_8063FE2;
    case 0x8063FE4u: goto L_8063FE4;
    case 0x8063FE6u: goto L_8063FE6;
    case 0x8063FE8u: goto L_8063FE8;
    case 0x8063FEAu: goto L_8063FEA;
    case 0x8063FECu: goto L_8063FEC;
    case 0x8063FEEu: goto L_8063FEE;
    case 0x8063FF0u: goto L_8063FF0;
    case 0x8063FF2u: goto L_8063FF2;
    case 0x8063FF4u: goto L_8063FF4;
    default: goto bad;
    }
L_8063F8C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8063F8E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8063F90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8063F92: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8063F94: cyc -= 2; r1 = rd8(r2 + 16);
L_8063F96: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8063F98: cyc -= 2; r0 &= r1; NZ(r0);
L_8063F9A: cyc -= 2; CMP(r0, 0x0u);
L_8063F9C: cyc -= 2; if (fz) goto L_8063FA6;
L_8063F9E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8063FA0: cyc -= 2; r14 = 0x8063FA4u;
L_8063FA2: cyc -= 2; { u32 t = r14 + 84; r14 = 0x8063FA5u; pc = t & ~1u; goto out; }
L_8063FA4: cyc -= 2; goto L_8063FAA;
L_8063FA6: cyc -= 2; r14 = 0x805DFAAu;
L_8063FA8: cyc -= 2; { u32 t = r14 + 606; r14 = 0x8063FABu; pc = t & ~1u; goto out; }
L_8063FAA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8063FAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8063FAE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8063FB0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8063FB2: cyc -= 2; r0 = rd8(r0 + 0);
L_8063FB4: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_8063FB6: cyc -= 2; r2 &= r0; NZ(r2);
L_8063FB8: cyc -= 2; r5 = rd8(r4 + 30);
L_8063FBA: cyc -= 2; r0 = rd8(r4 + 9);
L_8063FBC: cyc -= 2; CMP(r0, 0x16u);
L_8063FBE: cyc -= 2; if (!fz) goto L_8063FC8;
L_8063FC0: cyc -= 2; CMP(r2, 0x0u);
L_8063FC2: cyc -= 2; if (fz) goto L_8063FD0;
L_8063FC4: cyc -= 2; ADDS(r2, r2, 0xAu);
L_8063FC6: cyc -= 2; goto L_8063FD0;
L_8063FC8: cyc -= 2; CMP(r2, 0x0u);
L_8063FCA: cyc -= 2; if (fz) goto L_8063FCE;
L_8063FCC: cyc -= 2; ADDS(r2, r2, 0x1Au);
L_8063FCE: cyc -= 2; ADDS(r5, r5, 0x10u);
L_8063FD0: cyc -= 2; SUBS(r2, r2, 0x1u);
L_8063FD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063FD4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8063FD6: cyc -= 2; r14 = 0x806EFDAu;
L_8063FD8: cyc -= 2; { u32 t = r14 + 2502; r14 = 0x8063FDBu; pc = t & ~1u; goto out; }
L_8063FDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063FDC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8063FDE: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8063FE0: cyc -= 2; r14 = 0x806EFE4u;
L_8063FE2: cyc -= 2; { u32 t = r14 + 2492; r14 = 0x8063FE5u; pc = t & ~1u; goto out; }
L_8063FE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063FE6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8063FE8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8063FEA: cyc -= 2; r14 = 0x806EFEEu;
L_8063FEC: cyc -= 2; { u32 t = r14 + 2522; r14 = 0x8063FEFu; pc = t & ~1u; goto out; }
L_8063FEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8063FF0: cyc -= 2; r14 = 0x806EFF4u;
L_8063FF2: cyc -= 2; { u32 t = r14 + 2648; r14 = 0x8063FF5u; pc = t & ~1u; goto out; }
L_8063FF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063FF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4899(void)
{
    REGS();
    switch (pc) {
    case 0x8063FF8u: goto L_8063FF8;
    case 0x8063FFAu: goto L_8063FFA;
    case 0x8063FFCu: goto L_8063FFC;
    case 0x8063FFEu: goto L_8063FFE;
    case 0x8064000u: goto L_8064000;
    case 0x8064002u: goto L_8064002;
    case 0x8064004u: goto L_8064004;
    case 0x8064006u: goto L_8064006;
    case 0x8064008u: goto L_8064008;
    case 0x806400Au: goto L_806400A;
    case 0x806400Cu: goto L_806400C;
    case 0x806400Eu: goto L_806400E;
    case 0x8064010u: goto L_8064010;
    case 0x8064012u: goto L_8064012;
    case 0x8064014u: goto L_8064014;
    case 0x8064016u: goto L_8064016;
    case 0x8064018u: goto L_8064018;
    case 0x806401Au: goto L_806401A;
    case 0x806401Cu: goto L_806401C;
    case 0x806401Eu: goto L_806401E;
    case 0x8064020u: goto L_8064020;
    case 0x8064022u: goto L_8064022;
    case 0x8064024u: goto L_8064024;
    case 0x8064026u: goto L_8064026;
    case 0x8064028u: goto L_8064028;
    case 0x806402Au: goto L_806402A;
    case 0x806402Cu: goto L_806402C;
    case 0x806402Eu: goto L_806402E;
    case 0x8064030u: goto L_8064030;
    case 0x8064032u: goto L_8064032;
    case 0x8064034u: goto L_8064034;
    case 0x8064036u: goto L_8064036;
    case 0x8064038u: goto L_8064038;
    case 0x806403Au: goto L_806403A;
    case 0x806403Cu: goto L_806403C;
    case 0x806403Eu: goto L_806403E;
    case 0x8064040u: goto L_8064040;
    case 0x8064042u: goto L_8064042;
    case 0x8064044u: goto L_8064044;
    case 0x8064046u: goto L_8064046;
    case 0x8064048u: goto L_8064048;
    case 0x806404Au: goto L_806404A;
    case 0x806404Cu: goto L_806404C;
    case 0x806404Eu: goto L_806404E;
    case 0x8064050u: goto L_8064050;
    case 0x8064052u: goto L_8064052;
    case 0x8064054u: goto L_8064054;
    default: goto bad;
    }
L_8063FF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8063FFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8063FFC: cyc -= 2; r5 = rd8(r4 + 12);
L_8063FFE: cyc -= 2; CMP(r5, 0x1u);
L_8064000: cyc -= 2; if (fz) { pc = 0x8064072u; goto out; }
L_8064002: cyc -= 2; CMP(r5, 0x1u);
L_8064004: cyc -= 2; if (!fz && fn == fv) goto L_806400C;
L_8064006: cyc -= 2; CMP(r5, 0x0u);
L_8064008: cyc -= 2; if (fz) goto L_8064012;
L_806400A: cyc -= 2; { pc = 0x80640C4u; goto out; }
L_806400C: cyc -= 2; CMP(r5, 0x2u);
L_806400E: cyc -= 2; if (fz) { pc = 0x80640B4u; goto out; }
L_8064010: cyc -= 2; { pc = 0x80640C4u; goto out; }
L_8064012: cyc -= 2; r1 = rd8(r4 + 9);
L_8064014: cyc -= 2; r0 = 0x16u; NZ(r0);
L_8064016: cyc -= 2; r1 ^= r0; NZ(r1);
L_8064018: cyc -= 2; SUBS(r0, 0u, r1);
L_806401A: cyc -= 2; r0 |= r1; NZ(r0);
L_806401C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_806401E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8064020: cyc -= 2; ADDS(r1, r1, r0);
L_8064022: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8064024: cyc -= 2; r0 = 0x810EFC8u;
L_8064026: cyc -= 2; ADDS(r1, r1, r0);
L_8064028: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806402A: cyc -= 2; r14 = 0x806F02Eu;
L_806402C: cyc -= 2; { u32 t = r14 + 2046; r14 = 0x806402Fu; pc = t & ~1u; goto out; }
L_806402E: cyc -= 2; CMP(r0, 0x0u);
L_8064030: cyc -= 2; if (fz) { pc = 0x80640C4u; goto out; }
L_8064032: cyc -= 2; r0 = rd8(r4 + 12);
L_8064034: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8064036: cyc -= 2; w8(r4 + 12, r0);
L_8064038: cyc -= 2; w8(r4 + 14, r5);
L_806403A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806403C: cyc -= 2; r14 = 0x805A040u;
L_806403E: cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8064041u; pc = t & ~1u; goto out; }
L_8064040: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8064042: cyc -= 2; CMP(r2, 0x0u);
L_8064044: cyc -= 2; if (!fz) { pc = 0x806405Cu; goto out; }
L_8064046: cyc -= 2; r0 = ldr16(r4 + 46);
L_8064048: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806404A: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_806404C: cyc -= 2; w16(r1 + 0, r0);
L_806404E: cyc -= 2; r0 = ldr16(r4 + 50);
L_8064050: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8064052: cyc -= 2; w16(r1 + 0, r0);
L_8064054: cyc -= 2; { pc = 0x8064068u; goto out; }
    pc = 0x8064056u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4900(void)
{
    REGS();
    switch (pc) {
    case 0x806405Cu: goto L_806405C;
    case 0x806405Eu: goto L_806405E;
    case 0x8064060u: goto L_8064060;
    case 0x8064062u: goto L_8064062;
    case 0x8064064u: goto L_8064064;
    case 0x8064066u: goto L_8064066;
    case 0x8064068u: goto L_8064068;
    case 0x806406Au: goto L_806406A;
    case 0x806406Cu: goto L_806406C;
    case 0x806406Eu: goto L_806406E;
    case 0x8064070u: goto L_8064070;
    case 0x8064072u: goto L_8064072;
    case 0x8064074u: goto L_8064074;
    case 0x8064076u: goto L_8064076;
    case 0x8064078u: goto L_8064078;
    case 0x806407Au: goto L_806407A;
    case 0x806407Cu: goto L_806407C;
    case 0x806407Eu: goto L_806407E;
    case 0x8064080u: goto L_8064080;
    case 0x8064082u: goto L_8064082;
    case 0x8064084u: goto L_8064084;
    case 0x8064086u: goto L_8064086;
    case 0x8064088u: goto L_8064088;
    case 0x806408Au: goto L_806408A;
    case 0x806408Cu: goto L_806408C;
    case 0x806408Eu: goto L_806408E;
    case 0x8064090u: goto L_8064090;
    case 0x8064092u: goto L_8064092;
    case 0x8064094u: goto L_8064094;
    case 0x8064096u: goto L_8064096;
    case 0x8064098u: goto L_8064098;
    case 0x806409Au: goto L_806409A;
    case 0x806409Cu: goto L_806409C;
    case 0x806409Eu: goto L_806409E;
    case 0x80640A0u: goto L_80640A0;
    case 0x80640A2u: goto L_80640A2;
    case 0x80640A4u: goto L_80640A4;
    case 0x80640A6u: goto L_80640A6;
    case 0x80640A8u: goto L_80640A8;
    case 0x80640AAu: goto L_80640AA;
    case 0x80640ACu: goto L_80640AC;
    case 0x80640AEu: goto L_80640AE;
    default: goto bad;
    }
L_806405C: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_806405E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064060: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8064062: cyc -= 2; w16(r0 + 0, r1);
L_8064064: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8064066: cyc -= 2; w16(r0 + 0, r2);
L_8064068: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806406A: cyc -= 2; w32(r4 + 104, r0);
L_806406C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806406E: cyc -= 2; r14 = 0x807D072u;
L_8064070: cyc -= 2; { u32 t = r14 + 1794; r14 = 0x8064073u; pc = t & ~1u; goto out; }
L_8064072: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064074: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8064076: cyc -= 2; r14 = 0x807D07Au;
L_8064078: cyc -= 2; { u32 t = r14 + 1854; r14 = 0x806407Bu; pc = t & ~1u; goto out; }
L_806407A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806407C: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806407E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8064080: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8064082: cyc -= 2; CMP(r0, 0x0u);
L_8064084: cyc -= 2; if (fz) { pc = 0x80640C4u; goto out; }
L_8064086: cyc -= 2; r0 = rd8(r4 + 12);
L_8064088: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806408A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806408C: cyc -= 2; w8(r4 + 12, r0);
L_806408E: cyc -= 2; w8(r2 + 0, r1);
L_8064090: cyc -= 2; r1 = 0x3001160u;
L_8064092: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064094: cyc -= 2; r14 = 0x8004098u;
L_8064096: cyc -= 2; { u32 t = r14 + 1476; r14 = 0x8064099u; pc = t & ~1u; goto out; }
L_8064098: cyc -= 2; r14 = 0x806E09Cu;
L_806409A: cyc -= 2; { u32 t = r14 + 3912; r14 = 0x806409Du; pc = t & ~1u; goto out; }
L_806409C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806409E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80640A0: cyc -= 2; r14 = 0x80040A4u;
L_80640A2: cyc -= 2; { u32 t = r14 + 596; r14 = 0x80640A5u; pc = t & ~1u; goto out; }
L_80640A4: cyc -= 2; r0 = ldr32(r4 + 104);
L_80640A6: cyc -= 2; CMP(r0, 0x0u);
L_80640A8: cyc -= 2; if (fz) { pc = 0x80640C4u; goto out; }
L_80640AA: cyc -= 2; r14 = 0x80000AEu;
L_80640AC: cyc -= 2; { u32 t = r14 + 3724; r14 = 0x80640AFu; pc = t & ~1u; goto out; }
L_80640AE: cyc -= 2; { pc = 0x80640C4u; goto out; }
    pc = 0x80640B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4901(void)
{
    REGS();
    switch (pc) {
    case 0x80640B4u: goto L_80640B4;
    case 0x80640B6u: goto L_80640B6;
    case 0x80640B8u: goto L_80640B8;
    case 0x80640BAu: goto L_80640BA;
    case 0x80640BCu: goto L_80640BC;
    case 0x80640BEu: goto L_80640BE;
    case 0x80640C0u: goto L_80640C0;
    case 0x80640C2u: goto L_80640C2;
    case 0x80640C4u: goto L_80640C4;
    default: goto bad;
    }
L_80640B4: cyc -= 2; r0 = 0x2000050u;
L_80640B6: cyc -= 2; r1 = rd8(r0 + 0);
L_80640B8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80640BA: cyc -= 2; r0 &= r1; NZ(r0);
L_80640BC: cyc -= 2; CMP(r0, 0x0u);
L_80640BE: cyc -= 2; if (!fz) goto L_80640C4;
L_80640C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80640C2: cyc -= 2; w8(r4 + 12, r0);
L_80640C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80640C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4902(void)
{
    REGS();
    switch (pc) {
    case 0x80640CCu: goto L_80640CC;
    case 0x80640CEu: goto L_80640CE;
    case 0x80640D0u: goto L_80640D0;
    default: goto bad;
    }
L_80640CC: cyc -= 2; r1 = ldr32(r1 + 4);
L_80640CE: cyc -= 2; w32(r0 + 104, r1);
L_80640D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80640D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4903(void)
{
    REGS();
    switch (pc) {
    case 0x80640D4u: goto L_80640D4;
    case 0x80640D6u: goto L_80640D6;
    case 0x80640D8u: goto L_80640D8;
    case 0x80640DAu: goto L_80640DA;
    case 0x80640DCu: goto L_80640DC;
    case 0x80640DEu: goto L_80640DE;
    case 0x80640E0u: goto L_80640E0;
    case 0x80640E2u: goto L_80640E2;
    case 0x80640E4u: goto L_80640E4;
    case 0x80640E6u: goto L_80640E6;
    case 0x80640E8u: goto L_80640E8;
    case 0x80640EAu: goto L_80640EA;
    case 0x80640ECu: goto L_80640EC;
    case 0x80640EEu: goto L_80640EE;
    case 0x80640F0u: goto L_80640F0;
    case 0x80640F2u: goto L_80640F2;
    case 0x80640F4u: goto L_80640F4;
    case 0x80640F6u: goto L_80640F6;
    case 0x80640F8u: goto L_80640F8;
    case 0x80640FAu: goto L_80640FA;
    case 0x80640FCu: goto L_80640FC;
    case 0x80640FEu: goto L_80640FE;
    case 0x8064100u: goto L_8064100;
    case 0x8064102u: goto L_8064102;
    case 0x8064104u: goto L_8064104;
    case 0x8064106u: goto L_8064106;
    case 0x8064108u: goto L_8064108;
    case 0x806410Au: goto L_806410A;
    default: goto bad;
    }
L_80640D4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80640D6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80640D8: cyc -= 2; r0 = 0x15u; NZ(r0);
L_80640DA: cyc -= 2; r14 = 0x807C0DEu;
L_80640DC: cyc -= 2; { u32 t = r14 + 1398; r14 = 0x80640DFu; pc = t & ~1u; goto out; }
L_80640DE: cyc -= 2; CMP(r0, 0x0u);
L_80640E0: cyc -= 2; if (fz) goto L_80640E6;
L_80640E2: cyc -= 2; r4 = 0x2u; NZ(r4);
L_80640E4: cyc -= 2; goto L_80640FC;
L_80640E6: cyc -= 2; r0 = 0x9Fu; NZ(r0);
L_80640E8: cyc -= 2; r14 = 0x807C0ECu;
L_80640EA: cyc -= 2; { u32 t = r14 + 1288; r14 = 0x80640EDu; pc = t & ~1u; goto out; }
L_80640EC: cyc -= 2; CMP(r0, 0x0u);
L_80640EE: cyc -= 2; if (!fz) goto L_80640FA;
L_80640F0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80640F2: cyc -= 2; r0 = 0x9Fu; NZ(r0);
L_80640F4: cyc -= 2; r14 = 0x807C0F8u;
L_80640F6: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x80640F9u; pc = t & ~1u; goto out; }
L_80640F8: cyc -= 2; goto L_80640FC;
L_80640FA: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80640FC: cyc -= 2; r0 = 0x810EFE0u;
L_80640FE: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8064100: cyc -= 2; ADDS(r1, r1, r0);
L_8064102: cyc -= 2; r0 = ldr16(r1 + 0);
L_8064104: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8064106: cyc -= 2; r14 = 0x805510Au;
L_8064108: cyc -= 2; { u32 t = r14 + 3598; r14 = 0x806410Bu; pc = t & ~1u; goto out; }
L_806410A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806410Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4904(void)
{
    REGS();
    switch (pc) {
    case 0x8064110u: goto L_8064110;
    case 0x8064112u: goto L_8064112;
    case 0x8064114u: goto L_8064114;
    case 0x8064116u: goto L_8064116;
    case 0x8064118u: goto L_8064118;
    case 0x806411Au: goto L_806411A;
    case 0x806411Cu: goto L_806411C;
    case 0x806411Eu: goto L_806411E;
    case 0x8064120u: goto L_8064120;
    default: goto bad;
    }
L_8064110: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8064112: cyc -= 2; r1 = 0x2002A40u;
L_8064114: cyc -= 2; r1 = rd8(r1 + 8);
L_8064116: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8064118: cyc -= 2; r2 = 0x810EFE8u;
L_806411A: cyc -= 2; ADDS(r1, r1, r2);
L_806411C: cyc -= 2; r14 = 0x806E120u;
L_806411E: cyc -= 2; { u32 t = r14 + 2764; r14 = 0x8064121u; pc = t & ~1u; goto out; }
L_8064120: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064122u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4905(void)
{
    REGS();
    switch (pc) {
    case 0x806412Cu: goto L_806412C;
    case 0x806412Eu: goto L_806412E;
    case 0x8064130u: goto L_8064130;
    case 0x8064132u: goto L_8064132;
    case 0x8064134u: goto L_8064134;
    case 0x8064136u: goto L_8064136;
    case 0x8064138u: goto L_8064138;
    case 0x806413Au: goto L_806413A;
    case 0x806413Cu: goto L_806413C;
    case 0x806413Eu: goto L_806413E;
    case 0x8064140u: goto L_8064140;
    case 0x8064142u: goto L_8064142;
    case 0x8064144u: goto L_8064144;
    case 0x8064146u: goto L_8064146;
    case 0x8064148u: goto L_8064148;
    case 0x806414Au: goto L_806414A;
    case 0x806414Cu: goto L_806414C;
    case 0x806414Eu: goto L_806414E;
    case 0x8064150u: goto L_8064150;
    case 0x8064152u: goto L_8064152;
    case 0x8064154u: goto L_8064154;
    case 0x8064156u: goto L_8064156;
    case 0x8064158u: goto L_8064158;
    case 0x806415Au: goto L_806415A;
    case 0x806415Cu: goto L_806415C;
    case 0x806415Eu: goto L_806415E;
    case 0x8064160u: goto L_8064160;
    case 0x8064162u: goto L_8064162;
    case 0x8064164u: goto L_8064164;
    case 0x8064166u: goto L_8064166;
    case 0x8064168u: goto L_8064168;
    case 0x806416Au: goto L_806416A;
    case 0x806416Cu: goto L_806416C;
    case 0x806416Eu: goto L_806416E;
    case 0x8064170u: goto L_8064170;
    case 0x8064172u: goto L_8064172;
    case 0x8064174u: goto L_8064174;
    case 0x8064176u: goto L_8064176;
    case 0x8064178u: goto L_8064178;
    case 0x806417Au: goto L_806417A;
    case 0x806417Cu: goto L_806417C;
    case 0x806417Eu: goto L_806417E;
    case 0x8064180u: goto L_8064180;
    case 0x8064182u: goto L_8064182;
    case 0x8064184u: goto L_8064184;
    case 0x8064186u: goto L_8064186;
    case 0x8064188u: goto L_8064188;
    case 0x806418Au: goto L_806418A;
    case 0x806418Cu: goto L_806418C;
    case 0x806418Eu: goto L_806418E;
    case 0x8064190u: goto L_8064190;
    case 0x8064192u: goto L_8064192;
    case 0x8064194u: goto L_8064194;
    case 0x8064196u: goto L_8064196;
    case 0x8064198u: goto L_8064198;
    case 0x806419Au: goto L_806419A;
    case 0x806419Cu: goto L_806419C;
    case 0x806419Eu: goto L_806419E;
    case 0x80641A0u: goto L_80641A0;
    case 0x80641A2u: goto L_80641A2;
    case 0x80641A4u: goto L_80641A4;
    case 0x80641A6u: goto L_80641A6;
    case 0x80641A8u: goto L_80641A8;
    case 0x80641AAu: goto L_80641AA;
    case 0x80641ACu: goto L_80641AC;
    case 0x80641AEu: goto L_80641AE;
    case 0x80641B0u: goto L_80641B0;
    case 0x80641B2u: goto L_80641B2;
    case 0x80641B4u: goto L_80641B4;
    case 0x80641B6u: goto L_80641B6;
    case 0x80641B8u: goto L_80641B8;
    case 0x80641BAu: goto L_80641BA;
    case 0x80641BCu: goto L_80641BC;
    case 0x80641BEu: goto L_80641BE;
    case 0x80641C0u: goto L_80641C0;
    case 0x80641C2u: goto L_80641C2;
    case 0x80641C4u: goto L_80641C4;
    case 0x80641C6u: goto L_80641C6;
    case 0x80641C8u: goto L_80641C8;
    case 0x80641CAu: goto L_80641CA;
    case 0x80641CCu: goto L_80641CC;
    case 0x80641CEu: goto L_80641CE;
    case 0x80641D0u: goto L_80641D0;
    case 0x80641D2u: goto L_80641D2;
    case 0x80641D4u: goto L_80641D4;
    case 0x80641D6u: goto L_80641D6;
    case 0x80641D8u: goto L_80641D8;
    case 0x80641DAu: goto L_80641DA;
    case 0x80641DCu: goto L_80641DC;
    case 0x80641DEu: goto L_80641DE;
    case 0x80641E0u: goto L_80641E0;
    case 0x80641E2u: goto L_80641E2;
    case 0x80641E4u: goto L_80641E4;
    case 0x80641E6u: goto L_80641E6;
    case 0x80641E8u: goto L_80641E8;
    case 0x80641EAu: goto L_80641EA;
    case 0x80641ECu: goto L_80641EC;
    case 0x80641EEu: goto L_80641EE;
    case 0x80641F0u: goto L_80641F0;
    case 0x80641F2u: goto L_80641F2;
    case 0x80641F4u: goto L_80641F4;
    case 0x80641F6u: goto L_80641F6;
    case 0x80641F8u: goto L_80641F8;
    case 0x80641FAu: goto L_80641FA;
    case 0x80641FCu: goto L_80641FC;
    case 0x80641FEu: goto L_80641FE;
    case 0x8064200u: goto L_8064200;
    case 0x8064202u: goto L_8064202;
    case 0x8064204u: goto L_8064204;
    case 0x8064206u: goto L_8064206;
    case 0x8064208u: goto L_8064208;
    case 0x806420Au: goto L_806420A;
    case 0x806420Cu: goto L_806420C;
    case 0x806420Eu: goto L_806420E;
    case 0x8064210u: goto L_8064210;
    default: goto bad;
    }
L_806412C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_806412E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8064130: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8064132: cyc -= 2; r0 = rd8(r5 + 24);
L_8064134: cyc -= 2; CMP(r0, 0x0u);
L_8064136: cyc -= 2; if (!fz) goto L_8064198;
L_8064138: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806413A: cyc -= 2; w8(r5 + 24, r0);
L_806413C: cyc -= 2; r14 = 0x8000140u;
L_806413E: cyc -= 2; { u32 t = r14 + 3416; r14 = 0x8064141u; pc = t & ~1u; goto out; }
L_8064140: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8064142: cyc -= 2; r0 &= r1; NZ(r0);
L_8064144: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8064146: cyc -= 2; w16(r5 + 18, r0);
L_8064148: cyc -= 2; r14 = 0x800014Cu;
L_806414A: cyc -= 2; { u32 t = r14 + 3404; r14 = 0x806414Du; pc = t & ~1u; goto out; }
L_806414C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806414E: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8064150: cyc -= 2; r1 &= r0; NZ(r1);
L_8064152: cyc -= 2; r0 = rd8(r4 + 21);
L_8064154: cyc -= 2; CMP(r0, 0x8u);
L_8064156: cyc -= 2; if (fz) goto L_8064174;
L_8064158: cyc -= 2; CMP(r0, 0x8u);
L_806415A: cyc -= 2; if (!fz && fn == fv) goto L_8064162;
L_806415C: cyc -= 2; CMP(r0, 0x0u);
L_806415E: cyc -= 2; if (fz) goto L_806416C;
L_8064160: cyc -= 2; goto L_806418A;
L_8064162: cyc -= 2; CMP(r0, 0x10u);
L_8064164: cyc -= 2; if (fz) goto L_806417C;
L_8064166: cyc -= 2; CMP(r0, 0x18u);
L_8064168: cyc -= 2; if (fz) goto L_8064184;
L_806416A: cyc -= 2; goto L_806418A;
L_806416C: cyc -= 2; CMP(r1, 0x10u);
L_806416E: cyc -= 2; if (!fz) goto L_806418A;
L_8064170: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8064172: cyc -= 2; goto L_806418A;
L_8064174: cyc -= 2; CMP(r1, 0x18u);
L_8064176: cyc -= 2; if (!fz) goto L_806418A;
L_8064178: cyc -= 2; r1 = 0x10u; NZ(r1);
L_806417A: cyc -= 2; goto L_806418A;
L_806417C: cyc -= 2; CMP(r1, 0x0u);
L_806417E: cyc -= 2; if (!fz) goto L_806418A;
L_8064180: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8064182: cyc -= 2; goto L_806418A;
L_8064184: cyc -= 2; CMP(r1, 0x8u);
L_8064186: cyc -= 2; if (!fz) goto L_806418A;
L_8064188: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806418A: cyc -= 2; w8(r4 + 21, r1);
L_806418C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_806418E: cyc -= 2; r14 = 0x806E192u;
L_8064190: cyc -= 2; { u32 t = r14 + 3678; r14 = 0x8064193u; pc = t & ~1u; goto out; }
L_8064192: cyc -= 2; w8(r4 + 20, r0);
L_8064194: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8064196: cyc -= 2; w16(r4 + 36, r0);
L_8064198: cyc -= 2; r0 = ldr32(r5 + 8);
L_806419A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806419C: cyc -= 2; r0 |= r1; NZ(r0);
L_806419E: cyc -= 2; w32(r5 + 8, r0);
L_80641A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80641A2: cyc -= 2; r14 = 0x80AE1A6u;
L_80641A4: cyc -= 2; { u32 t = r14 + 834; r14 = 0x80641A7u; pc = t & ~1u; goto out; }
L_80641A6: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80641A8: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80641AA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80641AC: cyc -= 2; ADDS(r2, r2, 0x6Cu);
L_80641AE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80641B0: cyc -= 2; r0 = ldrsh(r2 + r3);
L_80641B2: cyc -= 2; SUBS(r1, r1, r0);
L_80641B4: cyc -= 2; CMP(r1, 0x10u);
L_80641B6: cyc -= 2; if (fz || fn != fv) goto L_80641C2;
L_80641B8: cyc -= 2; r0 = ldr16(r2 + 0);
L_80641BA: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80641BC: cyc -= 2; w16(r4 + 46, r0);
L_80641BE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80641C0: cyc -= 2; w16(r5 + 18, r0);
L_80641C2: cyc -= 2; r3 = 0x10u; NZ(r3);
L_80641C4: cyc -= 2; SUBS(r3, 0u, r3);
L_80641C6: cyc -= 2; CMP(r1, r3);
L_80641C8: cyc -= 2; if (fn == fv) goto L_80641D4;
L_80641CA: cyc -= 2; r0 = ldr16(r2 + 0);
L_80641CC: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80641CE: cyc -= 2; w16(r4 + 46, r0);
L_80641D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80641D2: cyc -= 2; w16(r5 + 18, r0);
L_80641D4: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80641D6: cyc -= 2; r1 = ldrsh(r4 + r6);
L_80641D8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80641DA: cyc -= 2; ADDS(r2, r2, 0x6Eu);
L_80641DC: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80641DE: cyc -= 2; r0 = ldrsh(r2 + r6);
L_80641E0: cyc -= 2; SUBS(r1, r1, r0);
L_80641E2: cyc -= 2; CMP(r1, 0x10u);
L_80641E4: cyc -= 2; if (fz || fn != fv) goto L_80641F0;
L_80641E6: cyc -= 2; r0 = ldr16(r2 + 0);
L_80641E8: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80641EA: cyc -= 2; w16(r4 + 50, r0);
L_80641EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80641EE: cyc -= 2; w16(r5 + 18, r0);
L_80641F0: cyc -= 2; CMP(r1, r3);
L_80641F2: cyc -= 2; if (fn == fv) goto L_80641FE;
L_80641F4: cyc -= 2; r0 = ldr16(r2 + 0);
L_80641F6: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80641F8: cyc -= 2; w16(r4 + 50, r0);
L_80641FA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80641FC: cyc -= 2; w16(r5 + 18, r0);
L_80641FE: cyc -= 2; r0 = ldr16(r5 + 18);
L_8064200: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8064202: cyc -= 2; w16(r5 + 18, r0);
L_8064204: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8064206: cyc -= 2; CMP(r0, 0x0u);
L_8064208: cyc -= 2; if (fz) goto L_8064210;
L_806420A: cyc -= 2; r1 = 0x2033280u;
L_806420C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806420E: cyc -= 2; w8(r1 + 6, r0);
L_8064210: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4906(void)
{
    REGS();
    switch (pc) {
    case 0x8064218u: goto L_8064218;
    case 0x806421Au: goto L_806421A;
    case 0x806421Cu: goto L_806421C;
    case 0x806421Eu: goto L_806421E;
    case 0x8064220u: goto L_8064220;
    case 0x8064222u: goto L_8064222;
    case 0x8064224u: goto L_8064224;
    case 0x8064226u: goto L_8064226;
    case 0x8064228u: goto L_8064228;
    case 0x806422Au: goto L_806422A;
    case 0x806422Cu: goto L_806422C;
    case 0x806422Eu: goto L_806422E;
    case 0x8064230u: goto L_8064230;
    case 0x8064232u: goto L_8064232;
    case 0x8064234u: goto L_8064234;
    case 0x8064236u: goto L_8064236;
    case 0x8064238u: goto L_8064238;
    case 0x806423Au: goto L_806423A;
    case 0x806423Cu: goto L_806423C;
    case 0x806423Eu: goto L_806423E;
    case 0x8064240u: goto L_8064240;
    case 0x8064242u: goto L_8064242;
    case 0x8064244u: goto L_8064244;
    case 0x8064246u: goto L_8064246;
    case 0x8064248u: goto L_8064248;
    case 0x806424Au: goto L_806424A;
    case 0x806424Cu: goto L_806424C;
    case 0x806424Eu: goto L_806424E;
    case 0x8064250u: goto L_8064250;
    case 0x8064252u: goto L_8064252;
    case 0x8064254u: goto L_8064254;
    case 0x8064256u: goto L_8064256;
    case 0x8064258u: goto L_8064258;
    case 0x806425Au: goto L_806425A;
    case 0x806425Cu: goto L_806425C;
    case 0x806425Eu: goto L_806425E;
    case 0x8064260u: goto L_8064260;
    case 0x8064262u: goto L_8064262;
    case 0x8064264u: goto L_8064264;
    case 0x8064266u: goto L_8064266;
    case 0x8064268u: goto L_8064268;
    case 0x806426Au: goto L_806426A;
    case 0x806426Cu: goto L_806426C;
    case 0x806426Eu: goto L_806426E;
    case 0x8064270u: goto L_8064270;
    case 0x8064272u: goto L_8064272;
    case 0x8064274u: goto L_8064274;
    case 0x8064276u: goto L_8064276;
    case 0x8064278u: goto L_8064278;
    case 0x806427Au: goto L_806427A;
    case 0x806427Cu: goto L_806427C;
    case 0x806427Eu: goto L_806427E;
    case 0x8064280u: goto L_8064280;
    default: goto bad;
    }
L_8064218: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806421A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806421C: cyc -= 2; r0 = rd8(r4 + 12);
L_806421E: cyc -= 2; CMP(r0, 0x1u);
L_8064220: cyc -= 2; if (fz) goto L_806424A;
L_8064222: cyc -= 2; CMP(r0, 0x1u);
L_8064224: cyc -= 2; if (!fz && fn == fv) goto L_806422C;
L_8064226: cyc -= 2; CMP(r0, 0x0u);
L_8064228: cyc -= 2; if (fz) goto L_8064232;
L_806422A: cyc -= 2; { pc = 0x80642ACu; goto out; }
L_806422C: cyc -= 2; CMP(r0, 0x2u);
L_806422E: cyc -= 2; if (fz) { pc = 0x8064292u; goto out; }
L_8064230: cyc -= 2; { pc = 0x80642ACu; goto out; }
L_8064232: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8064234: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8064236: cyc -= 2; w8(r4 + 12, r0);
L_8064238: cyc -= 2; r1 = rd8(r4 + 24);
L_806423A: cyc -= 2; SUBS(r0, r0, 0x5u);
L_806423C: cyc -= 2; r0 &= r1; NZ(r0);
L_806423E: cyc -= 2; r0 |= r2; NZ(r0);
L_8064240: cyc -= 2; w8(r4 + 24, r0);
L_8064242: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064244: cyc -= 2; r14 = 0x807D248u;
L_8064246: cyc -= 2; { u32 t = r14 + 1324; r14 = 0x8064249u; pc = t & ~1u; goto out; }
L_8064248: cyc -= 2; { pc = 0x80642ACu; goto out; }
L_806424A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806424C: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806424E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8064250: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8064252: cyc -= 2; CMP(r1, 0x2u);
L_8064254: cyc -= 2; if (!fz) { pc = 0x8064288u; goto out; }
L_8064256: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8064258: cyc -= 2; w8(r4 + 12, r1);
L_806425A: cyc -= 2; w8(r2 + 0, r0);
L_806425C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806425E: cyc -= 2; r14 = 0x806E262u;
L_8064260: cyc -= 2; { u32 t = r14 + 2294; r14 = 0x8064263u; pc = t & ~1u; goto out; }
L_8064262: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064264: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8064266: cyc -= 2; r1 = rd8(r0 + 0);
L_8064268: cyc -= 2; ADDS(r0, r0, 0x10u);
L_806426A: cyc -= 2; w8(r0 + 0, r1);
L_806426C: cyc -= 2; r1 = 0x3001160u;
L_806426E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064270: cyc -= 2; r14 = 0x8004274u;
L_8064272: cyc -= 2; { u32 t = r14 + 1000; r14 = 0x8064275u; pc = t & ~1u; goto out; }
L_8064274: cyc -= 2; r14 = 0x806E278u;
L_8064276: cyc -= 2; { u32 t = r14 + 3436; r14 = 0x8064279u; pc = t & ~1u; goto out; }
L_8064278: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806427A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806427C: cyc -= 2; r14 = 0x8004280u;
L_806427E: cyc -= 2; { u32 t = r14 + 196; r14 = 0x8064281u; pc = t & ~1u; goto out; }
L_8064280: cyc -= 2; { pc = 0x80642ACu; goto out; }
    pc = 0x8064282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4907(void)
{
    REGS();
    switch (pc) {
    case 0x8064288u: goto L_8064288;
    case 0x806428Au: goto L_806428A;
    case 0x806428Cu: goto L_806428C;
    case 0x806428Eu: goto L_806428E;
    case 0x8064290u: goto L_8064290;
    case 0x8064292u: goto L_8064292;
    case 0x8064294u: goto L_8064294;
    case 0x8064296u: goto L_8064296;
    case 0x8064298u: goto L_8064298;
    case 0x806429Au: goto L_806429A;
    case 0x806429Cu: goto L_806429C;
    case 0x806429Eu: goto L_806429E;
    case 0x80642A0u: goto L_80642A0;
    case 0x80642A2u: goto L_80642A2;
    case 0x80642A4u: goto L_80642A4;
    case 0x80642A6u: goto L_80642A6;
    case 0x80642A8u: goto L_80642A8;
    case 0x80642AAu: goto L_80642AA;
    case 0x80642ACu: goto L_80642AC;
    default: goto bad;
    }
L_8064288: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806428A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806428C: cyc -= 2; r14 = 0x807D290u;
L_806428E: cyc -= 2; { u32 t = r14 + 1320; r14 = 0x8064291u; pc = t & ~1u; goto out; }
L_8064290: cyc -= 2; goto L_80642AC;
L_8064292: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064294: cyc -= 2; r14 = 0x806E298u;
L_8064296: cyc -= 2; { u32 t = r14 + 2288; r14 = 0x8064299u; pc = t & ~1u; goto out; }
L_8064298: cyc -= 2; CMP(r0, 0x0u);
L_806429A: cyc -= 2; if (fz) goto L_80642AC;
L_806429C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806429E: cyc -= 2; w8(r4 + 12, r0);
L_80642A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80642A2: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80642A4: cyc -= 2; r1 = rd8(r0 + 0);
L_80642A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80642A8: cyc -= 2; r14 = 0x80042ACu;
L_80642AA: cyc -= 2; { u32 t = r14 + 152; r14 = 0x80642ADu; pc = t & ~1u; goto out; }
L_80642AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80642AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4908(void)
{
    REGS();
    switch (pc) {
    case 0x80642B0u: goto L_80642B0;
    case 0x80642B2u: goto L_80642B2;
    case 0x80642B4u: goto L_80642B4;
    case 0x80642B6u: goto L_80642B6;
    case 0x80642B8u: goto L_80642B8;
    case 0x80642BAu: goto L_80642BA;
    case 0x80642BCu: goto L_80642BC;
    case 0x80642BEu: goto L_80642BE;
    case 0x80642C0u: goto L_80642C0;
    case 0x80642C2u: goto L_80642C2;
    case 0x80642C4u: goto L_80642C4;
    case 0x80642C6u: goto L_80642C6;
    case 0x80642C8u: goto L_80642C8;
    case 0x80642CAu: goto L_80642CA;
    case 0x80642CCu: goto L_80642CC;
    case 0x80642CEu: goto L_80642CE;
    case 0x80642D0u: goto L_80642D0;
    case 0x80642D2u: goto L_80642D2;
    case 0x80642D4u: goto L_80642D4;
    case 0x80642D6u: goto L_80642D6;
    case 0x80642D8u: goto L_80642D8;
    case 0x80642DAu: goto L_80642DA;
    case 0x80642DCu: goto L_80642DC;
    case 0x80642DEu: goto L_80642DE;
    default: goto bad;
    }
L_80642B0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80642B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80642B4: cyc -= 2; r14 = 0x801E2B8u;
L_80642B6: cyc -= 2; { u32 t = r14 + 1764; r14 = 0x80642B9u; pc = t & ~1u; goto out; }
L_80642B8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80642BA: cyc -= 2; r6 = 0x2002A40u;
L_80642BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80642BE: cyc -= 2; r14 = 0x80022C2u;
L_80642C0: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x80642C3u; pc = t & ~1u; goto out; }
L_80642C2: cyc -= 2; r2 = 0x141u;
L_80642C4: cyc -= 2; ADDS(r1, r6, r2);
L_80642C6: cyc -= 2; ADDS(r0, r0, r1);
L_80642C8: cyc -= 2; r0 = rd8(r0 + 0);
L_80642CA: cyc -= 2; CMP(r0, 0x0u);
L_80642CC: cyc -= 2; if (fz) goto L_80642D6;
L_80642CE: cyc -= 2; r0 = rd8(r6 + 8);
L_80642D0: cyc -= 2; CMP(r0, 0x6u);
L_80642D2: cyc -= 2; if (fc && !fz) goto L_80642D6;
L_80642D4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80642D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80642D8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80642DA: cyc -= 2; r14 = 0x80772DEu;
L_80642DC: cyc -= 2; { u32 t = r14 + 3794; r14 = 0x80642DFu; pc = t & ~1u; goto out; }
L_80642DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80642E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4909(void)
{
    REGS();
    switch (pc) {
    case 0x80642E8u: goto L_80642E8;
    case 0x80642EAu: goto L_80642EA;
    case 0x80642ECu: goto L_80642EC;
    case 0x80642EEu: goto L_80642EE;
    case 0x80642F0u: goto L_80642F0;
    case 0x80642F2u: goto L_80642F2;
    case 0x80642F4u: goto L_80642F4;
    case 0x80642F6u: goto L_80642F6;
    case 0x80642F8u: goto L_80642F8;
    case 0x80642FAu: goto L_80642FA;
    case 0x80642FCu: goto L_80642FC;
    case 0x80642FEu: goto L_80642FE;
    case 0x8064300u: goto L_8064300;
    case 0x8064302u: goto L_8064302;
    case 0x8064304u: goto L_8064304;
    case 0x8064306u: goto L_8064306;
    case 0x8064308u: goto L_8064308;
    case 0x806430Au: goto L_806430A;
    case 0x806430Cu: goto L_806430C;
    case 0x806430Eu: goto L_806430E;
    case 0x8064310u: goto L_8064310;
    case 0x8064312u: goto L_8064312;
    case 0x8064314u: goto L_8064314;
    default: goto bad;
    }
L_80642E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80642EA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80642EC: cyc -= 2; r0 = rd8(r2 + 12);
L_80642EE: cyc -= 2; CMP(r0, 0x0u);
L_80642F0: cyc -= 2; if (!fz) goto L_806430E;
L_80642F2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80642F4: cyc -= 2; w8(r2 + 12, r0);
L_80642F6: cyc -= 2; r1 = rd8(r2 + 24);
L_80642F8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80642FA: cyc -= 2; SUBS(r0, 0u, r0);
L_80642FC: cyc -= 2; r0 &= r1; NZ(r0);
L_80642FE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8064300: cyc -= 2; r0 |= r1; NZ(r0);
L_8064302: cyc -= 2; w8(r2 + 24, r0);
L_8064304: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8064306: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8064308: cyc -= 2; r14 = 0x800430Cu;
L_806430A: cyc -= 2; { u32 t = r14 + 56; r14 = 0x806430Du; pc = t & ~1u; goto out; }
L_806430C: cyc -= 2; goto L_8064314;
L_806430E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8064310: cyc -= 2; r14 = 0x8004314u;
L_8064312: cyc -= 2; { u32 t = r14 + 60; r14 = 0x8064315u; pc = t & ~1u; goto out; }
L_8064314: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064316u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4910(void)
{
    REGS();
    switch (pc) {
    case 0x8064318u: goto L_8064318;
    case 0x806431Au: goto L_806431A;
    case 0x806431Cu: goto L_806431C;
    case 0x806431Eu: goto L_806431E;
    case 0x8064320u: goto L_8064320;
    case 0x8064322u: goto L_8064322;
    case 0x8064324u: goto L_8064324;
    case 0x8064326u: goto L_8064326;
    case 0x8064328u: goto L_8064328;
    case 0x806432Au: goto L_806432A;
    case 0x806432Cu: goto L_806432C;
    case 0x806432Eu: goto L_806432E;
    case 0x8064330u: goto L_8064330;
    case 0x8064332u: goto L_8064332;
    case 0x8064334u: goto L_8064334;
    case 0x8064336u: goto L_8064336;
    case 0x8064338u: goto L_8064338;
    case 0x806433Au: goto L_806433A;
    case 0x806433Cu: goto L_806433C;
    case 0x806433Eu: goto L_806433E;
    case 0x8064340u: goto L_8064340;
    case 0x8064342u: goto L_8064342;
    case 0x8064344u: goto L_8064344;
    case 0x8064346u: goto L_8064346;
    case 0x8064348u: goto L_8064348;
    case 0x806434Au: goto L_806434A;
    case 0x806434Cu: goto L_806434C;
    case 0x806434Eu: goto L_806434E;
    case 0x8064350u: goto L_8064350;
    case 0x8064352u: goto L_8064352;
    case 0x8064354u: goto L_8064354;
    case 0x8064356u: goto L_8064356;
    case 0x8064358u: goto L_8064358;
    case 0x806435Au: goto L_806435A;
    case 0x806435Cu: goto L_806435C;
    case 0x806435Eu: goto L_806435E;
    case 0x8064360u: goto L_8064360;
    case 0x8064362u: goto L_8064362;
    case 0x8064364u: goto L_8064364;
    case 0x8064366u: goto L_8064366;
    case 0x8064368u: goto L_8064368;
    case 0x806436Au: goto L_806436A;
    case 0x806436Cu: goto L_806436C;
    case 0x806436Eu: goto L_806436E;
    case 0x8064370u: goto L_8064370;
    case 0x8064372u: goto L_8064372;
    case 0x8064374u: goto L_8064374;
    case 0x8064376u: goto L_8064376;
    case 0x8064378u: goto L_8064378;
    case 0x806437Au: goto L_806437A;
    case 0x806437Cu: goto L_806437C;
    case 0x806437Eu: goto L_806437E;
    case 0x8064380u: goto L_8064380;
    default: goto bad;
    }
L_8064318: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806431A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806431C: cyc -= 2; r0 = rd8(r4 + 12);
L_806431E: cyc -= 2; CMP(r0, 0x1u);
L_8064320: cyc -= 2; if (fz) goto L_806434A;
L_8064322: cyc -= 2; CMP(r0, 0x1u);
L_8064324: cyc -= 2; if (!fz && fn == fv) goto L_806432C;
L_8064326: cyc -= 2; CMP(r0, 0x0u);
L_8064328: cyc -= 2; if (fz) goto L_8064332;
L_806432A: cyc -= 2; { pc = 0x80643ACu; goto out; }
L_806432C: cyc -= 2; CMP(r0, 0x2u);
L_806432E: cyc -= 2; if (fz) { pc = 0x8064392u; goto out; }
L_8064330: cyc -= 2; { pc = 0x80643ACu; goto out; }
L_8064332: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8064334: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8064336: cyc -= 2; w8(r4 + 12, r0);
L_8064338: cyc -= 2; r1 = rd8(r4 + 24);
L_806433A: cyc -= 2; SUBS(r0, r0, 0x5u);
L_806433C: cyc -= 2; r0 &= r1; NZ(r0);
L_806433E: cyc -= 2; r0 |= r2; NZ(r0);
L_8064340: cyc -= 2; w8(r4 + 24, r0);
L_8064342: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064344: cyc -= 2; r14 = 0x807D348u;
L_8064346: cyc -= 2; { u32 t = r14 + 1068; r14 = 0x8064349u; pc = t & ~1u; goto out; }
L_8064348: cyc -= 2; { pc = 0x80643ACu; goto out; }
L_806434A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806434C: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806434E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8064350: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8064352: cyc -= 2; CMP(r1, 0x2u);
L_8064354: cyc -= 2; if (!fz) { pc = 0x8064388u; goto out; }
L_8064356: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8064358: cyc -= 2; w8(r4 + 12, r1);
L_806435A: cyc -= 2; w8(r2 + 0, r0);
L_806435C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806435E: cyc -= 2; r14 = 0x806E362u;
L_8064360: cyc -= 2; { u32 t = r14 + 2038; r14 = 0x8064363u; pc = t & ~1u; goto out; }
L_8064362: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064364: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8064366: cyc -= 2; r1 = rd8(r0 + 0);
L_8064368: cyc -= 2; ADDS(r0, r0, 0x10u);
L_806436A: cyc -= 2; w8(r0 + 0, r1);
L_806436C: cyc -= 2; r1 = 0x3001160u;
L_806436E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064370: cyc -= 2; r14 = 0x8004374u;
L_8064372: cyc -= 2; { u32 t = r14 + 744; r14 = 0x8064375u; pc = t & ~1u; goto out; }
L_8064374: cyc -= 2; r14 = 0x806E378u;
L_8064376: cyc -= 2; { u32 t = r14 + 3180; r14 = 0x8064379u; pc = t & ~1u; goto out; }
L_8064378: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806437A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806437C: cyc -= 2; r14 = 0x8003380u;
L_806437E: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x8064381u; pc = t & ~1u; goto out; }
L_8064380: cyc -= 2; { pc = 0x80643ACu; goto out; }
    pc = 0x8064382u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4911(void)
{
    REGS();
    switch (pc) {
    case 0x8064388u: goto L_8064388;
    case 0x806438Au: goto L_806438A;
    case 0x806438Cu: goto L_806438C;
    case 0x806438Eu: goto L_806438E;
    case 0x8064390u: goto L_8064390;
    case 0x8064392u: goto L_8064392;
    case 0x8064394u: goto L_8064394;
    case 0x8064396u: goto L_8064396;
    case 0x8064398u: goto L_8064398;
    case 0x806439Au: goto L_806439A;
    case 0x806439Cu: goto L_806439C;
    case 0x806439Eu: goto L_806439E;
    case 0x80643A0u: goto L_80643A0;
    case 0x80643A2u: goto L_80643A2;
    case 0x80643A4u: goto L_80643A4;
    case 0x80643A6u: goto L_80643A6;
    case 0x80643A8u: goto L_80643A8;
    case 0x80643AAu: goto L_80643AA;
    case 0x80643ACu: goto L_80643AC;
    default: goto bad;
    }
L_8064388: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806438A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806438C: cyc -= 2; r14 = 0x807D390u;
L_806438E: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x8064391u; pc = t & ~1u; goto out; }
L_8064390: cyc -= 2; goto L_80643AC;
L_8064392: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064394: cyc -= 2; r14 = 0x806E398u;
L_8064396: cyc -= 2; { u32 t = r14 + 2032; r14 = 0x8064399u; pc = t & ~1u; goto out; }
L_8064398: cyc -= 2; CMP(r0, 0x0u);
L_806439A: cyc -= 2; if (fz) goto L_80643AC;
L_806439C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806439E: cyc -= 2; w8(r4 + 12, r0);
L_80643A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80643A2: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80643A4: cyc -= 2; r1 = rd8(r0 + 0);
L_80643A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80643A8: cyc -= 2; r14 = 0x80033ACu;
L_80643AA: cyc -= 2; { u32 t = r14 + 3992; r14 = 0x80643ADu; pc = t & ~1u; goto out; }
L_80643AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80643AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4912(void)
{
    REGS();
    switch (pc) {
    case 0x80643B0u: goto L_80643B0;
    case 0x80643B2u: goto L_80643B2;
    case 0x80643B4u: goto L_80643B4;
    case 0x80643B6u: goto L_80643B6;
    case 0x80643B8u: goto L_80643B8;
    case 0x80643BAu: goto L_80643BA;
    case 0x80643BCu: goto L_80643BC;
    case 0x80643BEu: goto L_80643BE;
    case 0x80643C0u: goto L_80643C0;
    case 0x80643C2u: goto L_80643C2;
    case 0x80643C4u: goto L_80643C4;
    case 0x80643C6u: goto L_80643C6;
    case 0x80643C8u: goto L_80643C8;
    case 0x80643CAu: goto L_80643CA;
    case 0x80643CCu: goto L_80643CC;
    case 0x80643CEu: goto L_80643CE;
    case 0x80643D0u: goto L_80643D0;
    case 0x80643D2u: goto L_80643D2;
    case 0x80643D4u: goto L_80643D4;
    case 0x80643D6u: goto L_80643D6;
    case 0x80643D8u: goto L_80643D8;
    case 0x80643DAu: goto L_80643DA;
    case 0x80643DCu: goto L_80643DC;
    case 0x80643DEu: goto L_80643DE;
    default: goto bad;
    }
L_80643B0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80643B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80643B4: cyc -= 2; r14 = 0x801E3B8u;
L_80643B6: cyc -= 2; { u32 t = r14 + 1508; r14 = 0x80643B9u; pc = t & ~1u; goto out; }
L_80643B8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80643BA: cyc -= 2; r6 = 0x2002A40u;
L_80643BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80643BE: cyc -= 2; r14 = 0x80023C2u;
L_80643C0: cyc -= 2; { u32 t = r14 + 792; r14 = 0x80643C3u; pc = t & ~1u; goto out; }
L_80643C2: cyc -= 2; r2 = 0x141u;
L_80643C4: cyc -= 2; ADDS(r1, r6, r2);
L_80643C6: cyc -= 2; ADDS(r0, r0, r1);
L_80643C8: cyc -= 2; r0 = rd8(r0 + 0);
L_80643CA: cyc -= 2; CMP(r0, 0x0u);
L_80643CC: cyc -= 2; if (fz) goto L_80643D6;
L_80643CE: cyc -= 2; r0 = rd8(r6 + 8);
L_80643D0: cyc -= 2; CMP(r0, 0x6u);
L_80643D2: cyc -= 2; if (fc && !fz) goto L_80643D6;
L_80643D4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80643D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80643D8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80643DA: cyc -= 2; r14 = 0x80773DEu;
L_80643DC: cyc -= 2; { u32 t = r14 + 3538; r14 = 0x80643DFu; pc = t & ~1u; goto out; }
L_80643DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80643E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4913(void)
{
    REGS();
    switch (pc) {
    case 0x80643E8u: goto L_80643E8;
    case 0x80643EAu: goto L_80643EA;
    case 0x80643ECu: goto L_80643EC;
    case 0x80643EEu: goto L_80643EE;
    case 0x80643F0u: goto L_80643F0;
    case 0x80643F2u: goto L_80643F2;
    case 0x80643F4u: goto L_80643F4;
    case 0x80643F6u: goto L_80643F6;
    case 0x80643F8u: goto L_80643F8;
    case 0x80643FAu: goto L_80643FA;
    case 0x80643FCu: goto L_80643FC;
    case 0x80643FEu: goto L_80643FE;
    case 0x8064400u: goto L_8064400;
    case 0x8064402u: goto L_8064402;
    case 0x8064404u: goto L_8064404;
    case 0x8064406u: goto L_8064406;
    case 0x8064408u: goto L_8064408;
    case 0x806440Au: goto L_806440A;
    case 0x806440Cu: goto L_806440C;
    case 0x806440Eu: goto L_806440E;
    case 0x8064410u: goto L_8064410;
    case 0x8064412u: goto L_8064412;
    case 0x8064414u: goto L_8064414;
    default: goto bad;
    }
L_80643E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80643EA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80643EC: cyc -= 2; r0 = rd8(r2 + 12);
L_80643EE: cyc -= 2; CMP(r0, 0x0u);
L_80643F0: cyc -= 2; if (!fz) goto L_806440E;
L_80643F2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80643F4: cyc -= 2; w8(r2 + 12, r0);
L_80643F6: cyc -= 2; r1 = rd8(r2 + 24);
L_80643F8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80643FA: cyc -= 2; SUBS(r0, 0u, r0);
L_80643FC: cyc -= 2; r0 &= r1; NZ(r0);
L_80643FE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8064400: cyc -= 2; r0 |= r1; NZ(r0);
L_8064402: cyc -= 2; w8(r2 + 24, r0);
L_8064404: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8064406: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8064408: cyc -= 2; r14 = 0x800340Cu;
L_806440A: cyc -= 2; { u32 t = r14 + 3896; r14 = 0x806440Du; pc = t & ~1u; goto out; }
L_806440C: cyc -= 2; goto L_8064414;
L_806440E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8064410: cyc -= 2; r14 = 0x8003414u;
L_8064412: cyc -= 2; { u32 t = r14 + 3900; r14 = 0x8064415u; pc = t & ~1u; goto out; }
L_8064414: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064416u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4914(void)
{
    REGS();
    switch (pc) {
    case 0x8064418u: goto L_8064418;
    case 0x806441Au: goto L_806441A;
    case 0x806441Cu: goto L_806441C;
    case 0x806441Eu: goto L_806441E;
    case 0x8064420u: goto L_8064420;
    case 0x8064422u: goto L_8064422;
    case 0x8064424u: goto L_8064424;
    case 0x8064426u: goto L_8064426;
    case 0x8064428u: goto L_8064428;
    case 0x806442Au: goto L_806442A;
    case 0x806442Cu: goto L_806442C;
    case 0x806442Eu: goto L_806442E;
    case 0x8064430u: goto L_8064430;
    case 0x8064432u: goto L_8064432;
    case 0x8064434u: goto L_8064434;
    case 0x8064436u: goto L_8064436;
    case 0x8064438u: goto L_8064438;
    case 0x806443Au: goto L_806443A;
    case 0x806443Cu: goto L_806443C;
    case 0x806443Eu: goto L_806443E;
    case 0x8064440u: goto L_8064440;
    case 0x8064442u: goto L_8064442;
    case 0x8064444u: goto L_8064444;
    case 0x8064446u: goto L_8064446;
    case 0x8064448u: goto L_8064448;
    case 0x806444Au: goto L_806444A;
    case 0x806444Cu: goto L_806444C;
    case 0x806444Eu: goto L_806444E;
    case 0x8064450u: goto L_8064450;
    case 0x8064452u: goto L_8064452;
    case 0x8064454u: goto L_8064454;
    case 0x8064456u: goto L_8064456;
    case 0x8064458u: goto L_8064458;
    case 0x806445Au: goto L_806445A;
    case 0x806445Cu: goto L_806445C;
    case 0x806445Eu: goto L_806445E;
    case 0x8064460u: goto L_8064460;
    case 0x8064462u: goto L_8064462;
    case 0x8064464u: goto L_8064464;
    case 0x8064466u: goto L_8064466;
    case 0x8064468u: goto L_8064468;
    case 0x806446Au: goto L_806446A;
    case 0x806446Cu: goto L_806446C;
    case 0x806446Eu: goto L_806446E;
    case 0x8064470u: goto L_8064470;
    case 0x8064472u: goto L_8064472;
    case 0x8064474u: goto L_8064474;
    case 0x8064476u: goto L_8064476;
    case 0x8064478u: goto L_8064478;
    case 0x806447Au: goto L_806447A;
    case 0x806447Cu: goto L_806447C;
    case 0x806447Eu: goto L_806447E;
    case 0x8064480u: goto L_8064480;
    default: goto bad;
    }
L_8064418: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806441A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806441C: cyc -= 2; r0 = rd8(r4 + 12);
L_806441E: cyc -= 2; CMP(r0, 0x1u);
L_8064420: cyc -= 2; if (fz) goto L_806444A;
L_8064422: cyc -= 2; CMP(r0, 0x1u);
L_8064424: cyc -= 2; if (!fz && fn == fv) goto L_806442C;
L_8064426: cyc -= 2; CMP(r0, 0x0u);
L_8064428: cyc -= 2; if (fz) goto L_8064432;
L_806442A: cyc -= 2; { pc = 0x80644ACu; goto out; }
L_806442C: cyc -= 2; CMP(r0, 0x2u);
L_806442E: cyc -= 2; if (fz) { pc = 0x8064492u; goto out; }
L_8064430: cyc -= 2; { pc = 0x80644ACu; goto out; }
L_8064432: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8064434: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8064436: cyc -= 2; w8(r4 + 12, r0);
L_8064438: cyc -= 2; r1 = rd8(r4 + 24);
L_806443A: cyc -= 2; SUBS(r0, r0, 0x5u);
L_806443C: cyc -= 2; r0 &= r1; NZ(r0);
L_806443E: cyc -= 2; r0 |= r2; NZ(r0);
L_8064440: cyc -= 2; w8(r4 + 24, r0);
L_8064442: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064444: cyc -= 2; r14 = 0x807D448u;
L_8064446: cyc -= 2; { u32 t = r14 + 812; r14 = 0x8064449u; pc = t & ~1u; goto out; }
L_8064448: cyc -= 2; { pc = 0x80644ACu; goto out; }
L_806444A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806444C: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806444E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8064450: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8064452: cyc -= 2; CMP(r1, 0x2u);
L_8064454: cyc -= 2; if (!fz) { pc = 0x8064488u; goto out; }
L_8064456: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8064458: cyc -= 2; w8(r4 + 12, r1);
L_806445A: cyc -= 2; w8(r2 + 0, r0);
L_806445C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806445E: cyc -= 2; r14 = 0x806E462u;
L_8064460: cyc -= 2; { u32 t = r14 + 1782; r14 = 0x8064463u; pc = t & ~1u; goto out; }
L_8064462: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064464: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8064466: cyc -= 2; r1 = rd8(r0 + 0);
L_8064468: cyc -= 2; ADDS(r0, r0, 0x10u);
L_806446A: cyc -= 2; w8(r0 + 0, r1);
L_806446C: cyc -= 2; r1 = 0x3001160u;
L_806446E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064470: cyc -= 2; r14 = 0x8004474u;
L_8064472: cyc -= 2; { u32 t = r14 + 488; r14 = 0x8064475u; pc = t & ~1u; goto out; }
L_8064474: cyc -= 2; r14 = 0x806E478u;
L_8064476: cyc -= 2; { u32 t = r14 + 2924; r14 = 0x8064479u; pc = t & ~1u; goto out; }
L_8064478: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806447A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806447C: cyc -= 2; r14 = 0x8003480u;
L_806447E: cyc -= 2; { u32 t = r14 + 3780; r14 = 0x8064481u; pc = t & ~1u; goto out; }
L_8064480: cyc -= 2; { pc = 0x80644ACu; goto out; }
    pc = 0x8064482u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4915(void)
{
    REGS();
    switch (pc) {
    case 0x8064488u: goto L_8064488;
    case 0x806448Au: goto L_806448A;
    case 0x806448Cu: goto L_806448C;
    case 0x806448Eu: goto L_806448E;
    case 0x8064490u: goto L_8064490;
    case 0x8064492u: goto L_8064492;
    case 0x8064494u: goto L_8064494;
    case 0x8064496u: goto L_8064496;
    case 0x8064498u: goto L_8064498;
    case 0x806449Au: goto L_806449A;
    case 0x806449Cu: goto L_806449C;
    case 0x806449Eu: goto L_806449E;
    case 0x80644A0u: goto L_80644A0;
    case 0x80644A2u: goto L_80644A2;
    case 0x80644A4u: goto L_80644A4;
    case 0x80644A6u: goto L_80644A6;
    case 0x80644A8u: goto L_80644A8;
    case 0x80644AAu: goto L_80644AA;
    case 0x80644ACu: goto L_80644AC;
    default: goto bad;
    }
L_8064488: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806448A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806448C: cyc -= 2; r14 = 0x807D490u;
L_806448E: cyc -= 2; { u32 t = r14 + 808; r14 = 0x8064491u; pc = t & ~1u; goto out; }
L_8064490: cyc -= 2; goto L_80644AC;
L_8064492: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064494: cyc -= 2; r14 = 0x806E498u;
L_8064496: cyc -= 2; { u32 t = r14 + 1776; r14 = 0x8064499u; pc = t & ~1u; goto out; }
L_8064498: cyc -= 2; CMP(r0, 0x0u);
L_806449A: cyc -= 2; if (fz) goto L_80644AC;
L_806449C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806449E: cyc -= 2; w8(r4 + 12, r0);
L_80644A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80644A2: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80644A4: cyc -= 2; r1 = rd8(r0 + 0);
L_80644A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80644A8: cyc -= 2; r14 = 0x80034ACu;
L_80644AA: cyc -= 2; { u32 t = r14 + 3736; r14 = 0x80644ADu; pc = t & ~1u; goto out; }
L_80644AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80644AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4916(void)
{
    REGS();
    switch (pc) {
    case 0x80644B0u: goto L_80644B0;
    case 0x80644B2u: goto L_80644B2;
    case 0x80644B4u: goto L_80644B4;
    case 0x80644B6u: goto L_80644B6;
    case 0x80644B8u: goto L_80644B8;
    case 0x80644BAu: goto L_80644BA;
    case 0x80644BCu: goto L_80644BC;
    case 0x80644BEu: goto L_80644BE;
    case 0x80644C0u: goto L_80644C0;
    case 0x80644C2u: goto L_80644C2;
    case 0x80644C4u: goto L_80644C4;
    case 0x80644C6u: goto L_80644C6;
    case 0x80644C8u: goto L_80644C8;
    case 0x80644CAu: goto L_80644CA;
    case 0x80644CCu: goto L_80644CC;
    case 0x80644CEu: goto L_80644CE;
    case 0x80644D0u: goto L_80644D0;
    case 0x80644D2u: goto L_80644D2;
    case 0x80644D4u: goto L_80644D4;
    case 0x80644D6u: goto L_80644D6;
    case 0x80644D8u: goto L_80644D8;
    case 0x80644DAu: goto L_80644DA;
    case 0x80644DCu: goto L_80644DC;
    case 0x80644DEu: goto L_80644DE;
    default: goto bad;
    }
L_80644B0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80644B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80644B4: cyc -= 2; r14 = 0x801E4B8u;
L_80644B6: cyc -= 2; { u32 t = r14 + 1252; r14 = 0x80644B9u; pc = t & ~1u; goto out; }
L_80644B8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80644BA: cyc -= 2; r6 = 0x2002A40u;
L_80644BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80644BE: cyc -= 2; r14 = 0x80024C2u;
L_80644C0: cyc -= 2; { u32 t = r14 + 536; r14 = 0x80644C3u; pc = t & ~1u; goto out; }
L_80644C2: cyc -= 2; r2 = 0x141u;
L_80644C4: cyc -= 2; ADDS(r1, r6, r2);
L_80644C6: cyc -= 2; ADDS(r0, r0, r1);
L_80644C8: cyc -= 2; r0 = rd8(r0 + 0);
L_80644CA: cyc -= 2; CMP(r0, 0x0u);
L_80644CC: cyc -= 2; if (fz) goto L_80644D6;
L_80644CE: cyc -= 2; r0 = rd8(r6 + 8);
L_80644D0: cyc -= 2; CMP(r0, 0x6u);
L_80644D2: cyc -= 2; if (fc && !fz) goto L_80644D6;
L_80644D4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80644D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80644D8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80644DA: cyc -= 2; r14 = 0x80774DEu;
L_80644DC: cyc -= 2; { u32 t = r14 + 3282; r14 = 0x80644DFu; pc = t & ~1u; goto out; }
L_80644DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80644E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4917(void)
{
    REGS();
    switch (pc) {
    case 0x80644E8u: goto L_80644E8;
    case 0x80644EAu: goto L_80644EA;
    case 0x80644ECu: goto L_80644EC;
    case 0x80644EEu: goto L_80644EE;
    case 0x80644F0u: goto L_80644F0;
    case 0x80644F2u: goto L_80644F2;
    case 0x80644F4u: goto L_80644F4;
    case 0x80644F6u: goto L_80644F6;
    case 0x80644F8u: goto L_80644F8;
    case 0x80644FAu: goto L_80644FA;
    case 0x80644FCu: goto L_80644FC;
    case 0x80644FEu: goto L_80644FE;
    case 0x8064500u: goto L_8064500;
    case 0x8064502u: goto L_8064502;
    case 0x8064504u: goto L_8064504;
    case 0x8064506u: goto L_8064506;
    case 0x8064508u: goto L_8064508;
    case 0x806450Au: goto L_806450A;
    case 0x806450Cu: goto L_806450C;
    case 0x806450Eu: goto L_806450E;
    case 0x8064510u: goto L_8064510;
    case 0x8064512u: goto L_8064512;
    case 0x8064514u: goto L_8064514;
    default: goto bad;
    }
L_80644E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80644EA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80644EC: cyc -= 2; r0 = rd8(r2 + 12);
L_80644EE: cyc -= 2; CMP(r0, 0x0u);
L_80644F0: cyc -= 2; if (!fz) goto L_806450E;
L_80644F2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80644F4: cyc -= 2; w8(r2 + 12, r0);
L_80644F6: cyc -= 2; r1 = rd8(r2 + 24);
L_80644F8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80644FA: cyc -= 2; SUBS(r0, 0u, r0);
L_80644FC: cyc -= 2; r0 &= r1; NZ(r0);
L_80644FE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8064500: cyc -= 2; r0 |= r1; NZ(r0);
L_8064502: cyc -= 2; w8(r2 + 24, r0);
L_8064504: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8064506: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8064508: cyc -= 2; r14 = 0x800350Cu;
L_806450A: cyc -= 2; { u32 t = r14 + 3640; r14 = 0x806450Du; pc = t & ~1u; goto out; }
L_806450C: cyc -= 2; goto L_8064514;
L_806450E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8064510: cyc -= 2; r14 = 0x8003514u;
L_8064512: cyc -= 2; { u32 t = r14 + 3644; r14 = 0x8064515u; pc = t & ~1u; goto out; }
L_8064514: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064516u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4918(void)
{
    REGS();
    switch (pc) {
    case 0x8064518u: goto L_8064518;
    case 0x806451Au: goto L_806451A;
    case 0x806451Cu: goto L_806451C;
    case 0x806451Eu: goto L_806451E;
    case 0x8064520u: goto L_8064520;
    case 0x8064522u: goto L_8064522;
    case 0x8064524u: goto L_8064524;
    case 0x8064526u: goto L_8064526;
    case 0x8064528u: goto L_8064528;
    case 0x806452Au: goto L_806452A;
    case 0x806452Cu: goto L_806452C;
    case 0x806452Eu: goto L_806452E;
    case 0x8064530u: goto L_8064530;
    case 0x8064532u: goto L_8064532;
    case 0x8064534u: goto L_8064534;
    case 0x8064536u: goto L_8064536;
    case 0x8064538u: goto L_8064538;
    case 0x806453Au: goto L_806453A;
    case 0x806453Cu: goto L_806453C;
    default: goto bad;
    }
L_8064518: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806451A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806451C: cyc -= 2; r1 = rd8(r4 + 16);
L_806451E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8064520: cyc -= 2; r0 &= r1; NZ(r0);
L_8064522: cyc -= 2; CMP(r0, 0x0u);
L_8064524: cyc -= 2; if (!fz) { pc = 0x8064544u; goto out; }
L_8064526: cyc -= 2; r0 = 0x810F198u;
L_8064528: cyc -= 2; r1 = rd8(r4 + 12);
L_806452A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806452C: cyc -= 2; ADDS(r1, r1, r0);
L_806452E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8064530: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064532: cyc -= 2; r14 = 0x8000536u;
L_8064534: cyc -= 2; { u32 t = r14 + 2566; r14 = 0x8064537u; pc = t & ~1u; goto out; }
L_8064536: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064538: cyc -= 2; r14 = 0x806E53Cu;
L_806453A: cyc -= 2; { u32 t = r14 + 636; r14 = 0x806453Du; pc = t & ~1u; goto out; }
L_806453C: cyc -= 2; { pc = 0x80645CAu; goto out; }
    pc = 0x806453Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4919(void)
{
    REGS();
    switch (pc) {
    case 0x8064544u: goto L_8064544;
    case 0x8064546u: goto L_8064546;
    case 0x8064548u: goto L_8064548;
    case 0x806454Au: goto L_806454A;
    case 0x806454Cu: goto L_806454C;
    case 0x806454Eu: goto L_806454E;
    case 0x8064550u: goto L_8064550;
    case 0x8064552u: goto L_8064552;
    case 0x8064554u: goto L_8064554;
    case 0x8064556u: goto L_8064556;
    case 0x8064558u: goto L_8064558;
    case 0x806455Au: goto L_806455A;
    case 0x806455Cu: goto L_806455C;
    case 0x806455Eu: goto L_806455E;
    case 0x8064560u: goto L_8064560;
    case 0x8064562u: goto L_8064562;
    case 0x8064564u: goto L_8064564;
    default: goto bad;
    }
L_8064544: cyc -= 2; r1 = rd8(r4 + 12);
L_8064546: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8064548: cyc -= 2; CMP(r5, 0x0u);
L_806454A: cyc -= 2; if (!fz) { pc = 0x806456Cu; goto out; }
L_806454C: cyc -= 2; r1 = 0x810F18Cu;
L_806454E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064550: cyc -= 2; r14 = 0x806F554u;
L_8064552: cyc -= 2; { u32 t = r14 + 728; r14 = 0x8064555u; pc = t & ~1u; goto out; }
L_8064554: cyc -= 2; CMP(r0, 0x0u);
L_8064556: cyc -= 2; if (fz) { pc = 0x80645CAu; goto out; }
L_8064558: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806455A: cyc -= 2; w8(r4 + 12, r0);
L_806455C: cyc -= 2; w8(r4 + 14, r5);
L_806455E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064560: cyc -= 2; r14 = 0x807D564u;
L_8064562: cyc -= 2; { u32 t = r14 + 528; r14 = 0x8064565u; pc = t & ~1u; goto out; }
L_8064564: cyc -= 2; { pc = 0x80645CAu; goto out; }
    pc = 0x8064566u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4920(void)
{
    REGS();
    switch (pc) {
    case 0x806456Cu: goto L_806456C;
    case 0x806456Eu: goto L_806456E;
    case 0x8064570u: goto L_8064570;
    case 0x8064572u: goto L_8064572;
    case 0x8064574u: goto L_8064574;
    case 0x8064576u: goto L_8064576;
    case 0x8064578u: goto L_8064578;
    case 0x806457Au: goto L_806457A;
    case 0x806457Cu: goto L_806457C;
    case 0x806457Eu: goto L_806457E;
    case 0x8064580u: goto L_8064580;
    case 0x8064582u: goto L_8064582;
    case 0x8064584u: goto L_8064584;
    case 0x8064586u: goto L_8064586;
    case 0x8064588u: goto L_8064588;
    case 0x806458Au: goto L_806458A;
    case 0x806458Cu: goto L_806458C;
    case 0x806458Eu: goto L_806458E;
    case 0x8064590u: goto L_8064590;
    case 0x8064592u: goto L_8064592;
    case 0x8064594u: goto L_8064594;
    case 0x8064596u: goto L_8064596;
    case 0x8064598u: goto L_8064598;
    case 0x806459Au: goto L_806459A;
    case 0x806459Cu: goto L_806459C;
    case 0x806459Eu: goto L_806459E;
    case 0x80645A0u: goto L_80645A0;
    case 0x80645A2u: goto L_80645A2;
    case 0x80645A4u: goto L_80645A4;
    case 0x80645A6u: goto L_80645A6;
    case 0x80645A8u: goto L_80645A8;
    case 0x80645AAu: goto L_80645AA;
    case 0x80645ACu: goto L_80645AC;
    case 0x80645AEu: goto L_80645AE;
    case 0x80645B0u: goto L_80645B0;
    case 0x80645B2u: goto L_80645B2;
    case 0x80645B4u: goto L_80645B4;
    case 0x80645B6u: goto L_80645B6;
    default: goto bad;
    }
L_806456C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806456E: cyc -= 2; r0 &= r1; NZ(r0);
L_8064570: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8064572: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_8064574: cyc -= 2; CMP(r3, 0x0u);
L_8064576: cyc -= 2; if (fz) goto L_8064588;
L_8064578: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806457A: cyc -= 2; r14 = 0x806E57Eu;
L_806457C: cyc -= 2; { u32 t = r14 + 1546; r14 = 0x806457Fu; pc = t & ~1u; goto out; }
L_806457E: cyc -= 2; CMP(r0, 0x0u);
L_8064580: cyc -= 2; if (fz) { pc = 0x80645CAu; goto out; }
L_8064582: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8064584: cyc -= 2; w8(r4 + 12, r0);
L_8064586: cyc -= 2; { pc = 0x80645CAu; goto out; }
L_8064588: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806458A: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806458C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806458E: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8064590: cyc -= 2; CMP(r0, 0x2u);
L_8064592: cyc -= 2; if (!fz) { pc = 0x80645BCu; goto out; }
L_8064594: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8064596: cyc -= 2; r0 |= r1; NZ(r0);
L_8064598: cyc -= 2; w8(r4 + 12, r0);
L_806459A: cyc -= 2; w8(r2 + 0, r3);
L_806459C: cyc -= 2; r1 = 0x3001160u;
L_806459E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80645A0: cyc -= 2; r14 = 0x80045A4u;
L_80645A2: cyc -= 2; { u32 t = r14 + 184; r14 = 0x80645A5u; pc = t & ~1u; goto out; }
L_80645A4: cyc -= 2; r14 = 0x806E5A8u;
L_80645A6: cyc -= 2; { u32 t = r14 + 2620; r14 = 0x80645A9u; pc = t & ~1u; goto out; }
L_80645A8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80645AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80645AC: cyc -= 2; r14 = 0x80035B0u;
L_80645AE: cyc -= 2; { u32 t = r14 + 3476; r14 = 0x80645B1u; pc = t & ~1u; goto out; }
L_80645B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80645B2: cyc -= 2; r14 = 0x806E5B6u;
L_80645B4: cyc -= 2; { u32 t = r14 + 1442; r14 = 0x80645B7u; pc = t & ~1u; goto out; }
L_80645B6: cyc -= 2; { pc = 0x80645CAu; goto out; }
    pc = 0x80645B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4921(void)
{
    REGS();
    switch (pc) {
    case 0x80645BCu: goto L_80645BC;
    case 0x80645BEu: goto L_80645BE;
    case 0x80645C0u: goto L_80645C0;
    case 0x80645C2u: goto L_80645C2;
    case 0x80645C4u: goto L_80645C4;
    case 0x80645C6u: goto L_80645C6;
    case 0x80645C8u: goto L_80645C8;
    case 0x80645CAu: goto L_80645CA;
    case 0x80645CCu: goto L_80645CC;
    case 0x80645CEu: goto L_80645CE;
    case 0x80645D0u: goto L_80645D0;
    case 0x80645D2u: goto L_80645D2;
    case 0x80645D4u: goto L_80645D4;
    case 0x80645D6u: goto L_80645D6;
    case 0x80645D8u: goto L_80645D8;
    case 0x80645DAu: goto L_80645DA;
    case 0x80645DCu: goto L_80645DC;
    case 0x80645DEu: goto L_80645DE;
    case 0x80645E0u: goto L_80645E0;
    case 0x80645E2u: goto L_80645E2;
    case 0x80645E4u: goto L_80645E4;
    case 0x80645E6u: goto L_80645E6;
    case 0x80645E8u: goto L_80645E8;
    case 0x80645EAu: goto L_80645EA;
    case 0x80645ECu: goto L_80645EC;
    case 0x80645EEu: goto L_80645EE;
    case 0x80645F0u: goto L_80645F0;
    case 0x80645F2u: goto L_80645F2;
    case 0x80645F4u: goto L_80645F4;
    case 0x80645F6u: goto L_80645F6;
    case 0x80645F8u: goto L_80645F8;
    case 0x80645FAu: goto L_80645FA;
    case 0x80645FCu: goto L_80645FC;
    case 0x80645FEu: goto L_80645FE;
    case 0x8064600u: goto L_8064600;
    case 0x8064602u: goto L_8064602;
    case 0x8064604u: goto L_8064604;
    case 0x8064606u: goto L_8064606;
    default: goto bad;
    }
L_80645BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80645BE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80645C0: cyc -= 2; r14 = 0x807D5C4u;
L_80645C2: cyc -= 2; { u32 t = r14 + 500; r14 = 0x80645C5u; pc = t & ~1u; goto out; }
L_80645C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80645C6: cyc -= 2; r14 = 0x80645CAu;
L_80645C8: cyc -= 2; { u32 t = r14 + 346; r14 = 0x80645CBu; pc = t & ~1u; goto out; }
L_80645CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80645CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80645CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80645D0: cyc -= 2; r1 = 0x810F18Cu;
L_80645D2: cyc -= 2; r14 = 0x806F5D6u;
L_80645D4: cyc -= 2; { u32 t = r14 + 598; r14 = 0x80645D7u; pc = t & ~1u; goto out; }
L_80645D6: cyc -= 2; CMP(r0, 0x0u);
L_80645D8: cyc -= 2; if (fz) goto L_8064606;
L_80645DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80645DC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80645DE: cyc -= 2; r14 = 0x80035E2u;
L_80645E0: cyc -= 2; { u32 t = r14 + 3350; r14 = 0x80645E3u; pc = t & ~1u; goto out; }
L_80645E2: cyc -= 2; r1 = 0x810F1AEu;
L_80645E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80645E6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80645E8: cyc -= 2; r14 = 0x806E5ECu;
L_80645EA: cyc -= 2; { u32 t = r14 + 600; r14 = 0x80645EDu; pc = t & ~1u; goto out; }
L_80645EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80645EE: cyc -= 2; r14 = 0x80645F2u;
L_80645F0: cyc -= 2; { u32 t = r14 + 342; r14 = 0x80645F3u; pc = t & ~1u; goto out; }
L_80645F2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80645F4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80645F6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80645F8: cyc -= 2; w8(r4 + 12, r0);
L_80645FA: cyc -= 2; w8(r4 + 13, r1);
L_80645FC: cyc -= 2; r1 = rd8(r4 + 24);
L_80645FE: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8064600: cyc -= 2; r0 &= r1; NZ(r0);
L_8064602: cyc -= 2; r0 |= r2; NZ(r0);
L_8064604: cyc -= 2; w8(r4 + 24, r0);
L_8064606: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064608u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4922(void)
{
    REGS();
    switch (pc) {
    case 0x8064610u: goto L_8064610;
    case 0x8064612u: goto L_8064612;
    case 0x8064614u: goto L_8064614;
    case 0x8064616u: goto L_8064616;
    case 0x8064618u: goto L_8064618;
    case 0x806461Au: goto L_806461A;
    case 0x806461Cu: goto L_806461C;
    case 0x806461Eu: goto L_806461E;
    case 0x8064620u: goto L_8064620;
    case 0x8064622u: goto L_8064622;
    case 0x8064624u: goto L_8064624;
    case 0x8064626u: goto L_8064626;
    case 0x8064628u: goto L_8064628;
    case 0x806462Au: goto L_806462A;
    case 0x806462Cu: goto L_806462C;
    case 0x806462Eu: goto L_806462E;
    case 0x8064630u: goto L_8064630;
    case 0x8064632u: goto L_8064632;
    case 0x8064634u: goto L_8064634;
    case 0x8064636u: goto L_8064636;
    case 0x8064638u: goto L_8064638;
    case 0x806463Au: goto L_806463A;
    case 0x806463Cu: goto L_806463C;
    case 0x806463Eu: goto L_806463E;
    case 0x8064640u: goto L_8064640;
    case 0x8064642u: goto L_8064642;
    case 0x8064644u: goto L_8064644;
    case 0x8064646u: goto L_8064646;
    case 0x8064648u: goto L_8064648;
    case 0x806464Au: goto L_806464A;
    case 0x806464Cu: goto L_806464C;
    case 0x806464Eu: goto L_806464E;
    case 0x8064650u: goto L_8064650;
    case 0x8064652u: goto L_8064652;
    case 0x8064654u: goto L_8064654;
    case 0x8064656u: goto L_8064656;
    case 0x8064658u: goto L_8064658;
    case 0x806465Au: goto L_806465A;
    case 0x806465Cu: goto L_806465C;
    case 0x806465Eu: goto L_806465E;
    case 0x8064660u: goto L_8064660;
    case 0x8064662u: goto L_8064662;
    case 0x8064664u: goto L_8064664;
    case 0x8064666u: goto L_8064666;
    case 0x8064668u: goto L_8064668;
    case 0x806466Au: goto L_806466A;
    case 0x806466Cu: goto L_806466C;
    case 0x806466Eu: goto L_806466E;
    case 0x8064670u: goto L_8064670;
    case 0x8064672u: goto L_8064672;
    case 0x8064674u: goto L_8064674;
    case 0x8064676u: goto L_8064676;
    case 0x8064678u: goto L_8064678;
    case 0x806467Au: goto L_806467A;
    case 0x806467Cu: goto L_806467C;
    case 0x806467Eu: goto L_806467E;
    case 0x8064680u: goto L_8064680;
    case 0x8064682u: goto L_8064682;
    case 0x8064684u: goto L_8064684;
    case 0x8064686u: goto L_8064686;
    case 0x8064688u: goto L_8064688;
    case 0x806468Au: goto L_806468A;
    case 0x806468Cu: goto L_806468C;
    case 0x806468Eu: goto L_806468E;
    case 0x8064690u: goto L_8064690;
    case 0x8064692u: goto L_8064692;
    case 0x8064694u: goto L_8064694;
    case 0x8064696u: goto L_8064696;
    case 0x8064698u: goto L_8064698;
    case 0x806469Au: goto L_806469A;
    case 0x806469Cu: goto L_806469C;
    case 0x806469Eu: goto L_806469E;
    case 0x80646A0u: goto L_80646A0;
    case 0x80646A2u: goto L_80646A2;
    case 0x80646A4u: goto L_80646A4;
    case 0x80646A6u: goto L_80646A6;
    case 0x80646A8u: goto L_80646A8;
    case 0x80646AAu: goto L_80646AA;
    case 0x80646ACu: goto L_80646AC;
    case 0x80646AEu: goto L_80646AE;
    case 0x80646B0u: goto L_80646B0;
    default: goto bad;
    }
L_8064610: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8064612: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8064614: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8064616: cyc -= 2; ADDS(r5, r5, 0x39u);
L_8064618: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806461A: cyc -= 2; r0 = ldrsb(r5 + r0);
L_806461C: cyc -= 2; CMP(r0, 0x1u);
L_806461E: cyc -= 2; if (fz) goto L_8064682;
L_8064620: cyc -= 2; CMP(r0, 0x1u);
L_8064622: cyc -= 2; if (!fz && fn == fv) goto L_806462A;
L_8064624: cyc -= 2; CMP(r0, 0x0u);
L_8064626: cyc -= 2; if (fz) goto L_8064630;
L_8064628: cyc -= 2; goto L_8064682;
L_806462A: cyc -= 2; CMP(r0, 0x2u);
L_806462C: cyc -= 2; if (fz) goto L_8064656;
L_806462E: cyc -= 2; goto L_8064682;
L_8064630: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064632: cyc -= 2; r14 = 0x806E636u;
L_8064634: cyc -= 2; { u32 t = r14 + 554; r14 = 0x8064637u; pc = t & ~1u; goto out; }
L_8064636: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8064638: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806463A: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_806463C: cyc -= 2; r0 = rd8(r0 + 0);
L_806463E: cyc -= 2; w8(r4 + 20, r0);
L_8064640: cyc -= 2; CMP(r2, 0x0u);
L_8064642: cyc -= 2; if (fz) goto L_806464E;
L_8064644: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8064646: cyc -= 2; r1 &= r2; NZ(r1);
L_8064648: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806464A: cyc -= 2; r14 = 0x800364Eu;
L_806464C: cyc -= 2; { u32 t = r14 + 3242; r14 = 0x806464Fu; pc = t & ~1u; goto out; }
L_806464E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064650: cyc -= 2; r14 = 0x8003654u;
L_8064652: cyc -= 2; { u32 t = r14 + 3256; r14 = 0x8064655u; pc = t & ~1u; goto out; }
L_8064654: cyc -= 2; goto L_80646B0;
L_8064656: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8064658: cyc -= 2; w8(r4 + 12, r0);
L_806465A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806465C: cyc -= 2; r14 = 0x806E660u;
L_806465E: cyc -= 2; { u32 t = r14 + 420; r14 = 0x8064661u; pc = t & ~1u; goto out; }
L_8064660: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8064662: cyc -= 2; CMP(r1, 0x0u);
L_8064664: cyc -= 2; if (fn == fv) goto L_8064668;
L_8064666: cyc -= 2; r1 = rd8(r4 + 20);
L_8064668: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806466A: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806466C: cyc -= 2; r0 = rd8(r0 + 0);
L_806466E: cyc -= 2; w8(r4 + 15, r0);
L_8064670: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064672: cyc -= 2; r14 = 0x8003676u;
L_8064674: cyc -= 2; { u32 t = r14 + 3202; r14 = 0x8064677u; pc = t & ~1u; goto out; }
L_8064676: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8064678: cyc -= 2; w8(r5 + 0, r0);
L_806467A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806467C: cyc -= 2; r14 = 0x806E680u;
L_806467E: cyc -= 2; { u32 t = r14 + 1240; r14 = 0x8064681u; pc = t & ~1u; goto out; }
L_8064680: cyc -= 2; goto L_80646B0;
L_8064682: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8064684: cyc -= 2; w8(r4 + 12, r0);
L_8064686: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064688: cyc -= 2; r14 = 0x806E68Cu;
L_806468A: cyc -= 2; { u32 t = r14 + 376; r14 = 0x806468Du; pc = t & ~1u; goto out; }
L_806468C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806468E: cyc -= 2; CMP(r1, 0x0u);
L_8064690: cyc -= 2; if (fn == fv) goto L_8064694;
L_8064692: cyc -= 2; r1 = rd8(r4 + 20);
L_8064694: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064696: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8064698: cyc -= 2; r0 = rd8(r0 + 0);
L_806469A: cyc -= 2; w8(r4 + 15, r0);
L_806469C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806469E: cyc -= 2; r14 = 0x80036A2u;
L_80646A0: cyc -= 2; { u32 t = r14 + 3158; r14 = 0x80646A3u; pc = t & ~1u; goto out; }
L_80646A2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80646A4: cyc -= 2; ADDS(r1, r1, 0x39u);
L_80646A6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80646A8: cyc -= 2; w8(r1 + 0, r0);
L_80646AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80646AC: cyc -= 2; r14 = 0x80646B0u;
L_80646AE: cyc -= 2; { u32 t = r14 + 176; r14 = 0x80646B1u; pc = t & ~1u; goto out; }
L_80646B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80646B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4923(void)
{
    REGS();
    switch (pc) {
    case 0x80646B4u: goto L_80646B4;
    case 0x80646B6u: goto L_80646B6;
    case 0x80646B8u: goto L_80646B8;
    case 0x80646BAu: goto L_80646BA;
    case 0x80646BCu: goto L_80646BC;
    case 0x80646BEu: goto L_80646BE;
    case 0x80646C0u: goto L_80646C0;
    case 0x80646C2u: goto L_80646C2;
    case 0x80646C4u: goto L_80646C4;
    case 0x80646C6u: goto L_80646C6;
    case 0x80646C8u: goto L_80646C8;
    case 0x80646CAu: goto L_80646CA;
    case 0x80646CCu: goto L_80646CC;
    case 0x80646CEu: goto L_80646CE;
    case 0x80646D0u: goto L_80646D0;
    default: goto bad;
    }
L_80646B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80646B6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80646B8: cyc -= 2; r0 = 0x2000050u;
L_80646BA: cyc -= 2; r1 = rd8(r0 + 0);
L_80646BC: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80646BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80646C0: cyc -= 2; CMP(r0, 0x0u);
L_80646C2: cyc -= 2; if (!fz) goto L_80646D0;
L_80646C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80646C6: cyc -= 2; w8(r2 + 12, r0);
L_80646C8: cyc -= 2; r1 = rd8(r2 + 15);
L_80646CA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80646CC: cyc -= 2; r14 = 0x80036D0u;
L_80646CE: cyc -= 2; { u32 t = r14 + 3112; r14 = 0x80646D1u; pc = t & ~1u; goto out; }
L_80646D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80646D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4924(void)
{
    REGS();
    switch (pc) {
    case 0x80646D8u: goto L_80646D8;
    case 0x80646DAu: goto L_80646DA;
    case 0x80646DCu: goto L_80646DC;
    case 0x80646DEu: goto L_80646DE;
    case 0x80646E0u: goto L_80646E0;
    case 0x80646E2u: goto L_80646E2;
    case 0x80646E4u: goto L_80646E4;
    case 0x80646E6u: goto L_80646E6;
    case 0x80646E8u: goto L_80646E8;
    case 0x80646EAu: goto L_80646EA;
    case 0x80646ECu: goto L_80646EC;
    case 0x80646EEu: goto L_80646EE;
    case 0x80646F0u: goto L_80646F0;
    default: goto bad;
    }
L_80646D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80646DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80646DC: cyc -= 2; r14 = 0x806E6E0u;
L_80646DE: cyc -= 2; { u32 t = r14 + 1192; r14 = 0x80646E1u; pc = t & ~1u; goto out; }
L_80646E0: cyc -= 2; CMP(r0, 0x0u);
L_80646E2: cyc -= 2; if (fz) goto L_80646F0;
L_80646E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80646E6: cyc -= 2; w8(r4 + 12, r0);
L_80646E8: cyc -= 2; r1 = rd8(r4 + 15);
L_80646EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80646EC: cyc -= 2; r14 = 0x80036F0u;
L_80646EE: cyc -= 2; { u32 t = r14 + 3080; r14 = 0x80646F1u; pc = t & ~1u; goto out; }
L_80646F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80646F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4925(void)
{
    REGS();
    switch (pc) {
    case 0x80646F4u: goto L_80646F4;
    case 0x80646F6u: goto L_80646F6;
    case 0x80646F8u: goto L_80646F8;
    case 0x80646FAu: goto L_80646FA;
    case 0x80646FCu: goto L_80646FC;
    case 0x80646FEu: goto L_80646FE;
    case 0x8064700u: goto L_8064700;
    case 0x8064702u: goto L_8064702;
    case 0x8064704u: goto L_8064704;
    case 0x8064706u: goto L_8064706;
    case 0x8064708u: goto L_8064708;
    case 0x806470Au: goto L_806470A;
    case 0x806470Cu: goto L_806470C;
    case 0x806470Eu: goto L_806470E;
    case 0x8064710u: goto L_8064710;
    case 0x8064712u: goto L_8064712;
    case 0x8064714u: goto L_8064714;
    case 0x8064716u: goto L_8064716;
    case 0x8064718u: goto L_8064718;
    case 0x806471Au: goto L_806471A;
    case 0x806471Cu: goto L_806471C;
    case 0x806471Eu: goto L_806471E;
    case 0x8064720u: goto L_8064720;
    case 0x8064722u: goto L_8064722;
    default: goto bad;
    }
L_80646F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80646F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80646F8: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80646FA: cyc -= 2; r0 = rd8(r0 + 0);
L_80646FC: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80646FE: cyc -= 2; r2 &= r0; NZ(r2);
L_8064700: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064702: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8064704: cyc -= 2; r14 = 0x806F708u;
L_8064706: cyc -= 2; { u32 t = r14 + 664; r14 = 0x8064709u; pc = t & ~1u; goto out; }
L_8064708: cyc -= 2; r2 = rd8(r4 + 30);
L_806470A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806470C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806470E: cyc -= 2; r14 = 0x806F712u;
L_8064710: cyc -= 2; { u32 t = r14 + 654; r14 = 0x8064713u; pc = t & ~1u; goto out; }
L_8064712: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064714: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8064716: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8064718: cyc -= 2; r14 = 0x806F71Cu;
L_806471A: cyc -= 2; { u32 t = r14 + 684; r14 = 0x806471Du; pc = t & ~1u; goto out; }
L_806471C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806471E: cyc -= 2; r14 = 0x806F722u;
L_8064720: cyc -= 2; { u32 t = r14 + 810; r14 = 0x8064723u; pc = t & ~1u; goto out; }
L_8064722: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064724u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4926(void)
{
    REGS();
    switch (pc) {
    case 0x8064724u: goto L_8064724;
    case 0x8064726u: goto L_8064726;
    case 0x8064728u: goto L_8064728;
    case 0x806472Au: goto L_806472A;
    case 0x806472Cu: goto L_806472C;
    case 0x806472Eu: goto L_806472E;
    case 0x8064730u: goto L_8064730;
    case 0x8064732u: goto L_8064732;
    case 0x8064734u: goto L_8064734;
    case 0x8064736u: goto L_8064736;
    case 0x8064738u: goto L_8064738;
    case 0x806473Au: goto L_806473A;
    case 0x806473Cu: goto L_806473C;
    case 0x806473Eu: goto L_806473E;
    case 0x8064740u: goto L_8064740;
    default: goto bad;
    }
L_8064724: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8064726: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8064728: cyc -= 2; r0 = rd8(r2 + 14);
L_806472A: cyc -= 2; CMP(r0, 0x0u);
L_806472C: cyc -= 2; if (fz) goto L_8064740;
L_806472E: cyc -= 2; r0 = 0x30010A0u;
L_8064730: cyc -= 2; r0 = ldr32(r0 + 0);
L_8064732: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8064734: cyc -= 2; r0 &= r1; NZ(r0);
L_8064736: cyc -= 2; CMP(r0, 0x0u);
L_8064738: cyc -= 2; if (!fz) goto L_8064740;
L_806473A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806473C: cyc -= 2; r14 = 0x80A1740u;
L_806473E: cyc -= 2; { u32 t = r14 + 2712; r14 = 0x8064741u; pc = t & ~1u; goto out; }
L_8064740: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064742u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4927(void)
{
    REGS();
    switch (pc) {
    case 0x8064748u: goto L_8064748;
    case 0x806474Au: goto L_806474A;
    case 0x806474Cu: goto L_806474C;
    case 0x806474Eu: goto L_806474E;
    case 0x8064750u: goto L_8064750;
    case 0x8064752u: goto L_8064752;
    case 0x8064754u: goto L_8064754;
    case 0x8064756u: goto L_8064756;
    case 0x8064758u: goto L_8064758;
    case 0x806475Au: goto L_806475A;
    case 0x806475Cu: goto L_806475C;
    case 0x806475Eu: goto L_806475E;
    case 0x8064760u: goto L_8064760;
    case 0x8064762u: goto L_8064762;
    case 0x8064764u: goto L_8064764;
    case 0x8064766u: goto L_8064766;
    case 0x8064768u: goto L_8064768;
    case 0x806476Au: goto L_806476A;
    case 0x806476Cu: goto L_806476C;
    case 0x806476Eu: goto L_806476E;
    case 0x8064770u: goto L_8064770;
    case 0x8064772u: goto L_8064772;
    case 0x8064774u: goto L_8064774;
    case 0x8064776u: goto L_8064776;
    case 0x8064778u: goto L_8064778;
    case 0x806477Au: goto L_806477A;
    case 0x806477Cu: goto L_806477C;
    case 0x806477Eu: goto L_806477E;
    case 0x8064780u: goto L_8064780;
    case 0x8064782u: goto L_8064782;
    case 0x8064784u: goto L_8064784;
    case 0x8064786u: goto L_8064786;
    case 0x8064788u: goto L_8064788;
    case 0x806478Au: goto L_806478A;
    default: goto bad;
    }
L_8064748: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806474A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806474C: cyc -= 2; r14 = 0x801E750u;
L_806474E: cyc -= 2; { u32 t = r14 + 588; r14 = 0x8064751u; pc = t & ~1u; goto out; }
L_8064750: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8064752: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8064754: cyc -= 2; w8(r1 + 0, r0);
L_8064756: cyc -= 2; r1 = rd8(r1 + 0);
L_8064758: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806475A: cyc -= 2; r14 = 0x807775Eu;
L_806475C: cyc -= 2; { u32 t = r14 + 2642; r14 = 0x806475Fu; pc = t & ~1u; goto out; }
L_806475E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8064760: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8064762: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8064764: cyc -= 2; r4 = 0x2u; NZ(r4);
L_8064766: cyc -= 2; r0 = 0x46u; NZ(r0);
L_8064768: cyc -= 2; r14 = 0x807B76Cu;
L_806476A: cyc -= 2; { u32 t = r14 + 3388; r14 = 0x806476Du; pc = t & ~1u; goto out; }
L_806476C: cyc -= 2; CMP(r0, 0x0u);
L_806476E: cyc -= 2; if (!fz) goto L_806477C;
L_8064770: cyc -= 2; r0 = 0x73u; NZ(r0);
L_8064772: cyc -= 2; r14 = 0x807B776u;
L_8064774: cyc -= 2; { u32 t = r14 + 3710; r14 = 0x8064777u; pc = t & ~1u; goto out; }
L_8064776: cyc -= 2; SUBS(r1, 0u, r0);
L_8064778: cyc -= 2; r1 |= r0; NZ(r1);
L_806477A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
L_806477C: cyc -= 2; r0 = 0x810F1A8u;
L_806477E: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8064780: cyc -= 2; ADDS(r1, r1, r0);
L_8064782: cyc -= 2; r0 = ldr16(r1 + 0);
L_8064784: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8064786: cyc -= 2; r14 = 0x805578Au;
L_8064788: cyc -= 2; { u32 t = r14 + 1934; r14 = 0x806478Bu; pc = t & ~1u; goto out; }
L_806478A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806478Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4928(void)
{
    REGS();
    switch (pc) {
    case 0x8064790u: goto L_8064790;
    case 0x8064792u: goto L_8064792;
    case 0x8064794u: goto L_8064794;
    default: goto bad;
    }
L_8064790: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8064792: cyc -= 2; w8(r0 + 14, r1);
L_8064794: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8064796u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4929(void)
{
    REGS();
    switch (pc) {
    case 0x8064798u: goto L_8064798;
    case 0x806479Au: goto L_806479A;
    case 0x806479Cu: goto L_806479C;
    default: goto bad;
    }
L_8064798: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806479A: cyc -= 2; w8(r0 + 14, r1);
L_806479C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806479Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4930(void)
{
    REGS();
    switch (pc) {
    case 0x80647A0u: goto L_80647A0;
    case 0x80647A2u: goto L_80647A2;
    case 0x80647A4u: goto L_80647A4;
    case 0x80647A6u: goto L_80647A6;
    case 0x80647A8u: goto L_80647A8;
    case 0x80647AAu: goto L_80647AA;
    case 0x80647ACu: goto L_80647AC;
    case 0x80647AEu: goto L_80647AE;
    case 0x80647B0u: goto L_80647B0;
    case 0x80647B2u: goto L_80647B2;
    case 0x80647B4u: goto L_80647B4;
    case 0x80647B6u: goto L_80647B6;
    case 0x80647B8u: goto L_80647B8;
    case 0x80647BAu: goto L_80647BA;
    case 0x80647BCu: goto L_80647BC;
    case 0x80647BEu: goto L_80647BE;
    case 0x80647C0u: goto L_80647C0;
    case 0x80647C2u: goto L_80647C2;
    case 0x80647C4u: goto L_80647C4;
    case 0x80647C6u: goto L_80647C6;
    case 0x80647C8u: goto L_80647C8;
    case 0x80647CAu: goto L_80647CA;
    case 0x80647CCu: goto L_80647CC;
    case 0x80647CEu: goto L_80647CE;
    case 0x80647D0u: goto L_80647D0;
    case 0x80647D2u: goto L_80647D2;
    default: goto bad;
    }
L_80647A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80647A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80647A4: cyc -= 2; r0 = rd8(r4 + 12);
L_80647A6: cyc -= 2; CMP(r0, 0x0u);
L_80647A8: cyc -= 2; if (!fz) { pc = 0x80647D8u; goto out; }
L_80647AA: cyc -= 2; r1 = 0x810F18Cu;
L_80647AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80647AE: cyc -= 2; r14 = 0x806F7B2u;
L_80647B0: cyc -= 2; { u32 t = r14 + 122; r14 = 0x80647B3u; pc = t & ~1u; goto out; }
L_80647B2: cyc -= 2; CMP(r0, 0x0u);
L_80647B4: cyc -= 2; if (fz) { pc = 0x80647DEu; goto out; }
L_80647B6: cyc -= 2; r0 = rd8(r4 + 12);
L_80647B8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80647BA: cyc -= 2; w8(r4 + 12, r0);
L_80647BC: cyc -= 2; r1 = rd8(r4 + 24);
L_80647BE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80647C0: cyc -= 2; SUBS(r0, 0u, r0);
L_80647C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80647C4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80647C6: cyc -= 2; r0 |= r1; NZ(r0);
L_80647C8: cyc -= 2; w8(r4 + 24, r0);
L_80647CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80647CC: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80647CE: cyc -= 2; r14 = 0x80037D2u;
L_80647D0: cyc -= 2; { u32 t = r14 + 2854; r14 = 0x80647D3u; pc = t & ~1u; goto out; }
L_80647D2: cyc -= 2; { pc = 0x80647DEu; goto out; }
    pc = 0x80647D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4931(void)
{
    REGS();
    switch (pc) {
    case 0x80647D8u: goto L_80647D8;
    case 0x80647DAu: goto L_80647DA;
    case 0x80647DCu: goto L_80647DC;
    case 0x80647DEu: goto L_80647DE;
    case 0x80647E0u: goto L_80647E0;
    case 0x80647E2u: goto L_80647E2;
    case 0x80647E4u: goto L_80647E4;
    case 0x80647E6u: goto L_80647E6;
    case 0x80647E8u: goto L_80647E8;
    case 0x80647EAu: goto L_80647EA;
    case 0x80647ECu: goto L_80647EC;
    case 0x80647EEu: goto L_80647EE;
    case 0x80647F0u: goto L_80647F0;
    case 0x80647F2u: goto L_80647F2;
    case 0x80647F4u: goto L_80647F4;
    case 0x80647F6u: goto L_80647F6;
    case 0x80647F8u: goto L_80647F8;
    case 0x80647FAu: goto L_80647FA;
    case 0x80647FCu: goto L_80647FC;
    default: goto bad;
    }
L_80647D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80647DA: cyc -= 2; r14 = 0x80037DEu;
L_80647DC: cyc -= 2; { u32 t = r14 + 2862; r14 = 0x80647DFu; pc = t & ~1u; goto out; }
L_80647DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80647E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80647E2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80647E4: cyc -= 2; r1 = rd8(r2 + 16);
L_80647E6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80647E8: cyc -= 2; r0 &= r1; NZ(r0);
L_80647EA: cyc -= 2; CMP(r0, 0x0u);
L_80647EC: cyc -= 2; if (fz) goto L_80647F6;
L_80647EE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80647F0: cyc -= 2; r14 = 0x80647F4u;
L_80647F2: cyc -= 2; { u32 t = r14 + 120; r14 = 0x80647F5u; pc = t & ~1u; goto out; }
L_80647F4: cyc -= 2; goto L_80647FC;
L_80647F6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80647F8: cyc -= 2; r14 = 0x80647FCu;
L_80647FA: cyc -= 2; { u32 t = r14 + 4; r14 = 0x80647FDu; pc = t & ~1u; goto out; }
L_80647FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80647FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4932(void)
{
    REGS();
    switch (pc) {
    case 0x8064800u: goto L_8064800;
    case 0x8064802u: goto L_8064802;
    case 0x8064804u: goto L_8064804;
    case 0x8064806u: goto L_8064806;
    case 0x8064808u: goto L_8064808;
    case 0x806480Au: goto L_806480A;
    case 0x806480Cu: goto L_806480C;
    case 0x806480Eu: goto L_806480E;
    case 0x8064810u: goto L_8064810;
    default: goto bad;
    }
L_8064800: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8064802: cyc -= 2; r2 = 0x810F350u;
L_8064804: cyc -= 2; r1 = rd8(r0 + 12);
L_8064806: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8064808: cyc -= 2; ADDS(r1, r1, r2);
L_806480A: cyc -= 2; r1 = ldr32(r1 + 0);
L_806480C: cyc -= 2; r14 = 0x8000810u;
L_806480E: cyc -= 2; { u32 t = r14 + 1836; r14 = 0x8064811u; pc = t & ~1u; goto out; }
L_8064810: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064812u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4933(void)
{
    REGS();
    switch (pc) {
    case 0x8064818u: goto L_8064818;
    case 0x806481Au: goto L_806481A;
    case 0x806481Cu: goto L_806481C;
    case 0x806481Eu: goto L_806481E;
    case 0x8064820u: goto L_8064820;
    case 0x8064822u: goto L_8064822;
    case 0x8064824u: goto L_8064824;
    case 0x8064826u: goto L_8064826;
    case 0x8064828u: goto L_8064828;
    case 0x806482Au: goto L_806482A;
    case 0x806482Cu: goto L_806482C;
    case 0x806482Eu: goto L_806482E;
    case 0x8064830u: goto L_8064830;
    case 0x8064832u: goto L_8064832;
    case 0x8064834u: goto L_8064834;
    case 0x8064836u: goto L_8064836;
    case 0x8064838u: goto L_8064838;
    case 0x806483Au: goto L_806483A;
    case 0x806483Cu: goto L_806483C;
    case 0x806483Eu: goto L_806483E;
    case 0x8064840u: goto L_8064840;
    case 0x8064842u: goto L_8064842;
    case 0x8064844u: goto L_8064844;
    case 0x8064846u: goto L_8064846;
    case 0x8064848u: goto L_8064848;
    case 0x806484Au: goto L_806484A;
    case 0x806484Cu: goto L_806484C;
    case 0x806484Eu: goto L_806484E;
    case 0x8064850u: goto L_8064850;
    default: goto bad;
    }
L_8064818: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806481A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806481C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806481E: cyc -= 2; r14 = 0x8003822u;
L_8064820: cyc -= 2; { u32 t = r14 + 2850; r14 = 0x8064823u; pc = t & ~1u; goto out; }
L_8064822: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8064824: cyc -= 2; w8(r4 + 15, r0);
L_8064826: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8064828: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806482A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806482C: cyc -= 2; r14 = 0x8064830u;
L_806482E: cyc -= 2; { u32 t = r14 + 320; r14 = 0x8064831u; pc = t & ~1u; goto out; }
L_8064830: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064832: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8064834: cyc -= 2; r0 = rd8(r0 + 0);
L_8064836: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8064838: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_806483A: cyc -= 2; CMP(r0, 0x0u);
L_806483C: cyc -= 2; if (fz) goto L_8064850;
L_806483E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8064840: cyc -= 2; w8(r4 + 12, r0);
L_8064842: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064844: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8064846: cyc -= 2; r14 = 0x800384Au;
L_8064848: cyc -= 2; { u32 t = r14 + 2810; r14 = 0x806484Bu; pc = t & ~1u; goto out; }
L_806484A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806484C: cyc -= 2; r14 = 0x8055850u;
L_806484E: cyc -= 2; { u32 t = r14 + 1704; r14 = 0x8064851u; pc = t & ~1u; goto out; }
L_8064850: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064852u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4934(void)
{
    REGS();
    switch (pc) {
    case 0x8064854u: goto L_8064854;
    case 0x8064856u: goto L_8064856;
    case 0x8064858u: goto L_8064858;
    case 0x806485Au: goto L_806485A;
    case 0x806485Cu: goto L_806485C;
    case 0x806485Eu: goto L_806485E;
    case 0x8064860u: goto L_8064860;
    case 0x8064862u: goto L_8064862;
    case 0x8064864u: goto L_8064864;
    case 0x8064866u: goto L_8064866;
    case 0x8064868u: goto L_8064868;
    default: goto bad;
    }
L_8064854: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8064856: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8064858: cyc -= 2; r14 = 0x806485Cu;
L_806485A: cyc -= 2; { u32 t = r14 + 276; r14 = 0x806485Du; pc = t & ~1u; goto out; }
L_806485C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806485E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8064860: cyc -= 2; r14 = 0x8003864u;
L_8064862: cyc -= 2; { u32 t = r14 + 2784; r14 = 0x8064865u; pc = t & ~1u; goto out; }
L_8064864: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8064866: cyc -= 2; w8(r4 + 12, r0);
L_8064868: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806486Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4935(void)
{
    REGS();
    switch (pc) {
    case 0x806486Cu: goto L_806486C;
    case 0x806486Eu: goto L_806486E;
    case 0x8064870u: goto L_8064870;
    case 0x8064872u: goto L_8064872;
    case 0x8064874u: goto L_8064874;
    case 0x8064876u: goto L_8064876;
    case 0x8064878u: goto L_8064878;
    case 0x806487Au: goto L_806487A;
    case 0x806487Cu: goto L_806487C;
    case 0x806487Eu: goto L_806487E;
    case 0x8064880u: goto L_8064880;
    case 0x8064882u: goto L_8064882;
    case 0x8064884u: goto L_8064884;
    case 0x8064886u: goto L_8064886;
    case 0x8064888u: goto L_8064888;
    case 0x806488Au: goto L_806488A;
    case 0x806488Cu: goto L_806488C;
    case 0x806488Eu: goto L_806488E;
    case 0x8064890u: goto L_8064890;
    case 0x8064892u: goto L_8064892;
    case 0x8064894u: goto L_8064894;
    case 0x8064896u: goto L_8064896;
    case 0x8064898u: goto L_8064898;
    case 0x806489Au: goto L_806489A;
    case 0x806489Cu: goto L_806489C;
    case 0x806489Eu: goto L_806489E;
    case 0x80648A0u: goto L_80648A0;
    case 0x80648A2u: goto L_80648A2;
    case 0x80648A4u: goto L_80648A4;
    case 0x80648A6u: goto L_80648A6;
    case 0x80648A8u: goto L_80648A8;
    case 0x80648AAu: goto L_80648AA;
    case 0x80648ACu: goto L_80648AC;
    case 0x80648AEu: goto L_80648AE;
    case 0x80648B0u: goto L_80648B0;
    case 0x80648B2u: goto L_80648B2;
    case 0x80648B4u: goto L_80648B4;
    case 0x80648B6u: goto L_80648B6;
    case 0x80648B8u: goto L_80648B8;
    case 0x80648BAu: goto L_80648BA;
    case 0x80648BCu: goto L_80648BC;
    case 0x80648BEu: goto L_80648BE;
    case 0x80648C0u: goto L_80648C0;
    case 0x80648C2u: goto L_80648C2;
    case 0x80648C4u: goto L_80648C4;
    case 0x80648C6u: goto L_80648C6;
    case 0x80648C8u: goto L_80648C8;
    case 0x80648CAu: goto L_80648CA;
    case 0x80648CCu: goto L_80648CC;
    case 0x80648CEu: goto L_80648CE;
    default: goto bad;
    }
L_806486C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806486E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8064870: cyc -= 2; r0 = rd8(r4 + 12);
L_8064872: cyc -= 2; CMP(r0, 0x1u);
L_8064874: cyc -= 2; if (fz) goto L_80648A2;
L_8064876: cyc -= 2; CMP(r0, 0x1u);
L_8064878: cyc -= 2; if (!fz && fn == fv) goto L_8064880;
L_806487A: cyc -= 2; CMP(r0, 0x0u);
L_806487C: cyc -= 2; if (fz) goto L_8064886;
L_806487E: cyc -= 2; { pc = 0x80648F2u; goto out; }
L_8064880: cyc -= 2; CMP(r0, 0x2u);
L_8064882: cyc -= 2; if (fz) { pc = 0x80648DEu; goto out; }
L_8064884: cyc -= 2; { pc = 0x80648F2u; goto out; }
L_8064886: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8064888: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806488A: cyc -= 2; w8(r4 + 12, r0);
L_806488C: cyc -= 2; r1 = rd8(r4 + 24);
L_806488E: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8064890: cyc -= 2; r0 &= r1; NZ(r0);
L_8064892: cyc -= 2; r0 |= r2; NZ(r0);
L_8064894: cyc -= 2; w8(r4 + 24, r0);
L_8064896: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8064898: cyc -= 2; w8(r4 + 20, r0);
L_806489A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806489C: cyc -= 2; r14 = 0x807C8A0u;
L_806489E: cyc -= 2; { u32 t = r14 + 3796; r14 = 0x80648A1u; pc = t & ~1u; goto out; }
L_80648A0: cyc -= 2; { pc = 0x80648F2u; goto out; }
L_80648A2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80648A4: cyc -= 2; ADDS(r2, r2, 0x39u);
L_80648A6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80648A8: cyc -= 2; r1 = ldrsb(r2 + r1);
L_80648AA: cyc -= 2; CMP(r1, 0x2u);
L_80648AC: cyc -= 2; if (!fz) { pc = 0x80648D4u; goto out; }
L_80648AE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80648B0: cyc -= 2; w8(r4 + 12, r1);
L_80648B2: cyc -= 2; w8(r2 + 0, r0);
L_80648B4: cyc -= 2; r1 = 0x3001160u;
L_80648B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80648B8: cyc -= 2; r14 = 0x80038BCu;
L_80648BA: cyc -= 2; { u32 t = r14 + 3488; r14 = 0x80648BDu; pc = t & ~1u; goto out; }
L_80648BC: cyc -= 2; r14 = 0x806E8C0u;
L_80648BE: cyc -= 2; { u32 t = r14 + 1828; r14 = 0x80648C1u; pc = t & ~1u; goto out; }
L_80648C0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80648C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80648C4: cyc -= 2; r14 = 0x80038C8u;
L_80648C6: cyc -= 2; { u32 t = r14 + 2684; r14 = 0x80648C9u; pc = t & ~1u; goto out; }
L_80648C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80648CA: cyc -= 2; r14 = 0x806E8CEu;
L_80648CC: cyc -= 2; { u32 t = r14 + 650; r14 = 0x80648CFu; pc = t & ~1u; goto out; }
L_80648CE: cyc -= 2; { pc = 0x80648F2u; goto out; }
    pc = 0x80648D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4936(void)
{
    REGS();
    switch (pc) {
    case 0x80648D4u: goto L_80648D4;
    case 0x80648D6u: goto L_80648D6;
    case 0x80648D8u: goto L_80648D8;
    case 0x80648DAu: goto L_80648DA;
    case 0x80648DCu: goto L_80648DC;
    case 0x80648DEu: goto L_80648DE;
    case 0x80648E0u: goto L_80648E0;
    case 0x80648E2u: goto L_80648E2;
    case 0x80648E4u: goto L_80648E4;
    case 0x80648E6u: goto L_80648E6;
    case 0x80648E8u: goto L_80648E8;
    case 0x80648EAu: goto L_80648EA;
    case 0x80648ECu: goto L_80648EC;
    case 0x80648EEu: goto L_80648EE;
    case 0x80648F0u: goto L_80648F0;
    case 0x80648F2u: goto L_80648F2;
    case 0x80648F4u: goto L_80648F4;
    case 0x80648F6u: goto L_80648F6;
    case 0x80648F8u: goto L_80648F8;
    case 0x80648FAu: goto L_80648FA;
    case 0x80648FCu: goto L_80648FC;
    case 0x80648FEu: goto L_80648FE;
    case 0x8064900u: goto L_8064900;
    case 0x8064902u: goto L_8064902;
    case 0x8064904u: goto L_8064904;
    case 0x8064906u: goto L_8064906;
    case 0x8064908u: goto L_8064908;
    case 0x806490Au: goto L_806490A;
    case 0x806490Cu: goto L_806490C;
    case 0x806490Eu: goto L_806490E;
    case 0x8064910u: goto L_8064910;
    case 0x8064912u: goto L_8064912;
    case 0x8064914u: goto L_8064914;
    case 0x8064916u: goto L_8064916;
    case 0x8064918u: goto L_8064918;
    case 0x806491Au: goto L_806491A;
    case 0x806491Cu: goto L_806491C;
    case 0x806491Eu: goto L_806491E;
    case 0x8064920u: goto L_8064920;
    case 0x8064922u: goto L_8064922;
    case 0x8064924u: goto L_8064924;
    case 0x8064926u: goto L_8064926;
    case 0x8064928u: goto L_8064928;
    default: goto bad;
    }
L_80648D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80648D6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80648D8: cyc -= 2; r14 = 0x807C8DCu;
L_80648DA: cyc -= 2; { u32 t = r14 + 3804; r14 = 0x80648DDu; pc = t & ~1u; goto out; }
L_80648DC: cyc -= 2; goto L_80648F2;
L_80648DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80648E0: cyc -= 2; r14 = 0x806E8E4u;
L_80648E2: cyc -= 2; { u32 t = r14 + 676; r14 = 0x80648E5u; pc = t & ~1u; goto out; }
L_80648E4: cyc -= 2; CMP(r0, 0x0u);
L_80648E6: cyc -= 2; if (fz) goto L_80648F2;
L_80648E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80648EA: cyc -= 2; w8(r4 + 12, r0);
L_80648EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80648EE: cyc -= 2; r14 = 0x801E8F2u;
L_80648F0: cyc -= 2; { u32 t = r14 + 170; r14 = 0x80648F3u; pc = t & ~1u; goto out; }
L_80648F2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80648F4: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_80648F6: cyc -= 2; r1 = rd8(r2 + 0);
L_80648F8: cyc -= 2; r5 = 0xFu; NZ(r5);
L_80648FA: cyc -= 2; r5 &= r1; NZ(r5);
L_80648FC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80648FE: cyc -= 2; r0 ^= r1; NZ(r0);
L_8064900: cyc -= 2; w8(r2 + 0, r0);
L_8064902: cyc -= 2; CMP(r5, 0x0u);
L_8064904: cyc -= 2; if (fz) goto L_8064928;
L_8064906: cyc -= 2; r1 = 0x29u; NZ(r1);
L_8064908: cyc -= 2; CMP(r5, 0x3u);
L_806490A: cyc -= 2; if (!fz) goto L_806490E;
L_806490C: cyc -= 2; r1 = 0x2Au; NZ(r1);
L_806490E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064910: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8064912: cyc -= 2; r14 = 0x80A1916u;
L_8064914: cyc -= 2; { u32 t = r14 + 2226; r14 = 0x8064917u; pc = t & ~1u; goto out; }
L_8064916: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8064918: cyc -= 2; CMP(r2, 0x0u);
L_806491A: cyc -= 2; if (fz) goto L_8064928;
L_806491C: cyc -= 2; CMP(r5, 0x2u);
L_806491E: cyc -= 2; if (!fz) goto L_8064928;
L_8064920: cyc -= 2; r0 = rd8(r2 + 24);
L_8064922: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8064924: cyc -= 2; r0 |= r1; NZ(r0);
L_8064926: cyc -= 2; w8(r2 + 24, r0);
L_8064928: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806492Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4937(void)
{
    REGS();
    switch (pc) {
    case 0x806492Cu: goto L_806492C;
    case 0x806492Eu: goto L_806492E;
    case 0x8064930u: goto L_8064930;
    case 0x8064932u: goto L_8064932;
    case 0x8064934u: goto L_8064934;
    case 0x8064936u: goto L_8064936;
    case 0x8064938u: goto L_8064938;
    case 0x806493Au: goto L_806493A;
    case 0x806493Cu: goto L_806493C;
    case 0x806493Eu: goto L_806493E;
    case 0x8064940u: goto L_8064940;
    case 0x8064942u: goto L_8064942;
    case 0x8064944u: goto L_8064944;
    case 0x8064946u: goto L_8064946;
    case 0x8064948u: goto L_8064948;
    case 0x806494Au: goto L_806494A;
    case 0x806494Cu: goto L_806494C;
    case 0x806494Eu: goto L_806494E;
    case 0x8064950u: goto L_8064950;
    case 0x8064952u: goto L_8064952;
    case 0x8064954u: goto L_8064954;
    case 0x8064956u: goto L_8064956;
    case 0x8064958u: goto L_8064958;
    case 0x806495Au: goto L_806495A;
    case 0x806495Cu: goto L_806495C;
    case 0x806495Eu: goto L_806495E;
    case 0x8064960u: goto L_8064960;
    case 0x8064962u: goto L_8064962;
    case 0x8064964u: goto L_8064964;
    case 0x8064966u: goto L_8064966;
    case 0x8064968u: goto L_8064968;
    case 0x806496Au: goto L_806496A;
    case 0x806496Cu: goto L_806496C;
    default: goto bad;
    }
L_806492C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806492E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8064930: cyc -= 2; r14 = 0x801E934u;
L_8064932: cyc -= 2; { u32 t = r14 + 104; r14 = 0x8064935u; pc = t & ~1u; goto out; }
L_8064934: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8064936: cyc -= 2; ADDS(r5, r5, 0x68u);
L_8064938: cyc -= 2; w8(r5 + 0, r0);
L_806493A: cyc -= 2; r0 = rd8(r4 + 10);
L_806493C: cyc -= 2; CMP(r0, 0x0u);
L_806493E: cyc -= 2; if (fz) goto L_8064946;
L_8064940: cyc -= 2; CMP(r0, 0x3u);
L_8064942: cyc -= 2; if (fz) goto L_806494A;
L_8064944: cyc -= 2; goto L_8064960;
L_8064946: cyc -= 2; r0 = 0x59u; NZ(r0);
L_8064948: cyc -= 2; goto L_806494C;
L_806494A: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_806494C: cyc -= 2; r14 = 0x801D950u;
L_806494E: cyc -= 2; { u32 t = r14 + 3804; r14 = 0x8064951u; pc = t & ~1u; goto out; }
L_8064950: cyc -= 2; CMP(r0, 0x0u);
L_8064952: cyc -= 2; if (fz) goto L_8064960;
L_8064954: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8064956: cyc -= 2; r14 = 0x807B95Au;
L_8064958: cyc -= 2; { u32 t = r14 + 2894; r14 = 0x806495Bu; pc = t & ~1u; goto out; }
L_806495A: cyc -= 2; CMP(r0, 0x0u);
L_806495C: cyc -= 2; if (!fz) goto L_8064960;
L_806495E: cyc -= 2; w8(r5 + 0, r0);
L_8064960: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064962: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8064964: cyc -= 2; r1 = rd8(r0 + 0);
L_8064966: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064968: cyc -= 2; r14 = 0x807796Cu;
L_806496A: cyc -= 2; { u32 t = r14 + 2116; r14 = 0x806496Du; pc = t & ~1u; goto out; }
L_806496C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806496Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4938(void)
{
    REGS();
    switch (pc) {
    case 0x8064970u: goto L_8064970;
    case 0x8064972u: goto L_8064972;
    case 0x8064974u: goto L_8064974;
    case 0x8064976u: goto L_8064976;
    case 0x8064978u: goto L_8064978;
    case 0x806497Au: goto L_806497A;
    case 0x806497Cu: goto L_806497C;
    case 0x806497Eu: goto L_806497E;
    case 0x8064980u: goto L_8064980;
    case 0x8064982u: goto L_8064982;
    case 0x8064984u: goto L_8064984;
    case 0x8064986u: goto L_8064986;
    case 0x8064988u: goto L_8064988;
    case 0x806498Au: goto L_806498A;
    case 0x806498Cu: goto L_806498C;
    case 0x806498Eu: goto L_806498E;
    case 0x8064990u: goto L_8064990;
    case 0x8064992u: goto L_8064992;
    case 0x8064994u: goto L_8064994;
    case 0x8064996u: goto L_8064996;
    case 0x8064998u: goto L_8064998;
    case 0x806499Au: goto L_806499A;
    case 0x806499Cu: goto L_806499C;
    case 0x806499Eu: goto L_806499E;
    case 0x80649A0u: goto L_80649A0;
    case 0x80649A2u: goto L_80649A2;
    case 0x80649A4u: goto L_80649A4;
    case 0x80649A6u: goto L_80649A6;
    case 0x80649A8u: goto L_80649A8;
    case 0x80649AAu: goto L_80649AA;
    case 0x80649ACu: goto L_80649AC;
    case 0x80649AEu: goto L_80649AE;
    default: goto bad;
    }
L_8064970: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8064972: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8064974: cyc -= 2; r14 = 0x8003978u;
L_8064976: cyc -= 2; { u32 t = r14 + 2520; r14 = 0x8064979u; pc = t & ~1u; goto out; }
L_8064978: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806497A: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_806497C: cyc -= 2; r1 = rd8(r2 + 0);
L_806497E: cyc -= 2; r5 = 0xFu; NZ(r5);
L_8064980: cyc -= 2; r5 &= r1; NZ(r5);
L_8064982: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8064984: cyc -= 2; r0 ^= r1; NZ(r0);
L_8064986: cyc -= 2; w8(r2 + 0, r0);
L_8064988: cyc -= 2; CMP(r5, 0x0u);
L_806498A: cyc -= 2; if (fz) goto L_80649AE;
L_806498C: cyc -= 2; r1 = 0x2Au; NZ(r1);
L_806498E: cyc -= 2; CMP(r5, 0x3u);
L_8064990: cyc -= 2; if (fz) goto L_8064994;
L_8064992: cyc -= 2; r1 = 0x29u; NZ(r1);
L_8064994: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064996: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8064998: cyc -= 2; r14 = 0x80A199Cu;
L_806499A: cyc -= 2; { u32 t = r14 + 2092; r14 = 0x806499Du; pc = t & ~1u; goto out; }
L_806499C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806499E: cyc -= 2; CMP(r2, 0x0u);
L_80649A0: cyc -= 2; if (fz) goto L_80649AE;
L_80649A2: cyc -= 2; CMP(r5, 0x2u);
L_80649A4: cyc -= 2; if (!fz) goto L_80649AE;
L_80649A6: cyc -= 2; r0 = rd8(r2 + 24);
L_80649A8: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80649AA: cyc -= 2; r0 |= r1; NZ(r0);
L_80649AC: cyc -= 2; w8(r2 + 24, r0);
L_80649AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80649B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4939(void)
{
    REGS();
    switch (pc) {
    case 0x80649B0u: goto L_80649B0;
    case 0x80649B2u: goto L_80649B2;
    case 0x80649B4u: goto L_80649B4;
    case 0x80649B6u: goto L_80649B6;
    case 0x80649B8u: goto L_80649B8;
    case 0x80649BAu: goto L_80649BA;
    case 0x80649BCu: goto L_80649BC;
    case 0x80649BEu: goto L_80649BE;
    case 0x80649C0u: goto L_80649C0;
    case 0x80649C2u: goto L_80649C2;
    case 0x80649C4u: goto L_80649C4;
    case 0x80649C6u: goto L_80649C6;
    case 0x80649C8u: goto L_80649C8;
    case 0x80649CAu: goto L_80649CA;
    case 0x80649CCu: goto L_80649CC;
    case 0x80649CEu: goto L_80649CE;
    case 0x80649D0u: goto L_80649D0;
    case 0x80649D2u: goto L_80649D2;
    case 0x80649D4u: goto L_80649D4;
    case 0x80649D6u: goto L_80649D6;
    case 0x80649D8u: goto L_80649D8;
    case 0x80649DAu: goto L_80649DA;
    case 0x80649DCu: goto L_80649DC;
    case 0x80649DEu: goto L_80649DE;
    case 0x80649E0u: goto L_80649E0;
    case 0x80649E2u: goto L_80649E2;
    case 0x80649E4u: goto L_80649E4;
    case 0x80649E6u: goto L_80649E6;
    default: goto bad;
    }
L_80649B0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80649B2: cyc -= 2; r7 = r8_;
L_80649B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80649B6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80649B8: cyc -= 2; r8_ = r1;
L_80649BA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80649BC: cyc -= 2; w32(r1 + 20, r0);
L_80649BE: cyc -= 2; r1 = 0x810F3A4u;
L_80649C0: cyc -= 2; r0 = rd8(r6 + 10);
L_80649C2: cyc -= 2; ADDS(r0, r0, r1);
L_80649C4: cyc -= 2; r7 = rd8(r0 + 0);
L_80649C6: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80649C8: cyc -= 2; r14 = 0x807B9CCu;
L_80649CA: cyc -= 2; { u32 t = r14 + 3220; r14 = 0x80649CDu; pc = t & ~1u; goto out; }
L_80649CC: cyc -= 2; CMP(r0, 0x0u);
L_80649CE: cyc -= 2; if (!fz) { pc = 0x8064A0Cu; goto out; }
L_80649D0: cyc -= 2; r4 = 0x2002A40u;
L_80649D2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80649D4: cyc -= 2; r14 = 0x80019D8u;
L_80649D6: cyc -= 2; { u32 t = r14 + 3330; r14 = 0x80649D9u; pc = t & ~1u; goto out; }
L_80649D8: cyc -= 2; r1 = 0x141u;
L_80649DA: cyc -= 2; ADDS(r4, r4, r1);
L_80649DC: cyc -= 2; ADDS(r0, r0, r4);
L_80649DE: cyc -= 2; r4 = rd8(r0 + 0);
L_80649E0: cyc -= 2; CMP(r4, 0x1u);
L_80649E2: cyc -= 2; if (!fc || fz) { pc = 0x80649F4u; goto out; }
L_80649E4: cyc -= 2; r5 = 0x3u; NZ(r5);
L_80649E6: cyc -= 2; { pc = 0x8064A06u; goto out; }
    pc = 0x80649E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4940(void)
{
    REGS();
    switch (pc) {
    case 0x80649F4u: goto L_80649F4;
    case 0x80649F6u: goto L_80649F6;
    case 0x80649F8u: goto L_80649F8;
    case 0x80649FAu: goto L_80649FA;
    case 0x80649FCu: goto L_80649FC;
    case 0x80649FEu: goto L_80649FE;
    case 0x8064A00u: goto L_8064A00;
    case 0x8064A02u: goto L_8064A02;
    case 0x8064A04u: goto L_8064A04;
    case 0x8064A06u: goto L_8064A06;
    case 0x8064A08u: goto L_8064A08;
    case 0x8064A0Au: goto L_8064A0A;
    case 0x8064A0Cu: goto L_8064A0C;
    case 0x8064A0Eu: goto L_8064A0E;
    case 0x8064A10u: goto L_8064A10;
    case 0x8064A12u: goto L_8064A12;
    case 0x8064A14u: goto L_8064A14;
    case 0x8064A16u: goto L_8064A16;
    case 0x8064A18u: goto L_8064A18;
    case 0x8064A1Au: goto L_8064A1A;
    case 0x8064A1Cu: goto L_8064A1C;
    case 0x8064A1Eu: goto L_8064A1E;
    case 0x8064A20u: goto L_8064A20;
    case 0x8064A22u: goto L_8064A22;
    case 0x8064A24u: goto L_8064A24;
    case 0x8064A26u: goto L_8064A26;
    case 0x8064A28u: goto L_8064A28;
    case 0x8064A2Au: goto L_8064A2A;
    case 0x8064A2Cu: goto L_8064A2C;
    case 0x8064A2Eu: goto L_8064A2E;
    case 0x8064A30u: goto L_8064A30;
    case 0x8064A32u: goto L_8064A32;
    case 0x8064A34u: goto L_8064A34;
    case 0x8064A36u: goto L_8064A36;
    default: goto bad;
    }
L_80649F4: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80649F6: cyc -= 2; r14 = 0x807B9FAu;
L_80649F8: cyc -= 2; { u32 t = r14 + 2734; r14 = 0x80649FBu; pc = t & ~1u; goto out; }
L_80649FA: cyc -= 2; r5 = 0x2u; NZ(r5);
L_80649FC: cyc -= 2; CMP(r0, 0x0u);
L_80649FE: cyc -= 2; if (!fz) goto L_8064A06;
L_8064A00: cyc -= 2; SUBS(r0, 0u, r4);
L_8064A02: cyc -= 2; r0 |= r4; NZ(r0);
L_8064A04: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = v >> 31; NZ(r5); }
L_8064A06: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8064A08: cyc -= 2; SUBS(r4, 0u, r4);
L_8064A0A: cyc -= 2; { pc = 0x8064A5Au; goto out; }
L_8064A0C: cyc -= 2; r0 = 0x3Au; NZ(r0);
L_8064A0E: cyc -= 2; r14 = 0x807BA12u;
L_8064A10: cyc -= 2; { u32 t = r14 + 3138; r14 = 0x8064A13u; pc = t & ~1u; goto out; }
L_8064A12: cyc -= 2; CMP(r0, 0x0u);
L_8064A14: cyc -= 2; if (!fz) { pc = 0x8064A56u; goto out; }
L_8064A16: cyc -= 2; r0 = 0x2002A40u;
L_8064A18: cyc -= 2; r1 = 0x117u;
L_8064A1A: cyc -= 2; ADDS(r0, r0, r1);
L_8064A1C: cyc -= 2; r1 = rd8(r0 + 0);
L_8064A1E: cyc -= 2; r0 = 0x64u; NZ(r0);
L_8064A20: cyc -= 2; SUBS(r4, r0, r1);
L_8064A22: cyc -= 2; CMP(r4, 0x0u);
L_8064A24: cyc -= 2; if (!fz && fn == fv) { pc = 0x8064A40u; goto out; }
L_8064A26: cyc -= 2; r5 = 0x8u; NZ(r5);
L_8064A28: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8064A2A: cyc -= 2; r0 = 0x3Au; NZ(r0);
L_8064A2C: cyc -= 2; r14 = 0x807BA30u;
L_8064A2E: cyc -= 2; { u32 t = r14 + 3320; r14 = 0x8064A31u; pc = t & ~1u; goto out; }
L_8064A30: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8064A32: cyc -= 2; r1 = r8_;
L_8064A34: cyc -= 2; w32(r1 + 20, r0);
L_8064A36: cyc -= 2; { pc = 0x8064A5Au; goto out; }
    pc = 0x8064A38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4941(void)
{
    REGS();
    switch (pc) {
    case 0x8064A40u: goto L_8064A40;
    case 0x8064A42u: goto L_8064A42;
    case 0x8064A44u: goto L_8064A44;
    case 0x8064A46u: goto L_8064A46;
    case 0x8064A48u: goto L_8064A48;
    case 0x8064A4Au: goto L_8064A4A;
    case 0x8064A4Cu: goto L_8064A4C;
    case 0x8064A4Eu: goto L_8064A4E;
    case 0x8064A50u: goto L_8064A50;
    case 0x8064A52u: goto L_8064A52;
    case 0x8064A54u: goto L_8064A54;
    case 0x8064A56u: goto L_8064A56;
    case 0x8064A58u: goto L_8064A58;
    case 0x8064A5Au: goto L_8064A5A;
    case 0x8064A5Cu: goto L_8064A5C;
    case 0x8064A5Eu: goto L_8064A5E;
    case 0x8064A60u: goto L_8064A60;
    case 0x8064A62u: goto L_8064A62;
    case 0x8064A64u: goto L_8064A64;
    case 0x8064A66u: goto L_8064A66;
    case 0x8064A68u: goto L_8064A68;
    case 0x8064A6Au: goto L_8064A6A;
    case 0x8064A6Cu: goto L_8064A6C;
    case 0x8064A6Eu: goto L_8064A6E;
    case 0x8064A70u: goto L_8064A70;
    case 0x8064A72u: goto L_8064A72;
    case 0x8064A74u: goto L_8064A74;
    case 0x8064A76u: goto L_8064A76;
    case 0x8064A78u: goto L_8064A78;
    case 0x8064A7Au: goto L_8064A7A;
    case 0x8064A7Cu: goto L_8064A7C;
    case 0x8064A7Eu: goto L_8064A7E;
    case 0x8064A80u: goto L_8064A80;
    case 0x8064A82u: goto L_8064A82;
    case 0x8064A84u: goto L_8064A84;
    case 0x8064A86u: goto L_8064A86;
    case 0x8064A88u: goto L_8064A88;
    case 0x8064A8Au: goto L_8064A8A;
    case 0x8064A8Cu: goto L_8064A8C;
    default: goto bad;
    }
L_8064A40: cyc -= 2; r5 = 0x7u; NZ(r5);
L_8064A42: cyc -= 2; CMP(r4, 0x9u);
L_8064A44: cyc -= 2; if (fz || fn != fv) goto L_8064A48;
L_8064A46: cyc -= 2; r5 = 0x6u; NZ(r5);
L_8064A48: cyc -= 2; CMP(r4, 0x27u);
L_8064A4A: cyc -= 2; if (fz || fn != fv) goto L_8064A4E;
L_8064A4C: cyc -= 2; r5 = 0x5u; NZ(r5);
L_8064A4E: cyc -= 2; CMP(r4, 0x45u);
L_8064A50: cyc -= 2; if (fz || fn != fv) goto L_8064A5A;
L_8064A52: cyc -= 2; r5 = 0x4u; NZ(r5);
L_8064A54: cyc -= 2; goto L_8064A5A;
L_8064A56: cyc -= 2; r5 = 0x8u; NZ(r5);
L_8064A58: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8064A5A: cyc -= 2; r2 = 0x810F35Cu;
L_8064A5C: cyc -= 2; r1 = rd8(r6 + 10);
L_8064A5E: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8064A60: cyc -= 2; ADDS(r0, r0, r1);
L_8064A62: cyc -= 2; ADDS(r0, r0, r5);
L_8064A64: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8064A66: cyc -= 2; ADDS(r0, r0, r2);
L_8064A68: cyc -= 2; r0 = ldr16(r0 + 0);
L_8064A6A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8064A6C: cyc -= 2; r14 = 0x8055A70u;
L_8064A6E: cyc -= 2; { u32 t = r14 + 1192; r14 = 0x8064A71u; pc = t & ~1u; goto out; }
L_8064A70: cyc -= 2; CMP(r4, 0x0u);
L_8064A72: cyc -= 2; if (fz || fn != fv) goto L_8064A7C;
L_8064A74: cyc -= 2; r1 = 0x2000050u;
L_8064A76: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8064A78: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8064A7A: cyc -= 2; w32(r1 + 16, r0);
L_8064A7C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8064A7E: cyc -= 2; r14 = 0x807BA82u;
L_8064A80: cyc -= 2; { u32 t = r14 + 3038; r14 = 0x8064A83u; pc = t & ~1u; goto out; }
L_8064A82: cyc -= 2; CMP(r0, 0x0u);
L_8064A84: cyc -= 2; if (!fz) { pc = 0x8064A98u; goto out; }
L_8064A86: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8064A88: cyc -= 2; r14 = 0x807BA8Cu;
L_8064A8A: cyc -= 2; { u32 t = r14 + 3240; r14 = 0x8064A8Du; pc = t & ~1u; goto out; }
L_8064A8C: cyc -= 2; { pc = 0x8064A9Eu; goto out; }
    pc = 0x8064A8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4942(void)
{
    REGS();
    switch (pc) {
    case 0x8064A98u: goto L_8064A98;
    case 0x8064A9Au: goto L_8064A9A;
    case 0x8064A9Cu: goto L_8064A9C;
    case 0x8064A9Eu: goto L_8064A9E;
    case 0x8064AA0u: goto L_8064AA0;
    case 0x8064AA2u: goto L_8064AA2;
    case 0x8064AA4u: goto L_8064AA4;
    case 0x8064AA6u: goto L_8064AA6;
    case 0x8064AA8u: goto L_8064AA8;
    case 0x8064AAAu: goto L_8064AAA;
    case 0x8064AACu: goto L_8064AAC;
    case 0x8064AAEu: goto L_8064AAE;
    case 0x8064AB0u: goto L_8064AB0;
    case 0x8064AB2u: goto L_8064AB2;
    case 0x8064AB4u: goto L_8064AB4;
    case 0x8064AB6u: goto L_8064AB6;
    case 0x8064AB8u: goto L_8064AB8;
    case 0x8064ABAu: goto L_8064ABA;
    case 0x8064ABCu: goto L_8064ABC;
    case 0x8064ABEu: goto L_8064ABE;
    case 0x8064AC0u: goto L_8064AC0;
    case 0x8064AC2u: goto L_8064AC2;
    case 0x8064AC4u: goto L_8064AC4;
    case 0x8064AC6u: goto L_8064AC6;
    case 0x8064AC8u: goto L_8064AC8;
    case 0x8064ACAu: goto L_8064ACA;
    case 0x8064ACCu: goto L_8064ACC;
    case 0x8064ACEu: goto L_8064ACE;
    case 0x8064AD0u: goto L_8064AD0;
    case 0x8064AD2u: goto L_8064AD2;
    case 0x8064AD4u: goto L_8064AD4;
    case 0x8064AD6u: goto L_8064AD6;
    case 0x8064AD8u: goto L_8064AD8;
    default: goto bad;
    }
L_8064A98: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8064A9A: cyc -= 2; r14 = 0x807BA9Eu;
L_8064A9C: cyc -= 2; { u32 t = r14 + 3346; r14 = 0x8064A9Fu; pc = t & ~1u; goto out; }
L_8064A9E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8064AA0: cyc -= 2; r8_ = r3;
L_8064AA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8064AA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8064AA6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8064AA8: cyc -= 2; r0 = rd8(r2 + 12);
L_8064AAA: cyc -= 2; CMP(r0, 0x0u);
L_8064AAC: cyc -= 2; if (!fz) goto L_8064AD2;
L_8064AAE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8064AB0: cyc -= 2; w8(r2 + 12, r0);
L_8064AB2: cyc -= 2; r1 = rd8(r2 + 24);
L_8064AB4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8064AB6: cyc -= 2; SUBS(r0, 0u, r0);
L_8064AB8: cyc -= 2; r0 &= r1; NZ(r0);
L_8064ABA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8064ABC: cyc -= 2; r0 |= r1; NZ(r0);
L_8064ABE: cyc -= 2; w8(r2 + 24, r0);
L_8064AC0: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8064AC2: cyc -= 2; r0 = rd8(r2 + 10);
L_8064AC4: cyc -= 2; CMP(r0, 0x0u);
L_8064AC6: cyc -= 2; if (!fz) goto L_8064ACA;
L_8064AC8: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8064ACA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8064ACC: cyc -= 2; r14 = 0x8003AD0u;
L_8064ACE: cyc -= 2; { u32 t = r14 + 2164; r14 = 0x8064AD1u; pc = t & ~1u; goto out; }
L_8064AD0: cyc -= 2; goto L_8064AD8;
L_8064AD2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8064AD4: cyc -= 2; r14 = 0x8063AD8u;
L_8064AD6: cyc -= 2; { u32 t = r14 + 3736; r14 = 0x8064AD9u; pc = t & ~1u; goto out; }
L_8064AD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064ADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4943(void)
{
    REGS();
    switch (pc) {
    case 0x8064ADCu: goto L_8064ADC;
    case 0x8064ADEu: goto L_8064ADE;
    case 0x8064AE0u: goto L_8064AE0;
    case 0x8064AE2u: goto L_8064AE2;
    case 0x8064AE4u: goto L_8064AE4;
    case 0x8064AE6u: goto L_8064AE6;
    case 0x8064AE8u: goto L_8064AE8;
    case 0x8064AEAu: goto L_8064AEA;
    case 0x8064AECu: goto L_8064AEC;
    case 0x8064AEEu: goto L_8064AEE;
    case 0x8064AF0u: goto L_8064AF0;
    case 0x8064AF2u: goto L_8064AF2;
    case 0x8064AF4u: goto L_8064AF4;
    case 0x8064AF6u: goto L_8064AF6;
    case 0x8064AF8u: goto L_8064AF8;
    case 0x8064AFAu: goto L_8064AFA;
    case 0x8064AFCu: goto L_8064AFC;
    case 0x8064AFEu: goto L_8064AFE;
    case 0x8064B00u: goto L_8064B00;
    case 0x8064B02u: goto L_8064B02;
    default: goto bad;
    }
L_8064ADC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8064ADE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8064AE0: cyc -= 2; r1 = 0x810F4F4u;
L_8064AE2: cyc -= 2; r0 = rd8(r4 + 12);
L_8064AE4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8064AE6: cyc -= 2; ADDS(r0, r0, r1);
L_8064AE8: cyc -= 2; r1 = ldr32(r0 + 0);
L_8064AEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064AEC: cyc -= 2; r14 = 0x8000AF0u;
L_8064AEE: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x8064AF1u; pc = t & ~1u; goto out; }
L_8064AF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064AF2: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8064AF4: cyc -= 2; r1 = ldr32(r0 + 0);
L_8064AF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064AF8: cyc -= 2; r14 = 0x807CAFCu;
L_8064AFA: cyc -= 2; { u32 t = r14 + 3740; r14 = 0x8064AFDu; pc = t & ~1u; goto out; }
L_8064AFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064AFE: cyc -= 2; r14 = 0x806DB02u;
L_8064B00: cyc -= 2; { u32 t = r14 + 3254; r14 = 0x8064B03u; pc = t & ~1u; goto out; }
L_8064B02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064B04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4944(void)
{
    REGS();
    switch (pc) {
    case 0x8064B08u: goto L_8064B08;
    case 0x8064B0Au: goto L_8064B0A;
    case 0x8064B0Cu: goto L_8064B0C;
    case 0x8064B0Eu: goto L_8064B0E;
    case 0x8064B10u: goto L_8064B10;
    case 0x8064B12u: goto L_8064B12;
    case 0x8064B14u: goto L_8064B14;
    case 0x8064B16u: goto L_8064B16;
    case 0x8064B18u: goto L_8064B18;
    case 0x8064B1Au: goto L_8064B1A;
    case 0x8064B1Cu: goto L_8064B1C;
    case 0x8064B1Eu: goto L_8064B1E;
    case 0x8064B20u: goto L_8064B20;
    case 0x8064B22u: goto L_8064B22;
    case 0x8064B24u: goto L_8064B24;
    case 0x8064B26u: goto L_8064B26;
    case 0x8064B28u: goto L_8064B28;
    case 0x8064B2Au: goto L_8064B2A;
    case 0x8064B2Cu: goto L_8064B2C;
    case 0x8064B2Eu: goto L_8064B2E;
    case 0x8064B30u: goto L_8064B30;
    case 0x8064B32u: goto L_8064B32;
    case 0x8064B34u: goto L_8064B34;
    case 0x8064B36u: goto L_8064B36;
    case 0x8064B38u: goto L_8064B38;
    case 0x8064B3Au: goto L_8064B3A;
    case 0x8064B3Cu: goto L_8064B3C;
    case 0x8064B3Eu: goto L_8064B3E;
    default: goto bad;
    }
L_8064B08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8064B0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8064B0C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8064B0E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8064B10: cyc -= 2; w8(r4 + 12, r0);
L_8064B12: cyc -= 2; r1 = rd8(r4 + 24);
L_8064B14: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8064B16: cyc -= 2; r0 &= r1; NZ(r0);
L_8064B18: cyc -= 2; r0 |= r2; NZ(r0);
L_8064B1A: cyc -= 2; w8(r4 + 24, r0);
L_8064B1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064B1E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8064B20: cyc -= 2; r14 = 0x805DB24u;
L_8064B22: cyc -= 2; { u32 t = r14 + 772; r14 = 0x8064B25u; pc = t & ~1u; goto out; }
L_8064B24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064B26: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8064B28: cyc -= 2; r14 = 0x8003B2Cu;
L_8064B2A: cyc -= 2; { u32 t = r14 + 1996; r14 = 0x8064B2Du; pc = t & ~1u; goto out; }
L_8064B2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064B2E: cyc -= 2; r14 = 0x8077B32u;
L_8064B30: cyc -= 2; { u32 t = r14 + 1650; r14 = 0x8064B33u; pc = t & ~1u; goto out; }
L_8064B32: cyc -= 2; r1 = 0x80142E0u;
L_8064B34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064B36: cyc -= 2; r14 = 0x807CB3Au;
L_8064B38: cyc -= 2; { u32 t = r14 + 2490; r14 = 0x8064B3Bu; pc = t & ~1u; goto out; }
L_8064B3A: cyc -= 2; ADDS(r4, r4, 0x84u);
L_8064B3C: cyc -= 2; w32(r4 + 0, r0);
L_8064B3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064B40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4945(void)
{
    REGS();
    switch (pc) {
    case 0x8064B44u: goto L_8064B44;
    case 0x8064B46u: goto L_8064B46;
    case 0x8064B48u: goto L_8064B48;
    case 0x8064B4Au: goto L_8064B4A;
    case 0x8064B4Cu: goto L_8064B4C;
    case 0x8064B4Eu: goto L_8064B4E;
    case 0x8064B50u: goto L_8064B50;
    case 0x8064B52u: goto L_8064B52;
    case 0x8064B54u: goto L_8064B54;
    case 0x8064B56u: goto L_8064B56;
    case 0x8064B58u: goto L_8064B58;
    case 0x8064B5Au: goto L_8064B5A;
    case 0x8064B5Cu: goto L_8064B5C;
    case 0x8064B5Eu: goto L_8064B5E;
    case 0x8064B60u: goto L_8064B60;
    case 0x8064B62u: goto L_8064B62;
    case 0x8064B64u: goto L_8064B64;
    case 0x8064B66u: goto L_8064B66;
    case 0x8064B68u: goto L_8064B68;
    case 0x8064B6Au: goto L_8064B6A;
    case 0x8064B6Cu: goto L_8064B6C;
    default: goto bad;
    }
L_8064B44: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8064B46: cyc -= 2; r7 = r8_;
L_8064B48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8064B4A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8064B4C: cyc -= 2; r6 = 0x2034350u;
L_8064B4E: cyc -= 2; r0 = ldr32(r6 + 104);
L_8064B50: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8064B52: cyc -= 2; r0 &= r1; NZ(r0);
L_8064B54: cyc -= 2; CMP(r0, 0x0u);
L_8064B56: cyc -= 2; if (fz) { pc = 0x8064B78u; goto out; }
L_8064B58: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8064B5A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8064B5C: cyc -= 2; w8(r5 + 12, r0);
L_8064B5E: cyc -= 2; w8(r5 + 13, r1);
L_8064B60: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8064B62: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8064B64: cyc -= 2; r0 = ldr32(r0 + 0);
L_8064B66: cyc -= 2; r1 = 0x80143F0u;
L_8064B68: cyc -= 2; r14 = 0x807CB6Cu;
L_8064B6A: cyc -= 2; { u32 t = r14 + 2624; r14 = 0x8064B6Du; pc = t & ~1u; goto out; }
L_8064B6C: cyc -= 2; { pc = 0x8064C1Eu; goto out; }
    pc = 0x8064B6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4946(void)
{
    REGS();
    switch (pc) {
    case 0x8064B78u: goto L_8064B78;
    case 0x8064B7Au: goto L_8064B7A;
    case 0x8064B7Cu: goto L_8064B7C;
    case 0x8064B7Eu: goto L_8064B7E;
    case 0x8064B80u: goto L_8064B80;
    case 0x8064B82u: goto L_8064B82;
    case 0x8064B84u: goto L_8064B84;
    case 0x8064B86u: goto L_8064B86;
    case 0x8064B88u: goto L_8064B88;
    case 0x8064B8Au: goto L_8064B8A;
    case 0x8064B8Cu: goto L_8064B8C;
    case 0x8064B8Eu: goto L_8064B8E;
    case 0x8064B90u: goto L_8064B90;
    case 0x8064B92u: goto L_8064B92;
    case 0x8064B94u: goto L_8064B94;
    case 0x8064B96u: goto L_8064B96;
    case 0x8064B98u: goto L_8064B98;
    case 0x8064B9Au: goto L_8064B9A;
    case 0x8064B9Cu: goto L_8064B9C;
    case 0x8064B9Eu: goto L_8064B9E;
    case 0x8064BA0u: goto L_8064BA0;
    case 0x8064BA2u: goto L_8064BA2;
    case 0x8064BA4u: goto L_8064BA4;
    case 0x8064BA6u: goto L_8064BA6;
    case 0x8064BA8u: goto L_8064BA8;
    case 0x8064BAAu: goto L_8064BAA;
    case 0x8064BACu: goto L_8064BAC;
    case 0x8064BAEu: goto L_8064BAE;
    default: goto bad;
    }
L_8064B78: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8064B7A: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8064B7C: cyc -= 2; r1 = rd8(r2 + 0);
L_8064B7E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8064B80: cyc -= 2; r0 &= r1; NZ(r0);
L_8064B82: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8064B84: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_8064B86: cyc -= 2; CMP(r4, 0x0u);
L_8064B88: cyc -= 2; if (!fz) { pc = 0x8064BF4u; goto out; }
L_8064B8A: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8064B8C: cyc -= 2; ADDS(r3, r3, 0x39u);
L_8064B8E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8064B90: cyc -= 2; r0 = ldrsb(r3 + r0);
L_8064B92: cyc -= 2; CMP(r0, 0x0u);
L_8064B94: cyc -= 2; if (fz) { pc = 0x8064BF4u; goto out; }
L_8064B96: cyc -= 2; w8(r3 + 0, r4);
L_8064B98: cyc -= 2; r0 = rd8(r5 + 12);
L_8064B9A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8064B9C: cyc -= 2; w8(r5 + 12, r0);
L_8064B9E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8064BA0: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8064BA2: cyc -= 2; r14 = 0x8003BA6u;
L_8064BA4: cyc -= 2; { u32 t = r14 + 1874; r14 = 0x8064BA7u; pc = t & ~1u; goto out; }
L_8064BA6: cyc -= 2; r0 = rd8(r6 + 6);
L_8064BA8: cyc -= 2; CMP(r0, 0x0u);
L_8064BAA: cyc -= 2; if (!fz) { pc = 0x8064BB4u; goto out; }
L_8064BAC: cyc -= 2; r7 = 0x2C01u;
L_8064BAE: cyc -= 2; { pc = 0x8064BD6u; goto out; }
    pc = 0x8064BB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4947(void)
{
    REGS();
    switch (pc) {
    case 0x8064BB4u: goto L_8064BB4;
    case 0x8064BB6u: goto L_8064BB6;
    case 0x8064BB8u: goto L_8064BB8;
    case 0x8064BBAu: goto L_8064BBA;
    case 0x8064BBCu: goto L_8064BBC;
    case 0x8064BBEu: goto L_8064BBE;
    case 0x8064BC0u: goto L_8064BC0;
    case 0x8064BC2u: goto L_8064BC2;
    case 0x8064BC4u: goto L_8064BC4;
    case 0x8064BC6u: goto L_8064BC6;
    case 0x8064BC8u: goto L_8064BC8;
    case 0x8064BCAu: goto L_8064BCA;
    case 0x8064BCCu: goto L_8064BCC;
    case 0x8064BCEu: goto L_8064BCE;
    case 0x8064BD0u: goto L_8064BD0;
    case 0x8064BD2u: goto L_8064BD2;
    case 0x8064BD4u: goto L_8064BD4;
    case 0x8064BD6u: goto L_8064BD6;
    case 0x8064BD8u: goto L_8064BD8;
    case 0x8064BDAu: goto L_8064BDA;
    case 0x8064BDCu: goto L_8064BDC;
    case 0x8064BDEu: goto L_8064BDE;
    case 0x8064BE0u: goto L_8064BE0;
    case 0x8064BE2u: goto L_8064BE2;
    case 0x8064BE4u: goto L_8064BE4;
    case 0x8064BE6u: goto L_8064BE6;
    case 0x8064BE8u: goto L_8064BE8;
    default: goto bad;
    }
L_8064BB4: cyc -= 2; r0 = rd8(r6 + 6);
L_8064BB6: cyc -= 2; r14 = 0x8052BBAu;
L_8064BB8: cyc -= 2; { u32 t = r14 + 4014; r14 = 0x8064BBBu; pc = t & ~1u; goto out; }
L_8064BBA: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8064BBC: cyc -= 2; r0 = rd8(r6 + 6);
L_8064BBE: cyc -= 2; r14 = 0x8052BC2u;
L_8064BC0: cyc -= 2; { u32 t = r14 + 4022; r14 = 0x8064BC3u; pc = t & ~1u; goto out; }
L_8064BC2: cyc -= 2; r8_ = r0;
L_8064BC4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8064BC6: cyc -= 2; w8(r5 + 12, r0);
L_8064BC8: cyc -= 2; w8(r5 + 13, r4);
L_8064BCA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8064BCC: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8064BCE: cyc -= 2; r0 = ldr32(r0 + 0);
L_8064BD0: cyc -= 2; r1 = 0x80143B4u;
L_8064BD2: cyc -= 2; r14 = 0x807CBD6u;
L_8064BD4: cyc -= 2; { u32 t = r14 + 2518; r14 = 0x8064BD7u; pc = t & ~1u; goto out; }
L_8064BD6: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8064BD8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8064BDA: cyc -= 2; r14 = 0x8055BDEu;
L_8064BDC: cyc -= 2; { u32 t = r14 + 826; r14 = 0x8064BDFu; pc = t & ~1u; goto out; }
L_8064BDE: cyc -= 2; r1 = 0x2000050u;
L_8064BE0: cyc -= 2; r2 = r8_;
L_8064BE2: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8064BE4: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8064BE6: cyc -= 2; w32(r1 + 16, r0);
L_8064BE8: cyc -= 2; { pc = 0x8064C1Eu; goto out; }
    pc = 0x8064BEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4948(void)
{
    REGS();
    switch (pc) {
    case 0x8064BF4u: goto L_8064BF4;
    case 0x8064BF6u: goto L_8064BF6;
    case 0x8064BF8u: goto L_8064BF8;
    case 0x8064BFAu: goto L_8064BFA;
    case 0x8064BFCu: goto L_8064BFC;
    case 0x8064BFEu: goto L_8064BFE;
    case 0x8064C00u: goto L_8064C00;
    case 0x8064C02u: goto L_8064C02;
    case 0x8064C04u: goto L_8064C04;
    case 0x8064C06u: goto L_8064C06;
    case 0x8064C08u: goto L_8064C08;
    case 0x8064C0Au: goto L_8064C0A;
    case 0x8064C0Cu: goto L_8064C0C;
    case 0x8064C0Eu: goto L_8064C0E;
    case 0x8064C10u: goto L_8064C10;
    case 0x8064C12u: goto L_8064C12;
    default: goto bad;
    }
L_8064BF4: cyc -= 2; r1 = rd8(r2 + 0);
L_8064BF6: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8064BF8: cyc -= 2; r0 &= r1; NZ(r0);
L_8064BFA: cyc -= 2; CMP(r0, 0x0u);
L_8064BFC: cyc -= 2; if (fz) { pc = 0x8064C18u; goto out; }
L_8064BFE: cyc -= 2; r4 = 0x810F508u;
L_8064C00: cyc -= 2; r14 = 0x8000C04u;
L_8064C02: cyc -= 2; { u32 t = r14 + 660; r14 = 0x8064C05u; pc = t & ~1u; goto out; }
L_8064C04: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8064C06: cyc -= 2; r1 &= r0; NZ(r1);
L_8064C08: cyc -= 2; ADDS(r1, r1, r4);
L_8064C0A: cyc -= 2; r1 = rd8(r1 + 0);
L_8064C0C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8064C0E: cyc -= 2; r14 = 0x8003C12u;
L_8064C10: cyc -= 2; { u32 t = r14 + 1766; r14 = 0x8064C13u; pc = t & ~1u; goto out; }
L_8064C12: cyc -= 2; { pc = 0x8064C1Eu; goto out; }
    pc = 0x8064C14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4949(void)
{
    REGS();
    switch (pc) {
    case 0x8064C18u: goto L_8064C18;
    case 0x8064C1Au: goto L_8064C1A;
    case 0x8064C1Cu: goto L_8064C1C;
    case 0x8064C1Eu: goto L_8064C1E;
    case 0x8064C20u: goto L_8064C20;
    case 0x8064C22u: goto L_8064C22;
    case 0x8064C24u: goto L_8064C24;
    case 0x8064C26u: goto L_8064C26;
    case 0x8064C28u: goto L_8064C28;
    case 0x8064C2Au: goto L_8064C2A;
    case 0x8064C2Cu: goto L_8064C2C;
    case 0x8064C2Eu: goto L_8064C2E;
    case 0x8064C30u: goto L_8064C30;
    case 0x8064C32u: goto L_8064C32;
    case 0x8064C34u: goto L_8064C34;
    case 0x8064C36u: goto L_8064C36;
    case 0x8064C38u: goto L_8064C38;
    case 0x8064C3Au: goto L_8064C3A;
    case 0x8064C3Cu: goto L_8064C3C;
    case 0x8064C3Eu: goto L_8064C3E;
    case 0x8064C40u: goto L_8064C40;
    case 0x8064C42u: goto L_8064C42;
    case 0x8064C44u: goto L_8064C44;
    case 0x8064C46u: goto L_8064C46;
    case 0x8064C48u: goto L_8064C48;
    case 0x8064C4Au: goto L_8064C4A;
    default: goto bad;
    }
L_8064C18: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8064C1A: cyc -= 2; r14 = 0x8003C1Eu;
L_8064C1C: cyc -= 2; { u32 t = r14 + 1774; r14 = 0x8064C1Fu; pc = t & ~1u; goto out; }
L_8064C1E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8064C20: cyc -= 2; r8_ = r3;
L_8064C22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8064C24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8064C26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8064C28: cyc -= 2; r14 = 0x8003C2Cu;
L_8064C2A: cyc -= 2; { u32 t = r14 + 1760; r14 = 0x8064C2Du; pc = t & ~1u; goto out; }
L_8064C2C: cyc -= 2; r0 = 0x2000050u;
L_8064C2E: cyc -= 2; r0 = rd8(r0 + 0);
L_8064C30: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8064C32: cyc -= 2; r1 &= r0; NZ(r1);
L_8064C34: cyc -= 2; CMP(r1, 0x0u);
L_8064C36: cyc -= 2; if (!fz) goto L_8064C4A;
L_8064C38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064C3A: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8064C3C: cyc -= 2; w8(r0 + 0, r1);
L_8064C3E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8064C40: cyc -= 2; w8(r4 + 12, r0);
L_8064C42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064C44: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8064C46: cyc -= 2; r14 = 0x8003C4Au;
L_8064C48: cyc -= 2; { u32 t = r14 + 1710; r14 = 0x8064C4Bu; pc = t & ~1u; goto out; }
L_8064C4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064C4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4950(void)
{
    REGS();
    switch (pc) {
    case 0x8064C50u: goto L_8064C50;
    case 0x8064C52u: goto L_8064C52;
    case 0x8064C54u: goto L_8064C54;
    case 0x8064C56u: goto L_8064C56;
    case 0x8064C58u: goto L_8064C58;
    case 0x8064C5Au: goto L_8064C5A;
    case 0x8064C5Cu: goto L_8064C5C;
    case 0x8064C5Eu: goto L_8064C5E;
    case 0x8064C60u: goto L_8064C60;
    case 0x8064C62u: goto L_8064C62;
    case 0x8064C64u: goto L_8064C64;
    case 0x8064C66u: goto L_8064C66;
    case 0x8064C68u: goto L_8064C68;
    default: goto bad;
    }
L_8064C50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8064C52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8064C54: cyc -= 2; r14 = 0x8003C58u;
L_8064C56: cyc -= 2; { u32 t = r14 + 1716; r14 = 0x8064C59u; pc = t & ~1u; goto out; }
L_8064C58: cyc -= 2; r1 = 0x810F518u;
L_8064C5A: cyc -= 2; r0 = rd8(r4 + 13);
L_8064C5C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8064C5E: cyc -= 2; ADDS(r0, r0, r1);
L_8064C60: cyc -= 2; r1 = ldr32(r0 + 0);
L_8064C62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064C64: cyc -= 2; r14 = 0x8000C68u;
L_8064C66: cyc -= 2; { u32 t = r14 + 724; r14 = 0x8064C69u; pc = t & ~1u; goto out; }
L_8064C68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064C6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4951(void)
{
    REGS();
    switch (pc) {
    case 0x8064C70u: goto L_8064C70;
    case 0x8064C72u: goto L_8064C72;
    case 0x8064C74u: goto L_8064C74;
    case 0x8064C76u: goto L_8064C76;
    case 0x8064C78u: goto L_8064C78;
    case 0x8064C7Au: goto L_8064C7A;
    case 0x8064C7Cu: goto L_8064C7C;
    case 0x8064C7Eu: goto L_8064C7E;
    case 0x8064C80u: goto L_8064C80;
    case 0x8064C82u: goto L_8064C82;
    case 0x8064C84u: goto L_8064C84;
    case 0x8064C86u: goto L_8064C86;
    case 0x8064C88u: goto L_8064C88;
    case 0x8064C8Au: goto L_8064C8A;
    case 0x8064C8Cu: goto L_8064C8C;
    case 0x8064C8Eu: goto L_8064C8E;
    case 0x8064C90u: goto L_8064C90;
    case 0x8064C92u: goto L_8064C92;
    case 0x8064C94u: goto L_8064C94;
    case 0x8064C96u: goto L_8064C96;
    case 0x8064C98u: goto L_8064C98;
    case 0x8064C9Au: goto L_8064C9A;
    case 0x8064C9Cu: goto L_8064C9C;
    case 0x8064C9Eu: goto L_8064C9E;
    case 0x8064CA0u: goto L_8064CA0;
    case 0x8064CA2u: goto L_8064CA2;
    default: goto bad;
    }
L_8064C70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8064C72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8064C74: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8064C76: cyc -= 2; r1 = rd8(r0 + 0);
L_8064C78: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8064C7A: cyc -= 2; r0 &= r1; NZ(r0);
L_8064C7C: cyc -= 2; CMP(r0, 0x0u);
L_8064C7E: cyc -= 2; if (!fz) goto L_8064CA2;
L_8064C80: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8064C82: cyc -= 2; w8(r4 + 13, r0);
L_8064C84: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8064C86: cyc -= 2; w8(r4 + 14, r0);
L_8064C88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064C8A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8064C8C: cyc -= 2; r14 = 0x8003C90u;
L_8064C8E: cyc -= 2; { u32 t = r14 + 1640; r14 = 0x8064C91u; pc = t & ~1u; goto out; }
L_8064C90: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8064C92: cyc -= 2; SUBS(r2, 0u, r2);
L_8064C94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064C96: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8064C98: cyc -= 2; r14 = 0x80A1C9Cu;
L_8064C9A: cyc -= 2; { u32 t = r14 + 2172; r14 = 0x8064C9Du; pc = t & ~1u; goto out; }
L_8064C9C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8064C9E: cyc -= 2; r14 = 0x8077CA2u;
L_8064CA0: cyc -= 2; { u32 t = r14 + 2074; r14 = 0x8064CA3u; pc = t & ~1u; goto out; }
L_8064CA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064CA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4952(void)
{
    REGS();
    switch (pc) {
    case 0x8064CA4u: goto L_8064CA4;
    case 0x8064CA6u: goto L_8064CA6;
    case 0x8064CA8u: goto L_8064CA8;
    case 0x8064CAAu: goto L_8064CAA;
    case 0x8064CACu: goto L_8064CAC;
    case 0x8064CAEu: goto L_8064CAE;
    case 0x8064CB0u: goto L_8064CB0;
    case 0x8064CB2u: goto L_8064CB2;
    case 0x8064CB4u: goto L_8064CB4;
    case 0x8064CB6u: goto L_8064CB6;
    case 0x8064CB8u: goto L_8064CB8;
    case 0x8064CBAu: goto L_8064CBA;
    case 0x8064CBCu: goto L_8064CBC;
    case 0x8064CBEu: goto L_8064CBE;
    case 0x8064CC0u: goto L_8064CC0;
    default: goto bad;
    }
L_8064CA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8064CA6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8064CA8: cyc -= 2; r0 = rd8(r1 + 14);
L_8064CAA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8064CAC: cyc -= 2; w8(r1 + 14, r0);
L_8064CAE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8064CB0: cyc -= 2; CMP(r0, 0x0u);
L_8064CB2: cyc -= 2; if (!fz) goto L_8064CC0;
L_8064CB4: cyc -= 2; r0 = rd8(r1 + 13);
L_8064CB6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8064CB8: cyc -= 2; w8(r1 + 13, r0);
L_8064CBA: cyc -= 2; r0 = 0x2C16u;
L_8064CBC: cyc -= 2; r14 = 0x8055CC0u;
L_8064CBE: cyc -= 2; { u32 t = r14 + 600; r14 = 0x8064CC1u; pc = t & ~1u; goto out; }
L_8064CC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064CC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4953(void)
{
    REGS();
    switch (pc) {
    case 0x8064CC8u: goto L_8064CC8;
    case 0x8064CCAu: goto L_8064CCA;
    case 0x8064CCCu: goto L_8064CCC;
    case 0x8064CCEu: goto L_8064CCE;
    case 0x8064CD0u: goto L_8064CD0;
    case 0x8064CD2u: goto L_8064CD2;
    case 0x8064CD4u: goto L_8064CD4;
    case 0x8064CD6u: goto L_8064CD6;
    case 0x8064CD8u: goto L_8064CD8;
    case 0x8064CDAu: goto L_8064CDA;
    case 0x8064CDCu: goto L_8064CDC;
    case 0x8064CDEu: goto L_8064CDE;
    case 0x8064CE0u: goto L_8064CE0;
    case 0x8064CE2u: goto L_8064CE2;
    case 0x8064CE4u: goto L_8064CE4;
    case 0x8064CE6u: goto L_8064CE6;
    case 0x8064CE8u: goto L_8064CE8;
    case 0x8064CEAu: goto L_8064CEA;
    case 0x8064CECu: goto L_8064CEC;
    case 0x8064CEEu: goto L_8064CEE;
    case 0x8064CF0u: goto L_8064CF0;
    case 0x8064CF2u: goto L_8064CF2;
    case 0x8064CF4u: goto L_8064CF4;
    case 0x8064CF6u: goto L_8064CF6;
    case 0x8064CF8u: goto L_8064CF8;
    case 0x8064CFAu: goto L_8064CFA;
    case 0x8064CFCu: goto L_8064CFC;
    case 0x8064CFEu: goto L_8064CFE;
    case 0x8064D00u: goto L_8064D00;
    case 0x8064D02u: goto L_8064D02;
    default: goto bad;
    }
L_8064CC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8064CCA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8064CCC: cyc -= 2; r14 = 0x8055CD0u;
L_8064CCE: cyc -= 2; { u32 t = r14 + 488; r14 = 0x8064CD1u; pc = t & ~1u; goto out; }
L_8064CD0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8064CD2: cyc -= 2; CMP(r1, 0x0u);
L_8064CD4: cyc -= 2; if (fz) goto L_8064CDC;
L_8064CD6: cyc -= 2; CMP(r1, 0x1u);
L_8064CD8: cyc -= 2; if (fz) goto L_8064CF6;
L_8064CDA: cyc -= 2; goto L_8064D02;
L_8064CDC: cyc -= 2; r0 = rd8(r4 + 13);
L_8064CDE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8064CE0: cyc -= 2; w8(r4 + 13, r0);
L_8064CE2: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8064CE4: cyc -= 2; w8(r4 + 14, r0);
L_8064CE6: cyc -= 2; w8(r4 + 15, r1);
L_8064CE8: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8064CEA: cyc -= 2; SUBS(r2, 0u, r2);
L_8064CEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064CEE: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8064CF0: cyc -= 2; r14 = 0x80A1CF4u;
L_8064CF2: cyc -= 2; { u32 t = r14 + 2084; r14 = 0x8064CF5u; pc = t & ~1u; goto out; }
L_8064CF4: cyc -= 2; goto L_8064D02;
L_8064CF6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8064CF8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8064CFA: cyc -= 2; w8(r4 + 13, r1);
L_8064CFC: cyc -= 2; w8(r4 + 14, r0);
L_8064CFE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8064D00: cyc -= 2; w8(r4 + 15, r0);
L_8064D02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064D04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4954(void)
{
    REGS();
    switch (pc) {
    case 0x8064D04u: goto L_8064D04;
    case 0x8064D06u: goto L_8064D06;
    case 0x8064D08u: goto L_8064D08;
    case 0x8064D0Au: goto L_8064D0A;
    case 0x8064D0Cu: goto L_8064D0C;
    case 0x8064D0Eu: goto L_8064D0E;
    case 0x8064D10u: goto L_8064D10;
    case 0x8064D12u: goto L_8064D12;
    case 0x8064D14u: goto L_8064D14;
    case 0x8064D16u: goto L_8064D16;
    case 0x8064D18u: goto L_8064D18;
    case 0x8064D1Au: goto L_8064D1A;
    case 0x8064D1Cu: goto L_8064D1C;
    case 0x8064D1Eu: goto L_8064D1E;
    case 0x8064D20u: goto L_8064D20;
    default: goto bad;
    }
L_8064D04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8064D06: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8064D08: cyc -= 2; r0 = rd8(r1 + 14);
L_8064D0A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8064D0C: cyc -= 2; w8(r1 + 14, r0);
L_8064D0E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8064D10: cyc -= 2; CMP(r0, 0x0u);
L_8064D12: cyc -= 2; if (!fz) goto L_8064D20;
L_8064D14: cyc -= 2; r0 = rd8(r1 + 13);
L_8064D16: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8064D18: cyc -= 2; w8(r1 + 13, r0);
L_8064D1A: cyc -= 2; r0 = 0x2C18u;
L_8064D1C: cyc -= 2; r14 = 0x8055D20u;
L_8064D1E: cyc -= 2; { u32 t = r14 + 504; r14 = 0x8064D21u; pc = t & ~1u; goto out; }
L_8064D20: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064D22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4955(void)
{
    REGS();
    switch (pc) {
    case 0x8064D28u: goto L_8064D28;
    case 0x8064D2Au: goto L_8064D2A;
    case 0x8064D2Cu: goto L_8064D2C;
    case 0x8064D2Eu: goto L_8064D2E;
    case 0x8064D30u: goto L_8064D30;
    case 0x8064D32u: goto L_8064D32;
    case 0x8064D34u: goto L_8064D34;
    case 0x8064D36u: goto L_8064D36;
    case 0x8064D38u: goto L_8064D38;
    case 0x8064D3Au: goto L_8064D3A;
    case 0x8064D3Cu: goto L_8064D3C;
    case 0x8064D3Eu: goto L_8064D3E;
    case 0x8064D40u: goto L_8064D40;
    case 0x8064D42u: goto L_8064D42;
    case 0x8064D44u: goto L_8064D44;
    case 0x8064D46u: goto L_8064D46;
    case 0x8064D48u: goto L_8064D48;
    case 0x8064D4Au: goto L_8064D4A;
    case 0x8064D4Cu: goto L_8064D4C;
    case 0x8064D4Eu: goto L_8064D4E;
    case 0x8064D50u: goto L_8064D50;
    case 0x8064D52u: goto L_8064D52;
    default: goto bad;
    }
L_8064D28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8064D2A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8064D2C: cyc -= 2; r0 = 0x2000050u;
L_8064D2E: cyc -= 2; r1 = rd8(r0 + 0);
L_8064D30: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8064D32: cyc -= 2; r0 &= r1; NZ(r0);
L_8064D34: cyc -= 2; CMP(r0, 0x0u);
L_8064D36: cyc -= 2; if (!fz) goto L_8064D52;
L_8064D38: cyc -= 2; r0 = rd8(r2 + 13);
L_8064D3A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8064D3C: cyc -= 2; w8(r2 + 13, r0);
L_8064D3E: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8064D40: cyc -= 2; w8(r2 + 14, r0);
L_8064D42: cyc -= 2; r1 = 0x2034350u;
L_8064D44: cyc -= 2; r0 = rd8(r2 + 15);
L_8064D46: cyc -= 2; w32(r1 + 104, r0);
L_8064D48: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8064D4A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8064D4C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8064D4E: cyc -= 2; r14 = 0x80A6D52u;
L_8064D50: cyc -= 2; { u32 t = r14 + 1702; r14 = 0x8064D53u; pc = t & ~1u; goto out; }
L_8064D52: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064D54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4956(void)
{
    REGS();
    switch (pc) {
    case 0x8064D5Cu: goto L_8064D5C;
    case 0x8064D5Eu: goto L_8064D5E;
    case 0x8064D60u: goto L_8064D60;
    case 0x8064D62u: goto L_8064D62;
    case 0x8064D64u: goto L_8064D64;
    case 0x8064D66u: goto L_8064D66;
    case 0x8064D68u: goto L_8064D68;
    case 0x8064D6Au: goto L_8064D6A;
    case 0x8064D6Cu: goto L_8064D6C;
    case 0x8064D6Eu: goto L_8064D6E;
    case 0x8064D70u: goto L_8064D70;
    case 0x8064D72u: goto L_8064D72;
    case 0x8064D74u: goto L_8064D74;
    case 0x8064D76u: goto L_8064D76;
    case 0x8064D78u: goto L_8064D78;
    case 0x8064D7Au: goto L_8064D7A;
    case 0x8064D7Cu: goto L_8064D7C;
    case 0x8064D7Eu: goto L_8064D7E;
    case 0x8064D80u: goto L_8064D80;
    default: goto bad;
    }
L_8064D5C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8064D5E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8064D60: cyc -= 2; r0 = rd8(r1 + 14);
L_8064D62: cyc -= 2; CMP(r0, 0x0u);
L_8064D64: cyc -= 2; if (fz) goto L_8064D6C;
L_8064D66: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8064D68: cyc -= 2; w8(r1 + 14, r0);
L_8064D6A: cyc -= 2; goto L_8064D80;
L_8064D6C: cyc -= 2; r0 = 0x3001160u;
L_8064D6E: cyc -= 2; r0 = rd8(r0 + 12);
L_8064D70: cyc -= 2; CMP(r0, 0x8u);
L_8064D72: cyc -= 2; if (fz) goto L_8064D80;
L_8064D74: cyc -= 2; r0 = rd8(r1 + 13);
L_8064D76: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8064D78: cyc -= 2; w8(r1 + 13, r0);
L_8064D7A: cyc -= 2; r0 = 0x2C19u;
L_8064D7C: cyc -= 2; r14 = 0x8055D80u;
L_8064D7E: cyc -= 2; { u32 t = r14 + 408; r14 = 0x8064D81u; pc = t & ~1u; goto out; }
L_8064D80: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064D82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4957(void)
{
    REGS();
    switch (pc) {
    case 0x8064D8Cu: goto L_8064D8C;
    case 0x8064D8Eu: goto L_8064D8E;
    case 0x8064D90u: goto L_8064D90;
    case 0x8064D92u: goto L_8064D92;
    case 0x8064D94u: goto L_8064D94;
    case 0x8064D96u: goto L_8064D96;
    case 0x8064D98u: goto L_8064D98;
    case 0x8064D9Au: goto L_8064D9A;
    case 0x8064D9Cu: goto L_8064D9C;
    case 0x8064D9Eu: goto L_8064D9E;
    case 0x8064DA0u: goto L_8064DA0;
    case 0x8064DA2u: goto L_8064DA2;
    case 0x8064DA4u: goto L_8064DA4;
    case 0x8064DA6u: goto L_8064DA6;
    case 0x8064DA8u: goto L_8064DA8;
    case 0x8064DAAu: goto L_8064DAA;
    default: goto bad;
    }
L_8064D8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8064D8E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8064D90: cyc -= 2; r0 = 0x2000050u;
L_8064D92: cyc -= 2; r1 = rd8(r0 + 0);
L_8064D94: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8064D96: cyc -= 2; r0 &= r1; NZ(r0);
L_8064D98: cyc -= 2; CMP(r0, 0x0u);
L_8064D9A: cyc -= 2; if (!fz) goto L_8064DAA;
L_8064D9C: cyc -= 2; r0 = rd8(r2 + 13);
L_8064D9E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8064DA0: cyc -= 2; w8(r2 + 13, r0);
L_8064DA2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8064DA4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8064DA6: cyc -= 2; r14 = 0x80A5DAAu;
L_8064DA8: cyc -= 2; { u32 t = r14 + 2950; r14 = 0x8064DABu; pc = t & ~1u; goto out; }
L_8064DAA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064DACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4958(void)
{
    REGS();
    switch (pc) {
    case 0x8064DB0u: goto L_8064DB0;
    case 0x8064DB2u: goto L_8064DB2;
    case 0x8064DB4u: goto L_8064DB4;
    case 0x8064DB6u: goto L_8064DB6;
    case 0x8064DB8u: goto L_8064DB8;
    case 0x8064DBAu: goto L_8064DBA;
    case 0x8064DBCu: goto L_8064DBC;
    case 0x8064DBEu: goto L_8064DBE;
    case 0x8064DC0u: goto L_8064DC0;
    case 0x8064DC2u: goto L_8064DC2;
    case 0x8064DC4u: goto L_8064DC4;
    case 0x8064DC6u: goto L_8064DC6;
    case 0x8064DC8u: goto L_8064DC8;
    case 0x8064DCAu: goto L_8064DCA;
    case 0x8064DCCu: goto L_8064DCC;
    case 0x8064DCEu: goto L_8064DCE;
    case 0x8064DD0u: goto L_8064DD0;
    case 0x8064DD2u: goto L_8064DD2;
    case 0x8064DD4u: goto L_8064DD4;
    default: goto bad;
    }
L_8064DB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8064DB2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8064DB4: cyc -= 2; r0 = 0x2000050u;
L_8064DB6: cyc -= 2; r0 = rd8(r0 + 0);
L_8064DB8: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8064DBA: cyc -= 2; r1 &= r0; NZ(r1);
L_8064DBC: cyc -= 2; CMP(r1, 0x0u);
L_8064DBE: cyc -= 2; if (!fz) goto L_8064DD4;
L_8064DC0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8064DC2: cyc -= 2; w8(r2 + 12, r0);
L_8064DC4: cyc -= 2; w8(r2 + 13, r1);
L_8064DC6: cyc -= 2; r1 = 0x2034350u;
L_8064DC8: cyc -= 2; r0 = rd8(r2 + 15);
L_8064DCA: cyc -= 2; w32(r1 + 104, r0);
L_8064DCC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8064DCE: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8064DD0: cyc -= 2; r14 = 0x8003DD4u;
L_8064DD2: cyc -= 2; { u32 t = r14 + 1316; r14 = 0x8064DD5u; pc = t & ~1u; goto out; }
L_8064DD4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064DD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4959(void)
{
    REGS();
    switch (pc) {
    case 0x8064DE0u: goto L_8064DE0;
    case 0x8064DE2u: goto L_8064DE2;
    case 0x8064DE4u: goto L_8064DE4;
    case 0x8064DE6u: goto L_8064DE6;
    case 0x8064DE8u: goto L_8064DE8;
    case 0x8064DEAu: goto L_8064DEA;
    case 0x8064DECu: goto L_8064DEC;
    case 0x8064DEEu: goto L_8064DEE;
    case 0x8064DF0u: goto L_8064DF0;
    case 0x8064DF2u: goto L_8064DF2;
    case 0x8064DF4u: goto L_8064DF4;
    case 0x8064DF6u: goto L_8064DF6;
    case 0x8064DF8u: goto L_8064DF8;
    case 0x8064DFAu: goto L_8064DFA;
    case 0x8064DFCu: goto L_8064DFC;
    case 0x8064DFEu: goto L_8064DFE;
    case 0x8064E00u: goto L_8064E00;
    case 0x8064E02u: goto L_8064E02;
    case 0x8064E04u: goto L_8064E04;
    case 0x8064E06u: goto L_8064E06;
    case 0x8064E08u: goto L_8064E08;
    case 0x8064E0Au: goto L_8064E0A;
    case 0x8064E0Cu: goto L_8064E0C;
    case 0x8064E0Eu: goto L_8064E0E;
    case 0x8064E10u: goto L_8064E10;
    case 0x8064E12u: goto L_8064E12;
    default: goto bad;
    }
L_8064DE0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8064DE2: cyc -= 2; r14 = 0x8003DE6u;
L_8064DE4: cyc -= 2; { u32 t = r14 + 1318; r14 = 0x8064DE7u; pc = t & ~1u; goto out; }
L_8064DE6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8064DE8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8064DEA: cyc -= 2; r7 = r9;
L_8064DEC: cyc -= 2; r6 = r8_;
L_8064DEE: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8064DF0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8064DF2: cyc -= 2; r8_ = r1;
L_8064DF4: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8064DF6: cyc -= 2; r0 = 0x2034350u;
L_8064DF8: cyc -= 2; r5 = rd8(r0 + 6);
L_8064DFA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8064DFC: cyc -= 2; r9 = r0;
L_8064DFE: cyc -= 2; CMP(r5, 0x66u);
L_8064E00: cyc -= 2; if (fz) { pc = 0x8064E8Eu; goto out; }
L_8064E02: cyc -= 2; CMP(r5, 0x66u);
L_8064E04: cyc -= 2; if (fc && !fz) { pc = 0x8064E1Eu; goto out; }
L_8064E06: cyc -= 2; CMP(r5, 0x61u);
L_8064E08: cyc -= 2; if (fz) { pc = 0x8064E94u; goto out; }
L_8064E0A: cyc -= 2; CMP(r5, 0x61u);
L_8064E0C: cyc -= 2; if (fc && !fz) { pc = 0x8064E18u; goto out; }
L_8064E0E: cyc -= 2; CMP(r5, 0xDu);
L_8064E10: cyc -= 2; if (fz) { pc = 0x8064E44u; goto out; }
L_8064E12: cyc -= 2; { pc = 0x8064EAAu; goto out; }
    pc = 0x8064E14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4960(void)
{
    REGS();
    switch (pc) {
    case 0x8064E18u: goto L_8064E18;
    case 0x8064E1Au: goto L_8064E1A;
    case 0x8064E1Cu: goto L_8064E1C;
    case 0x8064E1Eu: goto L_8064E1E;
    case 0x8064E20u: goto L_8064E20;
    case 0x8064E22u: goto L_8064E22;
    case 0x8064E24u: goto L_8064E24;
    case 0x8064E26u: goto L_8064E26;
    case 0x8064E28u: goto L_8064E28;
    case 0x8064E2Au: goto L_8064E2A;
    case 0x8064E2Cu: goto L_8064E2C;
    case 0x8064E2Eu: goto L_8064E2E;
    case 0x8064E30u: goto L_8064E30;
    case 0x8064E32u: goto L_8064E32;
    case 0x8064E34u: goto L_8064E34;
    case 0x8064E36u: goto L_8064E36;
    case 0x8064E38u: goto L_8064E38;
    default: goto bad;
    }
L_8064E18: cyc -= 2; CMP(r5, 0x64u);
L_8064E1A: cyc -= 2; if (fz) { pc = 0x8064E88u; goto out; }
L_8064E1C: cyc -= 2; { pc = 0x8064EAAu; goto out; }
L_8064E1E: cyc -= 2; CMP(r5, 0x6Cu);
L_8064E20: cyc -= 2; if (!fc) { pc = 0x8064EAAu; goto out; }
L_8064E22: cyc -= 2; CMP(r5, 0x6Du);
L_8064E24: cyc -= 2; if (!fc || fz) { pc = 0x8064E60u; goto out; }
L_8064E26: cyc -= 2; CMP(r5, 0x6Fu);
L_8064E28: cyc -= 2; if (fc && !fz) { pc = 0x8064EAAu; goto out; }
L_8064E2A: cyc -= 2; r2 = 0x80FCAE8u;
L_8064E2C: cyc -= 2; r1 = 0x2002A40u;
L_8064E2E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8064E30: cyc -= 2; ADDS(r0, r0, 0xAFu);
L_8064E32: cyc -= 2; r0 = rd8(r0 + 0);
L_8064E34: cyc -= 2; ADDS(r0, r0, r2);
L_8064E36: cyc -= 2; ADDS(r1, r1, 0xADu);
L_8064E38: cyc -= 2; { pc = 0x8064E6Eu; goto out; }
    pc = 0x8064E3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4961(void)
{
    REGS();
    switch (pc) {
    case 0x8064E44u: goto L_8064E44;
    case 0x8064E46u: goto L_8064E46;
    case 0x8064E48u: goto L_8064E48;
    case 0x8064E4Au: goto L_8064E4A;
    case 0x8064E4Cu: goto L_8064E4C;
    case 0x8064E4Eu: goto L_8064E4E;
    case 0x8064E50u: goto L_8064E50;
    case 0x8064E52u: goto L_8064E52;
    case 0x8064E54u: goto L_8064E54;
    case 0x8064E56u: goto L_8064E56;
    case 0x8064E58u: goto L_8064E58;
    case 0x8064E5Au: goto L_8064E5A;
    default: goto bad;
    }
L_8064E44: cyc -= 2; r0 = 0xDu; NZ(r0);
L_8064E46: cyc -= 2; r14 = 0x807BE4Au;
L_8064E48: cyc -= 2; { u32 t = r14 + 1630; r14 = 0x8064E4Bu; pc = t & ~1u; goto out; }
L_8064E4A: cyc -= 2; CMP(r0, 0x0u);
L_8064E4C: cyc -= 2; if (!fz) goto L_8064E58;
L_8064E4E: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8064E50: cyc -= 2; r14 = 0x807BE54u;
L_8064E52: cyc -= 2; { u32 t = r14 + 1620; r14 = 0x8064E55u; pc = t & ~1u; goto out; }
L_8064E54: cyc -= 2; CMP(r0, 0x0u);
L_8064E56: cyc -= 2; if (fz) { pc = 0x8064EAAu; goto out; }
L_8064E58: cyc -= 2; r0 = 0x2C0Bu;
L_8064E5A: cyc -= 2; { pc = 0x8064F32u; goto out; }
    pc = 0x8064E5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4962(void)
{
    REGS();
    switch (pc) {
    case 0x8064E60u: goto L_8064E60;
    case 0x8064E62u: goto L_8064E62;
    case 0x8064E64u: goto L_8064E64;
    case 0x8064E66u: goto L_8064E66;
    case 0x8064E68u: goto L_8064E68;
    case 0x8064E6Au: goto L_8064E6A;
    case 0x8064E6Cu: goto L_8064E6C;
    case 0x8064E6Eu: goto L_8064E6E;
    case 0x8064E70u: goto L_8064E70;
    case 0x8064E72u: goto L_8064E72;
    case 0x8064E74u: goto L_8064E74;
    case 0x8064E76u: goto L_8064E76;
    case 0x8064E78u: goto L_8064E78;
    default: goto bad;
    }
L_8064E60: cyc -= 2; r2 = 0x80FCAE4u;
L_8064E62: cyc -= 2; r1 = 0x2002A40u;
L_8064E64: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8064E66: cyc -= 2; ADDS(r0, r0, 0xAEu);
L_8064E68: cyc -= 2; r0 = rd8(r0 + 0);
L_8064E6A: cyc -= 2; ADDS(r0, r0, r2);
L_8064E6C: cyc -= 2; ADDS(r1, r1, 0xACu);
L_8064E6E: cyc -= 2; r0 = rd8(r0 + 0);
L_8064E70: cyc -= 2; r1 = rd8(r1 + 0);
L_8064E72: cyc -= 2; CMP(r0, r1);
L_8064E74: cyc -= 2; if (fc && !fz) { pc = 0x8064EAAu; goto out; }
L_8064E76: cyc -= 2; r0 = 0x2C0Eu;
L_8064E78: cyc -= 2; { pc = 0x8064F32u; goto out; }
    pc = 0x8064E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4963(void)
{
    REGS();
    switch (pc) {
    case 0x8064E88u: goto L_8064E88;
    case 0x8064E8Au: goto L_8064E8A;
    case 0x8064E8Cu: goto L_8064E8C;
    case 0x8064E8Eu: goto L_8064E8E;
    case 0x8064E90u: goto L_8064E90;
    case 0x8064E92u: goto L_8064E92;
    case 0x8064E94u: goto L_8064E94;
    case 0x8064E96u: goto L_8064E96;
    case 0x8064E98u: goto L_8064E98;
    case 0x8064E9Au: goto L_8064E9A;
    case 0x8064E9Cu: goto L_8064E9C;
    case 0x8064E9Eu: goto L_8064E9E;
    case 0x8064EA0u: goto L_8064EA0;
    case 0x8064EA2u: goto L_8064EA2;
    case 0x8064EA4u: goto L_8064EA4;
    case 0x8064EA6u: goto L_8064EA6;
    case 0x8064EA8u: goto L_8064EA8;
    case 0x8064EAAu: goto L_8064EAA;
    case 0x8064EACu: goto L_8064EAC;
    case 0x8064EAEu: goto L_8064EAE;
    case 0x8064EB0u: goto L_8064EB0;
    case 0x8064EB2u: goto L_8064EB2;
    case 0x8064EB4u: goto L_8064EB4;
    case 0x8064EB6u: goto L_8064EB6;
    case 0x8064EB8u: goto L_8064EB8;
    case 0x8064EBAu: goto L_8064EBA;
    case 0x8064EBCu: goto L_8064EBC;
    case 0x8064EBEu: goto L_8064EBE;
    case 0x8064EC0u: goto L_8064EC0;
    case 0x8064EC2u: goto L_8064EC2;
    case 0x8064EC4u: goto L_8064EC4;
    case 0x8064EC6u: goto L_8064EC6;
    case 0x8064EC8u: goto L_8064EC8;
    case 0x8064ECAu: goto L_8064ECA;
    case 0x8064ECCu: goto L_8064ECC;
    case 0x8064ECEu: goto L_8064ECE;
    case 0x8064ED0u: goto L_8064ED0;
    case 0x8064ED2u: goto L_8064ED2;
    case 0x8064ED4u: goto L_8064ED4;
    case 0x8064ED6u: goto L_8064ED6;
    case 0x8064ED8u: goto L_8064ED8;
    case 0x8064EDAu: goto L_8064EDA;
    case 0x8064EDCu: goto L_8064EDC;
    case 0x8064EDEu: goto L_8064EDE;
    case 0x8064EE0u: goto L_8064EE0;
    case 0x8064EE2u: goto L_8064EE2;
    case 0x8064EE4u: goto L_8064EE4;
    case 0x8064EE6u: goto L_8064EE6;
    case 0x8064EE8u: goto L_8064EE8;
    case 0x8064EEAu: goto L_8064EEA;
    case 0x8064EECu: goto L_8064EEC;
    case 0x8064EEEu: goto L_8064EEE;
    case 0x8064EF0u: goto L_8064EF0;
    case 0x8064EF2u: goto L_8064EF2;
    case 0x8064EF4u: goto L_8064EF4;
    case 0x8064EF6u: goto L_8064EF6;
    case 0x8064EF8u: goto L_8064EF8;
    case 0x8064EFAu: goto L_8064EFA;
    case 0x8064EFCu: goto L_8064EFC;
    case 0x8064EFEu: goto L_8064EFE;
    case 0x8064F00u: goto L_8064F00;
    default: goto bad;
    }
L_8064E88: cyc -= 2; r1 = 0x55u; NZ(r1);
L_8064E8A: cyc -= 2; r9 = r1;
L_8064E8C: cyc -= 2; goto L_8064EAA;
L_8064E8E: cyc -= 2; r0 = 0x56u; NZ(r0);
L_8064E90: cyc -= 2; r9 = r0;
L_8064E92: cyc -= 2; goto L_8064EAA;
L_8064E94: cyc -= 2; r0 = 0x2002A40u;
L_8064E96: cyc -= 2; ADDS(r0, r0, 0xC2u);
L_8064E98: cyc -= 2; r1 = ldr16(r0 + 0);
L_8064E9A: cyc -= 2; r0 = 0x3E6u;
L_8064E9C: cyc -= 2; CMP(r1, r0);
L_8064E9E: cyc -= 2; if (!fc || fz) goto L_8064EAA;
L_8064EA0: cyc -= 2; r0 = 0x2C0Eu;
L_8064EA2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8064EA4: cyc -= 2; r14 = 0x8055EA8u;
L_8064EA6: cyc -= 2; { u32 t = r14 + 112; r14 = 0x8064EA9u; pc = t & ~1u; goto out; }
L_8064EA8: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8064EAA: cyc -= 2; CMP(r6, 0x0u);
L_8064EAC: cyc -= 2; if (fz) { pc = 0x8064F38u; goto out; }
L_8064EAE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8064EB0: cyc -= 2; r14 = 0x8052EB4u;
L_8064EB2: cyc -= 2; { u32 t = r14 + 3268; r14 = 0x8064EB5u; pc = t & ~1u; goto out; }
L_8064EB4: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8064EB6: cyc -= 2; r7 = 0x2002A40u;
L_8064EB8: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8064EBA: cyc -= 2; ADDS(r0, r0, 0xC0u);
L_8064EBC: cyc -= 2; r0 = ldr16(r0 + 0);
L_8064EBE: cyc -= 2; CMP(r6, r0);
L_8064EC0: cyc -= 2; if (fc && !fz) { pc = 0x8064F30u; goto out; }
L_8064EC2: cyc -= 2; SUBS(r0, 0u, r6);
L_8064EC4: cyc -= 2; r14 = 0x8051EC8u;
L_8064EC6: cyc -= 2; { u32 t = r14 + 1056; r14 = 0x8064EC9u; pc = t & ~1u; goto out; }
L_8064EC8: cyc -= 2; r4 = 0x2034350u;
L_8064ECA: cyc -= 2; r1 = rd8(r4 + 7);
L_8064ECC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8064ECE: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8064ED0: cyc -= 2; r14 = 0x80A6ED4u;
L_8064ED2: cyc -= 2; { u32 t = r14 + 1340; r14 = 0x8064ED5u; pc = t & ~1u; goto out; }
L_8064ED4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8064ED6: cyc -= 2; w8(r4 + 6, r0);
L_8064ED8: cyc -= 2; w8(r4 + 7, r0);
L_8064EDA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8064EDC: cyc -= 2; r1 = r8_;
L_8064EDE: cyc -= 2; w32(r1 + 20, r0);
L_8064EE0: cyc -= 2; r0 = r9;
L_8064EE2: cyc -= 2; CMP(r0, 0x0u);
L_8064EE4: cyc -= 2; if (fz) goto L_8064EEA;
L_8064EE6: cyc -= 2; r14 = 0x807BEEAu;
L_8064EE8: cyc -= 2; { u32 t = r14 + 2030; r14 = 0x8064EEBu; pc = t & ~1u; goto out; }
L_8064EEA: cyc -= 2; r1 = ldr32(r7 + 92);
L_8064EEC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8064EEE: cyc -= 2; SUBS(r0, 0u, r0);
L_8064EF0: cyc -= 2; CMP(r1, r0);
L_8064EF2: cyc -= 2; if (fc && !fz) goto L_8064EF8;
L_8064EF4: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8064EF6: cyc -= 2; w32(r7 + 92, r0);
L_8064EF8: cyc -= 2; r0 = ldr32(r7 + 92);
L_8064EFA: cyc -= 2; CMP(r0, 0x9u);
L_8064EFC: cyc -= 2; if (!fc || fz) { pc = 0x8064F18u; goto out; }
L_8064EFE: cyc -= 2; r0 = 0x2C11u;
L_8064F00: cyc -= 2; { pc = 0x8064F26u; goto out; }
    pc = 0x8064F02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4964(void)
{
    REGS();
    switch (pc) {
    case 0x8064F18u: goto L_8064F18;
    case 0x8064F1Au: goto L_8064F1A;
    case 0x8064F1Cu: goto L_8064F1C;
    case 0x8064F1Eu: goto L_8064F1E;
    default: goto bad;
    }
L_8064F18: cyc -= 2; CMP(r6, 0x63u);
L_8064F1A: cyc -= 2; if (!fc || fz) { pc = 0x8064F24u; goto out; }
L_8064F1C: cyc -= 2; r0 = 0x2C10u;
L_8064F1E: cyc -= 2; { pc = 0x8064F26u; goto out; }
    pc = 0x8064F20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4965(void)
{
    REGS();
    switch (pc) {
    case 0x8064F24u: goto L_8064F24;
    case 0x8064F26u: goto L_8064F26;
    case 0x8064F28u: goto L_8064F28;
    case 0x8064F2Au: goto L_8064F2A;
    default: goto bad;
    }
L_8064F24: cyc -= 2; r0 = 0x2C0Fu;
L_8064F26: cyc -= 2; r1 = r8_;
L_8064F28: cyc -= 2; w32(r1 + 4, r0);
L_8064F2A: cyc -= 2; { pc = 0x8064F3Eu; goto out; }
    pc = 0x8064F2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4966(void)
{
    REGS();
    switch (pc) {
    case 0x8064F30u: goto L_8064F30;
    case 0x8064F32u: goto L_8064F32;
    case 0x8064F34u: goto L_8064F34;
    case 0x8064F36u: goto L_8064F36;
    case 0x8064F38u: goto L_8064F38;
    case 0x8064F3Au: goto L_8064F3A;
    case 0x8064F3Cu: goto L_8064F3C;
    case 0x8064F3Eu: goto L_8064F3E;
    case 0x8064F40u: goto L_8064F40;
    case 0x8064F42u: goto L_8064F42;
    case 0x8064F44u: goto L_8064F44;
    default: goto bad;
    }
L_8064F30: cyc -= 2; r0 = 0x2C0Du;
L_8064F32: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8064F34: cyc -= 2; r14 = 0x8054F38u;
L_8064F36: cyc -= 2; { u32 t = r14 + 4064; r14 = 0x8064F39u; pc = t & ~1u; goto out; }
L_8064F38: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8064F3A: cyc -= 2; r1 = r8_;
L_8064F3C: cyc -= 2; w32(r1 + 20, r0);
L_8064F3E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8064F40: cyc -= 2; r8_ = r3;
L_8064F42: cyc -= 2; r9 = r4;
L_8064F44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064F46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4967(void)
{
    REGS();
    switch (pc) {
    case 0x8064F4Cu: goto L_8064F4C;
    case 0x8064F4Eu: goto L_8064F4E;
    case 0x8064F50u: goto L_8064F50;
    case 0x8064F52u: goto L_8064F52;
    case 0x8064F54u: goto L_8064F54;
    case 0x8064F56u: goto L_8064F56;
    case 0x8064F58u: goto L_8064F58;
    default: goto bad;
    }
L_8064F4C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8064F4E: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8064F50: cyc -= 2; SUBS(r2, 0u, r2);
L_8064F52: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8064F54: cyc -= 2; r14 = 0x80A1F58u;
L_8064F56: cyc -= 2; { u32 t = r14 + 1488; r14 = 0x8064F59u; pc = t & ~1u; goto out; }
L_8064F58: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064F5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4968(void)
{
    REGS();
    switch (pc) {
    case 0x8064F5Cu: goto L_8064F5C;
    case 0x8064F5Eu: goto L_8064F5E;
    case 0x8064F60u: goto L_8064F60;
    case 0x8064F62u: goto L_8064F62;
    case 0x8064F64u: goto L_8064F64;
    case 0x8064F66u: goto L_8064F66;
    case 0x8064F68u: goto L_8064F68;
    default: goto bad;
    }
L_8064F5C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8064F5E: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8064F60: cyc -= 2; SUBS(r2, 0u, r2);
L_8064F62: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8064F64: cyc -= 2; r14 = 0x80A1F68u;
L_8064F66: cyc -= 2; { u32 t = r14 + 1456; r14 = 0x8064F69u; pc = t & ~1u; goto out; }
L_8064F68: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064F6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4969(void)
{
    REGS();
    switch (pc) {
    case 0x8064F6Cu: goto L_8064F6C;
    case 0x8064F6Eu: goto L_8064F6E;
    case 0x8064F70u: goto L_8064F70;
    case 0x8064F72u: goto L_8064F72;
    case 0x8064F74u: goto L_8064F74;
    case 0x8064F76u: goto L_8064F76;
    case 0x8064F78u: goto L_8064F78;
    case 0x8064F7Au: goto L_8064F7A;
    case 0x8064F7Cu: goto L_8064F7C;
    case 0x8064F7Eu: goto L_8064F7E;
    case 0x8064F80u: goto L_8064F80;
    default: goto bad;
    }
L_8064F6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8064F6E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8064F70: cyc -= 2; r1 = rd8(r0 + 0);
L_8064F72: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8064F74: cyc -= 2; r0 &= r1; NZ(r0);
L_8064F76: cyc -= 2; CMP(r0, 0x0u);
L_8064F78: cyc -= 2; if (fz) { pc = 0x8064F88u; goto out; }
L_8064F7A: cyc -= 2; r1 = 0x2033280u;
L_8064F7C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8064F7E: cyc -= 2; w8(r1 + 6, r0);
L_8064F80: cyc -= 2; { pc = 0x8064F92u; goto out; }
    pc = 0x8064F82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4970(void)
{
    REGS();
    switch (pc) {
    case 0x8064F88u: goto L_8064F88;
    case 0x8064F8Au: goto L_8064F8A;
    case 0x8064F8Cu: goto L_8064F8C;
    case 0x8064F8Eu: goto L_8064F8E;
    case 0x8064F90u: goto L_8064F90;
    case 0x8064F92u: goto L_8064F92;
    default: goto bad;
    }
L_8064F88: cyc -= 2; r2 = 0x2033280u;
L_8064F8A: cyc -= 2; r1 = rd8(r2 + 7);
L_8064F8C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8064F8E: cyc -= 2; r0 |= r1; NZ(r0);
L_8064F90: cyc -= 2; w8(r2 + 7, r0);
L_8064F92: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064F94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4971(void)
{
    REGS();
    switch (pc) {
    case 0x8064F98u: goto L_8064F98;
    case 0x8064F9Au: goto L_8064F9A;
    case 0x8064F9Cu: goto L_8064F9C;
    case 0x8064F9Eu: goto L_8064F9E;
    default: goto bad;
    }
L_8064F98: cyc -= 2; r2 = 0x2034350u;
L_8064F9A: cyc -= 2; r0 = ldr32(r1 + 4);
L_8064F9C: cyc -= 2; w32(r2 + 104, r0);
L_8064F9E: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8064FA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4972(void)
{
    REGS();
    switch (pc) {
    case 0x8064FA4u: goto L_8064FA4;
    case 0x8064FA6u: goto L_8064FA6;
    case 0x8064FA8u: goto L_8064FA8;
    case 0x8064FAAu: goto L_8064FAA;
    case 0x8064FACu: goto L_8064FAC;
    case 0x8064FAEu: goto L_8064FAE;
    case 0x8064FB0u: goto L_8064FB0;
    case 0x8064FB2u: goto L_8064FB2;
    case 0x8064FB4u: goto L_8064FB4;
    case 0x8064FB6u: goto L_8064FB6;
    case 0x8064FB8u: goto L_8064FB8;
    case 0x8064FBAu: goto L_8064FBA;
    case 0x8064FBCu: goto L_8064FBC;
    case 0x8064FBEu: goto L_8064FBE;
    case 0x8064FC0u: goto L_8064FC0;
    case 0x8064FC2u: goto L_8064FC2;
    default: goto bad;
    }
L_8064FA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8064FA6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8064FA8: cyc -= 2; r1 = rd8(r2 + 16);
L_8064FAA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8064FAC: cyc -= 2; r0 &= r1; NZ(r0);
L_8064FAE: cyc -= 2; CMP(r0, 0x0u);
L_8064FB0: cyc -= 2; if (fz) { pc = 0x8064FC8u; goto out; }
L_8064FB2: cyc -= 2; r0 = 0x810F614u;
L_8064FB4: cyc -= 2; r1 = rd8(r2 + 12);
L_8064FB6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8064FB8: cyc -= 2; ADDS(r1, r1, r0);
L_8064FBA: cyc -= 2; r1 = ldr32(r1 + 0);
L_8064FBC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8064FBE: cyc -= 2; r14 = 0x7FFFFC2u;
L_8064FC0: cyc -= 2; { u32 t = r14 + 3962; r14 = 0x8064FC3u; pc = t & ~1u; goto out; }
L_8064FC2: cyc -= 2; { pc = 0x8064FD8u; goto out; }
    pc = 0x8064FC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4973(void)
{
    REGS();
    switch (pc) {
    case 0x8064FC8u: goto L_8064FC8;
    case 0x8064FCAu: goto L_8064FCA;
    case 0x8064FCCu: goto L_8064FCC;
    case 0x8064FCEu: goto L_8064FCE;
    case 0x8064FD0u: goto L_8064FD0;
    case 0x8064FD2u: goto L_8064FD2;
    case 0x8064FD4u: goto L_8064FD4;
    case 0x8064FD6u: goto L_8064FD6;
    case 0x8064FD8u: goto L_8064FD8;
    default: goto bad;
    }
L_8064FC8: cyc -= 2; r0 = 0x810F60Cu;
L_8064FCA: cyc -= 2; r1 = rd8(r2 + 12);
L_8064FCC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8064FCE: cyc -= 2; ADDS(r1, r1, r0);
L_8064FD0: cyc -= 2; r1 = ldr32(r1 + 0);
L_8064FD2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8064FD4: cyc -= 2; r14 = 0x7FFFFD8u;
L_8064FD6: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x8064FD9u; pc = t & ~1u; goto out; }
L_8064FD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8064FDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4974(void)
{
    REGS();
    switch (pc) {
    case 0x8064FE0u: goto L_8064FE0;
    case 0x8064FE2u: goto L_8064FE2;
    case 0x8064FE4u: goto L_8064FE4;
    case 0x8064FE6u: goto L_8064FE6;
    case 0x8064FE8u: goto L_8064FE8;
    case 0x8064FEAu: goto L_8064FEA;
    case 0x8064FECu: goto L_8064FEC;
    case 0x8064FEEu: goto L_8064FEE;
    case 0x8064FF0u: goto L_8064FF0;
    case 0x8064FF2u: goto L_8064FF2;
    case 0x8064FF4u: goto L_8064FF4;
    case 0x8064FF6u: goto L_8064FF6;
    case 0x8064FF8u: goto L_8064FF8;
    case 0x8064FFAu: goto L_8064FFA;
    case 0x8064FFCu: goto L_8064FFC;
    case 0x8064FFEu: goto L_8064FFE;
    case 0x8065000u: goto L_8065000;
    case 0x8065002u: goto L_8065002;
    case 0x8065004u: goto L_8065004;
    case 0x8065006u: goto L_8065006;
    default: goto bad;
    }
L_8064FE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8064FE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8064FE4: cyc -= 2; r1 = 0x810F600u;
L_8064FE6: cyc -= 2; r14 = 0x806EFEAu;
L_8064FE8: cyc -= 2; { u32 t = r14 + 2114; r14 = 0x8064FEBu; pc = t & ~1u; goto out; }
L_8064FEA: cyc -= 2; CMP(r0, 0x0u);
L_8064FEC: cyc -= 2; if (fz) goto L_8065006;
L_8064FEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064FF0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8064FF2: cyc -= 2; r14 = 0x8003FF6u;
L_8064FF4: cyc -= 2; { u32 t = r14 + 770; r14 = 0x8064FF7u; pc = t & ~1u; goto out; }
L_8064FF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8064FF8: cyc -= 2; r14 = 0x8077FFCu;
L_8064FFA: cyc -= 2; { u32 t = r14 + 424; r14 = 0x8064FFDu; pc = t & ~1u; goto out; }
L_8064FFC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8064FFE: cyc -= 2; w8(r4 + 12, r0);
L_8065000: cyc -= 2; w8(r4 + 15, r0);
L_8065002: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8065004: cyc -= 2; w8(r4 + 20, r0);
L_8065006: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065008u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4975(void)
{
    REGS();
    switch (pc) {
    case 0x806500Cu: goto L_806500C;
    case 0x806500Eu: goto L_806500E;
    case 0x8065010u: goto L_8065010;
    case 0x8065012u: goto L_8065012;
    case 0x8065014u: goto L_8065014;
    case 0x8065016u: goto L_8065016;
    case 0x8065018u: goto L_8065018;
    case 0x806501Au: goto L_806501A;
    case 0x806501Cu: goto L_806501C;
    case 0x806501Eu: goto L_806501E;
    case 0x8065020u: goto L_8065020;
    case 0x8065022u: goto L_8065022;
    case 0x8065024u: goto L_8065024;
    case 0x8065026u: goto L_8065026;
    case 0x8065028u: goto L_8065028;
    case 0x806502Au: goto L_806502A;
    case 0x806502Cu: goto L_806502C;
    case 0x806502Eu: goto L_806502E;
    case 0x8065030u: goto L_8065030;
    case 0x8065032u: goto L_8065032;
    case 0x8065034u: goto L_8065034;
    case 0x8065036u: goto L_8065036;
    case 0x8065038u: goto L_8065038;
    case 0x806503Au: goto L_806503A;
    case 0x806503Cu: goto L_806503C;
    case 0x806503Eu: goto L_806503E;
    case 0x8065040u: goto L_8065040;
    case 0x8065042u: goto L_8065042;
    case 0x8065044u: goto L_8065044;
    case 0x8065046u: goto L_8065046;
    case 0x8065048u: goto L_8065048;
    case 0x806504Au: goto L_806504A;
    case 0x806504Cu: goto L_806504C;
    case 0x806504Eu: goto L_806504E;
    case 0x8065050u: goto L_8065050;
    case 0x8065052u: goto L_8065052;
    case 0x8065054u: goto L_8065054;
    case 0x8065056u: goto L_8065056;
    case 0x8065058u: goto L_8065058;
    case 0x806505Au: goto L_806505A;
    case 0x806505Cu: goto L_806505C;
    case 0x806505Eu: goto L_806505E;
    case 0x8065060u: goto L_8065060;
    case 0x8065062u: goto L_8065062;
    case 0x8065064u: goto L_8065064;
    case 0x8065066u: goto L_8065066;
    case 0x8065068u: goto L_8065068;
    case 0x806506Au: goto L_806506A;
    case 0x806506Cu: goto L_806506C;
    case 0x806506Eu: goto L_806506E;
    case 0x8065070u: goto L_8065070;
    case 0x8065072u: goto L_8065072;
    case 0x8065074u: goto L_8065074;
    default: goto bad;
    }
L_806500C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806500E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065010: cyc -= 2; r0 = rd8(r4 + 14);
L_8065012: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8065014: cyc -= 2; w8(r4 + 14, r0);
L_8065016: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8065018: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_806501A: cyc -= 2; CMP(r0, 0x8u);
L_806501C: cyc -= 2; if (!fc || fz) goto L_8065040;
L_806501E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8065020: cyc -= 2; w8(r4 + 14, r0);
L_8065022: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065024: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8065026: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8065028: cyc -= 2; r14 = 0x806E02Cu;
L_806502A: cyc -= 2; { u32 t = r14 + 1968; r14 = 0x806502Du; pc = t & ~1u; goto out; }
L_806502C: cyc -= 2; CMP(r0, 0x0u);
L_806502E: cyc -= 2; if (fn == fv) goto L_8065036;
L_8065030: cyc -= 2; r0 = rd8(r4 + 20);
L_8065032: cyc -= 2; ADDS(r1, r0, 0x4u);
L_8065034: cyc -= 2; goto L_806503A;
L_8065036: cyc -= 2; w8(r4 + 20, r0);
L_8065038: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806503A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806503C: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806503E: cyc -= 2; goto L_8065046;
L_8065040: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065042: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8065044: cyc -= 2; r1 = rd8(r0 + 0);
L_8065046: cyc -= 2; r0 = rd8(r0 + 0);
L_8065048: cyc -= 2; CMP(r0, r1);
L_806504A: cyc -= 2; if (fz) goto L_8065054;
L_806504C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806504E: cyc -= 2; r14 = 0x8004052u;
L_8065050: cyc -= 2; { u32 t = r14 + 678; r14 = 0x8065053u; pc = t & ~1u; goto out; }
L_8065052: cyc -= 2; goto L_806505A;
L_8065054: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065056: cyc -= 2; r14 = 0x800405Au;
L_8065058: cyc -= 2; { u32 t = r14 + 690; r14 = 0x806505Bu; pc = t & ~1u; goto out; }
L_806505A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806505C: cyc -= 2; r14 = 0x806E060u;
L_806505E: cyc -= 2; { u32 t = r14 + 1880; r14 = 0x8065061u; pc = t & ~1u; goto out; }
L_8065060: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8065062: cyc -= 2; ADDS(r1, r1, 0x39u);
L_8065064: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8065066: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8065068: cyc -= 2; CMP(r0, 0x0u);
L_806506A: cyc -= 2; if (fz) goto L_8065074;
L_806506C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806506E: cyc -= 2; w8(r1 + 0, r0);
L_8065070: cyc -= 2; r14 = 0x8078074u;
L_8065072: cyc -= 2; { u32 t = r14 + 2952; r14 = 0x8065075u; pc = t & ~1u; goto out; }
L_8065074: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065076u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4976(void)
{
    REGS();
    switch (pc) {
    case 0x8065078u: goto L_8065078;
    case 0x806507Au: goto L_806507A;
    case 0x806507Cu: goto L_806507C;
    case 0x806507Eu: goto L_806507E;
    case 0x8065080u: goto L_8065080;
    case 0x8065082u: goto L_8065082;
    case 0x8065084u: goto L_8065084;
    case 0x8065086u: goto L_8065086;
    case 0x8065088u: goto L_8065088;
    case 0x806508Au: goto L_806508A;
    case 0x806508Cu: goto L_806508C;
    case 0x806508Eu: goto L_806508E;
    case 0x8065090u: goto L_8065090;
    case 0x8065092u: goto L_8065092;
    case 0x8065094u: goto L_8065094;
    case 0x8065096u: goto L_8065096;
    case 0x8065098u: goto L_8065098;
    case 0x806509Au: goto L_806509A;
    case 0x806509Cu: goto L_806509C;
    case 0x806509Eu: goto L_806509E;
    case 0x80650A0u: goto L_80650A0;
    case 0x80650A2u: goto L_80650A2;
    case 0x80650A4u: goto L_80650A4;
    case 0x80650A6u: goto L_80650A6;
    case 0x80650A8u: goto L_80650A8;
    case 0x80650AAu: goto L_80650AA;
    case 0x80650ACu: goto L_80650AC;
    case 0x80650AEu: goto L_80650AE;
    case 0x80650B0u: goto L_80650B0;
    default: goto bad;
    }
L_8065078: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806507A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806507C: cyc -= 2; r1 = 0x810F600u;
L_806507E: cyc -= 2; r14 = 0x806F082u;
L_8065080: cyc -= 2; { u32 t = r14 + 1962; r14 = 0x8065083u; pc = t & ~1u; goto out; }
L_8065082: cyc -= 2; CMP(r0, 0x0u);
L_8065084: cyc -= 2; if (fz) goto L_80650B0;
L_8065086: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8065088: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806508A: cyc -= 2; w8(r4 + 12, r0);
L_806508C: cyc -= 2; r1 = rd8(r4 + 24);
L_806508E: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8065090: cyc -= 2; r0 &= r1; NZ(r0);
L_8065092: cyc -= 2; r0 |= r2; NZ(r0);
L_8065094: cyc -= 2; w8(r4 + 24, r0);
L_8065096: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065098: cyc -= 2; r14 = 0x801E09Cu;
L_806509A: cyc -= 2; { u32 t = r14 + 2304; r14 = 0x806509Du; pc = t & ~1u; goto out; }
L_806509C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806509E: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80650A0: cyc -= 2; w8(r1 + 0, r0);
L_80650A2: cyc -= 2; r1 = rd8(r1 + 0);
L_80650A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80650A6: cyc -= 2; r14 = 0x80780AAu;
L_80650A8: cyc -= 2; { u32 t = r14 + 262; r14 = 0x80650ABu; pc = t & ~1u; goto out; }
L_80650AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80650AC: cyc -= 2; r14 = 0x807D0B0u;
L_80650AE: cyc -= 2; { u32 t = r14 + 1732; r14 = 0x80650B1u; pc = t & ~1u; goto out; }
L_80650B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80650B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4977(void)
{
    REGS();
    switch (pc) {
    case 0x80650B8u: goto L_80650B8;
    case 0x80650BAu: goto L_80650BA;
    case 0x80650BCu: goto L_80650BC;
    case 0x80650BEu: goto L_80650BE;
    case 0x80650C0u: goto L_80650C0;
    case 0x80650C2u: goto L_80650C2;
    case 0x80650C4u: goto L_80650C4;
    case 0x80650C6u: goto L_80650C6;
    case 0x80650C8u: goto L_80650C8;
    case 0x80650CAu: goto L_80650CA;
    case 0x80650CCu: goto L_80650CC;
    case 0x80650CEu: goto L_80650CE;
    case 0x80650D0u: goto L_80650D0;
    case 0x80650D2u: goto L_80650D2;
    case 0x80650D4u: goto L_80650D4;
    case 0x80650D6u: goto L_80650D6;
    case 0x80650D8u: goto L_80650D8;
    case 0x80650DAu: goto L_80650DA;
    case 0x80650DCu: goto L_80650DC;
    case 0x80650DEu: goto L_80650DE;
    case 0x80650E0u: goto L_80650E0;
    case 0x80650E2u: goto L_80650E2;
    case 0x80650E4u: goto L_80650E4;
    case 0x80650E6u: goto L_80650E6;
    case 0x80650E8u: goto L_80650E8;
    case 0x80650EAu: goto L_80650EA;
    case 0x80650ECu: goto L_80650EC;
    case 0x80650EEu: goto L_80650EE;
    default: goto bad;
    }
L_80650B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80650BA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80650BC: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80650BE: cyc -= 2; ADDS(r0, r0, r2);
L_80650C0: cyc -= 2; r12 = r0;
L_80650C2: cyc -= 2; r0 = rd8(r0 + 0);
L_80650C4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80650C6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80650C8: cyc -= 2; CMP(r0, 0x2u);
L_80650CA: cyc -= 2; if (!fz) goto L_80650E6;
L_80650CC: cyc -= 2; r0 = rd8(r2 + 12);
L_80650CE: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80650D0: cyc -= 2; ADDS(r3, r3, 0x69u);
L_80650D2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80650D4: cyc -= 2; w8(r3 + 0, r0);
L_80650D6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80650D8: cyc -= 2; w8(r2 + 12, r0);
L_80650DA: cyc -= 2; r0 = r12;
L_80650DC: cyc -= 2; w8(r0 + 0, r1);
L_80650DE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80650E0: cyc -= 2; r14 = 0x806E0E4u;
L_80650E2: cyc -= 2; { u32 t = r14 + 2676; r14 = 0x80650E5u; pc = t & ~1u; goto out; }
L_80650E4: cyc -= 2; goto L_80650EE;
L_80650E6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80650E8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80650EA: cyc -= 2; r14 = 0x807D0EEu;
L_80650EC: cyc -= 2; { u32 t = r14 + 1738; r14 = 0x80650EFu; pc = t & ~1u; goto out; }
L_80650EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80650F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4978(void)
{
    REGS();
    switch (pc) {
    case 0x80650F0u: goto L_80650F0;
    case 0x80650F2u: goto L_80650F2;
    case 0x80650F4u: goto L_80650F4;
    case 0x80650F6u: goto L_80650F6;
    case 0x80650F8u: goto L_80650F8;
    case 0x80650FAu: goto L_80650FA;
    case 0x80650FCu: goto L_80650FC;
    case 0x80650FEu: goto L_80650FE;
    case 0x8065100u: goto L_8065100;
    case 0x8065102u: goto L_8065102;
    case 0x8065104u: goto L_8065104;
    case 0x8065106u: goto L_8065106;
    case 0x8065108u: goto L_8065108;
    case 0x806510Au: goto L_806510A;
    case 0x806510Cu: goto L_806510C;
    case 0x806510Eu: goto L_806510E;
    case 0x8065110u: goto L_8065110;
    default: goto bad;
    }
L_80650F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80650F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80650F4: cyc -= 2; r14 = 0x806E0F8u;
L_80650F6: cyc -= 2; { u32 t = r14 + 2704; r14 = 0x80650F9u; pc = t & ~1u; goto out; }
L_80650F8: cyc -= 2; CMP(r0, 0x0u);
L_80650FA: cyc -= 2; if (fz) goto L_8065110;
L_80650FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80650FE: cyc -= 2; ADDS(r0, r0, 0x69u);
L_8065100: cyc -= 2; r0 = rd8(r0 + 0);
L_8065102: cyc -= 2; w8(r4 + 12, r0);
L_8065104: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065106: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_8065108: cyc -= 2; r1 = rd8(r0 + 0);
L_806510A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806510C: cyc -= 2; r14 = 0x8004110u;
L_806510E: cyc -= 2; { u32 t = r14 + 564; r14 = 0x8065111u; pc = t & ~1u; goto out; }
L_8065110: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4979(void)
{
    REGS();
    switch (pc) {
    case 0x8065114u: goto L_8065114;
    case 0x8065116u: goto L_8065116;
    case 0x8065118u: goto L_8065118;
    case 0x806511Au: goto L_806511A;
    case 0x806511Cu: goto L_806511C;
    case 0x806511Eu: goto L_806511E;
    case 0x8065120u: goto L_8065120;
    case 0x8065122u: goto L_8065122;
    case 0x8065124u: goto L_8065124;
    case 0x8065126u: goto L_8065126;
    case 0x8065128u: goto L_8065128;
    case 0x806512Au: goto L_806512A;
    case 0x806512Cu: goto L_806512C;
    case 0x806512Eu: goto L_806512E;
    case 0x8065130u: goto L_8065130;
    case 0x8065132u: goto L_8065132;
    case 0x8065134u: goto L_8065134;
    case 0x8065136u: goto L_8065136;
    case 0x8065138u: goto L_8065138;
    case 0x806513Au: goto L_806513A;
    case 0x806513Cu: goto L_806513C;
    case 0x806513Eu: goto L_806513E;
    default: goto bad;
    }
L_8065114: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065116: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065118: cyc -= 2; r0 = 0x2000050u;
L_806511A: cyc -= 2; r1 = rd8(r0 + 0);
L_806511C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_806511E: cyc -= 2; r0 &= r1; NZ(r0);
L_8065120: cyc -= 2; CMP(r0, 0x0u);
L_8065122: cyc -= 2; if (!fz) goto L_8065138;
L_8065124: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065126: cyc -= 2; ADDS(r0, r0, 0x69u);
L_8065128: cyc -= 2; r0 = rd8(r0 + 0);
L_806512A: cyc -= 2; w8(r4 + 12, r0);
L_806512C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806512E: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_8065130: cyc -= 2; r1 = rd8(r0 + 0);
L_8065132: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065134: cyc -= 2; r14 = 0x8004138u;
L_8065136: cyc -= 2; { u32 t = r14 + 524; r14 = 0x8065139u; pc = t & ~1u; goto out; }
L_8065138: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806513A: cyc -= 2; r14 = 0x800413Eu;
L_806513C: cyc -= 2; { u32 t = r14 + 530; r14 = 0x806513Fu; pc = t & ~1u; goto out; }
L_806513E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065140u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4980(void)
{
    REGS();
    switch (pc) {
    case 0x8065144u: goto L_8065144;
    case 0x8065146u: goto L_8065146;
    case 0x8065148u: goto L_8065148;
    case 0x806514Au: goto L_806514A;
    case 0x806514Cu: goto L_806514C;
    case 0x806514Eu: goto L_806514E;
    case 0x8065150u: goto L_8065150;
    case 0x8065152u: goto L_8065152;
    case 0x8065154u: goto L_8065154;
    case 0x8065156u: goto L_8065156;
    case 0x8065158u: goto L_8065158;
    case 0x806515Au: goto L_806515A;
    case 0x806515Cu: goto L_806515C;
    case 0x806515Eu: goto L_806515E;
    case 0x8065160u: goto L_8065160;
    case 0x8065162u: goto L_8065162;
    case 0x8065164u: goto L_8065164;
    case 0x8065166u: goto L_8065166;
    case 0x8065168u: goto L_8065168;
    case 0x806516Au: goto L_806516A;
    case 0x806516Cu: goto L_806516C;
    case 0x806516Eu: goto L_806516E;
    case 0x8065170u: goto L_8065170;
    case 0x8065172u: goto L_8065172;
    case 0x8065174u: goto L_8065174;
    case 0x8065176u: goto L_8065176;
    case 0x8065178u: goto L_8065178;
    case 0x806517Au: goto L_806517A;
    case 0x806517Cu: goto L_806517C;
    case 0x806517Eu: goto L_806517E;
    case 0x8065180u: goto L_8065180;
    case 0x8065182u: goto L_8065182;
    case 0x8065184u: goto L_8065184;
    default: goto bad;
    }
L_8065144: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8065146: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065148: cyc -= 2; ADDS(r5, r4, 0x0u);
L_806514A: cyc -= 2; ADDS(r5, r5, 0x39u);
L_806514C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806514E: cyc -= 2; r0 = ldrsb(r5 + r0);
L_8065150: cyc -= 2; CMP(r0, 0x2u);
L_8065152: cyc -= 2; if (!fz) goto L_806516C;
L_8065154: cyc -= 2; r0 = rd8(r4 + 12);
L_8065156: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8065158: cyc -= 2; ADDS(r2, r2, 0x69u);
L_806515A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806515C: cyc -= 2; w8(r2 + 0, r0);
L_806515E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8065160: cyc -= 2; w8(r4 + 12, r0);
L_8065162: cyc -= 2; w8(r5 + 0, r1);
L_8065164: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065166: cyc -= 2; r14 = 0x806E16Au;
L_8065168: cyc -= 2; { u32 t = r14 + 2542; r14 = 0x806516Bu; pc = t & ~1u; goto out; }
L_806516A: cyc -= 2; { pc = 0x80651A8u; goto out; }
L_806516C: cyc -= 2; CMP(r0, 0x0u);
L_806516E: cyc -= 2; if (fz) { pc = 0x80651B0u; goto out; }
L_8065170: cyc -= 2; r0 = 0x37u; NZ(r0);
L_8065172: cyc -= 2; r14 = 0x807C176u;
L_8065174: cyc -= 2; { u32 t = r14 + 818; r14 = 0x8065177u; pc = t & ~1u; goto out; }
L_8065176: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8065178: cyc -= 2; CMP(r2, 0x0u);
L_806517A: cyc -= 2; if (fz) { pc = 0x806518Cu; goto out; }
L_806517C: cyc -= 2; r1 = 0x800B4A8u;
L_806517E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065180: cyc -= 2; r14 = 0x807D184u;
L_8065182: cyc -= 2; { u32 t = r14 + 880; r14 = 0x8065185u; pc = t & ~1u; goto out; }
L_8065184: cyc -= 2; { pc = 0x80651B0u; goto out; }
    pc = 0x8065186u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4981(void)
{
    REGS();
    switch (pc) {
    case 0x806518Cu: goto L_806518C;
    case 0x806518Eu: goto L_806518E;
    case 0x8065190u: goto L_8065190;
    case 0x8065192u: goto L_8065192;
    case 0x8065194u: goto L_8065194;
    case 0x8065196u: goto L_8065196;
    case 0x8065198u: goto L_8065198;
    case 0x806519Au: goto L_806519A;
    case 0x806519Cu: goto L_806519C;
    case 0x806519Eu: goto L_806519E;
    case 0x80651A0u: goto L_80651A0;
    case 0x80651A2u: goto L_80651A2;
    case 0x80651A4u: goto L_80651A4;
    case 0x80651A6u: goto L_80651A6;
    case 0x80651A8u: goto L_80651A8;
    case 0x80651AAu: goto L_80651AA;
    case 0x80651ACu: goto L_80651AC;
    case 0x80651AEu: goto L_80651AE;
    case 0x80651B0u: goto L_80651B0;
    case 0x80651B2u: goto L_80651B2;
    case 0x80651B4u: goto L_80651B4;
    case 0x80651B6u: goto L_80651B6;
    case 0x80651B8u: goto L_80651B8;
    default: goto bad;
    }
L_806518C: cyc -= 2; r0 = rd8(r4 + 12);
L_806518E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8065190: cyc -= 2; ADDS(r1, r1, 0x69u);
L_8065192: cyc -= 2; w8(r1 + 0, r0);
L_8065194: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8065196: cyc -= 2; w8(r4 + 12, r0);
L_8065198: cyc -= 2; w8(r5 + 0, r2);
L_806519A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806519C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_806519E: cyc -= 2; r0 = ldr32(r0 + 0);
L_80651A0: cyc -= 2; r0 = ldr32(r0 + 4);
L_80651A2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80651A4: cyc -= 2; r14 = 0x80551A8u;
L_80651A6: cyc -= 2; { u32 t = r14 + 3440; r14 = 0x80651A9u; pc = t & ~1u; goto out; }
L_80651A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80651AA: cyc -= 2; r14 = 0x80651AEu;
L_80651AC: cyc -= 2; { u32 t = r14 + 14; r14 = 0x80651AFu; pc = t & ~1u; goto out; }
L_80651AE: cyc -= 2; goto L_80651B8;
L_80651B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80651B2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80651B4: cyc -= 2; r14 = 0x807D1B8u;
L_80651B6: cyc -= 2; { u32 t = r14 + 1536; r14 = 0x80651B9u; pc = t & ~1u; goto out; }
L_80651B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80651BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4982(void)
{
    REGS();
    switch (pc) {
    case 0x80651BCu: goto L_80651BC;
    case 0x80651BEu: goto L_80651BE;
    case 0x80651C0u: goto L_80651C0;
    case 0x80651C2u: goto L_80651C2;
    case 0x80651C4u: goto L_80651C4;
    case 0x80651C6u: goto L_80651C6;
    case 0x80651C8u: goto L_80651C8;
    case 0x80651CAu: goto L_80651CA;
    case 0x80651CCu: goto L_80651CC;
    case 0x80651CEu: goto L_80651CE;
    case 0x80651D0u: goto L_80651D0;
    case 0x80651D2u: goto L_80651D2;
    case 0x80651D4u: goto L_80651D4;
    case 0x80651D6u: goto L_80651D6;
    case 0x80651D8u: goto L_80651D8;
    case 0x80651DAu: goto L_80651DA;
    case 0x80651DCu: goto L_80651DC;
    case 0x80651DEu: goto L_80651DE;
    case 0x80651E0u: goto L_80651E0;
    case 0x80651E2u: goto L_80651E2;
    case 0x80651E4u: goto L_80651E4;
    case 0x80651E6u: goto L_80651E6;
    case 0x80651E8u: goto L_80651E8;
    case 0x80651EAu: goto L_80651EA;
    default: goto bad;
    }
L_80651BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80651BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80651C0: cyc -= 2; r1 = 0x3001160u;
L_80651C2: cyc -= 2; r14 = 0x80041C6u;
L_80651C4: cyc -= 2; { u32 t = r14 + 1174; r14 = 0x80651C7u; pc = t & ~1u; goto out; }
L_80651C6: cyc -= 2; r14 = 0x806E1CAu;
L_80651C8: cyc -= 2; { u32 t = r14 + 3610; r14 = 0x80651CBu; pc = t & ~1u; goto out; }
L_80651CA: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80651CC: cyc -= 2; ADDS(r5, r5, 0x58u);
L_80651CE: cyc -= 2; r2 = rd8(r5 + 0);
L_80651D0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80651D2: cyc -= 2; SUBS(r1, 0u, r1);
L_80651D4: cyc -= 2; r1 &= r2; NZ(r1);
L_80651D6: cyc -= 2; ADDS(r1, r1, r0);
L_80651D8: cyc -= 2; CMP(r2, r1);
L_80651DA: cyc -= 2; if (fz) goto L_80651E2;
L_80651DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80651DE: cyc -= 2; r14 = 0x80041E2u;
L_80651E0: cyc -= 2; { u32 t = r14 + 354; r14 = 0x80651E3u; pc = t & ~1u; goto out; }
L_80651E2: cyc -= 2; r1 = rd8(r5 + 0);
L_80651E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80651E6: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_80651E8: cyc -= 2; w8(r0 + 0, r1);
L_80651EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80651ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4983(void)
{
    REGS();
    switch (pc) {
    case 0x80651F0u: goto L_80651F0;
    case 0x80651F2u: goto L_80651F2;
    case 0x80651F4u: goto L_80651F4;
    case 0x80651F6u: goto L_80651F6;
    case 0x80651F8u: goto L_80651F8;
    case 0x80651FAu: goto L_80651FA;
    case 0x80651FCu: goto L_80651FC;
    case 0x80651FEu: goto L_80651FE;
    case 0x8065200u: goto L_8065200;
    case 0x8065202u: goto L_8065202;
    case 0x8065204u: goto L_8065204;
    case 0x8065206u: goto L_8065206;
    case 0x8065208u: goto L_8065208;
    case 0x806520Au: goto L_806520A;
    case 0x806520Cu: goto L_806520C;
    case 0x806520Eu: goto L_806520E;
    case 0x8065210u: goto L_8065210;
    default: goto bad;
    }
L_80651F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80651F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80651F4: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80651F6: cyc -= 2; r14 = 0x80001FAu;
L_80651F8: cyc -= 2; { u32 t = r14 + 3230; r14 = 0x80651FBu; pc = t & ~1u; goto out; }
L_80651FA: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80651FC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80651FE: cyc -= 2; r1 &= r2; NZ(r1);
L_8065200: cyc -= 2; w8(r4 + 20, r1);
L_8065202: cyc -= 2; r2 = 0x810F628u;
L_8065204: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8065206: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8065208: cyc -= 2; r0 &= r1; NZ(r0);
L_806520A: cyc -= 2; ADDS(r0, r0, r2);
L_806520C: cyc -= 2; r0 = rd8(r0 + 0);
L_806520E: cyc -= 2; w16(r5 + 16, r0);
L_8065210: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4984(void)
{
    REGS();
    switch (pc) {
    case 0x8065218u: goto L_8065218;
    case 0x806521Au: goto L_806521A;
    case 0x806521Cu: goto L_806521C;
    case 0x806521Eu: goto L_806521E;
    case 0x8065220u: goto L_8065220;
    case 0x8065222u: goto L_8065222;
    case 0x8065224u: goto L_8065224;
    case 0x8065226u: goto L_8065226;
    case 0x8065228u: goto L_8065228;
    case 0x806522Au: goto L_806522A;
    case 0x806522Cu: goto L_806522C;
    case 0x806522Eu: goto L_806522E;
    case 0x8065230u: goto L_8065230;
    case 0x8065232u: goto L_8065232;
    case 0x8065234u: goto L_8065234;
    case 0x8065236u: goto L_8065236;
    case 0x8065238u: goto L_8065238;
    case 0x806523Au: goto L_806523A;
    case 0x806523Cu: goto L_806523C;
    case 0x806523Eu: goto L_806523E;
    case 0x8065240u: goto L_8065240;
    case 0x8065242u: goto L_8065242;
    case 0x8065244u: goto L_8065244;
    case 0x8065246u: goto L_8065246;
    case 0x8065248u: goto L_8065248;
    default: goto bad;
    }
L_8065218: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806521A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806521C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806521E: cyc -= 2; r0 = rd8(r0 + 0);
L_8065220: cyc -= 2; r2 = 0x7u; NZ(r2);
L_8065222: cyc -= 2; r2 &= r0; NZ(r2);
L_8065224: cyc -= 2; ADDS(r2, r2, 0xBu);
L_8065226: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065228: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806522A: cyc -= 2; r14 = 0x806F22Eu;
L_806522C: cyc -= 2; { u32 t = r14 + 1906; r14 = 0x806522Fu; pc = t & ~1u; goto out; }
L_806522E: cyc -= 2; r2 = rd8(r4 + 30);
L_8065230: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065232: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8065234: cyc -= 2; r14 = 0x806F238u;
L_8065236: cyc -= 2; { u32 t = r14 + 1896; r14 = 0x8065239u; pc = t & ~1u; goto out; }
L_8065238: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806523A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806523C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806523E: cyc -= 2; r14 = 0x806F242u;
L_8065240: cyc -= 2; { u32 t = r14 + 1926; r14 = 0x8065243u; pc = t & ~1u; goto out; }
L_8065242: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065244: cyc -= 2; r14 = 0x806F248u;
L_8065246: cyc -= 2; { u32 t = r14 + 2052; r14 = 0x8065249u; pc = t & ~1u; goto out; }
L_8065248: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806524Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4985(void)
{
    REGS();
    switch (pc) {
    case 0x806524Cu: goto L_806524C;
    case 0x806524Eu: goto L_806524E;
    case 0x8065250u: goto L_8065250;
    case 0x8065252u: goto L_8065252;
    case 0x8065254u: goto L_8065254;
    case 0x8065256u: goto L_8065256;
    case 0x8065258u: goto L_8065258;
    case 0x806525Au: goto L_806525A;
    case 0x806525Cu: goto L_806525C;
    case 0x806525Eu: goto L_806525E;
    case 0x8065260u: goto L_8065260;
    case 0x8065262u: goto L_8065262;
    case 0x8065264u: goto L_8065264;
    case 0x8065266u: goto L_8065266;
    case 0x8065268u: goto L_8065268;
    case 0x806526Au: goto L_806526A;
    case 0x806526Cu: goto L_806526C;
    case 0x806526Eu: goto L_806526E;
    case 0x8065270u: goto L_8065270;
    case 0x8065272u: goto L_8065272;
    case 0x8065274u: goto L_8065274;
    case 0x8065276u: goto L_8065276;
    case 0x8065278u: goto L_8065278;
    case 0x806527Au: goto L_806527A;
    case 0x806527Cu: goto L_806527C;
    case 0x806527Eu: goto L_806527E;
    default: goto bad;
    }
L_806524C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806524E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065250: cyc -= 2; r0 = rd8(r4 + 12);
L_8065252: cyc -= 2; CMP(r0, 0x0u);
L_8065254: cyc -= 2; if (!fz) { pc = 0x8065284u; goto out; }
L_8065256: cyc -= 2; r1 = 0x810F600u;
L_8065258: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806525A: cyc -= 2; r14 = 0x806F25Eu;
L_806525C: cyc -= 2; { u32 t = r14 + 1486; r14 = 0x806525Fu; pc = t & ~1u; goto out; }
L_806525E: cyc -= 2; CMP(r0, 0x0u);
L_8065260: cyc -= 2; if (fz) { pc = 0x806528Au; goto out; }
L_8065262: cyc -= 2; r0 = rd8(r4 + 12);
L_8065264: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8065266: cyc -= 2; w8(r4 + 12, r0);
L_8065268: cyc -= 2; r1 = rd8(r4 + 24);
L_806526A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806526C: cyc -= 2; SUBS(r0, 0u, r0);
L_806526E: cyc -= 2; r0 &= r1; NZ(r0);
L_8065270: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8065272: cyc -= 2; r0 |= r1; NZ(r0);
L_8065274: cyc -= 2; w8(r4 + 24, r0);
L_8065276: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065278: cyc -= 2; r1 = 0x6u; NZ(r1);
L_806527A: cyc -= 2; r14 = 0x800427Eu;
L_806527C: cyc -= 2; { u32 t = r14 + 122; r14 = 0x806527Fu; pc = t & ~1u; goto out; }
L_806527E: cyc -= 2; { pc = 0x806528Au; goto out; }
    pc = 0x8065280u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4986(void)
{
    REGS();
    switch (pc) {
    case 0x8065284u: goto L_8065284;
    case 0x8065286u: goto L_8065286;
    case 0x8065288u: goto L_8065288;
    case 0x806528Au: goto L_806528A;
    case 0x806528Cu: goto L_806528C;
    case 0x806528Eu: goto L_806528E;
    case 0x8065290u: goto L_8065290;
    case 0x8065292u: goto L_8065292;
    case 0x8065294u: goto L_8065294;
    case 0x8065296u: goto L_8065296;
    case 0x8065298u: goto L_8065298;
    case 0x806529Au: goto L_806529A;
    case 0x806529Cu: goto L_806529C;
    case 0x806529Eu: goto L_806529E;
    case 0x80652A0u: goto L_80652A0;
    case 0x80652A2u: goto L_80652A2;
    case 0x80652A4u: goto L_80652A4;
    case 0x80652A6u: goto L_80652A6;
    case 0x80652A8u: goto L_80652A8;
    case 0x80652AAu: goto L_80652AA;
    default: goto bad;
    }
L_8065284: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065286: cyc -= 2; r14 = 0x800428Au;
L_8065288: cyc -= 2; { u32 t = r14 + 130; r14 = 0x806528Bu; pc = t & ~1u; goto out; }
L_806528A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806528C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806528E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065290: cyc -= 2; r1 = rd8(r4 + 16);
L_8065292: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8065294: cyc -= 2; r0 &= r1; NZ(r0);
L_8065296: cyc -= 2; CMP(r0, 0x0u);
L_8065298: cyc -= 2; if (fz) { pc = 0x80652B0u; goto out; }
L_806529A: cyc -= 2; r0 = 0x810F6B4u;
L_806529C: cyc -= 2; r1 = rd8(r4 + 12);
L_806529E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80652A0: cyc -= 2; ADDS(r1, r1, r0);
L_80652A2: cyc -= 2; r1 = ldr32(r1 + 0);
L_80652A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80652A6: cyc -= 2; r14 = 0x80002AAu;
L_80652A8: cyc -= 2; { u32 t = r14 + 3218; r14 = 0x80652ABu; pc = t & ~1u; goto out; }
L_80652AA: cyc -= 2; { pc = 0x80652CCu; goto out; }
    pc = 0x80652ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4987(void)
{
    REGS();
    switch (pc) {
    case 0x80652B0u: goto L_80652B0;
    case 0x80652B2u: goto L_80652B2;
    case 0x80652B4u: goto L_80652B4;
    case 0x80652B6u: goto L_80652B6;
    case 0x80652B8u: goto L_80652B8;
    case 0x80652BAu: goto L_80652BA;
    case 0x80652BCu: goto L_80652BC;
    case 0x80652BEu: goto L_80652BE;
    case 0x80652C0u: goto L_80652C0;
    case 0x80652C2u: goto L_80652C2;
    case 0x80652C4u: goto L_80652C4;
    case 0x80652C6u: goto L_80652C6;
    case 0x80652C8u: goto L_80652C8;
    case 0x80652CAu: goto L_80652CA;
    case 0x80652CCu: goto L_80652CC;
    default: goto bad;
    }
L_80652B0: cyc -= 2; r1 = 0x810F6ACu;
L_80652B2: cyc -= 2; r0 = rd8(r4 + 12);
L_80652B4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80652B6: cyc -= 2; ADDS(r0, r0, r1);
L_80652B8: cyc -= 2; r1 = ldr32(r0 + 0);
L_80652BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80652BC: cyc -= 2; r14 = 0x80002C0u;
L_80652BE: cyc -= 2; { u32 t = r14 + 3196; r14 = 0x80652C1u; pc = t & ~1u; goto out; }
L_80652C0: cyc -= 2; r0 = rd8(r4 + 12);
L_80652C2: cyc -= 2; CMP(r0, 0x0u);
L_80652C4: cyc -= 2; if (fz) goto L_80652CC;
L_80652C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80652C8: cyc -= 2; r14 = 0x806E2CCu;
L_80652CA: cyc -= 2; { u32 t = r14 + 1260; r14 = 0x80652CDu; pc = t & ~1u; goto out; }
L_80652CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80652CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4988(void)
{
    REGS();
    switch (pc) {
    case 0x80652D4u: goto L_80652D4;
    case 0x80652D6u: goto L_80652D6;
    case 0x80652D8u: goto L_80652D8;
    case 0x80652DAu: goto L_80652DA;
    case 0x80652DCu: goto L_80652DC;
    case 0x80652DEu: goto L_80652DE;
    case 0x80652E0u: goto L_80652E0;
    case 0x80652E2u: goto L_80652E2;
    case 0x80652E4u: goto L_80652E4;
    case 0x80652E6u: goto L_80652E6;
    case 0x80652E8u: goto L_80652E8;
    case 0x80652EAu: goto L_80652EA;
    case 0x80652ECu: goto L_80652EC;
    default: goto bad;
    }
L_80652D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80652D6: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80652D8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80652DA: cyc -= 2; w8(r0 + 12, r1);
L_80652DC: cyc -= 2; r2 = rd8(r0 + 24);
L_80652DE: cyc -= 2; SUBS(r1, r1, 0x5u);
L_80652E0: cyc -= 2; r1 &= r2; NZ(r1);
L_80652E2: cyc -= 2; r1 |= r3; NZ(r1);
L_80652E4: cyc -= 2; w8(r0 + 24, r1);
L_80652E6: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80652E8: cyc -= 2; r14 = 0x80042ECu;
L_80652EA: cyc -= 2; { u32 t = r14 + 88; r14 = 0x80652EDu; pc = t & ~1u; goto out; }
L_80652EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80652EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4989(void)
{
    REGS();
    switch (pc) {
    case 0x80652F0u: goto L_80652F0;
    case 0x80652F2u: goto L_80652F2;
    case 0x80652F4u: goto L_80652F4;
    case 0x80652F6u: goto L_80652F6;
    case 0x80652F8u: goto L_80652F8;
    case 0x80652FAu: goto L_80652FA;
    case 0x80652FCu: goto L_80652FC;
    case 0x80652FEu: goto L_80652FE;
    case 0x8065300u: goto L_8065300;
    case 0x8065302u: goto L_8065302;
    case 0x8065304u: goto L_8065304;
    case 0x8065306u: goto L_8065306;
    case 0x8065308u: goto L_8065308;
    case 0x806530Au: goto L_806530A;
    case 0x806530Cu: goto L_806530C;
    case 0x806530Eu: goto L_806530E;
    case 0x8065310u: goto L_8065310;
    case 0x8065312u: goto L_8065312;
    case 0x8065314u: goto L_8065314;
    case 0x8065316u: goto L_8065316;
    case 0x8065318u: goto L_8065318;
    case 0x806531Au: goto L_806531A;
    case 0x806531Cu: goto L_806531C;
    case 0x806531Eu: goto L_806531E;
    case 0x8065320u: goto L_8065320;
    case 0x8065322u: goto L_8065322;
    case 0x8065324u: goto L_8065324;
    case 0x8065326u: goto L_8065326;
    case 0x8065328u: goto L_8065328;
    case 0x806532Au: goto L_806532A;
    default: goto bad;
    }
L_80652F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80652F2: cyc -= 2; r14 = 0x80042F6u;
L_80652F4: cyc -= 2; { u32 t = r14 + 90; r14 = 0x80652F7u; pc = t & ~1u; goto out; }
L_80652F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80652F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80652FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80652FC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80652FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8065300: cyc -= 2; w8(r4 + 12, r0);
L_8065302: cyc -= 2; r1 = rd8(r4 + 24);
L_8065304: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8065306: cyc -= 2; r0 &= r1; NZ(r0);
L_8065308: cyc -= 2; r0 |= r2; NZ(r0);
L_806530A: cyc -= 2; w8(r4 + 24, r0);
L_806530C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806530E: cyc -= 2; w8(r4 + 20, r0);
L_8065310: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065312: cyc -= 2; r14 = 0x801E316u;
L_8065314: cyc -= 2; { u32 t = r14 + 1670; r14 = 0x8065317u; pc = t & ~1u; goto out; }
L_8065316: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8065318: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806531A: cyc -= 2; w8(r1 + 0, r0);
L_806531C: cyc -= 2; r1 = rd8(r1 + 0);
L_806531E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065320: cyc -= 2; r14 = 0x8077324u;
L_8065322: cyc -= 2; { u32 t = r14 + 3724; r14 = 0x8065325u; pc = t & ~1u; goto out; }
L_8065324: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065326: cyc -= 2; r14 = 0x807D32Au;
L_8065328: cyc -= 2; { u32 t = r14 + 1098; r14 = 0x806532Bu; pc = t & ~1u; goto out; }
L_806532A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806532Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4990(void)
{
    REGS();
    switch (pc) {
    case 0x806532Cu: goto L_806532C;
    case 0x806532Eu: goto L_806532E;
    case 0x8065330u: goto L_8065330;
    case 0x8065332u: goto L_8065332;
    case 0x8065334u: goto L_8065334;
    case 0x8065336u: goto L_8065336;
    case 0x8065338u: goto L_8065338;
    case 0x806533Au: goto L_806533A;
    case 0x806533Cu: goto L_806533C;
    case 0x806533Eu: goto L_806533E;
    case 0x8065340u: goto L_8065340;
    case 0x8065342u: goto L_8065342;
    case 0x8065344u: goto L_8065344;
    case 0x8065346u: goto L_8065346;
    case 0x8065348u: goto L_8065348;
    case 0x806534Au: goto L_806534A;
    case 0x806534Cu: goto L_806534C;
    case 0x806534Eu: goto L_806534E;
    case 0x8065350u: goto L_8065350;
    case 0x8065352u: goto L_8065352;
    case 0x8065354u: goto L_8065354;
    case 0x8065356u: goto L_8065356;
    case 0x8065358u: goto L_8065358;
    case 0x806535Au: goto L_806535A;
    case 0x806535Cu: goto L_806535C;
    default: goto bad;
    }
L_806532C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806532E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065330: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8065332: cyc -= 2; ADDS(r2, r2, 0x39u);
L_8065334: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8065336: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8065338: cyc -= 2; CMP(r1, 0x2u);
L_806533A: cyc -= 2; if (!fz) { pc = 0x8065364u; goto out; }
L_806533C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806533E: cyc -= 2; w8(r4 + 12, r1);
L_8065340: cyc -= 2; w8(r2 + 0, r0);
L_8065342: cyc -= 2; r1 = 0x3001160u;
L_8065344: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065346: cyc -= 2; r14 = 0x800434Au;
L_8065348: cyc -= 2; { u32 t = r14 + 786; r14 = 0x806534Bu; pc = t & ~1u; goto out; }
L_806534A: cyc -= 2; r14 = 0x806E34Eu;
L_806534C: cyc -= 2; { u32 t = r14 + 3222; r14 = 0x806534Fu; pc = t & ~1u; goto out; }
L_806534E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8065350: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065352: cyc -= 2; r14 = 0x8003356u;
L_8065354: cyc -= 2; { u32 t = r14 + 4078; r14 = 0x8065357u; pc = t & ~1u; goto out; }
L_8065356: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065358: cyc -= 2; r14 = 0x806E35Cu;
L_806535A: cyc -= 2; { u32 t = r14 + 2044; r14 = 0x806535Du; pc = t & ~1u; goto out; }
L_806535C: cyc -= 2; { pc = 0x806536Cu; goto out; }
    pc = 0x806535Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4991(void)
{
    REGS();
    switch (pc) {
    case 0x8065364u: goto L_8065364;
    case 0x8065366u: goto L_8065366;
    case 0x8065368u: goto L_8065368;
    case 0x806536Au: goto L_806536A;
    case 0x806536Cu: goto L_806536C;
    default: goto bad;
    }
L_8065364: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065366: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8065368: cyc -= 2; r14 = 0x807D36Cu;
L_806536A: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x806536Du; pc = t & ~1u; goto out; }
L_806536C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806536Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4992(void)
{
    REGS();
    switch (pc) {
    case 0x8065370u: goto L_8065370;
    case 0x8065372u: goto L_8065372;
    case 0x8065374u: goto L_8065374;
    case 0x8065376u: goto L_8065376;
    case 0x8065378u: goto L_8065378;
    case 0x806537Au: goto L_806537A;
    case 0x806537Cu: goto L_806537C;
    case 0x806537Eu: goto L_806537E;
    case 0x8065380u: goto L_8065380;
    default: goto bad;
    }
L_8065370: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065372: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065374: cyc -= 2; r14 = 0x806E378u;
L_8065376: cyc -= 2; { u32 t = r14 + 2064; r14 = 0x8065379u; pc = t & ~1u; goto out; }
L_8065378: cyc -= 2; CMP(r0, 0x0u);
L_806537A: cyc -= 2; if (fz) goto L_8065380;
L_806537C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806537E: cyc -= 2; w8(r4 + 12, r0);
L_8065380: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065382u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4993(void)
{
    REGS();
    switch (pc) {
    case 0x8065384u: goto L_8065384;
    case 0x8065386u: goto L_8065386;
    case 0x8065388u: goto L_8065388;
    case 0x806538Au: goto L_806538A;
    case 0x806538Cu: goto L_806538C;
    case 0x806538Eu: goto L_806538E;
    case 0x8065390u: goto L_8065390;
    case 0x8065392u: goto L_8065392;
    case 0x8065394u: goto L_8065394;
    case 0x8065396u: goto L_8065396;
    case 0x8065398u: goto L_8065398;
    case 0x806539Au: goto L_806539A;
    case 0x806539Cu: goto L_806539C;
    case 0x806539Eu: goto L_806539E;
    case 0x80653A0u: goto L_80653A0;
    case 0x80653A2u: goto L_80653A2;
    case 0x80653A4u: goto L_80653A4;
    case 0x80653A6u: goto L_80653A6;
    case 0x80653A8u: goto L_80653A8;
    case 0x80653AAu: goto L_80653AA;
    case 0x80653ACu: goto L_80653AC;
    case 0x80653AEu: goto L_80653AE;
    case 0x80653B0u: goto L_80653B0;
    case 0x80653B2u: goto L_80653B2;
    case 0x80653B4u: goto L_80653B4;
    case 0x80653B6u: goto L_80653B6;
    case 0x80653B8u: goto L_80653B8;
    case 0x80653BAu: goto L_80653BA;
    case 0x80653BCu: goto L_80653BC;
    case 0x80653BEu: goto L_80653BE;
    case 0x80653C0u: goto L_80653C0;
    case 0x80653C2u: goto L_80653C2;
    case 0x80653C4u: goto L_80653C4;
    case 0x80653C6u: goto L_80653C6;
    case 0x80653C8u: goto L_80653C8;
    default: goto bad;
    }
L_8065384: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8065386: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8065388: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806538A: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_806538C: cyc -= 2; r2 = 0x7u; NZ(r2);
L_806538E: cyc -= 2; r14 = 0x805E392u;
L_8065390: cyc -= 2; { u32 t = r14 + 502; r14 = 0x8065393u; pc = t & ~1u; goto out; }
L_8065392: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065394: cyc -= 2; CMP(r4, 0x0u);
L_8065396: cyc -= 2; if (fz) goto L_80653A8;
L_8065398: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_806539A: cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = v << 13; NZ(r2); }
L_806539C: cyc -= 2; r3 = 0xFFFF0000u;
L_806539E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80653A0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80653A2: cyc -= 2; r14 = 0x806F3A6u;
L_80653A4: cyc -= 2; { u32 t = r14 + 226; r14 = 0x80653A7u; pc = t & ~1u; goto out; }
L_80653A6: cyc -= 2; w32(r4 + 80, r5);
L_80653A8: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80653AA: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80653AC: cyc -= 2; r2 = 0x7u; NZ(r2);
L_80653AE: cyc -= 2; r14 = 0x805E3B2u;
L_80653B0: cyc -= 2; { u32 t = r14 + 470; r14 = 0x80653B3u; pc = t & ~1u; goto out; }
L_80653B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80653B4: cyc -= 2; CMP(r4, 0x0u);
L_80653B6: cyc -= 2; if (fz) goto L_80653C8;
L_80653B8: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_80653BA: cyc -= 2; { u32 v = r2; fc = (v >> 18) & 1; r2 = v << 14; NZ(r2); }
L_80653BC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80653BE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80653C0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80653C2: cyc -= 2; r14 = 0x806F3C6u;
L_80653C4: cyc -= 2; { u32 t = r14 + 194; r14 = 0x80653C7u; pc = t & ~1u; goto out; }
L_80653C6: cyc -= 2; w32(r4 + 80, r5);
L_80653C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80653CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4994(void)
{
    REGS();
    switch (pc) {
    case 0x80653D0u: goto L_80653D0;
    case 0x80653D2u: goto L_80653D2;
    case 0x80653D4u: goto L_80653D4;
    case 0x80653D6u: goto L_80653D6;
    case 0x80653D8u: goto L_80653D8;
    case 0x80653DAu: goto L_80653DA;
    case 0x80653DCu: goto L_80653DC;
    case 0x80653DEu: goto L_80653DE;
    case 0x80653E0u: goto L_80653E0;
    case 0x80653E2u: goto L_80653E2;
    case 0x80653E4u: goto L_80653E4;
    case 0x80653E6u: goto L_80653E6;
    case 0x80653E8u: goto L_80653E8;
    case 0x80653EAu: goto L_80653EA;
    case 0x80653ECu: goto L_80653EC;
    case 0x80653EEu: goto L_80653EE;
    case 0x80653F0u: goto L_80653F0;
    case 0x80653F2u: goto L_80653F2;
    case 0x80653F4u: goto L_80653F4;
    case 0x80653F6u: goto L_80653F6;
    case 0x80653F8u: goto L_80653F8;
    case 0x80653FAu: goto L_80653FA;
    case 0x80653FCu: goto L_80653FC;
    default: goto bad;
    }
L_80653D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80653D2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80653D4: cyc -= 2; r0 = rd8(r2 + 12);
L_80653D6: cyc -= 2; CMP(r0, 0x0u);
L_80653D8: cyc -= 2; if (!fz) goto L_80653F6;
L_80653DA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80653DC: cyc -= 2; w8(r2 + 12, r0);
L_80653DE: cyc -= 2; r1 = rd8(r2 + 24);
L_80653E0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80653E2: cyc -= 2; SUBS(r0, 0u, r0);
L_80653E4: cyc -= 2; r0 &= r1; NZ(r0);
L_80653E6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80653E8: cyc -= 2; r0 |= r1; NZ(r0);
L_80653EA: cyc -= 2; w8(r2 + 24, r0);
L_80653EC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80653EE: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80653F0: cyc -= 2; r14 = 0x80033F4u;
L_80653F2: cyc -= 2; { u32 t = r14 + 3920; r14 = 0x80653F5u; pc = t & ~1u; goto out; }
L_80653F4: cyc -= 2; goto L_80653FC;
L_80653F6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80653F8: cyc -= 2; r14 = 0x80033FCu;
L_80653FA: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x80653FDu; pc = t & ~1u; goto out; }
L_80653FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80653FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4995(void)
{
    REGS();
    switch (pc) {
    case 0x8065400u: goto L_8065400;
    case 0x8065402u: goto L_8065402;
    case 0x8065404u: goto L_8065404;
    case 0x8065406u: goto L_8065406;
    case 0x8065408u: goto L_8065408;
    case 0x806540Au: goto L_806540A;
    case 0x806540Cu: goto L_806540C;
    case 0x806540Eu: goto L_806540E;
    case 0x8065410u: goto L_8065410;
    case 0x8065412u: goto L_8065412;
    case 0x8065414u: goto L_8065414;
    case 0x8065416u: goto L_8065416;
    case 0x8065418u: goto L_8065418;
    case 0x806541Au: goto L_806541A;
    case 0x806541Cu: goto L_806541C;
    case 0x806541Eu: goto L_806541E;
    case 0x8065420u: goto L_8065420;
    default: goto bad;
    }
L_8065400: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065402: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065404: cyc -= 2; r1 = 0x810F7BCu;
L_8065406: cyc -= 2; r0 = rd8(r4 + 12);
L_8065408: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806540A: cyc -= 2; ADDS(r0, r0, r1);
L_806540C: cyc -= 2; r1 = ldr32(r0 + 0);
L_806540E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065410: cyc -= 2; r14 = 0x8000414u;
L_8065412: cyc -= 2; { u32 t = r14 + 2856; r14 = 0x8065415u; pc = t & ~1u; goto out; }
L_8065414: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065416: cyc -= 2; r14 = 0x806541Au;
L_8065418: cyc -= 2; { u32 t = r14 + 186; r14 = 0x806541Bu; pc = t & ~1u; goto out; }
L_806541A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806541C: cyc -= 2; r14 = 0x806E420u;
L_806541E: cyc -= 2; { u32 t = r14 + 920; r14 = 0x8065421u; pc = t & ~1u; goto out; }
L_8065420: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065422u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4996(void)
{
    REGS();
    switch (pc) {
    case 0x8065428u: goto L_8065428;
    case 0x806542Au: goto L_806542A;
    case 0x806542Cu: goto L_806542C;
    case 0x806542Eu: goto L_806542E;
    case 0x8065430u: goto L_8065430;
    case 0x8065432u: goto L_8065432;
    case 0x8065434u: goto L_8065434;
    case 0x8065436u: goto L_8065436;
    case 0x8065438u: goto L_8065438;
    case 0x806543Au: goto L_806543A;
    case 0x806543Cu: goto L_806543C;
    case 0x806543Eu: goto L_806543E;
    case 0x8065440u: goto L_8065440;
    case 0x8065442u: goto L_8065442;
    case 0x8065444u: goto L_8065444;
    case 0x8065446u: goto L_8065446;
    case 0x8065448u: goto L_8065448;
    case 0x806544Au: goto L_806544A;
    case 0x806544Cu: goto L_806544C;
    case 0x806544Eu: goto L_806544E;
    case 0x8065450u: goto L_8065450;
    case 0x8065452u: goto L_8065452;
    case 0x8065454u: goto L_8065454;
    case 0x8065456u: goto L_8065456;
    case 0x8065458u: goto L_8065458;
    case 0x806545Au: goto L_806545A;
    case 0x806545Cu: goto L_806545C;
    case 0x806545Eu: goto L_806545E;
    default: goto bad;
    }
L_8065428: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806542A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806542C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806542E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8065430: cyc -= 2; w8(r4 + 12, r0);
L_8065432: cyc -= 2; r1 = rd8(r4 + 24);
L_8065434: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8065436: cyc -= 2; r0 &= r1; NZ(r0);
L_8065438: cyc -= 2; r0 |= r2; NZ(r0);
L_806543A: cyc -= 2; w8(r4 + 24, r0);
L_806543C: cyc -= 2; r0 = 0x6u; NZ(r0);
L_806543E: cyc -= 2; w8(r4 + 20, r0);
L_8065440: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8065442: cyc -= 2; ADDS(r1, r1, 0x69u);
L_8065444: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8065446: cyc -= 2; w8(r1 + 0, r0);
L_8065448: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806544A: cyc -= 2; r14 = 0x801E44Eu;
L_806544C: cyc -= 2; { u32 t = r14 + 1358; r14 = 0x806544Fu; pc = t & ~1u; goto out; }
L_806544E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8065450: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8065452: cyc -= 2; w8(r1 + 0, r0);
L_8065454: cyc -= 2; r1 = rd8(r4 + 20);
L_8065456: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8065458: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806545A: cyc -= 2; r14 = 0x800345Eu;
L_806545C: cyc -= 2; { u32 t = r14 + 3814; r14 = 0x806545Fu; pc = t & ~1u; goto out; }
L_806545E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065460u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4997(void)
{
    REGS();
    switch (pc) {
    case 0x8065460u: goto L_8065460;
    case 0x8065462u: goto L_8065462;
    case 0x8065464u: goto L_8065464;
    case 0x8065466u: goto L_8065466;
    case 0x8065468u: goto L_8065468;
    case 0x806546Au: goto L_806546A;
    case 0x806546Cu: goto L_806546C;
    case 0x806546Eu: goto L_806546E;
    case 0x8065470u: goto L_8065470;
    case 0x8065472u: goto L_8065472;
    case 0x8065474u: goto L_8065474;
    case 0x8065476u: goto L_8065476;
    case 0x8065478u: goto L_8065478;
    case 0x806547Au: goto L_806547A;
    case 0x806547Cu: goto L_806547C;
    case 0x806547Eu: goto L_806547E;
    case 0x8065480u: goto L_8065480;
    case 0x8065482u: goto L_8065482;
    case 0x8065484u: goto L_8065484;
    case 0x8065486u: goto L_8065486;
    case 0x8065488u: goto L_8065488;
    case 0x806548Au: goto L_806548A;
    case 0x806548Cu: goto L_806548C;
    case 0x806548Eu: goto L_806548E;
    case 0x8065490u: goto L_8065490;
    case 0x8065492u: goto L_8065492;
    case 0x8065494u: goto L_8065494;
    case 0x8065496u: goto L_8065496;
    case 0x8065498u: goto L_8065498;
    case 0x806549Au: goto L_806549A;
    case 0x806549Cu: goto L_806549C;
    case 0x806549Eu: goto L_806549E;
    default: goto bad;
    }
L_8065460: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065462: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065464: cyc -= 2; r14 = 0x8003468u;
L_8065466: cyc -= 2; { u32 t = r14 + 3816; r14 = 0x8065469u; pc = t & ~1u; goto out; }
L_8065468: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806546A: cyc -= 2; r14 = 0x806546Eu;
L_806546C: cyc -= 2; { u32 t = r14 + 166; r14 = 0x806546Fu; pc = t & ~1u; goto out; }
L_806546E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8065470: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065472: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065474: cyc -= 2; r14 = 0x8003478u;
L_8065476: cyc -= 2; { u32 t = r14 + 3800; r14 = 0x8065479u; pc = t & ~1u; goto out; }
L_8065478: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806547A: cyc -= 2; r14 = 0x806547Eu;
L_806547C: cyc -= 2; { u32 t = r14 + 150; r14 = 0x806547Fu; pc = t & ~1u; goto out; }
L_806547E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8065480: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8065482: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8065484: cyc -= 2; r0 = 0x2000050u;
L_8065486: cyc -= 2; r1 = rd8(r0 + 0);
L_8065488: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_806548A: cyc -= 2; r0 &= r1; NZ(r0);
L_806548C: cyc -= 2; CMP(r0, 0x0u);
L_806548E: cyc -= 2; if (!fz) goto L_806549E;
L_8065490: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8065492: cyc -= 2; w8(r2 + 12, r0);
L_8065494: cyc -= 2; r1 = rd8(r2 + 20);
L_8065496: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8065498: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806549A: cyc -= 2; r14 = 0x800349Eu;
L_806549C: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x806549Fu; pc = t & ~1u; goto out; }
L_806549E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80654A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4998(void)
{
    REGS();
    switch (pc) {
    case 0x80654A4u: goto L_80654A4;
    case 0x80654A6u: goto L_80654A6;
    case 0x80654A8u: goto L_80654A8;
    case 0x80654AAu: goto L_80654AA;
    case 0x80654ACu: goto L_80654AC;
    case 0x80654AEu: goto L_80654AE;
    case 0x80654B0u: goto L_80654B0;
    case 0x80654B2u: goto L_80654B2;
    case 0x80654B4u: goto L_80654B4;
    case 0x80654B6u: goto L_80654B6;
    case 0x80654B8u: goto L_80654B8;
    case 0x80654BAu: goto L_80654BA;
    case 0x80654BCu: goto L_80654BC;
    case 0x80654BEu: goto L_80654BE;
    case 0x80654C0u: goto L_80654C0;
    case 0x80654C2u: goto L_80654C2;
    case 0x80654C4u: goto L_80654C4;
    case 0x80654C6u: goto L_80654C6;
    case 0x80654C8u: goto L_80654C8;
    case 0x80654CAu: goto L_80654CA;
    case 0x80654CCu: goto L_80654CC;
    case 0x80654CEu: goto L_80654CE;
    default: goto bad;
    }
L_80654A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80654A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80654A8: cyc -= 2; r14 = 0x806E4ACu;
L_80654AA: cyc -= 2; { u32 t = r14 + 1756; r14 = 0x80654ADu; pc = t & ~1u; goto out; }
L_80654AC: cyc -= 2; CMP(r0, 0x0u);
L_80654AE: cyc -= 2; if (fz) goto L_80654BE;
L_80654B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80654B2: cyc -= 2; w8(r4 + 12, r0);
L_80654B4: cyc -= 2; r1 = rd8(r4 + 20);
L_80654B6: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_80654B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80654BA: cyc -= 2; r14 = 0x80034BEu;
L_80654BC: cyc -= 2; { u32 t = r14 + 3718; r14 = 0x80654BFu; pc = t & ~1u; goto out; }
L_80654BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80654C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80654C2: cyc -= 2; r1 = rd8(r0 + 10);
L_80654C4: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80654C6: cyc -= 2; r2 = 0x810F7D0u;
L_80654C8: cyc -= 2; ADDS(r1, r1, r2);
L_80654CA: cyc -= 2; r14 = 0x806E4CEu;
L_80654CC: cyc -= 2; { u32 t = r14 + 1822; r14 = 0x80654CFu; pc = t & ~1u; goto out; }
L_80654CE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80654D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4999(void)
{
    REGS();
    switch (pc) {
    case 0x80654D4u: goto L_80654D4;
    case 0x80654D6u: goto L_80654D6;
    case 0x80654D8u: goto L_80654D8;
    case 0x80654DAu: goto L_80654DA;
    case 0x80654DCu: goto L_80654DC;
    case 0x80654DEu: goto L_80654DE;
    case 0x80654E0u: goto L_80654E0;
    case 0x80654E2u: goto L_80654E2;
    case 0x80654E4u: goto L_80654E4;
    case 0x80654E6u: goto L_80654E6;
    case 0x80654E8u: goto L_80654E8;
    case 0x80654EAu: goto L_80654EA;
    case 0x80654ECu: goto L_80654EC;
    case 0x80654EEu: goto L_80654EE;
    case 0x80654F0u: goto L_80654F0;
    case 0x80654F2u: goto L_80654F2;
    case 0x80654F4u: goto L_80654F4;
    case 0x80654F6u: goto L_80654F6;
    case 0x80654F8u: goto L_80654F8;
    default: goto bad;
    }
L_80654D4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80654D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80654D8: cyc -= 2; r0 = 0x3003F80u;
L_80654DA: cyc -= 2; r0 = ldr32(r0 + 48);
L_80654DC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80654DE: cyc -= 2; r0 &= r1; NZ(r0);
L_80654E0: cyc -= 2; SUBS(r0, 0u, r0);
L_80654E2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = v >> 31; NZ(r5); }
L_80654E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80654E6: cyc -= 2; ADDS(r0, r0, 0x69u);
L_80654E8: cyc -= 2; r0 = rd8(r0 + 0);
L_80654EA: cyc -= 2; CMP(r5, r0);
L_80654EC: cyc -= 2; if (fz) { pc = 0x806550Cu; goto out; }
L_80654EE: cyc -= 2; CMP(r5, 0x0u);
L_80654F0: cyc -= 2; if (!fz) { pc = 0x8065500u; goto out; }
L_80654F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80654F4: cyc -= 2; r14 = 0x80774F8u;
L_80654F6: cyc -= 2; { u32 t = r14 + 3244; r14 = 0x80654F9u; pc = t & ~1u; goto out; }
L_80654F8: cyc -= 2; { pc = 0x806550Cu; goto out; }
    pc = 0x80654FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5000(void)
{
    REGS();
    switch (pc) {
    case 0x8065500u: goto L_8065500;
    case 0x8065502u: goto L_8065502;
    case 0x8065504u: goto L_8065504;
    case 0x8065506u: goto L_8065506;
    case 0x8065508u: goto L_8065508;
    case 0x806550Au: goto L_806550A;
    case 0x806550Cu: goto L_806550C;
    case 0x806550Eu: goto L_806550E;
    case 0x8065510u: goto L_8065510;
    case 0x8065512u: goto L_8065512;
    case 0x8065514u: goto L_8065514;
    case 0x8065516u: goto L_8065516;
    case 0x8065518u: goto L_8065518;
    case 0x806551Au: goto L_806551A;
    case 0x806551Cu: goto L_806551C;
    case 0x806551Eu: goto L_806551E;
    case 0x8065520u: goto L_8065520;
    case 0x8065522u: goto L_8065522;
    case 0x8065524u: goto L_8065524;
    case 0x8065526u: goto L_8065526;
    case 0x8065528u: goto L_8065528;
    case 0x806552Au: goto L_806552A;
    case 0x806552Cu: goto L_806552C;
    case 0x806552Eu: goto L_806552E;
    case 0x8065530u: goto L_8065530;
    case 0x8065532u: goto L_8065532;
    case 0x8065534u: goto L_8065534;
    case 0x8065536u: goto L_8065536;
    case 0x8065538u: goto L_8065538;
    case 0x806553Au: goto L_806553A;
    case 0x806553Cu: goto L_806553C;
    default: goto bad;
    }
L_8065500: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065502: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8065504: cyc -= 2; r1 = rd8(r0 + 0);
L_8065506: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065508: cyc -= 2; r14 = 0x807750Cu;
L_806550A: cyc -= 2; { u32 t = r14 + 3272; r14 = 0x806550Du; pc = t & ~1u; goto out; }
L_806550C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806550E: cyc -= 2; ADDS(r0, r0, 0x69u);
L_8065510: cyc -= 2; w8(r0 + 0, r5);
L_8065512: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8065514: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065516: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065518: cyc -= 2; ADDS(r0, r0, 0x39u);
L_806551A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806551C: cyc -= 2; r2 = ldrsb(r0 + r2);
L_806551E: cyc -= 2; CMP(r2, 0x0u);
L_8065520: cyc -= 2; if (fz) { pc = 0x8065588u; goto out; }
L_8065522: cyc -= 2; r0 = 0x3003F80u;
L_8065524: cyc -= 2; r0 = ldr32(r0 + 48);
L_8065526: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8065528: cyc -= 2; r0 &= r1; NZ(r0);
L_806552A: cyc -= 2; CMP(r0, 0x0u);
L_806552C: cyc -= 2; if (fz) { pc = 0x8065570u; goto out; }
L_806552E: cyc -= 2; CMP(r2, 0x2u);
L_8065530: cyc -= 2; if (!fz) { pc = 0x8065544u; goto out; }
L_8065532: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8065534: cyc -= 2; w8(r4 + 12, r0);
L_8065536: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065538: cyc -= 2; r14 = 0x806E53Cu;
L_806553A: cyc -= 2; { u32 t = r14 + 1564; r14 = 0x806553Du; pc = t & ~1u; goto out; }
L_806553C: cyc -= 2; { pc = 0x8065556u; goto out; }
    pc = 0x806553Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5001(void)
{
    REGS();
    switch (pc) {
    case 0x8065544u: goto L_8065544;
    case 0x8065546u: goto L_8065546;
    case 0x8065548u: goto L_8065548;
    case 0x806554Au: goto L_806554A;
    case 0x806554Cu: goto L_806554C;
    case 0x806554Eu: goto L_806554E;
    case 0x8065550u: goto L_8065550;
    case 0x8065552u: goto L_8065552;
    case 0x8065554u: goto L_8065554;
    case 0x8065556u: goto L_8065556;
    case 0x8065558u: goto L_8065558;
    case 0x806555Au: goto L_806555A;
    case 0x806555Cu: goto L_806555C;
    case 0x806555Eu: goto L_806555E;
    case 0x8065560u: goto L_8065560;
    case 0x8065562u: goto L_8065562;
    case 0x8065564u: goto L_8065564;
    case 0x8065566u: goto L_8065566;
    case 0x8065568u: goto L_8065568;
    case 0x806556Au: goto L_806556A;
    default: goto bad;
    }
L_8065544: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8065546: cyc -= 2; w8(r4 + 12, r0);
L_8065548: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806554A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806554C: cyc -= 2; r14 = 0x805D550u;
L_806554E: cyc -= 2; { u32 t = r14 + 2264; r14 = 0x8065551u; pc = t & ~1u; goto out; }
L_8065550: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065552: cyc -= 2; r14 = 0x8064556u;
L_8065554: cyc -= 2; { u32 t = r14 + 3946; r14 = 0x8065557u; pc = t & ~1u; goto out; }
L_8065556: cyc -= 2; r1 = 0x3001160u;
L_8065558: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806555A: cyc -= 2; r14 = 0x800455Eu;
L_806555C: cyc -= 2; { u32 t = r14 + 254; r14 = 0x806555Fu; pc = t & ~1u; goto out; }
L_806555E: cyc -= 2; r14 = 0x806E562u;
L_8065560: cyc -= 2; { u32 t = r14 + 2690; r14 = 0x8065563u; pc = t & ~1u; goto out; }
L_8065562: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8065564: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065566: cyc -= 2; r14 = 0x800356Au;
L_8065568: cyc -= 2; { u32 t = r14 + 3546; r14 = 0x806556Bu; pc = t & ~1u; goto out; }
L_806556A: cyc -= 2; { pc = 0x806557Au; goto out; }
    pc = 0x806556Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5002(void)
{
    REGS();
    switch (pc) {
    case 0x8065570u: goto L_8065570;
    case 0x8065572u: goto L_8065572;
    case 0x8065574u: goto L_8065574;
    case 0x8065576u: goto L_8065576;
    case 0x8065578u: goto L_8065578;
    case 0x806557Au: goto L_806557A;
    case 0x806557Cu: goto L_806557C;
    case 0x806557Eu: goto L_806557E;
    case 0x8065580u: goto L_8065580;
    case 0x8065582u: goto L_8065582;
    case 0x8065584u: goto L_8065584;
    case 0x8065586u: goto L_8065586;
    case 0x8065588u: goto L_8065588;
    default: goto bad;
    }
L_8065570: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065572: cyc -= 2; r14 = 0x8064576u;
L_8065574: cyc -= 2; { u32 t = r14 + 3914; r14 = 0x8065577u; pc = t & ~1u; goto out; }
L_8065576: cyc -= 2; r14 = 0x807857Au;
L_8065578: cyc -= 2; { u32 t = r14 + 1666; r14 = 0x806557Bu; pc = t & ~1u; goto out; }
L_806557A: cyc -= 2; r0 = 0xD3u; NZ(r0);
L_806557C: cyc -= 2; r14 = 0x80A2580u;
L_806557E: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8065581u; pc = t & ~1u; goto out; }
L_8065580: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8065582: cyc -= 2; ADDS(r1, r1, 0x39u);
L_8065584: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8065586: cyc -= 2; w8(r1 + 0, r0);
L_8065588: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806558Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5003(void)
{
    REGS();
    switch (pc) {
    case 0x806558Cu: goto L_806558C;
    case 0x806558Eu: goto L_806558E;
    case 0x8065590u: goto L_8065590;
    case 0x8065592u: goto L_8065592;
    case 0x8065594u: goto L_8065594;
    case 0x8065596u: goto L_8065596;
    case 0x8065598u: goto L_8065598;
    case 0x806559Au: goto L_806559A;
    case 0x806559Cu: goto L_806559C;
    case 0x806559Eu: goto L_806559E;
    case 0x80655A0u: goto L_80655A0;
    case 0x80655A2u: goto L_80655A2;
    case 0x80655A4u: goto L_80655A4;
    case 0x80655A6u: goto L_80655A6;
    case 0x80655A8u: goto L_80655A8;
    case 0x80655AAu: goto L_80655AA;
    case 0x80655ACu: goto L_80655AC;
    case 0x80655AEu: goto L_80655AE;
    case 0x80655B0u: goto L_80655B0;
    case 0x80655B2u: goto L_80655B2;
    case 0x80655B4u: goto L_80655B4;
    case 0x80655B6u: goto L_80655B6;
    case 0x80655B8u: goto L_80655B8;
    default: goto bad;
    }
L_806558C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806558E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8065590: cyc -= 2; r0 = rd8(r2 + 12);
L_8065592: cyc -= 2; CMP(r0, 0x0u);
L_8065594: cyc -= 2; if (!fz) goto L_80655B2;
L_8065596: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8065598: cyc -= 2; w8(r2 + 12, r0);
L_806559A: cyc -= 2; r1 = rd8(r2 + 24);
L_806559C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806559E: cyc -= 2; SUBS(r0, 0u, r0);
L_80655A0: cyc -= 2; r0 &= r1; NZ(r0);
L_80655A2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80655A4: cyc -= 2; r0 |= r1; NZ(r0);
L_80655A6: cyc -= 2; w8(r2 + 24, r0);
L_80655A8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80655AA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80655AC: cyc -= 2; r14 = 0x80035B0u;
L_80655AE: cyc -= 2; { u32 t = r14 + 3476; r14 = 0x80655B1u; pc = t & ~1u; goto out; }
L_80655B0: cyc -= 2; goto L_80655B8;
L_80655B2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80655B4: cyc -= 2; r14 = 0x80035B8u;
L_80655B6: cyc -= 2; { u32 t = r14 + 3480; r14 = 0x80655B9u; pc = t & ~1u; goto out; }
L_80655B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80655BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5004(void)
{
    REGS();
    switch (pc) {
    case 0x80655BCu: goto L_80655BC;
    case 0x80655BEu: goto L_80655BE;
    case 0x80655C0u: goto L_80655C0;
    case 0x80655C2u: goto L_80655C2;
    case 0x80655C4u: goto L_80655C4;
    case 0x80655C6u: goto L_80655C6;
    case 0x80655C8u: goto L_80655C8;
    case 0x80655CAu: goto L_80655CA;
    case 0x80655CCu: goto L_80655CC;
    case 0x80655CEu: goto L_80655CE;
    case 0x80655D0u: goto L_80655D0;
    case 0x80655D2u: goto L_80655D2;
    case 0x80655D4u: goto L_80655D4;
    case 0x80655D6u: goto L_80655D6;
    default: goto bad;
    }
L_80655BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80655BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80655C0: cyc -= 2; r1 = 0x810F868u;
L_80655C2: cyc -= 2; r0 = rd8(r4 + 12);
L_80655C4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80655C6: cyc -= 2; ADDS(r0, r0, r1);
L_80655C8: cyc -= 2; r1 = ldr32(r0 + 0);
L_80655CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80655CC: cyc -= 2; r14 = 0x80005D0u;
L_80655CE: cyc -= 2; { u32 t = r14 + 2412; r14 = 0x80655D1u; pc = t & ~1u; goto out; }
L_80655D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80655D2: cyc -= 2; r14 = 0x806E5D6u;
L_80655D4: cyc -= 2; { u32 t = r14 + 482; r14 = 0x80655D7u; pc = t & ~1u; goto out; }
L_80655D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80655D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5005(void)
{
    REGS();
    switch (pc) {
    case 0x80655DCu: goto L_80655DC;
    case 0x80655DEu: goto L_80655DE;
    case 0x80655E0u: goto L_80655E0;
    case 0x80655E2u: goto L_80655E2;
    case 0x80655E4u: goto L_80655E4;
    case 0x80655E6u: goto L_80655E6;
    case 0x80655E8u: goto L_80655E8;
    case 0x80655EAu: goto L_80655EA;
    case 0x80655ECu: goto L_80655EC;
    case 0x80655EEu: goto L_80655EE;
    case 0x80655F0u: goto L_80655F0;
    case 0x80655F2u: goto L_80655F2;
    case 0x80655F4u: goto L_80655F4;
    case 0x80655F6u: goto L_80655F6;
    case 0x80655F8u: goto L_80655F8;
    case 0x80655FAu: goto L_80655FA;
    case 0x80655FCu: goto L_80655FC;
    case 0x80655FEu: goto L_80655FE;
    case 0x8065600u: goto L_8065600;
    case 0x8065602u: goto L_8065602;
    case 0x8065604u: goto L_8065604;
    case 0x8065606u: goto L_8065606;
    default: goto bad;
    }
L_80655DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80655DE: cyc -= 2; r1 = rd8(r0 + 12);
L_80655E0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80655E2: cyc -= 2; w8(r0 + 12, r1);
L_80655E4: cyc -= 2; r2 = rd8(r0 + 24);
L_80655E6: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80655E8: cyc -= 2; SUBS(r1, 0u, r1);
L_80655EA: cyc -= 2; r1 &= r2; NZ(r1);
L_80655EC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80655EE: cyc -= 2; r1 |= r2; NZ(r1);
L_80655F0: cyc -= 2; w8(r0 + 24, r1);
L_80655F2: cyc -= 2; r2 = 0xFFFF8000u;
L_80655F4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80655F6: cyc -= 2; r2 = ldr16(r0 + 48);
L_80655F8: cyc -= 2; ADDS(r1, r1, r2);
L_80655FA: cyc -= 2; w16(r0 + 48, r1);
L_80655FC: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80655FE: cyc -= 2; w8(r0 + 20, r1);
L_8065600: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8065602: cyc -= 2; r14 = 0x8003606u;
L_8065604: cyc -= 2; { u32 t = r14 + 3390; r14 = 0x8065607u; pc = t & ~1u; goto out; }
L_8065606: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065608u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5006(void)
{
    REGS();
    switch (pc) {
    case 0x806560Cu: goto L_806560C;
    case 0x806560Eu: goto L_806560E;
    case 0x8065610u: goto L_8065610;
    case 0x8065612u: goto L_8065612;
    case 0x8065614u: goto L_8065614;
    case 0x8065616u: goto L_8065616;
    case 0x8065618u: goto L_8065618;
    case 0x806561Au: goto L_806561A;
    case 0x806561Cu: goto L_806561C;
    case 0x806561Eu: goto L_806561E;
    case 0x8065620u: goto L_8065620;
    case 0x8065622u: goto L_8065622;
    case 0x8065624u: goto L_8065624;
    case 0x8065626u: goto L_8065626;
    case 0x8065628u: goto L_8065628;
    case 0x806562Au: goto L_806562A;
    case 0x806562Cu: goto L_806562C;
    case 0x806562Eu: goto L_806562E;
    case 0x8065630u: goto L_8065630;
    case 0x8065632u: goto L_8065632;
    case 0x8065634u: goto L_8065634;
    case 0x8065636u: goto L_8065636;
    case 0x8065638u: goto L_8065638;
    case 0x806563Au: goto L_806563A;
    case 0x806563Cu: goto L_806563C;
    case 0x806563Eu: goto L_806563E;
    case 0x8065640u: goto L_8065640;
    case 0x8065642u: goto L_8065642;
    case 0x8065644u: goto L_8065644;
    case 0x8065646u: goto L_8065646;
    case 0x8065648u: goto L_8065648;
    case 0x806564Au: goto L_806564A;
    case 0x806564Cu: goto L_806564C;
    case 0x806564Eu: goto L_806564E;
    case 0x8065650u: goto L_8065650;
    case 0x8065652u: goto L_8065652;
    case 0x8065654u: goto L_8065654;
    case 0x8065656u: goto L_8065656;
    case 0x8065658u: goto L_8065658;
    case 0x806565Au: goto L_806565A;
    default: goto bad;
    }
L_806560C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806560E: cyc -= 2; r14 = 0x8003612u;
L_8065610: cyc -= 2; { u32 t = r14 + 3390; r14 = 0x8065613u; pc = t & ~1u; goto out; }
L_8065612: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8065614: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065616: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065618: cyc -= 2; r1 = rd8(r4 + 16);
L_806561A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806561C: cyc -= 2; r0 &= r1; NZ(r0);
L_806561E: cyc -= 2; CMP(r0, 0x0u);
L_8065620: cyc -= 2; if (fz) goto L_806562A;
L_8065622: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065624: cyc -= 2; r14 = 0x8065628u;
L_8065626: cyc -= 2; { u32 t = r14 + 84; r14 = 0x8065629u; pc = t & ~1u; goto out; }
L_8065628: cyc -= 2; goto L_806565A;
L_806562A: cyc -= 2; r1 = 0x810F8B4u;
L_806562C: cyc -= 2; r0 = rd8(r4 + 10);
L_806562E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8065630: cyc -= 2; ADDS(r0, r0, r1);
L_8065632: cyc -= 2; r1 = ldr32(r0 + 0);
L_8065634: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065636: cyc -= 2; r14 = 0x800063Au;
L_8065638: cyc -= 2; { u32 t = r14 + 2306; r14 = 0x806563Bu; pc = t & ~1u; goto out; }
L_806563A: cyc -= 2; r0 = rd8(r4 + 10);
L_806563C: cyc -= 2; CMP(r0, 0x2u);
L_806563E: cyc -= 2; if (fc && !fz) goto L_806565A;
L_8065640: cyc -= 2; r2 = 0x810F8ACu;
L_8065642: cyc -= 2; r0 = rd8(r4 + 15);
L_8065644: cyc -= 2; ADDS(r1, r0, 0x1u);
L_8065646: cyc -= 2; w8(r4 + 15, r1);
L_8065648: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806564A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
L_806564C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_806564E: cyc -= 2; r0 &= r1; NZ(r0);
L_8065650: cyc -= 2; ADDS(r0, r0, r2);
L_8065652: cyc -= 2; r0 = rd8(r0 + 0);
L_8065654: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8065656: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8065658: cyc -= 2; w16(r4 + 54, r0);
L_806565A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806565Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5007(void)
{
    REGS();
    switch (pc) {
    case 0x8065664u: goto L_8065664;
    case 0x8065666u: goto L_8065666;
    case 0x8065668u: goto L_8065668;
    case 0x806566Au: goto L_806566A;
    case 0x806566Cu: goto L_806566C;
    case 0x806566Eu: goto L_806566E;
    case 0x8065670u: goto L_8065670;
    case 0x8065672u: goto L_8065672;
    case 0x8065674u: goto L_8065674;
    default: goto bad;
    }
L_8065664: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8065666: cyc -= 2; r2 = 0x810F8CCu;
L_8065668: cyc -= 2; r1 = rd8(r0 + 12);
L_806566A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806566C: cyc -= 2; ADDS(r1, r1, r2);
L_806566E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8065670: cyc -= 2; r14 = 0x8000674u;
L_8065672: cyc -= 2; { u32 t = r14 + 2248; r14 = 0x8065675u; pc = t & ~1u; goto out; }
L_8065674: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5008(void)
{
    REGS();
    switch (pc) {
    case 0x806567Cu: goto L_806567C;
    case 0x806567Eu: goto L_806567E;
    case 0x8065680u: goto L_8065680;
    case 0x8065682u: goto L_8065682;
    case 0x8065684u: goto L_8065684;
    case 0x8065686u: goto L_8065686;
    case 0x8065688u: goto L_8065688;
    case 0x806568Au: goto L_806568A;
    case 0x806568Cu: goto L_806568C;
    case 0x806568Eu: goto L_806568E;
    case 0x8065690u: goto L_8065690;
    case 0x8065692u: goto L_8065692;
    case 0x8065694u: goto L_8065694;
    case 0x8065696u: goto L_8065696;
    case 0x8065698u: goto L_8065698;
    case 0x806569Au: goto L_806569A;
    case 0x806569Cu: goto L_806569C;
    case 0x806569Eu: goto L_806569E;
    case 0x80656A0u: goto L_80656A0;
    case 0x80656A2u: goto L_80656A2;
    case 0x80656A4u: goto L_80656A4;
    case 0x80656A6u: goto L_80656A6;
    case 0x80656A8u: goto L_80656A8;
    case 0x80656AAu: goto L_80656AA;
    case 0x80656ACu: goto L_80656AC;
    case 0x80656AEu: goto L_80656AE;
    case 0x80656B0u: goto L_80656B0;
    case 0x80656B2u: goto L_80656B2;
    case 0x80656B4u: goto L_80656B4;
    case 0x80656B6u: goto L_80656B6;
    case 0x80656B8u: goto L_80656B8;
    case 0x80656BAu: goto L_80656BA;
    case 0x80656BCu: goto L_80656BC;
    case 0x80656BEu: goto L_80656BE;
    case 0x80656C0u: goto L_80656C0;
    case 0x80656C2u: goto L_80656C2;
    case 0x80656C4u: goto L_80656C4;
    case 0x80656C6u: goto L_80656C6;
    case 0x80656C8u: goto L_80656C8;
    case 0x80656CAu: goto L_80656CA;
    case 0x80656CCu: goto L_80656CC;
    case 0x80656CEu: goto L_80656CE;
    case 0x80656D0u: goto L_80656D0;
    case 0x80656D2u: goto L_80656D2;
    case 0x80656D4u: goto L_80656D4;
    case 0x80656D6u: goto L_80656D6;
    case 0x80656D8u: goto L_80656D8;
    case 0x80656DAu: goto L_80656DA;
    case 0x80656DCu: goto L_80656DC;
    case 0x80656DEu: goto L_80656DE;
    default: goto bad;
    }
L_806567C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806567E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065680: cyc -= 2; r0 = rd8(r4 + 12);
L_8065682: cyc -= 2; CMP(r0, 0x1u);
L_8065684: cyc -= 2; if (fz) goto L_80656B2;
L_8065686: cyc -= 2; CMP(r0, 0x1u);
L_8065688: cyc -= 2; if (!fz && fn == fv) goto L_8065690;
L_806568A: cyc -= 2; CMP(r0, 0x0u);
L_806568C: cyc -= 2; if (fz) goto L_806569A;
L_806568E: cyc -= 2; { pc = 0x806573Au; goto out; }
L_8065690: cyc -= 2; CMP(r0, 0x2u);
L_8065692: cyc -= 2; if (fz) { pc = 0x80656EEu; goto out; }
L_8065694: cyc -= 2; CMP(r0, 0x3u);
L_8065696: cyc -= 2; if (fz) { pc = 0x80656FAu; goto out; }
L_8065698: cyc -= 2; { pc = 0x806573Au; goto out; }
L_806569A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806569C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806569E: cyc -= 2; w8(r4 + 12, r0);
L_80656A0: cyc -= 2; r1 = rd8(r4 + 24);
L_80656A2: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80656A4: cyc -= 2; r0 &= r1; NZ(r0);
L_80656A6: cyc -= 2; r0 |= r2; NZ(r0);
L_80656A8: cyc -= 2; w8(r4 + 24, r0);
L_80656AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80656AC: cyc -= 2; r14 = 0x807D6B0u;
L_80656AE: cyc -= 2; { u32 t = r14 + 196; r14 = 0x80656B1u; pc = t & ~1u; goto out; }
L_80656B0: cyc -= 2; { pc = 0x806573Au; goto out; }
L_80656B2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80656B4: cyc -= 2; ADDS(r2, r2, 0x39u);
L_80656B6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80656B8: cyc -= 2; r1 = ldrsb(r2 + r1);
L_80656BA: cyc -= 2; CMP(r1, 0x2u);
L_80656BC: cyc -= 2; if (!fz) { pc = 0x80656E4u; goto out; }
L_80656BE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80656C0: cyc -= 2; w8(r4 + 12, r1);
L_80656C2: cyc -= 2; w8(r2 + 0, r0);
L_80656C4: cyc -= 2; r1 = 0x3001160u;
L_80656C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80656C8: cyc -= 2; r14 = 0x80036CCu;
L_80656CA: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x80656CDu; pc = t & ~1u; goto out; }
L_80656CC: cyc -= 2; r14 = 0x806E6D0u;
L_80656CE: cyc -= 2; { u32 t = r14 + 2324; r14 = 0x80656D1u; pc = t & ~1u; goto out; }
L_80656D0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80656D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80656D4: cyc -= 2; r14 = 0x80036D8u;
L_80656D6: cyc -= 2; { u32 t = r14 + 3180; r14 = 0x80656D9u; pc = t & ~1u; goto out; }
L_80656D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80656DA: cyc -= 2; r14 = 0x806E6DEu;
L_80656DC: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x80656DFu; pc = t & ~1u; goto out; }
L_80656DE: cyc -= 2; { pc = 0x806573Au; goto out; }
    pc = 0x80656E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5009(void)
{
    REGS();
    switch (pc) {
    case 0x80656E4u: goto L_80656E4;
    case 0x80656E6u: goto L_80656E6;
    case 0x80656E8u: goto L_80656E8;
    case 0x80656EAu: goto L_80656EA;
    case 0x80656ECu: goto L_80656EC;
    case 0x80656EEu: goto L_80656EE;
    case 0x80656F0u: goto L_80656F0;
    case 0x80656F2u: goto L_80656F2;
    case 0x80656F4u: goto L_80656F4;
    case 0x80656F6u: goto L_80656F6;
    case 0x80656F8u: goto L_80656F8;
    case 0x80656FAu: goto L_80656FA;
    case 0x80656FCu: goto L_80656FC;
    case 0x80656FEu: goto L_80656FE;
    case 0x8065700u: goto L_8065700;
    case 0x8065702u: goto L_8065702;
    case 0x8065704u: goto L_8065704;
    case 0x8065706u: goto L_8065706;
    case 0x8065708u: goto L_8065708;
    case 0x806570Au: goto L_806570A;
    case 0x806570Cu: goto L_806570C;
    case 0x806570Eu: goto L_806570E;
    case 0x8065710u: goto L_8065710;
    case 0x8065712u: goto L_8065712;
    case 0x8065714u: goto L_8065714;
    case 0x8065716u: goto L_8065716;
    case 0x8065718u: goto L_8065718;
    case 0x806571Au: goto L_806571A;
    case 0x806571Cu: goto L_806571C;
    case 0x806571Eu: goto L_806571E;
    case 0x8065720u: goto L_8065720;
    default: goto bad;
    }
L_80656E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80656E6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80656E8: cyc -= 2; r14 = 0x807D6ECu;
L_80656EA: cyc -= 2; { u32 t = r14 + 204; r14 = 0x80656EDu; pc = t & ~1u; goto out; }
L_80656EC: cyc -= 2; { pc = 0x806573Au; goto out; }
L_80656EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80656F0: cyc -= 2; r14 = 0x806E6F4u;
L_80656F2: cyc -= 2; { u32 t = r14 + 1172; r14 = 0x80656F5u; pc = t & ~1u; goto out; }
L_80656F4: cyc -= 2; CMP(r0, 0x0u);
L_80656F6: cyc -= 2; if (fz) { pc = 0x806573Au; goto out; }
L_80656F8: cyc -= 2; { pc = 0x8065736u; goto out; }
L_80656FA: cyc -= 2; r0 = rd8(r4 + 14);
L_80656FC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80656FE: cyc -= 2; w8(r4 + 14, r0);
L_8065700: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8065702: cyc -= 2; CMP(r0, 0x0u);
L_8065704: cyc -= 2; if (!fz) { pc = 0x806573Au; goto out; }
L_8065706: cyc -= 2; r1 = ldr32(r4 + 108);
L_8065708: cyc -= 2; r2 = ldr16(r1 + 0);
L_806570A: cyc -= 2; r0 = 0xFFFFu;
L_806570C: cyc -= 2; CMP(r2, r0);
L_806570E: cyc -= 2; if (fz) { pc = 0x806572Cu; goto out; }
L_8065710: cyc -= 2; r0 = 0x3000F50u;
L_8065712: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8065714: cyc -= 2; w16(r0 + 0, r2);
L_8065716: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8065718: cyc -= 2; r0 = ldr16(r1 + 0);
L_806571A: cyc -= 2; w8(r4 + 14, r0);
L_806571C: cyc -= 2; ADDS(r1, r1, 0x2u);
L_806571E: cyc -= 2; w32(r4 + 108, r1);
L_8065720: cyc -= 2; { pc = 0x806573Au; goto out; }
    pc = 0x8065722u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5010(void)
{
    REGS();
    switch (pc) {
    case 0x806572Cu: goto L_806572C;
    case 0x806572Eu: goto L_806572E;
    case 0x8065730u: goto L_8065730;
    case 0x8065732u: goto L_8065732;
    case 0x8065734u: goto L_8065734;
    case 0x8065736u: goto L_8065736;
    case 0x8065738u: goto L_8065738;
    case 0x806573Au: goto L_806573A;
    case 0x806573Cu: goto L_806573C;
    case 0x806573Eu: goto L_806573E;
    case 0x8065740u: goto L_8065740;
    case 0x8065742u: goto L_8065742;
    case 0x8065744u: goto L_8065744;
    case 0x8065746u: goto L_8065746;
    case 0x8065748u: goto L_8065748;
    case 0x806574Au: goto L_806574A;
    case 0x806574Cu: goto L_806574C;
    case 0x806574Eu: goto L_806574E;
    case 0x8065750u: goto L_8065750;
    case 0x8065752u: goto L_8065752;
    case 0x8065754u: goto L_8065754;
    case 0x8065756u: goto L_8065756;
    case 0x8065758u: goto L_8065758;
    case 0x806575Au: goto L_806575A;
    case 0x806575Cu: goto L_806575C;
    case 0x806575Eu: goto L_806575E;
    case 0x8065760u: goto L_8065760;
    case 0x8065762u: goto L_8065762;
    case 0x8065764u: goto L_8065764;
    case 0x8065766u: goto L_8065766;
    default: goto bad;
    }
L_806572C: cyc -= 2; r0 = rd8(r4 + 24);
L_806572E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8065730: cyc -= 2; SUBS(r1, 0u, r1);
L_8065732: cyc -= 2; r1 &= r0; NZ(r1);
L_8065734: cyc -= 2; w8(r4 + 24, r1);
L_8065736: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8065738: cyc -= 2; w8(r4 + 12, r0);
L_806573A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806573C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806573E: cyc -= 2; w8(r0 + 12, r1);
L_8065740: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_8065742: cyc -= 2; w8(r0 + 14, r1);
L_8065744: cyc -= 2; r2 = rd8(r0 + 25);
L_8065746: cyc -= 2; SUBS(r1, r1, 0x2Bu);
L_8065748: cyc -= 2; r1 &= r2; NZ(r1);
L_806574A: cyc -= 2; r2 = 0x4u; NZ(r2);
L_806574C: cyc -= 2; r1 |= r2; NZ(r1);
L_806574E: cyc -= 2; w8(r0 + 25, r1);
L_8065750: cyc -= 2; r1 = 0x810F97Eu;
L_8065752: cyc -= 2; w32(r0 + 108, r1);
L_8065754: cyc -= 2; r1 = 0x3000F50u;
L_8065756: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8065758: cyc -= 2; ADDS(r2, r2, 0x66u);
L_806575A: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_806575C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_806575E: cyc -= 2; w16(r2 + 0, r0);
L_8065760: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8065762: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8065764: cyc -= 2; w16(r1 + 0, r0);
L_8065766: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8065768u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5011(void)
{
    REGS();
    switch (pc) {
    case 0x8065770u: goto L_8065770;
    case 0x8065772u: goto L_8065772;
    case 0x8065774u: goto L_8065774;
    case 0x8065776u: goto L_8065776;
    case 0x8065778u: goto L_8065778;
    case 0x806577Au: goto L_806577A;
    case 0x806577Cu: goto L_806577C;
    case 0x806577Eu: goto L_806577E;
    case 0x8065780u: goto L_8065780;
    case 0x8065782u: goto L_8065782;
    case 0x8065784u: goto L_8065784;
    case 0x8065786u: goto L_8065786;
    case 0x8065788u: goto L_8065788;
    case 0x806578Au: goto L_806578A;
    case 0x806578Cu: goto L_806578C;
    case 0x806578Eu: goto L_806578E;
    case 0x8065790u: goto L_8065790;
    case 0x8065792u: goto L_8065792;
    case 0x8065794u: goto L_8065794;
    case 0x8065796u: goto L_8065796;
    case 0x8065798u: goto L_8065798;
    case 0x806579Au: goto L_806579A;
    case 0x806579Cu: goto L_806579C;
    case 0x806579Eu: goto L_806579E;
    case 0x80657A0u: goto L_80657A0;
    case 0x80657A2u: goto L_80657A2;
    case 0x80657A4u: goto L_80657A4;
    case 0x80657A6u: goto L_80657A6;
    case 0x80657A8u: goto L_80657A8;
    case 0x80657AAu: goto L_80657AA;
    case 0x80657ACu: goto L_80657AC;
    case 0x80657AEu: goto L_80657AE;
    case 0x80657B0u: goto L_80657B0;
    case 0x80657B2u: goto L_80657B2;
    case 0x80657B4u: goto L_80657B4;
    case 0x80657B6u: goto L_80657B6;
    case 0x80657B8u: goto L_80657B8;
    case 0x80657BAu: goto L_80657BA;
    case 0x80657BCu: goto L_80657BC;
    case 0x80657BEu: goto L_80657BE;
    case 0x80657C0u: goto L_80657C0;
    case 0x80657C2u: goto L_80657C2;
    case 0x80657C4u: goto L_80657C4;
    case 0x80657C6u: goto L_80657C6;
    case 0x80657C8u: goto L_80657C8;
    case 0x80657CAu: goto L_80657CA;
    case 0x80657CCu: goto L_80657CC;
    case 0x80657CEu: goto L_80657CE;
    case 0x80657D0u: goto L_80657D0;
    case 0x80657D2u: goto L_80657D2;
    case 0x80657D4u: goto L_80657D4;
    case 0x80657D6u: goto L_80657D6;
    case 0x80657D8u: goto L_80657D8;
    case 0x80657DAu: goto L_80657DA;
    default: goto bad;
    }
L_8065770: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065772: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065774: cyc -= 2; r14 = 0x801E778u;
L_8065776: cyc -= 2; { u32 t = r14 + 548; r14 = 0x8065779u; pc = t & ~1u; goto out; }
L_8065778: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806577A: cyc -= 2; ADDS(r1, r1, 0x68u);
L_806577C: cyc -= 2; w8(r1 + 0, r0);
L_806577E: cyc -= 2; r1 = rd8(r1 + 0);
L_8065780: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065782: cyc -= 2; r14 = 0x8077786u;
L_8065784: cyc -= 2; { u32 t = r14 + 2602; r14 = 0x8065787u; pc = t & ~1u; goto out; }
L_8065786: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8065788: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806578A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806578C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806578E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8065790: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8065792: cyc -= 2; w8(r4 + 12, r0);
L_8065794: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8065796: cyc -= 2; w8(r4 + 14, r0);
L_8065798: cyc -= 2; w8(r4 + 15, r1);
L_806579A: cyc -= 2; r1 = rd8(r4 + 24);
L_806579C: cyc -= 2; SUBS(r0, r0, 0x22u);
L_806579E: cyc -= 2; r0 &= r1; NZ(r0);
L_80657A0: cyc -= 2; r0 |= r2; NZ(r0);
L_80657A2: cyc -= 2; w8(r4 + 24, r0);
L_80657A4: cyc -= 2; r1 = rd8(r4 + 25);
L_80657A6: cyc -= 2; r0 = 0xDu; NZ(r0);
L_80657A8: cyc -= 2; SUBS(r0, 0u, r0);
L_80657AA: cyc -= 2; r0 &= r1; NZ(r0);
L_80657AC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80657AE: cyc -= 2; r0 |= r1; NZ(r0);
L_80657B0: cyc -= 2; w8(r4 + 25, r0);
L_80657B2: cyc -= 2; r0 = 0x810F8D8u;
L_80657B4: cyc -= 2; w32(r4 + 108, r0);
L_80657B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80657B8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80657BA: cyc -= 2; r14 = 0x805D7BEu;
L_80657BC: cyc -= 2; { u32 t = r14 + 1642; r14 = 0x80657BFu; pc = t & ~1u; goto out; }
L_80657BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80657C0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80657C2: cyc -= 2; r14 = 0x80037C6u;
L_80657C4: cyc -= 2; { u32 t = r14 + 2942; r14 = 0x80657C7u; pc = t & ~1u; goto out; }
L_80657C6: cyc -= 2; r1 = 0x3000F50u;
L_80657C8: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80657CA: cyc -= 2; ADDS(r2, r2, 0x66u);
L_80657CC: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80657CE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80657D0: cyc -= 2; w16(r2 + 0, r0);
L_80657D2: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80657D4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80657D6: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80657D8: cyc -= 2; w16(r1 + 0, r0);
L_80657DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80657DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5012(void)
{
    REGS();
    switch (pc) {
    case 0x80657E4u: goto L_80657E4;
    case 0x80657E6u: goto L_80657E6;
    case 0x80657E8u: goto L_80657E8;
    case 0x80657EAu: goto L_80657EA;
    case 0x80657ECu: goto L_80657EC;
    case 0x80657EEu: goto L_80657EE;
    case 0x80657F0u: goto L_80657F0;
    case 0x80657F2u: goto L_80657F2;
    case 0x80657F4u: goto L_80657F4;
    case 0x80657F6u: goto L_80657F6;
    case 0x80657F8u: goto L_80657F8;
    case 0x80657FAu: goto L_80657FA;
    case 0x80657FCu: goto L_80657FC;
    case 0x80657FEu: goto L_80657FE;
    case 0x8065800u: goto L_8065800;
    case 0x8065802u: goto L_8065802;
    case 0x8065804u: goto L_8065804;
    case 0x8065806u: goto L_8065806;
    case 0x8065808u: goto L_8065808;
    case 0x806580Au: goto L_806580A;
    case 0x806580Cu: goto L_806580C;
    default: goto bad;
    }
L_80657E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80657E6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80657E8: cyc -= 2; r0 = rd8(r1 + 14);
L_80657EA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80657EC: cyc -= 2; w8(r1 + 14, r0);
L_80657EE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80657F0: cyc -= 2; CMP(r0, 0x0u);
L_80657F2: cyc -= 2; if (!fz) { pc = 0x8065824u; goto out; }
L_80657F4: cyc -= 2; r2 = ldr32(r1 + 108);
L_80657F6: cyc -= 2; r3 = ldr16(r2 + 0);
L_80657F8: cyc -= 2; r0 = 0xFFFFu;
L_80657FA: cyc -= 2; CMP(r3, r0);
L_80657FC: cyc -= 2; if (fz) { pc = 0x8065818u; goto out; }
L_80657FE: cyc -= 2; r0 = 0x3000F50u;
L_8065800: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8065802: cyc -= 2; w16(r0 + 0, r3);
L_8065804: cyc -= 2; r0 = ldr16(r2 + 2);
L_8065806: cyc -= 2; w8(r1 + 14, r0);
L_8065808: cyc -= 2; ADDS(r0, r2, 0x4u);
L_806580A: cyc -= 2; w32(r1 + 108, r0);
L_806580C: cyc -= 2; { pc = 0x8065824u; goto out; }
    pc = 0x806580Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5013(void)
{
    REGS();
    switch (pc) {
    case 0x8065818u: goto L_8065818;
    case 0x806581Au: goto L_806581A;
    case 0x806581Cu: goto L_806581C;
    case 0x806581Eu: goto L_806581E;
    case 0x8065820u: goto L_8065820;
    case 0x8065822u: goto L_8065822;
    case 0x8065824u: goto L_8065824;
    default: goto bad;
    }
L_8065818: cyc -= 2; r0 = rd8(r1 + 12);
L_806581A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806581C: cyc -= 2; w8(r1 + 12, r0);
L_806581E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8065820: cyc -= 2; r14 = 0x8055824u;
L_8065822: cyc -= 2; { u32 t = r14 + 1748; r14 = 0x8065825u; pc = t & ~1u; goto out; }
L_8065824: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065826u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5014(void)
{
    REGS();
    switch (pc) {
    case 0x8065828u: goto L_8065828;
    case 0x806582Au: goto L_806582A;
    case 0x806582Cu: goto L_806582C;
    case 0x806582Eu: goto L_806582E;
    case 0x8065830u: goto L_8065830;
    case 0x8065832u: goto L_8065832;
    case 0x8065834u: goto L_8065834;
    case 0x8065836u: goto L_8065836;
    case 0x8065838u: goto L_8065838;
    case 0x806583Au: goto L_806583A;
    default: goto bad;
    }
L_8065828: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806582A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806582C: cyc -= 2; r0 = rd8(r4 + 13);
L_806582E: cyc -= 2; CMP(r0, 0x4u);
L_8065830: cyc -= 2; if (fc && !fz) { pc = 0x80658E4u; goto out; }
L_8065832: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8065834: cyc -= 2; r1 = 0x8065840u;
L_8065836: cyc -= 2; ADDS(r0, r0, r1);
L_8065838: cyc -= 2; r0 = ldr32(r0 + 0);
L_806583A: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x806583Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5015(void)
{
    REGS();
    switch (pc) {
    case 0x8065854u: goto L_8065854;
    case 0x8065856u: goto L_8065856;
    case 0x8065858u: goto L_8065858;
    case 0x806585Au: goto L_806585A;
    case 0x806585Cu: goto L_806585C;
    case 0x806585Eu: goto L_806585E;
    case 0x8065860u: goto L_8065860;
    case 0x8065862u: goto L_8065862;
    case 0x8065864u: goto L_8065864;
    case 0x8065866u: goto L_8065866;
    case 0x8065868u: goto L_8065868;
    case 0x806586Au: goto L_806586A;
    case 0x806586Cu: goto L_806586C;
    case 0x806586Eu: goto L_806586E;
    case 0x8065870u: goto L_8065870;
    case 0x8065872u: goto L_8065872;
    default: goto bad;
    }
L_8065854: cyc -= 2; r0 = 0x2000050u;
L_8065856: cyc -= 2; r1 = rd8(r0 + 0);
L_8065858: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_806585A: cyc -= 2; r0 &= r1; NZ(r0);
L_806585C: cyc -= 2; CMP(r0, 0x0u);
L_806585E: cyc -= 2; if (!fz) { pc = 0x8065920u; goto out; }
L_8065860: cyc -= 2; r0 = rd8(r4 + 13);
L_8065862: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8065864: cyc -= 2; w8(r4 + 13, r0);
L_8065866: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8065868: cyc -= 2; w8(r4 + 14, r0);
L_806586A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806586C: cyc -= 2; r1 = 0x4u; NZ(r1);
L_806586E: cyc -= 2; r14 = 0x8003872u;
L_8065870: cyc -= 2; { u32 t = r14 + 2770; r14 = 0x8065873u; pc = t & ~1u; goto out; }
L_8065872: cyc -= 2; { pc = 0x8065920u; goto out; }
    pc = 0x8065874u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5016(void)
{
    REGS();
    switch (pc) {
    case 0x8065878u: goto L_8065878;
    case 0x806587Au: goto L_806587A;
    case 0x806587Cu: goto L_806587C;
    case 0x806587Eu: goto L_806587E;
    case 0x8065880u: goto L_8065880;
    case 0x8065882u: goto L_8065882;
    case 0x8065884u: goto L_8065884;
    case 0x8065886u: goto L_8065886;
    case 0x8065888u: goto L_8065888;
    case 0x806588Au: goto L_806588A;
    case 0x806588Cu: goto L_806588C;
    case 0x806588Eu: goto L_806588E;
    case 0x8065890u: goto L_8065890;
    case 0x8065892u: goto L_8065892;
    case 0x8065894u: goto L_8065894;
    case 0x8065896u: goto L_8065896;
    case 0x8065898u: goto L_8065898;
    case 0x806589Au: goto L_806589A;
    case 0x806589Cu: goto L_806589C;
    case 0x806589Eu: goto L_806589E;
    default: goto bad;
    }
L_8065878: cyc -= 2; r0 = rd8(r4 + 14);
L_806587A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806587C: cyc -= 2; w8(r4 + 14, r0);
L_806587E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8065880: cyc -= 2; CMP(r0, 0x0u);
L_8065882: cyc -= 2; if (!fz) { pc = 0x8065920u; goto out; }
L_8065884: cyc -= 2; r0 = rd8(r4 + 13);
L_8065886: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8065888: cyc -= 2; w8(r4 + 13, r0);
L_806588A: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_806588C: cyc -= 2; w8(r4 + 14, r0);
L_806588E: cyc -= 2; r1 = 0x2018EB0u;
L_8065890: cyc -= 2; r0 = rd8(r1 + 1);
L_8065892: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8065894: cyc -= 2; w8(r1 + 1, r0);
L_8065896: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065898: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806589A: cyc -= 2; r14 = 0x800389Eu;
L_806589C: cyc -= 2; { u32 t = r14 + 2726; r14 = 0x806589Fu; pc = t & ~1u; goto out; }
L_806589E: cyc -= 2; { pc = 0x8065920u; goto out; }
    pc = 0x80658A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5017(void)
{
    REGS();
    switch (pc) {
    case 0x80658A4u: goto L_80658A4;
    case 0x80658A6u: goto L_80658A6;
    case 0x80658A8u: goto L_80658A8;
    case 0x80658AAu: goto L_80658AA;
    case 0x80658ACu: goto L_80658AC;
    case 0x80658AEu: goto L_80658AE;
    case 0x80658B0u: goto L_80658B0;
    case 0x80658B2u: goto L_80658B2;
    case 0x80658B4u: goto L_80658B4;
    case 0x80658B6u: goto L_80658B6;
    case 0x80658B8u: goto L_80658B8;
    case 0x80658BAu: goto L_80658BA;
    case 0x80658BCu: goto L_80658BC;
    case 0x80658BEu: goto L_80658BE;
    case 0x80658C0u: goto L_80658C0;
    case 0x80658C2u: goto L_80658C2;
    case 0x80658C4u: goto L_80658C4;
    case 0x80658C6u: goto L_80658C6;
    case 0x80658C8u: goto L_80658C8;
    case 0x80658CAu: goto L_80658CA;
    case 0x80658CCu: goto L_80658CC;
    case 0x80658CEu: goto L_80658CE;
    case 0x80658D0u: goto L_80658D0;
    case 0x80658D2u: goto L_80658D2;
    case 0x80658D4u: goto L_80658D4;
    case 0x80658D6u: goto L_80658D6;
    case 0x80658D8u: goto L_80658D8;
    default: goto bad;
    }
L_80658A4: cyc -= 2; r0 = rd8(r4 + 14);
L_80658A6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80658A8: cyc -= 2; w8(r4 + 14, r0);
L_80658AA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80658AC: cyc -= 2; CMP(r0, 0x0u);
L_80658AE: cyc -= 2; if (!fz) { pc = 0x8065920u; goto out; }
L_80658B0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80658B2: cyc -= 2; r14 = 0x80558B6u;
L_80658B4: cyc -= 2; { u32 t = r14 + 1602; r14 = 0x80658B7u; pc = t & ~1u; goto out; }
L_80658B6: cyc -= 2; r0 = rd8(r4 + 13);
L_80658B8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80658BA: cyc -= 2; w8(r4 + 13, r0);
L_80658BC: cyc -= 2; { pc = 0x8065920u; goto out; }
L_80658BE: cyc -= 2; r0 = 0x2000050u;
L_80658C0: cyc -= 2; r1 = rd8(r0 + 0);
L_80658C2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80658C4: cyc -= 2; r0 &= r1; NZ(r0);
L_80658C6: cyc -= 2; CMP(r0, 0x0u);
L_80658C8: cyc -= 2; if (!fz) { pc = 0x8065920u; goto out; }
L_80658CA: cyc -= 2; r0 = rd8(r4 + 13);
L_80658CC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80658CE: cyc -= 2; w8(r4 + 13, r0);
L_80658D0: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80658D2: cyc -= 2; w8(r4 + 14, r0);
L_80658D4: cyc -= 2; r0 = 0x810F97Eu;
L_80658D6: cyc -= 2; w32(r4 + 108, r0);
L_80658D8: cyc -= 2; { pc = 0x8065920u; goto out; }
    pc = 0x80658DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5018(void)
{
    REGS();
    switch (pc) {
    case 0x80658E4u: goto L_80658E4;
    case 0x80658E6u: goto L_80658E6;
    case 0x80658E8u: goto L_80658E8;
    case 0x80658EAu: goto L_80658EA;
    case 0x80658ECu: goto L_80658EC;
    case 0x80658EEu: goto L_80658EE;
    case 0x80658F0u: goto L_80658F0;
    case 0x80658F2u: goto L_80658F2;
    case 0x80658F4u: goto L_80658F4;
    case 0x80658F6u: goto L_80658F6;
    case 0x80658F8u: goto L_80658F8;
    case 0x80658FAu: goto L_80658FA;
    case 0x80658FCu: goto L_80658FC;
    case 0x80658FEu: goto L_80658FE;
    case 0x8065900u: goto L_8065900;
    case 0x8065902u: goto L_8065902;
    case 0x8065904u: goto L_8065904;
    case 0x8065906u: goto L_8065906;
    case 0x8065908u: goto L_8065908;
    default: goto bad;
    }
L_80658E4: cyc -= 2; r0 = rd8(r4 + 14);
L_80658E6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80658E8: cyc -= 2; w8(r4 + 14, r0);
L_80658EA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80658EC: cyc -= 2; CMP(r0, 0x0u);
L_80658EE: cyc -= 2; if (!fz) { pc = 0x8065920u; goto out; }
L_80658F0: cyc -= 2; r1 = ldr32(r4 + 108);
L_80658F2: cyc -= 2; r2 = ldr16(r1 + 0);
L_80658F4: cyc -= 2; r0 = 0xFFFFu;
L_80658F6: cyc -= 2; CMP(r2, r0);
L_80658F8: cyc -= 2; if (fz) { pc = 0x8065914u; goto out; }
L_80658FA: cyc -= 2; r0 = 0x3000F50u;
L_80658FC: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80658FE: cyc -= 2; w16(r0 + 0, r2);
L_8065900: cyc -= 2; r0 = ldr16(r1 + 2);
L_8065902: cyc -= 2; w8(r4 + 14, r0);
L_8065904: cyc -= 2; ADDS(r0, r1, 0x4u);
L_8065906: cyc -= 2; w32(r4 + 108, r0);
L_8065908: cyc -= 2; { pc = 0x8065920u; goto out; }
    pc = 0x806590Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5019(void)
{
    REGS();
    switch (pc) {
    case 0x8065914u: goto L_8065914;
    case 0x8065916u: goto L_8065916;
    case 0x8065918u: goto L_8065918;
    case 0x806591Au: goto L_806591A;
    case 0x806591Cu: goto L_806591C;
    case 0x806591Eu: goto L_806591E;
    case 0x8065920u: goto L_8065920;
    case 0x8065922u: goto L_8065922;
    case 0x8065924u: goto L_8065924;
    case 0x8065926u: goto L_8065926;
    default: goto bad;
    }
L_8065914: cyc -= 2; r1 = 0x2018EB0u;
L_8065916: cyc -= 2; r0 = rd8(r1 + 0);
L_8065918: cyc -= 2; ADDS(r0, r0, 0x1u);
L_806591A: cyc -= 2; w8(r1 + 0, r0);
L_806591C: cyc -= 2; r14 = 0x805D920u;
L_806591E: cyc -= 2; { u32 t = r14 + 2280; r14 = 0x8065921u; pc = t & ~1u; goto out; }
L_8065920: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065922: cyc -= 2; r14 = 0x8003926u;
L_8065924: cyc -= 2; { u32 t = r14 + 2602; r14 = 0x8065927u; pc = t & ~1u; goto out; }
L_8065926: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065928u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5020(void)
{
    REGS();
    switch (pc) {
    case 0x806592Cu: goto L_806592C;
    case 0x806592Eu: goto L_806592E;
    case 0x8065930u: goto L_8065930;
    case 0x8065932u: goto L_8065932;
    case 0x8065934u: goto L_8065934;
    case 0x8065936u: goto L_8065936;
    case 0x8065938u: goto L_8065938;
    case 0x806593Au: goto L_806593A;
    case 0x806593Cu: goto L_806593C;
    case 0x806593Eu: goto L_806593E;
    case 0x8065940u: goto L_8065940;
    case 0x8065942u: goto L_8065942;
    case 0x8065944u: goto L_8065944;
    case 0x8065946u: goto L_8065946;
    default: goto bad;
    }
L_806592C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806592E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065930: cyc -= 2; r1 = 0x810F9C4u;
L_8065932: cyc -= 2; r0 = rd8(r4 + 12);
L_8065934: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8065936: cyc -= 2; ADDS(r0, r0, r1);
L_8065938: cyc -= 2; r1 = ldr32(r0 + 0);
L_806593A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806593C: cyc -= 2; r14 = 0x8000940u;
L_806593E: cyc -= 2; { u32 t = r14 + 1532; r14 = 0x8065941u; pc = t & ~1u; goto out; }
L_8065940: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065942: cyc -= 2; r14 = 0x806D946u;
L_8065944: cyc -= 2; { u32 t = r14 + 3698; r14 = 0x8065947u; pc = t & ~1u; goto out; }
L_8065946: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065948u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5021(void)
{
    REGS();
    switch (pc) {
    case 0x806594Cu: goto L_806594C;
    case 0x806594Eu: goto L_806594E;
    case 0x8065950u: goto L_8065950;
    case 0x8065952u: goto L_8065952;
    case 0x8065954u: goto L_8065954;
    case 0x8065956u: goto L_8065956;
    case 0x8065958u: goto L_8065958;
    case 0x806595Au: goto L_806595A;
    case 0x806595Cu: goto L_806595C;
    case 0x806595Eu: goto L_806595E;
    case 0x8065960u: goto L_8065960;
    case 0x8065962u: goto L_8065962;
    case 0x8065964u: goto L_8065964;
    case 0x8065966u: goto L_8065966;
    case 0x8065968u: goto L_8065968;
    case 0x806596Au: goto L_806596A;
    case 0x806596Cu: goto L_806596C;
    case 0x806596Eu: goto L_806596E;
    case 0x8065970u: goto L_8065970;
    case 0x8065972u: goto L_8065972;
    case 0x8065974u: goto L_8065974;
    case 0x8065976u: goto L_8065976;
    default: goto bad;
    }
L_806594C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806594E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8065950: cyc -= 2; r0 = rd8(r2 + 14);
L_8065952: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8065954: cyc -= 2; w8(r2 + 14, r0);
L_8065956: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8065958: cyc -= 2; CMP(r0, 0x0u);
L_806595A: cyc -= 2; if (!fz) { pc = 0x806598Cu; goto out; }
L_806595C: cyc -= 2; r1 = ldr32(r2 + 108);
L_806595E: cyc -= 2; r3 = ldr16(r1 + 0);
L_8065960: cyc -= 2; r0 = 0xFFFFu;
L_8065962: cyc -= 2; CMP(r3, r0);
L_8065964: cyc -= 2; if (fz) { pc = 0x8065980u; goto out; }
L_8065966: cyc -= 2; r0 = 0x3000F50u;
L_8065968: cyc -= 2; ADDS(r0, r0, 0x68u);
L_806596A: cyc -= 2; w16(r0 + 0, r3);
L_806596C: cyc -= 2; ADDS(r1, r1, 0x2u);
L_806596E: cyc -= 2; r0 = ldr16(r1 + 0);
L_8065970: cyc -= 2; w8(r2 + 14, r0);
L_8065972: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8065974: cyc -= 2; w32(r2 + 108, r1);
L_8065976: cyc -= 2; { pc = 0x806598Cu; goto out; }
    pc = 0x8065978u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5022(void)
{
    REGS();
    switch (pc) {
    case 0x8065980u: goto L_8065980;
    case 0x8065982u: goto L_8065982;
    case 0x8065984u: goto L_8065984;
    case 0x8065986u: goto L_8065986;
    case 0x8065988u: goto L_8065988;
    case 0x806598Au: goto L_806598A;
    case 0x806598Cu: goto L_806598C;
    default: goto bad;
    }
L_8065980: cyc -= 2; r0 = rd8(r2 + 12);
L_8065982: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8065984: cyc -= 2; w8(r2 + 12, r0);
L_8065986: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8065988: cyc -= 2; r14 = 0x807798Cu;
L_806598A: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x806598Du; pc = t & ~1u; goto out; }
L_806598C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806598Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5023(void)
{
    REGS();
    switch (pc) {
    case 0x8065990u: goto L_8065990;
    case 0x8065992u: goto L_8065992;
    case 0x8065994u: goto L_8065994;
    case 0x8065996u: goto L_8065996;
    case 0x8065998u: goto L_8065998;
    case 0x806599Au: goto L_806599A;
    case 0x806599Cu: goto L_806599C;
    case 0x806599Eu: goto L_806599E;
    case 0x80659A0u: goto L_80659A0;
    case 0x80659A2u: goto L_80659A2;
    case 0x80659A4u: goto L_80659A4;
    case 0x80659A6u: goto L_80659A6;
    case 0x80659A8u: goto L_80659A8;
    case 0x80659AAu: goto L_80659AA;
    case 0x80659ACu: goto L_80659AC;
    case 0x80659AEu: goto L_80659AE;
    case 0x80659B0u: goto L_80659B0;
    case 0x80659B2u: goto L_80659B2;
    case 0x80659B4u: goto L_80659B4;
    case 0x80659B6u: goto L_80659B6;
    case 0x80659B8u: goto L_80659B8;
    case 0x80659BAu: goto L_80659BA;
    case 0x80659BCu: goto L_80659BC;
    case 0x80659BEu: goto L_80659BE;
    case 0x80659C0u: goto L_80659C0;
    case 0x80659C2u: goto L_80659C2;
    case 0x80659C4u: goto L_80659C4;
    case 0x80659C6u: goto L_80659C6;
    case 0x80659C8u: goto L_80659C8;
    case 0x80659CAu: goto L_80659CA;
    case 0x80659CCu: goto L_80659CC;
    case 0x80659CEu: goto L_80659CE;
    default: goto bad;
    }
L_8065990: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065992: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065994: cyc -= 2; r14 = 0x8003998u;
L_8065996: cyc -= 2; { u32 t = r14 + 2488; r14 = 0x8065999u; pc = t & ~1u; goto out; }
L_8065998: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806599A: cyc -= 2; ADDS(r1, r1, 0x39u);
L_806599C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806599E: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80659A0: cyc -= 2; CMP(r0, 0x0u);
L_80659A2: cyc -= 2; if (fz) goto L_80659CE;
L_80659A4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80659A6: cyc -= 2; w8(r1 + 0, r0);
L_80659A8: cyc -= 2; r14 = 0x80559ACu;
L_80659AA: cyc -= 2; { u32 t = r14 + 1356; r14 = 0x80659ADu; pc = t & ~1u; goto out; }
L_80659AC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80659AE: cyc -= 2; ADDS(r2, r2, 0x58u);
L_80659B0: cyc -= 2; r0 = rd8(r2 + 0);
L_80659B2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80659B4: cyc -= 2; w8(r2 + 0, r0);
L_80659B6: cyc -= 2; r1 = 0x810FA8Cu;
L_80659B8: cyc -= 2; r0 = rd8(r2 + 0);
L_80659BA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80659BC: cyc -= 2; ADDS(r0, r0, r1);
L_80659BE: cyc -= 2; r0 = ldr32(r0 + 0);
L_80659C0: cyc -= 2; CMP(r0, 0x0u);
L_80659C2: cyc -= 2; if (!fz) goto L_80659C6;
L_80659C4: cyc -= 2; w8(r2 + 0, r0);
L_80659C6: cyc -= 2; r1 = rd8(r2 + 0);
L_80659C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80659CA: cyc -= 2; r14 = 0x80039CEu;
L_80659CC: cyc -= 2; { u32 t = r14 + 2422; r14 = 0x80659CFu; pc = t & ~1u; goto out; }
L_80659CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80659D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5024(void)
{
    REGS();
    switch (pc) {
    case 0x80659D4u: goto L_80659D4;
    case 0x80659D6u: goto L_80659D6;
    case 0x80659D8u: goto L_80659D8;
    case 0x80659DAu: goto L_80659DA;
    case 0x80659DCu: goto L_80659DC;
    case 0x80659DEu: goto L_80659DE;
    case 0x80659E0u: goto L_80659E0;
    case 0x80659E2u: goto L_80659E2;
    case 0x80659E4u: goto L_80659E4;
    case 0x80659E6u: goto L_80659E6;
    case 0x80659E8u: goto L_80659E8;
    case 0x80659EAu: goto L_80659EA;
    case 0x80659ECu: goto L_80659EC;
    case 0x80659EEu: goto L_80659EE;
    case 0x80659F0u: goto L_80659F0;
    case 0x80659F2u: goto L_80659F2;
    case 0x80659F4u: goto L_80659F4;
    case 0x80659F6u: goto L_80659F6;
    default: goto bad;
    }
L_80659D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80659D6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80659D8: cyc -= 2; r0 = 0x2002A40u;
L_80659DA: cyc -= 2; r0 = rd8(r0 + 8);
L_80659DC: cyc -= 2; SUBS(r0, r0, 0x2u);
L_80659DE: cyc -= 2; CMP(r0, 0x0u);
L_80659E0: cyc -= 2; if (fn == fv) goto L_80659E4;
L_80659E2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80659E4: cyc -= 2; r1 = rd8(r3 + 10);
L_80659E6: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80659E8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80659EA: cyc -= 2; r2 = 0x810F9D0u;
L_80659EC: cyc -= 2; ADDS(r0, r0, r2);
L_80659EE: cyc -= 2; ADDS(r1, r1, r0);
L_80659F0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80659F2: cyc -= 2; r14 = 0x806E9F6u;
L_80659F4: cyc -= 2; { u32 t = r14 + 502; r14 = 0x80659F7u; pc = t & ~1u; goto out; }
L_80659F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80659F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5025(void)
{
    REGS();
    switch (pc) {
    case 0x8065A00u: goto L_8065A00;
    case 0x8065A02u: goto L_8065A02;
    case 0x8065A04u: goto L_8065A04;
    case 0x8065A06u: goto L_8065A06;
    case 0x8065A08u: goto L_8065A08;
    case 0x8065A0Au: goto L_8065A0A;
    case 0x8065A0Cu: goto L_8065A0C;
    case 0x8065A0Eu: goto L_8065A0E;
    case 0x8065A10u: goto L_8065A10;
    case 0x8065A12u: goto L_8065A12;
    case 0x8065A14u: goto L_8065A14;
    case 0x8065A16u: goto L_8065A16;
    case 0x8065A18u: goto L_8065A18;
    case 0x8065A1Au: goto L_8065A1A;
    case 0x8065A1Cu: goto L_8065A1C;
    case 0x8065A1Eu: goto L_8065A1E;
    case 0x8065A20u: goto L_8065A20;
    case 0x8065A22u: goto L_8065A22;
    case 0x8065A24u: goto L_8065A24;
    case 0x8065A26u: goto L_8065A26;
    case 0x8065A28u: goto L_8065A28;
    case 0x8065A2Au: goto L_8065A2A;
    case 0x8065A2Cu: goto L_8065A2C;
    default: goto bad;
    }
L_8065A00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8065A02: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8065A04: cyc -= 2; r0 = rd8(r2 + 12);
L_8065A06: cyc -= 2; CMP(r0, 0x0u);
L_8065A08: cyc -= 2; if (!fz) goto L_8065A26;
L_8065A0A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8065A0C: cyc -= 2; w8(r2 + 12, r0);
L_8065A0E: cyc -= 2; r1 = rd8(r2 + 24);
L_8065A10: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8065A12: cyc -= 2; SUBS(r0, 0u, r0);
L_8065A14: cyc -= 2; r0 &= r1; NZ(r0);
L_8065A16: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8065A18: cyc -= 2; r0 |= r1; NZ(r0);
L_8065A1A: cyc -= 2; w8(r2 + 24, r0);
L_8065A1C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8065A1E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8065A20: cyc -= 2; r14 = 0x8003A24u;
L_8065A22: cyc -= 2; { u32 t = r14 + 2336; r14 = 0x8065A25u; pc = t & ~1u; goto out; }
L_8065A24: cyc -= 2; goto L_8065A2C;
L_8065A26: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8065A28: cyc -= 2; r14 = 0x8003A2Cu;
L_8065A2A: cyc -= 2; { u32 t = r14 + 2340; r14 = 0x8065A2Du; pc = t & ~1u; goto out; }
L_8065A2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065A2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5026(void)
{
    REGS();
    switch (pc) {
    case 0x8065A30u: goto L_8065A30;
    case 0x8065A32u: goto L_8065A32;
    case 0x8065A34u: goto L_8065A34;
    case 0x8065A36u: goto L_8065A36;
    case 0x8065A38u: goto L_8065A38;
    case 0x8065A3Au: goto L_8065A3A;
    case 0x8065A3Cu: goto L_8065A3C;
    case 0x8065A3Eu: goto L_8065A3E;
    case 0x8065A40u: goto L_8065A40;
    case 0x8065A42u: goto L_8065A42;
    case 0x8065A44u: goto L_8065A44;
    case 0x8065A46u: goto L_8065A46;
    case 0x8065A48u: goto L_8065A48;
    case 0x8065A4Au: goto L_8065A4A;
    case 0x8065A4Cu: goto L_8065A4C;
    case 0x8065A4Eu: goto L_8065A4E;
    case 0x8065A50u: goto L_8065A50;
    case 0x8065A52u: goto L_8065A52;
    case 0x8065A54u: goto L_8065A54;
    case 0x8065A56u: goto L_8065A56;
    case 0x8065A58u: goto L_8065A58;
    case 0x8065A5Au: goto L_8065A5A;
    case 0x8065A5Cu: goto L_8065A5C;
    case 0x8065A5Eu: goto L_8065A5E;
    case 0x8065A60u: goto L_8065A60;
    case 0x8065A62u: goto L_8065A62;
    case 0x8065A64u: goto L_8065A64;
    case 0x8065A66u: goto L_8065A66;
    case 0x8065A68u: goto L_8065A68;
    case 0x8065A6Au: goto L_8065A6A;
    case 0x8065A6Cu: goto L_8065A6C;
    case 0x8065A6Eu: goto L_8065A6E;
    case 0x8065A70u: goto L_8065A70;
    case 0x8065A72u: goto L_8065A72;
    case 0x8065A74u: goto L_8065A74;
    case 0x8065A76u: goto L_8065A76;
    case 0x8065A78u: goto L_8065A78;
    case 0x8065A7Au: goto L_8065A7A;
    case 0x8065A7Cu: goto L_8065A7C;
    case 0x8065A7Eu: goto L_8065A7E;
    case 0x8065A80u: goto L_8065A80;
    case 0x8065A82u: goto L_8065A82;
    case 0x8065A84u: goto L_8065A84;
    case 0x8065A86u: goto L_8065A86;
    case 0x8065A88u: goto L_8065A88;
    case 0x8065A8Au: goto L_8065A8A;
    case 0x8065A8Cu: goto L_8065A8C;
    default: goto bad;
    }
L_8065A30: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8065A32: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065A34: cyc -= 2; r1 = rd8(r4 + 16);
L_8065A36: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8065A38: cyc -= 2; r0 &= r1; NZ(r0);
L_8065A3A: cyc -= 2; CMP(r0, 0x0u);
L_8065A3C: cyc -= 2; if (fz) { pc = 0x8065A98u; goto out; }
L_8065A3E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8065A40: cyc -= 2; ADDS(r2, r2, 0x39u);
L_8065A42: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8065A44: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8065A46: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8065A48: cyc -= 2; ADDS(r6, r6, 0x58u);
L_8065A4A: cyc -= 2; CMP(r0, 0x2u);
L_8065A4C: cyc -= 2; if (!fz) goto L_8065A7C;
L_8065A4E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8065A50: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8065A52: cyc -= 2; w8(r4 + 12, r1);
L_8065A54: cyc -= 2; w8(r2 + 0, r0);
L_8065A56: cyc -= 2; r0 = rd8(r6 + 0);
L_8065A58: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8065A5A: cyc -= 2; CMP(r0, 0xCu);
L_8065A5C: cyc -= 2; if (!fz) goto L_8065A60;
L_8065A5E: cyc -= 2; r5 = 0x8u; NZ(r5);
L_8065A60: cyc -= 2; r1 = 0x3001160u;
L_8065A62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065A64: cyc -= 2; r14 = 0x8003A68u;
L_8065A66: cyc -= 2; { u32 t = r14 + 3060; r14 = 0x8065A69u; pc = t & ~1u; goto out; }
L_8065A68: cyc -= 2; r14 = 0x806EA6Cu;
L_8065A6A: cyc -= 2; { u32 t = r14 + 1400; r14 = 0x8065A6Du; pc = t & ~1u; goto out; }
L_8065A6C: cyc -= 2; ADDS(r5, r5, r0);
L_8065A6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065A70: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8065A72: cyc -= 2; r14 = 0x8003A76u;
L_8065A74: cyc -= 2; { u32 t = r14 + 2254; r14 = 0x8065A77u; pc = t & ~1u; goto out; }
L_8065A76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065A78: cyc -= 2; r14 = 0x806EA7Cu;
L_8065A7A: cyc -= 2; { u32 t = r14 + 220; r14 = 0x8065A7Du; pc = t & ~1u; goto out; }
L_8065A7C: cyc -= 2; r0 = 0x810FABCu;
L_8065A7E: cyc -= 2; r1 = rd8(r4 + 12);
L_8065A80: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8065A82: cyc -= 2; ADDS(r1, r1, r0);
L_8065A84: cyc -= 2; r1 = ldr32(r1 + 0);
L_8065A86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065A88: cyc -= 2; r14 = 0x8000A8Cu;
L_8065A8A: cyc -= 2; { u32 t = r14 + 1200; r14 = 0x8065A8Du; pc = t & ~1u; goto out; }
L_8065A8C: cyc -= 2; { pc = 0x8065AB2u; goto out; }
    pc = 0x8065A8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5027(void)
{
    REGS();
    switch (pc) {
    case 0x8065A98u: goto L_8065A98;
    case 0x8065A9Au: goto L_8065A9A;
    case 0x8065A9Cu: goto L_8065A9C;
    case 0x8065A9Eu: goto L_8065A9E;
    case 0x8065AA0u: goto L_8065AA0;
    case 0x8065AA2u: goto L_8065AA2;
    case 0x8065AA4u: goto L_8065AA4;
    case 0x8065AA6u: goto L_8065AA6;
    case 0x8065AA8u: goto L_8065AA8;
    case 0x8065AAAu: goto L_8065AAA;
    case 0x8065AACu: goto L_8065AAC;
    case 0x8065AAEu: goto L_8065AAE;
    case 0x8065AB0u: goto L_8065AB0;
    case 0x8065AB2u: goto L_8065AB2;
    case 0x8065AB4u: goto L_8065AB4;
    case 0x8065AB6u: goto L_8065AB6;
    case 0x8065AB8u: goto L_8065AB8;
    case 0x8065ABAu: goto L_8065ABA;
    case 0x8065ABCu: goto L_8065ABC;
    case 0x8065ABEu: goto L_8065ABE;
    case 0x8065AC0u: goto L_8065AC0;
    case 0x8065AC2u: goto L_8065AC2;
    case 0x8065AC4u: goto L_8065AC4;
    case 0x8065AC6u: goto L_8065AC6;
    default: goto bad;
    }
L_8065A98: cyc -= 2; r0 = 0x810FAB0u;
L_8065A9A: cyc -= 2; r1 = rd8(r4 + 12);
L_8065A9C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8065A9E: cyc -= 2; ADDS(r1, r1, r0);
L_8065AA0: cyc -= 2; r1 = ldr32(r1 + 0);
L_8065AA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065AA4: cyc -= 2; r14 = 0x8000AA8u;
L_8065AA6: cyc -= 2; { u32 t = r14 + 1172; r14 = 0x8065AA9u; pc = t & ~1u; goto out; }
L_8065AA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065AAA: cyc -= 2; r14 = 0x806DAAEu;
L_8065AAC: cyc -= 2; { u32 t = r14 + 3338; r14 = 0x8065AAFu; pc = t & ~1u; goto out; }
L_8065AAE: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8065AB0: cyc -= 2; ADDS(r6, r6, 0x58u);
L_8065AB2: cyc -= 2; r0 = rd8(r6 + 0);
L_8065AB4: cyc -= 2; CMP(r0, 0xCu);
L_8065AB6: cyc -= 2; if (!fz) { pc = 0x8065ACCu; goto out; }
L_8065AB8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8065ABA: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8065ABC: cyc -= 2; r1 = rd8(r2 + 0);
L_8065ABE: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8065AC0: cyc -= 2; SUBS(r0, 0u, r0);
L_8065AC2: cyc -= 2; r0 &= r1; NZ(r0);
L_8065AC4: cyc -= 2; w8(r2 + 0, r0);
L_8065AC6: cyc -= 2; { pc = 0x8065ADEu; goto out; }
    pc = 0x8065AC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5028(void)
{
    REGS();
    switch (pc) {
    case 0x8065ACCu: goto L_8065ACC;
    case 0x8065ACEu: goto L_8065ACE;
    case 0x8065AD0u: goto L_8065AD0;
    case 0x8065AD2u: goto L_8065AD2;
    case 0x8065AD4u: goto L_8065AD4;
    case 0x8065AD6u: goto L_8065AD6;
    case 0x8065AD8u: goto L_8065AD8;
    case 0x8065ADAu: goto L_8065ADA;
    case 0x8065ADCu: goto L_8065ADC;
    case 0x8065ADEu: goto L_8065ADE;
    case 0x8065AE0u: goto L_8065AE0;
    case 0x8065AE2u: goto L_8065AE2;
    case 0x8065AE4u: goto L_8065AE4;
    case 0x8065AE6u: goto L_8065AE6;
    case 0x8065AE8u: goto L_8065AE8;
    case 0x8065AEAu: goto L_8065AEA;
    case 0x8065AECu: goto L_8065AEC;
    case 0x8065AEEu: goto L_8065AEE;
    case 0x8065AF0u: goto L_8065AF0;
    case 0x8065AF2u: goto L_8065AF2;
    case 0x8065AF4u: goto L_8065AF4;
    case 0x8065AF6u: goto L_8065AF6;
    case 0x8065AF8u: goto L_8065AF8;
    case 0x8065AFAu: goto L_8065AFA;
    case 0x8065AFCu: goto L_8065AFC;
    case 0x8065AFEu: goto L_8065AFE;
    case 0x8065B00u: goto L_8065B00;
    case 0x8065B02u: goto L_8065B02;
    case 0x8065B04u: goto L_8065B04;
    case 0x8065B06u: goto L_8065B06;
    case 0x8065B08u: goto L_8065B08;
    case 0x8065B0Au: goto L_8065B0A;
    case 0x8065B0Cu: goto L_8065B0C;
    case 0x8065B0Eu: goto L_8065B0E;
    case 0x8065B10u: goto L_8065B10;
    default: goto bad;
    }
L_8065ACC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8065ACE: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8065AD0: cyc -= 2; r0 = rd8(r2 + 0);
L_8065AD2: cyc -= 2; r1 = 0x39u; NZ(r1);
L_8065AD4: cyc -= 2; SUBS(r1, 0u, r1);
L_8065AD6: cyc -= 2; r1 &= r0; NZ(r1);
L_8065AD8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8065ADA: cyc -= 2; r1 |= r0; NZ(r1);
L_8065ADC: cyc -= 2; w8(r2 + 0, r1);
L_8065ADE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8065AE0: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8065AE2: cyc -= 2; r1 = rd8(r2 + 0);
L_8065AE4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8065AE6: cyc -= 2; r0 &= r1; NZ(r0);
L_8065AE8: cyc -= 2; CMP(r0, 0x0u);
L_8065AEA: cyc -= 2; if (fz) goto L_8065B10;
L_8065AEC: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8065AEE: cyc -= 2; r0 &= r1; NZ(r0);
L_8065AF0: cyc -= 2; w8(r2 + 0, r0);
L_8065AF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065AF4: cyc -= 2; r1 = 0x3Du; NZ(r1);
L_8065AF6: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8065AF8: cyc -= 2; r14 = 0x80A1AFCu;
L_8065AFA: cyc -= 2; { u32 t = r14 + 1740; r14 = 0x8065AFDu; pc = t & ~1u; goto out; }
L_8065AFC: cyc -= 2; r4 = 0x810FAD0u;
L_8065AFE: cyc -= 2; r14 = 0x8000B02u;
L_8065B00: cyc -= 2; { u32 t = r14 + 918; r14 = 0x8065B03u; pc = t & ~1u; goto out; }
L_8065B02: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8065B04: cyc -= 2; r1 &= r0; NZ(r1);
L_8065B06: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8065B08: cyc -= 2; ADDS(r1, r1, r4);
L_8065B0A: cyc -= 2; r0 = ldr16(r1 + 0);
L_8065B0C: cyc -= 2; r14 = 0x80A1B10u;
L_8065B0E: cyc -= 2; { u32 t = r14 + 3952; r14 = 0x8065B11u; pc = t & ~1u; goto out; }
L_8065B10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065B12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5029(void)
{
    REGS();
    switch (pc) {
    case 0x8065B18u: goto L_8065B18;
    case 0x8065B1Au: goto L_8065B1A;
    case 0x8065B1Cu: goto L_8065B1C;
    case 0x8065B1Eu: goto L_8065B1E;
    case 0x8065B20u: goto L_8065B20;
    case 0x8065B22u: goto L_8065B22;
    case 0x8065B24u: goto L_8065B24;
    case 0x8065B26u: goto L_8065B26;
    case 0x8065B28u: goto L_8065B28;
    case 0x8065B2Au: goto L_8065B2A;
    case 0x8065B2Cu: goto L_8065B2C;
    case 0x8065B2Eu: goto L_8065B2E;
    case 0x8065B30u: goto L_8065B30;
    case 0x8065B32u: goto L_8065B32;
    case 0x8065B34u: goto L_8065B34;
    case 0x8065B36u: goto L_8065B36;
    case 0x8065B38u: goto L_8065B38;
    case 0x8065B3Au: goto L_8065B3A;
    case 0x8065B3Cu: goto L_8065B3C;
    case 0x8065B3Eu: goto L_8065B3E;
    case 0x8065B40u: goto L_8065B40;
    case 0x8065B42u: goto L_8065B42;
    case 0x8065B44u: goto L_8065B44;
    case 0x8065B46u: goto L_8065B46;
    case 0x8065B48u: goto L_8065B48;
    case 0x8065B4Au: goto L_8065B4A;
    case 0x8065B4Cu: goto L_8065B4C;
    case 0x8065B4Eu: goto L_8065B4E;
    case 0x8065B50u: goto L_8065B50;
    case 0x8065B52u: goto L_8065B52;
    case 0x8065B54u: goto L_8065B54;
    case 0x8065B56u: goto L_8065B56;
    case 0x8065B58u: goto L_8065B58;
    default: goto bad;
    }
L_8065B18: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8065B1A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8065B1C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8065B1E: cyc -= 2; r4 = rd8(r0 + 0);
L_8065B20: cyc -= 2; r2 = rd8(r5 + 30);
L_8065B22: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8065B24: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8065B26: cyc -= 2; r14 = 0x806EB2Au;
L_8065B28: cyc -= 2; { u32 t = r14 + 3702; r14 = 0x8065B2Bu; pc = t & ~1u; goto out; }
L_8065B2A: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8065B2C: cyc -= 2; r4 &= r0; NZ(r4);
L_8065B2E: cyc -= 2; CMP(r4, 0x0u);
L_8065B30: cyc -= 2; if (fz) goto L_8065B3E;
L_8065B32: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8065B34: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8065B36: cyc -= 2; r2 = 0x16u; NZ(r2);
L_8065B38: cyc -= 2; r14 = 0x806EB3Cu;
L_8065B3A: cyc -= 2; { u32 t = r14 + 3684; r14 = 0x8065B3Du; pc = t & ~1u; goto out; }
L_8065B3C: cyc -= 2; goto L_8065B48;
L_8065B3E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8065B40: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8065B42: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_8065B44: cyc -= 2; r14 = 0x806EB48u;
L_8065B46: cyc -= 2; { u32 t = r14 + 3672; r14 = 0x8065B49u; pc = t & ~1u; goto out; }
L_8065B48: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8065B4A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8065B4C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8065B4E: cyc -= 2; r14 = 0x806EB52u;
L_8065B50: cyc -= 2; { u32 t = r14 + 3702; r14 = 0x8065B53u; pc = t & ~1u; goto out; }
L_8065B52: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8065B54: cyc -= 2; r14 = 0x806EB58u;
L_8065B56: cyc -= 2; { u32 t = r14 + 3828; r14 = 0x8065B59u; pc = t & ~1u; goto out; }
L_8065B58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065B5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5030(void)
{
    REGS();
    switch (pc) {
    case 0x8065B5Cu: goto L_8065B5C;
    case 0x8065B5Eu: goto L_8065B5E;
    case 0x8065B60u: goto L_8065B60;
    case 0x8065B62u: goto L_8065B62;
    case 0x8065B64u: goto L_8065B64;
    case 0x8065B66u: goto L_8065B66;
    case 0x8065B68u: goto L_8065B68;
    case 0x8065B6Au: goto L_8065B6A;
    case 0x8065B6Cu: goto L_8065B6C;
    case 0x8065B6Eu: goto L_8065B6E;
    case 0x8065B70u: goto L_8065B70;
    case 0x8065B72u: goto L_8065B72;
    case 0x8065B74u: goto L_8065B74;
    case 0x8065B76u: goto L_8065B76;
    case 0x8065B78u: goto L_8065B78;
    case 0x8065B7Au: goto L_8065B7A;
    case 0x8065B7Cu: goto L_8065B7C;
    case 0x8065B7Eu: goto L_8065B7E;
    case 0x8065B80u: goto L_8065B80;
    case 0x8065B82u: goto L_8065B82;
    default: goto bad;
    }
L_8065B5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065B5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065B60: cyc -= 2; r1 = 0x810FAA4u;
L_8065B62: cyc -= 2; r14 = 0x806EB66u;
L_8065B64: cyc -= 2; { u32 t = r14 + 3270; r14 = 0x8065B67u; pc = t & ~1u; goto out; }
L_8065B66: cyc -= 2; CMP(r0, 0x0u);
L_8065B68: cyc -= 2; if (fz) goto L_8065B82;
L_8065B6A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8065B6C: cyc -= 2; w8(r4 + 12, r0);
L_8065B6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065B70: cyc -= 2; r14 = 0x801DB74u;
L_8065B72: cyc -= 2; { u32 t = r14 + 3624; r14 = 0x8065B75u; pc = t & ~1u; goto out; }
L_8065B74: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8065B76: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8065B78: cyc -= 2; w8(r1 + 0, r0);
L_8065B7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065B7C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8065B7E: cyc -= 2; r14 = 0x8003B82u;
L_8065B80: cyc -= 2; { u32 t = r14 + 1986; r14 = 0x8065B83u; pc = t & ~1u; goto out; }
L_8065B82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065B84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5031(void)
{
    REGS();
    switch (pc) {
    case 0x8065B88u: goto L_8065B88;
    case 0x8065B8Au: goto L_8065B8A;
    case 0x8065B8Cu: goto L_8065B8C;
    case 0x8065B8Eu: goto L_8065B8E;
    case 0x8065B90u: goto L_8065B90;
    case 0x8065B92u: goto L_8065B92;
    case 0x8065B94u: goto L_8065B94;
    case 0x8065B96u: goto L_8065B96;
    case 0x8065B98u: goto L_8065B98;
    case 0x8065B9Au: goto L_8065B9A;
    case 0x8065B9Cu: goto L_8065B9C;
    case 0x8065B9Eu: goto L_8065B9E;
    case 0x8065BA0u: goto L_8065BA0;
    case 0x8065BA2u: goto L_8065BA2;
    case 0x8065BA4u: goto L_8065BA4;
    case 0x8065BA6u: goto L_8065BA6;
    case 0x8065BA8u: goto L_8065BA8;
    case 0x8065BAAu: goto L_8065BAA;
    case 0x8065BACu: goto L_8065BAC;
    case 0x8065BAEu: goto L_8065BAE;
    case 0x8065BB0u: goto L_8065BB0;
    case 0x8065BB2u: goto L_8065BB2;
    case 0x8065BB4u: goto L_8065BB4;
    case 0x8065BB6u: goto L_8065BB6;
    case 0x8065BB8u: goto L_8065BB8;
    case 0x8065BBAu: goto L_8065BBA;
    case 0x8065BBCu: goto L_8065BBC;
    case 0x8065BBEu: goto L_8065BBE;
    case 0x8065BC0u: goto L_8065BC0;
    case 0x8065BC2u: goto L_8065BC2;
    case 0x8065BC4u: goto L_8065BC4;
    case 0x8065BC6u: goto L_8065BC6;
    case 0x8065BC8u: goto L_8065BC8;
    case 0x8065BCAu: goto L_8065BCA;
    case 0x8065BCCu: goto L_8065BCC;
    case 0x8065BCEu: goto L_8065BCE;
    case 0x8065BD0u: goto L_8065BD0;
    case 0x8065BD2u: goto L_8065BD2;
    case 0x8065BD4u: goto L_8065BD4;
    case 0x8065BD6u: goto L_8065BD6;
    case 0x8065BD8u: goto L_8065BD8;
    case 0x8065BDAu: goto L_8065BDA;
    case 0x8065BDCu: goto L_8065BDC;
    default: goto bad;
    }
L_8065B88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065B8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065B8C: cyc -= 2; r1 = 0x28u; NZ(r1);
L_8065B8E: cyc -= 2; r2 = 0x28u; NZ(r2);
L_8065B90: cyc -= 2; r14 = 0x806DB94u;
L_8065B92: cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8065B95u; pc = t & ~1u; goto out; }
L_8065B94: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8065B96: cyc -= 2; CMP(r1, 0x0u);
L_8065B98: cyc -= 2; if (fn == fv) goto L_8065B9E;
L_8065B9A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8065B9C: cyc -= 2; goto L_8065BB4;
L_8065B9E: cyc -= 2; r0 = rd8(r4 + 15);
L_8065BA0: cyc -= 2; CMP(r0, 0x0u);
L_8065BA2: cyc -= 2; if (!fz) goto L_8065BAA;
L_8065BA4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8065BA6: cyc -= 2; w8(r4 + 15, r0);
L_8065BA8: cyc -= 2; goto L_8065BB4;
L_8065BAA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8065BAC: cyc -= 2; w8(r4 + 15, r0);
L_8065BAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065BB0: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8065BB2: cyc -= 2; r1 = rd8(r0 + 0);
L_8065BB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065BB6: cyc -= 2; r14 = 0x806DBBAu;
L_8065BB8: cyc -= 2; { u32 t = r14 + 3838; r14 = 0x8065BBBu; pc = t & ~1u; goto out; }
L_8065BBA: cyc -= 2; CMP(r0, 0x0u);
L_8065BBC: cyc -= 2; if (!fz) goto L_8065BC4;
L_8065BBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065BC0: cyc -= 2; r14 = 0x8003BC4u;
L_8065BC2: cyc -= 2; { u32 t = r14 + 1932; r14 = 0x8065BC5u; pc = t & ~1u; goto out; }
L_8065BC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065BC6: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8065BC8: cyc -= 2; r0 = rd8(r0 + 0);
L_8065BCA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8065BCC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8065BCE: cyc -= 2; CMP(r0, 0x0u);
L_8065BD0: cyc -= 2; if (fz) goto L_8065BDC;
L_8065BD2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8065BD4: cyc -= 2; w8(r4 + 12, r0);
L_8065BD6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8065BD8: cyc -= 2; r14 = 0x8055BDCu;
L_8065BDA: cyc -= 2; { u32 t = r14 + 796; r14 = 0x8065BDDu; pc = t & ~1u; goto out; }
L_8065BDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065BDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5032(void)
{
    REGS();
    switch (pc) {
    case 0x8065BE0u: goto L_8065BE0;
    case 0x8065BE2u: goto L_8065BE2;
    case 0x8065BE4u: goto L_8065BE4;
    default: goto bad;
    }
L_8065BE0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8065BE2: cyc -= 2; w8(r0 + 12, r1);
L_8065BE4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8065BE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5033(void)
{
    REGS();
    switch (pc) {
    case 0x8065BE8u: goto L_8065BE8;
    case 0x8065BEAu: goto L_8065BEA;
    case 0x8065BECu: goto L_8065BEC;
    case 0x8065BEEu: goto L_8065BEE;
    case 0x8065BF0u: goto L_8065BF0;
    case 0x8065BF2u: goto L_8065BF2;
    case 0x8065BF4u: goto L_8065BF4;
    case 0x8065BF6u: goto L_8065BF6;
    case 0x8065BF8u: goto L_8065BF8;
    case 0x8065BFAu: goto L_8065BFA;
    case 0x8065BFCu: goto L_8065BFC;
    case 0x8065BFEu: goto L_8065BFE;
    case 0x8065C00u: goto L_8065C00;
    case 0x8065C02u: goto L_8065C02;
    case 0x8065C04u: goto L_8065C04;
    case 0x8065C06u: goto L_8065C06;
    case 0x8065C08u: goto L_8065C08;
    case 0x8065C0Au: goto L_8065C0A;
    case 0x8065C0Cu: goto L_8065C0C;
    case 0x8065C0Eu: goto L_8065C0E;
    case 0x8065C10u: goto L_8065C10;
    case 0x8065C12u: goto L_8065C12;
    case 0x8065C14u: goto L_8065C14;
    case 0x8065C16u: goto L_8065C16;
    case 0x8065C18u: goto L_8065C18;
    default: goto bad;
    }
L_8065BE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065BEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065BEC: cyc -= 2; r1 = 0x810FAA4u;
L_8065BEE: cyc -= 2; r14 = 0x806EBF2u;
L_8065BF0: cyc -= 2; { u32 t = r14 + 3130; r14 = 0x8065BF3u; pc = t & ~1u; goto out; }
L_8065BF2: cyc -= 2; CMP(r0, 0x0u);
L_8065BF4: cyc -= 2; if (fz) goto L_8065C18;
L_8065BF6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8065BF8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8065BFA: cyc -= 2; w8(r4 + 12, r0);
L_8065BFC: cyc -= 2; r1 = rd8(r4 + 24);
L_8065BFE: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8065C00: cyc -= 2; r0 &= r1; NZ(r0);
L_8065C02: cyc -= 2; r0 |= r2; NZ(r0);
L_8065C04: cyc -= 2; w8(r4 + 24, r0);
L_8065C06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065C08: cyc -= 2; r14 = 0x801DC0Cu;
L_8065C0A: cyc -= 2; { u32 t = r14 + 3472; r14 = 0x8065C0Du; pc = t & ~1u; goto out; }
L_8065C0C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8065C0E: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8065C10: cyc -= 2; w8(r1 + 0, r0);
L_8065C12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065C14: cyc -= 2; r14 = 0x807CC18u;
L_8065C16: cyc -= 2; { u32 t = r14 + 2908; r14 = 0x8065C19u; pc = t & ~1u; goto out; }
L_8065C18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065C1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5034(void)
{
    REGS();
    switch (pc) {
    case 0x8065C20u: goto L_8065C20;
    case 0x8065C22u: goto L_8065C22;
    case 0x8065C24u: goto L_8065C24;
    case 0x8065C26u: goto L_8065C26;
    case 0x8065C28u: goto L_8065C28;
    default: goto bad;
    }
L_8065C20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8065C22: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8065C24: cyc -= 2; r14 = 0x807CC28u;
L_8065C26: cyc -= 2; { u32 t = r14 + 2960; r14 = 0x8065C29u; pc = t & ~1u; goto out; }
L_8065C28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065C2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5035(void)
{
    REGS();
    switch (pc) {
    case 0x8065C2Cu: goto L_8065C2C;
    case 0x8065C2Eu: goto L_8065C2E;
    case 0x8065C30u: goto L_8065C30;
    case 0x8065C32u: goto L_8065C32;
    case 0x8065C34u: goto L_8065C34;
    case 0x8065C36u: goto L_8065C36;
    case 0x8065C38u: goto L_8065C38;
    case 0x8065C3Au: goto L_8065C3A;
    case 0x8065C3Cu: goto L_8065C3C;
    case 0x8065C3Eu: goto L_8065C3E;
    case 0x8065C40u: goto L_8065C40;
    case 0x8065C42u: goto L_8065C42;
    case 0x8065C44u: goto L_8065C44;
    case 0x8065C46u: goto L_8065C46;
    case 0x8065C48u: goto L_8065C48;
    case 0x8065C4Au: goto L_8065C4A;
    case 0x8065C4Cu: goto L_8065C4C;
    case 0x8065C4Eu: goto L_8065C4E;
    case 0x8065C50u: goto L_8065C50;
    case 0x8065C52u: goto L_8065C52;
    case 0x8065C54u: goto L_8065C54;
    case 0x8065C56u: goto L_8065C56;
    case 0x8065C58u: goto L_8065C58;
    case 0x8065C5Au: goto L_8065C5A;
    case 0x8065C5Cu: goto L_8065C5C;
    case 0x8065C5Eu: goto L_8065C5E;
    case 0x8065C60u: goto L_8065C60;
    case 0x8065C62u: goto L_8065C62;
    case 0x8065C64u: goto L_8065C64;
    case 0x8065C66u: goto L_8065C66;
    case 0x8065C68u: goto L_8065C68;
    case 0x8065C6Au: goto L_8065C6A;
    case 0x8065C6Cu: goto L_8065C6C;
    default: goto bad;
    }
L_8065C2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065C2E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065C30: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8065C32: cyc -= 2; r0 = rd8(r0 + 0);
L_8065C34: cyc -= 2; CMP(r0, 0xCu);
L_8065C36: cyc -= 2; if (!fz) goto L_8065C64;
L_8065C38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065C3A: cyc -= 2; r14 = 0x8003C3Eu;
L_8065C3C: cyc -= 2; { u32 t = r14 + 1810; r14 = 0x8065C3Fu; pc = t & ~1u; goto out; }
L_8065C3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065C40: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8065C42: cyc -= 2; r1 = rd8(r0 + 0);
L_8065C44: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8065C46: cyc -= 2; r0 &= r1; NZ(r0);
L_8065C48: cyc -= 2; CMP(r0, 0x0u);
L_8065C4A: cyc -= 2; if (fz) goto L_8065C6C;
L_8065C4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065C4E: cyc -= 2; r14 = 0x806DC52u;
L_8065C50: cyc -= 2; { u32 t = r14 + 2994; r14 = 0x8065C53u; pc = t & ~1u; goto out; }
L_8065C52: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8065C54: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8065C56: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8065C58: cyc -= 2; w16(r1 + 0, r0);
L_8065C5A: cyc -= 2; r1 = ldr16(r1 + 0);
L_8065C5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065C5E: cyc -= 2; r14 = 0x8003C62u;
L_8065C60: cyc -= 2; { u32 t = r14 + 1762; r14 = 0x8065C63u; pc = t & ~1u; goto out; }
L_8065C62: cyc -= 2; goto L_8065C6C;
L_8065C64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065C66: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8065C68: cyc -= 2; r14 = 0x807CC6Cu;
L_8065C6A: cyc -= 2; { u32 t = r14 + 2892; r14 = 0x8065C6Du; pc = t & ~1u; goto out; }
L_8065C6C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065C6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5036(void)
{
    REGS();
    switch (pc) {
    case 0x8065C70u: goto L_8065C70;
    case 0x8065C72u: goto L_8065C72;
    case 0x8065C74u: goto L_8065C74;
    case 0x8065C76u: goto L_8065C76;
    case 0x8065C78u: goto L_8065C78;
    case 0x8065C7Au: goto L_8065C7A;
    case 0x8065C7Cu: goto L_8065C7C;
    case 0x8065C7Eu: goto L_8065C7E;
    case 0x8065C80u: goto L_8065C80;
    case 0x8065C82u: goto L_8065C82;
    case 0x8065C84u: goto L_8065C84;
    case 0x8065C86u: goto L_8065C86;
    case 0x8065C88u: goto L_8065C88;
    case 0x8065C8Au: goto L_8065C8A;
    case 0x8065C8Cu: goto L_8065C8C;
    case 0x8065C8Eu: goto L_8065C8E;
    case 0x8065C90u: goto L_8065C90;
    case 0x8065C92u: goto L_8065C92;
    case 0x8065C94u: goto L_8065C94;
    case 0x8065C96u: goto L_8065C96;
    case 0x8065C98u: goto L_8065C98;
    default: goto bad;
    }
L_8065C70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065C72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065C74: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8065C76: cyc -= 2; r14 = 0x807CC7Au;
L_8065C78: cyc -= 2; { u32 t = r14 + 2902; r14 = 0x8065C7Bu; pc = t & ~1u; goto out; }
L_8065C7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065C7C: cyc -= 2; r14 = 0x807CC80u;
L_8065C7E: cyc -= 2; { u32 t = r14 + 2952; r14 = 0x8065C81u; pc = t & ~1u; goto out; }
L_8065C80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065C82: cyc -= 2; r14 = 0x8003C86u;
L_8065C84: cyc -= 2; { u32 t = r14 + 1738; r14 = 0x8065C87u; pc = t & ~1u; goto out; }
L_8065C86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8065C88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065C8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065C8C: cyc -= 2; r14 = 0x806DC90u;
L_8065C8E: cyc -= 2; { u32 t = r14 + 3832; r14 = 0x8065C91u; pc = t & ~1u; goto out; }
L_8065C90: cyc -= 2; CMP(r0, 0x0u);
L_8065C92: cyc -= 2; if (fz) goto L_8065C98;
L_8065C94: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8065C96: cyc -= 2; w8(r4 + 12, r0);
L_8065C98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065C9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5037(void)
{
    REGS();
    switch (pc) {
    case 0x8065C9Cu: goto L_8065C9C;
    case 0x8065C9Eu: goto L_8065C9E;
    case 0x8065CA0u: goto L_8065CA0;
    case 0x8065CA2u: goto L_8065CA2;
    case 0x8065CA4u: goto L_8065CA4;
    case 0x8065CA6u: goto L_8065CA6;
    case 0x8065CA8u: goto L_8065CA8;
    case 0x8065CAAu: goto L_8065CAA;
    case 0x8065CACu: goto L_8065CAC;
    case 0x8065CAEu: goto L_8065CAE;
    case 0x8065CB0u: goto L_8065CB0;
    case 0x8065CB2u: goto L_8065CB2;
    case 0x8065CB4u: goto L_8065CB4;
    case 0x8065CB6u: goto L_8065CB6;
    case 0x8065CB8u: goto L_8065CB8;
    default: goto bad;
    }
L_8065C9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8065C9E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8065CA0: cyc -= 2; r0 = 0x2002A40u;
L_8065CA2: cyc -= 2; r0 = rd8(r0 + 8);
L_8065CA4: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8065CA6: cyc -= 2; CMP(r0, 0x0u);
L_8065CA8: cyc -= 2; if (fn == fv) goto L_8065CAC;
L_8065CAA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8065CAC: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8065CAE: cyc -= 2; r0 = 0x810FAE0u;
L_8065CB0: cyc -= 2; ADDS(r1, r1, r0);
L_8065CB2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8065CB4: cyc -= 2; r14 = 0x806DCB8u;
L_8065CB6: cyc -= 2; { u32 t = r14 + 3892; r14 = 0x8065CB9u; pc = t & ~1u; goto out; }
L_8065CB8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065CBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5038(void)
{
    REGS();
    switch (pc) {
    case 0x8065CC4u: goto L_8065CC4;
    default: goto bad;
    }
L_8065CC4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8065CC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5039(void)
{
    REGS();
    switch (pc) {
    case 0x8065CC8u: goto L_8065CC8;
    case 0x8065CCAu: goto L_8065CCA;
    case 0x8065CCCu: goto L_8065CCC;
    case 0x8065CCEu: goto L_8065CCE;
    case 0x8065CD0u: goto L_8065CD0;
    case 0x8065CD2u: goto L_8065CD2;
    case 0x8065CD4u: goto L_8065CD4;
    case 0x8065CD6u: goto L_8065CD6;
    case 0x8065CD8u: goto L_8065CD8;
    case 0x8065CDAu: goto L_8065CDA;
    case 0x8065CDCu: goto L_8065CDC;
    case 0x8065CDEu: goto L_8065CDE;
    default: goto bad;
    }
L_8065CC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065CCA: cyc -= 2; r4 = 0x810FB20u;
L_8065CCC: cyc -= 2; r14 = 0x8000CD0u;
L_8065CCE: cyc -= 2; { u32 t = r14 + 456; r14 = 0x8065CD1u; pc = t & ~1u; goto out; }
L_8065CD0: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8065CD2: cyc -= 2; r1 &= r0; NZ(r1);
L_8065CD4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8065CD6: cyc -= 2; ADDS(r1, r1, r4);
L_8065CD8: cyc -= 2; r0 = ldr16(r1 + 0);
L_8065CDA: cyc -= 2; r14 = 0x80A1CDEu;
L_8065CDC: cyc -= 2; { u32 t = r14 + 3490; r14 = 0x8065CDFu; pc = t & ~1u; goto out; }
L_8065CDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065CE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5040(void)
{
    REGS();
    switch (pc) {
    case 0x8065CE4u: goto L_8065CE4;
    case 0x8065CE6u: goto L_8065CE6;
    case 0x8065CE8u: goto L_8065CE8;
    case 0x8065CEAu: goto L_8065CEA;
    case 0x8065CECu: goto L_8065CEC;
    case 0x8065CEEu: goto L_8065CEE;
    case 0x8065CF0u: goto L_8065CF0;
    default: goto bad;
    }
L_8065CE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8065CE6: cyc -= 2; r3 = 0x810FB30u;
L_8065CE8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8065CEA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8065CEC: cyc -= 2; r14 = 0x8077CF0u;
L_8065CEE: cyc -= 2; { u32 t = r14 + 1420; r14 = 0x8065CF1u; pc = t & ~1u; goto out; }
L_8065CF0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065CF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5041(void)
{
    REGS();
    switch (pc) {
    case 0x8065CF8u: goto L_8065CF8;
    case 0x8065CFAu: goto L_8065CFA;
    case 0x8065CFCu: goto L_8065CFC;
    case 0x8065CFEu: goto L_8065CFE;
    case 0x8065D00u: goto L_8065D00;
    case 0x8065D02u: goto L_8065D02;
    case 0x8065D04u: goto L_8065D04;
    default: goto bad;
    }
L_8065CF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8065CFA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8065CFC: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8065CFE: cyc -= 2; r1 = rd8(r1 + 0);
L_8065D00: cyc -= 2; r14 = 0x8077D04u;
L_8065D02: cyc -= 2; { u32 t = r14 + 1196; r14 = 0x8065D05u; pc = t & ~1u; goto out; }
L_8065D04: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065D06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5042(void)
{
    REGS();
    switch (pc) {
    case 0x8065D08u: goto L_8065D08;
    case 0x8065D0Au: goto L_8065D0A;
    case 0x8065D0Cu: goto L_8065D0C;
    case 0x8065D0Eu: goto L_8065D0E;
    case 0x8065D10u: goto L_8065D10;
    case 0x8065D12u: goto L_8065D12;
    case 0x8065D14u: goto L_8065D14;
    case 0x8065D16u: goto L_8065D16;
    case 0x8065D18u: goto L_8065D18;
    case 0x8065D1Au: goto L_8065D1A;
    case 0x8065D1Cu: goto L_8065D1C;
    case 0x8065D1Eu: goto L_8065D1E;
    case 0x8065D20u: goto L_8065D20;
    case 0x8065D22u: goto L_8065D22;
    case 0x8065D24u: goto L_8065D24;
    case 0x8065D26u: goto L_8065D26;
    case 0x8065D28u: goto L_8065D28;
    case 0x8065D2Au: goto L_8065D2A;
    case 0x8065D2Cu: goto L_8065D2C;
    case 0x8065D2Eu: goto L_8065D2E;
    case 0x8065D30u: goto L_8065D30;
    case 0x8065D32u: goto L_8065D32;
    case 0x8065D34u: goto L_8065D34;
    case 0x8065D36u: goto L_8065D36;
    case 0x8065D38u: goto L_8065D38;
    case 0x8065D3Au: goto L_8065D3A;
    default: goto bad;
    }
L_8065D08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065D0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065D0C: cyc -= 2; r0 = rd8(r4 + 12);
L_8065D0E: cyc -= 2; CMP(r0, 0x0u);
L_8065D10: cyc -= 2; if (!fz) { pc = 0x8065D40u; goto out; }
L_8065D12: cyc -= 2; r1 = 0x810FAA4u;
L_8065D14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065D16: cyc -= 2; r14 = 0x806ED1Au;
L_8065D18: cyc -= 2; { u32 t = r14 + 2834; r14 = 0x8065D1Bu; pc = t & ~1u; goto out; }
L_8065D1A: cyc -= 2; CMP(r0, 0x0u);
L_8065D1C: cyc -= 2; if (fz) { pc = 0x8065D46u; goto out; }
L_8065D1E: cyc -= 2; r0 = rd8(r4 + 12);
L_8065D20: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8065D22: cyc -= 2; w8(r4 + 12, r0);
L_8065D24: cyc -= 2; r1 = rd8(r4 + 24);
L_8065D26: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8065D28: cyc -= 2; SUBS(r0, 0u, r0);
L_8065D2A: cyc -= 2; r0 &= r1; NZ(r0);
L_8065D2C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8065D2E: cyc -= 2; r0 |= r1; NZ(r0);
L_8065D30: cyc -= 2; w8(r4 + 24, r0);
L_8065D32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065D34: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8065D36: cyc -= 2; r14 = 0x8003D3Au;
L_8065D38: cyc -= 2; { u32 t = r14 + 1546; r14 = 0x8065D3Bu; pc = t & ~1u; goto out; }
L_8065D3A: cyc -= 2; { pc = 0x8065D46u; goto out; }
    pc = 0x8065D3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5043(void)
{
    REGS();
    switch (pc) {
    case 0x8065D40u: goto L_8065D40;
    case 0x8065D42u: goto L_8065D42;
    case 0x8065D44u: goto L_8065D44;
    case 0x8065D46u: goto L_8065D46;
    case 0x8065D48u: goto L_8065D48;
    case 0x8065D4Au: goto L_8065D4A;
    case 0x8065D4Cu: goto L_8065D4C;
    case 0x8065D4Eu: goto L_8065D4E;
    case 0x8065D50u: goto L_8065D50;
    case 0x8065D52u: goto L_8065D52;
    case 0x8065D54u: goto L_8065D54;
    case 0x8065D56u: goto L_8065D56;
    case 0x8065D58u: goto L_8065D58;
    case 0x8065D5Au: goto L_8065D5A;
    case 0x8065D5Cu: goto L_8065D5C;
    case 0x8065D5Eu: goto L_8065D5E;
    case 0x8065D60u: goto L_8065D60;
    case 0x8065D62u: goto L_8065D62;
    default: goto bad;
    }
L_8065D40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065D42: cyc -= 2; r14 = 0x8003D46u;
L_8065D44: cyc -= 2; { u32 t = r14 + 1546; r14 = 0x8065D47u; pc = t & ~1u; goto out; }
L_8065D46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8065D48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065D4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065D4C: cyc -= 2; r1 = 0x810FC18u;
L_8065D4E: cyc -= 2; r0 = rd8(r4 + 12);
L_8065D50: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8065D52: cyc -= 2; ADDS(r0, r0, r1);
L_8065D54: cyc -= 2; r1 = ldr32(r0 + 0);
L_8065D56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065D58: cyc -= 2; r14 = 0x8000D5Cu;
L_8065D5A: cyc -= 2; { u32 t = r14 + 480; r14 = 0x8065D5Du; pc = t & ~1u; goto out; }
L_8065D5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065D5E: cyc -= 2; r14 = 0x806DD62u;
L_8065D60: cyc -= 2; { u32 t = r14 + 2646; r14 = 0x8065D63u; pc = t & ~1u; goto out; }
L_8065D62: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065D64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5044(void)
{
    REGS();
    switch (pc) {
    case 0x8065D68u: goto L_8065D68;
    case 0x8065D6Au: goto L_8065D6A;
    case 0x8065D6Cu: goto L_8065D6C;
    case 0x8065D6Eu: goto L_8065D6E;
    case 0x8065D70u: goto L_8065D70;
    case 0x8065D72u: goto L_8065D72;
    case 0x8065D74u: goto L_8065D74;
    case 0x8065D76u: goto L_8065D76;
    case 0x8065D78u: goto L_8065D78;
    case 0x8065D7Au: goto L_8065D7A;
    case 0x8065D7Cu: goto L_8065D7C;
    case 0x8065D7Eu: goto L_8065D7E;
    case 0x8065D80u: goto L_8065D80;
    case 0x8065D82u: goto L_8065D82;
    case 0x8065D84u: goto L_8065D84;
    case 0x8065D86u: goto L_8065D86;
    case 0x8065D88u: goto L_8065D88;
    case 0x8065D8Au: goto L_8065D8A;
    case 0x8065D8Cu: goto L_8065D8C;
    case 0x8065D8Eu: goto L_8065D8E;
    case 0x8065D90u: goto L_8065D90;
    case 0x8065D92u: goto L_8065D92;
    case 0x8065D94u: goto L_8065D94;
    case 0x8065D96u: goto L_8065D96;
    case 0x8065D98u: goto L_8065D98;
    case 0x8065D9Au: goto L_8065D9A;
    case 0x8065D9Cu: goto L_8065D9C;
    case 0x8065D9Eu: goto L_8065D9E;
    case 0x8065DA0u: goto L_8065DA0;
    case 0x8065DA2u: goto L_8065DA2;
    case 0x8065DA4u: goto L_8065DA4;
    case 0x8065DA6u: goto L_8065DA6;
    case 0x8065DA8u: goto L_8065DA8;
    case 0x8065DAAu: goto L_8065DAA;
    case 0x8065DACu: goto L_8065DAC;
    case 0x8065DAEu: goto L_8065DAE;
    case 0x8065DB0u: goto L_8065DB0;
    case 0x8065DB2u: goto L_8065DB2;
    case 0x8065DB4u: goto L_8065DB4;
    case 0x8065DB6u: goto L_8065DB6;
    case 0x8065DB8u: goto L_8065DB8;
    case 0x8065DBAu: goto L_8065DBA;
    case 0x8065DBCu: goto L_8065DBC;
    case 0x8065DBEu: goto L_8065DBE;
    case 0x8065DC0u: goto L_8065DC0;
    case 0x8065DC2u: goto L_8065DC2;
    default: goto bad;
    }
L_8065D68: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8065D6A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8065D6C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8065D6E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8065D70: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8065D72: cyc -= 2; w8(r5 + 12, r0);
L_8065D74: cyc -= 2; w8(r5 + 13, r4);
L_8065D76: cyc -= 2; r1 = rd8(r5 + 24);
L_8065D78: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8065D7A: cyc -= 2; r0 &= r1; NZ(r0);
L_8065D7C: cyc -= 2; r0 |= r2; NZ(r0);
L_8065D7E: cyc -= 2; w8(r5 + 24, r0);
L_8065D80: cyc -= 2; r0 = rd8(r5 + 10);
L_8065D82: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8065D84: cyc -= 2; w8(r5 + 20, r0);
L_8065D86: cyc -= 2; r1 = rd8(r5 + 10);
L_8065D88: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8065D8A: cyc -= 2; r14 = 0x8003D8Eu;
L_8065D8C: cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8065D8Fu; pc = t & ~1u; goto out; }
L_8065D8E: cyc -= 2; r0 = ldr16(r5 + 46);
L_8065D90: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8065D92: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_8065D94: cyc -= 2; w16(r1 + 0, r0);
L_8065D96: cyc -= 2; r1 = ldr16(r5 + 50);
L_8065D98: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8065D9A: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8065D9C: cyc -= 2; w16(r0 + 0, r1);
L_8065D9E: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8065DA0: cyc -= 2; w16(r0 + 0, r4);
L_8065DA2: cyc -= 2; r0 = rd8(r5 + 14);
L_8065DA4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8065DA6: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8065DA8: cyc -= 2; w16(r1 + 0, r0);
L_8065DAA: cyc -= 2; r0 = 0x3001160u;
L_8065DAC: cyc -= 2; w32(r5 + 80, r0);
L_8065DAE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8065DB0: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8065DB2: cyc -= 2; w16(r0 + 0, r4);
L_8065DB4: cyc -= 2; r1 = ldr32(r5 + 80);
L_8065DB6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8065DB8: cyc -= 2; r14 = 0x8065DBCu;
L_8065DBA: cyc -= 2; { u32 t = r14 + 324; r14 = 0x8065DBDu; pc = t & ~1u; goto out; }
L_8065DBC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8065DBE: cyc -= 2; r14 = 0x8077DC2u;
L_8065DC0: cyc -= 2; { u32 t = r14 + 994; r14 = 0x8065DC3u; pc = t & ~1u; goto out; }
L_8065DC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065DC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5045(void)
{
    REGS();
    switch (pc) {
    case 0x8065DC8u: goto L_8065DC8;
    case 0x8065DCAu: goto L_8065DCA;
    case 0x8065DCCu: goto L_8065DCC;
    case 0x8065DCEu: goto L_8065DCE;
    case 0x8065DD0u: goto L_8065DD0;
    case 0x8065DD2u: goto L_8065DD2;
    case 0x8065DD4u: goto L_8065DD4;
    case 0x8065DD6u: goto L_8065DD6;
    case 0x8065DD8u: goto L_8065DD8;
    case 0x8065DDAu: goto L_8065DDA;
    case 0x8065DDCu: goto L_8065DDC;
    case 0x8065DDEu: goto L_8065DDE;
    case 0x8065DE0u: goto L_8065DE0;
    case 0x8065DE2u: goto L_8065DE2;
    case 0x8065DE4u: goto L_8065DE4;
    case 0x8065DE6u: goto L_8065DE6;
    case 0x8065DE8u: goto L_8065DE8;
    case 0x8065DEAu: goto L_8065DEA;
    case 0x8065DECu: goto L_8065DEC;
    case 0x8065DEEu: goto L_8065DEE;
    case 0x8065DF0u: goto L_8065DF0;
    case 0x8065DF2u: goto L_8065DF2;
    case 0x8065DF4u: goto L_8065DF4;
    case 0x8065DF6u: goto L_8065DF6;
    case 0x8065DF8u: goto L_8065DF8;
    case 0x8065DFAu: goto L_8065DFA;
    case 0x8065DFCu: goto L_8065DFC;
    case 0x8065DFEu: goto L_8065DFE;
    case 0x8065E00u: goto L_8065E00;
    case 0x8065E02u: goto L_8065E02;
    case 0x8065E04u: goto L_8065E04;
    case 0x8065E06u: goto L_8065E06;
    case 0x8065E08u: goto L_8065E08;
    case 0x8065E0Au: goto L_8065E0A;
    case 0x8065E0Cu: goto L_8065E0C;
    case 0x8065E0Eu: goto L_8065E0E;
    case 0x8065E10u: goto L_8065E10;
    case 0x8065E12u: goto L_8065E12;
    case 0x8065E14u: goto L_8065E14;
    case 0x8065E16u: goto L_8065E16;
    case 0x8065E18u: goto L_8065E18;
    case 0x8065E1Au: goto L_8065E1A;
    case 0x8065E1Cu: goto L_8065E1C;
    case 0x8065E1Eu: goto L_8065E1E;
    case 0x8065E20u: goto L_8065E20;
    case 0x8065E22u: goto L_8065E22;
    default: goto bad;
    }
L_8065DC8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8065DCA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065DCC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8065DCE: cyc -= 2; ADDS(r1, r1, 0x39u);
L_8065DD0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8065DD2: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8065DD4: cyc -= 2; CMP(r0, 0x0u);
L_8065DD6: cyc -= 2; if (fz) { pc = 0x8065E28u; goto out; }
L_8065DD8: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8065DDA: cyc -= 2; w8(r1 + 0, r5);
L_8065DDC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8065DDE: cyc -= 2; r14 = 0x8055DE2u;
L_8065DE0: cyc -= 2; { u32 t = r14 + 278; r14 = 0x8065DE3u; pc = t & ~1u; goto out; }
L_8065DE2: cyc -= 2; r1 = rd8(r4 + 11);
L_8065DE4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8065DE6: cyc -= 2; r0 &= r1; NZ(r0);
L_8065DE8: cyc -= 2; CMP(r0, 0x0u);
L_8065DEA: cyc -= 2; if (fz) { pc = 0x8065E30u; goto out; }
L_8065DEC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8065DEE: cyc -= 2; w8(r4 + 12, r0);
L_8065DF0: cyc -= 2; w8(r4 + 13, r5);
L_8065DF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065DF4: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8065DF6: cyc -= 2; r0 = ldr16(r0 + 0);
L_8065DF8: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8065DFA: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8065DFC: cyc -= 2; SUBS(r0, r0, r1);
L_8065DFE: cyc -= 2; CMP(r0, 0x8u);
L_8065E00: cyc -= 2; if (fz || fn != fv) goto L_8065E06;
L_8065E02: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8065E04: cyc -= 2; goto L_8065E08;
L_8065E06: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8065E08: cyc -= 2; w8(r4 + 21, r0);
L_8065E0A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8065E0C: cyc -= 2; w16(r4 + 36, r0);
L_8065E0E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8065E10: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8065E12: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8065E14: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8065E16: cyc -= 2; w16(r1 + 0, r0);
L_8065E18: cyc -= 2; r0 = 0x2034490u;
L_8065E1A: cyc -= 2; w8(r0 + 0, r2);
L_8065E1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065E1E: cyc -= 2; r14 = 0x8077E22u;
L_8065E20: cyc -= 2; { u32 t = r14 + 1258; r14 = 0x8065E23u; pc = t & ~1u; goto out; }
L_8065E22: cyc -= 2; { pc = 0x8065E30u; goto out; }
    pc = 0x8065E24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5046(void)
{
    REGS();
    switch (pc) {
    case 0x8065E28u: goto L_8065E28;
    case 0x8065E2Au: goto L_8065E2A;
    case 0x8065E2Cu: goto L_8065E2C;
    case 0x8065E2Eu: goto L_8065E2E;
    case 0x8065E30u: goto L_8065E30;
    case 0x8065E32u: goto L_8065E32;
    case 0x8065E34u: goto L_8065E34;
    case 0x8065E36u: goto L_8065E36;
    case 0x8065E38u: goto L_8065E38;
    case 0x8065E3Au: goto L_8065E3A;
    case 0x8065E3Cu: goto L_8065E3C;
    default: goto bad;
    }
L_8065E28: cyc -= 2; r1 = ldr32(r4 + 80);
L_8065E2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065E2C: cyc -= 2; r14 = 0x8065E30u;
L_8065E2E: cyc -= 2; { u32 t = r14 + 208; r14 = 0x8065E31u; pc = t & ~1u; goto out; }
L_8065E30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065E32: cyc -= 2; r14 = 0x8003E36u;
L_8065E34: cyc -= 2; { u32 t = r14 + 1238; r14 = 0x8065E37u; pc = t & ~1u; goto out; }
L_8065E36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065E38: cyc -= 2; r14 = 0x8065E3Cu;
L_8065E3A: cyc -= 2; { u32 t = r14 + 420; r14 = 0x8065E3Du; pc = t & ~1u; goto out; }
L_8065E3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065E3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5047(void)
{
    REGS();
    switch (pc) {
    case 0x8065E40u: goto L_8065E40;
    default: goto bad;
    }
L_8065E40: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8065E42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5048(void)
{
    REGS();
    switch (pc) {
    case 0x8065E44u: goto L_8065E44;
    case 0x8065E46u: goto L_8065E46;
    case 0x8065E48u: goto L_8065E48;
    case 0x8065E4Au: goto L_8065E4A;
    case 0x8065E4Cu: goto L_8065E4C;
    case 0x8065E4Eu: goto L_8065E4E;
    case 0x8065E50u: goto L_8065E50;
    case 0x8065E52u: goto L_8065E52;
    case 0x8065E54u: goto L_8065E54;
    case 0x8065E56u: goto L_8065E56;
    case 0x8065E58u: goto L_8065E58;
    case 0x8065E5Au: goto L_8065E5A;
    case 0x8065E5Cu: goto L_8065E5C;
    case 0x8065E5Eu: goto L_8065E5E;
    case 0x8065E60u: goto L_8065E60;
    case 0x8065E62u: goto L_8065E62;
    case 0x8065E64u: goto L_8065E64;
    case 0x8065E66u: goto L_8065E66;
    case 0x8065E68u: goto L_8065E68;
    case 0x8065E6Au: goto L_8065E6A;
    case 0x8065E6Cu: goto L_8065E6C;
    case 0x8065E6Eu: goto L_8065E6E;
    case 0x8065E70u: goto L_8065E70;
    case 0x8065E72u: goto L_8065E72;
    case 0x8065E74u: goto L_8065E74;
    case 0x8065E76u: goto L_8065E76;
    case 0x8065E78u: goto L_8065E78;
    default: goto bad;
    }
L_8065E44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8065E46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065E48: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8065E4A: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8065E4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065E4E: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8065E50: cyc -= 2; r0 = ldr16(r0 + 0);
L_8065E52: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8065E54: cyc -= 2; CMP(r1, r0);
L_8065E56: cyc -= 2; if (!fz) { pc = 0x8065E80u; goto out; }
L_8065E58: cyc -= 2; r0 = 0x3001160u;
L_8065E5A: cyc -= 2; r0 = rd8(r0 + 12);
L_8065E5C: cyc -= 2; CMP(r0, 0xFu);
L_8065E5E: cyc -= 2; if (fz) { pc = 0x8065E9Eu; goto out; }
L_8065E60: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8065E62: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8065E64: cyc -= 2; w8(r4 + 12, r1);
L_8065E66: cyc -= 2; w8(r4 + 21, r0);
L_8065E68: cyc -= 2; w16(r4 + 36, r0);
L_8065E6A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8065E6C: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8065E6E: cyc -= 2; w16(r1 + 0, r0);
L_8065E70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065E72: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8065E74: cyc -= 2; r14 = 0x8003E78u;
L_8065E76: cyc -= 2; { u32 t = r14 + 1152; r14 = 0x8065E79u; pc = t & ~1u; goto out; }
L_8065E78: cyc -= 2; { pc = 0x8065E9Eu; goto out; }
    pc = 0x8065E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5049(void)
{
    REGS();
    switch (pc) {
    case 0x8065E80u: goto L_8065E80;
    case 0x8065E82u: goto L_8065E82;
    case 0x8065E84u: goto L_8065E84;
    case 0x8065E86u: goto L_8065E86;
    case 0x8065E88u: goto L_8065E88;
    case 0x8065E8Au: goto L_8065E8A;
    case 0x8065E8Cu: goto L_8065E8C;
    case 0x8065E8Eu: goto L_8065E8E;
    case 0x8065E90u: goto L_8065E90;
    case 0x8065E92u: goto L_8065E92;
    case 0x8065E94u: goto L_8065E94;
    case 0x8065E96u: goto L_8065E96;
    case 0x8065E98u: goto L_8065E98;
    case 0x8065E9Au: goto L_8065E9A;
    case 0x8065E9Cu: goto L_8065E9C;
    case 0x8065E9Eu: goto L_8065E9E;
    case 0x8065EA0u: goto L_8065EA0;
    case 0x8065EA2u: goto L_8065EA2;
    case 0x8065EA4u: goto L_8065EA4;
    case 0x8065EA6u: goto L_8065EA6;
    case 0x8065EA8u: goto L_8065EA8;
    default: goto bad;
    }
L_8065E80: cyc -= 2; r0 = rd8(r4 + 13);
L_8065E82: cyc -= 2; CMP(r0, 0x0u);
L_8065E84: cyc -= 2; if (!fz) goto L_8065E98;
L_8065E86: cyc -= 2; r1 = rd8(r4 + 21);
L_8065E88: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_8065E8A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8065E8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065E8E: cyc -= 2; r14 = 0x8003E92u;
L_8065E90: cyc -= 2; { u32 t = r14 + 1126; r14 = 0x8065E93u; pc = t & ~1u; goto out; }
L_8065E92: cyc -= 2; r0 = rd8(r4 + 13);
L_8065E94: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8065E96: cyc -= 2; w8(r4 + 13, r0);
L_8065E98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065E9A: cyc -= 2; r14 = 0x80ADE9Eu;
L_8065E9C: cyc -= 2; { u32 t = r14 + 1610; r14 = 0x8065E9Fu; pc = t & ~1u; goto out; }
L_8065E9E: cyc -= 2; r14 = 0x8077EA2u;
L_8065EA0: cyc -= 2; { u32 t = r14 + 1746; r14 = 0x8065EA3u; pc = t & ~1u; goto out; }
L_8065EA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8065EA4: cyc -= 2; r14 = 0x8003EA8u;
L_8065EA6: cyc -= 2; { u32 t = r14 + 1124; r14 = 0x8065EA9u; pc = t & ~1u; goto out; }
L_8065EA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065EAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5050(void)
{
    REGS();
    switch (pc) {
    case 0x8065EACu: goto L_8065EAC;
    case 0x8065EAEu: goto L_8065EAE;
    case 0x8065EB0u: goto L_8065EB0;
    case 0x8065EB2u: goto L_8065EB2;
    case 0x8065EB4u: goto L_8065EB4;
    case 0x8065EB6u: goto L_8065EB6;
    case 0x8065EB8u: goto L_8065EB8;
    case 0x8065EBAu: goto L_8065EBA;
    case 0x8065EBCu: goto L_8065EBC;
    case 0x8065EBEu: goto L_8065EBE;
    case 0x8065EC0u: goto L_8065EC0;
    case 0x8065EC2u: goto L_8065EC2;
    case 0x8065EC4u: goto L_8065EC4;
    case 0x8065EC6u: goto L_8065EC6;
    case 0x8065EC8u: goto L_8065EC8;
    case 0x8065ECAu: goto L_8065ECA;
    case 0x8065ECCu: goto L_8065ECC;
    case 0x8065ECEu: goto L_8065ECE;
    case 0x8065ED0u: goto L_8065ED0;
    case 0x8065ED2u: goto L_8065ED2;
    case 0x8065ED4u: goto L_8065ED4;
    case 0x8065ED6u: goto L_8065ED6;
    case 0x8065ED8u: goto L_8065ED8;
    default: goto bad;
    }
L_8065EAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8065EAE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8065EB0: cyc -= 2; r14 = 0x8065EB4u;
L_8065EB2: cyc -= 2; { u32 t = r14 + 200; r14 = 0x8065EB5u; pc = t & ~1u; goto out; }
L_8065EB4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8065EB6: cyc -= 2; CMP(r4, 0x0u);
L_8065EB8: cyc -= 2; if (!fz) goto L_8065ED2;
L_8065EBA: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8065EBC: cyc -= 2; w8(r5 + 12, r0);
L_8065EBE: cyc -= 2; r0 = 0x3000BF0u;
L_8065EC0: cyc -= 2; w32(r0 + 48, r4);
L_8065EC2: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8065EC4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8065EC6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8065EC8: cyc -= 2; r14 = 0x8077ECCu;
L_8065ECA: cyc -= 2; { u32 t = r14 + 1568; r14 = 0x8065ECDu; pc = t & ~1u; goto out; }
L_8065ECC: cyc -= 2; r0 = 0x3001160u;
L_8065ECE: cyc -= 2; w8(r0 + 20, r4);
L_8065ED0: cyc -= 2; w8(r0 + 21, r4);
L_8065ED2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8065ED4: cyc -= 2; r14 = 0x8003ED8u;
L_8065ED6: cyc -= 2; { u32 t = r14 + 1076; r14 = 0x8065ED9u; pc = t & ~1u; goto out; }
L_8065ED8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065EDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5051(void)
{
    REGS();
    switch (pc) {
    case 0x8065EE4u: goto L_8065EE4;
    case 0x8065EE6u: goto L_8065EE6;
    case 0x8065EE8u: goto L_8065EE8;
    case 0x8065EEAu: goto L_8065EEA;
    case 0x8065EECu: goto L_8065EEC;
    case 0x8065EEEu: goto L_8065EEE;
    case 0x8065EF0u: goto L_8065EF0;
    case 0x8065EF2u: goto L_8065EF2;
    case 0x8065EF4u: goto L_8065EF4;
    default: goto bad;
    }
L_8065EE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8065EE6: cyc -= 2; r0 = 0x3001160u;
L_8065EE8: cyc -= 2; r0 = rd8(r0 + 12);
L_8065EEA: cyc -= 2; CMP(r0, 0xFu);
L_8065EEC: cyc -= 2; if (fz) goto L_8065EF4;
L_8065EEE: cyc -= 2; r1 = 0x2034490u;
L_8065EF0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8065EF2: cyc -= 2; w8(r1 + 0, r0);
L_8065EF4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065EF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5052(void)
{
    REGS();
    switch (pc) {
    case 0x8065F00u: goto L_8065F00;
    case 0x8065F02u: goto L_8065F02;
    case 0x8065F04u: goto L_8065F04;
    case 0x8065F06u: goto L_8065F06;
    case 0x8065F08u: goto L_8065F08;
    case 0x8065F0Au: goto L_8065F0A;
    case 0x8065F0Cu: goto L_8065F0C;
    case 0x8065F0Eu: goto L_8065F0E;
    case 0x8065F10u: goto L_8065F10;
    case 0x8065F12u: goto L_8065F12;
    case 0x8065F14u: goto L_8065F14;
    case 0x8065F16u: goto L_8065F16;
    case 0x8065F18u: goto L_8065F18;
    case 0x8065F1Au: goto L_8065F1A;
    case 0x8065F1Cu: goto L_8065F1C;
    case 0x8065F1Eu: goto L_8065F1E;
    case 0x8065F20u: goto L_8065F20;
    case 0x8065F22u: goto L_8065F22;
    case 0x8065F24u: goto L_8065F24;
    case 0x8065F26u: goto L_8065F26;
    case 0x8065F28u: goto L_8065F28;
    case 0x8065F2Au: goto L_8065F2A;
    case 0x8065F2Cu: goto L_8065F2C;
    case 0x8065F2Eu: goto L_8065F2E;
    case 0x8065F30u: goto L_8065F30;
    case 0x8065F32u: goto L_8065F32;
    case 0x8065F34u: goto L_8065F34;
    case 0x8065F36u: goto L_8065F36;
    case 0x8065F38u: goto L_8065F38;
    case 0x8065F3Au: goto L_8065F3A;
    case 0x8065F3Cu: goto L_8065F3C;
    case 0x8065F3Eu: goto L_8065F3E;
    case 0x8065F40u: goto L_8065F40;
    case 0x8065F42u: goto L_8065F42;
    case 0x8065F44u: goto L_8065F44;
    case 0x8065F46u: goto L_8065F46;
    case 0x8065F48u: goto L_8065F48;
    case 0x8065F4Au: goto L_8065F4A;
    case 0x8065F4Cu: goto L_8065F4C;
    case 0x8065F4Eu: goto L_8065F4E;
    case 0x8065F50u: goto L_8065F50;
    case 0x8065F52u: goto L_8065F52;
    case 0x8065F54u: goto L_8065F54;
    case 0x8065F56u: goto L_8065F56;
    case 0x8065F58u: goto L_8065F58;
    case 0x8065F5Au: goto L_8065F5A;
    case 0x8065F5Cu: goto L_8065F5C;
    case 0x8065F5Eu: goto L_8065F5E;
    case 0x8065F60u: goto L_8065F60;
    case 0x8065F62u: goto L_8065F62;
    case 0x8065F64u: goto L_8065F64;
    case 0x8065F66u: goto L_8065F66;
    case 0x8065F68u: goto L_8065F68;
    case 0x8065F6Au: goto L_8065F6A;
    case 0x8065F6Cu: goto L_8065F6C;
    case 0x8065F6Eu: goto L_8065F6E;
    case 0x8065F70u: goto L_8065F70;
    case 0x8065F72u: goto L_8065F72;
    case 0x8065F74u: goto L_8065F74;
    case 0x8065F76u: goto L_8065F76;
    case 0x8065F78u: goto L_8065F78;
    case 0x8065F7Au: goto L_8065F7A;
    default: goto bad;
    }
L_8065F00: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8065F02: cyc -= 2; r12 = r0;
L_8065F04: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8065F06: cyc -= 2; r1 = rd8(r0 + 11);
L_8065F08: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8065F0A: cyc -= 2; r0 &= r1; NZ(r0);
L_8065F0C: cyc -= 2; CMP(r0, 0x0u);
L_8065F0E: cyc -= 2; if (fz) goto L_8065F7A;
L_8065F10: cyc -= 2; r1 = r12;
L_8065F12: cyc -= 2; r0 = ldr16(r1 + 46);
L_8065F14: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8065F16: cyc -= 2; w16(r1 + 0, r0);
L_8065F18: cyc -= 2; r0 = r12;
L_8065F1A: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8065F1C: cyc -= 2; r2 = ldr16(r0 + 0);
L_8065F1E: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8065F20: cyc -= 2; r0 = ldr16(r0 + 0);
L_8065F22: cyc -= 2; ADDS(r3, r2, r0);
L_8065F24: cyc -= 2; SUBS(r4, r2, r0);
L_8065F26: cyc -= 2; r6 = 0x2Eu; NZ(r6);
L_8065F28: cyc -= 2; r0 = ldrsh(r5 + r6);
L_8065F2A: cyc -= 2; CMP(r0, r3);
L_8065F2C: cyc -= 2; if (fn == fv) goto L_8065F36;
L_8065F2E: cyc -= 2; CMP(r0, r4);
L_8065F30: cyc -= 2; if (fz || fn != fv) goto L_8065F36;
L_8065F32: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8065F34: cyc -= 2; goto L_8065F42;
L_8065F36: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8065F38: cyc -= 2; r0 = ldrsh(r5 + r2);
L_8065F3A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8065F3C: cyc -= 2; CMP(r0, r3);
L_8065F3E: cyc -= 2; if (fn != fv) goto L_8065F42;
L_8065F40: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8065F42: cyc -= 2; r0 = ldr16(r1 + 0);
L_8065F44: cyc -= 2; CMP(r0, r2);
L_8065F46: cyc -= 2; if (!fz) goto L_8065F60;
L_8065F48: cyc -= 2; r1 = r12;
L_8065F4A: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8065F4C: cyc -= 2; r0 = ldr16(r1 + 0);
L_8065F4E: cyc -= 2; CMP(r0, 0x1u);
L_8065F50: cyc -= 2; if (!fz) goto L_8065F7A;
L_8065F52: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8065F54: cyc -= 2; w16(r1 + 0, r0);
L_8065F56: cyc -= 2; r0 = r12;
L_8065F58: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8065F5A: cyc -= 2; r14 = 0x8003F5Eu;
L_8065F5C: cyc -= 2; { u32 t = r14 + 922; r14 = 0x8065F5Fu; pc = t & ~1u; goto out; }
L_8065F5E: cyc -= 2; goto L_8065F7A;
L_8065F60: cyc -= 2; r6 = r12;
L_8065F62: cyc -= 2; w16(r6 + 46, r2);
L_8065F64: cyc -= 2; r1 = r12;
L_8065F66: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8065F68: cyc -= 2; r0 = ldr16(r1 + 0);
L_8065F6A: cyc -= 2; CMP(r0, 0x0u);
L_8065F6C: cyc -= 2; if (!fz) goto L_8065F7A;
L_8065F6E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8065F70: cyc -= 2; w16(r1 + 0, r0);
L_8065F72: cyc -= 2; r0 = r12;
L_8065F74: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8065F76: cyc -= 2; r14 = 0x8003F7Au;
L_8065F78: cyc -= 2; { u32 t = r14 + 894; r14 = 0x8065F7Bu; pc = t & ~1u; goto out; }
L_8065F7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065F7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5053(void)
{
    REGS();
    switch (pc) {
    case 0x8065F7Cu: goto L_8065F7C;
    case 0x8065F7Eu: goto L_8065F7E;
    case 0x8065F80u: goto L_8065F80;
    case 0x8065F82u: goto L_8065F82;
    case 0x8065F84u: goto L_8065F84;
    case 0x8065F86u: goto L_8065F86;
    case 0x8065F88u: goto L_8065F88;
    case 0x8065F8Au: goto L_8065F8A;
    case 0x8065F8Cu: goto L_8065F8C;
    case 0x8065F8Eu: goto L_8065F8E;
    case 0x8065F90u: goto L_8065F90;
    case 0x8065F92u: goto L_8065F92;
    case 0x8065F94u: goto L_8065F94;
    case 0x8065F96u: goto L_8065F96;
    case 0x8065F98u: goto L_8065F98;
    default: goto bad;
    }
L_8065F7C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8065F7E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8065F80: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8065F82: cyc -= 2; r1 = 0x3001160u;
L_8065F84: cyc -= 2; r5 = ldr16(r1 + 46);
L_8065F86: cyc -= 2; ADDS(r7, r5, 0x0u);
L_8065F88: cyc -= 2; r2 = ldr16(r1 + 50);
L_8065F8A: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8065F8C: cyc -= 2; r0 = ldr16(r0 + 0);
L_8065F8E: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8065F90: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8065F92: cyc -= 2; CMP(r2, r0);
L_8065F94: cyc -= 2; if (fn == fv) { pc = 0x8065FA0u; goto out; }
L_8065F96: cyc -= 2; r4 = 0x4u; NZ(r4);
L_8065F98: cyc -= 2; { pc = 0x8065FBCu; goto out; }
    pc = 0x8065F9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5054(void)
{
    REGS();
    switch (pc) {
    case 0x8065FA0u: goto L_8065FA0;
    case 0x8065FA2u: goto L_8065FA2;
    case 0x8065FA4u: goto L_8065FA4;
    case 0x8065FA6u: goto L_8065FA6;
    case 0x8065FA8u: goto L_8065FA8;
    case 0x8065FAAu: goto L_8065FAA;
    case 0x8065FACu: goto L_8065FAC;
    case 0x8065FAEu: goto L_8065FAE;
    case 0x8065FB0u: goto L_8065FB0;
    case 0x8065FB2u: goto L_8065FB2;
    case 0x8065FB4u: goto L_8065FB4;
    case 0x8065FB6u: goto L_8065FB6;
    case 0x8065FB8u: goto L_8065FB8;
    case 0x8065FBAu: goto L_8065FBA;
    case 0x8065FBCu: goto L_8065FBC;
    case 0x8065FBEu: goto L_8065FBE;
    case 0x8065FC0u: goto L_8065FC0;
    case 0x8065FC2u: goto L_8065FC2;
    case 0x8065FC4u: goto L_8065FC4;
    case 0x8065FC6u: goto L_8065FC6;
    case 0x8065FC8u: goto L_8065FC8;
    case 0x8065FCAu: goto L_8065FCA;
    case 0x8065FCCu: goto L_8065FCC;
    case 0x8065FCEu: goto L_8065FCE;
    case 0x8065FD0u: goto L_8065FD0;
    case 0x8065FD2u: goto L_8065FD2;
    case 0x8065FD4u: goto L_8065FD4;
    case 0x8065FD6u: goto L_8065FD6;
    case 0x8065FD8u: goto L_8065FD8;
    case 0x8065FDAu: goto L_8065FDA;
    case 0x8065FDCu: goto L_8065FDC;
    default: goto bad;
    }
L_8065FA0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8065FA2: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8065FA4: cyc -= 2; r1 = ldr16(r0 + 0);
L_8065FA6: cyc -= 2; ADDS(r0, r1, 0x2u);
L_8065FA8: cyc -= 2; CMP(r5, r0);
L_8065FAA: cyc -= 2; if (fn == fv) goto L_8065FAE;
L_8065FAC: cyc -= 2; r4 = 0x2u; NZ(r4);
L_8065FAE: cyc -= 2; ADDS(r0, r1, 0x6u);
L_8065FB0: cyc -= 2; CMP(r7, r0);
L_8065FB2: cyc -= 2; if (fz || fn != fv) goto L_8065FB6;
L_8065FB4: cyc -= 2; r4 = 0x6u; NZ(r4);
L_8065FB6: cyc -= 2; CMP(r4, 0x0u);
L_8065FB8: cyc -= 2; if (!fz) goto L_8065FBC;
L_8065FBA: cyc -= 2; w16(r6 + 36, r4);
L_8065FBC: cyc -= 2; r0 = rd8(r6 + 12);
L_8065FBE: cyc -= 2; CMP(r0, 0xFu);
L_8065FC0: cyc -= 2; if (fz) goto L_8065FDA;
L_8065FC2: cyc -= 2; CMP(r4, 0x0u);
L_8065FC4: cyc -= 2; if (!fz) goto L_8065FCA;
L_8065FC6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8065FC8: cyc -= 2; goto L_8065FDC;
L_8065FCA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8065FCC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8065FCE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8065FD0: cyc -= 2; r14 = 0x8077FD4u;
L_8065FD2: cyc -= 2; { u32 t = r14 + 1304; r14 = 0x8065FD5u; pc = t & ~1u; goto out; }
L_8065FD4: cyc -= 2; w8(r6 + 20, r4);
L_8065FD6: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8065FD8: cyc -= 2; w8(r6 + 21, r0);
L_8065FDA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8065FDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8065FDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5055(void)
{
    REGS();
    switch (pc) {
    case 0x8065FE0u: goto L_8065FE0;
    case 0x8065FE2u: goto L_8065FE2;
    case 0x8065FE4u: goto L_8065FE4;
    case 0x8065FE6u: goto L_8065FE6;
    case 0x8065FE8u: goto L_8065FE8;
    case 0x8065FEAu: goto L_8065FEA;
    case 0x8065FECu: goto L_8065FEC;
    case 0x8065FEEu: goto L_8065FEE;
    case 0x8065FF0u: goto L_8065FF0;
    case 0x8065FF2u: goto L_8065FF2;
    case 0x8065FF4u: goto L_8065FF4;
    case 0x8065FF6u: goto L_8065FF6;
    case 0x8065FF8u: goto L_8065FF8;
    case 0x8065FFAu: goto L_8065FFA;
    case 0x8065FFCu: goto L_8065FFC;
    case 0x8065FFEu: goto L_8065FFE;
    case 0x8066000u: goto L_8066000;
    case 0x8066002u: goto L_8066002;
    case 0x8066004u: goto L_8066004;
    case 0x8066006u: goto L_8066006;
    case 0x8066008u: goto L_8066008;
    case 0x806600Au: goto L_806600A;
    case 0x806600Cu: goto L_806600C;
    case 0x806600Eu: goto L_806600E;
    case 0x8066010u: goto L_8066010;
    case 0x8066012u: goto L_8066012;
    case 0x8066014u: goto L_8066014;
    case 0x8066016u: goto L_8066016;
    case 0x8066018u: goto L_8066018;
    case 0x806601Au: goto L_806601A;
    case 0x806601Cu: goto L_806601C;
    case 0x806601Eu: goto L_806601E;
    case 0x8066020u: goto L_8066020;
    case 0x8066022u: goto L_8066022;
    case 0x8066024u: goto L_8066024;
    case 0x8066026u: goto L_8066026;
    case 0x8066028u: goto L_8066028;
    case 0x806602Au: goto L_806602A;
    case 0x806602Cu: goto L_806602C;
    case 0x806602Eu: goto L_806602E;
    case 0x8066030u: goto L_8066030;
    case 0x8066032u: goto L_8066032;
    case 0x8066034u: goto L_8066034;
    case 0x8066036u: goto L_8066036;
    case 0x8066038u: goto L_8066038;
    case 0x806603Au: goto L_806603A;
    case 0x806603Cu: goto L_806603C;
    case 0x806603Eu: goto L_806603E;
    case 0x8066040u: goto L_8066040;
    case 0x8066042u: goto L_8066042;
    case 0x8066044u: goto L_8066044;
    case 0x8066046u: goto L_8066046;
    case 0x8066048u: goto L_8066048;
    case 0x806604Au: goto L_806604A;
    case 0x806604Cu: goto L_806604C;
    case 0x806604Eu: goto L_806604E;
    default: goto bad;
    }
L_8065FE0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8065FE2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8065FE4: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8065FE6: cyc -= 2; r1 = rd8(r0 + 0);
L_8065FE8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8065FEA: cyc -= 2; r0 &= r1; NZ(r0);
L_8065FEC: cyc -= 2; CMP(r0, 0x0u);
L_8065FEE: cyc -= 2; if (fz) goto L_806604E;
L_8065FF0: cyc -= 2; r0 = rd8(r5 + 12);
L_8065FF2: cyc -= 2; CMP(r0, 0x3u);
L_8065FF4: cyc -= 2; if (fz) goto L_806604E;
L_8065FF6: cyc -= 2; r4 = 0x3001160u;
L_8065FF8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8065FFA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8065FFC: cyc -= 2; r2 = 0x50u; NZ(r2);
L_8065FFE: cyc -= 2; r14 = 0x806F002u;
L_8066000: cyc -= 2; { u32 t = r14 + 1726; r14 = 0x8066003u; pc = t & ~1u; goto out; }
L_8066002: cyc -= 2; CMP(r0, 0x0u);
L_8066004: cyc -= 2; if (fz) goto L_806604E;
L_8066006: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8066008: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806600A: cyc -= 2; r14 = 0x800400Eu;
L_806600C: cyc -= 2; { u32 t = r14 + 1614; r14 = 0x806600Fu; pc = t & ~1u; goto out; }
L_806600E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8066010: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8066012: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8066014: cyc -= 2; ADDS(r4, r3, 0x0u);
L_8066016: cyc -= 2; r4 &= r1; NZ(r4);
L_8066018: cyc -= 2; r0 = rd8(r5 + 21);
L_806601A: cyc -= 2; ADDS(r2, r1, 0x0u);
L_806601C: cyc -= 2; r2 &= r0; NZ(r2);
L_806601E: cyc -= 2; CMP(r2, r4);
L_8066020: cyc -= 2; if (!fz) goto L_8066038;
L_8066022: cyc -= 2; ADDS(r2, r3, 0x5u);
L_8066024: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8066026: cyc -= 2; r2 &= r1; NZ(r2);
L_8066028: cyc -= 2; r0 = rd8(r5 + 21);
L_806602A: cyc -= 2; ADDS(r0, r0, 0x5u);
L_806602C: cyc -= 2; r0 &= r1; NZ(r0);
L_806602E: cyc -= 2; CMP(r0, 0x2u);
L_8066030: cyc -= 2; if (fc && !fz) goto L_8066038;
L_8066032: cyc -= 2; CMP(r2, 0x2u);
L_8066034: cyc -= 2; if (fc && !fz) goto L_8066038;
L_8066036: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8066038: cyc -= 2; CMP(r6, 0x0u);
L_806603A: cyc -= 2; if (fz) goto L_806604E;
L_806603C: cyc -= 2; w8(r5 + 21, r3);
L_806603E: cyc -= 2; ADDS(r3, r3, 0x4u);
L_8066040: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8066042: cyc -= 2; r3 &= r0; NZ(r3);
L_8066044: cyc -= 2; { u32 v = r3; fc = (v >> 2) & 1; r3 = v >> 3; NZ(r3); }
L_8066046: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8066048: cyc -= 2; ADDS(r1, r3, 0x0u);
L_806604A: cyc -= 2; r14 = 0x800404Eu;
L_806604C: cyc -= 2; { u32 t = r14 + 682; r14 = 0x806604Fu; pc = t & ~1u; goto out; }
L_806604E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066050u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5056(void)
{
    REGS();
    switch (pc) {
    case 0x8066054u: goto L_8066054;
    case 0x8066056u: goto L_8066056;
    case 0x8066058u: goto L_8066058;
    case 0x806605Au: goto L_806605A;
    case 0x806605Cu: goto L_806605C;
    case 0x806605Eu: goto L_806605E;
    case 0x8066060u: goto L_8066060;
    case 0x8066062u: goto L_8066062;
    case 0x8066064u: goto L_8066064;
    case 0x8066066u: goto L_8066066;
    case 0x8066068u: goto L_8066068;
    case 0x806606Au: goto L_806606A;
    case 0x806606Cu: goto L_806606C;
    case 0x806606Eu: goto L_806606E;
    case 0x8066070u: goto L_8066070;
    case 0x8066072u: goto L_8066072;
    case 0x8066074u: goto L_8066074;
    case 0x8066076u: goto L_8066076;
    case 0x8066078u: goto L_8066078;
    case 0x806607Au: goto L_806607A;
    case 0x806607Cu: goto L_806607C;
    case 0x806607Eu: goto L_806607E;
    case 0x8066080u: goto L_8066080;
    case 0x8066082u: goto L_8066082;
    case 0x8066084u: goto L_8066084;
    case 0x8066086u: goto L_8066086;
    case 0x8066088u: goto L_8066088;
    case 0x806608Au: goto L_806608A;
    case 0x806608Cu: goto L_806608C;
    case 0x806608Eu: goto L_806608E;
    case 0x8066090u: goto L_8066090;
    case 0x8066092u: goto L_8066092;
    case 0x8066094u: goto L_8066094;
    case 0x8066096u: goto L_8066096;
    case 0x8066098u: goto L_8066098;
    case 0x806609Au: goto L_806609A;
    case 0x806609Cu: goto L_806609C;
    case 0x806609Eu: goto L_806609E;
    default: goto bad;
    }
L_8066054: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066056: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066058: cyc -= 2; r1 = rd8(r4 + 16);
L_806605A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806605C: cyc -= 2; r0 &= r1; NZ(r0);
L_806605E: cyc -= 2; CMP(r0, 0x0u);
L_8066060: cyc -= 2; if (fz) { pc = 0x80660A8u; goto out; }
L_8066062: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8066064: cyc -= 2; ADDS(r2, r2, 0x39u);
L_8066066: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066068: cyc -= 2; r1 = ldrsb(r2 + r1);
L_806606A: cyc -= 2; CMP(r1, 0x2u);
L_806606C: cyc -= 2; if (!fz) goto L_806608E;
L_806606E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8066070: cyc -= 2; w8(r2 + 0, r0);
L_8066072: cyc -= 2; w8(r4 + 12, r1);
L_8066074: cyc -= 2; r1 = 0x3001160u;
L_8066076: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066078: cyc -= 2; r14 = 0x800407Cu;
L_806607A: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x806607Du; pc = t & ~1u; goto out; }
L_806607C: cyc -= 2; r14 = 0x806E080u;
L_806607E: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x8066081u; pc = t & ~1u; goto out; }
L_8066080: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8066082: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066084: cyc -= 2; r14 = 0x8004088u;
L_8066086: cyc -= 2; { u32 t = r14 + 700; r14 = 0x8066089u; pc = t & ~1u; goto out; }
L_8066088: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806608A: cyc -= 2; r14 = 0x806E08Eu;
L_806608C: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x806608Fu; pc = t & ~1u; goto out; }
L_806608E: cyc -= 2; r0 = 0x810FC3Cu;
L_8066090: cyc -= 2; r1 = rd8(r4 + 12);
L_8066092: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8066094: cyc -= 2; ADDS(r1, r1, r0);
L_8066096: cyc -= 2; r1 = ldr32(r1 + 0);
L_8066098: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806609A: cyc -= 2; r14 = 0x800009Eu;
L_806609C: cyc -= 2; { u32 t = r14 + 3742; r14 = 0x806609Fu; pc = t & ~1u; goto out; }
L_806609E: cyc -= 2; { pc = 0x80660BEu; goto out; }
    pc = 0x80660A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5057(void)
{
    REGS();
    switch (pc) {
    case 0x80660A8u: goto L_80660A8;
    case 0x80660AAu: goto L_80660AA;
    case 0x80660ACu: goto L_80660AC;
    case 0x80660AEu: goto L_80660AE;
    case 0x80660B0u: goto L_80660B0;
    case 0x80660B2u: goto L_80660B2;
    case 0x80660B4u: goto L_80660B4;
    case 0x80660B6u: goto L_80660B6;
    case 0x80660B8u: goto L_80660B8;
    case 0x80660BAu: goto L_80660BA;
    case 0x80660BCu: goto L_80660BC;
    case 0x80660BEu: goto L_80660BE;
    default: goto bad;
    }
L_80660A8: cyc -= 2; r0 = 0x810FC30u;
L_80660AA: cyc -= 2; r1 = rd8(r4 + 12);
L_80660AC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80660AE: cyc -= 2; ADDS(r1, r1, r0);
L_80660B0: cyc -= 2; r1 = ldr32(r1 + 0);
L_80660B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80660B4: cyc -= 2; r14 = 0x80000B8u;
L_80660B6: cyc -= 2; { u32 t = r14 + 3716; r14 = 0x80660B9u; pc = t & ~1u; goto out; }
L_80660B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80660BA: cyc -= 2; r14 = 0x806E0BEu;
L_80660BC: cyc -= 2; { u32 t = r14 + 1786; r14 = 0x80660BFu; pc = t & ~1u; goto out; }
L_80660BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80660C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5058(void)
{
    REGS();
    switch (pc) {
    case 0x80660C4u: goto L_80660C4;
    case 0x80660C6u: goto L_80660C6;
    case 0x80660C8u: goto L_80660C8;
    case 0x80660CAu: goto L_80660CA;
    case 0x80660CCu: goto L_80660CC;
    case 0x80660CEu: goto L_80660CE;
    case 0x80660D0u: goto L_80660D0;
    case 0x80660D2u: goto L_80660D2;
    case 0x80660D4u: goto L_80660D4;
    case 0x80660D6u: goto L_80660D6;
    case 0x80660D8u: goto L_80660D8;
    case 0x80660DAu: goto L_80660DA;
    case 0x80660DCu: goto L_80660DC;
    case 0x80660DEu: goto L_80660DE;
    case 0x80660E0u: goto L_80660E0;
    case 0x80660E2u: goto L_80660E2;
    case 0x80660E4u: goto L_80660E4;
    case 0x80660E6u: goto L_80660E6;
    case 0x80660E8u: goto L_80660E8;
    case 0x80660EAu: goto L_80660EA;
    case 0x80660ECu: goto L_80660EC;
    case 0x80660EEu: goto L_80660EE;
    case 0x80660F0u: goto L_80660F0;
    case 0x80660F2u: goto L_80660F2;
    case 0x80660F4u: goto L_80660F4;
    default: goto bad;
    }
L_80660C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80660C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80660C8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80660CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80660CC: cyc -= 2; w8(r4 + 12, r0);
L_80660CE: cyc -= 2; r1 = rd8(r4 + 24);
L_80660D0: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80660D2: cyc -= 2; r0 &= r1; NZ(r0);
L_80660D4: cyc -= 2; r0 |= r2; NZ(r0);
L_80660D6: cyc -= 2; w8(r4 + 24, r0);
L_80660D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80660DA: cyc -= 2; r14 = 0x801E0DEu;
L_80660DC: cyc -= 2; { u32 t = r14 + 2238; r14 = 0x80660DFu; pc = t & ~1u; goto out; }
L_80660DE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80660E0: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80660E2: cyc -= 2; w8(r1 + 0, r0);
L_80660E4: cyc -= 2; r1 = rd8(r1 + 0);
L_80660E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80660E8: cyc -= 2; r14 = 0x80780ECu;
L_80660EA: cyc -= 2; { u32 t = r14 + 196; r14 = 0x80660EDu; pc = t & ~1u; goto out; }
L_80660EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80660EE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80660F0: cyc -= 2; r14 = 0x80040F4u;
L_80660F2: cyc -= 2; { u32 t = r14 + 592; r14 = 0x80660F5u; pc = t & ~1u; goto out; }
L_80660F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80660F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5059(void)
{
    REGS();
    switch (pc) {
    case 0x80660F8u: goto L_80660F8;
    case 0x80660FAu: goto L_80660FA;
    case 0x80660FCu: goto L_80660FC;
    case 0x80660FEu: goto L_80660FE;
    case 0x8066100u: goto L_8066100;
    case 0x8066102u: goto L_8066102;
    case 0x8066104u: goto L_8066104;
    case 0x8066106u: goto L_8066106;
    case 0x8066108u: goto L_8066108;
    case 0x806610Au: goto L_806610A;
    case 0x806610Cu: goto L_806610C;
    case 0x806610Eu: goto L_806610E;
    case 0x8066110u: goto L_8066110;
    case 0x8066112u: goto L_8066112;
    case 0x8066114u: goto L_8066114;
    case 0x8066116u: goto L_8066116;
    case 0x8066118u: goto L_8066118;
    case 0x806611Au: goto L_806611A;
    case 0x806611Cu: goto L_806611C;
    case 0x806611Eu: goto L_806611E;
    case 0x8066120u: goto L_8066120;
    case 0x8066122u: goto L_8066122;
    case 0x8066124u: goto L_8066124;
    case 0x8066126u: goto L_8066126;
    case 0x8066128u: goto L_8066128;
    case 0x806612Au: goto L_806612A;
    case 0x806612Cu: goto L_806612C;
    case 0x806612Eu: goto L_806612E;
    case 0x8066130u: goto L_8066130;
    case 0x8066132u: goto L_8066132;
    case 0x8066134u: goto L_8066134;
    case 0x8066136u: goto L_8066136;
    case 0x8066138u: goto L_8066138;
    case 0x806613Au: goto L_806613A;
    case 0x806613Cu: goto L_806613C;
    case 0x806613Eu: goto L_806613E;
    case 0x8066140u: goto L_8066140;
    case 0x8066142u: goto L_8066142;
    case 0x8066144u: goto L_8066144;
    case 0x8066146u: goto L_8066146;
    case 0x8066148u: goto L_8066148;
    default: goto bad;
    }
L_80660F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80660FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80660FC: cyc -= 2; r1 = 0x28u; NZ(r1);
L_80660FE: cyc -= 2; r2 = 0x28u; NZ(r2);
L_8066100: cyc -= 2; r14 = 0x806E104u;
L_8066102: cyc -= 2; { u32 t = r14 + 1752; r14 = 0x8066105u; pc = t & ~1u; goto out; }
L_8066104: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8066106: cyc -= 2; CMP(r1, 0x0u);
L_8066108: cyc -= 2; if (fn == fv) goto L_806610E;
L_806610A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806610C: cyc -= 2; goto L_8066124;
L_806610E: cyc -= 2; r0 = rd8(r4 + 15);
L_8066110: cyc -= 2; CMP(r0, 0x0u);
L_8066112: cyc -= 2; if (!fz) goto L_806611A;
L_8066114: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8066116: cyc -= 2; w8(r4 + 15, r0);
L_8066118: cyc -= 2; goto L_8066124;
L_806611A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806611C: cyc -= 2; w8(r4 + 15, r0);
L_806611E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066120: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8066122: cyc -= 2; r1 = rd8(r0 + 0);
L_8066124: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066126: cyc -= 2; r14 = 0x806E12Au;
L_8066128: cyc -= 2; { u32 t = r14 + 2446; r14 = 0x806612Bu; pc = t & ~1u; goto out; }
L_806612A: cyc -= 2; CMP(r0, 0x0u);
L_806612C: cyc -= 2; if (!fz) goto L_8066134;
L_806612E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066130: cyc -= 2; r14 = 0x8004134u;
L_8066132: cyc -= 2; { u32 t = r14 + 540; r14 = 0x8066135u; pc = t & ~1u; goto out; }
L_8066134: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8066136: cyc -= 2; ADDS(r2, r2, 0x39u);
L_8066138: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806613A: cyc -= 2; r0 = ldrsb(r2 + r0);
L_806613C: cyc -= 2; CMP(r0, 0x0u);
L_806613E: cyc -= 2; if (fz) goto L_8066148;
L_8066140: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066142: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8066144: cyc -= 2; w8(r4 + 12, r0);
L_8066146: cyc -= 2; w8(r2 + 0, r1);
L_8066148: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806614Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5060(void)
{
    REGS();
    switch (pc) {
    case 0x806614Cu: goto L_806614C;
    case 0x806614Eu: goto L_806614E;
    case 0x8066150u: goto L_8066150;
    default: goto bad;
    }
L_806614C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806614E: cyc -= 2; w8(r0 + 12, r1);
L_8066150: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8066152u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5061(void)
{
    REGS();
    switch (pc) {
    case 0x8066154u: goto L_8066154;
    case 0x8066156u: goto L_8066156;
    case 0x8066158u: goto L_8066158;
    case 0x806615Au: goto L_806615A;
    case 0x806615Cu: goto L_806615C;
    case 0x806615Eu: goto L_806615E;
    case 0x8066160u: goto L_8066160;
    case 0x8066162u: goto L_8066162;
    case 0x8066164u: goto L_8066164;
    case 0x8066166u: goto L_8066166;
    case 0x8066168u: goto L_8066168;
    case 0x806616Au: goto L_806616A;
    case 0x806616Cu: goto L_806616C;
    case 0x806616Eu: goto L_806616E;
    case 0x8066170u: goto L_8066170;
    case 0x8066172u: goto L_8066172;
    case 0x8066174u: goto L_8066174;
    case 0x8066176u: goto L_8066176;
    case 0x8066178u: goto L_8066178;
    case 0x806617Au: goto L_806617A;
    case 0x806617Cu: goto L_806617C;
    case 0x806617Eu: goto L_806617E;
    case 0x8066180u: goto L_8066180;
    case 0x8066182u: goto L_8066182;
    case 0x8066184u: goto L_8066184;
    default: goto bad;
    }
L_8066154: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066156: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066158: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806615A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806615C: cyc -= 2; w8(r4 + 12, r0);
L_806615E: cyc -= 2; r1 = rd8(r4 + 24);
L_8066160: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8066162: cyc -= 2; r0 &= r1; NZ(r0);
L_8066164: cyc -= 2; r0 |= r2; NZ(r0);
L_8066166: cyc -= 2; w8(r4 + 24, r0);
L_8066168: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806616A: cyc -= 2; r14 = 0x801E16Eu;
L_806616C: cyc -= 2; { u32 t = r14 + 2094; r14 = 0x806616Fu; pc = t & ~1u; goto out; }
L_806616E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8066170: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8066172: cyc -= 2; w8(r1 + 0, r0);
L_8066174: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066176: cyc -= 2; r14 = 0x807D17Au;
L_8066178: cyc -= 2; { u32 t = r14 + 1530; r14 = 0x806617Bu; pc = t & ~1u; goto out; }
L_806617A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806617C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806617E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066180: cyc -= 2; r14 = 0x807D184u;
L_8066182: cyc -= 2; { u32 t = r14 + 1588; r14 = 0x8066185u; pc = t & ~1u; goto out; }
L_8066184: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066186u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5062(void)
{
    REGS();
    switch (pc) {
    case 0x8066188u: goto L_8066188;
    case 0x806618Au: goto L_806618A;
    case 0x806618Cu: goto L_806618C;
    case 0x806618Eu: goto L_806618E;
    case 0x8066190u: goto L_8066190;
    case 0x8066192u: goto L_8066192;
    case 0x8066194u: goto L_8066194;
    case 0x8066196u: goto L_8066196;
    case 0x8066198u: goto L_8066198;
    default: goto bad;
    }
L_8066188: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806618A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806618C: cyc -= 2; r14 = 0x806E190u;
L_806618E: cyc -= 2; { u32 t = r14 + 2552; r14 = 0x8066191u; pc = t & ~1u; goto out; }
L_8066190: cyc -= 2; CMP(r0, 0x0u);
L_8066192: cyc -= 2; if (fz) goto L_8066198;
L_8066194: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8066196: cyc -= 2; w8(r4 + 12, r0);
L_8066198: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806619Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5063(void)
{
    REGS();
    switch (pc) {
    case 0x806619Cu: goto L_806619C;
    case 0x806619Eu: goto L_806619E;
    case 0x80661A0u: goto L_80661A0;
    case 0x80661A2u: goto L_80661A2;
    case 0x80661A4u: goto L_80661A4;
    case 0x80661A6u: goto L_80661A6;
    case 0x80661A8u: goto L_80661A8;
    default: goto bad;
    }
L_806619C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806619E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80661A0: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80661A2: cyc -= 2; r1 = rd8(r1 + 0);
L_80661A4: cyc -= 2; r14 = 0x80781A8u;
L_80661A6: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80661A9u; pc = t & ~1u; goto out; }
L_80661A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80661AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5064(void)
{
    REGS();
    switch (pc) {
    case 0x80661ACu: goto L_80661AC;
    case 0x80661AEu: goto L_80661AE;
    case 0x80661B0u: goto L_80661B0;
    case 0x80661B2u: goto L_80661B2;
    case 0x80661B4u: goto L_80661B4;
    case 0x80661B6u: goto L_80661B6;
    case 0x80661B8u: goto L_80661B8;
    case 0x80661BAu: goto L_80661BA;
    case 0x80661BCu: goto L_80661BC;
    case 0x80661BEu: goto L_80661BE;
    case 0x80661C0u: goto L_80661C0;
    case 0x80661C2u: goto L_80661C2;
    case 0x80661C4u: goto L_80661C4;
    case 0x80661C6u: goto L_80661C6;
    case 0x80661C8u: goto L_80661C8;
    case 0x80661CAu: goto L_80661CA;
    case 0x80661CCu: goto L_80661CC;
    case 0x80661CEu: goto L_80661CE;
    case 0x80661D0u: goto L_80661D0;
    case 0x80661D2u: goto L_80661D2;
    case 0x80661D4u: goto L_80661D4;
    case 0x80661D6u: goto L_80661D6;
    case 0x80661D8u: goto L_80661D8;
    case 0x80661DAu: goto L_80661DA;
    case 0x80661DCu: goto L_80661DC;
    case 0x80661DEu: goto L_80661DE;
    case 0x80661E0u: goto L_80661E0;
    case 0x80661E2u: goto L_80661E2;
    case 0x80661E4u: goto L_80661E4;
    case 0x80661E6u: goto L_80661E6;
    case 0x80661E8u: goto L_80661E8;
    default: goto bad;
    }
L_80661AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80661AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80661B0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80661B2: cyc -= 2; r14 = 0x807C1B6u;
L_80661B4: cyc -= 2; { u32 t = r14 + 1182; r14 = 0x80661B7u; pc = t & ~1u; goto out; }
L_80661B6: cyc -= 2; CMP(r0, 0x0u);
L_80661B8: cyc -= 2; if (!fz) goto L_80661BE;
L_80661BA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80661BC: cyc -= 2; goto L_80661DA;
L_80661BE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80661C0: cyc -= 2; r14 = 0x807C1C4u;
L_80661C2: cyc -= 2; { u32 t = r14 + 740; r14 = 0x80661C5u; pc = t & ~1u; goto out; }
L_80661C4: cyc -= 2; CMP(r0, 0x0u);
L_80661C6: cyc -= 2; if (!fz) goto L_80661CC;
L_80661C8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80661CA: cyc -= 2; goto L_80661DA;
L_80661CC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80661CE: cyc -= 2; r14 = 0x807C1D2u;
L_80661D0: cyc -= 2; { u32 t = r14 + 726; r14 = 0x80661D3u; pc = t & ~1u; goto out; }
L_80661D2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80661D4: cyc -= 2; CMP(r0, 0x0u);
L_80661D6: cyc -= 2; if (!fz) goto L_80661DA;
L_80661D8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80661DA: cyc -= 2; r0 = 0x810FC48u;
L_80661DC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80661DE: cyc -= 2; ADDS(r1, r1, r0);
L_80661E0: cyc -= 2; r0 = ldr16(r1 + 0);
L_80661E2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80661E4: cyc -= 2; r14 = 0x80551E8u;
L_80661E6: cyc -= 2; { u32 t = r14 + 3376; r14 = 0x80661E9u; pc = t & ~1u; goto out; }
L_80661E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80661EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5065(void)
{
    REGS();
    switch (pc) {
    case 0x80661F0u: goto L_80661F0;
    case 0x80661F2u: goto L_80661F2;
    case 0x80661F4u: goto L_80661F4;
    case 0x80661F6u: goto L_80661F6;
    case 0x80661F8u: goto L_80661F8;
    case 0x80661FAu: goto L_80661FA;
    case 0x80661FCu: goto L_80661FC;
    case 0x80661FEu: goto L_80661FE;
    case 0x8066200u: goto L_8066200;
    case 0x8066202u: goto L_8066202;
    case 0x8066204u: goto L_8066204;
    case 0x8066206u: goto L_8066206;
    case 0x8066208u: goto L_8066208;
    case 0x806620Au: goto L_806620A;
    case 0x806620Cu: goto L_806620C;
    case 0x806620Eu: goto L_806620E;
    case 0x8066210u: goto L_8066210;
    case 0x8066212u: goto L_8066212;
    case 0x8066214u: goto L_8066214;
    case 0x8066216u: goto L_8066216;
    case 0x8066218u: goto L_8066218;
    case 0x806621Au: goto L_806621A;
    case 0x806621Cu: goto L_806621C;
    default: goto bad;
    }
L_80661F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80661F2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80661F4: cyc -= 2; r0 = rd8(r2 + 12);
L_80661F6: cyc -= 2; CMP(r0, 0x0u);
L_80661F8: cyc -= 2; if (!fz) goto L_8066216;
L_80661FA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80661FC: cyc -= 2; w8(r2 + 12, r0);
L_80661FE: cyc -= 2; r1 = rd8(r2 + 24);
L_8066200: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8066202: cyc -= 2; SUBS(r0, 0u, r0);
L_8066204: cyc -= 2; r0 &= r1; NZ(r0);
L_8066206: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8066208: cyc -= 2; r0 |= r1; NZ(r0);
L_806620A: cyc -= 2; w8(r2 + 24, r0);
L_806620C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806620E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8066210: cyc -= 2; r14 = 0x8004214u;
L_8066212: cyc -= 2; { u32 t = r14 + 304; r14 = 0x8066215u; pc = t & ~1u; goto out; }
L_8066214: cyc -= 2; goto L_806621C;
L_8066216: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8066218: cyc -= 2; r14 = 0x800421Cu;
L_806621A: cyc -= 2; { u32 t = r14 + 308; r14 = 0x806621Du; pc = t & ~1u; goto out; }
L_806621C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806621Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5066(void)
{
    REGS();
    switch (pc) {
    case 0x8066220u: goto L_8066220;
    case 0x8066222u: goto L_8066222;
    case 0x8066224u: goto L_8066224;
    case 0x8066226u: goto L_8066226;
    case 0x8066228u: goto L_8066228;
    case 0x806622Au: goto L_806622A;
    case 0x806622Cu: goto L_806622C;
    case 0x806622Eu: goto L_806622E;
    case 0x8066230u: goto L_8066230;
    case 0x8066232u: goto L_8066232;
    case 0x8066234u: goto L_8066234;
    case 0x8066236u: goto L_8066236;
    case 0x8066238u: goto L_8066238;
    case 0x806623Au: goto L_806623A;
    case 0x806623Cu: goto L_806623C;
    case 0x806623Eu: goto L_806623E;
    case 0x8066240u: goto L_8066240;
    case 0x8066242u: goto L_8066242;
    case 0x8066244u: goto L_8066244;
    case 0x8066246u: goto L_8066246;
    case 0x8066248u: goto L_8066248;
    case 0x806624Au: goto L_806624A;
    case 0x806624Cu: goto L_806624C;
    default: goto bad;
    }
L_8066220: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066222: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066224: cyc -= 2; r1 = rd8(r4 + 16);
L_8066226: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8066228: cyc -= 2; r0 &= r1; NZ(r0);
L_806622A: cyc -= 2; CMP(r0, 0x0u);
L_806622C: cyc -= 2; if (fz) goto L_8066236;
L_806622E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066230: cyc -= 2; r14 = 0x8066234u;
L_8066232: cyc -= 2; { u32 t = r14 + 160; r14 = 0x8066235u; pc = t & ~1u; goto out; }
L_8066234: cyc -= 2; goto L_806624C;
L_8066236: cyc -= 2; r0 = 0x810FD94u;
L_8066238: cyc -= 2; r1 = rd8(r4 + 12);
L_806623A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806623C: cyc -= 2; ADDS(r1, r1, r0);
L_806623E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8066240: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066242: cyc -= 2; r14 = 0x8000246u;
L_8066244: cyc -= 2; { u32 t = r14 + 3318; r14 = 0x8066247u; pc = t & ~1u; goto out; }
L_8066246: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066248: cyc -= 2; r14 = 0x806E24Cu;
L_806624A: cyc -= 2; { u32 t = r14 + 1388; r14 = 0x806624Du; pc = t & ~1u; goto out; }
L_806624C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806624Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5067(void)
{
    REGS();
    switch (pc) {
    case 0x8066254u: goto L_8066254;
    case 0x8066256u: goto L_8066256;
    case 0x8066258u: goto L_8066258;
    case 0x806625Au: goto L_806625A;
    case 0x806625Cu: goto L_806625C;
    case 0x806625Eu: goto L_806625E;
    case 0x8066260u: goto L_8066260;
    case 0x8066262u: goto L_8066262;
    case 0x8066264u: goto L_8066264;
    case 0x8066266u: goto L_8066266;
    case 0x8066268u: goto L_8066268;
    case 0x806626Au: goto L_806626A;
    case 0x806626Cu: goto L_806626C;
    case 0x806626Eu: goto L_806626E;
    case 0x8066270u: goto L_8066270;
    case 0x8066272u: goto L_8066272;
    case 0x8066274u: goto L_8066274;
    case 0x8066276u: goto L_8066276;
    case 0x8066278u: goto L_8066278;
    case 0x806627Au: goto L_806627A;
    case 0x806627Cu: goto L_806627C;
    case 0x806627Eu: goto L_806627E;
    case 0x8066280u: goto L_8066280;
    case 0x8066282u: goto L_8066282;
    case 0x8066284u: goto L_8066284;
    case 0x8066286u: goto L_8066286;
    case 0x8066288u: goto L_8066288;
    case 0x806628Au: goto L_806628A;
    case 0x806628Cu: goto L_806628C;
    case 0x806628Eu: goto L_806628E;
    case 0x8066290u: goto L_8066290;
    case 0x8066292u: goto L_8066292;
    case 0x8066294u: goto L_8066294;
    case 0x8066296u: goto L_8066296;
    case 0x8066298u: goto L_8066298;
    case 0x806629Au: goto L_806629A;
    case 0x806629Cu: goto L_806629C;
    case 0x806629Eu: goto L_806629E;
    case 0x80662A0u: goto L_80662A0;
    case 0x80662A2u: goto L_80662A2;
    case 0x80662A4u: goto L_80662A4;
    case 0x80662A6u: goto L_80662A6;
    case 0x80662A8u: goto L_80662A8;
    case 0x80662AAu: goto L_80662AA;
    case 0x80662ACu: goto L_80662AC;
    case 0x80662AEu: goto L_80662AE;
    case 0x80662B0u: goto L_80662B0;
    case 0x80662B2u: goto L_80662B2;
    case 0x80662B4u: goto L_80662B4;
    case 0x80662B6u: goto L_80662B6;
    case 0x80662B8u: goto L_80662B8;
    case 0x80662BAu: goto L_80662BA;
    case 0x80662BCu: goto L_80662BC;
    case 0x80662BEu: goto L_80662BE;
    case 0x80662C0u: goto L_80662C0;
    case 0x80662C2u: goto L_80662C2;
    case 0x80662C4u: goto L_80662C4;
    case 0x80662C6u: goto L_80662C6;
    case 0x80662C8u: goto L_80662C8;
    default: goto bad;
    }
L_8066254: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066256: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066258: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806625A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806625C: cyc -= 2; w8(r4 + 12, r0);
L_806625E: cyc -= 2; r1 = rd8(r4 + 24);
L_8066260: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8066262: cyc -= 2; r0 &= r1; NZ(r0);
L_8066264: cyc -= 2; r0 |= r2; NZ(r0);
L_8066266: cyc -= 2; w8(r4 + 24, r0);
L_8066268: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806626A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806626C: cyc -= 2; r14 = 0x8004270u;
L_806626E: cyc -= 2; { u32 t = r14 + 212; r14 = 0x8066271u; pc = t & ~1u; goto out; }
L_8066270: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066272: cyc -= 2; r14 = 0x8077276u;
L_8066274: cyc -= 2; { u32 t = r14 + 3886; r14 = 0x8066277u; pc = t & ~1u; goto out; }
L_8066276: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066278: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806627A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806627C: cyc -= 2; r1 = 0x28u; NZ(r1);
L_806627E: cyc -= 2; r2 = 0x28u; NZ(r2);
L_8066280: cyc -= 2; r14 = 0x806E284u;
L_8066282: cyc -= 2; { u32 t = r14 + 1368; r14 = 0x8066285u; pc = t & ~1u; goto out; }
L_8066284: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8066286: cyc -= 2; CMP(r1, 0x0u);
L_8066288: cyc -= 2; if (fn == fv) goto L_806628E;
L_806628A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806628C: cyc -= 2; goto L_80662A4;
L_806628E: cyc -= 2; r0 = rd8(r4 + 15);
L_8066290: cyc -= 2; CMP(r0, 0x0u);
L_8066292: cyc -= 2; if (!fz) goto L_806629A;
L_8066294: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8066296: cyc -= 2; w8(r4 + 15, r0);
L_8066298: cyc -= 2; goto L_80662A4;
L_806629A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806629C: cyc -= 2; w8(r4 + 15, r0);
L_806629E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80662A0: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80662A2: cyc -= 2; r1 = rd8(r0 + 0);
L_80662A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80662A6: cyc -= 2; r14 = 0x806E2AAu;
L_80662A8: cyc -= 2; { u32 t = r14 + 2062; r14 = 0x80662ABu; pc = t & ~1u; goto out; }
L_80662AA: cyc -= 2; CMP(r0, 0x0u);
L_80662AC: cyc -= 2; if (!fz) goto L_80662B4;
L_80662AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80662B0: cyc -= 2; r14 = 0x80042B4u;
L_80662B2: cyc -= 2; { u32 t = r14 + 156; r14 = 0x80662B5u; pc = t & ~1u; goto out; }
L_80662B4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80662B6: cyc -= 2; ADDS(r2, r2, 0x39u);
L_80662B8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80662BA: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80662BC: cyc -= 2; CMP(r0, 0x0u);
L_80662BE: cyc -= 2; if (fz) goto L_80662C8;
L_80662C0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80662C2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80662C4: cyc -= 2; w8(r4 + 12, r0);
L_80662C6: cyc -= 2; w8(r2 + 0, r1);
L_80662C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80662CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5068(void)
{
    REGS();
    switch (pc) {
    case 0x80662CCu: goto L_80662CC;
    case 0x80662CEu: goto L_80662CE;
    case 0x80662D0u: goto L_80662D0;
    default: goto bad;
    }
L_80662CC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80662CE: cyc -= 2; w8(r0 + 12, r1);
L_80662D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80662D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5069(void)
{
    REGS();
    switch (pc) {
    case 0x80662D4u: goto L_80662D4;
    case 0x80662D6u: goto L_80662D6;
    case 0x80662D8u: goto L_80662D8;
    case 0x80662DAu: goto L_80662DA;
    case 0x80662DCu: goto L_80662DC;
    case 0x80662DEu: goto L_80662DE;
    case 0x80662E0u: goto L_80662E0;
    case 0x80662E2u: goto L_80662E2;
    case 0x80662E4u: goto L_80662E4;
    case 0x80662E6u: goto L_80662E6;
    case 0x80662E8u: goto L_80662E8;
    case 0x80662EAu: goto L_80662EA;
    case 0x80662ECu: goto L_80662EC;
    case 0x80662EEu: goto L_80662EE;
    case 0x80662F0u: goto L_80662F0;
    case 0x80662F2u: goto L_80662F2;
    case 0x80662F4u: goto L_80662F4;
    case 0x80662F6u: goto L_80662F6;
    case 0x80662F8u: goto L_80662F8;
    case 0x80662FAu: goto L_80662FA;
    case 0x80662FCu: goto L_80662FC;
    case 0x80662FEu: goto L_80662FE;
    case 0x8066300u: goto L_8066300;
    case 0x8066302u: goto L_8066302;
    case 0x8066304u: goto L_8066304;
    case 0x8066306u: goto L_8066306;
    case 0x8066308u: goto L_8066308;
    case 0x806630Au: goto L_806630A;
    case 0x806630Cu: goto L_806630C;
    case 0x806630Eu: goto L_806630E;
    case 0x8066310u: goto L_8066310;
    case 0x8066312u: goto L_8066312;
    case 0x8066314u: goto L_8066314;
    case 0x8066316u: goto L_8066316;
    case 0x8066318u: goto L_8066318;
    case 0x806631Au: goto L_806631A;
    case 0x806631Cu: goto L_806631C;
    case 0x806631Eu: goto L_806631E;
    case 0x8066320u: goto L_8066320;
    case 0x8066322u: goto L_8066322;
    case 0x8066324u: goto L_8066324;
    case 0x8066326u: goto L_8066326;
    case 0x8066328u: goto L_8066328;
    case 0x806632Au: goto L_806632A;
    case 0x806632Cu: goto L_806632C;
    case 0x806632Eu: goto L_806632E;
    case 0x8066330u: goto L_8066330;
    case 0x8066332u: goto L_8066332;
    case 0x8066334u: goto L_8066334;
    case 0x8066336u: goto L_8066336;
    case 0x8066338u: goto L_8066338;
    case 0x806633Au: goto L_806633A;
    case 0x806633Cu: goto L_806633C;
    case 0x806633Eu: goto L_806633E;
    default: goto bad;
    }
L_80662D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80662D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80662D8: cyc -= 2; r0 = rd8(r4 + 12);
L_80662DA: cyc -= 2; CMP(r0, 0x1u);
L_80662DC: cyc -= 2; if (fz) goto L_8066312;
L_80662DE: cyc -= 2; CMP(r0, 0x1u);
L_80662E0: cyc -= 2; if (!fz && fn == fv) goto L_80662E8;
L_80662E2: cyc -= 2; CMP(r0, 0x0u);
L_80662E4: cyc -= 2; if (fz) goto L_80662EE;
L_80662E6: cyc -= 2; { pc = 0x806635Cu; goto out; }
L_80662E8: cyc -= 2; CMP(r0, 0x2u);
L_80662EA: cyc -= 2; if (fz) { pc = 0x806634Eu; goto out; }
L_80662EC: cyc -= 2; { pc = 0x806635Cu; goto out; }
L_80662EE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80662F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80662F2: cyc -= 2; w8(r4 + 12, r0);
L_80662F4: cyc -= 2; r1 = rd8(r4 + 24);
L_80662F6: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80662F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80662FA: cyc -= 2; r0 |= r2; NZ(r0);
L_80662FC: cyc -= 2; w8(r4 + 24, r0);
L_80662FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066300: cyc -= 2; r14 = 0x801E304u;
L_8066302: cyc -= 2; { u32 t = r14 + 1688; r14 = 0x8066305u; pc = t & ~1u; goto out; }
L_8066304: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8066306: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8066308: cyc -= 2; w8(r1 + 0, r0);
L_806630A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806630C: cyc -= 2; r14 = 0x807D310u;
L_806630E: cyc -= 2; { u32 t = r14 + 1124; r14 = 0x8066311u; pc = t & ~1u; goto out; }
L_8066310: cyc -= 2; { pc = 0x806635Cu; goto out; }
L_8066312: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8066314: cyc -= 2; ADDS(r2, r2, 0x39u);
L_8066316: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066318: cyc -= 2; r1 = ldrsb(r2 + r1);
L_806631A: cyc -= 2; CMP(r1, 0x2u);
L_806631C: cyc -= 2; if (!fz) { pc = 0x8066344u; goto out; }
L_806631E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8066320: cyc -= 2; w8(r4 + 12, r1);
L_8066322: cyc -= 2; w8(r2 + 0, r0);
L_8066324: cyc -= 2; r1 = 0x3001160u;
L_8066326: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066328: cyc -= 2; r14 = 0x800432Cu;
L_806632A: cyc -= 2; { u32 t = r14 + 816; r14 = 0x806632Du; pc = t & ~1u; goto out; }
L_806632C: cyc -= 2; r14 = 0x806E330u;
L_806632E: cyc -= 2; { u32 t = r14 + 3252; r14 = 0x8066331u; pc = t & ~1u; goto out; }
L_8066330: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8066332: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066334: cyc -= 2; r14 = 0x8004338u;
L_8066336: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8066339u; pc = t & ~1u; goto out; }
L_8066338: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806633A: cyc -= 2; r14 = 0x806E33Eu;
L_806633C: cyc -= 2; { u32 t = r14 + 2074; r14 = 0x806633Fu; pc = t & ~1u; goto out; }
L_806633E: cyc -= 2; { pc = 0x806635Cu; goto out; }
    pc = 0x8066340u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5070(void)
{
    REGS();
    switch (pc) {
    case 0x8066344u: goto L_8066344;
    case 0x8066346u: goto L_8066346;
    case 0x8066348u: goto L_8066348;
    case 0x806634Au: goto L_806634A;
    case 0x806634Cu: goto L_806634C;
    case 0x806634Eu: goto L_806634E;
    case 0x8066350u: goto L_8066350;
    case 0x8066352u: goto L_8066352;
    case 0x8066354u: goto L_8066354;
    case 0x8066356u: goto L_8066356;
    case 0x8066358u: goto L_8066358;
    case 0x806635Au: goto L_806635A;
    case 0x806635Cu: goto L_806635C;
    default: goto bad;
    }
L_8066344: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066346: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066348: cyc -= 2; r14 = 0x807D34Cu;
L_806634A: cyc -= 2; { u32 t = r14 + 1132; r14 = 0x806634Du; pc = t & ~1u; goto out; }
L_806634C: cyc -= 2; goto L_806635C;
L_806634E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066350: cyc -= 2; r14 = 0x806E354u;
L_8066352: cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8066355u; pc = t & ~1u; goto out; }
L_8066354: cyc -= 2; CMP(r0, 0x0u);
L_8066356: cyc -= 2; if (fz) goto L_806635C;
L_8066358: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806635A: cyc -= 2; w8(r4 + 12, r0);
L_806635C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806635Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5071(void)
{
    REGS();
    switch (pc) {
    case 0x8066360u: goto L_8066360;
    case 0x8066362u: goto L_8066362;
    case 0x8066364u: goto L_8066364;
    case 0x8066366u: goto L_8066366;
    case 0x8066368u: goto L_8066368;
    case 0x806636Au: goto L_806636A;
    case 0x806636Cu: goto L_806636C;
    case 0x806636Eu: goto L_806636E;
    case 0x8066370u: goto L_8066370;
    default: goto bad;
    }
L_8066360: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066362: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066364: cyc -= 2; r14 = 0x801E368u;
L_8066366: cyc -= 2; { u32 t = r14 + 1588; r14 = 0x8066369u; pc = t & ~1u; goto out; }
L_8066368: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806636A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806636C: cyc -= 2; r14 = 0x8077370u;
L_806636E: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x8066371u; pc = t & ~1u; goto out; }
L_8066370: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5072(void)
{
    REGS();
    switch (pc) {
    case 0x8066374u: goto L_8066374;
    case 0x8066376u: goto L_8066376;
    case 0x8066378u: goto L_8066378;
    case 0x806637Au: goto L_806637A;
    case 0x806637Cu: goto L_806637C;
    case 0x806637Eu: goto L_806637E;
    case 0x8066380u: goto L_8066380;
    case 0x8066382u: goto L_8066382;
    case 0x8066384u: goto L_8066384;
    case 0x8066386u: goto L_8066386;
    case 0x8066388u: goto L_8066388;
    case 0x806638Au: goto L_806638A;
    case 0x806638Cu: goto L_806638C;
    case 0x806638Eu: goto L_806638E;
    case 0x8066390u: goto L_8066390;
    case 0x8066392u: goto L_8066392;
    case 0x8066394u: goto L_8066394;
    case 0x8066396u: goto L_8066396;
    case 0x8066398u: goto L_8066398;
    case 0x806639Au: goto L_806639A;
    case 0x806639Cu: goto L_806639C;
    case 0x806639Eu: goto L_806639E;
    case 0x80663A0u: goto L_80663A0;
    case 0x80663A2u: goto L_80663A2;
    case 0x80663A4u: goto L_80663A4;
    case 0x80663A6u: goto L_80663A6;
    case 0x80663A8u: goto L_80663A8;
    case 0x80663AAu: goto L_80663AA;
    case 0x80663ACu: goto L_80663AC;
    case 0x80663AEu: goto L_80663AE;
    case 0x80663B0u: goto L_80663B0;
    default: goto bad;
    }
L_8066374: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066376: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066378: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806637A: cyc -= 2; r14 = 0x807C37Eu;
L_806637C: cyc -= 2; { u32 t = r14 + 726; r14 = 0x806637Fu; pc = t & ~1u; goto out; }
L_806637E: cyc -= 2; CMP(r0, 0x0u);
L_8066380: cyc -= 2; if (!fz) goto L_8066386;
L_8066382: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066384: cyc -= 2; goto L_80663A2;
L_8066386: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8066388: cyc -= 2; r14 = 0x807C38Cu;
L_806638A: cyc -= 2; { u32 t = r14 + 284; r14 = 0x806638Du; pc = t & ~1u; goto out; }
L_806638C: cyc -= 2; CMP(r0, 0x0u);
L_806638E: cyc -= 2; if (!fz) goto L_8066394;
L_8066390: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8066392: cyc -= 2; goto L_80663A2;
L_8066394: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8066396: cyc -= 2; r14 = 0x807C39Au;
L_8066398: cyc -= 2; { u32 t = r14 + 270; r14 = 0x806639Bu; pc = t & ~1u; goto out; }
L_806639A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806639C: cyc -= 2; CMP(r0, 0x0u);
L_806639E: cyc -= 2; if (!fz) goto L_80663A2;
L_80663A0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80663A2: cyc -= 2; r0 = 0x810FDA0u;
L_80663A4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80663A6: cyc -= 2; ADDS(r1, r1, r0);
L_80663A8: cyc -= 2; r0 = ldr16(r1 + 0);
L_80663AA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80663AC: cyc -= 2; r14 = 0x80553B0u;
L_80663AE: cyc -= 2; { u32 t = r14 + 2920; r14 = 0x80663B1u; pc = t & ~1u; goto out; }
L_80663B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80663B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5073(void)
{
    REGS();
    switch (pc) {
    case 0x80663B8u: goto L_80663B8;
    case 0x80663BAu: goto L_80663BA;
    case 0x80663BCu: goto L_80663BC;
    case 0x80663BEu: goto L_80663BE;
    case 0x80663C0u: goto L_80663C0;
    case 0x80663C2u: goto L_80663C2;
    case 0x80663C4u: goto L_80663C4;
    case 0x80663C6u: goto L_80663C6;
    case 0x80663C8u: goto L_80663C8;
    case 0x80663CAu: goto L_80663CA;
    case 0x80663CCu: goto L_80663CC;
    case 0x80663CEu: goto L_80663CE;
    case 0x80663D0u: goto L_80663D0;
    case 0x80663D2u: goto L_80663D2;
    case 0x80663D4u: goto L_80663D4;
    case 0x80663D6u: goto L_80663D6;
    case 0x80663D8u: goto L_80663D8;
    case 0x80663DAu: goto L_80663DA;
    case 0x80663DCu: goto L_80663DC;
    case 0x80663DEu: goto L_80663DE;
    case 0x80663E0u: goto L_80663E0;
    case 0x80663E2u: goto L_80663E2;
    case 0x80663E4u: goto L_80663E4;
    default: goto bad;
    }
L_80663B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80663BA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80663BC: cyc -= 2; r0 = rd8(r2 + 12);
L_80663BE: cyc -= 2; CMP(r0, 0x0u);
L_80663C0: cyc -= 2; if (!fz) goto L_80663DE;
L_80663C2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80663C4: cyc -= 2; w8(r2 + 12, r0);
L_80663C6: cyc -= 2; r1 = rd8(r2 + 24);
L_80663C8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80663CA: cyc -= 2; SUBS(r0, 0u, r0);
L_80663CC: cyc -= 2; r0 &= r1; NZ(r0);
L_80663CE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80663D0: cyc -= 2; r0 |= r1; NZ(r0);
L_80663D2: cyc -= 2; w8(r2 + 24, r0);
L_80663D4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80663D6: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80663D8: cyc -= 2; r14 = 0x80033DCu;
L_80663DA: cyc -= 2; { u32 t = r14 + 3944; r14 = 0x80663DDu; pc = t & ~1u; goto out; }
L_80663DC: cyc -= 2; goto L_80663E4;
L_80663DE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80663E0: cyc -= 2; r14 = 0x80033E4u;
L_80663E2: cyc -= 2; { u32 t = r14 + 3948; r14 = 0x80663E5u; pc = t & ~1u; goto out; }
L_80663E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80663E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5074(void)
{
    REGS();
    switch (pc) {
    case 0x80663E8u: goto L_80663E8;
    case 0x80663EAu: goto L_80663EA;
    case 0x80663ECu: goto L_80663EC;
    case 0x80663EEu: goto L_80663EE;
    case 0x80663F0u: goto L_80663F0;
    case 0x80663F2u: goto L_80663F2;
    case 0x80663F4u: goto L_80663F4;
    case 0x80663F6u: goto L_80663F6;
    case 0x80663F8u: goto L_80663F8;
    case 0x80663FAu: goto L_80663FA;
    case 0x80663FCu: goto L_80663FC;
    case 0x80663FEu: goto L_80663FE;
    case 0x8066400u: goto L_8066400;
    case 0x8066402u: goto L_8066402;
    case 0x8066404u: goto L_8066404;
    case 0x8066406u: goto L_8066406;
    default: goto bad;
    }
L_80663E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80663EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80663EC: cyc -= 2; r1 = rd8(r4 + 16);
L_80663EE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80663F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80663F2: cyc -= 2; CMP(r0, 0x0u);
L_80663F4: cyc -= 2; if (fz) { pc = 0x806640Cu; goto out; }
L_80663F6: cyc -= 2; r0 = 0x810FE30u;
L_80663F8: cyc -= 2; r1 = rd8(r4 + 12);
L_80663FA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80663FC: cyc -= 2; ADDS(r1, r1, r0);
L_80663FE: cyc -= 2; r1 = ldr32(r1 + 0);
L_8066400: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066402: cyc -= 2; r14 = 0x8000406u;
L_8066404: cyc -= 2; { u32 t = r14 + 2870; r14 = 0x8066407u; pc = t & ~1u; goto out; }
L_8066406: cyc -= 2; { pc = 0x8066422u; goto out; }
    pc = 0x8066408u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5075(void)
{
    REGS();
    switch (pc) {
    case 0x806640Cu: goto L_806640C;
    case 0x806640Eu: goto L_806640E;
    case 0x8066410u: goto L_8066410;
    case 0x8066412u: goto L_8066412;
    case 0x8066414u: goto L_8066414;
    case 0x8066416u: goto L_8066416;
    case 0x8066418u: goto L_8066418;
    case 0x806641Au: goto L_806641A;
    case 0x806641Cu: goto L_806641C;
    case 0x806641Eu: goto L_806641E;
    case 0x8066420u: goto L_8066420;
    case 0x8066422u: goto L_8066422;
    default: goto bad;
    }
L_806640C: cyc -= 2; r0 = 0x810FE24u;
L_806640E: cyc -= 2; r1 = rd8(r4 + 12);
L_8066410: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8066412: cyc -= 2; ADDS(r1, r1, r0);
L_8066414: cyc -= 2; r1 = ldr32(r1 + 0);
L_8066416: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066418: cyc -= 2; r14 = 0x800041Cu;
L_806641A: cyc -= 2; { u32 t = r14 + 2848; r14 = 0x806641Du; pc = t & ~1u; goto out; }
L_806641C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806641E: cyc -= 2; r14 = 0x806E422u;
L_8066420: cyc -= 2; { u32 t = r14 + 918; r14 = 0x8066423u; pc = t & ~1u; goto out; }
L_8066422: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066424u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5076(void)
{
    REGS();
    switch (pc) {
    case 0x8066428u: goto L_8066428;
    case 0x806642Au: goto L_806642A;
    case 0x806642Cu: goto L_806642C;
    case 0x806642Eu: goto L_806642E;
    case 0x8066430u: goto L_8066430;
    case 0x8066432u: goto L_8066432;
    case 0x8066434u: goto L_8066434;
    case 0x8066436u: goto L_8066436;
    case 0x8066438u: goto L_8066438;
    case 0x806643Au: goto L_806643A;
    case 0x806643Cu: goto L_806643C;
    case 0x806643Eu: goto L_806643E;
    case 0x8066440u: goto L_8066440;
    case 0x8066442u: goto L_8066442;
    case 0x8066444u: goto L_8066444;
    case 0x8066446u: goto L_8066446;
    case 0x8066448u: goto L_8066448;
    case 0x806644Au: goto L_806644A;
    case 0x806644Cu: goto L_806644C;
    case 0x806644Eu: goto L_806644E;
    case 0x8066450u: goto L_8066450;
    case 0x8066452u: goto L_8066452;
    case 0x8066454u: goto L_8066454;
    case 0x8066456u: goto L_8066456;
    case 0x8066458u: goto L_8066458;
    case 0x806645Au: goto L_806645A;
    case 0x806645Cu: goto L_806645C;
    case 0x806645Eu: goto L_806645E;
    case 0x8066460u: goto L_8066460;
    case 0x8066462u: goto L_8066462;
    case 0x8066464u: goto L_8066464;
    case 0x8066466u: goto L_8066466;
    case 0x8066468u: goto L_8066468;
    case 0x806646Au: goto L_806646A;
    case 0x806646Cu: goto L_806646C;
    case 0x806646Eu: goto L_806646E;
    case 0x8066470u: goto L_8066470;
    case 0x8066472u: goto L_8066472;
    case 0x8066474u: goto L_8066474;
    case 0x8066476u: goto L_8066476;
    case 0x8066478u: goto L_8066478;
    case 0x806647Au: goto L_806647A;
    case 0x806647Cu: goto L_806647C;
    case 0x806647Eu: goto L_806647E;
    case 0x8066480u: goto L_8066480;
    case 0x8066482u: goto L_8066482;
    case 0x8066484u: goto L_8066484;
    case 0x8066486u: goto L_8066486;
    case 0x8066488u: goto L_8066488;
    case 0x806648Au: goto L_806648A;
    case 0x806648Cu: goto L_806648C;
    case 0x806648Eu: goto L_806648E;
    case 0x8066490u: goto L_8066490;
    case 0x8066492u: goto L_8066492;
    case 0x8066494u: goto L_8066494;
    case 0x8066496u: goto L_8066496;
    case 0x8066498u: goto L_8066498;
    case 0x806649Au: goto L_806649A;
    case 0x806649Cu: goto L_806649C;
    default: goto bad;
    }
L_8066428: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806642A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806642C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_806642E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8066430: cyc -= 2; w8(r4 + 12, r0);
L_8066432: cyc -= 2; r1 = rd8(r4 + 24);
L_8066434: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8066436: cyc -= 2; r0 &= r1; NZ(r0);
L_8066438: cyc -= 2; r0 |= r2; NZ(r0);
L_806643A: cyc -= 2; w8(r4 + 24, r0);
L_806643C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806643E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8066440: cyc -= 2; r14 = 0x8003444u;
L_8066442: cyc -= 2; { u32 t = r14 + 3840; r14 = 0x8066445u; pc = t & ~1u; goto out; }
L_8066444: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066446: cyc -= 2; r14 = 0x807744Au;
L_8066448: cyc -= 2; { u32 t = r14 + 3418; r14 = 0x806644Bu; pc = t & ~1u; goto out; }
L_806644A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806644C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806644E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066450: cyc -= 2; r1 = 0x28u; NZ(r1);
L_8066452: cyc -= 2; r2 = 0x28u; NZ(r2);
L_8066454: cyc -= 2; r14 = 0x806E458u;
L_8066456: cyc -= 2; { u32 t = r14 + 900; r14 = 0x8066459u; pc = t & ~1u; goto out; }
L_8066458: cyc -= 2; ADDS(r1, r0, 0x0u);
L_806645A: cyc -= 2; CMP(r1, 0x0u);
L_806645C: cyc -= 2; if (fn == fv) goto L_8066462;
L_806645E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8066460: cyc -= 2; goto L_8066478;
L_8066462: cyc -= 2; r0 = rd8(r4 + 15);
L_8066464: cyc -= 2; CMP(r0, 0x0u);
L_8066466: cyc -= 2; if (!fz) goto L_806646E;
L_8066468: cyc -= 2; r0 = 0x10u; NZ(r0);
L_806646A: cyc -= 2; w8(r4 + 15, r0);
L_806646C: cyc -= 2; goto L_8066478;
L_806646E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8066470: cyc -= 2; w8(r4 + 15, r0);
L_8066472: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066474: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8066476: cyc -= 2; r1 = rd8(r0 + 0);
L_8066478: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806647A: cyc -= 2; r14 = 0x806E47Eu;
L_806647C: cyc -= 2; { u32 t = r14 + 1594; r14 = 0x806647Fu; pc = t & ~1u; goto out; }
L_806647E: cyc -= 2; CMP(r0, 0x0u);
L_8066480: cyc -= 2; if (!fz) goto L_8066488;
L_8066482: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066484: cyc -= 2; r14 = 0x8003488u;
L_8066486: cyc -= 2; { u32 t = r14 + 3784; r14 = 0x8066489u; pc = t & ~1u; goto out; }
L_8066488: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806648A: cyc -= 2; ADDS(r2, r2, 0x39u);
L_806648C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806648E: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8066490: cyc -= 2; CMP(r0, 0x0u);
L_8066492: cyc -= 2; if (fz) goto L_806649C;
L_8066494: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066496: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8066498: cyc -= 2; w8(r4 + 12, r0);
L_806649A: cyc -= 2; w8(r2 + 0, r1);
L_806649C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806649Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5077(void)
{
    REGS();
    switch (pc) {
    case 0x80664A0u: goto L_80664A0;
    case 0x80664A2u: goto L_80664A2;
    case 0x80664A4u: goto L_80664A4;
    default: goto bad;
    }
L_80664A0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80664A2: cyc -= 2; w8(r0 + 12, r1);
L_80664A4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80664A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5078(void)
{
    REGS();
    switch (pc) {
    case 0x80664A8u: goto L_80664A8;
    case 0x80664AAu: goto L_80664AA;
    case 0x80664ACu: goto L_80664AC;
    case 0x80664AEu: goto L_80664AE;
    case 0x80664B0u: goto L_80664B0;
    case 0x80664B2u: goto L_80664B2;
    case 0x80664B4u: goto L_80664B4;
    case 0x80664B6u: goto L_80664B6;
    case 0x80664B8u: goto L_80664B8;
    case 0x80664BAu: goto L_80664BA;
    case 0x80664BCu: goto L_80664BC;
    case 0x80664BEu: goto L_80664BE;
    case 0x80664C0u: goto L_80664C0;
    case 0x80664C2u: goto L_80664C2;
    case 0x80664C4u: goto L_80664C4;
    case 0x80664C6u: goto L_80664C6;
    case 0x80664C8u: goto L_80664C8;
    default: goto bad;
    }
L_80664A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80664AA: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80664AC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80664AE: cyc -= 2; w8(r0 + 12, r1);
L_80664B0: cyc -= 2; r2 = rd8(r0 + 24);
L_80664B2: cyc -= 2; SUBS(r1, r1, 0x5u);
L_80664B4: cyc -= 2; r1 &= r2; NZ(r1);
L_80664B6: cyc -= 2; r1 |= r3; NZ(r1);
L_80664B8: cyc -= 2; w8(r0 + 24, r1);
L_80664BA: cyc -= 2; r14 = 0x807D4BEu;
L_80664BC: cyc -= 2; { u32 t = r14 + 694; r14 = 0x80664BFu; pc = t & ~1u; goto out; }
L_80664BE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80664C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80664C2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80664C4: cyc -= 2; r14 = 0x807D4C8u;
L_80664C6: cyc -= 2; { u32 t = r14 + 752; r14 = 0x80664C9u; pc = t & ~1u; goto out; }
L_80664C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80664CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5079(void)
{
    REGS();
    switch (pc) {
    case 0x80664CCu: goto L_80664CC;
    case 0x80664CEu: goto L_80664CE;
    case 0x80664D0u: goto L_80664D0;
    case 0x80664D2u: goto L_80664D2;
    case 0x80664D4u: goto L_80664D4;
    case 0x80664D6u: goto L_80664D6;
    case 0x80664D8u: goto L_80664D8;
    case 0x80664DAu: goto L_80664DA;
    case 0x80664DCu: goto L_80664DC;
    case 0x80664DEu: goto L_80664DE;
    case 0x80664E0u: goto L_80664E0;
    case 0x80664E2u: goto L_80664E2;
    case 0x80664E4u: goto L_80664E4;
    case 0x80664E6u: goto L_80664E6;
    case 0x80664E8u: goto L_80664E8;
    case 0x80664EAu: goto L_80664EA;
    case 0x80664ECu: goto L_80664EC;
    case 0x80664EEu: goto L_80664EE;
    case 0x80664F0u: goto L_80664F0;
    case 0x80664F2u: goto L_80664F2;
    case 0x80664F4u: goto L_80664F4;
    case 0x80664F6u: goto L_80664F6;
    case 0x80664F8u: goto L_80664F8;
    case 0x80664FAu: goto L_80664FA;
    case 0x80664FCu: goto L_80664FC;
    case 0x80664FEu: goto L_80664FE;
    default: goto bad;
    }
L_80664CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80664CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80664D0: cyc -= 2; r1 = 0x810FE84u;
L_80664D2: cyc -= 2; r0 = rd8(r4 + 12);
L_80664D4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80664D6: cyc -= 2; ADDS(r0, r0, r1);
L_80664D8: cyc -= 2; r1 = ldr32(r0 + 0);
L_80664DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80664DC: cyc -= 2; r14 = 0x80004E0u;
L_80664DE: cyc -= 2; { u32 t = r14 + 2652; r14 = 0x80664E1u; pc = t & ~1u; goto out; }
L_80664E0: cyc -= 2; r3 = rd8(r4 + 26);
L_80664E2: cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_80664E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80664E6: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_80664E8: cyc -= 2; r2 = rd8(r0 + 0);
L_80664EA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80664EC: cyc -= 2; r0 &= r2; NZ(r0);
L_80664EE: cyc -= 2; ADDS(r1, r1, r0);
L_80664F0: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80664F2: cyc -= 2; r1 &= r0; NZ(r1);
L_80664F4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80664F6: cyc -= 2; SUBS(r0, 0u, r0);
L_80664F8: cyc -= 2; r0 &= r3; NZ(r0);
L_80664FA: cyc -= 2; r0 |= r1; NZ(r0);
L_80664FC: cyc -= 2; w8(r4 + 26, r0);
L_80664FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066500u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5080(void)
{
    REGS();
    switch (pc) {
    case 0x8066504u: goto L_8066504;
    case 0x8066506u: goto L_8066506;
    case 0x8066508u: goto L_8066508;
    case 0x806650Au: goto L_806650A;
    case 0x806650Cu: goto L_806650C;
    case 0x806650Eu: goto L_806650E;
    case 0x8066510u: goto L_8066510;
    case 0x8066512u: goto L_8066512;
    case 0x8066514u: goto L_8066514;
    case 0x8066516u: goto L_8066516;
    case 0x8066518u: goto L_8066518;
    case 0x806651Au: goto L_806651A;
    case 0x806651Cu: goto L_806651C;
    case 0x806651Eu: goto L_806651E;
    case 0x8066520u: goto L_8066520;
    case 0x8066522u: goto L_8066522;
    case 0x8066524u: goto L_8066524;
    case 0x8066526u: goto L_8066526;
    case 0x8066528u: goto L_8066528;
    case 0x806652Au: goto L_806652A;
    case 0x806652Cu: goto L_806652C;
    case 0x806652Eu: goto L_806652E;
    case 0x8066530u: goto L_8066530;
    case 0x8066532u: goto L_8066532;
    case 0x8066534u: goto L_8066534;
    case 0x8066536u: goto L_8066536;
    case 0x8066538u: goto L_8066538;
    case 0x806653Au: goto L_806653A;
    default: goto bad;
    }
L_8066504: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066506: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066508: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806650A: cyc -= 2; r3 = 0x1u; NZ(r3);
L_806650C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806650E: cyc -= 2; w8(r4 + 12, r0);
L_8066510: cyc -= 2; w8(r4 + 13, r2);
L_8066512: cyc -= 2; r1 = rd8(r4 + 24);
L_8066514: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8066516: cyc -= 2; r0 &= r1; NZ(r0);
L_8066518: cyc -= 2; r0 |= r3; NZ(r0);
L_806651A: cyc -= 2; w8(r4 + 24, r0);
L_806651C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806651E: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8066520: cyc -= 2; w8(r0 + 0, r2);
L_8066522: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8066524: cyc -= 2; w8(r0 + 0, r2);
L_8066526: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066528: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806652A: cyc -= 2; r14 = 0x805D52Eu;
L_806652C: cyc -= 2; { u32 t = r14 + 2298; r14 = 0x806652Fu; pc = t & ~1u; goto out; }
L_806652E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066530: cyc -= 2; r14 = 0x807D534u;
L_8066532: cyc -= 2; { u32 t = r14 + 596; r14 = 0x8066535u; pc = t & ~1u; goto out; }
L_8066534: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066536: cyc -= 2; r14 = 0x806653Au;
L_8066538: cyc -= 2; { u32 t = r14 + 2; r14 = 0x806653Bu; pc = t & ~1u; goto out; }
L_806653A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806653Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5081(void)
{
    REGS();
    switch (pc) {
    case 0x806653Cu: goto L_806653C;
    case 0x806653Eu: goto L_806653E;
    case 0x8066540u: goto L_8066540;
    case 0x8066542u: goto L_8066542;
    case 0x8066544u: goto L_8066544;
    case 0x8066546u: goto L_8066546;
    case 0x8066548u: goto L_8066548;
    case 0x806654Au: goto L_806654A;
    case 0x806654Cu: goto L_806654C;
    case 0x806654Eu: goto L_806654E;
    case 0x8066550u: goto L_8066550;
    case 0x8066552u: goto L_8066552;
    case 0x8066554u: goto L_8066554;
    case 0x8066556u: goto L_8066556;
    case 0x8066558u: goto L_8066558;
    case 0x806655Au: goto L_806655A;
    case 0x806655Cu: goto L_806655C;
    case 0x806655Eu: goto L_806655E;
    case 0x8066560u: goto L_8066560;
    case 0x8066562u: goto L_8066562;
    case 0x8066564u: goto L_8066564;
    case 0x8066566u: goto L_8066566;
    case 0x8066568u: goto L_8066568;
    case 0x806656Au: goto L_806656A;
    case 0x806656Cu: goto L_806656C;
    case 0x806656Eu: goto L_806656E;
    case 0x8066570u: goto L_8066570;
    case 0x8066572u: goto L_8066572;
    case 0x8066574u: goto L_8066574;
    case 0x8066576u: goto L_8066576;
    case 0x8066578u: goto L_8066578;
    case 0x806657Au: goto L_806657A;
    case 0x806657Cu: goto L_806657C;
    case 0x806657Eu: goto L_806657E;
    case 0x8066580u: goto L_8066580;
    case 0x8066582u: goto L_8066582;
    case 0x8066584u: goto L_8066584;
    default: goto bad;
    }
L_806653C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806653E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066540: cyc -= 2; r1 = 0x80665E5u;
L_8066542: cyc -= 2; r14 = 0x807D546u;
L_8066544: cyc -= 2; { u32 t = r14 + 626; r14 = 0x8066547u; pc = t & ~1u; goto out; }
L_8066546: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066548: cyc -= 2; ADDS(r0, r0, 0x69u);
L_806654A: cyc -= 2; r0 = rd8(r0 + 0);
L_806654C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806654E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8066550: cyc -= 2; CMP(r0, 0x0u);
L_8066552: cyc -= 2; if (fz) goto L_8066566;
L_8066554: cyc -= 2; r0 = 0x30010A0u;
L_8066556: cyc -= 2; r0 = ldr32(r0 + 0);
L_8066558: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806655A: cyc -= 2; r0 &= r1; NZ(r0);
L_806655C: cyc -= 2; CMP(r0, 0x0u);
L_806655E: cyc -= 2; if (!fz) goto L_8066566;
L_8066560: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066562: cyc -= 2; r14 = 0x8094566u;
L_8066564: cyc -= 2; { u32 t = r14 + 4058; r14 = 0x8066567u; pc = t & ~1u; goto out; }
L_8066566: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8066568: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_806656A: cyc -= 2; r2 = rd8(r1 + 0);
L_806656C: cyc -= 2; r0 = 0x81u; NZ(r0);
L_806656E: cyc -= 2; SUBS(r0, 0u, r0);
L_8066570: cyc -= 2; r2 &= r0; NZ(r2);
L_8066572: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8066574: cyc -= 2; CMP(r2, 0x0u);
L_8066576: cyc -= 2; if (fz) { pc = 0x80665DEu; goto out; }
L_8066578: cyc -= 2; CMP(r2, 0x2u);
L_806657A: cyc -= 2; if (fz) { pc = 0x80665A4u; goto out; }
L_806657C: cyc -= 2; CMP(r2, 0x2u);
L_806657E: cyc -= 2; if (fc && !fz) { pc = 0x8066590u; goto out; }
L_8066580: cyc -= 2; CMP(r2, 0x1u);
L_8066582: cyc -= 2; if (fz) { pc = 0x806659Au; goto out; }
L_8066584: cyc -= 2; { pc = 0x80665D6u; goto out; }
    pc = 0x8066586u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5082(void)
{
    REGS();
    switch (pc) {
    case 0x8066590u: goto L_8066590;
    case 0x8066592u: goto L_8066592;
    case 0x8066594u: goto L_8066594;
    case 0x8066596u: goto L_8066596;
    case 0x8066598u: goto L_8066598;
    case 0x806659Au: goto L_806659A;
    case 0x806659Cu: goto L_806659C;
    case 0x806659Eu: goto L_806659E;
    case 0x80665A0u: goto L_80665A0;
    case 0x80665A2u: goto L_80665A2;
    case 0x80665A4u: goto L_80665A4;
    case 0x80665A6u: goto L_80665A6;
    case 0x80665A8u: goto L_80665A8;
    case 0x80665AAu: goto L_80665AA;
    default: goto bad;
    }
L_8066590: cyc -= 2; CMP(r2, 0x3u);
L_8066592: cyc -= 2; if (fz) { pc = 0x80665B0u; goto out; }
L_8066594: cyc -= 2; CMP(r2, 0x4u);
L_8066596: cyc -= 2; if (fz) { pc = 0x80665C2u; goto out; }
L_8066598: cyc -= 2; { pc = 0x80665D6u; goto out; }
L_806659A: cyc -= 2; r0 = 0x87u; NZ(r0);
L_806659C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806659E: cyc -= 2; r14 = 0x80035A2u;
L_80665A0: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x80665A3u; pc = t & ~1u; goto out; }
L_80665A2: cyc -= 2; { pc = 0x80665D6u; goto out; }
L_80665A4: cyc -= 2; r0 = 0x21Eu;
L_80665A6: cyc -= 2; r14 = 0x80035AAu;
L_80665A8: cyc -= 2; { u32 t = r14 + 3958; r14 = 0x80665ABu; pc = t & ~1u; goto out; }
L_80665AA: cyc -= 2; { pc = 0x80665D6u; goto out; }
    pc = 0x80665ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5083(void)
{
    REGS();
    switch (pc) {
    case 0x80665B0u: goto L_80665B0;
    case 0x80665B2u: goto L_80665B2;
    case 0x80665B4u: goto L_80665B4;
    case 0x80665B6u: goto L_80665B6;
    case 0x80665B8u: goto L_80665B8;
    case 0x80665BAu: goto L_80665BA;
    case 0x80665BCu: goto L_80665BC;
    case 0x80665BEu: goto L_80665BE;
    case 0x80665C0u: goto L_80665C0;
    case 0x80665C2u: goto L_80665C2;
    case 0x80665C4u: goto L_80665C4;
    case 0x80665C6u: goto L_80665C6;
    case 0x80665C8u: goto L_80665C8;
    case 0x80665CAu: goto L_80665CA;
    case 0x80665CCu: goto L_80665CC;
    case 0x80665CEu: goto L_80665CE;
    case 0x80665D0u: goto L_80665D0;
    case 0x80665D2u: goto L_80665D2;
    case 0x80665D4u: goto L_80665D4;
    case 0x80665D6u: goto L_80665D6;
    case 0x80665D8u: goto L_80665D8;
    case 0x80665DAu: goto L_80665DA;
    case 0x80665DCu: goto L_80665DC;
    case 0x80665DEu: goto L_80665DE;
    default: goto bad;
    }
L_80665B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80665B2: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80665B4: cyc -= 2; r1 = ldr32(r0 + 0);
L_80665B6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80665B8: cyc -= 2; w32(r1 + 4, r0);
L_80665BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80665BC: cyc -= 2; r14 = 0x805D5C0u;
L_80665BE: cyc -= 2; { u32 t = r14 + 712; r14 = 0x80665C1u; pc = t & ~1u; goto out; }
L_80665C0: cyc -= 2; goto L_80665D6;
L_80665C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80665C4: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80665C6: cyc -= 2; r1 = ldr32(r0 + 0);
L_80665C8: cyc -= 2; w32(r1 + 4, r2);
L_80665CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80665CC: cyc -= 2; r14 = 0x805D5D0u;
L_80665CE: cyc -= 2; { u32 t = r14 + 740; r14 = 0x80665D1u; pc = t & ~1u; goto out; }
L_80665D0: cyc -= 2; r0 = 0x21Du;
L_80665D2: cyc -= 2; r14 = 0x80035D6u;
L_80665D4: cyc -= 2; { u32 t = r14 + 3914; r14 = 0x80665D7u; pc = t & ~1u; goto out; }
L_80665D6: cyc -= 2; r1 = rd8(r5 + 0);
L_80665D8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80665DA: cyc -= 2; r0 &= r1; NZ(r0);
L_80665DC: cyc -= 2; w8(r5 + 0, r0);
L_80665DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80665E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5084(void)
{
    REGS();
    switch (pc) {
    case 0x80665E4u: goto L_80665E4;
    case 0x80665E6u: goto L_80665E6;
    case 0x80665E8u: goto L_80665E8;
    case 0x80665EAu: goto L_80665EA;
    case 0x80665ECu: goto L_80665EC;
    case 0x80665EEu: goto L_80665EE;
    case 0x80665F0u: goto L_80665F0;
    case 0x80665F2u: goto L_80665F2;
    case 0x80665F4u: goto L_80665F4;
    case 0x80665F6u: goto L_80665F6;
    case 0x80665F8u: goto L_80665F8;
    case 0x80665FAu: goto L_80665FA;
    case 0x80665FCu: goto L_80665FC;
    case 0x80665FEu: goto L_80665FE;
    case 0x8066600u: goto L_8066600;
    case 0x8066602u: goto L_8066602;
    case 0x8066604u: goto L_8066604;
    case 0x8066606u: goto L_8066606;
    case 0x8066608u: goto L_8066608;
    case 0x806660Au: goto L_806660A;
    case 0x806660Cu: goto L_806660C;
    case 0x806660Eu: goto L_806660E;
    case 0x8066610u: goto L_8066610;
    case 0x8066612u: goto L_8066612;
    case 0x8066614u: goto L_8066614;
    case 0x8066616u: goto L_8066616;
    case 0x8066618u: goto L_8066618;
    case 0x806661Au: goto L_806661A;
    case 0x806661Cu: goto L_806661C;
    case 0x806661Eu: goto L_806661E;
    case 0x8066620u: goto L_8066620;
    case 0x8066622u: goto L_8066622;
    case 0x8066624u: goto L_8066624;
    case 0x8066626u: goto L_8066626;
    case 0x8066628u: goto L_8066628;
    case 0x806662Au: goto L_806662A;
    case 0x806662Cu: goto L_806662C;
    case 0x806662Eu: goto L_806662E;
    case 0x8066630u: goto L_8066630;
    case 0x8066632u: goto L_8066632;
    case 0x8066634u: goto L_8066634;
    case 0x8066636u: goto L_8066636;
    case 0x8066638u: goto L_8066638;
    case 0x806663Au: goto L_806663A;
    default: goto bad;
    }
L_80665E4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80665E6: cyc -= 2; r12 = r0;
L_80665E8: cyc -= 2; r0 = ldr32(r1 + 8);
L_80665EA: cyc -= 2; r4 = 0xFFF00000u;
L_80665EC: cyc -= 2; r4 &= r0; NZ(r4);
L_80665EE: cyc -= 2; r2 = 0xFFFFFu;
L_80665F0: cyc -= 2; r0 &= r2; NZ(r0);
L_80665F2: cyc -= 2; w32(r1 + 8, r0);
L_80665F4: cyc -= 2; CMP(r4, 0x0u);
L_80665F6: cyc -= 2; if (!fz) goto L_80665FA;
L_80665F8: cyc -= 2; { pc = 0x80666F6u; goto out; }
L_80665FA: cyc -= 2; r3 = r12;
L_80665FC: cyc -= 2; ADDS(r3, r3, 0x80u);
L_80665FE: cyc -= 2; r5 = r12;
L_8066600: cyc -= 2; ADDS(r5, r5, 0x68u);
L_8066602: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8066604: cyc -= 2; r0 = ~r4; NZ(r0);
L_8066606: cyc -= 2; ADDS(r1, r0, 0x1u);
L_8066608: cyc -= 2; r1 &= r4; NZ(r1);
L_806660A: cyc -= 2; r4 ^= r1; NZ(r4);
L_806660C: cyc -= 2; r2 = r12;
L_806660E: cyc -= 2; r0 = rd8(r2 + 20);
L_8066610: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_8066612: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8066614: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8066616: cyc -= 2; CMP(r1, r0);
L_8066618: cyc -= 2; if (fz) { pc = 0x80666BCu; goto out; }
L_806661A: cyc -= 2; CMP(r1, r0);
L_806661C: cyc -= 2; if (fc && !fz) { pc = 0x8066656u; goto out; }
L_806661E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8066620: cyc -= 2; { u32 v = r0; fc = (v >> 17) & 1; r0 = v << 15; NZ(r0); }
L_8066622: cyc -= 2; CMP(r1, r0);
L_8066624: cyc -= 2; if (fz) { pc = 0x80666A4u; goto out; }
L_8066626: cyc -= 2; CMP(r1, r0);
L_8066628: cyc -= 2; if (fc && !fz) { pc = 0x8066644u; goto out; }
L_806662A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806662C: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
L_806662E: cyc -= 2; CMP(r1, r0);
L_8066630: cyc -= 2; if (fz) { pc = 0x8066694u; goto out; }
L_8066632: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8066634: cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
L_8066636: cyc -= 2; CMP(r1, r0);
L_8066638: cyc -= 2; if (fz) { pc = 0x806669Cu; goto out; }
L_806663A: cyc -= 2; { pc = 0x80666F2u; goto out; }
    pc = 0x806663Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5085(void)
{
    REGS();
    switch (pc) {
    case 0x8066644u: goto L_8066644;
    case 0x8066646u: goto L_8066646;
    case 0x8066648u: goto L_8066648;
    case 0x806664Au: goto L_806664A;
    case 0x806664Cu: goto L_806664C;
    case 0x806664Eu: goto L_806664E;
    case 0x8066650u: goto L_8066650;
    case 0x8066652u: goto L_8066652;
    case 0x8066654u: goto L_8066654;
    case 0x8066656u: goto L_8066656;
    case 0x8066658u: goto L_8066658;
    case 0x806665Au: goto L_806665A;
    case 0x806665Cu: goto L_806665C;
    case 0x806665Eu: goto L_806665E;
    case 0x8066660u: goto L_8066660;
    case 0x8066662u: goto L_8066662;
    case 0x8066664u: goto L_8066664;
    case 0x8066666u: goto L_8066666;
    case 0x8066668u: goto L_8066668;
    case 0x806666Au: goto L_806666A;
    case 0x806666Cu: goto L_806666C;
    case 0x806666Eu: goto L_806666E;
    case 0x8066670u: goto L_8066670;
    case 0x8066672u: goto L_8066672;
    case 0x8066674u: goto L_8066674;
    case 0x8066676u: goto L_8066676;
    case 0x8066678u: goto L_8066678;
    case 0x806667Au: goto L_806667A;
    case 0x806667Cu: goto L_806667C;
    case 0x806667Eu: goto L_806667E;
    case 0x8066680u: goto L_8066680;
    case 0x8066682u: goto L_8066682;
    case 0x8066684u: goto L_8066684;
    case 0x8066686u: goto L_8066686;
    case 0x8066688u: goto L_8066688;
    case 0x806668Au: goto L_806668A;
    case 0x806668Cu: goto L_806668C;
    case 0x806668Eu: goto L_806668E;
    case 0x8066690u: goto L_8066690;
    case 0x8066692u: goto L_8066692;
    case 0x8066694u: goto L_8066694;
    case 0x8066696u: goto L_8066696;
    case 0x8066698u: goto L_8066698;
    case 0x806669Au: goto L_806669A;
    case 0x806669Cu: goto L_806669C;
    case 0x806669Eu: goto L_806669E;
    case 0x80666A0u: goto L_80666A0;
    case 0x80666A2u: goto L_80666A2;
    case 0x80666A4u: goto L_80666A4;
    case 0x80666A6u: goto L_80666A6;
    case 0x80666A8u: goto L_80666A8;
    case 0x80666AAu: goto L_80666AA;
    case 0x80666ACu: goto L_80666AC;
    case 0x80666AEu: goto L_80666AE;
    case 0x80666B0u: goto L_80666B0;
    case 0x80666B2u: goto L_80666B2;
    case 0x80666B4u: goto L_80666B4;
    case 0x80666B6u: goto L_80666B6;
    case 0x80666B8u: goto L_80666B8;
    case 0x80666BAu: goto L_80666BA;
    case 0x80666BCu: goto L_80666BC;
    case 0x80666BEu: goto L_80666BE;
    case 0x80666C0u: goto L_80666C0;
    case 0x80666C2u: goto L_80666C2;
    case 0x80666C4u: goto L_80666C4;
    case 0x80666C6u: goto L_80666C6;
    case 0x80666C8u: goto L_80666C8;
    case 0x80666CAu: goto L_80666CA;
    case 0x80666CCu: goto L_80666CC;
    case 0x80666CEu: goto L_80666CE;
    case 0x80666D0u: goto L_80666D0;
    case 0x80666D2u: goto L_80666D2;
    case 0x80666D4u: goto L_80666D4;
    case 0x80666D6u: goto L_80666D6;
    case 0x80666D8u: goto L_80666D8;
    case 0x80666DAu: goto L_80666DA;
    case 0x80666DCu: goto L_80666DC;
    case 0x80666DEu: goto L_80666DE;
    case 0x80666E0u: goto L_80666E0;
    case 0x80666E2u: goto L_80666E2;
    case 0x80666E4u: goto L_80666E4;
    case 0x80666E6u: goto L_80666E6;
    case 0x80666E8u: goto L_80666E8;
    case 0x80666EAu: goto L_80666EA;
    case 0x80666ECu: goto L_80666EC;
    case 0x80666EEu: goto L_80666EE;
    case 0x80666F0u: goto L_80666F0;
    case 0x80666F2u: goto L_80666F2;
    case 0x80666F4u: goto L_80666F4;
    case 0x80666F6u: goto L_80666F6;
    case 0x80666F8u: goto L_80666F8;
    case 0x80666FAu: goto L_80666FA;
    case 0x80666FCu: goto L_80666FC;
    case 0x80666FEu: goto L_80666FE;
    case 0x8066700u: goto L_8066700;
    case 0x8066702u: goto L_8066702;
    default: goto bad;
    }
L_8066644: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8066646: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8066648: cyc -= 2; CMP(r1, r0);
L_806664A: cyc -= 2; if (fz) goto L_80666AC;
L_806664C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806664E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v << 17; NZ(r0); }
L_8066650: cyc -= 2; CMP(r1, r0);
L_8066652: cyc -= 2; if (fz) goto L_80666B4;
L_8066654: cyc -= 2; goto L_80666F2;
L_8066656: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8066658: cyc -= 2; { u32 v = r0; fc = (v >> 11) & 1; r0 = v << 21; NZ(r0); }
L_806665A: cyc -= 2; CMP(r1, r0);
L_806665C: cyc -= 2; if (fz) goto L_80666D4;
L_806665E: cyc -= 2; CMP(r1, r0);
L_8066660: cyc -= 2; if (fc && !fz) goto L_8066674;
L_8066662: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8066664: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
L_8066666: cyc -= 2; CMP(r1, r0);
L_8066668: cyc -= 2; if (fz) goto L_80666C4;
L_806666A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806666C: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
L_806666E: cyc -= 2; CMP(r1, r0);
L_8066670: cyc -= 2; if (fz) goto L_80666CC;
L_8066672: cyc -= 2; goto L_80666F2;
L_8066674: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8066676: cyc -= 2; { u32 v = r0; fc = (v >> 9) & 1; r0 = v << 23; NZ(r0); }
L_8066678: cyc -= 2; CMP(r1, r0);
L_806667A: cyc -= 2; if (fz) goto L_80666E0;
L_806667C: cyc -= 2; CMP(r1, r0);
L_806667E: cyc -= 2; if (fc && !fz) goto L_806668A;
L_8066680: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8066682: cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v << 22; NZ(r0); }
L_8066684: cyc -= 2; CMP(r1, r0);
L_8066686: cyc -= 2; if (fz) goto L_80666DC;
L_8066688: cyc -= 2; goto L_80666F2;
L_806668A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806668C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806668E: cyc -= 2; CMP(r1, r0);
L_8066690: cyc -= 2; if (fz) goto L_80666E6;
L_8066692: cyc -= 2; goto L_80666F2;
L_8066694: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8066696: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8066698: cyc -= 2; w16(r3 + 0, r0);
L_806669A: cyc -= 2; goto L_80666F2;
L_806669C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806669E: cyc -= 2; ADDS(r0, r0, 0x14u);
L_80666A0: cyc -= 2; w16(r3 + 0, r0);
L_80666A2: cyc -= 2; goto L_80666F2;
L_80666A4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80666A6: cyc -= 2; ADDS(r0, r0, 0x18u);
L_80666A8: cyc -= 2; w16(r3 + 0, r0);
L_80666AA: cyc -= 2; goto L_80666F2;
L_80666AC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80666AE: cyc -= 2; ADDS(r0, r0, 0x1Cu);
L_80666B0: cyc -= 2; w16(r3 + 0, r0);
L_80666B2: cyc -= 2; goto L_80666F2;
L_80666B4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80666B6: cyc -= 2; ADDS(r0, r0, 0x20u);
L_80666B8: cyc -= 2; w16(r3 + 0, r0);
L_80666BA: cyc -= 2; goto L_80666F2;
L_80666BC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80666BE: cyc -= 2; ADDS(r0, r0, 0x24u);
L_80666C0: cyc -= 2; w16(r3 + 0, r0);
L_80666C2: cyc -= 2; goto L_80666F2;
L_80666C4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80666C6: cyc -= 2; ADDS(r0, r0, 0x28u);
L_80666C8: cyc -= 2; w16(r3 + 0, r0);
L_80666CA: cyc -= 2; goto L_80666F2;
L_80666CC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80666CE: cyc -= 2; ADDS(r0, r0, 0x2Cu);
L_80666D0: cyc -= 2; w16(r3 + 0, r0);
L_80666D2: cyc -= 2; goto L_80666F2;
L_80666D4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80666D6: cyc -= 2; ADDS(r0, r0, 0x30u);
L_80666D8: cyc -= 2; w16(r3 + 0, r0);
L_80666DA: cyc -= 2; goto L_80666F2;
L_80666DC: cyc -= 2; w8(r5 + 0, r6);
L_80666DE: cyc -= 2; goto L_80666F2;
L_80666E0: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80666E2: cyc -= 2; w8(r5 + 0, r0);
L_80666E4: cyc -= 2; goto L_80666F2;
L_80666E6: cyc -= 2; r2 = r12;
L_80666E8: cyc -= 2; ADDS(r2, r2, 0x69u);
L_80666EA: cyc -= 2; r1 = rd8(r2 + 0);
L_80666EC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80666EE: cyc -= 2; r0 ^= r1; NZ(r0);
L_80666F0: cyc -= 2; w8(r2 + 0, r0);
L_80666F2: cyc -= 2; CMP(r4, 0x0u);
L_80666F4: cyc -= 2; if (!fz) { pc = 0x8066604u; goto out; }
L_80666F6: cyc -= 2; r0 = r12;
L_80666F8: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80666FA: cyc -= 2; r1 = ldr32(r0 + 0);
L_80666FC: cyc -= 2; r0 = r12;
L_80666FE: cyc -= 2; r14 = 0x807C702u;
L_8066700: cyc -= 2; { u32 t = r14 + 3770; r14 = 0x8066703u; pc = t & ~1u; goto out; }
L_8066702: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5086(void)
{
    REGS();
    switch (pc) {
    case 0x8066704u: goto L_8066704;
    case 0x8066706u: goto L_8066706;
    case 0x8066708u: goto L_8066708;
    case 0x806670Au: goto L_806670A;
    case 0x806670Cu: goto L_806670C;
    case 0x806670Eu: goto L_806670E;
    case 0x8066710u: goto L_8066710;
    case 0x8066712u: goto L_8066712;
    case 0x8066714u: goto L_8066714;
    case 0x8066716u: goto L_8066716;
    case 0x8066718u: goto L_8066718;
    case 0x806671Au: goto L_806671A;
    case 0x806671Cu: goto L_806671C;
    case 0x806671Eu: goto L_806671E;
    case 0x8066720u: goto L_8066720;
    case 0x8066722u: goto L_8066722;
    case 0x8066724u: goto L_8066724;
    case 0x8066726u: goto L_8066726;
    case 0x8066728u: goto L_8066728;
    case 0x806672Au: goto L_806672A;
    case 0x806672Cu: goto L_806672C;
    case 0x806672Eu: goto L_806672E;
    case 0x8066730u: goto L_8066730;
    case 0x8066732u: goto L_8066732;
    case 0x8066734u: goto L_8066734;
    default: goto bad;
    }
L_8066704: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8066706: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066708: cyc -= 2; r14 = 0x805C70Cu;
L_806670A: cyc -= 2; { u32 t = r14 + 3616; r14 = 0x806670Du; pc = t & ~1u; goto out; }
L_806670C: cyc -= 2; r0 = 0xF7u; NZ(r0);
L_806670E: cyc -= 2; r14 = 0x80A2712u;
L_8066710: cyc -= 2; { u32 t = r14 + 878; r14 = 0x8066713u; pc = t & ~1u; goto out; }
L_8066712: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066714: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8066716: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8066718: cyc -= 2; r14 = 0x805C71Cu;
L_806671A: cyc -= 2; { u32 t = r14 + 3600; r14 = 0x806671Du; pc = t & ~1u; goto out; }
L_806671C: cyc -= 2; r0 = 0xF6u; NZ(r0);
L_806671E: cyc -= 2; r14 = 0x80A2722u;
L_8066720: cyc -= 2; { u32 t = r14 + 862; r14 = 0x8066723u; pc = t & ~1u; goto out; }
L_8066722: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066724: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8066726: cyc -= 2; r2 = 0x8110328u;
L_8066728: cyc -= 2; r1 = rd8(r0 + 12);
L_806672A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806672C: cyc -= 2; ADDS(r1, r1, r2);
L_806672E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8066730: cyc -= 2; r14 = 0x8000734u;
L_8066732: cyc -= 2; { u32 t = r14 + 2056; r14 = 0x8066735u; pc = t & ~1u; goto out; }
L_8066734: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5087(void)
{
    REGS();
    switch (pc) {
    case 0x806673Cu: goto L_806673C;
    case 0x806673Eu: goto L_806673E;
    case 0x8066740u: goto L_8066740;
    case 0x8066742u: goto L_8066742;
    case 0x8066744u: goto L_8066744;
    case 0x8066746u: goto L_8066746;
    case 0x8066748u: goto L_8066748;
    case 0x806674Au: goto L_806674A;
    case 0x806674Cu: goto L_806674C;
    case 0x806674Eu: goto L_806674E;
    case 0x8066750u: goto L_8066750;
    case 0x8066752u: goto L_8066752;
    case 0x8066754u: goto L_8066754;
    case 0x8066756u: goto L_8066756;
    case 0x8066758u: goto L_8066758;
    case 0x806675Au: goto L_806675A;
    case 0x806675Cu: goto L_806675C;
    case 0x806675Eu: goto L_806675E;
    case 0x8066760u: goto L_8066760;
    case 0x8066762u: goto L_8066762;
    case 0x8066764u: goto L_8066764;
    case 0x8066766u: goto L_8066766;
    case 0x8066768u: goto L_8066768;
    case 0x806676Au: goto L_806676A;
    case 0x806676Cu: goto L_806676C;
    case 0x806676Eu: goto L_806676E;
    case 0x8066770u: goto L_8066770;
    default: goto bad;
    }
L_806673C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806673E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066740: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8066742: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8066744: cyc -= 2; w8(r4 + 12, r0);
L_8066746: cyc -= 2; r1 = rd8(r4 + 24);
L_8066748: cyc -= 2; SUBS(r0, r0, 0x5u);
L_806674A: cyc -= 2; r0 &= r1; NZ(r0);
L_806674C: cyc -= 2; r0 |= r2; NZ(r0);
L_806674E: cyc -= 2; w8(r4 + 24, r0);
L_8066750: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066752: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8066754: cyc -= 2; r14 = 0x805D758u;
L_8066756: cyc -= 2; { u32 t = r14 + 3496; r14 = 0x8066759u; pc = t & ~1u; goto out; }
L_8066758: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806675A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806675C: cyc -= 2; r14 = 0x805D760u;
L_806675E: cyc -= 2; { u32 t = r14 + 1736; r14 = 0x8066761u; pc = t & ~1u; goto out; }
L_8066760: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066762: cyc -= 2; r14 = 0x807D766u;
L_8066764: cyc -= 2; { u32 t = r14 + 14; r14 = 0x8066767u; pc = t & ~1u; goto out; }
L_8066766: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066768: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806676A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806676C: cyc -= 2; r14 = 0x807D770u;
L_806676E: cyc -= 2; { u32 t = r14 + 72; r14 = 0x8066771u; pc = t & ~1u; goto out; }
L_8066770: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066772u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5088(void)
{
    REGS();
    switch (pc) {
    case 0x8066774u: goto L_8066774;
    case 0x8066776u: goto L_8066776;
    case 0x8066778u: goto L_8066778;
    case 0x806677Au: goto L_806677A;
    case 0x806677Cu: goto L_806677C;
    case 0x806677Eu: goto L_806677E;
    case 0x8066780u: goto L_8066780;
    case 0x8066782u: goto L_8066782;
    case 0x8066784u: goto L_8066784;
    case 0x8066786u: goto L_8066786;
    case 0x8066788u: goto L_8066788;
    case 0x806678Au: goto L_806678A;
    case 0x806678Cu: goto L_806678C;
    case 0x806678Eu: goto L_806678E;
    case 0x8066790u: goto L_8066790;
    case 0x8066792u: goto L_8066792;
    case 0x8066794u: goto L_8066794;
    case 0x8066796u: goto L_8066796;
    case 0x8066798u: goto L_8066798;
    case 0x806679Au: goto L_806679A;
    case 0x806679Cu: goto L_806679C;
    case 0x806679Eu: goto L_806679E;
    case 0x80667A0u: goto L_80667A0;
    case 0x80667A2u: goto L_80667A2;
    case 0x80667A4u: goto L_80667A4;
    case 0x80667A6u: goto L_80667A6;
    case 0x80667A8u: goto L_80667A8;
    case 0x80667AAu: goto L_80667AA;
    case 0x80667ACu: goto L_80667AC;
    case 0x80667AEu: goto L_80667AE;
    case 0x80667B0u: goto L_80667B0;
    case 0x80667B2u: goto L_80667B2;
    case 0x80667B4u: goto L_80667B4;
    case 0x80667B6u: goto L_80667B6;
    case 0x80667B8u: goto L_80667B8;
    case 0x80667BAu: goto L_80667BA;
    default: goto bad;
    }
L_8066774: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066776: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066778: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806677A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806677C: cyc -= 2; r14 = 0x805D780u;
L_806677E: cyc -= 2; { u32 t = r14 + 3748; r14 = 0x8066781u; pc = t & ~1u; goto out; }
L_8066780: cyc -= 2; w32(r4 + 80, r0);
L_8066782: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066784: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8066786: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066788: cyc -= 2; ADDS(r5, r1, 0x0u);
L_806678A: cyc -= 2; r2 = ldr32(r4 + 80);
L_806678C: cyc -= 2; CMP(r2, 0x0u);
L_806678E: cyc -= 2; if (fz) goto L_80667B8;
L_8066790: cyc -= 2; r0 = rd8(r2 + 20);
L_8066792: cyc -= 2; w8(r4 + 20, r0);
L_8066794: cyc -= 2; r1 = rd8(r4 + 24);
L_8066796: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8066798: cyc -= 2; SUBS(r0, 0u, r0);
L_806679A: cyc -= 2; r0 &= r1; NZ(r0);
L_806679C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806679E: cyc -= 2; r0 |= r1; NZ(r0);
L_80667A0: cyc -= 2; w8(r4 + 24, r0);
L_80667A2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80667A4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80667A6: cyc -= 2; r14 = 0x806E7AAu;
L_80667A8: cyc -= 2; { u32 t = r14 + 3258; r14 = 0x80667ABu; pc = t & ~1u; goto out; }
L_80667AA: cyc -= 2; r1 = ldr32(r4 + 80);
L_80667AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80667AE: cyc -= 2; r14 = 0x80677B2u;
L_80667B0: cyc -= 2; { u32 t = r14 + 2366; r14 = 0x80667B3u; pc = t & ~1u; goto out; }
L_80667B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80667B4: cyc -= 2; w32(r5 + 20, r0);
L_80667B6: cyc -= 2; goto L_80667BA;
L_80667B8: cyc -= 2; w32(r5 + 20, r2);
L_80667BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80667BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5089(void)
{
    REGS();
    switch (pc) {
    case 0x80667BCu: goto L_80667BC;
    case 0x80667BEu: goto L_80667BE;
    case 0x80667C0u: goto L_80667C0;
    case 0x80667C2u: goto L_80667C2;
    case 0x80667C4u: goto L_80667C4;
    case 0x80667C6u: goto L_80667C6;
    case 0x80667C8u: goto L_80667C8;
    case 0x80667CAu: goto L_80667CA;
    case 0x80667CCu: goto L_80667CC;
    case 0x80667CEu: goto L_80667CE;
    case 0x80667D0u: goto L_80667D0;
    case 0x80667D2u: goto L_80667D2;
    case 0x80667D4u: goto L_80667D4;
    case 0x80667D6u: goto L_80667D6;
    case 0x80667D8u: goto L_80667D8;
    case 0x80667DAu: goto L_80667DA;
    case 0x80667DCu: goto L_80667DC;
    case 0x80667DEu: goto L_80667DE;
    case 0x80667E0u: goto L_80667E0;
    case 0x80667E2u: goto L_80667E2;
    case 0x80667E4u: goto L_80667E4;
    case 0x80667E6u: goto L_80667E6;
    case 0x80667E8u: goto L_80667E8;
    case 0x80667EAu: goto L_80667EA;
    case 0x80667ECu: goto L_80667EC;
    case 0x80667EEu: goto L_80667EE;
    case 0x80667F0u: goto L_80667F0;
    case 0x80667F2u: goto L_80667F2;
    case 0x80667F4u: goto L_80667F4;
    case 0x80667F6u: goto L_80667F6;
    case 0x80667F8u: goto L_80667F8;
    case 0x80667FAu: goto L_80667FA;
    case 0x80667FCu: goto L_80667FC;
    case 0x80667FEu: goto L_80667FE;
    case 0x8066800u: goto L_8066800;
    case 0x8066802u: goto L_8066802;
    default: goto bad;
    }
L_80667BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80667BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80667C0: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80667C2: cyc -= 2; r1 = ldr32(r4 + 80);
L_80667C4: cyc -= 2; CMP(r1, 0x0u);
L_80667C6: cyc -= 2; if (fz) goto L_8066800;
L_80667C8: cyc -= 2; r14 = 0x806E7CCu;
L_80667CA: cyc -= 2; { u32 t = r14 + 3224; r14 = 0x80667CDu; pc = t & ~1u; goto out; }
L_80667CC: cyc -= 2; r3 = ldr32(r4 + 80);
L_80667CE: cyc -= 2; r1 = rd8(r3 + 24);
L_80667D0: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80667D2: cyc -= 2; SUBS(r2, 0u, r2);
L_80667D4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80667D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80667D8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80667DA: cyc -= 2; r0 |= r1; NZ(r0);
L_80667DC: cyc -= 2; w8(r3 + 24, r0);
L_80667DE: cyc -= 2; r1 = ldr32(r4 + 80);
L_80667E0: cyc -= 2; r0 = rd8(r4 + 20);
L_80667E2: cyc -= 2; w8(r1 + 20, r0);
L_80667E4: cyc -= 2; r0 = rd8(r4 + 24);
L_80667E6: cyc -= 2; r2 &= r0; NZ(r2);
L_80667E8: cyc -= 2; w8(r4 + 24, r2);
L_80667EA: cyc -= 2; r1 = rd8(r4 + 23);
L_80667EC: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_80667EE: cyc -= 2; r0 &= r1; NZ(r0);
L_80667F0: cyc -= 2; w8(r4 + 23, r0);
L_80667F2: cyc -= 2; r1 = ldr32(r4 + 80);
L_80667F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80667F6: cyc -= 2; r14 = 0x80677FAu;
L_80667F8: cyc -= 2; { u32 t = r14 + 2314; r14 = 0x80667FBu; pc = t & ~1u; goto out; }
L_80667FA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80667FC: cyc -= 2; w32(r5 + 20, r0);
L_80667FE: cyc -= 2; goto L_8066802;
L_8066800: cyc -= 2; w32(r5 + 20, r1);
L_8066802: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066804u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5090(void)
{
    REGS();
    switch (pc) {
    case 0x8066804u: goto L_8066804;
    case 0x8066806u: goto L_8066806;
    case 0x8066808u: goto L_8066808;
    case 0x806680Au: goto L_806680A;
    case 0x806680Cu: goto L_806680C;
    case 0x806680Eu: goto L_806680E;
    case 0x8066810u: goto L_8066810;
    case 0x8066812u: goto L_8066812;
    case 0x8066814u: goto L_8066814;
    case 0x8066816u: goto L_8066816;
    case 0x8066818u: goto L_8066818;
    case 0x806681Au: goto L_806681A;
    case 0x806681Cu: goto L_806681C;
    case 0x806681Eu: goto L_806681E;
    case 0x8066820u: goto L_8066820;
    case 0x8066822u: goto L_8066822;
    case 0x8066824u: goto L_8066824;
    case 0x8066826u: goto L_8066826;
    case 0x8066828u: goto L_8066828;
    case 0x806682Au: goto L_806682A;
    case 0x806682Cu: goto L_806682C;
    case 0x806682Eu: goto L_806682E;
    case 0x8066830u: goto L_8066830;
    case 0x8066832u: goto L_8066832;
    case 0x8066834u: goto L_8066834;
    case 0x8066836u: goto L_8066836;
    case 0x8066838u: goto L_8066838;
    case 0x806683Au: goto L_806683A;
    case 0x806683Cu: goto L_806683C;
    case 0x806683Eu: goto L_806683E;
    case 0x8066840u: goto L_8066840;
    case 0x8066842u: goto L_8066842;
    case 0x8066844u: goto L_8066844;
    case 0x8066846u: goto L_8066846;
    case 0x8066848u: goto L_8066848;
    case 0x806684Au: goto L_806684A;
    default: goto bad;
    }
L_8066804: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8066806: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8066808: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_806680A: cyc -= 2; r14 = 0x807B80Eu;
L_806680C: cyc -= 2; { u32 t = r14 + 3866; r14 = 0x806680Fu; pc = t & ~1u; goto out; }
L_806680E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8066810: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066812: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8066814: cyc -= 2; r14 = 0x806D818u;
L_8066816: cyc -= 2; { u32 t = r14 + 3960; r14 = 0x8066819u; pc = t & ~1u; goto out; }
L_8066818: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806681A: cyc -= 2; CMP(r4, 0x0u);
L_806681C: cyc -= 2; if (fz) goto L_8066846;
L_806681E: cyc -= 2; r0 = 0x3001160u;
L_8066820: cyc -= 2; r0 = rd8(r0 + 20);
L_8066822: cyc -= 2; w8(r4 + 20, r0);
L_8066824: cyc -= 2; r1 = rd8(r4 + 16);
L_8066826: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8066828: cyc -= 2; r0 |= r1; NZ(r0);
L_806682A: cyc -= 2; w8(r4 + 16, r0);
L_806682C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806682E: cyc -= 2; r14 = 0x806D832u;
L_8066830: cyc -= 2; { u32 t = r14 + 4050; r14 = 0x8066833u; pc = t & ~1u; goto out; }
L_8066832: cyc -= 2; w8(r4 + 20, r0);
L_8066834: cyc -= 2; r0 = 0x3000BF0u;
L_8066836: cyc -= 2; r1 = rd8(r0 + 5);
L_8066838: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806683A: cyc -= 2; ADDS(r0, r0, 0x74u);
L_806683C: cyc -= 2; w16(r0 + 0, r1);
L_806683E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8066840: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8066842: cyc -= 2; r14 = 0x806E846u;
L_8066844: cyc -= 2; { u32 t = r14 + 3102; r14 = 0x8066847u; pc = t & ~1u; goto out; }
L_8066846: cyc -= 2; r14 = 0x805D84Au;
L_8066848: cyc -= 2; { u32 t = r14 + 2494; r14 = 0x806684Bu; pc = t & ~1u; goto out; }
L_806684A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806684Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5091(void)
{
    REGS();
    switch (pc) {
    case 0x8066854u: goto L_8066854;
    case 0x8066856u: goto L_8066856;
    case 0x8066858u: goto L_8066858;
    case 0x806685Au: goto L_806685A;
    case 0x806685Cu: goto L_806685C;
    case 0x806685Eu: goto L_806685E;
    case 0x8066860u: goto L_8066860;
    case 0x8066862u: goto L_8066862;
    case 0x8066864u: goto L_8066864;
    case 0x8066866u: goto L_8066866;
    case 0x8066868u: goto L_8066868;
    case 0x806686Au: goto L_806686A;
    case 0x806686Cu: goto L_806686C;
    case 0x806686Eu: goto L_806686E;
    case 0x8066870u: goto L_8066870;
    case 0x8066872u: goto L_8066872;
    case 0x8066874u: goto L_8066874;
    case 0x8066876u: goto L_8066876;
    case 0x8066878u: goto L_8066878;
    case 0x806687Au: goto L_806687A;
    case 0x806687Cu: goto L_806687C;
    case 0x806687Eu: goto L_806687E;
    case 0x8066880u: goto L_8066880;
    case 0x8066882u: goto L_8066882;
    case 0x8066884u: goto L_8066884;
    case 0x8066886u: goto L_8066886;
    case 0x8066888u: goto L_8066888;
    case 0x806688Au: goto L_806688A;
    case 0x806688Cu: goto L_806688C;
    default: goto bad;
    }
L_8066854: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8066856: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8066858: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806685A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806685C: cyc -= 2; r14 = 0x805D860u;
L_806685E: cyc -= 2; { u32 t = r14 + 3524; r14 = 0x8066861u; pc = t & ~1u; goto out; }
L_8066860: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066862: cyc -= 2; CMP(r4, 0x0u);
L_8066864: cyc -= 2; if (fz) goto L_8066876;
L_8066866: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8066868: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806686A: cyc -= 2; r14 = 0x806E86Eu;
L_806686C: cyc -= 2; { u32 t = r14 + 3062; r14 = 0x806686Fu; pc = t & ~1u; goto out; }
L_806686E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8066870: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8066872: cyc -= 2; r14 = 0x8067876u;
L_8066874: cyc -= 2; { u32 t = r14 + 2238; r14 = 0x8066877u; pc = t & ~1u; goto out; }
L_8066876: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066878: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806687A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806687C: cyc -= 2; r1 = 0x50u; NZ(r1);
L_806687E: cyc -= 2; r14 = 0x8003882u;
L_8066880: cyc -= 2; { u32 t = r14 + 2754; r14 = 0x8066883u; pc = t & ~1u; goto out; }
L_8066882: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066884: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8066886: cyc -= 2; r0 = rd8(r0 + 0);
L_8066888: cyc -= 2; ADDS(r4, r4, 0x80u);
L_806688A: cyc -= 2; w16(r4 + 0, r0);
L_806688C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806688Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5092(void)
{
    REGS();
    switch (pc) {
    case 0x8066890u: goto L_8066890;
    case 0x8066892u: goto L_8066892;
    case 0x8066894u: goto L_8066894;
    case 0x8066896u: goto L_8066896;
    case 0x8066898u: goto L_8066898;
    case 0x806689Au: goto L_806689A;
    case 0x806689Cu: goto L_806689C;
    case 0x806689Eu: goto L_806689E;
    case 0x80668A0u: goto L_80668A0;
    case 0x80668A2u: goto L_80668A2;
    case 0x80668A4u: goto L_80668A4;
    default: goto bad;
    }
L_8066890: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066892: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066894: cyc -= 2; r1 = 0x44u; NZ(r1);
L_8066896: cyc -= 2; r14 = 0x800389Au;
L_8066898: cyc -= 2; { u32 t = r14 + 2730; r14 = 0x806689Bu; pc = t & ~1u; goto out; }
L_806689A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806689C: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806689E: cyc -= 2; r0 = rd8(r0 + 0);
L_80668A0: cyc -= 2; ADDS(r4, r4, 0x80u);
L_80668A2: cyc -= 2; w16(r4 + 0, r0);
L_80668A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80668A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5093(void)
{
    REGS();
    switch (pc) {
    case 0x80668A8u: goto L_80668A8;
    case 0x80668AAu: goto L_80668AA;
    case 0x80668ACu: goto L_80668AC;
    case 0x80668AEu: goto L_80668AE;
    case 0x80668B0u: goto L_80668B0;
    case 0x80668B2u: goto L_80668B2;
    case 0x80668B4u: goto L_80668B4;
    case 0x80668B6u: goto L_80668B6;
    case 0x80668B8u: goto L_80668B8;
    case 0x80668BAu: goto L_80668BA;
    case 0x80668BCu: goto L_80668BC;
    default: goto bad;
    }
L_80668A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80668AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80668AC: cyc -= 2; r1 = 0x48u; NZ(r1);
L_80668AE: cyc -= 2; r14 = 0x80038B2u;
L_80668B0: cyc -= 2; { u32 t = r14 + 2706; r14 = 0x80668B3u; pc = t & ~1u; goto out; }
L_80668B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80668B4: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80668B6: cyc -= 2; r0 = rd8(r0 + 0);
L_80668B8: cyc -= 2; ADDS(r4, r4, 0x80u);
L_80668BA: cyc -= 2; w16(r4 + 0, r0);
L_80668BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80668BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5094(void)
{
    REGS();
    switch (pc) {
    case 0x80668C0u: goto L_80668C0;
    case 0x80668C2u: goto L_80668C2;
    case 0x80668C4u: goto L_80668C4;
    case 0x80668C6u: goto L_80668C6;
    case 0x80668C8u: goto L_80668C8;
    case 0x80668CAu: goto L_80668CA;
    case 0x80668CCu: goto L_80668CC;
    case 0x80668CEu: goto L_80668CE;
    case 0x80668D0u: goto L_80668D0;
    case 0x80668D2u: goto L_80668D2;
    case 0x80668D4u: goto L_80668D4;
    default: goto bad;
    }
L_80668C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80668C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80668C4: cyc -= 2; r1 = 0x4Cu; NZ(r1);
L_80668C6: cyc -= 2; r14 = 0x80038CAu;
L_80668C8: cyc -= 2; { u32 t = r14 + 2682; r14 = 0x80668CBu; pc = t & ~1u; goto out; }
L_80668CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80668CC: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80668CE: cyc -= 2; r0 = rd8(r0 + 0);
L_80668D0: cyc -= 2; ADDS(r4, r4, 0x80u);
L_80668D2: cyc -= 2; w16(r4 + 0, r0);
L_80668D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80668D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5095(void)
{
    REGS();
    switch (pc) {
    case 0x80668D8u: goto L_80668D8;
    case 0x80668DAu: goto L_80668DA;
    case 0x80668DCu: goto L_80668DC;
    case 0x80668DEu: goto L_80668DE;
    case 0x80668E0u: goto L_80668E0;
    case 0x80668E2u: goto L_80668E2;
    case 0x80668E4u: goto L_80668E4;
    case 0x80668E6u: goto L_80668E6;
    case 0x80668E8u: goto L_80668E8;
    case 0x80668EAu: goto L_80668EA;
    case 0x80668ECu: goto L_80668EC;
    default: goto bad;
    }
L_80668D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80668DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80668DC: cyc -= 2; r1 = 0x54u; NZ(r1);
L_80668DE: cyc -= 2; r14 = 0x80038E2u;
L_80668E0: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x80668E3u; pc = t & ~1u; goto out; }
L_80668E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80668E4: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80668E6: cyc -= 2; r0 = rd8(r0 + 0);
L_80668E8: cyc -= 2; ADDS(r4, r4, 0x80u);
L_80668EA: cyc -= 2; w16(r4 + 0, r0);
L_80668EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80668EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5096(void)
{
    REGS();
    switch (pc) {
    case 0x80668F0u: goto L_80668F0;
    case 0x80668F2u: goto L_80668F2;
    case 0x80668F4u: goto L_80668F4;
    case 0x80668F6u: goto L_80668F6;
    case 0x80668F8u: goto L_80668F8;
    case 0x80668FAu: goto L_80668FA;
    case 0x80668FCu: goto L_80668FC;
    case 0x80668FEu: goto L_80668FE;
    case 0x8066900u: goto L_8066900;
    case 0x8066902u: goto L_8066902;
    case 0x8066904u: goto L_8066904;
    default: goto bad;
    }
L_80668F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80668F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80668F4: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80668F6: cyc -= 2; r0 = rd8(r5 + 24);
L_80668F8: cyc -= 2; CMP(r0, 0x4u);
L_80668FA: cyc -= 2; if (fc && !fz) { pc = 0x80669ECu; goto out; }
L_80668FC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80668FE: cyc -= 2; r1 = 0x806690Cu;
L_8066900: cyc -= 2; ADDS(r0, r0, r1);
L_8066902: cyc -= 2; r0 = ldr32(r0 + 0);
L_8066904: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8066906u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5097(void)
{
    REGS();
    switch (pc) {
    case 0x8066920u: goto L_8066920;
    case 0x8066922u: goto L_8066922;
    case 0x8066924u: goto L_8066924;
    case 0x8066926u: goto L_8066926;
    case 0x8066928u: goto L_8066928;
    case 0x806692Au: goto L_806692A;
    case 0x806692Cu: goto L_806692C;
    case 0x806692Eu: goto L_806692E;
    case 0x8066930u: goto L_8066930;
    case 0x8066932u: goto L_8066932;
    case 0x8066934u: goto L_8066934;
    case 0x8066936u: goto L_8066936;
    case 0x8066938u: goto L_8066938;
    case 0x806693Au: goto L_806693A;
    case 0x806693Cu: goto L_806693C;
    case 0x806693Eu: goto L_806693E;
    case 0x8066940u: goto L_8066940;
    case 0x8066942u: goto L_8066942;
    case 0x8066944u: goto L_8066944;
    case 0x8066946u: goto L_8066946;
    case 0x8066948u: goto L_8066948;
    case 0x806694Au: goto L_806694A;
    case 0x806694Cu: goto L_806694C;
    case 0x806694Eu: goto L_806694E;
    case 0x8066950u: goto L_8066950;
    case 0x8066952u: goto L_8066952;
    case 0x8066954u: goto L_8066954;
    case 0x8066956u: goto L_8066956;
    case 0x8066958u: goto L_8066958;
    case 0x806695Au: goto L_806695A;
    case 0x806695Cu: goto L_806695C;
    case 0x806695Eu: goto L_806695E;
    case 0x8066960u: goto L_8066960;
    case 0x8066962u: goto L_8066962;
    case 0x8066964u: goto L_8066964;
    case 0x8066966u: goto L_8066966;
    case 0x8066968u: goto L_8066968;
    case 0x806696Au: goto L_806696A;
    case 0x806696Cu: goto L_806696C;
    case 0x806696Eu: goto L_806696E;
    case 0x8066970u: goto L_8066970;
    case 0x8066972u: goto L_8066972;
    case 0x8066974u: goto L_8066974;
    case 0x8066976u: goto L_8066976;
    case 0x8066978u: goto L_8066978;
    case 0x806697Au: goto L_806697A;
    case 0x806697Cu: goto L_806697C;
    case 0x806697Eu: goto L_806697E;
    case 0x8066980u: goto L_8066980;
    case 0x8066982u: goto L_8066982;
    case 0x8066984u: goto L_8066984;
    case 0x8066986u: goto L_8066986;
    case 0x8066988u: goto L_8066988;
    case 0x806698Au: goto L_806698A;
    case 0x806698Cu: goto L_806698C;
    case 0x806698Eu: goto L_806698E;
    case 0x8066990u: goto L_8066990;
    case 0x8066992u: goto L_8066992;
    case 0x8066994u: goto L_8066994;
    case 0x8066996u: goto L_8066996;
    case 0x8066998u: goto L_8066998;
    case 0x806699Au: goto L_806699A;
    case 0x806699Cu: goto L_806699C;
    case 0x806699Eu: goto L_806699E;
    case 0x80669A0u: goto L_80669A0;
    case 0x80669A2u: goto L_80669A2;
    case 0x80669A4u: goto L_80669A4;
    case 0x80669A6u: goto L_80669A6;
    case 0x80669A8u: goto L_80669A8;
    case 0x80669AAu: goto L_80669AA;
    case 0x80669ACu: goto L_80669AC;
    case 0x80669AEu: goto L_80669AE;
    case 0x80669B0u: goto L_80669B0;
    case 0x80669B2u: goto L_80669B2;
    case 0x80669B4u: goto L_80669B4;
    case 0x80669B6u: goto L_80669B6;
    case 0x80669B8u: goto L_80669B8;
    case 0x80669BAu: goto L_80669BA;
    case 0x80669BCu: goto L_80669BC;
    case 0x80669BEu: goto L_80669BE;
    case 0x80669C0u: goto L_80669C0;
    case 0x80669C2u: goto L_80669C2;
    case 0x80669C4u: goto L_80669C4;
    case 0x80669C6u: goto L_80669C6;
    case 0x80669C8u: goto L_80669C8;
    case 0x80669CAu: goto L_80669CA;
    case 0x80669CCu: goto L_80669CC;
    case 0x80669CEu: goto L_80669CE;
    case 0x80669D0u: goto L_80669D0;
    case 0x80669D2u: goto L_80669D2;
    case 0x80669D4u: goto L_80669D4;
    case 0x80669D6u: goto L_80669D6;
    case 0x80669D8u: goto L_80669D8;
    case 0x80669DAu: goto L_80669DA;
    case 0x80669DCu: goto L_80669DC;
    case 0x80669DEu: goto L_80669DE;
    case 0x80669E0u: goto L_80669E0;
    case 0x80669E2u: goto L_80669E2;
    case 0x80669E4u: goto L_80669E4;
    case 0x80669E6u: goto L_80669E6;
    default: goto bad;
    }
L_8066920: cyc -= 2; r0 = rd8(r5 + 24);
L_8066922: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8066924: cyc -= 2; w8(r5 + 24, r0);
L_8066926: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066928: cyc -= 2; r1 = 0x16u; NZ(r1);
L_806692A: cyc -= 2; r14 = 0x800392Eu;
L_806692C: cyc -= 2; { u32 t = r14 + 2582; r14 = 0x806692Fu; pc = t & ~1u; goto out; }
L_806692E: cyc -= 2; { pc = 0x80669ECu; goto out; }
L_8066930: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066932: cyc -= 2; r14 = 0x8003936u;
L_8066934: cyc -= 2; { u32 t = r14 + 2586; r14 = 0x8066937u; pc = t & ~1u; goto out; }
L_8066936: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8066938: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_806693A: cyc -= 2; r1 = rd8(r2 + 0);
L_806693C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806693E: cyc -= 2; r0 &= r1; NZ(r0);
L_8066940: cyc -= 2; CMP(r0, 0x0u);
L_8066942: cyc -= 2; if (fz) { pc = 0x80669ECu; goto out; }
L_8066944: cyc -= 2; r0 = rd8(r5 + 24);
L_8066946: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8066948: cyc -= 2; w8(r5 + 24, r0);
L_806694A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806694C: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_806694E: cyc -= 2; w32(r4 + 32, r0);
L_8066950: cyc -= 2; r1 = rd8(r2 + 0);
L_8066952: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8066954: cyc -= 2; r0 &= r1; NZ(r0);
L_8066956: cyc -= 2; w8(r2 + 0, r0);
L_8066958: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_806695A: cyc -= 2; r14 = 0x80A295Eu;
L_806695C: cyc -= 2; { u32 t = r14 + 290; r14 = 0x806695Fu; pc = t & ~1u; goto out; }
L_806695E: cyc -= 2; { pc = 0x80669ECu; goto out; }
L_8066960: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8066962: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8066964: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066966: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8066968: cyc -= 2; r14 = 0x806E96Cu;
L_806696A: cyc -= 2; { u32 t = r14 + 1792; r14 = 0x806696Du; pc = t & ~1u; goto out; }
L_806696C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806696E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8066970: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066972: cyc -= 2; r14 = 0x8003976u;
L_8066974: cyc -= 2; { u32 t = r14 + 1766; r14 = 0x8066977u; pc = t & ~1u; goto out; }
L_8066976: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066978: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_806697A: cyc -= 2; r1 = rd8(r0 + 0);
L_806697C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806697E: cyc -= 2; r0 &= r1; NZ(r0);
L_8066980: cyc -= 2; CMP(r0, 0x0u);
L_8066982: cyc -= 2; if (!fz) goto L_806698A;
L_8066984: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066986: cyc -= 2; r14 = 0x800398Au;
L_8066988: cyc -= 2; { u32 t = r14 + 2502; r14 = 0x806698Bu; pc = t & ~1u; goto out; }
L_806698A: cyc -= 2; r0 = ldr32(r4 + 32);
L_806698C: cyc -= 2; CMP(r0, 0x0u);
L_806698E: cyc -= 2; if (fn == fv) { pc = 0x80669ECu; goto out; }
L_8066990: cyc -= 2; r0 = rd8(r5 + 24);
L_8066992: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8066994: cyc -= 2; w8(r5 + 24, r0);
L_8066996: cyc -= 2; { pc = 0x80669ECu; goto out; }
L_8066998: cyc -= 2; r1 = 0x80u; NZ(r1);
L_806699A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806699C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806699E: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80669A0: cyc -= 2; r14 = 0x806E9A4u;
L_80669A2: cyc -= 2; { u32 t = r14 + 1736; r14 = 0x80669A5u; pc = t & ~1u; goto out; }
L_80669A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80669A6: cyc -= 2; r14 = 0x80039AAu;
L_80669A8: cyc -= 2; { u32 t = r14 + 2470; r14 = 0x80669ABu; pc = t & ~1u; goto out; }
L_80669AA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80669AC: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80669AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80669B0: cyc -= 2; r14 = 0x80039B4u;
L_80669B2: cyc -= 2; { u32 t = r14 + 1704; r14 = 0x80669B5u; pc = t & ~1u; goto out; }
L_80669B4: cyc -= 2; CMP(r0, 0x0u);
L_80669B6: cyc -= 2; if (!fz) { pc = 0x80669ECu; goto out; }
L_80669B8: cyc -= 2; r0 = rd8(r5 + 24);
L_80669BA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80669BC: cyc -= 2; w8(r5 + 24, r0);
L_80669BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80669C0: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_80669C2: cyc -= 2; r14 = 0x80039C6u;
L_80669C4: cyc -= 2; { u32 t = r14 + 2430; r14 = 0x80669C7u; pc = t & ~1u; goto out; }
L_80669C6: cyc -= 2; { pc = 0x80669ECu; goto out; }
L_80669C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80669CA: cyc -= 2; r14 = 0x80039CEu;
L_80669CC: cyc -= 2; { u32 t = r14 + 2434; r14 = 0x80669CFu; pc = t & ~1u; goto out; }
L_80669CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80669D0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80669D2: cyc -= 2; r1 = rd8(r0 + 0);
L_80669D4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80669D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80669D8: cyc -= 2; CMP(r0, 0x0u);
L_80669DA: cyc -= 2; if (fz) { pc = 0x80669ECu; goto out; }
L_80669DC: cyc -= 2; r2 = 0x2033280u;
L_80669DE: cyc -= 2; r1 = rd8(r2 + 7);
L_80669E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80669E2: cyc -= 2; r0 |= r1; NZ(r0);
L_80669E4: cyc -= 2; w8(r2 + 7, r0);
L_80669E6: cyc -= 2; { pc = 0x80669FCu; goto out; }
    pc = 0x80669E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5098(void)
{
    REGS();
    switch (pc) {
    case 0x80669ECu: goto L_80669EC;
    case 0x80669EEu: goto L_80669EE;
    case 0x80669F0u: goto L_80669F0;
    case 0x80669F2u: goto L_80669F2;
    case 0x80669F4u: goto L_80669F4;
    case 0x80669F6u: goto L_80669F6;
    case 0x80669F8u: goto L_80669F8;
    case 0x80669FAu: goto L_80669FA;
    case 0x80669FCu: goto L_80669FC;
    default: goto bad;
    }
L_80669EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80669EE: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80669F0: cyc -= 2; r1 = rd8(r0 + 0);
L_80669F2: cyc -= 2; ADDS(r0, r0, 0x28u);
L_80669F4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80669F6: cyc -= 2; w16(r0 + 0, r1);
L_80669F8: cyc -= 2; r0 = 0x2033280u;
L_80669FA: cyc -= 2; w8(r0 + 6, r2);
L_80669FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80669FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5099(void)
{
    REGS();
    switch (pc) {
    case 0x8066A04u: goto L_8066A04;
    case 0x8066A06u: goto L_8066A06;
    case 0x8066A08u: goto L_8066A08;
    default: goto bad;
    }
L_8066A04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066A06: cyc -= 2; r4 = 0x8110330u;
L_8066A08: cyc -= 2; { pc = 0x8066A1Cu; goto out; }
    pc = 0x8066A0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5100(void)
{
    REGS();
    switch (pc) {
    case 0x8066A10u: goto L_8066A10;
    case 0x8066A12u: goto L_8066A12;
    case 0x8066A14u: goto L_8066A14;
    case 0x8066A16u: goto L_8066A16;
    case 0x8066A18u: goto L_8066A18;
    case 0x8066A1Au: goto L_8066A1A;
    case 0x8066A1Cu: goto L_8066A1C;
    case 0x8066A1Eu: goto L_8066A1E;
    case 0x8066A20u: goto L_8066A20;
    case 0x8066A22u: goto L_8066A22;
    default: goto bad;
    }
L_8066A10: cyc -= 2; r1 = ldr16(r4 + 0);
L_8066A12: cyc -= 2; ADDS(r4, r4, 0x2u);
L_8066A14: cyc -= 2; r0 = 0x4072u;
L_8066A16: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8066A18: cyc -= 2; r14 = 0x807AA1Cu;
L_8066A1A: cyc -= 2; { u32 t = r14 + 796; r14 = 0x8066A1Du; pc = t & ~1u; goto out; }
L_8066A1C: cyc -= 2; r0 = ldr16(r4 + 0);
L_8066A1E: cyc -= 2; CMP(r0, 0x0u);
L_8066A20: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8066A10u; goto out; } goto L_8066A10; }
L_8066A22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066A24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5101(void)
{
    REGS();
    switch (pc) {
    case 0x8066A28u: goto L_8066A28;
    case 0x8066A2Au: goto L_8066A2A;
    case 0x8066A2Cu: goto L_8066A2C;
    default: goto bad;
    }
L_8066A28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066A2A: cyc -= 2; r4 = 0x8110330u;
L_8066A2C: cyc -= 2; { pc = 0x8066A3Eu; goto out; }
    pc = 0x8066A2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5102(void)
{
    REGS();
    switch (pc) {
    case 0x8066A34u: goto L_8066A34;
    case 0x8066A36u: goto L_8066A36;
    case 0x8066A38u: goto L_8066A38;
    case 0x8066A3Au: goto L_8066A3A;
    case 0x8066A3Cu: goto L_8066A3C;
    case 0x8066A3Eu: goto L_8066A3E;
    case 0x8066A40u: goto L_8066A40;
    case 0x8066A42u: goto L_8066A42;
    case 0x8066A44u: goto L_8066A44;
    default: goto bad;
    }
L_8066A34: cyc -= 2; r0 = ldr16(r4 + 0);
L_8066A36: cyc -= 2; ADDS(r4, r4, 0x2u);
L_8066A38: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8066A3A: cyc -= 2; r14 = 0x807AA3Eu;
L_8066A3C: cyc -= 2; { u32 t = r14 + 2674; r14 = 0x8066A3Fu; pc = t & ~1u; goto out; }
L_8066A3E: cyc -= 2; r0 = ldr16(r4 + 0);
L_8066A40: cyc -= 2; CMP(r0, 0x0u);
L_8066A42: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8066A34u; goto out; } goto L_8066A34; }
L_8066A44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066A46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5103(void)
{
    REGS();
    switch (pc) {
    case 0x8066A48u: goto L_8066A48;
    case 0x8066A4Au: goto L_8066A4A;
    case 0x8066A4Cu: goto L_8066A4C;
    case 0x8066A4Eu: goto L_8066A4E;
    case 0x8066A50u: goto L_8066A50;
    case 0x8066A52u: goto L_8066A52;
    case 0x8066A54u: goto L_8066A54;
    case 0x8066A56u: goto L_8066A56;
    case 0x8066A58u: goto L_8066A58;
    case 0x8066A5Au: goto L_8066A5A;
    case 0x8066A5Cu: goto L_8066A5C;
    case 0x8066A5Eu: goto L_8066A5E;
    case 0x8066A60u: goto L_8066A60;
    case 0x8066A62u: goto L_8066A62;
    case 0x8066A64u: goto L_8066A64;
    case 0x8066A66u: goto L_8066A66;
    case 0x8066A68u: goto L_8066A68;
    case 0x8066A6Au: goto L_8066A6A;
    case 0x8066A6Cu: goto L_8066A6C;
    case 0x8066A6Eu: goto L_8066A6E;
    case 0x8066A70u: goto L_8066A70;
    case 0x8066A72u: goto L_8066A72;
    case 0x8066A74u: goto L_8066A74;
    case 0x8066A76u: goto L_8066A76;
    case 0x8066A78u: goto L_8066A78;
    case 0x8066A7Au: goto L_8066A7A;
    case 0x8066A7Cu: goto L_8066A7C;
    case 0x8066A7Eu: goto L_8066A7E;
    case 0x8066A80u: goto L_8066A80;
    case 0x8066A82u: goto L_8066A82;
    case 0x8066A84u: goto L_8066A84;
    case 0x8066A86u: goto L_8066A86;
    case 0x8066A88u: goto L_8066A88;
    case 0x8066A8Au: goto L_8066A8A;
    case 0x8066A8Cu: goto L_8066A8C;
    case 0x8066A8Eu: goto L_8066A8E;
    case 0x8066A90u: goto L_8066A90;
    case 0x8066A92u: goto L_8066A92;
    case 0x8066A94u: goto L_8066A94;
    case 0x8066A96u: goto L_8066A96;
    case 0x8066A98u: goto L_8066A98;
    default: goto bad;
    }
L_8066A48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066A4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066A4C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8066A4E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8066A50: cyc -= 2; CMP(r0, 0x0u);
L_8066A52: cyc -= 2; if (!fz) goto L_8066A58;
L_8066A54: cyc -= 2; r14 = 0x805DA58u;
L_8066A56: cyc -= 2; { u32 t = r14 + 1968; r14 = 0x8066A59u; pc = t & ~1u; goto out; }
L_8066A58: cyc -= 2; r0 = rd8(r4 + 12);
L_8066A5A: cyc -= 2; CMP(r0, 0x1u);
L_8066A5C: cyc -= 2; if (fz) { pc = 0x8066AA0u; goto out; }
L_8066A5E: cyc -= 2; CMP(r0, 0x1u);
L_8066A60: cyc -= 2; if (!fz && fn == fv) goto L_8066A68;
L_8066A62: cyc -= 2; CMP(r0, 0x0u);
L_8066A64: cyc -= 2; if (fz) goto L_8066A6E;
L_8066A66: cyc -= 2; { pc = 0x8066AECu; goto out; }
L_8066A68: cyc -= 2; CMP(r0, 0x2u);
L_8066A6A: cyc -= 2; if (fz) { pc = 0x8066ADEu; goto out; }
L_8066A6C: cyc -= 2; { pc = 0x8066AECu; goto out; }
L_8066A6E: cyc -= 2; r1 = 0x8110350u;
L_8066A70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066A72: cyc -= 2; r14 = 0x806EA76u;
L_8066A74: cyc -= 2; { u32 t = r14 + 3510; r14 = 0x8066A77u; pc = t & ~1u; goto out; }
L_8066A76: cyc -= 2; CMP(r0, 0x0u);
L_8066A78: cyc -= 2; if (fz) { pc = 0x8066AECu; goto out; }
L_8066A7A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8066A7C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8066A7E: cyc -= 2; w8(r4 + 12, r0);
L_8066A80: cyc -= 2; r1 = rd8(r4 + 24);
L_8066A82: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8066A84: cyc -= 2; r0 &= r1; NZ(r0);
L_8066A86: cyc -= 2; r0 |= r2; NZ(r0);
L_8066A88: cyc -= 2; w8(r4 + 24, r0);
L_8066A8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066A8C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8066A8E: cyc -= 2; r14 = 0x805DA92u;
L_8066A90: cyc -= 2; { u32 t = r14 + 918; r14 = 0x8066A93u; pc = t & ~1u; goto out; }
L_8066A92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066A94: cyc -= 2; r14 = 0x807CA98u;
L_8066A96: cyc -= 2; { u32 t = r14 + 3292; r14 = 0x8066A99u; pc = t & ~1u; goto out; }
L_8066A98: cyc -= 2; { pc = 0x8066AECu; goto out; }
    pc = 0x8066A9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5104(void)
{
    REGS();
    switch (pc) {
    case 0x8066AA0u: goto L_8066AA0;
    case 0x8066AA2u: goto L_8066AA2;
    case 0x8066AA4u: goto L_8066AA4;
    case 0x8066AA6u: goto L_8066AA6;
    case 0x8066AA8u: goto L_8066AA8;
    case 0x8066AAAu: goto L_8066AAA;
    case 0x8066AACu: goto L_8066AAC;
    case 0x8066AAEu: goto L_8066AAE;
    case 0x8066AB0u: goto L_8066AB0;
    case 0x8066AB2u: goto L_8066AB2;
    case 0x8066AB4u: goto L_8066AB4;
    case 0x8066AB6u: goto L_8066AB6;
    case 0x8066AB8u: goto L_8066AB8;
    case 0x8066ABAu: goto L_8066ABA;
    case 0x8066ABCu: goto L_8066ABC;
    case 0x8066ABEu: goto L_8066ABE;
    case 0x8066AC0u: goto L_8066AC0;
    case 0x8066AC2u: goto L_8066AC2;
    case 0x8066AC4u: goto L_8066AC4;
    case 0x8066AC6u: goto L_8066AC6;
    case 0x8066AC8u: goto L_8066AC8;
    case 0x8066ACAu: goto L_8066ACA;
    case 0x8066ACCu: goto L_8066ACC;
    case 0x8066ACEu: goto L_8066ACE;
    default: goto bad;
    }
L_8066AA0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8066AA2: cyc -= 2; ADDS(r2, r2, 0x39u);
L_8066AA4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066AA6: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8066AA8: cyc -= 2; CMP(r1, 0x2u);
L_8066AAA: cyc -= 2; if (!fz) { pc = 0x8066AD4u; goto out; }
L_8066AAC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8066AAE: cyc -= 2; w8(r4 + 12, r1);
L_8066AB0: cyc -= 2; w8(r2 + 0, r0);
L_8066AB2: cyc -= 2; r1 = 0x3001160u;
L_8066AB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066AB6: cyc -= 2; r14 = 0x8003ABAu;
L_8066AB8: cyc -= 2; { u32 t = r14 + 2978; r14 = 0x8066ABBu; pc = t & ~1u; goto out; }
L_8066ABA: cyc -= 2; r14 = 0x806EABEu;
L_8066ABC: cyc -= 2; { u32 t = r14 + 1318; r14 = 0x8066ABFu; pc = t & ~1u; goto out; }
L_8066ABE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8066AC0: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8066AC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066AC4: cyc -= 2; r14 = 0x8003AC8u;
L_8066AC6: cyc -= 2; { u32 t = r14 + 2172; r14 = 0x8066AC9u; pc = t & ~1u; goto out; }
L_8066AC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066ACA: cyc -= 2; r14 = 0x806EACEu;
L_8066ACC: cyc -= 2; { u32 t = r14 + 138; r14 = 0x8066ACFu; pc = t & ~1u; goto out; }
L_8066ACE: cyc -= 2; { pc = 0x8066AECu; goto out; }
    pc = 0x8066AD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5105(void)
{
    REGS();
    switch (pc) {
    case 0x8066AD4u: goto L_8066AD4;
    case 0x8066AD6u: goto L_8066AD6;
    case 0x8066AD8u: goto L_8066AD8;
    case 0x8066ADAu: goto L_8066ADA;
    case 0x8066ADCu: goto L_8066ADC;
    case 0x8066ADEu: goto L_8066ADE;
    case 0x8066AE0u: goto L_8066AE0;
    case 0x8066AE2u: goto L_8066AE2;
    case 0x8066AE4u: goto L_8066AE4;
    case 0x8066AE6u: goto L_8066AE6;
    case 0x8066AE8u: goto L_8066AE8;
    case 0x8066AEAu: goto L_8066AEA;
    case 0x8066AECu: goto L_8066AEC;
    default: goto bad;
    }
L_8066AD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066AD6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066AD8: cyc -= 2; r14 = 0x807CADCu;
L_8066ADA: cyc -= 2; { u32 t = r14 + 3292; r14 = 0x8066ADDu; pc = t & ~1u; goto out; }
L_8066ADC: cyc -= 2; goto L_8066AEC;
L_8066ADE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066AE0: cyc -= 2; r14 = 0x806EAE4u;
L_8066AE2: cyc -= 2; { u32 t = r14 + 164; r14 = 0x8066AE5u; pc = t & ~1u; goto out; }
L_8066AE4: cyc -= 2; CMP(r0, 0x0u);
L_8066AE6: cyc -= 2; if (fz) goto L_8066AEC;
L_8066AE8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8066AEA: cyc -= 2; w8(r4 + 12, r0);
L_8066AEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066AEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5106(void)
{
    REGS();
    switch (pc) {
    case 0x8066AF0u: goto L_8066AF0;
    case 0x8066AF2u: goto L_8066AF2;
    case 0x8066AF4u: goto L_8066AF4;
    case 0x8066AF6u: goto L_8066AF6;
    case 0x8066AF8u: goto L_8066AF8;
    case 0x8066AFAu: goto L_8066AFA;
    case 0x8066AFCu: goto L_8066AFC;
    case 0x8066AFEu: goto L_8066AFE;
    case 0x8066B00u: goto L_8066B00;
    case 0x8066B02u: goto L_8066B02;
    case 0x8066B04u: goto L_8066B04;
    case 0x8066B06u: goto L_8066B06;
    case 0x8066B08u: goto L_8066B08;
    case 0x8066B0Au: goto L_8066B0A;
    case 0x8066B0Cu: goto L_8066B0C;
    case 0x8066B0Eu: goto L_8066B0E;
    case 0x8066B10u: goto L_8066B10;
    case 0x8066B12u: goto L_8066B12;
    case 0x8066B14u: goto L_8066B14;
    case 0x8066B16u: goto L_8066B16;
    case 0x8066B18u: goto L_8066B18;
    case 0x8066B1Au: goto L_8066B1A;
    case 0x8066B1Cu: goto L_8066B1C;
    case 0x8066B1Eu: goto L_8066B1E;
    case 0x8066B20u: goto L_8066B20;
    default: goto bad;
    }
L_8066AF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066AF2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066AF4: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8066AF6: cyc -= 2; r2 = rd8(r0 + 0);
L_8066AF8: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8066AFA: cyc -= 2; SUBS(r0, 0u, r0);
L_8066AFC: cyc -= 2; r2 &= r0; NZ(r2);
L_8066AFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066B00: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066B02: cyc -= 2; r14 = 0x806EB06u;
L_8066B04: cyc -= 2; { u32 t = r14 + 3738; r14 = 0x8066B07u; pc = t & ~1u; goto out; }
L_8066B06: cyc -= 2; r2 = rd8(r4 + 30);
L_8066B08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066B0A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8066B0C: cyc -= 2; r14 = 0x806EB10u;
L_8066B0E: cyc -= 2; { u32 t = r14 + 3728; r14 = 0x8066B11u; pc = t & ~1u; goto out; }
L_8066B10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066B12: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8066B14: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8066B16: cyc -= 2; r14 = 0x806EB1Au;
L_8066B18: cyc -= 2; { u32 t = r14 + 3758; r14 = 0x8066B1Bu; pc = t & ~1u; goto out; }
L_8066B1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066B1C: cyc -= 2; r14 = 0x806EB20u;
L_8066B1E: cyc -= 2; { u32 t = r14 + 3884; r14 = 0x8066B21u; pc = t & ~1u; goto out; }
L_8066B20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066B22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5107(void)
{
    REGS();
    switch (pc) {
    case 0x8066B24u: goto L_8066B24;
    case 0x8066B26u: goto L_8066B26;
    case 0x8066B28u: goto L_8066B28;
    case 0x8066B2Au: goto L_8066B2A;
    case 0x8066B2Cu: goto L_8066B2C;
    case 0x8066B2Eu: goto L_8066B2E;
    case 0x8066B30u: goto L_8066B30;
    case 0x8066B32u: goto L_8066B32;
    case 0x8066B34u: goto L_8066B34;
    case 0x8066B36u: goto L_8066B36;
    case 0x8066B38u: goto L_8066B38;
    case 0x8066B3Au: goto L_8066B3A;
    case 0x8066B3Cu: goto L_8066B3C;
    case 0x8066B3Eu: goto L_8066B3E;
    case 0x8066B40u: goto L_8066B40;
    case 0x8066B42u: goto L_8066B42;
    case 0x8066B44u: goto L_8066B44;
    case 0x8066B46u: goto L_8066B46;
    case 0x8066B48u: goto L_8066B48;
    case 0x8066B4Au: goto L_8066B4A;
    case 0x8066B4Cu: goto L_8066B4C;
    case 0x8066B4Eu: goto L_8066B4E;
    default: goto bad;
    }
L_8066B24: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8066B26: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8066B28: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8066B2A: cyc -= 2; r0 = 0x11u; NZ(r0);
L_8066B2C: cyc -= 2; r14 = 0x807BB30u;
L_8066B2E: cyc -= 2; { u32 t = r14 + 2424; r14 = 0x8066B31u; pc = t & ~1u; goto out; }
L_8066B30: cyc -= 2; CMP(r0, 0x0u);
L_8066B32: cyc -= 2; if (!fz) goto L_8066B40;
L_8066B34: cyc -= 2; r0 = 0x15u; NZ(r0);
L_8066B36: cyc -= 2; r14 = 0x807BB3Au;
L_8066B38: cyc -= 2; { u32 t = r14 + 2842; r14 = 0x8066B3Bu; pc = t & ~1u; goto out; }
L_8066B3A: cyc -= 2; SUBS(r1, 0u, r0);
L_8066B3C: cyc -= 2; r1 |= r0; NZ(r1);
L_8066B3E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
L_8066B40: cyc -= 2; r0 = 0x811035Cu;
L_8066B42: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8066B44: cyc -= 2; ADDS(r1, r1, r0);
L_8066B46: cyc -= 2; r0 = ldr16(r1 + 0);
L_8066B48: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8066B4A: cyc -= 2; r14 = 0x8055B4Eu;
L_8066B4C: cyc -= 2; { u32 t = r14 + 970; r14 = 0x8066B4Fu; pc = t & ~1u; goto out; }
L_8066B4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066B50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5108(void)
{
    REGS();
    switch (pc) {
    case 0x8066B54u: goto L_8066B54;
    case 0x8066B56u: goto L_8066B56;
    case 0x8066B58u: goto L_8066B58;
    case 0x8066B5Au: goto L_8066B5A;
    case 0x8066B5Cu: goto L_8066B5C;
    case 0x8066B5Eu: goto L_8066B5E;
    case 0x8066B60u: goto L_8066B60;
    case 0x8066B62u: goto L_8066B62;
    case 0x8066B64u: goto L_8066B64;
    default: goto bad;
    }
L_8066B54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8066B56: cyc -= 2; r1 = 0x2002A40u;
L_8066B58: cyc -= 2; r1 = rd8(r1 + 8);
L_8066B5A: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8066B5C: cyc -= 2; r2 = 0x8110360u;
L_8066B5E: cyc -= 2; ADDS(r1, r1, r2);
L_8066B60: cyc -= 2; r14 = 0x806EB64u;
L_8066B62: cyc -= 2; { u32 t = r14 + 136; r14 = 0x8066B65u; pc = t & ~1u; goto out; }
L_8066B64: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066B66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5109(void)
{
    REGS();
    switch (pc) {
    case 0x8066B70u: goto L_8066B70;
    case 0x8066B72u: goto L_8066B72;
    case 0x8066B74u: goto L_8066B74;
    case 0x8066B76u: goto L_8066B76;
    case 0x8066B78u: goto L_8066B78;
    case 0x8066B7Au: goto L_8066B7A;
    case 0x8066B7Cu: goto L_8066B7C;
    case 0x8066B7Eu: goto L_8066B7E;
    case 0x8066B80u: goto L_8066B80;
    case 0x8066B82u: goto L_8066B82;
    case 0x8066B84u: goto L_8066B84;
    case 0x8066B86u: goto L_8066B86;
    case 0x8066B88u: goto L_8066B88;
    case 0x8066B8Au: goto L_8066B8A;
    case 0x8066B8Cu: goto L_8066B8C;
    case 0x8066B8Eu: goto L_8066B8E;
    case 0x8066B90u: goto L_8066B90;
    case 0x8066B92u: goto L_8066B92;
    case 0x8066B94u: goto L_8066B94;
    case 0x8066B96u: goto L_8066B96;
    case 0x8066B98u: goto L_8066B98;
    case 0x8066B9Au: goto L_8066B9A;
    case 0x8066B9Cu: goto L_8066B9C;
    case 0x8066B9Eu: goto L_8066B9E;
    case 0x8066BA0u: goto L_8066BA0;
    case 0x8066BA2u: goto L_8066BA2;
    case 0x8066BA4u: goto L_8066BA4;
    case 0x8066BA6u: goto L_8066BA6;
    case 0x8066BA8u: goto L_8066BA8;
    case 0x8066BAAu: goto L_8066BAA;
    case 0x8066BACu: goto L_8066BAC;
    case 0x8066BAEu: goto L_8066BAE;
    case 0x8066BB0u: goto L_8066BB0;
    case 0x8066BB2u: goto L_8066BB2;
    case 0x8066BB4u: goto L_8066BB4;
    case 0x8066BB6u: goto L_8066BB6;
    case 0x8066BB8u: goto L_8066BB8;
    case 0x8066BBAu: goto L_8066BBA;
    default: goto bad;
    }
L_8066B70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066B72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066B74: cyc -= 2; r14 = 0x801DB78u;
L_8066B76: cyc -= 2; { u32 t = r14 + 3620; r14 = 0x8066B79u; pc = t & ~1u; goto out; }
L_8066B78: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8066B7A: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8066B7C: cyc -= 2; w8(r1 + 0, r0);
L_8066B7E: cyc -= 2; r1 = rd8(r1 + 0);
L_8066B80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066B82: cyc -= 2; r14 = 0x8077B86u;
L_8066B84: cyc -= 2; { u32 t = r14 + 1578; r14 = 0x8066B87u; pc = t & ~1u; goto out; }
L_8066B86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066B88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066B8A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066B8C: cyc -= 2; r0 = rd8(r4 + 12);
L_8066B8E: cyc -= 2; CMP(r0, 0x0u);
L_8066B90: cyc -= 2; if (!fz) { pc = 0x8066BC0u; goto out; }
L_8066B92: cyc -= 2; r1 = 0x8110350u;
L_8066B94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066B96: cyc -= 2; r14 = 0x806EB9Au;
L_8066B98: cyc -= 2; { u32 t = r14 + 3218; r14 = 0x8066B9Bu; pc = t & ~1u; goto out; }
L_8066B9A: cyc -= 2; CMP(r0, 0x0u);
L_8066B9C: cyc -= 2; if (fz) { pc = 0x8066BC6u; goto out; }
L_8066B9E: cyc -= 2; r0 = rd8(r4 + 12);
L_8066BA0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8066BA2: cyc -= 2; w8(r4 + 12, r0);
L_8066BA4: cyc -= 2; r1 = rd8(r4 + 24);
L_8066BA6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8066BA8: cyc -= 2; SUBS(r0, 0u, r0);
L_8066BAA: cyc -= 2; r0 &= r1; NZ(r0);
L_8066BAC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8066BAE: cyc -= 2; r0 |= r1; NZ(r0);
L_8066BB0: cyc -= 2; w8(r4 + 24, r0);
L_8066BB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066BB4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8066BB6: cyc -= 2; r14 = 0x8003BBAu;
L_8066BB8: cyc -= 2; { u32 t = r14 + 1854; r14 = 0x8066BBBu; pc = t & ~1u; goto out; }
L_8066BBA: cyc -= 2; { pc = 0x8066BC6u; goto out; }
    pc = 0x8066BBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5110(void)
{
    REGS();
    switch (pc) {
    case 0x8066BC0u: goto L_8066BC0;
    case 0x8066BC2u: goto L_8066BC2;
    case 0x8066BC4u: goto L_8066BC4;
    case 0x8066BC6u: goto L_8066BC6;
    case 0x8066BC8u: goto L_8066BC8;
    case 0x8066BCAu: goto L_8066BCA;
    case 0x8066BCCu: goto L_8066BCC;
    case 0x8066BCEu: goto L_8066BCE;
    case 0x8066BD0u: goto L_8066BD0;
    case 0x8066BD2u: goto L_8066BD2;
    case 0x8066BD4u: goto L_8066BD4;
    case 0x8066BD6u: goto L_8066BD6;
    case 0x8066BD8u: goto L_8066BD8;
    case 0x8066BDAu: goto L_8066BDA;
    case 0x8066BDCu: goto L_8066BDC;
    case 0x8066BDEu: goto L_8066BDE;
    case 0x8066BE0u: goto L_8066BE0;
    case 0x8066BE2u: goto L_8066BE2;
    case 0x8066BE4u: goto L_8066BE4;
    case 0x8066BE6u: goto L_8066BE6;
    case 0x8066BE8u: goto L_8066BE8;
    case 0x8066BEAu: goto L_8066BEA;
    case 0x8066BECu: goto L_8066BEC;
    case 0x8066BEEu: goto L_8066BEE;
    case 0x8066BF0u: goto L_8066BF0;
    case 0x8066BF2u: goto L_8066BF2;
    case 0x8066BF4u: goto L_8066BF4;
    case 0x8066BF6u: goto L_8066BF6;
    case 0x8066BF8u: goto L_8066BF8;
    case 0x8066BFAu: goto L_8066BFA;
    case 0x8066BFCu: goto L_8066BFC;
    case 0x8066BFEu: goto L_8066BFE;
    case 0x8066C00u: goto L_8066C00;
    case 0x8066C02u: goto L_8066C02;
    case 0x8066C04u: goto L_8066C04;
    case 0x8066C06u: goto L_8066C06;
    case 0x8066C08u: goto L_8066C08;
    case 0x8066C0Au: goto L_8066C0A;
    case 0x8066C0Cu: goto L_8066C0C;
    case 0x8066C0Eu: goto L_8066C0E;
    case 0x8066C10u: goto L_8066C10;
    case 0x8066C12u: goto L_8066C12;
    case 0x8066C14u: goto L_8066C14;
    case 0x8066C16u: goto L_8066C16;
    case 0x8066C18u: goto L_8066C18;
    case 0x8066C1Au: goto L_8066C1A;
    case 0x8066C1Cu: goto L_8066C1C;
    case 0x8066C1Eu: goto L_8066C1E;
    case 0x8066C20u: goto L_8066C20;
    case 0x8066C22u: goto L_8066C22;
    case 0x8066C24u: goto L_8066C24;
    case 0x8066C26u: goto L_8066C26;
    case 0x8066C28u: goto L_8066C28;
    case 0x8066C2Au: goto L_8066C2A;
    case 0x8066C2Cu: goto L_8066C2C;
    case 0x8066C2Eu: goto L_8066C2E;
    case 0x8066C30u: goto L_8066C30;
    case 0x8066C32u: goto L_8066C32;
    case 0x8066C34u: goto L_8066C34;
    case 0x8066C36u: goto L_8066C36;
    case 0x8066C38u: goto L_8066C38;
    case 0x8066C3Au: goto L_8066C3A;
    case 0x8066C3Cu: goto L_8066C3C;
    case 0x8066C3Eu: goto L_8066C3E;
    case 0x8066C40u: goto L_8066C40;
    case 0x8066C42u: goto L_8066C42;
    case 0x8066C44u: goto L_8066C44;
    case 0x8066C46u: goto L_8066C46;
    case 0x8066C48u: goto L_8066C48;
    case 0x8066C4Au: goto L_8066C4A;
    case 0x8066C4Cu: goto L_8066C4C;
    case 0x8066C4Eu: goto L_8066C4E;
    case 0x8066C50u: goto L_8066C50;
    case 0x8066C52u: goto L_8066C52;
    case 0x8066C54u: goto L_8066C54;
    case 0x8066C56u: goto L_8066C56;
    case 0x8066C58u: goto L_8066C58;
    default: goto bad;
    }
L_8066BC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066BC2: cyc -= 2; r14 = 0x8003BC6u;
L_8066BC4: cyc -= 2; { u32 t = r14 + 1862; r14 = 0x8066BC7u; pc = t & ~1u; goto out; }
L_8066BC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066BC8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8066BCA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066BCC: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8066BCE: cyc -= 2; r0 = ldr32(r0 + 0);
L_8066BD0: cyc -= 2; CMP(r0, 0x0u);
L_8066BD2: cyc -= 2; if (!fz) goto L_8066BD8;
L_8066BD4: cyc -= 2; r14 = 0x805DBD8u;
L_8066BD6: cyc -= 2; { u32 t = r14 + 1584; r14 = 0x8066BD9u; pc = t & ~1u; goto out; }
L_8066BD8: cyc -= 2; r5 = rd8(r4 + 12);
L_8066BDA: cyc -= 2; CMP(r5, 0x1u);
L_8066BDC: cyc -= 2; if (fz) goto L_8066C18;
L_8066BDE: cyc -= 2; CMP(r5, 0x1u);
L_8066BE0: cyc -= 2; if (!fz && fn == fv) goto L_8066BE8;
L_8066BE2: cyc -= 2; CMP(r5, 0x0u);
L_8066BE4: cyc -= 2; if (fz) goto L_8066BEE;
L_8066BE6: cyc -= 2; { pc = 0x8066C94u; goto out; }
L_8066BE8: cyc -= 2; CMP(r5, 0x2u);
L_8066BEA: cyc -= 2; if (fz) { pc = 0x8066C7Au; goto out; }
L_8066BEC: cyc -= 2; { pc = 0x8066C94u; goto out; }
L_8066BEE: cyc -= 2; r1 = rd8(r4 + 10);
L_8066BF0: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8066BF2: cyc -= 2; r0 = 0x81103F8u;
L_8066BF4: cyc -= 2; ADDS(r1, r1, r0);
L_8066BF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066BF8: cyc -= 2; r14 = 0x806EBFCu;
L_8066BFA: cyc -= 2; { u32 t = r14 + 3120; r14 = 0x8066BFDu; pc = t & ~1u; goto out; }
L_8066BFC: cyc -= 2; CMP(r0, 0x0u);
L_8066BFE: cyc -= 2; if (fz) { pc = 0x8066C94u; goto out; }
L_8066C00: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8066C02: cyc -= 2; w8(r4 + 12, r0);
L_8066C04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066C06: cyc -= 2; ADDS(r0, r0, 0x69u);
L_8066C08: cyc -= 2; w8(r0 + 0, r5);
L_8066C0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066C0C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8066C0E: cyc -= 2; r14 = 0x805DC12u;
L_8066C10: cyc -= 2; { u32 t = r14 + 534; r14 = 0x8066C13u; pc = t & ~1u; goto out; }
L_8066C12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066C14: cyc -= 2; r14 = 0x807CC18u;
L_8066C16: cyc -= 2; { u32 t = r14 + 2928; r14 = 0x8066C19u; pc = t & ~1u; goto out; }
L_8066C18: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8066C1A: cyc -= 2; ADDS(r2, r2, 0x39u);
L_8066C1C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066C1E: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8066C20: cyc -= 2; CMP(r1, 0x2u);
L_8066C22: cyc -= 2; if (!fz) { pc = 0x8066C64u; goto out; }
L_8066C24: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8066C26: cyc -= 2; w8(r4 + 12, r1);
L_8066C28: cyc -= 2; w8(r2 + 0, r0);
L_8066C2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066C2C: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8066C2E: cyc -= 2; r0 = rd8(r0 + 0);
L_8066C30: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8066C32: cyc -= 2; ADDS(r1, r1, 0x69u);
L_8066C34: cyc -= 2; w8(r1 + 0, r0);
L_8066C36: cyc -= 2; r1 = 0x3001160u;
L_8066C38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066C3A: cyc -= 2; r14 = 0x8003C3Eu;
L_8066C3C: cyc -= 2; { u32 t = r14 + 2590; r14 = 0x8066C3Fu; pc = t & ~1u; goto out; }
L_8066C3E: cyc -= 2; r14 = 0x806EC42u;
L_8066C40: cyc -= 2; { u32 t = r14 + 930; r14 = 0x8066C43u; pc = t & ~1u; goto out; }
L_8066C42: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8066C44: cyc -= 2; r0 = rd8(r4 + 10);
L_8066C46: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8066C48: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8066C4A: cyc -= 2; ADDS(r1, r1, r0);
L_8066C4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066C4E: cyc -= 2; r14 = 0x8003C52u;
L_8066C50: cyc -= 2; { u32 t = r14 + 1702; r14 = 0x8066C53u; pc = t & ~1u; goto out; }
L_8066C52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066C54: cyc -= 2; r14 = 0x806DC58u;
L_8066C56: cyc -= 2; { u32 t = r14 + 3840; r14 = 0x8066C59u; pc = t & ~1u; goto out; }
L_8066C58: cyc -= 2; { pc = 0x8066C94u; goto out; }
    pc = 0x8066C5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5111(void)
{
    REGS();
    switch (pc) {
    case 0x8066C64u: goto L_8066C64;
    case 0x8066C66u: goto L_8066C66;
    case 0x8066C68u: goto L_8066C68;
    case 0x8066C6Au: goto L_8066C6A;
    case 0x8066C6Cu: goto L_8066C6C;
    case 0x8066C6Eu: goto L_8066C6E;
    case 0x8066C70u: goto L_8066C70;
    case 0x8066C72u: goto L_8066C72;
    case 0x8066C74u: goto L_8066C74;
    case 0x8066C76u: goto L_8066C76;
    case 0x8066C78u: goto L_8066C78;
    case 0x8066C7Au: goto L_8066C7A;
    case 0x8066C7Cu: goto L_8066C7C;
    case 0x8066C7Eu: goto L_8066C7E;
    case 0x8066C80u: goto L_8066C80;
    case 0x8066C82u: goto L_8066C82;
    case 0x8066C84u: goto L_8066C84;
    case 0x8066C86u: goto L_8066C86;
    case 0x8066C88u: goto L_8066C88;
    case 0x8066C8Au: goto L_8066C8A;
    case 0x8066C8Cu: goto L_8066C8C;
    case 0x8066C8Eu: goto L_8066C8E;
    case 0x8066C90u: goto L_8066C90;
    case 0x8066C92u: goto L_8066C92;
    case 0x8066C94u: goto L_8066C94;
    default: goto bad;
    }
L_8066C64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066C66: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066C68: cyc -= 2; r14 = 0x807CC6Cu;
L_8066C6A: cyc -= 2; { u32 t = r14 + 2916; r14 = 0x8066C6Du; pc = t & ~1u; goto out; }
L_8066C6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066C6E: cyc -= 2; r14 = 0x807CC72u;
L_8066C70: cyc -= 2; { u32 t = r14 + 2966; r14 = 0x8066C73u; pc = t & ~1u; goto out; }
L_8066C72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066C74: cyc -= 2; r14 = 0x8003C78u;
L_8066C76: cyc -= 2; { u32 t = r14 + 1684; r14 = 0x8066C79u; pc = t & ~1u; goto out; }
L_8066C78: cyc -= 2; goto L_8066C94;
L_8066C7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066C7C: cyc -= 2; r14 = 0x806DC80u;
L_8066C7E: cyc -= 2; { u32 t = r14 + 3848; r14 = 0x8066C81u; pc = t & ~1u; goto out; }
L_8066C80: cyc -= 2; CMP(r0, 0x0u);
L_8066C82: cyc -= 2; if (fz) goto L_8066C94;
L_8066C84: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8066C86: cyc -= 2; w8(r4 + 12, r0);
L_8066C88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066C8A: cyc -= 2; ADDS(r0, r0, 0x69u);
L_8066C8C: cyc -= 2; r1 = rd8(r0 + 0);
L_8066C8E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066C90: cyc -= 2; r14 = 0x8003C94u;
L_8066C92: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x8066C95u; pc = t & ~1u; goto out; }
L_8066C94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066C96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5112(void)
{
    REGS();
    switch (pc) {
    case 0x8066C98u: goto L_8066C98;
    case 0x8066C9Au: goto L_8066C9A;
    case 0x8066C9Cu: goto L_8066C9C;
    case 0x8066C9Eu: goto L_8066C9E;
    case 0x8066CA0u: goto L_8066CA0;
    case 0x8066CA2u: goto L_8066CA2;
    case 0x8066CA4u: goto L_8066CA4;
    case 0x8066CA6u: goto L_8066CA6;
    case 0x8066CA8u: goto L_8066CA8;
    case 0x8066CAAu: goto L_8066CAA;
    case 0x8066CACu: goto L_8066CAC;
    case 0x8066CAEu: goto L_8066CAE;
    case 0x8066CB0u: goto L_8066CB0;
    case 0x8066CB2u: goto L_8066CB2;
    case 0x8066CB4u: goto L_8066CB4;
    case 0x8066CB6u: goto L_8066CB6;
    case 0x8066CB8u: goto L_8066CB8;
    case 0x8066CBAu: goto L_8066CBA;
    case 0x8066CBCu: goto L_8066CBC;
    case 0x8066CBEu: goto L_8066CBE;
    case 0x8066CC0u: goto L_8066CC0;
    case 0x8066CC2u: goto L_8066CC2;
    case 0x8066CC4u: goto L_8066CC4;
    case 0x8066CC6u: goto L_8066CC6;
    case 0x8066CC8u: goto L_8066CC8;
    case 0x8066CCAu: goto L_8066CCA;
    case 0x8066CCCu: goto L_8066CCC;
    case 0x8066CCEu: goto L_8066CCE;
    case 0x8066CD0u: goto L_8066CD0;
    case 0x8066CD2u: goto L_8066CD2;
    case 0x8066CD4u: goto L_8066CD4;
    case 0x8066CD6u: goto L_8066CD6;
    case 0x8066CD8u: goto L_8066CD8;
    case 0x8066CDAu: goto L_8066CDA;
    case 0x8066CDCu: goto L_8066CDC;
    case 0x8066CDEu: goto L_8066CDE;
    case 0x8066CE0u: goto L_8066CE0;
    case 0x8066CE2u: goto L_8066CE2;
    case 0x8066CE4u: goto L_8066CE4;
    case 0x8066CE6u: goto L_8066CE6;
    case 0x8066CE8u: goto L_8066CE8;
    case 0x8066CEAu: goto L_8066CEA;
    case 0x8066CECu: goto L_8066CEC;
    case 0x8066CEEu: goto L_8066CEE;
    case 0x8066CF0u: goto L_8066CF0;
    case 0x8066CF2u: goto L_8066CF2;
    case 0x8066CF4u: goto L_8066CF4;
    case 0x8066CF6u: goto L_8066CF6;
    case 0x8066CF8u: goto L_8066CF8;
    case 0x8066CFAu: goto L_8066CFA;
    case 0x8066CFCu: goto L_8066CFC;
    case 0x8066CFEu: goto L_8066CFE;
    case 0x8066D00u: goto L_8066D00;
    case 0x8066D02u: goto L_8066D02;
    case 0x8066D04u: goto L_8066D04;
    case 0x8066D06u: goto L_8066D06;
    case 0x8066D08u: goto L_8066D08;
    case 0x8066D0Au: goto L_8066D0A;
    case 0x8066D0Cu: goto L_8066D0C;
    case 0x8066D0Eu: goto L_8066D0E;
    case 0x8066D10u: goto L_8066D10;
    case 0x8066D12u: goto L_8066D12;
    case 0x8066D14u: goto L_8066D14;
    case 0x8066D16u: goto L_8066D16;
    case 0x8066D18u: goto L_8066D18;
    case 0x8066D1Au: goto L_8066D1A;
    case 0x8066D1Cu: goto L_8066D1C;
    default: goto bad;
    }
L_8066C98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066C9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066C9C: cyc -= 2; r0 = rd8(r4 + 10);
L_8066C9E: cyc -= 2; CMP(r0, 0x1u);
L_8066CA0: cyc -= 2; if (fc && !fz) goto L_8066CEE;
L_8066CA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066CA4: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8066CA6: cyc -= 2; r2 = rd8(r0 + 0);
L_8066CA8: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8066CAA: cyc -= 2; SUBS(r0, 0u, r0);
L_8066CAC: cyc -= 2; r2 &= r0; NZ(r2);
L_8066CAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066CB0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066CB2: cyc -= 2; r14 = 0x806ECB6u;
L_8066CB4: cyc -= 2; { u32 t = r14 + 3306; r14 = 0x8066CB7u; pc = t & ~1u; goto out; }
L_8066CB6: cyc -= 2; r2 = rd8(r4 + 30);
L_8066CB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066CBA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8066CBC: cyc -= 2; r14 = 0x806ECC0u;
L_8066CBE: cyc -= 2; { u32 t = r14 + 3296; r14 = 0x8066CC1u; pc = t & ~1u; goto out; }
L_8066CC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066CC2: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_8066CC4: cyc -= 2; r0 = rd8(r0 + 0);
L_8066CC6: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8066CC8: cyc -= 2; r2 &= r0; NZ(r2);
L_8066CCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066CCC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8066CCE: cyc -= 2; r14 = 0x806ECD2u;
L_8066CD0: cyc -= 2; { u32 t = r14 + 3278; r14 = 0x8066CD3u; pc = t & ~1u; goto out; }
L_8066CD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066CD4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8066CD6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8066CD8: cyc -= 2; r14 = 0x806ECDCu;
L_8066CDA: cyc -= 2; { u32 t = r14 + 3308; r14 = 0x8066CDDu; pc = t & ~1u; goto out; }
L_8066CDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066CDE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8066CE0: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8066CE2: cyc -= 2; r14 = 0x806ECE6u;
L_8066CE4: cyc -= 2; { u32 t = r14 + 3378; r14 = 0x8066CE7u; pc = t & ~1u; goto out; }
L_8066CE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066CE8: cyc -= 2; r14 = 0x806ECECu;
L_8066CEA: cyc -= 2; { u32 t = r14 + 3424; r14 = 0x8066CEDu; pc = t & ~1u; goto out; }
L_8066CEC: cyc -= 2; goto L_8066D1C;
L_8066CEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066CF0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8066CF2: cyc -= 2; r2 = rd8(r0 + 0);
L_8066CF4: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8066CF6: cyc -= 2; SUBS(r0, 0u, r0);
L_8066CF8: cyc -= 2; r2 &= r0; NZ(r2);
L_8066CFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066CFC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066CFE: cyc -= 2; r14 = 0x806ED02u;
L_8066D00: cyc -= 2; { u32 t = r14 + 3230; r14 = 0x8066D03u; pc = t & ~1u; goto out; }
L_8066D02: cyc -= 2; r2 = rd8(r4 + 30);
L_8066D04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066D06: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8066D08: cyc -= 2; r14 = 0x806ED0Cu;
L_8066D0A: cyc -= 2; { u32 t = r14 + 3220; r14 = 0x8066D0Du; pc = t & ~1u; goto out; }
L_8066D0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066D0E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8066D10: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8066D12: cyc -= 2; r14 = 0x806ED16u;
L_8066D14: cyc -= 2; { u32 t = r14 + 3250; r14 = 0x8066D17u; pc = t & ~1u; goto out; }
L_8066D16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066D18: cyc -= 2; r14 = 0x806ED1Cu;
L_8066D1A: cyc -= 2; { u32 t = r14 + 3376; r14 = 0x8066D1Du; pc = t & ~1u; goto out; }
L_8066D1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066D1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5113(void)
{
    REGS();
    switch (pc) {
    case 0x8066D20u: goto L_8066D20;
    case 0x8066D22u: goto L_8066D22;
    case 0x8066D24u: goto L_8066D24;
    case 0x8066D26u: goto L_8066D26;
    case 0x8066D28u: goto L_8066D28;
    case 0x8066D2Au: goto L_8066D2A;
    case 0x8066D2Cu: goto L_8066D2C;
    case 0x8066D2Eu: goto L_8066D2E;
    case 0x8066D30u: goto L_8066D30;
    case 0x8066D32u: goto L_8066D32;
    case 0x8066D34u: goto L_8066D34;
    default: goto bad;
    }
L_8066D20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8066D22: cyc -= 2; r2 = rd8(r0 + 20);
L_8066D24: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_8066D26: cyc -= 2; r1 = ldr32(r1 + 4);
L_8066D28: cyc -= 2; ADDS(r1, r1, r2);
L_8066D2A: cyc -= 2; r2 = rd8(r0 + 10);
L_8066D2C: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_8066D2E: cyc -= 2; ADDS(r1, r1, r2);
L_8066D30: cyc -= 2; r14 = 0x8003D34u;
L_8066D32: cyc -= 2; { u32 t = r14 + 1476; r14 = 0x8066D35u; pc = t & ~1u; goto out; }
L_8066D34: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066D36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5114(void)
{
    REGS();
    switch (pc) {
    case 0x8066D38u: goto L_8066D38;
    case 0x8066D3Au: goto L_8066D3A;
    case 0x8066D3Cu: goto L_8066D3C;
    case 0x8066D3Eu: goto L_8066D3E;
    case 0x8066D40u: goto L_8066D40;
    case 0x8066D42u: goto L_8066D42;
    case 0x8066D44u: goto L_8066D44;
    case 0x8066D46u: goto L_8066D46;
    case 0x8066D48u: goto L_8066D48;
    case 0x8066D4Au: goto L_8066D4A;
    case 0x8066D4Cu: goto L_8066D4C;
    case 0x8066D4Eu: goto L_8066D4E;
    case 0x8066D50u: goto L_8066D50;
    case 0x8066D52u: goto L_8066D52;
    case 0x8066D54u: goto L_8066D54;
    case 0x8066D56u: goto L_8066D56;
    case 0x8066D58u: goto L_8066D58;
    case 0x8066D5Au: goto L_8066D5A;
    case 0x8066D5Cu: goto L_8066D5C;
    case 0x8066D5Eu: goto L_8066D5E;
    case 0x8066D60u: goto L_8066D60;
    case 0x8066D62u: goto L_8066D62;
    case 0x8066D64u: goto L_8066D64;
    case 0x8066D66u: goto L_8066D66;
    case 0x8066D68u: goto L_8066D68;
    case 0x8066D6Au: goto L_8066D6A;
    case 0x8066D6Cu: goto L_8066D6C;
    default: goto bad;
    }
L_8066D38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8066D3A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8066D3C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8066D3E: cyc -= 2; r0 = 0x11u; NZ(r0);
L_8066D40: cyc -= 2; r14 = 0x807BD44u;
L_8066D42: cyc -= 2; { u32 t = r14 + 1892; r14 = 0x8066D45u; pc = t & ~1u; goto out; }
L_8066D44: cyc -= 2; CMP(r0, 0x0u);
L_8066D46: cyc -= 2; if (!fz) goto L_8066D54;
L_8066D48: cyc -= 2; r0 = 0x15u; NZ(r0);
L_8066D4A: cyc -= 2; r14 = 0x807BD4Eu;
L_8066D4C: cyc -= 2; { u32 t = r14 + 2310; r14 = 0x8066D4Fu; pc = t & ~1u; goto out; }
L_8066D4E: cyc -= 2; SUBS(r1, 0u, r0);
L_8066D50: cyc -= 2; r1 |= r0; NZ(r1);
L_8066D52: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
L_8066D54: cyc -= 2; r3 = 0x8110438u;
L_8066D56: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8066D58: cyc -= 2; r2 = rd8(r5 + 10);
L_8066D5A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8066D5C: cyc -= 2; ADDS(r0, r0, r2);
L_8066D5E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8066D60: cyc -= 2; ADDS(r1, r1, r0);
L_8066D62: cyc -= 2; ADDS(r1, r1, r3);
L_8066D64: cyc -= 2; r0 = ldr16(r1 + 0);
L_8066D66: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8066D68: cyc -= 2; r14 = 0x8055D6Cu;
L_8066D6A: cyc -= 2; { u32 t = r14 + 428; r14 = 0x8066D6Du; pc = t & ~1u; goto out; }
L_8066D6C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066D6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5115(void)
{
    REGS();
    switch (pc) {
    case 0x8066D74u: goto L_8066D74;
    case 0x8066D76u: goto L_8066D76;
    case 0x8066D78u: goto L_8066D78;
    case 0x8066D7Au: goto L_8066D7A;
    case 0x8066D7Cu: goto L_8066D7C;
    default: goto bad;
    }
L_8066D74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8066D76: cyc -= 2; r1 = 0x8110450u;
L_8066D78: cyc -= 2; r14 = 0x806DD7Cu;
L_8066D7A: cyc -= 2; { u32 t = r14 + 3696; r14 = 0x8066D7Du; pc = t & ~1u; goto out; }
L_8066D7C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066D7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5116(void)
{
    REGS();
    switch (pc) {
    case 0x8066D84u: goto L_8066D84;
    case 0x8066D86u: goto L_8066D86;
    case 0x8066D88u: goto L_8066D88;
    case 0x8066D8Au: goto L_8066D8A;
    case 0x8066D8Cu: goto L_8066D8C;
    case 0x8066D8Eu: goto L_8066D8E;
    case 0x8066D90u: goto L_8066D90;
    case 0x8066D92u: goto L_8066D92;
    case 0x8066D94u: goto L_8066D94;
    case 0x8066D96u: goto L_8066D96;
    case 0x8066D98u: goto L_8066D98;
    case 0x8066D9Au: goto L_8066D9A;
    case 0x8066D9Cu: goto L_8066D9C;
    case 0x8066D9Eu: goto L_8066D9E;
    case 0x8066DA0u: goto L_8066DA0;
    case 0x8066DA2u: goto L_8066DA2;
    case 0x8066DA4u: goto L_8066DA4;
    case 0x8066DA6u: goto L_8066DA6;
    case 0x8066DA8u: goto L_8066DA8;
    case 0x8066DAAu: goto L_8066DAA;
    case 0x8066DACu: goto L_8066DAC;
    case 0x8066DAEu: goto L_8066DAE;
    case 0x8066DB0u: goto L_8066DB0;
    case 0x8066DB2u: goto L_8066DB2;
    case 0x8066DB4u: goto L_8066DB4;
    case 0x8066DB6u: goto L_8066DB6;
    case 0x8066DB8u: goto L_8066DB8;
    case 0x8066DBAu: goto L_8066DBA;
    case 0x8066DBCu: goto L_8066DBC;
    case 0x8066DBEu: goto L_8066DBE;
    case 0x8066DC0u: goto L_8066DC0;
    case 0x8066DC2u: goto L_8066DC2;
    case 0x8066DC4u: goto L_8066DC4;
    case 0x8066DC6u: goto L_8066DC6;
    case 0x8066DC8u: goto L_8066DC8;
    case 0x8066DCAu: goto L_8066DCA;
    case 0x8066DCCu: goto L_8066DCC;
    case 0x8066DCEu: goto L_8066DCE;
    case 0x8066DD0u: goto L_8066DD0;
    case 0x8066DD2u: goto L_8066DD2;
    case 0x8066DD4u: goto L_8066DD4;
    case 0x8066DD6u: goto L_8066DD6;
    case 0x8066DD8u: goto L_8066DD8;
    case 0x8066DDAu: goto L_8066DDA;
    case 0x8066DDCu: goto L_8066DDC;
    case 0x8066DDEu: goto L_8066DDE;
    case 0x8066DE0u: goto L_8066DE0;
    default: goto bad;
    }
L_8066D84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066D86: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066D88: cyc -= 2; r14 = 0x801DD8Cu;
L_8066D8A: cyc -= 2; { u32 t = r14 + 3088; r14 = 0x8066D8Du; pc = t & ~1u; goto out; }
L_8066D8C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8066D8E: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8066D90: cyc -= 2; w8(r1 + 0, r0);
L_8066D92: cyc -= 2; r1 = rd8(r1 + 0);
L_8066D94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066D96: cyc -= 2; r14 = 0x8077D9Au;
L_8066D98: cyc -= 2; { u32 t = r14 + 1046; r14 = 0x8066D9Bu; pc = t & ~1u; goto out; }
L_8066D9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066D9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066D9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066DA0: cyc -= 2; r0 = rd8(r4 + 12);
L_8066DA2: cyc -= 2; CMP(r0, 0x0u);
L_8066DA4: cyc -= 2; if (!fz) { pc = 0x8066DE8u; goto out; }
L_8066DA6: cyc -= 2; r1 = rd8(r4 + 10);
L_8066DA8: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8066DAA: cyc -= 2; r0 = 0x81103F8u;
L_8066DAC: cyc -= 2; ADDS(r1, r1, r0);
L_8066DAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066DB0: cyc -= 2; r14 = 0x806EDB4u;
L_8066DB2: cyc -= 2; { u32 t = r14 + 2680; r14 = 0x8066DB5u; pc = t & ~1u; goto out; }
L_8066DB4: cyc -= 2; CMP(r0, 0x0u);
L_8066DB6: cyc -= 2; if (fz) { pc = 0x8066DEEu; goto out; }
L_8066DB8: cyc -= 2; r0 = rd8(r4 + 12);
L_8066DBA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8066DBC: cyc -= 2; w8(r4 + 12, r0);
L_8066DBE: cyc -= 2; r1 = rd8(r4 + 24);
L_8066DC0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8066DC2: cyc -= 2; SUBS(r0, 0u, r0);
L_8066DC4: cyc -= 2; r0 &= r1; NZ(r0);
L_8066DC6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8066DC8: cyc -= 2; r0 |= r1; NZ(r0);
L_8066DCA: cyc -= 2; w8(r4 + 24, r0);
L_8066DCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066DCE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8066DD0: cyc -= 2; r14 = 0x805DDD4u;
L_8066DD2: cyc -= 2; { u32 t = r14 + 84; r14 = 0x8066DD5u; pc = t & ~1u; goto out; }
L_8066DD4: cyc -= 2; r1 = rd8(r4 + 10);
L_8066DD6: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8066DD8: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8066DDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066DDC: cyc -= 2; r14 = 0x8003DE0u;
L_8066DDE: cyc -= 2; { u32 t = r14 + 1304; r14 = 0x8066DE1u; pc = t & ~1u; goto out; }
L_8066DE0: cyc -= 2; { pc = 0x8066DEEu; goto out; }
    pc = 0x8066DE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5117(void)
{
    REGS();
    switch (pc) {
    case 0x8066DE8u: goto L_8066DE8;
    case 0x8066DEAu: goto L_8066DEA;
    case 0x8066DECu: goto L_8066DEC;
    case 0x8066DEEu: goto L_8066DEE;
    case 0x8066DF0u: goto L_8066DF0;
    case 0x8066DF2u: goto L_8066DF2;
    case 0x8066DF4u: goto L_8066DF4;
    case 0x8066DF6u: goto L_8066DF6;
    case 0x8066DF8u: goto L_8066DF8;
    case 0x8066DFAu: goto L_8066DFA;
    case 0x8066DFCu: goto L_8066DFC;
    case 0x8066DFEu: goto L_8066DFE;
    case 0x8066E00u: goto L_8066E00;
    case 0x8066E02u: goto L_8066E02;
    case 0x8066E04u: goto L_8066E04;
    case 0x8066E06u: goto L_8066E06;
    case 0x8066E08u: goto L_8066E08;
    case 0x8066E0Au: goto L_8066E0A;
    case 0x8066E0Cu: goto L_8066E0C;
    case 0x8066E0Eu: goto L_8066E0E;
    default: goto bad;
    }
L_8066DE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066DEA: cyc -= 2; r14 = 0x8003DEEu;
L_8066DEC: cyc -= 2; { u32 t = r14 + 1310; r14 = 0x8066DEFu; pc = t & ~1u; goto out; }
L_8066DEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066DF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066DF2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066DF4: cyc -= 2; r1 = rd8(r4 + 16);
L_8066DF6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8066DF8: cyc -= 2; r0 &= r1; NZ(r0);
L_8066DFA: cyc -= 2; CMP(r0, 0x0u);
L_8066DFC: cyc -= 2; if (fz) { pc = 0x8066E14u; goto out; }
L_8066DFE: cyc -= 2; r0 = 0x81105ACu;
L_8066E00: cyc -= 2; r1 = rd8(r4 + 12);
L_8066E02: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8066E04: cyc -= 2; ADDS(r1, r1, r0);
L_8066E06: cyc -= 2; r1 = ldr32(r1 + 0);
L_8066E08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066E0A: cyc -= 2; r14 = 0x8000E0Eu;
L_8066E0C: cyc -= 2; { u32 t = r14 + 302; r14 = 0x8066E0Fu; pc = t & ~1u; goto out; }
L_8066E0E: cyc -= 2; { pc = 0x8066E2Au; goto out; }
    pc = 0x8066E10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5118(void)
{
    REGS();
    switch (pc) {
    case 0x8066E14u: goto L_8066E14;
    case 0x8066E16u: goto L_8066E16;
    case 0x8066E18u: goto L_8066E18;
    case 0x8066E1Au: goto L_8066E1A;
    case 0x8066E1Cu: goto L_8066E1C;
    case 0x8066E1Eu: goto L_8066E1E;
    case 0x8066E20u: goto L_8066E20;
    case 0x8066E22u: goto L_8066E22;
    case 0x8066E24u: goto L_8066E24;
    case 0x8066E26u: goto L_8066E26;
    case 0x8066E28u: goto L_8066E28;
    case 0x8066E2Au: goto L_8066E2A;
    default: goto bad;
    }
L_8066E14: cyc -= 2; r0 = 0x811059Cu;
L_8066E16: cyc -= 2; r1 = rd8(r4 + 12);
L_8066E18: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8066E1A: cyc -= 2; ADDS(r1, r1, r0);
L_8066E1C: cyc -= 2; r1 = ldr32(r1 + 0);
L_8066E1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066E20: cyc -= 2; r14 = 0x8000E24u;
L_8066E22: cyc -= 2; { u32 t = r14 + 280; r14 = 0x8066E25u; pc = t & ~1u; goto out; }
L_8066E24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066E26: cyc -= 2; r14 = 0x806DE2Au;
L_8066E28: cyc -= 2; { u32 t = r14 + 2446; r14 = 0x8066E2Bu; pc = t & ~1u; goto out; }
L_8066E2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066E2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5119(void)
{
    REGS();
    switch (pc) {
    case 0x8066E30u: goto L_8066E30;
    case 0x8066E32u: goto L_8066E32;
    case 0x8066E34u: goto L_8066E34;
    case 0x8066E36u: goto L_8066E36;
    case 0x8066E38u: goto L_8066E38;
    case 0x8066E3Au: goto L_8066E3A;
    case 0x8066E3Cu: goto L_8066E3C;
    case 0x8066E3Eu: goto L_8066E3E;
    case 0x8066E40u: goto L_8066E40;
    default: goto bad;
    }
L_8066E30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8066E32: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8066E34: cyc -= 2; r0 = 0x30010A0u;
L_8066E36: cyc -= 2; ADDS(r0, r0, 0x2Cu);
L_8066E38: cyc -= 2; r0 = rd8(r0 + 0);
L_8066E3A: cyc -= 2; CMP(r0, 0x0u);
L_8066E3C: cyc -= 2; if (fz) { pc = 0x8066E48u; goto out; }
L_8066E3E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8066E40: cyc -= 2; { pc = 0x8066E4Au; goto out; }
    pc = 0x8066E42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5120(void)
{
    REGS();
    switch (pc) {
    case 0x8066E48u: goto L_8066E48;
    case 0x8066E4Au: goto L_8066E4A;
    case 0x8066E4Cu: goto L_8066E4C;
    case 0x8066E4Eu: goto L_8066E4E;
    case 0x8066E50u: goto L_8066E50;
    case 0x8066E52u: goto L_8066E52;
    case 0x8066E54u: goto L_8066E54;
    case 0x8066E56u: goto L_8066E56;
    case 0x8066E58u: goto L_8066E58;
    case 0x8066E5Au: goto L_8066E5A;
    case 0x8066E5Cu: goto L_8066E5C;
    default: goto bad;
    }
L_8066E48: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8066E4A: cyc -= 2; w8(r2 + 12, r0);
L_8066E4C: cyc -= 2; r1 = rd8(r2 + 10);
L_8066E4E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8066E50: cyc -= 2; r0 &= r1; NZ(r0);
L_8066E52: cyc -= 2; w8(r2 + 30, r0);
L_8066E54: cyc -= 2; CMP(r0, 0x0u);
L_8066E56: cyc -= 2; if (!fz) goto L_8066E5C;
L_8066E58: cyc -= 2; r0 = 0x81105E4u;
L_8066E5A: cyc -= 2; w32(r2 + 72, r0);
L_8066E5C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066E5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5121(void)
{
    REGS();
    switch (pc) {
    case 0x8066E64u: goto L_8066E64;
    case 0x8066E66u: goto L_8066E66;
    case 0x8066E68u: goto L_8066E68;
    case 0x8066E6Au: goto L_8066E6A;
    case 0x8066E6Cu: goto L_8066E6C;
    case 0x8066E6Eu: goto L_8066E6E;
    case 0x8066E70u: goto L_8066E70;
    case 0x8066E72u: goto L_8066E72;
    case 0x8066E74u: goto L_8066E74;
    case 0x8066E76u: goto L_8066E76;
    case 0x8066E78u: goto L_8066E78;
    case 0x8066E7Au: goto L_8066E7A;
    case 0x8066E7Cu: goto L_8066E7C;
    default: goto bad;
    }
L_8066E64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8066E66: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8066E68: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8066E6A: cyc -= 2; ADDS(r3, r3, 0x39u);
L_8066E6C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8066E6E: cyc -= 2; r0 = ldrsb(r3 + r0);
L_8066E70: cyc -= 2; CMP(r0, 0x0u);
L_8066E72: cyc -= 2; if (fz) goto L_8066E7C;
L_8066E74: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066E76: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8066E78: cyc -= 2; w8(r2 + 12, r0);
L_8066E7A: cyc -= 2; w8(r3 + 0, r1);
L_8066E7C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066E7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5122(void)
{
    REGS();
    switch (pc) {
    case 0x8066E80u: goto L_8066E80;
    case 0x8066E82u: goto L_8066E82;
    case 0x8066E84u: goto L_8066E84;
    default: goto bad;
    }
L_8066E80: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8066E82: cyc -= 2; w8(r0 + 12, r1);
L_8066E84: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8066E86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5123(void)
{
    REGS();
    switch (pc) {
    case 0x8066E88u: goto L_8066E88;
    case 0x8066E8Au: goto L_8066E8A;
    case 0x8066E8Cu: goto L_8066E8C;
    case 0x8066E8Eu: goto L_8066E8E;
    case 0x8066E90u: goto L_8066E90;
    case 0x8066E92u: goto L_8066E92;
    case 0x8066E94u: goto L_8066E94;
    case 0x8066E96u: goto L_8066E96;
    case 0x8066E98u: goto L_8066E98;
    case 0x8066E9Au: goto L_8066E9A;
    case 0x8066E9Cu: goto L_8066E9C;
    case 0x8066E9Eu: goto L_8066E9E;
    case 0x8066EA0u: goto L_8066EA0;
    case 0x8066EA2u: goto L_8066EA2;
    case 0x8066EA4u: goto L_8066EA4;
    case 0x8066EA6u: goto L_8066EA6;
    case 0x8066EA8u: goto L_8066EA8;
    case 0x8066EAAu: goto L_8066EAA;
    case 0x8066EACu: goto L_8066EAC;
    case 0x8066EAEu: goto L_8066EAE;
    case 0x8066EB0u: goto L_8066EB0;
    case 0x8066EB2u: goto L_8066EB2;
    case 0x8066EB4u: goto L_8066EB4;
    case 0x8066EB6u: goto L_8066EB6;
    case 0x8066EB8u: goto L_8066EB8;
    case 0x8066EBAu: goto L_8066EBA;
    case 0x8066EBCu: goto L_8066EBC;
    case 0x8066EBEu: goto L_8066EBE;
    case 0x8066EC0u: goto L_8066EC0;
    case 0x8066EC2u: goto L_8066EC2;
    case 0x8066EC4u: goto L_8066EC4;
    case 0x8066EC6u: goto L_8066EC6;
    case 0x8066EC8u: goto L_8066EC8;
    case 0x8066ECAu: goto L_8066ECA;
    case 0x8066ECCu: goto L_8066ECC;
    case 0x8066ECEu: goto L_8066ECE;
    case 0x8066ED0u: goto L_8066ED0;
    case 0x8066ED2u: goto L_8066ED2;
    case 0x8066ED4u: goto L_8066ED4;
    case 0x8066ED6u: goto L_8066ED6;
    case 0x8066ED8u: goto L_8066ED8;
    case 0x8066EDAu: goto L_8066EDA;
    case 0x8066EDCu: goto L_8066EDC;
    case 0x8066EDEu: goto L_8066EDE;
    case 0x8066EE0u: goto L_8066EE0;
    case 0x8066EE2u: goto L_8066EE2;
    case 0x8066EE4u: goto L_8066EE4;
    case 0x8066EE6u: goto L_8066EE6;
    case 0x8066EE8u: goto L_8066EE8;
    case 0x8066EEAu: goto L_8066EEA;
    case 0x8066EECu: goto L_8066EEC;
    case 0x8066EEEu: goto L_8066EEE;
    case 0x8066EF0u: goto L_8066EF0;
    case 0x8066EF2u: goto L_8066EF2;
    case 0x8066EF4u: goto L_8066EF4;
    default: goto bad;
    }
L_8066E88: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8066E8A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8066E8C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8066E8E: cyc -= 2; w8(r6 + 12, r0);
L_8066E90: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8066E92: cyc -= 2; r1 = ldrsh(r6 + r0);
L_8066E94: cyc -= 2; r2 = 0x3000BF0u;
L_8066E96: cyc -= 2; r0 = ldr16(r2 + 6);
L_8066E98: cyc -= 2; SUBS(r1, r1, r0);
L_8066E9A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8066E9C: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8066E9E: cyc -= 2; r1 &= r3; NZ(r1);
L_8066EA0: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8066EA2: cyc -= 2; r0 = ldrsh(r6 + r4);
L_8066EA4: cyc -= 2; r2 = ldr16(r2 + 8);
L_8066EA6: cyc -= 2; SUBS(r0, r0, r2);
L_8066EA8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8066EAA: cyc -= 2; r0 &= r3; NZ(r0);
L_8066EAC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8066EAE: cyc -= 2; r1 |= r0; NZ(r1);
L_8066EB0: cyc -= 2; ADDS(r7, r6, 0x0u);
L_8066EB2: cyc -= 2; ADDS(r7, r7, 0x74u);
L_8066EB4: cyc -= 2; w16(r7 + 0, r1);
L_8066EB6: cyc -= 2; r0 = rd8(r6 + 10);
L_8066EB8: cyc -= 2; CMP(r0, 0x0u);
L_8066EBA: cyc -= 2; if (!fz) { pc = 0x8066F04u; goto out; }
L_8066EBC: cyc -= 2; r0 = 0x81105E4u;
L_8066EBE: cyc -= 2; w32(r6 + 72, r0);
L_8066EC0: cyc -= 2; r5 = 0x4022u;
L_8066EC2: cyc -= 2; r1 = ldr16(r7 + 0);
L_8066EC4: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8066EC6: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8066EC8: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8066ECA: cyc -= 2; r2 = rd8(r4 + 0);
L_8066ECC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8066ECE: cyc -= 2; r14 = 0x7FFFED2u;
L_8066ED0: cyc -= 2; { u32 t = r14 + 724; r14 = 0x8066ED3u; pc = t & ~1u; goto out; }
L_8066ED2: cyc -= 2; r1 = ldr16(r7 + 0);
L_8066ED4: cyc -= 2; r2 = rd8(r4 + 0);
L_8066ED6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8066ED8: cyc -= 2; r14 = 0x7FFFEDCu;
L_8066EDA: cyc -= 2; { u32 t = r14 + 714; r14 = 0x8066EDDu; pc = t & ~1u; goto out; }
L_8066EDC: cyc -= 2; r1 = ldr16(r7 + 0);
L_8066EDE: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8066EE0: cyc -= 2; r2 = rd8(r4 + 0);
L_8066EE2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8066EE4: cyc -= 2; r14 = 0x7FFFEE8u;
L_8066EE6: cyc -= 2; { u32 t = r14 + 702; r14 = 0x8066EE9u; pc = t & ~1u; goto out; }
L_8066EE8: cyc -= 2; r1 = ldr16(r7 + 0);
L_8066EEA: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8066EEC: cyc -= 2; r2 = rd8(r4 + 0);
L_8066EEE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8066EF0: cyc -= 2; r14 = 0x7FFFEF4u;
L_8066EF2: cyc -= 2; { u32 t = r14 + 690; r14 = 0x8066EF5u; pc = t & ~1u; goto out; }
L_8066EF4: cyc -= 2; { pc = 0x8066F68u; goto out; }
    pc = 0x8066EF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5124(void)
{
    REGS();
    switch (pc) {
    case 0x8066F04u: goto L_8066F04;
    case 0x8066F06u: goto L_8066F06;
    case 0x8066F08u: goto L_8066F08;
    case 0x8066F0Au: goto L_8066F0A;
    case 0x8066F0Cu: goto L_8066F0C;
    case 0x8066F0Eu: goto L_8066F0E;
    case 0x8066F10u: goto L_8066F10;
    case 0x8066F12u: goto L_8066F12;
    case 0x8066F14u: goto L_8066F14;
    case 0x8066F16u: goto L_8066F16;
    case 0x8066F18u: goto L_8066F18;
    case 0x8066F1Au: goto L_8066F1A;
    case 0x8066F1Cu: goto L_8066F1C;
    case 0x8066F1Eu: goto L_8066F1E;
    case 0x8066F20u: goto L_8066F20;
    case 0x8066F22u: goto L_8066F22;
    case 0x8066F24u: goto L_8066F24;
    case 0x8066F26u: goto L_8066F26;
    case 0x8066F28u: goto L_8066F28;
    case 0x8066F2Au: goto L_8066F2A;
    case 0x8066F2Cu: goto L_8066F2C;
    case 0x8066F2Eu: goto L_8066F2E;
    case 0x8066F30u: goto L_8066F30;
    case 0x8066F32u: goto L_8066F32;
    case 0x8066F34u: goto L_8066F34;
    case 0x8066F36u: goto L_8066F36;
    case 0x8066F38u: goto L_8066F38;
    case 0x8066F3Au: goto L_8066F3A;
    case 0x8066F3Cu: goto L_8066F3C;
    case 0x8066F3Eu: goto L_8066F3E;
    case 0x8066F40u: goto L_8066F40;
    case 0x8066F42u: goto L_8066F42;
    case 0x8066F44u: goto L_8066F44;
    case 0x8066F46u: goto L_8066F46;
    case 0x8066F48u: goto L_8066F48;
    case 0x8066F4Au: goto L_8066F4A;
    case 0x8066F4Cu: goto L_8066F4C;
    case 0x8066F4Eu: goto L_8066F4E;
    case 0x8066F50u: goto L_8066F50;
    case 0x8066F52u: goto L_8066F52;
    case 0x8066F54u: goto L_8066F54;
    case 0x8066F56u: goto L_8066F56;
    case 0x8066F58u: goto L_8066F58;
    case 0x8066F5Au: goto L_8066F5A;
    case 0x8066F5Cu: goto L_8066F5C;
    case 0x8066F5Eu: goto L_8066F5E;
    case 0x8066F60u: goto L_8066F60;
    case 0x8066F62u: goto L_8066F62;
    case 0x8066F64u: goto L_8066F64;
    case 0x8066F66u: goto L_8066F66;
    case 0x8066F68u: goto L_8066F68;
    case 0x8066F6Au: goto L_8066F6A;
    case 0x8066F6Cu: goto L_8066F6C;
    case 0x8066F6Eu: goto L_8066F6E;
    default: goto bad;
    }
L_8066F04: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8066F06: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8066F08: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8066F0A: cyc -= 2; w8(r1 + 0, r0);
L_8066F0C: cyc -= 2; r2 = rd8(r6 + 27);
L_8066F0E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8066F10: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8066F12: cyc -= 2; r0 &= r2; NZ(r0);
L_8066F14: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8066F16: cyc -= 2; r0 |= r2; NZ(r0);
L_8066F18: cyc -= 2; w8(r6 + 27, r0);
L_8066F1A: cyc -= 2; r0 = rd8(r6 + 25);
L_8066F1C: cyc -= 2; r1 &= r0; NZ(r1);
L_8066F1E: cyc -= 2; r1 |= r2; NZ(r1);
L_8066F20: cyc -= 2; w8(r6 + 25, r1);
L_8066F22: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8066F24: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8066F26: cyc -= 2; r1 = rd8(r2 + 0);
L_8066F28: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8066F2A: cyc -= 2; SUBS(r0, 0u, r0);
L_8066F2C: cyc -= 2; r0 &= r1; NZ(r0);
L_8066F2E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8066F30: cyc -= 2; r0 |= r1; NZ(r0);
L_8066F32: cyc -= 2; w8(r2 + 0, r0);
L_8066F34: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8066F36: cyc -= 2; r14 = 0x807BF3Au;
L_8066F38: cyc -= 2; { u32 t = r14 + 1722; r14 = 0x8066F3Bu; pc = t & ~1u; goto out; }
L_8066F3A: cyc -= 2; CMP(r0, 0x0u);
L_8066F3C: cyc -= 2; if (!fz) goto L_8066F68;
L_8066F3E: cyc -= 2; r4 = 0x4022u;
L_8066F40: cyc -= 2; r1 = 0xE81u;
L_8066F42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066F44: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8066F46: cyc -= 2; r14 = 0x7FFFF4Au;
L_8066F48: cyc -= 2; { u32 t = r14 + 604; r14 = 0x8066F4Bu; pc = t & ~1u; goto out; }
L_8066F4A: cyc -= 2; r1 = 0xE82u;
L_8066F4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066F4E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8066F50: cyc -= 2; r14 = 0x7FFFF54u;
L_8066F52: cyc -= 2; { u32 t = r14 + 594; r14 = 0x8066F55u; pc = t & ~1u; goto out; }
L_8066F54: cyc -= 2; r1 = 0xE83u;
L_8066F56: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066F58: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8066F5A: cyc -= 2; r14 = 0x7FFFF5Eu;
L_8066F5C: cyc -= 2; { u32 t = r14 + 584; r14 = 0x8066F5Fu; pc = t & ~1u; goto out; }
L_8066F5E: cyc -= 2; r1 = 0xEC3u;
L_8066F60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066F62: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8066F64: cyc -= 2; r14 = 0x7FFFF68u;
L_8066F66: cyc -= 2; { u32 t = r14 + 574; r14 = 0x8066F69u; pc = t & ~1u; goto out; }
L_8066F68: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8066F6A: cyc -= 2; r14 = 0x807CF6Eu;
L_8066F6C: cyc -= 2; { u32 t = r14 + 2054; r14 = 0x8066F6Fu; pc = t & ~1u; goto out; }
L_8066F6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066F70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5125(void)
{
    REGS();
    switch (pc) {
    case 0x8066F84u: goto L_8066F84;
    case 0x8066F86u: goto L_8066F86;
    case 0x8066F88u: goto L_8066F88;
    case 0x8066F8Au: goto L_8066F8A;
    case 0x8066F8Cu: goto L_8066F8C;
    case 0x8066F8Eu: goto L_8066F8E;
    case 0x8066F90u: goto L_8066F90;
    case 0x8066F92u: goto L_8066F92;
    case 0x8066F94u: goto L_8066F94;
    case 0x8066F96u: goto L_8066F96;
    case 0x8066F98u: goto L_8066F98;
    case 0x8066F9Au: goto L_8066F9A;
    case 0x8066F9Cu: goto L_8066F9C;
    case 0x8066F9Eu: goto L_8066F9E;
    case 0x8066FA0u: goto L_8066FA0;
    case 0x8066FA2u: goto L_8066FA2;
    case 0x8066FA4u: goto L_8066FA4;
    case 0x8066FA6u: goto L_8066FA6;
    case 0x8066FA8u: goto L_8066FA8;
    case 0x8066FAAu: goto L_8066FAA;
    case 0x8066FACu: goto L_8066FAC;
    case 0x8066FAEu: goto L_8066FAE;
    case 0x8066FB0u: goto L_8066FB0;
    case 0x8066FB2u: goto L_8066FB2;
    case 0x8066FB4u: goto L_8066FB4;
    case 0x8066FB6u: goto L_8066FB6;
    case 0x8066FB8u: goto L_8066FB8;
    case 0x8066FBAu: goto L_8066FBA;
    case 0x8066FBCu: goto L_8066FBC;
    case 0x8066FBEu: goto L_8066FBE;
    case 0x8066FC0u: goto L_8066FC0;
    case 0x8066FC2u: goto L_8066FC2;
    case 0x8066FC4u: goto L_8066FC4;
    case 0x8066FC6u: goto L_8066FC6;
    case 0x8066FC8u: goto L_8066FC8;
    case 0x8066FCAu: goto L_8066FCA;
    case 0x8066FCCu: goto L_8066FCC;
    case 0x8066FCEu: goto L_8066FCE;
    case 0x8066FD0u: goto L_8066FD0;
    case 0x8066FD2u: goto L_8066FD2;
    case 0x8066FD4u: goto L_8066FD4;
    case 0x8066FD6u: goto L_8066FD6;
    case 0x8066FD8u: goto L_8066FD8;
    case 0x8066FDAu: goto L_8066FDA;
    case 0x8066FDCu: goto L_8066FDC;
    case 0x8066FDEu: goto L_8066FDE;
    case 0x8066FE0u: goto L_8066FE0;
    case 0x8066FE2u: goto L_8066FE2;
    case 0x8066FE4u: goto L_8066FE4;
    case 0x8066FE6u: goto L_8066FE6;
    default: goto bad;
    }
L_8066F84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8066F86: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8066F88: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8066F8A: cyc -= 2; r14 = 0x807CF8Eu;
L_8066F8C: cyc -= 2; { u32 t = r14 + 2090; r14 = 0x8066F8Fu; pc = t & ~1u; goto out; }
L_8066F8E: cyc -= 2; r0 = rd8(r4 + 10);
L_8066F90: cyc -= 2; CMP(r0, 0x0u);
L_8066F92: cyc -= 2; if (!fz) goto L_8066F9A;
L_8066F94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8066F96: cyc -= 2; r14 = 0x806DF9Au;
L_8066F98: cyc -= 2; { u32 t = r14 + 2078; r14 = 0x8066F9Bu; pc = t & ~1u; goto out; }
L_8066F9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066F9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8066F9E: cyc -= 2; r14 = 0x806EFA2u;
L_8066FA0: cyc -= 2; { u32 t = r14 + 2010; r14 = 0x8066FA3u; pc = t & ~1u; goto out; }
L_8066FA2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8066FA4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8066FA6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8066FA8: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8066FAA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8066FAC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8066FAE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8066FB0: cyc -= 2; r14 = 0x80A1FB4u;
L_8066FB2: cyc -= 2; { u32 t = r14 + 532; r14 = 0x8066FB5u; pc = t & ~1u; goto out; }
L_8066FB4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8066FB6: cyc -= 2; CMP(r1, 0x0u);
L_8066FB8: cyc -= 2; if (fz) goto L_8066FD0;
L_8066FBA: cyc -= 2; r0 = 0x81105B4u;
L_8066FBC: cyc -= 2; ADDS(r0, r4, r0);
L_8066FBE: cyc -= 2; r0 = rd8(r0 + 0);
L_8066FC0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8066FC2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8066FC4: cyc -= 2; r2 = ldr16(r1 + 46);
L_8066FC6: cyc -= 2; ADDS(r0, r0, r2);
L_8066FC8: cyc -= 2; w16(r1 + 46, r0);
L_8066FCA: cyc -= 2; r0 = ldr16(r1 + 50);
L_8066FCC: cyc -= 2; ADDS(r0, r0, 0x1Cu);
L_8066FCE: cyc -= 2; w16(r1 + 50, r0);
L_8066FD0: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8066FD2: cyc -= 2; CMP(r4, 0x1u);
L_8066FD4: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x8066FAAu; goto out; } goto L_8066FAA; }
L_8066FD6: cyc -= 2; r0 = 0xA6u; NZ(r0);
L_8066FD8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8066FDA: cyc -= 2; r14 = 0x8003FDEu;
L_8066FDC: cyc -= 2; { u32 t = r14 + 1346; r14 = 0x8066FDFu; pc = t & ~1u; goto out; }
L_8066FDE: cyc -= 2; r0 = 0x28u; NZ(r0);
L_8066FE0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8066FE2: cyc -= 2; r14 = 0x807FFE6u;
L_8066FE4: cyc -= 2; { u32 t = r14 + 862; r14 = 0x8066FE7u; pc = t & ~1u; goto out; }
L_8066FE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8066FE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5126(void)
{
    REGS();
    switch (pc) {
    case 0x8066FECu: goto L_8066FEC;
    case 0x8066FEEu: goto L_8066FEE;
    case 0x8066FF0u: goto L_8066FF0;
    case 0x8066FF2u: goto L_8066FF2;
    case 0x8066FF4u: goto L_8066FF4;
    case 0x8066FF6u: goto L_8066FF6;
    case 0x8066FF8u: goto L_8066FF8;
    case 0x8066FFAu: goto L_8066FFA;
    case 0x8066FFCu: goto L_8066FFC;
    case 0x8066FFEu: goto L_8066FFE;
    case 0x8067000u: goto L_8067000;
    case 0x8067002u: goto L_8067002;
    case 0x8067004u: goto L_8067004;
    case 0x8067006u: goto L_8067006;
    case 0x8067008u: goto L_8067008;
    case 0x806700Au: goto L_806700A;
    case 0x806700Cu: goto L_806700C;
    case 0x806700Eu: goto L_806700E;
    case 0x8067010u: goto L_8067010;
    case 0x8067012u: goto L_8067012;
    case 0x8067014u: goto L_8067014;
    case 0x8067016u: goto L_8067016;
    case 0x8067018u: goto L_8067018;
    case 0x806701Au: goto L_806701A;
    default: goto bad;
    }
L_8066FEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8066FEE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8066FF0: cyc -= 2; r0 = rd8(r2 + 13);
L_8066FF2: cyc -= 2; CMP(r0, 0x0u);
L_8066FF4: cyc -= 2; if (fz) { pc = 0x806703Cu; goto out; }
L_8066FF6: cyc -= 2; CMP(r0, 0x2u);
L_8066FF8: cyc -= 2; if (!fc || fz) { pc = 0x806702Cu; goto out; }
L_8066FFA: cyc -= 2; r0 = 0xE81u;
L_8066FFC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8066FFE: cyc -= 2; r14 = 0x807B002u;
L_8067000: cyc -= 2; { u32 t = r14 + 1198; r14 = 0x8067003u; pc = t & ~1u; goto out; }
L_8067002: cyc -= 2; r0 = 0xE82u;
L_8067004: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8067006: cyc -= 2; r14 = 0x807B00Au;
L_8067008: cyc -= 2; { u32 t = r14 + 1190; r14 = 0x806700Bu; pc = t & ~1u; goto out; }
L_806700A: cyc -= 2; r0 = 0xE83u;
L_806700C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806700E: cyc -= 2; r14 = 0x807B012u;
L_8067010: cyc -= 2; { u32 t = r14 + 1182; r14 = 0x8067013u; pc = t & ~1u; goto out; }
L_8067012: cyc -= 2; r0 = 0xEC3u;
L_8067014: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8067016: cyc -= 2; r14 = 0x807B01Au;
L_8067018: cyc -= 2; { u32 t = r14 + 1174; r14 = 0x806701Bu; pc = t & ~1u; goto out; }
L_806701A: cyc -= 2; { pc = 0x806703Cu; goto out; }
    pc = 0x806701Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5127(void)
{
    REGS();
    switch (pc) {
    case 0x806702Cu: goto L_806702C;
    case 0x806702Eu: goto L_806702E;
    case 0x8067030u: goto L_8067030;
    case 0x8067032u: goto L_8067032;
    case 0x8067034u: goto L_8067034;
    case 0x8067036u: goto L_8067036;
    case 0x8067038u: goto L_8067038;
    case 0x806703Au: goto L_806703A;
    case 0x806703Cu: goto L_806703C;
    default: goto bad;
    }
L_806702C: cyc -= 2; r0 = 0x81105B8u;
L_806702E: cyc -= 2; r1 = rd8(r2 + 13);
L_8067030: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8067032: cyc -= 2; ADDS(r1, r1, r0);
L_8067034: cyc -= 2; r1 = ldr32(r1 + 0);
L_8067036: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8067038: cyc -= 2; r14 = 0x80AD03Cu;
L_806703A: cyc -= 2; { u32 t = r14 + 1752; r14 = 0x806703Du; pc = t & ~1u; goto out; }
L_806703C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806703Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5128(void)
{
    REGS();
    switch (pc) {
    case 0x8067044u: goto L_8067044;
    case 0x8067046u: goto L_8067046;
    case 0x8067048u: goto L_8067048;
    case 0x806704Au: goto L_806704A;
    case 0x806704Cu: goto L_806704C;
    case 0x806704Eu: goto L_806704E;
    case 0x8067050u: goto L_8067050;
    case 0x8067052u: goto L_8067052;
    case 0x8067054u: goto L_8067054;
    case 0x8067056u: goto L_8067056;
    case 0x8067058u: goto L_8067058;
    case 0x806705Au: goto L_806705A;
    case 0x806705Cu: goto L_806705C;
    case 0x806705Eu: goto L_806705E;
    case 0x8067060u: goto L_8067060;
    case 0x8067062u: goto L_8067062;
    case 0x8067064u: goto L_8067064;
    case 0x8067066u: goto L_8067066;
    case 0x8067068u: goto L_8067068;
    case 0x806706Au: goto L_806706A;
    case 0x806706Cu: goto L_806706C;
    case 0x806706Eu: goto L_806706E;
    case 0x8067070u: goto L_8067070;
    case 0x8067072u: goto L_8067072;
    case 0x8067074u: goto L_8067074;
    case 0x8067076u: goto L_8067076;
    case 0x8067078u: goto L_8067078;
    case 0x806707Au: goto L_806707A;
    case 0x806707Cu: goto L_806707C;
    case 0x806707Eu: goto L_806707E;
    case 0x8067080u: goto L_8067080;
    case 0x8067082u: goto L_8067082;
    case 0x8067084u: goto L_8067084;
    case 0x8067086u: goto L_8067086;
    case 0x8067088u: goto L_8067088;
    case 0x806708Au: goto L_806708A;
    case 0x806708Cu: goto L_806708C;
    case 0x806708Eu: goto L_806708E;
    case 0x8067090u: goto L_8067090;
    case 0x8067092u: goto L_8067092;
    case 0x8067094u: goto L_8067094;
    case 0x8067096u: goto L_8067096;
    case 0x8067098u: goto L_8067098;
    case 0x806709Au: goto L_806709A;
    case 0x806709Cu: goto L_806709C;
    case 0x806709Eu: goto L_806709E;
    case 0x80670A0u: goto L_80670A0;
    case 0x80670A2u: goto L_80670A2;
    case 0x80670A4u: goto L_80670A4;
    case 0x80670A6u: goto L_80670A6;
    case 0x80670A8u: goto L_80670A8;
    case 0x80670AAu: goto L_80670AA;
    case 0x80670ACu: goto L_80670AC;
    case 0x80670AEu: goto L_80670AE;
    case 0x80670B0u: goto L_80670B0;
    case 0x80670B2u: goto L_80670B2;
    case 0x80670B4u: goto L_80670B4;
    case 0x80670B6u: goto L_80670B6;
    case 0x80670B8u: goto L_80670B8;
    case 0x80670BAu: goto L_80670BA;
    case 0x80670BCu: goto L_80670BC;
    case 0x80670BEu: goto L_80670BE;
    case 0x80670C0u: goto L_80670C0;
    case 0x80670C2u: goto L_80670C2;
    case 0x80670C4u: goto L_80670C4;
    case 0x80670C6u: goto L_80670C6;
    case 0x80670C8u: goto L_80670C8;
    case 0x80670CAu: goto L_80670CA;
    case 0x80670CCu: goto L_80670CC;
    case 0x80670CEu: goto L_80670CE;
    case 0x80670D0u: goto L_80670D0;
    case 0x80670D2u: goto L_80670D2;
    case 0x80670D4u: goto L_80670D4;
    case 0x80670D6u: goto L_80670D6;
    case 0x80670D8u: goto L_80670D8;
    case 0x80670DAu: goto L_80670DA;
    case 0x80670DCu: goto L_80670DC;
    case 0x80670DEu: goto L_80670DE;
    case 0x80670E0u: goto L_80670E0;
    case 0x80670E2u: goto L_80670E2;
    case 0x80670E4u: goto L_80670E4;
    case 0x80670E6u: goto L_80670E6;
    case 0x80670E8u: goto L_80670E8;
    case 0x80670EAu: goto L_80670EA;
    case 0x80670ECu: goto L_80670EC;
    case 0x80670EEu: goto L_80670EE;
    case 0x80670F0u: goto L_80670F0;
    case 0x80670F2u: goto L_80670F2;
    case 0x80670F4u: goto L_80670F4;
    case 0x80670F6u: goto L_80670F6;
    case 0x80670F8u: goto L_80670F8;
    case 0x80670FAu: goto L_80670FA;
    case 0x80670FCu: goto L_80670FC;
    case 0x80670FEu: goto L_80670FE;
    case 0x8067100u: goto L_8067100;
    case 0x8067102u: goto L_8067102;
    case 0x8067104u: goto L_8067104;
    case 0x8067106u: goto L_8067106;
    case 0x8067108u: goto L_8067108;
    case 0x806710Au: goto L_806710A;
    case 0x806710Cu: goto L_806710C;
    case 0x806710Eu: goto L_806710E;
    case 0x8067110u: goto L_8067110;
    case 0x8067112u: goto L_8067112;
    case 0x8067114u: goto L_8067114;
    case 0x8067116u: goto L_8067116;
    case 0x8067118u: goto L_8067118;
    case 0x806711Au: goto L_806711A;
    case 0x806711Cu: goto L_806711C;
    case 0x806711Eu: goto L_806711E;
    case 0x8067120u: goto L_8067120;
    case 0x8067122u: goto L_8067122;
    case 0x8067124u: goto L_8067124;
    case 0x8067126u: goto L_8067126;
    case 0x8067128u: goto L_8067128;
    case 0x806712Au: goto L_806712A;
    case 0x806712Cu: goto L_806712C;
    case 0x806712Eu: goto L_806712E;
    case 0x8067130u: goto L_8067130;
    case 0x8067132u: goto L_8067132;
    case 0x8067134u: goto L_8067134;
    case 0x8067136u: goto L_8067136;
    case 0x8067138u: goto L_8067138;
    case 0x806713Au: goto L_806713A;
    case 0x806713Cu: goto L_806713C;
    default: goto bad;
    }
L_8067044: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8067046: cyc -= 2; r7 = r8_;
L_8067048: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_806704A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806704C: cyc -= 2; r5 = 0x81105C8u;
L_806704E: cyc -= 2; r0 = rd8(r4 + 13);
L_8067050: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8067052: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8067054: cyc -= 2; SUBS(r7, r7, 0xCu);
L_8067056: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8067058: cyc -= 2; r8_ = r0;
L_806705A: cyc -= 2; r6 = 0x8u; NZ(r6);
L_806705C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806705E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8067060: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8067062: cyc -= 2; r14 = 0x80A2066u;
L_8067064: cyc -= 2; { u32 t = r14 + 354; r14 = 0x8067067u; pc = t & ~1u; goto out; }
L_8067066: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8067068: cyc -= 2; CMP(r3, 0x0u);
L_806706A: cyc -= 2; if (fz) goto L_80670B6;
L_806706C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806706E: cyc -= 2; r0 = ldrsb(r5 + r0);
L_8067070: cyc -= 2; r1 = ldr16(r3 + 46);
L_8067072: cyc -= 2; ADDS(r0, r0, r1);
L_8067074: cyc -= 2; w16(r3 + 46, r0);
L_8067076: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8067078: cyc -= 2; r0 = ldrsb(r5 + r0);
L_806707A: cyc -= 2; r1 = ldr16(r3 + 50);
L_806707C: cyc -= 2; ADDS(r0, r0, r1);
L_806707E: cyc -= 2; w16(r3 + 50, r0);
L_8067080: cyc -= 2; w16(r3 + 54, r7);
L_8067082: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067084: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8067086: cyc -= 2; r1 = rd8(r0 + 0);
L_8067088: cyc -= 2; ADDS(r0, r3, 0x0u);
L_806708A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_806708C: cyc -= 2; w8(r0 + 0, r1);
L_806708E: cyc -= 2; r1 = rd8(r4 + 27);
L_8067090: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_8067092: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8067094: cyc -= 2; r2 = rd8(r3 + 27);
L_8067096: cyc -= 2; r0 = r8_;
L_8067098: cyc -= 2; r0 &= r2; NZ(r0);
L_806709A: cyc -= 2; r0 |= r1; NZ(r0);
L_806709C: cyc -= 2; w8(r3 + 27, r0);
L_806709E: cyc -= 2; r1 = rd8(r4 + 25);
L_80670A0: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_80670A2: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80670A4: cyc -= 2; r2 = rd8(r3 + 25);
L_80670A6: cyc -= 2; r0 = r8_;
L_80670A8: cyc -= 2; r0 &= r2; NZ(r0);
L_80670AA: cyc -= 2; r0 |= r1; NZ(r0);
L_80670AC: cyc -= 2; w8(r3 + 25, r0);
L_80670AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80670B0: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80670B2: cyc -= 2; r14 = 0x806F0B6u;
L_80670B4: cyc -= 2; { u32 t = r14 + 1082; r14 = 0x80670B7u; pc = t & ~1u; goto out; }
L_80670B6: cyc -= 2; SUBS(r6, r6, 0x1u);
L_80670B8: cyc -= 2; ADDS(r5, r5, 0x2u);
L_80670BA: cyc -= 2; CMP(r6, 0x0u);
L_80670BC: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x806705Cu; goto out; } goto L_806705C; }
L_80670BE: cyc -= 2; r5 = 0x81105DAu;
L_80670C0: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80670C2: cyc -= 2; r8_ = r0;
L_80670C4: cyc -= 2; r6 = 0x3u; NZ(r6);
L_80670C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80670C8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80670CA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80670CC: cyc -= 2; r14 = 0x80A20D0u;
L_80670CE: cyc -= 2; { u32 t = r14 + 248; r14 = 0x80670D1u; pc = t & ~1u; goto out; }
L_80670D0: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80670D2: cyc -= 2; CMP(r3, 0x0u);
L_80670D4: cyc -= 2; if (fz) goto L_8067120;
L_80670D6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80670D8: cyc -= 2; r0 = ldrsb(r5 + r0);
L_80670DA: cyc -= 2; r1 = ldr16(r3 + 46);
L_80670DC: cyc -= 2; ADDS(r0, r0, r1);
L_80670DE: cyc -= 2; w16(r3 + 46, r0);
L_80670E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80670E2: cyc -= 2; r0 = ldrsb(r5 + r0);
L_80670E4: cyc -= 2; r1 = ldr16(r3 + 50);
L_80670E6: cyc -= 2; ADDS(r0, r0, r1);
L_80670E8: cyc -= 2; w16(r3 + 50, r0);
L_80670EA: cyc -= 2; w16(r3 + 54, r7);
L_80670EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80670EE: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80670F0: cyc -= 2; r1 = rd8(r0 + 0);
L_80670F2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80670F4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80670F6: cyc -= 2; w8(r0 + 0, r1);
L_80670F8: cyc -= 2; r1 = rd8(r4 + 27);
L_80670FA: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_80670FC: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80670FE: cyc -= 2; r2 = rd8(r3 + 27);
L_8067100: cyc -= 2; r0 = r8_;
L_8067102: cyc -= 2; r0 &= r2; NZ(r0);
L_8067104: cyc -= 2; r0 |= r1; NZ(r0);
L_8067106: cyc -= 2; w8(r3 + 27, r0);
L_8067108: cyc -= 2; r1 = rd8(r4 + 25);
L_806710A: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_806710C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_806710E: cyc -= 2; r2 = rd8(r3 + 25);
L_8067110: cyc -= 2; r0 = r8_;
L_8067112: cyc -= 2; r0 &= r2; NZ(r0);
L_8067114: cyc -= 2; r0 |= r1; NZ(r0);
L_8067116: cyc -= 2; w8(r3 + 25, r0);
L_8067118: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806711A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_806711C: cyc -= 2; r14 = 0x806F120u;
L_806711E: cyc -= 2; { u32 t = r14 + 976; r14 = 0x8067121u; pc = t & ~1u; goto out; }
L_8067120: cyc -= 2; SUBS(r6, r6, 0x1u);
L_8067122: cyc -= 2; ADDS(r5, r5, 0x2u);
L_8067124: cyc -= 2; CMP(r6, 0x0u);
L_8067126: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80670C6u; goto out; } goto L_80670C6; }
L_8067128: cyc -= 2; r0 = rd8(r4 + 13);
L_806712A: cyc -= 2; CMP(r0, 0x2u);
L_806712C: cyc -= 2; if (!fc || fz) goto L_8067138;
L_806712E: cyc -= 2; r1 = rd8(r4 + 24);
L_8067130: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8067132: cyc -= 2; SUBS(r0, 0u, r0);
L_8067134: cyc -= 2; r0 &= r1; NZ(r0);
L_8067136: cyc -= 2; w8(r4 + 24, r0);
L_8067138: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_806713A: cyc -= 2; r8_ = r3;
L_806713C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806713Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5129(void)
{
    REGS();
    switch (pc) {
    case 0x8067148u: goto L_8067148;
    case 0x806714Au: goto L_806714A;
    case 0x806714Cu: goto L_806714C;
    case 0x806714Eu: goto L_806714E;
    case 0x8067150u: goto L_8067150;
    case 0x8067152u: goto L_8067152;
    case 0x8067154u: goto L_8067154;
    case 0x8067156u: goto L_8067156;
    case 0x8067158u: goto L_8067158;
    case 0x806715Au: goto L_806715A;
    case 0x806715Cu: goto L_806715C;
    case 0x806715Eu: goto L_806715E;
    case 0x8067160u: goto L_8067160;
    case 0x8067162u: goto L_8067162;
    case 0x8067164u: goto L_8067164;
    case 0x8067166u: goto L_8067166;
    case 0x8067168u: goto L_8067168;
    case 0x806716Au: goto L_806716A;
    case 0x806716Cu: goto L_806716C;
    case 0x806716Eu: goto L_806716E;
    case 0x8067170u: goto L_8067170;
    case 0x8067172u: goto L_8067172;
    case 0x8067174u: goto L_8067174;
    case 0x8067176u: goto L_8067176;
    case 0x8067178u: goto L_8067178;
    case 0x806717Au: goto L_806717A;
    case 0x806717Cu: goto L_806717C;
    case 0x806717Eu: goto L_806717E;
    case 0x8067180u: goto L_8067180;
    case 0x8067182u: goto L_8067182;
    case 0x8067184u: goto L_8067184;
    case 0x8067186u: goto L_8067186;
    case 0x8067188u: goto L_8067188;
    case 0x806718Au: goto L_806718A;
    case 0x806718Cu: goto L_806718C;
    case 0x806718Eu: goto L_806718E;
    case 0x8067190u: goto L_8067190;
    case 0x8067192u: goto L_8067192;
    case 0x8067194u: goto L_8067194;
    case 0x8067196u: goto L_8067196;
    case 0x8067198u: goto L_8067198;
    case 0x806719Au: goto L_806719A;
    case 0x806719Cu: goto L_806719C;
    case 0x806719Eu: goto L_806719E;
    case 0x80671A0u: goto L_80671A0;
    case 0x80671A2u: goto L_80671A2;
    case 0x80671A4u: goto L_80671A4;
    case 0x80671A6u: goto L_80671A6;
    case 0x80671A8u: goto L_80671A8;
    case 0x80671AAu: goto L_80671AA;
    case 0x80671ACu: goto L_80671AC;
    case 0x80671AEu: goto L_80671AE;
    case 0x80671B0u: goto L_80671B0;
    case 0x80671B2u: goto L_80671B2;
    case 0x80671B4u: goto L_80671B4;
    case 0x80671B6u: goto L_80671B6;
    case 0x80671B8u: goto L_80671B8;
    default: goto bad;
    }
L_8067148: cyc -= 2; r1 = rd8(r0 + 13);
L_806714A: cyc -= 2; ADDS(r1, r1, 0x1u);
L_806714C: cyc -= 2; w8(r0 + 13, r1);
L_806714E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8067150: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8067152: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8067154: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8067156: cyc -= 2; r0 = rd8(r2 + 24);
L_8067158: cyc -= 2; CMP(r0, 0x1u);
L_806715A: cyc -= 2; if (fz) goto L_8067176;
L_806715C: cyc -= 2; CMP(r0, 0x1u);
L_806715E: cyc -= 2; if (!fz && fn == fv) goto L_8067166;
L_8067160: cyc -= 2; CMP(r0, 0x0u);
L_8067162: cyc -= 2; if (fz) goto L_806716C;
L_8067164: cyc -= 2; goto L_80671A4;
L_8067166: cyc -= 2; CMP(r0, 0x2u);
L_8067168: cyc -= 2; if (fz) goto L_8067192;
L_806716A: cyc -= 2; goto L_80671A4;
L_806716C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806716E: cyc -= 2; w8(r2 + 24, r0);
L_8067170: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8067172: cyc -= 2; w8(r2 + 25, r0);
L_8067174: cyc -= 2; goto L_80671B2;
L_8067176: cyc -= 2; r1 = rd8(r2 + 25);
L_8067178: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_806717A: cyc -= 2; SUBS(r0, r0, 0x10u);
L_806717C: cyc -= 2; w16(r3 + 54, r0);
L_806717E: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8067180: cyc -= 2; w8(r2 + 25, r1);
L_8067182: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8067184: cyc -= 2; CMP(r1, 0x0u);
L_8067186: cyc -= 2; if (!fz) goto L_80671B2;
L_8067188: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806718A: cyc -= 2; w8(r2 + 24, r0);
L_806718C: cyc -= 2; r0 = 0x24u; NZ(r0);
L_806718E: cyc -= 2; w8(r2 + 25, r0);
L_8067190: cyc -= 2; goto L_80671B2;
L_8067192: cyc -= 2; r0 = rd8(r2 + 25);
L_8067194: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8067196: cyc -= 2; w8(r2 + 25, r0);
L_8067198: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_806719A: cyc -= 2; CMP(r0, 0x0u);
L_806719C: cyc -= 2; if (!fz) goto L_80671B2;
L_806719E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80671A0: cyc -= 2; w8(r2 + 24, r0);
L_80671A2: cyc -= 2; goto L_80671B2;
L_80671A4: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80671A6: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80671A8: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80671AA: cyc -= 2; r14 = 0x80031AEu;
L_80671AC: cyc -= 2; { u32 t = r14 + 3758; r14 = 0x80671AFu; pc = t & ~1u; goto out; }
L_80671AE: cyc -= 2; CMP(r0, 0x0u);
L_80671B0: cyc -= 2; if (fz) goto L_80671B8;
L_80671B2: cyc -= 2; r1 = 0x2033280u;
L_80671B4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80671B6: cyc -= 2; w8(r1 + 6, r0);
L_80671B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80671BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5130(void)
{
    REGS();
    switch (pc) {
    case 0x80671C0u: goto L_80671C0;
    case 0x80671C2u: goto L_80671C2;
    case 0x80671C4u: goto L_80671C4;
    case 0x80671C6u: goto L_80671C6;
    case 0x80671C8u: goto L_80671C8;
    case 0x80671CAu: goto L_80671CA;
    case 0x80671CCu: goto L_80671CC;
    case 0x80671CEu: goto L_80671CE;
    case 0x80671D0u: goto L_80671D0;
    case 0x80671D2u: goto L_80671D2;
    case 0x80671D4u: goto L_80671D4;
    case 0x80671D6u: goto L_80671D6;
    case 0x80671D8u: goto L_80671D8;
    case 0x80671DAu: goto L_80671DA;
    case 0x80671DCu: goto L_80671DC;
    case 0x80671DEu: goto L_80671DE;
    case 0x80671E0u: goto L_80671E0;
    case 0x80671E2u: goto L_80671E2;
    case 0x80671E4u: goto L_80671E4;
    case 0x80671E6u: goto L_80671E6;
    case 0x80671E8u: goto L_80671E8;
    case 0x80671EAu: goto L_80671EA;
    case 0x80671ECu: goto L_80671EC;
    case 0x80671EEu: goto L_80671EE;
    case 0x80671F0u: goto L_80671F0;
    case 0x80671F2u: goto L_80671F2;
    default: goto bad;
    }
L_80671C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80671C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80671C4: cyc -= 2; r0 = rd8(r4 + 12);
L_80671C6: cyc -= 2; CMP(r0, 0x0u);
L_80671C8: cyc -= 2; if (!fz) { pc = 0x80671F8u; goto out; }
L_80671CA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80671CC: cyc -= 2; w8(r4 + 12, r0);
L_80671CE: cyc -= 2; r1 = rd8(r4 + 24);
L_80671D0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80671D2: cyc -= 2; SUBS(r0, 0u, r0);
L_80671D4: cyc -= 2; r0 &= r1; NZ(r0);
L_80671D6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80671D8: cyc -= 2; r0 |= r1; NZ(r0);
L_80671DA: cyc -= 2; w8(r4 + 24, r0);
L_80671DC: cyc -= 2; r0 = ldr16(r4 + 50);
L_80671DE: cyc -= 2; SUBS(r0, r0, 0x18u);
L_80671E0: cyc -= 2; w16(r4 + 50, r0);
L_80671E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80671E4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80671E6: cyc -= 2; r14 = 0x80041EAu;
L_80671E8: cyc -= 2; { u32 t = r14 + 270; r14 = 0x80671EBu; pc = t & ~1u; goto out; }
L_80671EA: cyc -= 2; r1 = 0x17Bu;
L_80671EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80671EE: cyc -= 2; r14 = 0x801D1F2u;
L_80671F0: cyc -= 2; { u32 t = r14 + 250; r14 = 0x80671F3u; pc = t & ~1u; goto out; }
L_80671F2: cyc -= 2; { pc = 0x80671FEu; goto out; }
    pc = 0x80671F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5131(void)
{
    REGS();
    switch (pc) {
    case 0x80671F8u: goto L_80671F8;
    case 0x80671FAu: goto L_80671FA;
    case 0x80671FCu: goto L_80671FC;
    case 0x80671FEu: goto L_80671FE;
    case 0x8067200u: goto L_8067200;
    case 0x8067202u: goto L_8067202;
    case 0x8067204u: goto L_8067204;
    case 0x8067206u: goto L_8067206;
    case 0x8067208u: goto L_8067208;
    case 0x806720Au: goto L_806720A;
    case 0x806720Cu: goto L_806720C;
    case 0x806720Eu: goto L_806720E;
    case 0x8067210u: goto L_8067210;
    case 0x8067212u: goto L_8067212;
    case 0x8067214u: goto L_8067214;
    case 0x8067216u: goto L_8067216;
    case 0x8067218u: goto L_8067218;
    case 0x806721Au: goto L_806721A;
    default: goto bad;
    }
L_80671F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80671FA: cyc -= 2; r14 = 0x80041FEu;
L_80671FC: cyc -= 2; { u32 t = r14 + 270; r14 = 0x80671FFu; pc = t & ~1u; goto out; }
L_80671FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8067200: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8067202: cyc -= 2; r2 = rd8(r0 + 10);
L_8067204: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8067206: cyc -= 2; ADDS(r1, r1, r2);
L_8067208: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_806720A: cyc -= 2; r2 = 0x2002A40u;
L_806720C: cyc -= 2; r2 = rd8(r2 + 8);
L_806720E: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_8067210: cyc -= 2; r3 = 0x8110648u;
L_8067212: cyc -= 2; ADDS(r2, r2, r3);
L_8067214: cyc -= 2; ADDS(r1, r1, r2);
L_8067216: cyc -= 2; r14 = 0x806E21Au;
L_8067218: cyc -= 2; { u32 t = r14 + 2514; r14 = 0x806721Bu; pc = t & ~1u; goto out; }
L_806721A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806721Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5132(void)
{
    REGS();
    switch (pc) {
    case 0x8067224u: goto L_8067224;
    case 0x8067226u: goto L_8067226;
    case 0x8067228u: goto L_8067228;
    case 0x806722Au: goto L_806722A;
    case 0x806722Cu: goto L_806722C;
    case 0x806722Eu: goto L_806722E;
    case 0x8067230u: goto L_8067230;
    case 0x8067232u: goto L_8067232;
    case 0x8067234u: goto L_8067234;
    case 0x8067236u: goto L_8067236;
    case 0x8067238u: goto L_8067238;
    case 0x806723Au: goto L_806723A;
    case 0x806723Cu: goto L_806723C;
    case 0x806723Eu: goto L_806723E;
    case 0x8067240u: goto L_8067240;
    case 0x8067242u: goto L_8067242;
    case 0x8067244u: goto L_8067244;
    case 0x8067246u: goto L_8067246;
    case 0x8067248u: goto L_8067248;
    case 0x806724Au: goto L_806724A;
    case 0x806724Cu: goto L_806724C;
    case 0x806724Eu: goto L_806724E;
    case 0x8067250u: goto L_8067250;
    case 0x8067252u: goto L_8067252;
    case 0x8067254u: goto L_8067254;
    default: goto bad;
    }
L_8067224: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8067226: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8067228: cyc -= 2; r1 = 0x8110828u;
L_806722A: cyc -= 2; r0 = rd8(r4 + 12);
L_806722C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_806722E: cyc -= 2; ADDS(r0, r0, r1);
L_8067230: cyc -= 2; r1 = ldr32(r0 + 0);
L_8067232: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067234: cyc -= 2; r14 = 0x8000238u;
L_8067236: cyc -= 2; { u32 t = r14 + 3332; r14 = 0x8067239u; pc = t & ~1u; goto out; }
L_8067238: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806723A: cyc -= 2; r14 = 0x806723Eu;
L_806723C: cyc -= 2; { u32 t = r14 + 1142; r14 = 0x806723Fu; pc = t & ~1u; goto out; }
L_806723E: cyc -= 2; r1 = rd8(r4 + 16);
L_8067240: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8067242: cyc -= 2; r0 &= r1; NZ(r0);
L_8067244: cyc -= 2; CMP(r0, 0x0u);
L_8067246: cyc -= 2; if (!fz) goto L_8067254;
L_8067248: cyc -= 2; r0 = rd8(r4 + 10);
L_806724A: cyc -= 2; CMP(r0, 0x5u);
L_806724C: cyc -= 2; if (fz) goto L_8067254;
L_806724E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067250: cyc -= 2; r14 = 0x806E254u;
L_8067252: cyc -= 2; { u32 t = r14 + 1380; r14 = 0x8067255u; pc = t & ~1u; goto out; }
L_8067254: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067256u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5133(void)
{
    REGS();
    switch (pc) {
    case 0x806725Cu: goto L_806725C;
    case 0x806725Eu: goto L_806725E;
    case 0x8067260u: goto L_8067260;
    case 0x8067262u: goto L_8067262;
    case 0x8067264u: goto L_8067264;
    case 0x8067266u: goto L_8067266;
    case 0x8067268u: goto L_8067268;
    case 0x806726Au: goto L_806726A;
    case 0x806726Cu: goto L_806726C;
    case 0x806726Eu: goto L_806726E;
    case 0x8067270u: goto L_8067270;
    case 0x8067272u: goto L_8067272;
    case 0x8067274u: goto L_8067274;
    case 0x8067276u: goto L_8067276;
    case 0x8067278u: goto L_8067278;
    case 0x806727Au: goto L_806727A;
    case 0x806727Cu: goto L_806727C;
    case 0x806727Eu: goto L_806727E;
    case 0x8067280u: goto L_8067280;
    case 0x8067282u: goto L_8067282;
    case 0x8067284u: goto L_8067284;
    case 0x8067286u: goto L_8067286;
    case 0x8067288u: goto L_8067288;
    case 0x806728Au: goto L_806728A;
    case 0x806728Cu: goto L_806728C;
    case 0x806728Eu: goto L_806728E;
    case 0x8067290u: goto L_8067290;
    case 0x8067292u: goto L_8067292;
    case 0x8067294u: goto L_8067294;
    case 0x8067296u: goto L_8067296;
    case 0x8067298u: goto L_8067298;
    case 0x806729Au: goto L_806729A;
    case 0x806729Cu: goto L_806729C;
    case 0x806729Eu: goto L_806729E;
    case 0x80672A0u: goto L_80672A0;
    case 0x80672A2u: goto L_80672A2;
    case 0x80672A4u: goto L_80672A4;
    case 0x80672A6u: goto L_80672A6;
    case 0x80672A8u: goto L_80672A8;
    case 0x80672AAu: goto L_80672AA;
    default: goto bad;
    }
L_806725C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806725E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8067260: cyc -= 2; r1 = rd8(r4 + 24);
L_8067262: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8067264: cyc -= 2; SUBS(r0, 0u, r0);
L_8067266: cyc -= 2; r0 &= r1; NZ(r0);
L_8067268: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806726A: cyc -= 2; r0 |= r1; NZ(r0);
L_806726C: cyc -= 2; w8(r4 + 24, r0);
L_806726E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8067270: cyc -= 2; w8(r4 + 21, r0);
L_8067272: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8067274: cyc -= 2; w16(r4 + 36, r0);
L_8067276: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8067278: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_806727A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806727C: cyc -= 2; w8(r1 + 0, r0);
L_806727E: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8067280: cyc -= 2; r0 = 0x48u; NZ(r0);
L_8067282: cyc -= 2; w8(r1 + 0, r0);
L_8067284: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8067286: cyc -= 2; r0 = 0xA8u; NZ(r0);
L_8067288: cyc -= 2; w8(r1 + 0, r0);
L_806728A: cyc -= 2; SUBS(r1, r1, 0x4u);
L_806728C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806728E: cyc -= 2; w8(r1 + 0, r0);
L_8067290: cyc -= 2; ADDS(r1, r1, 0x2Eu);
L_8067292: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8067294: cyc -= 2; w8(r1 + 0, r0);
L_8067296: cyc -= 2; r0 = 0x3001160u;
L_8067298: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_806729A: cyc -= 2; r1 = ldrsh(r4 + r2);
L_806729C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_806729E: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80672A0: cyc -= 2; CMP(r1, r0);
L_80672A2: cyc -= 2; if (fn == fv) { pc = 0x80672B0u; goto out; }
L_80672A4: cyc -= 2; r0 = rd8(r4 + 24);
L_80672A6: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80672A8: cyc -= 2; r0 |= r1; NZ(r0);
L_80672AA: cyc -= 2; { pc = 0x80672B8u; goto out; }
    pc = 0x80672ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5134(void)
{
    REGS();
    switch (pc) {
    case 0x80672B0u: goto L_80672B0;
    case 0x80672B2u: goto L_80672B2;
    case 0x80672B4u: goto L_80672B4;
    case 0x80672B6u: goto L_80672B6;
    case 0x80672B8u: goto L_80672B8;
    case 0x80672BAu: goto L_80672BA;
    case 0x80672BCu: goto L_80672BC;
    case 0x80672BEu: goto L_80672BE;
    case 0x80672C0u: goto L_80672C0;
    case 0x80672C2u: goto L_80672C2;
    case 0x80672C4u: goto L_80672C4;
    case 0x80672C6u: goto L_80672C6;
    case 0x80672C8u: goto L_80672C8;
    case 0x80672CAu: goto L_80672CA;
    case 0x80672CCu: goto L_80672CC;
    case 0x80672CEu: goto L_80672CE;
    case 0x80672D0u: goto L_80672D0;
    case 0x80672D2u: goto L_80672D2;
    case 0x80672D4u: goto L_80672D4;
    case 0x80672D6u: goto L_80672D6;
    case 0x80672D8u: goto L_80672D8;
    case 0x80672DAu: goto L_80672DA;
    default: goto bad;
    }
L_80672B0: cyc -= 2; r1 = rd8(r4 + 24);
L_80672B2: cyc -= 2; r0 = 0x41u; NZ(r0);
L_80672B4: cyc -= 2; SUBS(r0, 0u, r0);
L_80672B6: cyc -= 2; r0 &= r1; NZ(r0);
L_80672B8: cyc -= 2; w8(r4 + 24, r0);
L_80672BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80672BC: cyc -= 2; r14 = 0x801E2C0u;
L_80672BE: cyc -= 2; { u32 t = r14 + 1756; r14 = 0x80672C1u; pc = t & ~1u; goto out; }
L_80672C0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80672C2: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80672C4: cyc -= 2; w8(r1 + 0, r0);
L_80672C6: cyc -= 2; r0 = 0x8110640u;
L_80672C8: cyc -= 2; w32(r4 + 72, r0);
L_80672CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80672CC: cyc -= 2; r14 = 0x805A2D0u;
L_80672CE: cyc -= 2; { u32 t = r14 + 1164; r14 = 0x80672D1u; pc = t & ~1u; goto out; }
L_80672D0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80672D2: cyc -= 2; CMP(r2, 0x0u);
L_80672D4: cyc -= 2; if (!fz) { pc = 0x80672E0u; goto out; }
L_80672D6: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80672D8: cyc -= 2; r2 = ldrsh(r4 + r0);
L_80672DA: cyc -= 2; { pc = 0x80672E2u; goto out; }
    pc = 0x80672DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5135(void)
{
    REGS();
    switch (pc) {
    case 0x80672E0u: goto L_80672E0;
    case 0x80672E2u: goto L_80672E2;
    case 0x80672E4u: goto L_80672E4;
    case 0x80672E6u: goto L_80672E6;
    case 0x80672E8u: goto L_80672E8;
    case 0x80672EAu: goto L_80672EA;
    case 0x80672ECu: goto L_80672EC;
    case 0x80672EEu: goto L_80672EE;
    case 0x80672F0u: goto L_80672F0;
    case 0x80672F2u: goto L_80672F2;
    case 0x80672F4u: goto L_80672F4;
    case 0x80672F6u: goto L_80672F6;
    case 0x80672F8u: goto L_80672F8;
    case 0x80672FAu: goto L_80672FA;
    case 0x80672FCu: goto L_80672FC;
    case 0x80672FEu: goto L_80672FE;
    case 0x8067300u: goto L_8067300;
    case 0x8067302u: goto L_8067302;
    case 0x8067304u: goto L_8067304;
    case 0x8067306u: goto L_8067306;
    case 0x8067308u: goto L_8067308;
    case 0x806730Au: goto L_806730A;
    case 0x806730Cu: goto L_806730C;
    case 0x806730Eu: goto L_806730E;
    case 0x8067310u: goto L_8067310;
    case 0x8067312u: goto L_8067312;
    case 0x8067314u: goto L_8067314;
    case 0x8067316u: goto L_8067316;
    case 0x8067318u: goto L_8067318;
    default: goto bad;
    }
L_80672E0: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_80672E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80672E4: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80672E6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80672E8: cyc -= 2; w16(r0 + 0, r2);
L_80672EA: cyc -= 2; r0 = rd8(r4 + 14);
L_80672EC: cyc -= 2; ADDS(r0, r0, r2);
L_80672EE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80672F0: cyc -= 2; ADDS(r2, r2, 0x6Eu);
L_80672F2: cyc -= 2; w16(r2 + 0, r0);
L_80672F4: cyc -= 2; w8(r4 + 14, r1);
L_80672F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80672F8: cyc -= 2; ADDS(r0, r0, 0x75u);
L_80672FA: cyc -= 2; w8(r0 + 0, r1);
L_80672FC: cyc -= 2; r14 = 0x8000300u;
L_80672FE: cyc -= 2; { u32 t = r14 + 2968; r14 = 0x8067301u; pc = t & ~1u; goto out; }
L_8067300: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8067302: cyc -= 2; r0 &= r1; NZ(r0);
L_8067304: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_8067306: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8067308: cyc -= 2; ADDS(r1, r1, 0x74u);
L_806730A: cyc -= 2; w8(r1 + 0, r0);
L_806730C: cyc -= 2; SUBS(r1, r1, 0xBu);
L_806730E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8067310: cyc -= 2; w8(r1 + 0, r0);
L_8067312: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067314: cyc -= 2; r14 = 0x8067318u;
L_8067316: cyc -= 2; { u32 t = r14 + 608; r14 = 0x8067319u; pc = t & ~1u; goto out; }
L_8067318: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806731Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5136(void)
{
    REGS();
    switch (pc) {
    case 0x806731Cu: goto L_806731C;
    case 0x806731Eu: goto L_806731E;
    case 0x8067320u: goto L_8067320;
    case 0x8067322u: goto L_8067322;
    case 0x8067324u: goto L_8067324;
    case 0x8067326u: goto L_8067326;
    case 0x8067328u: goto L_8067328;
    case 0x806732Au: goto L_806732A;
    case 0x806732Cu: goto L_806732C;
    case 0x806732Eu: goto L_806732E;
    case 0x8067330u: goto L_8067330;
    case 0x8067332u: goto L_8067332;
    case 0x8067334u: goto L_8067334;
    case 0x8067336u: goto L_8067336;
    case 0x8067338u: goto L_8067338;
    case 0x806733Au: goto L_806733A;
    case 0x806733Cu: goto L_806733C;
    case 0x806733Eu: goto L_806733E;
    case 0x8067340u: goto L_8067340;
    case 0x8067342u: goto L_8067342;
    case 0x8067344u: goto L_8067344;
    case 0x8067346u: goto L_8067346;
    case 0x8067348u: goto L_8067348;
    case 0x806734Au: goto L_806734A;
    case 0x806734Cu: goto L_806734C;
    case 0x806734Eu: goto L_806734E;
    case 0x8067350u: goto L_8067350;
    case 0x8067352u: goto L_8067352;
    case 0x8067354u: goto L_8067354;
    case 0x8067356u: goto L_8067356;
    case 0x8067358u: goto L_8067358;
    case 0x806735Au: goto L_806735A;
    case 0x806735Cu: goto L_806735C;
    case 0x806735Eu: goto L_806735E;
    case 0x8067360u: goto L_8067360;
    case 0x8067362u: goto L_8067362;
    case 0x8067364u: goto L_8067364;
    case 0x8067366u: goto L_8067366;
    case 0x8067368u: goto L_8067368;
    case 0x806736Au: goto L_806736A;
    case 0x806736Cu: goto L_806736C;
    case 0x806736Eu: goto L_806736E;
    case 0x8067370u: goto L_8067370;
    default: goto bad;
    }
L_806731C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806731E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8067320: cyc -= 2; r14 = 0x8067324u;
L_8067322: cyc -= 2; { u32 t = r14 + 1132; r14 = 0x8067325u; pc = t & ~1u; goto out; }
L_8067324: cyc -= 2; CMP(r0, 0x0u);
L_8067326: cyc -= 2; if (fz) goto L_8067332;
L_8067328: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806732A: cyc -= 2; r1 = 0x5u; NZ(r1);
L_806732C: cyc -= 2; r14 = 0x8067330u;
L_806732E: cyc -= 2; { u32 t = r14 + 704; r14 = 0x8067331u; pc = t & ~1u; goto out; }
L_8067330: cyc -= 2; goto L_8067370;
L_8067332: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8067334: cyc -= 2; ADDS(r2, r2, 0x72u);
L_8067336: cyc -= 2; r0 = ldr16(r2 + 0);
L_8067338: cyc -= 2; CMP(r0, 0x0u);
L_806733A: cyc -= 2; if (fz) goto L_8067340;
L_806733C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806733E: cyc -= 2; w16(r2 + 0, r0);
L_8067340: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067342: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8067344: cyc -= 2; r1 = rd8(r0 + 0);
L_8067346: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8067348: cyc -= 2; CMP(r1, 0x1u);
L_806734A: cyc -= 2; if (!fz) goto L_806735A;
L_806734C: cyc -= 2; r0 = ldr16(r2 + 0);
L_806734E: cyc -= 2; CMP(r0, 0x0u);
L_8067350: cyc -= 2; if (!fz) goto L_806735A;
L_8067352: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067354: cyc -= 2; r14 = 0x8067358u;
L_8067356: cyc -= 2; { u32 t = r14 + 452; r14 = 0x8067359u; pc = t & ~1u; goto out; }
L_8067358: cyc -= 2; goto L_8067370;
L_806735A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806735C: cyc -= 2; r14 = 0x8003360u;
L_806735E: cyc -= 2; { u32 t = r14 + 4080; r14 = 0x8067361u; pc = t & ~1u; goto out; }
L_8067360: cyc -= 2; r1 = rd8(r5 + 0);
L_8067362: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8067364: cyc -= 2; r0 &= r1; NZ(r0);
L_8067366: cyc -= 2; CMP(r0, 0x0u);
L_8067368: cyc -= 2; if (fz) goto L_8067370;
L_806736A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806736C: cyc -= 2; r14 = 0x8067370u;
L_806736E: cyc -= 2; { u32 t = r14 + 564; r14 = 0x8067371u; pc = t & ~1u; goto out; }
L_8067370: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5137(void)
{
    REGS();
    switch (pc) {
    case 0x8067374u: goto L_8067374;
    case 0x8067376u: goto L_8067376;
    case 0x8067378u: goto L_8067378;
    case 0x806737Au: goto L_806737A;
    case 0x806737Cu: goto L_806737C;
    case 0x806737Eu: goto L_806737E;
    case 0x8067380u: goto L_8067380;
    case 0x8067382u: goto L_8067382;
    case 0x8067384u: goto L_8067384;
    case 0x8067386u: goto L_8067386;
    case 0x8067388u: goto L_8067388;
    case 0x806738Au: goto L_806738A;
    case 0x806738Cu: goto L_806738C;
    case 0x806738Eu: goto L_806738E;
    case 0x8067390u: goto L_8067390;
    case 0x8067392u: goto L_8067392;
    case 0x8067394u: goto L_8067394;
    case 0x8067396u: goto L_8067396;
    case 0x8067398u: goto L_8067398;
    case 0x806739Au: goto L_806739A;
    case 0x806739Cu: goto L_806739C;
    case 0x806739Eu: goto L_806739E;
    case 0x80673A0u: goto L_80673A0;
    case 0x80673A2u: goto L_80673A2;
    case 0x80673A4u: goto L_80673A4;
    case 0x80673A6u: goto L_80673A6;
    case 0x80673A8u: goto L_80673A8;
    case 0x80673AAu: goto L_80673AA;
    case 0x80673ACu: goto L_80673AC;
    case 0x80673AEu: goto L_80673AE;
    case 0x80673B0u: goto L_80673B0;
    case 0x80673B2u: goto L_80673B2;
    case 0x80673B4u: goto L_80673B4;
    case 0x80673B6u: goto L_80673B6;
    case 0x80673B8u: goto L_80673B8;
    case 0x80673BAu: goto L_80673BA;
    case 0x80673BCu: goto L_80673BC;
    case 0x80673BEu: goto L_80673BE;
    case 0x80673C0u: goto L_80673C0;
    case 0x80673C2u: goto L_80673C2;
    case 0x80673C4u: goto L_80673C4;
    case 0x80673C6u: goto L_80673C6;
    case 0x80673C8u: goto L_80673C8;
    case 0x80673CAu: goto L_80673CA;
    case 0x80673CCu: goto L_80673CC;
    case 0x80673CEu: goto L_80673CE;
    case 0x80673D0u: goto L_80673D0;
    case 0x80673D2u: goto L_80673D2;
    case 0x80673D4u: goto L_80673D4;
    case 0x80673D6u: goto L_80673D6;
    case 0x80673D8u: goto L_80673D8;
    case 0x80673DAu: goto L_80673DA;
    case 0x80673DCu: goto L_80673DC;
    case 0x80673DEu: goto L_80673DE;
    case 0x80673E0u: goto L_80673E0;
    case 0x80673E2u: goto L_80673E2;
    case 0x80673E4u: goto L_80673E4;
    case 0x80673E6u: goto L_80673E6;
    case 0x80673E8u: goto L_80673E8;
    default: goto bad;
    }
L_8067374: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8067376: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8067378: cyc -= 2; r14 = 0x806737Cu;
L_806737A: cyc -= 2; { u32 t = r14 + 1044; r14 = 0x806737Du; pc = t & ~1u; goto out; }
L_806737C: cyc -= 2; CMP(r0, 0x0u);
L_806737E: cyc -= 2; if (fz) goto L_806738A;
L_8067380: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067382: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8067384: cyc -= 2; r14 = 0x8067388u;
L_8067386: cyc -= 2; { u32 t = r14 + 616; r14 = 0x8067389u; pc = t & ~1u; goto out; }
L_8067388: cyc -= 2; goto L_80673E8;
L_806738A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806738C: cyc -= 2; ADDS(r1, r1, 0x72u);
L_806738E: cyc -= 2; r0 = ldr16(r1 + 0);
L_8067390: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8067392: cyc -= 2; w16(r1 + 0, r0);
L_8067394: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8067396: cyc -= 2; CMP(r0, 0x0u);
L_8067398: cyc -= 2; if (!fz) goto L_80673A2;
L_806739A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806739C: cyc -= 2; r14 = 0x80673A0u;
L_806739E: cyc -= 2; { u32 t = r14 + 576; r14 = 0x80673A1u; pc = t & ~1u; goto out; }
L_80673A0: cyc -= 2; goto L_80673E8;
L_80673A2: cyc -= 2; r0 = rd8(r4 + 21);
L_80673A4: cyc -= 2; CMP(r0, 0x8u);
L_80673A6: cyc -= 2; if (!fz) goto L_80673C2;
L_80673A8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80673AA: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80673AC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80673AE: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_80673B0: cyc -= 2; r1 = ldr16(r1 + 0);
L_80673B2: cyc -= 2; CMP(r0, r1);
L_80673B4: cyc -= 2; if (fz || fn != fv) goto L_80673DC;
L_80673B6: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80673B8: cyc -= 2; w8(r4 + 21, r0);
L_80673BA: cyc -= 2; r1 = rd8(r4 + 24);
L_80673BC: cyc -= 2; SUBS(r0, r0, 0x59u);
L_80673BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80673C0: cyc -= 2; goto L_80673DA;
L_80673C2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80673C4: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80673C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80673C8: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80673CA: cyc -= 2; r0 = ldr16(r0 + 0);
L_80673CC: cyc -= 2; CMP(r1, r0);
L_80673CE: cyc -= 2; if (fn == fv) goto L_80673DC;
L_80673D0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80673D2: cyc -= 2; w8(r4 + 21, r0);
L_80673D4: cyc -= 2; r0 = rd8(r4 + 24);
L_80673D6: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80673D8: cyc -= 2; r0 |= r1; NZ(r0);
L_80673DA: cyc -= 2; w8(r4 + 24, r0);
L_80673DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80673DE: cyc -= 2; r14 = 0x806E3E2u;
L_80673E0: cyc -= 2; { u32 t = r14 + 3322; r14 = 0x80673E3u; pc = t & ~1u; goto out; }
L_80673E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80673E4: cyc -= 2; r14 = 0x80033E8u;
L_80673E6: cyc -= 2; { u32 t = r14 + 3944; r14 = 0x80673E9u; pc = t & ~1u; goto out; }
L_80673E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80673EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5138(void)
{
    REGS();
    switch (pc) {
    case 0x80673ECu: goto L_80673EC;
    case 0x80673EEu: goto L_80673EE;
    case 0x80673F0u: goto L_80673F0;
    case 0x80673F2u: goto L_80673F2;
    case 0x80673F4u: goto L_80673F4;
    case 0x80673F6u: goto L_80673F6;
    case 0x80673F8u: goto L_80673F8;
    case 0x80673FAu: goto L_80673FA;
    case 0x80673FCu: goto L_80673FC;
    case 0x80673FEu: goto L_80673FE;
    case 0x8067400u: goto L_8067400;
    case 0x8067402u: goto L_8067402;
    case 0x8067404u: goto L_8067404;
    case 0x8067406u: goto L_8067406;
    case 0x8067408u: goto L_8067408;
    default: goto bad;
    }
L_80673EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80673EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80673F0: cyc -= 2; r14 = 0x80033F4u;
L_80673F2: cyc -= 2; { u32 t = r14 + 3932; r14 = 0x80673F5u; pc = t & ~1u; goto out; }
L_80673F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80673F6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80673F8: cyc -= 2; r1 = rd8(r0 + 0);
L_80673FA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80673FC: cyc -= 2; r0 &= r1; NZ(r0);
L_80673FE: cyc -= 2; CMP(r0, 0x0u);
L_8067400: cyc -= 2; if (fz) goto L_8067408;
L_8067402: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067404: cyc -= 2; r14 = 0x8067408u;
L_8067406: cyc -= 2; { u32 t = r14 + 368; r14 = 0x8067409u; pc = t & ~1u; goto out; }
L_8067408: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806740Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5139(void)
{
    REGS();
    switch (pc) {
    case 0x806740Cu: goto L_806740C;
    case 0x806740Eu: goto L_806740E;
    case 0x8067410u: goto L_8067410;
    case 0x8067412u: goto L_8067412;
    case 0x8067414u: goto L_8067414;
    case 0x8067416u: goto L_8067416;
    case 0x8067418u: goto L_8067418;
    case 0x806741Au: goto L_806741A;
    case 0x806741Cu: goto L_806741C;
    case 0x806741Eu: goto L_806741E;
    case 0x8067420u: goto L_8067420;
    case 0x8067422u: goto L_8067422;
    case 0x8067424u: goto L_8067424;
    case 0x8067426u: goto L_8067426;
    case 0x8067428u: goto L_8067428;
    case 0x806742Au: goto L_806742A;
    case 0x806742Cu: goto L_806742C;
    case 0x806742Eu: goto L_806742E;
    default: goto bad;
    }
L_806740C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806740E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8067410: cyc -= 2; r14 = 0x8003414u;
L_8067412: cyc -= 2; { u32 t = r14 + 3900; r14 = 0x8067415u; pc = t & ~1u; goto out; }
L_8067414: cyc -= 2; r0 = 0x2000050u;
L_8067416: cyc -= 2; r1 = rd8(r0 + 0);
L_8067418: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_806741A: cyc -= 2; r0 &= r1; NZ(r0);
L_806741C: cyc -= 2; CMP(r0, 0x0u);
L_806741E: cyc -= 2; if (!fz) goto L_806742E;
L_8067420: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067422: cyc -= 2; r14 = 0x8067426u;
L_8067424: cyc -= 2; { u32 t = r14 + 338; r14 = 0x8067427u; pc = t & ~1u; goto out; }
L_8067426: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067428: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806742A: cyc -= 2; r14 = 0x805D42Eu;
L_806742C: cyc -= 2; { u32 t = r14 + 2554; r14 = 0x806742Fu; pc = t & ~1u; goto out; }
L_806742E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067430u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5140(void)
{
    REGS();
    switch (pc) {
    case 0x8067434u: goto L_8067434;
    case 0x8067436u: goto L_8067436;
    case 0x8067438u: goto L_8067438;
    case 0x806743Au: goto L_806743A;
    case 0x806743Cu: goto L_806743C;
    case 0x806743Eu: goto L_806743E;
    case 0x8067440u: goto L_8067440;
    case 0x8067442u: goto L_8067442;
    case 0x8067444u: goto L_8067444;
    case 0x8067446u: goto L_8067446;
    case 0x8067448u: goto L_8067448;
    case 0x806744Au: goto L_806744A;
    case 0x806744Cu: goto L_806744C;
    case 0x806744Eu: goto L_806744E;
    case 0x8067450u: goto L_8067450;
    case 0x8067452u: goto L_8067452;
    case 0x8067454u: goto L_8067454;
    case 0x8067456u: goto L_8067456;
    case 0x8067458u: goto L_8067458;
    case 0x806745Au: goto L_806745A;
    case 0x806745Cu: goto L_806745C;
    case 0x806745Eu: goto L_806745E;
    case 0x8067460u: goto L_8067460;
    case 0x8067462u: goto L_8067462;
    case 0x8067464u: goto L_8067464;
    case 0x8067466u: goto L_8067466;
    case 0x8067468u: goto L_8067468;
    case 0x806746Au: goto L_806746A;
    case 0x806746Cu: goto L_806746C;
    case 0x806746Eu: goto L_806746E;
    case 0x8067470u: goto L_8067470;
    case 0x8067472u: goto L_8067472;
    case 0x8067474u: goto L_8067474;
    case 0x8067476u: goto L_8067476;
    case 0x8067478u: goto L_8067478;
    case 0x806747Au: goto L_806747A;
    default: goto bad;
    }
L_8067434: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8067436: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8067438: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806743A: cyc -= 2; ADDS(r1, r1, 0x74u);
L_806743C: cyc -= 2; r0 = rd8(r1 + 0);
L_806743E: cyc -= 2; CMP(r0, 0x0u);
L_8067440: cyc -= 2; if (fz) goto L_8067456;
L_8067442: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8067444: cyc -= 2; w8(r1 + 0, r0);
L_8067446: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8067448: cyc -= 2; CMP(r0, 0x0u);
L_806744A: cyc -= 2; if (fz) goto L_8067456;
L_806744C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806744E: cyc -= 2; r14 = 0x8067452u;
L_8067450: cyc -= 2; { u32 t = r14 + 830; r14 = 0x8067453u; pc = t & ~1u; goto out; }
L_8067452: cyc -= 2; CMP(r0, 0x0u);
L_8067454: cyc -= 2; if (!fz) goto L_806745E;
L_8067456: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067458: cyc -= 2; r14 = 0x806745Cu;
L_806745A: cyc -= 2; { u32 t = r14 + 568; r14 = 0x806745Du; pc = t & ~1u; goto out; }
L_806745C: cyc -= 2; goto L_806747A;
L_806745E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067460: cyc -= 2; r14 = 0x8003464u;
L_8067462: cyc -= 2; { u32 t = r14 + 3820; r14 = 0x8067465u; pc = t & ~1u; goto out; }
L_8067464: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067466: cyc -= 2; r14 = 0x806746Au;
L_8067468: cyc -= 2; { u32 t = r14 + 474; r14 = 0x806746Bu; pc = t & ~1u; goto out; }
L_806746A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806746C: cyc -= 2; r14 = 0x8067470u;
L_806746E: cyc -= 2; { u32 t = r14 + 884; r14 = 0x8067471u; pc = t & ~1u; goto out; }
L_8067470: cyc -= 2; CMP(r0, 0x0u);
L_8067472: cyc -= 2; if (fz) goto L_806747A;
L_8067474: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067476: cyc -= 2; r14 = 0x806747Au;
L_8067478: cyc -= 2; { u32 t = r14 + 526; r14 = 0x806747Bu; pc = t & ~1u; goto out; }
L_806747A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806747Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5141(void)
{
    REGS();
    switch (pc) {
    case 0x806747Cu: goto L_806747C;
    case 0x806747Eu: goto L_806747E;
    case 0x8067480u: goto L_8067480;
    case 0x8067482u: goto L_8067482;
    case 0x8067484u: goto L_8067484;
    case 0x8067486u: goto L_8067486;
    case 0x8067488u: goto L_8067488;
    case 0x806748Au: goto L_806748A;
    case 0x806748Cu: goto L_806748C;
    case 0x806748Eu: goto L_806748E;
    case 0x8067490u: goto L_8067490;
    case 0x8067492u: goto L_8067492;
    case 0x8067494u: goto L_8067494;
    case 0x8067496u: goto L_8067496;
    case 0x8067498u: goto L_8067498;
    case 0x806749Au: goto L_806749A;
    case 0x806749Cu: goto L_806749C;
    case 0x806749Eu: goto L_806749E;
    case 0x80674A0u: goto L_80674A0;
    case 0x80674A2u: goto L_80674A2;
    case 0x80674A4u: goto L_80674A4;
    case 0x80674A6u: goto L_80674A6;
    case 0x80674A8u: goto L_80674A8;
    case 0x80674AAu: goto L_80674AA;
    case 0x80674ACu: goto L_80674AC;
    case 0x80674AEu: goto L_80674AE;
    case 0x80674B0u: goto L_80674B0;
    case 0x80674B2u: goto L_80674B2;
    case 0x80674B4u: goto L_80674B4;
    case 0x80674B6u: goto L_80674B6;
    case 0x80674B8u: goto L_80674B8;
    case 0x80674BAu: goto L_80674BA;
    case 0x80674BCu: goto L_80674BC;
    case 0x80674BEu: goto L_80674BE;
    case 0x80674C0u: goto L_80674C0;
    case 0x80674C2u: goto L_80674C2;
    case 0x80674C4u: goto L_80674C4;
    case 0x80674C6u: goto L_80674C6;
    case 0x80674C8u: goto L_80674C8;
    case 0x80674CAu: goto L_80674CA;
    case 0x80674CCu: goto L_80674CC;
    case 0x80674CEu: goto L_80674CE;
    case 0x80674D0u: goto L_80674D0;
    case 0x80674D2u: goto L_80674D2;
    case 0x80674D4u: goto L_80674D4;
    case 0x80674D6u: goto L_80674D6;
    case 0x80674D8u: goto L_80674D8;
    case 0x80674DAu: goto L_80674DA;
    default: goto bad;
    }
L_806747C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806747E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8067480: cyc -= 2; r14 = 0x8003484u;
L_8067482: cyc -= 2; { u32 t = r14 + 3788; r14 = 0x8067485u; pc = t & ~1u; goto out; }
L_8067484: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067486: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8067488: cyc -= 2; r1 = rd8(r0 + 0);
L_806748A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_806748C: cyc -= 2; r0 &= r1; NZ(r0);
L_806748E: cyc -= 2; CMP(r0, 0x0u);
L_8067490: cyc -= 2; if (fz) goto L_80674B4;
L_8067492: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067494: cyc -= 2; r14 = 0x8067498u;
L_8067496: cyc -= 2; { u32 t = r14 + 760; r14 = 0x8067499u; pc = t & ~1u; goto out; }
L_8067498: cyc -= 2; CMP(r0, 0x0u);
L_806749A: cyc -= 2; if (fz) goto L_80674AC;
L_806749C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806749E: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80674A0: cyc -= 2; r14 = 0x80674A4u;
L_80674A2: cyc -= 2; { u32 t = r14 + 332; r14 = 0x80674A5u; pc = t & ~1u; goto out; }
L_80674A4: cyc -= 2; r0 = rd8(r4 + 14);
L_80674A6: cyc -= 2; ADDS(r0, r0, 0x14u);
L_80674A8: cyc -= 2; w8(r4 + 14, r0);
L_80674AA: cyc -= 2; { pc = 0x80674E6u; goto out; }
L_80674AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80674AE: cyc -= 2; r14 = 0x80674B2u;
L_80674B0: cyc -= 2; { u32 t = r14 + 482; r14 = 0x80674B3u; pc = t & ~1u; goto out; }
L_80674B2: cyc -= 2; { pc = 0x80674E6u; goto out; }
L_80674B4: cyc -= 2; r2 = 0x7u; NZ(r2);
L_80674B6: cyc -= 2; r2 &= r1; NZ(r2);
L_80674B8: cyc -= 2; CMP(r2, 0x0u);
L_80674BA: cyc -= 2; if (fz) { pc = 0x80674E0u; goto out; }
L_80674BC: cyc -= 2; r0 = rd8(r4 + 16);
L_80674BE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80674C0: cyc -= 2; r0 |= r1; NZ(r0);
L_80674C2: cyc -= 2; w8(r4 + 16, r0);
L_80674C4: cyc -= 2; r1 = 0x81108A4u;
L_80674C6: cyc -= 2; r0 = rd8(r4 + 24);
L_80674C8: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_80674CA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_80674CC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80674CE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80674D0: cyc -= 2; ADDS(r0, r2, r0);
L_80674D2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80674D4: cyc -= 2; ADDS(r0, r0, r1);
L_80674D6: cyc -= 2; r0 = ldr32(r0 + 0);
L_80674D8: cyc -= 2; w32(r4 + 72, r0);
L_80674DA: cyc -= 2; { pc = 0x80674E6u; goto out; }
    pc = 0x80674DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5142(void)
{
    REGS();
    switch (pc) {
    case 0x80674E0u: goto L_80674E0;
    case 0x80674E2u: goto L_80674E2;
    case 0x80674E4u: goto L_80674E4;
    case 0x80674E6u: goto L_80674E6;
    case 0x80674E8u: goto L_80674E8;
    case 0x80674EAu: goto L_80674EA;
    case 0x80674ECu: goto L_80674EC;
    case 0x80674EEu: goto L_80674EE;
    case 0x80674F0u: goto L_80674F0;
    case 0x80674F2u: goto L_80674F2;
    case 0x80674F4u: goto L_80674F4;
    case 0x80674F6u: goto L_80674F6;
    case 0x80674F8u: goto L_80674F8;
    case 0x80674FAu: goto L_80674FA;
    case 0x80674FCu: goto L_80674FC;
    case 0x80674FEu: goto L_80674FE;
    case 0x8067500u: goto L_8067500;
    case 0x8067502u: goto L_8067502;
    case 0x8067504u: goto L_8067504;
    default: goto bad;
    }
L_80674E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80674E2: cyc -= 2; r14 = 0x80674E6u;
L_80674E4: cyc -= 2; { u32 t = r14 + 870; r14 = 0x80674E7u; pc = t & ~1u; goto out; }
L_80674E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80674E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80674EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80674EC: cyc -= 2; r14 = 0x80034F0u;
L_80674EE: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x80674F1u; pc = t & ~1u; goto out; }
L_80674F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80674F2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80674F4: cyc -= 2; r1 = rd8(r0 + 0);
L_80674F6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80674F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80674FA: cyc -= 2; CMP(r0, 0x0u);
L_80674FC: cyc -= 2; if (fz) goto L_8067504;
L_80674FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067500: cyc -= 2; r14 = 0x8067504u;
L_8067502: cyc -= 2; { u32 t = r14 + 24; r14 = 0x8067505u; pc = t & ~1u; goto out; }
L_8067504: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067506u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5143(void)
{
    REGS();
    switch (pc) {
    case 0x8067508u: goto L_8067508;
    case 0x806750Au: goto L_806750A;
    case 0x806750Cu: goto L_806750C;
    case 0x806750Eu: goto L_806750E;
    case 0x8067510u: goto L_8067510;
    case 0x8067512u: goto L_8067512;
    case 0x8067514u: goto L_8067514;
    case 0x8067516u: goto L_8067516;
    case 0x8067518u: goto L_8067518;
    case 0x806751Au: goto L_806751A;
    case 0x806751Cu: goto L_806751C;
    case 0x806751Eu: goto L_806751E;
    case 0x8067520u: goto L_8067520;
    case 0x8067522u: goto L_8067522;
    case 0x8067524u: goto L_8067524;
    case 0x8067526u: goto L_8067526;
    case 0x8067528u: goto L_8067528;
    case 0x806752Au: goto L_806752A;
    case 0x806752Cu: goto L_806752C;
    case 0x806752Eu: goto L_806752E;
    case 0x8067530u: goto L_8067530;
    case 0x8067532u: goto L_8067532;
    case 0x8067534u: goto L_8067534;
    case 0x8067536u: goto L_8067536;
    case 0x8067538u: goto L_8067538;
    case 0x806753Au: goto L_806753A;
    case 0x806753Cu: goto L_806753C;
    case 0x806753Eu: goto L_806753E;
    case 0x8067540u: goto L_8067540;
    case 0x8067542u: goto L_8067542;
    case 0x8067544u: goto L_8067544;
    case 0x8067546u: goto L_8067546;
    case 0x8067548u: goto L_8067548;
    case 0x806754Au: goto L_806754A;
    case 0x806754Cu: goto L_806754C;
    case 0x806754Eu: goto L_806754E;
    case 0x8067550u: goto L_8067550;
    case 0x8067552u: goto L_8067552;
    case 0x8067554u: goto L_8067554;
    case 0x8067556u: goto L_8067556;
    case 0x8067558u: goto L_8067558;
    case 0x806755Au: goto L_806755A;
    case 0x806755Cu: goto L_806755C;
    case 0x806755Eu: goto L_806755E;
    case 0x8067560u: goto L_8067560;
    case 0x8067562u: goto L_8067562;
    case 0x8067564u: goto L_8067564;
    case 0x8067566u: goto L_8067566;
    case 0x8067568u: goto L_8067568;
    default: goto bad;
    }
L_8067508: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806750A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806750C: cyc -= 2; r14 = 0x806E510u;
L_806750E: cyc -= 2; { u32 t = r14 + 1656; r14 = 0x8067511u; pc = t & ~1u; goto out; }
L_8067510: cyc -= 2; CMP(r0, 0x0u);
L_8067512: cyc -= 2; if (fz) goto L_806751A;
L_8067514: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067516: cyc -= 2; r14 = 0x806751Au;
L_8067518: cyc -= 2; { u32 t = r14 + 94; r14 = 0x806751Bu; pc = t & ~1u; goto out; }
L_806751A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806751C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806751E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8067520: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8067522: cyc -= 2; w8(r4 + 12, r0);
L_8067524: cyc -= 2; r14 = 0x8000528u;
L_8067526: cyc -= 2; { u32 t = r14 + 2416; r14 = 0x8067529u; pc = t & ~1u; goto out; }
L_8067528: cyc -= 2; r2 = 0x811084Cu;
L_806752A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_806752C: cyc -= 2; r1 &= r0; NZ(r1);
L_806752E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8067530: cyc -= 2; ADDS(r1, r1, r2);
L_8067532: cyc -= 2; r0 = ldr16(r1 + 0);
L_8067534: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8067536: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8067538: cyc -= 2; w16(r1 + 0, r0);
L_806753A: cyc -= 2; r1 = rd8(r4 + 21);
L_806753C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_806753E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8067540: cyc -= 2; r1 ^= r0; NZ(r1);
L_8067542: cyc -= 2; r1 &= r0; NZ(r1);
L_8067544: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8067546: cyc -= 2; r2 = rd8(r4 + 24);
L_8067548: cyc -= 2; r0 = 0x41u; NZ(r0);
L_806754A: cyc -= 2; SUBS(r0, 0u, r0);
L_806754C: cyc -= 2; r0 &= r2; NZ(r0);
L_806754E: cyc -= 2; r0 |= r1; NZ(r0);
L_8067550: cyc -= 2; w8(r4 + 24, r0);
L_8067552: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067554: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8067556: cyc -= 2; r14 = 0x806755Au;
L_8067558: cyc -= 2; { u32 t = r14 + 738; r14 = 0x806755Bu; pc = t & ~1u; goto out; }
L_806755A: cyc -= 2; r0 = 0x811085Cu;
L_806755C: cyc -= 2; r2 = rd8(r0 + 2);
L_806755E: cyc -= 2; r3 = 0x811085Fu;
L_8067560: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067562: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8067564: cyc -= 2; r14 = 0x8077568u;
L_8067566: cyc -= 2; { u32 t = r14 + 3348; r14 = 0x8067569u; pc = t & ~1u; goto out; }
L_8067568: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806756Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5144(void)
{
    REGS();
    switch (pc) {
    case 0x8067578u: goto L_8067578;
    case 0x806757Au: goto L_806757A;
    case 0x806757Cu: goto L_806757C;
    case 0x806757Eu: goto L_806757E;
    case 0x8067580u: goto L_8067580;
    case 0x8067582u: goto L_8067582;
    case 0x8067584u: goto L_8067584;
    case 0x8067586u: goto L_8067586;
    case 0x8067588u: goto L_8067588;
    case 0x806758Au: goto L_806758A;
    case 0x806758Cu: goto L_806758C;
    case 0x806758Eu: goto L_806758E;
    case 0x8067590u: goto L_8067590;
    case 0x8067592u: goto L_8067592;
    case 0x8067594u: goto L_8067594;
    case 0x8067596u: goto L_8067596;
    case 0x8067598u: goto L_8067598;
    case 0x806759Au: goto L_806759A;
    case 0x806759Cu: goto L_806759C;
    default: goto bad;
    }
L_8067578: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806757A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806757C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806757E: cyc -= 2; w8(r4 + 12, r0);
L_8067580: cyc -= 2; r14 = 0x8000584u;
L_8067582: cyc -= 2; { u32 t = r14 + 2324; r14 = 0x8067585u; pc = t & ~1u; goto out; }
L_8067584: cyc -= 2; r2 = 0x8110854u;
L_8067586: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8067588: cyc -= 2; r1 &= r0; NZ(r1);
L_806758A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806758C: cyc -= 2; ADDS(r1, r1, r2);
L_806758E: cyc -= 2; r0 = ldr16(r1 + 0);
L_8067590: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8067592: cyc -= 2; ADDS(r1, r1, 0x72u);
L_8067594: cyc -= 2; w16(r1 + 0, r0);
L_8067596: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067598: cyc -= 2; r14 = 0x806759Cu;
L_806759A: cyc -= 2; { u32 t = r14 + 8; r14 = 0x806759Du; pc = t & ~1u; goto out; }
L_806759C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806759Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5145(void)
{
    REGS();
    switch (pc) {
    case 0x80675A4u: goto L_80675A4;
    case 0x80675A6u: goto L_80675A6;
    case 0x80675A8u: goto L_80675A8;
    case 0x80675AAu: goto L_80675AA;
    case 0x80675ACu: goto L_80675AC;
    case 0x80675AEu: goto L_80675AE;
    case 0x80675B0u: goto L_80675B0;
    case 0x80675B2u: goto L_80675B2;
    case 0x80675B4u: goto L_80675B4;
    case 0x80675B6u: goto L_80675B6;
    case 0x80675B8u: goto L_80675B8;
    case 0x80675BAu: goto L_80675BA;
    case 0x80675BCu: goto L_80675BC;
    case 0x80675BEu: goto L_80675BE;
    case 0x80675C0u: goto L_80675C0;
    case 0x80675C2u: goto L_80675C2;
    case 0x80675C4u: goto L_80675C4;
    case 0x80675C6u: goto L_80675C6;
    case 0x80675C8u: goto L_80675C8;
    case 0x80675CAu: goto L_80675CA;
    case 0x80675CCu: goto L_80675CC;
    case 0x80675CEu: goto L_80675CE;
    case 0x80675D0u: goto L_80675D0;
    case 0x80675D2u: goto L_80675D2;
    case 0x80675D4u: goto L_80675D4;
    default: goto bad;
    }
L_80675A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80675A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80675A8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80675AA: cyc -= 2; r14 = 0x80675AEu;
L_80675AC: cyc -= 2; { u32 t = r14 + 654; r14 = 0x80675AFu; pc = t & ~1u; goto out; }
L_80675AE: cyc -= 2; r14 = 0x80005B2u;
L_80675B0: cyc -= 2; { u32 t = r14 + 2278; r14 = 0x80675B3u; pc = t & ~1u; goto out; }
L_80675B2: cyc -= 2; r1 = 0x30u; NZ(r1);
L_80675B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80675B6: cyc -= 2; ADDS(r0, r0, 0xB4u);
L_80675B8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80675BA: cyc -= 2; ADDS(r1, r1, 0x59u);
L_80675BC: cyc -= 2; w8(r1 + 0, r0);
L_80675BE: cyc -= 2; r1 = 0x811085Cu;
L_80675C0: cyc -= 2; r0 = rd8(r4 + 24);
L_80675C2: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_80675C4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_80675C6: cyc -= 2; ADDS(r0, r0, r1);
L_80675C8: cyc -= 2; r2 = rd8(r0 + 0);
L_80675CA: cyc -= 2; r3 = 0x811085Fu;
L_80675CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80675CE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80675D0: cyc -= 2; r14 = 0x80775D4u;
L_80675D2: cyc -= 2; { u32 t = r14 + 3240; r14 = 0x80675D5u; pc = t & ~1u; goto out; }
L_80675D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80675D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5146(void)
{
    REGS();
    switch (pc) {
    case 0x80675E0u: goto L_80675E0;
    case 0x80675E2u: goto L_80675E2;
    case 0x80675E4u: goto L_80675E4;
    case 0x80675E6u: goto L_80675E6;
    case 0x80675E8u: goto L_80675E8;
    case 0x80675EAu: goto L_80675EA;
    case 0x80675ECu: goto L_80675EC;
    default: goto bad;
    }
L_80675E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80675E2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80675E4: cyc -= 2; w8(r0 + 12, r1);
L_80675E6: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80675E8: cyc -= 2; r14 = 0x80675ECu;
L_80675EA: cyc -= 2; { u32 t = r14 + 592; r14 = 0x80675EDu; pc = t & ~1u; goto out; }
L_80675EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80675EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5147(void)
{
    REGS();
    switch (pc) {
    case 0x80675F0u: goto L_80675F0;
    case 0x80675F2u: goto L_80675F2;
    case 0x80675F4u: goto L_80675F4;
    case 0x80675F6u: goto L_80675F6;
    case 0x80675F8u: goto L_80675F8;
    case 0x80675FAu: goto L_80675FA;
    case 0x80675FCu: goto L_80675FC;
    case 0x80675FEu: goto L_80675FE;
    case 0x8067600u: goto L_8067600;
    case 0x8067602u: goto L_8067602;
    case 0x8067604u: goto L_8067604;
    case 0x8067606u: goto L_8067606;
    case 0x8067608u: goto L_8067608;
    case 0x806760Au: goto L_806760A;
    case 0x806760Cu: goto L_806760C;
    case 0x806760Eu: goto L_806760E;
    case 0x8067610u: goto L_8067610;
    case 0x8067612u: goto L_8067612;
    case 0x8067614u: goto L_8067614;
    case 0x8067616u: goto L_8067616;
    case 0x8067618u: goto L_8067618;
    case 0x806761Au: goto L_806761A;
    case 0x806761Cu: goto L_806761C;
    case 0x806761Eu: goto L_806761E;
    case 0x8067620u: goto L_8067620;
    case 0x8067622u: goto L_8067622;
    case 0x8067624u: goto L_8067624;
    case 0x8067626u: goto L_8067626;
    case 0x8067628u: goto L_8067628;
    case 0x806762Au: goto L_806762A;
    case 0x806762Cu: goto L_806762C;
    case 0x806762Eu: goto L_806762E;
    case 0x8067630u: goto L_8067630;
    default: goto bad;
    }
L_80675F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80675F2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80675F4: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80675F6: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80675F8: cyc -= 2; w8(r5 + 12, r0);
L_80675FA: cyc -= 2; r0 = 0x14u; NZ(r0);
L_80675FC: cyc -= 2; w8(r5 + 14, r0);
L_80675FE: cyc -= 2; r14 = 0x8000602u;
L_8067600: cyc -= 2; { u32 t = r14 + 2198; r14 = 0x8067603u; pc = t & ~1u; goto out; }
L_8067602: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8067604: cyc -= 2; r0 &= r1; NZ(r0);
L_8067606: cyc -= 2; ADDS(r0, r0, 0x1Eu);
L_8067608: cyc -= 2; ADDS(r1, r5, 0x0u);
L_806760A: cyc -= 2; ADDS(r1, r1, 0x74u);
L_806760C: cyc -= 2; w8(r1 + 0, r0);
L_806760E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067610: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8067612: cyc -= 2; r14 = 0x8003616u;
L_8067614: cyc -= 2; { u32 t = r14 + 3374; r14 = 0x8067617u; pc = t & ~1u; goto out; }
L_8067616: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067618: cyc -= 2; r14 = 0x806761Cu;
L_806761A: cyc -= 2; { u32 t = r14 + 560; r14 = 0x806761Du; pc = t & ~1u; goto out; }
L_806761C: cyc -= 2; r0 = 0x3001160u;
L_806761E: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8067620: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8067622: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8067624: cyc -= 2; r0 = ldrsh(r0 + r2);
L_8067626: cyc -= 2; CMP(r1, r0);
L_8067628: cyc -= 2; if (fn == fv) { pc = 0x8067638u; goto out; }
L_806762A: cyc -= 2; r0 = rd8(r5 + 24);
L_806762C: cyc -= 2; r1 = 0x40u; NZ(r1);
L_806762E: cyc -= 2; r0 |= r1; NZ(r0);
L_8067630: cyc -= 2; { pc = 0x8067640u; goto out; }
    pc = 0x8067632u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5148(void)
{
    REGS();
    switch (pc) {
    case 0x8067638u: goto L_8067638;
    case 0x806763Au: goto L_806763A;
    case 0x806763Cu: goto L_806763C;
    case 0x806763Eu: goto L_806763E;
    case 0x8067640u: goto L_8067640;
    case 0x8067642u: goto L_8067642;
    case 0x8067644u: goto L_8067644;
    case 0x8067646u: goto L_8067646;
    case 0x8067648u: goto L_8067648;
    case 0x806764Au: goto L_806764A;
    case 0x806764Cu: goto L_806764C;
    case 0x806764Eu: goto L_806764E;
    case 0x8067650u: goto L_8067650;
    case 0x8067652u: goto L_8067652;
    case 0x8067654u: goto L_8067654;
    case 0x8067656u: goto L_8067656;
    case 0x8067658u: goto L_8067658;
    case 0x806765Au: goto L_806765A;
    case 0x806765Cu: goto L_806765C;
    case 0x806765Eu: goto L_806765E;
    case 0x8067660u: goto L_8067660;
    case 0x8067662u: goto L_8067662;
    case 0x8067664u: goto L_8067664;
    case 0x8067666u: goto L_8067666;
    default: goto bad;
    }
L_8067638: cyc -= 2; r1 = rd8(r5 + 24);
L_806763A: cyc -= 2; r0 = 0x41u; NZ(r0);
L_806763C: cyc -= 2; SUBS(r0, 0u, r0);
L_806763E: cyc -= 2; r0 &= r1; NZ(r0);
L_8067640: cyc -= 2; w8(r5 + 24, r0);
L_8067642: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8067644: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8067646: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8067648: cyc -= 2; r3 = rd8(r2 + 24);
L_806764A: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_806764C: cyc -= 2; CMP(r0, 0x0u);
L_806764E: cyc -= 2; if (fn == fv) { pc = 0x806766Cu; goto out; }
L_8067650: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8067652: cyc -= 2; r0 = ldrsh(r2 + r1);
L_8067654: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8067656: cyc -= 2; r1 = 0x3001160u;
L_8067658: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_806765A: cyc -= 2; r1 = ldrsh(r1 + r4);
L_806765C: cyc -= 2; CMP(r0, r1);
L_806765E: cyc -= 2; if (fz || fn != fv) { pc = 0x8067682u; goto out; }
L_8067660: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8067662: cyc -= 2; SUBS(r0, 0u, r0);
L_8067664: cyc -= 2; r0 &= r3; NZ(r0);
L_8067666: cyc -= 2; { pc = 0x8067680u; goto out; }
    pc = 0x8067668u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5149(void)
{
    REGS();
    switch (pc) {
    case 0x806766Cu: goto L_806766C;
    case 0x806766Eu: goto L_806766E;
    case 0x8067670u: goto L_8067670;
    case 0x8067672u: goto L_8067672;
    case 0x8067674u: goto L_8067674;
    case 0x8067676u: goto L_8067676;
    case 0x8067678u: goto L_8067678;
    case 0x806767Au: goto L_806767A;
    case 0x806767Cu: goto L_806767C;
    case 0x806767Eu: goto L_806767E;
    case 0x8067680u: goto L_8067680;
    case 0x8067682u: goto L_8067682;
    default: goto bad;
    }
L_806766C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_806766E: cyc -= 2; r0 = ldrsh(r2 + r1);
L_8067670: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8067672: cyc -= 2; r1 = 0x3001160u;
L_8067674: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_8067676: cyc -= 2; r1 = ldrsh(r1 + r4);
L_8067678: cyc -= 2; CMP(r0, r1);
L_806767A: cyc -= 2; if (fn == fv) goto L_8067682;
L_806767C: cyc -= 2; r0 = 0x40u; NZ(r0);
L_806767E: cyc -= 2; r0 |= r3; NZ(r0);
L_8067680: cyc -= 2; w8(r2 + 24, r0);
L_8067682: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5150(void)
{
    REGS();
    switch (pc) {
    case 0x8067688u: goto L_8067688;
    case 0x806768Au: goto L_806768A;
    case 0x806768Cu: goto L_806768C;
    case 0x806768Eu: goto L_806768E;
    case 0x8067690u: goto L_8067690;
    case 0x8067692u: goto L_8067692;
    case 0x8067694u: goto L_8067694;
    case 0x8067696u: goto L_8067696;
    case 0x8067698u: goto L_8067698;
    case 0x806769Au: goto L_806769A;
    case 0x806769Cu: goto L_806769C;
    case 0x806769Eu: goto L_806769E;
    case 0x80676A0u: goto L_80676A0;
    case 0x80676A2u: goto L_80676A2;
    case 0x80676A4u: goto L_80676A4;
    case 0x80676A6u: goto L_80676A6;
    case 0x80676A8u: goto L_80676A8;
    case 0x80676AAu: goto L_80676AA;
    case 0x80676ACu: goto L_80676AC;
    case 0x80676AEu: goto L_80676AE;
    case 0x80676B0u: goto L_80676B0;
    case 0x80676B2u: goto L_80676B2;
    case 0x80676B4u: goto L_80676B4;
    case 0x80676B6u: goto L_80676B6;
    case 0x80676B8u: goto L_80676B8;
    case 0x80676BAu: goto L_80676BA;
    case 0x80676BCu: goto L_80676BC;
    case 0x80676BEu: goto L_80676BE;
    case 0x80676C0u: goto L_80676C0;
    case 0x80676C2u: goto L_80676C2;
    case 0x80676C4u: goto L_80676C4;
    case 0x80676C6u: goto L_80676C6;
    case 0x80676C8u: goto L_80676C8;
    case 0x80676CAu: goto L_80676CA;
    case 0x80676CCu: goto L_80676CC;
    case 0x80676CEu: goto L_80676CE;
    case 0x80676D0u: goto L_80676D0;
    case 0x80676D2u: goto L_80676D2;
    case 0x80676D4u: goto L_80676D4;
    case 0x80676D6u: goto L_80676D6;
    case 0x80676D8u: goto L_80676D8;
    default: goto bad;
    }
L_8067688: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806768A: cyc -= 2; r1 = 0x6u; NZ(r1);
L_806768C: cyc -= 2; w8(r0 + 12, r1);
L_806768E: cyc -= 2; r14 = 0x8003692u;
L_8067690: cyc -= 2; { u32 t = r14 + 3250; r14 = 0x8067693u; pc = t & ~1u; goto out; }
L_8067692: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8067694: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8067696: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8067698: cyc -= 2; r0 = 0x7u; NZ(r0);
L_806769A: cyc -= 2; w8(r4 + 12, r0);
L_806769C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_806769E: cyc -= 2; ADDS(r1, r1, 0x75u);
L_80676A0: cyc -= 2; r0 = 0x14u; NZ(r0);
L_80676A2: cyc -= 2; w8(r1 + 0, r0);
L_80676A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80676A6: cyc -= 2; r14 = 0x80676AAu;
L_80676A8: cyc -= 2; { u32 t = r14 + 418; r14 = 0x80676ABu; pc = t & ~1u; goto out; }
L_80676AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80676AC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80676AE: cyc -= 2; r14 = 0x80036B2u;
L_80676B0: cyc -= 2; { u32 t = r14 + 3218; r14 = 0x80676B3u; pc = t & ~1u; goto out; }
L_80676B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80676B4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80676B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80676B8: cyc -= 2; r0 = 0x3003F80u;
L_80676BA: cyc -= 2; r0 = ldr32(r0 + 48);
L_80676BC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80676BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80676C0: cyc -= 2; SUBS(r0, 0u, r0);
L_80676C2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r5 = v >> 31; NZ(r5); }
L_80676C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80676C6: cyc -= 2; ADDS(r0, r0, 0x69u);
L_80676C8: cyc -= 2; r0 = rd8(r0 + 0);
L_80676CA: cyc -= 2; CMP(r5, r0);
L_80676CC: cyc -= 2; if (fz) { pc = 0x80676ECu; goto out; }
L_80676CE: cyc -= 2; CMP(r5, 0x0u);
L_80676D0: cyc -= 2; if (!fz) { pc = 0x80676E0u; goto out; }
L_80676D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80676D4: cyc -= 2; r14 = 0x80776D8u;
L_80676D6: cyc -= 2; { u32 t = r14 + 2764; r14 = 0x80676D9u; pc = t & ~1u; goto out; }
L_80676D8: cyc -= 2; { pc = 0x80676ECu; goto out; }
    pc = 0x80676DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5151(void)
{
    REGS();
    switch (pc) {
    case 0x80676E0u: goto L_80676E0;
    case 0x80676E2u: goto L_80676E2;
    case 0x80676E4u: goto L_80676E4;
    case 0x80676E6u: goto L_80676E6;
    case 0x80676E8u: goto L_80676E8;
    case 0x80676EAu: goto L_80676EA;
    case 0x80676ECu: goto L_80676EC;
    case 0x80676EEu: goto L_80676EE;
    case 0x80676F0u: goto L_80676F0;
    case 0x80676F2u: goto L_80676F2;
    case 0x80676F4u: goto L_80676F4;
    case 0x80676F6u: goto L_80676F6;
    case 0x80676F8u: goto L_80676F8;
    case 0x80676FAu: goto L_80676FA;
    case 0x80676FCu: goto L_80676FC;
    case 0x80676FEu: goto L_80676FE;
    case 0x8067700u: goto L_8067700;
    case 0x8067702u: goto L_8067702;
    case 0x8067704u: goto L_8067704;
    case 0x8067706u: goto L_8067706;
    case 0x8067708u: goto L_8067708;
    case 0x806770Au: goto L_806770A;
    case 0x806770Cu: goto L_806770C;
    case 0x806770Eu: goto L_806770E;
    case 0x8067710u: goto L_8067710;
    case 0x8067712u: goto L_8067712;
    case 0x8067714u: goto L_8067714;
    case 0x8067716u: goto L_8067716;
    case 0x8067718u: goto L_8067718;
    case 0x806771Au: goto L_806771A;
    case 0x806771Cu: goto L_806771C;
    case 0x806771Eu: goto L_806771E;
    case 0x8067720u: goto L_8067720;
    case 0x8067722u: goto L_8067722;
    default: goto bad;
    }
L_80676E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80676E2: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80676E4: cyc -= 2; r1 = rd8(r0 + 0);
L_80676E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80676E8: cyc -= 2; r14 = 0x80776ECu;
L_80676EA: cyc -= 2; { u32 t = r14 + 2792; r14 = 0x80676EDu; pc = t & ~1u; goto out; }
L_80676EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80676EE: cyc -= 2; ADDS(r0, r0, 0x69u);
L_80676F0: cyc -= 2; w8(r0 + 0, r5);
L_80676F2: cyc -= 2; SUBS(r0, r0, 0x30u);
L_80676F4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80676F6: cyc -= 2; r1 = ldrsb(r0 + r1);
L_80676F8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80676FA: cyc -= 2; CMP(r1, 0x0u);
L_80676FC: cyc -= 2; if (fz) { pc = 0x806778Cu; goto out; }
L_80676FE: cyc -= 2; r1 = 0x3001160u;
L_8067700: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067702: cyc -= 2; r14 = 0x806E706u;
L_8067704: cyc -= 2; { u32 t = r14 + 4058; r14 = 0x8067707u; pc = t & ~1u; goto out; }
L_8067706: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8067708: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806770A: cyc -= 2; ADDS(r0, r0, 0x58u);
L_806770C: cyc -= 2; r0 = rd8(r0 + 0);
L_806770E: cyc -= 2; CMP(r0, 0x0u);
L_8067710: cyc -= 2; if (fz) goto L_8067716;
L_8067712: cyc -= 2; CMP(r0, 0x3u);
L_8067714: cyc -= 2; if (fz) { pc = 0x8067728u; goto out; }
L_8067716: cyc -= 2; CMP(r2, 0x2u);
L_8067718: cyc -= 2; if (!fz) { pc = 0x806774Au; goto out; }
L_806771A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806771C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806771E: cyc -= 2; r14 = 0x8003722u;
L_8067720: cyc -= 2; { u32 t = r14 + 3106; r14 = 0x8067723u; pc = t & ~1u; goto out; }
L_8067722: cyc -= 2; { pc = 0x806775Cu; goto out; }
    pc = 0x8067724u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5152(void)
{
    REGS();
    switch (pc) {
    case 0x8067728u: goto L_8067728;
    case 0x806772Au: goto L_806772A;
    case 0x806772Cu: goto L_806772C;
    case 0x806772Eu: goto L_806772E;
    case 0x8067730u: goto L_8067730;
    case 0x8067732u: goto L_8067732;
    case 0x8067734u: goto L_8067734;
    case 0x8067736u: goto L_8067736;
    case 0x8067738u: goto L_8067738;
    case 0x806773Au: goto L_806773A;
    case 0x806773Cu: goto L_806773C;
    case 0x806773Eu: goto L_806773E;
    case 0x8067740u: goto L_8067740;
    case 0x8067742u: goto L_8067742;
    case 0x8067744u: goto L_8067744;
    case 0x8067746u: goto L_8067746;
    case 0x8067748u: goto L_8067748;
    case 0x806774Au: goto L_806774A;
    case 0x806774Cu: goto L_806774C;
    case 0x806774Eu: goto L_806774E;
    case 0x8067750u: goto L_8067750;
    case 0x8067752u: goto L_8067752;
    case 0x8067754u: goto L_8067754;
    case 0x8067756u: goto L_8067756;
    case 0x8067758u: goto L_8067758;
    case 0x806775Au: goto L_806775A;
    case 0x806775Cu: goto L_806775C;
    case 0x806775Eu: goto L_806775E;
    case 0x8067760u: goto L_8067760;
    case 0x8067762u: goto L_8067762;
    case 0x8067764u: goto L_8067764;
    case 0x8067766u: goto L_8067766;
    case 0x8067768u: goto L_8067768;
    case 0x806776Au: goto L_806776A;
    case 0x806776Cu: goto L_806776C;
    case 0x806776Eu: goto L_806776E;
    case 0x8067770u: goto L_8067770;
    case 0x8067772u: goto L_8067772;
    case 0x8067774u: goto L_8067774;
    case 0x8067776u: goto L_8067776;
    case 0x8067778u: goto L_8067778;
    case 0x806777Au: goto L_806777A;
    case 0x806777Cu: goto L_806777C;
    case 0x806777Eu: goto L_806777E;
    case 0x8067780u: goto L_8067780;
    case 0x8067782u: goto L_8067782;
    case 0x8067784u: goto L_8067784;
    case 0x8067786u: goto L_8067786;
    case 0x8067788u: goto L_8067788;
    case 0x806778Au: goto L_806778A;
    case 0x806778Cu: goto L_806778C;
    default: goto bad;
    }
L_8067728: cyc -= 2; CMP(r2, 0x1u);
L_806772A: cyc -= 2; if (!fz) goto L_8067734;
L_806772C: cyc -= 2; r0 = rd8(r4 + 24);
L_806772E: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8067730: cyc -= 2; r0 |= r1; NZ(r0);
L_8067732: cyc -= 2; goto L_8067744;
L_8067734: cyc -= 2; r1 = rd8(r4 + 24);
L_8067736: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_8067738: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_806773A: cyc -= 2; CMP(r0, 0x3u);
L_806773C: cyc -= 2; if (!fz) goto L_8067746;
L_806773E: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8067740: cyc -= 2; SUBS(r0, 0u, r0);
L_8067742: cyc -= 2; r0 &= r1; NZ(r0);
L_8067744: cyc -= 2; w8(r4 + 24, r0);
L_8067746: cyc -= 2; CMP(r2, 0x2u);
L_8067748: cyc -= 2; if (fz) goto L_8067754;
L_806774A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806774C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806774E: cyc -= 2; r14 = 0x8003752u;
L_8067750: cyc -= 2; { u32 t = r14 + 3058; r14 = 0x8067753u; pc = t & ~1u; goto out; }
L_8067752: cyc -= 2; goto L_806775C;
L_8067754: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067756: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8067758: cyc -= 2; r14 = 0x800375Cu;
L_806775A: cyc -= 2; { u32 t = r14 + 3048; r14 = 0x806775Du; pc = t & ~1u; goto out; }
L_806775C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806775E: cyc -= 2; r0 = ldrsb(r5 + r0);
L_8067760: cyc -= 2; CMP(r0, 0x2u);
L_8067762: cyc -= 2; if (!fz) goto L_8067770;
L_8067764: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8067766: cyc -= 2; w8(r4 + 12, r0);
L_8067768: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806776A: cyc -= 2; r14 = 0x806E76Eu;
L_806776C: cyc -= 2; { u32 t = r14 + 1002; r14 = 0x806776Fu; pc = t & ~1u; goto out; }
L_806776E: cyc -= 2; goto L_8067782;
L_8067770: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8067772: cyc -= 2; w8(r4 + 12, r0);
L_8067774: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067776: cyc -= 2; r14 = 0x806677Au;
L_8067778: cyc -= 2; { u32 t = r14 + 2694; r14 = 0x806777Bu; pc = t & ~1u; goto out; }
L_806777A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806777C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806777E: cyc -= 2; r14 = 0x805D782u;
L_8067780: cyc -= 2; { u32 t = r14 + 1702; r14 = 0x8067783u; pc = t & ~1u; goto out; }
L_8067782: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8067784: cyc -= 2; w8(r5 + 0, r0);
L_8067786: cyc -= 2; r0 = 0xD2u; NZ(r0);
L_8067788: cyc -= 2; r14 = 0x80A278Cu;
L_806778A: cyc -= 2; { u32 t = r14 + 756; r14 = 0x806778Du; pc = t & ~1u; goto out; }
L_806778C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806778Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5153(void)
{
    REGS();
    switch (pc) {
    case 0x8067790u: goto L_8067790;
    case 0x8067792u: goto L_8067792;
    case 0x8067794u: goto L_8067794;
    case 0x8067796u: goto L_8067796;
    case 0x8067798u: goto L_8067798;
    case 0x806779Au: goto L_806779A;
    case 0x806779Cu: goto L_806779C;
    case 0x806779Eu: goto L_806779E;
    case 0x80677A0u: goto L_80677A0;
    case 0x80677A2u: goto L_80677A2;
    case 0x80677A4u: goto L_80677A4;
    case 0x80677A6u: goto L_80677A6;
    case 0x80677A8u: goto L_80677A8;
    case 0x80677AAu: goto L_80677AA;
    case 0x80677ACu: goto L_80677AC;
    case 0x80677AEu: goto L_80677AE;
    case 0x80677B0u: goto L_80677B0;
    case 0x80677B2u: goto L_80677B2;
    case 0x80677B4u: goto L_80677B4;
    case 0x80677B6u: goto L_80677B6;
    case 0x80677B8u: goto L_80677B8;
    case 0x80677BAu: goto L_80677BA;
    case 0x80677BCu: goto L_80677BC;
    case 0x80677BEu: goto L_80677BE;
    case 0x80677C0u: goto L_80677C0;
    case 0x80677C2u: goto L_80677C2;
    case 0x80677C4u: goto L_80677C4;
    case 0x80677C6u: goto L_80677C6;
    case 0x80677C8u: goto L_80677C8;
    case 0x80677CAu: goto L_80677CA;
    case 0x80677CCu: goto L_80677CC;
    case 0x80677CEu: goto L_80677CE;
    case 0x80677D0u: goto L_80677D0;
    case 0x80677D2u: goto L_80677D2;
    case 0x80677D4u: goto L_80677D4;
    case 0x80677D6u: goto L_80677D6;
    case 0x80677D8u: goto L_80677D8;
    case 0x80677DAu: goto L_80677DA;
    case 0x80677DCu: goto L_80677DC;
    case 0x80677DEu: goto L_80677DE;
    case 0x80677E0u: goto L_80677E0;
    case 0x80677E2u: goto L_80677E2;
    default: goto bad;
    }
L_8067790: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8067792: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8067794: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8067796: cyc -= 2; ADDS(r1, r1, 0x75u);
L_8067798: cyc -= 2; r0 = rd8(r1 + 0);
L_806779A: cyc -= 2; CMP(r0, 0x0u);
L_806779C: cyc -= 2; if (fz) goto L_80677A4;
L_806779E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80677A0: cyc -= 2; w8(r1 + 0, r0);
L_80677A2: cyc -= 2; goto L_80677E0;
L_80677A4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80677A6: cyc -= 2; r14 = 0x80497AAu;
L_80677A8: cyc -= 2; { u32 t = r14 + 870; r14 = 0x80677ABu; pc = t & ~1u; goto out; }
L_80677AA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80677AC: cyc -= 2; CMP(r2, 0x0u);
L_80677AE: cyc -= 2; if (fz) goto L_80677E0;
L_80677B0: cyc -= 2; r0 = rd8(r4 + 24);
L_80677B2: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_80677B4: cyc -= 2; r3 = 0x28u; NZ(r3);
L_80677B6: cyc -= 2; CMP(r0, 0x0u);
L_80677B8: cyc -= 2; if (fn == fv) goto L_80677BC;
L_80677BA: cyc -= 2; r3 = 0x10u; NZ(r3);
L_80677BC: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80677BE: cyc -= 2; r1 = ldrsh(r2 + r0);
L_80677C0: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_80677C2: cyc -= 2; r0 = ldrsh(r4 + r5);
L_80677C4: cyc -= 2; SUBS(r0, r0, r3);
L_80677C6: cyc -= 2; SUBS(r1, r1, r0);
L_80677C8: cyc -= 2; CMP(r1, 0x30u);
L_80677CA: cyc -= 2; if (fc && !fz) goto L_80677E0;
L_80677CC: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80677CE: cyc -= 2; r0 = ldrsh(r2 + r1);
L_80677D0: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80677D2: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80677D4: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80677D6: cyc -= 2; SUBS(r0, r0, r1);
L_80677D8: cyc -= 2; CMP(r0, 0x38u);
L_80677DA: cyc -= 2; if (fc && !fz) goto L_80677E0;
L_80677DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80677DE: cyc -= 2; goto L_80677E2;
L_80677E0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80677E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80677E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5154(void)
{
    REGS();
    switch (pc) {
    case 0x80677E4u: goto L_80677E4;
    case 0x80677E6u: goto L_80677E6;
    case 0x80677E8u: goto L_80677E8;
    case 0x80677EAu: goto L_80677EA;
    case 0x80677ECu: goto L_80677EC;
    case 0x80677EEu: goto L_80677EE;
    case 0x80677F0u: goto L_80677F0;
    case 0x80677F2u: goto L_80677F2;
    case 0x80677F4u: goto L_80677F4;
    case 0x80677F6u: goto L_80677F6;
    case 0x80677F8u: goto L_80677F8;
    case 0x80677FAu: goto L_80677FA;
    case 0x80677FCu: goto L_80677FC;
    case 0x80677FEu: goto L_80677FE;
    case 0x8067800u: goto L_8067800;
    case 0x8067802u: goto L_8067802;
    case 0x8067804u: goto L_8067804;
    case 0x8067806u: goto L_8067806;
    case 0x8067808u: goto L_8067808;
    case 0x806780Au: goto L_806780A;
    case 0x806780Cu: goto L_806780C;
    case 0x806780Eu: goto L_806780E;
    case 0x8067810u: goto L_8067810;
    case 0x8067812u: goto L_8067812;
    case 0x8067814u: goto L_8067814;
    case 0x8067816u: goto L_8067816;
    case 0x8067818u: goto L_8067818;
    case 0x806781Au: goto L_806781A;
    case 0x806781Cu: goto L_806781C;
    case 0x806781Eu: goto L_806781E;
    case 0x8067820u: goto L_8067820;
    case 0x8067822u: goto L_8067822;
    case 0x8067824u: goto L_8067824;
    case 0x8067826u: goto L_8067826;
    case 0x8067828u: goto L_8067828;
    case 0x806782Au: goto L_806782A;
    case 0x806782Cu: goto L_806782C;
    case 0x806782Eu: goto L_806782E;
    case 0x8067830u: goto L_8067830;
    case 0x8067832u: goto L_8067832;
    case 0x8067834u: goto L_8067834;
    case 0x8067836u: goto L_8067836;
    case 0x8067838u: goto L_8067838;
    case 0x806783Au: goto L_806783A;
    default: goto bad;
    }
L_80677E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80677E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80677E8: cyc -= 2; r0 = rd8(r4 + 10);
L_80677EA: cyc -= 2; CMP(r0, 0x5u);
L_80677EC: cyc -= 2; if (fz) goto L_8067838;
L_80677EE: cyc -= 2; r0 = rd8(r4 + 14);
L_80677F0: cyc -= 2; CMP(r0, 0x0u);
L_80677F2: cyc -= 2; if (fz) goto L_80677F8;
L_80677F4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80677F6: cyc -= 2; w8(r4 + 14, r0);
L_80677F8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80677FA: cyc -= 2; r14 = 0x80497FEu;
L_80677FC: cyc -= 2; { u32 t = r14 + 786; r14 = 0x80677FFu; pc = t & ~1u; goto out; }
L_80677FE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8067800: cyc -= 2; CMP(r2, 0x0u);
L_8067802: cyc -= 2; if (fz) goto L_8067838;
L_8067804: cyc -= 2; r0 = rd8(r4 + 24);
L_8067806: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_8067808: cyc -= 2; r3 = 0x18u; NZ(r3);
L_806780A: cyc -= 2; CMP(r0, 0x0u);
L_806780C: cyc -= 2; if (fn == fv) goto L_8067810;
L_806780E: cyc -= 2; r3 = 0x8u; NZ(r3);
L_8067810: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8067812: cyc -= 2; r1 = ldrsh(r2 + r0);
L_8067814: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_8067816: cyc -= 2; r0 = ldrsh(r4 + r5);
L_8067818: cyc -= 2; SUBS(r0, r0, r3);
L_806781A: cyc -= 2; SUBS(r1, r1, r0);
L_806781C: cyc -= 2; CMP(r1, 0x1Eu);
L_806781E: cyc -= 2; if (fc && !fz) goto L_8067838;
L_8067820: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8067822: cyc -= 2; r0 = ldrsh(r2 + r1);
L_8067824: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8067826: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8067828: cyc -= 2; SUBS(r0, r0, r1);
L_806782A: cyc -= 2; CMP(r0, 0x16u);
L_806782C: cyc -= 2; if (fc && !fz) goto L_8067838;
L_806782E: cyc -= 2; r0 = rd8(r4 + 14);
L_8067830: cyc -= 2; CMP(r0, 0x0u);
L_8067832: cyc -= 2; if (!fz) goto L_8067838;
L_8067834: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8067836: cyc -= 2; goto L_806783A;
L_8067838: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806783A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806783Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5155(void)
{
    REGS();
    switch (pc) {
    case 0x806783Cu: goto L_806783C;
    case 0x806783Eu: goto L_806783E;
    case 0x8067840u: goto L_8067840;
    case 0x8067842u: goto L_8067842;
    case 0x8067844u: goto L_8067844;
    case 0x8067846u: goto L_8067846;
    case 0x8067848u: goto L_8067848;
    default: goto bad;
    }
L_806783C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806783E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8067840: cyc -= 2; ADDS(r2, r2, 0x71u);
L_8067842: cyc -= 2; w8(r2 + 0, r1);
L_8067844: cyc -= 2; r14 = 0x8003848u;
L_8067846: cyc -= 2; { u32 t = r14 + 2812; r14 = 0x8067849u; pc = t & ~1u; goto out; }
L_8067848: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806784Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5156(void)
{
    REGS();
    switch (pc) {
    case 0x806784Cu: goto L_806784C;
    case 0x806784Eu: goto L_806784E;
    case 0x8067850u: goto L_8067850;
    case 0x8067852u: goto L_8067852;
    case 0x8067854u: goto L_8067854;
    case 0x8067856u: goto L_8067856;
    case 0x8067858u: goto L_8067858;
    case 0x806785Au: goto L_806785A;
    case 0x806785Cu: goto L_806785C;
    case 0x806785Eu: goto L_806785E;
    case 0x8067860u: goto L_8067860;
    case 0x8067862u: goto L_8067862;
    case 0x8067864u: goto L_8067864;
    case 0x8067866u: goto L_8067866;
    default: goto bad;
    }
L_806784C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_806784E: cyc -= 2; r1 = rd8(r2 + 16);
L_8067850: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8067852: cyc -= 2; r0 &= r1; NZ(r0);
L_8067854: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8067856: cyc -= 2; w8(r2 + 16, r0);
L_8067858: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806785A: cyc -= 2; ADDS(r0, r0, 0x41u);
L_806785C: cyc -= 2; w8(r0 + 0, r1);
L_806785E: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8067860: cyc -= 2; w8(r0 + 0, r1);
L_8067862: cyc -= 2; r0 = 0x8110640u;
L_8067864: cyc -= 2; w32(r2 + 72, r0);
L_8067866: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8067868u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5157(void)
{
    REGS();
    switch (pc) {
    case 0x806786Cu: goto L_806786C;
    case 0x806786Eu: goto L_806786E;
    case 0x8067870u: goto L_8067870;
    case 0x8067872u: goto L_8067872;
    case 0x8067874u: goto L_8067874;
    case 0x8067876u: goto L_8067876;
    case 0x8067878u: goto L_8067878;
    case 0x806787Au: goto L_806787A;
    case 0x806787Cu: goto L_806787C;
    case 0x806787Eu: goto L_806787E;
    case 0x8067880u: goto L_8067880;
    case 0x8067882u: goto L_8067882;
    case 0x8067884u: goto L_8067884;
    case 0x8067886u: goto L_8067886;
    case 0x8067888u: goto L_8067888;
    case 0x806788Au: goto L_806788A;
    case 0x806788Cu: goto L_806788C;
    case 0x806788Eu: goto L_806788E;
    case 0x8067890u: goto L_8067890;
    case 0x8067892u: goto L_8067892;
    case 0x8067894u: goto L_8067894;
    case 0x8067896u: goto L_8067896;
    case 0x8067898u: goto L_8067898;
    default: goto bad;
    }
L_806786C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_806786E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8067870: cyc -= 2; r0 = rd8(r2 + 12);
L_8067872: cyc -= 2; CMP(r0, 0x0u);
L_8067874: cyc -= 2; if (!fz) goto L_8067892;
L_8067876: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8067878: cyc -= 2; w8(r2 + 12, r0);
L_806787A: cyc -= 2; r1 = rd8(r2 + 24);
L_806787C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806787E: cyc -= 2; SUBS(r0, 0u, r0);
L_8067880: cyc -= 2; r0 &= r1; NZ(r0);
L_8067882: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8067884: cyc -= 2; r0 |= r1; NZ(r0);
L_8067886: cyc -= 2; w8(r2 + 24, r0);
L_8067888: cyc -= 2; ADDS(r0, r2, 0x0u);
L_806788A: cyc -= 2; r1 = 0x5u; NZ(r1);
L_806788C: cyc -= 2; r14 = 0x8003890u;
L_806788E: cyc -= 2; { u32 t = r14 + 2740; r14 = 0x8067891u; pc = t & ~1u; goto out; }
L_8067890: cyc -= 2; goto L_8067898;
L_8067892: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8067894: cyc -= 2; r14 = 0x8003898u;
L_8067896: cyc -= 2; { u32 t = r14 + 2744; r14 = 0x8067899u; pc = t & ~1u; goto out; }
L_8067898: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806789Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5158(void)
{
    REGS();
    switch (pc) {
    case 0x806789Cu: goto L_806789C;
    case 0x806789Eu: goto L_806789E;
    case 0x80678A0u: goto L_80678A0;
    case 0x80678A2u: goto L_80678A2;
    case 0x80678A4u: goto L_80678A4;
    case 0x80678A6u: goto L_80678A6;
    case 0x80678A8u: goto L_80678A8;
    case 0x80678AAu: goto L_80678AA;
    case 0x80678ACu: goto L_80678AC;
    case 0x80678AEu: goto L_80678AE;
    case 0x80678B0u: goto L_80678B0;
    case 0x80678B2u: goto L_80678B2;
    case 0x80678B4u: goto L_80678B4;
    case 0x80678B6u: goto L_80678B6;
    case 0x80678B8u: goto L_80678B8;
    case 0x80678BAu: goto L_80678BA;
    case 0x80678BCu: goto L_80678BC;
    case 0x80678BEu: goto L_80678BE;
    case 0x80678C0u: goto L_80678C0;
    default: goto bad;
    }
L_806789C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806789E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80678A0: cyc -= 2; r1 = rd8(r4 + 16);
L_80678A2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80678A4: cyc -= 2; r0 &= r1; NZ(r0);
L_80678A6: cyc -= 2; CMP(r0, 0x0u);
L_80678A8: cyc -= 2; if (!fz) { pc = 0x80678C8u; goto out; }
L_80678AA: cyc -= 2; r0 = 0x8110AB8u;
L_80678AC: cyc -= 2; r1 = rd8(r4 + 12);
L_80678AE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80678B0: cyc -= 2; ADDS(r1, r1, r0);
L_80678B2: cyc -= 2; r1 = ldr32(r1 + 0);
L_80678B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80678B6: cyc -= 2; r14 = 0x80008BAu;
L_80678B8: cyc -= 2; { u32 t = r14 + 1666; r14 = 0x80678BBu; pc = t & ~1u; goto out; }
L_80678BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80678BC: cyc -= 2; r14 = 0x806D8C0u;
L_80678BE: cyc -= 2; { u32 t = r14 + 3832; r14 = 0x80678C1u; pc = t & ~1u; goto out; }
L_80678C0: cyc -= 2; { pc = 0x80678CEu; goto out; }
    pc = 0x80678C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5159(void)
{
    REGS();
    switch (pc) {
    case 0x80678C8u: goto L_80678C8;
    case 0x80678CAu: goto L_80678CA;
    case 0x80678CCu: goto L_80678CC;
    case 0x80678CEu: goto L_80678CE;
    case 0x80678D0u: goto L_80678D0;
    case 0x80678D2u: goto L_80678D2;
    case 0x80678D4u: goto L_80678D4;
    case 0x80678D6u: goto L_80678D6;
    case 0x80678D8u: goto L_80678D8;
    case 0x80678DAu: goto L_80678DA;
    case 0x80678DCu: goto L_80678DC;
    case 0x80678DEu: goto L_80678DE;
    case 0x80678E0u: goto L_80678E0;
    case 0x80678E2u: goto L_80678E2;
    case 0x80678E4u: goto L_80678E4;
    case 0x80678E6u: goto L_80678E6;
    case 0x80678E8u: goto L_80678E8;
    case 0x80678EAu: goto L_80678EA;
    case 0x80678ECu: goto L_80678EC;
    case 0x80678EEu: goto L_80678EE;
    case 0x80678F0u: goto L_80678F0;
    default: goto bad;
    }
L_80678C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80678CA: cyc -= 2; r14 = 0x80678CEu;
L_80678CC: cyc -= 2; { u32 t = r14 + 146; r14 = 0x80678CFu; pc = t & ~1u; goto out; }
L_80678CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80678D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80678D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80678D4: cyc -= 2; r1 = 0x8110AA8u;
L_80678D6: cyc -= 2; r14 = 0x806E8DAu;
L_80678D8: cyc -= 2; { u32 t = r14 + 3922; r14 = 0x80678DBu; pc = t & ~1u; goto out; }
L_80678DA: cyc -= 2; CMP(r0, 0x0u);
L_80678DC: cyc -= 2; if (fz) goto L_80678F0;
L_80678DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80678E0: cyc -= 2; w8(r4 + 12, r0);
L_80678E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80678E4: cyc -= 2; r14 = 0x80778E8u;
L_80678E6: cyc -= 2; { u32 t = r14 + 2236; r14 = 0x80678E9u; pc = t & ~1u; goto out; }
L_80678E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80678EA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80678EC: cyc -= 2; r14 = 0x80038F0u;
L_80678EE: cyc -= 2; { u32 t = r14 + 2568; r14 = 0x80678F1u; pc = t & ~1u; goto out; }
L_80678F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80678F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5160(void)
{
    REGS();
    switch (pc) {
    case 0x80678F8u: goto L_80678F8;
    case 0x80678FAu: goto L_80678FA;
    case 0x80678FCu: goto L_80678FC;
    case 0x80678FEu: goto L_80678FE;
    case 0x8067900u: goto L_8067900;
    case 0x8067902u: goto L_8067902;
    case 0x8067904u: goto L_8067904;
    case 0x8067906u: goto L_8067906;
    case 0x8067908u: goto L_8067908;
    case 0x806790Au: goto L_806790A;
    case 0x806790Cu: goto L_806790C;
    case 0x806790Eu: goto L_806790E;
    case 0x8067910u: goto L_8067910;
    case 0x8067912u: goto L_8067912;
    case 0x8067914u: goto L_8067914;
    case 0x8067916u: goto L_8067916;
    case 0x8067918u: goto L_8067918;
    case 0x806791Au: goto L_806791A;
    case 0x806791Cu: goto L_806791C;
    case 0x806791Eu: goto L_806791E;
    case 0x8067920u: goto L_8067920;
    case 0x8067922u: goto L_8067922;
    case 0x8067924u: goto L_8067924;
    case 0x8067926u: goto L_8067926;
    case 0x8067928u: goto L_8067928;
    case 0x806792Au: goto L_806792A;
    case 0x806792Cu: goto L_806792C;
    case 0x806792Eu: goto L_806792E;
    case 0x8067930u: goto L_8067930;
    case 0x8067932u: goto L_8067932;
    case 0x8067934u: goto L_8067934;
    case 0x8067936u: goto L_8067936;
    case 0x8067938u: goto L_8067938;
    case 0x806793Au: goto L_806793A;
    case 0x806793Cu: goto L_806793C;
    case 0x806793Eu: goto L_806793E;
    case 0x8067940u: goto L_8067940;
    case 0x8067942u: goto L_8067942;
    case 0x8067944u: goto L_8067944;
    case 0x8067946u: goto L_8067946;
    case 0x8067948u: goto L_8067948;
    case 0x806794Au: goto L_806794A;
    case 0x806794Cu: goto L_806794C;
    case 0x806794Eu: goto L_806794E;
    case 0x8067950u: goto L_8067950;
    case 0x8067952u: goto L_8067952;
    case 0x8067954u: goto L_8067954;
    default: goto bad;
    }
L_80678F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80678FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80678FC: cyc -= 2; r1 = 0x28u; NZ(r1);
L_80678FE: cyc -= 2; r2 = 0x28u; NZ(r2);
L_8067900: cyc -= 2; r14 = 0x806D904u;
L_8067902: cyc -= 2; { u32 t = r14 + 3800; r14 = 0x8067905u; pc = t & ~1u; goto out; }
L_8067904: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8067906: cyc -= 2; CMP(r1, 0x0u);
L_8067908: cyc -= 2; if (fn == fv) goto L_806790E;
L_806790A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806790C: cyc -= 2; goto L_8067924;
L_806790E: cyc -= 2; r0 = rd8(r4 + 15);
L_8067910: cyc -= 2; CMP(r0, 0x0u);
L_8067912: cyc -= 2; if (!fz) goto L_806791A;
L_8067914: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8067916: cyc -= 2; w8(r4 + 15, r0);
L_8067918: cyc -= 2; goto L_8067924;
L_806791A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806791C: cyc -= 2; w8(r4 + 15, r0);
L_806791E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067920: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8067922: cyc -= 2; r1 = rd8(r0 + 0);
L_8067924: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067926: cyc -= 2; r14 = 0x806E92Au;
L_8067928: cyc -= 2; { u32 t = r14 + 398; r14 = 0x806792Bu; pc = t & ~1u; goto out; }
L_806792A: cyc -= 2; CMP(r0, 0x0u);
L_806792C: cyc -= 2; if (!fz) goto L_8067934;
L_806792E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067930: cyc -= 2; r14 = 0x8003934u;
L_8067932: cyc -= 2; { u32 t = r14 + 2520; r14 = 0x8067935u; pc = t & ~1u; goto out; }
L_8067934: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8067936: cyc -= 2; ADDS(r1, r1, 0x39u);
L_8067938: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806793A: cyc -= 2; r0 = ldrsb(r1 + r0);
L_806793C: cyc -= 2; CMP(r0, 0x0u);
L_806793E: cyc -= 2; if (fz) goto L_8067954;
L_8067940: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8067942: cyc -= 2; w8(r1 + 0, r0);
L_8067944: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8067946: cyc -= 2; w8(r4 + 12, r0);
L_8067948: cyc -= 2; r0 = rd8(r4 + 14);
L_806794A: cyc -= 2; r1 = 0x90u; NZ(r1);
L_806794C: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_806794E: cyc -= 2; ADDS(r0, r0, r1);
L_8067950: cyc -= 2; r14 = 0x8055954u;
L_8067952: cyc -= 2; { u32 t = r14 + 1444; r14 = 0x8067955u; pc = t & ~1u; goto out; }
L_8067954: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067956u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5161(void)
{
    REGS();
    switch (pc) {
    case 0x8067958u: goto L_8067958;
    case 0x806795Au: goto L_806795A;
    case 0x806795Cu: goto L_806795C;
    default: goto bad;
    }
L_8067958: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806795A: cyc -= 2; w8(r0 + 12, r1);
L_806795C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806795Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5162(void)
{
    REGS();
    switch (pc) {
    case 0x8067960u: goto L_8067960;
    case 0x8067962u: goto L_8067962;
    case 0x8067964u: goto L_8067964;
    case 0x8067966u: goto L_8067966;
    case 0x8067968u: goto L_8067968;
    case 0x806796Au: goto L_806796A;
    case 0x806796Cu: goto L_806796C;
    case 0x806796Eu: goto L_806796E;
    case 0x8067970u: goto L_8067970;
    case 0x8067972u: goto L_8067972;
    case 0x8067974u: goto L_8067974;
    case 0x8067976u: goto L_8067976;
    case 0x8067978u: goto L_8067978;
    case 0x806797Au: goto L_806797A;
    case 0x806797Cu: goto L_806797C;
    case 0x806797Eu: goto L_806797E;
    case 0x8067980u: goto L_8067980;
    case 0x8067982u: goto L_8067982;
    case 0x8067984u: goto L_8067984;
    case 0x8067986u: goto L_8067986;
    case 0x8067988u: goto L_8067988;
    case 0x806798Au: goto L_806798A;
    case 0x806798Cu: goto L_806798C;
    case 0x806798Eu: goto L_806798E;
    case 0x8067990u: goto L_8067990;
    case 0x8067992u: goto L_8067992;
    case 0x8067994u: goto L_8067994;
    case 0x8067996u: goto L_8067996;
    case 0x8067998u: goto L_8067998;
    case 0x806799Au: goto L_806799A;
    case 0x806799Cu: goto L_806799C;
    case 0x806799Eu: goto L_806799E;
    case 0x80679A0u: goto L_80679A0;
    case 0x80679A2u: goto L_80679A2;
    case 0x80679A4u: goto L_80679A4;
    case 0x80679A6u: goto L_80679A6;
    case 0x80679A8u: goto L_80679A8;
    case 0x80679AAu: goto L_80679AA;
    case 0x80679ACu: goto L_80679AC;
    case 0x80679AEu: goto L_80679AE;
    case 0x80679B0u: goto L_80679B0;
    case 0x80679B2u: goto L_80679B2;
    case 0x80679B4u: goto L_80679B4;
    case 0x80679B6u: goto L_80679B6;
    case 0x80679B8u: goto L_80679B8;
    case 0x80679BAu: goto L_80679BA;
    case 0x80679BCu: goto L_80679BC;
    case 0x80679BEu: goto L_80679BE;
    default: goto bad;
    }
L_8067960: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8067962: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8067964: cyc -= 2; r4 = rd8(r5 + 12);
L_8067966: cyc -= 2; CMP(r4, 0x1u);
L_8067968: cyc -= 2; if (fz) { pc = 0x80679C8u; goto out; }
L_806796A: cyc -= 2; CMP(r4, 0x1u);
L_806796C: cyc -= 2; if (!fz && fn == fv) goto L_8067974;
L_806796E: cyc -= 2; CMP(r4, 0x0u);
L_8067970: cyc -= 2; if (fz) goto L_8067980;
L_8067972: cyc -= 2; { pc = 0x8067A8Au; goto out; }
L_8067974: cyc -= 2; CMP(r4, 0x2u);
L_8067976: cyc -= 2; if (fz) { pc = 0x8067A4Cu; goto out; }
L_8067978: cyc -= 2; CMP(r4, 0x3u);
L_806797A: cyc -= 2; if (!fz) goto L_806797E;
L_806797C: cyc -= 2; { pc = 0x8067A70u; goto out; }
L_806797E: cyc -= 2; { pc = 0x8067A8Au; goto out; }
L_8067980: cyc -= 2; r1 = 0x8110AA8u;
L_8067982: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067984: cyc -= 2; r14 = 0x806E988u;
L_8067986: cyc -= 2; { u32 t = r14 + 3748; r14 = 0x8067989u; pc = t & ~1u; goto out; }
L_8067988: cyc -= 2; CMP(r0, 0x0u);
L_806798A: cyc -= 2; if (!fz) goto L_806798E;
L_806798C: cyc -= 2; { pc = 0x8067B60u; goto out; }
L_806798E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8067990: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8067992: cyc -= 2; w8(r5 + 12, r0);
L_8067994: cyc -= 2; r1 = rd8(r5 + 24);
L_8067996: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8067998: cyc -= 2; r0 &= r1; NZ(r0);
L_806799A: cyc -= 2; r0 |= r2; NZ(r0);
L_806799C: cyc -= 2; w8(r5 + 24, r0);
L_806799E: cyc -= 2; r0 = rd8(r5 + 10);
L_80679A0: cyc -= 2; w8(r5 + 20, r0);
L_80679A2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80679A4: cyc -= 2; ADDS(r0, r0, 0x69u);
L_80679A6: cyc -= 2; w8(r0 + 0, r4);
L_80679A8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80679AA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80679AC: cyc -= 2; r14 = 0x805D9B0u;
L_80679AE: cyc -= 2; { u32 t = r14 + 1144; r14 = 0x80679B1u; pc = t & ~1u; goto out; }
L_80679B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80679B2: cyc -= 2; r14 = 0x807C9B6u;
L_80679B4: cyc -= 2; { u32 t = r14 + 3518; r14 = 0x80679B7u; pc = t & ~1u; goto out; }
L_80679B6: cyc -= 2; r1 = 0x8110A54u;
L_80679B8: cyc -= 2; r0 = rd8(r5 + 11);
L_80679BA: cyc -= 2; ADDS(r0, r0, r1);
L_80679BC: cyc -= 2; r1 = rd8(r0 + 0);
L_80679BE: cyc -= 2; { pc = 0x8067A62u; goto out; }
    pc = 0x80679C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5163(void)
{
    REGS();
    switch (pc) {
    case 0x80679C8u: goto L_80679C8;
    case 0x80679CAu: goto L_80679CA;
    case 0x80679CCu: goto L_80679CC;
    case 0x80679CEu: goto L_80679CE;
    case 0x80679D0u: goto L_80679D0;
    case 0x80679D2u: goto L_80679D2;
    case 0x80679D4u: goto L_80679D4;
    case 0x80679D6u: goto L_80679D6;
    case 0x80679D8u: goto L_80679D8;
    case 0x80679DAu: goto L_80679DA;
    case 0x80679DCu: goto L_80679DC;
    case 0x80679DEu: goto L_80679DE;
    case 0x80679E0u: goto L_80679E0;
    case 0x80679E2u: goto L_80679E2;
    case 0x80679E4u: goto L_80679E4;
    case 0x80679E6u: goto L_80679E6;
    case 0x80679E8u: goto L_80679E8;
    case 0x80679EAu: goto L_80679EA;
    case 0x80679ECu: goto L_80679EC;
    case 0x80679EEu: goto L_80679EE;
    case 0x80679F0u: goto L_80679F0;
    case 0x80679F2u: goto L_80679F2;
    case 0x80679F4u: goto L_80679F4;
    case 0x80679F6u: goto L_80679F6;
    case 0x80679F8u: goto L_80679F8;
    case 0x80679FAu: goto L_80679FA;
    case 0x80679FCu: goto L_80679FC;
    case 0x80679FEu: goto L_80679FE;
    case 0x8067A00u: goto L_8067A00;
    case 0x8067A02u: goto L_8067A02;
    default: goto bad;
    }
L_80679C8: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80679CA: cyc -= 2; ADDS(r4, r4, 0x39u);
L_80679CC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80679CE: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80679D0: cyc -= 2; CMP(r0, 0x2u);
L_80679D2: cyc -= 2; if (!fz) { pc = 0x8067A08u; goto out; }
L_80679D4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80679D6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80679D8: cyc -= 2; w8(r5 + 12, r0);
L_80679DA: cyc -= 2; w8(r4 + 0, r1);
L_80679DC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80679DE: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80679E0: cyc -= 2; r0 = rd8(r0 + 0);
L_80679E2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80679E4: cyc -= 2; ADDS(r1, r1, 0x69u);
L_80679E6: cyc -= 2; w8(r1 + 0, r0);
L_80679E8: cyc -= 2; r1 = 0x3001160u;
L_80679EA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80679EC: cyc -= 2; r14 = 0x80039F0u;
L_80679EE: cyc -= 2; { u32 t = r14 + 3180; r14 = 0x80679F1u; pc = t & ~1u; goto out; }
L_80679F0: cyc -= 2; r14 = 0x806E9F4u;
L_80679F2: cyc -= 2; { u32 t = r14 + 1520; r14 = 0x80679F5u; pc = t & ~1u; goto out; }
L_80679F4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80679F6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80679F8: cyc -= 2; r14 = 0x80039FCu;
L_80679FA: cyc -= 2; { u32 t = r14 + 2300; r14 = 0x80679FDu; pc = t & ~1u; goto out; }
L_80679FC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80679FE: cyc -= 2; r14 = 0x806EA02u;
L_8067A00: cyc -= 2; { u32 t = r14 + 342; r14 = 0x8067A03u; pc = t & ~1u; goto out; }
L_8067A02: cyc -= 2; { pc = 0x8067A8Au; goto out; }
    pc = 0x8067A04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5164(void)
{
    REGS();
    switch (pc) {
    case 0x8067A08u: goto L_8067A08;
    case 0x8067A0Au: goto L_8067A0A;
    case 0x8067A0Cu: goto L_8067A0C;
    case 0x8067A0Eu: goto L_8067A0E;
    case 0x8067A10u: goto L_8067A10;
    case 0x8067A12u: goto L_8067A12;
    case 0x8067A14u: goto L_8067A14;
    case 0x8067A16u: goto L_8067A16;
    case 0x8067A18u: goto L_8067A18;
    case 0x8067A1Au: goto L_8067A1A;
    case 0x8067A1Cu: goto L_8067A1C;
    case 0x8067A1Eu: goto L_8067A1E;
    case 0x8067A20u: goto L_8067A20;
    case 0x8067A22u: goto L_8067A22;
    case 0x8067A24u: goto L_8067A24;
    case 0x8067A26u: goto L_8067A26;
    case 0x8067A28u: goto L_8067A28;
    case 0x8067A2Au: goto L_8067A2A;
    case 0x8067A2Cu: goto L_8067A2C;
    case 0x8067A2Eu: goto L_8067A2E;
    case 0x8067A30u: goto L_8067A30;
    case 0x8067A32u: goto L_8067A32;
    case 0x8067A34u: goto L_8067A34;
    case 0x8067A36u: goto L_8067A36;
    case 0x8067A38u: goto L_8067A38;
    case 0x8067A3Au: goto L_8067A3A;
    case 0x8067A3Cu: goto L_8067A3C;
    case 0x8067A3Eu: goto L_8067A3E;
    case 0x8067A40u: goto L_8067A40;
    case 0x8067A42u: goto L_8067A42;
    case 0x8067A44u: goto L_8067A44;
    case 0x8067A46u: goto L_8067A46;
    default: goto bad;
    }
L_8067A08: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067A0A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8067A0C: cyc -= 2; r14 = 0x807CA10u;
L_8067A0E: cyc -= 2; { u32 t = r14 + 3520; r14 = 0x8067A11u; pc = t & ~1u; goto out; }
L_8067A10: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067A12: cyc -= 2; r14 = 0x807CA16u;
L_8067A14: cyc -= 2; { u32 t = r14 + 3570; r14 = 0x8067A17u; pc = t & ~1u; goto out; }
L_8067A16: cyc -= 2; r0 = rd8(r5 + 11);
L_8067A18: cyc -= 2; CMP(r0, 0x3u);
L_8067A1A: cyc -= 2; if (!fz) { pc = 0x8067A8Au; goto out; }
L_8067A1C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8067A1E: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8067A20: cyc -= 2; CMP(r0, 0x0u);
L_8067A22: cyc -= 2; if (fz) { pc = 0x8067A8Au; goto out; }
L_8067A24: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8067A26: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8067A28: cyc -= 2; w8(r5 + 12, r0);
L_8067A2A: cyc -= 2; w8(r4 + 0, r1);
L_8067A2C: cyc -= 2; r1 = 0x3001160u;
L_8067A2E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067A30: cyc -= 2; r14 = 0x8003A34u;
L_8067A32: cyc -= 2; { u32 t = r14 + 3112; r14 = 0x8067A35u; pc = t & ~1u; goto out; }
L_8067A34: cyc -= 2; r14 = 0x806EA38u;
L_8067A36: cyc -= 2; { u32 t = r14 + 1452; r14 = 0x8067A39u; pc = t & ~1u; goto out; }
L_8067A38: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8067A3A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067A3C: cyc -= 2; r14 = 0x8003A40u;
L_8067A3E: cyc -= 2; { u32 t = r14 + 2232; r14 = 0x8067A41u; pc = t & ~1u; goto out; }
L_8067A40: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067A42: cyc -= 2; r14 = 0x8067A46u;
L_8067A44: cyc -= 2; { u32 t = r14 + 442; r14 = 0x8067A47u; pc = t & ~1u; goto out; }
L_8067A46: cyc -= 2; { pc = 0x8067A8Au; goto out; }
    pc = 0x8067A48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5165(void)
{
    REGS();
    switch (pc) {
    case 0x8067A4Cu: goto L_8067A4C;
    case 0x8067A4Eu: goto L_8067A4E;
    case 0x8067A50u: goto L_8067A50;
    case 0x8067A52u: goto L_8067A52;
    case 0x8067A54u: goto L_8067A54;
    case 0x8067A56u: goto L_8067A56;
    case 0x8067A58u: goto L_8067A58;
    case 0x8067A5Au: goto L_8067A5A;
    case 0x8067A5Cu: goto L_8067A5C;
    case 0x8067A5Eu: goto L_8067A5E;
    case 0x8067A60u: goto L_8067A60;
    case 0x8067A62u: goto L_8067A62;
    case 0x8067A64u: goto L_8067A64;
    case 0x8067A66u: goto L_8067A66;
    case 0x8067A68u: goto L_8067A68;
    default: goto bad;
    }
L_8067A4C: cyc -= 2; r0 = 0x2000050u;
L_8067A4E: cyc -= 2; r1 = rd8(r0 + 0);
L_8067A50: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8067A52: cyc -= 2; r0 &= r1; NZ(r0);
L_8067A54: cyc -= 2; CMP(r0, 0x0u);
L_8067A56: cyc -= 2; if (!fz) { pc = 0x8067A8Au; goto out; }
L_8067A58: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8067A5A: cyc -= 2; w8(r5 + 12, r0);
L_8067A5C: cyc -= 2; r1 = rd8(r5 + 20);
L_8067A5E: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8067A60: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8067A62: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067A64: cyc -= 2; r14 = 0x8003A68u;
L_8067A66: cyc -= 2; { u32 t = r14 + 2192; r14 = 0x8067A69u; pc = t & ~1u; goto out; }
L_8067A68: cyc -= 2; { pc = 0x8067A8Au; goto out; }
    pc = 0x8067A6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5166(void)
{
    REGS();
    switch (pc) {
    case 0x8067A70u: goto L_8067A70;
    case 0x8067A72u: goto L_8067A72;
    case 0x8067A74u: goto L_8067A74;
    case 0x8067A76u: goto L_8067A76;
    case 0x8067A78u: goto L_8067A78;
    case 0x8067A7Au: goto L_8067A7A;
    case 0x8067A7Cu: goto L_8067A7C;
    case 0x8067A7Eu: goto L_8067A7E;
    case 0x8067A80u: goto L_8067A80;
    case 0x8067A82u: goto L_8067A82;
    case 0x8067A84u: goto L_8067A84;
    case 0x8067A86u: goto L_8067A86;
    case 0x8067A88u: goto L_8067A88;
    case 0x8067A8Au: goto L_8067A8A;
    case 0x8067A8Cu: goto L_8067A8C;
    case 0x8067A8Eu: goto L_8067A8E;
    case 0x8067A90u: goto L_8067A90;
    case 0x8067A92u: goto L_8067A92;
    case 0x8067A94u: goto L_8067A94;
    case 0x8067A96u: goto L_8067A96;
    case 0x8067A98u: goto L_8067A98;
    case 0x8067A9Au: goto L_8067A9A;
    case 0x8067A9Cu: goto L_8067A9C;
    case 0x8067A9Eu: goto L_8067A9E;
    case 0x8067AA0u: goto L_8067AA0;
    case 0x8067AA2u: goto L_8067AA2;
    case 0x8067AA4u: goto L_8067AA4;
    case 0x8067AA6u: goto L_8067AA6;
    case 0x8067AA8u: goto L_8067AA8;
    case 0x8067AAAu: goto L_8067AAA;
    case 0x8067AACu: goto L_8067AAC;
    case 0x8067AAEu: goto L_8067AAE;
    case 0x8067AB0u: goto L_8067AB0;
    case 0x8067AB2u: goto L_8067AB2;
    case 0x8067AB4u: goto L_8067AB4;
    case 0x8067AB6u: goto L_8067AB6;
    case 0x8067AB8u: goto L_8067AB8;
    case 0x8067ABAu: goto L_8067ABA;
    case 0x8067ABCu: goto L_8067ABC;
    case 0x8067ABEu: goto L_8067ABE;
    case 0x8067AC0u: goto L_8067AC0;
    case 0x8067AC2u: goto L_8067AC2;
    case 0x8067AC4u: goto L_8067AC4;
    case 0x8067AC6u: goto L_8067AC6;
    case 0x8067AC8u: goto L_8067AC8;
    case 0x8067ACAu: goto L_8067ACA;
    case 0x8067ACCu: goto L_8067ACC;
    case 0x8067ACEu: goto L_8067ACE;
    case 0x8067AD0u: goto L_8067AD0;
    case 0x8067AD2u: goto L_8067AD2;
    default: goto bad;
    }
L_8067A70: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067A72: cyc -= 2; r14 = 0x806EA76u;
L_8067A74: cyc -= 2; { u32 t = r14 + 274; r14 = 0x8067A77u; pc = t & ~1u; goto out; }
L_8067A76: cyc -= 2; CMP(r0, 0x0u);
L_8067A78: cyc -= 2; if (fz) goto L_8067A8A;
L_8067A7A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8067A7C: cyc -= 2; w8(r5 + 12, r0);
L_8067A7E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067A80: cyc -= 2; ADDS(r0, r0, 0x69u);
L_8067A82: cyc -= 2; r1 = rd8(r0 + 0);
L_8067A84: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067A86: cyc -= 2; r14 = 0x8003A8Au;
L_8067A88: cyc -= 2; { u32 t = r14 + 2158; r14 = 0x8067A8Bu; pc = t & ~1u; goto out; }
L_8067A8A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067A8C: cyc -= 2; ADDS(r0, r0, 0x59u);
L_8067A8E: cyc -= 2; r1 = rd8(r0 + 0);
L_8067A90: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8067A92: cyc -= 2; CMP(r1, 0xFFu);
L_8067A94: cyc -= 2; if (fz) goto L_8067A9C;
L_8067A96: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067A98: cyc -= 2; r14 = 0x8003A9Cu;
L_8067A9A: cyc -= 2; { u32 t = r14 + 2160; r14 = 0x8067A9Du; pc = t & ~1u; goto out; }
L_8067A9C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8067A9E: cyc -= 2; ADDS(r1, r1, 0x5Bu);
L_8067AA0: cyc -= 2; r2 = rd8(r1 + 0);
L_8067AA2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8067AA4: cyc -= 2; r0 &= r2; NZ(r0);
L_8067AA6: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8067AA8: cyc -= 2; CMP(r0, 0x0u);
L_8067AAA: cyc -= 2; if (fz) { pc = 0x8067AEEu; goto out; }
L_8067AAC: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8067AAE: cyc -= 2; r0 &= r2; NZ(r0);
L_8067AB0: cyc -= 2; w8(r6 + 0, r0);
L_8067AB2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067AB4: cyc -= 2; r14 = 0x8003AB8u;
L_8067AB6: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x8067AB9u; pc = t & ~1u; goto out; }
L_8067AB8: cyc -= 2; CMP(r0, 0x0u);
L_8067ABA: cyc -= 2; if (!fz) { pc = 0x8067AD8u; goto out; }
L_8067ABC: cyc -= 2; r4 = 0x8110ACAu;
L_8067ABE: cyc -= 2; r14 = 0x8000AC2u;
L_8067AC0: cyc -= 2; { u32 t = r14 + 982; r14 = 0x8067AC3u; pc = t & ~1u; goto out; }
L_8067AC2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8067AC4: cyc -= 2; r14 = 0x8000AC8u;
L_8067AC6: cyc -= 2; { u32 t = r14 + 1128; r14 = 0x8067AC9u; pc = t & ~1u; goto out; }
L_8067AC8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8067ACA: cyc -= 2; ADDS(r0, r0, r4);
L_8067ACC: cyc -= 2; r0 = ldr16(r0 + 0);
L_8067ACE: cyc -= 2; r14 = 0x80A1AD2u;
L_8067AD0: cyc -= 2; { u32 t = r14 + 4014; r14 = 0x8067AD3u; pc = t & ~1u; goto out; }
L_8067AD2: cyc -= 2; { pc = 0x8067AEEu; goto out; }
    pc = 0x8067AD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5167(void)
{
    REGS();
    switch (pc) {
    case 0x8067AD8u: goto L_8067AD8;
    case 0x8067ADAu: goto L_8067ADA;
    case 0x8067ADCu: goto L_8067ADC;
    case 0x8067ADEu: goto L_8067ADE;
    case 0x8067AE0u: goto L_8067AE0;
    case 0x8067AE2u: goto L_8067AE2;
    case 0x8067AE4u: goto L_8067AE4;
    case 0x8067AE6u: goto L_8067AE6;
    case 0x8067AE8u: goto L_8067AE8;
    case 0x8067AEAu: goto L_8067AEA;
    case 0x8067AECu: goto L_8067AEC;
    case 0x8067AEEu: goto L_8067AEE;
    case 0x8067AF0u: goto L_8067AF0;
    case 0x8067AF2u: goto L_8067AF2;
    case 0x8067AF4u: goto L_8067AF4;
    case 0x8067AF6u: goto L_8067AF6;
    case 0x8067AF8u: goto L_8067AF8;
    case 0x8067AFAu: goto L_8067AFA;
    case 0x8067AFCu: goto L_8067AFC;
    case 0x8067AFEu: goto L_8067AFE;
    case 0x8067B00u: goto L_8067B00;
    case 0x8067B02u: goto L_8067B02;
    case 0x8067B04u: goto L_8067B04;
    case 0x8067B06u: goto L_8067B06;
    case 0x8067B08u: goto L_8067B08;
    case 0x8067B0Au: goto L_8067B0A;
    case 0x8067B0Cu: goto L_8067B0C;
    case 0x8067B0Eu: goto L_8067B0E;
    case 0x8067B10u: goto L_8067B10;
    case 0x8067B12u: goto L_8067B12;
    case 0x8067B14u: goto L_8067B14;
    case 0x8067B16u: goto L_8067B16;
    case 0x8067B18u: goto L_8067B18;
    case 0x8067B1Au: goto L_8067B1A;
    case 0x8067B1Cu: goto L_8067B1C;
    case 0x8067B1Eu: goto L_8067B1E;
    case 0x8067B20u: goto L_8067B20;
    case 0x8067B22u: goto L_8067B22;
    case 0x8067B24u: goto L_8067B24;
    case 0x8067B26u: goto L_8067B26;
    case 0x8067B28u: goto L_8067B28;
    case 0x8067B2Au: goto L_8067B2A;
    case 0x8067B2Cu: goto L_8067B2C;
    case 0x8067B2Eu: goto L_8067B2E;
    case 0x8067B30u: goto L_8067B30;
    case 0x8067B32u: goto L_8067B32;
    case 0x8067B34u: goto L_8067B34;
    case 0x8067B36u: goto L_8067B36;
    case 0x8067B38u: goto L_8067B38;
    case 0x8067B3Au: goto L_8067B3A;
    case 0x8067B3Cu: goto L_8067B3C;
    case 0x8067B3Eu: goto L_8067B3E;
    case 0x8067B40u: goto L_8067B40;
    case 0x8067B42u: goto L_8067B42;
    case 0x8067B44u: goto L_8067B44;
    case 0x8067B46u: goto L_8067B46;
    case 0x8067B48u: goto L_8067B48;
    case 0x8067B4Au: goto L_8067B4A;
    case 0x8067B4Cu: goto L_8067B4C;
    case 0x8067B4Eu: goto L_8067B4E;
    case 0x8067B50u: goto L_8067B50;
    case 0x8067B52u: goto L_8067B52;
    case 0x8067B54u: goto L_8067B54;
    case 0x8067B56u: goto L_8067B56;
    case 0x8067B58u: goto L_8067B58;
    case 0x8067B5Au: goto L_8067B5A;
    case 0x8067B5Cu: goto L_8067B5C;
    case 0x8067B5Eu: goto L_8067B5E;
    case 0x8067B60u: goto L_8067B60;
    default: goto bad;
    }
L_8067AD8: cyc -= 2; r4 = 0x8110AC4u;
L_8067ADA: cyc -= 2; r14 = 0x8000ADEu;
L_8067ADC: cyc -= 2; { u32 t = r14 + 954; r14 = 0x8067ADFu; pc = t & ~1u; goto out; }
L_8067ADE: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8067AE0: cyc -= 2; r14 = 0x8000AE4u;
L_8067AE2: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x8067AE5u; pc = t & ~1u; goto out; }
L_8067AE4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8067AE6: cyc -= 2; ADDS(r0, r0, r4);
L_8067AE8: cyc -= 2; r0 = ldr16(r0 + 0);
L_8067AEA: cyc -= 2; r14 = 0x8003AEEu;
L_8067AEC: cyc -= 2; { u32 t = r14 + 2610; r14 = 0x8067AEFu; pc = t & ~1u; goto out; }
L_8067AEE: cyc -= 2; r1 = rd8(r6 + 0);
L_8067AF0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8067AF2: cyc -= 2; r0 &= r1; NZ(r0);
L_8067AF4: cyc -= 2; CMP(r0, 0x0u);
L_8067AF6: cyc -= 2; if (fz) goto L_8067B18;
L_8067AF8: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_8067AFA: cyc -= 2; r0 &= r1; NZ(r0);
L_8067AFC: cyc -= 2; w8(r6 + 0, r0);
L_8067AFE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067B00: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8067B02: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8067B04: cyc -= 2; r14 = 0x80A1B08u;
L_8067B06: cyc -= 2; { u32 t = r14 + 1728; r14 = 0x8067B09u; pc = t & ~1u; goto out; }
L_8067B08: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8067B0A: cyc -= 2; CMP(r1, 0x0u);
L_8067B0C: cyc -= 2; if (fz) goto L_8067B18;
L_8067B0E: cyc -= 2; r3 = 0xFFE80000u;
L_8067B10: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067B12: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8067B14: cyc -= 2; r14 = 0x806EB18u;
L_8067B16: cyc -= 2; { u32 t = r14 + 2416; r14 = 0x8067B19u; pc = t & ~1u; goto out; }
L_8067B18: cyc -= 2; r1 = rd8(r6 + 0);
L_8067B1A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8067B1C: cyc -= 2; r0 &= r1; NZ(r0);
L_8067B1E: cyc -= 2; CMP(r0, 0x0u);
L_8067B20: cyc -= 2; if (fz) goto L_8067B42;
L_8067B22: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_8067B24: cyc -= 2; r0 &= r1; NZ(r0);
L_8067B26: cyc -= 2; w8(r6 + 0, r0);
L_8067B28: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067B2A: cyc -= 2; r1 = 0x3Du; NZ(r1);
L_8067B2C: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8067B2E: cyc -= 2; r14 = 0x80A1B32u;
L_8067B30: cyc -= 2; { u32 t = r14 + 1686; r14 = 0x8067B33u; pc = t & ~1u; goto out; }
L_8067B32: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8067B34: cyc -= 2; CMP(r1, 0x0u);
L_8067B36: cyc -= 2; if (fz) goto L_8067B42;
L_8067B38: cyc -= 2; r2 = 0xFFEC0000u;
L_8067B3A: cyc -= 2; r3 = 0xFFF60000u;
L_8067B3C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067B3E: cyc -= 2; r14 = 0x806EB42u;
L_8067B40: cyc -= 2; { u32 t = r14 + 2374; r14 = 0x8067B43u; pc = t & ~1u; goto out; }
L_8067B42: cyc -= 2; r1 = rd8(r6 + 0);
L_8067B44: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8067B46: cyc -= 2; r0 &= r1; NZ(r0);
L_8067B48: cyc -= 2; CMP(r0, 0x0u);
L_8067B4A: cyc -= 2; if (fz) goto L_8067B60;
L_8067B4C: cyc -= 2; r0 = 0xF7u; NZ(r0);
L_8067B4E: cyc -= 2; r0 &= r1; NZ(r0);
L_8067B50: cyc -= 2; w8(r6 + 0, r0);
L_8067B52: cyc -= 2; r14 = 0x8000B56u;
L_8067B54: cyc -= 2; { u32 t = r14 + 834; r14 = 0x8067B57u; pc = t & ~1u; goto out; }
L_8067B56: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8067B58: cyc -= 2; r0 &= r1; NZ(r0);
L_8067B5A: cyc -= 2; r1 = rd8(r7 + 0);
L_8067B5C: cyc -= 2; ADDS(r0, r0, r1);
L_8067B5E: cyc -= 2; w8(r7 + 0, r0);
L_8067B60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067B62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5168(void)
{
    REGS();
    switch (pc) {
    case 0x8067B74u: goto L_8067B74;
    case 0x8067B76u: goto L_8067B76;
    case 0x8067B78u: goto L_8067B78;
    case 0x8067B7Au: goto L_8067B7A;
    case 0x8067B7Cu: goto L_8067B7C;
    case 0x8067B7Eu: goto L_8067B7E;
    case 0x8067B80u: goto L_8067B80;
    case 0x8067B82u: goto L_8067B82;
    case 0x8067B84u: goto L_8067B84;
    case 0x8067B86u: goto L_8067B86;
    case 0x8067B88u: goto L_8067B88;
    case 0x8067B8Au: goto L_8067B8A;
    case 0x8067B8Cu: goto L_8067B8C;
    case 0x8067B8Eu: goto L_8067B8E;
    case 0x8067B90u: goto L_8067B90;
    case 0x8067B92u: goto L_8067B92;
    case 0x8067B94u: goto L_8067B94;
    case 0x8067B96u: goto L_8067B96;
    case 0x8067B98u: goto L_8067B98;
    case 0x8067B9Au: goto L_8067B9A;
    case 0x8067B9Cu: goto L_8067B9C;
    case 0x8067B9Eu: goto L_8067B9E;
    case 0x8067BA0u: goto L_8067BA0;
    case 0x8067BA2u: goto L_8067BA2;
    case 0x8067BA4u: goto L_8067BA4;
    case 0x8067BA6u: goto L_8067BA6;
    case 0x8067BA8u: goto L_8067BA8;
    case 0x8067BAAu: goto L_8067BAA;
    case 0x8067BACu: goto L_8067BAC;
    case 0x8067BAEu: goto L_8067BAE;
    case 0x8067BB0u: goto L_8067BB0;
    case 0x8067BB2u: goto L_8067BB2;
    case 0x8067BB4u: goto L_8067BB4;
    case 0x8067BB6u: goto L_8067BB6;
    case 0x8067BB8u: goto L_8067BB8;
    case 0x8067BBAu: goto L_8067BBA;
    case 0x8067BBCu: goto L_8067BBC;
    case 0x8067BBEu: goto L_8067BBE;
    case 0x8067BC0u: goto L_8067BC0;
    case 0x8067BC2u: goto L_8067BC2;
    case 0x8067BC4u: goto L_8067BC4;
    case 0x8067BC6u: goto L_8067BC6;
    case 0x8067BC8u: goto L_8067BC8;
    case 0x8067BCAu: goto L_8067BCA;
    case 0x8067BCCu: goto L_8067BCC;
    case 0x8067BCEu: goto L_8067BCE;
    case 0x8067BD0u: goto L_8067BD0;
    case 0x8067BD2u: goto L_8067BD2;
    case 0x8067BD4u: goto L_8067BD4;
    case 0x8067BD6u: goto L_8067BD6;
    case 0x8067BD8u: goto L_8067BD8;
    case 0x8067BDAu: goto L_8067BDA;
    case 0x8067BDCu: goto L_8067BDC;
    case 0x8067BDEu: goto L_8067BDE;
    case 0x8067BE0u: goto L_8067BE0;
    case 0x8067BE2u: goto L_8067BE2;
    case 0x8067BE4u: goto L_8067BE4;
    case 0x8067BE6u: goto L_8067BE6;
    case 0x8067BE8u: goto L_8067BE8;
    case 0x8067BEAu: goto L_8067BEA;
    case 0x8067BECu: goto L_8067BEC;
    case 0x8067BEEu: goto L_8067BEE;
    case 0x8067BF0u: goto L_8067BF0;
    case 0x8067BF2u: goto L_8067BF2;
    case 0x8067BF4u: goto L_8067BF4;
    case 0x8067BF6u: goto L_8067BF6;
    case 0x8067BF8u: goto L_8067BF8;
    case 0x8067BFAu: goto L_8067BFA;
    default: goto bad;
    }
L_8067B74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8067B76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8067B78: cyc -= 2; r14 = 0x801DB7Cu;
L_8067B7A: cyc -= 2; { u32 t = r14 + 3616; r14 = 0x8067B7Du; pc = t & ~1u; goto out; }
L_8067B7C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8067B7E: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8067B80: cyc -= 2; w8(r1 + 0, r0);
L_8067B82: cyc -= 2; r1 = rd8(r1 + 0);
L_8067B84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067B86: cyc -= 2; r14 = 0x8077B8Au;
L_8067B88: cyc -= 2; { u32 t = r14 + 1574; r14 = 0x8067B8Bu; pc = t & ~1u; goto out; }
L_8067B8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8067B8C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8067B8E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8067B90: cyc -= 2; r0 = rd8(r4 + 14);
L_8067B92: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8067B94: cyc -= 2; CMP(r7, 0x0u);
L_8067B96: cyc -= 2; if (fz) goto L_8067B9E;
L_8067B98: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8067B9A: cyc -= 2; w8(r4 + 14, r0);
L_8067B9C: cyc -= 2; goto L_8067BFA;
L_8067B9E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8067BA0: cyc -= 2; w8(r4 + 14, r0);
L_8067BA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067BA4: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8067BA6: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8067BA8: cyc -= 2; r14 = 0x806DBACu;
L_8067BAA: cyc -= 2; { u32 t = r14 + 3180; r14 = 0x8067BADu; pc = t & ~1u; goto out; }
L_8067BAC: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8067BAE: cyc -= 2; CMP(r3, 0x0u);
L_8067BB0: cyc -= 2; if (fn == fv) goto L_8067BB8;
L_8067BB2: cyc -= 2; r0 = rd8(r4 + 10);
L_8067BB4: cyc -= 2; w8(r4 + 20, r0);
L_8067BB6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_8067BB8: cyc -= 2; r0 = rd8(r4 + 20);
L_8067BBA: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8067BBC: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8067BBE: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
L_8067BC0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8067BC2: cyc -= 2; r2 = 0x81109D4u;
L_8067BC4: cyc -= 2; ADDS(r1, r1, r2);
L_8067BC6: cyc -= 2; ADDS(r0, r0, r1);
L_8067BC8: cyc -= 2; r6 = rd8(r0 + 0);
L_8067BCA: cyc -= 2; r5 = rd8(r0 + 1);
L_8067BCC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8067BCE: cyc -= 2; r0 &= r5; NZ(r0);
L_8067BD0: cyc -= 2; CMP(r0, 0x0u);
L_8067BD2: cyc -= 2; if (fz) goto L_8067BDC;
L_8067BD4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8067BD6: cyc -= 2; r14 = 0x806EBDAu;
L_8067BD8: cyc -= 2; { u32 t = r14 + 1046; r14 = 0x8067BDBu; pc = t & ~1u; goto out; }
L_8067BDA: cyc -= 2; w8(r4 + 20, r0);
L_8067BDC: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8067BDE: cyc -= 2; r6 |= r0; NZ(r6);
L_8067BE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067BE2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8067BE4: cyc -= 2; w8(r0 + 0, r6);
L_8067BE6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8067BE8: cyc -= 2; r5 &= r0; NZ(r5);
L_8067BEA: cyc -= 2; w8(r4 + 30, r5);
L_8067BEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067BEE: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8067BF0: cyc -= 2; w8(r0 + 0, r7);
L_8067BF2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8067BF4: cyc -= 2; ADDS(r1, r1, 0x59u);
L_8067BF6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8067BF8: cyc -= 2; w8(r1 + 0, r0);
L_8067BFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067BFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5169(void)
{
    REGS();
    switch (pc) {
    case 0x8067C00u: goto L_8067C00;
    case 0x8067C02u: goto L_8067C02;
    case 0x8067C04u: goto L_8067C04;
    case 0x8067C06u: goto L_8067C06;
    case 0x8067C08u: goto L_8067C08;
    case 0x8067C0Au: goto L_8067C0A;
    case 0x8067C0Cu: goto L_8067C0C;
    case 0x8067C0Eu: goto L_8067C0E;
    case 0x8067C10u: goto L_8067C10;
    case 0x8067C12u: goto L_8067C12;
    case 0x8067C14u: goto L_8067C14;
    case 0x8067C16u: goto L_8067C16;
    case 0x8067C18u: goto L_8067C18;
    case 0x8067C1Au: goto L_8067C1A;
    case 0x8067C1Cu: goto L_8067C1C;
    case 0x8067C1Eu: goto L_8067C1E;
    case 0x8067C20u: goto L_8067C20;
    case 0x8067C22u: goto L_8067C22;
    case 0x8067C24u: goto L_8067C24;
    case 0x8067C26u: goto L_8067C26;
    case 0x8067C28u: goto L_8067C28;
    case 0x8067C2Au: goto L_8067C2A;
    case 0x8067C2Cu: goto L_8067C2C;
    case 0x8067C2Eu: goto L_8067C2E;
    case 0x8067C30u: goto L_8067C30;
    case 0x8067C32u: goto L_8067C32;
    case 0x8067C34u: goto L_8067C34;
    case 0x8067C36u: goto L_8067C36;
    case 0x8067C38u: goto L_8067C38;
    case 0x8067C3Au: goto L_8067C3A;
    case 0x8067C3Cu: goto L_8067C3C;
    case 0x8067C3Eu: goto L_8067C3E;
    case 0x8067C40u: goto L_8067C40;
    case 0x8067C42u: goto L_8067C42;
    default: goto bad;
    }
L_8067C00: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8067C02: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8067C04: cyc -= 2; r5 = rd8(r6 + 11);
L_8067C06: cyc -= 2; CMP(r5, 0x8u);
L_8067C08: cyc -= 2; if (!fc || fz) goto L_8067C0C;
L_8067C0A: cyc -= 2; r5 = 0x8u; NZ(r5);
L_8067C0C: cyc -= 2; r0 = 0x7Eu; NZ(r0);
L_8067C0E: cyc -= 2; r14 = 0x807BC12u;
L_8067C10: cyc -= 2; { u32 t = r14 + 2530; r14 = 0x8067C13u; pc = t & ~1u; goto out; }
L_8067C12: cyc -= 2; SUBS(r1, 0u, r0);
L_8067C14: cyc -= 2; r1 |= r0; NZ(r1);
L_8067C16: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
L_8067C18: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8067C1A: cyc -= 2; r14 = 0x807BC1Eu;
L_8067C1C: cyc -= 2; { u32 t = r14 + 2186; r14 = 0x8067C1Fu; pc = t & ~1u; goto out; }
L_8067C1E: cyc -= 2; CMP(r0, 0x0u);
L_8067C20: cyc -= 2; if (fz) goto L_8067C24;
L_8067C22: cyc -= 2; r4 = 0x2u; NZ(r4);
L_8067C24: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8067C26: cyc -= 2; r14 = 0x807BC2Au;
L_8067C28: cyc -= 2; { u32 t = r14 + 2174; r14 = 0x8067C2Bu; pc = t & ~1u; goto out; }
L_8067C2A: cyc -= 2; CMP(r0, 0x0u);
L_8067C2C: cyc -= 2; if (fz) goto L_8067C30;
L_8067C2E: cyc -= 2; r4 = 0x3u; NZ(r4);
L_8067C30: cyc -= 2; r2 = 0x8110A5Eu;
L_8067C32: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8067C34: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8067C36: cyc -= 2; ADDS(r0, r0, r1);
L_8067C38: cyc -= 2; ADDS(r0, r0, r2);
L_8067C3A: cyc -= 2; r0 = ldr16(r0 + 0);
L_8067C3C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8067C3E: cyc -= 2; r14 = 0x8055C42u;
L_8067C40: cyc -= 2; { u32 t = r14 + 726; r14 = 0x8067C43u; pc = t & ~1u; goto out; }
L_8067C42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067C44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5170(void)
{
    REGS();
    switch (pc) {
    case 0x8067C48u: goto L_8067C48;
    case 0x8067C4Au: goto L_8067C4A;
    case 0x8067C4Cu: goto L_8067C4C;
    default: goto bad;
    }
L_8067C48: cyc -= 2; r1 = ldr32(r1 + 4);
L_8067C4A: cyc -= 2; w8(r0 + 10, r1);
L_8067C4C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8067C4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5171(void)
{
    REGS();
    switch (pc) {
    case 0x8067C50u: goto L_8067C50;
    case 0x8067C52u: goto L_8067C52;
    case 0x8067C54u: goto L_8067C54;
    case 0x8067C56u: goto L_8067C56;
    case 0x8067C58u: goto L_8067C58;
    case 0x8067C5Au: goto L_8067C5A;
    case 0x8067C5Cu: goto L_8067C5C;
    case 0x8067C5Eu: goto L_8067C5E;
    case 0x8067C60u: goto L_8067C60;
    case 0x8067C62u: goto L_8067C62;
    case 0x8067C64u: goto L_8067C64;
    case 0x8067C66u: goto L_8067C66;
    case 0x8067C68u: goto L_8067C68;
    case 0x8067C6Au: goto L_8067C6A;
    case 0x8067C6Cu: goto L_8067C6C;
    case 0x8067C6Eu: goto L_8067C6E;
    case 0x8067C70u: goto L_8067C70;
    case 0x8067C72u: goto L_8067C72;
    case 0x8067C74u: goto L_8067C74;
    case 0x8067C76u: goto L_8067C76;
    case 0x8067C78u: goto L_8067C78;
    case 0x8067C7Au: goto L_8067C7A;
    case 0x8067C7Cu: goto L_8067C7C;
    case 0x8067C7Eu: goto L_8067C7E;
    case 0x8067C80u: goto L_8067C80;
    case 0x8067C82u: goto L_8067C82;
    case 0x8067C84u: goto L_8067C84;
    case 0x8067C86u: goto L_8067C86;
    case 0x8067C88u: goto L_8067C88;
    case 0x8067C8Au: goto L_8067C8A;
    case 0x8067C8Cu: goto L_8067C8C;
    case 0x8067C8Eu: goto L_8067C8E;
    case 0x8067C90u: goto L_8067C90;
    case 0x8067C92u: goto L_8067C92;
    case 0x8067C94u: goto L_8067C94;
    case 0x8067C96u: goto L_8067C96;
    case 0x8067C98u: goto L_8067C98;
    case 0x8067C9Au: goto L_8067C9A;
    case 0x8067C9Cu: goto L_8067C9C;
    case 0x8067C9Eu: goto L_8067C9E;
    case 0x8067CA0u: goto L_8067CA0;
    case 0x8067CA2u: goto L_8067CA2;
    case 0x8067CA4u: goto L_8067CA4;
    case 0x8067CA6u: goto L_8067CA6;
    case 0x8067CA8u: goto L_8067CA8;
    case 0x8067CAAu: goto L_8067CAA;
    case 0x8067CACu: goto L_8067CAC;
    case 0x8067CAEu: goto L_8067CAE;
    case 0x8067CB0u: goto L_8067CB0;
    case 0x8067CB2u: goto L_8067CB2;
    case 0x8067CB4u: goto L_8067CB4;
    case 0x8067CB6u: goto L_8067CB6;
    case 0x8067CB8u: goto L_8067CB8;
    case 0x8067CBAu: goto L_8067CBA;
    case 0x8067CBCu: goto L_8067CBC;
    case 0x8067CBEu: goto L_8067CBE;
    case 0x8067CC0u: goto L_8067CC0;
    case 0x8067CC2u: goto L_8067CC2;
    case 0x8067CC4u: goto L_8067CC4;
    case 0x8067CC6u: goto L_8067CC6;
    case 0x8067CC8u: goto L_8067CC8;
    case 0x8067CCAu: goto L_8067CCA;
    case 0x8067CCCu: goto L_8067CCC;
    case 0x8067CCEu: goto L_8067CCE;
    case 0x8067CD0u: goto L_8067CD0;
    case 0x8067CD2u: goto L_8067CD2;
    case 0x8067CD4u: goto L_8067CD4;
    case 0x8067CD6u: goto L_8067CD6;
    case 0x8067CD8u: goto L_8067CD8;
    case 0x8067CDAu: goto L_8067CDA;
    case 0x8067CDCu: goto L_8067CDC;
    case 0x8067CDEu: goto L_8067CDE;
    default: goto bad;
    }
L_8067C50: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8067C52: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8067C54: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8067C56: cyc -= 2; r4 = rd8(r0 + 0);
L_8067C58: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8067C5A: cyc -= 2; SUBS(r0, 0u, r0);
L_8067C5C: cyc -= 2; r4 &= r0; NZ(r4);
L_8067C5E: cyc -= 2; r2 = rd8(r5 + 30);
L_8067C60: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067C62: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8067C64: cyc -= 2; r14 = 0x806EC68u;
L_8067C66: cyc -= 2; { u32 t = r14 + 3384; r14 = 0x8067C69u; pc = t & ~1u; goto out; }
L_8067C68: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8067C6A: cyc -= 2; r0 &= r4; NZ(r0);
L_8067C6C: cyc -= 2; CMP(r0, 0x0u);
L_8067C6E: cyc -= 2; if (fz) goto L_8067C96;
L_8067C70: cyc -= 2; r0 = 0xE1u; NZ(r0);
L_8067C72: cyc -= 2; SUBS(r0, 0u, r0);
L_8067C74: cyc -= 2; r4 &= r0; NZ(r4);
L_8067C76: cyc -= 2; ADDS(r2, r4, 0x4u);
L_8067C78: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067C7A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8067C7C: cyc -= 2; r14 = 0x806EC80u;
L_8067C7E: cyc -= 2; { u32 t = r14 + 3360; r14 = 0x8067C81u; pc = t & ~1u; goto out; }
L_8067C80: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067C82: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8067C84: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_8067C86: cyc -= 2; r14 = 0x806EC8Au;
L_8067C88: cyc -= 2; { u32 t = r14 + 3350; r14 = 0x8067C8Bu; pc = t & ~1u; goto out; }
L_8067C8A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067C8C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8067C8E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8067C90: cyc -= 2; r14 = 0x806EC94u;
L_8067C92: cyc -= 2; { u32 t = r14 + 3380; r14 = 0x8067C95u; pc = t & ~1u; goto out; }
L_8067C94: cyc -= 2; goto L_8067CD8;
L_8067C96: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8067C98: cyc -= 2; r0 &= r4; NZ(r0);
L_8067C9A: cyc -= 2; CMP(r0, 0x0u);
L_8067C9C: cyc -= 2; if (fz) goto L_8067CC4;
L_8067C9E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067CA0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8067CA2: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_8067CA4: cyc -= 2; r14 = 0x806ECA8u;
L_8067CA6: cyc -= 2; { u32 t = r14 + 3320; r14 = 0x8067CA9u; pc = t & ~1u; goto out; }
L_8067CA8: cyc -= 2; r0 = 0xE1u; NZ(r0);
L_8067CAA: cyc -= 2; SUBS(r0, 0u, r0);
L_8067CAC: cyc -= 2; r4 &= r0; NZ(r4);
L_8067CAE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067CB0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8067CB2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8067CB4: cyc -= 2; r14 = 0x806ECB8u;
L_8067CB6: cyc -= 2; { u32 t = r14 + 3304; r14 = 0x8067CB9u; pc = t & ~1u; goto out; }
L_8067CB8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067CBA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8067CBC: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8067CBE: cyc -= 2; r14 = 0x806ECC2u;
L_8067CC0: cyc -= 2; { u32 t = r14 + 3334; r14 = 0x8067CC3u; pc = t & ~1u; goto out; }
L_8067CC2: cyc -= 2; goto L_8067CD8;
L_8067CC4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067CC6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8067CC8: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_8067CCA: cyc -= 2; r14 = 0x806ECCEu;
L_8067CCC: cyc -= 2; { u32 t = r14 + 3282; r14 = 0x8067CCFu; pc = t & ~1u; goto out; }
L_8067CCE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067CD0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8067CD2: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_8067CD4: cyc -= 2; r14 = 0x806ECD8u;
L_8067CD6: cyc -= 2; { u32 t = r14 + 3272; r14 = 0x8067CD9u; pc = t & ~1u; goto out; }
L_8067CD8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067CDA: cyc -= 2; r14 = 0x806ECDEu;
L_8067CDC: cyc -= 2; { u32 t = r14 + 3438; r14 = 0x8067CDFu; pc = t & ~1u; goto out; }
L_8067CDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067CE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5172(void)
{
    REGS();
    switch (pc) {
    case 0x8067CE0u: goto L_8067CE0;
    case 0x8067CE2u: goto L_8067CE2;
    case 0x8067CE4u: goto L_8067CE4;
    case 0x8067CE6u: goto L_8067CE6;
    case 0x8067CE8u: goto L_8067CE8;
    case 0x8067CEAu: goto L_8067CEA;
    case 0x8067CECu: goto L_8067CEC;
    case 0x8067CEEu: goto L_8067CEE;
    case 0x8067CF0u: goto L_8067CF0;
    case 0x8067CF2u: goto L_8067CF2;
    case 0x8067CF4u: goto L_8067CF4;
    case 0x8067CF6u: goto L_8067CF6;
    case 0x8067CF8u: goto L_8067CF8;
    case 0x8067CFAu: goto L_8067CFA;
    case 0x8067CFCu: goto L_8067CFC;
    case 0x8067CFEu: goto L_8067CFE;
    case 0x8067D00u: goto L_8067D00;
    case 0x8067D02u: goto L_8067D02;
    case 0x8067D04u: goto L_8067D04;
    case 0x8067D06u: goto L_8067D06;
    case 0x8067D08u: goto L_8067D08;
    case 0x8067D0Au: goto L_8067D0A;
    case 0x8067D0Cu: goto L_8067D0C;
    case 0x8067D0Eu: goto L_8067D0E;
    case 0x8067D10u: goto L_8067D10;
    case 0x8067D12u: goto L_8067D12;
    default: goto bad;
    }
L_8067CE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8067CE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8067CE4: cyc -= 2; r0 = rd8(r4 + 12);
L_8067CE6: cyc -= 2; CMP(r0, 0x0u);
L_8067CE8: cyc -= 2; if (!fz) { pc = 0x8067D18u; goto out; }
L_8067CEA: cyc -= 2; r1 = 0x8110AA8u;
L_8067CEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067CEE: cyc -= 2; r14 = 0x806ECF2u;
L_8067CF0: cyc -= 2; { u32 t = r14 + 2874; r14 = 0x8067CF3u; pc = t & ~1u; goto out; }
L_8067CF2: cyc -= 2; CMP(r0, 0x0u);
L_8067CF4: cyc -= 2; if (fz) { pc = 0x8067D1Eu; goto out; }
L_8067CF6: cyc -= 2; r0 = rd8(r4 + 12);
L_8067CF8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8067CFA: cyc -= 2; w8(r4 + 12, r0);
L_8067CFC: cyc -= 2; r1 = rd8(r4 + 24);
L_8067CFE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8067D00: cyc -= 2; SUBS(r0, 0u, r0);
L_8067D02: cyc -= 2; r0 &= r1; NZ(r0);
L_8067D04: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8067D06: cyc -= 2; r0 |= r1; NZ(r0);
L_8067D08: cyc -= 2; w8(r4 + 24, r0);
L_8067D0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067D0C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8067D0E: cyc -= 2; r14 = 0x8003D12u;
L_8067D10: cyc -= 2; { u32 t = r14 + 1510; r14 = 0x8067D13u; pc = t & ~1u; goto out; }
L_8067D12: cyc -= 2; { pc = 0x8067D1Eu; goto out; }
    pc = 0x8067D14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5173(void)
{
    REGS();
    switch (pc) {
    case 0x8067D18u: goto L_8067D18;
    case 0x8067D1Au: goto L_8067D1A;
    case 0x8067D1Cu: goto L_8067D1C;
    case 0x8067D1Eu: goto L_8067D1E;
    case 0x8067D20u: goto L_8067D20;
    case 0x8067D22u: goto L_8067D22;
    case 0x8067D24u: goto L_8067D24;
    case 0x8067D26u: goto L_8067D26;
    case 0x8067D28u: goto L_8067D28;
    case 0x8067D2Au: goto L_8067D2A;
    case 0x8067D2Cu: goto L_8067D2C;
    case 0x8067D2Eu: goto L_8067D2E;
    case 0x8067D30u: goto L_8067D30;
    case 0x8067D32u: goto L_8067D32;
    case 0x8067D34u: goto L_8067D34;
    case 0x8067D36u: goto L_8067D36;
    case 0x8067D38u: goto L_8067D38;
    case 0x8067D3Au: goto L_8067D3A;
    case 0x8067D3Cu: goto L_8067D3C;
    case 0x8067D3Eu: goto L_8067D3E;
    case 0x8067D40u: goto L_8067D40;
    case 0x8067D42u: goto L_8067D42;
    case 0x8067D44u: goto L_8067D44;
    case 0x8067D46u: goto L_8067D46;
    case 0x8067D48u: goto L_8067D48;
    case 0x8067D4Au: goto L_8067D4A;
    case 0x8067D4Cu: goto L_8067D4C;
    case 0x8067D4Eu: goto L_8067D4E;
    case 0x8067D50u: goto L_8067D50;
    case 0x8067D52u: goto L_8067D52;
    case 0x8067D54u: goto L_8067D54;
    case 0x8067D56u: goto L_8067D56;
    case 0x8067D58u: goto L_8067D58;
    case 0x8067D5Au: goto L_8067D5A;
    case 0x8067D5Cu: goto L_8067D5C;
    case 0x8067D5Eu: goto L_8067D5E;
    case 0x8067D60u: goto L_8067D60;
    case 0x8067D62u: goto L_8067D62;
    case 0x8067D64u: goto L_8067D64;
    case 0x8067D66u: goto L_8067D66;
    case 0x8067D68u: goto L_8067D68;
    case 0x8067D6Au: goto L_8067D6A;
    case 0x8067D6Cu: goto L_8067D6C;
    case 0x8067D6Eu: goto L_8067D6E;
    case 0x8067D70u: goto L_8067D70;
    case 0x8067D72u: goto L_8067D72;
    case 0x8067D74u: goto L_8067D74;
    case 0x8067D76u: goto L_8067D76;
    case 0x8067D78u: goto L_8067D78;
    case 0x8067D7Au: goto L_8067D7A;
    case 0x8067D7Cu: goto L_8067D7C;
    case 0x8067D7Eu: goto L_8067D7E;
    case 0x8067D80u: goto L_8067D80;
    case 0x8067D82u: goto L_8067D82;
    case 0x8067D84u: goto L_8067D84;
    default: goto bad;
    }
L_8067D18: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067D1A: cyc -= 2; r14 = 0x8003D1Eu;
L_8067D1C: cyc -= 2; { u32 t = r14 + 1518; r14 = 0x8067D1Fu; pc = t & ~1u; goto out; }
L_8067D1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8067D20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8067D22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8067D24: cyc -= 2; r0 = rd8(r4 + 12);
L_8067D26: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8067D28: cyc -= 2; CMP(r2, 0x0u);
L_8067D2A: cyc -= 2; if (!fz) goto L_8067D64;
L_8067D2C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8067D2E: cyc -= 2; w8(r4 + 12, r0);
L_8067D30: cyc -= 2; r1 = rd8(r4 + 24);
L_8067D32: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8067D34: cyc -= 2; SUBS(r0, 0u, r0);
L_8067D36: cyc -= 2; r0 &= r1; NZ(r0);
L_8067D38: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8067D3A: cyc -= 2; r0 |= r1; NZ(r0);
L_8067D3C: cyc -= 2; w8(r4 + 24, r0);
L_8067D3E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8067D40: cyc -= 2; w8(r4 + 20, r0);
L_8067D42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067D44: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8067D46: cyc -= 2; w8(r0 + 0, r2);
L_8067D48: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8067D4A: cyc -= 2; w8(r0 + 0, r2);
L_8067D4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067D4E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8067D50: cyc -= 2; r14 = 0x805DD54u;
L_8067D52: cyc -= 2; { u32 t = r14 + 212; r14 = 0x8067D55u; pc = t & ~1u; goto out; }
L_8067D54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067D56: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8067D58: cyc -= 2; r14 = 0x8003D5Cu;
L_8067D5A: cyc -= 2; { u32 t = r14 + 1512; r14 = 0x8067D5Du; pc = t & ~1u; goto out; }
L_8067D5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067D5E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8067D60: cyc -= 2; r14 = 0x8067D64u;
L_8067D62: cyc -= 2; { u32 t = r14 + 600; r14 = 0x8067D65u; pc = t & ~1u; goto out; }
L_8067D64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067D66: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8067D68: cyc -= 2; r0 = rd8(r0 + 0);
L_8067D6A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8067D6C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8067D6E: cyc -= 2; CMP(r0, 0x0u);
L_8067D70: cyc -= 2; if (fz) goto L_8067D7A;
L_8067D72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8067D74: cyc -= 2; r14 = 0x8067D78u;
L_8067D76: cyc -= 2; { u32 t = r14 + 16; r14 = 0x8067D79u; pc = t & ~1u; goto out; }
L_8067D78: cyc -= 2; goto L_8067D84;
L_8067D7A: cyc -= 2; r1 = rd8(r4 + 24);
L_8067D7C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8067D7E: cyc -= 2; SUBS(r0, 0u, r0);
L_8067D80: cyc -= 2; r0 &= r1; NZ(r0);
L_8067D82: cyc -= 2; w8(r4 + 24, r0);
L_8067D84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067D86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5174(void)
{
    REGS();
    switch (pc) {
    case 0x8067D88u: goto L_8067D88;
    case 0x8067D8Au: goto L_8067D8A;
    case 0x8067D8Cu: goto L_8067D8C;
    case 0x8067D8Eu: goto L_8067D8E;
    case 0x8067D90u: goto L_8067D90;
    case 0x8067D92u: goto L_8067D92;
    case 0x8067D94u: goto L_8067D94;
    case 0x8067D96u: goto L_8067D96;
    case 0x8067D98u: goto L_8067D98;
    case 0x8067D9Au: goto L_8067D9A;
    case 0x8067D9Cu: goto L_8067D9C;
    case 0x8067D9Eu: goto L_8067D9E;
    case 0x8067DA0u: goto L_8067DA0;
    case 0x8067DA2u: goto L_8067DA2;
    case 0x8067DA4u: goto L_8067DA4;
    case 0x8067DA6u: goto L_8067DA6;
    case 0x8067DA8u: goto L_8067DA8;
    case 0x8067DAAu: goto L_8067DAA;
    case 0x8067DACu: goto L_8067DAC;
    case 0x8067DAEu: goto L_8067DAE;
    case 0x8067DB0u: goto L_8067DB0;
    case 0x8067DB2u: goto L_8067DB2;
    case 0x8067DB4u: goto L_8067DB4;
    case 0x8067DB6u: goto L_8067DB6;
    case 0x8067DB8u: goto L_8067DB8;
    case 0x8067DBAu: goto L_8067DBA;
    case 0x8067DBCu: goto L_8067DBC;
    case 0x8067DBEu: goto L_8067DBE;
    case 0x8067DC0u: goto L_8067DC0;
    case 0x8067DC2u: goto L_8067DC2;
    case 0x8067DC4u: goto L_8067DC4;
    case 0x8067DC6u: goto L_8067DC6;
    case 0x8067DC8u: goto L_8067DC8;
    case 0x8067DCAu: goto L_8067DCA;
    case 0x8067DCCu: goto L_8067DCC;
    case 0x8067DCEu: goto L_8067DCE;
    case 0x8067DD0u: goto L_8067DD0;
    case 0x8067DD2u: goto L_8067DD2;
    case 0x8067DD4u: goto L_8067DD4;
    case 0x8067DD6u: goto L_8067DD6;
    case 0x8067DD8u: goto L_8067DD8;
    case 0x8067DDAu: goto L_8067DDA;
    case 0x8067DDCu: goto L_8067DDC;
    case 0x8067DDEu: goto L_8067DDE;
    case 0x8067DE0u: goto L_8067DE0;
    case 0x8067DE2u: goto L_8067DE2;
    case 0x8067DE4u: goto L_8067DE4;
    case 0x8067DE6u: goto L_8067DE6;
    case 0x8067DE8u: goto L_8067DE8;
    case 0x8067DEAu: goto L_8067DEA;
    case 0x8067DECu: goto L_8067DEC;
    case 0x8067DEEu: goto L_8067DEE;
    case 0x8067DF0u: goto L_8067DF0;
    case 0x8067DF2u: goto L_8067DF2;
    case 0x8067DF4u: goto L_8067DF4;
    case 0x8067DF6u: goto L_8067DF6;
    case 0x8067DF8u: goto L_8067DF8;
    case 0x8067DFAu: goto L_8067DFA;
    case 0x8067DFCu: goto L_8067DFC;
    case 0x8067DFEu: goto L_8067DFE;
    case 0x8067E00u: goto L_8067E00;
    case 0x8067E02u: goto L_8067E02;
    case 0x8067E04u: goto L_8067E04;
    case 0x8067E06u: goto L_8067E06;
    case 0x8067E08u: goto L_8067E08;
    case 0x8067E0Au: goto L_8067E0A;
    case 0x8067E0Cu: goto L_8067E0C;
    case 0x8067E0Eu: goto L_8067E0E;
    case 0x8067E10u: goto L_8067E10;
    case 0x8067E12u: goto L_8067E12;
    case 0x8067E14u: goto L_8067E14;
    case 0x8067E16u: goto L_8067E16;
    case 0x8067E18u: goto L_8067E18;
    case 0x8067E1Au: goto L_8067E1A;
    case 0x8067E1Cu: goto L_8067E1C;
    case 0x8067E1Eu: goto L_8067E1E;
    case 0x8067E20u: goto L_8067E20;
    case 0x8067E22u: goto L_8067E22;
    case 0x8067E24u: goto L_8067E24;
    case 0x8067E26u: goto L_8067E26;
    case 0x8067E28u: goto L_8067E28;
    case 0x8067E2Au: goto L_8067E2A;
    case 0x8067E2Cu: goto L_8067E2C;
    case 0x8067E2Eu: goto L_8067E2E;
    case 0x8067E30u: goto L_8067E30;
    case 0x8067E32u: goto L_8067E32;
    case 0x8067E34u: goto L_8067E34;
    case 0x8067E36u: goto L_8067E36;
    case 0x8067E38u: goto L_8067E38;
    case 0x8067E3Au: goto L_8067E3A;
    case 0x8067E3Cu: goto L_8067E3C;
    case 0x8067E3Eu: goto L_8067E3E;
    case 0x8067E40u: goto L_8067E40;
    case 0x8067E42u: goto L_8067E42;
    case 0x8067E44u: goto L_8067E44;
    case 0x8067E46u: goto L_8067E46;
    case 0x8067E48u: goto L_8067E48;
    case 0x8067E4Au: goto L_8067E4A;
    case 0x8067E4Cu: goto L_8067E4C;
    case 0x8067E4Eu: goto L_8067E4E;
    case 0x8067E50u: goto L_8067E50;
    case 0x8067E52u: goto L_8067E52;
    case 0x8067E54u: goto L_8067E54;
    case 0x8067E56u: goto L_8067E56;
    case 0x8067E58u: goto L_8067E58;
    case 0x8067E5Au: goto L_8067E5A;
    case 0x8067E5Cu: goto L_8067E5C;
    case 0x8067E5Eu: goto L_8067E5E;
    case 0x8067E60u: goto L_8067E60;
    case 0x8067E62u: goto L_8067E62;
    case 0x8067E64u: goto L_8067E64;
    case 0x8067E66u: goto L_8067E66;
    case 0x8067E68u: goto L_8067E68;
    case 0x8067E6Au: goto L_8067E6A;
    case 0x8067E6Cu: goto L_8067E6C;
    case 0x8067E6Eu: goto L_8067E6E;
    case 0x8067E70u: goto L_8067E70;
    case 0x8067E72u: goto L_8067E72;
    case 0x8067E74u: goto L_8067E74;
    case 0x8067E76u: goto L_8067E76;
    case 0x8067E78u: goto L_8067E78;
    case 0x8067E7Au: goto L_8067E7A;
    case 0x8067E7Cu: goto L_8067E7C;
    case 0x8067E7Eu: goto L_8067E7E;
    case 0x8067E80u: goto L_8067E80;
    default: goto bad;
    }
L_8067D88: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8067D8A: cyc -= 2; r7 = r9;
L_8067D8C: cyc -= 2; r6 = r8_;
L_8067D8E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8067D90: cyc -= 2; r8_ = r0;
L_8067D92: cyc -= 2; r4 = 0x3001160u;
L_8067D94: cyc -= 2; r1 = ldr16(r4 + 46);
L_8067D96: cyc -= 2; r3 = 0xFFFF0000u;
L_8067D98: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8067D9A: cyc -= 2; r0 &= r6; NZ(r0);
L_8067D9C: cyc -= 2; r0 |= r1; NZ(r0);
L_8067D9E: cyc -= 2; r1 = ldr16(r4 + 50);
L_8067DA0: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8067DA2: cyc -= 2; r2 = 0xFFFFu;
L_8067DA4: cyc -= 2; r0 &= r2; NZ(r0);
L_8067DA6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8067DA8: cyc -= 2; r6 |= r1; NZ(r6);
L_8067DAA: cyc -= 2; r0 = ldr16(r4 + 54);
L_8067DAC: cyc -= 2; r3 &= r7; NZ(r3);
L_8067DAE: cyc -= 2; r3 |= r0; NZ(r3);
L_8067DB0: cyc -= 2; ADDS(r7, r3, 0x0u);
L_8067DB2: cyc -= 2; r0 = 0x3003F80u;
L_8067DB4: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8067DB6: cyc -= 2; r0 = rd8(r0 + 0);
L_8067DB8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8067DBA: cyc -= 2; r2 = 0xFF00FFFFu;
L_8067DBC: cyc -= 2; r2 &= r3; NZ(r2);
L_8067DBE: cyc -= 2; r2 |= r0; NZ(r2);
L_8067DC0: cyc -= 2; ADDS(r7, r2, 0x0u);
L_8067DC2: cyc -= 2; r1 = rd8(r4 + 20);
L_8067DC4: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8067DC6: cyc -= 2; r1 &= r0; NZ(r1);
L_8067DC8: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8067DCA: cyc -= 2; r0 = 0xC0FFFFFFu;
L_8067DCC: cyc -= 2; r0 &= r2; NZ(r0);
L_8067DCE: cyc -= 2; r0 |= r1; NZ(r0);
L_8067DD0: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8067DD2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8067DD4: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8067DD6: cyc -= 2; r1 = rd8(r1 + 0);
L_8067DD8: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8067DDA: cyc -= 2; r2 = 0x3FFFFFFFu;
L_8067DDC: cyc -= 2; r0 &= r2; NZ(r0);
L_8067DDE: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8067DE0: cyc -= 2; r7 |= r1; NZ(r7);
L_8067DE2: cyc -= 2; r0 = r8_;
L_8067DE4: cyc -= 2; r5 = ldr32(r0 + 100);
L_8067DE6: cyc -= 2; r1 = rd8(r5 + 6);
L_8067DE8: cyc -= 2; CMP(r1, 0xAu);
L_8067DEA: cyc -= 2; if (!fz) goto L_8067DF6;
L_8067DEC: cyc -= 2; { u32 v = r7; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8067DEE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8067DF0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8067DF2: cyc -= 2; CMP(r0, 0xAu);
L_8067DF4: cyc -= 2; if (!fz) goto L_8067E04;
L_8067DF6: cyc -= 2; CMP(r1, 0x16u);
L_8067DF8: cyc -= 2; if (!fz) goto L_8067E24;
L_8067DFA: cyc -= 2; { u32 v = r7; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8067DFC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8067DFE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8067E00: cyc -= 2; CMP(r0, 0x16u);
L_8067E02: cyc -= 2; if (fz) goto L_8067E24;
L_8067E04: cyc -= 2; r0 = ldr16(r4 + 46);
L_8067E06: cyc -= 2; r1 = r8_;
L_8067E08: cyc -= 2; w16(r1 + 46, r0);
L_8067E0A: cyc -= 2; r0 = ldr16(r4 + 50);
L_8067E0C: cyc -= 2; w16(r1 + 50, r0);
L_8067E0E: cyc -= 2; r1 = rd8(r1 + 24);
L_8067E10: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8067E12: cyc -= 2; SUBS(r0, 0u, r0);
L_8067E14: cyc -= 2; r0 &= r1; NZ(r0);
L_8067E16: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8067E18: cyc -= 2; r0 |= r1; NZ(r0);
L_8067E1A: cyc -= 2; r2 = r8_;
L_8067E1C: cyc -= 2; w8(r2 + 24, r0);
L_8067E1E: cyc -= 2; r0 = r8_;
L_8067E20: cyc -= 2; r14 = 0x8067E24u;
L_8067E22: cyc -= 2; { u32 t = r14 + 452; r14 = 0x8067E25u; pc = t & ~1u; goto out; }
L_8067E24: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8067E26: cyc -= 2; r9 = r3;
L_8067E28: cyc -= 2; r0 = ldr32(r5 + 0);
L_8067E2A: cyc -= 2; CMP(r6, r0);
L_8067E2C: cyc -= 2; if (!fz) goto L_8067E40;
L_8067E2E: cyc -= 2; r0 = ldr32(r5 + 4);
L_8067E30: cyc -= 2; CMP(r7, r0);
L_8067E32: cyc -= 2; if (!fz) goto L_8067E40;
L_8067E34: cyc -= 2; { u32 v = r7; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8067E36: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8067E38: cyc -= 2; CMP(r0, 0x16u);
L_8067E3A: cyc -= 2; if (fz) goto L_8067E40;
L_8067E3C: cyc -= 2; CMP(r0, 0xAu);
L_8067E3E: cyc -= 2; if (!fz) { pc = 0x8067EA0u; goto out; }
L_8067E40: cyc -= 2; r0 = r8_;
L_8067E42: cyc -= 2; r5 = ldr32(r0 + 100);
L_8067E44: cyc -= 2; ADDS(r5, r5, 0x90u);
L_8067E46: cyc -= 2; r4 = r8_;
L_8067E48: cyc -= 2; ADDS(r4, r4, 0x69u);
L_8067E4A: cyc -= 2; r3 = r8_;
L_8067E4C: cyc -= 2; ADDS(r3, r3, 0x38u);
L_8067E4E: cyc -= 2; r1 = 0x58u; NZ(r1);
L_8067E50: cyc -= 2; r1 = r1 + r8_;
L_8067E52: cyc -= 2; r12 = r1;
L_8067E54: cyc -= 2; r2 = 0x12u; NZ(r2);
L_8067E56: cyc -= 2; r0 = ldr32(r5 + 0);
L_8067E58: cyc -= 2; r1 = ldr32(r5 + 4);
L_8067E5A: cyc -= 2; w32(r5 + 8, r0);
L_8067E5C: cyc -= 2; w32(r5 + 12, r1);
L_8067E5E: cyc -= 2; SUBS(r5, r5, 0x8u);
L_8067E60: cyc -= 2; SUBS(r2, r2, 0x1u);
L_8067E62: cyc -= 2; CMP(r2, 0x0u);
L_8067E64: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8067E56u; goto out; } goto L_8067E56; }
L_8067E66: cyc -= 2; r2 = r8_;
L_8067E68: cyc -= 2; r5 = ldr32(r2 + 100);
L_8067E6A: cyc -= 2; w32(r5 + 0, r6);
L_8067E6C: cyc -= 2; w32(r5 + 4, r7);
L_8067E6E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8067E70: cyc -= 2; r9 = r0;
L_8067E72: cyc -= 2; r1 = rd8(r4 + 0);
L_8067E74: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8067E76: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8067E78: cyc -= 2; CMP(r0, 0x0u);
L_8067E7A: cyc -= 2; if (fz || fn != fv) { pc = 0x8067F18u; goto out; }
L_8067E7C: cyc -= 2; SUBS(r0, r1, 0x1u);
L_8067E7E: cyc -= 2; w8(r4 + 0, r0);
L_8067E80: cyc -= 2; { pc = 0x8067F18u; goto out; }
    pc = 0x8067E82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5175(void)
{
    REGS();
    switch (pc) {
    case 0x8067EA0u: goto L_8067EA0;
    case 0x8067EA2u: goto L_8067EA2;
    case 0x8067EA4u: goto L_8067EA4;
    case 0x8067EA6u: goto L_8067EA6;
    case 0x8067EA8u: goto L_8067EA8;
    case 0x8067EAAu: goto L_8067EAA;
    case 0x8067EACu: goto L_8067EAC;
    case 0x8067EAEu: goto L_8067EAE;
    case 0x8067EB0u: goto L_8067EB0;
    case 0x8067EB2u: goto L_8067EB2;
    case 0x8067EB4u: goto L_8067EB4;
    case 0x8067EB6u: goto L_8067EB6;
    case 0x8067EB8u: goto L_8067EB8;
    case 0x8067EBAu: goto L_8067EBA;
    case 0x8067EBCu: goto L_8067EBC;
    case 0x8067EBEu: goto L_8067EBE;
    case 0x8067EC0u: goto L_8067EC0;
    case 0x8067EC2u: goto L_8067EC2;
    case 0x8067EC4u: goto L_8067EC4;
    case 0x8067EC6u: goto L_8067EC6;
    case 0x8067EC8u: goto L_8067EC8;
    case 0x8067ECAu: goto L_8067ECA;
    case 0x8067ECCu: goto L_8067ECC;
    case 0x8067ECEu: goto L_8067ECE;
    case 0x8067ED0u: goto L_8067ED0;
    case 0x8067ED2u: goto L_8067ED2;
    case 0x8067ED4u: goto L_8067ED4;
    case 0x8067ED6u: goto L_8067ED6;
    case 0x8067ED8u: goto L_8067ED8;
    case 0x8067EDAu: goto L_8067EDA;
    case 0x8067EDCu: goto L_8067EDC;
    case 0x8067EDEu: goto L_8067EDE;
    case 0x8067EE0u: goto L_8067EE0;
    case 0x8067EE2u: goto L_8067EE2;
    case 0x8067EE4u: goto L_8067EE4;
    case 0x8067EE6u: goto L_8067EE6;
    case 0x8067EE8u: goto L_8067EE8;
    case 0x8067EEAu: goto L_8067EEA;
    case 0x8067EECu: goto L_8067EEC;
    case 0x8067EEEu: goto L_8067EEE;
    case 0x8067EF0u: goto L_8067EF0;
    case 0x8067EF2u: goto L_8067EF2;
    case 0x8067EF4u: goto L_8067EF4;
    case 0x8067EF6u: goto L_8067EF6;
    case 0x8067EF8u: goto L_8067EF8;
    case 0x8067EFAu: goto L_8067EFA;
    case 0x8067EFCu: goto L_8067EFC;
    case 0x8067EFEu: goto L_8067EFE;
    case 0x8067F00u: goto L_8067F00;
    case 0x8067F02u: goto L_8067F02;
    case 0x8067F04u: goto L_8067F04;
    case 0x8067F06u: goto L_8067F06;
    case 0x8067F08u: goto L_8067F08;
    case 0x8067F0Au: goto L_8067F0A;
    case 0x8067F0Cu: goto L_8067F0C;
    case 0x8067F0Eu: goto L_8067F0E;
    case 0x8067F10u: goto L_8067F10;
    case 0x8067F12u: goto L_8067F12;
    case 0x8067F14u: goto L_8067F14;
    case 0x8067F16u: goto L_8067F16;
    case 0x8067F18u: goto L_8067F18;
    case 0x8067F1Au: goto L_8067F1A;
    case 0x8067F1Cu: goto L_8067F1C;
    case 0x8067F1Eu: goto L_8067F1E;
    case 0x8067F20u: goto L_8067F20;
    case 0x8067F22u: goto L_8067F22;
    case 0x8067F24u: goto L_8067F24;
    case 0x8067F26u: goto L_8067F26;
    case 0x8067F28u: goto L_8067F28;
    case 0x8067F2Au: goto L_8067F2A;
    case 0x8067F2Cu: goto L_8067F2C;
    case 0x8067F2Eu: goto L_8067F2E;
    case 0x8067F30u: goto L_8067F30;
    case 0x8067F32u: goto L_8067F32;
    case 0x8067F34u: goto L_8067F34;
    case 0x8067F36u: goto L_8067F36;
    case 0x8067F38u: goto L_8067F38;
    case 0x8067F3Au: goto L_8067F3A;
    case 0x8067F3Cu: goto L_8067F3C;
    case 0x8067F3Eu: goto L_8067F3E;
    case 0x8067F40u: goto L_8067F40;
    case 0x8067F42u: goto L_8067F42;
    case 0x8067F44u: goto L_8067F44;
    case 0x8067F46u: goto L_8067F46;
    case 0x8067F48u: goto L_8067F48;
    case 0x8067F4Au: goto L_8067F4A;
    case 0x8067F4Cu: goto L_8067F4C;
    case 0x8067F4Eu: goto L_8067F4E;
    case 0x8067F50u: goto L_8067F50;
    case 0x8067F52u: goto L_8067F52;
    case 0x8067F54u: goto L_8067F54;
    case 0x8067F56u: goto L_8067F56;
    case 0x8067F58u: goto L_8067F58;
    case 0x8067F5Au: goto L_8067F5A;
    case 0x8067F5Cu: goto L_8067F5C;
    case 0x8067F5Eu: goto L_8067F5E;
    case 0x8067F60u: goto L_8067F60;
    case 0x8067F62u: goto L_8067F62;
    case 0x8067F64u: goto L_8067F64;
    case 0x8067F66u: goto L_8067F66;
    case 0x8067F68u: goto L_8067F68;
    case 0x8067F6Au: goto L_8067F6A;
    case 0x8067F6Cu: goto L_8067F6C;
    case 0x8067F6Eu: goto L_8067F6E;
    case 0x8067F70u: goto L_8067F70;
    case 0x8067F72u: goto L_8067F72;
    case 0x8067F74u: goto L_8067F74;
    case 0x8067F76u: goto L_8067F76;
    case 0x8067F78u: goto L_8067F78;
    case 0x8067F7Au: goto L_8067F7A;
    case 0x8067F7Cu: goto L_8067F7C;
    case 0x8067F7Eu: goto L_8067F7E;
    case 0x8067F80u: goto L_8067F80;
    case 0x8067F82u: goto L_8067F82;
    case 0x8067F84u: goto L_8067F84;
    case 0x8067F86u: goto L_8067F86;
    case 0x8067F88u: goto L_8067F88;
    default: goto bad;
    }
L_8067EA0: cyc -= 2; ADDS(r5, r5, 0x98u);
L_8067EA2: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8067EA4: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8067EA6: cyc -= 2; CMP(r0, 0x0u);
L_8067EA8: cyc -= 2; if (fn == fv) goto L_8067ED6;
L_8067EAA: cyc -= 2; r2 = r8_;
L_8067EAC: cyc -= 2; r5 = ldr32(r2 + 100);
L_8067EAE: cyc -= 2; ADDS(r5, r5, 0x90u);
L_8067EB0: cyc -= 2; r4 = r8_;
L_8067EB2: cyc -= 2; ADDS(r4, r4, 0x69u);
L_8067EB4: cyc -= 2; r3 = r8_;
L_8067EB6: cyc -= 2; ADDS(r3, r3, 0x38u);
L_8067EB8: cyc -= 2; r0 = 0x58u; NZ(r0);
L_8067EBA: cyc -= 2; r0 = r0 + r8_;
L_8067EBC: cyc -= 2; r12 = r0;
L_8067EBE: cyc -= 2; r2 = 0x12u; NZ(r2);
L_8067EC0: cyc -= 2; r0 = ldr32(r5 + 0);
L_8067EC2: cyc -= 2; r1 = ldr32(r5 + 4);
L_8067EC4: cyc -= 2; w32(r5 + 8, r0);
L_8067EC6: cyc -= 2; w32(r5 + 12, r1);
L_8067EC8: cyc -= 2; SUBS(r5, r5, 0x8u);
L_8067ECA: cyc -= 2; SUBS(r2, r2, 0x1u);
L_8067ECC: cyc -= 2; CMP(r2, 0x0u);
L_8067ECE: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8067EC0u; goto out; } goto L_8067EC0; }
L_8067ED0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8067ED2: cyc -= 2; r9 = r1;
L_8067ED4: cyc -= 2; goto L_8067F18;
L_8067ED6: cyc -= 2; r1 = 0x3001160u;
L_8067ED8: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8067EDA: cyc -= 2; r0 = ldrsh(r1 + r2);
L_8067EDC: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8067EDE: cyc -= 2; r1 = ldrsh(r1 + r3);
L_8067EE0: cyc -= 2; r2 = ldr16(r5 + 0);
L_8067EE2: cyc -= 2; r3 = ldr16(r5 + 2);
L_8067EE4: cyc -= 2; r14 = 0x8003EE8u;
L_8067EE6: cyc -= 2; { u32 t = r14 + 920; r14 = 0x8067EE9u; pc = t & ~1u; goto out; }
L_8067EE8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8067EEA: cyc -= 2; r4 = r8_;
L_8067EEC: cyc -= 2; ADDS(r4, r4, 0x69u);
L_8067EEE: cyc -= 2; r3 = r8_;
L_8067EF0: cyc -= 2; ADDS(r3, r3, 0x38u);
L_8067EF2: cyc -= 2; r1 = 0x58u; NZ(r1);
L_8067EF4: cyc -= 2; r1 = r1 + r8_;
L_8067EF6: cyc -= 2; r12 = r1;
L_8067EF8: cyc -= 2; CMP(r0, 0x18u);
L_8067EFA: cyc -= 2; if (fz || fn != fv) goto L_8067F18;
L_8067EFC: cyc -= 2; r2 = r8_;
L_8067EFE: cyc -= 2; r5 = ldr32(r2 + 100);
L_8067F00: cyc -= 2; ADDS(r5, r5, 0x90u);
L_8067F02: cyc -= 2; r2 = 0x12u; NZ(r2);
L_8067F04: cyc -= 2; r0 = ldr32(r5 + 0);
L_8067F06: cyc -= 2; r1 = ldr32(r5 + 4);
L_8067F08: cyc -= 2; w32(r5 + 8, r0);
L_8067F0A: cyc -= 2; w32(r5 + 12, r1);
L_8067F0C: cyc -= 2; SUBS(r5, r5, 0x8u);
L_8067F0E: cyc -= 2; SUBS(r2, r2, 0x1u);
L_8067F10: cyc -= 2; CMP(r2, 0x0u);
L_8067F12: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8067F04u; goto out; } goto L_8067F04; }
L_8067F14: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8067F16: cyc -= 2; r9 = r0;
L_8067F18: cyc -= 2; r1 = r8_;
L_8067F1A: cyc -= 2; r5 = ldr32(r1 + 100);
L_8067F1C: cyc -= 2; ADDS(r5, r5, 0x98u);
L_8067F1E: cyc -= 2; r0 = ldr16(r5 + 0);
L_8067F20: cyc -= 2; w16(r1 + 46, r0);
L_8067F22: cyc -= 2; r0 = ldr16(r5 + 2);
L_8067F24: cyc -= 2; w16(r1 + 50, r0);
L_8067F26: cyc -= 2; r0 = ldr16(r5 + 4);
L_8067F28: cyc -= 2; w16(r1 + 54, r0);
L_8067F2A: cyc -= 2; r0 = rd8(r5 + 7);
L_8067F2C: cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
L_8067F2E: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v >> 26; NZ(r0); }
L_8067F30: cyc -= 2; w8(r1 + 20, r0);
L_8067F32: cyc -= 2; r0 = rd8(r5 + 7);
L_8067F34: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8067F36: cyc -= 2; w8(r3 + 0, r0);
L_8067F38: cyc -= 2; r0 = rd8(r5 + 6);
L_8067F3A: cyc -= 2; CMP(r0, 0x16u);
L_8067F3C: cyc -= 2; if (fz) goto L_8067F42;
L_8067F3E: cyc -= 2; CMP(r0, 0xAu);
L_8067F40: cyc -= 2; if (!fz) goto L_8067F4E;
L_8067F42: cyc -= 2; r2 = r8_;
L_8067F44: cyc -= 2; r1 = rd8(r2 + 24);
L_8067F46: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8067F48: cyc -= 2; SUBS(r0, 0u, r0);
L_8067F4A: cyc -= 2; r0 &= r1; NZ(r0);
L_8067F4C: cyc -= 2; w8(r2 + 24, r0);
L_8067F4E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8067F50: cyc -= 2; r2 = rd8(r1 + 0);
L_8067F52: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8067F54: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8067F56: cyc -= 2; CMP(r0, 0x0u);
L_8067F58: cyc -= 2; if (fz || fn != fv) goto L_8067F5E;
L_8067F5A: cyc -= 2; SUBS(r0, r2, 0x1u);
L_8067F5C: cyc -= 2; w8(r1 + 0, r0);
L_8067F5E: cyc -= 2; r2 = r9;
L_8067F60: cyc -= 2; r3 = r8_;
L_8067F62: cyc -= 2; r0 = rd8(r3 + 20);
L_8067F64: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8067F66: cyc -= 2; r9 = r9 + r0;
L_8067F68: cyc -= 2; r0 = r12;
L_8067F6A: cyc -= 2; r0 = rd8(r0 + 0);
L_8067F6C: cyc -= 2; CMP(r9, r0);
L_8067F6E: cyc -= 2; if (fz) { pc = 0x8067F90u; goto out; }
L_8067F70: cyc -= 2; CMP(r2, 0x0u);
L_8067F72: cyc -= 2; if (!fz) goto L_8067F7C;
L_8067F74: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8067F76: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8067F78: cyc -= 2; CMP(r0, 0x0u);
L_8067F7A: cyc -= 2; if (!fz && fn == fv) { pc = 0x8067F90u; goto out; }
L_8067F7C: cyc -= 2; r0 = r8_;
L_8067F7E: cyc -= 2; r1 = r9;
L_8067F80: cyc -= 2; r14 = 0x8003F84u;
L_8067F82: cyc -= 2; { u32 t = r14 + 960; r14 = 0x8067F85u; pc = t & ~1u; goto out; }
L_8067F84: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8067F86: cyc -= 2; w8(r4 + 0, r0);
L_8067F88: cyc -= 2; { pc = 0x8067F96u; goto out; }
    pc = 0x8067F8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5176(void)
{
    REGS();
    switch (pc) {
    case 0x8067F90u: goto L_8067F90;
    case 0x8067F92u: goto L_8067F92;
    case 0x8067F94u: goto L_8067F94;
    case 0x8067F96u: goto L_8067F96;
    case 0x8067F98u: goto L_8067F98;
    case 0x8067F9Au: goto L_8067F9A;
    case 0x8067F9Cu: goto L_8067F9C;
    case 0x8067F9Eu: goto L_8067F9E;
    case 0x8067FA0u: goto L_8067FA0;
    case 0x8067FA2u: goto L_8067FA2;
    case 0x8067FA4u: goto L_8067FA4;
    case 0x8067FA6u: goto L_8067FA6;
    case 0x8067FA8u: goto L_8067FA8;
    case 0x8067FAAu: goto L_8067FAA;
    case 0x8067FACu: goto L_8067FAC;
    case 0x8067FAEu: goto L_8067FAE;
    case 0x8067FB0u: goto L_8067FB0;
    case 0x8067FB2u: goto L_8067FB2;
    case 0x8067FB4u: goto L_8067FB4;
    case 0x8067FB6u: goto L_8067FB6;
    case 0x8067FB8u: goto L_8067FB8;
    default: goto bad;
    }
L_8067F90: cyc -= 2; r0 = r8_;
L_8067F92: cyc -= 2; r14 = 0x8003F96u;
L_8067F94: cyc -= 2; { u32 t = r14 + 954; r14 = 0x8067F97u; pc = t & ~1u; goto out; }
L_8067F96: cyc -= 2; r0 = r8_;
L_8067F98: cyc -= 2; r14 = 0x8003F9Cu;
L_8067F9A: cyc -= 2; { u32 t = r14 + 1560; r14 = 0x8067F9Du; pc = t & ~1u; goto out; }
L_8067F9C: cyc -= 2; r1 = r8_;
L_8067F9E: cyc -= 2; r2 = 0x36u; NZ(r2);
L_8067FA0: cyc -= 2; r0 = ldrsh(r1 + r2);
L_8067FA2: cyc -= 2; CMP(r0, 0x0u);
L_8067FA4: cyc -= 2; if (fn == fv) goto L_8067FB2;
L_8067FA6: cyc -= 2; r2 = 0xCu; NZ(r2);
L_8067FA8: cyc -= 2; SUBS(r2, 0u, r2);
L_8067FAA: cyc -= 2; r0 = r8_;
L_8067FAC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8067FAE: cyc -= 2; r14 = 0x806EFB2u;
L_8067FB0: cyc -= 2; { u32 t = r14 + 738; r14 = 0x8067FB3u; pc = t & ~1u; goto out; }
L_8067FB2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8067FB4: cyc -= 2; r8_ = r3;
L_8067FB6: cyc -= 2; r9 = r4;
L_8067FB8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067FBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5177(void)
{
    REGS();
    switch (pc) {
    case 0x8067FBCu: goto L_8067FBC;
    case 0x8067FBEu: goto L_8067FBE;
    case 0x8067FC0u: goto L_8067FC0;
    case 0x8067FC2u: goto L_8067FC2;
    case 0x8067FC4u: goto L_8067FC4;
    case 0x8067FC6u: goto L_8067FC6;
    case 0x8067FC8u: goto L_8067FC8;
    case 0x8067FCAu: goto L_8067FCA;
    case 0x8067FCCu: goto L_8067FCC;
    case 0x8067FCEu: goto L_8067FCE;
    case 0x8067FD0u: goto L_8067FD0;
    case 0x8067FD2u: goto L_8067FD2;
    case 0x8067FD4u: goto L_8067FD4;
    case 0x8067FD6u: goto L_8067FD6;
    case 0x8067FD8u: goto L_8067FD8;
    case 0x8067FDAu: goto L_8067FDA;
    case 0x8067FDCu: goto L_8067FDC;
    case 0x8067FDEu: goto L_8067FDE;
    case 0x8067FE0u: goto L_8067FE0;
    case 0x8067FE2u: goto L_8067FE2;
    case 0x8067FE4u: goto L_8067FE4;
    default: goto bad;
    }
L_8067FBC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8067FBE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8067FC0: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8067FC2: cyc -= 2; r14 = 0x801CFC6u;
L_8067FC4: cyc -= 2; { u32 t = r14 + 2386; r14 = 0x8067FC7u; pc = t & ~1u; goto out; }
L_8067FC6: cyc -= 2; w32(r5 + 100, r0);
L_8067FC8: cyc -= 2; CMP(r0, 0x0u);
L_8067FCA: cyc -= 2; if (fz) goto L_8067FE4;
L_8067FCC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067FCE: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8067FD0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8067FD2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8067FD4: cyc -= 2; w8(r0 + 0, r1);
L_8067FD6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067FD8: cyc -= 2; r14 = 0x8077FDCu;
L_8067FDA: cyc -= 2; { u32 t = r14 + 816; r14 = 0x8067FDDu; pc = t & ~1u; goto out; }
L_8067FDC: cyc -= 2; w32(r5 + 72, r4);
L_8067FDE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8067FE0: cyc -= 2; r14 = 0x8067FE4u;
L_8067FE2: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8067FE5u; pc = t & ~1u; goto out; }
L_8067FE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8067FE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5178(void)
{
    REGS();
    switch (pc) {
    case 0x8067FE8u: goto L_8067FE8;
    case 0x8067FEAu: goto L_8067FEA;
    case 0x8067FECu: goto L_8067FEC;
    case 0x8067FEEu: goto L_8067FEE;
    case 0x8067FF0u: goto L_8067FF0;
    case 0x8067FF2u: goto L_8067FF2;
    case 0x8067FF4u: goto L_8067FF4;
    case 0x8067FF6u: goto L_8067FF6;
    case 0x8067FF8u: goto L_8067FF8;
    case 0x8067FFAu: goto L_8067FFA;
    case 0x8067FFCu: goto L_8067FFC;
    case 0x8067FFEu: goto L_8067FFE;
    case 0x8068000u: goto L_8068000;
    case 0x8068002u: goto L_8068002;
    case 0x8068004u: goto L_8068004;
    case 0x8068006u: goto L_8068006;
    case 0x8068008u: goto L_8068008;
    case 0x806800Au: goto L_806800A;
    case 0x806800Cu: goto L_806800C;
    case 0x806800Eu: goto L_806800E;
    case 0x8068010u: goto L_8068010;
    case 0x8068012u: goto L_8068012;
    case 0x8068014u: goto L_8068014;
    case 0x8068016u: goto L_8068016;
    case 0x8068018u: goto L_8068018;
    case 0x806801Au: goto L_806801A;
    case 0x806801Cu: goto L_806801C;
    case 0x806801Eu: goto L_806801E;
    case 0x8068020u: goto L_8068020;
    case 0x8068022u: goto L_8068022;
    case 0x8068024u: goto L_8068024;
    case 0x8068026u: goto L_8068026;
    case 0x8068028u: goto L_8068028;
    case 0x806802Au: goto L_806802A;
    case 0x806802Cu: goto L_806802C;
    case 0x806802Eu: goto L_806802E;
    case 0x8068030u: goto L_8068030;
    case 0x8068032u: goto L_8068032;
    case 0x8068034u: goto L_8068034;
    case 0x8068036u: goto L_8068036;
    case 0x8068038u: goto L_8068038;
    case 0x806803Au: goto L_806803A;
    case 0x806803Cu: goto L_806803C;
    case 0x806803Eu: goto L_806803E;
    case 0x8068040u: goto L_8068040;
    case 0x8068042u: goto L_8068042;
    case 0x8068044u: goto L_8068044;
    case 0x8068046u: goto L_8068046;
    case 0x8068048u: goto L_8068048;
    case 0x806804Au: goto L_806804A;
    case 0x806804Cu: goto L_806804C;
    case 0x806804Eu: goto L_806804E;
    case 0x8068050u: goto L_8068050;
    case 0x8068052u: goto L_8068052;
    case 0x8068054u: goto L_8068054;
    case 0x8068056u: goto L_8068056;
    case 0x8068058u: goto L_8068058;
    case 0x806805Au: goto L_806805A;
    case 0x806805Cu: goto L_806805C;
    case 0x806805Eu: goto L_806805E;
    case 0x8068060u: goto L_8068060;
    case 0x8068062u: goto L_8068062;
    case 0x8068064u: goto L_8068064;
    case 0x8068066u: goto L_8068066;
    case 0x8068068u: goto L_8068068;
    case 0x806806Au: goto L_806806A;
    case 0x806806Cu: goto L_806806C;
    case 0x806806Eu: goto L_806806E;
    case 0x8068070u: goto L_8068070;
    case 0x8068072u: goto L_8068072;
    case 0x8068074u: goto L_8068074;
    case 0x8068076u: goto L_8068076;
    case 0x8068078u: goto L_8068078;
    case 0x806807Au: goto L_806807A;
    case 0x806807Cu: goto L_806807C;
    case 0x806807Eu: goto L_806807E;
    case 0x8068080u: goto L_8068080;
    case 0x8068082u: goto L_8068082;
    case 0x8068084u: goto L_8068084;
    case 0x8068086u: goto L_8068086;
    case 0x8068088u: goto L_8068088;
    case 0x806808Au: goto L_806808A;
    case 0x806808Cu: goto L_806808C;
    case 0x806808Eu: goto L_806808E;
    case 0x8068090u: goto L_8068090;
    case 0x8068092u: goto L_8068092;
    case 0x8068094u: goto L_8068094;
    case 0x8068096u: goto L_8068096;
    case 0x8068098u: goto L_8068098;
    case 0x806809Au: goto L_806809A;
    case 0x806809Cu: goto L_806809C;
    case 0x806809Eu: goto L_806809E;
    case 0x80680A0u: goto L_80680A0;
    case 0x80680A2u: goto L_80680A2;
    case 0x80680A4u: goto L_80680A4;
    case 0x80680A6u: goto L_80680A6;
    case 0x80680A8u: goto L_80680A8;
    case 0x80680AAu: goto L_80680AA;
    case 0x80680ACu: goto L_80680AC;
    case 0x80680AEu: goto L_80680AE;
    case 0x80680B0u: goto L_80680B0;
    case 0x80680B2u: goto L_80680B2;
    case 0x80680B4u: goto L_80680B4;
    case 0x80680B6u: goto L_80680B6;
    case 0x80680B8u: goto L_80680B8;
    case 0x80680BAu: goto L_80680BA;
    case 0x80680BCu: goto L_80680BC;
    case 0x80680BEu: goto L_80680BE;
    case 0x80680C0u: goto L_80680C0;
    case 0x80680C2u: goto L_80680C2;
    case 0x80680C4u: goto L_80680C4;
    case 0x80680C6u: goto L_80680C6;
    case 0x80680C8u: goto L_80680C8;
    case 0x80680CAu: goto L_80680CA;
    case 0x80680CCu: goto L_80680CC;
    case 0x80680CEu: goto L_80680CE;
    case 0x80680D0u: goto L_80680D0;
    case 0x80680D2u: goto L_80680D2;
    default: goto bad;
    }
L_8067FE8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8067FEA: cyc -= 2; r7 = r10;
L_8067FEC: cyc -= 2; r6 = r9;
L_8067FEE: cyc -= 2; r5 = r8_;
L_8067FF0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8067FF2: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8067FF4: cyc -= 2; r4 = 0x3001160u;
L_8067FF6: cyc -= 2; r1 = ldr16(r4 + 46);
L_8067FF8: cyc -= 2; r3 = 0xFFFF0000u;
L_8067FFA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8067FFC: cyc -= 2; r0 &= r5; NZ(r0);
L_8067FFE: cyc -= 2; r0 |= r1; NZ(r0);
L_8068000: cyc -= 2; r1 = ldr16(r4 + 50);
L_8068002: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8068004: cyc -= 2; r2 = 0xFFFFu;
L_8068006: cyc -= 2; r0 &= r2; NZ(r0);
L_8068008: cyc -= 2; ADDS(r5, r0, 0x0u);
L_806800A: cyc -= 2; r5 |= r1; NZ(r5);
L_806800C: cyc -= 2; r0 = ldr16(r4 + 54);
L_806800E: cyc -= 2; r3 &= r6; NZ(r3);
L_8068010: cyc -= 2; r3 |= r0; NZ(r3);
L_8068012: cyc -= 2; r0 = 0x3003F80u;
L_8068014: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8068016: cyc -= 2; r0 = rd8(r0 + 0);
L_8068018: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806801A: cyc -= 2; r2 = 0xFF00FFFFu;
L_806801C: cyc -= 2; r2 &= r3; NZ(r2);
L_806801E: cyc -= 2; r2 |= r0; NZ(r2);
L_8068020: cyc -= 2; r1 = rd8(r4 + 20);
L_8068022: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8068024: cyc -= 2; r1 &= r0; NZ(r1);
L_8068026: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8068028: cyc -= 2; r0 = 0xC0FFFFFFu;
L_806802A: cyc -= 2; r0 &= r2; NZ(r0);
L_806802C: cyc -= 2; r0 |= r1; NZ(r0);
L_806802E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8068030: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8068032: cyc -= 2; r1 = rd8(r1 + 0);
L_8068034: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8068036: cyc -= 2; r2 = 0x3FFFFFFFu;
L_8068038: cyc -= 2; r0 &= r2; NZ(r0);
L_806803A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_806803C: cyc -= 2; r6 |= r1; NZ(r6);
L_806803E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8068040: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8068042: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8068044: cyc -= 2; r0 = ldrsh(r7 + r2);
L_8068046: cyc -= 2; SUBS(r1, r1, r0);
L_8068048: cyc -= 2; r10 = r1;
L_806804A: cyc -= 2; r0 = 0x32u; NZ(r0);
L_806804C: cyc -= 2; r1 = ldrsh(r4 + r0);
L_806804E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8068050: cyc -= 2; r0 = ldrsh(r7 + r2);
L_8068052: cyc -= 2; SUBS(r1, r1, r0);
L_8068054: cyc -= 2; r8_ = r1;
L_8068056: cyc -= 2; r1 = r10;
L_8068058: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806805A: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_806805C: cyc -= 2; r1 = 0x14u; NZ(r1);
L_806805E: cyc -= 2; r14 = 0x806F062u;
L_8068060: cyc -= 2; { u32 t = r14 + 994; r14 = 0x8068063u; pc = t & ~1u; goto out; }
L_8068062: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8068064: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8068066: cyc -= 2; r10 = r0;
L_8068068: cyc -= 2; r2 = r8_;
L_806806A: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_806806C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_806806E: cyc -= 2; r1 = 0x14u; NZ(r1);
L_8068070: cyc -= 2; r14 = 0x806F074u;
L_8068072: cyc -= 2; { u32 t = r14 + 976; r14 = 0x8068075u; pc = t & ~1u; goto out; }
L_8068074: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8068076: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8068078: cyc -= 2; r8_ = r0;
L_806807A: cyc -= 2; r3 = ldr32(r7 + 100);
L_806807C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806807E: cyc -= 2; r9 = r0;
L_8068080: cyc -= 2; r12 = r0;
L_8068082: cyc -= 2; r4 = 0x13u; NZ(r4);
L_8068084: cyc -= 2; r1 = r12;
L_8068086: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_8068088: cyc -= 2; SUBS(r0, r5, r0);
L_806808A: cyc -= 2; w16(r3 + 0, r0);
L_806808C: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_806808E: cyc -= 2; r2 = r9;
L_8068090: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r1 = (u32)((s32)v >> 8); NZ(r1); }
L_8068092: cyc -= 2; SUBS(r0, r0, r1);
L_8068094: cyc -= 2; w16(r3 + 2, r0);
L_8068096: cyc -= 2; w16(r3 + 4, r6);
L_8068098: cyc -= 2; { u32 v = r6; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_806809A: cyc -= 2; w8(r3 + 6, r0);
L_806809C: cyc -= 2; r0 = rd8(r7 + 20);
L_806809E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80680A0: cyc -= 2; r1 &= r0; NZ(r1);
L_80680A2: cyc -= 2; r2 = rd8(r3 + 7);
L_80680A4: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80680A6: cyc -= 2; SUBS(r0, 0u, r0);
L_80680A8: cyc -= 2; r0 &= r2; NZ(r0);
L_80680AA: cyc -= 2; r0 |= r1; NZ(r0);
L_80680AC: cyc -= 2; w8(r3 + 7, r0);
L_80680AE: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80680B0: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80680B2: cyc -= 2; r1 = rd8(r1 + 0);
L_80680B4: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80680B6: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80680B8: cyc -= 2; r0 &= r2; NZ(r0);
L_80680BA: cyc -= 2; r0 |= r1; NZ(r0);
L_80680BC: cyc -= 2; w8(r3 + 7, r0);
L_80680BE: cyc -= 2; ADDS(r3, r3, 0x8u);
L_80680C0: cyc -= 2; r9 = r9 + r8_;
L_80680C2: cyc -= 2; r12 = r12 + r10;
L_80680C4: cyc -= 2; SUBS(r4, r4, 0x1u);
L_80680C6: cyc -= 2; CMP(r4, 0x0u);
L_80680C8: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8068084u; goto out; } goto L_8068084; }
L_80680CA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80680CC: cyc -= 2; r8_ = r3;
L_80680CE: cyc -= 2; r9 = r4;
L_80680D0: cyc -= 2; r10 = r5;
L_80680D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80680D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5179(void)
{
    REGS();
    switch (pc) {
    case 0x80680F0u: goto L_80680F0;
    case 0x80680F2u: goto L_80680F2;
    case 0x80680F4u: goto L_80680F4;
    case 0x80680F6u: goto L_80680F6;
    case 0x80680F8u: goto L_80680F8;
    case 0x80680FAu: goto L_80680FA;
    case 0x80680FCu: goto L_80680FC;
    case 0x80680FEu: goto L_80680FE;
    case 0x8068100u: goto L_8068100;
    default: goto bad;
    }
L_80680F0: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80680F2: cyc -= 2; ADDS(r2, r2, 0x68u);
L_80680F4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80680F6: cyc -= 2; w8(r2 + 0, r0);
L_80680F8: cyc -= 2; r2 = rd8(r1 + 24);
L_80680FA: cyc -= 2; SUBS(r0, r0, 0x4u);
L_80680FC: cyc -= 2; r0 &= r2; NZ(r0);
L_80680FE: cyc -= 2; w8(r1 + 24, r0);
L_8068100: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8068102u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5180(void)
{
    REGS();
    switch (pc) {
    case 0x8068104u: goto L_8068104;
    case 0x8068106u: goto L_8068106;
    case 0x8068108u: goto L_8068108;
    case 0x806810Au: goto L_806810A;
    case 0x806810Cu: goto L_806810C;
    case 0x806810Eu: goto L_806810E;
    case 0x8068110u: goto L_8068110;
    case 0x8068112u: goto L_8068112;
    case 0x8068114u: goto L_8068114;
    case 0x8068116u: goto L_8068116;
    case 0x8068118u: goto L_8068118;
    case 0x806811Au: goto L_806811A;
    case 0x806811Cu: goto L_806811C;
    case 0x806811Eu: goto L_806811E;
    case 0x8068120u: goto L_8068120;
    case 0x8068122u: goto L_8068122;
    case 0x8068124u: goto L_8068124;
    case 0x8068126u: goto L_8068126;
    case 0x8068128u: goto L_8068128;
    case 0x806812Au: goto L_806812A;
    case 0x806812Cu: goto L_806812C;
    case 0x806812Eu: goto L_806812E;
    case 0x8068130u: goto L_8068130;
    default: goto bad;
    }
L_8068104: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068106: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8068108: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806810A: cyc -= 2; ADDS(r2, r2, 0x68u);
L_806810C: cyc -= 2; r3 = 0x1u; NZ(r3);
L_806810E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8068110: cyc -= 2; w8(r2 + 0, r1);
L_8068112: cyc -= 2; r2 = rd8(r4 + 24);
L_8068114: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8068116: cyc -= 2; r1 &= r2; NZ(r1);
L_8068118: cyc -= 2; r1 |= r3; NZ(r1);
L_806811A: cyc -= 2; w8(r4 + 24, r1);
L_806811C: cyc -= 2; r0 = rd8(r0 + 20);
L_806811E: cyc -= 2; w8(r4 + 20, r0);
L_8068120: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068122: cyc -= 2; r14 = 0x8067126u;
L_8068124: cyc -= 2; { u32 t = r14 + 3778; r14 = 0x8068127u; pc = t & ~1u; goto out; }
L_8068126: cyc -= 2; r1 = rd8(r4 + 20);
L_8068128: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_806812A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806812C: cyc -= 2; r14 = 0x8004130u;
L_806812E: cyc -= 2; { u32 t = r14 + 532; r14 = 0x8068131u; pc = t & ~1u; goto out; }
L_8068130: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068132u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5181(void)
{
    REGS();
    switch (pc) {
    case 0x8068134u: goto L_8068134;
    case 0x8068136u: goto L_8068136;
    case 0x8068138u: goto L_8068138;
    case 0x806813Au: goto L_806813A;
    case 0x806813Cu: goto L_806813C;
    case 0x806813Eu: goto L_806813E;
    case 0x8068140u: goto L_8068140;
    case 0x8068142u: goto L_8068142;
    case 0x8068144u: goto L_8068144;
    case 0x8068146u: goto L_8068146;
    case 0x8068148u: goto L_8068148;
    case 0x806814Au: goto L_806814A;
    case 0x806814Cu: goto L_806814C;
    case 0x806814Eu: goto L_806814E;
    case 0x8068150u: goto L_8068150;
    case 0x8068152u: goto L_8068152;
    case 0x8068154u: goto L_8068154;
    case 0x8068156u: goto L_8068156;
    case 0x8068158u: goto L_8068158;
    case 0x806815Au: goto L_806815A;
    case 0x806815Cu: goto L_806815C;
    case 0x806815Eu: goto L_806815E;
    case 0x8068160u: goto L_8068160;
    case 0x8068162u: goto L_8068162;
    case 0x8068164u: goto L_8068164;
    case 0x8068166u: goto L_8068166;
    case 0x8068168u: goto L_8068168;
    default: goto bad;
    }
L_8068134: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8068136: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8068138: cyc -= 2; r1 = ldr16(r0 + 50);
L_806813A: cyc -= 2; SUBS(r1, r1, 0x10u);
L_806813C: cyc -= 2; w16(r0 + 50, r1);
L_806813E: cyc -= 2; r14 = 0x8067142u;
L_8068140: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x8068143u; pc = t & ~1u; goto out; }
L_8068142: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8068144: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068146: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068148: cyc -= 2; r1 = rd8(r4 + 16);
L_806814A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806814C: cyc -= 2; r0 &= r1; NZ(r0);
L_806814E: cyc -= 2; CMP(r0, 0x0u);
L_8068150: cyc -= 2; if (!fz) { pc = 0x8068170u; goto out; }
L_8068152: cyc -= 2; r0 = 0x8110C80u;
L_8068154: cyc -= 2; r1 = rd8(r4 + 12);
L_8068156: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8068158: cyc -= 2; ADDS(r1, r1, r0);
L_806815A: cyc -= 2; r1 = ldr32(r1 + 0);
L_806815C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806815E: cyc -= 2; r14 = 0x8000162u;
L_8068160: cyc -= 2; { u32 t = r14 + 3546; r14 = 0x8068163u; pc = t & ~1u; goto out; }
L_8068162: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068164: cyc -= 2; r14 = 0x806E168u;
L_8068166: cyc -= 2; { u32 t = r14 + 1616; r14 = 0x8068169u; pc = t & ~1u; goto out; }
L_8068168: cyc -= 2; { pc = 0x8068176u; goto out; }
    pc = 0x806816Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5182(void)
{
    REGS();
    switch (pc) {
    case 0x8068170u: goto L_8068170;
    case 0x8068172u: goto L_8068172;
    case 0x8068174u: goto L_8068174;
    case 0x8068176u: goto L_8068176;
    case 0x8068178u: goto L_8068178;
    case 0x806817Au: goto L_806817A;
    case 0x806817Cu: goto L_806817C;
    case 0x806817Eu: goto L_806817E;
    case 0x8068180u: goto L_8068180;
    case 0x8068182u: goto L_8068182;
    case 0x8068184u: goto L_8068184;
    case 0x8068186u: goto L_8068186;
    case 0x8068188u: goto L_8068188;
    case 0x806818Au: goto L_806818A;
    case 0x806818Cu: goto L_806818C;
    case 0x806818Eu: goto L_806818E;
    case 0x8068190u: goto L_8068190;
    case 0x8068192u: goto L_8068192;
    case 0x8068194u: goto L_8068194;
    case 0x8068196u: goto L_8068196;
    case 0x8068198u: goto L_8068198;
    default: goto bad;
    }
L_8068170: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068172: cyc -= 2; r14 = 0x8068176u;
L_8068174: cyc -= 2; { u32 t = r14 + 122; r14 = 0x8068177u; pc = t & ~1u; goto out; }
L_8068176: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8068178: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806817A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_806817C: cyc -= 2; r1 = 0x8110C70u;
L_806817E: cyc -= 2; r14 = 0x806F182u;
L_8068180: cyc -= 2; { u32 t = r14 + 1706; r14 = 0x8068183u; pc = t & ~1u; goto out; }
L_8068182: cyc -= 2; CMP(r0, 0x0u);
L_8068184: cyc -= 2; if (fz) goto L_8068198;
L_8068186: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068188: cyc -= 2; w8(r4 + 12, r0);
L_806818A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806818C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806818E: cyc -= 2; r14 = 0x8004192u;
L_8068190: cyc -= 2; { u32 t = r14 + 358; r14 = 0x8068193u; pc = t & ~1u; goto out; }
L_8068192: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068194: cyc -= 2; r14 = 0x8078198u;
L_8068196: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8068199u; pc = t & ~1u; goto out; }
L_8068198: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806819Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5183(void)
{
    REGS();
    switch (pc) {
    case 0x80681A0u: goto L_80681A0;
    case 0x80681A2u: goto L_80681A2;
    case 0x80681A4u: goto L_80681A4;
    case 0x80681A6u: goto L_80681A6;
    case 0x80681A8u: goto L_80681A8;
    case 0x80681AAu: goto L_80681AA;
    case 0x80681ACu: goto L_80681AC;
    case 0x80681AEu: goto L_80681AE;
    case 0x80681B0u: goto L_80681B0;
    case 0x80681B2u: goto L_80681B2;
    case 0x80681B4u: goto L_80681B4;
    case 0x80681B6u: goto L_80681B6;
    case 0x80681B8u: goto L_80681B8;
    case 0x80681BAu: goto L_80681BA;
    case 0x80681BCu: goto L_80681BC;
    case 0x80681BEu: goto L_80681BE;
    case 0x80681C0u: goto L_80681C0;
    case 0x80681C2u: goto L_80681C2;
    case 0x80681C4u: goto L_80681C4;
    case 0x80681C6u: goto L_80681C6;
    case 0x80681C8u: goto L_80681C8;
    case 0x80681CAu: goto L_80681CA;
    case 0x80681CCu: goto L_80681CC;
    case 0x80681CEu: goto L_80681CE;
    case 0x80681D0u: goto L_80681D0;
    case 0x80681D2u: goto L_80681D2;
    case 0x80681D4u: goto L_80681D4;
    case 0x80681D6u: goto L_80681D6;
    case 0x80681D8u: goto L_80681D8;
    case 0x80681DAu: goto L_80681DA;
    case 0x80681DCu: goto L_80681DC;
    case 0x80681DEu: goto L_80681DE;
    case 0x80681E0u: goto L_80681E0;
    case 0x80681E2u: goto L_80681E2;
    case 0x80681E4u: goto L_80681E4;
    case 0x80681E6u: goto L_80681E6;
    case 0x80681E8u: goto L_80681E8;
    case 0x80681EAu: goto L_80681EA;
    case 0x80681ECu: goto L_80681EC;
    case 0x80681EEu: goto L_80681EE;
    default: goto bad;
    }
L_80681A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80681A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80681A4: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80681A6: cyc -= 2; r2 = 0x20u; NZ(r2);
L_80681A8: cyc -= 2; r14 = 0x806E1ACu;
L_80681AA: cyc -= 2; { u32 t = r14 + 1584; r14 = 0x80681ADu; pc = t & ~1u; goto out; }
L_80681AC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80681AE: cyc -= 2; CMP(r1, 0x0u);
L_80681B0: cyc -= 2; if (fn != fv) goto L_80681D2;
L_80681B2: cyc -= 2; r0 = rd8(r4 + 15);
L_80681B4: cyc -= 2; CMP(r0, 0x0u);
L_80681B6: cyc -= 2; if (!fz) goto L_80681CE;
L_80681B8: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80681BA: cyc -= 2; w8(r4 + 15, r0);
L_80681BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80681BE: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80681C0: cyc -= 2; r0 = rd8(r0 + 0);
L_80681C2: cyc -= 2; CMP(r0, r1);
L_80681C4: cyc -= 2; if (fz) goto L_80681D2;
L_80681C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80681C8: cyc -= 2; r14 = 0x80041CCu;
L_80681CA: cyc -= 2; { u32 t = r14 + 300; r14 = 0x80681CDu; pc = t & ~1u; goto out; }
L_80681CC: cyc -= 2; goto L_80681D2;
L_80681CE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80681D0: cyc -= 2; w8(r4 + 15, r0);
L_80681D2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80681D4: cyc -= 2; ADDS(r1, r1, 0x39u);
L_80681D6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80681D8: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80681DA: cyc -= 2; CMP(r0, 0x0u);
L_80681DC: cyc -= 2; if (fz) goto L_80681EE;
L_80681DE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80681E0: cyc -= 2; w8(r1 + 0, r0);
L_80681E2: cyc -= 2; r0 = rd8(r4 + 14);
L_80681E4: cyc -= 2; r1 = 0x90u; NZ(r1);
L_80681E6: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80681E8: cyc -= 2; ADDS(r0, r0, r1);
L_80681EA: cyc -= 2; r14 = 0x80551EEu;
L_80681EC: cyc -= 2; { u32 t = r14 + 3338; r14 = 0x80681EFu; pc = t & ~1u; goto out; }
L_80681EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80681F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5184(void)
{
    REGS();
    switch (pc) {
    case 0x80681F0u: goto L_80681F0;
    case 0x80681F2u: goto L_80681F2;
    case 0x80681F4u: goto L_80681F4;
    case 0x80681F6u: goto L_80681F6;
    case 0x80681F8u: goto L_80681F8;
    case 0x80681FAu: goto L_80681FA;
    case 0x80681FCu: goto L_80681FC;
    case 0x80681FEu: goto L_80681FE;
    case 0x8068200u: goto L_8068200;
    case 0x8068202u: goto L_8068202;
    case 0x8068204u: goto L_8068204;
    case 0x8068206u: goto L_8068206;
    case 0x8068208u: goto L_8068208;
    case 0x806820Au: goto L_806820A;
    case 0x806820Cu: goto L_806820C;
    case 0x806820Eu: goto L_806820E;
    case 0x8068210u: goto L_8068210;
    case 0x8068212u: goto L_8068212;
    case 0x8068214u: goto L_8068214;
    case 0x8068216u: goto L_8068216;
    case 0x8068218u: goto L_8068218;
    case 0x806821Au: goto L_806821A;
    case 0x806821Cu: goto L_806821C;
    case 0x806821Eu: goto L_806821E;
    case 0x8068220u: goto L_8068220;
    case 0x8068222u: goto L_8068222;
    case 0x8068224u: goto L_8068224;
    case 0x8068226u: goto L_8068226;
    case 0x8068228u: goto L_8068228;
    case 0x806822Au: goto L_806822A;
    case 0x806822Cu: goto L_806822C;
    case 0x806822Eu: goto L_806822E;
    case 0x8068230u: goto L_8068230;
    case 0x8068232u: goto L_8068232;
    case 0x8068234u: goto L_8068234;
    case 0x8068236u: goto L_8068236;
    case 0x8068238u: goto L_8068238;
    default: goto bad;
    }
L_80681F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80681F2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80681F4: cyc -= 2; r0 = rd8(r5 + 12);
L_80681F6: cyc -= 2; CMP(r0, 0x1u);
L_80681F8: cyc -= 2; if (fz) { pc = 0x8068240u; goto out; }
L_80681FA: cyc -= 2; CMP(r0, 0x1u);
L_80681FC: cyc -= 2; if (!fz && fn == fv) goto L_8068204;
L_80681FE: cyc -= 2; CMP(r0, 0x0u);
L_8068200: cyc -= 2; if (fz) goto L_806820A;
L_8068202: cyc -= 2; { pc = 0x806827Eu; goto out; }
L_8068204: cyc -= 2; CMP(r0, 0x2u);
L_8068206: cyc -= 2; if (fz) { pc = 0x8068270u; goto out; }
L_8068208: cyc -= 2; { pc = 0x806827Eu; goto out; }
L_806820A: cyc -= 2; r1 = 0x8110C70u;
L_806820C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806820E: cyc -= 2; r14 = 0x806F212u;
L_8068210: cyc -= 2; { u32 t = r14 + 1562; r14 = 0x8068213u; pc = t & ~1u; goto out; }
L_8068212: cyc -= 2; CMP(r0, 0x0u);
L_8068214: cyc -= 2; if (fz) { pc = 0x80682EAu; goto out; }
L_8068216: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8068218: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806821A: cyc -= 2; w8(r5 + 12, r0);
L_806821C: cyc -= 2; r1 = rd8(r5 + 24);
L_806821E: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8068220: cyc -= 2; r0 &= r1; NZ(r0);
L_8068222: cyc -= 2; r0 |= r2; NZ(r0);
L_8068224: cyc -= 2; w8(r5 + 24, r0);
L_8068226: cyc -= 2; r0 = rd8(r5 + 10);
L_8068228: cyc -= 2; w8(r5 + 20, r0);
L_806822A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806822C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_806822E: cyc -= 2; r14 = 0x805D232u;
L_8068230: cyc -= 2; { u32 t = r14 + 3062; r14 = 0x8068233u; pc = t & ~1u; goto out; }
L_8068232: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068234: cyc -= 2; r14 = 0x807D238u;
L_8068236: cyc -= 2; { u32 t = r14 + 1340; r14 = 0x8068239u; pc = t & ~1u; goto out; }
L_8068238: cyc -= 2; { pc = 0x806827Eu; goto out; }
    pc = 0x806823Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5185(void)
{
    REGS();
    switch (pc) {
    case 0x8068240u: goto L_8068240;
    case 0x8068242u: goto L_8068242;
    case 0x8068244u: goto L_8068244;
    case 0x8068246u: goto L_8068246;
    case 0x8068248u: goto L_8068248;
    case 0x806824Au: goto L_806824A;
    case 0x806824Cu: goto L_806824C;
    case 0x806824Eu: goto L_806824E;
    case 0x8068250u: goto L_8068250;
    case 0x8068252u: goto L_8068252;
    case 0x8068254u: goto L_8068254;
    case 0x8068256u: goto L_8068256;
    case 0x8068258u: goto L_8068258;
    case 0x806825Au: goto L_806825A;
    case 0x806825Cu: goto L_806825C;
    case 0x806825Eu: goto L_806825E;
    case 0x8068260u: goto L_8068260;
    case 0x8068262u: goto L_8068262;
    case 0x8068264u: goto L_8068264;
    case 0x8068266u: goto L_8068266;
    case 0x8068268u: goto L_8068268;
    case 0x806826Au: goto L_806826A;
    case 0x806826Cu: goto L_806826C;
    case 0x806826Eu: goto L_806826E;
    case 0x8068270u: goto L_8068270;
    case 0x8068272u: goto L_8068272;
    case 0x8068274u: goto L_8068274;
    case 0x8068276u: goto L_8068276;
    case 0x8068278u: goto L_8068278;
    case 0x806827Au: goto L_806827A;
    case 0x806827Cu: goto L_806827C;
    case 0x806827Eu: goto L_806827E;
    case 0x8068280u: goto L_8068280;
    case 0x8068282u: goto L_8068282;
    case 0x8068284u: goto L_8068284;
    case 0x8068286u: goto L_8068286;
    case 0x8068288u: goto L_8068288;
    case 0x806828Au: goto L_806828A;
    case 0x806828Cu: goto L_806828C;
    case 0x806828Eu: goto L_806828E;
    case 0x8068290u: goto L_8068290;
    case 0x8068292u: goto L_8068292;
    case 0x8068294u: goto L_8068294;
    case 0x8068296u: goto L_8068296;
    case 0x8068298u: goto L_8068298;
    case 0x806829Au: goto L_806829A;
    case 0x806829Cu: goto L_806829C;
    case 0x806829Eu: goto L_806829E;
    case 0x80682A0u: goto L_80682A0;
    case 0x80682A2u: goto L_80682A2;
    case 0x80682A4u: goto L_80682A4;
    case 0x80682A6u: goto L_80682A6;
    case 0x80682A8u: goto L_80682A8;
    case 0x80682AAu: goto L_80682AA;
    case 0x80682ACu: goto L_80682AC;
    case 0x80682AEu: goto L_80682AE;
    case 0x80682B0u: goto L_80682B0;
    case 0x80682B2u: goto L_80682B2;
    default: goto bad;
    }
L_8068240: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8068242: cyc -= 2; ADDS(r2, r2, 0x39u);
L_8068244: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8068246: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8068248: cyc -= 2; CMP(r1, 0x2u);
L_806824A: cyc -= 2; if (!fz) goto L_806825A;
L_806824C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806824E: cyc -= 2; w8(r5 + 12, r1);
L_8068250: cyc -= 2; w8(r2 + 0, r0);
L_8068252: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068254: cyc -= 2; r14 = 0x806E258u;
L_8068256: cyc -= 2; { u32 t = r14 + 2304; r14 = 0x8068259u; pc = t & ~1u; goto out; }
L_8068258: cyc -= 2; goto L_806827E;
L_806825A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806825C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_806825E: cyc -= 2; r14 = 0x807D262u;
L_8068260: cyc -= 2; { u32 t = r14 + 1390; r14 = 0x8068263u; pc = t & ~1u; goto out; }
L_8068262: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068264: cyc -= 2; r14 = 0x807D268u;
L_8068266: cyc -= 2; { u32 t = r14 + 1440; r14 = 0x8068269u; pc = t & ~1u; goto out; }
L_8068268: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806826A: cyc -= 2; r14 = 0x800426Eu;
L_806826C: cyc -= 2; { u32 t = r14 + 158; r14 = 0x806826Fu; pc = t & ~1u; goto out; }
L_806826E: cyc -= 2; goto L_806827E;
L_8068270: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068272: cyc -= 2; r14 = 0x806E276u;
L_8068274: cyc -= 2; { u32 t = r14 + 2322; r14 = 0x8068277u; pc = t & ~1u; goto out; }
L_8068276: cyc -= 2; CMP(r0, 0x0u);
L_8068278: cyc -= 2; if (fz) goto L_806827E;
L_806827A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806827C: cyc -= 2; w8(r5 + 12, r0);
L_806827E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8068280: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_8068282: cyc -= 2; r1 = rd8(r2 + 0);
L_8068284: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8068286: cyc -= 2; r0 &= r1; NZ(r0);
L_8068288: cyc -= 2; CMP(r0, 0x0u);
L_806828A: cyc -= 2; if (fz) { pc = 0x80682EAu; goto out; }
L_806828C: cyc -= 2; r0 = 0xBFu; NZ(r0);
L_806828E: cyc -= 2; r0 &= r1; NZ(r0);
L_8068290: cyc -= 2; w8(r2 + 0, r0);
L_8068292: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068294: cyc -= 2; r14 = 0x8003298u;
L_8068296: cyc -= 2; { u32 t = r14 + 3752; r14 = 0x8068299u; pc = t & ~1u; goto out; }
L_8068298: cyc -= 2; CMP(r0, 0x0u);
L_806829A: cyc -= 2; if (!fz) { pc = 0x80682B8u; goto out; }
L_806829C: cyc -= 2; r4 = 0x8110C8Eu;
L_806829E: cyc -= 2; r14 = 0x80002A2u;
L_80682A0: cyc -= 2; { u32 t = r14 + 3062; r14 = 0x80682A3u; pc = t & ~1u; goto out; }
L_80682A2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80682A4: cyc -= 2; r14 = 0x80002A8u;
L_80682A6: cyc -= 2; { u32 t = r14 + 3208; r14 = 0x80682A9u; pc = t & ~1u; goto out; }
L_80682A8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80682AA: cyc -= 2; ADDS(r0, r0, r4);
L_80682AC: cyc -= 2; r0 = ldr16(r0 + 0);
L_80682AE: cyc -= 2; r14 = 0x80A22B2u;
L_80682B0: cyc -= 2; { u32 t = r14 + 1998; r14 = 0x80682B3u; pc = t & ~1u; goto out; }
L_80682B2: cyc -= 2; { pc = 0x80682CEu; goto out; }
    pc = 0x80682B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5186(void)
{
    REGS();
    switch (pc) {
    case 0x80682B8u: goto L_80682B8;
    case 0x80682BAu: goto L_80682BA;
    case 0x80682BCu: goto L_80682BC;
    case 0x80682BEu: goto L_80682BE;
    case 0x80682C0u: goto L_80682C0;
    case 0x80682C2u: goto L_80682C2;
    case 0x80682C4u: goto L_80682C4;
    case 0x80682C6u: goto L_80682C6;
    case 0x80682C8u: goto L_80682C8;
    case 0x80682CAu: goto L_80682CA;
    case 0x80682CCu: goto L_80682CC;
    case 0x80682CEu: goto L_80682CE;
    case 0x80682D0u: goto L_80682D0;
    case 0x80682D2u: goto L_80682D2;
    case 0x80682D4u: goto L_80682D4;
    case 0x80682D6u: goto L_80682D6;
    case 0x80682D8u: goto L_80682D8;
    case 0x80682DAu: goto L_80682DA;
    case 0x80682DCu: goto L_80682DC;
    case 0x80682DEu: goto L_80682DE;
    case 0x80682E0u: goto L_80682E0;
    case 0x80682E2u: goto L_80682E2;
    case 0x80682E4u: goto L_80682E4;
    case 0x80682E6u: goto L_80682E6;
    case 0x80682E8u: goto L_80682E8;
    case 0x80682EAu: goto L_80682EA;
    default: goto bad;
    }
L_80682B8: cyc -= 2; r4 = 0x8110C88u;
L_80682BA: cyc -= 2; r14 = 0x80002BEu;
L_80682BC: cyc -= 2; { u32 t = r14 + 3034; r14 = 0x80682BFu; pc = t & ~1u; goto out; }
L_80682BE: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80682C0: cyc -= 2; r14 = 0x80002C4u;
L_80682C2: cyc -= 2; { u32 t = r14 + 3180; r14 = 0x80682C5u; pc = t & ~1u; goto out; }
L_80682C4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80682C6: cyc -= 2; ADDS(r0, r0, r4);
L_80682C8: cyc -= 2; r0 = ldr16(r0 + 0);
L_80682CA: cyc -= 2; r14 = 0x80042CEu;
L_80682CC: cyc -= 2; { u32 t = r14 + 594; r14 = 0x80682CFu; pc = t & ~1u; goto out; }
L_80682CE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80682D0: cyc -= 2; r1 = 0x3Du; NZ(r1);
L_80682D2: cyc -= 2; r2 = 0x20u; NZ(r2);
L_80682D4: cyc -= 2; r14 = 0x80A12D8u;
L_80682D6: cyc -= 2; { u32 t = r14 + 3824; r14 = 0x80682D9u; pc = t & ~1u; goto out; }
L_80682D8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80682DA: cyc -= 2; CMP(r1, 0x0u);
L_80682DC: cyc -= 2; if (fz) goto L_80682EA;
L_80682DE: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_80682E0: cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = v << 13; NZ(r2); }
L_80682E2: cyc -= 2; r3 = 0xFFF60000u;
L_80682E4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80682E6: cyc -= 2; r14 = 0x806F2EAu;
L_80682E8: cyc -= 2; { u32 t = r14 + 414; r14 = 0x80682EBu; pc = t & ~1u; goto out; }
L_80682EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80682ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5187(void)
{
    REGS();
    switch (pc) {
    case 0x80682F4u: goto L_80682F4;
    case 0x80682F6u: goto L_80682F6;
    case 0x80682F8u: goto L_80682F8;
    case 0x80682FAu: goto L_80682FA;
    case 0x80682FCu: goto L_80682FC;
    case 0x80682FEu: goto L_80682FE;
    case 0x8068300u: goto L_8068300;
    case 0x8068302u: goto L_8068302;
    case 0x8068304u: goto L_8068304;
    case 0x8068306u: goto L_8068306;
    case 0x8068308u: goto L_8068308;
    case 0x806830Au: goto L_806830A;
    case 0x806830Cu: goto L_806830C;
    case 0x806830Eu: goto L_806830E;
    case 0x8068310u: goto L_8068310;
    case 0x8068312u: goto L_8068312;
    case 0x8068314u: goto L_8068314;
    case 0x8068316u: goto L_8068316;
    case 0x8068318u: goto L_8068318;
    case 0x806831Au: goto L_806831A;
    case 0x806831Cu: goto L_806831C;
    case 0x806831Eu: goto L_806831E;
    case 0x8068320u: goto L_8068320;
    case 0x8068322u: goto L_8068322;
    case 0x8068324u: goto L_8068324;
    case 0x8068326u: goto L_8068326;
    case 0x8068328u: goto L_8068328;
    case 0x806832Au: goto L_806832A;
    case 0x806832Cu: goto L_806832C;
    case 0x806832Eu: goto L_806832E;
    case 0x8068330u: goto L_8068330;
    case 0x8068332u: goto L_8068332;
    case 0x8068334u: goto L_8068334;
    case 0x8068336u: goto L_8068336;
    case 0x8068338u: goto L_8068338;
    case 0x806833Au: goto L_806833A;
    case 0x806833Cu: goto L_806833C;
    case 0x806833Eu: goto L_806833E;
    case 0x8068340u: goto L_8068340;
    case 0x8068342u: goto L_8068342;
    case 0x8068344u: goto L_8068344;
    case 0x8068346u: goto L_8068346;
    case 0x8068348u: goto L_8068348;
    case 0x806834Au: goto L_806834A;
    case 0x806834Cu: goto L_806834C;
    case 0x806834Eu: goto L_806834E;
    case 0x8068350u: goto L_8068350;
    case 0x8068352u: goto L_8068352;
    case 0x8068354u: goto L_8068354;
    case 0x8068356u: goto L_8068356;
    case 0x8068358u: goto L_8068358;
    case 0x806835Au: goto L_806835A;
    case 0x806835Cu: goto L_806835C;
    case 0x806835Eu: goto L_806835E;
    case 0x8068360u: goto L_8068360;
    case 0x8068362u: goto L_8068362;
    case 0x8068364u: goto L_8068364;
    case 0x8068366u: goto L_8068366;
    case 0x8068368u: goto L_8068368;
    case 0x806836Au: goto L_806836A;
    case 0x806836Cu: goto L_806836C;
    case 0x806836Eu: goto L_806836E;
    case 0x8068370u: goto L_8068370;
    case 0x8068372u: goto L_8068372;
    case 0x8068374u: goto L_8068374;
    case 0x8068376u: goto L_8068376;
    case 0x8068378u: goto L_8068378;
    case 0x806837Au: goto L_806837A;
    case 0x806837Cu: goto L_806837C;
    default: goto bad;
    }
L_80682F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80682F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80682F8: cyc -= 2; r14 = 0x801E2FCu;
L_80682FA: cyc -= 2; { u32 t = r14 + 1696; r14 = 0x80682FDu; pc = t & ~1u; goto out; }
L_80682FC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80682FE: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8068300: cyc -= 2; w8(r1 + 0, r0);
L_8068302: cyc -= 2; r1 = rd8(r1 + 0);
L_8068304: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068306: cyc -= 2; r14 = 0x807730Au;
L_8068308: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x806830Bu; pc = t & ~1u; goto out; }
L_806830A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806830C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_806830E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8068310: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8068312: cyc -= 2; r4 = rd8(r0 + 0);
L_8068314: cyc -= 2; r0 = 0xC1u; NZ(r0);
L_8068316: cyc -= 2; SUBS(r0, 0u, r0);
L_8068318: cyc -= 2; r4 &= r0; NZ(r4);
L_806831A: cyc -= 2; r2 = rd8(r5 + 30);
L_806831C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806831E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8068320: cyc -= 2; r14 = 0x806F324u;
L_8068322: cyc -= 2; { u32 t = r14 + 1660; r14 = 0x8068325u; pc = t & ~1u; goto out; }
L_8068324: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8068326: cyc -= 2; r0 &= r4; NZ(r0);
L_8068328: cyc -= 2; CMP(r0, 0x0u);
L_806832A: cyc -= 2; if (fz) goto L_8068352;
L_806832C: cyc -= 2; r0 = 0xE1u; NZ(r0);
L_806832E: cyc -= 2; SUBS(r0, 0u, r0);
L_8068330: cyc -= 2; r4 &= r0; NZ(r4);
L_8068332: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068334: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8068336: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8068338: cyc -= 2; r14 = 0x806F33Cu;
L_806833A: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x806833Du; pc = t & ~1u; goto out; }
L_806833C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806833E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8068340: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_8068342: cyc -= 2; r14 = 0x806F346u;
L_8068344: cyc -= 2; { u32 t = r14 + 1626; r14 = 0x8068347u; pc = t & ~1u; goto out; }
L_8068346: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068348: cyc -= 2; r1 = 0x1u; NZ(r1);
L_806834A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_806834C: cyc -= 2; r14 = 0x806F350u;
L_806834E: cyc -= 2; { u32 t = r14 + 1656; r14 = 0x8068351u; pc = t & ~1u; goto out; }
L_8068350: cyc -= 2; goto L_8068376;
L_8068352: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068354: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8068356: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_8068358: cyc -= 2; r14 = 0x806F35Cu;
L_806835A: cyc -= 2; { u32 t = r14 + 1604; r14 = 0x806835Du; pc = t & ~1u; goto out; }
L_806835C: cyc -= 2; r0 = 0xE1u; NZ(r0);
L_806835E: cyc -= 2; SUBS(r0, 0u, r0);
L_8068360: cyc -= 2; r4 &= r0; NZ(r4);
L_8068362: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068364: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8068366: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8068368: cyc -= 2; r14 = 0x806F36Cu;
L_806836A: cyc -= 2; { u32 t = r14 + 1588; r14 = 0x806836Du; pc = t & ~1u; goto out; }
L_806836C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_806836E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8068370: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8068372: cyc -= 2; r14 = 0x806F376u;
L_8068374: cyc -= 2; { u32 t = r14 + 1698; r14 = 0x8068377u; pc = t & ~1u; goto out; }
L_8068376: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8068378: cyc -= 2; r14 = 0x806F37Cu;
L_806837A: cyc -= 2; { u32 t = r14 + 1744; r14 = 0x806837Du; pc = t & ~1u; goto out; }
L_806837C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806837Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5188(void)
{
    REGS();
    switch (pc) {
    case 0x8068380u: goto L_8068380;
    case 0x8068382u: goto L_8068382;
    case 0x8068384u: goto L_8068384;
    case 0x8068386u: goto L_8068386;
    case 0x8068388u: goto L_8068388;
    case 0x806838Au: goto L_806838A;
    case 0x806838Cu: goto L_806838C;
    case 0x806838Eu: goto L_806838E;
    case 0x8068390u: goto L_8068390;
    case 0x8068392u: goto L_8068392;
    case 0x8068394u: goto L_8068394;
    case 0x8068396u: goto L_8068396;
    case 0x8068398u: goto L_8068398;
    case 0x806839Au: goto L_806839A;
    case 0x806839Cu: goto L_806839C;
    case 0x806839Eu: goto L_806839E;
    case 0x80683A0u: goto L_80683A0;
    case 0x80683A2u: goto L_80683A2;
    case 0x80683A4u: goto L_80683A4;
    case 0x80683A6u: goto L_80683A6;
    case 0x80683A8u: goto L_80683A8;
    case 0x80683AAu: goto L_80683AA;
    case 0x80683ACu: goto L_80683AC;
    case 0x80683AEu: goto L_80683AE;
    case 0x80683B0u: goto L_80683B0;
    case 0x80683B2u: goto L_80683B2;
    case 0x80683B4u: goto L_80683B4;
    case 0x80683B6u: goto L_80683B6;
    case 0x80683B8u: goto L_80683B8;
    case 0x80683BAu: goto L_80683BA;
    case 0x80683BCu: goto L_80683BC;
    case 0x80683BEu: goto L_80683BE;
    case 0x80683C0u: goto L_80683C0;
    case 0x80683C2u: goto L_80683C2;
    case 0x80683C4u: goto L_80683C4;
    case 0x80683C6u: goto L_80683C6;
    case 0x80683C8u: goto L_80683C8;
    case 0x80683CAu: goto L_80683CA;
    case 0x80683CCu: goto L_80683CC;
    case 0x80683CEu: goto L_80683CE;
    case 0x80683D0u: goto L_80683D0;
    default: goto bad;
    }
L_8068380: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068382: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068384: cyc -= 2; r0 = rd8(r4 + 14);
L_8068386: cyc -= 2; CMP(r0, 0x0u);
L_8068388: cyc -= 2; if (fz) goto L_8068390;
L_806838A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_806838C: cyc -= 2; w8(r4 + 14, r0);
L_806838E: cyc -= 2; goto L_80683D0;
L_8068390: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8068392: cyc -= 2; w8(r4 + 14, r0);
L_8068394: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068396: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8068398: cyc -= 2; r1 = rd8(r0 + 0);
L_806839A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_806839C: cyc -= 2; r0 &= r1; NZ(r0);
L_806839E: cyc -= 2; CMP(r0, 0x0u);
L_80683A0: cyc -= 2; if (fz) goto L_80683D0;
L_80683A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80683A4: cyc -= 2; r1 = 0x30u; NZ(r1);
L_80683A6: cyc -= 2; r2 = 0x30u; NZ(r2);
L_80683A8: cyc -= 2; r14 = 0x806E3ACu;
L_80683AA: cyc -= 2; { u32 t = r14 + 1132; r14 = 0x80683ADu; pc = t & ~1u; goto out; }
L_80683AC: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80683AE: cyc -= 2; CMP(r2, 0x0u);
L_80683B0: cyc -= 2; if (fn == fv) goto L_80683B4;
L_80683B2: cyc -= 2; r2 = 0x10u; NZ(r2);
L_80683B4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80683B6: cyc -= 2; r14 = 0x806E3BAu;
L_80683B8: cyc -= 2; { u32 t = r14 + 3114; r14 = 0x80683BBu; pc = t & ~1u; goto out; }
L_80683BA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80683BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80683BE: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80683C0: cyc -= 2; r1 = rd8(r0 + 0);
L_80683C2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80683C4: cyc -= 2; SUBS(r0, 0u, r0);
L_80683C6: cyc -= 2; r1 &= r0; NZ(r1);
L_80683C8: cyc -= 2; ADDS(r1, r1, r2);
L_80683CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80683CC: cyc -= 2; r14 = 0x80033D0u;
L_80683CE: cyc -= 2; { u32 t = r14 + 3880; r14 = 0x80683D1u; pc = t & ~1u; goto out; }
L_80683D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80683D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5189(void)
{
    REGS();
    switch (pc) {
    case 0x80683D4u: goto L_80683D4;
    case 0x80683D6u: goto L_80683D6;
    case 0x80683D8u: goto L_80683D8;
    case 0x80683DAu: goto L_80683DA;
    case 0x80683DCu: goto L_80683DC;
    case 0x80683DEu: goto L_80683DE;
    case 0x80683E0u: goto L_80683E0;
    case 0x80683E2u: goto L_80683E2;
    case 0x80683E4u: goto L_80683E4;
    case 0x80683E6u: goto L_80683E6;
    case 0x80683E8u: goto L_80683E8;
    default: goto bad;
    }
L_80683D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80683D6: cyc -= 2; r0 = 0x35u; NZ(r0);
L_80683D8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80683DA: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80683DC: cyc -= 2; r14 = 0x80A73E0u;
L_80683DE: cyc -= 2; { u32 t = r14 + 48; r14 = 0x80683E1u; pc = t & ~1u; goto out; }
L_80683E0: cyc -= 2; r0 = 0x35u; NZ(r0);
L_80683E2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80683E4: cyc -= 2; r14 = 0x807C3E8u;
L_80683E6: cyc -= 2; { u32 t = r14 + 220; r14 = 0x80683E9u; pc = t & ~1u; goto out; }
L_80683E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80683EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5190(void)
{
    REGS();
    switch (pc) {
    case 0x80683ECu: goto L_80683EC;
    case 0x80683EEu: goto L_80683EE;
    case 0x80683F0u: goto L_80683F0;
    case 0x80683F2u: goto L_80683F2;
    case 0x80683F4u: goto L_80683F4;
    case 0x80683F6u: goto L_80683F6;
    case 0x80683F8u: goto L_80683F8;
    case 0x80683FAu: goto L_80683FA;
    case 0x80683FCu: goto L_80683FC;
    case 0x80683FEu: goto L_80683FE;
    case 0x8068400u: goto L_8068400;
    case 0x8068402u: goto L_8068402;
    case 0x8068404u: goto L_8068404;
    case 0x8068406u: goto L_8068406;
    case 0x8068408u: goto L_8068408;
    case 0x806840Au: goto L_806840A;
    case 0x806840Cu: goto L_806840C;
    case 0x806840Eu: goto L_806840E;
    case 0x8068410u: goto L_8068410;
    case 0x8068412u: goto L_8068412;
    case 0x8068414u: goto L_8068414;
    case 0x8068416u: goto L_8068416;
    case 0x8068418u: goto L_8068418;
    case 0x806841Au: goto L_806841A;
    case 0x806841Cu: goto L_806841C;
    case 0x806841Eu: goto L_806841E;
    default: goto bad;
    }
L_80683EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80683EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80683F0: cyc -= 2; r0 = rd8(r4 + 12);
L_80683F2: cyc -= 2; CMP(r0, 0x0u);
L_80683F4: cyc -= 2; if (!fz) { pc = 0x8068424u; goto out; }
L_80683F6: cyc -= 2; r1 = 0x8110C70u;
L_80683F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80683FA: cyc -= 2; r14 = 0x806F3FEu;
L_80683FC: cyc -= 2; { u32 t = r14 + 1070; r14 = 0x80683FFu; pc = t & ~1u; goto out; }
L_80683FE: cyc -= 2; CMP(r0, 0x0u);
L_8068400: cyc -= 2; if (fz) { pc = 0x806842Au; goto out; }
L_8068402: cyc -= 2; r0 = rd8(r4 + 12);
L_8068404: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8068406: cyc -= 2; w8(r4 + 12, r0);
L_8068408: cyc -= 2; r1 = rd8(r4 + 24);
L_806840A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_806840C: cyc -= 2; SUBS(r0, 0u, r0);
L_806840E: cyc -= 2; r0 &= r1; NZ(r0);
L_8068410: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8068412: cyc -= 2; r0 |= r1; NZ(r0);
L_8068414: cyc -= 2; w8(r4 + 24, r0);
L_8068416: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068418: cyc -= 2; r1 = 0x6u; NZ(r1);
L_806841A: cyc -= 2; r14 = 0x800341Eu;
L_806841C: cyc -= 2; { u32 t = r14 + 3802; r14 = 0x806841Fu; pc = t & ~1u; goto out; }
L_806841E: cyc -= 2; { pc = 0x806842Au; goto out; }
    pc = 0x8068420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5191(void)
{
    REGS();
    switch (pc) {
    case 0x8068424u: goto L_8068424;
    case 0x8068426u: goto L_8068426;
    case 0x8068428u: goto L_8068428;
    case 0x806842Au: goto L_806842A;
    case 0x806842Cu: goto L_806842C;
    default: goto bad;
    }
L_8068424: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068426: cyc -= 2; r14 = 0x800342Au;
L_8068428: cyc -= 2; { u32 t = r14 + 3810; r14 = 0x806842Bu; pc = t & ~1u; goto out; }
L_806842A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806842C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806842Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5192(void)
{
    REGS();
    switch (pc) {
    case 0x8068430u: goto L_8068430;
    case 0x8068432u: goto L_8068432;
    case 0x8068434u: goto L_8068434;
    case 0x8068436u: goto L_8068436;
    case 0x8068438u: goto L_8068438;
    case 0x806843Au: goto L_806843A;
    case 0x806843Cu: goto L_806843C;
    case 0x806843Eu: goto L_806843E;
    case 0x8068440u: goto L_8068440;
    case 0x8068442u: goto L_8068442;
    case 0x8068444u: goto L_8068444;
    case 0x8068446u: goto L_8068446;
    case 0x8068448u: goto L_8068448;
    case 0x806844Au: goto L_806844A;
    case 0x806844Cu: goto L_806844C;
    case 0x806844Eu: goto L_806844E;
    default: goto bad;
    }
L_8068430: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8068432: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068434: cyc -= 2; r1 = rd8(r4 + 16);
L_8068436: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8068438: cyc -= 2; r0 &= r1; NZ(r0);
L_806843A: cyc -= 2; CMP(r0, 0x0u);
L_806843C: cyc -= 2; if (fz) { pc = 0x8068454u; goto out; }
L_806843E: cyc -= 2; r0 = 0x8110D20u;
L_8068440: cyc -= 2; r1 = rd8(r4 + 12);
L_8068442: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8068444: cyc -= 2; ADDS(r1, r1, r0);
L_8068446: cyc -= 2; r1 = ldr32(r1 + 0);
L_8068448: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806844A: cyc -= 2; r14 = 0x800044Eu;
L_806844C: cyc -= 2; { u32 t = r14 + 2798; r14 = 0x806844Fu; pc = t & ~1u; goto out; }
L_806844E: cyc -= 2; { pc = 0x806846Au; goto out; }
    pc = 0x8068450u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5193(void)
{
    REGS();
    switch (pc) {
    case 0x8068454u: goto L_8068454;
    case 0x8068456u: goto L_8068456;
    case 0x8068458u: goto L_8068458;
    case 0x806845Au: goto L_806845A;
    case 0x806845Cu: goto L_806845C;
    case 0x806845Eu: goto L_806845E;
    case 0x8068460u: goto L_8068460;
    case 0x8068462u: goto L_8068462;
    case 0x8068464u: goto L_8068464;
    case 0x8068466u: goto L_8068466;
    case 0x8068468u: goto L_8068468;
    case 0x806846Au: goto L_806846A;
    case 0x806846Cu: goto L_806846C;
    case 0x806846Eu: goto L_806846E;
    case 0x8068470u: goto L_8068470;
    case 0x8068472u: goto L_8068472;
    case 0x8068474u: goto L_8068474;
    case 0x8068476u: goto L_8068476;
    case 0x8068478u: goto L_8068478;
    case 0x806847Au: goto L_806847A;
    case 0x806847Cu: goto L_806847C;
    case 0x806847Eu: goto L_806847E;
    case 0x8068480u: goto L_8068480;
    case 0x8068482u: goto L_8068482;
    case 0x8068484u: goto L_8068484;
    case 0x8068486u: goto L_8068486;
    default: goto bad;
    }
L_8068454: cyc -= 2; r0 = 0x8110D10u;
L_8068456: cyc -= 2; r1 = rd8(r4 + 12);
L_8068458: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_806845A: cyc -= 2; ADDS(r1, r1, r0);
L_806845C: cyc -= 2; r1 = ldr32(r1 + 0);
L_806845E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068460: cyc -= 2; r14 = 0x8000464u;
L_8068462: cyc -= 2; { u32 t = r14 + 2776; r14 = 0x8068465u; pc = t & ~1u; goto out; }
L_8068464: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068466: cyc -= 2; r14 = 0x806E46Au;
L_8068468: cyc -= 2; { u32 t = r14 + 846; r14 = 0x806846Bu; pc = t & ~1u; goto out; }
L_806846A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_806846C: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_806846E: cyc -= 2; r1 = rd8(r2 + 0);
L_8068470: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8068472: cyc -= 2; r0 &= r1; NZ(r0);
L_8068474: cyc -= 2; CMP(r0, 0x0u);
L_8068476: cyc -= 2; if (fz) goto L_8068486;
L_8068478: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_806847A: cyc -= 2; r0 &= r1; NZ(r0);
L_806847C: cyc -= 2; w8(r2 + 0, r0);
L_806847E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8068480: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8068482: cyc -= 2; r14 = 0x8068486u;
L_8068484: cyc -= 2; { u32 t = r14 + 470; r14 = 0x8068487u; pc = t & ~1u; goto out; }
L_8068486: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068488u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5194(void)
{
    REGS();
    switch (pc) {
    case 0x806848Cu: goto L_806848C;
    case 0x806848Eu: goto L_806848E;
    case 0x8068490u: goto L_8068490;
    case 0x8068492u: goto L_8068492;
    case 0x8068494u: goto L_8068494;
    case 0x8068496u: goto L_8068496;
    case 0x8068498u: goto L_8068498;
    case 0x806849Au: goto L_806849A;
    case 0x806849Cu: goto L_806849C;
    case 0x806849Eu: goto L_806849E;
    case 0x80684A0u: goto L_80684A0;
    case 0x80684A2u: goto L_80684A2;
    default: goto bad;
    }
L_806848C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806848E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8068490: cyc -= 2; r0 = rd8(r4 + 10);
L_8068492: cyc -= 2; w8(r4 + 11, r0);
L_8068494: cyc -= 2; r0 = 0x30010A0u;
L_8068496: cyc -= 2; ADDS(r0, r0, 0x2Cu);
L_8068498: cyc -= 2; r0 = rd8(r0 + 0);
L_806849A: cyc -= 2; CMP(r0, 0x0u);
L_806849C: cyc -= 2; if (fz) { pc = 0x80684A8u; goto out; }
L_806849E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80684A0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80684A2: cyc -= 2; { pc = 0x80684B2u; goto out; }
    pc = 0x80684A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5195(void)
{
    REGS();
    switch (pc) {
    case 0x80684A8u: goto L_80684A8;
    case 0x80684AAu: goto L_80684AA;
    case 0x80684ACu: goto L_80684AC;
    case 0x80684AEu: goto L_80684AE;
    case 0x80684B0u: goto L_80684B0;
    case 0x80684B2u: goto L_80684B2;
    case 0x80684B4u: goto L_80684B4;
    case 0x80684B6u: goto L_80684B6;
    case 0x80684B8u: goto L_80684B8;
    case 0x80684BAu: goto L_80684BA;
    case 0x80684BCu: goto L_80684BC;
    case 0x80684BEu: goto L_80684BE;
    case 0x80684C0u: goto L_80684C0;
    case 0x80684C2u: goto L_80684C2;
    case 0x80684C4u: goto L_80684C4;
    case 0x80684C6u: goto L_80684C6;
    case 0x80684C8u: goto L_80684C8;
    case 0x80684CAu: goto L_80684CA;
    case 0x80684CCu: goto L_80684CC;
    case 0x80684CEu: goto L_80684CE;
    case 0x80684D0u: goto L_80684D0;
    case 0x80684D2u: goto L_80684D2;
    case 0x80684D4u: goto L_80684D4;
    case 0x80684D6u: goto L_80684D6;
    case 0x80684D8u: goto L_80684D8;
    case 0x80684DAu: goto L_80684DA;
    case 0x80684DCu: goto L_80684DC;
    case 0x80684DEu: goto L_80684DE;
    case 0x80684E0u: goto L_80684E0;
    case 0x80684E2u: goto L_80684E2;
    case 0x80684E4u: goto L_80684E4;
    case 0x80684E6u: goto L_80684E6;
    case 0x80684E8u: goto L_80684E8;
    case 0x80684EAu: goto L_80684EA;
    case 0x80684ECu: goto L_80684EC;
    case 0x80684EEu: goto L_80684EE;
    case 0x80684F0u: goto L_80684F0;
    case 0x80684F2u: goto L_80684F2;
    case 0x80684F4u: goto L_80684F4;
    case 0x80684F6u: goto L_80684F6;
    case 0x80684F8u: goto L_80684F8;
    case 0x80684FAu: goto L_80684FA;
    case 0x80684FCu: goto L_80684FC;
    case 0x80684FEu: goto L_80684FE;
    case 0x8068500u: goto L_8068500;
    case 0x8068502u: goto L_8068502;
    case 0x8068504u: goto L_8068504;
    case 0x8068506u: goto L_8068506;
    case 0x8068508u: goto L_8068508;
    case 0x806850Au: goto L_806850A;
    case 0x806850Cu: goto L_806850C;
    case 0x806850Eu: goto L_806850E;
    case 0x8068510u: goto L_8068510;
    case 0x8068512u: goto L_8068512;
    default: goto bad;
    }
L_80684A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80684AA: cyc -= 2; r14 = 0x80774AEu;
L_80684AC: cyc -= 2; { u32 t = r14 + 3318; r14 = 0x80684AFu; pc = t & ~1u; goto out; }
L_80684AE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80684B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80684B2: cyc -= 2; w8(r4 + 12, r0);
L_80684B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80684B6: cyc -= 2; r14 = 0x80034BAu;
L_80684B8: cyc -= 2; { u32 t = r14 + 3646; r14 = 0x80684BBu; pc = t & ~1u; goto out; }
L_80684BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80684BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80684BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80684C0: cyc -= 2; r1 = 0x28u; NZ(r1);
L_80684C2: cyc -= 2; r2 = 0x28u; NZ(r2);
L_80684C4: cyc -= 2; r14 = 0x806E4C8u;
L_80684C6: cyc -= 2; { u32 t = r14 + 788; r14 = 0x80684C9u; pc = t & ~1u; goto out; }
L_80684C8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80684CA: cyc -= 2; CMP(r1, 0x0u);
L_80684CC: cyc -= 2; if (fn == fv) goto L_80684D2;
L_80684CE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80684D0: cyc -= 2; goto L_80684E8;
L_80684D2: cyc -= 2; r0 = rd8(r4 + 15);
L_80684D4: cyc -= 2; CMP(r0, 0x0u);
L_80684D6: cyc -= 2; if (!fz) goto L_80684DE;
L_80684D8: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80684DA: cyc -= 2; w8(r4 + 15, r0);
L_80684DC: cyc -= 2; goto L_80684E8;
L_80684DE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80684E0: cyc -= 2; w8(r4 + 15, r0);
L_80684E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80684E4: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80684E6: cyc -= 2; r1 = rd8(r0 + 0);
L_80684E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80684EA: cyc -= 2; r14 = 0x806E4EEu;
L_80684EC: cyc -= 2; { u32 t = r14 + 1482; r14 = 0x80684EFu; pc = t & ~1u; goto out; }
L_80684EE: cyc -= 2; CMP(r0, 0x0u);
L_80684F0: cyc -= 2; if (!fz) goto L_80684F8;
L_80684F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80684F4: cyc -= 2; r14 = 0x80034F8u;
L_80684F6: cyc -= 2; { u32 t = r14 + 3604; r14 = 0x80684F9u; pc = t & ~1u; goto out; }
L_80684F8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80684FA: cyc -= 2; ADDS(r1, r1, 0x39u);
L_80684FC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80684FE: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8068500: cyc -= 2; CMP(r0, 0x0u);
L_8068502: cyc -= 2; if (fz) goto L_8068512;
L_8068504: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8068506: cyc -= 2; w8(r1 + 0, r0);
L_8068508: cyc -= 2; r0 = 0x2u; NZ(r0);
L_806850A: cyc -= 2; w8(r4 + 12, r0);
L_806850C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806850E: cyc -= 2; r14 = 0x8055512u;
L_8068510: cyc -= 2; { u32 t = r14 + 2534; r14 = 0x8068513u; pc = t & ~1u; goto out; }
L_8068512: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068514u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5196(void)
{
    REGS();
    switch (pc) {
    case 0x8068514u: goto L_8068514;
    case 0x8068516u: goto L_8068516;
    case 0x8068518u: goto L_8068518;
    case 0x806851Au: goto L_806851A;
    case 0x806851Cu: goto L_806851C;
    case 0x806851Eu: goto L_806851E;
    case 0x8068520u: goto L_8068520;
    case 0x8068522u: goto L_8068522;
    case 0x8068524u: goto L_8068524;
    case 0x8068526u: goto L_8068526;
    case 0x8068528u: goto L_8068528;
    case 0x806852Au: goto L_806852A;
    case 0x806852Cu: goto L_806852C;
    case 0x806852Eu: goto L_806852E;
    case 0x8068530u: goto L_8068530;
    case 0x8068532u: goto L_8068532;
    case 0x8068534u: goto L_8068534;
    case 0x8068536u: goto L_8068536;
    case 0x8068538u: goto L_8068538;
    case 0x806853Au: goto L_806853A;
    case 0x806853Cu: goto L_806853C;
    case 0x806853Eu: goto L_806853E;
    case 0x8068540u: goto L_8068540;
    case 0x8068542u: goto L_8068542;
    case 0x8068544u: goto L_8068544;
    default: goto bad;
    }
L_8068514: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8068516: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8068518: cyc -= 2; r0 = 0x1u; NZ(r0);
L_806851A: cyc -= 2; w8(r2 + 12, r0);
L_806851C: cyc -= 2; r0 = rd8(r2 + 10);
L_806851E: cyc -= 2; CMP(r0, 0x0u);
L_8068520: cyc -= 2; if (fz) goto L_8068544;
L_8068522: cyc -= 2; r0 = rd8(r2 + 11);
L_8068524: cyc -= 2; ADDS(r1, r0, 0x1u);
L_8068526: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8068528: cyc -= 2; r1 &= r0; NZ(r1);
L_806852A: cyc -= 2; w8(r2 + 11, r1);
L_806852C: cyc -= 2; CMP(r1, 0x0u);
L_806852E: cyc -= 2; if (!fz) goto L_8068534;
L_8068530: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8068532: cyc -= 2; w8(r2 + 11, r0);
L_8068534: cyc -= 2; r0 = 0x8110D2Cu;
L_8068536: cyc -= 2; r1 = rd8(r2 + 11);
L_8068538: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_806853A: cyc -= 2; ADDS(r1, r1, r0);
L_806853C: cyc -= 2; r1 = ldr16(r1 + 0);
L_806853E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8068540: cyc -= 2; r14 = 0x801C544u;
L_8068542: cyc -= 2; { u32 t = r14 + 3496; r14 = 0x8068545u; pc = t & ~1u; goto out; }
L_8068544: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8068546u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

