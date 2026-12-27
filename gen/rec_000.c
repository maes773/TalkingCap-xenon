#include "rec.h"

void rec_0(void)
{
    REGS();
    switch (pc) {
    case 0x8000000u: goto L_8000000;
    default: goto bad;
    }
L_8000000: cyc -= 3; { pc = 0x80000C0u; goto out; }
    pc = 0x8000004u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_1(void)
{
    REGS();
    switch (pc) {
    case 0x80000C0u: goto L_80000C0;
    case 0x80000C4u: goto L_80000C4;
    case 0x80000C8u: goto L_80000C8;
    case 0x80000CCu: goto L_80000CC;
    case 0x80000D0u: goto L_80000D0;
    case 0x80000D4u: goto L_80000D4;
    case 0x80000D8u: goto L_80000D8;
    case 0x80000DCu: goto L_80000DC;
    case 0x80000E0u: goto L_80000E0;
    case 0x80000E4u: goto L_80000E4;
    case 0x80000E8u: goto L_80000E8;
    case 0x80000ECu: goto L_80000EC;
    case 0x80000F0u: goto L_80000F0;
    case 0x80000F4u: goto L_80000F4;
    case 0x80000F8u: goto L_80000F8;
    case 0x80000FCu: goto L_80000FC;
    default: goto bad;
    }
L_80000C0: cyc -= 3; r0 = 0x12u;
L_80000C4: cyc -= 3; { u32 v = r0; SAVE(); cpu_msr(v, 9, 0); LOAD(); }
L_80000C8: cyc -= 3; r13 = 0x3007FA0u;
L_80000CC: cyc -= 3; r0 = 0x1Fu;
L_80000D0: cyc -= 3; { u32 v = r0; SAVE(); cpu_msr(v, 9, 0); LOAD(); }
L_80000D4: cyc -= 3; r13 = 0x3007F00u;
L_80000D8: cyc -= 3; r1 = 0x3007FFCu;
L_80000DC: cyc -= 3; r0 = 0x3005D90u;
L_80000E0: cyc -= 3; { u32 base = r1; u32 ea = base + 0x0u; w32(ea, r0); }
L_80000E4: cyc -= 3; r1 = 0x8000119u;
L_80000E8: cyc -= 3; r14 = 0x80000F0u;
L_80000EC: cyc -= 3; { pc = r1 & ~1u; goto out; }
L_80000F0: cyc -= 3; r1 = 0x80559E9u;
L_80000F4: cyc -= 3; r14 = 0x80000FCu;
L_80000F8: cyc -= 3; { pc = r1 & ~1u; goto out; }
L_80000FC: cyc -= 3; { if (cyc <= 0) { pc = 0x80000C0u; goto out; } goto L_80000C0; }
    pc = 0x8000100u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2(void)
{
    REGS();
    switch (pc) {
    case 0x8000118u: goto L_8000118;
    case 0x800011Au: goto L_800011A;
    case 0x800011Cu: goto L_800011C;
    case 0x800011Eu: goto L_800011E;
    case 0x8000120u: goto L_8000120;
    case 0x8000122u: goto L_8000122;
    case 0x8000124u: goto L_8000124;
    case 0x8000126u: goto L_8000126;
    case 0x8000128u: goto L_8000128;
    case 0x800012Au: goto L_800012A;
    case 0x800012Cu: goto L_800012C;
    case 0x800012Eu: goto L_800012E;
    case 0x8000130u: goto L_8000130;
    case 0x8000132u: goto L_8000132;
    case 0x8000134u: goto L_8000134;
    case 0x8000136u: goto L_8000136;
    case 0x8000138u: goto L_8000138;
    case 0x800013Au: goto L_800013A;
    case 0x800013Cu: goto L_800013C;
    case 0x800013Eu: goto L_800013E;
    case 0x8000140u: goto L_8000140;
    default: goto bad;
    }
L_8000118: cyc -= 2; r0 = 0x8000144u;
L_800011A: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 12; r0 = nb; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; }
L_800011C: cyc -= 2; SUBS(r2, r2, 0x4u);
L_800011E: cyc -= 2; w32(r2 + 0, r1);
L_8000120: cyc -= 2; CMP(r2, r3);
L_8000122: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x800011Cu; goto out; } goto L_800011C; }
L_8000124: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000126: cyc -= 2; r0 = 0x8000144u;
L_8000128: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 12; r0 = nb; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; }
L_800012A: cyc -= 2; r0 = ldr32(r3 + 0);
L_800012C: cyc -= 2; ADDS(r3, r3, 0x4u);
L_800012E: cyc -= 2; CMP(r0, r1);
L_8000130: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x800012Au; goto out; } goto L_800012A; }
L_8000132: cyc -= 2; SUBS(r2, r2, 0xA0u);
L_8000134: cyc -= 2; r0 = ldr32(r2 + 0);
L_8000136: cyc -= 2; ADDS(r2, r2, 0x4u);
L_8000138: cyc -= 2; CMP(r0, r1);
L_800013A: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8000134u; goto out; } goto L_8000134; }
L_800013C: cyc -= 2; SUBS(r1, r2, 0x4u);
L_800013E: cyc -= 2; SUBS(r0, r3, 0x4u);
L_8000140: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8000142u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3(void)
{
    REGS();
    switch (pc) {
    case 0x8000150u: goto L_8000150;
    case 0x8000152u: goto L_8000152;
    case 0x8000154u: goto L_8000154;
    case 0x8000156u: goto L_8000156;
    case 0x8000158u: goto L_8000158;
    case 0x800015Au: goto L_800015A;
    case 0x800015Cu: goto L_800015C;
    case 0x800015Eu: goto L_800015E;
    case 0x8000160u: goto L_8000160;
    case 0x8000162u: goto L_8000162;
    case 0x8000164u: goto L_8000164;
    case 0x8000166u: goto L_8000166;
    case 0x8000168u: goto L_8000168;
    case 0x800016Au: goto L_800016A;
    case 0x800016Cu: goto L_800016C;
    case 0x800016Eu: goto L_800016E;
    case 0x8000170u: goto L_8000170;
    case 0x8000172u: goto L_8000172;
    case 0x8000174u: goto L_8000174;
    case 0x8000176u: goto L_8000176;
    case 0x8000178u: goto L_8000178;
    case 0x800017Au: goto L_800017A;
    case 0x800017Cu: goto L_800017C;
    case 0x800017Eu: goto L_800017E;
    default: goto bad;
    }
L_8000150: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8000152: cyc -= 2; r0 = 0x2000070u;
L_8000154: cyc -= 2; r1 = rd8(r0 + 0);
L_8000156: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8000158: cyc -= 2; if (fz) goto L_800017E;
L_800015A: cyc -= 2; r4 = 0x800017Cu;
L_800015C: cyc -= 2; r4 = ldr32(r4 + r1);
L_800015E: cyc -= 2; r0 = 0x2025EB0u;
L_8000160: cyc -= 2; r0 = ldr32(r0 + 0);
L_8000162: cyc -= 2; CMP(r0, 0x0u);
L_8000164: cyc -= 2; if (fz) goto L_800016E;
L_8000166: cyc -= 2; r0 = 0x2019EE0u;
L_8000168: cyc -= 2; r1 = 0x2021F70u;
L_800016A: cyc -= 2; r14 = 0x800016Eu;
L_800016C: cyc -= 2; { u32 t = r14 + 3540; r14 = 0x800016Fu; pc = t & ~1u; goto out; }
L_800016E: cyc -= 2; r0 = 0x200B650u;
L_8000170: cyc -= 2; r0 = ldr32(r0 + 0);
L_8000172: cyc -= 2; CMP(r0, 0x0u);
L_8000174: cyc -= 2; if (fz) goto L_800017E;
L_8000176: cyc -= 2; r0 = 0x2002F00u;
L_8000178: cyc -= 2; r1 = 0x20344F0u;
L_800017A: cyc -= 2; r14 = 0x800017Eu;
L_800017C: cyc -= 2; { u32 t = r14 + 3524; r14 = 0x800017Fu; pc = t & ~1u; goto out; }
L_800017E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8000180u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4(void)
{
    REGS();
    switch (pc) {
    case 0x8000190u: goto L_8000190;
    case 0x8000192u: goto L_8000192;
    case 0x8000194u: goto L_8000194;
    case 0x8000196u: goto L_8000196;
    case 0x8000198u: goto L_8000198;
    case 0x800019Au: goto L_800019A;
    case 0x800019Cu: goto L_800019C;
    case 0x800019Eu: goto L_800019E;
    case 0x80001A0u: goto L_80001A0;
    case 0x80001A2u: goto L_80001A2;
    case 0x80001A4u: goto L_80001A4;
    case 0x80001A6u: goto L_80001A6;
    case 0x80001A8u: goto L_80001A8;
    case 0x80001AAu: goto L_80001AA;
    case 0x80001ACu: goto L_80001AC;
    case 0x80001AEu: goto L_80001AE;
    case 0x80001B0u: goto L_80001B0;
    case 0x80001B2u: goto L_80001B2;
    case 0x80001B4u: goto L_80001B4;
    case 0x80001B6u: goto L_80001B6;
    case 0x80001B8u: goto L_80001B8;
    case 0x80001BAu: goto L_80001BA;
    case 0x80001BCu: goto L_80001BC;
    case 0x80001BEu: goto L_80001BE;
    case 0x80001C0u: goto L_80001C0;
    case 0x80001C2u: goto L_80001C2;
    case 0x80001C4u: goto L_80001C4;
    case 0x80001C6u: goto L_80001C6;
    case 0x80001C8u: goto L_80001C8;
    case 0x80001CAu: goto L_80001CA;
    case 0x80001CCu: goto L_80001CC;
    case 0x80001CEu: goto L_80001CE;
    case 0x80001D0u: goto L_80001D0;
    case 0x80001D2u: goto L_80001D2;
    case 0x80001D4u: goto L_80001D4;
    case 0x80001D6u: goto L_80001D6;
    case 0x80001D8u: goto L_80001D8;
    case 0x80001DAu: goto L_80001DA;
    case 0x80001DCu: goto L_80001DC;
    case 0x80001DEu: goto L_80001DE;
    case 0x80001E0u: goto L_80001E0;
    case 0x80001E2u: goto L_80001E2;
    case 0x80001E4u: goto L_80001E4;
    case 0x80001E6u: goto L_80001E6;
    case 0x80001E8u: goto L_80001E8;
    case 0x80001EAu: goto L_80001EA;
    case 0x80001ECu: goto L_80001EC;
    case 0x80001EEu: goto L_80001EE;
    case 0x80001F0u: goto L_80001F0;
    case 0x80001F2u: goto L_80001F2;
    case 0x80001F4u: goto L_80001F4;
    case 0x80001F6u: goto L_80001F6;
    case 0x80001F8u: goto L_80001F8;
    case 0x80001FAu: goto L_80001FA;
    case 0x80001FCu: goto L_80001FC;
    case 0x80001FEu: goto L_80001FE;
    case 0x8000200u: goto L_8000200;
    case 0x8000202u: goto L_8000202;
    case 0x8000204u: goto L_8000204;
    default: goto bad;
    }
L_8000190: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8000192: cyc -= 2; r3 = 0x8000290u;
L_8000194: cyc -= 2; r2 = ldr32(r3 + r2);
L_8000196: cyc -= 2; w8(r2 + r1, r0);
L_8000198: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800019A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_800019C: cyc -= 2; r3 = 0x8000208u;
L_800019E: cyc -= 2; r3 = ldr32(r3 + r2);
L_80001A0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80001A2: cyc -= 2; r0 = ldr16(r3 + r0);
L_80001A4: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_80001A6: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80001A8: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_80001AA: cyc -= 2; r4 = 0x8000270u;
L_80001AC: cyc -= 2; r5 = ldr32(r4 + r3);
L_80001AE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80001B0: cyc -= 2; r7 = ldr16(r5 + r6);
L_80001B2: cyc -= 2; w16(r5 + r6, r0);
L_80001B4: cyc -= 2; r6 = 0x4000u;
L_80001B6: cyc -= 2; CMP(r0, r6);
L_80001B8: cyc -= 2; if (!fc) goto L_80001E2;
L_80001BA: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; }
L_80001BC: cyc -= 2; SUBS(r4, r0, r6);
L_80001BE: cyc -= 2; r3 = 0x80B7038u;
L_80001C0: cyc -= 2; r0 = rd8(r3 + r4);
L_80001C2: cyc -= 2; r14 = 0x80001C6u;
L_80001C4: cyc -= 2; { u32 t = r14 + 82; r14 = 0x80001C7u; pc = t & ~1u; goto out; }
L_80001C6: cyc -= 2; r3 = 0x80B70CFu;
L_80001C8: cyc -= 2; r0 = rd8(r3 + r4);
L_80001CA: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_80001CC: cyc -= 2; r14 = 0x7FFF1D0u;
L_80001CE: cyc -= 2; { u32 t = r14 + 4032; r14 = 0x80001D1u; pc = t & ~1u; goto out; }
L_80001D0: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80001D2: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; }
L_80001D4: cyc -= 2; r14 = 0x801A1D8u;
L_80001D6: cyc -= 2; { u32 t = r14 + 3552; r14 = 0x80001D9u; pc = t & ~1u; goto out; }
L_80001D8: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80001DA: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r13 = ea; }
L_80001DC: cyc -= 2; r14 = 0x801A1E0u;
L_80001DE: cyc -= 2; { u32 t = r14 + 3476; r14 = 0x80001E1u; pc = t & ~1u; goto out; }
L_80001E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80001E2: cyc -= 2; ADDS(r3, r3, 0x4u);
L_80001E4: cyc -= 2; r4 = ldr32(r4 + r3);
L_80001E6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80001E8: cyc -= 2; r4 = ldr16(r4 + r0);
L_80001EA: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; }
L_80001EC: cyc -= 2; r3 = 0x80B2EC8u;
L_80001EE: cyc -= 2; r0 = rd8(r3 + r4);
L_80001F0: cyc -= 2; r14 = 0x80001F4u;
L_80001F2: cyc -= 2; { u32 t = r14 + 36; r14 = 0x80001F5u; pc = t & ~1u; goto out; }
L_80001F4: cyc -= 2; r3 = 0x80B35A8u;
L_80001F6: cyc -= 2; r0 = rd8(r3 + r4);
L_80001F8: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_80001FA: cyc -= 2; r14 = 0x7FFF1FEu;
L_80001FC: cyc -= 2; { u32 t = r14 + 3986; r14 = 0x80001FFu; pc = t & ~1u; goto out; }
L_80001FE: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8000200: cyc -= 2; r14 = 0x801A204u;
L_8000202: cyc -= 2; { u32 t = r14 + 3508; r14 = 0x8000205u; pc = t & ~1u; goto out; }
L_8000204: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8000206u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5(void)
{
    REGS();
    switch (pc) {
    case 0x8000218u: goto L_8000218;
    case 0x800021Au: goto L_800021A;
    case 0x800021Cu: goto L_800021C;
    case 0x800021Eu: goto L_800021E;
    case 0x8000220u: goto L_8000220;
    case 0x8000222u: goto L_8000222;
    case 0x8000224u: goto L_8000224;
    case 0x8000226u: goto L_8000226;
    case 0x8000228u: goto L_8000228;
    case 0x800022Au: goto L_800022A;
    case 0x800022Cu: goto L_800022C;
    default: goto bad;
    }
L_8000218: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_800021A: cyc -= 2; r3 = 0x80002C0u;
L_800021C: cyc -= 2; r3 = ldr32(r3 + r2);
L_800021E: cyc -= 2; w8(r3 + r1, r0);
L_8000220: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000222: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8000224: cyc -= 2; r2 = 0x8000270u;
L_8000226: cyc -= 2; r1 = ldr32(r2 + r1);
L_8000228: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_800022A: cyc -= 2; r0 = ldr16(r1 + r0);
L_800022C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x800022Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6(void)
{
    REGS();
    switch (pc) {
    case 0x80002D0u: goto L_80002D0;
    case 0x80002D2u: goto L_80002D2;
    case 0x80002D4u: goto L_80002D4;
    case 0x80002D6u: goto L_80002D6;
    case 0x80002D8u: goto L_80002D8;
    case 0x80002DAu: goto L_80002DA;
    case 0x80002DCu: goto L_80002DC;
    case 0x80002DEu: goto L_80002DE;
    case 0x80002E0u: goto L_80002E0;
    case 0x80002E2u: goto L_80002E2;
    case 0x80002E4u: goto L_80002E4;
    case 0x80002E6u: goto L_80002E6;
    case 0x80002E8u: goto L_80002E8;
    case 0x80002EAu: goto L_80002EA;
    case 0x80002ECu: goto L_80002EC;
    case 0x80002EEu: goto L_80002EE;
    case 0x80002F0u: goto L_80002F0;
    case 0x80002F2u: goto L_80002F2;
    case 0x80002F4u: goto L_80002F4;
    case 0x80002F6u: goto L_80002F6;
    case 0x80002F8u: goto L_80002F8;
    case 0x80002FAu: goto L_80002FA;
    case 0x80002FCu: goto L_80002FC;
    case 0x80002FEu: goto L_80002FE;
    default: goto bad;
    }
L_80002D0: cyc -= 2; r3 = 0x3005740u;
L_80002D2: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002D4: cyc -= 2; r3 = 0x300574Cu;
L_80002D6: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002D8: cyc -= 2; r3 = 0x3005760u;
L_80002DA: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002DC: cyc -= 2; r3 = 0x3005770u;
L_80002DE: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002E0: cyc -= 2; r3 = 0x3005778u;
L_80002E2: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002E4: cyc -= 2; r3 = 0x3005780u;
L_80002E6: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002E8: cyc -= 2; r3 = 0x300579Cu;
L_80002EA: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002EC: cyc -= 2; r3 = 0x30057A8u;
L_80002EE: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002F0: cyc -= 2; r3 = 0x30057BCu;
L_80002F2: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002F4: cyc -= 2; r3 = 0x30057CCu;
L_80002F6: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002F8: cyc -= 2; r3 = 0x30057D4u;
L_80002FA: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_80002FC: cyc -= 2; r3 = 0x3005800u;
L_80002FE: cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x8000300u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_7(void)
{
    REGS();
    switch (pc) {
    case 0x8000300u: goto L_8000300;
    case 0x8000302u: goto L_8000302;
    case 0x8000304u: goto L_8000304;
    case 0x8000306u: goto L_8000306;
    case 0x8000308u: goto L_8000308;
    case 0x800030Au: goto L_800030A;
    case 0x800030Cu: goto L_800030C;
    case 0x800030Eu: goto L_800030E;
    case 0x8000310u: goto L_8000310;
    case 0x8000312u: goto L_8000312;
    case 0x8000314u: goto L_8000314;
    case 0x8000316u: goto L_8000316;
    case 0x8000318u: goto L_8000318;
    case 0x800031Au: goto L_800031A;
    case 0x800031Cu: goto L_800031C;
    case 0x800031Eu: goto L_800031E;
    case 0x8000320u: goto L_8000320;
    case 0x8000322u: goto L_8000322;
    case 0x8000324u: goto L_8000324;
    case 0x8000326u: goto L_8000326;
    case 0x8000328u: goto L_8000328;
    case 0x800032Au: goto L_800032A;
    case 0x800032Cu: goto L_800032C;
    case 0x800032Eu: goto L_800032E;
    default: goto bad;
    }
L_8000300: cyc -= 2; r3 = 0x300581Cu;
L_8000302: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000304: cyc -= 2; r3 = 0x3005828u;
L_8000306: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000308: cyc -= 2; r3 = 0x300583Cu;
L_800030A: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_800030C: cyc -= 2; r3 = 0x300584Cu;
L_800030E: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000310: cyc -= 2; r3 = 0x3005854u;
L_8000312: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000314: cyc -= 2; r3 = 0x3005864u;
L_8000316: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000318: cyc -= 2; r3 = 0x3005880u;
L_800031A: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_800031C: cyc -= 2; r3 = 0x300588Cu;
L_800031E: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000320: cyc -= 2; r3 = 0x30058A0u;
L_8000322: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000324: cyc -= 2; r3 = 0x30058B0u;
L_8000326: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000328: cyc -= 2; r3 = 0x30058B8u;
L_800032A: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_800032C: cyc -= 2; r3 = 0x30058C8u;
L_800032E: cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x8000330u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8(void)
{
    REGS();
    switch (pc) {
    case 0x8000330u: goto L_8000330;
    case 0x8000332u: goto L_8000332;
    case 0x8000334u: goto L_8000334;
    case 0x8000336u: goto L_8000336;
    case 0x8000338u: goto L_8000338;
    case 0x800033Au: goto L_800033A;
    default: goto bad;
    }
L_8000330: cyc -= 2; r3 = 0x30058DCu;
L_8000332: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000334: cyc -= 2; r3 = 0x30058F8u;
L_8000336: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000338: cyc -= 2; r3 = 0x3005918u;
L_800033A: cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x800033Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9(void)
{
    REGS();
    switch (pc) {
    case 0x8000E8Cu: goto L_8000E8C;
    case 0x8000E8Eu: goto L_8000E8E;
    case 0x8000E90u: goto L_8000E90;
    case 0x8000E92u: goto L_8000E92;
    case 0x8000E94u: goto L_8000E94;
    case 0x8000E96u: goto L_8000E96;
    case 0x8000E98u: goto L_8000E98;
    case 0x8000E9Au: goto L_8000E9A;
    case 0x8000E9Cu: goto L_8000E9C;
    case 0x8000E9Eu: goto L_8000E9E;
    case 0x8000EA0u: goto L_8000EA0;
    case 0x8000EA2u: goto L_8000EA2;
    case 0x8000EA4u: goto L_8000EA4;
    case 0x8000EA6u: goto L_8000EA6;
    case 0x8000EA8u: goto L_8000EA8;
    case 0x8000EAAu: goto L_8000EAA;
    case 0x8000EACu: goto L_8000EAC;
    case 0x8000EAEu: goto L_8000EAE;
    case 0x8000EB0u: goto L_8000EB0;
    case 0x8000EB2u: goto L_8000EB2;
    case 0x8000EB4u: goto L_8000EB4;
    case 0x8000EB6u: goto L_8000EB6;
    case 0x8000EB8u: goto L_8000EB8;
    case 0x8000EBAu: goto L_8000EBA;
    case 0x8000EBCu: goto L_8000EBC;
    case 0x8000EBEu: goto L_8000EBE;
    case 0x8000EC0u: goto L_8000EC0;
    case 0x8000EC2u: goto L_8000EC2;
    case 0x8000EC4u: goto L_8000EC4;
    case 0x8000EC6u: goto L_8000EC6;
    case 0x8000EC8u: goto L_8000EC8;
    case 0x8000ECAu: goto L_8000ECA;
    case 0x8000ECCu: goto L_8000ECC;
    case 0x8000ECEu: goto L_8000ECE;
    case 0x8000ED0u: goto L_8000ED0;
    case 0x8000ED2u: goto L_8000ED2;
    case 0x8000ED4u: goto L_8000ED4;
    case 0x8000ED6u: goto L_8000ED6;
    case 0x8000ED8u: goto L_8000ED8;
    default: goto bad;
    }
L_8000E8C: cyc -= 2; CMP(r0, 0x0u);
L_8000E8E: cyc -= 2; if (fz) goto L_8000E96;
L_8000E90: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = (u32)((s32)v >> 31); NZ(r0); }
L_8000E92: cyc -= 2; if (fn) goto L_8000E96;
L_8000E94: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8000E96: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000E98: cyc -= 2; r2 = 0x3001150u;
L_8000E9A: cyc -= 2; r0 = ldr32(r2 + 0);
L_8000E9C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8000E9E: cyc -= 2; ADDS(r0, r0, r1);
L_8000EA0: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8000EA2: cyc -= 2; r0 = ror_r(r0, r1 & 255, &fc); NZ(r0);
L_8000EA4: cyc -= 2; w32(r2 + 0, r0);
L_8000EA6: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8000EA8: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000EAA: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8000EAC: cyc -= 2; r2 = 0x55555555u;
L_8000EAE: cyc -= 2; r0 &= r2; NZ(r0);
L_8000EB0: cyc -= 2; r1 &= r2; NZ(r1);
L_8000EB2: cyc -= 2; ADDS(r0, r0, r1);
L_8000EB4: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_8000EB6: cyc -= 2; r2 = 0x33333333u;
L_8000EB8: cyc -= 2; r0 &= r2; NZ(r0);
L_8000EBA: cyc -= 2; r1 &= r2; NZ(r1);
L_8000EBC: cyc -= 2; ADDS(r0, r0, r1);
L_8000EBE: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8000EC0: cyc -= 2; r2 = 0xF0F0F0Fu;
L_8000EC2: cyc -= 2; r0 &= r2; NZ(r0);
L_8000EC4: cyc -= 2; r1 &= r2; NZ(r1);
L_8000EC6: cyc -= 2; ADDS(r0, r0, r1);
L_8000EC8: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
L_8000ECA: cyc -= 2; r2 = 0xFF00FFu;
L_8000ECC: cyc -= 2; r0 &= r2; NZ(r0);
L_8000ECE: cyc -= 2; r1 &= r2; NZ(r1);
L_8000ED0: cyc -= 2; ADDS(r0, r0, r1);
L_8000ED2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8000ED4: cyc -= 2; ADDS(r0, r0, r1);
L_8000ED6: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8000ED8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8000EDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_10(void)
{
    REGS();
    switch (pc) {
    case 0x8000EDAu: goto L_8000EDA;
    case 0x8000EDCu: goto L_8000EDC;
    case 0x8000EDEu: goto L_8000EDE;
    case 0x8000EE0u: goto L_8000EE0;
    case 0x8000EE2u: goto L_8000EE2;
    case 0x8000EE4u: goto L_8000EE4;
    case 0x8000EE6u: goto L_8000EE6;
    case 0x8000EE8u: goto L_8000EE8;
    case 0x8000EEAu: goto L_8000EEA;
    case 0x8000EECu: goto L_8000EEC;
    case 0x8000EEEu: goto L_8000EEE;
    case 0x8000EF0u: goto L_8000EF0;
    case 0x8000EF2u: goto L_8000EF2;
    case 0x8000EF4u: goto L_8000EF4;
    case 0x8000EF6u: goto L_8000EF6;
    case 0x8000EF8u: goto L_8000EF8;
    case 0x8000EFAu: goto L_8000EFA;
    case 0x8000EFCu: goto L_8000EFC;
    case 0x8000EFEu: goto L_8000EFE;
    case 0x8000F00u: goto L_8000F00;
    default: goto bad;
    }
L_8000EDA: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8000EDC: cyc -= 2; goto L_8000EE0;
L_8000EDE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8000EE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; }
L_8000EE2: cyc -= 2; r5 = 0x3003DE0u;
L_8000EE4: cyc -= 2; r4 = rd8(r5 + 0);
L_8000EE6: cyc -= 2; CMP(r4, 0x28u);
L_8000EE8: cyc -= 2; if (fc) goto L_8000EFE;
L_8000EEA: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8000EEC: cyc -= 2; w8(r5 + 0, r4);
L_8000EEE: cyc -= 2; r5 = 0xCu; NZ(r5);
L_8000EF0: cyc -= 2; r4 *= r5; NZ(r4); cyc -= 3;
L_8000EF2: cyc -= 2; r5 = 0x3000C24u;
L_8000EF4: cyc -= 2; ADDS(r4, r4, r5);
L_8000EF6: cyc -= 2; w8(r4 + 0, r3);
L_8000EF8: cyc -= 2; w16(r4 + 2, r2);
L_8000EFA: cyc -= 2; w32(r4 + 4, r0);
L_8000EFC: cyc -= 2; w32(r4 + 8, r1);
L_8000EFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8000F00: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8000F02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_11(void)
{
    REGS();
    switch (pc) {
    case 0x8000F20u: goto L_8000F20;
    case 0x8000F22u: goto L_8000F22;
    case 0x8000F24u: goto L_8000F24;
    case 0x8000F26u: goto L_8000F26;
    case 0x8000F28u: goto L_8000F28;
    case 0x8000F2Au: goto L_8000F2A;
    case 0x8000F2Cu: goto L_8000F2C;
    case 0x8000F2Eu: goto L_8000F2E;
    case 0x8000F30u: goto L_8000F30;
    case 0x8000F32u: goto L_8000F32;
    case 0x8000F34u: goto L_8000F34;
    case 0x8000F36u: goto L_8000F36;
    case 0x8000F38u: goto L_8000F38;
    case 0x8000F3Au: goto L_8000F3A;
    case 0x8000F3Cu: goto L_8000F3C;
    case 0x8000F3Eu: goto L_8000F3E;
    case 0x8000F40u: goto L_8000F40;
    case 0x8000F42u: goto L_8000F42;
    case 0x8000F44u: goto L_8000F44;
    case 0x8000F46u: goto L_8000F46;
    case 0x8000F48u: goto L_8000F48;
    case 0x8000F4Au: goto L_8000F4A;
    case 0x8000F4Cu: goto L_8000F4C;
    case 0x8000F4Eu: goto L_8000F4E;
    default: goto bad;
    }
L_8000F20: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8000F22: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8000F24: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8000F26: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000F28: cyc -= 2; CMP(r1, 0x0u);
L_8000F2A: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8000F20u; goto out; } goto L_8000F20; }
L_8000F2C: cyc -= 2; SAVE(); G.pc = 0x8000F2Eu; G.cyc = cyc; bios_swi(6); return;
L_8000F2E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000F30: cyc -= 2; CMP(r1, 0x0u);
L_8000F32: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8000F20u; goto out; } goto L_8000F20; }
L_8000F34: cyc -= 2; SAVE(); G.pc = 0x8000F36u; G.cyc = cyc; bios_swi(6); return;
L_8000F36: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8000F38: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000F3A: cyc -= 2; { pc = r0 & ~1u; goto out; }
L_8000F3C: cyc -= 2; { pc = r1 & ~1u; goto out; }
L_8000F3E: cyc -= 2; { pc = r2 & ~1u; goto out; }
L_8000F40: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000F42: cyc -= 2; { pc = r4 & ~1u; goto out; }
L_8000F44: cyc -= 2; { pc = r5 & ~1u; goto out; }
L_8000F46: cyc -= 2; { pc = r6 & ~1u; goto out; }
L_8000F48: cyc -= 2; { pc = r7 & ~1u; goto out; }
L_8000F4A: cyc -= 2; { pc = r8_ & ~1u; goto out; }
L_8000F4C: cyc -= 2; { pc = r9 & ~1u; goto out; }
L_8000F4E: cyc -= 2; { pc = r10 & ~1u; goto out; }
    pc = 0x8000F50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_12(void)
{
    REGS();
    switch (pc) {
    case 0x8000F50u: goto L_8000F50;
    case 0x8000F52u: goto L_8000F52;
    case 0x8000F54u: goto L_8000F54;
    case 0x8000F56u: goto L_8000F56;
    case 0x8000F58u: goto L_8000F58;
    case 0x8000F5Au: goto L_8000F5A;
    case 0x8000F5Cu: goto L_8000F5C;
    case 0x8000F5Eu: goto L_8000F5E;
    case 0x8000F60u: goto L_8000F60;
    case 0x8000F62u: goto L_8000F62;
    case 0x8000F64u: goto L_8000F64;
    case 0x8000F66u: goto L_8000F66;
    case 0x8000F68u: goto L_8000F68;
    case 0x8000F6Au: goto L_8000F6A;
    case 0x8000F6Cu: goto L_8000F6C;
    case 0x8000F6Eu: goto L_8000F6E;
    case 0x8000F70u: goto L_8000F70;
    case 0x8000F72u: goto L_8000F72;
    case 0x8000F74u: goto L_8000F74;
    case 0x8000F76u: goto L_8000F76;
    case 0x8000F78u: goto L_8000F78;
    case 0x8000F7Au: goto L_8000F7A;
    case 0x8000F7Cu: goto L_8000F7C;
    case 0x8000F7Eu: goto L_8000F7E;
    case 0x8000F80u: goto L_8000F80;
    case 0x8000F82u: goto L_8000F82;
    case 0x8000F84u: goto L_8000F84;
    case 0x8000F86u: goto L_8000F86;
    case 0x8000F88u: goto L_8000F88;
    case 0x8000F8Au: goto L_8000F8A;
    case 0x8000F8Cu: goto L_8000F8C;
    case 0x8000F8Eu: goto L_8000F8E;
    case 0x8000F90u: goto L_8000F90;
    case 0x8000F92u: goto L_8000F92;
    case 0x8000F94u: goto L_8000F94;
    default: goto bad;
    }
L_8000F50: cyc -= 2; { pc = r11 & ~1u; goto out; }
L_8000F52: cyc -= 2; { pc = r12 & ~1u; goto out; }
L_8000F54: cyc -= 2; { pc = r13 & ~1u; goto out; }
L_8000F56: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000F58: cyc -= 2; r3 = 0x3005E60u;
L_8000F5A: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000F5C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
L_8000F5E: cyc -= 2; r4 = 0x1Eu; NZ(r4);
L_8000F60: cyc -= 2; r5 = ldrsh(r1 + r4);
L_8000F62: cyc -= 2; r6 = ldrsh(r2 + r4);
L_8000F64: cyc -= 2; ADDS(r5, r5, r6);
L_8000F66: cyc -= 2; r6 = ldrsh(r3 + r4);
L_8000F68: cyc -= 2; ADDS(r5, r5, r6);
L_8000F6A: cyc -= 2; w16(r0 + r4, r5);
L_8000F6C: cyc -= 2; SUBS(r4, r4, 0x2u);
L_8000F6E: cyc -= 2; if (!fn) { if (cyc <= 0) { pc = 0x8000F60u; goto out; } goto L_8000F60; }
L_8000F70: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_8000F72: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000F74: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8000F76: cyc -= 2; r4 = 0x1Eu; NZ(r4);
L_8000F78: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8000F7A: cyc -= 2; r5 = ldrsh(r1 + r4);
L_8000F7C: cyc -= 2; r6 = ldrsh(r2 + r4);
L_8000F7E: cyc -= 2; ADDS(r5, r5, r6);
L_8000F80: cyc -= 2; r6 = ldrsh(r3 + r4);
L_8000F82: cyc -= 2; ADDS(r5, r5, r6);
L_8000F84: cyc -= 2; if (!fn) goto L_8000F88;
L_8000F86: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8000F88: cyc -= 2; w16(r0 + r4, r5);
L_8000F8A: cyc -= 2; ADDS(r7, r7, r5);
L_8000F8C: cyc -= 2; SUBS(r4, r4, 0x2u);
L_8000F8E: cyc -= 2; if (!fn) { if (cyc <= 0) { pc = 0x8000F7Au; goto out; } goto L_8000F7A; }
L_8000F90: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8000F92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_8000F94: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8000F96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_13(void)
{
    REGS();
    switch (pc) {
    case 0x800120Cu: goto L_800120C;
    case 0x800120Eu: goto L_800120E;
    case 0x8001210u: goto L_8001210;
    case 0x8001212u: goto L_8001212;
    case 0x8001214u: goto L_8001214;
    case 0x8001216u: goto L_8001216;
    case 0x8001218u: goto L_8001218;
    case 0x800121Au: goto L_800121A;
    case 0x800121Cu: goto L_800121C;
    case 0x800121Eu: goto L_800121E;
    case 0x8001220u: goto L_8001220;
    case 0x8001222u: goto L_8001222;
    case 0x8001224u: goto L_8001224;
    case 0x8001226u: goto L_8001226;
    case 0x8001228u: goto L_8001228;
    case 0x800122Au: goto L_800122A;
    case 0x800122Cu: goto L_800122C;
    case 0x800122Eu: goto L_800122E;
    case 0x8001230u: goto L_8001230;
    case 0x8001232u: goto L_8001232;
    case 0x8001234u: goto L_8001234;
    case 0x8001236u: goto L_8001236;
    case 0x8001238u: goto L_8001238;
    case 0x800123Au: goto L_800123A;
    case 0x800123Cu: goto L_800123C;
    case 0x800123Eu: goto L_800123E;
    case 0x8001240u: goto L_8001240;
    case 0x8001242u: goto L_8001242;
    case 0x8001244u: goto L_8001244;
    case 0x8001246u: goto L_8001246;
    case 0x8001248u: goto L_8001248;
    case 0x800124Au: goto L_800124A;
    case 0x800124Cu: goto L_800124C;
    case 0x800124Eu: goto L_800124E;
    case 0x8001250u: goto L_8001250;
    case 0x8001252u: goto L_8001252;
    case 0x8001254u: goto L_8001254;
    case 0x8001256u: goto L_8001256;
    case 0x8001258u: goto L_8001258;
    case 0x800125Au: goto L_800125A;
    default: goto bad;
    }
L_800120C: cyc -= 2; r3 = r14;
L_800120E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; }
L_8001210: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8001212: cyc -= 2; r2 = rd8(r0 + 12);
L_8001214: cyc -= 2; CMP(r2, 0x0u);
L_8001216: cyc -= 2; if (!fz) goto L_8001224;
L_8001218: cyc -= 2; r14 = 0x804A21Cu;
L_800121A: cyc -= 2; { u32 t = r14 + 124; r14 = 0x800121Du; pc = t & ~1u; goto out; }
L_800121C: cyc -= 2; CMP(r0, 0x0u);
L_800121E: cyc -= 2; if (!fz) goto L_8001232;
L_8001220: cyc -= 2; r14 = 0x805D224u;
L_8001222: cyc -= 2; { u32 t = r14 + 4068; r14 = 0x8001225u; pc = t & ~1u; goto out; }
L_8001224: cyc -= 2; r14 = 0x805D228u;
L_8001226: cyc -= 2; { u32 t = r14 + 3088; r14 = 0x8001229u; pc = t & ~1u; goto out; }
L_8001228: cyc -= 2; CMP(r0, 0x0u);
L_800122A: cyc -= 2; if (!fz) goto L_8001252;
L_800122C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_800122E: cyc -= 2; r14 = 0x8002232u;
L_8001230: cyc -= 2; { u32 t = r14 + 1878; r14 = 0x8001233u; pc = t & ~1u; goto out; }
L_8001232: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8001234: cyc -= 2; r1 = 0x6Du; NZ(r1);
L_8001236: cyc -= 2; r1 = rd8(r0 + r1);
L_8001238: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v >> 5; NZ(r1); }
L_800123A: cyc -= 2; if (fc) goto L_8001252;
L_800123C: cyc -= 2; r1 = rd8(r0 + 9);
L_800123E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8001240: cyc -= 2; r2 = 0x80D3324u;
L_8001242: cyc -= 2; r1 = ldr32(r2 + r1);
L_8001244: cyc -= 2; r14 = 0x8000248u;
L_8001246: cyc -= 2; { u32 t = r14 + 3316; r14 = 0x8001249u; pc = t & ~1u; goto out; }
L_8001248: cyc -= 2; r1 = 0x41u; NZ(r1);
L_800124A: cyc -= 2; r3 = 0x7Fu; NZ(r3);
L_800124C: cyc -= 2; r2 = rd8(r4 + r1);
L_800124E: cyc -= 2; r2 &= r3; NZ(r2);
L_8001250: cyc -= 2; w8(r4 + r1, r2);
L_8001252: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8001254: cyc -= 2; r14 = 0x8003258u;
L_8001256: cyc -= 2; { u32 t = r14 + 3724; r14 = 0x8001259u; pc = t & ~1u; goto out; }
L_8001258: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_800125A: cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x800125Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_14(void)
{
    REGS();
    switch (pc) {
    case 0x800125Cu: goto L_800125C;
    case 0x800125Eu: goto L_800125E;
    case 0x8001260u: goto L_8001260;
    case 0x8001262u: goto L_8001262;
    case 0x8001264u: goto L_8001264;
    case 0x8001266u: goto L_8001266;
    case 0x8001268u: goto L_8001268;
    case 0x800126Au: goto L_800126A;
    case 0x800126Cu: goto L_800126C;
    case 0x800126Eu: goto L_800126E;
    case 0x8001270u: goto L_8001270;
    case 0x8001272u: goto L_8001272;
    case 0x8001274u: goto L_8001274;
    case 0x8001276u: goto L_8001276;
    case 0x8001278u: goto L_8001278;
    case 0x800127Au: goto L_800127A;
    case 0x800127Cu: goto L_800127C;
    case 0x800127Eu: goto L_800127E;
    case 0x8001280u: goto L_8001280;
    case 0x8001282u: goto L_8001282;
    case 0x8001284u: goto L_8001284;
    case 0x8001286u: goto L_8001286;
    case 0x8001288u: goto L_8001288;
    case 0x800128Au: goto L_800128A;
    case 0x800128Cu: goto L_800128C;
    case 0x800128Eu: goto L_800128E;
    case 0x8001290u: goto L_8001290;
    case 0x8001292u: goto L_8001292;
    case 0x8001294u: goto L_8001294;
    case 0x8001296u: goto L_8001296;
    case 0x8001298u: goto L_8001298;
    case 0x800129Au: goto L_800129A;
    case 0x800129Cu: goto L_800129C;
    case 0x800129Eu: goto L_800129E;
    case 0x80012A0u: goto L_80012A0;
    case 0x80012A2u: goto L_80012A2;
    case 0x80012A4u: goto L_80012A4;
    case 0x80012A6u: goto L_80012A6;
    case 0x80012A8u: goto L_80012A8;
    case 0x80012AAu: goto L_80012AA;
    case 0x80012ACu: goto L_80012AC;
    case 0x80012AEu: goto L_80012AE;
    case 0x80012B0u: goto L_80012B0;
    case 0x80012B2u: goto L_80012B2;
    case 0x80012B4u: goto L_80012B4;
    case 0x80012B6u: goto L_80012B6;
    case 0x80012B8u: goto L_80012B8;
    case 0x80012BAu: goto L_80012BA;
    case 0x80012BCu: goto L_80012BC;
    case 0x80012BEu: goto L_80012BE;
    case 0x80012C0u: goto L_80012C0;
    case 0x80012C2u: goto L_80012C2;
    case 0x80012C4u: goto L_80012C4;
    case 0x80012C6u: goto L_80012C6;
    case 0x80012C8u: goto L_80012C8;
    case 0x80012CAu: goto L_80012CA;
    case 0x80012CCu: goto L_80012CC;
    case 0x80012CEu: goto L_80012CE;
    case 0x80012D0u: goto L_80012D0;
    default: goto bad;
    }
L_800125C: cyc -= 2; r3 = 0x3Au; NZ(r3);
L_800125E: cyc -= 2; r1 = rd8(r0 + r3);
L_8001260: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8001262: cyc -= 2; NZ(r1 & r2);
L_8001264: cyc -= 2; if (!fz) goto L_8001278;
L_8001266: cyc -= 2; r1 |= r2; NZ(r1);
L_8001268: cyc -= 2; w8(r0 + r3, r2);
L_800126A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_800126C: cyc -= 2; r2 = 0x5Au; NZ(r2);
L_800126E: cyc -= 2; r2 = rd8(r0 + r2);
L_8001270: cyc -= 2; { u32 v = r2; fc = (v >> 6) & 1; r2 = v >> 7; NZ(r2); }
L_8001272: cyc -= 2; if (!fc) goto L_8001276;
L_8001274: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8001276: cyc -= 2; w8(r0 + 14, r1);
L_8001278: cyc -= 2; r1 = rd8(r0 + 14);
L_800127A: cyc -= 2; SUBS(r1, r1, 0x1u);
L_800127C: cyc -= 2; if (fz) goto L_8001286;
L_800127E: cyc -= 2; w8(r0 + 14, r1);
L_8001280: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8001282: cyc -= 2; r3 = 0x800430Fu;
L_8001284: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8001286: cyc -= 2; r3 = 0x800444Du;
L_8001288: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_800128A: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_800128C: cyc -= 2; r1 = 0x43u; NZ(r1);
L_800128E: cyc -= 2; r2 = rd8(r0 + r1);
L_8001290: cyc -= 2; SUBS(r2, r2, 0x1u);
L_8001292: cyc -= 2; w8(r0 + r1, r2);
L_8001294: cyc -= 2; CMP(r2, 0x3Cu);
L_8001296: cyc -= 2; if (fc) goto L_80012CA;
L_8001298: cyc -= 2; r3 = 0x3u; NZ(r3);
L_800129A: cyc -= 2; r3 &= r2; NZ(r3);
L_800129C: cyc -= 2; r1 = 0x80012D4u;
L_800129E: cyc -= 2; r1 = ldrsb(r1 + r3);
L_80012A0: cyc -= 2; r3 = 0x62u; NZ(r3);
L_80012A2: cyc -= 2; w8(r0 + r3, r1);
L_80012A4: cyc -= 2; CMP(r2, 0x0u);
L_80012A6: cyc -= 2; if (!fz) goto L_80012CA;
L_80012A8: cyc -= 2; r1 = 0x68u; NZ(r1);
L_80012AA: cyc -= 2; r1 = ldr32(r0 + r1);
L_80012AC: cyc -= 2; CMP(r1, 0x0u);
L_80012AE: cyc -= 2; if (fz) goto L_80012CA;
L_80012B0: cyc -= 2; r2 = rd8(r1 + 8);
L_80012B2: cyc -= 2; CMP(r2, 0x6u);
L_80012B4: cyc -= 2; if (!fz) goto L_80012CA;
L_80012B6: cyc -= 2; r2 = rd8(r1 + 9);
L_80012B8: cyc -= 2; CMP(r2, 0xFu);
L_80012BA: cyc -= 2; if (!fz) goto L_80012CA;
L_80012BC: cyc -= 2; r2 = rd8(r1 + 10);
L_80012BE: cyc -= 2; CMP(r2, 0x1Cu);
L_80012C0: cyc -= 2; if (!fz) goto L_80012CA;
L_80012C2: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; }
L_80012C4: cyc -= 2; r14 = 0x804A2C8u;
L_80012C6: cyc -= 2; { u32 t = r14 + 1136; r14 = 0x80012C9u; pc = t & ~1u; goto out; }
L_80012C8: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80012CA: cyc -= 2; r1 = 0x1800u;
L_80012CC: cyc -= 2; r14 = 0x80032D0u;
L_80012CE: cyc -= 2; { u32 t = r14 + 3468; r14 = 0x80012D1u; pc = t & ~1u; goto out; }
L_80012D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80012D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_15(void)
{
    REGS();
    switch (pc) {
    case 0x80012D8u: goto L_80012D8;
    case 0x80012DAu: goto L_80012DA;
    case 0x80012DCu: goto L_80012DC;
    case 0x80012DEu: goto L_80012DE;
    case 0x80012E0u: goto L_80012E0;
    case 0x80012E2u: goto L_80012E2;
    case 0x80012E4u: goto L_80012E4;
    case 0x80012E6u: goto L_80012E6;
    case 0x80012E8u: goto L_80012E8;
    case 0x80012EAu: goto L_80012EA;
    case 0x80012ECu: goto L_80012EC;
    case 0x80012EEu: goto L_80012EE;
    case 0x80012F0u: goto L_80012F0;
    case 0x80012F2u: goto L_80012F2;
    case 0x80012F4u: goto L_80012F4;
    case 0x80012F6u: goto L_80012F6;
    case 0x80012F8u: goto L_80012F8;
    case 0x80012FAu: goto L_80012FA;
    case 0x80012FCu: goto L_80012FC;
    case 0x80012FEu: goto L_80012FE;
    case 0x8001300u: goto L_8001300;
    case 0x8001302u: goto L_8001302;
    case 0x8001304u: goto L_8001304;
    case 0x8001306u: goto L_8001306;
    case 0x8001308u: goto L_8001308;
    case 0x800130Au: goto L_800130A;
    case 0x800130Cu: goto L_800130C;
    default: goto bad;
    }
L_80012D8: cyc -= 2; CMP(r1, 0x0u);
L_80012DA: cyc -= 2; if (fz) goto L_80012E4;
L_80012DC: cyc -= 2; r2 = 0x8001310u;
L_80012DE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80012E0: cyc -= 2; r1 = ldr32(r2 + r1);
L_80012E2: cyc -= 2; { pc = r1 & ~1u; goto out; }
L_80012E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80012E6: cyc -= 2; r3 = r14;
L_80012E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; }
L_80012EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80012EC: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80012EE: cyc -= 2; r14 = 0x80012F2u;
L_80012F0: cyc -= 2; { u32 t = r14 + 50; r14 = 0x80012F3u; pc = t & ~1u; goto out; }
L_80012F2: cyc -= 2; CMP(r0, 0x0u);
L_80012F4: cyc -= 2; if (fz) goto L_80012FA;
L_80012F6: cyc -= 2; r1 = 0x8001310u;
L_80012F8: cyc -= 2; goto L_8001302;
L_80012FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80012FC: cyc -= 2; r14 = 0x8002300u;
L_80012FE: cyc -= 2; { u32 t = r14 + 1348; r14 = 0x8001301u; pc = t & ~1u; goto out; }
L_8001300: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8001302: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8001304: cyc -= 2; r1 = ldr32(r1 + r0);
L_8001306: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8001308: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_800130A: cyc -= 2; r14 = r3;
L_800130C: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x800130Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_16(void)
{
    REGS();
    switch (pc) {
    case 0x8001324u: goto L_8001324;
    case 0x8001326u: goto L_8001326;
    case 0x8001328u: goto L_8001328;
    case 0x800132Au: goto L_800132A;
    case 0x800132Cu: goto L_800132C;
    case 0x800132Eu: goto L_800132E;
    case 0x8001330u: goto L_8001330;
    case 0x8001332u: goto L_8001332;
    case 0x8001334u: goto L_8001334;
    case 0x8001336u: goto L_8001336;
    case 0x8001338u: goto L_8001338;
    case 0x800133Au: goto L_800133A;
    case 0x800133Cu: goto L_800133C;
    case 0x800133Eu: goto L_800133E;
    case 0x8001340u: goto L_8001340;
    case 0x8001342u: goto L_8001342;
    case 0x8001344u: goto L_8001344;
    case 0x8001346u: goto L_8001346;
    case 0x8001348u: goto L_8001348;
    case 0x800134Au: goto L_800134A;
    case 0x800134Cu: goto L_800134C;
    case 0x800134Eu: goto L_800134E;
    case 0x8001350u: goto L_8001350;
    case 0x8001352u: goto L_8001352;
    case 0x8001354u: goto L_8001354;
    case 0x8001356u: goto L_8001356;
    case 0x8001358u: goto L_8001358;
    case 0x800135Au: goto L_800135A;
    case 0x800135Cu: goto L_800135C;
    case 0x800135Eu: goto L_800135E;
    default: goto bad;
    }
L_8001324: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8001326: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8001328: cyc -= 2; r5 = 0x3Au; NZ(r5);
L_800132A: cyc -= 2; r1 = rd8(r4 + r5);
L_800132C: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_800132E: cyc -= 2; if (fc) goto L_800134A;
L_8001330: cyc -= 2; r14 = 0x8004334u;
L_8001332: cyc -= 2; { u32 t = r14 + 332; r14 = 0x8001335u; pc = t & ~1u; goto out; }
L_8001334: cyc -= 2; CMP(r0, 0x4u);
L_8001336: cyc -= 2; if (fz) goto L_800134A;
L_8001338: cyc -= 2; CMP(r0, 0x0u);
L_800133A: cyc -= 2; if (!fz) goto L_800134E;
L_800133C: cyc -= 2; r1 = rd8(r4 + r5);
L_800133E: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8001340: cyc -= 2; if (!fc) goto L_800134A;
L_8001342: cyc -= 2; r1 = rd8(r4 + 16);
L_8001344: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8001346: cyc -= 2; r1 |= r2; NZ(r1);
L_8001348: cyc -= 2; w8(r4 + 16, r1);
L_800134A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_800134C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_800134E: cyc -= 2; CMP(r0, 0x1u);
L_8001350: cyc -= 2; if (fz) goto L_800135E;
L_8001352: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8001354: cyc -= 2; w8(r4 + 14, r1);
L_8001356: cyc -= 2; r2 = rd8(r4 + r5);
L_8001358: cyc -= 2; r1 = 0x1u; NZ(r1);
L_800135A: cyc -= 2; r1 |= r2; NZ(r1);
L_800135C: cyc -= 2; w8(r4 + r5, r1);
L_800135E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8001360u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_17(void)
{
    REGS();
    switch (pc) {
    case 0x8001360u: goto L_8001360;
    case 0x8001362u: goto L_8001362;
    case 0x8001364u: goto L_8001364;
    case 0x8001366u: goto L_8001366;
    case 0x8001368u: goto L_8001368;
    case 0x800136Au: goto L_800136A;
    case 0x800136Cu: goto L_800136C;
    case 0x800136Eu: goto L_800136E;
    case 0x8001370u: goto L_8001370;
    case 0x8001372u: goto L_8001372;
    case 0x8001374u: goto L_8001374;
    case 0x8001376u: goto L_8001376;
    case 0x8001378u: goto L_8001378;
    case 0x800137Au: goto L_800137A;
    case 0x800137Cu: goto L_800137C;
    case 0x800137Eu: goto L_800137E;
    case 0x8001380u: goto L_8001380;
    case 0x8001382u: goto L_8001382;
    case 0x8001384u: goto L_8001384;
    case 0x8001386u: goto L_8001386;
    case 0x8001388u: goto L_8001388;
    case 0x800138Au: goto L_800138A;
    case 0x800138Cu: goto L_800138C;
    case 0x800138Eu: goto L_800138E;
    case 0x8001390u: goto L_8001390;
    case 0x8001392u: goto L_8001392;
    case 0x8001394u: goto L_8001394;
    case 0x8001396u: goto L_8001396;
    case 0x8001398u: goto L_8001398;
    case 0x800139Au: goto L_800139A;
    case 0x800139Cu: goto L_800139C;
    default: goto bad;
    }
L_8001360: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8001362: cyc -= 2; r1 = ldrsh(r0 + r1);
L_8001364: cyc -= 2; CMP(r1, 0x0u);
L_8001366: cyc -= 2; if (!fn) goto L_800136C;
L_8001368: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_800136A: cyc -= 2; w8(r0 + 21, r2);
L_800136C: cyc -= 2; r3 = 0x80AE6EDu;
L_800136E: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8001370: cyc -= 2; r3 = 0x80AE71Du;
L_8001372: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8001374: cyc -= 2; r2 = 0x38u; NZ(r2);
L_8001376: cyc -= 2; r3 = rd8(r1 + r2);
L_8001378: cyc -= 2; r2 = rd8(r0 + r2);
L_800137A: cyc -= 2; r2 &= r3; NZ(r2);
L_800137C: cyc -= 2; if (fz) goto L_800139A;
L_800137E: cyc -= 2; r2 = ldr16(r0 + 46);
L_8001380: cyc -= 2; r3 = ldr16(r1 + 46);
L_8001382: cyc -= 2; SUBS(r2, r2, r3);
L_8001384: cyc -= 2; ADDS(r2, r2, 0x8u);
L_8001386: cyc -= 2; CMP(r2, 0x11u);
L_8001388: cyc -= 2; if (fc) goto L_8001396;
L_800138A: cyc -= 2; r2 = ldr16(r0 + 50);
L_800138C: cyc -= 2; r3 = ldr16(r1 + 50);
L_800138E: cyc -= 2; SUBS(r2, r2, r3);
L_8001390: cyc -= 2; ADDS(r2, r2, 0x8u);
L_8001392: cyc -= 2; CMP(r2, 0x11u);
L_8001394: cyc -= 2; if (!fc) goto L_800139A;
L_8001396: cyc -= 2; r3 = 0x800465Du;
L_8001398: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_800139A: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_800139C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x800139Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_18(void)
{
    REGS();
    switch (pc) {
    case 0x80026DAu: goto L_80026DA;
    case 0x80026DCu: goto L_80026DC;
    case 0x80026DEu: goto L_80026DE;
    case 0x80026E0u: goto L_80026E0;
    case 0x80026E2u: goto L_80026E2;
    case 0x80026E4u: goto L_80026E4;
    case 0x80026E6u: goto L_80026E6;
    case 0x80026E8u: goto L_80026E8;
    case 0x80026EAu: goto L_80026EA;
    case 0x80026ECu: goto L_80026EC;
    case 0x80026EEu: goto L_80026EE;
    case 0x80026F0u: goto L_80026F0;
    case 0x80026F2u: goto L_80026F2;
    case 0x80026F4u: goto L_80026F4;
    case 0x80026F6u: goto L_80026F6;
    case 0x80026F8u: goto L_80026F8;
    case 0x80026FAu: goto L_80026FA;
    case 0x80026FCu: goto L_80026FC;
    case 0x80026FEu: goto L_80026FE;
    case 0x8002700u: goto L_8002700;
    case 0x8002702u: goto L_8002702;
    case 0x8002704u: goto L_8002704;
    case 0x8002706u: goto L_8002706;
    case 0x8002708u: goto L_8002708;
    case 0x800270Au: goto L_800270A;
    case 0x800270Cu: goto L_800270C;
    case 0x800270Eu: goto L_800270E;
    case 0x8002710u: goto L_8002710;
    case 0x8002712u: goto L_8002712;
    case 0x8002714u: goto L_8002714;
    case 0x8002716u: goto L_8002716;
    case 0x8002718u: goto L_8002718;
    case 0x800271Au: goto L_800271A;
    case 0x800271Cu: goto L_800271C;
    case 0x800271Eu: goto L_800271E;
    case 0x8002720u: goto L_8002720;
    case 0x8002722u: goto L_8002722;
    case 0x8002724u: goto L_8002724;
    case 0x8002726u: goto L_8002726;
    case 0x8002728u: goto L_8002728;
    case 0x800272Au: goto L_800272A;
    case 0x800272Cu: goto L_800272C;
    case 0x800272Eu: goto L_800272E;
    case 0x8002730u: goto L_8002730;
    default: goto bad;
    }
L_80026DA: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80026DC: cyc -= 2; r4 = 0x80023D6u;
L_80026DE: cyc -= 2; r3 = rd8(r0 + 8);
L_80026E0: cyc -= 2; CMP(r3, 0x3u);
L_80026E2: cyc -= 2; if (fz) goto L_80026EA;
L_80026E4: cyc -= 2; CMP(r3, 0x7u);
L_80026E6: cyc -= 2; if (!fz) goto L_800272C;
L_80026E8: cyc -= 2; r4 = 0x80023EAu;
L_80026EA: cyc -= 2; r3 = rd8(r0 + 9);
L_80026EC: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80026EE: cyc -= 2; r3 = rd8(r0 + 10);
L_80026F0: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
L_80026F2: cyc -= 2; r1 |= r3; NZ(r1);
L_80026F4: cyc -= 2; r3 = rd8(r0 + 11);
L_80026F6: cyc -= 2; r1 |= r3; NZ(r1);
L_80026F8: cyc -= 2; r6 = 0x8002734u;
L_80026FA: cyc -= 2; ADDS(r4, r4, 0x6u);
L_80026FC: cyc -= 2; r3 = rd8(r4 + 0);
L_80026FE: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8002700: cyc -= 2; if (fz) goto L_800272C;
L_8002702: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8002704: cyc -= 2; r3 = rd8(r4 + 1);
L_8002706: cyc -= 2; CMP(r3, 0xFFu);
L_8002708: cyc -= 2; if (!fz) goto L_800270C;
L_800270A: cyc -= 2; r5 = 0x8u; NZ(r5);
L_800270C: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
L_800270E: cyc -= 2; r2 |= r3; NZ(r2);
L_8002710: cyc -= 2; r3 = rd8(r4 + 2);
L_8002712: cyc -= 2; CMP(r3, 0xFFu);
L_8002714: cyc -= 2; if (!fz) goto L_8002718;
L_8002716: cyc -= 2; ADDS(r5, r5, 0x4u);
L_8002718: cyc -= 2; r2 |= r3; NZ(r2);
L_800271A: cyc -= 2; r5 = ldr32(r6 + r5);
L_800271C: cyc -= 2; ADDS(r3, r1, 0x0u);
L_800271E: cyc -= 2; r3 &= r5; NZ(r3);
L_8002720: cyc -= 2; r2 &= r5; NZ(r2);
L_8002722: cyc -= 2; CMP(r3, r2);
L_8002724: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80026FAu; goto out; } goto L_80026FA; }
L_8002726: cyc -= 2; r0 = rd8(r4 + 3);
L_8002728: cyc -= 2; r1 = ldr16(r4 + 4);
L_800272A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_800272C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_800272E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8002730: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8002732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_19(void)
{
    REGS();
    switch (pc) {
    case 0x800276Cu: goto L_800276C;
    case 0x800276Eu: goto L_800276E;
    case 0x8002770u: goto L_8002770;
    case 0x8002772u: goto L_8002772;
    case 0x8002774u: goto L_8002774;
    case 0x8002776u: goto L_8002776;
    case 0x8002778u: goto L_8002778;
    case 0x800277Au: goto L_800277A;
    case 0x800277Cu: goto L_800277C;
    case 0x800277Eu: goto L_800277E;
    case 0x8002780u: goto L_8002780;
    case 0x8002782u: goto L_8002782;
    case 0x8002784u: goto L_8002784;
    case 0x8002786u: goto L_8002786;
    case 0x8002788u: goto L_8002788;
    case 0x800278Au: goto L_800278A;
    case 0x800278Cu: goto L_800278C;
    case 0x800278Eu: goto L_800278E;
    case 0x8002790u: goto L_8002790;
    case 0x8002792u: goto L_8002792;
    case 0x8002794u: goto L_8002794;
    case 0x8002796u: goto L_8002796;
    case 0x8002798u: goto L_8002798;
    case 0x800279Au: goto L_800279A;
    case 0x800279Cu: goto L_800279C;
    case 0x800279Eu: goto L_800279E;
    case 0x80027A0u: goto L_80027A0;
    case 0x80027A2u: goto L_80027A2;
    case 0x80027A4u: goto L_80027A4;
    case 0x80027A6u: goto L_80027A6;
    case 0x80027A8u: goto L_80027A8;
    case 0x80027AAu: goto L_80027AA;
    case 0x80027ACu: goto L_80027AC;
    case 0x80027AEu: goto L_80027AE;
    case 0x80027B0u: goto L_80027B0;
    case 0x80027B2u: goto L_80027B2;
    case 0x80027B4u: goto L_80027B4;
    case 0x80027B6u: goto L_80027B6;
    case 0x80027B8u: goto L_80027B8;
    case 0x80027BAu: goto L_80027BA;
    case 0x80027BCu: goto L_80027BC;
    case 0x80027BEu: goto L_80027BE;
    case 0x80027C0u: goto L_80027C0;
    case 0x80027C2u: goto L_80027C2;
    case 0x80027C4u: goto L_80027C4;
    case 0x80027C6u: goto L_80027C6;
    case 0x80027C8u: goto L_80027C8;
    case 0x80027CAu: goto L_80027CA;
    default: goto bad;
    }
L_800276C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_800276E: cyc -= 2; { u32 v = r3; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
L_8002770: cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
L_8002772: cyc -= 2; ADDS(r1, r1, r4);
L_8002774: cyc -= 2; r6 = 0xF0u; NZ(r6);
L_8002776: cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r4 = v << 29; NZ(r4); }
L_8002778: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v >> 30; NZ(r4); }
L_800277A: cyc -= 2; if (!fc) goto L_8002780;
L_800277C: cyc -= 2; r6 = 0xFu; NZ(r6);
L_800277E: cyc -= 2; ADDS(r2, r2, 0x10u);
L_8002780: cyc -= 2; ADDS(r1, r1, r4);
L_8002782: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8002784: cyc -= 2; r4 = rd8(r0 + 0);
L_8002786: cyc -= 2; r4 = rd8(r2 + r4);
L_8002788: cyc -= 2; r5 = rd8(r1 + 0);
L_800278A: cyc -= 2; r5 &= r6; NZ(r5);
L_800278C: cyc -= 2; r5 |= r4; NZ(r5);
L_800278E: cyc -= 2; w8(r1 + 0, r5);
L_8002790: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8002792: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8002794: cyc -= 2; SUBS(r3, r3, 0x1u);
L_8002796: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8002784u; goto out; } goto L_8002784; }
L_8002798: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_800279A: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_800279C: cyc -= 2; { u32 v = r3; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
L_800279E: cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
L_80027A0: cyc -= 2; ADDS(r1, r1, r4);
L_80027A2: cyc -= 2; r6 = 0xF0u; NZ(r6);
L_80027A4: cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r4 = v << 29; NZ(r4); }
L_80027A6: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v >> 30; NZ(r4); }
L_80027A8: cyc -= 2; if (!fc) goto L_80027AE;
L_80027AA: cyc -= 2; r6 = 0xFu; NZ(r6);
L_80027AC: cyc -= 2; ADDS(r2, r2, 0x10u);
L_80027AE: cyc -= 2; ADDS(r1, r1, r4);
L_80027B0: cyc -= 2; r3 = 0x10u; NZ(r3);
L_80027B2: cyc -= 2; r4 = rd8(r0 + 0);
L_80027B4: cyc -= 2; r4 = rd8(r2 + r4);
L_80027B6: cyc -= 2; CMP(r4, 0x0u);
L_80027B8: cyc -= 2; if (fz) goto L_80027C2;
L_80027BA: cyc -= 2; r5 = rd8(r1 + 0);
L_80027BC: cyc -= 2; r5 &= r6; NZ(r5);
L_80027BE: cyc -= 2; r5 |= r4; NZ(r5);
L_80027C0: cyc -= 2; w8(r1 + 0, r5);
L_80027C2: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80027C4: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80027C6: cyc -= 2; SUBS(r3, r3, 0x1u);
L_80027C8: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80027B2u; goto out; } goto L_80027B2; }
L_80027CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80027CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_20(void)
{
    REGS();
    switch (pc) {
    case 0x80027CCu: goto L_80027CC;
    case 0x80027CEu: goto L_80027CE;
    case 0x80027D0u: goto L_80027D0;
    case 0x80027D2u: goto L_80027D2;
    case 0x80027D4u: goto L_80027D4;
    case 0x80027D6u: goto L_80027D6;
    case 0x80027D8u: goto L_80027D8;
    case 0x80027DAu: goto L_80027DA;
    case 0x80027DCu: goto L_80027DC;
    case 0x80027DEu: goto L_80027DE;
    case 0x80027E0u: goto L_80027E0;
    case 0x80027E2u: goto L_80027E2;
    case 0x80027E4u: goto L_80027E4;
    case 0x80027E6u: goto L_80027E6;
    case 0x80027E8u: goto L_80027E8;
    case 0x80027EAu: goto L_80027EA;
    case 0x80027ECu: goto L_80027EC;
    case 0x80027EEu: goto L_80027EE;
    case 0x80027F0u: goto L_80027F0;
    case 0x80027F2u: goto L_80027F2;
    case 0x80027F4u: goto L_80027F4;
    case 0x80027F6u: goto L_80027F6;
    case 0x80027F8u: goto L_80027F8;
    case 0x80027FAu: goto L_80027FA;
    case 0x80027FCu: goto L_80027FC;
    case 0x80027FEu: goto L_80027FE;
    case 0x8002800u: goto L_8002800;
    case 0x8002802u: goto L_8002802;
    default: goto bad;
    }
L_80027CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80027CE: cyc -= 2; r2 = 0x10u; NZ(r2);
L_80027D0: cyc -= 2; r3 = 0xFu; NZ(r3);
L_80027D2: cyc -= 2; r4 = rd8(r0 + 0);
L_80027D4: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
L_80027D6: cyc -= 2; r4 &= r3; NZ(r4);
L_80027D8: cyc -= 2; w8(r1 + 0, r4);
L_80027DA: cyc -= 2; w8(r1 + 1, r5);
L_80027DC: cyc -= 2; r4 = rd8(r0 + 1);
L_80027DE: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
L_80027E0: cyc -= 2; r4 &= r3; NZ(r4);
L_80027E2: cyc -= 2; w8(r1 + 2, r4);
L_80027E4: cyc -= 2; w8(r1 + 3, r5);
L_80027E6: cyc -= 2; r4 = rd8(r0 + 2);
L_80027E8: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
L_80027EA: cyc -= 2; r4 &= r3; NZ(r4);
L_80027EC: cyc -= 2; w8(r1 + 4, r4);
L_80027EE: cyc -= 2; w8(r1 + 5, r5);
L_80027F0: cyc -= 2; r4 = rd8(r0 + 3);
L_80027F2: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
L_80027F4: cyc -= 2; r4 &= r3; NZ(r4);
L_80027F6: cyc -= 2; w8(r1 + 6, r4);
L_80027F8: cyc -= 2; w8(r1 + 7, r5);
L_80027FA: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80027FC: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80027FE: cyc -= 2; SUBS(r2, r2, 0x1u);
L_8002800: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80027D2u; goto out; } goto L_80027D2; }
L_8002802: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8002804u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_21(void)
{
    REGS();
    switch (pc) {
    case 0x8002844u: goto L_8002844;
    case 0x8002846u: goto L_8002846;
    case 0x8002848u: goto L_8002848;
    case 0x800284Au: goto L_800284A;
    case 0x800284Cu: goto L_800284C;
    case 0x800284Eu: goto L_800284E;
    case 0x8002850u: goto L_8002850;
    case 0x8002852u: goto L_8002852;
    case 0x8002854u: goto L_8002854;
    case 0x8002856u: goto L_8002856;
    case 0x8002858u: goto L_8002858;
    case 0x800285Au: goto L_800285A;
    case 0x800285Cu: goto L_800285C;
    case 0x800285Eu: goto L_800285E;
    case 0x8002860u: goto L_8002860;
    case 0x8002862u: goto L_8002862;
    case 0x8002864u: goto L_8002864;
    case 0x8002866u: goto L_8002866;
    case 0x8002868u: goto L_8002868;
    case 0x800286Au: goto L_800286A;
    case 0x800286Cu: goto L_800286C;
    case 0x800286Eu: goto L_800286E;
    case 0x8002870u: goto L_8002870;
    case 0x8002872u: goto L_8002872;
    case 0x8002874u: goto L_8002874;
    case 0x8002876u: goto L_8002876;
    case 0x8002878u: goto L_8002878;
    case 0x800287Au: goto L_800287A;
    case 0x800287Cu: goto L_800287C;
    case 0x800287Eu: goto L_800287E;
    case 0x8002880u: goto L_8002880;
    case 0x8002882u: goto L_8002882;
    case 0x8002884u: goto L_8002884;
    case 0x8002886u: goto L_8002886;
    case 0x8002888u: goto L_8002888;
    case 0x800288Au: goto L_800288A;
    case 0x800288Cu: goto L_800288C;
    case 0x800288Eu: goto L_800288E;
    case 0x8002890u: goto L_8002890;
    default: goto bad;
    }
L_8002844: cyc -= 2; r1 = 0x3Au; NZ(r1);
L_8002846: cyc -= 2; r3 = rd8(r0 + r1);
L_8002848: cyc -= 2; r2 = 0x4u; NZ(r2);
L_800284A: cyc -= 2; r2 &= r3; NZ(r2);
L_800284C: cyc -= 2; if (!fz) goto L_8002856;
L_800284E: cyc -= 2; r1 = 0x41u; NZ(r1);
L_8002850: cyc -= 2; r2 = rd8(r0 + r1);
L_8002852: cyc -= 2; { u32 v = r2; fc = (v >> 6) & 1; r2 = v >> 7; NZ(r2); }
L_8002854: cyc -= 2; if (!fz) goto L_8002876;
L_8002856: cyc -= 2; r1 = 0x42u; NZ(r1);
L_8002858: cyc -= 2; r2 = rd8(r0 + r1);
L_800285A: cyc -= 2; CMP(r2, 0x0u);
L_800285C: cyc -= 2; if (!fz) goto L_800287A;
L_800285E: cyc -= 2; r1 = 0x45u; NZ(r1);
L_8002860: cyc -= 2; r2 = rd8(r0 + r1);
L_8002862: cyc -= 2; CMP(r2, 0x0u);
L_8002864: cyc -= 2; if (fz) goto L_800287E;
L_8002866: cyc -= 2; { u32 v = r3; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
L_8002868: cyc -= 2; if (fc) goto L_800288A;
L_800286A: cyc -= 2; r1 = 0x43u; NZ(r1);
L_800286C: cyc -= 2; r2 = rd8(r0 + r1);
L_800286E: cyc -= 2; CMP(r2, 0x0u);
L_8002870: cyc -= 2; if (!fz) goto L_800288E;
L_8002872: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8002874: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8002876: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8002878: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800287A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_800287C: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800287E: cyc -= 2; r2 = rd8(r0 + 12);
L_8002880: cyc -= 2; r0 = rd8(r0 + 13);
L_8002882: cyc -= 2; r0 |= r2; NZ(r0);
L_8002884: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8002872u; goto out; } goto L_8002872; }
L_8002886: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8002888: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800288A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_800288C: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800288E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8002890: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8002892u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_22(void)
{
    REGS();
    switch (pc) {
    case 0x8002892u: goto L_8002892;
    case 0x8002894u: goto L_8002894;
    case 0x8002896u: goto L_8002896;
    case 0x8002898u: goto L_8002898;
    case 0x800289Au: goto L_800289A;
    case 0x800289Cu: goto L_800289C;
    case 0x800289Eu: goto L_800289E;
    case 0x80028A0u: goto L_80028A0;
    case 0x80028A2u: goto L_80028A2;
    case 0x80028A4u: goto L_80028A4;
    case 0x80028A6u: goto L_80028A6;
    case 0x80028A8u: goto L_80028A8;
    case 0x80028AAu: goto L_80028AA;
    case 0x80028ACu: goto L_80028AC;
    case 0x80028AEu: goto L_80028AE;
    case 0x80028B0u: goto L_80028B0;
    case 0x80028B2u: goto L_80028B2;
    case 0x80028B4u: goto L_80028B4;
    case 0x80028B6u: goto L_80028B6;
    case 0x80028B8u: goto L_80028B8;
    case 0x80028BAu: goto L_80028BA;
    case 0x80028BCu: goto L_80028BC;
    case 0x80028BEu: goto L_80028BE;
    case 0x80028C0u: goto L_80028C0;
    case 0x80028C2u: goto L_80028C2;
    case 0x80028C4u: goto L_80028C4;
    case 0x80028C6u: goto L_80028C6;
    case 0x80028C8u: goto L_80028C8;
    case 0x80028CAu: goto L_80028CA;
    case 0x80028CCu: goto L_80028CC;
    case 0x80028CEu: goto L_80028CE;
    case 0x80028D0u: goto L_80028D0;
    case 0x80028D2u: goto L_80028D2;
    case 0x80028D4u: goto L_80028D4;
    case 0x80028D6u: goto L_80028D6;
    case 0x80028D8u: goto L_80028D8;
    case 0x80028DAu: goto L_80028DA;
    case 0x80028DCu: goto L_80028DC;
    case 0x80028DEu: goto L_80028DE;
    case 0x80028E0u: goto L_80028E0;
    case 0x80028E2u: goto L_80028E2;
    case 0x80028E4u: goto L_80028E4;
    case 0x80028E6u: goto L_80028E6;
    case 0x80028E8u: goto L_80028E8;
    case 0x80028EAu: goto L_80028EA;
    case 0x80028ECu: goto L_80028EC;
    case 0x80028EEu: goto L_80028EE;
    case 0x80028F0u: goto L_80028F0;
    case 0x80028F2u: goto L_80028F2;
    case 0x80028F4u: goto L_80028F4;
    case 0x80028F6u: goto L_80028F6;
    case 0x80028F8u: goto L_80028F8;
    case 0x80028FAu: goto L_80028FA;
    case 0x80028FCu: goto L_80028FC;
    case 0x80028FEu: goto L_80028FE;
    case 0x8002900u: goto L_8002900;
    case 0x8002902u: goto L_8002902;
    case 0x8002904u: goto L_8002904;
    case 0x8002906u: goto L_8002906;
    case 0x8002908u: goto L_8002908;
    case 0x800290Au: goto L_800290A;
    default: goto bad;
    }
L_8002892: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8002894: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8002896: cyc -= 2; NZ(r2 & r3);
L_8002898: cyc -= 2; if (!fz) goto L_8002908;
L_800289A: cyc -= 2; r4 = 0x2Au; NZ(r4);
L_800289C: cyc -= 2; r3 = ldr16(r0 + r4);
L_800289E: cyc -= 2; r4 = 0x7u; NZ(r4);
L_80028A0: cyc -= 2; NZ(r2 & r4);
L_80028A2: cyc -= 2; if (!fz) goto L_80028BA;
L_80028A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; }
L_80028A6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80028A8: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80028AA: cyc -= 2; r14 = 0x80028AEu;
L_80028AC: cyc -= 2; { u32 t = r14 + 94; r14 = 0x80028AFu; pc = t & ~1u; goto out; }
L_80028AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80028B0: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80028B2: cyc -= 2; CMP(r2, r4);
L_80028B4: cyc -= 2; if (fz) goto L_80028BA;
L_80028B6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80028B8: cyc -= 2; r1 = 0x100u;
L_80028BA: cyc -= 2; r4 = 0x8002804u;
L_80028BC: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80028BE: cyc -= 2; r4 = ldr16(r4 + r2);
L_80028C0: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_80028C2: cyc -= 2; r3 &= r4; NZ(r3);
L_80028C4: cyc -= 2; r4 = 0xEE00u;
L_80028C6: cyc -= 2; NZ(r3 & r4);
L_80028C8: cyc -= 2; if (!fz) goto L_80028E6;
L_80028CA: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; }
L_80028CC: cyc -= 2; r4 = 0x80C8888u;
L_80028CE: cyc -= 2; r0 = ldr16(r4 + r2);
L_80028D0: cyc -= 2; CMP(r0, 0x0u);
L_80028D2: cyc -= 2; if (fz) goto L_80028DC;
L_80028D4: cyc -= 2; ADDS(r6, r6, 0x1u);
L_80028D6: cyc -= 2; r14 = 0x806E8DAu;
L_80028D8: cyc -= 2; { u32 t = r14 + 2898; r14 = 0x80028DBu; pc = t & ~1u; goto out; }
L_80028DA: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80028DC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80028DE: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80028E0: cyc -= 2; r5 = ldr32(r0 + 44);
L_80028E2: cyc -= 2; ADDS(r5, r5, r4);
L_80028E4: cyc -= 2; w32(r0 + 44, r5);
L_80028E6: cyc -= 2; r4 = 0xEEu; NZ(r4);
L_80028E8: cyc -= 2; NZ(r3 & r4);
L_80028EA: cyc -= 2; if (!fz) goto L_8002908;
L_80028EC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; }
L_80028EE: cyc -= 2; r4 = 0x80C8908u;
L_80028F0: cyc -= 2; r0 = ldr16(r4 + r2);
L_80028F2: cyc -= 2; CMP(r0, 0x0u);
L_80028F4: cyc -= 2; if (fz) goto L_80028FE;
L_80028F6: cyc -= 2; ADDS(r6, r6, 0x2u);
L_80028F8: cyc -= 2; r14 = 0x806E8FCu;
L_80028FA: cyc -= 2; { u32 t = r14 + 2864; r14 = 0x80028FDu; pc = t & ~1u; goto out; }
L_80028FC: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80028FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8002900: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8002902: cyc -= 2; r5 = ldr32(r0 + 48);
L_8002904: cyc -= 2; SUBS(r5, r5, r4);
L_8002906: cyc -= 2; w32(r0 + 48, r5);
L_8002908: cyc -= 2; ADDS(r1, r6, 0x0u);
L_800290A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x800290Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_23(void)
{
    REGS();
    switch (pc) {
    case 0x800290Cu: goto L_800290C;
    case 0x800290Eu: goto L_800290E;
    case 0x8002910u: goto L_8002910;
    case 0x8002912u: goto L_8002912;
    case 0x8002914u: goto L_8002914;
    case 0x8002916u: goto L_8002916;
    case 0x8002918u: goto L_8002918;
    case 0x800291Au: goto L_800291A;
    case 0x800291Cu: goto L_800291C;
    case 0x800291Eu: goto L_800291E;
    case 0x8002920u: goto L_8002920;
    case 0x8002922u: goto L_8002922;
    case 0x8002924u: goto L_8002924;
    case 0x8002926u: goto L_8002926;
    case 0x8002928u: goto L_8002928;
    case 0x800292Au: goto L_800292A;
    case 0x800292Cu: goto L_800292C;
    case 0x800292Eu: goto L_800292E;
    case 0x8002930u: goto L_8002930;
    case 0x8002932u: goto L_8002932;
    case 0x8002934u: goto L_8002934;
    case 0x8002936u: goto L_8002936;
    case 0x8002938u: goto L_8002938;
    case 0x800293Au: goto L_800293A;
    case 0x800293Cu: goto L_800293C;
    case 0x800293Eu: goto L_800293E;
    case 0x8002940u: goto L_8002940;
    case 0x8002942u: goto L_8002942;
    case 0x8002944u: goto L_8002944;
    case 0x8002946u: goto L_8002946;
    case 0x8002948u: goto L_8002948;
    case 0x800294Au: goto L_800294A;
    case 0x800294Cu: goto L_800294C;
    case 0x800294Eu: goto L_800294E;
    case 0x8002950u: goto L_8002950;
    case 0x8002952u: goto L_8002952;
    case 0x8002954u: goto L_8002954;
    case 0x8002956u: goto L_8002956;
    case 0x8002958u: goto L_8002958;
    case 0x800295Au: goto L_800295A;
    case 0x800295Cu: goto L_800295C;
    case 0x800295Eu: goto L_800295E;
    case 0x8002960u: goto L_8002960;
    case 0x8002962u: goto L_8002962;
    case 0x8002964u: goto L_8002964;
    case 0x8002966u: goto L_8002966;
    case 0x8002968u: goto L_8002968;
    case 0x800296Au: goto L_800296A;
    case 0x800296Cu: goto L_800296C;
    case 0x800296Eu: goto L_800296E;
    case 0x8002970u: goto L_8002970;
    case 0x8002972u: goto L_8002972;
    case 0x8002974u: goto L_8002974;
    case 0x8002976u: goto L_8002976;
    case 0x8002978u: goto L_8002978;
    case 0x800297Au: goto L_800297A;
    case 0x800297Cu: goto L_800297C;
    case 0x800297Eu: goto L_800297E;
    case 0x8002980u: goto L_8002980;
    case 0x8002982u: goto L_8002982;
    case 0x8002984u: goto L_8002984;
    case 0x8002986u: goto L_8002986;
    default: goto bad;
    }
L_800290C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_800290E: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
L_8002910: cyc -= 2; CMP(r2, 0x0u);
L_8002912: cyc -= 2; if (fz) goto L_8002950;
L_8002914: cyc -= 2; SUBS(r2, r2, 0x1u);
L_8002916: cyc -= 2; if (fz) goto L_8002936;
L_8002918: cyc -= 2; SUBS(r2, r2, 0x1u);
L_800291A: cyc -= 2; if (fz) goto L_800296A;
L_800291C: cyc -= 2; r3 = 0xE00u;
L_800291E: cyc -= 2; r3 &= r1; NZ(r3);
L_8002920: cyc -= 2; if (!fz) goto L_8002924;
L_8002922: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8002924: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8002926: cyc -= 2; r3 = 0x20Eu;
L_8002928: cyc -= 2; NZ(r3 & r1);
L_800292A: cyc -= 2; if (fz) goto L_8002984;
L_800292C: cyc -= 2; r2 = 0x10u; NZ(r2);
L_800292E: cyc -= 2; r3 = 0x4E0u;
L_8002930: cyc -= 2; NZ(r3 & r1);
L_8002932: cyc -= 2; if (fz) goto L_8002984;
L_8002934: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8002936: cyc -= 2; r3 = 0xE000u;
L_8002938: cyc -= 2; r3 &= r1; NZ(r3);
L_800293A: cyc -= 2; if (!fz) goto L_800293E;
L_800293C: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800293E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8002940: cyc -= 2; r3 = 0x200Eu;
L_8002942: cyc -= 2; NZ(r3 & r1);
L_8002944: cyc -= 2; if (fz) goto L_8002984;
L_8002946: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8002948: cyc -= 2; r3 = 0x40E0u;
L_800294A: cyc -= 2; NZ(r3 & r1);
L_800294C: cyc -= 2; if (fz) goto L_8002984;
L_800294E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8002950: cyc -= 2; r3 = 0xEu; NZ(r3);
L_8002952: cyc -= 2; r3 &= r1; NZ(r3);
L_8002954: cyc -= 2; if (!fz) goto L_8002958;
L_8002956: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8002958: cyc -= 2; r2 = 0x8u; NZ(r2);
L_800295A: cyc -= 2; r3 = 0xE004u;
L_800295C: cyc -= 2; NZ(r3 & r1);
L_800295E: cyc -= 2; if (fz) goto L_8002984;
L_8002960: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8002962: cyc -= 2; r3 = 0xE02u;
L_8002964: cyc -= 2; NZ(r3 & r1);
L_8002966: cyc -= 2; if (fz) goto L_8002984;
L_8002968: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800296A: cyc -= 2; r3 = 0xE0u; NZ(r3);
L_800296C: cyc -= 2; r3 &= r1; NZ(r3);
L_800296E: cyc -= 2; if (!fz) goto L_8002972;
L_8002970: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8002972: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8002974: cyc -= 2; r3 = 0xE040u;
L_8002976: cyc -= 2; NZ(r3 & r1);
L_8002978: cyc -= 2; if (fz) goto L_8002984;
L_800297A: cyc -= 2; r2 = 0x18u; NZ(r2);
L_800297C: cyc -= 2; r3 = 0xE20u;
L_800297E: cyc -= 2; NZ(r3 & r1);
L_8002980: cyc -= 2; if (fz) goto L_8002984;
L_8002982: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8002984: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8002986: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8002988u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_24(void)
{
    REGS();
    switch (pc) {
    case 0x8002988u: goto L_8002988;
    case 0x800298Au: goto L_800298A;
    case 0x800298Cu: goto L_800298C;
    case 0x800298Eu: goto L_800298E;
    case 0x8002990u: goto L_8002990;
    case 0x8002992u: goto L_8002992;
    case 0x8002994u: goto L_8002994;
    case 0x8002996u: goto L_8002996;
    case 0x8002998u: goto L_8002998;
    case 0x800299Au: goto L_800299A;
    case 0x800299Cu: goto L_800299C;
    case 0x800299Eu: goto L_800299E;
    case 0x80029A0u: goto L_80029A0;
    case 0x80029A2u: goto L_80029A2;
    case 0x80029A4u: goto L_80029A4;
    case 0x80029A6u: goto L_80029A6;
    case 0x80029A8u: goto L_80029A8;
    case 0x80029AAu: goto L_80029AA;
    case 0x80029ACu: goto L_80029AC;
    case 0x80029AEu: goto L_80029AE;
    case 0x80029B0u: goto L_80029B0;
    case 0x80029B2u: goto L_80029B2;
    case 0x80029B4u: goto L_80029B4;
    case 0x80029B6u: goto L_80029B6;
    case 0x80029B8u: goto L_80029B8;
    case 0x80029BAu: goto L_80029BA;
    case 0x80029BCu: goto L_80029BC;
    case 0x80029BEu: goto L_80029BE;
    case 0x80029C0u: goto L_80029C0;
    case 0x80029C2u: goto L_80029C2;
    case 0x80029C4u: goto L_80029C4;
    case 0x80029C6u: goto L_80029C6;
    case 0x80029C8u: goto L_80029C8;
    case 0x80029CAu: goto L_80029CA;
    case 0x80029CCu: goto L_80029CC;
    case 0x80029CEu: goto L_80029CE;
    case 0x80029D0u: goto L_80029D0;
    case 0x80029D2u: goto L_80029D2;
    case 0x80029D4u: goto L_80029D4;
    case 0x80029D6u: goto L_80029D6;
    case 0x80029D8u: goto L_80029D8;
    case 0x80029DAu: goto L_80029DA;
    case 0x80029DCu: goto L_80029DC;
    case 0x80029DEu: goto L_80029DE;
    case 0x80029E0u: goto L_80029E0;
    case 0x80029E2u: goto L_80029E2;
    case 0x80029E4u: goto L_80029E4;
    default: goto bad;
    }
L_8002988: cyc -= 2; r1 = 0x3Du; NZ(r1);
L_800298A: cyc -= 2; r3 = 0x1u; NZ(r3);
L_800298C: cyc -= 2; r2 = ldrsb(r0 + r1);
L_800298E: cyc -= 2; CMP(r2, 0x0u);
L_8002990: cyc -= 2; if (fz) goto L_800299A;
L_8002992: cyc -= 2; if (fn) goto L_8002996;
L_8002994: cyc -= 2; SUBS(r3, 0u, r3);
L_8002996: cyc -= 2; ADDS(r2, r2, r3);
L_8002998: cyc -= 2; w8(r0 + r1, r2);
L_800299A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800299C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_800299E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80029A0: cyc -= 2; r14 = 0x80009A4u;
L_80029A2: cyc -= 2; { u32 t = r14 + 1268; r14 = 0x80029A5u; pc = t & ~1u; goto out; }
L_80029A4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80029A6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80029A8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80029AA: cyc -= 2; r2 = rd8(r4 + r1);
L_80029AC: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80029AE: cyc -= 2; SUBS(r0, r0, r2);
L_80029B0: cyc -= 2; if (!fn) { if (cyc <= 0) { pc = 0x80029AAu; goto out; } goto L_80029AA; }
L_80029B2: cyc -= 2; SUBS(r0, r1, 0x1u);
L_80029B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80029B6: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80029B8: cyc -= 2; r4 = 0x3000BF0u;
L_80029BA: cyc -= 2; r5 = ldr16(r4 + 10);
L_80029BC: cyc -= 2; r6 = ldr16(r4 + 6);
L_80029BE: cyc -= 2; SUBS(r5, r5, r6);
L_80029C0: cyc -= 2; SUBS(r5, r5, r2);
L_80029C2: cyc -= 2; SUBS(r0, r0, r5);
L_80029C4: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80029C6: cyc -= 2; ADDS(r2, r2, 0xF0u);
L_80029C8: cyc -= 2; CMP(r0, r2);
L_80029CA: cyc -= 2; if (fc) goto L_80029E2;
L_80029CC: cyc -= 2; r5 = ldr16(r4 + 12);
L_80029CE: cyc -= 2; r6 = ldr16(r4 + 8);
L_80029D0: cyc -= 2; SUBS(r5, r5, r6);
L_80029D2: cyc -= 2; SUBS(r5, r5, r3);
L_80029D4: cyc -= 2; SUBS(r1, r1, r5);
L_80029D6: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_80029D8: cyc -= 2; ADDS(r3, r3, 0xA0u);
L_80029DA: cyc -= 2; CMP(r1, r3);
L_80029DC: cyc -= 2; if (fc) goto L_80029E2;
L_80029DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80029E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80029E2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80029E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80029E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_25(void)
{
    REGS();
    switch (pc) {
    case 0x80029E6u: goto L_80029E6;
    case 0x80029E8u: goto L_80029E8;
    case 0x80029EAu: goto L_80029EA;
    case 0x80029ECu: goto L_80029EC;
    case 0x80029EEu: goto L_80029EE;
    case 0x80029F0u: goto L_80029F0;
    case 0x80029F2u: goto L_80029F2;
    case 0x80029F4u: goto L_80029F4;
    case 0x80029F6u: goto L_80029F6;
    case 0x80029F8u: goto L_80029F8;
    case 0x80029FAu: goto L_80029FA;
    case 0x80029FCu: goto L_80029FC;
    case 0x80029FEu: goto L_80029FE;
    case 0x8002A00u: goto L_8002A00;
    case 0x8002A02u: goto L_8002A02;
    case 0x8002A04u: goto L_8002A04;
    case 0x8002A06u: goto L_8002A06;
    case 0x8002A08u: goto L_8002A08;
    case 0x8002A0Au: goto L_8002A0A;
    case 0x8002A0Cu: goto L_8002A0C;
    case 0x8002A0Eu: goto L_8002A0E;
    case 0x8002A10u: goto L_8002A10;
    case 0x8002A12u: goto L_8002A12;
    default: goto bad;
    }
L_80029E6: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80029E8: cyc -= 2; r4 = 0x3000BF0u;
L_80029EA: cyc -= 2; r7 = 0x3001160u;
L_80029EC: cyc -= 2; r6 = ldr16(r4 + 6);
L_80029EE: cyc -= 2; r5 = ldr16(r7 + 46);
L_80029F0: cyc -= 2; SUBS(r5, r5, r6);
L_80029F2: cyc -= 2; SUBS(r5, r5, r2);
L_80029F4: cyc -= 2; SUBS(r0, r0, r5);
L_80029F6: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80029F8: cyc -= 2; CMP(r0, r2);
L_80029FA: cyc -= 2; if (fc) goto L_8002A10;
L_80029FC: cyc -= 2; r6 = ldr16(r4 + 8);
L_80029FE: cyc -= 2; r5 = ldr16(r7 + 50);
L_8002A00: cyc -= 2; SUBS(r5, r5, r6);
L_8002A02: cyc -= 2; SUBS(r5, r5, r3);
L_8002A04: cyc -= 2; SUBS(r1, r1, r5);
L_8002A06: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8002A08: cyc -= 2; CMP(r1, r3);
L_8002A0A: cyc -= 2; if (fc) goto L_8002A10;
L_8002A0C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8002A0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8002A10: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8002A12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8002A14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_26(void)
{
    REGS();
    switch (pc) {
    case 0x800405Cu: goto L_800405C;
    case 0x800405Eu: goto L_800405E;
    case 0x8004060u: goto L_8004060;
    case 0x8004062u: goto L_8004062;
    case 0x8004064u: goto L_8004064;
    case 0x8004066u: goto L_8004066;
    case 0x8004068u: goto L_8004068;
    case 0x800406Au: goto L_800406A;
    case 0x800406Cu: goto L_800406C;
    case 0x800406Eu: goto L_800406E;
    case 0x8004070u: goto L_8004070;
    case 0x8004072u: goto L_8004072;
    case 0x8004074u: goto L_8004074;
    case 0x8004076u: goto L_8004076;
    case 0x8004078u: goto L_8004078;
    case 0x800407Au: goto L_800407A;
    case 0x800407Cu: goto L_800407C;
    case 0x800407Eu: goto L_800407E;
    case 0x8004080u: goto L_8004080;
    case 0x8004082u: goto L_8004082;
    case 0x8004084u: goto L_8004084;
    case 0x8004086u: goto L_8004086;
    case 0x8004088u: goto L_8004088;
    case 0x800408Au: goto L_800408A;
    case 0x800408Cu: goto L_800408C;
    case 0x800408Eu: goto L_800408E;
    case 0x8004090u: goto L_8004090;
    case 0x8004092u: goto L_8004092;
    case 0x8004094u: goto L_8004094;
    case 0x8004096u: goto L_8004096;
    case 0x8004098u: goto L_8004098;
    case 0x800409Au: goto L_800409A;
    case 0x800409Cu: goto L_800409C;
    case 0x800409Eu: goto L_800409E;
    case 0x80040A0u: goto L_80040A0;
    case 0x80040A2u: goto L_80040A2;
    case 0x80040A4u: goto L_80040A4;
    case 0x80040A6u: goto L_80040A6;
    case 0x80040A8u: goto L_80040A8;
    case 0x80040AAu: goto L_80040AA;
    case 0x80040ACu: goto L_80040AC;
    case 0x80040AEu: goto L_80040AE;
    case 0x80040B0u: goto L_80040B0;
    case 0x80040B2u: goto L_80040B2;
    case 0x80040B4u: goto L_80040B4;
    case 0x80040B6u: goto L_80040B6;
    case 0x80040B8u: goto L_80040B8;
    case 0x80040BAu: goto L_80040BA;
    case 0x80040BCu: goto L_80040BC;
    case 0x80040BEu: goto L_80040BE;
    case 0x80040C0u: goto L_80040C0;
    case 0x80040C2u: goto L_80040C2;
    case 0x80040C4u: goto L_80040C4;
    case 0x80040C6u: goto L_80040C6;
    case 0x80040C8u: goto L_80040C8;
    case 0x80040CAu: goto L_80040CA;
    case 0x80040CCu: goto L_80040CC;
    case 0x80040CEu: goto L_80040CE;
    case 0x80040D0u: goto L_80040D0;
    case 0x80040D2u: goto L_80040D2;
    case 0x80040D4u: goto L_80040D4;
    case 0x80040D6u: goto L_80040D6;
    case 0x80040D8u: goto L_80040D8;
    case 0x80040DAu: goto L_80040DA;
    case 0x80040DCu: goto L_80040DC;
    case 0x80040DEu: goto L_80040DE;
    case 0x80040E0u: goto L_80040E0;
    case 0x80040E2u: goto L_80040E2;
    default: goto bad;
    }
L_800405C: cyc -= 2; ADDS(r3, r0, 0x0u);
L_800405E: cyc -= 2; r0 = ldr32(r3 + 52);
L_8004060: cyc -= 2; r2 = ldr32(r3 + 32);
L_8004062: cyc -= 2; SUBS(r0, r0, r2);
L_8004064: cyc -= 2; if (!fn) goto L_800406E;
L_8004066: cyc -= 2; SUBS(r2, r2, r1);
L_8004068: cyc -= 2; w32(r3 + 52, r0);
L_800406A: cyc -= 2; w32(r3 + 32, r2);
L_800406C: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800406E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8004070: cyc -= 2; w32(r3 + 52, r0);
L_8004072: cyc -= 2; w32(r3 + 32, r0);
L_8004074: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8004076: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r14); ea += 4; }
L_8004078: cyc -= 2; r14 = 0x800407Cu;
L_800407A: cyc -= 2; { u32 t = r14 + 14; r14 = 0x800407Du; pc = t & ~1u; goto out; }
L_800407C: cyc -= 2; CMP(r0, 0x0u);
L_800407E: cyc -= 2; { u32 ea = r13 & ~3u; r2 = rd32(ea); ea += 4; r13 = ea; }
L_8004080: cyc -= 2; if (fz) goto L_8004088;
L_8004082: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8004084: cyc -= 2; r14 = 0x806E088u;
L_8004086: cyc -= 2; { u32 t = r14 + 3908; r14 = 0x8004089u; pc = t & ~1u; goto out; }
L_8004088: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_800408A: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_800408C: cyc -= 2; r4 = ldr32(r1 + 72);
L_800408E: cyc -= 2; r5 = rd8(r4 + 6);
L_8004090: cyc -= 2; r6 = rd8(r4 + 7);
L_8004092: cyc -= 2; ADDS(r2, r2, r5);
L_8004094: cyc -= 2; ADDS(r3, r3, r6);
L_8004096: cyc -= 2; r5 = ldr16(r1 + 46);
L_8004098: cyc -= 2; r7 = 0x0u; NZ(r7);
L_800409A: cyc -= 2; r7 = ldrsb(r4 + r7);
L_800409C: cyc -= 2; r6 = rd8(r1 + 24);
L_800409E: cyc -= 2; { u32 v = r6; fc = (v >> 2) & 1; r6 = v >> 3; NZ(r6); }
L_80040A0: cyc -= 2; if (!fc) goto L_80040A4;
L_80040A2: cyc -= 2; SUBS(r7, 0u, r7);
L_80040A4: cyc -= 2; ADDS(r5, r5, r7);
L_80040A6: cyc -= 2; r6 = ldr16(r1 + 50);
L_80040A8: cyc -= 2; r7 = 0x1u; NZ(r7);
L_80040AA: cyc -= 2; r7 = ldrsb(r4 + r7);
L_80040AC: cyc -= 2; ADDS(r6, r6, r7);
L_80040AE: cyc -= 2; r4 = 0x38u; NZ(r4);
L_80040B0: cyc -= 2; r7 = rd8(r0 + r4);
L_80040B2: cyc -= 2; r4 = rd8(r1 + r4);
L_80040B4: cyc -= 2; r7 &= r4; NZ(r7);
L_80040B6: cyc -= 2; r4 = 0x3u; NZ(r4);
L_80040B8: cyc -= 2; CMP(r7, r4);
L_80040BA: cyc -= 2; if (fz) goto L_80040E0;
L_80040BC: cyc -= 2; CMP(r2, 0x0u);
L_80040BE: cyc -= 2; if (fz) goto L_80040CC;
L_80040C0: cyc -= 2; r4 = ldr16(r0 + 46);
L_80040C2: cyc -= 2; SUBS(r4, r4, r5);
L_80040C4: cyc -= 2; ADDS(r4, r4, r2);
L_80040C6: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80040C8: cyc -= 2; CMP(r2, r4);
L_80040CA: cyc -= 2; if (!fc) goto L_80040E0;
L_80040CC: cyc -= 2; CMP(r3, 0x0u);
L_80040CE: cyc -= 2; if (fz) goto L_80040DC;
L_80040D0: cyc -= 2; r4 = ldr16(r0 + 50);
L_80040D2: cyc -= 2; SUBS(r4, r4, r6);
L_80040D4: cyc -= 2; ADDS(r4, r4, r3);
L_80040D6: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_80040D8: cyc -= 2; CMP(r3, r4);
L_80040DA: cyc -= 2; if (!fc) goto L_80040E0;
L_80040DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80040DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80040E0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80040E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80040E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_27(void)
{
    REGS();
    switch (pc) {
    case 0x80040E4u: goto L_80040E4;
    case 0x80040E6u: goto L_80040E6;
    case 0x80040E8u: goto L_80040E8;
    case 0x80040EAu: goto L_80040EA;
    case 0x80040ECu: goto L_80040EC;
    case 0x80040EEu: goto L_80040EE;
    case 0x80040F0u: goto L_80040F0;
    case 0x80040F2u: goto L_80040F2;
    case 0x80040F4u: goto L_80040F4;
    case 0x80040F6u: goto L_80040F6;
    case 0x80040F8u: goto L_80040F8;
    case 0x80040FAu: goto L_80040FA;
    case 0x80040FCu: goto L_80040FC;
    case 0x80040FEu: goto L_80040FE;
    case 0x8004100u: goto L_8004100;
    case 0x8004102u: goto L_8004102;
    case 0x8004104u: goto L_8004104;
    case 0x8004106u: goto L_8004106;
    case 0x8004108u: goto L_8004108;
    case 0x800410Au: goto L_800410A;
    case 0x800410Cu: goto L_800410C;
    case 0x800410Eu: goto L_800410E;
    case 0x8004110u: goto L_8004110;
    case 0x8004112u: goto L_8004112;
    case 0x8004114u: goto L_8004114;
    case 0x8004116u: goto L_8004116;
    case 0x8004118u: goto L_8004118;
    case 0x800411Au: goto L_800411A;
    case 0x800411Cu: goto L_800411C;
    case 0x800411Eu: goto L_800411E;
    case 0x8004120u: goto L_8004120;
    case 0x8004122u: goto L_8004122;
    case 0x8004124u: goto L_8004124;
    case 0x8004126u: goto L_8004126;
    case 0x8004128u: goto L_8004128;
    case 0x800412Au: goto L_800412A;
    case 0x800412Cu: goto L_800412C;
    case 0x800412Eu: goto L_800412E;
    case 0x8004130u: goto L_8004130;
    case 0x8004132u: goto L_8004132;
    case 0x8004134u: goto L_8004134;
    case 0x8004136u: goto L_8004136;
    case 0x8004138u: goto L_8004138;
    default: goto bad;
    }
L_80040E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80040E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80040E8: cyc -= 2; r1 = rd8(r0 + 24);
L_80040EA: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80040EC: cyc -= 2; r1 &= r2; NZ(r1);
L_80040EE: cyc -= 2; if (fz) goto L_8004132;
L_80040F0: cyc -= 2; CMP(r1, 0x3u);
L_80040F2: cyc -= 2; if (fz) goto L_80040FC;
L_80040F4: cyc -= 2; r14 = 0x80040F8u;
L_80040F6: cyc -= 2; { u32 t = r14 + 66; r14 = 0x80040F9u; pc = t & ~1u; goto out; }
L_80040F8: cyc -= 2; CMP(r0, 0x0u);
L_80040FA: cyc -= 2; if (fz) goto L_8004132;
L_80040FC: cyc -= 2; r1 = rd8(r4 + 25);
L_80040FE: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_8004100: cyc -= 2; r1 &= r2; NZ(r1);
L_8004102: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8004104: cyc -= 2; r2 = 0x8131D3Cu;
L_8004106: cyc -= 2; r1 = ldr32(r2 + r1);
L_8004108: cyc -= 2; r2 = rd8(r1 + 0);
L_800410A: cyc -= 2; CMP(r2, 0x40u);
L_800410C: cyc -= 2; if (fc) goto L_8004116;
L_800410E: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8004110: cyc -= 2; w8(r1 + 0, r2);
L_8004112: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8004114: cyc -= 2; w32(r1 + r2, r4);
L_8004116: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8004118: cyc -= 2; r1 = 0x2024048u;
L_800411A: cyc -= 2; r5 = rd8(r1 + 0);
L_800411C: cyc -= 2; w8(r1 + 0, r2);
L_800411E: cyc -= 2; CMP(r5, 0x0u);
L_8004120: cyc -= 2; if (fz) goto L_8004138;
L_8004122: cyc -= 2; r4 = 0x2021F20u;
L_8004124: cyc -= 2; r0 = ldr16(r4 + 0);
L_8004126: cyc -= 2; r14 = 0x80A212Au;
L_8004128: cyc -= 2; { u32 t = r14 + 2390; r14 = 0x800412Bu; pc = t & ~1u; goto out; }
L_800412A: cyc -= 2; ADDS(r4, r4, 0x2u);
L_800412C: cyc -= 2; SUBS(r5, r5, 0x1u);
L_800412E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8004124u; goto out; } goto L_8004124; }
L_8004130: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8004132: cyc -= 2; r1 = 0x2024048u;
L_8004134: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8004136: cyc -= 2; w8(r1 + 0, r2);
L_8004138: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x800413Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_28(void)
{
    REGS();
    switch (pc) {
    case 0x800413Au: goto L_800413A;
    case 0x800413Cu: goto L_800413C;
    case 0x800413Eu: goto L_800413E;
    case 0x8004140u: goto L_8004140;
    case 0x8004142u: goto L_8004142;
    case 0x8004144u: goto L_8004144;
    case 0x8004146u: goto L_8004146;
    case 0x8004148u: goto L_8004148;
    case 0x800414Au: goto L_800414A;
    case 0x800414Cu: goto L_800414C;
    case 0x800414Eu: goto L_800414E;
    case 0x8004150u: goto L_8004150;
    case 0x8004152u: goto L_8004152;
    case 0x8004154u: goto L_8004154;
    case 0x8004156u: goto L_8004156;
    case 0x8004158u: goto L_8004158;
    case 0x800415Au: goto L_800415A;
    case 0x800415Cu: goto L_800415C;
    case 0x800415Eu: goto L_800415E;
    case 0x8004160u: goto L_8004160;
    case 0x8004162u: goto L_8004162;
    case 0x8004164u: goto L_8004164;
    case 0x8004166u: goto L_8004166;
    case 0x8004168u: goto L_8004168;
    case 0x800416Au: goto L_800416A;
    case 0x800416Cu: goto L_800416C;
    case 0x800416Eu: goto L_800416E;
    default: goto bad;
    }
L_800413A: cyc -= 2; r1 = rd8(r0 + 24);
L_800413C: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_800413E: cyc -= 2; if (fc) goto L_8004168;
L_8004140: cyc -= 2; r1 = 0x3000BF0u;
L_8004142: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8004144: cyc -= 2; r2 = ldrsh(r0 + r2);
L_8004146: cyc -= 2; r3 = ldr16(r1 + 10);
L_8004148: cyc -= 2; SUBS(r2, r2, r3);
L_800414A: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_800414C: cyc -= 2; r3 = 0x16Eu;
L_800414E: cyc -= 2; CMP(r2, r3);
L_8004150: cyc -= 2; if (fc) goto L_800416C;
L_8004152: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8004154: cyc -= 2; r2 = ldrsh(r0 + r2);
L_8004156: cyc -= 2; r3 = ldr16(r1 + 12);
L_8004158: cyc -= 2; SUBS(r2, r2, r3);
L_800415A: cyc -= 2; r3 = 0x36u; NZ(r3);
L_800415C: cyc -= 2; r3 = ldrsh(r0 + r3);
L_800415E: cyc -= 2; ADDS(r2, r2, r3);
L_8004160: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_8004162: cyc -= 2; r3 = 0x11Eu;
L_8004164: cyc -= 2; CMP(r2, r3);
L_8004166: cyc -= 2; if (fc) goto L_800416C;
L_8004168: cyc -= 2; r0 = 0x1u; NZ(r0);
L_800416A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800416C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_800416E: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8004170u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_29(void)
{
    REGS();
    switch (pc) {
    case 0x8004170u: goto L_8004170;
    case 0x8004172u: goto L_8004172;
    case 0x8004174u: goto L_8004174;
    case 0x8004176u: goto L_8004176;
    case 0x8004178u: goto L_8004178;
    case 0x800417Au: goto L_800417A;
    case 0x800417Cu: goto L_800417C;
    case 0x800417Eu: goto L_800417E;
    case 0x8004180u: goto L_8004180;
    case 0x8004182u: goto L_8004182;
    case 0x8004184u: goto L_8004184;
    case 0x8004186u: goto L_8004186;
    case 0x8004188u: goto L_8004188;
    case 0x800418Au: goto L_800418A;
    case 0x800418Cu: goto L_800418C;
    case 0x800418Eu: goto L_800418E;
    case 0x8004190u: goto L_8004190;
    case 0x8004192u: goto L_8004192;
    case 0x8004194u: goto L_8004194;
    case 0x8004196u: goto L_8004196;
    case 0x8004198u: goto L_8004198;
    case 0x800419Au: goto L_800419A;
    case 0x800419Cu: goto L_800419C;
    case 0x800419Eu: goto L_800419E;
    case 0x80041A0u: goto L_80041A0;
    case 0x80041A2u: goto L_80041A2;
    case 0x80041A4u: goto L_80041A4;
    case 0x80041A6u: goto L_80041A6;
    case 0x80041A8u: goto L_80041A8;
    case 0x80041AAu: goto L_80041AA;
    case 0x80041ACu: goto L_80041AC;
    case 0x80041AEu: goto L_80041AE;
    case 0x80041B0u: goto L_80041B0;
    case 0x80041B2u: goto L_80041B2;
    case 0x80041B4u: goto L_80041B4;
    case 0x80041B6u: goto L_80041B6;
    case 0x80041B8u: goto L_80041B8;
    case 0x80041BAu: goto L_80041BA;
    case 0x80041BCu: goto L_80041BC;
    case 0x80041BEu: goto L_80041BE;
    case 0x80041C0u: goto L_80041C0;
    case 0x80041C2u: goto L_80041C2;
    case 0x80041C4u: goto L_80041C4;
    case 0x80041C6u: goto L_80041C6;
    case 0x80041C8u: goto L_80041C8;
    case 0x80041CAu: goto L_80041CA;
    case 0x80041CCu: goto L_80041CC;
    case 0x80041CEu: goto L_80041CE;
    case 0x80041D0u: goto L_80041D0;
    case 0x80041D2u: goto L_80041D2;
    case 0x80041D4u: goto L_80041D4;
    case 0x80041D6u: goto L_80041D6;
    case 0x80041D8u: goto L_80041D8;
    case 0x80041DAu: goto L_80041DA;
    case 0x80041DCu: goto L_80041DC;
    case 0x80041DEu: goto L_80041DE;
    case 0x80041E0u: goto L_80041E0;
    case 0x80041E2u: goto L_80041E2;
    case 0x80041E4u: goto L_80041E4;
    case 0x80041E6u: goto L_80041E6;
    case 0x80041E8u: goto L_80041E8;
    case 0x80041EAu: goto L_80041EA;
    case 0x80041ECu: goto L_80041EC;
    case 0x80041EEu: goto L_80041EE;
    case 0x80041F0u: goto L_80041F0;
    case 0x80041F2u: goto L_80041F2;
    case 0x80041F4u: goto L_80041F4;
    case 0x80041F6u: goto L_80041F6;
    case 0x80041F8u: goto L_80041F8;
    case 0x80041FAu: goto L_80041FA;
    case 0x80041FCu: goto L_80041FC;
    case 0x80041FEu: goto L_80041FE;
    default: goto bad;
    }
L_8004170: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8004172: cyc -= 2; r14 = 0x8004176u;
L_8004174: cyc -= 2; { u32 t = r14 + 20; r14 = 0x8004177u; pc = t & ~1u; goto out; }
L_8004176: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8004178: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_800417A: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_800417C: cyc -= 2; r14 = 0x8004180u;
L_800417E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8004181u; pc = t & ~1u; goto out; }
L_8004180: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8004182: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8004184: cyc -= 2; r2 = ldr16(r0 + 46);
L_8004186: cyc -= 2; r3 = ldr16(r0 + 50);
L_8004188: cyc -= 2; goto L_800418A;
L_800418A: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_800418C: cyc -= 2; r4 = 0x3000BF6u;
L_800418E: cyc -= 2; r4 = ldr16(r4 + 0);
L_8004190: cyc -= 2; SUBS(r2, r2, r4);
L_8004192: cyc -= 2; r4 = 0x3000BF8u;
L_8004194: cyc -= 2; r4 = ldr16(r4 + 0);
L_8004196: cyc -= 2; SUBS(r3, r3, r4);
L_8004198: cyc -= 2; r4 = 0x3F0u;
L_800419A: cyc -= 2; r2 &= r4; NZ(r2);
L_800419C: cyc -= 2; r3 &= r4; NZ(r3);
L_800419E: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_80041A0: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80041A2: cyc -= 2; ADDS(r2, r2, r3);
L_80041A4: cyc -= 2; r3 = 0x38u; NZ(r3);
L_80041A6: cyc -= 2; r3 = rd8(r0 + r3);
L_80041A8: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80041AA: cyc -= 2; r4 = 0x8000290u;
L_80041AC: cyc -= 2; r3 = ldr32(r4 + r3);
L_80041AE: cyc -= 2; r4 = rd8(r3 + r2);
L_80041B0: cyc -= 2; { u32 ea = r13 & ~3u; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80041B2: cyc -= 2; CMP(r4, 0x10u);
L_80041B4: cyc -= 2; if (fc) goto L_80041C4;
L_80041B6: cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
L_80041B8: cyc -= 2; if (fc) goto L_80041BC;
L_80041BA: cyc -= 2; { u32 v = r4; fc = (v >> 1) & 1; r4 = v >> 2; NZ(r4); }
L_80041BC: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_80041BE: cyc -= 2; if (fc) goto L_80041FA;
L_80041C0: cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
L_80041C2: cyc -= 2; goto L_80041FA;
L_80041C4: cyc -= 2; CMP(r4, 0xFFu);
L_80041C6: cyc -= 2; if (fz) goto L_80041FA;
L_80041C8: cyc -= 2; SUBS(r4, r4, 0x10u);
L_80041CA: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_80041CC: cyc -= 2; r4 = ldr16(r1 + r4);
L_80041CE: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80041D0: cyc -= 2; r1 &= r2; NZ(r1);
L_80041D2: cyc -= 2; CMP(r1, 0x4u);
L_80041D4: cyc -= 2; if (!fc) goto L_80041E4;
L_80041D6: cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
L_80041D8: cyc -= 2; CMP(r1, 0x8u);
L_80041DA: cyc -= 2; if (!fc) goto L_80041E4;
L_80041DC: cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
L_80041DE: cyc -= 2; CMP(r1, 0xCu);
L_80041E0: cyc -= 2; if (!fc) goto L_80041E4;
L_80041E2: cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
L_80041E4: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80041E6: cyc -= 2; r1 &= r3; NZ(r1);
L_80041E8: cyc -= 2; CMP(r1, 0x4u);
L_80041EA: cyc -= 2; if (!fc) goto L_80041FA;
L_80041EC: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
L_80041EE: cyc -= 2; CMP(r1, 0x8u);
L_80041F0: cyc -= 2; if (!fc) goto L_80041FA;
L_80041F2: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
L_80041F4: cyc -= 2; CMP(r1, 0xCu);
L_80041F6: cyc -= 2; if (!fc) goto L_80041FA;
L_80041F8: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
L_80041FA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80041FC: cyc -= 2; r2 &= r4; NZ(r2);
L_80041FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8004200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_30(void)
{
    REGS();
    switch (pc) {
    case 0x8004200u: goto L_8004200;
    case 0x8004202u: goto L_8004202;
    case 0x8004204u: goto L_8004204;
    case 0x8004206u: goto L_8004206;
    case 0x8004208u: goto L_8004208;
    case 0x800420Au: goto L_800420A;
    case 0x800420Cu: goto L_800420C;
    case 0x800420Eu: goto L_800420E;
    case 0x8004210u: goto L_8004210;
    case 0x8004212u: goto L_8004212;
    case 0x8004214u: goto L_8004214;
    case 0x8004216u: goto L_8004216;
    case 0x8004218u: goto L_8004218;
    case 0x800421Au: goto L_800421A;
    case 0x800421Cu: goto L_800421C;
    case 0x800421Eu: goto L_800421E;
    case 0x8004220u: goto L_8004220;
    case 0x8004222u: goto L_8004222;
    case 0x8004224u: goto L_8004224;
    case 0x8004226u: goto L_8004226;
    case 0x8004228u: goto L_8004228;
    case 0x800422Au: goto L_800422A;
    case 0x800422Cu: goto L_800422C;
    case 0x800422Eu: goto L_800422E;
    case 0x8004230u: goto L_8004230;
    case 0x8004232u: goto L_8004232;
    default: goto bad;
    }
L_8004200: cyc -= 2; r3 = 0xFFFFFu;
L_8004202: cyc -= 2; r1 = 0x80000u;
L_8004204: cyc -= 2; r2 = ldr32(r0 + 44);
L_8004206: cyc -= 2; r2 &= ~r3; NZ(r2);
L_8004208: cyc -= 2; ADDS(r2, r2, r1);
L_800420A: cyc -= 2; w32(r0 + 44, r2);
L_800420C: cyc -= 2; r2 = ldr32(r0 + 48);
L_800420E: cyc -= 2; r2 &= ~r3; NZ(r2);
L_8004210: cyc -= 2; ADDS(r2, r2, r1);
L_8004212: cyc -= 2; w32(r0 + 48, r2);
L_8004214: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8004216: cyc -= 2; r2 = rd8(r0 + 21);
L_8004218: cyc -= 2; r3 = 0xEE00u;
L_800421A: cyc -= 2; NZ(r1 & r3);
L_800421C: cyc -= 2; if (fz) goto L_8004222;
L_800421E: cyc -= 2; r3 = 0x20u; NZ(r3);
L_8004220: cyc -= 2; SUBS(r2, r3, r2);
L_8004222: cyc -= 2; r3 = 0xEEu; NZ(r3);
L_8004224: cyc -= 2; NZ(r1 & r3);
L_8004226: cyc -= 2; if (fz) goto L_800422C;
L_8004228: cyc -= 2; r3 = 0x10u; NZ(r3);
L_800422A: cyc -= 2; SUBS(r2, r3, r2);
L_800422C: cyc -= 2; r3 = 0x1Fu; NZ(r3);
L_800422E: cyc -= 2; r2 &= r3; NZ(r2);
L_8004230: cyc -= 2; w8(r0 + 21, r2);
L_8004232: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8004234u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_31(void)
{
    REGS();
    switch (pc) {
    case 0x8004234u: goto L_8004234;
    case 0x8004236u: goto L_8004236;
    case 0x8004238u: goto L_8004238;
    case 0x800423Au: goto L_800423A;
    case 0x800423Cu: goto L_800423C;
    case 0x800423Eu: goto L_800423E;
    case 0x8004240u: goto L_8004240;
    case 0x8004242u: goto L_8004242;
    case 0x8004244u: goto L_8004244;
    case 0x8004246u: goto L_8004246;
    case 0x8004248u: goto L_8004248;
    case 0x800424Au: goto L_800424A;
    case 0x800424Cu: goto L_800424C;
    case 0x800424Eu: goto L_800424E;
    case 0x8004250u: goto L_8004250;
    case 0x8004252u: goto L_8004252;
    case 0x8004254u: goto L_8004254;
    case 0x8004256u: goto L_8004256;
    case 0x8004258u: goto L_8004258;
    case 0x800425Au: goto L_800425A;
    case 0x800425Cu: goto L_800425C;
    case 0x800425Eu: goto L_800425E;
    case 0x8004260u: goto L_8004260;
    case 0x8004262u: goto L_8004262;
    case 0x8004264u: goto L_8004264;
    case 0x8004266u: goto L_8004266;
    case 0x8004268u: goto L_8004268;
    case 0x800426Au: goto L_800426A;
    case 0x800426Cu: goto L_800426C;
    case 0x800426Eu: goto L_800426E;
    case 0x8004270u: goto L_8004270;
    case 0x8004272u: goto L_8004272;
    default: goto bad;
    }
L_8004234: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8004236: cyc -= 2; goto L_8004248;
L_8004238: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_800423A: cyc -= 2; r6 = 0x38u; NZ(r6);
L_800423C: cyc -= 2; r5 = rd8(r0 + r6);
L_800423E: cyc -= 2; r6 = rd8(r1 + r6);
L_8004240: cyc -= 2; r5 &= r6; NZ(r5);
L_8004242: cyc -= 2; r6 = 0x3u; NZ(r6);
L_8004244: cyc -= 2; NZ(r5 & r6);
L_8004246: cyc -= 2; if (fz) goto L_8004270;
L_8004248: cyc -= 2; CMP(r2, 0x0u);
L_800424A: cyc -= 2; if (fz) goto L_800425A;
L_800424C: cyc -= 2; r5 = ldr16(r0 + 46);
L_800424E: cyc -= 2; r6 = ldr16(r1 + 46);
L_8004250: cyc -= 2; SUBS(r5, r5, r6);
L_8004252: cyc -= 2; ADDS(r5, r5, r2);
L_8004254: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8004256: cyc -= 2; CMP(r2, r5);
L_8004258: cyc -= 2; if (!fc) goto L_8004270;
L_800425A: cyc -= 2; CMP(r3, 0x0u);
L_800425C: cyc -= 2; if (fz) goto L_800426C;
L_800425E: cyc -= 2; r5 = ldr16(r0 + 50);
L_8004260: cyc -= 2; r6 = ldr16(r1 + 50);
L_8004262: cyc -= 2; SUBS(r5, r5, r6);
L_8004264: cyc -= 2; ADDS(r5, r5, r3);
L_8004266: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8004268: cyc -= 2; CMP(r3, r5);
L_800426A: cyc -= 2; if (!fc) goto L_8004270;
L_800426C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_800426E: cyc -= 2; { u32 ea = r13 & ~3u; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8004270: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8004272: cyc -= 2; { u32 ea = r13 & ~3u; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8004274u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_32(void)
{
    REGS();
    switch (pc) {
    case 0x8004274u: goto L_8004274;
    case 0x8004276u: goto L_8004276;
    case 0x8004278u: goto L_8004278;
    case 0x800427Au: goto L_800427A;
    case 0x800427Cu: goto L_800427C;
    case 0x800427Eu: goto L_800427E;
    case 0x8004280u: goto L_8004280;
    case 0x8004282u: goto L_8004282;
    case 0x8004284u: goto L_8004284;
    case 0x8004286u: goto L_8004286;
    case 0x8004288u: goto L_8004288;
    case 0x800428Au: goto L_800428A;
    case 0x800428Cu: goto L_800428C;
    case 0x800428Eu: goto L_800428E;
    case 0x8004290u: goto L_8004290;
    case 0x8004292u: goto L_8004292;
    case 0x8004294u: goto L_8004294;
    case 0x8004296u: goto L_8004296;
    case 0x8004298u: goto L_8004298;
    case 0x800429Au: goto L_800429A;
    case 0x800429Cu: goto L_800429C;
    case 0x800429Eu: goto L_800429E;
    case 0x80042A0u: goto L_80042A0;
    case 0x80042A2u: goto L_80042A2;
    case 0x80042A4u: goto L_80042A4;
    case 0x80042A6u: goto L_80042A6;
    case 0x80042A8u: goto L_80042A8;
    default: goto bad;
    }
L_8004274: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; }
L_8004276: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8004278: cyc -= 2; r1 = ldrsh(r0 + r2);
L_800427A: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_800427C: cyc -= 2; r0 = ldrsh(r0 + r3);
L_800427E: cyc -= 2; { u32 ea = r13 & ~3u; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8004280: cyc -= 2; SUBS(r0, r0, r2);
L_8004282: cyc -= 2; SUBS(r1, r1, r3);
L_8004284: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8004286: cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
L_8004288: cyc -= 2; ADDS(r3, r1, 0x0u);
L_800428A: cyc -= 2; r1 *= r3; NZ(r1); cyc -= 3;
L_800428C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_800428E: cyc -= 2; ADDS(r0, r0, r1);
L_8004290: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8004292: cyc -= 2; r14 = 0x80B0296u;
L_8004294: cyc -= 2; { u32 t = r14 + 1986; r14 = 0x8004297u; pc = t & ~1u; goto out; }
L_8004296: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8004298: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_800429A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r1); ea += 4; w32(ea, r14); ea += 4; }
L_800429C: cyc -= 2; r1 = rd8(r0 + 20);
L_800429E: cyc -= 2; r14 = 0x80042A2u;
L_80042A0: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80042A3u; pc = t & ~1u; goto out; }
L_80042A2: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80042A4: cyc -= 2; w32(r0 + 0, r1);
L_80042A6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80042A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80042AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_33(void)
{
    REGS();
    switch (pc) {
    case 0x80042AAu: goto L_80042AA;
    case 0x80042ACu: goto L_80042AC;
    case 0x80042AEu: goto L_80042AE;
    case 0x80042B0u: goto L_80042B0;
    case 0x80042B2u: goto L_80042B2;
    case 0x80042B4u: goto L_80042B4;
    case 0x80042B6u: goto L_80042B6;
    case 0x80042B8u: goto L_80042B8;
    case 0x80042BAu: goto L_80042BA;
    case 0x80042BCu: goto L_80042BC;
    case 0x80042BEu: goto L_80042BE;
    case 0x80042C0u: goto L_80042C0;
    case 0x80042C2u: goto L_80042C2;
    case 0x80042C4u: goto L_80042C4;
    case 0x80042C6u: goto L_80042C6;
    case 0x80042C8u: goto L_80042C8;
    case 0x80042CAu: goto L_80042CA;
    case 0x80042CCu: goto L_80042CC;
    case 0x80042CEu: goto L_80042CE;
    case 0x80042D0u: goto L_80042D0;
    case 0x80042D2u: goto L_80042D2;
    case 0x80042D4u: goto L_80042D4;
    case 0x80042D6u: goto L_80042D6;
    case 0x80042D8u: goto L_80042D8;
    case 0x80042DAu: goto L_80042DA;
    case 0x80042DCu: goto L_80042DC;
    case 0x80042DEu: goto L_80042DE;
    case 0x80042E0u: goto L_80042E0;
    case 0x80042E2u: goto L_80042E2;
    case 0x80042E4u: goto L_80042E4;
    case 0x80042E6u: goto L_80042E6;
    case 0x80042E8u: goto L_80042E8;
    case 0x80042EAu: goto L_80042EA;
    case 0x80042ECu: goto L_80042EC;
    case 0x80042EEu: goto L_80042EE;
    case 0x80042F0u: goto L_80042F0;
    case 0x80042F2u: goto L_80042F2;
    case 0x80042F4u: goto L_80042F4;
    case 0x80042F6u: goto L_80042F6;
    default: goto bad;
    }
L_80042AA: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; }
L_80042AC: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80042AE: cyc -= 2; r3 = 0x3u; NZ(r3);
L_80042B0: cyc -= 2; NZ(r4 & r3);
L_80042B2: cyc -= 2; if (fz) goto L_80042BE;
L_80042B4: cyc -= 2; r3 = 0x2u; NZ(r3);
L_80042B6: cyc -= 2; { u32 v = r4; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
L_80042B8: cyc -= 2; if (!fc) goto L_80042BC;
L_80042BA: cyc -= 2; SUBS(r3, 0u, r3);
L_80042BC: cyc -= 2; ADDS(r2, r2, r3);
L_80042BE: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80042C0: cyc -= 2; r3 = 0x3u; NZ(r3);
L_80042C2: cyc -= 2; r4 &= r3; NZ(r4);
L_80042C4: cyc -= 2; CMP(r4, 0x2u);
L_80042C6: cyc -= 2; if (fz) goto L_80042D4;
L_80042C8: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80042CA: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80042CC: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80042CE: cyc -= 2; if (fc) goto L_80042D2;
L_80042D0: cyc -= 2; SUBS(r3, 0u, r3);
L_80042D2: cyc -= 2; ADDS(r2, r2, r3);
L_80042D4: cyc -= 2; r3 = 0x1FFFu;
L_80042D6: cyc -= 2; r2 &= r3; NZ(r2);
L_80042D8: cyc -= 2; r4 = 0x38u; NZ(r4);
L_80042DA: cyc -= 2; r4 = rd8(r0 + r4);
L_80042DC: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_80042DE: cyc -= 2; r3 = 0x8000270u;
L_80042E0: cyc -= 2; ADDS(r3, r3, r4);
L_80042E2: cyc -= 2; r4 = ldr32(r3 + 0);
L_80042E4: cyc -= 2; r1 = ldr16(r4 + r2);
L_80042E6: cyc -= 2; r4 = 0x4000u;
L_80042E8: cyc -= 2; NZ(r1 & r4);
L_80042EA: cyc -= 2; if (!fz) goto L_80042F4;
L_80042EC: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v << 17; NZ(r1); }
L_80042EE: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80042F0: cyc -= 2; r4 = ldr32(r3 + 4);
L_80042F2: cyc -= 2; r1 = ldr16(r4 + r1);
L_80042F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80042F6: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80042F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_34(void)
{
    REGS();
    switch (pc) {
    case 0x80042F8u: goto L_80042F8;
    case 0x80042FAu: goto L_80042FA;
    case 0x80042FCu: goto L_80042FC;
    case 0x80042FEu: goto L_80042FE;
    case 0x8004300u: goto L_8004300;
    case 0x8004302u: goto L_8004302;
    case 0x8004304u: goto L_8004304;
    case 0x8004306u: goto L_8004306;
    case 0x8004308u: goto L_8004308;
    case 0x800430Au: goto L_800430A;
    case 0x800430Cu: goto L_800430C;
    case 0x800430Eu: goto L_800430E;
    case 0x8004310u: goto L_8004310;
    case 0x8004312u: goto L_8004312;
    case 0x8004314u: goto L_8004314;
    case 0x8004316u: goto L_8004316;
    case 0x8004318u: goto L_8004318;
    case 0x800431Au: goto L_800431A;
    case 0x800431Cu: goto L_800431C;
    case 0x800431Eu: goto L_800431E;
    case 0x8004320u: goto L_8004320;
    case 0x8004322u: goto L_8004322;
    case 0x8004324u: goto L_8004324;
    case 0x8004326u: goto L_8004326;
    case 0x8004328u: goto L_8004328;
    case 0x800432Au: goto L_800432A;
    case 0x800432Cu: goto L_800432C;
    case 0x800432Eu: goto L_800432E;
    case 0x8004330u: goto L_8004330;
    case 0x8004332u: goto L_8004332;
    case 0x8004334u: goto L_8004334;
    case 0x8004336u: goto L_8004336;
    case 0x8004338u: goto L_8004338;
    case 0x800433Au: goto L_800433A;
    case 0x800433Cu: goto L_800433C;
    case 0x800433Eu: goto L_800433E;
    case 0x8004340u: goto L_8004340;
    case 0x8004342u: goto L_8004342;
    default: goto bad;
    }
L_80042F8: cyc -= 2; r2 = 0x58u; NZ(r2);
L_80042FA: cyc -= 2; w8(r0 + r2, r1);
L_80042FC: cyc -= 2; r3 = ldr16(r0 + 18);
L_80042FE: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_8004300: cyc -= 2; r2 = 0x8002A5Cu;
L_8004302: cyc -= 2; r2 = ldr32(r2 + r3);
L_8004304: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8004306: cyc -= 2; r1 = ldr32(r2 + r1);
L_8004308: cyc -= 2; w32(r0 + 92, r1);
L_800430A: cyc -= 2; { pc = 0x80043C2u; goto out; }
L_800430C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_800430E: cyc -= 2; r3 = 0x59u; NZ(r3);
L_8004310: cyc -= 2; r2 = rd8(r0 + r3);
L_8004312: cyc -= 2; SUBS(r2, r2, r1);
L_8004314: cyc -= 2; if (fz) { pc = 0x80043C2u; goto out; }
L_8004316: cyc -= 2; if (fz || fn != fv) goto L_800431C;
L_8004318: cyc -= 2; w8(r0 + r3, r2);
L_800431A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800431C: cyc -= 2; r1 = ldr32(r0 + 92);
L_800431E: cyc -= 2; r3 = rd8(r1 + 1);
L_8004320: cyc -= 2; ADDS(r2, r2, r3);
L_8004322: cyc -= 2; if (!fz && fn == fv) goto L_8004334;
L_8004324: cyc -= 2; r3 = rd8(r1 + 3);
L_8004326: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8004328: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
L_800432A: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x800431Eu; goto out; } goto L_800431E; }
L_800432C: cyc -= 2; r3 = rd8(r1 + 0);
L_800432E: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_8004330: cyc -= 2; SUBS(r1, r1, r3);
L_8004332: cyc -= 2; { if (cyc <= 0) { pc = 0x800431Eu; goto out; } goto L_800431E; }
L_8004334: cyc -= 2; w32(r0 + 92, r1);
L_8004336: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r2); ea += 4; w32(ea, r14); ea += 4; }
L_8004338: cyc -= 2; r14 = 0x800433Cu;
L_800433A: cyc -= 2; { u32 t = r14 + 134; r14 = 0x800433Du; pc = t & ~1u; goto out; }
L_800433C: cyc -= 2; { u32 ea = r13 & ~3u; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r13 = ea; }
L_800433E: cyc -= 2; r1 = 0x59u; NZ(r1);
L_8004340: cyc -= 2; w8(r0 + r1, r2);
L_8004342: cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x8004344u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_35(void)
{
    REGS();
    switch (pc) {
    case 0x8004344u: goto L_8004344;
    case 0x8004346u: goto L_8004346;
    case 0x8004348u: goto L_8004348;
    case 0x800434Au: goto L_800434A;
    case 0x800434Cu: goto L_800434C;
    case 0x800434Eu: goto L_800434E;
    case 0x8004350u: goto L_8004350;
    case 0x8004352u: goto L_8004352;
    case 0x8004354u: goto L_8004354;
    case 0x8004356u: goto L_8004356;
    case 0x8004358u: goto L_8004358;
    case 0x800435Au: goto L_800435A;
    case 0x800435Cu: goto L_800435C;
    case 0x800435Eu: goto L_800435E;
    case 0x8004360u: goto L_8004360;
    case 0x8004362u: goto L_8004362;
    case 0x8004364u: goto L_8004364;
    case 0x8004366u: goto L_8004366;
    case 0x8004368u: goto L_8004368;
    case 0x800436Au: goto L_800436A;
    case 0x800436Cu: goto L_800436C;
    case 0x800436Eu: goto L_800436E;
    case 0x8004370u: goto L_8004370;
    case 0x8004372u: goto L_8004372;
    case 0x8004374u: goto L_8004374;
    case 0x8004376u: goto L_8004376;
    case 0x8004378u: goto L_8004378;
    case 0x800437Au: goto L_800437A;
    case 0x800437Cu: goto L_800437C;
    case 0x800437Eu: goto L_800437E;
    case 0x8004380u: goto L_8004380;
    case 0x8004382u: goto L_8004382;
    case 0x8004384u: goto L_8004384;
    case 0x8004386u: goto L_8004386;
    case 0x8004388u: goto L_8004388;
    case 0x800438Au: goto L_800438A;
    case 0x800438Cu: goto L_800438C;
    case 0x800438Eu: goto L_800438E;
    case 0x8004390u: goto L_8004390;
    case 0x8004392u: goto L_8004392;
    case 0x8004394u: goto L_8004394;
    case 0x8004396u: goto L_8004396;
    case 0x8004398u: goto L_8004398;
    case 0x800439Au: goto L_800439A;
    case 0x800439Cu: goto L_800439C;
    case 0x800439Eu: goto L_800439E;
    case 0x80043A0u: goto L_80043A0;
    case 0x80043A2u: goto L_80043A2;
    case 0x80043A4u: goto L_80043A4;
    case 0x80043A6u: goto L_80043A6;
    case 0x80043A8u: goto L_80043A8;
    case 0x80043AAu: goto L_80043AA;
    case 0x80043ACu: goto L_80043AC;
    case 0x80043AEu: goto L_80043AE;
    case 0x80043B0u: goto L_80043B0;
    case 0x80043B2u: goto L_80043B2;
    case 0x80043B4u: goto L_80043B4;
    case 0x80043B6u: goto L_80043B6;
    case 0x80043B8u: goto L_80043B8;
    case 0x80043BAu: goto L_80043BA;
    case 0x80043BCu: goto L_80043BC;
    case 0x80043BEu: goto L_80043BE;
    case 0x80043C0u: goto L_80043C0;
    case 0x80043C2u: goto L_80043C2;
    case 0x80043C4u: goto L_80043C4;
    case 0x80043C6u: goto L_80043C6;
    case 0x80043C8u: goto L_80043C8;
    case 0x80043CAu: goto L_80043CA;
    case 0x80043CCu: goto L_80043CC;
    case 0x80043CEu: goto L_80043CE;
    case 0x80043D0u: goto L_80043D0;
    case 0x80043D2u: goto L_80043D2;
    case 0x80043D4u: goto L_80043D4;
    case 0x80043D6u: goto L_80043D6;
    case 0x80043D8u: goto L_80043D8;
    case 0x80043DAu: goto L_80043DA;
    case 0x80043DCu: goto L_80043DC;
    case 0x80043DEu: goto L_80043DE;
    case 0x80043E0u: goto L_80043E0;
    case 0x80043E2u: goto L_80043E2;
    case 0x80043E4u: goto L_80043E4;
    case 0x80043E6u: goto L_80043E6;
    case 0x80043E8u: goto L_80043E8;
    case 0x80043EAu: goto L_80043EA;
    case 0x80043ECu: goto L_80043EC;
    default: goto bad;
    }
L_8004344: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8004346: cyc -= 2; r14 = 0x800334Au;
L_8004348: cyc -= 2; { u32 t = r14 + 4014; r14 = 0x800434Bu; pc = t & ~1u; goto out; }
L_800434A: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_800434C: cyc -= 2; w8(r0 + 31, r2);
L_800434E: cyc -= 2; goto L_8004358;
L_8004350: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8004352: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8004354: cyc -= 2; r14 = 0x8003358u;
L_8004356: cyc -= 2; { u32 t = r14 + 4022; r14 = 0x8004359u; pc = t & ~1u; goto out; }
L_8004358: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_800435A: cyc -= 2; r14 = r1;
L_800435C: cyc -= 2; r1 = rd8(r0 + 30);
L_800435E: cyc -= 2; r3 = rd8(r0 + 31);
L_8004360: cyc -= 2; w8(r0 + 31, r1);
L_8004362: cyc -= 2; CMP(r1, r3);
L_8004364: cyc -= 2; if (fz) goto L_80043C0;
L_8004366: cyc -= 2; r2 = ldr16(r0 + 18);
L_8004368: cyc -= 2; CMP(r1, 0xFFu);
L_800436A: cyc -= 2; if (fz) goto L_80043C0;
L_800436C: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_800436E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_8004370: cyc -= 2; r1 = 0x8002A5Cu;
L_8004372: cyc -= 2; ADDS(r1, r1, r2);
L_8004374: cyc -= 2; r2 = ldr32(r1 + 4);
L_8004376: cyc -= 2; CMP(r2, 0x0u);
L_8004378: cyc -= 2; if (fz) goto L_80043C0;
L_800437A: cyc -= 2; r1 = ldr32(r1 + 8);
L_800437C: cyc -= 2; ADDS(r2, r2, r3);
L_800437E: cyc -= 2; r3 = rd8(r2 + 0);
L_8004380: cyc -= 2; CMP(r3, 0x0u);
L_8004382: cyc -= 2; if (fz) goto L_80043C0;
L_8004384: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; }
L_8004386: cyc -= 2; r3 = 0x26u; NZ(r3);
L_8004388: cyc -= 2; r3 = rd8(r0 + r3);
L_800438A: cyc -= 2; r4 = 0xCu; NZ(r4);
L_800438C: cyc -= 2; r3 *= r4; NZ(r3); cyc -= 3;
L_800438E: cyc -= 2; r4 = 0x2024494u;
L_8004390: cyc -= 2; ADDS(r4, r4, r3);
L_8004392: cyc -= 2; r3 = rd8(r4 + 0);
L_8004394: cyc -= 2; r5 = 0xFu; NZ(r5);
L_8004396: cyc -= 2; r3 &= r5; NZ(r3);
L_8004398: cyc -= 2; CMP(r3, 0x5u);
L_800439A: cyc -= 2; if (!fc) goto L_80043BE;
L_800439C: cyc -= 2; r5 = rd8(r4 + 6);
L_800439E: cyc -= 2; r3 = rd8(r2 + 0);
L_80043A0: cyc -= 2; w8(r4 + 6, r3);
L_80043A2: cyc -= 2; SUBS(r5, r5, r3);
L_80043A4: cyc -= 2; r3 = ldr16(r2 + 2);
L_80043A6: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
L_80043A8: cyc -= 2; ADDS(r1, r1, r3);
L_80043AA: cyc -= 2; r2 = ldr32(r4 + 8);
L_80043AC: cyc -= 2; w32(r4 + 8, r1);
L_80043AE: cyc -= 2; SUBS(r2, r2, r1);
L_80043B0: cyc -= 2; r5 |= r2; NZ(r5);
L_80043B2: cyc -= 2; if (fz) goto L_80043BE;
L_80043B4: cyc -= 2; r2 = 0xF0u; NZ(r2);
L_80043B6: cyc -= 2; r1 = rd8(r4 + 0);
L_80043B8: cyc -= 2; r1 &= ~r2; NZ(r1);
L_80043BA: cyc -= 2; ADDS(r1, r1, 0x30u);
L_80043BC: cyc -= 2; w8(r4 + 0, r1);
L_80043BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80043C0: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80043C2: cyc -= 2; r3 = rd8(r0 + 30);
L_80043C4: cyc -= 2; w8(r0 + 31, r3);
L_80043C6: cyc -= 2; r1 = ldr32(r0 + 92);
L_80043C8: cyc -= 2; r3 = rd8(r1 + 0);
L_80043CA: cyc -= 2; w8(r0 + 30, r3);
L_80043CC: cyc -= 2; r3 = rd8(r1 + 1);
L_80043CE: cyc -= 2; r2 = 0x59u; NZ(r2);
L_80043D0: cyc -= 2; w8(r0 + r2, r3);
L_80043D2: cyc -= 2; r3 = rd8(r1 + 2);
L_80043D4: cyc -= 2; r2 = 0x5Bu; NZ(r2);
L_80043D6: cyc -= 2; w8(r0 + r2, r3);
L_80043D8: cyc -= 2; r3 = rd8(r1 + 3);
L_80043DA: cyc -= 2; r2 = 0x5Au; NZ(r2);
L_80043DC: cyc -= 2; w8(r0 + r2, r3);
L_80043DE: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80043E0: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
L_80043E2: cyc -= 2; if (!fc) goto L_80043EA;
L_80043E4: cyc -= 2; r3 = rd8(r1 + 0);
L_80043E6: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80043E8: cyc -= 2; SUBS(r1, r1, r3);
L_80043EA: cyc -= 2; w32(r0 + 92, r1);
L_80043EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80043EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_36(void)
{
    REGS();
    switch (pc) {
    case 0x8004440u: goto L_8004440;
    case 0x8004442u: goto L_8004442;
    case 0x8004444u: goto L_8004444;
    case 0x8004446u: goto L_8004446;
    case 0x8004448u: goto L_8004448;
    case 0x800444Au: goto L_800444A;
    case 0x800444Cu: goto L_800444C;
    case 0x800444Eu: goto L_800444E;
    case 0x8004450u: goto L_8004450;
    case 0x8004452u: goto L_8004452;
    case 0x8004454u: goto L_8004454;
    case 0x8004456u: goto L_8004456;
    case 0x8004458u: goto L_8004458;
    case 0x800445Au: goto L_800445A;
    case 0x800445Cu: goto L_800445C;
    case 0x800445Eu: goto L_800445E;
    case 0x8004460u: goto L_8004460;
    case 0x8004462u: goto L_8004462;
    case 0x8004464u: goto L_8004464;
    case 0x8004466u: goto L_8004466;
    case 0x8004468u: goto L_8004468;
    case 0x800446Au: goto L_800446A;
    case 0x800446Cu: goto L_800446C;
    case 0x800446Eu: goto L_800446E;
    case 0x8004470u: goto L_8004470;
    case 0x8004472u: goto L_8004472;
    case 0x8004474u: goto L_8004474;
    case 0x8004476u: goto L_8004476;
    case 0x8004478u: goto L_8004478;
    case 0x800447Au: goto L_800447A;
    case 0x800447Cu: goto L_800447C;
    case 0x800447Eu: goto L_800447E;
    default: goto bad;
    }
L_8004440: cyc -= 2; r1 = 0xBu; NZ(r1);
L_8004442: cyc -= 2; goto L_800444E;
L_8004444: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8004446: cyc -= 2; goto L_800444E;
L_8004448: cyc -= 2; r1 = 0x52u; NZ(r1);
L_800444A: cyc -= 2; goto L_800444E;
L_800444C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_800444E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8004450: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8004452: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8004454: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8004456: cyc -= 2; r14 = 0x80A145Au;
L_8004458: cyc -= 2; { u32 t = r14 + 3362; r14 = 0x800445Bu; pc = t & ~1u; goto out; }
L_800445A: cyc -= 2; CMP(r0, 0x0u);
L_800445C: cyc -= 2; if (fz) goto L_8004478;
L_800445E: cyc -= 2; r1 = 0x48u; NZ(r1);
L_8004460: cyc -= 2; r1 = ldr32(r4 + r1);
L_8004462: cyc -= 2; r3 = ldr16(r4 + 46);
L_8004464: cyc -= 2; w16(r0 + 46, r3);
L_8004466: cyc -= 2; r3 = ldr16(r4 + 50);
L_8004468: cyc -= 2; w16(r0 + 50, r3);
L_800446A: cyc -= 2; r3 = ldr16(r4 + 54);
L_800446C: cyc -= 2; w16(r0 + 54, r3);
L_800446E: cyc -= 2; r3 = rd8(r4 + 8);
L_8004470: cyc -= 2; CMP(r3, 0x3u);
L_8004472: cyc -= 2; if (!fz) goto L_8004478;
L_8004474: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8004476: cyc -= 2; w8(r0 + 11, r1);
L_8004478: cyc -= 2; ADDS(r0, r4, 0x0u);
L_800447A: cyc -= 2; r14 = 0x805D47Eu;
L_800447C: cyc -= 2; { u32 t = r14 + 3526; r14 = 0x800447Fu; pc = t & ~1u; goto out; }
L_800447E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8004480u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_37(void)
{
    REGS();
    switch (pc) {
    case 0x8004480u: goto L_8004480;
    case 0x8004482u: goto L_8004482;
    case 0x8004484u: goto L_8004484;
    case 0x8004486u: goto L_8004486;
    case 0x8004488u: goto L_8004488;
    case 0x800448Au: goto L_800448A;
    case 0x800448Cu: goto L_800448C;
    case 0x800448Eu: goto L_800448E;
    case 0x8004490u: goto L_8004490;
    case 0x8004492u: goto L_8004492;
    case 0x8004494u: goto L_8004494;
    case 0x8004496u: goto L_8004496;
    case 0x8004498u: goto L_8004498;
    case 0x800449Au: goto L_800449A;
    case 0x800449Cu: goto L_800449C;
    case 0x800449Eu: goto L_800449E;
    case 0x80044A0u: goto L_80044A0;
    case 0x80044A2u: goto L_80044A2;
    case 0x80044A4u: goto L_80044A4;
    case 0x80044A6u: goto L_80044A6;
    case 0x80044A8u: goto L_80044A8;
    case 0x80044AAu: goto L_80044AA;
    case 0x80044ACu: goto L_80044AC;
    case 0x80044AEu: goto L_80044AE;
    default: goto bad;
    }
L_8004480: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8004482: cyc -= 2; r1 = rd8(r0 + 12);
L_8004484: cyc -= 2; CMP(r1, 0x0u);
L_8004486: cyc -= 2; if (fz) goto L_80044AC;
L_8004488: cyc -= 2; ADDS(r4, r0, 0x0u);
L_800448A: cyc -= 2; r14 = 0x801648Eu;
L_800448C: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x800448Fu; pc = t & ~1u; goto out; }
L_800448E: cyc -= 2; r3 = 0x36u; NZ(r3);
L_8004490: cyc -= 2; r2 = ldrsh(r4 + r3);
L_8004492: cyc -= 2; CMP(r2, 0x0u);
L_8004494: cyc -= 2; if (fn) goto L_80044AC;
L_8004496: cyc -= 2; CMP(r0, 0x0u);
L_8004498: cyc -= 2; if (fz) goto L_80044AC;
L_800449A: cyc -= 2; r3 = 0x80044ACu;
L_800449C: cyc -= 2; ADDS(r3, r3, 0x4u);
L_800449E: cyc -= 2; r1 = ldr16(r3 + 0);
L_80044A0: cyc -= 2; CMP(r1, 0x0u);
L_80044A2: cyc -= 2; if (fz) goto L_80044AC;
L_80044A4: cyc -= 2; CMP(r0, r1);
L_80044A6: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x800449Cu; goto out; } goto L_800449C; }
L_80044A8: cyc -= 2; r0 = ldr16(r3 + 2);
L_80044AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80044AC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80044AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80044B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_38(void)
{
    REGS();
    switch (pc) {
    case 0x80044C6u: goto L_80044C6;
    case 0x80044C8u: goto L_80044C8;
    case 0x80044CAu: goto L_80044CA;
    case 0x80044CCu: goto L_80044CC;
    case 0x80044CEu: goto L_80044CE;
    case 0x80044D0u: goto L_80044D0;
    case 0x80044D2u: goto L_80044D2;
    case 0x80044D4u: goto L_80044D4;
    case 0x80044D6u: goto L_80044D6;
    case 0x80044D8u: goto L_80044D8;
    case 0x80044DAu: goto L_80044DA;
    case 0x80044DCu: goto L_80044DC;
    case 0x80044DEu: goto L_80044DE;
    case 0x80044E0u: goto L_80044E0;
    case 0x80044E2u: goto L_80044E2;
    default: goto bad;
    }
L_80044C6: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r14); ea += 4; }
L_80044C8: cyc -= 2; r14 = 0x80034CCu;
L_80044CA: cyc -= 2; { u32 t = r14 + 4020; r14 = 0x80044CDu; pc = t & ~1u; goto out; }
L_80044CC: cyc -= 2; CMP(r0, 0x0u);
L_80044CE: cyc -= 2; if (fz) goto L_80044E0;
L_80044D0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80044D2: cyc -= 2; r1 = 0x80044E0u;
L_80044D4: cyc -= 2; r1 = ldr32(r1 + r0);
L_80044D6: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80044D8: cyc -= 2; r14 = 0x80004DCu;
L_80044DA: cyc -= 2; { u32 t = r14 + 2656; r14 = 0x80044DDu; pc = t & ~1u; goto out; }
L_80044DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80044DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80044E0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80044E2: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80044E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_39(void)
{
    REGS();
    switch (pc) {
    case 0x80044F4u: goto L_80044F4;
    case 0x80044F6u: goto L_80044F6;
    case 0x80044F8u: goto L_80044F8;
    case 0x80044FAu: goto L_80044FA;
    case 0x80044FCu: goto L_80044FC;
    case 0x80044FEu: goto L_80044FE;
    case 0x8004500u: goto L_8004500;
    case 0x8004502u: goto L_8004502;
    case 0x8004504u: goto L_8004504;
    case 0x8004506u: goto L_8004506;
    case 0x8004508u: goto L_8004508;
    case 0x800450Au: goto L_800450A;
    case 0x800450Cu: goto L_800450C;
    case 0x800450Eu: goto L_800450E;
    case 0x8004510u: goto L_8004510;
    case 0x8004512u: goto L_8004512;
    case 0x8004514u: goto L_8004514;
    case 0x8004516u: goto L_8004516;
    case 0x8004518u: goto L_8004518;
    case 0x800451Au: goto L_800451A;
    case 0x800451Cu: goto L_800451C;
    case 0x800451Eu: goto L_800451E;
    case 0x8004520u: goto L_8004520;
    case 0x8004522u: goto L_8004522;
    case 0x8004524u: goto L_8004524;
    case 0x8004526u: goto L_8004526;
    case 0x8004528u: goto L_8004528;
    case 0x800452Au: goto L_800452A;
    case 0x800452Cu: goto L_800452C;
    case 0x800452Eu: goto L_800452E;
    case 0x8004530u: goto L_8004530;
    case 0x8004532u: goto L_8004532;
    default: goto bad;
    }
L_80044F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80044F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80044F8: cyc -= 2; r14 = 0x80794FCu;
L_80044FA: cyc -= 2; { u32 t = r14 + 1212; r14 = 0x80044FDu; pc = t & ~1u; goto out; }
L_80044FC: cyc -= 2; CMP(r0, 0x0u);
L_80044FE: cyc -= 2; if (fz) goto L_800451A;
L_8004500: cyc -= 2; r5 = 0x3001160u;
L_8004502: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8004504: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8004506: cyc -= 2; r14 = 0x800450Au;
L_8004508: cyc -= 2; { u32 t = r14 + 18; r14 = 0x800450Bu; pc = t & ~1u; goto out; }
L_800450A: cyc -= 2; CMP(r0, 0x0u);
L_800450C: cyc -= 2; if (fz) goto L_800451A;
L_800450E: cyc -= 2; r0 = rd8(r5 + 12);
L_8004510: cyc -= 2; CMP(r0, 0x2u);
L_8004512: cyc -= 2; if (!fz) goto L_8004518;
L_8004514: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8004516: cyc -= 2; w8(r5 + 13, r0);
L_8004518: cyc -= 2; r0 = 0x1u; NZ(r0);
L_800451A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_800451C: cyc -= 2; r2 = 0x3005FF0u;
L_800451E: cyc -= 2; { pc = r2 & ~1u; goto out; }
L_8004520: cyc -= 2; r1 = 0x2024048u;
L_8004522: cyc -= 2; r2 = rd8(r1 + 0);
L_8004524: cyc -= 2; CMP(r2, 0x8u);
L_8004526: cyc -= 2; if (fc) goto L_8004532;
L_8004528: cyc -= 2; ADDS(r3, r2, 0x1u);
L_800452A: cyc -= 2; w8(r1 + 0, r3);
L_800452C: cyc -= 2; r1 = 0x2021F20u;
L_800452E: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8004530: cyc -= 2; w16(r1 + r2, r0);
L_8004532: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8004534u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_40(void)
{
    REGS();
    switch (pc) {
    case 0x8004534u: goto L_8004534;
    case 0x8004536u: goto L_8004536;
    case 0x8004538u: goto L_8004538;
    case 0x800453Au: goto L_800453A;
    case 0x800453Cu: goto L_800453C;
    case 0x800453Eu: goto L_800453E;
    case 0x8004540u: goto L_8004540;
    case 0x8004542u: goto L_8004542;
    case 0x8004544u: goto L_8004544;
    case 0x8004546u: goto L_8004546;
    case 0x8004548u: goto L_8004548;
    case 0x800454Au: goto L_800454A;
    case 0x800454Cu: goto L_800454C;
    case 0x800454Eu: goto L_800454E;
    case 0x8004550u: goto L_8004550;
    case 0x8004552u: goto L_8004552;
    case 0x8004554u: goto L_8004554;
    case 0x8004556u: goto L_8004556;
    case 0x8004558u: goto L_8004558;
    case 0x800455Au: goto L_800455A;
    case 0x800455Cu: goto L_800455C;
    case 0x800455Eu: goto L_800455E;
    case 0x8004560u: goto L_8004560;
    case 0x8004562u: goto L_8004562;
    case 0x8004564u: goto L_8004564;
    case 0x8004566u: goto L_8004566;
    case 0x8004568u: goto L_8004568;
    case 0x800456Au: goto L_800456A;
    case 0x800456Cu: goto L_800456C;
    default: goto bad;
    }
L_8004534: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r1); ea += 4; w32(ea, r14); ea += 4; }
L_8004536: cyc -= 2; r14 = 0x800353Au;
L_8004538: cyc -= 2; { u32 t = r14 + 3078; r14 = 0x800453Bu; pc = t & ~1u; goto out; }
L_800453A: cyc -= 2; CMP(r0, 0x0u);
L_800453C: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_800453E: cyc -= 2; if (fz) goto L_8004544;
L_8004540: cyc -= 2; r14 = 0x80A2544u;
L_8004542: cyc -= 2; { u32 t = r14 + 1340; r14 = 0x8004545u; pc = t & ~1u; goto out; }
L_8004544: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8004546: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8004548: cyc -= 2; r3 = 0x3001160u;
L_800454A: cyc -= 2; CMP(r0, r3);
L_800454C: cyc -= 2; if (fz) goto L_8004564;
L_800454E: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; }
L_8004550: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8004552: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8004554: cyc -= 2; r14 = 0x80AD558u;
L_8004556: cyc -= 2; { u32 t = r14 + 1428; r14 = 0x8004559u; pc = t & ~1u; goto out; }
L_8004558: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r13 = ea; }
L_800455A: cyc -= 2; r3 = 0x2u; NZ(r3);
L_800455C: cyc -= 2; r14 = 0x80AD560u;
L_800455E: cyc -= 2; { u32 t = r14 + 2024; r14 = 0x8004561u; pc = t & ~1u; goto out; }
L_8004560: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8004562: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8004564: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8004566: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8004568: cyc -= 2; r14 = 0x807956Cu;
L_800456A: cyc -= 2; { u32 t = r14 + 792; r14 = 0x800456Du; pc = t & ~1u; goto out; }
L_800456C: cyc -= 2; { if (cyc <= 0) { pc = 0x8004560u; goto out; } goto L_8004560; }
    pc = 0x800456Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_41(void)
{
    REGS();
    switch (pc) {
    case 0x8004584u: goto L_8004584;
    case 0x8004586u: goto L_8004586;
    case 0x8004588u: goto L_8004588;
    case 0x800458Au: goto L_800458A;
    case 0x800458Cu: goto L_800458C;
    case 0x800458Eu: goto L_800458E;
    case 0x8004590u: goto L_8004590;
    case 0x8004592u: goto L_8004592;
    case 0x8004594u: goto L_8004594;
    case 0x8004596u: goto L_8004596;
    case 0x8004598u: goto L_8004598;
    case 0x800459Au: goto L_800459A;
    case 0x800459Cu: goto L_800459C;
    case 0x800459Eu: goto L_800459E;
    case 0x80045A0u: goto L_80045A0;
    case 0x80045A2u: goto L_80045A2;
    case 0x80045A4u: goto L_80045A4;
    case 0x80045A6u: goto L_80045A6;
    case 0x80045A8u: goto L_80045A8;
    case 0x80045AAu: goto L_80045AA;
    case 0x80045ACu: goto L_80045AC;
    case 0x80045AEu: goto L_80045AE;
    case 0x80045B0u: goto L_80045B0;
    case 0x80045B2u: goto L_80045B2;
    default: goto bad;
    }
L_8004584: cyc -= 2; r2 = ldr32(r0 + 52);
L_8004586: cyc -= 2; r3 = ldr32(r0 + 32);
L_8004588: cyc -= 2; SUBS(r2, r2, r3);
L_800458A: cyc -= 2; if (!fn) goto L_8004596;
L_800458C: cyc -= 2; w32(r0 + 52, r2);
L_800458E: cyc -= 2; SUBS(r3, r3, r1);
L_8004590: cyc -= 2; w32(r0 + 32, r3);
L_8004592: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8004594: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8004596: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8004598: cyc -= 2; w32(r0 + 52, r2);
L_800459A: cyc -= 2; SUBS(r3, r3, r1);
L_800459C: cyc -= 2; SUBS(r3, 0u, r3);
L_800459E: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_80045A0: cyc -= 2; { u32 v = r3; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_80045A2: cyc -= 2; ADDS(r3, r3, r1);
L_80045A4: cyc -= 2; { u32 v = r3; fc = (v >> 11) & 1; r1 = v >> 12; NZ(r1); }
L_80045A6: cyc -= 2; CMP(r1, 0xCu);
L_80045A8: cyc -= 2; if (fc) goto L_80045AE;
L_80045AA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80045AC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80045AE: cyc -= 2; w32(r0 + 32, r3);
L_80045B0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80045B2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80045B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_42(void)
{
    REGS();
    switch (pc) {
    case 0x80045B4u: goto L_80045B4;
    case 0x80045B6u: goto L_80045B6;
    case 0x80045B8u: goto L_80045B8;
    case 0x80045BAu: goto L_80045BA;
    case 0x80045BCu: goto L_80045BC;
    case 0x80045BEu: goto L_80045BE;
    case 0x80045C0u: goto L_80045C0;
    case 0x80045C2u: goto L_80045C2;
    case 0x80045C4u: goto L_80045C4;
    case 0x80045C6u: goto L_80045C6;
    case 0x80045C8u: goto L_80045C8;
    case 0x80045CAu: goto L_80045CA;
    case 0x80045CCu: goto L_80045CC;
    case 0x80045CEu: goto L_80045CE;
    case 0x80045D0u: goto L_80045D0;
    case 0x80045D2u: goto L_80045D2;
    case 0x80045D4u: goto L_80045D4;
    case 0x80045D6u: goto L_80045D6;
    case 0x80045D8u: goto L_80045D8;
    case 0x80045DAu: goto L_80045DA;
    case 0x80045DCu: goto L_80045DC;
    case 0x80045DEu: goto L_80045DE;
    case 0x80045E0u: goto L_80045E0;
    case 0x80045E2u: goto L_80045E2;
    case 0x80045E4u: goto L_80045E4;
    case 0x80045E6u: goto L_80045E6;
    case 0x80045E8u: goto L_80045E8;
    case 0x80045EAu: goto L_80045EA;
    case 0x80045ECu: goto L_80045EC;
    case 0x80045EEu: goto L_80045EE;
    case 0x80045F0u: goto L_80045F0;
    case 0x80045F2u: goto L_80045F2;
    case 0x80045F4u: goto L_80045F4;
    default: goto bad;
    }
L_80045B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r14); ea += 4; }
L_80045B6: cyc -= 2; r14 = 0x7FFF5BAu;
L_80045B8: cyc -= 2; { u32 t = r14 + 3398; r14 = 0x80045BBu; pc = t & ~1u; goto out; }
L_80045BA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80045BC: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80045BE: cyc -= 2; r14 = r3;
L_80045C0: cyc -= 2; CMP(r1, 0xCu);
L_80045C2: cyc -= 2; if (fz) goto L_80045DA;
L_80045C4: cyc -= 2; CMP(r1, 0xBu);
L_80045C6: cyc -= 2; if (fz) goto L_80045DA;
L_80045C8: cyc -= 2; CMP(r1, 0xAu);
L_80045CA: cyc -= 2; if (fz) { pc = 0x80045F6u; goto out; }
L_80045CC: cyc -= 2; CMP(r1, 0x9u);
L_80045CE: cyc -= 2; if (fz) { pc = 0x80045F6u; goto out; }
L_80045D0: cyc -= 2; CMP(r1, 0x26u);
L_80045D2: cyc -= 2; if (fz) { pc = 0x8004612u; goto out; }
L_80045D4: cyc -= 2; CMP(r1, 0x27u);
L_80045D6: cyc -= 2; if (fz) { pc = 0x8004612u; goto out; }
L_80045D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80045DA: cyc -= 2; r1 = 0x38u; NZ(r1);
L_80045DC: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80045DE: cyc -= 2; w8(r0 + r1, r2);
L_80045E0: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_80045E2: cyc -= 2; r1 = rd8(r0 + 27);
L_80045E4: cyc -= 2; r1 &= ~r2; NZ(r1);
L_80045E6: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80045E8: cyc -= 2; w8(r0 + 27, r1);
L_80045EA: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_80045EC: cyc -= 2; r1 = rd8(r0 + 25);
L_80045EE: cyc -= 2; r1 &= ~r2; NZ(r1);
L_80045F0: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80045F2: cyc -= 2; w8(r0 + 25, r1);
L_80045F4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80045F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_43(void)
{
    REGS();
    switch (pc) {
    case 0x80045F6u: goto L_80045F6;
    case 0x80045F8u: goto L_80045F8;
    case 0x80045FAu: goto L_80045FA;
    case 0x80045FCu: goto L_80045FC;
    case 0x80045FEu: goto L_80045FE;
    case 0x8004600u: goto L_8004600;
    case 0x8004602u: goto L_8004602;
    case 0x8004604u: goto L_8004604;
    case 0x8004606u: goto L_8004606;
    case 0x8004608u: goto L_8004608;
    case 0x800460Au: goto L_800460A;
    case 0x800460Cu: goto L_800460C;
    case 0x800460Eu: goto L_800460E;
    case 0x8004610u: goto L_8004610;
    case 0x8004612u: goto L_8004612;
    case 0x8004614u: goto L_8004614;
    case 0x8004616u: goto L_8004616;
    case 0x8004618u: goto L_8004618;
    case 0x800461Au: goto L_800461A;
    case 0x800461Cu: goto L_800461C;
    case 0x800461Eu: goto L_800461E;
    case 0x8004620u: goto L_8004620;
    case 0x8004622u: goto L_8004622;
    case 0x8004624u: goto L_8004624;
    case 0x8004626u: goto L_8004626;
    case 0x8004628u: goto L_8004628;
    case 0x800462Au: goto L_800462A;
    case 0x800462Cu: goto L_800462C;
    default: goto bad;
    }
L_80045F6: cyc -= 2; r1 = 0x38u; NZ(r1);
L_80045F8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80045FA: cyc -= 2; w8(r0 + r1, r2);
L_80045FC: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_80045FE: cyc -= 2; r1 = rd8(r0 + 27);
L_8004600: cyc -= 2; r1 &= ~r2; NZ(r1);
L_8004602: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8004604: cyc -= 2; w8(r0 + 27, r1);
L_8004606: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_8004608: cyc -= 2; r1 = rd8(r0 + 25);
L_800460A: cyc -= 2; r1 &= ~r2; NZ(r1);
L_800460C: cyc -= 2; ADDS(r1, r1, 0x80u);
L_800460E: cyc -= 2; w8(r0 + 25, r1);
L_8004610: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8004612: cyc -= 2; r1 = 0x38u; NZ(r1);
L_8004614: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8004616: cyc -= 2; w8(r0 + r1, r2);
L_8004618: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_800461A: cyc -= 2; r1 = rd8(r0 + 27);
L_800461C: cyc -= 2; r1 &= ~r2; NZ(r1);
L_800461E: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8004620: cyc -= 2; w8(r0 + 27, r1);
L_8004622: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_8004624: cyc -= 2; r1 = rd8(r0 + 25);
L_8004626: cyc -= 2; r1 &= ~r2; NZ(r1);
L_8004628: cyc -= 2; ADDS(r1, r1, 0x40u);
L_800462A: cyc -= 2; w8(r0 + 25, r1);
L_800462C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x800462Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_44(void)
{
    REGS();
    switch (pc) {
    case 0x800462Eu: goto L_800462E;
    case 0x8004630u: goto L_8004630;
    case 0x8004632u: goto L_8004632;
    case 0x8004634u: goto L_8004634;
    case 0x8004636u: goto L_8004636;
    case 0x8004638u: goto L_8004638;
    case 0x800463Au: goto L_800463A;
    case 0x800463Cu: goto L_800463C;
    case 0x800463Eu: goto L_800463E;
    case 0x8004640u: goto L_8004640;
    case 0x8004642u: goto L_8004642;
    case 0x8004644u: goto L_8004644;
    case 0x8004646u: goto L_8004646;
    case 0x8004648u: goto L_8004648;
    case 0x800464Au: goto L_800464A;
    case 0x800464Cu: goto L_800464C;
    case 0x800464Eu: goto L_800464E;
    case 0x8004650u: goto L_8004650;
    case 0x8004652u: goto L_8004652;
    case 0x8004654u: goto L_8004654;
    case 0x8004656u: goto L_8004656;
    case 0x8004658u: goto L_8004658;
    case 0x800465Au: goto L_800465A;
    case 0x800465Cu: goto L_800465C;
    case 0x800465Eu: goto L_800465E;
    case 0x8004660u: goto L_8004660;
    case 0x8004662u: goto L_8004662;
    case 0x8004664u: goto L_8004664;
    case 0x8004666u: goto L_8004666;
    case 0x8004668u: goto L_8004668;
    case 0x800466Au: goto L_800466A;
    default: goto bad;
    }
L_800462E: cyc -= 2; r2 = 0x1Fu; NZ(r2);
L_8004630: cyc -= 2; r3 = rd8(r0 + 21);
L_8004632: cyc -= 2; CMP(r3, 0x20u);
L_8004634: cyc -= 2; if (fc) goto L_8004646;
L_8004636: cyc -= 2; SUBS(r1, r1, r3);
L_8004638: cyc -= 2; if (fz) goto L_800464A;
L_800463A: cyc -= 2; r1 &= r2; NZ(r1);
L_800463C: cyc -= 2; CMP(r1, 0x10u);
L_800463E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8004640: cyc -= 2; if (!fc) goto L_8004644;
L_8004642: cyc -= 2; SUBS(r1, 0u, r1);
L_8004644: cyc -= 2; ADDS(r1, r3, r1);
L_8004646: cyc -= 2; r1 &= r2; NZ(r1);
L_8004648: cyc -= 2; w8(r0 + 21, r1);
L_800464A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800464C: cyc -= 2; r12 = r2;
L_800464E: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8004650: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8004652: cyc -= 2; r1 = ldrsh(r0 + r3);
L_8004654: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8004656: cyc -= 2; r0 = ldrsh(r0 + r3);
L_8004658: cyc -= 2; r3 = 0x30060F0u;
L_800465A: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_800465C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; }
L_800465E: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8004660: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_8004662: cyc -= 2; r3 = ldrsh(r1 + r4);
L_8004664: cyc -= 2; r2 = ldrsh(r1 + r5);
L_8004666: cyc -= 2; r1 = ldrsh(r0 + r4);
L_8004668: cyc -= 2; r0 = ldrsh(r0 + r5);
L_800466A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
    pc = 0x800466Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_45(void)
{
    REGS();
    switch (pc) {
    case 0x800466Cu: goto L_800466C;
    case 0x800466Eu: goto L_800466E;
    case 0x8004670u: goto L_8004670;
    case 0x8004672u: goto L_8004672;
    case 0x8004674u: goto L_8004674;
    case 0x8004676u: goto L_8004676;
    case 0x8004678u: goto L_8004678;
    case 0x800467Au: goto L_800467A;
    case 0x800467Cu: goto L_800467C;
    case 0x800467Eu: goto L_800467E;
    case 0x8004680u: goto L_8004680;
    case 0x8004682u: goto L_8004682;
    case 0x8004684u: goto L_8004684;
    case 0x8004686u: goto L_8004686;
    case 0x8004688u: goto L_8004688;
    case 0x800468Au: goto L_800468A;
    case 0x800468Cu: goto L_800468C;
    case 0x800468Eu: goto L_800468E;
    case 0x8004690u: goto L_8004690;
    case 0x8004692u: goto L_8004692;
    case 0x8004694u: goto L_8004694;
    case 0x8004696u: goto L_8004696;
    case 0x8004698u: goto L_8004698;
    case 0x800469Au: goto L_800469A;
    case 0x800469Cu: goto L_800469C;
    case 0x800469Eu: goto L_800469E;
    case 0x80046A0u: goto L_80046A0;
    case 0x80046A2u: goto L_80046A2;
    case 0x80046A4u: goto L_80046A4;
    case 0x80046A6u: goto L_80046A6;
    case 0x80046A8u: goto L_80046A8;
    case 0x80046AAu: goto L_80046AA;
    case 0x80046ACu: goto L_80046AC;
    case 0x80046AEu: goto L_80046AE;
    case 0x80046B0u: goto L_80046B0;
    case 0x80046B2u: goto L_80046B2;
    case 0x80046B4u: goto L_80046B4;
    case 0x80046B6u: goto L_80046B6;
    case 0x80046B8u: goto L_80046B8;
    case 0x80046BAu: goto L_80046BA;
    case 0x80046BCu: goto L_80046BC;
    case 0x80046BEu: goto L_80046BE;
    case 0x80046C0u: goto L_80046C0;
    case 0x80046C2u: goto L_80046C2;
    case 0x80046C4u: goto L_80046C4;
    case 0x80046C6u: goto L_80046C6;
    case 0x80046C8u: goto L_80046C8;
    case 0x80046CAu: goto L_80046CA;
    case 0x80046CCu: goto L_80046CC;
    case 0x80046CEu: goto L_80046CE;
    case 0x80046D0u: goto L_80046D0;
    case 0x80046D2u: goto L_80046D2;
    case 0x80046D4u: goto L_80046D4;
    case 0x80046D6u: goto L_80046D6;
    case 0x80046D8u: goto L_80046D8;
    case 0x80046DAu: goto L_80046DA;
    case 0x80046DCu: goto L_80046DC;
    case 0x80046DEu: goto L_80046DE;
    case 0x80046E0u: goto L_80046E0;
    case 0x80046E2u: goto L_80046E2;
    case 0x80046E4u: goto L_80046E4;
    default: goto bad;
    }
L_800466C: cyc -= 2; r12 = r3;
L_800466E: cyc -= 2; r3 = 0x30060F0u;
L_8004670: cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8004672: cyc -= 2; { r13 -= 24; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8004674: cyc -= 2; r6 = 0x40u; NZ(r6);
L_8004676: cyc -= 2; CMP(r0, 0x0u);
L_8004678: cyc -= 2; if (fz) goto L_80046CA;
L_800467A: cyc -= 2; r5 = 0x80C8B08u;
L_800467C: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
L_800467E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8004680: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8004682: cyc -= 2; r14 = 0x80B0686u;
L_8004684: cyc -= 2; { u32 t = r14 + 934; r14 = 0x8004687u; pc = t & ~1u; goto out; }
L_8004686: cyc -= 2; r1 = 0x106u;
L_8004688: cyc -= 2; CMP(r3, r1);
L_800468A: cyc -= 2; if (fc) goto L_80046A0;
L_800468C: cyc -= 2; r1 = 0x6Eu; NZ(r1);
L_800468E: cyc -= 2; CMP(r3, r1);
L_8004690: cyc -= 2; if (fc) goto L_800469A;
L_8004692: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8004694: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8004696: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8004698: cyc -= 2; goto L_80046B0;
L_800469A: cyc -= 2; r1 = 0x20u; NZ(r1);
L_800469C: cyc -= 2; r2 = 0x40u; NZ(r2);
L_800469E: cyc -= 2; goto L_80046B0;
L_80046A0: cyc -= 2; r1 = 0x280u;
L_80046A2: cyc -= 2; CMP(r3, r1);
L_80046A4: cyc -= 2; if (fc) goto L_80046AC;
L_80046A6: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80046A8: cyc -= 2; r2 = 0x60u; NZ(r2);
L_80046AA: cyc -= 2; goto L_80046B0;
L_80046AC: cyc -= 2; r1 = 0x60u; NZ(r1);
L_80046AE: cyc -= 2; r2 = 0x7Eu; NZ(r2);
L_80046B0: cyc -= 2; ADDS(r0, r1, r5);
L_80046B2: cyc -= 2; r4 = ldr16(r0 + 0);
L_80046B4: cyc -= 2; CMP(r3, r4);
L_80046B6: cyc -= 2; if (!fc) goto L_80046C4;
L_80046B8: cyc -= 2; r4 = ldr16(r0 + 2);
L_80046BA: cyc -= 2; CMP(r3, r4);
L_80046BC: cyc -= 2; if (fc) goto L_80046C4;
L_80046BE: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r6 = v >> 1; NZ(r6); }
L_80046C0: cyc -= 2; ADDS(r6, r6, 0x1u);
L_80046C2: cyc -= 2; goto L_80046CA;
L_80046C4: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80046C6: cyc -= 2; CMP(r1, r2);
L_80046C8: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80046B0u; goto out; } goto L_80046B0; }
L_80046CA: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80046CC: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_80046CE: cyc -= 2; CMP(r0, 0x0u);
L_80046D0: cyc -= 2; if (fn) goto L_80046DC;
L_80046D2: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80046D4: cyc -= 2; CMP(r1, 0x0u);
L_80046D6: cyc -= 2; if (fn) goto L_80046E2;
L_80046D8: cyc -= 2; ADDS(r0, r0, r2);
L_80046DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80046DC: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80046DE: cyc -= 2; CMP(r1, 0x0u);
L_80046E0: cyc -= 2; if (fn) { if (cyc <= 0) { pc = 0x80046D8u; goto out; } goto L_80046D8; }
L_80046E2: cyc -= 2; SUBS(r0, r0, r2);
L_80046E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80046E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_46(void)
{
    REGS();
    switch (pc) {
    case 0x8007E66u: goto L_8007E66;
    case 0x8007E68u: goto L_8007E68;
    case 0x8007E6Au: goto L_8007E6A;
    case 0x8007E6Cu: goto L_8007E6C;
    case 0x8007E6Eu: goto L_8007E6E;
    case 0x8007E70u: goto L_8007E70;
    case 0x8007E72u: goto L_8007E72;
    case 0x8007E74u: goto L_8007E74;
    case 0x8007E76u: goto L_8007E76;
    case 0x8007E78u: goto L_8007E78;
    case 0x8007E7Au: goto L_8007E7A;
    case 0x8007E7Cu: goto L_8007E7C;
    case 0x8007E7Eu: goto L_8007E7E;
    case 0x8007E80u: goto L_8007E80;
    case 0x8007E82u: goto L_8007E82;
    case 0x8007E84u: goto L_8007E84;
    case 0x8007E86u: goto L_8007E86;
    case 0x8007E88u: goto L_8007E88;
    case 0x8007E8Au: goto L_8007E8A;
    default: goto bad;
    }
L_8007E66: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8007E68: cyc -= 2; r14 = 0x806FE6Cu;
L_8007E6A: cyc -= 2; { u32 t = r14 + 596; r14 = 0x8007E6Du; pc = t & ~1u; goto out; }
L_8007E6C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8007E6E: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8007E70: cyc -= 2; r14 = 0x8007E74u;
L_8007E72: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8007E75u; pc = t & ~1u; goto out; }
L_8007E74: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8007E76: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8007E78: cyc -= 2; SUBS(r1, r1, 0x4u);
L_8007E7A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8007E7C: cyc -= 2; r3 = ldr16(r1 + 0);
L_8007E7E: cyc -= 2; CMP(r3, 0x0u);
L_8007E80: cyc -= 2; if (fz) goto L_8007E8A;
L_8007E82: cyc -= 2; CMP(r0, r3);
L_8007E84: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8007E7Au; goto out; } goto L_8007E7A; }
L_8007E86: cyc -= 2; r3 = ldr16(r1 + 2);
L_8007E88: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8007E8A: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8007E8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_47(void)
{
    REGS();
    switch (pc) {
    case 0x8008614u: goto L_8008614;
    case 0x8008616u: goto L_8008616;
    case 0x8008618u: goto L_8008618;
    case 0x800861Au: goto L_800861A;
    case 0x800861Cu: goto L_800861C;
    case 0x800861Eu: goto L_800861E;
    case 0x8008620u: goto L_8008620;
    case 0x8008622u: goto L_8008622;
    case 0x8008624u: goto L_8008624;
    case 0x8008626u: goto L_8008626;
    case 0x8008628u: goto L_8008628;
    case 0x800862Au: goto L_800862A;
    case 0x800862Cu: goto L_800862C;
    case 0x800862Eu: goto L_800862E;
    case 0x8008630u: goto L_8008630;
    case 0x8008632u: goto L_8008632;
    case 0x8008634u: goto L_8008634;
    case 0x8008636u: goto L_8008636;
    case 0x8008638u: goto L_8008638;
    case 0x800863Au: goto L_800863A;
    case 0x800863Cu: goto L_800863C;
    case 0x800863Eu: goto L_800863E;
    case 0x8008640u: goto L_8008640;
    case 0x8008642u: goto L_8008642;
    case 0x8008644u: goto L_8008644;
    case 0x8008646u: goto L_8008646;
    default: goto bad;
    }
L_8008614: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8008616: cyc -= 2; r4 = r8_;
L_8008618: cyc -= 2; r5 = r9;
L_800861A: cyc -= 2; r6 = r10;
L_800861C: cyc -= 2; r7 = r11;
L_800861E: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8008620: cyc -= 2; r1 = rd8(r0 + 11);
L_8008622: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
L_8008624: cyc -= 2; if (fc) goto L_8008634;
L_8008626: cyc -= 2; r1 = 0x3003F80u;
L_8008628: cyc -= 2; r1 = rd8(r1 + 2);
L_800862A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_800862C: cyc -= 2; r1 &= r2; NZ(r1);
L_800862E: cyc -= 2; if (!fz) goto L_8008634;
L_8008630: cyc -= 2; r14 = 0x8008634u;
L_8008632: cyc -= 2; { u32 t = r14 + 48; r14 = 0x8008635u; pc = t & ~1u; goto out; }
L_8008634: cyc -= 2; r1 = ldr16(r0 + 36);
L_8008636: cyc -= 2; r2 = rd8(r0 + 21);
L_8008638: cyc -= 2; r14 = 0x800263Cu;
L_800863A: cyc -= 2; { u32 t = r14 + 598; r14 = 0x800863Du; pc = t & ~1u; goto out; }
L_800863C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_800863E: cyc -= 2; r8_ = r4;
L_8008640: cyc -= 2; r9 = r5;
L_8008642: cyc -= 2; r10 = r6;
L_8008644: cyc -= 2; r11 = r7;
L_8008646: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8008648u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_48(void)
{
    REGS();
    switch (pc) {
    case 0x8008648u: goto L_8008648;
    case 0x800864Au: goto L_800864A;
    case 0x800864Cu: goto L_800864C;
    case 0x800864Eu: goto L_800864E;
    case 0x8008650u: goto L_8008650;
    case 0x8008652u: goto L_8008652;
    case 0x8008654u: goto L_8008654;
    case 0x8008656u: goto L_8008656;
    case 0x8008658u: goto L_8008658;
    case 0x800865Au: goto L_800865A;
    case 0x800865Cu: goto L_800865C;
    case 0x800865Eu: goto L_800865E;
    case 0x8008660u: goto L_8008660;
    case 0x8008662u: goto L_8008662;
    case 0x8008664u: goto L_8008664;
    case 0x8008666u: goto L_8008666;
    case 0x8008668u: goto L_8008668;
    case 0x800866Au: goto L_800866A;
    case 0x800866Cu: goto L_800866C;
    case 0x800866Eu: goto L_800866E;
    case 0x8008670u: goto L_8008670;
    case 0x8008672u: goto L_8008672;
    case 0x8008674u: goto L_8008674;
    case 0x8008676u: goto L_8008676;
    case 0x8008678u: goto L_8008678;
    case 0x800867Au: goto L_800867A;
    case 0x800867Cu: goto L_800867C;
    case 0x800867Eu: goto L_800867E;
    case 0x8008680u: goto L_8008680;
    case 0x8008682u: goto L_8008682;
    case 0x8008684u: goto L_8008684;
    case 0x8008686u: goto L_8008686;
    case 0x8008688u: goto L_8008688;
    case 0x800868Au: goto L_800868A;
    case 0x800868Cu: goto L_800868C;
    case 0x800868Eu: goto L_800868E;
    case 0x8008690u: goto L_8008690;
    case 0x8008692u: goto L_8008692;
    case 0x8008694u: goto L_8008694;
    case 0x8008696u: goto L_8008696;
    case 0x8008698u: goto L_8008698;
    case 0x800869Au: goto L_800869A;
    case 0x800869Cu: goto L_800869C;
    case 0x800869Eu: goto L_800869E;
    case 0x80086A0u: goto L_80086A0;
    case 0x80086A2u: goto L_80086A2;
    case 0x80086A4u: goto L_80086A4;
    case 0x80086A6u: goto L_80086A6;
    case 0x80086A8u: goto L_80086A8;
    case 0x80086AAu: goto L_80086AA;
    case 0x80086ACu: goto L_80086AC;
    case 0x80086AEu: goto L_80086AE;
    case 0x80086B0u: goto L_80086B0;
    case 0x80086B2u: goto L_80086B2;
    case 0x80086B4u: goto L_80086B4;
    case 0x80086B6u: goto L_80086B6;
    case 0x80086B8u: goto L_80086B8;
    case 0x80086BAu: goto L_80086BA;
    case 0x80086BCu: goto L_80086BC;
    case 0x80086BEu: goto L_80086BE;
    case 0x80086C0u: goto L_80086C0;
    case 0x80086C2u: goto L_80086C2;
    case 0x80086C4u: goto L_80086C4;
    case 0x80086C6u: goto L_80086C6;
    case 0x80086C8u: goto L_80086C8;
    case 0x80086CAu: goto L_80086CA;
    case 0x80086CCu: goto L_80086CC;
    case 0x80086CEu: goto L_80086CE;
    case 0x80086D0u: goto L_80086D0;
    case 0x80086D2u: goto L_80086D2;
    case 0x80086D4u: goto L_80086D4;
    case 0x80086D6u: goto L_80086D6;
    case 0x80086D8u: goto L_80086D8;
    case 0x80086DAu: goto L_80086DA;
    case 0x80086DCu: goto L_80086DC;
    case 0x80086DEu: goto L_80086DE;
    case 0x80086E0u: goto L_80086E0;
    case 0x80086E2u: goto L_80086E2;
    case 0x80086E4u: goto L_80086E4;
    case 0x80086E6u: goto L_80086E6;
    case 0x80086E8u: goto L_80086E8;
    case 0x80086EAu: goto L_80086EA;
    case 0x80086ECu: goto L_80086EC;
    case 0x80086EEu: goto L_80086EE;
    case 0x80086F0u: goto L_80086F0;
    case 0x80086F2u: goto L_80086F2;
    case 0x80086F4u: goto L_80086F4;
    case 0x80086F6u: goto L_80086F6;
    case 0x80086F8u: goto L_80086F8;
    case 0x80086FAu: goto L_80086FA;
    case 0x80086FCu: goto L_80086FC;
    case 0x80086FEu: goto L_80086FE;
    case 0x8008700u: goto L_8008700;
    case 0x8008702u: goto L_8008702;
    case 0x8008704u: goto L_8008704;
    case 0x8008706u: goto L_8008706;
    case 0x8008708u: goto L_8008708;
    case 0x800870Au: goto L_800870A;
    case 0x800870Cu: goto L_800870C;
    case 0x800870Eu: goto L_800870E;
    case 0x8008710u: goto L_8008710;
    case 0x8008712u: goto L_8008712;
    case 0x8008714u: goto L_8008714;
    case 0x8008716u: goto L_8008716;
    case 0x8008718u: goto L_8008718;
    case 0x800871Au: goto L_800871A;
    case 0x800871Cu: goto L_800871C;
    case 0x800871Eu: goto L_800871E;
    case 0x8008720u: goto L_8008720;
    case 0x8008722u: goto L_8008722;
    case 0x8008724u: goto L_8008724;
    case 0x8008726u: goto L_8008726;
    case 0x8008728u: goto L_8008728;
    case 0x800872Au: goto L_800872A;
    case 0x800872Cu: goto L_800872C;
    case 0x800872Eu: goto L_800872E;
    case 0x8008730u: goto L_8008730;
    case 0x8008732u: goto L_8008732;
    case 0x8008734u: goto L_8008734;
    case 0x8008736u: goto L_8008736;
    case 0x8008738u: goto L_8008738;
    case 0x800873Au: goto L_800873A;
    case 0x800873Cu: goto L_800873C;
    case 0x800873Eu: goto L_800873E;
    case 0x8008740u: goto L_8008740;
    case 0x8008742u: goto L_8008742;
    case 0x8008744u: goto L_8008744;
    case 0x8008746u: goto L_8008746;
    case 0x8008748u: goto L_8008748;
    case 0x800874Au: goto L_800874A;
    default: goto bad;
    }
L_8008648: cyc -= 2; { r13 -= 24; u32 ea = r13 & ~3u; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_800864A: cyc -= 2; r4 = r8_;
L_800864C: cyc -= 2; r5 = r9;
L_800864E: cyc -= 2; r6 = r10;
L_8008650: cyc -= 2; r7 = r11;
L_8008652: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8008654: cyc -= 2; r14 = 0x8008658u;
L_8008656: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8008659u; pc = t & ~1u; goto out; }
L_8008658: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_800865A: cyc -= 2; r8_ = r4;
L_800865C: cyc -= 2; r9 = r5;
L_800865E: cyc -= 2; r10 = r6;
L_8008660: cyc -= 2; r11 = r7;
L_8008662: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8008664: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8008666: cyc -= 2; r2 = 0x3003F80u;
L_8008668: cyc -= 2; r1 = 0x8008494u;
L_800866A: cyc -= 2; r3 = 0x26u; NZ(r3);
L_800866C: cyc -= 2; r3 = rd8(r2 + r3);
L_800866E: cyc -= 2; r3 |= r3; NZ(r3);
L_8008670: cyc -= 2; if (fz) goto L_800867E;
L_8008672: cyc -= 2; r2 = ldr32(r2 + 48);
L_8008674: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8008676: cyc -= 2; r2 &= r3; NZ(r2);
L_8008678: cyc -= 2; if (fz) goto L_80086B2;
L_800867A: cyc -= 2; r1 = 0x8008434u;
L_800867C: cyc -= 2; goto L_80086B2;
L_800867E: cyc -= 2; r1 = 0x80084F4u;
L_8008680: cyc -= 2; r3 = rd8(r2 + 2);
L_8008682: cyc -= 2; r3 |= r3; NZ(r3);
L_8008684: cyc -= 2; if (!fz) goto L_80086B2;
L_8008686: cyc -= 2; r2 = ldr32(r2 + 48);
L_8008688: cyc -= 2; r3 = 0x1000000u;
L_800868A: cyc -= 2; NZ(r2 & r3);
L_800868C: cyc -= 2; if (!fz) goto L_80086B2;
L_800868E: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8008690: cyc -= 2; r1 = 0x80083D4u;
L_8008692: cyc -= 2; r2 &= r3; NZ(r2);
L_8008694: cyc -= 2; if (!fz) goto L_80086B2;
L_8008696: cyc -= 2; r1 = 0x8008554u;
L_8008698: cyc -= 2; r3 = 0x3003F80u;
L_800869A: cyc -= 2; r2 = rd8(r3 + 28);
L_800869C: cyc -= 2; r2 |= r2; NZ(r2);
L_800869E: cyc -= 2; if (!fz) goto L_80086B2;
L_80086A0: cyc -= 2; r2 = rd8(r3 + 5);
L_80086A2: cyc -= 2; r2 |= r2; NZ(r2);
L_80086A4: cyc -= 2; if (!fz) goto L_80086B2;
L_80086A6: cyc -= 2; r1 = 0x80085B4u;
L_80086A8: cyc -= 2; r2 = 0xAAu; NZ(r2);
L_80086AA: cyc -= 2; r2 = rd8(r3 + r2);
L_80086AC: cyc -= 2; r2 |= r2; NZ(r2);
L_80086AE: cyc -= 2; if (!fz) goto L_80086B2;
L_80086B0: cyc -= 2; r1 = 0x8008374u;
L_80086B2: cyc -= 2; r11 = r1;
L_80086B4: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80086B6: cyc -= 2; r8_ = r0;
L_80086B8: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80086BA: cyc -= 2; r3 = ldr16(r0 + r2);
L_80086BC: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80086BE: cyc -= 2; r4 = ldr16(r0 + r2);
L_80086C0: cyc -= 2; r2 = 0x48u; NZ(r2);
L_80086C2: cyc -= 2; r5 = ldr32(r0 + r2);
L_80086C4: cyc -= 2; r1 = 0x3000BF6u;
L_80086C6: cyc -= 2; r1 = ldr16(r1 + 0);
L_80086C8: cyc -= 2; SUBS(r3, r3, r1);
L_80086CA: cyc -= 2; r1 = 0x3000BF8u;
L_80086CC: cyc -= 2; r1 = ldr16(r1 + 0);
L_80086CE: cyc -= 2; SUBS(r4, r4, r1);
L_80086D0: cyc -= 2; r2 ^= r2; NZ(r2);
L_80086D2: cyc -= 2; r0 = ldrsb(r5 + r2);
L_80086D4: cyc -= 2; ADDS(r0, r0, r3);
L_80086D6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80086D8: cyc -= 2; r1 = ldrsb(r5 + r2);
L_80086DA: cyc -= 2; ADDS(r1, r1, r4);
L_80086DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; }
L_80086DE: cyc -= 2; r2 = rd8(r5 + 2);
L_80086E0: cyc -= 2; ADDS(r0, r0, r2);
L_80086E2: cyc -= 2; r4 = rd8(r5 + 3);
L_80086E4: cyc -= 2; r6 = 0x2u; NZ(r6);
L_80086E6: cyc -= 2; r10 = r1;
L_80086E8: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_80086EA: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_80086EC: cyc -= 2; ADDS(r1, r1, r4);
L_80086EE: cyc -= 2; r14 = 0x80086F2u;
L_80086F0: cyc -= 2; { u32 t = r14 + 126; r14 = 0x80086F3u; pc = t & ~1u; goto out; }
L_80086F2: cyc -= 2; r7 |= r2; NZ(r7);
L_80086F4: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_80086F6: cyc -= 2; r1 = r10;
L_80086F8: cyc -= 2; SUBS(r1, r1, r4);
L_80086FA: cyc -= 2; r14 = 0x80086FEu;
L_80086FC: cyc -= 2; { u32 t = r14 + 114; r14 = 0x80086FFu; pc = t & ~1u; goto out; }
L_80086FE: cyc -= 2; r7 |= r2; NZ(r7);
L_8008700: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_8008702: cyc -= 2; SUBS(r6, r6, 0x1u);
L_8008704: cyc -= 2; if (fz) goto L_8008710;
L_8008706: cyc -= 2; r1 = r10;
L_8008708: cyc -= 2; r3 = rd8(r5 + 2);
L_800870A: cyc -= 2; SUBS(r0, r0, r3);
L_800870C: cyc -= 2; SUBS(r0, r0, r3);
L_800870E: cyc -= 2; { if (cyc <= 0) { pc = 0x80086E8u; goto out; } goto L_80086E8; }
L_8008710: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8008712: cyc -= 2; r2 = rd8(r5 + 5);
L_8008714: cyc -= 2; ADDS(r1, r1, r2);
L_8008716: cyc -= 2; r4 = rd8(r5 + 4);
L_8008718: cyc -= 2; r6 = 0x2u; NZ(r6);
L_800871A: cyc -= 2; r9 = r0;
L_800871C: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_800871E: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_8008720: cyc -= 2; ADDS(r0, r0, r4);
L_8008722: cyc -= 2; r14 = 0x8008726u;
L_8008724: cyc -= 2; { u32 t = r14 + 74; r14 = 0x8008727u; pc = t & ~1u; goto out; }
L_8008726: cyc -= 2; r7 |= r2; NZ(r7);
L_8008728: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_800872A: cyc -= 2; r0 = r9;
L_800872C: cyc -= 2; SUBS(r0, r0, r4);
L_800872E: cyc -= 2; r14 = 0x8008732u;
L_8008730: cyc -= 2; { u32 t = r14 + 62; r14 = 0x8008733u; pc = t & ~1u; goto out; }
L_8008732: cyc -= 2; r7 |= r2; NZ(r7);
L_8008734: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_8008736: cyc -= 2; SUBS(r6, r6, 0x1u);
L_8008738: cyc -= 2; if (fz) goto L_8008744;
L_800873A: cyc -= 2; r0 = r9;
L_800873C: cyc -= 2; r3 = rd8(r5 + 5);
L_800873E: cyc -= 2; SUBS(r1, r1, r3);
L_8008740: cyc -= 2; SUBS(r1, r1, r3);
L_8008742: cyc -= 2; { if (cyc <= 0) { pc = 0x800871Cu; goto out; } goto L_800871C; }
L_8008744: cyc -= 2; r0 = r8_;
L_8008746: cyc -= 2; r2 = 0x2Au; NZ(r2);
L_8008748: cyc -= 2; w16(r0 + r2, r7);
L_800874A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x800874Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_49(void)
{
    REGS();
    switch (pc) {
    case 0x800874Cu: goto L_800874C;
    case 0x800874Eu: goto L_800874E;
    case 0x8008750u: goto L_8008750;
    case 0x8008752u: goto L_8008752;
    case 0x8008754u: goto L_8008754;
    case 0x8008756u: goto L_8008756;
    case 0x8008758u: goto L_8008758;
    case 0x800875Au: goto L_800875A;
    case 0x800875Cu: goto L_800875C;
    case 0x800875Eu: goto L_800875E;
    case 0x8008760u: goto L_8008760;
    case 0x8008762u: goto L_8008762;
    case 0x8008764u: goto L_8008764;
    case 0x8008766u: goto L_8008766;
    case 0x8008768u: goto L_8008768;
    case 0x800876Au: goto L_800876A;
    case 0x800876Cu: goto L_800876C;
    case 0x800876Eu: goto L_800876E;
    case 0x8008770u: goto L_8008770;
    case 0x8008772u: goto L_8008772;
    case 0x8008774u: goto L_8008774;
    case 0x8008776u: goto L_8008776;
    case 0x8008778u: goto L_8008778;
    case 0x800877Au: goto L_800877A;
    case 0x800877Cu: goto L_800877C;
    case 0x800877Eu: goto L_800877E;
    case 0x8008780u: goto L_8008780;
    case 0x8008782u: goto L_8008782;
    case 0x8008784u: goto L_8008784;
    case 0x8008786u: goto L_8008786;
    case 0x8008788u: goto L_8008788;
    case 0x800878Au: goto L_800878A;
    case 0x800878Cu: goto L_800878C;
    case 0x800878Eu: goto L_800878E;
    case 0x8008790u: goto L_8008790;
    case 0x8008792u: goto L_8008792;
    case 0x8008794u: goto L_8008794;
    case 0x8008796u: goto L_8008796;
    case 0x8008798u: goto L_8008798;
    case 0x800879Au: goto L_800879A;
    case 0x800879Cu: goto L_800879C;
    case 0x800879Eu: goto L_800879E;
    case 0x80087A0u: goto L_80087A0;
    case 0x80087A2u: goto L_80087A2;
    case 0x80087A4u: goto L_80087A4;
    case 0x80087A6u: goto L_80087A6;
    case 0x80087A8u: goto L_80087A8;
    case 0x80087AAu: goto L_80087AA;
    case 0x80087ACu: goto L_80087AC;
    case 0x80087AEu: goto L_80087AE;
    case 0x80087B0u: goto L_80087B0;
    case 0x80087B2u: goto L_80087B2;
    case 0x80087B4u: goto L_80087B4;
    case 0x80087B6u: goto L_80087B6;
    case 0x80087B8u: goto L_80087B8;
    case 0x80087BAu: goto L_80087BA;
    case 0x80087BCu: goto L_80087BC;
    case 0x80087BEu: goto L_80087BE;
    case 0x80087C0u: goto L_80087C0;
    case 0x80087C2u: goto L_80087C2;
    case 0x80087C4u: goto L_80087C4;
    case 0x80087C6u: goto L_80087C6;
    case 0x80087C8u: goto L_80087C8;
    case 0x80087CAu: goto L_80087CA;
    case 0x80087CCu: goto L_80087CC;
    case 0x80087CEu: goto L_80087CE;
    case 0x80087D0u: goto L_80087D0;
    case 0x80087D2u: goto L_80087D2;
    case 0x80087D4u: goto L_80087D4;
    case 0x80087D6u: goto L_80087D6;
    case 0x80087D8u: goto L_80087D8;
    case 0x80087DAu: goto L_80087DA;
    case 0x80087DCu: goto L_80087DC;
    case 0x80087DEu: goto L_80087DE;
    case 0x80087E0u: goto L_80087E0;
    case 0x80087E2u: goto L_80087E2;
    case 0x80087E4u: goto L_80087E4;
    case 0x80087E6u: goto L_80087E6;
    case 0x80087E8u: goto L_80087E8;
    case 0x80087EAu: goto L_80087EA;
    case 0x80087ECu: goto L_80087EC;
    case 0x80087EEu: goto L_80087EE;
    case 0x80087F0u: goto L_80087F0;
    default: goto bad;
    }
L_800874C: cyc -= 2; { r13 -= 24; u32 ea = r13 & ~3u; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_800874E: cyc -= 2; r4 = r8_;
L_8008750: cyc -= 2; r5 = r9;
L_8008752: cyc -= 2; r6 = r10;
L_8008754: cyc -= 2; r7 = r11;
L_8008756: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8008758: cyc -= 2; r11 = r2;
L_800875A: cyc -= 2; r2 = 0x3001160u;
L_800875C: cyc -= 2; r8_ = r2;
L_800875E: cyc -= 2; r14 = 0x8008762u;
L_8008760: cyc -= 2; { u32 t = r14 + 14; r14 = 0x8008763u; pc = t & ~1u; goto out; }
L_8008762: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_8008764: cyc -= 2; r8_ = r4;
L_8008766: cyc -= 2; r9 = r5;
L_8008768: cyc -= 2; r10 = r6;
L_800876A: cyc -= 2; r11 = r7;
L_800876C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_800876E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8008770: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r14); ea += 4; }
L_8008772: cyc -= 2; r2 = 0x3F0u;
L_8008774: cyc -= 2; r0 &= r2; NZ(r0);
L_8008776: cyc -= 2; r1 &= r2; NZ(r1);
L_8008778: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_800877A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_800877C: cyc -= 2; ADDS(r0, r0, r1);
L_800877E: cyc -= 2; r2 = r8_;
L_8008780: cyc -= 2; r3 = 0x38u; NZ(r3);
L_8008782: cyc -= 2; r3 = rd8(r2 + r3);
L_8008784: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_8008786: cyc -= 2; r1 = 0x8000290u;
L_8008788: cyc -= 2; r1 = ldr32(r1 + r3);
L_800878A: cyc -= 2; r2 = rd8(r0 + r1);
L_800878C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r2); ea += 4; }
L_800878E: cyc -= 2; r0 = r8_;
L_8008790: cyc -= 2; r1 = 0x3003F80u;
L_8008792: cyc -= 2; r2 = 0x26u; NZ(r2);
L_8008794: cyc -= 2; r2 = rd8(r1 + r2);
L_8008796: cyc -= 2; CMP(r2, 0x0u);
L_8008798: cyc -= 2; if (fz) goto L_80087AE;
L_800879A: cyc -= 2; r2 = 0x12u; NZ(r2);
L_800879C: cyc -= 2; r2 = rd8(r1 + r2);
L_800879E: cyc -= 2; CMP(r2, 0x18u);
L_80087A0: cyc -= 2; if (fz) goto L_80087AE;
L_80087A2: cyc -= 2; { u32 ea = r13 & ~3u; r2 = rd32(ea); ea += 4; r13 = ea; }
L_80087A4: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80087A6: cyc -= 2; CMP(r2, 0x10u);
L_80087A8: cyc -= 2; if (fc) goto L_80087C6;
L_80087AA: cyc -= 2; r2 = 0xFu; NZ(r2);
L_80087AC: cyc -= 2; goto L_80087B6;
L_80087AE: cyc -= 2; { u32 ea = r13 & ~3u; r2 = rd32(ea); ea += 4; r13 = ea; }
L_80087B0: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80087B2: cyc -= 2; CMP(r2, 0x10u);
L_80087B4: cyc -= 2; if (fc) goto L_80087C6;
L_80087B6: cyc -= 2; r3 = 0x8u; NZ(r3);
L_80087B8: cyc -= 2; NZ(r1 & r3);
L_80087BA: cyc -= 2; if (!fz) goto L_80087BE;
L_80087BC: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_80087BE: cyc -= 2; NZ(r0 & r3);
L_80087C0: cyc -= 2; if (!fz) goto L_80087EC;
L_80087C2: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_80087C4: cyc -= 2; goto L_80087EC;
L_80087C6: cyc -= 2; CMP(r2, 0xFFu);
L_80087C8: cyc -= 2; if (fz) goto L_80087EC;
L_80087CA: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; }
L_80087CC: cyc -= 2; SUBS(r2, r2, 0x10u);
L_80087CE: cyc -= 2; r3 = r11;
L_80087D0: cyc -= 2; r2 = rd8(r2 + r3);
L_80087D2: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80087D4: cyc -= 2; r3 = 0x80082D4u;
L_80087D6: cyc -= 2; r3 = ldr32(r3 + r2);
L_80087D8: cyc -= 2; r4 = 0xFu; NZ(r4);
L_80087DA: cyc -= 2; r4 &= r1; NZ(r4);
L_80087DC: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_80087DE: cyc -= 2; r2 = ldr16(r3 + r4);
L_80087E0: cyc -= 2; r3 = 0xFu; NZ(r3);
L_80087E2: cyc -= 2; ADDS(r4, r3, 0x0u);
L_80087E4: cyc -= 2; r3 &= r0; NZ(r3);
L_80087E6: cyc -= 2; r4 ^= r3; NZ(r4);
L_80087E8: cyc -= 2; r2 = lsr_r(r2, r4 & 255, &fc); NZ(r2);
L_80087EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80087EC: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80087EE: cyc -= 2; r2 &= r3; NZ(r2);
L_80087F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80087F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_50(void)
{
    REGS();
    switch (pc) {
    case 0x80087F2u: goto L_80087F2;
    case 0x80087F4u: goto L_80087F4;
    case 0x80087F6u: goto L_80087F6;
    case 0x80087F8u: goto L_80087F8;
    case 0x80087FAu: goto L_80087FA;
    case 0x80087FCu: goto L_80087FC;
    case 0x80087FEu: goto L_80087FE;
    case 0x8008800u: goto L_8008800;
    case 0x8008802u: goto L_8008802;
    case 0x8008804u: goto L_8008804;
    case 0x8008806u: goto L_8008806;
    case 0x8008808u: goto L_8008808;
    case 0x800880Au: goto L_800880A;
    case 0x800880Cu: goto L_800880C;
    case 0x800880Eu: goto L_800880E;
    case 0x8008810u: goto L_8008810;
    case 0x8008812u: goto L_8008812;
    case 0x8008814u: goto L_8008814;
    case 0x8008816u: goto L_8008816;
    case 0x8008818u: goto L_8008818;
    case 0x800881Au: goto L_800881A;
    case 0x800881Cu: goto L_800881C;
    case 0x800881Eu: goto L_800881E;
    case 0x8008820u: goto L_8008820;
    case 0x8008822u: goto L_8008822;
    case 0x8008824u: goto L_8008824;
    case 0x8008826u: goto L_8008826;
    default: goto bad;
    }
L_80087F2: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r2); ea += 4; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80087F4: cyc -= 2; r3 = rd8(r0 + 20);
L_80087F6: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80087F8: cyc -= 2; r3 &= r2; NZ(r3);
L_80087FA: cyc -= 2; r4 = 0x8007E8Cu;
L_80087FC: cyc -= 2; r2 = ldrsb(r4 + r3);
L_80087FE: cyc -= 2; ADDS(r3, r3, 0x1u);
L_8008800: cyc -= 2; r3 = ldrsb(r4 + r3);
L_8008802: cyc -= 2; r14 = 0x8008806u;
L_8008804: cyc -= 2; { u32 t = r14 + 20; r14 = 0x8008807u; pc = t & ~1u; goto out; }
L_8008806: cyc -= 2; { u32 ea = r13 & ~3u; r2 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8008808: cyc -= 2; CMP(r0, 0x0u);
L_800880A: cyc -= 2; if (fz) goto L_8008818;
L_800880C: cyc -= 2; r1 = rd8(r0 + 2);
L_800880E: cyc -= 2; w8(r2 + 3, r1);
L_8008810: cyc -= 2; r1 = rd8(r0 + 3);
L_8008812: cyc -= 2; w8(r2 + 7, r1);
L_8008814: cyc -= 2; r1 = rd8(r0 + 5);
L_8008816: cyc -= 2; w8(r2 + 8, r1);
L_8008818: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_800881A: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; }
L_800881C: cyc -= 2; r4 = ldr16(r0 + 46);
L_800881E: cyc -= 2; ADDS(r2, r2, r4);
L_8008820: cyc -= 2; r4 = ldr16(r0 + 50);
L_8008822: cyc -= 2; ADDS(r3, r3, r4);
L_8008824: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8008826: cyc -= 2; { pc = 0x800882Eu; goto out; }
    pc = 0x8008828u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_51(void)
{
    REGS();
    switch (pc) {
    case 0x8008828u: goto L_8008828;
    case 0x800882Au: goto L_800882A;
    case 0x800882Cu: goto L_800882C;
    case 0x800882Eu: goto L_800882E;
    case 0x8008830u: goto L_8008830;
    case 0x8008832u: goto L_8008832;
    case 0x8008834u: goto L_8008834;
    case 0x8008836u: goto L_8008836;
    case 0x8008838u: goto L_8008838;
    case 0x800883Au: goto L_800883A;
    case 0x800883Cu: goto L_800883C;
    case 0x800883Eu: goto L_800883E;
    case 0x8008840u: goto L_8008840;
    case 0x8008842u: goto L_8008842;
    case 0x8008844u: goto L_8008844;
    case 0x8008846u: goto L_8008846;
    case 0x8008848u: goto L_8008848;
    case 0x800884Au: goto L_800884A;
    case 0x800884Cu: goto L_800884C;
    case 0x800884Eu: goto L_800884E;
    case 0x8008850u: goto L_8008850;
    case 0x8008852u: goto L_8008852;
    case 0x8008854u: goto L_8008854;
    case 0x8008856u: goto L_8008856;
    case 0x8008858u: goto L_8008858;
    case 0x800885Au: goto L_800885A;
    case 0x800885Cu: goto L_800885C;
    case 0x800885Eu: goto L_800885E;
    case 0x8008860u: goto L_8008860;
    case 0x8008862u: goto L_8008862;
    case 0x8008864u: goto L_8008864;
    case 0x8008866u: goto L_8008866;
    case 0x8008868u: goto L_8008868;
    case 0x800886Au: goto L_800886A;
    case 0x800886Cu: goto L_800886C;
    case 0x800886Eu: goto L_800886E;
    case 0x8008870u: goto L_8008870;
    case 0x8008872u: goto L_8008872;
    case 0x8008874u: goto L_8008874;
    case 0x8008876u: goto L_8008876;
    case 0x8008878u: goto L_8008878;
    case 0x800887Au: goto L_800887A;
    case 0x800887Cu: goto L_800887C;
    case 0x800887Eu: goto L_800887E;
    case 0x8008880u: goto L_8008880;
    case 0x8008882u: goto L_8008882;
    case 0x8008884u: goto L_8008884;
    case 0x8008886u: goto L_8008886;
    case 0x8008888u: goto L_8008888;
    case 0x800888Au: goto L_800888A;
    case 0x800888Cu: goto L_800888C;
    case 0x800888Eu: goto L_800888E;
    case 0x8008890u: goto L_8008890;
    case 0x8008892u: goto L_8008892;
    case 0x8008894u: goto L_8008894;
    case 0x8008896u: goto L_8008896;
    case 0x8008898u: goto L_8008898;
    case 0x800889Au: goto L_800889A;
    case 0x800889Cu: goto L_800889C;
    case 0x800889Eu: goto L_800889E;
    case 0x80088A0u: goto L_80088A0;
    case 0x80088A2u: goto L_80088A2;
    case 0x80088A4u: goto L_80088A4;
    case 0x80088A6u: goto L_80088A6;
    case 0x80088A8u: goto L_80088A8;
    case 0x80088AAu: goto L_80088AA;
    case 0x80088ACu: goto L_80088AC;
    case 0x80088AEu: goto L_80088AE;
    case 0x80088B0u: goto L_80088B0;
    case 0x80088B2u: goto L_80088B2;
    case 0x80088B4u: goto L_80088B4;
    case 0x80088B6u: goto L_80088B6;
    case 0x80088B8u: goto L_80088B8;
    case 0x80088BAu: goto L_80088BA;
    case 0x80088BCu: goto L_80088BC;
    case 0x80088BEu: goto L_80088BE;
    case 0x80088C0u: goto L_80088C0;
    case 0x80088C2u: goto L_80088C2;
    case 0x80088C4u: goto L_80088C4;
    case 0x80088C6u: goto L_80088C6;
    case 0x80088C8u: goto L_80088C8;
    case 0x80088CAu: goto L_80088CA;
    case 0x80088CCu: goto L_80088CC;
    case 0x80088CEu: goto L_80088CE;
    case 0x80088D0u: goto L_80088D0;
    case 0x80088D2u: goto L_80088D2;
    case 0x80088D4u: goto L_80088D4;
    case 0x80088D6u: goto L_80088D6;
    case 0x80088D8u: goto L_80088D8;
    case 0x80088DAu: goto L_80088DA;
    case 0x80088DCu: goto L_80088DC;
    case 0x80088DEu: goto L_80088DE;
    case 0x80088E0u: goto L_80088E0;
    case 0x80088E2u: goto L_80088E2;
    case 0x80088E4u: goto L_80088E4;
    case 0x80088E6u: goto L_80088E6;
    case 0x80088E8u: goto L_80088E8;
    case 0x80088EAu: goto L_80088EA;
    case 0x80088ECu: goto L_80088EC;
    case 0x80088EEu: goto L_80088EE;
    case 0x80088F0u: goto L_80088F0;
    case 0x80088F2u: goto L_80088F2;
    case 0x80088F4u: goto L_80088F4;
    case 0x80088F6u: goto L_80088F6;
    case 0x80088F8u: goto L_80088F8;
    case 0x80088FAu: goto L_80088FA;
    case 0x80088FCu: goto L_80088FC;
    case 0x80088FEu: goto L_80088FE;
    case 0x8008900u: goto L_8008900;
    case 0x8008902u: goto L_8008902;
    case 0x8008904u: goto L_8008904;
    case 0x8008906u: goto L_8008906;
    case 0x8008908u: goto L_8008908;
    case 0x800890Au: goto L_800890A;
    case 0x800890Cu: goto L_800890C;
    case 0x800890Eu: goto L_800890E;
    case 0x8008910u: goto L_8008910;
    case 0x8008912u: goto L_8008912;
    case 0x8008914u: goto L_8008914;
    case 0x8008916u: goto L_8008916;
    case 0x8008918u: goto L_8008918;
    case 0x800891Au: goto L_800891A;
    case 0x800891Cu: goto L_800891C;
    default: goto bad;
    }
L_8008828: cyc -= 2; r2 = ldr16(r0 + 46);
L_800882A: cyc -= 2; r3 = ldr16(r0 + 50);
L_800882C: cyc -= 2; goto L_800882E;
L_800882E: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8008830: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; }
L_8008832: cyc -= 2; r2 = 0x3000BF0u;
L_8008834: cyc -= 2; r3 = ldr16(r2 + 0);
L_8008836: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8008838: cyc -= 2; CMP(r2, r3);
L_800883A: cyc -= 2; { u32 ea = r13 & ~3u; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r13 = ea; }
L_800883C: cyc -= 2; if (fz) goto L_8008866;
L_800883E: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; }
L_8008840: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_8008842: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8008844: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8008846: cyc -= 2; r2 = 0x38u; NZ(r2);
L_8008848: cyc -= 2; r2 = rd8(r4 + r2);
L_800884A: cyc -= 2; r14 = 0x7FFF84Eu;
L_800884C: cyc -= 2; { u32 t = r14 + 2718; r14 = 0x800884Fu; pc = t & ~1u; goto out; }
L_800884E: cyc -= 2; r1 = 0x800473Cu;
L_8008850: cyc -= 2; r14 = 0x8007854u;
L_8008852: cyc -= 2; { u32 t = r14 + 1572; r14 = 0x8008855u; pc = t & ~1u; goto out; }
L_8008854: cyc -= 2; if (fz) goto L_8008866;
L_8008856: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8008858: cyc -= 2; ADDS(r3, r5, 0x0u);
L_800885A: cyc -= 2; r0 = 0x800488Eu;
L_800885C: cyc -= 2; ADDS(r5, r0, r1);
L_800885E: cyc -= 2; r0 = ldr16(r5 + 0);
L_8008860: cyc -= 2; r0 = lsr_r(r0, r3 & 255, &fc); NZ(r0);
L_8008862: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8008864: cyc -= 2; if (fc) goto L_800886A;
L_8008866: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8008868: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_800886A: cyc -= 2; r0 = rd8(r5 + 2);
L_800886C: cyc -= 2; r1 = rd8(r5 + 3);
L_800886E: cyc -= 2; CMP(r0, 0xFFu);
L_8008870: cyc -= 2; if (fz) goto L_80088D2;
L_8008872: cyc -= 2; CMP(r3, 0x6u);
L_8008874: cyc -= 2; if (fz) goto L_80088D2;
L_8008876: cyc -= 2; CMP(r3, 0xEu);
L_8008878: cyc -= 2; if (fz) goto L_80088D2;
L_800887A: cyc -= 2; CMP(r3, 0xAu);
L_800887C: cyc -= 2; if (fz) goto L_80088D2;
L_800887E: cyc -= 2; CMP(r3, 0xBu);
L_8008880: cyc -= 2; if (fz) goto L_80088D2;
L_8008882: cyc -= 2; CMP(r3, 0xDu);
L_8008884: cyc -= 2; if (!fz) goto L_800888E;
L_8008886: cyc -= 2; CMP(r0, 0xFu);
L_8008888: cyc -= 2; if (!fz) goto L_80088D2;
L_800888A: cyc -= 2; CMP(r1, 0x17u);
L_800888C: cyc -= 2; if (!fz) goto L_80088D2;
L_800888E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8008890: cyc -= 2; CMP(r0, 0xFu);
L_8008892: cyc -= 2; if (!fz) goto L_8008896;
L_8008894: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8008896: cyc -= 2; r14 = 0x80A189Au;
L_8008898: cyc -= 2; { u32 t = r14 + 2274; r14 = 0x800889Bu; pc = t & ~1u; goto out; }
L_800889A: cyc -= 2; CMP(r0, 0x0u);
L_800889C: cyc -= 2; if (fz) goto L_80088D2;
L_800889E: cyc -= 2; r1 = rd8(r5 + 2);
L_80088A0: cyc -= 2; CMP(r1, 0x0u);
L_80088A2: cyc -= 2; if (fz) goto L_80088B8;
L_80088A4: cyc -= 2; r2 = 0xFu; NZ(r2);
L_80088A6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80088A8: cyc -= 2; r1 &= ~r2; NZ(r1);
L_80088AA: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80088AC: cyc -= 2; w16(r0 + 46, r1);
L_80088AE: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80088B0: cyc -= 2; r1 &= ~r2; NZ(r1);
L_80088B2: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80088B4: cyc -= 2; w16(r0 + 50, r1);
L_80088B6: cyc -= 2; goto L_80088C4;
L_80088B8: cyc -= 2; r1 = ldr16(r4 + 46);
L_80088BA: cyc -= 2; w16(r0 + 46, r1);
L_80088BC: cyc -= 2; r1 = ldr16(r4 + 50);
L_80088BE: cyc -= 2; w16(r0 + 50, r1);
L_80088C0: cyc -= 2; r1 = ldr16(r4 + 54);
L_80088C2: cyc -= 2; w16(r1 + 54, r1);
L_80088C4: cyc -= 2; r3 = 0x50u; NZ(r3);
L_80088C6: cyc -= 2; w32(r1 + r3, r4);
L_80088C8: cyc -= 2; r3 = 0x38u; NZ(r3);
L_80088CA: cyc -= 2; r1 = rd8(r4 + r3);
L_80088CC: cyc -= 2; w8(r0 + r3, r1);
L_80088CE: cyc -= 2; r14 = 0x80168D2u;
L_80088D0: cyc -= 2; { u32 t = r14 + 374; r14 = 0x80088D3u; pc = t & ~1u; goto out; }
L_80088D2: cyc -= 2; r1 = 0x3000BF0u;
L_80088D4: cyc -= 2; r0 = ldr16(r1 + 6);
L_80088D6: cyc -= 2; SUBS(r2, r6, r0);
L_80088D8: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_80088DA: cyc -= 2; r0 = ldr16(r1 + 8);
L_80088DC: cyc -= 2; SUBS(r3, r7, r0);
L_80088DE: cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
L_80088E0: cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
L_80088E2: cyc -= 2; ADDS(r1, r2, r3);
L_80088E4: cyc -= 2; r3 = 0x38u; NZ(r3);
L_80088E6: cyc -= 2; r2 = rd8(r4 + r3);
L_80088E8: cyc -= 2; r0 = ldr16(r5 + 6);
L_80088EA: cyc -= 2; r3 = 0x4000u;
L_80088EC: cyc -= 2; NZ(r0 & r3);
L_80088EE: cyc -= 2; if (fz) goto L_8008908;
L_80088F0: cyc -= 2; r3 = 0xFFFFu;
L_80088F2: cyc -= 2; CMP(r0, r3);
L_80088F4: cyc -= 2; if (fz) goto L_800890E;
L_80088F6: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; }
L_80088F8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80088FA: cyc -= 2; r14 = 0x807F8FEu;
L_80088FC: cyc -= 2; { u32 t = r14 + 2606; r14 = 0x80088FFu; pc = t & ~1u; goto out; }
L_80088FE: cyc -= 2; ADDS(r3, r0, 0x4u);
L_8008900: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8008902: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8008904: cyc -= 2; w16(r3 + r1, r0);
L_8008906: cyc -= 2; goto L_8008916;
L_8008908: cyc -= 2; r14 = 0x807A90Cu;
L_800890A: cyc -= 2; { u32 t = r14 + 2288; r14 = 0x800890Du; pc = t & ~1u; goto out; }
L_800890C: cyc -= 2; goto L_8008916;
L_800890E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8008910: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8008912: cyc -= 2; r14 = 0x807A916u;
L_8008914: cyc -= 2; { u32 t = r14 + 2970; r14 = 0x8008917u; pc = t & ~1u; goto out; }
L_8008916: cyc -= 2; r1 = rd8(r5 + 2);
L_8008918: cyc -= 2; r2 = rd8(r5 + 3);
L_800891A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_800891C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x800891Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_52(void)
{
    REGS();
    switch (pc) {
    case 0x80089B4u: goto L_80089B4;
    case 0x80089B6u: goto L_80089B6;
    case 0x80089B8u: goto L_80089B8;
    case 0x80089BAu: goto L_80089BA;
    case 0x80089BCu: goto L_80089BC;
    case 0x80089BEu: goto L_80089BE;
    case 0x80089C0u: goto L_80089C0;
    case 0x80089C2u: goto L_80089C2;
    case 0x80089C4u: goto L_80089C4;
    case 0x80089C6u: goto L_80089C6;
    case 0x80089C8u: goto L_80089C8;
    case 0x80089CAu: goto L_80089CA;
    case 0x80089CCu: goto L_80089CC;
    case 0x80089CEu: goto L_80089CE;
    case 0x80089D0u: goto L_80089D0;
    case 0x80089D2u: goto L_80089D2;
    case 0x80089D4u: goto L_80089D4;
    case 0x80089D6u: goto L_80089D6;
    case 0x80089D8u: goto L_80089D8;
    case 0x80089DAu: goto L_80089DA;
    case 0x80089DCu: goto L_80089DC;
    case 0x80089DEu: goto L_80089DE;
    case 0x80089E0u: goto L_80089E0;
    case 0x80089E2u: goto L_80089E2;
    case 0x80089E4u: goto L_80089E4;
    case 0x80089E6u: goto L_80089E6;
    case 0x80089E8u: goto L_80089E8;
    case 0x80089EAu: goto L_80089EA;
    case 0x80089ECu: goto L_80089EC;
    case 0x80089EEu: goto L_80089EE;
    case 0x80089F0u: goto L_80089F0;
    case 0x80089F2u: goto L_80089F2;
    case 0x80089F4u: goto L_80089F4;
    case 0x80089F6u: goto L_80089F6;
    case 0x80089F8u: goto L_80089F8;
    case 0x80089FAu: goto L_80089FA;
    case 0x80089FCu: goto L_80089FC;
    case 0x80089FEu: goto L_80089FE;
    case 0x8008A00u: goto L_8008A00;
    case 0x8008A02u: goto L_8008A02;
    case 0x8008A04u: goto L_8008A04;
    case 0x8008A06u: goto L_8008A06;
    case 0x8008A08u: goto L_8008A08;
    case 0x8008A0Au: goto L_8008A0A;
    case 0x8008A0Cu: goto L_8008A0C;
    case 0x8008A0Eu: goto L_8008A0E;
    case 0x8008A10u: goto L_8008A10;
    case 0x8008A12u: goto L_8008A12;
    case 0x8008A14u: goto L_8008A14;
    case 0x8008A16u: goto L_8008A16;
    case 0x8008A18u: goto L_8008A18;
    case 0x8008A1Au: goto L_8008A1A;
    case 0x8008A1Cu: goto L_8008A1C;
    case 0x8008A1Eu: goto L_8008A1E;
    case 0x8008A20u: goto L_8008A20;
    case 0x8008A22u: goto L_8008A22;
    case 0x8008A24u: goto L_8008A24;
    case 0x8008A26u: goto L_8008A26;
    case 0x8008A28u: goto L_8008A28;
    case 0x8008A2Au: goto L_8008A2A;
    case 0x8008A2Cu: goto L_8008A2C;
    case 0x8008A2Eu: goto L_8008A2E;
    case 0x8008A30u: goto L_8008A30;
    case 0x8008A32u: goto L_8008A32;
    case 0x8008A34u: goto L_8008A34;
    case 0x8008A36u: goto L_8008A36;
    case 0x8008A38u: goto L_8008A38;
    case 0x8008A3Au: goto L_8008A3A;
    case 0x8008A3Cu: goto L_8008A3C;
    case 0x8008A3Eu: goto L_8008A3E;
    case 0x8008A40u: goto L_8008A40;
    case 0x8008A42u: goto L_8008A42;
    case 0x8008A44u: goto L_8008A44;
    case 0x8008A46u: goto L_8008A46;
    case 0x8008A48u: goto L_8008A48;
    case 0x8008A4Au: goto L_8008A4A;
    case 0x8008A4Cu: goto L_8008A4C;
    case 0x8008A4Eu: goto L_8008A4E;
    case 0x8008A50u: goto L_8008A50;
    case 0x8008A52u: goto L_8008A52;
    case 0x8008A54u: goto L_8008A54;
    case 0x8008A56u: goto L_8008A56;
    case 0x8008A58u: goto L_8008A58;
    case 0x8008A5Au: goto L_8008A5A;
    case 0x8008A5Cu: goto L_8008A5C;
    case 0x8008A5Eu: goto L_8008A5E;
    case 0x8008A60u: goto L_8008A60;
    case 0x8008A62u: goto L_8008A62;
    case 0x8008A64u: goto L_8008A64;
    case 0x8008A66u: goto L_8008A66;
    case 0x8008A68u: goto L_8008A68;
    case 0x8008A6Au: goto L_8008A6A;
    case 0x8008A6Cu: goto L_8008A6C;
    case 0x8008A6Eu: goto L_8008A6E;
    case 0x8008A70u: goto L_8008A70;
    case 0x8008A72u: goto L_8008A72;
    case 0x8008A74u: goto L_8008A74;
    case 0x8008A76u: goto L_8008A76;
    case 0x8008A78u: goto L_8008A78;
    case 0x8008A7Au: goto L_8008A7A;
    case 0x8008A7Cu: goto L_8008A7C;
    case 0x8008A7Eu: goto L_8008A7E;
    case 0x8008A80u: goto L_8008A80;
    case 0x8008A82u: goto L_8008A82;
    case 0x8008A84u: goto L_8008A84;
    case 0x8008A86u: goto L_8008A86;
    case 0x8008A88u: goto L_8008A88;
    case 0x8008A8Au: goto L_8008A8A;
    case 0x8008A8Cu: goto L_8008A8C;
    case 0x8008A8Eu: goto L_8008A8E;
    case 0x8008A90u: goto L_8008A90;
    case 0x8008A92u: goto L_8008A92;
    case 0x8008A94u: goto L_8008A94;
    case 0x8008A96u: goto L_8008A96;
    case 0x8008A98u: goto L_8008A98;
    case 0x8008A9Au: goto L_8008A9A;
    case 0x8008A9Cu: goto L_8008A9C;
    case 0x8008A9Eu: goto L_8008A9E;
    case 0x8008AA0u: goto L_8008AA0;
    case 0x8008AA2u: goto L_8008AA2;
    case 0x8008AA4u: goto L_8008AA4;
    case 0x8008AA6u: goto L_8008AA6;
    case 0x8008AA8u: goto L_8008AA8;
    case 0x8008AAAu: goto L_8008AAA;
    case 0x8008AACu: goto L_8008AAC;
    case 0x8008AAEu: goto L_8008AAE;
    case 0x8008AB0u: goto L_8008AB0;
    default: goto bad;
    }
L_80089B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; }
L_80089B6: cyc -= 2; r14 = 0x80779BAu;
L_80089B8: cyc -= 2; { u32 t = r14 + 4050; r14 = 0x80089BBu; pc = t & ~1u; goto out; }
L_80089BA: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80089BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80089BE: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80089C0: cyc -= 2; r14 = 0x80089C4u;
L_80089C2: cyc -= 2; { u32 t = r14 + 22; r14 = 0x80089C5u; pc = t & ~1u; goto out; }
L_80089C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80089C6: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80089C8: cyc -= 2; r14 = 0x80089CCu;
L_80089CA: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80089CDu; pc = t & ~1u; goto out; }
L_80089CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80089CE: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80089D0: cyc -= 2; r2 = rd8(r0 + 20);
L_80089D2: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_80089D4: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_80089D6: cyc -= 2; r1 = 0x3003F80u;
L_80089D8: cyc -= 2; goto L_80089F8;
L_80089DA: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80089DC: cyc -= 2; r1 = 0x3003F80u;
L_80089DE: cyc -= 2; r2 = rd8(r1 + 7);
L_80089E0: cyc -= 2; r3 = rd8(r1 + 10);
L_80089E2: cyc -= 2; r2 |= r3; NZ(r2);
L_80089E4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80089BCu; goto out; } goto L_80089BC; }
L_80089E6: cyc -= 2; r2 = rd8(r1 + 13);
L_80089E8: cyc -= 2; goto L_80089EE;
L_80089EA: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80089EC: cyc -= 2; r1 = 0x3003F80u;
L_80089EE: cyc -= 2; r3 = 0x15u; NZ(r3);
L_80089F0: cyc -= 2; w8(r0 + r3, r2);
L_80089F2: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80089F4: cyc -= 2; NZ(r2 & r3);
L_80089F6: cyc -= 2; if (!fz) goto L_8008A58;
L_80089F8: cyc -= 2; r3 = rd8(r1 + 5);
L_80089FA: cyc -= 2; CMP(r3, 0x2u);
L_80089FC: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80089B4u; goto out; } goto L_80089B4; }
L_80089FE: cyc -= 2; CMP(r3, 0x1u);
L_8008A00: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80089B4u; goto out; } goto L_80089B4; }
L_8008A02: cyc -= 2; r4 = 0x8008994u;
L_8008A04: cyc -= 2; r3 = rd8(r1 + 2);
L_8008A06: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8008A08: cyc -= 2; r3 |= r3; NZ(r3);
L_8008A0A: cyc -= 2; if (fz) goto L_8008A2A;
L_8008A0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r2); ea += 4; }
L_8008A0E: cyc -= 2; r3 = 0x14u; NZ(r3);
L_8008A10: cyc -= 2; r1 = rd8(r0 + r3);
L_8008A12: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8008A14: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8008A16: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_8008A18: cyc -= 2; SUBS(r2, r2, r1);
L_8008A1A: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8008A1C: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8008A1E: cyc -= 2; r4 = 0x7u; NZ(r4);
L_8008A20: cyc -= 2; r2 &= r4; NZ(r2);
L_8008A22: cyc -= 2; r4 = 0x8008984u;
L_8008A24: cyc -= 2; CMP(r2, 0x4u);
L_8008A26: cyc -= 2; if (fz) goto L_8008A2A;
L_8008A28: cyc -= 2; if (fc) goto L_8008A40;
L_8008A2A: cyc -= 2; ADDS(r3, r1, 0x0u);
L_8008A2C: cyc -= 2; { u32 v = r3; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
L_8008A2E: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8008A30: cyc -= 2; ADDS(r4, r4, r3);
L_8008A32: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8008A34: cyc -= 2; r2 = ldrsb(r4 + r3);
L_8008A36: cyc -= 2; ADDS(r3, r3, 0x1u);
L_8008A38: cyc -= 2; r3 = ldrsb(r4 + r3);
L_8008A3A: cyc -= 2; r14 = 0x8008A3Eu;
L_8008A3C: cyc -= 2; { u32 t = r14 + 160; r14 = 0x8008A3Fu; pc = t & ~1u; goto out; }
L_8008A3E: cyc -= 2; goto L_8008A58;
L_8008A40: cyc -= 2; r3 = 0x14u; NZ(r3);
L_8008A42: cyc -= 2; r3 = rd8(r0 + r3);
L_8008A44: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_8008A46: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8008A48: cyc -= 2; r4 = 0x80089A4u;
L_8008A4A: cyc -= 2; ADDS(r4, r4, r3);
L_8008A4C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8008A4E: cyc -= 2; r2 = ldrsb(r4 + r3);
L_8008A50: cyc -= 2; ADDS(r3, r3, 0x1u);
L_8008A52: cyc -= 2; r3 = ldrsb(r4 + r3);
L_8008A54: cyc -= 2; r14 = 0x8008A58u;
L_8008A56: cyc -= 2; { u32 t = r14 + 134; r14 = 0x8008A59u; pc = t & ~1u; goto out; }
L_8008A58: cyc -= 2; r1 = 0x3003F80u;
L_8008A5A: cyc -= 2; r4 = 0x8Cu; NZ(r4);
L_8008A5C: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8008A5E: cyc -= 2; r3 = ldrsh(r1 + r4);
L_8008A60: cyc -= 2; r3 |= r3; NZ(r3);
L_8008A62: cyc -= 2; if (fz) goto L_8008A7C;
L_8008A64: cyc -= 2; if (!fn) goto L_8008A6A;
L_8008A66: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8008A68: cyc -= 2; SUBS(r3, 0u, r3);
L_8008A6A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; }
L_8008A6C: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8008A6E: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r2); ea += 4; }
L_8008A70: cyc -= 2; r14 = 0x8001A74u;
L_8008A72: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x8008A75u; pc = t & ~1u; goto out; }
L_8008A74: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8008A76: cyc -= 2; r14 = 0x8079A7Au;
L_8008A78: cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8008A7Bu; pc = t & ~1u; goto out; }
L_8008A7A: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8008A7C: cyc -= 2; r4 = 0x8Eu; NZ(r4);
L_8008A7E: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8008A80: cyc -= 2; r3 = ldrsh(r1 + r4);
L_8008A82: cyc -= 2; r3 |= r3; NZ(r3);
L_8008A84: cyc -= 2; if (fz) goto L_8008A9E;
L_8008A86: cyc -= 2; if (!fn) goto L_8008A8C;
L_8008A88: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8008A8A: cyc -= 2; SUBS(r3, 0u, r3);
L_8008A8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; }
L_8008A8E: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8008A90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r2); ea += 4; }
L_8008A92: cyc -= 2; r14 = 0x8001A96u;
L_8008A94: cyc -= 2; { u32 t = r14 + 3580; r14 = 0x8008A97u; pc = t & ~1u; goto out; }
L_8008A96: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8008A98: cyc -= 2; r14 = 0x8079A9Cu;
L_8008A9A: cyc -= 2; { u32 t = r14 + 1352; r14 = 0x8008A9Du; pc = t & ~1u; goto out; }
L_8008A9C: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8008A9E: cyc -= 2; r2 = rd8(r1 + 2);
L_8008AA0: cyc -= 2; r2 |= r2; NZ(r2);
L_8008AA2: cyc -= 2; if (!fz) goto L_8008AB0;
L_8008AA4: cyc -= 2; r2 = 0x8Cu; NZ(r2);
L_8008AA6: cyc -= 2; r14 = 0x8008AAAu;
L_8008AA8: cyc -= 2; { u32 t = r14 + 8; r14 = 0x8008AABu; pc = t & ~1u; goto out; }
L_8008AAA: cyc -= 2; r2 = 0x8Eu; NZ(r2);
L_8008AAC: cyc -= 2; r14 = 0x8008AB0u;
L_8008AAE: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8008AB1u; pc = t & ~1u; goto out; }
L_8008AB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8008AB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_53(void)
{
    REGS();
    switch (pc) {
    case 0x8008AB2u: goto L_8008AB2;
    case 0x8008AB4u: goto L_8008AB4;
    case 0x8008AB6u: goto L_8008AB6;
    case 0x8008AB8u: goto L_8008AB8;
    case 0x8008ABAu: goto L_8008ABA;
    case 0x8008ABCu: goto L_8008ABC;
    case 0x8008ABEu: goto L_8008ABE;
    case 0x8008AC0u: goto L_8008AC0;
    case 0x8008AC2u: goto L_8008AC2;
    case 0x8008AC4u: goto L_8008AC4;
    case 0x8008AC6u: goto L_8008AC6;
    case 0x8008AC8u: goto L_8008AC8;
    case 0x8008ACAu: goto L_8008ACA;
    case 0x8008ACCu: goto L_8008ACC;
    case 0x8008ACEu: goto L_8008ACE;
    case 0x8008AD0u: goto L_8008AD0;
    case 0x8008AD2u: goto L_8008AD2;
    case 0x8008AD4u: goto L_8008AD4;
    case 0x8008AD6u: goto L_8008AD6;
    case 0x8008AD8u: goto L_8008AD8;
    case 0x8008ADAu: goto L_8008ADA;
    case 0x8008ADCu: goto L_8008ADC;
    case 0x8008ADEu: goto L_8008ADE;
    case 0x8008AE0u: goto L_8008AE0;
    case 0x8008AE2u: goto L_8008AE2;
    case 0x8008AE4u: goto L_8008AE4;
    case 0x8008AE6u: goto L_8008AE6;
    case 0x8008AE8u: goto L_8008AE8;
    case 0x8008AEAu: goto L_8008AEA;
    case 0x8008AECu: goto L_8008AEC;
    case 0x8008AEEu: goto L_8008AEE;
    case 0x8008AF0u: goto L_8008AF0;
    case 0x8008AF2u: goto L_8008AF2;
    case 0x8008AF4u: goto L_8008AF4;
    case 0x8008AF6u: goto L_8008AF6;
    case 0x8008AF8u: goto L_8008AF8;
    case 0x8008AFAu: goto L_8008AFA;
    case 0x8008AFCu: goto L_8008AFC;
    default: goto bad;
    }
L_8008AB2: cyc -= 2; r3 = rd8(r1 + 2);
L_8008AB4: cyc -= 2; r4 = 0x3u; NZ(r4);
L_8008AB6: cyc -= 2; r3 |= r3; NZ(r3);
L_8008AB8: cyc -= 2; if (!fz) goto L_8008AC4;
L_8008ABA: cyc -= 2; r3 = 0x26u; NZ(r3);
L_8008ABC: cyc -= 2; r3 = rd8(r1 + r3);
L_8008ABE: cyc -= 2; r3 |= r3; NZ(r3);
L_8008AC0: cyc -= 2; if (!fz) goto L_8008AC4;
L_8008AC2: cyc -= 2; r4 = 0x3u; NZ(r4);
L_8008AC4: cyc -= 2; r3 = ldrsh(r1 + r2);
L_8008AC6: cyc -= 2; r3 |= r3; NZ(r3);
L_8008AC8: cyc -= 2; if (fn) goto L_8008AD6;
L_8008ACA: cyc -= 2; SUBS(r3, r3, r4);
L_8008ACC: cyc -= 2; if (!fn) goto L_8008AD2;
L_8008ACE: cyc -= 2; if (fz) goto L_8008AD2;
L_8008AD0: cyc -= 2; r3 ^= r3; NZ(r3);
L_8008AD2: cyc -= 2; w16(r1 + r2, r3);
L_8008AD4: cyc -= 2; { pc = (r14) & ~1u; goto out; }
L_8008AD6: cyc -= 2; ADDS(r3, r3, r4);
L_8008AD8: cyc -= 2; if (fn) { if (cyc <= 0) { pc = 0x8008AD2u; goto out; } goto L_8008AD2; }
L_8008ADA: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8008AD2u; goto out; } goto L_8008AD2; }
L_8008ADC: cyc -= 2; { if (cyc <= 0) { pc = 0x8008AD0u; goto out; } goto L_8008AD0; }
L_8008ADE: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8008AE0: cyc -= 2; r1 = 0x3003F80u;
L_8008AE2: cyc -= 2; r4 = 0x8Cu; NZ(r4);
L_8008AE4: cyc -= 2; r5 = ldrsh(r1 + r4);
L_8008AE6: cyc -= 2; ADDS(r5, r5, r2);
L_8008AE8: cyc -= 2; r14 = 0x8008AECu;
L_8008AEA: cyc -= 2; { u32 t = r14 + 52; r14 = 0x8008AEDu; pc = t & ~1u; goto out; }
L_8008AEC: cyc -= 2; r4 = 0x8Eu; NZ(r4);
L_8008AEE: cyc -= 2; r5 = ldrsh(r1 + r4);
L_8008AF0: cyc -= 2; ADDS(r5, r5, r3);
L_8008AF2: cyc -= 2; r14 = 0x8008AF6u;
L_8008AF4: cyc -= 2; { u32 t = r14 + 42; r14 = 0x8008AF7u; pc = t & ~1u; goto out; }
L_8008AF6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8008AF8: cyc -= 2; r3 ^= r3; NZ(r3);
L_8008AFA: cyc -= 2; w16(r1 + 0, r3);
L_8008AFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8008AFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_54(void)
{
    REGS();
    switch (pc) {
    case 0x8008B20u: goto L_8008B20;
    case 0x8008B22u: goto L_8008B22;
    case 0x8008B24u: goto L_8008B24;
    case 0x8008B26u: goto L_8008B26;
    case 0x8008B28u: goto L_8008B28;
    case 0x8008B2Au: goto L_8008B2A;
    case 0x8008B2Cu: goto L_8008B2C;
    case 0x8008B2Eu: goto L_8008B2E;
    case 0x8008B30u: goto L_8008B30;
    case 0x8008B32u: goto L_8008B32;
    case 0x8008B34u: goto L_8008B34;
    case 0x8008B36u: goto L_8008B36;
    case 0x8008B38u: goto L_8008B38;
    case 0x8008B3Au: goto L_8008B3A;
    case 0x8008B3Cu: goto L_8008B3C;
    case 0x8008B3Eu: goto L_8008B3E;
    case 0x8008B40u: goto L_8008B40;
    case 0x8008B42u: goto L_8008B42;
    case 0x8008B44u: goto L_8008B44;
    case 0x8008B46u: goto L_8008B46;
    case 0x8008B48u: goto L_8008B48;
    case 0x8008B4Au: goto L_8008B4A;
    case 0x8008B4Cu: goto L_8008B4C;
    case 0x8008B4Eu: goto L_8008B4E;
    case 0x8008B50u: goto L_8008B50;
    case 0x8008B52u: goto L_8008B52;
    case 0x8008B54u: goto L_8008B54;
    case 0x8008B56u: goto L_8008B56;
    case 0x8008B58u: goto L_8008B58;
    case 0x8008B5Au: goto L_8008B5A;
    case 0x8008B5Cu: goto L_8008B5C;
    default: goto bad;
    }
L_8008B20: cyc -= 2; r5 |= r5; NZ(r5);
L_8008B22: cyc -= 2; if (fn) goto L_8008B2C;
L_8008B24: cyc -= 2; r6 = 0x180u;
L_8008B26: cyc -= 2; CMP(r5, r6);
L_8008B28: cyc -= 2; if (!fc) goto L_8008B34;
L_8008B2A: cyc -= 2; goto L_8008B32;
L_8008B2C: cyc -= 2; r6 = 0xFFFFFE80u;
L_8008B2E: cyc -= 2; CMP(r5, r6);
L_8008B30: cyc -= 2; if (fc) goto L_8008B34;
L_8008B32: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8008B34: cyc -= 2; w16(r1 + r4, r5);
L_8008B36: cyc -= 2; { pc = (r14) & ~1u; goto out; }
L_8008B38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8008B3A: cyc -= 2; r1 = 0x3003F80u;
L_8008B3C: cyc -= 2; r2 = rd8(r1 + 18);
L_8008B3E: cyc -= 2; CMP(r2, 0x1u);
L_8008B40: cyc -= 2; if (fz) goto L_8008B5C;
L_8008B42: cyc -= 2; r2 = rd8(r1 + 13);
L_8008B44: cyc -= 2; CMP(r2, 0xFFu);
L_8008B46: cyc -= 2; if (fz) goto L_8008B5C;
L_8008B48: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_8008B4A: cyc -= 2; r3 = 0x80C8888u;
L_8008B4C: cyc -= 2; r4 = ldrsh(r3 + r2);
L_8008B4E: cyc -= 2; ADDS(r3, r3, 0x80u);
L_8008B50: cyc -= 2; r5 = ldrsh(r3 + r2);
L_8008B52: cyc -= 2; SUBS(r5, 0u, r5);
L_8008B54: cyc -= 2; r2 = 0x8Cu; NZ(r2);
L_8008B56: cyc -= 2; w16(r1 + r2, r4);
L_8008B58: cyc -= 2; r2 = 0x8Eu; NZ(r2);
L_8008B5A: cyc -= 2; w16(r1 + r2, r5);
L_8008B5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8008B5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_55(void)
{
    REGS();
    switch (pc) {
    case 0x8008B5Eu: goto L_8008B5E;
    case 0x8008B60u: goto L_8008B60;
    case 0x8008B62u: goto L_8008B62;
    case 0x8008B64u: goto L_8008B64;
    case 0x8008B66u: goto L_8008B66;
    case 0x8008B68u: goto L_8008B68;
    case 0x8008B6Au: goto L_8008B6A;
    case 0x8008B6Cu: goto L_8008B6C;
    case 0x8008B6Eu: goto L_8008B6E;
    case 0x8008B70u: goto L_8008B70;
    case 0x8008B72u: goto L_8008B72;
    case 0x8008B74u: goto L_8008B74;
    case 0x8008B76u: goto L_8008B76;
    case 0x8008B78u: goto L_8008B78;
    case 0x8008B7Au: goto L_8008B7A;
    case 0x8008B7Cu: goto L_8008B7C;
    case 0x8008B7Eu: goto L_8008B7E;
    case 0x8008B80u: goto L_8008B80;
    case 0x8008B82u: goto L_8008B82;
    case 0x8008B84u: goto L_8008B84;
    case 0x8008B86u: goto L_8008B86;
    case 0x8008B88u: goto L_8008B88;
    case 0x8008B8Au: goto L_8008B8A;
    case 0x8008B8Cu: goto L_8008B8C;
    case 0x8008B8Eu: goto L_8008B8E;
    case 0x8008B90u: goto L_8008B90;
    case 0x8008B92u: goto L_8008B92;
    case 0x8008B94u: goto L_8008B94;
    case 0x8008B96u: goto L_8008B96;
    case 0x8008B98u: goto L_8008B98;
    default: goto bad;
    }
L_8008B5E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r14); ea += 4; }
L_8008B60: cyc -= 2; r1 = 0x3003F80u;
L_8008B62: cyc -= 2; r3 = 0x26u; NZ(r3);
L_8008B64: cyc -= 2; r2 = rd8(r1 + r3);
L_8008B66: cyc -= 2; r3 = 0xFu; NZ(r3);
L_8008B68: cyc -= 2; r2 &= r3; NZ(r2);
L_8008B6A: cyc -= 2; if (!fz) goto L_8008B84;
L_8008B6C: cyc -= 2; r2 = ldr32(r1 + 48);
L_8008B6E: cyc -= 2; r3 = 0x2000020u;
L_8008B70: cyc -= 2; r2 &= r3; NZ(r2);
L_8008B72: cyc -= 2; if (!fz) goto L_8008B84;
L_8008B74: cyc -= 2; r14 = 0x8008B78u;
L_8008B76: cyc -= 2; { u32 t = r14 + 14; r14 = 0x8008B79u; pc = t & ~1u; goto out; }
L_8008B78: cyc -= 2; if (fz) goto L_8008B84;
L_8008B7A: cyc -= 2; r3 = 0xE2u; NZ(r3);
L_8008B7C: cyc -= 2; r2 = 0x3Du; NZ(r2);
L_8008B7E: cyc -= 2; w8(r0 + r2, r3);
L_8008B80: cyc -= 2; r14 = 0x8078B84u;
L_8008B82: cyc -= 2; { u32 t = r14 + 768; r14 = 0x8008B85u; pc = t & ~1u; goto out; }
L_8008B84: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8008B86: cyc -= 2; r2 = ldr16(r0 + 42);
L_8008B88: cyc -= 2; r3 = 0xEu; NZ(r3);
L_8008B8A: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8008B8C: cyc -= 2; NZ(r2 & r3);
L_8008B8E: cyc -= 2; if (fz) goto L_8008B98;
L_8008B90: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_8008B92: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8008B94: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8008B8Cu; goto out; } goto L_8008B8C; }
L_8008B96: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8008B98: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8008B9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_56(void)
{
    REGS();
    switch (pc) {
    case 0x8008B9Au: goto L_8008B9A;
    case 0x8008B9Cu: goto L_8008B9C;
    case 0x8008B9Eu: goto L_8008B9E;
    case 0x8008BA0u: goto L_8008BA0;
    case 0x8008BA2u: goto L_8008BA2;
    case 0x8008BA4u: goto L_8008BA4;
    case 0x8008BA6u: goto L_8008BA6;
    case 0x8008BA8u: goto L_8008BA8;
    case 0x8008BAAu: goto L_8008BAA;
    case 0x8008BACu: goto L_8008BAC;
    case 0x8008BAEu: goto L_8008BAE;
    case 0x8008BB0u: goto L_8008BB0;
    case 0x8008BB2u: goto L_8008BB2;
    case 0x8008BB4u: goto L_8008BB4;
    case 0x8008BB6u: goto L_8008BB6;
    case 0x8008BB8u: goto L_8008BB8;
    case 0x8008BBAu: goto L_8008BBA;
    case 0x8008BBCu: goto L_8008BBC;
    case 0x8008BBEu: goto L_8008BBE;
    case 0x8008BC0u: goto L_8008BC0;
    case 0x8008BC2u: goto L_8008BC2;
    case 0x8008BC4u: goto L_8008BC4;
    case 0x8008BC6u: goto L_8008BC6;
    case 0x8008BC8u: goto L_8008BC8;
    case 0x8008BCAu: goto L_8008BCA;
    case 0x8008BCCu: goto L_8008BCC;
    case 0x8008BCEu: goto L_8008BCE;
    default: goto bad;
    }
L_8008B9A: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r14); ea += 4; }
L_8008B9C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8008B9E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8008BA0: cyc -= 2; r14 = 0x7FFFBA4u;
L_8008BA2: cyc -= 2; { u32 t = r14 + 1880; r14 = 0x8008BA5u; pc = t & ~1u; goto out; }
L_8008BA4: cyc -= 2; r1 = 0x4000u;
L_8008BA6: cyc -= 2; NZ(r0 & r1);
L_8008BA8: cyc -= 2; if (!fz) goto L_8008BB6;
L_8008BAA: cyc -= 2; r1 = 0x8007D44u;
L_8008BAC: cyc -= 2; r14 = 0x8007BB0u;
L_8008BAE: cyc -= 2; { u32 t = r14 + 712; r14 = 0x8008BB1u; pc = t & ~1u; goto out; }
L_8008BB0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8008BB2: cyc -= 2; CMP(r3, 0x1u);
L_8008BB4: cyc -= 2; if (fz) goto L_8008BB8;
L_8008BB6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8008BB8: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8008BBA: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8008BBC: cyc -= 2; r0 = 0x3001160u;
L_8008BBE: cyc -= 2; r14 = 0x8007BC2u;
L_8008BC0: cyc -= 2; { u32 t = r14 + 4056; r14 = 0x8008BC3u; pc = t & ~1u; goto out; }
L_8008BC2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8008BC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8008BC6: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r14); ea += 4; }
L_8008BC8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8008BCA: cyc -= 2; r14 = 0x8003BCEu;
L_8008BCC: cyc -= 2; { u32 t = r14 + 2386; r14 = 0x8008BCFu; pc = t & ~1u; goto out; }
L_8008BCE: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8008BD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_57(void)
{
    REGS();
    switch (pc) {
    case 0x80163C0u: goto L_80163C0;
    case 0x80163C2u: goto L_80163C2;
    case 0x80163C4u: goto L_80163C4;
    case 0x80163C6u: goto L_80163C6;
    default: goto bad;
    }
L_80163C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80163C2: cyc -= 2; r14 = 0x80A13C6u;
L_80163C4: cyc -= 2; { u32 t = r14 + 3602; r14 = 0x80163C7u; pc = t & ~1u; goto out; }
L_80163C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80163C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_58(void)
{
    REGS();
    switch (pc) {
    case 0x80169CAu: goto L_80169CA;
    case 0x80169CCu: goto L_80169CC;
    case 0x80169CEu: goto L_80169CE;
    case 0x80169D0u: goto L_80169D0;
    case 0x80169D2u: goto L_80169D2;
    case 0x80169D4u: goto L_80169D4;
    case 0x80169D6u: goto L_80169D6;
    case 0x80169D8u: goto L_80169D8;
    case 0x80169DAu: goto L_80169DA;
    case 0x80169DCu: goto L_80169DC;
    case 0x80169DEu: goto L_80169DE;
    case 0x80169E0u: goto L_80169E0;
    case 0x80169E2u: goto L_80169E2;
    case 0x80169E4u: goto L_80169E4;
    default: goto bad;
    }
L_80169CA: cyc -= 2; r0 = ldr16(r0 + 0);
L_80169CC: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80169CE: cyc -= 2; r0 = ldr16(r0 + 2);
L_80169D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80169D2: cyc -= 2; r1 = ldr16(r0 + 0);
L_80169D4: cyc -= 2; r0 = ldr16(r0 + 2);
L_80169D6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80169D8: cyc -= 2; r0 |= r1; NZ(r0);
L_80169DA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80169DC: cyc -= 2; r1 = ldr16(r0 + 2);
L_80169DE: cyc -= 2; r0 = ldr16(r0 + 4);
L_80169E0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80169E2: cyc -= 2; r0 |= r1; NZ(r0);
L_80169E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80169E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_59(void)
{
    REGS();
    switch (pc) {
    case 0x8016A48u: goto L_8016A48;
    case 0x8016A4Au: goto L_8016A4A;
    case 0x8016A4Cu: goto L_8016A4C;
    case 0x8016A4Eu: goto L_8016A4E;
    case 0x8016A50u: goto L_8016A50;
    case 0x8016A52u: goto L_8016A52;
    case 0x8016A54u: goto L_8016A54;
    case 0x8016A56u: goto L_8016A56;
    case 0x8016A58u: goto L_8016A58;
    case 0x8016A5Au: goto L_8016A5A;
    case 0x8016A5Cu: goto L_8016A5C;
    case 0x8016A5Eu: goto L_8016A5E;
    case 0x8016A60u: goto L_8016A60;
    case 0x8016A62u: goto L_8016A62;
    case 0x8016A64u: goto L_8016A64;
    case 0x8016A66u: goto L_8016A66;
    case 0x8016A68u: goto L_8016A68;
    case 0x8016A6Au: goto L_8016A6A;
    default: goto bad;
    }
L_8016A48: cyc -= 2; r1 = 0x38u; NZ(r1);
L_8016A4A: cyc -= 2; r1 = rd8(r0 + r1);
L_8016A4C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8016A4E: cyc -= 2; r3 = 0x8016A6Cu;
L_8016A50: cyc -= 2; ADDS(r1, r1, r3);
L_8016A52: cyc -= 2; r3 = 0xC0u; NZ(r3);
L_8016A54: cyc -= 2; r2 = rd8(r0 + 25);
L_8016A56: cyc -= 2; r2 &= ~r3; NZ(r2);
L_8016A58: cyc -= 2; r3 = rd8(r1 + 0);
L_8016A5A: cyc -= 2; r2 |= r3; NZ(r2);
L_8016A5C: cyc -= 2; w8(r0 + 25, r2);
L_8016A5E: cyc -= 2; r3 = 0xC0u; NZ(r3);
L_8016A60: cyc -= 2; r2 = rd8(r0 + 27);
L_8016A62: cyc -= 2; r2 &= ~r3; NZ(r2);
L_8016A64: cyc -= 2; r3 = rd8(r1 + 1);
L_8016A66: cyc -= 2; r2 |= r3; NZ(r2);
L_8016A68: cyc -= 2; w8(r0 + 27, r2);
L_8016A6A: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8016A6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_60(void)
{
    REGS();
    switch (pc) {
    case 0x8016A74u: goto L_8016A74;
    case 0x8016A76u: goto L_8016A76;
    case 0x8016A78u: goto L_8016A78;
    case 0x8016A7Au: goto L_8016A7A;
    case 0x8016A7Cu: goto L_8016A7C;
    case 0x8016A7Eu: goto L_8016A7E;
    case 0x8016A80u: goto L_8016A80;
    case 0x8016A82u: goto L_8016A82;
    case 0x8016A84u: goto L_8016A84;
    case 0x8016A86u: goto L_8016A86;
    case 0x8016A88u: goto L_8016A88;
    case 0x8016A8Au: goto L_8016A8A;
    case 0x8016A8Cu: goto L_8016A8C;
    case 0x8016A8Eu: goto L_8016A8E;
    case 0x8016A90u: goto L_8016A90;
    case 0x8016A92u: goto L_8016A92;
    case 0x8016A94u: goto L_8016A94;
    case 0x8016A96u: goto L_8016A96;
    case 0x8016A98u: goto L_8016A98;
    case 0x8016A9Au: goto L_8016A9A;
    case 0x8016A9Cu: goto L_8016A9C;
    case 0x8016A9Eu: goto L_8016A9E;
    case 0x8016AA0u: goto L_8016AA0;
    case 0x8016AA2u: goto L_8016AA2;
    case 0x8016AA4u: goto L_8016AA4;
    case 0x8016AA6u: goto L_8016AA6;
    case 0x8016AA8u: goto L_8016AA8;
    case 0x8016AAAu: goto L_8016AAA;
    case 0x8016AACu: goto L_8016AAC;
    case 0x8016AAEu: goto L_8016AAE;
    default: goto bad;
    }
L_8016A74: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8016A76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8016A78: cyc -= 2; r5 = 0x38u; NZ(r5);
L_8016A7A: cyc -= 2; r0 = rd8(r4 + r5);
L_8016A7C: cyc -= 2; CMP(r0, 0x0u);
L_8016A7E: cyc -= 2; if (!fz) goto L_8016AA8;
L_8016A80: cyc -= 2; r0 = ldr16(r4 + 46);
L_8016A82: cyc -= 2; r1 = ldr16(r4 + 50);
L_8016A84: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8016A86: cyc -= 2; r14 = 0x7FFFA8Au;
L_8016A88: cyc -= 2; { u32 t = r14 + 2146; r14 = 0x8016A8Bu; pc = t & ~1u; goto out; }
L_8016A8A: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8016A8C: cyc -= 2; CMP(r0, 0x0u);
L_8016A8E: cyc -= 2; if (fz) goto L_8016AA6;
L_8016A90: cyc -= 2; r14 = 0x7FFFA94u;
L_8016A92: cyc -= 2; { u32 t = r14 + 2200; r14 = 0x8016A95u; pc = t & ~1u; goto out; }
L_8016A94: cyc -= 2; r3 = 0x2u; NZ(r3);
L_8016A96: cyc -= 2; r1 = 0x8016AD8u;
L_8016A98: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8016A9A: cyc -= 2; r2 = ldr16(r1 + 0);
L_8016A9C: cyc -= 2; CMP(r2, 0x0u);
L_8016A9E: cyc -= 2; if (fz) goto L_8016AA6;
L_8016AA0: cyc -= 2; CMP(r0, r2);
L_8016AA2: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8016A98u; goto out; } goto L_8016A98; }
L_8016AA4: cyc -= 2; r3 = rd8(r1 + 3);
L_8016AA6: cyc -= 2; w8(r4 + r5, r3);
L_8016AA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8016AAA: cyc -= 2; r14 = 0x8015AAEu;
L_8016AAC: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x8016AAFu; pc = t & ~1u; goto out; }
L_8016AAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8016AB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_61(void)
{
    REGS();
    switch (pc) {
    case 0x8016AB0u: goto L_8016AB0;
    case 0x8016AB2u: goto L_8016AB2;
    case 0x8016AB4u: goto L_8016AB4;
    case 0x8016AB6u: goto L_8016AB6;
    case 0x8016AB8u: goto L_8016AB8;
    case 0x8016ABAu: goto L_8016ABA;
    case 0x8016ABCu: goto L_8016ABC;
    case 0x8016ABEu: goto L_8016ABE;
    case 0x8016AC0u: goto L_8016AC0;
    case 0x8016AC2u: goto L_8016AC2;
    case 0x8016AC4u: goto L_8016AC4;
    case 0x8016AC6u: goto L_8016AC6;
    case 0x8016AC8u: goto L_8016AC8;
    case 0x8016ACAu: goto L_8016ACA;
    case 0x8016ACCu: goto L_8016ACC;
    case 0x8016ACEu: goto L_8016ACE;
    case 0x8016AD0u: goto L_8016AD0;
    case 0x8016AD2u: goto L_8016AD2;
    case 0x8016AD4u: goto L_8016AD4;
    default: goto bad;
    }
L_8016AB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8016AB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8016AB4: cyc -= 2; r14 = 0x7FFFAB8u;
L_8016AB6: cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8016AB9u; pc = t & ~1u; goto out; }
L_8016AB8: cyc -= 2; r1 = 0x8016AF4u;
L_8016ABA: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8016ABC: cyc -= 2; r2 = ldr16(r1 + 0);
L_8016ABE: cyc -= 2; CMP(r2, 0x0u);
L_8016AC0: cyc -= 2; if (fz) goto L_8016AD4;
L_8016AC2: cyc -= 2; CMP(r2, r0);
L_8016AC4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8016ABAu; goto out; } goto L_8016ABA; }
L_8016AC6: cyc -= 2; r2 = 0x38u; NZ(r2);
L_8016AC8: cyc -= 2; r3 = rd8(r4 + r2);
L_8016ACA: cyc -= 2; r5 = rd8(r1 + 2);
L_8016ACC: cyc -= 2; CMP(r3, r5);
L_8016ACE: cyc -= 2; if (fz) goto L_8016AD4;
L_8016AD0: cyc -= 2; r5 = rd8(r1 + 3);
L_8016AD2: cyc -= 2; w8(r4 + r2, r5);
L_8016AD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8016AD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_62(void)
{
    REGS();
    switch (pc) {
    case 0x8016B16u: goto L_8016B16;
    case 0x8016B18u: goto L_8016B18;
    case 0x8016B1Au: goto L_8016B1A;
    case 0x8016B1Cu: goto L_8016B1C;
    case 0x8016B1Eu: goto L_8016B1E;
    case 0x8016B20u: goto L_8016B20;
    case 0x8016B22u: goto L_8016B22;
    case 0x8016B24u: goto L_8016B24;
    case 0x8016B26u: goto L_8016B26;
    case 0x8016B28u: goto L_8016B28;
    case 0x8016B2Au: goto L_8016B2A;
    case 0x8016B2Cu: goto L_8016B2C;
    case 0x8016B2Eu: goto L_8016B2E;
    case 0x8016B30u: goto L_8016B30;
    case 0x8016B32u: goto L_8016B32;
    case 0x8016B34u: goto L_8016B34;
    case 0x8016B36u: goto L_8016B36;
    case 0x8016B38u: goto L_8016B38;
    case 0x8016B3Au: goto L_8016B3A;
    case 0x8016B3Cu: goto L_8016B3C;
    case 0x8016B3Eu: goto L_8016B3E;
    case 0x8016B40u: goto L_8016B40;
    case 0x8016B42u: goto L_8016B42;
    case 0x8016B44u: goto L_8016B44;
    case 0x8016B46u: goto L_8016B46;
    case 0x8016B48u: goto L_8016B48;
    case 0x8016B4Au: goto L_8016B4A;
    case 0x8016B4Cu: goto L_8016B4C;
    case 0x8016B4Eu: goto L_8016B4E;
    case 0x8016B50u: goto L_8016B50;
    case 0x8016B52u: goto L_8016B52;
    case 0x8016B54u: goto L_8016B54;
    case 0x8016B56u: goto L_8016B56;
    case 0x8016B58u: goto L_8016B58;
    case 0x8016B5Au: goto L_8016B5A;
    case 0x8016B5Cu: goto L_8016B5C;
    case 0x8016B5Eu: goto L_8016B5E;
    case 0x8016B60u: goto L_8016B60;
    case 0x8016B62u: goto L_8016B62;
    case 0x8016B64u: goto L_8016B64;
    case 0x8016B66u: goto L_8016B66;
    case 0x8016B68u: goto L_8016B68;
    case 0x8016B6Au: goto L_8016B6A;
    case 0x8016B6Cu: goto L_8016B6C;
    case 0x8016B6Eu: goto L_8016B6E;
    default: goto bad;
    }
L_8016B16: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8016B18: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8016B1A: cyc -= 2; r14 = 0x8015B1Eu;
L_8016B1C: cyc -= 2; { u32 t = r14 + 3986; r14 = 0x8016B1Fu; pc = t & ~1u; goto out; }
L_8016B1E: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; }
L_8016B20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8016B22: cyc -= 2; r14 = 0x8015B26u;
L_8016B24: cyc -= 2; { u32 t = r14 + 3874; r14 = 0x8016B27u; pc = t & ~1u; goto out; }
L_8016B26: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8016B28: cyc -= 2; r3 = r14;
L_8016B2A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; }
L_8016B2C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8016B2E: cyc -= 2; r2 = rd8(r0 + 12);
L_8016B30: cyc -= 2; CMP(r2, 0x0u);
L_8016B32: cyc -= 2; if (!fz) goto L_8016B40;
L_8016B34: cyc -= 2; r14 = 0x80A6B38u;
L_8016B36: cyc -= 2; { u32 t = r14 + 2624; r14 = 0x8016B39u; pc = t & ~1u; goto out; }
L_8016B38: cyc -= 2; CMP(r0, 0x0u);
L_8016B3A: cyc -= 2; if (!fz) goto L_8016B4E;
L_8016B3C: cyc -= 2; r14 = 0x805DB40u;
L_8016B3E: cyc -= 2; { u32 t = r14 + 1736; r14 = 0x8016B41u; pc = t & ~1u; goto out; }
L_8016B40: cyc -= 2; r14 = 0x805DB44u;
L_8016B42: cyc -= 2; { u32 t = r14 + 756; r14 = 0x8016B45u; pc = t & ~1u; goto out; }
L_8016B44: cyc -= 2; CMP(r0, 0x0u);
L_8016B46: cyc -= 2; if (!fz) goto L_8016B66;
L_8016B48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8016B4A: cyc -= 2; r14 = 0x8001B4Eu;
L_8016B4C: cyc -= 2; { u32 t = r14 + 3642; r14 = 0x8016B4Fu; pc = t & ~1u; goto out; }
L_8016B4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8016B50: cyc -= 2; r1 = rd8(r0 + 9);
L_8016B52: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8016B54: cyc -= 2; r2 = 0x8128A58u;
L_8016B56: cyc -= 2; r1 = ldr32(r2 + r1);
L_8016B58: cyc -= 2; r14 = 0x8000B5Cu;
L_8016B5A: cyc -= 2; { u32 t = r14 + 992; r14 = 0x8016B5Du; pc = t & ~1u; goto out; }
L_8016B5C: cyc -= 2; r1 = 0x41u; NZ(r1);
L_8016B5E: cyc -= 2; r3 = 0x7Fu; NZ(r3);
L_8016B60: cyc -= 2; r2 = rd8(r4 + r1);
L_8016B62: cyc -= 2; r2 &= r3; NZ(r2);
L_8016B64: cyc -= 2; w8(r4 + r1, r2);
L_8016B66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8016B68: cyc -= 2; r14 = 0x8003B6Cu;
L_8016B6A: cyc -= 2; { u32 t = r14 + 1400; r14 = 0x8016B6Du; pc = t & ~1u; goto out; }
L_8016B6C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8016B6E: cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x8016B70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_63(void)
{
    REGS();
    switch (pc) {
    case 0x8016B74u: goto L_8016B74;
    default: goto bad;
    }
L_8016B74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8016B76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_64(void)
{
    REGS();
    switch (pc) {
    case 0x8016B78u: goto L_8016B78;
    case 0x8016B7Au: goto L_8016B7A;
    case 0x8016B7Cu: goto L_8016B7C;
    case 0x8016B7Eu: goto L_8016B7E;
    case 0x8016B80u: goto L_8016B80;
    case 0x8016B82u: goto L_8016B82;
    case 0x8016B84u: goto L_8016B84;
    case 0x8016B86u: goto L_8016B86;
    case 0x8016B88u: goto L_8016B88;
    case 0x8016B8Au: goto L_8016B8A;
    case 0x8016B8Cu: goto L_8016B8C;
    case 0x8016B8Eu: goto L_8016B8E;
    case 0x8016B90u: goto L_8016B90;
    case 0x8016B92u: goto L_8016B92;
    case 0x8016B94u: goto L_8016B94;
    default: goto bad;
    }
L_8016B78: cyc -= 2; r1 = 0x3007FFCu;
L_8016B7A: cyc -= 2; r0 = 0x3005D90u;
L_8016B7C: cyc -= 2; w32(r1 + 0, r0);
L_8016B7E: cyc -= 2; r1 = 0x4000004u;
L_8016B80: cyc -= 2; r2 = 0x5028u;
L_8016B82: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8016B84: cyc -= 2; w16(r1 + 0, r0);
L_8016B86: cyc -= 2; r1 = 0x4000200u;
L_8016B88: cyc -= 2; r2 = 0x2005u;
L_8016B8A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8016B8C: cyc -= 2; w16(r1 + 0, r0);
L_8016B8E: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8016B90: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8016B92: cyc -= 2; w16(r1 + 0, r0);
L_8016B94: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8016B96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_65(void)
{
    REGS();
    switch (pc) {
    case 0x8016BB0u: goto L_8016BB0;
    case 0x8016BB2u: goto L_8016BB2;
    case 0x8016BB4u: goto L_8016BB4;
    case 0x8016BB6u: goto L_8016BB6;
    case 0x8016BB8u: goto L_8016BB8;
    case 0x8016BBAu: goto L_8016BBA;
    case 0x8016BBCu: goto L_8016BBC;
    case 0x8016BBEu: goto L_8016BBE;
    case 0x8016BC0u: goto L_8016BC0;
    case 0x8016BC2u: goto L_8016BC2;
    case 0x8016BC4u: goto L_8016BC4;
    case 0x8016BC6u: goto L_8016BC6;
    case 0x8016BC8u: goto L_8016BC8;
    case 0x8016BCAu: goto L_8016BCA;
    case 0x8016BCCu: goto L_8016BCC;
    case 0x8016BCEu: goto L_8016BCE;
    case 0x8016BD0u: goto L_8016BD0;
    case 0x8016BD2u: goto L_8016BD2;
    case 0x8016BD4u: goto L_8016BD4;
    case 0x8016BD6u: goto L_8016BD6;
    case 0x8016BD8u: goto L_8016BD8;
    case 0x8016BDAu: goto L_8016BDA;
    case 0x8016BDCu: goto L_8016BDC;
    case 0x8016BDEu: goto L_8016BDE;
    case 0x8016BE0u: goto L_8016BE0;
    case 0x8016BE2u: goto L_8016BE2;
    case 0x8016BE4u: goto L_8016BE4;
    case 0x8016BE6u: goto L_8016BE6;
    case 0x8016BE8u: goto L_8016BE8;
    case 0x8016BEAu: goto L_8016BEA;
    case 0x8016BECu: goto L_8016BEC;
    case 0x8016BEEu: goto L_8016BEE;
    case 0x8016BF0u: goto L_8016BF0;
    case 0x8016BF2u: goto L_8016BF2;
    case 0x8016BF4u: goto L_8016BF4;
    case 0x8016BF6u: goto L_8016BF6;
    case 0x8016BF8u: goto L_8016BF8;
    case 0x8016BFAu: goto L_8016BFA;
    case 0x8016BFCu: goto L_8016BFC;
    default: goto bad;
    }
L_8016BB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8016BB2: cyc -= 2; r4 = 0x40000B0u;
L_8016BB4: cyc -= 2; r1 = ldr16(r4 + 10);
L_8016BB6: cyc -= 2; r0 = 0xC5FFu;
L_8016BB8: cyc -= 2; r0 &= r1; NZ(r0);
L_8016BBA: cyc -= 2; w16(r4 + 10, r0);
L_8016BBC: cyc -= 2; r1 = ldr16(r4 + 10);
L_8016BBE: cyc -= 2; r0 = 0x7FFFu;
L_8016BC0: cyc -= 2; r0 &= r1; NZ(r0);
L_8016BC2: cyc -= 2; w16(r4 + 10, r0);
L_8016BC4: cyc -= 2; r0 = ldr16(r4 + 10);
L_8016BC6: cyc -= 2; r14 = 0x80AFBCAu;
L_8016BC8: cyc -= 2; { u32 t = r14 + 10; r14 = 0x8016BCBu; pc = t & ~1u; goto out; }
L_8016BCA: cyc -= 2; r5 = 0x3001000u;
L_8016BCC: cyc -= 2; r0 = rd8(r5 + 0);
L_8016BCE: cyc -= 2; CMP(r0, 0x0u);
L_8016BD0: cyc -= 2; if (!fz) goto L_8016BEA;
L_8016BD2: cyc -= 2; r14 = 0x8016BD6u;
L_8016BD4: cyc -= 2; { u32 t = r14 + 354; r14 = 0x8016BD7u; pc = t & ~1u; goto out; }
L_8016BD6: cyc -= 2; r0 = 0x3000FBCu;
L_8016BD8: cyc -= 2; w32(r4 + 0, r0);
L_8016BDA: cyc -= 2; r0 = 0x2022730u;
L_8016BDC: cyc -= 2; w32(r4 + 4, r0);
L_8016BDE: cyc -= 2; r0 = 0x84000004u;
L_8016BE0: cyc -= 2; w32(r4 + 8, r0);
L_8016BE2: cyc -= 2; r0 = ldr32(r4 + 8);
L_8016BE4: cyc -= 2; r0 = rd8(r5 + 0);
L_8016BE6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8016BE8: cyc -= 2; w8(r5 + 0, r0);
L_8016BEA: cyc -= 2; r14 = 0x8016BEEu;
L_8016BEC: cyc -= 2; { u32 t = r14 + 78; r14 = 0x8016BEFu; pc = t & ~1u; goto out; }
L_8016BEE: cyc -= 2; r0 = 0x3007FF8u;
L_8016BF0: cyc -= 2; r1 = ldr16(r0 + 0);
L_8016BF2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8016BF4: cyc -= 2; r1 |= r2; NZ(r1);
L_8016BF6: cyc -= 2; w16(r0 + 0, r1);
L_8016BF8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8016BFA: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8016BFC: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8016BFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_66(void)
{
    REGS();
    switch (pc) {
    case 0x8016C20u: goto L_8016C20;
    case 0x8016C22u: goto L_8016C22;
    case 0x8016C24u: goto L_8016C24;
    case 0x8016C26u: goto L_8016C26;
    case 0x8016C28u: goto L_8016C28;
    case 0x8016C2Au: goto L_8016C2A;
    case 0x8016C2Cu: goto L_8016C2C;
    case 0x8016C2Eu: goto L_8016C2E;
    case 0x8016C30u: goto L_8016C30;
    default: goto bad;
    }
L_8016C20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8016C22: cyc -= 2; r1 = 0x4000004u;
L_8016C24: cyc -= 2; r2 = 0x5028u;
L_8016C26: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8016C28: cyc -= 2; w16(r1 + 0, r0);
L_8016C2A: cyc -= 2; r14 = 0x80AEC2Eu;
L_8016C2C: cyc -= 2; { u32 t = r14 + 2290; r14 = 0x8016C2Fu; pc = t & ~1u; goto out; }
L_8016C2E: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8016C30: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8016C32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_67(void)
{
    REGS();
    switch (pc) {
    case 0x8016C3Cu: goto L_8016C3C;
    case 0x8016C3Eu: goto L_8016C3E;
    case 0x8016C40u: goto L_8016C40;
    case 0x8016C42u: goto L_8016C42;
    case 0x8016C44u: goto L_8016C44;
    case 0x8016C46u: goto L_8016C46;
    case 0x8016C48u: goto L_8016C48;
    case 0x8016C4Au: goto L_8016C4A;
    case 0x8016C4Cu: goto L_8016C4C;
    case 0x8016C4Eu: goto L_8016C4E;
    case 0x8016C50u: goto L_8016C50;
    case 0x8016C52u: goto L_8016C52;
    case 0x8016C54u: goto L_8016C54;
    case 0x8016C56u: goto L_8016C56;
    case 0x8016C58u: goto L_8016C58;
    case 0x8016C5Au: goto L_8016C5A;
    case 0x8016C5Cu: goto L_8016C5C;
    case 0x8016C5Eu: goto L_8016C5E;
    case 0x8016C60u: goto L_8016C60;
    case 0x8016C62u: goto L_8016C62;
    case 0x8016C64u: goto L_8016C64;
    case 0x8016C66u: goto L_8016C66;
    case 0x8016C68u: goto L_8016C68;
    case 0x8016C6Au: goto L_8016C6A;
    case 0x8016C6Cu: goto L_8016C6C;
    case 0x8016C6Eu: goto L_8016C6E;
    case 0x8016C70u: goto L_8016C70;
    case 0x8016C72u: goto L_8016C72;
    default: goto bad;
    }
L_8016C3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8016C3E: cyc -= 2; r1 = 0x2022730u;
L_8016C40: cyc -= 2; r0 = rd8(r1 + 0);
L_8016C42: cyc -= 2; CMP(r0, 0x0u);
L_8016C44: cyc -= 2; if (fz) goto L_8016C70;
L_8016C46: cyc -= 2; r3 = ldr32(r1 + 4);
L_8016C48: cyc -= 2; r2 = ldr32(r1 + 8);
L_8016C4A: cyc -= 2; r1 = ldr32(r1 + 12);
L_8016C4C: cyc -= 2; r0 = 0x40000B0u;
L_8016C4E: cyc -= 2; w32(r0 + 0, r3);
L_8016C50: cyc -= 2; w32(r0 + 4, r2);
L_8016C52: cyc -= 2; w32(r0 + 8, r1);
L_8016C54: cyc -= 2; r0 = ldr32(r0 + 8);
L_8016C56: cyc -= 2; r0 = 0x3FFFu;
L_8016C58: cyc -= 2; r1 &= r0; NZ(r1);
L_8016C5A: cyc -= 2; CMP(r1, 0x0u);
L_8016C5C: cyc -= 2; if (!fz) goto L_8016C62;
L_8016C5E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8016C60: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8016C62: cyc -= 2; r0 = ldr16(r3 + 0);
L_8016C64: cyc -= 2; w16(r2 + 0, r0);
L_8016C66: cyc -= 2; ADDS(r3, r3, 0x2u);
L_8016C68: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016C6A: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8016C6C: cyc -= 2; CMP(r1, 0x0u);
L_8016C6E: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x8016C62u; goto out; } goto L_8016C62; }
L_8016C70: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8016C72: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8016C74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_68(void)
{
    REGS();
    switch (pc) {
    case 0x8016C80u: goto L_8016C80;
    case 0x8016C82u: goto L_8016C82;
    case 0x8016C84u: goto L_8016C84;
    case 0x8016C86u: goto L_8016C86;
    case 0x8016C88u: goto L_8016C88;
    case 0x8016C8Au: goto L_8016C8A;
    case 0x8016C8Cu: goto L_8016C8C;
    case 0x8016C8Eu: goto L_8016C8E;
    case 0x8016C90u: goto L_8016C90;
    case 0x8016C92u: goto L_8016C92;
    case 0x8016C94u: goto L_8016C94;
    case 0x8016C96u: goto L_8016C96;
    case 0x8016C98u: goto L_8016C98;
    case 0x8016C9Au: goto L_8016C9A;
    case 0x8016C9Cu: goto L_8016C9C;
    case 0x8016C9Eu: goto L_8016C9E;
    case 0x8016CA0u: goto L_8016CA0;
    case 0x8016CA2u: goto L_8016CA2;
    case 0x8016CA4u: goto L_8016CA4;
    case 0x8016CA6u: goto L_8016CA6;
    case 0x8016CA8u: goto L_8016CA8;
    case 0x8016CAAu: goto L_8016CAA;
    case 0x8016CACu: goto L_8016CAC;
    case 0x8016CAEu: goto L_8016CAE;
    case 0x8016CB0u: goto L_8016CB0;
    case 0x8016CB2u: goto L_8016CB2;
    case 0x8016CB4u: goto L_8016CB4;
    case 0x8016CB6u: goto L_8016CB6;
    case 0x8016CB8u: goto L_8016CB8;
    case 0x8016CBAu: goto L_8016CBA;
    case 0x8016CBCu: goto L_8016CBC;
    case 0x8016CBEu: goto L_8016CBE;
    case 0x8016CC0u: goto L_8016CC0;
    case 0x8016CC2u: goto L_8016CC2;
    case 0x8016CC4u: goto L_8016CC4;
    case 0x8016CC6u: goto L_8016CC6;
    case 0x8016CC8u: goto L_8016CC8;
    case 0x8016CCAu: goto L_8016CCA;
    case 0x8016CCCu: goto L_8016CCC;
    case 0x8016CCEu: goto L_8016CCE;
    case 0x8016CD0u: goto L_8016CD0;
    case 0x8016CD2u: goto L_8016CD2;
    case 0x8016CD4u: goto L_8016CD4;
    default: goto bad;
    }
L_8016C80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8016C82: cyc -= 2; r2 = 0x3000000u;
L_8016C84: cyc -= 2; r0 = rd8(r2 + 0);
L_8016C86: cyc -= 2; CMP(r0, 0x0u);
L_8016C88: cyc -= 2; if (fz) goto L_8016CB0;
L_8016C8A: cyc -= 2; r0 = 0x3000F50u;
L_8016C8C: cyc -= 2; r1 = ldr16(r0 + 0);
L_8016C8E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8016C90: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8016C92: cyc -= 2; r0 &= r1; NZ(r0);
L_8016C94: cyc -= 2; CMP(r0, 0x0u);
L_8016C96: cyc -= 2; if (fz) goto L_8016CB0;
L_8016C98: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8016C9A: cyc -= 2; w8(r2 + 0, r0);
L_8016C9C: cyc -= 2; r1 = 0x40000D4u;
L_8016C9E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8016CA0: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8016CA2: cyc -= 2; w32(r1 + 0, r0);
L_8016CA4: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_8016CA6: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
L_8016CA8: cyc -= 2; w32(r1 + 4, r0);
L_8016CAA: cyc -= 2; r0 = 0x84000100u;
L_8016CAC: cyc -= 2; w32(r1 + 8, r0);
L_8016CAE: cyc -= 2; r0 = ldr32(r1 + 8);
L_8016CB0: cyc -= 2; r4 = 0x3000F58u;
L_8016CB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8016CB4: cyc -= 2; r14 = 0x8016CB8u;
L_8016CB6: cyc -= 2; { u32 t = r14 + 52; r14 = 0x8016CB9u; pc = t & ~1u; goto out; }
L_8016CB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8016CBA: cyc -= 2; ADDS(r0, r0, 0xCu);
L_8016CBC: cyc -= 2; r14 = 0x8016CC0u;
L_8016CBE: cyc -= 2; { u32 t = r14 + 44; r14 = 0x8016CC1u; pc = t & ~1u; goto out; }
L_8016CC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8016CC2: cyc -= 2; ADDS(r0, r0, 0x18u);
L_8016CC4: cyc -= 2; r14 = 0x8016CC8u;
L_8016CC6: cyc -= 2; { u32 t = r14 + 36; r14 = 0x8016CC9u; pc = t & ~1u; goto out; }
L_8016CC8: cyc -= 2; ADDS(r4, r4, 0x24u);
L_8016CCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8016CCC: cyc -= 2; r14 = 0x8016CD0u;
L_8016CCE: cyc -= 2; { u32 t = r14 + 28; r14 = 0x8016CD1u; pc = t & ~1u; goto out; }
L_8016CD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8016CD2: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8016CD4: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8016CD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_69(void)
{
    REGS();
    switch (pc) {
    case 0x8016CECu: goto L_8016CEC;
    case 0x8016CEEu: goto L_8016CEE;
    case 0x8016CF0u: goto L_8016CF0;
    case 0x8016CF2u: goto L_8016CF2;
    case 0x8016CF4u: goto L_8016CF4;
    case 0x8016CF6u: goto L_8016CF6;
    case 0x8016CF8u: goto L_8016CF8;
    case 0x8016CFAu: goto L_8016CFA;
    case 0x8016CFCu: goto L_8016CFC;
    case 0x8016CFEu: goto L_8016CFE;
    case 0x8016D00u: goto L_8016D00;
    case 0x8016D02u: goto L_8016D02;
    case 0x8016D04u: goto L_8016D04;
    case 0x8016D06u: goto L_8016D06;
    case 0x8016D08u: goto L_8016D08;
    case 0x8016D0Au: goto L_8016D0A;
    case 0x8016D0Cu: goto L_8016D0C;
    case 0x8016D0Eu: goto L_8016D0E;
    case 0x8016D10u: goto L_8016D10;
    case 0x8016D12u: goto L_8016D12;
    case 0x8016D14u: goto L_8016D14;
    case 0x8016D16u: goto L_8016D16;
    case 0x8016D18u: goto L_8016D18;
    case 0x8016D1Au: goto L_8016D1A;
    case 0x8016D1Cu: goto L_8016D1C;
    case 0x8016D1Eu: goto L_8016D1E;
    case 0x8016D20u: goto L_8016D20;
    case 0x8016D22u: goto L_8016D22;
    case 0x8016D24u: goto L_8016D24;
    case 0x8016D26u: goto L_8016D26;
    case 0x8016D28u: goto L_8016D28;
    case 0x8016D2Au: goto L_8016D2A;
    case 0x8016D2Cu: goto L_8016D2C;
    case 0x8016D2Eu: goto L_8016D2E;
    default: goto bad;
    }
L_8016CEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8016CEE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8016CF0: cyc -= 2; r0 = ldr16(r1 + 6);
L_8016CF2: cyc -= 2; CMP(r0, 0x0u);
L_8016CF4: cyc -= 2; if (fz) goto L_8016D2C;
L_8016CF6: cyc -= 2; r2 = ldr32(r1 + 8);
L_8016CF8: cyc -= 2; CMP(r2, 0x0u);
L_8016CFA: cyc -= 2; if (fz) goto L_8016D2C;
L_8016CFC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8016CFE: cyc -= 2; w16(r1 + 6, r0);
L_8016D00: cyc -= 2; r1 = ldr16(r1 + 0);
L_8016D02: cyc -= 2; r3 = 0x40000D4u;
L_8016D04: cyc -= 2; w32(r3 + 0, r2);
L_8016D06: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8016D08: cyc -= 2; r2 = 0xF8u; NZ(r2);
L_8016D0A: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
L_8016D0C: cyc -= 2; r0 &= r2; NZ(r0);
L_8016D0E: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_8016D10: cyc -= 2; { u32 v = r2; fc = (v >> 13) & 1; r2 = v << 19; NZ(r2); }
L_8016D12: cyc -= 2; ADDS(r0, r0, r2);
L_8016D14: cyc -= 2; w32(r3 + 4, r0);
L_8016D16: cyc -= 2; r0 = 0x80B2400u;
L_8016D18: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v >> 14; NZ(r1); }
L_8016D1A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8016D1C: cyc -= 2; ADDS(r1, r1, r0);
L_8016D1E: cyc -= 2; r0 = ldr16(r1 + 0);
L_8016D20: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8016D22: cyc -= 2; r1 = 0x84u; NZ(r1);
L_8016D24: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8016D26: cyc -= 2; r0 |= r1; NZ(r0);
L_8016D28: cyc -= 2; w32(r3 + 8, r0);
L_8016D2A: cyc -= 2; r0 = ldr32(r3 + 8);
L_8016D2C: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8016D2E: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8016D30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_70(void)
{
    REGS();
    switch (pc) {
    case 0x8016D38u: goto L_8016D38;
    case 0x8016D3Au: goto L_8016D3A;
    case 0x8016D3Cu: goto L_8016D3C;
    case 0x8016D3Eu: goto L_8016D3E;
    case 0x8016D40u: goto L_8016D40;
    case 0x8016D42u: goto L_8016D42;
    case 0x8016D44u: goto L_8016D44;
    case 0x8016D46u: goto L_8016D46;
    case 0x8016D48u: goto L_8016D48;
    case 0x8016D4Au: goto L_8016D4A;
    case 0x8016D4Cu: goto L_8016D4C;
    case 0x8016D4Eu: goto L_8016D4E;
    case 0x8016D50u: goto L_8016D50;
    case 0x8016D52u: goto L_8016D52;
    case 0x8016D54u: goto L_8016D54;
    case 0x8016D56u: goto L_8016D56;
    case 0x8016D58u: goto L_8016D58;
    case 0x8016D5Au: goto L_8016D5A;
    case 0x8016D5Cu: goto L_8016D5C;
    case 0x8016D5Eu: goto L_8016D5E;
    case 0x8016D60u: goto L_8016D60;
    case 0x8016D62u: goto L_8016D62;
    case 0x8016D64u: goto L_8016D64;
    case 0x8016D66u: goto L_8016D66;
    case 0x8016D68u: goto L_8016D68;
    case 0x8016D6Au: goto L_8016D6A;
    case 0x8016D6Cu: goto L_8016D6C;
    case 0x8016D6Eu: goto L_8016D6E;
    case 0x8016D70u: goto L_8016D70;
    case 0x8016D72u: goto L_8016D72;
    case 0x8016D74u: goto L_8016D74;
    case 0x8016D76u: goto L_8016D76;
    case 0x8016D78u: goto L_8016D78;
    case 0x8016D7Au: goto L_8016D7A;
    case 0x8016D7Cu: goto L_8016D7C;
    case 0x8016D7Eu: goto L_8016D7E;
    case 0x8016D80u: goto L_8016D80;
    case 0x8016D82u: goto L_8016D82;
    case 0x8016D84u: goto L_8016D84;
    case 0x8016D86u: goto L_8016D86;
    case 0x8016D88u: goto L_8016D88;
    case 0x8016D8Au: goto L_8016D8A;
    case 0x8016D8Cu: goto L_8016D8C;
    case 0x8016D8Eu: goto L_8016D8E;
    case 0x8016D90u: goto L_8016D90;
    case 0x8016D92u: goto L_8016D92;
    case 0x8016D94u: goto L_8016D94;
    case 0x8016D96u: goto L_8016D96;
    case 0x8016D98u: goto L_8016D98;
    case 0x8016D9Au: goto L_8016D9A;
    case 0x8016D9Cu: goto L_8016D9C;
    case 0x8016D9Eu: goto L_8016D9E;
    case 0x8016DA0u: goto L_8016DA0;
    case 0x8016DA2u: goto L_8016DA2;
    case 0x8016DA4u: goto L_8016DA4;
    case 0x8016DA6u: goto L_8016DA6;
    case 0x8016DA8u: goto L_8016DA8;
    case 0x8016DAAu: goto L_8016DAA;
    case 0x8016DACu: goto L_8016DAC;
    case 0x8016DAEu: goto L_8016DAE;
    case 0x8016DB0u: goto L_8016DB0;
    case 0x8016DB2u: goto L_8016DB2;
    case 0x8016DB4u: goto L_8016DB4;
    case 0x8016DB6u: goto L_8016DB6;
    case 0x8016DB8u: goto L_8016DB8;
    case 0x8016DBAu: goto L_8016DBA;
    case 0x8016DBCu: goto L_8016DBC;
    case 0x8016DBEu: goto L_8016DBE;
    case 0x8016DC0u: goto L_8016DC0;
    case 0x8016DC2u: goto L_8016DC2;
    case 0x8016DC4u: goto L_8016DC4;
    case 0x8016DC6u: goto L_8016DC6;
    case 0x8016DC8u: goto L_8016DC8;
    case 0x8016DCAu: goto L_8016DCA;
    case 0x8016DCCu: goto L_8016DCC;
    case 0x8016DCEu: goto L_8016DCE;
    case 0x8016DD0u: goto L_8016DD0;
    case 0x8016DD2u: goto L_8016DD2;
    case 0x8016DD4u: goto L_8016DD4;
    case 0x8016DD6u: goto L_8016DD6;
    case 0x8016DD8u: goto L_8016DD8;
    case 0x8016DDAu: goto L_8016DDA;
    case 0x8016DDCu: goto L_8016DDC;
    case 0x8016DDEu: goto L_8016DDE;
    case 0x8016DE0u: goto L_8016DE0;
    case 0x8016DE2u: goto L_8016DE2;
    case 0x8016DE4u: goto L_8016DE4;
    case 0x8016DE6u: goto L_8016DE6;
    case 0x8016DE8u: goto L_8016DE8;
    case 0x8016DEAu: goto L_8016DEA;
    case 0x8016DECu: goto L_8016DEC;
    case 0x8016DEEu: goto L_8016DEE;
    case 0x8016DF0u: goto L_8016DF0;
    case 0x8016DF2u: goto L_8016DF2;
    case 0x8016DF4u: goto L_8016DF4;
    case 0x8016DF6u: goto L_8016DF6;
    case 0x8016DF8u: goto L_8016DF8;
    case 0x8016DFAu: goto L_8016DFA;
    case 0x8016DFCu: goto L_8016DFC;
    case 0x8016DFEu: goto L_8016DFE;
    case 0x8016E00u: goto L_8016E00;
    case 0x8016E02u: goto L_8016E02;
    case 0x8016E04u: goto L_8016E04;
    case 0x8016E06u: goto L_8016E06;
    case 0x8016E08u: goto L_8016E08;
    case 0x8016E0Au: goto L_8016E0A;
    case 0x8016E0Cu: goto L_8016E0C;
    case 0x8016E0Eu: goto L_8016E0E;
    case 0x8016E10u: goto L_8016E10;
    case 0x8016E12u: goto L_8016E12;
    case 0x8016E14u: goto L_8016E14;
    case 0x8016E16u: goto L_8016E16;
    case 0x8016E18u: goto L_8016E18;
    case 0x8016E1Au: goto L_8016E1A;
    case 0x8016E1Cu: goto L_8016E1C;
    case 0x8016E1Eu: goto L_8016E1E;
    case 0x8016E20u: goto L_8016E20;
    case 0x8016E22u: goto L_8016E22;
    case 0x8016E24u: goto L_8016E24;
    case 0x8016E26u: goto L_8016E26;
    case 0x8016E28u: goto L_8016E28;
    case 0x8016E2Au: goto L_8016E2A;
    case 0x8016E2Cu: goto L_8016E2C;
    case 0x8016E2Eu: goto L_8016E2E;
    case 0x8016E30u: goto L_8016E30;
    case 0x8016E32u: goto L_8016E32;
    default: goto bad;
    }
L_8016D38: cyc -= 2; r3 = 0x3000F50u;
L_8016D3A: cyc -= 2; r1 = ldr16(r3 + 0);
L_8016D3C: cyc -= 2; r0 = ldr16(r3 + 6);
L_8016D3E: cyc -= 2; r0 &= r1; NZ(r0);
L_8016D40: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8016D42: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
L_8016D44: cyc -= 2; w16(r1 + 0, r0);
L_8016D46: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8016D48: cyc -= 2; r0 = ldr16(r3 + 8);
L_8016D4A: cyc -= 2; w16(r1 + 0, r0);
L_8016D4C: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8016D4E: cyc -= 2; r0 = ldr16(r3 + 20);
L_8016D50: cyc -= 2; w16(r1 + 0, r0);
L_8016D52: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8016D54: cyc -= 2; r0 = ldr16(r3 + 32);
L_8016D56: cyc -= 2; w16(r1 + 0, r0);
L_8016D58: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8016D5A: cyc -= 2; r0 = ldr16(r3 + 44);
L_8016D5C: cyc -= 2; w16(r1 + 0, r0);
L_8016D5E: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8016D60: cyc -= 2; r0 = ldr16(r3 + 10);
L_8016D62: cyc -= 2; w16(r1 + 0, r0);
L_8016D64: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8016D66: cyc -= 2; r0 = ldr16(r3 + 12);
L_8016D68: cyc -= 2; w16(r1 + 0, r0);
L_8016D6A: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8016D6C: cyc -= 2; r0 = ldr16(r3 + 22);
L_8016D6E: cyc -= 2; w16(r1 + 0, r0);
L_8016D70: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8016D72: cyc -= 2; r0 = ldr16(r3 + 24);
L_8016D74: cyc -= 2; w16(r1 + 0, r0);
L_8016D76: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8016D78: cyc -= 2; r0 = ldr16(r3 + 34);
L_8016D7A: cyc -= 2; w16(r1 + 0, r0);
L_8016D7C: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8016D7E: cyc -= 2; r0 = ldr16(r3 + 36);
L_8016D80: cyc -= 2; w16(r1 + 0, r0);
L_8016D82: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8016D84: cyc -= 2; r0 = ldr16(r3 + 46);
L_8016D86: cyc -= 2; w16(r1 + 0, r0);
L_8016D88: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8016D8A: cyc -= 2; r0 = ldr16(r3 + 48);
L_8016D8C: cyc -= 2; w16(r1 + 0, r0);
L_8016D8E: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8016D90: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8016D92: cyc -= 2; r2 = 0x4000020u;
L_8016D94: cyc -= 2; r0 = ldr16(r3 + 56);
L_8016D96: cyc -= 2; w16(r2 + 0, r0);
L_8016D98: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016D9A: cyc -= 2; r0 = ldr16(r1 + 2);
L_8016D9C: cyc -= 2; w16(r2 + 0, r0);
L_8016D9E: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016DA0: cyc -= 2; r0 = ldr16(r1 + 4);
L_8016DA2: cyc -= 2; w16(r2 + 0, r0);
L_8016DA4: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016DA6: cyc -= 2; r0 = ldr16(r1 + 6);
L_8016DA8: cyc -= 2; w16(r2 + 0, r0);
L_8016DAA: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016DAC: cyc -= 2; r0 = ldr16(r1 + 8);
L_8016DAE: cyc -= 2; w16(r2 + 0, r0);
L_8016DB0: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016DB2: cyc -= 2; r0 = ldr16(r1 + 10);
L_8016DB4: cyc -= 2; w16(r2 + 0, r0);
L_8016DB6: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016DB8: cyc -= 2; r0 = ldr16(r1 + 12);
L_8016DBA: cyc -= 2; w16(r2 + 0, r0);
L_8016DBC: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016DBE: cyc -= 2; r0 = ldr16(r1 + 14);
L_8016DC0: cyc -= 2; w16(r2 + 0, r0);
L_8016DC2: cyc -= 2; ADDS(r1, r1, 0x10u);
L_8016DC4: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016DC6: cyc -= 2; r0 = ldr16(r1 + 0);
L_8016DC8: cyc -= 2; w16(r2 + 0, r0);
L_8016DCA: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016DCC: cyc -= 2; r0 = ldr16(r1 + 2);
L_8016DCE: cyc -= 2; w16(r2 + 0, r0);
L_8016DD0: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016DD2: cyc -= 2; r0 = ldr16(r1 + 4);
L_8016DD4: cyc -= 2; w16(r2 + 0, r0);
L_8016DD6: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016DD8: cyc -= 2; r0 = ldr16(r1 + 6);
L_8016DDA: cyc -= 2; w16(r2 + 0, r0);
L_8016DDC: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016DDE: cyc -= 2; r0 = ldr16(r1 + 8);
L_8016DE0: cyc -= 2; w16(r2 + 0, r0);
L_8016DE2: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016DE4: cyc -= 2; r0 = ldr16(r1 + 10);
L_8016DE6: cyc -= 2; w16(r2 + 0, r0);
L_8016DE8: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016DEA: cyc -= 2; r0 = ldr16(r1 + 12);
L_8016DEC: cyc -= 2; w16(r2 + 0, r0);
L_8016DEE: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016DF0: cyc -= 2; r0 = ldr16(r1 + 14);
L_8016DF2: cyc -= 2; w16(r2 + 0, r0);
L_8016DF4: cyc -= 2; ADDS(r1, r1, 0x10u);
L_8016DF6: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016DF8: cyc -= 2; r0 = ldr16(r1 + 0);
L_8016DFA: cyc -= 2; w16(r2 + 0, r0);
L_8016DFC: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016DFE: cyc -= 2; r0 = ldr16(r1 + 2);
L_8016E00: cyc -= 2; w16(r2 + 0, r0);
L_8016E02: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016E04: cyc -= 2; r0 = ldr16(r1 + 4);
L_8016E06: cyc -= 2; w16(r2 + 0, r0);
L_8016E08: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016E0A: cyc -= 2; r0 = ldr16(r1 + 6);
L_8016E0C: cyc -= 2; w16(r2 + 0, r0);
L_8016E0E: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016E10: cyc -= 2; r0 = ldr16(r1 + 8);
L_8016E12: cyc -= 2; w16(r2 + 0, r0);
L_8016E14: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016E16: cyc -= 2; r0 = ldr16(r1 + 10);
L_8016E18: cyc -= 2; w16(r2 + 0, r0);
L_8016E1A: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016E1C: cyc -= 2; r0 = ldr16(r1 + 12);
L_8016E1E: cyc -= 2; w16(r2 + 0, r0);
L_8016E20: cyc -= 2; ADDS(r2, r2, 0x4u);
L_8016E22: cyc -= 2; r0 = ldr16(r1 + 14);
L_8016E24: cyc -= 2; w16(r2 + 0, r0);
L_8016E26: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016E28: cyc -= 2; r0 = ldr16(r1 + 16);
L_8016E2A: cyc -= 2; w16(r2 + 0, r0);
L_8016E2C: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8016E2E: cyc -= 2; r0 = ldr16(r1 + 18);
L_8016E30: cyc -= 2; w16(r2 + 0, r0);
L_8016E32: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8016E34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_71(void)
{
    REGS();
    switch (pc) {
    case 0x8016E3Cu: goto L_8016E3C;
    case 0x8016E3Eu: goto L_8016E3E;
    case 0x8016E40u: goto L_8016E40;
    case 0x8016E42u: goto L_8016E42;
    case 0x8016E44u: goto L_8016E44;
    case 0x8016E46u: goto L_8016E46;
    case 0x8016E48u: goto L_8016E48;
    case 0x8016E4Au: goto L_8016E4A;
    case 0x8016E4Cu: goto L_8016E4C;
    case 0x8016E4Eu: goto L_8016E4E;
    case 0x8016E50u: goto L_8016E50;
    case 0x8016E52u: goto L_8016E52;
    case 0x8016E54u: goto L_8016E54;
    case 0x8016E56u: goto L_8016E56;
    case 0x8016E58u: goto L_8016E58;
    case 0x8016E5Au: goto L_8016E5A;
    case 0x8016E5Cu: goto L_8016E5C;
    case 0x8016E5Eu: goto L_8016E5E;
    case 0x8016E60u: goto L_8016E60;
    default: goto bad;
    }
L_8016E3C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8016E3E: cyc -= 2; r13 -= 4;
L_8016E40: cyc -= 2; r1 = 0x3003DE0u;
L_8016E42: cyc -= 2; r0 = rd8(r1 + 0);
L_8016E44: cyc -= 2; CMP(r0, 0x0u);
L_8016E46: cyc -= 2; if (fz) { pc = 0x8016EB4u; goto out; }
L_8016E48: cyc -= 2; r4 = 0x3000C30u;
L_8016E4A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8016E4C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8016E4E: cyc -= 2; w8(r1 + 0, r0);
L_8016E50: cyc -= 2; r5 = 0x40000D4u;
L_8016E52: cyc -= 2; r0 = rd8(r4 + 0);
L_8016E54: cyc -= 2; CMP(r0, 0x1u);
L_8016E56: cyc -= 2; if (fz) { pc = 0x8016E88u; goto out; }
L_8016E58: cyc -= 2; CMP(r0, 0x1u);
L_8016E5A: cyc -= 2; if (!fz && fn == fv) { pc = 0x8016E70u; goto out; }
L_8016E5C: cyc -= 2; CMP(r0, 0x0u);
L_8016E5E: cyc -= 2; if (fz) { pc = 0x8016E76u; goto out; }
L_8016E60: cyc -= 2; { pc = 0x8016EACu; goto out; }
    pc = 0x8016E62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_72(void)
{
    REGS();
    switch (pc) {
    case 0x8016E70u: goto L_8016E70;
    case 0x8016E72u: goto L_8016E72;
    case 0x8016E74u: goto L_8016E74;
    case 0x8016E76u: goto L_8016E76;
    case 0x8016E78u: goto L_8016E78;
    case 0x8016E7Au: goto L_8016E7A;
    case 0x8016E7Cu: goto L_8016E7C;
    case 0x8016E7Eu: goto L_8016E7E;
    case 0x8016E80u: goto L_8016E80;
    case 0x8016E82u: goto L_8016E82;
    case 0x8016E84u: goto L_8016E84;
    case 0x8016E86u: goto L_8016E86;
    case 0x8016E88u: goto L_8016E88;
    case 0x8016E8Au: goto L_8016E8A;
    case 0x8016E8Cu: goto L_8016E8C;
    case 0x8016E8Eu: goto L_8016E8E;
    case 0x8016E90u: goto L_8016E90;
    case 0x8016E92u: goto L_8016E92;
    case 0x8016E94u: goto L_8016E94;
    case 0x8016E96u: goto L_8016E96;
    case 0x8016E98u: goto L_8016E98;
    case 0x8016E9Au: goto L_8016E9A;
    case 0x8016E9Cu: goto L_8016E9C;
    case 0x8016E9Eu: goto L_8016E9E;
    case 0x8016EA0u: goto L_8016EA0;
    case 0x8016EA2u: goto L_8016EA2;
    case 0x8016EA4u: goto L_8016EA4;
    case 0x8016EA6u: goto L_8016EA6;
    case 0x8016EA8u: goto L_8016EA8;
    case 0x8016EAAu: goto L_8016EAA;
    case 0x8016EACu: goto L_8016EAC;
    case 0x8016EAEu: goto L_8016EAE;
    case 0x8016EB0u: goto L_8016EB0;
    case 0x8016EB2u: goto L_8016EB2;
    case 0x8016EB4u: goto L_8016EB4;
    case 0x8016EB6u: goto L_8016EB6;
    case 0x8016EB8u: goto L_8016EB8;
    case 0x8016EBAu: goto L_8016EBA;
    default: goto bad;
    }
L_8016E70: cyc -= 2; CMP(r0, 0x2u);
L_8016E72: cyc -= 2; if (fz) goto L_8016E92;
L_8016E74: cyc -= 2; goto L_8016EAC;
L_8016E76: cyc -= 2; r0 = ldr32(r4 + 4);
L_8016E78: cyc -= 2; w32(r5 + 0, r0);
L_8016E7A: cyc -= 2; r0 = ldr32(r4 + 8);
L_8016E7C: cyc -= 2; w32(r5 + 4, r0);
L_8016E7E: cyc -= 2; r0 = ldr16(r4 + 2);
L_8016E80: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8016E82: cyc -= 2; r1 = 0x84u; NZ(r1);
L_8016E84: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8016E86: cyc -= 2; goto L_8016EA6;
L_8016E88: cyc -= 2; r0 = ldr32(r4 + 4);
L_8016E8A: cyc -= 2; r1 = ldr32(r4 + 8);
L_8016E8C: cyc -= 2; r14 = 0x80AFE90u;
L_8016E8E: cyc -= 2; { u32 t = r14 + 2984; r14 = 0x8016E91u; pc = t & ~1u; goto out; }
L_8016E90: cyc -= 2; goto L_8016EAC;
L_8016E92: cyc -= 2; r0 = ldr32(r4 + 4);
L_8016E94: cyc -= 2; w32(r13 + 0, r0);
L_8016E96: cyc -= 2; r0 = r13;
L_8016E98: cyc -= 2; w32(r5 + 0, r0);
L_8016E9A: cyc -= 2; r0 = ldr32(r4 + 8);
L_8016E9C: cyc -= 2; w32(r5 + 4, r0);
L_8016E9E: cyc -= 2; r0 = ldr16(r4 + 2);
L_8016EA0: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8016EA2: cyc -= 2; r1 = 0x85u; NZ(r1);
L_8016EA4: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8016EA6: cyc -= 2; r0 |= r1; NZ(r0);
L_8016EA8: cyc -= 2; w32(r5 + 8, r0);
L_8016EAA: cyc -= 2; r0 = ldr32(r5 + 8);
L_8016EAC: cyc -= 2; ADDS(r4, r4, 0xCu);
L_8016EAE: cyc -= 2; SUBS(r6, r6, 0x1u);
L_8016EB0: cyc -= 2; CMP(r6, 0x0u);
L_8016EB2: cyc -= 2; if (!fz && fn == fv) { pc = 0x8016E52u; goto out; }
L_8016EB4: cyc -= 2; r13 += 4;
L_8016EB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_8016EB8: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8016EBA: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8016EBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_73(void)
{
    REGS();
    switch (pc) {
    case 0x8016EBCu: goto L_8016EBC;
    case 0x8016EBEu: goto L_8016EBE;
    case 0x8016EC0u: goto L_8016EC0;
    case 0x8016EC2u: goto L_8016EC2;
    case 0x8016EC4u: goto L_8016EC4;
    case 0x8016EC6u: goto L_8016EC6;
    case 0x8016EC8u: goto L_8016EC8;
    case 0x8016ECAu: goto L_8016ECA;
    case 0x8016ECCu: goto L_8016ECC;
    case 0x8016ECEu: goto L_8016ECE;
    case 0x8016ED0u: goto L_8016ED0;
    case 0x8016ED2u: goto L_8016ED2;
    case 0x8016ED4u: goto L_8016ED4;
    case 0x8016ED6u: goto L_8016ED6;
    case 0x8016ED8u: goto L_8016ED8;
    case 0x8016EDAu: goto L_8016EDA;
    case 0x8016EDCu: goto L_8016EDC;
    case 0x8016EDEu: goto L_8016EDE;
    case 0x8016EE0u: goto L_8016EE0;
    case 0x8016EE2u: goto L_8016EE2;
    case 0x8016EE4u: goto L_8016EE4;
    case 0x8016EE6u: goto L_8016EE6;
    case 0x8016EE8u: goto L_8016EE8;
    case 0x8016EEAu: goto L_8016EEA;
    case 0x8016EECu: goto L_8016EEC;
    case 0x8016EEEu: goto L_8016EEE;
    case 0x8016EF0u: goto L_8016EF0;
    case 0x8016EF2u: goto L_8016EF2;
    case 0x8016EF4u: goto L_8016EF4;
    case 0x8016EF6u: goto L_8016EF6;
    case 0x8016EF8u: goto L_8016EF8;
    case 0x8016EFAu: goto L_8016EFA;
    case 0x8016EFCu: goto L_8016EFC;
    case 0x8016EFEu: goto L_8016EFE;
    case 0x8016F00u: goto L_8016F00;
    case 0x8016F02u: goto L_8016F02;
    case 0x8016F04u: goto L_8016F04;
    case 0x8016F06u: goto L_8016F06;
    case 0x8016F08u: goto L_8016F08;
    case 0x8016F0Au: goto L_8016F0A;
    case 0x8016F0Cu: goto L_8016F0C;
    case 0x8016F0Eu: goto L_8016F0E;
    case 0x8016F10u: goto L_8016F10;
    case 0x8016F12u: goto L_8016F12;
    case 0x8016F14u: goto L_8016F14;
    case 0x8016F16u: goto L_8016F16;
    case 0x8016F18u: goto L_8016F18;
    case 0x8016F1Au: goto L_8016F1A;
    case 0x8016F1Cu: goto L_8016F1C;
    case 0x8016F1Eu: goto L_8016F1E;
    case 0x8016F20u: goto L_8016F20;
    case 0x8016F22u: goto L_8016F22;
    case 0x8016F24u: goto L_8016F24;
    case 0x8016F26u: goto L_8016F26;
    case 0x8016F28u: goto L_8016F28;
    case 0x8016F2Au: goto L_8016F2A;
    case 0x8016F2Cu: goto L_8016F2C;
    case 0x8016F2Eu: goto L_8016F2E;
    case 0x8016F30u: goto L_8016F30;
    case 0x8016F32u: goto L_8016F32;
    case 0x8016F34u: goto L_8016F34;
    case 0x8016F36u: goto L_8016F36;
    case 0x8016F38u: goto L_8016F38;
    case 0x8016F3Au: goto L_8016F3A;
    case 0x8016F3Cu: goto L_8016F3C;
    case 0x8016F3Eu: goto L_8016F3E;
    case 0x8016F40u: goto L_8016F40;
    case 0x8016F42u: goto L_8016F42;
    case 0x8016F44u: goto L_8016F44;
    case 0x8016F46u: goto L_8016F46;
    case 0x8016F48u: goto L_8016F48;
    default: goto bad;
    }
L_8016EBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8016EBE: cyc -= 2; r4 = 0x3001000u;
L_8016EC0: cyc -= 2; r0 = rd8(r4 + 0);
L_8016EC2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8016EC4: cyc -= 2; w8(r4 + 0, r0);
L_8016EC6: cyc -= 2; r14 = 0x80AFECAu;
L_8016EC8: cyc -= 2; { u32 t = r14 + 2962; r14 = 0x8016ECBu; pc = t & ~1u; goto out; }
L_8016ECA: cyc -= 2; r0 = rd8(r4 + 0);
L_8016ECC: cyc -= 2; CMP(r0, 0x0u);
L_8016ECE: cyc -= 2; if (!fz) goto L_8016ED8;
L_8016ED0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8016ED2: cyc -= 2; r0 = rd8(r1 + 0);
L_8016ED4: cyc -= 2; CMP(r0, 0x0u);
L_8016ED6: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8016ED2u; goto out; } goto L_8016ED2; }
L_8016ED8: cyc -= 2; r14 = 0x80ACEDCu;
L_8016EDA: cyc -= 2; { u32 t = r14 + 1592; r14 = 0x8016EDDu; pc = t & ~1u; goto out; }
L_8016EDC: cyc -= 2; r14 = 0x801BEE0u;
L_8016EDE: cyc -= 2; { u32 t = r14 + 948; r14 = 0x8016EE1u; pc = t & ~1u; goto out; }
L_8016EE0: cyc -= 2; r14 = 0x8015EE4u;
L_8016EE2: cyc -= 2; { u32 t = r14 + 3484; r14 = 0x8016EE5u; pc = t & ~1u; goto out; }
L_8016EE4: cyc -= 2; r14 = 0x8015EE8u;
L_8016EE6: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x8016EE9u; pc = t & ~1u; goto out; }
L_8016EE8: cyc -= 2; r1 = 0x2000070u;
L_8016EEA: cyc -= 2; r0 = rd8(r1 + 0);
L_8016EEC: cyc -= 2; CMP(r0, 0x0u);
L_8016EEE: cyc -= 2; if (fz) goto L_8016F40;
L_8016EF0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8016EF2: cyc -= 2; w8(r1 + 0, r0);
L_8016EF4: cyc -= 2; r0 = 0x2025EB0u;
L_8016EF6: cyc -= 2; r1 = ldr32(r0 + 0);
L_8016EF8: cyc -= 2; CMP(r1, 0x0u);
L_8016EFA: cyc -= 2; if (fz) goto L_8016F1A;
L_8016EFC: cyc -= 2; r2 = 0x40000D4u;
L_8016EFE: cyc -= 2; r0 = 0x2021F30u;
L_8016F00: cyc -= 2; w32(r2 + 0, r0);
L_8016F02: cyc -= 2; r1 = ldr16(r1 + 0);
L_8016F04: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_8016F06: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8016F08: cyc -= 2; r0 &= r1; NZ(r0);
L_8016F0A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8016F0C: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8016F0E: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
L_8016F10: cyc -= 2; ADDS(r0, r0, r1);
L_8016F12: cyc -= 2; w32(r2 + 4, r0);
L_8016F14: cyc -= 2; r0 = 0x84000170u;
L_8016F16: cyc -= 2; w32(r2 + 8, r0);
L_8016F18: cyc -= 2; r0 = ldr32(r2 + 8);
L_8016F1A: cyc -= 2; r0 = 0x200B650u;
L_8016F1C: cyc -= 2; r1 = ldr32(r0 + 0);
L_8016F1E: cyc -= 2; CMP(r1, 0x0u);
L_8016F20: cyc -= 2; if (fz) goto L_8016F40;
L_8016F22: cyc -= 2; r2 = 0x40000D4u;
L_8016F24: cyc -= 2; r0 = 0x20344B0u;
L_8016F26: cyc -= 2; w32(r2 + 0, r0);
L_8016F28: cyc -= 2; r1 = ldr16(r1 + 0);
L_8016F2A: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_8016F2C: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8016F2E: cyc -= 2; r0 &= r1; NZ(r0);
L_8016F30: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8016F32: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8016F34: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
L_8016F36: cyc -= 2; ADDS(r0, r0, r1);
L_8016F38: cyc -= 2; w32(r2 + 4, r0);
L_8016F3A: cyc -= 2; r0 = 0x84000170u;
L_8016F3C: cyc -= 2; w32(r2 + 8, r0);
L_8016F3E: cyc -= 2; r0 = ldr32(r2 + 8);
L_8016F40: cyc -= 2; r14 = 0x804EF44u;
L_8016F42: cyc -= 2; { u32 t = r14 + 3216; r14 = 0x8016F45u; pc = t & ~1u; goto out; }
L_8016F44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8016F46: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8016F48: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8016F4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_74(void)
{
    REGS();
    switch (pc) {
    case 0x8016F6Cu: goto L_8016F6C;
    case 0x8016F6Eu: goto L_8016F6E;
    case 0x8016F70u: goto L_8016F70;
    case 0x8016F72u: goto L_8016F72;
    case 0x8016F74u: goto L_8016F74;
    case 0x8016F76u: goto L_8016F76;
    case 0x8016F78u: goto L_8016F78;
    case 0x8016F7Au: goto L_8016F7A;
    case 0x8016F7Cu: goto L_8016F7C;
    case 0x8016F7Eu: goto L_8016F7E;
    case 0x8016F80u: goto L_8016F80;
    case 0x8016F82u: goto L_8016F82;
    case 0x8016F84u: goto L_8016F84;
    default: goto bad;
    }
L_8016F6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8016F6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8016F70: cyc -= 2; r0 = 0x2002A40u;
L_8016F72: cyc -= 2; ADDS(r0, r0, 0xBAu);
L_8016F74: cyc -= 2; r0 = rd8(r0 + 0);
L_8016F76: cyc -= 2; CMP(r0, 0x0u);
L_8016F78: cyc -= 2; if (fz) { pc = 0x8016F90u; goto out; }
L_8016F7A: cyc -= 2; r0 = 0x3003F80u;
L_8016F7C: cyc -= 2; r1 = ldr32(r0 + 48);
L_8016F7E: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8016F80: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
L_8016F82: cyc -= 2; r1 |= r2; NZ(r1);
L_8016F84: cyc -= 2; { pc = 0x8016F98u; goto out; }
    pc = 0x8016F86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_75(void)
{
    REGS();
    switch (pc) {
    case 0x8016F90u: goto L_8016F90;
    case 0x8016F92u: goto L_8016F92;
    case 0x8016F94u: goto L_8016F94;
    case 0x8016F96u: goto L_8016F96;
    case 0x8016F98u: goto L_8016F98;
    case 0x8016F9Au: goto L_8016F9A;
    case 0x8016F9Cu: goto L_8016F9C;
    case 0x8016F9Eu: goto L_8016F9E;
    case 0x8016FA0u: goto L_8016FA0;
    case 0x8016FA2u: goto L_8016FA2;
    case 0x8016FA4u: goto L_8016FA4;
    case 0x8016FA6u: goto L_8016FA6;
    case 0x8016FA8u: goto L_8016FA8;
    case 0x8016FAAu: goto L_8016FAA;
    case 0x8016FACu: goto L_8016FAC;
    case 0x8016FAEu: goto L_8016FAE;
    case 0x8016FB0u: goto L_8016FB0;
    case 0x8016FB2u: goto L_8016FB2;
    case 0x8016FB4u: goto L_8016FB4;
    case 0x8016FB6u: goto L_8016FB6;
    case 0x8016FB8u: goto L_8016FB8;
    case 0x8016FBAu: goto L_8016FBA;
    case 0x8016FBCu: goto L_8016FBC;
    case 0x8016FBEu: goto L_8016FBE;
    case 0x8016FC0u: goto L_8016FC0;
    case 0x8016FC2u: goto L_8016FC2;
    case 0x8016FC4u: goto L_8016FC4;
    case 0x8016FC6u: goto L_8016FC6;
    case 0x8016FC8u: goto L_8016FC8;
    case 0x8016FCAu: goto L_8016FCA;
    case 0x8016FCCu: goto L_8016FCC;
    case 0x8016FCEu: goto L_8016FCE;
    case 0x8016FD0u: goto L_8016FD0;
    case 0x8016FD2u: goto L_8016FD2;
    case 0x8016FD4u: goto L_8016FD4;
    case 0x8016FD6u: goto L_8016FD6;
    case 0x8016FD8u: goto L_8016FD8;
    default: goto bad;
    }
L_8016F90: cyc -= 2; r0 = 0x3003F80u;
L_8016F92: cyc -= 2; r1 = ldr32(r0 + 48);
L_8016F94: cyc -= 2; r2 = 0xFFFFBFFFu;
L_8016F96: cyc -= 2; r1 &= r2; NZ(r1);
L_8016F98: cyc -= 2; w32(r0 + 48, r1);
L_8016F9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8016F9C: cyc -= 2; r14 = 0x805CFA0u;
L_8016F9E: cyc -= 2; { u32 t = r14 + 3736; r14 = 0x8016FA1u; pc = t & ~1u; goto out; }
L_8016FA0: cyc -= 2; CMP(r0, 0x0u);
L_8016FA2: cyc -= 2; if (!fz) { pc = 0x8017020u; goto out; }
L_8016FA4: cyc -= 2; r5 = 0x3003F80u;
L_8016FA6: cyc -= 2; r0 = ldr32(r5 + 48);
L_8016FA8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8016FAA: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
L_8016FAC: cyc -= 2; r0 &= r1; NZ(r0);
L_8016FAE: cyc -= 2; CMP(r0, 0x0u);
L_8016FB0: cyc -= 2; if (fz) { pc = 0x8016FF8u; goto out; }
L_8016FB2: cyc -= 2; r14 = 0x8076FB6u;
L_8016FB4: cyc -= 2; { u32 t = r14 + 1430; r14 = 0x8016FB7u; pc = t & ~1u; goto out; }
L_8016FB6: cyc -= 2; r1 = ldr32(r5 + 48);
L_8016FB8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8016FBA: cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
L_8016FBC: cyc -= 2; r0 &= r1; NZ(r0);
L_8016FBE: cyc -= 2; CMP(r0, 0x0u);
L_8016FC0: cyc -= 2; if (fz) { pc = 0x8016FE8u; goto out; }
L_8016FC2: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8016FC4: cyc -= 2; w8(r5 + 12, r0);
L_8016FC6: cyc -= 2; r0 = 0xFFF7FFFFu;
L_8016FC8: cyc -= 2; r1 &= r0; NZ(r1);
L_8016FCA: cyc -= 2; w32(r5 + 48, r1);
L_8016FCC: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8016FCE: cyc -= 2; w8(r5 + 15, r0);
L_8016FD0: cyc -= 2; r1 = rd8(r4 + 16);
L_8016FD2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8016FD4: cyc -= 2; r0 |= r1; NZ(r0);
L_8016FD6: cyc -= 2; w8(r4 + 16, r0);
L_8016FD8: cyc -= 2; { pc = 0x8016FF8u; goto out; }
    pc = 0x8016FDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_76(void)
{
    REGS();
    switch (pc) {
    case 0x8016FE8u: goto L_8016FE8;
    case 0x8016FEAu: goto L_8016FEA;
    case 0x8016FECu: goto L_8016FEC;
    case 0x8016FEEu: goto L_8016FEE;
    case 0x8016FF0u: goto L_8016FF0;
    case 0x8016FF2u: goto L_8016FF2;
    case 0x8016FF4u: goto L_8016FF4;
    case 0x8016FF6u: goto L_8016FF6;
    case 0x8016FF8u: goto L_8016FF8;
    case 0x8016FFAu: goto L_8016FFA;
    case 0x8016FFCu: goto L_8016FFC;
    case 0x8016FFEu: goto L_8016FFE;
    case 0x8017000u: goto L_8017000;
    case 0x8017002u: goto L_8017002;
    case 0x8017004u: goto L_8017004;
    case 0x8017006u: goto L_8017006;
    case 0x8017008u: goto L_8017008;
    case 0x801700Au: goto L_801700A;
    case 0x801700Cu: goto L_801700C;
    case 0x801700Eu: goto L_801700E;
    case 0x8017010u: goto L_8017010;
    case 0x8017012u: goto L_8017012;
    case 0x8017014u: goto L_8017014;
    case 0x8017016u: goto L_8017016;
    case 0x8017018u: goto L_8017018;
    case 0x801701Au: goto L_801701A;
    case 0x801701Cu: goto L_801701C;
    case 0x801701Eu: goto L_801701E;
    case 0x8017020u: goto L_8017020;
    case 0x8017022u: goto L_8017022;
    case 0x8017024u: goto L_8017024;
    case 0x8017026u: goto L_8017026;
    case 0x8017028u: goto L_8017028;
    case 0x801702Au: goto L_801702A;
    case 0x801702Cu: goto L_801702C;
    case 0x801702Eu: goto L_801702E;
    case 0x8017030u: goto L_8017030;
    case 0x8017032u: goto L_8017032;
    case 0x8017034u: goto L_8017034;
    default: goto bad;
    }
L_8016FE8: cyc -= 2; r1 = rd8(r4 + 16);
L_8016FEA: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8016FEC: cyc -= 2; r0 &= r1; NZ(r0);
L_8016FEE: cyc -= 2; w8(r4 + 16, r0);
L_8016FF0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8016FF2: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8016FF4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8016FF6: cyc -= 2; w8(r1 + 0, r0);
L_8016FF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8016FFA: cyc -= 2; r14 = 0x8016FFEu;
L_8016FFC: cyc -= 2; { u32 t = r14 + 58; r14 = 0x8016FFFu; pc = t & ~1u; goto out; }
L_8016FFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017000: cyc -= 2; r14 = 0x8070004u;
L_8017002: cyc -= 2; { u32 t = r14 + 188; r14 = 0x8017005u; pc = t & ~1u; goto out; }
L_8017004: cyc -= 2; r0 = ldr32(r4 + 52);
L_8017006: cyc -= 2; CMP(r0, 0x0u);
L_8017008: cyc -= 2; if (!fz) goto L_801701C;
L_801700A: cyc -= 2; r0 = rd8(r4 + 12);
L_801700C: cyc -= 2; CMP(r0, 0x1u);
L_801700E: cyc -= 2; if (fz) goto L_8017014;
L_8017010: cyc -= 2; CMP(r0, 0x9u);
L_8017012: cyc -= 2; if (!fz) goto L_801701C;
L_8017014: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017016: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8017018: cyc -= 2; r14 = 0x800801Cu;
L_801701A: cyc -= 2; { u32 t = r14 + 2060; r14 = 0x801701Du; pc = t & ~1u; goto out; }
L_801701C: cyc -= 2; r14 = 0x8017020u;
L_801701E: cyc -= 2; { u32 t = r14 + 520; r14 = 0x8017021u; pc = t & ~1u; goto out; }
L_8017020: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017022: cyc -= 2; r14 = 0x8078026u;
L_8017024: cyc -= 2; { u32 t = r14 + 2486; r14 = 0x8017027u; pc = t & ~1u; goto out; }
L_8017026: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017028: cyc -= 2; r14 = 0x800402Cu;
L_801702A: cyc -= 2; { u32 t = r14 + 184; r14 = 0x801702Du; pc = t & ~1u; goto out; }
L_801702C: cyc -= 2; r14 = 0x8079030u;
L_801702E: cyc -= 2; { u32 t = r14 + 2636; r14 = 0x8017031u; pc = t & ~1u; goto out; }
L_8017030: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8017032: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8017034: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017036u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_77(void)
{
    REGS();
    switch (pc) {
    case 0x8017038u: goto L_8017038;
    case 0x801703Au: goto L_801703A;
    case 0x801703Cu: goto L_801703C;
    case 0x801703Eu: goto L_801703E;
    case 0x8017040u: goto L_8017040;
    case 0x8017042u: goto L_8017042;
    case 0x8017044u: goto L_8017044;
    case 0x8017046u: goto L_8017046;
    case 0x8017048u: goto L_8017048;
    case 0x801704Au: goto L_801704A;
    case 0x801704Cu: goto L_801704C;
    case 0x801704Eu: goto L_801704E;
    case 0x8017050u: goto L_8017050;
    case 0x8017052u: goto L_8017052;
    case 0x8017054u: goto L_8017054;
    case 0x8017056u: goto L_8017056;
    case 0x8017058u: goto L_8017058;
    case 0x801705Au: goto L_801705A;
    case 0x801705Cu: goto L_801705C;
    case 0x801705Eu: goto L_801705E;
    case 0x8017060u: goto L_8017060;
    case 0x8017062u: goto L_8017062;
    case 0x8017064u: goto L_8017064;
    case 0x8017066u: goto L_8017066;
    case 0x8017068u: goto L_8017068;
    case 0x801706Au: goto L_801706A;
    case 0x801706Cu: goto L_801706C;
    case 0x801706Eu: goto L_801706E;
    case 0x8017070u: goto L_8017070;
    case 0x8017072u: goto L_8017072;
    case 0x8017074u: goto L_8017074;
    case 0x8017076u: goto L_8017076;
    case 0x8017078u: goto L_8017078;
    case 0x801707Au: goto L_801707A;
    case 0x801707Cu: goto L_801707C;
    case 0x801707Eu: goto L_801707E;
    case 0x8017080u: goto L_8017080;
    case 0x8017082u: goto L_8017082;
    case 0x8017084u: goto L_8017084;
    case 0x8017086u: goto L_8017086;
    case 0x8017088u: goto L_8017088;
    case 0x801708Au: goto L_801708A;
    case 0x801708Cu: goto L_801708C;
    case 0x801708Eu: goto L_801708E;
    case 0x8017090u: goto L_8017090;
    case 0x8017092u: goto L_8017092;
    case 0x8017094u: goto L_8017094;
    case 0x8017096u: goto L_8017096;
    case 0x8017098u: goto L_8017098;
    case 0x801709Au: goto L_801709A;
    case 0x801709Cu: goto L_801709C;
    case 0x801709Eu: goto L_801709E;
    case 0x80170A0u: goto L_80170A0;
    case 0x80170A2u: goto L_80170A2;
    case 0x80170A4u: goto L_80170A4;
    case 0x80170A6u: goto L_80170A6;
    case 0x80170A8u: goto L_80170A8;
    case 0x80170AAu: goto L_80170AA;
    case 0x80170ACu: goto L_80170AC;
    case 0x80170AEu: goto L_80170AE;
    case 0x80170B0u: goto L_80170B0;
    case 0x80170B2u: goto L_80170B2;
    case 0x80170B4u: goto L_80170B4;
    case 0x80170B6u: goto L_80170B6;
    case 0x80170B8u: goto L_80170B8;
    case 0x80170BAu: goto L_80170BA;
    case 0x80170BCu: goto L_80170BC;
    case 0x80170BEu: goto L_80170BE;
    case 0x80170C0u: goto L_80170C0;
    case 0x80170C2u: goto L_80170C2;
    case 0x80170C4u: goto L_80170C4;
    case 0x80170C6u: goto L_80170C6;
    case 0x80170C8u: goto L_80170C8;
    case 0x80170CAu: goto L_80170CA;
    case 0x80170CCu: goto L_80170CC;
    case 0x80170CEu: goto L_80170CE;
    case 0x80170D0u: goto L_80170D0;
    case 0x80170D2u: goto L_80170D2;
    case 0x80170D4u: goto L_80170D4;
    case 0x80170D6u: goto L_80170D6;
    case 0x80170D8u: goto L_80170D8;
    case 0x80170DAu: goto L_80170DA;
    case 0x80170DCu: goto L_80170DC;
    case 0x80170DEu: goto L_80170DE;
    case 0x80170E0u: goto L_80170E0;
    case 0x80170E2u: goto L_80170E2;
    default: goto bad;
    }
L_8017038: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801703A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801703C: cyc -= 2; r0 = 0x200AF00u;
L_801703E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8017040: cyc -= 2; ADDS(r2, r2, 0x2Fu);
L_8017042: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8017044: cyc -= 2; w8(r2 + 0, r1);
L_8017046: cyc -= 2; SUBS(r2, r2, 0x2u);
L_8017048: cyc -= 2; w8(r2 + 0, r1);
L_801704A: cyc -= 2; ADDS(r0, r0, 0x2Eu);
L_801704C: cyc -= 2; w8(r0 + 0, r1);
L_801704E: cyc -= 2; r2 = 0x3001160u;
L_8017050: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8017052: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8017054: cyc -= 2; r1 = rd8(r0 + 0);
L_8017056: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8017058: cyc -= 2; r0 &= r1; NZ(r0);
L_801705A: cyc -= 2; CMP(r0, 0x0u);
L_801705C: cyc -= 2; if (fz) goto L_8017072;
L_801705E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8017060: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8017062: cyc -= 2; r0 = rd8(r0 + 0);
L_8017064: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8017066: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8017068: cyc -= 2; CMP(r0, 0x0u);
L_801706A: cyc -= 2; if (fz || fn != fv) goto L_8017072;
L_801706C: cyc -= 2; r0 = 0x86u; NZ(r0);
L_801706E: cyc -= 2; r14 = 0x80A2072u;
L_8017070: cyc -= 2; { u32 t = r14 + 2574; r14 = 0x8017073u; pc = t & ~1u; goto out; }
L_8017072: cyc -= 2; r4 = 0x3003F80u;
L_8017074: cyc -= 2; r0 = ldr32(r4 + 48);
L_8017076: cyc -= 2; r1 = 0xFDFFFDFFu;
L_8017078: cyc -= 2; r0 &= r1; NZ(r0);
L_801707A: cyc -= 2; w32(r4 + 48, r0);
L_801707C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801707E: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8017080: cyc -= 2; r0 &= r1; NZ(r0);
L_8017082: cyc -= 2; CMP(r0, 0x0u);
L_8017084: cyc -= 2; if (fz) goto L_801708A;
L_8017086: cyc -= 2; r14 = 0x807708Au;
L_8017088: cyc -= 2; { u32 t = r14 + 1230; r14 = 0x801708Bu; pc = t & ~1u; goto out; }
L_801708A: cyc -= 2; r0 = ldr32(r4 + 48);
L_801708C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801708E: cyc -= 2; { u32 v = r1; fc = (v >> 17) & 1; r1 = v << 15; NZ(r1); }
L_8017090: cyc -= 2; r0 &= r1; NZ(r0);
L_8017092: cyc -= 2; CMP(r0, 0x0u);
L_8017094: cyc -= 2; if (fz) goto L_80170A4;
L_8017096: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017098: cyc -= 2; ADDS(r0, r0, 0xA0u);
L_801709A: cyc -= 2; r0 = rd8(r0 + 0);
L_801709C: cyc -= 2; CMP(r0, 0x0u);
L_801709E: cyc -= 2; if (!fz) goto L_80170A4;
L_80170A0: cyc -= 2; r14 = 0x80790A4u;
L_80170A2: cyc -= 2; { u32 t = r14 + 2704; r14 = 0x80170A5u; pc = t & ~1u; goto out; }
L_80170A4: cyc -= 2; r14 = 0x80790A8u;
L_80170A6: cyc -= 2; { u32 t = r14 + 1192; r14 = 0x80170A9u; pc = t & ~1u; goto out; }
L_80170A8: cyc -= 2; CMP(r0, 0x0u);
L_80170AA: cyc -= 2; if (!fz) goto L_80170B2;
L_80170AC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80170AE: cyc -= 2; r14 = 0x80790B2u;
L_80170B0: cyc -= 2; { u32 t = r14 + 130; r14 = 0x80170B3u; pc = t & ~1u; goto out; }
L_80170B2: cyc -= 2; r0 = 0x3003DF0u;
L_80170B4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80170B6: cyc -= 2; w8(r0 + 0, r4);
L_80170B8: cyc -= 2; r2 = 0x3003F80u;
L_80170BA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80170BC: cyc -= 2; ADDS(r1, r1, 0x27u);
L_80170BE: cyc -= 2; r0 = rd8(r1 + 0);
L_80170C0: cyc -= 2; CMP(r0, 0x0u);
L_80170C2: cyc -= 2; if (fz) goto L_80170C8;
L_80170C4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80170C6: cyc -= 2; w8(r1 + 0, r0);
L_80170C8: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80170CA: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_80170CC: cyc -= 2; r0 = rd8(r1 + 0);
L_80170CE: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80170D0: cyc -= 2; ADDS(r3, r3, 0xA9u);
L_80170D2: cyc -= 2; w8(r3 + 0, r0);
L_80170D4: cyc -= 2; w8(r1 + 0, r4);
L_80170D6: cyc -= 2; SUBS(r1, r1, 0x1Eu);
L_80170D8: cyc -= 2; r0 = rd8(r1 + 0);
L_80170DA: cyc -= 2; CMP(r0, 0x0u);
L_80170DC: cyc -= 2; if (fz) { pc = 0x80170F8u; goto out; }
L_80170DE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80170E0: cyc -= 2; w8(r1 + 0, r0);
L_80170E2: cyc -= 2; { pc = 0x8017222u; goto out; }
    pc = 0x80170E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_78(void)
{
    REGS();
    switch (pc) {
    case 0x80170F8u: goto L_80170F8;
    case 0x80170FAu: goto L_80170FA;
    case 0x80170FCu: goto L_80170FC;
    case 0x80170FEu: goto L_80170FE;
    case 0x8017100u: goto L_8017100;
    case 0x8017102u: goto L_8017102;
    case 0x8017104u: goto L_8017104;
    case 0x8017106u: goto L_8017106;
    case 0x8017108u: goto L_8017108;
    case 0x801710Au: goto L_801710A;
    case 0x801710Cu: goto L_801710C;
    case 0x801710Eu: goto L_801710E;
    case 0x8017110u: goto L_8017110;
    case 0x8017112u: goto L_8017112;
    case 0x8017114u: goto L_8017114;
    case 0x8017116u: goto L_8017116;
    case 0x8017118u: goto L_8017118;
    case 0x801711Au: goto L_801711A;
    case 0x801711Cu: goto L_801711C;
    case 0x801711Eu: goto L_801711E;
    case 0x8017120u: goto L_8017120;
    case 0x8017122u: goto L_8017122;
    case 0x8017124u: goto L_8017124;
    case 0x8017126u: goto L_8017126;
    case 0x8017128u: goto L_8017128;
    case 0x801712Au: goto L_801712A;
    case 0x801712Cu: goto L_801712C;
    case 0x801712Eu: goto L_801712E;
    case 0x8017130u: goto L_8017130;
    case 0x8017132u: goto L_8017132;
    case 0x8017134u: goto L_8017134;
    case 0x8017136u: goto L_8017136;
    case 0x8017138u: goto L_8017138;
    case 0x801713Au: goto L_801713A;
    case 0x801713Cu: goto L_801713C;
    case 0x801713Eu: goto L_801713E;
    case 0x8017140u: goto L_8017140;
    case 0x8017142u: goto L_8017142;
    case 0x8017144u: goto L_8017144;
    case 0x8017146u: goto L_8017146;
    case 0x8017148u: goto L_8017148;
    case 0x801714Au: goto L_801714A;
    case 0x801714Cu: goto L_801714C;
    case 0x801714Eu: goto L_801714E;
    case 0x8017150u: goto L_8017150;
    case 0x8017152u: goto L_8017152;
    case 0x8017154u: goto L_8017154;
    case 0x8017156u: goto L_8017156;
    case 0x8017158u: goto L_8017158;
    case 0x801715Au: goto L_801715A;
    case 0x801715Cu: goto L_801715C;
    case 0x801715Eu: goto L_801715E;
    default: goto bad;
    }
L_80170F8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80170FA: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_80170FC: cyc -= 2; r0 = rd8(r0 + 0);
L_80170FE: cyc -= 2; CMP(r0, 0x0u);
L_8017100: cyc -= 2; if (fz) goto L_8017104;
L_8017102: cyc -= 2; { pc = 0x8017222u; goto out; }
L_8017104: cyc -= 2; r0 = 0x2000050u;
L_8017106: cyc -= 2; r1 = rd8(r0 + 0);
L_8017108: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_801710A: cyc -= 2; r0 &= r1; NZ(r0);
L_801710C: cyc -= 2; CMP(r0, 0x0u);
L_801710E: cyc -= 2; if (fz) goto L_8017112;
L_8017110: cyc -= 2; { pc = 0x8017222u; goto out; }
L_8017112: cyc -= 2; r0 = 0x200AF00u;
L_8017114: cyc -= 2; r0 = rd8(r0 + 1);
L_8017116: cyc -= 2; CMP(r0, 0x0u);
L_8017118: cyc -= 2; if (!fz) goto L_801714E;
L_801711A: cyc -= 2; r0 = 0x30010A0u;
L_801711C: cyc -= 2; r0 = ldr32(r0 + 0);
L_801711E: cyc -= 2; r1 = 0x5Au; NZ(r1);
L_8017120: cyc -= 2; r14 = 0x8000124u;
L_8017122: cyc -= 2; { u32 t = r14 + 3596; r14 = 0x8017125u; pc = t & ~1u; goto out; }
L_8017124: cyc -= 2; CMP(r0, 0x0u);
L_8017126: cyc -= 2; if (!fz) goto L_801714E;
L_8017128: cyc -= 2; r2 = 0x2002A40u;
L_801712A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801712C: cyc -= 2; ADDS(r0, r0, 0xABu);
L_801712E: cyc -= 2; r0 = rd8(r0 + 0);
L_8017130: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_8017132: cyc -= 2; CMP(r1, 0x18u);
L_8017134: cyc -= 2; if (!fc || fz) goto L_8017138;
L_8017136: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8017138: cyc -= 2; CMP(r1, 0x7u);
L_801713A: cyc -= 2; if (fc && !fz) goto L_801713E;
L_801713C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_801713E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8017140: cyc -= 2; ADDS(r0, r0, 0xAAu);
L_8017142: cyc -= 2; r0 = rd8(r0 + 0);
L_8017144: cyc -= 2; CMP(r0, r1);
L_8017146: cyc -= 2; if (fc && !fz) goto L_801714E;
L_8017148: cyc -= 2; r0 = 0x11Fu;
L_801714A: cyc -= 2; r14 = 0x800414Eu;
L_801714C: cyc -= 2; { u32 t = r14 + 978; r14 = 0x801714Fu; pc = t & ~1u; goto out; }
L_801714E: cyc -= 2; r0 = 0x2002A40u;
L_8017150: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8017152: cyc -= 2; ADDS(r2, r2, 0xB2u);
L_8017154: cyc -= 2; r1 = rd8(r2 + 0);
L_8017156: cyc -= 2; CMP(r1, 0x0u);
L_8017158: cyc -= 2; if (!fz) { pc = 0x8017174u; goto out; }
L_801715A: cyc -= 2; ADDS(r0, r0, 0xC4u);
L_801715C: cyc -= 2; w16(r0 + 0, r1);
L_801715E: cyc -= 2; { pc = 0x8017192u; goto out; }
    pc = 0x8017160u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_79(void)
{
    REGS();
    switch (pc) {
    case 0x8017174u: goto L_8017174;
    case 0x8017176u: goto L_8017176;
    case 0x8017178u: goto L_8017178;
    case 0x801717Au: goto L_801717A;
    case 0x801717Cu: goto L_801717C;
    case 0x801717Eu: goto L_801717E;
    case 0x8017180u: goto L_8017180;
    case 0x8017182u: goto L_8017182;
    case 0x8017184u: goto L_8017184;
    case 0x8017186u: goto L_8017186;
    case 0x8017188u: goto L_8017188;
    case 0x801718Au: goto L_801718A;
    case 0x801718Cu: goto L_801718C;
    case 0x801718Eu: goto L_801718E;
    case 0x8017190u: goto L_8017190;
    case 0x8017192u: goto L_8017192;
    case 0x8017194u: goto L_8017194;
    case 0x8017196u: goto L_8017196;
    case 0x8017198u: goto L_8017198;
    case 0x801719Au: goto L_801719A;
    case 0x801719Cu: goto L_801719C;
    case 0x801719Eu: goto L_801719E;
    case 0x80171A0u: goto L_80171A0;
    case 0x80171A2u: goto L_80171A2;
    default: goto bad;
    }
L_8017174: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8017176: cyc -= 2; ADDS(r1, r1, 0xC4u);
L_8017178: cyc -= 2; r0 = ldr16(r1 + 0);
L_801717A: cyc -= 2; CMP(r0, 0x0u);
L_801717C: cyc -= 2; if (fz) goto L_8017188;
L_801717E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8017180: cyc -= 2; w16(r1 + 0, r0);
L_8017182: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8017184: cyc -= 2; CMP(r0, 0x0u);
L_8017186: cyc -= 2; if (!fz) goto L_8017192;
L_8017188: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801718A: cyc -= 2; w8(r2 + 0, r0);
L_801718C: cyc -= 2; r0 = 0x1B3u;
L_801718E: cyc -= 2; r14 = 0x80A2192u;
L_8017190: cyc -= 2; { u32 t = r14 + 2286; r14 = 0x8017193u; pc = t & ~1u; goto out; }
L_8017192: cyc -= 2; r0 = 0x2002A40u;
L_8017194: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8017196: cyc -= 2; ADDS(r3, r3, 0xB3u);
L_8017198: cyc -= 2; r1 = rd8(r3 + 0);
L_801719A: cyc -= 2; CMP(r1, 0x0u);
L_801719C: cyc -= 2; if (!fz) { pc = 0x80171ACu; goto out; }
L_801719E: cyc -= 2; ADDS(r0, r0, 0xC6u);
L_80171A0: cyc -= 2; w16(r0 + 0, r1);
L_80171A2: cyc -= 2; { pc = 0x80171DCu; goto out; }
    pc = 0x80171A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_80(void)
{
    REGS();
    switch (pc) {
    case 0x80171ACu: goto L_80171AC;
    case 0x80171AEu: goto L_80171AE;
    case 0x80171B0u: goto L_80171B0;
    case 0x80171B2u: goto L_80171B2;
    case 0x80171B4u: goto L_80171B4;
    case 0x80171B6u: goto L_80171B6;
    case 0x80171B8u: goto L_80171B8;
    case 0x80171BAu: goto L_80171BA;
    case 0x80171BCu: goto L_80171BC;
    case 0x80171BEu: goto L_80171BE;
    case 0x80171C0u: goto L_80171C0;
    case 0x80171C2u: goto L_80171C2;
    case 0x80171C4u: goto L_80171C4;
    case 0x80171C6u: goto L_80171C6;
    case 0x80171C8u: goto L_80171C8;
    case 0x80171CAu: goto L_80171CA;
    case 0x80171CCu: goto L_80171CC;
    case 0x80171CEu: goto L_80171CE;
    case 0x80171D0u: goto L_80171D0;
    case 0x80171D2u: goto L_80171D2;
    case 0x80171D4u: goto L_80171D4;
    case 0x80171D6u: goto L_80171D6;
    case 0x80171D8u: goto L_80171D8;
    case 0x80171DAu: goto L_80171DA;
    case 0x80171DCu: goto L_80171DC;
    case 0x80171DEu: goto L_80171DE;
    case 0x80171E0u: goto L_80171E0;
    case 0x80171E2u: goto L_80171E2;
    case 0x80171E4u: goto L_80171E4;
    case 0x80171E6u: goto L_80171E6;
    case 0x80171E8u: goto L_80171E8;
    case 0x80171EAu: goto L_80171EA;
    case 0x80171ECu: goto L_80171EC;
    default: goto bad;
    }
L_80171AC: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80171AE: cyc -= 2; ADDS(r2, r2, 0xC6u);
L_80171B0: cyc -= 2; r0 = ldr16(r2 + 0);
L_80171B2: cyc -= 2; CMP(r0, 0x0u);
L_80171B4: cyc -= 2; if (fz) goto L_80171C0;
L_80171B6: cyc -= 2; SUBS(r1, r0, 0x1u);
L_80171B8: cyc -= 2; w16(r2 + 0, r1);
L_80171BA: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80171BC: cyc -= 2; CMP(r0, 0x0u);
L_80171BE: cyc -= 2; if (!fz) goto L_80171CE;
L_80171C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80171C2: cyc -= 2; w8(r3 + 0, r0);
L_80171C4: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80171C6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80171C8: cyc -= 2; r14 = 0x80A21CCu;
L_80171CA: cyc -= 2; { u32 t = r14 + 2228; r14 = 0x80171CDu; pc = t & ~1u; goto out; }
L_80171CC: cyc -= 2; goto L_80171DC;
L_80171CE: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80171D0: cyc -= 2; r1 &= r0; NZ(r1);
L_80171D2: cyc -= 2; CMP(r1, 0x0u);
L_80171D4: cyc -= 2; if (!fz) goto L_80171DC;
L_80171D6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80171D8: cyc -= 2; r14 = 0x80A21DCu;
L_80171DA: cyc -= 2; { u32 t = r14 + 448; r14 = 0x80171DDu; pc = t & ~1u; goto out; }
L_80171DC: cyc -= 2; r0 = 0x2002A40u;
L_80171DE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80171E0: cyc -= 2; ADDS(r3, r3, 0xBAu);
L_80171E2: cyc -= 2; r1 = rd8(r3 + 0);
L_80171E4: cyc -= 2; CMP(r1, 0x0u);
L_80171E6: cyc -= 2; if (!fz) { pc = 0x80171F4u; goto out; }
L_80171E8: cyc -= 2; ADDS(r0, r0, 0xC8u);
L_80171EA: cyc -= 2; w16(r0 + 0, r1);
L_80171EC: cyc -= 2; { pc = 0x8017222u; goto out; }
    pc = 0x80171EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_81(void)
{
    REGS();
    switch (pc) {
    case 0x80171F4u: goto L_80171F4;
    case 0x80171F6u: goto L_80171F6;
    case 0x80171F8u: goto L_80171F8;
    case 0x80171FAu: goto L_80171FA;
    case 0x80171FCu: goto L_80171FC;
    case 0x80171FEu: goto L_80171FE;
    case 0x8017200u: goto L_8017200;
    case 0x8017202u: goto L_8017202;
    case 0x8017204u: goto L_8017204;
    case 0x8017206u: goto L_8017206;
    case 0x8017208u: goto L_8017208;
    case 0x801720Au: goto L_801720A;
    case 0x801720Cu: goto L_801720C;
    case 0x801720Eu: goto L_801720E;
    case 0x8017210u: goto L_8017210;
    case 0x8017212u: goto L_8017212;
    case 0x8017214u: goto L_8017214;
    case 0x8017216u: goto L_8017216;
    case 0x8017218u: goto L_8017218;
    case 0x801721Au: goto L_801721A;
    case 0x801721Cu: goto L_801721C;
    case 0x801721Eu: goto L_801721E;
    case 0x8017220u: goto L_8017220;
    case 0x8017222u: goto L_8017222;
    case 0x8017224u: goto L_8017224;
    case 0x8017226u: goto L_8017226;
    default: goto bad;
    }
L_80171F4: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80171F6: cyc -= 2; ADDS(r2, r2, 0xC8u);
L_80171F8: cyc -= 2; r0 = ldr16(r2 + 0);
L_80171FA: cyc -= 2; CMP(r0, 0x0u);
L_80171FC: cyc -= 2; if (fz) goto L_8017208;
L_80171FE: cyc -= 2; SUBS(r1, r0, 0x1u);
L_8017200: cyc -= 2; w16(r2 + 0, r1);
L_8017202: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8017204: cyc -= 2; CMP(r0, 0x0u);
L_8017206: cyc -= 2; if (!fz) goto L_801720E;
L_8017208: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801720A: cyc -= 2; w8(r3 + 0, r0);
L_801720C: cyc -= 2; goto L_8017222;
L_801720E: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8017210: cyc -= 2; r1 &= r0; NZ(r1);
L_8017212: cyc -= 2; CMP(r1, 0x0u);
L_8017214: cyc -= 2; if (!fz) goto L_8017222;
L_8017216: cyc -= 2; r1 = rd8(r3 + 0);
L_8017218: cyc -= 2; ADDS(r1, r1, 0x55u);
L_801721A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801721C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801721E: cyc -= 2; r14 = 0x80A1222u;
L_8017220: cyc -= 2; { u32 t = r14 + 4006; r14 = 0x8017223u; pc = t & ~1u; goto out; }
L_8017222: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8017224: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8017226: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017228u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_82(void)
{
    REGS();
    switch (pc) {
    case 0x8017228u: goto L_8017228;
    case 0x801722Au: goto L_801722A;
    case 0x801722Cu: goto L_801722C;
    case 0x801722Eu: goto L_801722E;
    case 0x8017230u: goto L_8017230;
    case 0x8017232u: goto L_8017232;
    case 0x8017234u: goto L_8017234;
    case 0x8017236u: goto L_8017236;
    case 0x8017238u: goto L_8017238;
    case 0x801723Au: goto L_801723A;
    case 0x801723Cu: goto L_801723C;
    case 0x801723Eu: goto L_801723E;
    case 0x8017240u: goto L_8017240;
    case 0x8017242u: goto L_8017242;
    case 0x8017244u: goto L_8017244;
    case 0x8017246u: goto L_8017246;
    case 0x8017248u: goto L_8017248;
    case 0x801724Au: goto L_801724A;
    case 0x801724Cu: goto L_801724C;
    case 0x801724Eu: goto L_801724E;
    case 0x8017250u: goto L_8017250;
    case 0x8017252u: goto L_8017252;
    case 0x8017254u: goto L_8017254;
    case 0x8017256u: goto L_8017256;
    case 0x8017258u: goto L_8017258;
    case 0x801725Au: goto L_801725A;
    case 0x801725Cu: goto L_801725C;
    case 0x801725Eu: goto L_801725E;
    case 0x8017260u: goto L_8017260;
    case 0x8017262u: goto L_8017262;
    case 0x8017264u: goto L_8017264;
    case 0x8017266u: goto L_8017266;
    case 0x8017268u: goto L_8017268;
    case 0x801726Au: goto L_801726A;
    case 0x801726Cu: goto L_801726C;
    case 0x801726Eu: goto L_801726E;
    case 0x8017270u: goto L_8017270;
    case 0x8017272u: goto L_8017272;
    case 0x8017274u: goto L_8017274;
    case 0x8017276u: goto L_8017276;
    case 0x8017278u: goto L_8017278;
    case 0x801727Au: goto L_801727A;
    case 0x801727Cu: goto L_801727C;
    case 0x801727Eu: goto L_801727E;
    case 0x8017280u: goto L_8017280;
    case 0x8017282u: goto L_8017282;
    case 0x8017284u: goto L_8017284;
    case 0x8017286u: goto L_8017286;
    case 0x8017288u: goto L_8017288;
    case 0x801728Au: goto L_801728A;
    case 0x801728Cu: goto L_801728C;
    case 0x801728Eu: goto L_801728E;
    case 0x8017290u: goto L_8017290;
    case 0x8017292u: goto L_8017292;
    case 0x8017294u: goto L_8017294;
    case 0x8017296u: goto L_8017296;
    case 0x8017298u: goto L_8017298;
    case 0x801729Au: goto L_801729A;
    case 0x801729Cu: goto L_801729C;
    case 0x801729Eu: goto L_801729E;
    case 0x80172A0u: goto L_80172A0;
    case 0x80172A2u: goto L_80172A2;
    case 0x80172A4u: goto L_80172A4;
    case 0x80172A6u: goto L_80172A6;
    case 0x80172A8u: goto L_80172A8;
    case 0x80172AAu: goto L_80172AA;
    case 0x80172ACu: goto L_80172AC;
    case 0x80172AEu: goto L_80172AE;
    case 0x80172B0u: goto L_80172B0;
    case 0x80172B2u: goto L_80172B2;
    case 0x80172B4u: goto L_80172B4;
    case 0x80172B6u: goto L_80172B6;
    case 0x80172B8u: goto L_80172B8;
    case 0x80172BAu: goto L_80172BA;
    case 0x80172BCu: goto L_80172BC;
    case 0x80172BEu: goto L_80172BE;
    case 0x80172C0u: goto L_80172C0;
    case 0x80172C2u: goto L_80172C2;
    case 0x80172C4u: goto L_80172C4;
    case 0x80172C6u: goto L_80172C6;
    case 0x80172C8u: goto L_80172C8;
    case 0x80172CAu: goto L_80172CA;
    case 0x80172CCu: goto L_80172CC;
    case 0x80172CEu: goto L_80172CE;
    case 0x80172D0u: goto L_80172D0;
    case 0x80172D2u: goto L_80172D2;
    case 0x80172D4u: goto L_80172D4;
    case 0x80172D6u: goto L_80172D6;
    case 0x80172D8u: goto L_80172D8;
    case 0x80172DAu: goto L_80172DA;
    case 0x80172DCu: goto L_80172DC;
    case 0x80172DEu: goto L_80172DE;
    case 0x80172E0u: goto L_80172E0;
    case 0x80172E2u: goto L_80172E2;
    case 0x80172E4u: goto L_80172E4;
    case 0x80172E6u: goto L_80172E6;
    case 0x80172E8u: goto L_80172E8;
    case 0x80172EAu: goto L_80172EA;
    case 0x80172ECu: goto L_80172EC;
    case 0x80172EEu: goto L_80172EE;
    case 0x80172F0u: goto L_80172F0;
    case 0x80172F2u: goto L_80172F2;
    case 0x80172F4u: goto L_80172F4;
    case 0x80172F6u: goto L_80172F6;
    case 0x80172F8u: goto L_80172F8;
    case 0x80172FAu: goto L_80172FA;
    case 0x80172FCu: goto L_80172FC;
    case 0x80172FEu: goto L_80172FE;
    case 0x8017300u: goto L_8017300;
    case 0x8017302u: goto L_8017302;
    case 0x8017304u: goto L_8017304;
    case 0x8017306u: goto L_8017306;
    case 0x8017308u: goto L_8017308;
    case 0x801730Au: goto L_801730A;
    case 0x801730Cu: goto L_801730C;
    case 0x801730Eu: goto L_801730E;
    case 0x8017310u: goto L_8017310;
    case 0x8017312u: goto L_8017312;
    default: goto bad;
    }
L_8017228: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801722A: cyc -= 2; r7 = r8_;
L_801722C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_801722E: cyc -= 2; r4 = 0x3003F80u;
L_8017230: cyc -= 2; r0 = rd8(r4 + 26);
L_8017232: cyc -= 2; CMP(r0, 0x0u);
L_8017234: cyc -= 2; if (fz) goto L_801723A;
L_8017236: cyc -= 2; r14 = 0x807723Au;
L_8017238: cyc -= 2; { u32 t = r14 + 798; r14 = 0x801723Bu; pc = t & ~1u; goto out; }
L_801723A: cyc -= 2; r0 = rd8(r4 + 20);
L_801723C: cyc -= 2; CMP(r0, 0x0u);
L_801723E: cyc -= 2; if (fz) goto L_8017244;
L_8017240: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8017242: cyc -= 2; w8(r4 + 20, r0);
L_8017244: cyc -= 2; r6 = 0x3001160u;
L_8017246: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8017248: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_801724A: cyc -= 2; r0 = ldr16(r1 + 0);
L_801724C: cyc -= 2; CMP(r0, 0x0u);
L_801724E: cyc -= 2; if (fz) goto L_8017254;
L_8017250: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8017252: cyc -= 2; w16(r1 + 0, r0);
L_8017254: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8017256: cyc -= 2; ADDS(r2, r2, 0x41u);
L_8017258: cyc -= 2; r0 = rd8(r2 + 0);
L_801725A: cyc -= 2; r5 = 0x7Fu; NZ(r5);
L_801725C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801725E: cyc -= 2; r1 &= r0; NZ(r1);
L_8017260: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017262: cyc -= 2; r8_ = r0;
L_8017264: cyc -= 2; w8(r2 + 0, r1);
L_8017266: cyc -= 2; r0 = rd8(r6 + 12);
L_8017268: cyc -= 2; CMP(r0, 0x14u);
L_801726A: cyc -= 2; if (fz) goto L_801727C;
L_801726C: cyc -= 2; r0 = ldr32(r4 + 48);
L_801726E: cyc -= 2; r1 = 0xFFFEFFFFu;
L_8017270: cyc -= 2; r1 &= r0; NZ(r1);
L_8017272: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8017274: cyc -= 2; r0 &= r2; NZ(r0);
L_8017276: cyc -= 2; { u32 v = r0; fc = (v >> 17) & 1; r0 = v << 15; NZ(r0); }
L_8017278: cyc -= 2; r1 |= r0; NZ(r1);
L_801727A: cyc -= 2; w32(r4 + 48, r1);
L_801727C: cyc -= 2; r0 = ldr32(r4 + 48);
L_801727E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8017280: cyc -= 2; SUBS(r1, 0u, r1);
L_8017282: cyc -= 2; r0 &= r1; NZ(r0);
L_8017284: cyc -= 2; w32(r4 + 48, r0);
L_8017286: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8017288: cyc -= 2; r14 = 0x800228Cu;
L_801728A: cyc -= 2; { u32 t = r14 + 1788; r14 = 0x801728Du; pc = t & ~1u; goto out; }
L_801728C: cyc -= 2; r0 = ldr32(r4 + 48);
L_801728E: cyc -= 2; r7 = 0x80u; NZ(r7);
L_8017290: cyc -= 2; { u32 v = r7; fc = (v >> 17) & 1; r7 = v << 15; NZ(r7); }
L_8017292: cyc -= 2; r0 &= r7; NZ(r0);
L_8017294: cyc -= 2; CMP(r0, 0x0u);
L_8017296: cyc -= 2; if (fz) goto L_80172A0;
L_8017298: cyc -= 2; r0 = 0x200AF00u;
L_801729A: cyc -= 2; ADDS(r0, r0, 0x2Fu);
L_801729C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801729E: cyc -= 2; w8(r0 + 0, r1);
L_80172A0: cyc -= 2; r14 = 0x80772A4u;
L_80172A2: cyc -= 2; { u32 t = r14 + 2312; r14 = 0x80172A5u; pc = t & ~1u; goto out; }
L_80172A4: cyc -= 2; r1 = rd8(r4 + 7);
L_80172A6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80172A8: cyc -= 2; r0 &= r1; NZ(r0);
L_80172AA: cyc -= 2; w8(r4 + 7, r0);
L_80172AC: cyc -= 2; r1 = rd8(r4 + 10);
L_80172AE: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80172B0: cyc -= 2; r0 &= r1; NZ(r0);
L_80172B2: cyc -= 2; w8(r4 + 10, r0);
L_80172B4: cyc -= 2; r1 = rd8(r4 + 11);
L_80172B6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80172B8: cyc -= 2; r0 &= r1; NZ(r0);
L_80172BA: cyc -= 2; w8(r4 + 11, r0);
L_80172BC: cyc -= 2; r1 = r8_;
L_80172BE: cyc -= 2; w8(r4 + 26, r1);
L_80172C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80172C2: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80172C4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80172C6: cyc -= 2; r1 = r8_;
L_80172C8: cyc -= 2; w16(r0 + 0, r1);
L_80172CA: cyc -= 2; ADDS(r0, r0, 0x2Au);
L_80172CC: cyc -= 2; w8(r0 + 0, r5);
L_80172CE: cyc -= 2; r0 = 0x3003BE0u;
L_80172D0: cyc -= 2; r1 = 0x8Cu; NZ(r1);
L_80172D2: cyc -= 2; r14 = 0x801D2D6u;
L_80172D4: cyc -= 2; { u32 t = r14 + 914; r14 = 0x80172D7u; pc = t & ~1u; goto out; }
L_80172D6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80172D8: cyc -= 2; ADDS(r2, r2, 0x3Fu);
L_80172DA: cyc -= 2; r0 = rd8(r2 + 0);
L_80172DC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80172DE: cyc -= 2; ADDS(r1, r1, 0x63u);
L_80172E0: cyc -= 2; w8(r1 + 0, r0);
L_80172E2: cyc -= 2; w8(r2 + 0, r5);
L_80172E4: cyc -= 2; r14 = 0x807A2E8u;
L_80172E6: cyc -= 2; { u32 t = r14 + 2060; r14 = 0x80172E9u; pc = t & ~1u; goto out; }
L_80172E8: cyc -= 2; r0 = ldr32(r4 + 48);
L_80172EA: cyc -= 2; r0 &= r7; NZ(r0);
L_80172EC: cyc -= 2; CMP(r0, 0x0u);
L_80172EE: cyc -= 2; if (fz) goto L_8017304;
L_80172F0: cyc -= 2; r0 = 0x3004040u;
L_80172F2: cyc -= 2; r2 = ldr32(r0 + 0);
L_80172F4: cyc -= 2; r1 = ldr32(r0 + 4);
L_80172F6: cyc -= 2; r0 = ldr32(r0 + 8);
L_80172F8: cyc -= 2; ADDS(r0, r0, 0x63u);
L_80172FA: cyc -= 2; w8(r0 + 0, r5);
L_80172FC: cyc -= 2; ADDS(r1, r1, 0x63u);
L_80172FE: cyc -= 2; w8(r1 + 0, r5);
L_8017300: cyc -= 2; ADDS(r2, r2, 0x63u);
L_8017302: cyc -= 2; w8(r2 + 0, r5);
L_8017304: cyc -= 2; r0 = rd8(r6 + 12);
L_8017306: cyc -= 2; CMP(r0, 0x1Du);
L_8017308: cyc -= 2; if (!fz) { pc = 0x801732Cu; goto out; }
L_801730A: cyc -= 2; r0 = ldr32(r4 + 48);
L_801730C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801730E: cyc -= 2; { u32 v = r1; fc = (v >> 10) & 1; r1 = v << 22; NZ(r1); }
L_8017310: cyc -= 2; r0 |= r1; NZ(r0);
L_8017312: cyc -= 2; { pc = 0x8017332u; goto out; }
    pc = 0x8017314u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_83(void)
{
    REGS();
    switch (pc) {
    case 0x801732Cu: goto L_801732C;
    case 0x801732Eu: goto L_801732E;
    case 0x8017330u: goto L_8017330;
    case 0x8017332u: goto L_8017332;
    case 0x8017334u: goto L_8017334;
    case 0x8017336u: goto L_8017336;
    case 0x8017338u: goto L_8017338;
    case 0x801733Au: goto L_801733A;
    case 0x801733Cu: goto L_801733C;
    case 0x801733Eu: goto L_801733E;
    case 0x8017340u: goto L_8017340;
    case 0x8017342u: goto L_8017342;
    case 0x8017344u: goto L_8017344;
    case 0x8017346u: goto L_8017346;
    case 0x8017348u: goto L_8017348;
    case 0x801734Au: goto L_801734A;
    case 0x801734Cu: goto L_801734C;
    case 0x801734Eu: goto L_801734E;
    case 0x8017350u: goto L_8017350;
    case 0x8017352u: goto L_8017352;
    case 0x8017354u: goto L_8017354;
    case 0x8017356u: goto L_8017356;
    case 0x8017358u: goto L_8017358;
    case 0x801735Au: goto L_801735A;
    case 0x801735Cu: goto L_801735C;
    case 0x801735Eu: goto L_801735E;
    case 0x8017360u: goto L_8017360;
    case 0x8017362u: goto L_8017362;
    default: goto bad;
    }
L_801732C: cyc -= 2; r0 = ldr32(r4 + 48);
L_801732E: cyc -= 2; r1 = 0xDFFFFFFFu;
L_8017330: cyc -= 2; r0 &= r1; NZ(r0);
L_8017332: cyc -= 2; w32(r4 + 48, r0);
L_8017334: cyc -= 2; r4 = 0x3001160u;
L_8017336: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017338: cyc -= 2; r14 = 0x807933Cu;
L_801733A: cyc -= 2; { u32 t = r14 + 4040; r14 = 0x801733Du; pc = t & ~1u; goto out; }
L_801733C: cyc -= 2; r0 = 0x3003F80u;
L_801733E: cyc -= 2; r1 = rd8(r0 + 2);
L_8017340: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8017342: cyc -= 2; r0 &= r1; NZ(r0);
L_8017344: cyc -= 2; CMP(r0, 0x0u);
L_8017346: cyc -= 2; if (fz) goto L_8017350;
L_8017348: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801734A: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_801734C: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_801734E: cyc -= 2; w8(r1 + 0, r0);
L_8017350: cyc -= 2; r0 = rd8(r4 + 12);
L_8017352: cyc -= 2; CMP(r0, 0x17u);
L_8017354: cyc -= 2; if (fz) goto L_801735A;
L_8017356: cyc -= 2; r14 = 0x807735Au;
L_8017358: cyc -= 2; { u32 t = r14 + 1726; r14 = 0x801735Bu; pc = t & ~1u; goto out; }
L_801735A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_801735C: cyc -= 2; r8_ = r3;
L_801735E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_8017360: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8017362: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017364u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_84(void)
{
    REGS();
    switch (pc) {
    case 0x8017370u: goto L_8017370;
    case 0x8017372u: goto L_8017372;
    case 0x8017374u: goto L_8017374;
    case 0x8017376u: goto L_8017376;
    case 0x8017378u: goto L_8017378;
    case 0x801737Au: goto L_801737A;
    case 0x801737Cu: goto L_801737C;
    case 0x801737Eu: goto L_801737E;
    case 0x8017380u: goto L_8017380;
    case 0x8017382u: goto L_8017382;
    case 0x8017384u: goto L_8017384;
    case 0x8017386u: goto L_8017386;
    case 0x8017388u: goto L_8017388;
    case 0x801738Au: goto L_801738A;
    case 0x801738Cu: goto L_801738C;
    case 0x801738Eu: goto L_801738E;
    case 0x8017390u: goto L_8017390;
    case 0x8017392u: goto L_8017392;
    case 0x8017394u: goto L_8017394;
    case 0x8017396u: goto L_8017396;
    case 0x8017398u: goto L_8017398;
    case 0x801739Au: goto L_801739A;
    case 0x801739Cu: goto L_801739C;
    case 0x801739Eu: goto L_801739E;
    case 0x80173A0u: goto L_80173A0;
    case 0x80173A2u: goto L_80173A2;
    case 0x80173A4u: goto L_80173A4;
    case 0x80173A6u: goto L_80173A6;
    case 0x80173A8u: goto L_80173A8;
    case 0x80173AAu: goto L_80173AA;
    case 0x80173ACu: goto L_80173AC;
    case 0x80173AEu: goto L_80173AE;
    case 0x80173B0u: goto L_80173B0;
    case 0x80173B2u: goto L_80173B2;
    case 0x80173B4u: goto L_80173B4;
    case 0x80173B6u: goto L_80173B6;
    case 0x80173B8u: goto L_80173B8;
    case 0x80173BAu: goto L_80173BA;
    case 0x80173BCu: goto L_80173BC;
    case 0x80173BEu: goto L_80173BE;
    case 0x80173C0u: goto L_80173C0;
    case 0x80173C2u: goto L_80173C2;
    case 0x80173C4u: goto L_80173C4;
    default: goto bad;
    }
L_8017370: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8017372: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8017374: cyc -= 2; r1 = rd8(r4 + 16);
L_8017376: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017378: cyc -= 2; r0 &= r1; NZ(r0);
L_801737A: cyc -= 2; CMP(r0, 0x0u);
L_801737C: cyc -= 2; if (!fz) goto L_801738A;
L_801737E: cyc -= 2; r0 = ldr16(r4 + 12);
L_8017380: cyc -= 2; CMP(r0, 0x0u);
L_8017382: cyc -= 2; if (!fz) goto L_801738A;
L_8017384: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017386: cyc -= 2; r14 = 0x801738Au;
L_8017388: cyc -= 2; { u32 t = r14 + 82; r14 = 0x801738Bu; pc = t & ~1u; goto out; }
L_801738A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801738C: cyc -= 2; r14 = 0x805D390u;
L_801738E: cyc -= 2; { u32 t = r14 + 2728; r14 = 0x8017391u; pc = t & ~1u; goto out; }
L_8017390: cyc -= 2; CMP(r0, 0x0u);
L_8017392: cyc -= 2; if (!fz) { pc = 0x80173D0u; goto out; }
L_8017394: cyc -= 2; r1 = 0x80B2410u;
L_8017396: cyc -= 2; r0 = rd8(r4 + 9);
L_8017398: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801739A: cyc -= 2; ADDS(r0, r0, r1);
L_801739C: cyc -= 2; r1 = ldr32(r0 + 0);
L_801739E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80173A0: cyc -= 2; r14 = 0x80003A4u;
L_80173A2: cyc -= 2; { u32 t = r14 + 2968; r14 = 0x80173A5u; pc = t & ~1u; goto out; }
L_80173A4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80173A6: cyc -= 2; ADDS(r2, r2, 0x41u);
L_80173A8: cyc -= 2; r1 = rd8(r2 + 0);
L_80173AA: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80173AC: cyc -= 2; r0 &= r1; NZ(r0);
L_80173AE: cyc -= 2; w8(r2 + 0, r0);
L_80173B0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80173B2: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80173B4: cyc -= 2; r0 = rd8(r1 + 0);
L_80173B6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80173B8: cyc -= 2; r2 = ldrsb(r1 + r2);
L_80173BA: cyc -= 2; CMP(r2, 0x0u);
L_80173BC: cyc -= 2; if (fz) { pc = 0x80173D0u; goto out; }
L_80173BE: cyc -= 2; CMP(r2, 0x0u);
L_80173C0: cyc -= 2; if (fz || fn != fv) { pc = 0x80173CCu; goto out; }
L_80173C2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80173C4: cyc -= 2; { pc = 0x80173CEu; goto out; }
    pc = 0x80173C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_85(void)
{
    REGS();
    switch (pc) {
    case 0x80173CCu: goto L_80173CC;
    case 0x80173CEu: goto L_80173CE;
    case 0x80173D0u: goto L_80173D0;
    case 0x80173D2u: goto L_80173D2;
    case 0x80173D4u: goto L_80173D4;
    case 0x80173D6u: goto L_80173D6;
    case 0x80173D8u: goto L_80173D8;
    case 0x80173DAu: goto L_80173DA;
    case 0x80173DCu: goto L_80173DC;
    case 0x80173DEu: goto L_80173DE;
    case 0x80173E0u: goto L_80173E0;
    case 0x80173E2u: goto L_80173E2;
    case 0x80173E4u: goto L_80173E4;
    case 0x80173E6u: goto L_80173E6;
    case 0x80173E8u: goto L_80173E8;
    case 0x80173EAu: goto L_80173EA;
    case 0x80173ECu: goto L_80173EC;
    case 0x80173EEu: goto L_80173EE;
    case 0x80173F0u: goto L_80173F0;
    case 0x80173F2u: goto L_80173F2;
    case 0x80173F4u: goto L_80173F4;
    case 0x80173F6u: goto L_80173F6;
    case 0x80173F8u: goto L_80173F8;
    case 0x80173FAu: goto L_80173FA;
    case 0x80173FCu: goto L_80173FC;
    case 0x80173FEu: goto L_80173FE;
    case 0x8017400u: goto L_8017400;
    case 0x8017402u: goto L_8017402;
    case 0x8017404u: goto L_8017404;
    case 0x8017406u: goto L_8017406;
    case 0x8017408u: goto L_8017408;
    case 0x801740Au: goto L_801740A;
    case 0x801740Cu: goto L_801740C;
    case 0x801740Eu: goto L_801740E;
    case 0x8017410u: goto L_8017410;
    case 0x8017412u: goto L_8017412;
    case 0x8017414u: goto L_8017414;
    case 0x8017416u: goto L_8017416;
    case 0x8017418u: goto L_8017418;
    case 0x801741Au: goto L_801741A;
    case 0x801741Cu: goto L_801741C;
    case 0x801741Eu: goto L_801741E;
    case 0x8017420u: goto L_8017420;
    case 0x8017422u: goto L_8017422;
    case 0x8017424u: goto L_8017424;
    case 0x8017426u: goto L_8017426;
    case 0x8017428u: goto L_8017428;
    case 0x801742Au: goto L_801742A;
    case 0x801742Cu: goto L_801742C;
    case 0x801742Eu: goto L_801742E;
    case 0x8017430u: goto L_8017430;
    case 0x8017432u: goto L_8017432;
    case 0x8017434u: goto L_8017434;
    case 0x8017436u: goto L_8017436;
    case 0x8017438u: goto L_8017438;
    case 0x801743Au: goto L_801743A;
    case 0x801743Cu: goto L_801743C;
    case 0x801743Eu: goto L_801743E;
    case 0x8017440u: goto L_8017440;
    case 0x8017442u: goto L_8017442;
    case 0x8017444u: goto L_8017444;
    case 0x8017446u: goto L_8017446;
    default: goto bad;
    }
L_80173CC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80173CE: cyc -= 2; w8(r1 + 0, r0);
L_80173D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80173D2: cyc -= 2; r14 = 0x80033D6u;
L_80173D4: cyc -= 2; { u32 t = r14 + 3342; r14 = 0x80173D7u; pc = t & ~1u; goto out; }
L_80173D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80173D8: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80173DA: cyc -= 2; { pc = r0 & ~1u; goto out; }
L_80173DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80173DE: cyc -= 2; r12 = r0;
L_80173E0: cyc -= 2; r0 = rd8(r0 + 9);
L_80173E2: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80173E4: cyc -= 2; r1 = 0x81264E0u;
L_80173E6: cyc -= 2; ADDS(r3, r0, r1);
L_80173E8: cyc -= 2; r0 = rd8(r3 + 0);
L_80173EA: cyc -= 2; CMP(r0, 0xFFu);
L_80173EC: cyc -= 2; if (!fz) goto L_8017406;
L_80173EE: cyc -= 2; r2 = rd8(r3 + 2);
L_80173F0: cyc -= 2; r1 = 0x8126610u;
L_80173F2: cyc -= 2; r0 = rd8(r3 + 1);
L_80173F4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80173F6: cyc -= 2; ADDS(r0, r0, r1);
L_80173F8: cyc -= 2; r3 = ldr32(r0 + 0);
L_80173FA: cyc -= 2; r0 = r12;
L_80173FC: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80173FE: cyc -= 2; r0 = rd8(r0 + 0);
L_8017400: cyc -= 2; SUBS(r0, r0, r2);
L_8017402: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8017404: cyc -= 2; ADDS(r3, r3, r0);
L_8017406: cyc -= 2; r0 = rd8(r3 + 0);
L_8017408: cyc -= 2; r1 = 0xFu; NZ(r1);
L_801740A: cyc -= 2; r1 &= r0; NZ(r1);
L_801740C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801740E: cyc -= 2; r0 |= r1; NZ(r0);
L_8017410: cyc -= 2; r1 = r12;
L_8017412: cyc -= 2; w8(r1 + 26, r0);
L_8017414: cyc -= 2; r1 = rd8(r3 + 1);
L_8017416: cyc -= 2; r0 = r12;
L_8017418: cyc -= 2; ADDS(r0, r0, 0x44u);
L_801741A: cyc -= 2; w8(r0 + 0, r1);
L_801741C: cyc -= 2; r1 = rd8(r3 + 3);
L_801741E: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8017420: cyc -= 2; w8(r0 + 0, r1);
L_8017422: cyc -= 2; r0 = rd8(r3 + 4);
L_8017424: cyc -= 2; r1 = r12;
L_8017426: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8017428: cyc -= 2; w8(r1 + 0, r0);
L_801742A: cyc -= 2; r0 = rd8(r3 + 5);
L_801742C: cyc -= 2; r2 = r12;
L_801742E: cyc -= 2; w16(r2 + 18, r0);
L_8017430: cyc -= 2; r1 = ldr16(r3 + 6);
L_8017432: cyc -= 2; CMP(r1, 0x0u);
L_8017434: cyc -= 2; if (!fz) { pc = 0x8017454u; goto out; }
L_8017436: cyc -= 2; r2 = 0x3001160u;
L_8017438: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801743A: cyc -= 2; ADDS(r0, r0, 0x60u);
L_801743C: cyc -= 2; r1 = ldr16(r0 + 0);
L_801743E: cyc -= 2; r0 = r12;
L_8017440: cyc -= 2; ADDS(r0, r0, 0x60u);
L_8017442: cyc -= 2; w16(r0 + 0, r1);
L_8017444: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8017446: cyc -= 2; { pc = 0x8017460u; goto out; }
    pc = 0x8017448u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_86(void)
{
    REGS();
    switch (pc) {
    case 0x8017454u: goto L_8017454;
    case 0x8017456u: goto L_8017456;
    case 0x8017458u: goto L_8017458;
    case 0x801745Au: goto L_801745A;
    case 0x801745Cu: goto L_801745C;
    case 0x801745Eu: goto L_801745E;
    case 0x8017460u: goto L_8017460;
    case 0x8017462u: goto L_8017462;
    case 0x8017464u: goto L_8017464;
    case 0x8017466u: goto L_8017466;
    case 0x8017468u: goto L_8017468;
    case 0x801746Au: goto L_801746A;
    case 0x801746Cu: goto L_801746C;
    case 0x801746Eu: goto L_801746E;
    case 0x8017470u: goto L_8017470;
    case 0x8017472u: goto L_8017472;
    case 0x8017474u: goto L_8017474;
    case 0x8017476u: goto L_8017476;
    case 0x8017478u: goto L_8017478;
    case 0x801747Au: goto L_801747A;
    case 0x801747Cu: goto L_801747C;
    case 0x801747Eu: goto L_801747E;
    case 0x8017480u: goto L_8017480;
    case 0x8017482u: goto L_8017482;
    case 0x8017484u: goto L_8017484;
    case 0x8017486u: goto L_8017486;
    case 0x8017488u: goto L_8017488;
    case 0x801748Au: goto L_801748A;
    case 0x801748Cu: goto L_801748C;
    case 0x801748Eu: goto L_801748E;
    case 0x8017490u: goto L_8017490;
    case 0x8017492u: goto L_8017492;
    case 0x8017494u: goto L_8017494;
    case 0x8017496u: goto L_8017496;
    case 0x8017498u: goto L_8017498;
    case 0x801749Au: goto L_801749A;
    case 0x801749Cu: goto L_801749C;
    case 0x801749Eu: goto L_801749E;
    case 0x80174A0u: goto L_80174A0;
    case 0x80174A2u: goto L_80174A2;
    case 0x80174A4u: goto L_80174A4;
    case 0x80174A6u: goto L_80174A6;
    case 0x80174A8u: goto L_80174A8;
    case 0x80174AAu: goto L_80174AA;
    case 0x80174ACu: goto L_80174AC;
    case 0x80174AEu: goto L_80174AE;
    case 0x80174B0u: goto L_80174B0;
    case 0x80174B2u: goto L_80174B2;
    case 0x80174B4u: goto L_80174B4;
    case 0x80174B6u: goto L_80174B6;
    case 0x80174B8u: goto L_80174B8;
    case 0x80174BAu: goto L_80174BA;
    case 0x80174BCu: goto L_80174BC;
    case 0x80174BEu: goto L_80174BE;
    case 0x80174C0u: goto L_80174C0;
    case 0x80174C2u: goto L_80174C2;
    case 0x80174C4u: goto L_80174C4;
    case 0x80174C6u: goto L_80174C6;
    case 0x80174C8u: goto L_80174C8;
    case 0x80174CAu: goto L_80174CA;
    case 0x80174CCu: goto L_80174CC;
    case 0x80174CEu: goto L_80174CE;
    case 0x80174D0u: goto L_80174D0;
    default: goto bad;
    }
L_8017454: cyc -= 2; r0 = 0x3FFu;
L_8017456: cyc -= 2; r0 &= r1; NZ(r0);
L_8017458: cyc -= 2; r1 = r12;
L_801745A: cyc -= 2; ADDS(r1, r1, 0x60u);
L_801745C: cyc -= 2; w16(r1 + 0, r0);
L_801745E: cyc -= 2; r5 = 0x3001160u;
L_8017460: cyc -= 2; r3 = r12;
L_8017462: cyc -= 2; r0 = rd8(r3 + 20);
L_8017464: cyc -= 2; CMP(r0, 0x0u);
L_8017466: cyc -= 2; if (!fz) goto L_8017470;
L_8017468: cyc -= 2; r1 = rd8(r5 + 20);
L_801746A: cyc -= 2; r0 = 0x6u; NZ(r0);
L_801746C: cyc -= 2; r0 &= r1; NZ(r0);
L_801746E: cyc -= 2; w8(r3 + 20, r0);
L_8017470: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8017472: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8017474: cyc -= 2; r1 = rd8(r0 + 0);
L_8017476: cyc -= 2; r0 = r12;
L_8017478: cyc -= 2; ADDS(r0, r0, 0x38u);
L_801747A: cyc -= 2; w8(r0 + 0, r1);
L_801747C: cyc -= 2; r1 = rd8(r5 + 25);
L_801747E: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_8017480: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8017482: cyc -= 2; r0 = r12;
L_8017484: cyc -= 2; r3 = rd8(r0 + 25);
L_8017486: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8017488: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801748A: cyc -= 2; r0 &= r3; NZ(r0);
L_801748C: cyc -= 2; r0 |= r1; NZ(r0);
L_801748E: cyc -= 2; r1 = r12;
L_8017490: cyc -= 2; w8(r1 + 25, r0);
L_8017492: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8017494: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8017496: cyc -= 2; r1 = rd8(r0 + 0);
L_8017498: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_801749A: cyc -= 2; r4 = r12;
L_801749C: cyc -= 2; ADDS(r4, r4, 0x29u);
L_801749E: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_80174A0: cyc -= 2; r3 = rd8(r4 + 0);
L_80174A2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80174A4: cyc -= 2; SUBS(r0, 0u, r0);
L_80174A6: cyc -= 2; r0 &= r3; NZ(r0);
L_80174A8: cyc -= 2; r0 |= r1; NZ(r0);
L_80174AA: cyc -= 2; w8(r4 + 0, r0);
L_80174AC: cyc -= 2; r0 = rd8(r5 + 27);
L_80174AE: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_80174B0: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80174B2: cyc -= 2; r3 = r12;
L_80174B4: cyc -= 2; r1 = rd8(r3 + 27);
L_80174B6: cyc -= 2; r2 &= r1; NZ(r2);
L_80174B8: cyc -= 2; r2 |= r0; NZ(r2);
L_80174BA: cyc -= 2; w8(r3 + 27, r2);
L_80174BC: cyc -= 2; r2 = r12;
L_80174BE: cyc -= 2; ADDS(r2, r2, 0x45u);
L_80174C0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80174C2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80174C4: cyc -= 2; w8(r2 + 0, r0);
L_80174C6: cyc -= 2; r0 = rd8(r3 + 16);
L_80174C8: cyc -= 2; r1 |= r0; NZ(r1);
L_80174CA: cyc -= 2; w8(r3 + 16, r1);
L_80174CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80174CE: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80174D0: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80174D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_87(void)
{
    REGS();
    switch (pc) {
    case 0x80174DCu: goto L_80174DC;
    case 0x80174DEu: goto L_80174DE;
    case 0x80174E0u: goto L_80174E0;
    case 0x80174E2u: goto L_80174E2;
    case 0x80174E4u: goto L_80174E4;
    case 0x80174E6u: goto L_80174E6;
    case 0x80174E8u: goto L_80174E8;
    case 0x80174EAu: goto L_80174EA;
    case 0x80174ECu: goto L_80174EC;
    case 0x80174EEu: goto L_80174EE;
    case 0x80174F0u: goto L_80174F0;
    case 0x80174F2u: goto L_80174F2;
    case 0x80174F4u: goto L_80174F4;
    case 0x80174F6u: goto L_80174F6;
    case 0x80174F8u: goto L_80174F8;
    case 0x80174FAu: goto L_80174FA;
    case 0x80174FCu: goto L_80174FC;
    case 0x80174FEu: goto L_80174FE;
    case 0x8017500u: goto L_8017500;
    case 0x8017502u: goto L_8017502;
    case 0x8017504u: goto L_8017504;
    case 0x8017506u: goto L_8017506;
    case 0x8017508u: goto L_8017508;
    case 0x801750Au: goto L_801750A;
    case 0x801750Cu: goto L_801750C;
    case 0x801750Eu: goto L_801750E;
    case 0x8017510u: goto L_8017510;
    case 0x8017512u: goto L_8017512;
    case 0x8017514u: goto L_8017514;
    case 0x8017516u: goto L_8017516;
    case 0x8017518u: goto L_8017518;
    case 0x801751Au: goto L_801751A;
    case 0x801751Cu: goto L_801751C;
    case 0x801751Eu: goto L_801751E;
    case 0x8017520u: goto L_8017520;
    case 0x8017522u: goto L_8017522;
    case 0x8017524u: goto L_8017524;
    case 0x8017526u: goto L_8017526;
    case 0x8017528u: goto L_8017528;
    case 0x801752Au: goto L_801752A;
    case 0x801752Cu: goto L_801752C;
    case 0x801752Eu: goto L_801752E;
    case 0x8017530u: goto L_8017530;
    case 0x8017532u: goto L_8017532;
    case 0x8017534u: goto L_8017534;
    case 0x8017536u: goto L_8017536;
    case 0x8017538u: goto L_8017538;
    default: goto bad;
    }
L_80174DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80174DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80174E0: cyc -= 2; r1 = rd8(r4 + 16);
L_80174E2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80174E4: cyc -= 2; r0 &= r1; NZ(r0);
L_80174E6: cyc -= 2; CMP(r0, 0x0u);
L_80174E8: cyc -= 2; if (!fz) goto L_80174F6;
L_80174EA: cyc -= 2; r0 = rd8(r4 + 12);
L_80174EC: cyc -= 2; CMP(r0, 0x0u);
L_80174EE: cyc -= 2; if (!fz) goto L_80174F6;
L_80174F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80174F2: cyc -= 2; r14 = 0x80A14F6u;
L_80174F4: cyc -= 2; { u32 t = r14 + 2910; r14 = 0x80174F7u; pc = t & ~1u; goto out; }
L_80174F6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80174F8: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80174FA: cyc -= 2; r2 = rd8(r1 + 0);
L_80174FC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80174FE: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8017500: cyc -= 2; CMP(r0, 0x0u);
L_8017502: cyc -= 2; if (fz) goto L_8017508;
L_8017504: cyc -= 2; ADDS(r0, r2, 0x1u);
L_8017506: cyc -= 2; w8(r1 + 0, r0);
L_8017508: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801750A: cyc -= 2; r14 = 0x805D50Eu;
L_801750C: cyc -= 2; { u32 t = r14 + 2346; r14 = 0x801750Fu; pc = t & ~1u; goto out; }
L_801750E: cyc -= 2; CMP(r0, 0x0u);
L_8017510: cyc -= 2; if (!fz) goto L_801752E;
L_8017512: cyc -= 2; r1 = 0x80B2474u;
L_8017514: cyc -= 2; r0 = rd8(r4 + 9);
L_8017516: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8017518: cyc -= 2; ADDS(r0, r0, r1);
L_801751A: cyc -= 2; r1 = ldr32(r0 + 0);
L_801751C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801751E: cyc -= 2; r14 = 0x8000522u;
L_8017520: cyc -= 2; { u32 t = r14 + 2586; r14 = 0x8017523u; pc = t & ~1u; goto out; }
L_8017522: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8017524: cyc -= 2; ADDS(r2, r2, 0x41u);
L_8017526: cyc -= 2; r1 = rd8(r2 + 0);
L_8017528: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_801752A: cyc -= 2; r0 &= r1; NZ(r0);
L_801752C: cyc -= 2; w8(r2 + 0, r0);
L_801752E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017530: cyc -= 2; r14 = 0x8003534u;
L_8017532: cyc -= 2; { u32 t = r14 + 2992; r14 = 0x8017535u; pc = t & ~1u; goto out; }
L_8017534: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8017536: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8017538: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x801753Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_88(void)
{
    REGS();
    switch (pc) {
    case 0x8017540u: goto L_8017540;
    case 0x8017542u: goto L_8017542;
    case 0x8017544u: goto L_8017544;
    case 0x8017546u: goto L_8017546;
    case 0x8017548u: goto L_8017548;
    case 0x801754Au: goto L_801754A;
    case 0x801754Cu: goto L_801754C;
    case 0x801754Eu: goto L_801754E;
    case 0x8017550u: goto L_8017550;
    case 0x8017552u: goto L_8017552;
    case 0x8017554u: goto L_8017554;
    case 0x8017556u: goto L_8017556;
    case 0x8017558u: goto L_8017558;
    case 0x801755Au: goto L_801755A;
    case 0x801755Cu: goto L_801755C;
    case 0x801755Eu: goto L_801755E;
    case 0x8017560u: goto L_8017560;
    default: goto bad;
    }
L_8017540: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8017542: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8017544: cyc -= 2; r14 = 0x805D548u;
L_8017546: cyc -= 2; { u32 t = r14 + 2288; r14 = 0x8017549u; pc = t & ~1u; goto out; }
L_8017548: cyc -= 2; CMP(r0, 0x0u);
L_801754A: cyc -= 2; if (!fz) goto L_801755C;
L_801754C: cyc -= 2; r0 = 0x80B277Cu;
L_801754E: cyc -= 2; r1 = rd8(r4 + 9);
L_8017550: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8017552: cyc -= 2; ADDS(r1, r1, r0);
L_8017554: cyc -= 2; r1 = ldr32(r1 + 0);
L_8017556: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017558: cyc -= 2; r14 = 0x800055Cu;
L_801755A: cyc -= 2; { u32 t = r14 + 2528; r14 = 0x801755Du; pc = t & ~1u; goto out; }
L_801755C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_801755E: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8017560: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017562u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_89(void)
{
    REGS();
    switch (pc) {
    case 0x8017568u: goto L_8017568;
    case 0x801756Au: goto L_801756A;
    case 0x801756Cu: goto L_801756C;
    case 0x801756Eu: goto L_801756E;
    case 0x8017570u: goto L_8017570;
    case 0x8017572u: goto L_8017572;
    case 0x8017574u: goto L_8017574;
    case 0x8017576u: goto L_8017576;
    case 0x8017578u: goto L_8017578;
    case 0x801757Au: goto L_801757A;
    case 0x801757Cu: goto L_801757C;
    case 0x801757Eu: goto L_801757E;
    case 0x8017580u: goto L_8017580;
    case 0x8017582u: goto L_8017582;
    case 0x8017584u: goto L_8017584;
    case 0x8017586u: goto L_8017586;
    case 0x8017588u: goto L_8017588;
    case 0x801758Au: goto L_801758A;
    case 0x801758Cu: goto L_801758C;
    case 0x801758Eu: goto L_801758E;
    case 0x8017590u: goto L_8017590;
    case 0x8017592u: goto L_8017592;
    case 0x8017594u: goto L_8017594;
    case 0x8017596u: goto L_8017596;
    case 0x8017598u: goto L_8017598;
    case 0x801759Au: goto L_801759A;
    case 0x801759Cu: goto L_801759C;
    case 0x801759Eu: goto L_801759E;
    case 0x80175A0u: goto L_80175A0;
    case 0x80175A2u: goto L_80175A2;
    case 0x80175A4u: goto L_80175A4;
    case 0x80175A6u: goto L_80175A6;
    case 0x80175A8u: goto L_80175A8;
    case 0x80175AAu: goto L_80175AA;
    case 0x80175ACu: goto L_80175AC;
    case 0x80175AEu: goto L_80175AE;
    case 0x80175B0u: goto L_80175B0;
    case 0x80175B2u: goto L_80175B2;
    case 0x80175B4u: goto L_80175B4;
    case 0x80175B6u: goto L_80175B6;
    case 0x80175B8u: goto L_80175B8;
    case 0x80175BAu: goto L_80175BA;
    case 0x80175BCu: goto L_80175BC;
    case 0x80175BEu: goto L_80175BE;
    case 0x80175C0u: goto L_80175C0;
    case 0x80175C2u: goto L_80175C2;
    case 0x80175C4u: goto L_80175C4;
    case 0x80175C6u: goto L_80175C6;
    case 0x80175C8u: goto L_80175C8;
    case 0x80175CAu: goto L_80175CA;
    case 0x80175CCu: goto L_80175CC;
    case 0x80175CEu: goto L_80175CE;
    case 0x80175D0u: goto L_80175D0;
    case 0x80175D2u: goto L_80175D2;
    case 0x80175D4u: goto L_80175D4;
    case 0x80175D6u: goto L_80175D6;
    case 0x80175D8u: goto L_80175D8;
    case 0x80175DAu: goto L_80175DA;
    case 0x80175DCu: goto L_80175DC;
    case 0x80175DEu: goto L_80175DE;
    case 0x80175E0u: goto L_80175E0;
    case 0x80175E2u: goto L_80175E2;
    case 0x80175E4u: goto L_80175E4;
    case 0x80175E6u: goto L_80175E6;
    case 0x80175E8u: goto L_80175E8;
    case 0x80175EAu: goto L_80175EA;
    case 0x80175ECu: goto L_80175EC;
    case 0x80175EEu: goto L_80175EE;
    case 0x80175F0u: goto L_80175F0;
    case 0x80175F2u: goto L_80175F2;
    case 0x80175F4u: goto L_80175F4;
    case 0x80175F6u: goto L_80175F6;
    case 0x80175F8u: goto L_80175F8;
    case 0x80175FAu: goto L_80175FA;
    case 0x80175FCu: goto L_80175FC;
    case 0x80175FEu: goto L_80175FE;
    case 0x8017600u: goto L_8017600;
    case 0x8017602u: goto L_8017602;
    case 0x8017604u: goto L_8017604;
    case 0x8017606u: goto L_8017606;
    case 0x8017608u: goto L_8017608;
    case 0x801760Au: goto L_801760A;
    case 0x801760Cu: goto L_801760C;
    case 0x801760Eu: goto L_801760E;
    default: goto bad;
    }
L_8017568: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801756A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801756C: cyc -= 2; ADDS(r0, r0, 0x45u);
L_801756E: cyc -= 2; r1 = rd8(r0 + 0);
L_8017570: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8017572: cyc -= 2; r0 &= r1; NZ(r0);
L_8017574: cyc -= 2; CMP(r0, 0x0u);
L_8017576: cyc -= 2; if (fz) goto L_8017588;
L_8017578: cyc -= 2; r0 = 0x20342F8u;
L_801757A: cyc -= 2; SUBS(r1, r1, 0x1u);
L_801757C: cyc -= 2; r14 = 0x801D580u;
L_801757E: cyc -= 2; { u32 t = r14 + 96; r14 = 0x8017581u; pc = t & ~1u; goto out; }
L_8017580: cyc -= 2; CMP(r0, 0x0u);
L_8017582: cyc -= 2; if (!fz) goto L_8017588;
L_8017584: cyc -= 2; r14 = 0x805D588u;
L_8017586: cyc -= 2; { u32 t = r14 + 3200; r14 = 0x8017589u; pc = t & ~1u; goto out; }
L_8017588: cyc -= 2; r0 = rd8(r4 + 12);
L_801758A: cyc -= 2; CMP(r0, 0x0u);
L_801758C: cyc -= 2; if (!fz) goto L_801759E;
L_801758E: cyc -= 2; r1 = rd8(r4 + 16);
L_8017590: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017592: cyc -= 2; r0 &= r1; NZ(r0);
L_8017594: cyc -= 2; CMP(r0, 0x0u);
L_8017596: cyc -= 2; if (!fz) goto L_801759E;
L_8017598: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801759A: cyc -= 2; r14 = 0x806E59Eu;
L_801759C: cyc -= 2; { u32 t = r14 + 282; r14 = 0x801759Fu; pc = t & ~1u; goto out; }
L_801759E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80175A0: cyc -= 2; r14 = 0x805D5A4u;
L_80175A2: cyc -= 2; { u32 t = r14 + 2196; r14 = 0x80175A5u; pc = t & ~1u; goto out; }
L_80175A4: cyc -= 2; CMP(r0, 0x0u);
L_80175A6: cyc -= 2; if (!fz) goto L_80175BC;
L_80175A8: cyc -= 2; r2 = 0x80B2864u;
L_80175AA: cyc -= 2; r1 = rd8(r4 + 9);
L_80175AC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80175AE: cyc -= 2; ADDS(r0, r0, r1);
L_80175B0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80175B2: cyc -= 2; ADDS(r0, r0, r2);
L_80175B4: cyc -= 2; r1 = ldr32(r0 + 0);
L_80175B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80175B8: cyc -= 2; r14 = 0x80005BCu;
L_80175BA: cyc -= 2; { u32 t = r14 + 2432; r14 = 0x80175BDu; pc = t & ~1u; goto out; }
L_80175BC: cyc -= 2; r0 = ldr32(r4 + 4);
L_80175BE: cyc -= 2; CMP(r0, 0x0u);
L_80175C0: cyc -= 2; if (fz) goto L_801760A;
L_80175C2: cyc -= 2; r2 = 0x80B2864u;
L_80175C4: cyc -= 2; r1 = rd8(r4 + 9);
L_80175C6: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80175C8: cyc -= 2; ADDS(r0, r0, r1);
L_80175CA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80175CC: cyc -= 2; ADDS(r2, r2, 0x4u);
L_80175CE: cyc -= 2; ADDS(r0, r0, r2);
L_80175D0: cyc -= 2; r1 = ldr32(r0 + 0);
L_80175D2: cyc -= 2; CMP(r1, 0x0u);
L_80175D4: cyc -= 2; if (fz) goto L_80175DC;
L_80175D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80175D8: cyc -= 2; r14 = 0x80005DCu;
L_80175DA: cyc -= 2; { u32 t = r14 + 2400; r14 = 0x80175DDu; pc = t & ~1u; goto out; }
L_80175DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80175DE: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80175E0: cyc -= 2; r1 = rd8(r0 + 0);
L_80175E2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80175E4: cyc -= 2; r0 &= r1; NZ(r0);
L_80175E6: cyc -= 2; CMP(r0, 0x0u);
L_80175E8: cyc -= 2; if (fz) goto L_8017604;
L_80175EA: cyc -= 2; r2 = 0x2031EC0u;
L_80175EC: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80175EE: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80175F0: cyc -= 2; ADDS(r2, r0, r2);
L_80175F2: cyc -= 2; r3 = 0x3000BF0u;
L_80175F4: cyc -= 2; r0 = ldr16(r4 + 46);
L_80175F6: cyc -= 2; r1 = ldr16(r3 + 6);
L_80175F8: cyc -= 2; SUBS(r0, r0, r1);
L_80175FA: cyc -= 2; w16(r2 + 4, r0);
L_80175FC: cyc -= 2; r0 = ldr16(r4 + 50);
L_80175FE: cyc -= 2; r1 = ldr16(r3 + 8);
L_8017600: cyc -= 2; SUBS(r0, r0, r1);
L_8017602: cyc -= 2; w16(r2 + 6, r0);
L_8017604: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017606: cyc -= 2; r14 = 0x800360Au;
L_8017608: cyc -= 2; { u32 t = r14 + 2778; r14 = 0x801760Bu; pc = t & ~1u; goto out; }
L_801760A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_801760C: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_801760E: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017610u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_90(void)
{
    REGS();
    switch (pc) {
    case 0x8017620u: goto L_8017620;
    case 0x8017622u: goto L_8017622;
    case 0x8017624u: goto L_8017624;
    case 0x8017626u: goto L_8017626;
    default: goto bad;
    }
L_8017620: cyc -= 2; r1 = 0x3003DB8u;
L_8017622: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017624: cyc -= 2; w8(r1 + 0, r0);
L_8017626: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8017628u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_91(void)
{
    REGS();
    switch (pc) {
    case 0x801762Cu: goto L_801762C;
    case 0x801762Eu: goto L_801762E;
    case 0x8017630u: goto L_8017630;
    case 0x8017632u: goto L_8017632;
    case 0x8017634u: goto L_8017634;
    case 0x8017636u: goto L_8017636;
    case 0x8017638u: goto L_8017638;
    case 0x801763Au: goto L_801763A;
    case 0x801763Cu: goto L_801763C;
    case 0x801763Eu: goto L_801763E;
    case 0x8017640u: goto L_8017640;
    case 0x8017642u: goto L_8017642;
    case 0x8017644u: goto L_8017644;
    case 0x8017646u: goto L_8017646;
    case 0x8017648u: goto L_8017648;
    case 0x801764Au: goto L_801764A;
    case 0x801764Cu: goto L_801764C;
    case 0x801764Eu: goto L_801764E;
    case 0x8017650u: goto L_8017650;
    case 0x8017652u: goto L_8017652;
    case 0x8017654u: goto L_8017654;
    case 0x8017656u: goto L_8017656;
    case 0x8017658u: goto L_8017658;
    case 0x801765Au: goto L_801765A;
    default: goto bad;
    }
L_801762C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801762E: cyc -= 2; r1 = 0x3003DC0u;
L_8017630: cyc -= 2; r0 = rd8(r1 + 0);
L_8017632: cyc -= 2; r2 = rd8(r1 + 1);
L_8017634: cyc -= 2; CMP(r0, r2);
L_8017636: cyc -= 2; if (fc && !fz) goto L_801763A;
L_8017638: cyc -= 2; r0 = rd8(r1 + 1);
L_801763A: cyc -= 2; CMP(r0, 0x0u);
L_801763C: cyc -= 2; if (!fz) { pc = 0x8017670u; goto out; }
L_801763E: cyc -= 2; r1 = 0x30059F0u;
L_8017640: cyc -= 2; r0 = 0x3003F80u;
L_8017642: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_8017644: cyc -= 2; r0 = rd8(r0 + 0);
L_8017646: cyc -= 2; CMP(r0, 0x0u);
L_8017648: cyc -= 2; if (fz) { pc = 0x801766Cu; goto out; }
L_801764A: cyc -= 2; r4 = 0x3001160u;
L_801764C: cyc -= 2; r5 = rd8(r4 + 16);
L_801764E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8017650: cyc -= 2; r0 &= r5; NZ(r0);
L_8017652: cyc -= 2; w8(r4 + 16, r0);
L_8017654: cyc -= 2; r14 = 0x8000658u;
L_8017656: cyc -= 2; { u32 t = r14 + 2276; r14 = 0x8017659u; pc = t & ~1u; goto out; }
L_8017658: cyc -= 2; w8(r4 + 16, r5);
L_801765A: cyc -= 2; { pc = 0x8017670u; goto out; }
    pc = 0x801765Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_92(void)
{
    REGS();
    switch (pc) {
    case 0x801766Cu: goto L_801766C;
    case 0x801766Eu: goto L_801766E;
    case 0x8017670u: goto L_8017670;
    case 0x8017672u: goto L_8017672;
    case 0x8017674u: goto L_8017674;
    default: goto bad;
    }
L_801766C: cyc -= 2; r14 = 0x8000670u;
L_801766E: cyc -= 2; { u32 t = r14 + 2252; r14 = 0x8017671u; pc = t & ~1u; goto out; }
L_8017670: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8017672: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8017674: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_93(void)
{
    REGS();
    switch (pc) {
    case 0x8017678u: goto L_8017678;
    case 0x801767Au: goto L_801767A;
    case 0x801767Cu: goto L_801767C;
    case 0x801767Eu: goto L_801767E;
    case 0x8017680u: goto L_8017680;
    case 0x8017682u: goto L_8017682;
    case 0x8017684u: goto L_8017684;
    case 0x8017686u: goto L_8017686;
    case 0x8017688u: goto L_8017688;
    case 0x801768Au: goto L_801768A;
    case 0x801768Cu: goto L_801768C;
    case 0x801768Eu: goto L_801768E;
    case 0x8017690u: goto L_8017690;
    case 0x8017692u: goto L_8017692;
    case 0x8017694u: goto L_8017694;
    case 0x8017696u: goto L_8017696;
    default: goto bad;
    }
L_8017678: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801767A: cyc -= 2; r4 = 0x3003C70u;
L_801767C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801767E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8017680: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017682: cyc -= 2; r14 = 0x801C686u;
L_8017684: cyc -= 2; { u32 t = r14 + 4066; r14 = 0x8017687u; pc = t & ~1u; goto out; }
L_8017686: cyc -= 2; r0 = 0x2018EA0u;
L_8017688: cyc -= 2; w32(r0 + 0, r4);
L_801768A: cyc -= 2; w32(r4 + 0, r4);
L_801768C: cyc -= 2; w32(r4 + 4, r4);
L_801768E: cyc -= 2; r0 = 0x3001160u;
L_8017690: cyc -= 2; w32(r4 + 8, r0);
L_8017692: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8017694: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8017696: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017698u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_94(void)
{
    REGS();
    switch (pc) {
    case 0x80176A4u: goto L_80176A4;
    case 0x80176A6u: goto L_80176A6;
    case 0x80176A8u: goto L_80176A8;
    case 0x80176AAu: goto L_80176AA;
    case 0x80176ACu: goto L_80176AC;
    case 0x80176AEu: goto L_80176AE;
    case 0x80176B0u: goto L_80176B0;
    case 0x80176B2u: goto L_80176B2;
    case 0x80176B4u: goto L_80176B4;
    case 0x80176B6u: goto L_80176B6;
    case 0x80176B8u: goto L_80176B8;
    case 0x80176BAu: goto L_80176BA;
    case 0x80176BCu: goto L_80176BC;
    case 0x80176BEu: goto L_80176BE;
    case 0x80176C0u: goto L_80176C0;
    case 0x80176C2u: goto L_80176C2;
    case 0x80176C4u: goto L_80176C4;
    case 0x80176C6u: goto L_80176C6;
    case 0x80176C8u: goto L_80176C8;
    case 0x80176CAu: goto L_80176CA;
    case 0x80176CCu: goto L_80176CC;
    case 0x80176CEu: goto L_80176CE;
    case 0x80176D0u: goto L_80176D0;
    case 0x80176D2u: goto L_80176D2;
    case 0x80176D4u: goto L_80176D4;
    case 0x80176D6u: goto L_80176D6;
    case 0x80176D8u: goto L_80176D8;
    case 0x80176DAu: goto L_80176DA;
    case 0x80176DCu: goto L_80176DC;
    case 0x80176DEu: goto L_80176DE;
    case 0x80176E0u: goto L_80176E0;
    case 0x80176E2u: goto L_80176E2;
    case 0x80176E4u: goto L_80176E4;
    case 0x80176E6u: goto L_80176E6;
    case 0x80176E8u: goto L_80176E8;
    case 0x80176EAu: goto L_80176EA;
    case 0x80176ECu: goto L_80176EC;
    case 0x80176EEu: goto L_80176EE;
    case 0x80176F0u: goto L_80176F0;
    case 0x80176F2u: goto L_80176F2;
    case 0x80176F4u: goto L_80176F4;
    default: goto bad;
    }
L_80176A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80176A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80176A8: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80176AA: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80176AC: cyc -= 2; r1 = rd8(r3 + 0);
L_80176AE: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80176B0: cyc -= 2; r0 &= r1; NZ(r0);
L_80176B2: cyc -= 2; CMP(r0, 0x0u);
L_80176B4: cyc -= 2; if (fz) goto L_80176BA;
L_80176B6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80176B8: cyc -= 2; { pc = 0x8017716u; goto out; }
L_80176BA: cyc -= 2; r2 = 0x3003C70u;
L_80176BC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80176BE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80176C0: cyc -= 2; ADDS(r1, r2, r0);
L_80176C2: cyc -= 2; CMP(r1, r2);
L_80176C4: cyc -= 2; if (!fc || fz) { pc = 0x8017714u; goto out; }
L_80176C6: cyc -= 2; r0 = ldr32(r2 + 8);
L_80176C8: cyc -= 2; CMP(r0, 0x0u);
L_80176CA: cyc -= 2; if (!fz) { pc = 0x801770Eu; goto out; }
L_80176CC: cyc -= 2; w32(r2 + 8, r4);
L_80176CE: cyc -= 2; w8(r2 + 12, r0);
L_80176D0: cyc -= 2; r0 = rd8(r3 + 0);
L_80176D2: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80176D4: cyc -= 2; r0 |= r1; NZ(r0);
L_80176D6: cyc -= 2; w8(r3 + 0, r0);
L_80176D8: cyc -= 2; r3 = 0x2018EA0u;
L_80176DA: cyc -= 2; r1 = ldr32(r3 + 0);
L_80176DC: cyc -= 2; r0 = rd8(r1 + 12);
L_80176DE: cyc -= 2; CMP(r0, 0x0u);
L_80176E0: cyc -= 2; if (fz) { pc = 0x8017700u; goto out; }
L_80176E2: cyc -= 2; r1 = ldr32(r1 + 4);
L_80176E4: cyc -= 2; r0 = rd8(r1 + 12);
L_80176E6: cyc -= 2; CMP(r0, 0x0u);
L_80176E8: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80176E2u; goto out; } goto L_80176E2; }
L_80176EA: cyc -= 2; w32(r2 + 4, r1);
L_80176EC: cyc -= 2; r0 = ldr32(r1 + 0);
L_80176EE: cyc -= 2; w32(r2 + 0, r0);
L_80176F0: cyc -= 2; w32(r0 + 4, r2);
L_80176F2: cyc -= 2; w32(r1 + 0, r2);
L_80176F4: cyc -= 2; { if (cyc <= 0) { pc = 0x80176B6u; goto out; } goto L_80176B6; }
    pc = 0x80176F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_95(void)
{
    REGS();
    switch (pc) {
    case 0x8017700u: goto L_8017700;
    case 0x8017702u: goto L_8017702;
    case 0x8017704u: goto L_8017704;
    case 0x8017706u: goto L_8017706;
    case 0x8017708u: goto L_8017708;
    case 0x801770Au: goto L_801770A;
    case 0x801770Cu: goto L_801770C;
    case 0x801770Eu: goto L_801770E;
    case 0x8017710u: goto L_8017710;
    case 0x8017712u: goto L_8017712;
    case 0x8017714u: goto L_8017714;
    case 0x8017716u: goto L_8017716;
    case 0x8017718u: goto L_8017718;
    case 0x801771Au: goto L_801771A;
    case 0x801771Cu: goto L_801771C;
    case 0x801771Eu: goto L_801771E;
    case 0x8017720u: goto L_8017720;
    case 0x8017722u: goto L_8017722;
    case 0x8017724u: goto L_8017724;
    case 0x8017726u: goto L_8017726;
    case 0x8017728u: goto L_8017728;
    case 0x801772Au: goto L_801772A;
    case 0x801772Cu: goto L_801772C;
    case 0x801772Eu: goto L_801772E;
    case 0x8017730u: goto L_8017730;
    case 0x8017732u: goto L_8017732;
    case 0x8017734u: goto L_8017734;
    case 0x8017736u: goto L_8017736;
    case 0x8017738u: goto L_8017738;
    case 0x801773Au: goto L_801773A;
    case 0x801773Cu: goto L_801773C;
    case 0x801773Eu: goto L_801773E;
    case 0x8017740u: goto L_8017740;
    case 0x8017742u: goto L_8017742;
    case 0x8017744u: goto L_8017744;
    case 0x8017746u: goto L_8017746;
    case 0x8017748u: goto L_8017748;
    case 0x801774Au: goto L_801774A;
    case 0x801774Cu: goto L_801774C;
    case 0x801774Eu: goto L_801774E;
    case 0x8017750u: goto L_8017750;
    case 0x8017752u: goto L_8017752;
    default: goto bad;
    }
L_8017700: cyc -= 2; w32(r2 + 4, r1);
L_8017702: cyc -= 2; r0 = ldr32(r1 + 0);
L_8017704: cyc -= 2; w32(r2 + 0, r0);
L_8017706: cyc -= 2; w32(r0 + 4, r2);
L_8017708: cyc -= 2; w32(r1 + 0, r2);
L_801770A: cyc -= 2; w32(r3 + 0, r2);
L_801770C: cyc -= 2; { pc = 0x80176B6u; goto out; }
L_801770E: cyc -= 2; ADDS(r2, r2, 0x10u);
L_8017710: cyc -= 2; CMP(r1, r2);
L_8017712: cyc -= 2; if (fc && !fz) { pc = 0x80176C6u; goto out; }
L_8017714: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017716: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8017718: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_801771A: cyc -= 2; { pc = r1 & ~1u; goto out; }
L_801771C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801771E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8017720: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8017722: cyc -= 2; r1 = rd8(r0 + 0);
L_8017724: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8017726: cyc -= 2; r0 &= r1; NZ(r0);
L_8017728: cyc -= 2; CMP(r0, 0x0u);
L_801772A: cyc -= 2; if (fz) { pc = 0x8017758u; goto out; }
L_801772C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801772E: cyc -= 2; { pc = 0x8017772u; goto out; }
L_8017730: cyc -= 2; w32(r3 + 8, r2);
L_8017732: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017734: cyc -= 2; w8(r3 + 12, r0);
L_8017736: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8017738: cyc -= 2; r0 = rd8(r2 + 0);
L_801773A: cyc -= 2; r1 = 0x40u; NZ(r1);
L_801773C: cyc -= 2; r0 |= r1; NZ(r0);
L_801773E: cyc -= 2; w8(r2 + 0, r0);
L_8017740: cyc -= 2; r2 = 0x2018EA0u;
L_8017742: cyc -= 2; r0 = ldr32(r2 + 0);
L_8017744: cyc -= 2; w32(r3 + 4, r0);
L_8017746: cyc -= 2; r1 = ldr32(r0 + 0);
L_8017748: cyc -= 2; w32(r3 + 0, r1);
L_801774A: cyc -= 2; w32(r1 + 4, r3);
L_801774C: cyc -= 2; w32(r0 + 0, r3);
L_801774E: cyc -= 2; w32(r2 + 0, r3);
L_8017750: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017752: cyc -= 2; { pc = 0x8017772u; goto out; }
    pc = 0x8017754u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_96(void)
{
    REGS();
    switch (pc) {
    case 0x8017758u: goto L_8017758;
    case 0x801775Au: goto L_801775A;
    case 0x801775Cu: goto L_801775C;
    case 0x801775Eu: goto L_801775E;
    case 0x8017760u: goto L_8017760;
    case 0x8017762u: goto L_8017762;
    case 0x8017764u: goto L_8017764;
    case 0x8017766u: goto L_8017766;
    case 0x8017768u: goto L_8017768;
    case 0x801776Au: goto L_801776A;
    case 0x801776Cu: goto L_801776C;
    case 0x801776Eu: goto L_801776E;
    case 0x8017770u: goto L_8017770;
    case 0x8017772u: goto L_8017772;
    case 0x8017774u: goto L_8017774;
    default: goto bad;
    }
L_8017758: cyc -= 2; r3 = 0x3003C70u;
L_801775A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801775C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801775E: cyc -= 2; ADDS(r1, r3, r0);
L_8017760: cyc -= 2; CMP(r1, r3);
L_8017762: cyc -= 2; if (!fc || fz) goto L_8017770;
L_8017764: cyc -= 2; r0 = ldr32(r3 + 8);
L_8017766: cyc -= 2; CMP(r0, 0x0u);
L_8017768: cyc -= 2; if (fz) { pc = 0x8017730u; goto out; }
L_801776A: cyc -= 2; ADDS(r3, r3, 0x10u);
L_801776C: cyc -= 2; CMP(r1, r3);
L_801776E: cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x8017764u; goto out; } goto L_8017764; }
L_8017770: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017772: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8017774: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017776u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_97(void)
{
    REGS();
    switch (pc) {
    case 0x801777Cu: goto L_801777C;
    case 0x801777Eu: goto L_801777E;
    case 0x8017780u: goto L_8017780;
    case 0x8017782u: goto L_8017782;
    case 0x8017784u: goto L_8017784;
    case 0x8017786u: goto L_8017786;
    case 0x8017788u: goto L_8017788;
    case 0x801778Au: goto L_801778A;
    case 0x801778Cu: goto L_801778C;
    case 0x801778Eu: goto L_801778E;
    default: goto bad;
    }
L_801777C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801777E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8017780: cyc -= 2; r2 = 0x3003C70u;
L_8017782: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8017784: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8017786: cyc -= 2; ADDS(r7, r2, r0);
L_8017788: cyc -= 2; r5 = 0x41u; NZ(r5);
L_801778A: cyc -= 2; SUBS(r5, 0u, r5);
L_801778C: cyc -= 2; r6 = 0x2018EA0u;
L_801778E: cyc -= 2; { pc = 0x801779Eu; goto out; }
    pc = 0x8017790u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_98(void)
{
    REGS();
    switch (pc) {
    case 0x8017798u: goto L_8017798;
    case 0x801779Au: goto L_801779A;
    case 0x801779Cu: goto L_801779C;
    case 0x801779Eu: goto L_801779E;
    case 0x80177A0u: goto L_80177A0;
    case 0x80177A2u: goto L_80177A2;
    case 0x80177A4u: goto L_80177A4;
    case 0x80177A6u: goto L_80177A6;
    case 0x80177A8u: goto L_80177A8;
    case 0x80177AAu: goto L_80177AA;
    case 0x80177ACu: goto L_80177AC;
    case 0x80177AEu: goto L_80177AE;
    case 0x80177B0u: goto L_80177B0;
    case 0x80177B2u: goto L_80177B2;
    case 0x80177B4u: goto L_80177B4;
    case 0x80177B6u: goto L_80177B6;
    case 0x80177B8u: goto L_80177B8;
    case 0x80177BAu: goto L_80177BA;
    case 0x80177BCu: goto L_80177BC;
    case 0x80177BEu: goto L_80177BE;
    case 0x80177C0u: goto L_80177C0;
    case 0x80177C2u: goto L_80177C2;
    case 0x80177C4u: goto L_80177C4;
    case 0x80177C6u: goto L_80177C6;
    case 0x80177C8u: goto L_80177C8;
    case 0x80177CAu: goto L_80177CA;
    case 0x80177CCu: goto L_80177CC;
    case 0x80177CEu: goto L_80177CE;
    case 0x80177D0u: goto L_80177D0;
    case 0x80177D2u: goto L_80177D2;
    case 0x80177D4u: goto L_80177D4;
    case 0x80177D6u: goto L_80177D6;
    default: goto bad;
    }
L_8017798: cyc -= 2; ADDS(r2, r2, 0x10u);
L_801779A: cyc -= 2; CMP(r7, r2);
L_801779C: cyc -= 2; if (!fc || fz) goto L_80177D2;
L_801779E: cyc -= 2; r0 = ldr32(r2 + 8);
L_80177A0: cyc -= 2; CMP(r4, r0);
L_80177A2: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8017798u; goto out; } goto L_8017798; }
L_80177A4: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80177A6: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80177A8: cyc -= 2; r1 = rd8(r3 + 0);
L_80177AA: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80177AC: cyc -= 2; r0 &= r1; NZ(r0);
L_80177AE: cyc -= 2; CMP(r0, 0x0u);
L_80177B0: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8017798u; goto out; } goto L_8017798; }
L_80177B2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80177B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80177B6: cyc -= 2; w8(r3 + 0, r0);
L_80177B8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80177BA: cyc -= 2; w32(r2 + 8, r0);
L_80177BC: cyc -= 2; r1 = ldr32(r2 + 0);
L_80177BE: cyc -= 2; r0 = ldr32(r2 + 4);
L_80177C0: cyc -= 2; w32(r1 + 4, r0);
L_80177C2: cyc -= 2; r1 = ldr32(r2 + 4);
L_80177C4: cyc -= 2; r0 = ldr32(r2 + 0);
L_80177C6: cyc -= 2; w32(r1 + 0, r0);
L_80177C8: cyc -= 2; r0 = ldr32(r6 + 0);
L_80177CA: cyc -= 2; CMP(r2, r0);
L_80177CC: cyc -= 2; if (!fz) goto L_80177D2;
L_80177CE: cyc -= 2; r0 = ldr32(r2 + 4);
L_80177D0: cyc -= 2; w32(r6 + 0, r0);
L_80177D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80177D4: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80177D6: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80177D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_99(void)
{
    REGS();
    switch (pc) {
    case 0x80177D8u: goto L_80177D8;
    case 0x80177DAu: goto L_80177DA;
    case 0x80177DCu: goto L_80177DC;
    case 0x80177DEu: goto L_80177DE;
    case 0x80177E0u: goto L_80177E0;
    case 0x80177E2u: goto L_80177E2;
    case 0x80177E4u: goto L_80177E4;
    case 0x80177E6u: goto L_80177E6;
    case 0x80177E8u: goto L_80177E8;
    case 0x80177EAu: goto L_80177EA;
    case 0x80177ECu: goto L_80177EC;
    case 0x80177EEu: goto L_80177EE;
    case 0x80177F0u: goto L_80177F0;
    case 0x80177F2u: goto L_80177F2;
    case 0x80177F4u: goto L_80177F4;
    case 0x80177F6u: goto L_80177F6;
    case 0x80177F8u: goto L_80177F8;
    case 0x80177FAu: goto L_80177FA;
    case 0x80177FCu: goto L_80177FC;
    case 0x80177FEu: goto L_80177FE;
    case 0x8017800u: goto L_8017800;
    case 0x8017802u: goto L_8017802;
    case 0x8017804u: goto L_8017804;
    case 0x8017806u: goto L_8017806;
    case 0x8017808u: goto L_8017808;
    case 0x801780Au: goto L_801780A;
    case 0x801780Cu: goto L_801780C;
    case 0x801780Eu: goto L_801780E;
    case 0x8017810u: goto L_8017810;
    case 0x8017812u: goto L_8017812;
    case 0x8017814u: goto L_8017814;
    case 0x8017816u: goto L_8017816;
    case 0x8017818u: goto L_8017818;
    case 0x801781Au: goto L_801781A;
    case 0x801781Cu: goto L_801781C;
    case 0x801781Eu: goto L_801781E;
    case 0x8017820u: goto L_8017820;
    case 0x8017822u: goto L_8017822;
    case 0x8017824u: goto L_8017824;
    case 0x8017826u: goto L_8017826;
    case 0x8017828u: goto L_8017828;
    case 0x801782Au: goto L_801782A;
    case 0x801782Cu: goto L_801782C;
    case 0x801782Eu: goto L_801782E;
    case 0x8017830u: goto L_8017830;
    case 0x8017832u: goto L_8017832;
    case 0x8017834u: goto L_8017834;
    case 0x8017836u: goto L_8017836;
    case 0x8017838u: goto L_8017838;
    case 0x801783Au: goto L_801783A;
    case 0x801783Cu: goto L_801783C;
    case 0x801783Eu: goto L_801783E;
    case 0x8017840u: goto L_8017840;
    case 0x8017842u: goto L_8017842;
    case 0x8017844u: goto L_8017844;
    case 0x8017846u: goto L_8017846;
    case 0x8017848u: goto L_8017848;
    case 0x801784Au: goto L_801784A;
    case 0x801784Cu: goto L_801784C;
    case 0x801784Eu: goto L_801784E;
    case 0x8017850u: goto L_8017850;
    case 0x8017852u: goto L_8017852;
    case 0x8017854u: goto L_8017854;
    case 0x8017856u: goto L_8017856;
    case 0x8017858u: goto L_8017858;
    case 0x801785Au: goto L_801785A;
    case 0x801785Cu: goto L_801785C;
    case 0x801785Eu: goto L_801785E;
    case 0x8017860u: goto L_8017860;
    case 0x8017862u: goto L_8017862;
    case 0x8017864u: goto L_8017864;
    case 0x8017866u: goto L_8017866;
    case 0x8017868u: goto L_8017868;
    case 0x801786Au: goto L_801786A;
    case 0x801786Cu: goto L_801786C;
    case 0x801786Eu: goto L_801786E;
    case 0x8017870u: goto L_8017870;
    case 0x8017872u: goto L_8017872;
    case 0x8017874u: goto L_8017874;
    case 0x8017876u: goto L_8017876;
    case 0x8017878u: goto L_8017878;
    case 0x801787Au: goto L_801787A;
    case 0x801787Cu: goto L_801787C;
    case 0x801787Eu: goto L_801787E;
    case 0x8017880u: goto L_8017880;
    case 0x8017882u: goto L_8017882;
    case 0x8017884u: goto L_8017884;
    case 0x8017886u: goto L_8017886;
    default: goto bad;
    }
L_80177D8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80177DA: cyc -= 2; r12 = r0;
L_80177DC: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80177DE: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80177E0: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80177E2: cyc -= 2; r2 = rd8(r0 + 0);
L_80177E4: cyc -= 2; r0 = rd8(r1 + 0);
L_80177E6: cyc -= 2; r0 &= r2; NZ(r0);
L_80177E8: cyc -= 2; CMP(r0, 0x0u);
L_80177EA: cyc -= 2; if (fz) goto L_8017880;
L_80177EC: cyc -= 2; r0 = r12;
L_80177EE: cyc -= 2; r3 = ldr32(r0 + 72);
L_80177F0: cyc -= 2; r4 = ldr32(r5 + 72);
L_80177F2: cyc -= 2; r1 = rd8(r3 + 6);
L_80177F4: cyc -= 2; r0 = rd8(r4 + 6);
L_80177F6: cyc -= 2; ADDS(r2, r1, r0);
L_80177F8: cyc -= 2; r1 = r12;
L_80177FA: cyc -= 2; r6 = 0x2Eu; NZ(r6);
L_80177FC: cyc -= 2; r0 = ldrsh(r1 + r6);
L_80177FE: cyc -= 2; r6 = 0x2Eu; NZ(r6);
L_8017800: cyc -= 2; r1 = ldrsh(r5 + r6);
L_8017802: cyc -= 2; SUBS(r0, r0, r1);
L_8017804: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8017806: cyc -= 2; r1 = ldrsb(r3 + r1);
L_8017808: cyc -= 2; ADDS(r0, r0, r1);
L_801780A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801780C: cyc -= 2; r1 = ldrsb(r4 + r1);
L_801780E: cyc -= 2; SUBS(r0, r0, r1);
L_8017810: cyc -= 2; ADDS(r0, r0, r2);
L_8017812: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8017814: cyc -= 2; CMP(r0, r1);
L_8017816: cyc -= 2; if (fc && !fz) goto L_8017880;
L_8017818: cyc -= 2; r1 = rd8(r3 + 7);
L_801781A: cyc -= 2; r0 = rd8(r4 + 7);
L_801781C: cyc -= 2; ADDS(r2, r1, r0);
L_801781E: cyc -= 2; r1 = r12;
L_8017820: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8017822: cyc -= 2; r0 = ldrsh(r1 + r6);
L_8017824: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8017826: cyc -= 2; r1 = ldrsh(r5 + r6);
L_8017828: cyc -= 2; SUBS(r0, r0, r1);
L_801782A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801782C: cyc -= 2; r1 = ldrsb(r3 + r1);
L_801782E: cyc -= 2; ADDS(r0, r0, r1);
L_8017830: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8017832: cyc -= 2; r1 = ldrsb(r4 + r1);
L_8017834: cyc -= 2; SUBS(r0, r0, r1);
L_8017836: cyc -= 2; ADDS(r0, r0, r2);
L_8017838: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_801783A: cyc -= 2; CMP(r0, r1);
L_801783C: cyc -= 2; if (fc && !fz) goto L_8017880;
L_801783E: cyc -= 2; r0 = r12;
L_8017840: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_8017842: cyc -= 2; r1 = rd8(r0 + 0);
L_8017844: cyc -= 2; r6 = 0x10u; NZ(r6);
L_8017846: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8017848: cyc -= 2; r0 &= r1; NZ(r0);
L_801784A: cyc -= 2; r2 = 0x5u; NZ(r2);
L_801784C: cyc -= 2; CMP(r0, 0x0u);
L_801784E: cyc -= 2; if (fz) goto L_8017852;
L_8017850: cyc -= 2; r2 = rd8(r3 + 8);
L_8017852: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8017854: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_8017856: cyc -= 2; r1 = rd8(r0 + 0);
L_8017858: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801785A: cyc -= 2; r0 &= r1; NZ(r0);
L_801785C: cyc -= 2; CMP(r0, 0x0u);
L_801785E: cyc -= 2; if (fz) goto L_8017866;
L_8017860: cyc -= 2; r0 = rd8(r4 + 8);
L_8017862: cyc -= 2; ADDS(r2, r2, r0);
L_8017864: cyc -= 2; goto L_8017868;
L_8017866: cyc -= 2; ADDS(r2, r2, 0x5u);
L_8017868: cyc -= 2; r1 = r12;
L_801786A: cyc -= 2; r3 = 0x36u; NZ(r3);
L_801786C: cyc -= 2; r0 = ldrsh(r1 + r3);
L_801786E: cyc -= 2; r6 = 0x36u; NZ(r6);
L_8017870: cyc -= 2; r1 = ldrsh(r5 + r6);
L_8017872: cyc -= 2; SUBS(r0, r0, r1);
L_8017874: cyc -= 2; ADDS(r0, r0, r2);
L_8017876: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8017878: cyc -= 2; CMP(r0, r1);
L_801787A: cyc -= 2; if (fc && !fz) goto L_8017880;
L_801787C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801787E: cyc -= 2; goto L_8017882;
L_8017880: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017882: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_8017884: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8017886: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017888u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_100(void)
{
    REGS();
    switch (pc) {
    case 0x8017888u: goto L_8017888;
    case 0x801788Au: goto L_801788A;
    case 0x801788Cu: goto L_801788C;
    case 0x801788Eu: goto L_801788E;
    case 0x8017890u: goto L_8017890;
    case 0x8017892u: goto L_8017892;
    case 0x8017894u: goto L_8017894;
    case 0x8017896u: goto L_8017896;
    case 0x8017898u: goto L_8017898;
    case 0x801789Au: goto L_801789A;
    case 0x801789Cu: goto L_801789C;
    case 0x801789Eu: goto L_801789E;
    case 0x80178A0u: goto L_80178A0;
    case 0x80178A2u: goto L_80178A2;
    case 0x80178A4u: goto L_80178A4;
    default: goto bad;
    }
L_8017888: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801788A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801788C: cyc -= 2; r14 = 0x8079890u;
L_801788E: cyc -= 2; { u32 t = r14 + 296; r14 = 0x8017891u; pc = t & ~1u; goto out; }
L_8017890: cyc -= 2; CMP(r0, 0x0u);
L_8017892: cyc -= 2; if (!fz) goto L_8017898;
L_8017894: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017896: cyc -= 2; goto L_80178A0;
L_8017898: cyc -= 2; r1 = 0x3001160u;
L_801789A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801789C: cyc -= 2; r14 = 0x80168A0u;
L_801789E: cyc -= 2; { u32 t = r14 + 3896; r14 = 0x80178A1u; pc = t & ~1u; goto out; }
L_80178A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80178A2: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80178A4: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80178A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_101(void)
{
    REGS();
    switch (pc) {
    case 0x80178ACu: goto L_80178AC;
    case 0x80178AEu: goto L_80178AE;
    case 0x80178B0u: goto L_80178B0;
    case 0x80178B2u: goto L_80178B2;
    case 0x80178B4u: goto L_80178B4;
    case 0x80178B6u: goto L_80178B6;
    case 0x80178B8u: goto L_80178B8;
    case 0x80178BAu: goto L_80178BA;
    case 0x80178BCu: goto L_80178BC;
    case 0x80178BEu: goto L_80178BE;
    case 0x80178C0u: goto L_80178C0;
    case 0x80178C2u: goto L_80178C2;
    case 0x80178C4u: goto L_80178C4;
    case 0x80178C6u: goto L_80178C6;
    case 0x80178C8u: goto L_80178C8;
    case 0x80178CAu: goto L_80178CA;
    case 0x80178CCu: goto L_80178CC;
    default: goto bad;
    }
L_80178AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80178AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80178B0: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80178B2: cyc -= 2; r0 = rd8(r4 + 8);
L_80178B4: cyc -= 2; CMP(r0, 0x1u);
L_80178B6: cyc -= 2; if (!fz) { pc = 0x80178FEu; goto out; }
L_80178B8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80178BA: cyc -= 2; ADDS(r0, r0, 0x44u);
L_80178BC: cyc -= 2; r1 = rd8(r0 + 0);
L_80178BE: cyc -= 2; r0 = 0x2002A40u;
L_80178C0: cyc -= 2; ADDS(r0, r0, 0xB2u);
L_80178C2: cyc -= 2; r0 = rd8(r0 + 0);
L_80178C4: cyc -= 2; CMP(r0, 0x2Fu);
L_80178C6: cyc -= 2; if (fz) { pc = 0x80178D4u; goto out; }
L_80178C8: cyc -= 2; CMP(r0, 0x30u);
L_80178CA: cyc -= 2; if (fz) { pc = 0x80178E0u; goto out; }
L_80178CC: cyc -= 2; { pc = 0x80178E6u; goto out; }
    pc = 0x80178CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_102(void)
{
    REGS();
    switch (pc) {
    case 0x80178D4u: goto L_80178D4;
    case 0x80178D6u: goto L_80178D6;
    case 0x80178D8u: goto L_80178D8;
    case 0x80178DAu: goto L_80178DA;
    case 0x80178DCu: goto L_80178DC;
    case 0x80178DEu: goto L_80178DE;
    case 0x80178E0u: goto L_80178E0;
    case 0x80178E2u: goto L_80178E2;
    case 0x80178E4u: goto L_80178E4;
    case 0x80178E6u: goto L_80178E6;
    case 0x80178E8u: goto L_80178E8;
    case 0x80178EAu: goto L_80178EA;
    case 0x80178ECu: goto L_80178EC;
    case 0x80178EEu: goto L_80178EE;
    case 0x80178F0u: goto L_80178F0;
    case 0x80178F2u: goto L_80178F2;
    case 0x80178F4u: goto L_80178F4;
    case 0x80178F6u: goto L_80178F6;
    case 0x80178F8u: goto L_80178F8;
    case 0x80178FAu: goto L_80178FA;
    case 0x80178FCu: goto L_80178FC;
    case 0x80178FEu: goto L_80178FE;
    case 0x8017900u: goto L_8017900;
    case 0x8017902u: goto L_8017902;
    case 0x8017904u: goto L_8017904;
    case 0x8017906u: goto L_8017906;
    case 0x8017908u: goto L_8017908;
    case 0x801790Au: goto L_801790A;
    case 0x801790Cu: goto L_801790C;
    case 0x801790Eu: goto L_801790E;
    case 0x8017910u: goto L_8017910;
    case 0x8017912u: goto L_8017912;
    case 0x8017914u: goto L_8017914;
    case 0x8017916u: goto L_8017916;
    case 0x8017918u: goto L_8017918;
    default: goto bad;
    }
L_80178D4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80178D6: cyc -= 2; CMP(r1, 0x0u);
L_80178D8: cyc -= 2; if (fn == fv) goto L_80178DC;
L_80178DA: cyc -= 2; ADDS(r0, r1, 0x3u);
L_80178DC: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r1 = (u32)((s32)v >> 2); NZ(r1); }
L_80178DE: cyc -= 2; goto L_80178E6;
L_80178E0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_80178E2: cyc -= 2; ADDS(r0, r1, r0);
L_80178E4: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
L_80178E6: cyc -= 2; CMP(r1, 0x0u);
L_80178E8: cyc -= 2; if (!fz && fn == fv) goto L_80178EC;
L_80178EA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80178EC: cyc -= 2; SUBS(r0, 0u, r1);
L_80178EE: cyc -= 2; r14 = 0x80518F2u;
L_80178F0: cyc -= 2; { u32 t = r14 + 2506; r14 = 0x80178F3u; pc = t & ~1u; goto out; }
L_80178F2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80178F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80178F6: cyc -= 2; r1 = 0x7Au; NZ(r1);
L_80178F8: cyc -= 2; r14 = 0x80038FCu;
L_80178FA: cyc -= 2; { u32 t = r14 + 3128; r14 = 0x80178FDu; pc = t & ~1u; goto out; }
L_80178FC: cyc -= 2; { pc = 0x8017960u; goto out; }
L_80178FE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8017900: cyc -= 2; ADDS(r0, r0, 0x44u);
L_8017902: cyc -= 2; r1 = rd8(r0 + 0);
L_8017904: cyc -= 2; r0 = rd8(r2 + 8);
L_8017906: cyc -= 2; CMP(r0, 0x8u);
L_8017908: cyc -= 2; if (!fz) { pc = 0x801792Eu; goto out; }
L_801790A: cyc -= 2; r0 = 0x2002A40u;
L_801790C: cyc -= 2; ADDS(r0, r0, 0xB2u);
L_801790E: cyc -= 2; r0 = rd8(r0 + 0);
L_8017910: cyc -= 2; CMP(r0, 0x30u);
L_8017912: cyc -= 2; if (fz) { pc = 0x8017920u; goto out; }
L_8017914: cyc -= 2; CMP(r0, 0x31u);
L_8017916: cyc -= 2; if (fz) { pc = 0x801792Cu; goto out; }
L_8017918: cyc -= 2; { pc = 0x801792Eu; goto out; }
    pc = 0x801791Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_103(void)
{
    REGS();
    switch (pc) {
    case 0x8017920u: goto L_8017920;
    case 0x8017922u: goto L_8017922;
    case 0x8017924u: goto L_8017924;
    case 0x8017926u: goto L_8017926;
    case 0x8017928u: goto L_8017928;
    case 0x801792Au: goto L_801792A;
    case 0x801792Cu: goto L_801792C;
    case 0x801792Eu: goto L_801792E;
    case 0x8017930u: goto L_8017930;
    case 0x8017932u: goto L_8017932;
    case 0x8017934u: goto L_8017934;
    case 0x8017936u: goto L_8017936;
    case 0x8017938u: goto L_8017938;
    case 0x801793Au: goto L_801793A;
    case 0x801793Cu: goto L_801793C;
    case 0x801793Eu: goto L_801793E;
    case 0x8017940u: goto L_8017940;
    case 0x8017942u: goto L_8017942;
    case 0x8017944u: goto L_8017944;
    case 0x8017946u: goto L_8017946;
    case 0x8017948u: goto L_8017948;
    case 0x801794Au: goto L_801794A;
    case 0x801794Cu: goto L_801794C;
    case 0x801794Eu: goto L_801794E;
    case 0x8017950u: goto L_8017950;
    case 0x8017952u: goto L_8017952;
    default: goto bad;
    }
L_8017920: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8017922: cyc -= 2; ADDS(r0, r0, r1);
L_8017924: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_8017926: cyc -= 2; ADDS(r0, r0, r1);
L_8017928: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
L_801792A: cyc -= 2; goto L_801792E;
L_801792C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_801792E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017930: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8017932: cyc -= 2; r0 = rd8(r0 + 0);
L_8017934: cyc -= 2; SUBS(r5, r0, r1);
L_8017936: cyc -= 2; r0 = rd8(r4 + 8);
L_8017938: cyc -= 2; CMP(r0, 0x3u);
L_801793A: cyc -= 2; if (!fz) { pc = 0x8017960u; goto out; }
L_801793C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801793E: cyc -= 2; ADDS(r0, r0, 0x6Du);
L_8017940: cyc -= 2; r1 = rd8(r0 + 0);
L_8017942: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017944: cyc -= 2; r0 &= r1; NZ(r0);
L_8017946: cyc -= 2; CMP(r0, 0x0u);
L_8017948: cyc -= 2; if (fz) { pc = 0x8017958u; goto out; }
L_801794A: cyc -= 2; r1 = 0x127u;
L_801794C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801794E: cyc -= 2; r14 = 0x8003952u;
L_8017950: cyc -= 2; { u32 t = r14 + 3042; r14 = 0x8017953u; pc = t & ~1u; goto out; }
L_8017952: cyc -= 2; { pc = 0x8017960u; goto out; }
    pc = 0x8017954u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_104(void)
{
    REGS();
    switch (pc) {
    case 0x8017958u: goto L_8017958;
    case 0x801795Au: goto L_801795A;
    case 0x801795Cu: goto L_801795C;
    case 0x801795Eu: goto L_801795E;
    case 0x8017960u: goto L_8017960;
    case 0x8017962u: goto L_8017962;
    case 0x8017964u: goto L_8017964;
    case 0x8017966u: goto L_8017966;
    case 0x8017968u: goto L_8017968;
    case 0x801796Au: goto L_801796A;
    case 0x801796Cu: goto L_801796C;
    case 0x801796Eu: goto L_801796E;
    case 0x8017970u: goto L_8017970;
    case 0x8017972u: goto L_8017972;
    case 0x8017974u: goto L_8017974;
    case 0x8017976u: goto L_8017976;
    case 0x8017978u: goto L_8017978;
    case 0x801797Au: goto L_801797A;
    case 0x801797Cu: goto L_801797C;
    case 0x801797Eu: goto L_801797E;
    case 0x8017980u: goto L_8017980;
    case 0x8017982u: goto L_8017982;
    case 0x8017984u: goto L_8017984;
    case 0x8017986u: goto L_8017986;
    case 0x8017988u: goto L_8017988;
    case 0x801798Au: goto L_801798A;
    case 0x801798Cu: goto L_801798C;
    case 0x801798Eu: goto L_801798E;
    case 0x8017990u: goto L_8017990;
    case 0x8017992u: goto L_8017992;
    case 0x8017994u: goto L_8017994;
    case 0x8017996u: goto L_8017996;
    case 0x8017998u: goto L_8017998;
    case 0x801799Au: goto L_801799A;
    case 0x801799Cu: goto L_801799C;
    case 0x801799Eu: goto L_801799E;
    case 0x80179A0u: goto L_80179A0;
    case 0x80179A2u: goto L_80179A2;
    case 0x80179A4u: goto L_80179A4;
    case 0x80179A6u: goto L_80179A6;
    case 0x80179A8u: goto L_80179A8;
    case 0x80179AAu: goto L_80179AA;
    case 0x80179ACu: goto L_80179AC;
    case 0x80179AEu: goto L_80179AE;
    case 0x80179B0u: goto L_80179B0;
    case 0x80179B2u: goto L_80179B2;
    case 0x80179B4u: goto L_80179B4;
    case 0x80179B6u: goto L_80179B6;
    case 0x80179B8u: goto L_80179B8;
    case 0x80179BAu: goto L_80179BA;
    case 0x80179BCu: goto L_80179BC;
    case 0x80179BEu: goto L_80179BE;
    case 0x80179C0u: goto L_80179C0;
    case 0x80179C2u: goto L_80179C2;
    case 0x80179C4u: goto L_80179C4;
    case 0x80179C6u: goto L_80179C6;
    case 0x80179C8u: goto L_80179C8;
    case 0x80179CAu: goto L_80179CA;
    case 0x80179CCu: goto L_80179CC;
    case 0x80179CEu: goto L_80179CE;
    case 0x80179D0u: goto L_80179D0;
    case 0x80179D2u: goto L_80179D2;
    case 0x80179D4u: goto L_80179D4;
    case 0x80179D6u: goto L_80179D6;
    case 0x80179D8u: goto L_80179D8;
    case 0x80179DAu: goto L_80179DA;
    case 0x80179DCu: goto L_80179DC;
    case 0x80179DEu: goto L_80179DE;
    case 0x80179E0u: goto L_80179E0;
    case 0x80179E2u: goto L_80179E2;
    case 0x80179E4u: goto L_80179E4;
    case 0x80179E6u: goto L_80179E6;
    case 0x80179E8u: goto L_80179E8;
    case 0x80179EAu: goto L_80179EA;
    case 0x80179ECu: goto L_80179EC;
    case 0x80179EEu: goto L_80179EE;
    case 0x80179F0u: goto L_80179F0;
    case 0x80179F2u: goto L_80179F2;
    case 0x80179F4u: goto L_80179F4;
    case 0x80179F6u: goto L_80179F6;
    case 0x80179F8u: goto L_80179F8;
    case 0x80179FAu: goto L_80179FA;
    case 0x80179FCu: goto L_80179FC;
    case 0x80179FEu: goto L_80179FE;
    case 0x8017A00u: goto L_8017A00;
    case 0x8017A02u: goto L_8017A02;
    case 0x8017A04u: goto L_8017A04;
    case 0x8017A06u: goto L_8017A06;
    case 0x8017A08u: goto L_8017A08;
    case 0x8017A0Au: goto L_8017A0A;
    case 0x8017A0Cu: goto L_8017A0C;
    case 0x8017A0Eu: goto L_8017A0E;
    case 0x8017A10u: goto L_8017A10;
    case 0x8017A12u: goto L_8017A12;
    case 0x8017A14u: goto L_8017A14;
    case 0x8017A16u: goto L_8017A16;
    case 0x8017A18u: goto L_8017A18;
    case 0x8017A1Au: goto L_8017A1A;
    case 0x8017A1Cu: goto L_8017A1C;
    default: goto bad;
    }
L_8017958: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801795A: cyc -= 2; r1 = 0xFEu; NZ(r1);
L_801795C: cyc -= 2; r14 = 0x8003960u;
L_801795E: cyc -= 2; { u32 t = r14 + 3028; r14 = 0x8017961u; pc = t & ~1u; goto out; }
L_8017960: cyc -= 2; CMP(r5, 0x0u);
L_8017962: cyc -= 2; if (fz || fn != fv) goto L_8017968;
L_8017964: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8017966: cyc -= 2; goto L_8017972;
L_8017968: cyc -= 2; r1 = rd8(r4 + 16);
L_801796A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_801796C: cyc -= 2; r0 &= r1; NZ(r0);
L_801796E: cyc -= 2; w8(r4 + 16, r0);
L_8017970: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017972: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8017974: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8017976: cyc -= 2; { pc = r1 & ~1u; goto out; }
L_8017978: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801797A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801797C: cyc -= 2; ADDS(r4, r1, 0x0u);
L_801797E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017980: cyc -= 2; r1 = 0x2Cu; NZ(r1);
L_8017982: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8017984: cyc -= 2; r14 = 0x80A1988u;
L_8017986: cyc -= 2; { u32 t = r14 + 2112; r14 = 0x8017989u; pc = t & ~1u; goto out; }
L_8017988: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801798A: cyc -= 2; CMP(r2, 0x0u);
L_801798C: cyc -= 2; if (fz) goto L_8017A04;
L_801798E: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8017990: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8017992: cyc -= 2; r1 = rd8(r3 + 0);
L_8017994: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8017996: cyc -= 2; SUBS(r0, 0u, r0);
L_8017998: cyc -= 2; r0 &= r1; NZ(r0);
L_801799A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_801799C: cyc -= 2; r0 |= r1; NZ(r0);
L_801799E: cyc -= 2; w8(r3 + 0, r0);
L_80179A0: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80179A2: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80179A4: cyc -= 2; r1 = ldr32(r5 + 72);
L_80179A6: cyc -= 2; r1 = rd8(r1 + 0);
L_80179A8: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80179AA: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_80179AC: cyc -= 2; ADDS(r0, r0, r1);
L_80179AE: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_80179B0: cyc -= 2; r1 = ldrsh(r4 + r3);
L_80179B2: cyc -= 2; ADDS(r0, r0, r1);
L_80179B4: cyc -= 2; r1 = ldr32(r4 + 72);
L_80179B6: cyc -= 2; r1 = rd8(r1 + 0);
L_80179B8: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80179BA: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_80179BC: cyc -= 2; ADDS(r0, r0, r1);
L_80179BE: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_80179C0: cyc -= 2; w16(r2 + 46, r0);
L_80179C2: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80179C4: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80179C6: cyc -= 2; r1 = ldr32(r5 + 72);
L_80179C8: cyc -= 2; r1 = rd8(r1 + 1);
L_80179CA: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80179CC: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_80179CE: cyc -= 2; ADDS(r0, r0, r1);
L_80179D0: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80179D2: cyc -= 2; r1 = ldrsh(r4 + r3);
L_80179D4: cyc -= 2; ADDS(r0, r0, r1);
L_80179D6: cyc -= 2; r1 = ldr32(r4 + 72);
L_80179D8: cyc -= 2; r1 = rd8(r1 + 1);
L_80179DA: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80179DC: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_80179DE: cyc -= 2; ADDS(r0, r0, r1);
L_80179E0: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_80179E2: cyc -= 2; w16(r2 + 50, r0);
L_80179E4: cyc -= 2; r1 = 0x36u; NZ(r1);
L_80179E6: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80179E8: cyc -= 2; r3 = 0x36u; NZ(r3);
L_80179EA: cyc -= 2; r1 = ldrsh(r4 + r3);
L_80179EC: cyc -= 2; ADDS(r0, r0, r1);
L_80179EE: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_80179F0: cyc -= 2; w16(r2 + 54, r0);
L_80179F2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80179F4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80179F6: cyc -= 2; r1 = rd8(r0 + 0);
L_80179F8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80179FA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80179FC: cyc -= 2; w8(r0 + 0, r1);
L_80179FE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8017A00: cyc -= 2; r14 = 0x8016A04u;
L_8017A02: cyc -= 2; { u32 t = r14 + 68; r14 = 0x8017A05u; pc = t & ~1u; goto out; }
L_8017A04: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8017A06: cyc -= 2; r0 = 0x3001160u;
L_8017A08: cyc -= 2; CMP(r5, r0);
L_8017A0A: cyc -= 2; if (fz) goto L_8017A12;
L_8017A0C: cyc -= 2; CMP(r4, r0);
L_8017A0E: cyc -= 2; if (!fz) goto L_8017A18;
L_8017A10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017A12: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8017A14: cyc -= 2; r0 = rd8(r0 + 0);
L_8017A16: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_8017A18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8017A1A: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8017A1C: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017A1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_105(void)
{
    REGS();
    switch (pc) {
    case 0x8017A24u: goto L_8017A24;
    case 0x8017A26u: goto L_8017A26;
    case 0x8017A28u: goto L_8017A28;
    case 0x8017A2Au: goto L_8017A2A;
    case 0x8017A2Cu: goto L_8017A2C;
    case 0x8017A2Eu: goto L_8017A2E;
    case 0x8017A30u: goto L_8017A30;
    case 0x8017A32u: goto L_8017A32;
    case 0x8017A34u: goto L_8017A34;
    case 0x8017A36u: goto L_8017A36;
    case 0x8017A38u: goto L_8017A38;
    case 0x8017A3Au: goto L_8017A3A;
    case 0x8017A3Cu: goto L_8017A3C;
    case 0x8017A3Eu: goto L_8017A3E;
    case 0x8017A40u: goto L_8017A40;
    case 0x8017A42u: goto L_8017A42;
    case 0x8017A44u: goto L_8017A44;
    case 0x8017A46u: goto L_8017A46;
    case 0x8017A48u: goto L_8017A48;
    case 0x8017A4Au: goto L_8017A4A;
    case 0x8017A4Cu: goto L_8017A4C;
    case 0x8017A4Eu: goto L_8017A4E;
    case 0x8017A50u: goto L_8017A50;
    case 0x8017A52u: goto L_8017A52;
    case 0x8017A54u: goto L_8017A54;
    case 0x8017A56u: goto L_8017A56;
    case 0x8017A58u: goto L_8017A58;
    case 0x8017A5Au: goto L_8017A5A;
    case 0x8017A5Cu: goto L_8017A5C;
    case 0x8017A5Eu: goto L_8017A5E;
    case 0x8017A60u: goto L_8017A60;
    case 0x8017A62u: goto L_8017A62;
    case 0x8017A64u: goto L_8017A64;
    case 0x8017A66u: goto L_8017A66;
    case 0x8017A68u: goto L_8017A68;
    case 0x8017A6Au: goto L_8017A6A;
    case 0x8017A6Cu: goto L_8017A6C;
    case 0x8017A6Eu: goto L_8017A6E;
    case 0x8017A70u: goto L_8017A70;
    case 0x8017A72u: goto L_8017A72;
    case 0x8017A74u: goto L_8017A74;
    case 0x8017A76u: goto L_8017A76;
    case 0x8017A78u: goto L_8017A78;
    case 0x8017A7Au: goto L_8017A7A;
    case 0x8017A7Cu: goto L_8017A7C;
    case 0x8017A7Eu: goto L_8017A7E;
    case 0x8017A80u: goto L_8017A80;
    case 0x8017A82u: goto L_8017A82;
    case 0x8017A84u: goto L_8017A84;
    case 0x8017A86u: goto L_8017A86;
    case 0x8017A88u: goto L_8017A88;
    case 0x8017A8Au: goto L_8017A8A;
    case 0x8017A8Cu: goto L_8017A8C;
    case 0x8017A8Eu: goto L_8017A8E;
    case 0x8017A90u: goto L_8017A90;
    case 0x8017A92u: goto L_8017A92;
    case 0x8017A94u: goto L_8017A94;
    case 0x8017A96u: goto L_8017A96;
    case 0x8017A98u: goto L_8017A98;
    case 0x8017A9Au: goto L_8017A9A;
    case 0x8017A9Cu: goto L_8017A9C;
    case 0x8017A9Eu: goto L_8017A9E;
    case 0x8017AA0u: goto L_8017AA0;
    case 0x8017AA2u: goto L_8017AA2;
    case 0x8017AA4u: goto L_8017AA4;
    case 0x8017AA6u: goto L_8017AA6;
    case 0x8017AA8u: goto L_8017AA8;
    case 0x8017AAAu: goto L_8017AAA;
    case 0x8017AACu: goto L_8017AAC;
    case 0x8017AAEu: goto L_8017AAE;
    case 0x8017AB0u: goto L_8017AB0;
    case 0x8017AB2u: goto L_8017AB2;
    case 0x8017AB4u: goto L_8017AB4;
    case 0x8017AB6u: goto L_8017AB6;
    case 0x8017AB8u: goto L_8017AB8;
    case 0x8017ABAu: goto L_8017ABA;
    case 0x8017ABCu: goto L_8017ABC;
    case 0x8017ABEu: goto L_8017ABE;
    case 0x8017AC0u: goto L_8017AC0;
    default: goto bad;
    }
L_8017A24: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8017A26: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8017A28: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8017A2A: cyc -= 2; r4 = 0x80B2E68u;
L_8017A2C: cyc -= 2; r14 = 0x8000A30u;
L_8017A2E: cyc -= 2; { u32 t = r14 + 1128; r14 = 0x8017A31u; pc = t & ~1u; goto out; }
L_8017A30: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8017A32: cyc -= 2; r1 &= r0; NZ(r1);
L_8017A34: cyc -= 2; ADDS(r1, r1, r4);
L_8017A36: cyc -= 2; r1 = rd8(r1 + 0);
L_8017A38: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8017A3A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8017A3C: cyc -= 2; r14 = 0x80A1A40u;
L_8017A3E: cyc -= 2; { u32 t = r14 + 1928; r14 = 0x8017A41u; pc = t & ~1u; goto out; }
L_8017A40: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8017A42: cyc -= 2; CMP(r4, 0x0u);
L_8017A44: cyc -= 2; if (fz) goto L_8017ABC;
L_8017A46: cyc -= 2; r0 = ldr32(r5 + 72);
L_8017A48: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8017A4A: cyc -= 2; r2 = ldrsb(r0 + r2);
L_8017A4C: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8017A4E: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8017A50: cyc -= 2; r3 = ldrsb(r0 + r3);
L_8017A52: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8017A54: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8017A56: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8017A58: cyc -= 2; r14 = 0x806EA5Cu;
L_8017A5A: cyc -= 2; { u32 t = r14 + 2604; r14 = 0x8017A5Du; pc = t & ~1u; goto out; }
L_8017A5C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8017A5E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8017A60: cyc -= 2; r1 = rd8(r2 + 0);
L_8017A62: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8017A64: cyc -= 2; SUBS(r0, 0u, r0);
L_8017A66: cyc -= 2; r0 &= r1; NZ(r0);
L_8017A68: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8017A6A: cyc -= 2; r0 |= r1; NZ(r0);
L_8017A6C: cyc -= 2; w8(r2 + 0, r0);
L_8017A6E: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8017A70: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8017A72: cyc -= 2; r1 = ldr32(r6 + 72);
L_8017A74: cyc -= 2; r1 = rd8(r1 + 0);
L_8017A76: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8017A78: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_8017A7A: cyc -= 2; ADDS(r0, r0, r1);
L_8017A7C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8017A7E: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8017A80: cyc -= 2; r2 = ldr32(r5 + 72);
L_8017A82: cyc -= 2; r2 = rd8(r2 + 0);
L_8017A84: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_8017A86: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_8017A88: cyc -= 2; ADDS(r1, r1, r2);
L_8017A8A: cyc -= 2; SUBS(r0, r0, r1);
L_8017A8C: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_8017A8E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8017A90: cyc -= 2; ADDS(r1, r1, 0x62u);
L_8017A92: cyc -= 2; w8(r1 + 0, r0);
L_8017A94: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8017A96: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8017A98: cyc -= 2; r1 = ldr32(r6 + 72);
L_8017A9A: cyc -= 2; r1 = rd8(r1 + 1);
L_8017A9C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8017A9E: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_8017AA0: cyc -= 2; ADDS(r0, r0, r1);
L_8017AA2: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8017AA4: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8017AA6: cyc -= 2; r2 = ldr32(r5 + 72);
L_8017AA8: cyc -= 2; r2 = rd8(r2 + 1);
L_8017AAA: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_8017AAC: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_8017AAE: cyc -= 2; ADDS(r1, r1, r2);
L_8017AB0: cyc -= 2; SUBS(r0, r0, r1);
L_8017AB2: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_8017AB4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8017AB6: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8017AB8: cyc -= 2; w8(r1 + 0, r0);
L_8017ABA: cyc -= 2; w32(r4 + 84, r5);
L_8017ABC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_8017ABE: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_8017AC0: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017AC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_106(void)
{
    REGS();
    switch (pc) {
    case 0x8017AC8u: goto L_8017AC8;
    case 0x8017ACAu: goto L_8017ACA;
    case 0x8017ACCu: goto L_8017ACC;
    case 0x8017ACEu: goto L_8017ACE;
    case 0x8017AD0u: goto L_8017AD0;
    case 0x8017AD2u: goto L_8017AD2;
    case 0x8017AD4u: goto L_8017AD4;
    case 0x8017AD6u: goto L_8017AD6;
    case 0x8017AD8u: goto L_8017AD8;
    case 0x8017ADAu: goto L_8017ADA;
    case 0x8017ADCu: goto L_8017ADC;
    case 0x8017ADEu: goto L_8017ADE;
    case 0x8017AE0u: goto L_8017AE0;
    case 0x8017AE2u: goto L_8017AE2;
    case 0x8017AE4u: goto L_8017AE4;
    case 0x8017AE6u: goto L_8017AE6;
    case 0x8017AE8u: goto L_8017AE8;
    case 0x8017AEAu: goto L_8017AEA;
    case 0x8017AECu: goto L_8017AEC;
    case 0x8017AEEu: goto L_8017AEE;
    case 0x8017AF0u: goto L_8017AF0;
    case 0x8017AF2u: goto L_8017AF2;
    case 0x8017AF4u: goto L_8017AF4;
    case 0x8017AF6u: goto L_8017AF6;
    case 0x8017AF8u: goto L_8017AF8;
    case 0x8017AFAu: goto L_8017AFA;
    case 0x8017AFCu: goto L_8017AFC;
    case 0x8017AFEu: goto L_8017AFE;
    case 0x8017B00u: goto L_8017B00;
    case 0x8017B02u: goto L_8017B02;
    case 0x8017B04u: goto L_8017B04;
    case 0x8017B06u: goto L_8017B06;
    case 0x8017B08u: goto L_8017B08;
    case 0x8017B0Au: goto L_8017B0A;
    case 0x8017B0Cu: goto L_8017B0C;
    default: goto bad;
    }
L_8017AC8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8017ACA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8017ACC: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8017ACE: cyc -= 2; r0 = 0x99u; NZ(r0);
L_8017AD0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8017AD2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8017AD4: cyc -= 2; r14 = 0x80A1AD8u;
L_8017AD6: cyc -= 2; { u32 t = r14 + 1700; r14 = 0x8017AD9u; pc = t & ~1u; goto out; }
L_8017AD8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8017ADA: cyc -= 2; CMP(r2, 0x0u);
L_8017ADC: cyc -= 2; if (!fz) goto L_8017AE2;
L_8017ADE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017AE0: cyc -= 2; goto L_8017B08;
L_8017AE2: cyc -= 2; r0 = rd8(r4 + 21);
L_8017AE4: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8017AE6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8017AE8: cyc -= 2; r0 &= r1; NZ(r0);
L_8017AEA: cyc -= 2; w8(r2 + 20, r0);
L_8017AEC: cyc -= 2; r0 = ldr16(r4 + 46);
L_8017AEE: cyc -= 2; r1 = ldr16(r5 + 46);
L_8017AF0: cyc -= 2; SUBS(r0, r0, r1);
L_8017AF2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8017AF4: cyc -= 2; ADDS(r1, r1, 0x62u);
L_8017AF6: cyc -= 2; w8(r1 + 0, r0);
L_8017AF8: cyc -= 2; r0 = ldr16(r4 + 50);
L_8017AFA: cyc -= 2; r1 = ldr16(r5 + 50);
L_8017AFC: cyc -= 2; SUBS(r0, r0, r1);
L_8017AFE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8017B00: cyc -= 2; ADDS(r1, r1, 0x63u);
L_8017B02: cyc -= 2; w8(r1 + 0, r0);
L_8017B04: cyc -= 2; w32(r2 + 80, r5);
L_8017B06: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8017B08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8017B0A: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8017B0C: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017B0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_107(void)
{
    REGS();
    switch (pc) {
    case 0x8017B10u: goto L_8017B10;
    case 0x8017B12u: goto L_8017B12;
    case 0x8017B14u: goto L_8017B14;
    case 0x8017B16u: goto L_8017B16;
    case 0x8017B18u: goto L_8017B18;
    case 0x8017B1Au: goto L_8017B1A;
    case 0x8017B1Cu: goto L_8017B1C;
    case 0x8017B1Eu: goto L_8017B1E;
    case 0x8017B20u: goto L_8017B20;
    case 0x8017B22u: goto L_8017B22;
    case 0x8017B24u: goto L_8017B24;
    case 0x8017B26u: goto L_8017B26;
    case 0x8017B28u: goto L_8017B28;
    case 0x8017B2Au: goto L_8017B2A;
    case 0x8017B2Cu: goto L_8017B2C;
    case 0x8017B2Eu: goto L_8017B2E;
    case 0x8017B30u: goto L_8017B30;
    case 0x8017B32u: goto L_8017B32;
    case 0x8017B34u: goto L_8017B34;
    case 0x8017B36u: goto L_8017B36;
    case 0x8017B38u: goto L_8017B38;
    case 0x8017B3Au: goto L_8017B3A;
    case 0x8017B3Cu: goto L_8017B3C;
    case 0x8017B3Eu: goto L_8017B3E;
    case 0x8017B40u: goto L_8017B40;
    case 0x8017B42u: goto L_8017B42;
    case 0x8017B44u: goto L_8017B44;
    case 0x8017B46u: goto L_8017B46;
    case 0x8017B48u: goto L_8017B48;
    case 0x8017B4Au: goto L_8017B4A;
    case 0x8017B4Cu: goto L_8017B4C;
    case 0x8017B4Eu: goto L_8017B4E;
    case 0x8017B50u: goto L_8017B50;
    case 0x8017B52u: goto L_8017B52;
    default: goto bad;
    }
L_8017B10: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017B12: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8017B14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8017B16: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8017B18: cyc -= 2; r2 = rd8(r4 + 16);
L_8017B1A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8017B1C: cyc -= 2; r1 &= r2; NZ(r1);
L_8017B1E: cyc -= 2; w8(r4 + 16, r1);
L_8017B20: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8017B22: cyc -= 2; r1 = rd8(r0 + 0);
L_8017B24: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8017B26: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8017B28: cyc -= 2; ADDS(r2, r2, 0x41u);
L_8017B2A: cyc -= 2; r0 |= r1; NZ(r0);
L_8017B2C: cyc -= 2; w8(r2 + 0, r0);
L_8017B2E: cyc -= 2; r0 = rd8(r4 + 10);
L_8017B30: cyc -= 2; SUBS(r0, r0, 0x5Fu);
L_8017B32: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8017B34: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8017B36: cyc -= 2; CMP(r0, 0x1u);
L_8017B38: cyc -= 2; if (fc && !fz) goto L_8017B4C;
L_8017B3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017B3C: cyc -= 2; r14 = 0x8080B40u;
L_8017B3E: cyc -= 2; { u32 t = r14 + 692; r14 = 0x8017B41u; pc = t & ~1u; goto out; }
L_8017B40: cyc -= 2; CMP(r0, 0x0u);
L_8017B42: cyc -= 2; if (fz) goto L_8017B4C;
L_8017B44: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8017B46: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8017B48: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017B4A: cyc -= 2; w8(r1 + 0, r0);
L_8017B4C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8017B4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8017B50: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8017B52: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017B54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_108(void)
{
    REGS();
    switch (pc) {
    case 0x8017B54u: goto L_8017B54;
    case 0x8017B56u: goto L_8017B56;
    case 0x8017B58u: goto L_8017B58;
    case 0x8017B5Au: goto L_8017B5A;
    case 0x8017B5Cu: goto L_8017B5C;
    case 0x8017B5Eu: goto L_8017B5E;
    case 0x8017B60u: goto L_8017B60;
    case 0x8017B62u: goto L_8017B62;
    case 0x8017B64u: goto L_8017B64;
    case 0x8017B66u: goto L_8017B66;
    case 0x8017B68u: goto L_8017B68;
    case 0x8017B6Au: goto L_8017B6A;
    case 0x8017B6Cu: goto L_8017B6C;
    case 0x8017B6Eu: goto L_8017B6E;
    default: goto bad;
    }
L_8017B54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8017B56: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8017B58: cyc -= 2; ADDS(r3, r1, 0x0u);
L_8017B5A: cyc -= 2; r0 = 0x3003F80u;
L_8017B5C: cyc -= 2; r1 = rd8(r0 + 30);
L_8017B5E: cyc -= 2; r0 = 0x60u; NZ(r0);
L_8017B60: cyc -= 2; r0 &= r1; NZ(r0);
L_8017B62: cyc -= 2; CMP(r0, 0x0u);
L_8017B64: cyc -= 2; if (fz) { pc = 0x8017B74u; goto out; }
L_8017B66: cyc -= 2; r1 = rd8(r3 + 16);
L_8017B68: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8017B6A: cyc -= 2; r0 &= r1; NZ(r0);
L_8017B6C: cyc -= 2; w8(r3 + 16, r0);
L_8017B6E: cyc -= 2; { pc = 0x8017B8Au; goto out; }
    pc = 0x8017B70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_109(void)
{
    REGS();
    switch (pc) {
    case 0x8017B74u: goto L_8017B74;
    case 0x8017B76u: goto L_8017B76;
    case 0x8017B78u: goto L_8017B78;
    case 0x8017B7Au: goto L_8017B7A;
    case 0x8017B7Cu: goto L_8017B7C;
    case 0x8017B7Eu: goto L_8017B7E;
    case 0x8017B80u: goto L_8017B80;
    case 0x8017B82u: goto L_8017B82;
    case 0x8017B84u: goto L_8017B84;
    case 0x8017B86u: goto L_8017B86;
    case 0x8017B88u: goto L_8017B88;
    case 0x8017B8Au: goto L_8017B8A;
    case 0x8017B8Cu: goto L_8017B8C;
    case 0x8017B8Eu: goto L_8017B8E;
    case 0x8017B90u: goto L_8017B90;
    case 0x8017B92u: goto L_8017B92;
    case 0x8017B94u: goto L_8017B94;
    case 0x8017B96u: goto L_8017B96;
    case 0x8017B98u: goto L_8017B98;
    case 0x8017B9Au: goto L_8017B9A;
    case 0x8017B9Cu: goto L_8017B9C;
    case 0x8017B9Eu: goto L_8017B9E;
    case 0x8017BA0u: goto L_8017BA0;
    case 0x8017BA2u: goto L_8017BA2;
    case 0x8017BA4u: goto L_8017BA4;
    case 0x8017BA6u: goto L_8017BA6;
    case 0x8017BA8u: goto L_8017BA8;
    case 0x8017BAAu: goto L_8017BAA;
    case 0x8017BACu: goto L_8017BAC;
    case 0x8017BAEu: goto L_8017BAE;
    case 0x8017BB0u: goto L_8017BB0;
    case 0x8017BB2u: goto L_8017BB2;
    case 0x8017BB4u: goto L_8017BB4;
    case 0x8017BB6u: goto L_8017BB6;
    case 0x8017BB8u: goto L_8017BB8;
    case 0x8017BBAu: goto L_8017BBA;
    case 0x8017BBCu: goto L_8017BBC;
    case 0x8017BBEu: goto L_8017BBE;
    case 0x8017BC0u: goto L_8017BC0;
    case 0x8017BC2u: goto L_8017BC2;
    case 0x8017BC4u: goto L_8017BC4;
    case 0x8017BC6u: goto L_8017BC6;
    case 0x8017BC8u: goto L_8017BC8;
    default: goto bad;
    }
L_8017B74: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8017B76: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8017B78: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8017B7A: cyc -= 2; w8(r1 + 0, r0);
L_8017B7C: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8017B7E: cyc -= 2; r0 = 0xECu; NZ(r0);
L_8017B80: cyc -= 2; w8(r1 + 0, r0);
L_8017B82: cyc -= 2; ADDS(r1, r1, 0x9u);
L_8017B84: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8017B86: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8017B88: cyc -= 2; w16(r1 + 0, r0);
L_8017B8A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017B8C: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8017B8E: cyc -= 2; { pc = r1 & ~1u; goto out; }
L_8017B90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8017B92: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8017B94: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8017B96: cyc -= 2; ADDS(r3, r3, 0x3Au);
L_8017B98: cyc -= 2; r1 = rd8(r3 + 0);
L_8017B9A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8017B9C: cyc -= 2; r0 &= r1; NZ(r0);
L_8017B9E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8017BA0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8017BA2: cyc -= 2; CMP(r0, 0x0u);
L_8017BA4: cyc -= 2; if (fz) { pc = 0x8017BD0u; goto out; }
L_8017BA6: cyc -= 2; r1 = rd8(r2 + 29);
L_8017BA8: cyc -= 2; CMP(r1, 0x0u);
L_8017BAA: cyc -= 2; if (fz) { pc = 0x8017BDAu; goto out; }
L_8017BAC: cyc -= 2; r0 = 0x3003F80u;
L_8017BAE: cyc -= 2; r0 = rd8(r0 + 29);
L_8017BB0: cyc -= 2; SUBS(r0, r1, r0);
L_8017BB2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8017BB4: cyc -= 2; w8(r2 + 29, r0);
L_8017BB6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8017BB8: cyc -= 2; CMP(r0, 0x0u);
L_8017BBA: cyc -= 2; if (!fz && fn == fv) { pc = 0x8017BDAu; goto out; }
L_8017BBC: cyc -= 2; w8(r2 + 29, r1);
L_8017BBE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8017BC0: cyc -= 2; w8(r2 + 13, r0);
L_8017BC2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8017BC4: cyc -= 2; ADDS(r0, r0, 0x46u);
L_8017BC6: cyc -= 2; w16(r0 + 0, r1);
L_8017BC8: cyc -= 2; { pc = 0x8017BDAu; goto out; }
    pc = 0x8017BCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_110(void)
{
    REGS();
    switch (pc) {
    case 0x8017BD0u: goto L_8017BD0;
    case 0x8017BD2u: goto L_8017BD2;
    case 0x8017BD4u: goto L_8017BD4;
    case 0x8017BD6u: goto L_8017BD6;
    case 0x8017BD8u: goto L_8017BD8;
    case 0x8017BDAu: goto L_8017BDA;
    case 0x8017BDCu: goto L_8017BDC;
    case 0x8017BDEu: goto L_8017BDE;
    case 0x8017BE0u: goto L_8017BE0;
    case 0x8017BE2u: goto L_8017BE2;
    case 0x8017BE4u: goto L_8017BE4;
    case 0x8017BE6u: goto L_8017BE6;
    case 0x8017BE8u: goto L_8017BE8;
    case 0x8017BEAu: goto L_8017BEA;
    case 0x8017BECu: goto L_8017BEC;
    case 0x8017BEEu: goto L_8017BEE;
    case 0x8017BF0u: goto L_8017BF0;
    default: goto bad;
    }
L_8017BD0: cyc -= 2; w8(r2 + 13, r0);
L_8017BD2: cyc -= 2; r0 = rd8(r3 + 0);
L_8017BD4: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8017BD6: cyc -= 2; r0 |= r1; NZ(r0);
L_8017BD8: cyc -= 2; w8(r3 + 0, r0);
L_8017BDA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8017BDC: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8017BDE: cyc -= 2; r2 = rd8(r1 + 0);
L_8017BE0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017BE2: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8017BE4: cyc -= 2; CMP(r0, 0x0u);
L_8017BE6: cyc -= 2; if (!fz) goto L_8017BEC;
L_8017BE8: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8017BEA: cyc -= 2; w8(r1 + 0, r0);
L_8017BEC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017BEE: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8017BF0: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017BF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_111(void)
{
    REGS();
    switch (pc) {
    case 0x8017BF4u: goto L_8017BF4;
    case 0x8017BF6u: goto L_8017BF6;
    case 0x8017BF8u: goto L_8017BF8;
    case 0x8017BFAu: goto L_8017BFA;
    case 0x8017BFCu: goto L_8017BFC;
    case 0x8017BFEu: goto L_8017BFE;
    case 0x8017C00u: goto L_8017C00;
    case 0x8017C02u: goto L_8017C02;
    case 0x8017C04u: goto L_8017C04;
    case 0x8017C06u: goto L_8017C06;
    case 0x8017C08u: goto L_8017C08;
    case 0x8017C0Au: goto L_8017C0A;
    case 0x8017C0Cu: goto L_8017C0C;
    case 0x8017C0Eu: goto L_8017C0E;
    case 0x8017C10u: goto L_8017C10;
    case 0x8017C12u: goto L_8017C12;
    case 0x8017C14u: goto L_8017C14;
    case 0x8017C16u: goto L_8017C16;
    case 0x8017C18u: goto L_8017C18;
    case 0x8017C1Au: goto L_8017C1A;
    case 0x8017C1Cu: goto L_8017C1C;
    case 0x8017C1Eu: goto L_8017C1E;
    case 0x8017C20u: goto L_8017C20;
    case 0x8017C22u: goto L_8017C22;
    case 0x8017C24u: goto L_8017C24;
    case 0x8017C26u: goto L_8017C26;
    case 0x8017C28u: goto L_8017C28;
    case 0x8017C2Au: goto L_8017C2A;
    case 0x8017C2Cu: goto L_8017C2C;
    case 0x8017C2Eu: goto L_8017C2E;
    case 0x8017C30u: goto L_8017C30;
    case 0x8017C32u: goto L_8017C32;
    case 0x8017C34u: goto L_8017C34;
    case 0x8017C36u: goto L_8017C36;
    case 0x8017C38u: goto L_8017C38;
    case 0x8017C3Au: goto L_8017C3A;
    case 0x8017C3Cu: goto L_8017C3C;
    case 0x8017C3Eu: goto L_8017C3E;
    case 0x8017C40u: goto L_8017C40;
    case 0x8017C42u: goto L_8017C42;
    case 0x8017C44u: goto L_8017C44;
    case 0x8017C46u: goto L_8017C46;
    case 0x8017C48u: goto L_8017C48;
    case 0x8017C4Au: goto L_8017C4A;
    case 0x8017C4Cu: goto L_8017C4C;
    case 0x8017C4Eu: goto L_8017C4E;
    case 0x8017C50u: goto L_8017C50;
    case 0x8017C52u: goto L_8017C52;
    case 0x8017C54u: goto L_8017C54;
    case 0x8017C56u: goto L_8017C56;
    case 0x8017C58u: goto L_8017C58;
    case 0x8017C5Au: goto L_8017C5A;
    case 0x8017C5Cu: goto L_8017C5C;
    case 0x8017C5Eu: goto L_8017C5E;
    case 0x8017C60u: goto L_8017C60;
    case 0x8017C62u: goto L_8017C62;
    case 0x8017C64u: goto L_8017C64;
    case 0x8017C66u: goto L_8017C66;
    case 0x8017C68u: goto L_8017C68;
    case 0x8017C6Au: goto L_8017C6A;
    case 0x8017C6Cu: goto L_8017C6C;
    default: goto bad;
    }
L_8017BF4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8017BF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8017BF8: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8017BFA: cyc -= 2; ADDS(r7, r2, 0x0u);
L_8017BFC: cyc -= 2; r5 = 0x3003F80u;
L_8017BFE: cyc -= 2; r0 = ldr32(r5 + 48);
L_8017C00: cyc -= 2; r1 = 0x1481u;
L_8017C02: cyc -= 2; r0 &= r1; NZ(r0);
L_8017C04: cyc -= 2; CMP(r0, 0x0u);
L_8017C06: cyc -= 2; if (!fz) goto L_8017C2A;
L_8017C08: cyc -= 2; r0 = 0x42u; NZ(r0);
L_8017C0A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8017C0C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8017C0E: cyc -= 2; r14 = 0x80A1C12u;
L_8017C10: cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8017C13u; pc = t & ~1u; goto out; }
L_8017C12: cyc -= 2; CMP(r0, 0x0u);
L_8017C14: cyc -= 2; if (fz) goto L_8017C2A;
L_8017C16: cyc -= 2; w32(r0 + 84, r4);
L_8017C18: cyc -= 2; r0 = ldr32(r5 + 48);
L_8017C1A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8017C1C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8017C1E: cyc -= 2; r0 |= r1; NZ(r0);
L_8017C20: cyc -= 2; w32(r5 + 48, r0);
L_8017C22: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8017C24: cyc -= 2; r0 ^= r7; NZ(r0);
L_8017C26: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8017C28: cyc -= 2; w8(r4 + 20, r0);
L_8017C2A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8017C2C: cyc -= 2; ADDS(r1, r1, 0x44u);
L_8017C2E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8017C30: cyc -= 2; w8(r1 + 0, r0);
L_8017C32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017C34: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8017C36: cyc -= 2; r14 = 0x8016C3Au;
L_8017C38: cyc -= 2; { u32 t = r14 + 3186; r14 = 0x8017C3Bu; pc = t & ~1u; goto out; }
L_8017C3A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8017C3C: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8017C3E: cyc -= 2; w8(r1 + 0, r0);
L_8017C40: cyc -= 2; SUBS(r1, r1, 0x3u);
L_8017C42: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8017C44: cyc -= 2; w8(r1 + 0, r0);
L_8017C46: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8017C48: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8017C4A: cyc -= 2; w8(r1 + 0, r0);
L_8017C4C: cyc -= 2; ADDS(r1, r1, 0x9u);
L_8017C4E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8017C50: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8017C52: cyc -= 2; w16(r1 + 0, r0);
L_8017C54: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8017C56: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8017C58: cyc -= 2; r2 = rd8(r1 + 0);
L_8017C5A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017C5C: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8017C5E: cyc -= 2; CMP(r0, 0x0u);
L_8017C60: cyc -= 2; if (!fz) goto L_8017C66;
L_8017C62: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8017C64: cyc -= 2; w8(r1 + 0, r0);
L_8017C66: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017C68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_8017C6A: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8017C6C: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017C6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_112(void)
{
    REGS();
    switch (pc) {
    case 0x8017C78u: goto L_8017C78;
    case 0x8017C7Au: goto L_8017C7A;
    case 0x8017C7Cu: goto L_8017C7C;
    case 0x8017C7Eu: goto L_8017C7E;
    case 0x8017C80u: goto L_8017C80;
    case 0x8017C82u: goto L_8017C82;
    case 0x8017C84u: goto L_8017C84;
    case 0x8017C86u: goto L_8017C86;
    case 0x8017C88u: goto L_8017C88;
    case 0x8017C8Au: goto L_8017C8A;
    case 0x8017C8Cu: goto L_8017C8C;
    case 0x8017C8Eu: goto L_8017C8E;
    case 0x8017C90u: goto L_8017C90;
    case 0x8017C92u: goto L_8017C92;
    case 0x8017C94u: goto L_8017C94;
    case 0x8017C96u: goto L_8017C96;
    case 0x8017C98u: goto L_8017C98;
    case 0x8017C9Au: goto L_8017C9A;
    case 0x8017C9Cu: goto L_8017C9C;
    case 0x8017C9Eu: goto L_8017C9E;
    case 0x8017CA0u: goto L_8017CA0;
    case 0x8017CA2u: goto L_8017CA2;
    case 0x8017CA4u: goto L_8017CA4;
    case 0x8017CA6u: goto L_8017CA6;
    case 0x8017CA8u: goto L_8017CA8;
    case 0x8017CAAu: goto L_8017CAA;
    case 0x8017CACu: goto L_8017CAC;
    case 0x8017CAEu: goto L_8017CAE;
    case 0x8017CB0u: goto L_8017CB0;
    case 0x8017CB2u: goto L_8017CB2;
    case 0x8017CB4u: goto L_8017CB4;
    case 0x8017CB6u: goto L_8017CB6;
    case 0x8017CB8u: goto L_8017CB8;
    case 0x8017CBAu: goto L_8017CBA;
    case 0x8017CBCu: goto L_8017CBC;
    case 0x8017CBEu: goto L_8017CBE;
    case 0x8017CC0u: goto L_8017CC0;
    case 0x8017CC2u: goto L_8017CC2;
    case 0x8017CC4u: goto L_8017CC4;
    case 0x8017CC6u: goto L_8017CC6;
    case 0x8017CC8u: goto L_8017CC8;
    case 0x8017CCAu: goto L_8017CCA;
    case 0x8017CCCu: goto L_8017CCC;
    case 0x8017CCEu: goto L_8017CCE;
    case 0x8017CD0u: goto L_8017CD0;
    case 0x8017CD2u: goto L_8017CD2;
    case 0x8017CD4u: goto L_8017CD4;
    case 0x8017CD6u: goto L_8017CD6;
    case 0x8017CD8u: goto L_8017CD8;
    case 0x8017CDAu: goto L_8017CDA;
    case 0x8017CDCu: goto L_8017CDC;
    case 0x8017CDEu: goto L_8017CDE;
    case 0x8017CE0u: goto L_8017CE0;
    case 0x8017CE2u: goto L_8017CE2;
    case 0x8017CE4u: goto L_8017CE4;
    case 0x8017CE6u: goto L_8017CE6;
    case 0x8017CE8u: goto L_8017CE8;
    default: goto bad;
    }
L_8017C78: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8017C7A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8017C7C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8017C7E: cyc -= 2; r6 = 0x3003F80u;
L_8017C80: cyc -= 2; r0 = ldr32(r6 + 48);
L_8017C82: cyc -= 2; r1 = 0x1881u;
L_8017C84: cyc -= 2; r0 &= r1; NZ(r0);
L_8017C86: cyc -= 2; CMP(r0, 0x0u);
L_8017C88: cyc -= 2; if (!fz) goto L_8017CBA;
L_8017C8A: cyc -= 2; r0 = rd8(r6 + 12);
L_8017C8C: cyc -= 2; CMP(r0, 0x0u);
L_8017C8E: cyc -= 2; if (!fz) goto L_8017CBA;
L_8017C90: cyc -= 2; r0 = rd8(r4 + 12);
L_8017C92: cyc -= 2; CMP(r0, 0x1u);
L_8017C94: cyc -= 2; if (fz) goto L_8017C9A;
L_8017C96: cyc -= 2; CMP(r0, 0x18u);
L_8017C98: cyc -= 2; if (!fz) goto L_8017CBA;
L_8017C9A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8017C9C: cyc -= 2; ADDS(r1, r1, 0x44u);
L_8017C9E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8017CA0: cyc -= 2; w8(r1 + 0, r0);
L_8017CA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017CA4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8017CA6: cyc -= 2; r14 = 0x8016CAAu;
L_8017CA8: cyc -= 2; { u32 t = r14 + 3074; r14 = 0x8017CABu; pc = t & ~1u; goto out; }
L_8017CAA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8017CAC: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8017CAE: cyc -= 2; w8(r1 + 0, r0);
L_8017CB0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8017CB2: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8017CB4: cyc -= 2; w32(r6 + 48, r0);
L_8017CB6: cyc -= 2; r0 = 0xDu; NZ(r0);
L_8017CB8: cyc -= 2; w8(r6 + 12, r0);
L_8017CBA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8017CBC: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8017CBE: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8017CC0: cyc -= 2; w8(r1 + 0, r0);
L_8017CC2: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8017CC4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8017CC6: cyc -= 2; w8(r1 + 0, r0);
L_8017CC8: cyc -= 2; ADDS(r1, r1, 0x9u);
L_8017CCA: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8017CCC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8017CCE: cyc -= 2; w16(r1 + 0, r0);
L_8017CD0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8017CD2: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8017CD4: cyc -= 2; r2 = rd8(r1 + 0);
L_8017CD6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017CD8: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8017CDA: cyc -= 2; CMP(r0, 0x0u);
L_8017CDC: cyc -= 2; if (!fz) goto L_8017CE2;
L_8017CDE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8017CE0: cyc -= 2; w8(r1 + 0, r0);
L_8017CE2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017CE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_8017CE6: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8017CE8: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017CEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_113(void)
{
    REGS();
    switch (pc) {
    case 0x8017CF4u: goto L_8017CF4;
    case 0x8017CF6u: goto L_8017CF6;
    case 0x8017CF8u: goto L_8017CF8;
    case 0x8017CFAu: goto L_8017CFA;
    case 0x8017CFCu: goto L_8017CFC;
    case 0x8017CFEu: goto L_8017CFE;
    case 0x8017D00u: goto L_8017D00;
    case 0x8017D02u: goto L_8017D02;
    case 0x8017D04u: goto L_8017D04;
    case 0x8017D06u: goto L_8017D06;
    case 0x8017D08u: goto L_8017D08;
    case 0x8017D0Au: goto L_8017D0A;
    case 0x8017D0Cu: goto L_8017D0C;
    case 0x8017D0Eu: goto L_8017D0E;
    case 0x8017D10u: goto L_8017D10;
    case 0x8017D12u: goto L_8017D12;
    case 0x8017D14u: goto L_8017D14;
    case 0x8017D16u: goto L_8017D16;
    case 0x8017D18u: goto L_8017D18;
    case 0x8017D1Au: goto L_8017D1A;
    case 0x8017D1Cu: goto L_8017D1C;
    case 0x8017D1Eu: goto L_8017D1E;
    case 0x8017D20u: goto L_8017D20;
    case 0x8017D22u: goto L_8017D22;
    case 0x8017D24u: goto L_8017D24;
    case 0x8017D26u: goto L_8017D26;
    case 0x8017D28u: goto L_8017D28;
    case 0x8017D2Au: goto L_8017D2A;
    case 0x8017D2Cu: goto L_8017D2C;
    case 0x8017D2Eu: goto L_8017D2E;
    case 0x8017D30u: goto L_8017D30;
    case 0x8017D32u: goto L_8017D32;
    case 0x8017D34u: goto L_8017D34;
    case 0x8017D36u: goto L_8017D36;
    case 0x8017D38u: goto L_8017D38;
    case 0x8017D3Au: goto L_8017D3A;
    case 0x8017D3Cu: goto L_8017D3C;
    case 0x8017D3Eu: goto L_8017D3E;
    case 0x8017D40u: goto L_8017D40;
    case 0x8017D42u: goto L_8017D42;
    case 0x8017D44u: goto L_8017D44;
    case 0x8017D46u: goto L_8017D46;
    case 0x8017D48u: goto L_8017D48;
    case 0x8017D4Au: goto L_8017D4A;
    case 0x8017D4Cu: goto L_8017D4C;
    case 0x8017D4Eu: goto L_8017D4E;
    case 0x8017D50u: goto L_8017D50;
    case 0x8017D52u: goto L_8017D52;
    case 0x8017D54u: goto L_8017D54;
    case 0x8017D56u: goto L_8017D56;
    case 0x8017D58u: goto L_8017D58;
    case 0x8017D5Au: goto L_8017D5A;
    case 0x8017D5Cu: goto L_8017D5C;
    default: goto bad;
    }
L_8017CF4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8017CF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8017CF8: cyc -= 2; ADDS(r3, r1, 0x0u);
L_8017CFA: cyc -= 2; r5 = 0x10u; NZ(r5);
L_8017CFC: cyc -= 2; r2 ^= r5; NZ(r2);
L_8017CFE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8017D00: cyc -= 2; SUBS(r0, r0, 0xCu);
L_8017D02: cyc -= 2; r2 = 0x1Fu; NZ(r2);
L_8017D04: cyc -= 2; r0 &= r2; NZ(r0);
L_8017D06: cyc -= 2; r1 = rd8(r3 + 21);
L_8017D08: cyc -= 2; SUBS(r1, r1, r0);
L_8017D0A: cyc -= 2; r1 &= r2; NZ(r1);
L_8017D0C: cyc -= 2; CMP(r1, 0x18u);
L_8017D0E: cyc -= 2; if (fc && !fz) goto L_8017D28;
L_8017D10: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8017D12: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8017D14: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_8017D16: cyc -= 2; w8(r1 + 0, r0);
L_8017D18: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8017D1A: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8017D1C: cyc -= 2; w8(r1 + 0, r0);
L_8017D1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017D20: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8017D22: cyc -= 2; r14 = 0x8016D26u;
L_8017D24: cyc -= 2; { u32 t = r14 + 3154; r14 = 0x8017D27u; pc = t & ~1u; goto out; }
L_8017D26: cyc -= 2; goto L_8017D56;
L_8017D28: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8017D2A: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8017D2C: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8017D2E: cyc -= 2; w8(r1 + 0, r0);
L_8017D30: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8017D32: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8017D34: cyc -= 2; w8(r0 + 0, r5);
L_8017D36: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8017D38: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8017D3A: cyc -= 2; w8(r1 + 0, r0);
L_8017D3C: cyc -= 2; ADDS(r1, r1, 0x3u);
L_8017D3E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8017D40: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8017D42: cyc -= 2; w16(r1 + 0, r0);
L_8017D44: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8017D46: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8017D48: cyc -= 2; r2 = rd8(r1 + 0);
L_8017D4A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017D4C: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8017D4E: cyc -= 2; CMP(r0, 0x0u);
L_8017D50: cyc -= 2; if (!fz) goto L_8017D56;
L_8017D52: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8017D54: cyc -= 2; w8(r1 + 0, r0);
L_8017D56: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017D58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8017D5A: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8017D5C: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017D5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_114(void)
{
    REGS();
    switch (pc) {
    case 0x8017D60u: goto L_8017D60;
    case 0x8017D62u: goto L_8017D62;
    case 0x8017D64u: goto L_8017D64;
    case 0x8017D66u: goto L_8017D66;
    case 0x8017D68u: goto L_8017D68;
    case 0x8017D6Au: goto L_8017D6A;
    case 0x8017D6Cu: goto L_8017D6C;
    case 0x8017D6Eu: goto L_8017D6E;
    case 0x8017D70u: goto L_8017D70;
    case 0x8017D72u: goto L_8017D72;
    case 0x8017D74u: goto L_8017D74;
    case 0x8017D76u: goto L_8017D76;
    case 0x8017D78u: goto L_8017D78;
    case 0x8017D7Au: goto L_8017D7A;
    case 0x8017D7Cu: goto L_8017D7C;
    case 0x8017D7Eu: goto L_8017D7E;
    case 0x8017D80u: goto L_8017D80;
    case 0x8017D82u: goto L_8017D82;
    case 0x8017D84u: goto L_8017D84;
    case 0x8017D86u: goto L_8017D86;
    case 0x8017D88u: goto L_8017D88;
    case 0x8017D8Au: goto L_8017D8A;
    case 0x8017D8Cu: goto L_8017D8C;
    case 0x8017D8Eu: goto L_8017D8E;
    case 0x8017D90u: goto L_8017D90;
    case 0x8017D92u: goto L_8017D92;
    case 0x8017D94u: goto L_8017D94;
    case 0x8017D96u: goto L_8017D96;
    case 0x8017D98u: goto L_8017D98;
    case 0x8017D9Au: goto L_8017D9A;
    case 0x8017D9Cu: goto L_8017D9C;
    default: goto bad;
    }
L_8017D60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8017D62: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8017D64: cyc -= 2; r2 = 0x3003F80u;
L_8017D66: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017D68: cyc -= 2; w8(r2 + 26, r0);
L_8017D6A: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8017D6C: cyc -= 2; ADDS(r2, r2, 0x7Au);
L_8017D6E: cyc -= 2; r0 = 0x96u; NZ(r0);
L_8017D70: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8017D72: cyc -= 2; w16(r2 + 0, r0);
L_8017D74: cyc -= 2; SUBS(r2, r2, 0x38u);
L_8017D76: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8017D78: cyc -= 2; w8(r2 + 0, r0);
L_8017D7A: cyc -= 2; SUBS(r2, r2, 0x5u);
L_8017D7C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8017D7E: cyc -= 2; w8(r2 + 0, r0);
L_8017D80: cyc -= 2; ADDS(r2, r2, 0x9u);
L_8017D82: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8017D84: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8017D86: cyc -= 2; w16(r2 + 0, r0);
L_8017D88: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8017D8A: cyc -= 2; r2 = rd8(r1 + 0);
L_8017D8C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017D8E: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8017D90: cyc -= 2; CMP(r0, 0x0u);
L_8017D92: cyc -= 2; if (!fz) goto L_8017D98;
L_8017D94: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8017D96: cyc -= 2; w8(r1 + 0, r0);
L_8017D98: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017D9A: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8017D9C: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017D9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_115(void)
{
    REGS();
    switch (pc) {
    case 0x8017DA4u: goto L_8017DA4;
    case 0x8017DA6u: goto L_8017DA6;
    case 0x8017DA8u: goto L_8017DA8;
    case 0x8017DAAu: goto L_8017DAA;
    case 0x8017DACu: goto L_8017DAC;
    case 0x8017DAEu: goto L_8017DAE;
    case 0x8017DB0u: goto L_8017DB0;
    case 0x8017DB2u: goto L_8017DB2;
    case 0x8017DB4u: goto L_8017DB4;
    case 0x8017DB6u: goto L_8017DB6;
    case 0x8017DB8u: goto L_8017DB8;
    case 0x8017DBAu: goto L_8017DBA;
    case 0x8017DBCu: goto L_8017DBC;
    case 0x8017DBEu: goto L_8017DBE;
    case 0x8017DC0u: goto L_8017DC0;
    case 0x8017DC2u: goto L_8017DC2;
    case 0x8017DC4u: goto L_8017DC4;
    case 0x8017DC6u: goto L_8017DC6;
    case 0x8017DC8u: goto L_8017DC8;
    case 0x8017DCAu: goto L_8017DCA;
    default: goto bad;
    }
L_8017DA4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8017DA6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8017DA8: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8017DAA: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8017DAC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8017DAE: cyc -= 2; r0 ^= r6; NZ(r0);
L_8017DB0: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8017DB2: cyc -= 2; r2 = 0x1Fu; NZ(r2);
L_8017DB4: cyc -= 2; r0 &= r2; NZ(r0);
L_8017DB6: cyc -= 2; r1 = rd8(r4 + 20);
L_8017DB8: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8017DBA: cyc -= 2; SUBS(r1, r1, r0);
L_8017DBC: cyc -= 2; r1 &= r2; NZ(r1);
L_8017DBE: cyc -= 2; CMP(r1, 0xAu);
L_8017DC0: cyc -= 2; if (!fc || fz) { pc = 0x8017DD0u; goto out; }
L_8017DC2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8017DC4: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8017DC6: cyc -= 2; r0 = rd8(r0 + 0);
L_8017DC8: cyc -= 2; r1 = 0xAC2u;
L_8017DCA: cyc -= 2; { pc = 0x8017DE8u; goto out; }
    pc = 0x8017DCCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_116(void)
{
    REGS();
    switch (pc) {
    case 0x8017DD0u: goto L_8017DD0;
    case 0x8017DD2u: goto L_8017DD2;
    case 0x8017DD4u: goto L_8017DD4;
    case 0x8017DD6u: goto L_8017DD6;
    case 0x8017DD8u: goto L_8017DD8;
    case 0x8017DDAu: goto L_8017DDA;
    case 0x8017DDCu: goto L_8017DDC;
    case 0x8017DDEu: goto L_8017DDE;
    case 0x8017DE0u: goto L_8017DE0;
    case 0x8017DE2u: goto L_8017DE2;
    case 0x8017DE4u: goto L_8017DE4;
    case 0x8017DE6u: goto L_8017DE6;
    case 0x8017DE8u: goto L_8017DE8;
    case 0x8017DEAu: goto L_8017DEA;
    case 0x8017DECu: goto L_8017DEC;
    case 0x8017DEEu: goto L_8017DEE;
    case 0x8017DF0u: goto L_8017DF0;
    case 0x8017DF2u: goto L_8017DF2;
    case 0x8017DF4u: goto L_8017DF4;
    case 0x8017DF6u: goto L_8017DF6;
    case 0x8017DF8u: goto L_8017DF8;
    case 0x8017DFAu: goto L_8017DFA;
    case 0x8017DFCu: goto L_8017DFC;
    case 0x8017DFEu: goto L_8017DFE;
    case 0x8017E00u: goto L_8017E00;
    case 0x8017E02u: goto L_8017E02;
    default: goto bad;
    }
L_8017DD0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8017DD2: cyc -= 2; ADDS(r1, r1, 0x41u);
L_8017DD4: cyc -= 2; r0 = 0xCBu; NZ(r0);
L_8017DD6: cyc -= 2; w8(r1 + 0, r0);
L_8017DD8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8017DDA: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8017DDC: cyc -= 2; r0 = rd8(r1 + 0);
L_8017DDE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8017DE0: cyc -= 2; ADDS(r2, r2, 0x79u);
L_8017DE2: cyc -= 2; w8(r2 + 0, r0);
L_8017DE4: cyc -= 2; r0 = rd8(r1 + 0);
L_8017DE6: cyc -= 2; r1 = 0xAE4u;
L_8017DE8: cyc -= 2; ADDS(r0, r0, r1);
L_8017DEA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8017DEC: cyc -= 2; ADDS(r3, r3, r0);
L_8017DEE: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_8017DF0: cyc -= 2; r0 = 0x80B729Cu;
L_8017DF2: cyc -= 2; ADDS(r3, r3, r0);
L_8017DF4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8017DF6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8017DF8: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8017DFA: cyc -= 2; r14 = 0x8017DFEu;
L_8017DFC: cyc -= 2; { u32 t = r14 + 1342; r14 = 0x8017DFFu; pc = t & ~1u; goto out; }
L_8017DFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_8017E00: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8017E02: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017E04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_117(void)
{
    REGS();
    switch (pc) {
    case 0x8017E0Cu: goto L_8017E0C;
    case 0x8017E0Eu: goto L_8017E0E;
    case 0x8017E10u: goto L_8017E10;
    case 0x8017E12u: goto L_8017E12;
    case 0x8017E14u: goto L_8017E14;
    case 0x8017E16u: goto L_8017E16;
    case 0x8017E18u: goto L_8017E18;
    case 0x8017E1Au: goto L_8017E1A;
    case 0x8017E1Cu: goto L_8017E1C;
    case 0x8017E1Eu: goto L_8017E1E;
    case 0x8017E20u: goto L_8017E20;
    case 0x8017E22u: goto L_8017E22;
    case 0x8017E24u: goto L_8017E24;
    case 0x8017E26u: goto L_8017E26;
    case 0x8017E28u: goto L_8017E28;
    case 0x8017E2Au: goto L_8017E2A;
    case 0x8017E2Cu: goto L_8017E2C;
    case 0x8017E2Eu: goto L_8017E2E;
    case 0x8017E30u: goto L_8017E30;
    case 0x8017E32u: goto L_8017E32;
    case 0x8017E34u: goto L_8017E34;
    case 0x8017E36u: goto L_8017E36;
    case 0x8017E38u: goto L_8017E38;
    case 0x8017E3Au: goto L_8017E3A;
    case 0x8017E3Cu: goto L_8017E3C;
    case 0x8017E3Eu: goto L_8017E3E;
    case 0x8017E40u: goto L_8017E40;
    case 0x8017E42u: goto L_8017E42;
    case 0x8017E44u: goto L_8017E44;
    case 0x8017E46u: goto L_8017E46;
    case 0x8017E48u: goto L_8017E48;
    case 0x8017E4Au: goto L_8017E4A;
    case 0x8017E4Cu: goto L_8017E4C;
    case 0x8017E4Eu: goto L_8017E4E;
    case 0x8017E50u: goto L_8017E50;
    case 0x8017E52u: goto L_8017E52;
    case 0x8017E54u: goto L_8017E54;
    case 0x8017E56u: goto L_8017E56;
    case 0x8017E58u: goto L_8017E58;
    case 0x8017E5Au: goto L_8017E5A;
    case 0x8017E5Cu: goto L_8017E5C;
    case 0x8017E5Eu: goto L_8017E5E;
    case 0x8017E60u: goto L_8017E60;
    case 0x8017E62u: goto L_8017E62;
    case 0x8017E64u: goto L_8017E64;
    case 0x8017E66u: goto L_8017E66;
    case 0x8017E68u: goto L_8017E68;
    case 0x8017E6Au: goto L_8017E6A;
    default: goto bad;
    }
L_8017E0C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8017E0E: cyc -= 2; r7 = r8_;
L_8017E10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8017E12: cyc -= 2; r8_ = r0;
L_8017E14: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8017E16: cyc -= 2; ADDS(r7, r2, 0x0u);
L_8017E18: cyc -= 2; r1 = r8_;
L_8017E1A: cyc -= 2; ADDS(r1, r1, 0x41u);
L_8017E1C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017E1E: cyc -= 2; w8(r1 + 0, r0);
L_8017E20: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8017E22: cyc -= 2; ADDS(r1, r1, 0x44u);
L_8017E24: cyc -= 2; r2 = rd8(r1 + 0);
L_8017E26: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8017E28: cyc -= 2; r0 &= r2; NZ(r0);
L_8017E2A: cyc -= 2; CMP(r0, 0x0u);
L_8017E2C: cyc -= 2; if (fz) goto L_8017E34;
L_8017E2E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8017E30: cyc -= 2; r0 &= r2; NZ(r0);
L_8017E32: cyc -= 2; goto L_8017E36;
L_8017E34: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8017E36: cyc -= 2; w8(r1 + 0, r0);
L_8017E38: cyc -= 2; r4 = 0x3001160u;
L_8017E3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017E3C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8017E3E: cyc -= 2; r14 = 0x8016E42u;
L_8017E40: cyc -= 2; { u32 t = r14 + 2666; r14 = 0x8017E43u; pc = t & ~1u; goto out; }
L_8017E42: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8017E44: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8017E46: cyc -= 2; w8(r1 + 0, r0);
L_8017E48: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8017E4A: cyc -= 2; ADDS(r2, r2, 0x3Du);
L_8017E4C: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_8017E4E: cyc -= 2; w8(r2 + 0, r0);
L_8017E50: cyc -= 2; r0 = 0x3003F80u;
L_8017E52: cyc -= 2; r0 = ldr32(r0 + 48);
L_8017E54: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8017E56: cyc -= 2; r0 &= r1; NZ(r0);
L_8017E58: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8017E5A: cyc -= 2; CMP(r0, 0x0u);
L_8017E5C: cyc -= 2; if (!fz) { pc = 0x8017E74u; goto out; }
L_8017E5E: cyc -= 2; r14 = 0x8078E62u;
L_8017E60: cyc -= 2; { u32 t = r14 + 2382; r14 = 0x8017E63u; pc = t & ~1u; goto out; }
L_8017E62: cyc -= 2; r1 = r8_;
L_8017E64: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8017E66: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_8017E68: cyc -= 2; w8(r1 + 0, r0);
L_8017E6A: cyc -= 2; { pc = 0x8017EA6u; goto out; }
    pc = 0x8017E6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_118(void)
{
    REGS();
    switch (pc) {
    case 0x8017E74u: goto L_8017E74;
    case 0x8017E76u: goto L_8017E76;
    case 0x8017E78u: goto L_8017E78;
    case 0x8017E7Au: goto L_8017E7A;
    case 0x8017E7Cu: goto L_8017E7C;
    case 0x8017E7Eu: goto L_8017E7E;
    case 0x8017E80u: goto L_8017E80;
    case 0x8017E82u: goto L_8017E82;
    case 0x8017E84u: goto L_8017E84;
    case 0x8017E86u: goto L_8017E86;
    case 0x8017E88u: goto L_8017E88;
    case 0x8017E8Au: goto L_8017E8A;
    case 0x8017E8Cu: goto L_8017E8C;
    case 0x8017E8Eu: goto L_8017E8E;
    case 0x8017E90u: goto L_8017E90;
    case 0x8017E92u: goto L_8017E92;
    case 0x8017E94u: goto L_8017E94;
    case 0x8017E96u: goto L_8017E96;
    case 0x8017E98u: goto L_8017E98;
    case 0x8017E9Au: goto L_8017E9A;
    case 0x8017E9Cu: goto L_8017E9C;
    case 0x8017E9Eu: goto L_8017E9E;
    case 0x8017EA0u: goto L_8017EA0;
    case 0x8017EA2u: goto L_8017EA2;
    case 0x8017EA4u: goto L_8017EA4;
    case 0x8017EA6u: goto L_8017EA6;
    case 0x8017EA8u: goto L_8017EA8;
    case 0x8017EAAu: goto L_8017EAA;
    case 0x8017EACu: goto L_8017EAC;
    case 0x8017EAEu: goto L_8017EAE;
    case 0x8017EB0u: goto L_8017EB0;
    case 0x8017EB2u: goto L_8017EB2;
    case 0x8017EB4u: goto L_8017EB4;
    case 0x8017EB6u: goto L_8017EB6;
    case 0x8017EB8u: goto L_8017EB8;
    case 0x8017EBAu: goto L_8017EBA;
    case 0x8017EBCu: goto L_8017EBC;
    case 0x8017EBEu: goto L_8017EBE;
    default: goto bad;
    }
L_8017E74: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8017E76: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8017E78: cyc -= 2; r0 = rd8(r0 + 0);
L_8017E7A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8017E7C: cyc -= 2; r0 |= r1; NZ(r0);
L_8017E7E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8017E80: cyc -= 2; ADDS(r1, r1, 0x41u);
L_8017E82: cyc -= 2; w8(r1 + 0, r0);
L_8017E84: cyc -= 2; SUBS(r1, r1, 0x4u);
L_8017E86: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8017E88: cyc -= 2; w8(r1 + 0, r0);
L_8017E8A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8017E8C: cyc -= 2; ADDS(r2, r2, 0x42u);
L_8017E8E: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8017E90: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8017E92: cyc -= 2; w8(r2 + 0, r0);
L_8017E94: cyc -= 2; r7 ^= r1; NZ(r7);
L_8017E96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017E98: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_8017E9A: cyc -= 2; w8(r0 + 0, r7);
L_8017E9C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8017E9E: cyc -= 2; ADDS(r1, r1, 0x46u);
L_8017EA0: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8017EA2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8017EA4: cyc -= 2; w16(r1 + 0, r0);
L_8017EA6: cyc -= 2; r1 = rd8(r6 + 0);
L_8017EA8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017EAA: cyc -= 2; r0 = ldrsb(r6 + r0);
L_8017EAC: cyc -= 2; CMP(r0, 0x0u);
L_8017EAE: cyc -= 2; if (!fz) goto L_8017EB4;
L_8017EB0: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8017EB2: cyc -= 2; w8(r6 + 0, r0);
L_8017EB4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017EB6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8017EB8: cyc -= 2; r8_ = r3;
L_8017EBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_8017EBC: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8017EBE: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017EC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_119(void)
{
    REGS();
    switch (pc) {
    case 0x8017EC0u: goto L_8017EC0;
    case 0x8017EC2u: goto L_8017EC2;
    case 0x8017EC4u: goto L_8017EC4;
    case 0x8017EC6u: goto L_8017EC6;
    case 0x8017EC8u: goto L_8017EC8;
    case 0x8017ECAu: goto L_8017ECA;
    case 0x8017ECCu: goto L_8017ECC;
    case 0x8017ECEu: goto L_8017ECE;
    case 0x8017ED0u: goto L_8017ED0;
    case 0x8017ED2u: goto L_8017ED2;
    case 0x8017ED4u: goto L_8017ED4;
    case 0x8017ED6u: goto L_8017ED6;
    case 0x8017ED8u: goto L_8017ED8;
    case 0x8017EDAu: goto L_8017EDA;
    case 0x8017EDCu: goto L_8017EDC;
    case 0x8017EDEu: goto L_8017EDE;
    case 0x8017EE0u: goto L_8017EE0;
    case 0x8017EE2u: goto L_8017EE2;
    case 0x8017EE4u: goto L_8017EE4;
    case 0x8017EE6u: goto L_8017EE6;
    case 0x8017EE8u: goto L_8017EE8;
    case 0x8017EEAu: goto L_8017EEA;
    case 0x8017EECu: goto L_8017EEC;
    case 0x8017EEEu: goto L_8017EEE;
    case 0x8017EF0u: goto L_8017EF0;
    case 0x8017EF2u: goto L_8017EF2;
    case 0x8017EF4u: goto L_8017EF4;
    case 0x8017EF6u: goto L_8017EF6;
    case 0x8017EF8u: goto L_8017EF8;
    case 0x8017EFAu: goto L_8017EFA;
    case 0x8017EFCu: goto L_8017EFC;
    case 0x8017EFEu: goto L_8017EFE;
    case 0x8017F00u: goto L_8017F00;
    case 0x8017F02u: goto L_8017F02;
    case 0x8017F04u: goto L_8017F04;
    case 0x8017F06u: goto L_8017F06;
    case 0x8017F08u: goto L_8017F08;
    case 0x8017F0Au: goto L_8017F0A;
    case 0x8017F0Cu: goto L_8017F0C;
    case 0x8017F0Eu: goto L_8017F0E;
    case 0x8017F10u: goto L_8017F10;
    case 0x8017F12u: goto L_8017F12;
    case 0x8017F14u: goto L_8017F14;
    case 0x8017F16u: goto L_8017F16;
    case 0x8017F18u: goto L_8017F18;
    case 0x8017F1Au: goto L_8017F1A;
    case 0x8017F1Cu: goto L_8017F1C;
    case 0x8017F1Eu: goto L_8017F1E;
    case 0x8017F20u: goto L_8017F20;
    case 0x8017F22u: goto L_8017F22;
    case 0x8017F24u: goto L_8017F24;
    case 0x8017F26u: goto L_8017F26;
    case 0x8017F28u: goto L_8017F28;
    case 0x8017F2Au: goto L_8017F2A;
    case 0x8017F2Cu: goto L_8017F2C;
    default: goto bad;
    }
L_8017EC0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8017EC2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8017EC4: cyc -= 2; ADDS(r3, r3, 0x42u);
L_8017EC6: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8017EC8: cyc -= 2; w8(r3 + 0, r2);
L_8017ECA: cyc -= 2; ADDS(r0, r0, 0x46u);
L_8017ECC: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_8017ECE: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8017ED0: cyc -= 2; w16(r0 + 0, r2);
L_8017ED2: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8017ED4: cyc -= 2; r2 = rd8(r1 + 0);
L_8017ED6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017ED8: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8017EDA: cyc -= 2; CMP(r0, 0x0u);
L_8017EDC: cyc -= 2; if (!fz) goto L_8017EE2;
L_8017EDE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8017EE0: cyc -= 2; w8(r1 + 0, r0);
L_8017EE2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017EE4: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8017EE6: cyc -= 2; { pc = r1 & ~1u; goto out; }
L_8017EE8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8017EEA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8017EEC: cyc -= 2; ADDS(r7, r1, 0x0u);
L_8017EEE: cyc -= 2; ADDS(r5, r7, 0x0u);
L_8017EF0: cyc -= 2; ADDS(r5, r5, 0x44u);
L_8017EF2: cyc -= 2; r0 = rd8(r5 + 0);
L_8017EF4: cyc -= 2; CMP(r0, 0x0u);
L_8017EF6: cyc -= 2; if (!fz) goto L_8017EFC;
L_8017EF8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017EFA: cyc -= 2; { pc = 0x8017F6Eu; goto out; }
L_8017EFC: cyc -= 2; r6 = 0x3001160u;
L_8017EFE: cyc -= 2; CMP(r2, r6);
L_8017F00: cyc -= 2; if (!fz) { pc = 0x8017F34u; goto out; }
L_8017F02: cyc -= 2; r4 = rd8(r5 + 0);
L_8017F04: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8017F06: cyc -= 2; w8(r5 + 0, r0);
L_8017F08: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8017F0A: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8017F0C: cyc -= 2; r14 = 0x8016F10u;
L_8017F0E: cyc -= 2; { u32 t = r14 + 2460; r14 = 0x8017F11u; pc = t & ~1u; goto out; }
L_8017F10: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8017F12: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8017F14: cyc -= 2; w8(r1 + 0, r0);
L_8017F16: cyc -= 2; w8(r5 + 0, r4);
L_8017F18: cyc -= 2; SUBS(r1, r1, 0x3u);
L_8017F1A: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8017F1C: cyc -= 2; w8(r1 + 0, r0);
L_8017F1E: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8017F20: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8017F22: cyc -= 2; w8(r1 + 0, r0);
L_8017F24: cyc -= 2; ADDS(r1, r1, 0x9u);
L_8017F26: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8017F28: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8017F2A: cyc -= 2; w16(r1 + 0, r0);
L_8017F2C: cyc -= 2; { pc = 0x8017F5Au; goto out; }
    pc = 0x8017F2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_120(void)
{
    REGS();
    switch (pc) {
    case 0x8017F34u: goto L_8017F34;
    case 0x8017F36u: goto L_8017F36;
    case 0x8017F38u: goto L_8017F38;
    case 0x8017F3Au: goto L_8017F3A;
    case 0x8017F3Cu: goto L_8017F3C;
    case 0x8017F3Eu: goto L_8017F3E;
    case 0x8017F40u: goto L_8017F40;
    case 0x8017F42u: goto L_8017F42;
    case 0x8017F44u: goto L_8017F44;
    case 0x8017F46u: goto L_8017F46;
    case 0x8017F48u: goto L_8017F48;
    case 0x8017F4Au: goto L_8017F4A;
    case 0x8017F4Cu: goto L_8017F4C;
    case 0x8017F4Eu: goto L_8017F4E;
    case 0x8017F50u: goto L_8017F50;
    case 0x8017F52u: goto L_8017F52;
    case 0x8017F54u: goto L_8017F54;
    case 0x8017F56u: goto L_8017F56;
    case 0x8017F58u: goto L_8017F58;
    case 0x8017F5Au: goto L_8017F5A;
    case 0x8017F5Cu: goto L_8017F5C;
    case 0x8017F5Eu: goto L_8017F5E;
    case 0x8017F60u: goto L_8017F60;
    case 0x8017F62u: goto L_8017F62;
    case 0x8017F64u: goto L_8017F64;
    case 0x8017F66u: goto L_8017F66;
    case 0x8017F68u: goto L_8017F68;
    case 0x8017F6Au: goto L_8017F6A;
    case 0x8017F6Cu: goto L_8017F6C;
    case 0x8017F6Eu: goto L_8017F6E;
    case 0x8017F70u: goto L_8017F70;
    case 0x8017F72u: goto L_8017F72;
    default: goto bad;
    }
L_8017F34: cyc -= 2; r1 = ldr16(r2 + 8);
L_8017F36: cyc -= 2; r0 = 0xA1u; NZ(r0);
L_8017F38: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8017F3A: cyc -= 2; CMP(r1, r0);
L_8017F3C: cyc -= 2; if (!fz) goto L_8017F5A;
L_8017F3E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8017F40: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8017F42: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8017F44: cyc -= 2; w8(r1 + 0, r0);
L_8017F46: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8017F48: cyc -= 2; r0 = 0xFAu; NZ(r0);
L_8017F4A: cyc -= 2; w8(r1 + 0, r0);
L_8017F4C: cyc -= 2; ADDS(r1, r1, 0x9u);
L_8017F4E: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8017F50: cyc -= 2; w16(r1 + 0, r0);
L_8017F52: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8017F54: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8017F56: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8017F58: cyc -= 2; w8(r1 + 0, r0);
L_8017F5A: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8017F5C: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8017F5E: cyc -= 2; r2 = rd8(r1 + 0);
L_8017F60: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017F62: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8017F64: cyc -= 2; CMP(r0, 0x0u);
L_8017F66: cyc -= 2; if (!fz) goto L_8017F6C;
L_8017F68: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8017F6A: cyc -= 2; w8(r1 + 0, r0);
L_8017F6C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017F6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_8017F70: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8017F72: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017F74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_121(void)
{
    REGS();
    switch (pc) {
    case 0x8017F74u: goto L_8017F74;
    case 0x8017F76u: goto L_8017F76;
    case 0x8017F78u: goto L_8017F78;
    case 0x8017F7Au: goto L_8017F7A;
    case 0x8017F7Cu: goto L_8017F7C;
    case 0x8017F7Eu: goto L_8017F7E;
    case 0x8017F80u: goto L_8017F80;
    case 0x8017F82u: goto L_8017F82;
    case 0x8017F84u: goto L_8017F84;
    case 0x8017F86u: goto L_8017F86;
    case 0x8017F88u: goto L_8017F88;
    case 0x8017F8Au: goto L_8017F8A;
    case 0x8017F8Cu: goto L_8017F8C;
    case 0x8017F8Eu: goto L_8017F8E;
    case 0x8017F90u: goto L_8017F90;
    case 0x8017F92u: goto L_8017F92;
    case 0x8017F94u: goto L_8017F94;
    case 0x8017F96u: goto L_8017F96;
    case 0x8017F98u: goto L_8017F98;
    case 0x8017F9Au: goto L_8017F9A;
    case 0x8017F9Cu: goto L_8017F9C;
    case 0x8017F9Eu: goto L_8017F9E;
    case 0x8017FA0u: goto L_8017FA0;
    case 0x8017FA2u: goto L_8017FA2;
    case 0x8017FA4u: goto L_8017FA4;
    case 0x8017FA6u: goto L_8017FA6;
    case 0x8017FA8u: goto L_8017FA8;
    case 0x8017FAAu: goto L_8017FAA;
    case 0x8017FACu: goto L_8017FAC;
    case 0x8017FAEu: goto L_8017FAE;
    case 0x8017FB0u: goto L_8017FB0;
    case 0x8017FB2u: goto L_8017FB2;
    case 0x8017FB4u: goto L_8017FB4;
    case 0x8017FB6u: goto L_8017FB6;
    case 0x8017FB8u: goto L_8017FB8;
    case 0x8017FBAu: goto L_8017FBA;
    case 0x8017FBCu: goto L_8017FBC;
    case 0x8017FBEu: goto L_8017FBE;
    case 0x8017FC0u: goto L_8017FC0;
    case 0x8017FC2u: goto L_8017FC2;
    case 0x8017FC4u: goto L_8017FC4;
    case 0x8017FC6u: goto L_8017FC6;
    case 0x8017FC8u: goto L_8017FC8;
    case 0x8017FCAu: goto L_8017FCA;
    case 0x8017FCCu: goto L_8017FCC;
    case 0x8017FCEu: goto L_8017FCE;
    case 0x8017FD0u: goto L_8017FD0;
    case 0x8017FD2u: goto L_8017FD2;
    case 0x8017FD4u: goto L_8017FD4;
    case 0x8017FD6u: goto L_8017FD6;
    case 0x8017FD8u: goto L_8017FD8;
    case 0x8017FDAu: goto L_8017FDA;
    case 0x8017FDCu: goto L_8017FDC;
    case 0x8017FDEu: goto L_8017FDE;
    case 0x8017FE0u: goto L_8017FE0;
    case 0x8017FE2u: goto L_8017FE2;
    default: goto bad;
    }
L_8017F74: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017F76: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8017F78: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8017F7A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8017F7C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8017F7E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8017F80: cyc -= 2; ADDS(r0, r0, 0x43u);
L_8017F82: cyc -= 2; r6 = rd8(r0 + 0);
L_8017F84: cyc -= 2; CMP(r6, 0x0u);
L_8017F86: cyc -= 2; if (!fz) { pc = 0x8018042u; goto out; }
L_8017F88: cyc -= 2; r0 = 0x3001160u;
L_8017F8A: cyc -= 2; CMP(r4, r0);
L_8017F8C: cyc -= 2; if (!fz) { pc = 0x801803Au; goto out; }
L_8017F8E: cyc -= 2; r14 = 0x8078F92u;
L_8017F90: cyc -= 2; { u32 t = r14 + 2598; r14 = 0x8017F93u; pc = t & ~1u; goto out; }
L_8017F92: cyc -= 2; CMP(r0, 0x0u);
L_8017F94: cyc -= 2; if (fz) { pc = 0x8018056u; goto out; }
L_8017F96: cyc -= 2; r2 = 0x3003F80u;
L_8017F98: cyc -= 2; r3 = ldr32(r2 + 48);
L_8017F9A: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8017F9C: cyc -= 2; r0 &= r3; NZ(r0);
L_8017F9E: cyc -= 2; CMP(r0, 0x0u);
L_8017FA0: cyc -= 2; if (!fz) { pc = 0x8018056u; goto out; }
L_8017FA2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8017FA4: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8017FA6: cyc -= 2; r0 = rd8(r0 + 0);
L_8017FA8: cyc -= 2; CMP(r0, 0x0u);
L_8017FAA: cyc -= 2; if (!fz) { pc = 0x8018056u; goto out; }
L_8017FAC: cyc -= 2; r1 = rd8(r2 + 26);
L_8017FAE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8017FB0: cyc -= 2; r1 |= r0; NZ(r1);
L_8017FB2: cyc -= 2; w8(r2 + 26, r1);
L_8017FB4: cyc -= 2; r1 = rd8(r2 + 10);
L_8017FB6: cyc -= 2; r0 |= r1; NZ(r0);
L_8017FB8: cyc -= 2; w8(r2 + 10, r0);
L_8017FBA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8017FBC: cyc -= 2; r3 |= r0; NZ(r3);
L_8017FBE: cyc -= 2; w32(r2 + 48, r3);
L_8017FC0: cyc -= 2; w8(r2 + 2, r6);
L_8017FC2: cyc -= 2; r0 = rd8(r5 + 8);
L_8017FC4: cyc -= 2; CMP(r0, 0x3u);
L_8017FC6: cyc -= 2; if (!fz) { pc = 0x8017FECu; goto out; }
L_8017FC8: cyc -= 2; r0 = rd8(r5 + 9);
L_8017FCA: cyc -= 2; CMP(r0, 0x4Eu);
L_8017FCC: cyc -= 2; if (fz) goto L_8017FD2;
L_8017FCE: cyc -= 2; CMP(r0, 0x50u);
L_8017FD0: cyc -= 2; if (!fz) { pc = 0x8017FECu; goto out; }
L_8017FD2: cyc -= 2; w16(r4 + 54, r6);
L_8017FD4: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8017FD6: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
L_8017FD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017FDA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8017FDC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8017FDE: cyc -= 2; r14 = 0x806EFE2u;
L_8017FE0: cyc -= 2; { u32 t = r14 + 1190; r14 = 0x8017FE3u; pc = t & ~1u; goto out; }
L_8017FE2: cyc -= 2; { pc = 0x8017FFAu; goto out; }
    pc = 0x8017FE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_122(void)
{
    REGS();
    switch (pc) {
    case 0x8017FECu: goto L_8017FEC;
    case 0x8017FEEu: goto L_8017FEE;
    case 0x8017FF0u: goto L_8017FF0;
    case 0x8017FF2u: goto L_8017FF2;
    case 0x8017FF4u: goto L_8017FF4;
    case 0x8017FF6u: goto L_8017FF6;
    case 0x8017FF8u: goto L_8017FF8;
    case 0x8017FFAu: goto L_8017FFA;
    case 0x8017FFCu: goto L_8017FFC;
    case 0x8017FFEu: goto L_8017FFE;
    case 0x8018000u: goto L_8018000;
    case 0x8018002u: goto L_8018002;
    case 0x8018004u: goto L_8018004;
    case 0x8018006u: goto L_8018006;
    case 0x8018008u: goto L_8018008;
    case 0x801800Au: goto L_801800A;
    case 0x801800Cu: goto L_801800C;
    case 0x801800Eu: goto L_801800E;
    case 0x8018010u: goto L_8018010;
    case 0x8018012u: goto L_8018012;
    case 0x8018014u: goto L_8018014;
    case 0x8018016u: goto L_8018016;
    case 0x8018018u: goto L_8018018;
    case 0x801801Au: goto L_801801A;
    case 0x801801Cu: goto L_801801C;
    case 0x801801Eu: goto L_801801E;
    case 0x8018020u: goto L_8018020;
    case 0x8018022u: goto L_8018022;
    case 0x8018024u: goto L_8018024;
    case 0x8018026u: goto L_8018026;
    case 0x8018028u: goto L_8018028;
    case 0x801802Au: goto L_801802A;
    case 0x801802Cu: goto L_801802C;
    case 0x801802Eu: goto L_801802E;
    case 0x8018030u: goto L_8018030;
    case 0x8018032u: goto L_8018032;
    case 0x8018034u: goto L_8018034;
    case 0x8018036u: goto L_8018036;
    case 0x8018038u: goto L_8018038;
    case 0x801803Au: goto L_801803A;
    case 0x801803Cu: goto L_801803C;
    case 0x801803Eu: goto L_801803E;
    case 0x8018040u: goto L_8018040;
    case 0x8018042u: goto L_8018042;
    case 0x8018044u: goto L_8018044;
    case 0x8018046u: goto L_8018046;
    case 0x8018048u: goto L_8018048;
    case 0x801804Au: goto L_801804A;
    case 0x801804Cu: goto L_801804C;
    case 0x801804Eu: goto L_801804E;
    case 0x8018050u: goto L_8018050;
    case 0x8018052u: goto L_8018052;
    case 0x8018054u: goto L_8018054;
    case 0x8018056u: goto L_8018056;
    case 0x8018058u: goto L_8018058;
    case 0x801805Au: goto L_801805A;
    case 0x801805Cu: goto L_801805C;
    default: goto bad;
    }
L_8017FEC: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8017FEE: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
L_8017FF0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8017FF2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8017FF4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8017FF6: cyc -= 2; r14 = 0x806EFFAu;
L_8017FF8: cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8017FFBu; pc = t & ~1u; goto out; }
L_8017FFA: cyc -= 2; r1 = rd8(r4 + 16);
L_8017FFC: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8017FFE: cyc -= 2; r0 &= r1; NZ(r0);
L_8018000: cyc -= 2; w8(r4 + 16, r0);
L_8018002: cyc -= 2; r2 = rd8(r5 + 25);
L_8018004: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_8018006: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8018008: cyc -= 2; r3 = rd8(r4 + 25);
L_801800A: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_801800C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801800E: cyc -= 2; r0 &= r3; NZ(r0);
L_8018010: cyc -= 2; r0 |= r2; NZ(r0);
L_8018012: cyc -= 2; w8(r4 + 25, r0);
L_8018014: cyc -= 2; r0 = rd8(r5 + 27);
L_8018016: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8018018: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_801801A: cyc -= 2; r2 = rd8(r4 + 27);
L_801801C: cyc -= 2; r1 &= r2; NZ(r1);
L_801801E: cyc -= 2; r1 |= r0; NZ(r1);
L_8018020: cyc -= 2; w8(r4 + 27, r1);
L_8018022: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018024: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8018026: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8018028: cyc -= 2; w8(r1 + 0, r0);
L_801802A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801802C: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_801802E: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_8018030: cyc -= 2; w8(r1 + 0, r0);
L_8018032: cyc -= 2; r14 = 0x8077036u;
L_8018034: cyc -= 2; { u32 t = r14 + 1314; r14 = 0x8018037u; pc = t & ~1u; goto out; }
L_8018036: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8018038: cyc -= 2; goto L_8018058;
L_801803A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801803C: cyc -= 2; ADDS(r0, r0, 0x45u);
L_801803E: cyc -= 2; w8(r0 + 0, r6);
L_8018040: cyc -= 2; goto L_8018056;
L_8018042: cyc -= 2; r0 = rd8(r5 + 8);
L_8018044: cyc -= 2; CMP(r0, 0x3u);
L_8018046: cyc -= 2; if (!fz) goto L_8018056;
L_8018048: cyc -= 2; r0 = 0x3001160u;
L_801804A: cyc -= 2; CMP(r4, r0);
L_801804C: cyc -= 2; if (!fz) goto L_8018056;
L_801804E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8018050: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018052: cyc -= 2; r14 = 0x8004056u;
L_8018054: cyc -= 2; { u32 t = r14 + 1222; r14 = 0x8018057u; pc = t & ~1u; goto out; }
L_8018056: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8018058: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_801805A: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_801805C: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x801805Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_123(void)
{
    REGS();
    switch (pc) {
    case 0x8018064u: goto L_8018064;
    case 0x8018066u: goto L_8018066;
    case 0x8018068u: goto L_8018068;
    case 0x801806Au: goto L_801806A;
    case 0x801806Cu: goto L_801806C;
    case 0x801806Eu: goto L_801806E;
    case 0x8018070u: goto L_8018070;
    case 0x8018072u: goto L_8018072;
    case 0x8018074u: goto L_8018074;
    case 0x8018076u: goto L_8018076;
    case 0x8018078u: goto L_8018078;
    case 0x801807Au: goto L_801807A;
    case 0x801807Cu: goto L_801807C;
    case 0x801807Eu: goto L_801807E;
    case 0x8018080u: goto L_8018080;
    case 0x8018082u: goto L_8018082;
    case 0x8018084u: goto L_8018084;
    case 0x8018086u: goto L_8018086;
    case 0x8018088u: goto L_8018088;
    case 0x801808Au: goto L_801808A;
    case 0x801808Cu: goto L_801808C;
    case 0x801808Eu: goto L_801808E;
    case 0x8018090u: goto L_8018090;
    case 0x8018092u: goto L_8018092;
    case 0x8018094u: goto L_8018094;
    case 0x8018096u: goto L_8018096;
    case 0x8018098u: goto L_8018098;
    case 0x801809Au: goto L_801809A;
    case 0x801809Cu: goto L_801809C;
    case 0x801809Eu: goto L_801809E;
    case 0x80180A0u: goto L_80180A0;
    case 0x80180A2u: goto L_80180A2;
    case 0x80180A4u: goto L_80180A4;
    case 0x80180A6u: goto L_80180A6;
    case 0x80180A8u: goto L_80180A8;
    case 0x80180AAu: goto L_80180AA;
    case 0x80180ACu: goto L_80180AC;
    case 0x80180AEu: goto L_80180AE;
    case 0x80180B0u: goto L_80180B0;
    case 0x80180B2u: goto L_80180B2;
    case 0x80180B4u: goto L_80180B4;
    case 0x80180B6u: goto L_80180B6;
    case 0x80180B8u: goto L_80180B8;
    case 0x80180BAu: goto L_80180BA;
    case 0x80180BCu: goto L_80180BC;
    case 0x80180BEu: goto L_80180BE;
    case 0x80180C0u: goto L_80180C0;
    case 0x80180C2u: goto L_80180C2;
    case 0x80180C4u: goto L_80180C4;
    case 0x80180C6u: goto L_80180C6;
    case 0x80180C8u: goto L_80180C8;
    case 0x80180CAu: goto L_80180CA;
    case 0x80180CCu: goto L_80180CC;
    case 0x80180CEu: goto L_80180CE;
    case 0x80180D0u: goto L_80180D0;
    case 0x80180D2u: goto L_80180D2;
    case 0x80180D4u: goto L_80180D4;
    case 0x80180D6u: goto L_80180D6;
    case 0x80180D8u: goto L_80180D8;
    case 0x80180DAu: goto L_80180DA;
    case 0x80180DCu: goto L_80180DC;
    case 0x80180DEu: goto L_80180DE;
    case 0x80180E0u: goto L_80180E0;
    case 0x80180E2u: goto L_80180E2;
    case 0x80180E4u: goto L_80180E4;
    case 0x80180E6u: goto L_80180E6;
    case 0x80180E8u: goto L_80180E8;
    case 0x80180EAu: goto L_80180EA;
    default: goto bad;
    }
L_8018064: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8018066: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8018068: cyc -= 2; ADDS(r5, r1, 0x0u);
L_801806A: cyc -= 2; ADDS(r6, r2, 0x0u);
L_801806C: cyc -= 2; r0 = rd8(r4 + 8);
L_801806E: cyc -= 2; CMP(r0, 0x1u);
L_8018070: cyc -= 2; if (!fz) goto L_8018090;
L_8018072: cyc -= 2; r14 = 0x8079076u;
L_8018074: cyc -= 2; { u32 t = r14 + 2370; r14 = 0x8018077u; pc = t & ~1u; goto out; }
L_8018076: cyc -= 2; CMP(r0, 0x0u);
L_8018078: cyc -= 2; if (fz) goto L_80180C8;
L_801807A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_801807C: cyc -= 2; r0 ^= r6; NZ(r0);
L_801807E: cyc -= 2; r1 = rd8(r5 + 20);
L_8018080: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8018082: cyc -= 2; SUBS(r0, r0, r1);
L_8018084: cyc -= 2; ADDS(r0, r0, 0x5u);
L_8018086: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8018088: cyc -= 2; r0 &= r1; NZ(r0);
L_801808A: cyc -= 2; CMP(r0, 0xAu);
L_801808C: cyc -= 2; if (fc && !fz) goto L_80180C8;
L_801808E: cyc -= 2; goto L_80180B2;
L_8018090: cyc -= 2; CMP(r0, 0x8u);
L_8018092: cyc -= 2; if (!fz) goto L_80180BE;
L_8018094: cyc -= 2; r0 = rd8(r4 + 21);
L_8018096: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8018098: cyc -= 2; r1 ^= r0; NZ(r1);
L_801809A: cyc -= 2; r0 = rd8(r5 + 20);
L_801809C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801809E: cyc -= 2; SUBS(r1, r1, r0);
L_80180A0: cyc -= 2; ADDS(r1, r1, 0x5u);
L_80180A2: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_80180A4: cyc -= 2; r1 &= r0; NZ(r1);
L_80180A6: cyc -= 2; CMP(r1, 0xAu);
L_80180A8: cyc -= 2; if (!fz && fn == fv) goto L_80180C8;
L_80180AA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80180AC: cyc -= 2; ADDS(r1, r1, 0x45u);
L_80180AE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80180B0: cyc -= 2; w8(r1 + 0, r0);
L_80180B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80180B4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80180B6: cyc -= 2; r14 = 0x80180BAu;
L_80180B8: cyc -= 2; { u32 t = r14 + 58; r14 = 0x80180BBu; pc = t & ~1u; goto out; }
L_80180BA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80180BC: cyc -= 2; goto L_80180E6;
L_80180BE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80180C0: cyc -= 2; ADDS(r1, r1, 0x45u);
L_80180C2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80180C4: cyc -= 2; w8(r1 + 0, r0);
L_80180C6: cyc -= 2; goto L_80180E6;
L_80180C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80180CA: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80180CC: cyc -= 2; r0 = rd8(r0 + 0);
L_80180CE: cyc -= 2; r1 = 0x11AAu;
L_80180D0: cyc -= 2; ADDS(r0, r0, r1);
L_80180D2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_80180D4: cyc -= 2; ADDS(r3, r3, r0);
L_80180D6: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80180D8: cyc -= 2; r0 = 0x80B729Cu;
L_80180DA: cyc -= 2; ADDS(r3, r3, r0);
L_80180DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80180DE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80180E0: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80180E2: cyc -= 2; r14 = 0x80180E6u;
L_80180E4: cyc -= 2; { u32 t = r14 + 598; r14 = 0x80180E7u; pc = t & ~1u; goto out; }
L_80180E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_80180E8: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80180EA: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80180ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_124(void)
{
    REGS();
    switch (pc) {
    case 0x80180F4u: goto L_80180F4;
    case 0x80180F6u: goto L_80180F6;
    case 0x80180F8u: goto L_80180F8;
    case 0x80180FAu: goto L_80180FA;
    case 0x80180FCu: goto L_80180FC;
    case 0x80180FEu: goto L_80180FE;
    case 0x8018100u: goto L_8018100;
    case 0x8018102u: goto L_8018102;
    case 0x8018104u: goto L_8018104;
    case 0x8018106u: goto L_8018106;
    case 0x8018108u: goto L_8018108;
    case 0x801810Au: goto L_801810A;
    case 0x801810Cu: goto L_801810C;
    case 0x801810Eu: goto L_801810E;
    case 0x8018110u: goto L_8018110;
    case 0x8018112u: goto L_8018112;
    case 0x8018114u: goto L_8018114;
    case 0x8018116u: goto L_8018116;
    case 0x8018118u: goto L_8018118;
    case 0x801811Au: goto L_801811A;
    case 0x801811Cu: goto L_801811C;
    case 0x801811Eu: goto L_801811E;
    case 0x8018120u: goto L_8018120;
    case 0x8018122u: goto L_8018122;
    case 0x8018124u: goto L_8018124;
    case 0x8018126u: goto L_8018126;
    case 0x8018128u: goto L_8018128;
    case 0x801812Au: goto L_801812A;
    case 0x801812Cu: goto L_801812C;
    case 0x801812Eu: goto L_801812E;
    case 0x8018130u: goto L_8018130;
    case 0x8018132u: goto L_8018132;
    case 0x8018134u: goto L_8018134;
    case 0x8018136u: goto L_8018136;
    case 0x8018138u: goto L_8018138;
    case 0x801813Au: goto L_801813A;
    case 0x801813Cu: goto L_801813C;
    case 0x801813Eu: goto L_801813E;
    case 0x8018140u: goto L_8018140;
    case 0x8018142u: goto L_8018142;
    case 0x8018144u: goto L_8018144;
    case 0x8018146u: goto L_8018146;
    case 0x8018148u: goto L_8018148;
    case 0x801814Au: goto L_801814A;
    case 0x801814Cu: goto L_801814C;
    case 0x801814Eu: goto L_801814E;
    case 0x8018150u: goto L_8018150;
    case 0x8018152u: goto L_8018152;
    case 0x8018154u: goto L_8018154;
    case 0x8018156u: goto L_8018156;
    case 0x8018158u: goto L_8018158;
    default: goto bad;
    }
L_80180F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80180F6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80180F8: cyc -= 2; ADDS(r2, r2, 0x3Du);
L_80180FA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80180FC: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80180FE: cyc -= 2; CMP(r0, 0x0u);
L_8018100: cyc -= 2; if (!fz) goto L_8018106;
L_8018102: cyc -= 2; r0 = 0xE2u; NZ(r0);
L_8018104: cyc -= 2; w8(r2 + 0, r0);
L_8018106: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8018108: cyc -= 2; ADDS(r2, r2, 0x3Du);
L_801810A: cyc -= 2; r3 = rd8(r2 + 0);
L_801810C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801810E: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8018110: cyc -= 2; CMP(r0, 0x0u);
L_8018112: cyc -= 2; if (!fz) goto L_8018118;
L_8018114: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8018116: cyc -= 2; w8(r2 + 0, r0);
L_8018118: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_801811A: cyc -= 2; w8(r1 + 13, r0);
L_801811C: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_801811E: cyc -= 2; { pc = r0 & ~1u; goto out; }
L_8018120: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8018122: cyc -= 2; r12 = r0;
L_8018124: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8018126: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8018128: cyc -= 2; r0 ^= r2; NZ(r0);
L_801812A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801812C: cyc -= 2; SUBS(r2, r2, 0xCu);
L_801812E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8018130: cyc -= 2; r2 &= r1; NZ(r2);
L_8018132: cyc -= 2; r0 = rd8(r4 + 21);
L_8018134: cyc -= 2; SUBS(r0, r0, r2);
L_8018136: cyc -= 2; r0 &= r1; NZ(r0);
L_8018138: cyc -= 2; CMP(r0, 0x18u);
L_801813A: cyc -= 2; if (!fc || fz) { pc = 0x8018164u; goto out; }
L_801813C: cyc -= 2; r0 = r12;
L_801813E: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8018140: cyc -= 2; r0 = rd8(r0 + 0);
L_8018142: cyc -= 2; r1 = 0x352u;
L_8018144: cyc -= 2; ADDS(r0, r0, r1);
L_8018146: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8018148: cyc -= 2; ADDS(r3, r3, r0);
L_801814A: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_801814C: cyc -= 2; r0 = 0x80B729Cu;
L_801814E: cyc -= 2; ADDS(r3, r3, r0);
L_8018150: cyc -= 2; r0 = r12;
L_8018152: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018154: cyc -= 2; r14 = 0x8018158u;
L_8018156: cyc -= 2; { u32 t = r14 + 484; r14 = 0x8018159u; pc = t & ~1u; goto out; }
L_8018158: cyc -= 2; { pc = 0x801819Au; goto out; }
    pc = 0x801815Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_125(void)
{
    REGS();
    switch (pc) {
    case 0x8018164u: goto L_8018164;
    case 0x8018166u: goto L_8018166;
    case 0x8018168u: goto L_8018168;
    case 0x801816Au: goto L_801816A;
    case 0x801816Cu: goto L_801816C;
    case 0x801816Eu: goto L_801816E;
    case 0x8018170u: goto L_8018170;
    case 0x8018172u: goto L_8018172;
    case 0x8018174u: goto L_8018174;
    case 0x8018176u: goto L_8018176;
    case 0x8018178u: goto L_8018178;
    case 0x801817Au: goto L_801817A;
    case 0x801817Cu: goto L_801817C;
    case 0x801817Eu: goto L_801817E;
    case 0x8018180u: goto L_8018180;
    case 0x8018182u: goto L_8018182;
    case 0x8018184u: goto L_8018184;
    case 0x8018186u: goto L_8018186;
    case 0x8018188u: goto L_8018188;
    case 0x801818Au: goto L_801818A;
    case 0x801818Cu: goto L_801818C;
    case 0x801818Eu: goto L_801818E;
    case 0x8018190u: goto L_8018190;
    case 0x8018192u: goto L_8018192;
    case 0x8018194u: goto L_8018194;
    case 0x8018196u: goto L_8018196;
    case 0x8018198u: goto L_8018198;
    case 0x801819Au: goto L_801819A;
    case 0x801819Cu: goto L_801819C;
    case 0x801819Eu: goto L_801819E;
    default: goto bad;
    }
L_8018164: cyc -= 2; r0 = r12;
L_8018166: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8018168: cyc -= 2; r2 = 0xCu; NZ(r2);
L_801816A: cyc -= 2; w8(r0 + 0, r2);
L_801816C: cyc -= 2; SUBS(r0, r0, 0x5u);
L_801816E: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_8018170: cyc -= 2; w8(r0 + 0, r1);
L_8018172: cyc -= 2; r3 = r12;
L_8018174: cyc -= 2; ADDS(r3, r3, 0x46u);
L_8018176: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8018178: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801817A: cyc -= 2; w16(r3 + 0, r0);
L_801817C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801817E: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8018180: cyc -= 2; w8(r0 + 0, r2);
L_8018182: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8018184: cyc -= 2; w8(r0 + 0, r1);
L_8018186: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018188: cyc -= 2; ADDS(r1, r1, 0x46u);
L_801818A: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_801818C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801818E: cyc -= 2; w16(r1 + 0, r0);
L_8018190: cyc -= 2; r0 = r12;
L_8018192: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018194: cyc -= 2; r14 = 0x8017198u;
L_8018196: cyc -= 2; { u32 t = r14 + 2016; r14 = 0x8018199u; pc = t & ~1u; goto out; }
L_8018198: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801819A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_801819C: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_801819E: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80181A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_126(void)
{
    REGS();
    switch (pc) {
    case 0x80181A0u: goto L_80181A0;
    case 0x80181A2u: goto L_80181A2;
    case 0x80181A4u: goto L_80181A4;
    case 0x80181A6u: goto L_80181A6;
    case 0x80181A8u: goto L_80181A8;
    case 0x80181AAu: goto L_80181AA;
    case 0x80181ACu: goto L_80181AC;
    case 0x80181AEu: goto L_80181AE;
    case 0x80181B0u: goto L_80181B0;
    case 0x80181B2u: goto L_80181B2;
    case 0x80181B4u: goto L_80181B4;
    case 0x80181B6u: goto L_80181B6;
    case 0x80181B8u: goto L_80181B8;
    case 0x80181BAu: goto L_80181BA;
    case 0x80181BCu: goto L_80181BC;
    case 0x80181BEu: goto L_80181BE;
    case 0x80181C0u: goto L_80181C0;
    case 0x80181C2u: goto L_80181C2;
    case 0x80181C4u: goto L_80181C4;
    case 0x80181C6u: goto L_80181C6;
    case 0x80181C8u: goto L_80181C8;
    case 0x80181CAu: goto L_80181CA;
    case 0x80181CCu: goto L_80181CC;
    case 0x80181CEu: goto L_80181CE;
    case 0x80181D0u: goto L_80181D0;
    case 0x80181D2u: goto L_80181D2;
    case 0x80181D4u: goto L_80181D4;
    case 0x80181D6u: goto L_80181D6;
    case 0x80181D8u: goto L_80181D8;
    case 0x80181DAu: goto L_80181DA;
    case 0x80181DCu: goto L_80181DC;
    case 0x80181DEu: goto L_80181DE;
    case 0x80181E0u: goto L_80181E0;
    case 0x80181E2u: goto L_80181E2;
    case 0x80181E4u: goto L_80181E4;
    case 0x80181E6u: goto L_80181E6;
    case 0x80181E8u: goto L_80181E8;
    case 0x80181EAu: goto L_80181EA;
    case 0x80181ECu: goto L_80181EC;
    case 0x80181EEu: goto L_80181EE;
    case 0x80181F0u: goto L_80181F0;
    case 0x80181F2u: goto L_80181F2;
    case 0x80181F4u: goto L_80181F4;
    case 0x80181F6u: goto L_80181F6;
    case 0x80181F8u: goto L_80181F8;
    case 0x80181FAu: goto L_80181FA;
    case 0x80181FCu: goto L_80181FC;
    case 0x80181FEu: goto L_80181FE;
    case 0x8018200u: goto L_8018200;
    case 0x8018202u: goto L_8018202;
    case 0x8018204u: goto L_8018204;
    case 0x8018206u: goto L_8018206;
    case 0x8018208u: goto L_8018208;
    case 0x801820Au: goto L_801820A;
    case 0x801820Cu: goto L_801820C;
    case 0x801820Eu: goto L_801820E;
    case 0x8018210u: goto L_8018210;
    case 0x8018212u: goto L_8018212;
    case 0x8018214u: goto L_8018214;
    case 0x8018216u: goto L_8018216;
    case 0x8018218u: goto L_8018218;
    case 0x801821Au: goto L_801821A;
    case 0x801821Cu: goto L_801821C;
    case 0x801821Eu: goto L_801821E;
    case 0x8018220u: goto L_8018220;
    case 0x8018222u: goto L_8018222;
    case 0x8018224u: goto L_8018224;
    case 0x8018226u: goto L_8018226;
    case 0x8018228u: goto L_8018228;
    case 0x801822Au: goto L_801822A;
    default: goto bad;
    }
L_80181A0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80181A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80181A4: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80181A6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80181A8: cyc -= 2; ADDS(r0, r0, 0x43u);
L_80181AA: cyc -= 2; r5 = rd8(r0 + 0);
L_80181AC: cyc -= 2; CMP(r5, 0x0u);
L_80181AE: cyc -= 2; if (!fz) { pc = 0x801823Cu; goto out; }
L_80181B0: cyc -= 2; r0 = 0x3001160u;
L_80181B2: cyc -= 2; CMP(r4, r0);
L_80181B4: cyc -= 2; if (!fz) { pc = 0x8018234u; goto out; }
L_80181B6: cyc -= 2; r14 = 0x80791BAu;
L_80181B8: cyc -= 2; { u32 t = r14 + 2046; r14 = 0x80181BBu; pc = t & ~1u; goto out; }
L_80181BA: cyc -= 2; CMP(r0, 0x0u);
L_80181BC: cyc -= 2; if (fz) { pc = 0x8018250u; goto out; }
L_80181BE: cyc -= 2; r2 = 0x3003F80u;
L_80181C0: cyc -= 2; r3 = ldr32(r2 + 48);
L_80181C2: cyc -= 2; r0 = 0x81u; NZ(r0);
L_80181C4: cyc -= 2; r0 &= r3; NZ(r0);
L_80181C6: cyc -= 2; CMP(r0, 0x0u);
L_80181C8: cyc -= 2; if (!fz) { pc = 0x8018250u; goto out; }
L_80181CA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80181CC: cyc -= 2; ADDS(r0, r0, 0x26u);
L_80181CE: cyc -= 2; r0 = rd8(r0 + 0);
L_80181D0: cyc -= 2; CMP(r0, 0x0u);
L_80181D2: cyc -= 2; if (!fz) { pc = 0x8018250u; goto out; }
L_80181D4: cyc -= 2; r1 = rd8(r2 + 26);
L_80181D6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80181D8: cyc -= 2; r1 |= r0; NZ(r1);
L_80181DA: cyc -= 2; w8(r2 + 26, r1);
L_80181DC: cyc -= 2; r1 = rd8(r2 + 10);
L_80181DE: cyc -= 2; r0 |= r1; NZ(r0);
L_80181E0: cyc -= 2; w8(r2 + 10, r0);
L_80181E2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80181E4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80181E6: cyc -= 2; r3 |= r0; NZ(r3);
L_80181E8: cyc -= 2; w32(r2 + 48, r3);
L_80181EA: cyc -= 2; w8(r2 + 2, r5);
L_80181EC: cyc -= 2; r1 = rd8(r4 + 16);
L_80181EE: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80181F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80181F2: cyc -= 2; w8(r4 + 16, r0);
L_80181F4: cyc -= 2; r2 = rd8(r6 + 25);
L_80181F6: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_80181F8: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80181FA: cyc -= 2; r3 = rd8(r4 + 25);
L_80181FC: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80181FE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8018200: cyc -= 2; r0 &= r3; NZ(r0);
L_8018202: cyc -= 2; r0 |= r2; NZ(r0);
L_8018204: cyc -= 2; w8(r4 + 25, r0);
L_8018206: cyc -= 2; r0 = rd8(r6 + 27);
L_8018208: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_801820A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_801820C: cyc -= 2; r2 = rd8(r4 + 27);
L_801820E: cyc -= 2; r1 &= r2; NZ(r1);
L_8018210: cyc -= 2; r1 |= r0; NZ(r1);
L_8018212: cyc -= 2; w8(r4 + 27, r1);
L_8018214: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018216: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8018218: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_801821A: cyc -= 2; w8(r1 + 0, r0);
L_801821C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_801821E: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8018220: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_8018222: cyc -= 2; w8(r1 + 0, r0);
L_8018224: cyc -= 2; r14 = 0x8077228u;
L_8018226: cyc -= 2; { u32 t = r14 + 804; r14 = 0x8018229u; pc = t & ~1u; goto out; }
L_8018228: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801822A: cyc -= 2; { pc = 0x8018252u; goto out; }
    pc = 0x801822Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_127(void)
{
    REGS();
    switch (pc) {
    case 0x8018234u: goto L_8018234;
    case 0x8018236u: goto L_8018236;
    case 0x8018238u: goto L_8018238;
    case 0x801823Au: goto L_801823A;
    case 0x801823Cu: goto L_801823C;
    case 0x801823Eu: goto L_801823E;
    case 0x8018240u: goto L_8018240;
    case 0x8018242u: goto L_8018242;
    case 0x8018244u: goto L_8018244;
    case 0x8018246u: goto L_8018246;
    case 0x8018248u: goto L_8018248;
    case 0x801824Au: goto L_801824A;
    case 0x801824Cu: goto L_801824C;
    case 0x801824Eu: goto L_801824E;
    case 0x8018250u: goto L_8018250;
    case 0x8018252u: goto L_8018252;
    case 0x8018254u: goto L_8018254;
    case 0x8018256u: goto L_8018256;
    default: goto bad;
    }
L_8018234: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018236: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8018238: cyc -= 2; w8(r0 + 0, r5);
L_801823A: cyc -= 2; goto L_8018250;
L_801823C: cyc -= 2; r0 = rd8(r6 + 8);
L_801823E: cyc -= 2; CMP(r0, 0x3u);
L_8018240: cyc -= 2; if (!fz) goto L_8018250;
L_8018242: cyc -= 2; r0 = 0x3001160u;
L_8018244: cyc -= 2; CMP(r4, r0);
L_8018246: cyc -= 2; if (!fz) goto L_8018250;
L_8018248: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801824A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801824C: cyc -= 2; r14 = 0x8004250u;
L_801824E: cyc -= 2; { u32 t = r14 + 716; r14 = 0x8018251u; pc = t & ~1u; goto out; }
L_8018250: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8018252: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_8018254: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8018256: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8018258u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_128(void)
{
    REGS();
    switch (pc) {
    case 0x801825Cu: goto L_801825C;
    case 0x801825Eu: goto L_801825E;
    case 0x8018260u: goto L_8018260;
    case 0x8018262u: goto L_8018262;
    case 0x8018264u: goto L_8018264;
    case 0x8018266u: goto L_8018266;
    case 0x8018268u: goto L_8018268;
    case 0x801826Au: goto L_801826A;
    case 0x801826Cu: goto L_801826C;
    case 0x801826Eu: goto L_801826E;
    case 0x8018270u: goto L_8018270;
    case 0x8018272u: goto L_8018272;
    case 0x8018274u: goto L_8018274;
    case 0x8018276u: goto L_8018276;
    case 0x8018278u: goto L_8018278;
    case 0x801827Au: goto L_801827A;
    case 0x801827Cu: goto L_801827C;
    case 0x801827Eu: goto L_801827E;
    default: goto bad;
    }
L_801825C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801825E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8018260: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8018262: cyc -= 2; r0 = 0x3001160u;
L_8018264: cyc -= 2; CMP(r4, r0);
L_8018266: cyc -= 2; if (!fz) goto L_8018278;
L_8018268: cyc -= 2; r14 = 0x807926Cu;
L_801826A: cyc -= 2; { u32 t = r14 + 1868; r14 = 0x801826Du; pc = t & ~1u; goto out; }
L_801826C: cyc -= 2; CMP(r0, 0x0u);
L_801826E: cyc -= 2; if (fz) goto L_8018278;
L_8018270: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8018272: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018274: cyc -= 2; r14 = 0x8004278u;
L_8018276: cyc -= 2; { u32 t = r14 + 676; r14 = 0x8018279u; pc = t & ~1u; goto out; }
L_8018278: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801827A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_801827C: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_801827E: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8018280u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_129(void)
{
    REGS();
    switch (pc) {
    case 0x8018284u: goto L_8018284;
    case 0x8018286u: goto L_8018286;
    case 0x8018288u: goto L_8018288;
    case 0x801828Au: goto L_801828A;
    case 0x801828Cu: goto L_801828C;
    case 0x801828Eu: goto L_801828E;
    case 0x8018290u: goto L_8018290;
    case 0x8018292u: goto L_8018292;
    case 0x8018294u: goto L_8018294;
    case 0x8018296u: goto L_8018296;
    case 0x8018298u: goto L_8018298;
    case 0x801829Au: goto L_801829A;
    case 0x801829Cu: goto L_801829C;
    case 0x801829Eu: goto L_801829E;
    case 0x80182A0u: goto L_80182A0;
    case 0x80182A2u: goto L_80182A2;
    case 0x80182A4u: goto L_80182A4;
    case 0x80182A6u: goto L_80182A6;
    case 0x80182A8u: goto L_80182A8;
    case 0x80182AAu: goto L_80182AA;
    case 0x80182ACu: goto L_80182AC;
    case 0x80182AEu: goto L_80182AE;
    case 0x80182B0u: goto L_80182B0;
    case 0x80182B2u: goto L_80182B2;
    case 0x80182B4u: goto L_80182B4;
    case 0x80182B6u: goto L_80182B6;
    case 0x80182B8u: goto L_80182B8;
    case 0x80182BAu: goto L_80182BA;
    default: goto bad;
    }
L_8018284: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8018286: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8018288: cyc -= 2; ADDS(r2, r3, 0x0u);
L_801828A: cyc -= 2; ADDS(r2, r2, 0x3Du);
L_801828C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801828E: cyc -= 2; SUBS(r0, 0u, r0);
L_8018290: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8018292: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8018294: cyc -= 2; w8(r2 + 0, r0);
L_8018296: cyc -= 2; r0 = rd8(r3 + 21);
L_8018298: cyc -= 2; CMP(r0, 0x0u);
L_801829A: cyc -= 2; if (!fz) goto L_80182AC;
L_801829C: cyc -= 2; ADDS(r2, r1, 0x0u);
L_801829E: cyc -= 2; ADDS(r2, r2, 0x3Du);
L_80182A0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80182A2: cyc -= 2; w8(r2 + 0, r0);
L_80182A4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80182A6: cyc -= 2; r14 = 0x80172AAu;
L_80182A8: cyc -= 2; { u32 t = r14 + 2078; r14 = 0x80182ABu; pc = t & ~1u; goto out; }
L_80182AA: cyc -= 2; goto L_80182B4;
L_80182AC: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80182AE: cyc -= 2; r0 = rd8(r1 + 0);
L_80182B0: cyc -= 2; r0 |= r4; NZ(r0);
L_80182B2: cyc -= 2; w8(r1 + 0, r0);
L_80182B4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80182B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80182B8: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80182BA: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80182BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_130(void)
{
    REGS();
    switch (pc) {
    case 0x80182BCu: goto L_80182BC;
    case 0x80182BEu: goto L_80182BE;
    case 0x80182C0u: goto L_80182C0;
    case 0x80182C2u: goto L_80182C2;
    case 0x80182C4u: goto L_80182C4;
    case 0x80182C6u: goto L_80182C6;
    case 0x80182C8u: goto L_80182C8;
    case 0x80182CAu: goto L_80182CA;
    default: goto bad;
    }
L_80182BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80182BE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80182C0: cyc -= 2; r0 = 0x3001160u;
L_80182C2: cyc -= 2; CMP(r1, r0);
L_80182C4: cyc -= 2; if (!fz) { pc = 0x80182D0u; goto out; }
L_80182C6: cyc -= 2; r14 = 0x807A2CAu;
L_80182C8: cyc -= 2; { u32 t = r14 + 1866; r14 = 0x80182CBu; pc = t & ~1u; goto out; }
L_80182CA: cyc -= 2; { pc = 0x80182D6u; goto out; }
    pc = 0x80182CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_131(void)
{
    REGS();
    switch (pc) {
    case 0x80182D0u: goto L_80182D0;
    case 0x80182D2u: goto L_80182D2;
    case 0x80182D4u: goto L_80182D4;
    case 0x80182D6u: goto L_80182D6;
    case 0x80182D8u: goto L_80182D8;
    case 0x80182DAu: goto L_80182DA;
    case 0x80182DCu: goto L_80182DC;
    case 0x80182DEu: goto L_80182DE;
    case 0x80182E0u: goto L_80182E0;
    case 0x80182E2u: goto L_80182E2;
    case 0x80182E4u: goto L_80182E4;
    case 0x80182E6u: goto L_80182E6;
    case 0x80182E8u: goto L_80182E8;
    case 0x80182EAu: goto L_80182EA;
    case 0x80182ECu: goto L_80182EC;
    case 0x80182EEu: goto L_80182EE;
    case 0x80182F0u: goto L_80182F0;
    case 0x80182F2u: goto L_80182F2;
    case 0x80182F4u: goto L_80182F4;
    case 0x80182F6u: goto L_80182F6;
    case 0x80182F8u: goto L_80182F8;
    case 0x80182FAu: goto L_80182FA;
    case 0x80182FCu: goto L_80182FC;
    case 0x80182FEu: goto L_80182FE;
    case 0x8018300u: goto L_8018300;
    case 0x8018302u: goto L_8018302;
    case 0x8018304u: goto L_8018304;
    case 0x8018306u: goto L_8018306;
    case 0x8018308u: goto L_8018308;
    case 0x801830Au: goto L_801830A;
    case 0x801830Cu: goto L_801830C;
    case 0x801830Eu: goto L_801830E;
    case 0x8018310u: goto L_8018310;
    case 0x8018312u: goto L_8018312;
    case 0x8018314u: goto L_8018314;
    case 0x8018316u: goto L_8018316;
    case 0x8018318u: goto L_8018318;
    case 0x801831Au: goto L_801831A;
    case 0x801831Cu: goto L_801831C;
    case 0x801831Eu: goto L_801831E;
    case 0x8018320u: goto L_8018320;
    case 0x8018322u: goto L_8018322;
    case 0x8018324u: goto L_8018324;
    case 0x8018326u: goto L_8018326;
    case 0x8018328u: goto L_8018328;
    default: goto bad;
    }
L_80182D0: cyc -= 2; ADDS(r1, r1, 0x45u);
L_80182D2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80182D4: cyc -= 2; w8(r1 + 0, r0);
L_80182D6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80182D8: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80182DA: cyc -= 2; { pc = r1 & ~1u; goto out; }
L_80182DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80182DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80182E0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80182E2: cyc -= 2; ADDS(r0, r0, 0x43u);
L_80182E4: cyc -= 2; r0 = rd8(r0 + 0);
L_80182E6: cyc -= 2; CMP(r0, 0x0u);
L_80182E8: cyc -= 2; if (!fz) goto L_801830E;
L_80182EA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80182EC: cyc -= 2; ADDS(r2, r2, 0x3Du);
L_80182EE: cyc -= 2; r3 = rd8(r2 + 0);
L_80182F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80182F2: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80182F4: cyc -= 2; CMP(r0, 0x0u);
L_80182F6: cyc -= 2; if (!fz) goto L_80182FC;
L_80182F8: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80182FA: cyc -= 2; w8(r2 + 0, r0);
L_80182FC: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80182FE: cyc -= 2; r2 = rd8(r1 + 0);
L_8018300: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8018302: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8018304: cyc -= 2; CMP(r0, 0x0u);
L_8018306: cyc -= 2; if (!fz) { pc = 0x8018334u; goto out; }
L_8018308: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_801830A: cyc -= 2; w8(r1 + 0, r0);
L_801830C: cyc -= 2; { pc = 0x8018334u; goto out; }
L_801830E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018310: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8018312: cyc -= 2; r0 = rd8(r0 + 0);
L_8018314: cyc -= 2; r3 = 0x92Au;
L_8018316: cyc -= 2; ADDS(r0, r0, r3);
L_8018318: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_801831A: cyc -= 2; ADDS(r3, r3, r0);
L_801831C: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_801831E: cyc -= 2; r0 = 0x80B729Cu;
L_8018320: cyc -= 2; ADDS(r3, r3, r0);
L_8018322: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018324: cyc -= 2; r14 = 0x8018328u;
L_8018326: cyc -= 2; { u32 t = r14 + 20; r14 = 0x8018329u; pc = t & ~1u; goto out; }
L_8018328: cyc -= 2; { pc = 0x8018336u; goto out; }
    pc = 0x801832Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_132(void)
{
    REGS();
    switch (pc) {
    case 0x8018334u: goto L_8018334;
    case 0x8018336u: goto L_8018336;
    case 0x8018338u: goto L_8018338;
    case 0x801833Au: goto L_801833A;
    case 0x801833Cu: goto L_801833C;
    case 0x801833Eu: goto L_801833E;
    case 0x8018340u: goto L_8018340;
    case 0x8018342u: goto L_8018342;
    case 0x8018344u: goto L_8018344;
    case 0x8018346u: goto L_8018346;
    case 0x8018348u: goto L_8018348;
    case 0x801834Au: goto L_801834A;
    case 0x801834Cu: goto L_801834C;
    case 0x801834Eu: goto L_801834E;
    case 0x8018350u: goto L_8018350;
    case 0x8018352u: goto L_8018352;
    case 0x8018354u: goto L_8018354;
    case 0x8018356u: goto L_8018356;
    case 0x8018358u: goto L_8018358;
    case 0x801835Au: goto L_801835A;
    case 0x801835Cu: goto L_801835C;
    case 0x801835Eu: goto L_801835E;
    case 0x8018360u: goto L_8018360;
    case 0x8018362u: goto L_8018362;
    case 0x8018364u: goto L_8018364;
    case 0x8018366u: goto L_8018366;
    case 0x8018368u: goto L_8018368;
    case 0x801836Au: goto L_801836A;
    case 0x801836Cu: goto L_801836C;
    case 0x801836Eu: goto L_801836E;
    case 0x8018370u: goto L_8018370;
    case 0x8018372u: goto L_8018372;
    case 0x8018374u: goto L_8018374;
    case 0x8018376u: goto L_8018376;
    case 0x8018378u: goto L_8018378;
    case 0x801837Au: goto L_801837A;
    case 0x801837Cu: goto L_801837C;
    case 0x801837Eu: goto L_801837E;
    case 0x8018380u: goto L_8018380;
    case 0x8018382u: goto L_8018382;
    case 0x8018384u: goto L_8018384;
    case 0x8018386u: goto L_8018386;
    case 0x8018388u: goto L_8018388;
    case 0x801838Au: goto L_801838A;
    case 0x801838Cu: goto L_801838C;
    case 0x801838Eu: goto L_801838E;
    default: goto bad;
    }
L_8018334: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8018336: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8018338: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_801833A: cyc -= 2; { pc = r1 & ~1u; goto out; }
L_801833C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801833E: cyc -= 2; r7 = r8_;
L_8018340: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8018342: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8018344: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8018346: cyc -= 2; r8_ = r2;
L_8018348: cyc -= 2; ADDS(r5, r3, 0x0u);
L_801834A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_801834C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801834E: cyc -= 2; ADDS(r0, r0, 0x43u);
L_8018350: cyc -= 2; r0 = rd8(r0 + 0);
L_8018352: cyc -= 2; CMP(r0, 0x0u);
L_8018354: cyc -= 2; if (fz) goto L_801836C;
L_8018356: cyc -= 2; r0 = rd8(r4 + 8);
L_8018358: cyc -= 2; CMP(r0, 0x3u);
L_801835A: cyc -= 2; if (!fz) goto L_801836C;
L_801835C: cyc -= 2; r0 = 0x3001160u;
L_801835E: cyc -= 2; CMP(r6, r0);
L_8018360: cyc -= 2; if (!fz) goto L_801836C;
L_8018362: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018364: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8018366: cyc -= 2; r14 = 0x800436Au;
L_8018368: cyc -= 2; { u32 t = r14 + 434; r14 = 0x801836Bu; pc = t & ~1u; goto out; }
L_801836A: cyc -= 2; r3 = 0x1u; NZ(r3);
L_801836C: cyc -= 2; r1 = ldr16(r6 + 8);
L_801836E: cyc -= 2; r0 = 0xA1u; NZ(r0);
L_8018370: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8018372: cyc -= 2; CMP(r1, r0);
L_8018374: cyc -= 2; if (!fz) { pc = 0x8018394u; goto out; }
L_8018376: cyc -= 2; r0 = 0x3001160u;
L_8018378: cyc -= 2; r2 = rd8(r0 + 20);
L_801837A: cyc -= 2; r0 = r8_;
L_801837C: cyc -= 2; ADDS(r0, r0, 0x4u);
L_801837E: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8018380: cyc -= 2; r0 &= r1; NZ(r0);
L_8018382: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8018384: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8018386: cyc -= 2; r0 ^= r1; NZ(r0);
L_8018388: cyc -= 2; CMP(r2, r0);
L_801838A: cyc -= 2; if (!fz) { pc = 0x8018394u; goto out; }
L_801838C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801838E: cyc -= 2; { pc = 0x8018524u; goto out; }
    pc = 0x8018390u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_133(void)
{
    REGS();
    switch (pc) {
    case 0x8018394u: goto L_8018394;
    case 0x8018396u: goto L_8018396;
    case 0x8018398u: goto L_8018398;
    case 0x801839Au: goto L_801839A;
    case 0x801839Cu: goto L_801839C;
    case 0x801839Eu: goto L_801839E;
    case 0x80183A0u: goto L_80183A0;
    case 0x80183A2u: goto L_80183A2;
    case 0x80183A4u: goto L_80183A4;
    case 0x80183A6u: goto L_80183A6;
    case 0x80183A8u: goto L_80183A8;
    case 0x80183AAu: goto L_80183AA;
    case 0x80183ACu: goto L_80183AC;
    case 0x80183AEu: goto L_80183AE;
    case 0x80183B0u: goto L_80183B0;
    case 0x80183B2u: goto L_80183B2;
    case 0x80183B4u: goto L_80183B4;
    case 0x80183B6u: goto L_80183B6;
    case 0x80183B8u: goto L_80183B8;
    case 0x80183BAu: goto L_80183BA;
    case 0x80183BCu: goto L_80183BC;
    case 0x80183BEu: goto L_80183BE;
    case 0x80183C0u: goto L_80183C0;
    case 0x80183C2u: goto L_80183C2;
    case 0x80183C4u: goto L_80183C4;
    case 0x80183C6u: goto L_80183C6;
    case 0x80183C8u: goto L_80183C8;
    case 0x80183CAu: goto L_80183CA;
    case 0x80183CCu: goto L_80183CC;
    case 0x80183CEu: goto L_80183CE;
    case 0x80183D0u: goto L_80183D0;
    case 0x80183D2u: goto L_80183D2;
    case 0x80183D4u: goto L_80183D4;
    case 0x80183D6u: goto L_80183D6;
    case 0x80183D8u: goto L_80183D8;
    case 0x80183DAu: goto L_80183DA;
    case 0x80183DCu: goto L_80183DC;
    case 0x80183DEu: goto L_80183DE;
    case 0x80183E0u: goto L_80183E0;
    case 0x80183E2u: goto L_80183E2;
    case 0x80183E4u: goto L_80183E4;
    case 0x80183E6u: goto L_80183E6;
    case 0x80183E8u: goto L_80183E8;
    case 0x80183EAu: goto L_80183EA;
    case 0x80183ECu: goto L_80183EC;
    case 0x80183EEu: goto L_80183EE;
    case 0x80183F0u: goto L_80183F0;
    case 0x80183F2u: goto L_80183F2;
    case 0x80183F4u: goto L_80183F4;
    case 0x80183F6u: goto L_80183F6;
    case 0x80183F8u: goto L_80183F8;
    case 0x80183FAu: goto L_80183FA;
    case 0x80183FCu: goto L_80183FC;
    case 0x80183FEu: goto L_80183FE;
    case 0x8018400u: goto L_8018400;
    case 0x8018402u: goto L_8018402;
    case 0x8018404u: goto L_8018404;
    case 0x8018406u: goto L_8018406;
    case 0x8018408u: goto L_8018408;
    case 0x801840Au: goto L_801840A;
    case 0x801840Cu: goto L_801840C;
    case 0x801840Eu: goto L_801840E;
    case 0x8018410u: goto L_8018410;
    case 0x8018412u: goto L_8018412;
    case 0x8018414u: goto L_8018414;
    case 0x8018416u: goto L_8018416;
    case 0x8018418u: goto L_8018418;
    case 0x801841Au: goto L_801841A;
    case 0x801841Cu: goto L_801841C;
    case 0x801841Eu: goto L_801841E;
    case 0x8018420u: goto L_8018420;
    case 0x8018422u: goto L_8018422;
    case 0x8018424u: goto L_8018424;
    case 0x8018426u: goto L_8018426;
    case 0x8018428u: goto L_8018428;
    case 0x801842Au: goto L_801842A;
    case 0x801842Cu: goto L_801842C;
    case 0x801842Eu: goto L_801842E;
    case 0x8018430u: goto L_8018430;
    case 0x8018432u: goto L_8018432;
    case 0x8018434u: goto L_8018434;
    case 0x8018436u: goto L_8018436;
    case 0x8018438u: goto L_8018438;
    case 0x801843Au: goto L_801843A;
    case 0x801843Cu: goto L_801843C;
    case 0x801843Eu: goto L_801843E;
    case 0x8018440u: goto L_8018440;
    case 0x8018442u: goto L_8018442;
    case 0x8018444u: goto L_8018444;
    case 0x8018446u: goto L_8018446;
    case 0x8018448u: goto L_8018448;
    case 0x801844Au: goto L_801844A;
    case 0x801844Cu: goto L_801844C;
    case 0x801844Eu: goto L_801844E;
    case 0x8018450u: goto L_8018450;
    case 0x8018452u: goto L_8018452;
    case 0x8018454u: goto L_8018454;
    case 0x8018456u: goto L_8018456;
    case 0x8018458u: goto L_8018458;
    case 0x801845Au: goto L_801845A;
    case 0x801845Cu: goto L_801845C;
    case 0x801845Eu: goto L_801845E;
    case 0x8018460u: goto L_8018460;
    case 0x8018462u: goto L_8018462;
    case 0x8018464u: goto L_8018464;
    case 0x8018466u: goto L_8018466;
    case 0x8018468u: goto L_8018468;
    case 0x801846Au: goto L_801846A;
    case 0x801846Cu: goto L_801846C;
    case 0x801846Eu: goto L_801846E;
    case 0x8018470u: goto L_8018470;
    case 0x8018472u: goto L_8018472;
    case 0x8018474u: goto L_8018474;
    case 0x8018476u: goto L_8018476;
    case 0x8018478u: goto L_8018478;
    case 0x801847Au: goto L_801847A;
    case 0x801847Cu: goto L_801847C;
    case 0x801847Eu: goto L_801847E;
    case 0x8018480u: goto L_8018480;
    case 0x8018482u: goto L_8018482;
    case 0x8018484u: goto L_8018484;
    case 0x8018486u: goto L_8018486;
    case 0x8018488u: goto L_8018488;
    case 0x801848Au: goto L_801848A;
    case 0x801848Cu: goto L_801848C;
    case 0x801848Eu: goto L_801848E;
    case 0x8018490u: goto L_8018490;
    case 0x8018492u: goto L_8018492;
    case 0x8018494u: goto L_8018494;
    case 0x8018496u: goto L_8018496;
    case 0x8018498u: goto L_8018498;
    case 0x801849Au: goto L_801849A;
    case 0x801849Cu: goto L_801849C;
    case 0x801849Eu: goto L_801849E;
    case 0x80184A0u: goto L_80184A0;
    case 0x80184A2u: goto L_80184A2;
    case 0x80184A4u: goto L_80184A4;
    case 0x80184A6u: goto L_80184A6;
    case 0x80184A8u: goto L_80184A8;
    case 0x80184AAu: goto L_80184AA;
    case 0x80184ACu: goto L_80184AC;
    case 0x80184AEu: goto L_80184AE;
    case 0x80184B0u: goto L_80184B0;
    case 0x80184B2u: goto L_80184B2;
    case 0x80184B4u: goto L_80184B4;
    case 0x80184B6u: goto L_80184B6;
    case 0x80184B8u: goto L_80184B8;
    case 0x80184BAu: goto L_80184BA;
    case 0x80184BCu: goto L_80184BC;
    case 0x80184BEu: goto L_80184BE;
    case 0x80184C0u: goto L_80184C0;
    case 0x80184C2u: goto L_80184C2;
    case 0x80184C4u: goto L_80184C4;
    case 0x80184C6u: goto L_80184C6;
    case 0x80184C8u: goto L_80184C8;
    case 0x80184CAu: goto L_80184CA;
    case 0x80184CCu: goto L_80184CC;
    case 0x80184CEu: goto L_80184CE;
    case 0x80184D0u: goto L_80184D0;
    case 0x80184D2u: goto L_80184D2;
    case 0x80184D4u: goto L_80184D4;
    case 0x80184D6u: goto L_80184D6;
    case 0x80184D8u: goto L_80184D8;
    case 0x80184DAu: goto L_80184DA;
    case 0x80184DCu: goto L_80184DC;
    case 0x80184DEu: goto L_80184DE;
    case 0x80184E0u: goto L_80184E0;
    case 0x80184E2u: goto L_80184E2;
    case 0x80184E4u: goto L_80184E4;
    case 0x80184E6u: goto L_80184E6;
    case 0x80184E8u: goto L_80184E8;
    case 0x80184EAu: goto L_80184EA;
    case 0x80184ECu: goto L_80184EC;
    case 0x80184EEu: goto L_80184EE;
    case 0x80184F0u: goto L_80184F0;
    case 0x80184F2u: goto L_80184F2;
    case 0x80184F4u: goto L_80184F4;
    case 0x80184F6u: goto L_80184F6;
    case 0x80184F8u: goto L_80184F8;
    case 0x80184FAu: goto L_80184FA;
    case 0x80184FCu: goto L_80184FC;
    case 0x80184FEu: goto L_80184FE;
    case 0x8018500u: goto L_8018500;
    case 0x8018502u: goto L_8018502;
    case 0x8018504u: goto L_8018504;
    case 0x8018506u: goto L_8018506;
    case 0x8018508u: goto L_8018508;
    case 0x801850Au: goto L_801850A;
    case 0x801850Cu: goto L_801850C;
    case 0x801850Eu: goto L_801850E;
    case 0x8018510u: goto L_8018510;
    case 0x8018512u: goto L_8018512;
    case 0x8018514u: goto L_8018514;
    case 0x8018516u: goto L_8018516;
    case 0x8018518u: goto L_8018518;
    case 0x801851Au: goto L_801851A;
    case 0x801851Cu: goto L_801851C;
    case 0x801851Eu: goto L_801851E;
    case 0x8018520u: goto L_8018520;
    case 0x8018522u: goto L_8018522;
    case 0x8018524u: goto L_8018524;
    case 0x8018526u: goto L_8018526;
    case 0x8018528u: goto L_8018528;
    case 0x801852Au: goto L_801852A;
    case 0x801852Cu: goto L_801852C;
    default: goto bad;
    }
L_8018394: cyc -= 2; CMP(r3, 0x0u);
L_8018396: cyc -= 2; if (!fz) goto L_801843C;
L_8018398: cyc -= 2; r0 = rd8(r5 + 0);
L_801839A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801839C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_801839E: cyc -= 2; ADDS(r1, r1, 0x46u);
L_80183A0: cyc -= 2; w16(r1 + 0, r0);
L_80183A2: cyc -= 2; r1 = rd8(r5 + 1);
L_80183A4: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80183A6: cyc -= 2; ADDS(r2, r2, 0x3Du);
L_80183A8: cyc -= 2; w8(r2 + 0, r1);
L_80183AA: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80183AC: cyc -= 2; CMP(r0, 0x0u);
L_80183AE: cyc -= 2; if (!fz) goto L_80183B6;
L_80183B0: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80183B2: cyc -= 2; r0 |= r1; NZ(r0);
L_80183B4: cyc -= 2; w8(r2 + 0, r0);
L_80183B6: cyc -= 2; r0 = rd8(r5 + 2);
L_80183B8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80183BA: cyc -= 2; ADDS(r1, r1, 0x42u);
L_80183BC: cyc -= 2; w8(r1 + 0, r0);
L_80183BE: cyc -= 2; r1 = rd8(r5 + 3);
L_80183C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80183C2: cyc -= 2; ADDS(r0, r0, 0x44u);
L_80183C4: cyc -= 2; w8(r0 + 0, r1);
L_80183C6: cyc -= 2; r7 = 0xFFu; NZ(r7);
L_80183C8: cyc -= 2; r0 = rd8(r5 + 3);
L_80183CA: cyc -= 2; CMP(r0, 0x0u);
L_80183CC: cyc -= 2; if (fz) goto L_80183DC;
L_80183CE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80183D0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80183D2: cyc -= 2; r14 = 0x80173D6u;
L_80183D4: cyc -= 2; { u32 t = r14 + 1238; r14 = 0x80183D7u; pc = t & ~1u; goto out; }
L_80183D6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80183D8: cyc -= 2; ADDS(r1, r1, 0x45u);
L_80183DA: cyc -= 2; w8(r1 + 0, r0);
L_80183DC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80183DE: cyc -= 2; ADDS(r1, r1, 0x43u);
L_80183E0: cyc -= 2; r0 = rd8(r5 + 4);
L_80183E2: cyc -= 2; r2 = rd8(r1 + 0);
L_80183E4: cyc -= 2; CMP(r0, r2);
L_80183E6: cyc -= 2; if (!fc || fz) goto L_80183EA;
L_80183E8: cyc -= 2; w8(r1 + 0, r0);
L_80183EA: cyc -= 2; r0 = rd8(r5 + 5);
L_80183EC: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80183EE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80183F0: cyc -= 2; ADDS(r1, r1, 0x46u);
L_80183F2: cyc -= 2; w16(r1 + 0, r0);
L_80183F4: cyc -= 2; r1 = rd8(r5 + 6);
L_80183F6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80183F8: cyc -= 2; ADDS(r2, r2, 0x3Du);
L_80183FA: cyc -= 2; w8(r2 + 0, r1);
L_80183FC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80183FE: cyc -= 2; r0 = ldrsb(r5 + r0);
L_8018400: cyc -= 2; CMP(r0, 0x0u);
L_8018402: cyc -= 2; if (!fz) goto L_801840A;
L_8018404: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8018406: cyc -= 2; r0 |= r1; NZ(r0);
L_8018408: cyc -= 2; w8(r2 + 0, r0);
L_801840A: cyc -= 2; r0 = rd8(r5 + 7);
L_801840C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801840E: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8018410: cyc -= 2; w8(r1 + 0, r0);
L_8018412: cyc -= 2; r1 = rd8(r5 + 8);
L_8018414: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8018416: cyc -= 2; ADDS(r0, r0, 0x44u);
L_8018418: cyc -= 2; w8(r0 + 0, r1);
L_801841A: cyc -= 2; r7 &= r1; NZ(r7);
L_801841C: cyc -= 2; CMP(r7, 0x0u);
L_801841E: cyc -= 2; if (fz) goto L_801842E;
L_8018420: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018422: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8018424: cyc -= 2; r14 = 0x8017428u;
L_8018426: cyc -= 2; { u32 t = r14 + 1156; r14 = 0x8018429u; pc = t & ~1u; goto out; }
L_8018428: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801842A: cyc -= 2; ADDS(r1, r1, 0x45u);
L_801842C: cyc -= 2; w8(r1 + 0, r0);
L_801842E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018430: cyc -= 2; ADDS(r1, r1, 0x43u);
L_8018432: cyc -= 2; r0 = rd8(r5 + 9);
L_8018434: cyc -= 2; r2 = rd8(r1 + 0);
L_8018436: cyc -= 2; CMP(r0, r2);
L_8018438: cyc -= 2; if (!fc || fz) goto L_801843C;
L_801843A: cyc -= 2; w8(r1 + 0, r0);
L_801843C: cyc -= 2; r1 = rd8(r5 + 10);
L_801843E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8018440: cyc -= 2; r0 &= r1; NZ(r0);
L_8018442: cyc -= 2; CMP(r0, 0x0u);
L_8018444: cyc -= 2; if (fz) goto L_801844E;
L_8018446: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8018448: cyc -= 2; ADDS(r1, r4, 0x0u);
L_801844A: cyc -= 2; r14 = 0x801744Eu;
L_801844C: cyc -= 2; { u32 t = r14 + 1322; r14 = 0x801844Fu; pc = t & ~1u; goto out; }
L_801844E: cyc -= 2; r2 = rd8(r5 + 10);
L_8018450: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8018452: cyc -= 2; r0 &= r2; NZ(r0);
L_8018454: cyc -= 2; CMP(r0, 0x0u);
L_8018456: cyc -= 2; if (fz) goto L_8018460;
L_8018458: cyc -= 2; ADDS(r1, r6, 0x0u);
L_801845A: cyc -= 2; ADDS(r1, r1, 0x41u);
L_801845C: cyc -= 2; r0 = 0xCAu; NZ(r0);
L_801845E: cyc -= 2; w8(r1 + 0, r0);
L_8018460: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8018462: cyc -= 2; r0 &= r2; NZ(r0);
L_8018464: cyc -= 2; CMP(r0, 0x0u);
L_8018466: cyc -= 2; if (fz) goto L_80184B2;
L_8018468: cyc -= 2; r2 = ldr32(r4 + 80);
L_801846A: cyc -= 2; CMP(r2, 0x0u);
L_801846C: cyc -= 2; if (fz) goto L_80184B2;
L_801846E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8018470: cyc -= 2; ADDS(r1, r1, 0x41u);
L_8018472: cyc -= 2; r0 = 0xCCu; NZ(r0);
L_8018474: cyc -= 2; w8(r1 + 0, r0);
L_8018476: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018478: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_801847A: cyc -= 2; r0 = rd8(r0 + 0);
L_801847C: cyc -= 2; SUBS(r1, r1, 0x4u);
L_801847E: cyc -= 2; w8(r1 + 0, r0);
L_8018480: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8018482: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_8018484: cyc -= 2; r1 = r8_;
L_8018486: cyc -= 2; w8(r0 + 0, r1);
L_8018488: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801848A: cyc -= 2; ADDS(r0, r0, 0x42u);
L_801848C: cyc -= 2; r0 = rd8(r0 + 0);
L_801848E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8018490: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8018492: cyc -= 2; w8(r1 + 0, r0);
L_8018494: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8018496: cyc -= 2; r0 = rd8(r1 + 0);
L_8018498: cyc -= 2; CMP(r0, 0x0u);
L_801849A: cyc -= 2; if (!fz) goto L_80184A4;
L_801849C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801849E: cyc -= 2; ADDS(r0, r0, 0x43u);
L_80184A0: cyc -= 2; r0 = rd8(r0 + 0);
L_80184A2: cyc -= 2; w8(r1 + 0, r0);
L_80184A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80184A6: cyc -= 2; ADDS(r0, r0, 0x46u);
L_80184A8: cyc -= 2; r0 = ldr16(r0 + 0);
L_80184AA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80184AC: cyc -= 2; ADDS(r1, r1, 0x46u);
L_80184AE: cyc -= 2; w16(r1 + 0, r0);
L_80184B0: cyc -= 2; w32(r2 + 76, r6);
L_80184B2: cyc -= 2; r1 = rd8(r6 + 8);
L_80184B4: cyc -= 2; CMP(r1, 0x8u);
L_80184B6: cyc -= 2; if (!fz) goto L_801850E;
L_80184B8: cyc -= 2; r0 = rd8(r6 + 9);
L_80184BA: cyc -= 2; CMP(r0, 0x1u);
L_80184BC: cyc -= 2; if (!fz) goto L_80184CE;
L_80184BE: cyc -= 2; r0 = rd8(r5 + 8);
L_80184C0: cyc -= 2; CMP(r0, 0x0u);
L_80184C2: cyc -= 2; if (fz) goto L_801850E;
L_80184C4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80184C6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80184C8: cyc -= 2; r14 = 0x80174CCu;
L_80184CA: cyc -= 2; { u32 t = r14 + 1368; r14 = 0x80184CDu; pc = t & ~1u; goto out; }
L_80184CC: cyc -= 2; goto L_801850E;
L_80184CE: cyc -= 2; CMP(r0, 0x4u);
L_80184D0: cyc -= 2; if (!fz) goto L_80184EE;
L_80184D2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80184D4: cyc -= 2; ADDS(r0, r0, 0x44u);
L_80184D6: cyc -= 2; r0 = rd8(r0 + 0);
L_80184D8: cyc -= 2; CMP(r0, 0x0u);
L_80184DA: cyc -= 2; if (!fz) goto L_80184E4;
L_80184DC: cyc -= 2; r0 = rd8(r5 + 10);
L_80184DE: cyc -= 2; r1 &= r0; NZ(r1);
L_80184E0: cyc -= 2; CMP(r1, 0x0u);
L_80184E2: cyc -= 2; if (fz) goto L_801850E;
L_80184E4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80184E6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80184E8: cyc -= 2; r14 = 0x80174ECu;
L_80184EA: cyc -= 2; { u32 t = r14 + 1500; r14 = 0x80184EDu; pc = t & ~1u; goto out; }
L_80184EC: cyc -= 2; goto L_801850E;
L_80184EE: cyc -= 2; CMP(r0, 0x3u);
L_80184F0: cyc -= 2; if (!fz) goto L_8018502;
L_80184F2: cyc -= 2; r0 = rd8(r5 + 9);
L_80184F4: cyc -= 2; CMP(r0, 0x0u);
L_80184F6: cyc -= 2; if (fz) goto L_801850E;
L_80184F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80184FA: cyc -= 2; r1 = 0xFEu; NZ(r1);
L_80184FC: cyc -= 2; r14 = 0x8004500u;
L_80184FE: cyc -= 2; { u32 t = r14 + 52; r14 = 0x8018501u; pc = t & ~1u; goto out; }
L_8018500: cyc -= 2; goto L_801850E;
L_8018502: cyc -= 2; CMP(r0, 0x5u);
L_8018504: cyc -= 2; if (!fz) goto L_801850E;
L_8018506: cyc -= 2; r0 = 0x3001160u;
L_8018508: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_801850A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801850C: cyc -= 2; w8(r0 + 0, r1);
L_801850E: cyc -= 2; r0 = rd8(r4 + 8);
L_8018510: cyc -= 2; CMP(r0, 0x8u);
L_8018512: cyc -= 2; if (!fz) goto L_8018522;
L_8018514: cyc -= 2; r0 = rd8(r6 + 9);
L_8018516: cyc -= 2; CMP(r0, 0x5u);
L_8018518: cyc -= 2; if (!fz) goto L_8018522;
L_801851A: cyc -= 2; r0 = 0x3001160u;
L_801851C: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_801851E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8018520: cyc -= 2; w8(r0 + 0, r1);
L_8018522: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8018524: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8018526: cyc -= 2; r8_ = r3;
L_8018528: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_801852A: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_801852C: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x801852Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_134(void)
{
    REGS();
    switch (pc) {
    case 0x8018534u: goto L_8018534;
    case 0x8018536u: goto L_8018536;
    case 0x8018538u: goto L_8018538;
    case 0x801853Au: goto L_801853A;
    case 0x801853Cu: goto L_801853C;
    case 0x801853Eu: goto L_801853E;
    case 0x8018540u: goto L_8018540;
    case 0x8018542u: goto L_8018542;
    case 0x8018544u: goto L_8018544;
    case 0x8018546u: goto L_8018546;
    case 0x8018548u: goto L_8018548;
    case 0x801854Au: goto L_801854A;
    case 0x801854Cu: goto L_801854C;
    case 0x801854Eu: goto L_801854E;
    case 0x8018550u: goto L_8018550;
    case 0x8018552u: goto L_8018552;
    case 0x8018554u: goto L_8018554;
    case 0x8018556u: goto L_8018556;
    case 0x8018558u: goto L_8018558;
    case 0x801855Au: goto L_801855A;
    case 0x801855Cu: goto L_801855C;
    case 0x801855Eu: goto L_801855E;
    case 0x8018560u: goto L_8018560;
    case 0x8018562u: goto L_8018562;
    case 0x8018564u: goto L_8018564;
    case 0x8018566u: goto L_8018566;
    case 0x8018568u: goto L_8018568;
    case 0x801856Au: goto L_801856A;
    case 0x801856Cu: goto L_801856C;
    case 0x801856Eu: goto L_801856E;
    case 0x8018570u: goto L_8018570;
    case 0x8018572u: goto L_8018572;
    case 0x8018574u: goto L_8018574;
    case 0x8018576u: goto L_8018576;
    case 0x8018578u: goto L_8018578;
    case 0x801857Au: goto L_801857A;
    case 0x801857Cu: goto L_801857C;
    case 0x801857Eu: goto L_801857E;
    case 0x8018580u: goto L_8018580;
    default: goto bad;
    }
L_8018534: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8018536: cyc -= 2; r4 = 0x2033AB8u;
L_8018538: cyc -= 2; ADDS(r3, r4, 0x4u);
L_801853A: cyc -= 2; r0 = 0x80B343Cu;
L_801853C: cyc -= 2; r1 = rd8(r4 + 0);
L_801853E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8018540: cyc -= 2; ADDS(r1, r1, r0);
L_8018542: cyc -= 2; r2 = rd8(r4 + 1);
L_8018544: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8018546: cyc -= 2; ADDS(r0, r0, r2);
L_8018548: cyc -= 2; r1 = ldr16(r1 + 0);
L_801854A: cyc -= 2; ADDS(r0, r0, r1);
L_801854C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801854E: cyc -= 2; w16(r3 + 0, r0);
L_8018550: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8018552: cyc -= 2; ADDS(r3, r3, 0x2u);
L_8018554: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8018556: cyc -= 2; CMP(r2, 0x2u);
L_8018558: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801854Eu; goto out; } goto L_801854E; }
L_801855A: cyc -= 2; r1 = rd8(r4 + 0);
L_801855C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801855E: cyc -= 2; ADDS(r0, r0, r1);
L_8018560: cyc -= 2; r1 = 0xC81u;
L_8018562: cyc -= 2; ADDS(r0, r0, r1);
L_8018564: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8018566: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018568: cyc -= 2; ADDS(r1, r1, 0xAu);
L_801856A: cyc -= 2; w16(r3 + 0, r0);
L_801856C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801856E: cyc -= 2; ADDS(r3, r3, 0x2u);
L_8018570: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8018572: cyc -= 2; CMP(r2, 0x4u);
L_8018574: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801856Au; goto out; } goto L_801856A; }
L_8018576: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8018578: cyc -= 2; r14 = 0x801857Cu;
L_801857A: cyc -= 2; { u32 t = r14 + 328; r14 = 0x801857Du; pc = t & ~1u; goto out; }
L_801857C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801857E: cyc -= 2; w8(r4 + 2, r0);
L_8018580: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_135(void)
{
    REGS();
    switch (pc) {
    case 0x8018590u: goto L_8018590;
    case 0x8018592u: goto L_8018592;
    case 0x8018594u: goto L_8018594;
    case 0x8018596u: goto L_8018596;
    case 0x8018598u: goto L_8018598;
    case 0x801859Au: goto L_801859A;
    case 0x801859Cu: goto L_801859C;
    case 0x801859Eu: goto L_801859E;
    case 0x80185A0u: goto L_80185A0;
    case 0x80185A2u: goto L_80185A2;
    default: goto bad;
    }
L_8018590: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8018592: cyc -= 2; r4 = 0x2033AB8u;
L_8018594: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018596: cyc -= 2; r1 = 0x14u; NZ(r1);
L_8018598: cyc -= 2; r14 = 0x801D59Cu;
L_801859A: cyc -= 2; { u32 t = r14 + 204; r14 = 0x801859Du; pc = t & ~1u; goto out; }
L_801859C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_801859E: cyc -= 2; r4 = 0x80B3448u;
L_80185A0: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80185A2: cyc -= 2; { pc = 0x80185C0u; goto out; }
    pc = 0x80185A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_136(void)
{
    REGS();
    switch (pc) {
    case 0x80185ACu: goto L_80185AC;
    case 0x80185AEu: goto L_80185AE;
    case 0x80185B0u: goto L_80185B0;
    case 0x80185B2u: goto L_80185B2;
    case 0x80185B4u: goto L_80185B4;
    case 0x80185B6u: goto L_80185B6;
    case 0x80185B8u: goto L_80185B8;
    case 0x80185BAu: goto L_80185BA;
    case 0x80185BCu: goto L_80185BC;
    case 0x80185BEu: goto L_80185BE;
    case 0x80185C0u: goto L_80185C0;
    case 0x80185C2u: goto L_80185C2;
    case 0x80185C4u: goto L_80185C4;
    case 0x80185C6u: goto L_80185C6;
    case 0x80185C8u: goto L_80185C8;
    case 0x80185CAu: goto L_80185CA;
    case 0x80185CCu: goto L_80185CC;
    case 0x80185CEu: goto L_80185CE;
    case 0x80185D0u: goto L_80185D0;
    case 0x80185D2u: goto L_80185D2;
    case 0x80185D4u: goto L_80185D4;
    case 0x80185D6u: goto L_80185D6;
    case 0x80185D8u: goto L_80185D8;
    case 0x80185DAu: goto L_80185DA;
    case 0x80185DCu: goto L_80185DC;
    case 0x80185DEu: goto L_80185DE;
    case 0x80185E0u: goto L_80185E0;
    default: goto bad;
    }
L_80185AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80185AE: cyc -= 2; r14 = 0x80185B2u;
L_80185B0: cyc -= 2; { u32 t = r14 + 54; r14 = 0x80185B3u; pc = t & ~1u; goto out; }
L_80185B2: cyc -= 2; CMP(r0, 0x0u);
L_80185B4: cyc -= 2; if (fz) goto L_80185B8;
L_80185B6: cyc -= 2; r6 = rd8(r5 + 3);
L_80185B8: cyc -= 2; r0 = rd8(r5 + 3);
L_80185BA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80185BC: cyc -= 2; w8(r5 + 3, r0);
L_80185BE: cyc -= 2; ADDS(r4, r4, 0x4u);
L_80185C0: cyc -= 2; r0 = rd8(r4 + 0);
L_80185C2: cyc -= 2; CMP(r0, 0xFFu);
L_80185C4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80185ACu; goto out; } goto L_80185AC; }
L_80185C6: cyc -= 2; w8(r5 + 3, r6);
L_80185C8: cyc -= 2; r0 = rd8(r5 + 3);
L_80185CA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80185CC: cyc -= 2; r1 = 0x80B3448u;
L_80185CE: cyc -= 2; ADDS(r4, r0, r1);
L_80185D0: cyc -= 2; r0 = rd8(r4 + 2);
L_80185D2: cyc -= 2; w8(r5 + 0, r0);
L_80185D4: cyc -= 2; r0 = rd8(r4 + 3);
L_80185D6: cyc -= 2; w8(r5 + 1, r0);
L_80185D8: cyc -= 2; ADDS(r0, r6, 0x1u);
L_80185DA: cyc -= 2; w8(r5 + 3, r0);
L_80185DC: cyc -= 2; r14 = 0x80175E0u;
L_80185DE: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x80185E1u; pc = t & ~1u; goto out; }
L_80185E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80185E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_137(void)
{
    REGS();
    switch (pc) {
    case 0x80185E8u: goto L_80185E8;
    case 0x80185EAu: goto L_80185EA;
    case 0x80185ECu: goto L_80185EC;
    case 0x80185EEu: goto L_80185EE;
    case 0x80185F0u: goto L_80185F0;
    case 0x80185F2u: goto L_80185F2;
    case 0x80185F4u: goto L_80185F4;
    case 0x80185F6u: goto L_80185F6;
    case 0x80185F8u: goto L_80185F8;
    case 0x80185FAu: goto L_80185FA;
    case 0x80185FCu: goto L_80185FC;
    case 0x80185FEu: goto L_80185FE;
    case 0x8018600u: goto L_8018600;
    case 0x8018602u: goto L_8018602;
    case 0x8018604u: goto L_8018604;
    case 0x8018606u: goto L_8018606;
    case 0x8018608u: goto L_8018608;
    case 0x801860Au: goto L_801860A;
    case 0x801860Cu: goto L_801860C;
    case 0x801860Eu: goto L_801860E;
    case 0x8018610u: goto L_8018610;
    case 0x8018612u: goto L_8018612;
    case 0x8018614u: goto L_8018614;
    case 0x8018616u: goto L_8018616;
    case 0x8018618u: goto L_8018618;
    case 0x801861Au: goto L_801861A;
    case 0x801861Cu: goto L_801861C;
    default: goto bad;
    }
L_80185E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80185EA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80185EC: cyc -= 2; r0 = rd8(r2 + 0);
L_80185EE: cyc -= 2; CMP(r0, 0xFFu);
L_80185F0: cyc -= 2; if (!fz) goto L_80185F6;
L_80185F2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80185F4: cyc -= 2; { pc = 0x801862Au; goto out; }
L_80185F6: cyc -= 2; CMP(r0, 0xFEu);
L_80185F8: cyc -= 2; if (!fz) goto L_8018608;
L_80185FA: cyc -= 2; r0 = rd8(r2 + 1);
L_80185FC: cyc -= 2; r14 = 0x807B600u;
L_80185FE: cyc -= 2; { u32 t = r14 + 3752; r14 = 0x8018601u; pc = t & ~1u; goto out; }
L_8018600: cyc -= 2; CMP(r0, 0x0u);
L_8018602: cyc -= 2; if (fz) { pc = 0x801862Au; goto out; }
L_8018604: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8018606: cyc -= 2; { pc = 0x801862Au; goto out; }
L_8018608: cyc -= 2; CMP(r0, 0xFDu);
L_801860A: cyc -= 2; if (fz) { pc = 0x8018624u; goto out; }
L_801860C: cyc -= 2; r1 = 0x811DB9Cu;
L_801860E: cyc -= 2; r0 = rd8(r2 + 0);
L_8018610: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8018612: cyc -= 2; ADDS(r0, r0, r1);
L_8018614: cyc -= 2; r0 = ldr16(r0 + 0);
L_8018616: cyc -= 2; r1 = rd8(r2 + 1);
L_8018618: cyc -= 2; r14 = 0x807B61Cu;
L_801861A: cyc -= 2; { u32 t = r14 + 3864; r14 = 0x801861Du; pc = t & ~1u; goto out; }
L_801861C: cyc -= 2; { pc = 0x801862Au; goto out; }
    pc = 0x801861Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_138(void)
{
    REGS();
    switch (pc) {
    case 0x8018624u: goto L_8018624;
    case 0x8018626u: goto L_8018626;
    case 0x8018628u: goto L_8018628;
    case 0x801862Au: goto L_801862A;
    case 0x801862Cu: goto L_801862C;
    case 0x801862Eu: goto L_801862E;
    case 0x8018630u: goto L_8018630;
    case 0x8018632u: goto L_8018632;
    case 0x8018634u: goto L_8018634;
    case 0x8018636u: goto L_8018636;
    case 0x8018638u: goto L_8018638;
    case 0x801863Au: goto L_801863A;
    case 0x801863Cu: goto L_801863C;
    case 0x801863Eu: goto L_801863E;
    case 0x8018640u: goto L_8018640;
    case 0x8018642u: goto L_8018642;
    case 0x8018644u: goto L_8018644;
    case 0x8018646u: goto L_8018646;
    case 0x8018648u: goto L_8018648;
    case 0x801864Au: goto L_801864A;
    case 0x801864Cu: goto L_801864C;
    case 0x801864Eu: goto L_801864E;
    case 0x8018650u: goto L_8018650;
    case 0x8018652u: goto L_8018652;
    case 0x8018654u: goto L_8018654;
    default: goto bad;
    }
L_8018624: cyc -= 2; r0 = rd8(r2 + 1);
L_8018626: cyc -= 2; r14 = 0x801E62Au;
L_8018628: cyc -= 2; { u32 t = r14 + 514; r14 = 0x801862Bu; pc = t & ~1u; goto out; }
L_801862A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801862C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801862E: cyc -= 2; r5 = 0x2033AB8u;
L_8018630: cyc -= 2; r0 = rd8(r5 + 3);
L_8018632: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8018634: cyc -= 2; r1 = 0x80B3448u;
L_8018636: cyc -= 2; ADDS(r4, r0, r1);
L_8018638: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801863A: cyc -= 2; r14 = 0x801763Eu;
L_801863C: cyc -= 2; { u32 t = r14 + 4010; r14 = 0x801863Fu; pc = t & ~1u; goto out; }
L_801863E: cyc -= 2; CMP(r0, 0x0u);
L_8018640: cyc -= 2; if (fz) goto L_8018654;
L_8018642: cyc -= 2; r0 = rd8(r4 + 2);
L_8018644: cyc -= 2; w8(r5 + 0, r0);
L_8018646: cyc -= 2; r0 = rd8(r4 + 3);
L_8018648: cyc -= 2; w8(r5 + 1, r0);
L_801864A: cyc -= 2; r0 = rd8(r5 + 3);
L_801864C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801864E: cyc -= 2; w8(r5 + 3, r0);
L_8018650: cyc -= 2; r14 = 0x8017654u;
L_8018652: cyc -= 2; { u32 t = r14 + 3808; r14 = 0x8018655u; pc = t & ~1u; goto out; }
L_8018654: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018656u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_139(void)
{
    REGS();
    switch (pc) {
    case 0x8018660u: goto L_8018660;
    case 0x8018662u: goto L_8018662;
    case 0x8018664u: goto L_8018664;
    case 0x8018666u: goto L_8018666;
    case 0x8018668u: goto L_8018668;
    case 0x801866Au: goto L_801866A;
    case 0x801866Cu: goto L_801866C;
    case 0x801866Eu: goto L_801866E;
    case 0x8018670u: goto L_8018670;
    case 0x8018672u: goto L_8018672;
    case 0x8018674u: goto L_8018674;
    case 0x8018676u: goto L_8018676;
    case 0x8018678u: goto L_8018678;
    case 0x801867Au: goto L_801867A;
    case 0x801867Cu: goto L_801867C;
    case 0x801867Eu: goto L_801867E;
    default: goto bad;
    }
L_8018660: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8018662: cyc -= 2; r1 = 0x3003F80u;
L_8018664: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8018666: cyc -= 2; r0 = 0x16u; NZ(r0);
L_8018668: cyc -= 2; w8(r1 + 12, r0);
L_801866A: cyc -= 2; r5 = 0x30010A0u;
L_801866C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801866E: cyc -= 2; ADDS(r0, r0, 0x34u);
L_8018670: cyc -= 2; w8(r0 + 0, r2);
L_8018672: cyc -= 2; r4 = 0x2033AB8u;
L_8018674: cyc -= 2; r0 = rd8(r4 + 0);
L_8018676: cyc -= 2; CMP(r0, 0xFFu);
L_8018678: cyc -= 2; if (!fz) { pc = 0x801868Cu; goto out; }
L_801867A: cyc -= 2; r0 = ldr16(r4 + 4);
L_801867C: cyc -= 2; w16(r5 + 54, r0);
L_801867E: cyc -= 2; { pc = 0x80186C0u; goto out; }
    pc = 0x8018680u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_140(void)
{
    REGS();
    switch (pc) {
    case 0x801868Cu: goto L_801868C;
    case 0x801868Eu: goto L_801868E;
    case 0x8018690u: goto L_8018690;
    case 0x8018692u: goto L_8018692;
    case 0x8018694u: goto L_8018694;
    case 0x8018696u: goto L_8018696;
    case 0x8018698u: goto L_8018698;
    case 0x801869Au: goto L_801869A;
    case 0x801869Cu: goto L_801869C;
    case 0x801869Eu: goto L_801869E;
    case 0x80186A0u: goto L_80186A0;
    case 0x80186A2u: goto L_80186A2;
    case 0x80186A4u: goto L_80186A4;
    case 0x80186A6u: goto L_80186A6;
    case 0x80186A8u: goto L_80186A8;
    case 0x80186AAu: goto L_80186AA;
    case 0x80186ACu: goto L_80186AC;
    case 0x80186AEu: goto L_80186AE;
    case 0x80186B0u: goto L_80186B0;
    case 0x80186B2u: goto L_80186B2;
    case 0x80186B4u: goto L_80186B4;
    case 0x80186B6u: goto L_80186B6;
    case 0x80186B8u: goto L_80186B8;
    case 0x80186BAu: goto L_80186BA;
    case 0x80186BCu: goto L_80186BC;
    case 0x80186BEu: goto L_80186BE;
    case 0x80186C0u: goto L_80186C0;
    default: goto bad;
    }
L_801868C: cyc -= 2; r0 = rd8(r4 + 2);
L_801868E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8018690: cyc -= 2; ADDS(r1, r4, 0x4u);
L_8018692: cyc -= 2; ADDS(r0, r0, r1);
L_8018694: cyc -= 2; r0 = ldr16(r0 + 0);
L_8018696: cyc -= 2; w16(r5 + 54, r0);
L_8018698: cyc -= 2; r0 = rd8(r4 + 2);
L_801869A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801869C: cyc -= 2; w8(r4 + 2, r0);
L_801869E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80186A0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80186A2: cyc -= 2; CMP(r0, 0x7u);
L_80186A4: cyc -= 2; if (!fc || fz) goto L_80186C0;
L_80186A6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80186A8: cyc -= 2; w8(r4 + 2, r0);
L_80186AA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80186AC: cyc -= 2; r14 = 0x80186B0u;
L_80186AE: cyc -= 2; { u32 t = r14 + 20; r14 = 0x80186B1u; pc = t & ~1u; goto out; }
L_80186B0: cyc -= 2; r0 = ldr16(r4 + 4);
L_80186B2: cyc -= 2; r5 = ldr16(r5 + 54);
L_80186B4: cyc -= 2; CMP(r0, r5);
L_80186B6: cyc -= 2; if (!fz) goto L_80186C0;
L_80186B8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80186BA: cyc -= 2; r0 = ldr16(r4 + 18);
L_80186BC: cyc -= 2; w16(r4 + 4, r0);
L_80186BE: cyc -= 2; w16(r4 + 18, r1);
L_80186C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80186C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_141(void)
{
    REGS();
    switch (pc) {
    case 0x80186C4u: goto L_80186C4;
    case 0x80186C6u: goto L_80186C6;
    case 0x80186C8u: goto L_80186C8;
    case 0x80186CAu: goto L_80186CA;
    case 0x80186CCu: goto L_80186CC;
    case 0x80186CEu: goto L_80186CE;
    case 0x80186D0u: goto L_80186D0;
    case 0x80186D2u: goto L_80186D2;
    case 0x80186D4u: goto L_80186D4;
    case 0x80186D6u: goto L_80186D6;
    case 0x80186D8u: goto L_80186D8;
    case 0x80186DAu: goto L_80186DA;
    case 0x80186DCu: goto L_80186DC;
    case 0x80186DEu: goto L_80186DE;
    case 0x80186E0u: goto L_80186E0;
    case 0x80186E2u: goto L_80186E2;
    case 0x80186E4u: goto L_80186E4;
    case 0x80186E6u: goto L_80186E6;
    case 0x80186E8u: goto L_80186E8;
    case 0x80186EAu: goto L_80186EA;
    case 0x80186ECu: goto L_80186EC;
    case 0x80186EEu: goto L_80186EE;
    case 0x80186F0u: goto L_80186F0;
    default: goto bad;
    }
L_80186C4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80186C6: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80186C8: cyc -= 2; SUBS(r4, r0, 0x1u);
L_80186CA: cyc -= 2; CMP(r4, 0x0u);
L_80186CC: cyc -= 2; if (fz) goto L_80186F0;
L_80186CE: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80186D0: cyc -= 2; ADDS(r5, r0, r6);
L_80186D2: cyc -= 2; r14 = 0x80006D6u;
L_80186D4: cyc -= 2; { u32 t = r14 + 1986; r14 = 0x80186D7u; pc = t & ~1u; goto out; }
L_80186D6: cyc -= 2; ADDS(r1, r4, 0x1u);
L_80186D8: cyc -= 2; r14 = 0x80006DCu;
L_80186DA: cyc -= 2; { u32 t = r14 + 2132; r14 = 0x80186DDu; pc = t & ~1u; goto out; }
L_80186DC: cyc -= 2; r2 = ldr16(r5 + 0);
L_80186DE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80186E0: cyc -= 2; ADDS(r0, r0, r6);
L_80186E2: cyc -= 2; r1 = ldr16(r0 + 0);
L_80186E4: cyc -= 2; w16(r5 + 0, r1);
L_80186E6: cyc -= 2; w16(r0 + 0, r2);
L_80186E8: cyc -= 2; SUBS(r5, r5, 0x2u);
L_80186EA: cyc -= 2; SUBS(r4, r4, 0x1u);
L_80186EC: cyc -= 2; CMP(r4, 0x0u);
L_80186EE: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80186D2u; goto out; } goto L_80186D2; }
L_80186F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80186F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_142(void)
{
    REGS();
    switch (pc) {
    case 0x80186F4u: goto L_80186F4;
    case 0x80186F6u: goto L_80186F6;
    case 0x80186F8u: goto L_80186F8;
    case 0x80186FAu: goto L_80186FA;
    case 0x80186FCu: goto L_80186FC;
    case 0x80186FEu: goto L_80186FE;
    case 0x8018700u: goto L_8018700;
    default: goto bad;
    }
L_80186F4: cyc -= 2; r3 = 0x2033A90u;
L_80186F6: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80186F8: cyc -= 2; ADDS(r2, r2, 0x28u);
L_80186FA: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80186FC: cyc -= 2; w8(r2 + 0, r1);
L_80186FE: cyc -= 2; w16(r3 + 44, r0);
L_8018700: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8018702u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_143(void)
{
    REGS();
    switch (pc) {
    case 0x8018708u: goto L_8018708;
    case 0x801870Au: goto L_801870A;
    case 0x801870Cu: goto L_801870C;
    case 0x801870Eu: goto L_801870E;
    case 0x8018710u: goto L_8018710;
    case 0x8018712u: goto L_8018712;
    case 0x8018714u: goto L_8018714;
    case 0x8018716u: goto L_8018716;
    case 0x8018718u: goto L_8018718;
    default: goto bad;
    }
L_8018708: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801870A: cyc -= 2; r0 = 0x2033A90u;
L_801870C: cyc -= 2; ADDS(r0, r0, 0x28u);
L_801870E: cyc -= 2; r0 = rd8(r0 + 0);
L_8018710: cyc -= 2; CMP(r0, 0xFFu);
L_8018712: cyc -= 2; if (!fz) goto L_8018718;
L_8018714: cyc -= 2; r14 = 0x8017718u;
L_8018716: cyc -= 2; { u32 t = r14 + 3704; r14 = 0x8018719u; pc = t & ~1u; goto out; }
L_8018718: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801871Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_144(void)
{
    REGS();
    switch (pc) {
    case 0x8018720u: goto L_8018720;
    case 0x8018722u: goto L_8018722;
    case 0x8018724u: goto L_8018724;
    case 0x8018726u: goto L_8018726;
    case 0x8018728u: goto L_8018728;
    case 0x801872Au: goto L_801872A;
    case 0x801872Cu: goto L_801872C;
    case 0x801872Eu: goto L_801872E;
    case 0x8018730u: goto L_8018730;
    case 0x8018732u: goto L_8018732;
    case 0x8018734u: goto L_8018734;
    case 0x8018736u: goto L_8018736;
    case 0x8018738u: goto L_8018738;
    case 0x801873Au: goto L_801873A;
    case 0x801873Cu: goto L_801873C;
    default: goto bad;
    }
L_8018720: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8018722: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8018724: cyc -= 2; r4 = 0x80C93E4u;
L_8018726: cyc -= 2; r0 = rd8(r4 + 3);
L_8018728: cyc -= 2; CMP(r0, 0x8u);
L_801872A: cyc -= 2; if (!fz) goto L_8018734;
L_801872C: cyc -= 2; r1 = rd8(r4 + 4);
L_801872E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8018730: cyc -= 2; r14 = 0x8018734u;
L_8018732: cyc -= 2; { u32 t = r14 + 56; r14 = 0x8018735u; pc = t & ~1u; goto out; }
L_8018734: cyc -= 2; ADDS(r4, r4, 0x8u);
L_8018736: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8018738: cyc -= 2; CMP(r5, 0x64u);
L_801873A: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018726u; goto out; } goto L_8018726; }
L_801873C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801873Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_145(void)
{
    REGS();
    switch (pc) {
    case 0x8018744u: goto L_8018744;
    case 0x8018746u: goto L_8018746;
    case 0x8018748u: goto L_8018748;
    case 0x801874Au: goto L_801874A;
    case 0x801874Cu: goto L_801874C;
    case 0x801874Eu: goto L_801874E;
    case 0x8018750u: goto L_8018750;
    case 0x8018752u: goto L_8018752;
    case 0x8018754u: goto L_8018754;
    case 0x8018756u: goto L_8018756;
    case 0x8018758u: goto L_8018758;
    case 0x801875Au: goto L_801875A;
    case 0x801875Cu: goto L_801875C;
    case 0x801875Eu: goto L_801875E;
    case 0x8018760u: goto L_8018760;
    case 0x8018762u: goto L_8018762;
    case 0x8018764u: goto L_8018764;
    case 0x8018766u: goto L_8018766;
    default: goto bad;
    }
L_8018744: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8018746: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8018748: cyc -= 2; r5 = 0x0u; NZ(r5);
L_801874A: cyc -= 2; r4 = 0x80C93E4u;
L_801874C: cyc -= 2; r0 = rd8(r4 + 3);
L_801874E: cyc -= 2; CMP(r0, 0x8u);
L_8018750: cyc -= 2; if (!fz) goto L_801875E;
L_8018752: cyc -= 2; r1 = rd8(r4 + 4);
L_8018754: cyc -= 2; CMP(r6, r1);
L_8018756: cyc -= 2; if (fz) goto L_801875E;
L_8018758: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801875A: cyc -= 2; r14 = 0x801875Eu;
L_801875C: cyc -= 2; { u32 t = r14 + 14; r14 = 0x801875Fu; pc = t & ~1u; goto out; }
L_801875E: cyc -= 2; ADDS(r4, r4, 0x8u);
L_8018760: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8018762: cyc -= 2; CMP(r5, 0x64u);
L_8018764: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801874Cu; goto out; } goto L_801874C; }
L_8018766: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018768u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_146(void)
{
    REGS();
    switch (pc) {
    case 0x801876Cu: goto L_801876C;
    case 0x801876Eu: goto L_801876E;
    case 0x8018770u: goto L_8018770;
    case 0x8018772u: goto L_8018772;
    case 0x8018774u: goto L_8018774;
    case 0x8018776u: goto L_8018776;
    case 0x8018778u: goto L_8018778;
    case 0x801877Au: goto L_801877A;
    case 0x801877Cu: goto L_801877C;
    case 0x801877Eu: goto L_801877E;
    case 0x8018780u: goto L_8018780;
    case 0x8018782u: goto L_8018782;
    case 0x8018784u: goto L_8018784;
    case 0x8018786u: goto L_8018786;
    case 0x8018788u: goto L_8018788;
    case 0x801878Au: goto L_801878A;
    case 0x801878Cu: goto L_801878C;
    case 0x801878Eu: goto L_801878E;
    case 0x8018790u: goto L_8018790;
    case 0x8018792u: goto L_8018792;
    case 0x8018794u: goto L_8018794;
    default: goto bad;
    }
L_801876C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801876E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8018770: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8018772: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8018774: cyc -= 2; ADDS(r0, r0, r4);
L_8018776: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8018778: cyc -= 2; r1 = 0x80FD864u;
L_801877A: cyc -= 2; ADDS(r0, r0, r1);
L_801877C: cyc -= 2; r1 = 0x3000BF0u;
L_801877E: cyc -= 2; r0 = ldr16(r0 + 2);
L_8018780: cyc -= 2; r1 = ldr16(r1 + 4);
L_8018782: cyc -= 2; CMP(r0, r1);
L_8018784: cyc -= 2; if (!fz) goto L_8018794;
L_8018786: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8018788: cyc -= 2; r14 = 0x801E78Cu;
L_801878A: cyc -= 2; { u32 t = r14 + 160; r14 = 0x801878Du; pc = t & ~1u; goto out; }
L_801878C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801878E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018790: cyc -= 2; r14 = 0x8018794u;
L_8018792: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8018795u; pc = t & ~1u; goto out; }
L_8018794: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018796u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_147(void)
{
    REGS();
    switch (pc) {
    case 0x80187A0u: goto L_80187A0;
    case 0x80187A2u: goto L_80187A2;
    case 0x80187A4u: goto L_80187A4;
    case 0x80187A6u: goto L_80187A6;
    case 0x80187A8u: goto L_80187A8;
    case 0x80187AAu: goto L_80187AA;
    case 0x80187ACu: goto L_80187AC;
    case 0x80187AEu: goto L_80187AE;
    case 0x80187B0u: goto L_80187B0;
    case 0x80187B2u: goto L_80187B2;
    case 0x80187B4u: goto L_80187B4;
    case 0x80187B6u: goto L_80187B6;
    case 0x80187B8u: goto L_80187B8;
    case 0x80187BAu: goto L_80187BA;
    case 0x80187BCu: goto L_80187BC;
    case 0x80187BEu: goto L_80187BE;
    case 0x80187C0u: goto L_80187C0;
    default: goto bad;
    }
L_80187A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80187A2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80187A4: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80187A6: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80187A8: cyc -= 2; ADDS(r0, r0, r2);
L_80187AA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80187AC: cyc -= 2; r1 = 0x80FD864u;
L_80187AE: cyc -= 2; ADDS(r5, r0, r1);
L_80187B0: cyc -= 2; r0 = rd8(r5 + 0);
L_80187B2: cyc -= 2; CMP(r0, 0x1Cu);
L_80187B4: cyc -= 2; if (!fc || fz) goto L_80187B8;
L_80187B6: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_80187B8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80187BA: cyc -= 2; r1 = 0x80187CCu;
L_80187BC: cyc -= 2; ADDS(r0, r0, r1);
L_80187BE: cyc -= 2; r0 = ldr32(r0 + 0);
L_80187C0: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80187C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_148(void)
{
    REGS();
    switch (pc) {
    case 0x8018840u: goto L_8018840;
    case 0x8018842u: goto L_8018842;
    case 0x8018844u: goto L_8018844;
    case 0x8018846u: goto L_8018846;
    case 0x8018848u: goto L_8018848;
    case 0x801884Au: goto L_801884A;
    case 0x801884Cu: goto L_801884C;
    case 0x801884Eu: goto L_801884E;
    case 0x8018850u: goto L_8018850;
    case 0x8018852u: goto L_8018852;
    case 0x8018854u: goto L_8018854;
    case 0x8018856u: goto L_8018856;
    case 0x8018858u: goto L_8018858;
    case 0x801885Au: goto L_801885A;
    case 0x801885Cu: goto L_801885C;
    case 0x801885Eu: goto L_801885E;
    case 0x8018860u: goto L_8018860;
    case 0x8018862u: goto L_8018862;
    case 0x8018864u: goto L_8018864;
    case 0x8018866u: goto L_8018866;
    case 0x8018868u: goto L_8018868;
    case 0x801886Au: goto L_801886A;
    case 0x801886Cu: goto L_801886C;
    case 0x801886Eu: goto L_801886E;
    case 0x8018870u: goto L_8018870;
    case 0x8018872u: goto L_8018872;
    case 0x8018874u: goto L_8018874;
    case 0x8018876u: goto L_8018876;
    case 0x8018878u: goto L_8018878;
    case 0x801887Au: goto L_801887A;
    case 0x801887Cu: goto L_801887C;
    case 0x801887Eu: goto L_801887E;
    case 0x8018880u: goto L_8018880;
    case 0x8018882u: goto L_8018882;
    case 0x8018884u: goto L_8018884;
    default: goto bad;
    }
L_8018840: cyc -= 2; CMP(r4, 0x0u);
L_8018842: cyc -= 2; if (fz) goto L_8018846;
L_8018844: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_8018846: cyc -= 2; r0 = ldr16(r5 + 8);
L_8018848: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_801884A: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_801884C: cyc -= 2; r0 &= r2; NZ(r0);
L_801884E: cyc -= 2; r1 = ldr16(r5 + 10);
L_8018850: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8018852: cyc -= 2; r1 &= r2; NZ(r1);
L_8018854: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8018856: cyc -= 2; r0 |= r1; NZ(r0);
L_8018858: cyc -= 2; r14 = 0x801885Cu;
L_801885A: cyc -= 2; { u32 t = r14 + 652; r14 = 0x801885Du; pc = t & ~1u; goto out; }
L_801885C: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_801885E: cyc -= 2; CMP(r4, 0x0u);
L_8018860: cyc -= 2; if (!fz) goto L_8018864;
L_8018862: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_8018864: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8018866: cyc -= 2; r14 = 0x801886Au;
L_8018868: cyc -= 2; { u32 t = r14 + 894; r14 = 0x801886Bu; pc = t & ~1u; goto out; }
L_801886A: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_801886C: cyc -= 2; CMP(r4, 0x0u);
L_801886E: cyc -= 2; if (!fz) goto L_8018872;
L_8018870: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_8018872: cyc -= 2; r0 = ldr16(r5 + 18);
L_8018874: cyc -= 2; r14 = 0x807B878u;
L_8018876: cyc -= 2; { u32 t = r14 + 3548; r14 = 0x8018879u; pc = t & ~1u; goto out; }
L_8018878: cyc -= 2; CMP(r0, 0x0u);
L_801887A: cyc -= 2; if (fz) goto L_801887E;
L_801887C: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_801887E: cyc -= 2; r0 = rd8(r5 + 1);
L_8018880: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8018882: cyc -= 2; r1 = 0x80FE16Cu;
L_8018884: cyc -= 2; { pc = 0x80188D8u; goto out; }
    pc = 0x8018886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_149(void)
{
    REGS();
    switch (pc) {
    case 0x801888Cu: goto L_801888C;
    case 0x801888Eu: goto L_801888E;
    case 0x8018890u: goto L_8018890;
    case 0x8018892u: goto L_8018892;
    case 0x8018894u: goto L_8018894;
    case 0x8018896u: goto L_8018896;
    case 0x8018898u: goto L_8018898;
    case 0x801889Au: goto L_801889A;
    case 0x801889Cu: goto L_801889C;
    case 0x801889Eu: goto L_801889E;
    case 0x80188A0u: goto L_80188A0;
    case 0x80188A2u: goto L_80188A2;
    case 0x80188A4u: goto L_80188A4;
    default: goto bad;
    }
L_801888C: cyc -= 2; CMP(r4, 0x0u);
L_801888E: cyc -= 2; if (!fz) goto L_8018892;
L_8018890: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_8018892: cyc -= 2; r0 = ldr16(r5 + 18);
L_8018894: cyc -= 2; r14 = 0x807B898u;
L_8018896: cyc -= 2; { u32 t = r14 + 3088; r14 = 0x8018899u; pc = t & ~1u; goto out; }
L_8018898: cyc -= 2; CMP(r0, 0x0u);
L_801889A: cyc -= 2; if (fz) goto L_801889E;
L_801889C: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_801889E: cyc -= 2; r0 = rd8(r5 + 1);
L_80188A0: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80188A2: cyc -= 2; r1 = 0x80FE12Cu;
L_80188A4: cyc -= 2; { pc = 0x80188D8u; goto out; }
    pc = 0x80188A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_150(void)
{
    REGS();
    switch (pc) {
    case 0x80188ACu: goto L_80188AC;
    case 0x80188AEu: goto L_80188AE;
    case 0x80188B0u: goto L_80188B0;
    case 0x80188B2u: goto L_80188B2;
    case 0x80188B4u: goto L_80188B4;
    case 0x80188B6u: goto L_80188B6;
    case 0x80188B8u: goto L_80188B8;
    case 0x80188BAu: goto L_80188BA;
    case 0x80188BCu: goto L_80188BC;
    case 0x80188BEu: goto L_80188BE;
    case 0x80188C0u: goto L_80188C0;
    case 0x80188C2u: goto L_80188C2;
    case 0x80188C4u: goto L_80188C4;
    case 0x80188C6u: goto L_80188C6;
    case 0x80188C8u: goto L_80188C8;
    case 0x80188CAu: goto L_80188CA;
    case 0x80188CCu: goto L_80188CC;
    case 0x80188CEu: goto L_80188CE;
    case 0x80188D0u: goto L_80188D0;
    case 0x80188D2u: goto L_80188D2;
    case 0x80188D4u: goto L_80188D4;
    case 0x80188D6u: goto L_80188D6;
    case 0x80188D8u: goto L_80188D8;
    case 0x80188DAu: goto L_80188DA;
    case 0x80188DCu: goto L_80188DC;
    case 0x80188DEu: goto L_80188DE;
    default: goto bad;
    }
L_80188AC: cyc -= 2; CMP(r4, 0x0u);
L_80188AE: cyc -= 2; if (fz) goto L_80188B2;
L_80188B0: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_80188B2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80188B4: cyc -= 2; r14 = 0x80188B8u;
L_80188B6: cyc -= 2; { u32 t = r14 + 468; r14 = 0x80188B9u; pc = t & ~1u; goto out; }
L_80188B8: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_80188BA: cyc -= 2; CMP(r4, 0x0u);
L_80188BC: cyc -= 2; if (!fz) goto L_80188C0;
L_80188BE: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_80188C0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80188C2: cyc -= 2; r14 = 0x80188C6u;
L_80188C4: cyc -= 2; { u32 t = r14 + 702; r14 = 0x80188C7u; pc = t & ~1u; goto out; }
L_80188C6: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_80188C8: cyc -= 2; CMP(r4, 0x0u);
L_80188CA: cyc -= 2; if (fz) goto L_80188CE;
L_80188CC: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_80188CE: cyc -= 2; r0 = rd8(r5 + 1);
L_80188D0: cyc -= 2; CMP(r0, 0x80u);
L_80188D2: cyc -= 2; if (fz) { pc = 0x80188E4u; goto out; }
L_80188D4: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80188D6: cyc -= 2; r1 = 0x80FE20Cu;
L_80188D8: cyc -= 2; ADDS(r0, r0, r1);
L_80188DA: cyc -= 2; r14 = 0x804A8DEu;
L_80188DC: cyc -= 2; { u32 t = r14 + 566; r14 = 0x80188DFu; pc = t & ~1u; goto out; }
L_80188DE: cyc -= 2; { pc = 0x8018A18u; goto out; }
    pc = 0x80188E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_151(void)
{
    REGS();
    switch (pc) {
    case 0x80188E4u: goto L_80188E4;
    case 0x80188E6u: goto L_80188E6;
    case 0x80188E8u: goto L_80188E8;
    case 0x80188EAu: goto L_80188EA;
    case 0x80188ECu: goto L_80188EC;
    case 0x80188EEu: goto L_80188EE;
    case 0x80188F0u: goto L_80188F0;
    case 0x80188F2u: goto L_80188F2;
    case 0x80188F4u: goto L_80188F4;
    case 0x80188F6u: goto L_80188F6;
    case 0x80188F8u: goto L_80188F8;
    case 0x80188FAu: goto L_80188FA;
    case 0x80188FCu: goto L_80188FC;
    case 0x80188FEu: goto L_80188FE;
    case 0x8018900u: goto L_8018900;
    case 0x8018902u: goto L_8018902;
    case 0x8018904u: goto L_8018904;
    case 0x8018906u: goto L_8018906;
    case 0x8018908u: goto L_8018908;
    case 0x801890Au: goto L_801890A;
    case 0x801890Cu: goto L_801890C;
    default: goto bad;
    }
L_80188E4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80188E6: cyc -= 2; r14 = 0x80188EAu;
L_80188E8: cyc -= 2; { u32 t = r14 + 310; r14 = 0x80188EBu; pc = t & ~1u; goto out; }
L_80188EA: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_80188EC: cyc -= 2; r0 = rd8(r5 + 1);
L_80188EE: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80188F0: cyc -= 2; r1 = 0x80FE25Cu;
L_80188F2: cyc -= 2; ADDS(r0, r0, r1);
L_80188F4: cyc -= 2; r14 = 0x804A8F8u;
L_80188F6: cyc -= 2; { u32 t = r14 + 540; r14 = 0x80188F9u; pc = t & ~1u; goto out; }
L_80188F8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80188FA: cyc -= 2; CMP(r2, 0x0u);
L_80188FC: cyc -= 2; if (!fz) goto L_8018900;
L_80188FE: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_8018900: cyc -= 2; SUBS(r0, 0u, r4);
L_8018902: cyc -= 2; r0 |= r4; NZ(r0);
L_8018904: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = (u32)((s32)v >> 31); NZ(r0); }
L_8018906: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8018908: cyc -= 2; r0 &= r1; NZ(r0);
L_801890A: cyc -= 2; w8(r2 + 10, r0);
L_801890C: cyc -= 2; { pc = 0x8018A18u; goto out; }
    pc = 0x801890Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_152(void)
{
    REGS();
    switch (pc) {
    case 0x8018914u: goto L_8018914;
    case 0x8018916u: goto L_8018916;
    case 0x8018918u: goto L_8018918;
    case 0x801891Au: goto L_801891A;
    case 0x801891Cu: goto L_801891C;
    case 0x801891Eu: goto L_801891E;
    case 0x8018920u: goto L_8018920;
    case 0x8018922u: goto L_8018922;
    case 0x8018924u: goto L_8018924;
    case 0x8018926u: goto L_8018926;
    case 0x8018928u: goto L_8018928;
    case 0x801892Au: goto L_801892A;
    case 0x801892Cu: goto L_801892C;
    case 0x801892Eu: goto L_801892E;
    case 0x8018930u: goto L_8018930;
    case 0x8018932u: goto L_8018932;
    case 0x8018934u: goto L_8018934;
    case 0x8018936u: goto L_8018936;
    case 0x8018938u: goto L_8018938;
    case 0x801893Au: goto L_801893A;
    case 0x801893Cu: goto L_801893C;
    case 0x801893Eu: goto L_801893E;
    case 0x8018940u: goto L_8018940;
    case 0x8018942u: goto L_8018942;
    case 0x8018944u: goto L_8018944;
    case 0x8018946u: goto L_8018946;
    case 0x8018948u: goto L_8018948;
    case 0x801894Au: goto L_801894A;
    case 0x801894Cu: goto L_801894C;
    case 0x801894Eu: goto L_801894E;
    case 0x8018950u: goto L_8018950;
    case 0x8018952u: goto L_8018952;
    case 0x8018954u: goto L_8018954;
    default: goto bad;
    }
L_8018914: cyc -= 2; CMP(r4, 0x0u);
L_8018916: cyc -= 2; if (!fz) goto L_801891A;
L_8018918: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_801891A: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_801891C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801891E: cyc -= 2; r1 = ldr16(r5 + 8);
L_8018920: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8018922: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8018924: cyc -= 2; r1 &= r3; NZ(r1);
L_8018926: cyc -= 2; r2 = ldr16(r5 + 10);
L_8018928: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_801892A: cyc -= 2; r2 &= r3; NZ(r2);
L_801892C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_801892E: cyc -= 2; r1 |= r2; NZ(r1);
L_8018930: cyc -= 2; { pc = 0x80189D0u; goto out; }
L_8018932: cyc -= 2; CMP(r4, 0x0u);
L_8018934: cyc -= 2; if (fz) { pc = 0x8018A18u; goto out; }
L_8018936: cyc -= 2; r0 = rd8(r5 + 1);
L_8018938: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801893A: cyc -= 2; r1 = 0x80FE29Cu;
L_801893C: cyc -= 2; ADDS(r0, r0, r1);
L_801893E: cyc -= 2; r14 = 0x804A942u;
L_8018940: cyc -= 2; { u32 t = r14 + 466; r14 = 0x8018943u; pc = t & ~1u; goto out; }
L_8018942: cyc -= 2; r2 = 0x2034350u;
L_8018944: cyc -= 2; r0 = rd8(r5 + 1);
L_8018946: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8018948: cyc -= 2; ADDS(r2, r2, 0x8Cu);
L_801894A: cyc -= 2; ADDS(r2, r0, r2);
L_801894C: cyc -= 2; r1 = 0x80FE2DCu;
L_801894E: cyc -= 2; ADDS(r0, r0, r1);
L_8018950: cyc -= 2; r0 = ldr32(r0 + 0);
L_8018952: cyc -= 2; w32(r2 + 0, r0);
L_8018954: cyc -= 2; { pc = 0x8018A18u; goto out; }
    pc = 0x8018956u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_153(void)
{
    REGS();
    switch (pc) {
    case 0x8018964u: goto L_8018964;
    case 0x8018966u: goto L_8018966;
    case 0x8018968u: goto L_8018968;
    case 0x801896Au: goto L_801896A;
    case 0x801896Cu: goto L_801896C;
    case 0x801896Eu: goto L_801896E;
    case 0x8018970u: goto L_8018970;
    case 0x8018972u: goto L_8018972;
    case 0x8018974u: goto L_8018974;
    case 0x8018976u: goto L_8018976;
    case 0x8018978u: goto L_8018978;
    case 0x801897Au: goto L_801897A;
    case 0x801897Cu: goto L_801897C;
    case 0x801897Eu: goto L_801897E;
    case 0x8018980u: goto L_8018980;
    case 0x8018982u: goto L_8018982;
    case 0x8018984u: goto L_8018984;
    case 0x8018986u: goto L_8018986;
    case 0x8018988u: goto L_8018988;
    case 0x801898Au: goto L_801898A;
    case 0x801898Cu: goto L_801898C;
    case 0x801898Eu: goto L_801898E;
    case 0x8018990u: goto L_8018990;
    case 0x8018992u: goto L_8018992;
    case 0x8018994u: goto L_8018994;
    case 0x8018996u: goto L_8018996;
    case 0x8018998u: goto L_8018998;
    case 0x801899Au: goto L_801899A;
    case 0x801899Cu: goto L_801899C;
    case 0x801899Eu: goto L_801899E;
    case 0x80189A0u: goto L_80189A0;
    case 0x80189A2u: goto L_80189A2;
    case 0x80189A4u: goto L_80189A4;
    case 0x80189A6u: goto L_80189A6;
    default: goto bad;
    }
L_8018964: cyc -= 2; CMP(r4, 0x0u);
L_8018966: cyc -= 2; if (fz) { pc = 0x8018A18u; goto out; }
L_8018968: cyc -= 2; r0 = rd8(r5 + 1);
L_801896A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801896C: cyc -= 2; r1 = 0x80FE3BCu;
L_801896E: cyc -= 2; ADDS(r0, r0, r1);
L_8018970: cyc -= 2; r14 = 0x804A974u;
L_8018972: cyc -= 2; { u32 t = r14 + 416; r14 = 0x8018975u; pc = t & ~1u; goto out; }
L_8018974: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8018976: cyc -= 2; CMP(r2, 0x0u);
L_8018978: cyc -= 2; if (fz) goto L_801898C;
L_801897A: cyc -= 2; r0 = 0x3000BF0u;
L_801897C: cyc -= 2; r1 = ldr16(r0 + 6);
L_801897E: cyc -= 2; r3 = ldr16(r5 + 8);
L_8018980: cyc -= 2; ADDS(r1, r1, r3);
L_8018982: cyc -= 2; w16(r2 + 56, r1);
L_8018984: cyc -= 2; r0 = ldr16(r0 + 8);
L_8018986: cyc -= 2; r1 = ldr16(r5 + 10);
L_8018988: cyc -= 2; ADDS(r0, r0, r1);
L_801898A: cyc -= 2; w16(r2 + 58, r0);
L_801898C: cyc -= 2; r0 = rd8(r5 + 1);
L_801898E: cyc -= 2; CMP(r0, 0x0u);
L_8018990: cyc -= 2; if (!fz) { pc = 0x80189B0u; goto out; }
L_8018992: cyc -= 2; r1 = ldr16(r5 + 8);
L_8018994: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8018996: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8018998: cyc -= 2; r1 &= r2; NZ(r1);
L_801899A: cyc -= 2; r0 = ldr16(r5 + 10);
L_801899C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_801899E: cyc -= 2; r0 &= r2; NZ(r0);
L_80189A0: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80189A2: cyc -= 2; r1 |= r0; NZ(r1);
L_80189A4: cyc -= 2; r0 = 0x8Du; NZ(r0);
L_80189A6: cyc -= 2; { pc = 0x80189D0u; goto out; }
    pc = 0x80189A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_154(void)
{
    REGS();
    switch (pc) {
    case 0x80189B0u: goto L_80189B0;
    case 0x80189B2u: goto L_80189B2;
    case 0x80189B4u: goto L_80189B4;
    case 0x80189B6u: goto L_80189B6;
    case 0x80189B8u: goto L_80189B8;
    case 0x80189BAu: goto L_80189BA;
    case 0x80189BCu: goto L_80189BC;
    case 0x80189BEu: goto L_80189BE;
    case 0x80189C0u: goto L_80189C0;
    case 0x80189C2u: goto L_80189C2;
    case 0x80189C4u: goto L_80189C4;
    case 0x80189C6u: goto L_80189C6;
    case 0x80189C8u: goto L_80189C8;
    case 0x80189CAu: goto L_80189CA;
    case 0x80189CCu: goto L_80189CC;
    case 0x80189CEu: goto L_80189CE;
    case 0x80189D0u: goto L_80189D0;
    case 0x80189D2u: goto L_80189D2;
    case 0x80189D4u: goto L_80189D4;
    case 0x80189D6u: goto L_80189D6;
    case 0x80189D8u: goto L_80189D8;
    case 0x80189DAu: goto L_80189DA;
    case 0x80189DCu: goto L_80189DC;
    case 0x80189DEu: goto L_80189DE;
    case 0x80189E0u: goto L_80189E0;
    case 0x80189E2u: goto L_80189E2;
    default: goto bad;
    }
L_80189B0: cyc -= 2; r4 = ldr16(r5 + 8);
L_80189B2: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
L_80189B4: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80189B6: cyc -= 2; r4 &= r1; NZ(r4);
L_80189B8: cyc -= 2; r0 = ldr16(r5 + 10);
L_80189BA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_80189BC: cyc -= 2; r0 &= r1; NZ(r0);
L_80189BE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80189C0: cyc -= 2; r4 |= r0; NZ(r4);
L_80189C2: cyc -= 2; SUBS(r1, r4, 0x1u);
L_80189C4: cyc -= 2; r0 = 0x8Cu; NZ(r0);
L_80189C6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80189C8: cyc -= 2; r14 = 0x807A9CCu;
L_80189CA: cyc -= 2; { u32 t = r14 + 876; r14 = 0x80189CDu; pc = t & ~1u; goto out; }
L_80189CC: cyc -= 2; r0 = 0x8Eu; NZ(r0);
L_80189CE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80189D0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80189D2: cyc -= 2; r14 = 0x807A9D6u;
L_80189D4: cyc -= 2; { u32 t = r14 + 866; r14 = 0x80189D7u; pc = t & ~1u; goto out; }
L_80189D6: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_80189D8: cyc -= 2; CMP(r4, 0x0u);
L_80189DA: cyc -= 2; if (fz) { pc = 0x8018A18u; goto out; }
L_80189DC: cyc -= 2; r0 = 0x80FE35Cu;
L_80189DE: cyc -= 2; r14 = 0x804A9E2u;
L_80189E0: cyc -= 2; { u32 t = r14 + 278; r14 = 0x80189E3u; pc = t & ~1u; goto out; }
L_80189E2: cyc -= 2; { pc = 0x8018A18u; goto out; }
    pc = 0x80189E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_155(void)
{
    REGS();
    switch (pc) {
    case 0x80189E8u: goto L_80189E8;
    case 0x80189EAu: goto L_80189EA;
    case 0x80189ECu: goto L_80189EC;
    case 0x80189EEu: goto L_80189EE;
    case 0x80189F0u: goto L_80189F0;
    case 0x80189F2u: goto L_80189F2;
    default: goto bad;
    }
L_80189E8: cyc -= 2; CMP(r4, 0x0u);
L_80189EA: cyc -= 2; if (fz) { pc = 0x80189F8u; goto out; }
L_80189EC: cyc -= 2; r0 = 0x80FE39Cu;
L_80189EE: cyc -= 2; r14 = 0x804A9F2u;
L_80189F0: cyc -= 2; { u32 t = r14 + 290; r14 = 0x80189F3u; pc = t & ~1u; goto out; }
L_80189F2: cyc -= 2; { pc = 0x8018A18u; goto out; }
    pc = 0x80189F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_156(void)
{
    REGS();
    switch (pc) {
    case 0x80189F8u: goto L_80189F8;
    case 0x80189FAu: goto L_80189FA;
    case 0x80189FCu: goto L_80189FC;
    case 0x80189FEu: goto L_80189FE;
    default: goto bad;
    }
L_80189F8: cyc -= 2; r0 = 0x80FE38Cu;
L_80189FA: cyc -= 2; r14 = 0x804A9FEu;
L_80189FC: cyc -= 2; { u32 t = r14 + 278; r14 = 0x80189FFu; pc = t & ~1u; goto out; }
L_80189FE: cyc -= 2; { pc = 0x8018A18u; goto out; }
    pc = 0x8018A00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_157(void)
{
    REGS();
    switch (pc) {
    case 0x8018A04u: goto L_8018A04;
    case 0x8018A06u: goto L_8018A06;
    case 0x8018A08u: goto L_8018A08;
    case 0x8018A0Au: goto L_8018A0A;
    case 0x8018A0Cu: goto L_8018A0C;
    case 0x8018A0Eu: goto L_8018A0E;
    case 0x8018A10u: goto L_8018A10;
    case 0x8018A12u: goto L_8018A12;
    case 0x8018A14u: goto L_8018A14;
    case 0x8018A16u: goto L_8018A16;
    case 0x8018A18u: goto L_8018A18;
    default: goto bad;
    }
L_8018A04: cyc -= 2; CMP(r4, 0x0u);
L_8018A06: cyc -= 2; if (fz) goto L_8018A18;
L_8018A08: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8018A0A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8018A0C: cyc -= 2; r1 = 0x77u; NZ(r1);
L_8018A0E: cyc -= 2; r14 = 0x807BA12u;
L_8018A10: cyc -= 2; { u32 t = r14 + 3246; r14 = 0x8018A13u; pc = t & ~1u; goto out; }
L_8018A12: cyc -= 2; r0 = 0x80FE37Cu;
L_8018A14: cyc -= 2; r14 = 0x804AA18u;
L_8018A16: cyc -= 2; { u32 t = r14 + 224; r14 = 0x8018A19u; pc = t & ~1u; goto out; }
L_8018A18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018A1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_158(void)
{
    REGS();
    switch (pc) {
    case 0x8018A20u: goto L_8018A20;
    case 0x8018A22u: goto L_8018A22;
    case 0x8018A24u: goto L_8018A24;
    case 0x8018A26u: goto L_8018A26;
    case 0x8018A28u: goto L_8018A28;
    case 0x8018A2Au: goto L_8018A2A;
    case 0x8018A2Cu: goto L_8018A2C;
    case 0x8018A2Eu: goto L_8018A2E;
    case 0x8018A30u: goto L_8018A30;
    case 0x8018A32u: goto L_8018A32;
    case 0x8018A34u: goto L_8018A34;
    case 0x8018A36u: goto L_8018A36;
    case 0x8018A38u: goto L_8018A38;
    case 0x8018A3Au: goto L_8018A3A;
    case 0x8018A3Cu: goto L_8018A3C;
    case 0x8018A3Eu: goto L_8018A3E;
    case 0x8018A40u: goto L_8018A40;
    case 0x8018A42u: goto L_8018A42;
    case 0x8018A44u: goto L_8018A44;
    case 0x8018A46u: goto L_8018A46;
    case 0x8018A48u: goto L_8018A48;
    case 0x8018A4Au: goto L_8018A4A;
    case 0x8018A4Cu: goto L_8018A4C;
    case 0x8018A4Eu: goto L_8018A4E;
    case 0x8018A50u: goto L_8018A50;
    case 0x8018A52u: goto L_8018A52;
    case 0x8018A54u: goto L_8018A54;
    case 0x8018A56u: goto L_8018A56;
    case 0x8018A58u: goto L_8018A58;
    case 0x8018A5Au: goto L_8018A5A;
    case 0x8018A5Cu: goto L_8018A5C;
    case 0x8018A5Eu: goto L_8018A5E;
    case 0x8018A60u: goto L_8018A60;
    case 0x8018A62u: goto L_8018A62;
    case 0x8018A64u: goto L_8018A64;
    case 0x8018A66u: goto L_8018A66;
    case 0x8018A68u: goto L_8018A68;
    case 0x8018A6Au: goto L_8018A6A;
    case 0x8018A6Cu: goto L_8018A6C;
    case 0x8018A6Eu: goto L_8018A6E;
    case 0x8018A70u: goto L_8018A70;
    case 0x8018A72u: goto L_8018A72;
    case 0x8018A74u: goto L_8018A74;
    case 0x8018A76u: goto L_8018A76;
    case 0x8018A78u: goto L_8018A78;
    default: goto bad;
    }
L_8018A20: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8018A22: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8018A24: cyc -= 2; ADDS(r1, r1, r0);
L_8018A26: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8018A28: cyc -= 2; r0 = 0x80FD864u;
L_8018A2A: cyc -= 2; ADDS(r1, r1, r0);
L_8018A2C: cyc -= 2; r0 = ldr16(r1 + 8);
L_8018A2E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r6 = v >> 4; NZ(r6); }
L_8018A30: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8018A32: cyc -= 2; r6 &= r2; NZ(r6);
L_8018A34: cyc -= 2; r0 = ldr16(r1 + 10);
L_8018A36: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8018A38: cyc -= 2; r0 &= r2; NZ(r0);
L_8018A3A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8018A3C: cyc -= 2; r6 |= r0; NZ(r6);
L_8018A3E: cyc -= 2; SUBS(r6, r6, 0x42u);
L_8018A40: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8018A42: cyc -= 2; r1 = 0x1DFu;
L_8018A44: cyc -= 2; ADDS(r0, r5, r1);
L_8018A46: cyc -= 2; ADDS(r1, r6, r5);
L_8018A48: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8018A4A: cyc -= 2; r14 = 0x807AA4Eu;
L_8018A4C: cyc -= 2; { u32 t = r14 + 746; r14 = 0x8018A4Fu; pc = t & ~1u; goto out; }
L_8018A4E: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8018A50: cyc -= 2; CMP(r5, 0x3u);
L_8018A52: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018A42u; goto out; } goto L_8018A42; }
L_8018A54: cyc -= 2; ADDS(r6, r6, 0x40u);
L_8018A56: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8018A58: cyc -= 2; r1 = 0x1E3u;
L_8018A5A: cyc -= 2; ADDS(r0, r5, r1);
L_8018A5C: cyc -= 2; ADDS(r4, r6, r5);
L_8018A5E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018A60: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8018A62: cyc -= 2; r14 = 0x807AA66u;
L_8018A64: cyc -= 2; { u32 t = r14 + 722; r14 = 0x8018A67u; pc = t & ~1u; goto out; }
L_8018A66: cyc -= 2; r1 = 0x1DBu;
L_8018A68: cyc -= 2; ADDS(r0, r5, r1);
L_8018A6A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018A6C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8018A6E: cyc -= 2; r14 = 0x807AA72u;
L_8018A70: cyc -= 2; { u32 t = r14 + 710; r14 = 0x8018A73u; pc = t & ~1u; goto out; }
L_8018A72: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8018A74: cyc -= 2; CMP(r5, 0x3u);
L_8018A76: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018A58u; goto out; } goto L_8018A58; }
L_8018A78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018A7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_159(void)
{
    REGS();
    switch (pc) {
    case 0x8018A8Cu: goto L_8018A8C;
    case 0x8018A8Eu: goto L_8018A8E;
    case 0x8018A90u: goto L_8018A90;
    case 0x8018A92u: goto L_8018A92;
    case 0x8018A94u: goto L_8018A94;
    case 0x8018A96u: goto L_8018A96;
    case 0x8018A98u: goto L_8018A98;
    case 0x8018A9Au: goto L_8018A9A;
    case 0x8018A9Cu: goto L_8018A9C;
    case 0x8018A9Eu: goto L_8018A9E;
    case 0x8018AA0u: goto L_8018AA0;
    case 0x8018AA2u: goto L_8018AA2;
    case 0x8018AA4u: goto L_8018AA4;
    case 0x8018AA6u: goto L_8018AA6;
    case 0x8018AA8u: goto L_8018AA8;
    case 0x8018AAAu: goto L_8018AAA;
    case 0x8018AACu: goto L_8018AAC;
    case 0x8018AAEu: goto L_8018AAE;
    case 0x8018AB0u: goto L_8018AB0;
    case 0x8018AB2u: goto L_8018AB2;
    case 0x8018AB4u: goto L_8018AB4;
    case 0x8018AB6u: goto L_8018AB6;
    case 0x8018AB8u: goto L_8018AB8;
    case 0x8018ABAu: goto L_8018ABA;
    case 0x8018ABCu: goto L_8018ABC;
    case 0x8018ABEu: goto L_8018ABE;
    case 0x8018AC0u: goto L_8018AC0;
    case 0x8018AC2u: goto L_8018AC2;
    case 0x8018AC4u: goto L_8018AC4;
    case 0x8018AC6u: goto L_8018AC6;
    case 0x8018AC8u: goto L_8018AC8;
    case 0x8018ACAu: goto L_8018ACA;
    case 0x8018ACCu: goto L_8018ACC;
    case 0x8018ACEu: goto L_8018ACE;
    case 0x8018AD0u: goto L_8018AD0;
    case 0x8018AD2u: goto L_8018AD2;
    case 0x8018AD4u: goto L_8018AD4;
    case 0x8018AD6u: goto L_8018AD6;
    case 0x8018AD8u: goto L_8018AD8;
    case 0x8018ADAu: goto L_8018ADA;
    case 0x8018ADCu: goto L_8018ADC;
    default: goto bad;
    }
L_8018A8C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8018A8E: cyc -= 2; r7 = r8_;
L_8018A90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8018A92: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8018A94: cyc -= 2; ADDS(r1, r1, r0);
L_8018A96: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8018A98: cyc -= 2; r0 = 0x80FD864u;
L_8018A9A: cyc -= 2; ADDS(r1, r1, r0);
L_8018A9C: cyc -= 2; r0 = ldr16(r1 + 8);
L_8018A9E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
L_8018AA0: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8018AA2: cyc -= 2; r5 &= r2; NZ(r5);
L_8018AA4: cyc -= 2; r0 = ldr16(r1 + 10);
L_8018AA6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8018AA8: cyc -= 2; r0 &= r2; NZ(r0);
L_8018AAA: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8018AAC: cyc -= 2; r5 |= r0; NZ(r5);
L_8018AAE: cyc -= 2; SUBS(r5, r5, 0x43u);
L_8018AB0: cyc -= 2; r6 = 0x232u;
L_8018AB2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8018AB4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8018AB6: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8018AB8: cyc -= 2; ADDS(r1, r1, r5);
L_8018ABA: cyc -= 2; r8_ = r1;
L_8018ABC: cyc -= 2; ADDS(r7, r0, 0x1u);
L_8018ABE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8018AC0: cyc -= 2; ADDS(r6, r6, 0x1u);
L_8018AC2: cyc -= 2; ADDS(r1, r5, r4);
L_8018AC4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8018AC6: cyc -= 2; r14 = 0x807AACAu;
L_8018AC8: cyc -= 2; { u32 t = r14 + 622; r14 = 0x8018ACBu; pc = t & ~1u; goto out; }
L_8018ACA: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8018ACC: cyc -= 2; CMP(r4, 0x6u);
L_8018ACE: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018ABEu; goto out; } goto L_8018ABE; }
L_8018AD0: cyc -= 2; r5 = r8_;
L_8018AD2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8018AD4: cyc -= 2; CMP(r0, 0x3u);
L_8018AD6: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018AB4u; goto out; } goto L_8018AB4; }
L_8018AD8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8018ADA: cyc -= 2; r8_ = r3;
L_8018ADC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018ADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_160(void)
{
    REGS();
    switch (pc) {
    case 0x8018AE8u: goto L_8018AE8;
    case 0x8018AEAu: goto L_8018AEA;
    case 0x8018AECu: goto L_8018AEC;
    case 0x8018AEEu: goto L_8018AEE;
    case 0x8018AF0u: goto L_8018AF0;
    case 0x8018AF2u: goto L_8018AF2;
    case 0x8018AF4u: goto L_8018AF4;
    case 0x8018AF6u: goto L_8018AF6;
    case 0x8018AF8u: goto L_8018AF8;
    case 0x8018AFAu: goto L_8018AFA;
    case 0x8018AFCu: goto L_8018AFC;
    case 0x8018AFEu: goto L_8018AFE;
    case 0x8018B00u: goto L_8018B00;
    case 0x8018B02u: goto L_8018B02;
    case 0x8018B04u: goto L_8018B04;
    case 0x8018B06u: goto L_8018B06;
    case 0x8018B08u: goto L_8018B08;
    case 0x8018B0Au: goto L_8018B0A;
    case 0x8018B0Cu: goto L_8018B0C;
    case 0x8018B0Eu: goto L_8018B0E;
    case 0x8018B10u: goto L_8018B10;
    case 0x8018B12u: goto L_8018B12;
    case 0x8018B14u: goto L_8018B14;
    case 0x8018B16u: goto L_8018B16;
    case 0x8018B18u: goto L_8018B18;
    case 0x8018B1Au: goto L_8018B1A;
    case 0x8018B1Cu: goto L_8018B1C;
    case 0x8018B1Eu: goto L_8018B1E;
    case 0x8018B20u: goto L_8018B20;
    case 0x8018B22u: goto L_8018B22;
    case 0x8018B24u: goto L_8018B24;
    case 0x8018B26u: goto L_8018B26;
    case 0x8018B28u: goto L_8018B28;
    case 0x8018B2Au: goto L_8018B2A;
    case 0x8018B2Cu: goto L_8018B2C;
    case 0x8018B2Eu: goto L_8018B2E;
    case 0x8018B30u: goto L_8018B30;
    case 0x8018B32u: goto L_8018B32;
    case 0x8018B34u: goto L_8018B34;
    case 0x8018B36u: goto L_8018B36;
    case 0x8018B38u: goto L_8018B38;
    case 0x8018B3Au: goto L_8018B3A;
    case 0x8018B3Cu: goto L_8018B3C;
    case 0x8018B3Eu: goto L_8018B3E;
    case 0x8018B40u: goto L_8018B40;
    case 0x8018B42u: goto L_8018B42;
    default: goto bad;
    }
L_8018AE8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8018AEA: cyc -= 2; r7 = r9;
L_8018AEC: cyc -= 2; r6 = r8_;
L_8018AEE: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8018AF0: cyc -= 2; r13 -= 4;
L_8018AF2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8018AF4: cyc -= 2; r3 = 0xF4u; NZ(r3);
L_8018AF6: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8018AF8: cyc -= 2; r7 = 0xFAu; NZ(r7);
L_8018AFA: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_8018AFC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8018AFE: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8018B00: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8018B02: cyc -= 2; ADDS(r1, r1, r5);
L_8018B04: cyc -= 2; r8_ = r1;
L_8018B06: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8018B08: cyc -= 2; r9 = r0;
L_8018B0A: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8018B0C: cyc -= 2; SUBS(r4, r4, 0x40u);
L_8018B0E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8018B10: cyc -= 2; ADDS(r3, r3, 0x1u);
L_8018B12: cyc -= 2; ADDS(r1, r5, r6);
L_8018B14: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8018B16: cyc -= 2; w32(r13 + 0, r3);
L_8018B18: cyc -= 2; r14 = 0x807AB1Cu;
L_8018B1A: cyc -= 2; { u32 t = r14 + 540; r14 = 0x8018B1Du; pc = t & ~1u; goto out; }
L_8018B1C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8018B1E: cyc -= 2; ADDS(r7, r7, 0x1u);
L_8018B20: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018B22: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8018B24: cyc -= 2; r14 = 0x807AB28u;
L_8018B26: cyc -= 2; { u32 t = r14 + 528; r14 = 0x8018B29u; pc = t & ~1u; goto out; }
L_8018B28: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8018B2A: cyc -= 2; ADDS(r6, r6, 0x1u);
L_8018B2C: cyc -= 2; r3 = ldr32(r13 + 0);
L_8018B2E: cyc -= 2; CMP(r6, 0x3u);
L_8018B30: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018B0Eu; goto out; } goto L_8018B0E; }
L_8018B32: cyc -= 2; r5 = r8_;
L_8018B34: cyc -= 2; r0 = r9;
L_8018B36: cyc -= 2; CMP(r0, 0x2u);
L_8018B38: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018AFEu; goto out; } goto L_8018AFE; }
L_8018B3A: cyc -= 2; r13 += 4;
L_8018B3C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8018B3E: cyc -= 2; r8_ = r3;
L_8018B40: cyc -= 2; r9 = r4;
L_8018B42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018B44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_161(void)
{
    REGS();
    switch (pc) {
    case 0x8018B44u: goto L_8018B44;
    case 0x8018B46u: goto L_8018B46;
    case 0x8018B48u: goto L_8018B48;
    case 0x8018B4Au: goto L_8018B4A;
    case 0x8018B4Cu: goto L_8018B4C;
    case 0x8018B4Eu: goto L_8018B4E;
    case 0x8018B50u: goto L_8018B50;
    case 0x8018B52u: goto L_8018B52;
    case 0x8018B54u: goto L_8018B54;
    case 0x8018B56u: goto L_8018B56;
    case 0x8018B58u: goto L_8018B58;
    case 0x8018B5Au: goto L_8018B5A;
    case 0x8018B5Cu: goto L_8018B5C;
    case 0x8018B5Eu: goto L_8018B5E;
    case 0x8018B60u: goto L_8018B60;
    case 0x8018B62u: goto L_8018B62;
    case 0x8018B64u: goto L_8018B64;
    case 0x8018B66u: goto L_8018B66;
    case 0x8018B68u: goto L_8018B68;
    case 0x8018B6Au: goto L_8018B6A;
    case 0x8018B6Cu: goto L_8018B6C;
    case 0x8018B6Eu: goto L_8018B6E;
    case 0x8018B70u: goto L_8018B70;
    case 0x8018B72u: goto L_8018B72;
    case 0x8018B74u: goto L_8018B74;
    case 0x8018B76u: goto L_8018B76;
    case 0x8018B78u: goto L_8018B78;
    case 0x8018B7Au: goto L_8018B7A;
    case 0x8018B7Cu: goto L_8018B7C;
    case 0x8018B7Eu: goto L_8018B7E;
    case 0x8018B80u: goto L_8018B80;
    case 0x8018B82u: goto L_8018B82;
    default: goto bad;
    }
L_8018B44: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8018B46: cyc -= 2; r7 = r8_;
L_8018B48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8018B4A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8018B4C: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_8018B4E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8018B50: cyc -= 2; r8_ = r0;
L_8018B52: cyc -= 2; r7 = 0xFEu; NZ(r7);
L_8018B54: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_8018B56: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8018B58: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8018B5A: cyc -= 2; SUBS(r4, r4, 0x40u);
L_8018B5C: cyc -= 2; r0 = r8_;
L_8018B5E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8018B60: cyc -= 2; r8_ = r8_ + r1;
L_8018B62: cyc -= 2; ADDS(r1, r6, r5);
L_8018B64: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8018B66: cyc -= 2; r14 = 0x807AB6Au;
L_8018B68: cyc -= 2; { u32 t = r14 + 462; r14 = 0x8018B6Bu; pc = t & ~1u; goto out; }
L_8018B6A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8018B6C: cyc -= 2; ADDS(r7, r7, 0x1u);
L_8018B6E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018B70: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8018B72: cyc -= 2; r14 = 0x807AB76u;
L_8018B74: cyc -= 2; { u32 t = r14 + 450; r14 = 0x8018B77u; pc = t & ~1u; goto out; }
L_8018B76: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8018B78: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8018B7A: cyc -= 2; CMP(r5, 0x3u);
L_8018B7C: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018B5Cu; goto out; } goto L_8018B5C; }
L_8018B7E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8018B80: cyc -= 2; r8_ = r3;
L_8018B82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018B84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_162(void)
{
    REGS();
    switch (pc) {
    case 0x8018B84u: goto L_8018B84;
    case 0x8018B86u: goto L_8018B86;
    case 0x8018B88u: goto L_8018B88;
    case 0x8018B8Au: goto L_8018B8A;
    case 0x8018B8Cu: goto L_8018B8C;
    case 0x8018B8Eu: goto L_8018B8E;
    case 0x8018B90u: goto L_8018B90;
    case 0x8018B92u: goto L_8018B92;
    case 0x8018B94u: goto L_8018B94;
    case 0x8018B96u: goto L_8018B96;
    case 0x8018B98u: goto L_8018B98;
    case 0x8018B9Au: goto L_8018B9A;
    case 0x8018B9Cu: goto L_8018B9C;
    case 0x8018B9Eu: goto L_8018B9E;
    case 0x8018BA0u: goto L_8018BA0;
    case 0x8018BA2u: goto L_8018BA2;
    case 0x8018BA4u: goto L_8018BA4;
    case 0x8018BA6u: goto L_8018BA6;
    case 0x8018BA8u: goto L_8018BA8;
    case 0x8018BAAu: goto L_8018BAA;
    case 0x8018BACu: goto L_8018BAC;
    case 0x8018BAEu: goto L_8018BAE;
    case 0x8018BB0u: goto L_8018BB0;
    case 0x8018BB2u: goto L_8018BB2;
    case 0x8018BB4u: goto L_8018BB4;
    case 0x8018BB6u: goto L_8018BB6;
    case 0x8018BB8u: goto L_8018BB8;
    case 0x8018BBAu: goto L_8018BBA;
    case 0x8018BBCu: goto L_8018BBC;
    case 0x8018BBEu: goto L_8018BBE;
    case 0x8018BC0u: goto L_8018BC0;
    case 0x8018BC2u: goto L_8018BC2;
    case 0x8018BC4u: goto L_8018BC4;
    case 0x8018BC6u: goto L_8018BC6;
    case 0x8018BC8u: goto L_8018BC8;
    case 0x8018BCAu: goto L_8018BCA;
    case 0x8018BCCu: goto L_8018BCC;
    case 0x8018BCEu: goto L_8018BCE;
    case 0x8018BD0u: goto L_8018BD0;
    case 0x8018BD2u: goto L_8018BD2;
    case 0x8018BD4u: goto L_8018BD4;
    case 0x8018BD6u: goto L_8018BD6;
    case 0x8018BD8u: goto L_8018BD8;
    case 0x8018BDAu: goto L_8018BDA;
    case 0x8018BDCu: goto L_8018BDC;
    case 0x8018BDEu: goto L_8018BDE;
    default: goto bad;
    }
L_8018B84: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8018B86: cyc -= 2; r13 -= 4;
L_8018B88: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8018B8A: cyc -= 2; ADDS(r1, r1, r0);
L_8018B8C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8018B8E: cyc -= 2; r0 = 0x80FD864u;
L_8018B90: cyc -= 2; ADDS(r2, r1, r0);
L_8018B92: cyc -= 2; r1 = rd8(r2 + 1);
L_8018B94: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8018B96: cyc -= 2; r0 &= r1; NZ(r0);
L_8018B98: cyc -= 2; r3 = 0x219u;
L_8018B9A: cyc -= 2; CMP(r0, 0x0u);
L_8018B9C: cyc -= 2; if (!fz) goto L_8018BA0;
L_8018B9E: cyc -= 2; SUBS(r3, r3, 0x19u);
L_8018BA0: cyc -= 2; r0 = ldr16(r2 + 8);
L_8018BA2: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
L_8018BA4: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8018BA6: cyc -= 2; r5 &= r1; NZ(r5);
L_8018BA8: cyc -= 2; r0 = ldr16(r2 + 10);
L_8018BAA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8018BAC: cyc -= 2; r0 &= r1; NZ(r0);
L_8018BAE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8018BB0: cyc -= 2; r5 |= r0; NZ(r5);
L_8018BB2: cyc -= 2; SUBS(r5, r5, 0x82u);
L_8018BB4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8018BB6: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8018BB8: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8018BBA: cyc -= 2; ADDS(r6, r6, 0x40u);
L_8018BBC: cyc -= 2; ADDS(r7, r0, 0x1u);
L_8018BBE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8018BC0: cyc -= 2; ADDS(r3, r3, 0x1u);
L_8018BC2: cyc -= 2; ADDS(r1, r5, r4);
L_8018BC4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8018BC6: cyc -= 2; w32(r13 + 0, r3);
L_8018BC8: cyc -= 2; r14 = 0x807ABCCu;
L_8018BCA: cyc -= 2; { u32 t = r14 + 364; r14 = 0x8018BCDu; pc = t & ~1u; goto out; }
L_8018BCC: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8018BCE: cyc -= 2; r3 = ldr32(r13 + 0);
L_8018BD0: cyc -= 2; CMP(r4, 0x4u);
L_8018BD2: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018BBEu; goto out; } goto L_8018BBE; }
L_8018BD4: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8018BD6: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8018BD8: cyc -= 2; CMP(r0, 0x4u);
L_8018BDA: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018BB6u; goto out; } goto L_8018BB6; }
L_8018BDC: cyc -= 2; r13 += 4;
L_8018BDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018BE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_163(void)
{
    REGS();
    switch (pc) {
    case 0x8018BE8u: goto L_8018BE8;
    case 0x8018BEAu: goto L_8018BEA;
    case 0x8018BECu: goto L_8018BEC;
    case 0x8018BEEu: goto L_8018BEE;
    case 0x8018BF0u: goto L_8018BF0;
    case 0x8018BF2u: goto L_8018BF2;
    case 0x8018BF4u: goto L_8018BF4;
    case 0x8018BF6u: goto L_8018BF6;
    case 0x8018BF8u: goto L_8018BF8;
    case 0x8018BFAu: goto L_8018BFA;
    case 0x8018BFCu: goto L_8018BFC;
    case 0x8018BFEu: goto L_8018BFE;
    case 0x8018C00u: goto L_8018C00;
    case 0x8018C02u: goto L_8018C02;
    case 0x8018C04u: goto L_8018C04;
    case 0x8018C06u: goto L_8018C06;
    case 0x8018C08u: goto L_8018C08;
    case 0x8018C0Au: goto L_8018C0A;
    case 0x8018C0Cu: goto L_8018C0C;
    case 0x8018C0Eu: goto L_8018C0E;
    case 0x8018C10u: goto L_8018C10;
    case 0x8018C12u: goto L_8018C12;
    case 0x8018C14u: goto L_8018C14;
    case 0x8018C16u: goto L_8018C16;
    case 0x8018C18u: goto L_8018C18;
    case 0x8018C1Au: goto L_8018C1A;
    case 0x8018C1Cu: goto L_8018C1C;
    case 0x8018C1Eu: goto L_8018C1E;
    case 0x8018C20u: goto L_8018C20;
    case 0x8018C22u: goto L_8018C22;
    case 0x8018C24u: goto L_8018C24;
    case 0x8018C26u: goto L_8018C26;
    case 0x8018C28u: goto L_8018C28;
    case 0x8018C2Au: goto L_8018C2A;
    case 0x8018C2Cu: goto L_8018C2C;
    case 0x8018C2Eu: goto L_8018C2E;
    case 0x8018C30u: goto L_8018C30;
    case 0x8018C32u: goto L_8018C32;
    case 0x8018C34u: goto L_8018C34;
    case 0x8018C36u: goto L_8018C36;
    case 0x8018C38u: goto L_8018C38;
    case 0x8018C3Au: goto L_8018C3A;
    case 0x8018C3Cu: goto L_8018C3C;
    case 0x8018C3Eu: goto L_8018C3E;
    case 0x8018C40u: goto L_8018C40;
    case 0x8018C42u: goto L_8018C42;
    case 0x8018C44u: goto L_8018C44;
    case 0x8018C46u: goto L_8018C46;
    default: goto bad;
    }
L_8018BE8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8018BEA: cyc -= 2; r13 -= 8;
L_8018BEC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8018BEE: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8018BF0: cyc -= 2; r1 = 0x80FE00Cu;
L_8018BF2: cyc -= 2; ADDS(r0, r0, r1);
L_8018BF4: cyc -= 2; r5 = r13;
L_8018BF6: cyc -= 2; r1 = r13;
L_8018BF8: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8018BFA: cyc -= 2; r14 = 0x801CBFEu;
L_8018BFC: cyc -= 2; { u32 t = r14 + 2726; r14 = 0x8018BFFu; pc = t & ~1u; goto out; }
L_8018BFE: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8018C00: cyc -= 2; ADDS(r0, r0, r4);
L_8018C02: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8018C04: cyc -= 2; r1 = 0x80FD864u;
L_8018C06: cyc -= 2; ADDS(r0, r0, r1);
L_8018C08: cyc -= 2; r1 = ldr16(r0 + 8);
L_8018C0A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8018C0C: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8018C0E: cyc -= 2; r1 &= r2; NZ(r1);
L_8018C10: cyc -= 2; r0 = ldr16(r0 + 10);
L_8018C12: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8018C14: cyc -= 2; r0 &= r2; NZ(r0);
L_8018C16: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8018C18: cyc -= 2; r1 |= r0; NZ(r1);
L_8018C1A: cyc -= 2; w16(r5 + 4, r1);
L_8018C1C: cyc -= 2; r0 = r13;
L_8018C1E: cyc -= 2; r14 = 0x804AC22u;
L_8018C20: cyc -= 2; { u32 t = r14 + 1214; r14 = 0x8018C23u; pc = t & ~1u; goto out; }
L_8018C22: cyc -= 2; r0 = rd8(r5 + 1);
L_8018C24: cyc -= 2; r14 = 0x807BC28u;
L_8018C26: cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8018C29u; pc = t & ~1u; goto out; }
L_8018C28: cyc -= 2; CMP(r0, 0x0u);
L_8018C2A: cyc -= 2; if (!fz) goto L_8018C44;
L_8018C2C: cyc -= 2; r3 = ldr16(r5 + 4);
L_8018C2E: cyc -= 2; r1 = rd8(r5 + 6);
L_8018C30: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8018C32: cyc -= 2; r0 &= r1; NZ(r0);
L_8018C34: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8018C36: cyc -= 2; CMP(r0, 0x0u);
L_8018C38: cyc -= 2; if (!fz) goto L_8018C3C;
L_8018C3A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8018C3C: cyc -= 2; r0 = 0x73u; NZ(r0);
L_8018C3E: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8018C40: cyc -= 2; r14 = 0x807AC44u;
L_8018C42: cyc -= 2; { u32 t = r14 + 244; r14 = 0x8018C45u; pc = t & ~1u; goto out; }
L_8018C44: cyc -= 2; r13 += 8;
L_8018C46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018C48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_164(void)
{
    REGS();
    switch (pc) {
    case 0x8018C50u: goto L_8018C50;
    case 0x8018C52u: goto L_8018C52;
    case 0x8018C54u: goto L_8018C54;
    case 0x8018C56u: goto L_8018C56;
    case 0x8018C58u: goto L_8018C58;
    case 0x8018C5Au: goto L_8018C5A;
    case 0x8018C5Cu: goto L_8018C5C;
    case 0x8018C5Eu: goto L_8018C5E;
    case 0x8018C60u: goto L_8018C60;
    case 0x8018C62u: goto L_8018C62;
    case 0x8018C64u: goto L_8018C64;
    case 0x8018C66u: goto L_8018C66;
    case 0x8018C68u: goto L_8018C68;
    case 0x8018C6Au: goto L_8018C6A;
    case 0x8018C6Cu: goto L_8018C6C;
    case 0x8018C6Eu: goto L_8018C6E;
    case 0x8018C70u: goto L_8018C70;
    case 0x8018C72u: goto L_8018C72;
    case 0x8018C74u: goto L_8018C74;
    case 0x8018C76u: goto L_8018C76;
    case 0x8018C78u: goto L_8018C78;
    case 0x8018C7Au: goto L_8018C7A;
    case 0x8018C7Cu: goto L_8018C7C;
    case 0x8018C7Eu: goto L_8018C7E;
    case 0x8018C80u: goto L_8018C80;
    case 0x8018C82u: goto L_8018C82;
    case 0x8018C84u: goto L_8018C84;
    default: goto bad;
    }
L_8018C50: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8018C52: cyc -= 2; r7 = r8_;
L_8018C54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8018C56: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8018C58: cyc -= 2; r6 = 0x185u;
L_8018C5A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8018C5C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8018C5E: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8018C60: cyc -= 2; ADDS(r1, r1, r5);
L_8018C62: cyc -= 2; r8_ = r1;
L_8018C64: cyc -= 2; ADDS(r7, r0, 0x1u);
L_8018C66: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8018C68: cyc -= 2; ADDS(r6, r6, 0x1u);
L_8018C6A: cyc -= 2; ADDS(r1, r5, r4);
L_8018C6C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8018C6E: cyc -= 2; r14 = 0x807AC72u;
L_8018C70: cyc -= 2; { u32 t = r14 + 198; r14 = 0x8018C73u; pc = t & ~1u; goto out; }
L_8018C72: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8018C74: cyc -= 2; CMP(r4, 0x4u);
L_8018C76: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018C66u; goto out; } goto L_8018C66; }
L_8018C78: cyc -= 2; r5 = r8_;
L_8018C7A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8018C7C: cyc -= 2; CMP(r0, 0x3u);
L_8018C7E: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018C5Cu; goto out; } goto L_8018C5C; }
L_8018C80: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8018C82: cyc -= 2; r8_ = r3;
L_8018C84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018C86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_165(void)
{
    REGS();
    switch (pc) {
    case 0x8018C8Cu: goto L_8018C8C;
    case 0x8018C8Eu: goto L_8018C8E;
    case 0x8018C90u: goto L_8018C90;
    case 0x8018C92u: goto L_8018C92;
    case 0x8018C94u: goto L_8018C94;
    case 0x8018C96u: goto L_8018C96;
    case 0x8018C98u: goto L_8018C98;
    case 0x8018C9Au: goto L_8018C9A;
    case 0x8018C9Cu: goto L_8018C9C;
    case 0x8018C9Eu: goto L_8018C9E;
    case 0x8018CA0u: goto L_8018CA0;
    case 0x8018CA2u: goto L_8018CA2;
    case 0x8018CA4u: goto L_8018CA4;
    case 0x8018CA6u: goto L_8018CA6;
    case 0x8018CA8u: goto L_8018CA8;
    case 0x8018CAAu: goto L_8018CAA;
    case 0x8018CACu: goto L_8018CAC;
    case 0x8018CAEu: goto L_8018CAE;
    case 0x8018CB0u: goto L_8018CB0;
    case 0x8018CB2u: goto L_8018CB2;
    case 0x8018CB4u: goto L_8018CB4;
    default: goto bad;
    }
L_8018C8C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8018C8E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8018C90: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8018C92: cyc -= 2; r1 = 0x98u; NZ(r1);
L_8018C94: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8018C96: cyc -= 2; ADDS(r0, r5, r1);
L_8018C98: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018C9A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8018C9C: cyc -= 2; r14 = 0x807ACA0u;
L_8018C9E: cyc -= 2; { u32 t = r14 + 152; r14 = 0x8018CA1u; pc = t & ~1u; goto out; }
L_8018CA0: cyc -= 2; r1 = 0x261u;
L_8018CA2: cyc -= 2; ADDS(r0, r5, r1);
L_8018CA4: cyc -= 2; ADDS(r1, r4, 0x1u);
L_8018CA6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8018CA8: cyc -= 2; r14 = 0x807ACACu;
L_8018CAA: cyc -= 2; { u32 t = r14 + 140; r14 = 0x8018CADu; pc = t & ~1u; goto out; }
L_8018CAC: cyc -= 2; ADDS(r5, r5, 0x2u);
L_8018CAE: cyc -= 2; ADDS(r4, r4, 0x40u);
L_8018CB0: cyc -= 2; CMP(r5, 0x5u);
L_8018CB2: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018C92u; goto out; } goto L_8018C92; }
L_8018CB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018CB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_166(void)
{
    REGS();
    switch (pc) {
    case 0x8018CBCu: goto L_8018CBC;
    case 0x8018CBEu: goto L_8018CBE;
    case 0x8018CC0u: goto L_8018CC0;
    case 0x8018CC2u: goto L_8018CC2;
    case 0x8018CC4u: goto L_8018CC4;
    case 0x8018CC6u: goto L_8018CC6;
    case 0x8018CC8u: goto L_8018CC8;
    case 0x8018CCAu: goto L_8018CCA;
    case 0x8018CCCu: goto L_8018CCC;
    case 0x8018CCEu: goto L_8018CCE;
    case 0x8018CD0u: goto L_8018CD0;
    case 0x8018CD2u: goto L_8018CD2;
    case 0x8018CD4u: goto L_8018CD4;
    case 0x8018CD6u: goto L_8018CD6;
    case 0x8018CD8u: goto L_8018CD8;
    case 0x8018CDAu: goto L_8018CDA;
    case 0x8018CDCu: goto L_8018CDC;
    case 0x8018CDEu: goto L_8018CDE;
    case 0x8018CE0u: goto L_8018CE0;
    default: goto bad;
    }
L_8018CBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8018CBE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8018CC0: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8018CC2: cyc -= 2; r0 = rd8(r0 + 0);
L_8018CC4: cyc -= 2; CMP(r0, 0x0u);
L_8018CC6: cyc -= 2; if (fz) { pc = 0x8018CE8u; goto out; }
L_8018CC8: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8018CCA: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8018CCC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8018CCE: cyc -= 2; w8(r1 + 0, r0);
L_8018CD0: cyc -= 2; r1 = 0x80B34F8u;
L_8018CD2: cyc -= 2; r0 = rd8(r2 + 12);
L_8018CD4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8018CD6: cyc -= 2; ADDS(r0, r0, r1);
L_8018CD8: cyc -= 2; r1 = ldr32(r0 + 0);
L_8018CDA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8018CDC: cyc -= 2; r14 = 0x8000CE0u;
L_8018CDE: cyc -= 2; { u32 t = r14 + 604; r14 = 0x8018CE1u; pc = t & ~1u; goto out; }
L_8018CE0: cyc -= 2; { pc = 0x8018CECu; goto out; }
    pc = 0x8018CE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_167(void)
{
    REGS();
    switch (pc) {
    case 0x8018CE8u: goto L_8018CE8;
    case 0x8018CEAu: goto L_8018CEA;
    case 0x8018CECu: goto L_8018CEC;
    default: goto bad;
    }
L_8018CE8: cyc -= 2; r14 = 0x805DCECu;
L_8018CEA: cyc -= 2; { u32 t = r14 + 1308; r14 = 0x8018CEDu; pc = t & ~1u; goto out; }
L_8018CEC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018CEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_168(void)
{
    REGS();
    switch (pc) {
    case 0x8018CF0u: goto L_8018CF0;
    case 0x8018CF2u: goto L_8018CF2;
    case 0x8018CF4u: goto L_8018CF4;
    case 0x8018CF6u: goto L_8018CF6;
    case 0x8018CF8u: goto L_8018CF8;
    case 0x8018CFAu: goto L_8018CFA;
    case 0x8018CFCu: goto L_8018CFC;
    case 0x8018CFEu: goto L_8018CFE;
    case 0x8018D00u: goto L_8018D00;
    case 0x8018D02u: goto L_8018D02;
    case 0x8018D04u: goto L_8018D04;
    case 0x8018D06u: goto L_8018D06;
    case 0x8018D08u: goto L_8018D08;
    case 0x8018D0Au: goto L_8018D0A;
    case 0x8018D0Cu: goto L_8018D0C;
    case 0x8018D0Eu: goto L_8018D0E;
    case 0x8018D10u: goto L_8018D10;
    case 0x8018D12u: goto L_8018D12;
    case 0x8018D14u: goto L_8018D14;
    case 0x8018D16u: goto L_8018D16;
    case 0x8018D18u: goto L_8018D18;
    case 0x8018D1Au: goto L_8018D1A;
    case 0x8018D1Cu: goto L_8018D1C;
    case 0x8018D1Eu: goto L_8018D1E;
    case 0x8018D20u: goto L_8018D20;
    case 0x8018D22u: goto L_8018D22;
    case 0x8018D24u: goto L_8018D24;
    case 0x8018D26u: goto L_8018D26;
    case 0x8018D28u: goto L_8018D28;
    case 0x8018D2Au: goto L_8018D2A;
    case 0x8018D2Cu: goto L_8018D2C;
    case 0x8018D2Eu: goto L_8018D2E;
    case 0x8018D30u: goto L_8018D30;
    case 0x8018D32u: goto L_8018D32;
    case 0x8018D34u: goto L_8018D34;
    case 0x8018D36u: goto L_8018D36;
    case 0x8018D38u: goto L_8018D38;
    case 0x8018D3Au: goto L_8018D3A;
    case 0x8018D3Cu: goto L_8018D3C;
    case 0x8018D3Eu: goto L_8018D3E;
    case 0x8018D40u: goto L_8018D40;
    case 0x8018D42u: goto L_8018D42;
    case 0x8018D44u: goto L_8018D44;
    case 0x8018D46u: goto L_8018D46;
    case 0x8018D48u: goto L_8018D48;
    case 0x8018D4Au: goto L_8018D4A;
    case 0x8018D4Cu: goto L_8018D4C;
    case 0x8018D4Eu: goto L_8018D4E;
    case 0x8018D50u: goto L_8018D50;
    case 0x8018D52u: goto L_8018D52;
    case 0x8018D54u: goto L_8018D54;
    case 0x8018D56u: goto L_8018D56;
    case 0x8018D58u: goto L_8018D58;
    case 0x8018D5Au: goto L_8018D5A;
    case 0x8018D5Cu: goto L_8018D5C;
    case 0x8018D5Eu: goto L_8018D5E;
    case 0x8018D60u: goto L_8018D60;
    case 0x8018D62u: goto L_8018D62;
    case 0x8018D64u: goto L_8018D64;
    case 0x8018D66u: goto L_8018D66;
    case 0x8018D68u: goto L_8018D68;
    case 0x8018D6Au: goto L_8018D6A;
    case 0x8018D6Cu: goto L_8018D6C;
    case 0x8018D6Eu: goto L_8018D6E;
    case 0x8018D70u: goto L_8018D70;
    case 0x8018D72u: goto L_8018D72;
    case 0x8018D74u: goto L_8018D74;
    case 0x8018D76u: goto L_8018D76;
    case 0x8018D78u: goto L_8018D78;
    case 0x8018D7Au: goto L_8018D7A;
    case 0x8018D7Cu: goto L_8018D7C;
    case 0x8018D7Eu: goto L_8018D7E;
    case 0x8018D80u: goto L_8018D80;
    default: goto bad;
    }
L_8018CF0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8018CF2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8018CF4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018CF6: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8018CF8: cyc -= 2; r5 = 0x3001160u;
L_8018CFA: cyc -= 2; r0 = ldr32(r5 + 44);
L_8018CFC: cyc -= 2; w32(r4 + 44, r0);
L_8018CFE: cyc -= 2; w32(r1 + 0, r0);
L_8018D00: cyc -= 2; SUBS(r1, r1, 0x4u);
L_8018D02: cyc -= 2; r0 = ldr32(r5 + 48);
L_8018D04: cyc -= 2; w32(r4 + 48, r0);
L_8018D06: cyc -= 2; w32(r1 + 0, r0);
L_8018D08: cyc -= 2; r1 = rd8(r5 + 20);
L_8018D0A: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8018D0C: cyc -= 2; r0 &= r1; NZ(r0);
L_8018D0E: cyc -= 2; w8(r4 + 20, r0);
L_8018D10: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8018D12: cyc -= 2; w8(r4 + 21, r0);
L_8018D14: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8018D16: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8018D18: cyc -= 2; w16(r4 + 36, r0);
L_8018D1A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018D1C: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8018D1E: cyc -= 2; r0 = 0x96u; NZ(r0);
L_8018D20: cyc -= 2; w8(r1 + 0, r0);
L_8018D22: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8018D24: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_8018D26: cyc -= 2; r0 = rd8(r0 + 0);
L_8018D28: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8018D2A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8018D2C: cyc -= 2; SUBS(r2, 0u, r2);
L_8018D2E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8018D30: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8018D32: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_8018D34: cyc -= 2; r0 |= r1; NZ(r0);
L_8018D36: cyc -= 2; w8(r2 + 0, r0);
L_8018D38: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8018D3A: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_8018D3C: cyc -= 2; r0 = rd8(r0 + 0);
L_8018D3E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018D40: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_8018D42: cyc -= 2; w8(r1 + 0, r0);
L_8018D44: cyc -= 2; r6 = ldr32(r4 + 84);
L_8018D46: cyc -= 2; CMP(r6, 0x0u);
L_8018D48: cyc -= 2; if (fz) { pc = 0x8018D8Cu; goto out; }
L_8018D4A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8018D4C: cyc -= 2; w8(r4 + 12, r0);
L_8018D4E: cyc -= 2; r1 = rd8(r4 + 16);
L_8018D50: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8018D52: cyc -= 2; r0 &= r1; NZ(r0);
L_8018D54: cyc -= 2; w8(r4 + 16, r0);
L_8018D56: cyc -= 2; r0 = 0x56u; NZ(r0);
L_8018D58: cyc -= 2; w8(r4 + 14, r0);
L_8018D5A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018D5C: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8018D5E: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_8018D60: cyc -= 2; w8(r1 + 0, r0);
L_8018D62: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8018D64: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8018D66: cyc -= 2; w8(r1 + 0, r0);
L_8018D68: cyc -= 2; r0 = 0x80B3540u;
L_8018D6A: cyc -= 2; w32(r4 + 72, r0);
L_8018D6C: cyc -= 2; r0 = ldr32(r4 + 84);
L_8018D6E: cyc -= 2; ADDS(r0, r0, 0x62u);
L_8018D70: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8018D72: cyc -= 2; w8(r0 + 0, r1);
L_8018D74: cyc -= 2; r2 = ldr32(r4 + 84);
L_8018D76: cyc -= 2; r1 = rd8(r2 + 24);
L_8018D78: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8018D7A: cyc -= 2; SUBS(r0, 0u, r0);
L_8018D7C: cyc -= 2; r0 &= r1; NZ(r0);
L_8018D7E: cyc -= 2; w8(r2 + 24, r0);
L_8018D80: cyc -= 2; { pc = 0x8018E06u; goto out; }
    pc = 0x8018D82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_169(void)
{
    REGS();
    switch (pc) {
    case 0x8018D8Cu: goto L_8018D8C;
    case 0x8018D8Eu: goto L_8018D8E;
    case 0x8018D90u: goto L_8018D90;
    case 0x8018D92u: goto L_8018D92;
    case 0x8018D94u: goto L_8018D94;
    case 0x8018D96u: goto L_8018D96;
    case 0x8018D98u: goto L_8018D98;
    case 0x8018D9Au: goto L_8018D9A;
    case 0x8018D9Cu: goto L_8018D9C;
    case 0x8018D9Eu: goto L_8018D9E;
    case 0x8018DA0u: goto L_8018DA0;
    case 0x8018DA2u: goto L_8018DA2;
    case 0x8018DA4u: goto L_8018DA4;
    case 0x8018DA6u: goto L_8018DA6;
    case 0x8018DA8u: goto L_8018DA8;
    case 0x8018DAAu: goto L_8018DAA;
    case 0x8018DACu: goto L_8018DAC;
    case 0x8018DAEu: goto L_8018DAE;
    case 0x8018DB0u: goto L_8018DB0;
    case 0x8018DB2u: goto L_8018DB2;
    case 0x8018DB4u: goto L_8018DB4;
    case 0x8018DB6u: goto L_8018DB6;
    case 0x8018DB8u: goto L_8018DB8;
    case 0x8018DBAu: goto L_8018DBA;
    case 0x8018DBCu: goto L_8018DBC;
    case 0x8018DBEu: goto L_8018DBE;
    case 0x8018DC0u: goto L_8018DC0;
    case 0x8018DC2u: goto L_8018DC2;
    case 0x8018DC4u: goto L_8018DC4;
    case 0x8018DC6u: goto L_8018DC6;
    case 0x8018DC8u: goto L_8018DC8;
    case 0x8018DCAu: goto L_8018DCA;
    case 0x8018DCCu: goto L_8018DCC;
    case 0x8018DCEu: goto L_8018DCE;
    case 0x8018DD0u: goto L_8018DD0;
    case 0x8018DD2u: goto L_8018DD2;
    case 0x8018DD4u: goto L_8018DD4;
    case 0x8018DD6u: goto L_8018DD6;
    case 0x8018DD8u: goto L_8018DD8;
    case 0x8018DDAu: goto L_8018DDA;
    case 0x8018DDCu: goto L_8018DDC;
    case 0x8018DDEu: goto L_8018DDE;
    case 0x8018DE0u: goto L_8018DE0;
    case 0x8018DE2u: goto L_8018DE2;
    case 0x8018DE4u: goto L_8018DE4;
    case 0x8018DE6u: goto L_8018DE6;
    case 0x8018DE8u: goto L_8018DE8;
    case 0x8018DEAu: goto L_8018DEA;
    case 0x8018DECu: goto L_8018DEC;
    case 0x8018DEEu: goto L_8018DEE;
    case 0x8018DF0u: goto L_8018DF0;
    case 0x8018DF2u: goto L_8018DF2;
    case 0x8018DF4u: goto L_8018DF4;
    case 0x8018DF6u: goto L_8018DF6;
    case 0x8018DF8u: goto L_8018DF8;
    case 0x8018DFAu: goto L_8018DFA;
    case 0x8018DFCu: goto L_8018DFC;
    case 0x8018DFEu: goto L_8018DFE;
    case 0x8018E00u: goto L_8018E00;
    case 0x8018E02u: goto L_8018E02;
    case 0x8018E04u: goto L_8018E04;
    case 0x8018E06u: goto L_8018E06;
    case 0x8018E08u: goto L_8018E08;
    case 0x8018E0Au: goto L_8018E0A;
    case 0x8018E0Cu: goto L_8018E0C;
    default: goto bad;
    }
L_8018D8C: cyc -= 2; r7 = 0x3003F80u;
L_8018D8E: cyc -= 2; r0 = rd8(r7 + 28);
L_8018D90: cyc -= 2; CMP(r0, 0x0u);
L_8018D92: cyc -= 2; if (!fz) goto L_8018D98;
L_8018D94: cyc -= 2; r14 = 0x805DD98u;
L_8018D96: cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8018D99u; pc = t & ~1u; goto out; }
L_8018D98: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8018D9A: cyc -= 2; w8(r4 + 12, r0);
L_8018D9C: cyc -= 2; r1 = rd8(r4 + 24);
L_8018D9E: cyc -= 2; SUBS(r0, r0, 0x6u);
L_8018DA0: cyc -= 2; r0 &= r1; NZ(r0);
L_8018DA2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8018DA4: cyc -= 2; r0 |= r1; NZ(r0);
L_8018DA6: cyc -= 2; w8(r4 + 24, r0);
L_8018DA8: cyc -= 2; r0 = 0xA6u; NZ(r0);
L_8018DAA: cyc -= 2; w16(r4 + 18, r0);
L_8018DAC: cyc -= 2; r0 = 0x33u; NZ(r0);
L_8018DAE: cyc -= 2; w8(r4 + 26, r0);
L_8018DB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018DB2: cyc -= 2; ADDS(r0, r0, 0x60u);
L_8018DB4: cyc -= 2; w16(r0 + 0, r6);
L_8018DB6: cyc -= 2; r0 = rd8(r7 + 29);
L_8018DB8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8018DBA: cyc -= 2; w8(r4 + 10, r0);
L_8018DBC: cyc -= 2; r1 = 0x80B3508u;
L_8018DBE: cyc -= 2; r0 = rd8(r4 + 10);
L_8018DC0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8018DC2: cyc -= 2; ADDS(r0, r0, r1);
L_8018DC4: cyc -= 2; r0 = rd8(r0 + 0);
L_8018DC6: cyc -= 2; w8(r4 + 14, r0);
L_8018DC8: cyc -= 2; r0 = rd8(r4 + 10);
L_8018DCA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8018DCC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8018DCE: cyc -= 2; ADDS(r0, r0, r1);
L_8018DD0: cyc -= 2; r1 = rd8(r0 + 0);
L_8018DD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018DD4: cyc -= 2; ADDS(r0, r0, 0x44u);
L_8018DD6: cyc -= 2; w8(r0 + 0, r1);
L_8018DD8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8018DDA: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8018DDC: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_8018DDE: cyc -= 2; w8(r1 + 0, r0);
L_8018DE0: cyc -= 2; r1 = 0x80B3510u;
L_8018DE2: cyc -= 2; r0 = rd8(r4 + 10);
L_8018DE4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8018DE6: cyc -= 2; ADDS(r0, r0, r1);
L_8018DE8: cyc -= 2; r0 = ldr32(r0 + 0);
L_8018DEA: cyc -= 2; w32(r4 + 72, r0);
L_8018DEC: cyc -= 2; w32(r5 + 112, r4);
L_8018DEE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8018DF0: cyc -= 2; r14 = 0x8077DF4u;
L_8018DF2: cyc -= 2; { u32 t = r14 + 2312; r14 = 0x8018DF5u; pc = t & ~1u; goto out; }
L_8018DF4: cyc -= 2; w32(r5 + 112, r6);
L_8018DF6: cyc -= 2; r1 = rd8(r4 + 10);
L_8018DF8: cyc -= 2; ADDS(r1, r1, 0xAu);
L_8018DFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018DFC: cyc -= 2; r14 = 0x8003E00u;
L_8018DFE: cyc -= 2; { u32 t = r14 + 1272; r14 = 0x8018E01u; pc = t & ~1u; goto out; }
L_8018E00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018E02: cyc -= 2; r14 = 0x8018E06u;
L_8018E04: cyc -= 2; { u32 t = r14 + 462; r14 = 0x8018E07u; pc = t & ~1u; goto out; }
L_8018E06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018E08: cyc -= 2; r14 = 0x8016E0Cu;
L_8018E0A: cyc -= 2; { u32 t = r14 + 2200; r14 = 0x8018E0Du; pc = t & ~1u; goto out; }
L_8018E0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018E0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_170(void)
{
    REGS();
    switch (pc) {
    case 0x8018E1Cu: goto L_8018E1C;
    case 0x8018E1Eu: goto L_8018E1E;
    case 0x8018E20u: goto L_8018E20;
    case 0x8018E22u: goto L_8018E22;
    case 0x8018E24u: goto L_8018E24;
    case 0x8018E26u: goto L_8018E26;
    case 0x8018E28u: goto L_8018E28;
    case 0x8018E2Au: goto L_8018E2A;
    case 0x8018E2Cu: goto L_8018E2C;
    case 0x8018E2Eu: goto L_8018E2E;
    case 0x8018E30u: goto L_8018E30;
    case 0x8018E32u: goto L_8018E32;
    case 0x8018E34u: goto L_8018E34;
    case 0x8018E36u: goto L_8018E36;
    case 0x8018E38u: goto L_8018E38;
    case 0x8018E3Au: goto L_8018E3A;
    case 0x8018E3Cu: goto L_8018E3C;
    case 0x8018E3Eu: goto L_8018E3E;
    case 0x8018E40u: goto L_8018E40;
    case 0x8018E42u: goto L_8018E42;
    case 0x8018E44u: goto L_8018E44;
    case 0x8018E46u: goto L_8018E46;
    case 0x8018E48u: goto L_8018E48;
    default: goto bad;
    }
L_8018E1C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8018E1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8018E20: cyc -= 2; r0 = ldr32(r4 + 84);
L_8018E22: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_8018E24: cyc -= 2; r1 = rd8(r0 + 0);
L_8018E26: cyc -= 2; r5 = 0x4u; NZ(r5);
L_8018E28: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8018E2A: cyc -= 2; r0 &= r1; NZ(r0);
L_8018E2C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8018E2E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8018E30: cyc -= 2; CMP(r1, 0x0u);
L_8018E32: cyc -= 2; if (!fz) goto L_8018E3C;
L_8018E34: cyc -= 2; r0 = 0x3003F80u;
L_8018E36: cyc -= 2; w8(r0 + 28, r1);
L_8018E38: cyc -= 2; r14 = 0x805DE3Cu;
L_8018E3A: cyc -= 2; { u32 t = r14 + 972; r14 = 0x8018E3Du; pc = t & ~1u; goto out; }
L_8018E3C: cyc -= 2; r0 = 0x3003F80u;
L_8018E3E: cyc -= 2; r0 = rd8(r0 + 28);
L_8018E40: cyc -= 2; CMP(r0, 0x0u);
L_8018E42: cyc -= 2; if (fz) { pc = 0x8018E50u; goto out; }
L_8018E44: cyc -= 2; CMP(r0, 0x5u);
L_8018E46: cyc -= 2; if (fz) { pc = 0x8018E58u; goto out; }
L_8018E48: cyc -= 2; { pc = 0x8018E8Eu; goto out; }
    pc = 0x8018E4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_171(void)
{
    REGS();
    switch (pc) {
    case 0x8018E50u: goto L_8018E50;
    case 0x8018E52u: goto L_8018E52;
    case 0x8018E54u: goto L_8018E54;
    case 0x8018E56u: goto L_8018E56;
    case 0x8018E58u: goto L_8018E58;
    case 0x8018E5Au: goto L_8018E5A;
    case 0x8018E5Cu: goto L_8018E5C;
    case 0x8018E5Eu: goto L_8018E5E;
    case 0x8018E60u: goto L_8018E60;
    case 0x8018E62u: goto L_8018E62;
    case 0x8018E64u: goto L_8018E64;
    case 0x8018E66u: goto L_8018E66;
    case 0x8018E68u: goto L_8018E68;
    case 0x8018E6Au: goto L_8018E6A;
    case 0x8018E6Cu: goto L_8018E6C;
    case 0x8018E6Eu: goto L_8018E6E;
    case 0x8018E70u: goto L_8018E70;
    case 0x8018E72u: goto L_8018E72;
    case 0x8018E74u: goto L_8018E74;
    case 0x8018E76u: goto L_8018E76;
    case 0x8018E78u: goto L_8018E78;
    case 0x8018E7Au: goto L_8018E7A;
    case 0x8018E7Cu: goto L_8018E7C;
    case 0x8018E7Eu: goto L_8018E7E;
    case 0x8018E80u: goto L_8018E80;
    case 0x8018E82u: goto L_8018E82;
    case 0x8018E84u: goto L_8018E84;
    case 0x8018E86u: goto L_8018E86;
    case 0x8018E88u: goto L_8018E88;
    case 0x8018E8Au: goto L_8018E8A;
    case 0x8018E8Cu: goto L_8018E8C;
    case 0x8018E8Eu: goto L_8018E8E;
    case 0x8018E90u: goto L_8018E90;
    case 0x8018E92u: goto L_8018E92;
    case 0x8018E94u: goto L_8018E94;
    default: goto bad;
    }
L_8018E50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018E52: cyc -= 2; r14 = 0x8018E56u;
L_8018E54: cyc -= 2; { u32 t = r14 + 330; r14 = 0x8018E57u; pc = t & ~1u; goto out; }
L_8018E56: cyc -= 2; goto L_8018E8E;
L_8018E58: cyc -= 2; r0 = ldr32(r4 + 84);
L_8018E5A: cyc -= 2; w8(r0 + 13, r5);
L_8018E5C: cyc -= 2; r1 = rd8(r4 + 16);
L_8018E5E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8018E60: cyc -= 2; r0 |= r1; NZ(r0);
L_8018E62: cyc -= 2; w8(r4 + 16, r0);
L_8018E64: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8018E66: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8018E68: cyc -= 2; w8(r4 + 12, r0);
L_8018E6A: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8018E6C: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8018E6E: cyc -= 2; r1 = rd8(r3 + 0);
L_8018E70: cyc -= 2; SUBS(r0, r0, 0xAu);
L_8018E72: cyc -= 2; r0 &= r1; NZ(r0);
L_8018E74: cyc -= 2; r0 |= r2; NZ(r0);
L_8018E76: cyc -= 2; w8(r3 + 0, r0);
L_8018E78: cyc -= 2; r2 = ldr32(r4 + 84);
L_8018E7A: cyc -= 2; r1 = rd8(r2 + 24);
L_8018E7C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8018E7E: cyc -= 2; SUBS(r0, 0u, r0);
L_8018E80: cyc -= 2; r0 &= r1; NZ(r0);
L_8018E82: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8018E84: cyc -= 2; r0 |= r1; NZ(r0);
L_8018E86: cyc -= 2; w8(r2 + 24, r0);
L_8018E88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018E8A: cyc -= 2; r14 = 0x8018E8Eu;
L_8018E8C: cyc -= 2; { u32 t = r14 + 326; r14 = 0x8018E8Fu; pc = t & ~1u; goto out; }
L_8018E8E: cyc -= 2; r0 = 0x3001160u;
L_8018E90: cyc -= 2; r14 = 0x8077E94u;
L_8018E92: cyc -= 2; { u32 t = r14 + 2152; r14 = 0x8018E95u; pc = t & ~1u; goto out; }
L_8018E94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018E96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_172(void)
{
    REGS();
    switch (pc) {
    case 0x8018E9Cu: goto L_8018E9C;
    case 0x8018E9Eu: goto L_8018E9E;
    case 0x8018EA0u: goto L_8018EA0;
    case 0x8018EA2u: goto L_8018EA2;
    case 0x8018EA4u: goto L_8018EA4;
    case 0x8018EA6u: goto L_8018EA6;
    case 0x8018EA8u: goto L_8018EA8;
    case 0x8018EAAu: goto L_8018EAA;
    case 0x8018EACu: goto L_8018EAC;
    case 0x8018EAEu: goto L_8018EAE;
    case 0x8018EB0u: goto L_8018EB0;
    case 0x8018EB2u: goto L_8018EB2;
    case 0x8018EB4u: goto L_8018EB4;
    case 0x8018EB6u: goto L_8018EB6;
    case 0x8018EB8u: goto L_8018EB8;
    case 0x8018EBAu: goto L_8018EBA;
    case 0x8018EBCu: goto L_8018EBC;
    case 0x8018EBEu: goto L_8018EBE;
    case 0x8018EC0u: goto L_8018EC0;
    case 0x8018EC2u: goto L_8018EC2;
    case 0x8018EC4u: goto L_8018EC4;
    case 0x8018EC6u: goto L_8018EC6;
    case 0x8018EC8u: goto L_8018EC8;
    case 0x8018ECAu: goto L_8018ECA;
    case 0x8018ECCu: goto L_8018ECC;
    case 0x8018ECEu: goto L_8018ECE;
    case 0x8018ED0u: goto L_8018ED0;
    case 0x8018ED2u: goto L_8018ED2;
    case 0x8018ED4u: goto L_8018ED4;
    case 0x8018ED6u: goto L_8018ED6;
    case 0x8018ED8u: goto L_8018ED8;
    case 0x8018EDAu: goto L_8018EDA;
    case 0x8018EDCu: goto L_8018EDC;
    case 0x8018EDEu: goto L_8018EDE;
    case 0x8018EE0u: goto L_8018EE0;
    case 0x8018EE2u: goto L_8018EE2;
    case 0x8018EE4u: goto L_8018EE4;
    case 0x8018EE6u: goto L_8018EE6;
    case 0x8018EE8u: goto L_8018EE8;
    case 0x8018EEAu: goto L_8018EEA;
    case 0x8018EECu: goto L_8018EEC;
    case 0x8018EEEu: goto L_8018EEE;
    case 0x8018EF0u: goto L_8018EF0;
    case 0x8018EF2u: goto L_8018EF2;
    case 0x8018EF4u: goto L_8018EF4;
    case 0x8018EF6u: goto L_8018EF6;
    case 0x8018EF8u: goto L_8018EF8;
    case 0x8018EFAu: goto L_8018EFA;
    case 0x8018EFCu: goto L_8018EFC;
    case 0x8018EFEu: goto L_8018EFE;
    case 0x8018F00u: goto L_8018F00;
    case 0x8018F02u: goto L_8018F02;
    case 0x8018F04u: goto L_8018F04;
    case 0x8018F06u: goto L_8018F06;
    case 0x8018F08u: goto L_8018F08;
    case 0x8018F0Au: goto L_8018F0A;
    case 0x8018F0Cu: goto L_8018F0C;
    case 0x8018F0Eu: goto L_8018F0E;
    case 0x8018F10u: goto L_8018F10;
    case 0x8018F12u: goto L_8018F12;
    case 0x8018F14u: goto L_8018F14;
    case 0x8018F16u: goto L_8018F16;
    case 0x8018F18u: goto L_8018F18;
    case 0x8018F1Au: goto L_8018F1A;
    case 0x8018F1Cu: goto L_8018F1C;
    case 0x8018F1Eu: goto L_8018F1E;
    case 0x8018F20u: goto L_8018F20;
    case 0x8018F22u: goto L_8018F22;
    case 0x8018F24u: goto L_8018F24;
    case 0x8018F26u: goto L_8018F26;
    case 0x8018F28u: goto L_8018F28;
    case 0x8018F2Au: goto L_8018F2A;
    case 0x8018F2Cu: goto L_8018F2C;
    case 0x8018F2Eu: goto L_8018F2E;
    case 0x8018F30u: goto L_8018F30;
    case 0x8018F32u: goto L_8018F32;
    case 0x8018F34u: goto L_8018F34;
    case 0x8018F36u: goto L_8018F36;
    case 0x8018F38u: goto L_8018F38;
    case 0x8018F3Au: goto L_8018F3A;
    case 0x8018F3Cu: goto L_8018F3C;
    case 0x8018F3Eu: goto L_8018F3E;
    case 0x8018F40u: goto L_8018F40;
    case 0x8018F42u: goto L_8018F42;
    case 0x8018F44u: goto L_8018F44;
    case 0x8018F46u: goto L_8018F46;
    case 0x8018F48u: goto L_8018F48;
    case 0x8018F4Au: goto L_8018F4A;
    case 0x8018F4Cu: goto L_8018F4C;
    case 0x8018F4Eu: goto L_8018F4E;
    case 0x8018F50u: goto L_8018F50;
    case 0x8018F52u: goto L_8018F52;
    case 0x8018F54u: goto L_8018F54;
    case 0x8018F56u: goto L_8018F56;
    case 0x8018F58u: goto L_8018F58;
    case 0x8018F5Au: goto L_8018F5A;
    case 0x8018F5Cu: goto L_8018F5C;
    case 0x8018F5Eu: goto L_8018F5E;
    case 0x8018F60u: goto L_8018F60;
    case 0x8018F62u: goto L_8018F62;
    case 0x8018F64u: goto L_8018F64;
    case 0x8018F66u: goto L_8018F66;
    case 0x8018F68u: goto L_8018F68;
    case 0x8018F6Au: goto L_8018F6A;
    case 0x8018F6Cu: goto L_8018F6C;
    case 0x8018F6Eu: goto L_8018F6E;
    case 0x8018F70u: goto L_8018F70;
    case 0x8018F72u: goto L_8018F72;
    case 0x8018F74u: goto L_8018F74;
    case 0x8018F76u: goto L_8018F76;
    case 0x8018F78u: goto L_8018F78;
    case 0x8018F7Au: goto L_8018F7A;
    case 0x8018F7Cu: goto L_8018F7C;
    case 0x8018F7Eu: goto L_8018F7E;
    case 0x8018F80u: goto L_8018F80;
    case 0x8018F82u: goto L_8018F82;
    case 0x8018F84u: goto L_8018F84;
    case 0x8018F86u: goto L_8018F86;
    case 0x8018F88u: goto L_8018F88;
    case 0x8018F8Au: goto L_8018F8A;
    case 0x8018F8Cu: goto L_8018F8C;
    case 0x8018F8Eu: goto L_8018F8E;
    case 0x8018F90u: goto L_8018F90;
    case 0x8018F92u: goto L_8018F92;
    case 0x8018F94u: goto L_8018F94;
    case 0x8018F96u: goto L_8018F96;
    default: goto bad;
    }
L_8018E9C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8018E9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8018EA0: cyc -= 2; r0 = ldr32(r4 + 84);
L_8018EA2: cyc -= 2; CMP(r0, 0x0u);
L_8018EA4: cyc -= 2; if (!fz) goto L_8018EB6;
L_8018EA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018EA8: cyc -= 2; r14 = 0x8003EACu;
L_8018EAA: cyc -= 2; { u32 t = r14 + 1120; r14 = 0x8018EADu; pc = t & ~1u; goto out; }
L_8018EAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018EAE: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8018EB0: cyc -= 2; r14 = 0x8007EB4u;
L_8018EB2: cyc -= 2; { u32 t = r14 + 2420; r14 = 0x8018EB5u; pc = t & ~1u; goto out; }
L_8018EB4: cyc -= 2; goto L_8018EDC;
L_8018EB6: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_8018EB8: cyc -= 2; r1 = rd8(r0 + 0);
L_8018EBA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8018EBC: cyc -= 2; r0 &= r1; NZ(r0);
L_8018EBE: cyc -= 2; CMP(r0, 0x0u);
L_8018EC0: cyc -= 2; if (!fz) goto L_8018EC6;
L_8018EC2: cyc -= 2; r14 = 0x805DEC6u;
L_8018EC4: cyc -= 2; { u32 t = r14 + 834; r14 = 0x8018EC7u; pc = t & ~1u; goto out; }
L_8018EC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018EC8: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8018ECA: cyc -= 2; r1 = rd8(r0 + 0);
L_8018ECC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8018ECE: cyc -= 2; r0 &= r1; NZ(r0);
L_8018ED0: cyc -= 2; CMP(r0, 0x0u);
L_8018ED2: cyc -= 2; if (fz) goto L_8018EDC;
L_8018ED4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018ED6: cyc -= 2; r14 = 0x8018EDAu;
L_8018ED8: cyc -= 2; { u32 t = r14 + 198; r14 = 0x8018EDBu; pc = t & ~1u; goto out; }
L_8018EDA: cyc -= 2; goto L_8018F96;
L_8018EDC: cyc -= 2; r0 = rd8(r4 + 14);
L_8018EDE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8018EE0: cyc -= 2; w8(r4 + 14, r0);
L_8018EE2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8018EE4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8018EE6: cyc -= 2; CMP(r0, 0xFFu);
L_8018EE8: cyc -= 2; if (fz) goto L_8018F7A;
L_8018EEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018EEC: cyc -= 2; r14 = 0x806EEF0u;
L_8018EEE: cyc -= 2; { u32 t = r14 + 492; r14 = 0x8018EF1u; pc = t & ~1u; goto out; }
L_8018EF0: cyc -= 2; r0 = rd8(r4 + 21);
L_8018EF2: cyc -= 2; CMP(r0, 0x8u);
L_8018EF4: cyc -= 2; if (fz) goto L_8018F1E;
L_8018EF6: cyc -= 2; CMP(r0, 0x8u);
L_8018EF8: cyc -= 2; if (!fz && fn == fv) goto L_8018F00;
L_8018EFA: cyc -= 2; CMP(r0, 0x0u);
L_8018EFC: cyc -= 2; if (fz) goto L_8018F0A;
L_8018EFE: cyc -= 2; goto L_8018F22;
L_8018F00: cyc -= 2; CMP(r0, 0x10u);
L_8018F02: cyc -= 2; if (fz) goto L_8018F12;
L_8018F04: cyc -= 2; CMP(r0, 0x18u);
L_8018F06: cyc -= 2; if (fz) goto L_8018F18;
L_8018F08: cyc -= 2; goto L_8018F22;
L_8018F0A: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8018F0C: cyc -= 2; r5 = 0x4u; NZ(r5);
L_8018F0E: cyc -= 2; SUBS(r5, 0u, r5);
L_8018F10: cyc -= 2; goto L_8018F22;
L_8018F12: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8018F14: cyc -= 2; r5 = 0x4u; NZ(r5);
L_8018F16: cyc -= 2; goto L_8018F22;
L_8018F18: cyc -= 2; r6 = 0x4u; NZ(r6);
L_8018F1A: cyc -= 2; SUBS(r6, 0u, r6);
L_8018F1C: cyc -= 2; goto L_8018F20;
L_8018F1E: cyc -= 2; r6 = 0x4u; NZ(r6);
L_8018F20: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8018F22: cyc -= 2; r1 = ldr32(r4 + 84);
L_8018F24: cyc -= 2; CMP(r1, 0x0u);
L_8018F26: cyc -= 2; if (fz) goto L_8018F34;
L_8018F28: cyc -= 2; r0 = rd8(r4 + 21);
L_8018F2A: cyc -= 2; w8(r1 + 21, r0);
L_8018F2C: cyc -= 2; r1 = ldr32(r4 + 84);
L_8018F2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018F30: cyc -= 2; r14 = 0x806EF34u;
L_8018F32: cyc -= 2; { u32 t = r14 + 1328; r14 = 0x8018F35u; pc = t & ~1u; goto out; }
L_8018F34: cyc -= 2; r0 = rd8(r4 + 11);
L_8018F36: cyc -= 2; CMP(r0, 0x0u);
L_8018F38: cyc -= 2; if (!fz) goto L_8018F40;
L_8018F3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018F3C: cyc -= 2; r14 = 0x8003F40u;
L_8018F3E: cyc -= 2; { u32 t = r14 + 1652; r14 = 0x8018F41u; pc = t & ~1u; goto out; }
L_8018F40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018F42: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8018F44: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8018F46: cyc -= 2; r14 = 0x7FFFF4Au;
L_8018F48: cyc -= 2; { u32 t = r14 + 922; r14 = 0x8018F4Bu; pc = t & ~1u; goto out; }
L_8018F4A: cyc -= 2; r1 = 0x80B351Cu;
L_8018F4C: cyc -= 2; r14 = 0x8006F50u;
L_8018F4E: cyc -= 2; { u32 t = r14 + 3870; r14 = 0x8018F51u; pc = t & ~1u; goto out; }
L_8018F50: cyc -= 2; CMP(r0, 0x0u);
L_8018F52: cyc -= 2; if (!fz) goto L_8018F96;
L_8018F54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018F56: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8018F58: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8018F5A: cyc -= 2; r14 = 0x7FFFF5Eu;
L_8018F5C: cyc -= 2; { u32 t = r14 + 926; r14 = 0x8018F5Fu; pc = t & ~1u; goto out; }
L_8018F5E: cyc -= 2; CMP(r0, 0x74u);
L_8018F60: cyc -= 2; if (fz) goto L_8018F96;
L_8018F62: cyc -= 2; r1 = 0x8003EDCu;
L_8018F64: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8018F66: cyc -= 2; r2 = ldrsh(r4 + r0);
L_8018F68: cyc -= 2; ADDS(r2, r2, r6);
L_8018F6A: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8018F6C: cyc -= 2; r3 = ldrsh(r4 + r0);
L_8018F6E: cyc -= 2; ADDS(r3, r3, r5);
L_8018F70: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018F72: cyc -= 2; r14 = 0x8003F76u;
L_8018F74: cyc -= 2; { u32 t = r14 + 506; r14 = 0x8018F77u; pc = t & ~1u; goto out; }
L_8018F76: cyc -= 2; CMP(r0, 0x0u);
L_8018F78: cyc -= 2; if (fz) goto L_8018F96;
L_8018F7A: cyc -= 2; r0 = ldr32(r4 + 84);
L_8018F7C: cyc -= 2; CMP(r0, 0x0u);
L_8018F7E: cyc -= 2; if (!fz) goto L_8018F8A;
L_8018F80: cyc -= 2; r1 = rd8(r4 + 10);
L_8018F82: cyc -= 2; ADDS(r1, r1, 0xDu);
L_8018F84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018F86: cyc -= 2; r14 = 0x8003F8Au;
L_8018F88: cyc -= 2; { u32 t = r14 + 878; r14 = 0x8018F8Bu; pc = t & ~1u; goto out; }
L_8018F8A: cyc -= 2; r0 = rd8(r4 + 12);
L_8018F8C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8018F8E: cyc -= 2; w8(r4 + 12, r0);
L_8018F90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018F92: cyc -= 2; r14 = 0x8018F96u;
L_8018F94: cyc -= 2; { u32 t = r14 + 10; r14 = 0x8018F97u; pc = t & ~1u; goto out; }
L_8018F96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018F98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_173(void)
{
    REGS();
    switch (pc) {
    case 0x8018FA0u: goto L_8018FA0;
    case 0x8018FA2u: goto L_8018FA2;
    case 0x8018FA4u: goto L_8018FA4;
    case 0x8018FA6u: goto L_8018FA6;
    case 0x8018FA8u: goto L_8018FA8;
    case 0x8018FAAu: goto L_8018FAA;
    case 0x8018FACu: goto L_8018FAC;
    case 0x8018FAEu: goto L_8018FAE;
    case 0x8018FB0u: goto L_8018FB0;
    case 0x8018FB2u: goto L_8018FB2;
    case 0x8018FB4u: goto L_8018FB4;
    case 0x8018FB6u: goto L_8018FB6;
    case 0x8018FB8u: goto L_8018FB8;
    case 0x8018FBAu: goto L_8018FBA;
    case 0x8018FBCu: goto L_8018FBC;
    case 0x8018FBEu: goto L_8018FBE;
    case 0x8018FC0u: goto L_8018FC0;
    case 0x8018FC2u: goto L_8018FC2;
    case 0x8018FC4u: goto L_8018FC4;
    case 0x8018FC6u: goto L_8018FC6;
    case 0x8018FC8u: goto L_8018FC8;
    case 0x8018FCAu: goto L_8018FCA;
    case 0x8018FCCu: goto L_8018FCC;
    case 0x8018FCEu: goto L_8018FCE;
    case 0x8018FD0u: goto L_8018FD0;
    case 0x8018FD2u: goto L_8018FD2;
    default: goto bad;
    }
L_8018FA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8018FA2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8018FA4: cyc -= 2; r1 = ldr32(r4 + 84);
L_8018FA6: cyc -= 2; CMP(r1, 0x0u);
L_8018FA8: cyc -= 2; if (fz) goto L_8018FBE;
L_8018FAA: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8018FAC: cyc -= 2; w8(r1 + 13, r0);
L_8018FAE: cyc -= 2; r2 = ldr32(r4 + 84);
L_8018FB0: cyc -= 2; r1 = rd8(r2 + 24);
L_8018FB2: cyc -= 2; SUBS(r0, r0, 0x9u);
L_8018FB4: cyc -= 2; r0 &= r1; NZ(r0);
L_8018FB6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8018FB8: cyc -= 2; r0 |= r1; NZ(r0);
L_8018FBA: cyc -= 2; w8(r2 + 24, r0);
L_8018FBC: cyc -= 2; goto L_8018FCE;
L_8018FBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018FC0: cyc -= 2; r14 = 0x8003FC4u;
L_8018FC2: cyc -= 2; { u32 t = r14 + 840; r14 = 0x8018FC5u; pc = t & ~1u; goto out; }
L_8018FC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8018FC6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8018FC8: cyc -= 2; r0 = rd8(r0 + 0);
L_8018FCA: cyc -= 2; CMP(r0, 0x0u);
L_8018FCC: cyc -= 2; if (fz) goto L_8018FD2;
L_8018FCE: cyc -= 2; r14 = 0x805DFD2u;
L_8018FD0: cyc -= 2; { u32 t = r14 + 566; r14 = 0x8018FD3u; pc = t & ~1u; goto out; }
L_8018FD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018FD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_174(void)
{
    REGS();
    switch (pc) {
    case 0x8018FD4u: goto L_8018FD4;
    case 0x8018FD6u: goto L_8018FD6;
    case 0x8018FD8u: goto L_8018FD8;
    case 0x8018FDAu: goto L_8018FDA;
    case 0x8018FDCu: goto L_8018FDC;
    case 0x8018FDEu: goto L_8018FDE;
    case 0x8018FE0u: goto L_8018FE0;
    case 0x8018FE2u: goto L_8018FE2;
    case 0x8018FE4u: goto L_8018FE4;
    case 0x8018FE6u: goto L_8018FE6;
    case 0x8018FE8u: goto L_8018FE8;
    case 0x8018FEAu: goto L_8018FEA;
    case 0x8018FECu: goto L_8018FEC;
    case 0x8018FEEu: goto L_8018FEE;
    case 0x8018FF0u: goto L_8018FF0;
    case 0x8018FF2u: goto L_8018FF2;
    case 0x8018FF4u: goto L_8018FF4;
    case 0x8018FF6u: goto L_8018FF6;
    case 0x8018FF8u: goto L_8018FF8;
    default: goto bad;
    }
L_8018FD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8018FD6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8018FD8: cyc -= 2; r0 = 0x3001160u;
L_8018FDA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8018FDC: cyc -= 2; r0 = rd8(r0 + 0);
L_8018FDE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8018FE0: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8018FE2: cyc -= 2; w8(r1 + 0, r0);
L_8018FE4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8018FE6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8018FE8: cyc -= 2; CMP(r0, 0x2u);
L_8018FEA: cyc -= 2; if (!fz) goto L_8018FF0;
L_8018FEC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8018FEE: cyc -= 2; w8(r2 + 11, r0);
L_8018FF0: cyc -= 2; r0 = rd8(r2 + 10);
L_8018FF2: cyc -= 2; ADDS(r0, r0, 0xEAu);
L_8018FF4: cyc -= 2; r14 = 0x80A1FF8u;
L_8018FF6: cyc -= 2; { u32 t = r14 + 2696; r14 = 0x8018FF9u; pc = t & ~1u; goto out; }
L_8018FF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018FFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_175(void)
{
    REGS();
    switch (pc) {
    case 0x8019000u: goto L_8019000;
    case 0x8019002u: goto L_8019002;
    case 0x8019004u: goto L_8019004;
    case 0x8019006u: goto L_8019006;
    case 0x8019008u: goto L_8019008;
    case 0x801900Au: goto L_801900A;
    case 0x801900Cu: goto L_801900C;
    case 0x801900Eu: goto L_801900E;
    case 0x8019010u: goto L_8019010;
    default: goto bad;
    }
L_8019000: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8019002: cyc -= 2; r2 = 0x80B3558u;
L_8019004: cyc -= 2; r1 = rd8(r0 + 12);
L_8019006: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8019008: cyc -= 2; ADDS(r1, r1, r2);
L_801900A: cyc -= 2; r1 = ldr32(r1 + 0);
L_801900C: cyc -= 2; r14 = 0x8000010u;
L_801900E: cyc -= 2; { u32 t = r14 + 3884; r14 = 0x8019011u; pc = t & ~1u; goto out; }
L_8019010: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8019012u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_176(void)
{
    REGS();
    switch (pc) {
    case 0x8019018u: goto L_8019018;
    case 0x801901Au: goto L_801901A;
    case 0x801901Cu: goto L_801901C;
    case 0x801901Eu: goto L_801901E;
    case 0x8019020u: goto L_8019020;
    case 0x8019022u: goto L_8019022;
    case 0x8019024u: goto L_8019024;
    case 0x8019026u: goto L_8019026;
    case 0x8019028u: goto L_8019028;
    case 0x801902Au: goto L_801902A;
    case 0x801902Cu: goto L_801902C;
    case 0x801902Eu: goto L_801902E;
    case 0x8019030u: goto L_8019030;
    case 0x8019032u: goto L_8019032;
    case 0x8019034u: goto L_8019034;
    case 0x8019036u: goto L_8019036;
    case 0x8019038u: goto L_8019038;
    case 0x801903Au: goto L_801903A;
    case 0x801903Cu: goto L_801903C;
    case 0x801903Eu: goto L_801903E;
    case 0x8019040u: goto L_8019040;
    case 0x8019042u: goto L_8019042;
    case 0x8019044u: goto L_8019044;
    case 0x8019046u: goto L_8019046;
    case 0x8019048u: goto L_8019048;
    case 0x801904Au: goto L_801904A;
    case 0x801904Cu: goto L_801904C;
    case 0x801904Eu: goto L_801904E;
    case 0x8019050u: goto L_8019050;
    case 0x8019052u: goto L_8019052;
    case 0x8019054u: goto L_8019054;
    case 0x8019056u: goto L_8019056;
    case 0x8019058u: goto L_8019058;
    case 0x801905Au: goto L_801905A;
    case 0x801905Cu: goto L_801905C;
    case 0x801905Eu: goto L_801905E;
    case 0x8019060u: goto L_8019060;
    case 0x8019062u: goto L_8019062;
    case 0x8019064u: goto L_8019064;
    case 0x8019066u: goto L_8019066;
    case 0x8019068u: goto L_8019068;
    case 0x801906Au: goto L_801906A;
    case 0x801906Cu: goto L_801906C;
    case 0x801906Eu: goto L_801906E;
    case 0x8019070u: goto L_8019070;
    case 0x8019072u: goto L_8019072;
    case 0x8019074u: goto L_8019074;
    case 0x8019076u: goto L_8019076;
    case 0x8019078u: goto L_8019078;
    case 0x801907Au: goto L_801907A;
    case 0x801907Cu: goto L_801907C;
    case 0x801907Eu: goto L_801907E;
    case 0x8019080u: goto L_8019080;
    case 0x8019082u: goto L_8019082;
    case 0x8019084u: goto L_8019084;
    case 0x8019086u: goto L_8019086;
    case 0x8019088u: goto L_8019088;
    case 0x801908Au: goto L_801908A;
    case 0x801908Cu: goto L_801908C;
    case 0x801908Eu: goto L_801908E;
    default: goto bad;
    }
L_8019018: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801901A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801901C: cyc -= 2; r3 = 0x1u; NZ(r3);
L_801901E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8019020: cyc -= 2; w8(r4 + 12, r0);
L_8019022: cyc -= 2; r5 = rd8(r4 + 10);
L_8019024: cyc -= 2; CMP(r5, 0x0u);
L_8019026: cyc -= 2; if (!fz) goto L_801902A;
L_8019028: cyc -= 2; { pc = 0x8019130u; goto out; }
L_801902A: cyc -= 2; r1 = rd8(r4 + 24);
L_801902C: cyc -= 2; SUBS(r0, r0, 0x5u);
L_801902E: cyc -= 2; r0 &= r1; NZ(r0);
L_8019030: cyc -= 2; r0 |= r3; NZ(r0);
L_8019032: cyc -= 2; w8(r4 + 24, r0);
L_8019034: cyc -= 2; r0 = rd8(r4 + 16);
L_8019036: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8019038: cyc -= 2; r0 |= r1; NZ(r0);
L_801903A: cyc -= 2; w8(r4 + 16, r0);
L_801903C: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_801903E: cyc -= 2; w32(r4 + 116, r0);
L_8019040: cyc -= 2; r0 = rd8(r4 + 11);
L_8019042: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8019044: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8019046: cyc -= 2; w8(r1 + 0, r0);
L_8019048: cyc -= 2; r0 = 0xA6u; NZ(r0);
L_801904A: cyc -= 2; w16(r4 + 18, r0);
L_801904C: cyc -= 2; r0 = rd8(r1 + 0);
L_801904E: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8019050: cyc -= 2; CMP(r0, 0xEu);
L_8019052: cyc -= 2; if (!fz) goto L_801905A;
L_8019054: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8019056: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8019058: cyc -= 2; goto L_801905E;
L_801905A: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_801905C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801905E: cyc -= 2; w16(r4 + 36, r0);
L_8019060: cyc -= 2; r0 = rd8(r4 + 20);
L_8019062: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8019064: cyc -= 2; w8(r4 + 21, r0);
L_8019066: cyc -= 2; r2 = 0x3001160u;
L_8019068: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801906A: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_801906C: cyc -= 2; r0 = rd8(r0 + 0);
L_801906E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8019070: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8019072: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_8019074: cyc -= 2; w8(r1 + 0, r0);
L_8019076: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8019078: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_801907A: cyc -= 2; r0 = rd8(r0 + 0);
L_801907C: cyc -= 2; SUBS(r1, r1, 0x1u);
L_801907E: cyc -= 2; w8(r1 + 0, r0);
L_8019080: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019082: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8019084: cyc -= 2; r0 = rd8(r0 + 0);
L_8019086: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8019088: cyc -= 2; CMP(r0, 0x2u);
L_801908A: cyc -= 2; if (!fz) { pc = 0x8019094u; goto out; }
L_801908C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801908E: cyc -= 2; { pc = 0x8019096u; goto out; }
    pc = 0x8019090u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_177(void)
{
    REGS();
    switch (pc) {
    case 0x8019094u: goto L_8019094;
    case 0x8019096u: goto L_8019096;
    case 0x8019098u: goto L_8019098;
    case 0x801909Au: goto L_801909A;
    case 0x801909Cu: goto L_801909C;
    case 0x801909Eu: goto L_801909E;
    case 0x80190A0u: goto L_80190A0;
    case 0x80190A2u: goto L_80190A2;
    case 0x80190A4u: goto L_80190A4;
    case 0x80190A6u: goto L_80190A6;
    case 0x80190A8u: goto L_80190A8;
    case 0x80190AAu: goto L_80190AA;
    case 0x80190ACu: goto L_80190AC;
    case 0x80190AEu: goto L_80190AE;
    case 0x80190B0u: goto L_80190B0;
    case 0x80190B2u: goto L_80190B2;
    case 0x80190B4u: goto L_80190B4;
    case 0x80190B6u: goto L_80190B6;
    case 0x80190B8u: goto L_80190B8;
    case 0x80190BAu: goto L_80190BA;
    case 0x80190BCu: goto L_80190BC;
    case 0x80190BEu: goto L_80190BE;
    case 0x80190C0u: goto L_80190C0;
    case 0x80190C2u: goto L_80190C2;
    case 0x80190C4u: goto L_80190C4;
    case 0x80190C6u: goto L_80190C6;
    case 0x80190C8u: goto L_80190C8;
    case 0x80190CAu: goto L_80190CA;
    case 0x80190CCu: goto L_80190CC;
    case 0x80190CEu: goto L_80190CE;
    case 0x80190D0u: goto L_80190D0;
    case 0x80190D2u: goto L_80190D2;
    case 0x80190D4u: goto L_80190D4;
    case 0x80190D6u: goto L_80190D6;
    case 0x80190D8u: goto L_80190D8;
    case 0x80190DAu: goto L_80190DA;
    case 0x80190DCu: goto L_80190DC;
    case 0x80190DEu: goto L_80190DE;
    case 0x80190E0u: goto L_80190E0;
    case 0x80190E2u: goto L_80190E2;
    case 0x80190E4u: goto L_80190E4;
    case 0x80190E6u: goto L_80190E6;
    case 0x80190E8u: goto L_80190E8;
    case 0x80190EAu: goto L_80190EA;
    case 0x80190ECu: goto L_80190EC;
    case 0x80190EEu: goto L_80190EE;
    case 0x80190F0u: goto L_80190F0;
    case 0x80190F2u: goto L_80190F2;
    case 0x80190F4u: goto L_80190F4;
    case 0x80190F6u: goto L_80190F6;
    case 0x80190F8u: goto L_80190F8;
    case 0x80190FAu: goto L_80190FA;
    case 0x80190FCu: goto L_80190FC;
    case 0x80190FEu: goto L_80190FE;
    case 0x8019100u: goto L_8019100;
    case 0x8019102u: goto L_8019102;
    case 0x8019104u: goto L_8019104;
    case 0x8019106u: goto L_8019106;
    case 0x8019108u: goto L_8019108;
    case 0x801910Au: goto L_801910A;
    case 0x801910Cu: goto L_801910C;
    case 0x801910Eu: goto L_801910E;
    case 0x8019110u: goto L_8019110;
    case 0x8019112u: goto L_8019112;
    case 0x8019114u: goto L_8019114;
    case 0x8019116u: goto L_8019116;
    case 0x8019118u: goto L_8019118;
    case 0x801911Au: goto L_801911A;
    case 0x801911Cu: goto L_801911C;
    case 0x801911Eu: goto L_801911E;
    case 0x8019120u: goto L_8019120;
    case 0x8019122u: goto L_8019122;
    case 0x8019124u: goto L_8019124;
    case 0x8019126u: goto L_8019126;
    case 0x8019128u: goto L_8019128;
    case 0x801912Au: goto L_801912A;
    default: goto bad;
    }
L_8019094: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8019096: cyc -= 2; w8(r4 + 11, r0);
L_8019098: cyc -= 2; r1 = rd8(r5 + 27);
L_801909A: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_801909C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_801909E: cyc -= 2; r2 = rd8(r4 + 27);
L_80190A0: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80190A2: cyc -= 2; r0 &= r2; NZ(r0);
L_80190A4: cyc -= 2; r0 |= r1; NZ(r0);
L_80190A6: cyc -= 2; w8(r4 + 27, r0);
L_80190A8: cyc -= 2; r0 = rd8(r4 + 20);
L_80190AA: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80190AC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_80190AE: cyc -= 2; ADDS(r3, r3, r0);
L_80190B0: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80190B2: cyc -= 2; r0 = 0x80B3568u;
L_80190B4: cyc -= 2; ADDS(r3, r3, r0);
L_80190B6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80190B8: cyc -= 2; r0 = ldrsb(r3 + r0);
L_80190BA: cyc -= 2; r1 = ldr16(r5 + 46);
L_80190BC: cyc -= 2; ADDS(r0, r0, r1);
L_80190BE: cyc -= 2; w16(r4 + 46, r0);
L_80190C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80190C2: cyc -= 2; r0 = ldrsb(r3 + r0);
L_80190C4: cyc -= 2; r5 = ldr16(r5 + 50);
L_80190C6: cyc -= 2; ADDS(r0, r0, r5);
L_80190C8: cyc -= 2; w16(r4 + 50, r0);
L_80190CA: cyc -= 2; r1 = rd8(r3 + 2);
L_80190CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80190CE: cyc -= 2; r1 &= r0; NZ(r1);
L_80190D0: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80190D2: cyc -= 2; r2 = rd8(r4 + 24);
L_80190D4: cyc -= 2; r0 = 0x41u; NZ(r0);
L_80190D6: cyc -= 2; SUBS(r0, 0u, r0);
L_80190D8: cyc -= 2; r0 &= r2; NZ(r0);
L_80190DA: cyc -= 2; r0 |= r1; NZ(r0);
L_80190DC: cyc -= 2; w8(r4 + 24, r0);
L_80190DE: cyc -= 2; r1 = rd8(r3 + 3);
L_80190E0: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_80190E2: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_80190E4: cyc -= 2; r0 &= r2; NZ(r0);
L_80190E6: cyc -= 2; r0 |= r1; NZ(r0);
L_80190E8: cyc -= 2; w8(r4 + 24, r0);
L_80190EA: cyc -= 2; r0 = rd8(r3 + 6);
L_80190EC: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80190EE: cyc -= 2; ADDS(r5, r5, 0x58u);
L_80190F0: cyc -= 2; w8(r5 + 0, r0);
L_80190F2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80190F4: cyc -= 2; r0 = ldrsb(r3 + r0);
L_80190F6: cyc -= 2; w32(r4 + 108, r0);
L_80190F8: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80190FA: cyc -= 2; r0 = ldrsb(r3 + r0);
L_80190FC: cyc -= 2; w32(r4 + 112, r0);
L_80190FE: cyc -= 2; r0 = ldr32(r3 + 8);
L_8019100: cyc -= 2; w32(r4 + 72, r0);
L_8019102: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019104: cyc -= 2; r14 = 0x8017108u;
L_8019106: cyc -= 2; { u32 t = r14 + 1436; r14 = 0x8019109u; pc = t & ~1u; goto out; }
L_8019108: cyc -= 2; r0 = rd8(r6 + 0);
L_801910A: cyc -= 2; CMP(r0, 0xEu);
L_801910C: cyc -= 2; if (!fz) goto L_801911C;
L_801910E: cyc -= 2; r0 = rd8(r5 + 0);
L_8019110: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8019112: cyc -= 2; w8(r5 + 0, r0);
L_8019114: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8019116: cyc -= 2; ADDS(r1, r1, 0x60u);
L_8019118: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801911A: cyc -= 2; w16(r1 + 0, r0);
L_801911C: cyc -= 2; r1 = rd8(r5 + 0);
L_801911E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019120: cyc -= 2; r14 = 0x8004124u;
L_8019122: cyc -= 2; { u32 t = r14 + 468; r14 = 0x8019125u; pc = t & ~1u; goto out; }
L_8019124: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_8019126: cyc -= 2; r14 = 0x80A212Au;
L_8019128: cyc -= 2; { u32 t = r14 + 2390; r14 = 0x801912Bu; pc = t & ~1u; goto out; }
L_801912A: cyc -= 2; { pc = 0x80191ACu; goto out; }
    pc = 0x801912Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_178(void)
{
    REGS();
    switch (pc) {
    case 0x8019130u: goto L_8019130;
    case 0x8019132u: goto L_8019132;
    case 0x8019134u: goto L_8019134;
    case 0x8019136u: goto L_8019136;
    case 0x8019138u: goto L_8019138;
    case 0x801913Au: goto L_801913A;
    case 0x801913Cu: goto L_801913C;
    case 0x801913Eu: goto L_801913E;
    case 0x8019140u: goto L_8019140;
    case 0x8019142u: goto L_8019142;
    case 0x8019144u: goto L_8019144;
    case 0x8019146u: goto L_8019146;
    case 0x8019148u: goto L_8019148;
    case 0x801914Au: goto L_801914A;
    case 0x801914Cu: goto L_801914C;
    case 0x801914Eu: goto L_801914E;
    case 0x8019150u: goto L_8019150;
    case 0x8019152u: goto L_8019152;
    case 0x8019154u: goto L_8019154;
    case 0x8019156u: goto L_8019156;
    case 0x8019158u: goto L_8019158;
    case 0x801915Au: goto L_801915A;
    case 0x801915Cu: goto L_801915C;
    case 0x801915Eu: goto L_801915E;
    case 0x8019160u: goto L_8019160;
    case 0x8019162u: goto L_8019162;
    case 0x8019164u: goto L_8019164;
    case 0x8019166u: goto L_8019166;
    case 0x8019168u: goto L_8019168;
    case 0x801916Au: goto L_801916A;
    case 0x801916Cu: goto L_801916C;
    case 0x801916Eu: goto L_801916E;
    case 0x8019170u: goto L_8019170;
    case 0x8019172u: goto L_8019172;
    case 0x8019174u: goto L_8019174;
    case 0x8019176u: goto L_8019176;
    case 0x8019178u: goto L_8019178;
    case 0x801917Au: goto L_801917A;
    case 0x801917Cu: goto L_801917C;
    case 0x801917Eu: goto L_801917E;
    case 0x8019180u: goto L_8019180;
    case 0x8019182u: goto L_8019182;
    case 0x8019184u: goto L_8019184;
    case 0x8019186u: goto L_8019186;
    case 0x8019188u: goto L_8019188;
    case 0x801918Au: goto L_801918A;
    case 0x801918Cu: goto L_801918C;
    case 0x801918Eu: goto L_801918E;
    case 0x8019190u: goto L_8019190;
    case 0x8019192u: goto L_8019192;
    case 0x8019194u: goto L_8019194;
    case 0x8019196u: goto L_8019196;
    case 0x8019198u: goto L_8019198;
    case 0x801919Au: goto L_801919A;
    default: goto bad;
    }
L_8019130: cyc -= 2; r1 = rd8(r4 + 17);
L_8019132: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8019134: cyc -= 2; SUBS(r0, 0u, r0);
L_8019136: cyc -= 2; r0 &= r1; NZ(r0);
L_8019138: cyc -= 2; r1 = 0x6u; NZ(r1);
L_801913A: cyc -= 2; r0 |= r1; NZ(r0);
L_801913C: cyc -= 2; w8(r4 + 17, r0);
L_801913E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8019140: cyc -= 2; w8(r4 + 30, r0);
L_8019142: cyc -= 2; r2 = 0x80B3568u;
L_8019144: cyc -= 2; r1 = rd8(r4 + 20);
L_8019146: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8019148: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801914A: cyc -= 2; ADDS(r0, r0, r1);
L_801914C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801914E: cyc -= 2; ADDS(r0, r0, r2);
L_8019150: cyc -= 2; r1 = rd8(r0 + 2);
L_8019152: cyc -= 2; r1 &= r3; NZ(r1);
L_8019154: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8019156: cyc -= 2; r2 = rd8(r4 + 24);
L_8019158: cyc -= 2; r0 = 0x41u; NZ(r0);
L_801915A: cyc -= 2; SUBS(r0, 0u, r0);
L_801915C: cyc -= 2; r0 &= r2; NZ(r0);
L_801915E: cyc -= 2; r0 |= r1; NZ(r0);
L_8019160: cyc -= 2; w8(r4 + 24, r0);
L_8019162: cyc -= 2; r0 = 0x3003F80u;
L_8019164: cyc -= 2; w32(r0 + 44, r4);
L_8019166: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019168: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801916A: cyc -= 2; r2 = 0x3u; NZ(r2);
L_801916C: cyc -= 2; r14 = 0x80AD170u;
L_801916E: cyc -= 2; { u32 t = r14 + 1556; r14 = 0x8019171u; pc = t & ~1u; goto out; }
L_8019170: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019172: cyc -= 2; r14 = 0x8079176u;
L_8019174: cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8019177u; pc = t & ~1u; goto out; }
L_8019176: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019178: cyc -= 2; ADDS(r0, r0, 0x68u);
L_801917A: cyc -= 2; r0 = rd8(r0 + 0);
L_801917C: cyc -= 2; CMP(r0, 0xAu);
L_801917E: cyc -= 2; if (!fz) { pc = 0x80191A4u; goto out; }
L_8019180: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8019182: cyc -= 2; w32(r4 + 120, r0);
L_8019184: cyc -= 2; r1 = rd8(r4 + 10);
L_8019186: cyc -= 2; r0 = 0x43u; NZ(r0);
L_8019188: cyc -= 2; r2 = 0x1u; NZ(r2);
L_801918A: cyc -= 2; r14 = 0x80A118Eu;
L_801918C: cyc -= 2; { u32 t = r14 + 4078; r14 = 0x801918Fu; pc = t & ~1u; goto out; }
L_801918E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8019190: cyc -= 2; CMP(r1, 0x0u);
L_8019192: cyc -= 2; if (fz) { pc = 0x80191A6u; goto out; }
L_8019194: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019196: cyc -= 2; r14 = 0x806F19Au;
L_8019198: cyc -= 2; { u32 t = r14 + 714; r14 = 0x801919Bu; pc = t & ~1u; goto out; }
L_801919A: cyc -= 2; { pc = 0x80191A6u; goto out; }
    pc = 0x801919Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_179(void)
{
    REGS();
    switch (pc) {
    case 0x80191A4u: goto L_80191A4;
    case 0x80191A6u: goto L_80191A6;
    case 0x80191A8u: goto L_80191A8;
    case 0x80191AAu: goto L_80191AA;
    case 0x80191ACu: goto L_80191AC;
    default: goto bad;
    }
L_80191A4: cyc -= 2; w32(r4 + 120, r5);
L_80191A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80191A8: cyc -= 2; r14 = 0x80191ACu;
L_80191AA: cyc -= 2; { u32 t = r14 + 4; r14 = 0x80191ADu; pc = t & ~1u; goto out; }
L_80191AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80191AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_180(void)
{
    REGS();
    switch (pc) {
    case 0x80191B0u: goto L_80191B0;
    case 0x80191B2u: goto L_80191B2;
    case 0x80191B4u: goto L_80191B4;
    case 0x80191B6u: goto L_80191B6;
    case 0x80191B8u: goto L_80191B8;
    case 0x80191BAu: goto L_80191BA;
    case 0x80191BCu: goto L_80191BC;
    case 0x80191BEu: goto L_80191BE;
    case 0x80191C0u: goto L_80191C0;
    case 0x80191C2u: goto L_80191C2;
    case 0x80191C4u: goto L_80191C4;
    case 0x80191C6u: goto L_80191C6;
    case 0x80191C8u: goto L_80191C8;
    case 0x80191CAu: goto L_80191CA;
    case 0x80191CCu: goto L_80191CC;
    case 0x80191CEu: goto L_80191CE;
    case 0x80191D0u: goto L_80191D0;
    case 0x80191D2u: goto L_80191D2;
    case 0x80191D4u: goto L_80191D4;
    case 0x80191D6u: goto L_80191D6;
    case 0x80191D8u: goto L_80191D8;
    case 0x80191DAu: goto L_80191DA;
    case 0x80191DCu: goto L_80191DC;
    case 0x80191DEu: goto L_80191DE;
    case 0x80191E0u: goto L_80191E0;
    case 0x80191E2u: goto L_80191E2;
    case 0x80191E4u: goto L_80191E4;
    case 0x80191E6u: goto L_80191E6;
    case 0x80191E8u: goto L_80191E8;
    case 0x80191EAu: goto L_80191EA;
    case 0x80191ECu: goto L_80191EC;
    case 0x80191EEu: goto L_80191EE;
    case 0x80191F0u: goto L_80191F0;
    case 0x80191F2u: goto L_80191F2;
    case 0x80191F4u: goto L_80191F4;
    case 0x80191F6u: goto L_80191F6;
    case 0x80191F8u: goto L_80191F8;
    case 0x80191FAu: goto L_80191FA;
    case 0x80191FCu: goto L_80191FC;
    case 0x80191FEu: goto L_80191FE;
    case 0x8019200u: goto L_8019200;
    case 0x8019202u: goto L_8019202;
    case 0x8019204u: goto L_8019204;
    case 0x8019206u: goto L_8019206;
    case 0x8019208u: goto L_8019208;
    case 0x801920Au: goto L_801920A;
    case 0x801920Cu: goto L_801920C;
    case 0x801920Eu: goto L_801920E;
    case 0x8019210u: goto L_8019210;
    case 0x8019212u: goto L_8019212;
    case 0x8019214u: goto L_8019214;
    case 0x8019216u: goto L_8019216;
    case 0x8019218u: goto L_8019218;
    case 0x801921Au: goto L_801921A;
    case 0x801921Cu: goto L_801921C;
    case 0x801921Eu: goto L_801921E;
    case 0x8019220u: goto L_8019220;
    case 0x8019222u: goto L_8019222;
    case 0x8019224u: goto L_8019224;
    case 0x8019226u: goto L_8019226;
    case 0x8019228u: goto L_8019228;
    case 0x801922Au: goto L_801922A;
    case 0x801922Cu: goto L_801922C;
    case 0x801922Eu: goto L_801922E;
    case 0x8019230u: goto L_8019230;
    case 0x8019232u: goto L_8019232;
    case 0x8019234u: goto L_8019234;
    case 0x8019236u: goto L_8019236;
    case 0x8019238u: goto L_8019238;
    case 0x801923Au: goto L_801923A;
    case 0x801923Cu: goto L_801923C;
    case 0x801923Eu: goto L_801923E;
    case 0x8019240u: goto L_8019240;
    case 0x8019242u: goto L_8019242;
    case 0x8019244u: goto L_8019244;
    case 0x8019246u: goto L_8019246;
    case 0x8019248u: goto L_8019248;
    case 0x801924Au: goto L_801924A;
    case 0x801924Cu: goto L_801924C;
    case 0x801924Eu: goto L_801924E;
    case 0x8019250u: goto L_8019250;
    case 0x8019252u: goto L_8019252;
    case 0x8019254u: goto L_8019254;
    case 0x8019256u: goto L_8019256;
    case 0x8019258u: goto L_8019258;
    case 0x801925Au: goto L_801925A;
    case 0x801925Cu: goto L_801925C;
    case 0x801925Eu: goto L_801925E;
    case 0x8019260u: goto L_8019260;
    case 0x8019262u: goto L_8019262;
    case 0x8019264u: goto L_8019264;
    case 0x8019266u: goto L_8019266;
    case 0x8019268u: goto L_8019268;
    case 0x801926Au: goto L_801926A;
    case 0x801926Cu: goto L_801926C;
    case 0x801926Eu: goto L_801926E;
    case 0x8019270u: goto L_8019270;
    case 0x8019272u: goto L_8019272;
    case 0x8019274u: goto L_8019274;
    case 0x8019276u: goto L_8019276;
    case 0x8019278u: goto L_8019278;
    case 0x801927Au: goto L_801927A;
    case 0x801927Cu: goto L_801927C;
    case 0x801927Eu: goto L_801927E;
    case 0x8019280u: goto L_8019280;
    case 0x8019282u: goto L_8019282;
    case 0x8019284u: goto L_8019284;
    case 0x8019286u: goto L_8019286;
    case 0x8019288u: goto L_8019288;
    case 0x801928Au: goto L_801928A;
    case 0x801928Cu: goto L_801928C;
    case 0x801928Eu: goto L_801928E;
    case 0x8019290u: goto L_8019290;
    case 0x8019292u: goto L_8019292;
    case 0x8019294u: goto L_8019294;
    case 0x8019296u: goto L_8019296;
    case 0x8019298u: goto L_8019298;
    case 0x801929Au: goto L_801929A;
    case 0x801929Cu: goto L_801929C;
    case 0x801929Eu: goto L_801929E;
    case 0x80192A0u: goto L_80192A0;
    case 0x80192A2u: goto L_80192A2;
    case 0x80192A4u: goto L_80192A4;
    case 0x80192A6u: goto L_80192A6;
    case 0x80192A8u: goto L_80192A8;
    case 0x80192AAu: goto L_80192AA;
    case 0x80192ACu: goto L_80192AC;
    case 0x80192AEu: goto L_80192AE;
    case 0x80192B0u: goto L_80192B0;
    case 0x80192B2u: goto L_80192B2;
    case 0x80192B4u: goto L_80192B4;
    case 0x80192B6u: goto L_80192B6;
    case 0x80192B8u: goto L_80192B8;
    case 0x80192BAu: goto L_80192BA;
    default: goto bad;
    }
L_80191B0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80191B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80191B4: cyc -= 2; r2 = rd8(r4 + 10);
L_80191B6: cyc -= 2; CMP(r2, 0x0u);
L_80191B8: cyc -= 2; if (!fz) goto L_80191BC;
L_80191BA: cyc -= 2; { pc = 0x801937Eu; goto out; }
L_80191BC: cyc -= 2; r0 = ldr32(r4 + 116);
L_80191BE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80191C0: cyc -= 2; w32(r4 + 116, r0);
L_80191C2: cyc -= 2; CMP(r0, 0x0u);
L_80191C4: cyc -= 2; if (!fz) goto L_80191D0;
L_80191C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80191C8: cyc -= 2; r14 = 0x80191CCu;
L_80191CA: cyc -= 2; { u32 t = r14 + 720; r14 = 0x80191CDu; pc = t & ~1u; goto out; }
L_80191CC: cyc -= 2; r14 = 0x805E1D0u;
L_80191CE: cyc -= 2; { u32 t = r14 + 56; r14 = 0x80191D1u; pc = t & ~1u; goto out; }
L_80191D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80191D2: cyc -= 2; r14 = 0x80041D6u;
L_80191D4: cyc -= 2; { u32 t = r14 + 310; r14 = 0x80191D7u; pc = t & ~1u; goto out; }
L_80191D6: cyc -= 2; r0 = ldr32(r4 + 116);
L_80191D8: cyc -= 2; CMP(r0, 0x17u);
L_80191DA: cyc -= 2; if (fc && !fz) goto L_80191EE;
L_80191DC: cyc -= 2; r2 = rd8(r4 + 24);
L_80191DE: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_80191E0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_80191E2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80191E4: cyc -= 2; r1 ^= r0; NZ(r1);
L_80191E6: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80191E8: cyc -= 2; r0 &= r2; NZ(r0);
L_80191EA: cyc -= 2; r0 |= r1; NZ(r0);
L_80191EC: cyc -= 2; w8(r4 + 24, r0);
L_80191EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80191F0: cyc -= 2; r14 = 0x806E1F4u;
L_80191F2: cyc -= 2; { u32 t = r14 + 3816; r14 = 0x80191F5u; pc = t & ~1u; goto out; }
L_80191F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80191F6: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80191F8: cyc -= 2; r1 = rd8(r0 + 0);
L_80191FA: cyc -= 2; r5 = 0x4u; NZ(r5);
L_80191FC: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80191FE: cyc -= 2; CMP(r1, 0xEu);
L_8019200: cyc -= 2; if (!fz) goto L_8019204;
L_8019202: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8019204: cyc -= 2; r2 = ldr32(r4 + 108);
L_8019206: cyc -= 2; r3 = ldr32(r4 + 112);
L_8019208: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801920A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801920C: cyc -= 2; r14 = 0x8008210u;
L_801920E: cyc -= 2; { u32 t = r14 + 1546; r14 = 0x8019211u; pc = t & ~1u; goto out; }
L_8019210: cyc -= 2; CMP(r0, 0x0u);
L_8019212: cyc -= 2; if (fz) goto L_8019222;
L_8019214: cyc -= 2; r0 = rd8(r6 + 0);
L_8019216: cyc -= 2; CMP(r0, 0xEu);
L_8019218: cyc -= 2; if (fz) goto L_801921E;
L_801921A: cyc -= 2; r14 = 0x805D21Eu;
L_801921C: cyc -= 2; { u32 t = r14 + 4074; r14 = 0x801921Fu; pc = t & ~1u; goto out; }
L_801921E: cyc -= 2; r7 = 0x1u; NZ(r7);
L_8019220: cyc -= 2; goto L_8019224;
L_8019222: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8019224: cyc -= 2; r0 = rd8(r6 + 0);
L_8019226: cyc -= 2; CMP(r0, 0xEu);
L_8019228: cyc -= 2; if (!fz) goto L_8019242;
L_801922A: cyc -= 2; r0 = rd8(r4 + 14);
L_801922C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801922E: cyc -= 2; w8(r4 + 14, r0);
L_8019230: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8019232: cyc -= 2; r0 &= r1; NZ(r0);
L_8019234: cyc -= 2; CMP(r0, 0x0u);
L_8019236: cyc -= 2; if (!fz) goto L_8019242;
L_8019238: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801923A: cyc -= 2; r1 = 0x14u; NZ(r1);
L_801923C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801923E: cyc -= 2; r14 = 0x80A1242u;
L_8019240: cyc -= 2; { u32 t = r14 + 3974; r14 = 0x8019243u; pc = t & ~1u; goto out; }
L_8019242: cyc -= 2; r0 = rd8(r4 + 11);
L_8019244: cyc -= 2; CMP(r0, 0x0u);
L_8019246: cyc -= 2; if (!fz) goto L_801924E;
L_8019248: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801924A: cyc -= 2; r14 = 0x800424Eu;
L_801924C: cyc -= 2; { u32 t = r14 + 870; r14 = 0x801924Fu; pc = t & ~1u; goto out; }
L_801924E: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8019250: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8019252: cyc -= 2; r2 = 0x3000BF0u;
L_8019254: cyc -= 2; r1 = ldr16(r2 + 6);
L_8019256: cyc -= 2; SUBS(r0, r0, r1);
L_8019258: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_801925A: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_801925C: cyc -= 2; r0 &= r3; NZ(r0);
L_801925E: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8019260: cyc -= 2; r1 = ldrsh(r4 + r5);
L_8019262: cyc -= 2; r2 = ldr16(r2 + 8);
L_8019264: cyc -= 2; SUBS(r1, r1, r2);
L_8019266: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8019268: cyc -= 2; r1 &= r3; NZ(r1);
L_801926A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_801926C: cyc -= 2; r0 |= r1; NZ(r0);
L_801926E: cyc -= 2; r1 = 0x3001160u;
L_8019270: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8019272: cyc -= 2; r1 = rd8(r1 + 0);
L_8019274: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8019276: cyc -= 2; r14 = 0x800027Au;
L_8019278: cyc -= 2; { u32 t = r14 + 190; r14 = 0x801927Bu; pc = t & ~1u; goto out; }
L_801927A: cyc -= 2; CMP(r0, 0x0u);
L_801927C: cyc -= 2; if (!fz) { pc = 0x8019304u; goto out; }
L_801927E: cyc -= 2; CMP(r7, 0x0u);
L_8019280: cyc -= 2; if (!fz) { pc = 0x8019304u; goto out; }
L_8019282: cyc -= 2; r1 = 0x8003EDCu;
L_8019284: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8019286: cyc -= 2; r2 = ldrsh(r4 + r0);
L_8019288: cyc -= 2; r5 = 0x32u; NZ(r5);
L_801928A: cyc -= 2; r3 = ldrsh(r4 + r5);
L_801928C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801928E: cyc -= 2; r14 = 0x8003292u;
L_8019290: cyc -= 2; { u32 t = r14 + 3806; r14 = 0x8019293u; pc = t & ~1u; goto out; }
L_8019292: cyc -= 2; CMP(r0, 0x0u);
L_8019294: cyc -= 2; if (fz) { pc = 0x8019304u; goto out; }
L_8019296: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8019298: cyc -= 2; w8(r4 + 14, r0);
L_801929A: cyc -= 2; r0 = rd8(r4 + 12);
L_801929C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801929E: cyc -= 2; w8(r4 + 12, r0);
L_80192A0: cyc -= 2; r0 = rd8(r6 + 0);
L_80192A2: cyc -= 2; CMP(r0, 0xEu);
L_80192A4: cyc -= 2; if (!fz) { pc = 0x80192C8u; goto out; }
L_80192A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80192A8: cyc -= 2; r14 = 0x80192ACu;
L_80192AA: cyc -= 2; { u32 t = r14 + 496; r14 = 0x80192ADu; pc = t & ~1u; goto out; }
L_80192AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80192AE: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80192B0: cyc -= 2; r1 = rd8(r0 + 0);
L_80192B2: cyc -= 2; ADDS(r1, r1, 0xFu);
L_80192B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80192B6: cyc -= 2; r14 = 0x80042BAu;
L_80192B8: cyc -= 2; { u32 t = r14 + 62; r14 = 0x80192BBu; pc = t & ~1u; goto out; }
L_80192BA: cyc -= 2; { pc = 0x80192D6u; goto out; }
    pc = 0x80192BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_181(void)
{
    REGS();
    switch (pc) {
    case 0x80192C8u: goto L_80192C8;
    case 0x80192CAu: goto L_80192CA;
    case 0x80192CCu: goto L_80192CC;
    case 0x80192CEu: goto L_80192CE;
    case 0x80192D0u: goto L_80192D0;
    case 0x80192D2u: goto L_80192D2;
    case 0x80192D4u: goto L_80192D4;
    case 0x80192D6u: goto L_80192D6;
    case 0x80192D8u: goto L_80192D8;
    case 0x80192DAu: goto L_80192DA;
    case 0x80192DCu: goto L_80192DC;
    case 0x80192DEu: goto L_80192DE;
    case 0x80192E0u: goto L_80192E0;
    case 0x80192E2u: goto L_80192E2;
    case 0x80192E4u: goto L_80192E4;
    case 0x80192E6u: goto L_80192E6;
    case 0x80192E8u: goto L_80192E8;
    case 0x80192EAu: goto L_80192EA;
    case 0x80192ECu: goto L_80192EC;
    case 0x80192EEu: goto L_80192EE;
    case 0x80192F0u: goto L_80192F0;
    case 0x80192F2u: goto L_80192F2;
    case 0x80192F4u: goto L_80192F4;
    case 0x80192F6u: goto L_80192F6;
    case 0x80192F8u: goto L_80192F8;
    case 0x80192FAu: goto L_80192FA;
    case 0x80192FCu: goto L_80192FC;
    case 0x80192FEu: goto L_80192FE;
    case 0x8019300u: goto L_8019300;
    case 0x8019302u: goto L_8019302;
    case 0x8019304u: goto L_8019304;
    case 0x8019306u: goto L_8019306;
    case 0x8019308u: goto L_8019308;
    case 0x801930Au: goto L_801930A;
    case 0x801930Cu: goto L_801930C;
    case 0x801930Eu: goto L_801930E;
    case 0x8019310u: goto L_8019310;
    case 0x8019312u: goto L_8019312;
    case 0x8019314u: goto L_8019314;
    case 0x8019316u: goto L_8019316;
    case 0x8019318u: goto L_8019318;
    case 0x801931Au: goto L_801931A;
    case 0x801931Cu: goto L_801931C;
    case 0x801931Eu: goto L_801931E;
    case 0x8019320u: goto L_8019320;
    case 0x8019322u: goto L_8019322;
    case 0x8019324u: goto L_8019324;
    case 0x8019326u: goto L_8019326;
    case 0x8019328u: goto L_8019328;
    case 0x801932Au: goto L_801932A;
    case 0x801932Cu: goto L_801932C;
    case 0x801932Eu: goto L_801932E;
    case 0x8019330u: goto L_8019330;
    case 0x8019332u: goto L_8019332;
    case 0x8019334u: goto L_8019334;
    case 0x8019336u: goto L_8019336;
    case 0x8019338u: goto L_8019338;
    case 0x801933Au: goto L_801933A;
    case 0x801933Cu: goto L_801933C;
    case 0x801933Eu: goto L_801933E;
    case 0x8019340u: goto L_8019340;
    case 0x8019342u: goto L_8019342;
    case 0x8019344u: goto L_8019344;
    case 0x8019346u: goto L_8019346;
    case 0x8019348u: goto L_8019348;
    case 0x801934Au: goto L_801934A;
    case 0x801934Cu: goto L_801934C;
    case 0x801934Eu: goto L_801934E;
    case 0x8019350u: goto L_8019350;
    case 0x8019352u: goto L_8019352;
    case 0x8019354u: goto L_8019354;
    case 0x8019356u: goto L_8019356;
    case 0x8019358u: goto L_8019358;
    case 0x801935Au: goto L_801935A;
    case 0x801935Cu: goto L_801935C;
    case 0x801935Eu: goto L_801935E;
    case 0x8019360u: goto L_8019360;
    case 0x8019362u: goto L_8019362;
    case 0x8019364u: goto L_8019364;
    case 0x8019366u: goto L_8019366;
    case 0x8019368u: goto L_8019368;
    case 0x801936Au: goto L_801936A;
    case 0x801936Cu: goto L_801936C;
    case 0x801936Eu: goto L_801936E;
    case 0x8019370u: goto L_8019370;
    case 0x8019372u: goto L_8019372;
    case 0x8019374u: goto L_8019374;
    case 0x8019376u: goto L_8019376;
    case 0x8019378u: goto L_8019378;
    case 0x801937Au: goto L_801937A;
    case 0x801937Cu: goto L_801937C;
    case 0x801937Eu: goto L_801937E;
    case 0x8019380u: goto L_8019380;
    case 0x8019382u: goto L_8019382;
    case 0x8019384u: goto L_8019384;
    case 0x8019386u: goto L_8019386;
    case 0x8019388u: goto L_8019388;
    case 0x801938Au: goto L_801938A;
    case 0x801938Cu: goto L_801938C;
    case 0x801938Eu: goto L_801938E;
    case 0x8019390u: goto L_8019390;
    case 0x8019392u: goto L_8019392;
    case 0x8019394u: goto L_8019394;
    case 0x8019396u: goto L_8019396;
    case 0x8019398u: goto L_8019398;
    case 0x801939Au: goto L_801939A;
    case 0x801939Cu: goto L_801939C;
    case 0x801939Eu: goto L_801939E;
    case 0x80193A0u: goto L_80193A0;
    case 0x80193A2u: goto L_80193A2;
    case 0x80193A4u: goto L_80193A4;
    case 0x80193A6u: goto L_80193A6;
    case 0x80193A8u: goto L_80193A8;
    case 0x80193AAu: goto L_80193AA;
    case 0x80193ACu: goto L_80193AC;
    case 0x80193AEu: goto L_80193AE;
    case 0x80193B0u: goto L_80193B0;
    case 0x80193B2u: goto L_80193B2;
    case 0x80193B4u: goto L_80193B4;
    case 0x80193B6u: goto L_80193B6;
    case 0x80193B8u: goto L_80193B8;
    case 0x80193BAu: goto L_80193BA;
    case 0x80193BCu: goto L_80193BC;
    default: goto bad;
    }
L_80192C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80192CA: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80192CC: cyc -= 2; r1 = rd8(r0 + 0);
L_80192CE: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80192D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80192D2: cyc -= 2; r14 = 0x80042D6u;
L_80192D4: cyc -= 2; { u32 t = r14 + 34; r14 = 0x80192D7u; pc = t & ~1u; goto out; }
L_80192D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80192D8: cyc -= 2; r14 = 0x80172DCu;
L_80192DA: cyc -= 2; { u32 t = r14 + 1184; r14 = 0x80192DDu; pc = t & ~1u; goto out; }
L_80192DC: cyc -= 2; r0 = rd8(r4 + 16);
L_80192DE: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80192E0: cyc -= 2; r1 &= r0; NZ(r1);
L_80192E2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80192E4: cyc -= 2; w8(r4 + 16, r1);
L_80192E6: cyc -= 2; w16(r4 + 36, r0);
L_80192E8: cyc -= 2; r0 = ldr32(r4 + 44);
L_80192EA: cyc -= 2; CMP(r0, 0x0u);
L_80192EC: cyc -= 2; if (fn == fv) goto L_80192F0;
L_80192EE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80192F0: cyc -= 2; w32(r4 + 44, r0);
L_80192F2: cyc -= 2; r0 = ldr32(r4 + 48);
L_80192F4: cyc -= 2; CMP(r0, 0x0u);
L_80192F6: cyc -= 2; if (fn == fv) goto L_80192FA;
L_80192F8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80192FA: cyc -= 2; w32(r4 + 48, r0);
L_80192FC: cyc -= 2; r0 = 0xC5u; NZ(r0);
L_80192FE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8019300: cyc -= 2; r14 = 0x80A2304u;
L_8019302: cyc -= 2; { u32 t = r14 + 1916; r14 = 0x8019305u; pc = t & ~1u; goto out; }
L_8019304: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8019306: cyc -= 2; ADDS(r5, r5, 0x41u);
L_8019308: cyc -= 2; r0 = rd8(r5 + 0);
L_801930A: cyc -= 2; CMP(r0, 0x0u);
L_801930C: cyc -= 2; if (!fz) goto L_8019310;
L_801930E: cyc -= 2; { pc = 0x8019436u; goto out; }
L_8019310: cyc -= 2; CMP(r7, 0x0u);
L_8019312: cyc -= 2; if (fz) goto L_8019316;
L_8019314: cyc -= 2; { pc = 0x8019436u; goto out; }
L_8019316: cyc -= 2; r0 = rd8(r6 + 0);
L_8019318: cyc -= 2; CMP(r0, 0xEu);
L_801931A: cyc -= 2; if (!fz) goto L_8019322;
L_801931C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801931E: cyc -= 2; r14 = 0x8019322u;
L_8019320: cyc -= 2; { u32 t = r14 + 378; r14 = 0x8019323u; pc = t & ~1u; goto out; }
L_8019322: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019324: cyc -= 2; r14 = 0x8017328u;
L_8019326: cyc -= 2; { u32 t = r14 + 1108; r14 = 0x8019329u; pc = t & ~1u; goto out; }
L_8019328: cyc -= 2; r1 = rd8(r5 + 0);
L_801932A: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_801932C: cyc -= 2; r0 &= r1; NZ(r0);
L_801932E: cyc -= 2; CMP(r0, 0x42u);
L_8019330: cyc -= 2; if (!fz) goto L_801936A;
L_8019332: cyc -= 2; r1 = rd8(r4 + 24);
L_8019334: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8019336: cyc -= 2; SUBS(r0, 0u, r0);
L_8019338: cyc -= 2; r0 &= r1; NZ(r0);
L_801933A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801933C: cyc -= 2; r0 |= r1; NZ(r0);
L_801933E: cyc -= 2; w8(r4 + 24, r0);
L_8019340: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8019342: cyc -= 2; w8(r4 + 12, r0);
L_8019344: cyc -= 2; r0 = rd8(r4 + 21);
L_8019346: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8019348: cyc -= 2; r0 ^= r1; NZ(r0);
L_801934A: cyc -= 2; w8(r4 + 21, r0);
L_801934C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_801934E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8019350: cyc -= 2; w16(r4 + 36, r0);
L_8019352: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8019354: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8019356: cyc -= 2; w32(r4 + 32, r0);
L_8019358: cyc -= 2; r1 = rd8(r4 + 16);
L_801935A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_801935C: cyc -= 2; r0 &= r1; NZ(r0);
L_801935E: cyc -= 2; w8(r4 + 16, r0);
L_8019360: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019362: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8019364: cyc -= 2; r14 = 0x8003368u;
L_8019366: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x8019369u; pc = t & ~1u; goto out; }
L_8019368: cyc -= 2; { pc = 0x8019436u; goto out; }
L_801936A: cyc -= 2; r0 = rd8(r4 + 12);
L_801936C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801936E: cyc -= 2; w8(r4 + 12, r0);
L_8019370: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8019372: cyc -= 2; w8(r4 + 14, r0);
L_8019374: cyc -= 2; r1 = rd8(r4 + 24);
L_8019376: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8019378: cyc -= 2; r0 &= r1; NZ(r0);
L_801937A: cyc -= 2; w8(r4 + 24, r0);
L_801937C: cyc -= 2; { pc = 0x8019436u; goto out; }
L_801937E: cyc -= 2; r1 = 0x3003F80u;
L_8019380: cyc -= 2; r0 = ldr32(r1 + 44);
L_8019382: cyc -= 2; CMP(r0, r4);
L_8019384: cyc -= 2; if (!fz) goto L_8019392;
L_8019386: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8019388: cyc -= 2; ADDS(r0, r0, 0x21u);
L_801938A: cyc -= 2; r0 = rd8(r0 + 0);
L_801938C: cyc -= 2; CMP(r0, 0x0u);
L_801938E: cyc -= 2; if (!fz) goto L_801939C;
L_8019390: cyc -= 2; w32(r1 + 44, r0);
L_8019392: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8019394: cyc -= 2; ADDS(r0, r0, 0x21u);
L_8019396: cyc -= 2; w8(r0 + 0, r2);
L_8019398: cyc -= 2; r14 = 0x805D39Cu;
L_801939A: cyc -= 2; { u32 t = r14 + 3692; r14 = 0x801939Du; pc = t & ~1u; goto out; }
L_801939C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801939E: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80193A0: cyc -= 2; r0 = rd8(r0 + 0);
L_80193A2: cyc -= 2; CMP(r0, 0xAu);
L_80193A4: cyc -= 2; if (!fz) { pc = 0x80193CCu; goto out; }
L_80193A6: cyc -= 2; r0 = 0x3003F80u;
L_80193A8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80193AA: cyc -= 2; ADDS(r2, r2, 0x21u);
L_80193AC: cyc -= 2; r0 = rd8(r2 + 0);
L_80193AE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80193B0: cyc -= 2; CMP(r1, 0x0u);
L_80193B2: cyc -= 2; if (fz) { pc = 0x80193CCu; goto out; }
L_80193B4: cyc -= 2; CMP(r1, 0x77u);
L_80193B6: cyc -= 2; if (fc && !fz) { pc = 0x80193C4u; goto out; }
L_80193B8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80193BA: cyc -= 2; w8(r2 + 0, r0);
L_80193BC: cyc -= 2; { pc = 0x80193CCu; goto out; }
    pc = 0x80193BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_182(void)
{
    REGS();
    switch (pc) {
    case 0x80193C4u: goto L_80193C4;
    case 0x80193C6u: goto L_80193C6;
    case 0x80193C8u: goto L_80193C8;
    case 0x80193CAu: goto L_80193CA;
    case 0x80193CCu: goto L_80193CC;
    case 0x80193CEu: goto L_80193CE;
    case 0x80193D0u: goto L_80193D0;
    case 0x80193D2u: goto L_80193D2;
    case 0x80193D4u: goto L_80193D4;
    case 0x80193D6u: goto L_80193D6;
    case 0x80193D8u: goto L_80193D8;
    case 0x80193DAu: goto L_80193DA;
    case 0x80193DCu: goto L_80193DC;
    case 0x80193DEu: goto L_80193DE;
    case 0x80193E0u: goto L_80193E0;
    case 0x80193E2u: goto L_80193E2;
    case 0x80193E4u: goto L_80193E4;
    case 0x80193E6u: goto L_80193E6;
    case 0x80193E8u: goto L_80193E8;
    case 0x80193EAu: goto L_80193EA;
    case 0x80193ECu: goto L_80193EC;
    case 0x80193EEu: goto L_80193EE;
    case 0x80193F0u: goto L_80193F0;
    case 0x80193F2u: goto L_80193F2;
    case 0x80193F4u: goto L_80193F4;
    case 0x80193F6u: goto L_80193F6;
    case 0x80193F8u: goto L_80193F8;
    case 0x80193FAu: goto L_80193FA;
    case 0x80193FCu: goto L_80193FC;
    case 0x80193FEu: goto L_80193FE;
    case 0x8019400u: goto L_8019400;
    case 0x8019402u: goto L_8019402;
    case 0x8019404u: goto L_8019404;
    case 0x8019406u: goto L_8019406;
    case 0x8019408u: goto L_8019408;
    case 0x801940Au: goto L_801940A;
    case 0x801940Cu: goto L_801940C;
    case 0x801940Eu: goto L_801940E;
    case 0x8019410u: goto L_8019410;
    case 0x8019412u: goto L_8019412;
    case 0x8019414u: goto L_8019414;
    case 0x8019416u: goto L_8019416;
    case 0x8019418u: goto L_8019418;
    case 0x801941Au: goto L_801941A;
    case 0x801941Cu: goto L_801941C;
    case 0x801941Eu: goto L_801941E;
    case 0x8019420u: goto L_8019420;
    case 0x8019422u: goto L_8019422;
    case 0x8019424u: goto L_8019424;
    case 0x8019426u: goto L_8019426;
    case 0x8019428u: goto L_8019428;
    case 0x801942Au: goto L_801942A;
    case 0x801942Cu: goto L_801942C;
    case 0x801942Eu: goto L_801942E;
    case 0x8019430u: goto L_8019430;
    case 0x8019432u: goto L_8019432;
    case 0x8019434u: goto L_8019434;
    case 0x8019436u: goto L_8019436;
    default: goto bad;
    }
L_80193C4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80193C6: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80193C8: cyc -= 2; r0 = 0xEu; NZ(r0);
L_80193CA: cyc -= 2; w8(r1 + 0, r0);
L_80193CC: cyc -= 2; r0 = 0x2002A40u;
L_80193CE: cyc -= 2; ADDS(r0, r0, 0xADu);
L_80193D0: cyc -= 2; r5 = rd8(r0 + 0);
L_80193D2: cyc -= 2; r1 = rd8(r4 + 30);
L_80193D4: cyc -= 2; r2 = ldr32(r4 + 120);
L_80193D6: cyc -= 2; SUBS(r1, r1, r2);
L_80193D8: cyc -= 2; r0 = 0x3001160u;
L_80193DA: cyc -= 2; r0 = rd8(r0 + 30);
L_80193DC: cyc -= 2; CMP(r1, r0);
L_80193DE: cyc -= 2; if (fz) goto L_80193F6;
L_80193E0: cyc -= 2; ADDS(r0, r0, r2);
L_80193E2: cyc -= 2; w8(r4 + 30, r0);
L_80193E4: cyc -= 2; CMP(r5, 0x0u);
L_80193E6: cyc -= 2; if (!fz) goto L_80193EC;
L_80193E8: cyc -= 2; ADDS(r0, r0, 0x2Au);
L_80193EA: cyc -= 2; w8(r4 + 30, r0);
L_80193EC: cyc -= 2; r1 = rd8(r4 + 30);
L_80193EE: cyc -= 2; r2 = ldr16(r4 + 18);
L_80193F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80193F2: cyc -= 2; r14 = 0x80033F6u;
L_80193F4: cyc -= 2; { u32 t = r14 + 3954; r14 = 0x80193F7u; pc = t & ~1u; goto out; }
L_80193F6: cyc -= 2; r0 = 0x3001160u;
L_80193F8: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80193FA: cyc -= 2; r1 = rd8(r0 + 0);
L_80193FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80193FE: cyc -= 2; r0 &= r1; NZ(r0);
L_8019400: cyc -= 2; CMP(r0, 0x0u);
L_8019402: cyc -= 2; if (fz) goto L_801942E;
L_8019404: cyc -= 2; CMP(r5, 0x0u);
L_8019406: cyc -= 2; if (fz) goto L_801942E;
L_8019408: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801940A: cyc -= 2; ADDS(r0, r0, 0x40u);
L_801940C: cyc -= 2; r2 = rd8(r0 + 0);
L_801940E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8019410: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8019412: cyc -= 2; r3 = 0x9u; NZ(r3);
L_8019414: cyc -= 2; r14 = 0x8077418u;
L_8019416: cyc -= 2; { u32 t = r14 + 716; r14 = 0x8019419u; pc = t & ~1u; goto out; }
L_8019418: cyc -= 2; CMP(r0, 0x0u);
L_801941A: cyc -= 2; if (fz) goto L_801942E;
L_801941C: cyc -= 2; r2 = 0x3003F80u;
L_801941E: cyc -= 2; r1 = rd8(r2 + 4);
L_8019420: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8019422: cyc -= 2; r0 |= r1; NZ(r0);
L_8019424: cyc -= 2; w8(r2 + 4, r0);
L_8019426: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8019428: cyc -= 2; SUBS(r0, 0u, r0);
L_801942A: cyc -= 2; r14 = 0x805342Eu;
L_801942C: cyc -= 2; { u32 t = r14 + 2714; r14 = 0x801942Fu; pc = t & ~1u; goto out; }
L_801942E: cyc -= 2; r1 = 0x3001160u;
L_8019430: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019432: cyc -= 2; r14 = 0x8078436u;
L_8019434: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x8019437u; pc = t & ~1u; goto out; }
L_8019436: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8019438u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_183(void)
{
    REGS();
    switch (pc) {
    case 0x8019444u: goto L_8019444;
    case 0x8019446u: goto L_8019446;
    case 0x8019448u: goto L_8019448;
    case 0x801944Au: goto L_801944A;
    case 0x801944Cu: goto L_801944C;
    case 0x801944Eu: goto L_801944E;
    case 0x8019450u: goto L_8019450;
    case 0x8019452u: goto L_8019452;
    case 0x8019454u: goto L_8019454;
    case 0x8019456u: goto L_8019456;
    case 0x8019458u: goto L_8019458;
    case 0x801945Au: goto L_801945A;
    case 0x801945Cu: goto L_801945C;
    case 0x801945Eu: goto L_801945E;
    case 0x8019460u: goto L_8019460;
    case 0x8019462u: goto L_8019462;
    case 0x8019464u: goto L_8019464;
    case 0x8019466u: goto L_8019466;
    case 0x8019468u: goto L_8019468;
    case 0x801946Au: goto L_801946A;
    case 0x801946Cu: goto L_801946C;
    case 0x801946Eu: goto L_801946E;
    case 0x8019470u: goto L_8019470;
    case 0x8019472u: goto L_8019472;
    case 0x8019474u: goto L_8019474;
    default: goto bad;
    }
L_8019444: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8019446: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8019448: cyc -= 2; r0 = rd8(r4 + 14);
L_801944A: cyc -= 2; CMP(r0, 0xEu);
L_801944C: cyc -= 2; if (fc && !fz) goto L_801945C;
L_801944E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019450: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8019452: cyc -= 2; r1 = rd8(r0 + 0);
L_8019454: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019456: cyc -= 2; r14 = 0x800345Au;
L_8019458: cyc -= 2; { u32 t = r14 + 3742; r14 = 0x801945Bu; pc = t & ~1u; goto out; }
L_801945A: cyc -= 2; goto L_8019462;
L_801945C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801945E: cyc -= 2; r14 = 0x8003462u;
L_8019460: cyc -= 2; { u32 t = r14 + 3754; r14 = 0x8019463u; pc = t & ~1u; goto out; }
L_8019462: cyc -= 2; r0 = rd8(r4 + 14);
L_8019464: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8019466: cyc -= 2; w8(r4 + 14, r0);
L_8019468: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801946A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_801946C: cyc -= 2; CMP(r0, 0xFFu);
L_801946E: cyc -= 2; if (!fz) goto L_8019474;
L_8019470: cyc -= 2; r14 = 0x805D474u;
L_8019472: cyc -= 2; { u32 t = r14 + 3476; r14 = 0x8019475u; pc = t & ~1u; goto out; }
L_8019474: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8019476u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_184(void)
{
    REGS();
    switch (pc) {
    case 0x8019478u: goto L_8019478;
    case 0x801947Au: goto L_801947A;
    case 0x801947Cu: goto L_801947C;
    case 0x801947Eu: goto L_801947E;
    case 0x8019480u: goto L_8019480;
    case 0x8019482u: goto L_8019482;
    case 0x8019484u: goto L_8019484;
    case 0x8019486u: goto L_8019486;
    case 0x8019488u: goto L_8019488;
    case 0x801948Au: goto L_801948A;
    case 0x801948Cu: goto L_801948C;
    case 0x801948Eu: goto L_801948E;
    case 0x8019490u: goto L_8019490;
    case 0x8019492u: goto L_8019492;
    case 0x8019494u: goto L_8019494;
    case 0x8019496u: goto L_8019496;
    case 0x8019498u: goto L_8019498;
    default: goto bad;
    }
L_8019478: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_801947A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801947C: cyc -= 2; r14 = 0x8003480u;
L_801947E: cyc -= 2; { u32 t = r14 + 3724; r14 = 0x8019481u; pc = t & ~1u; goto out; }
L_8019480: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019482: cyc -= 2; r14 = 0x806E486u;
L_8019484: cyc -= 2; { u32 t = r14 + 3158; r14 = 0x8019487u; pc = t & ~1u; goto out; }
L_8019486: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8019488: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_801948A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801948C: cyc -= 2; r14 = 0x8003490u;
L_801948E: cyc -= 2; { u32 t = r14 + 3020; r14 = 0x8019491u; pc = t & ~1u; goto out; }
L_8019490: cyc -= 2; CMP(r0, 0x0u);
L_8019492: cyc -= 2; if (!fz) goto L_8019498;
L_8019494: cyc -= 2; r14 = 0x805D498u;
L_8019496: cyc -= 2; { u32 t = r14 + 3440; r14 = 0x8019499u; pc = t & ~1u; goto out; }
L_8019498: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801949Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_185(void)
{
    REGS();
    switch (pc) {
    case 0x801949Cu: goto L_801949C;
    case 0x801949Eu: goto L_801949E;
    case 0x80194A0u: goto L_80194A0;
    case 0x80194A2u: goto L_80194A2;
    case 0x80194A4u: goto L_80194A4;
    case 0x80194A6u: goto L_80194A6;
    case 0x80194A8u: goto L_80194A8;
    case 0x80194AAu: goto L_80194AA;
    case 0x80194ACu: goto L_80194AC;
    case 0x80194AEu: goto L_80194AE;
    case 0x80194B0u: goto L_80194B0;
    case 0x80194B2u: goto L_80194B2;
    case 0x80194B4u: goto L_80194B4;
    case 0x80194B6u: goto L_80194B6;
    case 0x80194B8u: goto L_80194B8;
    case 0x80194BAu: goto L_80194BA;
    case 0x80194BCu: goto L_80194BC;
    case 0x80194BEu: goto L_80194BE;
    case 0x80194C0u: goto L_80194C0;
    case 0x80194C2u: goto L_80194C2;
    case 0x80194C4u: goto L_80194C4;
    default: goto bad;
    }
L_801949C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801949E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80194A0: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80194A2: cyc -= 2; r0 = rd8(r0 + 0);
L_80194A4: cyc -= 2; CMP(r0, 0xEu);
L_80194A6: cyc -= 2; if (!fz) goto L_80194B2;
L_80194A8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80194AA: cyc -= 2; r1 = 0x50u; NZ(r1);
L_80194AC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80194AE: cyc -= 2; r14 = 0x80A14B2u;
L_80194B0: cyc -= 2; { u32 t = r14 + 3350; r14 = 0x80194B3u; pc = t & ~1u; goto out; }
L_80194B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80194B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80194B6: cyc -= 2; r2 = 0x80B3B1Cu;
L_80194B8: cyc -= 2; r1 = rd8(r0 + 12);
L_80194BA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80194BC: cyc -= 2; ADDS(r1, r1, r2);
L_80194BE: cyc -= 2; r1 = ldr32(r1 + 0);
L_80194C0: cyc -= 2; r14 = 0x80004C4u;
L_80194C2: cyc -= 2; { u32 t = r14 + 2680; r14 = 0x80194C5u; pc = t & ~1u; goto out; }
L_80194C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80194C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_186(void)
{
    REGS();
    switch (pc) {
    case 0x80194CCu: goto L_80194CC;
    case 0x80194CEu: goto L_80194CE;
    case 0x80194D0u: goto L_80194D0;
    case 0x80194D2u: goto L_80194D2;
    case 0x80194D4u: goto L_80194D4;
    case 0x80194D6u: goto L_80194D6;
    case 0x80194D8u: goto L_80194D8;
    case 0x80194DAu: goto L_80194DA;
    case 0x80194DCu: goto L_80194DC;
    case 0x80194DEu: goto L_80194DE;
    case 0x80194E0u: goto L_80194E0;
    case 0x80194E2u: goto L_80194E2;
    case 0x80194E4u: goto L_80194E4;
    case 0x80194E6u: goto L_80194E6;
    case 0x80194E8u: goto L_80194E8;
    case 0x80194EAu: goto L_80194EA;
    case 0x80194ECu: goto L_80194EC;
    case 0x80194EEu: goto L_80194EE;
    case 0x80194F0u: goto L_80194F0;
    case 0x80194F2u: goto L_80194F2;
    case 0x80194F4u: goto L_80194F4;
    case 0x80194F6u: goto L_80194F6;
    case 0x80194F8u: goto L_80194F8;
    case 0x80194FAu: goto L_80194FA;
    case 0x80194FCu: goto L_80194FC;
    case 0x80194FEu: goto L_80194FE;
    case 0x8019500u: goto L_8019500;
    case 0x8019502u: goto L_8019502;
    case 0x8019504u: goto L_8019504;
    case 0x8019506u: goto L_8019506;
    case 0x8019508u: goto L_8019508;
    case 0x801950Au: goto L_801950A;
    case 0x801950Cu: goto L_801950C;
    case 0x801950Eu: goto L_801950E;
    case 0x8019510u: goto L_8019510;
    case 0x8019512u: goto L_8019512;
    case 0x8019514u: goto L_8019514;
    case 0x8019516u: goto L_8019516;
    case 0x8019518u: goto L_8019518;
    case 0x801951Au: goto L_801951A;
    case 0x801951Cu: goto L_801951C;
    case 0x801951Eu: goto L_801951E;
    case 0x8019520u: goto L_8019520;
    case 0x8019522u: goto L_8019522;
    case 0x8019524u: goto L_8019524;
    case 0x8019526u: goto L_8019526;
    case 0x8019528u: goto L_8019528;
    case 0x801952Au: goto L_801952A;
    case 0x801952Cu: goto L_801952C;
    case 0x801952Eu: goto L_801952E;
    case 0x8019530u: goto L_8019530;
    case 0x8019532u: goto L_8019532;
    case 0x8019534u: goto L_8019534;
    default: goto bad;
    }
L_80194CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80194CE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80194D0: cyc -= 2; r4 = 0x3001160u;
L_80194D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80194D4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80194D6: cyc -= 2; r14 = 0x806E4DAu;
L_80194D8: cyc -= 2; { u32 t = r14 + 3978; r14 = 0x80194DBu; pc = t & ~1u; goto out; }
L_80194DA: cyc -= 2; r0 = rd8(r5 + 12);
L_80194DC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80194DE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80194E0: cyc -= 2; w8(r5 + 12, r0);
L_80194E2: cyc -= 2; r1 = rd8(r5 + 24);
L_80194E4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80194E6: cyc -= 2; SUBS(r0, 0u, r0);
L_80194E8: cyc -= 2; r0 &= r1; NZ(r0);
L_80194EA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80194EC: cyc -= 2; r0 |= r1; NZ(r0);
L_80194EE: cyc -= 2; w8(r5 + 24, r0);
L_80194F0: cyc -= 2; ADDS(r4, r4, 0x3Cu);
L_80194F2: cyc -= 2; r0 = rd8(r4 + 0);
L_80194F4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80194F6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80194F8: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_80194FA: cyc -= 2; w8(r1 + 0, r0);
L_80194FC: cyc -= 2; r0 = 0x80B3B30u;
L_80194FE: cyc -= 2; w32(r5 + 72, r0);
L_8019500: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_8019502: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8019504: cyc -= 2; w16(r5 + 36, r0);
L_8019506: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8019508: cyc -= 2; w32(r5 + 116, r0);
L_801950A: cyc -= 2; w32(r5 + 112, r2);
L_801950C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801950E: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8019510: cyc -= 2; r0 = rd8(r0 + 0);
L_8019512: cyc -= 2; CMP(r0, 0x2u);
L_8019514: cyc -= 2; if (!fz) goto L_801951A;
L_8019516: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8019518: cyc -= 2; w8(r5 + 11, r0);
L_801951A: cyc -= 2; r0 = rd8(r5 + 20);
L_801951C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801951E: cyc -= 2; w8(r5 + 21, r0);
L_8019520: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8019522: cyc -= 2; w32(r5 + 108, r0);
L_8019524: cyc -= 2; r0 = rd8(r5 + 20);
L_8019526: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8019528: cyc -= 2; CMP(r0, 0x2u);
L_801952A: cyc -= 2; if (fz) { pc = 0x8019568u; goto out; }
L_801952C: cyc -= 2; CMP(r0, 0x2u);
L_801952E: cyc -= 2; if (!fz && fn == fv) { pc = 0x8019540u; goto out; }
L_8019530: cyc -= 2; CMP(r0, 0x0u);
L_8019532: cyc -= 2; if (fz) { pc = 0x801954Au; goto out; }
L_8019534: cyc -= 2; { pc = 0x8019582u; goto out; }
    pc = 0x8019536u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_187(void)
{
    REGS();
    switch (pc) {
    case 0x8019540u: goto L_8019540;
    case 0x8019542u: goto L_8019542;
    case 0x8019544u: goto L_8019544;
    case 0x8019546u: goto L_8019546;
    case 0x8019548u: goto L_8019548;
    case 0x801954Au: goto L_801954A;
    case 0x801954Cu: goto L_801954C;
    case 0x801954Eu: goto L_801954E;
    case 0x8019550u: goto L_8019550;
    case 0x8019552u: goto L_8019552;
    case 0x8019554u: goto L_8019554;
    case 0x8019556u: goto L_8019556;
    case 0x8019558u: goto L_8019558;
    case 0x801955Au: goto L_801955A;
    case 0x801955Cu: goto L_801955C;
    case 0x801955Eu: goto L_801955E;
    case 0x8019560u: goto L_8019560;
    case 0x8019562u: goto L_8019562;
    case 0x8019564u: goto L_8019564;
    case 0x8019566u: goto L_8019566;
    case 0x8019568u: goto L_8019568;
    case 0x801956Au: goto L_801956A;
    case 0x801956Cu: goto L_801956C;
    case 0x801956Eu: goto L_801956E;
    case 0x8019570u: goto L_8019570;
    case 0x8019572u: goto L_8019572;
    case 0x8019574u: goto L_8019574;
    case 0x8019576u: goto L_8019576;
    case 0x8019578u: goto L_8019578;
    case 0x801957Au: goto L_801957A;
    case 0x801957Cu: goto L_801957C;
    case 0x801957Eu: goto L_801957E;
    case 0x8019580u: goto L_8019580;
    case 0x8019582u: goto L_8019582;
    case 0x8019584u: goto L_8019584;
    case 0x8019586u: goto L_8019586;
    case 0x8019588u: goto L_8019588;
    case 0x801958Au: goto L_801958A;
    case 0x801958Cu: goto L_801958C;
    case 0x801958Eu: goto L_801958E;
    case 0x8019590u: goto L_8019590;
    case 0x8019592u: goto L_8019592;
    case 0x8019594u: goto L_8019594;
    case 0x8019596u: goto L_8019596;
    case 0x8019598u: goto L_8019598;
    case 0x801959Au: goto L_801959A;
    case 0x801959Cu: goto L_801959C;
    case 0x801959Eu: goto L_801959E;
    case 0x80195A0u: goto L_80195A0;
    case 0x80195A2u: goto L_80195A2;
    case 0x80195A4u: goto L_80195A4;
    case 0x80195A6u: goto L_80195A6;
    case 0x80195A8u: goto L_80195A8;
    default: goto bad;
    }
L_8019540: cyc -= 2; CMP(r0, 0x4u);
L_8019542: cyc -= 2; if (fz) goto L_8019560;
L_8019544: cyc -= 2; CMP(r0, 0x6u);
L_8019546: cyc -= 2; if (fz) goto L_8019576;
L_8019548: cyc -= 2; goto L_8019582;
L_801954A: cyc -= 2; r0 = ldr16(r5 + 46);
L_801954C: cyc -= 2; SUBS(r0, r0, 0x3u);
L_801954E: cyc -= 2; w16(r5 + 46, r0);
L_8019550: cyc -= 2; r0 = ldr16(r5 + 50);
L_8019552: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8019554: cyc -= 2; w16(r5 + 50, r0);
L_8019556: cyc -= 2; r0 = rd8(r5 + 24);
L_8019558: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801955A: cyc -= 2; r0 |= r1; NZ(r0);
L_801955C: cyc -= 2; w8(r5 + 24, r0);
L_801955E: cyc -= 2; goto L_8019582;
L_8019560: cyc -= 2; r0 = ldr16(r5 + 46);
L_8019562: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8019564: cyc -= 2; w16(r5 + 46, r0);
L_8019566: cyc -= 2; goto L_8019582;
L_8019568: cyc -= 2; r0 = rd8(r5 + 24);
L_801956A: cyc -= 2; r1 = 0x40u; NZ(r1);
L_801956C: cyc -= 2; r0 |= r1; NZ(r0);
L_801956E: cyc -= 2; w8(r5 + 24, r0);
L_8019570: cyc -= 2; r0 = ldr16(r5 + 46);
L_8019572: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8019574: cyc -= 2; goto L_801957A;
L_8019576: cyc -= 2; r0 = ldr16(r5 + 46);
L_8019578: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801957A: cyc -= 2; w16(r5 + 46, r0);
L_801957C: cyc -= 2; r0 = ldr16(r5 + 50);
L_801957E: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8019580: cyc -= 2; w16(r5 + 50, r0);
L_8019582: cyc -= 2; r1 = 0x80B3B24u;
L_8019584: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8019586: cyc -= 2; ADDS(r0, r0, r1);
L_8019588: cyc -= 2; r1 = rd8(r0 + 0);
L_801958A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801958C: cyc -= 2; r14 = 0x8003590u;
L_801958E: cyc -= 2; { u32 t = r14 + 3432; r14 = 0x8019591u; pc = t & ~1u; goto out; }
L_8019590: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8019592: cyc -= 2; r14 = 0x8017596u;
L_8019594: cyc -= 2; { u32 t = r14 + 270; r14 = 0x8019597u; pc = t & ~1u; goto out; }
L_8019596: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8019598: cyc -= 2; r14 = 0x806E59Cu;
L_801959A: cyc -= 2; { u32 t = r14 + 2880; r14 = 0x801959Du; pc = t & ~1u; goto out; }
L_801959C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801959E: cyc -= 2; r14 = 0x80195A2u;
L_80195A0: cyc -= 2; { u32 t = r14 + 18; r14 = 0x80195A3u; pc = t & ~1u; goto out; }
L_80195A2: cyc -= 2; r0 = 0x13Fu;
L_80195A4: cyc -= 2; r14 = 0x80A25A8u;
L_80195A6: cyc -= 2; { u32 t = r14 + 1240; r14 = 0x80195A9u; pc = t & ~1u; goto out; }
L_80195A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80195AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_188(void)
{
    REGS();
    switch (pc) {
    case 0x80195B4u: goto L_80195B4;
    case 0x80195B6u: goto L_80195B6;
    case 0x80195B8u: goto L_80195B8;
    case 0x80195BAu: goto L_80195BA;
    case 0x80195BCu: goto L_80195BC;
    case 0x80195BEu: goto L_80195BE;
    case 0x80195C0u: goto L_80195C0;
    case 0x80195C2u: goto L_80195C2;
    case 0x80195C4u: goto L_80195C4;
    case 0x80195C6u: goto L_80195C6;
    case 0x80195C8u: goto L_80195C8;
    case 0x80195CAu: goto L_80195CA;
    case 0x80195CCu: goto L_80195CC;
    case 0x80195CEu: goto L_80195CE;
    case 0x80195D0u: goto L_80195D0;
    case 0x80195D2u: goto L_80195D2;
    case 0x80195D4u: goto L_80195D4;
    case 0x80195D6u: goto L_80195D6;
    case 0x80195D8u: goto L_80195D8;
    case 0x80195DAu: goto L_80195DA;
    case 0x80195DCu: goto L_80195DC;
    case 0x80195DEu: goto L_80195DE;
    case 0x80195E0u: goto L_80195E0;
    case 0x80195E2u: goto L_80195E2;
    case 0x80195E4u: goto L_80195E4;
    case 0x80195E6u: goto L_80195E6;
    case 0x80195E8u: goto L_80195E8;
    case 0x80195EAu: goto L_80195EA;
    case 0x80195ECu: goto L_80195EC;
    case 0x80195EEu: goto L_80195EE;
    case 0x80195F0u: goto L_80195F0;
    case 0x80195F2u: goto L_80195F2;
    case 0x80195F4u: goto L_80195F4;
    case 0x80195F6u: goto L_80195F6;
    case 0x80195F8u: goto L_80195F8;
    case 0x80195FAu: goto L_80195FA;
    case 0x80195FCu: goto L_80195FC;
    case 0x80195FEu: goto L_80195FE;
    case 0x8019600u: goto L_8019600;
    case 0x8019602u: goto L_8019602;
    case 0x8019604u: goto L_8019604;
    case 0x8019606u: goto L_8019606;
    case 0x8019608u: goto L_8019608;
    case 0x801960Au: goto L_801960A;
    case 0x801960Cu: goto L_801960C;
    case 0x801960Eu: goto L_801960E;
    case 0x8019610u: goto L_8019610;
    case 0x8019612u: goto L_8019612;
    case 0x8019614u: goto L_8019614;
    case 0x8019616u: goto L_8019616;
    case 0x8019618u: goto L_8019618;
    case 0x801961Au: goto L_801961A;
    case 0x801961Cu: goto L_801961C;
    case 0x801961Eu: goto L_801961E;
    case 0x8019620u: goto L_8019620;
    case 0x8019622u: goto L_8019622;
    case 0x8019624u: goto L_8019624;
    case 0x8019626u: goto L_8019626;
    case 0x8019628u: goto L_8019628;
    case 0x801962Au: goto L_801962A;
    case 0x801962Cu: goto L_801962C;
    case 0x801962Eu: goto L_801962E;
    case 0x8019630u: goto L_8019630;
    case 0x8019632u: goto L_8019632;
    case 0x8019634u: goto L_8019634;
    case 0x8019636u: goto L_8019636;
    case 0x8019638u: goto L_8019638;
    case 0x801963Au: goto L_801963A;
    case 0x801963Cu: goto L_801963C;
    case 0x801963Eu: goto L_801963E;
    case 0x8019640u: goto L_8019640;
    case 0x8019642u: goto L_8019642;
    case 0x8019644u: goto L_8019644;
    case 0x8019646u: goto L_8019646;
    case 0x8019648u: goto L_8019648;
    case 0x801964Au: goto L_801964A;
    case 0x801964Cu: goto L_801964C;
    case 0x801964Eu: goto L_801964E;
    case 0x8019650u: goto L_8019650;
    case 0x8019652u: goto L_8019652;
    case 0x8019654u: goto L_8019654;
    case 0x8019656u: goto L_8019656;
    case 0x8019658u: goto L_8019658;
    case 0x801965Au: goto L_801965A;
    case 0x801965Cu: goto L_801965C;
    case 0x801965Eu: goto L_801965E;
    default: goto bad;
    }
L_80195B4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80195B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80195B8: cyc -= 2; r0 = ldr32(r4 + 108);
L_80195BA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80195BC: cyc -= 2; w32(r4 + 108, r0);
L_80195BE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80195C0: cyc -= 2; SUBS(r1, 0u, r1);
L_80195C2: cyc -= 2; CMP(r0, r1);
L_80195C4: cyc -= 2; if (fz) { pc = 0x801966Cu; goto out; }
L_80195C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80195C8: cyc -= 2; r14 = 0x80035CCu;
L_80195CA: cyc -= 2; { u32 t = r14 + 3392; r14 = 0x80195CDu; pc = t & ~1u; goto out; }
L_80195CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80195CE: cyc -= 2; r14 = 0x806E5D2u;
L_80195D0: cyc -= 2; { u32 t = r14 + 2826; r14 = 0x80195D3u; pc = t & ~1u; goto out; }
L_80195D2: cyc -= 2; r0 = rd8(r4 + 14);
L_80195D4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80195D6: cyc -= 2; w8(r4 + 14, r0);
L_80195D8: cyc -= 2; r0 = rd8(r4 + 11);
L_80195DA: cyc -= 2; CMP(r0, 0x0u);
L_80195DC: cyc -= 2; if (!fz) goto L_80195E4;
L_80195DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80195E0: cyc -= 2; r14 = 0x80035E4u;
L_80195E2: cyc -= 2; { u32 t = r14 + 4048; r14 = 0x80195E5u; pc = t & ~1u; goto out; }
L_80195E4: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80195E6: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80195E8: cyc -= 2; r2 = 0x3000BF0u;
L_80195EA: cyc -= 2; r1 = ldr16(r2 + 6);
L_80195EC: cyc -= 2; SUBS(r0, r0, r1);
L_80195EE: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80195F0: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80195F2: cyc -= 2; r0 &= r3; NZ(r0);
L_80195F4: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80195F6: cyc -= 2; r1 = ldrsh(r4 + r5);
L_80195F8: cyc -= 2; r2 = ldr16(r2 + 8);
L_80195FA: cyc -= 2; SUBS(r1, r1, r2);
L_80195FC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80195FE: cyc -= 2; r1 &= r3; NZ(r1);
L_8019600: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8019602: cyc -= 2; r0 |= r1; NZ(r0);
L_8019604: cyc -= 2; r1 = 0x3001160u;
L_8019606: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8019608: cyc -= 2; r1 = rd8(r1 + 0);
L_801960A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_801960C: cyc -= 2; r14 = 0x7FFF610u;
L_801960E: cyc -= 2; { u32 t = r14 + 3368; r14 = 0x8019611u; pc = t & ~1u; goto out; }
L_8019610: cyc -= 2; CMP(r0, 0x0u);
L_8019612: cyc -= 2; if (!fz) goto L_8019636;
L_8019614: cyc -= 2; r1 = 0x8003EDCu;
L_8019616: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8019618: cyc -= 2; r2 = ldrsh(r4 + r0);
L_801961A: cyc -= 2; r5 = 0x32u; NZ(r5);
L_801961C: cyc -= 2; r3 = ldrsh(r4 + r5);
L_801961E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019620: cyc -= 2; r14 = 0x8003624u;
L_8019622: cyc -= 2; { u32 t = r14 + 2892; r14 = 0x8019625u; pc = t & ~1u; goto out; }
L_8019624: cyc -= 2; CMP(r0, 0x0u);
L_8019626: cyc -= 2; if (fz) goto L_8019636;
L_8019628: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801962A: cyc -= 2; r1 = 0x19u; NZ(r1);
L_801962C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801962E: cyc -= 2; r14 = 0x80A1632u;
L_8019630: cyc -= 2; { u32 t = r14 + 2966; r14 = 0x8019633u; pc = t & ~1u; goto out; }
L_8019632: cyc -= 2; r14 = 0x805D636u;
L_8019634: cyc -= 2; { u32 t = r14 + 3026; r14 = 0x8019637u; pc = t & ~1u; goto out; }
L_8019636: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019638: cyc -= 2; ADDS(r0, r0, 0x41u);
L_801963A: cyc -= 2; r0 = rd8(r0 + 0);
L_801963C: cyc -= 2; CMP(r0, 0x0u);
L_801963E: cyc -= 2; if (fz) goto L_801964E;
L_8019640: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019642: cyc -= 2; r1 = 0x19u; NZ(r1);
L_8019644: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8019646: cyc -= 2; r14 = 0x80A164Au;
L_8019648: cyc -= 2; { u32 t = r14 + 2942; r14 = 0x801964Bu; pc = t & ~1u; goto out; }
L_801964A: cyc -= 2; r14 = 0x805D64Eu;
L_801964C: cyc -= 2; { u32 t = r14 + 3002; r14 = 0x801964Fu; pc = t & ~1u; goto out; }
L_801964E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019650: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8019652: cyc -= 2; r14 = 0x8008656u;
L_8019654: cyc -= 2; { u32 t = r14 + 466; r14 = 0x8019657u; pc = t & ~1u; goto out; }
L_8019656: cyc -= 2; CMP(r0, 0x0u);
L_8019658: cyc -= 2; if (fz) { pc = 0x8019670u; goto out; }
L_801965A: cyc -= 2; r14 = 0x805D65Eu;
L_801965C: cyc -= 2; { u32 t = r14 + 2986; r14 = 0x801965Fu; pc = t & ~1u; goto out; }
L_801965E: cyc -= 2; { pc = 0x8019670u; goto out; }
    pc = 0x8019660u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_189(void)
{
    REGS();
    switch (pc) {
    case 0x801966Cu: goto L_801966C;
    case 0x801966Eu: goto L_801966E;
    case 0x8019670u: goto L_8019670;
    case 0x8019672u: goto L_8019672;
    case 0x8019674u: goto L_8019674;
    case 0x8019676u: goto L_8019676;
    case 0x8019678u: goto L_8019678;
    case 0x801967Au: goto L_801967A;
    case 0x801967Cu: goto L_801967C;
    case 0x801967Eu: goto L_801967E;
    case 0x8019680u: goto L_8019680;
    case 0x8019682u: goto L_8019682;
    case 0x8019684u: goto L_8019684;
    case 0x8019686u: goto L_8019686;
    case 0x8019688u: goto L_8019688;
    case 0x801968Au: goto L_801968A;
    case 0x801968Cu: goto L_801968C;
    case 0x801968Eu: goto L_801968E;
    case 0x8019690u: goto L_8019690;
    case 0x8019692u: goto L_8019692;
    case 0x8019694u: goto L_8019694;
    case 0x8019696u: goto L_8019696;
    case 0x8019698u: goto L_8019698;
    case 0x801969Au: goto L_801969A;
    case 0x801969Cu: goto L_801969C;
    case 0x801969Eu: goto L_801969E;
    case 0x80196A0u: goto L_80196A0;
    case 0x80196A2u: goto L_80196A2;
    case 0x80196A4u: goto L_80196A4;
    case 0x80196A6u: goto L_80196A6;
    case 0x80196A8u: goto L_80196A8;
    default: goto bad;
    }
L_801966C: cyc -= 2; r14 = 0x805D670u;
L_801966E: cyc -= 2; { u32 t = r14 + 2968; r14 = 0x8019671u; pc = t & ~1u; goto out; }
L_8019670: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019672: cyc -= 2; r14 = 0x8019676u;
L_8019674: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8019677u; pc = t & ~1u; goto out; }
L_8019676: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8019678: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801967A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_801967C: cyc -= 2; r0 = ldr32(r2 + 116);
L_801967E: cyc -= 2; SUBS(r1, r0, 0x1u);
L_8019680: cyc -= 2; w32(r2 + 116, r1);
L_8019682: cyc -= 2; CMP(r1, 0x0u);
L_8019684: cyc -= 2; if (!fz) goto L_80196A8;
L_8019686: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8019688: cyc -= 2; w32(r2 + 116, r0);
L_801968A: cyc -= 2; r0 = ldr32(r2 + 112);
L_801968C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_801968E: cyc -= 2; w32(r2 + 112, r0);
L_8019690: cyc -= 2; r3 = 0x80B3B28u;
L_8019692: cyc -= 2; ADDS(r0, r0, r3);
L_8019694: cyc -= 2; r0 = rd8(r0 + 0);
L_8019696: cyc -= 2; CMP(r0, 0xFFu);
L_8019698: cyc -= 2; if (!fz) goto L_801969C;
L_801969A: cyc -= 2; w32(r2 + 112, r1);
L_801969C: cyc -= 2; r0 = ldr32(r2 + 112);
L_801969E: cyc -= 2; ADDS(r0, r0, r3);
L_80196A0: cyc -= 2; r1 = rd8(r0 + 0);
L_80196A2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80196A4: cyc -= 2; r14 = 0x801C6A8u;
L_80196A6: cyc -= 2; { u32 t = r14 + 3140; r14 = 0x80196A9u; pc = t & ~1u; goto out; }
L_80196A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80196AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_190(void)
{
    REGS();
    switch (pc) {
    case 0x80196B0u: goto L_80196B0;
    case 0x80196B2u: goto L_80196B2;
    case 0x80196B4u: goto L_80196B4;
    case 0x80196B6u: goto L_80196B6;
    case 0x80196B8u: goto L_80196B8;
    case 0x80196BAu: goto L_80196BA;
    case 0x80196BCu: goto L_80196BC;
    case 0x80196BEu: goto L_80196BE;
    case 0x80196C0u: goto L_80196C0;
    case 0x80196C2u: goto L_80196C2;
    default: goto bad;
    }
L_80196B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80196B2: cyc -= 2; r1 = 0x80B3B80u;
L_80196B4: cyc -= 2; r0 = 0x2000080u;
L_80196B6: cyc -= 2; r0 = rd8(r0 + 6);
L_80196B8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80196BA: cyc -= 2; ADDS(r0, r0, r1);
L_80196BC: cyc -= 2; r0 = ldr32(r0 + 0);
L_80196BE: cyc -= 2; r14 = 0x80006C2u;
L_80196C0: cyc -= 2; { u32 t = r14 + 2168; r14 = 0x80196C3u; pc = t & ~1u; goto out; }
L_80196C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80196C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_191(void)
{
    REGS();
    switch (pc) {
    case 0x80196CCu: goto L_80196CC;
    case 0x80196CEu: goto L_80196CE;
    case 0x80196D0u: goto L_80196D0;
    case 0x80196D2u: goto L_80196D2;
    case 0x80196D4u: goto L_80196D4;
    case 0x80196D6u: goto L_80196D6;
    case 0x80196D8u: goto L_80196D8;
    case 0x80196DAu: goto L_80196DA;
    case 0x80196DCu: goto L_80196DC;
    case 0x80196DEu: goto L_80196DE;
    case 0x80196E0u: goto L_80196E0;
    case 0x80196E2u: goto L_80196E2;
    case 0x80196E4u: goto L_80196E4;
    case 0x80196E6u: goto L_80196E6;
    case 0x80196E8u: goto L_80196E8;
    case 0x80196EAu: goto L_80196EA;
    case 0x80196ECu: goto L_80196EC;
    case 0x80196EEu: goto L_80196EE;
    case 0x80196F0u: goto L_80196F0;
    case 0x80196F2u: goto L_80196F2;
    case 0x80196F4u: goto L_80196F4;
    case 0x80196F6u: goto L_80196F6;
    case 0x80196F8u: goto L_80196F8;
    case 0x80196FAu: goto L_80196FA;
    case 0x80196FCu: goto L_80196FC;
    case 0x80196FEu: goto L_80196FE;
    case 0x8019700u: goto L_8019700;
    case 0x8019702u: goto L_8019702;
    case 0x8019704u: goto L_8019704;
    case 0x8019706u: goto L_8019706;
    case 0x8019708u: goto L_8019708;
    case 0x801970Au: goto L_801970A;
    case 0x801970Cu: goto L_801970C;
    case 0x801970Eu: goto L_801970E;
    case 0x8019710u: goto L_8019710;
    case 0x8019712u: goto L_8019712;
    case 0x8019714u: goto L_8019714;
    case 0x8019716u: goto L_8019716;
    case 0x8019718u: goto L_8019718;
    case 0x801971Au: goto L_801971A;
    case 0x801971Cu: goto L_801971C;
    case 0x801971Eu: goto L_801971E;
    case 0x8019720u: goto L_8019720;
    case 0x8019722u: goto L_8019722;
    case 0x8019724u: goto L_8019724;
    case 0x8019726u: goto L_8019726;
    case 0x8019728u: goto L_8019728;
    case 0x801972Au: goto L_801972A;
    case 0x801972Cu: goto L_801972C;
    case 0x801972Eu: goto L_801972E;
    case 0x8019730u: goto L_8019730;
    case 0x8019732u: goto L_8019732;
    case 0x8019734u: goto L_8019734;
    case 0x8019736u: goto L_8019736;
    case 0x8019738u: goto L_8019738;
    case 0x801973Au: goto L_801973A;
    case 0x801973Cu: goto L_801973C;
    case 0x801973Eu: goto L_801973E;
    case 0x8019740u: goto L_8019740;
    case 0x8019742u: goto L_8019742;
    case 0x8019744u: goto L_8019744;
    case 0x8019746u: goto L_8019746;
    case 0x8019748u: goto L_8019748;
    case 0x801974Au: goto L_801974A;
    case 0x801974Cu: goto L_801974C;
    case 0x801974Eu: goto L_801974E;
    case 0x8019750u: goto L_8019750;
    case 0x8019752u: goto L_8019752;
    case 0x8019754u: goto L_8019754;
    case 0x8019756u: goto L_8019756;
    default: goto bad;
    }
L_80196CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80196CE: cyc -= 2; r0 = 0x2032EC0u;
L_80196D0: cyc -= 2; r1 = rd8(r0 + 3);
L_80196D2: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80196D4: cyc -= 2; SUBS(r0, r0, r1);
L_80196D6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80196D8: cyc -= 2; r1 = 0x80B3B38u;
L_80196DA: cyc -= 2; ADDS(r4, r0, r1);
L_80196DC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80196DE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80196E0: cyc -= 2; r1 = ldr16(r4 + 4);
L_80196E2: cyc -= 2; r14 = 0x807B6E6u;
L_80196E4: cyc -= 2; { u32 t = r14 + 4058; r14 = 0x80196E7u; pc = t & ~1u; goto out; }
L_80196E6: cyc -= 2; r0 = ldr16(r4 + 0);
L_80196E8: cyc -= 2; r1 = ldr16(r4 + 2);
L_80196EA: cyc -= 2; r14 = 0x80526EEu;
L_80196EC: cyc -= 2; { u32 t = r14 + 1154; r14 = 0x80196EFu; pc = t & ~1u; goto out; }
L_80196EE: cyc -= 2; r5 = 0x3000BF0u;
L_80196F0: cyc -= 2; r0 = ldr16(r4 + 6);
L_80196F2: cyc -= 2; r1 = ldr16(r5 + 10);
L_80196F4: cyc -= 2; ADDS(r0, r0, r1);
L_80196F6: cyc -= 2; w16(r5 + 10, r0);
L_80196F8: cyc -= 2; r0 = ldr16(r4 + 8);
L_80196FA: cyc -= 2; r2 = ldr16(r5 + 12);
L_80196FC: cyc -= 2; ADDS(r0, r0, r2);
L_80196FE: cyc -= 2; w16(r5 + 12, r0);
L_8019700: cyc -= 2; r1 = 0x2000070u;
L_8019702: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8019704: cyc -= 2; w8(r1 + 0, r0);
L_8019706: cyc -= 2; r14 = 0x7FFF70Au;
L_8019708: cyc -= 2; { u32 t = r14 + 2630; r14 = 0x801970Bu; pc = t & ~1u; goto out; }
L_801970A: cyc -= 2; r2 = 0x3000F50u;
L_801970C: cyc -= 2; r1 = ldr16(r2 + 0);
L_801970E: cyc -= 2; r0 = 0xFEFFu;
L_8019710: cyc -= 2; r0 &= r1; NZ(r0);
L_8019712: cyc -= 2; w16(r2 + 0, r0);
L_8019714: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_8019716: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8019718: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801971A: cyc -= 2; r14 = 0x80A171Eu;
L_801971C: cyc -= 2; { u32 t = r14 + 2654; r14 = 0x801971Fu; pc = t & ~1u; goto out; }
L_801971E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8019720: cyc -= 2; CMP(r1, 0x0u);
L_8019722: cyc -= 2; if (fz) goto L_8019734;
L_8019724: cyc -= 2; r0 = ldr16(r4 + 10);
L_8019726: cyc -= 2; r2 = ldr16(r5 + 10);
L_8019728: cyc -= 2; ADDS(r0, r0, r2);
L_801972A: cyc -= 2; w16(r1 + 46, r0);
L_801972C: cyc -= 2; r0 = ldr16(r4 + 12);
L_801972E: cyc -= 2; r5 = ldr16(r5 + 12);
L_8019730: cyc -= 2; ADDS(r0, r0, r5);
L_8019732: cyc -= 2; w16(r1 + 50, r0);
L_8019734: cyc -= 2; r0 = 0x11u; NZ(r0);
L_8019736: cyc -= 2; r14 = 0x801D73Au;
L_8019738: cyc -= 2; { u32 t = r14 + 234; r14 = 0x801973Bu; pc = t & ~1u; goto out; }
L_801973A: cyc -= 2; r14 = 0x80AC73Eu;
L_801973C: cyc -= 2; { u32 t = r14 + 2418; r14 = 0x801973Fu; pc = t & ~1u; goto out; }
L_801973E: cyc -= 2; r14 = 0x80AC742u;
L_8019740: cyc -= 2; { u32 t = r14 + 2578; r14 = 0x8019743u; pc = t & ~1u; goto out; }
L_8019742: cyc -= 2; r14 = 0x80AC746u;
L_8019744: cyc -= 2; { u32 t = r14 + 2422; r14 = 0x8019747u; pc = t & ~1u; goto out; }
L_8019746: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8019748: cyc -= 2; r1 = 0x8u; NZ(r1);
L_801974A: cyc -= 2; r14 = 0x804F74Eu;
L_801974C: cyc -= 2; { u32 t = r14 + 1346; r14 = 0x801974Fu; pc = t & ~1u; goto out; }
L_801974E: cyc -= 2; r1 = 0x2018EB0u;
L_8019750: cyc -= 2; r0 = rd8(r1 + 0);
L_8019752: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8019754: cyc -= 2; w8(r1 + 0, r0);
L_8019756: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8019758u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_192(void)
{
    REGS();
    switch (pc) {
    case 0x8019774u: goto L_8019774;
    case 0x8019776u: goto L_8019776;
    case 0x8019778u: goto L_8019778;
    case 0x801977Au: goto L_801977A;
    case 0x801977Cu: goto L_801977C;
    case 0x801977Eu: goto L_801977E;
    case 0x8019780u: goto L_8019780;
    case 0x8019782u: goto L_8019782;
    case 0x8019784u: goto L_8019784;
    case 0x8019786u: goto L_8019786;
    case 0x8019788u: goto L_8019788;
    case 0x801978Au: goto L_801978A;
    case 0x801978Cu: goto L_801978C;
    default: goto bad;
    }
L_8019774: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8019776: cyc -= 2; r0 = 0x3000FD0u;
L_8019778: cyc -= 2; r0 = rd8(r0 + 0);
L_801977A: cyc -= 2; CMP(r0, 0x0u);
L_801977C: cyc -= 2; if (!fz) goto L_801978C;
L_801977E: cyc -= 2; r0 = 0x2018EB0u;
L_8019780: cyc -= 2; r1 = rd8(r0 + 0);
L_8019782: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8019784: cyc -= 2; w8(r0 + 0, r1);
L_8019786: cyc -= 2; r1 = 0xC3u; NZ(r1);
L_8019788: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_801978A: cyc -= 2; w16(r0 + 4, r1);
L_801978C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801978Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_193(void)
{
    REGS();
    switch (pc) {
    case 0x8019798u: goto L_8019798;
    case 0x801979Au: goto L_801979A;
    case 0x801979Cu: goto L_801979C;
    case 0x801979Eu: goto L_801979E;
    case 0x80197A0u: goto L_80197A0;
    case 0x80197A2u: goto L_80197A2;
    case 0x80197A4u: goto L_80197A4;
    case 0x80197A6u: goto L_80197A6;
    case 0x80197A8u: goto L_80197A8;
    case 0x80197AAu: goto L_80197AA;
    case 0x80197ACu: goto L_80197AC;
    case 0x80197AEu: goto L_80197AE;
    case 0x80197B0u: goto L_80197B0;
    case 0x80197B2u: goto L_80197B2;
    case 0x80197B4u: goto L_80197B4;
    case 0x80197B6u: goto L_80197B6;
    case 0x80197B8u: goto L_80197B8;
    case 0x80197BAu: goto L_80197BA;
    case 0x80197BCu: goto L_80197BC;
    case 0x80197BEu: goto L_80197BE;
    case 0x80197C0u: goto L_80197C0;
    case 0x80197C2u: goto L_80197C2;
    case 0x80197C4u: goto L_80197C4;
    case 0x80197C6u: goto L_80197C6;
    case 0x80197C8u: goto L_80197C8;
    case 0x80197CAu: goto L_80197CA;
    default: goto bad;
    }
L_8019798: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_801979A: cyc -= 2; r14 = 0x80AC79Eu;
L_801979C: cyc -= 2; { u32 t = r14 + 2322; r14 = 0x801979Fu; pc = t & ~1u; goto out; }
L_801979E: cyc -= 2; r14 = 0x805D7A2u;
L_80197A0: cyc -= 2; { u32 t = r14 + 2214; r14 = 0x80197A3u; pc = t & ~1u; goto out; }
L_80197A2: cyc -= 2; r14 = 0x80AC7A6u;
L_80197A4: cyc -= 2; { u32 t = r14 + 2478; r14 = 0x80197A7u; pc = t & ~1u; goto out; }
L_80197A6: cyc -= 2; r14 = 0x80AC7AAu;
L_80197A8: cyc -= 2; { u32 t = r14 + 2322; r14 = 0x80197ABu; pc = t & ~1u; goto out; }
L_80197AA: cyc -= 2; r2 = 0x2018EB0u;
L_80197AC: cyc -= 2; r0 = ldr16(r2 + 4);
L_80197AE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80197B0: cyc -= 2; w16(r2 + 4, r0);
L_80197B2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80197B4: cyc -= 2; CMP(r0, 0x0u);
L_80197B6: cyc -= 2; if (fz) goto L_80197C4;
L_80197B8: cyc -= 2; r0 = 0x3000FF0u;
L_80197BA: cyc -= 2; r1 = ldr16(r0 + 2);
L_80197BC: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80197BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80197C0: cyc -= 2; CMP(r0, 0x0u);
L_80197C2: cyc -= 2; if (fz) goto L_80197CA;
L_80197C4: cyc -= 2; r0 = rd8(r2 + 0);
L_80197C6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80197C8: cyc -= 2; w8(r2 + 0, r0);
L_80197CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80197CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_194(void)
{
    REGS();
    switch (pc) {
    case 0x80197D4u: goto L_80197D4;
    case 0x80197D6u: goto L_80197D6;
    case 0x80197D8u: goto L_80197D8;
    case 0x80197DAu: goto L_80197DA;
    case 0x80197DCu: goto L_80197DC;
    case 0x80197DEu: goto L_80197DE;
    case 0x80197E0u: goto L_80197E0;
    case 0x80197E2u: goto L_80197E2;
    case 0x80197E4u: goto L_80197E4;
    case 0x80197E6u: goto L_80197E6;
    case 0x80197E8u: goto L_80197E8;
    case 0x80197EAu: goto L_80197EA;
    case 0x80197ECu: goto L_80197EC;
    case 0x80197EEu: goto L_80197EE;
    case 0x80197F0u: goto L_80197F0;
    case 0x80197F2u: goto L_80197F2;
    case 0x80197F4u: goto L_80197F4;
    case 0x80197F6u: goto L_80197F6;
    default: goto bad;
    }
L_80197D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80197D6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80197D8: cyc -= 2; r1 = 0xBu; NZ(r1);
L_80197DA: cyc -= 2; r14 = 0x80A67DEu;
L_80197DC: cyc -= 2; { u32 t = r14 + 338; r14 = 0x80197DFu; pc = t & ~1u; goto out; }
L_80197DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80197E0: cyc -= 2; r0 = 0x2025EB0u;
L_80197E2: cyc -= 2; r1 = 0x3000F70u;
L_80197E4: cyc -= 2; w32(r0 + 0, r1);
L_80197E6: cyc -= 2; r2 = 0x80B6EE8u;
L_80197E8: cyc -= 2; r0 = ldr16(r2 + 0);
L_80197EA: cyc -= 2; w16(r1 + 0, r0);
L_80197EC: cyc -= 2; r0 = 0x200B650u;
L_80197EE: cyc -= 2; SUBS(r1, r1, 0xCu);
L_80197F0: cyc -= 2; w32(r0 + 0, r1);
L_80197F2: cyc -= 2; r0 = ldr16(r2 + 2);
L_80197F4: cyc -= 2; w16(r1 + 0, r0);
L_80197F6: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80197F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_195(void)
{
    REGS();
    switch (pc) {
    case 0x8019808u: goto L_8019808;
    case 0x801980Au: goto L_801980A;
    case 0x801980Cu: goto L_801980C;
    case 0x801980Eu: goto L_801980E;
    case 0x8019810u: goto L_8019810;
    case 0x8019812u: goto L_8019812;
    case 0x8019814u: goto L_8019814;
    case 0x8019816u: goto L_8019816;
    case 0x8019818u: goto L_8019818;
    case 0x801981Au: goto L_801981A;
    case 0x801981Cu: goto L_801981C;
    case 0x801981Eu: goto L_801981E;
    case 0x8019820u: goto L_8019820;
    case 0x8019822u: goto L_8019822;
    case 0x8019824u: goto L_8019824;
    case 0x8019826u: goto L_8019826;
    case 0x8019828u: goto L_8019828;
    case 0x801982Au: goto L_801982A;
    case 0x801982Cu: goto L_801982C;
    case 0x801982Eu: goto L_801982E;
    case 0x8019830u: goto L_8019830;
    case 0x8019832u: goto L_8019832;
    case 0x8019834u: goto L_8019834;
    case 0x8019836u: goto L_8019836;
    case 0x8019838u: goto L_8019838;
    default: goto bad;
    }
L_8019808: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_801980A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_801980C: cyc -= 2; r5 = 0x80u; NZ(r5);
L_801980E: cyc -= 2; { u32 v = r5; fc = (v >> 8) & 1; r5 = v << 24; NZ(r5); }
L_8019810: cyc -= 2; r3 = ldr32(r4 + 4);
L_8019812: cyc -= 2; CMP(r3, 0x0u);
L_8019814: cyc -= 2; if (fz) { pc = 0x8019858u; goto out; }
L_8019816: cyc -= 2; r1 = ldr32(r4 + 0);
L_8019818: cyc -= 2; r0 = 0x7FFFFFFFu;
L_801981A: cyc -= 2; r1 &= r0; NZ(r1);
L_801981C: cyc -= 2; r0 = 0x8323FECu;
L_801981E: cyc -= 2; ADDS(r1, r1, r0);
L_8019820: cyc -= 2; r2 = ldr32(r4 + 8);
L_8019822: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8019824: cyc -= 2; r0 &= r5; NZ(r0);
L_8019826: cyc -= 2; CMP(r0, 0x0u);
L_8019828: cyc -= 2; if (fz) { pc = 0x801984Eu; goto out; }
L_801982A: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_801982C: cyc -= 2; CMP(r0, 0x6u);
L_801982E: cyc -= 2; if (!fz) { pc = 0x8019844u; goto out; }
L_8019830: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8019832: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8019834: cyc -= 2; r14 = 0x80B0838u;
L_8019836: cyc -= 2; { u32 t = r14 + 512; r14 = 0x8019839u; pc = t & ~1u; goto out; }
L_8019838: cyc -= 2; { pc = 0x8019862u; goto out; }
    pc = 0x801983Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_196(void)
{
    REGS();
    switch (pc) {
    case 0x8019844u: goto L_8019844;
    case 0x8019846u: goto L_8019846;
    case 0x8019848u: goto L_8019848;
    case 0x801984Au: goto L_801984A;
    case 0x801984Cu: goto L_801984C;
    case 0x801984Eu: goto L_801984E;
    case 0x8019850u: goto L_8019850;
    case 0x8019852u: goto L_8019852;
    case 0x8019854u: goto L_8019854;
    case 0x8019856u: goto L_8019856;
    case 0x8019858u: goto L_8019858;
    case 0x801985Au: goto L_801985A;
    case 0x801985Cu: goto L_801985C;
    case 0x801985Eu: goto L_801985E;
    case 0x8019860u: goto L_8019860;
    case 0x8019862u: goto L_8019862;
    case 0x8019864u: goto L_8019864;
    case 0x8019866u: goto L_8019866;
    case 0x8019868u: goto L_8019868;
    case 0x801986Au: goto L_801986A;
    case 0x801986Cu: goto L_801986C;
    case 0x801986Eu: goto L_801986E;
    case 0x8019870u: goto L_8019870;
    default: goto bad;
    }
L_8019844: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8019846: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8019848: cyc -= 2; r14 = 0x80B084Cu;
L_801984A: cyc -= 2; { u32 t = r14 + 496; r14 = 0x801984Du; pc = t & ~1u; goto out; }
L_801984C: cyc -= 2; goto L_8019862;
L_801984E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8019850: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8019852: cyc -= 2; r14 = 0x801C856u;
L_8019854: cyc -= 2; { u32 t = r14 + 3662; r14 = 0x8019857u; pc = t & ~1u; goto out; }
L_8019856: cyc -= 2; goto L_8019862;
L_8019858: cyc -= 2; r0 = ldr16(r4 + 0);
L_801985A: cyc -= 2; r14 = 0x801C85Eu;
L_801985C: cyc -= 2; { u32 t = r14 + 3822; r14 = 0x801985Fu; pc = t & ~1u; goto out; }
L_801985E: cyc -= 2; r14 = 0x8052862u;
L_8019860: cyc -= 2; { u32 t = r14 + 1794; r14 = 0x8019863u; pc = t & ~1u; goto out; }
L_8019862: cyc -= 2; ADDS(r4, r4, 0xCu);
L_8019864: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8019866: cyc -= 2; SUBS(r0, r0, 0xCu);
L_8019868: cyc -= 2; r0 = ldr32(r0 + 0);
L_801986A: cyc -= 2; r0 &= r5; NZ(r0);
L_801986C: cyc -= 2; CMP(r0, 0x0u);
L_801986E: cyc -= 2; if (!fz) { pc = 0x8019810u; goto out; }
L_8019870: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8019872u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_197(void)
{
    REGS();
    switch (pc) {
    case 0x8019874u: goto L_8019874;
    case 0x8019876u: goto L_8019876;
    case 0x8019878u: goto L_8019878;
    case 0x801987Au: goto L_801987A;
    case 0x801987Cu: goto L_801987C;
    case 0x801987Eu: goto L_801987E;
    case 0x8019880u: goto L_8019880;
    case 0x8019882u: goto L_8019882;
    case 0x8019884u: goto L_8019884;
    case 0x8019886u: goto L_8019886;
    case 0x8019888u: goto L_8019888;
    case 0x801988Au: goto L_801988A;
    case 0x801988Cu: goto L_801988C;
    case 0x801988Eu: goto L_801988E;
    default: goto bad;
    }
L_8019874: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8019876: cyc -= 2; r7 = r9;
L_8019878: cyc -= 2; r6 = r8_;
L_801987A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_801987C: cyc -= 2; r0 = 0x3003F80u;
L_801987E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8019880: cyc -= 2; ADDS(r2, r2, 0xA8u);
L_8019882: cyc -= 2; r1 = rd8(r2 + 0);
L_8019884: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8019886: cyc -= 2; CMP(r1, 0x0u);
L_8019888: cyc -= 2; if (!fz) { pc = 0x8019894u; goto out; }
L_801988A: cyc -= 2; ADDS(r0, r0, 0xA9u);
L_801988C: cyc -= 2; r0 = rd8(r0 + 0);
L_801988E: cyc -= 2; { pc = 0x8019896u; goto out; }
    pc = 0x8019890u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_198(void)
{
    REGS();
    switch (pc) {
    case 0x8019894u: goto L_8019894;
    case 0x8019896u: goto L_8019896;
    case 0x8019898u: goto L_8019898;
    case 0x801989Au: goto L_801989A;
    case 0x801989Cu: goto L_801989C;
    case 0x801989Eu: goto L_801989E;
    case 0x80198A0u: goto L_80198A0;
    case 0x80198A2u: goto L_80198A2;
    case 0x80198A4u: goto L_80198A4;
    case 0x80198A6u: goto L_80198A6;
    case 0x80198A8u: goto L_80198A8;
    case 0x80198AAu: goto L_80198AA;
    case 0x80198ACu: goto L_80198AC;
    case 0x80198AEu: goto L_80198AE;
    case 0x80198B0u: goto L_80198B0;
    case 0x80198B2u: goto L_80198B2;
    case 0x80198B4u: goto L_80198B4;
    case 0x80198B6u: goto L_80198B6;
    case 0x80198B8u: goto L_80198B8;
    case 0x80198BAu: goto L_80198BA;
    case 0x80198BCu: goto L_80198BC;
    case 0x80198BEu: goto L_80198BE;
    case 0x80198C0u: goto L_80198C0;
    case 0x80198C2u: goto L_80198C2;
    case 0x80198C4u: goto L_80198C4;
    case 0x80198C6u: goto L_80198C6;
    case 0x80198C8u: goto L_80198C8;
    default: goto bad;
    }
L_8019894: cyc -= 2; r0 = rd8(r2 + 0);
L_8019896: cyc -= 2; CMP(r0, 0x12u);
L_8019898: cyc -= 2; if (!fz) goto L_801989E;
L_801989A: cyc -= 2; r14 = 0x801989Eu;
L_801989C: cyc -= 2; { u32 t = r14 + 2610; r14 = 0x801989Fu; pc = t & ~1u; goto out; }
L_801989E: cyc -= 2; CMP(r0, 0x12u);
L_80198A0: cyc -= 2; if (!fz && fn == fv) goto L_80198AC;
L_80198A2: cyc -= 2; CMP(r0, 0x3u);
L_80198A4: cyc -= 2; if (!fz) goto L_80198AA;
L_80198A6: cyc -= 2; r14 = 0x80198AAu;
L_80198A8: cyc -= 2; { u32 t = r14 + 2598; r14 = 0x80198ABu; pc = t & ~1u; goto out; }
L_80198AA: cyc -= 2; goto L_80198B4;
L_80198AC: cyc -= 2; CMP(r0, 0x16u);
L_80198AE: cyc -= 2; if (!fz) goto L_80198B4;
L_80198B0: cyc -= 2; r14 = 0x80198B4u;
L_80198B2: cyc -= 2; { u32 t = r14 + 2588; r14 = 0x80198B5u; pc = t & ~1u; goto out; }
L_80198B4: cyc -= 2; r0 = rd8(r7 + 30);
L_80198B6: cyc -= 2; r1 = 0x3001160u;
L_80198B8: cyc -= 2; r9 = r1;
L_80198BA: cyc -= 2; CMP(r0, 0x0u);
L_80198BC: cyc -= 2; if (!fz) goto L_80198C4;
L_80198BE: cyc -= 2; r0 = rd8(r1 + 12);
L_80198C0: cyc -= 2; CMP(r0, 0x1Du);
L_80198C2: cyc -= 2; if (!fz) { pc = 0x80198D0u; goto out; }
L_80198C4: cyc -= 2; r2 = r9;
L_80198C6: cyc -= 2; r4 = rd8(r2 + 21);
L_80198C8: cyc -= 2; { pc = 0x80198D2u; goto out; }
    pc = 0x80198CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_199(void)
{
    REGS();
    switch (pc) {
    case 0x80198D0u: goto L_80198D0;
    case 0x80198D2u: goto L_80198D2;
    case 0x80198D4u: goto L_80198D4;
    case 0x80198D6u: goto L_80198D6;
    case 0x80198D8u: goto L_80198D8;
    case 0x80198DAu: goto L_80198DA;
    case 0x80198DCu: goto L_80198DC;
    case 0x80198DEu: goto L_80198DE;
    case 0x80198E0u: goto L_80198E0;
    case 0x80198E2u: goto L_80198E2;
    case 0x80198E4u: goto L_80198E4;
    case 0x80198E6u: goto L_80198E6;
    case 0x80198E8u: goto L_80198E8;
    case 0x80198EAu: goto L_80198EA;
    case 0x80198ECu: goto L_80198EC;
    case 0x80198EEu: goto L_80198EE;
    case 0x80198F0u: goto L_80198F0;
    case 0x80198F2u: goto L_80198F2;
    case 0x80198F4u: goto L_80198F4;
    case 0x80198F6u: goto L_80198F6;
    case 0x80198F8u: goto L_80198F8;
    case 0x80198FAu: goto L_80198FA;
    case 0x80198FCu: goto L_80198FC;
    case 0x80198FEu: goto L_80198FE;
    case 0x8019900u: goto L_8019900;
    case 0x8019902u: goto L_8019902;
    case 0x8019904u: goto L_8019904;
    case 0x8019906u: goto L_8019906;
    case 0x8019908u: goto L_8019908;
    case 0x801990Au: goto L_801990A;
    case 0x801990Cu: goto L_801990C;
    case 0x801990Eu: goto L_801990E;
    case 0x8019910u: goto L_8019910;
    case 0x8019912u: goto L_8019912;
    case 0x8019914u: goto L_8019914;
    case 0x8019916u: goto L_8019916;
    case 0x8019918u: goto L_8019918;
    case 0x801991Au: goto L_801991A;
    case 0x801991Cu: goto L_801991C;
    case 0x801991Eu: goto L_801991E;
    case 0x8019920u: goto L_8019920;
    case 0x8019922u: goto L_8019922;
    case 0x8019924u: goto L_8019924;
    case 0x8019926u: goto L_8019926;
    case 0x8019928u: goto L_8019928;
    case 0x801992Au: goto L_801992A;
    case 0x801992Cu: goto L_801992C;
    case 0x801992Eu: goto L_801992E;
    case 0x8019930u: goto L_8019930;
    case 0x8019932u: goto L_8019932;
    case 0x8019934u: goto L_8019934;
    case 0x8019936u: goto L_8019936;
    case 0x8019938u: goto L_8019938;
    case 0x801993Au: goto L_801993A;
    case 0x801993Cu: goto L_801993C;
    case 0x801993Eu: goto L_801993E;
    case 0x8019940u: goto L_8019940;
    case 0x8019942u: goto L_8019942;
    case 0x8019944u: goto L_8019944;
    case 0x8019946u: goto L_8019946;
    case 0x8019948u: goto L_8019948;
    case 0x801994Au: goto L_801994A;
    case 0x801994Cu: goto L_801994C;
    case 0x801994Eu: goto L_801994E;
    case 0x8019950u: goto L_8019950;
    case 0x8019952u: goto L_8019952;
    case 0x8019954u: goto L_8019954;
    case 0x8019956u: goto L_8019956;
    case 0x8019958u: goto L_8019958;
    case 0x801995Au: goto L_801995A;
    case 0x801995Cu: goto L_801995C;
    case 0x801995Eu: goto L_801995E;
    case 0x8019960u: goto L_8019960;
    case 0x8019962u: goto L_8019962;
    case 0x8019964u: goto L_8019964;
    case 0x8019966u: goto L_8019966;
    case 0x8019968u: goto L_8019968;
    case 0x801996Au: goto L_801996A;
    case 0x801996Cu: goto L_801996C;
    case 0x801996Eu: goto L_801996E;
    case 0x8019970u: goto L_8019970;
    case 0x8019972u: goto L_8019972;
    case 0x8019974u: goto L_8019974;
    case 0x8019976u: goto L_8019976;
    case 0x8019978u: goto L_8019978;
    case 0x801997Au: goto L_801997A;
    case 0x801997Cu: goto L_801997C;
    case 0x801997Eu: goto L_801997E;
    case 0x8019980u: goto L_8019980;
    case 0x8019982u: goto L_8019982;
    case 0x8019984u: goto L_8019984;
    case 0x8019986u: goto L_8019986;
    case 0x8019988u: goto L_8019988;
    case 0x801998Au: goto L_801998A;
    case 0x801998Cu: goto L_801998C;
    case 0x801998Eu: goto L_801998E;
    case 0x8019990u: goto L_8019990;
    case 0x8019992u: goto L_8019992;
    default: goto bad;
    }
L_80198D0: cyc -= 2; r4 = rd8(r7 + 13);
L_80198D2: cyc -= 2; r0 = 0x83u; NZ(r0);
L_80198D4: cyc -= 2; r0 &= r4; NZ(r0);
L_80198D6: cyc -= 2; CMP(r0, 0x0u);
L_80198D8: cyc -= 2; if (!fz) { pc = 0x80199B0u; goto out; }
L_80198DA: cyc -= 2; r0 = rd8(r7 + 10);
L_80198DC: cyc -= 2; CMP(r0, 0x0u);
L_80198DE: cyc -= 2; if (!fz) { pc = 0x80199B0u; goto out; }
L_80198E0: cyc -= 2; { u32 v = r4; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_80198E2: cyc -= 2; r0 = r9;
L_80198E4: cyc -= 2; r14 = 0x807A8E8u;
L_80198E6: cyc -= 2; { u32 t = r14 + 3828; r14 = 0x80198E9u; pc = t & ~1u; goto out; }
L_80198E8: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80198EA: cyc -= 2; CMP(r4, 0xFFu);
L_80198EC: cyc -= 2; if (fz) { pc = 0x80199B0u; goto out; }
L_80198EE: cyc -= 2; r5 = 0x3000BF0u;
L_80198F0: cyc -= 2; r1 = rd8(r5 + 15);
L_80198F2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80198F4: cyc -= 2; r0 &= r1; NZ(r0);
L_80198F6: cyc -= 2; CMP(r0, 0x0u);
L_80198F8: cyc -= 2; if (!fz) { pc = 0x80199B0u; goto out; }
L_80198FA: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80198FC: cyc -= 2; r0 = 0x80B3BB8u;
L_80198FE: cyc -= 2; ADDS(r6, r1, r0);
L_8019900: cyc -= 2; r3 = r9;
L_8019902: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8019904: cyc -= 2; r0 = ldrsh(r3 + r1);
L_8019906: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8019908: cyc -= 2; r1 = ldrsh(r6 + r2);
L_801990A: cyc -= 2; ADDS(r0, r0, r1);
L_801990C: cyc -= 2; r1 = ldr16(r5 + 6);
L_801990E: cyc -= 2; SUBS(r0, r0, r1);
L_8019910: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8019912: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8019914: cyc -= 2; r0 &= r3; NZ(r0);
L_8019916: cyc -= 2; r1 = r9;
L_8019918: cyc -= 2; r2 = 0x32u; NZ(r2);
L_801991A: cyc -= 2; r1 = ldrsh(r1 + r2);
L_801991C: cyc -= 2; r8_ = r1;
L_801991E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8019920: cyc -= 2; r6 = ldrsh(r6 + r1);
L_8019922: cyc -= 2; r2 = r8_;
L_8019924: cyc -= 2; ADDS(r1, r2, r6);
L_8019926: cyc -= 2; r2 = ldr16(r5 + 8);
L_8019928: cyc -= 2; SUBS(r1, r1, r2);
L_801992A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_801992C: cyc -= 2; r1 &= r3; NZ(r1);
L_801992E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8019930: cyc -= 2; r0 |= r1; NZ(r0);
L_8019932: cyc -= 2; r1 = r9;
L_8019934: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8019936: cyc -= 2; r1 = rd8(r1 + 0);
L_8019938: cyc -= 2; r14 = 0x7FFF93Cu;
L_801993A: cyc -= 2; { u32 t = r14 + 2540; r14 = 0x801993Du; pc = t & ~1u; goto out; }
L_801993C: cyc -= 2; CMP(r0, 0xFFu);
L_801993E: cyc -= 2; if (!fz) { pc = 0x80199B0u; goto out; }
L_8019940: cyc -= 2; r0 = ldr32(r7 + 48);
L_8019942: cyc -= 2; r1 = 0x10002u;
L_8019944: cyc -= 2; r0 &= r1; NZ(r0);
L_8019946: cyc -= 2; CMP(r0, 0x0u);
L_8019948: cyc -= 2; if (!fz) goto L_801998E;
L_801994A: cyc -= 2; r1 = rd8(r7 + 27);
L_801994C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_801994E: cyc -= 2; r0 &= r1; NZ(r0);
L_8019950: cyc -= 2; CMP(r0, 0x0u);
L_8019952: cyc -= 2; if (!fz) goto L_801998E;
L_8019954: cyc -= 2; r3 = r9;
L_8019956: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8019958: cyc -= 2; r0 = ldrsh(r3 + r1);
L_801995A: cyc -= 2; r1 = ldr16(r5 + 6);
L_801995C: cyc -= 2; SUBS(r0, r0, r1);
L_801995E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8019960: cyc -= 2; r1 = ldrsh(r3 + r2);
L_8019962: cyc -= 2; r2 = ldr16(r5 + 8);
L_8019964: cyc -= 2; SUBS(r1, r1, r2);
L_8019966: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8019968: cyc -= 2; r3 = 0x5u; NZ(r3);
L_801996A: cyc -= 2; r14 = 0x807F96Eu;
L_801996C: cyc -= 2; { u32 t = r14 + 1838; r14 = 0x801996Fu; pc = t & ~1u; goto out; }
L_801996E: cyc -= 2; CMP(r0, 0x0u);
L_8019970: cyc -= 2; if (!fz) { pc = 0x80199A0u; goto out; }
L_8019972: cyc -= 2; r0 = rd8(r7 + 5);
L_8019974: cyc -= 2; CMP(r0, 0x0u);
L_8019976: cyc -= 2; if (!fz) goto L_801998E;
L_8019978: cyc -= 2; r1 = rd8(r7 + 28);
L_801997A: cyc -= 2; r0 = 0xFu; NZ(r0);
L_801997C: cyc -= 2; r0 &= r1; NZ(r0);
L_801997E: cyc -= 2; CMP(r0, 0x0u);
L_8019980: cyc -= 2; if (!fz) goto L_801998E;
L_8019982: cyc -= 2; r0 = r9;
L_8019984: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8019986: cyc -= 2; r14 = 0x807A98Au;
L_8019988: cyc -= 2; { u32 t = r14 + 3502; r14 = 0x801998Bu; pc = t & ~1u; goto out; }
L_801998A: cyc -= 2; CMP(r0, 0x0u);
L_801998C: cyc -= 2; if (!fz) { pc = 0x80199A0u; goto out; }
L_801998E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8019990: cyc -= 2; r14 = 0x8019994u;
L_8019992: cyc -= 2; { u32 t = r14 + 2366; r14 = 0x8019995u; pc = t & ~1u; goto out; }
    pc = 0x8019994u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_200(void)
{
    REGS();
    switch (pc) {
    case 0x80199A0u: goto L_80199A0;
    case 0x80199A2u: goto L_80199A2;
    case 0x80199A4u: goto L_80199A4;
    case 0x80199A6u: goto L_80199A6;
    case 0x80199A8u: goto L_80199A8;
    case 0x80199AAu: goto L_80199AA;
    default: goto bad;
    }
L_80199A0: cyc -= 2; r1 = 0x3001160u;
L_80199A2: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80199A4: cyc -= 2; w8(r1 + 21, r0);
L_80199A6: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80199A8: cyc -= 2; r14 = 0x80199ACu;
L_80199AA: cyc -= 2; { u32 t = r14 + 2342; r14 = 0x80199ADu; pc = t & ~1u; goto out; }
    pc = 0x80199ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_201(void)
{
    REGS();
    switch (pc) {
    case 0x80199B0u: goto L_80199B0;
    case 0x80199B2u: goto L_80199B2;
    case 0x80199B4u: goto L_80199B4;
    case 0x80199B6u: goto L_80199B6;
    case 0x80199B8u: goto L_80199B8;
    case 0x80199BAu: goto L_80199BA;
    case 0x80199BCu: goto L_80199BC;
    case 0x80199BEu: goto L_80199BE;
    case 0x80199C0u: goto L_80199C0;
    case 0x80199C2u: goto L_80199C2;
    case 0x80199C4u: goto L_80199C4;
    case 0x80199C6u: goto L_80199C6;
    case 0x80199C8u: goto L_80199C8;
    case 0x80199CAu: goto L_80199CA;
    case 0x80199CCu: goto L_80199CC;
    case 0x80199CEu: goto L_80199CE;
    case 0x80199D0u: goto L_80199D0;
    case 0x80199D2u: goto L_80199D2;
    case 0x80199D4u: goto L_80199D4;
    case 0x80199D6u: goto L_80199D6;
    case 0x80199D8u: goto L_80199D8;
    case 0x80199DAu: goto L_80199DA;
    case 0x80199DCu: goto L_80199DC;
    case 0x80199DEu: goto L_80199DE;
    case 0x80199E0u: goto L_80199E0;
    case 0x80199E2u: goto L_80199E2;
    case 0x80199E4u: goto L_80199E4;
    case 0x80199E6u: goto L_80199E6;
    case 0x80199E8u: goto L_80199E8;
    case 0x80199EAu: goto L_80199EA;
    case 0x80199ECu: goto L_80199EC;
    case 0x80199EEu: goto L_80199EE;
    case 0x80199F0u: goto L_80199F0;
    case 0x80199F2u: goto L_80199F2;
    case 0x80199F4u: goto L_80199F4;
    case 0x80199F6u: goto L_80199F6;
    case 0x80199F8u: goto L_80199F8;
    case 0x80199FAu: goto L_80199FA;
    case 0x80199FCu: goto L_80199FC;
    case 0x80199FEu: goto L_80199FE;
    case 0x8019A00u: goto L_8019A00;
    case 0x8019A02u: goto L_8019A02;
    case 0x8019A04u: goto L_8019A04;
    case 0x8019A06u: goto L_8019A06;
    case 0x8019A08u: goto L_8019A08;
    case 0x8019A0Au: goto L_8019A0A;
    case 0x8019A0Cu: goto L_8019A0C;
    case 0x8019A0Eu: goto L_8019A0E;
    default: goto bad;
    }
L_80199B0: cyc -= 2; r4 = 0x3001160u;
L_80199B2: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80199B4: cyc -= 2; ADDS(r5, r5, 0x38u);
L_80199B6: cyc -= 2; r0 = rd8(r5 + 0);
L_80199B8: cyc -= 2; r14 = 0x807F9BCu;
L_80199BA: cyc -= 2; { u32 t = r14 + 2416; r14 = 0x80199BDu; pc = t & ~1u; goto out; }
L_80199BC: cyc -= 2; r8_ = r0;
L_80199BE: cyc -= 2; r1 = rd8(r4 + 20);
L_80199C0: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80199C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80199C4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80199C6: cyc -= 2; r1 = 0x80B3B90u;
L_80199C8: cyc -= 2; ADDS(r6, r0, r1);
L_80199CA: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_80199CC: cyc -= 2; r0 = ldrsh(r4 + r3);
L_80199CE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80199D0: cyc -= 2; r1 = ldrsh(r6 + r2);
L_80199D2: cyc -= 2; ADDS(r0, r0, r1);
L_80199D4: cyc -= 2; r3 = 0x3000BF0u;
L_80199D6: cyc -= 2; r1 = ldr16(r3 + 6);
L_80199D8: cyc -= 2; SUBS(r0, r0, r1);
L_80199DA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r7 = (u32)((s32)v >> 4); NZ(r7); }
L_80199DC: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80199DE: cyc -= 2; r7 &= r2; NZ(r7);
L_80199E0: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80199E2: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80199E4: cyc -= 2; r4 = 0x2u; NZ(r4);
L_80199E6: cyc -= 2; r1 = ldrsh(r6 + r4);
L_80199E8: cyc -= 2; ADDS(r0, r0, r1);
L_80199EA: cyc -= 2; r1 = ldr16(r3 + 8);
L_80199EC: cyc -= 2; SUBS(r0, r0, r1);
L_80199EE: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80199F0: cyc -= 2; r0 &= r2; NZ(r0);
L_80199F2: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80199F4: cyc -= 2; r7 |= r0; NZ(r7);
L_80199F6: cyc -= 2; r1 = rd8(r5 + 0);
L_80199F8: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80199FA: cyc -= 2; r14 = 0x7FFF9FEu;
L_80199FC: cyc -= 2; { u32 t = r14 + 2298; r14 = 0x80199FFu; pc = t & ~1u; goto out; }
L_80199FE: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8019A00: cyc -= 2; r0 = 0x3FFFu;
L_8019A02: cyc -= 2; CMP(r6, r0);
L_8019A04: cyc -= 2; if (fc && !fz) { pc = 0x8019A20u; goto out; }
L_8019A06: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8019A08: cyc -= 2; r14 = 0x7FFFA0Cu;
L_8019A0A: cyc -= 2; { u32 t = r14 + 2336; r14 = 0x8019A0Du; pc = t & ~1u; goto out; }
L_8019A0C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8019A0E: cyc -= 2; { pc = 0x8019A22u; goto out; }
    pc = 0x8019A10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_202(void)
{
    REGS();
    switch (pc) {
    case 0x8019A20u: goto L_8019A20;
    case 0x8019A22u: goto L_8019A22;
    case 0x8019A24u: goto L_8019A24;
    case 0x8019A26u: goto L_8019A26;
    case 0x8019A28u: goto L_8019A28;
    case 0x8019A2Au: goto L_8019A2A;
    case 0x8019A2Cu: goto L_8019A2C;
    case 0x8019A2Eu: goto L_8019A2E;
    case 0x8019A30u: goto L_8019A30;
    case 0x8019A32u: goto L_8019A32;
    case 0x8019A34u: goto L_8019A34;
    case 0x8019A36u: goto L_8019A36;
    case 0x8019A38u: goto L_8019A38;
    case 0x8019A3Au: goto L_8019A3A;
    case 0x8019A3Cu: goto L_8019A3C;
    case 0x8019A3Eu: goto L_8019A3E;
    case 0x8019A40u: goto L_8019A40;
    case 0x8019A42u: goto L_8019A42;
    case 0x8019A44u: goto L_8019A44;
    case 0x8019A46u: goto L_8019A46;
    case 0x8019A48u: goto L_8019A48;
    case 0x8019A4Au: goto L_8019A4A;
    case 0x8019A4Cu: goto L_8019A4C;
    case 0x8019A4Eu: goto L_8019A4E;
    case 0x8019A50u: goto L_8019A50;
    case 0x8019A52u: goto L_8019A52;
    case 0x8019A54u: goto L_8019A54;
    case 0x8019A56u: goto L_8019A56;
    case 0x8019A58u: goto L_8019A58;
    default: goto bad;
    }
L_8019A20: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8019A22: cyc -= 2; r5 = 0x3001160u;
L_8019A24: cyc -= 2; r1 = rd8(r5 + 20);
L_8019A26: cyc -= 2; ADDS(r3, r1, 0x0u);
L_8019A28: cyc -= 2; r0 = 0x4036u;
L_8019A2A: cyc -= 2; r9 = r5;
L_8019A2C: cyc -= 2; CMP(r4, r0);
L_8019A2E: cyc -= 2; if (!fz) goto L_8019A32;
L_8019A30: cyc -= 2; { pc = 0x8019F38u; goto out; }
L_8019A32: cyc -= 2; CMP(r4, r0);
L_8019A34: cyc -= 2; if (fc && !fz) { pc = 0x8019B14u; goto out; }
L_8019A36: cyc -= 2; CMP(r4, 0x71u);
L_8019A38: cyc -= 2; if (!fz) goto L_8019A3C;
L_8019A3A: cyc -= 2; { pc = 0x8019DC8u; goto out; }
L_8019A3C: cyc -= 2; CMP(r4, 0x71u);
L_8019A3E: cyc -= 2; if (fc && !fz) { pc = 0x8019A82u; goto out; }
L_8019A40: cyc -= 2; CMP(r4, 0x3Au);
L_8019A42: cyc -= 2; if (!fz) goto L_8019A46;
L_8019A44: cyc -= 2; { pc = 0x8019D30u; goto out; }
L_8019A46: cyc -= 2; CMP(r4, 0x3Au);
L_8019A48: cyc -= 2; if (fc && !fz) { pc = 0x8019A64u; goto out; }
L_8019A4A: cyc -= 2; CMP(r4, 0x1Au);
L_8019A4C: cyc -= 2; if (!fz) goto L_8019A50;
L_8019A4E: cyc -= 2; { pc = 0x8019D7Cu; goto out; }
L_8019A50: cyc -= 2; CMP(r4, 0x28u);
L_8019A52: cyc -= 2; if (!fz) goto L_8019A56;
L_8019A54: cyc -= 2; { pc = 0x8019BECu; goto out; }
L_8019A56: cyc -= 2; r14 = 0x8019A5Au;
L_8019A58: cyc -= 2; { u32 t = r14 + 2166; r14 = 0x8019A5Bu; pc = t & ~1u; goto out; }
    pc = 0x8019A5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_203(void)
{
    REGS();
    switch (pc) {
    case 0x8019A64u: goto L_8019A64;
    case 0x8019A66u: goto L_8019A66;
    case 0x8019A68u: goto L_8019A68;
    case 0x8019A6Au: goto L_8019A6A;
    case 0x8019A6Cu: goto L_8019A6C;
    case 0x8019A6Eu: goto L_8019A6E;
    case 0x8019A70u: goto L_8019A70;
    case 0x8019A72u: goto L_8019A72;
    case 0x8019A74u: goto L_8019A74;
    case 0x8019A76u: goto L_8019A76;
    case 0x8019A78u: goto L_8019A78;
    case 0x8019A7Au: goto L_8019A7A;
    case 0x8019A7Cu: goto L_8019A7C;
    case 0x8019A7Eu: goto L_8019A7E;
    case 0x8019A80u: goto L_8019A80;
    case 0x8019A82u: goto L_8019A82;
    case 0x8019A84u: goto L_8019A84;
    case 0x8019A86u: goto L_8019A86;
    case 0x8019A88u: goto L_8019A88;
    case 0x8019A8Au: goto L_8019A8A;
    case 0x8019A8Cu: goto L_8019A8C;
    case 0x8019A8Eu: goto L_8019A8E;
    case 0x8019A90u: goto L_8019A90;
    case 0x8019A92u: goto L_8019A92;
    case 0x8019A94u: goto L_8019A94;
    case 0x8019A96u: goto L_8019A96;
    case 0x8019A98u: goto L_8019A98;
    case 0x8019A9Au: goto L_8019A9A;
    case 0x8019A9Cu: goto L_8019A9C;
    case 0x8019A9Eu: goto L_8019A9E;
    default: goto bad;
    }
L_8019A64: cyc -= 2; CMP(r4, 0x5Bu);
L_8019A66: cyc -= 2; if (!fz) goto L_8019A6A;
L_8019A68: cyc -= 2; { pc = 0x8019D30u; goto out; }
L_8019A6A: cyc -= 2; CMP(r4, 0x5Bu);
L_8019A6C: cyc -= 2; if (fc && !fz) goto L_8019A78;
L_8019A6E: cyc -= 2; CMP(r4, 0x3Du);
L_8019A70: cyc -= 2; if (!fz) goto L_8019A74;
L_8019A72: cyc -= 2; { pc = 0x8019E08u; goto out; }
L_8019A74: cyc -= 2; r14 = 0x8019A78u;
L_8019A76: cyc -= 2; { u32 t = r14 + 2136; r14 = 0x8019A79u; pc = t & ~1u; goto out; }
L_8019A78: cyc -= 2; CMP(r4, 0x70u);
L_8019A7A: cyc -= 2; if (!fz) goto L_8019A7E;
L_8019A7C: cyc -= 2; { pc = 0x8019CF4u; goto out; }
L_8019A7E: cyc -= 2; r14 = 0x8019A82u;
L_8019A80: cyc -= 2; { u32 t = r14 + 2126; r14 = 0x8019A83u; pc = t & ~1u; goto out; }
L_8019A82: cyc -= 2; r0 = 0x400Bu;
L_8019A84: cyc -= 2; CMP(r4, r0);
L_8019A86: cyc -= 2; if (!fz) goto L_8019A8A;
L_8019A88: cyc -= 2; { pc = 0x8019E70u; goto out; }
L_8019A8A: cyc -= 2; CMP(r4, r0);
L_8019A8C: cyc -= 2; if (fc && !fz) { pc = 0x8019AA4u; goto out; }
L_8019A8E: cyc -= 2; CMP(r4, 0x72u);
L_8019A90: cyc -= 2; if (!fz) goto L_8019A94;
L_8019A92: cyc -= 2; { pc = 0x8019FD4u; goto out; }
L_8019A94: cyc -= 2; SUBS(r0, r0, 0xBu);
L_8019A96: cyc -= 2; CMP(r4, r0);
L_8019A98: cyc -= 2; if (!fz) goto L_8019A9C;
L_8019A9A: cyc -= 2; { pc = 0x8019BACu; goto out; }
L_8019A9C: cyc -= 2; r14 = 0x8019AA0u;
L_8019A9E: cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8019AA1u; pc = t & ~1u; goto out; }
    pc = 0x8019AA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_204(void)
{
    REGS();
    switch (pc) {
    case 0x8019AA4u: goto L_8019AA4;
    case 0x8019AA6u: goto L_8019AA6;
    case 0x8019AA8u: goto L_8019AA8;
    case 0x8019AAAu: goto L_8019AAA;
    case 0x8019AACu: goto L_8019AAC;
    case 0x8019AAEu: goto L_8019AAE;
    case 0x8019AB0u: goto L_8019AB0;
    case 0x8019AB2u: goto L_8019AB2;
    case 0x8019AB4u: goto L_8019AB4;
    case 0x8019AB6u: goto L_8019AB6;
    case 0x8019AB8u: goto L_8019AB8;
    case 0x8019ABAu: goto L_8019ABA;
    case 0x8019ABCu: goto L_8019ABC;
    case 0x8019ABEu: goto L_8019ABE;
    case 0x8019AC0u: goto L_8019AC0;
    case 0x8019AC2u: goto L_8019AC2;
    case 0x8019AC4u: goto L_8019AC4;
    case 0x8019AC6u: goto L_8019AC6;
    case 0x8019AC8u: goto L_8019AC8;
    case 0x8019ACAu: goto L_8019ACA;
    case 0x8019ACCu: goto L_8019ACC;
    case 0x8019ACEu: goto L_8019ACE;
    case 0x8019AD0u: goto L_8019AD0;
    case 0x8019AD2u: goto L_8019AD2;
    case 0x8019AD4u: goto L_8019AD4;
    case 0x8019AD6u: goto L_8019AD6;
    case 0x8019AD8u: goto L_8019AD8;
    case 0x8019ADAu: goto L_8019ADA;
    case 0x8019ADCu: goto L_8019ADC;
    case 0x8019ADEu: goto L_8019ADE;
    case 0x8019AE0u: goto L_8019AE0;
    case 0x8019AE2u: goto L_8019AE2;
    case 0x8019AE4u: goto L_8019AE4;
    case 0x8019AE6u: goto L_8019AE6;
    case 0x8019AE8u: goto L_8019AE8;
    case 0x8019AEAu: goto L_8019AEA;
    case 0x8019AECu: goto L_8019AEC;
    case 0x8019AEEu: goto L_8019AEE;
    case 0x8019AF0u: goto L_8019AF0;
    case 0x8019AF2u: goto L_8019AF2;
    case 0x8019AF4u: goto L_8019AF4;
    case 0x8019AF6u: goto L_8019AF6;
    case 0x8019AF8u: goto L_8019AF8;
    case 0x8019AFAu: goto L_8019AFA;
    case 0x8019AFCu: goto L_8019AFC;
    case 0x8019AFEu: goto L_8019AFE;
    case 0x8019B00u: goto L_8019B00;
    case 0x8019B02u: goto L_8019B02;
    case 0x8019B04u: goto L_8019B04;
    default: goto bad;
    }
L_8019AA4: cyc -= 2; r0 = 0x401Bu;
L_8019AA6: cyc -= 2; CMP(r4, r0);
L_8019AA8: cyc -= 2; if (!fz) goto L_8019AAC;
L_8019AAA: cyc -= 2; { pc = 0x8019CA4u; goto out; }
L_8019AAC: cyc -= 2; CMP(r4, r0);
L_8019AAE: cyc -= 2; if (fc) goto L_8019AB4;
L_8019AB0: cyc -= 2; r14 = 0x8019AB4u;
L_8019AB2: cyc -= 2; { u32 t = r14 + 2076; r14 = 0x8019AB5u; pc = t & ~1u; goto out; }
L_8019AB4: cyc -= 2; ADDS(r0, r0, 0x12u);
L_8019AB6: cyc -= 2; CMP(r4, r0);
L_8019AB8: cyc -= 2; if (!fc || fz) goto L_8019ABE;
L_8019ABA: cyc -= 2; r14 = 0x8019ABEu;
L_8019ABC: cyc -= 2; { u32 t = r14 + 2066; r14 = 0x8019ABFu; pc = t & ~1u; goto out; }
L_8019ABE: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8019AC0: cyc -= 2; CMP(r4, r0);
L_8019AC2: cyc -= 2; if (fc) goto L_8019AC8;
L_8019AC4: cyc -= 2; r14 = 0x8019AC8u;
L_8019AC6: cyc -= 2; { u32 t = r14 + 2056; r14 = 0x8019AC9u; pc = t & ~1u; goto out; }
L_8019AC8: cyc -= 2; r0 = r8_;
L_8019ACA: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8019ACC: cyc -= 2; r14 = 0x8019AD0u;
L_8019ACE: cyc -= 2; { u32 t = r14 + 2252; r14 = 0x8019AD1u; pc = t & ~1u; goto out; }
L_8019AD0: cyc -= 2; CMP(r0, 0x0u);
L_8019AD2: cyc -= 2; if (!fz) goto L_8019AD8;
L_8019AD4: cyc -= 2; r14 = 0x8019AD8u;
L_8019AD6: cyc -= 2; { u32 t = r14 + 2040; r14 = 0x8019AD9u; pc = t & ~1u; goto out; }
L_8019AD8: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8019ADA: cyc -= 2; r2 = r8_;
L_8019ADC: cyc -= 2; ADDS(r2, r2, 0x4u);
L_8019ADE: cyc -= 2; ADDS(r2, r2, r0);
L_8019AE0: cyc -= 2; r1 = rd8(r5 + 20);
L_8019AE2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8019AE4: cyc -= 2; r0 &= r1; NZ(r0);
L_8019AE6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8019AE8: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v >> 26; NZ(r0); }
L_8019AEA: cyc -= 2; r3 = 0x4030u;
L_8019AEC: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8019AEE: cyc -= 2; ADDS(r0, r0, r1);
L_8019AF0: cyc -= 2; w16(r2 + 0, r0);
L_8019AF2: cyc -= 2; r2 = 0x3003F80u;
L_8019AF4: cyc -= 2; r1 = ldr32(r2 + 48);
L_8019AF6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8019AF8: cyc -= 2; r1 &= r0; NZ(r1);
L_8019AFA: cyc -= 2; ADDS(r7, r2, 0x0u);
L_8019AFC: cyc -= 2; r9 = r5;
L_8019AFE: cyc -= 2; CMP(r1, 0x0u);
L_8019B00: cyc -= 2; if (!fz) goto L_8019B04;
L_8019B02: cyc -= 2; { pc = 0x801A0C6u; goto out; }
L_8019B04: cyc -= 2; { pc = 0x801A0C0u; goto out; }
    pc = 0x8019B06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_205(void)
{
    REGS();
    switch (pc) {
    case 0x8019B14u: goto L_8019B14;
    case 0x8019B16u: goto L_8019B16;
    case 0x8019B18u: goto L_8019B18;
    case 0x8019B1Au: goto L_8019B1A;
    case 0x8019B1Cu: goto L_8019B1C;
    case 0x8019B1Eu: goto L_8019B1E;
    case 0x8019B20u: goto L_8019B20;
    case 0x8019B22u: goto L_8019B22;
    case 0x8019B24u: goto L_8019B24;
    case 0x8019B26u: goto L_8019B26;
    case 0x8019B28u: goto L_8019B28;
    case 0x8019B2Au: goto L_8019B2A;
    case 0x8019B2Cu: goto L_8019B2C;
    case 0x8019B2Eu: goto L_8019B2E;
    case 0x8019B30u: goto L_8019B30;
    case 0x8019B32u: goto L_8019B32;
    case 0x8019B34u: goto L_8019B34;
    case 0x8019B36u: goto L_8019B36;
    default: goto bad;
    }
L_8019B14: cyc -= 2; r0 = 0x4053u;
L_8019B16: cyc -= 2; CMP(r4, r0);
L_8019B18: cyc -= 2; if (!fz) goto L_8019B1C;
L_8019B1A: cyc -= 2; { pc = 0x801A168u; goto out; }
L_8019B1C: cyc -= 2; CMP(r4, r0);
L_8019B1E: cyc -= 2; if (fc && !fz) { pc = 0x8019B58u; goto out; }
L_8019B20: cyc -= 2; SUBS(r0, r0, 0xBu);
L_8019B22: cyc -= 2; CMP(r4, r0);
L_8019B24: cyc -= 2; if (fc && !fz) { pc = 0x8019B3Cu; goto out; }
L_8019B26: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8019B28: cyc -= 2; CMP(r4, r0);
L_8019B2A: cyc -= 2; if (!fc) goto L_8019B2E;
L_8019B2C: cyc -= 2; { pc = 0x8019E08u; goto out; }
L_8019B2E: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8019B30: cyc -= 2; CMP(r4, r0);
L_8019B32: cyc -= 2; if (!fz) goto L_8019B36;
L_8019B34: cyc -= 2; { pc = 0x8019F7Cu; goto out; }
L_8019B36: cyc -= 2; { pc = 0x801A2D0u; goto out; }
    pc = 0x8019B38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_206(void)
{
    REGS();
    switch (pc) {
    case 0x8019B3Cu: goto L_8019B3C;
    case 0x8019B3Eu: goto L_8019B3E;
    case 0x8019B40u: goto L_8019B40;
    case 0x8019B42u: goto L_8019B42;
    case 0x8019B44u: goto L_8019B44;
    case 0x8019B46u: goto L_8019B46;
    case 0x8019B48u: goto L_8019B48;
    case 0x8019B4Au: goto L_8019B4A;
    case 0x8019B4Cu: goto L_8019B4C;
    case 0x8019B4Eu: goto L_8019B4E;
    case 0x8019B50u: goto L_8019B50;
    case 0x8019B52u: goto L_8019B52;
    default: goto bad;
    }
L_8019B3C: cyc -= 2; r0 = 0x4051u;
L_8019B3E: cyc -= 2; CMP(r4, r0);
L_8019B40: cyc -= 2; if (!fz) goto L_8019B44;
L_8019B42: cyc -= 2; { pc = 0x8019D30u; goto out; }
L_8019B44: cyc -= 2; CMP(r4, r0);
L_8019B46: cyc -= 2; if (!fc || fz) goto L_8019B4A;
L_8019B48: cyc -= 2; { pc = 0x801A14Cu; goto out; }
L_8019B4A: cyc -= 2; SUBS(r0, r0, 0x7u);
L_8019B4C: cyc -= 2; CMP(r4, r0);
L_8019B4E: cyc -= 2; if (!fz) goto L_8019B52;
L_8019B50: cyc -= 2; { pc = 0x801A0E8u; goto out; }
L_8019B52: cyc -= 2; { pc = 0x801A2D0u; goto out; }
    pc = 0x8019B54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_207(void)
{
    REGS();
    switch (pc) {
    case 0x8019B58u: goto L_8019B58;
    case 0x8019B5Au: goto L_8019B5A;
    case 0x8019B5Cu: goto L_8019B5C;
    case 0x8019B5Eu: goto L_8019B5E;
    case 0x8019B60u: goto L_8019B60;
    case 0x8019B62u: goto L_8019B62;
    case 0x8019B64u: goto L_8019B64;
    case 0x8019B66u: goto L_8019B66;
    case 0x8019B68u: goto L_8019B68;
    case 0x8019B6Au: goto L_8019B6A;
    case 0x8019B6Cu: goto L_8019B6C;
    case 0x8019B6Eu: goto L_8019B6E;
    case 0x8019B70u: goto L_8019B70;
    case 0x8019B72u: goto L_8019B72;
    case 0x8019B74u: goto L_8019B74;
    case 0x8019B76u: goto L_8019B76;
    case 0x8019B78u: goto L_8019B78;
    case 0x8019B7Au: goto L_8019B7A;
    default: goto bad;
    }
L_8019B58: cyc -= 2; r0 = 0x4058u;
L_8019B5A: cyc -= 2; CMP(r4, r0);
L_8019B5C: cyc -= 2; if (!fz) goto L_8019B60;
L_8019B5E: cyc -= 2; { pc = 0x801A1C6u; goto out; }
L_8019B60: cyc -= 2; CMP(r4, r0);
L_8019B62: cyc -= 2; if (fc && !fz) { pc = 0x8019B80u; goto out; }
L_8019B64: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8019B66: cyc -= 2; CMP(r4, r0);
L_8019B68: cyc -= 2; if (!fz) goto L_8019B6C;
L_8019B6A: cyc -= 2; { pc = 0x801A186u; goto out; }
L_8019B6C: cyc -= 2; CMP(r4, r0);
L_8019B6E: cyc -= 2; if (!fc || fz) goto L_8019B72;
L_8019B70: cyc -= 2; { pc = 0x801A1C4u; goto out; }
L_8019B72: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8019B74: cyc -= 2; CMP(r4, r0);
L_8019B76: cyc -= 2; if (!fz) goto L_8019B7A;
L_8019B78: cyc -= 2; { pc = 0x801A184u; goto out; }
L_8019B7A: cyc -= 2; { pc = 0x801A2D0u; goto out; }
    pc = 0x8019B7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_208(void)
{
    REGS();
    switch (pc) {
    case 0x8019B80u: goto L_8019B80;
    case 0x8019B82u: goto L_8019B82;
    case 0x8019B84u: goto L_8019B84;
    case 0x8019B86u: goto L_8019B86;
    case 0x8019B88u: goto L_8019B88;
    case 0x8019B8Au: goto L_8019B8A;
    case 0x8019B8Cu: goto L_8019B8C;
    case 0x8019B8Eu: goto L_8019B8E;
    case 0x8019B90u: goto L_8019B90;
    case 0x8019B92u: goto L_8019B92;
    case 0x8019B94u: goto L_8019B94;
    default: goto bad;
    }
L_8019B80: cyc -= 2; r0 = 0x405Fu;
L_8019B82: cyc -= 2; CMP(r4, r0);
L_8019B84: cyc -= 2; if (!fz) goto L_8019B88;
L_8019B86: cyc -= 2; { pc = 0x801A200u; goto out; }
L_8019B88: cyc -= 2; CMP(r4, r0);
L_8019B8A: cyc -= 2; if (fc && !fz) { pc = 0x8019B9Cu; goto out; }
L_8019B8C: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8019B8E: cyc -= 2; CMP(r4, r0);
L_8019B90: cyc -= 2; if (!fz) goto L_8019B94;
L_8019B92: cyc -= 2; { pc = 0x8019EF4u; goto out; }
L_8019B94: cyc -= 2; { pc = 0x801A2D0u; goto out; }
    pc = 0x8019B96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_209(void)
{
    REGS();
    switch (pc) {
    case 0x8019B9Cu: goto L_8019B9C;
    case 0x8019B9Eu: goto L_8019B9E;
    case 0x8019BA0u: goto L_8019BA0;
    case 0x8019BA2u: goto L_8019BA2;
    case 0x8019BA4u: goto L_8019BA4;
    default: goto bad;
    }
L_8019B9C: cyc -= 2; r0 = 0x407Du;
L_8019B9E: cyc -= 2; CMP(r4, r0);
L_8019BA0: cyc -= 2; if (!fz) goto L_8019BA4;
L_8019BA2: cyc -= 2; { pc = 0x801A268u; goto out; }
L_8019BA4: cyc -= 2; { pc = 0x801A2D0u; goto out; }
    pc = 0x8019BA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_210(void)
{
    REGS();
    switch (pc) {
    case 0x8019BACu: goto L_8019BAC;
    case 0x8019BAEu: goto L_8019BAE;
    case 0x8019BB0u: goto L_8019BB0;
    case 0x8019BB2u: goto L_8019BB2;
    case 0x8019BB4u: goto L_8019BB4;
    case 0x8019BB6u: goto L_8019BB6;
    case 0x8019BB8u: goto L_8019BB8;
    case 0x8019BBAu: goto L_8019BBA;
    case 0x8019BBCu: goto L_8019BBC;
    case 0x8019BBEu: goto L_8019BBE;
    case 0x8019BC0u: goto L_8019BC0;
    case 0x8019BC2u: goto L_8019BC2;
    case 0x8019BC4u: goto L_8019BC4;
    case 0x8019BC6u: goto L_8019BC6;
    case 0x8019BC8u: goto L_8019BC8;
    case 0x8019BCAu: goto L_8019BCA;
    case 0x8019BCCu: goto L_8019BCC;
    case 0x8019BCEu: goto L_8019BCE;
    case 0x8019BD0u: goto L_8019BD0;
    case 0x8019BD2u: goto L_8019BD2;
    case 0x8019BD4u: goto L_8019BD4;
    case 0x8019BD6u: goto L_8019BD6;
    case 0x8019BD8u: goto L_8019BD8;
    case 0x8019BDAu: goto L_8019BDA;
    case 0x8019BDCu: goto L_8019BDC;
    case 0x8019BDEu: goto L_8019BDE;
    case 0x8019BE0u: goto L_8019BE0;
    default: goto bad;
    }
L_8019BAC: cyc -= 2; r0 = r8_;
L_8019BAE: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8019BB0: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8019BB2: cyc -= 2; r14 = 0x8019BB6u;
L_8019BB4: cyc -= 2; { u32 t = r14 + 2254; r14 = 0x8019BB7u; pc = t & ~1u; goto out; }
L_8019BB6: cyc -= 2; CMP(r0, 0x0u);
L_8019BB8: cyc -= 2; if (!fz) goto L_8019BBC;
L_8019BBA: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019BBC: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8019BBE: cyc -= 2; r1 = r8_;
L_8019BC0: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8019BC2: cyc -= 2; ADDS(r1, r1, r0);
L_8019BC4: cyc -= 2; r0 = rd8(r5 + 20);
L_8019BC6: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8019BC8: cyc -= 2; r4 = 0x4001u;
L_8019BCA: cyc -= 2; ADDS(r0, r0, r4);
L_8019BCC: cyc -= 2; w16(r1 + 0, r0);
L_8019BCE: cyc -= 2; r2 = 0x3003F80u;
L_8019BD0: cyc -= 2; r0 = ldr32(r2 + 48);
L_8019BD2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8019BD4: cyc -= 2; r0 &= r1; NZ(r0);
L_8019BD6: cyc -= 2; ADDS(r7, r2, 0x0u);
L_8019BD8: cyc -= 2; CMP(r0, 0x0u);
L_8019BDA: cyc -= 2; if (!fz) goto L_8019BDE;
L_8019BDC: cyc -= 2; { pc = 0x801A124u; goto out; }
L_8019BDE: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8019BE0: cyc -= 2; { pc = 0x801A126u; goto out; }
    pc = 0x8019BE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_211(void)
{
    REGS();
    switch (pc) {
    case 0x8019BECu: goto L_8019BEC;
    case 0x8019BEEu: goto L_8019BEE;
    case 0x8019BF0u: goto L_8019BF0;
    case 0x8019BF2u: goto L_8019BF2;
    case 0x8019BF4u: goto L_8019BF4;
    case 0x8019BF6u: goto L_8019BF6;
    case 0x8019BF8u: goto L_8019BF8;
    case 0x8019BFAu: goto L_8019BFA;
    case 0x8019BFCu: goto L_8019BFC;
    case 0x8019BFEu: goto L_8019BFE;
    case 0x8019C00u: goto L_8019C00;
    case 0x8019C02u: goto L_8019C02;
    case 0x8019C04u: goto L_8019C04;
    case 0x8019C06u: goto L_8019C06;
    case 0x8019C08u: goto L_8019C08;
    case 0x8019C0Au: goto L_8019C0A;
    case 0x8019C0Cu: goto L_8019C0C;
    case 0x8019C0Eu: goto L_8019C0E;
    case 0x8019C10u: goto L_8019C10;
    case 0x8019C12u: goto L_8019C12;
    case 0x8019C14u: goto L_8019C14;
    case 0x8019C16u: goto L_8019C16;
    case 0x8019C18u: goto L_8019C18;
    case 0x8019C1Au: goto L_8019C1A;
    case 0x8019C1Cu: goto L_8019C1C;
    case 0x8019C1Eu: goto L_8019C1E;
    case 0x8019C20u: goto L_8019C20;
    case 0x8019C22u: goto L_8019C22;
    case 0x8019C24u: goto L_8019C24;
    case 0x8019C26u: goto L_8019C26;
    case 0x8019C28u: goto L_8019C28;
    case 0x8019C2Au: goto L_8019C2A;
    case 0x8019C2Cu: goto L_8019C2C;
    case 0x8019C2Eu: goto L_8019C2E;
    case 0x8019C30u: goto L_8019C30;
    case 0x8019C32u: goto L_8019C32;
    case 0x8019C34u: goto L_8019C34;
    case 0x8019C36u: goto L_8019C36;
    case 0x8019C38u: goto L_8019C38;
    case 0x8019C3Au: goto L_8019C3A;
    case 0x8019C3Cu: goto L_8019C3C;
    case 0x8019C3Eu: goto L_8019C3E;
    case 0x8019C40u: goto L_8019C40;
    case 0x8019C42u: goto L_8019C42;
    case 0x8019C44u: goto L_8019C44;
    case 0x8019C46u: goto L_8019C46;
    case 0x8019C48u: goto L_8019C48;
    case 0x8019C4Au: goto L_8019C4A;
    case 0x8019C4Cu: goto L_8019C4C;
    case 0x8019C4Eu: goto L_8019C4E;
    case 0x8019C50u: goto L_8019C50;
    case 0x8019C52u: goto L_8019C52;
    case 0x8019C54u: goto L_8019C54;
    case 0x8019C56u: goto L_8019C56;
    case 0x8019C58u: goto L_8019C58;
    case 0x8019C5Au: goto L_8019C5A;
    case 0x8019C5Cu: goto L_8019C5C;
    case 0x8019C5Eu: goto L_8019C5E;
    case 0x8019C60u: goto L_8019C60;
    case 0x8019C62u: goto L_8019C62;
    case 0x8019C64u: goto L_8019C64;
    case 0x8019C66u: goto L_8019C66;
    case 0x8019C68u: goto L_8019C68;
    case 0x8019C6Au: goto L_8019C6A;
    case 0x8019C6Cu: goto L_8019C6C;
    case 0x8019C6Eu: goto L_8019C6E;
    case 0x8019C70u: goto L_8019C70;
    case 0x8019C72u: goto L_8019C72;
    case 0x8019C74u: goto L_8019C74;
    case 0x8019C76u: goto L_8019C76;
    case 0x8019C78u: goto L_8019C78;
    case 0x8019C7Au: goto L_8019C7A;
    case 0x8019C7Cu: goto L_8019C7C;
    case 0x8019C7Eu: goto L_8019C7E;
    case 0x8019C80u: goto L_8019C80;
    default: goto bad;
    }
L_8019BEC: cyc -= 2; r1 = 0x3003F80u;
L_8019BEE: cyc -= 2; r0 = ldr32(r1 + 48);
L_8019BF0: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8019BF2: cyc -= 2; r0 &= r2; NZ(r0);
L_8019BF4: cyc -= 2; CMP(r0, 0x0u);
L_8019BF6: cyc -= 2; if (fz) goto L_8019BFA;
L_8019BF8: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019BFA: cyc -= 2; r0 = rd8(r1 + 10);
L_8019BFC: cyc -= 2; CMP(r0, 0x0u);
L_8019BFE: cyc -= 2; if (fz) goto L_8019C02;
L_8019C00: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019C02: cyc -= 2; r0 = rd8(r5 + 20);
L_8019C04: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8019C06: cyc -= 2; r1 = rd8(r1 + 13);
L_8019C08: cyc -= 2; CMP(r0, r1);
L_8019C0A: cyc -= 2; if (fz) goto L_8019C0E;
L_8019C0C: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019C0E: cyc -= 2; r1 = rd8(r5 + 21);
L_8019C10: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8019C12: cyc -= 2; r0 &= r1; NZ(r0);
L_8019C14: cyc -= 2; CMP(r0, 0x0u);
L_8019C16: cyc -= 2; if (fz) goto L_8019C1A;
L_8019C18: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019C1A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8019C1C: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8019C1E: cyc -= 2; r1 = rd8(r0 + 0);
L_8019C20: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8019C22: cyc -= 2; r14 = 0x7FFFC26u;
L_8019C24: cyc -= 2; { u32 t = r14 + 1794; r14 = 0x8019C27u; pc = t & ~1u; goto out; }
L_8019C26: cyc -= 2; CMP(r0, 0xFu);
L_8019C28: cyc -= 2; if (fz) goto L_8019C2C;
L_8019C2A: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019C2C: cyc -= 2; r14 = 0x8078C30u;
L_8019C2E: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x8019C31u; pc = t & ~1u; goto out; }
L_8019C30: cyc -= 2; CMP(r0, 0x0u);
L_8019C32: cyc -= 2; if (!fz) goto L_8019C36;
L_8019C34: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019C36: cyc -= 2; r1 = rd8(r5 + 20);
L_8019C38: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8019C3A: cyc -= 2; r0 &= r1; NZ(r0);
L_8019C3C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8019C3E: cyc -= 2; r1 = 0x80B3BA0u;
L_8019C40: cyc -= 2; ADDS(r6, r0, r1);
L_8019C42: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8019C44: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8019C46: cyc -= 2; r4 = 0x3000BF0u;
L_8019C48: cyc -= 2; r1 = ldr16(r4 + 6);
L_8019C4A: cyc -= 2; SUBS(r0, r0, r1);
L_8019C4C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8019C4E: cyc -= 2; r1 = ldrsh(r6 + r2);
L_8019C50: cyc -= 2; ADDS(r0, r0, r1);
L_8019C52: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8019C54: cyc -= 2; r1 = ldrsh(r5 + r3);
L_8019C56: cyc -= 2; r2 = ldr16(r4 + 8);
L_8019C58: cyc -= 2; SUBS(r1, r1, r2);
L_8019C5A: cyc -= 2; r3 = 0x2u; NZ(r3);
L_8019C5C: cyc -= 2; r2 = ldrsh(r6 + r3);
L_8019C5E: cyc -= 2; ADDS(r1, r1, r2);
L_8019C60: cyc -= 2; r14 = 0x807FC64u;
L_8019C62: cyc -= 2; { u32 t = r14 + 1200; r14 = 0x8019C65u; pc = t & ~1u; goto out; }
L_8019C64: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8019C66: cyc -= 2; CMP(r2, 0x0u);
L_8019C68: cyc -= 2; if (!fz) goto L_8019C6C;
L_8019C6A: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019C6C: cyc -= 2; r1 = rd8(r5 + 20);
L_8019C6E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8019C70: cyc -= 2; r0 &= r1; NZ(r0);
L_8019C72: cyc -= 2; CMP(r0, 0x0u);
L_8019C74: cyc -= 2; if (fz) { pc = 0x8019C90u; goto out; }
L_8019C76: cyc -= 2; r0 = ldr16(r2 + 4);
L_8019C78: cyc -= 2; r4 = ldr16(r4 + 8);
L_8019C7A: cyc -= 2; ADDS(r0, r0, r4);
L_8019C7C: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8019C7E: cyc -= 2; w16(r5 + 50, r0);
L_8019C80: cyc -= 2; { pc = 0x8019C98u; goto out; }
    pc = 0x8019C82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_212(void)
{
    REGS();
    switch (pc) {
    case 0x8019C90u: goto L_8019C90;
    case 0x8019C92u: goto L_8019C92;
    case 0x8019C94u: goto L_8019C94;
    case 0x8019C96u: goto L_8019C96;
    case 0x8019C98u: goto L_8019C98;
    case 0x8019C9Au: goto L_8019C9A;
    case 0x8019C9Cu: goto L_8019C9C;
    case 0x8019C9Eu: goto L_8019C9E;
    case 0x8019CA0u: goto L_8019CA0;
    case 0x8019CA2u: goto L_8019CA2;
    case 0x8019CA4u: goto L_8019CA4;
    case 0x8019CA6u: goto L_8019CA6;
    case 0x8019CA8u: goto L_8019CA8;
    case 0x8019CAAu: goto L_8019CAA;
    case 0x8019CACu: goto L_8019CAC;
    case 0x8019CAEu: goto L_8019CAE;
    case 0x8019CB0u: goto L_8019CB0;
    case 0x8019CB2u: goto L_8019CB2;
    case 0x8019CB4u: goto L_8019CB4;
    case 0x8019CB6u: goto L_8019CB6;
    case 0x8019CB8u: goto L_8019CB8;
    case 0x8019CBAu: goto L_8019CBA;
    case 0x8019CBCu: goto L_8019CBC;
    case 0x8019CBEu: goto L_8019CBE;
    case 0x8019CC0u: goto L_8019CC0;
    case 0x8019CC2u: goto L_8019CC2;
    case 0x8019CC4u: goto L_8019CC4;
    case 0x8019CC6u: goto L_8019CC6;
    case 0x8019CC8u: goto L_8019CC8;
    case 0x8019CCAu: goto L_8019CCA;
    case 0x8019CCCu: goto L_8019CCC;
    case 0x8019CCEu: goto L_8019CCE;
    case 0x8019CD0u: goto L_8019CD0;
    case 0x8019CD2u: goto L_8019CD2;
    case 0x8019CD4u: goto L_8019CD4;
    case 0x8019CD6u: goto L_8019CD6;
    case 0x8019CD8u: goto L_8019CD8;
    case 0x8019CDAu: goto L_8019CDA;
    case 0x8019CDCu: goto L_8019CDC;
    case 0x8019CDEu: goto L_8019CDE;
    case 0x8019CE0u: goto L_8019CE0;
    case 0x8019CE2u: goto L_8019CE2;
    case 0x8019CE4u: goto L_8019CE4;
    case 0x8019CE6u: goto L_8019CE6;
    case 0x8019CE8u: goto L_8019CE8;
    default: goto bad;
    }
L_8019C90: cyc -= 2; r0 = ldr16(r2 + 2);
L_8019C92: cyc -= 2; r4 = ldr16(r4 + 6);
L_8019C94: cyc -= 2; ADDS(r0, r0, r4);
L_8019C96: cyc -= 2; w16(r5 + 46, r0);
L_8019C98: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8019C9A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8019C9C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8019C9E: cyc -= 2; r14 = 0x8077CA2u;
L_8019CA0: cyc -= 2; { u32 t = r14 + 2122; r14 = 0x8019CA3u; pc = t & ~1u; goto out; }
L_8019CA2: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019CA4: cyc -= 2; r0 = r8_;
L_8019CA6: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8019CA8: cyc -= 2; r2 = 0xBu; NZ(r2);
L_8019CAA: cyc -= 2; r14 = 0x8019CAEu;
L_8019CAC: cyc -= 2; { u32 t = r14 + 1582; r14 = 0x8019CAFu; pc = t & ~1u; goto out; }
L_8019CAE: cyc -= 2; CMP(r0, 0x0u);
L_8019CB0: cyc -= 2; if (!fz) goto L_8019CB4;
L_8019CB2: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019CB4: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8019CB6: cyc -= 2; r1 = r8_;
L_8019CB8: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8019CBA: cyc -= 2; ADDS(r1, r1, r0);
L_8019CBC: cyc -= 2; r0 = rd8(r5 + 20);
L_8019CBE: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8019CC0: cyc -= 2; r4 = 0x401Cu;
L_8019CC2: cyc -= 2; ADDS(r0, r0, r4);
L_8019CC4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8019CC6: cyc -= 2; w16(r1 + 0, r0);
L_8019CC8: cyc -= 2; r1 = 0x3003F80u;
L_8019CCA: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8019CCC: cyc -= 2; w8(r1 + 6, r0);
L_8019CCE: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8019CD0: cyc -= 2; w8(r1 + 12, r0);
L_8019CD2: cyc -= 2; r0 = ldr32(r1 + 48);
L_8019CD4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8019CD6: cyc -= 2; r0 |= r2; NZ(r0);
L_8019CD8: cyc -= 2; w32(r1 + 48, r0);
L_8019CDA: cyc -= 2; w16(r5 + 44, r3);
L_8019CDC: cyc -= 2; w16(r5 + 48, r3);
L_8019CDE: cyc -= 2; r0 = rd8(r5 + 20);
L_8019CE0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8019CE2: cyc -= 2; w8(r5 + 21, r0);
L_8019CE4: cyc -= 2; w8(r5 + 10, r2);
L_8019CE6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8019CE8: cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x8019CEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_213(void)
{
    REGS();
    switch (pc) {
    case 0x8019CF4u: goto L_8019CF4;
    case 0x8019CF6u: goto L_8019CF6;
    case 0x8019CF8u: goto L_8019CF8;
    case 0x8019CFAu: goto L_8019CFA;
    case 0x8019CFCu: goto L_8019CFC;
    case 0x8019CFEu: goto L_8019CFE;
    case 0x8019D00u: goto L_8019D00;
    case 0x8019D02u: goto L_8019D02;
    case 0x8019D04u: goto L_8019D04;
    case 0x8019D06u: goto L_8019D06;
    case 0x8019D08u: goto L_8019D08;
    case 0x8019D0Au: goto L_8019D0A;
    case 0x8019D0Cu: goto L_8019D0C;
    case 0x8019D0Eu: goto L_8019D0E;
    case 0x8019D10u: goto L_8019D10;
    case 0x8019D12u: goto L_8019D12;
    case 0x8019D14u: goto L_8019D14;
    case 0x8019D16u: goto L_8019D16;
    case 0x8019D18u: goto L_8019D18;
    case 0x8019D1Au: goto L_8019D1A;
    case 0x8019D1Cu: goto L_8019D1C;
    case 0x8019D1Eu: goto L_8019D1E;
    case 0x8019D20u: goto L_8019D20;
    case 0x8019D22u: goto L_8019D22;
    case 0x8019D24u: goto L_8019D24;
    case 0x8019D26u: goto L_8019D26;
    case 0x8019D28u: goto L_8019D28;
    case 0x8019D2Au: goto L_8019D2A;
    default: goto bad;
    }
L_8019CF4: cyc -= 2; r0 = 0x3003F80u;
L_8019CF6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8019CF8: cyc -= 2; ADDS(r2, r2, 0x35u);
L_8019CFA: cyc -= 2; r1 = rd8(r2 + 0);
L_8019CFC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8019CFE: cyc -= 2; r0 &= r1; NZ(r0);
L_8019D00: cyc -= 2; CMP(r0, 0x0u);
L_8019D02: cyc -= 2; if (fz) goto L_8019D06;
L_8019D04: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019D06: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8019D08: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8019D0A: cyc -= 2; r1 = rd8(r0 + 0);
L_8019D0C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8019D0E: cyc -= 2; r0 &= r1; NZ(r0);
L_8019D10: cyc -= 2; CMP(r0, 0x0u);
L_8019D12: cyc -= 2; if (!fz) goto L_8019D16;
L_8019D14: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019D16: cyc -= 2; r0 = rd8(r2 + 0);
L_8019D18: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8019D1A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8019D1C: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8019D1E: cyc -= 2; r14 = 0x8019D22u;
L_8019D20: cyc -= 2; { u32 t = r14 + 3322; r14 = 0x8019D23u; pc = t & ~1u; goto out; }
L_8019D22: cyc -= 2; CMP(r0, 0x0u);
L_8019D24: cyc -= 2; if (!fz) goto L_8019D28;
L_8019D26: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019D28: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8019D2A: cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x8019D2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_214(void)
{
    REGS();
    switch (pc) {
    case 0x8019D30u: goto L_8019D30;
    case 0x8019D32u: goto L_8019D32;
    case 0x8019D34u: goto L_8019D34;
    case 0x8019D36u: goto L_8019D36;
    case 0x8019D38u: goto L_8019D38;
    case 0x8019D3Au: goto L_8019D3A;
    case 0x8019D3Cu: goto L_8019D3C;
    case 0x8019D3Eu: goto L_8019D3E;
    case 0x8019D40u: goto L_8019D40;
    case 0x8019D42u: goto L_8019D42;
    case 0x8019D44u: goto L_8019D44;
    case 0x8019D46u: goto L_8019D46;
    case 0x8019D48u: goto L_8019D48;
    case 0x8019D4Au: goto L_8019D4A;
    case 0x8019D4Cu: goto L_8019D4C;
    case 0x8019D4Eu: goto L_8019D4E;
    case 0x8019D50u: goto L_8019D50;
    case 0x8019D52u: goto L_8019D52;
    case 0x8019D54u: goto L_8019D54;
    case 0x8019D56u: goto L_8019D56;
    case 0x8019D58u: goto L_8019D58;
    case 0x8019D5Au: goto L_8019D5A;
    case 0x8019D5Cu: goto L_8019D5C;
    case 0x8019D5Eu: goto L_8019D5E;
    case 0x8019D60u: goto L_8019D60;
    case 0x8019D62u: goto L_8019D62;
    case 0x8019D64u: goto L_8019D64;
    case 0x8019D66u: goto L_8019D66;
    case 0x8019D68u: goto L_8019D68;
    case 0x8019D6Au: goto L_8019D6A;
    case 0x8019D6Cu: goto L_8019D6C;
    case 0x8019D6Eu: goto L_8019D6E;
    case 0x8019D70u: goto L_8019D70;
    case 0x8019D72u: goto L_8019D72;
    default: goto bad;
    }
L_8019D30: cyc -= 2; r2 = 0x3003F80u;
L_8019D32: cyc -= 2; r0 = ldr32(r2 + 48);
L_8019D34: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8019D36: cyc -= 2; r0 &= r1; NZ(r0);
L_8019D38: cyc -= 2; CMP(r0, 0x0u);
L_8019D3A: cyc -= 2; if (fz) goto L_8019D3E;
L_8019D3C: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019D3E: cyc -= 2; r1 = r9;
L_8019D40: cyc -= 2; r0 = rd8(r1 + 20);
L_8019D42: cyc -= 2; CMP(r0, 0x0u);
L_8019D44: cyc -= 2; if (fz) goto L_8019D48;
L_8019D46: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019D48: cyc -= 2; r0 = 0x200AF00u;
L_8019D4A: cyc -= 2; ADDS(r0, r0, 0x2Du);
L_8019D4C: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8019D4E: cyc -= 2; w8(r0 + 0, r1);
L_8019D50: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8019D52: cyc -= 2; ADDS(r0, r0, 0x92u);
L_8019D54: cyc -= 2; r1 = ldr16(r0 + 0);
L_8019D56: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8019D58: cyc -= 2; r0 &= r1; NZ(r0);
L_8019D5A: cyc -= 2; CMP(r0, 0x0u);
L_8019D5C: cyc -= 2; if (!fz) goto L_8019D60;
L_8019D5E: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019D60: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8019D62: cyc -= 2; w8(r2 + 26, r0);
L_8019D64: cyc -= 2; r0 = r9;
L_8019D66: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8019D68: cyc -= 2; r1 = rd8(r0 + 0);
L_8019D6A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8019D6C: cyc -= 2; r14 = 0x80A6D70u;
L_8019D6E: cyc -= 2; { u32 t = r14 + 1924; r14 = 0x8019D71u; pc = t & ~1u; goto out; }
L_8019D70: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8019D72: cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x8019D74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_215(void)
{
    REGS();
    switch (pc) {
    case 0x8019D7Cu: goto L_8019D7C;
    case 0x8019D7Eu: goto L_8019D7E;
    case 0x8019D80u: goto L_8019D80;
    case 0x8019D82u: goto L_8019D82;
    case 0x8019D84u: goto L_8019D84;
    case 0x8019D86u: goto L_8019D86;
    case 0x8019D88u: goto L_8019D88;
    case 0x8019D8Au: goto L_8019D8A;
    case 0x8019D8Cu: goto L_8019D8C;
    case 0x8019D8Eu: goto L_8019D8E;
    case 0x8019D90u: goto L_8019D90;
    case 0x8019D92u: goto L_8019D92;
    case 0x8019D94u: goto L_8019D94;
    case 0x8019D96u: goto L_8019D96;
    case 0x8019D98u: goto L_8019D98;
    case 0x8019D9Au: goto L_8019D9A;
    case 0x8019D9Cu: goto L_8019D9C;
    case 0x8019D9Eu: goto L_8019D9E;
    case 0x8019DA0u: goto L_8019DA0;
    case 0x8019DA2u: goto L_8019DA2;
    case 0x8019DA4u: goto L_8019DA4;
    case 0x8019DA6u: goto L_8019DA6;
    case 0x8019DA8u: goto L_8019DA8;
    case 0x8019DAAu: goto L_8019DAA;
    case 0x8019DACu: goto L_8019DAC;
    case 0x8019DAEu: goto L_8019DAE;
    case 0x8019DB0u: goto L_8019DB0;
    case 0x8019DB2u: goto L_8019DB2;
    case 0x8019DB4u: goto L_8019DB4;
    case 0x8019DB6u: goto L_8019DB6;
    case 0x8019DB8u: goto L_8019DB8;
    case 0x8019DBAu: goto L_8019DBA;
    case 0x8019DBCu: goto L_8019DBC;
    default: goto bad;
    }
L_8019D7C: cyc -= 2; CMP(r3, 0x0u);
L_8019D7E: cyc -= 2; if (fz) goto L_8019D82;
L_8019D80: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019D82: cyc -= 2; r2 = 0x3003F80u;
L_8019D84: cyc -= 2; r0 = ldr32(r2 + 48);
L_8019D86: cyc -= 2; r1 = 0x81u; NZ(r1);
L_8019D88: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8019D8A: cyc -= 2; r0 &= r1; NZ(r0);
L_8019D8C: cyc -= 2; CMP(r0, 0x0u);
L_8019D8E: cyc -= 2; if (fz) goto L_8019D92;
L_8019D90: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019D92: cyc -= 2; r0 = 0x200AF00u;
L_8019D94: cyc -= 2; ADDS(r0, r0, 0x2Du);
L_8019D96: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8019D98: cyc -= 2; w8(r0 + 0, r1);
L_8019D9A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8019D9C: cyc -= 2; ADDS(r0, r0, 0x92u);
L_8019D9E: cyc -= 2; r1 = ldr16(r0 + 0);
L_8019DA0: cyc -= 2; r0 = 0x88u; NZ(r0);
L_8019DA2: cyc -= 2; r0 &= r1; NZ(r0);
L_8019DA4: cyc -= 2; CMP(r0, 0x0u);
L_8019DA6: cyc -= 2; if (!fz) goto L_8019DAA;
L_8019DA8: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019DAA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8019DAC: cyc -= 2; w8(r2 + 26, r0);
L_8019DAE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8019DB0: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8019DB2: cyc -= 2; r1 = rd8(r0 + 0);
L_8019DB4: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8019DB6: cyc -= 2; r14 = 0x80A6DBAu;
L_8019DB8: cyc -= 2; { u32 t = r14 + 1738; r14 = 0x8019DBBu; pc = t & ~1u; goto out; }
L_8019DBA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8019DBC: cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x8019DBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_216(void)
{
    REGS();
    switch (pc) {
    case 0x8019DC8u: goto L_8019DC8;
    case 0x8019DCAu: goto L_8019DCA;
    case 0x8019DCCu: goto L_8019DCC;
    case 0x8019DCEu: goto L_8019DCE;
    case 0x8019DD0u: goto L_8019DD0;
    case 0x8019DD2u: goto L_8019DD2;
    case 0x8019DD4u: goto L_8019DD4;
    case 0x8019DD6u: goto L_8019DD6;
    case 0x8019DD8u: goto L_8019DD8;
    case 0x8019DDAu: goto L_8019DDA;
    case 0x8019DDCu: goto L_8019DDC;
    case 0x8019DDEu: goto L_8019DDE;
    case 0x8019DE0u: goto L_8019DE0;
    case 0x8019DE2u: goto L_8019DE2;
    case 0x8019DE4u: goto L_8019DE4;
    case 0x8019DE6u: goto L_8019DE6;
    case 0x8019DE8u: goto L_8019DE8;
    case 0x8019DEAu: goto L_8019DEA;
    case 0x8019DECu: goto L_8019DEC;
    case 0x8019DEEu: goto L_8019DEE;
    case 0x8019DF0u: goto L_8019DF0;
    case 0x8019DF2u: goto L_8019DF2;
    case 0x8019DF4u: goto L_8019DF4;
    case 0x8019DF6u: goto L_8019DF6;
    case 0x8019DF8u: goto L_8019DF8;
    case 0x8019DFAu: goto L_8019DFA;
    case 0x8019DFCu: goto L_8019DFC;
    case 0x8019DFEu: goto L_8019DFE;
    default: goto bad;
    }
L_8019DC8: cyc -= 2; r14 = 0x8051DCCu;
L_8019DCA: cyc -= 2; { u32 t = r14 + 1412; r14 = 0x8019DCDu; pc = t & ~1u; goto out; }
L_8019DCC: cyc -= 2; CMP(r0, 0x0u);
L_8019DCE: cyc -= 2; if (!fz) goto L_8019DD2;
L_8019DD0: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019DD2: cyc -= 2; r0 = 0x200AF00u;
L_8019DD4: cyc -= 2; ADDS(r0, r0, 0x2Du);
L_8019DD6: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8019DD8: cyc -= 2; w8(r0 + 0, r1);
L_8019DDA: cyc -= 2; r2 = 0x3003F80u;
L_8019DDC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8019DDE: cyc -= 2; ADDS(r0, r0, 0x92u);
L_8019DE0: cyc -= 2; r1 = ldr16(r0 + 0);
L_8019DE2: cyc -= 2; r0 = 0x88u; NZ(r0);
L_8019DE4: cyc -= 2; r0 &= r1; NZ(r0);
L_8019DE6: cyc -= 2; CMP(r0, 0x0u);
L_8019DE8: cyc -= 2; if (!fz) goto L_8019DEC;
L_8019DEA: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019DEC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8019DEE: cyc -= 2; w8(r2 + 26, r0);
L_8019DF0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8019DF2: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8019DF4: cyc -= 2; r1 = rd8(r0 + 0);
L_8019DF6: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8019DF8: cyc -= 2; r14 = 0x804ADFCu;
L_8019DFA: cyc -= 2; { u32 t = r14 + 680; r14 = 0x8019DFDu; pc = t & ~1u; goto out; }
L_8019DFC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8019DFE: cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x8019E00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_217(void)
{
    REGS();
    switch (pc) {
    case 0x8019E08u: goto L_8019E08;
    case 0x8019E0Au: goto L_8019E0A;
    case 0x8019E0Cu: goto L_8019E0C;
    case 0x8019E0Eu: goto L_8019E0E;
    case 0x8019E10u: goto L_8019E10;
    case 0x8019E12u: goto L_8019E12;
    case 0x8019E14u: goto L_8019E14;
    case 0x8019E16u: goto L_8019E16;
    case 0x8019E18u: goto L_8019E18;
    case 0x8019E1Au: goto L_8019E1A;
    case 0x8019E1Cu: goto L_8019E1C;
    case 0x8019E1Eu: goto L_8019E1E;
    case 0x8019E20u: goto L_8019E20;
    case 0x8019E22u: goto L_8019E22;
    case 0x8019E24u: goto L_8019E24;
    case 0x8019E26u: goto L_8019E26;
    case 0x8019E28u: goto L_8019E28;
    case 0x8019E2Au: goto L_8019E2A;
    case 0x8019E2Cu: goto L_8019E2C;
    case 0x8019E2Eu: goto L_8019E2E;
    case 0x8019E30u: goto L_8019E30;
    case 0x8019E32u: goto L_8019E32;
    case 0x8019E34u: goto L_8019E34;
    case 0x8019E36u: goto L_8019E36;
    case 0x8019E38u: goto L_8019E38;
    case 0x8019E3Au: goto L_8019E3A;
    case 0x8019E3Cu: goto L_8019E3C;
    case 0x8019E3Eu: goto L_8019E3E;
    case 0x8019E40u: goto L_8019E40;
    case 0x8019E42u: goto L_8019E42;
    case 0x8019E44u: goto L_8019E44;
    case 0x8019E46u: goto L_8019E46;
    case 0x8019E48u: goto L_8019E48;
    case 0x8019E4Au: goto L_8019E4A;
    case 0x8019E4Cu: goto L_8019E4C;
    case 0x8019E4Eu: goto L_8019E4E;
    case 0x8019E50u: goto L_8019E50;
    case 0x8019E52u: goto L_8019E52;
    case 0x8019E54u: goto L_8019E54;
    case 0x8019E56u: goto L_8019E56;
    case 0x8019E58u: goto L_8019E58;
    case 0x8019E5Au: goto L_8019E5A;
    case 0x8019E5Cu: goto L_8019E5C;
    case 0x8019E5Eu: goto L_8019E5E;
    case 0x8019E60u: goto L_8019E60;
    case 0x8019E62u: goto L_8019E62;
    case 0x8019E64u: goto L_8019E64;
    default: goto bad;
    }
L_8019E08: cyc -= 2; r4 = 0x3003F80u;
L_8019E0A: cyc -= 2; r0 = ldr32(r4 + 48);
L_8019E0C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8019E0E: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8019E10: cyc -= 2; r0 &= r1; NZ(r0);
L_8019E12: cyc -= 2; CMP(r0, 0x0u);
L_8019E14: cyc -= 2; if (fz) goto L_8019E18;
L_8019E16: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019E18: cyc -= 2; r14 = 0x8078E1Cu;
L_8019E1A: cyc -= 2; { u32 t = r14 + 904; r14 = 0x8019E1Du; pc = t & ~1u; goto out; }
L_8019E1C: cyc -= 2; CMP(r0, 0x0u);
L_8019E1E: cyc -= 2; if (!fz) goto L_8019E22;
L_8019E20: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019E22: cyc -= 2; r2 = 0x3001160u;
L_8019E24: cyc -= 2; r0 = rd8(r2 + 20);
L_8019E26: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8019E28: cyc -= 2; r3 = rd8(r4 + 13);
L_8019E2A: cyc -= 2; CMP(r0, r3);
L_8019E2C: cyc -= 2; if (fz) goto L_8019E30;
L_8019E2E: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019E30: cyc -= 2; r1 = rd8(r2 + 21);
L_8019E32: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8019E34: cyc -= 2; r0 &= r1; NZ(r0);
L_8019E36: cyc -= 2; CMP(r0, 0x0u);
L_8019E38: cyc -= 2; if (fz) goto L_8019E3C;
L_8019E3A: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019E3C: cyc -= 2; r0 = rd8(r2 + 15);
L_8019E3E: cyc -= 2; CMP(r0, 0x5u);
L_8019E40: cyc -= 2; if (fc && !fz) goto L_8019E44;
L_8019E42: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019E44: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8019E46: cyc -= 2; w8(r4 + 2, r0);
L_8019E48: cyc -= 2; r0 = ldr32(r4 + 48);
L_8019E4A: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8019E4C: cyc -= 2; r0 |= r1; NZ(r0);
L_8019E4E: cyc -= 2; w32(r4 + 48, r0);
L_8019E50: cyc -= 2; r0 = 0x15u; NZ(r0);
L_8019E52: cyc -= 2; w8(r4 + 12, r0);
L_8019E54: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8019E56: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8019E58: cyc -= 2; w32(r2 + 32, r0);
L_8019E5A: cyc -= 2; r1 = rd8(r2 + 16);
L_8019E5C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8019E5E: cyc -= 2; r0 &= r1; NZ(r0);
L_8019E60: cyc -= 2; w8(r2 + 16, r0);
L_8019E62: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8019E64: cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x8019E66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_218(void)
{
    REGS();
    switch (pc) {
    case 0x8019E70u: goto L_8019E70;
    case 0x8019E72u: goto L_8019E72;
    case 0x8019E74u: goto L_8019E74;
    case 0x8019E76u: goto L_8019E76;
    case 0x8019E78u: goto L_8019E78;
    case 0x8019E7Au: goto L_8019E7A;
    case 0x8019E7Cu: goto L_8019E7C;
    case 0x8019E7Eu: goto L_8019E7E;
    case 0x8019E80u: goto L_8019E80;
    case 0x8019E82u: goto L_8019E82;
    case 0x8019E84u: goto L_8019E84;
    case 0x8019E86u: goto L_8019E86;
    case 0x8019E88u: goto L_8019E88;
    case 0x8019E8Au: goto L_8019E8A;
    case 0x8019E8Cu: goto L_8019E8C;
    case 0x8019E8Eu: goto L_8019E8E;
    case 0x8019E90u: goto L_8019E90;
    case 0x8019E92u: goto L_8019E92;
    case 0x8019E94u: goto L_8019E94;
    case 0x8019E96u: goto L_8019E96;
    case 0x8019E98u: goto L_8019E98;
    case 0x8019E9Au: goto L_8019E9A;
    case 0x8019E9Cu: goto L_8019E9C;
    case 0x8019E9Eu: goto L_8019E9E;
    case 0x8019EA0u: goto L_8019EA0;
    case 0x8019EA2u: goto L_8019EA2;
    case 0x8019EA4u: goto L_8019EA4;
    default: goto bad;
    }
L_8019E70: cyc -= 2; r0 = r8_;
L_8019E72: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8019E74: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8019E76: cyc -= 2; r14 = 0x8019E7Au;
L_8019E78: cyc -= 2; { u32 t = r14 + 1122; r14 = 0x8019E7Bu; pc = t & ~1u; goto out; }
L_8019E7A: cyc -= 2; CMP(r0, 0x0u);
L_8019E7C: cyc -= 2; if (!fz) goto L_8019E80;
L_8019E7E: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019E80: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8019E82: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8019E84: cyc -= 2; r0 = rd8(r0 + 0);
L_8019E86: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8019E88: cyc -= 2; CMP(r0, 0x3u);
L_8019E8A: cyc -= 2; if (!fz) { pc = 0x8019EB0u; goto out; }
L_8019E8C: cyc -= 2; r0 = 0x200B650u;
L_8019E8E: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8019E90: cyc -= 2; ADDS(r2, r1, r0);
L_8019E92: cyc -= 2; r0 = ldr16(r2 + 0);
L_8019E94: cyc -= 2; CMP(r0, r4);
L_8019E96: cyc -= 2; if (!fz) { pc = 0x8019EB0u; goto out; }
L_8019E98: cyc -= 2; r0 = rd8(r5 + 20);
L_8019E9A: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8019E9C: cyc -= 2; r4 = 0x400Cu;
L_8019E9E: cyc -= 2; ADDS(r0, r0, r4);
L_8019EA0: cyc -= 2; w16(r2 + 0, r0);
L_8019EA2: cyc -= 2; r9 = r5;
L_8019EA4: cyc -= 2; { pc = 0x8019EC4u; goto out; }
    pc = 0x8019EA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_219(void)
{
    REGS();
    switch (pc) {
    case 0x8019EB0u: goto L_8019EB0;
    case 0x8019EB2u: goto L_8019EB2;
    case 0x8019EB4u: goto L_8019EB4;
    case 0x8019EB6u: goto L_8019EB6;
    case 0x8019EB8u: goto L_8019EB8;
    case 0x8019EBAu: goto L_8019EBA;
    case 0x8019EBCu: goto L_8019EBC;
    case 0x8019EBEu: goto L_8019EBE;
    case 0x8019EC0u: goto L_8019EC0;
    case 0x8019EC2u: goto L_8019EC2;
    case 0x8019EC4u: goto L_8019EC4;
    case 0x8019EC6u: goto L_8019EC6;
    case 0x8019EC8u: goto L_8019EC8;
    case 0x8019ECAu: goto L_8019ECA;
    case 0x8019ECCu: goto L_8019ECC;
    case 0x8019ECEu: goto L_8019ECE;
    case 0x8019ED0u: goto L_8019ED0;
    case 0x8019ED2u: goto L_8019ED2;
    case 0x8019ED4u: goto L_8019ED4;
    case 0x8019ED6u: goto L_8019ED6;
    case 0x8019ED8u: goto L_8019ED8;
    case 0x8019EDAu: goto L_8019EDA;
    case 0x8019EDCu: goto L_8019EDC;
    case 0x8019EDEu: goto L_8019EDE;
    case 0x8019EE0u: goto L_8019EE0;
    case 0x8019EE2u: goto L_8019EE2;
    case 0x8019EE4u: goto L_8019EE4;
    case 0x8019EE6u: goto L_8019EE6;
    default: goto bad;
    }
L_8019EB0: cyc -= 2; r0 = r8_;
L_8019EB2: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8019EB4: cyc -= 2; ADDS(r0, r0, r1);
L_8019EB6: cyc -= 2; r2 = 0x3001160u;
L_8019EB8: cyc -= 2; r1 = rd8(r2 + 20);
L_8019EBA: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8019EBC: cyc -= 2; r3 = 0x400Cu;
L_8019EBE: cyc -= 2; ADDS(r1, r1, r3);
L_8019EC0: cyc -= 2; w16(r0 + 0, r1);
L_8019EC2: cyc -= 2; r9 = r2;
L_8019EC4: cyc -= 2; r2 = 0x3003F80u;
L_8019EC6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8019EC8: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8019ECA: cyc -= 2; w8(r2 + 6, r0);
L_8019ECC: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8019ECE: cyc -= 2; w8(r2 + 12, r0);
L_8019ED0: cyc -= 2; r0 = ldr32(r2 + 48);
L_8019ED2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8019ED4: cyc -= 2; r0 |= r1; NZ(r0);
L_8019ED6: cyc -= 2; w32(r2 + 48, r0);
L_8019ED8: cyc -= 2; r4 = r9;
L_8019EDA: cyc -= 2; w16(r4 + 44, r3);
L_8019EDC: cyc -= 2; w16(r4 + 48, r3);
L_8019EDE: cyc -= 2; r0 = rd8(r4 + 20);
L_8019EE0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8019EE2: cyc -= 2; w8(r4 + 21, r0);
L_8019EE4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8019EE6: cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x8019EE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_220(void)
{
    REGS();
    switch (pc) {
    case 0x8019EF4u: goto L_8019EF4;
    case 0x8019EF6u: goto L_8019EF6;
    case 0x8019EF8u: goto L_8019EF8;
    case 0x8019EFAu: goto L_8019EFA;
    case 0x8019EFCu: goto L_8019EFC;
    case 0x8019EFEu: goto L_8019EFE;
    case 0x8019F00u: goto L_8019F00;
    case 0x8019F02u: goto L_8019F02;
    case 0x8019F04u: goto L_8019F04;
    case 0x8019F06u: goto L_8019F06;
    case 0x8019F08u: goto L_8019F08;
    case 0x8019F0Au: goto L_8019F0A;
    case 0x8019F0Cu: goto L_8019F0C;
    case 0x8019F0Eu: goto L_8019F0E;
    case 0x8019F10u: goto L_8019F10;
    case 0x8019F12u: goto L_8019F12;
    case 0x8019F14u: goto L_8019F14;
    case 0x8019F16u: goto L_8019F16;
    case 0x8019F18u: goto L_8019F18;
    case 0x8019F1Au: goto L_8019F1A;
    case 0x8019F1Cu: goto L_8019F1C;
    case 0x8019F1Eu: goto L_8019F1E;
    case 0x8019F20u: goto L_8019F20;
    case 0x8019F22u: goto L_8019F22;
    case 0x8019F24u: goto L_8019F24;
    case 0x8019F26u: goto L_8019F26;
    case 0x8019F28u: goto L_8019F28;
    case 0x8019F2Au: goto L_8019F2A;
    case 0x8019F2Cu: goto L_8019F2C;
    case 0x8019F2Eu: goto L_8019F2E;
    default: goto bad;
    }
L_8019EF4: cyc -= 2; r0 = r8_;
L_8019EF6: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8019EF8: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8019EFA: cyc -= 2; r14 = 0x8019EFEu;
L_8019EFC: cyc -= 2; { u32 t = r14 + 990; r14 = 0x8019EFFu; pc = t & ~1u; goto out; }
L_8019EFE: cyc -= 2; CMP(r0, 0x0u);
L_8019F00: cyc -= 2; if (!fz) goto L_8019F04;
L_8019F02: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019F04: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8019F06: cyc -= 2; r1 = r8_;
L_8019F08: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8019F0A: cyc -= 2; ADDS(r1, r1, r0);
L_8019F0C: cyc -= 2; r0 = rd8(r5 + 20);
L_8019F0E: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8019F10: cyc -= 2; r2 = 0x405Bu;
L_8019F12: cyc -= 2; ADDS(r0, r0, r2);
L_8019F14: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8019F16: cyc -= 2; w16(r1 + 0, r0);
L_8019F18: cyc -= 2; r2 = 0x3003F80u;
L_8019F1A: cyc -= 2; r0 = 0x98u; NZ(r0);
L_8019F1C: cyc -= 2; w8(r2 + 6, r0);
L_8019F1E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8019F20: cyc -= 2; w8(r2 + 12, r0);
L_8019F22: cyc -= 2; r0 = ldr32(r2 + 48);
L_8019F24: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8019F26: cyc -= 2; r0 |= r1; NZ(r0);
L_8019F28: cyc -= 2; w32(r2 + 48, r0);
L_8019F2A: cyc -= 2; w16(r5 + 44, r3);
L_8019F2C: cyc -= 2; w16(r5 + 48, r3);
L_8019F2E: cyc -= 2; { pc = 0x801A254u; goto out; }
    pc = 0x8019F30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_221(void)
{
    REGS();
    switch (pc) {
    case 0x8019F38u: goto L_8019F38;
    case 0x8019F3Au: goto L_8019F3A;
    case 0x8019F3Cu: goto L_8019F3C;
    case 0x8019F3Eu: goto L_8019F3E;
    case 0x8019F40u: goto L_8019F40;
    case 0x8019F42u: goto L_8019F42;
    case 0x8019F44u: goto L_8019F44;
    case 0x8019F46u: goto L_8019F46;
    case 0x8019F48u: goto L_8019F48;
    case 0x8019F4Au: goto L_8019F4A;
    case 0x8019F4Cu: goto L_8019F4C;
    case 0x8019F4Eu: goto L_8019F4E;
    case 0x8019F50u: goto L_8019F50;
    case 0x8019F52u: goto L_8019F52;
    case 0x8019F54u: goto L_8019F54;
    case 0x8019F56u: goto L_8019F56;
    case 0x8019F58u: goto L_8019F58;
    case 0x8019F5Au: goto L_8019F5A;
    case 0x8019F5Cu: goto L_8019F5C;
    case 0x8019F5Eu: goto L_8019F5E;
    case 0x8019F60u: goto L_8019F60;
    case 0x8019F62u: goto L_8019F62;
    case 0x8019F64u: goto L_8019F64;
    case 0x8019F66u: goto L_8019F66;
    case 0x8019F68u: goto L_8019F68;
    case 0x8019F6Au: goto L_8019F6A;
    case 0x8019F6Cu: goto L_8019F6C;
    case 0x8019F6Eu: goto L_8019F6E;
    case 0x8019F70u: goto L_8019F70;
    case 0x8019F72u: goto L_8019F72;
    default: goto bad;
    }
L_8019F38: cyc -= 2; r0 = r8_;
L_8019F3A: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8019F3C: cyc -= 2; r2 = 0xBu; NZ(r2);
L_8019F3E: cyc -= 2; r14 = 0x8019F42u;
L_8019F40: cyc -= 2; { u32 t = r14 + 922; r14 = 0x8019F43u; pc = t & ~1u; goto out; }
L_8019F42: cyc -= 2; CMP(r0, 0x0u);
L_8019F44: cyc -= 2; if (!fz) goto L_8019F48;
L_8019F46: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019F48: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8019F4A: cyc -= 2; r1 = r8_;
L_8019F4C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8019F4E: cyc -= 2; ADDS(r1, r1, r0);
L_8019F50: cyc -= 2; r0 = rd8(r5 + 20);
L_8019F52: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8019F54: cyc -= 2; r3 = 0x4037u;
L_8019F56: cyc -= 2; ADDS(r0, r0, r3);
L_8019F58: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8019F5A: cyc -= 2; w16(r1 + 0, r0);
L_8019F5C: cyc -= 2; r2 = 0x3003F80u;
L_8019F5E: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8019F60: cyc -= 2; w8(r2 + 6, r0);
L_8019F62: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8019F64: cyc -= 2; w8(r2 + 12, r0);
L_8019F66: cyc -= 2; r0 = ldr32(r2 + 48);
L_8019F68: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8019F6A: cyc -= 2; r0 |= r1; NZ(r0);
L_8019F6C: cyc -= 2; w32(r2 + 48, r0);
L_8019F6E: cyc -= 2; w16(r5 + 44, r3);
L_8019F70: cyc -= 2; w16(r5 + 48, r3);
L_8019F72: cyc -= 2; { pc = 0x801A254u; goto out; }
    pc = 0x8019F74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_222(void)
{
    REGS();
    switch (pc) {
    case 0x8019F7Cu: goto L_8019F7C;
    case 0x8019F7Eu: goto L_8019F7E;
    case 0x8019F80u: goto L_8019F80;
    case 0x8019F82u: goto L_8019F82;
    case 0x8019F84u: goto L_8019F84;
    case 0x8019F86u: goto L_8019F86;
    case 0x8019F88u: goto L_8019F88;
    case 0x8019F8Au: goto L_8019F8A;
    case 0x8019F8Cu: goto L_8019F8C;
    case 0x8019F8Eu: goto L_8019F8E;
    case 0x8019F90u: goto L_8019F90;
    case 0x8019F92u: goto L_8019F92;
    case 0x8019F94u: goto L_8019F94;
    case 0x8019F96u: goto L_8019F96;
    case 0x8019F98u: goto L_8019F98;
    case 0x8019F9Au: goto L_8019F9A;
    case 0x8019F9Cu: goto L_8019F9C;
    case 0x8019F9Eu: goto L_8019F9E;
    case 0x8019FA0u: goto L_8019FA0;
    case 0x8019FA2u: goto L_8019FA2;
    case 0x8019FA4u: goto L_8019FA4;
    case 0x8019FA6u: goto L_8019FA6;
    case 0x8019FA8u: goto L_8019FA8;
    case 0x8019FAAu: goto L_8019FAA;
    case 0x8019FACu: goto L_8019FAC;
    case 0x8019FAEu: goto L_8019FAE;
    case 0x8019FB0u: goto L_8019FB0;
    case 0x8019FB2u: goto L_8019FB2;
    case 0x8019FB4u: goto L_8019FB4;
    case 0x8019FB6u: goto L_8019FB6;
    case 0x8019FB8u: goto L_8019FB8;
    case 0x8019FBAu: goto L_8019FBA;
    case 0x8019FBCu: goto L_8019FBC;
    case 0x8019FBEu: goto L_8019FBE;
    case 0x8019FC0u: goto L_8019FC0;
    case 0x8019FC2u: goto L_8019FC2;
    case 0x8019FC4u: goto L_8019FC4;
    case 0x8019FC6u: goto L_8019FC6;
    case 0x8019FC8u: goto L_8019FC8;
    default: goto bad;
    }
L_8019F7C: cyc -= 2; CMP(r3, 0x0u);
L_8019F7E: cyc -= 2; if (fz) goto L_8019F82;
L_8019F80: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019F82: cyc -= 2; r2 = 0x3003F80u;
L_8019F84: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8019F86: cyc -= 2; ADDS(r0, r0, 0x35u);
L_8019F88: cyc -= 2; r0 = rd8(r0 + 0);
L_8019F8A: cyc -= 2; r1 = rd8(r2 + 13);
L_8019F8C: cyc -= 2; r0 |= r1; NZ(r0);
L_8019F8E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8019F90: cyc -= 2; r0 &= r1; NZ(r0);
L_8019F92: cyc -= 2; CMP(r0, 0x0u);
L_8019F94: cyc -= 2; if (fz) goto L_8019F98;
L_8019F96: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019F98: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8019F9A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8019F9C: cyc -= 2; r1 = rd8(r0 + 0);
L_8019F9E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8019FA0: cyc -= 2; r0 &= r1; NZ(r0);
L_8019FA2: cyc -= 2; CMP(r0, 0x0u);
L_8019FA4: cyc -= 2; if (!fz) goto L_8019FA8;
L_8019FA6: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019FA8: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8019FAA: cyc -= 2; r0 = r8_;
L_8019FAC: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8019FAE: cyc -= 2; ADDS(r0, r0, r1);
L_8019FB0: cyc -= 2; r1 = 0x403Fu;
L_8019FB2: cyc -= 2; w16(r0 + 0, r1);
L_8019FB4: cyc -= 2; r0 = 0x82u; NZ(r0);
L_8019FB6: cyc -= 2; w8(r2 + 6, r0);
L_8019FB8: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8019FBA: cyc -= 2; w8(r2 + 12, r0);
L_8019FBC: cyc -= 2; r0 = ldr32(r2 + 48);
L_8019FBE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8019FC0: cyc -= 2; r0 |= r1; NZ(r0);
L_8019FC2: cyc -= 2; w32(r2 + 48, r0);
L_8019FC4: cyc -= 2; w16(r5 + 44, r3);
L_8019FC6: cyc -= 2; w16(r5 + 48, r3);
L_8019FC8: cyc -= 2; { pc = 0x801A254u; goto out; }
    pc = 0x8019FCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_223(void)
{
    REGS();
    switch (pc) {
    case 0x8019FD4u: goto L_8019FD4;
    case 0x8019FD6u: goto L_8019FD6;
    case 0x8019FD8u: goto L_8019FD8;
    case 0x8019FDAu: goto L_8019FDA;
    case 0x8019FDCu: goto L_8019FDC;
    case 0x8019FDEu: goto L_8019FDE;
    case 0x8019FE0u: goto L_8019FE0;
    case 0x8019FE2u: goto L_8019FE2;
    case 0x8019FE4u: goto L_8019FE4;
    case 0x8019FE6u: goto L_8019FE6;
    case 0x8019FE8u: goto L_8019FE8;
    case 0x8019FEAu: goto L_8019FEA;
    case 0x8019FECu: goto L_8019FEC;
    case 0x8019FEEu: goto L_8019FEE;
    case 0x8019FF0u: goto L_8019FF0;
    case 0x8019FF2u: goto L_8019FF2;
    case 0x8019FF4u: goto L_8019FF4;
    case 0x8019FF6u: goto L_8019FF6;
    case 0x8019FF8u: goto L_8019FF8;
    case 0x8019FFAu: goto L_8019FFA;
    case 0x8019FFCu: goto L_8019FFC;
    case 0x8019FFEu: goto L_8019FFE;
    case 0x801A000u: goto L_801A000;
    case 0x801A002u: goto L_801A002;
    case 0x801A004u: goto L_801A004;
    case 0x801A006u: goto L_801A006;
    case 0x801A008u: goto L_801A008;
    case 0x801A00Au: goto L_801A00A;
    case 0x801A00Cu: goto L_801A00C;
    case 0x801A00Eu: goto L_801A00E;
    case 0x801A010u: goto L_801A010;
    case 0x801A012u: goto L_801A012;
    case 0x801A014u: goto L_801A014;
    case 0x801A016u: goto L_801A016;
    case 0x801A018u: goto L_801A018;
    case 0x801A01Au: goto L_801A01A;
    case 0x801A01Cu: goto L_801A01C;
    case 0x801A01Eu: goto L_801A01E;
    case 0x801A020u: goto L_801A020;
    case 0x801A022u: goto L_801A022;
    case 0x801A024u: goto L_801A024;
    case 0x801A026u: goto L_801A026;
    case 0x801A028u: goto L_801A028;
    case 0x801A02Au: goto L_801A02A;
    case 0x801A02Cu: goto L_801A02C;
    case 0x801A02Eu: goto L_801A02E;
    case 0x801A030u: goto L_801A030;
    case 0x801A032u: goto L_801A032;
    case 0x801A034u: goto L_801A034;
    case 0x801A036u: goto L_801A036;
    case 0x801A038u: goto L_801A038;
    case 0x801A03Au: goto L_801A03A;
    case 0x801A03Cu: goto L_801A03C;
    case 0x801A03Eu: goto L_801A03E;
    case 0x801A040u: goto L_801A040;
    case 0x801A042u: goto L_801A042;
    case 0x801A044u: goto L_801A044;
    case 0x801A046u: goto L_801A046;
    case 0x801A048u: goto L_801A048;
    case 0x801A04Au: goto L_801A04A;
    case 0x801A04Cu: goto L_801A04C;
    case 0x801A04Eu: goto L_801A04E;
    case 0x801A050u: goto L_801A050;
    case 0x801A052u: goto L_801A052;
    case 0x801A054u: goto L_801A054;
    case 0x801A056u: goto L_801A056;
    case 0x801A058u: goto L_801A058;
    case 0x801A05Au: goto L_801A05A;
    case 0x801A05Cu: goto L_801A05C;
    case 0x801A05Eu: goto L_801A05E;
    case 0x801A060u: goto L_801A060;
    case 0x801A062u: goto L_801A062;
    case 0x801A064u: goto L_801A064;
    case 0x801A066u: goto L_801A066;
    case 0x801A068u: goto L_801A068;
    case 0x801A06Au: goto L_801A06A;
    case 0x801A06Cu: goto L_801A06C;
    case 0x801A06Eu: goto L_801A06E;
    case 0x801A070u: goto L_801A070;
    case 0x801A072u: goto L_801A072;
    case 0x801A074u: goto L_801A074;
    case 0x801A076u: goto L_801A076;
    case 0x801A078u: goto L_801A078;
    case 0x801A07Au: goto L_801A07A;
    case 0x801A07Cu: goto L_801A07C;
    case 0x801A07Eu: goto L_801A07E;
    case 0x801A080u: goto L_801A080;
    case 0x801A082u: goto L_801A082;
    case 0x801A084u: goto L_801A084;
    case 0x801A086u: goto L_801A086;
    case 0x801A088u: goto L_801A088;
    case 0x801A08Au: goto L_801A08A;
    case 0x801A08Cu: goto L_801A08C;
    case 0x801A08Eu: goto L_801A08E;
    case 0x801A090u: goto L_801A090;
    case 0x801A092u: goto L_801A092;
    case 0x801A094u: goto L_801A094;
    case 0x801A096u: goto L_801A096;
    case 0x801A098u: goto L_801A098;
    case 0x801A09Au: goto L_801A09A;
    case 0x801A09Cu: goto L_801A09C;
    case 0x801A09Eu: goto L_801A09E;
    case 0x801A0A0u: goto L_801A0A0;
    case 0x801A0A2u: goto L_801A0A2;
    case 0x801A0A4u: goto L_801A0A4;
    case 0x801A0A6u: goto L_801A0A6;
    default: goto bad;
    }
L_8019FD4: cyc -= 2; r0 = 0x3003F80u;
L_8019FD6: cyc -= 2; ADDS(r0, r0, 0x35u);
L_8019FD8: cyc -= 2; r1 = rd8(r0 + 0);
L_8019FDA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8019FDC: cyc -= 2; r0 &= r1; NZ(r0);
L_8019FDE: cyc -= 2; CMP(r0, 0x0u);
L_8019FE0: cyc -= 2; if (fz) goto L_8019FE4;
L_8019FE2: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019FE4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8019FE6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8019FE8: cyc -= 2; r1 = rd8(r0 + 0);
L_8019FEA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8019FEC: cyc -= 2; r0 &= r1; NZ(r0);
L_8019FEE: cyc -= 2; CMP(r0, 0x0u);
L_8019FF0: cyc -= 2; if (!fz) goto L_8019FF4;
L_8019FF2: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019FF4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8019FF6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8019FF8: cyc -= 2; r14 = 0x8019FFCu;
L_8019FFA: cyc -= 2; { u32 t = r14 + 1440; r14 = 0x8019FFDu; pc = t & ~1u; goto out; }
L_8019FFC: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8019FFE: cyc -= 2; r0 = 0xFFFFu;
L_801A000: cyc -= 2; CMP(r7, r0);
L_801A002: cyc -= 2; if (!fz) goto L_801A006;
L_801A004: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A006: cyc -= 2; { u32 v = r7; fc = (v >> 11) & 1; r0 = v >> 12; NZ(r0); }
L_801A008: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801A00A: cyc -= 2; r8_ = r0;
L_801A00C: cyc -= 2; r0 = 0xFFFu;
L_801A00E: cyc -= 2; r7 &= r0; NZ(r7);
L_801A010: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801A012: cyc -= 2; r6 = 0x0u; NZ(r6);
L_801A014: cyc -= 2; r5 = 0x3004040u;
L_801A016: cyc -= 2; r9 = r5;
L_801A018: cyc -= 2; r1 = r9;
L_801A01A: cyc -= 2; r0 = ldr32(r1 + 0);
L_801A01C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801A01E: cyc -= 2; r1 = lsl_r(r1, r4 & 255, &fc); NZ(r1);
L_801A020: cyc -= 2; r0 = ldr32(r0 + 108);
L_801A022: cyc -= 2; r0 &= r1; NZ(r0);
L_801A024: cyc -= 2; CMP(r0, 0x0u);
L_801A026: cyc -= 2; if (fz) goto L_801A036;
L_801A028: cyc -= 2; r0 = ldr32(r5 + 0);
L_801A02A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801A02C: cyc -= 2; r14 = 0x801A030u;
L_801A02E: cyc -= 2; { u32 t = r14 + 1388; r14 = 0x801A031u; pc = t & ~1u; goto out; }
L_801A030: cyc -= 2; CMP(r0, r7);
L_801A032: cyc -= 2; if (!fz) goto L_801A036;
L_801A034: cyc -= 2; ADDS(r6, r6, 0x1u);
L_801A036: cyc -= 2; ADDS(r5, r5, 0x4u);
L_801A038: cyc -= 2; ADDS(r4, r4, 0x1u);
L_801A03A: cyc -= 2; CMP(r4, 0x2u);
L_801A03C: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801A018u; goto out; } goto L_801A018; }
L_801A03E: cyc -= 2; CMP(r6, r8_);
L_801A040: cyc -= 2; if (fc) goto L_801A044;
L_801A042: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A044: cyc -= 2; r0 = 0x7u; NZ(r0);
L_801A046: cyc -= 2; r1 = r8_;
L_801A048: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801A04A: cyc -= 2; r14 = 0x80A204Eu;
L_801A04C: cyc -= 2; { u32 t = r14 + 302; r14 = 0x801A04Fu; pc = t & ~1u; goto out; }
L_801A04E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801A050: cyc -= 2; CMP(r5, 0x0u);
L_801A052: cyc -= 2; if (!fz) goto L_801A056;
L_801A054: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A056: cyc -= 2; r3 = 0x3001160u;
L_801A058: cyc -= 2; r0 = rd8(r3 + 20);
L_801A05A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801A05C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801A05E: cyc -= 2; w8(r5 + 21, r0);
L_801A060: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_801A062: cyc -= 2; ADDS(r0, r7, 0x0u);
L_801A064: cyc -= 2; r0 &= r1; NZ(r0);
L_801A066: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801A068: cyc -= 2; ADDS(r0, r0, 0x8u);
L_801A06A: cyc -= 2; r2 = 0x3000BF0u;
L_801A06C: cyc -= 2; r1 = ldr16(r2 + 6);
L_801A06E: cyc -= 2; ADDS(r1, r1, r0);
L_801A070: cyc -= 2; w16(r5 + 46, r1);
L_801A072: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_801A074: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_801A076: cyc -= 2; r0 &= r7; NZ(r0);
L_801A078: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_801A07A: cyc -= 2; ADDS(r0, r0, 0x8u);
L_801A07C: cyc -= 2; r1 = ldr16(r2 + 8);
L_801A07E: cyc -= 2; ADDS(r1, r1, r0);
L_801A080: cyc -= 2; w16(r5 + 50, r1);
L_801A082: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801A084: cyc -= 2; ADDS(r0, r0, 0x38u);
L_801A086: cyc -= 2; r1 = rd8(r0 + 0);
L_801A088: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801A08A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_801A08C: cyc -= 2; w8(r0 + 0, r1);
L_801A08E: cyc -= 2; r2 = 0x3003F80u;
L_801A090: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_801A092: cyc -= 2; w8(r2 + 6, r0);
L_801A094: cyc -= 2; r0 = 0x5u; NZ(r0);
L_801A096: cyc -= 2; w8(r2 + 12, r0);
L_801A098: cyc -= 2; r0 = ldr32(r2 + 48);
L_801A09A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801A09C: cyc -= 2; r0 |= r1; NZ(r0);
L_801A09E: cyc -= 2; w32(r2 + 48, r0);
L_801A0A0: cyc -= 2; w16(r3 + 44, r4);
L_801A0A2: cyc -= 2; w16(r3 + 48, r4);
L_801A0A4: cyc -= 2; r0 = rd8(r5 + 21);
L_801A0A6: cyc -= 2; { pc = 0x801A0E2u; goto out; }
    pc = 0x801A0A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_224(void)
{
    REGS();
    switch (pc) {
    case 0x801A0C0u: goto L_801A0C0;
    case 0x801A0C2u: goto L_801A0C2;
    case 0x801A0C4u: goto L_801A0C4;
    case 0x801A0C6u: goto L_801A0C6;
    case 0x801A0C8u: goto L_801A0C8;
    case 0x801A0CAu: goto L_801A0CA;
    case 0x801A0CCu: goto L_801A0CC;
    case 0x801A0CEu: goto L_801A0CE;
    case 0x801A0D0u: goto L_801A0D0;
    case 0x801A0D2u: goto L_801A0D2;
    case 0x801A0D4u: goto L_801A0D4;
    case 0x801A0D6u: goto L_801A0D6;
    case 0x801A0D8u: goto L_801A0D8;
    case 0x801A0DAu: goto L_801A0DA;
    case 0x801A0DCu: goto L_801A0DC;
    case 0x801A0DEu: goto L_801A0DE;
    case 0x801A0E0u: goto L_801A0E0;
    case 0x801A0E2u: goto L_801A0E2;
    case 0x801A0E4u: goto L_801A0E4;
    case 0x801A0E6u: goto L_801A0E6;
    case 0x801A0E8u: goto L_801A0E8;
    case 0x801A0EAu: goto L_801A0EA;
    case 0x801A0ECu: goto L_801A0EC;
    case 0x801A0EEu: goto L_801A0EE;
    case 0x801A0F0u: goto L_801A0F0;
    case 0x801A0F2u: goto L_801A0F2;
    case 0x801A0F4u: goto L_801A0F4;
    case 0x801A0F6u: goto L_801A0F6;
    case 0x801A0F8u: goto L_801A0F8;
    case 0x801A0FAu: goto L_801A0FA;
    case 0x801A0FCu: goto L_801A0FC;
    case 0x801A0FEu: goto L_801A0FE;
    case 0x801A100u: goto L_801A100;
    case 0x801A102u: goto L_801A102;
    case 0x801A104u: goto L_801A104;
    case 0x801A106u: goto L_801A106;
    case 0x801A108u: goto L_801A108;
    case 0x801A10Au: goto L_801A10A;
    case 0x801A10Cu: goto L_801A10C;
    case 0x801A10Eu: goto L_801A10E;
    case 0x801A110u: goto L_801A110;
    case 0x801A112u: goto L_801A112;
    case 0x801A114u: goto L_801A114;
    case 0x801A116u: goto L_801A116;
    case 0x801A118u: goto L_801A118;
    case 0x801A11Au: goto L_801A11A;
    default: goto bad;
    }
L_801A0C0: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_801A0C2: cyc -= 2; w8(r2 + 6, r0);
L_801A0C4: cyc -= 2; goto L_801A0CA;
L_801A0C6: cyc -= 2; r0 = 0x90u; NZ(r0);
L_801A0C8: cyc -= 2; w8(r7 + 6, r0);
L_801A0CA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801A0CC: cyc -= 2; r0 = 0x5u; NZ(r0);
L_801A0CE: cyc -= 2; w8(r7 + 12, r0);
L_801A0D0: cyc -= 2; r0 = ldr32(r7 + 48);
L_801A0D2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801A0D4: cyc -= 2; r0 |= r1; NZ(r0);
L_801A0D6: cyc -= 2; w32(r7 + 48, r0);
L_801A0D8: cyc -= 2; r3 = r9;
L_801A0DA: cyc -= 2; w16(r3 + 44, r2);
L_801A0DC: cyc -= 2; w16(r3 + 48, r2);
L_801A0DE: cyc -= 2; r0 = rd8(r3 + 20);
L_801A0E0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801A0E2: cyc -= 2; w8(r3 + 21, r0);
L_801A0E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801A0E6: cyc -= 2; { pc = 0x801A2D2u; goto out; }
L_801A0E8: cyc -= 2; r0 = r8_;
L_801A0EA: cyc -= 2; ADDS(r1, r7, 0x0u);
L_801A0EC: cyc -= 2; r2 = 0x8u; NZ(r2);
L_801A0EE: cyc -= 2; r14 = 0x801A0F2u;
L_801A0F0: cyc -= 2; { u32 t = r14 + 914; r14 = 0x801A0F3u; pc = t & ~1u; goto out; }
L_801A0F2: cyc -= 2; CMP(r0, 0x0u);
L_801A0F4: cyc -= 2; if (!fz) goto L_801A0F8;
L_801A0F6: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A0F8: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A0FA: cyc -= 2; r1 = r8_;
L_801A0FC: cyc -= 2; ADDS(r1, r1, 0x4u);
L_801A0FE: cyc -= 2; ADDS(r1, r1, r0);
L_801A100: cyc -= 2; r0 = rd8(r5 + 20);
L_801A102: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_801A104: cyc -= 2; r4 = 0x404Bu;
L_801A106: cyc -= 2; ADDS(r0, r0, r4);
L_801A108: cyc -= 2; w16(r1 + 0, r0);
L_801A10A: cyc -= 2; r2 = 0x3003F80u;
L_801A10C: cyc -= 2; r0 = ldr32(r2 + 48);
L_801A10E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801A110: cyc -= 2; r0 &= r1; NZ(r0);
L_801A112: cyc -= 2; ADDS(r7, r2, 0x0u);
L_801A114: cyc -= 2; CMP(r0, 0x0u);
L_801A116: cyc -= 2; if (fz) { pc = 0x801A124u; goto out; }
L_801A118: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_801A11A: cyc -= 2; { pc = 0x801A126u; goto out; }
    pc = 0x801A11Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_225(void)
{
    REGS();
    switch (pc) {
    case 0x801A124u: goto L_801A124;
    case 0x801A126u: goto L_801A126;
    case 0x801A128u: goto L_801A128;
    case 0x801A12Au: goto L_801A12A;
    case 0x801A12Cu: goto L_801A12C;
    case 0x801A12Eu: goto L_801A12E;
    case 0x801A130u: goto L_801A130;
    case 0x801A132u: goto L_801A132;
    case 0x801A134u: goto L_801A134;
    case 0x801A136u: goto L_801A136;
    case 0x801A138u: goto L_801A138;
    case 0x801A13Au: goto L_801A13A;
    case 0x801A13Cu: goto L_801A13C;
    case 0x801A13Eu: goto L_801A13E;
    case 0x801A140u: goto L_801A140;
    case 0x801A142u: goto L_801A142;
    case 0x801A144u: goto L_801A144;
    default: goto bad;
    }
L_801A124: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_801A126: cyc -= 2; w8(r7 + 6, r0);
L_801A128: cyc -= 2; r2 = 0x0u; NZ(r2);
L_801A12A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_801A12C: cyc -= 2; w8(r7 + 12, r0);
L_801A12E: cyc -= 2; r0 = ldr32(r7 + 48);
L_801A130: cyc -= 2; r1 = 0x1u; NZ(r1);
L_801A132: cyc -= 2; r0 |= r1; NZ(r0);
L_801A134: cyc -= 2; w32(r7 + 48, r0);
L_801A136: cyc -= 2; r1 = 0x3001160u;
L_801A138: cyc -= 2; w16(r1 + 44, r2);
L_801A13A: cyc -= 2; w16(r1 + 48, r2);
L_801A13C: cyc -= 2; r0 = rd8(r1 + 20);
L_801A13E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801A140: cyc -= 2; w8(r1 + 21, r0);
L_801A142: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801A144: cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x801A146u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_226(void)
{
    REGS();
    switch (pc) {
    case 0x801A14Cu: goto L_801A14C;
    case 0x801A14Eu: goto L_801A14E;
    case 0x801A150u: goto L_801A150;
    case 0x801A152u: goto L_801A152;
    case 0x801A154u: goto L_801A154;
    case 0x801A156u: goto L_801A156;
    case 0x801A158u: goto L_801A158;
    case 0x801A15Au: goto L_801A15A;
    case 0x801A15Cu: goto L_801A15C;
    default: goto bad;
    }
L_801A14C: cyc -= 2; r0 = 0x3003F80u;
L_801A14E: cyc -= 2; ADDS(r0, r0, 0x35u);
L_801A150: cyc -= 2; r0 = rd8(r0 + 0);
L_801A152: cyc -= 2; CMP(r0, 0x0u);
L_801A154: cyc -= 2; if (fz) goto L_801A158;
L_801A156: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A158: cyc -= 2; r0 = 0x4054u;
L_801A15A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801A15C: cyc -= 2; { pc = 0x801A2B8u; goto out; }
    pc = 0x801A15Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_227(void)
{
    REGS();
    switch (pc) {
    case 0x801A168u: goto L_801A168;
    case 0x801A16Au: goto L_801A16A;
    case 0x801A16Cu: goto L_801A16C;
    case 0x801A16Eu: goto L_801A16E;
    case 0x801A170u: goto L_801A170;
    case 0x801A172u: goto L_801A172;
    case 0x801A174u: goto L_801A174;
    case 0x801A176u: goto L_801A176;
    case 0x801A178u: goto L_801A178;
    default: goto bad;
    }
L_801A168: cyc -= 2; r0 = 0x3003F80u;
L_801A16A: cyc -= 2; ADDS(r0, r0, 0x35u);
L_801A16C: cyc -= 2; r0 = rd8(r0 + 0);
L_801A16E: cyc -= 2; CMP(r0, 0x6u);
L_801A170: cyc -= 2; if (fz) goto L_801A174;
L_801A172: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A174: cyc -= 2; r0 = 0x4054u;
L_801A176: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801A178: cyc -= 2; { pc = 0x801A2B8u; goto out; }
    pc = 0x801A17Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_228(void)
{
    REGS();
    switch (pc) {
    case 0x801A184u: goto L_801A184;
    case 0x801A186u: goto L_801A186;
    case 0x801A188u: goto L_801A188;
    case 0x801A18Au: goto L_801A18A;
    case 0x801A18Cu: goto L_801A18C;
    case 0x801A18Eu: goto L_801A18E;
    case 0x801A190u: goto L_801A190;
    case 0x801A192u: goto L_801A192;
    case 0x801A194u: goto L_801A194;
    case 0x801A196u: goto L_801A196;
    case 0x801A198u: goto L_801A198;
    case 0x801A19Au: goto L_801A19A;
    case 0x801A19Cu: goto L_801A19C;
    case 0x801A19Eu: goto L_801A19E;
    case 0x801A1A0u: goto L_801A1A0;
    case 0x801A1A2u: goto L_801A1A2;
    case 0x801A1A4u: goto L_801A1A4;
    case 0x801A1A6u: goto L_801A1A6;
    case 0x801A1A8u: goto L_801A1A8;
    case 0x801A1AAu: goto L_801A1AA;
    case 0x801A1ACu: goto L_801A1AC;
    case 0x801A1AEu: goto L_801A1AE;
    case 0x801A1B0u: goto L_801A1B0;
    case 0x801A1B2u: goto L_801A1B2;
    case 0x801A1B4u: goto L_801A1B4;
    case 0x801A1B6u: goto L_801A1B6;
    case 0x801A1B8u: goto L_801A1B8;
    case 0x801A1BAu: goto L_801A1BA;
    default: goto bad;
    }
L_801A184: cyc -= 2; SUBS(r7, r7, 0x1u);
L_801A186: cyc -= 2; r0 = 0x3003F80u;
L_801A188: cyc -= 2; ADDS(r0, r0, 0x35u);
L_801A18A: cyc -= 2; r0 = rd8(r0 + 0);
L_801A18C: cyc -= 2; CMP(r0, 0x0u);
L_801A18E: cyc -= 2; if (fz) goto L_801A192;
L_801A190: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A192: cyc -= 2; r0 = r9;
L_801A194: cyc -= 2; r1 = ldr16(r0 + 50);
L_801A196: cyc -= 2; r0 = 0xFu; NZ(r0);
L_801A198: cyc -= 2; r0 &= r1; NZ(r0);
L_801A19A: cyc -= 2; CMP(r0, 0x9u);
L_801A19C: cyc -= 2; if (!fz && fn == fv) goto L_801A1A0;
L_801A19E: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A1A0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801A1A2: cyc -= 2; r5 = 0x3004040u;
L_801A1A4: cyc -= 2; r0 = ldr32(r5 + 0);
L_801A1A6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801A1A8: cyc -= 2; r14 = 0x801A1ACu;
L_801A1AA: cyc -= 2; { u32 t = r14 + 1872; r14 = 0x801A1ADu; pc = t & ~1u; goto out; }
L_801A1AC: cyc -= 2; CMP(r0, r7);
L_801A1AE: cyc -= 2; if (!fz) goto L_801A1B2;
L_801A1B0: cyc -= 2; { pc = 0x801A2B4u; goto out; }
L_801A1B2: cyc -= 2; ADDS(r5, r5, 0x4u);
L_801A1B4: cyc -= 2; ADDS(r4, r4, 0x1u);
L_801A1B6: cyc -= 2; CMP(r4, 0x2u);
L_801A1B8: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801A1A4u; goto out; } goto L_801A1A4; }
L_801A1BA: cyc -= 2; { pc = 0x801A2D0u; goto out; }
    pc = 0x801A1BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_229(void)
{
    REGS();
    switch (pc) {
    case 0x801A1C4u: goto L_801A1C4;
    case 0x801A1C6u: goto L_801A1C6;
    case 0x801A1C8u: goto L_801A1C8;
    case 0x801A1CAu: goto L_801A1CA;
    case 0x801A1CCu: goto L_801A1CC;
    case 0x801A1CEu: goto L_801A1CE;
    case 0x801A1D0u: goto L_801A1D0;
    case 0x801A1D2u: goto L_801A1D2;
    case 0x801A1D4u: goto L_801A1D4;
    case 0x801A1D6u: goto L_801A1D6;
    case 0x801A1D8u: goto L_801A1D8;
    case 0x801A1DAu: goto L_801A1DA;
    case 0x801A1DCu: goto L_801A1DC;
    case 0x801A1DEu: goto L_801A1DE;
    case 0x801A1E0u: goto L_801A1E0;
    case 0x801A1E2u: goto L_801A1E2;
    case 0x801A1E4u: goto L_801A1E4;
    case 0x801A1E6u: goto L_801A1E6;
    case 0x801A1E8u: goto L_801A1E8;
    case 0x801A1EAu: goto L_801A1EA;
    case 0x801A1ECu: goto L_801A1EC;
    case 0x801A1EEu: goto L_801A1EE;
    case 0x801A1F0u: goto L_801A1F0;
    case 0x801A1F2u: goto L_801A1F2;
    case 0x801A1F4u: goto L_801A1F4;
    case 0x801A1F6u: goto L_801A1F6;
    default: goto bad;
    }
L_801A1C4: cyc -= 2; SUBS(r7, r7, 0x40u);
L_801A1C6: cyc -= 2; r0 = 0x3003F80u;
L_801A1C8: cyc -= 2; ADDS(r0, r0, 0x35u);
L_801A1CA: cyc -= 2; r0 = rd8(r0 + 0);
L_801A1CC: cyc -= 2; CMP(r0, 0x6u);
L_801A1CE: cyc -= 2; if (fz) goto L_801A1D2;
L_801A1D0: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A1D2: cyc -= 2; r2 = r9;
L_801A1D4: cyc -= 2; r1 = ldr16(r2 + 46);
L_801A1D6: cyc -= 2; r0 = 0xFu; NZ(r0);
L_801A1D8: cyc -= 2; r0 &= r1; NZ(r0);
L_801A1DA: cyc -= 2; CMP(r0, 0x9u);
L_801A1DC: cyc -= 2; if (fz || fn != fv) { pc = 0x801A2D0u; goto out; }
L_801A1DE: cyc -= 2; r4 = 0x0u; NZ(r4);
L_801A1E0: cyc -= 2; r5 = 0x3004040u;
L_801A1E2: cyc -= 2; r0 = ldr32(r5 + 0);
L_801A1E4: cyc -= 2; r1 = 0x6u; NZ(r1);
L_801A1E6: cyc -= 2; r14 = 0x801A1EAu;
L_801A1E8: cyc -= 2; { u32 t = r14 + 1810; r14 = 0x801A1EBu; pc = t & ~1u; goto out; }
L_801A1EA: cyc -= 2; CMP(r0, r7);
L_801A1EC: cyc -= 2; if (fz) { pc = 0x801A2B4u; goto out; }
L_801A1EE: cyc -= 2; ADDS(r5, r5, 0x4u);
L_801A1F0: cyc -= 2; ADDS(r4, r4, 0x1u);
L_801A1F2: cyc -= 2; CMP(r4, 0x2u);
L_801A1F4: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801A1E2u; goto out; } goto L_801A1E2; }
L_801A1F6: cyc -= 2; { pc = 0x801A2D0u; goto out; }
    pc = 0x801A1F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_230(void)
{
    REGS();
    switch (pc) {
    case 0x801A200u: goto L_801A200;
    case 0x801A202u: goto L_801A202;
    case 0x801A204u: goto L_801A204;
    case 0x801A206u: goto L_801A206;
    case 0x801A208u: goto L_801A208;
    case 0x801A20Au: goto L_801A20A;
    case 0x801A20Cu: goto L_801A20C;
    case 0x801A20Eu: goto L_801A20E;
    case 0x801A210u: goto L_801A210;
    case 0x801A212u: goto L_801A212;
    case 0x801A214u: goto L_801A214;
    case 0x801A216u: goto L_801A216;
    case 0x801A218u: goto L_801A218;
    case 0x801A21Au: goto L_801A21A;
    case 0x801A21Cu: goto L_801A21C;
    case 0x801A21Eu: goto L_801A21E;
    case 0x801A220u: goto L_801A220;
    case 0x801A222u: goto L_801A222;
    case 0x801A224u: goto L_801A224;
    case 0x801A226u: goto L_801A226;
    case 0x801A228u: goto L_801A228;
    case 0x801A22Au: goto L_801A22A;
    case 0x801A22Cu: goto L_801A22C;
    case 0x801A22Eu: goto L_801A22E;
    case 0x801A230u: goto L_801A230;
    case 0x801A232u: goto L_801A232;
    case 0x801A234u: goto L_801A234;
    case 0x801A236u: goto L_801A236;
    case 0x801A238u: goto L_801A238;
    case 0x801A23Au: goto L_801A23A;
    case 0x801A23Cu: goto L_801A23C;
    case 0x801A23Eu: goto L_801A23E;
    case 0x801A240u: goto L_801A240;
    case 0x801A242u: goto L_801A242;
    case 0x801A244u: goto L_801A244;
    case 0x801A246u: goto L_801A246;
    case 0x801A248u: goto L_801A248;
    case 0x801A24Au: goto L_801A24A;
    case 0x801A24Cu: goto L_801A24C;
    case 0x801A24Eu: goto L_801A24E;
    case 0x801A250u: goto L_801A250;
    case 0x801A252u: goto L_801A252;
    case 0x801A254u: goto L_801A254;
    case 0x801A256u: goto L_801A256;
    case 0x801A258u: goto L_801A258;
    case 0x801A25Au: goto L_801A25A;
    case 0x801A25Cu: goto L_801A25C;
    default: goto bad;
    }
L_801A200: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801A202: cyc -= 2; r0 &= r1; NZ(r0);
L_801A204: cyc -= 2; CMP(r0, 0x0u);
L_801A206: cyc -= 2; if (fz) { pc = 0x801A2D0u; goto out; }
L_801A208: cyc -= 2; r6 = 0x3003F80u;
L_801A20A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801A20C: cyc -= 2; ADDS(r0, r0, 0x35u);
L_801A20E: cyc -= 2; r0 = rd8(r0 + 0);
L_801A210: cyc -= 2; r1 = rd8(r6 + 13);
L_801A212: cyc -= 2; r0 |= r1; NZ(r0);
L_801A214: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801A216: cyc -= 2; r0 &= r1; NZ(r0);
L_801A218: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_801A21A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_801A21C: cyc -= 2; CMP(r4, 0x0u);
L_801A21E: cyc -= 2; if (!fz) { pc = 0x801A2D0u; goto out; }
L_801A220: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801A222: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801A224: cyc -= 2; r1 = rd8(r0 + 0);
L_801A226: cyc -= 2; r3 = 0x1u; NZ(r3);
L_801A228: cyc -= 2; r8_ = r3;
L_801A22A: cyc -= 2; r0 = r8_;
L_801A22C: cyc -= 2; r0 &= r1; NZ(r0);
L_801A22E: cyc -= 2; CMP(r0, 0x0u);
L_801A230: cyc -= 2; if (fz) { pc = 0x801A2D0u; goto out; }
L_801A232: cyc -= 2; r0 = 0x4074u;
L_801A234: cyc -= 2; ADDS(r1, r5, 0x0u);
L_801A236: cyc -= 2; ADDS(r1, r1, 0x38u);
L_801A238: cyc -= 2; r2 = rd8(r1 + 0);
L_801A23A: cyc -= 2; ADDS(r1, r7, 0x0u);
L_801A23C: cyc -= 2; r14 = 0x7FFF240u;
L_801A23E: cyc -= 2; { u32 t = r14 + 3942; r14 = 0x801A241u; pc = t & ~1u; goto out; }
L_801A240: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_801A242: cyc -= 2; w8(r6 + 6, r0);
L_801A244: cyc -= 2; r0 = 0x5u; NZ(r0);
L_801A246: cyc -= 2; w8(r6 + 12, r0);
L_801A248: cyc -= 2; r0 = ldr32(r6 + 48);
L_801A24A: cyc -= 2; r1 = r8_;
L_801A24C: cyc -= 2; r0 |= r1; NZ(r0);
L_801A24E: cyc -= 2; w32(r6 + 48, r0);
L_801A250: cyc -= 2; w16(r5 + 44, r4);
L_801A252: cyc -= 2; w16(r5 + 48, r4);
L_801A254: cyc -= 2; r0 = rd8(r5 + 20);
L_801A256: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801A258: cyc -= 2; w8(r5 + 21, r0);
L_801A25A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801A25C: cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x801A25Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_231(void)
{
    REGS();
    switch (pc) {
    case 0x801A268u: goto L_801A268;
    case 0x801A26Au: goto L_801A26A;
    case 0x801A26Cu: goto L_801A26C;
    case 0x801A26Eu: goto L_801A26E;
    case 0x801A270u: goto L_801A270;
    case 0x801A272u: goto L_801A272;
    case 0x801A274u: goto L_801A274;
    case 0x801A276u: goto L_801A276;
    case 0x801A278u: goto L_801A278;
    case 0x801A27Au: goto L_801A27A;
    case 0x801A27Cu: goto L_801A27C;
    case 0x801A27Eu: goto L_801A27E;
    case 0x801A280u: goto L_801A280;
    case 0x801A282u: goto L_801A282;
    case 0x801A284u: goto L_801A284;
    case 0x801A286u: goto L_801A286;
    case 0x801A288u: goto L_801A288;
    case 0x801A28Au: goto L_801A28A;
    case 0x801A28Cu: goto L_801A28C;
    case 0x801A28Eu: goto L_801A28E;
    case 0x801A290u: goto L_801A290;
    case 0x801A292u: goto L_801A292;
    case 0x801A294u: goto L_801A294;
    case 0x801A296u: goto L_801A296;
    case 0x801A298u: goto L_801A298;
    case 0x801A29Au: goto L_801A29A;
    case 0x801A29Cu: goto L_801A29C;
    case 0x801A29Eu: goto L_801A29E;
    case 0x801A2A0u: goto L_801A2A0;
    case 0x801A2A2u: goto L_801A2A2;
    case 0x801A2A4u: goto L_801A2A4;
    case 0x801A2A6u: goto L_801A2A6;
    case 0x801A2A8u: goto L_801A2A8;
    default: goto bad;
    }
L_801A268: cyc -= 2; CMP(r3, 0x4u);
L_801A26A: cyc -= 2; if (!fz) { pc = 0x801A2D0u; goto out; }
L_801A26C: cyc -= 2; r1 = 0x3003F80u;
L_801A26E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801A270: cyc -= 2; ADDS(r0, r0, 0x35u);
L_801A272: cyc -= 2; r0 = rd8(r0 + 0);
L_801A274: cyc -= 2; r1 = rd8(r1 + 13);
L_801A276: cyc -= 2; r0 |= r1; NZ(r0);
L_801A278: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801A27A: cyc -= 2; r0 &= r1; NZ(r0);
L_801A27C: cyc -= 2; CMP(r0, 0x0u);
L_801A27E: cyc -= 2; if (!fz) { pc = 0x801A2D0u; goto out; }
L_801A280: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801A282: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801A284: cyc -= 2; r1 = rd8(r0 + 0);
L_801A286: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801A288: cyc -= 2; r0 &= r1; NZ(r0);
L_801A28A: cyc -= 2; CMP(r0, 0x0u);
L_801A28C: cyc -= 2; if (fz) { pc = 0x801A2D0u; goto out; }
L_801A28E: cyc -= 2; r0 = 0x4074u;
L_801A290: cyc -= 2; ADDS(r4, r5, 0x0u);
L_801A292: cyc -= 2; ADDS(r4, r4, 0x38u);
L_801A294: cyc -= 2; r2 = rd8(r4 + 0);
L_801A296: cyc -= 2; ADDS(r1, r7, 0x0u);
L_801A298: cyc -= 2; r14 = 0x7FFF29Cu;
L_801A29A: cyc -= 2; { u32 t = r14 + 3850; r14 = 0x801A29Du; pc = t & ~1u; goto out; }
L_801A29C: cyc -= 2; r2 = rd8(r4 + 0);
L_801A29E: cyc -= 2; r0 = 0xDu; NZ(r0);
L_801A2A0: cyc -= 2; ADDS(r1, r7, 0x0u);
L_801A2A2: cyc -= 2; r14 = 0x7FFF2A6u;
L_801A2A4: cyc -= 2; { u32 t = r14 + 3954; r14 = 0x801A2A7u; pc = t & ~1u; goto out; }
L_801A2A6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801A2A8: cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x801A2AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_232(void)
{
    REGS();
    switch (pc) {
    case 0x801A2B4u: goto L_801A2B4;
    case 0x801A2B6u: goto L_801A2B6;
    case 0x801A2B8u: goto L_801A2B8;
    case 0x801A2BAu: goto L_801A2BA;
    case 0x801A2BCu: goto L_801A2BC;
    case 0x801A2BEu: goto L_801A2BE;
    case 0x801A2C0u: goto L_801A2C0;
    case 0x801A2C2u: goto L_801A2C2;
    case 0x801A2C4u: goto L_801A2C4;
    default: goto bad;
    }
L_801A2B4: cyc -= 2; r0 = 0x4059u;
L_801A2B6: cyc -= 2; r1 = 0x3001160u;
L_801A2B8: cyc -= 2; ADDS(r1, r1, 0x38u);
L_801A2BA: cyc -= 2; r2 = rd8(r1 + 0);
L_801A2BC: cyc -= 2; ADDS(r1, r7, 0x0u);
L_801A2BE: cyc -= 2; r14 = 0x7FFF2C2u;
L_801A2C0: cyc -= 2; { u32 t = r14 + 3812; r14 = 0x801A2C3u; pc = t & ~1u; goto out; }
L_801A2C2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_801A2C4: cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x801A2C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_233(void)
{
    REGS();
    switch (pc) {
    case 0x801A2D0u: goto L_801A2D0;
    case 0x801A2D2u: goto L_801A2D2;
    case 0x801A2D4u: goto L_801A2D4;
    case 0x801A2D6u: goto L_801A2D6;
    case 0x801A2D8u: goto L_801A2D8;
    default: goto bad;
    }
L_801A2D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801A2D2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_801A2D4: cyc -= 2; r8_ = r3;
L_801A2D6: cyc -= 2; r9 = r4;
L_801A2D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801A2DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_234(void)
{
    REGS();
    switch (pc) {
    case 0x801A2DCu: goto L_801A2DC;
    case 0x801A2DEu: goto L_801A2DE;
    case 0x801A2E0u: goto L_801A2E0;
    case 0x801A2E2u: goto L_801A2E2;
    case 0x801A2E4u: goto L_801A2E4;
    case 0x801A2E6u: goto L_801A2E6;
    case 0x801A2E8u: goto L_801A2E8;
    case 0x801A2EAu: goto L_801A2EA;
    case 0x801A2ECu: goto L_801A2EC;
    case 0x801A2EEu: goto L_801A2EE;
    case 0x801A2F0u: goto L_801A2F0;
    case 0x801A2F2u: goto L_801A2F2;
    case 0x801A2F4u: goto L_801A2F4;
    case 0x801A2F6u: goto L_801A2F6;
    case 0x801A2F8u: goto L_801A2F8;
    case 0x801A2FAu: goto L_801A2FA;
    case 0x801A2FCu: goto L_801A2FC;
    case 0x801A2FEu: goto L_801A2FE;
    case 0x801A300u: goto L_801A300;
    case 0x801A302u: goto L_801A302;
    case 0x801A304u: goto L_801A304;
    case 0x801A306u: goto L_801A306;
    case 0x801A308u: goto L_801A308;
    case 0x801A30Au: goto L_801A30A;
    case 0x801A30Cu: goto L_801A30C;
    case 0x801A30Eu: goto L_801A30E;
    case 0x801A310u: goto L_801A310;
    case 0x801A312u: goto L_801A312;
    case 0x801A314u: goto L_801A314;
    case 0x801A316u: goto L_801A316;
    case 0x801A318u: goto L_801A318;
    case 0x801A31Au: goto L_801A31A;
    case 0x801A31Cu: goto L_801A31C;
    case 0x801A31Eu: goto L_801A31E;
    case 0x801A320u: goto L_801A320;
    case 0x801A322u: goto L_801A322;
    case 0x801A324u: goto L_801A324;
    case 0x801A326u: goto L_801A326;
    case 0x801A328u: goto L_801A328;
    case 0x801A32Au: goto L_801A32A;
    case 0x801A32Cu: goto L_801A32C;
    case 0x801A32Eu: goto L_801A32E;
    case 0x801A330u: goto L_801A330;
    case 0x801A332u: goto L_801A332;
    case 0x801A334u: goto L_801A334;
    case 0x801A336u: goto L_801A336;
    case 0x801A338u: goto L_801A338;
    case 0x801A33Au: goto L_801A33A;
    case 0x801A33Cu: goto L_801A33C;
    case 0x801A33Eu: goto L_801A33E;
    case 0x801A340u: goto L_801A340;
    case 0x801A342u: goto L_801A342;
    case 0x801A344u: goto L_801A344;
    default: goto bad;
    }
L_801A2DC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_801A2DE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_801A2E0: cyc -= 2; ADDS(r4, r1, 0x0u);
L_801A2E2: cyc -= 2; ADDS(r6, r2, 0x0u);
L_801A2E4: cyc -= 2; r1 = 0x80B3BB0u;
L_801A2E6: cyc -= 2; r2 = 0x3001160u;
L_801A2E8: cyc -= 2; r0 = rd8(r2 + 20);
L_801A2EA: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_801A2EC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A2EE: cyc -= 2; ADDS(r0, r0, r1);
L_801A2F0: cyc -= 2; r3 = ldr16(r0 + 0);
L_801A2F2: cyc -= 2; r1 = 0x3003F80u;
L_801A2F4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_801A2F6: cyc -= 2; ADDS(r0, r0, 0x35u);
L_801A2F8: cyc -= 2; r0 = rd8(r0 + 0);
L_801A2FA: cyc -= 2; r1 = rd8(r1 + 13);
L_801A2FC: cyc -= 2; r0 |= r1; NZ(r0);
L_801A2FE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_801A300: cyc -= 2; r0 &= r1; NZ(r0);
L_801A302: cyc -= 2; CMP(r0, 0x0u);
L_801A304: cyc -= 2; if (!fz) { pc = 0x801A398u; goto out; }
L_801A306: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801A308: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_801A30A: cyc -= 2; r1 = rd8(r0 + 0);
L_801A30C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801A30E: cyc -= 2; r0 &= r1; NZ(r0);
L_801A310: cyc -= 2; CMP(r0, 0x0u);
L_801A312: cyc -= 2; if (fz) { pc = 0x801A398u; goto out; }
L_801A314: cyc -= 2; ADDS(r0, r4, r3);
L_801A316: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801A318: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_801A31A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_801A31C: cyc -= 2; ADDS(r0, r0, 0x38u);
L_801A31E: cyc -= 2; r1 = rd8(r0 + 0);
L_801A320: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801A322: cyc -= 2; r14 = 0x7FFF326u;
L_801A324: cyc -= 2; { u32 t = r14 + 4050; r14 = 0x801A327u; pc = t & ~1u; goto out; }
L_801A326: cyc -= 2; r14 = 0x800032Au;
L_801A328: cyc -= 2; { u32 t = r14 + 2; r14 = 0x801A32Bu; pc = t & ~1u; goto out; }
L_801A32A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801A32C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_801A32E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801A330: cyc -= 2; CMP(r0, 0x52u);
L_801A332: cyc -= 2; if (fz) { pc = 0x801A398u; goto out; }
L_801A334: cyc -= 2; CMP(r0, 0x52u);
L_801A336: cyc -= 2; if (!fz && fn == fv) { pc = 0x801A354u; goto out; }
L_801A338: cyc -= 2; CMP(r0, 0x26u);
L_801A33A: cyc -= 2; if (fn != fv) { pc = 0x801A358u; goto out; }
L_801A33C: cyc -= 2; CMP(r0, 0x27u);
L_801A33E: cyc -= 2; if (fz || fn != fv) { pc = 0x801A398u; goto out; }
L_801A340: cyc -= 2; CMP(r0, 0x29u);
L_801A342: cyc -= 2; if (fz) { pc = 0x801A398u; goto out; }
L_801A344: cyc -= 2; { pc = 0x801A358u; goto out; }
    pc = 0x801A346u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_235(void)
{
    REGS();
    switch (pc) {
    case 0x801A354u: goto L_801A354;
    case 0x801A356u: goto L_801A356;
    case 0x801A358u: goto L_801A358;
    case 0x801A35Au: goto L_801A35A;
    case 0x801A35Cu: goto L_801A35C;
    case 0x801A35Eu: goto L_801A35E;
    case 0x801A360u: goto L_801A360;
    case 0x801A362u: goto L_801A362;
    case 0x801A364u: goto L_801A364;
    case 0x801A366u: goto L_801A366;
    case 0x801A368u: goto L_801A368;
    case 0x801A36Au: goto L_801A36A;
    case 0x801A36Cu: goto L_801A36C;
    case 0x801A36Eu: goto L_801A36E;
    case 0x801A370u: goto L_801A370;
    case 0x801A372u: goto L_801A372;
    case 0x801A374u: goto L_801A374;
    case 0x801A376u: goto L_801A376;
    case 0x801A378u: goto L_801A378;
    case 0x801A37Au: goto L_801A37A;
    case 0x801A37Cu: goto L_801A37C;
    case 0x801A37Eu: goto L_801A37E;
    case 0x801A380u: goto L_801A380;
    case 0x801A382u: goto L_801A382;
    case 0x801A384u: goto L_801A384;
    case 0x801A386u: goto L_801A386;
    case 0x801A388u: goto L_801A388;
    case 0x801A38Au: goto L_801A38A;
    case 0x801A38Cu: goto L_801A38C;
    case 0x801A38Eu: goto L_801A38E;
    default: goto bad;
    }
L_801A354: cyc -= 2; CMP(r1, 0x74u);
L_801A356: cyc -= 2; if (fz) { pc = 0x801A398u; goto out; }
L_801A358: cyc -= 2; r0 = 0x2004u;
L_801A35A: cyc -= 2; ADDS(r3, r5, r0);
L_801A35C: cyc -= 2; ADDS(r0, r3, r4);
L_801A35E: cyc -= 2; r0 = rd8(r0 + 0);
L_801A360: cyc -= 2; CMP(r0, 0x28u);
L_801A362: cyc -= 2; if (fz) { pc = 0x801A398u; goto out; }
L_801A364: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_801A366: cyc -= 2; r1 &= r4; NZ(r1);
L_801A368: cyc -= 2; r0 = 0x3000BF0u;
L_801A36A: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_801A36C: cyc -= 2; r2 = ldr16(r0 + 6);
L_801A36E: cyc -= 2; ADDS(r1, r1, r2);
L_801A370: cyc -= 2; { u32 v = r4; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_801A372: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_801A374: cyc -= 2; r0 = ldr16(r0 + 8);
L_801A376: cyc -= 2; ADDS(r2, r2, r0);
L_801A378: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_801A37A: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_801A37C: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_801A37E: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = (u32)((s32)v >> 16); NZ(r2); }
L_801A380: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801A382: cyc -= 2; ADDS(r3, r6, 0x0u);
L_801A384: cyc -= 2; r14 = 0x80AD388u;
L_801A386: cyc -= 2; { u32 t = r14 + 1700; r14 = 0x801A389u; pc = t & ~1u; goto out; }
L_801A388: cyc -= 2; CMP(r0, 0x0u);
L_801A38A: cyc -= 2; if (!fz) { pc = 0x801A398u; goto out; }
L_801A38C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801A38E: cyc -= 2; { pc = 0x801A39Au; goto out; }
    pc = 0x801A390u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_236(void)
{
    REGS();
    switch (pc) {
    case 0x801A398u: goto L_801A398;
    case 0x801A39Au: goto L_801A39A;
    case 0x801A39Cu: goto L_801A39C;
    case 0x801A39Eu: goto L_801A39E;
    case 0x801A3A0u: goto L_801A3A0;
    case 0x801A3A2u: goto L_801A3A2;
    case 0x801A3A4u: goto L_801A3A4;
    case 0x801A3A6u: goto L_801A3A6;
    case 0x801A3A8u: goto L_801A3A8;
    case 0x801A3AAu: goto L_801A3AA;
    case 0x801A3ACu: goto L_801A3AC;
    case 0x801A3AEu: goto L_801A3AE;
    case 0x801A3B0u: goto L_801A3B0;
    case 0x801A3B2u: goto L_801A3B2;
    case 0x801A3B4u: goto L_801A3B4;
    case 0x801A3B6u: goto L_801A3B6;
    case 0x801A3B8u: goto L_801A3B8;
    case 0x801A3BAu: goto L_801A3BA;
    case 0x801A3BCu: goto L_801A3BC;
    case 0x801A3BEu: goto L_801A3BE;
    case 0x801A3C0u: goto L_801A3C0;
    case 0x801A3C2u: goto L_801A3C2;
    case 0x801A3C4u: goto L_801A3C4;
    case 0x801A3C6u: goto L_801A3C6;
    case 0x801A3C8u: goto L_801A3C8;
    case 0x801A3CAu: goto L_801A3CA;
    case 0x801A3CCu: goto L_801A3CC;
    case 0x801A3CEu: goto L_801A3CE;
    case 0x801A3D0u: goto L_801A3D0;
    case 0x801A3D2u: goto L_801A3D2;
    case 0x801A3D4u: goto L_801A3D4;
    case 0x801A3D6u: goto L_801A3D6;
    case 0x801A3D8u: goto L_801A3D8;
    case 0x801A3DAu: goto L_801A3DA;
    case 0x801A3DCu: goto L_801A3DC;
    case 0x801A3DEu: goto L_801A3DE;
    case 0x801A3E0u: goto L_801A3E0;
    case 0x801A3E2u: goto L_801A3E2;
    case 0x801A3E4u: goto L_801A3E4;
    case 0x801A3E6u: goto L_801A3E6;
    case 0x801A3E8u: goto L_801A3E8;
    case 0x801A3EAu: goto L_801A3EA;
    case 0x801A3ECu: goto L_801A3EC;
    case 0x801A3EEu: goto L_801A3EE;
    case 0x801A3F0u: goto L_801A3F0;
    case 0x801A3F2u: goto L_801A3F2;
    default: goto bad;
    }
L_801A398: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801A39A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801A39C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801A39E: cyc -= 2; r7 = r8_;
L_801A3A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_801A3A2: cyc -= 2; r8_ = r0;
L_801A3A4: cyc -= 2; ADDS(r4, r1, 0x0u);
L_801A3A6: cyc -= 2; r5 = 0x3001160u;
L_801A3A8: cyc -= 2; r1 = rd8(r5 + 20);
L_801A3AA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801A3AC: cyc -= 2; r0 &= r1; NZ(r0);
L_801A3AE: cyc -= 2; CMP(r0, 0x0u);
L_801A3B0: cyc -= 2; if (fz) { pc = 0x801A47Au; goto out; }
L_801A3B2: cyc -= 2; r14 = 0x801A3B6u;
L_801A3B4: cyc -= 2; { u32 t = r14 + 366; r14 = 0x801A3B7u; pc = t & ~1u; goto out; }
L_801A3B6: cyc -= 2; CMP(r0, 0x0u);
L_801A3B8: cyc -= 2; if (fz) { pc = 0x801A47Au; goto out; }
L_801A3BA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_801A3BC: cyc -= 2; r14 = 0x807F3C0u;
L_801A3BE: cyc -= 2; { u32 t = r14 + 3948; r14 = 0x801A3C1u; pc = t & ~1u; goto out; }
L_801A3C0: cyc -= 2; ADDS(r7, r0, 0x0u);
L_801A3C2: cyc -= 2; r1 = 0x80B3BB0u;
L_801A3C4: cyc -= 2; r0 = rd8(r5 + 20);
L_801A3C6: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_801A3C8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_801A3CA: cyc -= 2; ADDS(r0, r0, r1);
L_801A3CC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_801A3CE: cyc -= 2; r6 = ldrsh(r0 + r1);
L_801A3D0: cyc -= 2; ADDS(r4, r4, r6);
L_801A3D2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_801A3D4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_801A3D6: cyc -= 2; r1 = rd8(r0 + 0);
L_801A3D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801A3DA: cyc -= 2; r14 = 0x7FFF3DEu;
L_801A3DC: cyc -= 2; { u32 t = r14 + 3866; r14 = 0x801A3DFu; pc = t & ~1u; goto out; }
L_801A3DE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801A3E0: cyc -= 2; r0 = 0x402Bu;
L_801A3E2: cyc -= 2; CMP(r1, r0);
L_801A3E4: cyc -= 2; if (fz) { pc = 0x801A400u; goto out; }
L_801A3E6: cyc -= 2; CMP(r1, r0);
L_801A3E8: cyc -= 2; if (!fc) { pc = 0x801A402u; goto out; }
L_801A3EA: cyc -= 2; ADDS(r0, r0, 0x4u);
L_801A3EC: cyc -= 2; CMP(r1, r0);
L_801A3EE: cyc -= 2; if (fc && !fz) { pc = 0x801A402u; goto out; }
L_801A3F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801A3F2: cyc -= 2; { pc = 0x801A47Cu; goto out; }
    pc = 0x801A3F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_237(void)
{
    REGS();
    switch (pc) {
    case 0x801A400u: goto L_801A400;
    case 0x801A402u: goto L_801A402;
    case 0x801A404u: goto L_801A404;
    case 0x801A406u: goto L_801A406;
    case 0x801A408u: goto L_801A408;
    case 0x801A40Au: goto L_801A40A;
    case 0x801A40Cu: goto L_801A40C;
    case 0x801A40Eu: goto L_801A40E;
    case 0x801A410u: goto L_801A410;
    case 0x801A412u: goto L_801A412;
    case 0x801A414u: goto L_801A414;
    case 0x801A416u: goto L_801A416;
    case 0x801A418u: goto L_801A418;
    case 0x801A41Au: goto L_801A41A;
    case 0x801A41Cu: goto L_801A41C;
    case 0x801A41Eu: goto L_801A41E;
    case 0x801A420u: goto L_801A420;
    case 0x801A422u: goto L_801A422;
    case 0x801A424u: goto L_801A424;
    case 0x801A426u: goto L_801A426;
    case 0x801A428u: goto L_801A428;
    case 0x801A42Au: goto L_801A42A;
    case 0x801A42Cu: goto L_801A42C;
    case 0x801A42Eu: goto L_801A42E;
    case 0x801A430u: goto L_801A430;
    case 0x801A432u: goto L_801A432;
    case 0x801A434u: goto L_801A434;
    case 0x801A436u: goto L_801A436;
    default: goto bad;
    }
L_801A400: cyc -= 2; ADDS(r4, r4, r6);
L_801A402: cyc -= 2; ADDS(r0, r7, r4);
L_801A404: cyc -= 2; r1 = 0x1F84u;
L_801A406: cyc -= 2; ADDS(r0, r0, r1);
L_801A408: cyc -= 2; r0 = rd8(r0 + 0);
L_801A40A: cyc -= 2; CMP(r0, 0x46u);
L_801A40C: cyc -= 2; if (fz) { pc = 0x801A47Au; goto out; }
L_801A40E: cyc -= 2; r0 = 0x3001160u;
L_801A410: cyc -= 2; ADDS(r0, r0, 0x38u);
L_801A412: cyc -= 2; r1 = rd8(r0 + 0);
L_801A414: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801A416: cyc -= 2; r14 = 0x7FFF41Au;
L_801A418: cyc -= 2; { u32 t = r14 + 3806; r14 = 0x801A41Bu; pc = t & ~1u; goto out; }
L_801A41A: cyc -= 2; r14 = 0x7FFF41Eu;
L_801A41C: cyc -= 2; { u32 t = r14 + 3854; r14 = 0x801A41Fu; pc = t & ~1u; goto out; }
L_801A41E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_801A420: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_801A422: cyc -= 2; CMP(r0, 0x52u);
L_801A424: cyc -= 2; if (fz) { pc = 0x801A47Au; goto out; }
L_801A426: cyc -= 2; CMP(r0, 0x52u);
L_801A428: cyc -= 2; if (!fz && fn == fv) { pc = 0x801A440u; goto out; }
L_801A42A: cyc -= 2; CMP(r0, 0x26u);
L_801A42C: cyc -= 2; if (fn != fv) { pc = 0x801A444u; goto out; }
L_801A42E: cyc -= 2; CMP(r0, 0x27u);
L_801A430: cyc -= 2; if (fz || fn != fv) { pc = 0x801A47Au; goto out; }
L_801A432: cyc -= 2; CMP(r0, 0x29u);
L_801A434: cyc -= 2; if (fz) { pc = 0x801A47Au; goto out; }
L_801A436: cyc -= 2; { pc = 0x801A444u; goto out; }
    pc = 0x801A438u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_238(void)
{
    REGS();
    switch (pc) {
    case 0x801A440u: goto L_801A440;
    case 0x801A442u: goto L_801A442;
    case 0x801A444u: goto L_801A444;
    case 0x801A446u: goto L_801A446;
    case 0x801A448u: goto L_801A448;
    case 0x801A44Au: goto L_801A44A;
    case 0x801A44Cu: goto L_801A44C;
    case 0x801A44Eu: goto L_801A44E;
    case 0x801A450u: goto L_801A450;
    case 0x801A452u: goto L_801A452;
    case 0x801A454u: goto L_801A454;
    case 0x801A456u: goto L_801A456;
    case 0x801A458u: goto L_801A458;
    case 0x801A45Au: goto L_801A45A;
    case 0x801A45Cu: goto L_801A45C;
    case 0x801A45Eu: goto L_801A45E;
    default: goto bad;
    }
L_801A440: cyc -= 2; CMP(r0, 0x74u);
L_801A442: cyc -= 2; if (fz) { pc = 0x801A47Au; goto out; }
L_801A444: cyc -= 2; r0 = 0x2004u;
L_801A446: cyc -= 2; r0 = r0 + r8_;
L_801A448: cyc -= 2; ADDS(r0, r0, r4);
L_801A44A: cyc -= 2; r0 = rd8(r0 + 0);
L_801A44C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_801A44E: cyc -= 2; CMP(r0, 0xAu);
L_801A450: cyc -= 2; if (fz) { pc = 0x801A472u; goto out; }
L_801A452: cyc -= 2; CMP(r0, 0xAu);
L_801A454: cyc -= 2; if (!fz && fn == fv) { pc = 0x801A464u; goto out; }
L_801A456: cyc -= 2; CMP(r0, 0x0u);
L_801A458: cyc -= 2; if (fz) { pc = 0x801A3F0u; goto out; }
L_801A45A: cyc -= 2; CMP(r0, 0x5u);
L_801A45C: cyc -= 2; if (fz) { pc = 0x801A46Cu; goto out; }
L_801A45E: cyc -= 2; { pc = 0x801A47Au; goto out; }
    pc = 0x801A460u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_239(void)
{
    REGS();
    switch (pc) {
    case 0x801A464u: goto L_801A464;
    case 0x801A466u: goto L_801A466;
    case 0x801A468u: goto L_801A468;
    case 0x801A46Au: goto L_801A46A;
    case 0x801A46Cu: goto L_801A46C;
    case 0x801A46Eu: goto L_801A46E;
    case 0x801A470u: goto L_801A470;
    case 0x801A472u: goto L_801A472;
    case 0x801A474u: goto L_801A474;
    case 0x801A476u: goto L_801A476;
    case 0x801A478u: goto L_801A478;
    case 0x801A47Au: goto L_801A47A;
    case 0x801A47Cu: goto L_801A47C;
    case 0x801A47Eu: goto L_801A47E;
    case 0x801A480u: goto L_801A480;
    default: goto bad;
    }
L_801A464: cyc -= 2; CMP(r1, 0x44u);
L_801A466: cyc -= 2; if (fz) goto L_801A472;
L_801A468: cyc -= 2; CMP(r1, 0x45u);
L_801A46A: cyc -= 2; if (!fz) goto L_801A47A;
L_801A46C: cyc -= 2; CMP(r6, 0x1u);
L_801A46E: cyc -= 2; if (!fz) goto L_801A47A;
L_801A470: cyc -= 2; { pc = 0x801A3F0u; goto out; }
L_801A472: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801A474: cyc -= 2; SUBS(r0, 0u, r0);
L_801A476: cyc -= 2; CMP(r6, r0);
L_801A478: cyc -= 2; if (fz) { pc = 0x801A3F0u; goto out; }
L_801A47A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801A47C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_801A47E: cyc -= 2; r8_ = r3;
L_801A480: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801A482u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_240(void)
{
    REGS();
    switch (pc) {
    case 0x801A484u: goto L_801A484;
    case 0x801A486u: goto L_801A486;
    case 0x801A488u: goto L_801A488;
    case 0x801A48Au: goto L_801A48A;
    case 0x801A48Cu: goto L_801A48C;
    case 0x801A48Eu: goto L_801A48E;
    case 0x801A490u: goto L_801A490;
    case 0x801A492u: goto L_801A492;
    case 0x801A494u: goto L_801A494;
    case 0x801A496u: goto L_801A496;
    case 0x801A498u: goto L_801A498;
    case 0x801A49Au: goto L_801A49A;
    case 0x801A49Cu: goto L_801A49C;
    case 0x801A49Eu: goto L_801A49E;
    case 0x801A4A0u: goto L_801A4A0;
    case 0x801A4A2u: goto L_801A4A2;
    case 0x801A4A4u: goto L_801A4A4;
    case 0x801A4A6u: goto L_801A4A6;
    case 0x801A4A8u: goto L_801A4A8;
    case 0x801A4AAu: goto L_801A4AA;
    case 0x801A4ACu: goto L_801A4AC;
    case 0x801A4AEu: goto L_801A4AE;
    case 0x801A4B0u: goto L_801A4B0;
    case 0x801A4B2u: goto L_801A4B2;
    case 0x801A4B4u: goto L_801A4B4;
    case 0x801A4B6u: goto L_801A4B6;
    case 0x801A4B8u: goto L_801A4B8;
    case 0x801A4BAu: goto L_801A4BA;
    case 0x801A4BCu: goto L_801A4BC;
    case 0x801A4BEu: goto L_801A4BE;
    case 0x801A4C0u: goto L_801A4C0;
    case 0x801A4C2u: goto L_801A4C2;
    case 0x801A4C4u: goto L_801A4C4;
    case 0x801A4C6u: goto L_801A4C6;
    case 0x801A4C8u: goto L_801A4C8;
    case 0x801A4CAu: goto L_801A4CA;
    case 0x801A4CCu: goto L_801A4CC;
    case 0x801A4CEu: goto L_801A4CE;
    default: goto bad;
    }
L_801A484: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_801A486: cyc -= 2; r7 = r8_;
L_801A488: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_801A48A: cyc -= 2; ADDS(r7, r0, 0x0u);
L_801A48C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_801A48E: cyc -= 2; r8_ = r2;
L_801A490: cyc -= 2; r0 = 0x80B3BB0u;
L_801A492: cyc -= 2; r6 = 0x3001160u;
L_801A494: cyc -= 2; r1 = rd8(r6 + 20);
L_801A496: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_801A498: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_801A49A: cyc -= 2; ADDS(r1, r1, r0);
L_801A49C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801A49E: cyc -= 2; r4 = ldrsh(r1 + r0);
L_801A4A0: cyc -= 2; r14 = 0x801A4A4u;
L_801A4A2: cyc -= 2; { u32 t = r14 + 128; r14 = 0x801A4A5u; pc = t & ~1u; goto out; }
L_801A4A4: cyc -= 2; CMP(r0, 0x0u);
L_801A4A6: cyc -= 2; if (fz) { pc = 0x801A51Cu; goto out; }
L_801A4A8: cyc -= 2; ADDS(r4, r5, r4);
L_801A4AA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_801A4AC: cyc -= 2; ADDS(r0, r0, 0x38u);
L_801A4AE: cyc -= 2; r1 = rd8(r0 + 0);
L_801A4B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_801A4B2: cyc -= 2; r14 = 0x7FFF4B6u;
L_801A4B4: cyc -= 2; { u32 t = r14 + 3650; r14 = 0x801A4B7u; pc = t & ~1u; goto out; }
L_801A4B6: cyc -= 2; r14 = 0x7FFF4BAu;
L_801A4B8: cyc -= 2; { u32 t = r14 + 3698; r14 = 0x801A4BBu; pc = t & ~1u; goto out; }
L_801A4BA: cyc -= 2; CMP(r0, 0x52u);
L_801A4BC: cyc -= 2; if (fz) { pc = 0x801A51Cu; goto out; }
L_801A4BE: cyc -= 2; CMP(r0, 0x52u);
L_801A4C0: cyc -= 2; if (fc && !fz) { pc = 0x801A4D8u; goto out; }
L_801A4C2: cyc -= 2; CMP(r0, 0x26u);
L_801A4C4: cyc -= 2; if (!fc) { pc = 0x801A4DCu; goto out; }
L_801A4C6: cyc -= 2; CMP(r0, 0x27u);
L_801A4C8: cyc -= 2; if (!fc || fz) { pc = 0x801A51Cu; goto out; }
L_801A4CA: cyc -= 2; CMP(r0, 0x29u);
L_801A4CC: cyc -= 2; if (fz) { pc = 0x801A51Cu; goto out; }
L_801A4CE: cyc -= 2; { pc = 0x801A4DCu; goto out; }
    pc = 0x801A4D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_241(void)
{
    REGS();
    switch (pc) {
    case 0x801A4D8u: goto L_801A4D8;
    case 0x801A4DAu: goto L_801A4DA;
    case 0x801A4DCu: goto L_801A4DC;
    case 0x801A4DEu: goto L_801A4DE;
    case 0x801A4E0u: goto L_801A4E0;
    case 0x801A4E2u: goto L_801A4E2;
    case 0x801A4E4u: goto L_801A4E4;
    case 0x801A4E6u: goto L_801A4E6;
    case 0x801A4E8u: goto L_801A4E8;
    case 0x801A4EAu: goto L_801A4EA;
    case 0x801A4ECu: goto L_801A4EC;
    case 0x801A4EEu: goto L_801A4EE;
    case 0x801A4F0u: goto L_801A4F0;
    case 0x801A4F2u: goto L_801A4F2;
    case 0x801A4F4u: goto L_801A4F4;
    case 0x801A4F6u: goto L_801A4F6;
    case 0x801A4F8u: goto L_801A4F8;
    case 0x801A4FAu: goto L_801A4FA;
    case 0x801A4FCu: goto L_801A4FC;
    case 0x801A4FEu: goto L_801A4FE;
    case 0x801A500u: goto L_801A500;
    case 0x801A502u: goto L_801A502;
    case 0x801A504u: goto L_801A504;
    case 0x801A506u: goto L_801A506;
    case 0x801A508u: goto L_801A508;
    case 0x801A50Au: goto L_801A50A;
    case 0x801A50Cu: goto L_801A50C;
    case 0x801A50Eu: goto L_801A50E;
    case 0x801A510u: goto L_801A510;
    case 0x801A512u: goto L_801A512;
    default: goto bad;
    }
L_801A4D8: cyc -= 2; CMP(r0, 0x74u);
L_801A4DA: cyc -= 2; if (fz) { pc = 0x801A51Cu; goto out; }
L_801A4DC: cyc -= 2; r2 = 0x2004u;
L_801A4DE: cyc -= 2; ADDS(r3, r7, r2);
L_801A4E0: cyc -= 2; ADDS(r5, r3, r4);
L_801A4E2: cyc -= 2; r0 = rd8(r5 + 0);
L_801A4E4: cyc -= 2; CMP(r0, 0x28u);
L_801A4E6: cyc -= 2; if (fz) { pc = 0x801A51Cu; goto out; }
L_801A4E8: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_801A4EA: cyc -= 2; r1 &= r4; NZ(r1);
L_801A4EC: cyc -= 2; r0 = 0x3000BF0u;
L_801A4EE: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_801A4F0: cyc -= 2; r2 = ldr16(r0 + 6);
L_801A4F2: cyc -= 2; ADDS(r1, r1, r2);
L_801A4F4: cyc -= 2; { u32 v = r4; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_801A4F6: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_801A4F8: cyc -= 2; r0 = ldr16(r0 + 8);
L_801A4FA: cyc -= 2; ADDS(r2, r2, r0);
L_801A4FC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_801A4FE: cyc -= 2; r3 = r8_;
L_801A500: cyc -= 2; r14 = 0x80AD504u;
L_801A502: cyc -= 2; { u32 t = r14 + 1320; r14 = 0x801A505u; pc = t & ~1u; goto out; }
L_801A504: cyc -= 2; CMP(r0, 0x0u);
L_801A506: cyc -= 2; if (!fz) { pc = 0x801A51Cu; goto out; }
L_801A508: cyc -= 2; r0 = rd8(r5 + 0);
L_801A50A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_801A50C: cyc -= 2; CMP(r0, 0xEu);
L_801A50E: cyc -= 2; if (!fc || fz) { pc = 0x801A51Cu; goto out; }
L_801A510: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801A512: cyc -= 2; { pc = 0x801A51Eu; goto out; }
    pc = 0x801A514u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

