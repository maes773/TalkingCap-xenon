#include "rec.h"

void rec_9420(void)
{
    REGS();
    switch (pc) {
    case 0x80AD24Cu: goto L_80AD24C;
    case 0x80AD24Eu: goto L_80AD24E;
    case 0x80AD250u: goto L_80AD250;
    case 0x80AD252u: goto L_80AD252;
    case 0x80AD254u: goto L_80AD254;
    case 0x80AD256u: goto L_80AD256;
    case 0x80AD258u: goto L_80AD258;
    case 0x80AD25Au: goto L_80AD25A;
    case 0x80AD25Cu: goto L_80AD25C;
    case 0x80AD25Eu: goto L_80AD25E;
    case 0x80AD260u: goto L_80AD260;
    case 0x80AD262u: goto L_80AD262;
    case 0x80AD264u: goto L_80AD264;
    case 0x80AD266u: goto L_80AD266;
    case 0x80AD268u: goto L_80AD268;
    case 0x80AD26Au: goto L_80AD26A;
    case 0x80AD26Cu: goto L_80AD26C;
    case 0x80AD26Eu: goto L_80AD26E;
    case 0x80AD270u: goto L_80AD270;
    case 0x80AD272u: goto L_80AD272;
    case 0x80AD274u: goto L_80AD274;
    case 0x80AD276u: goto L_80AD276;
    case 0x80AD278u: goto L_80AD278;
    case 0x80AD27Au: goto L_80AD27A;
    case 0x80AD27Cu: goto L_80AD27C;
    case 0x80AD27Eu: goto L_80AD27E;
    case 0x80AD280u: goto L_80AD280;
    case 0x80AD282u: goto L_80AD282;
    case 0x80AD284u: goto L_80AD284;
    case 0x80AD286u: goto L_80AD286;
    case 0x80AD288u: goto L_80AD288;
    case 0x80AD28Au: goto L_80AD28A;
    case 0x80AD28Cu: goto L_80AD28C;
    case 0x80AD28Eu: goto L_80AD28E;
    case 0x80AD290u: goto L_80AD290;
    case 0x80AD292u: goto L_80AD292;
    case 0x80AD294u: goto L_80AD294;
    default: goto bad;
    }
L_80AD24C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AD24E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AD250: cyc -= 2; r14 = 0x80AD254u;
L_80AD252: cyc -= 2; { u32 t = r14 + 468; r14 = 0x80AD255u; pc = t & ~1u; goto out; }
L_80AD254: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD256: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80AD258: cyc -= 2; r1 = rd8(r0 + 0);
L_80AD25A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AD25C: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD25E: cyc -= 2; CMP(r0, 0x0u);
L_80AD260: cyc -= 2; if (fz) goto L_80AD270;
L_80AD262: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AD264: cyc -= 2; w8(r4 + 12, r0);
L_80AD266: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD268: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AD26A: cyc -= 2; r14 = 0x80AD26Eu;
L_80AD26C: cyc -= 2; { u32 t = r14 + 470; r14 = 0x80AD26Fu; pc = t & ~1u; goto out; }
L_80AD26E: cyc -= 2; goto L_80AD276;
L_80AD270: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD272: cyc -= 2; r14 = 0x8004276u;
L_80AD274: cyc -= 2; { u32 t = r14 + 218; r14 = 0x80AD277u; pc = t & ~1u; goto out; }
L_80AD276: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AD278: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AD27A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AD27C: cyc -= 2; r3 = 0x3003F80u;
L_80AD27E: cyc -= 2; r1 = rd8(r3 + 28);
L_80AD280: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AD282: cyc -= 2; CMP(r0, 0x3u);
L_80AD284: cyc -= 2; if (!fz) { pc = 0x80AD2A0u; goto out; }
L_80AD286: cyc -= 2; r0 = rd8(r4 + 12);
L_80AD288: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AD28A: cyc -= 2; w8(r4 + 12, r0);
L_80AD28C: cyc -= 2; r0 = 0x3001160u;
L_80AD28E: cyc -= 2; r1 = rd8(r0 + 20);
L_80AD290: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_80AD292: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80AD294: cyc -= 2; { pc = 0x80AD2B0u; goto out; }
    pc = 0x80AD296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9421(void)
{
    REGS();
    switch (pc) {
    case 0x80AD2A0u: goto L_80AD2A0;
    case 0x80AD2A2u: goto L_80AD2A2;
    case 0x80AD2A4u: goto L_80AD2A4;
    case 0x80AD2A6u: goto L_80AD2A6;
    case 0x80AD2A8u: goto L_80AD2A8;
    case 0x80AD2AAu: goto L_80AD2AA;
    case 0x80AD2ACu: goto L_80AD2AC;
    case 0x80AD2AEu: goto L_80AD2AE;
    case 0x80AD2B0u: goto L_80AD2B0;
    case 0x80AD2B2u: goto L_80AD2B2;
    case 0x80AD2B4u: goto L_80AD2B4;
    case 0x80AD2B6u: goto L_80AD2B6;
    default: goto bad;
    }
L_80AD2A0: cyc -= 2; CMP(r0, 0x6u);
L_80AD2A2: cyc -= 2; if (!fz) { pc = 0x80AD2BCu; goto out; }
L_80AD2A4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AD2A6: cyc -= 2; w8(r4 + 12, r0);
L_80AD2A8: cyc -= 2; r0 = 0x3001160u;
L_80AD2AA: cyc -= 2; r1 = rd8(r0 + 20);
L_80AD2AC: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_80AD2AE: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80AD2B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD2B2: cyc -= 2; r14 = 0x80042B6u;
L_80AD2B4: cyc -= 2; { u32 t = r14 + 142; r14 = 0x80AD2B7u; pc = t & ~1u; goto out; }
L_80AD2B6: cyc -= 2; { pc = 0x80AD3ACu; goto out; }
    pc = 0x80AD2B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9422(void)
{
    REGS();
    switch (pc) {
    case 0x80AD2BCu: goto L_80AD2BC;
    case 0x80AD2BEu: goto L_80AD2BE;
    case 0x80AD2C0u: goto L_80AD2C0;
    case 0x80AD2C2u: goto L_80AD2C2;
    case 0x80AD2C4u: goto L_80AD2C4;
    case 0x80AD2C6u: goto L_80AD2C6;
    case 0x80AD2C8u: goto L_80AD2C8;
    case 0x80AD2CAu: goto L_80AD2CA;
    case 0x80AD2CCu: goto L_80AD2CC;
    case 0x80AD2CEu: goto L_80AD2CE;
    case 0x80AD2D0u: goto L_80AD2D0;
    case 0x80AD2D2u: goto L_80AD2D2;
    case 0x80AD2D4u: goto L_80AD2D4;
    case 0x80AD2D6u: goto L_80AD2D6;
    case 0x80AD2D8u: goto L_80AD2D8;
    case 0x80AD2DAu: goto L_80AD2DA;
    case 0x80AD2DCu: goto L_80AD2DC;
    case 0x80AD2DEu: goto L_80AD2DE;
    case 0x80AD2E0u: goto L_80AD2E0;
    case 0x80AD2E2u: goto L_80AD2E2;
    case 0x80AD2E4u: goto L_80AD2E4;
    case 0x80AD2E6u: goto L_80AD2E6;
    case 0x80AD2E8u: goto L_80AD2E8;
    case 0x80AD2EAu: goto L_80AD2EA;
    case 0x80AD2ECu: goto L_80AD2EC;
    case 0x80AD2EEu: goto L_80AD2EE;
    case 0x80AD2F0u: goto L_80AD2F0;
    case 0x80AD2F2u: goto L_80AD2F2;
    case 0x80AD2F4u: goto L_80AD2F4;
    case 0x80AD2F6u: goto L_80AD2F6;
    case 0x80AD2F8u: goto L_80AD2F8;
    case 0x80AD2FAu: goto L_80AD2FA;
    case 0x80AD2FCu: goto L_80AD2FC;
    case 0x80AD2FEu: goto L_80AD2FE;
    case 0x80AD300u: goto L_80AD300;
    case 0x80AD302u: goto L_80AD302;
    case 0x80AD304u: goto L_80AD304;
    case 0x80AD306u: goto L_80AD306;
    case 0x80AD308u: goto L_80AD308;
    case 0x80AD30Au: goto L_80AD30A;
    case 0x80AD30Cu: goto L_80AD30C;
    case 0x80AD30Eu: goto L_80AD30E;
    case 0x80AD310u: goto L_80AD310;
    case 0x80AD312u: goto L_80AD312;
    case 0x80AD314u: goto L_80AD314;
    case 0x80AD316u: goto L_80AD316;
    case 0x80AD318u: goto L_80AD318;
    case 0x80AD31Au: goto L_80AD31A;
    case 0x80AD31Cu: goto L_80AD31C;
    case 0x80AD31Eu: goto L_80AD31E;
    case 0x80AD320u: goto L_80AD320;
    case 0x80AD322u: goto L_80AD322;
    case 0x80AD324u: goto L_80AD324;
    case 0x80AD326u: goto L_80AD326;
    case 0x80AD328u: goto L_80AD328;
    case 0x80AD32Au: goto L_80AD32A;
    case 0x80AD32Cu: goto L_80AD32C;
    case 0x80AD32Eu: goto L_80AD32E;
    case 0x80AD330u: goto L_80AD330;
    case 0x80AD332u: goto L_80AD332;
    case 0x80AD334u: goto L_80AD334;
    case 0x80AD336u: goto L_80AD336;
    case 0x80AD338u: goto L_80AD338;
    case 0x80AD33Au: goto L_80AD33A;
    case 0x80AD33Cu: goto L_80AD33C;
    case 0x80AD33Eu: goto L_80AD33E;
    case 0x80AD340u: goto L_80AD340;
    case 0x80AD342u: goto L_80AD342;
    case 0x80AD344u: goto L_80AD344;
    case 0x80AD346u: goto L_80AD346;
    case 0x80AD348u: goto L_80AD348;
    case 0x80AD34Au: goto L_80AD34A;
    case 0x80AD34Cu: goto L_80AD34C;
    case 0x80AD34Eu: goto L_80AD34E;
    case 0x80AD350u: goto L_80AD350;
    case 0x80AD352u: goto L_80AD352;
    case 0x80AD354u: goto L_80AD354;
    case 0x80AD356u: goto L_80AD356;
    case 0x80AD358u: goto L_80AD358;
    case 0x80AD35Au: goto L_80AD35A;
    case 0x80AD35Cu: goto L_80AD35C;
    case 0x80AD35Eu: goto L_80AD35E;
    case 0x80AD360u: goto L_80AD360;
    case 0x80AD362u: goto L_80AD362;
    case 0x80AD364u: goto L_80AD364;
    case 0x80AD366u: goto L_80AD366;
    case 0x80AD368u: goto L_80AD368;
    case 0x80AD36Au: goto L_80AD36A;
    case 0x80AD36Cu: goto L_80AD36C;
    case 0x80AD36Eu: goto L_80AD36E;
    case 0x80AD370u: goto L_80AD370;
    case 0x80AD372u: goto L_80AD372;
    case 0x80AD374u: goto L_80AD374;
    case 0x80AD376u: goto L_80AD376;
    case 0x80AD378u: goto L_80AD378;
    case 0x80AD37Au: goto L_80AD37A;
    case 0x80AD37Cu: goto L_80AD37C;
    case 0x80AD37Eu: goto L_80AD37E;
    case 0x80AD380u: goto L_80AD380;
    case 0x80AD382u: goto L_80AD382;
    case 0x80AD384u: goto L_80AD384;
    case 0x80AD386u: goto L_80AD386;
    case 0x80AD388u: goto L_80AD388;
    case 0x80AD38Au: goto L_80AD38A;
    case 0x80AD38Cu: goto L_80AD38C;
    case 0x80AD38Eu: goto L_80AD38E;
    case 0x80AD390u: goto L_80AD390;
    case 0x80AD392u: goto L_80AD392;
    case 0x80AD394u: goto L_80AD394;
    case 0x80AD396u: goto L_80AD396;
    case 0x80AD398u: goto L_80AD398;
    case 0x80AD39Au: goto L_80AD39A;
    case 0x80AD39Cu: goto L_80AD39C;
    case 0x80AD39Eu: goto L_80AD39E;
    case 0x80AD3A0u: goto L_80AD3A0;
    case 0x80AD3A2u: goto L_80AD3A2;
    case 0x80AD3A4u: goto L_80AD3A4;
    case 0x80AD3A6u: goto L_80AD3A6;
    case 0x80AD3A8u: goto L_80AD3A8;
    case 0x80AD3AAu: goto L_80AD3AA;
    case 0x80AD3ACu: goto L_80AD3AC;
    default: goto bad;
    }
L_80AD2BC: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80AD2BE: cyc -= 2; r0 = rd8(r4 + 10);
L_80AD2C0: cyc -= 2; CMP(r0, 0x0u);
L_80AD2C2: cyc -= 2; if (fz) goto L_80AD2FC;
L_80AD2C4: cyc -= 2; CMP(r0, 0x1u);
L_80AD2C6: cyc -= 2; if (!fz) goto L_80AD2DA;
L_80AD2C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD2CA: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80AD2CC: cyc -= 2; r14 = 0x80AD2D0u;
L_80AD2CE: cyc -= 2; { u32 t = r14 + 372; r14 = 0x80AD2D1u; pc = t & ~1u; goto out; }
L_80AD2D0: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80AD2D2: cyc -= 2; w8(r4 + 14, r0);
L_80AD2D4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AD2D6: cyc -= 2; w8(r4 + 10, r0);
L_80AD2D8: cyc -= 2; goto L_80AD384;
L_80AD2DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD2DC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AD2DE: cyc -= 2; r14 = 0x80AD2E2u;
L_80AD2E0: cyc -= 2; { u32 t = r14 + 414; r14 = 0x80AD2E3u; pc = t & ~1u; goto out; }
L_80AD2E2: cyc -= 2; r0 = rd8(r4 + 14);
L_80AD2E4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AD2E6: cyc -= 2; w8(r4 + 14, r0);
L_80AD2E8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AD2EA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80AD2EC: cyc -= 2; CMP(r0, 0xFFu);
L_80AD2EE: cyc -= 2; if (!fz) goto L_80AD384;
L_80AD2F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD2F2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AD2F4: cyc -= 2; r14 = 0x80AD2F8u;
L_80AD2F6: cyc -= 2; { u32 t = r14 + 332; r14 = 0x80AD2F9u; pc = t & ~1u; goto out; }
L_80AD2F8: cyc -= 2; w8(r4 + 10, r5);
L_80AD2FA: cyc -= 2; goto L_80AD384;
L_80AD2FC: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80AD2FE: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD300: cyc -= 2; CMP(r0, 0x7u);
L_80AD302: cyc -= 2; if (!fz) goto L_80AD30C;
L_80AD304: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AD306: cyc -= 2; ADDS(r1, r1, 0x59u);
L_80AD308: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AD30A: cyc -= 2; w8(r1 + 0, r0);
L_80AD30C: cyc -= 2; r0 = rd8(r3 + 29);
L_80AD30E: cyc -= 2; CMP(r0, 0x2u);
L_80AD310: cyc -= 2; if (fz) goto L_80AD338;
L_80AD312: cyc -= 2; CMP(r0, 0x2u);
L_80AD314: cyc -= 2; if (!fz && fn == fv) goto L_80AD31C;
L_80AD316: cyc -= 2; CMP(r0, 0x1u);
L_80AD318: cyc -= 2; if (fz) goto L_80AD354;
L_80AD31A: cyc -= 2; goto L_80AD36E;
L_80AD31C: cyc -= 2; CMP(r0, 0x3u);
L_80AD31E: cyc -= 2; if (!fz) goto L_80AD36E;
L_80AD320: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD322: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80AD324: cyc -= 2; r14 = 0x80AD328u;
L_80AD326: cyc -= 2; { u32 t = r14 + 344; r14 = 0x80AD329u; pc = t & ~1u; goto out; }
L_80AD328: cyc -= 2; r1 = rd8(r4 + 26);
L_80AD32A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80AD32C: cyc -= 2; SUBS(r0, 0u, r0);
L_80AD32E: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD330: cyc -= 2; w8(r4 + 26, r0);
L_80AD332: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80AD334: cyc -= 2; r5 = 0xE9u; NZ(r5);
L_80AD336: cyc -= 2; goto L_80AD36E;
L_80AD338: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD33A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AD33C: cyc -= 2; r14 = 0x80AD340u;
L_80AD33E: cyc -= 2; { u32 t = r14 + 320; r14 = 0x80AD341u; pc = t & ~1u; goto out; }
L_80AD340: cyc -= 2; r0 = rd8(r4 + 26);
L_80AD342: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80AD344: cyc -= 2; SUBS(r1, 0u, r1);
L_80AD346: cyc -= 2; r1 &= r0; NZ(r1);
L_80AD348: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AD34A: cyc -= 2; r1 |= r0; NZ(r1);
L_80AD34C: cyc -= 2; w8(r4 + 26, r1);
L_80AD34E: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80AD350: cyc -= 2; r5 = 0xE8u; NZ(r5);
L_80AD352: cyc -= 2; goto L_80AD36E;
L_80AD354: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD356: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AD358: cyc -= 2; r14 = 0x80AD35Cu;
L_80AD35A: cyc -= 2; { u32 t = r14 + 292; r14 = 0x80AD35Du; pc = t & ~1u; goto out; }
L_80AD35C: cyc -= 2; r0 = rd8(r4 + 26);
L_80AD35E: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80AD360: cyc -= 2; SUBS(r1, 0u, r1);
L_80AD362: cyc -= 2; r1 &= r0; NZ(r1);
L_80AD364: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AD366: cyc -= 2; r1 |= r0; NZ(r1);
L_80AD368: cyc -= 2; w8(r4 + 26, r1);
L_80AD36A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80AD36C: cyc -= 2; r5 = 0xE7u; NZ(r5);
L_80AD36E: cyc -= 2; r0 = 0x3003F80u;
L_80AD370: cyc -= 2; r1 = rd8(r0 + 28);
L_80AD372: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80AD374: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD376: cyc -= 2; CMP(r0, 0x7u);
L_80AD378: cyc -= 2; if (!fz) goto L_80AD37E;
L_80AD37A: cyc -= 2; r5 = 0xEEu; NZ(r5);
L_80AD37C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80AD37E: cyc -= 2; r0 = rd8(r4 + 15);
L_80AD380: cyc -= 2; SUBS(r0, r0, r2);
L_80AD382: cyc -= 2; w8(r4 + 15, r0);
L_80AD384: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80AD386: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80AD388: cyc -= 2; CMP(r0, 0x0u);
L_80AD38A: cyc -= 2; if (fn == fv) goto L_80AD39A;
L_80AD38C: cyc -= 2; CMP(r5, 0x0u);
L_80AD38E: cyc -= 2; if (fz) goto L_80AD396;
L_80AD390: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AD392: cyc -= 2; r14 = 0x80A2396u;
L_80AD394: cyc -= 2; { u32 t = r14 + 1770; r14 = 0x80AD397u; pc = t & ~1u; goto out; }
L_80AD396: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80AD398: cyc -= 2; w8(r4 + 15, r0);
L_80AD39A: cyc -= 2; r2 = 0x3001160u;
L_80AD39C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AD39E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80AD3A0: cyc -= 2; r0 = rd8(r0 + 0);
L_80AD3A2: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80AD3A4: cyc -= 2; r1 &= r0; NZ(r1);
L_80AD3A6: cyc -= 2; r0 = rd8(r2 + 30);
L_80AD3A8: cyc -= 2; SUBS(r0, r0, r1);
L_80AD3AA: cyc -= 2; w8(r4 + 30, r0);
L_80AD3AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD3AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9423(void)
{
    REGS();
    switch (pc) {
    case 0x80AD3B8u: goto L_80AD3B8;
    case 0x80AD3BAu: goto L_80AD3BA;
    case 0x80AD3BCu: goto L_80AD3BC;
    case 0x80AD3BEu: goto L_80AD3BE;
    case 0x80AD3C0u: goto L_80AD3C0;
    case 0x80AD3C2u: goto L_80AD3C2;
    case 0x80AD3C4u: goto L_80AD3C4;
    case 0x80AD3C6u: goto L_80AD3C6;
    case 0x80AD3C8u: goto L_80AD3C8;
    case 0x80AD3CAu: goto L_80AD3CA;
    case 0x80AD3CCu: goto L_80AD3CC;
    case 0x80AD3CEu: goto L_80AD3CE;
    case 0x80AD3D0u: goto L_80AD3D0;
    case 0x80AD3D2u: goto L_80AD3D2;
    case 0x80AD3D4u: goto L_80AD3D4;
    case 0x80AD3D6u: goto L_80AD3D6;
    case 0x80AD3D8u: goto L_80AD3D8;
    case 0x80AD3DAu: goto L_80AD3DA;
    case 0x80AD3DCu: goto L_80AD3DC;
    case 0x80AD3DEu: goto L_80AD3DE;
    case 0x80AD3E0u: goto L_80AD3E0;
    default: goto bad;
    }
L_80AD3B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AD3BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AD3BC: cyc -= 2; r0 = 0x3003F80u;
L_80AD3BE: cyc -= 2; r0 = rd8(r0 + 28);
L_80AD3C0: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80AD3C2: cyc -= 2; r1 &= r0; NZ(r1);
L_80AD3C4: cyc -= 2; CMP(r1, 0x1u);
L_80AD3C6: cyc -= 2; if (fz) { pc = 0x80AD3ECu; goto out; }
L_80AD3C8: cyc -= 2; CMP(r1, 0x6u);
L_80AD3CA: cyc -= 2; if (!fz) { pc = 0x80AD3FAu; goto out; }
L_80AD3CC: cyc -= 2; r0 = rd8(r4 + 12);
L_80AD3CE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AD3D0: cyc -= 2; w8(r4 + 12, r0);
L_80AD3D2: cyc -= 2; r0 = 0x3001160u;
L_80AD3D4: cyc -= 2; r1 = rd8(r0 + 20);
L_80AD3D6: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_80AD3D8: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80AD3DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD3DC: cyc -= 2; r14 = 0x80033E0u;
L_80AD3DE: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x80AD3E1u; pc = t & ~1u; goto out; }
L_80AD3E0: cyc -= 2; { pc = 0x80AD400u; goto out; }
    pc = 0x80AD3E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9424(void)
{
    REGS();
    switch (pc) {
    case 0x80AD3ECu: goto L_80AD3EC;
    case 0x80AD3EEu: goto L_80AD3EE;
    case 0x80AD3F0u: goto L_80AD3F0;
    case 0x80AD3F2u: goto L_80AD3F2;
    case 0x80AD3F4u: goto L_80AD3F4;
    case 0x80AD3F6u: goto L_80AD3F6;
    case 0x80AD3F8u: goto L_80AD3F8;
    case 0x80AD3FAu: goto L_80AD3FA;
    case 0x80AD3FCu: goto L_80AD3FC;
    case 0x80AD3FEu: goto L_80AD3FE;
    case 0x80AD400u: goto L_80AD400;
    default: goto bad;
    }
L_80AD3EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD3EE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AD3F0: cyc -= 2; r14 = 0x80AD3F4u;
L_80AD3F2: cyc -= 2; { u32 t = r14 + 80; r14 = 0x80AD3F5u; pc = t & ~1u; goto out; }
L_80AD3F4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AD3F6: cyc -= 2; w8(r4 + 12, r0);
L_80AD3F8: cyc -= 2; goto L_80AD400;
L_80AD3FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD3FC: cyc -= 2; r14 = 0x8003400u;
L_80AD3FE: cyc -= 2; { u32 t = r14 + 3920; r14 = 0x80AD401u; pc = t & ~1u; goto out; }
L_80AD400: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD402u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9425(void)
{
    REGS();
    switch (pc) {
    case 0x80AD404u: goto L_80AD404;
    case 0x80AD406u: goto L_80AD406;
    case 0x80AD408u: goto L_80AD408;
    case 0x80AD40Au: goto L_80AD40A;
    case 0x80AD40Cu: goto L_80AD40C;
    case 0x80AD40Eu: goto L_80AD40E;
    case 0x80AD410u: goto L_80AD410;
    case 0x80AD412u: goto L_80AD412;
    case 0x80AD414u: goto L_80AD414;
    case 0x80AD416u: goto L_80AD416;
    case 0x80AD418u: goto L_80AD418;
    case 0x80AD41Au: goto L_80AD41A;
    case 0x80AD41Cu: goto L_80AD41C;
    case 0x80AD41Eu: goto L_80AD41E;
    case 0x80AD420u: goto L_80AD420;
    case 0x80AD422u: goto L_80AD422;
    case 0x80AD424u: goto L_80AD424;
    case 0x80AD426u: goto L_80AD426;
    case 0x80AD428u: goto L_80AD428;
    case 0x80AD42Au: goto L_80AD42A;
    case 0x80AD42Cu: goto L_80AD42C;
    case 0x80AD42Eu: goto L_80AD42E;
    case 0x80AD430u: goto L_80AD430;
    case 0x80AD432u: goto L_80AD432;
    case 0x80AD434u: goto L_80AD434;
    case 0x80AD436u: goto L_80AD436;
    case 0x80AD438u: goto L_80AD438;
    case 0x80AD43Au: goto L_80AD43A;
    case 0x80AD43Cu: goto L_80AD43C;
    default: goto bad;
    }
L_80AD404: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AD406: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AD408: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80AD40A: cyc -= 2; r1 = rd8(r0 + 0);
L_80AD40C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AD40E: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD410: cyc -= 2; CMP(r0, 0x0u);
L_80AD412: cyc -= 2; if (fz) goto L_80AD420;
L_80AD414: cyc -= 2; r1 = rd8(r2 + 24);
L_80AD416: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AD418: cyc -= 2; SUBS(r0, 0u, r0);
L_80AD41A: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD41C: cyc -= 2; w8(r2 + 24, r0);
L_80AD41E: cyc -= 2; goto L_80AD426;
L_80AD420: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AD422: cyc -= 2; r14 = 0x8003426u;
L_80AD424: cyc -= 2; { u32 t = r14 + 3882; r14 = 0x80AD427u; pc = t & ~1u; goto out; }
L_80AD426: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AD428: cyc -= 2; r1 = 0x3001160u;
L_80AD42A: cyc -= 2; r1 = rd8(r1 + 24);
L_80AD42C: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80AD42E: cyc -= 2; r2 &= r1; NZ(r2);
L_80AD430: cyc -= 2; r3 = rd8(r0 + 24);
L_80AD432: cyc -= 2; r1 = 0x41u; NZ(r1);
L_80AD434: cyc -= 2; SUBS(r1, 0u, r1);
L_80AD436: cyc -= 2; r1 &= r3; NZ(r1);
L_80AD438: cyc -= 2; r1 |= r2; NZ(r1);
L_80AD43A: cyc -= 2; w8(r0 + 24, r1);
L_80AD43C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD43Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9426(void)
{
    REGS();
    switch (pc) {
    case 0x80AD444u: goto L_80AD444;
    case 0x80AD446u: goto L_80AD446;
    case 0x80AD448u: goto L_80AD448;
    case 0x80AD44Au: goto L_80AD44A;
    case 0x80AD44Cu: goto L_80AD44C;
    case 0x80AD44Eu: goto L_80AD44E;
    case 0x80AD450u: goto L_80AD450;
    case 0x80AD452u: goto L_80AD452;
    case 0x80AD454u: goto L_80AD454;
    case 0x80AD456u: goto L_80AD456;
    case 0x80AD458u: goto L_80AD458;
    case 0x80AD45Au: goto L_80AD45A;
    case 0x80AD45Cu: goto L_80AD45C;
    case 0x80AD45Eu: goto L_80AD45E;
    case 0x80AD460u: goto L_80AD460;
    case 0x80AD462u: goto L_80AD462;
    case 0x80AD464u: goto L_80AD464;
    case 0x80AD466u: goto L_80AD466;
    case 0x80AD468u: goto L_80AD468;
    case 0x80AD46Au: goto L_80AD46A;
    case 0x80AD46Cu: goto L_80AD46C;
    case 0x80AD46Eu: goto L_80AD46E;
    case 0x80AD470u: goto L_80AD470;
    case 0x80AD472u: goto L_80AD472;
    case 0x80AD474u: goto L_80AD474;
    case 0x80AD476u: goto L_80AD476;
    default: goto bad;
    }
L_80AD444: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AD446: cyc -= 2; r3 = 0x8131D64u;
L_80AD448: cyc -= 2; r2 = 0x3001160u;
L_80AD44A: cyc -= 2; r2 = rd8(r2 + 20);
L_80AD44C: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_80AD44E: cyc -= 2; ADDS(r1, r1, r2);
L_80AD450: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AD452: cyc -= 2; ADDS(r1, r1, r3);
L_80AD454: cyc -= 2; r2 = ldr32(r1 + 0);
L_80AD456: cyc -= 2; w32(r0 + 92, r2);
L_80AD458: cyc -= 2; r1 = rd8(r2 + 0);
L_80AD45A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80AD45C: cyc -= 2; ADDS(r3, r3, 0x58u);
L_80AD45E: cyc -= 2; w8(r3 + 0, r1);
L_80AD460: cyc -= 2; ADDS(r1, r2, 0x1u);
L_80AD462: cyc -= 2; w32(r0 + 92, r1);
L_80AD464: cyc -= 2; r2 = rd8(r2 + 1);
L_80AD466: cyc -= 2; r4 = 0x59u; NZ(r4);
L_80AD468: cyc -= 2; w8(r4 + r0, r2);
L_80AD46A: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80AD46C: cyc -= 2; w32(r0 + 92, r1);
L_80AD46E: cyc -= 2; r1 = rd8(r3 + 0);
L_80AD470: cyc -= 2; r2 = ldr16(r0 + 18);
L_80AD472: cyc -= 2; r14 = 0x8003476u;
L_80AD474: cyc -= 2; { u32 t = r14 + 3826; r14 = 0x80AD477u; pc = t & ~1u; goto out; }
L_80AD476: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD478u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9427(void)
{
    REGS();
    switch (pc) {
    case 0x80AD480u: goto L_80AD480;
    case 0x80AD482u: goto L_80AD482;
    case 0x80AD484u: goto L_80AD484;
    case 0x80AD486u: goto L_80AD486;
    case 0x80AD488u: goto L_80AD488;
    case 0x80AD48Au: goto L_80AD48A;
    case 0x80AD48Cu: goto L_80AD48C;
    case 0x80AD48Eu: goto L_80AD48E;
    case 0x80AD490u: goto L_80AD490;
    case 0x80AD492u: goto L_80AD492;
    case 0x80AD494u: goto L_80AD494;
    case 0x80AD496u: goto L_80AD496;
    case 0x80AD498u: goto L_80AD498;
    case 0x80AD49Au: goto L_80AD49A;
    case 0x80AD49Cu: goto L_80AD49C;
    case 0x80AD49Eu: goto L_80AD49E;
    case 0x80AD4A0u: goto L_80AD4A0;
    case 0x80AD4A2u: goto L_80AD4A2;
    case 0x80AD4A4u: goto L_80AD4A4;
    case 0x80AD4A6u: goto L_80AD4A6;
    case 0x80AD4A8u: goto L_80AD4A8;
    case 0x80AD4AAu: goto L_80AD4AA;
    case 0x80AD4ACu: goto L_80AD4AC;
    case 0x80AD4AEu: goto L_80AD4AE;
    case 0x80AD4B0u: goto L_80AD4B0;
    case 0x80AD4B2u: goto L_80AD4B2;
    case 0x80AD4B4u: goto L_80AD4B4;
    case 0x80AD4B6u: goto L_80AD4B6;
    case 0x80AD4B8u: goto L_80AD4B8;
    case 0x80AD4BAu: goto L_80AD4BA;
    case 0x80AD4BCu: goto L_80AD4BC;
    case 0x80AD4BEu: goto L_80AD4BE;
    case 0x80AD4C0u: goto L_80AD4C0;
    case 0x80AD4C2u: goto L_80AD4C2;
    case 0x80AD4C4u: goto L_80AD4C4;
    case 0x80AD4C6u: goto L_80AD4C6;
    case 0x80AD4C8u: goto L_80AD4C8;
    case 0x80AD4CAu: goto L_80AD4CA;
    case 0x80AD4CCu: goto L_80AD4CC;
    case 0x80AD4CEu: goto L_80AD4CE;
    case 0x80AD4D0u: goto L_80AD4D0;
    case 0x80AD4D2u: goto L_80AD4D2;
    default: goto bad;
    }
L_80AD480: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AD482: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80AD484: cyc -= 2; r0 = 0x59u; NZ(r0);
L_80AD486: cyc -= 2; ADDS(r0, r0, r3);
L_80AD488: cyc -= 2; r12 = r0;
L_80AD48A: cyc -= 2; r0 = rd8(r0 + 0);
L_80AD48C: cyc -= 2; SUBS(r0, r0, r1);
L_80AD48E: cyc -= 2; r1 = r12;
L_80AD490: cyc -= 2; w8(r1 + 0, r0);
L_80AD492: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AD494: cyc -= 2; CMP(r0, 0x0u);
L_80AD496: cyc -= 2; if (!fz && fn == fv) goto L_80AD4D2;
L_80AD498: cyc -= 2; r1 = ldr32(r3 + 92);
L_80AD49A: cyc -= 2; r0 = rd8(r1 + 0);
L_80AD49C: cyc -= 2; CMP(r0, 0xFFu);
L_80AD49E: cyc -= 2; if (!fz) goto L_80AD4AA;
L_80AD4A0: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80AD4A2: cyc -= 2; w32(r3 + 92, r0);
L_80AD4A4: cyc -= 2; r1 = rd8(r1 + 1);
L_80AD4A6: cyc -= 2; SUBS(r0, r0, r1);
L_80AD4A8: cyc -= 2; w32(r3 + 92, r0);
L_80AD4AA: cyc -= 2; r1 = ldr32(r3 + 92);
L_80AD4AC: cyc -= 2; r0 = rd8(r1 + 0);
L_80AD4AE: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80AD4B0: cyc -= 2; ADDS(r2, r2, 0x58u);
L_80AD4B2: cyc -= 2; w8(r2 + 0, r0);
L_80AD4B4: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80AD4B6: cyc -= 2; w32(r3 + 92, r1);
L_80AD4B8: cyc -= 2; r0 = rd8(r1 + 0);
L_80AD4BA: cyc -= 2; r4 = r12;
L_80AD4BC: cyc -= 2; r4 = rd8(r4 + 0);
L_80AD4BE: cyc -= 2; ADDS(r0, r0, r4);
L_80AD4C0: cyc -= 2; r5 = r12;
L_80AD4C2: cyc -= 2; w8(r5 + 0, r0);
L_80AD4C4: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80AD4C6: cyc -= 2; w32(r3 + 92, r1);
L_80AD4C8: cyc -= 2; r1 = rd8(r2 + 0);
L_80AD4CA: cyc -= 2; r2 = ldr16(r3 + 18);
L_80AD4CC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80AD4CE: cyc -= 2; r14 = 0x80034D2u;
L_80AD4D0: cyc -= 2; { u32 t = r14 + 3734; r14 = 0x80AD4D3u; pc = t & ~1u; goto out; }
L_80AD4D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD4D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9428(void)
{
    REGS();
    switch (pc) {
    case 0x80AD4D4u: goto L_80AD4D4;
    case 0x80AD4D6u: goto L_80AD4D6;
    case 0x80AD4D8u: goto L_80AD4D8;
    case 0x80AD4DAu: goto L_80AD4DA;
    case 0x80AD4DCu: goto L_80AD4DC;
    case 0x80AD4DEu: goto L_80AD4DE;
    case 0x80AD4E0u: goto L_80AD4E0;
    case 0x80AD4E2u: goto L_80AD4E2;
    case 0x80AD4E4u: goto L_80AD4E4;
    case 0x80AD4E6u: goto L_80AD4E6;
    case 0x80AD4E8u: goto L_80AD4E8;
    case 0x80AD4EAu: goto L_80AD4EA;
    case 0x80AD4ECu: goto L_80AD4EC;
    case 0x80AD4EEu: goto L_80AD4EE;
    case 0x80AD4F0u: goto L_80AD4F0;
    case 0x80AD4F2u: goto L_80AD4F2;
    case 0x80AD4F4u: goto L_80AD4F4;
    case 0x80AD4F6u: goto L_80AD4F6;
    case 0x80AD4F8u: goto L_80AD4F8;
    case 0x80AD4FAu: goto L_80AD4FA;
    case 0x80AD4FCu: goto L_80AD4FC;
    case 0x80AD4FEu: goto L_80AD4FE;
    case 0x80AD500u: goto L_80AD500;
    case 0x80AD502u: goto L_80AD502;
    case 0x80AD504u: goto L_80AD504;
    case 0x80AD506u: goto L_80AD506;
    case 0x80AD508u: goto L_80AD508;
    case 0x80AD50Au: goto L_80AD50A;
    case 0x80AD50Cu: goto L_80AD50C;
    default: goto bad;
    }
L_80AD4D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AD4D6: cyc -= 2; r4 = 0x2024490u;
L_80AD4D8: cyc -= 2; r1 = 0x85u; NZ(r1);
L_80AD4DA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AD4DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD4DE: cyc -= 2; r14 = 0x801D4E2u;
L_80AD4E0: cyc -= 2; { u32 t = r14 + 390; r14 = 0x80AD4E3u; pc = t & ~1u; goto out; }
L_80AD4E2: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80AD4E4: cyc -= 2; ADDS(r4, r4, 0x4u);
L_80AD4E6: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80AD4E8: cyc -= 2; SUBS(r0, 0u, r0);
L_80AD4EA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AD4EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AD4EE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AD4F0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80AD4F2: cyc -= 2; r14 = 0x80AD4F6u;
L_80AD4F4: cyc -= 2; { u32 t = r14 + 890; r14 = 0x80AD4F7u; pc = t & ~1u; goto out; }
L_80AD4F6: cyc -= 2; r0 = rd8(r4 + 0);
L_80AD4F8: cyc -= 2; r0 &= r6; NZ(r0);
L_80AD4FA: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80AD4FC: cyc -= 2; r0 |= r1; NZ(r0);
L_80AD4FE: cyc -= 2; w8(r4 + 0, r0);
L_80AD500: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AD502: cyc -= 2; w8(r4 + 2, r0);
L_80AD504: cyc -= 2; ADDS(r4, r4, 0xCu);
L_80AD506: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80AD508: cyc -= 2; CMP(r5, 0x3u);
L_80AD50A: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80AD4ECu; goto out; } goto L_80AD4EC; }
L_80AD50C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD50Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9429(void)
{
    REGS();
    switch (pc) {
    case 0x80AD514u: goto L_80AD514;
    case 0x80AD516u: goto L_80AD516;
    case 0x80AD518u: goto L_80AD518;
    case 0x80AD51Au: goto L_80AD51A;
    case 0x80AD51Cu: goto L_80AD51C;
    case 0x80AD51Eu: goto L_80AD51E;
    case 0x80AD520u: goto L_80AD520;
    case 0x80AD522u: goto L_80AD522;
    case 0x80AD524u: goto L_80AD524;
    case 0x80AD526u: goto L_80AD526;
    case 0x80AD528u: goto L_80AD528;
    case 0x80AD52Au: goto L_80AD52A;
    case 0x80AD52Cu: goto L_80AD52C;
    case 0x80AD52Eu: goto L_80AD52E;
    case 0x80AD530u: goto L_80AD530;
    case 0x80AD532u: goto L_80AD532;
    case 0x80AD534u: goto L_80AD534;
    case 0x80AD536u: goto L_80AD536;
    case 0x80AD538u: goto L_80AD538;
    case 0x80AD53Au: goto L_80AD53A;
    case 0x80AD53Cu: goto L_80AD53C;
    case 0x80AD53Eu: goto L_80AD53E;
    default: goto bad;
    }
L_80AD514: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AD516: cyc -= 2; r0 = 0x2024490u;
L_80AD518: cyc -= 2; r0 = rd8(r0 + 0);
L_80AD51A: cyc -= 2; CMP(r0, 0x0u);
L_80AD51C: cyc -= 2; if (fz) { pc = 0x80AD56Au; goto out; }
L_80AD51E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80AD520: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80AD522: cyc -= 2; r0 = 0x2024494u;
L_80AD524: cyc -= 2; ADDS(r2, r5, r0);
L_80AD526: cyc -= 2; r1 = rd8(r2 + 0);
L_80AD528: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_80AD52A: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_80AD52C: cyc -= 2; CMP(r0, 0x2u);
L_80AD52E: cyc -= 2; if (!fz) { pc = 0x80AD548u; goto out; }
L_80AD530: cyc -= 2; r3 = 0x10u; NZ(r3);
L_80AD532: cyc -= 2; SUBS(r3, 0u, r3);
L_80AD534: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80AD536: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD538: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AD53A: cyc -= 2; r0 |= r1; NZ(r0);
L_80AD53C: cyc -= 2; w8(r2 + 0, r0);
L_80AD53E: cyc -= 2; { pc = 0x80AD562u; goto out; }
    pc = 0x80AD540u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9430(void)
{
    REGS();
    switch (pc) {
    case 0x80AD548u: goto L_80AD548;
    case 0x80AD54Au: goto L_80AD54A;
    case 0x80AD54Cu: goto L_80AD54C;
    case 0x80AD54Eu: goto L_80AD54E;
    case 0x80AD550u: goto L_80AD550;
    case 0x80AD552u: goto L_80AD552;
    case 0x80AD554u: goto L_80AD554;
    case 0x80AD556u: goto L_80AD556;
    case 0x80AD558u: goto L_80AD558;
    case 0x80AD55Au: goto L_80AD55A;
    case 0x80AD55Cu: goto L_80AD55C;
    case 0x80AD55Eu: goto L_80AD55E;
    case 0x80AD560u: goto L_80AD560;
    case 0x80AD562u: goto L_80AD562;
    case 0x80AD564u: goto L_80AD564;
    case 0x80AD566u: goto L_80AD566;
    case 0x80AD568u: goto L_80AD568;
    case 0x80AD56Au: goto L_80AD56A;
    case 0x80AD56Cu: goto L_80AD56C;
    case 0x80AD56Eu: goto L_80AD56E;
    case 0x80AD570u: goto L_80AD570;
    case 0x80AD572u: goto L_80AD572;
    case 0x80AD574u: goto L_80AD574;
    case 0x80AD576u: goto L_80AD576;
    case 0x80AD578u: goto L_80AD578;
    case 0x80AD57Au: goto L_80AD57A;
    case 0x80AD57Cu: goto L_80AD57C;
    case 0x80AD57Eu: goto L_80AD57E;
    case 0x80AD580u: goto L_80AD580;
    case 0x80AD582u: goto L_80AD582;
    case 0x80AD584u: goto L_80AD584;
    case 0x80AD586u: goto L_80AD586;
    case 0x80AD588u: goto L_80AD588;
    case 0x80AD58Au: goto L_80AD58A;
    case 0x80AD58Cu: goto L_80AD58C;
    case 0x80AD58Eu: goto L_80AD58E;
    default: goto bad;
    }
L_80AD548: cyc -= 2; CMP(r0, 0x2u);
L_80AD54A: cyc -= 2; if (fn != fv) goto L_80AD562;
L_80AD54C: cyc -= 2; CMP(r0, 0x6u);
L_80AD54E: cyc -= 2; if (!fz && fn == fv) goto L_80AD562;
L_80AD550: cyc -= 2; CMP(r0, 0x4u);
L_80AD552: cyc -= 2; if (fn != fv) goto L_80AD562;
L_80AD554: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80AD556: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD558: cyc -= 2; CMP(r0, 0x30u);
L_80AD55A: cyc -= 2; if (!fz) goto L_80AD562;
L_80AD55C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD55E: cyc -= 2; r14 = 0x80AD562u;
L_80AD560: cyc -= 2; { u32 t = r14 + 166; r14 = 0x80AD563u; pc = t & ~1u; goto out; }
L_80AD562: cyc -= 2; ADDS(r5, r5, 0xCu);
L_80AD564: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80AD566: cyc -= 2; CMP(r4, 0x2Bu);
L_80AD568: cyc -= 2; if (!fc || fz) { pc = 0x80AD522u; goto out; }
L_80AD56A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AD56C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AD56E: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80AD570: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AD572: cyc -= 2; ADDS(r1, r1, r0);
L_80AD574: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AD576: cyc -= 2; r0 = 0x2024494u;
L_80AD578: cyc -= 2; ADDS(r3, r1, r0);
L_80AD57A: cyc -= 2; r0 = 0xFFFFFCu;
L_80AD57C: cyc -= 2; r0 &= r2; NZ(r0);
L_80AD57E: cyc -= 2; r1 = 0x85A23D0u;
L_80AD580: cyc -= 2; ADDS(r0, r0, r1);
L_80AD582: cyc -= 2; w32(r3 + 8, r0);
L_80AD584: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AD586: cyc -= 2; r0 &= r2; NZ(r0);
L_80AD588: cyc -= 2; CMP(r0, 0x0u);
L_80AD58A: cyc -= 2; if (fz) { pc = 0x80AD5A0u; goto out; }
L_80AD58C: cyc -= 2; r0 = 0xFFFFu;
L_80AD58E: cyc -= 2; { pc = 0x80AD5A8u; goto out; }
    pc = 0x80AD590u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9431(void)
{
    REGS();
    switch (pc) {
    case 0x80AD5A0u: goto L_80AD5A0;
    case 0x80AD5A2u: goto L_80AD5A2;
    case 0x80AD5A4u: goto L_80AD5A4;
    case 0x80AD5A6u: goto L_80AD5A6;
    case 0x80AD5A8u: goto L_80AD5A8;
    case 0x80AD5AAu: goto L_80AD5AA;
    case 0x80AD5ACu: goto L_80AD5AC;
    case 0x80AD5AEu: goto L_80AD5AE;
    case 0x80AD5B0u: goto L_80AD5B0;
    case 0x80AD5B2u: goto L_80AD5B2;
    case 0x80AD5B4u: goto L_80AD5B4;
    case 0x80AD5B6u: goto L_80AD5B6;
    case 0x80AD5B8u: goto L_80AD5B8;
    case 0x80AD5BAu: goto L_80AD5BA;
    case 0x80AD5BCu: goto L_80AD5BC;
    case 0x80AD5BEu: goto L_80AD5BE;
    case 0x80AD5C0u: goto L_80AD5C0;
    case 0x80AD5C2u: goto L_80AD5C2;
    case 0x80AD5C4u: goto L_80AD5C4;
    case 0x80AD5C6u: goto L_80AD5C6;
    case 0x80AD5C8u: goto L_80AD5C8;
    case 0x80AD5CAu: goto L_80AD5CA;
    case 0x80AD5CCu: goto L_80AD5CC;
    case 0x80AD5CEu: goto L_80AD5CE;
    case 0x80AD5D0u: goto L_80AD5D0;
    case 0x80AD5D2u: goto L_80AD5D2;
    case 0x80AD5D4u: goto L_80AD5D4;
    case 0x80AD5D6u: goto L_80AD5D6;
    case 0x80AD5D8u: goto L_80AD5D8;
    case 0x80AD5DAu: goto L_80AD5DA;
    case 0x80AD5DCu: goto L_80AD5DC;
    case 0x80AD5DEu: goto L_80AD5DE;
    case 0x80AD5E0u: goto L_80AD5E0;
    default: goto bad;
    }
L_80AD5A0: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_80AD5A2: cyc -= 2; { u32 v = r0; fc = (v >> 9) & 1; r0 = v << 23; NZ(r0); }
L_80AD5A4: cyc -= 2; r0 &= r2; NZ(r0);
L_80AD5A6: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v >> 20; NZ(r0); }
L_80AD5A8: cyc -= 2; w16(r3 + 6, r0);
L_80AD5AA: cyc -= 2; r0 = rd8(r3 + 0);
L_80AD5AC: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80AD5AE: cyc -= 2; r1 &= r0; NZ(r1);
L_80AD5B0: cyc -= 2; r0 = 0x30u; NZ(r0);
L_80AD5B2: cyc -= 2; r1 |= r0; NZ(r1);
L_80AD5B4: cyc -= 2; w8(r3 + 0, r1);
L_80AD5B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AD5B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AD5BA: cyc -= 2; r1 = 0x2024490u;
L_80AD5BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AD5BE: cyc -= 2; w8(r1 + 3, r0);
L_80AD5C0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80AD5C2: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80AD5C4: cyc -= 2; r0 = 0x2024494u;
L_80AD5C6: cyc -= 2; ADDS(r1, r5, r0);
L_80AD5C8: cyc -= 2; r0 = rd8(r1 + 0);
L_80AD5CA: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_80AD5CC: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_80AD5CE: cyc -= 2; CMP(r0, 0x3u);
L_80AD5D0: cyc -= 2; if (fz) { pc = 0x80AD5F4u; goto out; }
L_80AD5D2: cyc -= 2; CMP(r0, 0x3u);
L_80AD5D4: cyc -= 2; if (fn != fv) { pc = 0x80AD5ECu; goto out; }
L_80AD5D6: cyc -= 2; CMP(r0, 0x6u);
L_80AD5D8: cyc -= 2; if (!fz && fn == fv) { pc = 0x80AD5ECu; goto out; }
L_80AD5DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD5DC: cyc -= 2; r14 = 0x80AD5E0u;
L_80AD5DE: cyc -= 2; { u32 t = r14 + 40; r14 = 0x80AD5E1u; pc = t & ~1u; goto out; }
L_80AD5E0: cyc -= 2; { pc = 0x80AD5F4u; goto out; }
    pc = 0x80AD5E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9432(void)
{
    REGS();
    switch (pc) {
    case 0x80AD5ECu: goto L_80AD5EC;
    case 0x80AD5EEu: goto L_80AD5EE;
    case 0x80AD5F0u: goto L_80AD5F0;
    case 0x80AD5F2u: goto L_80AD5F2;
    case 0x80AD5F4u: goto L_80AD5F4;
    case 0x80AD5F6u: goto L_80AD5F6;
    case 0x80AD5F8u: goto L_80AD5F8;
    case 0x80AD5FAu: goto L_80AD5FA;
    case 0x80AD5FCu: goto L_80AD5FC;
    case 0x80AD5FEu: goto L_80AD5FE;
    case 0x80AD600u: goto L_80AD600;
    case 0x80AD602u: goto L_80AD602;
    default: goto bad;
    }
L_80AD5EC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AD5EE: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80AD5F0: cyc -= 2; r14 = 0x801D5F4u;
L_80AD5F2: cyc -= 2; { u32 t = r14 + 116; r14 = 0x80AD5F5u; pc = t & ~1u; goto out; }
L_80AD5F4: cyc -= 2; ADDS(r5, r5, 0xCu);
L_80AD5F6: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80AD5F8: cyc -= 2; CMP(r4, 0x2Bu);
L_80AD5FA: cyc -= 2; if (!fc || fz) { pc = 0x80AD5C4u; goto out; }
L_80AD5FC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AD5FE: cyc -= 2; r0 = 0x2024490u;
L_80AD600: cyc -= 2; w8(r0 + 3, r1);
L_80AD602: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD604u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9433(void)
{
    REGS();
    switch (pc) {
    case 0x80AD608u: goto L_80AD608;
    case 0x80AD60Au: goto L_80AD60A;
    case 0x80AD60Cu: goto L_80AD60C;
    case 0x80AD60Eu: goto L_80AD60E;
    case 0x80AD610u: goto L_80AD610;
    case 0x80AD612u: goto L_80AD612;
    case 0x80AD614u: goto L_80AD614;
    case 0x80AD616u: goto L_80AD616;
    case 0x80AD618u: goto L_80AD618;
    case 0x80AD61Au: goto L_80AD61A;
    case 0x80AD61Cu: goto L_80AD61C;
    case 0x80AD61Eu: goto L_80AD61E;
    case 0x80AD620u: goto L_80AD620;
    case 0x80AD622u: goto L_80AD622;
    case 0x80AD624u: goto L_80AD624;
    case 0x80AD626u: goto L_80AD626;
    case 0x80AD628u: goto L_80AD628;
    case 0x80AD62Au: goto L_80AD62A;
    case 0x80AD62Cu: goto L_80AD62C;
    case 0x80AD62Eu: goto L_80AD62E;
    case 0x80AD630u: goto L_80AD630;
    case 0x80AD632u: goto L_80AD632;
    case 0x80AD634u: goto L_80AD634;
    case 0x80AD636u: goto L_80AD636;
    case 0x80AD638u: goto L_80AD638;
    case 0x80AD63Au: goto L_80AD63A;
    case 0x80AD63Cu: goto L_80AD63C;
    case 0x80AD63Eu: goto L_80AD63E;
    case 0x80AD640u: goto L_80AD640;
    case 0x80AD642u: goto L_80AD642;
    case 0x80AD644u: goto L_80AD644;
    case 0x80AD646u: goto L_80AD646;
    case 0x80AD648u: goto L_80AD648;
    case 0x80AD64Au: goto L_80AD64A;
    case 0x80AD64Cu: goto L_80AD64C;
    case 0x80AD64Eu: goto L_80AD64E;
    case 0x80AD650u: goto L_80AD650;
    case 0x80AD652u: goto L_80AD652;
    case 0x80AD654u: goto L_80AD654;
    case 0x80AD656u: goto L_80AD656;
    case 0x80AD658u: goto L_80AD658;
    case 0x80AD65Au: goto L_80AD65A;
    case 0x80AD65Cu: goto L_80AD65C;
    case 0x80AD65Eu: goto L_80AD65E;
    case 0x80AD660u: goto L_80AD660;
    case 0x80AD662u: goto L_80AD662;
    case 0x80AD664u: goto L_80AD664;
    case 0x80AD666u: goto L_80AD666;
    case 0x80AD668u: goto L_80AD668;
    case 0x80AD66Au: goto L_80AD66A;
    case 0x80AD66Cu: goto L_80AD66C;
    case 0x80AD66Eu: goto L_80AD66E;
    case 0x80AD670u: goto L_80AD670;
    case 0x80AD672u: goto L_80AD672;
    case 0x80AD674u: goto L_80AD674;
    case 0x80AD676u: goto L_80AD676;
    case 0x80AD678u: goto L_80AD678;
    case 0x80AD67Au: goto L_80AD67A;
    case 0x80AD67Cu: goto L_80AD67C;
    case 0x80AD67Eu: goto L_80AD67E;
    case 0x80AD680u: goto L_80AD680;
    case 0x80AD682u: goto L_80AD682;
    case 0x80AD684u: goto L_80AD684;
    case 0x80AD686u: goto L_80AD686;
    case 0x80AD688u: goto L_80AD688;
    case 0x80AD68Au: goto L_80AD68A;
    case 0x80AD68Cu: goto L_80AD68C;
    case 0x80AD68Eu: goto L_80AD68E;
    case 0x80AD690u: goto L_80AD690;
    case 0x80AD692u: goto L_80AD692;
    default: goto bad;
    }
L_80AD608: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AD60A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AD60C: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AD60E: cyc -= 2; ADDS(r0, r0, r2);
L_80AD610: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AD612: cyc -= 2; r1 = 0x2024494u;
L_80AD614: cyc -= 2; ADDS(r3, r0, r1);
L_80AD616: cyc -= 2; r1 = rd8(r3 + 0);
L_80AD618: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80AD61A: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD61C: cyc -= 2; CMP(r0, 0x0u);
L_80AD61E: cyc -= 2; if (fz) { pc = 0x80AD710u; goto out; }
L_80AD620: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80AD622: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD624: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80AD626: cyc -= 2; r0 |= r1; NZ(r0);
L_80AD628: cyc -= 2; w8(r3 + 0, r0);
L_80AD62A: cyc -= 2; r1 = ldr16(r3 + 6);
L_80AD62C: cyc -= 2; r0 = 0xFFFFu;
L_80AD62E: cyc -= 2; CMP(r1, r0);
L_80AD630: cyc -= 2; if (fz) { pc = 0x80AD6ACu; goto out; }
L_80AD632: cyc -= 2; r0 = rd8(r3 + 3);
L_80AD634: cyc -= 2; CMP(r0, 0x0u);
L_80AD636: cyc -= 2; if (fz) { pc = 0x80AD6ACu; goto out; }
L_80AD638: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80AD63A: cyc -= 2; r1 = 0x20000C0u;
L_80AD63C: cyc -= 2; ADDS(r4, r0, r1);
L_80AD63E: cyc -= 2; r5 = 0x4u; NZ(r5);
L_80AD640: cyc -= 2; r6 = 0x9u; NZ(r6);
L_80AD642: cyc -= 2; SUBS(r6, 0u, r6);
L_80AD644: cyc -= 2; r1 = rd8(r4 + 0);
L_80AD646: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AD648: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD64A: cyc -= 2; CMP(r0, 0x0u);
L_80AD64C: cyc -= 2; if (fz) goto L_80AD68A;
L_80AD64E: cyc -= 2; r0 = 0x2024490u;
L_80AD650: cyc -= 2; r0 = rd8(r0 + 3);
L_80AD652: cyc -= 2; CMP(r0, 0x0u);
L_80AD654: cyc -= 2; if (!fz) goto L_80AD65E;
L_80AD656: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80AD658: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD65A: cyc -= 2; CMP(r0, 0x0u);
L_80AD65C: cyc -= 2; if (fz) goto L_80AD68A;
L_80AD65E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AD660: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD662: cyc -= 2; w8(r4 + 0, r0);
L_80AD664: cyc -= 2; r0 = rd8(r4 + 9);
L_80AD666: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
L_80AD668: cyc -= 2; CMP(r2, 0x0u);
L_80AD66A: cyc -= 2; if (fz) goto L_80AD68A;
L_80AD66C: cyc -= 2; r0 = ldr16(r4 + 10);
L_80AD66E: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80AD670: cyc -= 2; r3 = 0x6010000u;
L_80AD672: cyc -= 2; ADDS(r1, r0, r3);
L_80AD674: cyc -= 2; r3 = 0x40000D4u;
L_80AD676: cyc -= 2; r0 = ldr32(r4 + 12);
L_80AD678: cyc -= 2; w32(r3 + 0, r0);
L_80AD67A: cyc -= 2; w32(r3 + 4, r1);
L_80AD67C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AD67E: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_80AD680: cyc -= 2; r1 = 0x84u; NZ(r1);
L_80AD682: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80AD684: cyc -= 2; r0 |= r1; NZ(r0);
L_80AD686: cyc -= 2; w32(r3 + 8, r0);
L_80AD688: cyc -= 2; r0 = ldr32(r3 + 8);
L_80AD68A: cyc -= 2; ADDS(r4, r4, 0x10u);
L_80AD68C: cyc -= 2; SUBS(r5, r5, 0x1u);
L_80AD68E: cyc -= 2; CMP(r5, 0x0u);
L_80AD690: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AD644u; goto out; } goto L_80AD644; }
L_80AD692: cyc -= 2; { pc = 0x80AD710u; goto out; }
    pc = 0x80AD694u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9434(void)
{
    REGS();
    switch (pc) {
    case 0x80AD6ACu: goto L_80AD6AC;
    case 0x80AD6AEu: goto L_80AD6AE;
    case 0x80AD6B0u: goto L_80AD6B0;
    case 0x80AD6B2u: goto L_80AD6B2;
    case 0x80AD6B4u: goto L_80AD6B4;
    case 0x80AD6B6u: goto L_80AD6B6;
    case 0x80AD6B8u: goto L_80AD6B8;
    case 0x80AD6BAu: goto L_80AD6BA;
    case 0x80AD6BCu: goto L_80AD6BC;
    case 0x80AD6BEu: goto L_80AD6BE;
    case 0x80AD6C0u: goto L_80AD6C0;
    case 0x80AD6C2u: goto L_80AD6C2;
    case 0x80AD6C4u: goto L_80AD6C4;
    case 0x80AD6C6u: goto L_80AD6C6;
    case 0x80AD6C8u: goto L_80AD6C8;
    case 0x80AD6CAu: goto L_80AD6CA;
    case 0x80AD6CCu: goto L_80AD6CC;
    case 0x80AD6CEu: goto L_80AD6CE;
    case 0x80AD6D0u: goto L_80AD6D0;
    case 0x80AD6D2u: goto L_80AD6D2;
    case 0x80AD6D4u: goto L_80AD6D4;
    case 0x80AD6D6u: goto L_80AD6D6;
    case 0x80AD6D8u: goto L_80AD6D8;
    case 0x80AD6DAu: goto L_80AD6DA;
    case 0x80AD6DCu: goto L_80AD6DC;
    default: goto bad;
    }
L_80AD6AC: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_80AD6AE: cyc -= 2; r2 = 0x6012800u;
L_80AD6B0: cyc -= 2; ADDS(r1, r0, r2);
L_80AD6B2: cyc -= 2; r2 = ldr16(r3 + 6);
L_80AD6B4: cyc -= 2; CMP(r2, 0x0u);
L_80AD6B6: cyc -= 2; if (fz) { pc = 0x80AD6ECu; goto out; }
L_80AD6B8: cyc -= 2; r0 = 0xFFFFu;
L_80AD6BA: cyc -= 2; CMP(r2, r0);
L_80AD6BC: cyc -= 2; if (fz) { pc = 0x80AD6F6u; goto out; }
L_80AD6BE: cyc -= 2; r2 = 0x40000D4u;
L_80AD6C0: cyc -= 2; r0 = ldr32(r3 + 8);
L_80AD6C2: cyc -= 2; w32(r2 + 0, r0);
L_80AD6C4: cyc -= 2; w32(r2 + 4, r1);
L_80AD6C6: cyc -= 2; r0 = ldr16(r3 + 6);
L_80AD6C8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80AD6CA: cyc -= 2; r1 = 0x84u; NZ(r1);
L_80AD6CC: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80AD6CE: cyc -= 2; r0 |= r1; NZ(r0);
L_80AD6D0: cyc -= 2; w32(r2 + 8, r0);
L_80AD6D2: cyc -= 2; r0 = ldr32(r2 + 8);
L_80AD6D4: cyc -= 2; r2 = ldr16(r3 + 6);
L_80AD6D6: cyc -= 2; SUBS(r2, r2, 0x10u);
L_80AD6D8: cyc -= 2; CMP(r2, 0x0u);
L_80AD6DA: cyc -= 2; if (fz || fn != fv) { pc = 0x80AD710u; goto out; }
L_80AD6DC: cyc -= 2; { pc = 0x80AD704u; goto out; }
    pc = 0x80AD6DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9435(void)
{
    REGS();
    switch (pc) {
    case 0x80AD6ECu: goto L_80AD6EC;
    case 0x80AD6EEu: goto L_80AD6EE;
    case 0x80AD6F0u: goto L_80AD6F0;
    case 0x80AD6F2u: goto L_80AD6F2;
    case 0x80AD6F4u: goto L_80AD6F4;
    case 0x80AD6F6u: goto L_80AD6F6;
    case 0x80AD6F8u: goto L_80AD6F8;
    case 0x80AD6FAu: goto L_80AD6FA;
    case 0x80AD6FCu: goto L_80AD6FC;
    case 0x80AD6FEu: goto L_80AD6FE;
    case 0x80AD700u: goto L_80AD700;
    case 0x80AD702u: goto L_80AD702;
    case 0x80AD704u: goto L_80AD704;
    case 0x80AD706u: goto L_80AD706;
    case 0x80AD708u: goto L_80AD708;
    case 0x80AD70Au: goto L_80AD70A;
    case 0x80AD70Cu: goto L_80AD70C;
    case 0x80AD70Eu: goto L_80AD70E;
    case 0x80AD710u: goto L_80AD710;
    default: goto bad;
    }
L_80AD6EC: cyc -= 2; r1 = rd8(r3 + 0);
L_80AD6EE: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80AD6F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD6F2: cyc -= 2; w8(r3 + 0, r0);
L_80AD6F4: cyc -= 2; goto L_80AD710;
L_80AD6F6: cyc -= 2; r0 = rd8(r3 + 3);
L_80AD6F8: cyc -= 2; CMP(r0, 0x0u);
L_80AD6FA: cyc -= 2; if (!fz) goto L_80AD710;
L_80AD6FC: cyc -= 2; r0 = ldr32(r3 + 8);
L_80AD6FE: cyc -= 2; r14 = 0x80B0702u;
L_80AD700: cyc -= 2; { u32 t = r14 + 822; r14 = 0x80AD703u; pc = t & ~1u; goto out; }
L_80AD702: cyc -= 2; goto L_80AD710;
L_80AD704: cyc -= 2; ADDS(r3, r3, 0xCu);
L_80AD706: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AD708: cyc -= 2; w16(r3 + 6, r0);
L_80AD70A: cyc -= 2; SUBS(r2, r2, 0x10u);
L_80AD70C: cyc -= 2; CMP(r2, 0x0u);
L_80AD70E: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AD704u; goto out; } goto L_80AD704; }
L_80AD710: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD712u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9436(void)
{
    REGS();
    switch (pc) {
    case 0x80AD714u: goto L_80AD714;
    case 0x80AD716u: goto L_80AD716;
    case 0x80AD718u: goto L_80AD718;
    case 0x80AD71Au: goto L_80AD71A;
    case 0x80AD71Cu: goto L_80AD71C;
    case 0x80AD71Eu: goto L_80AD71E;
    case 0x80AD720u: goto L_80AD720;
    case 0x80AD722u: goto L_80AD722;
    case 0x80AD724u: goto L_80AD724;
    case 0x80AD726u: goto L_80AD726;
    case 0x80AD728u: goto L_80AD728;
    case 0x80AD72Au: goto L_80AD72A;
    case 0x80AD72Cu: goto L_80AD72C;
    case 0x80AD72Eu: goto L_80AD72E;
    case 0x80AD730u: goto L_80AD730;
    case 0x80AD732u: goto L_80AD732;
    case 0x80AD734u: goto L_80AD734;
    case 0x80AD736u: goto L_80AD736;
    case 0x80AD738u: goto L_80AD738;
    case 0x80AD73Au: goto L_80AD73A;
    case 0x80AD73Cu: goto L_80AD73C;
    case 0x80AD73Eu: goto L_80AD73E;
    case 0x80AD740u: goto L_80AD740;
    case 0x80AD742u: goto L_80AD742;
    case 0x80AD744u: goto L_80AD744;
    case 0x80AD746u: goto L_80AD746;
    case 0x80AD748u: goto L_80AD748;
    case 0x80AD74Au: goto L_80AD74A;
    case 0x80AD74Cu: goto L_80AD74C;
    case 0x80AD74Eu: goto L_80AD74E;
    case 0x80AD750u: goto L_80AD750;
    case 0x80AD752u: goto L_80AD752;
    case 0x80AD754u: goto L_80AD754;
    case 0x80AD756u: goto L_80AD756;
    case 0x80AD758u: goto L_80AD758;
    case 0x80AD75Au: goto L_80AD75A;
    case 0x80AD75Cu: goto L_80AD75C;
    case 0x80AD75Eu: goto L_80AD75E;
    case 0x80AD760u: goto L_80AD760;
    case 0x80AD762u: goto L_80AD762;
    case 0x80AD764u: goto L_80AD764;
    case 0x80AD766u: goto L_80AD766;
    case 0x80AD768u: goto L_80AD768;
    case 0x80AD76Au: goto L_80AD76A;
    case 0x80AD76Cu: goto L_80AD76C;
    case 0x80AD76Eu: goto L_80AD76E;
    case 0x80AD770u: goto L_80AD770;
    case 0x80AD772u: goto L_80AD772;
    default: goto bad;
    }
L_80AD714: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AD716: cyc -= 2; r7 = r8_;
L_80AD718: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80AD71A: cyc -= 2; r8_ = r0;
L_80AD71C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80AD71E: cyc -= 2; CMP(r5, 0x0u);
L_80AD720: cyc -= 2; if (!fz) goto L_80AD726;
L_80AD722: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AD724: cyc -= 2; { pc = 0x80AD77Eu; goto out; }
L_80AD726: cyc -= 2; r4 = 0x4u; NZ(r4);
L_80AD728: cyc -= 2; r0 = 0x2024490u;
L_80AD72A: cyc -= 2; ADDS(r0, r0, 0x30u);
L_80AD72C: cyc -= 2; r1 = ldr16(r0 + 8);
L_80AD72E: cyc -= 2; CMP(r5, r1);
L_80AD730: cyc -= 2; if (fz) goto L_80AD766;
L_80AD732: cyc -= 2; ADDS(r0, r0, 0xCu);
L_80AD734: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80AD736: cyc -= 2; CMP(r4, 0x2Bu);
L_80AD738: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80AD72Cu; goto out; } goto L_80AD72C; }
L_80AD73A: cyc -= 2; r0 = 0x8132180u;
L_80AD73C: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AD73E: cyc -= 2; ADDS(r1, r1, r0);
L_80AD740: cyc -= 2; r7 = ldr32(r1 + 0);
L_80AD742: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_80AD744: cyc -= 2; { u32 v = r0; fc = (v >> 9) & 1; r0 = v << 23; NZ(r0); }
L_80AD746: cyc -= 2; r0 &= r7; NZ(r0);
L_80AD748: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
L_80AD74A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AD74C: cyc -= 2; r14 = 0x80AD750u;
L_80AD74E: cyc -= 2; { u32 t = r14 + 400; r14 = 0x80AD751u; pc = t & ~1u; goto out; }
L_80AD750: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AD752: cyc -= 2; CMP(r4, 0x0u);
L_80AD754: cyc -= 2; if (fz) { pc = 0x80AD77Cu; goto out; }
L_80AD756: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AD758: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80AD75A: cyc -= 2; r14 = 0x80AD75Eu;
L_80AD75C: cyc -= 2; { u32 t = r14 + 274; r14 = 0x80AD75Fu; pc = t & ~1u; goto out; }
L_80AD75E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD760: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80AD762: cyc -= 2; r14 = 0x80AC766u;
L_80AD764: cyc -= 2; { u32 t = r14 + 3590; r14 = 0x80AD767u; pc = t & ~1u; goto out; }
L_80AD766: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD768: cyc -= 2; r1 = r8_;
L_80AD76A: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80AD76C: cyc -= 2; r14 = 0x80AD770u;
L_80AD76E: cyc -= 2; { u32 t = r14 + 196; r14 = 0x80AD771u; pc = t & ~1u; goto out; }
L_80AD770: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AD772: cyc -= 2; { pc = 0x80AD77Eu; goto out; }
    pc = 0x80AD774u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9437(void)
{
    REGS();
    switch (pc) {
    case 0x80AD77Cu: goto L_80AD77C;
    case 0x80AD77Eu: goto L_80AD77E;
    case 0x80AD780u: goto L_80AD780;
    case 0x80AD782u: goto L_80AD782;
    case 0x80AD784u: goto L_80AD784;
    case 0x80AD786u: goto L_80AD786;
    case 0x80AD788u: goto L_80AD788;
    case 0x80AD78Au: goto L_80AD78A;
    case 0x80AD78Cu: goto L_80AD78C;
    case 0x80AD78Eu: goto L_80AD78E;
    case 0x80AD790u: goto L_80AD790;
    case 0x80AD792u: goto L_80AD792;
    case 0x80AD794u: goto L_80AD794;
    case 0x80AD796u: goto L_80AD796;
    case 0x80AD798u: goto L_80AD798;
    case 0x80AD79Au: goto L_80AD79A;
    case 0x80AD79Cu: goto L_80AD79C;
    case 0x80AD79Eu: goto L_80AD79E;
    case 0x80AD7A0u: goto L_80AD7A0;
    case 0x80AD7A2u: goto L_80AD7A2;
    case 0x80AD7A4u: goto L_80AD7A4;
    case 0x80AD7A6u: goto L_80AD7A6;
    case 0x80AD7A8u: goto L_80AD7A8;
    case 0x80AD7AAu: goto L_80AD7AA;
    case 0x80AD7ACu: goto L_80AD7AC;
    case 0x80AD7AEu: goto L_80AD7AE;
    case 0x80AD7B0u: goto L_80AD7B0;
    case 0x80AD7B2u: goto L_80AD7B2;
    case 0x80AD7B4u: goto L_80AD7B4;
    case 0x80AD7B6u: goto L_80AD7B6;
    case 0x80AD7B8u: goto L_80AD7B8;
    case 0x80AD7BAu: goto L_80AD7BA;
    case 0x80AD7BCu: goto L_80AD7BC;
    case 0x80AD7BEu: goto L_80AD7BE;
    case 0x80AD7C0u: goto L_80AD7C0;
    case 0x80AD7C2u: goto L_80AD7C2;
    case 0x80AD7C4u: goto L_80AD7C4;
    case 0x80AD7C6u: goto L_80AD7C6;
    case 0x80AD7C8u: goto L_80AD7C8;
    case 0x80AD7CAu: goto L_80AD7CA;
    case 0x80AD7CCu: goto L_80AD7CC;
    default: goto bad;
    }
L_80AD77C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AD77E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80AD780: cyc -= 2; r8_ = r3;
L_80AD782: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AD784: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AD786: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AD788: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80AD78A: cyc -= 2; ADDS(r4, r2, 0x0u);
L_80AD78C: cyc -= 2; CMP(r4, 0x0u);
L_80AD78E: cyc -= 2; if (!fz) goto L_80AD79C;
L_80AD790: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AD792: cyc -= 2; r14 = 0x80AD796u;
L_80AD794: cyc -= 2; { u32 t = r14 + 330; r14 = 0x80AD797u; pc = t & ~1u; goto out; }
L_80AD796: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AD798: cyc -= 2; CMP(r4, 0x0u);
L_80AD79A: cyc -= 2; if (fz) goto L_80AD7C4;
L_80AD79C: cyc -= 2; r0 = 0x2024490u;
L_80AD79E: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AD7A0: cyc -= 2; ADDS(r1, r1, r4);
L_80AD7A2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AD7A4: cyc -= 2; ADDS(r1, r1, r0);
L_80AD7A6: cyc -= 2; r0 = rd8(r1 + 4);
L_80AD7A8: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_80AD7AA: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r2 = v >> 28; NZ(r2); }
L_80AD7AC: cyc -= 2; CMP(r2, 0x6u);
L_80AD7AE: cyc -= 2; if (fz) goto L_80AD7BC;
L_80AD7B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD7B2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AD7B4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80AD7B6: cyc -= 2; r14 = 0x80AD7BAu;
L_80AD7B8: cyc -= 2; { u32 t = r14 + 182; r14 = 0x80AD7BBu; pc = t & ~1u; goto out; }
L_80AD7BA: cyc -= 2; r2 = 0x5u; NZ(r2);
L_80AD7BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD7BE: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80AD7C0: cyc -= 2; r14 = 0x80AD7C4u;
L_80AD7C2: cyc -= 2; { u32 t = r14 + 112; r14 = 0x80AD7C5u; pc = t & ~1u; goto out; }
L_80AD7C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD7C6: cyc -= 2; CMP(r0, 0x0u);
L_80AD7C8: cyc -= 2; if (fz) goto L_80AD7CC;
L_80AD7CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AD7CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD7CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9438(void)
{
    REGS();
    switch (pc) {
    case 0x80AD7D4u: goto L_80AD7D4;
    case 0x80AD7D6u: goto L_80AD7D6;
    case 0x80AD7D8u: goto L_80AD7D8;
    case 0x80AD7DAu: goto L_80AD7DA;
    case 0x80AD7DCu: goto L_80AD7DC;
    case 0x80AD7DEu: goto L_80AD7DE;
    case 0x80AD7E0u: goto L_80AD7E0;
    case 0x80AD7E2u: goto L_80AD7E2;
    case 0x80AD7E4u: goto L_80AD7E4;
    case 0x80AD7E6u: goto L_80AD7E6;
    case 0x80AD7E8u: goto L_80AD7E8;
    case 0x80AD7EAu: goto L_80AD7EA;
    case 0x80AD7ECu: goto L_80AD7EC;
    case 0x80AD7EEu: goto L_80AD7EE;
    case 0x80AD7F0u: goto L_80AD7F0;
    case 0x80AD7F2u: goto L_80AD7F2;
    case 0x80AD7F4u: goto L_80AD7F4;
    case 0x80AD7F6u: goto L_80AD7F6;
    case 0x80AD7F8u: goto L_80AD7F8;
    case 0x80AD7FAu: goto L_80AD7FA;
    case 0x80AD7FCu: goto L_80AD7FC;
    case 0x80AD7FEu: goto L_80AD7FE;
    case 0x80AD800u: goto L_80AD800;
    case 0x80AD802u: goto L_80AD802;
    case 0x80AD804u: goto L_80AD804;
    case 0x80AD806u: goto L_80AD806;
    case 0x80AD808u: goto L_80AD808;
    case 0x80AD80Au: goto L_80AD80A;
    case 0x80AD80Cu: goto L_80AD80C;
    case 0x80AD80Eu: goto L_80AD80E;
    case 0x80AD810u: goto L_80AD810;
    case 0x80AD812u: goto L_80AD812;
    case 0x80AD814u: goto L_80AD814;
    case 0x80AD816u: goto L_80AD816;
    case 0x80AD818u: goto L_80AD818;
    case 0x80AD81Au: goto L_80AD81A;
    case 0x80AD81Cu: goto L_80AD81C;
    case 0x80AD81Eu: goto L_80AD81E;
    case 0x80AD820u: goto L_80AD820;
    case 0x80AD822u: goto L_80AD822;
    case 0x80AD824u: goto L_80AD824;
    case 0x80AD826u: goto L_80AD826;
    case 0x80AD828u: goto L_80AD828;
    case 0x80AD82Au: goto L_80AD82A;
    case 0x80AD82Cu: goto L_80AD82C;
    case 0x80AD82Eu: goto L_80AD82E;
    default: goto bad;
    }
L_80AD7D4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AD7D6: cyc -= 2; ADDS(r0, r0, 0x26u);
L_80AD7D8: cyc -= 2; r2 = rd8(r0 + 0);
L_80AD7DA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AD7DC: cyc -= 2; w8(r0 + 0, r1);
L_80AD7DE: cyc -= 2; CMP(r2, 0x0u);
L_80AD7E0: cyc -= 2; if (fz) goto L_80AD82E;
L_80AD7E2: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AD7E4: cyc -= 2; ADDS(r0, r0, r2);
L_80AD7E6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AD7E8: cyc -= 2; r1 = 0x2024494u;
L_80AD7EA: cyc -= 2; ADDS(r3, r0, r1);
L_80AD7EC: cyc -= 2; r0 = rd8(r3 + 0);
L_80AD7EE: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_80AD7F0: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_80AD7F2: cyc -= 2; CMP(r0, 0x5u);
L_80AD7F4: cyc -= 2; if (!fz && fn == fv) goto L_80AD82E;
L_80AD7F6: cyc -= 2; CMP(r0, 0x4u);
L_80AD7F8: cyc -= 2; if (fn != fv) goto L_80AD82E;
L_80AD7FA: cyc -= 2; r0 = rd8(r3 + 2);
L_80AD7FC: cyc -= 2; CMP(r0, 0x0u);
L_80AD7FE: cyc -= 2; if (fz) goto L_80AD82E;
L_80AD800: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AD802: cyc -= 2; w8(r3 + 2, r0);
L_80AD804: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AD806: cyc -= 2; CMP(r0, 0x0u);
L_80AD808: cyc -= 2; if (!fz) goto L_80AD82E;
L_80AD80A: cyc -= 2; r2 = rd8(r3 + 1);
L_80AD80C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AD80E: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80AD810: cyc -= 2; CMP(r0, 0x0u);
L_80AD812: cyc -= 2; if (fz || fn != fv) goto L_80AD82E;
L_80AD814: cyc -= 2; r5 = 0x10u; NZ(r5);
L_80AD816: cyc -= 2; SUBS(r5, 0u, r5);
L_80AD818: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80AD81A: cyc -= 2; r0 = rd8(r3 + 0);
L_80AD81C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AD81E: cyc -= 2; r1 &= r0; NZ(r1);
L_80AD820: cyc -= 2; r1 |= r4; NZ(r1);
L_80AD822: cyc -= 2; w8(r3 + 0, r1);
L_80AD824: cyc -= 2; ADDS(r3, r3, 0xCu);
L_80AD826: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AD828: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80AD82A: cyc -= 2; CMP(r0, 0x0u);
L_80AD82C: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AD81Au; goto out; } goto L_80AD81A; }
L_80AD82E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD830u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9439(void)
{
    REGS();
    switch (pc) {
    case 0x80AD834u: goto L_80AD834;
    case 0x80AD836u: goto L_80AD836;
    case 0x80AD838u: goto L_80AD838;
    case 0x80AD83Au: goto L_80AD83A;
    case 0x80AD83Cu: goto L_80AD83C;
    case 0x80AD83Eu: goto L_80AD83E;
    case 0x80AD840u: goto L_80AD840;
    case 0x80AD842u: goto L_80AD842;
    case 0x80AD844u: goto L_80AD844;
    case 0x80AD846u: goto L_80AD846;
    case 0x80AD848u: goto L_80AD848;
    case 0x80AD84Au: goto L_80AD84A;
    case 0x80AD84Cu: goto L_80AD84C;
    case 0x80AD84Eu: goto L_80AD84E;
    case 0x80AD850u: goto L_80AD850;
    case 0x80AD852u: goto L_80AD852;
    case 0x80AD854u: goto L_80AD854;
    case 0x80AD856u: goto L_80AD856;
    case 0x80AD858u: goto L_80AD858;
    case 0x80AD85Au: goto L_80AD85A;
    case 0x80AD85Cu: goto L_80AD85C;
    case 0x80AD85Eu: goto L_80AD85E;
    case 0x80AD860u: goto L_80AD860;
    case 0x80AD862u: goto L_80AD862;
    case 0x80AD864u: goto L_80AD864;
    case 0x80AD866u: goto L_80AD866;
    case 0x80AD868u: goto L_80AD868;
    case 0x80AD86Au: goto L_80AD86A;
    default: goto bad;
    }
L_80AD834: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AD836: cyc -= 2; ADDS(r4, r2, 0x0u);
L_80AD838: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_80AD83A: cyc -= 2; r3 = 0xA0u; NZ(r3);
L_80AD83C: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_80AD83E: cyc -= 2; ADDS(r2, r2, r3);
L_80AD840: cyc -= 2; ADDS(r3, r1, 0x0u);
L_80AD842: cyc -= 2; ADDS(r3, r3, 0x60u);
L_80AD844: cyc -= 2; w16(r3 + 0, r2);
L_80AD846: cyc -= 2; ADDS(r1, r1, 0x26u);
L_80AD848: cyc -= 2; w8(r1 + 0, r0);
L_80AD84A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AD84C: cyc -= 2; ADDS(r1, r1, r0);
L_80AD84E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AD850: cyc -= 2; r0 = 0x2024494u;
L_80AD852: cyc -= 2; ADDS(r1, r1, r0);
L_80AD854: cyc -= 2; r2 = rd8(r1 + 2);
L_80AD856: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AD858: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80AD85A: cyc -= 2; CMP(r0, 0x0u);
L_80AD85C: cyc -= 2; if (fn != fv) goto L_80AD862;
L_80AD85E: cyc -= 2; ADDS(r0, r2, 0x1u);
L_80AD860: cyc -= 2; w8(r1 + 2, r0);
L_80AD862: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AD864: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AD866: cyc -= 2; r14 = 0x80AD86Au;
L_80AD868: cyc -= 2; { u32 t = r14 + 54; r14 = 0x80AD86Bu; pc = t & ~1u; goto out; }
L_80AD86A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD86Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9440(void)
{
    REGS();
    switch (pc) {
    case 0x80AD870u: goto L_80AD870;
    case 0x80AD872u: goto L_80AD872;
    case 0x80AD874u: goto L_80AD874;
    case 0x80AD876u: goto L_80AD876;
    case 0x80AD878u: goto L_80AD878;
    case 0x80AD87Au: goto L_80AD87A;
    case 0x80AD87Cu: goto L_80AD87C;
    case 0x80AD87Eu: goto L_80AD87E;
    case 0x80AD880u: goto L_80AD880;
    case 0x80AD882u: goto L_80AD882;
    case 0x80AD884u: goto L_80AD884;
    case 0x80AD886u: goto L_80AD886;
    case 0x80AD888u: goto L_80AD888;
    case 0x80AD88Au: goto L_80AD88A;
    case 0x80AD88Cu: goto L_80AD88C;
    case 0x80AD88Eu: goto L_80AD88E;
    case 0x80AD890u: goto L_80AD890;
    case 0x80AD892u: goto L_80AD892;
    case 0x80AD894u: goto L_80AD894;
    case 0x80AD896u: goto L_80AD896;
    case 0x80AD898u: goto L_80AD898;
    default: goto bad;
    }
L_80AD870: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AD872: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80AD874: cyc -= 2; ADDS(r5, r2, 0x0u);
L_80AD876: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_80AD878: cyc -= 2; ADDS(r4, r4, r0);
L_80AD87A: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_80AD87C: cyc -= 2; r0 = 0x2024494u;
L_80AD87E: cyc -= 2; ADDS(r4, r4, r0);
L_80AD880: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AD882: cyc -= 2; ADDS(r1, r1, r5);
L_80AD884: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AD886: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD888: cyc -= 2; r14 = 0x801C88Cu;
L_80AD88A: cyc -= 2; { u32 t = r14 + 3548; r14 = 0x80AD88Du; pc = t & ~1u; goto out; }
L_80AD88C: cyc -= 2; w8(r4 + 1, r5);
L_80AD88E: cyc -= 2; w16(r4 + 4, r6);
L_80AD890: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD892: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80AD894: cyc -= 2; r14 = 0x80AD898u;
L_80AD896: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80AD899u; pc = t & ~1u; goto out; }
L_80AD898: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD89Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9441(void)
{
    REGS();
    switch (pc) {
    case 0x80AD8A0u: goto L_80AD8A0;
    case 0x80AD8A2u: goto L_80AD8A2;
    case 0x80AD8A4u: goto L_80AD8A4;
    case 0x80AD8A6u: goto L_80AD8A6;
    case 0x80AD8A8u: goto L_80AD8A8;
    case 0x80AD8AAu: goto L_80AD8AA;
    case 0x80AD8ACu: goto L_80AD8AC;
    case 0x80AD8AEu: goto L_80AD8AE;
    case 0x80AD8B0u: goto L_80AD8B0;
    case 0x80AD8B2u: goto L_80AD8B2;
    case 0x80AD8B4u: goto L_80AD8B4;
    case 0x80AD8B6u: goto L_80AD8B6;
    case 0x80AD8B8u: goto L_80AD8B8;
    case 0x80AD8BAu: goto L_80AD8BA;
    case 0x80AD8BCu: goto L_80AD8BC;
    case 0x80AD8BEu: goto L_80AD8BE;
    case 0x80AD8C0u: goto L_80AD8C0;
    case 0x80AD8C2u: goto L_80AD8C2;
    case 0x80AD8C4u: goto L_80AD8C4;
    case 0x80AD8C6u: goto L_80AD8C6;
    case 0x80AD8C8u: goto L_80AD8C8;
    case 0x80AD8CAu: goto L_80AD8CA;
    case 0x80AD8CCu: goto L_80AD8CC;
    case 0x80AD8CEu: goto L_80AD8CE;
    case 0x80AD8D0u: goto L_80AD8D0;
    case 0x80AD8D2u: goto L_80AD8D2;
    case 0x80AD8D4u: goto L_80AD8D4;
    case 0x80AD8D6u: goto L_80AD8D6;
    case 0x80AD8D8u: goto L_80AD8D8;
    case 0x80AD8DAu: goto L_80AD8DA;
    case 0x80AD8DCu: goto L_80AD8DC;
    default: goto bad;
    }
L_80AD8A0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AD8A2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80AD8A4: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80AD8A6: cyc -= 2; r6 = 0xFu; NZ(r6);
L_80AD8A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD8AA: cyc -= 2; r0 &= r6; NZ(r0);
L_80AD8AC: cyc -= 2; r2 = rd8(r3 + 0);
L_80AD8AE: cyc -= 2; r5 = 0x10u; NZ(r5);
L_80AD8B0: cyc -= 2; SUBS(r5, 0u, r5);
L_80AD8B2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AD8B4: cyc -= 2; r1 &= r2; NZ(r1);
L_80AD8B6: cyc -= 2; r1 |= r0; NZ(r1);
L_80AD8B8: cyc -= 2; w8(r3 + 0, r1);
L_80AD8BA: cyc -= 2; r2 = rd8(r3 + 1);
L_80AD8BC: cyc -= 2; CMP(r4, 0x6u);
L_80AD8BE: cyc -= 2; if (fz) goto L_80AD8C2;
L_80AD8C0: cyc -= 2; r4 = 0x3u; NZ(r4);
L_80AD8C2: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80AD8C4: cyc -= 2; CMP(r2, 0x0u);
L_80AD8C6: cyc -= 2; if (fz || fn != fv) goto L_80AD8DC;
L_80AD8C8: cyc -= 2; r4 &= r6; NZ(r4);
L_80AD8CA: cyc -= 2; ADDS(r3, r3, 0xCu);
L_80AD8CC: cyc -= 2; r1 = rd8(r3 + 0);
L_80AD8CE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AD8D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD8D2: cyc -= 2; r0 |= r4; NZ(r0);
L_80AD8D4: cyc -= 2; w8(r3 + 0, r0);
L_80AD8D6: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80AD8D8: cyc -= 2; CMP(r2, 0x0u);
L_80AD8DA: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AD8CAu; goto out; } goto L_80AD8CA; }
L_80AD8DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD8DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9442(void)
{
    REGS();
    switch (pc) {
    case 0x80AD8E0u: goto L_80AD8E0;
    case 0x80AD8E2u: goto L_80AD8E2;
    case 0x80AD8E4u: goto L_80AD8E4;
    case 0x80AD8E6u: goto L_80AD8E6;
    case 0x80AD8E8u: goto L_80AD8E8;
    case 0x80AD8EAu: goto L_80AD8EA;
    case 0x80AD8ECu: goto L_80AD8EC;
    case 0x80AD8EEu: goto L_80AD8EE;
    case 0x80AD8F0u: goto L_80AD8F0;
    case 0x80AD8F2u: goto L_80AD8F2;
    case 0x80AD8F4u: goto L_80AD8F4;
    case 0x80AD8F6u: goto L_80AD8F6;
    case 0x80AD8F8u: goto L_80AD8F8;
    case 0x80AD8FAu: goto L_80AD8FA;
    case 0x80AD8FCu: goto L_80AD8FC;
    default: goto bad;
    }
L_80AD8E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AD8E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AD8E4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AD8E6: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80AD8E8: cyc -= 2; r0 = 0x2024490u;
L_80AD8EA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80AD8EC: cyc -= 2; ADDS(r3, r3, 0x30u);
L_80AD8EE: cyc -= 2; r0 = rd8(r3 + 4);
L_80AD8F0: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_80AD8F2: cyc -= 2; CMP(r0, 0x0u);
L_80AD8F4: cyc -= 2; if (!fz) { pc = 0x80AD904u; goto out; }
L_80AD8F6: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80AD8F8: cyc -= 2; CMP(r4, r1);
L_80AD8FA: cyc -= 2; if (fc && !fz) { pc = 0x80AD906u; goto out; }
L_80AD8FC: cyc -= 2; { pc = 0x80AD928u; goto out; }
    pc = 0x80AD8FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9443(void)
{
    REGS();
    switch (pc) {
    case 0x80AD904u: goto L_80AD904;
    case 0x80AD906u: goto L_80AD906;
    case 0x80AD908u: goto L_80AD908;
    case 0x80AD90Au: goto L_80AD90A;
    case 0x80AD90Cu: goto L_80AD90C;
    case 0x80AD90Eu: goto L_80AD90E;
    case 0x80AD910u: goto L_80AD910;
    case 0x80AD912u: goto L_80AD912;
    case 0x80AD914u: goto L_80AD914;
    case 0x80AD916u: goto L_80AD916;
    case 0x80AD918u: goto L_80AD918;
    case 0x80AD91Au: goto L_80AD91A;
    case 0x80AD91Cu: goto L_80AD91C;
    case 0x80AD91Eu: goto L_80AD91E;
    case 0x80AD920u: goto L_80AD920;
    case 0x80AD922u: goto L_80AD922;
    case 0x80AD924u: goto L_80AD924;
    case 0x80AD926u: goto L_80AD926;
    case 0x80AD928u: goto L_80AD928;
    case 0x80AD92Au: goto L_80AD92A;
    case 0x80AD92Cu: goto L_80AD92C;
    default: goto bad;
    }
L_80AD904: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AD906: cyc -= 2; ADDS(r3, r3, 0xCu);
L_80AD908: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80AD90A: cyc -= 2; CMP(r2, 0x2Bu);
L_80AD90C: cyc -= 2; if (!fc || fz) { pc = 0x80AD8EEu; goto out; }
L_80AD90E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AD910: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80AD912: cyc -= 2; r0 = 0x2024490u;
L_80AD914: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80AD916: cyc -= 2; ADDS(r3, r3, 0x30u);
L_80AD918: cyc -= 2; r0 = rd8(r3 + 4);
L_80AD91A: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
L_80AD91C: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
L_80AD91E: cyc -= 2; CMP(r0, 0x1u);
L_80AD920: cyc -= 2; if (!fz) { pc = 0x80AD934u; goto out; }
L_80AD922: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80AD924: cyc -= 2; CMP(r4, r1);
L_80AD926: cyc -= 2; if (fc && !fz) { pc = 0x80AD936u; goto out; }
L_80AD928: cyc -= 2; SUBS(r0, r2, r1);
L_80AD92A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AD92C: cyc -= 2; { pc = 0x80AD940u; goto out; }
    pc = 0x80AD92Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9444(void)
{
    REGS();
    switch (pc) {
    case 0x80AD934u: goto L_80AD934;
    case 0x80AD936u: goto L_80AD936;
    case 0x80AD938u: goto L_80AD938;
    case 0x80AD93Au: goto L_80AD93A;
    case 0x80AD93Cu: goto L_80AD93C;
    case 0x80AD93Eu: goto L_80AD93E;
    case 0x80AD940u: goto L_80AD940;
    default: goto bad;
    }
L_80AD934: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AD936: cyc -= 2; ADDS(r3, r3, 0xCu);
L_80AD938: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80AD93A: cyc -= 2; CMP(r2, 0x2Bu);
L_80AD93C: cyc -= 2; if (!fc || fz) { pc = 0x80AD918u; goto out; }
L_80AD93E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AD940: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD942u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9445(void)
{
    REGS();
    switch (pc) {
    case 0x80AD944u: goto L_80AD944;
    case 0x80AD946u: goto L_80AD946;
    case 0x80AD948u: goto L_80AD948;
    case 0x80AD94Au: goto L_80AD94A;
    case 0x80AD94Cu: goto L_80AD94C;
    case 0x80AD94Eu: goto L_80AD94E;
    case 0x80AD950u: goto L_80AD950;
    case 0x80AD952u: goto L_80AD952;
    case 0x80AD954u: goto L_80AD954;
    case 0x80AD956u: goto L_80AD956;
    case 0x80AD958u: goto L_80AD958;
    case 0x80AD95Au: goto L_80AD95A;
    case 0x80AD95Cu: goto L_80AD95C;
    case 0x80AD95Eu: goto L_80AD95E;
    case 0x80AD960u: goto L_80AD960;
    case 0x80AD962u: goto L_80AD962;
    default: goto bad;
    }
L_80AD944: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AD946: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80AD948: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AD94A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80AD94C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AD94E: cyc -= 2; r0 = 0x8132F64u;
L_80AD950: cyc -= 2; r3 = 0xFu; NZ(r3);
L_80AD952: cyc -= 2; r1 &= r3; NZ(r1);
L_80AD954: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AD956: cyc -= 2; ADDS(r1, r1, r0);
L_80AD958: cyc -= 2; r0 = ldr16(r1 + 0);
L_80AD95A: cyc -= 2; r2 &= r3; NZ(r2);
L_80AD95C: cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
L_80AD95E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AD960: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD962: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9446(void)
{
    REGS();
    switch (pc) {
    case 0x80AD968u: goto L_80AD968;
    case 0x80AD96Au: goto L_80AD96A;
    case 0x80AD96Cu: goto L_80AD96C;
    case 0x80AD96Eu: goto L_80AD96E;
    case 0x80AD970u: goto L_80AD970;
    case 0x80AD972u: goto L_80AD972;
    case 0x80AD974u: goto L_80AD974;
    case 0x80AD976u: goto L_80AD976;
    case 0x80AD978u: goto L_80AD978;
    case 0x80AD97Au: goto L_80AD97A;
    case 0x80AD97Cu: goto L_80AD97C;
    case 0x80AD97Eu: goto L_80AD97E;
    default: goto bad;
    }
L_80AD968: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AD96A: cyc -= 2; r0 = 0x8132F84u;
L_80AD96C: cyc -= 2; r3 = 0xFu; NZ(r3);
L_80AD96E: cyc -= 2; r1 &= r3; NZ(r1);
L_80AD970: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AD972: cyc -= 2; ADDS(r1, r1, r0);
L_80AD974: cyc -= 2; r0 = ldr16(r1 + 0);
L_80AD976: cyc -= 2; r2 &= r3; NZ(r2);
L_80AD978: cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
L_80AD97A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AD97C: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD97E: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD980u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9447(void)
{
    REGS();
    switch (pc) {
    case 0x80AD984u: goto L_80AD984;
    case 0x80AD986u: goto L_80AD986;
    case 0x80AD988u: goto L_80AD988;
    case 0x80AD98Au: goto L_80AD98A;
    case 0x80AD98Cu: goto L_80AD98C;
    case 0x80AD98Eu: goto L_80AD98E;
    case 0x80AD990u: goto L_80AD990;
    case 0x80AD992u: goto L_80AD992;
    case 0x80AD994u: goto L_80AD994;
    case 0x80AD996u: goto L_80AD996;
    case 0x80AD998u: goto L_80AD998;
    case 0x80AD99Au: goto L_80AD99A;
    default: goto bad;
    }
L_80AD984: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AD986: cyc -= 2; r0 = 0x8132FA4u;
L_80AD988: cyc -= 2; r3 = 0xFu; NZ(r3);
L_80AD98A: cyc -= 2; r1 &= r3; NZ(r1);
L_80AD98C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AD98E: cyc -= 2; ADDS(r1, r1, r0);
L_80AD990: cyc -= 2; r0 = ldr16(r1 + 0);
L_80AD992: cyc -= 2; r2 &= r3; NZ(r2);
L_80AD994: cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
L_80AD996: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AD998: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD99A: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD99Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9448(void)
{
    REGS();
    switch (pc) {
    case 0x80AD9A0u: goto L_80AD9A0;
    case 0x80AD9A2u: goto L_80AD9A2;
    case 0x80AD9A4u: goto L_80AD9A4;
    case 0x80AD9A6u: goto L_80AD9A6;
    case 0x80AD9A8u: goto L_80AD9A8;
    case 0x80AD9AAu: goto L_80AD9AA;
    case 0x80AD9ACu: goto L_80AD9AC;
    case 0x80AD9AEu: goto L_80AD9AE;
    case 0x80AD9B0u: goto L_80AD9B0;
    case 0x80AD9B2u: goto L_80AD9B2;
    case 0x80AD9B4u: goto L_80AD9B4;
    case 0x80AD9B6u: goto L_80AD9B6;
    default: goto bad;
    }
L_80AD9A0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AD9A2: cyc -= 2; r0 = 0x8132FC4u;
L_80AD9A4: cyc -= 2; r3 = 0xFu; NZ(r3);
L_80AD9A6: cyc -= 2; r1 &= r3; NZ(r1);
L_80AD9A8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AD9AA: cyc -= 2; ADDS(r1, r1, r0);
L_80AD9AC: cyc -= 2; r0 = ldr16(r1 + 0);
L_80AD9AE: cyc -= 2; r2 &= r3; NZ(r2);
L_80AD9B0: cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
L_80AD9B2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AD9B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD9B6: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD9B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9449(void)
{
    REGS();
    switch (pc) {
    case 0x80AD9BCu: goto L_80AD9BC;
    case 0x80AD9BEu: goto L_80AD9BE;
    case 0x80AD9C0u: goto L_80AD9C0;
    case 0x80AD9C2u: goto L_80AD9C2;
    case 0x80AD9C4u: goto L_80AD9C4;
    case 0x80AD9C6u: goto L_80AD9C6;
    case 0x80AD9C8u: goto L_80AD9C8;
    case 0x80AD9CAu: goto L_80AD9CA;
    case 0x80AD9CCu: goto L_80AD9CC;
    case 0x80AD9CEu: goto L_80AD9CE;
    case 0x80AD9D0u: goto L_80AD9D0;
    case 0x80AD9D2u: goto L_80AD9D2;
    default: goto bad;
    }
L_80AD9BC: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AD9BE: cyc -= 2; r0 = 0x8132FE4u;
L_80AD9C0: cyc -= 2; r3 = 0xFu; NZ(r3);
L_80AD9C2: cyc -= 2; r1 &= r3; NZ(r1);
L_80AD9C4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AD9C6: cyc -= 2; ADDS(r1, r1, r0);
L_80AD9C8: cyc -= 2; r0 = ldr16(r1 + 0);
L_80AD9CA: cyc -= 2; r2 &= r3; NZ(r2);
L_80AD9CC: cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
L_80AD9CE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AD9D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD9D2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD9D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9450(void)
{
    REGS();
    switch (pc) {
    case 0x80AD9D8u: goto L_80AD9D8;
    case 0x80AD9DAu: goto L_80AD9DA;
    case 0x80AD9DCu: goto L_80AD9DC;
    case 0x80AD9DEu: goto L_80AD9DE;
    case 0x80AD9E0u: goto L_80AD9E0;
    case 0x80AD9E2u: goto L_80AD9E2;
    case 0x80AD9E4u: goto L_80AD9E4;
    case 0x80AD9E6u: goto L_80AD9E6;
    case 0x80AD9E8u: goto L_80AD9E8;
    case 0x80AD9EAu: goto L_80AD9EA;
    case 0x80AD9ECu: goto L_80AD9EC;
    case 0x80AD9EEu: goto L_80AD9EE;
    default: goto bad;
    }
L_80AD9D8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AD9DA: cyc -= 2; r0 = 0x8133004u;
L_80AD9DC: cyc -= 2; r3 = 0xFu; NZ(r3);
L_80AD9DE: cyc -= 2; r1 &= r3; NZ(r1);
L_80AD9E0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AD9E2: cyc -= 2; ADDS(r1, r1, r0);
L_80AD9E4: cyc -= 2; r0 = ldr16(r1 + 0);
L_80AD9E6: cyc -= 2; r2 &= r3; NZ(r2);
L_80AD9E8: cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
L_80AD9EA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AD9EC: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD9EE: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD9F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9451(void)
{
    REGS();
    switch (pc) {
    case 0x80AD9F4u: goto L_80AD9F4;
    case 0x80AD9F6u: goto L_80AD9F6;
    case 0x80AD9F8u: goto L_80AD9F8;
    case 0x80AD9FAu: goto L_80AD9FA;
    case 0x80AD9FCu: goto L_80AD9FC;
    case 0x80AD9FEu: goto L_80AD9FE;
    case 0x80ADA00u: goto L_80ADA00;
    case 0x80ADA02u: goto L_80ADA02;
    case 0x80ADA04u: goto L_80ADA04;
    case 0x80ADA06u: goto L_80ADA06;
    case 0x80ADA08u: goto L_80ADA08;
    case 0x80ADA0Au: goto L_80ADA0A;
    default: goto bad;
    }
L_80AD9F4: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AD9F6: cyc -= 2; r0 = 0x8133024u;
L_80AD9F8: cyc -= 2; r3 = 0xFu; NZ(r3);
L_80AD9FA: cyc -= 2; r1 &= r3; NZ(r1);
L_80AD9FC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AD9FE: cyc -= 2; ADDS(r1, r1, r0);
L_80ADA00: cyc -= 2; r0 = ldr16(r1 + 0);
L_80ADA02: cyc -= 2; r2 &= r3; NZ(r2);
L_80ADA04: cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
L_80ADA06: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80ADA08: cyc -= 2; r0 &= r1; NZ(r0);
L_80ADA0A: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80ADA0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9452(void)
{
    REGS();
    switch (pc) {
    case 0x80ADA10u: goto L_80ADA10;
    case 0x80ADA12u: goto L_80ADA12;
    case 0x80ADA14u: goto L_80ADA14;
    case 0x80ADA16u: goto L_80ADA16;
    case 0x80ADA18u: goto L_80ADA18;
    case 0x80ADA1Au: goto L_80ADA1A;
    case 0x80ADA1Cu: goto L_80ADA1C;
    case 0x80ADA1Eu: goto L_80ADA1E;
    case 0x80ADA20u: goto L_80ADA20;
    case 0x80ADA22u: goto L_80ADA22;
    case 0x80ADA24u: goto L_80ADA24;
    case 0x80ADA26u: goto L_80ADA26;
    default: goto bad;
    }
L_80ADA10: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80ADA12: cyc -= 2; r0 = 0x8133044u;
L_80ADA14: cyc -= 2; r3 = 0xFu; NZ(r3);
L_80ADA16: cyc -= 2; r1 &= r3; NZ(r1);
L_80ADA18: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80ADA1A: cyc -= 2; ADDS(r1, r1, r0);
L_80ADA1C: cyc -= 2; r0 = ldr16(r1 + 0);
L_80ADA1E: cyc -= 2; r2 &= r3; NZ(r2);
L_80ADA20: cyc -= 2; r0 = asr_r(r0, r2 & 255, &fc); NZ(r0);
L_80ADA22: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80ADA24: cyc -= 2; r0 &= r1; NZ(r0);
L_80ADA26: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80ADA28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9453(void)
{
    REGS();
    switch (pc) {
    case 0x80ADA2Cu: goto L_80ADA2C;
    case 0x80ADA2Eu: goto L_80ADA2E;
    case 0x80ADA30u: goto L_80ADA30;
    case 0x80ADA32u: goto L_80ADA32;
    case 0x80ADA34u: goto L_80ADA34;
    case 0x80ADA36u: goto L_80ADA36;
    case 0x80ADA38u: goto L_80ADA38;
    case 0x80ADA3Au: goto L_80ADA3A;
    case 0x80ADA3Cu: goto L_80ADA3C;
    case 0x80ADA3Eu: goto L_80ADA3E;
    case 0x80ADA40u: goto L_80ADA40;
    case 0x80ADA42u: goto L_80ADA42;
    case 0x80ADA44u: goto L_80ADA44;
    case 0x80ADA46u: goto L_80ADA46;
    case 0x80ADA48u: goto L_80ADA48;
    case 0x80ADA4Au: goto L_80ADA4A;
    case 0x80ADA4Cu: goto L_80ADA4C;
    case 0x80ADA4Eu: goto L_80ADA4E;
    case 0x80ADA50u: goto L_80ADA50;
    case 0x80ADA52u: goto L_80ADA52;
    case 0x80ADA54u: goto L_80ADA54;
    case 0x80ADA56u: goto L_80ADA56;
    case 0x80ADA58u: goto L_80ADA58;
    default: goto bad;
    }
L_80ADA2C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80ADA2E: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80ADA30: cyc -= 2; ADDS(r5, r2, 0x0u);
L_80ADA32: cyc -= 2; ADDS(r4, r3, 0x0u);
L_80ADA34: cyc -= 2; r1 = 0x3000BF0u;
L_80ADA36: cyc -= 2; r2 = ldr16(r1 + 6);
L_80ADA38: cyc -= 2; SUBS(r2, r6, r2);
L_80ADA3A: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80ADA3C: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80ADA3E: cyc -= 2; r2 &= r3; NZ(r2);
L_80ADA40: cyc -= 2; r1 = ldr16(r1 + 8);
L_80ADA42: cyc -= 2; SUBS(r1, r5, r1);
L_80ADA44: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80ADA46: cyc -= 2; r1 &= r3; NZ(r1);
L_80ADA48: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80ADA4A: cyc -= 2; r2 |= r1; NZ(r2);
L_80ADA4C: cyc -= 2; ADDS(r0, r0, r2);
L_80ADA4E: cyc -= 2; r3 = rd8(r0 + 0);
L_80ADA50: cyc -= 2; CMP(r3, 0x0u);
L_80ADA52: cyc -= 2; if (!fz) { pc = 0x80ADA60u; goto out; }
L_80ADA54: cyc -= 2; CMP(r4, 0x4u);
L_80ADA56: cyc -= 2; if (fz) { pc = 0x80ADAE8u; goto out; }
L_80ADA58: cyc -= 2; { pc = 0x80ADA76u; goto out; }
    pc = 0x80ADA5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9454(void)
{
    REGS();
    switch (pc) {
    case 0x80ADA60u: goto L_80ADA60;
    case 0x80ADA62u: goto L_80ADA62;
    case 0x80ADA64u: goto L_80ADA64;
    case 0x80ADA66u: goto L_80ADA66;
    case 0x80ADA68u: goto L_80ADA68;
    case 0x80ADA6Au: goto L_80ADA6A;
    case 0x80ADA6Cu: goto L_80ADA6C;
    case 0x80ADA6Eu: goto L_80ADA6E;
    case 0x80ADA70u: goto L_80ADA70;
    case 0x80ADA72u: goto L_80ADA72;
    case 0x80ADA74u: goto L_80ADA74;
    case 0x80ADA76u: goto L_80ADA76;
    case 0x80ADA78u: goto L_80ADA78;
    default: goto bad;
    }
L_80ADA60: cyc -= 2; CMP(r3, 0xFu);
L_80ADA62: cyc -= 2; if (fc && !fz) { pc = 0x80ADA9Eu; goto out; }
L_80ADA64: cyc -= 2; r2 = 0x813308Cu;
L_80ADA66: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80ADA68: cyc -= 2; ADDS(r0, r3, 0x1u);
L_80ADA6A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_80ADA6C: cyc -= 2; ADDS(r1, r1, r0);
L_80ADA6E: cyc -= 2; ADDS(r1, r1, r2);
L_80ADA70: cyc -= 2; r0 = rd8(r1 + 0);
L_80ADA72: cyc -= 2; CMP(r0, 0x0u);
L_80ADA74: cyc -= 2; if (!fz) { pc = 0x80ADA80u; goto out; }
L_80ADA76: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80ADA78: cyc -= 2; { pc = 0x80ADAEAu; goto out; }
    pc = 0x80ADA7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9455(void)
{
    REGS();
    switch (pc) {
    case 0x80ADA80u: goto L_80ADA80;
    case 0x80ADA82u: goto L_80ADA82;
    case 0x80ADA84u: goto L_80ADA84;
    case 0x80ADA86u: goto L_80ADA86;
    case 0x80ADA88u: goto L_80ADA88;
    case 0x80ADA8Au: goto L_80ADA8A;
    case 0x80ADA8Cu: goto L_80ADA8C;
    case 0x80ADA8Eu: goto L_80ADA8E;
    case 0x80ADA90u: goto L_80ADA90;
    case 0x80ADA92u: goto L_80ADA92;
    case 0x80ADA94u: goto L_80ADA94;
    case 0x80ADA96u: goto L_80ADA96;
    case 0x80ADA98u: goto L_80ADA98;
    case 0x80ADA9Au: goto L_80ADA9A;
    case 0x80ADA9Cu: goto L_80ADA9C;
    case 0x80ADA9Eu: goto L_80ADA9E;
    case 0x80ADAA0u: goto L_80ADAA0;
    case 0x80ADAA2u: goto L_80ADAA2;
    case 0x80ADAA4u: goto L_80ADAA4;
    case 0x80ADAA6u: goto L_80ADAA6;
    case 0x80ADAA8u: goto L_80ADAA8;
    case 0x80ADAAAu: goto L_80ADAAA;
    case 0x80ADAACu: goto L_80ADAAC;
    case 0x80ADAAEu: goto L_80ADAAE;
    default: goto bad;
    }
L_80ADA80: cyc -= 2; CMP(r0, 0x1u);
L_80ADA82: cyc -= 2; if (fz) { pc = 0x80ADAE8u; goto out; }
L_80ADA84: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80ADA86: cyc -= 2; r5 &= r0; NZ(r5);
L_80ADA88: cyc -= 2; CMP(r5, 0x0u);
L_80ADA8A: cyc -= 2; if (!fz) goto L_80ADA8E;
L_80ADA8C: cyc -= 2; { u32 v = r3; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
L_80ADA8E: cyc -= 2; r6 &= r0; NZ(r6);
L_80ADA90: cyc -= 2; CMP(r6, 0x0u);
L_80ADA92: cyc -= 2; if (!fz) goto L_80ADA96;
L_80ADA94: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_80ADA96: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ADA98: cyc -= 2; r3 &= r0; NZ(r3);
L_80ADA9A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80ADA9C: cyc -= 2; { pc = 0x80ADAEAu; goto out; }
L_80ADA9E: cyc -= 2; CMP(r3, 0xFFu);
L_80ADAA0: cyc -= 2; if (!fz) { pc = 0x80ADAB8u; goto out; }
L_80ADAA2: cyc -= 2; r1 = 0x8133064u;
L_80ADAA4: cyc -= 2; r0 = 0x81330A6u;
L_80ADAA6: cyc -= 2; ADDS(r0, r4, r0);
L_80ADAA8: cyc -= 2; r0 = rd8(r0 + 0);
L_80ADAAA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80ADAAC: cyc -= 2; ADDS(r0, r0, r1);
L_80ADAAE: cyc -= 2; { pc = 0x80ADAD2u; goto out; }
    pc = 0x80ADAB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9456(void)
{
    REGS();
    switch (pc) {
    case 0x80ADAB8u: goto L_80ADAB8;
    case 0x80ADABAu: goto L_80ADABA;
    case 0x80ADABCu: goto L_80ADABC;
    case 0x80ADABEu: goto L_80ADABE;
    case 0x80ADAC0u: goto L_80ADAC0;
    case 0x80ADAC2u: goto L_80ADAC2;
    case 0x80ADAC4u: goto L_80ADAC4;
    case 0x80ADAC6u: goto L_80ADAC6;
    case 0x80ADAC8u: goto L_80ADAC8;
    case 0x80ADACAu: goto L_80ADACA;
    case 0x80ADACCu: goto L_80ADACC;
    case 0x80ADACEu: goto L_80ADACE;
    case 0x80ADAD0u: goto L_80ADAD0;
    case 0x80ADAD2u: goto L_80ADAD2;
    case 0x80ADAD4u: goto L_80ADAD4;
    case 0x80ADAD6u: goto L_80ADAD6;
    case 0x80ADAD8u: goto L_80ADAD8;
    case 0x80ADADAu: goto L_80ADADA;
    case 0x80ADADCu: goto L_80ADADC;
    default: goto bad;
    }
L_80ADAB8: cyc -= 2; CMP(r3, 0x6Fu);
L_80ADABA: cyc -= 2; if (fc && !fz) { pc = 0x80ADAE8u; goto out; }
L_80ADABC: cyc -= 2; r2 = 0x8133064u;
L_80ADABE: cyc -= 2; r1 = 0x81330B3u;
L_80ADAC0: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80ADAC2: cyc -= 2; ADDS(r0, r0, r4);
L_80ADAC4: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80ADAC6: cyc -= 2; ADDS(r0, r0, r3);
L_80ADAC8: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80ADACA: cyc -= 2; ADDS(r0, r0, r1);
L_80ADACC: cyc -= 2; r0 = rd8(r0 + 0);
L_80ADACE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80ADAD0: cyc -= 2; ADDS(r0, r0, r2);
L_80ADAD2: cyc -= 2; r2 = ldr32(r0 + 0);
L_80ADAD4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80ADAD6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80ADAD8: cyc -= 2; r14 = 0x8000ADCu;
L_80ADADA: cyc -= 2; { u32 t = r14 + 1122; r14 = 0x80ADADDu; pc = t & ~1u; goto out; }
L_80ADADC: cyc -= 2; { pc = 0x80ADAEAu; goto out; }
    pc = 0x80ADADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9457(void)
{
    REGS();
    switch (pc) {
    case 0x80ADAE8u: goto L_80ADAE8;
    case 0x80ADAEAu: goto L_80ADAEA;
    case 0x80ADAECu: goto L_80ADAEC;
    case 0x80ADAEEu: goto L_80ADAEE;
    case 0x80ADAF0u: goto L_80ADAF0;
    case 0x80ADAF2u: goto L_80ADAF2;
    case 0x80ADAF4u: goto L_80ADAF4;
    case 0x80ADAF6u: goto L_80ADAF6;
    case 0x80ADAF8u: goto L_80ADAF8;
    case 0x80ADAFAu: goto L_80ADAFA;
    case 0x80ADAFCu: goto L_80ADAFC;
    case 0x80ADAFEu: goto L_80ADAFE;
    case 0x80ADB00u: goto L_80ADB00;
    case 0x80ADB02u: goto L_80ADB02;
    case 0x80ADB04u: goto L_80ADB04;
    case 0x80ADB06u: goto L_80ADB06;
    case 0x80ADB08u: goto L_80ADB08;
    case 0x80ADB0Au: goto L_80ADB0A;
    case 0x80ADB0Cu: goto L_80ADB0C;
    case 0x80ADB0Eu: goto L_80ADB0E;
    case 0x80ADB10u: goto L_80ADB10;
    case 0x80ADB12u: goto L_80ADB12;
    case 0x80ADB14u: goto L_80ADB14;
    case 0x80ADB16u: goto L_80ADB16;
    case 0x80ADB18u: goto L_80ADB18;
    case 0x80ADB1Au: goto L_80ADB1A;
    case 0x80ADB1Cu: goto L_80ADB1C;
    case 0x80ADB1Eu: goto L_80ADB1E;
    case 0x80ADB20u: goto L_80ADB20;
    case 0x80ADB22u: goto L_80ADB22;
    case 0x80ADB24u: goto L_80ADB24;
    case 0x80ADB26u: goto L_80ADB26;
    case 0x80ADB28u: goto L_80ADB28;
    case 0x80ADB2Au: goto L_80ADB2A;
    case 0x80ADB2Cu: goto L_80ADB2C;
    case 0x80ADB2Eu: goto L_80ADB2E;
    case 0x80ADB30u: goto L_80ADB30;
    case 0x80ADB32u: goto L_80ADB32;
    case 0x80ADB34u: goto L_80ADB34;
    case 0x80ADB36u: goto L_80ADB36;
    case 0x80ADB38u: goto L_80ADB38;
    case 0x80ADB3Au: goto L_80ADB3A;
    case 0x80ADB3Cu: goto L_80ADB3C;
    case 0x80ADB3Eu: goto L_80ADB3E;
    case 0x80ADB40u: goto L_80ADB40;
    case 0x80ADB42u: goto L_80ADB42;
    case 0x80ADB44u: goto L_80ADB44;
    case 0x80ADB46u: goto L_80ADB46;
    case 0x80ADB48u: goto L_80ADB48;
    case 0x80ADB4Au: goto L_80ADB4A;
    case 0x80ADB4Cu: goto L_80ADB4C;
    case 0x80ADB4Eu: goto L_80ADB4E;
    case 0x80ADB50u: goto L_80ADB50;
    case 0x80ADB52u: goto L_80ADB52;
    case 0x80ADB54u: goto L_80ADB54;
    case 0x80ADB56u: goto L_80ADB56;
    case 0x80ADB58u: goto L_80ADB58;
    case 0x80ADB5Au: goto L_80ADB5A;
    case 0x80ADB5Cu: goto L_80ADB5C;
    case 0x80ADB5Eu: goto L_80ADB5E;
    case 0x80ADB60u: goto L_80ADB60;
    case 0x80ADB62u: goto L_80ADB62;
    case 0x80ADB64u: goto L_80ADB64;
    case 0x80ADB66u: goto L_80ADB66;
    case 0x80ADB68u: goto L_80ADB68;
    case 0x80ADB6Au: goto L_80ADB6A;
    case 0x80ADB6Cu: goto L_80ADB6C;
    case 0x80ADB6Eu: goto L_80ADB6E;
    case 0x80ADB70u: goto L_80ADB70;
    case 0x80ADB72u: goto L_80ADB72;
    case 0x80ADB74u: goto L_80ADB74;
    case 0x80ADB76u: goto L_80ADB76;
    case 0x80ADB78u: goto L_80ADB78;
    case 0x80ADB7Au: goto L_80ADB7A;
    case 0x80ADB7Cu: goto L_80ADB7C;
    case 0x80ADB7Eu: goto L_80ADB7E;
    case 0x80ADB80u: goto L_80ADB80;
    default: goto bad;
    }
L_80ADAE8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ADAEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80ADAEC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80ADAEE: cyc -= 2; r7 = r10;
L_80ADAF0: cyc -= 2; r6 = r9;
L_80ADAF2: cyc -= 2; r5 = r8_;
L_80ADAF4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80ADAF6: cyc -= 2; r13 -= 24;
L_80ADAF8: cyc -= 2; w32(r13 + 0, r0);
L_80ADAFA: cyc -= 2; w32(r13 + 4, r1);
L_80ADAFC: cyc -= 2; ADDS(r4, r2, 0x0u);
L_80ADAFE: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80ADB00: cyc -= 2; r0 = rd8(r0 + 0);
L_80ADB02: cyc -= 2; r14 = 0x807FB06u;
L_80ADB04: cyc -= 2; { u32 t = r14 + 2086; r14 = 0x80ADB07u; pc = t & ~1u; goto out; }
L_80ADB06: cyc -= 2; r1 = 0x2004u;
L_80ADB08: cyc -= 2; ADDS(r5, r0, r1);
L_80ADB0A: cyc -= 2; r2 = ldr32(r13 + 0);
L_80ADB0C: cyc -= 2; r2 = ldr32(r2 + 72);
L_80ADB0E: cyc -= 2; w32(r13 + 8, r2);
L_80ADB10: cyc -= 2; r0 = ldr32(r13 + 0);
L_80ADB12: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80ADB14: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80ADB16: cyc -= 2; r2 = ldr32(r13 + 8);
L_80ADB18: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80ADB1A: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80ADB1C: cyc -= 2; ADDS(r1, r1, r0);
L_80ADB1E: cyc -= 2; w32(r13 + 12, r1);
L_80ADB20: cyc -= 2; r0 = ldr32(r13 + 0);
L_80ADB22: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80ADB24: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80ADB26: cyc -= 2; r2 = ldr32(r13 + 8);
L_80ADB28: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ADB2A: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80ADB2C: cyc -= 2; ADDS(r1, r1, r0);
L_80ADB2E: cyc -= 2; r10 = r1;
L_80ADB30: cyc -= 2; r0 = rd8(r2 + 2);
L_80ADB32: cyc -= 2; r9 = r0;
L_80ADB34: cyc -= 2; r1 = rd8(r2 + 3);
L_80ADB36: cyc -= 2; r8_ = r1;
L_80ADB38: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80ADB3A: cyc -= 2; r2 = ldr32(r13 + 4);
L_80ADB3C: cyc -= 2; r0 &= r2; NZ(r0);
L_80ADB3E: cyc -= 2; CMP(r0, 0x0u);
L_80ADB40: cyc -= 2; if (fz) { pc = 0x80ADBBCu; goto out; }
L_80ADB42: cyc -= 2; CMP(r2, 0xFu);
L_80ADB44: cyc -= 2; if (fc && !fz) { pc = 0x80ADB88u; goto out; }
L_80ADB46: cyc -= 2; r7 = ldr32(r13 + 12);
L_80ADB48: cyc -= 2; r7 = r7 + r9;
L_80ADB4A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADB4C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80ADB4E: cyc -= 2; r2 = r10;
L_80ADB50: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADB52: cyc -= 2; r14 = 0x80ACB56u;
L_80ADB54: cyc -= 2; { u32 t = r14 + 3798; r14 = 0x80ADB57u; pc = t & ~1u; goto out; }
L_80ADB56: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80ADB58: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADB5A: cyc -= 2; r2 = r10;
L_80ADB5C: cyc -= 2; r2 = r2 + r8_;
L_80ADB5E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADB60: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80ADB62: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADB64: cyc -= 2; r14 = 0x80ACB68u;
L_80ADB66: cyc -= 2; { u32 t = r14 + 3780; r14 = 0x80ADB69u; pc = t & ~1u; goto out; }
L_80ADB68: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADB6A: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADB6C: cyc -= 2; r0 = r10;
L_80ADB6E: cyc -= 2; r1 = r8_;
L_80ADB70: cyc -= 2; SUBS(r2, r0, r1);
L_80ADB72: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADB74: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80ADB76: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADB78: cyc -= 2; r14 = 0x80ACB7Cu;
L_80ADB7A: cyc -= 2; { u32 t = r14 + 3760; r14 = 0x80ADB7Du; pc = t & ~1u; goto out; }
L_80ADB7C: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADB7E: cyc -= 2; { u32 v = r6; fc = (v >> 26) & 1; r6 = v << 6; NZ(r6); }
L_80ADB80: cyc -= 2; { pc = 0x80ADC32u; goto out; }
    pc = 0x80ADB82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9458(void)
{
    REGS();
    switch (pc) {
    case 0x80ADB88u: goto L_80ADB88;
    case 0x80ADB8Au: goto L_80ADB8A;
    case 0x80ADB8Cu: goto L_80ADB8C;
    case 0x80ADB8Eu: goto L_80ADB8E;
    case 0x80ADB90u: goto L_80ADB90;
    case 0x80ADB92u: goto L_80ADB92;
    case 0x80ADB94u: goto L_80ADB94;
    case 0x80ADB96u: goto L_80ADB96;
    case 0x80ADB98u: goto L_80ADB98;
    case 0x80ADB9Au: goto L_80ADB9A;
    case 0x80ADB9Cu: goto L_80ADB9C;
    case 0x80ADB9Eu: goto L_80ADB9E;
    case 0x80ADBA0u: goto L_80ADBA0;
    case 0x80ADBA2u: goto L_80ADBA2;
    case 0x80ADBA4u: goto L_80ADBA4;
    case 0x80ADBA6u: goto L_80ADBA6;
    case 0x80ADBA8u: goto L_80ADBA8;
    case 0x80ADBAAu: goto L_80ADBAA;
    case 0x80ADBACu: goto L_80ADBAC;
    case 0x80ADBAEu: goto L_80ADBAE;
    case 0x80ADBB0u: goto L_80ADBB0;
    case 0x80ADBB2u: goto L_80ADBB2;
    case 0x80ADBB4u: goto L_80ADBB4;
    case 0x80ADBB6u: goto L_80ADBB6;
    case 0x80ADBB8u: goto L_80ADBB8;
    case 0x80ADBBAu: goto L_80ADBBA;
    case 0x80ADBBCu: goto L_80ADBBC;
    case 0x80ADBBEu: goto L_80ADBBE;
    case 0x80ADBC0u: goto L_80ADBC0;
    case 0x80ADBC2u: goto L_80ADBC2;
    case 0x80ADBC4u: goto L_80ADBC4;
    case 0x80ADBC6u: goto L_80ADBC6;
    case 0x80ADBC8u: goto L_80ADBC8;
    case 0x80ADBCAu: goto L_80ADBCA;
    case 0x80ADBCCu: goto L_80ADBCC;
    case 0x80ADBCEu: goto L_80ADBCE;
    case 0x80ADBD0u: goto L_80ADBD0;
    case 0x80ADBD2u: goto L_80ADBD2;
    case 0x80ADBD4u: goto L_80ADBD4;
    case 0x80ADBD6u: goto L_80ADBD6;
    case 0x80ADBD8u: goto L_80ADBD8;
    case 0x80ADBDAu: goto L_80ADBDA;
    case 0x80ADBDCu: goto L_80ADBDC;
    case 0x80ADBDEu: goto L_80ADBDE;
    case 0x80ADBE0u: goto L_80ADBE0;
    case 0x80ADBE2u: goto L_80ADBE2;
    case 0x80ADBE4u: goto L_80ADBE4;
    case 0x80ADBE6u: goto L_80ADBE6;
    case 0x80ADBE8u: goto L_80ADBE8;
    case 0x80ADBEAu: goto L_80ADBEA;
    case 0x80ADBECu: goto L_80ADBEC;
    case 0x80ADBEEu: goto L_80ADBEE;
    case 0x80ADBF0u: goto L_80ADBF0;
    case 0x80ADBF2u: goto L_80ADBF2;
    case 0x80ADBF4u: goto L_80ADBF4;
    case 0x80ADBF6u: goto L_80ADBF6;
    case 0x80ADBF8u: goto L_80ADBF8;
    case 0x80ADBFAu: goto L_80ADBFA;
    case 0x80ADBFCu: goto L_80ADBFC;
    case 0x80ADBFEu: goto L_80ADBFE;
    case 0x80ADC00u: goto L_80ADC00;
    case 0x80ADC02u: goto L_80ADC02;
    case 0x80ADC04u: goto L_80ADC04;
    case 0x80ADC06u: goto L_80ADC06;
    case 0x80ADC08u: goto L_80ADC08;
    case 0x80ADC0Au: goto L_80ADC0A;
    case 0x80ADC0Cu: goto L_80ADC0C;
    case 0x80ADC0Eu: goto L_80ADC0E;
    case 0x80ADC10u: goto L_80ADC10;
    case 0x80ADC12u: goto L_80ADC12;
    case 0x80ADC14u: goto L_80ADC14;
    case 0x80ADC16u: goto L_80ADC16;
    case 0x80ADC18u: goto L_80ADC18;
    case 0x80ADC1Au: goto L_80ADC1A;
    case 0x80ADC1Cu: goto L_80ADC1C;
    case 0x80ADC1Eu: goto L_80ADC1E;
    case 0x80ADC20u: goto L_80ADC20;
    case 0x80ADC22u: goto L_80ADC22;
    case 0x80ADC24u: goto L_80ADC24;
    case 0x80ADC26u: goto L_80ADC26;
    case 0x80ADC28u: goto L_80ADC28;
    case 0x80ADC2Au: goto L_80ADC2A;
    case 0x80ADC2Cu: goto L_80ADC2C;
    case 0x80ADC2Eu: goto L_80ADC2E;
    case 0x80ADC30u: goto L_80ADC30;
    case 0x80ADC32u: goto L_80ADC32;
    case 0x80ADC34u: goto L_80ADC34;
    case 0x80ADC36u: goto L_80ADC36;
    case 0x80ADC38u: goto L_80ADC38;
    case 0x80ADC3Au: goto L_80ADC3A;
    case 0x80ADC3Cu: goto L_80ADC3C;
    case 0x80ADC3Eu: goto L_80ADC3E;
    case 0x80ADC40u: goto L_80ADC40;
    case 0x80ADC42u: goto L_80ADC42;
    case 0x80ADC44u: goto L_80ADC44;
    case 0x80ADC46u: goto L_80ADC46;
    case 0x80ADC48u: goto L_80ADC48;
    case 0x80ADC4Au: goto L_80ADC4A;
    case 0x80ADC4Cu: goto L_80ADC4C;
    case 0x80ADC4Eu: goto L_80ADC4E;
    case 0x80ADC50u: goto L_80ADC50;
    case 0x80ADC52u: goto L_80ADC52;
    case 0x80ADC54u: goto L_80ADC54;
    case 0x80ADC56u: goto L_80ADC56;
    case 0x80ADC58u: goto L_80ADC58;
    case 0x80ADC5Au: goto L_80ADC5A;
    case 0x80ADC5Cu: goto L_80ADC5C;
    case 0x80ADC5Eu: goto L_80ADC5E;
    case 0x80ADC60u: goto L_80ADC60;
    case 0x80ADC62u: goto L_80ADC62;
    case 0x80ADC64u: goto L_80ADC64;
    case 0x80ADC66u: goto L_80ADC66;
    case 0x80ADC68u: goto L_80ADC68;
    case 0x80ADC6Au: goto L_80ADC6A;
    case 0x80ADC6Cu: goto L_80ADC6C;
    case 0x80ADC6Eu: goto L_80ADC6E;
    case 0x80ADC70u: goto L_80ADC70;
    case 0x80ADC72u: goto L_80ADC72;
    case 0x80ADC74u: goto L_80ADC74;
    case 0x80ADC76u: goto L_80ADC76;
    case 0x80ADC78u: goto L_80ADC78;
    case 0x80ADC7Au: goto L_80ADC7A;
    case 0x80ADC7Cu: goto L_80ADC7C;
    case 0x80ADC7Eu: goto L_80ADC7E;
    case 0x80ADC80u: goto L_80ADC80;
    case 0x80ADC82u: goto L_80ADC82;
    case 0x80ADC84u: goto L_80ADC84;
    case 0x80ADC86u: goto L_80ADC86;
    case 0x80ADC88u: goto L_80ADC88;
    case 0x80ADC8Au: goto L_80ADC8A;
    case 0x80ADC8Cu: goto L_80ADC8C;
    case 0x80ADC8Eu: goto L_80ADC8E;
    case 0x80ADC90u: goto L_80ADC90;
    case 0x80ADC92u: goto L_80ADC92;
    case 0x80ADC94u: goto L_80ADC94;
    case 0x80ADC96u: goto L_80ADC96;
    case 0x80ADC98u: goto L_80ADC98;
    case 0x80ADC9Au: goto L_80ADC9A;
    case 0x80ADC9Cu: goto L_80ADC9C;
    case 0x80ADC9Eu: goto L_80ADC9E;
    case 0x80ADCA0u: goto L_80ADCA0;
    case 0x80ADCA2u: goto L_80ADCA2;
    case 0x80ADCA4u: goto L_80ADCA4;
    case 0x80ADCA6u: goto L_80ADCA6;
    case 0x80ADCA8u: goto L_80ADCA8;
    case 0x80ADCAAu: goto L_80ADCAA;
    case 0x80ADCACu: goto L_80ADCAC;
    case 0x80ADCAEu: goto L_80ADCAE;
    case 0x80ADCB0u: goto L_80ADCB0;
    case 0x80ADCB2u: goto L_80ADCB2;
    case 0x80ADCB4u: goto L_80ADCB4;
    case 0x80ADCB6u: goto L_80ADCB6;
    case 0x80ADCB8u: goto L_80ADCB8;
    case 0x80ADCBAu: goto L_80ADCBA;
    case 0x80ADCBCu: goto L_80ADCBC;
    case 0x80ADCBEu: goto L_80ADCBE;
    case 0x80ADCC0u: goto L_80ADCC0;
    case 0x80ADCC2u: goto L_80ADCC2;
    case 0x80ADCC4u: goto L_80ADCC4;
    case 0x80ADCC6u: goto L_80ADCC6;
    case 0x80ADCC8u: goto L_80ADCC8;
    case 0x80ADCCAu: goto L_80ADCCA;
    case 0x80ADCCCu: goto L_80ADCCC;
    case 0x80ADCCEu: goto L_80ADCCE;
    case 0x80ADCD0u: goto L_80ADCD0;
    case 0x80ADCD2u: goto L_80ADCD2;
    case 0x80ADCD4u: goto L_80ADCD4;
    case 0x80ADCD6u: goto L_80ADCD6;
    case 0x80ADCD8u: goto L_80ADCD8;
    case 0x80ADCDAu: goto L_80ADCDA;
    case 0x80ADCDCu: goto L_80ADCDC;
    case 0x80ADCDEu: goto L_80ADCDE;
    case 0x80ADCE0u: goto L_80ADCE0;
    case 0x80ADCE2u: goto L_80ADCE2;
    case 0x80ADCE4u: goto L_80ADCE4;
    case 0x80ADCE6u: goto L_80ADCE6;
    case 0x80ADCE8u: goto L_80ADCE8;
    case 0x80ADCEAu: goto L_80ADCEA;
    case 0x80ADCECu: goto L_80ADCEC;
    case 0x80ADCEEu: goto L_80ADCEE;
    case 0x80ADCF0u: goto L_80ADCF0;
    case 0x80ADCF2u: goto L_80ADCF2;
    case 0x80ADCF4u: goto L_80ADCF4;
    case 0x80ADCF6u: goto L_80ADCF6;
    case 0x80ADCF8u: goto L_80ADCF8;
    case 0x80ADCFAu: goto L_80ADCFA;
    case 0x80ADCFCu: goto L_80ADCFC;
    case 0x80ADCFEu: goto L_80ADCFE;
    case 0x80ADD00u: goto L_80ADD00;
    case 0x80ADD02u: goto L_80ADD02;
    case 0x80ADD04u: goto L_80ADD04;
    case 0x80ADD06u: goto L_80ADD06;
    case 0x80ADD08u: goto L_80ADD08;
    case 0x80ADD0Au: goto L_80ADD0A;
    case 0x80ADD0Cu: goto L_80ADD0C;
    case 0x80ADD0Eu: goto L_80ADD0E;
    case 0x80ADD10u: goto L_80ADD10;
    case 0x80ADD12u: goto L_80ADD12;
    case 0x80ADD14u: goto L_80ADD14;
    case 0x80ADD16u: goto L_80ADD16;
    case 0x80ADD18u: goto L_80ADD18;
    case 0x80ADD1Au: goto L_80ADD1A;
    case 0x80ADD1Cu: goto L_80ADD1C;
    case 0x80ADD1Eu: goto L_80ADD1E;
    case 0x80ADD20u: goto L_80ADD20;
    case 0x80ADD22u: goto L_80ADD22;
    case 0x80ADD24u: goto L_80ADD24;
    case 0x80ADD26u: goto L_80ADD26;
    case 0x80ADD28u: goto L_80ADD28;
    case 0x80ADD2Au: goto L_80ADD2A;
    case 0x80ADD2Cu: goto L_80ADD2C;
    case 0x80ADD2Eu: goto L_80ADD2E;
    case 0x80ADD30u: goto L_80ADD30;
    case 0x80ADD32u: goto L_80ADD32;
    case 0x80ADD34u: goto L_80ADD34;
    case 0x80ADD36u: goto L_80ADD36;
    case 0x80ADD38u: goto L_80ADD38;
    case 0x80ADD3Au: goto L_80ADD3A;
    case 0x80ADD3Cu: goto L_80ADD3C;
    case 0x80ADD3Eu: goto L_80ADD3E;
    case 0x80ADD40u: goto L_80ADD40;
    case 0x80ADD42u: goto L_80ADD42;
    case 0x80ADD44u: goto L_80ADD44;
    default: goto bad;
    }
L_80ADB88: cyc -= 2; r2 = ldr32(r13 + 12);
L_80ADB8A: cyc -= 2; r0 = r9;
L_80ADB8C: cyc -= 2; SUBS(r7, r2, r0);
L_80ADB8E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADB90: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80ADB92: cyc -= 2; r2 = r10;
L_80ADB94: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADB96: cyc -= 2; r14 = 0x80ACB9Au;
L_80ADB98: cyc -= 2; { u32 t = r14 + 3730; r14 = 0x80ADB9Bu; pc = t & ~1u; goto out; }
L_80ADB9A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80ADB9C: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADB9E: cyc -= 2; r2 = r10;
L_80ADBA0: cyc -= 2; r2 = r2 + r8_;
L_80ADBA2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADBA4: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80ADBA6: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADBA8: cyc -= 2; r14 = 0x80ACBACu;
L_80ADBAA: cyc -= 2; { u32 t = r14 + 3712; r14 = 0x80ADBADu; pc = t & ~1u; goto out; }
L_80ADBAC: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADBAE: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADBB0: cyc -= 2; r1 = r10;
L_80ADBB2: cyc -= 2; r0 = r8_;
L_80ADBB4: cyc -= 2; SUBS(r2, r1, r0);
L_80ADBB6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADBB8: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80ADBBA: cyc -= 2; goto L_80ADC28;
L_80ADBBC: cyc -= 2; r7 = ldr32(r13 + 12);
L_80ADBBE: cyc -= 2; r7 = r7 + r9;
L_80ADBC0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADBC2: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80ADBC4: cyc -= 2; r2 = r10;
L_80ADBC6: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADBC8: cyc -= 2; r14 = 0x80ACBCCu;
L_80ADBCA: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x80ADBCDu; pc = t & ~1u; goto out; }
L_80ADBCC: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80ADBCE: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADBD0: cyc -= 2; r1 = r10;
L_80ADBD2: cyc -= 2; r1 = r1 + r8_;
L_80ADBD4: cyc -= 2; w32(r13 + 16, r1);
L_80ADBD6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADBD8: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80ADBDA: cyc -= 2; r2 = ldr32(r13 + 16);
L_80ADBDC: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADBDE: cyc -= 2; r14 = 0x80ACBE2u;
L_80ADBE0: cyc -= 2; { u32 t = r14 + 3658; r14 = 0x80ADBE3u; pc = t & ~1u; goto out; }
L_80ADBE2: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADBE4: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADBE6: cyc -= 2; r2 = r10;
L_80ADBE8: cyc -= 2; r0 = r8_;
L_80ADBEA: cyc -= 2; SUBS(r2, r2, r0);
L_80ADBEC: cyc -= 2; r8_ = r2;
L_80ADBEE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADBF0: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80ADBF2: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADBF4: cyc -= 2; r14 = 0x80ACBF8u;
L_80ADBF6: cyc -= 2; { u32 t = r14 + 3636; r14 = 0x80ADBF9u; pc = t & ~1u; goto out; }
L_80ADBF8: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADBFA: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r6 = v << 2; NZ(r6); }
L_80ADBFC: cyc -= 2; r1 = ldr32(r13 + 12);
L_80ADBFE: cyc -= 2; r2 = r9;
L_80ADC00: cyc -= 2; SUBS(r7, r1, r2);
L_80ADC02: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADC04: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80ADC06: cyc -= 2; r2 = r10;
L_80ADC08: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADC0A: cyc -= 2; r14 = 0x80ACC0Eu;
L_80ADC0C: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x80ADC0Fu; pc = t & ~1u; goto out; }
L_80ADC0E: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADC10: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADC12: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADC14: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80ADC16: cyc -= 2; r2 = ldr32(r13 + 16);
L_80ADC18: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADC1A: cyc -= 2; r14 = 0x80ACC1Eu;
L_80ADC1C: cyc -= 2; { u32 t = r14 + 3598; r14 = 0x80ADC1Fu; pc = t & ~1u; goto out; }
L_80ADC1E: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADC20: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADC22: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADC24: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80ADC26: cyc -= 2; r2 = r8_;
L_80ADC28: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADC2A: cyc -= 2; r14 = 0x80ACC2Eu;
L_80ADC2C: cyc -= 2; { u32 t = r14 + 3582; r14 = 0x80ADC2Fu; pc = t & ~1u; goto out; }
L_80ADC2E: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADC30: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r6 = v << 2; NZ(r6); }
L_80ADC32: cyc -= 2; r0 = ldr32(r13 + 8);
L_80ADC34: cyc -= 2; r0 = rd8(r0 + 4);
L_80ADC36: cyc -= 2; r9 = r0;
L_80ADC38: cyc -= 2; r1 = ldr32(r13 + 8);
L_80ADC3A: cyc -= 2; r1 = rd8(r1 + 5);
L_80ADC3C: cyc -= 2; r8_ = r1;
L_80ADC3E: cyc -= 2; r2 = ldr32(r13 + 4);
L_80ADC40: cyc -= 2; SUBS(r2, r2, 0x8u);
L_80ADC42: cyc -= 2; w32(r13 + 4, r2);
L_80ADC44: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80ADC46: cyc -= 2; r0 &= r2; NZ(r0);
L_80ADC48: cyc -= 2; CMP(r0, 0x0u);
L_80ADC4A: cyc -= 2; if (fz) goto L_80ADCC0;
L_80ADC4C: cyc -= 2; CMP(r2, 0xFu);
L_80ADC4E: cyc -= 2; if (fc && !fz) goto L_80ADC8C;
L_80ADC50: cyc -= 2; r7 = r10;
L_80ADC52: cyc -= 2; r7 = r7 + r8_;
L_80ADC54: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADC56: cyc -= 2; r1 = ldr32(r13 + 12);
L_80ADC58: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80ADC5A: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADC5C: cyc -= 2; r14 = 0x80ACC60u;
L_80ADC5E: cyc -= 2; { u32 t = r14 + 3532; r14 = 0x80ADC61u; pc = t & ~1u; goto out; }
L_80ADC60: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADC62: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADC64: cyc -= 2; r1 = ldr32(r13 + 12);
L_80ADC66: cyc -= 2; r1 = r1 + r9;
L_80ADC68: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADC6A: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80ADC6C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADC6E: cyc -= 2; r14 = 0x80ACC72u;
L_80ADC70: cyc -= 2; { u32 t = r14 + 3514; r14 = 0x80ADC73u; pc = t & ~1u; goto out; }
L_80ADC72: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADC74: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADC76: cyc -= 2; r0 = ldr32(r13 + 12);
L_80ADC78: cyc -= 2; r2 = r9;
L_80ADC7A: cyc -= 2; SUBS(r1, r0, r2);
L_80ADC7C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADC7E: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80ADC80: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADC82: cyc -= 2; r14 = 0x80ACC86u;
L_80ADC84: cyc -= 2; { u32 t = r14 + 3494; r14 = 0x80ADC87u; pc = t & ~1u; goto out; }
L_80ADC86: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADC88: cyc -= 2; { u32 v = r6; fc = (v >> 27) & 1; r6 = v << 5; NZ(r6); }
L_80ADC8A: cyc -= 2; goto L_80ADD36;
L_80ADC8C: cyc -= 2; r0 = r10;
L_80ADC8E: cyc -= 2; r1 = r8_;
L_80ADC90: cyc -= 2; SUBS(r7, r0, r1);
L_80ADC92: cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r6 = v << 4; NZ(r6); }
L_80ADC94: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADC96: cyc -= 2; r1 = ldr32(r13 + 12);
L_80ADC98: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80ADC9A: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADC9C: cyc -= 2; r14 = 0x80ACCA0u;
L_80ADC9E: cyc -= 2; { u32 t = r14 + 3468; r14 = 0x80ADCA1u; pc = t & ~1u; goto out; }
L_80ADCA0: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADCA2: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADCA4: cyc -= 2; r1 = ldr32(r13 + 12);
L_80ADCA6: cyc -= 2; r1 = r1 + r9;
L_80ADCA8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADCAA: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80ADCAC: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADCAE: cyc -= 2; r14 = 0x80ACCB2u;
L_80ADCB0: cyc -= 2; { u32 t = r14 + 3450; r14 = 0x80ADCB3u; pc = t & ~1u; goto out; }
L_80ADCB2: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADCB4: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADCB6: cyc -= 2; r2 = ldr32(r13 + 12);
L_80ADCB8: cyc -= 2; r0 = r9;
L_80ADCBA: cyc -= 2; SUBS(r1, r2, r0);
L_80ADCBC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADCBE: cyc -= 2; goto L_80ADD2A;
L_80ADCC0: cyc -= 2; r7 = r10;
L_80ADCC2: cyc -= 2; r7 = r7 + r8_;
L_80ADCC4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADCC6: cyc -= 2; r1 = ldr32(r13 + 12);
L_80ADCC8: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80ADCCA: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADCCC: cyc -= 2; r14 = 0x80ACCD0u;
L_80ADCCE: cyc -= 2; { u32 t = r14 + 3420; r14 = 0x80ADCD1u; pc = t & ~1u; goto out; }
L_80ADCD0: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADCD2: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADCD4: cyc -= 2; r1 = ldr32(r13 + 12);
L_80ADCD6: cyc -= 2; r1 = r1 + r9;
L_80ADCD8: cyc -= 2; w32(r13 + 20, r1);
L_80ADCDA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADCDC: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80ADCDE: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADCE0: cyc -= 2; r14 = 0x80ACCE4u;
L_80ADCE2: cyc -= 2; { u32 t = r14 + 3400; r14 = 0x80ADCE5u; pc = t & ~1u; goto out; }
L_80ADCE4: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADCE6: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADCE8: cyc -= 2; r2 = ldr32(r13 + 12);
L_80ADCEA: cyc -= 2; r0 = r9;
L_80ADCEC: cyc -= 2; SUBS(r2, r2, r0);
L_80ADCEE: cyc -= 2; r9 = r2;
L_80ADCF0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADCF2: cyc -= 2; r1 = r9;
L_80ADCF4: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80ADCF6: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADCF8: cyc -= 2; r14 = 0x80ACCFCu;
L_80ADCFA: cyc -= 2; { u32 t = r14 + 3376; r14 = 0x80ADCFDu; pc = t & ~1u; goto out; }
L_80ADCFC: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADCFE: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r6 = v << 2; NZ(r6); }
L_80ADD00: cyc -= 2; r1 = r10;
L_80ADD02: cyc -= 2; r2 = r8_;
L_80ADD04: cyc -= 2; SUBS(r7, r1, r2);
L_80ADD06: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADD08: cyc -= 2; r1 = ldr32(r13 + 12);
L_80ADD0A: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80ADD0C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADD0E: cyc -= 2; r14 = 0x80ACD12u;
L_80ADD10: cyc -= 2; { u32 t = r14 + 3354; r14 = 0x80ADD13u; pc = t & ~1u; goto out; }
L_80ADD12: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADD14: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADD16: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADD18: cyc -= 2; r1 = ldr32(r13 + 20);
L_80ADD1A: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80ADD1C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADD1E: cyc -= 2; r14 = 0x80ACD22u;
L_80ADD20: cyc -= 2; { u32 t = r14 + 3338; r14 = 0x80ADD23u; pc = t & ~1u; goto out; }
L_80ADD22: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADD24: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADD26: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ADD28: cyc -= 2; r1 = r9;
L_80ADD2A: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80ADD2C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ADD2E: cyc -= 2; r14 = 0x80ACD32u;
L_80ADD30: cyc -= 2; { u32 t = r14 + 3322; r14 = 0x80ADD33u; pc = t & ~1u; goto out; }
L_80ADD32: cyc -= 2; r6 |= r0; NZ(r6);
L_80ADD34: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80ADD36: cyc -= 2; r0 = ldr32(r13 + 0);
L_80ADD38: cyc -= 2; w16(r0 + 42, r6);
L_80ADD3A: cyc -= 2; r13 += 24;
L_80ADD3C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80ADD3E: cyc -= 2; r8_ = r3;
L_80ADD40: cyc -= 2; r9 = r4;
L_80ADD42: cyc -= 2; r10 = r5;
L_80ADD44: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ADD46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9459(void)
{
    REGS();
    switch (pc) {
    case 0x80ADD48u: goto L_80ADD48;
    case 0x80ADD4Au: goto L_80ADD4A;
    case 0x80ADD4Cu: goto L_80ADD4C;
    case 0x80ADD4Eu: goto L_80ADD4E;
    case 0x80ADD50u: goto L_80ADD50;
    case 0x80ADD52u: goto L_80ADD52;
    case 0x80ADD54u: goto L_80ADD54;
    case 0x80ADD56u: goto L_80ADD56;
    case 0x80ADD58u: goto L_80ADD58;
    default: goto bad;
    }
L_80ADD48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80ADD4A: cyc -= 2; r5 = 0x8133594u;
L_80ADD4C: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_80ADD4E: cyc -= 2; ADDS(r4, r4, r5);
L_80ADD50: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_80ADD52: cyc -= 2; r4 = ldr32(r4 + 0);
L_80ADD54: cyc -= 2; r14 = 0x8000D58u;
L_80ADD56: cyc -= 2; { u32 t = r14 + 490; r14 = 0x80ADD59u; pc = t & ~1u; goto out; }
L_80ADD58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ADD5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9460(void)
{
    REGS();
    switch (pc) {
    case 0x80ADD60u: goto L_80ADD60;
    case 0x80ADD62u: goto L_80ADD62;
    case 0x80ADD64u: goto L_80ADD64;
    case 0x80ADD66u: goto L_80ADD66;
    case 0x80ADD68u: goto L_80ADD68;
    case 0x80ADD6Au: goto L_80ADD6A;
    case 0x80ADD6Cu: goto L_80ADD6C;
    case 0x80ADD6Eu: goto L_80ADD6E;
    case 0x80ADD70u: goto L_80ADD70;
    case 0x80ADD72u: goto L_80ADD72;
    case 0x80ADD74u: goto L_80ADD74;
    case 0x80ADD76u: goto L_80ADD76;
    case 0x80ADD78u: goto L_80ADD78;
    case 0x80ADD7Au: goto L_80ADD7A;
    case 0x80ADD7Cu: goto L_80ADD7C;
    case 0x80ADD7Eu: goto L_80ADD7E;
    case 0x80ADD80u: goto L_80ADD80;
    case 0x80ADD82u: goto L_80ADD82;
    case 0x80ADD84u: goto L_80ADD84;
    case 0x80ADD86u: goto L_80ADD86;
    case 0x80ADD88u: goto L_80ADD88;
    case 0x80ADD8Au: goto L_80ADD8A;
    case 0x80ADD8Cu: goto L_80ADD8C;
    case 0x80ADD8Eu: goto L_80ADD8E;
    case 0x80ADD90u: goto L_80ADD90;
    case 0x80ADD92u: goto L_80ADD92;
    case 0x80ADD94u: goto L_80ADD94;
    case 0x80ADD96u: goto L_80ADD96;
    case 0x80ADD98u: goto L_80ADD98;
    case 0x80ADD9Au: goto L_80ADD9A;
    case 0x80ADD9Cu: goto L_80ADD9C;
    case 0x80ADD9Eu: goto L_80ADD9E;
    case 0x80ADDA0u: goto L_80ADDA0;
    case 0x80ADDA2u: goto L_80ADDA2;
    case 0x80ADDA4u: goto L_80ADDA4;
    case 0x80ADDA6u: goto L_80ADDA6;
    case 0x80ADDA8u: goto L_80ADDA8;
    case 0x80ADDAAu: goto L_80ADDAA;
    case 0x80ADDACu: goto L_80ADDAC;
    case 0x80ADDAEu: goto L_80ADDAE;
    case 0x80ADDB0u: goto L_80ADDB0;
    case 0x80ADDB2u: goto L_80ADDB2;
    case 0x80ADDB4u: goto L_80ADDB4;
    case 0x80ADDB6u: goto L_80ADDB6;
    default: goto bad;
    }
L_80ADD60: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80ADD62: cyc -= 2; r7 = r8_;
L_80ADD64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80ADD66: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80ADD68: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80ADD6A: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80ADD6C: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80ADD6E: cyc -= 2; r8_ = r6;
L_80ADD70: cyc -= 2; r1 = ldr16(r4 + 42);
L_80ADD72: cyc -= 2; r7 = 0xEu; NZ(r7);
L_80ADD74: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80ADD76: cyc -= 2; r0 &= r1; NZ(r0);
L_80ADD78: cyc -= 2; CMP(r0, 0x0u);
L_80ADD7A: cyc -= 2; if (fz) { pc = 0x80ADDFCu; goto out; }
L_80ADD7C: cyc -= 2; CMP(r0, 0x2u);
L_80ADD7E: cyc -= 2; if (!fz) { pc = 0x80ADDBCu; goto out; }
L_80ADD80: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80ADD82: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80ADD84: cyc -= 2; r0 &= r1; NZ(r0);
L_80ADD86: cyc -= 2; CMP(r0, 0x0u);
L_80ADD88: cyc -= 2; if (!fz) { pc = 0x80ADE0Eu; goto out; }
L_80ADD8A: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
L_80ADD8C: cyc -= 2; r0 = ldr32(r4 + 44);
L_80ADD8E: cyc -= 2; ADDS(r0, r0, r6);
L_80ADD90: cyc -= 2; w32(r4 + 44, r0);
L_80ADD92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80ADD94: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80ADD96: cyc -= 2; r14 = 0x80ACD9Au;
L_80ADD98: cyc -= 2; { u32 t = r14 + 3410; r14 = 0x80ADD9Bu; pc = t & ~1u; goto out; }
L_80ADD9A: cyc -= 2; r1 = ldr16(r4 + 42);
L_80ADD9C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80ADD9E: cyc -= 2; r0 &= r1; NZ(r0);
L_80ADDA0: cyc -= 2; CMP(r0, 0x0u);
L_80ADDA2: cyc -= 2; if (!fz) { pc = 0x80ADE0Eu; goto out; }
L_80ADDA4: cyc -= 2; r0 = 0x80C8888u;
L_80ADDA6: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80ADDA8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80ADDAA: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80ADDAC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80ADDAE: cyc -= 2; r1 *= r5; NZ(r1); cyc -= 3;
L_80ADDB0: cyc -= 2; r8_ = r1;
L_80ADDB2: cyc -= 2; r0 = ldr32(r4 + 48);
L_80ADDB4: cyc -= 2; SUBS(r0, r0, r1);
L_80ADDB6: cyc -= 2; { pc = 0x80ADE0Cu; goto out; }
    pc = 0x80ADDB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9461(void)
{
    REGS();
    switch (pc) {
    case 0x80ADDBCu: goto L_80ADDBC;
    case 0x80ADDBEu: goto L_80ADDBE;
    case 0x80ADDC0u: goto L_80ADDC0;
    case 0x80ADDC2u: goto L_80ADDC2;
    case 0x80ADDC4u: goto L_80ADDC4;
    case 0x80ADDC6u: goto L_80ADDC6;
    case 0x80ADDC8u: goto L_80ADDC8;
    case 0x80ADDCAu: goto L_80ADDCA;
    case 0x80ADDCCu: goto L_80ADDCC;
    case 0x80ADDCEu: goto L_80ADDCE;
    case 0x80ADDD0u: goto L_80ADDD0;
    case 0x80ADDD2u: goto L_80ADDD2;
    case 0x80ADDD4u: goto L_80ADDD4;
    case 0x80ADDD6u: goto L_80ADDD6;
    case 0x80ADDD8u: goto L_80ADDD8;
    case 0x80ADDDAu: goto L_80ADDDA;
    case 0x80ADDDCu: goto L_80ADDDC;
    case 0x80ADDDEu: goto L_80ADDDE;
    case 0x80ADDE0u: goto L_80ADDE0;
    case 0x80ADDE2u: goto L_80ADDE2;
    case 0x80ADDE4u: goto L_80ADDE4;
    case 0x80ADDE6u: goto L_80ADDE6;
    case 0x80ADDE8u: goto L_80ADDE8;
    case 0x80ADDEAu: goto L_80ADDEA;
    case 0x80ADDECu: goto L_80ADDEC;
    case 0x80ADDEEu: goto L_80ADDEE;
    case 0x80ADDF0u: goto L_80ADDF0;
    case 0x80ADDF2u: goto L_80ADDF2;
    case 0x80ADDF4u: goto L_80ADDF4;
    case 0x80ADDF6u: goto L_80ADDF6;
    default: goto bad;
    }
L_80ADDBC: cyc -= 2; CMP(r0, 0x4u);
L_80ADDBE: cyc -= 2; if (!fz) { pc = 0x80ADE0Eu; goto out; }
L_80ADDC0: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80ADDC2: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80ADDC4: cyc -= 2; r0 &= r1; NZ(r0);
L_80ADDC6: cyc -= 2; CMP(r0, 0x0u);
L_80ADDC8: cyc -= 2; if (!fz) { pc = 0x80ADE0Eu; goto out; }
L_80ADDCA: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
L_80ADDCC: cyc -= 2; r0 = ldr32(r4 + 44);
L_80ADDCE: cyc -= 2; SUBS(r0, r0, r6);
L_80ADDD0: cyc -= 2; w32(r4 + 44, r0);
L_80ADDD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80ADDD4: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80ADDD6: cyc -= 2; r14 = 0x80ACDDAu;
L_80ADDD8: cyc -= 2; { u32 t = r14 + 3346; r14 = 0x80ADDDBu; pc = t & ~1u; goto out; }
L_80ADDDA: cyc -= 2; r1 = ldr16(r4 + 42);
L_80ADDDC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80ADDDE: cyc -= 2; r0 &= r1; NZ(r0);
L_80ADDE0: cyc -= 2; CMP(r0, 0x0u);
L_80ADDE2: cyc -= 2; if (!fz) { pc = 0x80ADE0Eu; goto out; }
L_80ADDE4: cyc -= 2; r0 = 0x80C8888u;
L_80ADDE6: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80ADDE8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80ADDEA: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80ADDEC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80ADDEE: cyc -= 2; r1 *= r5; NZ(r1); cyc -= 3;
L_80ADDF0: cyc -= 2; r8_ = r1;
L_80ADDF2: cyc -= 2; r0 = ldr32(r4 + 48);
L_80ADDF4: cyc -= 2; SUBS(r0, r0, r1);
L_80ADDF6: cyc -= 2; { pc = 0x80ADE0Cu; goto out; }
    pc = 0x80ADDF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9462(void)
{
    REGS();
    switch (pc) {
    case 0x80ADDFCu: goto L_80ADDFC;
    case 0x80ADDFEu: goto L_80ADDFE;
    case 0x80ADE00u: goto L_80ADE00;
    case 0x80ADE02u: goto L_80ADE02;
    case 0x80ADE04u: goto L_80ADE04;
    case 0x80ADE06u: goto L_80ADE06;
    case 0x80ADE08u: goto L_80ADE08;
    case 0x80ADE0Au: goto L_80ADE0A;
    case 0x80ADE0Cu: goto L_80ADE0C;
    case 0x80ADE0Eu: goto L_80ADE0E;
    case 0x80ADE10u: goto L_80ADE10;
    case 0x80ADE12u: goto L_80ADE12;
    case 0x80ADE14u: goto L_80ADE14;
    case 0x80ADE16u: goto L_80ADE16;
    case 0x80ADE18u: goto L_80ADE18;
    case 0x80ADE1Au: goto L_80ADE1A;
    case 0x80ADE1Cu: goto L_80ADE1C;
    case 0x80ADE1Eu: goto L_80ADE1E;
    case 0x80ADE20u: goto L_80ADE20;
    case 0x80ADE22u: goto L_80ADE22;
    default: goto bad;
    }
L_80ADDFC: cyc -= 2; r0 = 0x80C8888u;
L_80ADDFE: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80ADE00: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80ADE02: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80ADE04: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80ADE06: cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
L_80ADE08: cyc -= 2; r0 = ldr32(r4 + 48);
L_80ADE0A: cyc -= 2; SUBS(r0, r0, r6);
L_80ADE0C: cyc -= 2; w32(r4 + 48, r0);
L_80ADE0E: cyc -= 2; r1 = 0x3333u;
L_80ADE10: cyc -= 2; ADDS(r0, r6, r1);
L_80ADE12: cyc -= 2; r1 = 0x6665u;
L_80ADE14: cyc -= 2; CMP(r0, r1);
L_80ADE16: cyc -= 2; if (fc && !fz) { pc = 0x80ADE30u; goto out; }
L_80ADE18: cyc -= 2; r0 = 0x3333u;
L_80ADE1A: cyc -= 2; r0 = r0 + r8_;
L_80ADE1C: cyc -= 2; CMP(r0, r1);
L_80ADE1E: cyc -= 2; if (fc && !fz) { pc = 0x80ADE30u; goto out; }
L_80ADE20: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80ADE22: cyc -= 2; { pc = 0x80ADE32u; goto out; }
    pc = 0x80ADE24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9463(void)
{
    REGS();
    switch (pc) {
    case 0x80ADE30u: goto L_80ADE30;
    case 0x80ADE32u: goto L_80ADE32;
    case 0x80ADE34u: goto L_80ADE34;
    case 0x80ADE36u: goto L_80ADE36;
    case 0x80ADE38u: goto L_80ADE38;
    case 0x80ADE3Au: goto L_80ADE3A;
    case 0x80ADE3Cu: goto L_80ADE3C;
    case 0x80ADE3Eu: goto L_80ADE3E;
    case 0x80ADE40u: goto L_80ADE40;
    case 0x80ADE42u: goto L_80ADE42;
    case 0x80ADE44u: goto L_80ADE44;
    case 0x80ADE46u: goto L_80ADE46;
    case 0x80ADE48u: goto L_80ADE48;
    case 0x80ADE4Au: goto L_80ADE4A;
    case 0x80ADE4Cu: goto L_80ADE4C;
    case 0x80ADE4Eu: goto L_80ADE4E;
    case 0x80ADE50u: goto L_80ADE50;
    case 0x80ADE52u: goto L_80ADE52;
    case 0x80ADE54u: goto L_80ADE54;
    case 0x80ADE56u: goto L_80ADE56;
    case 0x80ADE58u: goto L_80ADE58;
    case 0x80ADE5Au: goto L_80ADE5A;
    case 0x80ADE5Cu: goto L_80ADE5C;
    case 0x80ADE5Eu: goto L_80ADE5E;
    case 0x80ADE60u: goto L_80ADE60;
    case 0x80ADE62u: goto L_80ADE62;
    case 0x80ADE64u: goto L_80ADE64;
    case 0x80ADE66u: goto L_80ADE66;
    case 0x80ADE68u: goto L_80ADE68;
    case 0x80ADE6Au: goto L_80ADE6A;
    case 0x80ADE6Cu: goto L_80ADE6C;
    case 0x80ADE6Eu: goto L_80ADE6E;
    case 0x80ADE70u: goto L_80ADE70;
    case 0x80ADE72u: goto L_80ADE72;
    case 0x80ADE74u: goto L_80ADE74;
    case 0x80ADE76u: goto L_80ADE76;
    case 0x80ADE78u: goto L_80ADE78;
    case 0x80ADE7Au: goto L_80ADE7A;
    case 0x80ADE7Cu: goto L_80ADE7C;
    case 0x80ADE7Eu: goto L_80ADE7E;
    case 0x80ADE80u: goto L_80ADE80;
    case 0x80ADE82u: goto L_80ADE82;
    default: goto bad;
    }
L_80ADE30: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ADE32: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80ADE34: cyc -= 2; r8_ = r3;
L_80ADE36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80ADE38: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80ADE3A: cyc -= 2; r7 = r9;
L_80ADE3C: cyc -= 2; r6 = r8_;
L_80ADE3E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80ADE40: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80ADE42: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80ADE44: cyc -= 2; r8_ = r2;
L_80ADE46: cyc -= 2; r9 = r3;
L_80ADE48: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80ADE4A: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80ADE4C: cyc -= 2; r0 = ldr16(r4 + 42);
L_80ADE4E: cyc -= 2; r1 = 0xEu; NZ(r1);
L_80ADE50: cyc -= 2; r1 &= r0; NZ(r1);
L_80ADE52: cyc -= 2; r12 = r1;
L_80ADE54: cyc -= 2; r2 = 0xE0u; NZ(r2);
L_80ADE56: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
L_80ADE58: cyc -= 2; r2 &= r0; NZ(r2);
L_80ADE5A: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80ADE5C: cyc -= 2; CMP(r1, 0x0u);
L_80ADE5E: cyc -= 2; if (fz) goto L_80ADE64;
L_80ADE60: cyc -= 2; CMP(r2, 0x0u);
L_80ADE62: cyc -= 2; if (!fz) { pc = 0x80ADEFEu; goto out; }
L_80ADE64: cyc -= 2; r1 |= r2; NZ(r1);
L_80ADE66: cyc -= 2; CMP(r1, 0x0u);
L_80ADE68: cyc -= 2; if (!fz) { pc = 0x80ADE88u; goto out; }
L_80ADE6A: cyc -= 2; r1 = 0x80C8888u;
L_80ADE6C: cyc -= 2; r0 = r8_;
L_80ADE6E: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80ADE70: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80ADE72: cyc -= 2; ADDS(r0, r0, r1);
L_80ADE74: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80ADE76: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80ADE78: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80ADE7A: cyc -= 2; r7 *= r5; NZ(r7); cyc -= 3;
L_80ADE7C: cyc -= 2; r0 = ldr32(r4 + 48);
L_80ADE7E: cyc -= 2; SUBS(r0, r0, r7);
L_80ADE80: cyc -= 2; w32(r4 + 48, r0);
L_80ADE82: cyc -= 2; { pc = 0x80ADEEAu; goto out; }
    pc = 0x80ADE84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9464(void)
{
    REGS();
    switch (pc) {
    case 0x80ADE88u: goto L_80ADE88;
    case 0x80ADE8Au: goto L_80ADE8A;
    case 0x80ADE8Cu: goto L_80ADE8C;
    case 0x80ADE8Eu: goto L_80ADE8E;
    case 0x80ADE90u: goto L_80ADE90;
    case 0x80ADE92u: goto L_80ADE92;
    case 0x80ADE94u: goto L_80ADE94;
    case 0x80ADE96u: goto L_80ADE96;
    case 0x80ADE98u: goto L_80ADE98;
    case 0x80ADE9Au: goto L_80ADE9A;
    case 0x80ADE9Cu: goto L_80ADE9C;
    case 0x80ADE9Eu: goto L_80ADE9E;
    case 0x80ADEA0u: goto L_80ADEA0;
    case 0x80ADEA2u: goto L_80ADEA2;
    case 0x80ADEA4u: goto L_80ADEA4;
    case 0x80ADEA6u: goto L_80ADEA6;
    case 0x80ADEA8u: goto L_80ADEA8;
    case 0x80ADEAAu: goto L_80ADEAA;
    case 0x80ADEACu: goto L_80ADEAC;
    case 0x80ADEAEu: goto L_80ADEAE;
    case 0x80ADEB0u: goto L_80ADEB0;
    case 0x80ADEB2u: goto L_80ADEB2;
    case 0x80ADEB4u: goto L_80ADEB4;
    case 0x80ADEB6u: goto L_80ADEB6;
    case 0x80ADEB8u: goto L_80ADEB8;
    case 0x80ADEBAu: goto L_80ADEBA;
    case 0x80ADEBCu: goto L_80ADEBC;
    case 0x80ADEBEu: goto L_80ADEBE;
    case 0x80ADEC0u: goto L_80ADEC0;
    case 0x80ADEC2u: goto L_80ADEC2;
    case 0x80ADEC4u: goto L_80ADEC4;
    case 0x80ADEC6u: goto L_80ADEC6;
    case 0x80ADEC8u: goto L_80ADEC8;
    case 0x80ADECAu: goto L_80ADECA;
    case 0x80ADECCu: goto L_80ADECC;
    case 0x80ADECEu: goto L_80ADECE;
    case 0x80ADED0u: goto L_80ADED0;
    case 0x80ADED2u: goto L_80ADED2;
    case 0x80ADED4u: goto L_80ADED4;
    case 0x80ADED6u: goto L_80ADED6;
    case 0x80ADED8u: goto L_80ADED8;
    case 0x80ADEDAu: goto L_80ADEDA;
    case 0x80ADEDCu: goto L_80ADEDC;
    case 0x80ADEDEu: goto L_80ADEDE;
    case 0x80ADEE0u: goto L_80ADEE0;
    case 0x80ADEE2u: goto L_80ADEE2;
    case 0x80ADEE4u: goto L_80ADEE4;
    case 0x80ADEE6u: goto L_80ADEE6;
    case 0x80ADEE8u: goto L_80ADEE8;
    case 0x80ADEEAu: goto L_80ADEEA;
    case 0x80ADEECu: goto L_80ADEEC;
    case 0x80ADEEEu: goto L_80ADEEE;
    case 0x80ADEF0u: goto L_80ADEF0;
    case 0x80ADEF2u: goto L_80ADEF2;
    case 0x80ADEF4u: goto L_80ADEF4;
    case 0x80ADEF6u: goto L_80ADEF6;
    case 0x80ADEF8u: goto L_80ADEF8;
    case 0x80ADEFAu: goto L_80ADEFA;
    case 0x80ADEFCu: goto L_80ADEFC;
    case 0x80ADEFEu: goto L_80ADEFE;
    case 0x80ADF00u: goto L_80ADF00;
    case 0x80ADF02u: goto L_80ADF02;
    case 0x80ADF04u: goto L_80ADF04;
    case 0x80ADF06u: goto L_80ADF06;
    case 0x80ADF08u: goto L_80ADF08;
    case 0x80ADF0Au: goto L_80ADF0A;
    case 0x80ADF0Cu: goto L_80ADF0C;
    case 0x80ADF0Eu: goto L_80ADF0E;
    case 0x80ADF10u: goto L_80ADF10;
    case 0x80ADF12u: goto L_80ADF12;
    default: goto bad;
    }
L_80ADE88: cyc -= 2; r2 = r12;
L_80ADE8A: cyc -= 2; CMP(r2, 0x2u);
L_80ADE8C: cyc -= 2; if (!fz) goto L_80ADEA2;
L_80ADE8E: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
L_80ADE90: cyc -= 2; r0 = ldr32(r4 + 44);
L_80ADE92: cyc -= 2; ADDS(r0, r0, r7);
L_80ADE94: cyc -= 2; w32(r4 + 44, r0);
L_80ADE96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80ADE98: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80ADE9A: cyc -= 2; r2 = r9;
L_80ADE9C: cyc -= 2; r14 = 0x80ACEA0u;
L_80ADE9E: cyc -= 2; { u32 t = r14 + 3148; r14 = 0x80ADEA1u; pc = t & ~1u; goto out; }
L_80ADEA0: cyc -= 2; goto L_80ADEBC;
L_80ADEA2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80ADEA4: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_80ADEA6: cyc -= 2; CMP(r3, r0);
L_80ADEA8: cyc -= 2; if (!fz) goto L_80ADEBC;
L_80ADEAA: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
L_80ADEAC: cyc -= 2; r0 = ldr32(r4 + 48);
L_80ADEAE: cyc -= 2; SUBS(r0, r0, r7);
L_80ADEB0: cyc -= 2; w32(r4 + 48, r0);
L_80ADEB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80ADEB4: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80ADEB6: cyc -= 2; r2 = r9;
L_80ADEB8: cyc -= 2; r14 = 0x80ACEBCu;
L_80ADEBA: cyc -= 2; { u32 t = r14 + 3120; r14 = 0x80ADEBDu; pc = t & ~1u; goto out; }
L_80ADEBC: cyc -= 2; r2 = ldr16(r4 + 42);
L_80ADEBE: cyc -= 2; r0 = 0xEu; NZ(r0);
L_80ADEC0: cyc -= 2; r0 &= r2; NZ(r0);
L_80ADEC2: cyc -= 2; CMP(r0, 0x0u);
L_80ADEC4: cyc -= 2; if (!fz) goto L_80ADEDE;
L_80ADEC6: cyc -= 2; r1 = 0x80C8888u;
L_80ADEC8: cyc -= 2; r0 = r8_;
L_80ADECA: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80ADECC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80ADECE: cyc -= 2; ADDS(r0, r0, r1);
L_80ADED0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80ADED2: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80ADED4: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80ADED6: cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
L_80ADED8: cyc -= 2; r0 = ldr32(r4 + 48);
L_80ADEDA: cyc -= 2; SUBS(r0, r0, r6);
L_80ADEDC: cyc -= 2; w32(r4 + 48, r0);
L_80ADEDE: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80ADEE0: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80ADEE2: cyc -= 2; r0 &= r2; NZ(r0);
L_80ADEE4: cyc -= 2; CMP(r0, 0x0u);
L_80ADEE6: cyc -= 2; if (!fz) goto L_80ADEFE;
L_80ADEE8: cyc -= 2; r1 = 0x80C8888u;
L_80ADEEA: cyc -= 2; r2 = r8_;
L_80ADEEC: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80ADEEE: cyc -= 2; ADDS(r0, r0, r1);
L_80ADEF0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80ADEF2: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80ADEF4: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80ADEF6: cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
L_80ADEF8: cyc -= 2; r0 = ldr32(r4 + 44);
L_80ADEFA: cyc -= 2; ADDS(r0, r0, r6);
L_80ADEFC: cyc -= 2; w32(r4 + 44, r0);
L_80ADEFE: cyc -= 2; r2 = 0x3333u;
L_80ADF00: cyc -= 2; ADDS(r0, r7, r2);
L_80ADF02: cyc -= 2; r1 = 0x6665u;
L_80ADF04: cyc -= 2; CMP(r0, r1);
L_80ADF06: cyc -= 2; if (fc && !fz) { pc = 0x80ADF20u; goto out; }
L_80ADF08: cyc -= 2; r2 = 0x3333u;
L_80ADF0A: cyc -= 2; ADDS(r0, r6, r2);
L_80ADF0C: cyc -= 2; CMP(r0, r1);
L_80ADF0E: cyc -= 2; if (fc && !fz) { pc = 0x80ADF20u; goto out; }
L_80ADF10: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80ADF12: cyc -= 2; { pc = 0x80ADF22u; goto out; }
    pc = 0x80ADF14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9465(void)
{
    REGS();
    switch (pc) {
    case 0x80ADF20u: goto L_80ADF20;
    case 0x80ADF22u: goto L_80ADF22;
    case 0x80ADF24u: goto L_80ADF24;
    case 0x80ADF26u: goto L_80ADF26;
    case 0x80ADF28u: goto L_80ADF28;
    default: goto bad;
    }
L_80ADF20: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ADF22: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80ADF24: cyc -= 2; r8_ = r3;
L_80ADF26: cyc -= 2; r9 = r4;
L_80ADF28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ADF2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9466(void)
{
    REGS();
    switch (pc) {
    case 0x80ADF2Cu: goto L_80ADF2C;
    case 0x80ADF2Eu: goto L_80ADF2E;
    case 0x80ADF30u: goto L_80ADF30;
    case 0x80ADF32u: goto L_80ADF32;
    case 0x80ADF34u: goto L_80ADF34;
    case 0x80ADF36u: goto L_80ADF36;
    case 0x80ADF38u: goto L_80ADF38;
    case 0x80ADF3Au: goto L_80ADF3A;
    case 0x80ADF3Cu: goto L_80ADF3C;
    case 0x80ADF3Eu: goto L_80ADF3E;
    case 0x80ADF40u: goto L_80ADF40;
    case 0x80ADF42u: goto L_80ADF42;
    case 0x80ADF44u: goto L_80ADF44;
    case 0x80ADF46u: goto L_80ADF46;
    case 0x80ADF48u: goto L_80ADF48;
    case 0x80ADF4Au: goto L_80ADF4A;
    case 0x80ADF4Cu: goto L_80ADF4C;
    case 0x80ADF4Eu: goto L_80ADF4E;
    case 0x80ADF50u: goto L_80ADF50;
    case 0x80ADF52u: goto L_80ADF52;
    case 0x80ADF54u: goto L_80ADF54;
    case 0x80ADF56u: goto L_80ADF56;
    case 0x80ADF58u: goto L_80ADF58;
    case 0x80ADF5Au: goto L_80ADF5A;
    case 0x80ADF5Cu: goto L_80ADF5C;
    case 0x80ADF5Eu: goto L_80ADF5E;
    case 0x80ADF60u: goto L_80ADF60;
    case 0x80ADF62u: goto L_80ADF62;
    case 0x80ADF64u: goto L_80ADF64;
    case 0x80ADF66u: goto L_80ADF66;
    case 0x80ADF68u: goto L_80ADF68;
    case 0x80ADF6Au: goto L_80ADF6A;
    case 0x80ADF6Cu: goto L_80ADF6C;
    case 0x80ADF6Eu: goto L_80ADF6E;
    case 0x80ADF70u: goto L_80ADF70;
    case 0x80ADF72u: goto L_80ADF72;
    case 0x80ADF74u: goto L_80ADF74;
    case 0x80ADF76u: goto L_80ADF76;
    case 0x80ADF78u: goto L_80ADF78;
    case 0x80ADF7Au: goto L_80ADF7A;
    case 0x80ADF7Cu: goto L_80ADF7C;
    case 0x80ADF7Eu: goto L_80ADF7E;
    case 0x80ADF80u: goto L_80ADF80;
    case 0x80ADF82u: goto L_80ADF82;
    case 0x80ADF84u: goto L_80ADF84;
    case 0x80ADF86u: goto L_80ADF86;
    case 0x80ADF88u: goto L_80ADF88;
    case 0x80ADF8Au: goto L_80ADF8A;
    case 0x80ADF8Cu: goto L_80ADF8C;
    case 0x80ADF8Eu: goto L_80ADF8E;
    default: goto bad;
    }
L_80ADF2C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80ADF2E: cyc -= 2; r7 = r9;
L_80ADF30: cyc -= 2; r6 = r8_;
L_80ADF32: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80ADF34: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80ADF36: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80ADF38: cyc -= 2; ADDS(r7, r2, 0x0u);
L_80ADF3A: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80ADF3C: cyc -= 2; r9 = r6;
L_80ADF3E: cyc -= 2; r2 = ldr16(r4 + 42);
L_80ADF40: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80ADF42: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80ADF44: cyc -= 2; r8_ = r0;
L_80ADF46: cyc -= 2; r1 = r8_;
L_80ADF48: cyc -= 2; r1 &= r2; NZ(r1);
L_80ADF4A: cyc -= 2; CMP(r1, 0x0u);
L_80ADF4C: cyc -= 2; if (fz) { pc = 0x80ADFDCu; goto out; }
L_80ADF4E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80ADF50: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80ADF52: cyc -= 2; CMP(r1, r0);
L_80ADF54: cyc -= 2; if (!fz) { pc = 0x80ADF94u; goto out; }
L_80ADF56: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80ADF58: cyc -= 2; r0 &= r2; NZ(r0);
L_80ADF5A: cyc -= 2; CMP(r0, 0x0u);
L_80ADF5C: cyc -= 2; if (!fz) { pc = 0x80ADFF0u; goto out; }
L_80ADF5E: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
L_80ADF60: cyc -= 2; r0 = ldr32(r4 + 48);
L_80ADF62: cyc -= 2; ADDS(r0, r0, r6);
L_80ADF64: cyc -= 2; w32(r4 + 48, r0);
L_80ADF66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80ADF68: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80ADF6A: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80ADF6C: cyc -= 2; r14 = 0x80ACF70u;
L_80ADF6E: cyc -= 2; { u32 t = r14 + 2940; r14 = 0x80ADF71u; pc = t & ~1u; goto out; }
L_80ADF70: cyc -= 2; r1 = ldr16(r4 + 42);
L_80ADF72: cyc -= 2; r0 = r8_;
L_80ADF74: cyc -= 2; r0 &= r1; NZ(r0);
L_80ADF76: cyc -= 2; CMP(r0, 0x0u);
L_80ADF78: cyc -= 2; if (!fz) { pc = 0x80ADFF0u; goto out; }
L_80ADF7A: cyc -= 2; r1 = 0x80C8888u;
L_80ADF7C: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80ADF7E: cyc -= 2; ADDS(r0, r0, r1);
L_80ADF80: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80ADF82: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80ADF84: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80ADF86: cyc -= 2; r1 *= r5; NZ(r1); cyc -= 3;
L_80ADF88: cyc -= 2; r9 = r1;
L_80ADF8A: cyc -= 2; r0 = ldr32(r4 + 44);
L_80ADF8C: cyc -= 2; r0 = r0 + r9;
L_80ADF8E: cyc -= 2; { pc = 0x80ADFEEu; goto out; }
    pc = 0x80ADF90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9467(void)
{
    REGS();
    switch (pc) {
    case 0x80ADF94u: goto L_80ADF94;
    case 0x80ADF96u: goto L_80ADF96;
    case 0x80ADF98u: goto L_80ADF98;
    case 0x80ADF9Au: goto L_80ADF9A;
    case 0x80ADF9Cu: goto L_80ADF9C;
    case 0x80ADF9Eu: goto L_80ADF9E;
    case 0x80ADFA0u: goto L_80ADFA0;
    case 0x80ADFA2u: goto L_80ADFA2;
    case 0x80ADFA4u: goto L_80ADFA4;
    case 0x80ADFA6u: goto L_80ADFA6;
    case 0x80ADFA8u: goto L_80ADFA8;
    case 0x80ADFAAu: goto L_80ADFAA;
    case 0x80ADFACu: goto L_80ADFAC;
    case 0x80ADFAEu: goto L_80ADFAE;
    case 0x80ADFB0u: goto L_80ADFB0;
    case 0x80ADFB2u: goto L_80ADFB2;
    case 0x80ADFB4u: goto L_80ADFB4;
    case 0x80ADFB6u: goto L_80ADFB6;
    case 0x80ADFB8u: goto L_80ADFB8;
    case 0x80ADFBAu: goto L_80ADFBA;
    case 0x80ADFBCu: goto L_80ADFBC;
    case 0x80ADFBEu: goto L_80ADFBE;
    case 0x80ADFC0u: goto L_80ADFC0;
    case 0x80ADFC2u: goto L_80ADFC2;
    case 0x80ADFC4u: goto L_80ADFC4;
    case 0x80ADFC6u: goto L_80ADFC6;
    case 0x80ADFC8u: goto L_80ADFC8;
    case 0x80ADFCAu: goto L_80ADFCA;
    case 0x80ADFCCu: goto L_80ADFCC;
    case 0x80ADFCEu: goto L_80ADFCE;
    case 0x80ADFD0u: goto L_80ADFD0;
    case 0x80ADFD2u: goto L_80ADFD2;
    case 0x80ADFD4u: goto L_80ADFD4;
    default: goto bad;
    }
L_80ADF94: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80ADF96: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_80ADF98: cyc -= 2; CMP(r1, r0);
L_80ADF9A: cyc -= 2; if (!fz) { pc = 0x80ADFF0u; goto out; }
L_80ADF9C: cyc -= 2; r0 = 0xEu; NZ(r0);
L_80ADF9E: cyc -= 2; r0 &= r2; NZ(r0);
L_80ADFA0: cyc -= 2; CMP(r0, 0x0u);
L_80ADFA2: cyc -= 2; if (!fz) { pc = 0x80ADFF0u; goto out; }
L_80ADFA4: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
L_80ADFA6: cyc -= 2; r0 = ldr32(r4 + 48);
L_80ADFA8: cyc -= 2; SUBS(r0, r0, r6);
L_80ADFAA: cyc -= 2; w32(r4 + 48, r0);
L_80ADFAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80ADFAE: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80ADFB0: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80ADFB2: cyc -= 2; r14 = 0x80ACFB6u;
L_80ADFB4: cyc -= 2; { u32 t = r14 + 2870; r14 = 0x80ADFB7u; pc = t & ~1u; goto out; }
L_80ADFB6: cyc -= 2; r1 = ldr16(r4 + 42);
L_80ADFB8: cyc -= 2; r0 = r8_;
L_80ADFBA: cyc -= 2; r0 &= r1; NZ(r0);
L_80ADFBC: cyc -= 2; CMP(r0, 0x0u);
L_80ADFBE: cyc -= 2; if (!fz) { pc = 0x80ADFF0u; goto out; }
L_80ADFC0: cyc -= 2; r1 = 0x80C8888u;
L_80ADFC2: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80ADFC4: cyc -= 2; ADDS(r0, r0, r1);
L_80ADFC6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80ADFC8: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80ADFCA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80ADFCC: cyc -= 2; r1 *= r5; NZ(r1); cyc -= 3;
L_80ADFCE: cyc -= 2; r9 = r1;
L_80ADFD0: cyc -= 2; r0 = ldr32(r4 + 44);
L_80ADFD2: cyc -= 2; r0 = r0 + r9;
L_80ADFD4: cyc -= 2; { pc = 0x80ADFEEu; goto out; }
    pc = 0x80ADFD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9468(void)
{
    REGS();
    switch (pc) {
    case 0x80ADFDCu: goto L_80ADFDC;
    case 0x80ADFDEu: goto L_80ADFDE;
    case 0x80ADFE0u: goto L_80ADFE0;
    case 0x80ADFE2u: goto L_80ADFE2;
    case 0x80ADFE4u: goto L_80ADFE4;
    case 0x80ADFE6u: goto L_80ADFE6;
    case 0x80ADFE8u: goto L_80ADFE8;
    case 0x80ADFEAu: goto L_80ADFEA;
    case 0x80ADFECu: goto L_80ADFEC;
    case 0x80ADFEEu: goto L_80ADFEE;
    case 0x80ADFF0u: goto L_80ADFF0;
    case 0x80ADFF2u: goto L_80ADFF2;
    case 0x80ADFF4u: goto L_80ADFF4;
    case 0x80ADFF6u: goto L_80ADFF6;
    case 0x80ADFF8u: goto L_80ADFF8;
    case 0x80ADFFAu: goto L_80ADFFA;
    case 0x80ADFFCu: goto L_80ADFFC;
    case 0x80ADFFEu: goto L_80ADFFE;
    case 0x80AE000u: goto L_80AE000;
    case 0x80AE002u: goto L_80AE002;
    case 0x80AE004u: goto L_80AE004;
    default: goto bad;
    }
L_80ADFDC: cyc -= 2; r1 = 0x80C8888u;
L_80ADFDE: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80ADFE0: cyc -= 2; ADDS(r0, r0, r1);
L_80ADFE2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80ADFE4: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80ADFE6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80ADFE8: cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
L_80ADFEA: cyc -= 2; r0 = ldr32(r4 + 44);
L_80ADFEC: cyc -= 2; ADDS(r0, r0, r6);
L_80ADFEE: cyc -= 2; w32(r4 + 44, r0);
L_80ADFF0: cyc -= 2; r1 = 0x3333u;
L_80ADFF2: cyc -= 2; ADDS(r0, r6, r1);
L_80ADFF4: cyc -= 2; r1 = 0x6665u;
L_80ADFF6: cyc -= 2; CMP(r0, r1);
L_80ADFF8: cyc -= 2; if (fc && !fz) { pc = 0x80AE014u; goto out; }
L_80ADFFA: cyc -= 2; r0 = 0x3333u;
L_80ADFFC: cyc -= 2; r0 = r0 + r9;
L_80ADFFE: cyc -= 2; CMP(r0, r1);
L_80AE000: cyc -= 2; if (fc && !fz) { pc = 0x80AE014u; goto out; }
L_80AE002: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE004: cyc -= 2; { pc = 0x80AE016u; goto out; }
    pc = 0x80AE006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9469(void)
{
    REGS();
    switch (pc) {
    case 0x80AE014u: goto L_80AE014;
    case 0x80AE016u: goto L_80AE016;
    case 0x80AE018u: goto L_80AE018;
    case 0x80AE01Au: goto L_80AE01A;
    case 0x80AE01Cu: goto L_80AE01C;
    default: goto bad;
    }
L_80AE014: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AE016: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80AE018: cyc -= 2; r8_ = r3;
L_80AE01A: cyc -= 2; r9 = r4;
L_80AE01C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE01Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9470(void)
{
    REGS();
    switch (pc) {
    case 0x80AE020u: goto L_80AE020;
    case 0x80AE022u: goto L_80AE022;
    case 0x80AE024u: goto L_80AE024;
    case 0x80AE026u: goto L_80AE026;
    case 0x80AE028u: goto L_80AE028;
    case 0x80AE02Au: goto L_80AE02A;
    case 0x80AE02Cu: goto L_80AE02C;
    case 0x80AE02Eu: goto L_80AE02E;
    case 0x80AE030u: goto L_80AE030;
    case 0x80AE032u: goto L_80AE032;
    case 0x80AE034u: goto L_80AE034;
    case 0x80AE036u: goto L_80AE036;
    case 0x80AE038u: goto L_80AE038;
    case 0x80AE03Au: goto L_80AE03A;
    case 0x80AE03Cu: goto L_80AE03C;
    case 0x80AE03Eu: goto L_80AE03E;
    case 0x80AE040u: goto L_80AE040;
    case 0x80AE042u: goto L_80AE042;
    case 0x80AE044u: goto L_80AE044;
    case 0x80AE046u: goto L_80AE046;
    case 0x80AE048u: goto L_80AE048;
    case 0x80AE04Au: goto L_80AE04A;
    case 0x80AE04Cu: goto L_80AE04C;
    case 0x80AE04Eu: goto L_80AE04E;
    case 0x80AE050u: goto L_80AE050;
    case 0x80AE052u: goto L_80AE052;
    case 0x80AE054u: goto L_80AE054;
    case 0x80AE056u: goto L_80AE056;
    case 0x80AE058u: goto L_80AE058;
    case 0x80AE05Au: goto L_80AE05A;
    case 0x80AE05Cu: goto L_80AE05C;
    case 0x80AE05Eu: goto L_80AE05E;
    case 0x80AE060u: goto L_80AE060;
    case 0x80AE062u: goto L_80AE062;
    case 0x80AE064u: goto L_80AE064;
    case 0x80AE066u: goto L_80AE066;
    case 0x80AE068u: goto L_80AE068;
    case 0x80AE06Au: goto L_80AE06A;
    default: goto bad;
    }
L_80AE020: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AE022: cyc -= 2; r7 = r9;
L_80AE024: cyc -= 2; r6 = r8_;
L_80AE026: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80AE028: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE02A: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80AE02C: cyc -= 2; r8_ = r2;
L_80AE02E: cyc -= 2; r9 = r3;
L_80AE030: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80AE032: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80AE034: cyc -= 2; r0 = ldr16(r4 + 42);
L_80AE036: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_80AE038: cyc -= 2; r1 &= r0; NZ(r1);
L_80AE03A: cyc -= 2; r12 = r1;
L_80AE03C: cyc -= 2; r2 = 0xE0u; NZ(r2);
L_80AE03E: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
L_80AE040: cyc -= 2; r2 &= r0; NZ(r2);
L_80AE042: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80AE044: cyc -= 2; CMP(r1, 0x0u);
L_80AE046: cyc -= 2; if (fz) goto L_80AE04C;
L_80AE048: cyc -= 2; CMP(r2, 0x0u);
L_80AE04A: cyc -= 2; if (!fz) { pc = 0x80AE0E6u; goto out; }
L_80AE04C: cyc -= 2; r1 |= r2; NZ(r1);
L_80AE04E: cyc -= 2; CMP(r1, 0x0u);
L_80AE050: cyc -= 2; if (!fz) { pc = 0x80AE070u; goto out; }
L_80AE052: cyc -= 2; r1 = 0x80C8888u;
L_80AE054: cyc -= 2; r0 = r8_;
L_80AE056: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80AE058: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AE05A: cyc -= 2; ADDS(r0, r0, r1);
L_80AE05C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AE05E: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80AE060: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80AE062: cyc -= 2; r7 *= r5; NZ(r7); cyc -= 3;
L_80AE064: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AE066: cyc -= 2; SUBS(r0, r0, r7);
L_80AE068: cyc -= 2; w32(r4 + 48, r0);
L_80AE06A: cyc -= 2; { pc = 0x80AE0D2u; goto out; }
    pc = 0x80AE06Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9471(void)
{
    REGS();
    switch (pc) {
    case 0x80AE070u: goto L_80AE070;
    case 0x80AE072u: goto L_80AE072;
    case 0x80AE074u: goto L_80AE074;
    case 0x80AE076u: goto L_80AE076;
    case 0x80AE078u: goto L_80AE078;
    case 0x80AE07Au: goto L_80AE07A;
    case 0x80AE07Cu: goto L_80AE07C;
    case 0x80AE07Eu: goto L_80AE07E;
    case 0x80AE080u: goto L_80AE080;
    case 0x80AE082u: goto L_80AE082;
    case 0x80AE084u: goto L_80AE084;
    case 0x80AE086u: goto L_80AE086;
    case 0x80AE088u: goto L_80AE088;
    case 0x80AE08Au: goto L_80AE08A;
    case 0x80AE08Cu: goto L_80AE08C;
    case 0x80AE08Eu: goto L_80AE08E;
    case 0x80AE090u: goto L_80AE090;
    case 0x80AE092u: goto L_80AE092;
    case 0x80AE094u: goto L_80AE094;
    case 0x80AE096u: goto L_80AE096;
    case 0x80AE098u: goto L_80AE098;
    case 0x80AE09Au: goto L_80AE09A;
    case 0x80AE09Cu: goto L_80AE09C;
    case 0x80AE09Eu: goto L_80AE09E;
    case 0x80AE0A0u: goto L_80AE0A0;
    case 0x80AE0A2u: goto L_80AE0A2;
    case 0x80AE0A4u: goto L_80AE0A4;
    case 0x80AE0A6u: goto L_80AE0A6;
    case 0x80AE0A8u: goto L_80AE0A8;
    case 0x80AE0AAu: goto L_80AE0AA;
    case 0x80AE0ACu: goto L_80AE0AC;
    case 0x80AE0AEu: goto L_80AE0AE;
    case 0x80AE0B0u: goto L_80AE0B0;
    case 0x80AE0B2u: goto L_80AE0B2;
    case 0x80AE0B4u: goto L_80AE0B4;
    case 0x80AE0B6u: goto L_80AE0B6;
    case 0x80AE0B8u: goto L_80AE0B8;
    case 0x80AE0BAu: goto L_80AE0BA;
    case 0x80AE0BCu: goto L_80AE0BC;
    case 0x80AE0BEu: goto L_80AE0BE;
    case 0x80AE0C0u: goto L_80AE0C0;
    case 0x80AE0C2u: goto L_80AE0C2;
    case 0x80AE0C4u: goto L_80AE0C4;
    case 0x80AE0C6u: goto L_80AE0C6;
    case 0x80AE0C8u: goto L_80AE0C8;
    case 0x80AE0CAu: goto L_80AE0CA;
    case 0x80AE0CCu: goto L_80AE0CC;
    case 0x80AE0CEu: goto L_80AE0CE;
    case 0x80AE0D0u: goto L_80AE0D0;
    case 0x80AE0D2u: goto L_80AE0D2;
    case 0x80AE0D4u: goto L_80AE0D4;
    case 0x80AE0D6u: goto L_80AE0D6;
    case 0x80AE0D8u: goto L_80AE0D8;
    case 0x80AE0DAu: goto L_80AE0DA;
    case 0x80AE0DCu: goto L_80AE0DC;
    case 0x80AE0DEu: goto L_80AE0DE;
    case 0x80AE0E0u: goto L_80AE0E0;
    case 0x80AE0E2u: goto L_80AE0E2;
    case 0x80AE0E4u: goto L_80AE0E4;
    case 0x80AE0E6u: goto L_80AE0E6;
    case 0x80AE0E8u: goto L_80AE0E8;
    case 0x80AE0EAu: goto L_80AE0EA;
    case 0x80AE0ECu: goto L_80AE0EC;
    case 0x80AE0EEu: goto L_80AE0EE;
    case 0x80AE0F0u: goto L_80AE0F0;
    case 0x80AE0F2u: goto L_80AE0F2;
    case 0x80AE0F4u: goto L_80AE0F4;
    case 0x80AE0F6u: goto L_80AE0F6;
    case 0x80AE0F8u: goto L_80AE0F8;
    case 0x80AE0FAu: goto L_80AE0FA;
    default: goto bad;
    }
L_80AE070: cyc -= 2; r2 = r12;
L_80AE072: cyc -= 2; CMP(r2, 0x20u);
L_80AE074: cyc -= 2; if (!fz) goto L_80AE08A;
L_80AE076: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
L_80AE078: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AE07A: cyc -= 2; ADDS(r0, r0, r7);
L_80AE07C: cyc -= 2; w32(r4 + 44, r0);
L_80AE07E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE080: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80AE082: cyc -= 2; r2 = r9;
L_80AE084: cyc -= 2; r14 = 0x80AD088u;
L_80AE086: cyc -= 2; { u32 t = r14 + 2660; r14 = 0x80AE089u; pc = t & ~1u; goto out; }
L_80AE088: cyc -= 2; goto L_80AE0A4;
L_80AE08A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE08C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80AE08E: cyc -= 2; CMP(r3, r0);
L_80AE090: cyc -= 2; if (!fz) goto L_80AE0A4;
L_80AE092: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
L_80AE094: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AE096: cyc -= 2; ADDS(r0, r0, r7);
L_80AE098: cyc -= 2; w32(r4 + 48, r0);
L_80AE09A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE09C: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80AE09E: cyc -= 2; r2 = r9;
L_80AE0A0: cyc -= 2; r14 = 0x80AD0A4u;
L_80AE0A2: cyc -= 2; { u32 t = r14 + 2632; r14 = 0x80AE0A5u; pc = t & ~1u; goto out; }
L_80AE0A4: cyc -= 2; r2 = ldr16(r4 + 42);
L_80AE0A6: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80AE0A8: cyc -= 2; r0 &= r2; NZ(r0);
L_80AE0AA: cyc -= 2; CMP(r0, 0x0u);
L_80AE0AC: cyc -= 2; if (!fz) goto L_80AE0C6;
L_80AE0AE: cyc -= 2; r1 = 0x80C8888u;
L_80AE0B0: cyc -= 2; r0 = r8_;
L_80AE0B2: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80AE0B4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AE0B6: cyc -= 2; ADDS(r0, r0, r1);
L_80AE0B8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AE0BA: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80AE0BC: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AE0BE: cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
L_80AE0C0: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AE0C2: cyc -= 2; SUBS(r0, r0, r6);
L_80AE0C4: cyc -= 2; w32(r4 + 48, r0);
L_80AE0C6: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80AE0C8: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80AE0CA: cyc -= 2; r0 &= r2; NZ(r0);
L_80AE0CC: cyc -= 2; CMP(r0, 0x0u);
L_80AE0CE: cyc -= 2; if (!fz) goto L_80AE0E6;
L_80AE0D0: cyc -= 2; r1 = 0x80C8888u;
L_80AE0D2: cyc -= 2; r2 = r8_;
L_80AE0D4: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AE0D6: cyc -= 2; ADDS(r0, r0, r1);
L_80AE0D8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AE0DA: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80AE0DC: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AE0DE: cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
L_80AE0E0: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AE0E2: cyc -= 2; ADDS(r0, r0, r6);
L_80AE0E4: cyc -= 2; w32(r4 + 44, r0);
L_80AE0E6: cyc -= 2; r2 = 0x3333u;
L_80AE0E8: cyc -= 2; ADDS(r0, r7, r2);
L_80AE0EA: cyc -= 2; r1 = 0x6665u;
L_80AE0EC: cyc -= 2; CMP(r0, r1);
L_80AE0EE: cyc -= 2; if (fc && !fz) { pc = 0x80AE108u; goto out; }
L_80AE0F0: cyc -= 2; r2 = 0x3333u;
L_80AE0F2: cyc -= 2; ADDS(r0, r6, r2);
L_80AE0F4: cyc -= 2; CMP(r0, r1);
L_80AE0F6: cyc -= 2; if (fc && !fz) { pc = 0x80AE108u; goto out; }
L_80AE0F8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE0FA: cyc -= 2; { pc = 0x80AE10Au; goto out; }
    pc = 0x80AE0FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9472(void)
{
    REGS();
    switch (pc) {
    case 0x80AE108u: goto L_80AE108;
    case 0x80AE10Au: goto L_80AE10A;
    case 0x80AE10Cu: goto L_80AE10C;
    case 0x80AE10Eu: goto L_80AE10E;
    case 0x80AE110u: goto L_80AE110;
    default: goto bad;
    }
L_80AE108: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AE10A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80AE10C: cyc -= 2; r8_ = r3;
L_80AE10E: cyc -= 2; r9 = r4;
L_80AE110: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9473(void)
{
    REGS();
    switch (pc) {
    case 0x80AE114u: goto L_80AE114;
    case 0x80AE116u: goto L_80AE116;
    case 0x80AE118u: goto L_80AE118;
    case 0x80AE11Au: goto L_80AE11A;
    case 0x80AE11Cu: goto L_80AE11C;
    case 0x80AE11Eu: goto L_80AE11E;
    case 0x80AE120u: goto L_80AE120;
    case 0x80AE122u: goto L_80AE122;
    case 0x80AE124u: goto L_80AE124;
    case 0x80AE126u: goto L_80AE126;
    case 0x80AE128u: goto L_80AE128;
    case 0x80AE12Au: goto L_80AE12A;
    case 0x80AE12Cu: goto L_80AE12C;
    case 0x80AE12Eu: goto L_80AE12E;
    case 0x80AE130u: goto L_80AE130;
    case 0x80AE132u: goto L_80AE132;
    case 0x80AE134u: goto L_80AE134;
    case 0x80AE136u: goto L_80AE136;
    case 0x80AE138u: goto L_80AE138;
    case 0x80AE13Au: goto L_80AE13A;
    case 0x80AE13Cu: goto L_80AE13C;
    case 0x80AE13Eu: goto L_80AE13E;
    case 0x80AE140u: goto L_80AE140;
    case 0x80AE142u: goto L_80AE142;
    case 0x80AE144u: goto L_80AE144;
    case 0x80AE146u: goto L_80AE146;
    case 0x80AE148u: goto L_80AE148;
    case 0x80AE14Au: goto L_80AE14A;
    case 0x80AE14Cu: goto L_80AE14C;
    case 0x80AE14Eu: goto L_80AE14E;
    case 0x80AE150u: goto L_80AE150;
    case 0x80AE152u: goto L_80AE152;
    case 0x80AE154u: goto L_80AE154;
    case 0x80AE156u: goto L_80AE156;
    case 0x80AE158u: goto L_80AE158;
    case 0x80AE15Au: goto L_80AE15A;
    case 0x80AE15Cu: goto L_80AE15C;
    case 0x80AE15Eu: goto L_80AE15E;
    case 0x80AE160u: goto L_80AE160;
    case 0x80AE162u: goto L_80AE162;
    case 0x80AE164u: goto L_80AE164;
    case 0x80AE166u: goto L_80AE166;
    case 0x80AE168u: goto L_80AE168;
    case 0x80AE16Au: goto L_80AE16A;
    case 0x80AE16Cu: goto L_80AE16C;
    case 0x80AE16Eu: goto L_80AE16E;
    case 0x80AE170u: goto L_80AE170;
    case 0x80AE172u: goto L_80AE172;
    case 0x80AE174u: goto L_80AE174;
    default: goto bad;
    }
L_80AE114: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AE116: cyc -= 2; r7 = r9;
L_80AE118: cyc -= 2; r6 = r8_;
L_80AE11A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80AE11C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE11E: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80AE120: cyc -= 2; ADDS(r7, r2, 0x0u);
L_80AE122: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80AE124: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80AE126: cyc -= 2; r9 = r6;
L_80AE128: cyc -= 2; r1 = ldr16(r4 + 42);
L_80AE12A: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80AE12C: cyc -= 2; r8_ = r0;
L_80AE12E: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE130: cyc -= 2; CMP(r0, 0x0u);
L_80AE132: cyc -= 2; if (fz) { pc = 0x80AE1C4u; goto out; }
L_80AE134: cyc -= 2; CMP(r0, 0x20u);
L_80AE136: cyc -= 2; if (!fz) { pc = 0x80AE17Cu; goto out; }
L_80AE138: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80AE13A: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80AE13C: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE13E: cyc -= 2; CMP(r0, 0x0u);
L_80AE140: cyc -= 2; if (!fz) { pc = 0x80AE1DCu; goto out; }
L_80AE142: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
L_80AE144: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AE146: cyc -= 2; ADDS(r0, r0, r6);
L_80AE148: cyc -= 2; w32(r4 + 44, r0);
L_80AE14A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE14C: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80AE14E: cyc -= 2; r14 = 0x80AD152u;
L_80AE150: cyc -= 2; { u32 t = r14 + 2458; r14 = 0x80AE153u; pc = t & ~1u; goto out; }
L_80AE152: cyc -= 2; r1 = ldr16(r4 + 42);
L_80AE154: cyc -= 2; r0 = r8_;
L_80AE156: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE158: cyc -= 2; CMP(r0, 0x0u);
L_80AE15A: cyc -= 2; if (!fz) { pc = 0x80AE1DCu; goto out; }
L_80AE15C: cyc -= 2; r1 = 0x80C8888u;
L_80AE15E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80AE160: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80AE162: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AE164: cyc -= 2; ADDS(r0, r0, r1);
L_80AE166: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AE168: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80AE16A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AE16C: cyc -= 2; r1 *= r5; NZ(r1); cyc -= 3;
L_80AE16E: cyc -= 2; r9 = r1;
L_80AE170: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AE172: cyc -= 2; SUBS(r0, r0, r1);
L_80AE174: cyc -= 2; { pc = 0x80AE1DAu; goto out; }
    pc = 0x80AE176u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9474(void)
{
    REGS();
    switch (pc) {
    case 0x80AE17Cu: goto L_80AE17C;
    case 0x80AE17Eu: goto L_80AE17E;
    case 0x80AE180u: goto L_80AE180;
    case 0x80AE182u: goto L_80AE182;
    case 0x80AE184u: goto L_80AE184;
    case 0x80AE186u: goto L_80AE186;
    case 0x80AE188u: goto L_80AE188;
    case 0x80AE18Au: goto L_80AE18A;
    case 0x80AE18Cu: goto L_80AE18C;
    case 0x80AE18Eu: goto L_80AE18E;
    case 0x80AE190u: goto L_80AE190;
    case 0x80AE192u: goto L_80AE192;
    case 0x80AE194u: goto L_80AE194;
    case 0x80AE196u: goto L_80AE196;
    case 0x80AE198u: goto L_80AE198;
    case 0x80AE19Au: goto L_80AE19A;
    case 0x80AE19Cu: goto L_80AE19C;
    case 0x80AE19Eu: goto L_80AE19E;
    case 0x80AE1A0u: goto L_80AE1A0;
    case 0x80AE1A2u: goto L_80AE1A2;
    case 0x80AE1A4u: goto L_80AE1A4;
    case 0x80AE1A6u: goto L_80AE1A6;
    case 0x80AE1A8u: goto L_80AE1A8;
    case 0x80AE1AAu: goto L_80AE1AA;
    case 0x80AE1ACu: goto L_80AE1AC;
    case 0x80AE1AEu: goto L_80AE1AE;
    case 0x80AE1B0u: goto L_80AE1B0;
    case 0x80AE1B2u: goto L_80AE1B2;
    case 0x80AE1B4u: goto L_80AE1B4;
    case 0x80AE1B6u: goto L_80AE1B6;
    case 0x80AE1B8u: goto L_80AE1B8;
    case 0x80AE1BAu: goto L_80AE1BA;
    case 0x80AE1BCu: goto L_80AE1BC;
    default: goto bad;
    }
L_80AE17C: cyc -= 2; CMP(r0, 0x40u);
L_80AE17E: cyc -= 2; if (!fz) { pc = 0x80AE1DCu; goto out; }
L_80AE180: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80AE182: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80AE184: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE186: cyc -= 2; CMP(r0, 0x0u);
L_80AE188: cyc -= 2; if (!fz) { pc = 0x80AE1DCu; goto out; }
L_80AE18A: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
L_80AE18C: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AE18E: cyc -= 2; SUBS(r0, r0, r6);
L_80AE190: cyc -= 2; w32(r4 + 44, r0);
L_80AE192: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE194: cyc -= 2; r1 = 0x14u; NZ(r1);
L_80AE196: cyc -= 2; r14 = 0x80AD19Au;
L_80AE198: cyc -= 2; { u32 t = r14 + 2386; r14 = 0x80AE19Bu; pc = t & ~1u; goto out; }
L_80AE19A: cyc -= 2; r1 = ldr16(r4 + 42);
L_80AE19C: cyc -= 2; r0 = r8_;
L_80AE19E: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE1A0: cyc -= 2; CMP(r0, 0x0u);
L_80AE1A2: cyc -= 2; if (!fz) { pc = 0x80AE1DCu; goto out; }
L_80AE1A4: cyc -= 2; r1 = 0x80C8888u;
L_80AE1A6: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80AE1A8: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80AE1AA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AE1AC: cyc -= 2; ADDS(r0, r0, r1);
L_80AE1AE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AE1B0: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80AE1B2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AE1B4: cyc -= 2; r1 *= r5; NZ(r1); cyc -= 3;
L_80AE1B6: cyc -= 2; r9 = r1;
L_80AE1B8: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AE1BA: cyc -= 2; SUBS(r0, r0, r1);
L_80AE1BC: cyc -= 2; { pc = 0x80AE1DAu; goto out; }
    pc = 0x80AE1BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9475(void)
{
    REGS();
    switch (pc) {
    case 0x80AE1C4u: goto L_80AE1C4;
    case 0x80AE1C6u: goto L_80AE1C6;
    case 0x80AE1C8u: goto L_80AE1C8;
    case 0x80AE1CAu: goto L_80AE1CA;
    case 0x80AE1CCu: goto L_80AE1CC;
    case 0x80AE1CEu: goto L_80AE1CE;
    case 0x80AE1D0u: goto L_80AE1D0;
    case 0x80AE1D2u: goto L_80AE1D2;
    case 0x80AE1D4u: goto L_80AE1D4;
    case 0x80AE1D6u: goto L_80AE1D6;
    case 0x80AE1D8u: goto L_80AE1D8;
    case 0x80AE1DAu: goto L_80AE1DA;
    case 0x80AE1DCu: goto L_80AE1DC;
    case 0x80AE1DEu: goto L_80AE1DE;
    case 0x80AE1E0u: goto L_80AE1E0;
    case 0x80AE1E2u: goto L_80AE1E2;
    case 0x80AE1E4u: goto L_80AE1E4;
    case 0x80AE1E6u: goto L_80AE1E6;
    case 0x80AE1E8u: goto L_80AE1E8;
    case 0x80AE1EAu: goto L_80AE1EA;
    case 0x80AE1ECu: goto L_80AE1EC;
    case 0x80AE1EEu: goto L_80AE1EE;
    case 0x80AE1F0u: goto L_80AE1F0;
    default: goto bad;
    }
L_80AE1C4: cyc -= 2; r1 = 0x80C8888u;
L_80AE1C6: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80AE1C8: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80AE1CA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AE1CC: cyc -= 2; ADDS(r0, r0, r1);
L_80AE1CE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AE1D0: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80AE1D2: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AE1D4: cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
L_80AE1D6: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AE1D8: cyc -= 2; SUBS(r0, r0, r6);
L_80AE1DA: cyc -= 2; w32(r4 + 48, r0);
L_80AE1DC: cyc -= 2; r1 = 0x3333u;
L_80AE1DE: cyc -= 2; ADDS(r0, r6, r1);
L_80AE1E0: cyc -= 2; r1 = 0x6665u;
L_80AE1E2: cyc -= 2; CMP(r0, r1);
L_80AE1E4: cyc -= 2; if (fc && !fz) { pc = 0x80AE200u; goto out; }
L_80AE1E6: cyc -= 2; r0 = 0x3333u;
L_80AE1E8: cyc -= 2; r0 = r0 + r9;
L_80AE1EA: cyc -= 2; CMP(r0, r1);
L_80AE1EC: cyc -= 2; if (fc && !fz) { pc = 0x80AE200u; goto out; }
L_80AE1EE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE1F0: cyc -= 2; { pc = 0x80AE202u; goto out; }
    pc = 0x80AE1F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9476(void)
{
    REGS();
    switch (pc) {
    case 0x80AE200u: goto L_80AE200;
    case 0x80AE202u: goto L_80AE202;
    case 0x80AE204u: goto L_80AE204;
    case 0x80AE206u: goto L_80AE206;
    case 0x80AE208u: goto L_80AE208;
    default: goto bad;
    }
L_80AE200: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AE202: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80AE204: cyc -= 2; r8_ = r3;
L_80AE206: cyc -= 2; r9 = r4;
L_80AE208: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE20Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9477(void)
{
    REGS();
    switch (pc) {
    case 0x80AE20Cu: goto L_80AE20C;
    case 0x80AE20Eu: goto L_80AE20E;
    case 0x80AE210u: goto L_80AE210;
    case 0x80AE212u: goto L_80AE212;
    case 0x80AE214u: goto L_80AE214;
    case 0x80AE216u: goto L_80AE216;
    case 0x80AE218u: goto L_80AE218;
    case 0x80AE21Au: goto L_80AE21A;
    case 0x80AE21Cu: goto L_80AE21C;
    case 0x80AE21Eu: goto L_80AE21E;
    case 0x80AE220u: goto L_80AE220;
    case 0x80AE222u: goto L_80AE222;
    case 0x80AE224u: goto L_80AE224;
    case 0x80AE226u: goto L_80AE226;
    case 0x80AE228u: goto L_80AE228;
    case 0x80AE22Au: goto L_80AE22A;
    case 0x80AE22Cu: goto L_80AE22C;
    case 0x80AE22Eu: goto L_80AE22E;
    case 0x80AE230u: goto L_80AE230;
    case 0x80AE232u: goto L_80AE232;
    case 0x80AE234u: goto L_80AE234;
    case 0x80AE236u: goto L_80AE236;
    case 0x80AE238u: goto L_80AE238;
    case 0x80AE23Au: goto L_80AE23A;
    case 0x80AE23Cu: goto L_80AE23C;
    case 0x80AE23Eu: goto L_80AE23E;
    case 0x80AE240u: goto L_80AE240;
    case 0x80AE242u: goto L_80AE242;
    case 0x80AE244u: goto L_80AE244;
    case 0x80AE246u: goto L_80AE246;
    case 0x80AE248u: goto L_80AE248;
    case 0x80AE24Au: goto L_80AE24A;
    case 0x80AE24Cu: goto L_80AE24C;
    case 0x80AE24Eu: goto L_80AE24E;
    case 0x80AE250u: goto L_80AE250;
    case 0x80AE252u: goto L_80AE252;
    case 0x80AE254u: goto L_80AE254;
    case 0x80AE256u: goto L_80AE256;
    default: goto bad;
    }
L_80AE20C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AE20E: cyc -= 2; r7 = r9;
L_80AE210: cyc -= 2; r6 = r8_;
L_80AE212: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80AE214: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE216: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80AE218: cyc -= 2; r8_ = r2;
L_80AE21A: cyc -= 2; r9 = r3;
L_80AE21C: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80AE21E: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80AE220: cyc -= 2; r0 = ldr16(r4 + 42);
L_80AE222: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_80AE224: cyc -= 2; r1 &= r0; NZ(r1);
L_80AE226: cyc -= 2; r12 = r1;
L_80AE228: cyc -= 2; r2 = 0xE0u; NZ(r2);
L_80AE22A: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_80AE22C: cyc -= 2; r2 &= r0; NZ(r2);
L_80AE22E: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80AE230: cyc -= 2; CMP(r1, 0x0u);
L_80AE232: cyc -= 2; if (fz) goto L_80AE238;
L_80AE234: cyc -= 2; CMP(r2, 0x0u);
L_80AE236: cyc -= 2; if (!fz) { pc = 0x80AE2D2u; goto out; }
L_80AE238: cyc -= 2; r1 |= r2; NZ(r1);
L_80AE23A: cyc -= 2; CMP(r1, 0x0u);
L_80AE23C: cyc -= 2; if (!fz) { pc = 0x80AE25Cu; goto out; }
L_80AE23E: cyc -= 2; r1 = 0x80C8888u;
L_80AE240: cyc -= 2; r0 = r8_;
L_80AE242: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80AE244: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AE246: cyc -= 2; ADDS(r0, r0, r1);
L_80AE248: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AE24A: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80AE24C: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80AE24E: cyc -= 2; r7 *= r5; NZ(r7); cyc -= 3;
L_80AE250: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AE252: cyc -= 2; SUBS(r0, r0, r7);
L_80AE254: cyc -= 2; w32(r4 + 48, r0);
L_80AE256: cyc -= 2; { pc = 0x80AE2BEu; goto out; }
    pc = 0x80AE258u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9478(void)
{
    REGS();
    switch (pc) {
    case 0x80AE25Cu: goto L_80AE25C;
    case 0x80AE25Eu: goto L_80AE25E;
    case 0x80AE260u: goto L_80AE260;
    case 0x80AE262u: goto L_80AE262;
    case 0x80AE264u: goto L_80AE264;
    case 0x80AE266u: goto L_80AE266;
    case 0x80AE268u: goto L_80AE268;
    case 0x80AE26Au: goto L_80AE26A;
    case 0x80AE26Cu: goto L_80AE26C;
    case 0x80AE26Eu: goto L_80AE26E;
    case 0x80AE270u: goto L_80AE270;
    case 0x80AE272u: goto L_80AE272;
    case 0x80AE274u: goto L_80AE274;
    case 0x80AE276u: goto L_80AE276;
    case 0x80AE278u: goto L_80AE278;
    case 0x80AE27Au: goto L_80AE27A;
    case 0x80AE27Cu: goto L_80AE27C;
    case 0x80AE27Eu: goto L_80AE27E;
    case 0x80AE280u: goto L_80AE280;
    case 0x80AE282u: goto L_80AE282;
    case 0x80AE284u: goto L_80AE284;
    case 0x80AE286u: goto L_80AE286;
    case 0x80AE288u: goto L_80AE288;
    case 0x80AE28Au: goto L_80AE28A;
    case 0x80AE28Cu: goto L_80AE28C;
    case 0x80AE28Eu: goto L_80AE28E;
    case 0x80AE290u: goto L_80AE290;
    case 0x80AE292u: goto L_80AE292;
    case 0x80AE294u: goto L_80AE294;
    case 0x80AE296u: goto L_80AE296;
    case 0x80AE298u: goto L_80AE298;
    case 0x80AE29Au: goto L_80AE29A;
    case 0x80AE29Cu: goto L_80AE29C;
    case 0x80AE29Eu: goto L_80AE29E;
    case 0x80AE2A0u: goto L_80AE2A0;
    case 0x80AE2A2u: goto L_80AE2A2;
    case 0x80AE2A4u: goto L_80AE2A4;
    case 0x80AE2A6u: goto L_80AE2A6;
    case 0x80AE2A8u: goto L_80AE2A8;
    case 0x80AE2AAu: goto L_80AE2AA;
    case 0x80AE2ACu: goto L_80AE2AC;
    case 0x80AE2AEu: goto L_80AE2AE;
    case 0x80AE2B0u: goto L_80AE2B0;
    case 0x80AE2B2u: goto L_80AE2B2;
    case 0x80AE2B4u: goto L_80AE2B4;
    case 0x80AE2B6u: goto L_80AE2B6;
    case 0x80AE2B8u: goto L_80AE2B8;
    case 0x80AE2BAu: goto L_80AE2BA;
    case 0x80AE2BCu: goto L_80AE2BC;
    case 0x80AE2BEu: goto L_80AE2BE;
    case 0x80AE2C0u: goto L_80AE2C0;
    case 0x80AE2C2u: goto L_80AE2C2;
    case 0x80AE2C4u: goto L_80AE2C4;
    case 0x80AE2C6u: goto L_80AE2C6;
    case 0x80AE2C8u: goto L_80AE2C8;
    case 0x80AE2CAu: goto L_80AE2CA;
    case 0x80AE2CCu: goto L_80AE2CC;
    case 0x80AE2CEu: goto L_80AE2CE;
    case 0x80AE2D0u: goto L_80AE2D0;
    case 0x80AE2D2u: goto L_80AE2D2;
    case 0x80AE2D4u: goto L_80AE2D4;
    case 0x80AE2D6u: goto L_80AE2D6;
    case 0x80AE2D8u: goto L_80AE2D8;
    case 0x80AE2DAu: goto L_80AE2DA;
    case 0x80AE2DCu: goto L_80AE2DC;
    case 0x80AE2DEu: goto L_80AE2DE;
    case 0x80AE2E0u: goto L_80AE2E0;
    case 0x80AE2E2u: goto L_80AE2E2;
    case 0x80AE2E4u: goto L_80AE2E4;
    case 0x80AE2E6u: goto L_80AE2E6;
    default: goto bad;
    }
L_80AE25C: cyc -= 2; r2 = r12;
L_80AE25E: cyc -= 2; CMP(r2, 0x40u);
L_80AE260: cyc -= 2; if (!fz) goto L_80AE276;
L_80AE262: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
L_80AE264: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AE266: cyc -= 2; SUBS(r0, r0, r7);
L_80AE268: cyc -= 2; w32(r4 + 44, r0);
L_80AE26A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE26C: cyc -= 2; r1 = 0x14u; NZ(r1);
L_80AE26E: cyc -= 2; r2 = r9;
L_80AE270: cyc -= 2; r14 = 0x80AD274u;
L_80AE272: cyc -= 2; { u32 t = r14 + 2168; r14 = 0x80AE275u; pc = t & ~1u; goto out; }
L_80AE274: cyc -= 2; goto L_80AE290;
L_80AE276: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE278: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AE27A: cyc -= 2; CMP(r3, r0);
L_80AE27C: cyc -= 2; if (!fz) goto L_80AE290;
L_80AE27E: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
L_80AE280: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AE282: cyc -= 2; ADDS(r0, r0, r7);
L_80AE284: cyc -= 2; w32(r4 + 48, r0);
L_80AE286: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE288: cyc -= 2; r1 = 0x14u; NZ(r1);
L_80AE28A: cyc -= 2; r2 = r9;
L_80AE28C: cyc -= 2; r14 = 0x80AD290u;
L_80AE28E: cyc -= 2; { u32 t = r14 + 2140; r14 = 0x80AE291u; pc = t & ~1u; goto out; }
L_80AE290: cyc -= 2; r2 = ldr16(r4 + 42);
L_80AE292: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80AE294: cyc -= 2; r0 &= r2; NZ(r0);
L_80AE296: cyc -= 2; CMP(r0, 0x0u);
L_80AE298: cyc -= 2; if (!fz) goto L_80AE2B2;
L_80AE29A: cyc -= 2; r1 = 0x80C8888u;
L_80AE29C: cyc -= 2; r0 = r8_;
L_80AE29E: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80AE2A0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AE2A2: cyc -= 2; ADDS(r0, r0, r1);
L_80AE2A4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AE2A6: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80AE2A8: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AE2AA: cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
L_80AE2AC: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AE2AE: cyc -= 2; SUBS(r0, r0, r6);
L_80AE2B0: cyc -= 2; w32(r4 + 48, r0);
L_80AE2B2: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80AE2B4: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80AE2B6: cyc -= 2; r0 &= r2; NZ(r0);
L_80AE2B8: cyc -= 2; CMP(r0, 0x0u);
L_80AE2BA: cyc -= 2; if (!fz) goto L_80AE2D2;
L_80AE2BC: cyc -= 2; r1 = 0x80C8888u;
L_80AE2BE: cyc -= 2; r2 = r8_;
L_80AE2C0: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AE2C2: cyc -= 2; ADDS(r0, r0, r1);
L_80AE2C4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AE2C6: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80AE2C8: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AE2CA: cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
L_80AE2CC: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AE2CE: cyc -= 2; ADDS(r0, r0, r6);
L_80AE2D0: cyc -= 2; w32(r4 + 44, r0);
L_80AE2D2: cyc -= 2; r2 = 0x3333u;
L_80AE2D4: cyc -= 2; ADDS(r0, r7, r2);
L_80AE2D6: cyc -= 2; r1 = 0x6665u;
L_80AE2D8: cyc -= 2; CMP(r0, r1);
L_80AE2DA: cyc -= 2; if (fc && !fz) { pc = 0x80AE2F4u; goto out; }
L_80AE2DC: cyc -= 2; r2 = 0x3333u;
L_80AE2DE: cyc -= 2; ADDS(r0, r6, r2);
L_80AE2E0: cyc -= 2; CMP(r0, r1);
L_80AE2E2: cyc -= 2; if (fc && !fz) { pc = 0x80AE2F4u; goto out; }
L_80AE2E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE2E6: cyc -= 2; { pc = 0x80AE2F6u; goto out; }
    pc = 0x80AE2E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9479(void)
{
    REGS();
    switch (pc) {
    case 0x80AE2F4u: goto L_80AE2F4;
    case 0x80AE2F6u: goto L_80AE2F6;
    case 0x80AE2F8u: goto L_80AE2F8;
    case 0x80AE2FAu: goto L_80AE2FA;
    case 0x80AE2FCu: goto L_80AE2FC;
    default: goto bad;
    }
L_80AE2F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AE2F6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80AE2F8: cyc -= 2; r8_ = r3;
L_80AE2FA: cyc -= 2; r9 = r4;
L_80AE2FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE2FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9480(void)
{
    REGS();
    switch (pc) {
    case 0x80AE300u: goto L_80AE300;
    case 0x80AE302u: goto L_80AE302;
    case 0x80AE304u: goto L_80AE304;
    case 0x80AE306u: goto L_80AE306;
    case 0x80AE308u: goto L_80AE308;
    case 0x80AE30Au: goto L_80AE30A;
    case 0x80AE30Cu: goto L_80AE30C;
    case 0x80AE30Eu: goto L_80AE30E;
    case 0x80AE310u: goto L_80AE310;
    case 0x80AE312u: goto L_80AE312;
    case 0x80AE314u: goto L_80AE314;
    case 0x80AE316u: goto L_80AE316;
    case 0x80AE318u: goto L_80AE318;
    case 0x80AE31Au: goto L_80AE31A;
    case 0x80AE31Cu: goto L_80AE31C;
    case 0x80AE31Eu: goto L_80AE31E;
    case 0x80AE320u: goto L_80AE320;
    case 0x80AE322u: goto L_80AE322;
    case 0x80AE324u: goto L_80AE324;
    case 0x80AE326u: goto L_80AE326;
    case 0x80AE328u: goto L_80AE328;
    case 0x80AE32Au: goto L_80AE32A;
    case 0x80AE32Cu: goto L_80AE32C;
    case 0x80AE32Eu: goto L_80AE32E;
    case 0x80AE330u: goto L_80AE330;
    case 0x80AE332u: goto L_80AE332;
    case 0x80AE334u: goto L_80AE334;
    case 0x80AE336u: goto L_80AE336;
    case 0x80AE338u: goto L_80AE338;
    case 0x80AE33Au: goto L_80AE33A;
    case 0x80AE33Cu: goto L_80AE33C;
    case 0x80AE33Eu: goto L_80AE33E;
    case 0x80AE340u: goto L_80AE340;
    case 0x80AE342u: goto L_80AE342;
    case 0x80AE344u: goto L_80AE344;
    case 0x80AE346u: goto L_80AE346;
    case 0x80AE348u: goto L_80AE348;
    case 0x80AE34Au: goto L_80AE34A;
    case 0x80AE34Cu: goto L_80AE34C;
    case 0x80AE34Eu: goto L_80AE34E;
    case 0x80AE350u: goto L_80AE350;
    case 0x80AE352u: goto L_80AE352;
    case 0x80AE354u: goto L_80AE354;
    case 0x80AE356u: goto L_80AE356;
    case 0x80AE358u: goto L_80AE358;
    case 0x80AE35Au: goto L_80AE35A;
    case 0x80AE35Cu: goto L_80AE35C;
    case 0x80AE35Eu: goto L_80AE35E;
    case 0x80AE360u: goto L_80AE360;
    case 0x80AE362u: goto L_80AE362;
    default: goto bad;
    }
L_80AE300: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AE302: cyc -= 2; r7 = r9;
L_80AE304: cyc -= 2; r6 = r8_;
L_80AE306: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80AE308: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE30A: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80AE30C: cyc -= 2; ADDS(r7, r2, 0x0u);
L_80AE30E: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80AE310: cyc -= 2; r9 = r6;
L_80AE312: cyc -= 2; r2 = ldr16(r4 + 42);
L_80AE314: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80AE316: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80AE318: cyc -= 2; r8_ = r0;
L_80AE31A: cyc -= 2; r1 = r8_;
L_80AE31C: cyc -= 2; r1 &= r2; NZ(r1);
L_80AE31E: cyc -= 2; CMP(r1, 0x0u);
L_80AE320: cyc -= 2; if (fz) { pc = 0x80AE3B0u; goto out; }
L_80AE322: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE324: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AE326: cyc -= 2; CMP(r1, r0);
L_80AE328: cyc -= 2; if (!fz) { pc = 0x80AE368u; goto out; }
L_80AE32A: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80AE32C: cyc -= 2; r0 &= r2; NZ(r0);
L_80AE32E: cyc -= 2; CMP(r0, 0x0u);
L_80AE330: cyc -= 2; if (!fz) { pc = 0x80AE3C4u; goto out; }
L_80AE332: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
L_80AE334: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AE336: cyc -= 2; ADDS(r0, r0, r6);
L_80AE338: cyc -= 2; w32(r4 + 48, r0);
L_80AE33A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE33C: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80AE33E: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80AE340: cyc -= 2; r14 = 0x80AD344u;
L_80AE342: cyc -= 2; { u32 t = r14 + 1960; r14 = 0x80AE345u; pc = t & ~1u; goto out; }
L_80AE344: cyc -= 2; r1 = ldr16(r4 + 42);
L_80AE346: cyc -= 2; r0 = r8_;
L_80AE348: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE34A: cyc -= 2; CMP(r0, 0x0u);
L_80AE34C: cyc -= 2; if (!fz) { pc = 0x80AE3C4u; goto out; }
L_80AE34E: cyc -= 2; r1 = 0x80C8888u;
L_80AE350: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AE352: cyc -= 2; ADDS(r0, r0, r1);
L_80AE354: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AE356: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80AE358: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AE35A: cyc -= 2; r1 *= r5; NZ(r1); cyc -= 3;
L_80AE35C: cyc -= 2; r9 = r1;
L_80AE35E: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AE360: cyc -= 2; r0 = r0 + r9;
L_80AE362: cyc -= 2; { pc = 0x80AE3C2u; goto out; }
    pc = 0x80AE364u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9481(void)
{
    REGS();
    switch (pc) {
    case 0x80AE368u: goto L_80AE368;
    case 0x80AE36Au: goto L_80AE36A;
    case 0x80AE36Cu: goto L_80AE36C;
    case 0x80AE36Eu: goto L_80AE36E;
    case 0x80AE370u: goto L_80AE370;
    case 0x80AE372u: goto L_80AE372;
    case 0x80AE374u: goto L_80AE374;
    case 0x80AE376u: goto L_80AE376;
    case 0x80AE378u: goto L_80AE378;
    case 0x80AE37Au: goto L_80AE37A;
    case 0x80AE37Cu: goto L_80AE37C;
    case 0x80AE37Eu: goto L_80AE37E;
    case 0x80AE380u: goto L_80AE380;
    case 0x80AE382u: goto L_80AE382;
    case 0x80AE384u: goto L_80AE384;
    case 0x80AE386u: goto L_80AE386;
    case 0x80AE388u: goto L_80AE388;
    case 0x80AE38Au: goto L_80AE38A;
    case 0x80AE38Cu: goto L_80AE38C;
    case 0x80AE38Eu: goto L_80AE38E;
    case 0x80AE390u: goto L_80AE390;
    case 0x80AE392u: goto L_80AE392;
    case 0x80AE394u: goto L_80AE394;
    case 0x80AE396u: goto L_80AE396;
    case 0x80AE398u: goto L_80AE398;
    case 0x80AE39Au: goto L_80AE39A;
    case 0x80AE39Cu: goto L_80AE39C;
    case 0x80AE39Eu: goto L_80AE39E;
    case 0x80AE3A0u: goto L_80AE3A0;
    case 0x80AE3A2u: goto L_80AE3A2;
    case 0x80AE3A4u: goto L_80AE3A4;
    case 0x80AE3A6u: goto L_80AE3A6;
    case 0x80AE3A8u: goto L_80AE3A8;
    default: goto bad;
    }
L_80AE368: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE36A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80AE36C: cyc -= 2; CMP(r1, r0);
L_80AE36E: cyc -= 2; if (!fz) { pc = 0x80AE3C4u; goto out; }
L_80AE370: cyc -= 2; r0 = 0xEu; NZ(r0);
L_80AE372: cyc -= 2; r0 &= r2; NZ(r0);
L_80AE374: cyc -= 2; CMP(r0, 0x0u);
L_80AE376: cyc -= 2; if (!fz) { pc = 0x80AE3C4u; goto out; }
L_80AE378: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
L_80AE37A: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AE37C: cyc -= 2; SUBS(r0, r0, r6);
L_80AE37E: cyc -= 2; w32(r4 + 48, r0);
L_80AE380: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE382: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80AE384: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80AE386: cyc -= 2; r14 = 0x80AD38Au;
L_80AE388: cyc -= 2; { u32 t = r14 + 1890; r14 = 0x80AE38Bu; pc = t & ~1u; goto out; }
L_80AE38A: cyc -= 2; r1 = ldr16(r4 + 42);
L_80AE38C: cyc -= 2; r0 = r8_;
L_80AE38E: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE390: cyc -= 2; CMP(r0, 0x0u);
L_80AE392: cyc -= 2; if (!fz) { pc = 0x80AE3C4u; goto out; }
L_80AE394: cyc -= 2; r1 = 0x80C8888u;
L_80AE396: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AE398: cyc -= 2; ADDS(r0, r0, r1);
L_80AE39A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AE39C: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80AE39E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AE3A0: cyc -= 2; r1 *= r5; NZ(r1); cyc -= 3;
L_80AE3A2: cyc -= 2; r9 = r1;
L_80AE3A4: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AE3A6: cyc -= 2; r0 = r0 + r9;
L_80AE3A8: cyc -= 2; { pc = 0x80AE3C2u; goto out; }
    pc = 0x80AE3AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9482(void)
{
    REGS();
    switch (pc) {
    case 0x80AE3B0u: goto L_80AE3B0;
    case 0x80AE3B2u: goto L_80AE3B2;
    case 0x80AE3B4u: goto L_80AE3B4;
    case 0x80AE3B6u: goto L_80AE3B6;
    case 0x80AE3B8u: goto L_80AE3B8;
    case 0x80AE3BAu: goto L_80AE3BA;
    case 0x80AE3BCu: goto L_80AE3BC;
    case 0x80AE3BEu: goto L_80AE3BE;
    case 0x80AE3C0u: goto L_80AE3C0;
    case 0x80AE3C2u: goto L_80AE3C2;
    case 0x80AE3C4u: goto L_80AE3C4;
    case 0x80AE3C6u: goto L_80AE3C6;
    case 0x80AE3C8u: goto L_80AE3C8;
    case 0x80AE3CAu: goto L_80AE3CA;
    case 0x80AE3CCu: goto L_80AE3CC;
    case 0x80AE3CEu: goto L_80AE3CE;
    case 0x80AE3D0u: goto L_80AE3D0;
    case 0x80AE3D2u: goto L_80AE3D2;
    case 0x80AE3D4u: goto L_80AE3D4;
    case 0x80AE3D6u: goto L_80AE3D6;
    case 0x80AE3D8u: goto L_80AE3D8;
    default: goto bad;
    }
L_80AE3B0: cyc -= 2; r1 = 0x80C8888u;
L_80AE3B2: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AE3B4: cyc -= 2; ADDS(r0, r0, r1);
L_80AE3B6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AE3B8: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80AE3BA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AE3BC: cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
L_80AE3BE: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AE3C0: cyc -= 2; ADDS(r0, r0, r6);
L_80AE3C2: cyc -= 2; w32(r4 + 44, r0);
L_80AE3C4: cyc -= 2; r1 = 0x3333u;
L_80AE3C6: cyc -= 2; ADDS(r0, r6, r1);
L_80AE3C8: cyc -= 2; r1 = 0x6665u;
L_80AE3CA: cyc -= 2; CMP(r0, r1);
L_80AE3CC: cyc -= 2; if (fc && !fz) { pc = 0x80AE3E8u; goto out; }
L_80AE3CE: cyc -= 2; r0 = 0x3333u;
L_80AE3D0: cyc -= 2; r0 = r0 + r9;
L_80AE3D2: cyc -= 2; CMP(r0, r1);
L_80AE3D4: cyc -= 2; if (fc && !fz) { pc = 0x80AE3E8u; goto out; }
L_80AE3D6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE3D8: cyc -= 2; { pc = 0x80AE3EAu; goto out; }
    pc = 0x80AE3DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9483(void)
{
    REGS();
    switch (pc) {
    case 0x80AE3E8u: goto L_80AE3E8;
    case 0x80AE3EAu: goto L_80AE3EA;
    case 0x80AE3ECu: goto L_80AE3EC;
    case 0x80AE3EEu: goto L_80AE3EE;
    case 0x80AE3F0u: goto L_80AE3F0;
    default: goto bad;
    }
L_80AE3E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AE3EA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80AE3EC: cyc -= 2; r8_ = r3;
L_80AE3EE: cyc -= 2; r9 = r4;
L_80AE3F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE3F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9484(void)
{
    REGS();
    switch (pc) {
    case 0x80AE3F4u: goto L_80AE3F4;
    case 0x80AE3F6u: goto L_80AE3F6;
    case 0x80AE3F8u: goto L_80AE3F8;
    case 0x80AE3FAu: goto L_80AE3FA;
    case 0x80AE3FCu: goto L_80AE3FC;
    case 0x80AE3FEu: goto L_80AE3FE;
    case 0x80AE400u: goto L_80AE400;
    case 0x80AE402u: goto L_80AE402;
    case 0x80AE404u: goto L_80AE404;
    case 0x80AE406u: goto L_80AE406;
    case 0x80AE408u: goto L_80AE408;
    case 0x80AE40Au: goto L_80AE40A;
    case 0x80AE40Cu: goto L_80AE40C;
    case 0x80AE40Eu: goto L_80AE40E;
    case 0x80AE410u: goto L_80AE410;
    case 0x80AE412u: goto L_80AE412;
    case 0x80AE414u: goto L_80AE414;
    case 0x80AE416u: goto L_80AE416;
    case 0x80AE418u: goto L_80AE418;
    case 0x80AE41Au: goto L_80AE41A;
    case 0x80AE41Cu: goto L_80AE41C;
    case 0x80AE41Eu: goto L_80AE41E;
    case 0x80AE420u: goto L_80AE420;
    case 0x80AE422u: goto L_80AE422;
    case 0x80AE424u: goto L_80AE424;
    case 0x80AE426u: goto L_80AE426;
    case 0x80AE428u: goto L_80AE428;
    case 0x80AE42Au: goto L_80AE42A;
    case 0x80AE42Cu: goto L_80AE42C;
    case 0x80AE42Eu: goto L_80AE42E;
    case 0x80AE430u: goto L_80AE430;
    case 0x80AE432u: goto L_80AE432;
    case 0x80AE434u: goto L_80AE434;
    case 0x80AE436u: goto L_80AE436;
    case 0x80AE438u: goto L_80AE438;
    case 0x80AE43Au: goto L_80AE43A;
    case 0x80AE43Cu: goto L_80AE43C;
    case 0x80AE43Eu: goto L_80AE43E;
    default: goto bad;
    }
L_80AE3F4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AE3F6: cyc -= 2; r7 = r9;
L_80AE3F8: cyc -= 2; r6 = r8_;
L_80AE3FA: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80AE3FC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE3FE: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80AE400: cyc -= 2; r8_ = r2;
L_80AE402: cyc -= 2; r9 = r3;
L_80AE404: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80AE406: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80AE408: cyc -= 2; r0 = ldr16(r4 + 42);
L_80AE40A: cyc -= 2; r1 = 0xEu; NZ(r1);
L_80AE40C: cyc -= 2; r1 &= r0; NZ(r1);
L_80AE40E: cyc -= 2; r12 = r1;
L_80AE410: cyc -= 2; r2 = 0xE0u; NZ(r2);
L_80AE412: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_80AE414: cyc -= 2; r2 &= r0; NZ(r2);
L_80AE416: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80AE418: cyc -= 2; CMP(r1, 0x0u);
L_80AE41A: cyc -= 2; if (fz) goto L_80AE420;
L_80AE41C: cyc -= 2; CMP(r2, 0x0u);
L_80AE41E: cyc -= 2; if (!fz) { pc = 0x80AE4BAu; goto out; }
L_80AE420: cyc -= 2; r1 |= r2; NZ(r1);
L_80AE422: cyc -= 2; CMP(r1, 0x0u);
L_80AE424: cyc -= 2; if (!fz) { pc = 0x80AE444u; goto out; }
L_80AE426: cyc -= 2; r1 = 0x80C8888u;
L_80AE428: cyc -= 2; r0 = r8_;
L_80AE42A: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80AE42C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AE42E: cyc -= 2; ADDS(r0, r0, r1);
L_80AE430: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AE432: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80AE434: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80AE436: cyc -= 2; r7 *= r5; NZ(r7); cyc -= 3;
L_80AE438: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AE43A: cyc -= 2; SUBS(r0, r0, r7);
L_80AE43C: cyc -= 2; w32(r4 + 48, r0);
L_80AE43E: cyc -= 2; { pc = 0x80AE4A6u; goto out; }
    pc = 0x80AE440u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9485(void)
{
    REGS();
    switch (pc) {
    case 0x80AE444u: goto L_80AE444;
    case 0x80AE446u: goto L_80AE446;
    case 0x80AE448u: goto L_80AE448;
    case 0x80AE44Au: goto L_80AE44A;
    case 0x80AE44Cu: goto L_80AE44C;
    case 0x80AE44Eu: goto L_80AE44E;
    case 0x80AE450u: goto L_80AE450;
    case 0x80AE452u: goto L_80AE452;
    case 0x80AE454u: goto L_80AE454;
    case 0x80AE456u: goto L_80AE456;
    case 0x80AE458u: goto L_80AE458;
    case 0x80AE45Au: goto L_80AE45A;
    case 0x80AE45Cu: goto L_80AE45C;
    case 0x80AE45Eu: goto L_80AE45E;
    case 0x80AE460u: goto L_80AE460;
    case 0x80AE462u: goto L_80AE462;
    case 0x80AE464u: goto L_80AE464;
    case 0x80AE466u: goto L_80AE466;
    case 0x80AE468u: goto L_80AE468;
    case 0x80AE46Au: goto L_80AE46A;
    case 0x80AE46Cu: goto L_80AE46C;
    case 0x80AE46Eu: goto L_80AE46E;
    case 0x80AE470u: goto L_80AE470;
    case 0x80AE472u: goto L_80AE472;
    case 0x80AE474u: goto L_80AE474;
    case 0x80AE476u: goto L_80AE476;
    case 0x80AE478u: goto L_80AE478;
    case 0x80AE47Au: goto L_80AE47A;
    case 0x80AE47Cu: goto L_80AE47C;
    case 0x80AE47Eu: goto L_80AE47E;
    case 0x80AE480u: goto L_80AE480;
    case 0x80AE482u: goto L_80AE482;
    case 0x80AE484u: goto L_80AE484;
    case 0x80AE486u: goto L_80AE486;
    case 0x80AE488u: goto L_80AE488;
    case 0x80AE48Au: goto L_80AE48A;
    case 0x80AE48Cu: goto L_80AE48C;
    case 0x80AE48Eu: goto L_80AE48E;
    case 0x80AE490u: goto L_80AE490;
    case 0x80AE492u: goto L_80AE492;
    case 0x80AE494u: goto L_80AE494;
    case 0x80AE496u: goto L_80AE496;
    case 0x80AE498u: goto L_80AE498;
    case 0x80AE49Au: goto L_80AE49A;
    case 0x80AE49Cu: goto L_80AE49C;
    case 0x80AE49Eu: goto L_80AE49E;
    case 0x80AE4A0u: goto L_80AE4A0;
    case 0x80AE4A2u: goto L_80AE4A2;
    case 0x80AE4A4u: goto L_80AE4A4;
    case 0x80AE4A6u: goto L_80AE4A6;
    case 0x80AE4A8u: goto L_80AE4A8;
    case 0x80AE4AAu: goto L_80AE4AA;
    case 0x80AE4ACu: goto L_80AE4AC;
    case 0x80AE4AEu: goto L_80AE4AE;
    case 0x80AE4B0u: goto L_80AE4B0;
    case 0x80AE4B2u: goto L_80AE4B2;
    case 0x80AE4B4u: goto L_80AE4B4;
    case 0x80AE4B6u: goto L_80AE4B6;
    case 0x80AE4B8u: goto L_80AE4B8;
    case 0x80AE4BAu: goto L_80AE4BA;
    case 0x80AE4BCu: goto L_80AE4BC;
    case 0x80AE4BEu: goto L_80AE4BE;
    case 0x80AE4C0u: goto L_80AE4C0;
    case 0x80AE4C2u: goto L_80AE4C2;
    case 0x80AE4C4u: goto L_80AE4C4;
    case 0x80AE4C6u: goto L_80AE4C6;
    case 0x80AE4C8u: goto L_80AE4C8;
    case 0x80AE4CAu: goto L_80AE4CA;
    case 0x80AE4CCu: goto L_80AE4CC;
    case 0x80AE4CEu: goto L_80AE4CE;
    default: goto bad;
    }
L_80AE444: cyc -= 2; r2 = r12;
L_80AE446: cyc -= 2; CMP(r2, 0x4u);
L_80AE448: cyc -= 2; if (!fz) goto L_80AE45E;
L_80AE44A: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
L_80AE44C: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AE44E: cyc -= 2; SUBS(r0, r0, r7);
L_80AE450: cyc -= 2; w32(r4 + 44, r0);
L_80AE452: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE454: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80AE456: cyc -= 2; r2 = r9;
L_80AE458: cyc -= 2; r14 = 0x80AD45Cu;
L_80AE45A: cyc -= 2; { u32 t = r14 + 1680; r14 = 0x80AE45Du; pc = t & ~1u; goto out; }
L_80AE45C: cyc -= 2; goto L_80AE478;
L_80AE45E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE460: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80AE462: cyc -= 2; CMP(r3, r0);
L_80AE464: cyc -= 2; if (!fz) goto L_80AE478;
L_80AE466: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
L_80AE468: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AE46A: cyc -= 2; SUBS(r0, r0, r7);
L_80AE46C: cyc -= 2; w32(r4 + 48, r0);
L_80AE46E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE470: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80AE472: cyc -= 2; r2 = r9;
L_80AE474: cyc -= 2; r14 = 0x80AD478u;
L_80AE476: cyc -= 2; { u32 t = r14 + 1652; r14 = 0x80AE479u; pc = t & ~1u; goto out; }
L_80AE478: cyc -= 2; r2 = ldr16(r4 + 42);
L_80AE47A: cyc -= 2; r0 = 0xEu; NZ(r0);
L_80AE47C: cyc -= 2; r0 &= r2; NZ(r0);
L_80AE47E: cyc -= 2; CMP(r0, 0x0u);
L_80AE480: cyc -= 2; if (!fz) goto L_80AE49A;
L_80AE482: cyc -= 2; r1 = 0x80C8888u;
L_80AE484: cyc -= 2; r0 = r8_;
L_80AE486: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80AE488: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AE48A: cyc -= 2; ADDS(r0, r0, r1);
L_80AE48C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AE48E: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80AE490: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AE492: cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
L_80AE494: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AE496: cyc -= 2; SUBS(r0, r0, r6);
L_80AE498: cyc -= 2; w32(r4 + 48, r0);
L_80AE49A: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80AE49C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80AE49E: cyc -= 2; r0 &= r2; NZ(r0);
L_80AE4A0: cyc -= 2; CMP(r0, 0x0u);
L_80AE4A2: cyc -= 2; if (!fz) goto L_80AE4BA;
L_80AE4A4: cyc -= 2; r1 = 0x80C8888u;
L_80AE4A6: cyc -= 2; r2 = r8_;
L_80AE4A8: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AE4AA: cyc -= 2; ADDS(r0, r0, r1);
L_80AE4AC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AE4AE: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80AE4B0: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AE4B2: cyc -= 2; r6 *= r5; NZ(r6); cyc -= 3;
L_80AE4B4: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AE4B6: cyc -= 2; ADDS(r0, r0, r6);
L_80AE4B8: cyc -= 2; w32(r4 + 44, r0);
L_80AE4BA: cyc -= 2; r2 = 0x3333u;
L_80AE4BC: cyc -= 2; ADDS(r0, r7, r2);
L_80AE4BE: cyc -= 2; r1 = 0x6665u;
L_80AE4C0: cyc -= 2; CMP(r0, r1);
L_80AE4C2: cyc -= 2; if (fc && !fz) { pc = 0x80AE4DCu; goto out; }
L_80AE4C4: cyc -= 2; r2 = 0x3333u;
L_80AE4C6: cyc -= 2; ADDS(r0, r6, r2);
L_80AE4C8: cyc -= 2; CMP(r0, r1);
L_80AE4CA: cyc -= 2; if (fc && !fz) { pc = 0x80AE4DCu; goto out; }
L_80AE4CC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE4CE: cyc -= 2; { pc = 0x80AE4DEu; goto out; }
    pc = 0x80AE4D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9486(void)
{
    REGS();
    switch (pc) {
    case 0x80AE4DCu: goto L_80AE4DC;
    case 0x80AE4DEu: goto L_80AE4DE;
    case 0x80AE4E0u: goto L_80AE4E0;
    case 0x80AE4E2u: goto L_80AE4E2;
    case 0x80AE4E4u: goto L_80AE4E4;
    default: goto bad;
    }
L_80AE4DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AE4DE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80AE4E0: cyc -= 2; r8_ = r3;
L_80AE4E2: cyc -= 2; r9 = r4;
L_80AE4E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE4E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9487(void)
{
    REGS();
    switch (pc) {
    case 0x80AE4E8u: goto L_80AE4E8;
    case 0x80AE4EAu: goto L_80AE4EA;
    case 0x80AE4ECu: goto L_80AE4EC;
    case 0x80AE4EEu: goto L_80AE4EE;
    case 0x80AE4F0u: goto L_80AE4F0;
    case 0x80AE4F2u: goto L_80AE4F2;
    case 0x80AE4F4u: goto L_80AE4F4;
    case 0x80AE4F6u: goto L_80AE4F6;
    case 0x80AE4F8u: goto L_80AE4F8;
    case 0x80AE4FAu: goto L_80AE4FA;
    case 0x80AE4FCu: goto L_80AE4FC;
    case 0x80AE4FEu: goto L_80AE4FE;
    case 0x80AE500u: goto L_80AE500;
    case 0x80AE502u: goto L_80AE502;
    case 0x80AE504u: goto L_80AE504;
    case 0x80AE506u: goto L_80AE506;
    case 0x80AE508u: goto L_80AE508;
    case 0x80AE50Au: goto L_80AE50A;
    case 0x80AE50Cu: goto L_80AE50C;
    case 0x80AE50Eu: goto L_80AE50E;
    case 0x80AE510u: goto L_80AE510;
    case 0x80AE512u: goto L_80AE512;
    case 0x80AE514u: goto L_80AE514;
    case 0x80AE516u: goto L_80AE516;
    case 0x80AE518u: goto L_80AE518;
    case 0x80AE51Au: goto L_80AE51A;
    case 0x80AE51Cu: goto L_80AE51C;
    case 0x80AE51Eu: goto L_80AE51E;
    case 0x80AE520u: goto L_80AE520;
    case 0x80AE522u: goto L_80AE522;
    case 0x80AE524u: goto L_80AE524;
    case 0x80AE526u: goto L_80AE526;
    case 0x80AE528u: goto L_80AE528;
    case 0x80AE52Au: goto L_80AE52A;
    case 0x80AE52Cu: goto L_80AE52C;
    case 0x80AE52Eu: goto L_80AE52E;
    case 0x80AE530u: goto L_80AE530;
    case 0x80AE532u: goto L_80AE532;
    case 0x80AE534u: goto L_80AE534;
    case 0x80AE536u: goto L_80AE536;
    case 0x80AE538u: goto L_80AE538;
    case 0x80AE53Au: goto L_80AE53A;
    case 0x80AE53Cu: goto L_80AE53C;
    case 0x80AE53Eu: goto L_80AE53E;
    default: goto bad;
    }
L_80AE4E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AE4EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE4EC: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE4EE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE4F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE4F2: cyc -= 2; CMP(r0, 0x0u);
L_80AE4F4: cyc -= 2; if (!fz) goto L_80AE510;
L_80AE4F6: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE4F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE4FA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AE4FC: cyc -= 2; r14 = 0x80AD500u;
L_80AE4FE: cyc -= 2; { u32 t = r14 + 1516; r14 = 0x80AE501u; pc = t & ~1u; goto out; }
L_80AE500: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80AE502: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80AE504: cyc -= 2; r2 = rd8(r4 + 21);
L_80AE506: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE508: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AE50A: cyc -= 2; r14 = 0x80AD50Eu;
L_80AE50C: cyc -= 2; { u32 t = r14 + 2106; r14 = 0x80AE50Fu; pc = t & ~1u; goto out; }
L_80AE50E: cyc -= 2; goto L_80AE512;
L_80AE510: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE512: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AE514: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AE516: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE518: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE51A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE51C: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE51E: cyc -= 2; CMP(r0, 0x0u);
L_80AE520: cyc -= 2; if (!fz) goto L_80AE53C;
L_80AE522: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE524: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE526: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80AE528: cyc -= 2; r14 = 0x80AD52Cu;
L_80AE52A: cyc -= 2; { u32 t = r14 + 1472; r14 = 0x80AE52Du; pc = t & ~1u; goto out; }
L_80AE52C: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80AE52E: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80AE530: cyc -= 2; r2 = rd8(r4 + 21);
L_80AE532: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE534: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80AE536: cyc -= 2; r14 = 0x80AD53Au;
L_80AE538: cyc -= 2; { u32 t = r14 + 2062; r14 = 0x80AE53Bu; pc = t & ~1u; goto out; }
L_80AE53A: cyc -= 2; goto L_80AE53E;
L_80AE53C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE53E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE540u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9488(void)
{
    REGS();
    switch (pc) {
    case 0x80AE540u: goto L_80AE540;
    case 0x80AE542u: goto L_80AE542;
    case 0x80AE544u: goto L_80AE544;
    case 0x80AE546u: goto L_80AE546;
    case 0x80AE548u: goto L_80AE548;
    case 0x80AE54Au: goto L_80AE54A;
    case 0x80AE54Cu: goto L_80AE54C;
    case 0x80AE54Eu: goto L_80AE54E;
    case 0x80AE550u: goto L_80AE550;
    case 0x80AE552u: goto L_80AE552;
    case 0x80AE554u: goto L_80AE554;
    case 0x80AE556u: goto L_80AE556;
    case 0x80AE558u: goto L_80AE558;
    case 0x80AE55Au: goto L_80AE55A;
    case 0x80AE55Cu: goto L_80AE55C;
    case 0x80AE55Eu: goto L_80AE55E;
    case 0x80AE560u: goto L_80AE560;
    case 0x80AE562u: goto L_80AE562;
    case 0x80AE564u: goto L_80AE564;
    case 0x80AE566u: goto L_80AE566;
    case 0x80AE568u: goto L_80AE568;
    case 0x80AE56Au: goto L_80AE56A;
    case 0x80AE56Cu: goto L_80AE56C;
    case 0x80AE56Eu: goto L_80AE56E;
    case 0x80AE570u: goto L_80AE570;
    case 0x80AE572u: goto L_80AE572;
    case 0x80AE574u: goto L_80AE574;
    case 0x80AE576u: goto L_80AE576;
    case 0x80AE578u: goto L_80AE578;
    case 0x80AE57Au: goto L_80AE57A;
    case 0x80AE57Cu: goto L_80AE57C;
    case 0x80AE57Eu: goto L_80AE57E;
    case 0x80AE580u: goto L_80AE580;
    case 0x80AE582u: goto L_80AE582;
    case 0x80AE584u: goto L_80AE584;
    case 0x80AE586u: goto L_80AE586;
    case 0x80AE588u: goto L_80AE588;
    case 0x80AE58Au: goto L_80AE58A;
    case 0x80AE58Cu: goto L_80AE58C;
    case 0x80AE58Eu: goto L_80AE58E;
    case 0x80AE590u: goto L_80AE590;
    case 0x80AE592u: goto L_80AE592;
    case 0x80AE594u: goto L_80AE594;
    case 0x80AE596u: goto L_80AE596;
    default: goto bad;
    }
L_80AE540: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AE542: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE544: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE546: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE548: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE54A: cyc -= 2; CMP(r0, 0x0u);
L_80AE54C: cyc -= 2; if (!fz) goto L_80AE568;
L_80AE54E: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE550: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE552: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80AE554: cyc -= 2; r14 = 0x80AD558u;
L_80AE556: cyc -= 2; { u32 t = r14 + 1428; r14 = 0x80AE559u; pc = t & ~1u; goto out; }
L_80AE558: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80AE55A: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80AE55C: cyc -= 2; r2 = rd8(r4 + 21);
L_80AE55E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE560: cyc -= 2; r3 = 0x2u; NZ(r3);
L_80AE562: cyc -= 2; r14 = 0x80AD566u;
L_80AE564: cyc -= 2; { u32 t = r14 + 2018; r14 = 0x80AE567u; pc = t & ~1u; goto out; }
L_80AE566: cyc -= 2; goto L_80AE56A;
L_80AE568: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE56A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AE56C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AE56E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE570: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE572: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE574: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE576: cyc -= 2; CMP(r0, 0x0u);
L_80AE578: cyc -= 2; if (!fz) goto L_80AE594;
L_80AE57A: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE57C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE57E: cyc -= 2; r2 = 0xAu; NZ(r2);
L_80AE580: cyc -= 2; r14 = 0x80AD584u;
L_80AE582: cyc -= 2; { u32 t = r14 + 1384; r14 = 0x80AE585u; pc = t & ~1u; goto out; }
L_80AE584: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80AE586: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80AE588: cyc -= 2; r2 = rd8(r4 + 21);
L_80AE58A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE58C: cyc -= 2; r3 = 0xAu; NZ(r3);
L_80AE58E: cyc -= 2; r14 = 0x80AD592u;
L_80AE590: cyc -= 2; { u32 t = r14 + 1974; r14 = 0x80AE593u; pc = t & ~1u; goto out; }
L_80AE592: cyc -= 2; goto L_80AE596;
L_80AE594: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE596: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE598u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9489(void)
{
    REGS();
    switch (pc) {
    case 0x80AE598u: goto L_80AE598;
    case 0x80AE59Au: goto L_80AE59A;
    case 0x80AE59Cu: goto L_80AE59C;
    case 0x80AE59Eu: goto L_80AE59E;
    case 0x80AE5A0u: goto L_80AE5A0;
    case 0x80AE5A2u: goto L_80AE5A2;
    case 0x80AE5A4u: goto L_80AE5A4;
    case 0x80AE5A6u: goto L_80AE5A6;
    case 0x80AE5A8u: goto L_80AE5A8;
    case 0x80AE5AAu: goto L_80AE5AA;
    case 0x80AE5ACu: goto L_80AE5AC;
    case 0x80AE5AEu: goto L_80AE5AE;
    case 0x80AE5B0u: goto L_80AE5B0;
    case 0x80AE5B2u: goto L_80AE5B2;
    case 0x80AE5B4u: goto L_80AE5B4;
    case 0x80AE5B6u: goto L_80AE5B6;
    case 0x80AE5B8u: goto L_80AE5B8;
    case 0x80AE5BAu: goto L_80AE5BA;
    case 0x80AE5BCu: goto L_80AE5BC;
    case 0x80AE5BEu: goto L_80AE5BE;
    case 0x80AE5C0u: goto L_80AE5C0;
    case 0x80AE5C2u: goto L_80AE5C2;
    case 0x80AE5C4u: goto L_80AE5C4;
    case 0x80AE5C6u: goto L_80AE5C6;
    case 0x80AE5C8u: goto L_80AE5C8;
    case 0x80AE5CAu: goto L_80AE5CA;
    case 0x80AE5CCu: goto L_80AE5CC;
    case 0x80AE5CEu: goto L_80AE5CE;
    case 0x80AE5D0u: goto L_80AE5D0;
    case 0x80AE5D2u: goto L_80AE5D2;
    case 0x80AE5D4u: goto L_80AE5D4;
    case 0x80AE5D6u: goto L_80AE5D6;
    case 0x80AE5D8u: goto L_80AE5D8;
    case 0x80AE5DAu: goto L_80AE5DA;
    case 0x80AE5DCu: goto L_80AE5DC;
    case 0x80AE5DEu: goto L_80AE5DE;
    case 0x80AE5E0u: goto L_80AE5E0;
    case 0x80AE5E2u: goto L_80AE5E2;
    case 0x80AE5E4u: goto L_80AE5E4;
    case 0x80AE5E6u: goto L_80AE5E6;
    case 0x80AE5E8u: goto L_80AE5E8;
    case 0x80AE5EAu: goto L_80AE5EA;
    case 0x80AE5ECu: goto L_80AE5EC;
    default: goto bad;
    }
L_80AE598: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AE59A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE59C: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE59E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE5A0: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE5A2: cyc -= 2; CMP(r0, 0x0u);
L_80AE5A4: cyc -= 2; if (!fz) goto L_80AE5C0;
L_80AE5A6: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE5A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE5AA: cyc -= 2; r2 = 0xCu; NZ(r2);
L_80AE5AC: cyc -= 2; r14 = 0x80AD5B0u;
L_80AE5AE: cyc -= 2; { u32 t = r14 + 1340; r14 = 0x80AE5B1u; pc = t & ~1u; goto out; }
L_80AE5B0: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80AE5B2: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80AE5B4: cyc -= 2; r2 = rd8(r4 + 21);
L_80AE5B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE5B8: cyc -= 2; r3 = 0xCu; NZ(r3);
L_80AE5BA: cyc -= 2; r14 = 0x80AD5BEu;
L_80AE5BC: cyc -= 2; { u32 t = r14 + 1930; r14 = 0x80AE5BFu; pc = t & ~1u; goto out; }
L_80AE5BE: cyc -= 2; goto L_80AE5C2;
L_80AE5C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE5C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AE5C4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AE5C6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AE5C8: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80AE5CA: cyc -= 2; ADDS(r6, r2, 0x0u);
L_80AE5CC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE5CE: cyc -= 2; r0 &= r4; NZ(r0);
L_80AE5D0: cyc -= 2; CMP(r0, 0x0u);
L_80AE5D2: cyc -= 2; if (!fz) goto L_80AE5EA;
L_80AE5D4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AE5D6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AE5D8: cyc -= 2; r14 = 0x80AD5DCu;
L_80AE5DA: cyc -= 2; { u32 t = r14 + 1296; r14 = 0x80AE5DDu; pc = t & ~1u; goto out; }
L_80AE5DC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AE5DE: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80AE5E0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80AE5E2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AE5E4: cyc -= 2; r14 = 0x80AD5E8u;
L_80AE5E6: cyc -= 2; { u32 t = r14 + 1888; r14 = 0x80AE5E9u; pc = t & ~1u; goto out; }
L_80AE5E8: cyc -= 2; goto L_80AE5EC;
L_80AE5EA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE5EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE5EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9490(void)
{
    REGS();
    switch (pc) {
    case 0x80AE5F0u: goto L_80AE5F0;
    case 0x80AE5F2u: goto L_80AE5F2;
    case 0x80AE5F4u: goto L_80AE5F4;
    case 0x80AE5F6u: goto L_80AE5F6;
    case 0x80AE5F8u: goto L_80AE5F8;
    case 0x80AE5FAu: goto L_80AE5FA;
    case 0x80AE5FCu: goto L_80AE5FC;
    case 0x80AE5FEu: goto L_80AE5FE;
    case 0x80AE600u: goto L_80AE600;
    case 0x80AE602u: goto L_80AE602;
    case 0x80AE604u: goto L_80AE604;
    case 0x80AE606u: goto L_80AE606;
    case 0x80AE608u: goto L_80AE608;
    case 0x80AE60Au: goto L_80AE60A;
    case 0x80AE60Cu: goto L_80AE60C;
    case 0x80AE60Eu: goto L_80AE60E;
    case 0x80AE610u: goto L_80AE610;
    case 0x80AE612u: goto L_80AE612;
    case 0x80AE614u: goto L_80AE614;
    case 0x80AE616u: goto L_80AE616;
    case 0x80AE618u: goto L_80AE618;
    case 0x80AE61Au: goto L_80AE61A;
    case 0x80AE61Cu: goto L_80AE61C;
    case 0x80AE61Eu: goto L_80AE61E;
    case 0x80AE620u: goto L_80AE620;
    case 0x80AE622u: goto L_80AE622;
    case 0x80AE624u: goto L_80AE624;
    default: goto bad;
    }
L_80AE5F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AE5F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE5F4: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE5F6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE5F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE5FA: cyc -= 2; CMP(r0, 0x0u);
L_80AE5FC: cyc -= 2; if (!fz) goto L_80AE622;
L_80AE5FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE600: cyc -= 2; r14 = 0x80AE604u;
L_80AE602: cyc -= 2; { u32 t = r14 + 36; r14 = 0x80AE605u; pc = t & ~1u; goto out; }
L_80AE604: cyc -= 2; CMP(r0, 0x0u);
L_80AE606: cyc -= 2; if (!fz) goto L_80AE622;
L_80AE608: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE60A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE60C: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80AE60E: cyc -= 2; r14 = 0x80AD612u;
L_80AE610: cyc -= 2; { u32 t = r14 + 1242; r14 = 0x80AE613u; pc = t & ~1u; goto out; }
L_80AE612: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80AE614: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80AE616: cyc -= 2; r2 = rd8(r4 + 21);
L_80AE618: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE61A: cyc -= 2; r3 = 0x3u; NZ(r3);
L_80AE61C: cyc -= 2; r14 = 0x80AD620u;
L_80AE61E: cyc -= 2; { u32 t = r14 + 1832; r14 = 0x80AE621u; pc = t & ~1u; goto out; }
L_80AE620: cyc -= 2; goto L_80AE624;
L_80AE622: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE624: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE626u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9491(void)
{
    REGS();
    switch (pc) {
    case 0x80AE628u: goto L_80AE628;
    case 0x80AE62Au: goto L_80AE62A;
    case 0x80AE62Cu: goto L_80AE62C;
    case 0x80AE62Eu: goto L_80AE62E;
    case 0x80AE630u: goto L_80AE630;
    case 0x80AE632u: goto L_80AE632;
    case 0x80AE634u: goto L_80AE634;
    case 0x80AE636u: goto L_80AE636;
    case 0x80AE638u: goto L_80AE638;
    case 0x80AE63Au: goto L_80AE63A;
    case 0x80AE63Cu: goto L_80AE63C;
    case 0x80AE63Eu: goto L_80AE63E;
    case 0x80AE640u: goto L_80AE640;
    case 0x80AE642u: goto L_80AE642;
    case 0x80AE644u: goto L_80AE644;
    case 0x80AE646u: goto L_80AE646;
    case 0x80AE648u: goto L_80AE648;
    case 0x80AE64Au: goto L_80AE64A;
    case 0x80AE64Cu: goto L_80AE64C;
    case 0x80AE64Eu: goto L_80AE64E;
    case 0x80AE650u: goto L_80AE650;
    case 0x80AE652u: goto L_80AE652;
    case 0x80AE654u: goto L_80AE654;
    case 0x80AE656u: goto L_80AE656;
    case 0x80AE658u: goto L_80AE658;
    case 0x80AE65Au: goto L_80AE65A;
    case 0x80AE65Cu: goto L_80AE65C;
    case 0x80AE65Eu: goto L_80AE65E;
    case 0x80AE660u: goto L_80AE660;
    case 0x80AE662u: goto L_80AE662;
    case 0x80AE664u: goto L_80AE664;
    case 0x80AE666u: goto L_80AE666;
    case 0x80AE668u: goto L_80AE668;
    case 0x80AE66Au: goto L_80AE66A;
    case 0x80AE66Cu: goto L_80AE66C;
    case 0x80AE66Eu: goto L_80AE66E;
    case 0x80AE670u: goto L_80AE670;
    case 0x80AE672u: goto L_80AE672;
    case 0x80AE674u: goto L_80AE674;
    case 0x80AE676u: goto L_80AE676;
    case 0x80AE678u: goto L_80AE678;
    case 0x80AE67Au: goto L_80AE67A;
    case 0x80AE67Cu: goto L_80AE67C;
    case 0x80AE67Eu: goto L_80AE67E;
    case 0x80AE680u: goto L_80AE680;
    case 0x80AE682u: goto L_80AE682;
    case 0x80AE684u: goto L_80AE684;
    case 0x80AE686u: goto L_80AE686;
    case 0x80AE688u: goto L_80AE688;
    case 0x80AE68Au: goto L_80AE68A;
    case 0x80AE68Cu: goto L_80AE68C;
    case 0x80AE68Eu: goto L_80AE68E;
    case 0x80AE690u: goto L_80AE690;
    case 0x80AE692u: goto L_80AE692;
    default: goto bad;
    }
L_80AE628: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AE62A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE62C: cyc -= 2; r14 = 0x7FFF630u;
L_80AE62E: cyc -= 2; { u32 t = r14 + 3256; r14 = 0x80AE631u; pc = t & ~1u; goto out; }
L_80AE630: cyc -= 2; CMP(r0, 0x88u);
L_80AE632: cyc -= 2; if (fz) goto L_80AE66A;
L_80AE634: cyc -= 2; CMP(r0, 0x88u);
L_80AE636: cyc -= 2; if (fc && !fz) goto L_80AE63E;
L_80AE638: cyc -= 2; CMP(r0, 0x87u);
L_80AE63A: cyc -= 2; if (fz) goto L_80AE648;
L_80AE63C: cyc -= 2; goto L_80AE690;
L_80AE63E: cyc -= 2; CMP(r0, 0x89u);
L_80AE640: cyc -= 2; if (fz) goto L_80AE67A;
L_80AE642: cyc -= 2; CMP(r0, 0x8Au);
L_80AE644: cyc -= 2; if (fz) goto L_80AE658;
L_80AE646: cyc -= 2; goto L_80AE690;
L_80AE648: cyc -= 2; r0 = rd8(r4 + 21);
L_80AE64A: cyc -= 2; ADDS(r0, r0, 0x7u);
L_80AE64C: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80AE64E: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE650: cyc -= 2; CMP(r0, 0xFu);
L_80AE652: cyc -= 2; if (!fz && fn == fv) goto L_80AE690;
L_80AE654: cyc -= 2; r0 = 0xEu; NZ(r0);
L_80AE656: cyc -= 2; goto L_80AE68A;
L_80AE658: cyc -= 2; r0 = rd8(r4 + 21);
L_80AE65A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AE65C: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80AE65E: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE660: cyc -= 2; CMP(r0, 0xFu);
L_80AE662: cyc -= 2; if (!fz && fn == fv) goto L_80AE690;
L_80AE664: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80AE666: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80AE668: cyc -= 2; goto L_80AE68A;
L_80AE66A: cyc -= 2; r0 = rd8(r4 + 21);
L_80AE66C: cyc -= 2; SUBS(r0, r0, 0x9u);
L_80AE66E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80AE670: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE672: cyc -= 2; CMP(r0, 0xFu);
L_80AE674: cyc -= 2; if (!fz && fn == fv) goto L_80AE690;
L_80AE676: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80AE678: cyc -= 2; goto L_80AE68A;
L_80AE67A: cyc -= 2; r0 = rd8(r4 + 21);
L_80AE67C: cyc -= 2; SUBS(r0, r0, 0x11u);
L_80AE67E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80AE680: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE682: cyc -= 2; CMP(r0, 0xFu);
L_80AE684: cyc -= 2; if (!fz && fn == fv) goto L_80AE690;
L_80AE686: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80AE688: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80AE68A: cyc -= 2; w16(r4 + 42, r0);
L_80AE68C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AE68E: cyc -= 2; goto L_80AE692;
L_80AE690: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE692: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE694u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9492(void)
{
    REGS();
    switch (pc) {
    case 0x80AE694u: goto L_80AE694;
    case 0x80AE696u: goto L_80AE696;
    case 0x80AE698u: goto L_80AE698;
    case 0x80AE69Au: goto L_80AE69A;
    case 0x80AE69Cu: goto L_80AE69C;
    case 0x80AE69Eu: goto L_80AE69E;
    case 0x80AE6A0u: goto L_80AE6A0;
    case 0x80AE6A2u: goto L_80AE6A2;
    case 0x80AE6A4u: goto L_80AE6A4;
    case 0x80AE6A6u: goto L_80AE6A6;
    case 0x80AE6A8u: goto L_80AE6A8;
    case 0x80AE6AAu: goto L_80AE6AA;
    case 0x80AE6ACu: goto L_80AE6AC;
    case 0x80AE6AEu: goto L_80AE6AE;
    case 0x80AE6B0u: goto L_80AE6B0;
    case 0x80AE6B2u: goto L_80AE6B2;
    case 0x80AE6B4u: goto L_80AE6B4;
    case 0x80AE6B6u: goto L_80AE6B6;
    case 0x80AE6B8u: goto L_80AE6B8;
    case 0x80AE6BAu: goto L_80AE6BA;
    case 0x80AE6BCu: goto L_80AE6BC;
    case 0x80AE6BEu: goto L_80AE6BE;
    case 0x80AE6C0u: goto L_80AE6C0;
    case 0x80AE6C2u: goto L_80AE6C2;
    case 0x80AE6C4u: goto L_80AE6C4;
    case 0x80AE6C6u: goto L_80AE6C6;
    case 0x80AE6C8u: goto L_80AE6C8;
    case 0x80AE6CAu: goto L_80AE6CA;
    case 0x80AE6CCu: goto L_80AE6CC;
    case 0x80AE6CEu: goto L_80AE6CE;
    case 0x80AE6D0u: goto L_80AE6D0;
    case 0x80AE6D2u: goto L_80AE6D2;
    case 0x80AE6D4u: goto L_80AE6D4;
    case 0x80AE6D6u: goto L_80AE6D6;
    case 0x80AE6D8u: goto L_80AE6D8;
    case 0x80AE6DAu: goto L_80AE6DA;
    case 0x80AE6DCu: goto L_80AE6DC;
    case 0x80AE6DEu: goto L_80AE6DE;
    case 0x80AE6E0u: goto L_80AE6E0;
    case 0x80AE6E2u: goto L_80AE6E2;
    case 0x80AE6E4u: goto L_80AE6E4;
    case 0x80AE6E6u: goto L_80AE6E6;
    case 0x80AE6E8u: goto L_80AE6E8;
    case 0x80AE6EAu: goto L_80AE6EA;
    default: goto bad;
    }
L_80AE694: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AE696: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE698: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE69A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE69C: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE69E: cyc -= 2; CMP(r0, 0x0u);
L_80AE6A0: cyc -= 2; if (!fz) goto L_80AE6BC;
L_80AE6A2: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE6A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE6A6: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80AE6A8: cyc -= 2; r14 = 0x80AD6ACu;
L_80AE6AA: cyc -= 2; { u32 t = r14 + 1088; r14 = 0x80AE6ADu; pc = t & ~1u; goto out; }
L_80AE6AC: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80AE6AE: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80AE6B0: cyc -= 2; r2 = rd8(r4 + 21);
L_80AE6B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE6B4: cyc -= 2; r3 = 0x4u; NZ(r3);
L_80AE6B6: cyc -= 2; r14 = 0x80AD6BAu;
L_80AE6B8: cyc -= 2; { u32 t = r14 + 1678; r14 = 0x80AE6BBu; pc = t & ~1u; goto out; }
L_80AE6BA: cyc -= 2; goto L_80AE6BE;
L_80AE6BC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE6BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AE6C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AE6C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE6C4: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE6C6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE6C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE6CA: cyc -= 2; CMP(r0, 0x0u);
L_80AE6CC: cyc -= 2; if (!fz) goto L_80AE6E8;
L_80AE6CE: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE6D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE6D2: cyc -= 2; r2 = 0x5u; NZ(r2);
L_80AE6D4: cyc -= 2; r14 = 0x80AD6D8u;
L_80AE6D6: cyc -= 2; { u32 t = r14 + 1044; r14 = 0x80AE6D9u; pc = t & ~1u; goto out; }
L_80AE6D8: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80AE6DA: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80AE6DC: cyc -= 2; r2 = rd8(r4 + 21);
L_80AE6DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE6E0: cyc -= 2; r3 = 0x5u; NZ(r3);
L_80AE6E2: cyc -= 2; r14 = 0x80AD6E6u;
L_80AE6E4: cyc -= 2; { u32 t = r14 + 1634; r14 = 0x80AE6E7u; pc = t & ~1u; goto out; }
L_80AE6E6: cyc -= 2; goto L_80AE6EA;
L_80AE6E8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE6EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE6ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9493(void)
{
    REGS();
    switch (pc) {
    case 0x80AE6ECu: goto L_80AE6EC;
    case 0x80AE6EEu: goto L_80AE6EE;
    case 0x80AE6F0u: goto L_80AE6F0;
    case 0x80AE6F2u: goto L_80AE6F2;
    case 0x80AE6F4u: goto L_80AE6F4;
    case 0x80AE6F6u: goto L_80AE6F6;
    case 0x80AE6F8u: goto L_80AE6F8;
    case 0x80AE6FAu: goto L_80AE6FA;
    case 0x80AE6FCu: goto L_80AE6FC;
    case 0x80AE6FEu: goto L_80AE6FE;
    case 0x80AE700u: goto L_80AE700;
    case 0x80AE702u: goto L_80AE702;
    case 0x80AE704u: goto L_80AE704;
    case 0x80AE706u: goto L_80AE706;
    case 0x80AE708u: goto L_80AE708;
    case 0x80AE70Au: goto L_80AE70A;
    case 0x80AE70Cu: goto L_80AE70C;
    case 0x80AE70Eu: goto L_80AE70E;
    case 0x80AE710u: goto L_80AE710;
    case 0x80AE712u: goto L_80AE712;
    case 0x80AE714u: goto L_80AE714;
    case 0x80AE716u: goto L_80AE716;
    case 0x80AE718u: goto L_80AE718;
    default: goto bad;
    }
L_80AE6EC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AE6EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE6F0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AE6F2: cyc -= 2; ADDS(r1, r1, 0x42u);
L_80AE6F4: cyc -= 2; r0 = rd8(r1 + 0);
L_80AE6F6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AE6F8: cyc -= 2; w8(r1 + 0, r0);
L_80AE6FA: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80AE6FC: cyc -= 2; ADDS(r5, r5, 0x3Eu);
L_80AE6FE: cyc -= 2; r1 = rd8(r5 + 0);
L_80AE700: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE702: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80AE704: cyc -= 2; r14 = 0x80AD708u;
L_80AE706: cyc -= 2; { u32 t = r14 + 996; r14 = 0x80AE709u; pc = t & ~1u; goto out; }
L_80AE708: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE70A: cyc -= 2; ADDS(r0, r0, 0x46u);
L_80AE70C: cyc -= 2; r1 = ldr16(r0 + 0);
L_80AE70E: cyc -= 2; r2 = rd8(r5 + 0);
L_80AE710: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE712: cyc -= 2; r3 = 0x2u; NZ(r3);
L_80AE714: cyc -= 2; r14 = 0x80AD718u;
L_80AE716: cyc -= 2; { u32 t = r14 + 1584; r14 = 0x80AE719u; pc = t & ~1u; goto out; }
L_80AE718: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE71Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9494(void)
{
    REGS();
    switch (pc) {
    case 0x80AE71Cu: goto L_80AE71C;
    case 0x80AE71Eu: goto L_80AE71E;
    case 0x80AE720u: goto L_80AE720;
    case 0x80AE722u: goto L_80AE722;
    case 0x80AE724u: goto L_80AE724;
    case 0x80AE726u: goto L_80AE726;
    case 0x80AE728u: goto L_80AE728;
    case 0x80AE72Au: goto L_80AE72A;
    case 0x80AE72Cu: goto L_80AE72C;
    case 0x80AE72Eu: goto L_80AE72E;
    case 0x80AE730u: goto L_80AE730;
    case 0x80AE732u: goto L_80AE732;
    case 0x80AE734u: goto L_80AE734;
    case 0x80AE736u: goto L_80AE736;
    case 0x80AE738u: goto L_80AE738;
    case 0x80AE73Au: goto L_80AE73A;
    case 0x80AE73Cu: goto L_80AE73C;
    case 0x80AE73Eu: goto L_80AE73E;
    case 0x80AE740u: goto L_80AE740;
    case 0x80AE742u: goto L_80AE742;
    case 0x80AE744u: goto L_80AE744;
    case 0x80AE746u: goto L_80AE746;
    case 0x80AE748u: goto L_80AE748;
    default: goto bad;
    }
L_80AE71C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AE71E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE720: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AE722: cyc -= 2; ADDS(r1, r1, 0x42u);
L_80AE724: cyc -= 2; r0 = rd8(r1 + 0);
L_80AE726: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AE728: cyc -= 2; w8(r1 + 0, r0);
L_80AE72A: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80AE72C: cyc -= 2; ADDS(r5, r5, 0x3Eu);
L_80AE72E: cyc -= 2; r1 = rd8(r5 + 0);
L_80AE730: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE732: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80AE734: cyc -= 2; r14 = 0x80AD738u;
L_80AE736: cyc -= 2; { u32 t = r14 + 948; r14 = 0x80AE739u; pc = t & ~1u; goto out; }
L_80AE738: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE73A: cyc -= 2; ADDS(r0, r0, 0x46u);
L_80AE73C: cyc -= 2; r1 = ldr16(r0 + 0);
L_80AE73E: cyc -= 2; r2 = rd8(r5 + 0);
L_80AE740: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE742: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80AE744: cyc -= 2; r14 = 0x80AD748u;
L_80AE746: cyc -= 2; { u32 t = r14 + 1536; r14 = 0x80AE749u; pc = t & ~1u; goto out; }
L_80AE748: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE74Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9495(void)
{
    REGS();
    switch (pc) {
    case 0x80AE74Cu: goto L_80AE74C;
    case 0x80AE74Eu: goto L_80AE74E;
    case 0x80AE750u: goto L_80AE750;
    case 0x80AE752u: goto L_80AE752;
    case 0x80AE754u: goto L_80AE754;
    case 0x80AE756u: goto L_80AE756;
    case 0x80AE758u: goto L_80AE758;
    case 0x80AE75Au: goto L_80AE75A;
    case 0x80AE75Cu: goto L_80AE75C;
    case 0x80AE75Eu: goto L_80AE75E;
    case 0x80AE760u: goto L_80AE760;
    case 0x80AE762u: goto L_80AE762;
    case 0x80AE764u: goto L_80AE764;
    case 0x80AE766u: goto L_80AE766;
    case 0x80AE768u: goto L_80AE768;
    case 0x80AE76Au: goto L_80AE76A;
    case 0x80AE76Cu: goto L_80AE76C;
    case 0x80AE76Eu: goto L_80AE76E;
    case 0x80AE770u: goto L_80AE770;
    case 0x80AE772u: goto L_80AE772;
    case 0x80AE774u: goto L_80AE774;
    case 0x80AE776u: goto L_80AE776;
    case 0x80AE778u: goto L_80AE778;
    case 0x80AE77Au: goto L_80AE77A;
    case 0x80AE77Cu: goto L_80AE77C;
    case 0x80AE77Eu: goto L_80AE77E;
    case 0x80AE780u: goto L_80AE780;
    case 0x80AE782u: goto L_80AE782;
    case 0x80AE784u: goto L_80AE784;
    case 0x80AE786u: goto L_80AE786;
    case 0x80AE788u: goto L_80AE788;
    case 0x80AE78Au: goto L_80AE78A;
    case 0x80AE78Cu: goto L_80AE78C;
    case 0x80AE78Eu: goto L_80AE78E;
    case 0x80AE790u: goto L_80AE790;
    case 0x80AE792u: goto L_80AE792;
    case 0x80AE794u: goto L_80AE794;
    case 0x80AE796u: goto L_80AE796;
    case 0x80AE798u: goto L_80AE798;
    case 0x80AE79Au: goto L_80AE79A;
    case 0x80AE79Cu: goto L_80AE79C;
    case 0x80AE79Eu: goto L_80AE79E;
    case 0x80AE7A0u: goto L_80AE7A0;
    default: goto bad;
    }
L_80AE74C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AE74E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE750: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE752: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE754: cyc -= 2; r0 &= r1; NZ(r0);
L_80AE756: cyc -= 2; CMP(r0, 0x0u);
L_80AE758: cyc -= 2; if (!fz) goto L_80AE774;
L_80AE75A: cyc -= 2; r1 = rd8(r4 + 21);
L_80AE75C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE75E: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80AE760: cyc -= 2; r14 = 0x80AD764u;
L_80AE762: cyc -= 2; { u32 t = r14 + 904; r14 = 0x80AE765u; pc = t & ~1u; goto out; }
L_80AE764: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80AE766: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80AE768: cyc -= 2; r2 = rd8(r4 + 21);
L_80AE76A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AE76C: cyc -= 2; r3 = 0x6u; NZ(r3);
L_80AE76E: cyc -= 2; r14 = 0x80AD772u;
L_80AE770: cyc -= 2; { u32 t = r14 + 1494; r14 = 0x80AE773u; pc = t & ~1u; goto out; }
L_80AE772: cyc -= 2; goto L_80AE776;
L_80AE774: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE776: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AE778: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AE77A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AE77C: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80AE77E: cyc -= 2; ADDS(r6, r2, 0x0u);
L_80AE780: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE782: cyc -= 2; r0 &= r4; NZ(r0);
L_80AE784: cyc -= 2; CMP(r0, 0x0u);
L_80AE786: cyc -= 2; if (!fz) goto L_80AE79E;
L_80AE788: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AE78A: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80AE78C: cyc -= 2; r14 = 0x80AD790u;
L_80AE78E: cyc -= 2; { u32 t = r14 + 860; r14 = 0x80AE791u; pc = t & ~1u; goto out; }
L_80AE790: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AE792: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80AE794: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80AE796: cyc -= 2; r3 = 0x6u; NZ(r3);
L_80AE798: cyc -= 2; r14 = 0x80AD79Cu;
L_80AE79A: cyc -= 2; { u32 t = r14 + 1452; r14 = 0x80AE79Du; pc = t & ~1u; goto out; }
L_80AE79C: cyc -= 2; goto L_80AE7A0;
L_80AE79E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE7A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE7A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9496(void)
{
    REGS();
    switch (pc) {
    case 0x80AE7A4u: goto L_80AE7A4;
    case 0x80AE7A6u: goto L_80AE7A6;
    case 0x80AE7A8u: goto L_80AE7A8;
    case 0x80AE7AAu: goto L_80AE7AA;
    case 0x80AE7ACu: goto L_80AE7AC;
    default: goto bad;
    }
L_80AE7A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AE7A6: cyc -= 2; r3 = 0x2u; NZ(r3);
L_80AE7A8: cyc -= 2; r14 = 0x80AD7ACu;
L_80AE7AA: cyc -= 2; { u32 t = r14 + 1436; r14 = 0x80AE7ADu; pc = t & ~1u; goto out; }
L_80AE7AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE7AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9497(void)
{
    REGS();
    switch (pc) {
    case 0x80AE7B0u: goto L_80AE7B0;
    case 0x80AE7B2u: goto L_80AE7B2;
    case 0x80AE7B4u: goto L_80AE7B4;
    case 0x80AE7B6u: goto L_80AE7B6;
    case 0x80AE7B8u: goto L_80AE7B8;
    case 0x80AE7BAu: goto L_80AE7BA;
    case 0x80AE7BCu: goto L_80AE7BC;
    case 0x80AE7BEu: goto L_80AE7BE;
    case 0x80AE7C0u: goto L_80AE7C0;
    case 0x80AE7C2u: goto L_80AE7C2;
    case 0x80AE7C4u: goto L_80AE7C4;
    case 0x80AE7C6u: goto L_80AE7C6;
    case 0x80AE7C8u: goto L_80AE7C8;
    default: goto bad;
    }
L_80AE7B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AE7B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AE7B4: cyc -= 2; r14 = 0x80527B8u;
L_80AE7B6: cyc -= 2; { u32 t = r14 + 620; r14 = 0x80AE7B9u; pc = t & ~1u; goto out; }
L_80AE7B8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AE7BA: cyc -= 2; r0 = 0x2033A90u;
L_80AE7BC: cyc -= 2; r2 = 0x85Cu;
L_80AE7BE: cyc -= 2; ADDS(r0, r0, r2);
L_80AE7C0: cyc -= 2; w32(r0 + 0, r1);
L_80AE7C2: cyc -= 2; CMP(r4, 0x0u);
L_80AE7C4: cyc -= 2; if (fz) { pc = 0x80AE7D8u; goto out; }
L_80AE7C6: cyc -= 2; r0 = 0x81347DCu;
L_80AE7C8: cyc -= 2; { pc = 0x80AE7DAu; goto out; }
    pc = 0x80AE7CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9498(void)
{
    REGS();
    switch (pc) {
    case 0x80AE7D8u: goto L_80AE7D8;
    case 0x80AE7DAu: goto L_80AE7DA;
    case 0x80AE7DCu: goto L_80AE7DC;
    default: goto bad;
    }
L_80AE7D8: cyc -= 2; r0 = 0x81347B4u;
L_80AE7DA: cyc -= 2; w32(r1 + 24, r0);
L_80AE7DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE7DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9499(void)
{
    REGS();
    switch (pc) {
    case 0x80AE7E4u: goto L_80AE7E4;
    case 0x80AE7E6u: goto L_80AE7E6;
    case 0x80AE7E8u: goto L_80AE7E8;
    case 0x80AE7EAu: goto L_80AE7EA;
    case 0x80AE7ECu: goto L_80AE7EC;
    case 0x80AE7EEu: goto L_80AE7EE;
    case 0x80AE7F0u: goto L_80AE7F0;
    case 0x80AE7F2u: goto L_80AE7F2;
    case 0x80AE7F4u: goto L_80AE7F4;
    case 0x80AE7F6u: goto L_80AE7F6;
    case 0x80AE7F8u: goto L_80AE7F8;
    case 0x80AE7FAu: goto L_80AE7FA;
    case 0x80AE7FCu: goto L_80AE7FC;
    case 0x80AE7FEu: goto L_80AE7FE;
    case 0x80AE800u: goto L_80AE800;
    case 0x80AE802u: goto L_80AE802;
    case 0x80AE804u: goto L_80AE804;
    case 0x80AE806u: goto L_80AE806;
    case 0x80AE808u: goto L_80AE808;
    default: goto bad;
    }
L_80AE7E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AE7E6: cyc -= 2; r0 = 0x3000BF0u;
L_80AE7E8: cyc -= 2; r1 = ldr16(r0 + 32);
L_80AE7EA: cyc -= 2; SUBS(r1, r1, 0x50u);
L_80AE7EC: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80AE7EE: cyc -= 2; r2 = 0x78u; NZ(r2);
L_80AE7F0: cyc -= 2; r3 = 0x50u; NZ(r3);
L_80AE7F2: cyc -= 2; r14 = 0x80027F6u;
L_80AE7F4: cyc -= 2; { u32 t = r14 + 496; r14 = 0x80AE7F7u; pc = t & ~1u; goto out; }
L_80AE7F6: cyc -= 2; CMP(r0, 0x0u);
L_80AE7F8: cyc -= 2; if (fz) { pc = 0x80AE81Cu; goto out; }
L_80AE7FA: cyc -= 2; r14 = 0x80527FEu;
L_80AE7FC: cyc -= 2; { u32 t = r14 + 550; r14 = 0x80AE7FFu; pc = t & ~1u; goto out; }
L_80AE7FE: cyc -= 2; r1 = 0x2033A90u;
L_80AE800: cyc -= 2; r2 = 0x85Cu;
L_80AE802: cyc -= 2; ADDS(r1, r1, r2);
L_80AE804: cyc -= 2; w32(r1 + 0, r0);
L_80AE806: cyc -= 2; r1 = 0x8134694u;
L_80AE808: cyc -= 2; { pc = 0x80AE834u; goto out; }
    pc = 0x80AE80Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9500(void)
{
    REGS();
    switch (pc) {
    case 0x80AE81Cu: goto L_80AE81C;
    case 0x80AE81Eu: goto L_80AE81E;
    case 0x80AE820u: goto L_80AE820;
    case 0x80AE822u: goto L_80AE822;
    case 0x80AE824u: goto L_80AE824;
    case 0x80AE826u: goto L_80AE826;
    case 0x80AE828u: goto L_80AE828;
    case 0x80AE82Au: goto L_80AE82A;
    case 0x80AE82Cu: goto L_80AE82C;
    case 0x80AE82Eu: goto L_80AE82E;
    case 0x80AE830u: goto L_80AE830;
    case 0x80AE832u: goto L_80AE832;
    case 0x80AE834u: goto L_80AE834;
    case 0x80AE836u: goto L_80AE836;
    default: goto bad;
    }
L_80AE81C: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80AE81E: cyc -= 2; r14 = 0x807B822u;
L_80AE820: cyc -= 2; { u32 t = r14 + 3206; r14 = 0x80AE823u; pc = t & ~1u; goto out; }
L_80AE822: cyc -= 2; CMP(r0, 0x0u);
L_80AE824: cyc -= 2; if (fz) goto L_80AE836;
L_80AE826: cyc -= 2; r14 = 0x805282Au;
L_80AE828: cyc -= 2; { u32 t = r14 + 506; r14 = 0x80AE82Bu; pc = t & ~1u; goto out; }
L_80AE82A: cyc -= 2; r1 = 0x2033A90u;
L_80AE82C: cyc -= 2; r2 = 0x85Cu;
L_80AE82E: cyc -= 2; ADDS(r1, r1, r2);
L_80AE830: cyc -= 2; w32(r1 + 0, r0);
L_80AE832: cyc -= 2; r1 = 0x8134608u;
L_80AE834: cyc -= 2; w32(r0 + 24, r1);
L_80AE836: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE838u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9501(void)
{
    REGS();
    switch (pc) {
    case 0x80AE844u: goto L_80AE844;
    case 0x80AE846u: goto L_80AE846;
    case 0x80AE848u: goto L_80AE848;
    case 0x80AE84Au: goto L_80AE84A;
    case 0x80AE84Cu: goto L_80AE84C;
    case 0x80AE84Eu: goto L_80AE84E;
    case 0x80AE850u: goto L_80AE850;
    case 0x80AE852u: goto L_80AE852;
    case 0x80AE854u: goto L_80AE854;
    case 0x80AE856u: goto L_80AE856;
    case 0x80AE858u: goto L_80AE858;
    case 0x80AE85Au: goto L_80AE85A;
    case 0x80AE85Cu: goto L_80AE85C;
    case 0x80AE85Eu: goto L_80AE85E;
    case 0x80AE860u: goto L_80AE860;
    default: goto bad;
    }
L_80AE844: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AE846: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80AE848: cyc -= 2; r14 = 0x807B84Cu;
L_80AE84A: cyc -= 2; { u32 t = r14 + 3164; r14 = 0x80AE84Du; pc = t & ~1u; goto out; }
L_80AE84C: cyc -= 2; CMP(r0, 0x0u);
L_80AE84E: cyc -= 2; if (fz) goto L_80AE860;
L_80AE850: cyc -= 2; r14 = 0x8052854u;
L_80AE852: cyc -= 2; { u32 t = r14 + 464; r14 = 0x80AE855u; pc = t & ~1u; goto out; }
L_80AE854: cyc -= 2; r1 = 0x2033A90u;
L_80AE856: cyc -= 2; r2 = 0x85Cu;
L_80AE858: cyc -= 2; ADDS(r1, r1, r2);
L_80AE85A: cyc -= 2; w32(r1 + 0, r0);
L_80AE85C: cyc -= 2; r1 = 0x8139E58u;
L_80AE85E: cyc -= 2; w32(r0 + 24, r1);
L_80AE860: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AE862u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9502(void)
{
    REGS();
    switch (pc) {
    case 0x80AE870u: goto L_80AE870;
    case 0x80AE872u: goto L_80AE872;
    case 0x80AE874u: goto L_80AE874;
    case 0x80AE878u: goto L_80AE878;
    case 0x80AE87Cu: goto L_80AE87C;
    case 0x80AE880u: goto L_80AE880;
    case 0x80AE882u: goto L_80AE882;
    case 0x80AE884u: goto L_80AE884;
    case 0x80AE886u: goto L_80AE886;
    case 0x80AE888u: goto L_80AE888;
    case 0x80AE88Au: goto L_80AE88A;
    case 0x80AE88Cu: goto L_80AE88C;
    case 0x80AE88Eu: goto L_80AE88E;
    case 0x80AE890u: goto L_80AE890;
    case 0x80AE892u: goto L_80AE892;
    case 0x80AE894u: goto L_80AE894;
    case 0x80AE896u: goto L_80AE896;
    case 0x80AE898u: goto L_80AE898;
    case 0x80AE89Au: goto L_80AE89A;
    case 0x80AE89Cu: goto L_80AE89C;
    case 0x80AE89Eu: goto L_80AE89E;
    case 0x80AE8A0u: goto L_80AE8A0;
    case 0x80AE8A2u: goto L_80AE8A2;
    case 0x80AE8A4u: goto L_80AE8A4;
    case 0x80AE8A6u: goto L_80AE8A6;
    case 0x80AE8A8u: goto L_80AE8A8;
    case 0x80AE8AAu: goto L_80AE8AA;
    case 0x80AE8ACu: goto L_80AE8AC;
    case 0x80AE8AEu: goto L_80AE8AE;
    case 0x80AE8B0u: goto L_80AE8B0;
    case 0x80AE8B2u: goto L_80AE8B2;
    case 0x80AE8B4u: goto L_80AE8B4;
    case 0x80AE8B6u: goto L_80AE8B6;
    case 0x80AE8B8u: goto L_80AE8B8;
    case 0x80AE8BAu: goto L_80AE8BA;
    case 0x80AE8BCu: goto L_80AE8BC;
    case 0x80AE8BEu: goto L_80AE8BE;
    case 0x80AE8C0u: goto L_80AE8C0;
    case 0x80AE8C2u: goto L_80AE8C2;
    case 0x80AE8C4u: goto L_80AE8C4;
    case 0x80AE8C6u: goto L_80AE8C6;
    case 0x80AE8C8u: goto L_80AE8C8;
    case 0x80AE8CAu: goto L_80AE8CA;
    case 0x80AE8CCu: goto L_80AE8CC;
    case 0x80AE8CEu: goto L_80AE8CE;
    case 0x80AE8D0u: goto L_80AE8D0;
    case 0x80AE8D2u: goto L_80AE8D2;
    case 0x80AE8D4u: goto L_80AE8D4;
    case 0x80AE8D6u: goto L_80AE8D6;
    case 0x80AE8D8u: goto L_80AE8D8;
    case 0x80AE8DAu: goto L_80AE8DA;
    case 0x80AE8DCu: goto L_80AE8DC;
    case 0x80AE8DEu: goto L_80AE8DE;
    case 0x80AE8E0u: goto L_80AE8E0;
    case 0x80AE8E2u: goto L_80AE8E2;
    case 0x80AE8E4u: goto L_80AE8E4;
    case 0x80AE8E6u: goto L_80AE8E6;
    case 0x80AE8E8u: goto L_80AE8E8;
    default: goto bad;
    }
L_80AE870: cyc -= 2; r2 = 0x80AE874u;
L_80AE872: cyc -= 2; { pc = r2 & ~1u; goto out; }
L_80AE874: cyc -= 3; { u64 t = (u64)r0 * (u64)r1; r2 = (u32)t; r3 = (u32)(t >> 32); cyc -= 4; }
L_80AE878: cyc -= 3; r0 = r3 + 0x0u;
L_80AE87C: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80AE880: cyc -= 2; r0 = 0x3007FF0u;
L_80AE882: cyc -= 2; r0 = ldr32(r0 + 0);
L_80AE884: cyc -= 2; r2 = 0x68736D53u;
L_80AE886: cyc -= 2; r3 = ldr32(r0 + 0);
L_80AE888: cyc -= 2; CMP(r2, r3);
L_80AE88A: cyc -= 2; if (fz) goto L_80AE88E;
L_80AE88C: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80AE88E: cyc -= 2; ADDS(r3, r3, 0x1u);
L_80AE890: cyc -= 2; w32(r0 + 0, r3);
L_80AE892: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AE894: cyc -= 2; r1 = r8_;
L_80AE896: cyc -= 2; r2 = r9;
L_80AE898: cyc -= 2; r3 = r10;
L_80AE89A: cyc -= 2; r4 = r11;
L_80AE89C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; }
L_80AE89E: cyc -= 2; r13 -= 24;
L_80AE8A0: cyc -= 2; r1 = rd8(r0 + 12);
L_80AE8A2: cyc -= 2; CMP(r1, 0x0u);
L_80AE8A4: cyc -= 2; if (fz) goto L_80AE8B2;
L_80AE8A6: cyc -= 2; r2 = 0x4000006u;
L_80AE8A8: cyc -= 2; r2 = rd8(r2 + 0);
L_80AE8AA: cyc -= 2; CMP(r2, 0xA0u);
L_80AE8AC: cyc -= 2; if (fc) goto L_80AE8B0;
L_80AE8AE: cyc -= 2; ADDS(r2, r2, 0xE4u);
L_80AE8B0: cyc -= 2; ADDS(r1, r1, r2);
L_80AE8B2: cyc -= 2; w32(r13 + 20, r1);
L_80AE8B4: cyc -= 2; r3 = ldr32(r0 + 32);
L_80AE8B6: cyc -= 2; CMP(r3, 0x0u);
L_80AE8B8: cyc -= 2; if (fz) goto L_80AE8C2;
L_80AE8BA: cyc -= 2; r0 = ldr32(r0 + 36);
L_80AE8BC: cyc -= 2; r14 = 0x80AE8C0u;
L_80AE8BE: cyc -= 2; { u32 t = r14 + 878; r14 = 0x80AE8C1u; pc = t & ~1u; goto out; }
L_80AE8C0: cyc -= 2; r0 = ldr32(r13 + 24);
L_80AE8C2: cyc -= 2; r3 = ldr32(r0 + 40);
L_80AE8C4: cyc -= 2; r14 = 0x80AE8C8u;
L_80AE8C6: cyc -= 2; { u32 t = r14 + 870; r14 = 0x80AE8C9u; pc = t & ~1u; goto out; }
L_80AE8C8: cyc -= 2; r0 = ldr32(r13 + 24);
L_80AE8CA: cyc -= 2; r3 = ldr32(r0 + 16);
L_80AE8CC: cyc -= 2; r8_ = r3;
L_80AE8CE: cyc -= 2; r5 = 0x350u;
L_80AE8D0: cyc -= 2; ADDS(r5, r5, r0);
L_80AE8D2: cyc -= 2; r4 = rd8(r0 + 4);
L_80AE8D4: cyc -= 2; SUBS(r7, r4, 0x1u);
L_80AE8D6: cyc -= 2; if (!fc || fz) goto L_80AE8E2;
L_80AE8D8: cyc -= 2; r1 = rd8(r0 + 11);
L_80AE8DA: cyc -= 2; SUBS(r1, r1, r7);
L_80AE8DC: cyc -= 2; r2 = r8_;
L_80AE8DE: cyc -= 2; r2 *= r1; NZ(r2); cyc -= 3;
L_80AE8E0: cyc -= 2; ADDS(r5, r5, r2);
L_80AE8E2: cyc -= 2; w32(r13 + 8, r5);
L_80AE8E4: cyc -= 2; r6 = 0x630u;
L_80AE8E6: cyc -= 2; r3 = 0x300404Du;
L_80AE8E8: cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x80AE8EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9503(void)
{
    REGS();
    switch (pc) {
    case 0x80AE904u: goto L_80AE904;
    case 0x80AE906u: goto L_80AE906;
    case 0x80AE908u: goto L_80AE908;
    case 0x80AE90Au: goto L_80AE90A;
    case 0x80AE90Cu: goto L_80AE90C;
    default: goto bad;
    }
L_80AE904: cyc -= 2; r3 = rd8(r0 + 5);
L_80AE906: cyc -= 2; CMP(r3, 0x0u);
L_80AE908: cyc -= 2; if (fz) { pc = 0x80AE950u; goto out; }
L_80AE90A: cyc -= 2; r1 = 0x80AE910u;
L_80AE90C: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80AE90Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9504(void)
{
    REGS();
    switch (pc) {
    case 0x80AE910u: goto L_80AE910;
    case 0x80AE914u: goto L_80AE914;
    case 0x80AE918u: goto L_80AE918;
    case 0x80AE91Cu: goto L_80AE91C;
    case 0x80AE920u: goto L_80AE920;
    case 0x80AE924u: goto L_80AE924;
    case 0x80AE928u: goto L_80AE928;
    case 0x80AE92Cu: goto L_80AE92C;
    case 0x80AE930u: goto L_80AE930;
    case 0x80AE934u: goto L_80AE934;
    case 0x80AE938u: goto L_80AE938;
    case 0x80AE93Cu: goto L_80AE93C;
    case 0x80AE940u: goto L_80AE940;
    case 0x80AE944u: goto L_80AE944;
    case 0x80AE948u: goto L_80AE948;
    case 0x80AE94Cu: goto L_80AE94C;
    case 0x80AE950u: goto L_80AE950;
    case 0x80AE952u: goto L_80AE952;
    case 0x80AE954u: goto L_80AE954;
    case 0x80AE956u: goto L_80AE956;
    case 0x80AE958u: goto L_80AE958;
    case 0x80AE95Au: goto L_80AE95A;
    case 0x80AE95Cu: goto L_80AE95C;
    case 0x80AE95Eu: goto L_80AE95E;
    case 0x80AE960u: goto L_80AE960;
    case 0x80AE962u: goto L_80AE962;
    case 0x80AE964u: goto L_80AE964;
    case 0x80AE966u: goto L_80AE966;
    case 0x80AE968u: goto L_80AE968;
    case 0x80AE96Au: goto L_80AE96A;
    case 0x80AE96Cu: goto L_80AE96C;
    default: goto bad;
    }
L_80AE910: cyc -= 3; CMP(r4, 0x2u);
L_80AE914: cyc -= 3; if (fz) { r7 = r0 + 0x350u; }
L_80AE918: cyc -= 3; if (!fz) { r7 = r5 + r8_; }
L_80AE91C: cyc -= 3; r4 = r8_;
L_80AE920: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r0 = ldrsb(ea); }
L_80AE924: cyc -= 3; { u32 base = r7; u32 ea = base; r7 = base + 0x1u; r1 = ldrsb(ea); }
L_80AE928: cyc -= 3; r0 = r0 + r1;
L_80AE92C: cyc -= 3; r1 = r0 * r3; cyc -= 3;
L_80AE930: cyc -= 3; { u32 sv = r1; u32 sh = (u32)((s32)sv >> 8); r0 = sh; }
L_80AE934: cyc -= 3; NZ(r0 & 0x80u);
L_80AE938: cyc -= 3; if (!fz) { r0 = r0 + 0x1u; }
L_80AE93C: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x1u; w8(ea, r0); }
L_80AE940: cyc -= 3; SUBS(r4, r4, 0x1u);
L_80AE944: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x80AE920u; goto out; } goto L_80AE920; } }
L_80AE948: cyc -= 3; r0 = 0x80AE950u + 0x1Fu;
L_80AE94C: cyc -= 3; { pc = r0 & ~1u; goto out; }
L_80AE950: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE952: cyc -= 2; r1 = r8_;
L_80AE954: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80AE956: cyc -= 2; if (!fc) goto L_80AE95A;
L_80AE958: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_80AE95A: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_80AE95C: cyc -= 2; if (!fc) goto L_80AE962;
L_80AE95E: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_80AE960: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_80AE962: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_80AE964: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_80AE966: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_80AE968: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_80AE96A: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80AE96C: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AE962u; goto out; } goto L_80AE962; }
    pc = 0x80AE96Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9505(void)
{
    REGS();
    switch (pc) {
    case 0x80AE96Eu: goto L_80AE96E;
    case 0x80AE970u: goto L_80AE970;
    case 0x80AE972u: goto L_80AE972;
    case 0x80AE974u: goto L_80AE974;
    case 0x80AE976u: goto L_80AE976;
    case 0x80AE978u: goto L_80AE978;
    case 0x80AE97Au: goto L_80AE97A;
    case 0x80AE97Cu: goto L_80AE97C;
    case 0x80AE97Eu: goto L_80AE97E;
    case 0x80AE980u: goto L_80AE980;
    case 0x80AE982u: goto L_80AE982;
    case 0x80AE984u: goto L_80AE984;
    case 0x80AE986u: goto L_80AE986;
    case 0x80AE988u: goto L_80AE988;
    case 0x80AE98Au: goto L_80AE98A;
    case 0x80AE98Cu: goto L_80AE98C;
    case 0x80AE98Eu: goto L_80AE98E;
    case 0x80AE990u: goto L_80AE990;
    default: goto bad;
    }
L_80AE96E: cyc -= 2; r4 = ldr32(r13 + 24);
L_80AE970: cyc -= 2; r0 = ldr32(r4 + 24);
L_80AE972: cyc -= 2; r12 = r0;
L_80AE974: cyc -= 2; r0 = rd8(r4 + 6);
L_80AE976: cyc -= 2; ADDS(r4, r4, 0x50u);
L_80AE978: cyc -= 2; w32(r13 + 4, r0);
L_80AE97A: cyc -= 2; r3 = ldr32(r4 + 36);
L_80AE97C: cyc -= 2; r0 = ldr32(r13 + 20);
L_80AE97E: cyc -= 2; CMP(r0, 0x0u);
L_80AE980: cyc -= 2; if (fz) { pc = 0x80AE998u; goto out; }
L_80AE982: cyc -= 2; r1 = 0x4000006u;
L_80AE984: cyc -= 2; r1 = rd8(r1 + 0);
L_80AE986: cyc -= 2; CMP(r1, 0xA0u);
L_80AE988: cyc -= 2; if (fc) goto L_80AE98C;
L_80AE98A: cyc -= 2; ADDS(r1, r1, 0xE4u);
L_80AE98C: cyc -= 2; CMP(r1, r0);
L_80AE98E: cyc -= 2; if (!fc) { pc = 0x80AE998u; goto out; }
L_80AE990: cyc -= 2; { pc = 0x80AEC1Au; goto out; }
    pc = 0x80AE992u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9506(void)
{
    REGS();
    switch (pc) {
    case 0x80AE998u: goto L_80AE998;
    case 0x80AE99Au: goto L_80AE99A;
    case 0x80AE99Cu: goto L_80AE99C;
    case 0x80AE99Eu: goto L_80AE99E;
    case 0x80AE9A0u: goto L_80AE9A0;
    case 0x80AE9A2u: goto L_80AE9A2;
    case 0x80AE9A4u: goto L_80AE9A4;
    case 0x80AE9A6u: goto L_80AE9A6;
    case 0x80AE9A8u: goto L_80AE9A8;
    case 0x80AE9AAu: goto L_80AE9AA;
    case 0x80AE9ACu: goto L_80AE9AC;
    case 0x80AE9AEu: goto L_80AE9AE;
    case 0x80AE9B0u: goto L_80AE9B0;
    case 0x80AE9B2u: goto L_80AE9B2;
    case 0x80AE9B4u: goto L_80AE9B4;
    case 0x80AE9B6u: goto L_80AE9B6;
    case 0x80AE9B8u: goto L_80AE9B8;
    case 0x80AE9BAu: goto L_80AE9BA;
    case 0x80AE9BCu: goto L_80AE9BC;
    case 0x80AE9BEu: goto L_80AE9BE;
    case 0x80AE9C0u: goto L_80AE9C0;
    case 0x80AE9C2u: goto L_80AE9C2;
    case 0x80AE9C4u: goto L_80AE9C4;
    case 0x80AE9C6u: goto L_80AE9C6;
    case 0x80AE9C8u: goto L_80AE9C8;
    case 0x80AE9CAu: goto L_80AE9CA;
    case 0x80AE9CCu: goto L_80AE9CC;
    case 0x80AE9CEu: goto L_80AE9CE;
    case 0x80AE9D0u: goto L_80AE9D0;
    case 0x80AE9D2u: goto L_80AE9D2;
    case 0x80AE9D4u: goto L_80AE9D4;
    case 0x80AE9D6u: goto L_80AE9D6;
    case 0x80AE9D8u: goto L_80AE9D8;
    case 0x80AE9DAu: goto L_80AE9DA;
    case 0x80AE9DCu: goto L_80AE9DC;
    case 0x80AE9DEu: goto L_80AE9DE;
    case 0x80AE9E0u: goto L_80AE9E0;
    case 0x80AE9E2u: goto L_80AE9E2;
    case 0x80AE9E4u: goto L_80AE9E4;
    case 0x80AE9E6u: goto L_80AE9E6;
    case 0x80AE9E8u: goto L_80AE9E8;
    case 0x80AE9EAu: goto L_80AE9EA;
    case 0x80AE9ECu: goto L_80AE9EC;
    case 0x80AE9EEu: goto L_80AE9EE;
    case 0x80AE9F0u: goto L_80AE9F0;
    case 0x80AE9F2u: goto L_80AE9F2;
    case 0x80AE9F4u: goto L_80AE9F4;
    case 0x80AE9F6u: goto L_80AE9F6;
    case 0x80AE9F8u: goto L_80AE9F8;
    case 0x80AE9FAu: goto L_80AE9FA;
    case 0x80AE9FCu: goto L_80AE9FC;
    case 0x80AE9FEu: goto L_80AE9FE;
    case 0x80AEA00u: goto L_80AEA00;
    case 0x80AEA02u: goto L_80AEA02;
    case 0x80AEA04u: goto L_80AEA04;
    case 0x80AEA06u: goto L_80AEA06;
    case 0x80AEA08u: goto L_80AEA08;
    case 0x80AEA0Au: goto L_80AEA0A;
    case 0x80AEA0Cu: goto L_80AEA0C;
    case 0x80AEA0Eu: goto L_80AEA0E;
    case 0x80AEA10u: goto L_80AEA10;
    case 0x80AEA12u: goto L_80AEA12;
    case 0x80AEA14u: goto L_80AEA14;
    case 0x80AEA16u: goto L_80AEA16;
    case 0x80AEA18u: goto L_80AEA18;
    case 0x80AEA1Au: goto L_80AEA1A;
    case 0x80AEA1Cu: goto L_80AEA1C;
    case 0x80AEA1Eu: goto L_80AEA1E;
    case 0x80AEA20u: goto L_80AEA20;
    case 0x80AEA22u: goto L_80AEA22;
    case 0x80AEA24u: goto L_80AEA24;
    case 0x80AEA26u: goto L_80AEA26;
    case 0x80AEA28u: goto L_80AEA28;
    case 0x80AEA2Au: goto L_80AEA2A;
    case 0x80AEA2Cu: goto L_80AEA2C;
    case 0x80AEA2Eu: goto L_80AEA2E;
    case 0x80AEA30u: goto L_80AEA30;
    case 0x80AEA32u: goto L_80AEA32;
    case 0x80AEA34u: goto L_80AEA34;
    case 0x80AEA36u: goto L_80AEA36;
    case 0x80AEA38u: goto L_80AEA38;
    case 0x80AEA3Au: goto L_80AEA3A;
    case 0x80AEA3Cu: goto L_80AEA3C;
    case 0x80AEA3Eu: goto L_80AEA3E;
    case 0x80AEA40u: goto L_80AEA40;
    case 0x80AEA42u: goto L_80AEA42;
    case 0x80AEA44u: goto L_80AEA44;
    case 0x80AEA46u: goto L_80AEA46;
    case 0x80AEA48u: goto L_80AEA48;
    case 0x80AEA4Au: goto L_80AEA4A;
    case 0x80AEA4Cu: goto L_80AEA4C;
    case 0x80AEA4Eu: goto L_80AEA4E;
    case 0x80AEA50u: goto L_80AEA50;
    case 0x80AEA52u: goto L_80AEA52;
    case 0x80AEA54u: goto L_80AEA54;
    case 0x80AEA56u: goto L_80AEA56;
    case 0x80AEA58u: goto L_80AEA58;
    case 0x80AEA5Au: goto L_80AEA5A;
    case 0x80AEA5Cu: goto L_80AEA5C;
    case 0x80AEA5Eu: goto L_80AEA5E;
    case 0x80AEA60u: goto L_80AEA60;
    case 0x80AEA62u: goto L_80AEA62;
    case 0x80AEA64u: goto L_80AEA64;
    case 0x80AEA66u: goto L_80AEA66;
    case 0x80AEA68u: goto L_80AEA68;
    case 0x80AEA6Au: goto L_80AEA6A;
    case 0x80AEA6Cu: goto L_80AEA6C;
    case 0x80AEA6Eu: goto L_80AEA6E;
    case 0x80AEA70u: goto L_80AEA70;
    default: goto bad;
    }
L_80AE998: cyc -= 2; r6 = rd8(r4 + 0);
L_80AE99A: cyc -= 2; r0 = 0xC7u; NZ(r0);
L_80AE99C: cyc -= 2; NZ(r0 & r6);
L_80AE99E: cyc -= 2; if (!fz) goto L_80AE9A2;
L_80AE9A0: cyc -= 2; { pc = 0x80AEC10u; goto out; }
L_80AE9A2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AE9A4: cyc -= 2; NZ(r0 & r6);
L_80AE9A6: cyc -= 2; if (fz) goto L_80AE9D2;
L_80AE9A8: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80AE9AA: cyc -= 2; NZ(r0 & r6);
L_80AE9AC: cyc -= 2; if (!fz) goto L_80AE9E2;
L_80AE9AE: cyc -= 2; r6 = 0x3u; NZ(r6);
L_80AE9B0: cyc -= 2; w8(r4 + 0, r6);
L_80AE9B2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80AE9B4: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80AE9B6: cyc -= 2; w32(r4 + 40, r0);
L_80AE9B8: cyc -= 2; r0 = ldr32(r3 + 12);
L_80AE9BA: cyc -= 2; w32(r4 + 24, r0);
L_80AE9BC: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80AE9BE: cyc -= 2; w8(r4 + 9, r5);
L_80AE9C0: cyc -= 2; w32(r4 + 28, r5);
L_80AE9C2: cyc -= 2; r2 = rd8(r3 + 3);
L_80AE9C4: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80AE9C6: cyc -= 2; NZ(r0 & r2);
L_80AE9C8: cyc -= 2; if (fz) goto L_80AEA2A;
L_80AE9CA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80AE9CC: cyc -= 2; r6 |= r0; NZ(r6);
L_80AE9CE: cyc -= 2; w8(r4 + 0, r6);
L_80AE9D0: cyc -= 2; goto L_80AEA2A;
L_80AE9D2: cyc -= 2; r5 = rd8(r4 + 9);
L_80AE9D4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AE9D6: cyc -= 2; NZ(r0 & r6);
L_80AE9D8: cyc -= 2; if (fz) goto L_80AE9E8;
L_80AE9DA: cyc -= 2; r0 = rd8(r4 + 13);
L_80AE9DC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AE9DE: cyc -= 2; w8(r4 + 13, r0);
L_80AE9E0: cyc -= 2; if (fc && !fz) goto L_80AEA38;
L_80AE9E2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AE9E4: cyc -= 2; w8(r4 + 0, r0);
L_80AE9E6: cyc -= 2; { pc = 0x80AEC10u; goto out; }
L_80AE9E8: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80AE9EA: cyc -= 2; NZ(r0 & r6);
L_80AE9EC: cyc -= 2; if (fz) goto L_80AEA08;
L_80AE9EE: cyc -= 2; r0 = rd8(r4 + 7);
L_80AE9F0: cyc -= 2; r5 *= r0; NZ(r5); cyc -= 3;
L_80AE9F2: cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r5 = v >> 8; NZ(r5); }
L_80AE9F4: cyc -= 2; r0 = rd8(r4 + 12);
L_80AE9F6: cyc -= 2; CMP(r5, r0);
L_80AE9F8: cyc -= 2; if (fc && !fz) goto L_80AEA38;
L_80AE9FA: cyc -= 2; r5 = rd8(r4 + 12);
L_80AE9FC: cyc -= 2; CMP(r5, 0x0u);
L_80AE9FE: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80AE9E2u; goto out; } goto L_80AE9E2; }
L_80AEA00: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AEA02: cyc -= 2; r6 |= r0; NZ(r6);
L_80AEA04: cyc -= 2; w8(r4 + 0, r6);
L_80AEA06: cyc -= 2; goto L_80AEA38;
L_80AEA08: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80AEA0A: cyc -= 2; r2 &= r6; NZ(r2);
L_80AEA0C: cyc -= 2; CMP(r2, 0x2u);
L_80AEA0E: cyc -= 2; if (!fz) goto L_80AEA26;
L_80AEA10: cyc -= 2; r0 = rd8(r4 + 5);
L_80AEA12: cyc -= 2; r5 *= r0; NZ(r5); cyc -= 3;
L_80AEA14: cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r5 = v >> 8; NZ(r5); }
L_80AEA16: cyc -= 2; r0 = rd8(r4 + 6);
L_80AEA18: cyc -= 2; CMP(r5, r0);
L_80AEA1A: cyc -= 2; if (fc && !fz) goto L_80AEA38;
L_80AEA1C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AEA1E: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80AE9FAu; goto out; } goto L_80AE9FA; }
L_80AEA20: cyc -= 2; SUBS(r6, r6, 0x1u);
L_80AEA22: cyc -= 2; w8(r4 + 0, r6);
L_80AEA24: cyc -= 2; goto L_80AEA38;
L_80AEA26: cyc -= 2; CMP(r2, 0x3u);
L_80AEA28: cyc -= 2; if (!fz) goto L_80AEA38;
L_80AEA2A: cyc -= 2; r0 = rd8(r4 + 4);
L_80AEA2C: cyc -= 2; ADDS(r5, r5, r0);
L_80AEA2E: cyc -= 2; CMP(r5, 0xFFu);
L_80AEA30: cyc -= 2; if (!fc) goto L_80AEA38;
L_80AEA32: cyc -= 2; r5 = 0xFFu; NZ(r5);
L_80AEA34: cyc -= 2; SUBS(r6, r6, 0x1u);
L_80AEA36: cyc -= 2; w8(r4 + 0, r6);
L_80AEA38: cyc -= 2; w8(r4 + 9, r5);
L_80AEA3A: cyc -= 2; r0 = ldr32(r13 + 24);
L_80AEA3C: cyc -= 2; r0 = rd8(r0 + 7);
L_80AEA3E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AEA40: cyc -= 2; r0 *= r5; NZ(r0); cyc -= 3;
L_80AEA42: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
L_80AEA44: cyc -= 2; r0 = rd8(r4 + 2);
L_80AEA46: cyc -= 2; r1 = rd8(r4 + 3);
L_80AEA48: cyc -= 2; ADDS(r0, r0, r1);
L_80AEA4A: cyc -= 2; r0 *= r5; NZ(r0); cyc -= 3;
L_80AEA4C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v >> 9; NZ(r0); }
L_80AEA4E: cyc -= 2; w8(r4 + 10, r0);
L_80AEA50: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80AEA52: cyc -= 2; r0 &= r6; NZ(r0);
L_80AEA54: cyc -= 2; w32(r13 + 16, r0);
L_80AEA56: cyc -= 2; if (fz) goto L_80AEA68;
L_80AEA58: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80AEA5A: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80AEA5C: cyc -= 2; r1 = ldr32(r3 + 8);
L_80AEA5E: cyc -= 2; ADDS(r0, r0, r1);
L_80AEA60: cyc -= 2; w32(r13 + 12, r0);
L_80AEA62: cyc -= 2; r0 = ldr32(r3 + 12);
L_80AEA64: cyc -= 2; SUBS(r0, r0, r1);
L_80AEA66: cyc -= 2; w32(r13 + 16, r0);
L_80AEA68: cyc -= 2; r5 = ldr32(r13 + 8);
L_80AEA6A: cyc -= 2; r2 = ldr32(r4 + 24);
L_80AEA6C: cyc -= 2; r3 = ldr32(r4 + 40);
L_80AEA6E: cyc -= 2; r0 = 0x80AEA74u;
L_80AEA70: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AEA72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9507(void)
{
    REGS();
    switch (pc) {
    case 0x80AEA74u: goto L_80AEA74;
    case 0x80AEA78u: goto L_80AEA78;
    case 0x80AEA7Cu: goto L_80AEA7C;
    case 0x80AEA80u: goto L_80AEA80;
    case 0x80AEA84u: goto L_80AEA84;
    case 0x80AEA88u: goto L_80AEA88;
    case 0x80AEA8Cu: goto L_80AEA8C;
    case 0x80AEA90u: goto L_80AEA90;
    case 0x80AEA94u: goto L_80AEA94;
    case 0x80AEA98u: goto L_80AEA98;
    case 0x80AEA9Cu: goto L_80AEA9C;
    case 0x80AEAA0u: goto L_80AEAA0;
    case 0x80AEAA4u: goto L_80AEAA4;
    case 0x80AEAA8u: goto L_80AEAA8;
    case 0x80AEAACu: goto L_80AEAAC;
    case 0x80AEAB0u: goto L_80AEAB0;
    case 0x80AEAB4u: goto L_80AEAB4;
    case 0x80AEAB8u: goto L_80AEAB8;
    case 0x80AEABCu: goto L_80AEABC;
    case 0x80AEAC0u: goto L_80AEAC0;
    case 0x80AEAC4u: goto L_80AEAC4;
    case 0x80AEAC8u: goto L_80AEAC8;
    case 0x80AEACCu: goto L_80AEACC;
    case 0x80AEAD0u: goto L_80AEAD0;
    case 0x80AEAD4u: goto L_80AEAD4;
    case 0x80AEAD8u: goto L_80AEAD8;
    case 0x80AEADCu: goto L_80AEADC;
    case 0x80AEAE0u: goto L_80AEAE0;
    case 0x80AEAE4u: goto L_80AEAE4;
    case 0x80AEAE8u: goto L_80AEAE8;
    case 0x80AEAECu: goto L_80AEAEC;
    case 0x80AEAF0u: goto L_80AEAF0;
    case 0x80AEAF4u: goto L_80AEAF4;
    case 0x80AEAF8u: goto L_80AEAF8;
    case 0x80AEAFCu: goto L_80AEAFC;
    case 0x80AEB00u: goto L_80AEB00;
    case 0x80AEB04u: goto L_80AEB04;
    case 0x80AEB08u: goto L_80AEB08;
    case 0x80AEB0Cu: goto L_80AEB0C;
    case 0x80AEB10u: goto L_80AEB10;
    case 0x80AEB14u: goto L_80AEB14;
    case 0x80AEB18u: goto L_80AEB18;
    case 0x80AEB1Cu: goto L_80AEB1C;
    case 0x80AEB20u: goto L_80AEB20;
    case 0x80AEB24u: goto L_80AEB24;
    case 0x80AEB28u: goto L_80AEB28;
    case 0x80AEB2Cu: goto L_80AEB2C;
    case 0x80AEB30u: goto L_80AEB30;
    case 0x80AEB34u: goto L_80AEB34;
    case 0x80AEB38u: goto L_80AEB38;
    case 0x80AEB3Cu: goto L_80AEB3C;
    case 0x80AEB40u: goto L_80AEB40;
    case 0x80AEB44u: goto L_80AEB44;
    case 0x80AEB48u: goto L_80AEB48;
    case 0x80AEB4Cu: goto L_80AEB4C;
    case 0x80AEB50u: goto L_80AEB50;
    case 0x80AEB54u: goto L_80AEB54;
    case 0x80AEB58u: goto L_80AEB58;
    case 0x80AEB5Cu: goto L_80AEB5C;
    case 0x80AEB60u: goto L_80AEB60;
    case 0x80AEB64u: goto L_80AEB64;
    case 0x80AEB68u: goto L_80AEB68;
    case 0x80AEB6Cu: goto L_80AEB6C;
    case 0x80AEB70u: goto L_80AEB70;
    case 0x80AEB74u: goto L_80AEB74;
    case 0x80AEB78u: goto L_80AEB78;
    case 0x80AEB7Cu: goto L_80AEB7C;
    case 0x80AEB80u: goto L_80AEB80;
    case 0x80AEB84u: goto L_80AEB84;
    case 0x80AEB88u: goto L_80AEB88;
    case 0x80AEB8Cu: goto L_80AEB8C;
    case 0x80AEB90u: goto L_80AEB90;
    case 0x80AEB94u: goto L_80AEB94;
    case 0x80AEB98u: goto L_80AEB98;
    case 0x80AEB9Cu: goto L_80AEB9C;
    case 0x80AEBA0u: goto L_80AEBA0;
    case 0x80AEBA4u: goto L_80AEBA4;
    case 0x80AEBA8u: goto L_80AEBA8;
    case 0x80AEBACu: goto L_80AEBAC;
    case 0x80AEBB0u: goto L_80AEBB0;
    case 0x80AEBB4u: goto L_80AEBB4;
    case 0x80AEBB8u: goto L_80AEBB8;
    case 0x80AEBBCu: goto L_80AEBBC;
    case 0x80AEBC0u: goto L_80AEBC0;
    case 0x80AEBC4u: goto L_80AEBC4;
    case 0x80AEBC8u: goto L_80AEBC8;
    case 0x80AEBCCu: goto L_80AEBCC;
    case 0x80AEBD0u: goto L_80AEBD0;
    case 0x80AEBD4u: goto L_80AEBD4;
    case 0x80AEBD8u: goto L_80AEBD8;
    case 0x80AEBDCu: goto L_80AEBDC;
    case 0x80AEBE0u: goto L_80AEBE0;
    case 0x80AEBE4u: goto L_80AEBE4;
    case 0x80AEBE8u: goto L_80AEBE8;
    case 0x80AEBECu: goto L_80AEBEC;
    case 0x80AEBF0u: goto L_80AEBF0;
    case 0x80AEBF4u: goto L_80AEBF4;
    case 0x80AEBF8u: goto L_80AEBF8;
    case 0x80AEBFCu: goto L_80AEBFC;
    case 0x80AEC00u: goto L_80AEC00;
    case 0x80AEC04u: goto L_80AEC04;
    case 0x80AEC08u: goto L_80AEC08;
    case 0x80AEC0Cu: goto L_80AEC0C;
    default: goto bad;
    }
L_80AEA74: cyc -= 3; { u32 base = r13; u32 ea = base + 0x0u; w32(ea, r8_); }
L_80AEA78: cyc -= 3; { u32 base = r4; u32 ea = base + 0xAu; r10 = rd8(ea); }
L_80AEA7C: cyc -= 3; { u32 sv = r10; u32 sh = sv << 16; r10 = sh; }
L_80AEA80: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1u; r0 = rd8(ea); }
L_80AEA84: cyc -= 3; NZ(r0 & 0x8u);
L_80AEA88: cyc -= 3; if (fz) { goto L_80AEB7C; }
L_80AEA8C: cyc -= 3; CMP(r2, 0x4u);
L_80AEA90: cyc -= 3; if (fz || fn != fv) { goto L_80AEAE8; }
L_80AEA94: cyc -= 3; SUBS(r2, r2, r8_);
L_80AEA98: cyc -= 3; if (!fz && fn == fv) { r14 = 0x0u; }
L_80AEA9C: cyc -= 3; if (!fz && fn == fv) { goto L_80AEAB8; }
L_80AEAA0: cyc -= 3; r14 = r8_;
L_80AEAA4: cyc -= 3; r2 = r2 + r8_;
L_80AEAA8: cyc -= 3; r8_ = r2 - 0x4u;
L_80AEAAC: cyc -= 3; r14 = r14 - r8_;
L_80AEAB0: cyc -= 3; r2 = r2 & 0x3u; NZ(r2);
L_80AEAB4: cyc -= 3; if (fz) { r2 = 0x4u; }
L_80AEAB8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r6 = ldr32(ea); }
L_80AEABC: cyc -= 3; { u32 base = r3; u32 ea = base; r3 = base + 0x1u; r0 = ldrsb(ea); }
L_80AEAC0: cyc -= 3; r1 = r10 * r0; cyc -= 3;
L_80AEAC4: cyc -= 3; r1 = r1 & ~0xFF0000u;
L_80AEAC8: cyc -= 3; { u32 sv = r6; u32 sh = (sv >> 8) | (sv << 24); r6 = r1 + sh; }
L_80AEACC: cyc -= 3; ADDS(r5, r5, 0x40000000u);
L_80AEAD0: cyc -= 3; if (!fc) { { if (cyc <= 0) { pc = 0x80AEABCu; goto out; } goto L_80AEABC; } }
L_80AEAD4: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x4u; w32(ea, r6); }
L_80AEAD8: cyc -= 3; SUBS(r8_, r8_, 0x4u);
L_80AEADC: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x80AEAB8u; goto out; } goto L_80AEAB8; } }
L_80AEAE0: cyc -= 3; ADDS(r8_, r8_, r14);
L_80AEAE4: cyc -= 3; if (fz) { goto L_80AEBFC; }
L_80AEAE8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r6 = ldr32(ea); }
L_80AEAEC: cyc -= 3; { u32 base = r3; u32 ea = base; r3 = base + 0x1u; r0 = ldrsb(ea); }
L_80AEAF0: cyc -= 3; r1 = r10 * r0; cyc -= 3;
L_80AEAF4: cyc -= 3; r1 = r1 & ~0xFF0000u;
L_80AEAF8: cyc -= 3; { u32 sv = r6; u32 sh = (sv >> 8) | (sv << 24); r6 = r1 + sh; }
L_80AEAFC: cyc -= 3; SUBS(r2, r2, 0x1u);
L_80AEB00: cyc -= 3; if (fz) { goto L_80AEB4C; }
L_80AEB04: cyc -= 3; ADDS(r5, r5, 0x40000000u);
L_80AEB08: cyc -= 3; if (!fc) { { if (cyc <= 0) { pc = 0x80AEAECu; goto out; } goto L_80AEAEC; } }
L_80AEB0C: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x4u; w32(ea, r6); }
L_80AEB10: cyc -= 3; SUBS(r8_, r8_, 0x4u);
L_80AEB14: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x80AEA8Cu; goto out; } goto L_80AEA8C; } }
L_80AEB18: cyc -= 3; goto L_80AEBFC;
L_80AEB1C: cyc -= 3; { u32 base = r13; u32 ea = base + 0x18u; r0 = ldr32(ea); }
L_80AEB20: cyc -= 3; CMP(r0, 0x0u);
L_80AEB24: cyc -= 3; if (fz) { goto L_80AEB40; }
L_80AEB28: cyc -= 3; { u32 base = r13; u32 ea = base + 0x14u; r3 = ldr32(ea); }
L_80AEB2C: cyc -= 3; r9 = 0x0u - r2;
L_80AEB30: cyc -= 3; ADDS(r2, r0, r2);
L_80AEB34: cyc -= 3; if (!fz && fn == fv) { goto L_80AEBD0; }
L_80AEB38: cyc -= 3; r9 = r9 - r0;
L_80AEB3C: cyc -= 3; { if (cyc <= 0) { pc = 0x80AEB30u; goto out; } goto L_80AEB30; }
L_80AEB40: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r12 = rd32(ea); ea += 4; }
L_80AEB44: cyc -= 3; r2 = 0x0u;
L_80AEB48: cyc -= 3; goto L_80AEB5C;
L_80AEB4C: cyc -= 3; { u32 base = r13; u32 ea = base + 0x10u; r2 = ldr32(ea); }
L_80AEB50: cyc -= 3; CMP(r2, 0x0u);
L_80AEB54: cyc -= 3; if (!fz) { { u32 base = r13; u32 ea = base + 0xCu; r3 = ldr32(ea); } }
L_80AEB58: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80AEB04u; goto out; } goto L_80AEB04; } }
L_80AEB5C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; w8(ea, r2); }
L_80AEB60: cyc -= 3; { u32 sv = r5; u32 sh = sv >> 30; r0 = sh; }
L_80AEB64: cyc -= 3; r5 = r5 & ~0xC0000000u;
L_80AEB68: cyc -= 3; r0 = 0x3u - r0;
L_80AEB6C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 3; r0 = sh; }
L_80AEB70: cyc -= 3; { u32 sh = ror_r(r6, r0 & 255, &dummy); r6 = sh; }
L_80AEB74: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x4u; w32(ea, r6); }
L_80AEB78: cyc -= 3; goto L_80AEC04;
L_80AEB7C: cyc -= 3; { u32 base = r13, ea = (base - 8) & ~3u, nb = base - 8; (void)nb; w32(ea, r4); ea += 4; w32(ea, r12); ea += 4; r13 = nb; }
L_80AEB80: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1Cu; r14 = ldr32(ea); }
L_80AEB84: cyc -= 3; { u32 base = r4; u32 ea = base + 0x20u; r1 = ldr32(ea); }
L_80AEB88: cyc -= 3; r4 = r12 * r1; cyc -= 3;
L_80AEB8C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = ldrsb(ea); }
L_80AEB90: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r3 = base + 0x1u; r1 = ldrsb(ea); }
L_80AEB94: cyc -= 3; r1 = r1 - r0;
L_80AEB98: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r6 = ldr32(ea); }
L_80AEB9C: cyc -= 3; r9 = r14 * r1; cyc -= 3;
L_80AEBA0: cyc -= 3; { u32 sv = r9; u32 sh = (u32)((s32)sv >> 23); r9 = r0 + sh; }
L_80AEBA4: cyc -= 3; r12 = r10 * r9; cyc -= 3;
L_80AEBA8: cyc -= 3; r12 = r12 & ~0xFF0000u;
L_80AEBAC: cyc -= 3; { u32 sv = r6; u32 sh = (sv >> 8) | (sv << 24); r6 = r12 + sh; }
L_80AEBB0: cyc -= 3; r14 = r14 + r4;
L_80AEBB4: cyc -= 3; { u32 sv = r14; fc = (sv >> 22) & 1; u32 sh = sv >> 23; r9 = sh; NZ(r9); }
L_80AEBB8: cyc -= 3; if (fz) { goto L_80AEBDC; }
L_80AEBBC: cyc -= 3; r14 = r14 & ~0x3F800000u;
L_80AEBC0: cyc -= 3; SUBS(r2, r2, r9);
L_80AEBC4: cyc -= 3; if (fz || fn != fv) { { if (cyc <= 0) { pc = 0x80AEB1Cu; goto out; } goto L_80AEB1C; } }
L_80AEBC8: cyc -= 3; SUBS(r9, r9, 0x1u);
L_80AEBCC: cyc -= 3; if (fz) { r0 = r0 + r1; }
L_80AEBD0: cyc -= 3; if (!fz) { { u32 base = r3; u32 ea = base + r9; r3 = base + r9; r0 = ldrsb(ea); } }
L_80AEBD4: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r3 = base + 0x1u; r1 = ldrsb(ea); }
L_80AEBD8: cyc -= 3; r1 = r1 - r0;
L_80AEBDC: cyc -= 3; ADDS(r5, r5, 0x40000000u);
L_80AEBE0: cyc -= 3; if (!fc) { { if (cyc <= 0) { pc = 0x80AEB9Cu; goto out; } goto L_80AEB9C; } }
L_80AEBE4: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x4u; w32(ea, r6); }
L_80AEBE8: cyc -= 3; SUBS(r8_, r8_, 0x4u);
L_80AEBEC: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x80AEB98u; goto out; } goto L_80AEB98; } }
L_80AEBF0: cyc -= 3; r3 = r3 - 0x1u;
L_80AEBF4: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r12 = rd32(ea); ea += 4; }
L_80AEBF8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1Cu; w32(ea, r14); }
L_80AEBFC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x18u; w32(ea, r2); }
L_80AEC00: cyc -= 3; { u32 base = r4; u32 ea = base + 0x28u; w32(ea, r3); }
L_80AEC04: cyc -= 3; { u32 base = r13; u32 ea = base + 0x0u; r8_ = ldr32(ea); }
L_80AEC08: cyc -= 3; r0 = 0x80AEC10u + 0x1u;
L_80AEC0C: cyc -= 3; { pc = r0 & ~1u; goto out; }
    pc = 0x80AEC10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9508(void)
{
    REGS();
    switch (pc) {
    case 0x80AEC10u: goto L_80AEC10;
    case 0x80AEC12u: goto L_80AEC12;
    case 0x80AEC14u: goto L_80AEC14;
    case 0x80AEC16u: goto L_80AEC16;
    case 0x80AEC18u: goto L_80AEC18;
    case 0x80AEC1Au: goto L_80AEC1A;
    case 0x80AEC1Cu: goto L_80AEC1C;
    case 0x80AEC1Eu: goto L_80AEC1E;
    case 0x80AEC20u: goto L_80AEC20;
    case 0x80AEC22u: goto L_80AEC22;
    case 0x80AEC24u: goto L_80AEC24;
    case 0x80AEC26u: goto L_80AEC26;
    case 0x80AEC28u: goto L_80AEC28;
    case 0x80AEC2Au: goto L_80AEC2A;
    case 0x80AEC2Cu: goto L_80AEC2C;
    case 0x80AEC2Eu: goto L_80AEC2E;
    default: goto bad;
    }
L_80AEC10: cyc -= 2; r0 = ldr32(r13 + 4);
L_80AEC12: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AEC14: cyc -= 2; if (fz || fn != fv) goto L_80AEC1A;
L_80AEC16: cyc -= 2; ADDS(r4, r4, 0x40u);
L_80AEC18: cyc -= 2; { pc = 0x80AE978u; goto out; }
L_80AEC1A: cyc -= 2; r0 = ldr32(r13 + 24);
L_80AEC1C: cyc -= 2; r3 = 0x68736D53u;
L_80AEC1E: cyc -= 2; w32(r0 + 0, r3);
L_80AEC20: cyc -= 2; r13 += 28;
L_80AEC22: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80AEC24: cyc -= 2; r8_ = r0;
L_80AEC26: cyc -= 2; r9 = r1;
L_80AEC28: cyc -= 2; r10 = r2;
L_80AEC2A: cyc -= 2; r11 = r3;
L_80AEC2C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80AEC2E: cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x80AEC30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9509(void)
{
    REGS();
    switch (pc) {
    case 0x80AEC34u: goto L_80AEC34;
    case 0x80AEC36u: goto L_80AEC36;
    case 0x80AEC38u: goto L_80AEC38;
    case 0x80AEC3Au: goto L_80AEC3A;
    case 0x80AEC3Cu: goto L_80AEC3C;
    case 0x80AEC3Eu: goto L_80AEC3E;
    case 0x80AEC40u: goto L_80AEC40;
    case 0x80AEC42u: goto L_80AEC42;
    case 0x80AEC44u: goto L_80AEC44;
    case 0x80AEC46u: goto L_80AEC46;
    case 0x80AEC48u: goto L_80AEC48;
    default: goto bad;
    }
L_80AEC34: cyc -= 2; r12 = r4;
L_80AEC36: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AEC38: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AEC3A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AEC3C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80AEC3E: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 16; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; r0 = nb; }
L_80AEC40: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 16; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; r0 = nb; }
L_80AEC42: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 16; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; r0 = nb; }
L_80AEC44: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 16; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; r0 = nb; }
L_80AEC46: cyc -= 2; r4 = r12;
L_80AEC48: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AEC4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9510(void)
{
    REGS();
    switch (pc) {
    case 0x80AEC4Cu: goto L_80AEC4C;
    case 0x80AEC4Eu: goto L_80AEC4E;
    case 0x80AEC50u: goto L_80AEC50;
    case 0x80AEC52u: goto L_80AEC52;
    case 0x80AEC54u: goto L_80AEC54;
    case 0x80AEC56u: goto L_80AEC56;
    case 0x80AEC58u: goto L_80AEC58;
    case 0x80AEC5Au: goto L_80AEC5A;
    case 0x80AEC5Cu: goto L_80AEC5C;
    case 0x80AEC5Eu: goto L_80AEC5E;
    case 0x80AEC60u: goto L_80AEC60;
    case 0x80AEC62u: goto L_80AEC62;
    case 0x80AEC64u: goto L_80AEC64;
    case 0x80AEC66u: goto L_80AEC66;
    case 0x80AEC68u: goto L_80AEC68;
    case 0x80AEC6Au: goto L_80AEC6A;
    case 0x80AEC6Cu: goto L_80AEC6C;
    case 0x80AEC6Eu: goto L_80AEC6E;
    case 0x80AEC70u: goto L_80AEC70;
    case 0x80AEC72u: goto L_80AEC72;
    case 0x80AEC74u: goto L_80AEC74;
    case 0x80AEC76u: goto L_80AEC76;
    case 0x80AEC78u: goto L_80AEC78;
    case 0x80AEC7Au: goto L_80AEC7A;
    case 0x80AEC7Cu: goto L_80AEC7C;
    case 0x80AEC7Eu: goto L_80AEC7E;
    case 0x80AEC80u: goto L_80AEC80;
    case 0x80AEC82u: goto L_80AEC82;
    case 0x80AEC84u: goto L_80AEC84;
    case 0x80AEC86u: goto L_80AEC86;
    case 0x80AEC88u: goto L_80AEC88;
    case 0x80AEC8Au: goto L_80AEC8A;
    case 0x80AEC8Cu: goto L_80AEC8C;
    case 0x80AEC8Eu: goto L_80AEC8E;
    case 0x80AEC90u: goto L_80AEC90;
    case 0x80AEC92u: goto L_80AEC92;
    case 0x80AEC94u: goto L_80AEC94;
    case 0x80AEC96u: goto L_80AEC96;
    case 0x80AEC98u: goto L_80AEC98;
    case 0x80AEC9Au: goto L_80AEC9A;
    case 0x80AEC9Cu: goto L_80AEC9C;
    case 0x80AEC9Eu: goto L_80AEC9E;
    case 0x80AECA0u: goto L_80AECA0;
    case 0x80AECA2u: goto L_80AECA2;
    default: goto bad;
    }
L_80AEC4C: cyc -= 2; r3 = ldr32(r0 + 44);
L_80AEC4E: cyc -= 2; CMP(r3, 0x0u);
L_80AEC50: cyc -= 2; if (fz) goto L_80AEC6A;
L_80AEC52: cyc -= 2; r1 = ldr32(r0 + 52);
L_80AEC54: cyc -= 2; r2 = ldr32(r0 + 48);
L_80AEC56: cyc -= 2; CMP(r2, 0x0u);
L_80AEC58: cyc -= 2; if (fz) goto L_80AEC5E;
L_80AEC5A: cyc -= 2; w32(r2 + 52, r1);
L_80AEC5C: cyc -= 2; goto L_80AEC60;
L_80AEC5E: cyc -= 2; w32(r3 + 32, r1);
L_80AEC60: cyc -= 2; CMP(r1, 0x0u);
L_80AEC62: cyc -= 2; if (fz) goto L_80AEC66;
L_80AEC64: cyc -= 2; w32(r1 + 48, r2);
L_80AEC66: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AEC68: cyc -= 2; w32(r0 + 44, r1);
L_80AEC6A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80AEC6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AEC6E: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80AEC70: cyc -= 2; r4 = ldr32(r5 + 32);
L_80AEC72: cyc -= 2; CMP(r4, 0x0u);
L_80AEC74: cyc -= 2; if (fz) goto L_80AEC9A;
L_80AEC76: cyc -= 2; r1 = rd8(r4 + 0);
L_80AEC78: cyc -= 2; r0 = 0xC7u; NZ(r0);
L_80AEC7A: cyc -= 2; NZ(r0 & r1);
L_80AEC7C: cyc -= 2; if (fz) goto L_80AEC84;
L_80AEC7E: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80AEC80: cyc -= 2; r1 |= r0; NZ(r1);
L_80AEC82: cyc -= 2; w8(r4 + 0, r1);
L_80AEC84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AEC86: cyc -= 2; r14 = 0x80ADC8Au;
L_80AEC88: cyc -= 2; { u32 t = r14 + 4034; r14 = 0x80AEC8Bu; pc = t & ~1u; goto out; }
L_80AEC8A: cyc -= 2; r1 = ldr32(r4 + 52);
L_80AEC8C: cyc -= 2; CMP(r1, r4);
L_80AEC8E: cyc -= 2; if (!fz) goto L_80AEC94;
L_80AEC90: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AEC92: cyc -= 2; w32(r4 + 52, r1);
L_80AEC94: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80AEC96: cyc -= 2; CMP(r4, 0x0u);
L_80AEC98: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AEC76u; goto out; } goto L_80AEC76; }
L_80AEC9A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AEC9C: cyc -= 2; w8(r5 + 0, r0);
L_80AEC9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80AECA0: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AECA2: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AECA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9511(void)
{
    REGS();
    switch (pc) {
    case 0x80AECA4u: goto L_80AECA4;
    case 0x80AECA6u: goto L_80AECA6;
    case 0x80AECA8u: goto L_80AECA8;
    case 0x80AECAAu: goto L_80AECAA;
    case 0x80AECACu: goto L_80AECAC;
    case 0x80AECAEu: goto L_80AECAE;
    case 0x80AECB0u: goto L_80AECB0;
    case 0x80AECB2u: goto L_80AECB2;
    case 0x80AECB4u: goto L_80AECB4;
    case 0x80AECB6u: goto L_80AECB6;
    case 0x80AECB8u: goto L_80AECB8;
    default: goto bad;
    }
L_80AECA4: cyc -= 2; r12 = r14;
L_80AECA6: cyc -= 2; r1 = 0x24u; NZ(r1);
L_80AECA8: cyc -= 2; r2 = 0x8B07FD4u;
L_80AECAA: cyc -= 2; r3 = ldr32(r2 + 0);
L_80AECAC: cyc -= 2; r14 = 0x80AECB0u;
L_80AECAE: cyc -= 2; { u32 t = r14 + 14; r14 = 0x80AECB1u; pc = t & ~1u; goto out; }
L_80AECB0: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 4; w32(ea, r3); ea += 4; r0 = nb; }
L_80AECB2: cyc -= 2; ADDS(r2, r2, 0x4u);
L_80AECB4: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80AECB6: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AECAAu; goto out; } goto L_80AECAA; }
L_80AECB8: cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AECBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9512(void)
{
    REGS();
    switch (pc) {
    case 0x80AECBCu: goto L_80AECBC;
    case 0x80AECBEu: goto L_80AECBE;
    case 0x80AECC0u: goto L_80AECC0;
    case 0x80AECC2u: goto L_80AECC2;
    case 0x80AECC4u: goto L_80AECC4;
    case 0x80AECC6u: goto L_80AECC6;
    case 0x80AECC8u: goto L_80AECC8;
    case 0x80AECCAu: goto L_80AECCA;
    case 0x80AECCCu: goto L_80AECCC;
    case 0x80AECCEu: goto L_80AECCE;
    case 0x80AECD0u: goto L_80AECD0;
    case 0x80AECD2u: goto L_80AECD2;
    default: goto bad;
    }
L_80AECBC: cyc -= 2; r3 = rd8(r2 + 0);
L_80AECBE: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; }
L_80AECC0: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
L_80AECC2: cyc -= 2; if (!fz) goto L_80AECD0;
L_80AECC4: cyc -= 2; r0 = 0x8B07FD4u;
L_80AECC6: cyc -= 2; CMP(r2, r0);
L_80AECC8: cyc -= 2; if (!fc) goto L_80AECCE;
L_80AECCA: cyc -= 2; { u32 v = r2; fc = (v >> 13) & 1; r0 = v >> 14; NZ(r0); }
L_80AECCC: cyc -= 2; if (fz) goto L_80AECD0;
L_80AECCE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AECD0: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AECD2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AECD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9513(void)
{
    REGS();
    switch (pc) {
    case 0x80AECD8u: goto L_80AECD8;
    case 0x80AECDAu: goto L_80AECDA;
    case 0x80AECDCu: goto L_80AECDC;
    case 0x80AECDEu: goto L_80AECDE;
    case 0x80AECE0u: goto L_80AECE0;
    default: goto bad;
    }
L_80AECD8: cyc -= 2; r2 = ldr32(r1 + 64);
L_80AECDA: cyc -= 2; ADDS(r3, r2, 0x1u);
L_80AECDC: cyc -= 2; w32(r1 + 64, r3);
L_80AECDE: cyc -= 2; r3 = rd8(r2 + 0);
L_80AECE0: cyc -= 2; { pc = 0x80AECBEu; goto out; }
    pc = 0x80AECE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9514(void)
{
    REGS();
    switch (pc) {
    case 0x80AECE4u: goto L_80AECE4;
    case 0x80AECE6u: goto L_80AECE6;
    case 0x80AECE8u: goto L_80AECE8;
    case 0x80AECEAu: goto L_80AECEA;
    case 0x80AECECu: goto L_80AECEC;
    case 0x80AECEEu: goto L_80AECEE;
    case 0x80AECF0u: goto L_80AECF0;
    case 0x80AECF2u: goto L_80AECF2;
    case 0x80AECF4u: goto L_80AECF4;
    case 0x80AECF6u: goto L_80AECF6;
    case 0x80AECF8u: goto L_80AECF8;
    case 0x80AECFAu: goto L_80AECFA;
    case 0x80AECFCu: goto L_80AECFC;
    case 0x80AECFEu: goto L_80AECFE;
    case 0x80AED00u: goto L_80AED00;
    case 0x80AED02u: goto L_80AED02;
    case 0x80AED04u: goto L_80AED04;
    case 0x80AED06u: goto L_80AED06;
    case 0x80AED08u: goto L_80AED08;
    case 0x80AED0Au: goto L_80AED0A;
    case 0x80AED0Cu: goto L_80AED0C;
    case 0x80AED0Eu: goto L_80AED0E;
    case 0x80AED10u: goto L_80AED10;
    case 0x80AED12u: goto L_80AED12;
    case 0x80AED14u: goto L_80AED14;
    case 0x80AED16u: goto L_80AED16;
    case 0x80AED18u: goto L_80AED18;
    case 0x80AED1Au: goto L_80AED1A;
    case 0x80AED1Cu: goto L_80AED1C;
    default: goto bad;
    }
L_80AECE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AECE6: cyc -= 2; r2 = ldr32(r1 + 64);
L_80AECE8: cyc -= 2; r0 = rd8(r2 + 3);
L_80AECEA: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80AECEC: cyc -= 2; r3 = rd8(r2 + 2);
L_80AECEE: cyc -= 2; r0 |= r3; NZ(r0);
L_80AECF0: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80AECF2: cyc -= 2; r3 = rd8(r2 + 1);
L_80AECF4: cyc -= 2; r0 |= r3; NZ(r0);
L_80AECF6: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80AECF8: cyc -= 2; r14 = 0x80ADCFCu;
L_80AECFA: cyc -= 2; { u32 t = r14 + 4032; r14 = 0x80AECFDu; pc = t & ~1u; goto out; }
L_80AECFC: cyc -= 2; r0 |= r3; NZ(r0);
L_80AECFE: cyc -= 2; w32(r1 + 64, r0);
L_80AED00: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AED02: cyc -= 2; { pc = r0 & ~1u; goto out; }
L_80AED04: cyc -= 2; r2 = rd8(r1 + 2);
L_80AED06: cyc -= 2; CMP(r2, 0x3u);
L_80AED08: cyc -= 2; if (fc) goto L_80AED1C;
L_80AED0A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80AED0C: cyc -= 2; ADDS(r3, r1, r2);
L_80AED0E: cyc -= 2; r2 = ldr32(r1 + 64);
L_80AED10: cyc -= 2; ADDS(r2, r2, 0x4u);
L_80AED12: cyc -= 2; w32(r3 + 68, r2);
L_80AED14: cyc -= 2; r2 = rd8(r1 + 2);
L_80AED16: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80AED18: cyc -= 2; w8(r1 + 2, r2);
L_80AED1A: cyc -= 2; { if (cyc <= 0) { pc = 0x80AECE4u; goto out; } goto L_80AECE4; }
L_80AED1C: cyc -= 2; { pc = 0x80AEC6Cu; goto out; }
    pc = 0x80AED1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9515(void)
{
    REGS();
    switch (pc) {
    case 0x80AED20u: goto L_80AED20;
    case 0x80AED22u: goto L_80AED22;
    case 0x80AED24u: goto L_80AED24;
    case 0x80AED26u: goto L_80AED26;
    case 0x80AED28u: goto L_80AED28;
    case 0x80AED2Au: goto L_80AED2A;
    case 0x80AED2Cu: goto L_80AED2C;
    case 0x80AED2Eu: goto L_80AED2E;
    case 0x80AED30u: goto L_80AED30;
    case 0x80AED32u: goto L_80AED32;
    case 0x80AED34u: goto L_80AED34;
    case 0x80AED36u: goto L_80AED36;
    case 0x80AED38u: goto L_80AED38;
    case 0x80AED3Au: goto L_80AED3A;
    case 0x80AED3Cu: goto L_80AED3C;
    case 0x80AED3Eu: goto L_80AED3E;
    case 0x80AED40u: goto L_80AED40;
    case 0x80AED42u: goto L_80AED42;
    case 0x80AED44u: goto L_80AED44;
    case 0x80AED46u: goto L_80AED46;
    case 0x80AED48u: goto L_80AED48;
    case 0x80AED4Au: goto L_80AED4A;
    case 0x80AED4Cu: goto L_80AED4C;
    case 0x80AED4Eu: goto L_80AED4E;
    case 0x80AED50u: goto L_80AED50;
    case 0x80AED52u: goto L_80AED52;
    case 0x80AED54u: goto L_80AED54;
    case 0x80AED56u: goto L_80AED56;
    case 0x80AED58u: goto L_80AED58;
    case 0x80AED5Au: goto L_80AED5A;
    case 0x80AED5Cu: goto L_80AED5C;
    case 0x80AED5Eu: goto L_80AED5E;
    case 0x80AED60u: goto L_80AED60;
    default: goto bad;
    }
L_80AED20: cyc -= 2; r2 = rd8(r1 + 2);
L_80AED22: cyc -= 2; CMP(r2, 0x0u);
L_80AED24: cyc -= 2; if (fz) goto L_80AED32;
L_80AED26: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80AED28: cyc -= 2; w8(r1 + 2, r2);
L_80AED2A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80AED2C: cyc -= 2; ADDS(r3, r1, r2);
L_80AED2E: cyc -= 2; r2 = ldr32(r3 + 68);
L_80AED30: cyc -= 2; w32(r1 + 64, r2);
L_80AED32: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80AED34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AED36: cyc -= 2; r2 = ldr32(r1 + 64);
L_80AED38: cyc -= 2; r3 = rd8(r2 + 0);
L_80AED3A: cyc -= 2; CMP(r3, 0x0u);
L_80AED3C: cyc -= 2; if (!fz) goto L_80AED44;
L_80AED3E: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80AED40: cyc -= 2; w32(r1 + 64, r2);
L_80AED42: cyc -= 2; { pc = 0x80AECE6u; goto out; }
L_80AED44: cyc -= 2; r3 = rd8(r1 + 3);
L_80AED46: cyc -= 2; ADDS(r3, r3, 0x1u);
L_80AED48: cyc -= 2; w8(r1 + 3, r3);
L_80AED4A: cyc -= 2; r12 = r3;
L_80AED4C: cyc -= 2; r14 = 0x80ADD50u;
L_80AED4E: cyc -= 2; { u32 t = r14 + 3976; r14 = 0x80AED51u; pc = t & ~1u; goto out; }
L_80AED50: cyc -= 2; CMP(r12, r3);
L_80AED52: cyc -= 2; if (fc) goto L_80AED56;
L_80AED54: cyc -= 2; { pc = 0x80AECE6u; goto out; }
L_80AED56: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AED58: cyc -= 2; w8(r1 + 3, r3);
L_80AED5A: cyc -= 2; ADDS(r2, r2, 0x5u);
L_80AED5C: cyc -= 2; w32(r1 + 64, r2);
L_80AED5E: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AED60: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AED62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9516(void)
{
    REGS();
    switch (pc) {
    case 0x80AED64u: goto L_80AED64;
    case 0x80AED66u: goto L_80AED66;
    case 0x80AED68u: goto L_80AED68;
    case 0x80AED6Au: goto L_80AED6A;
    case 0x80AED6Cu: goto L_80AED6C;
    default: goto bad;
    }
L_80AED64: cyc -= 2; r12 = r14;
L_80AED66: cyc -= 2; r14 = 0x80ADD6Au;
L_80AED68: cyc -= 2; { u32 t = r14 + 3950; r14 = 0x80AED6Bu; pc = t & ~1u; goto out; }
L_80AED6A: cyc -= 2; w8(r1 + 29, r3);
L_80AED6C: cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AED6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9517(void)
{
    REGS();
    switch (pc) {
    case 0x80AED70u: goto L_80AED70;
    case 0x80AED72u: goto L_80AED72;
    case 0x80AED74u: goto L_80AED74;
    case 0x80AED76u: goto L_80AED76;
    case 0x80AED78u: goto L_80AED78;
    case 0x80AED7Au: goto L_80AED7A;
    case 0x80AED7Cu: goto L_80AED7C;
    case 0x80AED7Eu: goto L_80AED7E;
    case 0x80AED80u: goto L_80AED80;
    case 0x80AED82u: goto L_80AED82;
    case 0x80AED84u: goto L_80AED84;
    case 0x80AED86u: goto L_80AED86;
    case 0x80AED88u: goto L_80AED88;
    case 0x80AED8Au: goto L_80AED8A;
    case 0x80AED8Cu: goto L_80AED8C;
    case 0x80AED8Eu: goto L_80AED8E;
    case 0x80AED90u: goto L_80AED90;
    case 0x80AED92u: goto L_80AED92;
    case 0x80AED94u: goto L_80AED94;
    default: goto bad;
    }
L_80AED70: cyc -= 2; r12 = r14;
L_80AED72: cyc -= 2; r14 = 0x80ADD76u;
L_80AED74: cyc -= 2; { u32 t = r14 + 3938; r14 = 0x80AED77u; pc = t & ~1u; goto out; }
L_80AED76: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_80AED78: cyc -= 2; w16(r0 + 28, r3);
L_80AED7A: cyc -= 2; r2 = ldr16(r0 + 30);
L_80AED7C: cyc -= 2; r3 *= r2; NZ(r3); cyc -= 3;
L_80AED7E: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
L_80AED80: cyc -= 2; w16(r0 + 32, r3);
L_80AED82: cyc -= 2; { pc = r12 & ~1u; goto out; }
L_80AED84: cyc -= 2; r12 = r14;
L_80AED86: cyc -= 2; r14 = 0x80ADD8Au;
L_80AED88: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x80AED8Bu; pc = t & ~1u; goto out; }
L_80AED8A: cyc -= 2; w8(r1 + 10, r3);
L_80AED8C: cyc -= 2; r3 = rd8(r1 + 0);
L_80AED8E: cyc -= 2; r2 = 0xCu; NZ(r2);
L_80AED90: cyc -= 2; r3 |= r2; NZ(r3);
L_80AED92: cyc -= 2; w8(r1 + 0, r3);
L_80AED94: cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AED96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9518(void)
{
    REGS();
    switch (pc) {
    case 0x80AED98u: goto L_80AED98;
    case 0x80AED9Au: goto L_80AED9A;
    case 0x80AED9Cu: goto L_80AED9C;
    case 0x80AED9Eu: goto L_80AED9E;
    case 0x80AEDA0u: goto L_80AEDA0;
    case 0x80AEDA2u: goto L_80AEDA2;
    case 0x80AEDA4u: goto L_80AEDA4;
    case 0x80AEDA6u: goto L_80AEDA6;
    case 0x80AEDA8u: goto L_80AEDA8;
    case 0x80AEDAAu: goto L_80AEDAA;
    case 0x80AEDACu: goto L_80AEDAC;
    case 0x80AEDAEu: goto L_80AEDAE;
    case 0x80AEDB0u: goto L_80AEDB0;
    case 0x80AEDB2u: goto L_80AEDB2;
    case 0x80AEDB4u: goto L_80AEDB4;
    case 0x80AEDB6u: goto L_80AEDB6;
    case 0x80AEDB8u: goto L_80AEDB8;
    case 0x80AEDBAu: goto L_80AEDBA;
    case 0x80AEDBCu: goto L_80AEDBC;
    case 0x80AEDBEu: goto L_80AEDBE;
    case 0x80AEDC0u: goto L_80AEDC0;
    case 0x80AEDC2u: goto L_80AEDC2;
    case 0x80AEDC4u: goto L_80AEDC4;
    default: goto bad;
    }
L_80AED98: cyc -= 2; r12 = r14;
L_80AED9A: cyc -= 2; r2 = ldr32(r1 + 64);
L_80AED9C: cyc -= 2; r3 = rd8(r2 + 0);
L_80AED9E: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80AEDA0: cyc -= 2; w32(r1 + 64, r2);
L_80AEDA2: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80AEDA4: cyc -= 2; ADDS(r2, r2, r3);
L_80AEDA6: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80AEDA8: cyc -= 2; r3 = ldr32(r0 + 48);
L_80AEDAA: cyc -= 2; ADDS(r2, r2, r3);
L_80AEDAC: cyc -= 2; r3 = ldr32(r2 + 0);
L_80AEDAE: cyc -= 2; r14 = 0x80ADDB2u;
L_80AEDB0: cyc -= 2; { u32 t = r14 + 3852; r14 = 0x80AEDB3u; pc = t & ~1u; goto out; }
L_80AEDB2: cyc -= 2; w32(r1 + 36, r3);
L_80AEDB4: cyc -= 2; r3 = ldr32(r2 + 4);
L_80AEDB6: cyc -= 2; r14 = 0x80ADDBAu;
L_80AEDB8: cyc -= 2; { u32 t = r14 + 3844; r14 = 0x80AEDBBu; pc = t & ~1u; goto out; }
L_80AEDBA: cyc -= 2; w32(r1 + 40, r3);
L_80AEDBC: cyc -= 2; r3 = ldr32(r2 + 8);
L_80AEDBE: cyc -= 2; r14 = 0x80ADDC2u;
L_80AEDC0: cyc -= 2; { u32 t = r14 + 3836; r14 = 0x80AEDC3u; pc = t & ~1u; goto out; }
L_80AEDC2: cyc -= 2; w32(r1 + 44, r3);
L_80AEDC4: cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AEDC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9519(void)
{
    REGS();
    switch (pc) {
    case 0x80AEDC8u: goto L_80AEDC8;
    case 0x80AEDCAu: goto L_80AEDCA;
    case 0x80AEDCCu: goto L_80AEDCC;
    case 0x80AEDCEu: goto L_80AEDCE;
    case 0x80AEDD0u: goto L_80AEDD0;
    case 0x80AEDD2u: goto L_80AEDD2;
    case 0x80AEDD4u: goto L_80AEDD4;
    case 0x80AEDD6u: goto L_80AEDD6;
    case 0x80AEDD8u: goto L_80AEDD8;
    default: goto bad;
    }
L_80AEDC8: cyc -= 2; r12 = r14;
L_80AEDCA: cyc -= 2; r14 = 0x80ADDCEu;
L_80AEDCC: cyc -= 2; { u32 t = r14 + 3850; r14 = 0x80AEDCFu; pc = t & ~1u; goto out; }
L_80AEDCE: cyc -= 2; w8(r1 + 18, r3);
L_80AEDD0: cyc -= 2; r3 = rd8(r1 + 0);
L_80AEDD2: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80AEDD4: cyc -= 2; r3 |= r2; NZ(r3);
L_80AEDD6: cyc -= 2; w8(r1 + 0, r3);
L_80AEDD8: cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AEDDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9520(void)
{
    REGS();
    switch (pc) {
    case 0x80AEDDCu: goto L_80AEDDC;
    case 0x80AEDDEu: goto L_80AEDDE;
    case 0x80AEDE0u: goto L_80AEDE0;
    case 0x80AEDE2u: goto L_80AEDE2;
    case 0x80AEDE4u: goto L_80AEDE4;
    case 0x80AEDE6u: goto L_80AEDE6;
    case 0x80AEDE8u: goto L_80AEDE8;
    case 0x80AEDEAu: goto L_80AEDEA;
    case 0x80AEDECu: goto L_80AEDEC;
    case 0x80AEDEEu: goto L_80AEDEE;
    case 0x80AEDF0u: goto L_80AEDF0;
    case 0x80AEDF2u: goto L_80AEDF2;
    case 0x80AEDF4u: goto L_80AEDF4;
    case 0x80AEDF6u: goto L_80AEDF6;
    case 0x80AEDF8u: goto L_80AEDF8;
    case 0x80AEDFAu: goto L_80AEDFA;
    case 0x80AEDFCu: goto L_80AEDFC;
    case 0x80AEDFEu: goto L_80AEDFE;
    case 0x80AEE00u: goto L_80AEE00;
    case 0x80AEE02u: goto L_80AEE02;
    case 0x80AEE04u: goto L_80AEE04;
    case 0x80AEE06u: goto L_80AEE06;
    case 0x80AEE08u: goto L_80AEE08;
    case 0x80AEE0Au: goto L_80AEE0A;
    case 0x80AEE0Cu: goto L_80AEE0C;
    case 0x80AEE0Eu: goto L_80AEE0E;
    case 0x80AEE10u: goto L_80AEE10;
    case 0x80AEE12u: goto L_80AEE12;
    case 0x80AEE14u: goto L_80AEE14;
    default: goto bad;
    }
L_80AEDDC: cyc -= 2; r12 = r14;
L_80AEDDE: cyc -= 2; r14 = 0x80ADDE2u;
L_80AEDE0: cyc -= 2; { u32 t = r14 + 3830; r14 = 0x80AEDE3u; pc = t & ~1u; goto out; }
L_80AEDE2: cyc -= 2; SUBS(r3, r3, 0x40u);
L_80AEDE4: cyc -= 2; w8(r1 + 20, r3);
L_80AEDE6: cyc -= 2; r3 = rd8(r1 + 0);
L_80AEDE8: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80AEDEA: cyc -= 2; r3 |= r2; NZ(r3);
L_80AEDEC: cyc -= 2; w8(r1 + 0, r3);
L_80AEDEE: cyc -= 2; { pc = r12 & ~1u; goto out; }
L_80AEDF0: cyc -= 2; r12 = r14;
L_80AEDF2: cyc -= 2; r14 = 0x80ADDF6u;
L_80AEDF4: cyc -= 2; { u32 t = r14 + 3810; r14 = 0x80AEDF7u; pc = t & ~1u; goto out; }
L_80AEDF6: cyc -= 2; SUBS(r3, r3, 0x40u);
L_80AEDF8: cyc -= 2; w8(r1 + 14, r3);
L_80AEDFA: cyc -= 2; r3 = rd8(r1 + 0);
L_80AEDFC: cyc -= 2; r2 = 0xCu; NZ(r2);
L_80AEDFE: cyc -= 2; r3 |= r2; NZ(r3);
L_80AEE00: cyc -= 2; w8(r1 + 0, r3);
L_80AEE02: cyc -= 2; { pc = r12 & ~1u; goto out; }
L_80AEE04: cyc -= 2; r12 = r14;
L_80AEE06: cyc -= 2; r14 = 0x80ADE0Au;
L_80AEE08: cyc -= 2; { u32 t = r14 + 3790; r14 = 0x80AEE0Bu; pc = t & ~1u; goto out; }
L_80AEE0A: cyc -= 2; w8(r1 + 15, r3);
L_80AEE0C: cyc -= 2; r3 = rd8(r1 + 0);
L_80AEE0E: cyc -= 2; r2 = 0xCu; NZ(r2);
L_80AEE10: cyc -= 2; r3 |= r2; NZ(r3);
L_80AEE12: cyc -= 2; w8(r1 + 0, r3);
L_80AEE14: cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AEE16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9521(void)
{
    REGS();
    switch (pc) {
    case 0x80AEE18u: goto L_80AEE18;
    case 0x80AEE1Au: goto L_80AEE1A;
    case 0x80AEE1Cu: goto L_80AEE1C;
    case 0x80AEE1Eu: goto L_80AEE1E;
    case 0x80AEE20u: goto L_80AEE20;
    default: goto bad;
    }
L_80AEE18: cyc -= 2; r12 = r14;
L_80AEE1A: cyc -= 2; r14 = 0x80ADE1Eu;
L_80AEE1C: cyc -= 2; { u32 t = r14 + 3770; r14 = 0x80AEE1Fu; pc = t & ~1u; goto out; }
L_80AEE1E: cyc -= 2; w8(r1 + 27, r3);
L_80AEE20: cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AEE22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9522(void)
{
    REGS();
    switch (pc) {
    case 0x80AEE24u: goto L_80AEE24;
    case 0x80AEE26u: goto L_80AEE26;
    case 0x80AEE28u: goto L_80AEE28;
    case 0x80AEE2Au: goto L_80AEE2A;
    case 0x80AEE2Cu: goto L_80AEE2C;
    case 0x80AEE2Eu: goto L_80AEE2E;
    case 0x80AEE30u: goto L_80AEE30;
    case 0x80AEE32u: goto L_80AEE32;
    case 0x80AEE34u: goto L_80AEE34;
    case 0x80AEE36u: goto L_80AEE36;
    case 0x80AEE38u: goto L_80AEE38;
    case 0x80AEE3Au: goto L_80AEE3A;
    case 0x80AEE3Cu: goto L_80AEE3C;
    case 0x80AEE3Eu: goto L_80AEE3E;
    case 0x80AEE40u: goto L_80AEE40;
    case 0x80AEE42u: goto L_80AEE42;
    case 0x80AEE44u: goto L_80AEE44;
    case 0x80AEE46u: goto L_80AEE46;
    case 0x80AEE48u: goto L_80AEE48;
    case 0x80AEE4Au: goto L_80AEE4A;
    case 0x80AEE4Cu: goto L_80AEE4C;
    case 0x80AEE4Eu: goto L_80AEE4E;
    case 0x80AEE50u: goto L_80AEE50;
    case 0x80AEE52u: goto L_80AEE52;
    case 0x80AEE54u: goto L_80AEE54;
    case 0x80AEE56u: goto L_80AEE56;
    case 0x80AEE58u: goto L_80AEE58;
    case 0x80AEE5Au: goto L_80AEE5A;
    case 0x80AEE5Cu: goto L_80AEE5C;
    case 0x80AEE5Eu: goto L_80AEE5E;
    default: goto bad;
    }
L_80AEE24: cyc -= 2; r12 = r14;
L_80AEE26: cyc -= 2; r14 = 0x80ADE2Au;
L_80AEE28: cyc -= 2; { u32 t = r14 + 3758; r14 = 0x80AEE2Bu; pc = t & ~1u; goto out; }
L_80AEE2A: cyc -= 2; r0 = rd8(r1 + 24);
L_80AEE2C: cyc -= 2; CMP(r0, r3);
L_80AEE2E: cyc -= 2; if (fz) goto L_80AEE3A;
L_80AEE30: cyc -= 2; w8(r1 + 24, r3);
L_80AEE32: cyc -= 2; r3 = rd8(r1 + 0);
L_80AEE34: cyc -= 2; r2 = 0xFu; NZ(r2);
L_80AEE36: cyc -= 2; r3 |= r2; NZ(r3);
L_80AEE38: cyc -= 2; w8(r1 + 0, r3);
L_80AEE3A: cyc -= 2; { pc = r12 & ~1u; goto out; }
L_80AEE3C: cyc -= 2; r12 = r14;
L_80AEE3E: cyc -= 2; r14 = 0x80ADE42u;
L_80AEE40: cyc -= 2; { u32 t = r14 + 3734; r14 = 0x80AEE43u; pc = t & ~1u; goto out; }
L_80AEE42: cyc -= 2; SUBS(r3, r3, 0x40u);
L_80AEE44: cyc -= 2; w8(r1 + 12, r3);
L_80AEE46: cyc -= 2; r3 = rd8(r1 + 0);
L_80AEE48: cyc -= 2; r2 = 0xCu; NZ(r2);
L_80AEE4A: cyc -= 2; r3 |= r2; NZ(r3);
L_80AEE4C: cyc -= 2; w8(r1 + 0, r3);
L_80AEE4E: cyc -= 2; { pc = r12 & ~1u; goto out; }
L_80AEE50: cyc -= 2; r12 = r14;
L_80AEE52: cyc -= 2; r2 = ldr32(r1 + 64);
L_80AEE54: cyc -= 2; r3 = rd8(r2 + 0);
L_80AEE56: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80AEE58: cyc -= 2; r0 = 0x4000060u;
L_80AEE5A: cyc -= 2; ADDS(r0, r0, r3);
L_80AEE5C: cyc -= 2; r14 = 0x80ADE60u;
L_80AEE5E: cyc -= 2; { u32 t = r14 + 3706; r14 = 0x80AEE61u; pc = t & ~1u; goto out; }
    pc = 0x80AEE60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9523(void)
{
    REGS();
    switch (pc) {
    case 0x80AEE60u: goto L_80AEE60;
    case 0x80AEE62u: goto L_80AEE62;
    default: goto bad;
    }
L_80AEE60: cyc -= 2; w8(r0 + 0, r3);
L_80AEE62: cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AEE64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9524(void)
{
    REGS();
    switch (pc) {
    case 0x80AEE68u: goto L_80AEE68;
    case 0x80AEE6Au: goto L_80AEE6A;
    case 0x80AEE6Cu: goto L_80AEE6C;
    case 0x80AEE6Eu: goto L_80AEE6E;
    case 0x80AEE70u: goto L_80AEE70;
    case 0x80AEE72u: goto L_80AEE72;
    case 0x80AEE74u: goto L_80AEE74;
    case 0x80AEE76u: goto L_80AEE76;
    case 0x80AEE78u: goto L_80AEE78;
    case 0x80AEE7Au: goto L_80AEE7A;
    case 0x80AEE7Cu: goto L_80AEE7C;
    case 0x80AEE7Eu: goto L_80AEE7E;
    case 0x80AEE80u: goto L_80AEE80;
    case 0x80AEE82u: goto L_80AEE82;
    case 0x80AEE84u: goto L_80AEE84;
    case 0x80AEE86u: goto L_80AEE86;
    case 0x80AEE88u: goto L_80AEE88;
    case 0x80AEE8Au: goto L_80AEE8A;
    case 0x80AEE8Cu: goto L_80AEE8C;
    case 0x80AEE8Eu: goto L_80AEE8E;
    case 0x80AEE90u: goto L_80AEE90;
    case 0x80AEE92u: goto L_80AEE92;
    case 0x80AEE94u: goto L_80AEE94;
    case 0x80AEE96u: goto L_80AEE96;
    case 0x80AEE98u: goto L_80AEE98;
    case 0x80AEE9Au: goto L_80AEE9A;
    case 0x80AEE9Cu: goto L_80AEE9C;
    case 0x80AEE9Eu: goto L_80AEE9E;
    case 0x80AEEA0u: goto L_80AEEA0;
    case 0x80AEEA2u: goto L_80AEEA2;
    case 0x80AEEA4u: goto L_80AEEA4;
    case 0x80AEEA6u: goto L_80AEEA6;
    case 0x80AEEA8u: goto L_80AEEA8;
    case 0x80AEEAAu: goto L_80AEEAA;
    case 0x80AEEACu: goto L_80AEEAC;
    case 0x80AEEAEu: goto L_80AEEAE;
    case 0x80AEEB0u: goto L_80AEEB0;
    case 0x80AEEB2u: goto L_80AEEB2;
    case 0x80AEEB4u: goto L_80AEEB4;
    case 0x80AEEB6u: goto L_80AEEB6;
    case 0x80AEEB8u: goto L_80AEEB8;
    case 0x80AEEBAu: goto L_80AEEBA;
    case 0x80AEEBCu: goto L_80AEEBC;
    case 0x80AEEBEu: goto L_80AEEBE;
    case 0x80AEEC0u: goto L_80AEEC0;
    case 0x80AEEC2u: goto L_80AEEC2;
    case 0x80AEEC4u: goto L_80AEEC4;
    case 0x80AEEC6u: goto L_80AEEC6;
    case 0x80AEEC8u: goto L_80AEEC8;
    case 0x80AEECAu: goto L_80AEECA;
    case 0x80AEECCu: goto L_80AEECC;
    case 0x80AEECEu: goto L_80AEECE;
    case 0x80AEED0u: goto L_80AEED0;
    case 0x80AEED2u: goto L_80AEED2;
    case 0x80AEED4u: goto L_80AEED4;
    case 0x80AEED6u: goto L_80AEED6;
    case 0x80AEED8u: goto L_80AEED8;
    case 0x80AEEDAu: goto L_80AEEDA;
    case 0x80AEEDCu: goto L_80AEEDC;
    case 0x80AEEDEu: goto L_80AEEDE;
    case 0x80AEEE0u: goto L_80AEEE0;
    case 0x80AEEE2u: goto L_80AEEE2;
    case 0x80AEEE4u: goto L_80AEEE4;
    case 0x80AEEE6u: goto L_80AEEE6;
    case 0x80AEEE8u: goto L_80AEEE8;
    case 0x80AEEEAu: goto L_80AEEEA;
    case 0x80AEEECu: goto L_80AEEEC;
    case 0x80AEEEEu: goto L_80AEEEE;
    case 0x80AEEF0u: goto L_80AEEF0;
    case 0x80AEEF2u: goto L_80AEEF2;
    case 0x80AEEF4u: goto L_80AEEF4;
    case 0x80AEEF6u: goto L_80AEEF6;
    case 0x80AEEF8u: goto L_80AEEF8;
    case 0x80AEEFAu: goto L_80AEEFA;
    case 0x80AEEFCu: goto L_80AEEFC;
    case 0x80AEEFEu: goto L_80AEEFE;
    case 0x80AEF00u: goto L_80AEF00;
    case 0x80AEF02u: goto L_80AEF02;
    case 0x80AEF04u: goto L_80AEF04;
    case 0x80AEF06u: goto L_80AEF06;
    case 0x80AEF08u: goto L_80AEF08;
    case 0x80AEF0Au: goto L_80AEF0A;
    case 0x80AEF0Cu: goto L_80AEF0C;
    case 0x80AEF0Eu: goto L_80AEF0E;
    case 0x80AEF10u: goto L_80AEF10;
    case 0x80AEF12u: goto L_80AEF12;
    case 0x80AEF14u: goto L_80AEF14;
    case 0x80AEF16u: goto L_80AEF16;
    case 0x80AEF18u: goto L_80AEF18;
    case 0x80AEF1Au: goto L_80AEF1A;
    case 0x80AEF1Cu: goto L_80AEF1C;
    case 0x80AEF1Eu: goto L_80AEF1E;
    case 0x80AEF20u: goto L_80AEF20;
    case 0x80AEF22u: goto L_80AEF22;
    case 0x80AEF24u: goto L_80AEF24;
    case 0x80AEF26u: goto L_80AEF26;
    case 0x80AEF28u: goto L_80AEF28;
    case 0x80AEF2Au: goto L_80AEF2A;
    case 0x80AEF2Cu: goto L_80AEF2C;
    case 0x80AEF2Eu: goto L_80AEF2E;
    case 0x80AEF30u: goto L_80AEF30;
    case 0x80AEF32u: goto L_80AEF32;
    case 0x80AEF34u: goto L_80AEF34;
    case 0x80AEF36u: goto L_80AEF36;
    case 0x80AEF38u: goto L_80AEF38;
    case 0x80AEF3Au: goto L_80AEF3A;
    case 0x80AEF3Cu: goto L_80AEF3C;
    case 0x80AEF3Eu: goto L_80AEF3E;
    case 0x80AEF40u: goto L_80AEF40;
    case 0x80AEF42u: goto L_80AEF42;
    case 0x80AEF44u: goto L_80AEF44;
    case 0x80AEF46u: goto L_80AEF46;
    case 0x80AEF48u: goto L_80AEF48;
    case 0x80AEF4Au: goto L_80AEF4A;
    case 0x80AEF4Cu: goto L_80AEF4C;
    case 0x80AEF4Eu: goto L_80AEF4E;
    case 0x80AEF50u: goto L_80AEF50;
    case 0x80AEF52u: goto L_80AEF52;
    case 0x80AEF54u: goto L_80AEF54;
    case 0x80AEF56u: goto L_80AEF56;
    case 0x80AEF58u: goto L_80AEF58;
    case 0x80AEF5Au: goto L_80AEF5A;
    case 0x80AEF5Cu: goto L_80AEF5C;
    case 0x80AEF5Eu: goto L_80AEF5E;
    case 0x80AEF60u: goto L_80AEF60;
    case 0x80AEF62u: goto L_80AEF62;
    case 0x80AEF64u: goto L_80AEF64;
    case 0x80AEF66u: goto L_80AEF66;
    case 0x80AEF68u: goto L_80AEF68;
    case 0x80AEF6Au: goto L_80AEF6A;
    case 0x80AEF6Cu: goto L_80AEF6C;
    case 0x80AEF6Eu: goto L_80AEF6E;
    case 0x80AEF70u: goto L_80AEF70;
    case 0x80AEF72u: goto L_80AEF72;
    case 0x80AEF74u: goto L_80AEF74;
    case 0x80AEF76u: goto L_80AEF76;
    case 0x80AEF78u: goto L_80AEF78;
    case 0x80AEF7Au: goto L_80AEF7A;
    case 0x80AEF7Cu: goto L_80AEF7C;
    case 0x80AEF7Eu: goto L_80AEF7E;
    case 0x80AEF80u: goto L_80AEF80;
    case 0x80AEF82u: goto L_80AEF82;
    case 0x80AEF84u: goto L_80AEF84;
    case 0x80AEF86u: goto L_80AEF86;
    case 0x80AEF88u: goto L_80AEF88;
    case 0x80AEF8Au: goto L_80AEF8A;
    case 0x80AEF8Cu: goto L_80AEF8C;
    case 0x80AEF8Eu: goto L_80AEF8E;
    case 0x80AEF90u: goto L_80AEF90;
    case 0x80AEF92u: goto L_80AEF92;
    case 0x80AEF94u: goto L_80AEF94;
    case 0x80AEF96u: goto L_80AEF96;
    case 0x80AEF98u: goto L_80AEF98;
    case 0x80AEF9Au: goto L_80AEF9A;
    case 0x80AEF9Cu: goto L_80AEF9C;
    case 0x80AEF9Eu: goto L_80AEF9E;
    case 0x80AEFA0u: goto L_80AEFA0;
    case 0x80AEFA2u: goto L_80AEFA2;
    case 0x80AEFA4u: goto L_80AEFA4;
    case 0x80AEFA6u: goto L_80AEFA6;
    case 0x80AEFA8u: goto L_80AEFA8;
    case 0x80AEFAAu: goto L_80AEFAA;
    case 0x80AEFACu: goto L_80AEFAC;
    case 0x80AEFAEu: goto L_80AEFAE;
    case 0x80AEFB0u: goto L_80AEFB0;
    case 0x80AEFB2u: goto L_80AEFB2;
    case 0x80AEFB4u: goto L_80AEFB4;
    case 0x80AEFB6u: goto L_80AEFB6;
    case 0x80AEFB8u: goto L_80AEFB8;
    case 0x80AEFBAu: goto L_80AEFBA;
    case 0x80AEFBCu: goto L_80AEFBC;
    case 0x80AEFBEu: goto L_80AEFBE;
    case 0x80AEFC0u: goto L_80AEFC0;
    case 0x80AEFC2u: goto L_80AEFC2;
    case 0x80AEFC4u: goto L_80AEFC4;
    case 0x80AEFC6u: goto L_80AEFC6;
    case 0x80AEFC8u: goto L_80AEFC8;
    case 0x80AEFCAu: goto L_80AEFCA;
    case 0x80AEFCCu: goto L_80AEFCC;
    case 0x80AEFCEu: goto L_80AEFCE;
    case 0x80AEFD0u: goto L_80AEFD0;
    case 0x80AEFD2u: goto L_80AEFD2;
    case 0x80AEFD4u: goto L_80AEFD4;
    case 0x80AEFD6u: goto L_80AEFD6;
    case 0x80AEFD8u: goto L_80AEFD8;
    case 0x80AEFDAu: goto L_80AEFDA;
    case 0x80AEFDCu: goto L_80AEFDC;
    case 0x80AEFDEu: goto L_80AEFDE;
    case 0x80AEFE0u: goto L_80AEFE0;
    case 0x80AEFE2u: goto L_80AEFE2;
    case 0x80AEFE4u: goto L_80AEFE4;
    case 0x80AEFE6u: goto L_80AEFE6;
    case 0x80AEFE8u: goto L_80AEFE8;
    case 0x80AEFEAu: goto L_80AEFEA;
    case 0x80AEFECu: goto L_80AEFEC;
    case 0x80AEFEEu: goto L_80AEFEE;
    case 0x80AEFF0u: goto L_80AEFF0;
    case 0x80AEFF2u: goto L_80AEFF2;
    case 0x80AEFF4u: goto L_80AEFF4;
    case 0x80AEFF6u: goto L_80AEFF6;
    case 0x80AEFF8u: goto L_80AEFF8;
    case 0x80AEFFAu: goto L_80AEFFA;
    case 0x80AEFFCu: goto L_80AEFFC;
    case 0x80AEFFEu: goto L_80AEFFE;
    case 0x80AF000u: goto L_80AF000;
    case 0x80AF002u: goto L_80AF002;
    case 0x80AF004u: goto L_80AF004;
    case 0x80AF006u: goto L_80AF006;
    case 0x80AF008u: goto L_80AF008;
    case 0x80AF00Au: goto L_80AF00A;
    case 0x80AF00Cu: goto L_80AF00C;
    case 0x80AF00Eu: goto L_80AF00E;
    case 0x80AF010u: goto L_80AF010;
    case 0x80AF012u: goto L_80AF012;
    case 0x80AF014u: goto L_80AF014;
    case 0x80AF016u: goto L_80AF016;
    case 0x80AF018u: goto L_80AF018;
    case 0x80AF01Au: goto L_80AF01A;
    case 0x80AF01Cu: goto L_80AF01C;
    case 0x80AF01Eu: goto L_80AF01E;
    case 0x80AF020u: goto L_80AF020;
    case 0x80AF022u: goto L_80AF022;
    case 0x80AF024u: goto L_80AF024;
    case 0x80AF026u: goto L_80AF026;
    case 0x80AF028u: goto L_80AF028;
    case 0x80AF02Au: goto L_80AF02A;
    case 0x80AF02Cu: goto L_80AF02C;
    case 0x80AF02Eu: goto L_80AF02E;
    case 0x80AF030u: goto L_80AF030;
    case 0x80AF032u: goto L_80AF032;
    case 0x80AF034u: goto L_80AF034;
    case 0x80AF036u: goto L_80AF036;
    case 0x80AF038u: goto L_80AF038;
    case 0x80AF03Au: goto L_80AF03A;
    case 0x80AF03Cu: goto L_80AF03C;
    case 0x80AF03Eu: goto L_80AF03E;
    case 0x80AF040u: goto L_80AF040;
    case 0x80AF042u: goto L_80AF042;
    case 0x80AF044u: goto L_80AF044;
    case 0x80AF046u: goto L_80AF046;
    case 0x80AF048u: goto L_80AF048;
    case 0x80AF04Au: goto L_80AF04A;
    case 0x80AF04Cu: goto L_80AF04C;
    case 0x80AF04Eu: goto L_80AF04E;
    case 0x80AF050u: goto L_80AF050;
    case 0x80AF052u: goto L_80AF052;
    case 0x80AF054u: goto L_80AF054;
    case 0x80AF056u: goto L_80AF056;
    case 0x80AF058u: goto L_80AF058;
    case 0x80AF05Au: goto L_80AF05A;
    case 0x80AF05Cu: goto L_80AF05C;
    case 0x80AF05Eu: goto L_80AF05E;
    case 0x80AF060u: goto L_80AF060;
    case 0x80AF062u: goto L_80AF062;
    case 0x80AF064u: goto L_80AF064;
    case 0x80AF066u: goto L_80AF066;
    case 0x80AF068u: goto L_80AF068;
    case 0x80AF06Au: goto L_80AF06A;
    case 0x80AF06Cu: goto L_80AF06C;
    case 0x80AF06Eu: goto L_80AF06E;
    case 0x80AF070u: goto L_80AF070;
    case 0x80AF072u: goto L_80AF072;
    case 0x80AF074u: goto L_80AF074;
    case 0x80AF076u: goto L_80AF076;
    case 0x80AF078u: goto L_80AF078;
    case 0x80AF07Au: goto L_80AF07A;
    case 0x80AF07Cu: goto L_80AF07C;
    case 0x80AF07Eu: goto L_80AF07E;
    case 0x80AF080u: goto L_80AF080;
    case 0x80AF082u: goto L_80AF082;
    case 0x80AF084u: goto L_80AF084;
    case 0x80AF086u: goto L_80AF086;
    case 0x80AF088u: goto L_80AF088;
    case 0x80AF08Au: goto L_80AF08A;
    case 0x80AF08Cu: goto L_80AF08C;
    case 0x80AF08Eu: goto L_80AF08E;
    case 0x80AF090u: goto L_80AF090;
    case 0x80AF092u: goto L_80AF092;
    case 0x80AF094u: goto L_80AF094;
    case 0x80AF096u: goto L_80AF096;
    case 0x80AF098u: goto L_80AF098;
    case 0x80AF09Au: goto L_80AF09A;
    case 0x80AF09Cu: goto L_80AF09C;
    case 0x80AF09Eu: goto L_80AF09E;
    case 0x80AF0A0u: goto L_80AF0A0;
    case 0x80AF0A2u: goto L_80AF0A2;
    case 0x80AF0A4u: goto L_80AF0A4;
    case 0x80AF0A6u: goto L_80AF0A6;
    case 0x80AF0A8u: goto L_80AF0A8;
    case 0x80AF0AAu: goto L_80AF0AA;
    case 0x80AF0ACu: goto L_80AF0AC;
    case 0x80AF0AEu: goto L_80AF0AE;
    case 0x80AF0B0u: goto L_80AF0B0;
    case 0x80AF0B2u: goto L_80AF0B2;
    case 0x80AF0B4u: goto L_80AF0B4;
    case 0x80AF0B6u: goto L_80AF0B6;
    case 0x80AF0B8u: goto L_80AF0B8;
    case 0x80AF0BAu: goto L_80AF0BA;
    case 0x80AF0BCu: goto L_80AF0BC;
    case 0x80AF0BEu: goto L_80AF0BE;
    case 0x80AF0C0u: goto L_80AF0C0;
    case 0x80AF0C2u: goto L_80AF0C2;
    case 0x80AF0C4u: goto L_80AF0C4;
    case 0x80AF0C6u: goto L_80AF0C6;
    case 0x80AF0C8u: goto L_80AF0C8;
    case 0x80AF0CAu: goto L_80AF0CA;
    case 0x80AF0CCu: goto L_80AF0CC;
    case 0x80AF0CEu: goto L_80AF0CE;
    case 0x80AF0D0u: goto L_80AF0D0;
    case 0x80AF0D2u: goto L_80AF0D2;
    default: goto bad;
    }
L_80AEE68: cyc -= 2; r2 = 0x68736D53u;
L_80AEE6A: cyc -= 2; r3 = ldr32(r0 + 52);
L_80AEE6C: cyc -= 2; CMP(r2, r3);
L_80AEE6E: cyc -= 2; if (fz) goto L_80AEE72;
L_80AEE70: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80AEE72: cyc -= 2; ADDS(r3, r3, 0x1u);
L_80AEE74: cyc -= 2; w32(r0 + 52, r3);
L_80AEE76: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r0); ea += 4; w32(ea, r14); ea += 4; }
L_80AEE78: cyc -= 2; r3 = ldr32(r0 + 56);
L_80AEE7A: cyc -= 2; CMP(r3, 0x0u);
L_80AEE7C: cyc -= 2; if (fz) goto L_80AEE84;
L_80AEE7E: cyc -= 2; r0 = ldr32(r0 + 60);
L_80AEE80: cyc -= 2; r14 = 0x80AEE84u;
L_80AEE82: cyc -= 2; { u32 t = r14 + 592; r14 = 0x80AEE85u; pc = t & ~1u; goto out; }
L_80AEE84: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AEE86: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80AEE88: cyc -= 2; r4 = r8_;
L_80AEE8A: cyc -= 2; r5 = r9;
L_80AEE8C: cyc -= 2; r6 = r10;
L_80AEE8E: cyc -= 2; r7 = r11;
L_80AEE90: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80AEE92: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80AEE94: cyc -= 2; r0 = ldr32(r7 + 4);
L_80AEE96: cyc -= 2; CMP(r0, 0x0u);
L_80AEE98: cyc -= 2; if (fn == fv) goto L_80AEE9C;
L_80AEE9A: cyc -= 2; goto L_80AF0C4;
L_80AEE9C: cyc -= 2; r0 = 0x3007FF0u;
L_80AEE9E: cyc -= 2; r0 = ldr32(r0 + 0);
L_80AEEA0: cyc -= 2; r8_ = r0;
L_80AEEA2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80AEEA4: cyc -= 2; r14 = 0x80AEEA8u;
L_80AEEA6: cyc -= 2; { u32 t = r14 + 3884; r14 = 0x80AEEA9u; pc = t & ~1u; goto out; }
L_80AEEA8: cyc -= 2; r0 = ldr32(r7 + 4);
L_80AEEAA: cyc -= 2; CMP(r0, 0x0u);
L_80AEEAC: cyc -= 2; if (fn == fv) goto L_80AEEB0;
L_80AEEAE: cyc -= 2; goto L_80AF0C4;
L_80AEEB0: cyc -= 2; r0 = ldr16(r7 + 34);
L_80AEEB2: cyc -= 2; r1 = ldr16(r7 + 32);
L_80AEEB4: cyc -= 2; ADDS(r0, r0, r1);
L_80AEEB6: cyc -= 2; goto L_80AF00A;
L_80AEEB8: cyc -= 2; r6 = rd8(r7 + 8);
L_80AEEBA: cyc -= 2; r5 = ldr32(r7 + 44);
L_80AEEBC: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80AEEBE: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80AEEC0: cyc -= 2; r0 = rd8(r5 + 0);
L_80AEEC2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80AEEC4: cyc -= 2; NZ(r1 & r0);
L_80AEEC6: cyc -= 2; if (!fz) goto L_80AEECA;
L_80AEEC8: cyc -= 2; goto L_80AEFE6;
L_80AEECA: cyc -= 2; r10 = r3;
L_80AEECC: cyc -= 2; r4 |= r3; NZ(r4);
L_80AEECE: cyc -= 2; r11 = r4;
L_80AEED0: cyc -= 2; r4 = ldr32(r5 + 32);
L_80AEED2: cyc -= 2; CMP(r4, 0x0u);
L_80AEED4: cyc -= 2; if (fz) goto L_80AEF08;
L_80AEED6: cyc -= 2; r1 = rd8(r4 + 0);
L_80AEED8: cyc -= 2; r0 = 0xC7u; NZ(r0);
L_80AEEDA: cyc -= 2; NZ(r0 & r1);
L_80AEEDC: cyc -= 2; if (fz) goto L_80AEEF2;
L_80AEEDE: cyc -= 2; r0 = rd8(r4 + 16);
L_80AEEE0: cyc -= 2; CMP(r0, 0x0u);
L_80AEEE2: cyc -= 2; if (fz) goto L_80AEEF8;
L_80AEEE4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AEEE6: cyc -= 2; w8(r4 + 16, r0);
L_80AEEE8: cyc -= 2; if (!fz) goto L_80AEEF8;
L_80AEEEA: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80AEEEC: cyc -= 2; r1 |= r0; NZ(r1);
L_80AEEEE: cyc -= 2; w8(r4 + 0, r1);
L_80AEEF0: cyc -= 2; goto L_80AEEF8;
L_80AEEF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AEEF4: cyc -= 2; r14 = 0x80AEEF8u;
L_80AEEF6: cyc -= 2; { u32 t = r14 + 2480; r14 = 0x80AEEF9u; pc = t & ~1u; goto out; }
L_80AEEF8: cyc -= 2; r1 = ldr32(r4 + 52);
L_80AEEFA: cyc -= 2; CMP(r1, r4);
L_80AEEFC: cyc -= 2; if (!fz) goto L_80AEF02;
L_80AEEFE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AEF00: cyc -= 2; w32(r4 + 52, r1);
L_80AEF02: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80AEF04: cyc -= 2; CMP(r4, 0x0u);
L_80AEF06: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AEED6u; goto out; } goto L_80AEED6; }
L_80AEF08: cyc -= 2; r3 = rd8(r5 + 0);
L_80AEF0A: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80AEF0C: cyc -= 2; NZ(r0 & r3);
L_80AEF0E: cyc -= 2; if (fz) goto L_80AEF86;
L_80AEF10: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AEF12: cyc -= 2; r14 = 0x80AEF16u;
L_80AEF14: cyc -= 2; { u32 t = r14 + 2470; r14 = 0x80AEF17u; pc = t & ~1u; goto out; }
L_80AEF16: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AEF18: cyc -= 2; w8(r5 + 0, r0);
L_80AEF1A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AEF1C: cyc -= 2; w8(r5 + 15, r0);
L_80AEF1E: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80AEF20: cyc -= 2; w8(r5 + 19, r0);
L_80AEF22: cyc -= 2; r0 = 0x16u; NZ(r0);
L_80AEF24: cyc -= 2; w8(r5 + 25, r0);
L_80AEF26: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AEF28: cyc -= 2; ADDS(r1, r5, 0x6u);
L_80AEF2A: cyc -= 2; w8(r1 + 30, r0);
L_80AEF2C: cyc -= 2; goto L_80AEF86;
L_80AEF2E: cyc -= 2; r2 = ldr32(r5 + 64);
L_80AEF30: cyc -= 2; r1 = rd8(r2 + 0);
L_80AEF32: cyc -= 2; CMP(r1, 0x80u);
L_80AEF34: cyc -= 2; if (fc) goto L_80AEF3A;
L_80AEF36: cyc -= 2; r1 = rd8(r5 + 7);
L_80AEF38: cyc -= 2; goto L_80AEF44;
L_80AEF3A: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80AEF3C: cyc -= 2; w32(r5 + 64, r2);
L_80AEF3E: cyc -= 2; CMP(r1, 0xBDu);
L_80AEF40: cyc -= 2; if (!fc) goto L_80AEF44;
L_80AEF42: cyc -= 2; w8(r5 + 7, r1);
L_80AEF44: cyc -= 2; CMP(r1, 0xCFu);
L_80AEF46: cyc -= 2; if (!fc) goto L_80AEF5A;
L_80AEF48: cyc -= 2; r0 = r8_;
L_80AEF4A: cyc -= 2; r3 = ldr32(r0 + 56);
L_80AEF4C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AEF4E: cyc -= 2; SUBS(r0, r0, 0xCFu);
L_80AEF50: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80AEF52: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80AEF54: cyc -= 2; r14 = 0x80AEF58u;
L_80AEF56: cyc -= 2; { u32 t = r14 + 380; r14 = 0x80AEF59u; pc = t & ~1u; goto out; }
L_80AEF58: cyc -= 2; goto L_80AEF86;
L_80AEF5A: cyc -= 2; CMP(r1, 0xB0u);
L_80AEF5C: cyc -= 2; if (!fc || fz) goto L_80AEF7C;
L_80AEF5E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AEF60: cyc -= 2; SUBS(r0, r0, 0xB1u);
L_80AEF62: cyc -= 2; w8(r7 + 10, r0);
L_80AEF64: cyc -= 2; r3 = r8_;
L_80AEF66: cyc -= 2; r3 = ldr32(r3 + 52);
L_80AEF68: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AEF6A: cyc -= 2; r3 = ldr32(r3 + r0);
L_80AEF6C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80AEF6E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AEF70: cyc -= 2; r14 = 0x80AEF74u;
L_80AEF72: cyc -= 2; { u32 t = r14 + 352; r14 = 0x80AEF75u; pc = t & ~1u; goto out; }
L_80AEF74: cyc -= 2; r0 = rd8(r5 + 0);
L_80AEF76: cyc -= 2; CMP(r0, 0x0u);
L_80AEF78: cyc -= 2; if (fz) goto L_80AEFE2;
L_80AEF7A: cyc -= 2; goto L_80AEF86;
L_80AEF7C: cyc -= 2; r0 = 0x8B08248u;
L_80AEF7E: cyc -= 2; SUBS(r1, r1, 0x80u);
L_80AEF80: cyc -= 2; ADDS(r1, r1, r0);
L_80AEF82: cyc -= 2; r0 = rd8(r1 + 0);
L_80AEF84: cyc -= 2; w8(r5 + 1, r0);
L_80AEF86: cyc -= 2; r0 = rd8(r5 + 1);
L_80AEF88: cyc -= 2; CMP(r0, 0x0u);
L_80AEF8A: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80AEF2Eu; goto out; } goto L_80AEF2E; }
L_80AEF8C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AEF8E: cyc -= 2; w8(r5 + 1, r0);
L_80AEF90: cyc -= 2; r1 = rd8(r5 + 25);
L_80AEF92: cyc -= 2; CMP(r1, 0x0u);
L_80AEF94: cyc -= 2; if (fz) goto L_80AEFE2;
L_80AEF96: cyc -= 2; r0 = rd8(r5 + 23);
L_80AEF98: cyc -= 2; CMP(r0, 0x0u);
L_80AEF9A: cyc -= 2; if (fz) goto L_80AEFE2;
L_80AEF9C: cyc -= 2; r0 = rd8(r5 + 28);
L_80AEF9E: cyc -= 2; CMP(r0, 0x0u);
L_80AEFA0: cyc -= 2; if (fz) goto L_80AEFA8;
L_80AEFA2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AEFA4: cyc -= 2; w8(r5 + 28, r0);
L_80AEFA6: cyc -= 2; goto L_80AEFE2;
L_80AEFA8: cyc -= 2; r0 = rd8(r5 + 26);
L_80AEFAA: cyc -= 2; ADDS(r0, r0, r1);
L_80AEFAC: cyc -= 2; w8(r5 + 26, r0);
L_80AEFAE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AEFB0: cyc -= 2; SUBS(r0, r0, 0x40u);
L_80AEFB2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AEFB4: cyc -= 2; if (!fn) goto L_80AEFBC;
L_80AEFB6: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_80AEFB8: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_80AEFBA: cyc -= 2; goto L_80AEFC0;
L_80AEFBC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AEFBE: cyc -= 2; SUBS(r2, r0, r1);
L_80AEFC0: cyc -= 2; r0 = rd8(r5 + 23);
L_80AEFC2: cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
L_80AEFC4: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r2 = (u32)((s32)v >> 6); NZ(r2); }
L_80AEFC6: cyc -= 2; r0 = rd8(r5 + 22);
L_80AEFC8: cyc -= 2; r0 ^= r2; NZ(r0);
L_80AEFCA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AEFCC: cyc -= 2; if (fz) goto L_80AEFE2;
L_80AEFCE: cyc -= 2; w8(r5 + 22, r2);
L_80AEFD0: cyc -= 2; r0 = rd8(r5 + 0);
L_80AEFD2: cyc -= 2; r1 = rd8(r5 + 24);
L_80AEFD4: cyc -= 2; CMP(r1, 0x0u);
L_80AEFD6: cyc -= 2; if (!fz) goto L_80AEFDC;
L_80AEFD8: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80AEFDA: cyc -= 2; goto L_80AEFDE;
L_80AEFDC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80AEFDE: cyc -= 2; r0 |= r1; NZ(r0);
L_80AEFE0: cyc -= 2; w8(r5 + 0, r0);
L_80AEFE2: cyc -= 2; r3 = r10;
L_80AEFE4: cyc -= 2; r4 = r11;
L_80AEFE6: cyc -= 2; SUBS(r6, r6, 0x1u);
L_80AEFE8: cyc -= 2; if (fz || fn != fv) goto L_80AEFF2;
L_80AEFEA: cyc -= 2; r0 = 0x50u; NZ(r0);
L_80AEFEC: cyc -= 2; ADDS(r5, r5, r0);
L_80AEFEE: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_80AEFF0: cyc -= 2; { if (cyc <= 0) { pc = 0x80AEEC0u; goto out; } goto L_80AEEC0; }
L_80AEFF2: cyc -= 2; r0 = ldr32(r7 + 12);
L_80AEFF4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AEFF6: cyc -= 2; w32(r7 + 12, r0);
L_80AEFF8: cyc -= 2; CMP(r4, 0x0u);
L_80AEFFA: cyc -= 2; if (!fz) goto L_80AF004;
L_80AEFFC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AEFFE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AF000: cyc -= 2; w32(r7 + 4, r0);
L_80AF002: cyc -= 2; goto L_80AF0C4;
L_80AF004: cyc -= 2; w32(r7 + 4, r4);
L_80AF006: cyc -= 2; r0 = ldr16(r7 + 34);
L_80AF008: cyc -= 2; SUBS(r0, r0, 0x96u);
L_80AF00A: cyc -= 2; w16(r7 + 34, r0);
L_80AF00C: cyc -= 2; CMP(r0, 0x96u);
L_80AF00E: cyc -= 2; if (!fc) goto L_80AF012;
L_80AF010: cyc -= 2; { if (cyc <= 0) { pc = 0x80AEEB8u; goto out; } goto L_80AEEB8; }
L_80AF012: cyc -= 2; r2 = rd8(r7 + 8);
L_80AF014: cyc -= 2; r5 = ldr32(r7 + 44);
L_80AF016: cyc -= 2; r0 = rd8(r5 + 0);
L_80AF018: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80AF01A: cyc -= 2; NZ(r1 & r0);
L_80AF01C: cyc -= 2; if (fz) goto L_80AF0BA;
L_80AF01E: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80AF020: cyc -= 2; NZ(r1 & r0);
L_80AF022: cyc -= 2; if (fz) goto L_80AF0BA;
L_80AF024: cyc -= 2; r9 = r2;
L_80AF026: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80AF028: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AF02A: cyc -= 2; r14 = 0x80AF02Eu;
L_80AF02C: cyc -= 2; { u32 t = r14 + 3694; r14 = 0x80AF02Fu; pc = t & ~1u; goto out; }
L_80AF02E: cyc -= 2; r4 = ldr32(r5 + 32);
L_80AF030: cyc -= 2; CMP(r4, 0x0u);
L_80AF032: cyc -= 2; if (fz) goto L_80AF0B0;
L_80AF034: cyc -= 2; r1 = rd8(r4 + 0);
L_80AF036: cyc -= 2; r0 = 0xC7u; NZ(r0);
L_80AF038: cyc -= 2; NZ(r0 & r1);
L_80AF03A: cyc -= 2; if (!fz) goto L_80AF044;
L_80AF03C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AF03E: cyc -= 2; r14 = 0x80AF042u;
L_80AF040: cyc -= 2; { u32 t = r14 + 2150; r14 = 0x80AF043u; pc = t & ~1u; goto out; }
L_80AF042: cyc -= 2; goto L_80AF0A0;
L_80AF044: cyc -= 2; r0 = rd8(r4 + 1);
L_80AF046: cyc -= 2; r6 = 0x7u; NZ(r6);
L_80AF048: cyc -= 2; r6 &= r0; NZ(r6);
L_80AF04A: cyc -= 2; r3 = rd8(r5 + 0);
L_80AF04C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80AF04E: cyc -= 2; NZ(r0 & r3);
L_80AF050: cyc -= 2; if (fz) goto L_80AF062;
L_80AF052: cyc -= 2; r14 = 0x80AF056u;
L_80AF054: cyc -= 2; { u32 t = r14 + 218; r14 = 0x80AF057u; pc = t & ~1u; goto out; }
L_80AF056: cyc -= 2; CMP(r6, 0x0u);
L_80AF058: cyc -= 2; if (fz) goto L_80AF062;
L_80AF05A: cyc -= 2; r0 = rd8(r4 + 29);
L_80AF05C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AF05E: cyc -= 2; r0 |= r1; NZ(r0);
L_80AF060: cyc -= 2; w8(r4 + 29, r0);
L_80AF062: cyc -= 2; r3 = rd8(r5 + 0);
L_80AF064: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80AF066: cyc -= 2; NZ(r0 & r3);
L_80AF068: cyc -= 2; if (fz) goto L_80AF0A0;
L_80AF06A: cyc -= 2; r1 = rd8(r4 + 8);
L_80AF06C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80AF06E: cyc -= 2; r0 = ldrsb(r5 + r0);
L_80AF070: cyc -= 2; ADDS(r2, r1, r0);
L_80AF072: cyc -= 2; if (!fn) goto L_80AF076;
L_80AF074: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AF076: cyc -= 2; CMP(r6, 0x0u);
L_80AF078: cyc -= 2; if (fz) goto L_80AF094;
L_80AF07A: cyc -= 2; r0 = r8_;
L_80AF07C: cyc -= 2; r3 = ldr32(r0 + 48);
L_80AF07E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80AF080: cyc -= 2; r2 = rd8(r5 + 9);
L_80AF082: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AF084: cyc -= 2; r14 = 0x80AF088u;
L_80AF086: cyc -= 2; { u32 t = r14 + 76; r14 = 0x80AF089u; pc = t & ~1u; goto out; }
L_80AF088: cyc -= 2; w32(r4 + 32, r0);
L_80AF08A: cyc -= 2; r0 = rd8(r4 + 29);
L_80AF08C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AF08E: cyc -= 2; r0 |= r1; NZ(r0);
L_80AF090: cyc -= 2; w8(r4 + 29, r0);
L_80AF092: cyc -= 2; goto L_80AF0A0;
L_80AF094: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80AF096: cyc -= 2; r2 = rd8(r5 + 9);
L_80AF098: cyc -= 2; r0 = ldr32(r4 + 36);
L_80AF09A: cyc -= 2; r14 = 0x80AF09Eu;
L_80AF09C: cyc -= 2; { u32 t = r14 + 862; r14 = 0x80AF09Fu; pc = t & ~1u; goto out; }
L_80AF09E: cyc -= 2; w32(r4 + 32, r0);
L_80AF0A0: cyc -= 2; r1 = ldr32(r4 + 52);
L_80AF0A2: cyc -= 2; CMP(r1, r4);
L_80AF0A4: cyc -= 2; if (!fz) goto L_80AF0AA;
L_80AF0A6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AF0A8: cyc -= 2; w32(r4 + 52, r1);
L_80AF0AA: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80AF0AC: cyc -= 2; CMP(r4, 0x0u);
L_80AF0AE: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AF034u; goto out; } goto L_80AF034; }
L_80AF0B0: cyc -= 2; r0 = rd8(r5 + 0);
L_80AF0B2: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_80AF0B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80AF0B6: cyc -= 2; w8(r5 + 0, r0);
L_80AF0B8: cyc -= 2; r2 = r9;
L_80AF0BA: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80AF0BC: cyc -= 2; if (fz || fn != fv) goto L_80AF0C4;
L_80AF0BE: cyc -= 2; r0 = 0x50u; NZ(r0);
L_80AF0C0: cyc -= 2; ADDS(r5, r5, r0);
L_80AF0C2: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AF016u; goto out; } goto L_80AF016; }
L_80AF0C4: cyc -= 2; r0 = 0x68736D53u;
L_80AF0C6: cyc -= 2; w32(r7 + 52, r0);
L_80AF0C8: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80AF0CA: cyc -= 2; r8_ = r0;
L_80AF0CC: cyc -= 2; r9 = r1;
L_80AF0CE: cyc -= 2; r10 = r2;
L_80AF0D0: cyc -= 2; r11 = r3;
L_80AF0D2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
    pc = 0x80AF0D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9525(void)
{
    REGS();
    switch (pc) {
    case 0x80AF0D4u: goto L_80AF0D4;
    default: goto bad;
    }
L_80AF0D4: cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x80AF0D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9526(void)
{
    REGS();
    switch (pc) {
    case 0x80AF0E4u: goto L_80AF0E4;
    case 0x80AF0E6u: goto L_80AF0E6;
    case 0x80AF0E8u: goto L_80AF0E8;
    case 0x80AF0EAu: goto L_80AF0EA;
    case 0x80AF0ECu: goto L_80AF0EC;
    case 0x80AF0EEu: goto L_80AF0EE;
    case 0x80AF0F0u: goto L_80AF0F0;
    case 0x80AF0F2u: goto L_80AF0F2;
    case 0x80AF0F4u: goto L_80AF0F4;
    case 0x80AF0F6u: goto L_80AF0F6;
    case 0x80AF0F8u: goto L_80AF0F8;
    case 0x80AF0FAu: goto L_80AF0FA;
    case 0x80AF0FCu: goto L_80AF0FC;
    case 0x80AF0FEu: goto L_80AF0FE;
    case 0x80AF100u: goto L_80AF100;
    case 0x80AF102u: goto L_80AF102;
    case 0x80AF104u: goto L_80AF104;
    case 0x80AF106u: goto L_80AF106;
    case 0x80AF108u: goto L_80AF108;
    case 0x80AF10Au: goto L_80AF10A;
    case 0x80AF10Cu: goto L_80AF10C;
    case 0x80AF10Eu: goto L_80AF10E;
    case 0x80AF110u: goto L_80AF110;
    case 0x80AF112u: goto L_80AF112;
    case 0x80AF114u: goto L_80AF114;
    case 0x80AF116u: goto L_80AF116;
    case 0x80AF118u: goto L_80AF118;
    case 0x80AF11Au: goto L_80AF11A;
    case 0x80AF11Cu: goto L_80AF11C;
    case 0x80AF11Eu: goto L_80AF11E;
    case 0x80AF120u: goto L_80AF120;
    case 0x80AF122u: goto L_80AF122;
    case 0x80AF124u: goto L_80AF124;
    case 0x80AF126u: goto L_80AF126;
    case 0x80AF128u: goto L_80AF128;
    case 0x80AF12Au: goto L_80AF12A;
    default: goto bad;
    }
L_80AF0E4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AF0E6: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80AF0E8: cyc -= 2; r1 = rd8(r5 + 0);
L_80AF0EA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AF0EC: cyc -= 2; NZ(r0 & r1);
L_80AF0EE: cyc -= 2; if (fz) goto L_80AF126;
L_80AF0F0: cyc -= 2; r4 = ldr32(r5 + 32);
L_80AF0F2: cyc -= 2; CMP(r4, 0x0u);
L_80AF0F4: cyc -= 2; if (fz) goto L_80AF124;
L_80AF0F6: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80AF0F8: cyc -= 2; r0 = rd8(r4 + 0);
L_80AF0FA: cyc -= 2; CMP(r0, 0x0u);
L_80AF0FC: cyc -= 2; if (fz) goto L_80AF112;
L_80AF0FE: cyc -= 2; r0 = rd8(r4 + 1);
L_80AF100: cyc -= 2; r3 = 0x7u; NZ(r3);
L_80AF102: cyc -= 2; r0 &= r3; NZ(r0);
L_80AF104: cyc -= 2; if (fz) goto L_80AF110;
L_80AF106: cyc -= 2; r3 = 0x3007FF0u;
L_80AF108: cyc -= 2; r3 = ldr32(r3 + 0);
L_80AF10A: cyc -= 2; r3 = ldr32(r3 + 44);
L_80AF10C: cyc -= 2; r14 = 0x80AE110u;
L_80AF10E: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x80AF111u; pc = t & ~1u; goto out; }
L_80AF110: cyc -= 2; w8(r4 + 0, r6);
L_80AF112: cyc -= 2; w32(r4 + 44, r6);
L_80AF114: cyc -= 2; r0 = ldr32(r4 + 52);
L_80AF116: cyc -= 2; CMP(r0, r4);
L_80AF118: cyc -= 2; if (!fz) goto L_80AF11E;
L_80AF11A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AF11C: cyc -= 2; w32(r4 + 52, r0);
L_80AF11E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AF120: cyc -= 2; CMP(r4, 0x0u);
L_80AF122: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AF0F8u; goto out; } goto L_80AF0F8; }
L_80AF124: cyc -= 2; w32(r5 + 32, r4);
L_80AF126: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_80AF128: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF12A: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF12Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9527(void)
{
    REGS();
    switch (pc) {
    case 0x80AF130u: goto L_80AF130;
    case 0x80AF132u: goto L_80AF132;
    case 0x80AF134u: goto L_80AF134;
    case 0x80AF136u: goto L_80AF136;
    case 0x80AF138u: goto L_80AF138;
    case 0x80AF13Au: goto L_80AF13A;
    case 0x80AF13Cu: goto L_80AF13C;
    case 0x80AF13Eu: goto L_80AF13E;
    case 0x80AF140u: goto L_80AF140;
    case 0x80AF142u: goto L_80AF142;
    case 0x80AF144u: goto L_80AF144;
    case 0x80AF146u: goto L_80AF146;
    case 0x80AF148u: goto L_80AF148;
    case 0x80AF14Au: goto L_80AF14A;
    case 0x80AF14Cu: goto L_80AF14C;
    case 0x80AF14Eu: goto L_80AF14E;
    case 0x80AF150u: goto L_80AF150;
    case 0x80AF152u: goto L_80AF152;
    case 0x80AF154u: goto L_80AF154;
    case 0x80AF156u: goto L_80AF156;
    case 0x80AF158u: goto L_80AF158;
    case 0x80AF15Au: goto L_80AF15A;
    case 0x80AF15Cu: goto L_80AF15C;
    case 0x80AF15Eu: goto L_80AF15E;
    default: goto bad;
    }
L_80AF130: cyc -= 2; r1 = rd8(r4 + 18);
L_80AF132: cyc -= 2; r0 = 0x14u; NZ(r0);
L_80AF134: cyc -= 2; r2 = ldrsb(r4 + r0);
L_80AF136: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80AF138: cyc -= 2; ADDS(r3, r3, r2);
L_80AF13A: cyc -= 2; r3 *= r1; NZ(r3); cyc -= 3;
L_80AF13C: cyc -= 2; r0 = rd8(r5 + 16);
L_80AF13E: cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
L_80AF140: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = (u32)((s32)v >> 14); NZ(r0); }
L_80AF142: cyc -= 2; CMP(r0, 0xFFu);
L_80AF144: cyc -= 2; if (!fc || fz) goto L_80AF148;
L_80AF146: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80AF148: cyc -= 2; w8(r4 + 2, r0);
L_80AF14A: cyc -= 2; r3 = 0x7Fu; NZ(r3);
L_80AF14C: cyc -= 2; SUBS(r3, r3, r2);
L_80AF14E: cyc -= 2; r3 *= r1; NZ(r3); cyc -= 3;
L_80AF150: cyc -= 2; r0 = rd8(r5 + 17);
L_80AF152: cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
L_80AF154: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = (u32)((s32)v >> 14); NZ(r0); }
L_80AF156: cyc -= 2; CMP(r0, 0xFFu);
L_80AF158: cyc -= 2; if (!fc || fz) goto L_80AF15C;
L_80AF15A: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80AF15C: cyc -= 2; w8(r4 + 3, r0);
L_80AF15E: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AF160u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9528(void)
{
    REGS();
    switch (pc) {
    case 0x80AF160u: goto L_80AF160;
    case 0x80AF162u: goto L_80AF162;
    case 0x80AF164u: goto L_80AF164;
    case 0x80AF166u: goto L_80AF166;
    case 0x80AF168u: goto L_80AF168;
    case 0x80AF16Au: goto L_80AF16A;
    case 0x80AF16Cu: goto L_80AF16C;
    case 0x80AF16Eu: goto L_80AF16E;
    case 0x80AF170u: goto L_80AF170;
    case 0x80AF172u: goto L_80AF172;
    case 0x80AF174u: goto L_80AF174;
    case 0x80AF176u: goto L_80AF176;
    case 0x80AF178u: goto L_80AF178;
    case 0x80AF17Au: goto L_80AF17A;
    case 0x80AF17Cu: goto L_80AF17C;
    case 0x80AF17Eu: goto L_80AF17E;
    case 0x80AF180u: goto L_80AF180;
    case 0x80AF182u: goto L_80AF182;
    case 0x80AF184u: goto L_80AF184;
    case 0x80AF186u: goto L_80AF186;
    case 0x80AF188u: goto L_80AF188;
    case 0x80AF18Au: goto L_80AF18A;
    case 0x80AF18Cu: goto L_80AF18C;
    case 0x80AF18Eu: goto L_80AF18E;
    case 0x80AF190u: goto L_80AF190;
    case 0x80AF192u: goto L_80AF192;
    case 0x80AF194u: goto L_80AF194;
    case 0x80AF196u: goto L_80AF196;
    case 0x80AF198u: goto L_80AF198;
    case 0x80AF19Au: goto L_80AF19A;
    case 0x80AF19Cu: goto L_80AF19C;
    case 0x80AF19Eu: goto L_80AF19E;
    case 0x80AF1A0u: goto L_80AF1A0;
    case 0x80AF1A2u: goto L_80AF1A2;
    case 0x80AF1A4u: goto L_80AF1A4;
    case 0x80AF1A6u: goto L_80AF1A6;
    case 0x80AF1A8u: goto L_80AF1A8;
    case 0x80AF1AAu: goto L_80AF1AA;
    case 0x80AF1ACu: goto L_80AF1AC;
    case 0x80AF1AEu: goto L_80AF1AE;
    case 0x80AF1B0u: goto L_80AF1B0;
    case 0x80AF1B2u: goto L_80AF1B2;
    case 0x80AF1B4u: goto L_80AF1B4;
    case 0x80AF1B6u: goto L_80AF1B6;
    case 0x80AF1B8u: goto L_80AF1B8;
    case 0x80AF1BAu: goto L_80AF1BA;
    case 0x80AF1BCu: goto L_80AF1BC;
    case 0x80AF1BEu: goto L_80AF1BE;
    case 0x80AF1C0u: goto L_80AF1C0;
    case 0x80AF1C2u: goto L_80AF1C2;
    case 0x80AF1C4u: goto L_80AF1C4;
    case 0x80AF1C6u: goto L_80AF1C6;
    case 0x80AF1C8u: goto L_80AF1C8;
    case 0x80AF1CAu: goto L_80AF1CA;
    case 0x80AF1CCu: goto L_80AF1CC;
    case 0x80AF1CEu: goto L_80AF1CE;
    case 0x80AF1D0u: goto L_80AF1D0;
    case 0x80AF1D2u: goto L_80AF1D2;
    case 0x80AF1D4u: goto L_80AF1D4;
    case 0x80AF1D6u: goto L_80AF1D6;
    case 0x80AF1D8u: goto L_80AF1D8;
    case 0x80AF1DAu: goto L_80AF1DA;
    case 0x80AF1DCu: goto L_80AF1DC;
    case 0x80AF1DEu: goto L_80AF1DE;
    case 0x80AF1E0u: goto L_80AF1E0;
    case 0x80AF1E2u: goto L_80AF1E2;
    case 0x80AF1E4u: goto L_80AF1E4;
    case 0x80AF1E6u: goto L_80AF1E6;
    case 0x80AF1E8u: goto L_80AF1E8;
    case 0x80AF1EAu: goto L_80AF1EA;
    case 0x80AF1ECu: goto L_80AF1EC;
    case 0x80AF1EEu: goto L_80AF1EE;
    case 0x80AF1F0u: goto L_80AF1F0;
    case 0x80AF1F2u: goto L_80AF1F2;
    case 0x80AF1F4u: goto L_80AF1F4;
    case 0x80AF1F6u: goto L_80AF1F6;
    case 0x80AF1F8u: goto L_80AF1F8;
    case 0x80AF1FAu: goto L_80AF1FA;
    case 0x80AF1FCu: goto L_80AF1FC;
    case 0x80AF1FEu: goto L_80AF1FE;
    case 0x80AF200u: goto L_80AF200;
    case 0x80AF202u: goto L_80AF202;
    case 0x80AF204u: goto L_80AF204;
    case 0x80AF206u: goto L_80AF206;
    case 0x80AF208u: goto L_80AF208;
    case 0x80AF20Au: goto L_80AF20A;
    case 0x80AF20Cu: goto L_80AF20C;
    case 0x80AF20Eu: goto L_80AF20E;
    case 0x80AF210u: goto L_80AF210;
    case 0x80AF212u: goto L_80AF212;
    case 0x80AF214u: goto L_80AF214;
    case 0x80AF216u: goto L_80AF216;
    case 0x80AF218u: goto L_80AF218;
    case 0x80AF21Au: goto L_80AF21A;
    case 0x80AF21Cu: goto L_80AF21C;
    case 0x80AF21Eu: goto L_80AF21E;
    case 0x80AF220u: goto L_80AF220;
    case 0x80AF222u: goto L_80AF222;
    case 0x80AF224u: goto L_80AF224;
    case 0x80AF226u: goto L_80AF226;
    case 0x80AF228u: goto L_80AF228;
    case 0x80AF22Au: goto L_80AF22A;
    case 0x80AF22Cu: goto L_80AF22C;
    case 0x80AF22Eu: goto L_80AF22E;
    case 0x80AF230u: goto L_80AF230;
    case 0x80AF232u: goto L_80AF232;
    case 0x80AF234u: goto L_80AF234;
    case 0x80AF236u: goto L_80AF236;
    case 0x80AF238u: goto L_80AF238;
    case 0x80AF23Au: goto L_80AF23A;
    case 0x80AF23Cu: goto L_80AF23C;
    case 0x80AF23Eu: goto L_80AF23E;
    case 0x80AF240u: goto L_80AF240;
    case 0x80AF242u: goto L_80AF242;
    case 0x80AF244u: goto L_80AF244;
    case 0x80AF246u: goto L_80AF246;
    case 0x80AF248u: goto L_80AF248;
    case 0x80AF24Au: goto L_80AF24A;
    case 0x80AF24Cu: goto L_80AF24C;
    case 0x80AF24Eu: goto L_80AF24E;
    case 0x80AF250u: goto L_80AF250;
    case 0x80AF252u: goto L_80AF252;
    case 0x80AF254u: goto L_80AF254;
    case 0x80AF256u: goto L_80AF256;
    case 0x80AF258u: goto L_80AF258;
    case 0x80AF25Au: goto L_80AF25A;
    case 0x80AF25Cu: goto L_80AF25C;
    case 0x80AF25Eu: goto L_80AF25E;
    case 0x80AF260u: goto L_80AF260;
    case 0x80AF262u: goto L_80AF262;
    case 0x80AF264u: goto L_80AF264;
    case 0x80AF266u: goto L_80AF266;
    case 0x80AF268u: goto L_80AF268;
    case 0x80AF26Au: goto L_80AF26A;
    case 0x80AF26Cu: goto L_80AF26C;
    case 0x80AF26Eu: goto L_80AF26E;
    case 0x80AF270u: goto L_80AF270;
    case 0x80AF272u: goto L_80AF272;
    case 0x80AF274u: goto L_80AF274;
    case 0x80AF276u: goto L_80AF276;
    case 0x80AF278u: goto L_80AF278;
    case 0x80AF27Au: goto L_80AF27A;
    case 0x80AF27Cu: goto L_80AF27C;
    case 0x80AF27Eu: goto L_80AF27E;
    case 0x80AF280u: goto L_80AF280;
    case 0x80AF282u: goto L_80AF282;
    case 0x80AF284u: goto L_80AF284;
    case 0x80AF286u: goto L_80AF286;
    case 0x80AF288u: goto L_80AF288;
    case 0x80AF28Au: goto L_80AF28A;
    case 0x80AF28Cu: goto L_80AF28C;
    case 0x80AF28Eu: goto L_80AF28E;
    case 0x80AF290u: goto L_80AF290;
    case 0x80AF292u: goto L_80AF292;
    case 0x80AF294u: goto L_80AF294;
    case 0x80AF296u: goto L_80AF296;
    case 0x80AF298u: goto L_80AF298;
    case 0x80AF29Au: goto L_80AF29A;
    case 0x80AF29Cu: goto L_80AF29C;
    case 0x80AF29Eu: goto L_80AF29E;
    case 0x80AF2A0u: goto L_80AF2A0;
    case 0x80AF2A2u: goto L_80AF2A2;
    case 0x80AF2A4u: goto L_80AF2A4;
    case 0x80AF2A6u: goto L_80AF2A6;
    case 0x80AF2A8u: goto L_80AF2A8;
    case 0x80AF2AAu: goto L_80AF2AA;
    case 0x80AF2ACu: goto L_80AF2AC;
    case 0x80AF2AEu: goto L_80AF2AE;
    case 0x80AF2B0u: goto L_80AF2B0;
    case 0x80AF2B2u: goto L_80AF2B2;
    case 0x80AF2B4u: goto L_80AF2B4;
    case 0x80AF2B6u: goto L_80AF2B6;
    case 0x80AF2B8u: goto L_80AF2B8;
    case 0x80AF2BAu: goto L_80AF2BA;
    case 0x80AF2BCu: goto L_80AF2BC;
    case 0x80AF2BEu: goto L_80AF2BE;
    case 0x80AF2C0u: goto L_80AF2C0;
    case 0x80AF2C2u: goto L_80AF2C2;
    case 0x80AF2C4u: goto L_80AF2C4;
    case 0x80AF2C6u: goto L_80AF2C6;
    case 0x80AF2C8u: goto L_80AF2C8;
    case 0x80AF2CAu: goto L_80AF2CA;
    case 0x80AF2CCu: goto L_80AF2CC;
    case 0x80AF2CEu: goto L_80AF2CE;
    case 0x80AF2D0u: goto L_80AF2D0;
    case 0x80AF2D2u: goto L_80AF2D2;
    case 0x80AF2D4u: goto L_80AF2D4;
    case 0x80AF2D6u: goto L_80AF2D6;
    case 0x80AF2D8u: goto L_80AF2D8;
    case 0x80AF2DAu: goto L_80AF2DA;
    case 0x80AF2DCu: goto L_80AF2DC;
    case 0x80AF2DEu: goto L_80AF2DE;
    case 0x80AF2E0u: goto L_80AF2E0;
    case 0x80AF2E2u: goto L_80AF2E2;
    case 0x80AF2E4u: goto L_80AF2E4;
    case 0x80AF2E6u: goto L_80AF2E6;
    case 0x80AF2E8u: goto L_80AF2E8;
    case 0x80AF2EAu: goto L_80AF2EA;
    case 0x80AF2ECu: goto L_80AF2EC;
    case 0x80AF2EEu: goto L_80AF2EE;
    case 0x80AF2F0u: goto L_80AF2F0;
    case 0x80AF2F2u: goto L_80AF2F2;
    case 0x80AF2F4u: goto L_80AF2F4;
    case 0x80AF2F6u: goto L_80AF2F6;
    case 0x80AF2F8u: goto L_80AF2F8;
    case 0x80AF2FAu: goto L_80AF2FA;
    case 0x80AF2FCu: goto L_80AF2FC;
    case 0x80AF2FEu: goto L_80AF2FE;
    case 0x80AF300u: goto L_80AF300;
    case 0x80AF302u: goto L_80AF302;
    case 0x80AF304u: goto L_80AF304;
    case 0x80AF306u: goto L_80AF306;
    case 0x80AF308u: goto L_80AF308;
    case 0x80AF30Au: goto L_80AF30A;
    case 0x80AF30Cu: goto L_80AF30C;
    case 0x80AF30Eu: goto L_80AF30E;
    case 0x80AF310u: goto L_80AF310;
    case 0x80AF312u: goto L_80AF312;
    case 0x80AF314u: goto L_80AF314;
    case 0x80AF316u: goto L_80AF316;
    case 0x80AF318u: goto L_80AF318;
    case 0x80AF31Au: goto L_80AF31A;
    case 0x80AF31Cu: goto L_80AF31C;
    case 0x80AF31Eu: goto L_80AF31E;
    case 0x80AF320u: goto L_80AF320;
    case 0x80AF322u: goto L_80AF322;
    case 0x80AF324u: goto L_80AF324;
    case 0x80AF326u: goto L_80AF326;
    case 0x80AF328u: goto L_80AF328;
    case 0x80AF32Au: goto L_80AF32A;
    case 0x80AF32Cu: goto L_80AF32C;
    case 0x80AF32Eu: goto L_80AF32E;
    case 0x80AF330u: goto L_80AF330;
    case 0x80AF332u: goto L_80AF332;
    case 0x80AF334u: goto L_80AF334;
    case 0x80AF336u: goto L_80AF336;
    case 0x80AF338u: goto L_80AF338;
    case 0x80AF33Au: goto L_80AF33A;
    case 0x80AF33Cu: goto L_80AF33C;
    case 0x80AF33Eu: goto L_80AF33E;
    case 0x80AF340u: goto L_80AF340;
    case 0x80AF342u: goto L_80AF342;
    case 0x80AF344u: goto L_80AF344;
    case 0x80AF346u: goto L_80AF346;
    case 0x80AF348u: goto L_80AF348;
    case 0x80AF34Au: goto L_80AF34A;
    case 0x80AF34Cu: goto L_80AF34C;
    case 0x80AF34Eu: goto L_80AF34E;
    case 0x80AF350u: goto L_80AF350;
    case 0x80AF352u: goto L_80AF352;
    case 0x80AF354u: goto L_80AF354;
    default: goto bad;
    }
L_80AF160: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AF162: cyc -= 2; r4 = r8_;
L_80AF164: cyc -= 2; r5 = r9;
L_80AF166: cyc -= 2; r6 = r10;
L_80AF168: cyc -= 2; r7 = r11;
L_80AF16A: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80AF16C: cyc -= 2; r13 -= 24;
L_80AF16E: cyc -= 2; w32(r13 + 0, r1);
L_80AF170: cyc -= 2; ADDS(r5, r2, 0x0u);
L_80AF172: cyc -= 2; r1 = 0x3007FF0u;
L_80AF174: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AF176: cyc -= 2; w32(r13 + 4, r1);
L_80AF178: cyc -= 2; r1 = 0x8B08248u;
L_80AF17A: cyc -= 2; ADDS(r0, r0, r1);
L_80AF17C: cyc -= 2; r0 = rd8(r0 + 0);
L_80AF17E: cyc -= 2; w8(r5 + 4, r0);
L_80AF180: cyc -= 2; r3 = ldr32(r5 + 64);
L_80AF182: cyc -= 2; r0 = rd8(r3 + 0);
L_80AF184: cyc -= 2; CMP(r0, 0x80u);
L_80AF186: cyc -= 2; if (fc) goto L_80AF1A6;
L_80AF188: cyc -= 2; w8(r5 + 5, r0);
L_80AF18A: cyc -= 2; ADDS(r3, r3, 0x1u);
L_80AF18C: cyc -= 2; r0 = rd8(r3 + 0);
L_80AF18E: cyc -= 2; CMP(r0, 0x80u);
L_80AF190: cyc -= 2; if (fc) goto L_80AF1A4;
L_80AF192: cyc -= 2; w8(r5 + 6, r0);
L_80AF194: cyc -= 2; ADDS(r3, r3, 0x1u);
L_80AF196: cyc -= 2; r0 = rd8(r3 + 0);
L_80AF198: cyc -= 2; CMP(r0, 0x80u);
L_80AF19A: cyc -= 2; if (fc) goto L_80AF1A4;
L_80AF19C: cyc -= 2; r1 = rd8(r5 + 4);
L_80AF19E: cyc -= 2; ADDS(r1, r1, r0);
L_80AF1A0: cyc -= 2; w8(r5 + 4, r1);
L_80AF1A2: cyc -= 2; ADDS(r3, r3, 0x1u);
L_80AF1A4: cyc -= 2; w32(r5 + 64, r3);
L_80AF1A6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AF1A8: cyc -= 2; w32(r13 + 20, r0);
L_80AF1AA: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80AF1AC: cyc -= 2; ADDS(r4, r4, 0x24u);
L_80AF1AE: cyc -= 2; r2 = rd8(r4 + 0);
L_80AF1B0: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80AF1B2: cyc -= 2; NZ(r0 & r2);
L_80AF1B4: cyc -= 2; if (fz) goto L_80AF1F8;
L_80AF1B6: cyc -= 2; r3 = rd8(r5 + 5);
L_80AF1B8: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80AF1BA: cyc -= 2; NZ(r0 & r2);
L_80AF1BC: cyc -= 2; if (fz) goto L_80AF1C6;
L_80AF1BE: cyc -= 2; r1 = ldr32(r5 + 44);
L_80AF1C0: cyc -= 2; ADDS(r1, r1, r3);
L_80AF1C2: cyc -= 2; r0 = rd8(r1 + 0);
L_80AF1C4: cyc -= 2; goto L_80AF1C8;
L_80AF1C6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80AF1C8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AF1CA: cyc -= 2; ADDS(r1, r1, r0);
L_80AF1CC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AF1CE: cyc -= 2; r0 = ldr32(r5 + 40);
L_80AF1D0: cyc -= 2; ADDS(r1, r1, r0);
L_80AF1D2: cyc -= 2; r9 = r1;
L_80AF1D4: cyc -= 2; r6 = r9;
L_80AF1D6: cyc -= 2; r1 = rd8(r6 + 0);
L_80AF1D8: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80AF1DA: cyc -= 2; NZ(r0 & r1);
L_80AF1DC: cyc -= 2; if (fz) goto L_80AF1E0;
L_80AF1DE: cyc -= 2; goto L_80AF346;
L_80AF1E0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AF1E2: cyc -= 2; NZ(r0 & r2);
L_80AF1E4: cyc -= 2; if (fz) goto L_80AF1FC;
L_80AF1E6: cyc -= 2; r1 = rd8(r6 + 3);
L_80AF1E8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AF1EA: cyc -= 2; NZ(r0 & r1);
L_80AF1EC: cyc -= 2; if (fz) goto L_80AF1F4;
L_80AF1EE: cyc -= 2; SUBS(r1, r1, 0xC0u);
L_80AF1F0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AF1F2: cyc -= 2; w32(r13 + 20, r1);
L_80AF1F4: cyc -= 2; r3 = rd8(r6 + 1);
L_80AF1F6: cyc -= 2; goto L_80AF1FC;
L_80AF1F8: cyc -= 2; r9 = r4;
L_80AF1FA: cyc -= 2; r3 = rd8(r5 + 5);
L_80AF1FC: cyc -= 2; w32(r13 + 8, r3);
L_80AF1FE: cyc -= 2; r6 = ldr32(r13 + 0);
L_80AF200: cyc -= 2; r1 = rd8(r6 + 9);
L_80AF202: cyc -= 2; r0 = rd8(r5 + 29);
L_80AF204: cyc -= 2; ADDS(r0, r0, r1);
L_80AF206: cyc -= 2; CMP(r0, 0xFFu);
L_80AF208: cyc -= 2; if (!fc || fz) goto L_80AF20C;
L_80AF20A: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80AF20C: cyc -= 2; w32(r13 + 16, r0);
L_80AF20E: cyc -= 2; r6 = r9;
L_80AF210: cyc -= 2; r0 = rd8(r6 + 0);
L_80AF212: cyc -= 2; r6 = 0x7u; NZ(r6);
L_80AF214: cyc -= 2; r6 &= r0; NZ(r6);
L_80AF216: cyc -= 2; w32(r13 + 12, r6);
L_80AF218: cyc -= 2; if (fz) goto L_80AF24C;
L_80AF21A: cyc -= 2; r0 = ldr32(r13 + 4);
L_80AF21C: cyc -= 2; r4 = ldr32(r0 + 28);
L_80AF21E: cyc -= 2; CMP(r4, 0x0u);
L_80AF220: cyc -= 2; if (!fz) goto L_80AF224;
L_80AF222: cyc -= 2; goto L_80AF346;
L_80AF224: cyc -= 2; SUBS(r6, r6, 0x1u);
L_80AF226: cyc -= 2; { u32 v = r6; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80AF228: cyc -= 2; ADDS(r4, r4, r0);
L_80AF22A: cyc -= 2; r1 = rd8(r4 + 0);
L_80AF22C: cyc -= 2; r0 = 0xC7u; NZ(r0);
L_80AF22E: cyc -= 2; NZ(r0 & r1);
L_80AF230: cyc -= 2; if (fz) goto L_80AF2A0;
L_80AF232: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80AF234: cyc -= 2; NZ(r0 & r1);
L_80AF236: cyc -= 2; if (!fz) goto L_80AF2A0;
L_80AF238: cyc -= 2; r1 = rd8(r4 + 19);
L_80AF23A: cyc -= 2; r0 = ldr32(r13 + 16);
L_80AF23C: cyc -= 2; CMP(r1, r0);
L_80AF23E: cyc -= 2; if (!fc) goto L_80AF2A0;
L_80AF240: cyc -= 2; if (fz) goto L_80AF244;
L_80AF242: cyc -= 2; goto L_80AF346;
L_80AF244: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AF246: cyc -= 2; CMP(r0, r5);
L_80AF248: cyc -= 2; if (fc) goto L_80AF2A0;
L_80AF24A: cyc -= 2; goto L_80AF346;
L_80AF24C: cyc -= 2; r6 = ldr32(r13 + 16);
L_80AF24E: cyc -= 2; ADDS(r7, r5, 0x0u);
L_80AF250: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AF252: cyc -= 2; r8_ = r2;
L_80AF254: cyc -= 2; r4 = ldr32(r13 + 4);
L_80AF256: cyc -= 2; r3 = rd8(r4 + 6);
L_80AF258: cyc -= 2; ADDS(r4, r4, 0x50u);
L_80AF25A: cyc -= 2; r1 = rd8(r4 + 0);
L_80AF25C: cyc -= 2; r0 = 0xC7u; NZ(r0);
L_80AF25E: cyc -= 2; NZ(r0 & r1);
L_80AF260: cyc -= 2; if (fz) goto L_80AF2A0;
L_80AF262: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80AF264: cyc -= 2; NZ(r0 & r1);
L_80AF266: cyc -= 2; if (fz) goto L_80AF274;
L_80AF268: cyc -= 2; CMP(r2, 0x0u);
L_80AF26A: cyc -= 2; if (!fz) goto L_80AF278;
L_80AF26C: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80AF26E: cyc -= 2; r6 = rd8(r4 + 19);
L_80AF270: cyc -= 2; r7 = ldr32(r4 + 44);
L_80AF272: cyc -= 2; goto L_80AF292;
L_80AF274: cyc -= 2; CMP(r2, 0x0u);
L_80AF276: cyc -= 2; if (!fz) goto L_80AF294;
L_80AF278: cyc -= 2; r0 = rd8(r4 + 19);
L_80AF27A: cyc -= 2; CMP(r0, r6);
L_80AF27C: cyc -= 2; if (fc) goto L_80AF284;
L_80AF27E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AF280: cyc -= 2; r7 = ldr32(r4 + 44);
L_80AF282: cyc -= 2; goto L_80AF292;
L_80AF284: cyc -= 2; if (fc && !fz) goto L_80AF294;
L_80AF286: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AF288: cyc -= 2; CMP(r0, r7);
L_80AF28A: cyc -= 2; if (!fc || fz) goto L_80AF290;
L_80AF28C: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80AF28E: cyc -= 2; goto L_80AF292;
L_80AF290: cyc -= 2; if (!fc) goto L_80AF294;
L_80AF292: cyc -= 2; r8_ = r4;
L_80AF294: cyc -= 2; ADDS(r4, r4, 0x40u);
L_80AF296: cyc -= 2; SUBS(r3, r3, 0x1u);
L_80AF298: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AF25Au; goto out; } goto L_80AF25A; }
L_80AF29A: cyc -= 2; r4 = r8_;
L_80AF29C: cyc -= 2; CMP(r4, 0x0u);
L_80AF29E: cyc -= 2; if (fz) goto L_80AF346;
L_80AF2A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AF2A2: cyc -= 2; r14 = 0x80AF2A6u;
L_80AF2A4: cyc -= 2; { u32 t = r14 + 1538; r14 = 0x80AF2A7u; pc = t & ~1u; goto out; }
L_80AF2A6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AF2A8: cyc -= 2; w32(r4 + 48, r1);
L_80AF2AA: cyc -= 2; r3 = ldr32(r5 + 32);
L_80AF2AC: cyc -= 2; w32(r4 + 52, r3);
L_80AF2AE: cyc -= 2; CMP(r3, 0x0u);
L_80AF2B0: cyc -= 2; if (fz) goto L_80AF2B4;
L_80AF2B2: cyc -= 2; w32(r3 + 48, r4);
L_80AF2B4: cyc -= 2; w32(r5 + 32, r4);
L_80AF2B6: cyc -= 2; w32(r4 + 44, r5);
L_80AF2B8: cyc -= 2; r0 = rd8(r5 + 27);
L_80AF2BA: cyc -= 2; w8(r5 + 28, r0);
L_80AF2BC: cyc -= 2; CMP(r0, r1);
L_80AF2BE: cyc -= 2; if (fz) goto L_80AF2C6;
L_80AF2C0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AF2C2: cyc -= 2; r14 = 0x80AF2C6u;
L_80AF2C4: cyc -= 2; { u32 t = r14 + 230; r14 = 0x80AF2C7u; pc = t & ~1u; goto out; }
L_80AF2C6: cyc -= 2; r0 = ldr32(r13 + 0);
L_80AF2C8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AF2CA: cyc -= 2; r14 = 0x80AF2CEu;
L_80AF2CC: cyc -= 2; { u32 t = r14 + 3022; r14 = 0x80AF2CFu; pc = t & ~1u; goto out; }
L_80AF2CE: cyc -= 2; r0 = ldr32(r5 + 4);
L_80AF2D0: cyc -= 2; w32(r4 + 16, r0);
L_80AF2D2: cyc -= 2; r0 = ldr32(r13 + 16);
L_80AF2D4: cyc -= 2; w8(r4 + 19, r0);
L_80AF2D6: cyc -= 2; r0 = ldr32(r13 + 8);
L_80AF2D8: cyc -= 2; w8(r4 + 8, r0);
L_80AF2DA: cyc -= 2; r0 = ldr32(r13 + 20);
L_80AF2DC: cyc -= 2; w8(r4 + 20, r0);
L_80AF2DE: cyc -= 2; r6 = r9;
L_80AF2E0: cyc -= 2; r0 = rd8(r6 + 0);
L_80AF2E2: cyc -= 2; w8(r4 + 1, r0);
L_80AF2E4: cyc -= 2; r7 = ldr32(r6 + 4);
L_80AF2E6: cyc -= 2; w32(r4 + 36, r7);
L_80AF2E8: cyc -= 2; r0 = ldr32(r6 + 8);
L_80AF2EA: cyc -= 2; w32(r4 + 4, r0);
L_80AF2EC: cyc -= 2; r0 = ldr16(r5 + 30);
L_80AF2EE: cyc -= 2; w16(r4 + 12, r0);
L_80AF2F0: cyc -= 2; r14 = 0x80AE2F4u;
L_80AF2F2: cyc -= 2; { u32 t = r14 + 3644; r14 = 0x80AF2F5u; pc = t & ~1u; goto out; }
L_80AF2F4: cyc -= 2; r1 = rd8(r4 + 8);
L_80AF2F6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80AF2F8: cyc -= 2; r0 = ldrsb(r5 + r0);
L_80AF2FA: cyc -= 2; ADDS(r3, r1, r0);
L_80AF2FC: cyc -= 2; if (!fn) goto L_80AF300;
L_80AF2FE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AF300: cyc -= 2; r6 = ldr32(r13 + 12);
L_80AF302: cyc -= 2; CMP(r6, 0x0u);
L_80AF304: cyc -= 2; if (fz) goto L_80AF32E;
L_80AF306: cyc -= 2; r6 = r9;
L_80AF308: cyc -= 2; r0 = rd8(r6 + 2);
L_80AF30A: cyc -= 2; w8(r4 + 30, r0);
L_80AF30C: cyc -= 2; r1 = rd8(r6 + 3);
L_80AF30E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AF310: cyc -= 2; NZ(r0 & r1);
L_80AF312: cyc -= 2; if (!fz) goto L_80AF31A;
L_80AF314: cyc -= 2; r0 = 0x70u; NZ(r0);
L_80AF316: cyc -= 2; NZ(r0 & r1);
L_80AF318: cyc -= 2; if (!fz) goto L_80AF31C;
L_80AF31A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80AF31C: cyc -= 2; w8(r4 + 31, r1);
L_80AF31E: cyc -= 2; r2 = rd8(r5 + 9);
L_80AF320: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80AF322: cyc -= 2; r0 = ldr32(r13 + 12);
L_80AF324: cyc -= 2; r3 = ldr32(r13 + 4);
L_80AF326: cyc -= 2; r3 = ldr32(r3 + 48);
L_80AF328: cyc -= 2; r14 = 0x80AE32Cu;
L_80AF32A: cyc -= 2; { u32 t = r14 + 3496; r14 = 0x80AF32Du; pc = t & ~1u; goto out; }
L_80AF32C: cyc -= 2; goto L_80AF338;
L_80AF32E: cyc -= 2; r2 = rd8(r5 + 9);
L_80AF330: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80AF332: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80AF334: cyc -= 2; r14 = 0x80AF338u;
L_80AF336: cyc -= 2; { u32 t = r14 + 196; r14 = 0x80AF339u; pc = t & ~1u; goto out; }
L_80AF338: cyc -= 2; w32(r4 + 32, r0);
L_80AF33A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AF33C: cyc -= 2; w8(r4 + 0, r0);
L_80AF33E: cyc -= 2; r1 = rd8(r5 + 0);
L_80AF340: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80AF342: cyc -= 2; r0 &= r1; NZ(r0);
L_80AF344: cyc -= 2; w8(r5 + 0, r0);
L_80AF346: cyc -= 2; r13 += 24;
L_80AF348: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80AF34A: cyc -= 2; r8_ = r0;
L_80AF34C: cyc -= 2; r9 = r1;
L_80AF34E: cyc -= 2; r10 = r2;
L_80AF350: cyc -= 2; r11 = r3;
L_80AF352: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF354: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF356u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9529(void)
{
    REGS();
    switch (pc) {
    case 0x80AF360u: goto L_80AF360;
    case 0x80AF362u: goto L_80AF362;
    case 0x80AF364u: goto L_80AF364;
    case 0x80AF366u: goto L_80AF366;
    case 0x80AF368u: goto L_80AF368;
    case 0x80AF36Au: goto L_80AF36A;
    case 0x80AF36Cu: goto L_80AF36C;
    case 0x80AF36Eu: goto L_80AF36E;
    case 0x80AF370u: goto L_80AF370;
    case 0x80AF372u: goto L_80AF372;
    case 0x80AF374u: goto L_80AF374;
    case 0x80AF376u: goto L_80AF376;
    case 0x80AF378u: goto L_80AF378;
    case 0x80AF37Au: goto L_80AF37A;
    case 0x80AF37Cu: goto L_80AF37C;
    case 0x80AF37Eu: goto L_80AF37E;
    case 0x80AF380u: goto L_80AF380;
    case 0x80AF382u: goto L_80AF382;
    case 0x80AF384u: goto L_80AF384;
    case 0x80AF386u: goto L_80AF386;
    case 0x80AF388u: goto L_80AF388;
    case 0x80AF38Au: goto L_80AF38A;
    case 0x80AF38Cu: goto L_80AF38C;
    case 0x80AF38Eu: goto L_80AF38E;
    case 0x80AF390u: goto L_80AF390;
    case 0x80AF392u: goto L_80AF392;
    case 0x80AF394u: goto L_80AF394;
    case 0x80AF396u: goto L_80AF396;
    case 0x80AF398u: goto L_80AF398;
    case 0x80AF39Au: goto L_80AF39A;
    case 0x80AF39Cu: goto L_80AF39C;
    case 0x80AF39Eu: goto L_80AF39E;
    case 0x80AF3A0u: goto L_80AF3A0;
    case 0x80AF3A2u: goto L_80AF3A2;
    case 0x80AF3A4u: goto L_80AF3A4;
    case 0x80AF3A6u: goto L_80AF3A6;
    case 0x80AF3A8u: goto L_80AF3A8;
    default: goto bad;
    }
L_80AF360: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; }
L_80AF362: cyc -= 2; r2 = ldr32(r1 + 64);
L_80AF364: cyc -= 2; r3 = rd8(r2 + 0);
L_80AF366: cyc -= 2; CMP(r3, 0x80u);
L_80AF368: cyc -= 2; if (fc) goto L_80AF372;
L_80AF36A: cyc -= 2; w8(r1 + 5, r3);
L_80AF36C: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80AF36E: cyc -= 2; w32(r1 + 64, r2);
L_80AF370: cyc -= 2; goto L_80AF374;
L_80AF372: cyc -= 2; r3 = rd8(r1 + 5);
L_80AF374: cyc -= 2; r1 = ldr32(r1 + 32);
L_80AF376: cyc -= 2; CMP(r1, 0x0u);
L_80AF378: cyc -= 2; if (fz) goto L_80AF3A6;
L_80AF37A: cyc -= 2; r4 = 0x83u; NZ(r4);
L_80AF37C: cyc -= 2; r5 = 0x40u; NZ(r5);
L_80AF37E: cyc -= 2; r2 = rd8(r1 + 0);
L_80AF380: cyc -= 2; NZ(r2 & r4);
L_80AF382: cyc -= 2; if (fz) goto L_80AF396;
L_80AF384: cyc -= 2; NZ(r2 & r5);
L_80AF386: cyc -= 2; if (!fz) goto L_80AF396;
L_80AF388: cyc -= 2; r0 = rd8(r1 + 17);
L_80AF38A: cyc -= 2; CMP(r0, r3);
L_80AF38C: cyc -= 2; if (!fz) goto L_80AF396;
L_80AF38E: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80AF390: cyc -= 2; r2 |= r0; NZ(r2);
L_80AF392: cyc -= 2; w8(r1 + 0, r2);
L_80AF394: cyc -= 2; goto L_80AF3A6;
L_80AF396: cyc -= 2; r2 = ldr32(r1 + 52);
L_80AF398: cyc -= 2; CMP(r2, r1);
L_80AF39A: cyc -= 2; if (!fz) goto L_80AF3A0;
L_80AF39C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AF39E: cyc -= 2; w32(r1 + 52, r2);
L_80AF3A0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80AF3A2: cyc -= 2; CMP(r1, 0x0u);
L_80AF3A4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AF37Eu; goto out; } goto L_80AF37E; }
L_80AF3A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80AF3A8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AF3AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9530(void)
{
    REGS();
    switch (pc) {
    case 0x80AF3ACu: goto L_80AF3AC;
    case 0x80AF3AEu: goto L_80AF3AE;
    case 0x80AF3B0u: goto L_80AF3B0;
    case 0x80AF3B2u: goto L_80AF3B2;
    case 0x80AF3B4u: goto L_80AF3B4;
    case 0x80AF3B6u: goto L_80AF3B6;
    case 0x80AF3B8u: goto L_80AF3B8;
    case 0x80AF3BAu: goto L_80AF3BA;
    case 0x80AF3BCu: goto L_80AF3BC;
    case 0x80AF3BEu: goto L_80AF3BE;
    case 0x80AF3C0u: goto L_80AF3C0;
    case 0x80AF3C2u: goto L_80AF3C2;
    case 0x80AF3C4u: goto L_80AF3C4;
    default: goto bad;
    }
L_80AF3AC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AF3AE: cyc -= 2; w8(r1 + 22, r2);
L_80AF3B0: cyc -= 2; w8(r1 + 26, r2);
L_80AF3B2: cyc -= 2; r2 = rd8(r1 + 24);
L_80AF3B4: cyc -= 2; CMP(r2, 0x0u);
L_80AF3B6: cyc -= 2; if (!fz) goto L_80AF3BC;
L_80AF3B8: cyc -= 2; r2 = 0xCu; NZ(r2);
L_80AF3BA: cyc -= 2; goto L_80AF3BE;
L_80AF3BC: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80AF3BE: cyc -= 2; r3 = rd8(r1 + 0);
L_80AF3C0: cyc -= 2; r3 |= r2; NZ(r3);
L_80AF3C2: cyc -= 2; w8(r1 + 0, r3);
L_80AF3C4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AF3C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9531(void)
{
    REGS();
    switch (pc) {
    case 0x80AF3C8u: goto L_80AF3C8;
    case 0x80AF3CAu: goto L_80AF3CA;
    case 0x80AF3CCu: goto L_80AF3CC;
    case 0x80AF3CEu: goto L_80AF3CE;
    case 0x80AF3D0u: goto L_80AF3D0;
    default: goto bad;
    }
L_80AF3C8: cyc -= 2; r2 = ldr32(r1 + 64);
L_80AF3CA: cyc -= 2; ADDS(r3, r2, 0x1u);
L_80AF3CC: cyc -= 2; w32(r1 + 64, r3);
L_80AF3CE: cyc -= 2; r3 = rd8(r2 + 0);
L_80AF3D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AF3D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9532(void)
{
    REGS();
    switch (pc) {
    case 0x80AF3D4u: goto L_80AF3D4;
    case 0x80AF3D6u: goto L_80AF3D6;
    case 0x80AF3D8u: goto L_80AF3D8;
    case 0x80AF3DAu: goto L_80AF3DA;
    case 0x80AF3DCu: goto L_80AF3DC;
    case 0x80AF3DEu: goto L_80AF3DE;
    case 0x80AF3E0u: goto L_80AF3E0;
    case 0x80AF3E2u: goto L_80AF3E2;
    case 0x80AF3E4u: goto L_80AF3E4;
    default: goto bad;
    }
L_80AF3D4: cyc -= 2; r12 = r14;
L_80AF3D6: cyc -= 2; r14 = 0x80AE3DAu;
L_80AF3D8: cyc -= 2; { u32 t = r14 + 4078; r14 = 0x80AF3DBu; pc = t & ~1u; goto out; }
L_80AF3DA: cyc -= 2; w8(r1 + 25, r3);
L_80AF3DC: cyc -= 2; CMP(r3, 0x0u);
L_80AF3DE: cyc -= 2; if (!fz) goto L_80AF3E4;
L_80AF3E0: cyc -= 2; r14 = 0x80AE3E4u;
L_80AF3E2: cyc -= 2; { u32 t = r14 + 4040; r14 = 0x80AF3E5u; pc = t & ~1u; goto out; }
L_80AF3E4: cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AF3E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9533(void)
{
    REGS();
    switch (pc) {
    case 0x80AF3E8u: goto L_80AF3E8;
    case 0x80AF3EAu: goto L_80AF3EA;
    case 0x80AF3ECu: goto L_80AF3EC;
    case 0x80AF3EEu: goto L_80AF3EE;
    case 0x80AF3F0u: goto L_80AF3F0;
    case 0x80AF3F2u: goto L_80AF3F2;
    case 0x80AF3F4u: goto L_80AF3F4;
    case 0x80AF3F6u: goto L_80AF3F6;
    case 0x80AF3F8u: goto L_80AF3F8;
    default: goto bad;
    }
L_80AF3E8: cyc -= 2; r12 = r14;
L_80AF3EA: cyc -= 2; r14 = 0x80AE3EEu;
L_80AF3EC: cyc -= 2; { u32 t = r14 + 4058; r14 = 0x80AF3EFu; pc = t & ~1u; goto out; }
L_80AF3EE: cyc -= 2; w8(r1 + 23, r3);
L_80AF3F0: cyc -= 2; CMP(r3, 0x0u);
L_80AF3F2: cyc -= 2; if (!fz) goto L_80AF3F8;
L_80AF3F4: cyc -= 2; r14 = 0x80AE3F8u;
L_80AF3F6: cyc -= 2; { u32 t = r14 + 4020; r14 = 0x80AF3F9u; pc = t & ~1u; goto out; }
L_80AF3F8: cyc -= 2; { pc = r12 & ~1u; goto out; }
    pc = 0x80AF3FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9534(void)
{
    REGS();
    switch (pc) {
    case 0x80AF3FCu: goto L_80AF3FC;
    case 0x80AF3FEu: goto L_80AF3FE;
    case 0x80AF400u: goto L_80AF400;
    case 0x80AF402u: goto L_80AF402;
    case 0x80AF404u: goto L_80AF404;
    case 0x80AF406u: goto L_80AF406;
    case 0x80AF408u: goto L_80AF408;
    case 0x80AF40Au: goto L_80AF40A;
    case 0x80AF40Cu: goto L_80AF40C;
    case 0x80AF40Eu: goto L_80AF40E;
    case 0x80AF410u: goto L_80AF410;
    case 0x80AF412u: goto L_80AF412;
    case 0x80AF414u: goto L_80AF414;
    case 0x80AF416u: goto L_80AF416;
    case 0x80AF418u: goto L_80AF418;
    case 0x80AF41Au: goto L_80AF41A;
    case 0x80AF41Cu: goto L_80AF41C;
    case 0x80AF41Eu: goto L_80AF41E;
    case 0x80AF420u: goto L_80AF420;
    case 0x80AF422u: goto L_80AF422;
    case 0x80AF424u: goto L_80AF424;
    case 0x80AF426u: goto L_80AF426;
    case 0x80AF428u: goto L_80AF428;
    case 0x80AF42Au: goto L_80AF42A;
    case 0x80AF42Cu: goto L_80AF42C;
    case 0x80AF42Eu: goto L_80AF42E;
    case 0x80AF430u: goto L_80AF430;
    case 0x80AF432u: goto L_80AF432;
    case 0x80AF434u: goto L_80AF434;
    case 0x80AF436u: goto L_80AF436;
    case 0x80AF438u: goto L_80AF438;
    case 0x80AF43Au: goto L_80AF43A;
    case 0x80AF43Cu: goto L_80AF43C;
    case 0x80AF43Eu: goto L_80AF43E;
    case 0x80AF440u: goto L_80AF440;
    case 0x80AF442u: goto L_80AF442;
    case 0x80AF444u: goto L_80AF444;
    case 0x80AF446u: goto L_80AF446;
    case 0x80AF448u: goto L_80AF448;
    case 0x80AF44Au: goto L_80AF44A;
    case 0x80AF44Cu: goto L_80AF44C;
    case 0x80AF44Eu: goto L_80AF44E;
    case 0x80AF450u: goto L_80AF450;
    case 0x80AF452u: goto L_80AF452;
    case 0x80AF454u: goto L_80AF454;
    case 0x80AF456u: goto L_80AF456;
    default: goto bad;
    }
L_80AF3FC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AF3FE: cyc -= 2; r12 = r0;
L_80AF400: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80AF402: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
L_80AF404: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r7 = v << 24; NZ(r7); }
L_80AF406: cyc -= 2; CMP(r6, 0xB2u);
L_80AF408: cyc -= 2; if (!fc || fz) goto L_80AF410;
L_80AF40A: cyc -= 2; r6 = 0xB2u; NZ(r6);
L_80AF40C: cyc -= 2; r7 = 0xFFu; NZ(r7);
L_80AF40E: cyc -= 2; { u32 v = r7; fc = (v >> 8) & 1; r7 = v << 24; NZ(r7); }
L_80AF410: cyc -= 2; r3 = 0x8B08064u;
L_80AF412: cyc -= 2; ADDS(r0, r6, r3);
L_80AF414: cyc -= 2; r5 = rd8(r0 + 0);
L_80AF416: cyc -= 2; r4 = 0x8B08118u;
L_80AF418: cyc -= 2; r2 = 0xFu; NZ(r2);
L_80AF41A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AF41C: cyc -= 2; r0 &= r2; NZ(r0);
L_80AF41E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AF420: cyc -= 2; ADDS(r0, r0, r4);
L_80AF422: cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_80AF424: cyc -= 2; r5 = ldr32(r0 + 0);
L_80AF426: cyc -= 2; r5 = lsr_r(r5, r1 & 255, &fc); NZ(r5);
L_80AF428: cyc -= 2; ADDS(r0, r6, 0x1u);
L_80AF42A: cyc -= 2; ADDS(r0, r0, r3);
L_80AF42C: cyc -= 2; r1 = rd8(r0 + 0);
L_80AF42E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AF430: cyc -= 2; r0 &= r2; NZ(r0);
L_80AF432: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AF434: cyc -= 2; ADDS(r0, r0, r4);
L_80AF436: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_80AF438: cyc -= 2; r0 = ldr32(r0 + 0);
L_80AF43A: cyc -= 2; r0 = lsr_r(r0, r1 & 255, &fc); NZ(r0);
L_80AF43C: cyc -= 2; r1 = r12;
L_80AF43E: cyc -= 2; r4 = ldr32(r1 + 4);
L_80AF440: cyc -= 2; SUBS(r0, r0, r5);
L_80AF442: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80AF444: cyc -= 2; r14 = 0x80AE448u;
L_80AF446: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x80AF449u; pc = t & ~1u; goto out; }
L_80AF448: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AF44A: cyc -= 2; ADDS(r1, r5, r1);
L_80AF44C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AF44E: cyc -= 2; r14 = 0x80AE452u;
L_80AF450: cyc -= 2; { u32 t = r14 + 1054; r14 = 0x80AF453u; pc = t & ~1u; goto out; }
L_80AF452: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80AF454: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80AF456: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80AF458u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9535(void)
{
    REGS();
    switch (pc) {
    case 0x80AF460u: goto L_80AF460;
    default: goto bad;
    }
L_80AF460: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AF462u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9536(void)
{
    REGS();
    switch (pc) {
    case 0x80AF464u: goto L_80AF464;
    case 0x80AF466u: goto L_80AF466;
    case 0x80AF468u: goto L_80AF468;
    case 0x80AF46Au: goto L_80AF46A;
    case 0x80AF46Cu: goto L_80AF46C;
    case 0x80AF46Eu: goto L_80AF46E;
    case 0x80AF470u: goto L_80AF470;
    case 0x80AF472u: goto L_80AF472;
    case 0x80AF474u: goto L_80AF474;
    case 0x80AF476u: goto L_80AF476;
    case 0x80AF478u: goto L_80AF478;
    case 0x80AF47Au: goto L_80AF47A;
    default: goto bad;
    }
L_80AF464: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AF466: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AF468: cyc -= 2; r3 = ldr32(r2 + 52);
L_80AF46A: cyc -= 2; r0 = 0x68736D53u;
L_80AF46C: cyc -= 2; CMP(r3, r0);
L_80AF46E: cyc -= 2; if (!fz) goto L_80AF478;
L_80AF470: cyc -= 2; r0 = ldr32(r2 + 4);
L_80AF472: cyc -= 2; r1 = 0x7FFFFFFFu;
L_80AF474: cyc -= 2; r0 &= r1; NZ(r0);
L_80AF476: cyc -= 2; w32(r2 + 4, r0);
L_80AF478: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF47A: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF47Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9537(void)
{
    REGS();
    switch (pc) {
    case 0x80AF484u: goto L_80AF484;
    case 0x80AF486u: goto L_80AF486;
    case 0x80AF488u: goto L_80AF488;
    case 0x80AF48Au: goto L_80AF48A;
    case 0x80AF48Cu: goto L_80AF48C;
    case 0x80AF48Eu: goto L_80AF48E;
    case 0x80AF490u: goto L_80AF490;
    case 0x80AF492u: goto L_80AF492;
    case 0x80AF494u: goto L_80AF494;
    case 0x80AF496u: goto L_80AF496;
    case 0x80AF498u: goto L_80AF498;
    case 0x80AF49Au: goto L_80AF49A;
    case 0x80AF49Cu: goto L_80AF49C;
    case 0x80AF49Eu: goto L_80AF49E;
    case 0x80AF4A0u: goto L_80AF4A0;
    default: goto bad;
    }
L_80AF484: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AF486: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AF488: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80AF48A: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80AF48C: cyc -= 2; r3 = ldr32(r2 + 52);
L_80AF48E: cyc -= 2; r0 = 0x68736D53u;
L_80AF490: cyc -= 2; CMP(r3, r0);
L_80AF492: cyc -= 2; if (!fz) goto L_80AF49E;
L_80AF494: cyc -= 2; w16(r2 + 38, r1);
L_80AF496: cyc -= 2; w16(r2 + 36, r1);
L_80AF498: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AF49A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AF49C: cyc -= 2; w16(r2 + 40, r0);
L_80AF49E: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF4A0: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF4A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9538(void)
{
    REGS();
    switch (pc) {
    case 0x80AF4A8u: goto L_80AF4A8;
    case 0x80AF4AAu: goto L_80AF4AA;
    case 0x80AF4ACu: goto L_80AF4AC;
    case 0x80AF4AEu: goto L_80AF4AE;
    case 0x80AF4B0u: goto L_80AF4B0;
    case 0x80AF4B2u: goto L_80AF4B2;
    case 0x80AF4B4u: goto L_80AF4B4;
    case 0x80AF4B6u: goto L_80AF4B6;
    case 0x80AF4B8u: goto L_80AF4B8;
    case 0x80AF4BAu: goto L_80AF4BA;
    case 0x80AF4BCu: goto L_80AF4BC;
    case 0x80AF4BEu: goto L_80AF4BE;
    case 0x80AF4C0u: goto L_80AF4C0;
    case 0x80AF4C2u: goto L_80AF4C2;
    case 0x80AF4C4u: goto L_80AF4C4;
    case 0x80AF4C6u: goto L_80AF4C6;
    case 0x80AF4C8u: goto L_80AF4C8;
    case 0x80AF4CAu: goto L_80AF4CA;
    case 0x80AF4CCu: goto L_80AF4CC;
    case 0x80AF4CEu: goto L_80AF4CE;
    case 0x80AF4D0u: goto L_80AF4D0;
    case 0x80AF4D2u: goto L_80AF4D2;
    case 0x80AF4D4u: goto L_80AF4D4;
    case 0x80AF4D6u: goto L_80AF4D6;
    case 0x80AF4D8u: goto L_80AF4D8;
    case 0x80AF4DAu: goto L_80AF4DA;
    case 0x80AF4DCu: goto L_80AF4DC;
    case 0x80AF4DEu: goto L_80AF4DE;
    case 0x80AF4E0u: goto L_80AF4E0;
    case 0x80AF4E2u: goto L_80AF4E2;
    case 0x80AF4E4u: goto L_80AF4E4;
    case 0x80AF4E6u: goto L_80AF4E6;
    case 0x80AF4E8u: goto L_80AF4E8;
    case 0x80AF4EAu: goto L_80AF4EA;
    case 0x80AF4ECu: goto L_80AF4EC;
    case 0x80AF4EEu: goto L_80AF4EE;
    case 0x80AF4F0u: goto L_80AF4F0;
    case 0x80AF4F2u: goto L_80AF4F2;
    case 0x80AF4F4u: goto L_80AF4F4;
    case 0x80AF4F6u: goto L_80AF4F6;
    case 0x80AF4F8u: goto L_80AF4F8;
    case 0x80AF4FAu: goto L_80AF4FA;
    default: goto bad;
    }
L_80AF4A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AF4AA: cyc -= 2; r0 = 0x80AE905u;
L_80AF4AC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AF4AE: cyc -= 2; SUBS(r1, 0u, r1);
L_80AF4B0: cyc -= 2; r0 &= r1; NZ(r0);
L_80AF4B2: cyc -= 2; r1 = 0x300404Cu;
L_80AF4B4: cyc -= 2; r2 = 0x40000E0u;
L_80AF4B6: cyc -= 2; r14 = 0x80B04BAu;
L_80AF4B8: cyc -= 2; { u32 t = r14 + 1390; r14 = 0x80AF4BBu; pc = t & ~1u; goto out; }
L_80AF4BA: cyc -= 2; r0 = 0x30043D0u;
L_80AF4BC: cyc -= 2; r14 = 0x80AF4C0u;
L_80AF4BE: cyc -= 2; { u32 t = r14 + 1040; r14 = 0x80AF4C1u; pc = t & ~1u; goto out; }
L_80AF4C0: cyc -= 2; r0 = 0x3004DE0u;
L_80AF4C2: cyc -= 2; r14 = 0x80AF4C6u;
L_80AF4C4: cyc -= 2; { u32 t = r14 + 710; r14 = 0x80AF4C7u; pc = t & ~1u; goto out; }
L_80AF4C6: cyc -= 2; r0 = 0x95F800u;
L_80AF4C8: cyc -= 2; r14 = 0x80AF4CCu;
L_80AF4CA: cyc -= 2; { u32 t = r14 + 1340; r14 = 0x80AF4CDu; pc = t & ~1u; goto out; }
L_80AF4CC: cyc -= 2; r0 = 0x20u;
L_80AF4CE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AF4D0: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80AF4D2: cyc -= 2; CMP(r0, 0x0u);
L_80AF4D4: cyc -= 2; if (fz) goto L_80AF4F6;
L_80AF4D6: cyc -= 2; r5 = 0x8B1D294u;
L_80AF4D8: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AF4DA: cyc -= 2; r4 = ldr32(r5 + 0);
L_80AF4DC: cyc -= 2; r1 = ldr32(r5 + 4);
L_80AF4DE: cyc -= 2; r2 = rd8(r5 + 8);
L_80AF4E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AF4E2: cyc -= 2; r14 = 0x80AF4E6u;
L_80AF4E4: cyc -= 2; { u32 t = r14 + 1874; r14 = 0x80AF4E7u; pc = t & ~1u; goto out; }
L_80AF4E6: cyc -= 2; r0 = ldr16(r5 + 10);
L_80AF4E8: cyc -= 2; w8(r4 + 11, r0);
L_80AF4EA: cyc -= 2; r0 = 0x30055E0u;
L_80AF4EC: cyc -= 2; w32(r4 + 24, r0);
L_80AF4EE: cyc -= 2; ADDS(r5, r5, 0xCu);
L_80AF4F0: cyc -= 2; SUBS(r6, r6, 0x1u);
L_80AF4F2: cyc -= 2; CMP(r6, 0x0u);
L_80AF4F4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AF4DAu; goto out; } goto L_80AF4DA; }
L_80AF4F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_80AF4F8: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF4FA: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF4FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9539(void)
{
    REGS();
    switch (pc) {
    case 0x80AF520u: goto L_80AF520;
    case 0x80AF522u: goto L_80AF522;
    case 0x80AF524u: goto L_80AF524;
    case 0x80AF526u: goto L_80AF526;
    case 0x80AF528u: goto L_80AF528;
    default: goto bad;
    }
L_80AF520: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AF522: cyc -= 2; r14 = 0x80AE526u;
L_80AF524: cyc -= 2; { u32 t = r14 + 858; r14 = 0x80AF527u; pc = t & ~1u; goto out; }
L_80AF526: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF528: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF52Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9540(void)
{
    REGS();
    switch (pc) {
    case 0x80AF52Cu: goto L_80AF52C;
    case 0x80AF52Eu: goto L_80AF52E;
    case 0x80AF530u: goto L_80AF530;
    case 0x80AF532u: goto L_80AF532;
    case 0x80AF534u: goto L_80AF534;
    case 0x80AF536u: goto L_80AF536;
    case 0x80AF538u: goto L_80AF538;
    case 0x80AF53Au: goto L_80AF53A;
    case 0x80AF53Cu: goto L_80AF53C;
    case 0x80AF53Eu: goto L_80AF53E;
    case 0x80AF540u: goto L_80AF540;
    case 0x80AF542u: goto L_80AF542;
    case 0x80AF544u: goto L_80AF544;
    case 0x80AF546u: goto L_80AF546;
    case 0x80AF548u: goto L_80AF548;
    case 0x80AF54Au: goto L_80AF54A;
    case 0x80AF54Cu: goto L_80AF54C;
    case 0x80AF54Eu: goto L_80AF54E;
    default: goto bad;
    }
L_80AF52C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AF52E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AF530: cyc -= 2; r3 = 0x8B1D294u;
L_80AF532: cyc -= 2; r1 = 0x8B1D414u;
L_80AF534: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v >> 13; NZ(r0); }
L_80AF536: cyc -= 2; ADDS(r0, r0, r1);
L_80AF538: cyc -= 2; r2 = ldr16(r0 + 4);
L_80AF53A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AF53C: cyc -= 2; ADDS(r1, r1, r2);
L_80AF53E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AF540: cyc -= 2; ADDS(r1, r1, r3);
L_80AF542: cyc -= 2; r2 = ldr32(r1 + 0);
L_80AF544: cyc -= 2; r1 = ldr32(r0 + 0);
L_80AF546: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AF548: cyc -= 2; r14 = 0x80AF54Cu;
L_80AF54A: cyc -= 2; { u32 t = r14 + 1892; r14 = 0x80AF54Du; pc = t & ~1u; goto out; }
L_80AF54C: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF54E: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF550u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9541(void)
{
    REGS();
    switch (pc) {
    case 0x80AF558u: goto L_80AF558;
    case 0x80AF55Au: goto L_80AF55A;
    case 0x80AF55Cu: goto L_80AF55C;
    case 0x80AF55Eu: goto L_80AF55E;
    case 0x80AF560u: goto L_80AF560;
    case 0x80AF562u: goto L_80AF562;
    case 0x80AF564u: goto L_80AF564;
    case 0x80AF566u: goto L_80AF566;
    case 0x80AF568u: goto L_80AF568;
    case 0x80AF56Au: goto L_80AF56A;
    case 0x80AF56Cu: goto L_80AF56C;
    case 0x80AF56Eu: goto L_80AF56E;
    case 0x80AF570u: goto L_80AF570;
    case 0x80AF572u: goto L_80AF572;
    case 0x80AF574u: goto L_80AF574;
    case 0x80AF576u: goto L_80AF576;
    case 0x80AF578u: goto L_80AF578;
    case 0x80AF57Au: goto L_80AF57A;
    case 0x80AF57Cu: goto L_80AF57C;
    case 0x80AF57Eu: goto L_80AF57E;
    case 0x80AF580u: goto L_80AF580;
    default: goto bad;
    }
L_80AF558: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AF55A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AF55C: cyc -= 2; r3 = 0x8B1D294u;
L_80AF55E: cyc -= 2; r1 = 0x8B1D414u;
L_80AF560: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v >> 13; NZ(r0); }
L_80AF562: cyc -= 2; ADDS(r0, r0, r1);
L_80AF564: cyc -= 2; r2 = ldr16(r0 + 4);
L_80AF566: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AF568: cyc -= 2; ADDS(r1, r1, r2);
L_80AF56A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AF56C: cyc -= 2; ADDS(r1, r1, r3);
L_80AF56E: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AF570: cyc -= 2; r3 = ldr32(r1 + 0);
L_80AF572: cyc -= 2; r2 = ldr32(r0 + 0);
L_80AF574: cyc -= 2; CMP(r3, r2);
L_80AF576: cyc -= 2; if (fz) { pc = 0x80AF58Cu; goto out; }
L_80AF578: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AF57A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80AF57C: cyc -= 2; r14 = 0x80AF580u;
L_80AF57E: cyc -= 2; { u32 t = r14 + 1840; r14 = 0x80AF581u; pc = t & ~1u; goto out; }
L_80AF580: cyc -= 2; { pc = 0x80AF5A0u; goto out; }
    pc = 0x80AF582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9542(void)
{
    REGS();
    switch (pc) {
    case 0x80AF58Cu: goto L_80AF58C;
    case 0x80AF58Eu: goto L_80AF58E;
    case 0x80AF590u: goto L_80AF590;
    case 0x80AF592u: goto L_80AF592;
    case 0x80AF594u: goto L_80AF594;
    case 0x80AF596u: goto L_80AF596;
    case 0x80AF598u: goto L_80AF598;
    case 0x80AF59Au: goto L_80AF59A;
    case 0x80AF59Cu: goto L_80AF59C;
    case 0x80AF59Eu: goto L_80AF59E;
    case 0x80AF5A0u: goto L_80AF5A0;
    case 0x80AF5A2u: goto L_80AF5A2;
    case 0x80AF5A4u: goto L_80AF5A4;
    case 0x80AF5A6u: goto L_80AF5A6;
    case 0x80AF5A8u: goto L_80AF5A8;
    case 0x80AF5AAu: goto L_80AF5AA;
    case 0x80AF5ACu: goto L_80AF5AC;
    case 0x80AF5AEu: goto L_80AF5AE;
    case 0x80AF5B0u: goto L_80AF5B0;
    case 0x80AF5B2u: goto L_80AF5B2;
    case 0x80AF5B4u: goto L_80AF5B4;
    case 0x80AF5B6u: goto L_80AF5B6;
    case 0x80AF5B8u: goto L_80AF5B8;
    case 0x80AF5BAu: goto L_80AF5BA;
    case 0x80AF5BCu: goto L_80AF5BC;
    case 0x80AF5BEu: goto L_80AF5BE;
    case 0x80AF5C0u: goto L_80AF5C0;
    case 0x80AF5C2u: goto L_80AF5C2;
    case 0x80AF5C4u: goto L_80AF5C4;
    case 0x80AF5C6u: goto L_80AF5C6;
    case 0x80AF5C8u: goto L_80AF5C8;
    case 0x80AF5CAu: goto L_80AF5CA;
    case 0x80AF5CCu: goto L_80AF5CC;
    default: goto bad;
    }
L_80AF58C: cyc -= 2; r2 = ldr32(r1 + 4);
L_80AF58E: cyc -= 2; r0 = ldr16(r1 + 4);
L_80AF590: cyc -= 2; CMP(r0, 0x0u);
L_80AF592: cyc -= 2; if (fz) goto L_80AF598;
L_80AF594: cyc -= 2; CMP(r2, 0x0u);
L_80AF596: cyc -= 2; if (fn == fv) goto L_80AF5A0;
L_80AF598: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AF59A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80AF59C: cyc -= 2; r14 = 0x80AF5A0u;
L_80AF59E: cyc -= 2; { u32 t = r14 + 1808; r14 = 0x80AF5A1u; pc = t & ~1u; goto out; }
L_80AF5A0: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF5A2: cyc -= 2; { pc = r0 & ~1u; goto out; }
L_80AF5A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AF5A6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AF5A8: cyc -= 2; r3 = 0x8B1D294u;
L_80AF5AA: cyc -= 2; r1 = 0x8B1D414u;
L_80AF5AC: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v >> 13; NZ(r0); }
L_80AF5AE: cyc -= 2; ADDS(r0, r0, r1);
L_80AF5B0: cyc -= 2; r2 = ldr16(r0 + 4);
L_80AF5B2: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AF5B4: cyc -= 2; ADDS(r1, r1, r2);
L_80AF5B6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AF5B8: cyc -= 2; ADDS(r1, r1, r3);
L_80AF5BA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AF5BC: cyc -= 2; r3 = ldr32(r1 + 0);
L_80AF5BE: cyc -= 2; r2 = ldr32(r0 + 0);
L_80AF5C0: cyc -= 2; CMP(r3, r2);
L_80AF5C2: cyc -= 2; if (fz) { pc = 0x80AF5D8u; goto out; }
L_80AF5C4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AF5C6: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80AF5C8: cyc -= 2; r14 = 0x80AF5CCu;
L_80AF5CA: cyc -= 2; { u32 t = r14 + 1764; r14 = 0x80AF5CDu; pc = t & ~1u; goto out; }
L_80AF5CC: cyc -= 2; { pc = 0x80AF5F4u; goto out; }
    pc = 0x80AF5CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9543(void)
{
    REGS();
    switch (pc) {
    case 0x80AF5D8u: goto L_80AF5D8;
    case 0x80AF5DAu: goto L_80AF5DA;
    case 0x80AF5DCu: goto L_80AF5DC;
    case 0x80AF5DEu: goto L_80AF5DE;
    case 0x80AF5E0u: goto L_80AF5E0;
    case 0x80AF5E2u: goto L_80AF5E2;
    case 0x80AF5E4u: goto L_80AF5E4;
    case 0x80AF5E6u: goto L_80AF5E6;
    case 0x80AF5E8u: goto L_80AF5E8;
    case 0x80AF5EAu: goto L_80AF5EA;
    case 0x80AF5ECu: goto L_80AF5EC;
    case 0x80AF5EEu: goto L_80AF5EE;
    case 0x80AF5F0u: goto L_80AF5F0;
    case 0x80AF5F2u: goto L_80AF5F2;
    case 0x80AF5F4u: goto L_80AF5F4;
    case 0x80AF5F6u: goto L_80AF5F6;
    case 0x80AF5F8u: goto L_80AF5F8;
    case 0x80AF5FAu: goto L_80AF5FA;
    case 0x80AF5FCu: goto L_80AF5FC;
    case 0x80AF5FEu: goto L_80AF5FE;
    case 0x80AF600u: goto L_80AF600;
    case 0x80AF602u: goto L_80AF602;
    case 0x80AF604u: goto L_80AF604;
    case 0x80AF606u: goto L_80AF606;
    case 0x80AF608u: goto L_80AF608;
    case 0x80AF60Au: goto L_80AF60A;
    case 0x80AF60Cu: goto L_80AF60C;
    case 0x80AF60Eu: goto L_80AF60E;
    case 0x80AF610u: goto L_80AF610;
    case 0x80AF612u: goto L_80AF612;
    case 0x80AF614u: goto L_80AF614;
    case 0x80AF616u: goto L_80AF616;
    case 0x80AF618u: goto L_80AF618;
    case 0x80AF61Au: goto L_80AF61A;
    case 0x80AF61Cu: goto L_80AF61C;
    case 0x80AF61Eu: goto L_80AF61E;
    case 0x80AF620u: goto L_80AF620;
    default: goto bad;
    }
L_80AF5D8: cyc -= 2; r2 = ldr32(r1 + 4);
L_80AF5DA: cyc -= 2; r0 = ldr16(r1 + 4);
L_80AF5DC: cyc -= 2; CMP(r0, 0x0u);
L_80AF5DE: cyc -= 2; if (!fz) goto L_80AF5EA;
L_80AF5E0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AF5E2: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80AF5E4: cyc -= 2; r14 = 0x80AF5E8u;
L_80AF5E6: cyc -= 2; { u32 t = r14 + 1736; r14 = 0x80AF5E9u; pc = t & ~1u; goto out; }
L_80AF5E8: cyc -= 2; goto L_80AF5F4;
L_80AF5EA: cyc -= 2; CMP(r2, 0x0u);
L_80AF5EC: cyc -= 2; if (fn == fv) goto L_80AF5F4;
L_80AF5EE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AF5F0: cyc -= 2; r14 = 0x80AE5F4u;
L_80AF5F2: cyc -= 2; { u32 t = r14 + 3696; r14 = 0x80AF5F5u; pc = t & ~1u; goto out; }
L_80AF5F4: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF5F6: cyc -= 2; { pc = r0 & ~1u; goto out; }
L_80AF5F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AF5FA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AF5FC: cyc -= 2; r3 = 0x8B1D294u;
L_80AF5FE: cyc -= 2; r1 = 0x8B1D414u;
L_80AF600: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v >> 13; NZ(r0); }
L_80AF602: cyc -= 2; ADDS(r0, r0, r1);
L_80AF604: cyc -= 2; r2 = ldr16(r0 + 4);
L_80AF606: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AF608: cyc -= 2; ADDS(r1, r1, r2);
L_80AF60A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AF60C: cyc -= 2; ADDS(r1, r1, r3);
L_80AF60E: cyc -= 2; r2 = ldr32(r1 + 0);
L_80AF610: cyc -= 2; r1 = ldr32(r2 + 0);
L_80AF612: cyc -= 2; r0 = ldr32(r0 + 0);
L_80AF614: cyc -= 2; CMP(r1, r0);
L_80AF616: cyc -= 2; if (!fz) goto L_80AF61E;
L_80AF618: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AF61A: cyc -= 2; r14 = 0x80AF61Eu;
L_80AF61C: cyc -= 2; { u32 t = r14 + 1910; r14 = 0x80AF61Fu; pc = t & ~1u; goto out; }
L_80AF61E: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF620: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF622u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9544(void)
{
    REGS();
    switch (pc) {
    case 0x80AF62Cu: goto L_80AF62C;
    case 0x80AF62Eu: goto L_80AF62E;
    case 0x80AF630u: goto L_80AF630;
    case 0x80AF632u: goto L_80AF632;
    case 0x80AF634u: goto L_80AF634;
    case 0x80AF636u: goto L_80AF636;
    case 0x80AF638u: goto L_80AF638;
    case 0x80AF63Au: goto L_80AF63A;
    case 0x80AF63Cu: goto L_80AF63C;
    case 0x80AF63Eu: goto L_80AF63E;
    case 0x80AF640u: goto L_80AF640;
    case 0x80AF642u: goto L_80AF642;
    case 0x80AF644u: goto L_80AF644;
    case 0x80AF646u: goto L_80AF646;
    case 0x80AF648u: goto L_80AF648;
    case 0x80AF64Au: goto L_80AF64A;
    case 0x80AF64Cu: goto L_80AF64C;
    case 0x80AF64Eu: goto L_80AF64E;
    case 0x80AF650u: goto L_80AF650;
    case 0x80AF652u: goto L_80AF652;
    case 0x80AF654u: goto L_80AF654;
    default: goto bad;
    }
L_80AF62C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AF62E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AF630: cyc -= 2; r3 = 0x8B1D294u;
L_80AF632: cyc -= 2; r1 = 0x8B1D414u;
L_80AF634: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v >> 13; NZ(r0); }
L_80AF636: cyc -= 2; ADDS(r0, r0, r1);
L_80AF638: cyc -= 2; r2 = ldr16(r0 + 4);
L_80AF63A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AF63C: cyc -= 2; ADDS(r1, r1, r2);
L_80AF63E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AF640: cyc -= 2; ADDS(r1, r1, r3);
L_80AF642: cyc -= 2; r2 = ldr32(r1 + 0);
L_80AF644: cyc -= 2; r1 = ldr32(r2 + 0);
L_80AF646: cyc -= 2; r0 = ldr32(r0 + 0);
L_80AF648: cyc -= 2; CMP(r1, r0);
L_80AF64A: cyc -= 2; if (!fz) goto L_80AF652;
L_80AF64C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AF64E: cyc -= 2; r14 = 0x80AE652u;
L_80AF650: cyc -= 2; { u32 t = r14 + 3602; r14 = 0x80AF653u; pc = t & ~1u; goto out; }
L_80AF652: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF654: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF656u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9545(void)
{
    REGS();
    switch (pc) {
    case 0x80AF660u: goto L_80AF660;
    case 0x80AF662u: goto L_80AF662;
    case 0x80AF664u: goto L_80AF664;
    case 0x80AF666u: goto L_80AF666;
    case 0x80AF668u: goto L_80AF668;
    case 0x80AF66Au: goto L_80AF66A;
    case 0x80AF66Cu: goto L_80AF66C;
    case 0x80AF66Eu: goto L_80AF66E;
    case 0x80AF670u: goto L_80AF670;
    case 0x80AF672u: goto L_80AF672;
    case 0x80AF674u: goto L_80AF674;
    case 0x80AF676u: goto L_80AF676;
    case 0x80AF678u: goto L_80AF678;
    case 0x80AF67Au: goto L_80AF67A;
    case 0x80AF67Cu: goto L_80AF67C;
    case 0x80AF67Eu: goto L_80AF67E;
    case 0x80AF680u: goto L_80AF680;
    case 0x80AF682u: goto L_80AF682;
    default: goto bad;
    }
L_80AF660: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AF662: cyc -= 2; r0 = 0x20u;
L_80AF664: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AF666: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80AF668: cyc -= 2; CMP(r0, 0x0u);
L_80AF66A: cyc -= 2; if (fz) goto L_80AF67E;
L_80AF66C: cyc -= 2; r5 = 0x8B1D294u;
L_80AF66E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AF670: cyc -= 2; r0 = ldr32(r5 + 0);
L_80AF672: cyc -= 2; r14 = 0x80AF676u;
L_80AF674: cyc -= 2; { u32 t = r14 + 1822; r14 = 0x80AF677u; pc = t & ~1u; goto out; }
L_80AF676: cyc -= 2; ADDS(r5, r5, 0xCu);
L_80AF678: cyc -= 2; SUBS(r4, r4, 0x1u);
L_80AF67A: cyc -= 2; CMP(r4, 0x0u);
L_80AF67C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AF670u; goto out; } goto L_80AF670; }
L_80AF67E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80AF680: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF682: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9546(void)
{
    REGS();
    switch (pc) {
    case 0x80AF68Cu: goto L_80AF68C;
    case 0x80AF68Eu: goto L_80AF68E;
    case 0x80AF690u: goto L_80AF690;
    case 0x80AF692u: goto L_80AF692;
    case 0x80AF694u: goto L_80AF694;
    default: goto bad;
    }
L_80AF68C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AF68E: cyc -= 2; r14 = 0x80AE692u;
L_80AF690: cyc -= 2; { u32 t = r14 + 3538; r14 = 0x80AF693u; pc = t & ~1u; goto out; }
L_80AF692: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF694: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF696u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9547(void)
{
    REGS();
    switch (pc) {
    case 0x80AF698u: goto L_80AF698;
    case 0x80AF69Au: goto L_80AF69A;
    case 0x80AF69Cu: goto L_80AF69C;
    case 0x80AF69Eu: goto L_80AF69E;
    case 0x80AF6A0u: goto L_80AF6A0;
    case 0x80AF6A2u: goto L_80AF6A2;
    case 0x80AF6A4u: goto L_80AF6A4;
    case 0x80AF6A6u: goto L_80AF6A6;
    case 0x80AF6A8u: goto L_80AF6A8;
    case 0x80AF6AAu: goto L_80AF6AA;
    case 0x80AF6ACu: goto L_80AF6AC;
    case 0x80AF6AEu: goto L_80AF6AE;
    case 0x80AF6B0u: goto L_80AF6B0;
    case 0x80AF6B2u: goto L_80AF6B2;
    case 0x80AF6B4u: goto L_80AF6B4;
    case 0x80AF6B6u: goto L_80AF6B6;
    case 0x80AF6B8u: goto L_80AF6B8;
    case 0x80AF6BAu: goto L_80AF6BA;
    default: goto bad;
    }
L_80AF698: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AF69A: cyc -= 2; r0 = 0x20u;
L_80AF69C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AF69E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80AF6A0: cyc -= 2; CMP(r0, 0x0u);
L_80AF6A2: cyc -= 2; if (fz) goto L_80AF6B6;
L_80AF6A4: cyc -= 2; r5 = 0x8B1D294u;
L_80AF6A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AF6A8: cyc -= 2; r0 = ldr32(r5 + 0);
L_80AF6AA: cyc -= 2; r14 = 0x80AE6AEu;
L_80AF6AC: cyc -= 2; { u32 t = r14 + 3510; r14 = 0x80AF6AFu; pc = t & ~1u; goto out; }
L_80AF6AE: cyc -= 2; ADDS(r5, r5, 0xCu);
L_80AF6B0: cyc -= 2; SUBS(r4, r4, 0x1u);
L_80AF6B2: cyc -= 2; CMP(r4, 0x0u);
L_80AF6B4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AF6A8u; goto out; } goto L_80AF6A8; }
L_80AF6B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80AF6B8: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF6BA: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF6BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9548(void)
{
    REGS();
    switch (pc) {
    case 0x80AF6C4u: goto L_80AF6C4;
    case 0x80AF6C6u: goto L_80AF6C6;
    case 0x80AF6C8u: goto L_80AF6C8;
    case 0x80AF6CAu: goto L_80AF6CA;
    case 0x80AF6CCu: goto L_80AF6CC;
    case 0x80AF6CEu: goto L_80AF6CE;
    case 0x80AF6D0u: goto L_80AF6D0;
    default: goto bad;
    }
L_80AF6C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AF6C6: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80AF6C8: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80AF6CA: cyc -= 2; r14 = 0x80AE6CEu;
L_80AF6CC: cyc -= 2; { u32 t = r14 + 3510; r14 = 0x80AF6CFu; pc = t & ~1u; goto out; }
L_80AF6CE: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF6D0: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF6D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9549(void)
{
    REGS();
    switch (pc) {
    case 0x80AF6D4u: goto L_80AF6D4;
    case 0x80AF6D6u: goto L_80AF6D6;
    case 0x80AF6D8u: goto L_80AF6D8;
    case 0x80AF6DAu: goto L_80AF6DA;
    case 0x80AF6DCu: goto L_80AF6DC;
    case 0x80AF6DEu: goto L_80AF6DE;
    case 0x80AF6E0u: goto L_80AF6E0;
    case 0x80AF6E2u: goto L_80AF6E2;
    case 0x80AF6E4u: goto L_80AF6E4;
    case 0x80AF6E6u: goto L_80AF6E6;
    case 0x80AF6E8u: goto L_80AF6E8;
    case 0x80AF6EAu: goto L_80AF6EA;
    case 0x80AF6ECu: goto L_80AF6EC;
    case 0x80AF6EEu: goto L_80AF6EE;
    default: goto bad;
    }
L_80AF6D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AF6D6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AF6D8: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80AF6DA: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80AF6DC: cyc -= 2; r3 = ldr32(r2 + 52);
L_80AF6DE: cyc -= 2; r0 = 0x68736D53u;
L_80AF6E0: cyc -= 2; CMP(r3, r0);
L_80AF6E2: cyc -= 2; if (!fz) goto L_80AF6EC;
L_80AF6E4: cyc -= 2; w16(r2 + 38, r1);
L_80AF6E6: cyc -= 2; w16(r2 + 36, r1);
L_80AF6E8: cyc -= 2; r0 = 0x101u;
L_80AF6EA: cyc -= 2; w16(r2 + 40, r0);
L_80AF6EC: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF6EE: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF6F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9550(void)
{
    REGS();
    switch (pc) {
    case 0x80AF6F8u: goto L_80AF6F8;
    case 0x80AF6FAu: goto L_80AF6FA;
    case 0x80AF6FCu: goto L_80AF6FC;
    case 0x80AF6FEu: goto L_80AF6FE;
    case 0x80AF700u: goto L_80AF700;
    case 0x80AF702u: goto L_80AF702;
    case 0x80AF704u: goto L_80AF704;
    case 0x80AF706u: goto L_80AF706;
    case 0x80AF708u: goto L_80AF708;
    case 0x80AF70Au: goto L_80AF70A;
    case 0x80AF70Cu: goto L_80AF70C;
    case 0x80AF70Eu: goto L_80AF70E;
    case 0x80AF710u: goto L_80AF710;
    case 0x80AF712u: goto L_80AF712;
    case 0x80AF714u: goto L_80AF714;
    case 0x80AF716u: goto L_80AF716;
    case 0x80AF718u: goto L_80AF718;
    case 0x80AF71Au: goto L_80AF71A;
    default: goto bad;
    }
L_80AF6F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AF6FA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AF6FC: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80AF6FE: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80AF700: cyc -= 2; r3 = ldr32(r2 + 52);
L_80AF702: cyc -= 2; r0 = 0x68736D53u;
L_80AF704: cyc -= 2; CMP(r3, r0);
L_80AF706: cyc -= 2; if (!fz) goto L_80AF718;
L_80AF708: cyc -= 2; w16(r2 + 38, r1);
L_80AF70A: cyc -= 2; w16(r2 + 36, r1);
L_80AF70C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AF70E: cyc -= 2; w16(r2 + 40, r0);
L_80AF710: cyc -= 2; r0 = ldr32(r2 + 4);
L_80AF712: cyc -= 2; r1 = 0x7FFFFFFFu;
L_80AF714: cyc -= 2; r0 &= r1; NZ(r0);
L_80AF716: cyc -= 2; w32(r2 + 4, r0);
L_80AF718: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF71A: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF71Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9551(void)
{
    REGS();
    switch (pc) {
    case 0x80AF724u: goto L_80AF724;
    case 0x80AF726u: goto L_80AF726;
    case 0x80AF728u: goto L_80AF728;
    case 0x80AF72Au: goto L_80AF72A;
    case 0x80AF72Cu: goto L_80AF72C;
    case 0x80AF72Eu: goto L_80AF72E;
    case 0x80AF730u: goto L_80AF730;
    case 0x80AF732u: goto L_80AF732;
    case 0x80AF734u: goto L_80AF734;
    case 0x80AF736u: goto L_80AF736;
    case 0x80AF738u: goto L_80AF738;
    case 0x80AF73Au: goto L_80AF73A;
    case 0x80AF73Cu: goto L_80AF73C;
    case 0x80AF73Eu: goto L_80AF73E;
    case 0x80AF740u: goto L_80AF740;
    case 0x80AF742u: goto L_80AF742;
    case 0x80AF744u: goto L_80AF744;
    case 0x80AF746u: goto L_80AF746;
    case 0x80AF748u: goto L_80AF748;
    case 0x80AF74Au: goto L_80AF74A;
    case 0x80AF74Cu: goto L_80AF74C;
    case 0x80AF74Eu: goto L_80AF74E;
    case 0x80AF750u: goto L_80AF750;
    case 0x80AF752u: goto L_80AF752;
    case 0x80AF754u: goto L_80AF754;
    case 0x80AF756u: goto L_80AF756;
    case 0x80AF758u: goto L_80AF758;
    case 0x80AF75Au: goto L_80AF75A;
    case 0x80AF75Cu: goto L_80AF75C;
    case 0x80AF75Eu: goto L_80AF75E;
    case 0x80AF760u: goto L_80AF760;
    case 0x80AF762u: goto L_80AF762;
    case 0x80AF764u: goto L_80AF764;
    case 0x80AF766u: goto L_80AF766;
    case 0x80AF768u: goto L_80AF768;
    case 0x80AF76Au: goto L_80AF76A;
    case 0x80AF76Cu: goto L_80AF76C;
    case 0x80AF76Eu: goto L_80AF76E;
    case 0x80AF770u: goto L_80AF770;
    case 0x80AF772u: goto L_80AF772;
    case 0x80AF774u: goto L_80AF774;
    case 0x80AF776u: goto L_80AF776;
    case 0x80AF778u: goto L_80AF778;
    case 0x80AF77Au: goto L_80AF77A;
    case 0x80AF77Cu: goto L_80AF77C;
    case 0x80AF77Eu: goto L_80AF77E;
    case 0x80AF780u: goto L_80AF780;
    case 0x80AF782u: goto L_80AF782;
    case 0x80AF784u: goto L_80AF784;
    default: goto bad;
    }
L_80AF724: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AF726: cyc -= 2; r13 -= 4;
L_80AF728: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80AF72A: cyc -= 2; r1 = ldr32(r7 + 52);
L_80AF72C: cyc -= 2; r0 = 0x68736D53u;
L_80AF72E: cyc -= 2; CMP(r1, r0);
L_80AF730: cyc -= 2; if (!fz) goto L_80AF77E;
L_80AF732: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80AF734: cyc -= 2; w32(r7 + 52, r0);
L_80AF736: cyc -= 2; r5 = rd8(r7 + 8);
L_80AF738: cyc -= 2; r4 = ldr32(r7 + 44);
L_80AF73A: cyc -= 2; CMP(r5, 0x0u);
L_80AF73C: cyc -= 2; if (fz || fn != fv) goto L_80AF77A;
L_80AF73E: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80AF740: cyc -= 2; r1 = rd8(r4 + 0);
L_80AF742: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AF744: cyc -= 2; r0 &= r1; NZ(r0);
L_80AF746: cyc -= 2; CMP(r0, 0x0u);
L_80AF748: cyc -= 2; if (fz) goto L_80AF772;
L_80AF74A: cyc -= 2; r6 = 0x40u; NZ(r6);
L_80AF74C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AF74E: cyc -= 2; r0 &= r1; NZ(r0);
L_80AF750: cyc -= 2; CMP(r0, 0x0u);
L_80AF752: cyc -= 2; if (fz) goto L_80AF772;
L_80AF754: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AF756: cyc -= 2; w32(r13 + 0, r2);
L_80AF758: cyc -= 2; r14 = 0x80AF75Cu;
L_80AF75A: cyc -= 2; { u32 t = r14 + 352; r14 = 0x80AF75Du; pc = t & ~1u; goto out; }
L_80AF75C: cyc -= 2; r2 = ldr32(r13 + 0);
L_80AF75E: cyc -= 2; w8(r4 + 0, r2);
L_80AF760: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AF762: cyc -= 2; w8(r4 + 15, r0);
L_80AF764: cyc -= 2; w8(r4 + 19, r6);
L_80AF766: cyc -= 2; r0 = 0x16u; NZ(r0);
L_80AF768: cyc -= 2; w8(r4 + 25, r0);
L_80AF76A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AF76C: cyc -= 2; ADDS(r1, r1, 0x24u);
L_80AF76E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AF770: cyc -= 2; w8(r1 + 0, r0);
L_80AF772: cyc -= 2; SUBS(r5, r5, 0x1u);
L_80AF774: cyc -= 2; ADDS(r4, r4, 0x50u);
L_80AF776: cyc -= 2; CMP(r5, 0x0u);
L_80AF778: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AF740u; goto out; } goto L_80AF740; }
L_80AF77A: cyc -= 2; r0 = 0x68736D53u;
L_80AF77C: cyc -= 2; w32(r7 + 52, r0);
L_80AF77E: cyc -= 2; r13 += 4;
L_80AF780: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80AF782: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF784: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF786u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9552(void)
{
    REGS();
    switch (pc) {
    case 0x80AF78Cu: goto L_80AF78C;
    case 0x80AF78Eu: goto L_80AF78E;
    case 0x80AF790u: goto L_80AF790;
    case 0x80AF792u: goto L_80AF792;
    case 0x80AF794u: goto L_80AF794;
    case 0x80AF796u: goto L_80AF796;
    case 0x80AF798u: goto L_80AF798;
    case 0x80AF79Au: goto L_80AF79A;
    case 0x80AF79Cu: goto L_80AF79C;
    case 0x80AF79Eu: goto L_80AF79E;
    case 0x80AF7A0u: goto L_80AF7A0;
    case 0x80AF7A2u: goto L_80AF7A2;
    case 0x80AF7A4u: goto L_80AF7A4;
    case 0x80AF7A6u: goto L_80AF7A6;
    case 0x80AF7A8u: goto L_80AF7A8;
    case 0x80AF7AAu: goto L_80AF7AA;
    case 0x80AF7ACu: goto L_80AF7AC;
    case 0x80AF7AEu: goto L_80AF7AE;
    case 0x80AF7B0u: goto L_80AF7B0;
    case 0x80AF7B2u: goto L_80AF7B2;
    case 0x80AF7B4u: goto L_80AF7B4;
    case 0x80AF7B6u: goto L_80AF7B6;
    case 0x80AF7B8u: goto L_80AF7B8;
    case 0x80AF7BAu: goto L_80AF7BA;
    case 0x80AF7BCu: goto L_80AF7BC;
    case 0x80AF7BEu: goto L_80AF7BE;
    case 0x80AF7C0u: goto L_80AF7C0;
    case 0x80AF7C2u: goto L_80AF7C2;
    case 0x80AF7C4u: goto L_80AF7C4;
    case 0x80AF7C6u: goto L_80AF7C6;
    case 0x80AF7C8u: goto L_80AF7C8;
    case 0x80AF7CAu: goto L_80AF7CA;
    case 0x80AF7CCu: goto L_80AF7CC;
    case 0x80AF7CEu: goto L_80AF7CE;
    case 0x80AF7D0u: goto L_80AF7D0;
    case 0x80AF7D2u: goto L_80AF7D2;
    case 0x80AF7D4u: goto L_80AF7D4;
    case 0x80AF7D6u: goto L_80AF7D6;
    case 0x80AF7D8u: goto L_80AF7D8;
    case 0x80AF7DAu: goto L_80AF7DA;
    case 0x80AF7DCu: goto L_80AF7DC;
    case 0x80AF7DEu: goto L_80AF7DE;
    case 0x80AF7E0u: goto L_80AF7E0;
    case 0x80AF7E2u: goto L_80AF7E2;
    case 0x80AF7E4u: goto L_80AF7E4;
    case 0x80AF7E6u: goto L_80AF7E6;
    case 0x80AF7E8u: goto L_80AF7E8;
    case 0x80AF7EAu: goto L_80AF7EA;
    case 0x80AF7ECu: goto L_80AF7EC;
    case 0x80AF7EEu: goto L_80AF7EE;
    case 0x80AF7F0u: goto L_80AF7F0;
    case 0x80AF7F2u: goto L_80AF7F2;
    case 0x80AF7F4u: goto L_80AF7F4;
    case 0x80AF7F6u: goto L_80AF7F6;
    case 0x80AF7F8u: goto L_80AF7F8;
    case 0x80AF7FAu: goto L_80AF7FA;
    case 0x80AF7FCu: goto L_80AF7FC;
    case 0x80AF7FEu: goto L_80AF7FE;
    case 0x80AF800u: goto L_80AF800;
    case 0x80AF802u: goto L_80AF802;
    case 0x80AF804u: goto L_80AF804;
    case 0x80AF806u: goto L_80AF806;
    case 0x80AF808u: goto L_80AF808;
    case 0x80AF80Au: goto L_80AF80A;
    case 0x80AF80Cu: goto L_80AF80C;
    case 0x80AF80Eu: goto L_80AF80E;
    case 0x80AF810u: goto L_80AF810;
    case 0x80AF812u: goto L_80AF812;
    case 0x80AF814u: goto L_80AF814;
    case 0x80AF816u: goto L_80AF816;
    case 0x80AF818u: goto L_80AF818;
    case 0x80AF81Au: goto L_80AF81A;
    case 0x80AF81Cu: goto L_80AF81C;
    case 0x80AF81Eu: goto L_80AF81E;
    case 0x80AF820u: goto L_80AF820;
    case 0x80AF822u: goto L_80AF822;
    case 0x80AF824u: goto L_80AF824;
    case 0x80AF826u: goto L_80AF826;
    case 0x80AF828u: goto L_80AF828;
    case 0x80AF82Au: goto L_80AF82A;
    case 0x80AF82Cu: goto L_80AF82C;
    case 0x80AF82Eu: goto L_80AF82E;
    case 0x80AF830u: goto L_80AF830;
    case 0x80AF832u: goto L_80AF832;
    case 0x80AF834u: goto L_80AF834;
    case 0x80AF836u: goto L_80AF836;
    case 0x80AF838u: goto L_80AF838;
    case 0x80AF83Au: goto L_80AF83A;
    case 0x80AF83Cu: goto L_80AF83C;
    case 0x80AF83Eu: goto L_80AF83E;
    case 0x80AF840u: goto L_80AF840;
    case 0x80AF842u: goto L_80AF842;
    case 0x80AF844u: goto L_80AF844;
    case 0x80AF846u: goto L_80AF846;
    case 0x80AF848u: goto L_80AF848;
    case 0x80AF84Au: goto L_80AF84A;
    case 0x80AF84Cu: goto L_80AF84C;
    case 0x80AF84Eu: goto L_80AF84E;
    case 0x80AF850u: goto L_80AF850;
    case 0x80AF852u: goto L_80AF852;
    default: goto bad;
    }
L_80AF78C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AF78E: cyc -= 2; r13 -= 4;
L_80AF790: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AF792: cyc -= 2; r1 = 0x4000084u;
L_80AF794: cyc -= 2; r0 = 0x8Fu; NZ(r0);
L_80AF796: cyc -= 2; w16(r1 + 0, r0);
L_80AF798: cyc -= 2; r3 = 0x4000080u;
L_80AF79A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AF79C: cyc -= 2; w16(r3 + 0, r2);
L_80AF79E: cyc -= 2; r0 = 0x4000063u;
L_80AF7A0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80AF7A2: cyc -= 2; w8(r0 + 0, r1);
L_80AF7A4: cyc -= 2; ADDS(r0, r0, 0x6u);
L_80AF7A6: cyc -= 2; w8(r0 + 0, r1);
L_80AF7A8: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80AF7AA: cyc -= 2; w8(r0 + 0, r1);
L_80AF7AC: cyc -= 2; SUBS(r0, r0, 0x14u);
L_80AF7AE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80AF7B0: cyc -= 2; w8(r0 + 0, r1);
L_80AF7B2: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80AF7B4: cyc -= 2; w8(r0 + 0, r1);
L_80AF7B6: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80AF7B8: cyc -= 2; w8(r0 + 0, r1);
L_80AF7BA: cyc -= 2; SUBS(r0, r0, 0xDu);
L_80AF7BC: cyc -= 2; w8(r0 + 0, r2);
L_80AF7BE: cyc -= 2; r0 = 0x77u; NZ(r0);
L_80AF7C0: cyc -= 2; w8(r3 + 0, r0);
L_80AF7C2: cyc -= 2; r0 = 0x3007FF0u;
L_80AF7C4: cyc -= 2; r4 = ldr32(r0 + 0);
L_80AF7C6: cyc -= 2; r6 = ldr32(r4 + 0);
L_80AF7C8: cyc -= 2; r0 = 0x68736D53u;
L_80AF7CA: cyc -= 2; CMP(r6, r0);
L_80AF7CC: cyc -= 2; if (!fz) goto L_80AF84C;
L_80AF7CE: cyc -= 2; ADDS(r0, r6, 0x1u);
L_80AF7D0: cyc -= 2; w32(r4 + 0, r0);
L_80AF7D2: cyc -= 2; r1 = 0x3004D50u;
L_80AF7D4: cyc -= 2; r0 = 0x80B07A9u;
L_80AF7D6: cyc -= 2; w32(r1 + 32, r0);
L_80AF7D8: cyc -= 2; r0 = 0x80AF3D5u;
L_80AF7DA: cyc -= 2; w32(r1 + 68, r0);
L_80AF7DC: cyc -= 2; r0 = 0x80AF3E9u;
L_80AF7DE: cyc -= 2; w32(r1 + 76, r0);
L_80AF7E0: cyc -= 2; r0 = 0x80B0901u;
L_80AF7E2: cyc -= 2; w32(r1 + 112, r0);
L_80AF7E4: cyc -= 2; r0 = 0x80AF361u;
L_80AF7E6: cyc -= 2; w32(r1 + 116, r0);
L_80AF7E8: cyc -= 2; r0 = 0x80AF99Du;
L_80AF7EA: cyc -= 2; w32(r1 + 120, r0);
L_80AF7EC: cyc -= 2; r0 = 0x80AF0E5u;
L_80AF7EE: cyc -= 2; w32(r1 + 124, r0);
L_80AF7F0: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80AF7F2: cyc -= 2; ADDS(r2, r2, 0x80u);
L_80AF7F4: cyc -= 2; r0 = 0x80AFDD5u;
L_80AF7F6: cyc -= 2; w32(r2 + 0, r0);
L_80AF7F8: cyc -= 2; ADDS(r1, r1, 0x84u);
L_80AF7FA: cyc -= 2; r0 = 0x80AFE9Du;
L_80AF7FC: cyc -= 2; w32(r1 + 0, r0);
L_80AF7FE: cyc -= 2; w32(r4 + 28, r5);
L_80AF800: cyc -= 2; r0 = 0x80B00B5u;
L_80AF802: cyc -= 2; w32(r4 + 40, r0);
L_80AF804: cyc -= 2; r0 = 0x80AFFF9u;
L_80AF806: cyc -= 2; w32(r4 + 44, r0);
L_80AF808: cyc -= 2; r0 = 0x80AFF51u;
L_80AF80A: cyc -= 2; w32(r4 + 48, r0);
L_80AF80C: cyc -= 2; r0 = 0x0u;
L_80AF80E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AF810: cyc -= 2; w8(r4 + 12, r0);
L_80AF812: cyc -= 2; w32(r13 + 0, r1);
L_80AF814: cyc -= 2; r2 = 0x5000040u;
L_80AF816: cyc -= 2; r0 = r13;
L_80AF818: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AF81A: cyc -= 2; r14 = 0x80B081Eu;
L_80AF81C: cyc -= 2; { u32 t = r14 + 522; r14 = 0x80AF81Fu; pc = t & ~1u; goto out; }
L_80AF81E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AF820: cyc -= 2; w8(r5 + 1, r0);
L_80AF822: cyc -= 2; r0 = 0x11u; NZ(r0);
L_80AF824: cyc -= 2; w8(r5 + 28, r0);
L_80AF826: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AF828: cyc -= 2; ADDS(r1, r1, 0x41u);
L_80AF82A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AF82C: cyc -= 2; w8(r1 + 0, r0);
L_80AF82E: cyc -= 2; ADDS(r1, r1, 0x1Bu);
L_80AF830: cyc -= 2; r0 = 0x22u; NZ(r0);
L_80AF832: cyc -= 2; w8(r1 + 0, r0);
L_80AF834: cyc -= 2; ADDS(r1, r1, 0x25u);
L_80AF836: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80AF838: cyc -= 2; w8(r1 + 0, r0);
L_80AF83A: cyc -= 2; ADDS(r1, r1, 0x1Bu);
L_80AF83C: cyc -= 2; r0 = 0x44u; NZ(r0);
L_80AF83E: cyc -= 2; w8(r1 + 0, r0);
L_80AF840: cyc -= 2; ADDS(r1, r1, 0x24u);
L_80AF842: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AF844: cyc -= 2; w8(r1 + 1, r0);
L_80AF846: cyc -= 2; r0 = 0x88u; NZ(r0);
L_80AF848: cyc -= 2; w8(r1 + 28, r0);
L_80AF84A: cyc -= 2; w32(r4 + 0, r6);
L_80AF84C: cyc -= 2; r13 += 4;
L_80AF84E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_80AF850: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF852: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF854u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9553(void)
{
    REGS();
    switch (pc) {
    case 0x80AF8A4u: goto L_80AF8A4;
    case 0x80AF8A6u: goto L_80AF8A6;
    case 0x80AF8A8u: goto L_80AF8A8;
    case 0x80AF8AAu: goto L_80AF8AA;
    case 0x80AF8ACu: goto L_80AF8AC;
    case 0x80AF8AEu: goto L_80AF8AE;
    case 0x80AF8B0u: goto L_80AF8B0;
    case 0x80AF8B2u: goto L_80AF8B2;
    case 0x80AF8B4u: goto L_80AF8B4;
    default: goto bad;
    }
L_80AF8A4: cyc -= 2; SAVE(); G.pc = 0x80AF8A6u; G.cyc = cyc; bios_swi(42); return;
L_80AF8A6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80AF8A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AF8AA: cyc -= 2; r1 = 0x3004DD8u;
L_80AF8AC: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AF8AE: cyc -= 2; r14 = 0x80008B2u;
L_80AF8B0: cyc -= 2; { u32 t = r14 + 1674; r14 = 0x80AF8B3u; pc = t & ~1u; goto out; }
L_80AF8B2: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF8B4: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF8B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9554(void)
{
    REGS();
    switch (pc) {
    case 0x80AF8BCu: goto L_80AF8BC;
    case 0x80AF8BEu: goto L_80AF8BE;
    case 0x80AF8C0u: goto L_80AF8C0;
    case 0x80AF8C2u: goto L_80AF8C2;
    case 0x80AF8C4u: goto L_80AF8C4;
    case 0x80AF8C6u: goto L_80AF8C6;
    case 0x80AF8C8u: goto L_80AF8C8;
    default: goto bad;
    }
L_80AF8BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AF8BE: cyc -= 2; r1 = 0x3004DDCu;
L_80AF8C0: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AF8C2: cyc -= 2; r14 = 0x80008C6u;
L_80AF8C4: cyc -= 2; { u32 t = r14 + 1654; r14 = 0x80AF8C7u; pc = t & ~1u; goto out; }
L_80AF8C6: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF8C8: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF8CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9555(void)
{
    REGS();
    switch (pc) {
    case 0x80AF8D0u: goto L_80AF8D0;
    case 0x80AF8D2u: goto L_80AF8D2;
    case 0x80AF8D4u: goto L_80AF8D4;
    case 0x80AF8D6u: goto L_80AF8D6;
    case 0x80AF8D8u: goto L_80AF8D8;
    case 0x80AF8DAu: goto L_80AF8DA;
    case 0x80AF8DCu: goto L_80AF8DC;
    case 0x80AF8DEu: goto L_80AF8DE;
    case 0x80AF8E0u: goto L_80AF8E0;
    case 0x80AF8E2u: goto L_80AF8E2;
    case 0x80AF8E4u: goto L_80AF8E4;
    case 0x80AF8E6u: goto L_80AF8E6;
    case 0x80AF8E8u: goto L_80AF8E8;
    case 0x80AF8EAu: goto L_80AF8EA;
    case 0x80AF8ECu: goto L_80AF8EC;
    case 0x80AF8EEu: goto L_80AF8EE;
    case 0x80AF8F0u: goto L_80AF8F0;
    case 0x80AF8F2u: goto L_80AF8F2;
    case 0x80AF8F4u: goto L_80AF8F4;
    case 0x80AF8F6u: goto L_80AF8F6;
    case 0x80AF8F8u: goto L_80AF8F8;
    case 0x80AF8FAu: goto L_80AF8FA;
    case 0x80AF8FCu: goto L_80AF8FC;
    case 0x80AF8FEu: goto L_80AF8FE;
    case 0x80AF900u: goto L_80AF900;
    case 0x80AF902u: goto L_80AF902;
    case 0x80AF904u: goto L_80AF904;
    case 0x80AF906u: goto L_80AF906;
    case 0x80AF908u: goto L_80AF908;
    case 0x80AF90Au: goto L_80AF90A;
    case 0x80AF90Cu: goto L_80AF90C;
    case 0x80AF90Eu: goto L_80AF90E;
    case 0x80AF910u: goto L_80AF910;
    case 0x80AF912u: goto L_80AF912;
    case 0x80AF914u: goto L_80AF914;
    case 0x80AF916u: goto L_80AF916;
    case 0x80AF918u: goto L_80AF918;
    case 0x80AF91Au: goto L_80AF91A;
    case 0x80AF91Cu: goto L_80AF91C;
    case 0x80AF91Eu: goto L_80AF91E;
    case 0x80AF920u: goto L_80AF920;
    case 0x80AF922u: goto L_80AF922;
    case 0x80AF924u: goto L_80AF924;
    case 0x80AF926u: goto L_80AF926;
    case 0x80AF928u: goto L_80AF928;
    case 0x80AF92Au: goto L_80AF92A;
    case 0x80AF92Cu: goto L_80AF92C;
    case 0x80AF92Eu: goto L_80AF92E;
    case 0x80AF930u: goto L_80AF930;
    case 0x80AF932u: goto L_80AF932;
    case 0x80AF934u: goto L_80AF934;
    case 0x80AF936u: goto L_80AF936;
    case 0x80AF938u: goto L_80AF938;
    case 0x80AF93Au: goto L_80AF93A;
    case 0x80AF93Cu: goto L_80AF93C;
    case 0x80AF93Eu: goto L_80AF93E;
    case 0x80AF940u: goto L_80AF940;
    case 0x80AF942u: goto L_80AF942;
    case 0x80AF944u: goto L_80AF944;
    case 0x80AF946u: goto L_80AF946;
    case 0x80AF948u: goto L_80AF948;
    case 0x80AF94Au: goto L_80AF94A;
    case 0x80AF94Cu: goto L_80AF94C;
    case 0x80AF94Eu: goto L_80AF94E;
    case 0x80AF950u: goto L_80AF950;
    case 0x80AF952u: goto L_80AF952;
    case 0x80AF954u: goto L_80AF954;
    case 0x80AF956u: goto L_80AF956;
    case 0x80AF958u: goto L_80AF958;
    case 0x80AF95Au: goto L_80AF95A;
    case 0x80AF95Cu: goto L_80AF95C;
    case 0x80AF95Eu: goto L_80AF95E;
    case 0x80AF960u: goto L_80AF960;
    case 0x80AF962u: goto L_80AF962;
    case 0x80AF964u: goto L_80AF964;
    default: goto bad;
    }
L_80AF8D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AF8D2: cyc -= 2; r13 -= 4;
L_80AF8D4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AF8D6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AF8D8: cyc -= 2; w32(r5 + 0, r3);
L_80AF8DA: cyc -= 2; r2 = 0x40000C4u;
L_80AF8DC: cyc -= 2; r0 = ldr32(r2 + 0);
L_80AF8DE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80AF8E0: cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
L_80AF8E2: cyc -= 2; r0 &= r1; NZ(r0);
L_80AF8E4: cyc -= 2; CMP(r0, 0x0u);
L_80AF8E6: cyc -= 2; if (fz) goto L_80AF8EC;
L_80AF8E8: cyc -= 2; r0 = 0x84400004u;
L_80AF8EA: cyc -= 2; w32(r2 + 0, r0);
L_80AF8EC: cyc -= 2; r1 = 0x40000C6u;
L_80AF8EE: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80AF8F0: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_80AF8F2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AF8F4: cyc -= 2; w16(r1 + 0, r0);
L_80AF8F6: cyc -= 2; SUBS(r1, r1, 0x42u);
L_80AF8F8: cyc -= 2; r0 = 0x8Fu; NZ(r0);
L_80AF8FA: cyc -= 2; w16(r1 + 0, r0);
L_80AF8FC: cyc -= 2; SUBS(r1, r1, 0x2u);
L_80AF8FE: cyc -= 2; r2 = 0xB0Eu;
L_80AF900: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AF902: cyc -= 2; w16(r1 + 0, r0);
L_80AF904: cyc -= 2; r2 = 0x4000089u;
L_80AF906: cyc -= 2; r1 = rd8(r2 + 0);
L_80AF908: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80AF90A: cyc -= 2; r0 &= r1; NZ(r0);
L_80AF90C: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80AF90E: cyc -= 2; r0 |= r1; NZ(r0);
L_80AF910: cyc -= 2; w8(r2 + 0, r0);
L_80AF912: cyc -= 2; r1 = 0x40000BCu;
L_80AF914: cyc -= 2; r2 = 0xD4u; NZ(r2);
L_80AF916: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80AF918: cyc -= 2; ADDS(r0, r5, r2);
L_80AF91A: cyc -= 2; w32(r1 + 0, r0);
L_80AF91C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80AF91E: cyc -= 2; r0 = 0x40000A0u;
L_80AF920: cyc -= 2; w32(r1 + 0, r0);
L_80AF922: cyc -= 2; r0 = 0x3007FF0u;
L_80AF924: cyc -= 2; w32(r0 + 0, r5);
L_80AF926: cyc -= 2; w32(r13 + 0, r3);
L_80AF928: cyc -= 2; r2 = 0x5000260u;
L_80AF92A: cyc -= 2; r0 = r13;
L_80AF92C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AF92E: cyc -= 2; r14 = 0x80B0932u;
L_80AF930: cyc -= 2; { u32 t = r14 + 246; r14 = 0x80AF933u; pc = t & ~1u; goto out; }
L_80AF932: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80AF934: cyc -= 2; w8(r5 + 6, r0);
L_80AF936: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80AF938: cyc -= 2; w8(r5 + 7, r0);
L_80AF93A: cyc -= 2; r0 = 0x80AF161u;
L_80AF93C: cyc -= 2; w32(r5 + 56, r0);
L_80AF93E: cyc -= 2; r0 = 0x80B0A21u;
L_80AF940: cyc -= 2; w32(r5 + 40, r0);
L_80AF942: cyc -= 2; w32(r5 + 44, r0);
L_80AF944: cyc -= 2; w32(r5 + 48, r0);
L_80AF946: cyc -= 2; w32(r5 + 60, r0);
L_80AF948: cyc -= 2; r4 = 0x3004D50u;
L_80AF94A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AF94C: cyc -= 2; r14 = 0x80AE950u;
L_80AF94E: cyc -= 2; { u32 t = r14 + 852; r14 = 0x80AF951u; pc = t & ~1u; goto out; }
L_80AF950: cyc -= 2; w32(r5 + 52, r4);
L_80AF952: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AF954: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
L_80AF956: cyc -= 2; r14 = 0x80AF95Au;
L_80AF958: cyc -= 2; { u32 t = r14 + 66; r14 = 0x80AF95Bu; pc = t & ~1u; goto out; }
L_80AF95A: cyc -= 2; r0 = 0x68736D53u;
L_80AF95C: cyc -= 2; w32(r5 + 0, r0);
L_80AF95E: cyc -= 2; r13 += 4;
L_80AF960: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80AF962: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF964: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF966u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9556(void)
{
    REGS();
    switch (pc) {
    case 0x80AF99Cu: goto L_80AF99C;
    case 0x80AF99Eu: goto L_80AF99E;
    case 0x80AF9A0u: goto L_80AF9A0;
    case 0x80AF9A2u: goto L_80AF9A2;
    case 0x80AF9A4u: goto L_80AF9A4;
    case 0x80AF9A6u: goto L_80AF9A6;
    case 0x80AF9A8u: goto L_80AF9A8;
    case 0x80AF9AAu: goto L_80AF9AA;
    case 0x80AF9ACu: goto L_80AF9AC;
    case 0x80AF9AEu: goto L_80AF9AE;
    case 0x80AF9B0u: goto L_80AF9B0;
    case 0x80AF9B2u: goto L_80AF9B2;
    case 0x80AF9B4u: goto L_80AF9B4;
    case 0x80AF9B6u: goto L_80AF9B6;
    case 0x80AF9B8u: goto L_80AF9B8;
    case 0x80AF9BAu: goto L_80AF9BA;
    case 0x80AF9BCu: goto L_80AF9BC;
    case 0x80AF9BEu: goto L_80AF9BE;
    case 0x80AF9C0u: goto L_80AF9C0;
    case 0x80AF9C2u: goto L_80AF9C2;
    case 0x80AF9C4u: goto L_80AF9C4;
    case 0x80AF9C6u: goto L_80AF9C6;
    case 0x80AF9C8u: goto L_80AF9C8;
    case 0x80AF9CAu: goto L_80AF9CA;
    case 0x80AF9CCu: goto L_80AF9CC;
    case 0x80AF9CEu: goto L_80AF9CE;
    case 0x80AF9D0u: goto L_80AF9D0;
    case 0x80AF9D2u: goto L_80AF9D2;
    case 0x80AF9D4u: goto L_80AF9D4;
    case 0x80AF9D6u: goto L_80AF9D6;
    case 0x80AF9D8u: goto L_80AF9D8;
    case 0x80AF9DAu: goto L_80AF9DA;
    case 0x80AF9DCu: goto L_80AF9DC;
    case 0x80AF9DEu: goto L_80AF9DE;
    case 0x80AF9E0u: goto L_80AF9E0;
    case 0x80AF9E2u: goto L_80AF9E2;
    case 0x80AF9E4u: goto L_80AF9E4;
    case 0x80AF9E6u: goto L_80AF9E6;
    case 0x80AF9E8u: goto L_80AF9E8;
    case 0x80AF9EAu: goto L_80AF9EA;
    case 0x80AF9ECu: goto L_80AF9EC;
    case 0x80AF9EEu: goto L_80AF9EE;
    case 0x80AF9F0u: goto L_80AF9F0;
    case 0x80AF9F2u: goto L_80AF9F2;
    default: goto bad;
    }
L_80AF99C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AF99E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AF9A0: cyc -= 2; r14 = 0x80AF9A4u;
L_80AF9A2: cyc -= 2; { u32 t = r14 + 332; r14 = 0x80AF9A5u; pc = t & ~1u; goto out; }
L_80AF9A4: cyc -= 2; r0 = 0x3007FF0u;
L_80AF9A6: cyc -= 2; r5 = ldr32(r0 + 0);
L_80AF9A8: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80AF9AA: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_80AF9AC: cyc -= 2; r0 &= r4; NZ(r0);
L_80AF9AE: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_80AF9B0: cyc -= 2; w8(r5 + 8, r4);
L_80AF9B2: cyc -= 2; r1 = 0x8B08148u;
L_80AF9B4: cyc -= 2; SUBS(r0, r4, 0x1u);
L_80AF9B6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AF9B8: cyc -= 2; ADDS(r0, r0, r1);
L_80AF9BA: cyc -= 2; r4 = ldr16(r0 + 0);
L_80AF9BC: cyc -= 2; w32(r5 + 16, r4);
L_80AF9BE: cyc -= 2; r0 = 0xC6u; NZ(r0);
L_80AF9C0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80AF9C2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AF9C4: cyc -= 2; r14 = 0x80009C8u;
L_80AF9C6: cyc -= 2; { u32 t = r14 + 1376; r14 = 0x80AF9C9u; pc = t & ~1u; goto out; }
L_80AF9C8: cyc -= 2; w8(r5 + 11, r0);
L_80AF9CA: cyc -= 2; r0 = 0x91D1Bu;
L_80AF9CC: cyc -= 2; r0 *= r4; NZ(r0); cyc -= 3;
L_80AF9CE: cyc -= 2; r1 = 0x1388u;
L_80AF9D0: cyc -= 2; ADDS(r0, r0, r1);
L_80AF9D2: cyc -= 2; r1 = 0x2710u;
L_80AF9D4: cyc -= 2; r14 = 0x80009D8u;
L_80AF9D6: cyc -= 2; { u32 t = r14 + 1360; r14 = 0x80AF9D9u; pc = t & ~1u; goto out; }
L_80AF9D8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AF9DA: cyc -= 2; w32(r5 + 20, r1);
L_80AF9DC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AF9DE: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v << 17; NZ(r0); }
L_80AF9E0: cyc -= 2; r14 = 0x80009E4u;
L_80AF9E2: cyc -= 2; { u32 t = r14 + 1348; r14 = 0x80AF9E5u; pc = t & ~1u; goto out; }
L_80AF9E4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AF9E6: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_80AF9E8: cyc -= 2; w32(r5 + 24, r0);
L_80AF9EA: cyc -= 2; r14 = 0x80AF9EEu;
L_80AF9EC: cyc -= 2; { u32 t = r14 + 370; r14 = 0x80AF9EFu; pc = t & ~1u; goto out; }
L_80AF9EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80AF9F0: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AF9F2: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AF9F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9557(void)
{
    REGS();
    switch (pc) {
    case 0x80AFA08u: goto L_80AFA08;
    case 0x80AFA0Au: goto L_80AFA0A;
    case 0x80AFA0Cu: goto L_80AFA0C;
    case 0x80AFA0Eu: goto L_80AFA0E;
    case 0x80AFA10u: goto L_80AFA10;
    case 0x80AFA12u: goto L_80AFA12;
    case 0x80AFA14u: goto L_80AFA14;
    case 0x80AFA16u: goto L_80AFA16;
    case 0x80AFA18u: goto L_80AFA18;
    case 0x80AFA1Au: goto L_80AFA1A;
    case 0x80AFA1Cu: goto L_80AFA1C;
    case 0x80AFA1Eu: goto L_80AFA1E;
    case 0x80AFA20u: goto L_80AFA20;
    case 0x80AFA22u: goto L_80AFA22;
    case 0x80AFA24u: goto L_80AFA24;
    case 0x80AFA26u: goto L_80AFA26;
    case 0x80AFA28u: goto L_80AFA28;
    case 0x80AFA2Au: goto L_80AFA2A;
    case 0x80AFA2Cu: goto L_80AFA2C;
    case 0x80AFA2Eu: goto L_80AFA2E;
    case 0x80AFA30u: goto L_80AFA30;
    case 0x80AFA32u: goto L_80AFA32;
    case 0x80AFA34u: goto L_80AFA34;
    case 0x80AFA36u: goto L_80AFA36;
    case 0x80AFA38u: goto L_80AFA38;
    case 0x80AFA3Au: goto L_80AFA3A;
    case 0x80AFA3Cu: goto L_80AFA3C;
    case 0x80AFA3Eu: goto L_80AFA3E;
    case 0x80AFA40u: goto L_80AFA40;
    case 0x80AFA42u: goto L_80AFA42;
    case 0x80AFA44u: goto L_80AFA44;
    case 0x80AFA46u: goto L_80AFA46;
    case 0x80AFA48u: goto L_80AFA48;
    case 0x80AFA4Au: goto L_80AFA4A;
    case 0x80AFA4Cu: goto L_80AFA4C;
    case 0x80AFA4Eu: goto L_80AFA4E;
    case 0x80AFA50u: goto L_80AFA50;
    case 0x80AFA52u: goto L_80AFA52;
    case 0x80AFA54u: goto L_80AFA54;
    case 0x80AFA56u: goto L_80AFA56;
    case 0x80AFA58u: goto L_80AFA58;
    case 0x80AFA5Au: goto L_80AFA5A;
    case 0x80AFA5Cu: goto L_80AFA5C;
    case 0x80AFA5Eu: goto L_80AFA5E;
    case 0x80AFA60u: goto L_80AFA60;
    case 0x80AFA62u: goto L_80AFA62;
    case 0x80AFA64u: goto L_80AFA64;
    case 0x80AFA66u: goto L_80AFA66;
    case 0x80AFA68u: goto L_80AFA68;
    case 0x80AFA6Au: goto L_80AFA6A;
    case 0x80AFA6Cu: goto L_80AFA6C;
    case 0x80AFA6Eu: goto L_80AFA6E;
    case 0x80AFA70u: goto L_80AFA70;
    case 0x80AFA72u: goto L_80AFA72;
    case 0x80AFA74u: goto L_80AFA74;
    case 0x80AFA76u: goto L_80AFA76;
    case 0x80AFA78u: goto L_80AFA78;
    case 0x80AFA7Au: goto L_80AFA7A;
    case 0x80AFA7Cu: goto L_80AFA7C;
    case 0x80AFA7Eu: goto L_80AFA7E;
    case 0x80AFA80u: goto L_80AFA80;
    case 0x80AFA82u: goto L_80AFA82;
    case 0x80AFA84u: goto L_80AFA84;
    case 0x80AFA86u: goto L_80AFA86;
    case 0x80AFA88u: goto L_80AFA88;
    case 0x80AFA8Au: goto L_80AFA8A;
    case 0x80AFA8Cu: goto L_80AFA8C;
    case 0x80AFA8Eu: goto L_80AFA8E;
    default: goto bad;
    }
L_80AFA08: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AFA0A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AFA0C: cyc -= 2; r0 = 0x3007FF0u;
L_80AFA0E: cyc -= 2; r4 = ldr32(r0 + 0);
L_80AFA10: cyc -= 2; r1 = ldr32(r4 + 0);
L_80AFA12: cyc -= 2; r0 = 0x68736D53u;
L_80AFA14: cyc -= 2; CMP(r1, r0);
L_80AFA16: cyc -= 2; if (!fz) goto L_80AFA8A;
L_80AFA18: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80AFA1A: cyc -= 2; w32(r4 + 0, r0);
L_80AFA1C: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_80AFA1E: cyc -= 2; r3 &= r5; NZ(r3);
L_80AFA20: cyc -= 2; CMP(r3, 0x0u);
L_80AFA22: cyc -= 2; if (fz) goto L_80AFA2A;
L_80AFA24: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AFA26: cyc -= 2; r3 &= r0; NZ(r3);
L_80AFA28: cyc -= 2; w8(r4 + 5, r3);
L_80AFA2A: cyc -= 2; r3 = 0xF0u; NZ(r3);
L_80AFA2C: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_80AFA2E: cyc -= 2; r3 &= r5; NZ(r3);
L_80AFA30: cyc -= 2; CMP(r3, 0x0u);
L_80AFA32: cyc -= 2; if (fz) goto L_80AFA4A;
L_80AFA34: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80AFA36: cyc -= 2; w8(r4 + 6, r0);
L_80AFA38: cyc -= 2; r3 = 0xCu; NZ(r3);
L_80AFA3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AFA3C: cyc -= 2; ADDS(r0, r0, 0x50u);
L_80AFA3E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AFA40: cyc -= 2; w8(r0 + 0, r1);
L_80AFA42: cyc -= 2; SUBS(r3, r3, 0x1u);
L_80AFA44: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80AFA46: cyc -= 2; CMP(r3, 0x0u);
L_80AFA48: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AFA40u; goto out; } goto L_80AFA40; }
L_80AFA4A: cyc -= 2; r3 = 0xF0u; NZ(r3);
L_80AFA4C: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
L_80AFA4E: cyc -= 2; r3 &= r5; NZ(r3);
L_80AFA50: cyc -= 2; CMP(r3, 0x0u);
L_80AFA52: cyc -= 2; if (fz) goto L_80AFA58;
L_80AFA54: cyc -= 2; { u32 v = r3; fc = (v >> 11) & 1; r0 = v >> 12; NZ(r0); }
L_80AFA56: cyc -= 2; w8(r4 + 7, r0);
L_80AFA58: cyc -= 2; r3 = 0xB0u; NZ(r3);
L_80AFA5A: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_80AFA5C: cyc -= 2; r3 &= r5; NZ(r3);
L_80AFA5E: cyc -= 2; CMP(r3, 0x0u);
L_80AFA60: cyc -= 2; if (fz) goto L_80AFA76;
L_80AFA62: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80AFA64: cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
L_80AFA66: cyc -= 2; r0 &= r3; NZ(r0);
L_80AFA68: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r3 = v >> 14; NZ(r3); }
L_80AFA6A: cyc -= 2; r2 = 0x4000089u;
L_80AFA6C: cyc -= 2; r1 = rd8(r2 + 0);
L_80AFA6E: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80AFA70: cyc -= 2; r0 &= r1; NZ(r0);
L_80AFA72: cyc -= 2; r0 |= r3; NZ(r0);
L_80AFA74: cyc -= 2; w8(r2 + 0, r0);
L_80AFA76: cyc -= 2; r3 = 0xF0u; NZ(r3);
L_80AFA78: cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
L_80AFA7A: cyc -= 2; r3 &= r5; NZ(r3);
L_80AFA7C: cyc -= 2; CMP(r3, 0x0u);
L_80AFA7E: cyc -= 2; if (fz) goto L_80AFA86;
L_80AFA80: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80AFA82: cyc -= 2; r14 = 0x80AEA86u;
L_80AFA84: cyc -= 2; { u32 t = r14 + 3862; r14 = 0x80AFA87u; pc = t & ~1u; goto out; }
L_80AFA86: cyc -= 2; r0 = 0x68736D53u;
L_80AFA88: cyc -= 2; w32(r4 + 0, r0);
L_80AFA8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80AFA8C: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AFA8E: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFA90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9558(void)
{
    REGS();
    switch (pc) {
    case 0x80AFA9Cu: goto L_80AFA9C;
    case 0x80AFA9Eu: goto L_80AFA9E;
    case 0x80AFAA0u: goto L_80AFAA0;
    case 0x80AFAA2u: goto L_80AFAA2;
    case 0x80AFAA4u: goto L_80AFAA4;
    case 0x80AFAA6u: goto L_80AFAA6;
    case 0x80AFAA8u: goto L_80AFAA8;
    case 0x80AFAAAu: goto L_80AFAAA;
    case 0x80AFAACu: goto L_80AFAAC;
    case 0x80AFAAEu: goto L_80AFAAE;
    case 0x80AFAB0u: goto L_80AFAB0;
    case 0x80AFAB2u: goto L_80AFAB2;
    case 0x80AFAB4u: goto L_80AFAB4;
    case 0x80AFAB6u: goto L_80AFAB6;
    case 0x80AFAB8u: goto L_80AFAB8;
    case 0x80AFABAu: goto L_80AFABA;
    case 0x80AFABCu: goto L_80AFABC;
    case 0x80AFABEu: goto L_80AFABE;
    case 0x80AFAC0u: goto L_80AFAC0;
    case 0x80AFAC2u: goto L_80AFAC2;
    case 0x80AFAC4u: goto L_80AFAC4;
    case 0x80AFAC6u: goto L_80AFAC6;
    case 0x80AFAC8u: goto L_80AFAC8;
    case 0x80AFACAu: goto L_80AFACA;
    case 0x80AFACCu: goto L_80AFACC;
    case 0x80AFACEu: goto L_80AFACE;
    case 0x80AFAD0u: goto L_80AFAD0;
    case 0x80AFAD2u: goto L_80AFAD2;
    case 0x80AFAD4u: goto L_80AFAD4;
    case 0x80AFAD6u: goto L_80AFAD6;
    case 0x80AFAD8u: goto L_80AFAD8;
    case 0x80AFADAu: goto L_80AFADA;
    case 0x80AFADCu: goto L_80AFADC;
    case 0x80AFADEu: goto L_80AFADE;
    case 0x80AFAE0u: goto L_80AFAE0;
    case 0x80AFAE2u: goto L_80AFAE2;
    case 0x80AFAE4u: goto L_80AFAE4;
    case 0x80AFAE6u: goto L_80AFAE6;
    default: goto bad;
    }
L_80AFA9C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AFA9E: cyc -= 2; r0 = 0x3007FF0u;
L_80AFAA0: cyc -= 2; r6 = ldr32(r0 + 0);
L_80AFAA2: cyc -= 2; r1 = ldr32(r6 + 0);
L_80AFAA4: cyc -= 2; r0 = 0x68736D53u;
L_80AFAA6: cyc -= 2; CMP(r1, r0);
L_80AFAA8: cyc -= 2; if (!fz) goto L_80AFAE2;
L_80AFAAA: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80AFAAC: cyc -= 2; w32(r6 + 0, r0);
L_80AFAAE: cyc -= 2; r5 = 0xCu; NZ(r5);
L_80AFAB0: cyc -= 2; ADDS(r4, r6, 0x0u);
L_80AFAB2: cyc -= 2; ADDS(r4, r4, 0x50u);
L_80AFAB4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AFAB6: cyc -= 2; w8(r4 + 0, r0);
L_80AFAB8: cyc -= 2; SUBS(r5, r5, 0x1u);
L_80AFABA: cyc -= 2; ADDS(r4, r4, 0x40u);
L_80AFABC: cyc -= 2; CMP(r5, 0x0u);
L_80AFABE: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AFAB6u; goto out; } goto L_80AFAB6; }
L_80AFAC0: cyc -= 2; r4 = ldr32(r6 + 28);
L_80AFAC2: cyc -= 2; CMP(r4, 0x0u);
L_80AFAC4: cyc -= 2; if (fz) goto L_80AFADE;
L_80AFAC6: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80AFAC8: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80AFACA: cyc -= 2; { u32 v = r5; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AFACC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80AFACE: cyc -= 2; r1 = ldr32(r6 + 44);
L_80AFAD0: cyc -= 2; r14 = 0x8000AD4u;
L_80AFAD2: cyc -= 2; { u32 t = r14 + 1128; r14 = 0x80AFAD5u; pc = t & ~1u; goto out; }
L_80AFAD4: cyc -= 2; w8(r4 + 0, r7);
L_80AFAD6: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80AFAD8: cyc -= 2; ADDS(r4, r4, 0x40u);
L_80AFADA: cyc -= 2; CMP(r5, 0x4u);
L_80AFADC: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x80AFACAu; goto out; } goto L_80AFACA; }
L_80AFADE: cyc -= 2; r0 = 0x68736D53u;
L_80AFAE0: cyc -= 2; w32(r6 + 0, r0);
L_80AFAE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80AFAE4: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AFAE6: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFAE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9559(void)
{
    REGS();
    switch (pc) {
    case 0x80AFAF0u: goto L_80AFAF0;
    case 0x80AFAF2u: goto L_80AFAF2;
    case 0x80AFAF4u: goto L_80AFAF4;
    case 0x80AFAF6u: goto L_80AFAF6;
    case 0x80AFAF8u: goto L_80AFAF8;
    case 0x80AFAFAu: goto L_80AFAFA;
    case 0x80AFAFCu: goto L_80AFAFC;
    case 0x80AFAFEu: goto L_80AFAFE;
    case 0x80AFB00u: goto L_80AFB00;
    case 0x80AFB02u: goto L_80AFB02;
    case 0x80AFB04u: goto L_80AFB04;
    case 0x80AFB06u: goto L_80AFB06;
    case 0x80AFB08u: goto L_80AFB08;
    case 0x80AFB0Au: goto L_80AFB0A;
    case 0x80AFB0Cu: goto L_80AFB0C;
    case 0x80AFB0Eu: goto L_80AFB0E;
    case 0x80AFB10u: goto L_80AFB10;
    case 0x80AFB12u: goto L_80AFB12;
    case 0x80AFB14u: goto L_80AFB14;
    case 0x80AFB16u: goto L_80AFB16;
    case 0x80AFB18u: goto L_80AFB18;
    case 0x80AFB1Au: goto L_80AFB1A;
    case 0x80AFB1Cu: goto L_80AFB1C;
    case 0x80AFB1Eu: goto L_80AFB1E;
    case 0x80AFB20u: goto L_80AFB20;
    case 0x80AFB22u: goto L_80AFB22;
    case 0x80AFB24u: goto L_80AFB24;
    case 0x80AFB26u: goto L_80AFB26;
    case 0x80AFB28u: goto L_80AFB28;
    case 0x80AFB2Au: goto L_80AFB2A;
    case 0x80AFB2Cu: goto L_80AFB2C;
    case 0x80AFB2Eu: goto L_80AFB2E;
    case 0x80AFB30u: goto L_80AFB30;
    case 0x80AFB32u: goto L_80AFB32;
    case 0x80AFB34u: goto L_80AFB34;
    case 0x80AFB36u: goto L_80AFB36;
    case 0x80AFB38u: goto L_80AFB38;
    case 0x80AFB3Au: goto L_80AFB3A;
    case 0x80AFB3Cu: goto L_80AFB3C;
    case 0x80AFB3Eu: goto L_80AFB3E;
    case 0x80AFB40u: goto L_80AFB40;
    default: goto bad;
    }
L_80AFAF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AFAF2: cyc -= 2; r13 -= 4;
L_80AFAF4: cyc -= 2; r0 = 0x3007FF0u;
L_80AFAF6: cyc -= 2; r2 = ldr32(r0 + 0);
L_80AFAF8: cyc -= 2; r1 = ldr32(r2 + 0);
L_80AFAFA: cyc -= 2; r3 = 0x978C92ADu;
L_80AFAFC: cyc -= 2; ADDS(r0, r1, r3);
L_80AFAFE: cyc -= 2; CMP(r0, 0x1u);
L_80AFB00: cyc -= 2; if (fc && !fz) goto L_80AFB3C;
L_80AFB02: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AFB04: cyc -= 2; ADDS(r0, r0, 0xAu);
L_80AFB06: cyc -= 2; w32(r2 + 0, r0);
L_80AFB08: cyc -= 2; r1 = 0x4000102u;
L_80AFB0A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AFB0C: cyc -= 2; w16(r1 + 0, r0);
L_80AFB0E: cyc -= 2; r3 = 0x40000C4u;
L_80AFB10: cyc -= 2; r0 = ldr32(r3 + 0);
L_80AFB12: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80AFB14: cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
L_80AFB16: cyc -= 2; r0 &= r1; NZ(r0);
L_80AFB18: cyc -= 2; CMP(r0, 0x0u);
L_80AFB1A: cyc -= 2; if (fz) goto L_80AFB20;
L_80AFB1C: cyc -= 2; r0 = 0x84400004u;
L_80AFB1E: cyc -= 2; w32(r3 + 0, r0);
L_80AFB20: cyc -= 2; r1 = 0x40000C6u;
L_80AFB22: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80AFB24: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_80AFB26: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80AFB28: cyc -= 2; w16(r1 + 0, r0);
L_80AFB2A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AFB2C: cyc -= 2; w32(r13 + 0, r0);
L_80AFB2E: cyc -= 2; r0 = 0xD4u; NZ(r0);
L_80AFB30: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AFB32: cyc -= 2; ADDS(r1, r2, r0);
L_80AFB34: cyc -= 2; r2 = 0x500018Cu;
L_80AFB36: cyc -= 2; r0 = r13;
L_80AFB38: cyc -= 2; r14 = 0x80AFB3Cu;
L_80AFB3A: cyc -= 2; { u32 t = r14 + 3820; r14 = 0x80AFB3Du; pc = t & ~1u; goto out; }
L_80AFB3C: cyc -= 2; r13 += 4;
L_80AFB3E: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AFB40: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFB42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9560(void)
{
    REGS();
    switch (pc) {
    case 0x80AFB60u: goto L_80AFB60;
    case 0x80AFB62u: goto L_80AFB62;
    case 0x80AFB64u: goto L_80AFB64;
    case 0x80AFB66u: goto L_80AFB66;
    case 0x80AFB68u: goto L_80AFB68;
    case 0x80AFB6Au: goto L_80AFB6A;
    case 0x80AFB6Cu: goto L_80AFB6C;
    case 0x80AFB6Eu: goto L_80AFB6E;
    case 0x80AFB70u: goto L_80AFB70;
    case 0x80AFB72u: goto L_80AFB72;
    case 0x80AFB74u: goto L_80AFB74;
    case 0x80AFB76u: goto L_80AFB76;
    case 0x80AFB78u: goto L_80AFB78;
    case 0x80AFB7Au: goto L_80AFB7A;
    case 0x80AFB7Cu: goto L_80AFB7C;
    case 0x80AFB7Eu: goto L_80AFB7E;
    case 0x80AFB80u: goto L_80AFB80;
    case 0x80AFB82u: goto L_80AFB82;
    case 0x80AFB84u: goto L_80AFB84;
    case 0x80AFB86u: goto L_80AFB86;
    case 0x80AFB88u: goto L_80AFB88;
    case 0x80AFB8Au: goto L_80AFB8A;
    case 0x80AFB8Cu: goto L_80AFB8C;
    case 0x80AFB8Eu: goto L_80AFB8E;
    case 0x80AFB90u: goto L_80AFB90;
    case 0x80AFB92u: goto L_80AFB92;
    case 0x80AFB94u: goto L_80AFB94;
    case 0x80AFB96u: goto L_80AFB96;
    case 0x80AFB98u: goto L_80AFB98;
    case 0x80AFB9Au: goto L_80AFB9A;
    case 0x80AFB9Cu: goto L_80AFB9C;
    case 0x80AFB9Eu: goto L_80AFB9E;
    case 0x80AFBA0u: goto L_80AFBA0;
    case 0x80AFBA2u: goto L_80AFBA2;
    case 0x80AFBA4u: goto L_80AFBA4;
    case 0x80AFBA6u: goto L_80AFBA6;
    case 0x80AFBA8u: goto L_80AFBA8;
    case 0x80AFBAAu: goto L_80AFBAA;
    case 0x80AFBACu: goto L_80AFBAC;
    case 0x80AFBAEu: goto L_80AFBAE;
    case 0x80AFBB0u: goto L_80AFBB0;
    case 0x80AFBB2u: goto L_80AFBB2;
    case 0x80AFBB4u: goto L_80AFBB4;
    default: goto bad;
    }
L_80AFB60: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AFB62: cyc -= 2; r0 = 0x3007FF0u;
L_80AFB64: cyc -= 2; r2 = ldr32(r0 + 0);
L_80AFB66: cyc -= 2; r3 = ldr32(r2 + 0);
L_80AFB68: cyc -= 2; r0 = 0x68736D53u;
L_80AFB6A: cyc -= 2; CMP(r3, r0);
L_80AFB6C: cyc -= 2; if (fz) goto L_80AFBB0;
L_80AFB6E: cyc -= 2; r1 = 0x40000C6u;
L_80AFB70: cyc -= 2; r4 = 0xB6u; NZ(r4);
L_80AFB72: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_80AFB74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AFB76: cyc -= 2; w16(r1 + 0, r0);
L_80AFB78: cyc -= 2; r0 = rd8(r2 + 4);
L_80AFB7A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AFB7C: cyc -= 2; w8(r2 + 4, r0);
L_80AFB7E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80AFB80: cyc -= 2; SUBS(r0, r0, 0xAu);
L_80AFB82: cyc -= 2; w32(r2 + 0, r0);
L_80AFB84: cyc -= 2; r3 = 0x4000006u;
L_80AFB86: cyc -= 2; r0 = rd8(r3 + 0);
L_80AFB88: cyc -= 2; r1 = ldr32(r2 + 16);
L_80AFB8A: cyc -= 2; CMP(r0, 0x9Fu);
L_80AFB8C: cyc -= 2; if (!fz) goto L_80AFB96;
L_80AFB8E: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80AFB90: cyc -= 2; r0 = rd8(r2 + 0);
L_80AFB92: cyc -= 2; CMP(r0, 0x9Fu);
L_80AFB94: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80AFB90u; goto out; } goto L_80AFB90; }
L_80AFB96: cyc -= 2; r2 = 0x4000006u;
L_80AFB98: cyc -= 2; r0 = rd8(r2 + 0);
L_80AFB9A: cyc -= 2; CMP(r0, 0x9Fu);
L_80AFB9C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AFB98u; goto out; } goto L_80AFB98; }
L_80AFB9E: cyc -= 2; r4 = 0x4000100u;
L_80AFBA0: cyc -= 2; r0 = 0x44940u;
L_80AFBA2: cyc -= 2; r14 = 0x8000BA6u;
L_80AFBA4: cyc -= 2; { u32 t = r14 + 898; r14 = 0x80AFBA7u; pc = t & ~1u; goto out; }
L_80AFBA6: cyc -= 2; SUBS(r0, 0u, r0);
L_80AFBA8: cyc -= 2; w16(r4 + 0, r0);
L_80AFBAA: cyc -= 2; r1 = 0x4000102u;
L_80AFBAC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AFBAE: cyc -= 2; w16(r1 + 0, r0);
L_80AFBB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80AFBB2: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AFBB4: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFBB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9561(void)
{
    REGS();
    switch (pc) {
    case 0x80AFBD4u: goto L_80AFBD4;
    case 0x80AFBD6u: goto L_80AFBD6;
    case 0x80AFBD8u: goto L_80AFBD8;
    case 0x80AFBDAu: goto L_80AFBDA;
    case 0x80AFBDCu: goto L_80AFBDC;
    case 0x80AFBDEu: goto L_80AFBDE;
    case 0x80AFBE0u: goto L_80AFBE0;
    case 0x80AFBE2u: goto L_80AFBE2;
    case 0x80AFBE4u: goto L_80AFBE4;
    case 0x80AFBE6u: goto L_80AFBE6;
    case 0x80AFBE8u: goto L_80AFBE8;
    case 0x80AFBEAu: goto L_80AFBEA;
    case 0x80AFBECu: goto L_80AFBEC;
    case 0x80AFBEEu: goto L_80AFBEE;
    case 0x80AFBF0u: goto L_80AFBF0;
    case 0x80AFBF2u: goto L_80AFBF2;
    case 0x80AFBF4u: goto L_80AFBF4;
    case 0x80AFBF6u: goto L_80AFBF6;
    case 0x80AFBF8u: goto L_80AFBF8;
    case 0x80AFBFAu: goto L_80AFBFA;
    case 0x80AFBFCu: goto L_80AFBFC;
    case 0x80AFBFEu: goto L_80AFBFE;
    case 0x80AFC00u: goto L_80AFC00;
    case 0x80AFC02u: goto L_80AFC02;
    case 0x80AFC04u: goto L_80AFC04;
    case 0x80AFC06u: goto L_80AFC06;
    case 0x80AFC08u: goto L_80AFC08;
    case 0x80AFC0Au: goto L_80AFC0A;
    case 0x80AFC0Cu: goto L_80AFC0C;
    case 0x80AFC0Eu: goto L_80AFC0E;
    case 0x80AFC10u: goto L_80AFC10;
    case 0x80AFC12u: goto L_80AFC12;
    case 0x80AFC14u: goto L_80AFC14;
    case 0x80AFC16u: goto L_80AFC16;
    case 0x80AFC18u: goto L_80AFC18;
    case 0x80AFC1Au: goto L_80AFC1A;
    case 0x80AFC1Cu: goto L_80AFC1C;
    case 0x80AFC1Eu: goto L_80AFC1E;
    case 0x80AFC20u: goto L_80AFC20;
    default: goto bad;
    }
L_80AFBD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AFBD6: cyc -= 2; r0 = 0x3007FF0u;
L_80AFBD8: cyc -= 2; r2 = ldr32(r0 + 0);
L_80AFBDA: cyc -= 2; r0 = ldr32(r2 + 0);
L_80AFBDC: cyc -= 2; r1 = 0x978C92ADu;
L_80AFBDE: cyc -= 2; ADDS(r0, r0, r1);
L_80AFBE0: cyc -= 2; CMP(r0, 0x1u);
L_80AFBE2: cyc -= 2; if (fc && !fz) goto L_80AFC1E;
L_80AFBE4: cyc -= 2; r0 = rd8(r2 + 4);
L_80AFBE6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AFBE8: cyc -= 2; r1 = rd8(r2 + 4);
L_80AFBEA: cyc -= 2; w8(r2 + 4, r0);
L_80AFBEC: cyc -= 2; r0 = rd8(r2 + 4);
L_80AFBEE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AFBF0: cyc -= 2; CMP(r0, 0x0u);
L_80AFBF2: cyc -= 2; if (!fz && fn == fv) goto L_80AFC1E;
L_80AFBF4: cyc -= 2; r0 = rd8(r2 + 11);
L_80AFBF6: cyc -= 2; r1 = rd8(r2 + 4);
L_80AFBF8: cyc -= 2; w8(r2 + 4, r0);
L_80AFBFA: cyc -= 2; r2 = 0x40000C4u;
L_80AFBFC: cyc -= 2; r0 = ldr32(r2 + 0);
L_80AFBFE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80AFC00: cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
L_80AFC02: cyc -= 2; r0 &= r1; NZ(r0);
L_80AFC04: cyc -= 2; CMP(r0, 0x0u);
L_80AFC06: cyc -= 2; if (fz) goto L_80AFC0C;
L_80AFC08: cyc -= 2; r0 = 0x84400004u;
L_80AFC0A: cyc -= 2; w32(r2 + 0, r0);
L_80AFC0C: cyc -= 2; r0 = 0x40000C6u;
L_80AFC0E: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80AFC10: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_80AFC12: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80AFC14: cyc -= 2; w16(r0 + 0, r1);
L_80AFC16: cyc -= 2; r2 = 0xB6u; NZ(r2);
L_80AFC18: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
L_80AFC1A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80AFC1C: cyc -= 2; w16(r0 + 0, r1);
L_80AFC1E: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AFC20: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFC22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9562(void)
{
    REGS();
    switch (pc) {
    case 0x80AFC38u: goto L_80AFC38;
    case 0x80AFC3Au: goto L_80AFC3A;
    case 0x80AFC3Cu: goto L_80AFC3C;
    case 0x80AFC3Eu: goto L_80AFC3E;
    case 0x80AFC40u: goto L_80AFC40;
    case 0x80AFC42u: goto L_80AFC42;
    case 0x80AFC44u: goto L_80AFC44;
    case 0x80AFC46u: goto L_80AFC46;
    case 0x80AFC48u: goto L_80AFC48;
    case 0x80AFC4Au: goto L_80AFC4A;
    case 0x80AFC4Cu: goto L_80AFC4C;
    case 0x80AFC4Eu: goto L_80AFC4E;
    case 0x80AFC50u: goto L_80AFC50;
    case 0x80AFC52u: goto L_80AFC52;
    case 0x80AFC54u: goto L_80AFC54;
    case 0x80AFC56u: goto L_80AFC56;
    case 0x80AFC58u: goto L_80AFC58;
    case 0x80AFC5Au: goto L_80AFC5A;
    case 0x80AFC5Cu: goto L_80AFC5C;
    case 0x80AFC5Eu: goto L_80AFC5E;
    case 0x80AFC60u: goto L_80AFC60;
    case 0x80AFC62u: goto L_80AFC62;
    case 0x80AFC64u: goto L_80AFC64;
    case 0x80AFC66u: goto L_80AFC66;
    case 0x80AFC68u: goto L_80AFC68;
    case 0x80AFC6Au: goto L_80AFC6A;
    case 0x80AFC6Cu: goto L_80AFC6C;
    case 0x80AFC6Eu: goto L_80AFC6E;
    case 0x80AFC70u: goto L_80AFC70;
    case 0x80AFC72u: goto L_80AFC72;
    case 0x80AFC74u: goto L_80AFC74;
    case 0x80AFC76u: goto L_80AFC76;
    case 0x80AFC78u: goto L_80AFC78;
    case 0x80AFC7Au: goto L_80AFC7A;
    case 0x80AFC7Cu: goto L_80AFC7C;
    case 0x80AFC7Eu: goto L_80AFC7E;
    case 0x80AFC80u: goto L_80AFC80;
    case 0x80AFC82u: goto L_80AFC82;
    case 0x80AFC84u: goto L_80AFC84;
    case 0x80AFC86u: goto L_80AFC86;
    case 0x80AFC88u: goto L_80AFC88;
    case 0x80AFC8Au: goto L_80AFC8A;
    case 0x80AFC8Cu: goto L_80AFC8C;
    case 0x80AFC8Eu: goto L_80AFC8E;
    case 0x80AFC90u: goto L_80AFC90;
    case 0x80AFC92u: goto L_80AFC92;
    case 0x80AFC94u: goto L_80AFC94;
    case 0x80AFC96u: goto L_80AFC96;
    case 0x80AFC98u: goto L_80AFC98;
    case 0x80AFC9Au: goto L_80AFC9A;
    case 0x80AFC9Cu: goto L_80AFC9C;
    case 0x80AFC9Eu: goto L_80AFC9E;
    case 0x80AFCA0u: goto L_80AFCA0;
    default: goto bad;
    }
L_80AFC38: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AFC3A: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80AFC3C: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80AFC3E: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_80AFC40: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_80AFC42: cyc -= 2; CMP(r4, 0x0u);
L_80AFC44: cyc -= 2; if (fz) goto L_80AFC9C;
L_80AFC46: cyc -= 2; CMP(r4, 0x10u);
L_80AFC48: cyc -= 2; if (!fc || fz) goto L_80AFC4C;
L_80AFC4A: cyc -= 2; r4 = 0x10u; NZ(r4);
L_80AFC4C: cyc -= 2; r0 = 0x3007FF0u;
L_80AFC4E: cyc -= 2; r5 = ldr32(r0 + 0);
L_80AFC50: cyc -= 2; r1 = ldr32(r5 + 0);
L_80AFC52: cyc -= 2; r0 = 0x68736D53u;
L_80AFC54: cyc -= 2; CMP(r1, r0);
L_80AFC56: cyc -= 2; if (!fz) goto L_80AFC9C;
L_80AFC58: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80AFC5A: cyc -= 2; w32(r5 + 0, r0);
L_80AFC5C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80AFC5E: cyc -= 2; r14 = 0x80AEC62u;
L_80AFC60: cyc -= 2; { u32 t = r14 + 3162; r14 = 0x80AFC63u; pc = t & ~1u; goto out; }
L_80AFC62: cyc -= 2; w32(r7 + 44, r6);
L_80AFC64: cyc -= 2; w8(r7 + 8, r4);
L_80AFC66: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AFC68: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AFC6A: cyc -= 2; w32(r7 + 4, r0);
L_80AFC6C: cyc -= 2; CMP(r4, 0x0u);
L_80AFC6E: cyc -= 2; if (fz) goto L_80AFC80;
L_80AFC70: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AFC72: cyc -= 2; w8(r6 + 0, r1);
L_80AFC74: cyc -= 2; SUBS(r0, r4, 0x1u);
L_80AFC76: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AFC78: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_80AFC7A: cyc -= 2; ADDS(r6, r6, 0x50u);
L_80AFC7C: cyc -= 2; CMP(r4, 0x0u);
L_80AFC7E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AFC72u; goto out; } goto L_80AFC72; }
L_80AFC80: cyc -= 2; r0 = ldr32(r5 + 32);
L_80AFC82: cyc -= 2; CMP(r0, 0x0u);
L_80AFC84: cyc -= 2; if (fz) goto L_80AFC90;
L_80AFC86: cyc -= 2; w32(r7 + 56, r0);
L_80AFC88: cyc -= 2; r0 = ldr32(r5 + 36);
L_80AFC8A: cyc -= 2; w32(r7 + 60, r0);
L_80AFC8C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AFC8E: cyc -= 2; w32(r5 + 32, r0);
L_80AFC90: cyc -= 2; w32(r5 + 36, r7);
L_80AFC92: cyc -= 2; r0 = 0x80AEE69u;
L_80AFC94: cyc -= 2; w32(r5 + 32, r0);
L_80AFC96: cyc -= 2; r0 = 0x68736D53u;
L_80AFC98: cyc -= 2; w32(r5 + 0, r0);
L_80AFC9A: cyc -= 2; w32(r7 + 52, r0);
L_80AFC9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80AFC9E: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AFCA0: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFCA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9563(void)
{
    REGS();
    switch (pc) {
    case 0x80AFCB0u: goto L_80AFCB0;
    case 0x80AFCB2u: goto L_80AFCB2;
    case 0x80AFCB4u: goto L_80AFCB4;
    case 0x80AFCB6u: goto L_80AFCB6;
    case 0x80AFCB8u: goto L_80AFCB8;
    case 0x80AFCBAu: goto L_80AFCBA;
    case 0x80AFCBCu: goto L_80AFCBC;
    case 0x80AFCBEu: goto L_80AFCBE;
    case 0x80AFCC0u: goto L_80AFCC0;
    case 0x80AFCC2u: goto L_80AFCC2;
    case 0x80AFCC4u: goto L_80AFCC4;
    case 0x80AFCC6u: goto L_80AFCC6;
    case 0x80AFCC8u: goto L_80AFCC8;
    case 0x80AFCCAu: goto L_80AFCCA;
    case 0x80AFCCCu: goto L_80AFCCC;
    case 0x80AFCCEu: goto L_80AFCCE;
    case 0x80AFCD0u: goto L_80AFCD0;
    case 0x80AFCD2u: goto L_80AFCD2;
    case 0x80AFCD4u: goto L_80AFCD4;
    case 0x80AFCD6u: goto L_80AFCD6;
    case 0x80AFCD8u: goto L_80AFCD8;
    case 0x80AFCDAu: goto L_80AFCDA;
    case 0x80AFCDCu: goto L_80AFCDC;
    case 0x80AFCDEu: goto L_80AFCDE;
    case 0x80AFCE0u: goto L_80AFCE0;
    case 0x80AFCE2u: goto L_80AFCE2;
    case 0x80AFCE4u: goto L_80AFCE4;
    case 0x80AFCE6u: goto L_80AFCE6;
    case 0x80AFCE8u: goto L_80AFCE8;
    case 0x80AFCEAu: goto L_80AFCEA;
    case 0x80AFCECu: goto L_80AFCEC;
    case 0x80AFCEEu: goto L_80AFCEE;
    case 0x80AFCF0u: goto L_80AFCF0;
    case 0x80AFCF2u: goto L_80AFCF2;
    case 0x80AFCF4u: goto L_80AFCF4;
    case 0x80AFCF6u: goto L_80AFCF6;
    case 0x80AFCF8u: goto L_80AFCF8;
    case 0x80AFCFAu: goto L_80AFCFA;
    case 0x80AFCFCu: goto L_80AFCFC;
    case 0x80AFCFEu: goto L_80AFCFE;
    case 0x80AFD00u: goto L_80AFD00;
    case 0x80AFD02u: goto L_80AFD02;
    case 0x80AFD04u: goto L_80AFD04;
    case 0x80AFD06u: goto L_80AFD06;
    case 0x80AFD08u: goto L_80AFD08;
    case 0x80AFD0Au: goto L_80AFD0A;
    case 0x80AFD0Cu: goto L_80AFD0C;
    case 0x80AFD0Eu: goto L_80AFD0E;
    case 0x80AFD10u: goto L_80AFD10;
    case 0x80AFD12u: goto L_80AFD12;
    case 0x80AFD14u: goto L_80AFD14;
    case 0x80AFD16u: goto L_80AFD16;
    case 0x80AFD18u: goto L_80AFD18;
    case 0x80AFD1Au: goto L_80AFD1A;
    case 0x80AFD1Cu: goto L_80AFD1C;
    case 0x80AFD1Eu: goto L_80AFD1E;
    case 0x80AFD20u: goto L_80AFD20;
    case 0x80AFD22u: goto L_80AFD22;
    case 0x80AFD24u: goto L_80AFD24;
    case 0x80AFD26u: goto L_80AFD26;
    case 0x80AFD28u: goto L_80AFD28;
    case 0x80AFD2Au: goto L_80AFD2A;
    case 0x80AFD2Cu: goto L_80AFD2C;
    case 0x80AFD2Eu: goto L_80AFD2E;
    case 0x80AFD30u: goto L_80AFD30;
    case 0x80AFD32u: goto L_80AFD32;
    case 0x80AFD34u: goto L_80AFD34;
    case 0x80AFD36u: goto L_80AFD36;
    case 0x80AFD38u: goto L_80AFD38;
    case 0x80AFD3Au: goto L_80AFD3A;
    case 0x80AFD3Cu: goto L_80AFD3C;
    case 0x80AFD3Eu: goto L_80AFD3E;
    case 0x80AFD40u: goto L_80AFD40;
    case 0x80AFD42u: goto L_80AFD42;
    case 0x80AFD44u: goto L_80AFD44;
    case 0x80AFD46u: goto L_80AFD46;
    case 0x80AFD48u: goto L_80AFD48;
    case 0x80AFD4Au: goto L_80AFD4A;
    case 0x80AFD4Cu: goto L_80AFD4C;
    case 0x80AFD4Eu: goto L_80AFD4E;
    case 0x80AFD50u: goto L_80AFD50;
    case 0x80AFD52u: goto L_80AFD52;
    case 0x80AFD54u: goto L_80AFD54;
    case 0x80AFD56u: goto L_80AFD56;
    case 0x80AFD58u: goto L_80AFD58;
    case 0x80AFD5Au: goto L_80AFD5A;
    case 0x80AFD5Cu: goto L_80AFD5C;
    case 0x80AFD5Eu: goto L_80AFD5E;
    case 0x80AFD60u: goto L_80AFD60;
    case 0x80AFD62u: goto L_80AFD62;
    case 0x80AFD64u: goto L_80AFD64;
    case 0x80AFD66u: goto L_80AFD66;
    case 0x80AFD68u: goto L_80AFD68;
    case 0x80AFD6Au: goto L_80AFD6A;
    case 0x80AFD6Cu: goto L_80AFD6C;
    case 0x80AFD6Eu: goto L_80AFD6E;
    case 0x80AFD70u: goto L_80AFD70;
    case 0x80AFD72u: goto L_80AFD72;
    case 0x80AFD74u: goto L_80AFD74;
    case 0x80AFD76u: goto L_80AFD76;
    case 0x80AFD78u: goto L_80AFD78;
    case 0x80AFD7Au: goto L_80AFD7A;
    case 0x80AFD7Cu: goto L_80AFD7C;
    case 0x80AFD7Eu: goto L_80AFD7E;
    case 0x80AFD80u: goto L_80AFD80;
    case 0x80AFD82u: goto L_80AFD82;
    case 0x80AFD84u: goto L_80AFD84;
    case 0x80AFD86u: goto L_80AFD86;
    case 0x80AFD88u: goto L_80AFD88;
    case 0x80AFD8Au: goto L_80AFD8A;
    case 0x80AFD8Cu: goto L_80AFD8C;
    default: goto bad;
    }
L_80AFCB0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AFCB2: cyc -= 2; r7 = r8_;
L_80AFCB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80AFCB6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AFCB8: cyc -= 2; ADDS(r7, r1, 0x0u);
L_80AFCBA: cyc -= 2; r1 = ldr32(r5 + 52);
L_80AFCBC: cyc -= 2; r0 = 0x68736D53u;
L_80AFCBE: cyc -= 2; CMP(r1, r0);
L_80AFCC0: cyc -= 2; if (!fz) goto L_80AFD84;
L_80AFCC2: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80AFCC4: cyc -= 2; w32(r5 + 52, r0);
L_80AFCC6: cyc -= 2; r0 = rd8(r5 + 11);
L_80AFCC8: cyc -= 2; r2 = rd8(r7 + 2);
L_80AFCCA: cyc -= 2; CMP(r0, 0x0u);
L_80AFCCC: cyc -= 2; if (fz) goto L_80AFCF6;
L_80AFCCE: cyc -= 2; r0 = ldr32(r5 + 0);
L_80AFCD0: cyc -= 2; CMP(r0, 0x0u);
L_80AFCD2: cyc -= 2; if (fz) goto L_80AFCE0;
L_80AFCD4: cyc -= 2; r0 = ldr32(r5 + 44);
L_80AFCD6: cyc -= 2; r1 = rd8(r0 + 0);
L_80AFCD8: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80AFCDA: cyc -= 2; r0 &= r1; NZ(r0);
L_80AFCDC: cyc -= 2; CMP(r0, 0x0u);
L_80AFCDE: cyc -= 2; if (!fz) goto L_80AFCEC;
L_80AFCE0: cyc -= 2; r1 = ldr32(r5 + 4);
L_80AFCE2: cyc -= 2; r0 = ldr16(r5 + 4);
L_80AFCE4: cyc -= 2; CMP(r0, 0x0u);
L_80AFCE6: cyc -= 2; if (fz) goto L_80AFCF6;
L_80AFCE8: cyc -= 2; CMP(r1, 0x0u);
L_80AFCEA: cyc -= 2; if (fn != fv) goto L_80AFCF6;
L_80AFCEC: cyc -= 2; r0 = rd8(r7 + 2);
L_80AFCEE: cyc -= 2; r1 = rd8(r5 + 9);
L_80AFCF0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AFCF2: cyc -= 2; CMP(r1, r2);
L_80AFCF4: cyc -= 2; if (fc && !fz) goto L_80AFD80;
L_80AFCF6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AFCF8: cyc -= 2; w32(r5 + 4, r1);
L_80AFCFA: cyc -= 2; w32(r5 + 0, r7);
L_80AFCFC: cyc -= 2; r0 = ldr32(r7 + 4);
L_80AFCFE: cyc -= 2; w32(r5 + 48, r0);
L_80AFD00: cyc -= 2; w8(r5 + 9, r2);
L_80AFD02: cyc -= 2; w32(r5 + 12, r1);
L_80AFD04: cyc -= 2; r0 = 0x96u; NZ(r0);
L_80AFD06: cyc -= 2; w16(r5 + 28, r0);
L_80AFD08: cyc -= 2; w16(r5 + 32, r0);
L_80AFD0A: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_80AFD0C: cyc -= 2; w16(r5 + 30, r0);
L_80AFD0E: cyc -= 2; w16(r5 + 34, r1);
L_80AFD10: cyc -= 2; w16(r5 + 36, r1);
L_80AFD12: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80AFD14: cyc -= 2; r4 = ldr32(r5 + 44);
L_80AFD16: cyc -= 2; r0 = rd8(r7 + 0);
L_80AFD18: cyc -= 2; CMP(r6, r0);
L_80AFD1A: cyc -= 2; if (fn == fv) goto L_80AFD50;
L_80AFD1C: cyc -= 2; r0 = rd8(r5 + 8);
L_80AFD1E: cyc -= 2; CMP(r6, r0);
L_80AFD20: cyc -= 2; if (fn == fv) goto L_80AFD70;
L_80AFD22: cyc -= 2; r8_ = r6;
L_80AFD24: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AFD26: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AFD28: cyc -= 2; r14 = 0x80AED2Cu;
L_80AFD2A: cyc -= 2; { u32 t = r14 + 952; r14 = 0x80AFD2Du; pc = t & ~1u; goto out; }
L_80AFD2C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80AFD2E: cyc -= 2; w8(r4 + 0, r0);
L_80AFD30: cyc -= 2; r0 = r8_;
L_80AFD32: cyc -= 2; w32(r4 + 32, r0);
L_80AFD34: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AFD36: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80AFD38: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80AFD3A: cyc -= 2; ADDS(r0, r0, r1);
L_80AFD3C: cyc -= 2; r0 = ldr32(r0 + 0);
L_80AFD3E: cyc -= 2; w32(r4 + 64, r0);
L_80AFD40: cyc -= 2; ADDS(r6, r6, 0x1u);
L_80AFD42: cyc -= 2; ADDS(r4, r4, 0x50u);
L_80AFD44: cyc -= 2; r0 = rd8(r7 + 0);
L_80AFD46: cyc -= 2; CMP(r6, r0);
L_80AFD48: cyc -= 2; if (fn == fv) goto L_80AFD50;
L_80AFD4A: cyc -= 2; r0 = rd8(r5 + 8);
L_80AFD4C: cyc -= 2; CMP(r6, r0);
L_80AFD4E: cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x80AFD24u; goto out; } goto L_80AFD24; }
L_80AFD50: cyc -= 2; r0 = rd8(r5 + 8);
L_80AFD52: cyc -= 2; CMP(r6, r0);
L_80AFD54: cyc -= 2; if (fn == fv) goto L_80AFD70;
L_80AFD56: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AFD58: cyc -= 2; r8_ = r0;
L_80AFD5A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AFD5C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AFD5E: cyc -= 2; r14 = 0x80AED62u;
L_80AFD60: cyc -= 2; { u32 t = r14 + 898; r14 = 0x80AFD63u; pc = t & ~1u; goto out; }
L_80AFD62: cyc -= 2; r0 = r8_;
L_80AFD64: cyc -= 2; w8(r4 + 0, r0);
L_80AFD66: cyc -= 2; ADDS(r6, r6, 0x1u);
L_80AFD68: cyc -= 2; ADDS(r4, r4, 0x50u);
L_80AFD6A: cyc -= 2; r0 = rd8(r5 + 8);
L_80AFD6C: cyc -= 2; CMP(r6, r0);
L_80AFD6E: cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x80AFD5Au; goto out; } goto L_80AFD5A; }
L_80AFD70: cyc -= 2; r1 = rd8(r7 + 3);
L_80AFD72: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AFD74: cyc -= 2; r0 &= r1; NZ(r0);
L_80AFD76: cyc -= 2; CMP(r0, 0x0u);
L_80AFD78: cyc -= 2; if (fz) goto L_80AFD80;
L_80AFD7A: cyc -= 2; r0 = rd8(r7 + 3);
L_80AFD7C: cyc -= 2; r14 = 0x80AED80u;
L_80AFD7E: cyc -= 2; { u32 t = r14 + 3208; r14 = 0x80AFD81u; pc = t & ~1u; goto out; }
L_80AFD80: cyc -= 2; r0 = 0x68736D53u;
L_80AFD82: cyc -= 2; w32(r5 + 52, r0);
L_80AFD84: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80AFD86: cyc -= 2; r8_ = r3;
L_80AFD88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80AFD8A: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AFD8C: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFD8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9564(void)
{
    REGS();
    switch (pc) {
    case 0x80AFD94u: goto L_80AFD94;
    case 0x80AFD96u: goto L_80AFD96;
    case 0x80AFD98u: goto L_80AFD98;
    case 0x80AFD9Au: goto L_80AFD9A;
    case 0x80AFD9Cu: goto L_80AFD9C;
    case 0x80AFD9Eu: goto L_80AFD9E;
    case 0x80AFDA0u: goto L_80AFDA0;
    case 0x80AFDA2u: goto L_80AFDA2;
    case 0x80AFDA4u: goto L_80AFDA4;
    case 0x80AFDA6u: goto L_80AFDA6;
    case 0x80AFDA8u: goto L_80AFDA8;
    case 0x80AFDAAu: goto L_80AFDAA;
    case 0x80AFDACu: goto L_80AFDAC;
    case 0x80AFDAEu: goto L_80AFDAE;
    case 0x80AFDB0u: goto L_80AFDB0;
    case 0x80AFDB2u: goto L_80AFDB2;
    case 0x80AFDB4u: goto L_80AFDB4;
    case 0x80AFDB6u: goto L_80AFDB6;
    case 0x80AFDB8u: goto L_80AFDB8;
    case 0x80AFDBAu: goto L_80AFDBA;
    case 0x80AFDBCu: goto L_80AFDBC;
    case 0x80AFDBEu: goto L_80AFDBE;
    case 0x80AFDC0u: goto L_80AFDC0;
    case 0x80AFDC2u: goto L_80AFDC2;
    case 0x80AFDC4u: goto L_80AFDC4;
    case 0x80AFDC6u: goto L_80AFDC6;
    case 0x80AFDC8u: goto L_80AFDC8;
    case 0x80AFDCAu: goto L_80AFDCA;
    case 0x80AFDCCu: goto L_80AFDCC;
    case 0x80AFDCEu: goto L_80AFDCE;
    default: goto bad;
    }
L_80AFD94: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AFD96: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AFD98: cyc -= 2; r1 = ldr32(r6 + 52);
L_80AFD9A: cyc -= 2; r0 = 0x68736D53u;
L_80AFD9C: cyc -= 2; CMP(r1, r0);
L_80AFD9E: cyc -= 2; if (!fz) goto L_80AFDCA;
L_80AFDA0: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80AFDA2: cyc -= 2; w32(r6 + 52, r0);
L_80AFDA4: cyc -= 2; r0 = ldr32(r6 + 4);
L_80AFDA6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80AFDA8: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80AFDAA: cyc -= 2; r0 |= r1; NZ(r0);
L_80AFDAC: cyc -= 2; w32(r6 + 4, r0);
L_80AFDAE: cyc -= 2; r4 = rd8(r6 + 8);
L_80AFDB0: cyc -= 2; r5 = ldr32(r6 + 44);
L_80AFDB2: cyc -= 2; CMP(r4, 0x0u);
L_80AFDB4: cyc -= 2; if (fz || fn != fv) goto L_80AFDC6;
L_80AFDB6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AFDB8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AFDBA: cyc -= 2; r14 = 0x80AEDBEu;
L_80AFDBC: cyc -= 2; { u32 t = r14 + 806; r14 = 0x80AFDBFu; pc = t & ~1u; goto out; }
L_80AFDBE: cyc -= 2; SUBS(r4, r4, 0x1u);
L_80AFDC0: cyc -= 2; ADDS(r5, r5, 0x50u);
L_80AFDC2: cyc -= 2; CMP(r4, 0x0u);
L_80AFDC4: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AFDB6u; goto out; } goto L_80AFDB6; }
L_80AFDC6: cyc -= 2; r0 = 0x68736D53u;
L_80AFDC8: cyc -= 2; w32(r6 + 52, r0);
L_80AFDCA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_80AFDCC: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AFDCE: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFDD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9565(void)
{
    REGS();
    switch (pc) {
    case 0x80AFDD4u: goto L_80AFDD4;
    case 0x80AFDD6u: goto L_80AFDD6;
    case 0x80AFDD8u: goto L_80AFDD8;
    case 0x80AFDDAu: goto L_80AFDDA;
    case 0x80AFDDCu: goto L_80AFDDC;
    case 0x80AFDDEu: goto L_80AFDDE;
    case 0x80AFDE0u: goto L_80AFDE0;
    case 0x80AFDE2u: goto L_80AFDE2;
    case 0x80AFDE4u: goto L_80AFDE4;
    case 0x80AFDE6u: goto L_80AFDE6;
    case 0x80AFDE8u: goto L_80AFDE8;
    case 0x80AFDEAu: goto L_80AFDEA;
    case 0x80AFDECu: goto L_80AFDEC;
    case 0x80AFDEEu: goto L_80AFDEE;
    case 0x80AFDF0u: goto L_80AFDF0;
    case 0x80AFDF2u: goto L_80AFDF2;
    case 0x80AFDF4u: goto L_80AFDF4;
    case 0x80AFDF6u: goto L_80AFDF6;
    case 0x80AFDF8u: goto L_80AFDF8;
    case 0x80AFDFAu: goto L_80AFDFA;
    case 0x80AFDFCu: goto L_80AFDFC;
    case 0x80AFDFEu: goto L_80AFDFE;
    case 0x80AFE00u: goto L_80AFE00;
    case 0x80AFE02u: goto L_80AFE02;
    case 0x80AFE04u: goto L_80AFE04;
    case 0x80AFE06u: goto L_80AFE06;
    case 0x80AFE08u: goto L_80AFE08;
    case 0x80AFE0Au: goto L_80AFE0A;
    case 0x80AFE0Cu: goto L_80AFE0C;
    case 0x80AFE0Eu: goto L_80AFE0E;
    case 0x80AFE10u: goto L_80AFE10;
    default: goto bad;
    }
L_80AFDD4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AFDD6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AFDD8: cyc -= 2; r1 = ldr16(r6 + 36);
L_80AFDDA: cyc -= 2; CMP(r1, 0x0u);
L_80AFDDC: cyc -= 2; if (fz) { pc = 0x80AFE96u; goto out; }
L_80AFDDE: cyc -= 2; r0 = ldr16(r6 + 38);
L_80AFDE0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AFDE2: cyc -= 2; w16(r6 + 38, r0);
L_80AFDE4: cyc -= 2; r3 = 0xFFFFu;
L_80AFDE6: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80AFDE8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AFDEA: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
L_80AFDEC: cyc -= 2; CMP(r3, 0x0u);
L_80AFDEE: cyc -= 2; if (!fz) { pc = 0x80AFE96u; goto out; }
L_80AFDF0: cyc -= 2; w16(r6 + 38, r1);
L_80AFDF2: cyc -= 2; r1 = ldr16(r6 + 40);
L_80AFDF4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AFDF6: cyc -= 2; r0 &= r1; NZ(r0);
L_80AFDF8: cyc -= 2; CMP(r0, 0x0u);
L_80AFDFA: cyc -= 2; if (fz) { pc = 0x80AFE18u; goto out; }
L_80AFDFC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AFDFE: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80AFE00: cyc -= 2; w16(r6 + 40, r0);
L_80AFE02: cyc -= 2; r0 &= r2; NZ(r0);
L_80AFE04: cyc -= 2; CMP(r0, 0xFFu);
L_80AFE06: cyc -= 2; if (!fc || fz) { pc = 0x80AFE6Au; goto out; }
L_80AFE08: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AFE0A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AFE0C: cyc -= 2; w16(r6 + 40, r0);
L_80AFE0E: cyc -= 2; w16(r6 + 36, r3);
L_80AFE10: cyc -= 2; { pc = 0x80AFE6Au; goto out; }
    pc = 0x80AFE12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9566(void)
{
    REGS();
    switch (pc) {
    case 0x80AFE18u: goto L_80AFE18;
    case 0x80AFE1Au: goto L_80AFE1A;
    case 0x80AFE1Cu: goto L_80AFE1C;
    case 0x80AFE1Eu: goto L_80AFE1E;
    case 0x80AFE20u: goto L_80AFE20;
    case 0x80AFE22u: goto L_80AFE22;
    case 0x80AFE24u: goto L_80AFE24;
    case 0x80AFE26u: goto L_80AFE26;
    case 0x80AFE28u: goto L_80AFE28;
    case 0x80AFE2Au: goto L_80AFE2A;
    case 0x80AFE2Cu: goto L_80AFE2C;
    case 0x80AFE2Eu: goto L_80AFE2E;
    case 0x80AFE30u: goto L_80AFE30;
    case 0x80AFE32u: goto L_80AFE32;
    case 0x80AFE34u: goto L_80AFE34;
    case 0x80AFE36u: goto L_80AFE36;
    case 0x80AFE38u: goto L_80AFE38;
    case 0x80AFE3Au: goto L_80AFE3A;
    case 0x80AFE3Cu: goto L_80AFE3C;
    case 0x80AFE3Eu: goto L_80AFE3E;
    case 0x80AFE40u: goto L_80AFE40;
    case 0x80AFE42u: goto L_80AFE42;
    case 0x80AFE44u: goto L_80AFE44;
    case 0x80AFE46u: goto L_80AFE46;
    case 0x80AFE48u: goto L_80AFE48;
    case 0x80AFE4Au: goto L_80AFE4A;
    case 0x80AFE4Cu: goto L_80AFE4C;
    case 0x80AFE4Eu: goto L_80AFE4E;
    case 0x80AFE50u: goto L_80AFE50;
    case 0x80AFE52u: goto L_80AFE52;
    case 0x80AFE54u: goto L_80AFE54;
    case 0x80AFE56u: goto L_80AFE56;
    case 0x80AFE58u: goto L_80AFE58;
    case 0x80AFE5Au: goto L_80AFE5A;
    case 0x80AFE5Cu: goto L_80AFE5C;
    case 0x80AFE5Eu: goto L_80AFE5E;
    case 0x80AFE60u: goto L_80AFE60;
    case 0x80AFE62u: goto L_80AFE62;
    case 0x80AFE64u: goto L_80AFE64;
    case 0x80AFE66u: goto L_80AFE66;
    case 0x80AFE68u: goto L_80AFE68;
    case 0x80AFE6Au: goto L_80AFE6A;
    case 0x80AFE6Cu: goto L_80AFE6C;
    case 0x80AFE6Eu: goto L_80AFE6E;
    case 0x80AFE70u: goto L_80AFE70;
    case 0x80AFE72u: goto L_80AFE72;
    case 0x80AFE74u: goto L_80AFE74;
    case 0x80AFE76u: goto L_80AFE76;
    case 0x80AFE78u: goto L_80AFE78;
    case 0x80AFE7Au: goto L_80AFE7A;
    case 0x80AFE7Cu: goto L_80AFE7C;
    case 0x80AFE7Eu: goto L_80AFE7E;
    case 0x80AFE80u: goto L_80AFE80;
    case 0x80AFE82u: goto L_80AFE82;
    case 0x80AFE84u: goto L_80AFE84;
    case 0x80AFE86u: goto L_80AFE86;
    case 0x80AFE88u: goto L_80AFE88;
    case 0x80AFE8Au: goto L_80AFE8A;
    case 0x80AFE8Cu: goto L_80AFE8C;
    case 0x80AFE8Eu: goto L_80AFE8E;
    case 0x80AFE90u: goto L_80AFE90;
    case 0x80AFE92u: goto L_80AFE92;
    case 0x80AFE94u: goto L_80AFE94;
    case 0x80AFE96u: goto L_80AFE96;
    case 0x80AFE98u: goto L_80AFE98;
    case 0x80AFE9Au: goto L_80AFE9A;
    default: goto bad;
    }
L_80AFE18: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AFE1A: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80AFE1C: cyc -= 2; w16(r6 + 40, r0);
L_80AFE1E: cyc -= 2; r0 &= r2; NZ(r0);
L_80AFE20: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AFE22: cyc -= 2; CMP(r0, 0x0u);
L_80AFE24: cyc -= 2; if (!fz && fn == fv) goto L_80AFE6A;
L_80AFE26: cyc -= 2; r5 = rd8(r6 + 8);
L_80AFE28: cyc -= 2; r4 = ldr32(r6 + 44);
L_80AFE2A: cyc -= 2; CMP(r5, 0x0u);
L_80AFE2C: cyc -= 2; if (fz || fn != fv) goto L_80AFE4A;
L_80AFE2E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AFE30: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AFE32: cyc -= 2; r14 = 0x80AEE36u;
L_80AFE34: cyc -= 2; { u32 t = r14 + 686; r14 = 0x80AFE37u; pc = t & ~1u; goto out; }
L_80AFE36: cyc -= 2; r0 = ldr16(r6 + 40);
L_80AFE38: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AFE3A: cyc -= 2; r1 &= r0; NZ(r1);
L_80AFE3C: cyc -= 2; CMP(r1, 0x0u);
L_80AFE3E: cyc -= 2; if (!fz) goto L_80AFE42;
L_80AFE40: cyc -= 2; w8(r4 + 0, r1);
L_80AFE42: cyc -= 2; SUBS(r5, r5, 0x1u);
L_80AFE44: cyc -= 2; ADDS(r4, r4, 0x50u);
L_80AFE46: cyc -= 2; CMP(r5, 0x0u);
L_80AFE48: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AFE2Eu; goto out; } goto L_80AFE2E; }
L_80AFE4A: cyc -= 2; r1 = ldr16(r6 + 40);
L_80AFE4C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AFE4E: cyc -= 2; r0 &= r1; NZ(r0);
L_80AFE50: cyc -= 2; CMP(r0, 0x0u);
L_80AFE52: cyc -= 2; if (fz) goto L_80AFE5E;
L_80AFE54: cyc -= 2; r0 = ldr32(r6 + 4);
L_80AFE56: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80AFE58: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80AFE5A: cyc -= 2; r0 |= r1; NZ(r0);
L_80AFE5C: cyc -= 2; goto L_80AFE62;
L_80AFE5E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AFE60: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AFE62: cyc -= 2; w32(r6 + 4, r0);
L_80AFE64: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AFE66: cyc -= 2; w16(r6 + 36, r0);
L_80AFE68: cyc -= 2; goto L_80AFE96;
L_80AFE6A: cyc -= 2; r5 = rd8(r6 + 8);
L_80AFE6C: cyc -= 2; r4 = ldr32(r6 + 44);
L_80AFE6E: cyc -= 2; CMP(r5, 0x0u);
L_80AFE70: cyc -= 2; if (fz || fn != fv) goto L_80AFE96;
L_80AFE72: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80AFE74: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80AFE76: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80AFE78: cyc -= 2; r1 = rd8(r4 + 0);
L_80AFE7A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80AFE7C: cyc -= 2; r0 &= r1; NZ(r0);
L_80AFE7E: cyc -= 2; CMP(r0, 0x0u);
L_80AFE80: cyc -= 2; if (fz) goto L_80AFE8E;
L_80AFE82: cyc -= 2; r0 = ldr16(r6 + 40);
L_80AFE84: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80AFE86: cyc -= 2; w8(r4 + 19, r0);
L_80AFE88: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AFE8A: cyc -= 2; r0 |= r2; NZ(r0);
L_80AFE8C: cyc -= 2; w8(r4 + 0, r0);
L_80AFE8E: cyc -= 2; SUBS(r5, r5, 0x1u);
L_80AFE90: cyc -= 2; ADDS(r4, r4, 0x50u);
L_80AFE92: cyc -= 2; CMP(r5, 0x0u);
L_80AFE94: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80AFE78u; goto out; } goto L_80AFE78; }
L_80AFE96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80AFE98: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AFE9A: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFE9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9567(void)
{
    REGS();
    switch (pc) {
    case 0x80AFE9Cu: goto L_80AFE9C;
    case 0x80AFE9Eu: goto L_80AFE9E;
    case 0x80AFEA0u: goto L_80AFEA0;
    case 0x80AFEA2u: goto L_80AFEA2;
    case 0x80AFEA4u: goto L_80AFEA4;
    case 0x80AFEA6u: goto L_80AFEA6;
    case 0x80AFEA8u: goto L_80AFEA8;
    case 0x80AFEAAu: goto L_80AFEAA;
    case 0x80AFEACu: goto L_80AFEAC;
    case 0x80AFEAEu: goto L_80AFEAE;
    case 0x80AFEB0u: goto L_80AFEB0;
    case 0x80AFEB2u: goto L_80AFEB2;
    case 0x80AFEB4u: goto L_80AFEB4;
    case 0x80AFEB6u: goto L_80AFEB6;
    case 0x80AFEB8u: goto L_80AFEB8;
    case 0x80AFEBAu: goto L_80AFEBA;
    case 0x80AFEBCu: goto L_80AFEBC;
    case 0x80AFEBEu: goto L_80AFEBE;
    case 0x80AFEC0u: goto L_80AFEC0;
    case 0x80AFEC2u: goto L_80AFEC2;
    case 0x80AFEC4u: goto L_80AFEC4;
    case 0x80AFEC6u: goto L_80AFEC6;
    case 0x80AFEC8u: goto L_80AFEC8;
    case 0x80AFECAu: goto L_80AFECA;
    case 0x80AFECCu: goto L_80AFECC;
    case 0x80AFECEu: goto L_80AFECE;
    case 0x80AFED0u: goto L_80AFED0;
    case 0x80AFED2u: goto L_80AFED2;
    case 0x80AFED4u: goto L_80AFED4;
    case 0x80AFED6u: goto L_80AFED6;
    case 0x80AFED8u: goto L_80AFED8;
    case 0x80AFEDAu: goto L_80AFEDA;
    case 0x80AFEDCu: goto L_80AFEDC;
    case 0x80AFEDEu: goto L_80AFEDE;
    case 0x80AFEE0u: goto L_80AFEE0;
    case 0x80AFEE2u: goto L_80AFEE2;
    case 0x80AFEE4u: goto L_80AFEE4;
    case 0x80AFEE6u: goto L_80AFEE6;
    case 0x80AFEE8u: goto L_80AFEE8;
    case 0x80AFEEAu: goto L_80AFEEA;
    case 0x80AFEECu: goto L_80AFEEC;
    case 0x80AFEEEu: goto L_80AFEEE;
    case 0x80AFEF0u: goto L_80AFEF0;
    case 0x80AFEF2u: goto L_80AFEF2;
    case 0x80AFEF4u: goto L_80AFEF4;
    case 0x80AFEF6u: goto L_80AFEF6;
    case 0x80AFEF8u: goto L_80AFEF8;
    case 0x80AFEFAu: goto L_80AFEFA;
    case 0x80AFEFCu: goto L_80AFEFC;
    case 0x80AFEFEu: goto L_80AFEFE;
    case 0x80AFF00u: goto L_80AFF00;
    case 0x80AFF02u: goto L_80AFF02;
    case 0x80AFF04u: goto L_80AFF04;
    case 0x80AFF06u: goto L_80AFF06;
    case 0x80AFF08u: goto L_80AFF08;
    case 0x80AFF0Au: goto L_80AFF0A;
    case 0x80AFF0Cu: goto L_80AFF0C;
    case 0x80AFF0Eu: goto L_80AFF0E;
    case 0x80AFF10u: goto L_80AFF10;
    case 0x80AFF12u: goto L_80AFF12;
    case 0x80AFF14u: goto L_80AFF14;
    case 0x80AFF16u: goto L_80AFF16;
    case 0x80AFF18u: goto L_80AFF18;
    case 0x80AFF1Au: goto L_80AFF1A;
    case 0x80AFF1Cu: goto L_80AFF1C;
    case 0x80AFF1Eu: goto L_80AFF1E;
    case 0x80AFF20u: goto L_80AFF20;
    case 0x80AFF22u: goto L_80AFF22;
    case 0x80AFF24u: goto L_80AFF24;
    case 0x80AFF26u: goto L_80AFF26;
    case 0x80AFF28u: goto L_80AFF28;
    case 0x80AFF2Au: goto L_80AFF2A;
    case 0x80AFF2Cu: goto L_80AFF2C;
    case 0x80AFF2Eu: goto L_80AFF2E;
    case 0x80AFF30u: goto L_80AFF30;
    case 0x80AFF32u: goto L_80AFF32;
    case 0x80AFF34u: goto L_80AFF34;
    case 0x80AFF36u: goto L_80AFF36;
    case 0x80AFF38u: goto L_80AFF38;
    case 0x80AFF3Au: goto L_80AFF3A;
    case 0x80AFF3Cu: goto L_80AFF3C;
    case 0x80AFF3Eu: goto L_80AFF3E;
    case 0x80AFF40u: goto L_80AFF40;
    case 0x80AFF42u: goto L_80AFF42;
    case 0x80AFF44u: goto L_80AFF44;
    case 0x80AFF46u: goto L_80AFF46;
    case 0x80AFF48u: goto L_80AFF48;
    case 0x80AFF4Au: goto L_80AFF4A;
    case 0x80AFF4Cu: goto L_80AFF4C;
    default: goto bad;
    }
L_80AFE9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AFE9E: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80AFEA0: cyc -= 2; r1 = rd8(r2 + 0);
L_80AFEA2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AFEA4: cyc -= 2; r0 &= r1; NZ(r0);
L_80AFEA6: cyc -= 2; CMP(r0, 0x0u);
L_80AFEA8: cyc -= 2; if (fz) goto L_80AFEFE;
L_80AFEAA: cyc -= 2; r0 = rd8(r2 + 18);
L_80AFEAC: cyc -= 2; r1 = rd8(r2 + 19);
L_80AFEAE: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_80AFEB0: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r3 = v >> 5; NZ(r3); }
L_80AFEB2: cyc -= 2; r4 = rd8(r2 + 24);
L_80AFEB4: cyc -= 2; CMP(r4, 0x1u);
L_80AFEB6: cyc -= 2; if (!fz) goto L_80AFEC2;
L_80AFEB8: cyc -= 2; r0 = 0x16u; NZ(r0);
L_80AFEBA: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80AFEBC: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80AFEBE: cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
L_80AFEC0: cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r3 = v >> 7; NZ(r3); }
L_80AFEC2: cyc -= 2; r0 = 0x14u; NZ(r0);
L_80AFEC4: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80AFEC6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AFEC8: cyc -= 2; r1 = 0x15u; NZ(r1);
L_80AFECA: cyc -= 2; r1 = ldrsb(r2 + r1);
L_80AFECC: cyc -= 2; ADDS(r1, r0, r1);
L_80AFECE: cyc -= 2; CMP(r4, 0x2u);
L_80AFED0: cyc -= 2; if (!fz) goto L_80AFED8;
L_80AFED2: cyc -= 2; r0 = 0x16u; NZ(r0);
L_80AFED4: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80AFED6: cyc -= 2; ADDS(r1, r1, r0);
L_80AFED8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AFEDA: cyc -= 2; SUBS(r0, 0u, r0);
L_80AFEDC: cyc -= 2; CMP(r1, r0);
L_80AFEDE: cyc -= 2; if (fn == fv) goto L_80AFEE4;
L_80AFEE0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AFEE2: cyc -= 2; goto L_80AFEEA;
L_80AFEE4: cyc -= 2; CMP(r1, 0x7Fu);
L_80AFEE6: cyc -= 2; if (fz || fn != fv) goto L_80AFEEA;
L_80AFEE8: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80AFEEA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AFEEC: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80AFEEE: cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
L_80AFEF0: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80AFEF2: cyc -= 2; w8(r2 + 16, r0);
L_80AFEF4: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AFEF6: cyc -= 2; SUBS(r0, r0, r1);
L_80AFEF8: cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
L_80AFEFA: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80AFEFC: cyc -= 2; w8(r2 + 17, r0);
L_80AFEFE: cyc -= 2; r1 = rd8(r2 + 0);
L_80AFF00: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AFF02: cyc -= 2; r0 &= r1; NZ(r0);
L_80AFF04: cyc -= 2; ADDS(r3, r1, 0x0u);
L_80AFF06: cyc -= 2; CMP(r0, 0x0u);
L_80AFF08: cyc -= 2; if (fz) goto L_80AFF42;
L_80AFF0A: cyc -= 2; r1 = 0xEu; NZ(r1);
L_80AFF0C: cyc -= 2; r1 = ldrsb(r2 + r1);
L_80AFF0E: cyc -= 2; r0 = rd8(r2 + 15);
L_80AFF10: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_80AFF12: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80AFF14: cyc -= 2; r1 = ldrsb(r2 + r1);
L_80AFF16: cyc -= 2; ADDS(r1, r1, r0);
L_80AFF18: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AFF1A: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80AFF1C: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80AFF1E: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80AFF20: cyc -= 2; ADDS(r1, r1, r0);
L_80AFF22: cyc -= 2; r0 = 0xBu; NZ(r0);
L_80AFF24: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80AFF26: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80AFF28: cyc -= 2; ADDS(r1, r1, r0);
L_80AFF2A: cyc -= 2; r0 = rd8(r2 + 13);
L_80AFF2C: cyc -= 2; ADDS(r1, r1, r0);
L_80AFF2E: cyc -= 2; r0 = rd8(r2 + 24);
L_80AFF30: cyc -= 2; CMP(r0, 0x0u);
L_80AFF32: cyc -= 2; if (!fz) goto L_80AFF3C;
L_80AFF34: cyc -= 2; r0 = 0x16u; NZ(r0);
L_80AFF36: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80AFF38: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80AFF3A: cyc -= 2; ADDS(r1, r1, r0);
L_80AFF3C: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_80AFF3E: cyc -= 2; w8(r2 + 8, r0);
L_80AFF40: cyc -= 2; w8(r2 + 9, r1);
L_80AFF42: cyc -= 2; r0 = 0xFAu; NZ(r0);
L_80AFF44: cyc -= 2; r0 &= r3; NZ(r0);
L_80AFF46: cyc -= 2; w8(r2 + 0, r0);
L_80AFF48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80AFF4A: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80AFF4C: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80AFF4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9568(void)
{
    REGS();
    switch (pc) {
    case 0x80AFF50u: goto L_80AFF50;
    case 0x80AFF52u: goto L_80AFF52;
    case 0x80AFF54u: goto L_80AFF54;
    case 0x80AFF56u: goto L_80AFF56;
    case 0x80AFF58u: goto L_80AFF58;
    case 0x80AFF5Au: goto L_80AFF5A;
    case 0x80AFF5Cu: goto L_80AFF5C;
    case 0x80AFF5Eu: goto L_80AFF5E;
    case 0x80AFF60u: goto L_80AFF60;
    case 0x80AFF62u: goto L_80AFF62;
    case 0x80AFF64u: goto L_80AFF64;
    case 0x80AFF66u: goto L_80AFF66;
    case 0x80AFF68u: goto L_80AFF68;
    case 0x80AFF6Au: goto L_80AFF6A;
    case 0x80AFF6Cu: goto L_80AFF6C;
    case 0x80AFF6Eu: goto L_80AFF6E;
    case 0x80AFF70u: goto L_80AFF70;
    case 0x80AFF72u: goto L_80AFF72;
    case 0x80AFF74u: goto L_80AFF74;
    case 0x80AFF76u: goto L_80AFF76;
    case 0x80AFF78u: goto L_80AFF78;
    case 0x80AFF7Au: goto L_80AFF7A;
    case 0x80AFF7Cu: goto L_80AFF7C;
    case 0x80AFF7Eu: goto L_80AFF7E;
    case 0x80AFF80u: goto L_80AFF80;
    default: goto bad;
    }
L_80AFF50: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AFF52: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AFF54: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80AFF56: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80AFF58: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_80AFF5A: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_80AFF5C: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_80AFF5E: cyc -= 2; r12 = r2;
L_80AFF60: cyc -= 2; CMP(r0, 0x4u);
L_80AFF62: cyc -= 2; if (!fz) { pc = 0x80AFF88u; goto out; }
L_80AFF64: cyc -= 2; CMP(r5, 0x14u);
L_80AFF66: cyc -= 2; if (fc && !fz) goto L_80AFF6C;
L_80AFF68: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80AFF6A: cyc -= 2; goto L_80AFF7A;
L_80AFF6C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AFF6E: cyc -= 2; SUBS(r0, r0, 0x15u);
L_80AFF70: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AFF72: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_80AFF74: cyc -= 2; CMP(r5, 0x3Bu);
L_80AFF76: cyc -= 2; if (!fc || fz) goto L_80AFF7A;
L_80AFF78: cyc -= 2; r5 = 0x3Bu; NZ(r5);
L_80AFF7A: cyc -= 2; r0 = 0x8B081FCu;
L_80AFF7C: cyc -= 2; ADDS(r0, r5, r0);
L_80AFF7E: cyc -= 2; r0 = rd8(r0 + 0);
L_80AFF80: cyc -= 2; { pc = 0x80AFFEAu; goto out; }
    pc = 0x80AFF82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9569(void)
{
    REGS();
    switch (pc) {
    case 0x80AFF88u: goto L_80AFF88;
    case 0x80AFF8Au: goto L_80AFF8A;
    case 0x80AFF8Cu: goto L_80AFF8C;
    case 0x80AFF8Eu: goto L_80AFF8E;
    case 0x80AFF90u: goto L_80AFF90;
    case 0x80AFF92u: goto L_80AFF92;
    case 0x80AFF94u: goto L_80AFF94;
    case 0x80AFF96u: goto L_80AFF96;
    case 0x80AFF98u: goto L_80AFF98;
    case 0x80AFF9Au: goto L_80AFF9A;
    case 0x80AFF9Cu: goto L_80AFF9C;
    case 0x80AFF9Eu: goto L_80AFF9E;
    case 0x80AFFA0u: goto L_80AFFA0;
    case 0x80AFFA2u: goto L_80AFFA2;
    case 0x80AFFA4u: goto L_80AFFA4;
    case 0x80AFFA6u: goto L_80AFFA6;
    case 0x80AFFA8u: goto L_80AFFA8;
    case 0x80AFFAAu: goto L_80AFFAA;
    case 0x80AFFACu: goto L_80AFFAC;
    case 0x80AFFAEu: goto L_80AFFAE;
    case 0x80AFFB0u: goto L_80AFFB0;
    case 0x80AFFB2u: goto L_80AFFB2;
    case 0x80AFFB4u: goto L_80AFFB4;
    case 0x80AFFB6u: goto L_80AFFB6;
    case 0x80AFFB8u: goto L_80AFFB8;
    case 0x80AFFBAu: goto L_80AFFBA;
    case 0x80AFFBCu: goto L_80AFFBC;
    case 0x80AFFBEu: goto L_80AFFBE;
    case 0x80AFFC0u: goto L_80AFFC0;
    case 0x80AFFC2u: goto L_80AFFC2;
    case 0x80AFFC4u: goto L_80AFFC4;
    case 0x80AFFC6u: goto L_80AFFC6;
    case 0x80AFFC8u: goto L_80AFFC8;
    case 0x80AFFCAu: goto L_80AFFCA;
    case 0x80AFFCCu: goto L_80AFFCC;
    case 0x80AFFCEu: goto L_80AFFCE;
    case 0x80AFFD0u: goto L_80AFFD0;
    case 0x80AFFD2u: goto L_80AFFD2;
    case 0x80AFFD4u: goto L_80AFFD4;
    case 0x80AFFD6u: goto L_80AFFD6;
    case 0x80AFFD8u: goto L_80AFFD8;
    case 0x80AFFDAu: goto L_80AFFDA;
    case 0x80AFFDCu: goto L_80AFFDC;
    case 0x80AFFDEu: goto L_80AFFDE;
    case 0x80AFFE0u: goto L_80AFFE0;
    case 0x80AFFE2u: goto L_80AFFE2;
    case 0x80AFFE4u: goto L_80AFFE4;
    case 0x80AFFE6u: goto L_80AFFE6;
    case 0x80AFFE8u: goto L_80AFFE8;
    case 0x80AFFEAu: goto L_80AFFEA;
    case 0x80AFFECu: goto L_80AFFEC;
    case 0x80AFFEEu: goto L_80AFFEE;
    default: goto bad;
    }
L_80AFF88: cyc -= 2; CMP(r5, 0x23u);
L_80AFF8A: cyc -= 2; if (fc && !fz) goto L_80AFF94;
L_80AFF8C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AFF8E: cyc -= 2; r12 = r0;
L_80AFF90: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80AFF92: cyc -= 2; goto L_80AFFA6;
L_80AFF94: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AFF96: cyc -= 2; SUBS(r0, r0, 0x24u);
L_80AFF98: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AFF9A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_80AFF9C: cyc -= 2; CMP(r5, 0x82u);
L_80AFF9E: cyc -= 2; if (!fc || fz) goto L_80AFFA6;
L_80AFFA0: cyc -= 2; r5 = 0x82u; NZ(r5);
L_80AFFA2: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80AFFA4: cyc -= 2; r12 = r1;
L_80AFFA6: cyc -= 2; r3 = 0x8B08160u;
L_80AFFA8: cyc -= 2; ADDS(r0, r5, r3);
L_80AFFAA: cyc -= 2; r6 = rd8(r0 + 0);
L_80AFFAC: cyc -= 2; r4 = 0x8B081E4u;
L_80AFFAE: cyc -= 2; r2 = 0xFu; NZ(r2);
L_80AFFB0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AFFB2: cyc -= 2; r0 &= r2; NZ(r0);
L_80AFFB4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AFFB6: cyc -= 2; ADDS(r0, r0, r4);
L_80AFFB8: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80AFFBA: cyc -= 2; r1 = ldrsh(r0 + r7);
L_80AFFBC: cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80AFFBE: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80AFFC0: cyc -= 2; r6 = asr_r(r6, r0 & 255, &fc); NZ(r6);
L_80AFFC2: cyc -= 2; ADDS(r0, r5, 0x1u);
L_80AFFC4: cyc -= 2; ADDS(r0, r0, r3);
L_80AFFC6: cyc -= 2; r1 = rd8(r0 + 0);
L_80AFFC8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AFFCA: cyc -= 2; r0 &= r2; NZ(r0);
L_80AFFCC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AFFCE: cyc -= 2; ADDS(r0, r0, r4);
L_80AFFD0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AFFD2: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80AFFD4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80AFFD6: cyc -= 2; r0 = asr_r(r0, r1 & 255, &fc); NZ(r0);
L_80AFFD8: cyc -= 2; SUBS(r0, r0, r6);
L_80AFFDA: cyc -= 2; r7 = r12;
L_80AFFDC: cyc -= 2; r7 *= r0; NZ(r7); cyc -= 3;
L_80AFFDE: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80AFFE0: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_80AFFE2: cyc -= 2; ADDS(r0, r6, r0);
L_80AFFE4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80AFFE6: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80AFFE8: cyc -= 2; ADDS(r0, r0, r1);
L_80AFFEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80AFFEC: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80AFFEE: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80AFFF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9570(void)
{
    REGS();
    switch (pc) {
    case 0x80AFFF8u: goto L_80AFFF8;
    case 0x80AFFFAu: goto L_80AFFFA;
    case 0x80AFFFCu: goto L_80AFFFC;
    case 0x80AFFFEu: goto L_80AFFFE;
    case 0x80B0000u: goto L_80B0000;
    case 0x80B0002u: goto L_80B0002;
    case 0x80B0004u: goto L_80B0004;
    case 0x80B0006u: goto L_80B0006;
    case 0x80B0008u: goto L_80B0008;
    case 0x80B000Au: goto L_80B000A;
    case 0x80B000Cu: goto L_80B000C;
    case 0x80B000Eu: goto L_80B000E;
    case 0x80B0010u: goto L_80B0010;
    case 0x80B0012u: goto L_80B0012;
    case 0x80B0014u: goto L_80B0014;
    case 0x80B0016u: goto L_80B0016;
    case 0x80B0018u: goto L_80B0018;
    case 0x80B001Au: goto L_80B001A;
    case 0x80B001Cu: goto L_80B001C;
    default: goto bad;
    }
L_80AFFF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AFFFA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AFFFC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80AFFFE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80B0000: cyc -= 2; CMP(r0, 0x2u);
L_80B0002: cyc -= 2; if (fz) { pc = 0x80B0024u; goto out; }
L_80B0004: cyc -= 2; CMP(r0, 0x2u);
L_80B0006: cyc -= 2; if (!fz && fn == fv) goto L_80B000E;
L_80B0008: cyc -= 2; CMP(r0, 0x1u);
L_80B000A: cyc -= 2; if (fz) goto L_80B0014;
L_80B000C: cyc -= 2; { pc = 0x80B0038u; goto out; }
L_80B000E: cyc -= 2; CMP(r1, 0x3u);
L_80B0010: cyc -= 2; if (fz) { pc = 0x80B002Cu; goto out; }
L_80B0012: cyc -= 2; { pc = 0x80B0038u; goto out; }
L_80B0014: cyc -= 2; r1 = 0x4000063u;
L_80B0016: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80B0018: cyc -= 2; w8(r1 + 0, r0);
L_80B001A: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80B001C: cyc -= 2; { pc = 0x80B0040u; goto out; }
    pc = 0x80B001Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9571(void)
{
    REGS();
    switch (pc) {
    case 0x80B0024u: goto L_80B0024;
    case 0x80B0026u: goto L_80B0026;
    default: goto bad;
    }
L_80B0024: cyc -= 2; r1 = 0x4000069u;
L_80B0026: cyc -= 2; { pc = 0x80B003Au; goto out; }
    pc = 0x80B0028u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9572(void)
{
    REGS();
    switch (pc) {
    case 0x80B002Cu: goto L_80B002C;
    case 0x80B002Eu: goto L_80B002E;
    case 0x80B0030u: goto L_80B0030;
    default: goto bad;
    }
L_80B002C: cyc -= 2; r1 = 0x4000070u;
L_80B002E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80B0030: cyc -= 2; { pc = 0x80B0042u; goto out; }
    pc = 0x80B0032u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9573(void)
{
    REGS();
    switch (pc) {
    case 0x80B0038u: goto L_80B0038;
    case 0x80B003Au: goto L_80B003A;
    case 0x80B003Cu: goto L_80B003C;
    case 0x80B003Eu: goto L_80B003E;
    case 0x80B0040u: goto L_80B0040;
    case 0x80B0042u: goto L_80B0042;
    case 0x80B0044u: goto L_80B0044;
    case 0x80B0046u: goto L_80B0046;
    default: goto bad;
    }
L_80B0038: cyc -= 2; r1 = 0x4000079u;
L_80B003A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80B003C: cyc -= 2; w8(r1 + 0, r0);
L_80B003E: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80B0040: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80B0042: cyc -= 2; w8(r1 + 0, r0);
L_80B0044: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80B0046: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B0048u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9574(void)
{
    REGS();
    switch (pc) {
    case 0x80B004Cu: goto L_80B004C;
    case 0x80B004Eu: goto L_80B004E;
    case 0x80B0050u: goto L_80B0050;
    case 0x80B0052u: goto L_80B0052;
    case 0x80B0054u: goto L_80B0054;
    case 0x80B0056u: goto L_80B0056;
    case 0x80B0058u: goto L_80B0058;
    case 0x80B005Au: goto L_80B005A;
    case 0x80B005Cu: goto L_80B005C;
    case 0x80B005Eu: goto L_80B005E;
    case 0x80B0060u: goto L_80B0060;
    case 0x80B0062u: goto L_80B0062;
    case 0x80B0064u: goto L_80B0064;
    case 0x80B0066u: goto L_80B0066;
    case 0x80B0068u: goto L_80B0068;
    case 0x80B006Au: goto L_80B006A;
    case 0x80B006Cu: goto L_80B006C;
    case 0x80B006Eu: goto L_80B006E;
    case 0x80B0070u: goto L_80B0070;
    case 0x80B0072u: goto L_80B0072;
    case 0x80B0074u: goto L_80B0074;
    case 0x80B0076u: goto L_80B0076;
    case 0x80B0078u: goto L_80B0078;
    case 0x80B007Au: goto L_80B007A;
    case 0x80B007Cu: goto L_80B007C;
    case 0x80B007Eu: goto L_80B007E;
    case 0x80B0080u: goto L_80B0080;
    case 0x80B0082u: goto L_80B0082;
    case 0x80B0084u: goto L_80B0084;
    case 0x80B0086u: goto L_80B0086;
    case 0x80B0088u: goto L_80B0088;
    case 0x80B008Au: goto L_80B008A;
    case 0x80B008Cu: goto L_80B008C;
    case 0x80B008Eu: goto L_80B008E;
    case 0x80B0090u: goto L_80B0090;
    case 0x80B0092u: goto L_80B0092;
    case 0x80B0094u: goto L_80B0094;
    case 0x80B0096u: goto L_80B0096;
    case 0x80B0098u: goto L_80B0098;
    case 0x80B009Au: goto L_80B009A;
    case 0x80B009Cu: goto L_80B009C;
    case 0x80B009Eu: goto L_80B009E;
    case 0x80B00A0u: goto L_80B00A0;
    case 0x80B00A2u: goto L_80B00A2;
    case 0x80B00A4u: goto L_80B00A4;
    case 0x80B00A6u: goto L_80B00A6;
    case 0x80B00A8u: goto L_80B00A8;
    case 0x80B00AAu: goto L_80B00AA;
    case 0x80B00ACu: goto L_80B00AC;
    case 0x80B00AEu: goto L_80B00AE;
    case 0x80B00B0u: goto L_80B00B0;
    default: goto bad;
    }
L_80B004C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80B004E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80B0050: cyc -= 2; r0 = rd8(r2 + 2);
L_80B0052: cyc -= 2; r1 = rd8(r2 + 3);
L_80B0054: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_80B0056: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_80B0058: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B005A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_80B005C: cyc -= 2; CMP(r4, r1);
L_80B005E: cyc -= 2; if (!fc) goto L_80B006C;
L_80B0060: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
L_80B0062: cyc -= 2; CMP(r0, r1);
L_80B0064: cyc -= 2; if (!fc) goto L_80B0078;
L_80B0066: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80B0068: cyc -= 2; w8(r2 + 27, r0);
L_80B006A: cyc -= 2; goto L_80B0086;
L_80B006C: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
L_80B006E: cyc -= 2; CMP(r0, r4);
L_80B0070: cyc -= 2; if (!fc) goto L_80B0078;
L_80B0072: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80B0074: cyc -= 2; w8(r2 + 27, r0);
L_80B0076: cyc -= 2; goto L_80B0086;
L_80B0078: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80B007A: cyc -= 2; w8(r2 + 27, r0);
L_80B007C: cyc -= 2; r0 = rd8(r2 + 2);
L_80B007E: cyc -= 2; r1 = rd8(r2 + 3);
L_80B0080: cyc -= 2; ADDS(r0, r0, r1);
L_80B0082: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_80B0084: cyc -= 2; goto L_80B0096;
L_80B0086: cyc -= 2; r0 = rd8(r2 + 2);
L_80B0088: cyc -= 2; r1 = rd8(r2 + 3);
L_80B008A: cyc -= 2; ADDS(r0, r0, r1);
L_80B008C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_80B008E: cyc -= 2; w8(r2 + 10, r0);
L_80B0090: cyc -= 2; CMP(r0, 0xFu);
L_80B0092: cyc -= 2; if (!fc || fz) goto L_80B0098;
L_80B0094: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80B0096: cyc -= 2; w8(r2 + 10, r0);
L_80B0098: cyc -= 2; r1 = rd8(r2 + 10);
L_80B009A: cyc -= 2; r0 = rd8(r2 + 6);
L_80B009C: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_80B009E: cyc -= 2; ADDS(r0, r0, 0xFu);
L_80B00A0: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80B00A2: cyc -= 2; w8(r2 + 25, r0);
L_80B00A4: cyc -= 2; r1 = rd8(r2 + 27);
L_80B00A6: cyc -= 2; r0 = rd8(r2 + 28);
L_80B00A8: cyc -= 2; r0 &= r1; NZ(r0);
L_80B00AA: cyc -= 2; w8(r2 + 27, r0);
L_80B00AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80B00AE: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80B00B0: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B00B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9575(void)
{
    REGS();
    switch (pc) {
    case 0x80B00B4u: goto L_80B00B4;
    case 0x80B00B6u: goto L_80B00B6;
    case 0x80B00B8u: goto L_80B00B8;
    case 0x80B00BAu: goto L_80B00BA;
    case 0x80B00BCu: goto L_80B00BC;
    case 0x80B00BEu: goto L_80B00BE;
    case 0x80B00C0u: goto L_80B00C0;
    case 0x80B00C2u: goto L_80B00C2;
    case 0x80B00C4u: goto L_80B00C4;
    case 0x80B00C6u: goto L_80B00C6;
    case 0x80B00C8u: goto L_80B00C8;
    case 0x80B00CAu: goto L_80B00CA;
    case 0x80B00CCu: goto L_80B00CC;
    case 0x80B00CEu: goto L_80B00CE;
    case 0x80B00D0u: goto L_80B00D0;
    case 0x80B00D2u: goto L_80B00D2;
    default: goto bad;
    }
L_80B00B4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80B00B6: cyc -= 2; r7 = r10;
L_80B00B8: cyc -= 2; r6 = r9;
L_80B00BA: cyc -= 2; r5 = r8_;
L_80B00BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80B00BE: cyc -= 2; r13 -= 36;
L_80B00C0: cyc -= 2; r0 = 0x3007FF0u;
L_80B00C2: cyc -= 2; r0 = ldr32(r0 + 0);
L_80B00C4: cyc -= 2; w32(r13 + 8, r0);
L_80B00C6: cyc -= 2; r0 = rd8(r0 + 10);
L_80B00C8: cyc -= 2; CMP(r0, 0x0u);
L_80B00CA: cyc -= 2; if (fz) { pc = 0x80B00D8u; goto out; }
L_80B00CC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80B00CE: cyc -= 2; r1 = ldr32(r13 + 8);
L_80B00D0: cyc -= 2; w8(r1 + 10, r0);
L_80B00D2: cyc -= 2; { pc = 0x80B00DEu; goto out; }
    pc = 0x80B00D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9576(void)
{
    REGS();
    switch (pc) {
    case 0x80B00D8u: goto L_80B00D8;
    case 0x80B00DAu: goto L_80B00DA;
    case 0x80B00DCu: goto L_80B00DC;
    case 0x80B00DEu: goto L_80B00DE;
    case 0x80B00E0u: goto L_80B00E0;
    case 0x80B00E2u: goto L_80B00E2;
    case 0x80B00E4u: goto L_80B00E4;
    case 0x80B00E6u: goto L_80B00E6;
    case 0x80B00E8u: goto L_80B00E8;
    case 0x80B00EAu: goto L_80B00EA;
    case 0x80B00ECu: goto L_80B00EC;
    case 0x80B00EEu: goto L_80B00EE;
    case 0x80B00F0u: goto L_80B00F0;
    case 0x80B00F2u: goto L_80B00F2;
    case 0x80B00F4u: goto L_80B00F4;
    case 0x80B00F6u: goto L_80B00F6;
    case 0x80B00F8u: goto L_80B00F8;
    case 0x80B00FAu: goto L_80B00FA;
    case 0x80B00FCu: goto L_80B00FC;
    case 0x80B00FEu: goto L_80B00FE;
    case 0x80B0100u: goto L_80B0100;
    case 0x80B0102u: goto L_80B0102;
    case 0x80B0104u: goto L_80B0104;
    case 0x80B0106u: goto L_80B0106;
    case 0x80B0108u: goto L_80B0108;
    case 0x80B010Au: goto L_80B010A;
    case 0x80B010Cu: goto L_80B010C;
    case 0x80B010Eu: goto L_80B010E;
    case 0x80B0110u: goto L_80B0110;
    case 0x80B0112u: goto L_80B0112;
    case 0x80B0114u: goto L_80B0114;
    case 0x80B0116u: goto L_80B0116;
    case 0x80B0118u: goto L_80B0118;
    case 0x80B011Au: goto L_80B011A;
    case 0x80B011Cu: goto L_80B011C;
    case 0x80B011Eu: goto L_80B011E;
    case 0x80B0120u: goto L_80B0120;
    case 0x80B0122u: goto L_80B0122;
    case 0x80B0124u: goto L_80B0124;
    case 0x80B0126u: goto L_80B0126;
    default: goto bad;
    }
L_80B00D8: cyc -= 2; r0 = 0xEu; NZ(r0);
L_80B00DA: cyc -= 2; r3 = ldr32(r13 + 8);
L_80B00DC: cyc -= 2; w8(r3 + 10, r0);
L_80B00DE: cyc -= 2; r6 = 0x1u; NZ(r6);
L_80B00E0: cyc -= 2; r0 = ldr32(r13 + 8);
L_80B00E2: cyc -= 2; r4 = ldr32(r0 + 28);
L_80B00E4: cyc -= 2; r1 = r13;
L_80B00E6: cyc -= 2; w32(r13 + 28, r1);
L_80B00E8: cyc -= 2; r1 = rd8(r4 + 0);
L_80B00EA: cyc -= 2; r0 = 0xC7u; NZ(r0);
L_80B00EC: cyc -= 2; r0 &= r1; NZ(r0);
L_80B00EE: cyc -= 2; ADDS(r3, r6, 0x1u);
L_80B00F0: cyc -= 2; r10 = r3;
L_80B00F2: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80B00F4: cyc -= 2; ADDS(r1, r1, r4);
L_80B00F6: cyc -= 2; r9 = r1;
L_80B00F8: cyc -= 2; CMP(r0, 0x0u);
L_80B00FA: cyc -= 2; if (!fz) goto L_80B00FE;
L_80B00FC: cyc -= 2; { pc = 0x80B051Au; goto out; }
L_80B00FE: cyc -= 2; CMP(r6, 0x2u);
L_80B0100: cyc -= 2; if (fz) { pc = 0x80B0134u; goto out; }
L_80B0102: cyc -= 2; CMP(r6, 0x2u);
L_80B0104: cyc -= 2; if (!fz && fn == fv) goto L_80B010C;
L_80B0106: cyc -= 2; CMP(r6, 0x1u);
L_80B0108: cyc -= 2; if (fz) goto L_80B0112;
L_80B010A: cyc -= 2; { pc = 0x80B017Cu; goto out; }
L_80B010C: cyc -= 2; CMP(r6, 0x3u);
L_80B010E: cyc -= 2; if (fz) { pc = 0x80B0158u; goto out; }
L_80B0110: cyc -= 2; { pc = 0x80B017Cu; goto out; }
L_80B0112: cyc -= 2; r3 = 0x4000060u;
L_80B0114: cyc -= 2; w32(r13 + 12, r3);
L_80B0116: cyc -= 2; ADDS(r3, r3, 0x2u);
L_80B0118: cyc -= 2; r0 = 0x4000063u;
L_80B011A: cyc -= 2; w32(r13 + 16, r0);
L_80B011C: cyc -= 2; r1 = 0x4000064u;
L_80B011E: cyc -= 2; w32(r13 + 20, r1);
L_80B0120: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80B0122: cyc -= 2; w32(r13 + 24, r0);
L_80B0124: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80B0126: cyc -= 2; { pc = 0x80B0190u; goto out; }
    pc = 0x80B0128u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9577(void)
{
    REGS();
    switch (pc) {
    case 0x80B0134u: goto L_80B0134;
    case 0x80B0136u: goto L_80B0136;
    case 0x80B0138u: goto L_80B0138;
    case 0x80B013Au: goto L_80B013A;
    case 0x80B013Cu: goto L_80B013C;
    case 0x80B013Eu: goto L_80B013E;
    case 0x80B0140u: goto L_80B0140;
    case 0x80B0142u: goto L_80B0142;
    case 0x80B0144u: goto L_80B0144;
    case 0x80B0146u: goto L_80B0146;
    case 0x80B0148u: goto L_80B0148;
    default: goto bad;
    }
L_80B0134: cyc -= 2; r3 = 0x4000061u;
L_80B0136: cyc -= 2; w32(r13 + 12, r3);
L_80B0138: cyc -= 2; ADDS(r3, r3, 0x7u);
L_80B013A: cyc -= 2; r0 = 0x4000069u;
L_80B013C: cyc -= 2; w32(r13 + 16, r0);
L_80B013E: cyc -= 2; r1 = 0x400006Cu;
L_80B0140: cyc -= 2; w32(r13 + 20, r1);
L_80B0142: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80B0144: cyc -= 2; w32(r13 + 24, r0);
L_80B0146: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80B0148: cyc -= 2; { pc = 0x80B0190u; goto out; }
    pc = 0x80B014Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9578(void)
{
    REGS();
    switch (pc) {
    case 0x80B0158u: goto L_80B0158;
    case 0x80B015Au: goto L_80B015A;
    case 0x80B015Cu: goto L_80B015C;
    case 0x80B015Eu: goto L_80B015E;
    case 0x80B0160u: goto L_80B0160;
    case 0x80B0162u: goto L_80B0162;
    case 0x80B0164u: goto L_80B0164;
    case 0x80B0166u: goto L_80B0166;
    case 0x80B0168u: goto L_80B0168;
    case 0x80B016Au: goto L_80B016A;
    case 0x80B016Cu: goto L_80B016C;
    default: goto bad;
    }
L_80B0158: cyc -= 2; r3 = 0x4000070u;
L_80B015A: cyc -= 2; w32(r13 + 12, r3);
L_80B015C: cyc -= 2; ADDS(r3, r3, 0x2u);
L_80B015E: cyc -= 2; r0 = 0x4000073u;
L_80B0160: cyc -= 2; w32(r13 + 16, r0);
L_80B0162: cyc -= 2; r1 = 0x4000074u;
L_80B0164: cyc -= 2; w32(r13 + 20, r1);
L_80B0166: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80B0168: cyc -= 2; w32(r13 + 24, r0);
L_80B016A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80B016C: cyc -= 2; { pc = 0x80B0190u; goto out; }
    pc = 0x80B016Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9579(void)
{
    REGS();
    switch (pc) {
    case 0x80B017Cu: goto L_80B017C;
    case 0x80B017Eu: goto L_80B017E;
    case 0x80B0180u: goto L_80B0180;
    case 0x80B0182u: goto L_80B0182;
    case 0x80B0184u: goto L_80B0184;
    case 0x80B0186u: goto L_80B0186;
    case 0x80B0188u: goto L_80B0188;
    case 0x80B018Au: goto L_80B018A;
    case 0x80B018Cu: goto L_80B018C;
    case 0x80B018Eu: goto L_80B018E;
    case 0x80B0190u: goto L_80B0190;
    case 0x80B0192u: goto L_80B0192;
    case 0x80B0194u: goto L_80B0194;
    case 0x80B0196u: goto L_80B0196;
    case 0x80B0198u: goto L_80B0198;
    case 0x80B019Au: goto L_80B019A;
    case 0x80B019Cu: goto L_80B019C;
    case 0x80B019Eu: goto L_80B019E;
    case 0x80B01A0u: goto L_80B01A0;
    case 0x80B01A2u: goto L_80B01A2;
    case 0x80B01A4u: goto L_80B01A4;
    case 0x80B01A6u: goto L_80B01A6;
    case 0x80B01A8u: goto L_80B01A8;
    case 0x80B01AAu: goto L_80B01AA;
    case 0x80B01ACu: goto L_80B01AC;
    case 0x80B01AEu: goto L_80B01AE;
    case 0x80B01B0u: goto L_80B01B0;
    case 0x80B01B2u: goto L_80B01B2;
    case 0x80B01B4u: goto L_80B01B4;
    case 0x80B01B6u: goto L_80B01B6;
    case 0x80B01B8u: goto L_80B01B8;
    case 0x80B01BAu: goto L_80B01BA;
    case 0x80B01BCu: goto L_80B01BC;
    case 0x80B01BEu: goto L_80B01BE;
    case 0x80B01C0u: goto L_80B01C0;
    case 0x80B01C2u: goto L_80B01C2;
    case 0x80B01C4u: goto L_80B01C4;
    case 0x80B01C6u: goto L_80B01C6;
    case 0x80B01C8u: goto L_80B01C8;
    case 0x80B01CAu: goto L_80B01CA;
    case 0x80B01CCu: goto L_80B01CC;
    case 0x80B01CEu: goto L_80B01CE;
    case 0x80B01D0u: goto L_80B01D0;
    case 0x80B01D2u: goto L_80B01D2;
    case 0x80B01D4u: goto L_80B01D4;
    case 0x80B01D6u: goto L_80B01D6;
    case 0x80B01D8u: goto L_80B01D8;
    case 0x80B01DAu: goto L_80B01DA;
    case 0x80B01DCu: goto L_80B01DC;
    case 0x80B01DEu: goto L_80B01DE;
    case 0x80B01E0u: goto L_80B01E0;
    default: goto bad;
    }
L_80B017C: cyc -= 2; r3 = 0x4000071u;
L_80B017E: cyc -= 2; w32(r13 + 12, r3);
L_80B0180: cyc -= 2; ADDS(r3, r3, 0x7u);
L_80B0182: cyc -= 2; r0 = 0x4000079u;
L_80B0184: cyc -= 2; w32(r13 + 16, r0);
L_80B0186: cyc -= 2; r1 = 0x400007Cu;
L_80B0188: cyc -= 2; w32(r13 + 20, r1);
L_80B018A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80B018C: cyc -= 2; w32(r13 + 24, r0);
L_80B018E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80B0190: cyc -= 2; r1 = ldr32(r13 + 28);
L_80B0192: cyc -= 2; w8(r1 + 0, r0);
L_80B0194: cyc -= 2; r0 = ldr32(r13 + 8);
L_80B0196: cyc -= 2; r0 = rd8(r0 + 10);
L_80B0198: cyc -= 2; w32(r13 + 4, r0);
L_80B019A: cyc -= 2; r1 = ldr32(r13 + 16);
L_80B019C: cyc -= 2; r0 = rd8(r1 + 0);
L_80B019E: cyc -= 2; r8_ = r0;
L_80B01A0: cyc -= 2; r2 = rd8(r4 + 0);
L_80B01A2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80B01A4: cyc -= 2; r0 &= r2; NZ(r0);
L_80B01A6: cyc -= 2; CMP(r0, 0x0u);
L_80B01A8: cyc -= 2; if (fz) { pc = 0x80B028Au; goto out; }
L_80B01AA: cyc -= 2; r7 = 0x40u; NZ(r7);
L_80B01AC: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80B01AE: cyc -= 2; r0 &= r2; NZ(r0);
L_80B01B0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B01B2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_80B01B4: cyc -= 2; ADDS(r0, r6, 0x1u);
L_80B01B6: cyc -= 2; r10 = r0;
L_80B01B8: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80B01BA: cyc -= 2; ADDS(r1, r1, r4);
L_80B01BC: cyc -= 2; r9 = r1;
L_80B01BE: cyc -= 2; CMP(r5, 0x0u);
L_80B01C0: cyc -= 2; if (fz) goto L_80B01C4;
L_80B01C2: cyc -= 2; { pc = 0x80B02C0u; goto out; }
L_80B01C4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80B01C6: cyc -= 2; w8(r4 + 0, r0);
L_80B01C8: cyc -= 2; w8(r4 + 29, r0);
L_80B01CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80B01CC: cyc -= 2; w32(r13 + 32, r3);
L_80B01CE: cyc -= 2; r14 = 0x80AF1D2u;
L_80B01D0: cyc -= 2; { u32 t = r14 + 3706; r14 = 0x80B01D3u; pc = t & ~1u; goto out; }
L_80B01D2: cyc -= 2; r3 = ldr32(r13 + 32);
L_80B01D4: cyc -= 2; CMP(r6, 0x2u);
L_80B01D6: cyc -= 2; if (fz) { pc = 0x80B01FCu; goto out; }
L_80B01D8: cyc -= 2; CMP(r6, 0x2u);
L_80B01DA: cyc -= 2; if (!fz && fn == fv) { pc = 0x80B01F0u; goto out; }
L_80B01DC: cyc -= 2; CMP(r6, 0x1u);
L_80B01DE: cyc -= 2; if (fz) { pc = 0x80B01F6u; goto out; }
L_80B01E0: cyc -= 2; { pc = 0x80B0250u; goto out; }
    pc = 0x80B01E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9580(void)
{
    REGS();
    switch (pc) {
    case 0x80B01F0u: goto L_80B01F0;
    case 0x80B01F2u: goto L_80B01F2;
    case 0x80B01F4u: goto L_80B01F4;
    case 0x80B01F6u: goto L_80B01F6;
    case 0x80B01F8u: goto L_80B01F8;
    case 0x80B01FAu: goto L_80B01FA;
    case 0x80B01FCu: goto L_80B01FC;
    case 0x80B01FEu: goto L_80B01FE;
    case 0x80B0200u: goto L_80B0200;
    case 0x80B0202u: goto L_80B0202;
    case 0x80B0204u: goto L_80B0204;
    case 0x80B0206u: goto L_80B0206;
    case 0x80B0208u: goto L_80B0208;
    case 0x80B020Au: goto L_80B020A;
    case 0x80B020Cu: goto L_80B020C;
    case 0x80B020Eu: goto L_80B020E;
    case 0x80B0210u: goto L_80B0210;
    case 0x80B0212u: goto L_80B0212;
    case 0x80B0214u: goto L_80B0214;
    case 0x80B0216u: goto L_80B0216;
    case 0x80B0218u: goto L_80B0218;
    case 0x80B021Au: goto L_80B021A;
    case 0x80B021Cu: goto L_80B021C;
    case 0x80B021Eu: goto L_80B021E;
    case 0x80B0220u: goto L_80B0220;
    case 0x80B0222u: goto L_80B0222;
    case 0x80B0224u: goto L_80B0224;
    case 0x80B0226u: goto L_80B0226;
    case 0x80B0228u: goto L_80B0228;
    case 0x80B022Au: goto L_80B022A;
    case 0x80B022Cu: goto L_80B022C;
    case 0x80B022Eu: goto L_80B022E;
    case 0x80B0230u: goto L_80B0230;
    case 0x80B0232u: goto L_80B0232;
    case 0x80B0234u: goto L_80B0234;
    case 0x80B0236u: goto L_80B0236;
    case 0x80B0238u: goto L_80B0238;
    case 0x80B023Au: goto L_80B023A;
    case 0x80B023Cu: goto L_80B023C;
    case 0x80B023Eu: goto L_80B023E;
    case 0x80B0240u: goto L_80B0240;
    default: goto bad;
    }
L_80B01F0: cyc -= 2; CMP(r6, 0x3u);
L_80B01F2: cyc -= 2; if (fz) goto L_80B0208;
L_80B01F4: cyc -= 2; { pc = 0x80B0250u; goto out; }
L_80B01F6: cyc -= 2; r0 = rd8(r4 + 31);
L_80B01F8: cyc -= 2; r1 = ldr32(r13 + 12);
L_80B01FA: cyc -= 2; w8(r1 + 0, r0);
L_80B01FC: cyc -= 2; r0 = ldr32(r4 + 36);
L_80B01FE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80B0200: cyc -= 2; r1 = rd8(r4 + 30);
L_80B0202: cyc -= 2; ADDS(r0, r0, r1);
L_80B0204: cyc -= 2; w8(r3 + 0, r0);
L_80B0206: cyc -= 2; { pc = 0x80B025Cu; goto out; }
L_80B0208: cyc -= 2; r1 = ldr32(r4 + 36);
L_80B020A: cyc -= 2; r0 = ldr32(r4 + 40);
L_80B020C: cyc -= 2; CMP(r1, r0);
L_80B020E: cyc -= 2; if (fz) goto L_80B0230;
L_80B0210: cyc -= 2; r0 = ldr32(r13 + 12);
L_80B0212: cyc -= 2; w8(r0 + 0, r7);
L_80B0214: cyc -= 2; r1 = 0x4000090u;
L_80B0216: cyc -= 2; r2 = ldr32(r4 + 36);
L_80B0218: cyc -= 2; r0 = ldr32(r2 + 0);
L_80B021A: cyc -= 2; w32(r1 + 0, r0);
L_80B021C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80B021E: cyc -= 2; r0 = ldr32(r2 + 4);
L_80B0220: cyc -= 2; w32(r1 + 0, r0);
L_80B0222: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80B0224: cyc -= 2; r0 = ldr32(r2 + 8);
L_80B0226: cyc -= 2; w32(r1 + 0, r0);
L_80B0228: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80B022A: cyc -= 2; r0 = ldr32(r2 + 12);
L_80B022C: cyc -= 2; w32(r1 + 0, r0);
L_80B022E: cyc -= 2; w32(r4 + 40, r2);
L_80B0230: cyc -= 2; r1 = ldr32(r13 + 12);
L_80B0232: cyc -= 2; w8(r1 + 0, r5);
L_80B0234: cyc -= 2; r0 = rd8(r4 + 30);
L_80B0236: cyc -= 2; w8(r3 + 0, r0);
L_80B0238: cyc -= 2; r0 = rd8(r4 + 30);
L_80B023A: cyc -= 2; CMP(r0, 0x0u);
L_80B023C: cyc -= 2; if (fz) { pc = 0x80B0248u; goto out; }
L_80B023E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80B0240: cyc -= 2; { pc = 0x80B026Au; goto out; }
    pc = 0x80B0242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9581(void)
{
    REGS();
    switch (pc) {
    case 0x80B0248u: goto L_80B0248;
    case 0x80B024Au: goto L_80B024A;
    case 0x80B024Cu: goto L_80B024C;
    case 0x80B024Eu: goto L_80B024E;
    case 0x80B0250u: goto L_80B0250;
    case 0x80B0252u: goto L_80B0252;
    case 0x80B0254u: goto L_80B0254;
    case 0x80B0256u: goto L_80B0256;
    case 0x80B0258u: goto L_80B0258;
    case 0x80B025Au: goto L_80B025A;
    case 0x80B025Cu: goto L_80B025C;
    case 0x80B025Eu: goto L_80B025E;
    case 0x80B0260u: goto L_80B0260;
    case 0x80B0262u: goto L_80B0262;
    case 0x80B0264u: goto L_80B0264;
    case 0x80B0266u: goto L_80B0266;
    case 0x80B0268u: goto L_80B0268;
    case 0x80B026Au: goto L_80B026A;
    case 0x80B026Cu: goto L_80B026C;
    case 0x80B026Eu: goto L_80B026E;
    case 0x80B0270u: goto L_80B0270;
    case 0x80B0272u: goto L_80B0272;
    case 0x80B0274u: goto L_80B0274;
    case 0x80B0276u: goto L_80B0276;
    case 0x80B0278u: goto L_80B0278;
    case 0x80B027Au: goto L_80B027A;
    case 0x80B027Cu: goto L_80B027C;
    case 0x80B027Eu: goto L_80B027E;
    case 0x80B0280u: goto L_80B0280;
    case 0x80B0282u: goto L_80B0282;
    case 0x80B0284u: goto L_80B0284;
    case 0x80B0286u: goto L_80B0286;
    case 0x80B0288u: goto L_80B0288;
    case 0x80B028Au: goto L_80B028A;
    case 0x80B028Cu: goto L_80B028C;
    case 0x80B028Eu: goto L_80B028E;
    case 0x80B0290u: goto L_80B0290;
    case 0x80B0292u: goto L_80B0292;
    case 0x80B0294u: goto L_80B0294;
    case 0x80B0296u: goto L_80B0296;
    case 0x80B0298u: goto L_80B0298;
    case 0x80B029Au: goto L_80B029A;
    case 0x80B029Cu: goto L_80B029C;
    case 0x80B029Eu: goto L_80B029E;
    case 0x80B02A0u: goto L_80B02A0;
    case 0x80B02A2u: goto L_80B02A2;
    case 0x80B02A4u: goto L_80B02A4;
    case 0x80B02A6u: goto L_80B02A6;
    case 0x80B02A8u: goto L_80B02A8;
    case 0x80B02AAu: goto L_80B02AA;
    case 0x80B02ACu: goto L_80B02AC;
    case 0x80B02AEu: goto L_80B02AE;
    case 0x80B02B0u: goto L_80B02B0;
    case 0x80B02B2u: goto L_80B02B2;
    case 0x80B02B4u: goto L_80B02B4;
    case 0x80B02B6u: goto L_80B02B6;
    case 0x80B02B8u: goto L_80B02B8;
    case 0x80B02BAu: goto L_80B02BA;
    case 0x80B02BCu: goto L_80B02BC;
    case 0x80B02BEu: goto L_80B02BE;
    case 0x80B02C0u: goto L_80B02C0;
    case 0x80B02C2u: goto L_80B02C2;
    case 0x80B02C4u: goto L_80B02C4;
    case 0x80B02C6u: goto L_80B02C6;
    case 0x80B02C8u: goto L_80B02C8;
    case 0x80B02CAu: goto L_80B02CA;
    case 0x80B02CCu: goto L_80B02CC;
    default: goto bad;
    }
L_80B0248: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80B024A: cyc -= 2; SUBS(r3, 0u, r3);
L_80B024C: cyc -= 2; w8(r4 + 26, r3);
L_80B024E: cyc -= 2; goto L_80B026C;
L_80B0250: cyc -= 2; r0 = rd8(r4 + 30);
L_80B0252: cyc -= 2; w8(r3 + 0, r0);
L_80B0254: cyc -= 2; r0 = ldr32(r4 + 36);
L_80B0256: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80B0258: cyc -= 2; r1 = ldr32(r13 + 20);
L_80B025A: cyc -= 2; w8(r1 + 0, r0);
L_80B025C: cyc -= 2; r0 = rd8(r4 + 4);
L_80B025E: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80B0260: cyc -= 2; r8_ = r0;
L_80B0262: cyc -= 2; r0 = rd8(r4 + 30);
L_80B0264: cyc -= 2; CMP(r0, 0x0u);
L_80B0266: cyc -= 2; if (fz) goto L_80B026A;
L_80B0268: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80B026A: cyc -= 2; w8(r4 + 26, r0);
L_80B026C: cyc -= 2; r1 = rd8(r4 + 4);
L_80B026E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80B0270: cyc -= 2; w8(r4 + 11, r1);
L_80B0272: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80B0274: cyc -= 2; r0 &= r1; NZ(r0);
L_80B0276: cyc -= 2; ADDS(r3, r6, 0x1u);
L_80B0278: cyc -= 2; r10 = r3;
L_80B027A: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80B027C: cyc -= 2; ADDS(r1, r1, r4);
L_80B027E: cyc -= 2; r9 = r1;
L_80B0280: cyc -= 2; CMP(r0, 0x0u);
L_80B0282: cyc -= 2; if (!fz) goto L_80B0286;
L_80B0284: cyc -= 2; { pc = 0x80B03DAu; goto out; }
L_80B0286: cyc -= 2; w8(r4 + 9, r2);
L_80B0288: cyc -= 2; { pc = 0x80B0408u; goto out; }
L_80B028A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80B028C: cyc -= 2; r0 &= r2; NZ(r0);
L_80B028E: cyc -= 2; CMP(r0, 0x0u);
L_80B0290: cyc -= 2; if (!fz) goto L_80B02A4;
L_80B0292: cyc -= 2; r0 = 0x4000084u;
L_80B0294: cyc -= 2; r1 = rd8(r0 + 0);
L_80B0296: cyc -= 2; r3 = ldr32(r13 + 28);
L_80B0298: cyc -= 2; r0 = rd8(r3 + 0);
L_80B029A: cyc -= 2; r1 = asr_r(r1, r0 & 255, &fc); NZ(r1);
L_80B029C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80B029E: cyc -= 2; r1 &= r0; NZ(r1);
L_80B02A0: cyc -= 2; CMP(r1, 0x0u);
L_80B02A2: cyc -= 2; if (!fz) { pc = 0x80B02D4u; goto out; }
L_80B02A4: cyc -= 2; r0 = rd8(r4 + 13);
L_80B02A6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80B02A8: cyc -= 2; w8(r4 + 13, r0);
L_80B02AA: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80B02AC: cyc -= 2; r0 &= r1; NZ(r0);
L_80B02AE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B02B0: cyc -= 2; ADDS(r3, r6, 0x1u);
L_80B02B2: cyc -= 2; r10 = r3;
L_80B02B4: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80B02B6: cyc -= 2; ADDS(r1, r1, r4);
L_80B02B8: cyc -= 2; r9 = r1;
L_80B02BA: cyc -= 2; CMP(r0, 0x0u);
L_80B02BC: cyc -= 2; if (fz || fn != fv) goto L_80B02C0;
L_80B02BE: cyc -= 2; { pc = 0x80B041Au; goto out; }
L_80B02C0: cyc -= 2; { u32 v = r6; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B02C2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80B02C4: cyc -= 2; r14 = 0x80AF2C8u;
L_80B02C6: cyc -= 2; { u32 t = r14 + 3376; r14 = 0x80B02C9u; pc = t & ~1u; goto out; }
L_80B02C8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80B02CA: cyc -= 2; w8(r4 + 0, r0);
L_80B02CC: cyc -= 2; { pc = 0x80B0516u; goto out; }
    pc = 0x80B02CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9582(void)
{
    REGS();
    switch (pc) {
    case 0x80B02D4u: goto L_80B02D4;
    case 0x80B02D6u: goto L_80B02D6;
    case 0x80B02D8u: goto L_80B02D8;
    case 0x80B02DAu: goto L_80B02DA;
    case 0x80B02DCu: goto L_80B02DC;
    case 0x80B02DEu: goto L_80B02DE;
    case 0x80B02E0u: goto L_80B02E0;
    case 0x80B02E2u: goto L_80B02E2;
    case 0x80B02E4u: goto L_80B02E4;
    case 0x80B02E6u: goto L_80B02E6;
    case 0x80B02E8u: goto L_80B02E8;
    case 0x80B02EAu: goto L_80B02EA;
    case 0x80B02ECu: goto L_80B02EC;
    case 0x80B02EEu: goto L_80B02EE;
    case 0x80B02F0u: goto L_80B02F0;
    case 0x80B02F2u: goto L_80B02F2;
    case 0x80B02F4u: goto L_80B02F4;
    case 0x80B02F6u: goto L_80B02F6;
    case 0x80B02F8u: goto L_80B02F8;
    case 0x80B02FAu: goto L_80B02FA;
    case 0x80B02FCu: goto L_80B02FC;
    case 0x80B02FEu: goto L_80B02FE;
    case 0x80B0300u: goto L_80B0300;
    case 0x80B0302u: goto L_80B0302;
    case 0x80B0304u: goto L_80B0304;
    case 0x80B0306u: goto L_80B0306;
    case 0x80B0308u: goto L_80B0308;
    case 0x80B030Au: goto L_80B030A;
    case 0x80B030Cu: goto L_80B030C;
    case 0x80B030Eu: goto L_80B030E;
    case 0x80B0310u: goto L_80B0310;
    case 0x80B0312u: goto L_80B0312;
    case 0x80B0314u: goto L_80B0314;
    case 0x80B0316u: goto L_80B0316;
    case 0x80B0318u: goto L_80B0318;
    case 0x80B031Au: goto L_80B031A;
    case 0x80B031Cu: goto L_80B031C;
    case 0x80B031Eu: goto L_80B031E;
    case 0x80B0320u: goto L_80B0320;
    case 0x80B0322u: goto L_80B0322;
    case 0x80B0324u: goto L_80B0324;
    case 0x80B0326u: goto L_80B0326;
    case 0x80B0328u: goto L_80B0328;
    case 0x80B032Au: goto L_80B032A;
    case 0x80B032Cu: goto L_80B032C;
    case 0x80B032Eu: goto L_80B032E;
    case 0x80B0330u: goto L_80B0330;
    case 0x80B0332u: goto L_80B0332;
    case 0x80B0334u: goto L_80B0334;
    case 0x80B0336u: goto L_80B0336;
    case 0x80B0338u: goto L_80B0338;
    case 0x80B033Au: goto L_80B033A;
    case 0x80B033Cu: goto L_80B033C;
    case 0x80B033Eu: goto L_80B033E;
    case 0x80B0340u: goto L_80B0340;
    case 0x80B0342u: goto L_80B0342;
    case 0x80B0344u: goto L_80B0344;
    case 0x80B0346u: goto L_80B0346;
    case 0x80B0348u: goto L_80B0348;
    case 0x80B034Au: goto L_80B034A;
    case 0x80B034Cu: goto L_80B034C;
    case 0x80B034Eu: goto L_80B034E;
    case 0x80B0350u: goto L_80B0350;
    case 0x80B0352u: goto L_80B0352;
    case 0x80B0354u: goto L_80B0354;
    case 0x80B0356u: goto L_80B0356;
    case 0x80B0358u: goto L_80B0358;
    case 0x80B035Au: goto L_80B035A;
    case 0x80B035Cu: goto L_80B035C;
    case 0x80B035Eu: goto L_80B035E;
    case 0x80B0360u: goto L_80B0360;
    case 0x80B0362u: goto L_80B0362;
    case 0x80B0364u: goto L_80B0364;
    case 0x80B0366u: goto L_80B0366;
    case 0x80B0368u: goto L_80B0368;
    case 0x80B036Au: goto L_80B036A;
    case 0x80B036Cu: goto L_80B036C;
    case 0x80B036Eu: goto L_80B036E;
    case 0x80B0370u: goto L_80B0370;
    case 0x80B0372u: goto L_80B0372;
    case 0x80B0374u: goto L_80B0374;
    case 0x80B0376u: goto L_80B0376;
    case 0x80B0378u: goto L_80B0378;
    case 0x80B037Au: goto L_80B037A;
    case 0x80B037Cu: goto L_80B037C;
    case 0x80B037Eu: goto L_80B037E;
    case 0x80B0380u: goto L_80B0380;
    case 0x80B0382u: goto L_80B0382;
    case 0x80B0384u: goto L_80B0384;
    case 0x80B0386u: goto L_80B0386;
    case 0x80B0388u: goto L_80B0388;
    case 0x80B038Au: goto L_80B038A;
    case 0x80B038Cu: goto L_80B038C;
    case 0x80B038Eu: goto L_80B038E;
    case 0x80B0390u: goto L_80B0390;
    case 0x80B0392u: goto L_80B0392;
    case 0x80B0394u: goto L_80B0394;
    case 0x80B0396u: goto L_80B0396;
    case 0x80B0398u: goto L_80B0398;
    case 0x80B039Au: goto L_80B039A;
    case 0x80B039Cu: goto L_80B039C;
    case 0x80B039Eu: goto L_80B039E;
    case 0x80B03A0u: goto L_80B03A0;
    case 0x80B03A2u: goto L_80B03A2;
    case 0x80B03A4u: goto L_80B03A4;
    case 0x80B03A6u: goto L_80B03A6;
    case 0x80B03A8u: goto L_80B03A8;
    case 0x80B03AAu: goto L_80B03AA;
    case 0x80B03ACu: goto L_80B03AC;
    case 0x80B03AEu: goto L_80B03AE;
    case 0x80B03B0u: goto L_80B03B0;
    case 0x80B03B2u: goto L_80B03B2;
    case 0x80B03B4u: goto L_80B03B4;
    case 0x80B03B6u: goto L_80B03B6;
    case 0x80B03B8u: goto L_80B03B8;
    case 0x80B03BAu: goto L_80B03BA;
    case 0x80B03BCu: goto L_80B03BC;
    case 0x80B03BEu: goto L_80B03BE;
    case 0x80B03C0u: goto L_80B03C0;
    case 0x80B03C2u: goto L_80B03C2;
    case 0x80B03C4u: goto L_80B03C4;
    case 0x80B03C6u: goto L_80B03C6;
    case 0x80B03C8u: goto L_80B03C8;
    case 0x80B03CAu: goto L_80B03CA;
    case 0x80B03CCu: goto L_80B03CC;
    case 0x80B03CEu: goto L_80B03CE;
    case 0x80B03D0u: goto L_80B03D0;
    case 0x80B03D2u: goto L_80B03D2;
    case 0x80B03D4u: goto L_80B03D4;
    case 0x80B03D6u: goto L_80B03D6;
    case 0x80B03D8u: goto L_80B03D8;
    case 0x80B03DAu: goto L_80B03DA;
    case 0x80B03DCu: goto L_80B03DC;
    case 0x80B03DEu: goto L_80B03DE;
    case 0x80B03E0u: goto L_80B03E0;
    case 0x80B03E2u: goto L_80B03E2;
    case 0x80B03E4u: goto L_80B03E4;
    case 0x80B03E6u: goto L_80B03E6;
    case 0x80B03E8u: goto L_80B03E8;
    case 0x80B03EAu: goto L_80B03EA;
    case 0x80B03ECu: goto L_80B03EC;
    case 0x80B03EEu: goto L_80B03EE;
    case 0x80B03F0u: goto L_80B03F0;
    case 0x80B03F2u: goto L_80B03F2;
    case 0x80B03F4u: goto L_80B03F4;
    case 0x80B03F6u: goto L_80B03F6;
    case 0x80B03F8u: goto L_80B03F8;
    case 0x80B03FAu: goto L_80B03FA;
    case 0x80B03FCu: goto L_80B03FC;
    case 0x80B03FEu: goto L_80B03FE;
    case 0x80B0400u: goto L_80B0400;
    case 0x80B0402u: goto L_80B0402;
    case 0x80B0404u: goto L_80B0404;
    case 0x80B0406u: goto L_80B0406;
    case 0x80B0408u: goto L_80B0408;
    case 0x80B040Au: goto L_80B040A;
    case 0x80B040Cu: goto L_80B040C;
    case 0x80B040Eu: goto L_80B040E;
    case 0x80B0410u: goto L_80B0410;
    case 0x80B0412u: goto L_80B0412;
    case 0x80B0414u: goto L_80B0414;
    case 0x80B0416u: goto L_80B0416;
    case 0x80B0418u: goto L_80B0418;
    case 0x80B041Au: goto L_80B041A;
    case 0x80B041Cu: goto L_80B041C;
    case 0x80B041Eu: goto L_80B041E;
    case 0x80B0420u: goto L_80B0420;
    case 0x80B0422u: goto L_80B0422;
    case 0x80B0424u: goto L_80B0424;
    case 0x80B0426u: goto L_80B0426;
    case 0x80B0428u: goto L_80B0428;
    case 0x80B042Au: goto L_80B042A;
    case 0x80B042Cu: goto L_80B042C;
    case 0x80B042Eu: goto L_80B042E;
    case 0x80B0430u: goto L_80B0430;
    case 0x80B0432u: goto L_80B0432;
    case 0x80B0434u: goto L_80B0434;
    case 0x80B0436u: goto L_80B0436;
    case 0x80B0438u: goto L_80B0438;
    case 0x80B043Au: goto L_80B043A;
    case 0x80B043Cu: goto L_80B043C;
    case 0x80B043Eu: goto L_80B043E;
    case 0x80B0440u: goto L_80B0440;
    case 0x80B0442u: goto L_80B0442;
    default: goto bad;
    }
L_80B02D4: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80B02D6: cyc -= 2; r0 &= r2; NZ(r0);
L_80B02D8: cyc -= 2; ADDS(r3, r6, 0x1u);
L_80B02DA: cyc -= 2; r10 = r3;
L_80B02DC: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80B02DE: cyc -= 2; ADDS(r1, r1, r4);
L_80B02E0: cyc -= 2; r9 = r1;
L_80B02E2: cyc -= 2; CMP(r0, 0x0u);
L_80B02E4: cyc -= 2; if (fz) goto L_80B0314;
L_80B02E6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80B02E8: cyc -= 2; r0 &= r2; NZ(r0);
L_80B02EA: cyc -= 2; CMP(r0, 0x0u);
L_80B02EC: cyc -= 2; if (fz) goto L_80B0314;
L_80B02EE: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_80B02F0: cyc -= 2; r0 &= r2; NZ(r0);
L_80B02F2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80B02F4: cyc -= 2; w8(r4 + 0, r0);
L_80B02F6: cyc -= 2; r1 = rd8(r4 + 7);
L_80B02F8: cyc -= 2; w8(r4 + 11, r1);
L_80B02FA: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80B02FC: cyc -= 2; r0 &= r1; NZ(r0);
L_80B02FE: cyc -= 2; CMP(r0, 0x0u);
L_80B0300: cyc -= 2; if (fz) goto L_80B0346;
L_80B0302: cyc -= 2; r0 = rd8(r4 + 29);
L_80B0304: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80B0306: cyc -= 2; r0 |= r1; NZ(r0);
L_80B0308: cyc -= 2; w8(r4 + 29, r0);
L_80B030A: cyc -= 2; CMP(r6, 0x3u);
L_80B030C: cyc -= 2; if (fz) goto L_80B0408;
L_80B030E: cyc -= 2; r3 = rd8(r4 + 7);
L_80B0310: cyc -= 2; r8_ = r3;
L_80B0312: cyc -= 2; goto L_80B0408;
L_80B0314: cyc -= 2; r0 = rd8(r4 + 11);
L_80B0316: cyc -= 2; CMP(r0, 0x0u);
L_80B0318: cyc -= 2; if (!fz) goto L_80B0408;
L_80B031A: cyc -= 2; CMP(r6, 0x3u);
L_80B031C: cyc -= 2; if (!fz) goto L_80B0326;
L_80B031E: cyc -= 2; r1 = rd8(r4 + 29);
L_80B0320: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80B0322: cyc -= 2; r0 |= r1; NZ(r0);
L_80B0324: cyc -= 2; w8(r4 + 29, r0);
L_80B0326: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80B0328: cyc -= 2; r14 = 0x80AF32Cu;
L_80B032A: cyc -= 2; { u32 t = r14 + 3360; r14 = 0x80B032Du; pc = t & ~1u; goto out; }
L_80B032C: cyc -= 2; r0 = rd8(r4 + 0);
L_80B032E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80B0330: cyc -= 2; r1 &= r0; NZ(r1);
L_80B0332: cyc -= 2; CMP(r1, 0x0u);
L_80B0334: cyc -= 2; if (!fz) goto L_80B0378;
L_80B0336: cyc -= 2; r0 = rd8(r4 + 9);
L_80B0338: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80B033A: cyc -= 2; w8(r4 + 9, r0);
L_80B033C: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80B033E: cyc -= 2; r0 &= r1; NZ(r0);
L_80B0340: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B0342: cyc -= 2; CMP(r0, 0x0u);
L_80B0344: cyc -= 2; if (!fz && fn == fv) goto L_80B0374;
L_80B0346: cyc -= 2; r1 = rd8(r4 + 10);
L_80B0348: cyc -= 2; r0 = rd8(r4 + 12);
L_80B034A: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_80B034C: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_80B034E: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_80B0350: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80B0352: cyc -= 2; w8(r4 + 9, r0);
L_80B0354: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B0356: cyc -= 2; CMP(r0, 0x0u);
L_80B0358: cyc -= 2; if (fz) { pc = 0x80B02C0u; goto out; }
L_80B035A: cyc -= 2; r0 = rd8(r4 + 0);
L_80B035C: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80B035E: cyc -= 2; r0 |= r1; NZ(r0);
L_80B0360: cyc -= 2; w8(r4 + 0, r0);
L_80B0362: cyc -= 2; r0 = rd8(r4 + 29);
L_80B0364: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80B0366: cyc -= 2; r0 |= r1; NZ(r0);
L_80B0368: cyc -= 2; w8(r4 + 29, r0);
L_80B036A: cyc -= 2; CMP(r6, 0x3u);
L_80B036C: cyc -= 2; if (fz) goto L_80B041A;
L_80B036E: cyc -= 2; r3 = 0x8u; NZ(r3);
L_80B0370: cyc -= 2; r8_ = r3;
L_80B0372: cyc -= 2; goto L_80B041A;
L_80B0374: cyc -= 2; r0 = rd8(r4 + 7);
L_80B0376: cyc -= 2; goto L_80B0406;
L_80B0378: cyc -= 2; CMP(r1, 0x1u);
L_80B037A: cyc -= 2; if (!fz) goto L_80B0384;
L_80B037C: cyc -= 2; r0 = rd8(r4 + 25);
L_80B037E: cyc -= 2; w8(r4 + 9, r0);
L_80B0380: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80B0382: cyc -= 2; goto L_80B0406;
L_80B0384: cyc -= 2; CMP(r1, 0x2u);
L_80B0386: cyc -= 2; if (!fz) goto L_80B03CA;
L_80B0388: cyc -= 2; r0 = rd8(r4 + 9);
L_80B038A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80B038C: cyc -= 2; w8(r4 + 9, r0);
L_80B038E: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80B0390: cyc -= 2; r0 &= r1; NZ(r0);
L_80B0392: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B0394: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80B0396: cyc -= 2; r1 = 0x19u; NZ(r1);
L_80B0398: cyc -= 2; r1 = ldrsb(r4 + r1);
L_80B039A: cyc -= 2; CMP(r0, r1);
L_80B039C: cyc -= 2; if (!fz && fn == fv) goto L_80B03C6;
L_80B039E: cyc -= 2; r0 = rd8(r4 + 6);
L_80B03A0: cyc -= 2; CMP(r0, 0x0u);
L_80B03A2: cyc -= 2; if (!fz) goto L_80B03AE;
L_80B03A4: cyc -= 2; r1 = rd8(r4 + 0);
L_80B03A6: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_80B03A8: cyc -= 2; r0 &= r1; NZ(r0);
L_80B03AA: cyc -= 2; w8(r4 + 0, r0);
L_80B03AC: cyc -= 2; { if (cyc <= 0) { pc = 0x80B0346u; goto out; } goto L_80B0346; }
L_80B03AE: cyc -= 2; r0 = rd8(r4 + 0);
L_80B03B0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80B03B2: cyc -= 2; w8(r4 + 0, r0);
L_80B03B4: cyc -= 2; r1 = rd8(r4 + 29);
L_80B03B6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80B03B8: cyc -= 2; r0 |= r1; NZ(r0);
L_80B03BA: cyc -= 2; w8(r4 + 29, r0);
L_80B03BC: cyc -= 2; CMP(r6, 0x3u);
L_80B03BE: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80B037Cu; goto out; } goto L_80B037C; }
L_80B03C0: cyc -= 2; r3 = 0x8u; NZ(r3);
L_80B03C2: cyc -= 2; r8_ = r3;
L_80B03C4: cyc -= 2; { if (cyc <= 0) { pc = 0x80B037Cu; goto out; } goto L_80B037C; }
L_80B03C6: cyc -= 2; r0 = rd8(r4 + 5);
L_80B03C8: cyc -= 2; goto L_80B0406;
L_80B03CA: cyc -= 2; r0 = rd8(r4 + 9);
L_80B03CC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80B03CE: cyc -= 2; w8(r4 + 9, r0);
L_80B03D0: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80B03D2: cyc -= 2; r0 &= r1; NZ(r0);
L_80B03D4: cyc -= 2; r3 = rd8(r4 + 10);
L_80B03D6: cyc -= 2; CMP(r0, r3);
L_80B03D8: cyc -= 2; if (!fc) goto L_80B0404;
L_80B03DA: cyc -= 2; r0 = rd8(r4 + 0);
L_80B03DC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80B03DE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80B03E0: cyc -= 2; w8(r4 + 0, r0);
L_80B03E2: cyc -= 2; r1 = rd8(r4 + 5);
L_80B03E4: cyc -= 2; w8(r4 + 11, r1);
L_80B03E6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80B03E8: cyc -= 2; r0 &= r1; NZ(r0);
L_80B03EA: cyc -= 2; CMP(r0, 0x0u);
L_80B03EC: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80B039Eu; goto out; } goto L_80B039E; }
L_80B03EE: cyc -= 2; r0 = rd8(r4 + 29);
L_80B03F0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80B03F2: cyc -= 2; r0 |= r1; NZ(r0);
L_80B03F4: cyc -= 2; w8(r4 + 29, r0);
L_80B03F6: cyc -= 2; r0 = rd8(r4 + 10);
L_80B03F8: cyc -= 2; w8(r4 + 9, r0);
L_80B03FA: cyc -= 2; CMP(r6, 0x3u);
L_80B03FC: cyc -= 2; if (fz) goto L_80B0408;
L_80B03FE: cyc -= 2; r0 = rd8(r4 + 5);
L_80B0400: cyc -= 2; r8_ = r0;
L_80B0402: cyc -= 2; goto L_80B0408;
L_80B0404: cyc -= 2; r0 = rd8(r4 + 4);
L_80B0406: cyc -= 2; w8(r4 + 11, r0);
L_80B0408: cyc -= 2; r0 = rd8(r4 + 11);
L_80B040A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80B040C: cyc -= 2; w8(r4 + 11, r0);
L_80B040E: cyc -= 2; r1 = ldr32(r13 + 4);
L_80B0410: cyc -= 2; CMP(r1, 0x0u);
L_80B0412: cyc -= 2; if (!fz) goto L_80B041A;
L_80B0414: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80B0416: cyc -= 2; w32(r13 + 4, r1);
L_80B0418: cyc -= 2; { if (cyc <= 0) { pc = 0x80B0314u; goto out; } goto L_80B0314; }
L_80B041A: cyc -= 2; r1 = rd8(r4 + 29);
L_80B041C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80B041E: cyc -= 2; r0 &= r1; NZ(r0);
L_80B0420: cyc -= 2; CMP(r0, 0x0u);
L_80B0422: cyc -= 2; if (fz) { pc = 0x80B0494u; goto out; }
L_80B0424: cyc -= 2; CMP(r6, 0x3u);
L_80B0426: cyc -= 2; if (!fz && fn == fv) { pc = 0x80B045Au; goto out; }
L_80B0428: cyc -= 2; r1 = rd8(r4 + 1);
L_80B042A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80B042C: cyc -= 2; r0 &= r1; NZ(r0);
L_80B042E: cyc -= 2; CMP(r0, 0x0u);
L_80B0430: cyc -= 2; if (fz) { pc = 0x80B045Au; goto out; }
L_80B0432: cyc -= 2; r0 = 0x4000089u;
L_80B0434: cyc -= 2; r0 = rd8(r0 + 0);
L_80B0436: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80B0438: cyc -= 2; CMP(r1, 0x3Fu);
L_80B043A: cyc -= 2; if (!fz && fn == fv) { pc = 0x80B044Cu; goto out; }
L_80B043C: cyc -= 2; r0 = ldr32(r4 + 32);
L_80B043E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80B0440: cyc -= 2; r1 = 0x7FCu;
L_80B0442: cyc -= 2; { pc = 0x80B0456u; goto out; }
    pc = 0x80B0444u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9583(void)
{
    REGS();
    switch (pc) {
    case 0x80B044Cu: goto L_80B044C;
    case 0x80B044Eu: goto L_80B044E;
    case 0x80B0450u: goto L_80B0450;
    case 0x80B0452u: goto L_80B0452;
    case 0x80B0454u: goto L_80B0454;
    case 0x80B0456u: goto L_80B0456;
    case 0x80B0458u: goto L_80B0458;
    case 0x80B045Au: goto L_80B045A;
    case 0x80B045Cu: goto L_80B045C;
    case 0x80B045Eu: goto L_80B045E;
    case 0x80B0460u: goto L_80B0460;
    default: goto bad;
    }
L_80B044C: cyc -= 2; CMP(r1, 0x7Fu);
L_80B044E: cyc -= 2; if (!fz && fn == fv) goto L_80B045A;
L_80B0450: cyc -= 2; r0 = ldr32(r4 + 32);
L_80B0452: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80B0454: cyc -= 2; r1 = 0x7FEu;
L_80B0456: cyc -= 2; r0 &= r1; NZ(r0);
L_80B0458: cyc -= 2; w32(r4 + 32, r0);
L_80B045A: cyc -= 2; CMP(r6, 0x4u);
L_80B045C: cyc -= 2; if (fz) { pc = 0x80B0468u; goto out; }
L_80B045E: cyc -= 2; r0 = ldr32(r4 + 32);
L_80B0460: cyc -= 2; { pc = 0x80B0474u; goto out; }
    pc = 0x80B0462u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9584(void)
{
    REGS();
    switch (pc) {
    case 0x80B0468u: goto L_80B0468;
    case 0x80B046Au: goto L_80B046A;
    case 0x80B046Cu: goto L_80B046C;
    case 0x80B046Eu: goto L_80B046E;
    case 0x80B0470u: goto L_80B0470;
    case 0x80B0472u: goto L_80B0472;
    case 0x80B0474u: goto L_80B0474;
    case 0x80B0476u: goto L_80B0476;
    case 0x80B0478u: goto L_80B0478;
    case 0x80B047Au: goto L_80B047A;
    case 0x80B047Cu: goto L_80B047C;
    case 0x80B047Eu: goto L_80B047E;
    case 0x80B0480u: goto L_80B0480;
    case 0x80B0482u: goto L_80B0482;
    case 0x80B0484u: goto L_80B0484;
    case 0x80B0486u: goto L_80B0486;
    case 0x80B0488u: goto L_80B0488;
    case 0x80B048Au: goto L_80B048A;
    case 0x80B048Cu: goto L_80B048C;
    case 0x80B048Eu: goto L_80B048E;
    case 0x80B0490u: goto L_80B0490;
    case 0x80B0492u: goto L_80B0492;
    case 0x80B0494u: goto L_80B0494;
    case 0x80B0496u: goto L_80B0496;
    case 0x80B0498u: goto L_80B0498;
    case 0x80B049Au: goto L_80B049A;
    case 0x80B049Cu: goto L_80B049C;
    case 0x80B049Eu: goto L_80B049E;
    case 0x80B04A0u: goto L_80B04A0;
    case 0x80B04A2u: goto L_80B04A2;
    case 0x80B04A4u: goto L_80B04A4;
    case 0x80B04A6u: goto L_80B04A6;
    case 0x80B04A8u: goto L_80B04A8;
    case 0x80B04AAu: goto L_80B04AA;
    case 0x80B04ACu: goto L_80B04AC;
    case 0x80B04AEu: goto L_80B04AE;
    case 0x80B04B0u: goto L_80B04B0;
    case 0x80B04B2u: goto L_80B04B2;
    case 0x80B04B4u: goto L_80B04B4;
    case 0x80B04B6u: goto L_80B04B6;
    case 0x80B04B8u: goto L_80B04B8;
    case 0x80B04BAu: goto L_80B04BA;
    case 0x80B04BCu: goto L_80B04BC;
    case 0x80B04BEu: goto L_80B04BE;
    case 0x80B04C0u: goto L_80B04C0;
    case 0x80B04C2u: goto L_80B04C2;
    case 0x80B04C4u: goto L_80B04C4;
    case 0x80B04C6u: goto L_80B04C6;
    case 0x80B04C8u: goto L_80B04C8;
    case 0x80B04CAu: goto L_80B04CA;
    case 0x80B04CCu: goto L_80B04CC;
    case 0x80B04CEu: goto L_80B04CE;
    case 0x80B04D0u: goto L_80B04D0;
    case 0x80B04D2u: goto L_80B04D2;
    case 0x80B04D4u: goto L_80B04D4;
    case 0x80B04D6u: goto L_80B04D6;
    case 0x80B04D8u: goto L_80B04D8;
    case 0x80B04DAu: goto L_80B04DA;
    default: goto bad;
    }
L_80B0468: cyc -= 2; r1 = ldr32(r13 + 20);
L_80B046A: cyc -= 2; r0 = rd8(r1 + 0);
L_80B046C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80B046E: cyc -= 2; r1 &= r0; NZ(r1);
L_80B0470: cyc -= 2; r0 = ldr32(r4 + 32);
L_80B0472: cyc -= 2; r0 |= r1; NZ(r0);
L_80B0474: cyc -= 2; r3 = ldr32(r13 + 20);
L_80B0476: cyc -= 2; w8(r3 + 0, r0);
L_80B0478: cyc -= 2; r0 = rd8(r4 + 26);
L_80B047A: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80B047C: cyc -= 2; r1 &= r0; NZ(r1);
L_80B047E: cyc -= 2; r0 = ldr32(r4 + 32);
L_80B0480: cyc -= 2; r2 = 0xFCu; NZ(r2);
L_80B0482: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80B0484: cyc -= 2; r0 &= r2; NZ(r0);
L_80B0486: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80B0488: cyc -= 2; ADDS(r1, r1, r0);
L_80B048A: cyc -= 2; w8(r4 + 26, r1);
L_80B048C: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80B048E: cyc -= 2; r1 &= r0; NZ(r1);
L_80B0490: cyc -= 2; r3 = ldr32(r13 + 24);
L_80B0492: cyc -= 2; w8(r3 + 0, r1);
L_80B0494: cyc -= 2; r1 = rd8(r4 + 29);
L_80B0496: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80B0498: cyc -= 2; r0 &= r1; NZ(r0);
L_80B049A: cyc -= 2; CMP(r0, 0x0u);
L_80B049C: cyc -= 2; if (fz) { pc = 0x80B0516u; goto out; }
L_80B049E: cyc -= 2; r2 = 0x4000081u;
L_80B04A0: cyc -= 2; r1 = rd8(r4 + 28);
L_80B04A2: cyc -= 2; r0 = rd8(r2 + 0);
L_80B04A4: cyc -= 2; r0 &= ~r1; NZ(r0);
L_80B04A6: cyc -= 2; r1 = rd8(r4 + 27);
L_80B04A8: cyc -= 2; r0 |= r1; NZ(r0);
L_80B04AA: cyc -= 2; w8(r2 + 0, r0);
L_80B04AC: cyc -= 2; CMP(r6, 0x3u);
L_80B04AE: cyc -= 2; if (!fz) { pc = 0x80B04E4u; goto out; }
L_80B04B0: cyc -= 2; r1 = 0x8B08238u;
L_80B04B2: cyc -= 2; r0 = rd8(r4 + 9);
L_80B04B4: cyc -= 2; ADDS(r0, r0, r1);
L_80B04B6: cyc -= 2; r0 = rd8(r0 + 0);
L_80B04B8: cyc -= 2; r1 = ldr32(r13 + 16);
L_80B04BA: cyc -= 2; w8(r1 + 0, r0);
L_80B04BC: cyc -= 2; r1 = rd8(r4 + 26);
L_80B04BE: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80B04C0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80B04C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80B04C4: cyc -= 2; CMP(r0, 0x0u);
L_80B04C6: cyc -= 2; if (fz) { pc = 0x80B0516u; goto out; }
L_80B04C8: cyc -= 2; r3 = ldr32(r13 + 12);
L_80B04CA: cyc -= 2; w8(r3 + 0, r2);
L_80B04CC: cyc -= 2; r0 = rd8(r4 + 26);
L_80B04CE: cyc -= 2; r1 = ldr32(r13 + 24);
L_80B04D0: cyc -= 2; w8(r1 + 0, r0);
L_80B04D2: cyc -= 2; r1 = rd8(r4 + 26);
L_80B04D4: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80B04D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80B04D8: cyc -= 2; w8(r4 + 26, r0);
L_80B04DA: cyc -= 2; { pc = 0x80B0516u; goto out; }
    pc = 0x80B04DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9585(void)
{
    REGS();
    switch (pc) {
    case 0x80B04E4u: goto L_80B04E4;
    case 0x80B04E6u: goto L_80B04E6;
    case 0x80B04E8u: goto L_80B04E8;
    case 0x80B04EAu: goto L_80B04EA;
    case 0x80B04ECu: goto L_80B04EC;
    case 0x80B04EEu: goto L_80B04EE;
    case 0x80B04F0u: goto L_80B04F0;
    case 0x80B04F2u: goto L_80B04F2;
    case 0x80B04F4u: goto L_80B04F4;
    case 0x80B04F6u: goto L_80B04F6;
    case 0x80B04F8u: goto L_80B04F8;
    case 0x80B04FAu: goto L_80B04FA;
    case 0x80B04FCu: goto L_80B04FC;
    case 0x80B04FEu: goto L_80B04FE;
    case 0x80B0500u: goto L_80B0500;
    case 0x80B0502u: goto L_80B0502;
    case 0x80B0504u: goto L_80B0504;
    case 0x80B0506u: goto L_80B0506;
    case 0x80B0508u: goto L_80B0508;
    case 0x80B050Au: goto L_80B050A;
    case 0x80B050Cu: goto L_80B050C;
    case 0x80B050Eu: goto L_80B050E;
    case 0x80B0510u: goto L_80B0510;
    case 0x80B0512u: goto L_80B0512;
    case 0x80B0514u: goto L_80B0514;
    case 0x80B0516u: goto L_80B0516;
    case 0x80B0518u: goto L_80B0518;
    case 0x80B051Au: goto L_80B051A;
    case 0x80B051Cu: goto L_80B051C;
    case 0x80B051Eu: goto L_80B051E;
    case 0x80B0520u: goto L_80B0520;
    case 0x80B0522u: goto L_80B0522;
    case 0x80B0524u: goto L_80B0524;
    case 0x80B0526u: goto L_80B0526;
    case 0x80B0528u: goto L_80B0528;
    case 0x80B052Au: goto L_80B052A;
    case 0x80B052Cu: goto L_80B052C;
    case 0x80B052Eu: goto L_80B052E;
    case 0x80B0530u: goto L_80B0530;
    case 0x80B0532u: goto L_80B0532;
    default: goto bad;
    }
L_80B04E4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80B04E6: cyc -= 2; r3 = r8_;
L_80B04E8: cyc -= 2; r3 &= r0; NZ(r3);
L_80B04EA: cyc -= 2; r8_ = r3;
L_80B04EC: cyc -= 2; r0 = rd8(r4 + 9);
L_80B04EE: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80B04F0: cyc -= 2; r0 = r0 + r8_;
L_80B04F2: cyc -= 2; r1 = ldr32(r13 + 16);
L_80B04F4: cyc -= 2; w8(r1 + 0, r0);
L_80B04F6: cyc -= 2; r0 = rd8(r4 + 26);
L_80B04F8: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80B04FA: cyc -= 2; r0 |= r2; NZ(r0);
L_80B04FC: cyc -= 2; r3 = ldr32(r13 + 24);
L_80B04FE: cyc -= 2; w8(r3 + 0, r0);
L_80B0500: cyc -= 2; CMP(r6, 0x1u);
L_80B0502: cyc -= 2; if (!fz) goto L_80B0516;
L_80B0504: cyc -= 2; r0 = ldr32(r13 + 12);
L_80B0506: cyc -= 2; r1 = rd8(r0 + 0);
L_80B0508: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80B050A: cyc -= 2; r0 &= r1; NZ(r0);
L_80B050C: cyc -= 2; CMP(r0, 0x0u);
L_80B050E: cyc -= 2; if (!fz) goto L_80B0516;
L_80B0510: cyc -= 2; r0 = rd8(r4 + 26);
L_80B0512: cyc -= 2; r0 |= r2; NZ(r0);
L_80B0514: cyc -= 2; w8(r3 + 0, r0);
L_80B0516: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80B0518: cyc -= 2; w8(r4 + 29, r0);
L_80B051A: cyc -= 2; r6 = r10;
L_80B051C: cyc -= 2; r4 = r9;
L_80B051E: cyc -= 2; CMP(r6, 0x4u);
L_80B0520: cyc -= 2; if (!fz && fn == fv) goto L_80B0524;
L_80B0522: cyc -= 2; { pc = 0x80B00E8u; goto out; }
L_80B0524: cyc -= 2; r13 += 36;
L_80B0526: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80B0528: cyc -= 2; r8_ = r3;
L_80B052A: cyc -= 2; r9 = r4;
L_80B052C: cyc -= 2; r10 = r5;
L_80B052E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80B0530: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80B0532: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B0534u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9586(void)
{
    REGS();
    switch (pc) {
    case 0x80B0534u: goto L_80B0534;
    case 0x80B0536u: goto L_80B0536;
    case 0x80B0538u: goto L_80B0538;
    case 0x80B053Au: goto L_80B053A;
    case 0x80B053Cu: goto L_80B053C;
    case 0x80B053Eu: goto L_80B053E;
    case 0x80B0540u: goto L_80B0540;
    case 0x80B0542u: goto L_80B0542;
    case 0x80B0544u: goto L_80B0544;
    case 0x80B0546u: goto L_80B0546;
    case 0x80B0548u: goto L_80B0548;
    case 0x80B054Au: goto L_80B054A;
    case 0x80B054Cu: goto L_80B054C;
    case 0x80B054Eu: goto L_80B054E;
    case 0x80B0550u: goto L_80B0550;
    case 0x80B0552u: goto L_80B0552;
    default: goto bad;
    }
L_80B0534: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80B0536: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80B0538: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80B053A: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80B053C: cyc -= 2; r3 = ldr32(r2 + 52);
L_80B053E: cyc -= 2; r0 = 0x68736D53u;
L_80B0540: cyc -= 2; CMP(r3, r0);
L_80B0542: cyc -= 2; if (!fz) goto L_80B0550;
L_80B0544: cyc -= 2; w16(r2 + 30, r1);
L_80B0546: cyc -= 2; r1 = ldr16(r2 + 28);
L_80B0548: cyc -= 2; r0 = ldr16(r2 + 30);
L_80B054A: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_80B054C: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_80B054E: cyc -= 2; w16(r2 + 32, r0);
L_80B0550: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80B0552: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B0554u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9587(void)
{
    REGS();
    switch (pc) {
    case 0x80B0558u: goto L_80B0558;
    case 0x80B055Au: goto L_80B055A;
    case 0x80B055Cu: goto L_80B055C;
    case 0x80B055Eu: goto L_80B055E;
    case 0x80B0560u: goto L_80B0560;
    case 0x80B0562u: goto L_80B0562;
    case 0x80B0564u: goto L_80B0564;
    case 0x80B0566u: goto L_80B0566;
    case 0x80B0568u: goto L_80B0568;
    case 0x80B056Au: goto L_80B056A;
    case 0x80B056Cu: goto L_80B056C;
    case 0x80B056Eu: goto L_80B056E;
    case 0x80B0570u: goto L_80B0570;
    case 0x80B0572u: goto L_80B0572;
    case 0x80B0574u: goto L_80B0574;
    case 0x80B0576u: goto L_80B0576;
    case 0x80B0578u: goto L_80B0578;
    case 0x80B057Au: goto L_80B057A;
    case 0x80B057Cu: goto L_80B057C;
    case 0x80B057Eu: goto L_80B057E;
    case 0x80B0580u: goto L_80B0580;
    case 0x80B0582u: goto L_80B0582;
    case 0x80B0584u: goto L_80B0584;
    case 0x80B0586u: goto L_80B0586;
    case 0x80B0588u: goto L_80B0588;
    case 0x80B058Au: goto L_80B058A;
    case 0x80B058Cu: goto L_80B058C;
    case 0x80B058Eu: goto L_80B058E;
    case 0x80B0590u: goto L_80B0590;
    case 0x80B0592u: goto L_80B0592;
    case 0x80B0594u: goto L_80B0594;
    case 0x80B0596u: goto L_80B0596;
    case 0x80B0598u: goto L_80B0598;
    case 0x80B059Au: goto L_80B059A;
    case 0x80B059Cu: goto L_80B059C;
    case 0x80B059Eu: goto L_80B059E;
    case 0x80B05A0u: goto L_80B05A0;
    case 0x80B05A2u: goto L_80B05A2;
    case 0x80B05A4u: goto L_80B05A4;
    case 0x80B05A6u: goto L_80B05A6;
    case 0x80B05A8u: goto L_80B05A8;
    case 0x80B05AAu: goto L_80B05AA;
    case 0x80B05ACu: goto L_80B05AC;
    case 0x80B05AEu: goto L_80B05AE;
    case 0x80B05B0u: goto L_80B05B0;
    case 0x80B05B2u: goto L_80B05B2;
    case 0x80B05B4u: goto L_80B05B4;
    case 0x80B05B6u: goto L_80B05B6;
    case 0x80B05B8u: goto L_80B05B8;
    case 0x80B05BAu: goto L_80B05BA;
    default: goto bad;
    }
L_80B0558: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80B055A: cyc -= 2; r7 = r9;
L_80B055C: cyc -= 2; r6 = r8_;
L_80B055E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80B0560: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80B0562: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80B0564: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r7 = v >> 16; NZ(r7); }
L_80B0566: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r6 = v << 16; NZ(r6); }
L_80B0568: cyc -= 2; r3 = ldr32(r4 + 52);
L_80B056A: cyc -= 2; r0 = 0x68736D53u;
L_80B056C: cyc -= 2; CMP(r3, r0);
L_80B056E: cyc -= 2; if (!fz) goto L_80B05B0;
L_80B0570: cyc -= 2; ADDS(r0, r3, 0x1u);
L_80B0572: cyc -= 2; w32(r4 + 52, r0);
L_80B0574: cyc -= 2; r2 = rd8(r4 + 8);
L_80B0576: cyc -= 2; r1 = ldr32(r4 + 44);
L_80B0578: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80B057A: cyc -= 2; CMP(r2, 0x0u);
L_80B057C: cyc -= 2; if (fz || fn != fv) goto L_80B05AC;
L_80B057E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80B0580: cyc -= 2; r8_ = r0;
L_80B0582: cyc -= 2; { u32 v = r6; fc = (v >> 17) & 1; r6 = v >> 18; NZ(r6); }
L_80B0584: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80B0586: cyc -= 2; r12 = r0;
L_80B0588: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80B058A: cyc -= 2; r0 &= r5; NZ(r0);
L_80B058C: cyc -= 2; CMP(r0, 0x0u);
L_80B058E: cyc -= 2; if (fz) goto L_80B05A2;
L_80B0590: cyc -= 2; r3 = rd8(r1 + 0);
L_80B0592: cyc -= 2; r0 = r8_;
L_80B0594: cyc -= 2; r0 &= r3; NZ(r0);
L_80B0596: cyc -= 2; CMP(r0, 0x0u);
L_80B0598: cyc -= 2; if (fz) goto L_80B05A2;
L_80B059A: cyc -= 2; w8(r1 + 19, r6);
L_80B059C: cyc -= 2; r0 = r12;
L_80B059E: cyc -= 2; r0 |= r3; NZ(r0);
L_80B05A0: cyc -= 2; w8(r1 + 0, r0);
L_80B05A2: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80B05A4: cyc -= 2; ADDS(r1, r1, 0x50u);
L_80B05A6: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_80B05A8: cyc -= 2; CMP(r2, 0x0u);
L_80B05AA: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80B0588u; goto out; } goto L_80B0588; }
L_80B05AC: cyc -= 2; r0 = 0x68736D53u;
L_80B05AE: cyc -= 2; w32(r4 + 52, r0);
L_80B05B0: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80B05B2: cyc -= 2; r8_ = r3;
L_80B05B4: cyc -= 2; r9 = r4;
L_80B05B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80B05B8: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80B05BA: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B05BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9588(void)
{
    REGS();
    switch (pc) {
    case 0x80B05C0u: goto L_80B05C0;
    case 0x80B05C2u: goto L_80B05C2;
    case 0x80B05C4u: goto L_80B05C4;
    case 0x80B05C6u: goto L_80B05C6;
    case 0x80B05C8u: goto L_80B05C8;
    case 0x80B05CAu: goto L_80B05CA;
    case 0x80B05CCu: goto L_80B05CC;
    case 0x80B05CEu: goto L_80B05CE;
    case 0x80B05D0u: goto L_80B05D0;
    case 0x80B05D2u: goto L_80B05D2;
    case 0x80B05D4u: goto L_80B05D4;
    case 0x80B05D6u: goto L_80B05D6;
    case 0x80B05D8u: goto L_80B05D8;
    case 0x80B05DAu: goto L_80B05DA;
    case 0x80B05DCu: goto L_80B05DC;
    case 0x80B05DEu: goto L_80B05DE;
    case 0x80B05E0u: goto L_80B05E0;
    case 0x80B05E2u: goto L_80B05E2;
    case 0x80B05E4u: goto L_80B05E4;
    case 0x80B05E6u: goto L_80B05E6;
    case 0x80B05E8u: goto L_80B05E8;
    case 0x80B05EAu: goto L_80B05EA;
    case 0x80B05ECu: goto L_80B05EC;
    case 0x80B05EEu: goto L_80B05EE;
    case 0x80B05F0u: goto L_80B05F0;
    case 0x80B05F2u: goto L_80B05F2;
    case 0x80B05F4u: goto L_80B05F4;
    case 0x80B05F6u: goto L_80B05F6;
    case 0x80B05F8u: goto L_80B05F8;
    case 0x80B05FAu: goto L_80B05FA;
    case 0x80B05FCu: goto L_80B05FC;
    case 0x80B05FEu: goto L_80B05FE;
    case 0x80B0600u: goto L_80B0600;
    case 0x80B0602u: goto L_80B0602;
    case 0x80B0604u: goto L_80B0604;
    case 0x80B0606u: goto L_80B0606;
    case 0x80B0608u: goto L_80B0608;
    case 0x80B060Au: goto L_80B060A;
    case 0x80B060Cu: goto L_80B060C;
    case 0x80B060Eu: goto L_80B060E;
    case 0x80B0610u: goto L_80B0610;
    case 0x80B0612u: goto L_80B0612;
    case 0x80B0614u: goto L_80B0614;
    case 0x80B0616u: goto L_80B0616;
    case 0x80B0618u: goto L_80B0618;
    case 0x80B061Au: goto L_80B061A;
    case 0x80B061Cu: goto L_80B061C;
    case 0x80B061Eu: goto L_80B061E;
    case 0x80B0620u: goto L_80B0620;
    case 0x80B0622u: goto L_80B0622;
    case 0x80B0624u: goto L_80B0624;
    case 0x80B0626u: goto L_80B0626;
    case 0x80B0628u: goto L_80B0628;
    case 0x80B062Au: goto L_80B062A;
    case 0x80B062Cu: goto L_80B062C;
    case 0x80B062Eu: goto L_80B062E;
    default: goto bad;
    }
L_80B05C0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80B05C2: cyc -= 2; r7 = r10;
L_80B05C4: cyc -= 2; r6 = r9;
L_80B05C6: cyc -= 2; r5 = r8_;
L_80B05C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80B05CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80B05CC: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80B05CE: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80B05D0: cyc -= 2; r12 = r1;
L_80B05D2: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_80B05D4: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r6 = v >> 16; NZ(r6); }
L_80B05D6: cyc -= 2; r3 = ldr32(r4 + 52);
L_80B05D8: cyc -= 2; r0 = 0x68736D53u;
L_80B05DA: cyc -= 2; CMP(r3, r0);
L_80B05DC: cyc -= 2; if (!fz) goto L_80B0622;
L_80B05DE: cyc -= 2; ADDS(r0, r3, 0x1u);
L_80B05E0: cyc -= 2; w32(r4 + 52, r0);
L_80B05E2: cyc -= 2; r2 = rd8(r4 + 8);
L_80B05E4: cyc -= 2; r3 = ldr32(r4 + 44);
L_80B05E6: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80B05E8: cyc -= 2; CMP(r2, 0x0u);
L_80B05EA: cyc -= 2; if (fz || fn != fv) goto L_80B061E;
L_80B05EC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80B05EE: cyc -= 2; r9 = r0;
L_80B05F0: cyc -= 2; { u32 v = r6; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B05F2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r7 = (u32)((s32)v >> 24); NZ(r7); }
L_80B05F4: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80B05F6: cyc -= 2; r8_ = r0;
L_80B05F8: cyc -= 2; r0 = r12;
L_80B05FA: cyc -= 2; r0 &= r5; NZ(r0);
L_80B05FC: cyc -= 2; CMP(r0, 0x0u);
L_80B05FE: cyc -= 2; if (fz) goto L_80B0614;
L_80B0600: cyc -= 2; r1 = rd8(r3 + 0);
L_80B0602: cyc -= 2; r0 = r9;
L_80B0604: cyc -= 2; r0 &= r1; NZ(r0);
L_80B0606: cyc -= 2; CMP(r0, 0x0u);
L_80B0608: cyc -= 2; if (fz) goto L_80B0614;
L_80B060A: cyc -= 2; w8(r3 + 11, r7);
L_80B060C: cyc -= 2; w8(r3 + 13, r6);
L_80B060E: cyc -= 2; r0 = r8_;
L_80B0610: cyc -= 2; r0 |= r1; NZ(r0);
L_80B0612: cyc -= 2; w8(r3 + 0, r0);
L_80B0614: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80B0616: cyc -= 2; ADDS(r3, r3, 0x50u);
L_80B0618: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_80B061A: cyc -= 2; CMP(r2, 0x0u);
L_80B061C: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80B05F8u; goto out; } goto L_80B05F8; }
L_80B061E: cyc -= 2; r0 = 0x68736D53u;
L_80B0620: cyc -= 2; w32(r4 + 52, r0);
L_80B0622: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80B0624: cyc -= 2; r8_ = r3;
L_80B0626: cyc -= 2; r9 = r4;
L_80B0628: cyc -= 2; r10 = r5;
L_80B062A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80B062C: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80B062E: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B0630u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9589(void)
{
    REGS();
    switch (pc) {
    case 0x80B0634u: goto L_80B0634;
    case 0x80B0636u: goto L_80B0636;
    case 0x80B0638u: goto L_80B0638;
    case 0x80B063Au: goto L_80B063A;
    case 0x80B063Cu: goto L_80B063C;
    case 0x80B063Eu: goto L_80B063E;
    case 0x80B0640u: goto L_80B0640;
    case 0x80B0642u: goto L_80B0642;
    case 0x80B0644u: goto L_80B0644;
    case 0x80B0646u: goto L_80B0646;
    case 0x80B0648u: goto L_80B0648;
    case 0x80B064Au: goto L_80B064A;
    case 0x80B064Cu: goto L_80B064C;
    case 0x80B064Eu: goto L_80B064E;
    case 0x80B0650u: goto L_80B0650;
    case 0x80B0652u: goto L_80B0652;
    case 0x80B0654u: goto L_80B0654;
    case 0x80B0656u: goto L_80B0656;
    case 0x80B0658u: goto L_80B0658;
    case 0x80B065Au: goto L_80B065A;
    case 0x80B065Cu: goto L_80B065C;
    case 0x80B065Eu: goto L_80B065E;
    case 0x80B0660u: goto L_80B0660;
    case 0x80B0662u: goto L_80B0662;
    case 0x80B0664u: goto L_80B0664;
    case 0x80B0666u: goto L_80B0666;
    case 0x80B0668u: goto L_80B0668;
    case 0x80B066Au: goto L_80B066A;
    case 0x80B066Cu: goto L_80B066C;
    case 0x80B066Eu: goto L_80B066E;
    case 0x80B0670u: goto L_80B0670;
    case 0x80B0672u: goto L_80B0672;
    case 0x80B0674u: goto L_80B0674;
    case 0x80B0676u: goto L_80B0676;
    case 0x80B0678u: goto L_80B0678;
    case 0x80B067Au: goto L_80B067A;
    case 0x80B067Cu: goto L_80B067C;
    case 0x80B067Eu: goto L_80B067E;
    case 0x80B0680u: goto L_80B0680;
    case 0x80B0682u: goto L_80B0682;
    case 0x80B0684u: goto L_80B0684;
    case 0x80B0686u: goto L_80B0686;
    case 0x80B0688u: goto L_80B0688;
    case 0x80B068Au: goto L_80B068A;
    case 0x80B068Cu: goto L_80B068C;
    case 0x80B068Eu: goto L_80B068E;
    case 0x80B0690u: goto L_80B0690;
    case 0x80B0692u: goto L_80B0692;
    case 0x80B0694u: goto L_80B0694;
    case 0x80B0696u: goto L_80B0696;
    default: goto bad;
    }
L_80B0634: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80B0636: cyc -= 2; r7 = r9;
L_80B0638: cyc -= 2; r6 = r8_;
L_80B063A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80B063C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80B063E: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80B0640: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r7 = v >> 16; NZ(r7); }
L_80B0642: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_80B0644: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
L_80B0646: cyc -= 2; r3 = ldr32(r4 + 52);
L_80B0648: cyc -= 2; r0 = 0x68736D53u;
L_80B064A: cyc -= 2; CMP(r3, r0);
L_80B064C: cyc -= 2; if (!fz) goto L_80B068C;
L_80B064E: cyc -= 2; ADDS(r0, r3, 0x1u);
L_80B0650: cyc -= 2; w32(r4 + 52, r0);
L_80B0652: cyc -= 2; r2 = rd8(r4 + 8);
L_80B0654: cyc -= 2; r1 = ldr32(r4 + 44);
L_80B0656: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80B0658: cyc -= 2; CMP(r2, 0x0u);
L_80B065A: cyc -= 2; if (fz || fn != fv) goto L_80B0688;
L_80B065C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80B065E: cyc -= 2; r8_ = r0;
L_80B0660: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80B0662: cyc -= 2; r12 = r0;
L_80B0664: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80B0666: cyc -= 2; r0 &= r5; NZ(r0);
L_80B0668: cyc -= 2; CMP(r0, 0x0u);
L_80B066A: cyc -= 2; if (fz) goto L_80B067E;
L_80B066C: cyc -= 2; r3 = rd8(r1 + 0);
L_80B066E: cyc -= 2; r0 = r8_;
L_80B0670: cyc -= 2; r0 &= r3; NZ(r0);
L_80B0672: cyc -= 2; CMP(r0, 0x0u);
L_80B0674: cyc -= 2; if (fz) goto L_80B067E;
L_80B0676: cyc -= 2; w8(r1 + 21, r6);
L_80B0678: cyc -= 2; r0 = r12;
L_80B067A: cyc -= 2; r0 |= r3; NZ(r0);
L_80B067C: cyc -= 2; w8(r1 + 0, r0);
L_80B067E: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80B0680: cyc -= 2; ADDS(r1, r1, 0x50u);
L_80B0682: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_80B0684: cyc -= 2; CMP(r2, 0x0u);
L_80B0686: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80B0664u; goto out; } goto L_80B0664; }
L_80B0688: cyc -= 2; r0 = 0x68736D53u;
L_80B068A: cyc -= 2; w32(r4 + 52, r0);
L_80B068C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80B068E: cyc -= 2; r8_ = r3;
L_80B0690: cyc -= 2; r9 = r4;
L_80B0692: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80B0694: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80B0696: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B0698u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9590(void)
{
    REGS();
    switch (pc) {
    case 0x80B069Cu: goto L_80B069C;
    case 0x80B069Eu: goto L_80B069E;
    case 0x80B06A0u: goto L_80B06A0;
    case 0x80B06A2u: goto L_80B06A2;
    case 0x80B06A4u: goto L_80B06A4;
    case 0x80B06A6u: goto L_80B06A6;
    case 0x80B06A8u: goto L_80B06A8;
    case 0x80B06AAu: goto L_80B06AA;
    case 0x80B06ACu: goto L_80B06AC;
    case 0x80B06AEu: goto L_80B06AE;
    case 0x80B06B0u: goto L_80B06B0;
    case 0x80B06B2u: goto L_80B06B2;
    case 0x80B06B4u: goto L_80B06B4;
    case 0x80B06B6u: goto L_80B06B6;
    case 0x80B06B8u: goto L_80B06B8;
    case 0x80B06BAu: goto L_80B06BA;
    case 0x80B06BCu: goto L_80B06BC;
    case 0x80B06BEu: goto L_80B06BE;
    case 0x80B06C0u: goto L_80B06C0;
    case 0x80B06C2u: goto L_80B06C2;
    case 0x80B06C4u: goto L_80B06C4;
    case 0x80B06C6u: goto L_80B06C6;
    case 0x80B06C8u: goto L_80B06C8;
    case 0x80B06CAu: goto L_80B06CA;
    case 0x80B06CCu: goto L_80B06CC;
    case 0x80B06CEu: goto L_80B06CE;
    case 0x80B06D0u: goto L_80B06D0;
    case 0x80B06D2u: goto L_80B06D2;
    case 0x80B06D4u: goto L_80B06D4;
    case 0x80B06D6u: goto L_80B06D6;
    case 0x80B06D8u: goto L_80B06D8;
    case 0x80B06DAu: goto L_80B06DA;
    case 0x80B06DCu: goto L_80B06DC;
    case 0x80B06DEu: goto L_80B06DE;
    case 0x80B06E0u: goto L_80B06E0;
    case 0x80B06E2u: goto L_80B06E2;
    case 0x80B06E4u: goto L_80B06E4;
    case 0x80B06E6u: goto L_80B06E6;
    case 0x80B06E8u: goto L_80B06E8;
    case 0x80B06EAu: goto L_80B06EA;
    case 0x80B06ECu: goto L_80B06EC;
    case 0x80B06EEu: goto L_80B06EE;
    case 0x80B06F0u: goto L_80B06F0;
    case 0x80B06F2u: goto L_80B06F2;
    case 0x80B06F4u: goto L_80B06F4;
    case 0x80B06F6u: goto L_80B06F6;
    case 0x80B06F8u: goto L_80B06F8;
    case 0x80B06FAu: goto L_80B06FA;
    case 0x80B06FCu: goto L_80B06FC;
    case 0x80B06FEu: goto L_80B06FE;
    case 0x80B0700u: goto L_80B0700;
    case 0x80B0702u: goto L_80B0702;
    case 0x80B0704u: goto L_80B0704;
    case 0x80B0706u: goto L_80B0706;
    case 0x80B0708u: goto L_80B0708;
    case 0x80B070Au: goto L_80B070A;
    case 0x80B070Cu: goto L_80B070C;
    case 0x80B070Eu: goto L_80B070E;
    case 0x80B0710u: goto L_80B0710;
    case 0x80B0712u: goto L_80B0712;
    case 0x80B0714u: goto L_80B0714;
    case 0x80B0716u: goto L_80B0716;
    case 0x80B0718u: goto L_80B0718;
    case 0x80B071Au: goto L_80B071A;
    case 0x80B071Cu: goto L_80B071C;
    case 0x80B071Eu: goto L_80B071E;
    case 0x80B0720u: goto L_80B0720;
    case 0x80B0722u: goto L_80B0722;
    case 0x80B0724u: goto L_80B0724;
    case 0x80B0726u: goto L_80B0726;
    case 0x80B0728u: goto L_80B0728;
    case 0x80B072Au: goto L_80B072A;
    case 0x80B072Cu: goto L_80B072C;
    default: goto bad;
    }
L_80B069C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80B069E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80B06A0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80B06A2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80B06A4: cyc -= 2; w8(r2 + 26, r0);
L_80B06A6: cyc -= 2; w8(r2 + 22, r0);
L_80B06A8: cyc -= 2; r0 = rd8(r2 + 24);
L_80B06AA: cyc -= 2; CMP(r0, 0x0u);
L_80B06AC: cyc -= 2; if (!fz) goto L_80B06B4;
L_80B06AE: cyc -= 2; r0 = rd8(r2 + 0);
L_80B06B0: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80B06B2: cyc -= 2; goto L_80B06B8;
L_80B06B4: cyc -= 2; r0 = rd8(r2 + 0);
L_80B06B6: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80B06B8: cyc -= 2; r0 |= r1; NZ(r0);
L_80B06BA: cyc -= 2; w8(r2 + 0, r0);
L_80B06BC: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80B06BE: cyc -= 2; { pc = r0 & ~1u; goto out; }
L_80B06C0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80B06C2: cyc -= 2; r7 = r10;
L_80B06C4: cyc -= 2; r6 = r9;
L_80B06C6: cyc -= 2; r5 = r8_;
L_80B06C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80B06CA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80B06CC: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80B06CE: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80B06D0: cyc -= 2; r10 = r1;
L_80B06D2: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_80B06D4: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_80B06D6: cyc -= 2; r8_ = r2;
L_80B06D8: cyc -= 2; r1 = ldr32(r6 + 52);
L_80B06DA: cyc -= 2; r0 = 0x68736D53u;
L_80B06DC: cyc -= 2; CMP(r1, r0);
L_80B06DE: cyc -= 2; if (!fz) goto L_80B0720;
L_80B06E0: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80B06E2: cyc -= 2; w32(r6 + 52, r0);
L_80B06E4: cyc -= 2; r5 = rd8(r6 + 8);
L_80B06E6: cyc -= 2; r4 = ldr32(r6 + 44);
L_80B06E8: cyc -= 2; r7 = 0x1u; NZ(r7);
L_80B06EA: cyc -= 2; CMP(r5, 0x0u);
L_80B06EC: cyc -= 2; if (fz || fn != fv) goto L_80B071C;
L_80B06EE: cyc -= 2; r9 = r8_;
L_80B06F0: cyc -= 2; r0 = r10;
L_80B06F2: cyc -= 2; r0 &= r7; NZ(r0);
L_80B06F4: cyc -= 2; CMP(r0, 0x0u);
L_80B06F6: cyc -= 2; if (fz) goto L_80B0712;
L_80B06F8: cyc -= 2; r1 = rd8(r4 + 0);
L_80B06FA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80B06FC: cyc -= 2; r0 &= r1; NZ(r0);
L_80B06FE: cyc -= 2; CMP(r0, 0x0u);
L_80B0700: cyc -= 2; if (fz) goto L_80B0712;
L_80B0702: cyc -= 2; r0 = r8_;
L_80B0704: cyc -= 2; w8(r4 + 23, r0);
L_80B0706: cyc -= 2; r0 = r9;
L_80B0708: cyc -= 2; CMP(r0, 0x0u);
L_80B070A: cyc -= 2; if (!fz) goto L_80B0712;
L_80B070C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80B070E: cyc -= 2; r14 = 0x80AF712u;
L_80B0710: cyc -= 2; { u32 t = r14 + 3978; r14 = 0x80B0713u; pc = t & ~1u; goto out; }
L_80B0712: cyc -= 2; SUBS(r5, r5, 0x1u);
L_80B0714: cyc -= 2; ADDS(r4, r4, 0x50u);
L_80B0716: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_80B0718: cyc -= 2; CMP(r5, 0x0u);
L_80B071A: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80B06F0u; goto out; } goto L_80B06F0; }
L_80B071C: cyc -= 2; r0 = 0x68736D53u;
L_80B071E: cyc -= 2; w32(r6 + 52, r0);
L_80B0720: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80B0722: cyc -= 2; r8_ = r3;
L_80B0724: cyc -= 2; r9 = r4;
L_80B0726: cyc -= 2; r10 = r5;
L_80B0728: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80B072A: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80B072C: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B072Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9591(void)
{
    REGS();
    switch (pc) {
    case 0x80B0734u: goto L_80B0734;
    case 0x80B0736u: goto L_80B0736;
    case 0x80B0738u: goto L_80B0738;
    case 0x80B073Au: goto L_80B073A;
    case 0x80B073Cu: goto L_80B073C;
    case 0x80B073Eu: goto L_80B073E;
    case 0x80B0740u: goto L_80B0740;
    case 0x80B0742u: goto L_80B0742;
    case 0x80B0744u: goto L_80B0744;
    case 0x80B0746u: goto L_80B0746;
    case 0x80B0748u: goto L_80B0748;
    case 0x80B074Au: goto L_80B074A;
    case 0x80B074Cu: goto L_80B074C;
    case 0x80B074Eu: goto L_80B074E;
    case 0x80B0750u: goto L_80B0750;
    case 0x80B0752u: goto L_80B0752;
    case 0x80B0754u: goto L_80B0754;
    case 0x80B0756u: goto L_80B0756;
    case 0x80B0758u: goto L_80B0758;
    case 0x80B075Au: goto L_80B075A;
    case 0x80B075Cu: goto L_80B075C;
    case 0x80B075Eu: goto L_80B075E;
    case 0x80B0760u: goto L_80B0760;
    case 0x80B0762u: goto L_80B0762;
    case 0x80B0764u: goto L_80B0764;
    case 0x80B0766u: goto L_80B0766;
    case 0x80B0768u: goto L_80B0768;
    case 0x80B076Au: goto L_80B076A;
    case 0x80B076Cu: goto L_80B076C;
    case 0x80B076Eu: goto L_80B076E;
    case 0x80B0770u: goto L_80B0770;
    case 0x80B0772u: goto L_80B0772;
    case 0x80B0774u: goto L_80B0774;
    case 0x80B0776u: goto L_80B0776;
    case 0x80B0778u: goto L_80B0778;
    case 0x80B077Au: goto L_80B077A;
    case 0x80B077Cu: goto L_80B077C;
    case 0x80B077Eu: goto L_80B077E;
    case 0x80B0780u: goto L_80B0780;
    case 0x80B0782u: goto L_80B0782;
    case 0x80B0784u: goto L_80B0784;
    case 0x80B0786u: goto L_80B0786;
    case 0x80B0788u: goto L_80B0788;
    case 0x80B078Au: goto L_80B078A;
    case 0x80B078Cu: goto L_80B078C;
    case 0x80B078Eu: goto L_80B078E;
    case 0x80B0790u: goto L_80B0790;
    case 0x80B0792u: goto L_80B0792;
    case 0x80B0794u: goto L_80B0794;
    case 0x80B0796u: goto L_80B0796;
    case 0x80B0798u: goto L_80B0798;
    case 0x80B079Au: goto L_80B079A;
    case 0x80B079Cu: goto L_80B079C;
    case 0x80B079Eu: goto L_80B079E;
    case 0x80B07A0u: goto L_80B07A0;
    default: goto bad;
    }
L_80B0734: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80B0736: cyc -= 2; r7 = r10;
L_80B0738: cyc -= 2; r6 = r9;
L_80B073A: cyc -= 2; r5 = r8_;
L_80B073C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80B073E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80B0740: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80B0742: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80B0744: cyc -= 2; r10 = r1;
L_80B0746: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_80B0748: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_80B074A: cyc -= 2; r8_ = r2;
L_80B074C: cyc -= 2; r1 = ldr32(r6 + 52);
L_80B074E: cyc -= 2; r0 = 0x68736D53u;
L_80B0750: cyc -= 2; CMP(r1, r0);
L_80B0752: cyc -= 2; if (!fz) goto L_80B0794;
L_80B0754: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80B0756: cyc -= 2; w32(r6 + 52, r0);
L_80B0758: cyc -= 2; r5 = rd8(r6 + 8);
L_80B075A: cyc -= 2; r4 = ldr32(r6 + 44);
L_80B075C: cyc -= 2; r7 = 0x1u; NZ(r7);
L_80B075E: cyc -= 2; CMP(r5, 0x0u);
L_80B0760: cyc -= 2; if (fz || fn != fv) goto L_80B0790;
L_80B0762: cyc -= 2; r9 = r8_;
L_80B0764: cyc -= 2; r0 = r10;
L_80B0766: cyc -= 2; r0 &= r7; NZ(r0);
L_80B0768: cyc -= 2; CMP(r0, 0x0u);
L_80B076A: cyc -= 2; if (fz) goto L_80B0786;
L_80B076C: cyc -= 2; r1 = rd8(r4 + 0);
L_80B076E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80B0770: cyc -= 2; r0 &= r1; NZ(r0);
L_80B0772: cyc -= 2; CMP(r0, 0x0u);
L_80B0774: cyc -= 2; if (fz) goto L_80B0786;
L_80B0776: cyc -= 2; r0 = r8_;
L_80B0778: cyc -= 2; w8(r4 + 25, r0);
L_80B077A: cyc -= 2; r0 = r9;
L_80B077C: cyc -= 2; CMP(r0, 0x0u);
L_80B077E: cyc -= 2; if (!fz) goto L_80B0786;
L_80B0780: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80B0782: cyc -= 2; r14 = 0x80AF786u;
L_80B0784: cyc -= 2; { u32 t = r14 + 3862; r14 = 0x80B0787u; pc = t & ~1u; goto out; }
L_80B0786: cyc -= 2; SUBS(r5, r5, 0x1u);
L_80B0788: cyc -= 2; ADDS(r4, r4, 0x50u);
L_80B078A: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_80B078C: cyc -= 2; CMP(r5, 0x0u);
L_80B078E: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80B0764u; goto out; } goto L_80B0764; }
L_80B0790: cyc -= 2; r0 = 0x68736D53u;
L_80B0792: cyc -= 2; w32(r6 + 52, r0);
L_80B0794: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80B0796: cyc -= 2; r8_ = r3;
L_80B0798: cyc -= 2; r9 = r4;
L_80B079A: cyc -= 2; r10 = r5;
L_80B079C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80B079E: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80B07A0: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B07A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9592(void)
{
    REGS();
    switch (pc) {
    case 0x80B07A8u: goto L_80B07A8;
    case 0x80B07AAu: goto L_80B07AA;
    case 0x80B07ACu: goto L_80B07AC;
    case 0x80B07AEu: goto L_80B07AE;
    case 0x80B07B0u: goto L_80B07B0;
    case 0x80B07B2u: goto L_80B07B2;
    case 0x80B07B4u: goto L_80B07B4;
    case 0x80B07B6u: goto L_80B07B6;
    case 0x80B07B8u: goto L_80B07B8;
    case 0x80B07BAu: goto L_80B07BA;
    case 0x80B07BCu: goto L_80B07BC;
    case 0x80B07BEu: goto L_80B07BE;
    case 0x80B07C0u: goto L_80B07C0;
    case 0x80B07C2u: goto L_80B07C2;
    case 0x80B07C4u: goto L_80B07C4;
    case 0x80B07C6u: goto L_80B07C6;
    case 0x80B07C8u: goto L_80B07C8;
    case 0x80B07CAu: goto L_80B07CA;
    case 0x80B07CCu: goto L_80B07CC;
    case 0x80B07CEu: goto L_80B07CE;
    case 0x80B07D0u: goto L_80B07D0;
    case 0x80B07D2u: goto L_80B07D2;
    case 0x80B07D4u: goto L_80B07D4;
    default: goto bad;
    }
L_80B07A8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80B07AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80B07AC: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80B07AE: cyc -= 2; r0 = ldr32(r6 + 64);
L_80B07B0: cyc -= 2; r5 = rd8(r0 + 0);
L_80B07B2: cyc -= 2; ADDS(r1, r0, 0x1u);
L_80B07B4: cyc -= 2; w32(r6 + 64, r1);
L_80B07B6: cyc -= 2; r2 = rd8(r0 + 1);
L_80B07B8: cyc -= 2; r0 = ldr32(r4 + 24);
L_80B07BA: cyc -= 2; ADDS(r2, r0, r2);
L_80B07BC: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80B07BE: cyc -= 2; w32(r6 + 64, r0);
L_80B07C0: cyc -= 2; r3 = rd8(r1 + 1);
L_80B07C2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80B07C4: cyc -= 2; w32(r6 + 64, r0);
L_80B07C6: cyc -= 2; CMP(r5, 0x11u);
L_80B07C8: cyc -= 2; if (!fc || fz) goto L_80B07CC;
L_80B07CA: cyc -= 2; { pc = 0x80B08FAu; goto out; }
L_80B07CC: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80B07CE: cyc -= 2; r1 = 0x80B07DCu;
L_80B07D0: cyc -= 2; ADDS(r0, r0, r1);
L_80B07D2: cyc -= 2; r0 = ldr32(r0 + 0);
L_80B07D4: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80B07D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9593(void)
{
    REGS();
    switch (pc) {
    case 0x80B0824u: goto L_80B0824;
    case 0x80B0826u: goto L_80B0826;
    case 0x80B0828u: goto L_80B0828;
    case 0x80B082Au: goto L_80B082A;
    case 0x80B082Cu: goto L_80B082C;
    case 0x80B082Eu: goto L_80B082E;
    case 0x80B0830u: goto L_80B0830;
    case 0x80B0832u: goto L_80B0832;
    case 0x80B0834u: goto L_80B0834;
    case 0x80B0836u: goto L_80B0836;
    case 0x80B0838u: goto L_80B0838;
    case 0x80B083Au: goto L_80B083A;
    case 0x80B083Cu: goto L_80B083C;
    case 0x80B083Eu: goto L_80B083E;
    case 0x80B0840u: goto L_80B0840;
    case 0x80B0842u: goto L_80B0842;
    case 0x80B0844u: goto L_80B0844;
    case 0x80B0846u: goto L_80B0846;
    case 0x80B0848u: goto L_80B0848;
    case 0x80B084Au: goto L_80B084A;
    case 0x80B084Cu: goto L_80B084C;
    case 0x80B084Eu: goto L_80B084E;
    case 0x80B0850u: goto L_80B0850;
    case 0x80B0852u: goto L_80B0852;
    case 0x80B0854u: goto L_80B0854;
    case 0x80B0856u: goto L_80B0856;
    case 0x80B0858u: goto L_80B0858;
    case 0x80B085Au: goto L_80B085A;
    case 0x80B085Cu: goto L_80B085C;
    case 0x80B085Eu: goto L_80B085E;
    case 0x80B0860u: goto L_80B0860;
    case 0x80B0862u: goto L_80B0862;
    case 0x80B0864u: goto L_80B0864;
    case 0x80B0866u: goto L_80B0866;
    case 0x80B0868u: goto L_80B0868;
    case 0x80B086Au: goto L_80B086A;
    case 0x80B086Cu: goto L_80B086C;
    case 0x80B086Eu: goto L_80B086E;
    case 0x80B0870u: goto L_80B0870;
    case 0x80B0872u: goto L_80B0872;
    case 0x80B0874u: goto L_80B0874;
    case 0x80B0876u: goto L_80B0876;
    case 0x80B0878u: goto L_80B0878;
    case 0x80B087Au: goto L_80B087A;
    case 0x80B087Cu: goto L_80B087C;
    case 0x80B087Eu: goto L_80B087E;
    case 0x80B0880u: goto L_80B0880;
    case 0x80B0882u: goto L_80B0882;
    case 0x80B0884u: goto L_80B0884;
    case 0x80B0886u: goto L_80B0886;
    case 0x80B0888u: goto L_80B0888;
    case 0x80B088Au: goto L_80B088A;
    case 0x80B088Cu: goto L_80B088C;
    case 0x80B088Eu: goto L_80B088E;
    case 0x80B0890u: goto L_80B0890;
    case 0x80B0892u: goto L_80B0892;
    case 0x80B0894u: goto L_80B0894;
    case 0x80B0896u: goto L_80B0896;
    case 0x80B0898u: goto L_80B0898;
    case 0x80B089Au: goto L_80B089A;
    case 0x80B089Cu: goto L_80B089C;
    case 0x80B089Eu: goto L_80B089E;
    case 0x80B08A0u: goto L_80B08A0;
    case 0x80B08A2u: goto L_80B08A2;
    case 0x80B08A4u: goto L_80B08A4;
    case 0x80B08A6u: goto L_80B08A6;
    case 0x80B08A8u: goto L_80B08A8;
    case 0x80B08AAu: goto L_80B08AA;
    case 0x80B08ACu: goto L_80B08AC;
    case 0x80B08AEu: goto L_80B08AE;
    case 0x80B08B0u: goto L_80B08B0;
    case 0x80B08B2u: goto L_80B08B2;
    case 0x80B08B4u: goto L_80B08B4;
    case 0x80B08B6u: goto L_80B08B6;
    case 0x80B08B8u: goto L_80B08B8;
    case 0x80B08BAu: goto L_80B08BA;
    case 0x80B08BCu: goto L_80B08BC;
    case 0x80B08BEu: goto L_80B08BE;
    case 0x80B08C0u: goto L_80B08C0;
    case 0x80B08C2u: goto L_80B08C2;
    case 0x80B08C4u: goto L_80B08C4;
    case 0x80B08C6u: goto L_80B08C6;
    case 0x80B08C8u: goto L_80B08C8;
    case 0x80B08CAu: goto L_80B08CA;
    case 0x80B08CCu: goto L_80B08CC;
    case 0x80B08CEu: goto L_80B08CE;
    case 0x80B08D0u: goto L_80B08D0;
    case 0x80B08D2u: goto L_80B08D2;
    case 0x80B08D4u: goto L_80B08D4;
    case 0x80B08D6u: goto L_80B08D6;
    case 0x80B08D8u: goto L_80B08D8;
    case 0x80B08DAu: goto L_80B08DA;
    case 0x80B08DCu: goto L_80B08DC;
    case 0x80B08DEu: goto L_80B08DE;
    case 0x80B08E0u: goto L_80B08E0;
    case 0x80B08E2u: goto L_80B08E2;
    case 0x80B08E4u: goto L_80B08E4;
    case 0x80B08E6u: goto L_80B08E6;
    case 0x80B08E8u: goto L_80B08E8;
    case 0x80B08EAu: goto L_80B08EA;
    case 0x80B08ECu: goto L_80B08EC;
    default: goto bad;
    }
L_80B0824: cyc -= 2; w8(r2 + 0, r3);
L_80B0826: cyc -= 2; { pc = 0x80B08FAu; goto out; }
L_80B0828: cyc -= 2; r0 = rd8(r2 + 0);
L_80B082A: cyc -= 2; ADDS(r0, r3, r0);
L_80B082C: cyc -= 2; w8(r2 + 0, r0);
L_80B082E: cyc -= 2; { pc = 0x80B08FAu; goto out; }
L_80B0830: cyc -= 2; r0 = rd8(r2 + 0);
L_80B0832: cyc -= 2; SUBS(r0, r0, r3);
L_80B0834: cyc -= 2; w8(r2 + 0, r0);
L_80B0836: cyc -= 2; { pc = 0x80B08FAu; goto out; }
L_80B0838: cyc -= 2; r0 = ldr32(r4 + 24);
L_80B083A: cyc -= 2; ADDS(r0, r0, r3);
L_80B083C: cyc -= 2; r0 = rd8(r0 + 0);
L_80B083E: cyc -= 2; w8(r2 + 0, r0);
L_80B0840: cyc -= 2; { pc = 0x80B08FAu; goto out; }
L_80B0842: cyc -= 2; r0 = ldr32(r4 + 24);
L_80B0844: cyc -= 2; ADDS(r0, r0, r3);
L_80B0846: cyc -= 2; r0 = rd8(r0 + 0);
L_80B0848: cyc -= 2; r1 = rd8(r2 + 0);
L_80B084A: cyc -= 2; ADDS(r0, r0, r1);
L_80B084C: cyc -= 2; w8(r2 + 0, r0);
L_80B084E: cyc -= 2; { pc = 0x80B08FAu; goto out; }
L_80B0850: cyc -= 2; r0 = ldr32(r4 + 24);
L_80B0852: cyc -= 2; ADDS(r0, r0, r3);
L_80B0854: cyc -= 2; r1 = rd8(r2 + 0);
L_80B0856: cyc -= 2; r0 = rd8(r0 + 0);
L_80B0858: cyc -= 2; SUBS(r1, r1, r0);
L_80B085A: cyc -= 2; w8(r2 + 0, r1);
L_80B085C: cyc -= 2; { pc = 0x80B08FAu; goto out; }
L_80B085E: cyc -= 2; r0 = rd8(r2 + 0);
L_80B0860: cyc -= 2; CMP(r0, r3);
L_80B0862: cyc -= 2; if (fz) goto L_80B08E0;
L_80B0864: cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B0866: cyc -= 2; r0 = rd8(r2 + 0);
L_80B0868: cyc -= 2; CMP(r0, r3);
L_80B086A: cyc -= 2; if (!fz) goto L_80B08E0;
L_80B086C: cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B086E: cyc -= 2; r0 = rd8(r2 + 0);
L_80B0870: cyc -= 2; CMP(r0, r3);
L_80B0872: cyc -= 2; if (fc && !fz) goto L_80B08E0;
L_80B0874: cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B0876: cyc -= 2; r0 = rd8(r2 + 0);
L_80B0878: cyc -= 2; CMP(r0, r3);
L_80B087A: cyc -= 2; if (fc) goto L_80B08E0;
L_80B087C: cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B087E: cyc -= 2; r0 = rd8(r2 + 0);
L_80B0880: cyc -= 2; CMP(r0, r3);
L_80B0882: cyc -= 2; if (!fc || fz) goto L_80B08E0;
L_80B0884: cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B0886: cyc -= 2; r0 = rd8(r2 + 0);
L_80B0888: cyc -= 2; CMP(r0, r3);
L_80B088A: cyc -= 2; if (!fc) goto L_80B08E0;
L_80B088C: cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B088E: cyc -= 2; r0 = ldr32(r4 + 24);
L_80B0890: cyc -= 2; ADDS(r0, r0, r3);
L_80B0892: cyc -= 2; r1 = rd8(r2 + 0);
L_80B0894: cyc -= 2; r0 = rd8(r0 + 0);
L_80B0896: cyc -= 2; CMP(r1, r0);
L_80B0898: cyc -= 2; if (fz) goto L_80B08E0;
L_80B089A: cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B089C: cyc -= 2; r0 = ldr32(r4 + 24);
L_80B089E: cyc -= 2; ADDS(r0, r0, r3);
L_80B08A0: cyc -= 2; r1 = rd8(r2 + 0);
L_80B08A2: cyc -= 2; r0 = rd8(r0 + 0);
L_80B08A4: cyc -= 2; CMP(r1, r0);
L_80B08A6: cyc -= 2; if (!fz) goto L_80B08E0;
L_80B08A8: cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B08AA: cyc -= 2; r0 = ldr32(r4 + 24);
L_80B08AC: cyc -= 2; ADDS(r0, r0, r3);
L_80B08AE: cyc -= 2; r1 = rd8(r2 + 0);
L_80B08B0: cyc -= 2; r0 = rd8(r0 + 0);
L_80B08B2: cyc -= 2; CMP(r1, r0);
L_80B08B4: cyc -= 2; if (fc && !fz) goto L_80B08E0;
L_80B08B6: cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B08B8: cyc -= 2; r0 = ldr32(r4 + 24);
L_80B08BA: cyc -= 2; ADDS(r0, r0, r3);
L_80B08BC: cyc -= 2; r1 = rd8(r2 + 0);
L_80B08BE: cyc -= 2; r0 = rd8(r0 + 0);
L_80B08C0: cyc -= 2; CMP(r1, r0);
L_80B08C2: cyc -= 2; if (fc) goto L_80B08E0;
L_80B08C4: cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B08C6: cyc -= 2; r0 = ldr32(r4 + 24);
L_80B08C8: cyc -= 2; ADDS(r0, r0, r3);
L_80B08CA: cyc -= 2; r1 = rd8(r2 + 0);
L_80B08CC: cyc -= 2; r0 = rd8(r0 + 0);
L_80B08CE: cyc -= 2; CMP(r1, r0);
L_80B08D0: cyc -= 2; if (!fc || fz) goto L_80B08E0;
L_80B08D2: cyc -= 2; { pc = 0x80B08F4u; goto out; }
L_80B08D4: cyc -= 2; r0 = ldr32(r4 + 24);
L_80B08D6: cyc -= 2; ADDS(r0, r0, r3);
L_80B08D8: cyc -= 2; r1 = rd8(r2 + 0);
L_80B08DA: cyc -= 2; r0 = rd8(r0 + 0);
L_80B08DC: cyc -= 2; CMP(r1, r0);
L_80B08DE: cyc -= 2; if (fc) { pc = 0x80B08F4u; goto out; }
L_80B08E0: cyc -= 2; r0 = 0x3004D54u;
L_80B08E2: cyc -= 2; r2 = ldr32(r0 + 0);
L_80B08E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80B08E6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80B08E8: cyc -= 2; r14 = 0x80008ECu;
L_80B08EA: cyc -= 2; { u32 t = r14 + 1618; r14 = 0x80B08EDu; pc = t & ~1u; goto out; }
L_80B08EC: cyc -= 2; { pc = 0x80B08FAu; goto out; }
    pc = 0x80B08EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9594(void)
{
    REGS();
    switch (pc) {
    case 0x80B08F4u: goto L_80B08F4;
    case 0x80B08F6u: goto L_80B08F6;
    case 0x80B08F8u: goto L_80B08F8;
    case 0x80B08FAu: goto L_80B08FA;
    case 0x80B08FCu: goto L_80B08FC;
    case 0x80B08FEu: goto L_80B08FE;
    case 0x80B0900u: goto L_80B0900;
    case 0x80B0902u: goto L_80B0902;
    case 0x80B0904u: goto L_80B0904;
    case 0x80B0906u: goto L_80B0906;
    case 0x80B0908u: goto L_80B0908;
    case 0x80B090Au: goto L_80B090A;
    case 0x80B090Cu: goto L_80B090C;
    case 0x80B090Eu: goto L_80B090E;
    case 0x80B0910u: goto L_80B0910;
    case 0x80B0912u: goto L_80B0912;
    case 0x80B0914u: goto L_80B0914;
    case 0x80B0916u: goto L_80B0916;
    case 0x80B0918u: goto L_80B0918;
    default: goto bad;
    }
L_80B08F4: cyc -= 2; r0 = ldr32(r6 + 64);
L_80B08F6: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80B08F8: cyc -= 2; w32(r6 + 64, r0);
L_80B08FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_80B08FC: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80B08FE: cyc -= 2; { pc = r0 & ~1u; goto out; }
L_80B0900: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80B0902: cyc -= 2; r2 = ldr32(r1 + 64);
L_80B0904: cyc -= 2; r3 = rd8(r2 + 0);
L_80B0906: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80B0908: cyc -= 2; w32(r1 + 64, r2);
L_80B090A: cyc -= 2; r2 = 0x8B0827Cu;
L_80B090C: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80B090E: cyc -= 2; ADDS(r3, r3, r2);
L_80B0910: cyc -= 2; r2 = ldr32(r3 + 0);
L_80B0912: cyc -= 2; r14 = 0x8000916u;
L_80B0914: cyc -= 2; { u32 t = r14 + 1576; r14 = 0x80B0917u; pc = t & ~1u; goto out; }
L_80B0916: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80B0918: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B091Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9595(void)
{
    REGS();
    switch (pc) {
    case 0x80B0920u: goto L_80B0920;
    case 0x80B0922u: goto L_80B0922;
    case 0x80B0924u: goto L_80B0924;
    case 0x80B0926u: goto L_80B0926;
    case 0x80B0928u: goto L_80B0928;
    case 0x80B092Au: goto L_80B092A;
    case 0x80B092Cu: goto L_80B092C;
    default: goto bad;
    }
L_80B0920: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80B0922: cyc -= 2; r2 = 0x3004D50u;
L_80B0924: cyc -= 2; r2 = ldr32(r2 + 0);
L_80B0926: cyc -= 2; r14 = 0x800092Au;
L_80B0928: cyc -= 2; { u32 t = r14 + 1556; r14 = 0x80B092Bu; pc = t & ~1u; goto out; }
L_80B092A: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80B092C: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B092Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9596(void)
{
    REGS();
    switch (pc) {
    case 0x80B0934u: goto L_80B0934;
    case 0x80B0936u: goto L_80B0936;
    case 0x80B0938u: goto L_80B0938;
    case 0x80B093Au: goto L_80B093A;
    case 0x80B093Cu: goto L_80B093C;
    case 0x80B093Eu: goto L_80B093E;
    case 0x80B0940u: goto L_80B0940;
    case 0x80B0942u: goto L_80B0942;
    case 0x80B0944u: goto L_80B0944;
    case 0x80B0946u: goto L_80B0946;
    case 0x80B0948u: goto L_80B0948;
    case 0x80B094Au: goto L_80B094A;
    case 0x80B094Cu: goto L_80B094C;
    case 0x80B094Eu: goto L_80B094E;
    case 0x80B0950u: goto L_80B0950;
    case 0x80B0952u: goto L_80B0952;
    case 0x80B0954u: goto L_80B0954;
    case 0x80B0956u: goto L_80B0956;
    case 0x80B0958u: goto L_80B0958;
    case 0x80B095Au: goto L_80B095A;
    case 0x80B095Cu: goto L_80B095C;
    case 0x80B095Eu: goto L_80B095E;
    case 0x80B0960u: goto L_80B0960;
    case 0x80B0962u: goto L_80B0962;
    case 0x80B0964u: goto L_80B0964;
    case 0x80B0966u: goto L_80B0966;
    case 0x80B0968u: goto L_80B0968;
    default: goto bad;
    }
L_80B0934: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80B0936: cyc -= 2; r3 = ldr32(r1 + 64);
L_80B0938: cyc -= 2; r2 = rd8(r3 + 0);
L_80B093A: cyc -= 2; r0 = 0xFFFFFF00u;
L_80B093C: cyc -= 2; r4 &= r0; NZ(r4);
L_80B093E: cyc -= 2; r4 |= r2; NZ(r4);
L_80B0940: cyc -= 2; r0 = rd8(r3 + 1);
L_80B0942: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80B0944: cyc -= 2; r2 = 0xFFFF00FFu;
L_80B0946: cyc -= 2; r4 &= r2; NZ(r4);
L_80B0948: cyc -= 2; r4 |= r0; NZ(r4);
L_80B094A: cyc -= 2; r0 = rd8(r3 + 2);
L_80B094C: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B094E: cyc -= 2; r2 = 0xFF00FFFFu;
L_80B0950: cyc -= 2; r4 &= r2; NZ(r4);
L_80B0952: cyc -= 2; r4 |= r0; NZ(r4);
L_80B0954: cyc -= 2; r0 = rd8(r3 + 3);
L_80B0956: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B0958: cyc -= 2; r2 = 0xFFFFFFu;
L_80B095A: cyc -= 2; r4 &= r2; NZ(r4);
L_80B095C: cyc -= 2; r4 |= r0; NZ(r4);
L_80B095E: cyc -= 2; w32(r1 + 40, r4);
L_80B0960: cyc -= 2; ADDS(r3, r3, 0x4u);
L_80B0962: cyc -= 2; w32(r1 + 64, r3);
L_80B0964: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80B0966: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80B0968: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B096Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9597(void)
{
    REGS();
    switch (pc) {
    case 0x80B097Cu: goto L_80B097C;
    case 0x80B097Eu: goto L_80B097E;
    case 0x80B0980u: goto L_80B0980;
    case 0x80B0982u: goto L_80B0982;
    case 0x80B0984u: goto L_80B0984;
    case 0x80B0986u: goto L_80B0986;
    case 0x80B0988u: goto L_80B0988;
    case 0x80B098Au: goto L_80B098A;
    case 0x80B098Cu: goto L_80B098C;
    default: goto bad;
    }
L_80B097C: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B097E: cyc -= 2; r2 = rd8(r0 + 0);
L_80B0980: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80B0982: cyc -= 2; ADDS(r0, r0, 0x24u);
L_80B0984: cyc -= 2; w8(r0 + 0, r2);
L_80B0986: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B0988: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80B098A: cyc -= 2; w32(r1 + 64, r0);
L_80B098C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B098Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9598(void)
{
    REGS();
    switch (pc) {
    case 0x80B0990u: goto L_80B0990;
    case 0x80B0992u: goto L_80B0992;
    case 0x80B0994u: goto L_80B0994;
    case 0x80B0996u: goto L_80B0996;
    case 0x80B0998u: goto L_80B0998;
    case 0x80B099Au: goto L_80B099A;
    case 0x80B099Cu: goto L_80B099C;
    case 0x80B099Eu: goto L_80B099E;
    case 0x80B09A0u: goto L_80B09A0;
    default: goto bad;
    }
L_80B0990: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B0992: cyc -= 2; r2 = rd8(r0 + 0);
L_80B0994: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80B0996: cyc -= 2; ADDS(r0, r0, 0x2Cu);
L_80B0998: cyc -= 2; w8(r0 + 0, r2);
L_80B099A: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B099C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80B099E: cyc -= 2; w32(r1 + 64, r0);
L_80B09A0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B09A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9599(void)
{
    REGS();
    switch (pc) {
    case 0x80B09A4u: goto L_80B09A4;
    case 0x80B09A6u: goto L_80B09A6;
    case 0x80B09A8u: goto L_80B09A8;
    case 0x80B09AAu: goto L_80B09AA;
    case 0x80B09ACu: goto L_80B09AC;
    case 0x80B09AEu: goto L_80B09AE;
    case 0x80B09B0u: goto L_80B09B0;
    case 0x80B09B2u: goto L_80B09B2;
    case 0x80B09B4u: goto L_80B09B4;
    default: goto bad;
    }
L_80B09A4: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B09A6: cyc -= 2; r0 = rd8(r0 + 0);
L_80B09A8: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80B09AA: cyc -= 2; ADDS(r2, r2, 0x2Du);
L_80B09AC: cyc -= 2; w8(r2 + 0, r0);
L_80B09AE: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B09B0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80B09B2: cyc -= 2; w32(r1 + 64, r0);
L_80B09B4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B09B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9600(void)
{
    REGS();
    switch (pc) {
    case 0x80B09B8u: goto L_80B09B8;
    case 0x80B09BAu: goto L_80B09BA;
    case 0x80B09BCu: goto L_80B09BC;
    case 0x80B09BEu: goto L_80B09BE;
    case 0x80B09C0u: goto L_80B09C0;
    case 0x80B09C2u: goto L_80B09C2;
    case 0x80B09C4u: goto L_80B09C4;
    case 0x80B09C6u: goto L_80B09C6;
    case 0x80B09C8u: goto L_80B09C8;
    default: goto bad;
    }
L_80B09B8: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B09BA: cyc -= 2; r0 = rd8(r0 + 0);
L_80B09BC: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80B09BE: cyc -= 2; ADDS(r2, r2, 0x2Eu);
L_80B09C0: cyc -= 2; w8(r2 + 0, r0);
L_80B09C2: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B09C4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80B09C6: cyc -= 2; w32(r1 + 64, r0);
L_80B09C8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B09CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9601(void)
{
    REGS();
    switch (pc) {
    case 0x80B09CCu: goto L_80B09CC;
    case 0x80B09CEu: goto L_80B09CE;
    case 0x80B09D0u: goto L_80B09D0;
    case 0x80B09D2u: goto L_80B09D2;
    case 0x80B09D4u: goto L_80B09D4;
    case 0x80B09D6u: goto L_80B09D6;
    case 0x80B09D8u: goto L_80B09D8;
    case 0x80B09DAu: goto L_80B09DA;
    case 0x80B09DCu: goto L_80B09DC;
    default: goto bad;
    }
L_80B09CC: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B09CE: cyc -= 2; r0 = rd8(r0 + 0);
L_80B09D0: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80B09D2: cyc -= 2; ADDS(r2, r2, 0x2Fu);
L_80B09D4: cyc -= 2; w8(r2 + 0, r0);
L_80B09D6: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B09D8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80B09DA: cyc -= 2; w32(r1 + 64, r0);
L_80B09DC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B09DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9602(void)
{
    REGS();
    switch (pc) {
    case 0x80B09E0u: goto L_80B09E0;
    case 0x80B09E2u: goto L_80B09E2;
    case 0x80B09E4u: goto L_80B09E4;
    case 0x80B09E6u: goto L_80B09E6;
    case 0x80B09E8u: goto L_80B09E8;
    case 0x80B09EAu: goto L_80B09EA;
    case 0x80B09ECu: goto L_80B09EC;
    case 0x80B09EEu: goto L_80B09EE;
    case 0x80B09F0u: goto L_80B09F0;
    case 0x80B09F2u: goto L_80B09F2;
    case 0x80B09F4u: goto L_80B09F4;
    case 0x80B09F6u: goto L_80B09F6;
    case 0x80B09F8u: goto L_80B09F8;
    case 0x80B09FAu: goto L_80B09FA;
    case 0x80B09FCu: goto L_80B09FC;
    case 0x80B09FEu: goto L_80B09FE;
    case 0x80B0A00u: goto L_80B0A00;
    case 0x80B0A02u: goto L_80B0A02;
    case 0x80B0A04u: goto L_80B0A04;
    case 0x80B0A06u: goto L_80B0A06;
    case 0x80B0A08u: goto L_80B0A08;
    default: goto bad;
    }
L_80B09E0: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B09E2: cyc -= 2; r2 = rd8(r0 + 0);
L_80B09E4: cyc -= 2; w8(r1 + 30, r2);
L_80B09E6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80B09E8: cyc -= 2; w32(r1 + 64, r0);
L_80B09EA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B09EC: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B09EE: cyc -= 2; r2 = rd8(r0 + 0);
L_80B09F0: cyc -= 2; w8(r1 + 31, r2);
L_80B09F2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80B09F4: cyc -= 2; w32(r1 + 64, r0);
L_80B09F6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B09F8: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B09FA: cyc -= 2; r0 = rd8(r0 + 0);
L_80B09FC: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80B09FE: cyc -= 2; ADDS(r2, r2, 0x26u);
L_80B0A00: cyc -= 2; w8(r2 + 0, r0);
L_80B0A02: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B0A04: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80B0A06: cyc -= 2; w32(r1 + 64, r0);
L_80B0A08: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B0A0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9603(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A0Cu: goto L_80B0A0C;
    case 0x80B0A0Eu: goto L_80B0A0E;
    case 0x80B0A10u: goto L_80B0A10;
    case 0x80B0A12u: goto L_80B0A12;
    case 0x80B0A14u: goto L_80B0A14;
    case 0x80B0A16u: goto L_80B0A16;
    case 0x80B0A18u: goto L_80B0A18;
    case 0x80B0A1Au: goto L_80B0A1A;
    case 0x80B0A1Cu: goto L_80B0A1C;
    default: goto bad;
    }
L_80B0A0C: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B0A0E: cyc -= 2; r0 = rd8(r0 + 0);
L_80B0A10: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80B0A12: cyc -= 2; ADDS(r2, r2, 0x27u);
L_80B0A14: cyc -= 2; w8(r2 + 0, r0);
L_80B0A16: cyc -= 2; r0 = ldr32(r1 + 64);
L_80B0A18: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80B0A1A: cyc -= 2; w32(r1 + 64, r0);
L_80B0A1C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B0A1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9604(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A20u: goto L_80B0A20;
    default: goto bad;
    }
L_80B0A20: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B0A22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9605(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A24u: goto L_80B0A24;
    case 0x80B0A26u: goto L_80B0A26;
    case 0x80B0A28u: goto L_80B0A28;
    case 0x80B0A2Au: goto L_80B0A2A;
    case 0x80B0A2Cu: goto L_80B0A2C;
    case 0x80B0A2Eu: goto L_80B0A2E;
    case 0x80B0A30u: goto L_80B0A30;
    case 0x80B0A32u: goto L_80B0A32;
    case 0x80B0A34u: goto L_80B0A34;
    default: goto bad;
    }
L_80B0A24: cyc -= 2; SAVE(); G.pc = 0x80B0A26u; G.cyc = cyc; bios_swi(14); return;
L_80B0A26: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B0A28: cyc -= 2; SAVE(); G.pc = 0x80B0A2Au; G.cyc = cyc; bios_swi(11); return;
L_80B0A2A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B0A2C: cyc -= 2; SAVE(); G.pc = 0x80B0A2Eu; G.cyc = cyc; bios_swi(6); return;
L_80B0A2E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B0A30: cyc -= 2; SAVE(); G.pc = 0x80B0A32u; G.cyc = cyc; bios_swi(6); return;
L_80B0A32: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80B0A34: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B0A36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9606(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A38u: goto L_80B0A38;
    case 0x80B0A3Au: goto L_80B0A3A;
    case 0x80B0A3Cu: goto L_80B0A3C;
    case 0x80B0A3Eu: goto L_80B0A3E;
    case 0x80B0A40u: goto L_80B0A40;
    case 0x80B0A42u: goto L_80B0A42;
    case 0x80B0A44u: goto L_80B0A44;
    case 0x80B0A46u: goto L_80B0A46;
    case 0x80B0A48u: goto L_80B0A48;
    case 0x80B0A4Au: goto L_80B0A4A;
    case 0x80B0A4Cu: goto L_80B0A4C;
    default: goto bad;
    }
L_80B0A38: cyc -= 2; SAVE(); G.pc = 0x80B0A3Au; G.cyc = cyc; bios_swi(18); return;
L_80B0A3A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B0A3C: cyc -= 2; SAVE(); G.pc = 0x80B0A3Eu; G.cyc = cyc; bios_swi(17); return;
L_80B0A3E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B0A40: cyc -= 2; SAVE(); G.pc = 0x80B0A42u; G.cyc = cyc; bios_swi(15); return;
L_80B0A42: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B0A44: cyc -= 2; SAVE(); G.pc = 0x80B0A46u; G.cyc = cyc; bios_swi(1); return;
L_80B0A46: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B0A48: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80B0A4A: cyc -= 2; SAVE(); G.pc = 0x80B0A4Cu; G.cyc = cyc; bios_swi(25); return;
L_80B0A4C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B0A4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9607(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A50u: goto L_80B0A50;
    case 0x80B0A52u: goto L_80B0A52;
    case 0x80B0A54u: goto L_80B0A54;
    default: goto bad;
    }
L_80B0A50: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80B0A52: cyc -= 2; SAVE(); G.pc = 0x80B0A54u; G.cyc = cyc; bios_swi(25); return;
L_80B0A54: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B0A56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9608(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A58u: goto L_80B0A58;
    case 0x80B0A5Au: goto L_80B0A5A;
    case 0x80B0A5Cu: goto L_80B0A5C;
    case 0x80B0A5Eu: goto L_80B0A5E;
    case 0x80B0A60u: goto L_80B0A60;
    default: goto bad;
    }
L_80B0A58: cyc -= 2; SAVE(); G.pc = 0x80B0A5Au; G.cyc = cyc; bios_swi(8); return;
L_80B0A5A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80B0A5C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80B0A5E: cyc -= 2; SAVE(); G.pc = 0x80B0A60u; G.cyc = cyc; bios_swi(5); return;
L_80B0A60: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B0A62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9609(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A64u: goto L_80B0A64;
    case 0x80B0A66u: goto L_80B0A66;
    case 0x80B0A68u: goto L_80B0A68;
    case 0x80B0A6Au: goto L_80B0A6A;
    case 0x80B0A6Cu: goto L_80B0A6C;
    case 0x80B0A6Eu: goto L_80B0A6E;
    case 0x80B0A70u: goto L_80B0A70;
    case 0x80B0A72u: goto L_80B0A72;
    case 0x80B0A74u: goto L_80B0A74;
    case 0x80B0A76u: goto L_80B0A76;
    default: goto bad;
    }
L_80B0A64: cyc -= 2; r3 = 0x4000208u;
L_80B0A66: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80B0A68: cyc -= 2; w8(r3 + 0, r2);
L_80B0A6A: cyc -= 2; r3 = 0x3007FFAu;
L_80B0A6C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80B0A6E: cyc -= 2; w8(r3 + 0, r2);
L_80B0A70: cyc -= 2; SUBS(r3, r3, 0xFAu);
L_80B0A72: cyc -= 2; r13 = r3;
L_80B0A74: cyc -= 2; SAVE(); G.pc = 0x80B0A76u; G.cyc = cyc; bios_swi(1); return;
L_80B0A76: cyc -= 2; SAVE(); G.pc = 0x80B0A78u; G.cyc = cyc; bios_swi(0); return;
    pc = 0x80B0A78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9610(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A80u: goto L_80B0A80;
    case 0x80B0A82u: goto L_80B0A82;
    case 0x80B0A84u: goto L_80B0A84;
    case 0x80B0A86u: goto L_80B0A86;
    case 0x80B0A88u: goto L_80B0A88;
    case 0x80B0A8Au: goto L_80B0A8A;
    case 0x80B0A8Cu: goto L_80B0A8C;
    case 0x80B0A8Eu: goto L_80B0A8E;
    case 0x80B0A90u: goto L_80B0A90;
    case 0x80B0A92u: goto L_80B0A92;
    default: goto bad;
    }
L_80B0A80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80B0A82: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B0A84: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80B0A86: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80B0A88: cyc -= 2; CMP(r0, 0x4u);
L_80B0A8A: cyc -= 2; if (!fz) { pc = 0x80B0A9Cu; goto out; }
L_80B0A8C: cyc -= 2; r1 = 0x2036A50u;
L_80B0A8E: cyc -= 2; r0 = 0x8EF32D8u;
L_80B0A90: cyc -= 2; w32(r1 + 0, r0);
L_80B0A92: cyc -= 2; { pc = 0x80B0AB8u; goto out; }
    pc = 0x80B0A94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9611(void)
{
    REGS();
    switch (pc) {
    case 0x80B0A9Cu: goto L_80B0A9C;
    case 0x80B0A9Eu: goto L_80B0A9E;
    case 0x80B0AA0u: goto L_80B0AA0;
    case 0x80B0AA2u: goto L_80B0AA2;
    case 0x80B0AA4u: goto L_80B0AA4;
    case 0x80B0AA6u: goto L_80B0AA6;
    default: goto bad;
    }
L_80B0A9C: cyc -= 2; CMP(r0, 0x40u);
L_80B0A9E: cyc -= 2; if (!fz) { pc = 0x80B0AB0u; goto out; }
L_80B0AA0: cyc -= 2; r1 = 0x2036A50u;
L_80B0AA2: cyc -= 2; r0 = 0x8EF32E4u;
L_80B0AA4: cyc -= 2; w32(r1 + 0, r0);
L_80B0AA6: cyc -= 2; { pc = 0x80B0AB8u; goto out; }
    pc = 0x80B0AA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9612(void)
{
    REGS();
    switch (pc) {
    case 0x80B0AB0u: goto L_80B0AB0;
    case 0x80B0AB2u: goto L_80B0AB2;
    case 0x80B0AB4u: goto L_80B0AB4;
    case 0x80B0AB6u: goto L_80B0AB6;
    case 0x80B0AB8u: goto L_80B0AB8;
    case 0x80B0ABAu: goto L_80B0ABA;
    case 0x80B0ABCu: goto L_80B0ABC;
    default: goto bad;
    }
L_80B0AB0: cyc -= 2; r1 = 0x2036A50u;
L_80B0AB2: cyc -= 2; r0 = 0x8EF32D8u;
L_80B0AB4: cyc -= 2; w32(r1 + 0, r0);
L_80B0AB6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80B0AB8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80B0ABA: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80B0ABC: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80B0ABEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9613(void)
{
    REGS();
    switch (pc) {
    case 0x80B0AC8u: goto L_80B0AC8;
    case 0x80B0ACAu: goto L_80B0ACA;
    case 0x80B0ACCu: goto L_80B0ACC;
    case 0x80B0ACEu: goto L_80B0ACE;
    case 0x80B0AD0u: goto L_80B0AD0;
    case 0x80B0AD2u: goto L_80B0AD2;
    case 0x80B0AD4u: goto L_80B0AD4;
    case 0x80B0AD6u: goto L_80B0AD6;
    case 0x80B0AD8u: goto L_80B0AD8;
    case 0x80B0ADAu: goto L_80B0ADA;
    case 0x80B0ADCu: goto L_80B0ADC;
    case 0x80B0ADEu: goto L_80B0ADE;
    case 0x80B0AE0u: goto L_80B0AE0;
    case 0x80B0AE2u: goto L_80B0AE2;
    case 0x80B0AE4u: goto L_80B0AE4;
    case 0x80B0AE6u: goto L_80B0AE6;
    case 0x80B0AE8u: goto L_80B0AE8;
    case 0x80B0AEAu: goto L_80B0AEA;
    case 0x80B0AECu: goto L_80B0AEC;
    case 0x80B0AEEu: goto L_80B0AEE;
    case 0x80B0AF0u: goto L_80B0AF0;
    case 0x80B0AF2u: goto L_80B0AF2;
    case 0x80B0AF4u: goto L_80B0AF4;
    case 0x80B0AF6u: goto L_80B0AF6;
    case 0x80B0AF8u: goto L_80B0AF8;
    case 0x80B0AFAu: goto L_80B0AFA;
    case 0x80B0AFCu: goto L_80B0AFC;
    case 0x80B0AFEu: goto L_80B0AFE;
    case 0x80B0B00u: goto L_80B0B00;
    case 0x80B0B02u: goto L_80B0B02;
    case 0x80B0B04u: goto L_80B0B04;
    case 0x80B0B06u: goto L_80B0B06;
    case 0x80B0B08u: goto L_80B0B08;
    case 0x80B0B0Au: goto L_80B0B0A;
    case 0x80B0B0Cu: goto L_80B0B0C;
    case 0x80B0B0Eu: goto L_80B0B0E;
    case 0x80B0B10u: goto L_80B0B10;
    case 0x80B0B12u: goto L_80B0B12;
    case 0x80B0B14u: goto L_80B0B14;
    case 0x80B0B16u: goto L_80B0B16;
    case 0x80B0B18u: goto L_80B0B18;
    case 0x80B0B1Au: goto L_80B0B1A;
    case 0x80B0B1Cu: goto L_80B0B1C;
    case 0x80B0B1Eu: goto L_80B0B1E;
    case 0x80B0B20u: goto L_80B0B20;
    case 0x80B0B22u: goto L_80B0B22;
    case 0x80B0B24u: goto L_80B0B24;
    default: goto bad;
    }
L_80B0AC8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80B0ACA: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_80B0ACC: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_80B0ACE: cyc -= 2; r4 = 0x4000208u;
L_80B0AD0: cyc -= 2; r3 = ldr16(r4 + 0);
L_80B0AD2: cyc -= 2; ADDS(r6, r3, 0x0u);
L_80B0AD4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80B0AD6: cyc -= 2; w16(r4 + 0, r3);
L_80B0AD8: cyc -= 2; r5 = 0x4000204u;
L_80B0ADA: cyc -= 2; r4 = ldr16(r5 + 0);
L_80B0ADC: cyc -= 2; r3 = 0xF8FFu;
L_80B0ADE: cyc -= 2; r4 &= r3; NZ(r4);
L_80B0AE0: cyc -= 2; r3 = 0x2036A50u;
L_80B0AE2: cyc -= 2; r3 = ldr32(r3 + 0);
L_80B0AE4: cyc -= 2; r3 = ldr16(r3 + 6);
L_80B0AE6: cyc -= 2; r4 |= r3; NZ(r4);
L_80B0AE8: cyc -= 2; w16(r5 + 0, r4);
L_80B0AEA: cyc -= 2; r3 = 0x40000D4u;
L_80B0AEC: cyc -= 2; w32(r3 + 0, r0);
L_80B0AEE: cyc -= 2; r0 = 0x40000D8u;
L_80B0AF0: cyc -= 2; w32(r0 + 0, r1);
L_80B0AF2: cyc -= 2; r1 = 0x40000DCu;
L_80B0AF4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80B0AF6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B0AF8: cyc -= 2; r2 |= r0; NZ(r2);
L_80B0AFA: cyc -= 2; w32(r1 + 0, r2);
L_80B0AFC: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80B0AFE: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80B0B00: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
L_80B0B02: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80B0B04: cyc -= 2; r1 = ldr16(r1 + 0);
L_80B0B06: cyc -= 2; r0 &= r1; NZ(r0);
L_80B0B08: cyc -= 2; CMP(r0, 0x0u);
L_80B0B0A: cyc -= 2; if (fz) goto L_80B0B1C;
L_80B0B0C: cyc -= 2; r2 = 0x40000DEu;
L_80B0B0E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80B0B10: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80B0B12: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80B0B14: cyc -= 2; r0 = ldr16(r2 + 0);
L_80B0B16: cyc -= 2; r0 &= r1; NZ(r0);
L_80B0B18: cyc -= 2; CMP(r0, 0x0u);
L_80B0B1A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80B0B14u; goto out; } goto L_80B0B14; }
L_80B0B1C: cyc -= 2; r0 = 0x4000208u;
L_80B0B1E: cyc -= 2; w16(r0 + 0, r6);
L_80B0B20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_80B0B22: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r13 = ea; }
L_80B0B24: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x80B0B26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9614(void)
{
    REGS();
    switch (pc) {
    case 0x80B0B48u: goto L_80B0B48;
    case 0x80B0B4Au: goto L_80B0B4A;
    case 0x80B0B4Cu: goto L_80B0B4C;
    case 0x80B0B4Eu: goto L_80B0B4E;
    case 0x80B0B50u: goto L_80B0B50;
    case 0x80B0B52u: goto L_80B0B52;
    case 0x80B0B54u: goto L_80B0B54;
    case 0x80B0B56u: goto L_80B0B56;
    case 0x80B0B58u: goto L_80B0B58;
    case 0x80B0B5Au: goto L_80B0B5A;
    case 0x80B0B5Cu: goto L_80B0B5C;
    case 0x80B0B5Eu: goto L_80B0B5E;
    default: goto bad;
    }
L_80B0B48: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80B0B4A: cyc -= 2; r13 -= 136;
L_80B0B4C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80B0B4E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B0B50: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
L_80B0B52: cyc -= 2; r0 = 0x2036A50u;
L_80B0B54: cyc -= 2; r0 = ldr32(r0 + 0);
L_80B0B56: cyc -= 2; r0 = ldr16(r0 + 4);
L_80B0B58: cyc -= 2; CMP(r3, r0);
L_80B0B5A: cyc -= 2; if (!fc) { pc = 0x80B0B68u; goto out; }
L_80B0B5C: cyc -= 2; r0 = 0x80FFu;
L_80B0B5E: cyc -= 2; { pc = 0x80B0BEAu; goto out; }
    pc = 0x80B0B60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9615(void)
{
    REGS();
    switch (pc) {
    case 0x80B0B68u: goto L_80B0B68;
    case 0x80B0B6Au: goto L_80B0B6A;
    case 0x80B0B6Cu: goto L_80B0B6C;
    case 0x80B0B6Eu: goto L_80B0B6E;
    case 0x80B0B70u: goto L_80B0B70;
    case 0x80B0B72u: goto L_80B0B72;
    case 0x80B0B74u: goto L_80B0B74;
    case 0x80B0B76u: goto L_80B0B76;
    case 0x80B0B78u: goto L_80B0B78;
    case 0x80B0B7Au: goto L_80B0B7A;
    case 0x80B0B7Cu: goto L_80B0B7C;
    case 0x80B0B7Eu: goto L_80B0B7E;
    case 0x80B0B80u: goto L_80B0B80;
    case 0x80B0B82u: goto L_80B0B82;
    case 0x80B0B84u: goto L_80B0B84;
    case 0x80B0B86u: goto L_80B0B86;
    case 0x80B0B88u: goto L_80B0B88;
    case 0x80B0B8Au: goto L_80B0B8A;
    case 0x80B0B8Cu: goto L_80B0B8C;
    case 0x80B0B8Eu: goto L_80B0B8E;
    case 0x80B0B90u: goto L_80B0B90;
    case 0x80B0B92u: goto L_80B0B92;
    case 0x80B0B94u: goto L_80B0B94;
    case 0x80B0B96u: goto L_80B0B96;
    case 0x80B0B98u: goto L_80B0B98;
    case 0x80B0B9Au: goto L_80B0B9A;
    case 0x80B0B9Cu: goto L_80B0B9C;
    case 0x80B0B9Eu: goto L_80B0B9E;
    case 0x80B0BA0u: goto L_80B0BA0;
    case 0x80B0BA2u: goto L_80B0BA2;
    case 0x80B0BA4u: goto L_80B0BA4;
    case 0x80B0BA6u: goto L_80B0BA6;
    case 0x80B0BA8u: goto L_80B0BA8;
    case 0x80B0BAAu: goto L_80B0BAA;
    case 0x80B0BACu: goto L_80B0BAC;
    case 0x80B0BAEu: goto L_80B0BAE;
    case 0x80B0BB0u: goto L_80B0BB0;
    case 0x80B0BB2u: goto L_80B0BB2;
    case 0x80B0BB4u: goto L_80B0BB4;
    case 0x80B0BB6u: goto L_80B0BB6;
    case 0x80B0BB8u: goto L_80B0BB8;
    case 0x80B0BBAu: goto L_80B0BBA;
    case 0x80B0BBCu: goto L_80B0BBC;
    case 0x80B0BBEu: goto L_80B0BBE;
    case 0x80B0BC0u: goto L_80B0BC0;
    case 0x80B0BC2u: goto L_80B0BC2;
    case 0x80B0BC4u: goto L_80B0BC4;
    case 0x80B0BC6u: goto L_80B0BC6;
    case 0x80B0BC8u: goto L_80B0BC8;
    case 0x80B0BCAu: goto L_80B0BCA;
    case 0x80B0BCCu: goto L_80B0BCC;
    case 0x80B0BCEu: goto L_80B0BCE;
    case 0x80B0BD0u: goto L_80B0BD0;
    case 0x80B0BD2u: goto L_80B0BD2;
    case 0x80B0BD4u: goto L_80B0BD4;
    case 0x80B0BD6u: goto L_80B0BD6;
    case 0x80B0BD8u: goto L_80B0BD8;
    case 0x80B0BDAu: goto L_80B0BDA;
    case 0x80B0BDCu: goto L_80B0BDC;
    case 0x80B0BDEu: goto L_80B0BDE;
    case 0x80B0BE0u: goto L_80B0BE0;
    case 0x80B0BE2u: goto L_80B0BE2;
    case 0x80B0BE4u: goto L_80B0BE4;
    case 0x80B0BE6u: goto L_80B0BE6;
    case 0x80B0BE8u: goto L_80B0BE8;
    case 0x80B0BEAu: goto L_80B0BEA;
    case 0x80B0BECu: goto L_80B0BEC;
    case 0x80B0BEEu: goto L_80B0BEE;
    case 0x80B0BF0u: goto L_80B0BF0;
    default: goto bad;
    }
L_80B0B68: cyc -= 2; r0 = 0x2036A50u;
L_80B0B6A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80B0B6C: cyc -= 2; r0 = ldr32(r0 + 0);
L_80B0B6E: cyc -= 2; r1 = rd8(r0 + 8);
L_80B0B70: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80B0B72: cyc -= 2; r4 = r13;
L_80B0B74: cyc -= 2; ADDS(r2, r0, r4);
L_80B0B76: cyc -= 2; ADDS(r2, r2, 0x2u);
L_80B0B78: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80B0B7A: cyc -= 2; CMP(r4, r1);
L_80B0B7C: cyc -= 2; if (fc) goto L_80B0B92;
L_80B0B7E: cyc -= 2; w16(r2 + 0, r3);
L_80B0B80: cyc -= 2; SUBS(r2, r2, 0x2u);
L_80B0B82: cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_80B0B84: cyc -= 2; ADDS(r0, r4, 0x1u);
L_80B0B86: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B0B88: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_80B0B8A: cyc -= 2; r0 = ldr32(r6 + 0);
L_80B0B8C: cyc -= 2; r0 = rd8(r0 + 8);
L_80B0B8E: cyc -= 2; CMP(r4, r0);
L_80B0B90: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80B0B7Eu; goto out; } goto L_80B0B7E; }
L_80B0B92: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80B0B94: cyc -= 2; w16(r2 + 0, r0);
L_80B0B96: cyc -= 2; SUBS(r2, r2, 0x2u);
L_80B0B98: cyc -= 2; w16(r2 + 0, r0);
L_80B0B9A: cyc -= 2; r4 = 0xD0u; NZ(r4);
L_80B0B9C: cyc -= 2; { u32 v = r4; fc = (v >> 12) & 1; r4 = v << 20; NZ(r4); }
L_80B0B9E: cyc -= 2; r0 = 0x2036A50u;
L_80B0BA0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80B0BA2: cyc -= 2; r2 = rd8(r0 + 8);
L_80B0BA4: cyc -= 2; ADDS(r2, r2, 0x3u);
L_80B0BA6: cyc -= 2; r0 = r13;
L_80B0BA8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80B0BAA: cyc -= 2; r14 = 0x80AFBAEu;
L_80B0BAC: cyc -= 2; { u32 t = r14 + 3866; r14 = 0x80B0BAFu; pc = t & ~1u; goto out; }
L_80B0BAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80B0BB0: cyc -= 2; r1 = r13;
L_80B0BB2: cyc -= 2; r2 = 0x44u; NZ(r2);
L_80B0BB4: cyc -= 2; r14 = 0x80AFBB8u;
L_80B0BB6: cyc -= 2; { u32 t = r14 + 3856; r14 = 0x80B0BB9u; pc = t & ~1u; goto out; }
L_80B0BB8: cyc -= 2; r2 = r13 + 8;
L_80B0BBA: cyc -= 2; ADDS(r5, r5, 0x6u);
L_80B0BBC: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80B0BBE: cyc -= 2; r6 = 0x1u; NZ(r6);
L_80B0BC0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80B0BC2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80B0BC4: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v << 17; NZ(r1); }
L_80B0BC6: cyc -= 2; r0 = ldr16(r2 + 0);
L_80B0BC8: cyc -= 2; r0 &= r6; NZ(r0);
L_80B0BCA: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80B0BCC: cyc -= 2; r1 |= r0; NZ(r1);
L_80B0BCE: cyc -= 2; ADDS(r2, r2, 0x2u);
L_80B0BD0: cyc -= 2; ADDS(r0, r3, 0x1u);
L_80B0BD2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B0BD4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_80B0BD6: cyc -= 2; CMP(r3, 0xFu);
L_80B0BD8: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80B0BC4u; goto out; } goto L_80B0BC4; }
L_80B0BDA: cyc -= 2; w16(r5 + 0, r1);
L_80B0BDC: cyc -= 2; SUBS(r5, r5, 0x2u);
L_80B0BDE: cyc -= 2; ADDS(r0, r4, 0x1u);
L_80B0BE0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B0BE2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_80B0BE4: cyc -= 2; CMP(r4, 0x3u);
L_80B0BE6: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80B0BC0u; goto out; } goto L_80B0BC0; }
L_80B0BE8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80B0BEA: cyc -= 2; r13 += 136;
L_80B0BEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_80B0BEE: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80B0BF0: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80B0BF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9616(void)
{
    REGS();
    switch (pc) {
    case 0x80B0BF8u: goto L_80B0BF8;
    case 0x80B0BFAu: goto L_80B0BFA;
    case 0x80B0BFCu: goto L_80B0BFC;
    case 0x80B0BFEu: goto L_80B0BFE;
    case 0x80B0C00u: goto L_80B0C00;
    case 0x80B0C02u: goto L_80B0C02;
    case 0x80B0C04u: goto L_80B0C04;
    case 0x80B0C06u: goto L_80B0C06;
    case 0x80B0C08u: goto L_80B0C08;
    case 0x80B0C0Au: goto L_80B0C0A;
    case 0x80B0C0Cu: goto L_80B0C0C;
    case 0x80B0C0Eu: goto L_80B0C0E;
    case 0x80B0C10u: goto L_80B0C10;
    case 0x80B0C12u: goto L_80B0C12;
    case 0x80B0C14u: goto L_80B0C14;
    case 0x80B0C16u: goto L_80B0C16;
    case 0x80B0C18u: goto L_80B0C18;
    case 0x80B0C1Au: goto L_80B0C1A;
    case 0x80B0C1Cu: goto L_80B0C1C;
    case 0x80B0C1Eu: goto L_80B0C1E;
    case 0x80B0C20u: goto L_80B0C20;
    case 0x80B0C22u: goto L_80B0C22;
    case 0x80B0C24u: goto L_80B0C24;
    case 0x80B0C26u: goto L_80B0C26;
    default: goto bad;
    }
L_80B0BF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80B0BFA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B0BFC: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80B0BFE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80B0C00: cyc -= 2; r14 = 0x80B0C04u;
L_80B0C02: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80B0C05u; pc = t & ~1u; goto out; }
L_80B0C04: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B0C06: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80B0C08: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80B0C0A: cyc -= 2; { pc = r1 & ~1u; goto out; }
L_80B0C0C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80B0C0E: cyc -= 2; r13 -= 176;
L_80B0C10: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80B0C12: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B0C14: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80B0C16: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_80B0C18: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r7 = v >> 24; NZ(r7); }
L_80B0C1A: cyc -= 2; r0 = 0x2036A50u;
L_80B0C1C: cyc -= 2; r0 = ldr32(r0 + 0);
L_80B0C1E: cyc -= 2; r0 = ldr16(r0 + 4);
L_80B0C20: cyc -= 2; CMP(r1, r0);
L_80B0C22: cyc -= 2; if (!fc) { pc = 0x80B0C30u; goto out; }
L_80B0C24: cyc -= 2; r0 = 0x80FFu;
L_80B0C26: cyc -= 2; { pc = 0x80B0D64u; goto out; }
    pc = 0x80B0C28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9617(void)
{
    REGS();
    switch (pc) {
    case 0x80B0C30u: goto L_80B0C30;
    case 0x80B0C32u: goto L_80B0C32;
    case 0x80B0C34u: goto L_80B0C34;
    case 0x80B0C36u: goto L_80B0C36;
    case 0x80B0C38u: goto L_80B0C38;
    case 0x80B0C3Au: goto L_80B0C3A;
    case 0x80B0C3Cu: goto L_80B0C3C;
    case 0x80B0C3Eu: goto L_80B0C3E;
    case 0x80B0C40u: goto L_80B0C40;
    case 0x80B0C42u: goto L_80B0C42;
    case 0x80B0C44u: goto L_80B0C44;
    case 0x80B0C46u: goto L_80B0C46;
    case 0x80B0C48u: goto L_80B0C48;
    case 0x80B0C4Au: goto L_80B0C4A;
    case 0x80B0C4Cu: goto L_80B0C4C;
    case 0x80B0C4Eu: goto L_80B0C4E;
    case 0x80B0C50u: goto L_80B0C50;
    case 0x80B0C52u: goto L_80B0C52;
    case 0x80B0C54u: goto L_80B0C54;
    case 0x80B0C56u: goto L_80B0C56;
    case 0x80B0C58u: goto L_80B0C58;
    case 0x80B0C5Au: goto L_80B0C5A;
    case 0x80B0C5Cu: goto L_80B0C5C;
    case 0x80B0C5Eu: goto L_80B0C5E;
    case 0x80B0C60u: goto L_80B0C60;
    case 0x80B0C62u: goto L_80B0C62;
    case 0x80B0C64u: goto L_80B0C64;
    case 0x80B0C66u: goto L_80B0C66;
    case 0x80B0C68u: goto L_80B0C68;
    case 0x80B0C6Au: goto L_80B0C6A;
    case 0x80B0C6Cu: goto L_80B0C6C;
    case 0x80B0C6Eu: goto L_80B0C6E;
    default: goto bad;
    }
L_80B0C30: cyc -= 2; r0 = 0x2036A50u;
L_80B0C32: cyc -= 2; r0 = ldr32(r0 + 0);
L_80B0C34: cyc -= 2; r0 = rd8(r0 + 8);
L_80B0C36: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80B0C38: cyc -= 2; r2 = r13;
L_80B0C3A: cyc -= 2; ADDS(r3, r0, r2);
L_80B0C3C: cyc -= 2; ADDS(r3, r3, 0x84u);
L_80B0C3E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80B0C40: cyc -= 2; w16(r3 + 0, r0);
L_80B0C42: cyc -= 2; SUBS(r3, r3, 0x2u);
L_80B0C44: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80B0C46: cyc -= 2; r2 = ldr16(r5 + 0);
L_80B0C48: cyc -= 2; ADDS(r5, r5, 0x2u);
L_80B0C4A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80B0C4C: cyc -= 2; w16(r3 + 0, r2);
L_80B0C4E: cyc -= 2; SUBS(r3, r3, 0x2u);
L_80B0C50: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_80B0C52: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80B0C54: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B0C56: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80B0C58: cyc -= 2; CMP(r0, 0xFu);
L_80B0C5A: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80B0C4Cu; goto out; } goto L_80B0C4C; }
L_80B0C5C: cyc -= 2; ADDS(r0, r4, 0x1u);
L_80B0C5E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B0C60: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_80B0C62: cyc -= 2; CMP(r4, 0x3u);
L_80B0C64: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80B0C46u; goto out; } goto L_80B0C46; }
L_80B0C66: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80B0C68: cyc -= 2; r0 = 0x2036A50u;
L_80B0C6A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80B0C6C: cyc -= 2; r0 = ldr32(r0 + 0);
L_80B0C6E: cyc -= 2; { pc = 0x80B0C82u; goto out; }
    pc = 0x80B0C70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9618(void)
{
    REGS();
    switch (pc) {
    case 0x80B0C74u: goto L_80B0C74;
    case 0x80B0C76u: goto L_80B0C76;
    case 0x80B0C78u: goto L_80B0C78;
    case 0x80B0C7Au: goto L_80B0C7A;
    case 0x80B0C7Cu: goto L_80B0C7C;
    case 0x80B0C7Eu: goto L_80B0C7E;
    case 0x80B0C80u: goto L_80B0C80;
    case 0x80B0C82u: goto L_80B0C82;
    case 0x80B0C84u: goto L_80B0C84;
    case 0x80B0C86u: goto L_80B0C86;
    case 0x80B0C88u: goto L_80B0C88;
    case 0x80B0C8Au: goto L_80B0C8A;
    case 0x80B0C8Cu: goto L_80B0C8C;
    case 0x80B0C8Eu: goto L_80B0C8E;
    case 0x80B0C90u: goto L_80B0C90;
    case 0x80B0C92u: goto L_80B0C92;
    case 0x80B0C94u: goto L_80B0C94;
    case 0x80B0C96u: goto L_80B0C96;
    case 0x80B0C98u: goto L_80B0C98;
    case 0x80B0C9Au: goto L_80B0C9A;
    case 0x80B0C9Cu: goto L_80B0C9C;
    case 0x80B0C9Eu: goto L_80B0C9E;
    case 0x80B0CA0u: goto L_80B0CA0;
    case 0x80B0CA2u: goto L_80B0CA2;
    case 0x80B0CA4u: goto L_80B0CA4;
    case 0x80B0CA6u: goto L_80B0CA6;
    case 0x80B0CA8u: goto L_80B0CA8;
    case 0x80B0CAAu: goto L_80B0CAA;
    case 0x80B0CACu: goto L_80B0CAC;
    case 0x80B0CAEu: goto L_80B0CAE;
    case 0x80B0CB0u: goto L_80B0CB0;
    case 0x80B0CB2u: goto L_80B0CB2;
    case 0x80B0CB4u: goto L_80B0CB4;
    case 0x80B0CB6u: goto L_80B0CB6;
    case 0x80B0CB8u: goto L_80B0CB8;
    case 0x80B0CBAu: goto L_80B0CBA;
    case 0x80B0CBCu: goto L_80B0CBC;
    case 0x80B0CBEu: goto L_80B0CBE;
    case 0x80B0CC0u: goto L_80B0CC0;
    case 0x80B0CC2u: goto L_80B0CC2;
    case 0x80B0CC4u: goto L_80B0CC4;
    case 0x80B0CC6u: goto L_80B0CC6;
    case 0x80B0CC8u: goto L_80B0CC8;
    case 0x80B0CCAu: goto L_80B0CCA;
    case 0x80B0CCCu: goto L_80B0CCC;
    case 0x80B0CCEu: goto L_80B0CCE;
    case 0x80B0CD0u: goto L_80B0CD0;
    case 0x80B0CD2u: goto L_80B0CD2;
    case 0x80B0CD4u: goto L_80B0CD4;
    case 0x80B0CD6u: goto L_80B0CD6;
    case 0x80B0CD8u: goto L_80B0CD8;
    case 0x80B0CDAu: goto L_80B0CDA;
    case 0x80B0CDCu: goto L_80B0CDC;
    case 0x80B0CDEu: goto L_80B0CDE;
    case 0x80B0CE0u: goto L_80B0CE0;
    case 0x80B0CE2u: goto L_80B0CE2;
    case 0x80B0CE4u: goto L_80B0CE4;
    case 0x80B0CE6u: goto L_80B0CE6;
    case 0x80B0CE8u: goto L_80B0CE8;
    case 0x80B0CEAu: goto L_80B0CEA;
    case 0x80B0CECu: goto L_80B0CEC;
    case 0x80B0CEEu: goto L_80B0CEE;
    case 0x80B0CF0u: goto L_80B0CF0;
    case 0x80B0CF2u: goto L_80B0CF2;
    default: goto bad;
    }
L_80B0C74: cyc -= 2; w16(r3 + 0, r1);
L_80B0C76: cyc -= 2; SUBS(r3, r3, 0x2u);
L_80B0C78: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_80B0C7A: cyc -= 2; ADDS(r0, r4, 0x1u);
L_80B0C7C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B0C7E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_80B0C80: cyc -= 2; r0 = ldr32(r2 + 0);
L_80B0C82: cyc -= 2; r0 = rd8(r0 + 8);
L_80B0C84: cyc -= 2; CMP(r4, r0);
L_80B0C86: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80B0C74u; goto out; } goto L_80B0C74; }
L_80B0C88: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80B0C8A: cyc -= 2; w16(r3 + 0, r0);
L_80B0C8C: cyc -= 2; SUBS(r3, r3, 0x2u);
L_80B0C8E: cyc -= 2; r6 = 0x1u; NZ(r6);
L_80B0C90: cyc -= 2; w16(r3 + 0, r6);
L_80B0C92: cyc -= 2; r4 = 0xD0u; NZ(r4);
L_80B0C94: cyc -= 2; { u32 v = r4; fc = (v >> 12) & 1; r4 = v << 20; NZ(r4); }
L_80B0C96: cyc -= 2; r0 = 0x2036A50u;
L_80B0C98: cyc -= 2; r0 = ldr32(r0 + 0);
L_80B0C9A: cyc -= 2; r2 = rd8(r0 + 8);
L_80B0C9C: cyc -= 2; ADDS(r2, r2, 0x43u);
L_80B0C9E: cyc -= 2; r0 = r13;
L_80B0CA0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80B0CA2: cyc -= 2; r14 = 0x80AFCA6u;
L_80B0CA4: cyc -= 2; { u32 t = r14 + 3618; r14 = 0x80B0CA7u; pc = t & ~1u; goto out; }
L_80B0CA6: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80B0CA8: cyc -= 2; r2 = r13 + 164;
L_80B0CAA: cyc -= 2; w16(r2 + 0, r5);
L_80B0CAC: cyc -= 2; r1 = r13;
L_80B0CAE: cyc -= 2; ADDS(r1, r1, 0xA6u);
L_80B0CB0: cyc -= 2; r0 = 0x4000006u;
L_80B0CB2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80B0CB4: cyc -= 2; w16(r1 + 0, r0);
L_80B0CB6: cyc -= 2; r0 = r13 + 172;
L_80B0CB8: cyc -= 2; w32(r0 + 0, r5);
L_80B0CBA: cyc -= 2; r0 = ldr16(r2 + 0);
L_80B0CBC: cyc -= 2; CMP(r0, 0x0u);
L_80B0CBE: cyc -= 2; if (!fz) goto L_80B0CC8;
L_80B0CC0: cyc -= 2; r0 = ldr16(r4 + 0);
L_80B0CC2: cyc -= 2; r0 &= r6; NZ(r0);
L_80B0CC4: cyc -= 2; CMP(r0, 0x0u);
L_80B0CC6: cyc -= 2; if (!fz) { pc = 0x80B0D58u; goto out; }
L_80B0CC8: cyc -= 2; r3 = r13 + 168;
L_80B0CCA: cyc -= 2; r0 = 0x4000006u;
L_80B0CCC: cyc -= 2; r0 = ldr16(r0 + 0);
L_80B0CCE: cyc -= 2; w16(r3 + 0, r0);
L_80B0CD0: cyc -= 2; r4 = r13;
L_80B0CD2: cyc -= 2; ADDS(r4, r4, 0xA6u);
L_80B0CD4: cyc -= 2; r1 = ldr16(r3 + 0);
L_80B0CD6: cyc -= 2; r0 = ldr16(r4 + 0);
L_80B0CD8: cyc -= 2; CMP(r1, r0);
L_80B0CDA: cyc -= 2; if (fz) { pc = 0x80B0D42u; goto out; }
L_80B0CDC: cyc -= 2; r1 = ldr16(r3 + 0);
L_80B0CDE: cyc -= 2; r0 = ldr16(r4 + 0);
L_80B0CE0: cyc -= 2; CMP(r1, r0);
L_80B0CE2: cyc -= 2; if (!fc || fz) { pc = 0x80B0CFCu; goto out; }
L_80B0CE4: cyc -= 2; r2 = r13 + 172;
L_80B0CE6: cyc -= 2; r1 = ldr16(r3 + 0);
L_80B0CE8: cyc -= 2; r0 = ldr16(r4 + 0);
L_80B0CEA: cyc -= 2; SUBS(r1, r1, r0);
L_80B0CEC: cyc -= 2; r0 = ldr32(r2 + 0);
L_80B0CEE: cyc -= 2; ADDS(r1, r1, r0);
L_80B0CF0: cyc -= 2; w32(r2 + 0, r1);
L_80B0CF2: cyc -= 2; { pc = 0x80B0D12u; goto out; }
    pc = 0x80B0CF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9619(void)
{
    REGS();
    switch (pc) {
    case 0x80B0CFCu: goto L_80B0CFC;
    case 0x80B0CFEu: goto L_80B0CFE;
    case 0x80B0D00u: goto L_80B0D00;
    case 0x80B0D02u: goto L_80B0D02;
    case 0x80B0D04u: goto L_80B0D04;
    case 0x80B0D06u: goto L_80B0D06;
    case 0x80B0D08u: goto L_80B0D08;
    case 0x80B0D0Au: goto L_80B0D0A;
    case 0x80B0D0Cu: goto L_80B0D0C;
    case 0x80B0D0Eu: goto L_80B0D0E;
    case 0x80B0D10u: goto L_80B0D10;
    case 0x80B0D12u: goto L_80B0D12;
    case 0x80B0D14u: goto L_80B0D14;
    case 0x80B0D16u: goto L_80B0D16;
    case 0x80B0D18u: goto L_80B0D18;
    case 0x80B0D1Au: goto L_80B0D1A;
    case 0x80B0D1Cu: goto L_80B0D1C;
    case 0x80B0D1Eu: goto L_80B0D1E;
    case 0x80B0D20u: goto L_80B0D20;
    case 0x80B0D22u: goto L_80B0D22;
    case 0x80B0D24u: goto L_80B0D24;
    case 0x80B0D26u: goto L_80B0D26;
    case 0x80B0D28u: goto L_80B0D28;
    case 0x80B0D2Au: goto L_80B0D2A;
    case 0x80B0D2Cu: goto L_80B0D2C;
    case 0x80B0D2Eu: goto L_80B0D2E;
    case 0x80B0D30u: goto L_80B0D30;
    case 0x80B0D32u: goto L_80B0D32;
    default: goto bad;
    }
L_80B0CFC: cyc -= 2; r2 = r13 + 172;
L_80B0CFE: cyc -= 2; r0 = r13 + 168;
L_80B0D00: cyc -= 2; r0 = ldr16(r0 + 0);
L_80B0D02: cyc -= 2; ADDS(r0, r0, 0xE4u);
L_80B0D04: cyc -= 2; r1 = r13;
L_80B0D06: cyc -= 2; ADDS(r1, r1, 0xA6u);
L_80B0D08: cyc -= 2; r1 = ldr16(r1 + 0);
L_80B0D0A: cyc -= 2; SUBS(r0, r0, r1);
L_80B0D0C: cyc -= 2; r1 = ldr32(r2 + 0);
L_80B0D0E: cyc -= 2; ADDS(r0, r0, r1);
L_80B0D10: cyc -= 2; w32(r2 + 0, r0);
L_80B0D12: cyc -= 2; r0 = r13 + 172;
L_80B0D14: cyc -= 2; r0 = ldr32(r0 + 0);
L_80B0D16: cyc -= 2; CMP(r0, 0x88u);
L_80B0D18: cyc -= 2; if (!fc || fz) { pc = 0x80B0D38u; goto out; }
L_80B0D1A: cyc -= 2; r0 = r13 + 164;
L_80B0D1C: cyc -= 2; r0 = ldr16(r0 + 0);
L_80B0D1E: cyc -= 2; CMP(r0, 0x0u);
L_80B0D20: cyc -= 2; if (!fz) { pc = 0x80B0D62u; goto out; }
L_80B0D22: cyc -= 2; r0 = 0xD0u; NZ(r0);
L_80B0D24: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
L_80B0D26: cyc -= 2; r0 = ldr16(r0 + 0);
L_80B0D28: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80B0D2A: cyc -= 2; r0 &= r1; NZ(r0);
L_80B0D2C: cyc -= 2; CMP(r0, 0x0u);
L_80B0D2E: cyc -= 2; if (!fz) { pc = 0x80B0D62u; goto out; }
L_80B0D30: cyc -= 2; r5 = 0xC001u;
L_80B0D32: cyc -= 2; { pc = 0x80B0D62u; goto out; }
    pc = 0x80B0D34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9620(void)
{
    REGS();
    switch (pc) {
    case 0x80B0D38u: goto L_80B0D38;
    case 0x80B0D3Au: goto L_80B0D3A;
    case 0x80B0D3Cu: goto L_80B0D3C;
    case 0x80B0D3Eu: goto L_80B0D3E;
    case 0x80B0D40u: goto L_80B0D40;
    case 0x80B0D42u: goto L_80B0D42;
    case 0x80B0D44u: goto L_80B0D44;
    case 0x80B0D46u: goto L_80B0D46;
    case 0x80B0D48u: goto L_80B0D48;
    case 0x80B0D4Au: goto L_80B0D4A;
    case 0x80B0D4Cu: goto L_80B0D4C;
    case 0x80B0D4Eu: goto L_80B0D4E;
    case 0x80B0D50u: goto L_80B0D50;
    case 0x80B0D52u: goto L_80B0D52;
    case 0x80B0D54u: goto L_80B0D54;
    case 0x80B0D56u: goto L_80B0D56;
    case 0x80B0D58u: goto L_80B0D58;
    case 0x80B0D5Au: goto L_80B0D5A;
    case 0x80B0D5Cu: goto L_80B0D5C;
    case 0x80B0D5Eu: goto L_80B0D5E;
    case 0x80B0D60u: goto L_80B0D60;
    case 0x80B0D62u: goto L_80B0D62;
    case 0x80B0D64u: goto L_80B0D64;
    case 0x80B0D66u: goto L_80B0D66;
    case 0x80B0D68u: goto L_80B0D68;
    case 0x80B0D6Au: goto L_80B0D6A;
    default: goto bad;
    }
L_80B0D38: cyc -= 2; r0 = r13;
L_80B0D3A: cyc -= 2; ADDS(r0, r0, 0xA6u);
L_80B0D3C: cyc -= 2; r1 = r13 + 168;
L_80B0D3E: cyc -= 2; r1 = ldr16(r1 + 0);
L_80B0D40: cyc -= 2; w16(r0 + 0, r1);
L_80B0D42: cyc -= 2; r2 = r13 + 164;
L_80B0D44: cyc -= 2; r0 = ldr16(r2 + 0);
L_80B0D46: cyc -= 2; CMP(r0, 0x0u);
L_80B0D48: cyc -= 2; if (!fz) { pc = 0x80B0CC8u; goto out; }
L_80B0D4A: cyc -= 2; r0 = 0xD0u; NZ(r0);
L_80B0D4C: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
L_80B0D4E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80B0D50: cyc -= 2; r0 = ldr16(r0 + 0);
L_80B0D52: cyc -= 2; r1 &= r0; NZ(r1);
L_80B0D54: cyc -= 2; CMP(r1, 0x0u);
L_80B0D56: cyc -= 2; if (fz) { pc = 0x80B0CC8u; goto out; }
L_80B0D58: cyc -= 2; r0 = ldr16(r2 + 0);
L_80B0D5A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80B0D5C: cyc -= 2; w16(r2 + 0, r0);
L_80B0D5E: cyc -= 2; CMP(r7, 0x0u);
L_80B0D60: cyc -= 2; if (!fz) { pc = 0x80B0CC8u; goto out; }
L_80B0D62: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80B0D64: cyc -= 2; r13 += 176;
L_80B0D66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_80B0D68: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80B0D6A: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80B0D6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9621(void)
{
    REGS();
    switch (pc) {
    case 0x80B0D6Cu: goto L_80B0D6C;
    case 0x80B0D6Eu: goto L_80B0D6E;
    case 0x80B0D70u: goto L_80B0D70;
    case 0x80B0D72u: goto L_80B0D72;
    case 0x80B0D74u: goto L_80B0D74;
    case 0x80B0D76u: goto L_80B0D76;
    case 0x80B0D78u: goto L_80B0D78;
    case 0x80B0D7Au: goto L_80B0D7A;
    case 0x80B0D7Cu: goto L_80B0D7C;
    case 0x80B0D7Eu: goto L_80B0D7E;
    case 0x80B0D80u: goto L_80B0D80;
    case 0x80B0D82u: goto L_80B0D82;
    case 0x80B0D84u: goto L_80B0D84;
    default: goto bad;
    }
L_80B0D6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80B0D6E: cyc -= 2; r13 -= 8;
L_80B0D70: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80B0D72: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B0D74: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80B0D76: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80B0D78: cyc -= 2; r0 = 0x2036A50u;
L_80B0D7A: cyc -= 2; r0 = ldr32(r0 + 0);
L_80B0D7C: cyc -= 2; r0 = ldr16(r0 + 4);
L_80B0D7E: cyc -= 2; CMP(r1, r0);
L_80B0D80: cyc -= 2; if (!fc) { pc = 0x80B0D90u; goto out; }
L_80B0D82: cyc -= 2; r0 = 0x80FFu;
L_80B0D84: cyc -= 2; { pc = 0x80B0DBAu; goto out; }
    pc = 0x80B0D86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9622(void)
{
    REGS();
    switch (pc) {
    case 0x80B0D90u: goto L_80B0D90;
    case 0x80B0D92u: goto L_80B0D92;
    case 0x80B0D94u: goto L_80B0D94;
    case 0x80B0D96u: goto L_80B0D96;
    case 0x80B0D98u: goto L_80B0D98;
    case 0x80B0D9Au: goto L_80B0D9A;
    case 0x80B0D9Cu: goto L_80B0D9C;
    case 0x80B0D9Eu: goto L_80B0D9E;
    case 0x80B0DA0u: goto L_80B0DA0;
    case 0x80B0DA2u: goto L_80B0DA2;
    case 0x80B0DA4u: goto L_80B0DA4;
    case 0x80B0DA6u: goto L_80B0DA6;
    case 0x80B0DA8u: goto L_80B0DA8;
    case 0x80B0DAAu: goto L_80B0DAA;
    case 0x80B0DACu: goto L_80B0DAC;
    case 0x80B0DAEu: goto L_80B0DAE;
    case 0x80B0DB0u: goto L_80B0DB0;
    case 0x80B0DB2u: goto L_80B0DB2;
    case 0x80B0DB4u: goto L_80B0DB4;
    case 0x80B0DB6u: goto L_80B0DB6;
    case 0x80B0DB8u: goto L_80B0DB8;
    case 0x80B0DBAu: goto L_80B0DBA;
    case 0x80B0DBCu: goto L_80B0DBC;
    case 0x80B0DBEu: goto L_80B0DBE;
    case 0x80B0DC0u: goto L_80B0DC0;
    default: goto bad;
    }
L_80B0D90: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80B0D92: cyc -= 2; r1 = r13;
L_80B0D94: cyc -= 2; r14 = 0x80AFD98u;
L_80B0D96: cyc -= 2; { u32 t = r14 + 3504; r14 = 0x80B0D99u; pc = t & ~1u; goto out; }
L_80B0D98: cyc -= 2; r2 = r13;
L_80B0D9A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80B0D9C: cyc -= 2; goto L_80B0DA8;
L_80B0D9E: cyc -= 2; ADDS(r0, r3, 0x1u);
L_80B0DA0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B0DA2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_80B0DA4: cyc -= 2; CMP(r3, 0x3u);
L_80B0DA6: cyc -= 2; if (fc && !fz) goto L_80B0DB8;
L_80B0DA8: cyc -= 2; r1 = ldr16(r4 + 0);
L_80B0DAA: cyc -= 2; r0 = ldr16(r2 + 0);
L_80B0DAC: cyc -= 2; ADDS(r2, r2, 0x2u);
L_80B0DAE: cyc -= 2; ADDS(r4, r4, 0x2u);
L_80B0DB0: cyc -= 2; CMP(r1, r0);
L_80B0DB2: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80B0D9Eu; goto out; } goto L_80B0D9E; }
L_80B0DB4: cyc -= 2; r5 = 0x80u; NZ(r5);
L_80B0DB6: cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r5 = v << 8; NZ(r5); }
L_80B0DB8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80B0DBA: cyc -= 2; r13 += 8;
L_80B0DBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80B0DBE: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80B0DC0: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80B0DC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9623(void)
{
    REGS();
    switch (pc) {
    case 0x80B0DC4u: goto L_80B0DC4;
    case 0x80B0DC6u: goto L_80B0DC6;
    case 0x80B0DC8u: goto L_80B0DC8;
    case 0x80B0DCAu: goto L_80B0DCA;
    case 0x80B0DCCu: goto L_80B0DCC;
    case 0x80B0DCEu: goto L_80B0DCE;
    case 0x80B0DD0u: goto L_80B0DD0;
    case 0x80B0DD2u: goto L_80B0DD2;
    case 0x80B0DD4u: goto L_80B0DD4;
    case 0x80B0DD6u: goto L_80B0DD6;
    case 0x80B0DD8u: goto L_80B0DD8;
    case 0x80B0DDAu: goto L_80B0DDA;
    case 0x80B0DDCu: goto L_80B0DDC;
    case 0x80B0DDEu: goto L_80B0DDE;
    case 0x80B0DE0u: goto L_80B0DE0;
    case 0x80B0DE2u: goto L_80B0DE2;
    case 0x80B0DE4u: goto L_80B0DE4;
    case 0x80B0DE6u: goto L_80B0DE6;
    case 0x80B0DE8u: goto L_80B0DE8;
    case 0x80B0DEAu: goto L_80B0DEA;
    case 0x80B0DECu: goto L_80B0DEC;
    case 0x80B0DEEu: goto L_80B0DEE;
    case 0x80B0DF0u: goto L_80B0DF0;
    case 0x80B0DF2u: goto L_80B0DF2;
    case 0x80B0DF4u: goto L_80B0DF4;
    case 0x80B0DF6u: goto L_80B0DF6;
    case 0x80B0DF8u: goto L_80B0DF8;
    case 0x80B0DFAu: goto L_80B0DFA;
    case 0x80B0DFCu: goto L_80B0DFC;
    case 0x80B0DFEu: goto L_80B0DFE;
    case 0x80B0E00u: goto L_80B0E00;
    default: goto bad;
    }
L_80B0DC4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80B0DC6: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80B0DC8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B0DCA: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_80B0DCC: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80B0DCE: cyc -= 2; goto L_80B0DD6;
L_80B0DD0: cyc -= 2; ADDS(r0, r6, 0x1u);
L_80B0DD2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B0DD4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
L_80B0DD6: cyc -= 2; CMP(r6, 0x2u);
L_80B0DD8: cyc -= 2; if (fc && !fz) goto L_80B0DFA;
L_80B0DDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80B0DDC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80B0DDE: cyc -= 2; r14 = 0x80AFDE2u;
L_80B0DE0: cyc -= 2; { u32 t = r14 + 3606; r14 = 0x80B0DE3u; pc = t & ~1u; goto out; }
L_80B0DE2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B0DE4: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_80B0DE6: cyc -= 2; CMP(r2, 0x0u);
L_80B0DE8: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80B0DD0u; goto out; } goto L_80B0DD0; }
L_80B0DEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80B0DEC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80B0DEE: cyc -= 2; r14 = 0x80AFDF2u;
L_80B0DF0: cyc -= 2; { u32 t = r14 + 3962; r14 = 0x80B0DF3u; pc = t & ~1u; goto out; }
L_80B0DF2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B0DF4: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_80B0DF6: cyc -= 2; CMP(r2, 0x0u);
L_80B0DF8: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80B0DD0u; goto out; } goto L_80B0DD0; }
L_80B0DFA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80B0DFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_80B0DFE: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80B0E00: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80B0E02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9624(void)
{
    REGS();
    switch (pc) {
    case 0x80B0E04u: goto L_80B0E04;
    case 0x80B0E06u: goto L_80B0E06;
    case 0x80B0E08u: goto L_80B0E08;
    case 0x80B0E0Au: goto L_80B0E0A;
    case 0x80B0E0Cu: goto L_80B0E0C;
    case 0x80B0E0Eu: goto L_80B0E0E;
    case 0x80B0E10u: goto L_80B0E10;
    case 0x80B0E12u: goto L_80B0E12;
    case 0x80B0E14u: goto L_80B0E14;
    case 0x80B0E16u: goto L_80B0E16;
    case 0x80B0E18u: goto L_80B0E18;
    case 0x80B0E1Au: goto L_80B0E1A;
    case 0x80B0E1Cu: goto L_80B0E1C;
    case 0x80B0E1Eu: goto L_80B0E1E;
    case 0x80B0E20u: goto L_80B0E20;
    case 0x80B0E22u: goto L_80B0E22;
    case 0x80B0E24u: goto L_80B0E24;
    case 0x80B0E26u: goto L_80B0E26;
    case 0x80B0E28u: goto L_80B0E28;
    default: goto bad;
    }
L_80B0E04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80B0E06: cyc -= 2; ADDS(r3, r1, 0x0u);
L_80B0E08: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B0E0A: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_80B0E0C: cyc -= 2; r0 = 0x2036A50u;
L_80B0E0E: cyc -= 2; r0 = ldr32(r0 + 0);
L_80B0E10: cyc -= 2; r1 = ldr32(r0 + 0);
L_80B0E12: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80B0E14: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80B0E16: cyc -= 2; CMP(r1, r0);
L_80B0E18: cyc -= 2; if (fz) { pc = 0x80B0E30u; goto out; }
L_80B0E1A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80B0E1C: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80B0E1E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80B0E20: cyc -= 2; r14 = 0x80AFE24u;
L_80B0E22: cyc -= 2; { u32 t = r14 + 3560; r14 = 0x80B0E25u; pc = t & ~1u; goto out; }
L_80B0E24: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B0E26: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80B0E28: cyc -= 2; { pc = 0x80B0E32u; goto out; }
    pc = 0x80B0E2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9625(void)
{
    REGS();
    switch (pc) {
    case 0x80B0E30u: goto L_80B0E30;
    case 0x80B0E32u: goto L_80B0E32;
    case 0x80B0E34u: goto L_80B0E34;
    default: goto bad;
    }
L_80B0E30: cyc -= 2; r0 = 0x8080u;
L_80B0E32: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80B0E34: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80B0E36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9626(void)
{
    REGS();
    switch (pc) {
    case 0x80B0E3Cu: goto L_80B0E3C;
    case 0x80B0E3Eu: goto L_80B0E3E;
    case 0x80B0E40u: goto L_80B0E40;
    case 0x80B0E42u: goto L_80B0E42;
    case 0x80B0E44u: goto L_80B0E44;
    case 0x80B0E46u: goto L_80B0E46;
    case 0x80B0E48u: goto L_80B0E48;
    case 0x80B0E4Au: goto L_80B0E4A;
    case 0x80B0E4Cu: goto L_80B0E4C;
    case 0x80B0E4Eu: goto L_80B0E4E;
    case 0x80B0E50u: goto L_80B0E50;
    case 0x80B0E52u: goto L_80B0E52;
    case 0x80B0E54u: goto L_80B0E54;
    case 0x80B0E56u: goto L_80B0E56;
    case 0x80B0E58u: goto L_80B0E58;
    case 0x80B0E5Au: goto L_80B0E5A;
    case 0x80B0E5Cu: goto L_80B0E5C;
    case 0x80B0E5Eu: goto L_80B0E5E;
    case 0x80B0E60u: goto L_80B0E60;
    case 0x80B0E62u: goto L_80B0E62;
    case 0x80B0E64u: goto L_80B0E64;
    case 0x80B0E66u: goto L_80B0E66;
    case 0x80B0E68u: goto L_80B0E68;
    case 0x80B0E6Au: goto L_80B0E6A;
    case 0x80B0E6Cu: goto L_80B0E6C;
    case 0x80B0E6Eu: goto L_80B0E6E;
    case 0x80B0E70u: goto L_80B0E70;
    case 0x80B0E72u: goto L_80B0E72;
    case 0x80B0E74u: goto L_80B0E74;
    case 0x80B0E76u: goto L_80B0E76;
    case 0x80B0E78u: goto L_80B0E78;
    default: goto bad;
    }
L_80B0E3C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80B0E3E: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80B0E40: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B0E42: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_80B0E44: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80B0E46: cyc -= 2; goto L_80B0E4E;
L_80B0E48: cyc -= 2; ADDS(r0, r6, 0x1u);
L_80B0E4A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80B0E4C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
L_80B0E4E: cyc -= 2; CMP(r6, 0x2u);
L_80B0E50: cyc -= 2; if (fc && !fz) goto L_80B0E72;
L_80B0E52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80B0E54: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80B0E56: cyc -= 2; r14 = 0x80AFE5Au;
L_80B0E58: cyc -= 2; { u32 t = r14 + 4010; r14 = 0x80B0E5Bu; pc = t & ~1u; goto out; }
L_80B0E5A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B0E5C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_80B0E5E: cyc -= 2; CMP(r2, 0x0u);
L_80B0E60: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80B0E48u; goto out; } goto L_80B0E48; }
L_80B0E62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80B0E64: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80B0E66: cyc -= 2; r14 = 0x80AFE6Au;
L_80B0E68: cyc -= 2; { u32 t = r14 + 3842; r14 = 0x80B0E6Bu; pc = t & ~1u; goto out; }
L_80B0E6A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80B0E6C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_80B0E6E: cyc -= 2; CMP(r2, 0x0u);
L_80B0E70: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80B0E48u; goto out; } goto L_80B0E48; }
L_80B0E72: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80B0E74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_80B0E76: cyc -= 2; { u32 ea = r13 & ~3u; r1 = rd32(ea); ea += 4; r13 = ea; }
L_80B0E78: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x80B0E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9627(void)
{
    REGS();
    switch (pc) {
    case 0x80B0E7Cu: goto L_80B0E7C;
    case 0x80B0E7Eu: goto L_80B0E7E;
    case 0x80B0E80u: goto L_80B0E80;
    case 0x80B0E82u: goto L_80B0E82;
    case 0x80B0E84u: goto L_80B0E84;
    case 0x80B0E86u: goto L_80B0E86;
    case 0x80B0E88u: goto L_80B0E88;
    case 0x80B0E8Au: goto L_80B0E8A;
    case 0x80B0E8Cu: goto L_80B0E8C;
    case 0x80B0E8Eu: goto L_80B0E8E;
    case 0x80B0E90u: goto L_80B0E90;
    case 0x80B0E92u: goto L_80B0E92;
    case 0x80B0E94u: goto L_80B0E94;
    case 0x80B0E96u: goto L_80B0E96;
    case 0x80B0E98u: goto L_80B0E98;
    case 0x80B0E9Au: goto L_80B0E9A;
    case 0x80B0E9Cu: goto L_80B0E9C;
    case 0x80B0E9Eu: goto L_80B0E9E;
    case 0x80B0EA0u: goto L_80B0EA0;
    case 0x80B0EA2u: goto L_80B0EA2;
    case 0x80B0EA4u: goto L_80B0EA4;
    case 0x80B0EA6u: goto L_80B0EA6;
    case 0x80B0EA8u: goto L_80B0EA8;
    case 0x80B0EAAu: goto L_80B0EAA;
    case 0x80B0EACu: goto L_80B0EAC;
    case 0x80B0EAEu: goto L_80B0EAE;
    case 0x80B0EB0u: goto L_80B0EB0;
    case 0x80B0EB2u: goto L_80B0EB2;
    case 0x80B0EB4u: goto L_80B0EB4;
    case 0x80B0EB6u: goto L_80B0EB6;
    case 0x80B0EB8u: goto L_80B0EB8;
    case 0x80B0EBAu: goto L_80B0EBA;
    case 0x80B0EBCu: goto L_80B0EBC;
    case 0x80B0EBEu: goto L_80B0EBE;
    case 0x80B0EC0u: goto L_80B0EC0;
    case 0x80B0EC2u: goto L_80B0EC2;
    case 0x80B0EC4u: goto L_80B0EC4;
    case 0x80B0EC6u: goto L_80B0EC6;
    case 0x80B0EC8u: goto L_80B0EC8;
    case 0x80B0ECAu: goto L_80B0ECA;
    case 0x80B0ECCu: goto L_80B0ECC;
    case 0x80B0ECEu: goto L_80B0ECE;
    case 0x80B0ED0u: goto L_80B0ED0;
    case 0x80B0ED2u: goto L_80B0ED2;
    case 0x80B0ED4u: goto L_80B0ED4;
    case 0x80B0ED6u: goto L_80B0ED6;
    case 0x80B0ED8u: goto L_80B0ED8;
    default: goto bad;
    }
L_80B0E7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80B0E7E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80B0E80: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80B0E82: cyc -= 2; ADDS(r3, r1, 0x0u);
L_80B0E84: cyc -= 2; CMP(r2, 0xFu);
L_80B0E86: cyc -= 2; if (!fc || fz) goto L_80B0EBC;
L_80B0E88: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80B0E8A: cyc -= 2; r0 |= r5; NZ(r0);
L_80B0E8C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80B0E8E: cyc -= 2; r0 &= r1; NZ(r0);
L_80B0E90: cyc -= 2; CMP(r0, 0x0u);
L_80B0E92: cyc -= 2; if (!fz) goto L_80B0EBC;
L_80B0E94: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80B0E96: cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 4; r3 = nb; r0 = rd32(ea); ea += 4; }
L_80B0E98: cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r1 = nb; }
L_80B0E9A: cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 4; r3 = nb; r0 = rd32(ea); ea += 4; }
L_80B0E9C: cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r1 = nb; }
L_80B0E9E: cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 4; r3 = nb; r0 = rd32(ea); ea += 4; }
L_80B0EA0: cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r1 = nb; }
L_80B0EA2: cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 4; r3 = nb; r0 = rd32(ea); ea += 4; }
L_80B0EA4: cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r1 = nb; }
L_80B0EA6: cyc -= 2; SUBS(r2, r2, 0x10u);
L_80B0EA8: cyc -= 2; CMP(r2, 0xFu);
L_80B0EAA: cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x80B0E96u; goto out; } goto L_80B0E96; }
L_80B0EAC: cyc -= 2; CMP(r2, 0x3u);
L_80B0EAE: cyc -= 2; if (!fc || fz) goto L_80B0EBA;
L_80B0EB0: cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 4; r3 = nb; r0 = rd32(ea); ea += 4; }
L_80B0EB2: cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r1 = nb; }
L_80B0EB4: cyc -= 2; SUBS(r2, r2, 0x4u);
L_80B0EB6: cyc -= 2; CMP(r2, 0x3u);
L_80B0EB8: cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x80B0EB0u; goto out; } goto L_80B0EB0; }
L_80B0EBA: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80B0EBC: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80B0EBE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80B0EC0: cyc -= 2; SUBS(r0, 0u, r0);
L_80B0EC2: cyc -= 2; CMP(r2, r0);
L_80B0EC4: cyc -= 2; if (fz) goto L_80B0ED6;
L_80B0EC6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80B0EC8: cyc -= 2; r0 = rd8(r3 + 0);
L_80B0ECA: cyc -= 2; w8(r4 + 0, r0);
L_80B0ECC: cyc -= 2; ADDS(r3, r3, 0x1u);
L_80B0ECE: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80B0ED0: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80B0ED2: cyc -= 2; CMP(r2, r1);
L_80B0ED4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80B0EC8u; goto out; } goto L_80B0EC8; }
L_80B0ED6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80B0ED8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80B0EDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9628(void)
{
    REGS();
    switch (pc) {
    case 0x80B0EDCu: goto L_80B0EDC;
    case 0x80B0EDEu: goto L_80B0EDE;
    case 0x80B0EE0u: goto L_80B0EE0;
    case 0x80B0EE2u: goto L_80B0EE2;
    case 0x80B0EE4u: goto L_80B0EE4;
    case 0x80B0EE6u: goto L_80B0EE6;
    case 0x80B0EE8u: goto L_80B0EE8;
    case 0x80B0EEAu: goto L_80B0EEA;
    case 0x80B0EECu: goto L_80B0EEC;
    case 0x80B0EEEu: goto L_80B0EEE;
    case 0x80B0EF0u: goto L_80B0EF0;
    case 0x80B0EF2u: goto L_80B0EF2;
    case 0x80B0EF4u: goto L_80B0EF4;
    case 0x80B0EF6u: goto L_80B0EF6;
    case 0x80B0EF8u: goto L_80B0EF8;
    case 0x80B0EFAu: goto L_80B0EFA;
    case 0x80B0EFCu: goto L_80B0EFC;
    case 0x80B0EFEu: goto L_80B0EFE;
    case 0x80B0F00u: goto L_80B0F00;
    case 0x80B0F02u: goto L_80B0F02;
    case 0x80B0F04u: goto L_80B0F04;
    case 0x80B0F06u: goto L_80B0F06;
    case 0x80B0F08u: goto L_80B0F08;
    case 0x80B0F0Au: goto L_80B0F0A;
    case 0x80B0F0Cu: goto L_80B0F0C;
    case 0x80B0F0Eu: goto L_80B0F0E;
    case 0x80B0F10u: goto L_80B0F10;
    case 0x80B0F12u: goto L_80B0F12;
    case 0x80B0F14u: goto L_80B0F14;
    case 0x80B0F16u: goto L_80B0F16;
    case 0x80B0F18u: goto L_80B0F18;
    case 0x80B0F1Au: goto L_80B0F1A;
    case 0x80B0F1Cu: goto L_80B0F1C;
    case 0x80B0F1Eu: goto L_80B0F1E;
    default: goto bad;
    }
L_80B0EDC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
L_80B0EDE: cyc -= 2; r2 = 0x3000BF0u;
L_80B0EE0: cyc -= 2; r3 = ldr16(r2 + 10);
L_80B0EE2: cyc -= 2; r4 = ldr16(r2 + 6);
L_80B0EE4: cyc -= 2; SUBS(r3, r3, r4);
L_80B0EE6: cyc -= 2; r4 = ldr16(r2 + 12);
L_80B0EE8: cyc -= 2; r2 = ldr16(r2 + 8);
L_80B0EEA: cyc -= 2; SUBS(r4, r4, r2);
L_80B0EEC: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80B0EEE: cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
L_80B0EF0: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
L_80B0EF2: cyc -= 2; { u32 v = r4; fc = (v >> 25) & 1; r4 = v << 7; NZ(r4); }
L_80B0EF4: cyc -= 2; ADDS(r3, r3, r4);
L_80B0EF6: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80B0EF8: cyc -= 2; ADDS(r0, r0, r3);
L_80B0EFA: cyc -= 2; SUBS(r1, r1, 0x40u);
L_80B0EFC: cyc -= 2; r2 = 0x80000020u;
L_80B0EFE: cyc -= 2; r3 = 0x40000D4u;
L_80B0F00: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80B0F02: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_80B0F04: cyc -= 2; r6 = 0x17u; NZ(r6);
L_80B0F06: cyc -= 2; CMP(r5, 0x8u);
L_80B0F08: cyc -= 2; if (fc) goto L_80B0F0E;
L_80B0F0A: cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 12; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; r3 = nb; }
L_80B0F0C: cyc -= 2; goto L_80B0F14;
L_80B0F0E: cyc -= 2; SUBS(r0, r0, r4);
L_80B0F10: cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 12; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; r3 = nb; }
L_80B0F12: cyc -= 2; ADDS(r0, r0, r4);
L_80B0F14: cyc -= 2; SUBS(r3, r3, 0xCu);
L_80B0F16: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80B0F18: cyc -= 2; SUBS(r6, r6, 0x1u);
L_80B0F1A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80B0F10u; goto out; } goto L_80B0F10; }
L_80B0F1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_80B0F1E: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80B0F20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9629(void)
{
    REGS();
    switch (pc) {
    case 0x80B0F2Cu: goto L_80B0F2C;
    case 0x80B0F30u: goto L_80B0F30;
    case 0x80B0F34u: goto L_80B0F34;
    case 0x80B0F38u: goto L_80B0F38;
    case 0x80B0F3Cu: goto L_80B0F3C;
    case 0x80B0F40u: goto L_80B0F40;
    case 0x80B0F44u: goto L_80B0F44;
    case 0x80B0F48u: goto L_80B0F48;
    case 0x80B0F4Cu: goto L_80B0F4C;
    case 0x80B0F50u: goto L_80B0F50;
    case 0x80B0F54u: goto L_80B0F54;
    case 0x80B0F58u: goto L_80B0F58;
    case 0x80B0F5Cu: goto L_80B0F5C;
    case 0x80B0F60u: goto L_80B0F60;
    case 0x80B0F64u: goto L_80B0F64;
    case 0x80B0F68u: goto L_80B0F68;
    case 0x80B0F6Cu: goto L_80B0F6C;
    case 0x80B0F70u: goto L_80B0F70;
    case 0x80B0F74u: goto L_80B0F74;
    case 0x80B0F78u: goto L_80B0F78;
    case 0x80B0F7Cu: goto L_80B0F7C;
    case 0x80B0F80u: goto L_80B0F80;
    case 0x80B0F84u: goto L_80B0F84;
    case 0x80B0F88u: goto L_80B0F88;
    case 0x80B0F8Cu: goto L_80B0F8C;
    case 0x80B0F90u: goto L_80B0F90;
    case 0x80B0F94u: goto L_80B0F94;
    case 0x80B0F98u: goto L_80B0F98;
    case 0x80B0F9Cu: goto L_80B0F9C;
    case 0x80B0FA0u: goto L_80B0FA0;
    case 0x80B0FA4u: goto L_80B0FA4;
    case 0x80B0FA8u: goto L_80B0FA8;
    case 0x80B0FACu: goto L_80B0FAC;
    case 0x80B0FB0u: goto L_80B0FB0;
    case 0x80B0FB4u: goto L_80B0FB4;
    case 0x80B0FB8u: goto L_80B0FB8;
    case 0x80B0FBCu: goto L_80B0FBC;
    default: goto bad;
    }
L_80B0F2C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_80B0F30: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B0F34: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_80B0F38: cyc -= 3; r12 = 0x3000BF0u;
L_80B0F3C: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_80B0F40: cyc -= 3; r0 = r0 - r3;
L_80B0F44: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_80B0F48: cyc -= 3; r1 = r1 - r3;
L_80B0F4C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 22; r0 = sh; }
L_80B0F50: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 26; r0 = sh; }
L_80B0F54: cyc -= 3; { u32 sv = r1; u32 sh = sv << 22; r1 = sh; }
L_80B0F58: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 26; r1 = sh; }
L_80B0F5C: cyc -= 3; { u32 sv = r1; u32 sh = sv << 6; r0 = r0 + sh; }
L_80B0F60: cyc -= 3; r1 = r2;
L_80B0F64: cyc -= 3; r2 = 0x80002A0u;
L_80B0F68: cyc -= 3; { pc = 0x80B0FC4u; goto out; }
L_80B0F6C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r3 = ldr16(ea); }
L_80B0F70: cyc -= 3; r3 = r3 + r1;
L_80B0F74: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B0F78: cyc -= 3; r1 = r1 + r2;
L_80B0F7C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_80B0F80: cyc -= 3; r0 = r3;
L_80B0F84: cyc -= 3; goto L_80B0F94;
L_80B0F88: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_80B0F8C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B0F90: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_80B0F94: cyc -= 3; r12 = 0x3000BF0u;
L_80B0F98: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_80B0F9C: cyc -= 3; r0 = r0 - r3;
L_80B0FA0: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_80B0FA4: cyc -= 3; r1 = r1 - r3;
L_80B0FA8: cyc -= 3; { u32 sv = r0; u32 sh = sv << 22; r0 = sh; }
L_80B0FAC: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 26; r0 = sh; }
L_80B0FB0: cyc -= 3; { u32 sv = r1; u32 sh = sv << 22; r1 = sh; }
L_80B0FB4: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 26; r1 = sh; }
L_80B0FB8: cyc -= 3; { u32 sv = r1; u32 sh = sv << 6; r0 = r0 + sh; }
L_80B0FBC: cyc -= 3; r1 = r2;
    pc = 0x80B0FC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9630(void)
{
    REGS();
    switch (pc) {
    case 0x80B0FC0u: goto L_80B0FC0;
    case 0x80B0FC4u: goto L_80B0FC4;
    case 0x80B0FC8u: goto L_80B0FC8;
    case 0x80B0FCCu: goto L_80B0FCC;
    case 0x80B0FD0u: goto L_80B0FD0;
    case 0x80B0FD4u: goto L_80B0FD4;
    case 0x80B0FD8u: goto L_80B0FD8;
    case 0x80B0FDCu: goto L_80B0FDC;
    case 0x80B0FE0u: goto L_80B0FE0;
    case 0x80B0FE4u: goto L_80B0FE4;
    case 0x80B0FE8u: goto L_80B0FE8;
    case 0x80B0FECu: goto L_80B0FEC;
    case 0x80B0FF0u: goto L_80B0FF0;
    case 0x80B0FF4u: goto L_80B0FF4;
    case 0x80B0FF8u: goto L_80B0FF8;
    case 0x80B0FFCu: goto L_80B0FFC;
    case 0x80B1000u: goto L_80B1000;
    case 0x80B1004u: goto L_80B1004;
    case 0x80B1008u: goto L_80B1008;
    case 0x80B100Cu: goto L_80B100C;
    case 0x80B1010u: goto L_80B1010;
    case 0x80B1014u: goto L_80B1014;
    case 0x80B1018u: goto L_80B1018;
    case 0x80B101Cu: goto L_80B101C;
    case 0x80B1020u: goto L_80B1020;
    case 0x80B1024u: goto L_80B1024;
    case 0x80B1028u: goto L_80B1028;
    case 0x80B102Cu: goto L_80B102C;
    case 0x80B1030u: goto L_80B1030;
    case 0x80B1034u: goto L_80B1034;
    case 0x80B1038u: goto L_80B1038;
    case 0x80B103Cu: goto L_80B103C;
    case 0x80B1040u: goto L_80B1040;
    case 0x80B1044u: goto L_80B1044;
    case 0x80B1048u: goto L_80B1048;
    case 0x80B104Cu: goto L_80B104C;
    default: goto bad;
    }
L_80B0FC0: cyc -= 3; r2 = 0x8000270u;
L_80B0FC4: cyc -= 3; { u32 sv = r1; u32 sh = sv << 3; r2 = r2 + sh; }
L_80B0FC8: cyc -= 3; { u32 base = r2; u32 ea = base + 0x0u; r1 = ldr32(ea); }
L_80B0FCC: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r0 = sh; }
L_80B0FD0: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_80B0FD4: cyc -= 3; CMP(r0, 0x4000u);
L_80B0FD8: cyc -= 3; if (fc) { { pc = r14 & ~1u; goto out; } }
L_80B0FDC: cyc -= 3; { u32 base = r2; u32 ea = base + 0x4u; r1 = ldr32(ea); }
L_80B0FE0: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r0 = sh; }
L_80B0FE4: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_80B0FE8: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B0FEC: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r3 = ldr16(ea); }
L_80B0FF0: cyc -= 3; r3 = r3 + r1;
L_80B0FF4: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B0FF8: cyc -= 3; r1 = r1 + r2;
L_80B0FFC: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_80B1000: cyc -= 3; r0 = r3;
L_80B1004: cyc -= 3; goto L_80B1014;
L_80B1008: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_80B100C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B1010: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_80B1014: cyc -= 3; r12 = 0x3000BF0u;
L_80B1018: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_80B101C: cyc -= 3; r0 = r0 - r3;
L_80B1020: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_80B1024: cyc -= 3; r1 = r1 - r3;
L_80B1028: cyc -= 3; { u32 sv = r0; u32 sh = sv << 22; r0 = sh; }
L_80B102C: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 26; r0 = sh; }
L_80B1030: cyc -= 3; { u32 sv = r1; u32 sh = sv << 22; r1 = sh; }
L_80B1034: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 26; r1 = sh; }
L_80B1038: cyc -= 3; { u32 sv = r1; u32 sh = sv << 6; r0 = r0 + sh; }
L_80B103C: cyc -= 3; r1 = r2;
L_80B1040: cyc -= 3; r2 = 0x80002C0u;
L_80B1044: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; r2 = ldr32(ea); }
L_80B1048: cyc -= 3; { u32 base = r2; u32 ea = base + r0; r0 = rd8(ea); }
L_80B104C: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B1050u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9631(void)
{
    REGS();
    switch (pc) {
    case 0x80B1050u: goto L_80B1050;
    case 0x80B1054u: goto L_80B1054;
    case 0x80B1058u: goto L_80B1058;
    case 0x80B105Cu: goto L_80B105C;
    case 0x80B1060u: goto L_80B1060;
    case 0x80B1064u: goto L_80B1064;
    case 0x80B1068u: goto L_80B1068;
    case 0x80B106Cu: goto L_80B106C;
    case 0x80B1070u: goto L_80B1070;
    case 0x80B1074u: goto L_80B1074;
    case 0x80B1078u: goto L_80B1078;
    case 0x80B107Cu: goto L_80B107C;
    case 0x80B1080u: goto L_80B1080;
    case 0x80B1084u: goto L_80B1084;
    case 0x80B1088u: goto L_80B1088;
    case 0x80B108Cu: goto L_80B108C;
    case 0x80B1090u: goto L_80B1090;
    case 0x80B1094u: goto L_80B1094;
    case 0x80B1098u: goto L_80B1098;
    case 0x80B109Cu: goto L_80B109C;
    case 0x80B10A0u: goto L_80B10A0;
    case 0x80B10A4u: goto L_80B10A4;
    case 0x80B10A8u: goto L_80B10A8;
    case 0x80B10ACu: goto L_80B10AC;
    case 0x80B10B0u: goto L_80B10B0;
    default: goto bad;
    }
L_80B1050: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r3 = ldr16(ea); }
L_80B1054: cyc -= 3; r3 = r3 + r1;
L_80B1058: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B105C: cyc -= 3; r1 = r1 + r2;
L_80B1060: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_80B1064: cyc -= 3; r0 = r3;
L_80B1068: cyc -= 3; goto L_80B1078;
L_80B106C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_80B1070: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B1074: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_80B1078: cyc -= 3; r12 = 0x3000BF0u;
L_80B107C: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_80B1080: cyc -= 3; r0 = r0 - r3;
L_80B1084: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_80B1088: cyc -= 3; r1 = r1 - r3;
L_80B108C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 22; r0 = sh; }
L_80B1090: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 26; r0 = sh; }
L_80B1094: cyc -= 3; { u32 sv = r1; u32 sh = sv << 22; r1 = sh; }
L_80B1098: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 26; r1 = sh; }
L_80B109C: cyc -= 3; { u32 sv = r1; u32 sh = sv << 6; r0 = r0 + sh; }
L_80B10A0: cyc -= 3; r1 = r2;
L_80B10A4: cyc -= 3; r2 = 0x8000290u;
L_80B10A8: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; r1 = ldr32(ea); }
L_80B10AC: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = rd8(ea); }
L_80B10B0: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B10B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9632(void)
{
    REGS();
    switch (pc) {
    case 0x80B10B4u: goto L_80B10B4;
    case 0x80B10B8u: goto L_80B10B8;
    case 0x80B10BCu: goto L_80B10BC;
    case 0x80B10C0u: goto L_80B10C0;
    case 0x80B10C4u: goto L_80B10C4;
    case 0x80B10C8u: goto L_80B10C8;
    case 0x80B10CCu: goto L_80B10CC;
    case 0x80B10D0u: goto L_80B10D0;
    case 0x80B10D4u: goto L_80B10D4;
    case 0x80B10D8u: goto L_80B10D8;
    case 0x80B10DCu: goto L_80B10DC;
    case 0x80B10E0u: goto L_80B10E0;
    case 0x80B10E4u: goto L_80B10E4;
    case 0x80B10E8u: goto L_80B10E8;
    case 0x80B10ECu: goto L_80B10EC;
    case 0x80B10F0u: goto L_80B10F0;
    case 0x80B10F4u: goto L_80B10F4;
    case 0x80B10F8u: goto L_80B10F8;
    case 0x80B10FCu: goto L_80B10FC;
    case 0x80B1100u: goto L_80B1100;
    case 0x80B1104u: goto L_80B1104;
    case 0x80B1108u: goto L_80B1108;
    case 0x80B110Cu: goto L_80B110C;
    case 0x80B1110u: goto L_80B1110;
    case 0x80B1114u: goto L_80B1114;
    case 0x80B1118u: goto L_80B1118;
    case 0x80B111Cu: goto L_80B111C;
    case 0x80B1120u: goto L_80B1120;
    case 0x80B1124u: goto L_80B1124;
    case 0x80B1128u: goto L_80B1128;
    default: goto bad;
    }
L_80B10B4: cyc -= 3; { u32 sv = r0; fc = (sv >> 14) & 1; u32 sh = sv << 18; r0 = sh; NZ(r0); }
L_80B10B8: cyc -= 3; if (!fc) { r1 = 0x80B2EC8u; }
L_80B10BC: cyc -= 3; if (fc) { r1 = 0x80B7038u; }
L_80B10C0: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 18; u32 base = r1; u32 ea = base + sh; r0 = rd8(ea); }
L_80B10C4: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B10C8: cyc -= 3; { u32 sv = r0; fc = (sv >> 13) & 1; u32 sh = sv >> 14; r2 = sh; NZ(r2); }
L_80B10CC: cyc -= 3; if (!fz) { { pc = r14 & ~1u; goto out; } }
L_80B10D0: cyc -= 3; r2 = 0x8000274u;
L_80B10D4: cyc -= 3; { u32 sv = r1; u32 sh = sv << 3; u32 base = r2; u32 ea = base + sh; r1 = ldr32(ea); }
L_80B10D8: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r0 = sh; }
L_80B10DC: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_80B10E0: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B10E4: cyc -= 3; r12 = r14;
L_80B10E8: cyc -= 3; { r14 = 0x80B10ECu; { pc = 0x80B0FC0u; goto out; } }
L_80B10EC: cyc -= 3; { u32 sv = r0; fc = (sv >> 14) & 1; u32 sh = sv << 18; r0 = sh; NZ(r0); }
L_80B10F0: cyc -= 3; if (!fc) { r1 = 0x80003A8u; }
L_80B10F4: cyc -= 3; if (fc) { r1 = 0x80B7166u; }
L_80B10F8: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 17; r0 = sh; }
L_80B10FC: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_80B1100: cyc -= 3; { pc = r12 & ~1u; goto out; }
L_80B1104: cyc -= 3; r12 = r14;
L_80B1108: cyc -= 3; r3 = r2;
L_80B110C: cyc -= 3; { r14 = 0x80B1110u; { pc = 0x80B0FC0u; goto out; } }
L_80B1110: cyc -= 3; { u32 sv = r0; fc = (sv >> 14) & 1; u32 sh = sv << 18; r0 = sh; NZ(r0); }
L_80B1114: cyc -= 3; if (!fc) { r1 = 0x80003A8u; }
L_80B1118: cyc -= 3; if (fc) { r1 = 0x80B7166u; }
L_80B111C: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 17; r0 = sh; }
L_80B1120: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_80B1124: cyc -= 3; r0 = r0 & r3;
L_80B1128: cyc -= 3; { pc = r12 & ~1u; goto out; }
    pc = 0x80B112Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9633(void)
{
    REGS();
    switch (pc) {
    case 0x80B112Cu: goto L_80B112C;
    case 0x80B1130u: goto L_80B1130;
    case 0x80B1134u: goto L_80B1134;
    case 0x80B1138u: goto L_80B1138;
    case 0x80B113Cu: goto L_80B113C;
    case 0x80B1140u: goto L_80B1140;
    case 0x80B1144u: goto L_80B1144;
    case 0x80B1148u: goto L_80B1148;
    case 0x80B114Cu: goto L_80B114C;
    case 0x80B1150u: goto L_80B1150;
    case 0x80B1154u: goto L_80B1154;
    case 0x80B1158u: goto L_80B1158;
    case 0x80B115Cu: goto L_80B115C;
    case 0x80B1160u: goto L_80B1160;
    case 0x80B1164u: goto L_80B1164;
    case 0x80B1168u: goto L_80B1168;
    case 0x80B116Cu: goto L_80B116C;
    default: goto bad;
    }
L_80B112C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r3 = ldr16(ea); }
L_80B1130: cyc -= 3; r1 = r1 + r3;
L_80B1134: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r3 = ldr16(ea); }
L_80B1138: cyc -= 3; r2 = r2 + r3;
L_80B113C: cyc -= 3; r12 = 0x3000BF0u;
L_80B1140: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_80B1144: cyc -= 3; r1 = r1 - r3;
L_80B1148: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_80B114C: cyc -= 3; r2 = r2 - r3;
L_80B1150: cyc -= 3; r1 = r1 & 0x3F0u;
L_80B1154: cyc -= 3; r2 = r2 & 0x3F0u;
L_80B1158: cyc -= 3; { u32 sv = r2; u32 sh = sv << 6; r1 = r1 + sh; }
L_80B115C: cyc -= 3; r2 = 0x80002C0u;
L_80B1160: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r3 = rd8(ea); }
L_80B1164: cyc -= 3; { u32 sv = r3; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; r2 = ldr32(ea); }
L_80B1168: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 4; u32 base = r2; u32 ea = base + sh; r0 = rd8(ea); }
L_80B116C: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B1170u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9634(void)
{
    REGS();
    switch (pc) {
    case 0x80B11B4u: goto L_80B11B4;
    case 0x80B11B8u: goto L_80B11B8;
    case 0x80B11BCu: goto L_80B11BC;
    case 0x80B11C0u: goto L_80B11C0;
    case 0x80B11C4u: goto L_80B11C4;
    case 0x80B11C8u: goto L_80B11C8;
    case 0x80B11CCu: goto L_80B11CC;
    case 0x80B11D0u: goto L_80B11D0;
    case 0x80B11D4u: goto L_80B11D4;
    case 0x80B11D8u: goto L_80B11D8;
    case 0x80B11DCu: goto L_80B11DC;
    case 0x80B11E0u: goto L_80B11E0;
    case 0x80B11E4u: goto L_80B11E4;
    case 0x80B11E8u: goto L_80B11E8;
    case 0x80B11ECu: goto L_80B11EC;
    case 0x80B11F0u: goto L_80B11F0;
    case 0x80B11F4u: goto L_80B11F4;
    case 0x80B11F8u: goto L_80B11F8;
    case 0x80B11FCu: goto L_80B11FC;
    case 0x80B1200u: goto L_80B1200;
    case 0x80B1204u: goto L_80B1204;
    case 0x80B1208u: goto L_80B1208;
    case 0x80B120Cu: goto L_80B120C;
    case 0x80B1210u: goto L_80B1210;
    case 0x80B1214u: goto L_80B1214;
    case 0x80B1218u: goto L_80B1218;
    case 0x80B121Cu: goto L_80B121C;
    case 0x80B1220u: goto L_80B1220;
    case 0x80B1224u: goto L_80B1224;
    case 0x80B1228u: goto L_80B1228;
    case 0x80B122Cu: goto L_80B122C;
    case 0x80B1230u: goto L_80B1230;
    case 0x80B1234u: goto L_80B1234;
    case 0x80B1238u: goto L_80B1238;
    case 0x80B123Cu: goto L_80B123C;
    case 0x80B1240u: goto L_80B1240;
    case 0x80B1244u: goto L_80B1244;
    case 0x80B1248u: goto L_80B1248;
    case 0x80B124Cu: goto L_80B124C;
    case 0x80B1250u: goto L_80B1250;
    case 0x80B1254u: goto L_80B1254;
    case 0x80B1258u: goto L_80B1258;
    case 0x80B125Cu: goto L_80B125C;
    case 0x80B1260u: goto L_80B1260;
    case 0x80B1264u: goto L_80B1264;
    case 0x80B1268u: goto L_80B1268;
    case 0x80B126Cu: goto L_80B126C;
    case 0x80B1270u: goto L_80B1270;
    case 0x80B1274u: goto L_80B1274;
    case 0x80B1278u: goto L_80B1278;
    case 0x80B127Cu: goto L_80B127C;
    case 0x80B1280u: goto L_80B1280;
    case 0x80B1284u: goto L_80B1284;
    case 0x80B1288u: goto L_80B1288;
    case 0x80B128Cu: goto L_80B128C;
    case 0x80B1290u: goto L_80B1290;
    case 0x80B1294u: goto L_80B1294;
    case 0x80B1298u: goto L_80B1298;
    case 0x80B129Cu: goto L_80B129C;
    case 0x80B12A0u: goto L_80B12A0;
    case 0x80B12A4u: goto L_80B12A4;
    case 0x80B12A8u: goto L_80B12A8;
    case 0x80B12ACu: goto L_80B12AC;
    case 0x80B12B0u: goto L_80B12B0;
    case 0x80B12B4u: goto L_80B12B4;
    case 0x80B12B8u: goto L_80B12B8;
    case 0x80B12BCu: goto L_80B12BC;
    case 0x80B12C0u: goto L_80B12C0;
    case 0x80B12C4u: goto L_80B12C4;
    case 0x80B12C8u: goto L_80B12C8;
    case 0x80B12CCu: goto L_80B12CC;
    case 0x80B12D0u: goto L_80B12D0;
    case 0x80B12D4u: goto L_80B12D4;
    case 0x80B12D8u: goto L_80B12D8;
    case 0x80B12DCu: goto L_80B12DC;
    case 0x80B12E0u: goto L_80B12E0;
    case 0x80B12E4u: goto L_80B12E4;
    case 0x80B12E8u: goto L_80B12E8;
    default: goto bad;
    }
L_80B11B4: cyc -= 3; { u32 base = r0; u32 ea = base + 0x10u; r1 = rd8(ea); }
L_80B11B8: cyc -= 3; r1 = r1 & 0x80u; NZ(r1);
L_80B11BC: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B11C0: cyc -= 3; r2 = 0x3000E10u;
L_80B11C4: cyc -= 3; r3 = 0x3003DB8u;
L_80B11C8: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r1 = rd8(ea); }
L_80B11CC: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; w32(ea, r0); }
L_80B11D0: cyc -= 3; r1 = r1 + 0x1u;
L_80B11D4: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w8(ea, r1); }
L_80B11D8: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B11DC: cyc -= 3; { u32 base = r13, ea = (base - 32) & ~3u, nb = base - 32; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B11E0: cyc -= 3; r0 = 0x80B11E8u + 0x104u;
L_80B11E4: cyc -= 3; { u32 base = r0, ea = (base) & ~3u, nb = base + 12; (void)nb; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; }
L_80B11E8: cyc -= 3; { u32 base = r10; u32 ea = base + 0x0u; r10 = rd8(ea); }
L_80B11EC: cyc -= 3; CMP(r10, 0x0u);
L_80B11F0: cyc -= 3; if (fz) { goto L_80B12E4; }
L_80B11F4: cyc -= 3; { u32 base = r8_; u32 ea = base + 0x0u; r8_ = ldr32(ea); }
L_80B11F8: cyc -= 3; r7 = r8_;
L_80B11FC: cyc -= 3; { u32 base = r8_; u32 ea = base + 0x8u; r4 = ldr32(ea); }
L_80B1200: cyc -= 3; { u32 base = r4; u32 ea = base + 0x10u; r0 = rd8(ea); }
L_80B1204: cyc -= 3; r0 = r0 & 0x80u; NZ(r0);
L_80B1208: cyc -= 3; if (fz) { goto L_80B12D8; }
L_80B120C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r0 = rd8(ea); }
L_80B1210: cyc -= 3; r0 = r0 & 0x7u;
L_80B1214: cyc -= 3; r1 = 0x1u;
L_80B1218: cyc -= 3; { u32 sh = lsl_r(r1, r0 & 255, &dummy); r6 = sh; }
L_80B121C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r3 = rd8(ea); }
L_80B1220: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Du; r2 = rd8(ea); }
L_80B1224: cyc -= 3; r12 = r10;
L_80B1228: cyc -= 3; SUBS(r12, r12, 0x1u);
L_80B122C: cyc -= 3; if (fn) { goto L_80B12D8; }
L_80B1230: cyc -= 3; { u32 sv = r12; u32 sh = sv << 2; u32 base = r9; u32 ea = base + sh; r5 = ldr32(ea); }
L_80B1234: cyc -= 3; CMP(r4, r5);
L_80B1238: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x80B1228u; goto out; } goto L_80B1228; } }
L_80B123C: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Bu; r0 = ldr32(ea); }
L_80B1240: cyc -= 3; r0 = r0 & r6; NZ(r0);
L_80B1244: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x80B1228u; goto out; } goto L_80B1228; } }
L_80B1248: cyc -= 3; { u32 base = r5; u32 ea = base + 0x10u; r0 = rd8(ea); }
L_80B124C: cyc -= 3; r0 = r0 & 0x80u; NZ(r0);
L_80B1250: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x80B1228u; goto out; } goto L_80B1228; } }
L_80B1254: cyc -= 3; { u32 base = r4; u32 ea = base + 0x38u; r0 = rd8(ea); }
L_80B1258: cyc -= 3; { u32 base = r5; u32 ea = base + 0x38u; r1 = rd8(ea); }
L_80B125C: cyc -= 3; r0 = r0 & r1; NZ(r0);
L_80B1260: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x80B1228u; goto out; } goto L_80B1228; } }
L_80B1264: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Cu; r0 = rd8(ea); }
L_80B1268: cyc -= 3; r0 = r0 | r3;
L_80B126C: cyc -= 3; { u32 sv = r0; fc = (sv >> 6) & 1; u32 sh = sv >> 7; r0 = sh; NZ(r0); }
L_80B1270: cyc -= 3; if (fc) { goto L_80B1280; }
L_80B1274: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Du; r0 = rd8(ea); }
L_80B1278: cyc -= 3; r0 = r0 | r2; NZ(r0);
L_80B127C: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80B1228u; goto out; } goto L_80B1228; } }
L_80B1280: cyc -= 3; { r14 = 0x80B1284u; { pc = 0x80B12F8u; goto out; } }
L_80B1284: cyc -= 3; CMP(r0, 0x0u);
L_80B1288: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x80B1228u; goto out; } goto L_80B1228; } }
L_80B128C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r3 = rd8(ea); }
L_80B1290: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Du; r0 = rd8(ea); }
L_80B1294: cyc -= 3; { u32 base = r4; u32 ea = base + 0x43u; r1 = rd8(ea); }
L_80B1298: cyc -= 3; r2 = r0 | r1;
L_80B129C: cyc -= 3; { u32 base = r5; u32 ea = base + 0x41u; r0 = rd8(ea); }
L_80B12A0: cyc -= 3; r0 = r0 & 0x80u; NZ(r0);
L_80B12A4: cyc -= 3; if (!fz) { goto L_80B12B8; }
L_80B12A8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x4Cu; w32(ea, r4); }
L_80B12AC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x40u; r0 = rd8(ea); }
L_80B12B0: cyc -= 3; r0 = r0 | 0x80u;
L_80B12B4: cyc -= 3; { u32 base = r5; u32 ea = base + 0x41u; w8(ea, r0); }
L_80B12B8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x41u; r0 = rd8(ea); }
L_80B12BC: cyc -= 3; r0 = r0 & 0x80u; NZ(r0);
L_80B12C0: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80B1228u; goto out; } goto L_80B1228; } }
L_80B12C4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x4Cu; w32(ea, r5); }
L_80B12C8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x40u; r0 = rd8(ea); }
L_80B12CC: cyc -= 3; r0 = r0 | 0x80u;
L_80B12D0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x41u; w8(ea, r0); }
L_80B12D4: cyc -= 3; { if (cyc <= 0) { pc = 0x80B1228u; goto out; } goto L_80B1228; }
L_80B12D8: cyc -= 3; { u32 base = r8_; u32 ea = base + 0x4u; r8_ = ldr32(ea); }
L_80B12DC: cyc -= 3; CMP(r8_, r7);
L_80B12E0: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80B11FCu; goto out; } goto L_80B11FC; } }
L_80B12E4: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 32; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B12E8: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B12ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9635(void)
{
    REGS();
    switch (pc) {
    case 0x80B12F8u: goto L_80B12F8;
    case 0x80B12FCu: goto L_80B12FC;
    case 0x80B1300u: goto L_80B1300;
    case 0x80B1304u: goto L_80B1304;
    case 0x80B1308u: goto L_80B1308;
    case 0x80B130Cu: goto L_80B130C;
    case 0x80B1310u: goto L_80B1310;
    case 0x80B1314u: goto L_80B1314;
    case 0x80B1318u: goto L_80B1318;
    case 0x80B131Cu: goto L_80B131C;
    case 0x80B1320u: goto L_80B1320;
    case 0x80B1324u: goto L_80B1324;
    case 0x80B1328u: goto L_80B1328;
    case 0x80B132Cu: goto L_80B132C;
    case 0x80B1330u: goto L_80B1330;
    case 0x80B1334u: goto L_80B1334;
    case 0x80B1338u: goto L_80B1338;
    case 0x80B133Cu: goto L_80B133C;
    case 0x80B1340u: goto L_80B1340;
    case 0x80B1344u: goto L_80B1344;
    case 0x80B1348u: goto L_80B1348;
    case 0x80B134Cu: goto L_80B134C;
    case 0x80B1350u: goto L_80B1350;
    case 0x80B1354u: goto L_80B1354;
    case 0x80B1358u: goto L_80B1358;
    case 0x80B135Cu: goto L_80B135C;
    case 0x80B1360u: goto L_80B1360;
    case 0x80B1364u: goto L_80B1364;
    case 0x80B1368u: goto L_80B1368;
    case 0x80B136Cu: goto L_80B136C;
    case 0x80B1370u: goto L_80B1370;
    case 0x80B1374u: goto L_80B1374;
    case 0x80B1378u: goto L_80B1378;
    case 0x80B137Cu: goto L_80B137C;
    case 0x80B1380u: goto L_80B1380;
    case 0x80B1384u: goto L_80B1384;
    case 0x80B1388u: goto L_80B1388;
    case 0x80B138Cu: goto L_80B138C;
    case 0x80B1390u: goto L_80B1390;
    case 0x80B1394u: goto L_80B1394;
    case 0x80B1398u: goto L_80B1398;
    case 0x80B139Cu: goto L_80B139C;
    case 0x80B13A0u: goto L_80B13A0;
    case 0x80B13A4u: goto L_80B13A4;
    case 0x80B13A8u: goto L_80B13A8;
    case 0x80B13ACu: goto L_80B13AC;
    case 0x80B13B0u: goto L_80B13B0;
    case 0x80B13B4u: goto L_80B13B4;
    case 0x80B13B8u: goto L_80B13B8;
    case 0x80B13BCu: goto L_80B13BC;
    case 0x80B13C0u: goto L_80B13C0;
    case 0x80B13C4u: goto L_80B13C4;
    case 0x80B13C8u: goto L_80B13C8;
    case 0x80B13CCu: goto L_80B13CC;
    case 0x80B13D0u: goto L_80B13D0;
    case 0x80B13D4u: goto L_80B13D4;
    case 0x80B13D8u: goto L_80B13D8;
    case 0x80B13DCu: goto L_80B13DC;
    case 0x80B13E0u: goto L_80B13E0;
    case 0x80B13E4u: goto L_80B13E4;
    case 0x80B13E8u: goto L_80B13E8;
    case 0x80B13ECu: goto L_80B13EC;
    case 0x80B13F0u: goto L_80B13F0;
    case 0x80B13F4u: goto L_80B13F4;
    case 0x80B13F8u: goto L_80B13F8;
    case 0x80B13FCu: goto L_80B13FC;
    case 0x80B1400u: goto L_80B1400;
    case 0x80B1404u: goto L_80B1404;
    case 0x80B1408u: goto L_80B1408;
    case 0x80B140Cu: goto L_80B140C;
    case 0x80B1410u: goto L_80B1410;
    case 0x80B1414u: goto L_80B1414;
    case 0x80B1418u: goto L_80B1418;
    case 0x80B141Cu: goto L_80B141C;
    case 0x80B1420u: goto L_80B1420;
    case 0x80B1424u: goto L_80B1424;
    case 0x80B1428u: goto L_80B1428;
    case 0x80B142Cu: goto L_80B142C;
    case 0x80B1430u: goto L_80B1430;
    case 0x80B1434u: goto L_80B1434;
    case 0x80B1438u: goto L_80B1438;
    case 0x80B143Cu: goto L_80B143C;
    case 0x80B1440u: goto L_80B1440;
    case 0x80B1444u: goto L_80B1444;
    case 0x80B1448u: goto L_80B1448;
    case 0x80B144Cu: goto L_80B144C;
    case 0x80B1450u: goto L_80B1450;
    case 0x80B1454u: goto L_80B1454;
    case 0x80B1458u: goto L_80B1458;
    case 0x80B145Cu: goto L_80B145C;
    case 0x80B1460u: goto L_80B1460;
    case 0x80B1464u: goto L_80B1464;
    case 0x80B1468u: goto L_80B1468;
    case 0x80B146Cu: goto L_80B146C;
    case 0x80B1470u: goto L_80B1470;
    case 0x80B1474u: goto L_80B1474;
    case 0x80B1478u: goto L_80B1478;
    case 0x80B147Cu: goto L_80B147C;
    case 0x80B1480u: goto L_80B1480;
    case 0x80B1484u: goto L_80B1484;
    case 0x80B1488u: goto L_80B1488;
    case 0x80B148Cu: goto L_80B148C;
    default: goto bad;
    }
L_80B12F8: cyc -= 3; { u32 base = r13, ea = (base - 32) & ~3u, nb = base - 32; (void)nb; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r12); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B12FC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x48u; r6 = ldr32(ea); }
L_80B1300: cyc -= 3; { u32 base = r5; u32 ea = base + 0x48u; r7 = ldr32(ea); }
L_80B1304: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_80B1308: cyc -= 3; { u32 base = r5; u32 ea = base + 0x2Eu; r1 = ldr16(ea); }
L_80B130C: cyc -= 3; r0 = r0 - r1;
L_80B1310: cyc -= 3; { u32 base = r6; u32 ea = base + 0x0u; r1 = ldrsb(ea); }
L_80B1314: cyc -= 3; r0 = r0 + r1;
L_80B1318: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; r1 = ldrsb(ea); }
L_80B131C: cyc -= 3; r0 = r0 - r1;
L_80B1320: cyc -= 3; { u32 base = r6; u32 ea = base + 0x6u; r1 = rd8(ea); }
L_80B1324: cyc -= 3; { u32 base = r7; u32 ea = base + 0x6u; r2 = rd8(ea); }
L_80B1328: cyc -= 3; r1 = r1 + r2;
L_80B132C: cyc -= 3; r2 = r0 + r1;
L_80B1330: cyc -= 3; { u32 sv = r1; u32 sh = sv << 1; CMP(r2, sh); }
L_80B1334: cyc -= 3; if (fc && !fz) { goto L_80B1488; }
L_80B1338: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B133C: cyc -= 3; { u32 base = r5; u32 ea = base + 0x32u; r2 = ldr16(ea); }
L_80B1340: cyc -= 3; r1 = r1 - r2;
L_80B1344: cyc -= 3; { u32 base = r6; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_80B1348: cyc -= 3; r1 = r1 + r2;
L_80B134C: cyc -= 3; { u32 base = r7; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_80B1350: cyc -= 3; r1 = r1 - r2;
L_80B1354: cyc -= 3; { u32 base = r6; u32 ea = base + 0x7u; r2 = rd8(ea); }
L_80B1358: cyc -= 3; { u32 base = r7; u32 ea = base + 0x7u; r3 = rd8(ea); }
L_80B135C: cyc -= 3; r2 = r2 + r3;
L_80B1360: cyc -= 3; r3 = r1 + r2;
L_80B1364: cyc -= 3; { u32 sv = r2; u32 sh = sv << 1; CMP(r3, sh); }
L_80B1368: cyc -= 3; if (fc && !fz) { goto L_80B1488; }
L_80B136C: cyc -= 3; r2 = 0x5u;
L_80B1370: cyc -= 3; r3 = 0x5u;
L_80B1374: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r8_ = ldr32(ea); }
L_80B1378: cyc -= 3; r8_ = r8_ & 0x10u; NZ(r8_);
L_80B137C: cyc -= 3; if (!fz) { { u32 base = r6; u32 ea = base + 0x8u; r2 = rd8(ea); } }
L_80B1380: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Cu; r8_ = ldr32(ea); }
L_80B1384: cyc -= 3; r8_ = r8_ & 0x10u; NZ(r8_);
L_80B1388: cyc -= 3; if (!fz) { { u32 base = r7; u32 ea = base + 0x8u; r3 = rd8(ea); } }
L_80B138C: cyc -= 3; r2 = r2 + r3;
L_80B1390: cyc -= 3; { u32 base = r4; u32 ea = base + 0x36u; r8_ = ldrsh(ea); }
L_80B1394: cyc -= 3; { u32 base = r5; u32 ea = base + 0x36u; r9 = ldrsh(ea); }
L_80B1398: cyc -= 3; r8_ = r8_ - r9;
L_80B139C: cyc -= 3; r8_ = r2 + r8_;
L_80B13A0: cyc -= 3; { u32 sv = r2; u32 sh = sv << 1; CMP(r8_, sh); }
L_80B13A4: cyc -= 3; if (fc && !fz) { goto L_80B1488; }
L_80B13A8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r2 = rd8(ea); }
L_80B13AC: cyc -= 3; r2 = r2 & 0x20u;
L_80B13B0: cyc -= 3; { u32 sv = r2; u32 sh = sv >> 3; r2 = sh; }
L_80B13B4: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Cu; r3 = rd8(ea); }
L_80B13B8: cyc -= 3; r3 = r3 & 0x20u;
L_80B13BC: cyc -= 3; { u32 sv = r3; u32 sh = sv >> 2; ADDS(r2, r2, sh); }
L_80B13C0: cyc -= 3; if (fz) { goto L_80B13D4; }
L_80B13C4: cyc -= 3; r3 = 0x80B13CCu + 0x180u;
L_80B13C8: cyc -= 3; { u32 base = r3; u32 ea = base + r2; r2 = ldr32(ea); }
L_80B13CC: cyc -= 3; r14 = 0x80B13D4u;
L_80B13D0: cyc -= 3; { pc = r2 & ~1u; goto out; }
L_80B13D4: cyc -= 3; r2 = 0x0u;
L_80B13D8: cyc -= 3; r12 = 0x0u;
L_80B13DC: cyc -= 3; { r14 = 0x80B13E0u; { pc = 0x80B18DCu; goto out; } }
L_80B13E0: cyc -= 3; r6 = r0;
L_80B13E4: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Fu; r1 = rd8(ea); }
L_80B13E8: cyc -= 3; r0 = 0x22u;
L_80B13EC: cyc -= 3; r1 = r0 * r1; cyc -= 3;
L_80B13F0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x40u; r0 = rd8(ea); }
L_80B13F4: cyc -= 3; r0 = r0 + r1;
L_80B13F8: cyc -= 3; r1 = 0xCu;
L_80B13FC: cyc -= 3; r2 = r0 * r1; cyc -= 3;
L_80B1400: cyc -= 3; r1 = 0x80B729Cu;
L_80B1404: cyc -= 3; r3 = r2 + r1;
L_80B1408: cyc -= 3; r1 = 0x0u;
L_80B140C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_80B1410: cyc -= 3; CMP(r0, 0xFFu);
L_80B1414: cyc -= 3; if (fz) { { u32 base = r3; u32 ea = base + 0x2u; r1 = ldr16(ea); } }
L_80B1418: cyc -= 3; r0 = 0x80B2E6Cu;
L_80B141C: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r0; u32 ea = base + sh; r7 = ldr32(ea); }
L_80B1420: cyc -= 3; r0 = r4;
L_80B1424: cyc -= 3; r1 = r5;
L_80B1428: cyc -= 3; r2 = r6;
L_80B142C: cyc -= 3; r14 = 0x80B1434u;
L_80B1430: cyc -= 3; { pc = r7 & ~1u; goto out; }
L_80B1434: cyc -= 3; CMP(r0, 0x0u);
L_80B1438: cyc -= 3; if (fz) { goto L_80B1480; }
L_80B143C: cyc -= 3; CMP(r0, 0x2u);
L_80B1440: cyc -= 3; if (fz) { goto L_80B147C; }
L_80B1444: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r0 = rd8(ea); }
L_80B1448: cyc -= 3; r0 = r0 & 0x80u;
L_80B144C: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 5; r0 = sh; }
L_80B1450: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Cu; r1 = rd8(ea); }
L_80B1454: cyc -= 3; r1 = r1 & 0x80u;
L_80B1458: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 4; r1 = sh; }
L_80B145C: cyc -= 3; r0 = r0 + r1;
L_80B1460: cyc -= 3; r1 = 0x80B1468u + 0xF4u;
L_80B1464: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr32(ea); }
L_80B1468: cyc -= 3; r14 = 0x80B1470u;
L_80B146C: cyc -= 3; { pc = r0 & ~1u; goto out; }
L_80B1470: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Eu; w8(ea, r6); }
L_80B1474: cyc -= 3; r6 = r6 ^ 0x10u;
L_80B1478: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Eu; w8(ea, r6); }
L_80B147C: cyc -= 3; r0 = 0x1u;
L_80B1480: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 32; (void)nb; r13 = nb; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r12 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B1484: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1488: cyc -= 3; r0 = 0x0u;
L_80B148C: cyc -= 3; { if (cyc <= 0) { pc = 0x80B1480u; goto out; } goto L_80B1480; }
    pc = 0x80B1490u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9636(void)
{
    REGS();
    switch (pc) {
    case 0x80B1490u: goto L_80B1490;
    case 0x80B1494u: goto L_80B1494;
    case 0x80B1498u: goto L_80B1498;
    case 0x80B149Cu: goto L_80B149C;
    case 0x80B14A0u: goto L_80B14A0;
    case 0x80B14A4u: goto L_80B14A4;
    case 0x80B14A8u: goto L_80B14A8;
    case 0x80B14ACu: goto L_80B14AC;
    case 0x80B14B0u: goto L_80B14B0;
    case 0x80B14B4u: goto L_80B14B4;
    case 0x80B14B8u: goto L_80B14B8;
    case 0x80B14BCu: goto L_80B14BC;
    case 0x80B14C0u: goto L_80B14C0;
    case 0x80B14C4u: goto L_80B14C4;
    case 0x80B14C8u: goto L_80B14C8;
    case 0x80B14CCu: goto L_80B14CC;
    case 0x80B14D0u: goto L_80B14D0;
    case 0x80B14D4u: goto L_80B14D4;
    case 0x80B14D8u: goto L_80B14D8;
    case 0x80B14DCu: goto L_80B14DC;
    case 0x80B14E0u: goto L_80B14E0;
    case 0x80B14E4u: goto L_80B14E4;
    case 0x80B14E8u: goto L_80B14E8;
    case 0x80B14ECu: goto L_80B14EC;
    case 0x80B14F0u: goto L_80B14F0;
    case 0x80B14F4u: goto L_80B14F4;
    case 0x80B14F8u: goto L_80B14F8;
    case 0x80B14FCu: goto L_80B14FC;
    case 0x80B1500u: goto L_80B1500;
    default: goto bad;
    }
L_80B1490: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_80B1494: cyc -= 3; { u32 base = r5; u32 ea = base + 0x2Eu; r1 = ldr16(ea); }
L_80B1498: cyc -= 3; r0 = r0 - r1;
L_80B149C: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; r1 = ldrsb(ea); }
L_80B14A0: cyc -= 3; r0 = r0 - r1;
L_80B14A4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B14A8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x32u; r2 = ldr16(ea); }
L_80B14AC: cyc -= 3; r1 = r1 - r2;
L_80B14B0: cyc -= 3; { u32 base = r7; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_80B14B4: cyc -= 3; r1 = r1 - r2;
L_80B14B8: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B14BC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_80B14C0: cyc -= 3; { u32 base = r5; u32 ea = base + 0x2Eu; r1 = ldr16(ea); }
L_80B14C4: cyc -= 3; r0 = r0 - r1;
L_80B14C8: cyc -= 3; { u32 base = r6; u32 ea = base + 0x0u; r1 = ldrsb(ea); }
L_80B14CC: cyc -= 3; r0 = r0 + r1;
L_80B14D0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B14D4: cyc -= 3; { u32 base = r5; u32 ea = base + 0x32u; r2 = ldr16(ea); }
L_80B14D8: cyc -= 3; r1 = r1 - r2;
L_80B14DC: cyc -= 3; { u32 base = r6; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_80B14E0: cyc -= 3; r1 = r1 + r2;
L_80B14E4: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B14E8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_80B14EC: cyc -= 3; { u32 base = r5; u32 ea = base + 0x2Eu; r1 = ldr16(ea); }
L_80B14F0: cyc -= 3; r0 = r0 - r1;
L_80B14F4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_80B14F8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x32u; r2 = ldr16(ea); }
L_80B14FC: cyc -= 3; r1 = r1 - r2;
L_80B1500: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B1504u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9637(void)
{
    REGS();
    switch (pc) {
    case 0x80B1504u: goto L_80B1504;
    case 0x80B1508u: goto L_80B1508;
    case 0x80B150Cu: goto L_80B150C;
    case 0x80B1510u: goto L_80B1510;
    case 0x80B1514u: goto L_80B1514;
    case 0x80B1518u: goto L_80B1518;
    case 0x80B151Cu: goto L_80B151C;
    case 0x80B1520u: goto L_80B1520;
    case 0x80B1524u: goto L_80B1524;
    case 0x80B1528u: goto L_80B1528;
    case 0x80B152Cu: goto L_80B152C;
    case 0x80B1530u: goto L_80B1530;
    case 0x80B1534u: goto L_80B1534;
    case 0x80B1538u: goto L_80B1538;
    case 0x80B153Cu: goto L_80B153C;
    case 0x80B1540u: goto L_80B1540;
    case 0x80B1544u: goto L_80B1544;
    case 0x80B1548u: goto L_80B1548;
    default: goto bad;
    }
L_80B1504: cyc -= 3; { u32 base = r5; u32 ea = base + 0x15u; r0 = rd8(ea); }
L_80B1508: cyc -= 3; r0 = r0 ^ 0x10u;
L_80B150C: cyc -= 3; goto L_80B1514;
L_80B1510: cyc -= 3; { u32 base = r4; u32 ea = base + 0x15u; r0 = rd8(ea); }
L_80B1514: cyc -= 3; r1 = r0 - 0x8u;
L_80B1518: cyc -= 3; r1 = r1 & 0x1Fu;
L_80B151C: cyc -= 3; r1 = r6 - r1;
L_80B1520: cyc -= 3; r1 = r1 & 0x1Fu;
L_80B1524: cyc -= 3; CMP(r1, 0x11u);
L_80B1528: cyc -= 3; if (!fc) { { pc = r14 & ~1u; goto out; } }
L_80B152C: cyc -= 3; r0 = r6 - r0;
L_80B1530: cyc -= 3; r0 = r0 - 0x8u;
L_80B1534: cyc -= 3; r0 = r0 & 0x1Fu;
L_80B1538: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r6 = r6 - sh; }
L_80B153C: cyc -= 3; r6 = r6 & 0x1Fu;
L_80B1540: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1544: cyc -= 3; { u32 base = r4; u32 ea = base + 0x15u; r6 = rd8(ea); }
L_80B1548: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B154Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9638(void)
{
    REGS();
    switch (pc) {
    case 0x80B157Cu: goto L_80B157C;
    case 0x80B1580u: goto L_80B1580;
    case 0x80B1584u: goto L_80B1584;
    case 0x80B1588u: goto L_80B1588;
    case 0x80B158Cu: goto L_80B158C;
    case 0x80B1590u: goto L_80B1590;
    case 0x80B1594u: goto L_80B1594;
    case 0x80B1598u: goto L_80B1598;
    case 0x80B159Cu: goto L_80B159C;
    case 0x80B15A0u: goto L_80B15A0;
    case 0x80B15A4u: goto L_80B15A4;
    case 0x80B15A8u: goto L_80B15A8;
    case 0x80B15ACu: goto L_80B15AC;
    case 0x80B15B0u: goto L_80B15B0;
    case 0x80B15B4u: goto L_80B15B4;
    case 0x80B15B8u: goto L_80B15B8;
    case 0x80B15BCu: goto L_80B15BC;
    case 0x80B15C0u: goto L_80B15C0;
    case 0x80B15C4u: goto L_80B15C4;
    case 0x80B15C8u: goto L_80B15C8;
    case 0x80B15CCu: goto L_80B15CC;
    case 0x80B15D0u: goto L_80B15D0;
    case 0x80B15D4u: goto L_80B15D4;
    case 0x80B15D8u: goto L_80B15D8;
    case 0x80B15DCu: goto L_80B15DC;
    case 0x80B15E0u: goto L_80B15E0;
    case 0x80B15E4u: goto L_80B15E4;
    case 0x80B15E8u: goto L_80B15E8;
    case 0x80B15ECu: goto L_80B15EC;
    case 0x80B15F0u: goto L_80B15F0;
    case 0x80B15F4u: goto L_80B15F4;
    case 0x80B15F8u: goto L_80B15F8;
    case 0x80B15FCu: goto L_80B15FC;
    case 0x80B1600u: goto L_80B1600;
    case 0x80B1604u: goto L_80B1604;
    case 0x80B1608u: goto L_80B1608;
    default: goto bad;
    }
L_80B157C: cyc -= 3; r3 = 0x4000000u;
L_80B1580: cyc -= 3; r3 = r3 + 0x200u;
L_80B1584: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r2 = ldr32(ea); }
L_80B1588: cyc -= 3; { u32 base = r3; u32 ea = base + 0x8u; r1 = ldr16(ea); }
L_80B158C: cyc -= 3; r0 = G.spsr;
L_80B1590: cyc -= 3; { u32 base = r13, ea = (base - 20) & ~3u, nb = base - 20; (void)nb; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1594: cyc -= 3; { u32 sv = r2; u32 sh = sv >> 16; r1 = r2 & sh; }
L_80B1598: cyc -= 3; { fc = 0; r0 = r1 & 0x2000u; NZ(r0); }
L_80B159C: cyc -= 3; if (!fz) { { pc = 0x80B1634u; goto out; } }
L_80B15A0: cyc -= 3; r12 = 0x4u;
L_80B15A4: cyc -= 3; r0 = r1 & 0x80u; NZ(r0);
L_80B15A8: cyc -= 3; if (!fz) { goto L_80B15D4; }
L_80B15AC: cyc -= 3; r12 = 0xCu;
L_80B15B0: cyc -= 3; r0 = r1 & 0x4u; NZ(r0);
L_80B15B4: cyc -= 3; if (!fz) { goto L_80B15D4; }
L_80B15B8: cyc -= 3; r12 = 0x10u;
L_80B15BC: cyc -= 3; r0 = r1 & 0x1u; NZ(r0);
L_80B15C0: cyc -= 3; if (!fz) { goto L_80B15D4; }
L_80B15C4: cyc -= 3; r12 = 0x14u;
L_80B15C8: cyc -= 3; r0 = r1 & 0x40u; NZ(r0);
L_80B15CC: cyc -= 3; if (!fz) { goto L_80B15D4; }
L_80B15D0: cyc -= 3; r12 = 0x0u;
L_80B15D4: cyc -= 3; { u32 base = r3; u32 ea = base + 0x2u; w16(ea, r0); }
L_80B15D8: cyc -= 3; r2 = r2 & ~r0;
L_80B15DC: cyc -= 3; r1 = 0x208Cu;
L_80B15E0: cyc -= 3; r1 = r1 & r2;
L_80B15E4: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w16(ea, r1); }
L_80B15E8: cyc -= 3; SAVE(); r3 = cpu_get_cpsr();
L_80B15EC: cyc -= 3; r3 = r3 & ~0xDFu;
L_80B15F0: cyc -= 3; r3 = r3 | 0x1Fu;
L_80B15F4: cyc -= 3; { u32 v = r3; SAVE(); cpu_msr(v, 9, 0); LOAD(); }
L_80B15F8: cyc -= 3; r1 = 0x30069ACu;
L_80B15FC: cyc -= 3; { u32 base = r1; u32 ea = base + r12; r0 = ldr32(ea); }
L_80B1600: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1604: cyc -= 3; r14 = 0x80B160Cu;
L_80B1608: cyc -= 3; { pc = r0 & ~1u; goto out; }
    pc = 0x80B160Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9639(void)
{
    REGS();
    switch (pc) {
    case 0x80B160Cu: goto L_80B160C;
    case 0x80B1610u: goto L_80B1610;
    case 0x80B1614u: goto L_80B1614;
    case 0x80B1618u: goto L_80B1618;
    case 0x80B161Cu: goto L_80B161C;
    case 0x80B1620u: goto L_80B1620;
    case 0x80B1624u: goto L_80B1624;
    case 0x80B1628u: goto L_80B1628;
    case 0x80B162Cu: goto L_80B162C;
    case 0x80B1630u: goto L_80B1630;
    case 0x80B1634u: goto L_80B1634;
    case 0x80B1638u: goto L_80B1638;
    case 0x80B163Cu: goto L_80B163C;
    case 0x80B1640u: goto L_80B1640;
    default: goto bad;
    }
L_80B160C: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; r14 = rd32(ea); ea += 4; }
L_80B1610: cyc -= 3; SAVE(); r3 = cpu_get_cpsr();
L_80B1614: cyc -= 3; r3 = r3 & ~0xDFu;
L_80B1618: cyc -= 3; r3 = r3 | 0x92u;
L_80B161C: cyc -= 3; { u32 v = r3; SAVE(); cpu_msr(v, 9, 0); LOAD(); }
L_80B1620: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 20; (void)nb; r13 = nb; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B1624: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w16(ea, r2); }
L_80B1628: cyc -= 3; { u32 base = r3; u32 ea = base + 0x8u; w16(ea, r1); }
L_80B162C: cyc -= 3; { u32 v = r0; SAVE(); cpu_msr(v, 9, 1); LOAD(); }
L_80B1630: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1634: cyc -= 3; r0 = 0x0u;
L_80B1638: cyc -= 3; { u32 base = r3; u32 ea = base + 0x8u; w16(ea, r0); }
L_80B163C: cyc -= 3; { u32 base = r3; u32 ea = base - 0x17Cu; w8(ea, r0); }
L_80B1640: cyc -= 3; { if (cyc <= 0) { pc = 0x80B1640u; goto out; } goto L_80B1640; }
    pc = 0x80B1644u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9640(void)
{
    REGS();
    switch (pc) {
    case 0x80B164Cu: goto L_80B164C;
    case 0x80B1650u: goto L_80B1650;
    case 0x80B1654u: goto L_80B1654;
    case 0x80B1658u: goto L_80B1658;
    case 0x80B165Cu: goto L_80B165C;
    case 0x80B1660u: goto L_80B1660;
    case 0x80B1664u: goto L_80B1664;
    case 0x80B1668u: goto L_80B1668;
    case 0x80B166Cu: goto L_80B166C;
    case 0x80B1670u: goto L_80B1670;
    case 0x80B1674u: goto L_80B1674;
    case 0x80B1678u: goto L_80B1678;
    case 0x80B167Cu: goto L_80B167C;
    case 0x80B1680u: goto L_80B1680;
    case 0x80B1684u: goto L_80B1684;
    case 0x80B1688u: goto L_80B1688;
    case 0x80B168Cu: goto L_80B168C;
    case 0x80B1690u: goto L_80B1690;
    case 0x80B1694u: goto L_80B1694;
    case 0x80B1698u: goto L_80B1698;
    case 0x80B169Cu: goto L_80B169C;
    case 0x80B16A0u: goto L_80B16A0;
    case 0x80B16A4u: goto L_80B16A4;
    case 0x80B16A8u: goto L_80B16A8;
    case 0x80B16ACu: goto L_80B16AC;
    case 0x80B16B0u: goto L_80B16B0;
    case 0x80B16B4u: goto L_80B16B4;
    case 0x80B16B8u: goto L_80B16B8;
    case 0x80B16BCu: goto L_80B16BC;
    case 0x80B16C0u: goto L_80B16C0;
    case 0x80B16C4u: goto L_80B16C4;
    case 0x80B16C8u: goto L_80B16C8;
    case 0x80B16CCu: goto L_80B16CC;
    case 0x80B16D0u: goto L_80B16D0;
    case 0x80B16D4u: goto L_80B16D4;
    case 0x80B16D8u: goto L_80B16D8;
    case 0x80B16DCu: goto L_80B16DC;
    case 0x80B16E0u: goto L_80B16E0;
    case 0x80B16E4u: goto L_80B16E4;
    case 0x80B16E8u: goto L_80B16E8;
    case 0x80B16ECu: goto L_80B16EC;
    case 0x80B16F0u: goto L_80B16F0;
    case 0x80B16F4u: goto L_80B16F4;
    case 0x80B16F8u: goto L_80B16F8;
    case 0x80B16FCu: goto L_80B16FC;
    case 0x80B1700u: goto L_80B1700;
    default: goto bad;
    }
L_80B164C: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 3; r3 = r0 + sh; }
L_80B1650: cyc -= 3; r1 = r1 & 0x7u;
L_80B1654: cyc -= 3; r0 = 0x1010101u;
L_80B1658: cyc -= 3; { u32 sh = lsl_r(r0, r1 & 255, &dummy); r1 = sh; }
L_80B165C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_80B1660: cyc -= 3; r0 = r0 & r1; NZ(r0);
L_80B1664: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B1668: cyc -= 3; { u32 sv = r1; fc = (sv >> 31) & 1; u32 sh = sv << 1; r1 = sh; NZ(r1); }
L_80B166C: cyc -= 3; if (fc) { r1 = r1 + 0x1u; }
L_80B1670: cyc -= 3; if (fc) { r3 = r3 + 0x1u; }
L_80B1674: cyc -= 3; SUBS(r2, r2, 0x1u);
L_80B1678: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80B165Cu; goto out; } goto L_80B165C; } }
L_80B167C: cyc -= 3; r0 = 0x1u;
L_80B1680: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1684: cyc -= 3; { u32 base = r13, ea = (base - 32) & ~3u, nb = base - 32; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r11); ea += 4; r13 = nb; }
L_80B1688: cyc -= 3; r3 = r2 * r3; cyc -= 3;
L_80B168C: cyc -= 3; r4 = 0x400u;
L_80B1690: cyc -= 3; { u32 sv = r2; u32 sh = sv << 2; r2 = r4 - sh; }
L_80B1694: cyc -= 3; r7 = 0x2000006u;
L_80B1698: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; r7 = rd8(ea); }
L_80B169C: cyc -= 3; r12 = 0x8000F9Cu;
L_80B16A0: cyc -= 3; { u32 sv = r7; u32 sh = sv << 4; r12 = r12 + sh; }
L_80B16A4: cyc -= 3; { u32 base = r12, ea = (base) & ~3u, nb = base + 12; (void)nb; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; }
L_80B16A8: cyc -= 3; r7 = 0x3Eu;
L_80B16AC: cyc -= 3; r12 = 0x10u;
L_80B16B0: cyc -= 3; { u32 base = r0; u32 ea = base; r0 = base + 0x2u; r6 = ldr16(ea); }
L_80B16B4: cyc -= 3; { u32 sv = r6; u32 sh = sv << 1; r6 = sh; }
L_80B16B8: cyc -= 3; r4 = r7 & r6;
L_80B16BC: cyc -= 3; r4 = r2 * r4 + r3; cyc -= 3;
L_80B16C0: cyc -= 3; { u32 sv = r6; u32 sh = sv >> 5; r5 = r7 & sh; }
L_80B16C4: cyc -= 3; r5 = r2 * r5 + r3; cyc -= 3;
L_80B16C8: cyc -= 3; { u32 sv = r6; u32 sh = sv >> 10; r6 = r7 & sh; }
L_80B16CC: cyc -= 3; r6 = r2 * r6 + r3; cyc -= 3;
L_80B16D0: cyc -= 3; { u32 sv = r4; u32 sh = sv >> 10; r4 = r7 & sh; }
L_80B16D4: cyc -= 3; { u32 sv = r5; u32 sh = sv >> 10; r5 = r7 & sh; }
L_80B16D8: cyc -= 3; { u32 sv = r6; u32 sh = sv >> 10; r6 = r7 & sh; }
L_80B16DC: cyc -= 3; { u32 base = r8_; u32 ea = base + r4; r4 = ldr16(ea); }
L_80B16E0: cyc -= 3; { u32 base = r9; u32 ea = base + r5; r5 = ldr16(ea); }
L_80B16E4: cyc -= 3; { u32 base = r10; u32 ea = base + r6; r6 = ldr16(ea); }
L_80B16E8: cyc -= 3; r4 = r4 | r5;
L_80B16EC: cyc -= 3; r4 = r4 | r6;
L_80B16F0: cyc -= 3; { u32 base = r1; u32 ea = base; r1 = base + 0x2u; w16(ea, r4); }
L_80B16F4: cyc -= 3; SUBS(r12, r12, 0x1u);
L_80B16F8: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80B16B0u; goto out; } goto L_80B16B0; } }
L_80B16FC: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 32; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r11 = rd32(ea); ea += 4; }
L_80B1700: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B1704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9641(void)
{
    REGS();
    switch (pc) {
    case 0x80B1710u: goto L_80B1710;
    case 0x80B1714u: goto L_80B1714;
    case 0x80B1718u: goto L_80B1718;
    case 0x80B171Cu: goto L_80B171C;
    case 0x80B1720u: goto L_80B1720;
    case 0x80B1724u: goto L_80B1724;
    case 0x80B1728u: goto L_80B1728;
    case 0x80B172Cu: goto L_80B172C;
    case 0x80B1730u: goto L_80B1730;
    case 0x80B1734u: goto L_80B1734;
    case 0x80B1738u: goto L_80B1738;
    case 0x80B173Cu: goto L_80B173C;
    case 0x80B1740u: goto L_80B1740;
    case 0x80B1744u: goto L_80B1744;
    case 0x80B1748u: goto L_80B1748;
    case 0x80B174Cu: goto L_80B174C;
    case 0x80B1750u: goto L_80B1750;
    case 0x80B1754u: goto L_80B1754;
    case 0x80B1758u: goto L_80B1758;
    case 0x80B175Cu: goto L_80B175C;
    case 0x80B1760u: goto L_80B1760;
    case 0x80B1764u: goto L_80B1764;
    case 0x80B1768u: goto L_80B1768;
    case 0x80B176Cu: goto L_80B176C;
    case 0x80B1770u: goto L_80B1770;
    case 0x80B1774u: goto L_80B1774;
    case 0x80B1778u: goto L_80B1778;
    case 0x80B177Cu: goto L_80B177C;
    case 0x80B1780u: goto L_80B1780;
    case 0x80B1784u: goto L_80B1784;
    case 0x80B1788u: goto L_80B1788;
    case 0x80B178Cu: goto L_80B178C;
    case 0x80B1790u: goto L_80B1790;
    case 0x80B1794u: goto L_80B1794;
    case 0x80B1798u: goto L_80B1798;
    case 0x80B179Cu: goto L_80B179C;
    case 0x80B17A0u: goto L_80B17A0;
    case 0x80B17A4u: goto L_80B17A4;
    default: goto bad;
    }
L_80B1710: cyc -= 3; r11 = 0x3003DD0u;
L_80B1714: cyc -= 3; { u32 base = r11; u32 ea = base + 0x0u; r1 = ldr32(ea); }
L_80B1718: cyc -= 3; { u32 base = r1, ea = (base) & ~3u, nb = base + 16; (void)nb; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; }
L_80B171C: cyc -= 3; { u32 base = r11; u32 ea = base + 0xCu; r13 = ldr32(ea); }
L_80B1720: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; r8_ = ldr32(ea); }
L_80B1724: cyc -= 3; { u32 base = r11; u32 ea = base + 0x8u; r0 = ldr32(ea); }
L_80B1728: cyc -= 3; { u32 tmp; tmp = 0x80B1730u + 0x60u; pc = tmp & ~1u; goto out; }
L_80B172C: cyc -= 3; r1 = 0x800274Cu;
L_80B1730: cyc -= 3; { u32 sv = r0; u32 sh = sv << 4; r1 = r1 + sh; }
L_80B1734: cyc -= 3; { u32 base = r13, ea = (base - 36) & ~3u, nb = base - 36; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r11); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1738: cyc -= 3; r11 = 0x3003DD0u;
L_80B173C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x0u; w32(ea, r1); }
L_80B1740: cyc -= 3; { u32 base = r11; u32 ea = base + 0xCu; w32(ea, r13); }
L_80B1744: cyc -= 3; { u32 base = r1, ea = (base) & ~3u, nb = base + 16; (void)nb; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; }
L_80B1748: cyc -= 3; r8_ = r8_ + 0x8u;
L_80B174C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; w32(ea, r8_); }
L_80B1750: cyc -= 3; CMP(r8_, r9);
L_80B1754: cyc -= 3; if (fc) { goto L_80B1798; }
L_80B1758: cyc -= 3; { u32 base = r8_; u32 ea = base + 0x4u; r4 = ldr32(ea); }
L_80B175C: cyc -= 3; CMP(r4, r8_);
L_80B1760: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x80B1748u; goto out; } goto L_80B1748; } }
L_80B1764: cyc -= 3; r0 = 0x0u;
L_80B1768: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; w32(ea, r0); }
L_80B176C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x8u; w32(ea, r4); }
L_80B1770: cyc -= 3; { u32 base = r4; u32 ea = base + 0x8u; r1 = rd8(ea); }
L_80B1774: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r10; u32 ea = base + sh; r1 = ldr32(ea); }
L_80B1778: cyc -= 3; r0 = r4;
L_80B177C: cyc -= 3; r14 = 0x80B1784u;
L_80B1780: cyc -= 3; { pc = r1 & ~1u; goto out; }
L_80B1784: cyc -= 3; { u32 base = r11; u32 ea = base + 0x8u; r0 = ldr32(ea); }
L_80B1788: cyc -= 3; CMP(r0, r4);
L_80B178C: cyc -= 3; if (fz) { { r14 = 0x80B1790u; { pc = 0x80B11B4u; goto out; } } }
L_80B1790: cyc -= 3; { u32 base = r0; u32 ea = base + 0x4u; r4 = ldr32(ea); }
L_80B1794: cyc -= 3; { if (cyc <= 0) { pc = 0x80B175Cu; goto out; } goto L_80B175C; }
L_80B1798: cyc -= 3; r0 = 0x0u;
L_80B179C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x8u; w32(ea, r0); }
L_80B17A0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 36; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r11 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B17A4: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B17A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9642(void)
{
    REGS();
    switch (pc) {
    case 0x80B17DCu: goto L_80B17DC;
    case 0x80B17E0u: goto L_80B17E0;
    case 0x80B17E4u: goto L_80B17E4;
    case 0x80B17E8u: goto L_80B17E8;
    case 0x80B17ECu: goto L_80B17EC;
    case 0x80B17F0u: goto L_80B17F0;
    case 0x80B17F4u: goto L_80B17F4;
    case 0x80B17F8u: goto L_80B17F8;
    case 0x80B17FCu: goto L_80B17FC;
    case 0x80B1800u: goto L_80B1800;
    case 0x80B1804u: goto L_80B1804;
    case 0x80B1808u: goto L_80B1808;
    case 0x80B180Cu: goto L_80B180C;
    case 0x80B1810u: goto L_80B1810;
    case 0x80B1814u: goto L_80B1814;
    case 0x80B1818u: goto L_80B1818;
    case 0x80B181Cu: goto L_80B181C;
    case 0x80B1820u: goto L_80B1820;
    case 0x80B1824u: goto L_80B1824;
    case 0x80B1828u: goto L_80B1828;
    case 0x80B182Cu: goto L_80B182C;
    case 0x80B1830u: goto L_80B1830;
    case 0x80B1834u: goto L_80B1834;
    case 0x80B1838u: goto L_80B1838;
    case 0x80B183Cu: goto L_80B183C;
    case 0x80B1840u: goto L_80B1840;
    case 0x80B1844u: goto L_80B1844;
    case 0x80B1848u: goto L_80B1848;
    case 0x80B184Cu: goto L_80B184C;
    case 0x80B1850u: goto L_80B1850;
    case 0x80B1854u: goto L_80B1854;
    case 0x80B1858u: goto L_80B1858;
    case 0x80B185Cu: goto L_80B185C;
    case 0x80B1860u: goto L_80B1860;
    case 0x80B1864u: goto L_80B1864;
    case 0x80B1868u: goto L_80B1868;
    case 0x80B186Cu: goto L_80B186C;
    case 0x80B1870u: goto L_80B1870;
    case 0x80B1874u: goto L_80B1874;
    case 0x80B1878u: goto L_80B1878;
    case 0x80B187Cu: goto L_80B187C;
    case 0x80B1880u: goto L_80B1880;
    case 0x80B1884u: goto L_80B1884;
    case 0x80B1888u: goto L_80B1888;
    case 0x80B188Cu: goto L_80B188C;
    case 0x80B1890u: goto L_80B1890;
    case 0x80B1894u: goto L_80B1894;
    case 0x80B1898u: goto L_80B1898;
    case 0x80B189Cu: goto L_80B189C;
    case 0x80B18A0u: goto L_80B18A0;
    case 0x80B18A4u: goto L_80B18A4;
    case 0x80B18A8u: goto L_80B18A8;
    case 0x80B18ACu: goto L_80B18AC;
    case 0x80B18B0u: goto L_80B18B0;
    case 0x80B18B4u: goto L_80B18B4;
    case 0x80B18B8u: goto L_80B18B8;
    case 0x80B18BCu: goto L_80B18BC;
    case 0x80B18C0u: goto L_80B18C0;
    case 0x80B18C4u: goto L_80B18C4;
    case 0x80B18C8u: goto L_80B18C8;
    case 0x80B18CCu: goto L_80B18CC;
    case 0x80B18D0u: goto L_80B18D0;
    case 0x80B18D4u: goto L_80B18D4;
    default: goto bad;
    }
L_80B17DC: cyc -= 3; { u32 base = r13, ea = (base - 24) & ~3u, nb = base - 24; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B17E0: cyc -= 3; { u32 base = r0; u32 ea = base + 0x48u; r2 = ldr32(ea); }
L_80B17E4: cyc -= 3; CMP(r2, 0x0u);
L_80B17E8: cyc -= 3; if (fz) { goto L_80B18CC; }
L_80B17EC: cyc -= 3; { u32 base = r1; u32 ea = base + 0x48u; r3 = ldr32(ea); }
L_80B17F0: cyc -= 3; CMP(r3, 0x0u);
L_80B17F4: cyc -= 3; if (fz) { goto L_80B18CC; }
L_80B17F8: cyc -= 3; { u32 base = r1; u32 ea = base + 0x2Eu; r4 = ldr16(ea); }
L_80B17FC: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r5 = ldrsb(ea); }
L_80B1800: cyc -= 3; r4 = r4 + r5;
L_80B1804: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r5 = ldr16(ea); }
L_80B1808: cyc -= 3; r4 = r4 - r5;
L_80B180C: cyc -= 3; { u32 base = r2; u32 ea = base + 0x0u; r5 = ldrsb(ea); }
L_80B1810: cyc -= 3; r4 = r4 - r5;
L_80B1814: cyc -= 3; { u32 base = r2; u32 ea = base + 0x6u; r5 = rd8(ea); }
L_80B1818: cyc -= 3; { u32 base = r3; u32 ea = base + 0x6u; r6 = rd8(ea); }
L_80B181C: cyc -= 3; r5 = r5 + r6;
L_80B1820: cyc -= 3; r6 = r4 + r5;
L_80B1824: cyc -= 3; { u32 sv = r5; u32 sh = sv << 1; r7 = sh; }
L_80B1828: cyc -= 3; CMP(r7, r6);
L_80B182C: cyc -= 3; if (!fc) { goto L_80B18CC; }
L_80B1830: cyc -= 3; CMP(r4, 0x0u);
L_80B1834: cyc -= 3; if (!fn) { r12 = 0x8u; }
L_80B1838: cyc -= 3; if (fn) { r12 = 0x18u; }
L_80B183C: cyc -= 3; if (fn) { r4 = 0x0u - r4; }
L_80B1840: cyc -= 3; r8_ = r5 - r4;
L_80B1844: cyc -= 3; { u32 base = r1; u32 ea = base + 0x32u; r4 = ldr16(ea); }
L_80B1848: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r5 = ldrsb(ea); }
L_80B184C: cyc -= 3; r4 = r4 + r5;
L_80B1850: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r5 = ldr16(ea); }
L_80B1854: cyc -= 3; r4 = r4 - r5;
L_80B1858: cyc -= 3; { u32 base = r2; u32 ea = base + 0x1u; r5 = ldrsb(ea); }
L_80B185C: cyc -= 3; r4 = r4 - r5;
L_80B1860: cyc -= 3; { u32 base = r2; u32 ea = base + 0x7u; r2 = rd8(ea); }
L_80B1864: cyc -= 3; { u32 base = r3; u32 ea = base + 0x7u; r3 = rd8(ea); }
L_80B1868: cyc -= 3; r3 = r2 + r3;
L_80B186C: cyc -= 3; r5 = r4 + r3;
L_80B1870: cyc -= 3; { u32 sv = r3; u32 sh = sv << 1; r6 = sh; }
L_80B1874: cyc -= 3; CMP(r6, r5);
L_80B1878: cyc -= 3; if (!fc) { goto L_80B18CC; }
L_80B187C: cyc -= 3; CMP(r4, 0x0u);
L_80B1880: cyc -= 3; if (!fn) { r2 = 0x10u; }
L_80B1884: cyc -= 3; if (fn) { r2 = 0x0u; }
L_80B1888: cyc -= 3; if (fn) { r4 = 0x0u - r4; }
L_80B188C: cyc -= 3; r7 = r3 - r4;
L_80B1890: cyc -= 3; CMP(r7, r8_);
L_80B1894: cyc -= 3; if (fc) { r7 = r8_; }
L_80B1898: cyc -= 3; if (fc) { r2 = r12; }
L_80B189C: cyc -= 3; CMP(r7, 0x0u);
L_80B18A0: cyc -= 3; if (fz) { goto L_80B18CC; }
L_80B18A4: cyc -= 3; CMP(r7, 0x5u);
L_80B18A8: cyc -= 3; if (fc) { r7 = 0x4u; }
L_80B18AC: cyc -= 3; r0 = r1;
L_80B18B0: cyc -= 3; { u32 sv = r7; u32 sh = sv << 8; r1 = sh; }
L_80B18B4: cyc -= 3; r3 = 0x8004547u;
L_80B18B8: cyc -= 3; r14 = 0x80B18C0u;
L_80B18BC: cyc -= 3; { pc = r3 & ~1u; goto out; }
L_80B18C0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 24; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B18C4: cyc -= 3; r0 = 0x1u;
L_80B18C8: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B18CC: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 24; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B18D0: cyc -= 3; r0 = 0x0u;
L_80B18D4: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B18D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9643(void)
{
    REGS();
    switch (pc) {
    case 0x80B18DCu: goto L_80B18DC;
    case 0x80B18E0u: goto L_80B18E0;
    case 0x80B18E4u: goto L_80B18E4;
    case 0x80B18E8u: goto L_80B18E8;
    case 0x80B18ECu: goto L_80B18EC;
    case 0x80B18F0u: goto L_80B18F0;
    case 0x80B18F4u: goto L_80B18F4;
    case 0x80B18F8u: goto L_80B18F8;
    case 0x80B18FCu: goto L_80B18FC;
    case 0x80B1900u: goto L_80B1900;
    case 0x80B1904u: goto L_80B1904;
    case 0x80B1908u: goto L_80B1908;
    case 0x80B190Cu: goto L_80B190C;
    case 0x80B1910u: goto L_80B1910;
    case 0x80B1914u: goto L_80B1914;
    case 0x80B1918u: goto L_80B1918;
    case 0x80B191Cu: goto L_80B191C;
    case 0x80B1920u: goto L_80B1920;
    case 0x80B1924u: goto L_80B1924;
    case 0x80B1928u: goto L_80B1928;
    case 0x80B192Cu: goto L_80B192C;
    case 0x80B1930u: goto L_80B1930;
    case 0x80B1934u: goto L_80B1934;
    case 0x80B1938u: goto L_80B1938;
    case 0x80B193Cu: goto L_80B193C;
    case 0x80B1940u: goto L_80B1940;
    case 0x80B1944u: goto L_80B1944;
    case 0x80B1948u: goto L_80B1948;
    default: goto bad;
    }
L_80B18DC: cyc -= 3; SUBS(r2, r2, r0);
L_80B18E0: cyc -= 3; if (!fn) { r0 = 0x0u; }
L_80B18E4: cyc -= 3; if (fn) { r0 = 0x20u; }
L_80B18E8: cyc -= 3; if (fn) { r2 = 0x0u - r2; }
L_80B18EC: cyc -= 3; SUBS(r3, r1, r12);
L_80B18F0: cyc -= 3; if (fn) { r3 = 0x0u - r3; }
L_80B18F4: cyc -= 3; if (fn) { r0 = r0 + 0x10u; }
L_80B18F8: cyc -= 3; CMP(r2, r3);
L_80B18FC: cyc -= 3; if (fc) { r1 = r3; }
L_80B1900: cyc -= 3; if (fc) { r3 = r2; }
L_80B1904: cyc -= 3; if (fc) { r2 = r1; }
L_80B1908: cyc -= 3; if (fc) { r0 = r0 + 0x8u; }
L_80B190C: cyc -= 3; { u32 sv = r2; u32 sh = sv << 3; r2 = sh; }
L_80B1910: cyc -= 3; { u32 sv = r3; u32 sh = sv << 1; r1 = sh; }
L_80B1914: cyc -= 3; CMP(r2, r3);
L_80B1918: cyc -= 3; if (fc) { r0 = r0 + 0x1u; }
L_80B191C: cyc -= 3; if (fc) { r3 = r3 + r1; }
L_80B1920: cyc -= 3; CMP(r2, r3);
L_80B1924: cyc -= 3; if (fc) { r0 = r0 + 0x1u; }
L_80B1928: cyc -= 3; if (fc) { r3 = r3 + r1; }
L_80B192C: cyc -= 3; CMP(r2, r3);
L_80B1930: cyc -= 3; if (fc) { r0 = r0 + 0x1u; }
L_80B1934: cyc -= 3; if (fc) { r3 = r3 + r1; }
L_80B1938: cyc -= 3; CMP(r2, r3);
L_80B193C: cyc -= 3; if (fc) { r0 = r0 + 0x1u; }
L_80B1940: cyc -= 3; r1 = 0x80046E6u;
L_80B1944: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = rd8(ea); }
L_80B1948: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B194Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9644(void)
{
    REGS();
    switch (pc) {
    case 0x80B1950u: goto L_80B1950;
    case 0x80B1954u: goto L_80B1954;
    case 0x80B1958u: goto L_80B1958;
    case 0x80B195Cu: goto L_80B195C;
    case 0x80B1960u: goto L_80B1960;
    case 0x80B1964u: goto L_80B1964;
    case 0x80B1968u: goto L_80B1968;
    case 0x80B196Cu: goto L_80B196C;
    case 0x80B1970u: goto L_80B1970;
    case 0x80B1974u: goto L_80B1974;
    case 0x80B1978u: goto L_80B1978;
    case 0x80B197Cu: goto L_80B197C;
    case 0x80B1980u: goto L_80B1980;
    case 0x80B1984u: goto L_80B1984;
    case 0x80B1988u: goto L_80B1988;
    case 0x80B198Cu: goto L_80B198C;
    case 0x80B1990u: goto L_80B1990;
    case 0x80B1994u: goto L_80B1994;
    case 0x80B1998u: goto L_80B1998;
    case 0x80B199Cu: goto L_80B199C;
    case 0x80B19A0u: goto L_80B19A0;
    case 0x80B19A4u: goto L_80B19A4;
    case 0x80B19A8u: goto L_80B19A8;
    case 0x80B19ACu: goto L_80B19AC;
    case 0x80B19B0u: goto L_80B19B0;
    case 0x80B19B4u: goto L_80B19B4;
    case 0x80B19B8u: goto L_80B19B8;
    case 0x80B19BCu: goto L_80B19BC;
    case 0x80B19C0u: goto L_80B19C0;
    case 0x80B19C4u: goto L_80B19C4;
    default: goto bad;
    }
L_80B1950: cyc -= 3; { u32 base = r13, ea = (base - 36) & ~3u, nb = base - 36; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r11); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1954: cyc -= 3; r11 = 0x3000000u;
L_80B1958: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; r2 = rd8(ea); }
L_80B195C: cyc -= 3; CMP(r2, 0x80u);
L_80B1960: cyc -= 3; if (fc) { goto L_80B19C0; }
L_80B1964: cyc -= 3; r0 = 0x80B196Cu + 0x54u;
L_80B1968: cyc -= 3; { u32 base = r11; u32 ea = base + 0x18u; w32(ea, r0); }
L_80B196C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x14u; w32(ea, r13); }
L_80B1970: cyc -= 3; { u32 base = r11; u32 ea = base + 0xFu; r0 = rd8(ea); }
L_80B1974: cyc -= 3; CMP(r0, 0xFFu);
L_80B1978: cyc -= 3; if (!fz) { goto L_80B1984; }
L_80B197C: cyc -= 3; { r14 = 0x80B1980u; { pc = 0x80B1FBCu; goto out; } }
L_80B1980: cyc -= 3; r0 = 0x0u;
L_80B1984: cyc -= 3; r1 = 0x3006958u;
L_80B1988: cyc -= 3; { u32 sv = r0; u32 sh = sv << 2; u32 base = r1; u32 ea = base + sh; r1 = ldr32(ea); }
L_80B198C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1Cu; w32(ea, r1); }
L_80B1990: cyc -= 3; r0 = 0x8131D3Cu;
L_80B1994: cyc -= 3; { u32 base = r0; u32 ea = base + 0x0u; r0 = ldr32(ea); }
L_80B1998: cyc -= 3; { r14 = 0x80B199Cu; { pc = 0x80B19C8u; goto out; } }
L_80B199C: cyc -= 3; r0 = 0x8131D3Cu;
L_80B19A0: cyc -= 3; { u32 base = r0; u32 ea = base + 0x4u; r0 = ldr32(ea); }
L_80B19A4: cyc -= 3; { r14 = 0x80B19A8u; { pc = 0x80B19C8u; goto out; } }
L_80B19A8: cyc -= 3; r0 = 0x8131D3Cu;
L_80B19AC: cyc -= 3; { u32 base = r0; u32 ea = base + 0x8u; r0 = ldr32(ea); }
L_80B19B0: cyc -= 3; { r14 = 0x80B19B4u; { pc = 0x80B19C8u; goto out; } }
L_80B19B4: cyc -= 3; r0 = 0x8131D3Cu;
L_80B19B8: cyc -= 3; { u32 base = r0; u32 ea = base + 0xCu; r0 = ldr32(ea); }
L_80B19BC: cyc -= 3; { r14 = 0x80B19C0u; { pc = 0x80B19C8u; goto out; } }
L_80B19C0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 36; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r11 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B19C4: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B19C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9645(void)
{
    REGS();
    switch (pc) {
    case 0x80B19C8u: goto L_80B19C8;
    case 0x80B19CCu: goto L_80B19CC;
    case 0x80B19D0u: goto L_80B19D0;
    case 0x80B19D4u: goto L_80B19D4;
    case 0x80B19D8u: goto L_80B19D8;
    case 0x80B19DCu: goto L_80B19DC;
    case 0x80B19E0u: goto L_80B19E0;
    case 0x80B19E4u: goto L_80B19E4;
    case 0x80B19E8u: goto L_80B19E8;
    case 0x80B19ECu: goto L_80B19EC;
    case 0x80B19F0u: goto L_80B19F0;
    case 0x80B19F4u: goto L_80B19F4;
    case 0x80B19F8u: goto L_80B19F8;
    case 0x80B19FCu: goto L_80B19FC;
    case 0x80B1A00u: goto L_80B1A00;
    case 0x80B1A04u: goto L_80B1A04;
    case 0x80B1A08u: goto L_80B1A08;
    case 0x80B1A0Cu: goto L_80B1A0C;
    case 0x80B1A10u: goto L_80B1A10;
    case 0x80B1A14u: goto L_80B1A14;
    case 0x80B1A18u: goto L_80B1A18;
    case 0x80B1A1Cu: goto L_80B1A1C;
    case 0x80B1A20u: goto L_80B1A20;
    case 0x80B1A24u: goto L_80B1A24;
    case 0x80B1A28u: goto L_80B1A28;
    case 0x80B1A2Cu: goto L_80B1A2C;
    case 0x80B1A30u: goto L_80B1A30;
    case 0x80B1A34u: goto L_80B1A34;
    case 0x80B1A38u: goto L_80B1A38;
    case 0x80B1A3Cu: goto L_80B1A3C;
    case 0x80B1A40u: goto L_80B1A40;
    case 0x80B1A44u: goto L_80B1A44;
    case 0x80B1A48u: goto L_80B1A48;
    case 0x80B1A4Cu: goto L_80B1A4C;
    case 0x80B1A50u: goto L_80B1A50;
    case 0x80B1A54u: goto L_80B1A54;
    case 0x80B1A58u: goto L_80B1A58;
    case 0x80B1A5Cu: goto L_80B1A5C;
    case 0x80B1A60u: goto L_80B1A60;
    case 0x80B1A64u: goto L_80B1A64;
    case 0x80B1A68u: goto L_80B1A68;
    case 0x80B1A6Cu: goto L_80B1A6C;
    case 0x80B1A70u: goto L_80B1A70;
    case 0x80B1A74u: goto L_80B1A74;
    case 0x80B1A78u: goto L_80B1A78;
    case 0x80B1A7Cu: goto L_80B1A7C;
    case 0x80B1A80u: goto L_80B1A80;
    case 0x80B1A84u: goto L_80B1A84;
    case 0x80B1A88u: goto L_80B1A88;
    case 0x80B1A8Cu: goto L_80B1A8C;
    case 0x80B1A90u: goto L_80B1A90;
    case 0x80B1A94u: goto L_80B1A94;
    case 0x80B1A98u: goto L_80B1A98;
    case 0x80B1A9Cu: goto L_80B1A9C;
    case 0x80B1AA0u: goto L_80B1AA0;
    case 0x80B1AA4u: goto L_80B1AA4;
    case 0x80B1AA8u: goto L_80B1AA8;
    case 0x80B1AACu: goto L_80B1AAC;
    case 0x80B1AB0u: goto L_80B1AB0;
    default: goto bad;
    }
L_80B19C8: cyc -= 3; { u32 base = r0; u32 ea = base + 0x0u; r2 = rd8(ea); }
L_80B19CC: cyc -= 3; CMP(r2, 0x0u);
L_80B19D0: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B19D4: cyc -= 3; r1 = 0x8131D3Cu;
L_80B19D8: cyc -= 3; { u32 base = r1; u32 ea = base + 0x10u; r1 = ldr32(ea); }
L_80B19DC: cyc -= 3; r2 = 0x0u;
L_80B19E0: cyc -= 3; { u32 base = r1; u32 ea = base + 0x0u; w8(ea, r2); }
L_80B19E4: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_80B19E8: cyc -= 3; { r14 = 0x80B19ECu; goto L_80B19F8; }
L_80B19EC: cyc -= 3; { r14 = 0x80B19F0u; { pc = 0x80B1AB4u; goto out; } }
L_80B19F0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; r14 = rd32(ea); ea += 4; }
L_80B19F4: cyc -= 3; { pc = 0x80B1C40u; goto out; }
L_80B19F8: cyc -= 3; r9 = r0;
L_80B19FC: cyc -= 3; r1 = r0;
L_80B1A00: cyc -= 3; { u32 base = r1; u32 ea = base; r1 = base + 0x4u; r2 = rd8(ea); }
L_80B1A04: cyc -= 3; r12 = r1;
L_80B1A08: cyc -= 3; r10 = r2 - 0x1u;
L_80B1A0C: cyc -= 3; { u32 sv = r10; u32 sh = sv << 2; r2 = r1 + sh; }
L_80B1A10: cyc -= 3; CMP(r10, 0x0u);
L_80B1A14: cyc -= 3; if (fz) { goto L_80B1AAC; }
L_80B1A18: cyc -= 3; { u32 sv = r10; u32 sh = sv << 2; r3 = sh; }
L_80B1A1C: cyc -= 3; r6 = 0x0u;
L_80B1A20: cyc -= 3; CMP(r6, r10);
L_80B1A24: cyc -= 3; if (fc) { goto L_80B1AA4; }
L_80B1A28: cyc -= 3; r1 = r2 - r3;
L_80B1A2C: cyc -= 3; { u32 sv = r6; u32 sh = sv << 2; r1 = r1 - sh; }
L_80B1A30: cyc -= 3; CMP(r1, r12);
L_80B1A34: cyc -= 3; if (!fc) { goto L_80B1A9C; }
L_80B1A38: cyc -= 3; { u32 base = r1; u32 ea = base + 0x0u; r4 = ldr32(ea); }
L_80B1A3C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x30u; r8_ = ldr32(ea); }
L_80B1A40: cyc -= 3; r8_ = r8_ + 0x80000000u;
L_80B1A44: cyc -= 3; { u32 sv = r8_; u32 sh = sv >> 3; r8_ = sh; }
L_80B1A48: cyc -= 3; { u32 base = r4; u32 ea = base + 0x29u; r0 = rd8(ea); }
L_80B1A4C: cyc -= 3; r0 = ~r0;
L_80B1A50: cyc -= 3; { u32 sv = r0; u32 sh = sv << 29; r8_ = r8_ | sh; }
L_80B1A54: cyc -= 3; r7 = r1 + r3;
L_80B1A58: cyc -= 3; CMP(r2, r7);
L_80B1A5C: cyc -= 3; if (!fc) { goto L_80B1A90; }
L_80B1A60: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; r5 = ldr32(ea); }
L_80B1A64: cyc -= 3; { u32 base = r5; u32 ea = base + 0x30u; r0 = ldr32(ea); }
L_80B1A68: cyc -= 3; r0 = r0 + 0x80000000u;
L_80B1A6C: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 3; r0 = sh; }
L_80B1A70: cyc -= 3; { u32 base = r5; u32 ea = base + 0x29u; r5 = rd8(ea); }
L_80B1A74: cyc -= 3; r5 = ~r5;
L_80B1A78: cyc -= 3; { u32 sv = r5; u32 sh = sv << 29; r5 = r0 | sh; }
L_80B1A7C: cyc -= 3; CMP(r8_, r5);
L_80B1A80: cyc -= 3; if (fc) { goto L_80B1A90; }
L_80B1A84: cyc -= 3; { u32 base = r7; u32 ea = base; r7 = base - r3; r5 = ldr32(ea); }
L_80B1A88: cyc -= 3; { u32 sv = r3; u32 sh = sv << 1; u32 base = r7; u32 ea = base; r7 = base + sh; w32(ea, r5); }
L_80B1A8C: cyc -= 3; { if (cyc <= 0) { pc = 0x80B1A58u; goto out; } goto L_80B1A58; }
L_80B1A90: cyc -= 3; { u32 base = r7; u32 ea = base - r3; r7 = base - r3; w32(ea, r4); }
L_80B1A94: cyc -= 3; r1 = r1 - r3;
L_80B1A98: cyc -= 3; { if (cyc <= 0) { pc = 0x80B1A30u; goto out; } goto L_80B1A30; }
L_80B1A9C: cyc -= 3; r6 = r6 + 0x1u;
L_80B1AA0: cyc -= 3; { if (cyc <= 0) { pc = 0x80B1A20u; goto out; } goto L_80B1A20; }
L_80B1AA4: cyc -= 3; { u32 sv = r10; fc = (sv >> 0) & 1; u32 sh = sv >> 1; r10 = sh; NZ(r10); }
L_80B1AA8: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80B1A18u; goto out; } goto L_80B1A18; } }
L_80B1AAC: cyc -= 3; r0 = r9;
L_80B1AB0: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B1AB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9646(void)
{
    REGS();
    switch (pc) {
    case 0x80B1AB4u: goto L_80B1AB4;
    case 0x80B1AB8u: goto L_80B1AB8;
    case 0x80B1ABCu: goto L_80B1ABC;
    case 0x80B1AC0u: goto L_80B1AC0;
    case 0x80B1AC4u: goto L_80B1AC4;
    case 0x80B1AC8u: goto L_80B1AC8;
    case 0x80B1ACCu: goto L_80B1ACC;
    case 0x80B1AD0u: goto L_80B1AD0;
    case 0x80B1AD4u: goto L_80B1AD4;
    case 0x80B1AD8u: goto L_80B1AD8;
    case 0x80B1ADCu: goto L_80B1ADC;
    case 0x80B1AE0u: goto L_80B1AE0;
    case 0x80B1AE4u: goto L_80B1AE4;
    case 0x80B1AE8u: goto L_80B1AE8;
    case 0x80B1AECu: goto L_80B1AEC;
    case 0x80B1AF0u: goto L_80B1AF0;
    case 0x80B1AF4u: goto L_80B1AF4;
    case 0x80B1AF8u: goto L_80B1AF8;
    case 0x80B1AFCu: goto L_80B1AFC;
    case 0x80B1B00u: goto L_80B1B00;
    case 0x80B1B04u: goto L_80B1B04;
    case 0x80B1B08u: goto L_80B1B08;
    case 0x80B1B0Cu: goto L_80B1B0C;
    case 0x80B1B10u: goto L_80B1B10;
    case 0x80B1B14u: goto L_80B1B14;
    case 0x80B1B18u: goto L_80B1B18;
    case 0x80B1B1Cu: goto L_80B1B1C;
    case 0x80B1B20u: goto L_80B1B20;
    case 0x80B1B24u: goto L_80B1B24;
    case 0x80B1B28u: goto L_80B1B28;
    case 0x80B1B2Cu: goto L_80B1B2C;
    case 0x80B1B30u: goto L_80B1B30;
    case 0x80B1B34u: goto L_80B1B34;
    case 0x80B1B38u: goto L_80B1B38;
    case 0x80B1B3Cu: goto L_80B1B3C;
    case 0x80B1B40u: goto L_80B1B40;
    case 0x80B1B44u: goto L_80B1B44;
    case 0x80B1B48u: goto L_80B1B48;
    case 0x80B1B4Cu: goto L_80B1B4C;
    case 0x80B1B50u: goto L_80B1B50;
    case 0x80B1B54u: goto L_80B1B54;
    case 0x80B1B58u: goto L_80B1B58;
    case 0x80B1B5Cu: goto L_80B1B5C;
    case 0x80B1B60u: goto L_80B1B60;
    case 0x80B1B64u: goto L_80B1B64;
    case 0x80B1B68u: goto L_80B1B68;
    case 0x80B1B6Cu: goto L_80B1B6C;
    case 0x80B1B70u: goto L_80B1B70;
    case 0x80B1B74u: goto L_80B1B74;
    case 0x80B1B78u: goto L_80B1B78;
    case 0x80B1B7Cu: goto L_80B1B7C;
    case 0x80B1B80u: goto L_80B1B80;
    case 0x80B1B84u: goto L_80B1B84;
    case 0x80B1B88u: goto L_80B1B88;
    case 0x80B1B8Cu: goto L_80B1B8C;
    case 0x80B1B90u: goto L_80B1B90;
    case 0x80B1B94u: goto L_80B1B94;
    case 0x80B1B98u: goto L_80B1B98;
    case 0x80B1B9Cu: goto L_80B1B9C;
    case 0x80B1BA0u: goto L_80B1BA0;
    case 0x80B1BA4u: goto L_80B1BA4;
    case 0x80B1BA8u: goto L_80B1BA8;
    case 0x80B1BACu: goto L_80B1BAC;
    case 0x80B1BB0u: goto L_80B1BB0;
    case 0x80B1BB4u: goto L_80B1BB4;
    case 0x80B1BB8u: goto L_80B1BB8;
    case 0x80B1BBCu: goto L_80B1BBC;
    case 0x80B1BC0u: goto L_80B1BC0;
    case 0x80B1BC4u: goto L_80B1BC4;
    case 0x80B1BC8u: goto L_80B1BC8;
    case 0x80B1BCCu: goto L_80B1BCC;
    case 0x80B1BD0u: goto L_80B1BD0;
    case 0x80B1BD4u: goto L_80B1BD4;
    case 0x80B1BD8u: goto L_80B1BD8;
    case 0x80B1BDCu: goto L_80B1BDC;
    case 0x80B1BE0u: goto L_80B1BE0;
    case 0x80B1BE4u: goto L_80B1BE4;
    case 0x80B1BE8u: goto L_80B1BE8;
    case 0x80B1BECu: goto L_80B1BEC;
    case 0x80B1BF0u: goto L_80B1BF0;
    case 0x80B1BF4u: goto L_80B1BF4;
    case 0x80B1BF8u: goto L_80B1BF8;
    case 0x80B1BFCu: goto L_80B1BFC;
    case 0x80B1C00u: goto L_80B1C00;
    case 0x80B1C04u: goto L_80B1C04;
    case 0x80B1C08u: goto L_80B1C08;
    case 0x80B1C0Cu: goto L_80B1C0C;
    case 0x80B1C10u: goto L_80B1C10;
    case 0x80B1C14u: goto L_80B1C14;
    case 0x80B1C18u: goto L_80B1C18;
    case 0x80B1C1Cu: goto L_80B1C1C;
    case 0x80B1C20u: goto L_80B1C20;
    case 0x80B1C24u: goto L_80B1C24;
    case 0x80B1C28u: goto L_80B1C28;
    case 0x80B1C2Cu: goto L_80B1C2C;
    case 0x80B1C30u: goto L_80B1C30;
    case 0x80B1C34u: goto L_80B1C34;
    case 0x80B1C38u: goto L_80B1C38;
    case 0x80B1C3Cu: goto L_80B1C3C;
    case 0x80B1C40u: goto L_80B1C40;
    case 0x80B1C44u: goto L_80B1C44;
    case 0x80B1C48u: goto L_80B1C48;
    case 0x80B1C4Cu: goto L_80B1C4C;
    case 0x80B1C50u: goto L_80B1C50;
    case 0x80B1C54u: goto L_80B1C54;
    case 0x80B1C58u: goto L_80B1C58;
    case 0x80B1C5Cu: goto L_80B1C5C;
    case 0x80B1C60u: goto L_80B1C60;
    case 0x80B1C64u: goto L_80B1C64;
    case 0x80B1C68u: goto L_80B1C68;
    case 0x80B1C6Cu: goto L_80B1C6C;
    case 0x80B1C70u: goto L_80B1C70;
    case 0x80B1C74u: goto L_80B1C74;
    case 0x80B1C78u: goto L_80B1C78;
    case 0x80B1C7Cu: goto L_80B1C7C;
    case 0x80B1C80u: goto L_80B1C80;
    case 0x80B1C84u: goto L_80B1C84;
    case 0x80B1C88u: goto L_80B1C88;
    case 0x80B1C8Cu: goto L_80B1C8C;
    case 0x80B1C90u: goto L_80B1C90;
    case 0x80B1C94u: goto L_80B1C94;
    case 0x80B1C98u: goto L_80B1C98;
    case 0x80B1C9Cu: goto L_80B1C9C;
    case 0x80B1CA0u: goto L_80B1CA0;
    case 0x80B1CA4u: goto L_80B1CA4;
    case 0x80B1CA8u: goto L_80B1CA8;
    case 0x80B1CACu: goto L_80B1CAC;
    case 0x80B1CB0u: goto L_80B1CB0;
    case 0x80B1CB4u: goto L_80B1CB4;
    case 0x80B1CB8u: goto L_80B1CB8;
    case 0x80B1CBCu: goto L_80B1CBC;
    case 0x80B1CC0u: goto L_80B1CC0;
    case 0x80B1CC4u: goto L_80B1CC4;
    case 0x80B1CC8u: goto L_80B1CC8;
    case 0x80B1CCCu: goto L_80B1CCC;
    case 0x80B1CD0u: goto L_80B1CD0;
    case 0x80B1CD4u: goto L_80B1CD4;
    case 0x80B1CD8u: goto L_80B1CD8;
    case 0x80B1CDCu: goto L_80B1CDC;
    case 0x80B1CE0u: goto L_80B1CE0;
    case 0x80B1CE4u: goto L_80B1CE4;
    case 0x80B1CE8u: goto L_80B1CE8;
    case 0x80B1CECu: goto L_80B1CEC;
    case 0x80B1CF0u: goto L_80B1CF0;
    case 0x80B1CF4u: goto L_80B1CF4;
    case 0x80B1CF8u: goto L_80B1CF8;
    case 0x80B1CFCu: goto L_80B1CFC;
    case 0x80B1D00u: goto L_80B1D00;
    case 0x80B1D04u: goto L_80B1D04;
    case 0x80B1D08u: goto L_80B1D08;
    case 0x80B1D0Cu: goto L_80B1D0C;
    case 0x80B1D10u: goto L_80B1D10;
    case 0x80B1D14u: goto L_80B1D14;
    case 0x80B1D18u: goto L_80B1D18;
    case 0x80B1D1Cu: goto L_80B1D1C;
    case 0x80B1D20u: goto L_80B1D20;
    case 0x80B1D24u: goto L_80B1D24;
    case 0x80B1D28u: goto L_80B1D28;
    case 0x80B1D2Cu: goto L_80B1D2C;
    case 0x80B1D30u: goto L_80B1D30;
    case 0x80B1D34u: goto L_80B1D34;
    case 0x80B1D38u: goto L_80B1D38;
    case 0x80B1D3Cu: goto L_80B1D3C;
    case 0x80B1D40u: goto L_80B1D40;
    case 0x80B1D44u: goto L_80B1D44;
    case 0x80B1D48u: goto L_80B1D48;
    case 0x80B1D4Cu: goto L_80B1D4C;
    case 0x80B1D50u: goto L_80B1D50;
    case 0x80B1D54u: goto L_80B1D54;
    case 0x80B1D58u: goto L_80B1D58;
    case 0x80B1D5Cu: goto L_80B1D5C;
    case 0x80B1D60u: goto L_80B1D60;
    case 0x80B1D64u: goto L_80B1D64;
    case 0x80B1D68u: goto L_80B1D68;
    case 0x80B1D6Cu: goto L_80B1D6C;
    case 0x80B1D70u: goto L_80B1D70;
    case 0x80B1D74u: goto L_80B1D74;
    case 0x80B1D78u: goto L_80B1D78;
    case 0x80B1D7Cu: goto L_80B1D7C;
    default: goto bad;
    }
L_80B1AB4: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1AB8: cyc -= 3; r4 = r0;
L_80B1ABC: cyc -= 3; { u32 base = r4; u32 ea = base; r4 = base + 0x4u; r5 = rd8(ea); }
L_80B1AC0: cyc -= 3; { u32 base = r4; u32 ea = base; r4 = base + 0x4u; r0 = ldr32(ea); }
L_80B1AC4: cyc -= 3; { u32 base = r13, ea = (base - 8) & ~3u, nb = base - 8; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; r13 = nb; }
L_80B1AC8: cyc -= 3; { r14 = 0x80B1ACCu; goto L_80B1ADC; }
L_80B1ACC: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; }
L_80B1AD0: cyc -= 3; SUBS(r5, r5, 0x1u);
L_80B1AD4: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x80B1AC0u; goto out; } goto L_80B1AC0; } }
L_80B1AD8: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; pc = rd32(ea) & ~1u; ea += 4; goto out; }
L_80B1ADC: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1AE0: cyc -= 3; r4 = r0;
L_80B1AE4: cyc -= 3; { r14 = 0x80B1AE8u; { pc = 0x80B1F28u; goto out; } }
L_80B1AE8: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1Cu; r3 = ldr32(ea); }
L_80B1AEC: cyc -= 3; r14 = 0x80B1AF4u;
L_80B1AF0: cyc -= 3; if (!fz) { { pc = r3 & ~1u; goto out; } }
L_80B1AF4: cyc -= 3; r5 = 0x0u;
L_80B1AF8: cyc -= 3; { u32 base = r11; u32 ea = base + 0x12u; w8(ea, r5); }
L_80B1AFC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x29u; r2 = ldrsb(ea); }
L_80B1B00: cyc -= 3; r2 = r2 & 0x8u; NZ(r2);
L_80B1B04: cyc -= 3; if (fz) { goto L_80B1BB8; }
L_80B1B08: cyc -= 3; { u32 base = r4; u32 ea = base + 0x36u; r3 = ldrsh(ea); }
L_80B1B0C: cyc -= 3; CMP(r3, 0x0u);
L_80B1B10: cyc -= 3; if (fn) { goto L_80B1BA4; }
L_80B1B14: cyc -= 3; r1 = 0x0u;
L_80B1B18: cyc -= 3; r2 = 0x0u;
L_80B1B1C: cyc -= 3; { r14 = 0x80B1B20u; { pc = 0x80B112Cu; goto out; } }
L_80B1B20: cyc -= 3; { u32 base = r4; u32 ea = base + 0x18u; r1 = rd8(ea); }
L_80B1B24: cyc -= 3; r1 = r1 & 0x30u;
L_80B1B28: cyc -= 3; r1 = r1;
L_80B1B2C: cyc -= 3; CMP(r0, 0x19u);
L_80B1B30: cyc -= 3; if (fz) { goto L_80B1B98; }
L_80B1B34: cyc -= 3; CMP(r0, 0x2Fu);
L_80B1B38: cyc -= 3; if (fz) { goto L_80B1B64; }
L_80B1B3C: cyc -= 3; CMP(r0, 0xFu);
L_80B1B40: cyc -= 3; if (!fz) { goto L_80B1BA4; }
L_80B1B44: cyc -= 3; r5 = 0x2u;
L_80B1B48: cyc -= 3; { u32 base = r11; u32 ea = base + 0x12u; w8(ea, r5); }
L_80B1B4C: cyc -= 3; r7 = r7 + r5;
L_80B1B50: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1u; r2 = rd8(ea); }
L_80B1B54: cyc -= 3; r2 = r2 & 0x18u;
L_80B1B58: cyc -= 3; r2 = r2 + 0x80u;
L_80B1B5C: cyc -= 3; { u32 sv = r2; u32 sh = sv >> 2; r2 = sh; }
L_80B1B60: cyc -= 3; goto L_80B1B74;
L_80B1B64: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r2 = rd8(ea); }
L_80B1B68: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r3 = rd8(ea); }
L_80B1B6C: cyc -= 3; r2 = r2 ^ r3;
L_80B1B70: cyc -= 3; r2 = r2 & 0x6u;
L_80B1B74: cyc -= 3; r3 = 0x3006A94u;
L_80B1B78: cyc -= 3; { u32 sv = r2; u32 sh = sv << 1; r2 = r1 + sh; }
L_80B1B7C: cyc -= 3; { u32 base = r3; u32 ea = base + r2; r10 = ldr32(ea); }
L_80B1B80: cyc -= 3; { u32 base = r13, ea = (base - 12) & ~3u, nb = base - 12; (void)nb; w32(ea, r4); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; r13 = nb; }
L_80B1B84: cyc -= 3; r8_ = 0x0u;
L_80B1B88: cyc -= 3; r9 = r9 & 0xC00u;
L_80B1B8C: cyc -= 3; { r14 = 0x80B1B90u; { pc = 0x80B1E00u; goto out; } }
L_80B1B90: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 16; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B1B94: cyc -= 3; goto L_80B1CA4;
L_80B1B98: cyc -= 3; r5 = 0x2u;
L_80B1B9C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x12u; w8(ea, r5); }
L_80B1BA0: cyc -= 3; r7 = r7 + r5;
L_80B1BA4: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r4); ea += 4; r13 = nb; }
L_80B1BA8: cyc -= 3; r0 = r4;
L_80B1BAC: cyc -= 3; { r14 = 0x80B1BB0u; goto L_80B1CA4; }
L_80B1BB0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B1BB4: cyc -= 3; goto L_80B1BC0;
L_80B1BB8: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; r14 = rd32(ea); ea += 4; }
L_80B1BBC: cyc -= 3; goto L_80B1CA4;
L_80B1BC0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x36u; r1 = ldrsh(ea); }
L_80B1BC4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x29u; r0 = rd8(ea); }
L_80B1BC8: cyc -= 3; NZ(r0 & 0x10u);
L_80B1BCC: cyc -= 3; if (fz) { goto L_80B1BD8; }
L_80B1BD0: cyc -= 3; CMP(r1, 0x0u);
L_80B1BD4: cyc -= 3; if (!fn) { { pc = r14 & ~1u; goto out; } }
L_80B1BD8: cyc -= 3; NZ(r0 & 0x20u);
L_80B1BDC: cyc -= 3; if (fz) { goto L_80B1BEC; }
L_80B1BE0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1u; r0 = rd8(ea); }
L_80B1BE4: cyc -= 3; NZ(r0 & 0x1u);
L_80B1BE8: cyc -= 3; if (!fz) { { pc = r14 & ~1u; goto out; } }
L_80B1BEC: cyc -= 3; r2 = r7;
L_80B1BF0: cyc -= 3; CMP(r1, 0x0u);
L_80B1BF4: cyc -= 3; if (fn) { r2 = r2 - r1; }
L_80B1BF8: cyc -= 3; r3 = 0x8131D3Cu;
L_80B1BFC: cyc -= 3; { u32 base = r3; u32 ea = base + 0x10u; r3 = ldr32(ea); }
L_80B1C00: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_80B1C04: cyc -= 3; CMP(r0, 0x40u);
L_80B1C08: cyc -= 3; if (fc) { { pc = r14 & ~1u; goto out; } }
L_80B1C0C: cyc -= 3; r0 = r0 + 0x1u;
L_80B1C10: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w8(ea, r0); }
L_80B1C14: cyc -= 3; { u32 sv = r0; u32 sh = sv << 2; r3 = r3 + sh; }
L_80B1C18: cyc -= 3; { u32 sv = r9; u32 sh = sv >> 10; r0 = sh; }
L_80B1C1C: cyc -= 3; r0 = r0 & 0x3u;
L_80B1C20: cyc -= 3; { u32 sv = r2; u32 sh = sv << 6; r0 = r0 | sh; }
L_80B1C24: cyc -= 3; { u32 base = r3; u32 ea = base + 0x2u; w16(ea, r0); }
L_80B1C28: cyc -= 3; { u32 base = r4; u32 ea = base + 0x18u; r0 = rd8(ea); }
L_80B1C2C: cyc -= 3; r0 = r0 & 0x30u;
L_80B1C30: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 4; r0 = sh; }
L_80B1C34: cyc -= 3; { u32 sv = r6; u32 sh = sv << 6; r0 = r0 | sh; }
L_80B1C38: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w16(ea, r0); }
L_80B1C3C: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1C40: cyc -= 3; r4 = 0x8131D3Cu;
L_80B1C44: cyc -= 3; { u32 base = r4; u32 ea = base + 0x10u; r4 = ldr32(ea); }
L_80B1C48: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; r5 = rd8(ea); }
L_80B1C4C: cyc -= 3; CMP(r5, 0x0u);
L_80B1C50: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B1C54: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1C58: cyc -= 3; r4 = r4 + 0x4u;
L_80B1C5C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; r0 = ldrsh(ea); }
L_80B1C60: cyc -= 3; { u32 sv = r0; u32 sh = (u32)((s32)sv >> 6); r6 = sh; }
L_80B1C64: cyc -= 3; r1 = r0 & 0x7u;
L_80B1C68: cyc -= 3; r10 = 0x3006B14u;
L_80B1C6C: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r10; u32 ea = base + sh; r10 = ldr32(ea); }
L_80B1C70: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2u; r0 = ldrsh(ea); }
L_80B1C74: cyc -= 3; { u32 sv = r0; u32 sh = (u32)((s32)sv >> 6); r7 = sh; }
L_80B1C78: cyc -= 3; r1 = r0 & 0x3u;
L_80B1C7C: cyc -= 3; { u32 sv = r1; u32 sh = sv << 10; r9 = sh; }
L_80B1C80: cyc -= 3; r8_ = 0x0u;
L_80B1C84: cyc -= 3; { u32 base = r13, ea = (base - 8) & ~3u, nb = base - 8; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; r13 = nb; }
L_80B1C88: cyc -= 3; { r14 = 0x80B1C8Cu; { pc = 0x80B1E00u; goto out; } }
L_80B1C8C: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; }
L_80B1C90: cyc -= 3; r4 = r4 + 0x4u;
L_80B1C94: cyc -= 3; SUBS(r5, r5, 0x1u);
L_80B1C98: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x80B1C5Cu; goto out; } goto L_80B1C5C; } }
L_80B1C9C: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; r14 = rd32(ea); ea += 4; }
L_80B1CA0: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1CA4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x28u; r0 = ldrsb(ea); }
L_80B1CA8: cyc -= 3; CMP(r0, 0x0u);
L_80B1CAC: cyc -= 3; if (fz) { goto L_80B1D70; }
L_80B1CB0: cyc -= 3; if (!fn) { goto L_80B1CBC; }
L_80B1CB4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x64u; r10 = ldr32(ea); }
L_80B1CB8: cyc -= 3; { pc = 0x80B1E00u; goto out; }
L_80B1CBC: cyc -= 3; r4 = 0x20000C0u;
L_80B1CC0: cyc -= 3; { u32 sv = r0; u32 sh = sv << 6; r4 = r4 + sh; }
L_80B1CC4: cyc -= 3; r5 = 0x4u;
L_80B1CC8: cyc -= 3; r9 = r9 & ~0xF000u;
L_80B1CCC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_80B1CD0: cyc -= 3; NZ(r0 & 0x1u);
L_80B1CD4: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B1CD8: cyc -= 3; NZ(r0 & 0x2u);
L_80B1CDC: cyc -= 3; if (!fz) { goto L_80B1D44; }
L_80B1CE0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1u; r0 = rd8(ea); }
L_80B1CE4: cyc -= 3; CMP(r0, 0xFFu);
L_80B1CE8: cyc -= 3; if (fz) { goto L_80B1D34; }
L_80B1CEC: cyc -= 3; { u32 base = r13, ea = (base - 28) & ~3u, nb = base - 28; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1CF0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x4u; r2 = rd8(ea); }
L_80B1CF4: cyc -= 3; { u32 sv = r2; u32 sh = sv << 28; r8_ = r8_ ^ sh; }
L_80B1CF8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x6u; r2 = ldrsb(ea); }
L_80B1CFC: cyc -= 3; { fc = 0; NZ(r8_ & 0x10000000u); }
L_80B1D00: cyc -= 3; if (fz) { r6 = r6 + r2; }
L_80B1D04: cyc -= 3; if (!fz) { r6 = r6 - r2; }
L_80B1D08: cyc -= 3; { u32 base = r4; u32 ea = base + 0x7u; r2 = ldrsb(ea); }
L_80B1D0C: cyc -= 3; { fc = 0; NZ(r8_ & 0x20000000u); }
L_80B1D10: cyc -= 3; if (fz) { r7 = r7 + r2; }
L_80B1D14: cyc -= 3; if (!fz) { r7 = r7 + r2; }
L_80B1D18: cyc -= 3; { u32 base = r4; u32 ea = base + 0x5u; r2 = rd8(ea); }
L_80B1D1C: cyc -= 3; { u32 sv = r2; u32 sh = sv << 12; r9 = r9 | sh; }
L_80B1D20: cyc -= 3; { u32 base = r4; u32 ea = base + 0x8u; r2 = rd8(ea); }
L_80B1D24: cyc -= 3; r9 = r9 + r2;
L_80B1D28: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2u; r1 = ldr16(ea); }
L_80B1D2C: cyc -= 3; { r14 = 0x80B1D30u; { pc = 0x80B1D80u; goto out; } }
L_80B1D30: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 28; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B1D34: cyc -= 3; r4 = r4 + 0x10u;
L_80B1D38: cyc -= 3; SUBS(r5, r5, 0x1u);
L_80B1D3C: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80B1CCCu; goto out; } goto L_80B1CCC; } }
L_80B1D40: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1D44: cyc -= 3; { u32 base = r4; u32 ea = base + 0xCu; r0 = ldr32(ea); }
L_80B1D48: cyc -= 3; CMP(r0, 0x0u);
L_80B1D4C: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x80B1D34u; goto out; } goto L_80B1D34; } }
L_80B1D50: cyc -= 3; { u32 base = r13, ea = (base - 12) & ~3u, nb = base - 12; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1D54: cyc -= 3; { r14 = 0x80B1D58u; { pc = 0x80B1F28u; goto out; } }
L_80B1D58: cyc -= 3; r4 = r0;
L_80B1D5C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x12u; r5 = rd8(ea); }
L_80B1D60: cyc -= 3; r7 = r7 + r5;
L_80B1D64: cyc -= 3; { r14 = 0x80B1D68u; goto L_80B1D70; }
L_80B1D68: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 12; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B1D6C: cyc -= 3; { if (cyc <= 0) { pc = 0x80B1D34u; goto out; } goto L_80B1D34; }
L_80B1D70: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1Eu; r0 = rd8(ea); }
L_80B1D74: cyc -= 3; CMP(r0, 0xFFu);
L_80B1D78: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B1D7C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x12u; r1 = ldr16(ea); }
    pc = 0x80B1D80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9647(void)
{
    REGS();
    switch (pc) {
    case 0x80B1D80u: goto L_80B1D80;
    case 0x80B1D84u: goto L_80B1D84;
    case 0x80B1D88u: goto L_80B1D88;
    case 0x80B1D8Cu: goto L_80B1D8C;
    case 0x80B1D90u: goto L_80B1D90;
    case 0x80B1D94u: goto L_80B1D94;
    case 0x80B1D98u: goto L_80B1D98;
    case 0x80B1D9Cu: goto L_80B1D9C;
    case 0x80B1DA0u: goto L_80B1DA0;
    case 0x80B1DA4u: goto L_80B1DA4;
    case 0x80B1DA8u: goto L_80B1DA8;
    case 0x80B1DACu: goto L_80B1DAC;
    case 0x80B1DB0u: goto L_80B1DB0;
    case 0x80B1DB4u: goto L_80B1DB4;
    case 0x80B1DB8u: goto L_80B1DB8;
    case 0x80B1DBCu: goto L_80B1DBC;
    case 0x80B1DC0u: goto L_80B1DC0;
    case 0x80B1DC4u: goto L_80B1DC4;
    case 0x80B1DC8u: goto L_80B1DC8;
    case 0x80B1DCCu: goto L_80B1DCC;
    case 0x80B1DD0u: goto L_80B1DD0;
    case 0x80B1DD4u: goto L_80B1DD4;
    case 0x80B1DD8u: goto L_80B1DD8;
    case 0x80B1DDCu: goto L_80B1DDC;
    case 0x80B1DE0u: goto L_80B1DE0;
    case 0x80B1DE4u: goto L_80B1DE4;
    case 0x80B1DE8u: goto L_80B1DE8;
    case 0x80B1DECu: goto L_80B1DEC;
    case 0x80B1DF0u: goto L_80B1DF0;
    case 0x80B1DF4u: goto L_80B1DF4;
    case 0x80B1DF8u: goto L_80B1DF8;
    case 0x80B1DFCu: goto L_80B1DFC;
    default: goto bad;
    }
L_80B1D80: cyc -= 3; r10 = 0x82F3460u;
L_80B1D84: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r10; u32 ea = base + sh; r2 = ldr32(ea); }
L_80B1D88: cyc -= 3; r2 = r2 + r10;
L_80B1D8C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; r0 = ldr32(ea); }
L_80B1D90: cyc -= 3; r10 = r10 + r0;
L_80B1D94: cyc -= 3; { pc = 0x80B1E00u; goto out; }
L_80B1D98: cyc -= 3; CMP(r2, 0xFFu);
L_80B1D9C: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B1DA0: cyc -= 3; r3 = 0x82F3460u;
L_80B1DA4: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r3; u32 ea = base + sh; r1 = ldr32(ea); }
L_80B1DA8: cyc -= 3; { u32 sv = r2; u32 sh = sv << 2; r1 = r1 + sh; }
L_80B1DAC: cyc -= 3; { u32 base = r3; u32 ea = base + r1; r1 = ldr32(ea); }
L_80B1DB0: cyc -= 3; r1 = r1 + r3;
L_80B1DB4: cyc -= 3; { u32 base = r1; u32 ea = base + 0x0u; r2 = rd8(ea); }
L_80B1DB8: cyc -= 3; CMP(r2, 0x0u);
L_80B1DBC: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B1DC0: cyc -= 3; { u32 base = r13, ea = (base - 36) & ~3u, nb = base - 36; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r11); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_80B1DC4: cyc -= 3; r11 = 0x3000000u;
L_80B1DC8: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; r3 = rd8(ea); }
L_80B1DCC: cyc -= 3; CMP(r3, 0x80u);
L_80B1DD0: cyc -= 3; if (fc) { goto L_80B1DF8; }
L_80B1DD4: cyc -= 3; r10 = r1;
L_80B1DD8: cyc -= 3; { u32 base = r0; u32 ea = base + 0x0u; r6 = ldrsh(ea); }
L_80B1DDC: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2u; r7 = ldrsh(ea); }
L_80B1DE0: cyc -= 3; { u32 base = r0; u32 ea = base + 0x4u; r8_ = ldr32(ea); }
L_80B1DE4: cyc -= 3; { u32 base = r0; u32 ea = base + 0x8u; r9 = ldr16(ea); }
L_80B1DE8: cyc -= 3; r3 = 0x80B1DF0u + 0x8u;
L_80B1DEC: cyc -= 3; { u32 base = r11; u32 ea = base + 0x18u; w32(ea, r3); }
L_80B1DF0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x14u; w32(ea, r13); }
L_80B1DF4: cyc -= 3; { r14 = 0x80B1DF8u; { pc = 0x80B1E00u; goto out; } }
L_80B1DF8: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 36; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r11 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_80B1DFC: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B1E00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9648(void)
{
    REGS();
    switch (pc) {
    case 0x80B1E00u: goto L_80B1E00;
    case 0x80B1E04u: goto L_80B1E04;
    case 0x80B1E08u: goto L_80B1E08;
    case 0x80B1E0Cu: goto L_80B1E0C;
    case 0x80B1E10u: goto L_80B1E10;
    case 0x80B1E14u: goto L_80B1E14;
    case 0x80B1E18u: goto L_80B1E18;
    case 0x80B1E1Cu: goto L_80B1E1C;
    case 0x80B1E20u: goto L_80B1E20;
    case 0x80B1E24u: goto L_80B1E24;
    case 0x80B1E28u: goto L_80B1E28;
    case 0x80B1E2Cu: goto L_80B1E2C;
    case 0x80B1E30u: goto L_80B1E30;
    case 0x80B1E34u: goto L_80B1E34;
    case 0x80B1E38u: goto L_80B1E38;
    case 0x80B1E3Cu: goto L_80B1E3C;
    case 0x80B1E40u: goto L_80B1E40;
    case 0x80B1E44u: goto L_80B1E44;
    case 0x80B1E48u: goto L_80B1E48;
    case 0x80B1E4Cu: goto L_80B1E4C;
    case 0x80B1E50u: goto L_80B1E50;
    case 0x80B1E54u: goto L_80B1E54;
    case 0x80B1E58u: goto L_80B1E58;
    case 0x80B1E5Cu: goto L_80B1E5C;
    case 0x80B1E60u: goto L_80B1E60;
    case 0x80B1E64u: goto L_80B1E64;
    case 0x80B1E68u: goto L_80B1E68;
    case 0x80B1E6Cu: goto L_80B1E6C;
    case 0x80B1E70u: goto L_80B1E70;
    case 0x80B1E74u: goto L_80B1E74;
    case 0x80B1E78u: goto L_80B1E78;
    case 0x80B1E7Cu: goto L_80B1E7C;
    case 0x80B1E80u: goto L_80B1E80;
    case 0x80B1E84u: goto L_80B1E84;
    case 0x80B1E88u: goto L_80B1E88;
    case 0x80B1E8Cu: goto L_80B1E8C;
    case 0x80B1E90u: goto L_80B1E90;
    case 0x80B1E94u: goto L_80B1E94;
    case 0x80B1E98u: goto L_80B1E98;
    case 0x80B1E9Cu: goto L_80B1E9C;
    case 0x80B1EA0u: goto L_80B1EA0;
    case 0x80B1EA4u: goto L_80B1EA4;
    case 0x80B1EA8u: goto L_80B1EA8;
    case 0x80B1EACu: goto L_80B1EAC;
    case 0x80B1EB0u: goto L_80B1EB0;
    case 0x80B1EB4u: goto L_80B1EB4;
    case 0x80B1EB8u: goto L_80B1EB8;
    case 0x80B1EBCu: goto L_80B1EBC;
    case 0x80B1EC0u: goto L_80B1EC0;
    case 0x80B1EC4u: goto L_80B1EC4;
    case 0x80B1EC8u: goto L_80B1EC8;
    case 0x80B1ECCu: goto L_80B1ECC;
    case 0x80B1ED0u: goto L_80B1ED0;
    case 0x80B1ED4u: goto L_80B1ED4;
    case 0x80B1ED8u: goto L_80B1ED8;
    case 0x80B1EDCu: goto L_80B1EDC;
    case 0x80B1EE0u: goto L_80B1EE0;
    case 0x80B1EE4u: goto L_80B1EE4;
    case 0x80B1EE8u: goto L_80B1EE8;
    case 0x80B1EECu: goto L_80B1EEC;
    case 0x80B1EF0u: goto L_80B1EF0;
    case 0x80B1EF4u: goto L_80B1EF4;
    case 0x80B1EF8u: goto L_80B1EF8;
    case 0x80B1EFCu: goto L_80B1EFC;
    case 0x80B1F00u: goto L_80B1F00;
    case 0x80B1F04u: goto L_80B1F04;
    case 0x80B1F08u: goto L_80B1F08;
    case 0x80B1F0Cu: goto L_80B1F0C;
    case 0x80B1F10u: goto L_80B1F10;
    case 0x80B1F14u: goto L_80B1F14;
    case 0x80B1F18u: goto L_80B1F18;
    case 0x80B1F1Cu: goto L_80B1F1C;
    case 0x80B1F20u: goto L_80B1F20;
    case 0x80B1F24u: goto L_80B1F24;
    default: goto bad;
    }
L_80B1E00: cyc -= 3; { u32 base = r10; u32 ea = base; r10 = base + 0x1u; r0 = rd8(ea); }
L_80B1E04: cyc -= 3; { u32 sv = r0; fc = (sv >> 8) & 1; u32 sh = sv << 24; r0 = sh; NZ(r0); }
L_80B1E08: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B1E0C: cyc -= 3; { u32 sv = r9; u32 sh = sv << 16; r9 = sh; }
L_80B1E10: cyc -= 3; { u32 sv = r9; u32 sh = sv >> 16; r9 = r0 | sh; }
L_80B1E14: cyc -= 3; { fc = 0; r0 = r8_ & 0x300u; NZ(r0); }
L_80B1E18: cyc -= 3; if (fz) { goto L_80B1E28; }
L_80B1E1C: cyc -= 3; SUBS(r0, r0, 0x100u);
L_80B1E20: cyc -= 3; if (!fz) { r0 = 0xC0u; }
L_80B1E24: cyc -= 3; goto L_80B1E34;
L_80B1E28: cyc -= 3; r0 = r8_ & 0x30000000u;
L_80B1E2C: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 24; r0 = sh; }
L_80B1E30: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r0 = r0 + sh; }
L_80B1E34: cyc -= 3; r5 = 0x3006B24u;
L_80B1E38: cyc -= 3; r5 = r5 + r0;
L_80B1E3C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; r0 = rd8(ea); }
L_80B1E40: cyc -= 3; { u32 sv = r0; u32 sh = sv << 16; r9 = r9 | sh; }
L_80B1E44: cyc -= 3; r12 = r11 + 0x20u;
L_80B1E48: cyc -= 3; { u32 sv = r0; u32 sh = sv << 3; r12 = r12 + sh; }
L_80B1E4C: cyc -= 3; r9 = r9 - 0x1000000u;
L_80B1E50: cyc -= 3; { u32 base = r10; u32 ea = base; r10 = base + 0x5u; r2 = ldrsb(ea); }
L_80B1E54: cyc -= 3; { u32 base = r10; u32 ea = base - 0x4u; r1 = ldrsb(ea); }
L_80B1E58: cyc -= 3; { fc = 0; NZ(r8_ & 0x300u); }
L_80B1E5C: cyc -= 3; if (!fz) { goto L_80B1E70; }
L_80B1E60: cyc -= 3; { fc = 0; NZ(r8_ & 0x20000000u); }
L_80B1E64: cyc -= 3; if (!fz) { r1 = 0x0u - r1; }
L_80B1E68: cyc -= 3; { fc = 0; NZ(r8_ & 0x10000000u); }
L_80B1E6C: cyc -= 3; if (!fz) { r2 = 0x0u - r2; }
L_80B1E70: cyc -= 3; { u32 base = r10; u32 ea = base - 0x3u; r3 = rd8(ea); }
L_80B1E74: cyc -= 3; r0 = r3 & 0xF0u;
L_80B1E78: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 2; r4 = r5 + sh; }
L_80B1E7C: cyc -= 3; r1 = r1 + r7;
L_80B1E80: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1u; r0 = rd8(ea); }
L_80B1E84: cyc -= 3; r1 = r1 - r0;
L_80B1E88: cyc -= 3; CMP(r1, 0xA0u);
L_80B1E8C: cyc -= 3; if (fn == fv) { goto L_80B1F00; }
L_80B1E90: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3u; r0 = rd8(ea); }
L_80B1E94: cyc -= 3; CMN(r1, r0);
L_80B1E98: cyc -= 3; if (fz || fn != fv) { goto L_80B1F00; }
L_80B1E9C: cyc -= 3; r2 = r2 + r6;
L_80B1EA0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_80B1EA4: cyc -= 3; r2 = r2 - r0;
L_80B1EA8: cyc -= 3; CMP(r2, 0xF0u);
L_80B1EAC: cyc -= 3; if (fn == fv) { goto L_80B1F00; }
L_80B1EB0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2u; r0 = rd8(ea); }
L_80B1EB4: cyc -= 3; CMN(r2, r0);
L_80B1EB8: cyc -= 3; if (fz || fn != fv) { goto L_80B1F00; }
L_80B1EBC: cyc -= 3; r0 = r1 & 0xFFu;
L_80B1EC0: cyc -= 3; { u32 sv = r2; u32 sh = sv << 23; r2 = sh; }
L_80B1EC4: cyc -= 3; { u32 sv = r2; u32 sh = sv >> 7; r0 = r0 | sh; }
L_80B1EC8: cyc -= 3; r0 = r0 | r8_;
L_80B1ECC: cyc -= 3; r1 = r3 & 0xC0u;
L_80B1ED0: cyc -= 3; { u32 sv = r1; u32 sh = sv << 8; r0 = r0 | sh; }
L_80B1ED4: cyc -= 3; r1 = r3 & 0x3Cu;
L_80B1ED8: cyc -= 3; { u32 sv = r1; u32 sh = sv << 26; r0 = r0 ^ sh; }
L_80B1EDC: cyc -= 3; { u32 base = r12; u32 ea = base; r12 = base + 0x4u; w32(ea, r0); }
L_80B1EE0: cyc -= 3; { u32 base = r10; u32 ea = base - 0x2u; r0 = rd8(ea); }
L_80B1EE4: cyc -= 3; r0 = r0 + r9;
L_80B1EE8: cyc -= 3; NZ(r3 & 0x1u);
L_80B1EEC: cyc -= 3; if (!fz) { r0 = r0 & ~0xF000u; }
L_80B1EF0: cyc -= 3; { u32 base = r10; u32 ea = base - 0x1u; r1 = rd8(ea); }
L_80B1EF4: cyc -= 3; { u32 sv = r1; u32 sh = sv << 8; r0 = r0 + sh; }
L_80B1EF8: cyc -= 3; { u32 base = r12; u32 ea = base; r12 = base + 0x4u; w16(ea, r0); }
L_80B1EFC: cyc -= 3; r9 = r9 + 0x10000u;
L_80B1F00: cyc -= 3; { u32 sv = r9; fc = (sv >> 23) & 1; u32 sh = sv >> 24; r0 = sh; NZ(r0); }
L_80B1F04: cyc -= 3; if (fc) { goto L_80B1F18; }
L_80B1F08: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x80B1E4Cu; goto out; } goto L_80B1E4C; } }
L_80B1F0C: cyc -= 3; { u32 sv = r9; u32 sh = sv >> 16; r0 = sh; }
L_80B1F10: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; w8(ea, r0); }
L_80B1F14: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1F18: cyc -= 3; r0 = 0x80u;
L_80B1F1C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; w8(ea, r0); }
L_80B1F20: cyc -= 3; { u32 base = r11; u32 ea = base + 0x14u; r13 = ldr32(ea); }
L_80B1F24: cyc -= 3; { u32 base = r11; u32 ea = base + 0x18u; pc = ldr32(ea) & ~1u; goto out; }
    pc = 0x80B1F28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9649(void)
{
    REGS();
    switch (pc) {
    case 0x80B1F28u: goto L_80B1F28;
    case 0x80B1F2Cu: goto L_80B1F2C;
    case 0x80B1F30u: goto L_80B1F30;
    case 0x80B1F34u: goto L_80B1F34;
    case 0x80B1F38u: goto L_80B1F38;
    case 0x80B1F3Cu: goto L_80B1F3C;
    case 0x80B1F40u: goto L_80B1F40;
    case 0x80B1F44u: goto L_80B1F44;
    case 0x80B1F48u: goto L_80B1F48;
    case 0x80B1F4Cu: goto L_80B1F4C;
    case 0x80B1F50u: goto L_80B1F50;
    case 0x80B1F54u: goto L_80B1F54;
    case 0x80B1F58u: goto L_80B1F58;
    case 0x80B1F5Cu: goto L_80B1F5C;
    case 0x80B1F60u: goto L_80B1F60;
    case 0x80B1F64u: goto L_80B1F64;
    case 0x80B1F68u: goto L_80B1F68;
    case 0x80B1F6Cu: goto L_80B1F6C;
    case 0x80B1F70u: goto L_80B1F70;
    case 0x80B1F74u: goto L_80B1F74;
    case 0x80B1F78u: goto L_80B1F78;
    case 0x80B1F7Cu: goto L_80B1F7C;
    case 0x80B1F80u: goto L_80B1F80;
    case 0x80B1F84u: goto L_80B1F84;
    case 0x80B1F88u: goto L_80B1F88;
    case 0x80B1F8Cu: goto L_80B1F8C;
    case 0x80B1F90u: goto L_80B1F90;
    case 0x80B1F94u: goto L_80B1F94;
    case 0x80B1F98u: goto L_80B1F98;
    case 0x80B1F9Cu: goto L_80B1F9C;
    case 0x80B1FA0u: goto L_80B1FA0;
    case 0x80B1FA4u: goto L_80B1FA4;
    case 0x80B1FA8u: goto L_80B1FA8;
    case 0x80B1FACu: goto L_80B1FAC;
    case 0x80B1FB0u: goto L_80B1FB0;
    case 0x80B1FB4u: goto L_80B1FB4;
    case 0x80B1FB8u: goto L_80B1FB8;
    case 0x80B1FBCu: goto L_80B1FBC;
    case 0x80B1FC0u: goto L_80B1FC0;
    case 0x80B1FC4u: goto L_80B1FC4;
    case 0x80B1FC8u: goto L_80B1FC8;
    case 0x80B1FCCu: goto L_80B1FCC;
    case 0x80B1FD0u: goto L_80B1FD0;
    case 0x80B1FD4u: goto L_80B1FD4;
    case 0x80B1FD8u: goto L_80B1FD8;
    case 0x80B1FDCu: goto L_80B1FDC;
    case 0x80B1FE0u: goto L_80B1FE0;
    case 0x80B1FE4u: goto L_80B1FE4;
    case 0x80B1FE8u: goto L_80B1FE8;
    case 0x80B1FECu: goto L_80B1FEC;
    case 0x80B1FF0u: goto L_80B1FF0;
    case 0x80B1FF4u: goto L_80B1FF4;
    case 0x80B1FF8u: goto L_80B1FF8;
    case 0x80B1FFCu: goto L_80B1FFC;
    case 0x80B2000u: goto L_80B2000;
    case 0x80B2004u: goto L_80B2004;
    case 0x80B2008u: goto L_80B2008;
    case 0x80B200Cu: goto L_80B200C;
    case 0x80B2010u: goto L_80B2010;
    case 0x80B2014u: goto L_80B2014;
    case 0x80B2018u: goto L_80B2018;
    case 0x80B201Cu: goto L_80B201C;
    case 0x80B2020u: goto L_80B2020;
    case 0x80B2024u: goto L_80B2024;
    case 0x80B2028u: goto L_80B2028;
    case 0x80B202Cu: goto L_80B202C;
    case 0x80B2030u: goto L_80B2030;
    case 0x80B2034u: goto L_80B2034;
    case 0x80B2038u: goto L_80B2038;
    case 0x80B203Cu: goto L_80B203C;
    case 0x80B2040u: goto L_80B2040;
    case 0x80B2044u: goto L_80B2044;
    case 0x80B2048u: goto L_80B2048;
    case 0x80B204Cu: goto L_80B204C;
    case 0x80B2050u: goto L_80B2050;
    case 0x80B2054u: goto L_80B2054;
    case 0x80B2058u: goto L_80B2058;
    case 0x80B205Cu: goto L_80B205C;
    case 0x80B2060u: goto L_80B2060;
    case 0x80B2064u: goto L_80B2064;
    case 0x80B2068u: goto L_80B2068;
    case 0x80B206Cu: goto L_80B206C;
    case 0x80B2070u: goto L_80B2070;
    case 0x80B2074u: goto L_80B2074;
    case 0x80B2078u: goto L_80B2078;
    case 0x80B207Cu: goto L_80B207C;
    case 0x80B2080u: goto L_80B2080;
    case 0x80B2084u: goto L_80B2084;
    default: goto bad;
    }
L_80B1F28: cyc -= 3; { u32 base = r0; u32 ea = base + 0x3Du; r6 = ldrsb(ea); }
L_80B1F2C: cyc -= 3; CMP(r6, 0x0u);
L_80B1F30: cyc -= 3; if (!fz && fn == fv) { { u32 base = r11; u32 ea = base + 0xEu; r6 = rd8(ea); } }
L_80B1F34: cyc -= 3; if (fz || fn != fv) { r6 = 0x0u; }
L_80B1F38: cyc -= 3; { u32 base = r0; u32 ea = base + 0x18u; r12 = ldr32(ea); }
L_80B1F3C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x60u; r9 = ldr16(ea); }
L_80B1F40: cyc -= 3; { u32 base = r0; u32 ea = base + 0x1Au; r5 = rd8(ea); }
L_80B1F44: cyc -= 3; r5 = r5 | r6;
L_80B1F48: cyc -= 3; r5 = r5 & 0xFu;
L_80B1F4C: cyc -= 3; { u32 sv = r5; u32 sh = sv << 12; r9 = r9 | sh; }
L_80B1F50: cyc -= 3; { u32 base = r0; u32 ea = base + 0x1Bu; r5 = rd8(ea); }
L_80B1F54: cyc -= 3; r5 = r5 & 0xC0u;
L_80B1F58: cyc -= 3; { u32 sv = r5; u32 sh = sv << 4; r9 = r9 | sh; }
L_80B1F5C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r6 = ldrsh(ea); }
L_80B1F60: cyc -= 3; { u32 base = r0; u32 ea = base + 0x62u; r5 = ldrsb(ea); }
L_80B1F64: cyc -= 3; r6 = r6 + r5;
L_80B1F68: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r7 = ldrsh(ea); }
L_80B1F6C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x36u; r5 = ldrsh(ea); }
L_80B1F70: cyc -= 3; r7 = r7 + r5;
L_80B1F74: cyc -= 3; { u32 base = r0; u32 ea = base + 0x63u; r5 = ldrsb(ea); }
L_80B1F78: cyc -= 3; r7 = r7 + r5;
L_80B1F7C: cyc -= 3; r5 = r12 & 0x3u;
L_80B1F80: cyc -= 3; CMP(r5, 0x2u);
L_80B1F84: cyc -= 3; if (fz) { goto L_80B1F98; }
L_80B1F88: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; r5 = ldrsh(ea); }
L_80B1F8C: cyc -= 3; r6 = r6 - r5;
L_80B1F90: cyc -= 3; { u32 base = r11; u32 ea = base + 0x6u; r5 = ldrsh(ea); }
L_80B1F94: cyc -= 3; r7 = r7 - r5;
L_80B1F98: cyc -= 3; r8_ = 0x3E003F00u;
L_80B1F9C: cyc -= 3; r8_ = r8_ & r12;
L_80B1FA0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x2u; r5 = rd8(ea); }
L_80B1FA4: cyc -= 3; { u32 sv = r5; u32 sh = sv << 12; r8_ = r8_ | sh; }
L_80B1FA8: cyc -= 3; { u32 base = r0; u32 ea = base + 0x5Bu; r5 = rd8(ea); }
L_80B1FAC: cyc -= 3; r5 = r5 ^ r12;
L_80B1FB0: cyc -= 3; r5 = r5 & 0xC0u;
L_80B1FB4: cyc -= 3; { u32 sv = r5; u32 sh = sv << 22; r8_ = r8_ | sh; }
L_80B1FB8: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_80B1FBC: cyc -= 3; r10 = r14;
L_80B1FC0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1Cu; r0 = ldrsh(ea); }
L_80B1FC4: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1Eu; r1 = ldrsh(ea); }
L_80B1FC8: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; r2 = ldrsh(ea); }
L_80B1FCC: cyc -= 3; r0 = r0 - r2;
L_80B1FD0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x6u; r3 = ldrsh(ea); }
L_80B1FD4: cyc -= 3; r1 = r1 - r3;
L_80B1FD8: cyc -= 3; r2 = 0x0u;
L_80B1FDC: cyc -= 3; r3 = 0x0u;
L_80B1FE0: cyc -= 3; { r14 = 0x80B1FE4u; { pc = 0x80B20ECu; goto out; } }
L_80B1FE4: cyc -= 3; r5 = 0x0u;
L_80B1FE8: cyc -= 3; r4 = 0x3003DF8u;
L_80B1FEC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x8u; r0 = ldr32(ea); }
L_80B1FF0: cyc -= 3; CMP(r0, 0x0u);
L_80B1FF4: cyc -= 3; if (fz) { goto L_80B2074; }
L_80B1FF8: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r6 = ldrsh(ea); }
L_80B1FFC: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r7 = ldrsh(ea); }
L_80B2000: cyc -= 3; { u32 base = r4; u32 ea = base + 0x4u; r3 = ldr32(ea); }
L_80B2004: cyc -= 3; CMP(r3, 0x0u);
L_80B2008: cyc -= 3; if (fz) { goto L_80B2024; }
L_80B200C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = ldrsb(ea); }
L_80B2010: cyc -= 3; r6 = r6 + r0;
L_80B2014: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r0 = ldrsb(ea); }
L_80B2018: cyc -= 3; r7 = r7 + r0;
L_80B201C: cyc -= 3; r3 = r3 + 0x2u;
L_80B2020: cyc -= 3; goto L_80B202C;
L_80B2024: cyc -= 3; { u32 base = r0; u32 ea = base + 0x48u; r3 = ldr32(ea); }
L_80B2028: cyc -= 3; r3 = r3 + 0x6u;
L_80B202C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; r0 = ldrsh(ea); }
L_80B2030: cyc -= 3; r6 = r6 - r0;
L_80B2034: cyc -= 3; { u32 base = r11; u32 ea = base + 0x6u; r0 = ldrsh(ea); }
L_80B2038: cyc -= 3; r7 = r7 - r0;
L_80B203C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_80B2040: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r1 = rd8(ea); }
L_80B2044: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1u; r2 = ldr32(ea); }
L_80B2048: cyc -= 3; r2 = r2 & 0x3u;
L_80B204C: cyc -= 3; { u32 sv = r2; u32 sh = sv << 28; r3 = sh; }
L_80B2050: cyc -= 3; { u32 sv = r2; fc = (sv >> 0) & 1; u32 sh = sv >> 1; r2 = sh; NZ(r2); }
L_80B2054: cyc -= 3; if (!fc) { r0 = 0x0u - r0; }
L_80B2058: cyc -= 3; if (fc) { r0 = r0 - 0x8u; }
L_80B205C: cyc -= 3; if (fz) { r1 = 0x0u - r1; }
L_80B2060: cyc -= 3; if (!fz) { r1 = r1 - 0x8u; }
L_80B2064: cyc -= 3; r0 = r0 + r6;
L_80B2068: cyc -= 3; r1 = r1 + r7;
L_80B206C: cyc -= 3; r2 = 0x0u;
L_80B2070: cyc -= 3; { r14 = 0x80B2074u; { pc = 0x80B20ECu; goto out; } }
L_80B2074: cyc -= 3; r4 = r4 + 0xCu;
L_80B2078: cyc -= 3; r5 = r5 + 0x1u;
L_80B207C: cyc -= 3; CMP(r5, 0x1Fu);
L_80B2080: cyc -= 3; if (!fc || fz) { { if (cyc <= 0) { pc = 0x80B1FECu; goto out; } goto L_80B1FEC; } }
L_80B2084: cyc -= 3; { pc = r10 & ~1u; goto out; }
    pc = 0x80B2088u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9650(void)
{
    REGS();
    switch (pc) {
    case 0x80B2088u: goto L_80B2088;
    case 0x80B208Cu: goto L_80B208C;
    case 0x80B2090u: goto L_80B2090;
    case 0x80B2094u: goto L_80B2094;
    case 0x80B2098u: goto L_80B2098;
    case 0x80B209Cu: goto L_80B209C;
    case 0x80B20A0u: goto L_80B20A0;
    case 0x80B20A4u: goto L_80B20A4;
    case 0x80B20A8u: goto L_80B20A8;
    case 0x80B20ACu: goto L_80B20AC;
    case 0x80B20B0u: goto L_80B20B0;
    case 0x80B20B4u: goto L_80B20B4;
    case 0x80B20B8u: goto L_80B20B8;
    case 0x80B20BCu: goto L_80B20BC;
    case 0x80B20C0u: goto L_80B20C0;
    case 0x80B20C4u: goto L_80B20C4;
    case 0x80B20C8u: goto L_80B20C8;
    case 0x80B20CCu: goto L_80B20CC;
    case 0x80B20D0u: goto L_80B20D0;
    case 0x80B20D4u: goto L_80B20D4;
    case 0x80B20D8u: goto L_80B20D8;
    case 0x80B20DCu: goto L_80B20DC;
    case 0x80B20E0u: goto L_80B20E0;
    case 0x80B20E4u: goto L_80B20E4;
    case 0x80B20E8u: goto L_80B20E8;
    default: goto bad;
    }
L_80B2088: cyc -= 3; { u32 base = r4; u32 ea = base + 0x48u; r5 = ldr32(ea); }
L_80B208C: cyc -= 3; CMP(r5, 0x0u);
L_80B2090: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_80B2094: cyc -= 3; { u32 base = r5; u32 ea = base + 0x6u; r0 = rd8(ea); }
L_80B2098: cyc -= 3; { u32 base = r5; u32 ea = base + 0x7u; r1 = rd8(ea); }
L_80B209C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1u; r2 = ldr32(ea); }
L_80B20A0: cyc -= 3; r2 = r2 & 0x3u;
L_80B20A4: cyc -= 3; { u32 sv = r2; u32 sh = sv << 28; r3 = sh; }
L_80B20A8: cyc -= 3; { u32 sv = r2; fc = (sv >> 0) & 1; u32 sh = sv >> 1; r2 = sh; NZ(r2); }
L_80B20AC: cyc -= 3; if (!fc) { r0 = 0x0u - r0; }
L_80B20B0: cyc -= 3; if (fc) { r0 = r0 - 0x8u; }
L_80B20B4: cyc -= 3; if (fz) { r1 = 0x0u - r1; }
L_80B20B8: cyc -= 3; if (!fz) { r1 = r1 - 0x8u; }
L_80B20BC: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r2 = ldrsb(ea); }
L_80B20C0: cyc -= 3; r0 = r6 + r0;
L_80B20C4: cyc -= 3; r0 = r0 + r2;
L_80B20C8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_80B20CC: cyc -= 3; r1 = r7 + r1;
L_80B20D0: cyc -= 3; r1 = r1 + r2;
L_80B20D4: cyc -= 3; r2 = r9;
L_80B20D8: cyc -= 3; { pc = 0x80B20ECu; goto out; }
L_80B20DC: cyc -= 3; r0 = r6;
L_80B20E0: cyc -= 3; r1 = r7;
L_80B20E4: cyc -= 3; r2 = r9;
L_80B20E8: cyc -= 3; r3 = 0x0u;
    pc = 0x80B20ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9651(void)
{
    REGS();
    switch (pc) {
    case 0x80B20ECu: goto L_80B20EC;
    case 0x80B20F0u: goto L_80B20F0;
    case 0x80B20F4u: goto L_80B20F4;
    case 0x80B20F8u: goto L_80B20F8;
    case 0x80B20FCu: goto L_80B20FC;
    case 0x80B2100u: goto L_80B2100;
    case 0x80B2104u: goto L_80B2104;
    case 0x80B2108u: goto L_80B2108;
    case 0x80B210Cu: goto L_80B210C;
    case 0x80B2110u: goto L_80B2110;
    case 0x80B2114u: goto L_80B2114;
    case 0x80B2118u: goto L_80B2118;
    case 0x80B211Cu: goto L_80B211C;
    case 0x80B2120u: goto L_80B2120;
    case 0x80B2124u: goto L_80B2124;
    case 0x80B2128u: goto L_80B2128;
    case 0x80B212Cu: goto L_80B212C;
    case 0x80B2130u: goto L_80B2130;
    case 0x80B2134u: goto L_80B2134;
    case 0x80B2138u: goto L_80B2138;
    case 0x80B213Cu: goto L_80B213C;
    case 0x80B2140u: goto L_80B2140;
    default: goto bad;
    }
L_80B20EC: cyc -= 3; r12 = r1 + 0x7u;
L_80B20F0: cyc -= 3; CMP(r12, 0xA8u);
L_80B20F4: cyc -= 3; if (fc) { { pc = r14 & ~1u; goto out; } }
L_80B20F8: cyc -= 3; r12 = r0 + 0x7u;
L_80B20FC: cyc -= 3; CMP(r12, 0xF8u);
L_80B2100: cyc -= 3; if (fc) { { pc = r14 & ~1u; goto out; } }
L_80B2104: cyc -= 3; r1 = r1 & 0xFFu;
L_80B2108: cyc -= 3; { u32 sv = r0; u32 sh = sv << 23; r0 = sh; }
L_80B210C: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 7; r0 = r1 | sh; }
L_80B2110: cyc -= 3; r0 = r0 ^ r3;
L_80B2114: cyc -= 3; r1 = r2 & 0xC00u;
L_80B2118: cyc -= 3; r1 = r1 + 0xFFu;
L_80B211C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; r3 = rd8(ea); }
L_80B2120: cyc -= 3; r12 = r11 + 0x20u;
L_80B2124: cyc -= 3; { u32 sv = r3; u32 sh = sv << 3; r12 = r12 + sh; }
L_80B2128: cyc -= 3; { u32 base = r12; u32 ea = base + 0x0u; w32(ea, r0); }
L_80B212C: cyc -= 3; { u32 base = r12; u32 ea = base + 0x4u; w16(ea, r1); }
L_80B2130: cyc -= 3; r3 = r3 + 0x1u;
L_80B2134: cyc -= 3; CMP(r3, 0x80u);
L_80B2138: cyc -= 3; if (fc) { { pc = 0x80B1F18u; goto out; } }
L_80B213C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; w8(ea, r3); }
L_80B2140: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x80B2144u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9652(void)
{
    REGS();
    switch (pc) {
    case 0x30056F0u: goto L_30056F0;
    case 0x30056F2u: goto L_30056F2;
    case 0x30056F4u: goto L_30056F4;
    case 0x30056F6u: goto L_30056F6;
    case 0x30056F8u: goto L_30056F8;
    case 0x30056FAu: goto L_30056FA;
    case 0x30056FCu: goto L_30056FC;
    case 0x30056FEu: goto L_30056FE;
    case 0x3005700u: goto L_3005700;
    case 0x3005702u: goto L_3005702;
    case 0x3005704u: goto L_3005704;
    case 0x3005706u: goto L_3005706;
    case 0x3005708u: goto L_3005708;
    case 0x300570Au: goto L_300570A;
    case 0x300570Cu: goto L_300570C;
    case 0x300570Eu: goto L_300570E;
    case 0x3005710u: goto L_3005710;
    case 0x3005712u: goto L_3005712;
    case 0x3005714u: goto L_3005714;
    case 0x3005716u: goto L_3005716;
    case 0x3005718u: goto L_3005718;
    case 0x300571Au: goto L_300571A;
    case 0x300571Cu: goto L_300571C;
    case 0x300571Eu: goto L_300571E;
    case 0x3005720u: goto L_3005720;
    case 0x3005722u: goto L_3005722;
    case 0x3005724u: goto L_3005724;
    case 0x3005726u: goto L_3005726;
    case 0x3005728u: goto L_3005728;
    case 0x300572Au: goto L_300572A;
    case 0x300572Cu: goto L_300572C;
    case 0x300572Eu: goto L_300572E;
    case 0x3005730u: goto L_3005730;
    case 0x3005732u: goto L_3005732;
    default: goto bad;
    }
L_30056F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
L_30056F2: cyc -= 2; r2 = ldr32(0x3005734u);
L_30056F4: cyc -= 2; r3 = ldr16(r2 + 10);
L_30056F6: cyc -= 2; r4 = ldr16(r2 + 6);
L_30056F8: cyc -= 2; SUBS(r3, r3, r4);
L_30056FA: cyc -= 2; r4 = ldr16(r2 + 12);
L_30056FC: cyc -= 2; r2 = ldr16(r2 + 8);
L_30056FE: cyc -= 2; SUBS(r4, r4, r2);
L_3005700: cyc -= 2; ADDS(r5, r4, 0x0u);
L_3005702: cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
L_3005704: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
L_3005706: cyc -= 2; { u32 v = r4; fc = (v >> 25) & 1; r4 = v << 7; NZ(r4); }
L_3005708: cyc -= 2; ADDS(r3, r3, r4);
L_300570A: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_300570C: cyc -= 2; ADDS(r0, r0, r3);
L_300570E: cyc -= 2; SUBS(r1, r1, 0x40u);
L_3005710: cyc -= 2; r2 = ldr32(0x3005738u);
L_3005712: cyc -= 2; r3 = ldr32(0x300573Cu);
L_3005714: cyc -= 2; r4 = 0x1u; NZ(r4);
L_3005716: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_3005718: cyc -= 2; r6 = 0x17u; NZ(r6);
L_300571A: cyc -= 2; CMP(r5, 0x8u);
L_300571C: cyc -= 2; if (fc) goto L_3005722;
L_300571E: cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 12; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; r3 = nb; }
L_3005720: cyc -= 2; goto L_3005728;
L_3005722: cyc -= 2; SUBS(r0, r0, r4);
L_3005724: cyc -= 2; { u32 base = r3, ea = base & ~3u, nb = base + 12; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; r3 = nb; }
L_3005726: cyc -= 2; ADDS(r0, r0, r4);
L_3005728: cyc -= 2; SUBS(r3, r3, 0xCu);
L_300572A: cyc -= 2; ADDS(r1, r1, 0x40u);
L_300572C: cyc -= 2; SUBS(r6, r6, 0x1u);
L_300572E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x3005724u; goto out; } goto L_3005724; }
L_3005730: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r13 = ea; }
L_3005732: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x3005734u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9653(void)
{
    REGS();
    switch (pc) {
    case 0x3005740u: goto L_3005740;
    case 0x3005744u: goto L_3005744;
    case 0x3005748u: goto L_3005748;
    case 0x300574Cu: goto L_300574C;
    case 0x3005750u: goto L_3005750;
    case 0x3005754u: goto L_3005754;
    case 0x3005758u: goto L_3005758;
    case 0x300575Cu: goto L_300575C;
    case 0x3005760u: goto L_3005760;
    case 0x3005764u: goto L_3005764;
    case 0x3005768u: goto L_3005768;
    case 0x300576Cu: goto L_300576C;
    case 0x3005770u: goto L_3005770;
    case 0x3005774u: goto L_3005774;
    case 0x3005778u: goto L_3005778;
    case 0x300577Cu: goto L_300577C;
    case 0x3005780u: goto L_3005780;
    case 0x3005784u: goto L_3005784;
    case 0x3005788u: goto L_3005788;
    case 0x300578Cu: goto L_300578C;
    case 0x3005790u: goto L_3005790;
    case 0x3005794u: goto L_3005794;
    case 0x3005798u: goto L_3005798;
    case 0x300579Cu: goto L_300579C;
    case 0x30057A0u: goto L_30057A0;
    case 0x30057A4u: goto L_30057A4;
    case 0x30057A8u: goto L_30057A8;
    case 0x30057ACu: goto L_30057AC;
    case 0x30057B0u: goto L_30057B0;
    case 0x30057B4u: goto L_30057B4;
    case 0x30057B8u: goto L_30057B8;
    case 0x30057BCu: goto L_30057BC;
    case 0x30057C0u: goto L_30057C0;
    case 0x30057C4u: goto L_30057C4;
    case 0x30057C8u: goto L_30057C8;
    case 0x30057CCu: goto L_30057CC;
    case 0x30057D0u: goto L_30057D0;
    default: goto bad;
    }
L_3005740: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_3005744: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_3005748: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_300574C: cyc -= 3; r12 = ldr32(0x3005984u);
L_3005750: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_3005754: cyc -= 3; r0 = r0 - r3;
L_3005758: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_300575C: cyc -= 3; r1 = r1 - r3;
L_3005760: cyc -= 3; { u32 sv = r0; u32 sh = sv << 22; r0 = sh; }
L_3005764: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 26; r0 = sh; }
L_3005768: cyc -= 3; { u32 sv = r1; u32 sh = sv << 22; r1 = sh; }
L_300576C: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 26; r1 = sh; }
L_3005770: cyc -= 3; { u32 sv = r1; u32 sh = sv << 6; r0 = r0 + sh; }
L_3005774: cyc -= 3; r1 = r2;
L_3005778: cyc -= 3; r2 = ldr32(0x3005988u);
L_300577C: cyc -= 3; { pc = 0x30057D8u; goto out; }
L_3005780: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r3 = ldr16(ea); }
L_3005784: cyc -= 3; r3 = r3 + r1;
L_3005788: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_300578C: cyc -= 3; r1 = r1 + r2;
L_3005790: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_3005794: cyc -= 3; r0 = r3;
L_3005798: cyc -= 3; goto L_30057A8;
L_300579C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_30057A0: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_30057A4: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_30057A8: cyc -= 3; r12 = ldr32(0x300598Cu);
L_30057AC: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_30057B0: cyc -= 3; r0 = r0 - r3;
L_30057B4: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_30057B8: cyc -= 3; r1 = r1 - r3;
L_30057BC: cyc -= 3; { u32 sv = r0; u32 sh = sv << 22; r0 = sh; }
L_30057C0: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 26; r0 = sh; }
L_30057C4: cyc -= 3; { u32 sv = r1; u32 sh = sv << 22; r1 = sh; }
L_30057C8: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 26; r1 = sh; }
L_30057CC: cyc -= 3; { u32 sv = r1; u32 sh = sv << 6; r0 = r0 + sh; }
L_30057D0: cyc -= 3; r1 = r2;
    pc = 0x30057D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9654(void)
{
    REGS();
    switch (pc) {
    case 0x30057D4u: goto L_30057D4;
    case 0x30057D8u: goto L_30057D8;
    case 0x30057DCu: goto L_30057DC;
    case 0x30057E0u: goto L_30057E0;
    case 0x30057E4u: goto L_30057E4;
    case 0x30057E8u: goto L_30057E8;
    case 0x30057ECu: goto L_30057EC;
    case 0x30057F0u: goto L_30057F0;
    case 0x30057F4u: goto L_30057F4;
    case 0x30057F8u: goto L_30057F8;
    case 0x30057FCu: goto L_30057FC;
    case 0x3005800u: goto L_3005800;
    case 0x3005804u: goto L_3005804;
    case 0x3005808u: goto L_3005808;
    case 0x300580Cu: goto L_300580C;
    case 0x3005810u: goto L_3005810;
    case 0x3005814u: goto L_3005814;
    case 0x3005818u: goto L_3005818;
    case 0x300581Cu: goto L_300581C;
    case 0x3005820u: goto L_3005820;
    case 0x3005824u: goto L_3005824;
    case 0x3005828u: goto L_3005828;
    case 0x300582Cu: goto L_300582C;
    case 0x3005830u: goto L_3005830;
    case 0x3005834u: goto L_3005834;
    case 0x3005838u: goto L_3005838;
    case 0x300583Cu: goto L_300583C;
    case 0x3005840u: goto L_3005840;
    case 0x3005844u: goto L_3005844;
    case 0x3005848u: goto L_3005848;
    case 0x300584Cu: goto L_300584C;
    case 0x3005850u: goto L_3005850;
    case 0x3005854u: goto L_3005854;
    case 0x3005858u: goto L_3005858;
    case 0x300585Cu: goto L_300585C;
    case 0x3005860u: goto L_3005860;
    default: goto bad;
    }
L_30057D4: cyc -= 3; r2 = ldr32(0x3005990u);
L_30057D8: cyc -= 3; { u32 sv = r1; u32 sh = sv << 3; r2 = r2 + sh; }
L_30057DC: cyc -= 3; { u32 base = r2; u32 ea = base + 0x0u; r1 = ldr32(ea); }
L_30057E0: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r0 = sh; }
L_30057E4: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_30057E8: cyc -= 3; CMP(r0, 0x4000u);
L_30057EC: cyc -= 3; if (fc) { { pc = r14 & ~1u; goto out; } }
L_30057F0: cyc -= 3; { u32 base = r2; u32 ea = base + 0x4u; r1 = ldr32(ea); }
L_30057F4: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r0 = sh; }
L_30057F8: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_30057FC: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3005800: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r3 = ldr16(ea); }
L_3005804: cyc -= 3; r3 = r3 + r1;
L_3005808: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_300580C: cyc -= 3; r1 = r1 + r2;
L_3005810: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_3005814: cyc -= 3; r0 = r3;
L_3005818: cyc -= 3; goto L_3005828;
L_300581C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_3005820: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_3005824: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_3005828: cyc -= 3; r12 = ldr32(0x3005994u);
L_300582C: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_3005830: cyc -= 3; r0 = r0 - r3;
L_3005834: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_3005838: cyc -= 3; r1 = r1 - r3;
L_300583C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 22; r0 = sh; }
L_3005840: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 26; r0 = sh; }
L_3005844: cyc -= 3; { u32 sv = r1; u32 sh = sv << 22; r1 = sh; }
L_3005848: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 26; r1 = sh; }
L_300584C: cyc -= 3; { u32 sv = r1; u32 sh = sv << 6; r0 = r0 + sh; }
L_3005850: cyc -= 3; r1 = r2;
L_3005854: cyc -= 3; r2 = ldr32(0x3005998u);
L_3005858: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; r2 = ldr32(ea); }
L_300585C: cyc -= 3; { u32 base = r2; u32 ea = base + r0; r0 = rd8(ea); }
L_3005860: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3005864u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9655(void)
{
    REGS();
    switch (pc) {
    case 0x3005864u: goto L_3005864;
    case 0x3005868u: goto L_3005868;
    case 0x300586Cu: goto L_300586C;
    case 0x3005870u: goto L_3005870;
    case 0x3005874u: goto L_3005874;
    case 0x3005878u: goto L_3005878;
    case 0x300587Cu: goto L_300587C;
    case 0x3005880u: goto L_3005880;
    case 0x3005884u: goto L_3005884;
    case 0x3005888u: goto L_3005888;
    case 0x300588Cu: goto L_300588C;
    case 0x3005890u: goto L_3005890;
    case 0x3005894u: goto L_3005894;
    case 0x3005898u: goto L_3005898;
    case 0x300589Cu: goto L_300589C;
    case 0x30058A0u: goto L_30058A0;
    case 0x30058A4u: goto L_30058A4;
    case 0x30058A8u: goto L_30058A8;
    case 0x30058ACu: goto L_30058AC;
    case 0x30058B0u: goto L_30058B0;
    case 0x30058B4u: goto L_30058B4;
    case 0x30058B8u: goto L_30058B8;
    case 0x30058BCu: goto L_30058BC;
    case 0x30058C0u: goto L_30058C0;
    case 0x30058C4u: goto L_30058C4;
    default: goto bad;
    }
L_3005864: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r3 = ldr16(ea); }
L_3005868: cyc -= 3; r3 = r3 + r1;
L_300586C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_3005870: cyc -= 3; r1 = r1 + r2;
L_3005874: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_3005878: cyc -= 3; r0 = r3;
L_300587C: cyc -= 3; goto L_300588C;
L_3005880: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r2 = rd8(ea); }
L_3005884: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_3005888: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_300588C: cyc -= 3; r12 = ldr32(0x300599Cu);
L_3005890: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_3005894: cyc -= 3; r0 = r0 - r3;
L_3005898: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_300589C: cyc -= 3; r1 = r1 - r3;
L_30058A0: cyc -= 3; { u32 sv = r0; u32 sh = sv << 22; r0 = sh; }
L_30058A4: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 26; r0 = sh; }
L_30058A8: cyc -= 3; { u32 sv = r1; u32 sh = sv << 22; r1 = sh; }
L_30058AC: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 26; r1 = sh; }
L_30058B0: cyc -= 3; { u32 sv = r1; u32 sh = sv << 6; r0 = r0 + sh; }
L_30058B4: cyc -= 3; r1 = r2;
L_30058B8: cyc -= 3; r2 = ldr32(0x30059A0u);
L_30058BC: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; r1 = ldr32(ea); }
L_30058C0: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = rd8(ea); }
L_30058C4: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x30058C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9656(void)
{
    REGS();
    switch (pc) {
    case 0x30058C8u: goto L_30058C8;
    case 0x30058CCu: goto L_30058CC;
    case 0x30058D0u: goto L_30058D0;
    case 0x30058D4u: goto L_30058D4;
    case 0x30058D8u: goto L_30058D8;
    case 0x30058DCu: goto L_30058DC;
    case 0x30058E0u: goto L_30058E0;
    case 0x30058E4u: goto L_30058E4;
    case 0x30058E8u: goto L_30058E8;
    case 0x30058ECu: goto L_30058EC;
    case 0x30058F0u: goto L_30058F0;
    case 0x30058F4u: goto L_30058F4;
    case 0x30058F8u: goto L_30058F8;
    case 0x30058FCu: goto L_30058FC;
    case 0x3005900u: goto L_3005900;
    case 0x3005904u: goto L_3005904;
    case 0x3005908u: goto L_3005908;
    case 0x300590Cu: goto L_300590C;
    case 0x3005910u: goto L_3005910;
    case 0x3005914u: goto L_3005914;
    case 0x3005918u: goto L_3005918;
    case 0x300591Cu: goto L_300591C;
    case 0x3005920u: goto L_3005920;
    case 0x3005924u: goto L_3005924;
    case 0x3005928u: goto L_3005928;
    case 0x300592Cu: goto L_300592C;
    case 0x3005930u: goto L_3005930;
    case 0x3005934u: goto L_3005934;
    case 0x3005938u: goto L_3005938;
    case 0x300593Cu: goto L_300593C;
    default: goto bad;
    }
L_30058C8: cyc -= 3; { u32 sv = r0; fc = (sv >> 14) & 1; u32 sh = sv << 18; r0 = sh; NZ(r0); }
L_30058CC: cyc -= 3; if (!fc) { r1 = ldr32(0x30059A4u); }
L_30058D0: cyc -= 3; if (fc) { r1 = ldr32(0x30059A8u); }
L_30058D4: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 18; u32 base = r1; u32 ea = base + sh; r0 = rd8(ea); }
L_30058D8: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_30058DC: cyc -= 3; { u32 sv = r0; fc = (sv >> 13) & 1; u32 sh = sv >> 14; r2 = sh; NZ(r2); }
L_30058E0: cyc -= 3; if (!fz) { { pc = r14 & ~1u; goto out; } }
L_30058E4: cyc -= 3; r2 = ldr32(0x30059ACu);
L_30058E8: cyc -= 3; { u32 sv = r1; u32 sh = sv << 3; u32 base = r2; u32 ea = base + sh; r1 = ldr32(ea); }
L_30058EC: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r0 = sh; }
L_30058F0: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_30058F4: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_30058F8: cyc -= 3; r12 = r14;
L_30058FC: cyc -= 3; { r14 = 0x3005900u; { pc = 0x30057D4u; goto out; } }
L_3005900: cyc -= 3; { u32 sv = r0; fc = (sv >> 14) & 1; u32 sh = sv << 18; r0 = sh; NZ(r0); }
L_3005904: cyc -= 3; if (!fc) { r1 = ldr32(0x30059B0u); }
L_3005908: cyc -= 3; if (fc) { r1 = ldr32(0x30059B4u); }
L_300590C: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 17; r0 = sh; }
L_3005910: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_3005914: cyc -= 3; { pc = r12 & ~1u; goto out; }
L_3005918: cyc -= 3; r12 = r14;
L_300591C: cyc -= 3; r3 = r2;
L_3005920: cyc -= 3; { r14 = 0x3005924u; { pc = 0x30057D4u; goto out; } }
L_3005924: cyc -= 3; { u32 sv = r0; fc = (sv >> 14) & 1; u32 sh = sv << 18; r0 = sh; NZ(r0); }
L_3005928: cyc -= 3; if (!fc) { r1 = ldr32(0x30059B8u); }
L_300592C: cyc -= 3; if (fc) { r1 = ldr32(0x30059BCu); }
L_3005930: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 17; r0 = sh; }
L_3005934: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr16(ea); }
L_3005938: cyc -= 3; r0 = r0 & r3;
L_300593C: cyc -= 3; { pc = r12 & ~1u; goto out; }
    pc = 0x3005940u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9657(void)
{
    REGS();
    switch (pc) {
    case 0x3005940u: goto L_3005940;
    case 0x3005944u: goto L_3005944;
    case 0x3005948u: goto L_3005948;
    case 0x300594Cu: goto L_300594C;
    case 0x3005950u: goto L_3005950;
    case 0x3005954u: goto L_3005954;
    case 0x3005958u: goto L_3005958;
    case 0x300595Cu: goto L_300595C;
    case 0x3005960u: goto L_3005960;
    case 0x3005964u: goto L_3005964;
    case 0x3005968u: goto L_3005968;
    case 0x300596Cu: goto L_300596C;
    case 0x3005970u: goto L_3005970;
    case 0x3005974u: goto L_3005974;
    case 0x3005978u: goto L_3005978;
    case 0x300597Cu: goto L_300597C;
    case 0x3005980u: goto L_3005980;
    default: goto bad;
    }
L_3005940: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r3 = ldr16(ea); }
L_3005944: cyc -= 3; r1 = r1 + r3;
L_3005948: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r3 = ldr16(ea); }
L_300594C: cyc -= 3; r2 = r2 + r3;
L_3005950: cyc -= 3; r12 = ldr32(0x30059C0u);
L_3005954: cyc -= 3; { u32 base = r12; u32 ea = base + 0x6u; r3 = ldr16(ea); }
L_3005958: cyc -= 3; r1 = r1 - r3;
L_300595C: cyc -= 3; { u32 base = r12; u32 ea = base + 0x8u; r3 = ldr16(ea); }
L_3005960: cyc -= 3; r2 = r2 - r3;
L_3005964: cyc -= 3; r1 = r1 & 0x3F0u;
L_3005968: cyc -= 3; r2 = r2 & 0x3F0u;
L_300596C: cyc -= 3; { u32 sv = r2; u32 sh = sv << 6; r1 = r1 + sh; }
L_3005970: cyc -= 3; r2 = ldr32(0x30059C4u);
L_3005974: cyc -= 3; { u32 base = r0; u32 ea = base + 0x38u; r3 = rd8(ea); }
L_3005978: cyc -= 3; { u32 sv = r3; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; r2 = ldr32(ea); }
L_300597C: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 4; u32 base = r2; u32 ea = base + sh; r0 = rd8(ea); }
L_3005980: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3005984u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9658(void)
{
    REGS();
    switch (pc) {
    case 0x30059C8u: goto L_30059C8;
    case 0x30059CCu: goto L_30059CC;
    case 0x30059D0u: goto L_30059D0;
    case 0x30059D4u: goto L_30059D4;
    case 0x30059D8u: goto L_30059D8;
    case 0x30059DCu: goto L_30059DC;
    case 0x30059E0u: goto L_30059E0;
    case 0x30059E4u: goto L_30059E4;
    case 0x30059E8u: goto L_30059E8;
    case 0x30059ECu: goto L_30059EC;
    case 0x30059F0u: goto L_30059F0;
    case 0x30059F4u: goto L_30059F4;
    case 0x30059F8u: goto L_30059F8;
    case 0x30059FCu: goto L_30059FC;
    case 0x3005A00u: goto L_3005A00;
    case 0x3005A04u: goto L_3005A04;
    case 0x3005A08u: goto L_3005A08;
    case 0x3005A0Cu: goto L_3005A0C;
    case 0x3005A10u: goto L_3005A10;
    case 0x3005A14u: goto L_3005A14;
    case 0x3005A18u: goto L_3005A18;
    case 0x3005A1Cu: goto L_3005A1C;
    case 0x3005A20u: goto L_3005A20;
    case 0x3005A24u: goto L_3005A24;
    case 0x3005A28u: goto L_3005A28;
    case 0x3005A2Cu: goto L_3005A2C;
    case 0x3005A30u: goto L_3005A30;
    case 0x3005A34u: goto L_3005A34;
    case 0x3005A38u: goto L_3005A38;
    case 0x3005A3Cu: goto L_3005A3C;
    case 0x3005A40u: goto L_3005A40;
    case 0x3005A44u: goto L_3005A44;
    case 0x3005A48u: goto L_3005A48;
    case 0x3005A4Cu: goto L_3005A4C;
    case 0x3005A50u: goto L_3005A50;
    case 0x3005A54u: goto L_3005A54;
    case 0x3005A58u: goto L_3005A58;
    case 0x3005A5Cu: goto L_3005A5C;
    case 0x3005A60u: goto L_3005A60;
    case 0x3005A64u: goto L_3005A64;
    case 0x3005A68u: goto L_3005A68;
    case 0x3005A6Cu: goto L_3005A6C;
    case 0x3005A70u: goto L_3005A70;
    case 0x3005A74u: goto L_3005A74;
    case 0x3005A78u: goto L_3005A78;
    case 0x3005A7Cu: goto L_3005A7C;
    case 0x3005A80u: goto L_3005A80;
    case 0x3005A84u: goto L_3005A84;
    case 0x3005A88u: goto L_3005A88;
    case 0x3005A8Cu: goto L_3005A8C;
    case 0x3005A90u: goto L_3005A90;
    case 0x3005A94u: goto L_3005A94;
    case 0x3005A98u: goto L_3005A98;
    case 0x3005A9Cu: goto L_3005A9C;
    case 0x3005AA0u: goto L_3005AA0;
    case 0x3005AA4u: goto L_3005AA4;
    case 0x3005AA8u: goto L_3005AA8;
    case 0x3005AACu: goto L_3005AAC;
    case 0x3005AB0u: goto L_3005AB0;
    case 0x3005AB4u: goto L_3005AB4;
    case 0x3005AB8u: goto L_3005AB8;
    case 0x3005ABCu: goto L_3005ABC;
    case 0x3005AC0u: goto L_3005AC0;
    case 0x3005AC4u: goto L_3005AC4;
    case 0x3005AC8u: goto L_3005AC8;
    case 0x3005ACCu: goto L_3005ACC;
    case 0x3005AD0u: goto L_3005AD0;
    case 0x3005AD4u: goto L_3005AD4;
    case 0x3005AD8u: goto L_3005AD8;
    case 0x3005ADCu: goto L_3005ADC;
    case 0x3005AE0u: goto L_3005AE0;
    case 0x3005AE4u: goto L_3005AE4;
    case 0x3005AE8u: goto L_3005AE8;
    case 0x3005AECu: goto L_3005AEC;
    case 0x3005AF0u: goto L_3005AF0;
    case 0x3005AF4u: goto L_3005AF4;
    case 0x3005AF8u: goto L_3005AF8;
    case 0x3005AFCu: goto L_3005AFC;
    default: goto bad;
    }
L_30059C8: cyc -= 3; { u32 base = r0; u32 ea = base + 0x10u; r1 = rd8(ea); }
L_30059CC: cyc -= 3; r1 = r1 & 0x80u; NZ(r1);
L_30059D0: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_30059D4: cyc -= 3; r2 = ldr32(0x3005D80u);
L_30059D8: cyc -= 3; r3 = ldr32(0x3005D84u);
L_30059DC: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r1 = rd8(ea); }
L_30059E0: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; w32(ea, r0); }
L_30059E4: cyc -= 3; r1 = r1 + 0x1u;
L_30059E8: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w8(ea, r1); }
L_30059EC: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_30059F0: cyc -= 3; { u32 base = r13, ea = (base - 32) & ~3u, nb = base - 32; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_30059F4: cyc -= 3; r0 = 0x30059FCu + 0x104u;
L_30059F8: cyc -= 3; { u32 base = r0, ea = (base) & ~3u, nb = base + 12; (void)nb; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; }
L_30059FC: cyc -= 3; { u32 base = r10; u32 ea = base + 0x0u; r10 = rd8(ea); }
L_3005A00: cyc -= 3; CMP(r10, 0x0u);
L_3005A04: cyc -= 3; if (fz) { goto L_3005AF8; }
L_3005A08: cyc -= 3; { u32 base = r8_; u32 ea = base + 0x0u; r8_ = ldr32(ea); }
L_3005A0C: cyc -= 3; r7 = r8_;
L_3005A10: cyc -= 3; { u32 base = r8_; u32 ea = base + 0x8u; r4 = ldr32(ea); }
L_3005A14: cyc -= 3; { u32 base = r4; u32 ea = base + 0x10u; r0 = rd8(ea); }
L_3005A18: cyc -= 3; r0 = r0 & 0x80u; NZ(r0);
L_3005A1C: cyc -= 3; if (fz) { goto L_3005AEC; }
L_3005A20: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r0 = rd8(ea); }
L_3005A24: cyc -= 3; r0 = r0 & 0x7u;
L_3005A28: cyc -= 3; r1 = 0x1u;
L_3005A2C: cyc -= 3; { u32 sh = lsl_r(r1, r0 & 255, &dummy); r6 = sh; }
L_3005A30: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r3 = rd8(ea); }
L_3005A34: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Du; r2 = rd8(ea); }
L_3005A38: cyc -= 3; r12 = r10;
L_3005A3C: cyc -= 3; SUBS(r12, r12, 0x1u);
L_3005A40: cyc -= 3; if (fn) { goto L_3005AEC; }
L_3005A44: cyc -= 3; { u32 sv = r12; u32 sh = sv << 2; u32 base = r9; u32 ea = base + sh; r5 = ldr32(ea); }
L_3005A48: cyc -= 3; CMP(r4, r5);
L_3005A4C: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x3005A3Cu; goto out; } goto L_3005A3C; } }
L_3005A50: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Bu; r0 = ldr32(ea); }
L_3005A54: cyc -= 3; r0 = r0 & r6; NZ(r0);
L_3005A58: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x3005A3Cu; goto out; } goto L_3005A3C; } }
L_3005A5C: cyc -= 3; { u32 base = r5; u32 ea = base + 0x10u; r0 = rd8(ea); }
L_3005A60: cyc -= 3; r0 = r0 & 0x80u; NZ(r0);
L_3005A64: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x3005A3Cu; goto out; } goto L_3005A3C; } }
L_3005A68: cyc -= 3; { u32 base = r4; u32 ea = base + 0x38u; r0 = rd8(ea); }
L_3005A6C: cyc -= 3; { u32 base = r5; u32 ea = base + 0x38u; r1 = rd8(ea); }
L_3005A70: cyc -= 3; r0 = r0 & r1; NZ(r0);
L_3005A74: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x3005A3Cu; goto out; } goto L_3005A3C; } }
L_3005A78: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Cu; r0 = rd8(ea); }
L_3005A7C: cyc -= 3; r0 = r0 | r3;
L_3005A80: cyc -= 3; { u32 sv = r0; fc = (sv >> 6) & 1; u32 sh = sv >> 7; r0 = sh; NZ(r0); }
L_3005A84: cyc -= 3; if (fc) { goto L_3005A94; }
L_3005A88: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Du; r0 = rd8(ea); }
L_3005A8C: cyc -= 3; r0 = r0 | r2; NZ(r0);
L_3005A90: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x3005A3Cu; goto out; } goto L_3005A3C; } }
L_3005A94: cyc -= 3; { r14 = 0x3005A98u; { pc = 0x3005B0Cu; goto out; } }
L_3005A98: cyc -= 3; CMP(r0, 0x0u);
L_3005A9C: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x3005A3Cu; goto out; } goto L_3005A3C; } }
L_3005AA0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r3 = rd8(ea); }
L_3005AA4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Du; r0 = rd8(ea); }
L_3005AA8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x43u; r1 = rd8(ea); }
L_3005AAC: cyc -= 3; r2 = r0 | r1;
L_3005AB0: cyc -= 3; { u32 base = r5; u32 ea = base + 0x41u; r0 = rd8(ea); }
L_3005AB4: cyc -= 3; r0 = r0 & 0x80u; NZ(r0);
L_3005AB8: cyc -= 3; if (!fz) { goto L_3005ACC; }
L_3005ABC: cyc -= 3; { u32 base = r5; u32 ea = base + 0x4Cu; w32(ea, r4); }
L_3005AC0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x40u; r0 = rd8(ea); }
L_3005AC4: cyc -= 3; r0 = r0 | 0x80u;
L_3005AC8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x41u; w8(ea, r0); }
L_3005ACC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x41u; r0 = rd8(ea); }
L_3005AD0: cyc -= 3; r0 = r0 & 0x80u; NZ(r0);
L_3005AD4: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x3005A3Cu; goto out; } goto L_3005A3C; } }
L_3005AD8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x4Cu; w32(ea, r5); }
L_3005ADC: cyc -= 3; { u32 base = r5; u32 ea = base + 0x40u; r0 = rd8(ea); }
L_3005AE0: cyc -= 3; r0 = r0 | 0x80u;
L_3005AE4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x41u; w8(ea, r0); }
L_3005AE8: cyc -= 3; { if (cyc <= 0) { pc = 0x3005A3Cu; goto out; } goto L_3005A3C; }
L_3005AEC: cyc -= 3; { u32 base = r8_; u32 ea = base + 0x4u; r8_ = ldr32(ea); }
L_3005AF0: cyc -= 3; CMP(r8_, r7);
L_3005AF4: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x3005A10u; goto out; } goto L_3005A10; } }
L_3005AF8: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 32; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_3005AFC: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3005B00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9659(void)
{
    REGS();
    switch (pc) {
    case 0x3005B0Cu: goto L_3005B0C;
    case 0x3005B10u: goto L_3005B10;
    case 0x3005B14u: goto L_3005B14;
    case 0x3005B18u: goto L_3005B18;
    case 0x3005B1Cu: goto L_3005B1C;
    case 0x3005B20u: goto L_3005B20;
    case 0x3005B24u: goto L_3005B24;
    case 0x3005B28u: goto L_3005B28;
    case 0x3005B2Cu: goto L_3005B2C;
    case 0x3005B30u: goto L_3005B30;
    case 0x3005B34u: goto L_3005B34;
    case 0x3005B38u: goto L_3005B38;
    case 0x3005B3Cu: goto L_3005B3C;
    case 0x3005B40u: goto L_3005B40;
    case 0x3005B44u: goto L_3005B44;
    case 0x3005B48u: goto L_3005B48;
    case 0x3005B4Cu: goto L_3005B4C;
    case 0x3005B50u: goto L_3005B50;
    case 0x3005B54u: goto L_3005B54;
    case 0x3005B58u: goto L_3005B58;
    case 0x3005B5Cu: goto L_3005B5C;
    case 0x3005B60u: goto L_3005B60;
    case 0x3005B64u: goto L_3005B64;
    case 0x3005B68u: goto L_3005B68;
    case 0x3005B6Cu: goto L_3005B6C;
    case 0x3005B70u: goto L_3005B70;
    case 0x3005B74u: goto L_3005B74;
    case 0x3005B78u: goto L_3005B78;
    case 0x3005B7Cu: goto L_3005B7C;
    case 0x3005B80u: goto L_3005B80;
    case 0x3005B84u: goto L_3005B84;
    case 0x3005B88u: goto L_3005B88;
    case 0x3005B8Cu: goto L_3005B8C;
    case 0x3005B90u: goto L_3005B90;
    case 0x3005B94u: goto L_3005B94;
    case 0x3005B98u: goto L_3005B98;
    case 0x3005B9Cu: goto L_3005B9C;
    case 0x3005BA0u: goto L_3005BA0;
    case 0x3005BA4u: goto L_3005BA4;
    case 0x3005BA8u: goto L_3005BA8;
    case 0x3005BACu: goto L_3005BAC;
    case 0x3005BB0u: goto L_3005BB0;
    case 0x3005BB4u: goto L_3005BB4;
    case 0x3005BB8u: goto L_3005BB8;
    case 0x3005BBCu: goto L_3005BBC;
    case 0x3005BC0u: goto L_3005BC0;
    case 0x3005BC4u: goto L_3005BC4;
    case 0x3005BC8u: goto L_3005BC8;
    case 0x3005BCCu: goto L_3005BCC;
    case 0x3005BD0u: goto L_3005BD0;
    case 0x3005BD4u: goto L_3005BD4;
    case 0x3005BD8u: goto L_3005BD8;
    case 0x3005BDCu: goto L_3005BDC;
    case 0x3005BE0u: goto L_3005BE0;
    case 0x3005BE4u: goto L_3005BE4;
    case 0x3005BE8u: goto L_3005BE8;
    case 0x3005BECu: goto L_3005BEC;
    case 0x3005BF0u: goto L_3005BF0;
    case 0x3005BF4u: goto L_3005BF4;
    case 0x3005BF8u: goto L_3005BF8;
    case 0x3005BFCu: goto L_3005BFC;
    case 0x3005C00u: goto L_3005C00;
    case 0x3005C04u: goto L_3005C04;
    case 0x3005C08u: goto L_3005C08;
    case 0x3005C0Cu: goto L_3005C0C;
    case 0x3005C10u: goto L_3005C10;
    case 0x3005C14u: goto L_3005C14;
    case 0x3005C18u: goto L_3005C18;
    case 0x3005C1Cu: goto L_3005C1C;
    case 0x3005C20u: goto L_3005C20;
    case 0x3005C24u: goto L_3005C24;
    case 0x3005C28u: goto L_3005C28;
    case 0x3005C2Cu: goto L_3005C2C;
    case 0x3005C30u: goto L_3005C30;
    case 0x3005C34u: goto L_3005C34;
    case 0x3005C38u: goto L_3005C38;
    case 0x3005C3Cu: goto L_3005C3C;
    case 0x3005C40u: goto L_3005C40;
    case 0x3005C44u: goto L_3005C44;
    case 0x3005C48u: goto L_3005C48;
    case 0x3005C4Cu: goto L_3005C4C;
    case 0x3005C50u: goto L_3005C50;
    case 0x3005C54u: goto L_3005C54;
    case 0x3005C58u: goto L_3005C58;
    case 0x3005C5Cu: goto L_3005C5C;
    case 0x3005C60u: goto L_3005C60;
    case 0x3005C64u: goto L_3005C64;
    case 0x3005C68u: goto L_3005C68;
    case 0x3005C6Cu: goto L_3005C6C;
    case 0x3005C70u: goto L_3005C70;
    case 0x3005C74u: goto L_3005C74;
    case 0x3005C78u: goto L_3005C78;
    case 0x3005C7Cu: goto L_3005C7C;
    case 0x3005C80u: goto L_3005C80;
    case 0x3005C84u: goto L_3005C84;
    case 0x3005C88u: goto L_3005C88;
    case 0x3005C8Cu: goto L_3005C8C;
    case 0x3005C90u: goto L_3005C90;
    case 0x3005C94u: goto L_3005C94;
    case 0x3005C98u: goto L_3005C98;
    case 0x3005C9Cu: goto L_3005C9C;
    case 0x3005CA0u: goto L_3005CA0;
    default: goto bad;
    }
L_3005B0C: cyc -= 3; { u32 base = r13, ea = (base - 32) & ~3u, nb = base - 32; (void)nb; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r12); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_3005B10: cyc -= 3; { u32 base = r4; u32 ea = base + 0x48u; r6 = ldr32(ea); }
L_3005B14: cyc -= 3; { u32 base = r5; u32 ea = base + 0x48u; r7 = ldr32(ea); }
L_3005B18: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_3005B1C: cyc -= 3; { u32 base = r5; u32 ea = base + 0x2Eu; r1 = ldr16(ea); }
L_3005B20: cyc -= 3; r0 = r0 - r1;
L_3005B24: cyc -= 3; { u32 base = r6; u32 ea = base + 0x0u; r1 = ldrsb(ea); }
L_3005B28: cyc -= 3; r0 = r0 + r1;
L_3005B2C: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; r1 = ldrsb(ea); }
L_3005B30: cyc -= 3; r0 = r0 - r1;
L_3005B34: cyc -= 3; { u32 base = r6; u32 ea = base + 0x6u; r1 = rd8(ea); }
L_3005B38: cyc -= 3; { u32 base = r7; u32 ea = base + 0x6u; r2 = rd8(ea); }
L_3005B3C: cyc -= 3; r1 = r1 + r2;
L_3005B40: cyc -= 3; r2 = r0 + r1;
L_3005B44: cyc -= 3; { u32 sv = r1; u32 sh = sv << 1; CMP(r2, sh); }
L_3005B48: cyc -= 3; if (fc && !fz) { goto L_3005C9C; }
L_3005B4C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_3005B50: cyc -= 3; { u32 base = r5; u32 ea = base + 0x32u; r2 = ldr16(ea); }
L_3005B54: cyc -= 3; r1 = r1 - r2;
L_3005B58: cyc -= 3; { u32 base = r6; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_3005B5C: cyc -= 3; r1 = r1 + r2;
L_3005B60: cyc -= 3; { u32 base = r7; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_3005B64: cyc -= 3; r1 = r1 - r2;
L_3005B68: cyc -= 3; { u32 base = r6; u32 ea = base + 0x7u; r2 = rd8(ea); }
L_3005B6C: cyc -= 3; { u32 base = r7; u32 ea = base + 0x7u; r3 = rd8(ea); }
L_3005B70: cyc -= 3; r2 = r2 + r3;
L_3005B74: cyc -= 3; r3 = r1 + r2;
L_3005B78: cyc -= 3; { u32 sv = r2; u32 sh = sv << 1; CMP(r3, sh); }
L_3005B7C: cyc -= 3; if (fc && !fz) { goto L_3005C9C; }
L_3005B80: cyc -= 3; r2 = 0x5u;
L_3005B84: cyc -= 3; r3 = 0x5u;
L_3005B88: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r8_ = ldr32(ea); }
L_3005B8C: cyc -= 3; r8_ = r8_ & 0x10u; NZ(r8_);
L_3005B90: cyc -= 3; if (!fz) { { u32 base = r6; u32 ea = base + 0x8u; r2 = rd8(ea); } }
L_3005B94: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Cu; r8_ = ldr32(ea); }
L_3005B98: cyc -= 3; r8_ = r8_ & 0x10u; NZ(r8_);
L_3005B9C: cyc -= 3; if (!fz) { { u32 base = r7; u32 ea = base + 0x8u; r3 = rd8(ea); } }
L_3005BA0: cyc -= 3; r2 = r2 + r3;
L_3005BA4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x36u; r8_ = ldrsh(ea); }
L_3005BA8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x36u; r9 = ldrsh(ea); }
L_3005BAC: cyc -= 3; r8_ = r8_ - r9;
L_3005BB0: cyc -= 3; r8_ = r2 + r8_;
L_3005BB4: cyc -= 3; { u32 sv = r2; u32 sh = sv << 1; CMP(r8_, sh); }
L_3005BB8: cyc -= 3; if (fc && !fz) { goto L_3005C9C; }
L_3005BBC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r2 = rd8(ea); }
L_3005BC0: cyc -= 3; r2 = r2 & 0x20u;
L_3005BC4: cyc -= 3; { u32 sv = r2; u32 sh = sv >> 3; r2 = sh; }
L_3005BC8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Cu; r3 = rd8(ea); }
L_3005BCC: cyc -= 3; r3 = r3 & 0x20u;
L_3005BD0: cyc -= 3; { u32 sv = r3; u32 sh = sv >> 2; ADDS(r2, r2, sh); }
L_3005BD4: cyc -= 3; if (fz) { goto L_3005BE8; }
L_3005BD8: cyc -= 3; r3 = 0x3005BE0u + 0x180u;
L_3005BDC: cyc -= 3; { u32 base = r3; u32 ea = base + r2; r2 = ldr32(ea); }
L_3005BE0: cyc -= 3; r14 = 0x3005BE8u;
L_3005BE4: cyc -= 3; { pc = r2 & ~1u; goto out; }
L_3005BE8: cyc -= 3; r2 = 0x0u;
L_3005BEC: cyc -= 3; r12 = 0x0u;
L_3005BF0: cyc -= 3; { r14 = 0x3005BF4u; { pc = 0x30060F0u; goto out; } }
L_3005BF4: cyc -= 3; r6 = r0;
L_3005BF8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Fu; r1 = rd8(ea); }
L_3005BFC: cyc -= 3; r0 = 0x22u;
L_3005C00: cyc -= 3; r1 = r0 * r1; cyc -= 3;
L_3005C04: cyc -= 3; { u32 base = r4; u32 ea = base + 0x40u; r0 = rd8(ea); }
L_3005C08: cyc -= 3; r0 = r0 + r1;
L_3005C0C: cyc -= 3; r1 = 0xCu;
L_3005C10: cyc -= 3; r2 = r0 * r1; cyc -= 3;
L_3005C14: cyc -= 3; r1 = ldr32(0x3005D88u);
L_3005C18: cyc -= 3; r3 = r2 + r1;
L_3005C1C: cyc -= 3; r1 = 0x0u;
L_3005C20: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_3005C24: cyc -= 3; CMP(r0, 0xFFu);
L_3005C28: cyc -= 3; if (fz) { { u32 base = r3; u32 ea = base + 0x2u; r1 = ldr16(ea); } }
L_3005C2C: cyc -= 3; r0 = ldr32(0x3005D8Cu);
L_3005C30: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r0; u32 ea = base + sh; r7 = ldr32(ea); }
L_3005C34: cyc -= 3; r0 = r4;
L_3005C38: cyc -= 3; r1 = r5;
L_3005C3C: cyc -= 3; r2 = r6;
L_3005C40: cyc -= 3; r14 = 0x3005C48u;
L_3005C44: cyc -= 3; { pc = r7 & ~1u; goto out; }
L_3005C48: cyc -= 3; CMP(r0, 0x0u);
L_3005C4C: cyc -= 3; if (fz) { goto L_3005C94; }
L_3005C50: cyc -= 3; CMP(r0, 0x2u);
L_3005C54: cyc -= 3; if (fz) { goto L_3005C90; }
L_3005C58: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Cu; r0 = rd8(ea); }
L_3005C5C: cyc -= 3; r0 = r0 & 0x80u;
L_3005C60: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 5; r0 = sh; }
L_3005C64: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Cu; r1 = rd8(ea); }
L_3005C68: cyc -= 3; r1 = r1 & 0x80u;
L_3005C6C: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 4; r1 = sh; }
L_3005C70: cyc -= 3; r0 = r0 + r1;
L_3005C74: cyc -= 3; r1 = 0x3005C7Cu + 0xF4u;
L_3005C78: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = ldr32(ea); }
L_3005C7C: cyc -= 3; r14 = 0x3005C84u;
L_3005C80: cyc -= 3; { pc = r0 & ~1u; goto out; }
L_3005C84: cyc -= 3; { u32 base = r5; u32 ea = base + 0x3Eu; w8(ea, r6); }
L_3005C88: cyc -= 3; r6 = r6 ^ 0x10u;
L_3005C8C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3Eu; w8(ea, r6); }
L_3005C90: cyc -= 3; r0 = 0x1u;
L_3005C94: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 32; (void)nb; r13 = nb; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r12 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_3005C98: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3005C9C: cyc -= 3; r0 = 0x0u;
L_3005CA0: cyc -= 3; { if (cyc <= 0) { pc = 0x3005C94u; goto out; } goto L_3005C94; }
    pc = 0x3005CA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9660(void)
{
    REGS();
    switch (pc) {
    case 0x3005CA4u: goto L_3005CA4;
    case 0x3005CA8u: goto L_3005CA8;
    case 0x3005CACu: goto L_3005CAC;
    case 0x3005CB0u: goto L_3005CB0;
    case 0x3005CB4u: goto L_3005CB4;
    case 0x3005CB8u: goto L_3005CB8;
    case 0x3005CBCu: goto L_3005CBC;
    case 0x3005CC0u: goto L_3005CC0;
    case 0x3005CC4u: goto L_3005CC4;
    case 0x3005CC8u: goto L_3005CC8;
    case 0x3005CCCu: goto L_3005CCC;
    case 0x3005CD0u: goto L_3005CD0;
    case 0x3005CD4u: goto L_3005CD4;
    case 0x3005CD8u: goto L_3005CD8;
    case 0x3005CDCu: goto L_3005CDC;
    case 0x3005CE0u: goto L_3005CE0;
    case 0x3005CE4u: goto L_3005CE4;
    case 0x3005CE8u: goto L_3005CE8;
    case 0x3005CECu: goto L_3005CEC;
    case 0x3005CF0u: goto L_3005CF0;
    case 0x3005CF4u: goto L_3005CF4;
    case 0x3005CF8u: goto L_3005CF8;
    case 0x3005CFCu: goto L_3005CFC;
    case 0x3005D00u: goto L_3005D00;
    case 0x3005D04u: goto L_3005D04;
    case 0x3005D08u: goto L_3005D08;
    case 0x3005D0Cu: goto L_3005D0C;
    case 0x3005D10u: goto L_3005D10;
    case 0x3005D14u: goto L_3005D14;
    default: goto bad;
    }
L_3005CA4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_3005CA8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x2Eu; r1 = ldr16(ea); }
L_3005CAC: cyc -= 3; r0 = r0 - r1;
L_3005CB0: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; r1 = ldrsb(ea); }
L_3005CB4: cyc -= 3; r0 = r0 - r1;
L_3005CB8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_3005CBC: cyc -= 3; { u32 base = r5; u32 ea = base + 0x32u; r2 = ldr16(ea); }
L_3005CC0: cyc -= 3; r1 = r1 - r2;
L_3005CC4: cyc -= 3; { u32 base = r7; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_3005CC8: cyc -= 3; r1 = r1 - r2;
L_3005CCC: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3005CD0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_3005CD4: cyc -= 3; { u32 base = r5; u32 ea = base + 0x2Eu; r1 = ldr16(ea); }
L_3005CD8: cyc -= 3; r0 = r0 - r1;
L_3005CDC: cyc -= 3; { u32 base = r6; u32 ea = base + 0x0u; r1 = ldrsb(ea); }
L_3005CE0: cyc -= 3; r0 = r0 + r1;
L_3005CE4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_3005CE8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x32u; r2 = ldr16(ea); }
L_3005CEC: cyc -= 3; r1 = r1 - r2;
L_3005CF0: cyc -= 3; { u32 base = r6; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_3005CF4: cyc -= 3; r1 = r1 + r2;
L_3005CF8: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3005CFC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r0 = ldr16(ea); }
L_3005D00: cyc -= 3; { u32 base = r5; u32 ea = base + 0x2Eu; r1 = ldr16(ea); }
L_3005D04: cyc -= 3; r0 = r0 - r1;
L_3005D08: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r1 = ldr16(ea); }
L_3005D0C: cyc -= 3; { u32 base = r5; u32 ea = base + 0x32u; r2 = ldr16(ea); }
L_3005D10: cyc -= 3; r1 = r1 - r2;
L_3005D14: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3005D18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9661(void)
{
    REGS();
    switch (pc) {
    case 0x3005D18u: goto L_3005D18;
    case 0x3005D1Cu: goto L_3005D1C;
    case 0x3005D20u: goto L_3005D20;
    case 0x3005D24u: goto L_3005D24;
    case 0x3005D28u: goto L_3005D28;
    case 0x3005D2Cu: goto L_3005D2C;
    case 0x3005D30u: goto L_3005D30;
    case 0x3005D34u: goto L_3005D34;
    case 0x3005D38u: goto L_3005D38;
    case 0x3005D3Cu: goto L_3005D3C;
    case 0x3005D40u: goto L_3005D40;
    case 0x3005D44u: goto L_3005D44;
    case 0x3005D48u: goto L_3005D48;
    case 0x3005D4Cu: goto L_3005D4C;
    case 0x3005D50u: goto L_3005D50;
    case 0x3005D54u: goto L_3005D54;
    case 0x3005D58u: goto L_3005D58;
    case 0x3005D5Cu: goto L_3005D5C;
    default: goto bad;
    }
L_3005D18: cyc -= 3; { u32 base = r5; u32 ea = base + 0x15u; r0 = rd8(ea); }
L_3005D1C: cyc -= 3; r0 = r0 ^ 0x10u;
L_3005D20: cyc -= 3; goto L_3005D28;
L_3005D24: cyc -= 3; { u32 base = r4; u32 ea = base + 0x15u; r0 = rd8(ea); }
L_3005D28: cyc -= 3; r1 = r0 - 0x8u;
L_3005D2C: cyc -= 3; r1 = r1 & 0x1Fu;
L_3005D30: cyc -= 3; r1 = r6 - r1;
L_3005D34: cyc -= 3; r1 = r1 & 0x1Fu;
L_3005D38: cyc -= 3; CMP(r1, 0x11u);
L_3005D3C: cyc -= 3; if (!fc) { { pc = r14 & ~1u; goto out; } }
L_3005D40: cyc -= 3; r0 = r6 - r0;
L_3005D44: cyc -= 3; r0 = r0 - 0x8u;
L_3005D48: cyc -= 3; r0 = r0 & 0x1Fu;
L_3005D4C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r6 = r6 - sh; }
L_3005D50: cyc -= 3; r6 = r6 & 0x1Fu;
L_3005D54: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3005D58: cyc -= 3; { u32 base = r4; u32 ea = base + 0x15u; r6 = rd8(ea); }
L_3005D5C: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3005D60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9662(void)
{
    REGS();
    switch (pc) {
    case 0x3005D90u: goto L_3005D90;
    case 0x3005D94u: goto L_3005D94;
    case 0x3005D98u: goto L_3005D98;
    case 0x3005D9Cu: goto L_3005D9C;
    case 0x3005DA0u: goto L_3005DA0;
    case 0x3005DA4u: goto L_3005DA4;
    case 0x3005DA8u: goto L_3005DA8;
    case 0x3005DACu: goto L_3005DAC;
    case 0x3005DB0u: goto L_3005DB0;
    case 0x3005DB4u: goto L_3005DB4;
    case 0x3005DB8u: goto L_3005DB8;
    case 0x3005DBCu: goto L_3005DBC;
    case 0x3005DC0u: goto L_3005DC0;
    case 0x3005DC4u: goto L_3005DC4;
    case 0x3005DC8u: goto L_3005DC8;
    case 0x3005DCCu: goto L_3005DCC;
    case 0x3005DD0u: goto L_3005DD0;
    case 0x3005DD4u: goto L_3005DD4;
    case 0x3005DD8u: goto L_3005DD8;
    case 0x3005DDCu: goto L_3005DDC;
    case 0x3005DE0u: goto L_3005DE0;
    case 0x3005DE4u: goto L_3005DE4;
    case 0x3005DE8u: goto L_3005DE8;
    case 0x3005DECu: goto L_3005DEC;
    case 0x3005DF0u: goto L_3005DF0;
    case 0x3005DF4u: goto L_3005DF4;
    case 0x3005DF8u: goto L_3005DF8;
    case 0x3005DFCu: goto L_3005DFC;
    case 0x3005E00u: goto L_3005E00;
    case 0x3005E04u: goto L_3005E04;
    case 0x3005E08u: goto L_3005E08;
    case 0x3005E0Cu: goto L_3005E0C;
    case 0x3005E10u: goto L_3005E10;
    case 0x3005E14u: goto L_3005E14;
    case 0x3005E18u: goto L_3005E18;
    case 0x3005E1Cu: goto L_3005E1C;
    default: goto bad;
    }
L_3005D90: cyc -= 3; r3 = 0x4000000u;
L_3005D94: cyc -= 3; r3 = r3 + 0x200u;
L_3005D98: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r2 = ldr32(ea); }
L_3005D9C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x8u; r1 = ldr16(ea); }
L_3005DA0: cyc -= 3; r0 = G.spsr;
L_3005DA4: cyc -= 3; { u32 base = r13, ea = (base - 20) & ~3u, nb = base - 20; (void)nb; w32(ea, r0); ea += 4; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_3005DA8: cyc -= 3; { u32 sv = r2; u32 sh = sv >> 16; r1 = r2 & sh; }
L_3005DAC: cyc -= 3; { fc = 0; r0 = r1 & 0x2000u; NZ(r0); }
L_3005DB0: cyc -= 3; if (!fz) { { pc = 0x3005E48u; goto out; } }
L_3005DB4: cyc -= 3; r12 = 0x4u;
L_3005DB8: cyc -= 3; r0 = r1 & 0x80u; NZ(r0);
L_3005DBC: cyc -= 3; if (!fz) { goto L_3005DE8; }
L_3005DC0: cyc -= 3; r12 = 0xCu;
L_3005DC4: cyc -= 3; r0 = r1 & 0x4u; NZ(r0);
L_3005DC8: cyc -= 3; if (!fz) { goto L_3005DE8; }
L_3005DCC: cyc -= 3; r12 = 0x10u;
L_3005DD0: cyc -= 3; r0 = r1 & 0x1u; NZ(r0);
L_3005DD4: cyc -= 3; if (!fz) { goto L_3005DE8; }
L_3005DD8: cyc -= 3; r12 = 0x14u;
L_3005DDC: cyc -= 3; r0 = r1 & 0x40u; NZ(r0);
L_3005DE0: cyc -= 3; if (!fz) { goto L_3005DE8; }
L_3005DE4: cyc -= 3; r12 = 0x0u;
L_3005DE8: cyc -= 3; { u32 base = r3; u32 ea = base + 0x2u; w16(ea, r0); }
L_3005DEC: cyc -= 3; r2 = r2 & ~r0;
L_3005DF0: cyc -= 3; r1 = ldr32(0x3005E58u);
L_3005DF4: cyc -= 3; r1 = r1 & r2;
L_3005DF8: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w16(ea, r1); }
L_3005DFC: cyc -= 3; SAVE(); r3 = cpu_get_cpsr();
L_3005E00: cyc -= 3; r3 = r3 & ~0xDFu;
L_3005E04: cyc -= 3; r3 = r3 | 0x1Fu;
L_3005E08: cyc -= 3; { u32 v = r3; SAVE(); cpu_msr(v, 9, 0); LOAD(); }
L_3005E0C: cyc -= 3; r1 = ldr32(0x3005E5Cu);
L_3005E10: cyc -= 3; { u32 base = r1; u32 ea = base + r12; r0 = ldr32(ea); }
L_3005E14: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_3005E18: cyc -= 3; r14 = 0x3005E20u;
L_3005E1C: cyc -= 3; { pc = r0 & ~1u; goto out; }
    pc = 0x3005E20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9663(void)
{
    REGS();
    switch (pc) {
    case 0x3005E20u: goto L_3005E20;
    case 0x3005E24u: goto L_3005E24;
    case 0x3005E28u: goto L_3005E28;
    case 0x3005E2Cu: goto L_3005E2C;
    case 0x3005E30u: goto L_3005E30;
    case 0x3005E34u: goto L_3005E34;
    case 0x3005E38u: goto L_3005E38;
    case 0x3005E3Cu: goto L_3005E3C;
    case 0x3005E40u: goto L_3005E40;
    case 0x3005E44u: goto L_3005E44;
    case 0x3005E48u: goto L_3005E48;
    case 0x3005E4Cu: goto L_3005E4C;
    case 0x3005E50u: goto L_3005E50;
    case 0x3005E54u: goto L_3005E54;
    default: goto bad;
    }
L_3005E20: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; r14 = rd32(ea); ea += 4; }
L_3005E24: cyc -= 3; SAVE(); r3 = cpu_get_cpsr();
L_3005E28: cyc -= 3; r3 = r3 & ~0xDFu;
L_3005E2C: cyc -= 3; r3 = r3 | 0x92u;
L_3005E30: cyc -= 3; { u32 v = r3; SAVE(); cpu_msr(v, 9, 0); LOAD(); }
L_3005E34: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 20; (void)nb; r13 = nb; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_3005E38: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w16(ea, r2); }
L_3005E3C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x8u; w16(ea, r1); }
L_3005E40: cyc -= 3; { u32 v = r0; SAVE(); cpu_msr(v, 9, 1); LOAD(); }
L_3005E44: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3005E48: cyc -= 3; r0 = 0x0u;
L_3005E4C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x8u; w16(ea, r0); }
L_3005E50: cyc -= 3; { u32 base = r3; u32 ea = base - 0x17Cu; w8(ea, r0); }
L_3005E54: cyc -= 3; { if (cyc <= 0) { pc = 0x3005E54u; goto out; } goto L_3005E54; }
    pc = 0x3005E58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9664(void)
{
    REGS();
    switch (pc) {
    case 0x3005E60u: goto L_3005E60;
    case 0x3005E64u: goto L_3005E64;
    case 0x3005E68u: goto L_3005E68;
    case 0x3005E6Cu: goto L_3005E6C;
    case 0x3005E70u: goto L_3005E70;
    case 0x3005E74u: goto L_3005E74;
    case 0x3005E78u: goto L_3005E78;
    case 0x3005E7Cu: goto L_3005E7C;
    case 0x3005E80u: goto L_3005E80;
    case 0x3005E84u: goto L_3005E84;
    case 0x3005E88u: goto L_3005E88;
    case 0x3005E8Cu: goto L_3005E8C;
    case 0x3005E90u: goto L_3005E90;
    case 0x3005E94u: goto L_3005E94;
    case 0x3005E98u: goto L_3005E98;
    case 0x3005E9Cu: goto L_3005E9C;
    case 0x3005EA0u: goto L_3005EA0;
    case 0x3005EA4u: goto L_3005EA4;
    case 0x3005EA8u: goto L_3005EA8;
    case 0x3005EACu: goto L_3005EAC;
    case 0x3005EB0u: goto L_3005EB0;
    case 0x3005EB4u: goto L_3005EB4;
    case 0x3005EB8u: goto L_3005EB8;
    case 0x3005EBCu: goto L_3005EBC;
    case 0x3005EC0u: goto L_3005EC0;
    case 0x3005EC4u: goto L_3005EC4;
    case 0x3005EC8u: goto L_3005EC8;
    case 0x3005ECCu: goto L_3005ECC;
    case 0x3005ED0u: goto L_3005ED0;
    case 0x3005ED4u: goto L_3005ED4;
    case 0x3005ED8u: goto L_3005ED8;
    case 0x3005EDCu: goto L_3005EDC;
    case 0x3005EE0u: goto L_3005EE0;
    case 0x3005EE4u: goto L_3005EE4;
    case 0x3005EE8u: goto L_3005EE8;
    case 0x3005EECu: goto L_3005EEC;
    case 0x3005EF0u: goto L_3005EF0;
    case 0x3005EF4u: goto L_3005EF4;
    case 0x3005EF8u: goto L_3005EF8;
    case 0x3005EFCu: goto L_3005EFC;
    case 0x3005F00u: goto L_3005F00;
    case 0x3005F04u: goto L_3005F04;
    case 0x3005F08u: goto L_3005F08;
    case 0x3005F0Cu: goto L_3005F0C;
    case 0x3005F10u: goto L_3005F10;
    case 0x3005F14u: goto L_3005F14;
    default: goto bad;
    }
L_3005E60: cyc -= 3; { u32 sv = r1; u32 sh = sv >> 3; r3 = r0 + sh; }
L_3005E64: cyc -= 3; r1 = r1 & 0x7u;
L_3005E68: cyc -= 3; r0 = ldr32(0x3005F18u);
L_3005E6C: cyc -= 3; { u32 sh = lsl_r(r0, r1 & 255, &dummy); r1 = sh; }
L_3005E70: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_3005E74: cyc -= 3; r0 = r0 & r1; NZ(r0);
L_3005E78: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_3005E7C: cyc -= 3; { u32 sv = r1; fc = (sv >> 31) & 1; u32 sh = sv << 1; r1 = sh; NZ(r1); }
L_3005E80: cyc -= 3; if (fc) { r1 = r1 + 0x1u; }
L_3005E84: cyc -= 3; if (fc) { r3 = r3 + 0x1u; }
L_3005E88: cyc -= 3; SUBS(r2, r2, 0x1u);
L_3005E8C: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x3005E70u; goto out; } goto L_3005E70; } }
L_3005E90: cyc -= 3; r0 = 0x1u;
L_3005E94: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3005E98: cyc -= 3; { u32 base = r13, ea = (base - 32) & ~3u, nb = base - 32; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r11); ea += 4; r13 = nb; }
L_3005E9C: cyc -= 3; r3 = r2 * r3; cyc -= 3;
L_3005EA0: cyc -= 3; r4 = 0x400u;
L_3005EA4: cyc -= 3; { u32 sv = r2; u32 sh = sv << 2; r2 = r4 - sh; }
L_3005EA8: cyc -= 3; r7 = ldr32(0x3005F1Cu);
L_3005EAC: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; r7 = rd8(ea); }
L_3005EB0: cyc -= 3; r12 = ldr32(0x3005F20u);
L_3005EB4: cyc -= 3; { u32 sv = r7; u32 sh = sv << 4; r12 = r12 + sh; }
L_3005EB8: cyc -= 3; { u32 base = r12, ea = (base) & ~3u, nb = base + 12; (void)nb; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; }
L_3005EBC: cyc -= 3; r7 = 0x3Eu;
L_3005EC0: cyc -= 3; r12 = 0x10u;
L_3005EC4: cyc -= 3; { u32 base = r0; u32 ea = base; r0 = base + 0x2u; r6 = ldr16(ea); }
L_3005EC8: cyc -= 3; { u32 sv = r6; u32 sh = sv << 1; r6 = sh; }
L_3005ECC: cyc -= 3; r4 = r7 & r6;
L_3005ED0: cyc -= 3; r4 = r2 * r4 + r3; cyc -= 3;
L_3005ED4: cyc -= 3; { u32 sv = r6; u32 sh = sv >> 5; r5 = r7 & sh; }
L_3005ED8: cyc -= 3; r5 = r2 * r5 + r3; cyc -= 3;
L_3005EDC: cyc -= 3; { u32 sv = r6; u32 sh = sv >> 10; r6 = r7 & sh; }
L_3005EE0: cyc -= 3; r6 = r2 * r6 + r3; cyc -= 3;
L_3005EE4: cyc -= 3; { u32 sv = r4; u32 sh = sv >> 10; r4 = r7 & sh; }
L_3005EE8: cyc -= 3; { u32 sv = r5; u32 sh = sv >> 10; r5 = r7 & sh; }
L_3005EEC: cyc -= 3; { u32 sv = r6; u32 sh = sv >> 10; r6 = r7 & sh; }
L_3005EF0: cyc -= 3; { u32 base = r8_; u32 ea = base + r4; r4 = ldr16(ea); }
L_3005EF4: cyc -= 3; { u32 base = r9; u32 ea = base + r5; r5 = ldr16(ea); }
L_3005EF8: cyc -= 3; { u32 base = r10; u32 ea = base + r6; r6 = ldr16(ea); }
L_3005EFC: cyc -= 3; r4 = r4 | r5;
L_3005F00: cyc -= 3; r4 = r4 | r6;
L_3005F04: cyc -= 3; { u32 base = r1; u32 ea = base; r1 = base + 0x2u; w16(ea, r4); }
L_3005F08: cyc -= 3; SUBS(r12, r12, 0x1u);
L_3005F0C: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x3005EC4u; goto out; } goto L_3005EC4; } }
L_3005F10: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 32; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r11 = rd32(ea); ea += 4; }
L_3005F14: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3005F18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9665(void)
{
    REGS();
    switch (pc) {
    case 0x3005F24u: goto L_3005F24;
    case 0x3005F28u: goto L_3005F28;
    case 0x3005F2Cu: goto L_3005F2C;
    case 0x3005F30u: goto L_3005F30;
    case 0x3005F34u: goto L_3005F34;
    case 0x3005F38u: goto L_3005F38;
    case 0x3005F3Cu: goto L_3005F3C;
    case 0x3005F40u: goto L_3005F40;
    case 0x3005F44u: goto L_3005F44;
    case 0x3005F48u: goto L_3005F48;
    case 0x3005F4Cu: goto L_3005F4C;
    case 0x3005F50u: goto L_3005F50;
    case 0x3005F54u: goto L_3005F54;
    case 0x3005F58u: goto L_3005F58;
    case 0x3005F5Cu: goto L_3005F5C;
    case 0x3005F60u: goto L_3005F60;
    case 0x3005F64u: goto L_3005F64;
    case 0x3005F68u: goto L_3005F68;
    case 0x3005F6Cu: goto L_3005F6C;
    case 0x3005F70u: goto L_3005F70;
    case 0x3005F74u: goto L_3005F74;
    case 0x3005F78u: goto L_3005F78;
    case 0x3005F7Cu: goto L_3005F7C;
    case 0x3005F80u: goto L_3005F80;
    case 0x3005F84u: goto L_3005F84;
    case 0x3005F88u: goto L_3005F88;
    case 0x3005F8Cu: goto L_3005F8C;
    case 0x3005F90u: goto L_3005F90;
    case 0x3005F94u: goto L_3005F94;
    case 0x3005F98u: goto L_3005F98;
    case 0x3005F9Cu: goto L_3005F9C;
    case 0x3005FA0u: goto L_3005FA0;
    case 0x3005FA4u: goto L_3005FA4;
    case 0x3005FA8u: goto L_3005FA8;
    case 0x3005FACu: goto L_3005FAC;
    case 0x3005FB0u: goto L_3005FB0;
    case 0x3005FB4u: goto L_3005FB4;
    case 0x3005FB8u: goto L_3005FB8;
    default: goto bad;
    }
L_3005F24: cyc -= 3; r11 = ldr32(0x3005FE4u);
L_3005F28: cyc -= 3; { u32 base = r11; u32 ea = base + 0x0u; r1 = ldr32(ea); }
L_3005F2C: cyc -= 3; { u32 base = r1, ea = (base) & ~3u, nb = base + 16; (void)nb; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; }
L_3005F30: cyc -= 3; { u32 base = r11; u32 ea = base + 0xCu; r13 = ldr32(ea); }
L_3005F34: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; r8_ = ldr32(ea); }
L_3005F38: cyc -= 3; { u32 base = r11; u32 ea = base + 0x8u; r0 = ldr32(ea); }
L_3005F3C: cyc -= 3; { u32 tmp; tmp = 0x3005F44u + 0x60u; pc = tmp & ~1u; goto out; }
L_3005F40: cyc -= 3; r1 = ldr32(0x3005FE8u);
L_3005F44: cyc -= 3; { u32 sv = r0; u32 sh = sv << 4; r1 = r1 + sh; }
L_3005F48: cyc -= 3; { u32 base = r13, ea = (base - 36) & ~3u, nb = base - 36; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r11); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_3005F4C: cyc -= 3; r11 = ldr32(0x3005FECu);
L_3005F50: cyc -= 3; { u32 base = r11; u32 ea = base + 0x0u; w32(ea, r1); }
L_3005F54: cyc -= 3; { u32 base = r11; u32 ea = base + 0xCu; w32(ea, r13); }
L_3005F58: cyc -= 3; { u32 base = r1, ea = (base) & ~3u, nb = base + 16; (void)nb; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; }
L_3005F5C: cyc -= 3; r8_ = r8_ + 0x8u;
L_3005F60: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; w32(ea, r8_); }
L_3005F64: cyc -= 3; CMP(r8_, r9);
L_3005F68: cyc -= 3; if (fc) { goto L_3005FAC; }
L_3005F6C: cyc -= 3; { u32 base = r8_; u32 ea = base + 0x4u; r4 = ldr32(ea); }
L_3005F70: cyc -= 3; CMP(r4, r8_);
L_3005F74: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x3005F5Cu; goto out; } goto L_3005F5C; } }
L_3005F78: cyc -= 3; r0 = 0x0u;
L_3005F7C: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; w32(ea, r0); }
L_3005F80: cyc -= 3; { u32 base = r11; u32 ea = base + 0x8u; w32(ea, r4); }
L_3005F84: cyc -= 3; { u32 base = r4; u32 ea = base + 0x8u; r1 = rd8(ea); }
L_3005F88: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r10; u32 ea = base + sh; r1 = ldr32(ea); }
L_3005F8C: cyc -= 3; r0 = r4;
L_3005F90: cyc -= 3; r14 = 0x3005F98u;
L_3005F94: cyc -= 3; { pc = r1 & ~1u; goto out; }
L_3005F98: cyc -= 3; { u32 base = r11; u32 ea = base + 0x8u; r0 = ldr32(ea); }
L_3005F9C: cyc -= 3; CMP(r0, r4);
L_3005FA0: cyc -= 3; if (fz) { { r14 = 0x3005FA4u; { pc = 0x30059C8u; goto out; } } }
L_3005FA4: cyc -= 3; { u32 base = r0; u32 ea = base + 0x4u; r4 = ldr32(ea); }
L_3005FA8: cyc -= 3; { if (cyc <= 0) { pc = 0x3005F70u; goto out; } goto L_3005F70; }
L_3005FAC: cyc -= 3; r0 = 0x0u;
L_3005FB0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x8u; w32(ea, r0); }
L_3005FB4: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 36; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r11 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_3005FB8: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3005FBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9666(void)
{
    REGS();
    switch (pc) {
    case 0x3005FF0u: goto L_3005FF0;
    case 0x3005FF4u: goto L_3005FF4;
    case 0x3005FF8u: goto L_3005FF8;
    case 0x3005FFCu: goto L_3005FFC;
    case 0x3006000u: goto L_3006000;
    case 0x3006004u: goto L_3006004;
    case 0x3006008u: goto L_3006008;
    case 0x300600Cu: goto L_300600C;
    case 0x3006010u: goto L_3006010;
    case 0x3006014u: goto L_3006014;
    case 0x3006018u: goto L_3006018;
    case 0x300601Cu: goto L_300601C;
    case 0x3006020u: goto L_3006020;
    case 0x3006024u: goto L_3006024;
    case 0x3006028u: goto L_3006028;
    case 0x300602Cu: goto L_300602C;
    case 0x3006030u: goto L_3006030;
    case 0x3006034u: goto L_3006034;
    case 0x3006038u: goto L_3006038;
    case 0x300603Cu: goto L_300603C;
    case 0x3006040u: goto L_3006040;
    case 0x3006044u: goto L_3006044;
    case 0x3006048u: goto L_3006048;
    case 0x300604Cu: goto L_300604C;
    case 0x3006050u: goto L_3006050;
    case 0x3006054u: goto L_3006054;
    case 0x3006058u: goto L_3006058;
    case 0x300605Cu: goto L_300605C;
    case 0x3006060u: goto L_3006060;
    case 0x3006064u: goto L_3006064;
    case 0x3006068u: goto L_3006068;
    case 0x300606Cu: goto L_300606C;
    case 0x3006070u: goto L_3006070;
    case 0x3006074u: goto L_3006074;
    case 0x3006078u: goto L_3006078;
    case 0x300607Cu: goto L_300607C;
    case 0x3006080u: goto L_3006080;
    case 0x3006084u: goto L_3006084;
    case 0x3006088u: goto L_3006088;
    case 0x300608Cu: goto L_300608C;
    case 0x3006090u: goto L_3006090;
    case 0x3006094u: goto L_3006094;
    case 0x3006098u: goto L_3006098;
    case 0x300609Cu: goto L_300609C;
    case 0x30060A0u: goto L_30060A0;
    case 0x30060A4u: goto L_30060A4;
    case 0x30060A8u: goto L_30060A8;
    case 0x30060ACu: goto L_30060AC;
    case 0x30060B0u: goto L_30060B0;
    case 0x30060B4u: goto L_30060B4;
    case 0x30060B8u: goto L_30060B8;
    case 0x30060BCu: goto L_30060BC;
    case 0x30060C0u: goto L_30060C0;
    case 0x30060C4u: goto L_30060C4;
    case 0x30060C8u: goto L_30060C8;
    case 0x30060CCu: goto L_30060CC;
    case 0x30060D0u: goto L_30060D0;
    case 0x30060D4u: goto L_30060D4;
    case 0x30060D8u: goto L_30060D8;
    case 0x30060DCu: goto L_30060DC;
    case 0x30060E0u: goto L_30060E0;
    case 0x30060E4u: goto L_30060E4;
    case 0x30060E8u: goto L_30060E8;
    default: goto bad;
    }
L_3005FF0: cyc -= 3; { u32 base = r13, ea = (base - 24) & ~3u, nb = base - 24; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_3005FF4: cyc -= 3; { u32 base = r0; u32 ea = base + 0x48u; r2 = ldr32(ea); }
L_3005FF8: cyc -= 3; CMP(r2, 0x0u);
L_3005FFC: cyc -= 3; if (fz) { goto L_30060E0; }
L_3006000: cyc -= 3; { u32 base = r1; u32 ea = base + 0x48u; r3 = ldr32(ea); }
L_3006004: cyc -= 3; CMP(r3, 0x0u);
L_3006008: cyc -= 3; if (fz) { goto L_30060E0; }
L_300600C: cyc -= 3; { u32 base = r1; u32 ea = base + 0x2Eu; r4 = ldr16(ea); }
L_3006010: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r5 = ldrsb(ea); }
L_3006014: cyc -= 3; r4 = r4 + r5;
L_3006018: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r5 = ldr16(ea); }
L_300601C: cyc -= 3; r4 = r4 - r5;
L_3006020: cyc -= 3; { u32 base = r2; u32 ea = base + 0x0u; r5 = ldrsb(ea); }
L_3006024: cyc -= 3; r4 = r4 - r5;
L_3006028: cyc -= 3; { u32 base = r2; u32 ea = base + 0x6u; r5 = rd8(ea); }
L_300602C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x6u; r6 = rd8(ea); }
L_3006030: cyc -= 3; r5 = r5 + r6;
L_3006034: cyc -= 3; r6 = r4 + r5;
L_3006038: cyc -= 3; { u32 sv = r5; u32 sh = sv << 1; r7 = sh; }
L_300603C: cyc -= 3; CMP(r7, r6);
L_3006040: cyc -= 3; if (!fc) { goto L_30060E0; }
L_3006044: cyc -= 3; CMP(r4, 0x0u);
L_3006048: cyc -= 3; if (!fn) { r12 = 0x8u; }
L_300604C: cyc -= 3; if (fn) { r12 = 0x18u; }
L_3006050: cyc -= 3; if (fn) { r4 = 0x0u - r4; }
L_3006054: cyc -= 3; r8_ = r5 - r4;
L_3006058: cyc -= 3; { u32 base = r1; u32 ea = base + 0x32u; r4 = ldr16(ea); }
L_300605C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r5 = ldrsb(ea); }
L_3006060: cyc -= 3; r4 = r4 + r5;
L_3006064: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r5 = ldr16(ea); }
L_3006068: cyc -= 3; r4 = r4 - r5;
L_300606C: cyc -= 3; { u32 base = r2; u32 ea = base + 0x1u; r5 = ldrsb(ea); }
L_3006070: cyc -= 3; r4 = r4 - r5;
L_3006074: cyc -= 3; { u32 base = r2; u32 ea = base + 0x7u; r2 = rd8(ea); }
L_3006078: cyc -= 3; { u32 base = r3; u32 ea = base + 0x7u; r3 = rd8(ea); }
L_300607C: cyc -= 3; r3 = r2 + r3;
L_3006080: cyc -= 3; r5 = r4 + r3;
L_3006084: cyc -= 3; { u32 sv = r3; u32 sh = sv << 1; r6 = sh; }
L_3006088: cyc -= 3; CMP(r6, r5);
L_300608C: cyc -= 3; if (!fc) { goto L_30060E0; }
L_3006090: cyc -= 3; CMP(r4, 0x0u);
L_3006094: cyc -= 3; if (!fn) { r2 = 0x10u; }
L_3006098: cyc -= 3; if (fn) { r2 = 0x0u; }
L_300609C: cyc -= 3; if (fn) { r4 = 0x0u - r4; }
L_30060A0: cyc -= 3; r7 = r3 - r4;
L_30060A4: cyc -= 3; CMP(r7, r8_);
L_30060A8: cyc -= 3; if (fc) { r7 = r8_; }
L_30060AC: cyc -= 3; if (fc) { r2 = r12; }
L_30060B0: cyc -= 3; CMP(r7, 0x0u);
L_30060B4: cyc -= 3; if (fz) { goto L_30060E0; }
L_30060B8: cyc -= 3; CMP(r7, 0x5u);
L_30060BC: cyc -= 3; if (fc) { r7 = 0x4u; }
L_30060C0: cyc -= 3; r0 = r1;
L_30060C4: cyc -= 3; { u32 sv = r7; u32 sh = sv << 8; r1 = sh; }
L_30060C8: cyc -= 3; r3 = ldr32(0x30060ECu);
L_30060CC: cyc -= 3; r14 = 0x30060D4u;
L_30060D0: cyc -= 3; { pc = r3 & ~1u; goto out; }
L_30060D4: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 24; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_30060D8: cyc -= 3; r0 = 0x1u;
L_30060DC: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_30060E0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 24; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_30060E4: cyc -= 3; r0 = 0x0u;
L_30060E8: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x30060ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9667(void)
{
    REGS();
    switch (pc) {
    case 0x30060F0u: goto L_30060F0;
    case 0x30060F4u: goto L_30060F4;
    case 0x30060F8u: goto L_30060F8;
    case 0x30060FCu: goto L_30060FC;
    case 0x3006100u: goto L_3006100;
    case 0x3006104u: goto L_3006104;
    case 0x3006108u: goto L_3006108;
    case 0x300610Cu: goto L_300610C;
    case 0x3006110u: goto L_3006110;
    case 0x3006114u: goto L_3006114;
    case 0x3006118u: goto L_3006118;
    case 0x300611Cu: goto L_300611C;
    case 0x3006120u: goto L_3006120;
    case 0x3006124u: goto L_3006124;
    case 0x3006128u: goto L_3006128;
    case 0x300612Cu: goto L_300612C;
    case 0x3006130u: goto L_3006130;
    case 0x3006134u: goto L_3006134;
    case 0x3006138u: goto L_3006138;
    case 0x300613Cu: goto L_300613C;
    case 0x3006140u: goto L_3006140;
    case 0x3006144u: goto L_3006144;
    case 0x3006148u: goto L_3006148;
    case 0x300614Cu: goto L_300614C;
    case 0x3006150u: goto L_3006150;
    case 0x3006154u: goto L_3006154;
    case 0x3006158u: goto L_3006158;
    case 0x300615Cu: goto L_300615C;
    default: goto bad;
    }
L_30060F0: cyc -= 3; SUBS(r2, r2, r0);
L_30060F4: cyc -= 3; if (!fn) { r0 = 0x0u; }
L_30060F8: cyc -= 3; if (fn) { r0 = 0x20u; }
L_30060FC: cyc -= 3; if (fn) { r2 = 0x0u - r2; }
L_3006100: cyc -= 3; SUBS(r3, r1, r12);
L_3006104: cyc -= 3; if (fn) { r3 = 0x0u - r3; }
L_3006108: cyc -= 3; if (fn) { r0 = r0 + 0x10u; }
L_300610C: cyc -= 3; CMP(r2, r3);
L_3006110: cyc -= 3; if (fc) { r1 = r3; }
L_3006114: cyc -= 3; if (fc) { r3 = r2; }
L_3006118: cyc -= 3; if (fc) { r2 = r1; }
L_300611C: cyc -= 3; if (fc) { r0 = r0 + 0x8u; }
L_3006120: cyc -= 3; { u32 sv = r2; u32 sh = sv << 3; r2 = sh; }
L_3006124: cyc -= 3; { u32 sv = r3; u32 sh = sv << 1; r1 = sh; }
L_3006128: cyc -= 3; CMP(r2, r3);
L_300612C: cyc -= 3; if (fc) { r0 = r0 + 0x1u; }
L_3006130: cyc -= 3; if (fc) { r3 = r3 + r1; }
L_3006134: cyc -= 3; CMP(r2, r3);
L_3006138: cyc -= 3; if (fc) { r0 = r0 + 0x1u; }
L_300613C: cyc -= 3; if (fc) { r3 = r3 + r1; }
L_3006140: cyc -= 3; CMP(r2, r3);
L_3006144: cyc -= 3; if (fc) { r0 = r0 + 0x1u; }
L_3006148: cyc -= 3; if (fc) { r3 = r3 + r1; }
L_300614C: cyc -= 3; CMP(r2, r3);
L_3006150: cyc -= 3; if (fc) { r0 = r0 + 0x1u; }
L_3006154: cyc -= 3; r1 = ldr32(0x3006160u);
L_3006158: cyc -= 3; { u32 base = r1; u32 ea = base + r0; r0 = rd8(ea); }
L_300615C: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3006160u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9668(void)
{
    REGS();
    switch (pc) {
    case 0x3006164u: goto L_3006164;
    case 0x3006168u: goto L_3006168;
    case 0x300616Cu: goto L_300616C;
    case 0x3006170u: goto L_3006170;
    case 0x3006174u: goto L_3006174;
    case 0x3006178u: goto L_3006178;
    case 0x300617Cu: goto L_300617C;
    case 0x3006180u: goto L_3006180;
    case 0x3006184u: goto L_3006184;
    case 0x3006188u: goto L_3006188;
    case 0x300618Cu: goto L_300618C;
    case 0x3006190u: goto L_3006190;
    case 0x3006194u: goto L_3006194;
    case 0x3006198u: goto L_3006198;
    case 0x300619Cu: goto L_300619C;
    case 0x30061A0u: goto L_30061A0;
    case 0x30061A4u: goto L_30061A4;
    case 0x30061A8u: goto L_30061A8;
    case 0x30061ACu: goto L_30061AC;
    case 0x30061B0u: goto L_30061B0;
    case 0x30061B4u: goto L_30061B4;
    case 0x30061B8u: goto L_30061B8;
    case 0x30061BCu: goto L_30061BC;
    case 0x30061C0u: goto L_30061C0;
    case 0x30061C4u: goto L_30061C4;
    case 0x30061C8u: goto L_30061C8;
    case 0x30061CCu: goto L_30061CC;
    case 0x30061D0u: goto L_30061D0;
    case 0x30061D4u: goto L_30061D4;
    case 0x30061D8u: goto L_30061D8;
    default: goto bad;
    }
L_3006164: cyc -= 3; { u32 base = r13, ea = (base - 36) & ~3u, nb = base - 36; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r11); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_3006168: cyc -= 3; r11 = ldr32(0x3006964u);
L_300616C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; r2 = rd8(ea); }
L_3006170: cyc -= 3; CMP(r2, 0x80u);
L_3006174: cyc -= 3; if (fc) { goto L_30061D4; }
L_3006178: cyc -= 3; r0 = 0x3006180u + 0x54u;
L_300617C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x18u; w32(ea, r0); }
L_3006180: cyc -= 3; { u32 base = r11; u32 ea = base + 0x14u; w32(ea, r13); }
L_3006184: cyc -= 3; { u32 base = r11; u32 ea = base + 0xFu; r0 = rd8(ea); }
L_3006188: cyc -= 3; CMP(r0, 0xFFu);
L_300618C: cyc -= 3; if (!fz) { goto L_3006198; }
L_3006190: cyc -= 3; { r14 = 0x3006194u; { pc = 0x30067D0u; goto out; } }
L_3006194: cyc -= 3; r0 = 0x0u;
L_3006198: cyc -= 3; r1 = ldr32(0x3006968u);
L_300619C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 2; u32 base = r1; u32 ea = base + sh; r1 = ldr32(ea); }
L_30061A0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1Cu; w32(ea, r1); }
L_30061A4: cyc -= 3; r0 = ldr32(0x300696Cu);
L_30061A8: cyc -= 3; { u32 base = r0; u32 ea = base + 0x0u; r0 = ldr32(ea); }
L_30061AC: cyc -= 3; { r14 = 0x30061B0u; { pc = 0x30061DCu; goto out; } }
L_30061B0: cyc -= 3; r0 = ldr32(0x3006970u);
L_30061B4: cyc -= 3; { u32 base = r0; u32 ea = base + 0x4u; r0 = ldr32(ea); }
L_30061B8: cyc -= 3; { r14 = 0x30061BCu; { pc = 0x30061DCu; goto out; } }
L_30061BC: cyc -= 3; r0 = ldr32(0x3006974u);
L_30061C0: cyc -= 3; { u32 base = r0; u32 ea = base + 0x8u; r0 = ldr32(ea); }
L_30061C4: cyc -= 3; { r14 = 0x30061C8u; { pc = 0x30061DCu; goto out; } }
L_30061C8: cyc -= 3; r0 = ldr32(0x3006978u);
L_30061CC: cyc -= 3; { u32 base = r0; u32 ea = base + 0xCu; r0 = ldr32(ea); }
L_30061D0: cyc -= 3; { r14 = 0x30061D4u; { pc = 0x30061DCu; goto out; } }
L_30061D4: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 36; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r11 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_30061D8: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x30061DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9669(void)
{
    REGS();
    switch (pc) {
    case 0x30061DCu: goto L_30061DC;
    case 0x30061E0u: goto L_30061E0;
    case 0x30061E4u: goto L_30061E4;
    case 0x30061E8u: goto L_30061E8;
    case 0x30061ECu: goto L_30061EC;
    case 0x30061F0u: goto L_30061F0;
    case 0x30061F4u: goto L_30061F4;
    case 0x30061F8u: goto L_30061F8;
    case 0x30061FCu: goto L_30061FC;
    case 0x3006200u: goto L_3006200;
    case 0x3006204u: goto L_3006204;
    case 0x3006208u: goto L_3006208;
    case 0x300620Cu: goto L_300620C;
    case 0x3006210u: goto L_3006210;
    case 0x3006214u: goto L_3006214;
    case 0x3006218u: goto L_3006218;
    case 0x300621Cu: goto L_300621C;
    case 0x3006220u: goto L_3006220;
    case 0x3006224u: goto L_3006224;
    case 0x3006228u: goto L_3006228;
    case 0x300622Cu: goto L_300622C;
    case 0x3006230u: goto L_3006230;
    case 0x3006234u: goto L_3006234;
    case 0x3006238u: goto L_3006238;
    case 0x300623Cu: goto L_300623C;
    case 0x3006240u: goto L_3006240;
    case 0x3006244u: goto L_3006244;
    case 0x3006248u: goto L_3006248;
    case 0x300624Cu: goto L_300624C;
    case 0x3006250u: goto L_3006250;
    case 0x3006254u: goto L_3006254;
    case 0x3006258u: goto L_3006258;
    case 0x300625Cu: goto L_300625C;
    case 0x3006260u: goto L_3006260;
    case 0x3006264u: goto L_3006264;
    case 0x3006268u: goto L_3006268;
    case 0x300626Cu: goto L_300626C;
    case 0x3006270u: goto L_3006270;
    case 0x3006274u: goto L_3006274;
    case 0x3006278u: goto L_3006278;
    case 0x300627Cu: goto L_300627C;
    case 0x3006280u: goto L_3006280;
    case 0x3006284u: goto L_3006284;
    case 0x3006288u: goto L_3006288;
    case 0x300628Cu: goto L_300628C;
    case 0x3006290u: goto L_3006290;
    case 0x3006294u: goto L_3006294;
    case 0x3006298u: goto L_3006298;
    case 0x300629Cu: goto L_300629C;
    case 0x30062A0u: goto L_30062A0;
    case 0x30062A4u: goto L_30062A4;
    case 0x30062A8u: goto L_30062A8;
    case 0x30062ACu: goto L_30062AC;
    case 0x30062B0u: goto L_30062B0;
    case 0x30062B4u: goto L_30062B4;
    case 0x30062B8u: goto L_30062B8;
    case 0x30062BCu: goto L_30062BC;
    case 0x30062C0u: goto L_30062C0;
    case 0x30062C4u: goto L_30062C4;
    default: goto bad;
    }
L_30061DC: cyc -= 3; { u32 base = r0; u32 ea = base + 0x0u; r2 = rd8(ea); }
L_30061E0: cyc -= 3; CMP(r2, 0x0u);
L_30061E4: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_30061E8: cyc -= 3; r1 = ldr32(0x300697Cu);
L_30061EC: cyc -= 3; { u32 base = r1; u32 ea = base + 0x10u; r1 = ldr32(ea); }
L_30061F0: cyc -= 3; r2 = 0x0u;
L_30061F4: cyc -= 3; { u32 base = r1; u32 ea = base + 0x0u; w8(ea, r2); }
L_30061F8: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_30061FC: cyc -= 3; { r14 = 0x3006200u; goto L_300620C; }
L_3006200: cyc -= 3; { r14 = 0x3006204u; { pc = 0x30062C8u; goto out; } }
L_3006204: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; r14 = rd32(ea); ea += 4; }
L_3006208: cyc -= 3; { pc = 0x3006454u; goto out; }
L_300620C: cyc -= 3; r9 = r0;
L_3006210: cyc -= 3; r1 = r0;
L_3006214: cyc -= 3; { u32 base = r1; u32 ea = base; r1 = base + 0x4u; r2 = rd8(ea); }
L_3006218: cyc -= 3; r12 = r1;
L_300621C: cyc -= 3; r10 = r2 - 0x1u;
L_3006220: cyc -= 3; { u32 sv = r10; u32 sh = sv << 2; r2 = r1 + sh; }
L_3006224: cyc -= 3; CMP(r10, 0x0u);
L_3006228: cyc -= 3; if (fz) { goto L_30062C0; }
L_300622C: cyc -= 3; { u32 sv = r10; u32 sh = sv << 2; r3 = sh; }
L_3006230: cyc -= 3; r6 = 0x0u;
L_3006234: cyc -= 3; CMP(r6, r10);
L_3006238: cyc -= 3; if (fc) { goto L_30062B8; }
L_300623C: cyc -= 3; r1 = r2 - r3;
L_3006240: cyc -= 3; { u32 sv = r6; u32 sh = sv << 2; r1 = r1 - sh; }
L_3006244: cyc -= 3; CMP(r1, r12);
L_3006248: cyc -= 3; if (!fc) { goto L_30062B0; }
L_300624C: cyc -= 3; { u32 base = r1; u32 ea = base + 0x0u; r4 = ldr32(ea); }
L_3006250: cyc -= 3; { u32 base = r4; u32 ea = base + 0x30u; r8_ = ldr32(ea); }
L_3006254: cyc -= 3; r8_ = r8_ + 0x80000000u;
L_3006258: cyc -= 3; { u32 sv = r8_; u32 sh = sv >> 3; r8_ = sh; }
L_300625C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x29u; r0 = rd8(ea); }
L_3006260: cyc -= 3; r0 = ~r0;
L_3006264: cyc -= 3; { u32 sv = r0; u32 sh = sv << 29; r8_ = r8_ | sh; }
L_3006268: cyc -= 3; r7 = r1 + r3;
L_300626C: cyc -= 3; CMP(r2, r7);
L_3006270: cyc -= 3; if (!fc) { goto L_30062A4; }
L_3006274: cyc -= 3; { u32 base = r7; u32 ea = base + 0x0u; r5 = ldr32(ea); }
L_3006278: cyc -= 3; { u32 base = r5; u32 ea = base + 0x30u; r0 = ldr32(ea); }
L_300627C: cyc -= 3; r0 = r0 + 0x80000000u;
L_3006280: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 3; r0 = sh; }
L_3006284: cyc -= 3; { u32 base = r5; u32 ea = base + 0x29u; r5 = rd8(ea); }
L_3006288: cyc -= 3; r5 = ~r5;
L_300628C: cyc -= 3; { u32 sv = r5; u32 sh = sv << 29; r5 = r0 | sh; }
L_3006290: cyc -= 3; CMP(r8_, r5);
L_3006294: cyc -= 3; if (fc) { goto L_30062A4; }
L_3006298: cyc -= 3; { u32 base = r7; u32 ea = base; r7 = base - r3; r5 = ldr32(ea); }
L_300629C: cyc -= 3; { u32 sv = r3; u32 sh = sv << 1; u32 base = r7; u32 ea = base; r7 = base + sh; w32(ea, r5); }
L_30062A0: cyc -= 3; { if (cyc <= 0) { pc = 0x300626Cu; goto out; } goto L_300626C; }
L_30062A4: cyc -= 3; { u32 base = r7; u32 ea = base - r3; r7 = base - r3; w32(ea, r4); }
L_30062A8: cyc -= 3; r1 = r1 - r3;
L_30062AC: cyc -= 3; { if (cyc <= 0) { pc = 0x3006244u; goto out; } goto L_3006244; }
L_30062B0: cyc -= 3; r6 = r6 + 0x1u;
L_30062B4: cyc -= 3; { if (cyc <= 0) { pc = 0x3006234u; goto out; } goto L_3006234; }
L_30062B8: cyc -= 3; { u32 sv = r10; fc = (sv >> 0) & 1; u32 sh = sv >> 1; r10 = sh; NZ(r10); }
L_30062BC: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x300622Cu; goto out; } goto L_300622C; } }
L_30062C0: cyc -= 3; r0 = r9;
L_30062C4: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x30062C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9670(void)
{
    REGS();
    switch (pc) {
    case 0x30062C8u: goto L_30062C8;
    case 0x30062CCu: goto L_30062CC;
    case 0x30062D0u: goto L_30062D0;
    case 0x30062D4u: goto L_30062D4;
    case 0x30062D8u: goto L_30062D8;
    case 0x30062DCu: goto L_30062DC;
    case 0x30062E0u: goto L_30062E0;
    case 0x30062E4u: goto L_30062E4;
    case 0x30062E8u: goto L_30062E8;
    case 0x30062ECu: goto L_30062EC;
    case 0x30062F0u: goto L_30062F0;
    case 0x30062F4u: goto L_30062F4;
    case 0x30062F8u: goto L_30062F8;
    case 0x30062FCu: goto L_30062FC;
    case 0x3006300u: goto L_3006300;
    case 0x3006304u: goto L_3006304;
    case 0x3006308u: goto L_3006308;
    case 0x300630Cu: goto L_300630C;
    case 0x3006310u: goto L_3006310;
    case 0x3006314u: goto L_3006314;
    case 0x3006318u: goto L_3006318;
    case 0x300631Cu: goto L_300631C;
    case 0x3006320u: goto L_3006320;
    case 0x3006324u: goto L_3006324;
    case 0x3006328u: goto L_3006328;
    case 0x300632Cu: goto L_300632C;
    case 0x3006330u: goto L_3006330;
    case 0x3006334u: goto L_3006334;
    case 0x3006338u: goto L_3006338;
    case 0x300633Cu: goto L_300633C;
    case 0x3006340u: goto L_3006340;
    case 0x3006344u: goto L_3006344;
    case 0x3006348u: goto L_3006348;
    case 0x300634Cu: goto L_300634C;
    case 0x3006350u: goto L_3006350;
    case 0x3006354u: goto L_3006354;
    case 0x3006358u: goto L_3006358;
    case 0x300635Cu: goto L_300635C;
    case 0x3006360u: goto L_3006360;
    case 0x3006364u: goto L_3006364;
    case 0x3006368u: goto L_3006368;
    case 0x300636Cu: goto L_300636C;
    case 0x3006370u: goto L_3006370;
    case 0x3006374u: goto L_3006374;
    case 0x3006378u: goto L_3006378;
    case 0x300637Cu: goto L_300637C;
    case 0x3006380u: goto L_3006380;
    case 0x3006384u: goto L_3006384;
    case 0x3006388u: goto L_3006388;
    case 0x300638Cu: goto L_300638C;
    case 0x3006390u: goto L_3006390;
    case 0x3006394u: goto L_3006394;
    case 0x3006398u: goto L_3006398;
    case 0x300639Cu: goto L_300639C;
    case 0x30063A0u: goto L_30063A0;
    case 0x30063A4u: goto L_30063A4;
    case 0x30063A8u: goto L_30063A8;
    case 0x30063ACu: goto L_30063AC;
    case 0x30063B0u: goto L_30063B0;
    case 0x30063B4u: goto L_30063B4;
    case 0x30063B8u: goto L_30063B8;
    case 0x30063BCu: goto L_30063BC;
    case 0x30063C0u: goto L_30063C0;
    case 0x30063C4u: goto L_30063C4;
    case 0x30063C8u: goto L_30063C8;
    case 0x30063CCu: goto L_30063CC;
    case 0x30063D0u: goto L_30063D0;
    case 0x30063D4u: goto L_30063D4;
    case 0x30063D8u: goto L_30063D8;
    case 0x30063DCu: goto L_30063DC;
    case 0x30063E0u: goto L_30063E0;
    case 0x30063E4u: goto L_30063E4;
    case 0x30063E8u: goto L_30063E8;
    case 0x30063ECu: goto L_30063EC;
    case 0x30063F0u: goto L_30063F0;
    case 0x30063F4u: goto L_30063F4;
    case 0x30063F8u: goto L_30063F8;
    case 0x30063FCu: goto L_30063FC;
    case 0x3006400u: goto L_3006400;
    case 0x3006404u: goto L_3006404;
    case 0x3006408u: goto L_3006408;
    case 0x300640Cu: goto L_300640C;
    case 0x3006410u: goto L_3006410;
    case 0x3006414u: goto L_3006414;
    case 0x3006418u: goto L_3006418;
    case 0x300641Cu: goto L_300641C;
    case 0x3006420u: goto L_3006420;
    case 0x3006424u: goto L_3006424;
    case 0x3006428u: goto L_3006428;
    case 0x300642Cu: goto L_300642C;
    case 0x3006430u: goto L_3006430;
    case 0x3006434u: goto L_3006434;
    case 0x3006438u: goto L_3006438;
    case 0x300643Cu: goto L_300643C;
    case 0x3006440u: goto L_3006440;
    case 0x3006444u: goto L_3006444;
    case 0x3006448u: goto L_3006448;
    case 0x300644Cu: goto L_300644C;
    case 0x3006450u: goto L_3006450;
    case 0x3006454u: goto L_3006454;
    case 0x3006458u: goto L_3006458;
    case 0x300645Cu: goto L_300645C;
    case 0x3006460u: goto L_3006460;
    case 0x3006464u: goto L_3006464;
    case 0x3006468u: goto L_3006468;
    case 0x300646Cu: goto L_300646C;
    case 0x3006470u: goto L_3006470;
    case 0x3006474u: goto L_3006474;
    case 0x3006478u: goto L_3006478;
    case 0x300647Cu: goto L_300647C;
    case 0x3006480u: goto L_3006480;
    case 0x3006484u: goto L_3006484;
    case 0x3006488u: goto L_3006488;
    case 0x300648Cu: goto L_300648C;
    case 0x3006490u: goto L_3006490;
    case 0x3006494u: goto L_3006494;
    case 0x3006498u: goto L_3006498;
    case 0x300649Cu: goto L_300649C;
    case 0x30064A0u: goto L_30064A0;
    case 0x30064A4u: goto L_30064A4;
    case 0x30064A8u: goto L_30064A8;
    case 0x30064ACu: goto L_30064AC;
    case 0x30064B0u: goto L_30064B0;
    case 0x30064B4u: goto L_30064B4;
    case 0x30064B8u: goto L_30064B8;
    case 0x30064BCu: goto L_30064BC;
    case 0x30064C0u: goto L_30064C0;
    case 0x30064C4u: goto L_30064C4;
    case 0x30064C8u: goto L_30064C8;
    case 0x30064CCu: goto L_30064CC;
    case 0x30064D0u: goto L_30064D0;
    case 0x30064D4u: goto L_30064D4;
    case 0x30064D8u: goto L_30064D8;
    case 0x30064DCu: goto L_30064DC;
    case 0x30064E0u: goto L_30064E0;
    case 0x30064E4u: goto L_30064E4;
    case 0x30064E8u: goto L_30064E8;
    case 0x30064ECu: goto L_30064EC;
    case 0x30064F0u: goto L_30064F0;
    case 0x30064F4u: goto L_30064F4;
    case 0x30064F8u: goto L_30064F8;
    case 0x30064FCu: goto L_30064FC;
    case 0x3006500u: goto L_3006500;
    case 0x3006504u: goto L_3006504;
    case 0x3006508u: goto L_3006508;
    case 0x300650Cu: goto L_300650C;
    case 0x3006510u: goto L_3006510;
    case 0x3006514u: goto L_3006514;
    case 0x3006518u: goto L_3006518;
    case 0x300651Cu: goto L_300651C;
    case 0x3006520u: goto L_3006520;
    case 0x3006524u: goto L_3006524;
    case 0x3006528u: goto L_3006528;
    case 0x300652Cu: goto L_300652C;
    case 0x3006530u: goto L_3006530;
    case 0x3006534u: goto L_3006534;
    case 0x3006538u: goto L_3006538;
    case 0x300653Cu: goto L_300653C;
    case 0x3006540u: goto L_3006540;
    case 0x3006544u: goto L_3006544;
    case 0x3006548u: goto L_3006548;
    case 0x300654Cu: goto L_300654C;
    case 0x3006550u: goto L_3006550;
    case 0x3006554u: goto L_3006554;
    case 0x3006558u: goto L_3006558;
    case 0x300655Cu: goto L_300655C;
    case 0x3006560u: goto L_3006560;
    case 0x3006564u: goto L_3006564;
    case 0x3006568u: goto L_3006568;
    case 0x300656Cu: goto L_300656C;
    case 0x3006570u: goto L_3006570;
    case 0x3006574u: goto L_3006574;
    case 0x3006578u: goto L_3006578;
    case 0x300657Cu: goto L_300657C;
    case 0x3006580u: goto L_3006580;
    case 0x3006584u: goto L_3006584;
    case 0x3006588u: goto L_3006588;
    case 0x300658Cu: goto L_300658C;
    case 0x3006590u: goto L_3006590;
    default: goto bad;
    }
L_30062C8: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_30062CC: cyc -= 3; r4 = r0;
L_30062D0: cyc -= 3; { u32 base = r4; u32 ea = base; r4 = base + 0x4u; r5 = rd8(ea); }
L_30062D4: cyc -= 3; { u32 base = r4; u32 ea = base; r4 = base + 0x4u; r0 = ldr32(ea); }
L_30062D8: cyc -= 3; { u32 base = r13, ea = (base - 8) & ~3u, nb = base - 8; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; r13 = nb; }
L_30062DC: cyc -= 3; { r14 = 0x30062E0u; goto L_30062F0; }
L_30062E0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; }
L_30062E4: cyc -= 3; SUBS(r5, r5, 0x1u);
L_30062E8: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x30062D4u; goto out; } goto L_30062D4; } }
L_30062EC: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; pc = rd32(ea) & ~1u; ea += 4; goto out; }
L_30062F0: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_30062F4: cyc -= 3; r4 = r0;
L_30062F8: cyc -= 3; { r14 = 0x30062FCu; { pc = 0x300673Cu; goto out; } }
L_30062FC: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1Cu; r3 = ldr32(ea); }
L_3006300: cyc -= 3; r14 = 0x3006308u;
L_3006304: cyc -= 3; if (!fz) { { pc = r3 & ~1u; goto out; } }
L_3006308: cyc -= 3; r5 = 0x0u;
L_300630C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x12u; w8(ea, r5); }
L_3006310: cyc -= 3; { u32 base = r4; u32 ea = base + 0x29u; r2 = ldrsb(ea); }
L_3006314: cyc -= 3; r2 = r2 & 0x8u; NZ(r2);
L_3006318: cyc -= 3; if (fz) { goto L_30063CC; }
L_300631C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x36u; r3 = ldrsh(ea); }
L_3006320: cyc -= 3; CMP(r3, 0x0u);
L_3006324: cyc -= 3; if (fn) { goto L_30063B8; }
L_3006328: cyc -= 3; r1 = 0x0u;
L_300632C: cyc -= 3; r2 = 0x0u;
L_3006330: cyc -= 3; { r14 = 0x3006334u; { pc = 0x3005940u; goto out; } }
L_3006334: cyc -= 3; { u32 base = r4; u32 ea = base + 0x18u; r1 = rd8(ea); }
L_3006338: cyc -= 3; r1 = r1 & 0x30u;
L_300633C: cyc -= 3; r1 = r1;
L_3006340: cyc -= 3; CMP(r0, 0x19u);
L_3006344: cyc -= 3; if (fz) { goto L_30063AC; }
L_3006348: cyc -= 3; CMP(r0, 0x2Fu);
L_300634C: cyc -= 3; if (fz) { goto L_3006378; }
L_3006350: cyc -= 3; CMP(r0, 0xFu);
L_3006354: cyc -= 3; if (!fz) { goto L_30063B8; }
L_3006358: cyc -= 3; r5 = 0x2u;
L_300635C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x12u; w8(ea, r5); }
L_3006360: cyc -= 3; r7 = r7 + r5;
L_3006364: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1u; r2 = rd8(ea); }
L_3006368: cyc -= 3; r2 = r2 & 0x18u;
L_300636C: cyc -= 3; r2 = r2 + 0x80u;
L_3006370: cyc -= 3; { u32 sv = r2; u32 sh = sv >> 2; r2 = sh; }
L_3006374: cyc -= 3; goto L_3006388;
L_3006378: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2Eu; r2 = rd8(ea); }
L_300637C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x32u; r3 = rd8(ea); }
L_3006380: cyc -= 3; r2 = r2 ^ r3;
L_3006384: cyc -= 3; r2 = r2 & 0x6u;
L_3006388: cyc -= 3; r3 = ldr32(0x3006980u);
L_300638C: cyc -= 3; { u32 sv = r2; u32 sh = sv << 1; r2 = r1 + sh; }
L_3006390: cyc -= 3; { u32 base = r3; u32 ea = base + r2; r10 = ldr32(ea); }
L_3006394: cyc -= 3; { u32 base = r13, ea = (base - 12) & ~3u, nb = base - 12; (void)nb; w32(ea, r4); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; r13 = nb; }
L_3006398: cyc -= 3; r8_ = 0x0u;
L_300639C: cyc -= 3; r9 = r9 & 0xC00u;
L_30063A0: cyc -= 3; { r14 = 0x30063A4u; { pc = 0x3006614u; goto out; } }
L_30063A4: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 16; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_30063A8: cyc -= 3; goto L_30064B8;
L_30063AC: cyc -= 3; r5 = 0x2u;
L_30063B0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x12u; w8(ea, r5); }
L_30063B4: cyc -= 3; r7 = r7 + r5;
L_30063B8: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r4); ea += 4; r13 = nb; }
L_30063BC: cyc -= 3; r0 = r4;
L_30063C0: cyc -= 3; { r14 = 0x30063C4u; goto L_30064B8; }
L_30063C4: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_30063C8: cyc -= 3; goto L_30063D4;
L_30063CC: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; r14 = rd32(ea); ea += 4; }
L_30063D0: cyc -= 3; goto L_30064B8;
L_30063D4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x36u; r1 = ldrsh(ea); }
L_30063D8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x29u; r0 = rd8(ea); }
L_30063DC: cyc -= 3; NZ(r0 & 0x10u);
L_30063E0: cyc -= 3; if (fz) { goto L_30063EC; }
L_30063E4: cyc -= 3; CMP(r1, 0x0u);
L_30063E8: cyc -= 3; if (!fn) { { pc = r14 & ~1u; goto out; } }
L_30063EC: cyc -= 3; NZ(r0 & 0x20u);
L_30063F0: cyc -= 3; if (fz) { goto L_3006400; }
L_30063F4: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1u; r0 = rd8(ea); }
L_30063F8: cyc -= 3; NZ(r0 & 0x1u);
L_30063FC: cyc -= 3; if (!fz) { { pc = r14 & ~1u; goto out; } }
L_3006400: cyc -= 3; r2 = r7;
L_3006404: cyc -= 3; CMP(r1, 0x0u);
L_3006408: cyc -= 3; if (fn) { r2 = r2 - r1; }
L_300640C: cyc -= 3; r3 = ldr32(0x3006984u);
L_3006410: cyc -= 3; { u32 base = r3; u32 ea = base + 0x10u; r3 = ldr32(ea); }
L_3006414: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_3006418: cyc -= 3; CMP(r0, 0x40u);
L_300641C: cyc -= 3; if (fc) { { pc = r14 & ~1u; goto out; } }
L_3006420: cyc -= 3; r0 = r0 + 0x1u;
L_3006424: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w8(ea, r0); }
L_3006428: cyc -= 3; { u32 sv = r0; u32 sh = sv << 2; r3 = r3 + sh; }
L_300642C: cyc -= 3; { u32 sv = r9; u32 sh = sv >> 10; r0 = sh; }
L_3006430: cyc -= 3; r0 = r0 & 0x3u;
L_3006434: cyc -= 3; { u32 sv = r2; u32 sh = sv << 6; r0 = r0 | sh; }
L_3006438: cyc -= 3; { u32 base = r3; u32 ea = base + 0x2u; w16(ea, r0); }
L_300643C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x18u; r0 = rd8(ea); }
L_3006440: cyc -= 3; r0 = r0 & 0x30u;
L_3006444: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 4; r0 = sh; }
L_3006448: cyc -= 3; { u32 sv = r6; u32 sh = sv << 6; r0 = r0 | sh; }
L_300644C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; w16(ea, r0); }
L_3006450: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3006454: cyc -= 3; r4 = ldr32(0x3006988u);
L_3006458: cyc -= 3; { u32 base = r4; u32 ea = base + 0x10u; r4 = ldr32(ea); }
L_300645C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; r5 = rd8(ea); }
L_3006460: cyc -= 3; CMP(r5, 0x0u);
L_3006464: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_3006468: cyc -= 3; { u32 base = r13, ea = (base - 4) & ~3u, nb = base - 4; (void)nb; w32(ea, r14); ea += 4; r13 = nb; }
L_300646C: cyc -= 3; r4 = r4 + 0x4u;
L_3006470: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; r0 = ldrsh(ea); }
L_3006474: cyc -= 3; { u32 sv = r0; u32 sh = (u32)((s32)sv >> 6); r6 = sh; }
L_3006478: cyc -= 3; r1 = r0 & 0x7u;
L_300647C: cyc -= 3; r10 = ldr32(0x300698Cu);
L_3006480: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r10; u32 ea = base + sh; r10 = ldr32(ea); }
L_3006484: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2u; r0 = ldrsh(ea); }
L_3006488: cyc -= 3; { u32 sv = r0; u32 sh = (u32)((s32)sv >> 6); r7 = sh; }
L_300648C: cyc -= 3; r1 = r0 & 0x3u;
L_3006490: cyc -= 3; { u32 sv = r1; u32 sh = sv << 10; r9 = sh; }
L_3006494: cyc -= 3; r8_ = 0x0u;
L_3006498: cyc -= 3; { u32 base = r13, ea = (base - 8) & ~3u, nb = base - 8; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; r13 = nb; }
L_300649C: cyc -= 3; { r14 = 0x30064A0u; { pc = 0x3006614u; goto out; } }
L_30064A0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; }
L_30064A4: cyc -= 3; r4 = r4 + 0x4u;
L_30064A8: cyc -= 3; SUBS(r5, r5, 0x1u);
L_30064AC: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x3006470u; goto out; } goto L_3006470; } }
L_30064B0: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 4; (void)nb; r13 = nb; r14 = rd32(ea); ea += 4; }
L_30064B4: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_30064B8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x28u; r0 = ldrsb(ea); }
L_30064BC: cyc -= 3; CMP(r0, 0x0u);
L_30064C0: cyc -= 3; if (fz) { goto L_3006584; }
L_30064C4: cyc -= 3; if (!fn) { goto L_30064D0; }
L_30064C8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x64u; r10 = ldr32(ea); }
L_30064CC: cyc -= 3; { pc = 0x3006614u; goto out; }
L_30064D0: cyc -= 3; r4 = ldr32(0x3006990u);
L_30064D4: cyc -= 3; { u32 sv = r0; u32 sh = sv << 6; r4 = r4 + sh; }
L_30064D8: cyc -= 3; r5 = 0x4u;
L_30064DC: cyc -= 3; r9 = r9 & ~0xF000u;
L_30064E0: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_30064E4: cyc -= 3; NZ(r0 & 0x1u);
L_30064E8: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_30064EC: cyc -= 3; NZ(r0 & 0x2u);
L_30064F0: cyc -= 3; if (!fz) { goto L_3006558; }
L_30064F4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1u; r0 = rd8(ea); }
L_30064F8: cyc -= 3; CMP(r0, 0xFFu);
L_30064FC: cyc -= 3; if (fz) { goto L_3006548; }
L_3006500: cyc -= 3; { u32 base = r13, ea = (base - 28) & ~3u, nb = base - 28; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_3006504: cyc -= 3; { u32 base = r4; u32 ea = base + 0x4u; r2 = rd8(ea); }
L_3006508: cyc -= 3; { u32 sv = r2; u32 sh = sv << 28; r8_ = r8_ ^ sh; }
L_300650C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x6u; r2 = ldrsb(ea); }
L_3006510: cyc -= 3; { fc = 0; NZ(r8_ & 0x10000000u); }
L_3006514: cyc -= 3; if (fz) { r6 = r6 + r2; }
L_3006518: cyc -= 3; if (!fz) { r6 = r6 - r2; }
L_300651C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x7u; r2 = ldrsb(ea); }
L_3006520: cyc -= 3; { fc = 0; NZ(r8_ & 0x20000000u); }
L_3006524: cyc -= 3; if (fz) { r7 = r7 + r2; }
L_3006528: cyc -= 3; if (!fz) { r7 = r7 + r2; }
L_300652C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x5u; r2 = rd8(ea); }
L_3006530: cyc -= 3; { u32 sv = r2; u32 sh = sv << 12; r9 = r9 | sh; }
L_3006534: cyc -= 3; { u32 base = r4; u32 ea = base + 0x8u; r2 = rd8(ea); }
L_3006538: cyc -= 3; r9 = r9 + r2;
L_300653C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2u; r1 = ldr16(ea); }
L_3006540: cyc -= 3; { r14 = 0x3006544u; { pc = 0x3006594u; goto out; } }
L_3006544: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 28; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_3006548: cyc -= 3; r4 = r4 + 0x10u;
L_300654C: cyc -= 3; SUBS(r5, r5, 0x1u);
L_3006550: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x30064E0u; goto out; } goto L_30064E0; } }
L_3006554: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_3006558: cyc -= 3; { u32 base = r4; u32 ea = base + 0xCu; r0 = ldr32(ea); }
L_300655C: cyc -= 3; CMP(r0, 0x0u);
L_3006560: cyc -= 3; if (fz) { { if (cyc <= 0) { pc = 0x3006548u; goto out; } goto L_3006548; } }
L_3006564: cyc -= 3; { u32 base = r13, ea = (base - 12) & ~3u, nb = base - 12; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_3006568: cyc -= 3; { r14 = 0x300656Cu; { pc = 0x300673Cu; goto out; } }
L_300656C: cyc -= 3; r4 = r0;
L_3006570: cyc -= 3; { u32 base = r11; u32 ea = base + 0x12u; r5 = rd8(ea); }
L_3006574: cyc -= 3; r7 = r7 + r5;
L_3006578: cyc -= 3; { r14 = 0x300657Cu; goto L_3006584; }
L_300657C: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 12; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_3006580: cyc -= 3; { if (cyc <= 0) { pc = 0x3006548u; goto out; } goto L_3006548; }
L_3006584: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1Eu; r0 = rd8(ea); }
L_3006588: cyc -= 3; CMP(r0, 0xFFu);
L_300658C: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_3006590: cyc -= 3; { u32 base = r4; u32 ea = base + 0x12u; r1 = ldr16(ea); }
    pc = 0x3006594u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9671(void)
{
    REGS();
    switch (pc) {
    case 0x3006594u: goto L_3006594;
    case 0x3006598u: goto L_3006598;
    case 0x300659Cu: goto L_300659C;
    case 0x30065A0u: goto L_30065A0;
    case 0x30065A4u: goto L_30065A4;
    case 0x30065A8u: goto L_30065A8;
    case 0x30065ACu: goto L_30065AC;
    case 0x30065B0u: goto L_30065B0;
    case 0x30065B4u: goto L_30065B4;
    case 0x30065B8u: goto L_30065B8;
    case 0x30065BCu: goto L_30065BC;
    case 0x30065C0u: goto L_30065C0;
    case 0x30065C4u: goto L_30065C4;
    case 0x30065C8u: goto L_30065C8;
    case 0x30065CCu: goto L_30065CC;
    case 0x30065D0u: goto L_30065D0;
    case 0x30065D4u: goto L_30065D4;
    case 0x30065D8u: goto L_30065D8;
    case 0x30065DCu: goto L_30065DC;
    case 0x30065E0u: goto L_30065E0;
    case 0x30065E4u: goto L_30065E4;
    case 0x30065E8u: goto L_30065E8;
    case 0x30065ECu: goto L_30065EC;
    case 0x30065F0u: goto L_30065F0;
    case 0x30065F4u: goto L_30065F4;
    case 0x30065F8u: goto L_30065F8;
    case 0x30065FCu: goto L_30065FC;
    case 0x3006600u: goto L_3006600;
    case 0x3006604u: goto L_3006604;
    case 0x3006608u: goto L_3006608;
    case 0x300660Cu: goto L_300660C;
    case 0x3006610u: goto L_3006610;
    default: goto bad;
    }
L_3006594: cyc -= 3; r10 = ldr32(0x3006994u);
L_3006598: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r10; u32 ea = base + sh; r2 = ldr32(ea); }
L_300659C: cyc -= 3; r2 = r2 + r10;
L_30065A0: cyc -= 3; { u32 sv = r0; u32 sh = sv << 2; u32 base = r2; u32 ea = base + sh; r0 = ldr32(ea); }
L_30065A4: cyc -= 3; r10 = r10 + r0;
L_30065A8: cyc -= 3; { pc = 0x3006614u; goto out; }
L_30065AC: cyc -= 3; CMP(r2, 0xFFu);
L_30065B0: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_30065B4: cyc -= 3; r3 = ldr32(0x3006998u);
L_30065B8: cyc -= 3; { u32 sv = r1; u32 sh = sv << 2; u32 base = r3; u32 ea = base + sh; r1 = ldr32(ea); }
L_30065BC: cyc -= 3; { u32 sv = r2; u32 sh = sv << 2; r1 = r1 + sh; }
L_30065C0: cyc -= 3; { u32 base = r3; u32 ea = base + r1; r1 = ldr32(ea); }
L_30065C4: cyc -= 3; r1 = r1 + r3;
L_30065C8: cyc -= 3; { u32 base = r1; u32 ea = base + 0x0u; r2 = rd8(ea); }
L_30065CC: cyc -= 3; CMP(r2, 0x0u);
L_30065D0: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_30065D4: cyc -= 3; { u32 base = r13, ea = (base - 36) & ~3u, nb = base - 36; (void)nb; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r8_); ea += 4; w32(ea, r9); ea += 4; w32(ea, r10); ea += 4; w32(ea, r11); ea += 4; w32(ea, r14); ea += 4; r13 = nb; }
L_30065D8: cyc -= 3; r11 = ldr32(0x300699Cu);
L_30065DC: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; r3 = rd8(ea); }
L_30065E0: cyc -= 3; CMP(r3, 0x80u);
L_30065E4: cyc -= 3; if (fc) { goto L_300660C; }
L_30065E8: cyc -= 3; r10 = r1;
L_30065EC: cyc -= 3; { u32 base = r0; u32 ea = base + 0x0u; r6 = ldrsh(ea); }
L_30065F0: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2u; r7 = ldrsh(ea); }
L_30065F4: cyc -= 3; { u32 base = r0; u32 ea = base + 0x4u; r8_ = ldr32(ea); }
L_30065F8: cyc -= 3; { u32 base = r0; u32 ea = base + 0x8u; r9 = ldr16(ea); }
L_30065FC: cyc -= 3; r3 = 0x3006604u + 0x8u;
L_3006600: cyc -= 3; { u32 base = r11; u32 ea = base + 0x18u; w32(ea, r3); }
L_3006604: cyc -= 3; { u32 base = r11; u32 ea = base + 0x14u; w32(ea, r13); }
L_3006608: cyc -= 3; { r14 = 0x300660Cu; { pc = 0x3006614u; goto out; } }
L_300660C: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 36; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r8_ = rd32(ea); ea += 4; r9 = rd32(ea); ea += 4; r10 = rd32(ea); ea += 4; r11 = rd32(ea); ea += 4; r14 = rd32(ea); ea += 4; }
L_3006610: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3006614u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9672(void)
{
    REGS();
    switch (pc) {
    case 0x3006614u: goto L_3006614;
    case 0x3006618u: goto L_3006618;
    case 0x300661Cu: goto L_300661C;
    case 0x3006620u: goto L_3006620;
    case 0x3006624u: goto L_3006624;
    case 0x3006628u: goto L_3006628;
    case 0x300662Cu: goto L_300662C;
    case 0x3006630u: goto L_3006630;
    case 0x3006634u: goto L_3006634;
    case 0x3006638u: goto L_3006638;
    case 0x300663Cu: goto L_300663C;
    case 0x3006640u: goto L_3006640;
    case 0x3006644u: goto L_3006644;
    case 0x3006648u: goto L_3006648;
    case 0x300664Cu: goto L_300664C;
    case 0x3006650u: goto L_3006650;
    case 0x3006654u: goto L_3006654;
    case 0x3006658u: goto L_3006658;
    case 0x300665Cu: goto L_300665C;
    case 0x3006660u: goto L_3006660;
    case 0x3006664u: goto L_3006664;
    case 0x3006668u: goto L_3006668;
    case 0x300666Cu: goto L_300666C;
    case 0x3006670u: goto L_3006670;
    case 0x3006674u: goto L_3006674;
    case 0x3006678u: goto L_3006678;
    case 0x300667Cu: goto L_300667C;
    case 0x3006680u: goto L_3006680;
    case 0x3006684u: goto L_3006684;
    case 0x3006688u: goto L_3006688;
    case 0x300668Cu: goto L_300668C;
    case 0x3006690u: goto L_3006690;
    case 0x3006694u: goto L_3006694;
    case 0x3006698u: goto L_3006698;
    case 0x300669Cu: goto L_300669C;
    case 0x30066A0u: goto L_30066A0;
    case 0x30066A4u: goto L_30066A4;
    case 0x30066A8u: goto L_30066A8;
    case 0x30066ACu: goto L_30066AC;
    case 0x30066B0u: goto L_30066B0;
    case 0x30066B4u: goto L_30066B4;
    case 0x30066B8u: goto L_30066B8;
    case 0x30066BCu: goto L_30066BC;
    case 0x30066C0u: goto L_30066C0;
    case 0x30066C4u: goto L_30066C4;
    case 0x30066C8u: goto L_30066C8;
    case 0x30066CCu: goto L_30066CC;
    case 0x30066D0u: goto L_30066D0;
    case 0x30066D4u: goto L_30066D4;
    case 0x30066D8u: goto L_30066D8;
    case 0x30066DCu: goto L_30066DC;
    case 0x30066E0u: goto L_30066E0;
    case 0x30066E4u: goto L_30066E4;
    case 0x30066E8u: goto L_30066E8;
    case 0x30066ECu: goto L_30066EC;
    case 0x30066F0u: goto L_30066F0;
    case 0x30066F4u: goto L_30066F4;
    case 0x30066F8u: goto L_30066F8;
    case 0x30066FCu: goto L_30066FC;
    case 0x3006700u: goto L_3006700;
    case 0x3006704u: goto L_3006704;
    case 0x3006708u: goto L_3006708;
    case 0x300670Cu: goto L_300670C;
    case 0x3006710u: goto L_3006710;
    case 0x3006714u: goto L_3006714;
    case 0x3006718u: goto L_3006718;
    case 0x300671Cu: goto L_300671C;
    case 0x3006720u: goto L_3006720;
    case 0x3006724u: goto L_3006724;
    case 0x3006728u: goto L_3006728;
    case 0x300672Cu: goto L_300672C;
    case 0x3006730u: goto L_3006730;
    case 0x3006734u: goto L_3006734;
    case 0x3006738u: goto L_3006738;
    default: goto bad;
    }
L_3006614: cyc -= 3; { u32 base = r10; u32 ea = base; r10 = base + 0x1u; r0 = rd8(ea); }
L_3006618: cyc -= 3; { u32 sv = r0; fc = (sv >> 8) & 1; u32 sh = sv << 24; r0 = sh; NZ(r0); }
L_300661C: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_3006620: cyc -= 3; { u32 sv = r9; u32 sh = sv << 16; r9 = sh; }
L_3006624: cyc -= 3; { u32 sv = r9; u32 sh = sv >> 16; r9 = r0 | sh; }
L_3006628: cyc -= 3; { fc = 0; r0 = r8_ & 0x300u; NZ(r0); }
L_300662C: cyc -= 3; if (fz) { goto L_300663C; }
L_3006630: cyc -= 3; SUBS(r0, r0, 0x100u);
L_3006634: cyc -= 3; if (!fz) { r0 = 0xC0u; }
L_3006638: cyc -= 3; goto L_3006648;
L_300663C: cyc -= 3; r0 = r8_ & 0x30000000u;
L_3006640: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 24; r0 = sh; }
L_3006644: cyc -= 3; { u32 sv = r0; u32 sh = sv << 1; r0 = r0 + sh; }
L_3006648: cyc -= 3; r5 = ldr32(0x30069A0u);
L_300664C: cyc -= 3; r5 = r5 + r0;
L_3006650: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; r0 = rd8(ea); }
L_3006654: cyc -= 3; { u32 sv = r0; u32 sh = sv << 16; r9 = r9 | sh; }
L_3006658: cyc -= 3; r12 = r11 + 0x20u;
L_300665C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 3; r12 = r12 + sh; }
L_3006660: cyc -= 3; r9 = r9 - 0x1000000u;
L_3006664: cyc -= 3; { u32 base = r10; u32 ea = base; r10 = base + 0x5u; r2 = ldrsb(ea); }
L_3006668: cyc -= 3; { u32 base = r10; u32 ea = base - 0x4u; r1 = ldrsb(ea); }
L_300666C: cyc -= 3; { fc = 0; NZ(r8_ & 0x300u); }
L_3006670: cyc -= 3; if (!fz) { goto L_3006684; }
L_3006674: cyc -= 3; { fc = 0; NZ(r8_ & 0x20000000u); }
L_3006678: cyc -= 3; if (!fz) { r1 = 0x0u - r1; }
L_300667C: cyc -= 3; { fc = 0; NZ(r8_ & 0x10000000u); }
L_3006680: cyc -= 3; if (!fz) { r2 = 0x0u - r2; }
L_3006684: cyc -= 3; { u32 base = r10; u32 ea = base - 0x3u; r3 = rd8(ea); }
L_3006688: cyc -= 3; r0 = r3 & 0xF0u;
L_300668C: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 2; r4 = r5 + sh; }
L_3006690: cyc -= 3; r1 = r1 + r7;
L_3006694: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1u; r0 = rd8(ea); }
L_3006698: cyc -= 3; r1 = r1 - r0;
L_300669C: cyc -= 3; CMP(r1, 0xA0u);
L_30066A0: cyc -= 3; if (fn == fv) { goto L_3006714; }
L_30066A4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x3u; r0 = rd8(ea); }
L_30066A8: cyc -= 3; CMN(r1, r0);
L_30066AC: cyc -= 3; if (fz || fn != fv) { goto L_3006714; }
L_30066B0: cyc -= 3; r2 = r2 + r6;
L_30066B4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_30066B8: cyc -= 3; r2 = r2 - r0;
L_30066BC: cyc -= 3; CMP(r2, 0xF0u);
L_30066C0: cyc -= 3; if (fn == fv) { goto L_3006714; }
L_30066C4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x2u; r0 = rd8(ea); }
L_30066C8: cyc -= 3; CMN(r2, r0);
L_30066CC: cyc -= 3; if (fz || fn != fv) { goto L_3006714; }
L_30066D0: cyc -= 3; r0 = r1 & 0xFFu;
L_30066D4: cyc -= 3; { u32 sv = r2; u32 sh = sv << 23; r2 = sh; }
L_30066D8: cyc -= 3; { u32 sv = r2; u32 sh = sv >> 7; r0 = r0 | sh; }
L_30066DC: cyc -= 3; r0 = r0 | r8_;
L_30066E0: cyc -= 3; r1 = r3 & 0xC0u;
L_30066E4: cyc -= 3; { u32 sv = r1; u32 sh = sv << 8; r0 = r0 | sh; }
L_30066E8: cyc -= 3; r1 = r3 & 0x3Cu;
L_30066EC: cyc -= 3; { u32 sv = r1; u32 sh = sv << 26; r0 = r0 ^ sh; }
L_30066F0: cyc -= 3; { u32 base = r12; u32 ea = base; r12 = base + 0x4u; w32(ea, r0); }
L_30066F4: cyc -= 3; { u32 base = r10; u32 ea = base - 0x2u; r0 = rd8(ea); }
L_30066F8: cyc -= 3; r0 = r0 + r9;
L_30066FC: cyc -= 3; NZ(r3 & 0x1u);
L_3006700: cyc -= 3; if (!fz) { r0 = r0 & ~0xF000u; }
L_3006704: cyc -= 3; { u32 base = r10; u32 ea = base - 0x1u; r1 = rd8(ea); }
L_3006708: cyc -= 3; { u32 sv = r1; u32 sh = sv << 8; r0 = r0 + sh; }
L_300670C: cyc -= 3; { u32 base = r12; u32 ea = base; r12 = base + 0x4u; w16(ea, r0); }
L_3006710: cyc -= 3; r9 = r9 + 0x10000u;
L_3006714: cyc -= 3; { u32 sv = r9; fc = (sv >> 23) & 1; u32 sh = sv >> 24; r0 = sh; NZ(r0); }
L_3006718: cyc -= 3; if (fc) { goto L_300672C; }
L_300671C: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x3006660u; goto out; } goto L_3006660; } }
L_3006720: cyc -= 3; { u32 sv = r9; u32 sh = sv >> 16; r0 = sh; }
L_3006724: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; w8(ea, r0); }
L_3006728: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_300672C: cyc -= 3; r0 = 0x80u;
L_3006730: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; w8(ea, r0); }
L_3006734: cyc -= 3; { u32 base = r11; u32 ea = base + 0x14u; r13 = ldr32(ea); }
L_3006738: cyc -= 3; { u32 base = r11; u32 ea = base + 0x18u; pc = ldr32(ea) & ~1u; goto out; }
    pc = 0x300673Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

