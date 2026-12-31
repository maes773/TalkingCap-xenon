#include "rec.h"

void eu_rec_0(void)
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

void eu_rec_1(void)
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

void eu_rec_2(void)
{
    REGS();
    switch (pc) {
    case 0x8000118u: goto L_8000118;
    case 0x800011Cu: goto L_800011C;
    case 0x800011Eu: goto L_800011E;
    case 0x8000120u: goto L_8000120;
    case 0x8000124u: goto L_8000124;
    case 0x8000126u: goto L_8000126;
    case 0x800012Au: goto L_800012A;
    case 0x8000130u: goto L_8000130;
    case 0x8000132u: goto L_8000132;
    case 0x8000134u: goto L_8000134;
    case 0x8000136u: goto L_8000136;
    case 0x800013Cu: goto L_800013C;
    case 0x8000140u: goto L_8000140;
    default: goto bad;
    }
L_8000118: cyc -= 2; r0 = 0x8000144u;
cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 12; r0 = nb; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; }
L_800011C: cyc -= 2; SUBS(r2, r2, 0x4u);
L_800011E: cyc -= 2; w32(r2 + 0, r1);
L_8000120: cyc -= 2; CMP(r2, r3);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x800011Cu; goto out; } goto L_800011C; }
L_8000124: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000126: cyc -= 2; r0 = 0x8000144u;
cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 12; r0 = nb; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; }
L_800012A: cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; ADDS(r3, r3, 0x4u);
cyc -= 2; CMP(r0, r1);
L_8000130: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x800012Au; goto out; } goto L_800012A; }
L_8000132: cyc -= 2; SUBS(r2, r2, 0xA0u);
L_8000134: cyc -= 2; r0 = ldr32(r2 + 0);
L_8000136: cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8000134u; goto out; } goto L_8000134; }
L_800013C: cyc -= 2; SUBS(r1, r2, 0x4u);
cyc -= 2; SUBS(r0, r3, 0x4u);
L_8000140: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8000142u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3(void)
{
    REGS();
    switch (pc) {
    case 0x8000150u: goto L_8000150;
    case 0x800016Eu: goto L_800016E;
    case 0x800017Cu: goto L_800017C;
    case 0x800017Eu: goto L_800017E;
    default: goto bad;
    }
L_8000150: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000070u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; if (fz) goto L_800017E;
cyc -= 2; r4 = 0x800017Cu;
cyc -= 2; r4 = ldr32(r4 + r1);
cyc -= 2; r0 = 0x2025EB0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_800016E;
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r1 = 0x2021F70u;
cyc -= 2; r14 = 0x800016Eu;
cyc -= 2; { u32 t = r14 + 3540; r14 = 0x800016Fu; pc = t & ~1u; goto out; }
L_800016E: cyc -= 2; r0 = 0x200B650u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_800017E;
cyc -= 2; r0 = 0x2002F00u;
cyc -= 2; r1 = 0x20344F0u;
cyc -= 2; r14 = 0x800017Eu;
L_800017C: cyc -= 2; { u32 t = r14 + 3524; r14 = 0x800017Fu; pc = t & ~1u; goto out; }
L_800017E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8000180u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4(void)
{
    REGS();
    switch (pc) {
    case 0x8000190u: goto L_8000190;
    case 0x800019Au: goto L_800019A;
    case 0x80001A0u: goto L_80001A0;
    case 0x80001A6u: goto L_80001A6;
    case 0x80001A8u: goto L_80001A8;
    case 0x80001ACu: goto L_80001AC;
    case 0x80001B4u: goto L_80001B4;
    case 0x80001BCu: goto L_80001BC;
    case 0x80001C0u: goto L_80001C0;
    case 0x80001C6u: goto L_80001C6;
    case 0x80001CCu: goto L_80001CC;
    case 0x80001D0u: goto L_80001D0;
    case 0x80001D8u: goto L_80001D8;
    case 0x80001E0u: goto L_80001E0;
    case 0x80001E2u: goto L_80001E2;
    case 0x80001F0u: goto L_80001F0;
    case 0x80001F4u: goto L_80001F4;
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
cyc -= 2; r3 = 0x8000290u;
cyc -= 2; r2 = ldr32(r3 + r2);
cyc -= 2; w8(r2 + r1, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800019A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; r3 = 0x8000208u;
cyc -= 2; r3 = ldr32(r3 + r2);
L_80001A0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = ldr16(r3 + r0);
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_80001A6: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80001A8: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
cyc -= 2; r4 = 0x8000270u;
L_80001AC: cyc -= 2; r5 = ldr32(r4 + r3);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; r7 = ldr16(r5 + r6);
cyc -= 2; w16(r5 + r6, r0);
L_80001B4: cyc -= 2; r6 = 0x4000u;
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fc) goto L_80001E2;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; }
L_80001BC: cyc -= 2; SUBS(r4, r0, r6);
cyc -= 2; r3 = 0x80B7038u;
L_80001C0: cyc -= 2; r0 = rd8(r3 + r4);
cyc -= 2; r14 = 0x80001C6u;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x80001C7u; pc = t & ~1u; goto out; }
L_80001C6: cyc -= 2; r3 = 0x80B70CFu;
cyc -= 2; r0 = rd8(r3 + r4);
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_80001CC: cyc -= 2; r14 = 0x7FFF1D0u;
cyc -= 2; { u32 t = r14 + 4032; r14 = 0x80001D1u; pc = t & ~1u; goto out; }
L_80001D0: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; }
cyc -= 2; r14 = 0x801A1D8u;
cyc -= 2; { u32 t = r14 + 3552; r14 = 0x80001D9u; pc = t & ~1u; goto out; }
L_80001D8: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r14 = 0x801A1E0u;
cyc -= 2; { u32 t = r14 + 3476; r14 = 0x80001E1u; pc = t & ~1u; goto out; }
L_80001E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80001E2: cyc -= 2; ADDS(r3, r3, 0x4u);
cyc -= 2; r4 = ldr32(r4 + r3);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r4 = ldr16(r4 + r0);
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; }
cyc -= 2; r3 = 0x80B2EC8u;
cyc -= 2; r0 = rd8(r3 + r4);
L_80001F0: cyc -= 2; r14 = 0x80001F4u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x80001F5u; pc = t & ~1u; goto out; }
L_80001F4: cyc -= 2; r3 = 0x80B35A8u;
cyc -= 2; r0 = rd8(r3 + r4);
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

void eu_rec_5(void)
{
    REGS();
    switch (pc) {
    case 0x8000218u: goto L_8000218;
    case 0x8000220u: goto L_8000220;
    case 0x8000222u: goto L_8000222;
    case 0x8000224u: goto L_8000224;
    default: goto bad;
    }
L_8000218: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; r3 = 0x80002C0u;
cyc -= 2; r3 = ldr32(r3 + r2);
cyc -= 2; w8(r3 + r1, r0);
L_8000220: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000222: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8000224: cyc -= 2; r2 = 0x8000270u;
cyc -= 2; r1 = ldr32(r2 + r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = ldr16(r1 + r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x800022Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_8(void)
{
    REGS();
    switch (pc) {
    case 0x8000330u: goto L_8000330;
    case 0x8000334u: goto L_8000334;
    case 0x8000338u: goto L_8000338;
    default: goto bad;
    }
L_8000330: cyc -= 2; r3 = 0x30058DCu;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000334: cyc -= 2; r3 = 0x30058F8u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000338: cyc -= 2; r3 = 0x3005918u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x800033Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_9(void)
{
    REGS();
    switch (pc) {
    case 0x8000E8Cu: goto L_8000E8C;
    case 0x8000E98u: goto L_8000E98;
    case 0x8000EAAu: goto L_8000EAA;
    default: goto bad;
    }
L_8000E8C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8000E96;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = (u32)((s32)v >> 31); NZ(r0); }
cyc -= 2; if (fn) goto L_8000E96;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8000E96: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000E98: cyc -= 2; r2 = 0x3001150u;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r0 = ror_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000EAA: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; r2 = 0x55555555u;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; r2 = 0x33333333u;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r2 = 0xF0F0F0Fu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
cyc -= 2; r2 = 0xFF00FFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8000EDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_10(void)
{
    REGS();
    switch (pc) {
    case 0x8000EDAu: goto L_8000EDA;
    case 0x8000EDEu: goto L_8000EDE;
    default: goto bad;
    }
L_8000EDA: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; goto L_8000EE0;
L_8000EDE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8000EE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; }
cyc -= 2; r5 = 0x3003DE0u;
cyc -= 2; r4 = rd8(r5 + 0);
cyc -= 2; CMP(r4, 0x28u);
cyc -= 2; if (fc) goto L_8000EFE;
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; w8(r5 + 0, r4);
cyc -= 2; r5 = 0xCu; NZ(r5);
cyc -= 2; r4 *= r5; NZ(r4); cyc -= 3;
cyc -= 2; r5 = 0x3000C24u;
cyc -= 2; ADDS(r4, r4, r5);
cyc -= 2; w8(r4 + 0, r3);
cyc -= 2; w16(r4 + 2, r2);
cyc -= 2; w32(r4 + 4, r0);
cyc -= 2; w32(r4 + 8, r1);
L_8000EFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8000F02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_11(void)
{
    REGS();
    switch (pc) {
    case 0x8000F20u: goto L_8000F20;
    case 0x8000F24u: goto L_8000F24;
    case 0x8000F26u: goto L_8000F26;
    case 0x8000F28u: goto L_8000F28;
    case 0x8000F2Cu: goto L_8000F2C;
    case 0x8000F2Eu: goto L_8000F2E;
    case 0x8000F30u: goto L_8000F30;
    case 0x8000F34u: goto L_8000F34;
    case 0x8000F36u: goto L_8000F36;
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
cyc -= 2; r1 = 0x0u; NZ(r1);
L_8000F24: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8000F26: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000F28: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8000F20u; goto out; } goto L_8000F20; }
L_8000F2C: cyc -= 2; SAVE(); G.pc = 0x8000F2Eu; G.cyc = cyc; bios_swi(6); return;
L_8000F2E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000F30: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8000F20u; goto out; } goto L_8000F20; }
L_8000F34: cyc -= 2; SAVE(); G.pc = 0x8000F36u; G.cyc = cyc; bios_swi(6); return;
L_8000F36: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { pc = r14 & ~1u; goto out; }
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

void eu_rec_12(void)
{
    REGS();
    switch (pc) {
    case 0x8000F50u: goto L_8000F50;
    case 0x8000F52u: goto L_8000F52;
    case 0x8000F54u: goto L_8000F54;
    case 0x8000F56u: goto L_8000F56;
    case 0x8000F58u: goto L_8000F58;
    case 0x8000F5Cu: goto L_8000F5C;
    case 0x8000F60u: goto L_8000F60;
    case 0x8000F70u: goto L_8000F70;
    case 0x8000F74u: goto L_8000F74;
    case 0x8000F7Au: goto L_8000F7A;
    case 0x8000F90u: goto L_8000F90;
    default: goto bad;
    }
L_8000F50: cyc -= 2; { pc = r11 & ~1u; goto out; }
L_8000F52: cyc -= 2; { pc = r12 & ~1u; goto out; }
L_8000F54: cyc -= 2; { pc = r13 & ~1u; goto out; }
L_8000F56: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000F58: cyc -= 2; r3 = 0x3005E60u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8000F5C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
cyc -= 2; r4 = 0x1Eu; NZ(r4);
L_8000F60: cyc -= 2; r5 = ldrsh(r1 + r4);
cyc -= 2; r6 = ldrsh(r2 + r4);
cyc -= 2; ADDS(r5, r5, r6);
cyc -= 2; r6 = ldrsh(r3 + r4);
cyc -= 2; ADDS(r5, r5, r6);
cyc -= 2; w16(r0 + r4, r5);
cyc -= 2; SUBS(r4, r4, 0x2u);
cyc -= 2; if (!fn) { if (cyc <= 0) { pc = 0x8000F60u; goto out; } goto L_8000F60; }
L_8000F70: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8000F74: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r4 = 0x1Eu; NZ(r4);
cyc -= 2; r7 = 0x0u; NZ(r7);
L_8000F7A: cyc -= 2; r5 = ldrsh(r1 + r4);
cyc -= 2; r6 = ldrsh(r2 + r4);
cyc -= 2; ADDS(r5, r5, r6);
cyc -= 2; r6 = ldrsh(r3 + r4);
cyc -= 2; ADDS(r5, r5, r6);
cyc -= 2; if (!fn) goto L_8000F88;
cyc -= 2; r5 = 0x0u; NZ(r5);
L_8000F88: cyc -= 2; w16(r0 + r4, r5);
cyc -= 2; ADDS(r7, r7, r5);
cyc -= 2; SUBS(r4, r4, 0x2u);
cyc -= 2; if (!fn) { if (cyc <= 0) { pc = 0x8000F7Au; goto out; } goto L_8000F7A; }
L_8000F90: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8000F96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_13(void)
{
    REGS();
    switch (pc) {
    case 0x800120Cu: goto L_800120C;
    case 0x800121Cu: goto L_800121C;
    case 0x8001224u: goto L_8001224;
    case 0x8001228u: goto L_8001228;
    case 0x8001232u: goto L_8001232;
    case 0x8001244u: goto L_8001244;
    case 0x8001248u: goto L_8001248;
    case 0x8001258u: goto L_8001258;
    default: goto bad;
    }
L_800120C: cyc -= 2; r3 = r14;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r0 + 12);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8001224;
cyc -= 2; r14 = 0x804A21Cu;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x800121Du; pc = t & ~1u; goto out; }
L_800121C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8001232;
cyc -= 2; r14 = 0x805D224u;
cyc -= 2; { u32 t = r14 + 4068; r14 = 0x8001225u; pc = t & ~1u; goto out; }
L_8001224: cyc -= 2; r14 = 0x805D228u;
cyc -= 2; { u32 t = r14 + 3088; r14 = 0x8001229u; pc = t & ~1u; goto out; }
L_8001228: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8001252;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8002232u;
cyc -= 2; { u32 t = r14 + 1878; r14 = 0x8001233u; pc = t & ~1u; goto out; }
L_8001232: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6Du; NZ(r1);
cyc -= 2; r1 = rd8(r0 + r1);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v >> 5; NZ(r1); }
cyc -= 2; if (fc) goto L_8001252;
cyc -= 2; r1 = rd8(r0 + 9);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = 0x80D3324u;
cyc -= 2; r1 = ldr32(r2 + r1);
L_8001244: cyc -= 2; r14 = 0x8000248u;
cyc -= 2; { u32 t = r14 + 3316; r14 = 0x8001249u; pc = t & ~1u; goto out; }
L_8001248: cyc -= 2; r1 = 0x41u; NZ(r1);
cyc -= 2; r3 = 0x7Fu; NZ(r3);
cyc -= 2; r2 = rd8(r4 + r1);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; w8(r4 + r1, r2);
L_8001252: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003258u;
cyc -= 2; { u32 t = r14 + 3724; r14 = 0x8001259u; pc = t & ~1u; goto out; }
L_8001258: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x800125Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_14(void)
{
    REGS();
    switch (pc) {
    case 0x800125Cu: goto L_800125C;
    case 0x8001280u: goto L_8001280;
    case 0x8001286u: goto L_8001286;
    case 0x800128Au: goto L_800128A;
    case 0x80012C8u: goto L_80012C8;
    case 0x80012D0u: goto L_80012D0;
    default: goto bad;
    }
L_800125C: cyc -= 2; r3 = 0x3Au; NZ(r3);
cyc -= 2; r1 = rd8(r0 + r3);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; NZ(r1 & r2);
cyc -= 2; if (!fz) goto L_8001278;
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + r3, r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x5Au; NZ(r2);
cyc -= 2; r2 = rd8(r0 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 6) & 1; r2 = v >> 7; NZ(r2); }
cyc -= 2; if (!fc) goto L_8001276;
cyc -= 2; r1 = 0x20u; NZ(r1);
L_8001276: cyc -= 2; w8(r0 + 14, r1);
L_8001278: cyc -= 2; r1 = rd8(r0 + 14);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; if (fz) goto L_8001286;
cyc -= 2; w8(r0 + 14, r1);
L_8001280: cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r3 = 0x800430Fu;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8001286: cyc -= 2; r3 = 0x800444Du;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_800128A: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x43u; NZ(r1);
cyc -= 2; r2 = rd8(r0 + r1);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; w8(r0 + r1, r2);
cyc -= 2; CMP(r2, 0x3Cu);
cyc -= 2; if (fc) goto L_80012CA;
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; r3 &= r2; NZ(r3);
cyc -= 2; r1 = 0x80012D4u;
cyc -= 2; r1 = ldrsb(r1 + r3);
cyc -= 2; r3 = 0x62u; NZ(r3);
cyc -= 2; w8(r0 + r3, r1);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80012CA;
cyc -= 2; r1 = 0x68u; NZ(r1);
cyc -= 2; r1 = ldr32(r0 + r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80012CA;
cyc -= 2; r2 = rd8(r1 + 8);
cyc -= 2; CMP(r2, 0x6u);
cyc -= 2; if (!fz) goto L_80012CA;
cyc -= 2; r2 = rd8(r1 + 9);
cyc -= 2; CMP(r2, 0xFu);
cyc -= 2; if (!fz) goto L_80012CA;
cyc -= 2; r2 = rd8(r1 + 10);
cyc -= 2; CMP(r2, 0x1Cu);
cyc -= 2; if (!fz) goto L_80012CA;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; }
cyc -= 2; r14 = 0x804A2C8u;
cyc -= 2; { u32 t = r14 + 1136; r14 = 0x80012C9u; pc = t & ~1u; goto out; }
L_80012C8: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80012CA: cyc -= 2; r1 = 0x1800u;
cyc -= 2; r14 = 0x80032D0u;
cyc -= 2; { u32 t = r14 + 3468; r14 = 0x80012D1u; pc = t & ~1u; goto out; }
L_80012D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80012D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_15(void)
{
    REGS();
    switch (pc) {
    case 0x80012D8u: goto L_80012D8;
    case 0x80012E2u: goto L_80012E2;
    case 0x80012E4u: goto L_80012E4;
    case 0x80012E6u: goto L_80012E6;
    case 0x80012F2u: goto L_80012F2;
    case 0x8001300u: goto L_8001300;
    case 0x800130Cu: goto L_800130C;
    default: goto bad;
    }
L_80012D8: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80012E4;
cyc -= 2; r2 = 0x8001310u;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r1 = ldr32(r2 + r1);
L_80012E2: cyc -= 2; { pc = r1 & ~1u; goto out; }
L_80012E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80012E6: cyc -= 2; r3 = r14;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x80012F2u;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x80012F3u; pc = t & ~1u; goto out; }
L_80012F2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80012FA;
cyc -= 2; r1 = 0x8001310u;
cyc -= 2; goto L_8001302;
L_80012FA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8002300u;
cyc -= 2; { u32 t = r14 + 1348; r14 = 0x8001301u; pc = t & ~1u; goto out; }
L_8001300: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8001302: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = ldr32(r1 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r14 = r3;
L_800130C: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x800130Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_16(void)
{
    REGS();
    switch (pc) {
    case 0x8001324u: goto L_8001324;
    case 0x8001334u: goto L_8001334;
    case 0x800134Eu: goto L_800134E;
    default: goto bad;
    }
L_8001324: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3Au; NZ(r5);
cyc -= 2; r1 = rd8(r4 + r5);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; if (fc) goto L_800134A;
cyc -= 2; r14 = 0x8004334u;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x8001335u; pc = t & ~1u; goto out; }
L_8001334: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_800134A;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_800134E;
cyc -= 2; r1 = rd8(r4 + r5);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; if (!fc) goto L_800134A;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
L_800134A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_800134E: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_800135E;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r2 = rd8(r4 + r5);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + r5, r1);
L_800135E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8001360u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_17(void)
{
    REGS();
    switch (pc) {
    case 0x8001360u: goto L_8001360;
    case 0x800136Cu: goto L_800136C;
    case 0x8001370u: goto L_8001370;
    case 0x8001374u: goto L_8001374;
    case 0x8001380u: goto L_8001380;
    case 0x800139Au: goto L_800139A;
    default: goto bad;
    }
L_8001360: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r1 = ldrsh(r0 + r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fn) goto L_800136C;
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; w8(r0 + 21, r2);
L_800136C: cyc -= 2; r3 = 0x80AE6EDu;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8001370: cyc -= 2; r3 = 0x80AE71Du;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8001374: cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; r3 = rd8(r1 + r2);
cyc -= 2; r2 = rd8(r0 + r2);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; if (fz) goto L_800139A;
cyc -= 2; r2 = ldr16(r0 + 46);
L_8001380: cyc -= 2; r3 = ldr16(r1 + 46);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; ADDS(r2, r2, 0x8u);
cyc -= 2; CMP(r2, 0x11u);
cyc -= 2; if (fc) goto L_8001396;
cyc -= 2; r2 = ldr16(r0 + 50);
cyc -= 2; r3 = ldr16(r1 + 50);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; ADDS(r2, r2, 0x8u);
cyc -= 2; CMP(r2, 0x11u);
cyc -= 2; if (!fc) goto L_800139A;
L_8001396: cyc -= 2; r3 = 0x800465Du;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_800139A: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x800139Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_18(void)
{
    REGS();
    switch (pc) {
    case 0x80026DAu: goto L_80026DA;
    case 0x80026FAu: goto L_80026FA;
    case 0x800270Cu: goto L_800270C;
    case 0x8002710u: goto L_8002710;
    case 0x8002726u: goto L_8002726;
    case 0x800272Cu: goto L_800272C;
    default: goto bad;
    }
L_80026DA: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x80023D6u;
cyc -= 2; r3 = rd8(r0 + 8);
cyc -= 2; CMP(r3, 0x3u);
cyc -= 2; if (fz) goto L_80026EA;
cyc -= 2; CMP(r3, 0x7u);
cyc -= 2; if (!fz) goto L_800272C;
cyc -= 2; r4 = 0x80023EAu;
L_80026EA: cyc -= 2; r3 = rd8(r0 + 9);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r3 = rd8(r0 + 10);
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; r3 = rd8(r0 + 11);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; r6 = 0x8002734u;
L_80026FA: cyc -= 2; ADDS(r4, r4, 0x6u);
cyc -= 2; r3 = rd8(r4 + 0);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; if (fz) goto L_800272C;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r3 = rd8(r4 + 1);
cyc -= 2; CMP(r3, 0xFFu);
cyc -= 2; if (!fz) goto L_800270C;
cyc -= 2; r5 = 0x8u; NZ(r5);
L_800270C: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
cyc -= 2; r2 |= r3; NZ(r2);
L_8002710: cyc -= 2; r3 = rd8(r4 + 2);
cyc -= 2; CMP(r3, 0xFFu);
cyc -= 2; if (!fz) goto L_8002718;
cyc -= 2; ADDS(r5, r5, 0x4u);
L_8002718: cyc -= 2; r2 |= r3; NZ(r2);
cyc -= 2; r5 = ldr32(r6 + r5);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r3 &= r5; NZ(r3);
cyc -= 2; r2 &= r5; NZ(r2);
cyc -= 2; CMP(r3, r2);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80026FAu; goto out; } goto L_80026FA; }
L_8002726: cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; r1 = ldr16(r4 + 4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_800272C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8002732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_19(void)
{
    REGS();
    switch (pc) {
    case 0x800276Cu: goto L_800276C;
    case 0x8002784u: goto L_8002784;
    case 0x8002798u: goto L_8002798;
    case 0x800279Au: goto L_800279A;
    case 0x80027B2u: goto L_80027B2;
    case 0x80027CAu: goto L_80027CA;
    default: goto bad;
    }
L_800276C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r3; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r6 = 0xF0u; NZ(r6);
cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r4 = v << 29; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v >> 30; NZ(r4); }
cyc -= 2; if (!fc) goto L_8002780;
cyc -= 2; r6 = 0xFu; NZ(r6);
cyc -= 2; ADDS(r2, r2, 0x10u);
L_8002780: cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r3 = 0x10u; NZ(r3);
L_8002784: cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; r4 = rd8(r2 + r4);
cyc -= 2; r5 = rd8(r1 + 0);
cyc -= 2; r5 &= r6; NZ(r5);
cyc -= 2; r5 |= r4; NZ(r5);
cyc -= 2; w8(r1 + 0, r5);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8002784u; goto out; } goto L_8002784; }
L_8002798: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_800279A: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r3; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r6 = 0xF0u; NZ(r6);
cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r4 = v << 29; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v >> 30; NZ(r4); }
cyc -= 2; if (!fc) goto L_80027AE;
cyc -= 2; r6 = 0xFu; NZ(r6);
cyc -= 2; ADDS(r2, r2, 0x10u);
L_80027AE: cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r3 = 0x10u; NZ(r3);
L_80027B2: cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; r4 = rd8(r2 + r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80027C2;
cyc -= 2; r5 = rd8(r1 + 0);
cyc -= 2; r5 &= r6; NZ(r5);
cyc -= 2; r5 |= r4; NZ(r5);
cyc -= 2; w8(r1 + 0, r5);
L_80027C2: cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80027B2u; goto out; } goto L_80027B2; }
L_80027CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80027CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_20(void)
{
    REGS();
    switch (pc) {
    case 0x80027CCu: goto L_80027CC;
    case 0x80027D2u: goto L_80027D2;
    case 0x8002802u: goto L_8002802;
    default: goto bad;
    }
L_80027CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r3 = 0xFu; NZ(r3);
L_80027D2: cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; w8(r1 + 0, r4);
cyc -= 2; w8(r1 + 1, r5);
cyc -= 2; r4 = rd8(r0 + 1);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; w8(r1 + 2, r4);
cyc -= 2; w8(r1 + 3, r5);
cyc -= 2; r4 = rd8(r0 + 2);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; w8(r1 + 4, r4);
cyc -= 2; w8(r1 + 5, r5);
cyc -= 2; r4 = rd8(r0 + 3);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; w8(r1 + 6, r4);
cyc -= 2; w8(r1 + 7, r5);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80027D2u; goto out; } goto L_80027D2; }
L_8002802: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8002804u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_21(void)
{
    REGS();
    switch (pc) {
    case 0x8002844u: goto L_8002844;
    case 0x8002872u: goto L_8002872;
    case 0x8002876u: goto L_8002876;
    case 0x800287Au: goto L_800287A;
    case 0x800287Eu: goto L_800287E;
    case 0x8002880u: goto L_8002880;
    case 0x8002886u: goto L_8002886;
    case 0x800288Au: goto L_800288A;
    case 0x800288Eu: goto L_800288E;
    default: goto bad;
    }
L_8002844: cyc -= 2; r1 = 0x3Au; NZ(r1);
cyc -= 2; r3 = rd8(r0 + r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; if (!fz) goto L_8002856;
cyc -= 2; r1 = 0x41u; NZ(r1);
cyc -= 2; r2 = rd8(r0 + r1);
cyc -= 2; { u32 v = r2; fc = (v >> 6) & 1; r2 = v >> 7; NZ(r2); }
cyc -= 2; if (!fz) goto L_8002876;
L_8002856: cyc -= 2; r1 = 0x42u; NZ(r1);
cyc -= 2; r2 = rd8(r0 + r1);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_800287A;
cyc -= 2; r1 = 0x45u; NZ(r1);
cyc -= 2; r2 = rd8(r0 + r1);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_800287E;
cyc -= 2; { u32 v = r3; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
cyc -= 2; if (fc) goto L_800288A;
cyc -= 2; r1 = 0x43u; NZ(r1);
cyc -= 2; r2 = rd8(r0 + r1);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_800288E;
L_8002872: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8002876: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800287A: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800287E: cyc -= 2; r2 = rd8(r0 + 12);
L_8002880: cyc -= 2; r0 = rd8(r0 + 13);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8002872u; goto out; } goto L_8002872; }
L_8002886: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800288A: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800288E: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8002892u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_22(void)
{
    REGS();
    switch (pc) {
    case 0x8002892u: goto L_8002892;
    case 0x80028AEu: goto L_80028AE;
    case 0x80028DAu: goto L_80028DA;
    case 0x80028FCu: goto L_80028FC;
    default: goto bad;
    }
L_8002892: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; NZ(r2 & r3);
cyc -= 2; if (!fz) goto L_8002908;
cyc -= 2; r4 = 0x2Au; NZ(r4);
cyc -= 2; r3 = ldr16(r0 + r4);
cyc -= 2; r4 = 0x7u; NZ(r4);
cyc -= 2; NZ(r2 & r4);
cyc -= 2; if (!fz) goto L_80028BA;
cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x80028AEu;
cyc -= 2; { u32 t = r14 + 94; r14 = 0x80028AFu; pc = t & ~1u; goto out; }
L_80028AE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; CMP(r2, r4);
cyc -= 2; if (fz) goto L_80028BA;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r1 = 0x100u;
L_80028BA: cyc -= 2; r4 = 0x8002804u;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r4 = ldr16(r4 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r3 &= r4; NZ(r3);
cyc -= 2; r4 = 0xEE00u;
cyc -= 2; NZ(r3 & r4);
cyc -= 2; if (!fz) goto L_80028E6;
cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; }
cyc -= 2; r4 = 0x80C8888u;
cyc -= 2; r0 = ldr16(r4 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80028DC;
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; r14 = 0x806E8DAu;
cyc -= 2; { u32 t = r14 + 2898; r14 = 0x80028DBu; pc = t & ~1u; goto out; }
L_80028DA: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80028DC: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r5 = ldr32(r0 + 44);
cyc -= 2; ADDS(r5, r5, r4);
cyc -= 2; w32(r0 + 44, r5);
L_80028E6: cyc -= 2; r4 = 0xEEu; NZ(r4);
cyc -= 2; NZ(r3 & r4);
cyc -= 2; if (!fz) goto L_8002908;
cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; }
cyc -= 2; r4 = 0x80C8908u;
cyc -= 2; r0 = ldr16(r4 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80028FE;
cyc -= 2; ADDS(r6, r6, 0x2u);
cyc -= 2; r14 = 0x806E8FCu;
cyc -= 2; { u32 t = r14 + 2864; r14 = 0x80028FDu; pc = t & ~1u; goto out; }
L_80028FC: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80028FE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r5 = ldr32(r0 + 48);
cyc -= 2; SUBS(r5, r5, r4);
cyc -= 2; w32(r0 + 48, r5);
L_8002908: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x800290Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_23(void)
{
    REGS();
    switch (pc) {
    case 0x800290Cu: goto L_800290C;
    case 0x8002924u: goto L_8002924;
    case 0x8002936u: goto L_8002936;
    case 0x800293Eu: goto L_800293E;
    case 0x8002950u: goto L_8002950;
    case 0x8002958u: goto L_8002958;
    case 0x800296Au: goto L_800296A;
    case 0x8002972u: goto L_8002972;
    case 0x8002984u: goto L_8002984;
    default: goto bad;
    }
L_800290C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8002950;
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; if (fz) goto L_8002936;
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; if (fz) goto L_800296A;
cyc -= 2; r3 = 0xE00u;
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; if (!fz) goto L_8002924;
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8002924: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x20Eu;
cyc -= 2; NZ(r3 & r1);
cyc -= 2; if (fz) goto L_8002984;
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r3 = 0x4E0u;
cyc -= 2; NZ(r3 & r1);
cyc -= 2; if (fz) goto L_8002984;
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8002936: cyc -= 2; r3 = 0xE000u;
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; if (!fz) goto L_800293E;
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800293E: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x200Eu;
cyc -= 2; NZ(r3 & r1);
cyc -= 2; if (fz) goto L_8002984;
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r3 = 0x40E0u;
cyc -= 2; NZ(r3 & r1);
cyc -= 2; if (fz) goto L_8002984;
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8002950: cyc -= 2; r3 = 0xEu; NZ(r3);
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; if (!fz) goto L_8002958;
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8002958: cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r3 = 0xE004u;
cyc -= 2; NZ(r3 & r1);
cyc -= 2; if (fz) goto L_8002984;
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r3 = 0xE02u;
cyc -= 2; NZ(r3 & r1);
cyc -= 2; if (fz) goto L_8002984;
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800296A: cyc -= 2; r3 = 0xE0u; NZ(r3);
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; if (!fz) goto L_8002972;
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8002972: cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r3 = 0xE040u;
cyc -= 2; NZ(r3 & r1);
cyc -= 2; if (fz) goto L_8002984;
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r3 = 0xE20u;
cyc -= 2; NZ(r3 & r1);
cyc -= 2; if (fz) goto L_8002984;
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8002984: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8002988u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_24(void)
{
    REGS();
    switch (pc) {
    case 0x8002988u: goto L_8002988;
    case 0x800299Cu: goto L_800299C;
    case 0x80029A4u: goto L_80029A4;
    case 0x80029AAu: goto L_80029AA;
    case 0x80029B2u: goto L_80029B2;
    case 0x80029B6u: goto L_80029B6;
    case 0x80029E2u: goto L_80029E2;
    default: goto bad;
    }
L_8002988: cyc -= 2; r1 = 0x3Du; NZ(r1);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r2 = ldrsb(r0 + r1);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_800299A;
cyc -= 2; if (fn) goto L_8002996;
cyc -= 2; SUBS(r3, 0u, r3);
L_8002996: cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; w8(r0 + r1, r2);
L_800299A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800299C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80009A4u;
cyc -= 2; { u32 t = r14 + 1268; r14 = 0x80029A5u; pc = t & ~1u; goto out; }
L_80029A4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r1 = 0x0u; NZ(r1);
L_80029AA: cyc -= 2; r2 = rd8(r4 + r1);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; if (!fn) { if (cyc <= 0) { pc = 0x80029AAu; goto out; } goto L_80029AA; }
L_80029B2: cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80029B6: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r5 = ldr16(r4 + 10);
cyc -= 2; r6 = ldr16(r4 + 6);
cyc -= 2; SUBS(r5, r5, r6);
cyc -= 2; SUBS(r5, r5, r2);
cyc -= 2; SUBS(r0, r0, r5);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r2, r2, 0xF0u);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fc) goto L_80029E2;
cyc -= 2; r5 = ldr16(r4 + 12);
cyc -= 2; r6 = ldr16(r4 + 8);
cyc -= 2; SUBS(r5, r5, r6);
cyc -= 2; SUBS(r5, r5, r3);
cyc -= 2; SUBS(r1, r1, r5);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r3, r3, 0xA0u);
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fc) goto L_80029E2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80029E2: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80029E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_25(void)
{
    REGS();
    switch (pc) {
    case 0x80029E6u: goto L_80029E6;
    case 0x8002A00u: goto L_8002A00;
    case 0x8002A04u: goto L_8002A04;
    case 0x8002A10u: goto L_8002A10;
    case 0x8002A12u: goto L_8002A12;
    default: goto bad;
    }
L_80029E6: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r7 = 0x3001160u;
cyc -= 2; r6 = ldr16(r4 + 6);
cyc -= 2; r5 = ldr16(r7 + 46);
cyc -= 2; SUBS(r5, r5, r6);
cyc -= 2; SUBS(r5, r5, r2);
cyc -= 2; SUBS(r0, r0, r5);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fc) goto L_8002A10;
cyc -= 2; r6 = ldr16(r4 + 8);
cyc -= 2; r5 = ldr16(r7 + 50);
L_8002A00: cyc -= 2; SUBS(r5, r5, r6);
cyc -= 2; SUBS(r5, r5, r3);
L_8002A04: cyc -= 2; SUBS(r1, r1, r5);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fc) goto L_8002A10;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8002A10: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8002A12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8002A14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_26(void)
{
    REGS();
    switch (pc) {
    case 0x800405Cu: goto L_800405C;
    case 0x800406Eu: goto L_800406E;
    case 0x8004076u: goto L_8004076;
    case 0x800407Cu: goto L_800407C;
    case 0x8004088u: goto L_8004088;
    case 0x800408Au: goto L_800408A;
    case 0x80040E0u: goto L_80040E0;
    default: goto bad;
    }
L_800405C: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = ldr32(r3 + 52);
cyc -= 2; r2 = ldr32(r3 + 32);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; if (!fn) goto L_800406E;
cyc -= 2; SUBS(r2, r2, r1);
cyc -= 2; w32(r3 + 52, r0);
cyc -= 2; w32(r3 + 32, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800406E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r3 + 52, r0);
cyc -= 2; w32(r3 + 32, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8004076: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x800407Cu;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x800407Du; pc = t & ~1u; goto out; }
L_800407C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r2 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; if (fz) goto L_8004088;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x806E088u;
cyc -= 2; { u32 t = r14 + 3908; r14 = 0x8004089u; pc = t & ~1u; goto out; }
L_8004088: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_800408A: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = ldr32(r1 + 72);
cyc -= 2; r5 = rd8(r4 + 6);
cyc -= 2; r6 = rd8(r4 + 7);
cyc -= 2; ADDS(r2, r2, r5);
cyc -= 2; ADDS(r3, r3, r6);
cyc -= 2; r5 = ldr16(r1 + 46);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r7 = ldrsb(r4 + r7);
cyc -= 2; r6 = rd8(r1 + 24);
cyc -= 2; { u32 v = r6; fc = (v >> 2) & 1; r6 = v >> 3; NZ(r6); }
cyc -= 2; if (!fc) goto L_80040A4;
cyc -= 2; SUBS(r7, 0u, r7);
L_80040A4: cyc -= 2; ADDS(r5, r5, r7);
cyc -= 2; r6 = ldr16(r1 + 50);
cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; r7 = ldrsb(r4 + r7);
cyc -= 2; ADDS(r6, r6, r7);
cyc -= 2; r4 = 0x38u; NZ(r4);
cyc -= 2; r7 = rd8(r0 + r4);
cyc -= 2; r4 = rd8(r1 + r4);
cyc -= 2; r7 &= r4; NZ(r7);
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; CMP(r7, r4);
cyc -= 2; if (fz) goto L_80040E0;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80040CC;
cyc -= 2; r4 = ldr16(r0 + 46);
cyc -= 2; SUBS(r4, r4, r5);
cyc -= 2; ADDS(r4, r4, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; CMP(r2, r4);
cyc -= 2; if (!fc) goto L_80040E0;
L_80040CC: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80040DC;
cyc -= 2; r4 = ldr16(r0 + 50);
cyc -= 2; SUBS(r4, r4, r6);
cyc -= 2; ADDS(r4, r4, r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; CMP(r3, r4);
cyc -= 2; if (!fc) goto L_80040E0;
L_80040DC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80040E0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80040E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_29(void)
{
    REGS();
    switch (pc) {
    case 0x8004170u: goto L_8004170;
    case 0x8004176u: goto L_8004176;
    case 0x800417Au: goto L_800417A;
    case 0x8004180u: goto L_8004180;
    case 0x8004184u: goto L_8004184;
    case 0x800418Au: goto L_800418A;
    default: goto bad;
    }
L_8004170: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8004176u;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x8004177u; pc = t & ~1u; goto out; }
L_8004176: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_800417A: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8004180u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8004181u; pc = t & ~1u; goto out; }
L_8004180: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8004184: cyc -= 2; r2 = ldr16(r0 + 46);
cyc -= 2; r3 = ldr16(r0 + 50);
cyc -= 2; goto L_800418A;
L_800418A: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3000BF6u;
cyc -= 2; r4 = ldr16(r4 + 0);
cyc -= 2; SUBS(r2, r2, r4);
cyc -= 2; r4 = 0x3000BF8u;
cyc -= 2; r4 = ldr16(r4 + 0);
cyc -= 2; SUBS(r3, r3, r4);
cyc -= 2; r4 = 0x3F0u;
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; r3 &= r4; NZ(r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r3 = 0x38u; NZ(r3);
cyc -= 2; r3 = rd8(r0 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; r4 = 0x8000290u;
cyc -= 2; r3 = ldr32(r4 + r3);
cyc -= 2; r4 = rd8(r3 + r2);
cyc -= 2; { u32 ea = r13 & ~3u; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; CMP(r4, 0x10u);
cyc -= 2; if (fc) goto L_80041C4;
cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
cyc -= 2; if (fc) goto L_80041BC;
cyc -= 2; { u32 v = r4; fc = (v >> 1) & 1; r4 = v >> 2; NZ(r4); }
L_80041BC: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; if (fc) goto L_80041FA;
cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
cyc -= 2; goto L_80041FA;
L_80041C4: cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (fz) goto L_80041FA;
cyc -= 2; SUBS(r4, r4, 0x10u);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r4 = ldr16(r1 + r4);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (!fc) goto L_80041E4;
cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fc) goto L_80041E4;
cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
cyc -= 2; CMP(r1, 0xCu);
cyc -= 2; if (!fc) goto L_80041E4;
cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
L_80041E4: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (!fc) goto L_80041FA;
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fc) goto L_80041FA;
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
cyc -= 2; CMP(r1, 0xCu);
cyc -= 2; if (!fc) goto L_80041FA;
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
L_80041FA: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8004200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_30(void)
{
    REGS();
    switch (pc) {
    case 0x8004200u: goto L_8004200;
    case 0x8004216u: goto L_8004216;
    default: goto bad;
    }
L_8004200: cyc -= 2; r3 = 0xFFFFFu;
cyc -= 2; r1 = 0x80000u;
cyc -= 2; r2 = ldr32(r0 + 44);
cyc -= 2; r2 &= ~r3; NZ(r2);
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; w32(r0 + 44, r2);
cyc -= 2; r2 = ldr32(r0 + 48);
cyc -= 2; r2 &= ~r3; NZ(r2);
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; w32(r0 + 48, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8004216: cyc -= 2; r2 = rd8(r0 + 21);
cyc -= 2; r3 = 0xEE00u;
cyc -= 2; NZ(r1 & r3);
cyc -= 2; if (fz) goto L_8004222;
cyc -= 2; r3 = 0x20u; NZ(r3);
cyc -= 2; SUBS(r2, r3, r2);
L_8004222: cyc -= 2; r3 = 0xEEu; NZ(r3);
cyc -= 2; NZ(r1 & r3);
cyc -= 2; if (fz) goto L_800422C;
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r2, r3, r2);
L_800422C: cyc -= 2; r3 = 0x1Fu; NZ(r3);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; w8(r0 + 21, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8004234u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_31(void)
{
    REGS();
    switch (pc) {
    case 0x8004234u: goto L_8004234;
    case 0x8004238u: goto L_8004238;
    case 0x8004258u: goto L_8004258;
    case 0x8004270u: goto L_8004270;
    default: goto bad;
    }
L_8004234: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; goto L_8004248;
L_8004238: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = 0x38u; NZ(r6);
cyc -= 2; r5 = rd8(r0 + r6);
cyc -= 2; r6 = rd8(r1 + r6);
cyc -= 2; r5 &= r6; NZ(r5);
cyc -= 2; r6 = 0x3u; NZ(r6);
cyc -= 2; NZ(r5 & r6);
cyc -= 2; if (fz) goto L_8004270;
L_8004248: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_800425A;
cyc -= 2; r5 = ldr16(r0 + 46);
cyc -= 2; r6 = ldr16(r1 + 46);
cyc -= 2; SUBS(r5, r5, r6);
cyc -= 2; ADDS(r5, r5, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; CMP(r2, r5);
L_8004258: cyc -= 2; if (!fc) goto L_8004270;
L_800425A: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_800426C;
cyc -= 2; r5 = ldr16(r0 + 50);
cyc -= 2; r6 = ldr16(r1 + 50);
cyc -= 2; SUBS(r5, r5, r6);
cyc -= 2; ADDS(r5, r5, r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; CMP(r3, r5);
cyc -= 2; if (!fc) goto L_8004270;
L_800426C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8004270: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8004274u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_32(void)
{
    REGS();
    switch (pc) {
    case 0x8004274u: goto L_8004274;
    case 0x8004280u: goto L_8004280;
    case 0x8004284u: goto L_8004284;
    case 0x8004296u: goto L_8004296;
    case 0x800429Au: goto L_800429A;
    case 0x80042A2u: goto L_80042A2;
    default: goto bad;
    }
L_8004274: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; }
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; { u32 ea = r13 & ~3u; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8004280: cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; SUBS(r1, r1, r3);
L_8004284: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r1 *= r3; NZ(r1); cyc -= 3;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r14 = 0x80B0296u;
cyc -= 2; { u32 t = r14 + 1986; r14 = 0x8004297u; pc = t & ~1u; goto out; }
L_8004296: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_800429A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r1); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; r14 = 0x80042A2u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x80042A3u; pc = t & ~1u; goto out; }
L_80042A2: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80042AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_33(void)
{
    REGS();
    switch (pc) {
    case 0x80042AAu: goto L_80042AA;
    default: goto bad;
    }
L_80042AA: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; NZ(r4 & r3);
cyc -= 2; if (fz) goto L_80042BE;
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; { u32 v = r4; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
cyc -= 2; if (!fc) goto L_80042BC;
cyc -= 2; SUBS(r3, 0u, r3);
L_80042BC: cyc -= 2; ADDS(r2, r2, r3);
L_80042BE: cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (fz) goto L_80042D4;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; if (fc) goto L_80042D2;
cyc -= 2; SUBS(r3, 0u, r3);
L_80042D2: cyc -= 2; ADDS(r2, r2, r3);
L_80042D4: cyc -= 2; r3 = 0x1FFFu;
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r4 = 0x38u; NZ(r4);
cyc -= 2; r4 = rd8(r0 + r4);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
cyc -= 2; r3 = 0x8000270u;
cyc -= 2; ADDS(r3, r3, r4);
cyc -= 2; r4 = ldr32(r3 + 0);
cyc -= 2; r1 = ldr16(r4 + r2);
cyc -= 2; r4 = 0x4000u;
cyc -= 2; NZ(r1 & r4);
cyc -= 2; if (!fz) goto L_80042F4;
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v << 17; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; r4 = ldr32(r3 + 4);
cyc -= 2; r1 = ldr16(r4 + r1);
L_80042F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80042F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_35(void)
{
    REGS();
    switch (pc) {
    case 0x8004344u: goto L_8004344;
    case 0x800434Au: goto L_800434A;
    case 0x8004350u: goto L_8004350;
    case 0x8004352u: goto L_8004352;
    case 0x8004354u: goto L_8004354;
    case 0x8004358u: goto L_8004358;
    case 0x8004368u: goto L_8004368;
    case 0x80043C2u: goto L_80043C2;
    default: goto bad;
    }
L_8004344: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x800334Au;
cyc -= 2; { u32 t = r14 + 4014; r14 = 0x800434Bu; pc = t & ~1u; goto out; }
L_800434A: cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; w8(r0 + 31, r2);
cyc -= 2; goto L_8004358;
L_8004350: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8004352: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8004354: cyc -= 2; r14 = 0x8003358u;
cyc -= 2; { u32 t = r14 + 4022; r14 = 0x8004359u; pc = t & ~1u; goto out; }
L_8004358: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r14 = r1;
cyc -= 2; r1 = rd8(r0 + 30);
cyc -= 2; r3 = rd8(r0 + 31);
cyc -= 2; w8(r0 + 31, r1);
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fz) goto L_80043C0;
cyc -= 2; r2 = ldr16(r0 + 18);
L_8004368: cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (fz) goto L_80043C0;
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; r1 = 0x8002A5Cu;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr32(r1 + 4);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80043C0;
cyc -= 2; r1 = ldr32(r1 + 8);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80043C0;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; }
cyc -= 2; r3 = 0x26u; NZ(r3);
cyc -= 2; r3 = rd8(r0 + r3);
cyc -= 2; r4 = 0xCu; NZ(r4);
cyc -= 2; r3 *= r4; NZ(r3); cyc -= 3;
cyc -= 2; r4 = 0x2024494u;
cyc -= 2; ADDS(r4, r4, r3);
cyc -= 2; r3 = rd8(r4 + 0);
cyc -= 2; r5 = 0xFu; NZ(r5);
cyc -= 2; r3 &= r5; NZ(r3);
cyc -= 2; CMP(r3, 0x5u);
cyc -= 2; if (!fc) goto L_80043BE;
cyc -= 2; r5 = rd8(r4 + 6);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; w8(r4 + 6, r3);
cyc -= 2; SUBS(r5, r5, r3);
cyc -= 2; r3 = ldr16(r2 + 2);
cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r2 = ldr32(r4 + 8);
cyc -= 2; w32(r4 + 8, r1);
cyc -= 2; SUBS(r2, r2, r1);
cyc -= 2; r5 |= r2; NZ(r5);
cyc -= 2; if (fz) goto L_80043BE;
cyc -= 2; r2 = 0xF0u; NZ(r2);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r1 &= ~r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x30u);
cyc -= 2; w8(r4 + 0, r1);
L_80043BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80043C0: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80043C2: cyc -= 2; r3 = rd8(r0 + 30);
cyc -= 2; w8(r0 + 31, r3);
cyc -= 2; r1 = ldr32(r0 + 92);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; w8(r0 + 30, r3);
cyc -= 2; r3 = rd8(r1 + 1);
cyc -= 2; r2 = 0x59u; NZ(r2);
cyc -= 2; w8(r0 + r2, r3);
cyc -= 2; r3 = rd8(r1 + 2);
cyc -= 2; r2 = 0x5Bu; NZ(r2);
cyc -= 2; w8(r0 + r2, r3);
cyc -= 2; r3 = rd8(r1 + 3);
cyc -= 2; r2 = 0x5Au; NZ(r2);
cyc -= 2; w8(r0 + r2, r3);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
cyc -= 2; if (!fc) goto L_80043EA;
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; SUBS(r1, r1, r3);
L_80043EA: cyc -= 2; w32(r0 + 92, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80043EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_36(void)
{
    REGS();
    switch (pc) {
    case 0x8004440u: goto L_8004440;
    case 0x8004444u: goto L_8004444;
    case 0x8004448u: goto L_8004448;
    case 0x800444Cu: goto L_800444C;
    case 0x800445Au: goto L_800445A;
    case 0x800447Eu: goto L_800447E;
    default: goto bad;
    }
L_8004440: cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; goto L_800444E;
L_8004444: cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; goto L_800444E;
L_8004448: cyc -= 2; r1 = 0x52u; NZ(r1);
cyc -= 2; goto L_800444E;
L_800444C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_800444E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A145Au;
cyc -= 2; { u32 t = r14 + 3362; r14 = 0x800445Bu; pc = t & ~1u; goto out; }
L_800445A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8004478;
cyc -= 2; r1 = 0x48u; NZ(r1);
cyc -= 2; r1 = ldr32(r4 + r1);
cyc -= 2; r3 = ldr16(r4 + 46);
cyc -= 2; w16(r0 + 46, r3);
cyc -= 2; r3 = ldr16(r4 + 50);
cyc -= 2; w16(r0 + 50, r3);
cyc -= 2; r3 = ldr16(r4 + 54);
cyc -= 2; w16(r0 + 54, r3);
cyc -= 2; r3 = rd8(r4 + 8);
cyc -= 2; CMP(r3, 0x3u);
cyc -= 2; if (!fz) goto L_8004478;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 11, r1);
L_8004478: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D47Eu;
cyc -= 2; { u32 t = r14 + 3526; r14 = 0x800447Fu; pc = t & ~1u; goto out; }
L_800447E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8004480u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_37(void)
{
    REGS();
    switch (pc) {
    case 0x8004480u: goto L_8004480;
    case 0x800448Eu: goto L_800448E;
    case 0x800449Cu: goto L_800449C;
    case 0x80044A8u: goto L_80044A8;
    case 0x80044ACu: goto L_80044AC;
    default: goto bad;
    }
L_8004480: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80044AC;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801648Eu;
cyc -= 2; { u32 t = r14 + 1672; r14 = 0x800448Fu; pc = t & ~1u; goto out; }
L_800448E: cyc -= 2; r3 = 0x36u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn) goto L_80044AC;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80044AC;
cyc -= 2; r3 = 0x80044ACu;
L_800449C: cyc -= 2; ADDS(r3, r3, 0x4u);
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80044AC;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x800449Cu; goto out; } goto L_800449C; }
L_80044A8: cyc -= 2; r0 = ldr16(r3 + 2);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80044AC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80044B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_38(void)
{
    REGS();
    switch (pc) {
    case 0x80044C6u: goto L_80044C6;
    case 0x80044CCu: goto L_80044CC;
    case 0x80044DCu: goto L_80044DC;
    case 0x80044E0u: goto L_80044E0;
    default: goto bad;
    }
L_80044C6: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80034CCu;
cyc -= 2; { u32 t = r14 + 4020; r14 = 0x80044CDu; pc = t & ~1u; goto out; }
L_80044CC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80044E0;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80044E0u;
cyc -= 2; r1 = ldr32(r1 + r0);
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r14 = 0x80004DCu;
cyc -= 2; { u32 t = r14 + 2656; r14 = 0x80044DDu; pc = t & ~1u; goto out; }
L_80044DC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80044E0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80044E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_39(void)
{
    REGS();
    switch (pc) {
    case 0x80044F4u: goto L_80044F4;
    case 0x80044F8u: goto L_80044F8;
    case 0x80044FCu: goto L_80044FC;
    case 0x8004502u: goto L_8004502;
    case 0x800450Au: goto L_800450A;
    case 0x800451Cu: goto L_800451C;
    case 0x8004520u: goto L_8004520;
    default: goto bad;
    }
L_80044F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_80044F8: cyc -= 2; r14 = 0x80794FCu;
cyc -= 2; { u32 t = r14 + 1212; r14 = 0x80044FDu; pc = t & ~1u; goto out; }
L_80044FC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_800451A;
cyc -= 2; r5 = 0x3001160u;
L_8004502: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x800450Au;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x800450Bu; pc = t & ~1u; goto out; }
L_800450A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_800451A;
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8004518;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 13, r0);
L_8004518: cyc -= 2; r0 = 0x1u; NZ(r0);
L_800451A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_800451C: cyc -= 2; r2 = 0x3005FF0u;
cyc -= 2; { pc = r2 & ~1u; goto out; }
L_8004520: cyc -= 2; r1 = 0x2024048u;
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; CMP(r2, 0x8u);
cyc -= 2; if (fc) goto L_8004532;
cyc -= 2; ADDS(r3, r2, 0x1u);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; r1 = 0x2021F20u;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; w16(r1 + r2, r0);
L_8004532: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8004534u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_40(void)
{
    REGS();
    switch (pc) {
    case 0x8004534u: goto L_8004534;
    case 0x800453Au: goto L_800453A;
    case 0x800453Cu: goto L_800453C;
    case 0x8004544u: goto L_8004544;
    case 0x8004546u: goto L_8004546;
    case 0x8004550u: goto L_8004550;
    case 0x8004558u: goto L_8004558;
    case 0x8004560u: goto L_8004560;
    case 0x8004564u: goto L_8004564;
    case 0x800456Cu: goto L_800456C;
    default: goto bad;
    }
L_8004534: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r1); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x800353Au;
cyc -= 2; { u32 t = r14 + 3078; r14 = 0x800453Bu; pc = t & ~1u; goto out; }
L_800453A: cyc -= 2; CMP(r0, 0x0u);
L_800453C: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; if (fz) goto L_8004544;
cyc -= 2; r14 = 0x80A2544u;
cyc -= 2; { u32 t = r14 + 1340; r14 = 0x8004545u; pc = t & ~1u; goto out; }
L_8004544: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8004546: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) goto L_8004564;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; }
L_8004550: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x80AD558u;
cyc -= 2; { u32 t = r14 + 1428; r14 = 0x8004559u; pc = t & ~1u; goto out; }
L_8004558: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x80AD560u;
cyc -= 2; { u32 t = r14 + 2024; r14 = 0x8004561u; pc = t & ~1u; goto out; }
L_8004560: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8004564: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x807956Cu;
cyc -= 2; { u32 t = r14 + 792; r14 = 0x800456Du; pc = t & ~1u; goto out; }
L_800456C: cyc -= 2; { if (cyc <= 0) { pc = 0x8004560u; goto out; } goto L_8004560; }
    pc = 0x800456Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_41(void)
{
    REGS();
    switch (pc) {
    case 0x8004584u: goto L_8004584;
    case 0x8004596u: goto L_8004596;
    default: goto bad;
    }
L_8004584: cyc -= 2; r2 = ldr32(r0 + 52);
cyc -= 2; r3 = ldr32(r0 + 32);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; if (!fn) goto L_8004596;
cyc -= 2; w32(r0 + 52, r2);
cyc -= 2; SUBS(r3, r3, r1);
cyc -= 2; w32(r0 + 32, r3);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8004596: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w32(r0 + 52, r2);
cyc -= 2; SUBS(r3, r3, r1);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; ADDS(r3, r3, r1);
cyc -= 2; { u32 v = r3; fc = (v >> 11) & 1; r1 = v >> 12; NZ(r1); }
cyc -= 2; CMP(r1, 0xCu);
cyc -= 2; if (fc) goto L_80045AE;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
L_80045AE: cyc -= 2; w32(r0 + 32, r3);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80045B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_42(void)
{
    REGS();
    switch (pc) {
    case 0x80045B4u: goto L_80045B4;
    case 0x80045BAu: goto L_80045BA;
    case 0x80045CCu: goto L_80045CC;
    case 0x80045D0u: goto L_80045D0;
    case 0x80045D4u: goto L_80045D4;
    case 0x80045D8u: goto L_80045D8;
    case 0x80045DAu: goto L_80045DA;
    default: goto bad;
    }
L_80045B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x7FFF5BAu;
cyc -= 2; { u32 t = r14 + 3398; r14 = 0x80045BBu; pc = t & ~1u; goto out; }
L_80045BA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r14 = r3;
cyc -= 2; CMP(r1, 0xCu);
cyc -= 2; if (fz) goto L_80045DA;
cyc -= 2; CMP(r1, 0xBu);
cyc -= 2; if (fz) goto L_80045DA;
cyc -= 2; CMP(r1, 0xAu);
cyc -= 2; if (fz) { pc = 0x80045F6u; goto out; }
L_80045CC: cyc -= 2; CMP(r1, 0x9u);
cyc -= 2; if (fz) { pc = 0x80045F6u; goto out; }
L_80045D0: cyc -= 2; CMP(r1, 0x26u);
cyc -= 2; if (fz) { pc = 0x8004612u; goto out; }
L_80045D4: cyc -= 2; CMP(r1, 0x27u);
cyc -= 2; if (fz) { pc = 0x8004612u; goto out; }
L_80045D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80045DA: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; w8(r0 + r1, r2);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; r1 = rd8(r0 + 27);
cyc -= 2; r1 &= ~r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; w8(r0 + 27, r1);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; r1 = rd8(r0 + 25);
cyc -= 2; r1 &= ~r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80045F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_43(void)
{
    REGS();
    switch (pc) {
    case 0x80045F6u: goto L_80045F6;
    case 0x8004612u: goto L_8004612;
    default: goto bad;
    }
L_80045F6: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r0 + r1, r2);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; r1 = rd8(r0 + 27);
cyc -= 2; r1 &= ~r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w8(r0 + 27, r1);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; r1 = rd8(r0 + 25);
cyc -= 2; r1 &= ~r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8004612: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; w8(r0 + r1, r2);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; r1 = rd8(r0 + 27);
cyc -= 2; r1 &= ~r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; w8(r0 + 27, r1);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; r1 = rd8(r0 + 25);
cyc -= 2; r1 &= ~r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; w8(r0 + 25, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x800462Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_44(void)
{
    REGS();
    switch (pc) {
    case 0x800462Eu: goto L_800462E;
    case 0x800464Cu: goto L_800464C;
    case 0x800465Cu: goto L_800465C;
    case 0x8004664u: goto L_8004664;
    default: goto bad;
    }
L_800462E: cyc -= 2; r2 = 0x1Fu; NZ(r2);
cyc -= 2; r3 = rd8(r0 + 21);
cyc -= 2; CMP(r3, 0x20u);
cyc -= 2; if (fc) goto L_8004646;
cyc -= 2; SUBS(r1, r1, r3);
cyc -= 2; if (fz) goto L_800464A;
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; if (!fc) goto L_8004644;
cyc -= 2; SUBS(r1, 0u, r1);
L_8004644: cyc -= 2; ADDS(r1, r3, r1);
L_8004646: cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 21, r1);
L_800464A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_800464C: cyc -= 2; r12 = r2;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r0 + r3);
cyc -= 2; r3 = 0x30060F0u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_800465C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; }
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r3 = ldrsh(r1 + r4);
L_8004664: cyc -= 2; r2 = ldrsh(r1 + r5);
cyc -= 2; r1 = ldrsh(r0 + r4);
cyc -= 2; r0 = ldrsh(r0 + r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
    pc = 0x800466Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_45(void)
{
    REGS();
    switch (pc) {
    case 0x800466Cu: goto L_800466C;
    case 0x8004672u: goto L_8004672;
    case 0x8004686u: goto L_8004686;
    case 0x80046B0u: goto L_80046B0;
    case 0x80046CAu: goto L_80046CA;
    case 0x80046D8u: goto L_80046D8;
    case 0x80046DCu: goto L_80046DC;
    case 0x80046E2u: goto L_80046E2;
    default: goto bad;
    }
L_800466C: cyc -= 2; r12 = r3;
cyc -= 2; r3 = 0x30060F0u;
cyc -= 2; { pc = r3 & ~1u; goto out; }
L_8004672: cyc -= 2; { r13 -= 24; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = 0x40u; NZ(r6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80046CA;
cyc -= 2; r5 = 0x80C8B08u;
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80B0686u;
cyc -= 2; { u32 t = r14 + 934; r14 = 0x8004687u; pc = t & ~1u; goto out; }
L_8004686: cyc -= 2; r1 = 0x106u;
cyc -= 2; CMP(r3, r1);
cyc -= 2; if (fc) goto L_80046A0;
cyc -= 2; r1 = 0x6Eu; NZ(r1);
cyc -= 2; CMP(r3, r1);
cyc -= 2; if (fc) goto L_800469A;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; goto L_80046B0;
L_800469A: cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; goto L_80046B0;
L_80046A0: cyc -= 2; r1 = 0x280u;
cyc -= 2; CMP(r3, r1);
cyc -= 2; if (fc) goto L_80046AC;
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r2 = 0x60u; NZ(r2);
cyc -= 2; goto L_80046B0;
L_80046AC: cyc -= 2; r1 = 0x60u; NZ(r1);
cyc -= 2; r2 = 0x7Eu; NZ(r2);
L_80046B0: cyc -= 2; ADDS(r0, r1, r5);
cyc -= 2; r4 = ldr16(r0 + 0);
cyc -= 2; CMP(r3, r4);
cyc -= 2; if (!fc) goto L_80046C4;
cyc -= 2; r4 = ldr16(r0 + 2);
cyc -= 2; CMP(r3, r4);
cyc -= 2; if (fc) goto L_80046C4;
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r6 = v >> 1; NZ(r6); }
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; goto L_80046CA;
L_80046C4: cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80046B0u; goto out; } goto L_80046B0; }
L_80046CA: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn) goto L_80046DC;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn) goto L_80046E2;
L_80046D8: cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80046DC: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn) { if (cyc <= 0) { pc = 0x80046D8u; goto out; } goto L_80046D8; }
L_80046E2: cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80046E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_47(void)
{
    REGS();
    switch (pc) {
    case 0x8008614u: goto L_8008614;
    case 0x8008632u: goto L_8008632;
    case 0x8008634u: goto L_8008634;
    case 0x8008636u: goto L_8008636;
    case 0x8008638u: goto L_8008638;
    case 0x800863Cu: goto L_800863C;
    case 0x8008640u: goto L_8008640;
    default: goto bad;
    }
L_8008614: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = r8_;
cyc -= 2; r5 = r9;
cyc -= 2; r6 = r10;
cyc -= 2; r7 = r11;
cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
cyc -= 2; if (fc) goto L_8008634;
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r1 = rd8(r1 + 2);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; if (!fz) goto L_8008634;
cyc -= 2; r14 = 0x8008634u;
L_8008632: cyc -= 2; { u32 t = r14 + 48; r14 = 0x8008635u; pc = t & ~1u; goto out; }
L_8008634: cyc -= 2; r1 = ldr16(r0 + 36);
L_8008636: cyc -= 2; r2 = rd8(r0 + 21);
L_8008638: cyc -= 2; r14 = 0x800263Cu;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x800863Du; pc = t & ~1u; goto out; }
L_800863C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r4;
L_8008640: cyc -= 2; r9 = r5;
cyc -= 2; r10 = r6;
cyc -= 2; r11 = r7;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8008648u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_48(void)
{
    REGS();
    switch (pc) {
    case 0x8008648u: goto L_8008648;
    case 0x8008656u: goto L_8008656;
    case 0x8008658u: goto L_8008658;
    case 0x8008664u: goto L_8008664;
    case 0x80086E8u: goto L_80086E8;
    case 0x80086F2u: goto L_80086F2;
    case 0x80086FEu: goto L_80086FE;
    case 0x8008700u: goto L_8008700;
    case 0x8008708u: goto L_8008708;
    case 0x8008710u: goto L_8008710;
    case 0x800871Au: goto L_800871A;
    case 0x800871Cu: goto L_800871C;
    case 0x8008720u: goto L_8008720;
    case 0x8008722u: goto L_8008722;
    case 0x8008726u: goto L_8008726;
    case 0x8008732u: goto L_8008732;
    case 0x8008744u: goto L_8008744;
    default: goto bad;
    }
L_8008648: cyc -= 2; { r13 -= 24; u32 ea = r13 & ~3u; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = r8_;
cyc -= 2; r5 = r9;
cyc -= 2; r6 = r10;
cyc -= 2; r7 = r11;
cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r14 = 0x8008658u;
L_8008656: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8008659u; pc = t & ~1u; goto out; }
L_8008658: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r4;
cyc -= 2; r9 = r5;
cyc -= 2; r10 = r6;
cyc -= 2; r11 = r7;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8008664: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x8008494u;
cyc -= 2; r3 = 0x26u; NZ(r3);
cyc -= 2; r3 = rd8(r2 + r3);
cyc -= 2; r3 |= r3; NZ(r3);
cyc -= 2; if (fz) goto L_800867E;
cyc -= 2; r2 = ldr32(r2 + 48);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; if (fz) goto L_80086B2;
cyc -= 2; r1 = 0x8008434u;
cyc -= 2; goto L_80086B2;
L_800867E: cyc -= 2; r1 = 0x80084F4u;
cyc -= 2; r3 = rd8(r2 + 2);
cyc -= 2; r3 |= r3; NZ(r3);
cyc -= 2; if (!fz) goto L_80086B2;
cyc -= 2; r2 = ldr32(r2 + 48);
cyc -= 2; r3 = 0x1000000u;
cyc -= 2; NZ(r2 & r3);
cyc -= 2; if (!fz) goto L_80086B2;
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; r1 = 0x80083D4u;
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; if (!fz) goto L_80086B2;
cyc -= 2; r1 = 0x8008554u;
cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r2 = rd8(r3 + 28);
cyc -= 2; r2 |= r2; NZ(r2);
cyc -= 2; if (!fz) goto L_80086B2;
cyc -= 2; r2 = rd8(r3 + 5);
cyc -= 2; r2 |= r2; NZ(r2);
cyc -= 2; if (!fz) goto L_80086B2;
cyc -= 2; r1 = 0x80085B4u;
cyc -= 2; r2 = 0xAAu; NZ(r2);
cyc -= 2; r2 = rd8(r3 + r2);
cyc -= 2; r2 |= r2; NZ(r2);
cyc -= 2; if (!fz) goto L_80086B2;
cyc -= 2; r1 = 0x8008374u;
L_80086B2: cyc -= 2; r11 = r1;
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r8_ = r0;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r3 = ldr16(r0 + r2);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r4 = ldr16(r0 + r2);
cyc -= 2; r2 = 0x48u; NZ(r2);
cyc -= 2; r5 = ldr32(r0 + r2);
cyc -= 2; r1 = 0x3000BF6u;
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r3, r3, r1);
cyc -= 2; r1 = 0x3000BF8u;
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r4, r4, r1);
cyc -= 2; r2 ^= r2; NZ(r2);
cyc -= 2; r0 = ldrsb(r5 + r2);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r1 = ldrsb(r5 + r2);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; }
cyc -= 2; r2 = rd8(r5 + 2);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r4 = rd8(r5 + 3);
cyc -= 2; r6 = 0x2u; NZ(r6);
cyc -= 2; r10 = r1;
L_80086E8: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r14 = 0x80086F2u;
cyc -= 2; { u32 t = r14 + 126; r14 = 0x80086F3u; pc = t & ~1u; goto out; }
L_80086F2: cyc -= 2; r7 |= r2; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; r1 = r10;
cyc -= 2; SUBS(r1, r1, r4);
cyc -= 2; r14 = 0x80086FEu;
cyc -= 2; { u32 t = r14 + 114; r14 = 0x80086FFu; pc = t & ~1u; goto out; }
L_80086FE: cyc -= 2; r7 |= r2; NZ(r7);
L_8008700: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; if (fz) goto L_8008710;
cyc -= 2; r1 = r10;
L_8008708: cyc -= 2; r3 = rd8(r5 + 2);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; { if (cyc <= 0) { pc = 0x80086E8u; goto out; } goto L_80086E8; }
L_8008710: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r2 = rd8(r5 + 5);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r4 = rd8(r5 + 4);
cyc -= 2; r6 = 0x2u; NZ(r6);
L_800871A: cyc -= 2; r9 = r0;
L_800871C: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_8008720: cyc -= 2; ADDS(r0, r0, r4);
L_8008722: cyc -= 2; r14 = 0x8008726u;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x8008727u; pc = t & ~1u; goto out; }
L_8008726: cyc -= 2; r7 |= r2; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; r0 = r9;
cyc -= 2; SUBS(r0, r0, r4);
cyc -= 2; r14 = 0x8008732u;
cyc -= 2; { u32 t = r14 + 62; r14 = 0x8008733u; pc = t & ~1u; goto out; }
L_8008732: cyc -= 2; r7 |= r2; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; if (fz) goto L_8008744;
cyc -= 2; r0 = r9;
cyc -= 2; r3 = rd8(r5 + 5);
cyc -= 2; SUBS(r1, r1, r3);
cyc -= 2; SUBS(r1, r1, r3);
cyc -= 2; { if (cyc <= 0) { pc = 0x800871Cu; goto out; } goto L_800871C; }
L_8008744: cyc -= 2; r0 = r8_;
cyc -= 2; r2 = 0x2Au; NZ(r2);
cyc -= 2; w16(r0 + r2, r7);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x800874Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_49(void)
{
    REGS();
    switch (pc) {
    case 0x800874Cu: goto L_800874C;
    case 0x800875Cu: goto L_800875C;
    case 0x8008762u: goto L_8008762;
    case 0x800876Eu: goto L_800876E;
    case 0x8008770u: goto L_8008770;
    case 0x800877Cu: goto L_800877C;
    case 0x8008790u: goto L_8008790;
    default: goto bad;
    }
L_800874C: cyc -= 2; { r13 -= 24; u32 ea = r13 & ~3u; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = r8_;
cyc -= 2; r5 = r9;
cyc -= 2; r6 = r10;
cyc -= 2; r7 = r11;
cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r11 = r2;
cyc -= 2; r2 = 0x3001160u;
L_800875C: cyc -= 2; r8_ = r2;
cyc -= 2; r14 = 0x8008762u;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x8008763u; pc = t & ~1u; goto out; }
L_8008762: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r4;
cyc -= 2; r9 = r5;
cyc -= 2; r10 = r6;
cyc -= 2; r11 = r7;
cyc -= 2; ADDS(r0, r2, 0x0u);
L_800876E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8008770: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3F0u;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_800877C: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = r8_;
cyc -= 2; r3 = 0x38u; NZ(r3);
cyc -= 2; r3 = rd8(r2 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; r1 = 0x8000290u;
cyc -= 2; r1 = ldr32(r1 + r3);
cyc -= 2; r2 = rd8(r0 + r1);
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r2); ea += 4; }
cyc -= 2; r0 = r8_;
L_8008790: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r2 = 0x26u; NZ(r2);
cyc -= 2; r2 = rd8(r1 + r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80087AE;
cyc -= 2; r2 = 0x12u; NZ(r2);
cyc -= 2; r2 = rd8(r1 + r2);
cyc -= 2; CMP(r2, 0x18u);
cyc -= 2; if (fz) goto L_80087AE;
cyc -= 2; { u32 ea = r13 & ~3u; r2 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; CMP(r2, 0x10u);
cyc -= 2; if (fc) goto L_80087C6;
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; goto L_80087B6;
L_80087AE: cyc -= 2; { u32 ea = r13 & ~3u; r2 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; CMP(r2, 0x10u);
cyc -= 2; if (fc) goto L_80087C6;
L_80087B6: cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; NZ(r1 & r3);
cyc -= 2; if (!fz) goto L_80087BE;
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_80087BE: cyc -= 2; NZ(r0 & r3);
cyc -= 2; if (!fz) goto L_80087EC;
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; goto L_80087EC;
L_80087C6: cyc -= 2; CMP(r2, 0xFFu);
cyc -= 2; if (fz) goto L_80087EC;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; }
cyc -= 2; SUBS(r2, r2, 0x10u);
cyc -= 2; r3 = r11;
cyc -= 2; r2 = rd8(r2 + r3);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; r3 = 0x80082D4u;
cyc -= 2; r3 = ldr32(r3 + r2);
cyc -= 2; r4 = 0xFu; NZ(r4);
cyc -= 2; r4 &= r1; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r2 = ldr16(r3 + r4);
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; ADDS(r4, r3, 0x0u);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; r4 ^= r3; NZ(r4);
cyc -= 2; r2 = lsr_r(r2, r4 & 255, &fc); NZ(r2);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80087EC: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80087F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_50(void)
{
    REGS();
    switch (pc) {
    case 0x80087F2u: goto L_80087F2;
    case 0x8008802u: goto L_8008802;
    case 0x8008806u: goto L_8008806;
    case 0x8008808u: goto L_8008808;
    case 0x800881Au: goto L_800881A;
    default: goto bad;
    }
L_80087F2: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r2); ea += 4; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = rd8(r0 + 20);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 &= r2; NZ(r3);
cyc -= 2; r4 = 0x8007E8Cu;
cyc -= 2; r2 = ldrsb(r4 + r3);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; r3 = ldrsb(r4 + r3);
L_8008802: cyc -= 2; r14 = 0x8008806u;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x8008807u; pc = t & ~1u; goto out; }
L_8008806: cyc -= 2; { u32 ea = r13 & ~3u; r2 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8008808: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8008818;
cyc -= 2; r1 = rd8(r0 + 2);
cyc -= 2; w8(r2 + 3, r1);
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; w8(r2 + 7, r1);
cyc -= 2; r1 = rd8(r0 + 5);
cyc -= 2; w8(r2 + 8, r1);
L_8008818: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_800881A: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; }
cyc -= 2; r4 = ldr16(r0 + 46);
cyc -= 2; ADDS(r2, r2, r4);
cyc -= 2; r4 = ldr16(r0 + 50);
cyc -= 2; ADDS(r3, r3, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = 0x800882Eu; goto out; }
    pc = 0x8008828u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_51(void)
{
    REGS();
    switch (pc) {
    case 0x8008828u: goto L_8008828;
    case 0x800882Eu: goto L_800882E;
    case 0x8008846u: goto L_8008846;
    case 0x800884Eu: goto L_800884E;
    case 0x8008854u: goto L_8008854;
    case 0x8008856u: goto L_8008856;
    case 0x800886Au: goto L_800886A;
    case 0x800887Eu: goto L_800887E;
    case 0x8008894u: goto L_8008894;
    case 0x800889Au: goto L_800889A;
    case 0x80088ACu: goto L_80088AC;
    case 0x80088CAu: goto L_80088CA;
    case 0x80088D2u: goto L_80088D2;
    case 0x80088FEu: goto L_80088FE;
    case 0x8008902u: goto L_8008902;
    case 0x800890Cu: goto L_800890C;
    case 0x8008916u: goto L_8008916;
    default: goto bad;
    }
L_8008828: cyc -= 2; r2 = ldr16(r0 + 46);
cyc -= 2; r3 = ldr16(r0 + 50);
cyc -= 2; goto L_800882E;
L_800882E: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; }
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r3 = ldr16(r2 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; CMP(r2, r3);
cyc -= 2; { u32 ea = r13 & ~3u; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; if (fz) goto L_8008866;
cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; }
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
L_8008846: cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; r2 = rd8(r4 + r2);
cyc -= 2; r14 = 0x7FFF84Eu;
cyc -= 2; { u32 t = r14 + 2718; r14 = 0x800884Fu; pc = t & ~1u; goto out; }
L_800884E: cyc -= 2; r1 = 0x800473Cu;
cyc -= 2; r14 = 0x8007854u;
cyc -= 2; { u32 t = r14 + 1572; r14 = 0x8008855u; pc = t & ~1u; goto out; }
L_8008854: cyc -= 2; if (fz) goto L_8008866;
L_8008856: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r0 = 0x800488Eu;
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r0 = lsr_r(r0, r3 & 255, &fc); NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; if (fc) goto L_800886A;
L_8008866: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_800886A: cyc -= 2; r0 = rd8(r5 + 2);
cyc -= 2; r1 = rd8(r5 + 3);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_80088D2;
cyc -= 2; CMP(r3, 0x6u);
cyc -= 2; if (fz) goto L_80088D2;
cyc -= 2; CMP(r3, 0xEu);
cyc -= 2; if (fz) goto L_80088D2;
cyc -= 2; CMP(r3, 0xAu);
cyc -= 2; if (fz) goto L_80088D2;
L_800887E: cyc -= 2; CMP(r3, 0xBu);
cyc -= 2; if (fz) goto L_80088D2;
cyc -= 2; CMP(r3, 0xDu);
cyc -= 2; if (!fz) goto L_800888E;
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz) goto L_80088D2;
cyc -= 2; CMP(r1, 0x17u);
cyc -= 2; if (!fz) goto L_80088D2;
L_800888E: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz) goto L_8008896;
L_8008894: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8008896: cyc -= 2; r14 = 0x80A189Au;
cyc -= 2; { u32 t = r14 + 2274; r14 = 0x800889Bu; pc = t & ~1u; goto out; }
L_800889A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80088D2;
cyc -= 2; r1 = rd8(r5 + 2);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80088B8;
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r1 &= ~r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x8u);
L_80088AC: cyc -= 2; w16(r0 + 46, r1);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r1 &= ~r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; w16(r0 + 50, r1);
cyc -= 2; goto L_80088C4;
L_80088B8: cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; w16(r0 + 46, r1);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; w16(r0 + 50, r1);
cyc -= 2; r1 = ldr16(r4 + 54);
cyc -= 2; w16(r1 + 54, r1);
L_80088C4: cyc -= 2; r3 = 0x50u; NZ(r3);
cyc -= 2; w32(r1 + r3, r4);
cyc -= 2; r3 = 0x38u; NZ(r3);
L_80088CA: cyc -= 2; r1 = rd8(r4 + r3);
cyc -= 2; w8(r0 + r3, r1);
cyc -= 2; r14 = 0x80168D2u;
cyc -= 2; { u32 t = r14 + 374; r14 = 0x80088D3u; pc = t & ~1u; goto out; }
L_80088D2: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r2, r6, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r3, r7, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
cyc -= 2; ADDS(r1, r2, r3);
cyc -= 2; r3 = 0x38u; NZ(r3);
cyc -= 2; r2 = rd8(r4 + r3);
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; r3 = 0x4000u;
cyc -= 2; NZ(r0 & r3);
cyc -= 2; if (fz) goto L_8008908;
cyc -= 2; r3 = 0xFFFFu;
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) goto L_800890E;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807F8FEu;
cyc -= 2; { u32 t = r14 + 2606; r14 = 0x80088FFu; pc = t & ~1u; goto out; }
L_80088FE: cyc -= 2; ADDS(r3, r0, 0x4u);
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8008902: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w16(r3 + r1, r0);
cyc -= 2; goto L_8008916;
L_8008908: cyc -= 2; r14 = 0x807A90Cu;
cyc -= 2; { u32 t = r14 + 2288; r14 = 0x800890Du; pc = t & ~1u; goto out; }
L_800890C: cyc -= 2; goto L_8008916;
L_800890E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x807A916u;
cyc -= 2; { u32 t = r14 + 2970; r14 = 0x8008917u; pc = t & ~1u; goto out; }
L_8008916: cyc -= 2; r1 = rd8(r5 + 2);
cyc -= 2; r2 = rd8(r5 + 3);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x800891Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_52(void)
{
    REGS();
    switch (pc) {
    case 0x80089B4u: goto L_80089B4;
    case 0x80089BAu: goto L_80089BA;
    case 0x80089BCu: goto L_80089BC;
    case 0x80089BEu: goto L_80089BE;
    case 0x80089C4u: goto L_80089C4;
    case 0x80089C6u: goto L_80089C6;
    case 0x80089CCu: goto L_80089CC;
    case 0x80089CEu: goto L_80089CE;
    case 0x80089D4u: goto L_80089D4;
    case 0x80089DAu: goto L_80089DA;
    case 0x80089E6u: goto L_80089E6;
    case 0x80089FEu: goto L_80089FE;
    case 0x8008A02u: goto L_8008A02;
    case 0x8008A06u: goto L_8008A06;
    case 0x8008A08u: goto L_8008A08;
    case 0x8008A1Au: goto L_8008A1A;
    case 0x8008A3Eu: goto L_8008A3E;
    case 0x8008A58u: goto L_8008A58;
    case 0x8008A74u: goto L_8008A74;
    case 0x8008A7Au: goto L_8008A7A;
    case 0x8008A96u: goto L_8008A96;
    case 0x8008A9Cu: goto L_8008A9C;
    case 0x8008AA8u: goto L_8008AA8;
    case 0x8008AAAu: goto L_8008AAA;
    case 0x8008AB0u: goto L_8008AB0;
    default: goto bad;
    }
L_80089B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; }
cyc -= 2; r14 = 0x80779BAu;
cyc -= 2; { u32 t = r14 + 4050; r14 = 0x80089BBu; pc = t & ~1u; goto out; }
L_80089BA: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80089BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80089BE: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80089C4u;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x80089C5u; pc = t & ~1u; goto out; }
L_80089C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80089C6: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80089CCu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80089CDu; pc = t & ~1u; goto out; }
L_80089CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80089CE: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_80089D4: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; goto L_80089F8;
L_80089DA: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r2 = rd8(r1 + 7);
cyc -= 2; r3 = rd8(r1 + 10);
cyc -= 2; r2 |= r3; NZ(r2);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80089BCu; goto out; } goto L_80089BC; }
L_80089E6: cyc -= 2; r2 = rd8(r1 + 13);
cyc -= 2; goto L_80089EE;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
L_80089EE: cyc -= 2; r3 = 0x15u; NZ(r3);
cyc -= 2; w8(r0 + r3, r2);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; NZ(r2 & r3);
cyc -= 2; if (!fz) goto L_8008A58;
L_80089F8: cyc -= 2; r3 = rd8(r1 + 5);
cyc -= 2; CMP(r3, 0x2u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80089B4u; goto out; } goto L_80089B4; }
L_80089FE: cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80089B4u; goto out; } goto L_80089B4; }
L_8008A02: cyc -= 2; r4 = 0x8008994u;
cyc -= 2; r3 = rd8(r1 + 2);
L_8008A06: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8008A08: cyc -= 2; r3 |= r3; NZ(r3);
cyc -= 2; if (fz) goto L_8008A2A;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r2); ea += 4; }
cyc -= 2; r3 = 0x14u; NZ(r3);
cyc -= 2; r1 = rd8(r0 + r3);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
cyc -= 2; SUBS(r2, r2, r1);
L_8008A1A: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r4 = 0x7u; NZ(r4);
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; r4 = 0x8008984u;
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (fz) goto L_8008A2A;
cyc -= 2; if (fc) goto L_8008A40;
L_8008A2A: cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; { u32 v = r3; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r4, r4, r3);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = ldrsb(r4 + r3);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; r3 = ldrsb(r4 + r3);
cyc -= 2; r14 = 0x8008A3Eu;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x8008A3Fu; pc = t & ~1u; goto out; }
L_8008A3E: cyc -= 2; goto L_8008A58;
L_8008A40: cyc -= 2; r3 = 0x14u; NZ(r3);
cyc -= 2; r3 = rd8(r0 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; r4 = 0x80089A4u;
cyc -= 2; ADDS(r4, r4, r3);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = ldrsb(r4 + r3);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; r3 = ldrsb(r4 + r3);
cyc -= 2; r14 = 0x8008A58u;
cyc -= 2; { u32 t = r14 + 134; r14 = 0x8008A59u; pc = t & ~1u; goto out; }
L_8008A58: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r4 = 0x8Cu; NZ(r4);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r3 = ldrsh(r1 + r4);
cyc -= 2; r3 |= r3; NZ(r3);
cyc -= 2; if (fz) goto L_8008A7C;
cyc -= 2; if (!fn) goto L_8008A6A;
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r3, 0u, r3);
L_8008A6A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r2); ea += 4; }
cyc -= 2; r14 = 0x8001A74u;
cyc -= 2; { u32 t = r14 + 3614; r14 = 0x8008A75u; pc = t & ~1u; goto out; }
L_8008A74: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r14 = 0x8079A7Au;
cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8008A7Bu; pc = t & ~1u; goto out; }
L_8008A7A: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8008A7C: cyc -= 2; r4 = 0x8Eu; NZ(r4);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r3 = ldrsh(r1 + r4);
cyc -= 2; r3 |= r3; NZ(r3);
cyc -= 2; if (fz) goto L_8008A9E;
cyc -= 2; if (!fn) goto L_8008A8C;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; SUBS(r3, 0u, r3);
L_8008A8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r2); ea += 4; }
cyc -= 2; r14 = 0x8001A96u;
cyc -= 2; { u32 t = r14 + 3580; r14 = 0x8008A97u; pc = t & ~1u; goto out; }
L_8008A96: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r14 = 0x8079A9Cu;
cyc -= 2; { u32 t = r14 + 1352; r14 = 0x8008A9Du; pc = t & ~1u; goto out; }
L_8008A9C: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8008A9E: cyc -= 2; r2 = rd8(r1 + 2);
cyc -= 2; r2 |= r2; NZ(r2);
cyc -= 2; if (!fz) goto L_8008AB0;
cyc -= 2; r2 = 0x8Cu; NZ(r2);
cyc -= 2; r14 = 0x8008AAAu;
L_8008AA8: cyc -= 2; { u32 t = r14 + 8; r14 = 0x8008AABu; pc = t & ~1u; goto out; }
L_8008AAA: cyc -= 2; r2 = 0x8Eu; NZ(r2);
cyc -= 2; r14 = 0x8008AB0u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8008AB1u; pc = t & ~1u; goto out; }
L_8008AB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8008AB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_53(void)
{
    REGS();
    switch (pc) {
    case 0x8008AB2u: goto L_8008AB2;
    case 0x8008AD0u: goto L_8008AD0;
    case 0x8008AD2u: goto L_8008AD2;
    case 0x8008AD6u: goto L_8008AD6;
    case 0x8008ADAu: goto L_8008ADA;
    case 0x8008ADCu: goto L_8008ADC;
    case 0x8008ADEu: goto L_8008ADE;
    case 0x8008AECu: goto L_8008AEC;
    case 0x8008AF6u: goto L_8008AF6;
    case 0x8008AF8u: goto L_8008AF8;
    default: goto bad;
    }
L_8008AB2: cyc -= 2; r3 = rd8(r1 + 2);
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; r3 |= r3; NZ(r3);
cyc -= 2; if (!fz) goto L_8008AC4;
cyc -= 2; r3 = 0x26u; NZ(r3);
cyc -= 2; r3 = rd8(r1 + r3);
cyc -= 2; r3 |= r3; NZ(r3);
cyc -= 2; if (!fz) goto L_8008AC4;
cyc -= 2; r4 = 0x3u; NZ(r4);
L_8008AC4: cyc -= 2; r3 = ldrsh(r1 + r2);
cyc -= 2; r3 |= r3; NZ(r3);
cyc -= 2; if (fn) goto L_8008AD6;
cyc -= 2; SUBS(r3, r3, r4);
cyc -= 2; if (!fn) goto L_8008AD2;
cyc -= 2; if (fz) goto L_8008AD2;
L_8008AD0: cyc -= 2; r3 ^= r3; NZ(r3);
L_8008AD2: cyc -= 2; w16(r1 + r2, r3);
cyc -= 2; { pc = (r14) & ~1u; goto out; }
L_8008AD6: cyc -= 2; ADDS(r3, r3, r4);
cyc -= 2; if (fn) { if (cyc <= 0) { pc = 0x8008AD2u; goto out; } goto L_8008AD2; }
L_8008ADA: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8008AD2u; goto out; } goto L_8008AD2; }
L_8008ADC: cyc -= 2; { if (cyc <= 0) { pc = 0x8008AD0u; goto out; } goto L_8008AD0; }
L_8008ADE: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r4 = 0x8Cu; NZ(r4);
cyc -= 2; r5 = ldrsh(r1 + r4);
cyc -= 2; ADDS(r5, r5, r2);
cyc -= 2; r14 = 0x8008AECu;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x8008AEDu; pc = t & ~1u; goto out; }
L_8008AEC: cyc -= 2; r4 = 0x8Eu; NZ(r4);
cyc -= 2; r5 = ldrsh(r1 + r4);
cyc -= 2; ADDS(r5, r5, r3);
cyc -= 2; r14 = 0x8008AF6u;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x8008AF7u; pc = t & ~1u; goto out; }
L_8008AF6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8008AF8: cyc -= 2; r3 ^= r3; NZ(r3);
cyc -= 2; w16(r1 + 0, r3);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8008AFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_54(void)
{
    REGS();
    switch (pc) {
    case 0x8008B20u: goto L_8008B20;
    case 0x8008B24u: goto L_8008B24;
    case 0x8008B38u: goto L_8008B38;
    default: goto bad;
    }
L_8008B20: cyc -= 2; r5 |= r5; NZ(r5);
cyc -= 2; if (fn) goto L_8008B2C;
L_8008B24: cyc -= 2; r6 = 0x180u;
cyc -= 2; CMP(r5, r6);
cyc -= 2; if (!fc) goto L_8008B34;
cyc -= 2; goto L_8008B32;
L_8008B2C: cyc -= 2; r6 = 0xFFFFFE80u;
cyc -= 2; CMP(r5, r6);
cyc -= 2; if (fc) goto L_8008B34;
L_8008B32: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8008B34: cyc -= 2; w16(r1 + r4, r5);
cyc -= 2; { pc = (r14) & ~1u; goto out; }
L_8008B38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r2 = rd8(r1 + 18);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) goto L_8008B5C;
cyc -= 2; r2 = rd8(r1 + 13);
cyc -= 2; CMP(r2, 0xFFu);
cyc -= 2; if (fz) goto L_8008B5C;
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r3 = 0x80C8888u;
cyc -= 2; r4 = ldrsh(r3 + r2);
cyc -= 2; ADDS(r3, r3, 0x80u);
cyc -= 2; r5 = ldrsh(r3 + r2);
cyc -= 2; SUBS(r5, 0u, r5);
cyc -= 2; r2 = 0x8Cu; NZ(r2);
cyc -= 2; w16(r1 + r2, r4);
cyc -= 2; r2 = 0x8Eu; NZ(r2);
cyc -= 2; w16(r1 + r2, r5);
L_8008B5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8008B5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_55(void)
{
    REGS();
    switch (pc) {
    case 0x8008B5Eu: goto L_8008B5E;
    case 0x8008B78u: goto L_8008B78;
    case 0x8008B84u: goto L_8008B84;
    case 0x8008B86u: goto L_8008B86;
    case 0x8008B8Cu: goto L_8008B8C;
    case 0x8008B96u: goto L_8008B96;
    default: goto bad;
    }
L_8008B5E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r3 = 0x26u; NZ(r3);
cyc -= 2; r2 = rd8(r1 + r3);
cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; if (!fz) goto L_8008B84;
cyc -= 2; r2 = ldr32(r1 + 48);
cyc -= 2; r3 = 0x2000020u;
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; if (!fz) goto L_8008B84;
cyc -= 2; r14 = 0x8008B78u;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x8008B79u; pc = t & ~1u; goto out; }
L_8008B78: cyc -= 2; if (fz) goto L_8008B84;
cyc -= 2; r3 = 0xE2u; NZ(r3);
cyc -= 2; r2 = 0x3Du; NZ(r2);
cyc -= 2; w8(r0 + r2, r3);
cyc -= 2; r14 = 0x8078B84u;
cyc -= 2; { u32 t = r14 + 768; r14 = 0x8008B85u; pc = t & ~1u; goto out; }
L_8008B84: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8008B86: cyc -= 2; r2 = ldr16(r0 + 42);
cyc -= 2; r3 = 0xEu; NZ(r3);
cyc -= 2; r1 = 0x4u; NZ(r1);
L_8008B8C: cyc -= 2; NZ(r2 & r3);
cyc -= 2; if (fz) goto L_8008B98;
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8008B8Cu; goto out; } goto L_8008B8C; }
L_8008B96: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8008B98: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8008B9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_56(void)
{
    REGS();
    switch (pc) {
    case 0x8008B9Au: goto L_8008B9A;
    case 0x8008BA4u: goto L_8008BA4;
    case 0x8008BB0u: goto L_8008BB0;
    case 0x8008BBAu: goto L_8008BBA;
    case 0x8008BC2u: goto L_8008BC2;
    case 0x8008BC6u: goto L_8008BC6;
    case 0x8008BCEu: goto L_8008BCE;
    default: goto bad;
    }
L_8008B9A: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x7FFFBA4u;
cyc -= 2; { u32 t = r14 + 1880; r14 = 0x8008BA5u; pc = t & ~1u; goto out; }
L_8008BA4: cyc -= 2; r1 = 0x4000u;
cyc -= 2; NZ(r0 & r1);
cyc -= 2; if (!fz) goto L_8008BB6;
cyc -= 2; r1 = 0x8007D44u;
cyc -= 2; r14 = 0x8007BB0u;
cyc -= 2; { u32 t = r14 + 712; r14 = 0x8008BB1u; pc = t & ~1u; goto out; }
L_8008BB0: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) goto L_8008BB8;
L_8008BB6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8008BB8: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8008BBA: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x8007BC2u;
cyc -= 2; { u32 t = r14 + 4056; r14 = 0x8008BC3u; pc = t & ~1u; goto out; }
L_8008BC2: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8008BC6: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003BCEu;
cyc -= 2; { u32 t = r14 + 2386; r14 = 0x8008BCFu; pc = t & ~1u; goto out; }
L_8008BCE: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8008BD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_57(void)
{
    REGS();
    switch (pc) {
    case 0x80163C0u: goto L_80163C0;
    case 0x80163C6u: goto L_80163C6;
    default: goto bad;
    }
L_80163C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80A13C6u;
cyc -= 2; { u32 t = r14 + 3602; r14 = 0x80163C7u; pc = t & ~1u; goto out; }
L_80163C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80163C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_58(void)
{
    REGS();
    switch (pc) {
    case 0x80169CAu: goto L_80169CA;
    case 0x80169CEu: goto L_80169CE;
    case 0x80169D2u: goto L_80169D2;
    case 0x80169DCu: goto L_80169DC;
    default: goto bad;
    }
L_80169CA: cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80169CE: cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80169D2: cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80169DC: cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80169E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_59(void)
{
    REGS();
    switch (pc) {
    case 0x8016A48u: goto L_8016A48;
    default: goto bad;
    }
L_8016A48: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r1 = rd8(r0 + r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r3 = 0x8016A6Cu;
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r3 = 0xC0u; NZ(r3);
cyc -= 2; r2 = rd8(r0 + 25);
cyc -= 2; r2 &= ~r3; NZ(r2);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r2 |= r3; NZ(r2);
cyc -= 2; w8(r0 + 25, r2);
cyc -= 2; r3 = 0xC0u; NZ(r3);
cyc -= 2; r2 = rd8(r0 + 27);
cyc -= 2; r2 &= ~r3; NZ(r2);
cyc -= 2; r3 = rd8(r1 + 1);
cyc -= 2; r2 |= r3; NZ(r2);
cyc -= 2; w8(r0 + 27, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8016A6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_60(void)
{
    REGS();
    switch (pc) {
    case 0x8016A74u: goto L_8016A74;
    case 0x8016A8Au: goto L_8016A8A;
    case 0x8016A94u: goto L_8016A94;
    case 0x8016A98u: goto L_8016A98;
    case 0x8016AA4u: goto L_8016AA4;
    case 0x8016AAEu: goto L_8016AAE;
    default: goto bad;
    }
L_8016A74: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x38u; NZ(r5);
cyc -= 2; r0 = rd8(r4 + r5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8016AA8;
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x7FFFA8Au;
cyc -= 2; { u32 t = r14 + 2146; r14 = 0x8016A8Bu; pc = t & ~1u; goto out; }
L_8016A8A: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8016AA6;
cyc -= 2; r14 = 0x7FFFA94u;
cyc -= 2; { u32 t = r14 + 2200; r14 = 0x8016A95u; pc = t & ~1u; goto out; }
L_8016A94: cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r1 = 0x8016AD8u;
L_8016A98: cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8016AA6;
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8016A98u; goto out; } goto L_8016A98; }
L_8016AA4: cyc -= 2; r3 = rd8(r1 + 3);
L_8016AA6: cyc -= 2; w8(r4 + r5, r3);
L_8016AA8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015AAEu;
cyc -= 2; { u32 t = r14 + 3994; r14 = 0x8016AAFu; pc = t & ~1u; goto out; }
L_8016AAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8016AB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_61(void)
{
    REGS();
    switch (pc) {
    case 0x8016AB0u: goto L_8016AB0;
    case 0x8016AB8u: goto L_8016AB8;
    case 0x8016ABAu: goto L_8016ABA;
    case 0x8016AC6u: goto L_8016AC6;
    default: goto bad;
    }
L_8016AB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x7FFFAB8u;
cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8016AB9u; pc = t & ~1u; goto out; }
L_8016AB8: cyc -= 2; r1 = 0x8016AF4u;
L_8016ABA: cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8016AD4;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8016ABAu; goto out; } goto L_8016ABA; }
L_8016AC6: cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; r3 = rd8(r4 + r2);
cyc -= 2; r5 = rd8(r1 + 2);
cyc -= 2; CMP(r3, r5);
cyc -= 2; if (fz) goto L_8016AD4;
cyc -= 2; r5 = rd8(r1 + 3);
cyc -= 2; w8(r4 + r2, r5);
L_8016AD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8016AD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_62(void)
{
    REGS();
    switch (pc) {
    case 0x8016B16u: goto L_8016B16;
    case 0x8016B1Eu: goto L_8016B1E;
    case 0x8016B26u: goto L_8016B26;
    case 0x8016B28u: goto L_8016B28;
    case 0x8016B38u: goto L_8016B38;
    case 0x8016B40u: goto L_8016B40;
    case 0x8016B44u: goto L_8016B44;
    case 0x8016B4Eu: goto L_8016B4E;
    case 0x8016B5Cu: goto L_8016B5C;
    case 0x8016B6Cu: goto L_8016B6C;
    default: goto bad;
    }
L_8016B16: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8015B1Eu;
cyc -= 2; { u32 t = r14 + 3986; r14 = 0x8016B1Fu; pc = t & ~1u; goto out; }
L_8016B1E: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015B26u;
cyc -= 2; { u32 t = r14 + 3874; r14 = 0x8016B27u; pc = t & ~1u; goto out; }
L_8016B26: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8016B28: cyc -= 2; r3 = r14;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r0 + 12);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8016B40;
cyc -= 2; r14 = 0x80A6B38u;
cyc -= 2; { u32 t = r14 + 2624; r14 = 0x8016B39u; pc = t & ~1u; goto out; }
L_8016B38: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8016B4E;
cyc -= 2; r14 = 0x805DB40u;
cyc -= 2; { u32 t = r14 + 1736; r14 = 0x8016B41u; pc = t & ~1u; goto out; }
L_8016B40: cyc -= 2; r14 = 0x805DB44u;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x8016B45u; pc = t & ~1u; goto out; }
L_8016B44: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8016B66;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8001B4Eu;
cyc -= 2; { u32 t = r14 + 3642; r14 = 0x8016B4Fu; pc = t & ~1u; goto out; }
L_8016B4E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = rd8(r0 + 9);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r2 = 0x8128A58u;
cyc -= 2; r1 = ldr32(r2 + r1);
cyc -= 2; r14 = 0x8000B5Cu;
cyc -= 2; { u32 t = r14 + 992; r14 = 0x8016B5Du; pc = t & ~1u; goto out; }
L_8016B5C: cyc -= 2; r1 = 0x41u; NZ(r1);
cyc -= 2; r3 = 0x7Fu; NZ(r3);
cyc -= 2; r2 = rd8(r4 + r1);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; w8(r4 + r1, r2);
L_8016B66: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B6Cu;
cyc -= 2; { u32 t = r14 + 1400; r14 = 0x8016B6Du; pc = t & ~1u; goto out; }
L_8016B6C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x8016B70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_63(void)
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

void eu_rec_64(void)
{
    REGS();
    switch (pc) {
    case 0x8016B78u: goto L_8016B78;
    default: goto bad;
    }
L_8016B78: cyc -= 2; r1 = 0x3007FFCu;
cyc -= 2; r0 = 0x3005D90u;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r1 = 0x4000004u;
cyc -= 2; r2 = 0x5028u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x4000200u;
cyc -= 2; r2 = 0x2005u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8016B96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_65(void)
{
    REGS();
    switch (pc) {
    case 0x8016BB0u: goto L_8016BB0;
    case 0x8016BCAu: goto L_8016BCA;
    case 0x8016BD6u: goto L_8016BD6;
    case 0x8016BEEu: goto L_8016BEE;
    default: goto bad;
    }
L_8016BB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x40000B0u;
cyc -= 2; r1 = ldr16(r4 + 10);
cyc -= 2; r0 = 0xC5FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r4 + 10, r0);
cyc -= 2; r1 = ldr16(r4 + 10);
cyc -= 2; r0 = 0x7FFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r4 + 10, r0);
cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; r14 = 0x80AFBCAu;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x8016BCBu; pc = t & ~1u; goto out; }
L_8016BCA: cyc -= 2; r5 = 0x3001000u;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8016BEA;
cyc -= 2; r14 = 0x8016BD6u;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x8016BD7u; pc = t & ~1u; goto out; }
L_8016BD6: cyc -= 2; r0 = 0x3000FBCu;
cyc -= 2; w32(r4 + 0, r0);
cyc -= 2; r0 = 0x2022730u;
cyc -= 2; w32(r4 + 4, r0);
cyc -= 2; r0 = 0x84000004u;
cyc -= 2; w32(r4 + 8, r0);
cyc -= 2; r0 = ldr32(r4 + 8);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
L_8016BEA: cyc -= 2; r14 = 0x8016BEEu;
cyc -= 2; { u32 t = r14 + 78; r14 = 0x8016BEFu; pc = t & ~1u; goto out; }
L_8016BEE: cyc -= 2; r0 = 0x3007FF8u;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8016BFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_66(void)
{
    REGS();
    switch (pc) {
    case 0x8016C20u: goto L_8016C20;
    case 0x8016C2Eu: goto L_8016C2E;
    default: goto bad;
    }
L_8016C20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x4000004u;
cyc -= 2; r2 = 0x5028u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r14 = 0x80AEC2Eu;
cyc -= 2; { u32 t = r14 + 2290; r14 = 0x8016C2Fu; pc = t & ~1u; goto out; }
L_8016C2E: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8016C32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_67(void)
{
    REGS();
    switch (pc) {
    case 0x8016C3Cu: goto L_8016C3C;
    case 0x8016C62u: goto L_8016C62;
    case 0x8016C70u: goto L_8016C70;
    default: goto bad;
    }
L_8016C3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2022730u;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8016C70;
cyc -= 2; r3 = ldr32(r1 + 4);
cyc -= 2; r2 = ldr32(r1 + 8);
cyc -= 2; r1 = ldr32(r1 + 12);
cyc -= 2; r0 = 0x40000B0u;
cyc -= 2; w32(r0 + 0, r3);
cyc -= 2; w32(r0 + 4, r2);
cyc -= 2; w32(r0 + 8, r1);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r0 = 0x3FFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8016C62;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8016C62: cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r3, r3, 0x2u);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x8016C62u; goto out; } goto L_8016C62; }
L_8016C70: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8016C74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_68(void)
{
    REGS();
    switch (pc) {
    case 0x8016C80u: goto L_8016C80;
    case 0x8016CB8u: goto L_8016CB8;
    case 0x8016CC0u: goto L_8016CC0;
    case 0x8016CC8u: goto L_8016CC8;
    case 0x8016CD0u: goto L_8016CD0;
    default: goto bad;
    }
L_8016C80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3000000u;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8016CB0;
cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8016CB0;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x40000D4u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; r0 = 0x84000100u;
cyc -= 2; w32(r1 + 8, r0);
cyc -= 2; r0 = ldr32(r1 + 8);
L_8016CB0: cyc -= 2; r4 = 0x3000F58u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016CB8u;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x8016CB9u; pc = t & ~1u; goto out; }
L_8016CB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; r14 = 0x8016CC0u;
cyc -= 2; { u32 t = r14 + 44; r14 = 0x8016CC1u; pc = t & ~1u; goto out; }
L_8016CC0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; r14 = 0x8016CC8u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x8016CC9u; pc = t & ~1u; goto out; }
L_8016CC8: cyc -= 2; ADDS(r4, r4, 0x24u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016CD0u;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x8016CD1u; pc = t & ~1u; goto out; }
L_8016CD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8016CD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_69(void)
{
    REGS();
    switch (pc) {
    case 0x8016CECu: goto L_8016CEC;
    case 0x8016D00u: goto L_8016D00;
    default: goto bad;
    }
L_8016CEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8016D2C;
cyc -= 2; r2 = ldr32(r1 + 8);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8016D2C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 6, r0);
L_8016D00: cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r3 = 0x40000D4u;
cyc -= 2; w32(r3 + 0, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = 0xF8u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 13) & 1; r2 = v << 19; NZ(r2); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r3 + 4, r0);
cyc -= 2; r0 = 0x80B2400u;
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v >> 14; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r3 + 8, r0);
cyc -= 2; r0 = ldr32(r3 + 8);
L_8016D2C: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8016D30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_70(void)
{
    REGS();
    switch (pc) {
    case 0x8016D38u: goto L_8016D38;
    case 0x8016E00u: goto L_8016E00;
    default: goto bad;
    }
L_8016D38: cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r3 + 20);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r3 + 32);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r3 + 44);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r3 + 10);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r3 + 12);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r3 + 22);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r3 + 24);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r3 + 34);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r3 + 36);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r3 + 46);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r3 + 48);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r2 = 0x4000020u;
cyc -= 2; r0 = ldr16(r3 + 56);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 12);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 14);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 12);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 14);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 2);
L_8016E00: cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 12);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; r0 = ldr16(r1 + 14);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 16);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 18);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8016E34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_71(void)
{
    REGS();
    switch (pc) {
    case 0x8016E3Cu: goto L_8016E3C;
    case 0x8016E48u: goto L_8016E48;
    case 0x8016E52u: goto L_8016E52;
    case 0x8016E58u: goto L_8016E58;
    case 0x8016E5Cu: goto L_8016E5C;
    case 0x8016E60u: goto L_8016E60;
    default: goto bad;
    }
L_8016E3C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r1 = 0x3003DE0u;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8016EB4u; goto out; }
L_8016E48: cyc -= 2; r4 = 0x3000C30u;
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r5 = 0x40000D4u;
L_8016E52: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8016E88u; goto out; }
L_8016E58: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8016E70u; goto out; }
L_8016E5C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8016E76u; goto out; }
L_8016E60: cyc -= 2; { pc = 0x8016EACu; goto out; }
    pc = 0x8016E62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_72(void)
{
    REGS();
    switch (pc) {
    case 0x8016E70u: goto L_8016E70;
    case 0x8016E76u: goto L_8016E76;
    case 0x8016E88u: goto L_8016E88;
    case 0x8016E90u: goto L_8016E90;
    case 0x8016EACu: goto L_8016EAC;
    case 0x8016EB4u: goto L_8016EB4;
    default: goto bad;
    }
L_8016E70: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8016E92;
cyc -= 2; goto L_8016EAC;
L_8016E76: cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; w32(r5 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 8);
cyc -= 2; w32(r5 + 4, r0);
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0x84u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; goto L_8016EA6;
L_8016E88: cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; r1 = ldr32(r4 + 8);
cyc -= 2; r14 = 0x80AFE90u;
cyc -= 2; { u32 t = r14 + 2984; r14 = 0x8016E91u; pc = t & ~1u; goto out; }
L_8016E90: cyc -= 2; goto L_8016EAC;
L_8016E92: cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = r13;
cyc -= 2; w32(r5 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 8);
cyc -= 2; w32(r5 + 4, r0);
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0x85u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8016EA6: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r5 + 8, r0);
cyc -= 2; r0 = ldr32(r5 + 8);
L_8016EAC: cyc -= 2; ADDS(r4, r4, 0xCu);
cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8016E52u; goto out; }
L_8016EB4: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8016EBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_73(void)
{
    REGS();
    switch (pc) {
    case 0x8016EBCu: goto L_8016EBC;
    case 0x8016ECAu: goto L_8016ECA;
    case 0x8016ED2u: goto L_8016ED2;
    case 0x8016ED8u: goto L_8016ED8;
    case 0x8016EDCu: goto L_8016EDC;
    case 0x8016EE0u: goto L_8016EE0;
    case 0x8016EE4u: goto L_8016EE4;
    case 0x8016EE8u: goto L_8016EE8;
    case 0x8016F44u: goto L_8016F44;
    default: goto bad;
    }
L_8016EBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3001000u;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r14 = 0x80AFECAu;
cyc -= 2; { u32 t = r14 + 2962; r14 = 0x8016ECBu; pc = t & ~1u; goto out; }
L_8016ECA: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8016ED8;
cyc -= 2; ADDS(r1, r4, 0x0u);
L_8016ED2: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8016ED2u; goto out; } goto L_8016ED2; }
L_8016ED8: cyc -= 2; r14 = 0x80ACEDCu;
cyc -= 2; { u32 t = r14 + 1592; r14 = 0x8016EDDu; pc = t & ~1u; goto out; }
L_8016EDC: cyc -= 2; r14 = 0x801BEE0u;
cyc -= 2; { u32 t = r14 + 948; r14 = 0x8016EE1u; pc = t & ~1u; goto out; }
L_8016EE0: cyc -= 2; r14 = 0x8015EE4u;
cyc -= 2; { u32 t = r14 + 3484; r14 = 0x8016EE5u; pc = t & ~1u; goto out; }
L_8016EE4: cyc -= 2; r14 = 0x8015EE8u;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x8016EE9u; pc = t & ~1u; goto out; }
L_8016EE8: cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8016F40;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x2025EB0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8016F1A;
cyc -= 2; r2 = 0x40000D4u;
cyc -= 2; r0 = 0x2021F30u;
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 4, r0);
cyc -= 2; r0 = 0x84000170u;
cyc -= 2; w32(r2 + 8, r0);
cyc -= 2; r0 = ldr32(r2 + 8);
L_8016F1A: cyc -= 2; r0 = 0x200B650u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8016F40;
cyc -= 2; r2 = 0x40000D4u;
cyc -= 2; r0 = 0x20344B0u;
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 4, r0);
cyc -= 2; r0 = 0x84000170u;
cyc -= 2; w32(r2 + 8, r0);
cyc -= 2; r0 = ldr32(r2 + 8);
L_8016F40: cyc -= 2; r14 = 0x804EF44u;
cyc -= 2; { u32 t = r14 + 3216; r14 = 0x8016F45u; pc = t & ~1u; goto out; }
L_8016F44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8016F4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_74(void)
{
    REGS();
    switch (pc) {
    case 0x8016F6Cu: goto L_8016F6C;
    case 0x8016F7Au: goto L_8016F7A;
    default: goto bad;
    }
L_8016F6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xBAu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8016F90u; goto out; }
L_8016F7A: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; { pc = 0x8016F98u; goto out; }
    pc = 0x8016F86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_75(void)
{
    REGS();
    switch (pc) {
    case 0x8016F90u: goto L_8016F90;
    case 0x8016F98u: goto L_8016F98;
    case 0x8016FA0u: goto L_8016FA0;
    case 0x8016FA4u: goto L_8016FA4;
    case 0x8016FB2u: goto L_8016FB2;
    case 0x8016FB6u: goto L_8016FB6;
    case 0x8016FC2u: goto L_8016FC2;
    default: goto bad;
    }
L_8016F90: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; r2 = 0xFFFFBFFFu;
cyc -= 2; r1 &= r2; NZ(r1);
L_8016F98: cyc -= 2; w32(r0 + 48, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805CFA0u;
cyc -= 2; { u32 t = r14 + 3736; r14 = 0x8016FA1u; pc = t & ~1u; goto out; }
L_8016FA0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8017020u; goto out; }
L_8016FA4: cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8016FF8u; goto out; }
L_8016FB2: cyc -= 2; r14 = 0x8076FB6u;
cyc -= 2; { u32 t = r14 + 1430; r14 = 0x8016FB7u; pc = t & ~1u; goto out; }
L_8016FB6: cyc -= 2; r1 = ldr32(r5 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8016FE8u; goto out; }
L_8016FC2: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0xFFF7FFFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w32(r5 + 48, r1);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; { pc = 0x8016FF8u; goto out; }
    pc = 0x8016FDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_76(void)
{
    REGS();
    switch (pc) {
    case 0x8016FE8u: goto L_8016FE8;
    case 0x8016FF8u: goto L_8016FF8;
    case 0x8016FFEu: goto L_8016FFE;
    case 0x8017000u: goto L_8017000;
    case 0x8017004u: goto L_8017004;
    case 0x8017008u: goto L_8017008;
    case 0x801701Cu: goto L_801701C;
    case 0x8017020u: goto L_8017020;
    case 0x8017026u: goto L_8017026;
    case 0x801702Cu: goto L_801702C;
    case 0x8017030u: goto L_8017030;
    default: goto bad;
    }
L_8016FE8: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8016FF8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016FFEu;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x8016FFFu; pc = t & ~1u; goto out; }
L_8016FFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017000: cyc -= 2; r14 = 0x8070004u;
cyc -= 2; { u32 t = r14 + 188; r14 = 0x8017005u; pc = t & ~1u; goto out; }
L_8017004: cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; CMP(r0, 0x0u);
L_8017008: cyc -= 2; if (!fz) goto L_801701C;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8017014;
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fz) goto L_801701C;
L_8017014: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x800801Cu;
cyc -= 2; { u32 t = r14 + 2060; r14 = 0x801701Du; pc = t & ~1u; goto out; }
L_801701C: cyc -= 2; r14 = 0x8017020u;
cyc -= 2; { u32 t = r14 + 520; r14 = 0x8017021u; pc = t & ~1u; goto out; }
L_8017020: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078026u;
cyc -= 2; { u32 t = r14 + 2486; r14 = 0x8017027u; pc = t & ~1u; goto out; }
L_8017026: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800402Cu;
cyc -= 2; { u32 t = r14 + 184; r14 = 0x801702Du; pc = t & ~1u; goto out; }
L_801702C: cyc -= 2; r14 = 0x8079030u;
cyc -= 2; { u32 t = r14 + 2636; r14 = 0x8017031u; pc = t & ~1u; goto out; }
L_8017030: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017036u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_77(void)
{
    REGS();
    switch (pc) {
    case 0x8017038u: goto L_8017038;
    case 0x8017040u: goto L_8017040;
    case 0x8017072u: goto L_8017072;
    case 0x8017080u: goto L_8017080;
    case 0x801708Au: goto L_801708A;
    case 0x80170A4u: goto L_80170A4;
    case 0x80170A8u: goto L_80170A8;
    case 0x80170B2u: goto L_80170B2;
    case 0x80170DEu: goto L_80170DE;
    default: goto bad;
    }
L_8017038: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r2, r0, 0x0u);
L_8017040: cyc -= 2; ADDS(r2, r2, 0x2Fu);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; SUBS(r2, r2, 0x2u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x2Eu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017072;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8017072;
cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; r14 = 0x80A2072u;
cyc -= 2; { u32 t = r14 + 2574; r14 = 0x8017073u; pc = t & ~1u; goto out; }
L_8017072: cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0xFDFFFDFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8017080: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801708A;
cyc -= 2; r14 = 0x807708Au;
cyc -= 2; { u32 t = r14 + 1230; r14 = 0x801708Bu; pc = t & ~1u; goto out; }
L_801708A: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 17) & 1; r1 = v << 15; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80170A4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA0u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80170A4;
cyc -= 2; r14 = 0x80790A4u;
cyc -= 2; { u32 t = r14 + 2704; r14 = 0x80170A5u; pc = t & ~1u; goto out; }
L_80170A4: cyc -= 2; r14 = 0x80790A8u;
cyc -= 2; { u32 t = r14 + 1192; r14 = 0x80170A9u; pc = t & ~1u; goto out; }
L_80170A8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80170B2;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80790B2u;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x80170B3u; pc = t & ~1u; goto out; }
L_80170B2: cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x27u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80170C8;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_80170C8: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0xA9u);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; w8(r1 + 0, r4);
cyc -= 2; SUBS(r1, r1, 0x1Eu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80170F8u; goto out; }
L_80170DE: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8017222u; goto out; }
    pc = 0x80170E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_78(void)
{
    REGS();
    switch (pc) {
    case 0x80170F8u: goto L_80170F8;
    case 0x8017104u: goto L_8017104;
    case 0x8017112u: goto L_8017112;
    case 0x8017124u: goto L_8017124;
    case 0x801714Eu: goto L_801714E;
    case 0x801715Au: goto L_801715A;
    default: goto bad;
    }
L_80170F8: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017104;
cyc -= 2; { pc = 0x8017222u; goto out; }
L_8017104: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017112;
cyc -= 2; { pc = 0x8017222u; goto out; }
L_8017112: cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801714E;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x5Au; NZ(r1);
cyc -= 2; r14 = 0x8000124u;
cyc -= 2; { u32 t = r14 + 3596; r14 = 0x8017125u; pc = t & ~1u; goto out; }
L_8017124: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801714E;
cyc -= 2; r2 = 0x2002A40u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xABu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; CMP(r1, 0x18u);
cyc -= 2; if (!fc || fz) goto L_8017138;
cyc -= 2; r1 = 0x18u; NZ(r1);
L_8017138: cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (fc && !fz) goto L_801713E;
cyc -= 2; r1 = 0x8u; NZ(r1);
L_801713E: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAAu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) goto L_801714E;
cyc -= 2; r0 = 0x11Fu;
cyc -= 2; r14 = 0x800414Eu;
cyc -= 2; { u32 t = r14 + 978; r14 = 0x801714Fu; pc = t & ~1u; goto out; }
L_801714E: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xB2u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8017174u; goto out; }
L_801715A: cyc -= 2; ADDS(r0, r0, 0xC4u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { pc = 0x8017192u; goto out; }
    pc = 0x8017160u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_79(void)
{
    REGS();
    switch (pc) {
    case 0x8017174u: goto L_8017174;
    case 0x8017192u: goto L_8017192;
    case 0x801719Eu: goto L_801719E;
    default: goto bad;
    }
L_8017174: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xC4u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017188;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8017192;
L_8017188: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x1B3u;
cyc -= 2; r14 = 0x80A2192u;
cyc -= 2; { u32 t = r14 + 2286; r14 = 0x8017193u; pc = t & ~1u; goto out; }
L_8017192: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0xB3u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80171ACu; goto out; }
L_801719E: cyc -= 2; ADDS(r0, r0, 0xC6u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { pc = 0x80171DCu; goto out; }
    pc = 0x80171A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_80(void)
{
    REGS();
    switch (pc) {
    case 0x80171ACu: goto L_80171AC;
    case 0x80171CCu: goto L_80171CC;
    case 0x80171DCu: goto L_80171DC;
    case 0x80171E8u: goto L_80171E8;
    default: goto bad;
    }
L_80171AC: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xC6u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80171C0;
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80171CE;
L_80171C0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A21CCu;
cyc -= 2; { u32 t = r14 + 2228; r14 = 0x80171CDu; pc = t & ~1u; goto out; }
L_80171CC: cyc -= 2; goto L_80171DC;
L_80171CE: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80171DC;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A21DCu;
cyc -= 2; { u32 t = r14 + 448; r14 = 0x80171DDu; pc = t & ~1u; goto out; }
L_80171DC: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0xBAu);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80171F4u; goto out; }
L_80171E8: cyc -= 2; ADDS(r0, r0, 0xC8u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { pc = 0x8017222u; goto out; }
    pc = 0x80171EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_81(void)
{
    REGS();
    switch (pc) {
    case 0x80171F4u: goto L_80171F4;
    case 0x8017200u: goto L_8017200;
    case 0x8017222u: goto L_8017222;
    default: goto bad;
    }
L_80171F4: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xC8u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017208;
cyc -= 2; SUBS(r1, r0, 0x1u);
L_8017200: cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801720E;
L_8017208: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; goto L_8017222;
L_801720E: cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8017222;
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r1, r1, 0x55u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1222u;
cyc -= 2; { u32 t = r14 + 4006; r14 = 0x8017223u; pc = t & ~1u; goto out; }
L_8017222: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017228u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_82(void)
{
    REGS();
    switch (pc) {
    case 0x8017228u: goto L_8017228;
    case 0x801723Au: goto L_801723A;
    case 0x801728Cu: goto L_801728C;
    case 0x80172A4u: goto L_80172A4;
    case 0x80172D6u: goto L_80172D6;
    case 0x80172E8u: goto L_80172E8;
    case 0x801730Au: goto L_801730A;
    default: goto bad;
    }
L_8017228: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r0 = rd8(r4 + 26);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801723A;
cyc -= 2; r14 = 0x807723Au;
cyc -= 2; { u32 t = r14 + 798; r14 = 0x801723Bu; pc = t & ~1u; goto out; }
L_801723A: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017244;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 20, r0);
L_8017244: cyc -= 2; r6 = 0x3001160u;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017254;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
L_8017254: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r5 = 0x7Fu; NZ(r5);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = rd8(r6 + 12);
cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (fz) goto L_801727C;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0xFFFEFFFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 17) & 1; r0 = v << 15; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w32(r4 + 48, r1);
L_801727C: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x800228Cu;
cyc -= 2; { u32 t = r14 + 1788; r14 = 0x801728Du; pc = t & ~1u; goto out; }
L_801728C: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r7 = 0x80u; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 17) & 1; r7 = v << 15; NZ(r7); }
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80172A0;
cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r0, r0, 0x2Fu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_80172A0: cyc -= 2; r14 = 0x80772A4u;
cyc -= 2; { u32 t = r14 + 2312; r14 = 0x80172A5u; pc = t & ~1u; goto out; }
L_80172A4: cyc -= 2; r1 = rd8(r4 + 7);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r4 + 26, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x2Au);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r0 = 0x3003BE0u;
cyc -= 2; r1 = 0x8Cu; NZ(r1);
cyc -= 2; r14 = 0x801D2D6u;
cyc -= 2; { u32 t = r14 + 914; r14 = 0x80172D7u; pc = t & ~1u; goto out; }
L_80172D6: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Fu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r2 + 0, r5);
cyc -= 2; r14 = 0x807A2E8u;
cyc -= 2; { u32 t = r14 + 2060; r14 = 0x80172E9u; pc = t & ~1u; goto out; }
L_80172E8: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017304;
cyc -= 2; r0 = 0x3004040u;
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; r1 = ldr32(r0 + 4);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r5);
cyc -= 2; ADDS(r2, r2, 0x63u);
cyc -= 2; w8(r2 + 0, r5);
L_8017304: cyc -= 2; r0 = rd8(r6 + 12);
cyc -= 2; CMP(r0, 0x1Du);
cyc -= 2; if (!fz) { pc = 0x801732Cu; goto out; }
L_801730A: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 10) & 1; r1 = v << 22; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x8017332u; goto out; }
    pc = 0x8017314u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_83(void)
{
    REGS();
    switch (pc) {
    case 0x801732Cu: goto L_801732C;
    case 0x8017332u: goto L_8017332;
    case 0x801733Cu: goto L_801733C;
    case 0x801735Au: goto L_801735A;
    default: goto bad;
    }
L_801732C: cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0xDFFFFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
L_8017332: cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807933Cu;
cyc -= 2; { u32 t = r14 + 4040; r14 = 0x801733Du; pc = t & ~1u; goto out; }
L_801733C: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 2);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017350;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8017350: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (fz) goto L_801735A;
cyc -= 2; r14 = 0x807735Au;
cyc -= 2; { u32 t = r14 + 1726; r14 = 0x801735Bu; pc = t & ~1u; goto out; }
L_801735A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017364u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_84(void)
{
    REGS();
    switch (pc) {
    case 0x8017370u: goto L_8017370;
    case 0x801738Au: goto L_801738A;
    case 0x8017390u: goto L_8017390;
    case 0x8017394u: goto L_8017394;
    case 0x80173A4u: goto L_80173A4;
    case 0x80173BEu: goto L_80173BE;
    case 0x80173C2u: goto L_80173C2;
    default: goto bad;
    }
L_8017370: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801738A;
cyc -= 2; r0 = ldr16(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801738A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801738Au;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x801738Bu; pc = t & ~1u; goto out; }
L_801738A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D390u;
cyc -= 2; { u32 t = r14 + 2728; r14 = 0x8017391u; pc = t & ~1u; goto out; }
L_8017390: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80173D0u; goto out; }
L_8017394: cyc -= 2; r1 = 0x80B2410u;
cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80003A4u;
cyc -= 2; { u32 t = r14 + 2968; r14 = 0x80173A5u; pc = t & ~1u; goto out; }
L_80173A4: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r1 + r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x80173D0u; goto out; }
L_80173BE: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x80173CCu; goto out; }
L_80173C2: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { pc = 0x80173CEu; goto out; }
    pc = 0x80173C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_85(void)
{
    REGS();
    switch (pc) {
    case 0x80173CCu: goto L_80173CC;
    case 0x80173CEu: goto L_80173CE;
    case 0x80173D0u: goto L_80173D0;
    case 0x80173D6u: goto L_80173D6;
    case 0x80173DCu: goto L_80173DC;
    case 0x8017436u: goto L_8017436;
    default: goto bad;
    }
L_80173CC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80173CE: cyc -= 2; w8(r1 + 0, r0);
L_80173D0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033D6u;
cyc -= 2; { u32 t = r14 + 3342; r14 = 0x80173D7u; pc = t & ~1u; goto out; }
L_80173D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
L_80173DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r0 = rd8(r0 + 9);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x81264E0u;
cyc -= 2; ADDS(r3, r0, r1);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8017406;
cyc -= 2; r2 = rd8(r3 + 2);
cyc -= 2; r1 = 0x8126610u;
cyc -= 2; r0 = rd8(r3 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = ldr32(r0 + 0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r3, r3, r0);
L_8017406: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 26, r0);
cyc -= 2; r1 = rd8(r3 + 1);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r3 + 3);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = rd8(r3 + 4);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r3 + 5);
cyc -= 2; r2 = r12;
cyc -= 2; w16(r2 + 18, r0);
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8017454u; goto out; }
L_8017436: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; { pc = 0x8017460u; goto out; }
    pc = 0x8017448u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_86(void)
{
    REGS();
    switch (pc) {
    case 0x8017454u: goto L_8017454;
    case 0x8017460u: goto L_8017460;
    default: goto bad;
    }
L_8017454: cyc -= 2; r0 = 0x3FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x60u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r5 = 0x3001160u;
L_8017460: cyc -= 2; r3 = r12;
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8017470;
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 20, r0);
L_8017470: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r5 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 = r12;
cyc -= 2; r3 = rd8(r0 + 25);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 25, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; r4 = r12;
cyc -= 2; ADDS(r4, r4, 0x29u);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; r3 = rd8(r4 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 27);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r3 = r12;
cyc -= 2; r1 = rd8(r3 + 27);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r3 + 27, r2);
cyc -= 2; r2 = r12;
cyc -= 2; ADDS(r2, r2, 0x45u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r3 + 16);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 16, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80174D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_88(void)
{
    REGS();
    switch (pc) {
    case 0x8017540u: goto L_8017540;
    case 0x8017548u: goto L_8017548;
    case 0x801755Cu: goto L_801755C;
    default: goto bad;
    }
L_8017540: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805D548u;
cyc -= 2; { u32 t = r14 + 2288; r14 = 0x8017549u; pc = t & ~1u; goto out; }
L_8017548: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801755C;
cyc -= 2; r0 = 0x80B277Cu;
cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800055Cu;
cyc -= 2; { u32 t = r14 + 2528; r14 = 0x801755Du; pc = t & ~1u; goto out; }
L_801755C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017562u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_89(void)
{
    REGS();
    switch (pc) {
    case 0x8017568u: goto L_8017568;
    case 0x8017580u: goto L_8017580;
    case 0x8017588u: goto L_8017588;
    case 0x801759Eu: goto L_801759E;
    case 0x80175A4u: goto L_80175A4;
    case 0x80175BCu: goto L_80175BC;
    case 0x80175DCu: goto L_80175DC;
    case 0x801760Au: goto L_801760A;
    default: goto bad;
    }
L_8017568: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017588;
cyc -= 2; r0 = 0x20342F8u;
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r14 = 0x801D580u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x8017581u; pc = t & ~1u; goto out; }
L_8017580: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8017588;
cyc -= 2; r14 = 0x805D588u;
cyc -= 2; { u32 t = r14 + 3200; r14 = 0x8017589u; pc = t & ~1u; goto out; }
L_8017588: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801759E;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801759E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E59Eu;
cyc -= 2; { u32 t = r14 + 282; r14 = 0x801759Fu; pc = t & ~1u; goto out; }
L_801759E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D5A4u;
cyc -= 2; { u32 t = r14 + 2196; r14 = 0x80175A5u; pc = t & ~1u; goto out; }
L_80175A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80175BC;
cyc -= 2; r2 = 0x80B2864u;
cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80005BCu;
cyc -= 2; { u32 t = r14 + 2432; r14 = 0x80175BDu; pc = t & ~1u; goto out; }
L_80175BC: cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801760A;
cyc -= 2; r2 = 0x80B2864u;
cyc -= 2; r1 = rd8(r4 + 9);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80175DC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80005DCu;
cyc -= 2; { u32 t = r14 + 2400; r14 = 0x80175DDu; pc = t & ~1u; goto out; }
L_80175DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017604;
cyc -= 2; r2 = 0x2031EC0u;
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; ADDS(r2, r0, r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r2 + 4, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r2 + 6, r0);
L_8017604: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800360Au;
cyc -= 2; { u32 t = r14 + 2778; r14 = 0x801760Bu; pc = t & ~1u; goto out; }
L_801760A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017610u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_92(void)
{
    REGS();
    switch (pc) {
    case 0x801766Cu: goto L_801766C;
    case 0x8017670u: goto L_8017670;
    default: goto bad;
    }
L_801766C: cyc -= 2; r14 = 0x8000670u;
cyc -= 2; { u32 t = r14 + 2252; r14 = 0x8017671u; pc = t & ~1u; goto out; }
L_8017670: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_93(void)
{
    REGS();
    switch (pc) {
    case 0x8017678u: goto L_8017678;
    case 0x8017686u: goto L_8017686;
    default: goto bad;
    }
L_8017678: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3003C70u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C686u;
cyc -= 2; { u32 t = r14 + 4066; r14 = 0x8017687u; pc = t & ~1u; goto out; }
L_8017686: cyc -= 2; r0 = 0x2018EA0u;
cyc -= 2; w32(r0 + 0, r4);
cyc -= 2; w32(r4 + 0, r4);
cyc -= 2; w32(r4 + 4, r4);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r4 + 8, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017698u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_94(void)
{
    REGS();
    switch (pc) {
    case 0x80176A4u: goto L_80176A4;
    case 0x80176B6u: goto L_80176B6;
    case 0x80176BAu: goto L_80176BA;
    case 0x80176C6u: goto L_80176C6;
    case 0x80176CCu: goto L_80176CC;
    case 0x80176E2u: goto L_80176E2;
    case 0x80176EAu: goto L_80176EA;
    default: goto bad;
    }
L_80176A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80176BA;
L_80176B6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8017716u; goto out; }
L_80176BA: cyc -= 2; r2 = 0x3003C70u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r2, r0);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fc || fz) { pc = 0x8017714u; goto out; }
L_80176C6: cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801770Eu; goto out; }
L_80176CC: cyc -= 2; w32(r2 + 8, r4);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r3 = 0x2018EA0u;
cyc -= 2; r1 = ldr32(r3 + 0);
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8017700u; goto out; }
L_80176E2: cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80176E2u; goto out; } goto L_80176E2; }
L_80176EA: cyc -= 2; w32(r2 + 4, r1);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; w32(r0 + 4, r2);
cyc -= 2; w32(r1 + 0, r2);
cyc -= 2; { if (cyc <= 0) { pc = 0x80176B6u; goto out; } goto L_80176B6; }
    pc = 0x80176F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_95(void)
{
    REGS();
    switch (pc) {
    case 0x8017700u: goto L_8017700;
    case 0x801770Eu: goto L_801770E;
    case 0x8017714u: goto L_8017714;
    case 0x8017716u: goto L_8017716;
    case 0x801771Cu: goto L_801771C;
    case 0x801772Cu: goto L_801772C;
    case 0x8017730u: goto L_8017730;
    default: goto bad;
    }
L_8017700: cyc -= 2; w32(r2 + 4, r1);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; w32(r0 + 4, r2);
cyc -= 2; w32(r1 + 0, r2);
cyc -= 2; w32(r3 + 0, r2);
cyc -= 2; { pc = 0x80176B6u; goto out; }
L_801770E: cyc -= 2; ADDS(r2, r2, 0x10u);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (fc && !fz) { pc = 0x80176C6u; goto out; }
L_8017714: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017716: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
L_801771C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x29u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8017758u; goto out; }
L_801772C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8017772u; goto out; }
L_8017730: cyc -= 2; w32(r3 + 8, r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = 0x2018EA0u;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; w32(r3 + 4, r0);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; w32(r3 + 0, r1);
cyc -= 2; w32(r1 + 4, r3);
cyc -= 2; w32(r0 + 0, r3);
cyc -= 2; w32(r2 + 0, r3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8017772u; goto out; }
    pc = 0x8017754u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_96(void)
{
    REGS();
    switch (pc) {
    case 0x8017758u: goto L_8017758;
    case 0x8017764u: goto L_8017764;
    case 0x801776Au: goto L_801776A;
    case 0x8017770u: goto L_8017770;
    case 0x8017772u: goto L_8017772;
    default: goto bad;
    }
L_8017758: cyc -= 2; r3 = 0x3003C70u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r3, r0);
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (!fc || fz) goto L_8017770;
L_8017764: cyc -= 2; r0 = ldr32(r3 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8017730u; goto out; }
L_801776A: cyc -= 2; ADDS(r3, r3, 0x10u);
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x8017764u; goto out; } goto L_8017764; }
L_8017770: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017772: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017776u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_97(void)
{
    REGS();
    switch (pc) {
    case 0x801777Cu: goto L_801777C;
    default: goto bad;
    }
L_801777C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x3003C70u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r7, r2, r0);
cyc -= 2; r5 = 0x41u; NZ(r5);
cyc -= 2; SUBS(r5, 0u, r5);
cyc -= 2; r6 = 0x2018EA0u;
cyc -= 2; { pc = 0x801779Eu; goto out; }
    pc = 0x8017790u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_98(void)
{
    REGS();
    switch (pc) {
    case 0x8017798u: goto L_8017798;
    case 0x801779Eu: goto L_801779E;
    case 0x80177A4u: goto L_80177A4;
    case 0x80177B2u: goto L_80177B2;
    default: goto bad;
    }
L_8017798: cyc -= 2; ADDS(r2, r2, 0x10u);
cyc -= 2; CMP(r7, r2);
cyc -= 2; if (!fc || fz) goto L_80177D2;
L_801779E: cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8017798u; goto out; } goto L_8017798; }
L_80177A4: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8017798u; goto out; } goto L_8017798; }
L_80177B2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r2 + 8, r0);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; r1 = ldr32(r2 + 4);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_80177D2;
cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; w32(r6 + 0, r0);
L_80177D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80177D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_99(void)
{
    REGS();
    switch (pc) {
    case 0x80177D8u: goto L_80177D8;
    default: goto bad;
    }
L_80177D8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017880;
cyc -= 2; r0 = r12;
cyc -= 2; r3 = ldr32(r0 + 72);
cyc -= 2; r4 = ldr32(r5 + 72);
cyc -= 2; r1 = rd8(r3 + 6);
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r1 = r12;
cyc -= 2; r6 = 0x2Eu; NZ(r6);
cyc -= 2; r0 = ldrsh(r1 + r6);
cyc -= 2; r6 = 0x2Eu; NZ(r6);
cyc -= 2; r1 = ldrsh(r5 + r6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r3 + r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r4 + r1);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) goto L_8017880;
cyc -= 2; r1 = rd8(r3 + 7);
cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r1 = r12;
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r0 = ldrsh(r1 + r6);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r5 + r6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = ldrsb(r3 + r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = ldrsb(r4 + r1);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) goto L_8017880;
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r6 = 0x10u; NZ(r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017852;
cyc -= 2; r2 = rd8(r3 + 8);
L_8017852: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017866;
cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; goto L_8017868;
L_8017866: cyc -= 2; ADDS(r2, r2, 0x5u);
L_8017868: cyc -= 2; r1 = r12;
cyc -= 2; r3 = 0x36u; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; r6 = 0x36u; NZ(r6);
cyc -= 2; r1 = ldrsh(r5 + r6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) goto L_8017880;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8017882;
L_8017880: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017882: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017888u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_100(void)
{
    REGS();
    switch (pc) {
    case 0x8017888u: goto L_8017888;
    case 0x8017890u: goto L_8017890;
    case 0x80178A0u: goto L_80178A0;
    default: goto bad;
    }
L_8017888: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8079890u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x8017891u; pc = t & ~1u; goto out; }
L_8017890: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8017898;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80178A0;
L_8017898: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80168A0u;
cyc -= 2; { u32 t = r14 + 3896; r14 = 0x80178A1u; pc = t & ~1u; goto out; }
L_80178A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80178A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_101(void)
{
    REGS();
    switch (pc) {
    case 0x80178ACu: goto L_80178AC;
    case 0x80178B8u: goto L_80178B8;
    case 0x80178C8u: goto L_80178C8;
    case 0x80178CCu: goto L_80178CC;
    default: goto bad;
    }
L_80178AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x80178FEu; goto out; }
L_80178B8: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xB2u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2Fu);
cyc -= 2; if (fz) { pc = 0x80178D4u; goto out; }
L_80178C8: cyc -= 2; CMP(r0, 0x30u);
cyc -= 2; if (fz) { pc = 0x80178E0u; goto out; }
L_80178CC: cyc -= 2; { pc = 0x80178E6u; goto out; }
    pc = 0x80178CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_102(void)
{
    REGS();
    switch (pc) {
    case 0x80178D4u: goto L_80178D4;
    case 0x80178E0u: goto L_80178E0;
    case 0x80178E6u: goto L_80178E6;
    case 0x80178F2u: goto L_80178F2;
    case 0x80178FCu: goto L_80178FC;
    case 0x80178FEu: goto L_80178FE;
    case 0x801790Au: goto L_801790A;
    case 0x8017914u: goto L_8017914;
    case 0x8017918u: goto L_8017918;
    default: goto bad;
    }
L_80178D4: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_80178DC;
cyc -= 2; ADDS(r0, r1, 0x3u);
L_80178DC: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r1 = (u32)((s32)v >> 2); NZ(r1); }
cyc -= 2; goto L_80178E6;
L_80178E0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
L_80178E6: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_80178EC;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_80178EC: cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r14 = 0x80518F2u;
cyc -= 2; { u32 t = r14 + 2506; r14 = 0x80178F3u; pc = t & ~1u; goto out; }
L_80178F2: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7Au; NZ(r1);
cyc -= 2; r14 = 0x80038FCu;
cyc -= 2; { u32 t = r14 + 3128; r14 = 0x80178FDu; pc = t & ~1u; goto out; }
L_80178FC: cyc -= 2; { pc = 0x8017960u; goto out; }
L_80178FE: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r2 + 8);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) { pc = 0x801792Eu; goto out; }
L_801790A: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xB2u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x30u);
cyc -= 2; if (fz) { pc = 0x8017920u; goto out; }
L_8017914: cyc -= 2; CMP(r0, 0x31u);
cyc -= 2; if (fz) { pc = 0x801792Cu; goto out; }
L_8017918: cyc -= 2; { pc = 0x801792Eu; goto out; }
    pc = 0x801791Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_103(void)
{
    REGS();
    switch (pc) {
    case 0x8017920u: goto L_8017920;
    case 0x801792Cu: goto L_801792C;
    case 0x801792Eu: goto L_801792E;
    case 0x801793Cu: goto L_801793C;
    case 0x801794Au: goto L_801794A;
    case 0x8017952u: goto L_8017952;
    default: goto bad;
    }
L_8017920: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
cyc -= 2; goto L_801792E;
L_801792C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_801792E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r5, r0, r1);
cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x8017960u; goto out; }
L_801793C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8017958u; goto out; }
L_801794A: cyc -= 2; r1 = 0x127u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003952u;
cyc -= 2; { u32 t = r14 + 3042; r14 = 0x8017953u; pc = t & ~1u; goto out; }
L_8017952: cyc -= 2; { pc = 0x8017960u; goto out; }
    pc = 0x8017954u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_104(void)
{
    REGS();
    switch (pc) {
    case 0x8017958u: goto L_8017958;
    case 0x8017960u: goto L_8017960;
    case 0x8017978u: goto L_8017978;
    case 0x8017988u: goto L_8017988;
    case 0x8017A04u: goto L_8017A04;
    default: goto bad;
    }
L_8017958: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFEu; NZ(r1);
cyc -= 2; r14 = 0x8003960u;
cyc -= 2; { u32 t = r14 + 3028; r14 = 0x8017961u; pc = t & ~1u; goto out; }
L_8017960: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8017968;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; goto L_8017972;
L_8017968: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017972: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
L_8017978: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2Cu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1988u;
cyc -= 2; { u32 t = r14 + 2112; r14 = 0x8017989u; pc = t & ~1u; goto out; }
L_8017988: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8017A04;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr32(r5 + 72);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr32(r5 + 72);
cyc -= 2; r1 = rd8(r1 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r1 = rd8(r1 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r3 = 0x36u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; w16(r2 + 54, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8016A04u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x8017A05u; pc = t & ~1u; goto out; }
L_8017A04: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) goto L_8017A12;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8017A18;
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8017A12: cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_8017A18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017A1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_105(void)
{
    REGS();
    switch (pc) {
    case 0x8017A24u: goto L_8017A24;
    case 0x8017A30u: goto L_8017A30;
    case 0x8017A40u: goto L_8017A40;
    case 0x8017A5Cu: goto L_8017A5C;
    default: goto bad;
    }
L_8017A24: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r4 = 0x80B2E68u;
cyc -= 2; r14 = 0x8000A30u;
cyc -= 2; { u32 t = r14 + 1128; r14 = 0x8017A31u; pc = t & ~1u; goto out; }
L_8017A30: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1A40u;
cyc -= 2; { u32 t = r14 + 1928; r14 = 0x8017A41u; pc = t & ~1u; goto out; }
L_8017A40: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8017ABC;
cyc -= 2; r0 = ldr32(r5 + 72);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r3 = ldrsb(r0 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EA5Cu;
cyc -= 2; { u32 t = r14 + 2604; r14 = 0x8017A5Du; pc = t & ~1u; goto out; }
L_8017A5C: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r1 = ldr32(r6 + 72);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r2 = ldr32(r5 + 72);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r1 = ldr32(r6 + 72);
cyc -= 2; r1 = rd8(r1 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r2 = ldr32(r5 + 72);
cyc -= 2; r2 = rd8(r2 + 1);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r4 + 84, r5);
L_8017ABC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x8017AC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_106(void)
{
    REGS();
    switch (pc) {
    case 0x8017AC8u: goto L_8017AC8;
    case 0x8017AD8u: goto L_8017AD8;
    default: goto bad;
    }
L_8017AC8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x99u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1AD8u;
cyc -= 2; { u32 t = r14 + 1700; r14 = 0x8017AD9u; pc = t & ~1u; goto out; }
L_8017AD8: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8017AE2;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8017B08;
L_8017AE2: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 20, r0);
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; r1 = ldr16(r5 + 46);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; r1 = ldr16(r5 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w32(r2 + 80, r5);
cyc -= 2; ADDS(r0, r2, 0x0u);
L_8017B08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017B0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_107(void)
{
    REGS();
    switch (pc) {
    case 0x8017B10u: goto L_8017B10;
    case 0x8017B12u: goto L_8017B12;
    case 0x8017B14u: goto L_8017B14;
    case 0x8017B40u: goto L_8017B40;
    default: goto bad;
    }
L_8017B10: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8017B12: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8017B14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r2 = rd8(r4 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; SUBS(r0, r0, 0x5Fu);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8017B4C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8080B40u;
cyc -= 2; { u32 t = r14 + 692; r14 = 0x8017B41u; pc = t & ~1u; goto out; }
L_8017B40: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017B4C;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8017B4C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017B54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_108(void)
{
    REGS();
    switch (pc) {
    case 0x8017B54u: goto L_8017B54;
    case 0x8017B66u: goto L_8017B66;
    default: goto bad;
    }
L_8017B54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 30);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8017B74u; goto out; }
L_8017B66: cyc -= 2; r1 = rd8(r3 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 16, r0);
cyc -= 2; { pc = 0x8017B8Au; goto out; }
    pc = 0x8017B70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_109(void)
{
    REGS();
    switch (pc) {
    case 0x8017B74u: goto L_8017B74;
    case 0x8017B8Au: goto L_8017B8A;
    case 0x8017B90u: goto L_8017B90;
    case 0x8017BA6u: goto L_8017BA6;
    case 0x8017BACu: goto L_8017BAC;
    case 0x8017BBCu: goto L_8017BBC;
    default: goto bad;
    }
L_8017B74: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0xECu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x9u);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
L_8017B8A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
L_8017B90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Au);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8017BD0u; goto out; }
L_8017BA6: cyc -= 2; r1 = rd8(r2 + 29);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8017BDAu; goto out; }
L_8017BAC: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 29);
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r2 + 29, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8017BDAu; goto out; }
L_8017BBC: cyc -= 2; w8(r2 + 29, r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x46u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { pc = 0x8017BDAu; goto out; }
    pc = 0x8017BCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_110(void)
{
    REGS();
    switch (pc) {
    case 0x8017BD0u: goto L_8017BD0;
    case 0x8017BDAu: goto L_8017BDA;
    default: goto bad;
    }
L_8017BD0: cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_8017BDA: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8017BEC;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8017BEC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017BF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_111(void)
{
    REGS();
    switch (pc) {
    case 0x8017BF4u: goto L_8017BF4;
    case 0x8017C12u: goto L_8017C12;
    case 0x8017C3Au: goto L_8017C3A;
    default: goto bad;
    }
L_8017BF4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x1481u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8017C2A;
cyc -= 2; r0 = 0x42u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1C12u;
cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8017C13u; pc = t & ~1u; goto out; }
L_8017C12: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017C2A;
cyc -= 2; w32(r0 + 84, r4);
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 ^= r7; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
L_8017C2A: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x44u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8016C3Au;
cyc -= 2; { u32 t = r14 + 3186; r14 = 0x8017C3Bu; pc = t & ~1u; goto out; }
L_8017C3A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x3u);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x9u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8017C66;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8017C66: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017C6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_112(void)
{
    REGS();
    switch (pc) {
    case 0x8017C78u: goto L_8017C78;
    case 0x8017CAAu: goto L_8017CAA;
    default: goto bad;
    }
L_8017C78: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r6 + 48);
cyc -= 2; r1 = 0x1881u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8017CBA;
cyc -= 2; r0 = rd8(r6 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8017CBA;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8017C9A;
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fz) goto L_8017CBA;
L_8017C9A: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x44u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8016CAAu;
cyc -= 2; { u32 t = r14 + 3074; r14 = 0x8017CABu; pc = t & ~1u; goto out; }
L_8017CAA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w32(r6 + 48, r0);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
L_8017CBA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x9u);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8017CE2;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8017CE2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017CEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_113(void)
{
    REGS();
    switch (pc) {
    case 0x8017CF4u: goto L_8017CF4;
    case 0x8017D26u: goto L_8017D26;
    default: goto bad;
    }
L_8017CF4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r5 = 0x10u; NZ(r5);
cyc -= 2; r2 ^= r5; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; r2 = 0x1Fu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = rd8(r3 + 21);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; CMP(r1, 0x18u);
cyc -= 2; if (fc && !fz) goto L_8017D28;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x8016D26u;
cyc -= 2; { u32 t = r14 + 3154; r14 = 0x8017D27u; pc = t & ~1u; goto out; }
L_8017D26: cyc -= 2; goto L_8017D56;
L_8017D28: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8017D56;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8017D56: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017D5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_114(void)
{
    REGS();
    switch (pc) {
    case 0x8017D60u: goto L_8017D60;
    default: goto bad;
    }
L_8017D60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 26, r0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Au);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; SUBS(r2, r2, 0x38u);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; SUBS(r2, r2, 0x5u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x9u);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8017D98;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8017D98: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017D9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_115(void)
{
    REGS();
    switch (pc) {
    case 0x8017DA4u: goto L_8017DA4;
    case 0x8017DC2u: goto L_8017DC2;
    default: goto bad;
    }
L_8017DA4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 ^= r6; NZ(r0);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r2 = 0x1Fu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; CMP(r1, 0xAu);
cyc -= 2; if (!fc || fz) { pc = 0x8017DD0u; goto out; }
L_8017DC2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0xAC2u;
cyc -= 2; { pc = 0x8017DE8u; goto out; }
    pc = 0x8017DCCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_116(void)
{
    REGS();
    switch (pc) {
    case 0x8017DD0u: goto L_8017DD0;
    case 0x8017DE8u: goto L_8017DE8;
    case 0x8017DFEu: goto L_8017DFE;
    case 0x8017E02u: goto L_8017E02;
    default: goto bad;
    }
L_8017DD0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r0 = 0xCBu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x79u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r1 = 0xAE4u;
L_8017DE8: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; r0 = 0x80B729Cu;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x8017DFEu;
cyc -= 2; { u32 t = r14 + 1342; r14 = 0x8017DFFu; pc = t & ~1u; goto out; }
L_8017DFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_8017E02: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017E04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_117(void)
{
    REGS();
    switch (pc) {
    case 0x8017E0Cu: goto L_8017E0C;
    case 0x8017E42u: goto L_8017E42;
    case 0x8017E5Eu: goto L_8017E5E;
    case 0x8017E62u: goto L_8017E62;
    default: goto bad;
    }
L_8017E0C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x44u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8017E34;
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; goto L_8017E36;
L_8017E34: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8017E36: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8016E42u;
cyc -= 2; { u32 t = r14 + 2666; r14 = 0x8017E43u; pc = t & ~1u; goto out; }
L_8017E42: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Du);
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8017E74u; goto out; }
L_8017E5E: cyc -= 2; r14 = 0x8078E62u;
cyc -= 2; { u32 t = r14 + 2382; r14 = 0x8017E63u; pc = t & ~1u; goto out; }
L_8017E62: cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8017EA6u; goto out; }
    pc = 0x8017E6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_118(void)
{
    REGS();
    switch (pc) {
    case 0x8017E74u: goto L_8017E74;
    case 0x8017EA6u: goto L_8017EA6;
    default: goto bad;
    }
L_8017E74: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x42u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r7 ^= r1; NZ(r7);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x46u);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
L_8017EA6: cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r6 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8017EB4;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
L_8017EB4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017EC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_119(void)
{
    REGS();
    switch (pc) {
    case 0x8017EC0u: goto L_8017EC0;
    case 0x8017EE8u: goto L_8017EE8;
    case 0x8017EFCu: goto L_8017EFC;
    case 0x8017F02u: goto L_8017F02;
    case 0x8017F10u: goto L_8017F10;
    default: goto bad;
    }
L_8017EC0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x42u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; w8(r3 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x46u);
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8017EE2;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8017EE2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
L_8017EE8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; ADDS(r5, r7, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x44u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8017EFC;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8017F6Eu; goto out; }
L_8017EFC: cyc -= 2; r6 = 0x3001160u;
cyc -= 2; CMP(r2, r6);
cyc -= 2; if (!fz) { pc = 0x8017F34u; goto out; }
L_8017F02: cyc -= 2; r4 = rd8(r5 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x8016F10u;
cyc -= 2; { u32 t = r14 + 2460; r14 = 0x8017F11u; pc = t & ~1u; goto out; }
L_8017F10: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r5 + 0, r4);
cyc -= 2; SUBS(r1, r1, 0x3u);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x9u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x8017F5Au; goto out; }
    pc = 0x8017F2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_120(void)
{
    REGS();
    switch (pc) {
    case 0x8017F34u: goto L_8017F34;
    case 0x8017F5Au: goto L_8017F5A;
    case 0x8017F6Eu: goto L_8017F6E;
    default: goto bad;
    }
L_8017F34: cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; r0 = 0xA1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8017F5A;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0xFAu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x9u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8017F5A: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8017F6C;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8017F6C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8017F6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8017F74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_121(void)
{
    REGS();
    switch (pc) {
    case 0x8017F74u: goto L_8017F74;
    case 0x8017F78u: goto L_8017F78;
    case 0x8017F88u: goto L_8017F88;
    case 0x8017F8Eu: goto L_8017F8E;
    case 0x8017F92u: goto L_8017F92;
    case 0x8017F96u: goto L_8017F96;
    case 0x8017FA2u: goto L_8017FA2;
    case 0x8017FACu: goto L_8017FAC;
    case 0x8017FC8u: goto L_8017FC8;
    case 0x8017FD2u: goto L_8017FD2;
    case 0x8017FE2u: goto L_8017FE2;
    default: goto bad;
    }
L_8017F74: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8017F78: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8018042u; goto out; }
L_8017F88: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { pc = 0x801803Au; goto out; }
L_8017F8E: cyc -= 2; r14 = 0x8078F92u;
cyc -= 2; { u32 t = r14 + 2598; r14 = 0x8017F93u; pc = t & ~1u; goto out; }
L_8017F92: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8018056u; goto out; }
L_8017F96: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r3 = ldr32(r2 + 48);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8018056u; goto out; }
L_8017FA2: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8018056u; goto out; }
L_8017FAC: cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 26, r1);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; w32(r2 + 48, r3);
cyc -= 2; w8(r2 + 2, r6);
cyc -= 2; r0 = rd8(r5 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x8017FECu; goto out; }
L_8017FC8: cyc -= 2; r0 = rd8(r5 + 9);
cyc -= 2; CMP(r0, 0x4Eu);
cyc -= 2; if (fz) goto L_8017FD2;
cyc -= 2; CMP(r0, 0x50u);
cyc -= 2; if (!fz) { pc = 0x8017FECu; goto out; }
L_8017FD2: cyc -= 2; w16(r4 + 54, r6);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EFE2u;
cyc -= 2; { u32 t = r14 + 1190; r14 = 0x8017FE3u; pc = t & ~1u; goto out; }
L_8017FE2: cyc -= 2; { pc = 0x8017FFAu; goto out; }
    pc = 0x8017FE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_122(void)
{
    REGS();
    switch (pc) {
    case 0x8017FECu: goto L_8017FEC;
    case 0x8017FFAu: goto L_8017FFA;
    case 0x8018000u: goto L_8018000;
    case 0x8018036u: goto L_8018036;
    case 0x801803Au: goto L_801803A;
    case 0x8018040u: goto L_8018040;
    case 0x8018042u: goto L_8018042;
    case 0x8018056u: goto L_8018056;
    default: goto bad;
    }
L_8017FEC: cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v << 9; NZ(r3); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EFFAu;
cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8017FFBu; pc = t & ~1u; goto out; }
L_8017FFA: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_8018000: cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r3 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r5 + 27);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8077036u;
cyc -= 2; { u32 t = r14 + 1314; r14 = 0x8018037u; pc = t & ~1u; goto out; }
L_8018036: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8018058;
L_801803A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r6);
L_8018040: cyc -= 2; goto L_8018056;
L_8018042: cyc -= 2; r0 = rd8(r5 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8018056;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8018056;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8004056u;
cyc -= 2; { u32 t = r14 + 1222; r14 = 0x8018057u; pc = t & ~1u; goto out; }
L_8018056: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8018058: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x801805Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_123(void)
{
    REGS();
    switch (pc) {
    case 0x8018064u: goto L_8018064;
    case 0x8018076u: goto L_8018076;
    case 0x80180BAu: goto L_80180BA;
    case 0x80180E6u: goto L_80180E6;
    default: goto bad;
    }
L_8018064: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8018090;
cyc -= 2; r14 = 0x8079076u;
cyc -= 2; { u32 t = r14 + 2370; r14 = 0x8018077u; pc = t & ~1u; goto out; }
L_8018076: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80180C8;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 ^= r6; NZ(r0);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fc && !fz) goto L_80180C8;
cyc -= 2; goto L_80180B2;
L_8018090: cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_80180BE;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0xAu);
cyc -= 2; if (!fz && fn == fv) goto L_80180C8;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80180B2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80180BAu;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x80180BBu; pc = t & ~1u; goto out; }
L_80180BA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80180E6;
L_80180BE: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_80180E6;
L_80180C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x11AAu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; r0 = 0x80B729Cu;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x80180E6u;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x80180E7u; pc = t & ~1u; goto out; }
L_80180E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80180ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_124(void)
{
    REGS();
    switch (pc) {
    case 0x80180F4u: goto L_80180F4;
    case 0x8018120u: goto L_8018120;
    case 0x801813Cu: goto L_801813C;
    case 0x8018158u: goto L_8018158;
    default: goto bad;
    }
L_80180F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Du);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8018106;
cyc -= 2; r0 = 0xE2u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8018106: cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Du);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8018118;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8018118: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r0 & ~1u; goto out; }
L_8018120: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 ^= r2; NZ(r0);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; SUBS(r2, r2, 0xCu);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fc || fz) { pc = 0x8018164u; goto out; }
L_801813C: cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x352u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; r0 = 0x80B729Cu;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8018158u;
cyc -= 2; { u32 t = r14 + 484; r14 = 0x8018159u; pc = t & ~1u; goto out; }
L_8018158: cyc -= 2; { pc = 0x801819Au; goto out; }
    pc = 0x801815Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_125(void)
{
    REGS();
    switch (pc) {
    case 0x8018164u: goto L_8018164;
    case 0x8018198u: goto L_8018198;
    case 0x801819Au: goto L_801819A;
    default: goto bad;
    }
L_8018164: cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r3 = r12;
cyc -= 2; ADDS(r3, r3, 0x46u);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x46u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8017198u;
cyc -= 2; { u32 t = r14 + 2016; r14 = 0x8018199u; pc = t & ~1u; goto out; }
L_8018198: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801819A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80181A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_126(void)
{
    REGS();
    switch (pc) {
    case 0x80181A0u: goto L_80181A0;
    case 0x80181B0u: goto L_80181B0;
    case 0x80181B6u: goto L_80181B6;
    case 0x80181BAu: goto L_80181BA;
    case 0x80181BEu: goto L_80181BE;
    case 0x80181CAu: goto L_80181CA;
    case 0x80181D4u: goto L_80181D4;
    case 0x8018228u: goto L_8018228;
    default: goto bad;
    }
L_80181A0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r5 = rd8(r0 + 0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801823Cu; goto out; }
L_80181B0: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { pc = 0x8018234u; goto out; }
L_80181B6: cyc -= 2; r14 = 0x80791BAu;
cyc -= 2; { u32 t = r14 + 2046; r14 = 0x80181BBu; pc = t & ~1u; goto out; }
L_80181BA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8018250u; goto out; }
L_80181BE: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r3 = ldr32(r2 + 48);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8018250u; goto out; }
L_80181CA: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8018250u; goto out; }
L_80181D4: cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 26, r1);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; w32(r2 + 48, r3);
cyc -= 2; w8(r2 + 2, r5);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r2 = rd8(r6 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r3 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r6 + 27);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8077228u;
cyc -= 2; { u32 t = r14 + 804; r14 = 0x8018229u; pc = t & ~1u; goto out; }
L_8018228: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8018252u; goto out; }
    pc = 0x801822Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_127(void)
{
    REGS();
    switch (pc) {
    case 0x8018234u: goto L_8018234;
    case 0x801823Cu: goto L_801823C;
    case 0x8018250u: goto L_8018250;
    case 0x8018252u: goto L_8018252;
    default: goto bad;
    }
L_8018234: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; goto L_8018250;
L_801823C: cyc -= 2; r0 = rd8(r6 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8018250;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8018250;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8004250u;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x8018251u; pc = t & ~1u; goto out; }
L_8018250: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8018252: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8018258u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_128(void)
{
    REGS();
    switch (pc) {
    case 0x801825Cu: goto L_801825C;
    case 0x801826Cu: goto L_801826C;
    case 0x8018278u: goto L_8018278;
    default: goto bad;
    }
L_801825C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8018278;
cyc -= 2; r14 = 0x807926Cu;
cyc -= 2; { u32 t = r14 + 1868; r14 = 0x801826Du; pc = t & ~1u; goto out; }
L_801826C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8018278;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8004278u;
cyc -= 2; { u32 t = r14 + 676; r14 = 0x8018279u; pc = t & ~1u; goto out; }
L_8018278: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x8018280u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_129(void)
{
    REGS();
    switch (pc) {
    case 0x8018284u: goto L_8018284;
    case 0x80182AAu: goto L_80182AA;
    default: goto bad;
    }
L_8018284: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Du);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r3 + 21);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80182AC;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Du);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x80172AAu;
cyc -= 2; { u32 t = r14 + 2078; r14 = 0x80182ABu; pc = t & ~1u; goto out; }
L_80182AA: cyc -= 2; goto L_80182B4;
L_80182AC: cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80182B4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80182BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_130(void)
{
    REGS();
    switch (pc) {
    case 0x80182BCu: goto L_80182BC;
    case 0x80182C6u: goto L_80182C6;
    case 0x80182CAu: goto L_80182CA;
    default: goto bad;
    }
L_80182BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x80182D0u; goto out; }
L_80182C6: cyc -= 2; r14 = 0x807A2CAu;
cyc -= 2; { u32 t = r14 + 1866; r14 = 0x80182CBu; pc = t & ~1u; goto out; }
L_80182CA: cyc -= 2; { pc = 0x80182D6u; goto out; }
    pc = 0x80182CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_131(void)
{
    REGS();
    switch (pc) {
    case 0x80182D0u: goto L_80182D0;
    case 0x80182D6u: goto L_80182D6;
    case 0x80182DCu: goto L_80182DC;
    case 0x8018308u: goto L_8018308;
    case 0x801830Eu: goto L_801830E;
    case 0x8018328u: goto L_8018328;
    default: goto bad;
    }
L_80182D0: cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80182D6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
L_80182DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801830E;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Du);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80182FC;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_80182FC: cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8018334u; goto out; }
L_8018308: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8018334u; goto out; }
L_801830E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r3 = 0x92Au;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; r0 = 0x80B729Cu;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8018328u;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x8018329u; pc = t & ~1u; goto out; }
L_8018328: cyc -= 2; { pc = 0x8018336u; goto out; }
    pc = 0x801832Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_132(void)
{
    REGS();
    switch (pc) {
    case 0x8018334u: goto L_8018334;
    case 0x8018336u: goto L_8018336;
    case 0x801833Cu: goto L_801833C;
    case 0x801836Au: goto L_801836A;
    case 0x8018376u: goto L_8018376;
    case 0x801838Cu: goto L_801838C;
    default: goto bad;
    }
L_8018334: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8018336: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
L_801833C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r8_ = r2;
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801836C;
cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_801836C;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (!fz) goto L_801836C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x800436Au;
cyc -= 2; { u32 t = r14 + 434; r14 = 0x801836Bu; pc = t & ~1u; goto out; }
L_801836A: cyc -= 2; r3 = 0x1u; NZ(r3);
L_801836C: cyc -= 2; r1 = ldr16(r6 + 8);
cyc -= 2; r0 = 0xA1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x8018394u; goto out; }
L_8018376: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) { pc = 0x8018394u; goto out; }
L_801838C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8018524u; goto out; }
    pc = 0x8018390u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_133(void)
{
    REGS();
    switch (pc) {
    case 0x8018394u: goto L_8018394;
    case 0x80183D6u: goto L_80183D6;
    case 0x8018428u: goto L_8018428;
    case 0x801844Eu: goto L_801844E;
    case 0x80184CCu: goto L_80184CC;
    case 0x80184ECu: goto L_80184EC;
    case 0x8018500u: goto L_8018500;
    case 0x8018524u: goto L_8018524;
    default: goto bad;
    }
L_8018394: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_801843C;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x46u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Du);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80183B6;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_80183B6: cyc -= 2; r0 = rd8(r5 + 2);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r7 = 0xFFu; NZ(r7);
cyc -= 2; r0 = rd8(r5 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80183DC;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80173D6u;
cyc -= 2; { u32 t = r14 + 1238; r14 = 0x80183D7u; pc = t & ~1u; goto out; }
L_80183D6: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
L_80183DC: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x43u);
cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fc || fz) goto L_80183EA;
cyc -= 2; w8(r1 + 0, r0);
L_80183EA: cyc -= 2; r0 = rd8(r5 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x46u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 6);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Du);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801840A;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_801840A: cyc -= 2; r0 = rd8(r5 + 7);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 8);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r7 &= r1; NZ(r7);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_801842E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8017428u;
cyc -= 2; { u32 t = r14 + 1156; r14 = 0x8018429u; pc = t & ~1u; goto out; }
L_8018428: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
L_801842E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x43u);
cyc -= 2; r0 = rd8(r5 + 9);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fc || fz) goto L_801843C;
cyc -= 2; w8(r1 + 0, r0);
L_801843C: cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801844E;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801744Eu;
cyc -= 2; { u32 t = r14 + 1322; r14 = 0x801844Fu; pc = t & ~1u; goto out; }
L_801844E: cyc -= 2; r2 = rd8(r5 + 10);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8018460;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r0 = 0xCAu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8018460: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80184B2;
cyc -= 2; r2 = ldr32(r4 + 80);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80184B2;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r0 = 0xCCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80184A4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x43u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 0, r0);
L_80184A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x46u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x46u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; w32(r2 + 76, r6);
L_80184B2: cyc -= 2; r1 = rd8(r6 + 8);
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fz) goto L_801850E;
cyc -= 2; r0 = rd8(r6 + 9);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80184CE;
cyc -= 2; r0 = rd8(r5 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801850E;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80174CCu;
cyc -= 2; { u32 t = r14 + 1368; r14 = 0x80184CDu; pc = t & ~1u; goto out; }
L_80184CC: cyc -= 2; goto L_801850E;
L_80184CE: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_80184EE;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80184E4;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_801850E;
L_80184E4: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80174ECu;
cyc -= 2; { u32 t = r14 + 1500; r14 = 0x80184EDu; pc = t & ~1u; goto out; }
L_80184EC: cyc -= 2; goto L_801850E;
L_80184EE: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8018502;
cyc -= 2; r0 = rd8(r5 + 9);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801850E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFEu; NZ(r1);
cyc -= 2; r14 = 0x8004500u;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x8018501u; pc = t & ~1u; goto out; }
L_8018500: cyc -= 2; goto L_801850E;
L_8018502: cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) goto L_801850E;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_801850E: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_8018522;
cyc -= 2; r0 = rd8(r6 + 9);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) goto L_8018522;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_8018522: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8018524: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x801852Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_134(void)
{
    REGS();
    switch (pc) {
    case 0x8018534u: goto L_8018534;
    case 0x8018540u: goto L_8018540;
    case 0x801854Eu: goto L_801854E;
    case 0x801855Au: goto L_801855A;
    case 0x801856Au: goto L_801856A;
    case 0x8018576u: goto L_8018576;
    case 0x801857Cu: goto L_801857C;
    default: goto bad;
    }
L_8018534: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2033AB8u;
cyc -= 2; ADDS(r3, r4, 0x4u);
cyc -= 2; r0 = 0x80B343Cu;
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8018540: cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = rd8(r4 + 1);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
L_801854E: cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r3, r3, 0x2u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801854Eu; goto out; } goto L_801854E; }
L_801855A: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0xC81u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xAu);
L_801856A: cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r3, r3, 0x2u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801856Au; goto out; } goto L_801856A; }
L_8018576: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x801857Cu;
cyc -= 2; { u32 t = r14 + 328; r14 = 0x801857Du; pc = t & ~1u; goto out; }
L_801857C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 2, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_135(void)
{
    REGS();
    switch (pc) {
    case 0x8018590u: goto L_8018590;
    case 0x801859Cu: goto L_801859C;
    default: goto bad;
    }
L_8018590: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2033AB8u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x801D59Cu;
cyc -= 2; { u32 t = r14 + 204; r14 = 0x801859Du; pc = t & ~1u; goto out; }
L_801859C: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; r4 = 0x80B3448u;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; { pc = 0x80185C0u; goto out; }
    pc = 0x80185A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_136(void)
{
    REGS();
    switch (pc) {
    case 0x80185ACu: goto L_80185AC;
    case 0x80185B2u: goto L_80185B2;
    case 0x80185C0u: goto L_80185C0;
    case 0x80185C6u: goto L_80185C6;
    case 0x80185E0u: goto L_80185E0;
    default: goto bad;
    }
L_80185AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80185B2u;
cyc -= 2; { u32 t = r14 + 54; r14 = 0x80185B3u; pc = t & ~1u; goto out; }
L_80185B2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80185B8;
cyc -= 2; r6 = rd8(r5 + 3);
L_80185B8: cyc -= 2; r0 = rd8(r5 + 3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 3, r0);
cyc -= 2; ADDS(r4, r4, 0x4u);
L_80185C0: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80185ACu; goto out; } goto L_80185AC; }
L_80185C6: cyc -= 2; w8(r5 + 3, r6);
cyc -= 2; r0 = rd8(r5 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80B3448u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; w8(r5 + 1, r0);
cyc -= 2; ADDS(r0, r6, 0x1u);
cyc -= 2; w8(r5 + 3, r0);
cyc -= 2; r14 = 0x80175E0u;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x80185E1u; pc = t & ~1u; goto out; }
L_80185E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80185E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_137(void)
{
    REGS();
    switch (pc) {
    case 0x80185E8u: goto L_80185E8;
    case 0x80185F6u: goto L_80185F6;
    case 0x8018600u: goto L_8018600;
    case 0x8018604u: goto L_8018604;
    case 0x8018608u: goto L_8018608;
    case 0x801860Cu: goto L_801860C;
    case 0x801861Cu: goto L_801861C;
    default: goto bad;
    }
L_80185E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_80185F6;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x801862Au; goto out; }
L_80185F6: cyc -= 2; CMP(r0, 0xFEu);
cyc -= 2; if (!fz) goto L_8018608;
cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; r14 = 0x807B600u;
cyc -= 2; { u32 t = r14 + 3752; r14 = 0x8018601u; pc = t & ~1u; goto out; }
L_8018600: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801862Au; goto out; }
L_8018604: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x801862Au; goto out; }
L_8018608: cyc -= 2; CMP(r0, 0xFDu);
cyc -= 2; if (fz) { pc = 0x8018624u; goto out; }
L_801860C: cyc -= 2; r1 = 0x811DB9Cu;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = rd8(r2 + 1);
cyc -= 2; r14 = 0x807B61Cu;
cyc -= 2; { u32 t = r14 + 3864; r14 = 0x801861Du; pc = t & ~1u; goto out; }
L_801861C: cyc -= 2; { pc = 0x801862Au; goto out; }
    pc = 0x801861Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_138(void)
{
    REGS();
    switch (pc) {
    case 0x8018624u: goto L_8018624;
    case 0x801862Au: goto L_801862A;
    case 0x801862Cu: goto L_801862C;
    case 0x801863Eu: goto L_801863E;
    case 0x8018654u: goto L_8018654;
    default: goto bad;
    }
L_8018624: cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; r14 = 0x801E62Au;
cyc -= 2; { u32 t = r14 + 514; r14 = 0x801862Bu; pc = t & ~1u; goto out; }
L_801862A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801862C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x2033AB8u;
cyc -= 2; r0 = rd8(r5 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80B3448u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801763Eu;
cyc -= 2; { u32 t = r14 + 4010; r14 = 0x801863Fu; pc = t & ~1u; goto out; }
L_801863E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8018654;
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; w8(r5 + 1, r0);
cyc -= 2; r0 = rd8(r5 + 3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 3, r0);
cyc -= 2; r14 = 0x8017654u;
cyc -= 2; { u32 t = r14 + 3808; r14 = 0x8018655u; pc = t & ~1u; goto out; }
L_8018654: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018656u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_139(void)
{
    REGS();
    switch (pc) {
    case 0x8018660u: goto L_8018660;
    case 0x801867Au: goto L_801867A;
    default: goto bad;
    }
L_8018660: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r5 = 0x30010A0u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x34u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r4 = 0x2033AB8u;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x801868Cu; goto out; }
L_801867A: cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; { pc = 0x80186C0u; goto out; }
    pc = 0x8018680u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_140(void)
{
    REGS();
    switch (pc) {
    case 0x801868Cu: goto L_801868C;
    case 0x80186B0u: goto L_80186B0;
    case 0x80186C0u: goto L_80186C0;
    default: goto bad;
    }
L_801868C: cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x4u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 2, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fc || fz) goto L_80186C0;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 2, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r14 = 0x80186B0u;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x80186B1u; pc = t & ~1u; goto out; }
L_80186B0: cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; r5 = ldr16(r5 + 54);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (!fz) goto L_80186C0;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 18);
cyc -= 2; w16(r4 + 4, r0);
cyc -= 2; w16(r4 + 18, r1);
L_80186C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80186C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_141(void)
{
    REGS();
    switch (pc) {
    case 0x80186C4u: goto L_80186C4;
    case 0x80186D2u: goto L_80186D2;
    case 0x80186D6u: goto L_80186D6;
    case 0x80186DCu: goto L_80186DC;
    case 0x80186F0u: goto L_80186F0;
    default: goto bad;
    }
L_80186C4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; SUBS(r4, r0, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80186F0;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r5, r0, r6);
L_80186D2: cyc -= 2; r14 = 0x80006D6u;
cyc -= 2; { u32 t = r14 + 1986; r14 = 0x80186D7u; pc = t & ~1u; goto out; }
L_80186D6: cyc -= 2; ADDS(r1, r4, 0x1u);
cyc -= 2; r14 = 0x80006DCu;
cyc -= 2; { u32 t = r14 + 2132; r14 = 0x80186DDu; pc = t & ~1u; goto out; }
L_80186DC: cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; SUBS(r5, r5, 0x2u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80186D2u; goto out; } goto L_80186D2; }
L_80186F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80186F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_142(void)
{
    REGS();
    switch (pc) {
    case 0x80186F4u: goto L_80186F4;
    default: goto bad;
    }
L_80186F4: cyc -= 2; r3 = 0x2033A90u;
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x28u);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; w16(r3 + 44, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8018702u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_143(void)
{
    REGS();
    switch (pc) {
    case 0x8018708u: goto L_8018708;
    case 0x8018718u: goto L_8018718;
    default: goto bad;
    }
L_8018708: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8018718;
cyc -= 2; r14 = 0x8017718u;
cyc -= 2; { u32 t = r14 + 3704; r14 = 0x8018719u; pc = t & ~1u; goto out; }
L_8018718: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801871Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_144(void)
{
    REGS();
    switch (pc) {
    case 0x8018720u: goto L_8018720;
    case 0x8018726u: goto L_8018726;
    case 0x8018734u: goto L_8018734;
    case 0x801873Cu: goto L_801873C;
    default: goto bad;
    }
L_8018720: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r4 = 0x80C93E4u;
L_8018726: cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_8018734;
cyc -= 2; r1 = rd8(r4 + 4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8018734u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x8018735u; pc = t & ~1u; goto out; }
L_8018734: cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x64u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018726u; goto out; } goto L_8018726; }
L_801873C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801873Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_145(void)
{
    REGS();
    switch (pc) {
    case 0x8018744u: goto L_8018744;
    case 0x801874Cu: goto L_801874C;
    case 0x801875Eu: goto L_801875E;
    case 0x8018766u: goto L_8018766;
    default: goto bad;
    }
L_8018744: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r4 = 0x80C93E4u;
L_801874C: cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_801875E;
cyc -= 2; r1 = rd8(r4 + 4);
cyc -= 2; CMP(r6, r1);
cyc -= 2; if (fz) goto L_801875E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801875Eu;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x801875Fu; pc = t & ~1u; goto out; }
L_801875E: cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x64u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801874Cu; goto out; } goto L_801874C; }
L_8018766: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018768u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_146(void)
{
    REGS();
    switch (pc) {
    case 0x801876Cu: goto L_801876C;
    case 0x801878Cu: goto L_801878C;
    case 0x8018794u: goto L_8018794;
    default: goto bad;
    }
L_801876C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80FD864u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r1 = ldr16(r1 + 4);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8018794;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x801E78Cu;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x801878Du; pc = t & ~1u; goto out; }
L_801878C: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8018794u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x8018795u; pc = t & ~1u; goto out; }
L_8018794: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018796u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_147(void)
{
    REGS();
    switch (pc) {
    case 0x80187A0u: goto L_80187A0;
    case 0x80187B8u: goto L_80187B8;
    default: goto bad;
    }
L_80187A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80FD864u;
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x1Cu);
cyc -= 2; if (!fc || fz) goto L_80187B8;
cyc -= 2; { pc = 0x8018A18u; goto out; }
L_80187B8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80187CCu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80187C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_148(void)
{
    REGS();
    switch (pc) {
    case 0x8018840u: goto L_8018840;
    case 0x8018846u: goto L_8018846;
    case 0x801885Cu: goto L_801885C;
    case 0x801885Eu: goto L_801885E;
    case 0x8018864u: goto L_8018864;
    case 0x801886Au: goto L_801886A;
    case 0x801886Cu: goto L_801886C;
    case 0x8018872u: goto L_8018872;
    case 0x8018878u: goto L_8018878;
    case 0x801887Eu: goto L_801887E;
    default: goto bad;
    }
L_8018840: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8018846;
cyc -= 2; { pc = 0x8018A18u; goto out; }
L_8018846: cyc -= 2; r0 = ldr16(r5 + 8);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = ldr16(r5 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r14 = 0x801885Cu;
cyc -= 2; { u32 t = r14 + 652; r14 = 0x801885Du; pc = t & ~1u; goto out; }
L_801885C: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_801885E: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_8018864;
cyc -= 2; { pc = 0x8018A18u; goto out; }
L_8018864: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x801886Au;
cyc -= 2; { u32 t = r14 + 894; r14 = 0x801886Bu; pc = t & ~1u; goto out; }
L_801886A: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_801886C: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_8018872;
cyc -= 2; { pc = 0x8018A18u; goto out; }
L_8018872: cyc -= 2; r0 = ldr16(r5 + 18);
cyc -= 2; r14 = 0x807B878u;
cyc -= 2; { u32 t = r14 + 3548; r14 = 0x8018879u; pc = t & ~1u; goto out; }
L_8018878: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801887E;
cyc -= 2; { pc = 0x8018A18u; goto out; }
L_801887E: cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x80FE16Cu;
cyc -= 2; { pc = 0x80188D8u; goto out; }
    pc = 0x8018886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_149(void)
{
    REGS();
    switch (pc) {
    case 0x801888Cu: goto L_801888C;
    case 0x8018892u: goto L_8018892;
    case 0x8018898u: goto L_8018898;
    case 0x801889Eu: goto L_801889E;
    default: goto bad;
    }
L_801888C: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_8018892;
cyc -= 2; { pc = 0x8018A18u; goto out; }
L_8018892: cyc -= 2; r0 = ldr16(r5 + 18);
cyc -= 2; r14 = 0x807B898u;
cyc -= 2; { u32 t = r14 + 3088; r14 = 0x8018899u; pc = t & ~1u; goto out; }
L_8018898: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801889E;
cyc -= 2; { pc = 0x8018A18u; goto out; }
L_801889E: cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x80FE12Cu;
cyc -= 2; { pc = 0x80188D8u; goto out; }
    pc = 0x80188A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_150(void)
{
    REGS();
    switch (pc) {
    case 0x80188ACu: goto L_80188AC;
    case 0x80188B2u: goto L_80188B2;
    case 0x80188B8u: goto L_80188B8;
    case 0x80188BAu: goto L_80188BA;
    case 0x80188C0u: goto L_80188C0;
    case 0x80188C6u: goto L_80188C6;
    case 0x80188C8u: goto L_80188C8;
    case 0x80188CEu: goto L_80188CE;
    case 0x80188D4u: goto L_80188D4;
    case 0x80188D8u: goto L_80188D8;
    case 0x80188DEu: goto L_80188DE;
    default: goto bad;
    }
L_80188AC: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80188B2;
cyc -= 2; { pc = 0x8018A18u; goto out; }
L_80188B2: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80188B8u;
cyc -= 2; { u32 t = r14 + 468; r14 = 0x80188B9u; pc = t & ~1u; goto out; }
L_80188B8: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_80188BA: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_80188C0;
cyc -= 2; { pc = 0x8018A18u; goto out; }
L_80188C0: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80188C6u;
cyc -= 2; { u32 t = r14 + 702; r14 = 0x80188C7u; pc = t & ~1u; goto out; }
L_80188C6: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_80188C8: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80188CE;
cyc -= 2; { pc = 0x8018A18u; goto out; }
L_80188CE: cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) { pc = 0x80188E4u; goto out; }
L_80188D4: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x80FE20Cu;
L_80188D8: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x804A8DEu;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x80188DFu; pc = t & ~1u; goto out; }
L_80188DE: cyc -= 2; { pc = 0x8018A18u; goto out; }
    pc = 0x80188E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_151(void)
{
    REGS();
    switch (pc) {
    case 0x80188E4u: goto L_80188E4;
    case 0x80188EAu: goto L_80188EA;
    case 0x80188ECu: goto L_80188EC;
    case 0x80188F8u: goto L_80188F8;
    case 0x8018900u: goto L_8018900;
    default: goto bad;
    }
L_80188E4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80188EAu;
cyc -= 2; { u32 t = r14 + 310; r14 = 0x80188EBu; pc = t & ~1u; goto out; }
L_80188EA: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_80188EC: cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x80FE25Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x804A8F8u;
cyc -= 2; { u32 t = r14 + 540; r14 = 0x80188F9u; pc = t & ~1u; goto out; }
L_80188F8: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8018900;
cyc -= 2; { pc = 0x8018A18u; goto out; }
L_8018900: cyc -= 2; SUBS(r0, 0u, r4);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = (u32)((s32)v >> 31); NZ(r0); }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; { pc = 0x8018A18u; goto out; }
    pc = 0x801890Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_152(void)
{
    REGS();
    switch (pc) {
    case 0x8018914u: goto L_8018914;
    case 0x801891Au: goto L_801891A;
    case 0x8018932u: goto L_8018932;
    case 0x8018936u: goto L_8018936;
    case 0x8018942u: goto L_8018942;
    default: goto bad;
    }
L_8018914: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_801891A;
cyc -= 2; { pc = 0x8018A18u; goto out; }
L_801891A: cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = ldr16(r5 + 8);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r2 = ldr16(r5 + 10);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; { pc = 0x80189D0u; goto out; }
L_8018932: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x8018A18u; goto out; }
L_8018936: cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x80FE29Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x804A942u;
cyc -= 2; { u32 t = r14 + 466; r14 = 0x8018943u; pc = t & ~1u; goto out; }
L_8018942: cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r2, r2, 0x8Cu);
cyc -= 2; ADDS(r2, r0, r2);
cyc -= 2; r1 = 0x80FE2DCu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; { pc = 0x8018A18u; goto out; }
    pc = 0x8018956u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_153(void)
{
    REGS();
    switch (pc) {
    case 0x8018964u: goto L_8018964;
    case 0x8018968u: goto L_8018968;
    case 0x8018974u: goto L_8018974;
    case 0x8018992u: goto L_8018992;
    default: goto bad;
    }
L_8018964: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x8018A18u; goto out; }
L_8018968: cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x80FE3BCu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x804A974u;
cyc -= 2; { u32 t = r14 + 416; r14 = 0x8018975u; pc = t & ~1u; goto out; }
L_8018974: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_801898C;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; r3 = ldr16(r5 + 8);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; w16(r2 + 56, r1);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; r1 = ldr16(r5 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 58, r0);
L_801898C: cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80189B0u; goto out; }
L_8018992: cyc -= 2; r1 = ldr16(r5 + 8);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r0 = ldr16(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0x8Du; NZ(r0);
cyc -= 2; { pc = 0x80189D0u; goto out; }
    pc = 0x80189A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_154(void)
{
    REGS();
    switch (pc) {
    case 0x80189B0u: goto L_80189B0;
    case 0x80189CCu: goto L_80189CC;
    case 0x80189D0u: goto L_80189D0;
    case 0x80189D6u: goto L_80189D6;
    case 0x80189D8u: goto L_80189D8;
    case 0x80189DCu: goto L_80189DC;
    case 0x80189E2u: goto L_80189E2;
    default: goto bad;
    }
L_80189B0: cyc -= 2; r4 = ldr16(r5 + 8);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r4 &= r1; NZ(r4);
cyc -= 2; r0 = ldr16(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; SUBS(r1, r4, 0x1u);
cyc -= 2; r0 = 0x8Cu; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A9CCu;
cyc -= 2; { u32 t = r14 + 876; r14 = 0x80189CDu; pc = t & ~1u; goto out; }
L_80189CC: cyc -= 2; r0 = 0x8Eu; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
L_80189D0: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A9D6u;
cyc -= 2; { u32 t = r14 + 866; r14 = 0x80189D7u; pc = t & ~1u; goto out; }
L_80189D6: cyc -= 2; { pc = 0x8018A18u; goto out; }
L_80189D8: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x8018A18u; goto out; }
L_80189DC: cyc -= 2; r0 = 0x80FE35Cu;
cyc -= 2; r14 = 0x804A9E2u;
cyc -= 2; { u32 t = r14 + 278; r14 = 0x80189E3u; pc = t & ~1u; goto out; }
L_80189E2: cyc -= 2; { pc = 0x8018A18u; goto out; }
    pc = 0x80189E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_155(void)
{
    REGS();
    switch (pc) {
    case 0x80189E8u: goto L_80189E8;
    case 0x80189ECu: goto L_80189EC;
    case 0x80189F2u: goto L_80189F2;
    default: goto bad;
    }
L_80189E8: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x80189F8u; goto out; }
L_80189EC: cyc -= 2; r0 = 0x80FE39Cu;
cyc -= 2; r14 = 0x804A9F2u;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x80189F3u; pc = t & ~1u; goto out; }
L_80189F2: cyc -= 2; { pc = 0x8018A18u; goto out; }
    pc = 0x80189F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_156(void)
{
    REGS();
    switch (pc) {
    case 0x80189F8u: goto L_80189F8;
    case 0x80189FEu: goto L_80189FE;
    default: goto bad;
    }
L_80189F8: cyc -= 2; r0 = 0x80FE38Cu;
cyc -= 2; r14 = 0x804A9FEu;
cyc -= 2; { u32 t = r14 + 278; r14 = 0x80189FFu; pc = t & ~1u; goto out; }
L_80189FE: cyc -= 2; { pc = 0x8018A18u; goto out; }
    pc = 0x8018A00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_157(void)
{
    REGS();
    switch (pc) {
    case 0x8018A04u: goto L_8018A04;
    case 0x8018A12u: goto L_8018A12;
    case 0x8018A18u: goto L_8018A18;
    default: goto bad;
    }
L_8018A04: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8018A18;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x77u; NZ(r1);
cyc -= 2; r14 = 0x807BA12u;
cyc -= 2; { u32 t = r14 + 3246; r14 = 0x8018A13u; pc = t & ~1u; goto out; }
L_8018A12: cyc -= 2; r0 = 0x80FE37Cu;
cyc -= 2; r14 = 0x804AA18u;
cyc -= 2; { u32 t = r14 + 224; r14 = 0x8018A19u; pc = t & ~1u; goto out; }
L_8018A18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018A1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_158(void)
{
    REGS();
    switch (pc) {
    case 0x8018A20u: goto L_8018A20;
    case 0x8018A42u: goto L_8018A42;
    case 0x8018A4Eu: goto L_8018A4E;
    case 0x8018A54u: goto L_8018A54;
    case 0x8018A58u: goto L_8018A58;
    case 0x8018A66u: goto L_8018A66;
    case 0x8018A72u: goto L_8018A72;
    case 0x8018A78u: goto L_8018A78;
    default: goto bad;
    }
L_8018A20: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x80FD864u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r6 = v >> 4; NZ(r6); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r6 &= r2; NZ(r6);
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; SUBS(r6, r6, 0x42u);
cyc -= 2; r5 = 0x0u; NZ(r5);
L_8018A42: cyc -= 2; r1 = 0x1DFu;
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; ADDS(r1, r6, r5);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807AA4Eu;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x8018A4Fu; pc = t & ~1u; goto out; }
L_8018A4E: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018A42u; goto out; } goto L_8018A42; }
L_8018A54: cyc -= 2; ADDS(r6, r6, 0x40u);
cyc -= 2; r5 = 0x0u; NZ(r5);
L_8018A58: cyc -= 2; r1 = 0x1E3u;
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; ADDS(r4, r6, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807AA66u;
cyc -= 2; { u32 t = r14 + 722; r14 = 0x8018A67u; pc = t & ~1u; goto out; }
L_8018A66: cyc -= 2; r1 = 0x1DBu;
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AA72u;
cyc -= 2; { u32 t = r14 + 710; r14 = 0x8018A73u; pc = t & ~1u; goto out; }
L_8018A72: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018A58u; goto out; } goto L_8018A58; }
L_8018A78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018A7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_159(void)
{
    REGS();
    switch (pc) {
    case 0x8018A8Cu: goto L_8018A8C;
    case 0x8018AB4u: goto L_8018AB4;
    case 0x8018ABEu: goto L_8018ABE;
    case 0x8018ACAu: goto L_8018ACA;
    case 0x8018AD0u: goto L_8018AD0;
    case 0x8018AD8u: goto L_8018AD8;
    default: goto bad;
    }
L_8018A8C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x80FD864u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r5 &= r2; NZ(r5);
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; SUBS(r5, r5, 0x43u);
cyc -= 2; r6 = 0x232u;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_8018AB4: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; r8_ = r1;
cyc -= 2; ADDS(r7, r0, 0x1u);
L_8018ABE: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; ADDS(r1, r5, r4);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AACAu;
cyc -= 2; { u32 t = r14 + 622; r14 = 0x8018ACBu; pc = t & ~1u; goto out; }
L_8018ACA: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x6u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018ABEu; goto out; } goto L_8018ABE; }
L_8018AD0: cyc -= 2; r5 = r8_;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018AB4u; goto out; } goto L_8018AB4; }
L_8018AD8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018ADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_160(void)
{
    REGS();
    switch (pc) {
    case 0x8018AE8u: goto L_8018AE8;
    case 0x8018AFEu: goto L_8018AFE;
    case 0x8018B02u: goto L_8018B02;
    case 0x8018B0Eu: goto L_8018B0E;
    case 0x8018B1Cu: goto L_8018B1C;
    case 0x8018B28u: goto L_8018B28;
    case 0x8018B32u: goto L_8018B32;
    case 0x8018B3Au: goto L_8018B3A;
    default: goto bad;
    }
L_8018AE8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r3 = 0xF4u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; r7 = 0xFAu; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; r0 = 0x0u; NZ(r0);
L_8018AFE: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r1 = 0x40u; NZ(r1);
L_8018B02: cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; r8_ = r1;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r9 = r0;
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x40u);
L_8018B0E: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; ADDS(r1, r5, r6);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x807AB1Cu;
cyc -= 2; { u32 t = r14 + 540; r14 = 0x8018B1Du; pc = t & ~1u; goto out; }
L_8018B1C: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807AB28u;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x8018B29u; pc = t & ~1u; goto out; }
L_8018B28: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; CMP(r6, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018B0Eu; goto out; } goto L_8018B0E; }
L_8018B32: cyc -= 2; r5 = r8_;
cyc -= 2; r0 = r9;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018AFEu; goto out; } goto L_8018AFE; }
L_8018B3A: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018B44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_161(void)
{
    REGS();
    switch (pc) {
    case 0x8018B44u: goto L_8018B44;
    case 0x8018B5Cu: goto L_8018B5C;
    case 0x8018B6Au: goto L_8018B6A;
    case 0x8018B76u: goto L_8018B76;
    case 0x8018B7Eu: goto L_8018B7E;
    default: goto bad;
    }
L_8018B44: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; r7 = 0xFEu; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x40u);
L_8018B5C: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r8_ = r8_ + r1;
cyc -= 2; ADDS(r1, r6, r5);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AB6Au;
cyc -= 2; { u32 t = r14 + 462; r14 = 0x8018B6Bu; pc = t & ~1u; goto out; }
L_8018B6A: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807AB76u;
cyc -= 2; { u32 t = r14 + 450; r14 = 0x8018B77u; pc = t & ~1u; goto out; }
L_8018B76: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018B5Cu; goto out; } goto L_8018B5C; }
L_8018B7E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018B84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_162(void)
{
    REGS();
    switch (pc) {
    case 0x8018B84u: goto L_8018B84;
    case 0x8018BB6u: goto L_8018BB6;
    case 0x8018BBEu: goto L_8018BBE;
    case 0x8018BCCu: goto L_8018BCC;
    case 0x8018BD4u: goto L_8018BD4;
    case 0x8018BDCu: goto L_8018BDC;
    default: goto bad;
    }
L_8018B84: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x80FD864u;
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r1 = rd8(r2 + 1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0x219u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8018BA0;
cyc -= 2; SUBS(r3, r3, 0x19u);
L_8018BA0: cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r5 &= r1; NZ(r5);
cyc -= 2; r0 = ldr16(r2 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; SUBS(r5, r5, 0x82u);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_8018BB6: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x40u);
cyc -= 2; ADDS(r7, r0, 0x1u);
L_8018BBE: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; ADDS(r1, r5, r4);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x807ABCCu;
cyc -= 2; { u32 t = r14 + 364; r14 = 0x8018BCDu; pc = t & ~1u; goto out; }
L_8018BCC: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; CMP(r4, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018BBEu; goto out; } goto L_8018BBE; }
L_8018BD4: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018BB6u; goto out; } goto L_8018BB6; }
L_8018BDC: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018BE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_163(void)
{
    REGS();
    switch (pc) {
    case 0x8018BE8u: goto L_8018BE8;
    case 0x8018BFEu: goto L_8018BFE;
    case 0x8018C22u: goto L_8018C22;
    case 0x8018C28u: goto L_8018C28;
    case 0x8018C44u: goto L_8018C44;
    default: goto bad;
    }
L_8018BE8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x80FE00Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r5 = r13;
cyc -= 2; r1 = r13;
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x801CBFEu;
cyc -= 2; { u32 t = r14 + 2726; r14 = 0x8018BFFu; pc = t & ~1u; goto out; }
L_8018BFE: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80FD864u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 8);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r0 = ldr16(r0 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r5 + 4, r1);
cyc -= 2; r0 = r13;
cyc -= 2; r14 = 0x804AC22u;
cyc -= 2; { u32 t = r14 + 1214; r14 = 0x8018C23u; pc = t & ~1u; goto out; }
L_8018C22: cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; r14 = 0x807BC28u;
cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8018C29u; pc = t & ~1u; goto out; }
L_8018C28: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8018C44;
cyc -= 2; r3 = ldr16(r5 + 4);
cyc -= 2; r1 = rd8(r5 + 6);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8018C3C;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_8018C3C: cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x807AC44u;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x8018C45u; pc = t & ~1u; goto out; }
L_8018C44: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018C48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_164(void)
{
    REGS();
    switch (pc) {
    case 0x8018C50u: goto L_8018C50;
    case 0x8018C5Cu: goto L_8018C5C;
    case 0x8018C66u: goto L_8018C66;
    case 0x8018C72u: goto L_8018C72;
    case 0x8018C78u: goto L_8018C78;
    case 0x8018C80u: goto L_8018C80;
    default: goto bad;
    }
L_8018C50: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x185u;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_8018C5C: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; r8_ = r1;
cyc -= 2; ADDS(r7, r0, 0x1u);
L_8018C66: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; ADDS(r1, r5, r4);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AC72u;
cyc -= 2; { u32 t = r14 + 198; r14 = 0x8018C73u; pc = t & ~1u; goto out; }
L_8018C72: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018C66u; goto out; } goto L_8018C66; }
L_8018C78: cyc -= 2; r5 = r8_;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018C5Cu; goto out; } goto L_8018C5C; }
L_8018C80: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018C86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_165(void)
{
    REGS();
    switch (pc) {
    case 0x8018C8Cu: goto L_8018C8C;
    case 0x8018C92u: goto L_8018C92;
    case 0x8018CA0u: goto L_8018CA0;
    case 0x8018CACu: goto L_8018CAC;
    case 0x8018CB4u: goto L_8018CB4;
    default: goto bad;
    }
L_8018C8C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
L_8018C92: cyc -= 2; r1 = 0x98u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807ACA0u;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x8018CA1u; pc = t & ~1u; goto out; }
L_8018CA0: cyc -= 2; r1 = 0x261u;
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; ADDS(r1, r4, 0x1u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807ACACu;
cyc -= 2; { u32 t = r14 + 140; r14 = 0x8018CADu; pc = t & ~1u; goto out; }
L_8018CAC: cyc -= 2; ADDS(r5, r5, 0x2u);
cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; CMP(r5, 0x5u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8018C92u; goto out; } goto L_8018C92; }
L_8018CB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018CB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_166(void)
{
    REGS();
    switch (pc) {
    case 0x8018CBCu: goto L_8018CBC;
    case 0x8018CC8u: goto L_8018CC8;
    case 0x8018CE0u: goto L_8018CE0;
    default: goto bad;
    }
L_8018CBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8018CE8u; goto out; }
L_8018CC8: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x80B34F8u;
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000CE0u;
cyc -= 2; { u32 t = r14 + 604; r14 = 0x8018CE1u; pc = t & ~1u; goto out; }
L_8018CE0: cyc -= 2; { pc = 0x8018CECu; goto out; }
    pc = 0x8018CE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_167(void)
{
    REGS();
    switch (pc) {
    case 0x8018CE8u: goto L_8018CE8;
    case 0x8018CECu: goto L_8018CEC;
    default: goto bad;
    }
L_8018CE8: cyc -= 2; r14 = 0x805DCECu;
cyc -= 2; { u32 t = r14 + 1308; r14 = 0x8018CEDu; pc = t & ~1u; goto out; }
L_8018CEC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018CEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_168(void)
{
    REGS();
    switch (pc) {
    case 0x8018CF0u: goto L_8018CF0;
    case 0x8018D4Au: goto L_8018D4A;
    default: goto bad;
    }
L_8018CF0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r0 = ldr32(r5 + 44);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r6 = ldr32(r4 + 84);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) { pc = 0x8018D8Cu; goto out; }
L_8018D4A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x56u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80B3540u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; { pc = 0x8018E06u; goto out; }
    pc = 0x8018D82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_169(void)
{
    REGS();
    switch (pc) {
    case 0x8018D8Cu: goto L_8018D8C;
    case 0x8018D98u: goto L_8018D98;
    case 0x8018DF4u: goto L_8018DF4;
    case 0x8018E00u: goto L_8018E00;
    case 0x8018E06u: goto L_8018E06;
    case 0x8018E0Cu: goto L_8018E0C;
    default: goto bad;
    }
L_8018D8C: cyc -= 2; r7 = 0x3003F80u;
cyc -= 2; r0 = rd8(r7 + 28);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8018D98;
cyc -= 2; r14 = 0x805DD98u;
cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8018D99u; pc = t & ~1u; goto out; }
L_8018D98: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0xA6u; NZ(r0);
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; r0 = 0x33u; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r0 + 0, r6);
cyc -= 2; r0 = rd8(r7 + 29);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; r1 = 0x80B3508u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x80B3510u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; w32(r5 + 112, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8077DF4u;
cyc -= 2; { u32 t = r14 + 2312; r14 = 0x8018DF5u; pc = t & ~1u; goto out; }
L_8018DF4: cyc -= 2; w32(r5 + 112, r6);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, 0xAu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E00u;
cyc -= 2; { u32 t = r14 + 1272; r14 = 0x8018E01u; pc = t & ~1u; goto out; }
L_8018E00: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8018E06u;
cyc -= 2; { u32 t = r14 + 462; r14 = 0x8018E07u; pc = t & ~1u; goto out; }
L_8018E06: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016E0Cu;
cyc -= 2; { u32 t = r14 + 2200; r14 = 0x8018E0Du; pc = t & ~1u; goto out; }
L_8018E0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018E0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_170(void)
{
    REGS();
    switch (pc) {
    case 0x8018E1Cu: goto L_8018E1C;
    case 0x8018E3Cu: goto L_8018E3C;
    case 0x8018E44u: goto L_8018E44;
    case 0x8018E48u: goto L_8018E48;
    default: goto bad;
    }
L_8018E1C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8018E3C;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w8(r0 + 28, r1);
cyc -= 2; r14 = 0x805DE3Cu;
cyc -= 2; { u32 t = r14 + 972; r14 = 0x8018E3Du; pc = t & ~1u; goto out; }
L_8018E3C: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 28);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8018E50u; goto out; }
L_8018E44: cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) { pc = 0x8018E58u; goto out; }
L_8018E48: cyc -= 2; { pc = 0x8018E8Eu; goto out; }
    pc = 0x8018E4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_171(void)
{
    REGS();
    switch (pc) {
    case 0x8018E50u: goto L_8018E50;
    case 0x8018E56u: goto L_8018E56;
    case 0x8018E58u: goto L_8018E58;
    case 0x8018E8Eu: goto L_8018E8E;
    case 0x8018E94u: goto L_8018E94;
    default: goto bad;
    }
L_8018E50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8018E56u;
cyc -= 2; { u32 t = r14 + 330; r14 = 0x8018E57u; pc = t & ~1u; goto out; }
L_8018E56: cyc -= 2; goto L_8018E8E;
L_8018E58: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w8(r0 + 13, r5);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8018E8Eu;
cyc -= 2; { u32 t = r14 + 326; r14 = 0x8018E8Fu; pc = t & ~1u; goto out; }
L_8018E8E: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x8077E94u;
cyc -= 2; { u32 t = r14 + 2152; r14 = 0x8018E95u; pc = t & ~1u; goto out; }
L_8018E94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018E96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_172(void)
{
    REGS();
    switch (pc) {
    case 0x8018E9Cu: goto L_8018E9C;
    case 0x8018EACu: goto L_8018EAC;
    case 0x8018EB4u: goto L_8018EB4;
    case 0x8018EC6u: goto L_8018EC6;
    case 0x8018EDAu: goto L_8018EDA;
    case 0x8018EF0u: goto L_8018EF0;
    case 0x8018F00u: goto L_8018F00;
    case 0x8018F06u: goto L_8018F06;
    case 0x8018F34u: goto L_8018F34;
    case 0x8018F40u: goto L_8018F40;
    case 0x8018F4Au: goto L_8018F4A;
    case 0x8018F50u: goto L_8018F50;
    case 0x8018F5Eu: goto L_8018F5E;
    case 0x8018F76u: goto L_8018F76;
    case 0x8018F8Au: goto L_8018F8A;
    case 0x8018F96u: goto L_8018F96;
    default: goto bad;
    }
L_8018E9C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8018EB6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EACu;
cyc -= 2; { u32 t = r14 + 1120; r14 = 0x8018EADu; pc = t & ~1u; goto out; }
L_8018EAC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8007EB4u;
cyc -= 2; { u32 t = r14 + 2420; r14 = 0x8018EB5u; pc = t & ~1u; goto out; }
L_8018EB4: cyc -= 2; goto L_8018EDC;
L_8018EB6: cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8018EC6;
cyc -= 2; r14 = 0x805DEC6u;
cyc -= 2; { u32 t = r14 + 834; r14 = 0x8018EC7u; pc = t & ~1u; goto out; }
L_8018EC6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8018EDC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8018EDAu;
cyc -= 2; { u32 t = r14 + 198; r14 = 0x8018EDBu; pc = t & ~1u; goto out; }
L_8018EDA: cyc -= 2; goto L_8018F96;
L_8018EDC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_8018F7A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EEF0u;
cyc -= 2; { u32 t = r14 + 492; r14 = 0x8018EF1u; pc = t & ~1u; goto out; }
L_8018EF0: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_8018F1E;
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz && fn == fv) goto L_8018F00;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8018F0A;
cyc -= 2; goto L_8018F22;
L_8018F00: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_8018F12;
cyc -= 2; CMP(r0, 0x18u);
L_8018F06: cyc -= 2; if (fz) goto L_8018F18;
cyc -= 2; goto L_8018F22;
L_8018F0A: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; SUBS(r5, 0u, r5);
cyc -= 2; goto L_8018F22;
L_8018F12: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; goto L_8018F22;
L_8018F18: cyc -= 2; r6 = 0x4u; NZ(r6);
cyc -= 2; SUBS(r6, 0u, r6);
cyc -= 2; goto L_8018F20;
L_8018F1E: cyc -= 2; r6 = 0x4u; NZ(r6);
L_8018F20: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8018F22: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8018F34;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EF34u;
cyc -= 2; { u32 t = r14 + 1328; r14 = 0x8018F35u; pc = t & ~1u; goto out; }
L_8018F34: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8018F40;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F40u;
cyc -= 2; { u32 t = r14 + 1652; r14 = 0x8018F41u; pc = t & ~1u; goto out; }
L_8018F40: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFF4Au;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x8018F4Bu; pc = t & ~1u; goto out; }
L_8018F4A: cyc -= 2; r1 = 0x80B351Cu;
cyc -= 2; r14 = 0x8006F50u;
cyc -= 2; { u32 t = r14 + 3870; r14 = 0x8018F51u; pc = t & ~1u; goto out; }
L_8018F50: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8018F96;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFF5Eu;
cyc -= 2; { u32 t = r14 + 926; r14 = 0x8018F5Fu; pc = t & ~1u; goto out; }
L_8018F5E: cyc -= 2; CMP(r0, 0x74u);
cyc -= 2; if (fz) goto L_8018F96;
cyc -= 2; r1 = 0x8003EDCu;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r2, r2, r6);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r3 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r3, r3, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F76u;
cyc -= 2; { u32 t = r14 + 506; r14 = 0x8018F77u; pc = t & ~1u; goto out; }
L_8018F76: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8018F96;
L_8018F7A: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8018F8A;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, 0xDu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F8Au;
cyc -= 2; { u32 t = r14 + 878; r14 = 0x8018F8Bu; pc = t & ~1u; goto out; }
L_8018F8A: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8018F96u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x8018F97u; pc = t & ~1u; goto out; }
L_8018F96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018F98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_173(void)
{
    REGS();
    switch (pc) {
    case 0x8018FA0u: goto L_8018FA0;
    case 0x8018FC4u: goto L_8018FC4;
    case 0x8018FD2u: goto L_8018FD2;
    default: goto bad;
    }
L_8018FA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8018FBE;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; SUBS(r0, r0, 0x9u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; goto L_8018FCE;
L_8018FBE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003FC4u;
cyc -= 2; { u32 t = r14 + 840; r14 = 0x8018FC5u; pc = t & ~1u; goto out; }
L_8018FC4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8018FD2;
L_8018FCE: cyc -= 2; r14 = 0x805DFD2u;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x8018FD3u; pc = t & ~1u; goto out; }
L_8018FD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018FD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_174(void)
{
    REGS();
    switch (pc) {
    case 0x8018FD4u: goto L_8018FD4;
    case 0x8018FF8u: goto L_8018FF8;
    default: goto bad;
    }
L_8018FD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8018FF0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 11, r0);
L_8018FF0: cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; ADDS(r0, r0, 0xEAu);
cyc -= 2; r14 = 0x80A1FF8u;
cyc -= 2; { u32 t = r14 + 2696; r14 = 0x8018FF9u; pc = t & ~1u; goto out; }
L_8018FF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8018FFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_175(void)
{
    REGS();
    switch (pc) {
    case 0x8019000u: goto L_8019000;
    case 0x8019010u: goto L_8019010;
    default: goto bad;
    }
L_8019000: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80B3558u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000010u;
cyc -= 2; { u32 t = r14 + 3884; r14 = 0x8019011u; pc = t & ~1u; goto out; }
L_8019010: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8019012u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_176(void)
{
    REGS();
    switch (pc) {
    case 0x8019018u: goto L_8019018;
    case 0x801902Au: goto L_801902A;
    case 0x801908Cu: goto L_801908C;
    default: goto bad;
    }
L_8019018: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r5 = rd8(r4 + 10);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_801902A;
cyc -= 2; { pc = 0x8019130u; goto out; }
L_801902A: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xA6u; NZ(r0);
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (!fz) goto L_801905A;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; goto L_801905E;
L_801905A: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801905E: cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8019094u; goto out; }
L_801908C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8019096u; goto out; }
    pc = 0x8019090u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_177(void)
{
    REGS();
    switch (pc) {
    case 0x8019094u: goto L_8019094;
    case 0x8019096u: goto L_8019096;
    case 0x8019100u: goto L_8019100;
    case 0x8019108u: goto L_8019108;
    case 0x8019124u: goto L_8019124;
    case 0x801912Au: goto L_801912A;
    default: goto bad;
    }
L_8019094: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8019096: cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r1 = rd8(r5 + 27);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; r0 = 0x80B3568u;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; r1 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; r5 = ldr16(r5 + 50);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r1 = rd8(r3 + 2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r3 + 3);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; r2 = 0x7Fu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r3 + 6);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x58u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; w32(r4 + 108, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; w32(r4 + 112, r0);
cyc -= 2; r0 = ldr32(r3 + 8);
L_8019100: cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8017108u;
cyc -= 2; { u32 t = r14 + 1436; r14 = 0x8019109u; pc = t & ~1u; goto out; }
L_8019108: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (!fz) goto L_801911C;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x60u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_801911C: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004124u;
cyc -= 2; { u32 t = r14 + 468; r14 = 0x8019125u; pc = t & ~1u; goto out; }
L_8019124: cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; r14 = 0x80A212Au;
cyc -= 2; { u32 t = r14 + 2390; r14 = 0x801912Bu; pc = t & ~1u; goto out; }
L_801912A: cyc -= 2; { pc = 0x80191ACu; goto out; }
    pc = 0x801912Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_178(void)
{
    REGS();
    switch (pc) {
    case 0x8019130u: goto L_8019130;
    case 0x8019170u: goto L_8019170;
    case 0x8019176u: goto L_8019176;
    case 0x8019180u: goto L_8019180;
    case 0x801918Eu: goto L_801918E;
    case 0x8019194u: goto L_8019194;
    case 0x801919Au: goto L_801919A;
    default: goto bad;
    }
L_8019130: cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r2 = 0x80B3568u;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = rd8(r0 + 2);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; w32(r0 + 44, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80AD170u;
cyc -= 2; { u32 t = r14 + 1556; r14 = 0x8019171u; pc = t & ~1u; goto out; }
L_8019170: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8079176u;
cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8019177u; pc = t & ~1u; goto out; }
L_8019176: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) { pc = 0x80191A4u; goto out; }
L_8019180: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0x43u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80A118Eu;
cyc -= 2; { u32 t = r14 + 4078; r14 = 0x801918Fu; pc = t & ~1u; goto out; }
L_801918E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80191A6u; goto out; }
L_8019194: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F19Au;
cyc -= 2; { u32 t = r14 + 714; r14 = 0x801919Bu; pc = t & ~1u; goto out; }
L_801919A: cyc -= 2; { pc = 0x80191A6u; goto out; }
    pc = 0x801919Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_179(void)
{
    REGS();
    switch (pc) {
    case 0x80191A4u: goto L_80191A4;
    case 0x80191A6u: goto L_80191A6;
    case 0x80191ACu: goto L_80191AC;
    default: goto bad;
    }
L_80191A4: cyc -= 2; w32(r4 + 120, r5);
L_80191A6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80191ACu;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x80191ADu; pc = t & ~1u; goto out; }
L_80191AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80191AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_180(void)
{
    REGS();
    switch (pc) {
    case 0x80191B0u: goto L_80191B0;
    case 0x80191BCu: goto L_80191BC;
    case 0x80191CCu: goto L_80191CC;
    case 0x80191D0u: goto L_80191D0;
    case 0x80191D6u: goto L_80191D6;
    case 0x80191F4u: goto L_80191F4;
    case 0x8019210u: goto L_8019210;
    case 0x801921Eu: goto L_801921E;
    case 0x8019242u: goto L_8019242;
    case 0x801924Eu: goto L_801924E;
    case 0x801927Au: goto L_801927A;
    case 0x801927Eu: goto L_801927E;
    case 0x8019282u: goto L_8019282;
    case 0x8019292u: goto L_8019292;
    case 0x8019296u: goto L_8019296;
    case 0x80192A6u: goto L_80192A6;
    case 0x80192ACu: goto L_80192AC;
    case 0x80192BAu: goto L_80192BA;
    default: goto bad;
    }
L_80191B0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_80191BC;
cyc -= 2; { pc = 0x801937Eu; goto out; }
L_80191BC: cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80191D0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80191CCu;
cyc -= 2; { u32 t = r14 + 720; r14 = 0x80191CDu; pc = t & ~1u; goto out; }
L_80191CC: cyc -= 2; r14 = 0x805E1D0u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x80191D1u; pc = t & ~1u; goto out; }
L_80191D0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80041D6u;
cyc -= 2; { u32 t = r14 + 310; r14 = 0x80191D7u; pc = t & ~1u; goto out; }
L_80191D6: cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (fc && !fz) goto L_80191EE;
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_80191EE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E1F4u;
cyc -= 2; { u32 t = r14 + 3816; r14 = 0x80191F5u; pc = t & ~1u; goto out; }
L_80191F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r1, 0xEu);
cyc -= 2; if (!fz) goto L_8019204;
cyc -= 2; r5 = 0x1u; NZ(r5);
L_8019204: cyc -= 2; r2 = ldr32(r4 + 108);
cyc -= 2; r3 = ldr32(r4 + 112);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8008210u;
cyc -= 2; { u32 t = r14 + 1546; r14 = 0x8019211u; pc = t & ~1u; goto out; }
L_8019210: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8019222;
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (fz) goto L_801921E;
cyc -= 2; r14 = 0x805D21Eu;
cyc -= 2; { u32 t = r14 + 4074; r14 = 0x801921Fu; pc = t & ~1u; goto out; }
L_801921E: cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; goto L_8019224;
L_8019222: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8019224: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (!fz) goto L_8019242;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019242;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1242u;
cyc -= 2; { u32 t = r14 + 3974; r14 = 0x8019243u; pc = t & ~1u; goto out; }
L_8019242: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801924E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800424Eu;
cyc -= 2; { u32 t = r14 + 870; r14 = 0x801924Fu; pc = t & ~1u; goto out; }
L_801924E: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r14 = 0x800027Au;
cyc -= 2; { u32 t = r14 + 190; r14 = 0x801927Bu; pc = t & ~1u; goto out; }
L_801927A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8019304u; goto out; }
L_801927E: cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8019304u; goto out; }
L_8019282: cyc -= 2; r1 = 0x8003EDCu;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r3 = ldrsh(r4 + r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003292u;
cyc -= 2; { u32 t = r14 + 3806; r14 = 0x8019293u; pc = t & ~1u; goto out; }
L_8019292: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8019304u; goto out; }
L_8019296: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (!fz) { pc = 0x80192C8u; goto out; }
L_80192A6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80192ACu;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x80192ADu; pc = t & ~1u; goto out; }
L_80192AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0xFu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042BAu;
cyc -= 2; { u32 t = r14 + 62; r14 = 0x80192BBu; pc = t & ~1u; goto out; }
L_80192BA: cyc -= 2; { pc = 0x80192D6u; goto out; }
    pc = 0x80192BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_181(void)
{
    REGS();
    switch (pc) {
    case 0x80192C8u: goto L_80192C8;
    case 0x80192D6u: goto L_80192D6;
    case 0x80192DCu: goto L_80192DC;
    case 0x8019304u: goto L_8019304;
    case 0x8019310u: goto L_8019310;
    case 0x8019316u: goto L_8019316;
    case 0x8019322u: goto L_8019322;
    case 0x8019328u: goto L_8019328;
    case 0x8019368u: goto L_8019368;
    case 0x801936Au: goto L_801936A;
    case 0x801937Eu: goto L_801937E;
    case 0x801939Cu: goto L_801939C;
    case 0x80193A6u: goto L_80193A6;
    case 0x80193B4u: goto L_80193B4;
    case 0x80193B8u: goto L_80193B8;
    default: goto bad;
    }
L_80192C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042D6u;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x80192D7u; pc = t & ~1u; goto out; }
L_80192D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80172DCu;
cyc -= 2; { u32 t = r14 + 1184; r14 = 0x80192DDu; pc = t & ~1u; goto out; }
L_80192DC: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = ldr32(r4 + 44);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80192F0;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_80192F0: cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80192FA;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_80192FA: cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; r0 = 0xC5u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2304u;
cyc -= 2; { u32 t = r14 + 1916; r14 = 0x8019305u; pc = t & ~1u; goto out; }
L_8019304: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x41u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019310;
cyc -= 2; { pc = 0x8019436u; goto out; }
L_8019310: cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_8019316;
cyc -= 2; { pc = 0x8019436u; goto out; }
L_8019316: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (!fz) goto L_8019322;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8019322u;
cyc -= 2; { u32 t = r14 + 378; r14 = 0x8019323u; pc = t & ~1u; goto out; }
L_8019322: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8017328u;
cyc -= 2; { u32 t = r14 + 1108; r14 = 0x8019329u; pc = t & ~1u; goto out; }
L_8019328: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x42u);
cyc -= 2; if (!fz) goto L_801936A;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003368u;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x8019369u; pc = t & ~1u; goto out; }
L_8019368: cyc -= 2; { pc = 0x8019436u; goto out; }
L_801936A: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { pc = 0x8019436u; goto out; }
L_801937E: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) goto L_8019392;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801939C;
cyc -= 2; w32(r1 + 44, r0);
L_8019392: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r14 = 0x805D39Cu;
cyc -= 2; { u32 t = r14 + 3692; r14 = 0x801939Du; pc = t & ~1u; goto out; }
L_801939C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) { pc = 0x80193CCu; goto out; }
L_80193A6: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x21u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80193CCu; goto out; }
L_80193B4: cyc -= 2; CMP(r1, 0x77u);
cyc -= 2; if (fc && !fz) { pc = 0x80193C4u; goto out; }
L_80193B8: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x80193CCu; goto out; }
    pc = 0x80193BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_182(void)
{
    REGS();
    switch (pc) {
    case 0x80193C4u: goto L_80193C4;
    case 0x80193CCu: goto L_80193CC;
    case 0x80193F6u: goto L_80193F6;
    case 0x8019418u: goto L_8019418;
    case 0x801942Eu: goto L_801942E;
    case 0x8019436u: goto L_8019436;
    default: goto bad;
    }
L_80193C4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_80193CC: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xADu);
cyc -= 2; r5 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r2 = ldr32(r4 + 120);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 30);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80193F6;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_80193EC;
cyc -= 2; ADDS(r0, r0, 0x2Au);
cyc -= 2; w8(r4 + 30, r0);
L_80193EC: cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r2 = ldr16(r4 + 18);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80033F6u;
cyc -= 2; { u32 t = r14 + 3954; r14 = 0x80193F7u; pc = t & ~1u; goto out; }
L_80193F6: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801942E;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_801942E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r3 = 0x9u; NZ(r3);
cyc -= 2; r14 = 0x8077418u;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x8019419u; pc = t & ~1u; goto out; }
L_8019418: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801942E;
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 4);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 4, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x805342Eu;
cyc -= 2; { u32 t = r14 + 2714; r14 = 0x801942Fu; pc = t & ~1u; goto out; }
L_801942E: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078436u;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x8019437u; pc = t & ~1u; goto out; }
L_8019436: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8019438u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_183(void)
{
    REGS();
    switch (pc) {
    case 0x8019444u: goto L_8019444;
    case 0x801945Au: goto L_801945A;
    case 0x8019462u: goto L_8019462;
    case 0x8019474u: goto L_8019474;
    default: goto bad;
    }
L_8019444: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (fc && !fz) goto L_801945C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800345Au;
cyc -= 2; { u32 t = r14 + 3742; r14 = 0x801945Bu; pc = t & ~1u; goto out; }
L_801945A: cyc -= 2; goto L_8019462;
L_801945C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003462u;
cyc -= 2; { u32 t = r14 + 3754; r14 = 0x8019463u; pc = t & ~1u; goto out; }
L_8019462: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8019474;
cyc -= 2; r14 = 0x805D474u;
cyc -= 2; { u32 t = r14 + 3476; r14 = 0x8019475u; pc = t & ~1u; goto out; }
L_8019474: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8019476u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_184(void)
{
    REGS();
    switch (pc) {
    case 0x8019478u: goto L_8019478;
    case 0x8019480u: goto L_8019480;
    case 0x8019486u: goto L_8019486;
    case 0x8019490u: goto L_8019490;
    case 0x8019498u: goto L_8019498;
    default: goto bad;
    }
L_8019478: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003480u;
cyc -= 2; { u32 t = r14 + 3724; r14 = 0x8019481u; pc = t & ~1u; goto out; }
L_8019480: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E486u;
cyc -= 2; { u32 t = r14 + 3158; r14 = 0x8019487u; pc = t & ~1u; goto out; }
L_8019486: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003490u;
cyc -= 2; { u32 t = r14 + 3020; r14 = 0x8019491u; pc = t & ~1u; goto out; }
L_8019490: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019498;
cyc -= 2; r14 = 0x805D498u;
cyc -= 2; { u32 t = r14 + 3440; r14 = 0x8019499u; pc = t & ~1u; goto out; }
L_8019498: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801949Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_185(void)
{
    REGS();
    switch (pc) {
    case 0x801949Cu: goto L_801949C;
    case 0x80194B2u: goto L_80194B2;
    case 0x80194B4u: goto L_80194B4;
    case 0x80194C4u: goto L_80194C4;
    default: goto bad;
    }
L_801949C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (!fz) goto L_80194B2;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x50u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A14B2u;
cyc -= 2; { u32 t = r14 + 3350; r14 = 0x80194B3u; pc = t & ~1u; goto out; }
L_80194B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80194B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80B3B1Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80004C4u;
cyc -= 2; { u32 t = r14 + 2680; r14 = 0x80194C5u; pc = t & ~1u; goto out; }
L_80194C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80194C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_186(void)
{
    REGS();
    switch (pc) {
    case 0x80194CCu: goto L_80194CC;
    case 0x80194DAu: goto L_80194DA;
    case 0x801952Cu: goto L_801952C;
    case 0x8019530u: goto L_8019530;
    case 0x8019534u: goto L_8019534;
    default: goto bad;
    }
L_80194CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E4DAu;
cyc -= 2; { u32 t = r14 + 3978; r14 = 0x80194DBu; pc = t & ~1u; goto out; }
L_80194DA: cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r4, r4, 0x3Cu);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80B3B30u;
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w32(r5 + 116, r0);
cyc -= 2; w32(r5 + 112, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_801951A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 11, r0);
L_801951A: cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w32(r5 + 108, r0);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8019568u; goto out; }
L_801952C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8019540u; goto out; }
L_8019530: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801954Au; goto out; }
L_8019534: cyc -= 2; { pc = 0x8019582u; goto out; }
    pc = 0x8019536u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_187(void)
{
    REGS();
    switch (pc) {
    case 0x8019540u: goto L_8019540;
    case 0x801954Au: goto L_801954A;
    case 0x8019568u: goto L_8019568;
    case 0x8019582u: goto L_8019582;
    case 0x8019590u: goto L_8019590;
    case 0x8019596u: goto L_8019596;
    case 0x801959Cu: goto L_801959C;
    case 0x80195A2u: goto L_80195A2;
    case 0x80195A8u: goto L_80195A8;
    default: goto bad;
    }
L_8019540: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) goto L_8019560;
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) goto L_8019576;
cyc -= 2; goto L_8019582;
L_801954A: cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; SUBS(r0, r0, 0x3u);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; goto L_8019582;
L_8019560: cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; goto L_8019582;
L_8019568: cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; goto L_801957A;
L_8019576: cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; SUBS(r0, r0, 0x1u);
L_801957A: cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r5 + 50, r0);
L_8019582: cyc -= 2; r1 = 0x80B3B24u;
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003590u;
cyc -= 2; { u32 t = r14 + 3432; r14 = 0x8019591u; pc = t & ~1u; goto out; }
L_8019590: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8017596u;
cyc -= 2; { u32 t = r14 + 270; r14 = 0x8019597u; pc = t & ~1u; goto out; }
L_8019596: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E59Cu;
cyc -= 2; { u32 t = r14 + 2880; r14 = 0x801959Du; pc = t & ~1u; goto out; }
L_801959C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80195A2u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x80195A3u; pc = t & ~1u; goto out; }
L_80195A2: cyc -= 2; r0 = 0x13Fu;
cyc -= 2; r14 = 0x80A25A8u;
cyc -= 2; { u32 t = r14 + 1240; r14 = 0x80195A9u; pc = t & ~1u; goto out; }
L_80195A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80195AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_188(void)
{
    REGS();
    switch (pc) {
    case 0x80195B4u: goto L_80195B4;
    case 0x80195C6u: goto L_80195C6;
    case 0x80195CCu: goto L_80195CC;
    case 0x80195D2u: goto L_80195D2;
    case 0x80195E4u: goto L_80195E4;
    case 0x8019600u: goto L_8019600;
    case 0x8019610u: goto L_8019610;
    case 0x8019624u: goto L_8019624;
    case 0x8019632u: goto L_8019632;
    case 0x8019636u: goto L_8019636;
    case 0x801964Au: goto L_801964A;
    case 0x801964Eu: goto L_801964E;
    case 0x8019656u: goto L_8019656;
    case 0x801965Au: goto L_801965A;
    case 0x801965Eu: goto L_801965E;
    default: goto bad;
    }
L_80195B4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 108);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r4 + 108, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x801966Cu; goto out; }
L_80195C6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035CCu;
cyc -= 2; { u32 t = r14 + 3392; r14 = 0x80195CDu; pc = t & ~1u; goto out; }
L_80195CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E5D2u;
cyc -= 2; { u32 t = r14 + 2826; r14 = 0x80195D3u; pc = t & ~1u; goto out; }
L_80195D2: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80195E4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035E4u;
cyc -= 2; { u32 t = r14 + 4048; r14 = 0x80195E5u; pc = t & ~1u; goto out; }
L_80195E4: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
L_8019600: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r14 = 0x7FFF610u;
cyc -= 2; { u32 t = r14 + 3368; r14 = 0x8019611u; pc = t & ~1u; goto out; }
L_8019610: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019636;
cyc -= 2; r1 = 0x8003EDCu;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r3 = ldrsh(r4 + r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003624u;
cyc -= 2; { u32 t = r14 + 2892; r14 = 0x8019625u; pc = t & ~1u; goto out; }
L_8019624: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8019636;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x19u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1632u;
cyc -= 2; { u32 t = r14 + 2966; r14 = 0x8019633u; pc = t & ~1u; goto out; }
L_8019632: cyc -= 2; r14 = 0x805D636u;
cyc -= 2; { u32 t = r14 + 3026; r14 = 0x8019637u; pc = t & ~1u; goto out; }
L_8019636: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801964E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x19u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A164Au;
cyc -= 2; { u32 t = r14 + 2942; r14 = 0x801964Bu; pc = t & ~1u; goto out; }
L_801964A: cyc -= 2; r14 = 0x805D64Eu;
cyc -= 2; { u32 t = r14 + 3002; r14 = 0x801964Fu; pc = t & ~1u; goto out; }
L_801964E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x8008656u;
cyc -= 2; { u32 t = r14 + 466; r14 = 0x8019657u; pc = t & ~1u; goto out; }
L_8019656: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8019670u; goto out; }
L_801965A: cyc -= 2; r14 = 0x805D65Eu;
cyc -= 2; { u32 t = r14 + 2986; r14 = 0x801965Fu; pc = t & ~1u; goto out; }
L_801965E: cyc -= 2; { pc = 0x8019670u; goto out; }
    pc = 0x8019660u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_189(void)
{
    REGS();
    switch (pc) {
    case 0x801966Cu: goto L_801966C;
    case 0x8019670u: goto L_8019670;
    case 0x8019676u: goto L_8019676;
    case 0x8019678u: goto L_8019678;
    case 0x80196A8u: goto L_80196A8;
    default: goto bad;
    }
L_801966C: cyc -= 2; r14 = 0x805D670u;
cyc -= 2; { u32 t = r14 + 2968; r14 = 0x8019671u; pc = t & ~1u; goto out; }
L_8019670: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8019676u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8019677u; pc = t & ~1u; goto out; }
L_8019676: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8019678: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 116);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w32(r2 + 116, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80196A8;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w32(r2 + 116, r0);
cyc -= 2; r0 = ldr32(r2 + 112);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r2 + 112, r0);
cyc -= 2; r3 = 0x80B3B28u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_801969C;
cyc -= 2; w32(r2 + 112, r1);
L_801969C: cyc -= 2; r0 = ldr32(r2 + 112);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x801C6A8u;
cyc -= 2; { u32 t = r14 + 3140; r14 = 0x80196A9u; pc = t & ~1u; goto out; }
L_80196A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80196AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_190(void)
{
    REGS();
    switch (pc) {
    case 0x80196B0u: goto L_80196B0;
    case 0x80196C2u: goto L_80196C2;
    default: goto bad;
    }
L_80196B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80B3B80u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80006C2u;
cyc -= 2; { u32 t = r14 + 2168; r14 = 0x80196C3u; pc = t & ~1u; goto out; }
L_80196C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80196C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_191(void)
{
    REGS();
    switch (pc) {
    case 0x80196CCu: goto L_80196CC;
    case 0x80196E6u: goto L_80196E6;
    case 0x80196EEu: goto L_80196EE;
    case 0x801970Au: goto L_801970A;
    case 0x801971Eu: goto L_801971E;
    case 0x801973Au: goto L_801973A;
    case 0x801973Eu: goto L_801973E;
    case 0x8019742u: goto L_8019742;
    case 0x8019746u: goto L_8019746;
    case 0x801974Eu: goto L_801974E;
    default: goto bad;
    }
L_80196CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x80B3B38u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = ldr16(r4 + 4);
cyc -= 2; r14 = 0x807B6E6u;
cyc -= 2; { u32 t = r14 + 4058; r14 = 0x80196E7u; pc = t & ~1u; goto out; }
L_80196E6: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; r14 = 0x80526EEu;
cyc -= 2; { u32 t = r14 + 1154; r14 = 0x80196EFu; pc = t & ~1u; goto out; }
L_80196EE: cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; r1 = ldr16(r5 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 10, r0);
cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; r2 = ldr16(r5 + 12);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r5 + 12, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x7FFF70Au;
cyc -= 2; { u32 t = r14 + 2630; r14 = 0x801970Bu; pc = t & ~1u; goto out; }
L_801970A: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFEFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A171Eu;
cyc -= 2; { u32 t = r14 + 2654; r14 = 0x801971Fu; pc = t & ~1u; goto out; }
L_801971E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8019734;
cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; r2 = ldr16(r5 + 10);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 12);
cyc -= 2; r5 = ldr16(r5 + 12);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r1 + 50, r0);
L_8019734: cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; r14 = 0x801D73Au;
cyc -= 2; { u32 t = r14 + 234; r14 = 0x801973Bu; pc = t & ~1u; goto out; }
L_801973A: cyc -= 2; r14 = 0x80AC73Eu;
cyc -= 2; { u32 t = r14 + 2418; r14 = 0x801973Fu; pc = t & ~1u; goto out; }
L_801973E: cyc -= 2; r14 = 0x80AC742u;
cyc -= 2; { u32 t = r14 + 2578; r14 = 0x8019743u; pc = t & ~1u; goto out; }
L_8019742: cyc -= 2; r14 = 0x80AC746u;
cyc -= 2; { u32 t = r14 + 2422; r14 = 0x8019747u; pc = t & ~1u; goto out; }
L_8019746: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F74Eu;
cyc -= 2; { u32 t = r14 + 1346; r14 = 0x801974Fu; pc = t & ~1u; goto out; }
L_801974E: cyc -= 2; r1 = 0x2018EB0u;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8019758u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_192(void)
{
    REGS();
    switch (pc) {
    case 0x8019774u: goto L_8019774;
    default: goto bad;
    }
L_8019774: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801978C;
cyc -= 2; r0 = 0x2018EB0u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0xC3u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w16(r0 + 4, r1);
L_801978C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801978Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_193(void)
{
    REGS();
    switch (pc) {
    case 0x8019798u: goto L_8019798;
    case 0x801979Eu: goto L_801979E;
    case 0x80197A2u: goto L_80197A2;
    case 0x80197A6u: goto L_80197A6;
    case 0x80197AAu: goto L_80197AA;
    default: goto bad;
    }
L_8019798: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80AC79Eu;
cyc -= 2; { u32 t = r14 + 2322; r14 = 0x801979Fu; pc = t & ~1u; goto out; }
L_801979E: cyc -= 2; r14 = 0x805D7A2u;
cyc -= 2; { u32 t = r14 + 2214; r14 = 0x80197A3u; pc = t & ~1u; goto out; }
L_80197A2: cyc -= 2; r14 = 0x80AC7A6u;
cyc -= 2; { u32 t = r14 + 2478; r14 = 0x80197A7u; pc = t & ~1u; goto out; }
L_80197A6: cyc -= 2; r14 = 0x80AC7AAu;
cyc -= 2; { u32 t = r14 + 2322; r14 = 0x80197ABu; pc = t & ~1u; goto out; }
L_80197AA: cyc -= 2; r2 = 0x2018EB0u;
cyc -= 2; r0 = ldr16(r2 + 4);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 4, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80197C4;
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80197CA;
L_80197C4: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
L_80197CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80197CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_194(void)
{
    REGS();
    switch (pc) {
    case 0x80197D4u: goto L_80197D4;
    case 0x80197DEu: goto L_80197DE;
    case 0x80197E0u: goto L_80197E0;
    default: goto bad;
    }
L_80197D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x80A67DEu;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x80197DFu; pc = t & ~1u; goto out; }
L_80197DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80197E0: cyc -= 2; r0 = 0x2025EB0u;
cyc -= 2; r1 = 0x3000F70u;
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r2 = 0x80B6EE8u;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x200B650u;
cyc -= 2; SUBS(r1, r1, 0xCu);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80197F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_195(void)
{
    REGS();
    switch (pc) {
    case 0x8019808u: goto L_8019808;
    case 0x8019810u: goto L_8019810;
    case 0x8019816u: goto L_8019816;
    case 0x801982Au: goto L_801982A;
    case 0x8019830u: goto L_8019830;
    case 0x8019838u: goto L_8019838;
    default: goto bad;
    }
L_8019808: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 8) & 1; r5 = v << 24; NZ(r5); }
L_8019810: cyc -= 2; r3 = ldr32(r4 + 4);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x8019858u; goto out; }
L_8019816: cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = 0x7FFFFFFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x8323FECu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = ldr32(r4 + 8);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801984Eu; goto out; }
L_801982A: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) { pc = 0x8019844u; goto out; }
L_8019830: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x80B0838u;
cyc -= 2; { u32 t = r14 + 512; r14 = 0x8019839u; pc = t & ~1u; goto out; }
L_8019838: cyc -= 2; { pc = 0x8019862u; goto out; }
    pc = 0x801983Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_196(void)
{
    REGS();
    switch (pc) {
    case 0x8019844u: goto L_8019844;
    case 0x801984Cu: goto L_801984C;
    case 0x801984Eu: goto L_801984E;
    case 0x8019856u: goto L_8019856;
    case 0x8019858u: goto L_8019858;
    case 0x801985Eu: goto L_801985E;
    case 0x8019862u: goto L_8019862;
    case 0x8019870u: goto L_8019870;
    default: goto bad;
    }
L_8019844: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x80B084Cu;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x801984Du; pc = t & ~1u; goto out; }
L_801984C: cyc -= 2; goto L_8019862;
L_801984E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x801C856u;
cyc -= 2; { u32 t = r14 + 3662; r14 = 0x8019857u; pc = t & ~1u; goto out; }
L_8019856: cyc -= 2; goto L_8019862;
L_8019858: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r14 = 0x801C85Eu;
cyc -= 2; { u32 t = r14 + 3822; r14 = 0x801985Fu; pc = t & ~1u; goto out; }
L_801985E: cyc -= 2; r14 = 0x8052862u;
cyc -= 2; { u32 t = r14 + 1794; r14 = 0x8019863u; pc = t & ~1u; goto out; }
L_8019862: cyc -= 2; ADDS(r4, r4, 0xCu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8019810u; goto out; }
L_8019870: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8019872u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_197(void)
{
    REGS();
    switch (pc) {
    case 0x8019874u: goto L_8019874;
    case 0x801988Au: goto L_801988A;
    default: goto bad;
    }
L_8019874: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xA8u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8019894u; goto out; }
L_801988A: cyc -= 2; ADDS(r0, r0, 0xA9u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { pc = 0x8019896u; goto out; }
    pc = 0x8019890u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_198(void)
{
    REGS();
    switch (pc) {
    case 0x8019894u: goto L_8019894;
    case 0x8019896u: goto L_8019896;
    case 0x801989Eu: goto L_801989E;
    case 0x80198AAu: goto L_80198AA;
    case 0x80198B4u: goto L_80198B4;
    case 0x80198C4u: goto L_80198C4;
    default: goto bad;
    }
L_8019894: cyc -= 2; r0 = rd8(r2 + 0);
L_8019896: cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz) goto L_801989E;
cyc -= 2; r14 = 0x801989Eu;
cyc -= 2; { u32 t = r14 + 2610; r14 = 0x801989Fu; pc = t & ~1u; goto out; }
L_801989E: cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz && fn == fv) goto L_80198AC;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_80198AA;
cyc -= 2; r14 = 0x80198AAu;
cyc -= 2; { u32 t = r14 + 2598; r14 = 0x80198ABu; pc = t & ~1u; goto out; }
L_80198AA: cyc -= 2; goto L_80198B4;
L_80198AC: cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (!fz) goto L_80198B4;
cyc -= 2; r14 = 0x80198B4u;
cyc -= 2; { u32 t = r14 + 2588; r14 = 0x80198B5u; pc = t & ~1u; goto out; }
L_80198B4: cyc -= 2; r0 = rd8(r7 + 30);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r9 = r1;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80198C4;
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x1Du);
cyc -= 2; if (!fz) { pc = 0x80198D0u; goto out; }
L_80198C4: cyc -= 2; r2 = r9;
cyc -= 2; r4 = rd8(r2 + 21);
cyc -= 2; { pc = 0x80198D2u; goto out; }
    pc = 0x80198CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_199(void)
{
    REGS();
    switch (pc) {
    case 0x80198D0u: goto L_80198D0;
    case 0x80198D2u: goto L_80198D2;
    case 0x80198DAu: goto L_80198DA;
    case 0x80198E0u: goto L_80198E0;
    case 0x80198E8u: goto L_80198E8;
    case 0x80198EEu: goto L_80198EE;
    case 0x80198FAu: goto L_80198FA;
    case 0x801993Cu: goto L_801993C;
    case 0x8019940u: goto L_8019940;
    case 0x801996Eu: goto L_801996E;
    case 0x8019972u: goto L_8019972;
    case 0x801998Au: goto L_801998A;
    case 0x801998Eu: goto L_801998E;
    default: goto bad;
    }
L_80198D0: cyc -= 2; r4 = rd8(r7 + 13);
L_80198D2: cyc -= 2; r0 = 0x83u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80199B0u; goto out; }
L_80198DA: cyc -= 2; r0 = rd8(r7 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80199B0u; goto out; }
L_80198E0: cyc -= 2; { u32 v = r4; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; r0 = r9;
cyc -= 2; r14 = 0x807A8E8u;
cyc -= 2; { u32 t = r14 + 3828; r14 = 0x80198E9u; pc = t & ~1u; goto out; }
L_80198E8: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (fz) { pc = 0x80199B0u; goto out; }
L_80198EE: cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r5 + 15);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80199B0u; goto out; }
L_80198FA: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x80B3BB8u;
cyc -= 2; ADDS(r6, r1, r0);
cyc -= 2; r3 = r9;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r5 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r1 = r9;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; r8_ = r1;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r6 = ldrsh(r6 + r1);
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r1, r2, r6);
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r9;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF93Cu;
cyc -= 2; { u32 t = r14 + 2540; r14 = 0x801993Du; pc = t & ~1u; goto out; }
L_801993C: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x80199B0u; goto out; }
L_8019940: cyc -= 2; r0 = ldr32(r7 + 48);
cyc -= 2; r1 = 0x10002u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801998E;
cyc -= 2; r1 = rd8(r7 + 27);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801998E;
cyc -= 2; r3 = r9;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r1 = ldr16(r5 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r3 + r2);
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x5u; NZ(r3);
cyc -= 2; r14 = 0x807F96Eu;
cyc -= 2; { u32 t = r14 + 1838; r14 = 0x801996Fu; pc = t & ~1u; goto out; }
L_801996E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80199A0u; goto out; }
L_8019972: cyc -= 2; r0 = rd8(r7 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801998E;
cyc -= 2; r1 = rd8(r7 + 28);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801998E;
cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x807A98Au;
cyc -= 2; { u32 t = r14 + 3502; r14 = 0x801998Bu; pc = t & ~1u; goto out; }
L_801998A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80199A0u; goto out; }
L_801998E: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x8019994u;
cyc -= 2; { u32 t = r14 + 2366; r14 = 0x8019995u; pc = t & ~1u; goto out; }
    pc = 0x8019994u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_200(void)
{
    REGS();
    switch (pc) {
    case 0x80199A0u: goto L_80199A0;
    default: goto bad;
    }
L_80199A0: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r14 = 0x80199ACu;
cyc -= 2; { u32 t = r14 + 2342; r14 = 0x80199ADu; pc = t & ~1u; goto out; }
    pc = 0x80199ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_201(void)
{
    REGS();
    switch (pc) {
    case 0x80199B0u: goto L_80199B0;
    case 0x80199BCu: goto L_80199BC;
    case 0x80199FEu: goto L_80199FE;
    case 0x8019A06u: goto L_8019A06;
    case 0x8019A0Cu: goto L_8019A0C;
    default: goto bad;
    }
L_80199B0: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r14 = 0x807F9BCu;
cyc -= 2; { u32 t = r14 + 2416; r14 = 0x80199BDu; pc = t & ~1u; goto out; }
L_80199BC: cyc -= 2; r8_ = r0;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x80B3B90u;
cyc -= 2; ADDS(r6, r0, r1);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r7 = (u32)((s32)v >> 4); NZ(r7); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r7 &= r2; NZ(r7);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; r1 = ldrsh(r6 + r4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r7 |= r0; NZ(r7);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF9FEu;
cyc -= 2; { u32 t = r14 + 2298; r14 = 0x80199FFu; pc = t & ~1u; goto out; }
L_80199FE: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x3FFFu;
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8019A20u; goto out; }
L_8019A06: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFA0Cu;
cyc -= 2; { u32 t = r14 + 2336; r14 = 0x8019A0Du; pc = t & ~1u; goto out; }
L_8019A0C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { pc = 0x8019A22u; goto out; }
    pc = 0x8019A10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_202(void)
{
    REGS();
    switch (pc) {
    case 0x8019A20u: goto L_8019A20;
    case 0x8019A22u: goto L_8019A22;
    case 0x8019A32u: goto L_8019A32;
    case 0x8019A36u: goto L_8019A36;
    case 0x8019A3Cu: goto L_8019A3C;
    case 0x8019A40u: goto L_8019A40;
    case 0x8019A46u: goto L_8019A46;
    case 0x8019A4Au: goto L_8019A4A;
    case 0x8019A50u: goto L_8019A50;
    case 0x8019A56u: goto L_8019A56;
    default: goto bad;
    }
L_8019A20: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8019A22: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r0 = 0x4036u;
cyc -= 2; r9 = r5;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8019A32;
cyc -= 2; { pc = 0x8019F38u; goto out; }
L_8019A32: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8019B14u; goto out; }
L_8019A36: cyc -= 2; CMP(r4, 0x71u);
cyc -= 2; if (!fz) goto L_8019A3C;
cyc -= 2; { pc = 0x8019DC8u; goto out; }
L_8019A3C: cyc -= 2; CMP(r4, 0x71u);
cyc -= 2; if (fc && !fz) { pc = 0x8019A82u; goto out; }
L_8019A40: cyc -= 2; CMP(r4, 0x3Au);
cyc -= 2; if (!fz) goto L_8019A46;
cyc -= 2; { pc = 0x8019D30u; goto out; }
L_8019A46: cyc -= 2; CMP(r4, 0x3Au);
cyc -= 2; if (fc && !fz) { pc = 0x8019A64u; goto out; }
L_8019A4A: cyc -= 2; CMP(r4, 0x1Au);
cyc -= 2; if (!fz) goto L_8019A50;
cyc -= 2; { pc = 0x8019D7Cu; goto out; }
L_8019A50: cyc -= 2; CMP(r4, 0x28u);
cyc -= 2; if (!fz) goto L_8019A56;
cyc -= 2; { pc = 0x8019BECu; goto out; }
L_8019A56: cyc -= 2; r14 = 0x8019A5Au;
cyc -= 2; { u32 t = r14 + 2166; r14 = 0x8019A5Bu; pc = t & ~1u; goto out; }
    pc = 0x8019A5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_203(void)
{
    REGS();
    switch (pc) {
    case 0x8019A64u: goto L_8019A64;
    case 0x8019A6Au: goto L_8019A6A;
    case 0x8019A74u: goto L_8019A74;
    case 0x8019A78u: goto L_8019A78;
    case 0x8019A7Eu: goto L_8019A7E;
    case 0x8019A82u: goto L_8019A82;
    case 0x8019A8Au: goto L_8019A8A;
    case 0x8019A8Eu: goto L_8019A8E;
    case 0x8019A94u: goto L_8019A94;
    case 0x8019A9Cu: goto L_8019A9C;
    default: goto bad;
    }
L_8019A64: cyc -= 2; CMP(r4, 0x5Bu);
cyc -= 2; if (!fz) goto L_8019A6A;
cyc -= 2; { pc = 0x8019D30u; goto out; }
L_8019A6A: cyc -= 2; CMP(r4, 0x5Bu);
cyc -= 2; if (fc && !fz) goto L_8019A78;
cyc -= 2; CMP(r4, 0x3Du);
cyc -= 2; if (!fz) goto L_8019A74;
cyc -= 2; { pc = 0x8019E08u; goto out; }
L_8019A74: cyc -= 2; r14 = 0x8019A78u;
cyc -= 2; { u32 t = r14 + 2136; r14 = 0x8019A79u; pc = t & ~1u; goto out; }
L_8019A78: cyc -= 2; CMP(r4, 0x70u);
cyc -= 2; if (!fz) goto L_8019A7E;
cyc -= 2; { pc = 0x8019CF4u; goto out; }
L_8019A7E: cyc -= 2; r14 = 0x8019A82u;
cyc -= 2; { u32 t = r14 + 2126; r14 = 0x8019A83u; pc = t & ~1u; goto out; }
L_8019A82: cyc -= 2; r0 = 0x400Bu;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8019A8A;
cyc -= 2; { pc = 0x8019E70u; goto out; }
L_8019A8A: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8019AA4u; goto out; }
L_8019A8E: cyc -= 2; CMP(r4, 0x72u);
cyc -= 2; if (!fz) goto L_8019A94;
cyc -= 2; { pc = 0x8019FD4u; goto out; }
L_8019A94: cyc -= 2; SUBS(r0, r0, 0xBu);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8019A9C;
cyc -= 2; { pc = 0x8019BACu; goto out; }
L_8019A9C: cyc -= 2; r14 = 0x8019AA0u;
cyc -= 2; { u32 t = r14 + 2096; r14 = 0x8019AA1u; pc = t & ~1u; goto out; }
    pc = 0x8019AA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_204(void)
{
    REGS();
    switch (pc) {
    case 0x8019AA4u: goto L_8019AA4;
    case 0x8019AACu: goto L_8019AAC;
    case 0x8019AB4u: goto L_8019AB4;
    case 0x8019ABEu: goto L_8019ABE;
    case 0x8019AC8u: goto L_8019AC8;
    case 0x8019AD0u: goto L_8019AD0;
    case 0x8019AD8u: goto L_8019AD8;
    case 0x8019B04u: goto L_8019B04;
    default: goto bad;
    }
L_8019AA4: cyc -= 2; r0 = 0x401Bu;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8019AAC;
cyc -= 2; { pc = 0x8019CA4u; goto out; }
L_8019AAC: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc) goto L_8019AB4;
cyc -= 2; r14 = 0x8019AB4u;
cyc -= 2; { u32 t = r14 + 2076; r14 = 0x8019AB5u; pc = t & ~1u; goto out; }
L_8019AB4: cyc -= 2; ADDS(r0, r0, 0x12u);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fc || fz) goto L_8019ABE;
cyc -= 2; r14 = 0x8019ABEu;
cyc -= 2; { u32 t = r14 + 2066; r14 = 0x8019ABFu; pc = t & ~1u; goto out; }
L_8019ABE: cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc) goto L_8019AC8;
cyc -= 2; r14 = 0x8019AC8u;
cyc -= 2; { u32 t = r14 + 2056; r14 = 0x8019AC9u; pc = t & ~1u; goto out; }
L_8019AC8: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x8019AD0u;
cyc -= 2; { u32 t = r14 + 2252; r14 = 0x8019AD1u; pc = t & ~1u; goto out; }
L_8019AD0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019AD8;
cyc -= 2; r14 = 0x8019AD8u;
cyc -= 2; { u32 t = r14 + 2040; r14 = 0x8019AD9u; pc = t & ~1u; goto out; }
L_8019AD8: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v >> 26; NZ(r0); }
cyc -= 2; r3 = 0x4030u;
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; r9 = r5;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8019B04;
cyc -= 2; { pc = 0x801A0C6u; goto out; }
L_8019B04: cyc -= 2; { pc = 0x801A0C0u; goto out; }
    pc = 0x8019B06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_205(void)
{
    REGS();
    switch (pc) {
    case 0x8019B14u: goto L_8019B14;
    case 0x8019B1Cu: goto L_8019B1C;
    case 0x8019B20u: goto L_8019B20;
    case 0x8019B26u: goto L_8019B26;
    case 0x8019B2Eu: goto L_8019B2E;
    case 0x8019B36u: goto L_8019B36;
    default: goto bad;
    }
L_8019B14: cyc -= 2; r0 = 0x4053u;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8019B1C;
cyc -= 2; { pc = 0x801A168u; goto out; }
L_8019B1C: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8019B58u; goto out; }
L_8019B20: cyc -= 2; SUBS(r0, r0, 0xBu);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8019B3Cu; goto out; }
L_8019B26: cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fc) goto L_8019B2E;
cyc -= 2; { pc = 0x8019E08u; goto out; }
L_8019B2E: cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8019B36;
cyc -= 2; { pc = 0x8019F7Cu; goto out; }
L_8019B36: cyc -= 2; { pc = 0x801A2D0u; goto out; }
    pc = 0x8019B38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_206(void)
{
    REGS();
    switch (pc) {
    case 0x8019B3Cu: goto L_8019B3C;
    case 0x8019B44u: goto L_8019B44;
    case 0x8019B4Au: goto L_8019B4A;
    case 0x8019B52u: goto L_8019B52;
    default: goto bad;
    }
L_8019B3C: cyc -= 2; r0 = 0x4051u;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8019B44;
cyc -= 2; { pc = 0x8019D30u; goto out; }
L_8019B44: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fc || fz) goto L_8019B4A;
cyc -= 2; { pc = 0x801A14Cu; goto out; }
L_8019B4A: cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8019B52;
cyc -= 2; { pc = 0x801A0E8u; goto out; }
L_8019B52: cyc -= 2; { pc = 0x801A2D0u; goto out; }
    pc = 0x8019B54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_207(void)
{
    REGS();
    switch (pc) {
    case 0x8019B58u: goto L_8019B58;
    case 0x8019B60u: goto L_8019B60;
    case 0x8019B64u: goto L_8019B64;
    case 0x8019B6Cu: goto L_8019B6C;
    case 0x8019B72u: goto L_8019B72;
    case 0x8019B7Au: goto L_8019B7A;
    default: goto bad;
    }
L_8019B58: cyc -= 2; r0 = 0x4058u;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8019B60;
cyc -= 2; { pc = 0x801A1C6u; goto out; }
L_8019B60: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8019B80u; goto out; }
L_8019B64: cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8019B6C;
cyc -= 2; { pc = 0x801A186u; goto out; }
L_8019B6C: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fc || fz) goto L_8019B72;
cyc -= 2; { pc = 0x801A1C4u; goto out; }
L_8019B72: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8019B7A;
cyc -= 2; { pc = 0x801A184u; goto out; }
L_8019B7A: cyc -= 2; { pc = 0x801A2D0u; goto out; }
    pc = 0x8019B7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_208(void)
{
    REGS();
    switch (pc) {
    case 0x8019B80u: goto L_8019B80;
    case 0x8019B88u: goto L_8019B88;
    case 0x8019B8Cu: goto L_8019B8C;
    case 0x8019B94u: goto L_8019B94;
    default: goto bad;
    }
L_8019B80: cyc -= 2; r0 = 0x405Fu;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8019B88;
cyc -= 2; { pc = 0x801A200u; goto out; }
L_8019B88: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8019B9Cu; goto out; }
L_8019B8C: cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8019B94;
cyc -= 2; { pc = 0x8019EF4u; goto out; }
L_8019B94: cyc -= 2; { pc = 0x801A2D0u; goto out; }
    pc = 0x8019B96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_209(void)
{
    REGS();
    switch (pc) {
    case 0x8019B9Cu: goto L_8019B9C;
    case 0x8019BA4u: goto L_8019BA4;
    default: goto bad;
    }
L_8019B9C: cyc -= 2; r0 = 0x407Du;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8019BA4;
cyc -= 2; { pc = 0x801A268u; goto out; }
L_8019BA4: cyc -= 2; { pc = 0x801A2D0u; goto out; }
    pc = 0x8019BA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_210(void)
{
    REGS();
    switch (pc) {
    case 0x8019BACu: goto L_8019BAC;
    case 0x8019BB6u: goto L_8019BB6;
    case 0x8019BBCu: goto L_8019BBC;
    case 0x8019BDEu: goto L_8019BDE;
    default: goto bad;
    }
L_8019BAC: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8019BB6u;
cyc -= 2; { u32 t = r14 + 2254; r14 = 0x8019BB7u; pc = t & ~1u; goto out; }
L_8019BB6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019BBC;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019BBC: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r4 = 0x4001u;
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019BDE;
cyc -= 2; { pc = 0x801A124u; goto out; }
L_8019BDE: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { pc = 0x801A126u; goto out; }
    pc = 0x8019BE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_211(void)
{
    REGS();
    switch (pc) {
    case 0x8019BECu: goto L_8019BEC;
    case 0x8019BFAu: goto L_8019BFA;
    case 0x8019C02u: goto L_8019C02;
    case 0x8019C0Eu: goto L_8019C0E;
    case 0x8019C1Au: goto L_8019C1A;
    case 0x8019C26u: goto L_8019C26;
    case 0x8019C2Cu: goto L_8019C2C;
    case 0x8019C30u: goto L_8019C30;
    case 0x8019C36u: goto L_8019C36;
    case 0x8019C64u: goto L_8019C64;
    case 0x8019C6Cu: goto L_8019C6C;
    case 0x8019C76u: goto L_8019C76;
    default: goto bad;
    }
L_8019BEC: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8019BFA;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019BFA: cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8019C02;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019C02: cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = rd8(r1 + 13);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8019C0E;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019C0E: cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8019C1A;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019C1A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x7FFFC26u;
cyc -= 2; { u32 t = r14 + 1794; r14 = 0x8019C27u; pc = t & ~1u; goto out; }
L_8019C26: cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz) goto L_8019C2C;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019C2C: cyc -= 2; r14 = 0x8078C30u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x8019C31u; pc = t & ~1u; goto out; }
L_8019C30: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019C36;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019C36: cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x80B3BA0u;
cyc -= 2; ADDS(r6, r0, r1);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r5 + r3);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r2 = ldrsh(r6 + r3);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x807FC64u;
cyc -= 2; { u32 t = r14 + 1200; r14 = 0x8019C65u; pc = t & ~1u; goto out; }
L_8019C64: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8019C6C;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019C6C: cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8019C90u; goto out; }
L_8019C76: cyc -= 2; r0 = ldr16(r2 + 4);
cyc -= 2; r4 = ldr16(r4 + 8);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; { pc = 0x8019C98u; goto out; }
    pc = 0x8019C82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_212(void)
{
    REGS();
    switch (pc) {
    case 0x8019C90u: goto L_8019C90;
    case 0x8019C98u: goto L_8019C98;
    case 0x8019CA2u: goto L_8019CA2;
    case 0x8019CA4u: goto L_8019CA4;
    case 0x8019CAEu: goto L_8019CAE;
    case 0x8019CB4u: goto L_8019CB4;
    default: goto bad;
    }
L_8019C90: cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; r4 = ldr16(r4 + 6);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r5 + 46, r0);
L_8019C98: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8077CA2u;
cyc -= 2; { u32 t = r14 + 2122; r14 = 0x8019CA3u; pc = t & ~1u; goto out; }
L_8019CA2: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019CA4: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = 0xBu; NZ(r2);
cyc -= 2; r14 = 0x8019CAEu;
cyc -= 2; { u32 t = r14 + 1582; r14 = 0x8019CAFu; pc = t & ~1u; goto out; }
L_8019CAE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019CB4;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019CB4: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r4 = 0x401Cu;
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; w16(r5 + 44, r3);
cyc -= 2; w16(r5 + 48, r3);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; w8(r5 + 10, r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x8019CEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_213(void)
{
    REGS();
    switch (pc) {
    case 0x8019CF4u: goto L_8019CF4;
    case 0x8019D06u: goto L_8019D06;
    case 0x8019D16u: goto L_8019D16;
    case 0x8019D22u: goto L_8019D22;
    case 0x8019D28u: goto L_8019D28;
    default: goto bad;
    }
L_8019CF4: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x35u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8019D06;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019D06: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019D16;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019D16: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x8019D22u;
cyc -= 2; { u32 t = r14 + 3322; r14 = 0x8019D23u; pc = t & ~1u; goto out; }
L_8019D22: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019D28;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019D28: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x8019D2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_214(void)
{
    REGS();
    switch (pc) {
    case 0x8019D30u: goto L_8019D30;
    case 0x8019D3Eu: goto L_8019D3E;
    case 0x8019D48u: goto L_8019D48;
    case 0x8019D60u: goto L_8019D60;
    case 0x8019D70u: goto L_8019D70;
    default: goto bad;
    }
L_8019D30: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8019D3E;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019D3E: cyc -= 2; r1 = r9;
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8019D48;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019D48: cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r0, r0, 0x2Du);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019D60;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019D60: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 26, r0);
cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80A6D70u;
cyc -= 2; { u32 t = r14 + 1924; r14 = 0x8019D71u; pc = t & ~1u; goto out; }
L_8019D70: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x8019D74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_215(void)
{
    REGS();
    switch (pc) {
    case 0x8019D7Cu: goto L_8019D7C;
    case 0x8019D82u: goto L_8019D82;
    case 0x8019D92u: goto L_8019D92;
    case 0x8019DAAu: goto L_8019DAA;
    case 0x8019DBAu: goto L_8019DBA;
    default: goto bad;
    }
L_8019D7C: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8019D82;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019D82: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x81u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8019D92;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019D92: cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r0, r0, 0x2Du);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019DAA;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019DAA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 26, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80A6DBAu;
cyc -= 2; { u32 t = r14 + 1738; r14 = 0x8019DBBu; pc = t & ~1u; goto out; }
L_8019DBA: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x8019DBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_216(void)
{
    REGS();
    switch (pc) {
    case 0x8019DC8u: goto L_8019DC8;
    case 0x8019DCCu: goto L_8019DCC;
    case 0x8019DD2u: goto L_8019DD2;
    case 0x8019DECu: goto L_8019DEC;
    case 0x8019DFCu: goto L_8019DFC;
    default: goto bad;
    }
L_8019DC8: cyc -= 2; r14 = 0x8051DCCu;
cyc -= 2; { u32 t = r14 + 1412; r14 = 0x8019DCDu; pc = t & ~1u; goto out; }
L_8019DCC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019DD2;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019DD2: cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r0, r0, 0x2Du);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019DEC;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019DEC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 26, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x804ADFCu;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x8019DFDu; pc = t & ~1u; goto out; }
L_8019DFC: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x8019E00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_217(void)
{
    REGS();
    switch (pc) {
    case 0x8019E08u: goto L_8019E08;
    case 0x8019E18u: goto L_8019E18;
    case 0x8019E1Cu: goto L_8019E1C;
    case 0x8019E22u: goto L_8019E22;
    case 0x8019E30u: goto L_8019E30;
    case 0x8019E3Cu: goto L_8019E3C;
    case 0x8019E44u: goto L_8019E44;
    default: goto bad;
    }
L_8019E08: cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8019E18;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019E18: cyc -= 2; r14 = 0x8078E1Cu;
cyc -= 2; { u32 t = r14 + 904; r14 = 0x8019E1Du; pc = t & ~1u; goto out; }
L_8019E1C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019E22;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019E22: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r3 = rd8(r4 + 13);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) goto L_8019E30;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019E30: cyc -= 2; r1 = rd8(r2 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8019E3C;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019E3C: cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) goto L_8019E44;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019E44: cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; w8(r4 + 2, r0);
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r2 + 32, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x8019E66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_218(void)
{
    REGS();
    switch (pc) {
    case 0x8019E70u: goto L_8019E70;
    case 0x8019E7Au: goto L_8019E7A;
    case 0x8019E80u: goto L_8019E80;
    case 0x8019E8Cu: goto L_8019E8C;
    case 0x8019E98u: goto L_8019E98;
    default: goto bad;
    }
L_8019E70: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x8019E7Au;
cyc -= 2; { u32 t = r14 + 1122; r14 = 0x8019E7Bu; pc = t & ~1u; goto out; }
L_8019E7A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019E80;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019E80: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x8019EB0u; goto out; }
L_8019E8C: cyc -= 2; r0 = 0x200B650u;
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) { pc = 0x8019EB0u; goto out; }
L_8019E98: cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r4 = 0x400Cu;
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r9 = r5;
cyc -= 2; { pc = 0x8019EC4u; goto out; }
    pc = 0x8019EA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_219(void)
{
    REGS();
    switch (pc) {
    case 0x8019EB0u: goto L_8019EB0;
    case 0x8019EC4u: goto L_8019EC4;
    default: goto bad;
    }
L_8019EB0: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; r3 = 0x400Cu;
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r9 = r2;
L_8019EC4: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; r4 = r9;
cyc -= 2; w16(r4 + 44, r3);
cyc -= 2; w16(r4 + 48, r3);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x8019EE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_220(void)
{
    REGS();
    switch (pc) {
    case 0x8019EF4u: goto L_8019EF4;
    case 0x8019EFEu: goto L_8019EFE;
    case 0x8019F04u: goto L_8019F04;
    default: goto bad;
    }
L_8019EF4: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8019EFEu;
cyc -= 2; { u32 t = r14 + 990; r14 = 0x8019EFFu; pc = t & ~1u; goto out; }
L_8019EFE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019F04;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019F04: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r2 = 0x405Bu;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0x98u; NZ(r0);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; w16(r5 + 44, r3);
cyc -= 2; w16(r5 + 48, r3);
cyc -= 2; { pc = 0x801A254u; goto out; }
    pc = 0x8019F30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_221(void)
{
    REGS();
    switch (pc) {
    case 0x8019F38u: goto L_8019F38;
    case 0x8019F42u: goto L_8019F42;
    case 0x8019F48u: goto L_8019F48;
    default: goto bad;
    }
L_8019F38: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = 0xBu; NZ(r2);
cyc -= 2; r14 = 0x8019F42u;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x8019F43u; pc = t & ~1u; goto out; }
L_8019F42: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019F48;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019F48: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r3 = 0x4037u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; w16(r5 + 44, r3);
cyc -= 2; w16(r5 + 48, r3);
cyc -= 2; { pc = 0x801A254u; goto out; }
    pc = 0x8019F74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_222(void)
{
    REGS();
    switch (pc) {
    case 0x8019F7Cu: goto L_8019F7C;
    case 0x8019F82u: goto L_8019F82;
    case 0x8019F98u: goto L_8019F98;
    case 0x8019FA8u: goto L_8019FA8;
    default: goto bad;
    }
L_8019F7C: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8019F82;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019F82: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r2 + 13);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8019F98;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019F98: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019FA8;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019FA8: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x403Fu;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x82u; NZ(r0);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; w16(r5 + 44, r3);
cyc -= 2; w16(r5 + 48, r3);
cyc -= 2; { pc = 0x801A254u; goto out; }
    pc = 0x8019FCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_223(void)
{
    REGS();
    switch (pc) {
    case 0x8019FD4u: goto L_8019FD4;
    case 0x8019FE4u: goto L_8019FE4;
    case 0x8019FF4u: goto L_8019FF4;
    case 0x8019FFCu: goto L_8019FFC;
    case 0x801A004u: goto L_801A004;
    case 0x801A006u: goto L_801A006;
    case 0x801A014u: goto L_801A014;
    case 0x801A018u: goto L_801A018;
    case 0x801A030u: goto L_801A030;
    case 0x801A03Eu: goto L_801A03E;
    case 0x801A044u: goto L_801A044;
    case 0x801A04Eu: goto L_801A04E;
    case 0x801A056u: goto L_801A056;
    default: goto bad;
    }
L_8019FD4: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8019FE4;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019FE4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8019FF4;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_8019FF4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8019FFCu;
cyc -= 2; { u32 t = r14 + 1440; r14 = 0x8019FFDu; pc = t & ~1u; goto out; }
L_8019FFC: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r7, r0);
cyc -= 2; if (!fz) goto L_801A006;
L_801A004: cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A006: cyc -= 2; { u32 v = r7; fc = (v >> 11) & 1; r0 = v >> 12; NZ(r0); }
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0xFFFu;
cyc -= 2; r7 &= r0; NZ(r7);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r6 = 0x0u; NZ(r6);
L_801A014: cyc -= 2; r5 = 0x3004040u;
cyc -= 2; r9 = r5;
L_801A018: cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = lsl_r(r1, r4 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r0 + 108);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801A036;
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801A030u;
cyc -= 2; { u32 t = r14 + 1388; r14 = 0x801A031u; pc = t & ~1u; goto out; }
L_801A030: cyc -= 2; CMP(r0, r7);
cyc -= 2; if (!fz) goto L_801A036;
cyc -= 2; ADDS(r6, r6, 0x1u);
L_801A036: cyc -= 2; ADDS(r5, r5, 0x4u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801A018u; goto out; } goto L_801A018; }
L_801A03E: cyc -= 2; CMP(r6, r8_);
cyc -= 2; if (fc) goto L_801A044;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A044: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A204Eu;
cyc -= 2; { u32 t = r14 + 302; r14 = 0x801A04Fu; pc = t & ~1u; goto out; }
L_801A04E: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_801A056;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A056: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r5 + 46, r1);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r5 + 50, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; w16(r3 + 44, r4);
cyc -= 2; w16(r3 + 48, r4);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; { pc = 0x801A0E2u; goto out; }
    pc = 0x801A0A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_224(void)
{
    REGS();
    switch (pc) {
    case 0x801A0C0u: goto L_801A0C0;
    case 0x801A0C6u: goto L_801A0C6;
    case 0x801A0E2u: goto L_801A0E2;
    case 0x801A0E8u: goto L_801A0E8;
    case 0x801A0F2u: goto L_801A0F2;
    case 0x801A0F8u: goto L_801A0F8;
    case 0x801A118u: goto L_801A118;
    default: goto bad;
    }
L_801A0C0: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; goto L_801A0CA;
L_801A0C6: cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; w8(r7 + 6, r0);
L_801A0CA: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
cyc -= 2; r0 = ldr32(r7 + 48);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r7 + 48, r0);
cyc -= 2; r3 = r9;
cyc -= 2; w16(r3 + 44, r2);
cyc -= 2; w16(r3 + 48, r2);
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_801A0E2: cyc -= 2; w8(r3 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x801A2D2u; goto out; }
L_801A0E8: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x801A0F2u;
cyc -= 2; { u32 t = r14 + 914; r14 = 0x801A0F3u; pc = t & ~1u; goto out; }
L_801A0F2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801A0F8;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A0F8: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r4 = 0x404Bu;
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801A124u; goto out; }
L_801A118: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { pc = 0x801A126u; goto out; }
    pc = 0x801A11Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_225(void)
{
    REGS();
    switch (pc) {
    case 0x801A124u: goto L_801A124;
    case 0x801A126u: goto L_801A126;
    default: goto bad;
    }
L_801A124: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_801A126: cyc -= 2; w8(r7 + 6, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
cyc -= 2; r0 = ldr32(r7 + 48);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r7 + 48, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; w16(r1 + 44, r2);
cyc -= 2; w16(r1 + 48, r2);
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r1 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x801A146u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_226(void)
{
    REGS();
    switch (pc) {
    case 0x801A14Cu: goto L_801A14C;
    case 0x801A158u: goto L_801A158;
    default: goto bad;
    }
L_801A14C: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801A158;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A158: cyc -= 2; r0 = 0x4054u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; { pc = 0x801A2B8u; goto out; }
    pc = 0x801A15Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_227(void)
{
    REGS();
    switch (pc) {
    case 0x801A168u: goto L_801A168;
    case 0x801A174u: goto L_801A174;
    default: goto bad;
    }
L_801A168: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) goto L_801A174;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A174: cyc -= 2; r0 = 0x4054u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; { pc = 0x801A2B8u; goto out; }
    pc = 0x801A17Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_228(void)
{
    REGS();
    switch (pc) {
    case 0x801A184u: goto L_801A184;
    case 0x801A186u: goto L_801A186;
    case 0x801A192u: goto L_801A192;
    case 0x801A1A0u: goto L_801A1A0;
    case 0x801A1A4u: goto L_801A1A4;
    case 0x801A1ACu: goto L_801A1AC;
    case 0x801A1B2u: goto L_801A1B2;
    case 0x801A1BAu: goto L_801A1BA;
    default: goto bad;
    }
L_801A184: cyc -= 2; SUBS(r7, r7, 0x1u);
L_801A186: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801A192;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A192: cyc -= 2; r0 = r9;
cyc -= 2; r1 = ldr16(r0 + 50);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fz && fn == fv) goto L_801A1A0;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A1A0: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r5 = 0x3004040u;
L_801A1A4: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801A1ACu;
cyc -= 2; { u32 t = r14 + 1872; r14 = 0x801A1ADu; pc = t & ~1u; goto out; }
L_801A1AC: cyc -= 2; CMP(r0, r7);
cyc -= 2; if (!fz) goto L_801A1B2;
cyc -= 2; { pc = 0x801A2B4u; goto out; }
L_801A1B2: cyc -= 2; ADDS(r5, r5, 0x4u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801A1A4u; goto out; } goto L_801A1A4; }
L_801A1BA: cyc -= 2; { pc = 0x801A2D0u; goto out; }
    pc = 0x801A1BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_229(void)
{
    REGS();
    switch (pc) {
    case 0x801A1C4u: goto L_801A1C4;
    case 0x801A1C6u: goto L_801A1C6;
    case 0x801A1D2u: goto L_801A1D2;
    case 0x801A1DEu: goto L_801A1DE;
    case 0x801A1E2u: goto L_801A1E2;
    case 0x801A1EAu: goto L_801A1EA;
    case 0x801A1EEu: goto L_801A1EE;
    case 0x801A1F6u: goto L_801A1F6;
    default: goto bad;
    }
L_801A1C4: cyc -= 2; SUBS(r7, r7, 0x40u);
L_801A1C6: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) goto L_801A1D2;
cyc -= 2; { pc = 0x801A2D0u; goto out; }
L_801A1D2: cyc -= 2; r2 = r9;
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fz || fn != fv) { pc = 0x801A2D0u; goto out; }
L_801A1DE: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r5 = 0x3004040u;
L_801A1E2: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x801A1EAu;
cyc -= 2; { u32 t = r14 + 1810; r14 = 0x801A1EBu; pc = t & ~1u; goto out; }
L_801A1EA: cyc -= 2; CMP(r0, r7);
cyc -= 2; if (fz) { pc = 0x801A2B4u; goto out; }
L_801A1EE: cyc -= 2; ADDS(r5, r5, 0x4u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801A1E2u; goto out; } goto L_801A1E2; }
L_801A1F6: cyc -= 2; { pc = 0x801A2D0u; goto out; }
    pc = 0x801A1F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_230(void)
{
    REGS();
    switch (pc) {
    case 0x801A200u: goto L_801A200;
    case 0x801A208u: goto L_801A208;
    case 0x801A220u: goto L_801A220;
    case 0x801A232u: goto L_801A232;
    case 0x801A240u: goto L_801A240;
    case 0x801A254u: goto L_801A254;
    default: goto bad;
    }
L_801A200: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801A2D0u; goto out; }
L_801A208: cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r6 + 13);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801A2D0u; goto out; }
L_801A220: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r8_ = r3;
cyc -= 2; r0 = r8_;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801A2D0u; goto out; }
L_801A232: cyc -= 2; r0 = 0x4074u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF240u;
cyc -= 2; { u32 t = r14 + 3942; r14 = 0x801A241u; pc = t & ~1u; goto out; }
L_801A240: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w8(r6 + 6, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r0 = ldr32(r6 + 48);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r6 + 48, r0);
cyc -= 2; w16(r5 + 44, r4);
cyc -= 2; w16(r5 + 48, r4);
L_801A254: cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x801A25Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_231(void)
{
    REGS();
    switch (pc) {
    case 0x801A268u: goto L_801A268;
    case 0x801A26Cu: goto L_801A26C;
    case 0x801A280u: goto L_801A280;
    case 0x801A28Eu: goto L_801A28E;
    case 0x801A29Cu: goto L_801A29C;
    case 0x801A2A6u: goto L_801A2A6;
    default: goto bad;
    }
L_801A268: cyc -= 2; CMP(r3, 0x4u);
cyc -= 2; if (!fz) { pc = 0x801A2D0u; goto out; }
L_801A26C: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r1 + 13);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801A2D0u; goto out; }
L_801A280: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801A2D0u; goto out; }
L_801A28E: cyc -= 2; r0 = 0x4074u;
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF29Cu;
cyc -= 2; { u32 t = r14 + 3850; r14 = 0x801A29Du; pc = t & ~1u; goto out; }
L_801A29C: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF2A6u;
cyc -= 2; { u32 t = r14 + 3954; r14 = 0x801A2A7u; pc = t & ~1u; goto out; }
L_801A2A6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x801A2AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_232(void)
{
    REGS();
    switch (pc) {
    case 0x801A2B4u: goto L_801A2B4;
    case 0x801A2B8u: goto L_801A2B8;
    case 0x801A2C2u: goto L_801A2C2;
    default: goto bad;
    }
L_801A2B4: cyc -= 2; r0 = 0x4059u;
cyc -= 2; r1 = 0x3001160u;
L_801A2B8: cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF2C2u;
cyc -= 2; { u32 t = r14 + 3812; r14 = 0x801A2C3u; pc = t & ~1u; goto out; }
L_801A2C2: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; { pc = 0x801A2D2u; goto out; }
    pc = 0x801A2C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_233(void)
{
    REGS();
    switch (pc) {
    case 0x801A2D0u: goto L_801A2D0;
    case 0x801A2D2u: goto L_801A2D2;
    default: goto bad;
    }
L_801A2D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801A2D2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801A2DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_234(void)
{
    REGS();
    switch (pc) {
    case 0x801A2DCu: goto L_801A2DC;
    case 0x801A306u: goto L_801A306;
    case 0x801A314u: goto L_801A314;
    case 0x801A326u: goto L_801A326;
    case 0x801A32Au: goto L_801A32A;
    case 0x801A334u: goto L_801A334;
    case 0x801A338u: goto L_801A338;
    case 0x801A33Cu: goto L_801A33C;
    case 0x801A340u: goto L_801A340;
    case 0x801A344u: goto L_801A344;
    default: goto bad;
    }
L_801A2DC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r1 = 0x80B3BB0u;
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r1 + 13);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801A398u; goto out; }
L_801A306: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801A398u; goto out; }
L_801A314: cyc -= 2; ADDS(r0, r4, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF326u;
cyc -= 2; { u32 t = r14 + 4050; r14 = 0x801A327u; pc = t & ~1u; goto out; }
L_801A326: cyc -= 2; r14 = 0x800032Au;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x801A32Bu; pc = t & ~1u; goto out; }
L_801A32A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r0, 0x52u);
cyc -= 2; if (fz) { pc = 0x801A398u; goto out; }
L_801A334: cyc -= 2; CMP(r0, 0x52u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x801A354u; goto out; }
L_801A338: cyc -= 2; CMP(r0, 0x26u);
cyc -= 2; if (fn != fv) { pc = 0x801A358u; goto out; }
L_801A33C: cyc -= 2; CMP(r0, 0x27u);
cyc -= 2; if (fz || fn != fv) { pc = 0x801A398u; goto out; }
L_801A340: cyc -= 2; CMP(r0, 0x29u);
cyc -= 2; if (fz) { pc = 0x801A398u; goto out; }
L_801A344: cyc -= 2; { pc = 0x801A358u; goto out; }
    pc = 0x801A346u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_235(void)
{
    REGS();
    switch (pc) {
    case 0x801A354u: goto L_801A354;
    case 0x801A358u: goto L_801A358;
    case 0x801A364u: goto L_801A364;
    case 0x801A388u: goto L_801A388;
    case 0x801A38Cu: goto L_801A38C;
    default: goto bad;
    }
L_801A354: cyc -= 2; CMP(r1, 0x74u);
cyc -= 2; if (fz) { pc = 0x801A398u; goto out; }
L_801A358: cyc -= 2; r0 = 0x2004u;
cyc -= 2; ADDS(r3, r5, r0);
cyc -= 2; ADDS(r0, r3, r4);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (fz) { pc = 0x801A398u; goto out; }
L_801A364: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r2 = ldr16(r0 + 6);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r4; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = (u32)((s32)v >> 16); NZ(r2); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; r14 = 0x80AD388u;
cyc -= 2; { u32 t = r14 + 1700; r14 = 0x801A389u; pc = t & ~1u; goto out; }
L_801A388: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801A398u; goto out; }
L_801A38C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x801A39Au; goto out; }
    pc = 0x801A390u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_236(void)
{
    REGS();
    switch (pc) {
    case 0x801A398u: goto L_801A398;
    case 0x801A39Au: goto L_801A39A;
    case 0x801A39Cu: goto L_801A39C;
    case 0x801A3B2u: goto L_801A3B2;
    case 0x801A3B6u: goto L_801A3B6;
    case 0x801A3BAu: goto L_801A3BA;
    case 0x801A3C0u: goto L_801A3C0;
    case 0x801A3DEu: goto L_801A3DE;
    case 0x801A3E6u: goto L_801A3E6;
    case 0x801A3EAu: goto L_801A3EA;
    case 0x801A3F0u: goto L_801A3F0;
    default: goto bad;
    }
L_801A398: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801A39A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801A39C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801A47Au; goto out; }
L_801A3B2: cyc -= 2; r14 = 0x801A3B6u;
cyc -= 2; { u32 t = r14 + 366; r14 = 0x801A3B7u; pc = t & ~1u; goto out; }
L_801A3B6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801A47Au; goto out; }
L_801A3BA: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807F3C0u;
cyc -= 2; { u32 t = r14 + 3948; r14 = 0x801A3C1u; pc = t & ~1u; goto out; }
L_801A3C0: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r1 = 0x80B3BB0u;
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r6 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r4, r4, r6);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF3DEu;
cyc -= 2; { u32 t = r14 + 3866; r14 = 0x801A3DFu; pc = t & ~1u; goto out; }
L_801A3DE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x402Bu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x801A400u; goto out; }
L_801A3E6: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc) { pc = 0x801A402u; goto out; }
L_801A3EA: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x801A402u; goto out; }
L_801A3F0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x801A47Cu; goto out; }
    pc = 0x801A3F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_237(void)
{
    REGS();
    switch (pc) {
    case 0x801A400u: goto L_801A400;
    case 0x801A402u: goto L_801A402;
    case 0x801A40Eu: goto L_801A40E;
    case 0x801A41Au: goto L_801A41A;
    case 0x801A41Eu: goto L_801A41E;
    case 0x801A426u: goto L_801A426;
    case 0x801A42Au: goto L_801A42A;
    case 0x801A42Eu: goto L_801A42E;
    case 0x801A432u: goto L_801A432;
    case 0x801A436u: goto L_801A436;
    default: goto bad;
    }
L_801A400: cyc -= 2; ADDS(r4, r4, r6);
L_801A402: cyc -= 2; ADDS(r0, r7, r4);
cyc -= 2; r1 = 0x1F84u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x46u);
cyc -= 2; if (fz) { pc = 0x801A47Au; goto out; }
L_801A40E: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF41Au;
cyc -= 2; { u32 t = r14 + 3806; r14 = 0x801A41Bu; pc = t & ~1u; goto out; }
L_801A41A: cyc -= 2; r14 = 0x7FFF41Eu;
cyc -= 2; { u32 t = r14 + 3854; r14 = 0x801A41Fu; pc = t & ~1u; goto out; }
L_801A41E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x52u);
cyc -= 2; if (fz) { pc = 0x801A47Au; goto out; }
L_801A426: cyc -= 2; CMP(r0, 0x52u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x801A440u; goto out; }
L_801A42A: cyc -= 2; CMP(r0, 0x26u);
cyc -= 2; if (fn != fv) { pc = 0x801A444u; goto out; }
L_801A42E: cyc -= 2; CMP(r0, 0x27u);
cyc -= 2; if (fz || fn != fv) { pc = 0x801A47Au; goto out; }
L_801A432: cyc -= 2; CMP(r0, 0x29u);
cyc -= 2; if (fz) { pc = 0x801A47Au; goto out; }
L_801A436: cyc -= 2; { pc = 0x801A444u; goto out; }
    pc = 0x801A438u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_238(void)
{
    REGS();
    switch (pc) {
    case 0x801A440u: goto L_801A440;
    case 0x801A444u: goto L_801A444;
    case 0x801A452u: goto L_801A452;
    case 0x801A456u: goto L_801A456;
    case 0x801A45Au: goto L_801A45A;
    case 0x801A45Eu: goto L_801A45E;
    default: goto bad;
    }
L_801A440: cyc -= 2; CMP(r0, 0x74u);
cyc -= 2; if (fz) { pc = 0x801A47Au; goto out; }
L_801A444: cyc -= 2; r0 = 0x2004u;
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fz) { pc = 0x801A472u; goto out; }
L_801A452: cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x801A464u; goto out; }
L_801A456: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801A3F0u; goto out; }
L_801A45A: cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) { pc = 0x801A46Cu; goto out; }
L_801A45E: cyc -= 2; { pc = 0x801A47Au; goto out; }
    pc = 0x801A460u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_239(void)
{
    REGS();
    switch (pc) {
    case 0x801A464u: goto L_801A464;
    case 0x801A46Cu: goto L_801A46C;
    case 0x801A472u: goto L_801A472;
    case 0x801A47Au: goto L_801A47A;
    case 0x801A47Cu: goto L_801A47C;
    default: goto bad;
    }
L_801A464: cyc -= 2; CMP(r1, 0x44u);
cyc -= 2; if (fz) goto L_801A472;
cyc -= 2; CMP(r1, 0x45u);
cyc -= 2; if (!fz) goto L_801A47A;
L_801A46C: cyc -= 2; CMP(r6, 0x1u);
cyc -= 2; if (!fz) goto L_801A47A;
cyc -= 2; { pc = 0x801A3F0u; goto out; }
L_801A472: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fz) { pc = 0x801A3F0u; goto out; }
L_801A47A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801A47C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x801A482u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_240(void)
{
    REGS();
    switch (pc) {
    case 0x801A484u: goto L_801A484;
    case 0x801A4A4u: goto L_801A4A4;
    case 0x801A4A8u: goto L_801A4A8;
    case 0x801A4B6u: goto L_801A4B6;
    case 0x801A4BAu: goto L_801A4BA;
    case 0x801A4BEu: goto L_801A4BE;
    case 0x801A4C2u: goto L_801A4C2;
    case 0x801A4C6u: goto L_801A4C6;
    case 0x801A4CAu: goto L_801A4CA;
    case 0x801A4CEu: goto L_801A4CE;
    default: goto bad;
    }
L_801A484: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r8_ = r2;
cyc -= 2; r0 = 0x80B3BB0u;
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r1 = rd8(r6 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r4 = ldrsh(r1 + r0);
cyc -= 2; r14 = 0x801A4A4u;
cyc -= 2; { u32 t = r14 + 128; r14 = 0x801A4A5u; pc = t & ~1u; goto out; }
L_801A4A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801A51Cu; goto out; }
L_801A4A8: cyc -= 2; ADDS(r4, r5, r4);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF4B6u;
cyc -= 2; { u32 t = r14 + 3650; r14 = 0x801A4B7u; pc = t & ~1u; goto out; }
L_801A4B6: cyc -= 2; r14 = 0x7FFF4BAu;
cyc -= 2; { u32 t = r14 + 3698; r14 = 0x801A4BBu; pc = t & ~1u; goto out; }
L_801A4BA: cyc -= 2; CMP(r0, 0x52u);
cyc -= 2; if (fz) { pc = 0x801A51Cu; goto out; }
L_801A4BE: cyc -= 2; CMP(r0, 0x52u);
cyc -= 2; if (fc && !fz) { pc = 0x801A4D8u; goto out; }
L_801A4C2: cyc -= 2; CMP(r0, 0x26u);
cyc -= 2; if (!fc) { pc = 0x801A4DCu; goto out; }
L_801A4C6: cyc -= 2; CMP(r0, 0x27u);
cyc -= 2; if (!fc || fz) { pc = 0x801A51Cu; goto out; }
L_801A4CA: cyc -= 2; CMP(r0, 0x29u);
cyc -= 2; if (fz) { pc = 0x801A51Cu; goto out; }
L_801A4CE: cyc -= 2; { pc = 0x801A4DCu; goto out; }
    pc = 0x801A4D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_241(void)
{
    REGS();
    switch (pc) {
    case 0x801A4D8u: goto L_801A4D8;
    case 0x801A4DCu: goto L_801A4DC;
    case 0x801A4E8u: goto L_801A4E8;
    case 0x801A504u: goto L_801A504;
    case 0x801A508u: goto L_801A508;
    case 0x801A510u: goto L_801A510;
    default: goto bad;
    }
L_801A4D8: cyc -= 2; CMP(r0, 0x74u);
cyc -= 2; if (fz) { pc = 0x801A51Cu; goto out; }
L_801A4DC: cyc -= 2; r2 = 0x2004u;
cyc -= 2; ADDS(r3, r7, r2);
cyc -= 2; ADDS(r5, r3, r4);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (fz) { pc = 0x801A51Cu; goto out; }
L_801A4E8: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r2 = ldr16(r0 + 6);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r4; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = r8_;
cyc -= 2; r14 = 0x80AD504u;
cyc -= 2; { u32 t = r14 + 1320; r14 = 0x801A505u; pc = t & ~1u; goto out; }
L_801A504: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801A51Cu; goto out; }
L_801A508: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (!fc || fz) { pc = 0x801A51Cu; goto out; }
L_801A510: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x801A51Eu; goto out; }
    pc = 0x801A514u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_242(void)
{
    REGS();
    switch (pc) {
    case 0x801A51Cu: goto L_801A51C;
    case 0x801A51Eu: goto L_801A51E;
    case 0x801A524u: goto L_801A524;
    case 0x801A532u: goto L_801A532;
    case 0x801A538u: goto L_801A538;
    case 0x801A53Cu: goto L_801A53C;
    case 0x801A546u: goto L_801A546;
    case 0x801A54Eu: goto L_801A54E;
    default: goto bad;
    }
L_801A51C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_801A51E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801A524: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x801A570u; goto out; }
L_801A532: cyc -= 2; r0 = 0x45u; NZ(r0);
cyc -= 2; r14 = 0x807B538u;
cyc -= 2; { u32 t = r14 + 3952; r14 = 0x801A539u; pc = t & ~1u; goto out; }
L_801A538: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x801A590u; goto out; }
L_801A53C: cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801A590u; goto out; }
L_801A546: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x801A590u; goto out; }
L_801A54E: cyc -= 2; r0 = rd8(r2 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80B3BC8u;
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = ldr16(r2 + 42);
cyc -= 2; { pc = 0x801A58Au; goto out; }
    pc = 0x801A562u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_243(void)
{
    REGS();
    switch (pc) {
    case 0x801A570u: goto L_801A570;
    case 0x801A58Au: goto L_801A58A;
    case 0x801A590u: goto L_801A590;
    default: goto bad;
    }
L_801A570: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_801A590;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_801A58A: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801A598u; goto out; }
L_801A590: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x801A59Au; goto out; }
    pc = 0x801A594u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_244(void)
{
    REGS();
    switch (pc) {
    case 0x801A598u: goto L_801A598;
    case 0x801A59Au: goto L_801A59A;
    case 0x801A59Cu: goto L_801A59C;
    case 0x801A5AEu: goto L_801A5AE;
    default: goto bad;
    }
L_801A598: cyc -= 2; r0 = 0x1u; NZ(r0);
L_801A59A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_801A59C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r10 = r1;
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) { pc = 0x801A5B8u; goto out; }
L_801A5AE: cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; { pc = 0x801A8EEu; goto out; }
    pc = 0x801A5B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_245(void)
{
    REGS();
    switch (pc) {
    case 0x801A5B8u: goto L_801A5B8;
    case 0x801A5C2u: goto L_801A5C2;
    case 0x801A5D8u: goto L_801A5D8;
    case 0x801A5E2u: goto L_801A5E2;
    case 0x801A5E8u: goto L_801A5E8;
    case 0x801A616u: goto L_801A616;
    case 0x801A62Cu: goto L_801A62C;
    case 0x801A636u: goto L_801A636;
    case 0x801A64Cu: goto L_801A64C;
    case 0x801A654u: goto L_801A654;
    case 0x801A65Eu: goto L_801A65E;
    case 0x801A66Au: goto L_801A66A;
    case 0x801A67Au: goto L_801A67A;
    case 0x801A682u: goto L_801A682;
    case 0x801A68Au: goto L_801A68A;
    case 0x801A692u: goto L_801A692;
    default: goto bad;
    }
L_801A5B8: cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807F5C2u;
cyc -= 2; { u32 t = r14 + 3434; r14 = 0x801A5C3u; pc = t & ~1u; goto out; }
L_801A5C2: cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0x5004u;
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r12 = r0;
cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; r7 = 0x2u; NZ(r7);
cyc -= 2; r0 = rd8(r6 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r9 = r4;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x801A6A4u; goto out; }
L_801A5D8: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz || fn != fv) goto L_801A5E8;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_801A5E2;
cyc -= 2; { pc = 0x801A768u; goto out; }
L_801A5E2: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_801A5E8;
cyc -= 2; { pc = 0x801A828u; goto out; }
L_801A5E8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r4 &= r3; NZ(r4);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; ADDS(r1, r1, 0xAu);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; r3 = 0xDCu; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r2);
L_801A616: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r12;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) goto L_801A62C;
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801A616u; goto out; } goto L_801A616; }
L_801A62C: cyc -= 2; SUBS(r4, r4, 0x40u);
cyc -= 2; r3 = 0xDDu; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r2);
L_801A636: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r12;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) goto L_801A64C;
cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; SUBS(r1, r1, 0x80u);
cyc -= 2; SUBS(r4, r4, 0x40u);
cyc -= 2; CMP(r7, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801A636u; goto out; } goto L_801A636; }
L_801A64C: cyc -= 2; r2 = r10;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_801A654;
cyc -= 2; { pc = 0x801A8ECu; goto out; }
L_801A654: cyc -= 2; r0 = r9;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF65Eu;
cyc -= 2; { u32 t = r14 + 3226; r14 = 0x801A65Fu; pc = t & ~1u; goto out; }
L_801A65E: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0xFFFFFC97u;
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_801A66A;
cyc -= 2; { pc = 0x801A8E0u; goto out; }
L_801A66A: cyc -= 2; r2 = 0x1FC4u;
cyc -= 2; ADDS(r0, r4, r2);
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r1, r2, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (!fc) goto L_801A67A;
cyc -= 2; { pc = 0x801A8E2u; goto out; }
L_801A67A: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801A682;
cyc -= 2; { pc = 0x801A8E0u; goto out; }
L_801A682: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (!fc) goto L_801A68A;
cyc -= 2; { pc = 0x801A8E2u; goto out; }
L_801A68A: cyc -= 2; ADDS(r0, r1, r5);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801A682u; goto out; } goto L_801A682; }
L_801A692: cyc -= 2; { pc = 0x801A8E0u; goto out; }
    pc = 0x801A694u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_246(void)
{
    REGS();
    switch (pc) {
    case 0x801A6A4u: goto L_801A6A4;
    case 0x801A6D4u: goto L_801A6D4;
    case 0x801A6EAu: goto L_801A6EA;
    case 0x801A6F4u: goto L_801A6F4;
    case 0x801A70Au: goto L_801A70A;
    case 0x801A712u: goto L_801A712;
    case 0x801A71Cu: goto L_801A71C;
    case 0x801A72Cu: goto L_801A72C;
    case 0x801A73Eu: goto L_801A73E;
    case 0x801A746u: goto L_801A746;
    case 0x801A74Eu: goto L_801A74E;
    case 0x801A758u: goto L_801A758;
    default: goto bad;
    }
L_801A6A4: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, 0xAu);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; r3 = r12;
cyc -= 2; r6 = 0xDCu; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r6 = v << 2; NZ(r6); }
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r2);
L_801A6D4: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fz) goto L_801A6EA;
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x801A6D4u; goto out; } goto L_801A6D4; }
L_801A6EA: cyc -= 2; SUBS(r4, r4, 0x40u);
cyc -= 2; r3 = 0xDDu; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, r2);
L_801A6F4: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r12;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) goto L_801A70A;
cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; SUBS(r1, r1, 0x80u);
cyc -= 2; SUBS(r4, r4, 0x40u);
cyc -= 2; CMP(r7, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x801A6F4u; goto out; } goto L_801A6F4; }
L_801A70A: cyc -= 2; r2 = r10;
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_801A712;
cyc -= 2; { pc = 0x801A8ECu; goto out; }
L_801A712: cyc -= 2; r0 = r9;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF71Cu;
cyc -= 2; { u32 t = r14 + 3036; r14 = 0x801A71Du; pc = t & ~1u; goto out; }
L_801A71C: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x369u;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) goto L_801A72C;
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) goto L_801A72C;
cyc -= 2; { pc = 0x801A8E0u; goto out; }
L_801A72C: cyc -= 2; ADDS(r0, r4, r7);
cyc -= 2; r1 = 0x2004u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r1, r2, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (!fc) goto L_801A73E;
cyc -= 2; { pc = 0x801A8E2u; goto out; }
L_801A73E: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_801A746;
cyc -= 2; { pc = 0x801A8E0u; goto out; }
L_801A746: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, r7);
cyc -= 2; if (!fc) goto L_801A74E;
cyc -= 2; { pc = 0x801A8E2u; goto out; }
L_801A74E: cyc -= 2; { u32 v = r5; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x801A746u; goto out; } goto L_801A746; }
L_801A758: cyc -= 2; { pc = 0x801A8E0u; goto out; }
    pc = 0x801A75Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

