#include "rec.h"

void rec_9673(void)
{
    REGS();
    switch (pc) {
    case 0x300673Cu: goto L_300673C;
    case 0x3006740u: goto L_3006740;
    case 0x3006744u: goto L_3006744;
    case 0x3006748u: goto L_3006748;
    case 0x300674Cu: goto L_300674C;
    case 0x3006750u: goto L_3006750;
    case 0x3006754u: goto L_3006754;
    case 0x3006758u: goto L_3006758;
    case 0x300675Cu: goto L_300675C;
    case 0x3006760u: goto L_3006760;
    case 0x3006764u: goto L_3006764;
    case 0x3006768u: goto L_3006768;
    case 0x300676Cu: goto L_300676C;
    case 0x3006770u: goto L_3006770;
    case 0x3006774u: goto L_3006774;
    case 0x3006778u: goto L_3006778;
    case 0x300677Cu: goto L_300677C;
    case 0x3006780u: goto L_3006780;
    case 0x3006784u: goto L_3006784;
    case 0x3006788u: goto L_3006788;
    case 0x300678Cu: goto L_300678C;
    case 0x3006790u: goto L_3006790;
    case 0x3006794u: goto L_3006794;
    case 0x3006798u: goto L_3006798;
    case 0x300679Cu: goto L_300679C;
    case 0x30067A0u: goto L_30067A0;
    case 0x30067A4u: goto L_30067A4;
    case 0x30067A8u: goto L_30067A8;
    case 0x30067ACu: goto L_30067AC;
    case 0x30067B0u: goto L_30067B0;
    case 0x30067B4u: goto L_30067B4;
    case 0x30067B8u: goto L_30067B8;
    case 0x30067BCu: goto L_30067BC;
    case 0x30067C0u: goto L_30067C0;
    case 0x30067C4u: goto L_30067C4;
    case 0x30067C8u: goto L_30067C8;
    case 0x30067CCu: goto L_30067CC;
    case 0x30067D0u: goto L_30067D0;
    case 0x30067D4u: goto L_30067D4;
    case 0x30067D8u: goto L_30067D8;
    case 0x30067DCu: goto L_30067DC;
    case 0x30067E0u: goto L_30067E0;
    case 0x30067E4u: goto L_30067E4;
    case 0x30067E8u: goto L_30067E8;
    case 0x30067ECu: goto L_30067EC;
    case 0x30067F0u: goto L_30067F0;
    case 0x30067F4u: goto L_30067F4;
    case 0x30067F8u: goto L_30067F8;
    case 0x30067FCu: goto L_30067FC;
    case 0x3006800u: goto L_3006800;
    case 0x3006804u: goto L_3006804;
    case 0x3006808u: goto L_3006808;
    case 0x300680Cu: goto L_300680C;
    case 0x3006810u: goto L_3006810;
    case 0x3006814u: goto L_3006814;
    case 0x3006818u: goto L_3006818;
    case 0x300681Cu: goto L_300681C;
    case 0x3006820u: goto L_3006820;
    case 0x3006824u: goto L_3006824;
    case 0x3006828u: goto L_3006828;
    case 0x300682Cu: goto L_300682C;
    case 0x3006830u: goto L_3006830;
    case 0x3006834u: goto L_3006834;
    case 0x3006838u: goto L_3006838;
    case 0x300683Cu: goto L_300683C;
    case 0x3006840u: goto L_3006840;
    case 0x3006844u: goto L_3006844;
    case 0x3006848u: goto L_3006848;
    case 0x300684Cu: goto L_300684C;
    case 0x3006850u: goto L_3006850;
    case 0x3006854u: goto L_3006854;
    case 0x3006858u: goto L_3006858;
    case 0x300685Cu: goto L_300685C;
    case 0x3006860u: goto L_3006860;
    case 0x3006864u: goto L_3006864;
    case 0x3006868u: goto L_3006868;
    case 0x300686Cu: goto L_300686C;
    case 0x3006870u: goto L_3006870;
    case 0x3006874u: goto L_3006874;
    case 0x3006878u: goto L_3006878;
    case 0x300687Cu: goto L_300687C;
    case 0x3006880u: goto L_3006880;
    case 0x3006884u: goto L_3006884;
    case 0x3006888u: goto L_3006888;
    case 0x300688Cu: goto L_300688C;
    case 0x3006890u: goto L_3006890;
    case 0x3006894u: goto L_3006894;
    case 0x3006898u: goto L_3006898;
    default: goto bad;
    }
L_300673C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x3Du; r6 = ldrsb(ea); }
L_3006740: cyc -= 3; CMP(r6, 0x0u);
L_3006744: cyc -= 3; if (!fz && fn == fv) { { u32 base = r11; u32 ea = base + 0xEu; r6 = rd8(ea); } }
L_3006748: cyc -= 3; if (fz || fn != fv) { r6 = 0x0u; }
L_300674C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x18u; r12 = ldr32(ea); }
L_3006750: cyc -= 3; { u32 base = r0; u32 ea = base + 0x60u; r9 = ldr16(ea); }
L_3006754: cyc -= 3; { u32 base = r0; u32 ea = base + 0x1Au; r5 = rd8(ea); }
L_3006758: cyc -= 3; r5 = r5 | r6;
L_300675C: cyc -= 3; r5 = r5 & 0xFu;
L_3006760: cyc -= 3; { u32 sv = r5; u32 sh = sv << 12; r9 = r9 | sh; }
L_3006764: cyc -= 3; { u32 base = r0; u32 ea = base + 0x1Bu; r5 = rd8(ea); }
L_3006768: cyc -= 3; r5 = r5 & 0xC0u;
L_300676C: cyc -= 3; { u32 sv = r5; u32 sh = sv << 4; r9 = r9 | sh; }
L_3006770: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r6 = ldrsh(ea); }
L_3006774: cyc -= 3; { u32 base = r0; u32 ea = base + 0x62u; r5 = ldrsb(ea); }
L_3006778: cyc -= 3; r6 = r6 + r5;
L_300677C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r7 = ldrsh(ea); }
L_3006780: cyc -= 3; { u32 base = r0; u32 ea = base + 0x36u; r5 = ldrsh(ea); }
L_3006784: cyc -= 3; r7 = r7 + r5;
L_3006788: cyc -= 3; { u32 base = r0; u32 ea = base + 0x63u; r5 = ldrsb(ea); }
L_300678C: cyc -= 3; r7 = r7 + r5;
L_3006790: cyc -= 3; r5 = r12 & 0x3u;
L_3006794: cyc -= 3; CMP(r5, 0x2u);
L_3006798: cyc -= 3; if (fz) { goto L_30067AC; }
L_300679C: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; r5 = ldrsh(ea); }
L_30067A0: cyc -= 3; r6 = r6 - r5;
L_30067A4: cyc -= 3; { u32 base = r11; u32 ea = base + 0x6u; r5 = ldrsh(ea); }
L_30067A8: cyc -= 3; r7 = r7 - r5;
L_30067AC: cyc -= 3; r8_ = ldr32(0x30069A4u);
L_30067B0: cyc -= 3; r8_ = r8_ & r12;
L_30067B4: cyc -= 3; { u32 base = r11; u32 ea = base + 0x2u; r5 = rd8(ea); }
L_30067B8: cyc -= 3; { u32 sv = r5; u32 sh = sv << 12; r8_ = r8_ | sh; }
L_30067BC: cyc -= 3; { u32 base = r0; u32 ea = base + 0x5Bu; r5 = rd8(ea); }
L_30067C0: cyc -= 3; r5 = r5 ^ r12;
L_30067C4: cyc -= 3; r5 = r5 & 0xC0u;
L_30067C8: cyc -= 3; { u32 sv = r5; u32 sh = sv << 22; r8_ = r8_ | sh; }
L_30067CC: cyc -= 3; { pc = r14 & ~1u; goto out; }
L_30067D0: cyc -= 3; r10 = r14;
L_30067D4: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1Cu; r0 = ldrsh(ea); }
L_30067D8: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1Eu; r1 = ldrsh(ea); }
L_30067DC: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; r2 = ldrsh(ea); }
L_30067E0: cyc -= 3; r0 = r0 - r2;
L_30067E4: cyc -= 3; { u32 base = r11; u32 ea = base + 0x6u; r3 = ldrsh(ea); }
L_30067E8: cyc -= 3; r1 = r1 - r3;
L_30067EC: cyc -= 3; r2 = 0x0u;
L_30067F0: cyc -= 3; r3 = 0x0u;
L_30067F4: cyc -= 3; { r14 = 0x30067F8u; { pc = 0x3006900u; goto out; } }
L_30067F8: cyc -= 3; r5 = 0x0u;
L_30067FC: cyc -= 3; r4 = ldr32(0x30069A8u);
L_3006800: cyc -= 3; { u32 base = r4; u32 ea = base + 0x8u; r0 = ldr32(ea); }
L_3006804: cyc -= 3; CMP(r0, 0x0u);
L_3006808: cyc -= 3; if (fz) { goto L_3006888; }
L_300680C: cyc -= 3; { u32 base = r0; u32 ea = base + 0x2Eu; r6 = ldrsh(ea); }
L_3006810: cyc -= 3; { u32 base = r0; u32 ea = base + 0x32u; r7 = ldrsh(ea); }
L_3006814: cyc -= 3; { u32 base = r4; u32 ea = base + 0x4u; r3 = ldr32(ea); }
L_3006818: cyc -= 3; CMP(r3, 0x0u);
L_300681C: cyc -= 3; if (fz) { goto L_3006838; }
L_3006820: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = ldrsb(ea); }
L_3006824: cyc -= 3; r6 = r6 + r0;
L_3006828: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r0 = ldrsb(ea); }
L_300682C: cyc -= 3; r7 = r7 + r0;
L_3006830: cyc -= 3; r3 = r3 + 0x2u;
L_3006834: cyc -= 3; goto L_3006840;
L_3006838: cyc -= 3; { u32 base = r0; u32 ea = base + 0x48u; r3 = ldr32(ea); }
L_300683C: cyc -= 3; r3 = r3 + 0x6u;
L_3006840: cyc -= 3; { u32 base = r11; u32 ea = base + 0x4u; r0 = ldrsh(ea); }
L_3006844: cyc -= 3; r6 = r6 - r0;
L_3006848: cyc -= 3; { u32 base = r11; u32 ea = base + 0x6u; r0 = ldrsh(ea); }
L_300684C: cyc -= 3; r7 = r7 - r0;
L_3006850: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = rd8(ea); }
L_3006854: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r1 = rd8(ea); }
L_3006858: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1u; r2 = ldr32(ea); }
L_300685C: cyc -= 3; r2 = r2 & 0x3u;
L_3006860: cyc -= 3; { u32 sv = r2; u32 sh = sv << 28; r3 = sh; }
L_3006864: cyc -= 3; { u32 sv = r2; fc = (sv >> 0) & 1; u32 sh = sv >> 1; r2 = sh; NZ(r2); }
L_3006868: cyc -= 3; if (!fc) { r0 = 0x0u - r0; }
L_300686C: cyc -= 3; if (fc) { r0 = r0 - 0x8u; }
L_3006870: cyc -= 3; if (fz) { r1 = 0x0u - r1; }
L_3006874: cyc -= 3; if (!fz) { r1 = r1 - 0x8u; }
L_3006878: cyc -= 3; r0 = r0 + r6;
L_300687C: cyc -= 3; r1 = r1 + r7;
L_3006880: cyc -= 3; r2 = 0x0u;
L_3006884: cyc -= 3; { r14 = 0x3006888u; { pc = 0x3006900u; goto out; } }
L_3006888: cyc -= 3; r4 = r4 + 0xCu;
L_300688C: cyc -= 3; r5 = r5 + 0x1u;
L_3006890: cyc -= 3; CMP(r5, 0x1Fu);
L_3006894: cyc -= 3; if (!fc || fz) { { if (cyc <= 0) { pc = 0x3006800u; goto out; } goto L_3006800; } }
L_3006898: cyc -= 3; { pc = r10 & ~1u; goto out; }
    pc = 0x300689Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9674(void)
{
    REGS();
    switch (pc) {
    case 0x300689Cu: goto L_300689C;
    case 0x30068A0u: goto L_30068A0;
    case 0x30068A4u: goto L_30068A4;
    case 0x30068A8u: goto L_30068A8;
    case 0x30068ACu: goto L_30068AC;
    case 0x30068B0u: goto L_30068B0;
    case 0x30068B4u: goto L_30068B4;
    case 0x30068B8u: goto L_30068B8;
    case 0x30068BCu: goto L_30068BC;
    case 0x30068C0u: goto L_30068C0;
    case 0x30068C4u: goto L_30068C4;
    case 0x30068C8u: goto L_30068C8;
    case 0x30068CCu: goto L_30068CC;
    case 0x30068D0u: goto L_30068D0;
    case 0x30068D4u: goto L_30068D4;
    case 0x30068D8u: goto L_30068D8;
    case 0x30068DCu: goto L_30068DC;
    case 0x30068E0u: goto L_30068E0;
    case 0x30068E4u: goto L_30068E4;
    case 0x30068E8u: goto L_30068E8;
    case 0x30068ECu: goto L_30068EC;
    case 0x30068F0u: goto L_30068F0;
    case 0x30068F4u: goto L_30068F4;
    case 0x30068F8u: goto L_30068F8;
    case 0x30068FCu: goto L_30068FC;
    default: goto bad;
    }
L_300689C: cyc -= 3; { u32 base = r4; u32 ea = base + 0x48u; r5 = ldr32(ea); }
L_30068A0: cyc -= 3; CMP(r5, 0x0u);
L_30068A4: cyc -= 3; if (fz) { { pc = r14 & ~1u; goto out; } }
L_30068A8: cyc -= 3; { u32 base = r5; u32 ea = base + 0x6u; r0 = rd8(ea); }
L_30068AC: cyc -= 3; { u32 base = r5; u32 ea = base + 0x7u; r1 = rd8(ea); }
L_30068B0: cyc -= 3; { u32 base = r11; u32 ea = base + 0x1u; r2 = ldr32(ea); }
L_30068B4: cyc -= 3; r2 = r2 & 0x3u;
L_30068B8: cyc -= 3; { u32 sv = r2; u32 sh = sv << 28; r3 = sh; }
L_30068BC: cyc -= 3; { u32 sv = r2; fc = (sv >> 0) & 1; u32 sh = sv >> 1; r2 = sh; NZ(r2); }
L_30068C0: cyc -= 3; if (!fc) { r0 = 0x0u - r0; }
L_30068C4: cyc -= 3; if (fc) { r0 = r0 - 0x8u; }
L_30068C8: cyc -= 3; if (fz) { r1 = 0x0u - r1; }
L_30068CC: cyc -= 3; if (!fz) { r1 = r1 - 0x8u; }
L_30068D0: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r2 = ldrsb(ea); }
L_30068D4: cyc -= 3; r0 = r6 + r0;
L_30068D8: cyc -= 3; r0 = r0 + r2;
L_30068DC: cyc -= 3; { u32 base = r5; u32 ea = base + 0x1u; r2 = ldrsb(ea); }
L_30068E0: cyc -= 3; r1 = r7 + r1;
L_30068E4: cyc -= 3; r1 = r1 + r2;
L_30068E8: cyc -= 3; r2 = r9;
L_30068EC: cyc -= 3; { pc = 0x3006900u; goto out; }
L_30068F0: cyc -= 3; r0 = r6;
L_30068F4: cyc -= 3; r1 = r7;
L_30068F8: cyc -= 3; r2 = r9;
L_30068FC: cyc -= 3; r3 = 0x0u;
    pc = 0x3006900u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9675(void)
{
    REGS();
    switch (pc) {
    case 0x3006900u: goto L_3006900;
    case 0x3006904u: goto L_3006904;
    case 0x3006908u: goto L_3006908;
    case 0x300690Cu: goto L_300690C;
    case 0x3006910u: goto L_3006910;
    case 0x3006914u: goto L_3006914;
    case 0x3006918u: goto L_3006918;
    case 0x300691Cu: goto L_300691C;
    case 0x3006920u: goto L_3006920;
    case 0x3006924u: goto L_3006924;
    case 0x3006928u: goto L_3006928;
    case 0x300692Cu: goto L_300692C;
    case 0x3006930u: goto L_3006930;
    case 0x3006934u: goto L_3006934;
    case 0x3006938u: goto L_3006938;
    case 0x300693Cu: goto L_300693C;
    case 0x3006940u: goto L_3006940;
    case 0x3006944u: goto L_3006944;
    case 0x3006948u: goto L_3006948;
    case 0x300694Cu: goto L_300694C;
    case 0x3006950u: goto L_3006950;
    case 0x3006954u: goto L_3006954;
    default: goto bad;
    }
L_3006900: cyc -= 3; r12 = r1 + 0x7u;
L_3006904: cyc -= 3; CMP(r12, 0xA8u);
L_3006908: cyc -= 3; if (fc) { { pc = r14 & ~1u; goto out; } }
L_300690C: cyc -= 3; r12 = r0 + 0x7u;
L_3006910: cyc -= 3; CMP(r12, 0xF8u);
L_3006914: cyc -= 3; if (fc) { { pc = r14 & ~1u; goto out; } }
L_3006918: cyc -= 3; r1 = r1 & 0xFFu;
L_300691C: cyc -= 3; { u32 sv = r0; u32 sh = sv << 23; r0 = sh; }
L_3006920: cyc -= 3; { u32 sv = r0; u32 sh = sv >> 7; r0 = r1 | sh; }
L_3006924: cyc -= 3; r0 = r0 ^ r3;
L_3006928: cyc -= 3; r1 = r2 & 0xC00u;
L_300692C: cyc -= 3; r1 = r1 + 0xFFu;
L_3006930: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; r3 = rd8(ea); }
L_3006934: cyc -= 3; r12 = r11 + 0x20u;
L_3006938: cyc -= 3; { u32 sv = r3; u32 sh = sv << 3; r12 = r12 + sh; }
L_300693C: cyc -= 3; { u32 base = r12; u32 ea = base + 0x0u; w32(ea, r0); }
L_3006940: cyc -= 3; { u32 base = r12; u32 ea = base + 0x4u; w16(ea, r1); }
L_3006944: cyc -= 3; r3 = r3 + 0x1u;
L_3006948: cyc -= 3; CMP(r3, 0x80u);
L_300694C: cyc -= 3; if (fc) { { pc = 0x300672Cu; goto out; } }
L_3006950: cyc -= 3; { u32 base = r11; u32 ea = base + 0x3u; w8(ea, r3); }
L_3006954: cyc -= 3; { pc = r14 & ~1u; goto out; }
    pc = 0x3006958u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9676(void)
{
    REGS();
    switch (pc) {
    case 0x300404Cu: goto L_300404C;
    case 0x300404Eu: goto L_300404E;
    case 0x3004050u: goto L_3004050;
    case 0x3004052u: goto L_3004052;
    case 0x3004054u: goto L_3004054;
    default: goto bad;
    }
L_300404C: cyc -= 2; r3 = rd8(r0 + 5);
L_300404E: cyc -= 2; CMP(r3, 0x0u);
L_3004050: cyc -= 2; if (fz) { pc = 0x3004098u; goto out; }
L_3004052: cyc -= 2; r1 = 0x3004058u;
L_3004054: cyc -= 2; { pc = r1 & ~1u; goto out; }
    pc = 0x3004056u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9677(void)
{
    REGS();
    switch (pc) {
    case 0x3004058u: goto L_3004058;
    case 0x300405Cu: goto L_300405C;
    case 0x3004060u: goto L_3004060;
    case 0x3004064u: goto L_3004064;
    case 0x3004068u: goto L_3004068;
    case 0x300406Cu: goto L_300406C;
    case 0x3004070u: goto L_3004070;
    case 0x3004074u: goto L_3004074;
    case 0x3004078u: goto L_3004078;
    case 0x300407Cu: goto L_300407C;
    case 0x3004080u: goto L_3004080;
    case 0x3004084u: goto L_3004084;
    case 0x3004088u: goto L_3004088;
    case 0x300408Cu: goto L_300408C;
    case 0x3004090u: goto L_3004090;
    case 0x3004094u: goto L_3004094;
    case 0x3004098u: goto L_3004098;
    case 0x300409Au: goto L_300409A;
    case 0x300409Cu: goto L_300409C;
    case 0x300409Eu: goto L_300409E;
    case 0x30040A0u: goto L_30040A0;
    case 0x30040A2u: goto L_30040A2;
    case 0x30040A4u: goto L_30040A4;
    case 0x30040A6u: goto L_30040A6;
    case 0x30040A8u: goto L_30040A8;
    case 0x30040AAu: goto L_30040AA;
    case 0x30040ACu: goto L_30040AC;
    case 0x30040AEu: goto L_30040AE;
    case 0x30040B0u: goto L_30040B0;
    case 0x30040B2u: goto L_30040B2;
    case 0x30040B4u: goto L_30040B4;
    default: goto bad;
    }
L_3004058: cyc -= 3; CMP(r4, 0x2u);
L_300405C: cyc -= 3; if (fz) { r7 = r0 + 0x350u; }
L_3004060: cyc -= 3; if (!fz) { r7 = r5 + r8_; }
L_3004064: cyc -= 3; r4 = r8_;
L_3004068: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r0 = ldrsb(ea); }
L_300406C: cyc -= 3; { u32 base = r7; u32 ea = base; r7 = base + 0x1u; r1 = ldrsb(ea); }
L_3004070: cyc -= 3; r0 = r0 + r1;
L_3004074: cyc -= 3; r1 = r0 * r3; cyc -= 3;
L_3004078: cyc -= 3; { u32 sv = r1; u32 sh = (u32)((s32)sv >> 8); r0 = sh; }
L_300407C: cyc -= 3; NZ(r0 & 0x80u);
L_3004080: cyc -= 3; if (!fz) { r0 = r0 + 0x1u; }
L_3004084: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x1u; w8(ea, r0); }
L_3004088: cyc -= 3; SUBS(r4, r4, 0x1u);
L_300408C: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x3004068u; goto out; } goto L_3004068; } }
L_3004090: cyc -= 3; r0 = 0x3004098u + 0x1Fu;
L_3004094: cyc -= 3; { pc = r0 & ~1u; goto out; }
L_3004098: cyc -= 2; r0 = 0x0u; NZ(r0);
L_300409A: cyc -= 2; r1 = r8_;
L_300409C: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_300409E: cyc -= 2; if (!fc) goto L_30040A2;
L_30040A0: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_30040A2: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_30040A4: cyc -= 2; if (!fc) goto L_30040AA;
L_30040A6: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_30040A8: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_30040AA: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_30040AC: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_30040AE: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_30040B0: cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
L_30040B2: cyc -= 2; SUBS(r1, r1, 0x1u);
L_30040B4: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x30040AAu; goto out; } goto L_30040AA; }
    pc = 0x30040B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9678(void)
{
    REGS();
    switch (pc) {
    case 0x30040B6u: goto L_30040B6;
    case 0x30040B8u: goto L_30040B8;
    case 0x30040BAu: goto L_30040BA;
    case 0x30040BCu: goto L_30040BC;
    case 0x30040BEu: goto L_30040BE;
    case 0x30040C0u: goto L_30040C0;
    case 0x30040C2u: goto L_30040C2;
    case 0x30040C4u: goto L_30040C4;
    case 0x30040C6u: goto L_30040C6;
    case 0x30040C8u: goto L_30040C8;
    case 0x30040CAu: goto L_30040CA;
    case 0x30040CCu: goto L_30040CC;
    case 0x30040CEu: goto L_30040CE;
    case 0x30040D0u: goto L_30040D0;
    case 0x30040D2u: goto L_30040D2;
    case 0x30040D4u: goto L_30040D4;
    case 0x30040D6u: goto L_30040D6;
    case 0x30040D8u: goto L_30040D8;
    default: goto bad;
    }
L_30040B6: cyc -= 2; r4 = ldr32(r13 + 24);
L_30040B8: cyc -= 2; r0 = ldr32(r4 + 24);
L_30040BA: cyc -= 2; r12 = r0;
L_30040BC: cyc -= 2; r0 = rd8(r4 + 6);
L_30040BE: cyc -= 2; ADDS(r4, r4, 0x50u);
L_30040C0: cyc -= 2; w32(r13 + 4, r0);
L_30040C2: cyc -= 2; r3 = ldr32(r4 + 36);
L_30040C4: cyc -= 2; r0 = ldr32(r13 + 20);
L_30040C6: cyc -= 2; CMP(r0, 0x0u);
L_30040C8: cyc -= 2; if (fz) { pc = 0x30040E0u; goto out; }
L_30040CA: cyc -= 2; r1 = ldr32(0x30040DCu);
L_30040CC: cyc -= 2; r1 = rd8(r1 + 0);
L_30040CE: cyc -= 2; CMP(r1, 0xA0u);
L_30040D0: cyc -= 2; if (fc) goto L_30040D4;
L_30040D2: cyc -= 2; ADDS(r1, r1, 0xE4u);
L_30040D4: cyc -= 2; CMP(r1, r0);
L_30040D6: cyc -= 2; if (!fc) { pc = 0x30040E0u; goto out; }
L_30040D8: cyc -= 2; { pc = 0x3004362u; goto out; }
    pc = 0x30040DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9679(void)
{
    REGS();
    switch (pc) {
    case 0x30040E0u: goto L_30040E0;
    case 0x30040E2u: goto L_30040E2;
    case 0x30040E4u: goto L_30040E4;
    case 0x30040E6u: goto L_30040E6;
    case 0x30040E8u: goto L_30040E8;
    case 0x30040EAu: goto L_30040EA;
    case 0x30040ECu: goto L_30040EC;
    case 0x30040EEu: goto L_30040EE;
    case 0x30040F0u: goto L_30040F0;
    case 0x30040F2u: goto L_30040F2;
    case 0x30040F4u: goto L_30040F4;
    case 0x30040F6u: goto L_30040F6;
    case 0x30040F8u: goto L_30040F8;
    case 0x30040FAu: goto L_30040FA;
    case 0x30040FCu: goto L_30040FC;
    case 0x30040FEu: goto L_30040FE;
    case 0x3004100u: goto L_3004100;
    case 0x3004102u: goto L_3004102;
    case 0x3004104u: goto L_3004104;
    case 0x3004106u: goto L_3004106;
    case 0x3004108u: goto L_3004108;
    case 0x300410Au: goto L_300410A;
    case 0x300410Cu: goto L_300410C;
    case 0x300410Eu: goto L_300410E;
    case 0x3004110u: goto L_3004110;
    case 0x3004112u: goto L_3004112;
    case 0x3004114u: goto L_3004114;
    case 0x3004116u: goto L_3004116;
    case 0x3004118u: goto L_3004118;
    case 0x300411Au: goto L_300411A;
    case 0x300411Cu: goto L_300411C;
    case 0x300411Eu: goto L_300411E;
    case 0x3004120u: goto L_3004120;
    case 0x3004122u: goto L_3004122;
    case 0x3004124u: goto L_3004124;
    case 0x3004126u: goto L_3004126;
    case 0x3004128u: goto L_3004128;
    case 0x300412Au: goto L_300412A;
    case 0x300412Cu: goto L_300412C;
    case 0x300412Eu: goto L_300412E;
    case 0x3004130u: goto L_3004130;
    case 0x3004132u: goto L_3004132;
    case 0x3004134u: goto L_3004134;
    case 0x3004136u: goto L_3004136;
    case 0x3004138u: goto L_3004138;
    case 0x300413Au: goto L_300413A;
    case 0x300413Cu: goto L_300413C;
    case 0x300413Eu: goto L_300413E;
    case 0x3004140u: goto L_3004140;
    case 0x3004142u: goto L_3004142;
    case 0x3004144u: goto L_3004144;
    case 0x3004146u: goto L_3004146;
    case 0x3004148u: goto L_3004148;
    case 0x300414Au: goto L_300414A;
    case 0x300414Cu: goto L_300414C;
    case 0x300414Eu: goto L_300414E;
    case 0x3004150u: goto L_3004150;
    case 0x3004152u: goto L_3004152;
    case 0x3004154u: goto L_3004154;
    case 0x3004156u: goto L_3004156;
    case 0x3004158u: goto L_3004158;
    case 0x300415Au: goto L_300415A;
    case 0x300415Cu: goto L_300415C;
    case 0x300415Eu: goto L_300415E;
    case 0x3004160u: goto L_3004160;
    case 0x3004162u: goto L_3004162;
    case 0x3004164u: goto L_3004164;
    case 0x3004166u: goto L_3004166;
    case 0x3004168u: goto L_3004168;
    case 0x300416Au: goto L_300416A;
    case 0x300416Cu: goto L_300416C;
    case 0x300416Eu: goto L_300416E;
    case 0x3004170u: goto L_3004170;
    case 0x3004172u: goto L_3004172;
    case 0x3004174u: goto L_3004174;
    case 0x3004176u: goto L_3004176;
    case 0x3004178u: goto L_3004178;
    case 0x300417Au: goto L_300417A;
    case 0x300417Cu: goto L_300417C;
    case 0x300417Eu: goto L_300417E;
    case 0x3004180u: goto L_3004180;
    case 0x3004182u: goto L_3004182;
    case 0x3004184u: goto L_3004184;
    case 0x3004186u: goto L_3004186;
    case 0x3004188u: goto L_3004188;
    case 0x300418Au: goto L_300418A;
    case 0x300418Cu: goto L_300418C;
    case 0x300418Eu: goto L_300418E;
    case 0x3004190u: goto L_3004190;
    case 0x3004192u: goto L_3004192;
    case 0x3004194u: goto L_3004194;
    case 0x3004196u: goto L_3004196;
    case 0x3004198u: goto L_3004198;
    case 0x300419Au: goto L_300419A;
    case 0x300419Cu: goto L_300419C;
    case 0x300419Eu: goto L_300419E;
    case 0x30041A0u: goto L_30041A0;
    case 0x30041A2u: goto L_30041A2;
    case 0x30041A4u: goto L_30041A4;
    case 0x30041A6u: goto L_30041A6;
    case 0x30041A8u: goto L_30041A8;
    case 0x30041AAu: goto L_30041AA;
    case 0x30041ACu: goto L_30041AC;
    case 0x30041AEu: goto L_30041AE;
    case 0x30041B0u: goto L_30041B0;
    case 0x30041B2u: goto L_30041B2;
    case 0x30041B4u: goto L_30041B4;
    case 0x30041B6u: goto L_30041B6;
    case 0x30041B8u: goto L_30041B8;
    default: goto bad;
    }
L_30040E0: cyc -= 2; r6 = rd8(r4 + 0);
L_30040E2: cyc -= 2; r0 = 0xC7u; NZ(r0);
L_30040E4: cyc -= 2; NZ(r0 & r6);
L_30040E6: cyc -= 2; if (!fz) goto L_30040EA;
L_30040E8: cyc -= 2; { pc = 0x3004358u; goto out; }
L_30040EA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_30040EC: cyc -= 2; NZ(r0 & r6);
L_30040EE: cyc -= 2; if (fz) goto L_300411A;
L_30040F0: cyc -= 2; r0 = 0x40u; NZ(r0);
L_30040F2: cyc -= 2; NZ(r0 & r6);
L_30040F4: cyc -= 2; if (!fz) goto L_300412A;
L_30040F6: cyc -= 2; r6 = 0x3u; NZ(r6);
L_30040F8: cyc -= 2; w8(r4 + 0, r6);
L_30040FA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_30040FC: cyc -= 2; ADDS(r0, r0, 0x10u);
L_30040FE: cyc -= 2; w32(r4 + 40, r0);
L_3004100: cyc -= 2; r0 = ldr32(r3 + 12);
L_3004102: cyc -= 2; w32(r4 + 24, r0);
L_3004104: cyc -= 2; r5 = 0x0u; NZ(r5);
L_3004106: cyc -= 2; w8(r4 + 9, r5);
L_3004108: cyc -= 2; w32(r4 + 28, r5);
L_300410A: cyc -= 2; r2 = rd8(r3 + 3);
L_300410C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_300410E: cyc -= 2; NZ(r0 & r2);
L_3004110: cyc -= 2; if (fz) goto L_3004172;
L_3004112: cyc -= 2; r0 = 0x10u; NZ(r0);
L_3004114: cyc -= 2; r6 |= r0; NZ(r6);
L_3004116: cyc -= 2; w8(r4 + 0, r6);
L_3004118: cyc -= 2; goto L_3004172;
L_300411A: cyc -= 2; r5 = rd8(r4 + 9);
L_300411C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_300411E: cyc -= 2; NZ(r0 & r6);
L_3004120: cyc -= 2; if (fz) goto L_3004130;
L_3004122: cyc -= 2; r0 = rd8(r4 + 13);
L_3004124: cyc -= 2; SUBS(r0, r0, 0x1u);
L_3004126: cyc -= 2; w8(r4 + 13, r0);
L_3004128: cyc -= 2; if (fc && !fz) goto L_3004180;
L_300412A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_300412C: cyc -= 2; w8(r4 + 0, r0);
L_300412E: cyc -= 2; { pc = 0x3004358u; goto out; }
L_3004130: cyc -= 2; r0 = 0x40u; NZ(r0);
L_3004132: cyc -= 2; NZ(r0 & r6);
L_3004134: cyc -= 2; if (fz) goto L_3004150;
L_3004136: cyc -= 2; r0 = rd8(r4 + 7);
L_3004138: cyc -= 2; r5 *= r0; NZ(r5); cyc -= 3;
L_300413A: cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r5 = v >> 8; NZ(r5); }
L_300413C: cyc -= 2; r0 = rd8(r4 + 12);
L_300413E: cyc -= 2; CMP(r5, r0);
L_3004140: cyc -= 2; if (fc && !fz) goto L_3004180;
L_3004142: cyc -= 2; r5 = rd8(r4 + 12);
L_3004144: cyc -= 2; CMP(r5, 0x0u);
L_3004146: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x300412Au; goto out; } goto L_300412A; }
L_3004148: cyc -= 2; r0 = 0x4u; NZ(r0);
L_300414A: cyc -= 2; r6 |= r0; NZ(r6);
L_300414C: cyc -= 2; w8(r4 + 0, r6);
L_300414E: cyc -= 2; goto L_3004180;
L_3004150: cyc -= 2; r2 = 0x3u; NZ(r2);
L_3004152: cyc -= 2; r2 &= r6; NZ(r2);
L_3004154: cyc -= 2; CMP(r2, 0x2u);
L_3004156: cyc -= 2; if (!fz) goto L_300416E;
L_3004158: cyc -= 2; r0 = rd8(r4 + 5);
L_300415A: cyc -= 2; r5 *= r0; NZ(r5); cyc -= 3;
L_300415C: cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r5 = v >> 8; NZ(r5); }
L_300415E: cyc -= 2; r0 = rd8(r4 + 6);
L_3004160: cyc -= 2; CMP(r5, r0);
L_3004162: cyc -= 2; if (fc && !fz) goto L_3004180;
L_3004164: cyc -= 2; ADDS(r5, r0, 0x0u);
L_3004166: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x3004142u; goto out; } goto L_3004142; }
L_3004168: cyc -= 2; SUBS(r6, r6, 0x1u);
L_300416A: cyc -= 2; w8(r4 + 0, r6);
L_300416C: cyc -= 2; goto L_3004180;
L_300416E: cyc -= 2; CMP(r2, 0x3u);
L_3004170: cyc -= 2; if (!fz) goto L_3004180;
L_3004172: cyc -= 2; r0 = rd8(r4 + 4);
L_3004174: cyc -= 2; ADDS(r5, r5, r0);
L_3004176: cyc -= 2; CMP(r5, 0xFFu);
L_3004178: cyc -= 2; if (!fc) goto L_3004180;
L_300417A: cyc -= 2; r5 = 0xFFu; NZ(r5);
L_300417C: cyc -= 2; SUBS(r6, r6, 0x1u);
L_300417E: cyc -= 2; w8(r4 + 0, r6);
L_3004180: cyc -= 2; w8(r4 + 9, r5);
L_3004182: cyc -= 2; r0 = ldr32(r13 + 24);
L_3004184: cyc -= 2; r0 = rd8(r0 + 7);
L_3004186: cyc -= 2; ADDS(r0, r0, 0x1u);
L_3004188: cyc -= 2; r0 *= r5; NZ(r0); cyc -= 3;
L_300418A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = v >> 4; NZ(r5); }
L_300418C: cyc -= 2; r0 = rd8(r4 + 2);
L_300418E: cyc -= 2; r1 = rd8(r4 + 3);
L_3004190: cyc -= 2; ADDS(r0, r0, r1);
L_3004192: cyc -= 2; r0 *= r5; NZ(r0); cyc -= 3;
L_3004194: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v >> 9; NZ(r0); }
L_3004196: cyc -= 2; w8(r4 + 10, r0);
L_3004198: cyc -= 2; r0 = 0x10u; NZ(r0);
L_300419A: cyc -= 2; r0 &= r6; NZ(r0);
L_300419C: cyc -= 2; w32(r13 + 16, r0);
L_300419E: cyc -= 2; if (fz) goto L_30041B0;
L_30041A0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_30041A2: cyc -= 2; ADDS(r0, r0, 0x10u);
L_30041A4: cyc -= 2; r1 = ldr32(r3 + 8);
L_30041A6: cyc -= 2; ADDS(r0, r0, r1);
L_30041A8: cyc -= 2; w32(r13 + 12, r0);
L_30041AA: cyc -= 2; r0 = ldr32(r3 + 12);
L_30041AC: cyc -= 2; SUBS(r0, r0, r1);
L_30041AE: cyc -= 2; w32(r13 + 16, r0);
L_30041B0: cyc -= 2; r5 = ldr32(r13 + 8);
L_30041B2: cyc -= 2; r2 = ldr32(r4 + 24);
L_30041B4: cyc -= 2; r3 = ldr32(r4 + 40);
L_30041B6: cyc -= 2; r0 = 0x30041BCu;
L_30041B8: cyc -= 2; { pc = r0 & ~1u; goto out; }
    pc = 0x30041BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9680(void)
{
    REGS();
    switch (pc) {
    case 0x30041BCu: goto L_30041BC;
    case 0x30041C0u: goto L_30041C0;
    case 0x30041C4u: goto L_30041C4;
    case 0x30041C8u: goto L_30041C8;
    case 0x30041CCu: goto L_30041CC;
    case 0x30041D0u: goto L_30041D0;
    case 0x30041D4u: goto L_30041D4;
    case 0x30041D8u: goto L_30041D8;
    case 0x30041DCu: goto L_30041DC;
    case 0x30041E0u: goto L_30041E0;
    case 0x30041E4u: goto L_30041E4;
    case 0x30041E8u: goto L_30041E8;
    case 0x30041ECu: goto L_30041EC;
    case 0x30041F0u: goto L_30041F0;
    case 0x30041F4u: goto L_30041F4;
    case 0x30041F8u: goto L_30041F8;
    case 0x30041FCu: goto L_30041FC;
    case 0x3004200u: goto L_3004200;
    case 0x3004204u: goto L_3004204;
    case 0x3004208u: goto L_3004208;
    case 0x300420Cu: goto L_300420C;
    case 0x3004210u: goto L_3004210;
    case 0x3004214u: goto L_3004214;
    case 0x3004218u: goto L_3004218;
    case 0x300421Cu: goto L_300421C;
    case 0x3004220u: goto L_3004220;
    case 0x3004224u: goto L_3004224;
    case 0x3004228u: goto L_3004228;
    case 0x300422Cu: goto L_300422C;
    case 0x3004230u: goto L_3004230;
    case 0x3004234u: goto L_3004234;
    case 0x3004238u: goto L_3004238;
    case 0x300423Cu: goto L_300423C;
    case 0x3004240u: goto L_3004240;
    case 0x3004244u: goto L_3004244;
    case 0x3004248u: goto L_3004248;
    case 0x300424Cu: goto L_300424C;
    case 0x3004250u: goto L_3004250;
    case 0x3004254u: goto L_3004254;
    case 0x3004258u: goto L_3004258;
    case 0x300425Cu: goto L_300425C;
    case 0x3004260u: goto L_3004260;
    case 0x3004264u: goto L_3004264;
    case 0x3004268u: goto L_3004268;
    case 0x300426Cu: goto L_300426C;
    case 0x3004270u: goto L_3004270;
    case 0x3004274u: goto L_3004274;
    case 0x3004278u: goto L_3004278;
    case 0x300427Cu: goto L_300427C;
    case 0x3004280u: goto L_3004280;
    case 0x3004284u: goto L_3004284;
    case 0x3004288u: goto L_3004288;
    case 0x300428Cu: goto L_300428C;
    case 0x3004290u: goto L_3004290;
    case 0x3004294u: goto L_3004294;
    case 0x3004298u: goto L_3004298;
    case 0x300429Cu: goto L_300429C;
    case 0x30042A0u: goto L_30042A0;
    case 0x30042A4u: goto L_30042A4;
    case 0x30042A8u: goto L_30042A8;
    case 0x30042ACu: goto L_30042AC;
    case 0x30042B0u: goto L_30042B0;
    case 0x30042B4u: goto L_30042B4;
    case 0x30042B8u: goto L_30042B8;
    case 0x30042BCu: goto L_30042BC;
    case 0x30042C0u: goto L_30042C0;
    case 0x30042C4u: goto L_30042C4;
    case 0x30042C8u: goto L_30042C8;
    case 0x30042CCu: goto L_30042CC;
    case 0x30042D0u: goto L_30042D0;
    case 0x30042D4u: goto L_30042D4;
    case 0x30042D8u: goto L_30042D8;
    case 0x30042DCu: goto L_30042DC;
    case 0x30042E0u: goto L_30042E0;
    case 0x30042E4u: goto L_30042E4;
    case 0x30042E8u: goto L_30042E8;
    case 0x30042ECu: goto L_30042EC;
    case 0x30042F0u: goto L_30042F0;
    case 0x30042F4u: goto L_30042F4;
    case 0x30042F8u: goto L_30042F8;
    case 0x30042FCu: goto L_30042FC;
    case 0x3004300u: goto L_3004300;
    case 0x3004304u: goto L_3004304;
    case 0x3004308u: goto L_3004308;
    case 0x300430Cu: goto L_300430C;
    case 0x3004310u: goto L_3004310;
    case 0x3004314u: goto L_3004314;
    case 0x3004318u: goto L_3004318;
    case 0x300431Cu: goto L_300431C;
    case 0x3004320u: goto L_3004320;
    case 0x3004324u: goto L_3004324;
    case 0x3004328u: goto L_3004328;
    case 0x300432Cu: goto L_300432C;
    case 0x3004330u: goto L_3004330;
    case 0x3004334u: goto L_3004334;
    case 0x3004338u: goto L_3004338;
    case 0x300433Cu: goto L_300433C;
    case 0x3004340u: goto L_3004340;
    case 0x3004344u: goto L_3004344;
    case 0x3004348u: goto L_3004348;
    case 0x300434Cu: goto L_300434C;
    case 0x3004350u: goto L_3004350;
    case 0x3004354u: goto L_3004354;
    default: goto bad;
    }
L_30041BC: cyc -= 3; { u32 base = r13; u32 ea = base + 0x0u; w32(ea, r8_); }
L_30041C0: cyc -= 3; { u32 base = r4; u32 ea = base + 0xAu; r10 = rd8(ea); }
L_30041C4: cyc -= 3; { u32 sv = r10; u32 sh = sv << 16; r10 = sh; }
L_30041C8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1u; r0 = rd8(ea); }
L_30041CC: cyc -= 3; NZ(r0 & 0x8u);
L_30041D0: cyc -= 3; if (fz) { goto L_30042C4; }
L_30041D4: cyc -= 3; CMP(r2, 0x4u);
L_30041D8: cyc -= 3; if (fz || fn != fv) { goto L_3004230; }
L_30041DC: cyc -= 3; SUBS(r2, r2, r8_);
L_30041E0: cyc -= 3; if (!fz && fn == fv) { r14 = 0x0u; }
L_30041E4: cyc -= 3; if (!fz && fn == fv) { goto L_3004200; }
L_30041E8: cyc -= 3; r14 = r8_;
L_30041EC: cyc -= 3; r2 = r2 + r8_;
L_30041F0: cyc -= 3; r8_ = r2 - 0x4u;
L_30041F4: cyc -= 3; r14 = r14 - r8_;
L_30041F8: cyc -= 3; r2 = r2 & 0x3u; NZ(r2);
L_30041FC: cyc -= 3; if (fz) { r2 = 0x4u; }
L_3004200: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r6 = ldr32(ea); }
L_3004204: cyc -= 3; { u32 base = r3; u32 ea = base; r3 = base + 0x1u; r0 = ldrsb(ea); }
L_3004208: cyc -= 3; r1 = r10 * r0; cyc -= 3;
L_300420C: cyc -= 3; r1 = r1 & ~0xFF0000u;
L_3004210: cyc -= 3; { u32 sv = r6; u32 sh = (sv >> 8) | (sv << 24); r6 = r1 + sh; }
L_3004214: cyc -= 3; ADDS(r5, r5, 0x40000000u);
L_3004218: cyc -= 3; if (!fc) { { if (cyc <= 0) { pc = 0x3004204u; goto out; } goto L_3004204; } }
L_300421C: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x4u; w32(ea, r6); }
L_3004220: cyc -= 3; SUBS(r8_, r8_, 0x4u);
L_3004224: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x3004200u; goto out; } goto L_3004200; } }
L_3004228: cyc -= 3; ADDS(r8_, r8_, r14);
L_300422C: cyc -= 3; if (fz) { goto L_3004344; }
L_3004230: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r6 = ldr32(ea); }
L_3004234: cyc -= 3; { u32 base = r3; u32 ea = base; r3 = base + 0x1u; r0 = ldrsb(ea); }
L_3004238: cyc -= 3; r1 = r10 * r0; cyc -= 3;
L_300423C: cyc -= 3; r1 = r1 & ~0xFF0000u;
L_3004240: cyc -= 3; { u32 sv = r6; u32 sh = (sv >> 8) | (sv << 24); r6 = r1 + sh; }
L_3004244: cyc -= 3; SUBS(r2, r2, 0x1u);
L_3004248: cyc -= 3; if (fz) { goto L_3004294; }
L_300424C: cyc -= 3; ADDS(r5, r5, 0x40000000u);
L_3004250: cyc -= 3; if (!fc) { { if (cyc <= 0) { pc = 0x3004234u; goto out; } goto L_3004234; } }
L_3004254: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x4u; w32(ea, r6); }
L_3004258: cyc -= 3; SUBS(r8_, r8_, 0x4u);
L_300425C: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x30041D4u; goto out; } goto L_30041D4; } }
L_3004260: cyc -= 3; goto L_3004344;
L_3004264: cyc -= 3; { u32 base = r13; u32 ea = base + 0x18u; r0 = ldr32(ea); }
L_3004268: cyc -= 3; CMP(r0, 0x0u);
L_300426C: cyc -= 3; if (fz) { goto L_3004288; }
L_3004270: cyc -= 3; { u32 base = r13; u32 ea = base + 0x14u; r3 = ldr32(ea); }
L_3004274: cyc -= 3; r9 = 0x0u - r2;
L_3004278: cyc -= 3; ADDS(r2, r0, r2);
L_300427C: cyc -= 3; if (!fz && fn == fv) { goto L_3004318; }
L_3004280: cyc -= 3; r9 = r9 - r0;
L_3004284: cyc -= 3; { if (cyc <= 0) { pc = 0x3004278u; goto out; } goto L_3004278; }
L_3004288: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r12 = rd32(ea); ea += 4; }
L_300428C: cyc -= 3; r2 = 0x0u;
L_3004290: cyc -= 3; goto L_30042A4;
L_3004294: cyc -= 3; { u32 base = r13; u32 ea = base + 0x10u; r2 = ldr32(ea); }
L_3004298: cyc -= 3; CMP(r2, 0x0u);
L_300429C: cyc -= 3; if (!fz) { { u32 base = r13; u32 ea = base + 0xCu; r3 = ldr32(ea); } }
L_30042A0: cyc -= 3; if (!fz) { { if (cyc <= 0) { pc = 0x300424Cu; goto out; } goto L_300424C; } }
L_30042A4: cyc -= 3; { u32 base = r4; u32 ea = base + 0x0u; w8(ea, r2); }
L_30042A8: cyc -= 3; { u32 sv = r5; u32 sh = sv >> 30; r0 = sh; }
L_30042AC: cyc -= 3; r5 = r5 & ~0xC0000000u;
L_30042B0: cyc -= 3; r0 = 0x3u - r0;
L_30042B4: cyc -= 3; { u32 sv = r0; u32 sh = sv << 3; r0 = sh; }
L_30042B8: cyc -= 3; { u32 sh = ror_r(r6, r0 & 255, &dummy); r6 = sh; }
L_30042BC: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x4u; w32(ea, r6); }
L_30042C0: cyc -= 3; goto L_300434C;
L_30042C4: cyc -= 3; { u32 base = r13, ea = (base - 8) & ~3u, nb = base - 8; (void)nb; w32(ea, r4); ea += 4; w32(ea, r12); ea += 4; r13 = nb; }
L_30042C8: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1Cu; r14 = ldr32(ea); }
L_30042CC: cyc -= 3; { u32 base = r4; u32 ea = base + 0x20u; r1 = ldr32(ea); }
L_30042D0: cyc -= 3; r4 = r12 * r1; cyc -= 3;
L_30042D4: cyc -= 3; { u32 base = r3; u32 ea = base + 0x0u; r0 = ldrsb(ea); }
L_30042D8: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r3 = base + 0x1u; r1 = ldrsb(ea); }
L_30042DC: cyc -= 3; r1 = r1 - r0;
L_30042E0: cyc -= 3; { u32 base = r5; u32 ea = base + 0x0u; r6 = ldr32(ea); }
L_30042E4: cyc -= 3; r9 = r14 * r1; cyc -= 3;
L_30042E8: cyc -= 3; { u32 sv = r9; u32 sh = (u32)((s32)sv >> 23); r9 = r0 + sh; }
L_30042EC: cyc -= 3; r12 = r10 * r9; cyc -= 3;
L_30042F0: cyc -= 3; r12 = r12 & ~0xFF0000u;
L_30042F4: cyc -= 3; { u32 sv = r6; u32 sh = (sv >> 8) | (sv << 24); r6 = r12 + sh; }
L_30042F8: cyc -= 3; r14 = r14 + r4;
L_30042FC: cyc -= 3; { u32 sv = r14; fc = (sv >> 22) & 1; u32 sh = sv >> 23; r9 = sh; NZ(r9); }
L_3004300: cyc -= 3; if (fz) { goto L_3004324; }
L_3004304: cyc -= 3; r14 = r14 & ~0x3F800000u;
L_3004308: cyc -= 3; SUBS(r2, r2, r9);
L_300430C: cyc -= 3; if (fz || fn != fv) { { if (cyc <= 0) { pc = 0x3004264u; goto out; } goto L_3004264; } }
L_3004310: cyc -= 3; SUBS(r9, r9, 0x1u);
L_3004314: cyc -= 3; if (fz) { r0 = r0 + r1; }
L_3004318: cyc -= 3; if (!fz) { { u32 base = r3; u32 ea = base + r9; r3 = base + r9; r0 = ldrsb(ea); } }
L_300431C: cyc -= 3; { u32 base = r3; u32 ea = base + 0x1u; r3 = base + 0x1u; r1 = ldrsb(ea); }
L_3004320: cyc -= 3; r1 = r1 - r0;
L_3004324: cyc -= 3; ADDS(r5, r5, 0x40000000u);
L_3004328: cyc -= 3; if (!fc) { { if (cyc <= 0) { pc = 0x30042E4u; goto out; } goto L_30042E4; } }
L_300432C: cyc -= 3; { u32 base = r5; u32 ea = base; r5 = base + 0x4u; w32(ea, r6); }
L_3004330: cyc -= 3; SUBS(r8_, r8_, 0x4u);
L_3004334: cyc -= 3; if (!fz && fn == fv) { { if (cyc <= 0) { pc = 0x30042E0u; goto out; } goto L_30042E0; } }
L_3004338: cyc -= 3; r3 = r3 - 0x1u;
L_300433C: cyc -= 3; { u32 base = r13, ea = (base) & ~3u, nb = base + 8; (void)nb; r13 = nb; r4 = rd32(ea); ea += 4; r12 = rd32(ea); ea += 4; }
L_3004340: cyc -= 3; { u32 base = r4; u32 ea = base + 0x1Cu; w32(ea, r14); }
L_3004344: cyc -= 3; { u32 base = r4; u32 ea = base + 0x18u; w32(ea, r2); }
L_3004348: cyc -= 3; { u32 base = r4; u32 ea = base + 0x28u; w32(ea, r3); }
L_300434C: cyc -= 3; { u32 base = r13; u32 ea = base + 0x0u; r8_ = ldr32(ea); }
L_3004350: cyc -= 3; r0 = 0x3004358u + 0x1u;
L_3004354: cyc -= 3; { pc = r0 & ~1u; goto out; }
    pc = 0x3004358u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9681(void)
{
    REGS();
    switch (pc) {
    case 0x3004358u: goto L_3004358;
    case 0x300435Au: goto L_300435A;
    case 0x300435Cu: goto L_300435C;
    case 0x300435Eu: goto L_300435E;
    case 0x3004360u: goto L_3004360;
    case 0x3004362u: goto L_3004362;
    case 0x3004364u: goto L_3004364;
    case 0x3004366u: goto L_3004366;
    case 0x3004368u: goto L_3004368;
    case 0x300436Au: goto L_300436A;
    case 0x300436Cu: goto L_300436C;
    case 0x300436Eu: goto L_300436E;
    case 0x3004370u: goto L_3004370;
    case 0x3004372u: goto L_3004372;
    case 0x3004374u: goto L_3004374;
    case 0x3004376u: goto L_3004376;
    default: goto bad;
    }
L_3004358: cyc -= 2; r0 = ldr32(r13 + 4);
L_300435A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_300435C: cyc -= 2; if (fz || fn != fv) goto L_3004362;
L_300435E: cyc -= 2; ADDS(r4, r4, 0x40u);
L_3004360: cyc -= 2; { pc = 0x30040C0u; goto out; }
L_3004362: cyc -= 2; r0 = ldr32(r13 + 24);
L_3004364: cyc -= 2; r3 = ldr32(0x3004378u);
L_3004366: cyc -= 2; w32(r0 + 0, r3);
L_3004368: cyc -= 2; r13 += 28;
L_300436A: cyc -= 2; { u32 ea = r13 & ~3u; r0 = rd32(ea); ea += 4; r1 = rd32(ea); ea += 4; r2 = rd32(ea); ea += 4; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; r13 = ea; }
L_300436C: cyc -= 2; r8_ = r0;
L_300436E: cyc -= 2; r9 = r1;
L_3004370: cyc -= 2; r10 = r2;
L_3004372: cyc -= 2; r11 = r3;
L_3004374: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_3004376: cyc -= 2; { pc = r3 & ~1u; goto out; }
    pc = 0x3004378u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9682(void)
{
    REGS();
    switch (pc) {
    case 0x300437Cu: goto L_300437C;
    case 0x300437Eu: goto L_300437E;
    case 0x3004380u: goto L_3004380;
    case 0x3004382u: goto L_3004382;
    case 0x3004384u: goto L_3004384;
    case 0x3004386u: goto L_3004386;
    case 0x3004388u: goto L_3004388;
    case 0x300438Au: goto L_300438A;
    case 0x300438Cu: goto L_300438C;
    case 0x300438Eu: goto L_300438E;
    case 0x3004390u: goto L_3004390;
    default: goto bad;
    }
L_300437C: cyc -= 2; r12 = r4;
L_300437E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_3004380: cyc -= 2; r2 = 0x0u; NZ(r2);
L_3004382: cyc -= 2; r3 = 0x0u; NZ(r3);
L_3004384: cyc -= 2; r4 = 0x0u; NZ(r4);
L_3004386: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 16; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; r0 = nb; }
L_3004388: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 16; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; r0 = nb; }
L_300438A: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 16; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; r0 = nb; }
L_300438C: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 16; w32(ea, r1); ea += 4; w32(ea, r2); ea += 4; w32(ea, r3); ea += 4; w32(ea, r4); ea += 4; r0 = nb; }
L_300438E: cyc -= 2; r4 = r12;
L_3004390: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x3004392u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9683(void)
{
    REGS();
    switch (pc) {
    case 0x3004394u: goto L_3004394;
    case 0x3004396u: goto L_3004396;
    case 0x3004398u: goto L_3004398;
    case 0x300439Au: goto L_300439A;
    case 0x300439Cu: goto L_300439C;
    case 0x300439Eu: goto L_300439E;
    case 0x30043A0u: goto L_30043A0;
    case 0x30043A2u: goto L_30043A2;
    case 0x30043A4u: goto L_30043A4;
    case 0x30043A6u: goto L_30043A6;
    case 0x30043A8u: goto L_30043A8;
    case 0x30043AAu: goto L_30043AA;
    case 0x30043ACu: goto L_30043AC;
    case 0x30043AEu: goto L_30043AE;
    case 0x30043B0u: goto L_30043B0;
    case 0x30043B2u: goto L_30043B2;
    case 0x30043B4u: goto L_30043B4;
    case 0x30043B6u: goto L_30043B6;
    case 0x30043B8u: goto L_30043B8;
    case 0x30043BAu: goto L_30043BA;
    case 0x30043BCu: goto L_30043BC;
    case 0x30043BEu: goto L_30043BE;
    case 0x30043C0u: goto L_30043C0;
    case 0x30043C2u: goto L_30043C2;
    case 0x30043C4u: goto L_30043C4;
    case 0x30043C6u: goto L_30043C6;
    case 0x30043C8u: goto L_30043C8;
    case 0x30043CAu: goto L_30043CA;
    default: goto bad;
    }
L_3004394: cyc -= 2; r3 = ldr32(r0 + 44);
L_3004396: cyc -= 2; CMP(r3, 0x0u);
L_3004398: cyc -= 2; if (fz) goto L_30043B2;
L_300439A: cyc -= 2; r1 = ldr32(r0 + 52);
L_300439C: cyc -= 2; r2 = ldr32(r0 + 48);
L_300439E: cyc -= 2; CMP(r2, 0x0u);
L_30043A0: cyc -= 2; if (fz) goto L_30043A6;
L_30043A2: cyc -= 2; w32(r2 + 52, r1);
L_30043A4: cyc -= 2; goto L_30043A8;
L_30043A6: cyc -= 2; w32(r3 + 32, r1);
L_30043A8: cyc -= 2; CMP(r1, 0x0u);
L_30043AA: cyc -= 2; if (fz) goto L_30043AE;
L_30043AC: cyc -= 2; w32(r1 + 48, r2);
L_30043AE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_30043B0: cyc -= 2; w32(r0 + 44, r1);
L_30043B2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_30043B4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_30043B6: cyc -= 2; ADDS(r5, r1, 0x0u);
L_30043B8: cyc -= 2; r4 = ldr32(r5 + 32);
L_30043BA: cyc -= 2; CMP(r4, 0x0u);
L_30043BC: cyc -= 2; if (fz) { pc = 0x30043E2u; goto out; }
L_30043BE: cyc -= 2; r1 = rd8(r4 + 0);
L_30043C0: cyc -= 2; r0 = 0xC7u; NZ(r0);
L_30043C2: cyc -= 2; NZ(r0 & r1);
L_30043C4: cyc -= 2; if (fz) { pc = 0x30043CCu; goto out; }
L_30043C6: cyc -= 2; r0 = 0x40u; NZ(r0);
L_30043C8: cyc -= 2; r1 |= r0; NZ(r1);
L_30043CA: cyc -= 2; w8(r4 + 0, r1);
    pc = 0x30043CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

