#include "rec.h"

void rec_3470(void)
{
    REGS();
    switch (pc) {
    case 0x804F008u: goto L_804F008;
    case 0x804F00Au: goto L_804F00A;
    case 0x804F00Cu: goto L_804F00C;
    case 0x804F00Eu: goto L_804F00E;
    case 0x804F010u: goto L_804F010;
    case 0x804F012u: goto L_804F012;
    case 0x804F014u: goto L_804F014;
    case 0x804F016u: goto L_804F016;
    case 0x804F018u: goto L_804F018;
    case 0x804F01Au: goto L_804F01A;
    case 0x804F01Cu: goto L_804F01C;
    case 0x804F01Eu: goto L_804F01E;
    case 0x804F020u: goto L_804F020;
    case 0x804F022u: goto L_804F022;
    case 0x804F024u: goto L_804F024;
    case 0x804F026u: goto L_804F026;
    case 0x804F028u: goto L_804F028;
    case 0x804F02Au: goto L_804F02A;
    case 0x804F02Cu: goto L_804F02C;
    case 0x804F02Eu: goto L_804F02E;
    case 0x804F030u: goto L_804F030;
    case 0x804F032u: goto L_804F032;
    default: goto bad;
    }
L_804F008: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F00A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F00C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F00E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804F010: cyc -= 2; r14 = 0x805A014u;
L_804F012: cyc -= 2; { u32 t = r14 + 2144; r14 = 0x804F015u; pc = t & ~1u; goto out; }
L_804F014: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804F016: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804F018: cyc -= 2; r1 = 0x8Fu; NZ(r1);
L_804F01A: cyc -= 2; r14 = 0x807C01Eu;
L_804F01C: cyc -= 2; { u32 t = r14 + 1302; r14 = 0x804F01Fu; pc = t & ~1u; goto out; }
L_804F01E: cyc -= 2; CMP(r0, 0x0u);
L_804F020: cyc -= 2; if (fz) { pc = 0x804F038u; goto out; }
L_804F022: cyc -= 2; r0 = 0x1Du; NZ(r0);
L_804F024: cyc -= 2; r14 = 0x807C028u;
L_804F026: cyc -= 2; { u32 t = r14 + 1580; r14 = 0x804F029u; pc = t & ~1u; goto out; }
L_804F028: cyc -= 2; CMP(r0, 0x0u);
L_804F02A: cyc -= 2; if (!fz) { pc = 0x804F048u; goto out; }
L_804F02C: cyc -= 2; r0 = 0x80F6D7Cu;
L_804F02E: cyc -= 2; r14 = 0x804A032u;
L_804F030: cyc -= 2; { u32 t = r14 + 2758; r14 = 0x804F033u; pc = t & ~1u; goto out; }
L_804F032: cyc -= 2; { pc = 0x804F048u; goto out; }
    pc = 0x804F034u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3471(void)
{
    REGS();
    switch (pc) {
    case 0x804F038u: goto L_804F038;
    case 0x804F03Au: goto L_804F03A;
    case 0x804F03Cu: goto L_804F03C;
    case 0x804F03Eu: goto L_804F03E;
    case 0x804F040u: goto L_804F040;
    case 0x804F042u: goto L_804F042;
    case 0x804F044u: goto L_804F044;
    case 0x804F046u: goto L_804F046;
    case 0x804F048u: goto L_804F048;
    case 0x804F04Au: goto L_804F04A;
    case 0x804F04Cu: goto L_804F04C;
    case 0x804F04Eu: goto L_804F04E;
    case 0x804F050u: goto L_804F050;
    case 0x804F052u: goto L_804F052;
    case 0x804F054u: goto L_804F054;
    case 0x804F056u: goto L_804F056;
    case 0x804F058u: goto L_804F058;
    case 0x804F05Au: goto L_804F05A;
    case 0x804F05Cu: goto L_804F05C;
    case 0x804F05Eu: goto L_804F05E;
    case 0x804F060u: goto L_804F060;
    case 0x804F062u: goto L_804F062;
    case 0x804F064u: goto L_804F064;
    case 0x804F066u: goto L_804F066;
    case 0x804F068u: goto L_804F068;
    case 0x804F06Au: goto L_804F06A;
    case 0x804F06Cu: goto L_804F06C;
    case 0x804F06Eu: goto L_804F06E;
    case 0x804F070u: goto L_804F070;
    case 0x804F072u: goto L_804F072;
    case 0x804F074u: goto L_804F074;
    case 0x804F076u: goto L_804F076;
    case 0x804F078u: goto L_804F078;
    case 0x804F07Au: goto L_804F07A;
    case 0x804F07Cu: goto L_804F07C;
    case 0x804F07Eu: goto L_804F07E;
    case 0x804F080u: goto L_804F080;
    case 0x804F082u: goto L_804F082;
    case 0x804F084u: goto L_804F084;
    case 0x804F086u: goto L_804F086;
    case 0x804F088u: goto L_804F088;
    case 0x804F08Au: goto L_804F08A;
    case 0x804F08Cu: goto L_804F08C;
    case 0x804F08Eu: goto L_804F08E;
    case 0x804F090u: goto L_804F090;
    case 0x804F092u: goto L_804F092;
    case 0x804F094u: goto L_804F094;
    case 0x804F096u: goto L_804F096;
    case 0x804F098u: goto L_804F098;
    case 0x804F09Au: goto L_804F09A;
    case 0x804F09Cu: goto L_804F09C;
    case 0x804F09Eu: goto L_804F09E;
    default: goto bad;
    }
L_804F038: cyc -= 2; r0 = 0x40u; NZ(r0);
L_804F03A: cyc -= 2; r14 = 0x807C03Eu;
L_804F03C: cyc -= 2; { u32 t = r14 + 1130; r14 = 0x804F03Fu; pc = t & ~1u; goto out; }
L_804F03E: cyc -= 2; CMP(r0, 0x0u);
L_804F040: cyc -= 2; if (fz) goto L_804F048;
L_804F042: cyc -= 2; r0 = 0x80F6DACu;
L_804F044: cyc -= 2; r14 = 0x804A048u;
L_804F046: cyc -= 2; { u32 t = r14 + 2736; r14 = 0x804F049u; pc = t & ~1u; goto out; }
L_804F048: cyc -= 2; r0 = 0x15u; NZ(r0);
L_804F04A: cyc -= 2; r14 = 0x807C04Eu;
L_804F04C: cyc -= 2; { u32 t = r14 + 1542; r14 = 0x804F04Fu; pc = t & ~1u; goto out; }
L_804F04E: cyc -= 2; CMP(r0, 0x0u);
L_804F050: cyc -= 2; if (fz) goto L_804F062;
L_804F052: cyc -= 2; r0 = 0x40u; NZ(r0);
L_804F054: cyc -= 2; r14 = 0x807C058u;
L_804F056: cyc -= 2; { u32 t = r14 + 1104; r14 = 0x804F059u; pc = t & ~1u; goto out; }
L_804F058: cyc -= 2; CMP(r0, 0x0u);
L_804F05A: cyc -= 2; if (!fz) goto L_804F062;
L_804F05C: cyc -= 2; r0 = 0x80F6DCCu;
L_804F05E: cyc -= 2; r14 = 0x804A062u;
L_804F060: cyc -= 2; { u32 t = r14 + 2710; r14 = 0x804F063u; pc = t & ~1u; goto out; }
L_804F062: cyc -= 2; r0 = 0x29u; NZ(r0);
L_804F064: cyc -= 2; r14 = 0x801E068u;
L_804F066: cyc -= 2; { u32 t = r14 + 1988; r14 = 0x804F069u; pc = t & ~1u; goto out; }
L_804F068: cyc -= 2; CMP(r0, 0x0u);
L_804F06A: cyc -= 2; if (!fz) goto L_804F086;
L_804F06C: cyc -= 2; r0 = 0x80F6E1Cu;
L_804F06E: cyc -= 2; r14 = 0x804A072u;
L_804F070: cyc -= 2; { u32 t = r14 + 2694; r14 = 0x804F073u; pc = t & ~1u; goto out; }
L_804F072: cyc -= 2; r0 = 0x4072u;
L_804F074: cyc -= 2; r1 = 0xD88u;
L_804F076: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F078: cyc -= 2; r14 = 0x800007Cu;
L_804F07A: cyc -= 2; { u32 t = r14 + 298; r14 = 0x804F07Du; pc = t & ~1u; goto out; }
L_804F07C: cyc -= 2; r0 = 0x4096u;
L_804F07E: cyc -= 2; r1 = 0xDC8u;
L_804F080: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F082: cyc -= 2; r14 = 0x8000086u;
L_804F084: cyc -= 2; { u32 t = r14 + 288; r14 = 0x804F087u; pc = t & ~1u; goto out; }
L_804F086: cyc -= 2; r0 = 0x2002A40u;
L_804F088: cyc -= 2; r0 = rd8(r0 + 8);
L_804F08A: cyc -= 2; CMP(r0, 0x3u);
L_804F08C: cyc -= 2; if (!fc || fz) goto L_804F09E;
L_804F08E: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_804F090: cyc -= 2; r14 = 0x807C094u;
L_804F092: cyc -= 2; { u32 t = r14 + 1472; r14 = 0x804F095u; pc = t & ~1u; goto out; }
L_804F094: cyc -= 2; CMP(r0, 0x0u);
L_804F096: cyc -= 2; if (fz) goto L_804F09E;
L_804F098: cyc -= 2; r0 = 0x80F6E5Cu;
L_804F09A: cyc -= 2; r14 = 0x804A09Eu;
L_804F09C: cyc -= 2; { u32 t = r14 + 2650; r14 = 0x804F09Fu; pc = t & ~1u; goto out; }
L_804F09E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F0A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3472(void)
{
    REGS();
    switch (pc) {
    case 0x804F0C4u: goto L_804F0C4;
    case 0x804F0C6u: goto L_804F0C6;
    case 0x804F0C8u: goto L_804F0C8;
    case 0x804F0CAu: goto L_804F0CA;
    case 0x804F0CCu: goto L_804F0CC;
    case 0x804F0CEu: goto L_804F0CE;
    case 0x804F0D0u: goto L_804F0D0;
    case 0x804F0D2u: goto L_804F0D2;
    case 0x804F0D4u: goto L_804F0D4;
    case 0x804F0D6u: goto L_804F0D6;
    case 0x804F0D8u: goto L_804F0D8;
    case 0x804F0DAu: goto L_804F0DA;
    case 0x804F0DCu: goto L_804F0DC;
    case 0x804F0DEu: goto L_804F0DE;
    case 0x804F0E0u: goto L_804F0E0;
    case 0x804F0E2u: goto L_804F0E2;
    case 0x804F0E4u: goto L_804F0E4;
    case 0x804F0E6u: goto L_804F0E6;
    case 0x804F0E8u: goto L_804F0E8;
    case 0x804F0EAu: goto L_804F0EA;
    case 0x804F0ECu: goto L_804F0EC;
    case 0x804F0EEu: goto L_804F0EE;
    case 0x804F0F0u: goto L_804F0F0;
    case 0x804F0F2u: goto L_804F0F2;
    case 0x804F0F4u: goto L_804F0F4;
    case 0x804F0F6u: goto L_804F0F6;
    case 0x804F0F8u: goto L_804F0F8;
    case 0x804F0FAu: goto L_804F0FA;
    case 0x804F0FCu: goto L_804F0FC;
    case 0x804F0FEu: goto L_804F0FE;
    case 0x804F100u: goto L_804F100;
    case 0x804F102u: goto L_804F102;
    case 0x804F104u: goto L_804F104;
    case 0x804F106u: goto L_804F106;
    case 0x804F108u: goto L_804F108;
    case 0x804F10Au: goto L_804F10A;
    case 0x804F10Cu: goto L_804F10C;
    case 0x804F10Eu: goto L_804F10E;
    case 0x804F110u: goto L_804F110;
    case 0x804F112u: goto L_804F112;
    case 0x804F114u: goto L_804F114;
    case 0x804F116u: goto L_804F116;
    case 0x804F118u: goto L_804F118;
    default: goto bad;
    }
L_804F0C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F0C6: cyc -= 2; r0 = 0x15u; NZ(r0);
L_804F0C8: cyc -= 2; r14 = 0x807C0CCu;
L_804F0CA: cyc -= 2; { u32 t = r14 + 1416; r14 = 0x804F0CDu; pc = t & ~1u; goto out; }
L_804F0CC: cyc -= 2; CMP(r0, 0x0u);
L_804F0CE: cyc -= 2; if (fz) goto L_804F0E6;
L_804F0D0: cyc -= 2; r0 = 0x11u; NZ(r0);
L_804F0D2: cyc -= 2; r14 = 0x807C0D6u;
L_804F0D4: cyc -= 2; { u32 t = r14 + 978; r14 = 0x804F0D7u; pc = t & ~1u; goto out; }
L_804F0D6: cyc -= 2; CMP(r0, 0x0u);
L_804F0D8: cyc -= 2; if (!fz) goto L_804F0E6;
L_804F0DA: cyc -= 2; r0 = 0x2034350u;
L_804F0DC: cyc -= 2; r1 = 0x80F727Cu;
L_804F0DE: cyc -= 2; w32(r0 + 108, r1);
L_804F0E0: cyc -= 2; ADDS(r0, r0, 0x88u);
L_804F0E2: cyc -= 2; r1 = 0x804F235u;
L_804F0E4: cyc -= 2; w32(r0 + 0, r1);
L_804F0E6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804F0E8: cyc -= 2; r14 = 0x807C0ECu;
L_804F0EA: cyc -= 2; { u32 t = r14 + 1384; r14 = 0x804F0EDu; pc = t & ~1u; goto out; }
L_804F0EC: cyc -= 2; CMP(r0, 0x0u);
L_804F0EE: cyc -= 2; if (fz) goto L_804F116;
L_804F0F0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804F0F2: cyc -= 2; r14 = 0x807C0F6u;
L_804F0F4: cyc -= 2; { u32 t = r14 + 946; r14 = 0x804F0F7u; pc = t & ~1u; goto out; }
L_804F0F6: cyc -= 2; CMP(r0, 0x0u);
L_804F0F8: cyc -= 2; if (fz) goto L_804F116;
L_804F0FA: cyc -= 2; r0 = 0x8Au; NZ(r0);
L_804F0FC: cyc -= 2; r14 = 0x807C100u;
L_804F0FE: cyc -= 2; { u32 t = r14 + 1268; r14 = 0x804F101u; pc = t & ~1u; goto out; }
L_804F100: cyc -= 2; ADDS(r3, r0, 0x0u);
L_804F102: cyc -= 2; CMP(r3, 0x0u);
L_804F104: cyc -= 2; if (!fz) goto L_804F116;
L_804F106: cyc -= 2; r1 = 0x2034350u;
L_804F108: cyc -= 2; r0 = 0x80F722Cu;
L_804F10A: cyc -= 2; w32(r1 + 108, r0);
L_804F10C: cyc -= 2; ADDS(r2, r1, 0x0u);
L_804F10E: cyc -= 2; ADDS(r2, r2, 0x88u);
L_804F110: cyc -= 2; r0 = 0x804F131u;
L_804F112: cyc -= 2; w32(r2 + 0, r0);
L_804F114: cyc -= 2; w32(r1 + 116, r3);
L_804F116: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F118: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F11Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3473(void)
{
    REGS();
    switch (pc) {
    case 0x804F130u: goto L_804F130;
    case 0x804F132u: goto L_804F132;
    case 0x804F134u: goto L_804F134;
    case 0x804F136u: goto L_804F136;
    case 0x804F138u: goto L_804F138;
    case 0x804F13Au: goto L_804F13A;
    case 0x804F13Cu: goto L_804F13C;
    default: goto bad;
    }
L_804F130: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F132: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804F134: cyc -= 2; r14 = 0x805A138u;
L_804F136: cyc -= 2; { u32 t = r14 + 1852; r14 = 0x804F139u; pc = t & ~1u; goto out; }
L_804F138: cyc -= 2; r14 = 0x804F13Cu;
L_804F13A: cyc -= 2; { u32 t = r14 + 136; r14 = 0x804F13Du; pc = t & ~1u; goto out; }
L_804F13C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F13Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3474(void)
{
    REGS();
    switch (pc) {
    case 0x804F140u: goto L_804F140;
    case 0x804F142u: goto L_804F142;
    case 0x804F144u: goto L_804F144;
    case 0x804F146u: goto L_804F146;
    case 0x804F148u: goto L_804F148;
    case 0x804F14Au: goto L_804F14A;
    case 0x804F14Cu: goto L_804F14C;
    case 0x804F14Eu: goto L_804F14E;
    case 0x804F150u: goto L_804F150;
    case 0x804F152u: goto L_804F152;
    case 0x804F154u: goto L_804F154;
    case 0x804F156u: goto L_804F156;
    case 0x804F158u: goto L_804F158;
    case 0x804F15Au: goto L_804F15A;
    case 0x804F15Cu: goto L_804F15C;
    case 0x804F15Eu: goto L_804F15E;
    case 0x804F160u: goto L_804F160;
    case 0x804F162u: goto L_804F162;
    case 0x804F164u: goto L_804F164;
    case 0x804F166u: goto L_804F166;
    case 0x804F168u: goto L_804F168;
    case 0x804F16Au: goto L_804F16A;
    case 0x804F16Cu: goto L_804F16C;
    case 0x804F16Eu: goto L_804F16E;
    case 0x804F170u: goto L_804F170;
    case 0x804F172u: goto L_804F172;
    case 0x804F174u: goto L_804F174;
    case 0x804F176u: goto L_804F176;
    case 0x804F178u: goto L_804F178;
    case 0x804F17Au: goto L_804F17A;
    case 0x804F17Cu: goto L_804F17C;
    case 0x804F17Eu: goto L_804F17E;
    case 0x804F180u: goto L_804F180;
    case 0x804F182u: goto L_804F182;
    case 0x804F184u: goto L_804F184;
    case 0x804F186u: goto L_804F186;
    case 0x804F188u: goto L_804F188;
    case 0x804F18Au: goto L_804F18A;
    case 0x804F18Cu: goto L_804F18C;
    case 0x804F18Eu: goto L_804F18E;
    case 0x804F190u: goto L_804F190;
    case 0x804F192u: goto L_804F192;
    case 0x804F194u: goto L_804F194;
    case 0x804F196u: goto L_804F196;
    case 0x804F198u: goto L_804F198;
    case 0x804F19Au: goto L_804F19A;
    case 0x804F19Cu: goto L_804F19C;
    case 0x804F19Eu: goto L_804F19E;
    case 0x804F1A0u: goto L_804F1A0;
    default: goto bad;
    }
L_804F140: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804F142: cyc -= 2; r14 = 0x804E146u;
L_804F144: cyc -= 2; { u32 t = r14 + 4074; r14 = 0x804F147u; pc = t & ~1u; goto out; }
L_804F146: cyc -= 2; r0 = 0x89u; NZ(r0);
L_804F148: cyc -= 2; r14 = 0x807C14Cu;
L_804F14A: cyc -= 2; { u32 t = r14 + 1192; r14 = 0x804F14Du; pc = t & ~1u; goto out; }
L_804F14C: cyc -= 2; CMP(r0, 0x0u);
L_804F14E: cyc -= 2; if (!fz) goto L_804F18C;
L_804F150: cyc -= 2; r0 = 0x80F731Cu;
L_804F152: cyc -= 2; r14 = 0x804A156u;
L_804F154: cyc -= 2; { u32 t = r14 + 2466; r14 = 0x804F157u; pc = t & ~1u; goto out; }
L_804F156: cyc -= 2; r4 = 0xBAu; NZ(r4);
L_804F158: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_804F15A: cyc -= 2; r1 = 0x7A2u;
L_804F15C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F15E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F160: cyc -= 2; r14 = 0x807A164u;
L_804F162: cyc -= 2; { u32 t = r14 + 3028; r14 = 0x804F165u; pc = t & ~1u; goto out; }
L_804F164: cyc -= 2; r1 = 0x7A3u;
L_804F166: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F168: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F16A: cyc -= 2; r14 = 0x807A16Eu;
L_804F16C: cyc -= 2; { u32 t = r14 + 3018; r14 = 0x804F16Fu; pc = t & ~1u; goto out; }
L_804F16E: cyc -= 2; r1 = 0x7A5u;
L_804F170: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F172: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F174: cyc -= 2; r14 = 0x807A178u;
L_804F176: cyc -= 2; { u32 t = r14 + 3008; r14 = 0x804F179u; pc = t & ~1u; goto out; }
L_804F178: cyc -= 2; r1 = 0x7A6u;
L_804F17A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F17C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F17E: cyc -= 2; r14 = 0x807A182u;
L_804F180: cyc -= 2; { u32 t = r14 + 2998; r14 = 0x804F183u; pc = t & ~1u; goto out; }
L_804F182: cyc -= 2; r1 = 0x7A7u;
L_804F184: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F186: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F188: cyc -= 2; r14 = 0x807A18Cu;
L_804F18A: cyc -= 2; { u32 t = r14 + 2988; r14 = 0x804F18Du; pc = t & ~1u; goto out; }
L_804F18C: cyc -= 2; r0 = 0x15u; NZ(r0);
L_804F18E: cyc -= 2; r14 = 0x807C192u;
L_804F190: cyc -= 2; { u32 t = r14 + 1218; r14 = 0x804F193u; pc = t & ~1u; goto out; }
L_804F192: cyc -= 2; CMP(r0, 0x0u);
L_804F194: cyc -= 2; if (!fz) goto L_804F1A0;
L_804F196: cyc -= 2; r0 = 0x2033A90u;
L_804F198: cyc -= 2; r1 = 0x864u;
L_804F19A: cyc -= 2; ADDS(r0, r0, r1);
L_804F19C: cyc -= 2; r1 = 0x10u; NZ(r1);
L_804F19E: cyc -= 2; w32(r0 + 0, r1);
L_804F1A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F1A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3475(void)
{
    REGS();
    switch (pc) {
    case 0x804F1C4u: goto L_804F1C4;
    case 0x804F1C6u: goto L_804F1C6;
    case 0x804F1C8u: goto L_804F1C8;
    case 0x804F1CAu: goto L_804F1CA;
    case 0x804F1CCu: goto L_804F1CC;
    case 0x804F1CEu: goto L_804F1CE;
    case 0x804F1D0u: goto L_804F1D0;
    case 0x804F1D2u: goto L_804F1D2;
    case 0x804F1D4u: goto L_804F1D4;
    case 0x804F1D6u: goto L_804F1D6;
    default: goto bad;
    }
L_804F1C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F1C6: cyc -= 2; r0 = 0x8Cu; NZ(r0);
L_804F1C8: cyc -= 2; r14 = 0x807C1CCu;
L_804F1CA: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x804F1CDu; pc = t & ~1u; goto out; }
L_804F1CC: cyc -= 2; CMP(r0, 0x0u);
L_804F1CE: cyc -= 2; if (!fz) { pc = 0x804F1DCu; goto out; }
L_804F1D0: cyc -= 2; r0 = 0x80F736Cu;
L_804F1D2: cyc -= 2; r14 = 0x804A1D6u;
L_804F1D4: cyc -= 2; { u32 t = r14 + 2338; r14 = 0x804F1D7u; pc = t & ~1u; goto out; }
L_804F1D6: cyc -= 2; { pc = 0x804F218u; goto out; }
    pc = 0x804F1D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3476(void)
{
    REGS();
    switch (pc) {
    case 0x804F1DCu: goto L_804F1DC;
    case 0x804F1DEu: goto L_804F1DE;
    case 0x804F1E0u: goto L_804F1E0;
    case 0x804F1E2u: goto L_804F1E2;
    case 0x804F1E4u: goto L_804F1E4;
    case 0x804F1E6u: goto L_804F1E6;
    case 0x804F1E8u: goto L_804F1E8;
    case 0x804F1EAu: goto L_804F1EA;
    case 0x804F1ECu: goto L_804F1EC;
    case 0x804F1EEu: goto L_804F1EE;
    case 0x804F1F0u: goto L_804F1F0;
    case 0x804F1F2u: goto L_804F1F2;
    case 0x804F1F4u: goto L_804F1F4;
    case 0x804F1F6u: goto L_804F1F6;
    case 0x804F1F8u: goto L_804F1F8;
    case 0x804F1FAu: goto L_804F1FA;
    case 0x804F1FCu: goto L_804F1FC;
    case 0x804F1FEu: goto L_804F1FE;
    case 0x804F200u: goto L_804F200;
    case 0x804F202u: goto L_804F202;
    case 0x804F204u: goto L_804F204;
    case 0x804F206u: goto L_804F206;
    case 0x804F208u: goto L_804F208;
    case 0x804F20Au: goto L_804F20A;
    case 0x804F20Cu: goto L_804F20C;
    case 0x804F20Eu: goto L_804F20E;
    case 0x804F210u: goto L_804F210;
    case 0x804F212u: goto L_804F212;
    case 0x804F214u: goto L_804F214;
    case 0x804F216u: goto L_804F216;
    case 0x804F218u: goto L_804F218;
    default: goto bad;
    }
L_804F1DC: cyc -= 2; r1 = 0x94Au;
L_804F1DE: cyc -= 2; r0 = 0x37u; NZ(r0);
L_804F1E0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F1E2: cyc -= 2; r14 = 0x807A1E6u;
L_804F1E4: cyc -= 2; { u32 t = r14 + 2898; r14 = 0x804F1E7u; pc = t & ~1u; goto out; }
L_804F1E6: cyc -= 2; r1 = 0x94Bu;
L_804F1E8: cyc -= 2; r0 = 0x37u; NZ(r0);
L_804F1EA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F1EC: cyc -= 2; r14 = 0x807A1F0u;
L_804F1EE: cyc -= 2; { u32 t = r14 + 2888; r14 = 0x804F1F1u; pc = t & ~1u; goto out; }
L_804F1F0: cyc -= 2; r1 = 0x94Cu;
L_804F1F2: cyc -= 2; r0 = 0x37u; NZ(r0);
L_804F1F4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F1F6: cyc -= 2; r14 = 0x807A1FAu;
L_804F1F8: cyc -= 2; { u32 t = r14 + 2878; r14 = 0x804F1FBu; pc = t & ~1u; goto out; }
L_804F1FA: cyc -= 2; r1 = 0x98Au;
L_804F1FC: cyc -= 2; r0 = 0x37u; NZ(r0);
L_804F1FE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F200: cyc -= 2; r14 = 0x807A204u;
L_804F202: cyc -= 2; { u32 t = r14 + 2868; r14 = 0x804F205u; pc = t & ~1u; goto out; }
L_804F204: cyc -= 2; r1 = 0x98Bu;
L_804F206: cyc -= 2; r0 = 0x37u; NZ(r0);
L_804F208: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F20A: cyc -= 2; r14 = 0x807A20Eu;
L_804F20C: cyc -= 2; { u32 t = r14 + 2858; r14 = 0x804F20Fu; pc = t & ~1u; goto out; }
L_804F20E: cyc -= 2; r1 = 0x98Cu;
L_804F210: cyc -= 2; r0 = 0x37u; NZ(r0);
L_804F212: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F214: cyc -= 2; r14 = 0x807A218u;
L_804F216: cyc -= 2; { u32 t = r14 + 2848; r14 = 0x804F219u; pc = t & ~1u; goto out; }
L_804F218: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F21Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3477(void)
{
    REGS();
    switch (pc) {
    case 0x804F234u: goto L_804F234;
    case 0x804F236u: goto L_804F236;
    case 0x804F238u: goto L_804F238;
    case 0x804F23Au: goto L_804F23A;
    case 0x804F23Cu: goto L_804F23C;
    case 0x804F23Eu: goto L_804F23E;
    case 0x804F240u: goto L_804F240;
    case 0x804F242u: goto L_804F242;
    case 0x804F244u: goto L_804F244;
    case 0x804F246u: goto L_804F246;
    case 0x804F248u: goto L_804F248;
    case 0x804F24Au: goto L_804F24A;
    case 0x804F24Cu: goto L_804F24C;
    case 0x804F24Eu: goto L_804F24E;
    case 0x804F250u: goto L_804F250;
    case 0x804F252u: goto L_804F252;
    case 0x804F254u: goto L_804F254;
    case 0x804F256u: goto L_804F256;
    case 0x804F258u: goto L_804F258;
    case 0x804F25Au: goto L_804F25A;
    case 0x804F25Cu: goto L_804F25C;
    case 0x804F25Eu: goto L_804F25E;
    case 0x804F260u: goto L_804F260;
    case 0x804F262u: goto L_804F262;
    case 0x804F264u: goto L_804F264;
    case 0x804F266u: goto L_804F266;
    case 0x804F268u: goto L_804F268;
    case 0x804F26Au: goto L_804F26A;
    case 0x804F26Cu: goto L_804F26C;
    case 0x804F26Eu: goto L_804F26E;
    case 0x804F270u: goto L_804F270;
    case 0x804F272u: goto L_804F272;
    case 0x804F274u: goto L_804F274;
    case 0x804F276u: goto L_804F276;
    case 0x804F278u: goto L_804F278;
    case 0x804F27Au: goto L_804F27A;
    case 0x804F27Cu: goto L_804F27C;
    case 0x804F27Eu: goto L_804F27E;
    case 0x804F280u: goto L_804F280;
    case 0x804F282u: goto L_804F282;
    case 0x804F284u: goto L_804F284;
    case 0x804F286u: goto L_804F286;
    case 0x804F288u: goto L_804F288;
    case 0x804F28Au: goto L_804F28A;
    case 0x804F28Cu: goto L_804F28C;
    case 0x804F28Eu: goto L_804F28E;
    case 0x804F290u: goto L_804F290;
    case 0x804F292u: goto L_804F292;
    case 0x804F294u: goto L_804F294;
    case 0x804F296u: goto L_804F296;
    case 0x804F298u: goto L_804F298;
    case 0x804F29Au: goto L_804F29A;
    case 0x804F29Cu: goto L_804F29C;
    case 0x804F29Eu: goto L_804F29E;
    default: goto bad;
    }
L_804F234: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804F236: cyc -= 2; r14 = 0x804E23Au;
L_804F238: cyc -= 2; { u32 t = r14 + 3830; r14 = 0x804F23Bu; pc = t & ~1u; goto out; }
L_804F23A: cyc -= 2; r0 = 0x1D3u;
L_804F23C: cyc -= 2; r1 = 0xBDEu;
L_804F23E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F240: cyc -= 2; r14 = 0x807A244u;
L_804F242: cyc -= 2; { u32 t = r14 + 2804; r14 = 0x804F245u; pc = t & ~1u; goto out; }
L_804F244: cyc -= 2; r4 = 0xEBu; NZ(r4);
L_804F246: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_804F248: cyc -= 2; r1 = 0xBE2u;
L_804F24A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F24C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F24E: cyc -= 2; r14 = 0x807A252u;
L_804F250: cyc -= 2; { u32 t = r14 + 2790; r14 = 0x804F253u; pc = t & ~1u; goto out; }
L_804F252: cyc -= 2; r0 = 0xEAu; NZ(r0);
L_804F254: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804F256: cyc -= 2; r1 = 0xC1Fu;
L_804F258: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F25A: cyc -= 2; r14 = 0x807A25Eu;
L_804F25C: cyc -= 2; { u32 t = r14 + 2778; r14 = 0x804F25Fu; pc = t & ~1u; goto out; }
L_804F25E: cyc -= 2; r0 = 0x1D5u;
L_804F260: cyc -= 2; r1 = 0xC2u; NZ(r1);
L_804F262: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_804F264: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F266: cyc -= 2; r14 = 0x807A26Au;
L_804F268: cyc -= 2; { u32 t = r14 + 2766; r14 = 0x804F26Bu; pc = t & ~1u; goto out; }
L_804F26A: cyc -= 2; r1 = 0xC5Eu;
L_804F26C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F26E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F270: cyc -= 2; r14 = 0x807A274u;
L_804F272: cyc -= 2; { u32 t = r14 + 2756; r14 = 0x804F275u; pc = t & ~1u; goto out; }
L_804F274: cyc -= 2; r4 = 0x4072u;
L_804F276: cyc -= 2; r1 = 0xB9Bu;
L_804F278: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F27A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F27C: cyc -= 2; r14 = 0x807A280u;
L_804F27E: cyc -= 2; { u32 t = r14 + 2744; r14 = 0x804F281u; pc = t & ~1u; goto out; }
L_804F280: cyc -= 2; r1 = 0xBDBu;
L_804F282: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F284: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F286: cyc -= 2; r14 = 0x807A28Au;
L_804F288: cyc -= 2; { u32 t = r14 + 2734; r14 = 0x804F28Bu; pc = t & ~1u; goto out; }
L_804F28A: cyc -= 2; r1 = 0xAA4u;
L_804F28C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F28E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F290: cyc -= 2; r14 = 0x807A294u;
L_804F292: cyc -= 2; { u32 t = r14 + 2724; r14 = 0x804F295u; pc = t & ~1u; goto out; }
L_804F294: cyc -= 2; r1 = 0xAE4u;
L_804F296: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F298: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F29A: cyc -= 2; r14 = 0x807A29Eu;
L_804F29C: cyc -= 2; { u32 t = r14 + 2714; r14 = 0x804F29Fu; pc = t & ~1u; goto out; }
L_804F29E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F2A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3478(void)
{
    REGS();
    switch (pc) {
    case 0x804F2CCu: goto L_804F2CC;
    case 0x804F2CEu: goto L_804F2CE;
    case 0x804F2D0u: goto L_804F2D0;
    case 0x804F2D2u: goto L_804F2D2;
    case 0x804F2D4u: goto L_804F2D4;
    case 0x804F2D6u: goto L_804F2D6;
    case 0x804F2D8u: goto L_804F2D8;
    case 0x804F2DAu: goto L_804F2DA;
    case 0x804F2DCu: goto L_804F2DC;
    case 0x804F2DEu: goto L_804F2DE;
    case 0x804F2E0u: goto L_804F2E0;
    case 0x804F2E2u: goto L_804F2E2;
    case 0x804F2E4u: goto L_804F2E4;
    case 0x804F2E6u: goto L_804F2E6;
    case 0x804F2E8u: goto L_804F2E8;
    case 0x804F2EAu: goto L_804F2EA;
    case 0x804F2ECu: goto L_804F2EC;
    case 0x804F2EEu: goto L_804F2EE;
    default: goto bad;
    }
L_804F2CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804F2CE: cyc -= 2; ADDS(r4, r1, 0x0u);
L_804F2D0: cyc -= 2; ADDS(r5, r2, 0x0u);
L_804F2D2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_804F2D4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804F2D6: cyc -= 2; r14 = 0x80A12DAu;
L_804F2D8: cyc -= 2; { u32 t = r14 + 3822; r14 = 0x804F2DBu; pc = t & ~1u; goto out; }
L_804F2DA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804F2DC: cyc -= 2; CMP(r2, 0x0u);
L_804F2DE: cyc -= 2; if (fz) goto L_804F2EE;
L_804F2E0: cyc -= 2; r0 = 0x3000BF0u;
L_804F2E2: cyc -= 2; r1 = ldr16(r0 + 6);
L_804F2E4: cyc -= 2; ADDS(r1, r1, r4);
L_804F2E6: cyc -= 2; w16(r2 + 46, r1);
L_804F2E8: cyc -= 2; r0 = ldr16(r0 + 8);
L_804F2EA: cyc -= 2; ADDS(r0, r0, r5);
L_804F2EC: cyc -= 2; w16(r2 + 50, r0);
L_804F2EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F2F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3479(void)
{
    REGS();
    switch (pc) {
    case 0x804F2F4u: goto L_804F2F4;
    case 0x804F2F6u: goto L_804F2F6;
    case 0x804F2F8u: goto L_804F2F8;
    case 0x804F2FAu: goto L_804F2FA;
    case 0x804F2FCu: goto L_804F2FC;
    case 0x804F2FEu: goto L_804F2FE;
    case 0x804F300u: goto L_804F300;
    case 0x804F302u: goto L_804F302;
    case 0x804F304u: goto L_804F304;
    case 0x804F306u: goto L_804F306;
    case 0x804F308u: goto L_804F308;
    case 0x804F30Au: goto L_804F30A;
    case 0x804F30Cu: goto L_804F30C;
    case 0x804F30Eu: goto L_804F30E;
    case 0x804F310u: goto L_804F310;
    case 0x804F312u: goto L_804F312;
    case 0x804F314u: goto L_804F314;
    case 0x804F316u: goto L_804F316;
    case 0x804F318u: goto L_804F318;
    case 0x804F31Au: goto L_804F31A;
    case 0x804F31Cu: goto L_804F31C;
    case 0x804F31Eu: goto L_804F31E;
    case 0x804F320u: goto L_804F320;
    case 0x804F322u: goto L_804F322;
    case 0x804F324u: goto L_804F324;
    case 0x804F326u: goto L_804F326;
    case 0x804F328u: goto L_804F328;
    case 0x804F32Au: goto L_804F32A;
    case 0x804F32Cu: goto L_804F32C;
    case 0x804F32Eu: goto L_804F32E;
    case 0x804F330u: goto L_804F330;
    case 0x804F332u: goto L_804F332;
    default: goto bad;
    }
L_804F2F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804F2F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804F2F8: cyc -= 2; r1 = 0xECu; NZ(r1);
L_804F2FA: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804F2FC: cyc -= 2; r2 = 0x84u; NZ(r2);
L_804F2FE: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804F300: cyc -= 2; r14 = 0x804E304u;
L_804F302: cyc -= 2; { u32 t = r14 + 4040; r14 = 0x804F305u; pc = t & ~1u; goto out; }
L_804F304: cyc -= 2; r1 = 0x86u; NZ(r1);
L_804F306: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804F308: cyc -= 2; r2 = 0xC4u; NZ(r2);
L_804F30A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804F30C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F30E: cyc -= 2; r14 = 0x804E312u;
L_804F310: cyc -= 2; { u32 t = r14 + 4026; r14 = 0x804F313u; pc = t & ~1u; goto out; }
L_804F312: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804F314: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804F316: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804F318: cyc -= 2; r1 = 0xF4u; NZ(r1);
L_804F31A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804F31C: cyc -= 2; r2 = 0x84u; NZ(r2);
L_804F31E: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804F320: cyc -= 2; r14 = 0x804E324u;
L_804F322: cyc -= 2; { u32 t = r14 + 4008; r14 = 0x804F325u; pc = t & ~1u; goto out; }
L_804F324: cyc -= 2; r1 = 0x82u; NZ(r1);
L_804F326: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804F328: cyc -= 2; r2 = 0xC4u; NZ(r2);
L_804F32A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804F32C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F32E: cyc -= 2; r14 = 0x804E332u;
L_804F330: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x804F333u; pc = t & ~1u; goto out; }
L_804F332: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F334u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3480(void)
{
    REGS();
    switch (pc) {
    case 0x804F334u: goto L_804F334;
    case 0x804F336u: goto L_804F336;
    case 0x804F338u: goto L_804F338;
    case 0x804F33Au: goto L_804F33A;
    case 0x804F33Cu: goto L_804F33C;
    case 0x804F33Eu: goto L_804F33E;
    case 0x804F340u: goto L_804F340;
    case 0x804F342u: goto L_804F342;
    case 0x804F344u: goto L_804F344;
    case 0x804F346u: goto L_804F346;
    case 0x804F348u: goto L_804F348;
    case 0x804F34Au: goto L_804F34A;
    case 0x804F34Cu: goto L_804F34C;
    case 0x804F34Eu: goto L_804F34E;
    case 0x804F350u: goto L_804F350;
    case 0x804F352u: goto L_804F352;
    case 0x804F354u: goto L_804F354;
    case 0x804F356u: goto L_804F356;
    case 0x804F358u: goto L_804F358;
    case 0x804F35Au: goto L_804F35A;
    case 0x804F35Cu: goto L_804F35C;
    case 0x804F35Eu: goto L_804F35E;
    case 0x804F360u: goto L_804F360;
    case 0x804F362u: goto L_804F362;
    case 0x804F364u: goto L_804F364;
    case 0x804F366u: goto L_804F366;
    case 0x804F368u: goto L_804F368;
    case 0x804F36Au: goto L_804F36A;
    case 0x804F36Cu: goto L_804F36C;
    case 0x804F36Eu: goto L_804F36E;
    default: goto bad;
    }
L_804F334: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804F336: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804F338: cyc -= 2; r5 = 0xFCu; NZ(r5);
L_804F33A: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_804F33C: cyc -= 2; r2 = 0x84u; NZ(r2);
L_804F33E: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804F340: cyc -= 2; ADDS(r1, r5, 0x0u);
L_804F342: cyc -= 2; r14 = 0x804E346u;
L_804F344: cyc -= 2; { u32 t = r14 + 3974; r14 = 0x804F347u; pc = t & ~1u; goto out; }
L_804F346: cyc -= 2; r1 = 0x96u; NZ(r1);
L_804F348: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804F34A: cyc -= 2; r2 = 0x9Cu; NZ(r2);
L_804F34C: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804F34E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F350: cyc -= 2; r14 = 0x804E354u;
L_804F352: cyc -= 2; { u32 t = r14 + 3960; r14 = 0x804F355u; pc = t & ~1u; goto out; }
L_804F354: cyc -= 2; r2 = 0xC4u; NZ(r2);
L_804F356: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804F358: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F35A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_804F35C: cyc -= 2; r14 = 0x804E360u;
L_804F35E: cyc -= 2; { u32 t = r14 + 3948; r14 = 0x804F361u; pc = t & ~1u; goto out; }
L_804F360: cyc -= 2; r1 = 0xCCu; NZ(r1);
L_804F362: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804F364: cyc -= 2; r2 = 0xACu; NZ(r2);
L_804F366: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804F368: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F36A: cyc -= 2; r14 = 0x804E36Eu;
L_804F36C: cyc -= 2; { u32 t = r14 + 3934; r14 = 0x804F36Fu; pc = t & ~1u; goto out; }
L_804F36E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F370u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3481(void)
{
    REGS();
    switch (pc) {
    case 0x804F370u: goto L_804F370;
    case 0x804F372u: goto L_804F372;
    case 0x804F374u: goto L_804F374;
    case 0x804F376u: goto L_804F376;
    case 0x804F378u: goto L_804F378;
    case 0x804F37Au: goto L_804F37A;
    case 0x804F37Cu: goto L_804F37C;
    case 0x804F37Eu: goto L_804F37E;
    case 0x804F380u: goto L_804F380;
    case 0x804F382u: goto L_804F382;
    case 0x804F384u: goto L_804F384;
    case 0x804F386u: goto L_804F386;
    case 0x804F388u: goto L_804F388;
    case 0x804F38Au: goto L_804F38A;
    case 0x804F38Cu: goto L_804F38C;
    case 0x804F38Eu: goto L_804F38E;
    case 0x804F390u: goto L_804F390;
    case 0x804F392u: goto L_804F392;
    case 0x804F394u: goto L_804F394;
    case 0x804F396u: goto L_804F396;
    case 0x804F398u: goto L_804F398;
    case 0x804F39Au: goto L_804F39A;
    case 0x804F39Cu: goto L_804F39C;
    case 0x804F39Eu: goto L_804F39E;
    case 0x804F3A0u: goto L_804F3A0;
    case 0x804F3A2u: goto L_804F3A2;
    case 0x804F3A4u: goto L_804F3A4;
    case 0x804F3A6u: goto L_804F3A6;
    case 0x804F3A8u: goto L_804F3A8;
    case 0x804F3AAu: goto L_804F3AA;
    default: goto bad;
    }
L_804F370: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804F372: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804F374: cyc -= 2; r1 = 0x82u; NZ(r1);
L_804F376: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804F378: cyc -= 2; r2 = 0x84u; NZ(r2);
L_804F37A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804F37C: cyc -= 2; r14 = 0x804E380u;
L_804F37E: cyc -= 2; { u32 t = r14 + 3916; r14 = 0x804F381u; pc = t & ~1u; goto out; }
L_804F380: cyc -= 2; r1 = 0x96u; NZ(r1);
L_804F382: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804F384: cyc -= 2; r5 = 0xA4u; NZ(r5);
L_804F386: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_804F388: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F38A: cyc -= 2; ADDS(r2, r5, 0x0u);
L_804F38C: cyc -= 2; r14 = 0x804E390u;
L_804F38E: cyc -= 2; { u32 t = r14 + 3900; r14 = 0x804F391u; pc = t & ~1u; goto out; }
L_804F390: cyc -= 2; r1 = 0xF4u; NZ(r1);
L_804F392: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804F394: cyc -= 2; r2 = 0xC4u; NZ(r2);
L_804F396: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804F398: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F39A: cyc -= 2; r14 = 0x804E39Eu;
L_804F39C: cyc -= 2; { u32 t = r14 + 3886; r14 = 0x804F39Fu; pc = t & ~1u; goto out; }
L_804F39E: cyc -= 2; r1 = 0xCCu; NZ(r1);
L_804F3A0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804F3A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F3A4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_804F3A6: cyc -= 2; r14 = 0x804E3AAu;
L_804F3A8: cyc -= 2; { u32 t = r14 + 3874; r14 = 0x804F3ABu; pc = t & ~1u; goto out; }
L_804F3AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F3ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3482(void)
{
    REGS();
    switch (pc) {
    case 0x804F3ACu: goto L_804F3AC;
    case 0x804F3AEu: goto L_804F3AE;
    case 0x804F3B0u: goto L_804F3B0;
    case 0x804F3B2u: goto L_804F3B2;
    case 0x804F3B4u: goto L_804F3B4;
    case 0x804F3B6u: goto L_804F3B6;
    case 0x804F3B8u: goto L_804F3B8;
    case 0x804F3BAu: goto L_804F3BA;
    case 0x804F3BCu: goto L_804F3BC;
    case 0x804F3BEu: goto L_804F3BE;
    case 0x804F3C0u: goto L_804F3C0;
    case 0x804F3C2u: goto L_804F3C2;
    case 0x804F3C4u: goto L_804F3C4;
    case 0x804F3C6u: goto L_804F3C6;
    case 0x804F3C8u: goto L_804F3C8;
    case 0x804F3CAu: goto L_804F3CA;
    case 0x804F3CCu: goto L_804F3CC;
    case 0x804F3CEu: goto L_804F3CE;
    case 0x804F3D0u: goto L_804F3D0;
    case 0x804F3D2u: goto L_804F3D2;
    case 0x804F3D4u: goto L_804F3D4;
    case 0x804F3D6u: goto L_804F3D6;
    case 0x804F3D8u: goto L_804F3D8;
    case 0x804F3DAu: goto L_804F3DA;
    case 0x804F3DCu: goto L_804F3DC;
    case 0x804F3DEu: goto L_804F3DE;
    case 0x804F3E0u: goto L_804F3E0;
    case 0x804F3E2u: goto L_804F3E2;
    case 0x804F3E4u: goto L_804F3E4;
    case 0x804F3E6u: goto L_804F3E6;
    default: goto bad;
    }
L_804F3AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804F3AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804F3B0: cyc -= 2; r1 = 0x86u; NZ(r1);
L_804F3B2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804F3B4: cyc -= 2; r2 = 0x84u; NZ(r2);
L_804F3B6: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804F3B8: cyc -= 2; r14 = 0x804E3BCu;
L_804F3BA: cyc -= 2; { u32 t = r14 + 3856; r14 = 0x804F3BDu; pc = t & ~1u; goto out; }
L_804F3BC: cyc -= 2; r1 = 0x96u; NZ(r1);
L_804F3BE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804F3C0: cyc -= 2; r2 = 0xACu; NZ(r2);
L_804F3C2: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804F3C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F3C6: cyc -= 2; r14 = 0x804E3CAu;
L_804F3C8: cyc -= 2; { u32 t = r14 + 3842; r14 = 0x804F3CBu; pc = t & ~1u; goto out; }
L_804F3CA: cyc -= 2; r1 = 0xECu; NZ(r1);
L_804F3CC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804F3CE: cyc -= 2; r2 = 0xC4u; NZ(r2);
L_804F3D0: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804F3D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F3D4: cyc -= 2; r14 = 0x804E3D8u;
L_804F3D6: cyc -= 2; { u32 t = r14 + 3828; r14 = 0x804F3D9u; pc = t & ~1u; goto out; }
L_804F3D8: cyc -= 2; r1 = 0xCCu; NZ(r1);
L_804F3DA: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804F3DC: cyc -= 2; r2 = 0x9Cu; NZ(r2);
L_804F3DE: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804F3E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F3E2: cyc -= 2; r14 = 0x804E3E6u;
L_804F3E4: cyc -= 2; { u32 t = r14 + 3814; r14 = 0x804F3E7u; pc = t & ~1u; goto out; }
L_804F3E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F3E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3483(void)
{
    REGS();
    switch (pc) {
    case 0x804F3E8u: goto L_804F3E8;
    case 0x804F3EAu: goto L_804F3EA;
    case 0x804F3ECu: goto L_804F3EC;
    case 0x804F3EEu: goto L_804F3EE;
    case 0x804F3F0u: goto L_804F3F0;
    case 0x804F3F2u: goto L_804F3F2;
    case 0x804F3F4u: goto L_804F3F4;
    case 0x804F3F6u: goto L_804F3F6;
    case 0x804F3F8u: goto L_804F3F8;
    case 0x804F3FAu: goto L_804F3FA;
    case 0x804F3FCu: goto L_804F3FC;
    case 0x804F3FEu: goto L_804F3FE;
    case 0x804F400u: goto L_804F400;
    case 0x804F402u: goto L_804F402;
    case 0x804F404u: goto L_804F404;
    case 0x804F406u: goto L_804F406;
    case 0x804F408u: goto L_804F408;
    case 0x804F40Au: goto L_804F40A;
    case 0x804F40Cu: goto L_804F40C;
    case 0x804F40Eu: goto L_804F40E;
    case 0x804F410u: goto L_804F410;
    case 0x804F412u: goto L_804F412;
    case 0x804F414u: goto L_804F414;
    case 0x804F416u: goto L_804F416;
    case 0x804F418u: goto L_804F418;
    case 0x804F41Au: goto L_804F41A;
    case 0x804F41Cu: goto L_804F41C;
    case 0x804F41Eu: goto L_804F41E;
    case 0x804F420u: goto L_804F420;
    case 0x804F422u: goto L_804F422;
    case 0x804F424u: goto L_804F424;
    case 0x804F426u: goto L_804F426;
    case 0x804F428u: goto L_804F428;
    case 0x804F42Au: goto L_804F42A;
    case 0x804F42Cu: goto L_804F42C;
    case 0x804F42Eu: goto L_804F42E;
    case 0x804F430u: goto L_804F430;
    case 0x804F432u: goto L_804F432;
    case 0x804F434u: goto L_804F434;
    case 0x804F436u: goto L_804F436;
    case 0x804F438u: goto L_804F438;
    case 0x804F43Au: goto L_804F43A;
    case 0x804F43Cu: goto L_804F43C;
    case 0x804F43Eu: goto L_804F43E;
    case 0x804F440u: goto L_804F440;
    case 0x804F442u: goto L_804F442;
    case 0x804F444u: goto L_804F444;
    case 0x804F446u: goto L_804F446;
    case 0x804F448u: goto L_804F448;
    case 0x804F44Au: goto L_804F44A;
    case 0x804F44Cu: goto L_804F44C;
    case 0x804F44Eu: goto L_804F44E;
    default: goto bad;
    }
L_804F3E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804F3EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804F3EC: cyc -= 2; r1 = 0x35u; NZ(r1);
L_804F3EE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804F3F0: cyc -= 2; r14 = 0x80A13F4u;
L_804F3F2: cyc -= 2; { u32 t = r14 + 3540; r14 = 0x804F3F5u; pc = t & ~1u; goto out; }
L_804F3F4: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804F3F6: cyc -= 2; CMP(r2, 0x0u);
L_804F3F8: cyc -= 2; if (fz) goto L_804F41C;
L_804F3FA: cyc -= 2; r1 = rd8(r2 + 25);
L_804F3FC: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_804F3FE: cyc -= 2; r0 &= r1; NZ(r0);
L_804F400: cyc -= 2; w8(r2 + 25, r0);
L_804F402: cyc -= 2; r1 = 0x3000BF0u;
L_804F404: cyc -= 2; r3 = 0xDCu; NZ(r3);
L_804F406: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_804F408: cyc -= 2; ADDS(r0, r3, 0x0u);
L_804F40A: cyc -= 2; r3 = ldr16(r1 + 6);
L_804F40C: cyc -= 2; ADDS(r0, r0, r3);
L_804F40E: cyc -= 2; w16(r2 + 46, r0);
L_804F410: cyc -= 2; r3 = 0xA4u; NZ(r3);
L_804F412: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_804F414: cyc -= 2; ADDS(r0, r3, 0x0u);
L_804F416: cyc -= 2; r1 = ldr16(r1 + 8);
L_804F418: cyc -= 2; ADDS(r0, r0, r1);
L_804F41A: cyc -= 2; w16(r2 + 50, r0);
L_804F41C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F41E: cyc -= 2; r1 = 0x35u; NZ(r1);
L_804F420: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804F422: cyc -= 2; r14 = 0x80A1426u;
L_804F424: cyc -= 2; { u32 t = r14 + 3490; r14 = 0x804F427u; pc = t & ~1u; goto out; }
L_804F426: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804F428: cyc -= 2; CMP(r2, 0x0u);
L_804F42A: cyc -= 2; if (fz) goto L_804F44E;
L_804F42C: cyc -= 2; r1 = rd8(r2 + 25);
L_804F42E: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_804F430: cyc -= 2; r0 &= r1; NZ(r0);
L_804F432: cyc -= 2; w8(r2 + 25, r0);
L_804F434: cyc -= 2; r1 = 0x3000BF0u;
L_804F436: cyc -= 2; r3 = 0x8Eu; NZ(r3);
L_804F438: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_804F43A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_804F43C: cyc -= 2; r3 = ldr16(r1 + 6);
L_804F43E: cyc -= 2; ADDS(r0, r0, r3);
L_804F440: cyc -= 2; w16(r2 + 46, r0);
L_804F442: cyc -= 2; r3 = 0xA4u; NZ(r3);
L_804F444: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_804F446: cyc -= 2; ADDS(r0, r3, 0x0u);
L_804F448: cyc -= 2; r1 = ldr16(r1 + 8);
L_804F44A: cyc -= 2; ADDS(r0, r0, r1);
L_804F44C: cyc -= 2; w16(r2 + 50, r0);
L_804F44E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F450u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3484(void)
{
    REGS();
    switch (pc) {
    case 0x804F454u: goto L_804F454;
    case 0x804F456u: goto L_804F456;
    case 0x804F458u: goto L_804F458;
    case 0x804F45Au: goto L_804F45A;
    case 0x804F45Cu: goto L_804F45C;
    case 0x804F45Eu: goto L_804F45E;
    case 0x804F460u: goto L_804F460;
    case 0x804F462u: goto L_804F462;
    case 0x804F464u: goto L_804F464;
    case 0x804F466u: goto L_804F466;
    case 0x804F468u: goto L_804F468;
    case 0x804F46Au: goto L_804F46A;
    case 0x804F46Cu: goto L_804F46C;
    default: goto bad;
    }
L_804F454: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804F456: cyc -= 2; r4 = 0x1D3u;
L_804F458: cyc -= 2; r1 = 0x41Du;
L_804F45A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F45C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F45E: cyc -= 2; r14 = 0x807A462u;
L_804F460: cyc -= 2; { u32 t = r14 + 2262; r14 = 0x804F463u; pc = t & ~1u; goto out; }
L_804F462: cyc -= 2; r1 = 0x621u;
L_804F464: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F466: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F468: cyc -= 2; r14 = 0x807A46Cu;
L_804F46A: cyc -= 2; { u32 t = r14 + 2252; r14 = 0x804F46Du; pc = t & ~1u; goto out; }
L_804F46C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F46Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3485(void)
{
    REGS();
    switch (pc) {
    case 0x804F47Cu: goto L_804F47C;
    case 0x804F47Eu: goto L_804F47E;
    case 0x804F480u: goto L_804F480;
    case 0x804F482u: goto L_804F482;
    case 0x804F484u: goto L_804F484;
    case 0x804F486u: goto L_804F486;
    case 0x804F488u: goto L_804F488;
    case 0x804F48Au: goto L_804F48A;
    case 0x804F48Cu: goto L_804F48C;
    case 0x804F48Eu: goto L_804F48E;
    case 0x804F490u: goto L_804F490;
    case 0x804F492u: goto L_804F492;
    case 0x804F494u: goto L_804F494;
    case 0x804F496u: goto L_804F496;
    case 0x804F498u: goto L_804F498;
    default: goto bad;
    }
L_804F47C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804F47E: cyc -= 2; r4 = 0xEAu; NZ(r4);
L_804F480: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_804F482: cyc -= 2; r1 = 0x41Eu;
L_804F484: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F486: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F488: cyc -= 2; r14 = 0x807A48Cu;
L_804F48A: cyc -= 2; { u32 t = r14 + 2220; r14 = 0x804F48Du; pc = t & ~1u; goto out; }
L_804F48C: cyc -= 2; r1 = 0xC4u; NZ(r1);
L_804F48E: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_804F490: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F492: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F494: cyc -= 2; r14 = 0x807A498u;
L_804F496: cyc -= 2; { u32 t = r14 + 2208; r14 = 0x804F499u; pc = t & ~1u; goto out; }
L_804F498: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F49Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3486(void)
{
    REGS();
    switch (pc) {
    case 0x804F4A0u: goto L_804F4A0;
    case 0x804F4A2u: goto L_804F4A2;
    case 0x804F4A4u: goto L_804F4A4;
    case 0x804F4A6u: goto L_804F4A6;
    case 0x804F4A8u: goto L_804F4A8;
    case 0x804F4AAu: goto L_804F4AA;
    case 0x804F4ACu: goto L_804F4AC;
    case 0x804F4AEu: goto L_804F4AE;
    case 0x804F4B0u: goto L_804F4B0;
    case 0x804F4B2u: goto L_804F4B2;
    case 0x804F4B4u: goto L_804F4B4;
    case 0x804F4B6u: goto L_804F4B6;
    case 0x804F4B8u: goto L_804F4B8;
    case 0x804F4BAu: goto L_804F4BA;
    case 0x804F4BCu: goto L_804F4BC;
    case 0x804F4BEu: goto L_804F4BE;
    case 0x804F4C0u: goto L_804F4C0;
    case 0x804F4C2u: goto L_804F4C2;
    case 0x804F4C4u: goto L_804F4C4;
    case 0x804F4C6u: goto L_804F4C6;
    case 0x804F4C8u: goto L_804F4C8;
    case 0x804F4CAu: goto L_804F4CA;
    case 0x804F4CCu: goto L_804F4CC;
    case 0x804F4CEu: goto L_804F4CE;
    case 0x804F4D0u: goto L_804F4D0;
    default: goto bad;
    }
L_804F4A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804F4A2: cyc -= 2; r5 = 0x1D5u;
L_804F4A4: cyc -= 2; r1 = 0x41Fu;
L_804F4A6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804F4A8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F4AA: cyc -= 2; r14 = 0x807A4AEu;
L_804F4AC: cyc -= 2; { u32 t = r14 + 2186; r14 = 0x804F4AFu; pc = t & ~1u; goto out; }
L_804F4AE: cyc -= 2; r4 = 0xEAu; NZ(r4);
L_804F4B0: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_804F4B2: cyc -= 2; r1 = 0x4E5u;
L_804F4B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F4B6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F4B8: cyc -= 2; r14 = 0x807A4BCu;
L_804F4BA: cyc -= 2; { u32 t = r14 + 2172; r14 = 0x804F4BDu; pc = t & ~1u; goto out; }
L_804F4BC: cyc -= 2; r1 = 0x61Fu;
L_804F4BE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804F4C0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F4C2: cyc -= 2; r14 = 0x807A4C6u;
L_804F4C4: cyc -= 2; { u32 t = r14 + 2162; r14 = 0x804F4C7u; pc = t & ~1u; goto out; }
L_804F4C6: cyc -= 2; r1 = 0x559u;
L_804F4C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F4CA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F4CC: cyc -= 2; r14 = 0x807A4D0u;
L_804F4CE: cyc -= 2; { u32 t = r14 + 2152; r14 = 0x804F4D1u; pc = t & ~1u; goto out; }
L_804F4D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F4D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3487(void)
{
    REGS();
    switch (pc) {
    case 0x804F4E8u: goto L_804F4E8;
    case 0x804F4EAu: goto L_804F4EA;
    case 0x804F4ECu: goto L_804F4EC;
    case 0x804F4EEu: goto L_804F4EE;
    case 0x804F4F0u: goto L_804F4F0;
    case 0x804F4F2u: goto L_804F4F2;
    case 0x804F4F4u: goto L_804F4F4;
    case 0x804F4F6u: goto L_804F4F6;
    case 0x804F4F8u: goto L_804F4F8;
    case 0x804F4FAu: goto L_804F4FA;
    case 0x804F4FCu: goto L_804F4FC;
    case 0x804F4FEu: goto L_804F4FE;
    case 0x804F500u: goto L_804F500;
    case 0x804F502u: goto L_804F502;
    case 0x804F504u: goto L_804F504;
    case 0x804F506u: goto L_804F506;
    case 0x804F508u: goto L_804F508;
    case 0x804F50Au: goto L_804F50A;
    case 0x804F50Cu: goto L_804F50C;
    case 0x804F50Eu: goto L_804F50E;
    case 0x804F510u: goto L_804F510;
    case 0x804F512u: goto L_804F512;
    case 0x804F514u: goto L_804F514;
    case 0x804F516u: goto L_804F516;
    case 0x804F518u: goto L_804F518;
    case 0x804F51Au: goto L_804F51A;
    default: goto bad;
    }
L_804F4E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804F4EA: cyc -= 2; r5 = 0xEBu; NZ(r5);
L_804F4EC: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_804F4EE: cyc -= 2; r1 = 0x84u; NZ(r1);
L_804F4F0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_804F4F2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804F4F4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F4F6: cyc -= 2; r14 = 0x807A4FAu;
L_804F4F8: cyc -= 2; { u32 t = r14 + 2110; r14 = 0x804F4FBu; pc = t & ~1u; goto out; }
L_804F4FA: cyc -= 2; r4 = 0x1D5u;
L_804F4FC: cyc -= 2; r1 = 0x525u;
L_804F4FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F500: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F502: cyc -= 2; r14 = 0x807A506u;
L_804F504: cyc -= 2; { u32 t = r14 + 2098; r14 = 0x804F507u; pc = t & ~1u; goto out; }
L_804F506: cyc -= 2; r1 = 0x61Eu;
L_804F508: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804F50A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F50C: cyc -= 2; r14 = 0x807A510u;
L_804F50E: cyc -= 2; { u32 t = r14 + 2088; r14 = 0x804F511u; pc = t & ~1u; goto out; }
L_804F510: cyc -= 2; r1 = 0x519u;
L_804F512: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F514: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F516: cyc -= 2; r14 = 0x807A51Au;
L_804F518: cyc -= 2; { u32 t = r14 + 2078; r14 = 0x804F51Bu; pc = t & ~1u; goto out; }
L_804F51A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F51Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3488(void)
{
    REGS();
    switch (pc) {
    case 0x804F52Cu: goto L_804F52C;
    case 0x804F52Eu: goto L_804F52E;
    case 0x804F530u: goto L_804F530;
    case 0x804F532u: goto L_804F532;
    case 0x804F534u: goto L_804F534;
    case 0x804F536u: goto L_804F536;
    case 0x804F538u: goto L_804F538;
    case 0x804F53Au: goto L_804F53A;
    case 0x804F53Cu: goto L_804F53C;
    case 0x804F53Eu: goto L_804F53E;
    case 0x804F540u: goto L_804F540;
    case 0x804F542u: goto L_804F542;
    case 0x804F544u: goto L_804F544;
    case 0x804F546u: goto L_804F546;
    case 0x804F548u: goto L_804F548;
    case 0x804F54Au: goto L_804F54A;
    case 0x804F54Cu: goto L_804F54C;
    case 0x804F54Eu: goto L_804F54E;
    case 0x804F550u: goto L_804F550;
    case 0x804F552u: goto L_804F552;
    case 0x804F554u: goto L_804F554;
    case 0x804F556u: goto L_804F556;
    case 0x804F558u: goto L_804F558;
    case 0x804F55Au: goto L_804F55A;
    case 0x804F55Cu: goto L_804F55C;
    default: goto bad;
    }
L_804F52C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804F52E: cyc -= 2; r5 = 0x1D3u;
L_804F530: cyc -= 2; r1 = 0x421u;
L_804F532: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804F534: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F536: cyc -= 2; r14 = 0x807A53Au;
L_804F538: cyc -= 2; { u32 t = r14 + 2046; r14 = 0x804F53Bu; pc = t & ~1u; goto out; }
L_804F53A: cyc -= 2; r4 = 0xEBu; NZ(r4);
L_804F53C: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_804F53E: cyc -= 2; r1 = 0x565u;
L_804F540: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F542: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F544: cyc -= 2; r14 = 0x807A548u;
L_804F546: cyc -= 2; { u32 t = r14 + 2032; r14 = 0x804F549u; pc = t & ~1u; goto out; }
L_804F548: cyc -= 2; r1 = 0x61Du;
L_804F54A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804F54C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F54E: cyc -= 2; r14 = 0x807A552u;
L_804F550: cyc -= 2; { u32 t = r14 + 2022; r14 = 0x804F553u; pc = t & ~1u; goto out; }
L_804F552: cyc -= 2; r1 = 0x4D9u;
L_804F554: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804F556: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F558: cyc -= 2; r14 = 0x807A55Cu;
L_804F55A: cyc -= 2; { u32 t = r14 + 2012; r14 = 0x804F55Du; pc = t & ~1u; goto out; }
L_804F55C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F55Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3489(void)
{
    REGS();
    switch (pc) {
    case 0x804F574u: goto L_804F574;
    case 0x804F576u: goto L_804F576;
    case 0x804F578u: goto L_804F578;
    case 0x804F57Au: goto L_804F57A;
    case 0x804F57Cu: goto L_804F57C;
    case 0x804F57Eu: goto L_804F57E;
    case 0x804F580u: goto L_804F580;
    case 0x804F582u: goto L_804F582;
    case 0x804F584u: goto L_804F584;
    case 0x804F586u: goto L_804F586;
    default: goto bad;
    }
L_804F574: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F576: cyc -= 2; r0 = 0x41Du;
L_804F578: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F57A: cyc -= 2; r14 = 0x807A57Eu;
L_804F57C: cyc -= 2; { u32 t = r14 + 3890; r14 = 0x804F57Fu; pc = t & ~1u; goto out; }
L_804F57E: cyc -= 2; r0 = 0x621u;
L_804F580: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F582: cyc -= 2; r14 = 0x807A586u;
L_804F584: cyc -= 2; { u32 t = r14 + 3882; r14 = 0x804F587u; pc = t & ~1u; goto out; }
L_804F586: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F588u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3490(void)
{
    REGS();
    switch (pc) {
    case 0x804F590u: goto L_804F590;
    case 0x804F592u: goto L_804F592;
    case 0x804F594u: goto L_804F594;
    case 0x804F596u: goto L_804F596;
    case 0x804F598u: goto L_804F598;
    case 0x804F59Au: goto L_804F59A;
    case 0x804F59Cu: goto L_804F59C;
    case 0x804F59Eu: goto L_804F59E;
    case 0x804F5A0u: goto L_804F5A0;
    case 0x804F5A2u: goto L_804F5A2;
    case 0x804F5A4u: goto L_804F5A4;
    default: goto bad;
    }
L_804F590: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F592: cyc -= 2; r0 = 0x41Eu;
L_804F594: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F596: cyc -= 2; r14 = 0x807A59Au;
L_804F598: cyc -= 2; { u32 t = r14 + 3862; r14 = 0x804F59Bu; pc = t & ~1u; goto out; }
L_804F59A: cyc -= 2; r0 = 0xC4u; NZ(r0);
L_804F59C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_804F59E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F5A0: cyc -= 2; r14 = 0x807A5A4u;
L_804F5A2: cyc -= 2; { u32 t = r14 + 3852; r14 = 0x804F5A5u; pc = t & ~1u; goto out; }
L_804F5A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F5A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3491(void)
{
    REGS();
    switch (pc) {
    case 0x804F5ACu: goto L_804F5AC;
    case 0x804F5AEu: goto L_804F5AE;
    case 0x804F5B0u: goto L_804F5B0;
    case 0x804F5B2u: goto L_804F5B2;
    case 0x804F5B4u: goto L_804F5B4;
    case 0x804F5B6u: goto L_804F5B6;
    case 0x804F5B8u: goto L_804F5B8;
    case 0x804F5BAu: goto L_804F5BA;
    case 0x804F5BCu: goto L_804F5BC;
    case 0x804F5BEu: goto L_804F5BE;
    case 0x804F5C0u: goto L_804F5C0;
    case 0x804F5C2u: goto L_804F5C2;
    case 0x804F5C4u: goto L_804F5C4;
    case 0x804F5C6u: goto L_804F5C6;
    case 0x804F5C8u: goto L_804F5C8;
    case 0x804F5CAu: goto L_804F5CA;
    case 0x804F5CCu: goto L_804F5CC;
    case 0x804F5CEu: goto L_804F5CE;
    default: goto bad;
    }
L_804F5AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F5AE: cyc -= 2; r0 = 0x41Fu;
L_804F5B0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F5B2: cyc -= 2; r14 = 0x807A5B6u;
L_804F5B4: cyc -= 2; { u32 t = r14 + 3834; r14 = 0x804F5B7u; pc = t & ~1u; goto out; }
L_804F5B6: cyc -= 2; r0 = 0x4E5u;
L_804F5B8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F5BA: cyc -= 2; r14 = 0x807A5BEu;
L_804F5BC: cyc -= 2; { u32 t = r14 + 3826; r14 = 0x804F5BFu; pc = t & ~1u; goto out; }
L_804F5BE: cyc -= 2; r0 = 0x61Fu;
L_804F5C0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F5C2: cyc -= 2; r14 = 0x807A5C6u;
L_804F5C4: cyc -= 2; { u32 t = r14 + 3818; r14 = 0x804F5C7u; pc = t & ~1u; goto out; }
L_804F5C6: cyc -= 2; r0 = 0x559u;
L_804F5C8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F5CA: cyc -= 2; r14 = 0x807A5CEu;
L_804F5CC: cyc -= 2; { u32 t = r14 + 3810; r14 = 0x804F5CFu; pc = t & ~1u; goto out; }
L_804F5CE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F5D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3492(void)
{
    REGS();
    switch (pc) {
    case 0x804F5E0u: goto L_804F5E0;
    case 0x804F5E2u: goto L_804F5E2;
    case 0x804F5E4u: goto L_804F5E4;
    case 0x804F5E6u: goto L_804F5E6;
    case 0x804F5E8u: goto L_804F5E8;
    case 0x804F5EAu: goto L_804F5EA;
    case 0x804F5ECu: goto L_804F5EC;
    case 0x804F5EEu: goto L_804F5EE;
    case 0x804F5F0u: goto L_804F5F0;
    case 0x804F5F2u: goto L_804F5F2;
    case 0x804F5F4u: goto L_804F5F4;
    case 0x804F5F6u: goto L_804F5F6;
    case 0x804F5F8u: goto L_804F5F8;
    case 0x804F5FAu: goto L_804F5FA;
    case 0x804F5FCu: goto L_804F5FC;
    case 0x804F5FEu: goto L_804F5FE;
    case 0x804F600u: goto L_804F600;
    case 0x804F602u: goto L_804F602;
    case 0x804F604u: goto L_804F604;
    default: goto bad;
    }
L_804F5E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F5E2: cyc -= 2; r0 = 0x84u; NZ(r0);
L_804F5E4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_804F5E6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F5E8: cyc -= 2; r14 = 0x807A5ECu;
L_804F5EA: cyc -= 2; { u32 t = r14 + 3780; r14 = 0x804F5EDu; pc = t & ~1u; goto out; }
L_804F5EC: cyc -= 2; r0 = 0x525u;
L_804F5EE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F5F0: cyc -= 2; r14 = 0x807A5F4u;
L_804F5F2: cyc -= 2; { u32 t = r14 + 3772; r14 = 0x804F5F5u; pc = t & ~1u; goto out; }
L_804F5F4: cyc -= 2; r0 = 0x61Eu;
L_804F5F6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F5F8: cyc -= 2; r14 = 0x807A5FCu;
L_804F5FA: cyc -= 2; { u32 t = r14 + 3764; r14 = 0x804F5FDu; pc = t & ~1u; goto out; }
L_804F5FC: cyc -= 2; r0 = 0x519u;
L_804F5FE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F600: cyc -= 2; r14 = 0x807A604u;
L_804F602: cyc -= 2; { u32 t = r14 + 3756; r14 = 0x804F605u; pc = t & ~1u; goto out; }
L_804F604: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F606u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3493(void)
{
    REGS();
    switch (pc) {
    case 0x804F614u: goto L_804F614;
    case 0x804F616u: goto L_804F616;
    case 0x804F618u: goto L_804F618;
    case 0x804F61Au: goto L_804F61A;
    case 0x804F61Cu: goto L_804F61C;
    case 0x804F61Eu: goto L_804F61E;
    case 0x804F620u: goto L_804F620;
    case 0x804F622u: goto L_804F622;
    case 0x804F624u: goto L_804F624;
    case 0x804F626u: goto L_804F626;
    case 0x804F628u: goto L_804F628;
    case 0x804F62Au: goto L_804F62A;
    case 0x804F62Cu: goto L_804F62C;
    case 0x804F62Eu: goto L_804F62E;
    case 0x804F630u: goto L_804F630;
    case 0x804F632u: goto L_804F632;
    case 0x804F634u: goto L_804F634;
    case 0x804F636u: goto L_804F636;
    default: goto bad;
    }
L_804F614: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F616: cyc -= 2; r0 = 0x421u;
L_804F618: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F61A: cyc -= 2; r14 = 0x807A61Eu;
L_804F61C: cyc -= 2; { u32 t = r14 + 3730; r14 = 0x804F61Fu; pc = t & ~1u; goto out; }
L_804F61E: cyc -= 2; r0 = 0x565u;
L_804F620: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F622: cyc -= 2; r14 = 0x807A626u;
L_804F624: cyc -= 2; { u32 t = r14 + 3722; r14 = 0x804F627u; pc = t & ~1u; goto out; }
L_804F626: cyc -= 2; r0 = 0x61Du;
L_804F628: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F62A: cyc -= 2; r14 = 0x807A62Eu;
L_804F62C: cyc -= 2; { u32 t = r14 + 3714; r14 = 0x804F62Fu; pc = t & ~1u; goto out; }
L_804F62E: cyc -= 2; r0 = 0x4D9u;
L_804F630: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804F632: cyc -= 2; r14 = 0x807A636u;
L_804F634: cyc -= 2; { u32 t = r14 + 3706; r14 = 0x804F637u; pc = t & ~1u; goto out; }
L_804F636: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F638u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3494(void)
{
    REGS();
    switch (pc) {
    case 0x804F648u: goto L_804F648;
    case 0x804F64Au: goto L_804F64A;
    case 0x804F64Cu: goto L_804F64C;
    case 0x804F64Eu: goto L_804F64E;
    case 0x804F650u: goto L_804F650;
    case 0x804F652u: goto L_804F652;
    case 0x804F654u: goto L_804F654;
    case 0x804F656u: goto L_804F656;
    case 0x804F658u: goto L_804F658;
    case 0x804F65Au: goto L_804F65A;
    case 0x804F65Cu: goto L_804F65C;
    case 0x804F65Eu: goto L_804F65E;
    case 0x804F660u: goto L_804F660;
    case 0x804F662u: goto L_804F662;
    case 0x804F664u: goto L_804F664;
    case 0x804F666u: goto L_804F666;
    case 0x804F668u: goto L_804F668;
    case 0x804F66Au: goto L_804F66A;
    case 0x804F66Cu: goto L_804F66C;
    default: goto bad;
    }
L_804F648: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F64A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F64C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F64E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804F650: cyc -= 2; r14 = 0x805A654u;
L_804F652: cyc -= 2; { u32 t = r14 + 544; r14 = 0x804F655u; pc = t & ~1u; goto out; }
L_804F654: cyc -= 2; r0 = 0x2002A40u;
L_804F656: cyc -= 2; r0 = rd8(r0 + 8);
L_804F658: cyc -= 2; CMP(r0, 0x3u);
L_804F65A: cyc -= 2; if (!fc || fz) goto L_804F66C;
L_804F65C: cyc -= 2; r0 = 0x5Cu; NZ(r0);
L_804F65E: cyc -= 2; r14 = 0x807B662u;
L_804F660: cyc -= 2; { u32 t = r14 + 4082; r14 = 0x804F663u; pc = t & ~1u; goto out; }
L_804F662: cyc -= 2; CMP(r0, 0x0u);
L_804F664: cyc -= 2; if (fz) goto L_804F66C;
L_804F666: cyc -= 2; r0 = 0x80F7618u;
L_804F668: cyc -= 2; r14 = 0x804A66Cu;
L_804F66A: cyc -= 2; { u32 t = r14 + 1164; r14 = 0x804F66Du; pc = t & ~1u; goto out; }
L_804F66C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F66Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3495(void)
{
    REGS();
    switch (pc) {
    case 0x804F678u: goto L_804F678;
    case 0x804F67Au: goto L_804F67A;
    case 0x804F67Cu: goto L_804F67C;
    case 0x804F67Eu: goto L_804F67E;
    case 0x804F680u: goto L_804F680;
    case 0x804F682u: goto L_804F682;
    case 0x804F684u: goto L_804F684;
    case 0x804F686u: goto L_804F686;
    case 0x804F688u: goto L_804F688;
    case 0x804F68Au: goto L_804F68A;
    case 0x804F68Cu: goto L_804F68C;
    case 0x804F68Eu: goto L_804F68E;
    case 0x804F690u: goto L_804F690;
    case 0x804F692u: goto L_804F692;
    case 0x804F694u: goto L_804F694;
    case 0x804F696u: goto L_804F696;
    case 0x804F698u: goto L_804F698;
    case 0x804F69Au: goto L_804F69A;
    case 0x804F69Cu: goto L_804F69C;
    case 0x804F69Eu: goto L_804F69E;
    case 0x804F6A0u: goto L_804F6A0;
    case 0x804F6A2u: goto L_804F6A2;
    case 0x804F6A4u: goto L_804F6A4;
    case 0x804F6A6u: goto L_804F6A6;
    case 0x804F6A8u: goto L_804F6A8;
    default: goto bad;
    }
L_804F678: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F67A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F67C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F67E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804F680: cyc -= 2; r14 = 0x805A684u;
L_804F682: cyc -= 2; { u32 t = r14 + 496; r14 = 0x804F685u; pc = t & ~1u; goto out; }
L_804F684: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804F686: cyc -= 2; r14 = 0x807B68Au;
L_804F688: cyc -= 2; { u32 t = r14 + 4042; r14 = 0x804F68Bu; pc = t & ~1u; goto out; }
L_804F68A: cyc -= 2; CMP(r0, 0x0u);
L_804F68C: cyc -= 2; if (fz) goto L_804F6A8;
L_804F68E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804F690: cyc -= 2; r14 = 0x807B694u;
L_804F692: cyc -= 2; { u32 t = r14 + 3604; r14 = 0x804F695u; pc = t & ~1u; goto out; }
L_804F694: cyc -= 2; CMP(r0, 0x0u);
L_804F696: cyc -= 2; if (fz) goto L_804F6A8;
L_804F698: cyc -= 2; r0 = 0x9Bu; NZ(r0);
L_804F69A: cyc -= 2; r14 = 0x807B69Eu;
L_804F69C: cyc -= 2; { u32 t = r14 + 3926; r14 = 0x804F69Fu; pc = t & ~1u; goto out; }
L_804F69E: cyc -= 2; CMP(r0, 0x0u);
L_804F6A0: cyc -= 2; if (!fz) goto L_804F6A8;
L_804F6A2: cyc -= 2; r0 = 0x80F786Cu;
L_804F6A4: cyc -= 2; r14 = 0x804A6A8u;
L_804F6A6: cyc -= 2; { u32 t = r14 + 1104; r14 = 0x804F6A9u; pc = t & ~1u; goto out; }
L_804F6A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F6AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3496(void)
{
    REGS();
    switch (pc) {
    case 0x804F6B0u: goto L_804F6B0;
    case 0x804F6B2u: goto L_804F6B2;
    case 0x804F6B4u: goto L_804F6B4;
    case 0x804F6B6u: goto L_804F6B6;
    case 0x804F6B8u: goto L_804F6B8;
    case 0x804F6BAu: goto L_804F6BA;
    case 0x804F6BCu: goto L_804F6BC;
    case 0x804F6BEu: goto L_804F6BE;
    case 0x804F6C0u: goto L_804F6C0;
    case 0x804F6C2u: goto L_804F6C2;
    case 0x804F6C4u: goto L_804F6C4;
    case 0x804F6C6u: goto L_804F6C6;
    case 0x804F6C8u: goto L_804F6C8;
    case 0x804F6CAu: goto L_804F6CA;
    case 0x804F6CCu: goto L_804F6CC;
    case 0x804F6CEu: goto L_804F6CE;
    case 0x804F6D0u: goto L_804F6D0;
    case 0x804F6D2u: goto L_804F6D2;
    case 0x804F6D4u: goto L_804F6D4;
    case 0x804F6D6u: goto L_804F6D6;
    case 0x804F6D8u: goto L_804F6D8;
    case 0x804F6DAu: goto L_804F6DA;
    default: goto bad;
    }
L_804F6B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F6B2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F6B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F6B6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804F6B8: cyc -= 2; r14 = 0x805A6BCu;
L_804F6BA: cyc -= 2; { u32 t = r14 + 440; r14 = 0x804F6BDu; pc = t & ~1u; goto out; }
L_804F6BC: cyc -= 2; r0 = 0x21u; NZ(r0);
L_804F6BE: cyc -= 2; r14 = 0x801E6C2u;
L_804F6C0: cyc -= 2; { u32 t = r14 + 362; r14 = 0x804F6C3u; pc = t & ~1u; goto out; }
L_804F6C2: cyc -= 2; CMP(r0, 0x0u);
L_804F6C4: cyc -= 2; if (fz) goto L_804F6DA;
L_804F6C6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804F6C8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804F6CA: cyc -= 2; r1 = 0x42u; NZ(r1);
L_804F6CC: cyc -= 2; r14 = 0x807B6D0u;
L_804F6CE: cyc -= 2; { u32 t = r14 + 3684; r14 = 0x804F6D1u; pc = t & ~1u; goto out; }
L_804F6D0: cyc -= 2; CMP(r0, 0x0u);
L_804F6D2: cyc -= 2; if (!fz) goto L_804F6DA;
L_804F6D4: cyc -= 2; r0 = 0x80F79BCu;
L_804F6D6: cyc -= 2; r14 = 0x804A6DAu;
L_804F6D8: cyc -= 2; { u32 t = r14 + 1054; r14 = 0x804F6DBu; pc = t & ~1u; goto out; }
L_804F6DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F6DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3497(void)
{
    REGS();
    switch (pc) {
    case 0x804F6E0u: goto L_804F6E0;
    case 0x804F6E2u: goto L_804F6E2;
    case 0x804F6E4u: goto L_804F6E4;
    case 0x804F6E6u: goto L_804F6E6;
    case 0x804F6E8u: goto L_804F6E8;
    case 0x804F6EAu: goto L_804F6EA;
    case 0x804F6ECu: goto L_804F6EC;
    case 0x804F6EEu: goto L_804F6EE;
    case 0x804F6F0u: goto L_804F6F0;
    case 0x804F6F2u: goto L_804F6F2;
    case 0x804F6F4u: goto L_804F6F4;
    case 0x804F6F6u: goto L_804F6F6;
    default: goto bad;
    }
L_804F6E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F6E2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F6E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F6E6: cyc -= 2; r0 = 0x57u; NZ(r0);
L_804F6E8: cyc -= 2; r14 = 0x807B6ECu;
L_804F6EA: cyc -= 2; { u32 t = r14 + 3944; r14 = 0x804F6EDu; pc = t & ~1u; goto out; }
L_804F6EC: cyc -= 2; CMP(r0, 0x0u);
L_804F6EE: cyc -= 2; if (fz) { pc = 0x804F6FCu; goto out; }
L_804F6F0: cyc -= 2; r0 = 0x80F7B64u;
L_804F6F2: cyc -= 2; r14 = 0x804A6F6u;
L_804F6F4: cyc -= 2; { u32 t = r14 + 1026; r14 = 0x804F6F7u; pc = t & ~1u; goto out; }
L_804F6F6: cyc -= 2; { pc = 0x804F702u; goto out; }
    pc = 0x804F6F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3498(void)
{
    REGS();
    switch (pc) {
    case 0x804F6FCu: goto L_804F6FC;
    case 0x804F6FEu: goto L_804F6FE;
    case 0x804F700u: goto L_804F700;
    case 0x804F702u: goto L_804F702;
    case 0x804F704u: goto L_804F704;
    case 0x804F706u: goto L_804F706;
    case 0x804F708u: goto L_804F708;
    case 0x804F70Au: goto L_804F70A;
    case 0x804F70Cu: goto L_804F70C;
    case 0x804F70Eu: goto L_804F70E;
    case 0x804F710u: goto L_804F710;
    case 0x804F712u: goto L_804F712;
    default: goto bad;
    }
L_804F6FC: cyc -= 2; r0 = 0x80F7B84u;
L_804F6FE: cyc -= 2; r14 = 0x804A702u;
L_804F700: cyc -= 2; { u32 t = r14 + 1014; r14 = 0x804F703u; pc = t & ~1u; goto out; }
L_804F702: cyc -= 2; r0 = 0xCu; NZ(r0);
L_804F704: cyc -= 2; r14 = 0x807B708u;
L_804F706: cyc -= 2; { u32 t = r14 + 3488; r14 = 0x804F709u; pc = t & ~1u; goto out; }
L_804F708: cyc -= 2; CMP(r0, 0x0u);
L_804F70A: cyc -= 2; if (!fz) goto L_804F712;
L_804F70C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_804F70E: cyc -= 2; r14 = 0x807C712u;
L_804F710: cyc -= 2; { u32 t = r14 + 70; r14 = 0x804F713u; pc = t & ~1u; goto out; }
L_804F712: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F714u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3499(void)
{
    REGS();
    switch (pc) {
    case 0x804F718u: goto L_804F718;
    case 0x804F71Au: goto L_804F71A;
    case 0x804F71Cu: goto L_804F71C;
    default: goto bad;
    }
L_804F718: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F71A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F71C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F71Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3500(void)
{
    REGS();
    switch (pc) {
    case 0x804F720u: goto L_804F720;
    case 0x804F722u: goto L_804F722;
    case 0x804F724u: goto L_804F724;
    default: goto bad;
    }
L_804F720: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F722: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F724: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F726u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3501(void)
{
    REGS();
    switch (pc) {
    case 0x804F728u: goto L_804F728;
    case 0x804F72Au: goto L_804F72A;
    case 0x804F72Cu: goto L_804F72C;
    default: goto bad;
    }
L_804F728: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F72A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F72C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F72Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3502(void)
{
    REGS();
    switch (pc) {
    case 0x804F730u: goto L_804F730;
    case 0x804F732u: goto L_804F732;
    case 0x804F734u: goto L_804F734;
    default: goto bad;
    }
L_804F730: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F732: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F734: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3503(void)
{
    REGS();
    switch (pc) {
    case 0x804F738u: goto L_804F738;
    case 0x804F73Au: goto L_804F73A;
    case 0x804F73Cu: goto L_804F73C;
    default: goto bad;
    }
L_804F738: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F73A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F73C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F73Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3504(void)
{
    REGS();
    switch (pc) {
    case 0x804F740u: goto L_804F740;
    case 0x804F742u: goto L_804F742;
    case 0x804F744u: goto L_804F744;
    default: goto bad;
    }
L_804F740: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F742: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F744: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3505(void)
{
    REGS();
    switch (pc) {
    case 0x804F748u: goto L_804F748;
    case 0x804F74Au: goto L_804F74A;
    case 0x804F74Cu: goto L_804F74C;
    default: goto bad;
    }
L_804F748: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F74A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F74C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F74Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3506(void)
{
    REGS();
    switch (pc) {
    case 0x804F750u: goto L_804F750;
    case 0x804F752u: goto L_804F752;
    case 0x804F754u: goto L_804F754;
    default: goto bad;
    }
L_804F750: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F752: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F754: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F756u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3507(void)
{
    REGS();
    switch (pc) {
    case 0x804F758u: goto L_804F758;
    case 0x804F75Au: goto L_804F75A;
    case 0x804F75Cu: goto L_804F75C;
    default: goto bad;
    }
L_804F758: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F75A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F75C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F75Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3508(void)
{
    REGS();
    switch (pc) {
    case 0x804F760u: goto L_804F760;
    case 0x804F762u: goto L_804F762;
    case 0x804F764u: goto L_804F764;
    default: goto bad;
    }
L_804F760: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F762: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F764: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F766u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3509(void)
{
    REGS();
    switch (pc) {
    case 0x804F768u: goto L_804F768;
    case 0x804F76Au: goto L_804F76A;
    case 0x804F76Cu: goto L_804F76C;
    default: goto bad;
    }
L_804F768: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F76A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F76C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F76Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3510(void)
{
    REGS();
    switch (pc) {
    case 0x804F770u: goto L_804F770;
    case 0x804F772u: goto L_804F772;
    case 0x804F774u: goto L_804F774;
    default: goto bad;
    }
L_804F770: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F772: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F774: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F776u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3511(void)
{
    REGS();
    switch (pc) {
    case 0x804F778u: goto L_804F778;
    case 0x804F77Au: goto L_804F77A;
    case 0x804F77Cu: goto L_804F77C;
    case 0x804F77Eu: goto L_804F77E;
    case 0x804F780u: goto L_804F780;
    case 0x804F782u: goto L_804F782;
    case 0x804F784u: goto L_804F784;
    case 0x804F786u: goto L_804F786;
    case 0x804F788u: goto L_804F788;
    case 0x804F78Au: goto L_804F78A;
    case 0x804F78Cu: goto L_804F78C;
    case 0x804F78Eu: goto L_804F78E;
    case 0x804F790u: goto L_804F790;
    case 0x804F792u: goto L_804F792;
    case 0x804F794u: goto L_804F794;
    case 0x804F796u: goto L_804F796;
    case 0x804F798u: goto L_804F798;
    case 0x804F79Au: goto L_804F79A;
    case 0x804F79Cu: goto L_804F79C;
    case 0x804F79Eu: goto L_804F79E;
    case 0x804F7A0u: goto L_804F7A0;
    case 0x804F7A2u: goto L_804F7A2;
    case 0x804F7A4u: goto L_804F7A4;
    case 0x804F7A6u: goto L_804F7A6;
    case 0x804F7A8u: goto L_804F7A8;
    case 0x804F7AAu: goto L_804F7AA;
    case 0x804F7ACu: goto L_804F7AC;
    case 0x804F7AEu: goto L_804F7AE;
    case 0x804F7B0u: goto L_804F7B0;
    default: goto bad;
    }
L_804F778: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F77A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F77C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F77E: cyc -= 2; r0 = 0x11u; NZ(r0);
L_804F780: cyc -= 2; r14 = 0x807B784u;
L_804F782: cyc -= 2; { u32 t = r14 + 3696; r14 = 0x804F785u; pc = t & ~1u; goto out; }
L_804F784: cyc -= 2; CMP(r0, 0x0u);
L_804F786: cyc -= 2; if (fz) goto L_804F7B0;
L_804F788: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804F78A: cyc -= 2; r14 = 0x807B78Eu;
L_804F78C: cyc -= 2; { u32 t = r14 + 4006; r14 = 0x804F78Fu; pc = t & ~1u; goto out; }
L_804F78E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F790: cyc -= 2; r14 = 0x807B794u;
L_804F792: cyc -= 2; { u32 t = r14 + 4000; r14 = 0x804F795u; pc = t & ~1u; goto out; }
L_804F794: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804F796: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804F798: cyc -= 2; r14 = 0x805279Cu;
L_804F79A: cyc -= 2; { u32 t = r14 + 1160; r14 = 0x804F79Du; pc = t & ~1u; goto out; }
L_804F79C: cyc -= 2; r0 = 0x12u; NZ(r0);
L_804F79E: cyc -= 2; r14 = 0x807B7A2u;
L_804F7A0: cyc -= 2; { u32 t = r14 + 3666; r14 = 0x804F7A3u; pc = t & ~1u; goto out; }
L_804F7A2: cyc -= 2; CMP(r0, 0x0u);
L_804F7A4: cyc -= 2; if (!fz) goto L_804F7B0;
L_804F7A6: cyc -= 2; r0 = 0x73u; NZ(r0);
L_804F7A8: cyc -= 2; r1 = 0xCBu; NZ(r1);
L_804F7AA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804F7AC: cyc -= 2; r14 = 0x807A7B0u;
L_804F7AE: cyc -= 2; { u32 t = r14 + 1416; r14 = 0x804F7B1u; pc = t & ~1u; goto out; }
L_804F7B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F7B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3512(void)
{
    REGS();
    switch (pc) {
    case 0x804F7B4u: goto L_804F7B4;
    case 0x804F7B6u: goto L_804F7B6;
    case 0x804F7B8u: goto L_804F7B8;
    default: goto bad;
    }
L_804F7B4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F7B6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7B8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3513(void)
{
    REGS();
    switch (pc) {
    case 0x804F7BCu: goto L_804F7BC;
    case 0x804F7BEu: goto L_804F7BE;
    case 0x804F7C0u: goto L_804F7C0;
    default: goto bad;
    }
L_804F7BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F7BE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7C0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3514(void)
{
    REGS();
    switch (pc) {
    case 0x804F7C4u: goto L_804F7C4;
    case 0x804F7C6u: goto L_804F7C6;
    case 0x804F7C8u: goto L_804F7C8;
    default: goto bad;
    }
L_804F7C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F7C6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7C8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3515(void)
{
    REGS();
    switch (pc) {
    case 0x804F7CCu: goto L_804F7CC;
    case 0x804F7CEu: goto L_804F7CE;
    case 0x804F7D0u: goto L_804F7D0;
    default: goto bad;
    }
L_804F7CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F7CE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3516(void)
{
    REGS();
    switch (pc) {
    case 0x804F7D4u: goto L_804F7D4;
    case 0x804F7D6u: goto L_804F7D6;
    case 0x804F7D8u: goto L_804F7D8;
    default: goto bad;
    }
L_804F7D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F7D6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3517(void)
{
    REGS();
    switch (pc) {
    case 0x804F7DCu: goto L_804F7DC;
    case 0x804F7DEu: goto L_804F7DE;
    case 0x804F7E0u: goto L_804F7E0;
    default: goto bad;
    }
L_804F7DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F7DE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3518(void)
{
    REGS();
    switch (pc) {
    case 0x804F7E4u: goto L_804F7E4;
    case 0x804F7E6u: goto L_804F7E6;
    case 0x804F7E8u: goto L_804F7E8;
    default: goto bad;
    }
L_804F7E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F7E6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3519(void)
{
    REGS();
    switch (pc) {
    case 0x804F7ECu: goto L_804F7EC;
    case 0x804F7EEu: goto L_804F7EE;
    case 0x804F7F0u: goto L_804F7F0;
    default: goto bad;
    }
L_804F7EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F7EE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3520(void)
{
    REGS();
    switch (pc) {
    case 0x804F7F4u: goto L_804F7F4;
    case 0x804F7F6u: goto L_804F7F6;
    case 0x804F7F8u: goto L_804F7F8;
    default: goto bad;
    }
L_804F7F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F7F6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F7F8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F7FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3521(void)
{
    REGS();
    switch (pc) {
    case 0x804F7FCu: goto L_804F7FC;
    case 0x804F7FEu: goto L_804F7FE;
    case 0x804F800u: goto L_804F800;
    default: goto bad;
    }
L_804F7FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F7FE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F800: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3522(void)
{
    REGS();
    switch (pc) {
    case 0x804F804u: goto L_804F804;
    case 0x804F806u: goto L_804F806;
    case 0x804F808u: goto L_804F808;
    case 0x804F80Au: goto L_804F80A;
    case 0x804F80Cu: goto L_804F80C;
    case 0x804F80Eu: goto L_804F80E;
    case 0x804F810u: goto L_804F810;
    case 0x804F812u: goto L_804F812;
    case 0x804F814u: goto L_804F814;
    case 0x804F816u: goto L_804F816;
    case 0x804F818u: goto L_804F818;
    case 0x804F81Au: goto L_804F81A;
    case 0x804F81Cu: goto L_804F81C;
    case 0x804F81Eu: goto L_804F81E;
    default: goto bad;
    }
L_804F804: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F806: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F808: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F80A: cyc -= 2; r0 = 0x2002A40u;
L_804F80C: cyc -= 2; r0 = ldr32(r0 + 64);
L_804F80E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804F810: cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
L_804F812: cyc -= 2; r0 &= r1; NZ(r0);
L_804F814: cyc -= 2; CMP(r0, 0x0u);
L_804F816: cyc -= 2; if (!fz) goto L_804F81E;
L_804F818: cyc -= 2; r0 = 0x80F8850u;
L_804F81A: cyc -= 2; r14 = 0x804A81Eu;
L_804F81C: cyc -= 2; { u32 t = r14 + 730; r14 = 0x804F81Fu; pc = t & ~1u; goto out; }
L_804F81E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F820u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3523(void)
{
    REGS();
    switch (pc) {
    case 0x804F828u: goto L_804F828;
    case 0x804F82Au: goto L_804F82A;
    case 0x804F82Cu: goto L_804F82C;
    case 0x804F82Eu: goto L_804F82E;
    case 0x804F830u: goto L_804F830;
    case 0x804F832u: goto L_804F832;
    case 0x804F834u: goto L_804F834;
    case 0x804F836u: goto L_804F836;
    case 0x804F838u: goto L_804F838;
    case 0x804F83Au: goto L_804F83A;
    case 0x804F83Cu: goto L_804F83C;
    case 0x804F83Eu: goto L_804F83E;
    default: goto bad;
    }
L_804F828: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F82A: cyc -= 2; r0 = 0x2002A40u;
L_804F82C: cyc -= 2; r0 = ldr32(r0 + 64);
L_804F82E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804F830: cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
L_804F832: cyc -= 2; r0 &= r1; NZ(r0);
L_804F834: cyc -= 2; CMP(r0, 0x0u);
L_804F836: cyc -= 2; if (!fz) goto L_804F83E;
L_804F838: cyc -= 2; r0 = 0x80F8850u;
L_804F83A: cyc -= 2; r14 = 0x804A83Eu;
L_804F83C: cyc -= 2; { u32 t = r14 + 698; r14 = 0x804F83Fu; pc = t & ~1u; goto out; }
L_804F83E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F840u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3524(void)
{
    REGS();
    switch (pc) {
    case 0x804F848u: goto L_804F848;
    case 0x804F84Au: goto L_804F84A;
    case 0x804F84Cu: goto L_804F84C;
    default: goto bad;
    }
L_804F848: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F84A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F84C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F84Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3525(void)
{
    REGS();
    switch (pc) {
    case 0x804F850u: goto L_804F850;
    case 0x804F852u: goto L_804F852;
    case 0x804F854u: goto L_804F854;
    default: goto bad;
    }
L_804F850: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F852: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F854: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3526(void)
{
    REGS();
    switch (pc) {
    case 0x804F858u: goto L_804F858;
    case 0x804F85Au: goto L_804F85A;
    case 0x804F85Cu: goto L_804F85C;
    default: goto bad;
    }
L_804F858: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F85A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F85C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F85Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3527(void)
{
    REGS();
    switch (pc) {
    case 0x804F860u: goto L_804F860;
    case 0x804F862u: goto L_804F862;
    case 0x804F864u: goto L_804F864;
    default: goto bad;
    }
L_804F860: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F862: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F864: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F866u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3528(void)
{
    REGS();
    switch (pc) {
    case 0x804F868u: goto L_804F868;
    case 0x804F86Au: goto L_804F86A;
    case 0x804F86Cu: goto L_804F86C;
    default: goto bad;
    }
L_804F868: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F86A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F86C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F86Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3529(void)
{
    REGS();
    switch (pc) {
    case 0x804F870u: goto L_804F870;
    case 0x804F872u: goto L_804F872;
    case 0x804F874u: goto L_804F874;
    default: goto bad;
    }
L_804F870: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F872: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F874: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F876u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3530(void)
{
    REGS();
    switch (pc) {
    case 0x804F878u: goto L_804F878;
    case 0x804F87Au: goto L_804F87A;
    case 0x804F87Cu: goto L_804F87C;
    default: goto bad;
    }
L_804F878: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F87A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F87C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F87Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3531(void)
{
    REGS();
    switch (pc) {
    case 0x804F880u: goto L_804F880;
    case 0x804F882u: goto L_804F882;
    case 0x804F884u: goto L_804F884;
    default: goto bad;
    }
L_804F880: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F882: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F884: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3532(void)
{
    REGS();
    switch (pc) {
    case 0x804F888u: goto L_804F888;
    case 0x804F88Au: goto L_804F88A;
    case 0x804F88Cu: goto L_804F88C;
    default: goto bad;
    }
L_804F888: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F88A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F88C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F88Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3533(void)
{
    REGS();
    switch (pc) {
    case 0x804F890u: goto L_804F890;
    case 0x804F892u: goto L_804F892;
    case 0x804F894u: goto L_804F894;
    default: goto bad;
    }
L_804F890: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F892: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F894: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F896u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3534(void)
{
    REGS();
    switch (pc) {
    case 0x804F898u: goto L_804F898;
    case 0x804F89Au: goto L_804F89A;
    case 0x804F89Cu: goto L_804F89C;
    case 0x804F89Eu: goto L_804F89E;
    case 0x804F8A0u: goto L_804F8A0;
    case 0x804F8A2u: goto L_804F8A2;
    case 0x804F8A4u: goto L_804F8A4;
    case 0x804F8A6u: goto L_804F8A6;
    case 0x804F8A8u: goto L_804F8A8;
    case 0x804F8AAu: goto L_804F8AA;
    case 0x804F8ACu: goto L_804F8AC;
    default: goto bad;
    }
L_804F898: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F89A: cyc -= 2; r0 = 0xEu; NZ(r0);
L_804F89C: cyc -= 2; r14 = 0x801D8A0u;
L_804F89E: cyc -= 2; { u32 t = r14 + 3980; r14 = 0x804F8A1u; pc = t & ~1u; goto out; }
L_804F8A0: cyc -= 2; CMP(r0, 0x0u);
L_804F8A2: cyc -= 2; if (!fz) goto L_804F8AA;
L_804F8A4: cyc -= 2; r1 = 0x2034350u;
L_804F8A6: cyc -= 2; r0 = 0x80F9144u;
L_804F8A8: cyc -= 2; w32(r1 + 108, r0);
L_804F8AA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F8AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F8AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3535(void)
{
    REGS();
    switch (pc) {
    case 0x804F8B8u: goto L_804F8B8;
    case 0x804F8BAu: goto L_804F8BA;
    case 0x804F8BCu: goto L_804F8BC;
    case 0x804F8BEu: goto L_804F8BE;
    case 0x804F8C0u: goto L_804F8C0;
    case 0x804F8C2u: goto L_804F8C2;
    case 0x804F8C4u: goto L_804F8C4;
    case 0x804F8C6u: goto L_804F8C6;
    case 0x804F8C8u: goto L_804F8C8;
    case 0x804F8CAu: goto L_804F8CA;
    case 0x804F8CCu: goto L_804F8CC;
    default: goto bad;
    }
L_804F8B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F8BA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804F8BC: cyc -= 2; r14 = 0x805A8C0u;
L_804F8BE: cyc -= 2; { u32 t = r14 + 1708; r14 = 0x804F8C1u; pc = t & ~1u; goto out; }
L_804F8C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804F8C2: cyc -= 2; r14 = 0x806C8C6u;
L_804F8C4: cyc -= 2; { u32 t = r14 + 610; r14 = 0x804F8C7u; pc = t & ~1u; goto out; }
L_804F8C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804F8C8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F8CA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F8CC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F8CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3536(void)
{
    REGS();
    switch (pc) {
    case 0x804F8D0u: goto L_804F8D0;
    case 0x804F8D2u: goto L_804F8D2;
    case 0x804F8D4u: goto L_804F8D4;
    default: goto bad;
    }
L_804F8D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F8D2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F8D4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F8D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3537(void)
{
    REGS();
    switch (pc) {
    case 0x804F8D8u: goto L_804F8D8;
    case 0x804F8DAu: goto L_804F8DA;
    case 0x804F8DCu: goto L_804F8DC;
    default: goto bad;
    }
L_804F8D8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F8DA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F8DC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F8DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3538(void)
{
    REGS();
    switch (pc) {
    case 0x804F8E0u: goto L_804F8E0;
    case 0x804F8E2u: goto L_804F8E2;
    case 0x804F8E4u: goto L_804F8E4;
    default: goto bad;
    }
L_804F8E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F8E2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F8E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F8E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3539(void)
{
    REGS();
    switch (pc) {
    case 0x804F8E8u: goto L_804F8E8;
    case 0x804F8EAu: goto L_804F8EA;
    case 0x804F8ECu: goto L_804F8EC;
    default: goto bad;
    }
L_804F8E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F8EA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F8EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F8EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3540(void)
{
    REGS();
    switch (pc) {
    case 0x804F8F0u: goto L_804F8F0;
    case 0x804F8F2u: goto L_804F8F2;
    case 0x804F8F4u: goto L_804F8F4;
    case 0x804F8F6u: goto L_804F8F6;
    case 0x804F8F8u: goto L_804F8F8;
    case 0x804F8FAu: goto L_804F8FA;
    case 0x804F8FCu: goto L_804F8FC;
    case 0x804F8FEu: goto L_804F8FE;
    case 0x804F900u: goto L_804F900;
    case 0x804F902u: goto L_804F902;
    case 0x804F904u: goto L_804F904;
    case 0x804F906u: goto L_804F906;
    case 0x804F908u: goto L_804F908;
    case 0x804F90Au: goto L_804F90A;
    case 0x804F90Cu: goto L_804F90C;
    case 0x804F90Eu: goto L_804F90E;
    case 0x804F910u: goto L_804F910;
    case 0x804F912u: goto L_804F912;
    case 0x804F914u: goto L_804F914;
    case 0x804F916u: goto L_804F916;
    default: goto bad;
    }
L_804F8F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F8F2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F8F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F8F6: cyc -= 2; r0 = 0x14u; NZ(r0);
L_804F8F8: cyc -= 2; r14 = 0x801D8FCu;
L_804F8FA: cyc -= 2; { u32 t = r14 + 3888; r14 = 0x804F8FDu; pc = t & ~1u; goto out; }
L_804F8FC: cyc -= 2; CMP(r0, 0x0u);
L_804F8FE: cyc -= 2; if (fz) goto L_804F906;
L_804F900: cyc -= 2; r0 = 0x80F94F4u;
L_804F902: cyc -= 2; r14 = 0x804A906u;
L_804F904: cyc -= 2; { u32 t = r14 + 498; r14 = 0x804F907u; pc = t & ~1u; goto out; }
L_804F906: cyc -= 2; r0 = 0x38u; NZ(r0);
L_804F908: cyc -= 2; r14 = 0x807B90Cu;
L_804F90A: cyc -= 2; { u32 t = r14 + 2972; r14 = 0x804F90Du; pc = t & ~1u; goto out; }
L_804F90C: cyc -= 2; CMP(r0, 0x0u);
L_804F90E: cyc -= 2; if (!fz) goto L_804F916;
L_804F910: cyc -= 2; r0 = 0x80F94D4u;
L_804F912: cyc -= 2; r14 = 0x804A916u;
L_804F914: cyc -= 2; { u32 t = r14 + 482; r14 = 0x804F917u; pc = t & ~1u; goto out; }
L_804F916: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F918u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3541(void)
{
    REGS();
    switch (pc) {
    case 0x804F920u: goto L_804F920;
    case 0x804F922u: goto L_804F922;
    case 0x804F924u: goto L_804F924;
    default: goto bad;
    }
L_804F920: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F922: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F924: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F926u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3542(void)
{
    REGS();
    switch (pc) {
    case 0x804F928u: goto L_804F928;
    case 0x804F92Au: goto L_804F92A;
    case 0x804F92Cu: goto L_804F92C;
    default: goto bad;
    }
L_804F928: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F92A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F92C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F92Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3543(void)
{
    REGS();
    switch (pc) {
    case 0x804F930u: goto L_804F930;
    case 0x804F932u: goto L_804F932;
    case 0x804F934u: goto L_804F934;
    default: goto bad;
    }
L_804F930: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F932: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F934: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F936u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3544(void)
{
    REGS();
    switch (pc) {
    case 0x804F938u: goto L_804F938;
    case 0x804F93Au: goto L_804F93A;
    case 0x804F93Cu: goto L_804F93C;
    default: goto bad;
    }
L_804F938: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F93A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F93C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F93Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3545(void)
{
    REGS();
    switch (pc) {
    case 0x804F940u: goto L_804F940;
    case 0x804F942u: goto L_804F942;
    case 0x804F944u: goto L_804F944;
    default: goto bad;
    }
L_804F940: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F942: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F944: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F946u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3546(void)
{
    REGS();
    switch (pc) {
    case 0x804F948u: goto L_804F948;
    case 0x804F94Au: goto L_804F94A;
    case 0x804F94Cu: goto L_804F94C;
    default: goto bad;
    }
L_804F948: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F94A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F94C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F94Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3547(void)
{
    REGS();
    switch (pc) {
    case 0x804F950u: goto L_804F950;
    case 0x804F952u: goto L_804F952;
    case 0x804F954u: goto L_804F954;
    default: goto bad;
    }
L_804F950: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F952: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F954: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F956u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3548(void)
{
    REGS();
    switch (pc) {
    case 0x804F958u: goto L_804F958;
    case 0x804F95Au: goto L_804F95A;
    case 0x804F95Cu: goto L_804F95C;
    default: goto bad;
    }
L_804F958: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F95A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F95C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F95Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3549(void)
{
    REGS();
    switch (pc) {
    case 0x804F960u: goto L_804F960;
    case 0x804F962u: goto L_804F962;
    case 0x804F964u: goto L_804F964;
    default: goto bad;
    }
L_804F960: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F962: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F964: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F966u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3550(void)
{
    REGS();
    switch (pc) {
    case 0x804F968u: goto L_804F968;
    case 0x804F96Au: goto L_804F96A;
    case 0x804F96Cu: goto L_804F96C;
    default: goto bad;
    }
L_804F968: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F96A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F96C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F96Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3551(void)
{
    REGS();
    switch (pc) {
    case 0x804F970u: goto L_804F970;
    case 0x804F972u: goto L_804F972;
    case 0x804F974u: goto L_804F974;
    default: goto bad;
    }
L_804F970: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F972: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F974: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F976u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3552(void)
{
    REGS();
    switch (pc) {
    case 0x804F978u: goto L_804F978;
    case 0x804F97Au: goto L_804F97A;
    case 0x804F97Cu: goto L_804F97C;
    default: goto bad;
    }
L_804F978: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F97A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F97C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F97Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3553(void)
{
    REGS();
    switch (pc) {
    case 0x804F980u: goto L_804F980;
    case 0x804F982u: goto L_804F982;
    case 0x804F984u: goto L_804F984;
    default: goto bad;
    }
L_804F980: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F982: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F984: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F986u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3554(void)
{
    REGS();
    switch (pc) {
    case 0x804F988u: goto L_804F988;
    case 0x804F98Au: goto L_804F98A;
    case 0x804F98Cu: goto L_804F98C;
    default: goto bad;
    }
L_804F988: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F98A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F98C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F98Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3555(void)
{
    REGS();
    switch (pc) {
    case 0x804F990u: goto L_804F990;
    case 0x804F992u: goto L_804F992;
    case 0x804F994u: goto L_804F994;
    default: goto bad;
    }
L_804F990: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F992: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F994: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F996u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3556(void)
{
    REGS();
    switch (pc) {
    case 0x804F998u: goto L_804F998;
    case 0x804F99Au: goto L_804F99A;
    case 0x804F99Cu: goto L_804F99C;
    default: goto bad;
    }
L_804F998: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F99A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F99C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F99Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3557(void)
{
    REGS();
    switch (pc) {
    case 0x804F9A0u: goto L_804F9A0;
    case 0x804F9A2u: goto L_804F9A2;
    case 0x804F9A4u: goto L_804F9A4;
    case 0x804F9A6u: goto L_804F9A6;
    case 0x804F9A8u: goto L_804F9A8;
    case 0x804F9AAu: goto L_804F9AA;
    case 0x804F9ACu: goto L_804F9AC;
    case 0x804F9AEu: goto L_804F9AE;
    case 0x804F9B0u: goto L_804F9B0;
    case 0x804F9B2u: goto L_804F9B2;
    case 0x804F9B4u: goto L_804F9B4;
    case 0x804F9B6u: goto L_804F9B6;
    default: goto bad;
    }
L_804F9A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F9A2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804F9A6: cyc -= 2; r0 = 0x21u; NZ(r0);
L_804F9A8: cyc -= 2; r14 = 0x801D9ACu;
L_804F9AA: cyc -= 2; { u32 t = r14 + 3712; r14 = 0x804F9ADu; pc = t & ~1u; goto out; }
L_804F9AC: cyc -= 2; CMP(r0, 0x0u);
L_804F9AE: cyc -= 2; if (!fz) goto L_804F9B6;
L_804F9B0: cyc -= 2; r0 = 0x80F9B1Cu;
L_804F9B2: cyc -= 2; r14 = 0x804A9B6u;
L_804F9B4: cyc -= 2; { u32 t = r14 + 322; r14 = 0x804F9B7u; pc = t & ~1u; goto out; }
L_804F9B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804F9B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3558(void)
{
    REGS();
    switch (pc) {
    case 0x804F9BCu: goto L_804F9BC;
    case 0x804F9BEu: goto L_804F9BE;
    case 0x804F9C0u: goto L_804F9C0;
    default: goto bad;
    }
L_804F9BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F9BE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9C0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F9C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3559(void)
{
    REGS();
    switch (pc) {
    case 0x804F9C4u: goto L_804F9C4;
    case 0x804F9C6u: goto L_804F9C6;
    case 0x804F9C8u: goto L_804F9C8;
    default: goto bad;
    }
L_804F9C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F9C6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9C8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F9CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3560(void)
{
    REGS();
    switch (pc) {
    case 0x804F9CCu: goto L_804F9CC;
    case 0x804F9CEu: goto L_804F9CE;
    case 0x804F9D0u: goto L_804F9D0;
    default: goto bad;
    }
L_804F9CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F9CE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F9D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3561(void)
{
    REGS();
    switch (pc) {
    case 0x804F9D4u: goto L_804F9D4;
    case 0x804F9D6u: goto L_804F9D6;
    case 0x804F9D8u: goto L_804F9D8;
    default: goto bad;
    }
L_804F9D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F9D6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9D8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F9DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3562(void)
{
    REGS();
    switch (pc) {
    case 0x804F9DCu: goto L_804F9DC;
    case 0x804F9DEu: goto L_804F9DE;
    case 0x804F9E0u: goto L_804F9E0;
    default: goto bad;
    }
L_804F9DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F9DE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F9E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3563(void)
{
    REGS();
    switch (pc) {
    case 0x804F9E4u: goto L_804F9E4;
    case 0x804F9E6u: goto L_804F9E6;
    case 0x804F9E8u: goto L_804F9E8;
    default: goto bad;
    }
L_804F9E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F9E6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9E8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F9EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3564(void)
{
    REGS();
    switch (pc) {
    case 0x804F9ECu: goto L_804F9EC;
    case 0x804F9EEu: goto L_804F9EE;
    case 0x804F9F0u: goto L_804F9F0;
    default: goto bad;
    }
L_804F9EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F9EE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F9F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3565(void)
{
    REGS();
    switch (pc) {
    case 0x804F9F4u: goto L_804F9F4;
    case 0x804F9F6u: goto L_804F9F6;
    case 0x804F9F8u: goto L_804F9F8;
    default: goto bad;
    }
L_804F9F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F9F6: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804F9F8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804F9FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3566(void)
{
    REGS();
    switch (pc) {
    case 0x804F9FCu: goto L_804F9FC;
    case 0x804F9FEu: goto L_804F9FE;
    case 0x804FA00u: goto L_804FA00;
    default: goto bad;
    }
L_804F9FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804F9FE: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FA00: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FA02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3567(void)
{
    REGS();
    switch (pc) {
    case 0x804FA04u: goto L_804FA04;
    case 0x804FA06u: goto L_804FA06;
    case 0x804FA08u: goto L_804FA08;
    default: goto bad;
    }
L_804FA04: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FA06: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FA08: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FA0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3568(void)
{
    REGS();
    switch (pc) {
    case 0x804FA0Cu: goto L_804FA0C;
    case 0x804FA0Eu: goto L_804FA0E;
    case 0x804FA10u: goto L_804FA10;
    default: goto bad;
    }
L_804FA0C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FA0E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FA10: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FA12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3569(void)
{
    REGS();
    switch (pc) {
    case 0x804FA14u: goto L_804FA14;
    case 0x804FA16u: goto L_804FA16;
    case 0x804FA18u: goto L_804FA18;
    default: goto bad;
    }
L_804FA14: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FA16: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FA18: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FA1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3570(void)
{
    REGS();
    switch (pc) {
    case 0x804FA1Cu: goto L_804FA1C;
    case 0x804FA1Eu: goto L_804FA1E;
    case 0x804FA20u: goto L_804FA20;
    default: goto bad;
    }
L_804FA1C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FA1E: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FA20: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FA22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3571(void)
{
    REGS();
    switch (pc) {
    case 0x804FA24u: goto L_804FA24;
    case 0x804FA26u: goto L_804FA26;
    case 0x804FA28u: goto L_804FA28;
    default: goto bad;
    }
L_804FA24: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FA26: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FA28: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FA2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3572(void)
{
    REGS();
    switch (pc) {
    case 0x804FA2Cu: goto L_804FA2C;
    case 0x804FA2Eu: goto L_804FA2E;
    case 0x804FA30u: goto L_804FA30;
    case 0x804FA32u: goto L_804FA32;
    case 0x804FA34u: goto L_804FA34;
    case 0x804FA36u: goto L_804FA36;
    case 0x804FA38u: goto L_804FA38;
    case 0x804FA3Au: goto L_804FA3A;
    case 0x804FA3Cu: goto L_804FA3C;
    case 0x804FA3Eu: goto L_804FA3E;
    case 0x804FA40u: goto L_804FA40;
    case 0x804FA42u: goto L_804FA42;
    case 0x804FA44u: goto L_804FA44;
    default: goto bad;
    }
L_804FA2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804FA2E: cyc -= 2; r0 = 0x51u; NZ(r0);
L_804FA30: cyc -= 2; r14 = 0x807BA34u;
L_804FA32: cyc -= 2; { u32 t = r14 + 3104; r14 = 0x804FA35u; pc = t & ~1u; goto out; }
L_804FA34: cyc -= 2; CMP(r0, 0x0u);
L_804FA36: cyc -= 2; if (fz) goto L_804FA42;
L_804FA38: cyc -= 2; r0 = 0x2034350u;
L_804FA3A: cyc -= 2; r1 = 0x80FA294u;
L_804FA3C: cyc -= 2; w32(r0 + 108, r1);
L_804FA3E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804FA40: cyc -= 2; w32(r0 + 116, r1);
L_804FA42: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FA44: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FA46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3573(void)
{
    REGS();
    switch (pc) {
    case 0x804FA50u: goto L_804FA50;
    case 0x804FA52u: goto L_804FA52;
    case 0x804FA54u: goto L_804FA54;
    case 0x804FA56u: goto L_804FA56;
    case 0x804FA58u: goto L_804FA58;
    case 0x804FA5Au: goto L_804FA5A;
    case 0x804FA5Cu: goto L_804FA5C;
    case 0x804FA5Eu: goto L_804FA5E;
    case 0x804FA60u: goto L_804FA60;
    case 0x804FA62u: goto L_804FA62;
    case 0x804FA64u: goto L_804FA64;
    case 0x804FA66u: goto L_804FA66;
    case 0x804FA68u: goto L_804FA68;
    case 0x804FA6Au: goto L_804FA6A;
    default: goto bad;
    }
L_804FA50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804FA52: cyc -= 2; r0 = 0x51u; NZ(r0);
L_804FA54: cyc -= 2; r14 = 0x807BA58u;
L_804FA56: cyc -= 2; { u32 t = r14 + 3068; r14 = 0x804FA59u; pc = t & ~1u; goto out; }
L_804FA58: cyc -= 2; CMP(r0, 0x0u);
L_804FA5A: cyc -= 2; if (fz) { pc = 0x804FA74u; goto out; }
L_804FA5C: cyc -= 2; r0 = 0x2033A90u;
L_804FA5E: cyc -= 2; r2 = 0x864u;
L_804FA60: cyc -= 2; ADDS(r1, r0, r2);
L_804FA62: cyc -= 2; SUBS(r2, r2, 0x4u);
L_804FA64: cyc -= 2; ADDS(r0, r0, r2);
L_804FA66: cyc -= 2; r0 = ldr32(r0 + 0);
L_804FA68: cyc -= 2; w32(r1 + 0, r0);
L_804FA6A: cyc -= 2; { pc = 0x804FA7Au; goto out; }
    pc = 0x804FA6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3574(void)
{
    REGS();
    switch (pc) {
    case 0x804FA74u: goto L_804FA74;
    case 0x804FA76u: goto L_804FA76;
    case 0x804FA78u: goto L_804FA78;
    case 0x804FA7Au: goto L_804FA7A;
    case 0x804FA7Cu: goto L_804FA7C;
    case 0x804FA7Eu: goto L_804FA7E;
    case 0x804FA80u: goto L_804FA80;
    case 0x804FA82u: goto L_804FA82;
    case 0x804FA84u: goto L_804FA84;
    default: goto bad;
    }
L_804FA74: cyc -= 2; r0 = 0x80FA204u;
L_804FA76: cyc -= 2; r14 = 0x804AA7Au;
L_804FA78: cyc -= 2; { u32 t = r14 + 126; r14 = 0x804FA7Bu; pc = t & ~1u; goto out; }
L_804FA7A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804FA7C: cyc -= 2; r14 = 0x805AA80u;
L_804FA7E: cyc -= 2; { u32 t = r14 + 1260; r14 = 0x804FA81u; pc = t & ~1u; goto out; }
L_804FA80: cyc -= 2; r14 = 0x8058A84u;
L_804FA82: cyc -= 2; { u32 t = r14 + 2476; r14 = 0x804FA85u; pc = t & ~1u; goto out; }
L_804FA84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FA86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3575(void)
{
    REGS();
    switch (pc) {
    case 0x804FA8Cu: goto L_804FA8C;
    case 0x804FA8Eu: goto L_804FA8E;
    case 0x804FA90u: goto L_804FA90;
    case 0x804FA92u: goto L_804FA92;
    case 0x804FA94u: goto L_804FA94;
    default: goto bad;
    }
L_804FA8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804FA8E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804FA90: cyc -= 2; r14 = 0x805AA94u;
L_804FA92: cyc -= 2; { u32 t = r14 + 1240; r14 = 0x804FA95u; pc = t & ~1u; goto out; }
L_804FA94: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FA96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3576(void)
{
    REGS();
    switch (pc) {
    case 0x804FA98u: goto L_804FA98;
    case 0x804FA9Au: goto L_804FA9A;
    case 0x804FA9Cu: goto L_804FA9C;
    default: goto bad;
    }
L_804FA98: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FA9A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FA9C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FA9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3577(void)
{
    REGS();
    switch (pc) {
    case 0x804FAA0u: goto L_804FAA0;
    case 0x804FAA2u: goto L_804FAA2;
    case 0x804FAA4u: goto L_804FAA4;
    case 0x804FAA6u: goto L_804FAA6;
    case 0x804FAA8u: goto L_804FAA8;
    case 0x804FAAAu: goto L_804FAAA;
    case 0x804FAACu: goto L_804FAAC;
    case 0x804FAAEu: goto L_804FAAE;
    case 0x804FAB0u: goto L_804FAB0;
    case 0x804FAB2u: goto L_804FAB2;
    case 0x804FAB4u: goto L_804FAB4;
    case 0x804FAB6u: goto L_804FAB6;
    case 0x804FAB8u: goto L_804FAB8;
    case 0x804FABAu: goto L_804FABA;
    case 0x804FABCu: goto L_804FABC;
    case 0x804FABEu: goto L_804FABE;
    case 0x804FAC0u: goto L_804FAC0;
    case 0x804FAC2u: goto L_804FAC2;
    case 0x804FAC4u: goto L_804FAC4;
    case 0x804FAC6u: goto L_804FAC6;
    case 0x804FAC8u: goto L_804FAC8;
    case 0x804FACAu: goto L_804FACA;
    case 0x804FACCu: goto L_804FACC;
    case 0x804FACEu: goto L_804FACE;
    case 0x804FAD0u: goto L_804FAD0;
    case 0x804FAD2u: goto L_804FAD2;
    case 0x804FAD4u: goto L_804FAD4;
    case 0x804FAD6u: goto L_804FAD6;
    case 0x804FAD8u: goto L_804FAD8;
    case 0x804FADAu: goto L_804FADA;
    case 0x804FADCu: goto L_804FADC;
    case 0x804FADEu: goto L_804FADE;
    case 0x804FAE0u: goto L_804FAE0;
    case 0x804FAE2u: goto L_804FAE2;
    case 0x804FAE4u: goto L_804FAE4;
    case 0x804FAE6u: goto L_804FAE6;
    case 0x804FAE8u: goto L_804FAE8;
    case 0x804FAEAu: goto L_804FAEA;
    default: goto bad;
    }
L_804FAA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FAA2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FAA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804FAA6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FAA8: cyc -= 2; r14 = 0x805AAACu;
L_804FAAA: cyc -= 2; { u32 t = r14 + 1216; r14 = 0x804FAADu; pc = t & ~1u; goto out; }
L_804FAAC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804FAAE: cyc -= 2; r14 = 0x807BAB2u;
L_804FAB0: cyc -= 2; { u32 t = r14 + 2978; r14 = 0x804FAB3u; pc = t & ~1u; goto out; }
L_804FAB2: cyc -= 2; CMP(r0, 0x0u);
L_804FAB4: cyc -= 2; if (fz) goto L_804FAC6;
L_804FAB6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804FAB8: cyc -= 2; r14 = 0x807BABCu;
L_804FABA: cyc -= 2; { u32 t = r14 + 2872; r14 = 0x804FABDu; pc = t & ~1u; goto out; }
L_804FABC: cyc -= 2; CMP(r0, 0x0u);
L_804FABE: cyc -= 2; if (!fz) goto L_804FAC6;
L_804FAC0: cyc -= 2; r0 = 0x80FA530u;
L_804FAC2: cyc -= 2; r14 = 0x804AAC6u;
L_804FAC4: cyc -= 2; { u32 t = r14 + 50; r14 = 0x804FAC7u; pc = t & ~1u; goto out; }
L_804FAC6: cyc -= 2; r0 = 0x2002A40u;
L_804FAC8: cyc -= 2; r0 = ldr32(r0 + 64);
L_804FACA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804FACC: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v << 17; NZ(r1); }
L_804FACE: cyc -= 2; r0 &= r1; NZ(r0);
L_804FAD0: cyc -= 2; CMP(r0, 0x0u);
L_804FAD2: cyc -= 2; if (!fz) goto L_804FADA;
L_804FAD4: cyc -= 2; r0 = 0x80FA550u;
L_804FAD6: cyc -= 2; r14 = 0x804AADAu;
L_804FAD8: cyc -= 2; { u32 t = r14 + 30; r14 = 0x804FADBu; pc = t & ~1u; goto out; }
L_804FADA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804FADC: cyc -= 2; r14 = 0x807BAE0u;
L_804FADE: cyc -= 2; { u32 t = r14 + 2504; r14 = 0x804FAE1u; pc = t & ~1u; goto out; }
L_804FAE0: cyc -= 2; CMP(r0, 0x0u);
L_804FAE2: cyc -= 2; if (fz) goto L_804FAEA;
L_804FAE4: cyc -= 2; r0 = 0x56u; NZ(r0);
L_804FAE6: cyc -= 2; r14 = 0x807BAEAu;
L_804FAE8: cyc -= 2; { u32 t = r14 + 3134; r14 = 0x804FAEBu; pc = t & ~1u; goto out; }
L_804FAEA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FAECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3578(void)
{
    REGS();
    switch (pc) {
    case 0x804FAF8u: goto L_804FAF8;
    case 0x804FAFAu: goto L_804FAFA;
    case 0x804FAFCu: goto L_804FAFC;
    case 0x804FAFEu: goto L_804FAFE;
    case 0x804FB00u: goto L_804FB00;
    case 0x804FB02u: goto L_804FB02;
    case 0x804FB04u: goto L_804FB04;
    case 0x804FB06u: goto L_804FB06;
    case 0x804FB08u: goto L_804FB08;
    case 0x804FB0Au: goto L_804FB0A;
    case 0x804FB0Cu: goto L_804FB0C;
    case 0x804FB0Eu: goto L_804FB0E;
    default: goto bad;
    }
L_804FAF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804FAFA: cyc -= 2; r0 = 0x2002A40u;
L_804FAFC: cyc -= 2; r0 = ldr32(r0 + 64);
L_804FAFE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804FB00: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v << 17; NZ(r1); }
L_804FB02: cyc -= 2; r0 &= r1; NZ(r0);
L_804FB04: cyc -= 2; CMP(r0, 0x0u);
L_804FB06: cyc -= 2; if (!fz) goto L_804FB0E;
L_804FB08: cyc -= 2; r0 = 0x80FA550u;
L_804FB0A: cyc -= 2; r14 = 0x8049B0Eu;
L_804FB0C: cyc -= 2; { u32 t = r14 + 4074; r14 = 0x804FB0Fu; pc = t & ~1u; goto out; }
L_804FB0E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FB10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3579(void)
{
    REGS();
    switch (pc) {
    case 0x804FB18u: goto L_804FB18;
    case 0x804FB1Au: goto L_804FB1A;
    case 0x804FB1Cu: goto L_804FB1C;
    default: goto bad;
    }
L_804FB18: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB1A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB1C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3580(void)
{
    REGS();
    switch (pc) {
    case 0x804FB20u: goto L_804FB20;
    case 0x804FB22u: goto L_804FB22;
    case 0x804FB24u: goto L_804FB24;
    default: goto bad;
    }
L_804FB20: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB22: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB24: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3581(void)
{
    REGS();
    switch (pc) {
    case 0x804FB28u: goto L_804FB28;
    case 0x804FB2Au: goto L_804FB2A;
    case 0x804FB2Cu: goto L_804FB2C;
    default: goto bad;
    }
L_804FB28: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB2A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB2C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3582(void)
{
    REGS();
    switch (pc) {
    case 0x804FB30u: goto L_804FB30;
    case 0x804FB32u: goto L_804FB32;
    case 0x804FB34u: goto L_804FB34;
    default: goto bad;
    }
L_804FB30: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB32: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB34: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3583(void)
{
    REGS();
    switch (pc) {
    case 0x804FB38u: goto L_804FB38;
    case 0x804FB3Au: goto L_804FB3A;
    case 0x804FB3Cu: goto L_804FB3C;
    default: goto bad;
    }
L_804FB38: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB3A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB3C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3584(void)
{
    REGS();
    switch (pc) {
    case 0x804FB40u: goto L_804FB40;
    case 0x804FB42u: goto L_804FB42;
    case 0x804FB44u: goto L_804FB44;
    default: goto bad;
    }
L_804FB40: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB42: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB44: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3585(void)
{
    REGS();
    switch (pc) {
    case 0x804FB48u: goto L_804FB48;
    case 0x804FB4Au: goto L_804FB4A;
    case 0x804FB4Cu: goto L_804FB4C;
    default: goto bad;
    }
L_804FB48: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB4A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB4C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3586(void)
{
    REGS();
    switch (pc) {
    case 0x804FB50u: goto L_804FB50;
    case 0x804FB52u: goto L_804FB52;
    case 0x804FB54u: goto L_804FB54;
    default: goto bad;
    }
L_804FB50: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB52: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB54: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3587(void)
{
    REGS();
    switch (pc) {
    case 0x804FB58u: goto L_804FB58;
    case 0x804FB5Au: goto L_804FB5A;
    case 0x804FB5Cu: goto L_804FB5C;
    default: goto bad;
    }
L_804FB58: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB5A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB5C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3588(void)
{
    REGS();
    switch (pc) {
    case 0x804FB60u: goto L_804FB60;
    case 0x804FB62u: goto L_804FB62;
    case 0x804FB64u: goto L_804FB64;
    default: goto bad;
    }
L_804FB60: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB62: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB64: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3589(void)
{
    REGS();
    switch (pc) {
    case 0x804FB68u: goto L_804FB68;
    case 0x804FB6Au: goto L_804FB6A;
    case 0x804FB6Cu: goto L_804FB6C;
    default: goto bad;
    }
L_804FB68: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB6A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB6C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3590(void)
{
    REGS();
    switch (pc) {
    case 0x804FB70u: goto L_804FB70;
    case 0x804FB72u: goto L_804FB72;
    case 0x804FB74u: goto L_804FB74;
    default: goto bad;
    }
L_804FB70: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB72: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3591(void)
{
    REGS();
    switch (pc) {
    case 0x804FB78u: goto L_804FB78;
    case 0x804FB7Au: goto L_804FB7A;
    case 0x804FB7Cu: goto L_804FB7C;
    default: goto bad;
    }
L_804FB78: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB7A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB7C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3592(void)
{
    REGS();
    switch (pc) {
    case 0x804FB80u: goto L_804FB80;
    case 0x804FB82u: goto L_804FB82;
    case 0x804FB84u: goto L_804FB84;
    default: goto bad;
    }
L_804FB80: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB82: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB84: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3593(void)
{
    REGS();
    switch (pc) {
    case 0x804FB88u: goto L_804FB88;
    case 0x804FB8Au: goto L_804FB8A;
    case 0x804FB8Cu: goto L_804FB8C;
    default: goto bad;
    }
L_804FB88: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB8A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB8C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3594(void)
{
    REGS();
    switch (pc) {
    case 0x804FB90u: goto L_804FB90;
    case 0x804FB92u: goto L_804FB92;
    case 0x804FB94u: goto L_804FB94;
    default: goto bad;
    }
L_804FB90: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB92: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB94: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FB96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3595(void)
{
    REGS();
    switch (pc) {
    case 0x804FB98u: goto L_804FB98;
    case 0x804FB9Au: goto L_804FB9A;
    case 0x804FB9Cu: goto L_804FB9C;
    case 0x804FB9Eu: goto L_804FB9E;
    case 0x804FBA0u: goto L_804FBA0;
    case 0x804FBA2u: goto L_804FBA2;
    case 0x804FBA4u: goto L_804FBA4;
    case 0x804FBA6u: goto L_804FBA6;
    case 0x804FBA8u: goto L_804FBA8;
    case 0x804FBAAu: goto L_804FBAA;
    case 0x804FBACu: goto L_804FBAC;
    case 0x804FBAEu: goto L_804FBAE;
    case 0x804FBB0u: goto L_804FBB0;
    case 0x804FBB2u: goto L_804FBB2;
    case 0x804FBB4u: goto L_804FBB4;
    default: goto bad;
    }
L_804FB98: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FB9A: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FB9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804FB9E: cyc -= 2; r0 = 0x70u; NZ(r0);
L_804FBA0: cyc -= 2; r14 = 0x807BBA4u;
L_804FBA2: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x804FBA5u; pc = t & ~1u; goto out; }
L_804FBA4: cyc -= 2; CMP(r0, 0x0u);
L_804FBA6: cyc -= 2; if (!fz) goto L_804FBAE;
L_804FBA8: cyc -= 2; r0 = 0x70u; NZ(r0);
L_804FBAA: cyc -= 2; r14 = 0x807BBAEu;
L_804FBAC: cyc -= 2; { u32 t = r14 + 2858; r14 = 0x804FBAFu; pc = t & ~1u; goto out; }
L_804FBAE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804FBB0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FBB2: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FBB4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FBB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3596(void)
{
    REGS();
    switch (pc) {
    case 0x804FBB8u: goto L_804FBB8;
    case 0x804FBBAu: goto L_804FBBA;
    case 0x804FBBCu: goto L_804FBBC;
    default: goto bad;
    }
L_804FBB8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FBBA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_804FBBC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FBBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3597(void)
{
    REGS();
    switch (pc) {
    case 0x804FBC0u: goto L_804FBC0;
    case 0x804FBC2u: goto L_804FBC2;
    case 0x804FBC4u: goto L_804FBC4;
    case 0x804FBC6u: goto L_804FBC6;
    case 0x804FBC8u: goto L_804FBC8;
    case 0x804FBCAu: goto L_804FBCA;
    case 0x804FBCCu: goto L_804FBCC;
    case 0x804FBCEu: goto L_804FBCE;
    default: goto bad;
    }
L_804FBC0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804FBC2: cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
L_804FBC4: cyc -= 2; w8(r1 + 6, r0);
L_804FBC6: cyc -= 2; r1 = 0x200B644u;
L_804FBC8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FBCA: cyc -= 2; SUBS(r0, 0u, r0);
L_804FBCC: cyc -= 2; w32(r1 + 0, r0);
L_804FBCE: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FBD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3598(void)
{
    REGS();
    switch (pc) {
    case 0x804FBD4u: goto L_804FBD4;
    case 0x804FBD6u: goto L_804FBD6;
    case 0x804FBD8u: goto L_804FBD8;
    case 0x804FBDAu: goto L_804FBDA;
    case 0x804FBDCu: goto L_804FBDC;
    case 0x804FBDEu: goto L_804FBDE;
    case 0x804FBE0u: goto L_804FBE0;
    case 0x804FBE2u: goto L_804FBE2;
    case 0x804FBE4u: goto L_804FBE4;
    case 0x804FBE6u: goto L_804FBE6;
    case 0x804FBE8u: goto L_804FBE8;
    case 0x804FBEAu: goto L_804FBEA;
    case 0x804FBECu: goto L_804FBEC;
    case 0x804FBEEu: goto L_804FBEE;
    case 0x804FBF0u: goto L_804FBF0;
    case 0x804FBF2u: goto L_804FBF2;
    case 0x804FBF4u: goto L_804FBF4;
    case 0x804FBF6u: goto L_804FBF6;
    case 0x804FBF8u: goto L_804FBF8;
    case 0x804FBFAu: goto L_804FBFA;
    case 0x804FBFCu: goto L_804FBFC;
    case 0x804FBFEu: goto L_804FBFE;
    case 0x804FC00u: goto L_804FC00;
    case 0x804FC02u: goto L_804FC02;
    case 0x804FC04u: goto L_804FC04;
    case 0x804FC06u: goto L_804FC06;
    case 0x804FC08u: goto L_804FC08;
    case 0x804FC0Au: goto L_804FC0A;
    case 0x804FC0Cu: goto L_804FC0C;
    default: goto bad;
    }
L_804FBD4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804FBD6: cyc -= 2; r6 = 0x20354C0u;
L_804FBD8: cyc -= 2; r1 = 0x200B644u;
L_804FBDA: cyc -= 2; r4 = ldr32(r1 + 0);
L_804FBDC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804FBDE: cyc -= 2; w32(r1 + 0, r0);
L_804FBE0: cyc -= 2; r5 = 0x0u; NZ(r5);
L_804FBE2: cyc -= 2; CMP(r4, 0x0u);
L_804FBE4: cyc -= 2; if (fz) goto L_804FC0C;
L_804FBE6: cyc -= 2; r7 = 0x3005E98u;
L_804FBE8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FBEA: cyc -= 2; r0 &= r4; NZ(r0);
L_804FBEC: cyc -= 2; CMP(r0, 0x0u);
L_804FBEE: cyc -= 2; if (fz) goto L_804FC02;
L_804FBF0: cyc -= 2; r0 = 0x20176A0u;
L_804FBF2: cyc -= 2; ADDS(r0, r5, r0);
L_804FBF4: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_804FBF6: cyc -= 2; { u32 v = r2; fc = (v >> 13) & 1; r2 = v << 19; NZ(r2); }
L_804FBF8: cyc -= 2; ADDS(r1, r5, r2);
L_804FBFA: cyc -= 2; r2 = ldr16(r6 + 2);
L_804FBFC: cyc -= 2; r3 = rd8(r6 + 1);
L_804FBFE: cyc -= 2; r14 = 0x8000C02u;
L_804FC00: cyc -= 2; { u32 t = r14 + 838; r14 = 0x804FC03u; pc = t & ~1u; goto out; }
L_804FC02: cyc -= 2; ADDS(r5, r5, 0x20u);
L_804FC04: cyc -= 2; ADDS(r6, r6, 0x4u);
L_804FC06: cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
L_804FC08: cyc -= 2; CMP(r4, 0x0u);
L_804FC0A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804FBE8u; goto out; } goto L_804FBE8; }
L_804FC0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FC0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3599(void)
{
    REGS();
    switch (pc) {
    case 0x804FC20u: goto L_804FC20;
    case 0x804FC22u: goto L_804FC22;
    case 0x804FC24u: goto L_804FC24;
    case 0x804FC26u: goto L_804FC26;
    case 0x804FC28u: goto L_804FC28;
    case 0x804FC2Au: goto L_804FC2A;
    case 0x804FC2Cu: goto L_804FC2C;
    case 0x804FC2Eu: goto L_804FC2E;
    case 0x804FC30u: goto L_804FC30;
    case 0x804FC32u: goto L_804FC32;
    case 0x804FC34u: goto L_804FC34;
    case 0x804FC36u: goto L_804FC36;
    case 0x804FC38u: goto L_804FC38;
    case 0x804FC3Au: goto L_804FC3A;
    default: goto bad;
    }
L_804FC20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804FC22: cyc -= 2; r4 = 0x3000FD0u;
L_804FC24: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804FC26: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_804FC28: cyc -= 2; r14 = 0x801CC2Cu;
L_804FC2A: cyc -= 2; { u32 t = r14 + 2620; r14 = 0x804FC2Du; pc = t & ~1u; goto out; }
L_804FC2C: cyc -= 2; r0 = 0x20354C0u;
L_804FC2E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804FC30: cyc -= 2; r14 = 0x801CC34u;
L_804FC32: cyc -= 2; { u32 t = r14 + 2612; r14 = 0x804FC35u; pc = t & ~1u; goto out; }
L_804FC34: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FC36: cyc -= 2; SUBS(r0, 0u, r0);
L_804FC38: cyc -= 2; w32(r4 + 4, r0);
L_804FC3A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FC3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3600(void)
{
    REGS();
    switch (pc) {
    case 0x804FC44u: goto L_804FC44;
    case 0x804FC46u: goto L_804FC46;
    case 0x804FC48u: goto L_804FC48;
    case 0x804FC4Au: goto L_804FC4A;
    case 0x804FC4Cu: goto L_804FC4C;
    case 0x804FC4Eu: goto L_804FC4E;
    case 0x804FC50u: goto L_804FC50;
    case 0x804FC52u: goto L_804FC52;
    case 0x804FC54u: goto L_804FC54;
    case 0x804FC56u: goto L_804FC56;
    default: goto bad;
    }
L_804FC44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804FC46: cyc -= 2; r0 = 0x20354C0u;
L_804FC48: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804FC4A: cyc -= 2; r14 = 0x801CC4Eu;
L_804FC4C: cyc -= 2; { u32 t = r14 + 2586; r14 = 0x804FC4Fu; pc = t & ~1u; goto out; }
L_804FC4E: cyc -= 2; r1 = 0x3000FD0u;
L_804FC50: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FC52: cyc -= 2; SUBS(r0, 0u, r0);
L_804FC54: cyc -= 2; w32(r1 + 4, r0);
L_804FC56: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FC58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3601(void)
{
    REGS();
    switch (pc) {
    case 0x804FC60u: goto L_804FC60;
    case 0x804FC62u: goto L_804FC62;
    case 0x804FC64u: goto L_804FC64;
    case 0x804FC66u: goto L_804FC66;
    case 0x804FC68u: goto L_804FC68;
    case 0x804FC6Au: goto L_804FC6A;
    case 0x804FC6Cu: goto L_804FC6C;
    case 0x804FC6Eu: goto L_804FC6E;
    case 0x804FC70u: goto L_804FC70;
    default: goto bad;
    }
L_804FC60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804FC62: cyc -= 2; r14 = 0x801DC66u;
L_804FC64: cyc -= 2; { u32 t = r14 + 1238; r14 = 0x804FC67u; pc = t & ~1u; goto out; }
L_804FC66: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804FC68: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804FC6A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_804FC6C: cyc -= 2; r14 = 0x804FC70u;
L_804FC6E: cyc -= 2; { u32 t = r14 + 32; r14 = 0x804FC71u; pc = t & ~1u; goto out; }
L_804FC70: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FC72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3602(void)
{
    REGS();
    switch (pc) {
    case 0x804FC74u: goto L_804FC74;
    case 0x804FC76u: goto L_804FC76;
    case 0x804FC78u: goto L_804FC78;
    case 0x804FC7Au: goto L_804FC7A;
    case 0x804FC7Cu: goto L_804FC7C;
    case 0x804FC7Eu: goto L_804FC7E;
    case 0x804FC80u: goto L_804FC80;
    case 0x804FC82u: goto L_804FC82;
    case 0x804FC84u: goto L_804FC84;
    case 0x804FC86u: goto L_804FC86;
    default: goto bad;
    }
L_804FC74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804FC76: cyc -= 2; ADDS(r3, r0, 0x0u);
L_804FC78: cyc -= 2; r2 = 0x3000FD0u;
L_804FC7A: cyc -= 2; r1 = ldr16(r2 + 8);
L_804FC7C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FC7E: cyc -= 2; r0 &= r1; NZ(r0);
L_804FC80: cyc -= 2; CMP(r0, 0x0u);
L_804FC82: cyc -= 2; if (fz) { pc = 0x804FC8Cu; goto out; }
L_804FC84: cyc -= 2; w16(r2 + 14, r3);
L_804FC86: cyc -= 2; { pc = 0x804FC8Eu; goto out; }
    pc = 0x804FC88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3603(void)
{
    REGS();
    switch (pc) {
    case 0x804FC8Cu: goto L_804FC8C;
    case 0x804FC8Eu: goto L_804FC8E;
    case 0x804FC90u: goto L_804FC90;
    case 0x804FC92u: goto L_804FC92;
    case 0x804FC94u: goto L_804FC94;
    case 0x804FC96u: goto L_804FC96;
    case 0x804FC98u: goto L_804FC98;
    case 0x804FC9Au: goto L_804FC9A;
    case 0x804FC9Cu: goto L_804FC9C;
    case 0x804FC9Eu: goto L_804FC9E;
    case 0x804FCA0u: goto L_804FCA0;
    case 0x804FCA2u: goto L_804FCA2;
    case 0x804FCA4u: goto L_804FCA4;
    case 0x804FCA6u: goto L_804FCA6;
    case 0x804FCA8u: goto L_804FCA8;
    case 0x804FCAAu: goto L_804FCAA;
    case 0x804FCACu: goto L_804FCAC;
    case 0x804FCAEu: goto L_804FCAE;
    case 0x804FCB0u: goto L_804FCB0;
    case 0x804FCB2u: goto L_804FCB2;
    default: goto bad;
    }
L_804FC8C: cyc -= 2; w16(r2 + 12, r3);
L_804FC8E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804FC90: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804FC92: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804FC94: cyc -= 2; r2 = 0x3000FD0u;
L_804FC96: cyc -= 2; r3 = 0x0u; NZ(r3);
L_804FC98: cyc -= 2; w16(r2 + 10, r1);
L_804FC9A: cyc -= 2; w16(r2 + 8, r5);
L_804FC9C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FC9E: cyc -= 2; w8(r2 + 0, r0);
L_804FCA0: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_804FCA2: cyc -= 2; w16(r2 + 12, r0);
L_804FCA4: cyc -= 2; w16(r2 + 14, r3);
L_804FCA6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804FCA8: cyc -= 2; r0 &= r5; NZ(r0);
L_804FCAA: cyc -= 2; ADDS(r4, r2, 0x0u);
L_804FCAC: cyc -= 2; CMP(r0, 0x0u);
L_804FCAE: cyc -= 2; if (fz) { pc = 0x804FCB8u; goto out; }
L_804FCB0: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_804FCB2: cyc -= 2; { pc = 0x804FCBAu; goto out; }
    pc = 0x804FCB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3604(void)
{
    REGS();
    switch (pc) {
    case 0x804FCB8u: goto L_804FCB8;
    case 0x804FCBAu: goto L_804FCBA;
    case 0x804FCBCu: goto L_804FCBC;
    case 0x804FCBEu: goto L_804FCBE;
    case 0x804FCC0u: goto L_804FCC0;
    case 0x804FCC2u: goto L_804FCC2;
    case 0x804FCC4u: goto L_804FCC4;
    case 0x804FCC6u: goto L_804FCC6;
    case 0x804FCC8u: goto L_804FCC8;
    case 0x804FCCAu: goto L_804FCCA;
    case 0x804FCCCu: goto L_804FCCC;
    case 0x804FCCEu: goto L_804FCCE;
    case 0x804FCD0u: goto L_804FCD0;
    case 0x804FCD2u: goto L_804FCD2;
    case 0x804FCD4u: goto L_804FCD4;
    case 0x804FCD6u: goto L_804FCD6;
    case 0x804FCD8u: goto L_804FCD8;
    case 0x804FCDAu: goto L_804FCDA;
    case 0x804FCDCu: goto L_804FCDC;
    case 0x804FCDEu: goto L_804FCDE;
    case 0x804FCE0u: goto L_804FCE0;
    case 0x804FCE2u: goto L_804FCE2;
    case 0x804FCE4u: goto L_804FCE4;
    case 0x804FCE6u: goto L_804FCE6;
    case 0x804FCE8u: goto L_804FCE8;
    case 0x804FCEAu: goto L_804FCEA;
    case 0x804FCECu: goto L_804FCEC;
    case 0x804FCEEu: goto L_804FCEE;
    case 0x804FCF0u: goto L_804FCF0;
    case 0x804FCF2u: goto L_804FCF2;
    case 0x804FCF4u: goto L_804FCF4;
    case 0x804FCF6u: goto L_804FCF6;
    case 0x804FCF8u: goto L_804FCF8;
    case 0x804FCFAu: goto L_804FCFA;
    case 0x804FCFCu: goto L_804FCFC;
    case 0x804FCFEu: goto L_804FCFE;
    case 0x804FD00u: goto L_804FD00;
    case 0x804FD02u: goto L_804FD02;
    case 0x804FD04u: goto L_804FD04;
    case 0x804FD06u: goto L_804FD06;
    case 0x804FD08u: goto L_804FD08;
    case 0x804FD0Au: goto L_804FD0A;
    case 0x804FD0Cu: goto L_804FD0C;
    case 0x804FD0Eu: goto L_804FD0E;
    case 0x804FD10u: goto L_804FD10;
    case 0x804FD12u: goto L_804FD12;
    case 0x804FD14u: goto L_804FD14;
    case 0x804FD16u: goto L_804FD16;
    case 0x804FD18u: goto L_804FD18;
    case 0x804FD1Au: goto L_804FD1A;
    case 0x804FD1Cu: goto L_804FD1C;
    default: goto bad;
    }
L_804FCB8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804FCBA: cyc -= 2; w8(r4 + 2, r0);
L_804FCBC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_804FCBE: cyc -= 2; r0 &= r5; NZ(r0);
L_804FCC0: cyc -= 2; CMP(r0, 0x0u);
L_804FCC2: cyc -= 2; if (fz) goto L_804FCE0;
L_804FCC4: cyc -= 2; r1 = 0x3000000u;
L_804FCC6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FCC8: cyc -= 2; w8(r1 + 2, r0);
L_804FCCA: cyc -= 2; r2 = 0x3000F50u;
L_804FCCC: cyc -= 2; r0 = ldr16(r2 + 20);
L_804FCCE: cyc -= 2; r1 = 0x40u; NZ(r1);
L_804FCD0: cyc -= 2; r0 |= r1; NZ(r0);
L_804FCD2: cyc -= 2; w16(r2 + 20, r0);
L_804FCD4: cyc -= 2; r0 = ldr16(r2 + 32);
L_804FCD6: cyc -= 2; r0 |= r1; NZ(r0);
L_804FCD8: cyc -= 2; w16(r2 + 32, r0);
L_804FCDA: cyc -= 2; r0 = ldr16(r2 + 44);
L_804FCDC: cyc -= 2; r1 |= r0; NZ(r1);
L_804FCDE: cyc -= 2; w16(r2 + 44, r1);
L_804FCE0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_804FCE2: cyc -= 2; r0 &= r5; NZ(r0);
L_804FCE4: cyc -= 2; CMP(r0, 0x0u);
L_804FCE6: cyc -= 2; if (fz) goto L_804FD1C;
L_804FCE8: cyc -= 2; r0 = ldr16(r4 + 22);
L_804FCEA: cyc -= 2; r1 = ldr16(r4 + 24);
L_804FCEC: cyc -= 2; r14 = 0x801DCF0u;
L_804FCEE: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x804FCF1u; pc = t & ~1u; goto out; }
L_804FCF0: cyc -= 2; r1 = 0x12u; NZ(r1);
L_804FCF2: cyc -= 2; r0 = ldrsh(r4 + r1);
L_804FCF4: cyc -= 2; r2 = 0x14u; NZ(r2);
L_804FCF6: cyc -= 2; r1 = ldrsh(r4 + r2);
L_804FCF8: cyc -= 2; r3 = 0x10u; NZ(r3);
L_804FCFA: cyc -= 2; r2 = ldrsh(r4 + r3);
L_804FCFC: cyc -= 2; r14 = 0x801DD00u;
L_804FCFE: cyc -= 2; { u32 t = r14 + 1316; r14 = 0x804FD01u; pc = t & ~1u; goto out; }
L_804FD00: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FD02: cyc -= 2; r0 &= r5; NZ(r0);
L_804FD04: cyc -= 2; CMP(r0, 0x0u);
L_804FD06: cyc -= 2; if (!fz) goto L_804FD1C;
L_804FD08: cyc -= 2; r1 = ldr16(r4 + 8);
L_804FD0A: cyc -= 2; r0 = 0xFFFBu;
L_804FD0C: cyc -= 2; r0 &= r1; NZ(r0);
L_804FD0E: cyc -= 2; w16(r4 + 8, r0);
L_804FD10: cyc -= 2; r14 = 0x804ED14u;
L_804FD12: cyc -= 2; { u32 t = r14 + 3888; r14 = 0x804FD15u; pc = t & ~1u; goto out; }
L_804FD14: cyc -= 2; r1 = 0x200B644u;
L_804FD16: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FD18: cyc -= 2; SUBS(r0, 0u, r0);
L_804FD1A: cyc -= 2; w32(r1 + 0, r0);
L_804FD1C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FD1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3605(void)
{
    REGS();
    switch (pc) {
    case 0x804FD30u: goto L_804FD30;
    case 0x804FD32u: goto L_804FD32;
    case 0x804FD34u: goto L_804FD34;
    case 0x804FD36u: goto L_804FD36;
    case 0x804FD38u: goto L_804FD38;
    case 0x804FD3Au: goto L_804FD3A;
    case 0x804FD3Cu: goto L_804FD3C;
    case 0x804FD3Eu: goto L_804FD3E;
    case 0x804FD40u: goto L_804FD40;
    case 0x804FD42u: goto L_804FD42;
    case 0x804FD44u: goto L_804FD44;
    default: goto bad;
    }
L_804FD30: cyc -= 2; r1 = 0x3000FD0u;
L_804FD32: cyc -= 2; w16(r1 + 10, r0);
L_804FD34: cyc -= 2; r0 = ldr16(r1 + 8);
L_804FD36: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804FD38: cyc -= 2; r0 ^= r2; NZ(r0);
L_804FD3A: cyc -= 2; w16(r1 + 8, r0);
L_804FD3C: cyc -= 2; w8(r1 + 0, r2);
L_804FD3E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804FD40: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804FD42: cyc -= 2; w16(r1 + 12, r0);
L_804FD44: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804FD46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3606(void)
{
    REGS();
    switch (pc) {
    case 0x804FD4Cu: goto L_804FD4C;
    case 0x804FD4Eu: goto L_804FD4E;
    case 0x804FD50u: goto L_804FD50;
    case 0x804FD52u: goto L_804FD52;
    case 0x804FD54u: goto L_804FD54;
    case 0x804FD56u: goto L_804FD56;
    case 0x804FD58u: goto L_804FD58;
    case 0x804FD5Au: goto L_804FD5A;
    case 0x804FD5Cu: goto L_804FD5C;
    case 0x804FD5Eu: goto L_804FD5E;
    case 0x804FD60u: goto L_804FD60;
    case 0x804FD62u: goto L_804FD62;
    case 0x804FD64u: goto L_804FD64;
    default: goto bad;
    }
L_804FD4C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804FD4E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804FD50: cyc -= 2; ADDS(r6, r1, 0x0u);
L_804FD52: cyc -= 2; ADDS(r4, r2, 0x0u);
L_804FD54: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804FD56: cyc -= 2; r1 &= r4; NZ(r1);
L_804FD58: cyc -= 2; CMP(r1, 0x0u);
L_804FD5A: cyc -= 2; if (fz) { pc = 0x804FD6Cu; goto out; }
L_804FD5C: cyc -= 2; r1 = 0x3000FD0u;
L_804FD5E: cyc -= 2; r0 = 0x96u; NZ(r0);
L_804FD60: cyc -= 2; w16(r1 + 16, r0);
L_804FD62: cyc -= 2; ADDS(r2, r1, 0x0u);
L_804FD64: cyc -= 2; { pc = 0x804FD72u; goto out; }
    pc = 0x804FD66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3607(void)
{
    REGS();
    switch (pc) {
    case 0x804FD6Cu: goto L_804FD6C;
    case 0x804FD6Eu: goto L_804FD6E;
    case 0x804FD70u: goto L_804FD70;
    case 0x804FD72u: goto L_804FD72;
    case 0x804FD74u: goto L_804FD74;
    case 0x804FD76u: goto L_804FD76;
    case 0x804FD78u: goto L_804FD78;
    case 0x804FD7Au: goto L_804FD7A;
    case 0x804FD7Cu: goto L_804FD7C;
    case 0x804FD7Eu: goto L_804FD7E;
    case 0x804FD80u: goto L_804FD80;
    case 0x804FD82u: goto L_804FD82;
    case 0x804FD84u: goto L_804FD84;
    case 0x804FD86u: goto L_804FD86;
    default: goto bad;
    }
L_804FD6C: cyc -= 2; r0 = 0x3000FD0u;
L_804FD6E: cyc -= 2; w16(r0 + 16, r1);
L_804FD70: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804FD72: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804FD74: cyc -= 2; w16(r2 + 18, r5);
L_804FD76: cyc -= 2; w16(r2 + 20, r6);
L_804FD78: cyc -= 2; r0 = 0x3F3Fu;
L_804FD7A: cyc -= 2; w16(r2 + 22, r0);
L_804FD7C: cyc -= 2; w16(r2 + 24, r1);
L_804FD7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804FD80: cyc -= 2; ADDS(r1, r3, 0x0u);
L_804FD82: cyc -= 2; r14 = 0x804ED86u;
L_804FD84: cyc -= 2; { u32 t = r14 + 3850; r14 = 0x804FD87u; pc = t & ~1u; goto out; }
L_804FD86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FD88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3608(void)
{
    REGS();
    switch (pc) {
    case 0x804FD90u: goto L_804FD90;
    case 0x804FD92u: goto L_804FD92;
    case 0x804FD94u: goto L_804FD94;
    case 0x804FD96u: goto L_804FD96;
    case 0x804FD98u: goto L_804FD98;
    case 0x804FD9Au: goto L_804FD9A;
    case 0x804FD9Cu: goto L_804FD9C;
    case 0x804FD9Eu: goto L_804FD9E;
    case 0x804FDA0u: goto L_804FDA0;
    case 0x804FDA2u: goto L_804FDA2;
    case 0x804FDA4u: goto L_804FDA4;
    case 0x804FDA6u: goto L_804FDA6;
    case 0x804FDA8u: goto L_804FDA8;
    case 0x804FDAAu: goto L_804FDAA;
    case 0x804FDACu: goto L_804FDAC;
    case 0x804FDAEu: goto L_804FDAE;
    case 0x804FDB0u: goto L_804FDB0;
    case 0x804FDB2u: goto L_804FDB2;
    case 0x804FDB4u: goto L_804FDB4;
    case 0x804FDB6u: goto L_804FDB6;
    case 0x804FDB8u: goto L_804FDB8;
    case 0x804FDBAu: goto L_804FDBA;
    default: goto bad;
    }
L_804FD90: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804FD92: cyc -= 2; r4 = 0x3000FD0u;
L_804FD94: cyc -= 2; r0 = ldr16(r4 + 8);
L_804FD96: cyc -= 2; r5 = 0x1Cu; NZ(r5);
L_804FD98: cyc -= 2; r5 &= r0; NZ(r5);
L_804FD9A: cyc -= 2; r6 = 0x0u; NZ(r6);
L_804FD9C: cyc -= 2; r0 = rd8(r4 + 0);
L_804FD9E: cyc -= 2; CMP(r0, 0x0u);
L_804FDA0: cyc -= 2; if (fz) { pc = 0x804FDFAu; goto out; }
L_804FDA2: cyc -= 2; r0 = ldr16(r4 + 12);
L_804FDA4: cyc -= 2; r1 = ldr16(r4 + 10);
L_804FDA6: cyc -= 2; SUBS(r0, r0, r1);
L_804FDA8: cyc -= 2; w16(r4 + 12, r0);
L_804FDAA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_804FDAC: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_804FDAE: cyc -= 2; r2 = ldr16(r4 + 14);
L_804FDB0: cyc -= 2; r3 = 0xEu; NZ(r3);
L_804FDB2: cyc -= 2; r1 = ldrsh(r4 + r3);
L_804FDB4: cyc -= 2; CMP(r0, r1);
L_804FDB6: cyc -= 2; if (!fz && fn == fv) { pc = 0x804FDF4u; goto out; }
L_804FDB8: cyc -= 2; w16(r4 + 12, r2);
L_804FDBA: cyc -= 2; { pc = 0x804FDF4u; goto out; }
    pc = 0x804FDBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3609(void)
{
    REGS();
    switch (pc) {
    case 0x804FDC0u: goto L_804FDC0;
    case 0x804FDC2u: goto L_804FDC2;
    case 0x804FDC4u: goto L_804FDC4;
    case 0x804FDC6u: goto L_804FDC6;
    case 0x804FDC8u: goto L_804FDC8;
    case 0x804FDCAu: goto L_804FDCA;
    case 0x804FDCCu: goto L_804FDCC;
    case 0x804FDCEu: goto L_804FDCE;
    case 0x804FDD0u: goto L_804FDD0;
    case 0x804FDD2u: goto L_804FDD2;
    case 0x804FDD4u: goto L_804FDD4;
    case 0x804FDD6u: goto L_804FDD6;
    case 0x804FDD8u: goto L_804FDD8;
    case 0x804FDDAu: goto L_804FDDA;
    case 0x804FDDCu: goto L_804FDDC;
    case 0x804FDDEu: goto L_804FDDE;
    case 0x804FDE0u: goto L_804FDE0;
    case 0x804FDE2u: goto L_804FDE2;
    case 0x804FDE4u: goto L_804FDE4;
    case 0x804FDE6u: goto L_804FDE6;
    case 0x804FDE8u: goto L_804FDE8;
    case 0x804FDEAu: goto L_804FDEA;
    case 0x804FDECu: goto L_804FDEC;
    case 0x804FDEEu: goto L_804FDEE;
    case 0x804FDF0u: goto L_804FDF0;
    case 0x804FDF2u: goto L_804FDF2;
    case 0x804FDF4u: goto L_804FDF4;
    case 0x804FDF6u: goto L_804FDF6;
    case 0x804FDF8u: goto L_804FDF8;
    case 0x804FDFAu: goto L_804FDFA;
    default: goto bad;
    }
L_804FDC0: cyc -= 2; r0 = ~r5; NZ(r0);
L_804FDC2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_804FDC4: cyc -= 2; r0 &= r5; NZ(r0);
L_804FDC6: cyc -= 2; r5 ^= r0; NZ(r5);
L_804FDC8: cyc -= 2; CMP(r0, 0x8u);
L_804FDCA: cyc -= 2; if (fz) goto L_804FDE4;
L_804FDCC: cyc -= 2; CMP(r0, 0x8u);
L_804FDCE: cyc -= 2; if (fc && !fz) goto L_804FDD6;
L_804FDD0: cyc -= 2; CMP(r0, 0x4u);
L_804FDD2: cyc -= 2; if (fz) goto L_804FDDC;
L_804FDD4: cyc -= 2; goto L_804FDF4;
L_804FDD6: cyc -= 2; CMP(r0, 0x10u);
L_804FDD8: cyc -= 2; if (fz) goto L_804FDEC;
L_804FDDA: cyc -= 2; goto L_804FDF4;
L_804FDDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804FDDE: cyc -= 2; r14 = 0x804FDE2u;
L_804FDE0: cyc -= 2; { u32 t = r14 + 26; r14 = 0x804FDE3u; pc = t & ~1u; goto out; }
L_804FDE2: cyc -= 2; goto L_804FDF2;
L_804FDE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804FDE6: cyc -= 2; r14 = 0x804FDEAu;
L_804FDE8: cyc -= 2; { u32 t = r14 + 130; r14 = 0x804FDEBu; pc = t & ~1u; goto out; }
L_804FDEA: cyc -= 2; goto L_804FDF2;
L_804FDEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804FDEE: cyc -= 2; r14 = 0x804FDF2u;
L_804FDF0: cyc -= 2; { u32 t = r14 + 238; r14 = 0x804FDF3u; pc = t & ~1u; goto out; }
L_804FDF2: cyc -= 2; r6 |= r0; NZ(r6);
L_804FDF4: cyc -= 2; CMP(r5, 0x0u);
L_804FDF6: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804FDC0u; goto out; } goto L_804FDC0; }
L_804FDF8: cyc -= 2; w8(r4 + 0, r6);
L_804FDFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FDFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3610(void)
{
    REGS();
    switch (pc) {
    case 0x804FDFCu: goto L_804FDFC;
    case 0x804FDFEu: goto L_804FDFE;
    case 0x804FE00u: goto L_804FE00;
    case 0x804FE02u: goto L_804FE02;
    case 0x804FE04u: goto L_804FE04;
    case 0x804FE06u: goto L_804FE06;
    case 0x804FE08u: goto L_804FE08;
    case 0x804FE0Au: goto L_804FE0A;
    case 0x804FE0Cu: goto L_804FE0C;
    case 0x804FE0Eu: goto L_804FE0E;
    case 0x804FE10u: goto L_804FE10;
    case 0x804FE12u: goto L_804FE12;
    case 0x804FE14u: goto L_804FE14;
    case 0x804FE16u: goto L_804FE16;
    case 0x804FE18u: goto L_804FE18;
    case 0x804FE1Au: goto L_804FE1A;
    case 0x804FE1Cu: goto L_804FE1C;
    case 0x804FE1Eu: goto L_804FE1E;
    case 0x804FE20u: goto L_804FE20;
    case 0x804FE22u: goto L_804FE22;
    case 0x804FE24u: goto L_804FE24;
    case 0x804FE26u: goto L_804FE26;
    case 0x804FE28u: goto L_804FE28;
    case 0x804FE2Au: goto L_804FE2A;
    case 0x804FE2Cu: goto L_804FE2C;
    case 0x804FE2Eu: goto L_804FE2E;
    case 0x804FE30u: goto L_804FE30;
    case 0x804FE32u: goto L_804FE32;
    default: goto bad;
    }
L_804FDFC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_804FDFE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_804FE00: cyc -= 2; r1 = ldr16(r3 + 8);
L_804FE02: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FE04: cyc -= 2; r0 &= r1; NZ(r0);
L_804FE06: cyc -= 2; CMP(r0, 0x0u);
L_804FE08: cyc -= 2; if (fz) goto L_804FE16;
L_804FE0A: cyc -= 2; r0 = 0xCu; NZ(r0);
L_804FE0C: cyc -= 2; r1 = ldrsh(r3 + r0);
L_804FE0E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804FE10: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804FE12: cyc -= 2; SUBS(r5, r0, r1);
L_804FE14: cyc -= 2; goto L_804FE1A;
L_804FE16: cyc -= 2; r2 = 0xCu; NZ(r2);
L_804FE18: cyc -= 2; r5 = ldrsh(r3 + r2);
L_804FE1A: cyc -= 2; r0 = 0x3000FD0u;
L_804FE1C: cyc -= 2; r2 = ldr32(r0 + 4);
L_804FE1E: cyc -= 2; r1 = 0x20354C0u;
L_804FE20: cyc -= 2; r4 = 0x0u; NZ(r4);
L_804FE22: cyc -= 2; r7 = 0x200B644u;
L_804FE24: cyc -= 2; r6 = 0x1u; NZ(r6);
L_804FE26: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804FE28: cyc -= 2; r0 &= r6; NZ(r0);
L_804FE2A: cyc -= 2; CMP(r0, 0x0u);
L_804FE2C: cyc -= 2; if (fz) { pc = 0x804FE40u; goto out; }
L_804FE2E: cyc -= 2; w8(r1 + 0, r6);
L_804FE30: cyc -= 2; w16(r1 + 2, r5);
L_804FE32: cyc -= 2; { pc = 0x804FE44u; goto out; }
    pc = 0x804FE34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3611(void)
{
    REGS();
    switch (pc) {
    case 0x804FE40u: goto L_804FE40;
    case 0x804FE42u: goto L_804FE42;
    case 0x804FE44u: goto L_804FE44;
    case 0x804FE46u: goto L_804FE46;
    case 0x804FE48u: goto L_804FE48;
    case 0x804FE4Au: goto L_804FE4A;
    case 0x804FE4Cu: goto L_804FE4C;
    case 0x804FE4Eu: goto L_804FE4E;
    case 0x804FE50u: goto L_804FE50;
    case 0x804FE52u: goto L_804FE52;
    case 0x804FE54u: goto L_804FE54;
    case 0x804FE56u: goto L_804FE56;
    case 0x804FE58u: goto L_804FE58;
    case 0x804FE5Au: goto L_804FE5A;
    case 0x804FE5Cu: goto L_804FE5C;
    case 0x804FE5Eu: goto L_804FE5E;
    case 0x804FE60u: goto L_804FE60;
    case 0x804FE62u: goto L_804FE62;
    case 0x804FE64u: goto L_804FE64;
    case 0x804FE66u: goto L_804FE66;
    case 0x804FE68u: goto L_804FE68;
    default: goto bad;
    }
L_804FE40: cyc -= 2; w8(r1 + 0, r0);
L_804FE42: cyc -= 2; w16(r1 + 2, r0);
L_804FE44: cyc -= 2; r0 = rd8(r3 + 2);
L_804FE46: cyc -= 2; w8(r1 + 1, r0);
L_804FE48: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_804FE4A: cyc -= 2; ADDS(r4, r4, 0x1u);
L_804FE4C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_804FE4E: cyc -= 2; CMP(r4, 0x1Fu);
L_804FE50: cyc -= 2; if (!fc || fz) { pc = 0x804FE26u; goto out; }
L_804FE52: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FE54: cyc -= 2; SUBS(r0, 0u, r0);
L_804FE56: cyc -= 2; w32(r7 + 0, r0);
L_804FE58: cyc -= 2; r0 = 0xEu; NZ(r0);
L_804FE5A: cyc -= 2; r1 = ldrsh(r3 + r0);
L_804FE5C: cyc -= 2; r2 = 0xCu; NZ(r2);
L_804FE5E: cyc -= 2; r0 = ldrsh(r3 + r2);
L_804FE60: cyc -= 2; r1 ^= r0; NZ(r1);
L_804FE62: cyc -= 2; SUBS(r0, 0u, r1);
L_804FE64: cyc -= 2; r0 |= r1; NZ(r0);
L_804FE66: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_804FE68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FE6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3612(void)
{
    REGS();
    switch (pc) {
    case 0x804FE6Cu: goto L_804FE6C;
    case 0x804FE6Eu: goto L_804FE6E;
    case 0x804FE70u: goto L_804FE70;
    case 0x804FE72u: goto L_804FE72;
    case 0x804FE74u: goto L_804FE74;
    case 0x804FE76u: goto L_804FE76;
    case 0x804FE78u: goto L_804FE78;
    case 0x804FE7Au: goto L_804FE7A;
    case 0x804FE7Cu: goto L_804FE7C;
    case 0x804FE7Eu: goto L_804FE7E;
    case 0x804FE80u: goto L_804FE80;
    case 0x804FE82u: goto L_804FE82;
    case 0x804FE84u: goto L_804FE84;
    case 0x804FE86u: goto L_804FE86;
    case 0x804FE88u: goto L_804FE88;
    case 0x804FE8Au: goto L_804FE8A;
    case 0x804FE8Cu: goto L_804FE8C;
    case 0x804FE8Eu: goto L_804FE8E;
    case 0x804FE90u: goto L_804FE90;
    case 0x804FE92u: goto L_804FE92;
    case 0x804FE94u: goto L_804FE94;
    case 0x804FE96u: goto L_804FE96;
    case 0x804FE98u: goto L_804FE98;
    case 0x804FE9Au: goto L_804FE9A;
    case 0x804FE9Cu: goto L_804FE9C;
    default: goto bad;
    }
L_804FE6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804FE6E: cyc -= 2; r4 = ldr16(r0 + 8);
L_804FE70: cyc -= 2; r0 = ldr16(r0 + 12);
L_804FE72: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r5 = v << 16; NZ(r5); }
L_804FE74: cyc -= 2; { u32 v = r5; fc = (v >> 19) & 1; r2 = (u32)((s32)v >> 20); NZ(r2); }
L_804FE76: cyc -= 2; r0 = 0xFu; NZ(r0);
L_804FE78: cyc -= 2; r2 &= r0; NZ(r2);
L_804FE7A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FE7C: cyc -= 2; r4 &= r0; NZ(r4);
L_804FE7E: cyc -= 2; CMP(r4, 0x0u);
L_804FE80: cyc -= 2; if (fz) goto L_804FE86;
L_804FE82: cyc -= 2; r0 = 0xFu; NZ(r0);
L_804FE84: cyc -= 2; SUBS(r2, r0, r2);
L_804FE86: cyc -= 2; r3 = 0x3000F50u;
L_804FE88: cyc -= 2; r1 = 0x80FB908u;
L_804FE8A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804FE8C: cyc -= 2; ADDS(r0, r0, r1);
L_804FE8E: cyc -= 2; r1 = ldr16(r0 + 0);
L_804FE90: cyc -= 2; ADDS(r0, r3, 0x0u);
L_804FE92: cyc -= 2; ADDS(r0, r0, 0x64u);
L_804FE94: cyc -= 2; w16(r0 + 0, r1);
L_804FE96: cyc -= 2; CMP(r5, 0x0u);
L_804FE98: cyc -= 2; if (fz) { pc = 0x804FEA8u; goto out; }
L_804FE9A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FE9C: cyc -= 2; { pc = 0x804FED4u; goto out; }
    pc = 0x804FE9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3613(void)
{
    REGS();
    switch (pc) {
    case 0x804FEA8u: goto L_804FEA8;
    case 0x804FEAAu: goto L_804FEAA;
    case 0x804FEACu: goto L_804FEAC;
    case 0x804FEAEu: goto L_804FEAE;
    case 0x804FEB0u: goto L_804FEB0;
    case 0x804FEB2u: goto L_804FEB2;
    case 0x804FEB4u: goto L_804FEB4;
    case 0x804FEB6u: goto L_804FEB6;
    case 0x804FEB8u: goto L_804FEB8;
    case 0x804FEBAu: goto L_804FEBA;
    case 0x804FEBCu: goto L_804FEBC;
    case 0x804FEBEu: goto L_804FEBE;
    case 0x804FEC0u: goto L_804FEC0;
    case 0x804FEC2u: goto L_804FEC2;
    case 0x804FEC4u: goto L_804FEC4;
    case 0x804FEC6u: goto L_804FEC6;
    case 0x804FEC8u: goto L_804FEC8;
    case 0x804FECAu: goto L_804FECA;
    case 0x804FECCu: goto L_804FECC;
    case 0x804FECEu: goto L_804FECE;
    case 0x804FED0u: goto L_804FED0;
    case 0x804FED2u: goto L_804FED2;
    case 0x804FED4u: goto L_804FED4;
    default: goto bad;
    }
L_804FEA8: cyc -= 2; r1 = 0x3000000u;
L_804FEAA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804FEAC: cyc -= 2; w8(r1 + 2, r0);
L_804FEAE: cyc -= 2; CMP(r4, 0x0u);
L_804FEB0: cyc -= 2; if (!fz) goto L_804FED2;
L_804FEB2: cyc -= 2; r2 = ldr16(r3 + 8);
L_804FEB4: cyc -= 2; r1 = 0xFFBFu;
L_804FEB6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_804FEB8: cyc -= 2; r0 &= r2; NZ(r0);
L_804FEBA: cyc -= 2; w16(r3 + 8, r0);
L_804FEBC: cyc -= 2; r2 = ldr16(r3 + 20);
L_804FEBE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_804FEC0: cyc -= 2; r0 &= r2; NZ(r0);
L_804FEC2: cyc -= 2; w16(r3 + 20, r0);
L_804FEC4: cyc -= 2; r2 = ldr16(r3 + 32);
L_804FEC6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_804FEC8: cyc -= 2; r0 &= r2; NZ(r0);
L_804FECA: cyc -= 2; w16(r3 + 32, r0);
L_804FECC: cyc -= 2; r0 = ldr16(r3 + 44);
L_804FECE: cyc -= 2; r1 &= r0; NZ(r1);
L_804FED0: cyc -= 2; w16(r3 + 44, r1);
L_804FED2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804FED4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FED6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3614(void)
{
    REGS();
    switch (pc) {
    case 0x804FEE0u: goto L_804FEE0;
    case 0x804FEE2u: goto L_804FEE2;
    case 0x804FEE4u: goto L_804FEE4;
    case 0x804FEE6u: goto L_804FEE6;
    case 0x804FEE8u: goto L_804FEE8;
    case 0x804FEEAu: goto L_804FEEA;
    case 0x804FEECu: goto L_804FEEC;
    case 0x804FEEEu: goto L_804FEEE;
    case 0x804FEF0u: goto L_804FEF0;
    case 0x804FEF2u: goto L_804FEF2;
    case 0x804FEF4u: goto L_804FEF4;
    case 0x804FEF6u: goto L_804FEF6;
    case 0x804FEF8u: goto L_804FEF8;
    case 0x804FEFAu: goto L_804FEFA;
    case 0x804FEFCu: goto L_804FEFC;
    case 0x804FEFEu: goto L_804FEFE;
    case 0x804FF00u: goto L_804FF00;
    case 0x804FF02u: goto L_804FF02;
    case 0x804FF04u: goto L_804FF04;
    case 0x804FF06u: goto L_804FF06;
    case 0x804FF08u: goto L_804FF08;
    case 0x804FF0Au: goto L_804FF0A;
    case 0x804FF0Cu: goto L_804FF0C;
    case 0x804FF0Eu: goto L_804FF0E;
    case 0x804FF10u: goto L_804FF10;
    case 0x804FF12u: goto L_804FF12;
    case 0x804FF14u: goto L_804FF14;
    case 0x804FF16u: goto L_804FF16;
    case 0x804FF18u: goto L_804FF18;
    case 0x804FF1Au: goto L_804FF1A;
    default: goto bad;
    }
L_804FEE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804FEE2: cyc -= 2; r1 = ldr16(r0 + 8);
L_804FEE4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FEE6: cyc -= 2; r0 &= r1; NZ(r0);
L_804FEE8: cyc -= 2; CMP(r0, 0x0u);
L_804FEEA: cyc -= 2; if (fz) { pc = 0x804FF20u; goto out; }
L_804FEEC: cyc -= 2; r4 = 0x3000FD0u;
L_804FEEE: cyc -= 2; r0 = ldr16(r4 + 16);
L_804FEF0: cyc -= 2; r1 = ldr16(r4 + 10);
L_804FEF2: cyc -= 2; SUBS(r0, r0, r1);
L_804FEF4: cyc -= 2; w16(r4 + 16, r0);
L_804FEF6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_804FEF8: cyc -= 2; CMP(r0, 0x0u);
L_804FEFA: cyc -= 2; if (!fz && fn == fv) goto L_804FF00;
L_804FEFC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804FEFE: cyc -= 2; w16(r4 + 16, r0);
L_804FF00: cyc -= 2; r1 = 0x12u; NZ(r1);
L_804FF02: cyc -= 2; r0 = ldrsh(r4 + r1);
L_804FF04: cyc -= 2; r2 = 0x14u; NZ(r2);
L_804FF06: cyc -= 2; r1 = ldrsh(r4 + r2);
L_804FF08: cyc -= 2; r3 = 0x10u; NZ(r3);
L_804FF0A: cyc -= 2; r2 = ldrsh(r4 + r3);
L_804FF0C: cyc -= 2; r14 = 0x801DF10u;
L_804FF0E: cyc -= 2; { u32 t = r14 + 788; r14 = 0x804FF11u; pc = t & ~1u; goto out; }
L_804FF10: cyc -= 2; r1 = 0x10u; NZ(r1);
L_804FF12: cyc -= 2; r0 = ldrsh(r4 + r1);
L_804FF14: cyc -= 2; CMP(r0, 0x0u);
L_804FF16: cyc -= 2; if (!fz) { pc = 0x804FF50u; goto out; }
L_804FF18: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804FF1A: cyc -= 2; { pc = 0x804FF52u; goto out; }
    pc = 0x804FF1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3615(void)
{
    REGS();
    switch (pc) {
    case 0x804FF20u: goto L_804FF20;
    case 0x804FF22u: goto L_804FF22;
    case 0x804FF24u: goto L_804FF24;
    case 0x804FF26u: goto L_804FF26;
    case 0x804FF28u: goto L_804FF28;
    case 0x804FF2Au: goto L_804FF2A;
    case 0x804FF2Cu: goto L_804FF2C;
    case 0x804FF2Eu: goto L_804FF2E;
    case 0x804FF30u: goto L_804FF30;
    case 0x804FF32u: goto L_804FF32;
    case 0x804FF34u: goto L_804FF34;
    case 0x804FF36u: goto L_804FF36;
    case 0x804FF38u: goto L_804FF38;
    case 0x804FF3Au: goto L_804FF3A;
    case 0x804FF3Cu: goto L_804FF3C;
    case 0x804FF3Eu: goto L_804FF3E;
    case 0x804FF40u: goto L_804FF40;
    case 0x804FF42u: goto L_804FF42;
    case 0x804FF44u: goto L_804FF44;
    case 0x804FF46u: goto L_804FF46;
    case 0x804FF48u: goto L_804FF48;
    default: goto bad;
    }
L_804FF20: cyc -= 2; r4 = 0x3000FD0u;
L_804FF22: cyc -= 2; r0 = ldr16(r4 + 10);
L_804FF24: cyc -= 2; r2 = ldr16(r4 + 16);
L_804FF26: cyc -= 2; ADDS(r0, r0, r2);
L_804FF28: cyc -= 2; w16(r4 + 16, r0);
L_804FF2A: cyc -= 2; r3 = 0x12u; NZ(r3);
L_804FF2C: cyc -= 2; r0 = ldrsh(r4 + r3);
L_804FF2E: cyc -= 2; r2 = 0x14u; NZ(r2);
L_804FF30: cyc -= 2; r1 = ldrsh(r4 + r2);
L_804FF32: cyc -= 2; r3 = 0x10u; NZ(r3);
L_804FF34: cyc -= 2; r2 = ldrsh(r4 + r3);
L_804FF36: cyc -= 2; r14 = 0x801DF3Au;
L_804FF38: cyc -= 2; { u32 t = r14 + 746; r14 = 0x804FF3Bu; pc = t & ~1u; goto out; }
L_804FF3A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_804FF3C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_804FF3E: cyc -= 2; CMP(r0, 0x96u);
L_804FF40: cyc -= 2; if (fz || fn != fv) { pc = 0x804FF50u; goto out; }
L_804FF42: cyc -= 2; r14 = 0x801DF46u;
L_804FF44: cyc -= 2; { u32 t = r14 + 502; r14 = 0x804FF47u; pc = t & ~1u; goto out; }
L_804FF46: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804FF48: cyc -= 2; { pc = 0x804FF52u; goto out; }
    pc = 0x804FF4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3616(void)
{
    REGS();
    switch (pc) {
    case 0x804FF50u: goto L_804FF50;
    case 0x804FF52u: goto L_804FF52;
    case 0x804FF54u: goto L_804FF54;
    case 0x804FF56u: goto L_804FF56;
    case 0x804FF58u: goto L_804FF58;
    case 0x804FF5Au: goto L_804FF5A;
    case 0x804FF5Cu: goto L_804FF5C;
    case 0x804FF5Eu: goto L_804FF5E;
    case 0x804FF60u: goto L_804FF60;
    case 0x804FF62u: goto L_804FF62;
    case 0x804FF64u: goto L_804FF64;
    case 0x804FF66u: goto L_804FF66;
    case 0x804FF68u: goto L_804FF68;
    case 0x804FF6Au: goto L_804FF6A;
    case 0x804FF6Cu: goto L_804FF6C;
    case 0x804FF6Eu: goto L_804FF6E;
    case 0x804FF70u: goto L_804FF70;
    case 0x804FF72u: goto L_804FF72;
    case 0x804FF74u: goto L_804FF74;
    case 0x804FF76u: goto L_804FF76;
    case 0x804FF78u: goto L_804FF78;
    case 0x804FF7Au: goto L_804FF7A;
    case 0x804FF7Cu: goto L_804FF7C;
    case 0x804FF7Eu: goto L_804FF7E;
    case 0x804FF80u: goto L_804FF80;
    case 0x804FF82u: goto L_804FF82;
    case 0x804FF84u: goto L_804FF84;
    case 0x804FF86u: goto L_804FF86;
    case 0x804FF88u: goto L_804FF88;
    case 0x804FF8Au: goto L_804FF8A;
    case 0x804FF8Cu: goto L_804FF8C;
    case 0x804FF8Eu: goto L_804FF8E;
    case 0x804FF90u: goto L_804FF90;
    case 0x804FF92u: goto L_804FF92;
    case 0x804FF94u: goto L_804FF94;
    case 0x804FF96u: goto L_804FF96;
    case 0x804FF98u: goto L_804FF98;
    case 0x804FF9Au: goto L_804FF9A;
    case 0x804FF9Cu: goto L_804FF9C;
    case 0x804FF9Eu: goto L_804FF9E;
    case 0x804FFA0u: goto L_804FFA0;
    case 0x804FFA2u: goto L_804FFA2;
    case 0x804FFA4u: goto L_804FFA4;
    case 0x804FFA6u: goto L_804FFA6;
    case 0x804FFA8u: goto L_804FFA8;
    case 0x804FFAAu: goto L_804FFAA;
    case 0x804FFACu: goto L_804FFAC;
    default: goto bad;
    }
L_804FF50: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FF52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804FF54: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804FF56: cyc -= 2; r13 -= 24;
L_804FF58: cyc -= 2; ADDS(r6, r0, 0x0u);
L_804FF5A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_804FF5C: cyc -= 2; r14 = 0x804FF60u;
L_804FF5E: cyc -= 2; { u32 t = r14 + 96; r14 = 0x804FF61u; pc = t & ~1u; goto out; }
L_804FF60: cyc -= 2; r0 = 0x80FBD88u;
L_804FF62: cyc -= 2; r1 = r13;
L_804FF64: cyc -= 2; r2 = 0x18u; NZ(r2);
L_804FF66: cyc -= 2; r14 = 0x801CF6Au;
L_804FF68: cyc -= 2; { u32 t = r14 + 1850; r14 = 0x804FF6Bu; pc = t & ~1u; goto out; }
L_804FF6A: cyc -= 2; r1 = 0x20227E8u;
L_804FF6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804FF6E: cyc -= 2; r14 = 0x8055F72u;
L_804FF70: cyc -= 2; { u32 t = r14 + 3042; r14 = 0x804FF73u; pc = t & ~1u; goto out; }
L_804FF72: cyc -= 2; r2 = r13;
L_804FF74: cyc -= 2; r1 = r13;
L_804FF76: cyc -= 2; r5 = 0x80FBDA0u;
L_804FF78: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_804FF7A: cyc -= 2; ADDS(r4, r4, r6);
L_804FF7C: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_804FF7E: cyc -= 2; ADDS(r0, r4, r5);
L_804FF80: cyc -= 2; r0 = ldr16(r0 + 0);
L_804FF82: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_804FF84: cyc -= 2; r1 = ldr16(r1 + 16);
L_804FF86: cyc -= 2; r0 |= r1; NZ(r0);
L_804FF88: cyc -= 2; w16(r2 + 16, r0);
L_804FF8A: cyc -= 2; ADDS(r0, r5, 0x2u);
L_804FF8C: cyc -= 2; ADDS(r0, r4, r0);
L_804FF8E: cyc -= 2; r0 = ldr16(r0 + 0);
L_804FF90: cyc -= 2; r1 = r13;
L_804FF92: cyc -= 2; r14 = 0x805DF96u;
L_804FF94: cyc -= 2; { u32 t = r14 + 3934; r14 = 0x804FF97u; pc = t & ~1u; goto out; }
L_804FF96: cyc -= 2; ADDS(r5, r5, 0x4u);
L_804FF98: cyc -= 2; ADDS(r4, r4, r5);
L_804FF9A: cyc -= 2; r0 = ldr16(r4 + 0);
L_804FF9C: cyc -= 2; CMP(r0, 0x0u);
L_804FF9E: cyc -= 2; if (fz) goto L_804FFA4;
L_804FFA0: cyc -= 2; r14 = 0x80A1FA4u;
L_804FFA2: cyc -= 2; { u32 t = r14 + 2780; r14 = 0x804FFA5u; pc = t & ~1u; goto out; }
L_804FFA4: cyc -= 2; r1 = 0x3000F50u;
L_804FFA6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FFA8: cyc -= 2; w16(r1 + 14, r0);
L_804FFAA: cyc -= 2; r13 += 24;
L_804FFAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FFAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3617(void)
{
    REGS();
    switch (pc) {
    case 0x804FFC0u: goto L_804FFC0;
    case 0x804FFC2u: goto L_804FFC2;
    case 0x804FFC4u: goto L_804FFC4;
    case 0x804FFC6u: goto L_804FFC6;
    case 0x804FFC8u: goto L_804FFC8;
    case 0x804FFCAu: goto L_804FFCA;
    case 0x804FFCCu: goto L_804FFCC;
    case 0x804FFCEu: goto L_804FFCE;
    case 0x804FFD0u: goto L_804FFD0;
    case 0x804FFD2u: goto L_804FFD2;
    case 0x804FFD4u: goto L_804FFD4;
    case 0x804FFD6u: goto L_804FFD6;
    case 0x804FFD8u: goto L_804FFD8;
    case 0x804FFDAu: goto L_804FFDA;
    default: goto bad;
    }
L_804FFC0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804FFC2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804FFC4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804FFC6: cyc -= 2; r14 = 0x801BFCAu;
L_804FFC8: cyc -= 2; { u32 t = r14 + 1294; r14 = 0x804FFCBu; pc = t & ~1u; goto out; }
L_804FFCA: cyc -= 2; r0 = 0x2034CB0u;
L_804FFCC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804FFCE: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_804FFD0: cyc -= 2; r14 = 0x801CFD4u;
L_804FFD2: cyc -= 2; { u32 t = r14 + 1684; r14 = 0x804FFD5u; pc = t & ~1u; goto out; }
L_804FFD4: cyc -= 2; r1 = 0x3000F50u;
L_804FFD6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FFD8: cyc -= 2; w16(r1 + 14, r0);
L_804FFDA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FFDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3618(void)
{
    REGS();
    switch (pc) {
    case 0x804FFE4u: goto L_804FFE4;
    case 0x804FFE6u: goto L_804FFE6;
    case 0x804FFE8u: goto L_804FFE8;
    case 0x804FFEAu: goto L_804FFEA;
    case 0x804FFECu: goto L_804FFEC;
    case 0x804FFEEu: goto L_804FFEE;
    case 0x804FFF0u: goto L_804FFF0;
    case 0x804FFF2u: goto L_804FFF2;
    default: goto bad;
    }
L_804FFE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804FFE6: cyc -= 2; r14 = 0x801CFEAu;
L_804FFE8: cyc -= 2; { u32 t = r14 + 2106; r14 = 0x804FFEBu; pc = t & ~1u; goto out; }
L_804FFEA: cyc -= 2; r1 = 0x3000F50u;
L_804FFEC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804FFEE: cyc -= 2; w16(r1 + 26, r0);
L_804FFF0: cyc -= 2; w16(r1 + 38, r0);
L_804FFF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804FFF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3619(void)
{
    REGS();
    switch (pc) {
    case 0x804FFF8u: goto L_804FFF8;
    case 0x804FFFAu: goto L_804FFFA;
    case 0x804FFFCu: goto L_804FFFC;
    case 0x804FFFEu: goto L_804FFFE;
    case 0x8050000u: goto L_8050000;
    case 0x8050002u: goto L_8050002;
    case 0x8050004u: goto L_8050004;
    case 0x8050006u: goto L_8050006;
    case 0x8050008u: goto L_8050008;
    case 0x805000Au: goto L_805000A;
    case 0x805000Cu: goto L_805000C;
    case 0x805000Eu: goto L_805000E;
    case 0x8050010u: goto L_8050010;
    case 0x8050012u: goto L_8050012;
    default: goto bad;
    }
L_804FFF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804FFFA: cyc -= 2; r1 = 0x2032EC0u;
L_804FFFC: cyc -= 2; w8(r1 + 4, r0);
L_804FFFE: cyc -= 2; r0 = 0x2034CB0u;
L_8050000: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8050002: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_8050004: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8050006: cyc -= 2; r14 = 0x801D00Au;
L_8050008: cyc -= 2; { u32 t = r14 + 1630; r14 = 0x805000Bu; pc = t & ~1u; goto out; }
L_805000A: cyc -= 2; r0 = 0x2021F30u;
L_805000C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805000E: cyc -= 2; r14 = 0x801D012u;
L_8050010: cyc -= 2; { u32 t = r14 + 1622; r14 = 0x8050013u; pc = t & ~1u; goto out; }
L_8050012: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050014u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3620(void)
{
    REGS();
    switch (pc) {
    case 0x8050020u: goto L_8050020;
    case 0x8050022u: goto L_8050022;
    case 0x8050024u: goto L_8050024;
    case 0x8050026u: goto L_8050026;
    case 0x8050028u: goto L_8050028;
    case 0x805002Au: goto L_805002A;
    case 0x805002Cu: goto L_805002C;
    case 0x805002Eu: goto L_805002E;
    case 0x8050030u: goto L_8050030;
    case 0x8050032u: goto L_8050032;
    case 0x8050034u: goto L_8050034;
    case 0x8050036u: goto L_8050036;
    case 0x8050038u: goto L_8050038;
    case 0x805003Au: goto L_805003A;
    case 0x805003Cu: goto L_805003C;
    case 0x805003Eu: goto L_805003E;
    case 0x8050040u: goto L_8050040;
    case 0x8050042u: goto L_8050042;
    case 0x8050044u: goto L_8050044;
    case 0x8050046u: goto L_8050046;
    case 0x8050048u: goto L_8050048;
    case 0x805004Au: goto L_805004A;
    default: goto bad;
    }
L_8050020: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8050022: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8050024: cyc -= 2; CMP(r1, 0x2u);
L_8050026: cyc -= 2; if (!fc || fz) goto L_805002E;
L_8050028: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805002A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805002C: cyc -= 2; goto L_805003A;
L_805002E: cyc -= 2; r0 = 0x4B4u;
L_8050030: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_8050032: cyc -= 2; r1 = 0x2019EECu;
L_8050034: cyc -= 2; ADDS(r0, r0, r1);
L_8050036: cyc -= 2; r2 = rd8(r0 + 2);
L_8050038: cyc -= 2; r1 = rd8(r0 + 3);
L_805003A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805003C: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_805003E: cyc -= 2; w8(r0 + 5, r2);
L_8050040: cyc -= 2; w8(r0 + 6, r1);
L_8050042: cyc -= 2; r1 = 0x200B644u;
L_8050044: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8050046: cyc -= 2; SUBS(r0, 0u, r0);
L_8050048: cyc -= 2; w32(r1 + 0, r0);
L_805004A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805004Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3621(void)
{
    REGS();
    switch (pc) {
    case 0x8050058u: goto L_8050058;
    case 0x805005Au: goto L_805005A;
    case 0x805005Cu: goto L_805005C;
    case 0x805005Eu: goto L_805005E;
    case 0x8050060u: goto L_8050060;
    case 0x8050062u: goto L_8050062;
    case 0x8050064u: goto L_8050064;
    case 0x8050066u: goto L_8050066;
    case 0x8050068u: goto L_8050068;
    case 0x805006Au: goto L_805006A;
    case 0x805006Cu: goto L_805006C;
    case 0x805006Eu: goto L_805006E;
    case 0x8050070u: goto L_8050070;
    case 0x8050072u: goto L_8050072;
    case 0x8050074u: goto L_8050074;
    case 0x8050076u: goto L_8050076;
    case 0x8050078u: goto L_8050078;
    case 0x805007Au: goto L_805007A;
    case 0x805007Cu: goto L_805007C;
    default: goto bad;
    }
L_8050058: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805005A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805005C: cyc -= 2; CMP(r4, 0x2u);
L_805005E: cyc -= 2; if (fc && !fz) goto L_8050076;
L_8050060: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050062: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8050064: cyc -= 2; w8(r0 + 4, r4);
L_8050066: cyc -= 2; r2 = 0x4B4u;
L_8050068: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805006A: cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
L_805006C: cyc -= 2; r1 = 0x2019EECu;
L_805006E: cyc -= 2; ADDS(r0, r0, r1);
L_8050070: cyc -= 2; r1 = 0x2002A40u;
L_8050072: cyc -= 2; r14 = 0x801D076u;
L_8050074: cyc -= 2; { u32 t = r14 + 1582; r14 = 0x8050077u; pc = t & ~1u; goto out; }
L_8050076: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8050078: cyc -= 2; r14 = 0x804F07Cu;
L_805007A: cyc -= 2; { u32 t = r14 + 4004; r14 = 0x805007Du; pc = t & ~1u; goto out; }
L_805007C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805007Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3622(void)
{
    REGS();
    switch (pc) {
    case 0x805008Cu: goto L_805008C;
    case 0x805008Eu: goto L_805008E;
    case 0x8050090u: goto L_8050090;
    case 0x8050092u: goto L_8050092;
    case 0x8050094u: goto L_8050094;
    case 0x8050096u: goto L_8050096;
    case 0x8050098u: goto L_8050098;
    case 0x805009Au: goto L_805009A;
    case 0x805009Cu: goto L_805009C;
    case 0x805009Eu: goto L_805009E;
    case 0x80500A0u: goto L_80500A0;
    case 0x80500A2u: goto L_80500A2;
    case 0x80500A4u: goto L_80500A4;
    case 0x80500A6u: goto L_80500A6;
    case 0x80500A8u: goto L_80500A8;
    case 0x80500AAu: goto L_80500AA;
    case 0x80500ACu: goto L_80500AC;
    case 0x80500AEu: goto L_80500AE;
    case 0x80500B0u: goto L_80500B0;
    case 0x80500B2u: goto L_80500B2;
    case 0x80500B4u: goto L_80500B4;
    case 0x80500B6u: goto L_80500B6;
    case 0x80500B8u: goto L_80500B8;
    case 0x80500BAu: goto L_80500BA;
    case 0x80500BCu: goto L_80500BC;
    case 0x80500BEu: goto L_80500BE;
    case 0x80500C0u: goto L_80500C0;
    case 0x80500C2u: goto L_80500C2;
    case 0x80500C4u: goto L_80500C4;
    case 0x80500C6u: goto L_80500C6;
    case 0x80500C8u: goto L_80500C8;
    case 0x80500CAu: goto L_80500CA;
    case 0x80500CCu: goto L_80500CC;
    case 0x80500CEu: goto L_80500CE;
    case 0x80500D0u: goto L_80500D0;
    case 0x80500D2u: goto L_80500D2;
    case 0x80500D4u: goto L_80500D4;
    case 0x80500D6u: goto L_80500D6;
    case 0x80500D8u: goto L_80500D8;
    case 0x80500DAu: goto L_80500DA;
    case 0x80500DCu: goto L_80500DC;
    case 0x80500DEu: goto L_80500DE;
    case 0x80500E0u: goto L_80500E0;
    case 0x80500E2u: goto L_80500E2;
    case 0x80500E4u: goto L_80500E4;
    case 0x80500E6u: goto L_80500E6;
    case 0x80500E8u: goto L_80500E8;
    case 0x80500EAu: goto L_80500EA;
    case 0x80500ECu: goto L_80500EC;
    case 0x80500EEu: goto L_80500EE;
    case 0x80500F0u: goto L_80500F0;
    case 0x80500F2u: goto L_80500F2;
    case 0x80500F4u: goto L_80500F4;
    case 0x80500F6u: goto L_80500F6;
    case 0x80500F8u: goto L_80500F8;
    case 0x80500FAu: goto L_80500FA;
    case 0x80500FCu: goto L_80500FC;
    case 0x80500FEu: goto L_80500FE;
    case 0x8050100u: goto L_8050100;
    case 0x8050102u: goto L_8050102;
    case 0x8050104u: goto L_8050104;
    case 0x8050106u: goto L_8050106;
    case 0x8050108u: goto L_8050108;
    case 0x805010Au: goto L_805010A;
    case 0x805010Cu: goto L_805010C;
    case 0x805010Eu: goto L_805010E;
    case 0x8050110u: goto L_8050110;
    default: goto bad;
    }
L_805008C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805008E: cyc -= 2; r14 = 0x80AD092u;
L_8050090: cyc -= 2; { u32 t = r14 + 30; r14 = 0x8050093u; pc = t & ~1u; goto out; }
L_8050092: cyc -= 2; r1 = 0x80FBDE8u;
L_8050094: cyc -= 2; r0 = 0x3001000u;
L_8050096: cyc -= 2; r0 = rd8(r0 + 3);
L_8050098: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805009A: cyc -= 2; ADDS(r0, r0, r1);
L_805009C: cyc -= 2; r0 = ldr32(r0 + 0);
L_805009E: cyc -= 2; r14 = 0x80000A2u;
L_80500A0: cyc -= 2; { u32 t = r14 + 3736; r14 = 0x80500A3u; pc = t & ~1u; goto out; }
L_80500A2: cyc -= 2; r4 = 0x2032EC0u;
L_80500A4: cyc -= 2; r1 = rd8(r4 + 4);
L_80500A6: cyc -= 2; r0 = rd8(r4 + 2);
L_80500A8: cyc -= 2; CMP(r0, r1);
L_80500AA: cyc -= 2; if (fz) goto L_80500C6;
L_80500AC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80500AE: cyc -= 2; w8(r4 + 2, r1);
L_80500B0: cyc -= 2; r1 = 0x3000F50u;
L_80500B2: cyc -= 2; w16(r1 + 10, r0);
L_80500B4: cyc -= 2; w16(r1 + 12, r0);
L_80500B6: cyc -= 2; w16(r1 + 22, r0);
L_80500B8: cyc -= 2; w16(r1 + 24, r0);
L_80500BA: cyc -= 2; w16(r1 + 34, r0);
L_80500BC: cyc -= 2; w16(r1 + 36, r0);
L_80500BE: cyc -= 2; r0 = 0x2000080u;
L_80500C0: cyc -= 2; r1 = 0x30u; NZ(r1);
L_80500C2: cyc -= 2; r14 = 0x801D0C6u;
L_80500C4: cyc -= 2; { u32 t = r14 + 1442; r14 = 0x80500C7u; pc = t & ~1u; goto out; }
L_80500C6: cyc -= 2; r14 = 0x80500CAu;
L_80500C8: cyc -= 2; { u32 t = r14 + 878; r14 = 0x80500CBu; pc = t & ~1u; goto out; }
L_80500CA: cyc -= 2; r1 = 0x80FBDF4u;
L_80500CC: cyc -= 2; r0 = rd8(r4 + 2);
L_80500CE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80500D0: cyc -= 2; ADDS(r0, r0, r1);
L_80500D2: cyc -= 2; r0 = ldr32(r0 + 0);
L_80500D4: cyc -= 2; r14 = 0x80000D8u;
L_80500D6: cyc -= 2; { u32 t = r14 + 3682; r14 = 0x80500D9u; pc = t & ~1u; goto out; }
L_80500D8: cyc -= 2; r4 = 0x2019EE0u;
L_80500DA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80500DC: cyc -= 2; w8(r4 + 0, r0);
L_80500DE: cyc -= 2; r14 = 0x805D0E2u;
L_80500E0: cyc -= 2; { u32 t = r14 + 3942; r14 = 0x80500E3u; pc = t & ~1u; goto out; }
L_80500E2: cyc -= 2; r14 = 0x80500E6u;
L_80500E4: cyc -= 2; { u32 t = r14 + 450; r14 = 0x80500E7u; pc = t & ~1u; goto out; }
L_80500E6: cyc -= 2; r14 = 0x801C0EAu;
L_80500E8: cyc -= 2; { u32 t = r14 + 290; r14 = 0x80500EBu; pc = t & ~1u; goto out; }
L_80500EA: cyc -= 2; r14 = 0x801C0EEu;
L_80500EC: cyc -= 2; { u32 t = r14 + 338; r14 = 0x80500EFu; pc = t & ~1u; goto out; }
L_80500EE: cyc -= 2; r14 = 0x80AD0F2u;
L_80500F0: cyc -= 2; { u32 t = r14 + 98; r14 = 0x80500F3u; pc = t & ~1u; goto out; }
L_80500F2: cyc -= 2; r14 = 0x80AC0F6u;
L_80500F4: cyc -= 2; { u32 t = r14 + 4038; r14 = 0x80500F7u; pc = t & ~1u; goto out; }
L_80500F6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80500F8: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_80500FA: cyc -= 2; r1 = rd8(r0 + 7);
L_80500FC: cyc -= 2; r0 = rd8(r4 + 3);
L_80500FE: cyc -= 2; CMP(r0, r1);
L_8050100: cyc -= 2; if (fz) goto L_8050110;
L_8050102: cyc -= 2; w8(r4 + 3, r1);
L_8050104: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8050106: cyc -= 2; r14 = 0x804F10Au;
L_8050108: cyc -= 2; { u32 t = r14 + 3802; r14 = 0x805010Bu; pc = t & ~1u; goto out; }
L_805010A: cyc -= 2; r0 = 0xFu; NZ(r0);
L_805010C: cyc -= 2; r14 = 0x804F110u;
L_805010E: cyc -= 2; { u32 t = r14 + 3796; r14 = 0x8050111u; pc = t & ~1u; goto out; }
L_8050110: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3623(void)
{
    REGS();
    switch (pc) {
    case 0x8050130u: goto L_8050130;
    case 0x8050132u: goto L_8050132;
    case 0x8050134u: goto L_8050134;
    case 0x8050136u: goto L_8050136;
    case 0x8050138u: goto L_8050138;
    case 0x805013Au: goto L_805013A;
    case 0x805013Cu: goto L_805013C;
    case 0x805013Eu: goto L_805013E;
    case 0x8050140u: goto L_8050140;
    case 0x8050142u: goto L_8050142;
    case 0x8050144u: goto L_8050144;
    case 0x8050146u: goto L_8050146;
    case 0x8050148u: goto L_8050148;
    case 0x805014Au: goto L_805014A;
    case 0x805014Cu: goto L_805014C;
    case 0x805014Eu: goto L_805014E;
    case 0x8050150u: goto L_8050150;
    case 0x8050152u: goto L_8050152;
    case 0x8050154u: goto L_8050154;
    case 0x8050156u: goto L_8050156;
    case 0x8050158u: goto L_8050158;
    case 0x805015Au: goto L_805015A;
    case 0x805015Cu: goto L_805015C;
    case 0x805015Eu: goto L_805015E;
    case 0x8050160u: goto L_8050160;
    case 0x8050162u: goto L_8050162;
    case 0x8050164u: goto L_8050164;
    case 0x8050166u: goto L_8050166;
    case 0x8050168u: goto L_8050168;
    case 0x805016Au: goto L_805016A;
    case 0x805016Cu: goto L_805016C;
    case 0x805016Eu: goto L_805016E;
    case 0x8050170u: goto L_8050170;
    case 0x8050172u: goto L_8050172;
    case 0x8050174u: goto L_8050174;
    case 0x8050176u: goto L_8050176;
    case 0x8050178u: goto L_8050178;
    case 0x805017Au: goto L_805017A;
    case 0x805017Cu: goto L_805017C;
    case 0x805017Eu: goto L_805017E;
    case 0x8050180u: goto L_8050180;
    case 0x8050182u: goto L_8050182;
    case 0x8050184u: goto L_8050184;
    case 0x8050186u: goto L_8050186;
    case 0x8050188u: goto L_8050188;
    case 0x805018Au: goto L_805018A;
    case 0x805018Cu: goto L_805018C;
    case 0x805018Eu: goto L_805018E;
    case 0x8050190u: goto L_8050190;
    case 0x8050192u: goto L_8050192;
    case 0x8050194u: goto L_8050194;
    case 0x8050196u: goto L_8050196;
    case 0x8050198u: goto L_8050198;
    case 0x805019Au: goto L_805019A;
    case 0x805019Cu: goto L_805019C;
    case 0x805019Eu: goto L_805019E;
    case 0x80501A0u: goto L_80501A0;
    case 0x80501A2u: goto L_80501A2;
    case 0x80501A4u: goto L_80501A4;
    case 0x80501A6u: goto L_80501A6;
    case 0x80501A8u: goto L_80501A8;
    case 0x80501AAu: goto L_80501AA;
    case 0x80501ACu: goto L_80501AC;
    case 0x80501AEu: goto L_80501AE;
    case 0x80501B0u: goto L_80501B0;
    case 0x80501B2u: goto L_80501B2;
    case 0x80501B4u: goto L_80501B4;
    case 0x80501B6u: goto L_80501B6;
    case 0x80501B8u: goto L_80501B8;
    case 0x80501BAu: goto L_80501BA;
    case 0x80501BCu: goto L_80501BC;
    case 0x80501BEu: goto L_80501BE;
    case 0x80501C0u: goto L_80501C0;
    case 0x80501C2u: goto L_80501C2;
    case 0x80501C4u: goto L_80501C4;
    case 0x80501C6u: goto L_80501C6;
    case 0x80501C8u: goto L_80501C8;
    case 0x80501CAu: goto L_80501CA;
    case 0x80501CCu: goto L_80501CC;
    case 0x80501CEu: goto L_80501CE;
    case 0x80501D0u: goto L_80501D0;
    case 0x80501D2u: goto L_80501D2;
    case 0x80501D4u: goto L_80501D4;
    case 0x80501D6u: goto L_80501D6;
    case 0x80501D8u: goto L_80501D8;
    case 0x80501DAu: goto L_80501DA;
    case 0x80501DCu: goto L_80501DC;
    case 0x80501DEu: goto L_80501DE;
    case 0x80501E0u: goto L_80501E0;
    case 0x80501E2u: goto L_80501E2;
    case 0x80501E4u: goto L_80501E4;
    case 0x80501E6u: goto L_80501E6;
    case 0x80501E8u: goto L_80501E8;
    case 0x80501EAu: goto L_80501EA;
    case 0x80501ECu: goto L_80501EC;
    case 0x80501EEu: goto L_80501EE;
    case 0x80501F0u: goto L_80501F0;
    case 0x80501F2u: goto L_80501F2;
    case 0x80501F4u: goto L_80501F4;
    case 0x80501F6u: goto L_80501F6;
    case 0x80501F8u: goto L_80501F8;
    case 0x80501FAu: goto L_80501FA;
    case 0x80501FCu: goto L_80501FC;
    case 0x80501FEu: goto L_80501FE;
    case 0x8050200u: goto L_8050200;
    case 0x8050202u: goto L_8050202;
    case 0x8050204u: goto L_8050204;
    case 0x8050206u: goto L_8050206;
    case 0x8050208u: goto L_8050208;
    case 0x805020Au: goto L_805020A;
    case 0x805020Cu: goto L_805020C;
    case 0x805020Eu: goto L_805020E;
    case 0x8050210u: goto L_8050210;
    case 0x8050212u: goto L_8050212;
    case 0x8050214u: goto L_8050214;
    default: goto bad;
    }
L_8050130: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8050132: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8050134: cyc -= 2; r14 = 0x801D138u;
L_8050136: cyc -= 2; { u32 t = r14 + 2448; r14 = 0x8050139u; pc = t & ~1u; goto out; }
L_8050138: cyc -= 2; r14 = 0x80A213Cu;
L_805013A: cyc -= 2; { u32 t = r14 + 2288; r14 = 0x805013Du; pc = t & ~1u; goto out; }
L_805013C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_805013E: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
L_8050140: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8050142: cyc -= 2; r14 = 0x801D146u;
L_8050144: cyc -= 2; { u32 t = r14 + 1314; r14 = 0x8050147u; pc = t & ~1u; goto out; }
L_8050146: cyc -= 2; r14 = 0x805514Au;
L_8050148: cyc -= 2; { u32 t = r14 + 3662; r14 = 0x805014Bu; pc = t & ~1u; goto out; }
L_805014A: cyc -= 2; r14 = 0x805D14Eu;
L_805014C: cyc -= 2; { u32 t = r14 + 3910; r14 = 0x805014Fu; pc = t & ~1u; goto out; }
L_805014E: cyc -= 2; r14 = 0x807F152u;
L_8050150: cyc -= 2; { u32 t = r14 + 3830; r14 = 0x8050153u; pc = t & ~1u; goto out; }
L_8050152: cyc -= 2; r14 = 0x80AD156u;
L_8050154: cyc -= 2; { u32 t = r14 + 894; r14 = 0x8050157u; pc = t & ~1u; goto out; }
L_8050156: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8050158: cyc -= 2; r14 = 0x801C15Cu;
L_805015A: cyc -= 2; { u32 t = r14 + 3716; r14 = 0x805015Du; pc = t & ~1u; goto out; }
L_805015C: cyc -= 2; r0 = 0x200AF00u;
L_805015E: cyc -= 2; r1 = 0xCDu; NZ(r1);
L_8050160: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8050162: cyc -= 2; r14 = 0x801D166u;
L_8050164: cyc -= 2; { u32 t = r14 + 1282; r14 = 0x8050167u; pc = t & ~1u; goto out; }
L_8050166: cyc -= 2; r4 = 0x2019EE0u;
L_8050168: cyc -= 2; r1 = 0xE28u;
L_805016A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805016C: cyc -= 2; r14 = 0x801D170u;
L_805016E: cyc -= 2; { u32 t = r14 + 1272; r14 = 0x8050171u; pc = t & ~1u; goto out; }
L_8050170: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8050172: cyc -= 2; w8(r4 + 3, r0);
L_8050174: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050176: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8050178: cyc -= 2; r0 = rd8(r0 + 7);
L_805017A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805017C: cyc -= 2; CMP(r0, 0x1u);
L_805017E: cyc -= 2; if (!fc || fz) goto L_8050182;
L_8050180: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8050182: cyc -= 2; w8(r4 + 6, r1);
L_8050184: cyc -= 2; r4 = 0x2032EC0u;
L_8050186: cyc -= 2; r1 = 0xEDu; NZ(r1);
L_8050188: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805018A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805018C: cyc -= 2; r14 = 0x801D190u;
L_805018E: cyc -= 2; { u32 t = r14 + 1240; r14 = 0x8050191u; pc = t & ~1u; goto out; }
L_8050190: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8050192: cyc -= 2; w8(r4 + 2, r0);
L_8050194: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8050196: cyc -= 2; r14 = 0x804F19Au;
L_8050198: cyc -= 2; { u32 t = r14 + 3678; r14 = 0x805019Bu; pc = t & ~1u; goto out; }
L_805019A: cyc -= 2; r14 = 0x805519Eu;
L_805019C: cyc -= 2; { u32 t = r14 + 2894; r14 = 0x805019Fu; pc = t & ~1u; goto out; }
L_805019E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80501A0: cyc -= 2; r14 = 0x80501A4u;
L_80501A2: cyc -= 2; { u32 t = r14 + 188; r14 = 0x80501A5u; pc = t & ~1u; goto out; }
L_80501A4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80501A6: cyc -= 2; r14 = 0x80501AAu;
L_80501A8: cyc -= 2; { u32 t = r14 + 182; r14 = 0x80501ABu; pc = t & ~1u; goto out; }
L_80501AA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80501AC: cyc -= 2; r14 = 0x80501B0u;
L_80501AE: cyc -= 2; { u32 t = r14 + 176; r14 = 0x80501B1u; pc = t & ~1u; goto out; }
L_80501B0: cyc -= 2; r14 = 0x80551B4u;
L_80501B2: cyc -= 2; { u32 t = r14 + 3028; r14 = 0x80501B5u; pc = t & ~1u; goto out; }
L_80501B4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80501B6: cyc -= 2; r14 = 0x804F1BAu;
L_80501B8: cyc -= 2; { u32 t = r14 + 3626; r14 = 0x80501BBu; pc = t & ~1u; goto out; }
L_80501BA: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80501BC: cyc -= 2; r14 = 0x801D1C0u;
L_80501BE: cyc -= 2; { u32 t = r14 + 1420; r14 = 0x80501C1u; pc = t & ~1u; goto out; }
L_80501C0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80501C2: cyc -= 2; r0 = 0x48u; NZ(r0);
L_80501C4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80501C6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80501C8: cyc -= 2; r14 = 0x80A11CCu;
L_80501CA: cyc -= 2; { u32 t = r14 + 4016; r14 = 0x80501CDu; pc = t & ~1u; goto out; }
L_80501CC: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80501CE: cyc -= 2; CMP(r4, 0x19u);
L_80501D0: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80501C2u; goto out; } goto L_80501C2; }
L_80501D2: cyc -= 2; r0 = 0x80FBE14u;
L_80501D4: cyc -= 2; r14 = 0x80A61D8u;
L_80501D6: cyc -= 2; { u32 t = r14 + 1740; r14 = 0x80501D9u; pc = t & ~1u; goto out; }
L_80501D8: cyc -= 2; r14 = 0x80501DCu;
L_80501DA: cyc -= 2; { u32 t = r14 + 604; r14 = 0x80501DDu; pc = t & ~1u; goto out; }
L_80501DC: cyc -= 2; r1 = 0x3000F50u;
L_80501DE: cyc -= 2; r2 = ldr16(r1 + 0);
L_80501E0: cyc -= 2; r3 = 0xF8u; NZ(r3);
L_80501E2: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
L_80501E4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80501E6: cyc -= 2; r0 |= r2; NZ(r0);
L_80501E8: cyc -= 2; w16(r1 + 0, r0);
L_80501EA: cyc -= 2; r0 = 0x1E0Bu;
L_80501EC: cyc -= 2; w16(r1 + 44, r0);
L_80501EE: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80501F0: cyc -= 2; ADDS(r2, r2, 0x66u);
L_80501F2: cyc -= 2; r0 = 0x844u;
L_80501F4: cyc -= 2; w16(r2 + 0, r0);
L_80501F6: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80501F8: cyc -= 2; r0 = 0xA0Fu;
L_80501FA: cyc -= 2; w16(r1 + 0, r0);
L_80501FC: cyc -= 2; r0 = 0x2024490u;
L_80501FE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8050200: cyc -= 2; w8(r0 + 0, r1);
L_8050202: cyc -= 2; r0 = 0x3001000u;
L_8050204: cyc -= 2; w8(r0 + 3, r1);
L_8050206: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8050208: cyc -= 2; r14 = 0x80A220Cu;
L_805020A: cyc -= 2; { u32 t = r14 + 2164; r14 = 0x805020Du; pc = t & ~1u; goto out; }
L_805020C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805020E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8050210: cyc -= 2; r14 = 0x804F214u;
L_8050212: cyc -= 2; { u32 t = r14 + 2684; r14 = 0x8050215u; pc = t & ~1u; goto out; }
L_8050214: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050216u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3624(void)
{
    REGS();
    switch (pc) {
    case 0x8050244u: goto L_8050244;
    default: goto bad;
    }
L_8050244: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8050246u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3625(void)
{
    REGS();
    switch (pc) {
    case 0x8050248u: goto L_8050248;
    case 0x805024Au: goto L_805024A;
    case 0x805024Cu: goto L_805024C;
    case 0x805024Eu: goto L_805024E;
    case 0x8050250u: goto L_8050250;
    case 0x8050252u: goto L_8050252;
    case 0x8050254u: goto L_8050254;
    case 0x8050256u: goto L_8050256;
    case 0x8050258u: goto L_8050258;
    default: goto bad;
    }
L_8050248: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805024A: cyc -= 2; r0 = 0x3000FD0u;
L_805024C: cyc -= 2; r0 = rd8(r0 + 0);
L_805024E: cyc -= 2; CMP(r0, 0x0u);
L_8050250: cyc -= 2; if (!fz) goto L_8050258;
L_8050252: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8050254: cyc -= 2; r14 = 0x8055258u;
L_8050256: cyc -= 2; { u32 t = r14 + 2356; r14 = 0x8050259u; pc = t & ~1u; goto out; }
L_8050258: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805025Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3626(void)
{
    REGS();
    switch (pc) {
    case 0x8050260u: goto L_8050260;
    case 0x8050262u: goto L_8050262;
    case 0x8050264u: goto L_8050264;
    case 0x8050266u: goto L_8050266;
    case 0x8050268u: goto L_8050268;
    case 0x805026Au: goto L_805026A;
    case 0x805026Cu: goto L_805026C;
    case 0x805026Eu: goto L_805026E;
    case 0x8050270u: goto L_8050270;
    case 0x8050272u: goto L_8050272;
    case 0x8050274u: goto L_8050274;
    case 0x8050276u: goto L_8050276;
    case 0x8050278u: goto L_8050278;
    case 0x805027Au: goto L_805027A;
    case 0x805027Cu: goto L_805027C;
    case 0x805027Eu: goto L_805027E;
    case 0x8050280u: goto L_8050280;
    case 0x8050282u: goto L_8050282;
    default: goto bad;
    }
L_8050260: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8050262: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8050264: cyc -= 2; r0 = 0x4B4u;
L_8050266: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8050268: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
L_805026A: cyc -= 2; r0 = 0x2019EECu;
L_805026C: cyc -= 2; ADDS(r1, r1, r0);
L_805026E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8050270: cyc -= 2; r14 = 0x807C274u;
L_8050272: cyc -= 2; { u32 t = r14 + 1752; r14 = 0x8050275u; pc = t & ~1u; goto out; }
L_8050274: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8050276: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8050278: cyc -= 2; SUBS(r0, 0u, r0);
L_805027A: cyc -= 2; CMP(r5, r0);
L_805027C: cyc -= 2; if (fz) { pc = 0x805028Cu; goto out; }
L_805027E: cyc -= 2; CMP(r5, 0x0u);
L_8050280: cyc -= 2; if (fz) { pc = 0x8050292u; goto out; }
L_8050282: cyc -= 2; { pc = 0x8050298u; goto out; }
    pc = 0x8050284u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3627(void)
{
    REGS();
    switch (pc) {
    case 0x805028Cu: goto L_805028C;
    case 0x805028Eu: goto L_805028E;
    case 0x8050290u: goto L_8050290;
    case 0x8050292u: goto L_8050292;
    case 0x8050294u: goto L_8050294;
    case 0x8050296u: goto L_8050296;
    case 0x8050298u: goto L_8050298;
    case 0x805029Au: goto L_805029A;
    case 0x805029Cu: goto L_805029C;
    case 0x805029Eu: goto L_805029E;
    case 0x80502A0u: goto L_80502A0;
    default: goto bad;
    }
L_805028C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805028E: cyc -= 2; r14 = 0x807C292u;
L_8050290: cyc -= 2; { u32 t = r14 + 1754; r14 = 0x8050293u; pc = t & ~1u; goto out; }
L_8050292: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8050294: cyc -= 2; r14 = 0x8051298u;
L_8050296: cyc -= 2; { u32 t = r14 + 756; r14 = 0x8050299u; pc = t & ~1u; goto out; }
L_8050298: cyc -= 2; r0 = 0x2019EE0u;
L_805029A: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805029C: cyc -= 2; ADDS(r0, r4, r0);
L_805029E: cyc -= 2; w8(r0 + 0, r5);
L_80502A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80502A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3628(void)
{
    REGS();
    switch (pc) {
    case 0x80502A8u: goto L_80502A8;
    case 0x80502AAu: goto L_80502AA;
    case 0x80502ACu: goto L_80502AC;
    case 0x80502AEu: goto L_80502AE;
    case 0x80502B0u: goto L_80502B0;
    case 0x80502B2u: goto L_80502B2;
    case 0x80502B4u: goto L_80502B4;
    case 0x80502B6u: goto L_80502B6;
    case 0x80502B8u: goto L_80502B8;
    case 0x80502BAu: goto L_80502BA;
    case 0x80502BCu: goto L_80502BC;
    case 0x80502BEu: goto L_80502BE;
    case 0x80502C0u: goto L_80502C0;
    case 0x80502C2u: goto L_80502C2;
    case 0x80502C4u: goto L_80502C4;
    case 0x80502C6u: goto L_80502C6;
    case 0x80502C8u: goto L_80502C8;
    case 0x80502CAu: goto L_80502CA;
    case 0x80502CCu: goto L_80502CC;
    case 0x80502CEu: goto L_80502CE;
    case 0x80502D0u: goto L_80502D0;
    case 0x80502D2u: goto L_80502D2;
    case 0x80502D4u: goto L_80502D4;
    case 0x80502D6u: goto L_80502D6;
    case 0x80502D8u: goto L_80502D8;
    case 0x80502DAu: goto L_80502DA;
    case 0x80502DCu: goto L_80502DC;
    case 0x80502DEu: goto L_80502DE;
    case 0x80502E0u: goto L_80502E0;
    case 0x80502E2u: goto L_80502E2;
    case 0x80502E4u: goto L_80502E4;
    case 0x80502E6u: goto L_80502E6;
    case 0x80502E8u: goto L_80502E8;
    case 0x80502EAu: goto L_80502EA;
    case 0x80502ECu: goto L_80502EC;
    case 0x80502EEu: goto L_80502EE;
    case 0x80502F0u: goto L_80502F0;
    case 0x80502F2u: goto L_80502F2;
    case 0x80502F4u: goto L_80502F4;
    case 0x80502F6u: goto L_80502F6;
    case 0x80502F8u: goto L_80502F8;
    case 0x80502FAu: goto L_80502FA;
    case 0x80502FCu: goto L_80502FC;
    case 0x80502FEu: goto L_80502FE;
    case 0x8050300u: goto L_8050300;
    case 0x8050302u: goto L_8050302;
    case 0x8050304u: goto L_8050304;
    case 0x8050306u: goto L_8050306;
    case 0x8050308u: goto L_8050308;
    case 0x805030Au: goto L_805030A;
    case 0x805030Cu: goto L_805030C;
    case 0x805030Eu: goto L_805030E;
    case 0x8050310u: goto L_8050310;
    case 0x8050312u: goto L_8050312;
    case 0x8050314u: goto L_8050314;
    case 0x8050316u: goto L_8050316;
    case 0x8050318u: goto L_8050318;
    case 0x805031Au: goto L_805031A;
    case 0x805031Cu: goto L_805031C;
    case 0x805031Eu: goto L_805031E;
    case 0x8050320u: goto L_8050320;
    case 0x8050322u: goto L_8050322;
    case 0x8050324u: goto L_8050324;
    case 0x8050326u: goto L_8050326;
    case 0x8050328u: goto L_8050328;
    case 0x805032Au: goto L_805032A;
    default: goto bad;
    }
L_80502A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80502AA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80502AC: cyc -= 2; r4 = 0x2019EE0u;
L_80502AE: cyc -= 2; r0 = rd8(r4 + 1);
L_80502B0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80502B2: cyc -= 2; w8(r4 + 1, r0);
L_80502B4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80502B6: cyc -= 2; CMP(r0, 0x0u);
L_80502B8: cyc -= 2; if (!fz) goto L_80502CC;
L_80502BA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80502BC: cyc -= 2; w8(r4 + 1, r0);
L_80502BE: cyc -= 2; r0 = rd8(r4 + 2);
L_80502C0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80502C2: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80502C4: cyc -= 2; r14 = 0x80002C8u;
L_80502C6: cyc -= 2; { u32 t = r14 + 3176; r14 = 0x80502C9u; pc = t & ~1u; goto out; }
L_80502C8: cyc -= 2; w8(r4 + 2, r0);
L_80502CA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80502CC: cyc -= 2; r0 = rd8(r4 + 2);
L_80502CE: cyc -= 2; CMP(r0, 0x0u);
L_80502D0: cyc -= 2; if (!fz) goto L_80502E6;
L_80502D2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80502D4: cyc -= 2; w8(r4 + 2, r0);
L_80502D6: cyc -= 2; r14 = 0x80002DAu;
L_80502D8: cyc -= 2; { u32 t = r14 + 3006; r14 = 0x80502DBu; pc = t & ~1u; goto out; }
L_80502DA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80502DC: cyc -= 2; r1 &= r0; NZ(r1);
L_80502DE: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80502E0: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80502E2: cyc -= 2; w8(r4 + 1, r1);
L_80502E4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80502E6: cyc -= 2; CMP(r1, 0x0u);
L_80502E8: cyc -= 2; if (fz) goto L_805032A;
L_80502EA: cyc -= 2; r1 = 0x80FBE22u;
L_80502EC: cyc -= 2; r0 = rd8(r4 + 2);
L_80502EE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80502F0: cyc -= 2; ADDS(r0, r0, r1);
L_80502F2: cyc -= 2; r4 = ldr16(r0 + 0);
L_80502F4: cyc -= 2; r0 = 0x85A23D0u;
L_80502F6: cyc -= 2; ADDS(r4, r4, r0);
L_80502F8: cyc -= 2; r1 = 0x11A60u;
L_80502FA: cyc -= 2; ADDS(r0, r4, r1);
L_80502FC: cyc -= 2; r1 = 0xBu; NZ(r1);
L_80502FE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8050300: cyc -= 2; r14 = 0x801D304u;
L_8050302: cyc -= 2; { u32 t = r14 + 1160; r14 = 0x8050305u; pc = t & ~1u; goto out; }
L_8050304: cyc -= 2; r1 = 0x11B60u;
L_8050306: cyc -= 2; ADDS(r0, r4, r1);
L_8050308: cyc -= 2; r1 = 0xCu; NZ(r1);
L_805030A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805030C: cyc -= 2; r14 = 0x801D310u;
L_805030E: cyc -= 2; { u32 t = r14 + 1148; r14 = 0x8050311u; pc = t & ~1u; goto out; }
L_8050310: cyc -= 2; r1 = 0x11C60u;
L_8050312: cyc -= 2; ADDS(r0, r4, r1);
L_8050314: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8050316: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8050318: cyc -= 2; r14 = 0x801D31Cu;
L_805031A: cyc -= 2; { u32 t = r14 + 1136; r14 = 0x805031Du; pc = t & ~1u; goto out; }
L_805031C: cyc -= 2; r0 = 0x11D60u;
L_805031E: cyc -= 2; ADDS(r4, r4, r0);
L_8050320: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8050322: cyc -= 2; r1 = 0xEu; NZ(r1);
L_8050324: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8050326: cyc -= 2; r14 = 0x801D32Au;
L_8050328: cyc -= 2; { u32 t = r14 + 1122; r14 = 0x805032Bu; pc = t & ~1u; goto out; }
L_805032A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805032Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3629(void)
{
    REGS();
    switch (pc) {
    case 0x8050348u: goto L_8050348;
    case 0x805034Au: goto L_805034A;
    case 0x805034Cu: goto L_805034C;
    case 0x805034Eu: goto L_805034E;
    case 0x8050350u: goto L_8050350;
    case 0x8050352u: goto L_8050352;
    case 0x8050354u: goto L_8050354;
    case 0x8050356u: goto L_8050356;
    case 0x8050358u: goto L_8050358;
    case 0x805035Au: goto L_805035A;
    case 0x805035Cu: goto L_805035C;
    case 0x805035Eu: goto L_805035E;
    case 0x8050360u: goto L_8050360;
    case 0x8050362u: goto L_8050362;
    case 0x8050364u: goto L_8050364;
    case 0x8050366u: goto L_8050366;
    case 0x8050368u: goto L_8050368;
    case 0x805036Au: goto L_805036A;
    case 0x805036Cu: goto L_805036C;
    case 0x805036Eu: goto L_805036E;
    case 0x8050370u: goto L_8050370;
    case 0x8050372u: goto L_8050372;
    case 0x8050374u: goto L_8050374;
    case 0x8050376u: goto L_8050376;
    case 0x8050378u: goto L_8050378;
    case 0x805037Au: goto L_805037A;
    case 0x805037Cu: goto L_805037C;
    case 0x805037Eu: goto L_805037E;
    case 0x8050380u: goto L_8050380;
    case 0x8050382u: goto L_8050382;
    case 0x8050384u: goto L_8050384;
    case 0x8050386u: goto L_8050386;
    case 0x8050388u: goto L_8050388;
    case 0x805038Au: goto L_805038A;
    case 0x805038Cu: goto L_805038C;
    case 0x805038Eu: goto L_805038E;
    case 0x8050390u: goto L_8050390;
    case 0x8050392u: goto L_8050392;
    case 0x8050394u: goto L_8050394;
    case 0x8050396u: goto L_8050396;
    case 0x8050398u: goto L_8050398;
    case 0x805039Au: goto L_805039A;
    case 0x805039Cu: goto L_805039C;
    case 0x805039Eu: goto L_805039E;
    case 0x80503A0u: goto L_80503A0;
    case 0x80503A2u: goto L_80503A2;
    case 0x80503A4u: goto L_80503A4;
    case 0x80503A6u: goto L_80503A6;
    case 0x80503A8u: goto L_80503A8;
    case 0x80503AAu: goto L_80503AA;
    case 0x80503ACu: goto L_80503AC;
    case 0x80503AEu: goto L_80503AE;
    case 0x80503B0u: goto L_80503B0;
    case 0x80503B2u: goto L_80503B2;
    case 0x80503B4u: goto L_80503B4;
    case 0x80503B6u: goto L_80503B6;
    case 0x80503B8u: goto L_80503B8;
    case 0x80503BAu: goto L_80503BA;
    default: goto bad;
    }
L_8050348: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805034A: cyc -= 2; r7 = r8_;
L_805034C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_805034E: cyc -= 2; r14 = 0x805E352u;
L_8050350: cyc -= 2; { u32 t = r14 + 2558; r14 = 0x8050353u; pc = t & ~1u; goto out; }
L_8050352: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8050354: cyc -= 2; CMP(r5, 0x0u);
L_8050356: cyc -= 2; if (fz) goto L_80503B6;
L_8050358: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805035A: cyc -= 2; w8(r5 + 2, r0);
L_805035C: cyc -= 2; r0 = 0x5u; NZ(r0);
L_805035E: cyc -= 2; w8(r5 + 3, r0);
L_8050360: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8050362: cyc -= 2; w8(r5 + 1, r0);
L_8050364: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8050366: cyc -= 2; w16(r5 + 4, r0);
L_8050368: cyc -= 2; r0 = 0x2000D00u;
L_805036A: cyc -= 2; w32(r5 + 8, r0);
L_805036C: cyc -= 2; r6 = 0x0u; NZ(r6);
L_805036E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8050370: cyc -= 2; w16(r5 + 6, r0);
L_8050372: cyc -= 2; r0 = ldr32(r5 + 8);
L_8050374: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8050376: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8050378: cyc -= 2; r14 = 0x801D37Cu;
L_805037A: cyc -= 2; { u32 t = r14 + 748; r14 = 0x805037Du; pc = t & ~1u; goto out; }
L_805037C: cyc -= 2; r0 = 0x4B4u;
L_805037E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8050380: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
L_8050382: cyc -= 2; r0 = 0x2019F6Cu;
L_8050384: cyc -= 2; ADDS(r7, r1, r0);
L_8050386: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8050388: cyc -= 2; { u32 v = r6; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_805038A: cyc -= 2; r8_ = r0;
L_805038C: cyc -= 2; ADDS(r6, r6, 0x1u);
L_805038E: cyc -= 2; ADDS(r0, r7, r4);
L_8050390: cyc -= 2; r0 = rd8(r0 + 0);
L_8050392: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8050394: cyc -= 2; r14 = 0x805E398u;
L_8050396: cyc -= 2; { u32 t = r14 + 3788; r14 = 0x8050399u; pc = t & ~1u; goto out; }
L_8050398: cyc -= 2; ADDS(r4, r4, 0x1u);
L_805039A: cyc -= 2; CMP(r4, 0x5u);
L_805039C: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x805038Eu; goto out; } goto L_805038E; }
L_805039E: cyc -= 2; r0 = ldr32(r5 + 8);
L_80503A0: cyc -= 2; r1 = 0x6014000u;
L_80503A2: cyc -= 2; r1 = r1 + r8_;
L_80503A4: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80503A6: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80503A8: cyc -= 2; r14 = 0x801D3ACu;
L_80503AA: cyc -= 2; { u32 t = r14 + 760; r14 = 0x80503ADu; pc = t & ~1u; goto out; }
L_80503AC: cyc -= 2; CMP(r6, 0x2u);
L_80503AE: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805036Eu; goto out; } goto L_805036E; }
L_80503B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80503B2: cyc -= 2; r14 = 0x805E3B6u;
L_80503B4: cyc -= 2; { u32 t = r14 + 2514; r14 = 0x80503B7u; pc = t & ~1u; goto out; }
L_80503B6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80503B8: cyc -= 2; r8_ = r3;
L_80503BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80503BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3630(void)
{
    REGS();
    switch (pc) {
    case 0x80503CCu: goto L_80503CC;
    case 0x80503CEu: goto L_80503CE;
    case 0x80503D0u: goto L_80503D0;
    case 0x80503D2u: goto L_80503D2;
    case 0x80503D4u: goto L_80503D4;
    case 0x80503D6u: goto L_80503D6;
    case 0x80503D8u: goto L_80503D8;
    case 0x80503DAu: goto L_80503DA;
    case 0x80503DCu: goto L_80503DC;
    case 0x80503DEu: goto L_80503DE;
    case 0x80503E0u: goto L_80503E0;
    case 0x80503E2u: goto L_80503E2;
    case 0x80503E4u: goto L_80503E4;
    case 0x80503E6u: goto L_80503E6;
    case 0x80503E8u: goto L_80503E8;
    case 0x80503EAu: goto L_80503EA;
    case 0x80503ECu: goto L_80503EC;
    case 0x80503EEu: goto L_80503EE;
    case 0x80503F0u: goto L_80503F0;
    case 0x80503F2u: goto L_80503F2;
    case 0x80503F4u: goto L_80503F4;
    case 0x80503F6u: goto L_80503F6;
    case 0x80503F8u: goto L_80503F8;
    case 0x80503FAu: goto L_80503FA;
    case 0x80503FCu: goto L_80503FC;
    case 0x80503FEu: goto L_80503FE;
    case 0x8050400u: goto L_8050400;
    case 0x8050402u: goto L_8050402;
    case 0x8050404u: goto L_8050404;
    case 0x8050406u: goto L_8050406;
    case 0x8050408u: goto L_8050408;
    case 0x805040Au: goto L_805040A;
    case 0x805040Cu: goto L_805040C;
    case 0x805040Eu: goto L_805040E;
    case 0x8050410u: goto L_8050410;
    case 0x8050412u: goto L_8050412;
    case 0x8050414u: goto L_8050414;
    case 0x8050416u: goto L_8050416;
    case 0x8050418u: goto L_8050418;
    case 0x805041Au: goto L_805041A;
    case 0x805041Cu: goto L_805041C;
    case 0x805041Eu: goto L_805041E;
    case 0x8050420u: goto L_8050420;
    case 0x8050422u: goto L_8050422;
    case 0x8050424u: goto L_8050424;
    case 0x8050426u: goto L_8050426;
    case 0x8050428u: goto L_8050428;
    case 0x805042Au: goto L_805042A;
    case 0x805042Cu: goto L_805042C;
    case 0x805042Eu: goto L_805042E;
    case 0x8050430u: goto L_8050430;
    default: goto bad;
    }
L_80503CC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80503CE: cyc -= 2; r7 = r8_;
L_80503D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80503D2: cyc -= 2; r14 = 0x805E3D6u;
L_80503D4: cyc -= 2; { u32 t = r14 + 2426; r14 = 0x80503D7u; pc = t & ~1u; goto out; }
L_80503D6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80503D8: cyc -= 2; CMP(r6, 0x0u);
L_80503DA: cyc -= 2; if (fz) goto L_805042C;
L_80503DC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80503DE: cyc -= 2; w8(r6 + 2, r0);
L_80503E0: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80503E2: cyc -= 2; w8(r6 + 3, r0);
L_80503E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80503E6: cyc -= 2; w8(r6 + 1, r0);
L_80503E8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80503EA: cyc -= 2; w16(r6 + 4, r0);
L_80503EC: cyc -= 2; r0 = 0x2000D00u;
L_80503EE: cyc -= 2; w32(r6 + 8, r0);
L_80503F0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80503F2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80503F4: cyc -= 2; w16(r6 + 6, r0);
L_80503F6: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_80503F8: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80503FA: cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r7 = v << 10; NZ(r7); }
L_80503FC: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80503FE: cyc -= 2; r8_ = r1;
L_8050400: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8050402: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8050404: cyc -= 2; r14 = 0x805E408u;
L_8050406: cyc -= 2; { u32 t = r14 + 3676; r14 = 0x8050409u; pc = t & ~1u; goto out; }
L_8050408: cyc -= 2; ADDS(r4, r4, 0x1u);
L_805040A: cyc -= 2; ADDS(r5, r5, 0x1u);
L_805040C: cyc -= 2; CMP(r5, 0xFu);
L_805040E: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8050400u; goto out; } goto L_8050400; }
L_8050410: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8050412: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
L_8050414: cyc -= 2; ADDS(r1, r7, r0);
L_8050416: cyc -= 2; r0 = 0x2000D00u;
L_8050418: cyc -= 2; r2 = 0x80u; NZ(r2);
L_805041A: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_805041C: cyc -= 2; r14 = 0x801D420u;
L_805041E: cyc -= 2; { u32 t = r14 + 644; r14 = 0x8050421u; pc = t & ~1u; goto out; }
L_8050420: cyc -= 2; r1 = r8_;
L_8050422: cyc -= 2; CMP(r1, 0xFu);
L_8050424: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80503F2u; goto out; } goto L_80503F2; }
L_8050426: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8050428: cyc -= 2; r14 = 0x805E42Cu;
L_805042A: cyc -= 2; { u32 t = r14 + 2396; r14 = 0x805042Du; pc = t & ~1u; goto out; }
L_805042C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_805042E: cyc -= 2; r8_ = r3;
L_8050430: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050432u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3631(void)
{
    REGS();
    switch (pc) {
    case 0x8050438u: goto L_8050438;
    case 0x805043Au: goto L_805043A;
    case 0x805043Cu: goto L_805043C;
    case 0x805043Eu: goto L_805043E;
    case 0x8050440u: goto L_8050440;
    case 0x8050442u: goto L_8050442;
    case 0x8050444u: goto L_8050444;
    default: goto bad;
    }
L_8050438: cyc -= 2; r0 = 0x200AF00u;
L_805043A: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_805043C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805043E: cyc -= 2; w16(r0 + 26, r1);
L_8050440: cyc -= 2; r1 = 0x24u; NZ(r1);
L_8050442: cyc -= 2; w16(r0 + 32, r1);
L_8050444: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8050446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3632(void)
{
    REGS();
    switch (pc) {
    case 0x805044Cu: goto L_805044C;
    case 0x805044Eu: goto L_805044E;
    case 0x8050450u: goto L_8050450;
    case 0x8050452u: goto L_8050452;
    case 0x8050454u: goto L_8050454;
    case 0x8050456u: goto L_8050456;
    default: goto bad;
    }
L_805044C: cyc -= 2; r0 = 0x200AF00u;
L_805044E: cyc -= 2; r1 = 0xD0u; NZ(r1);
L_8050450: cyc -= 2; w16(r0 + 26, r1);
L_8050452: cyc -= 2; r1 = 0x24u; NZ(r1);
L_8050454: cyc -= 2; w16(r0 + 32, r1);
L_8050456: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8050458u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3633(void)
{
    REGS();
    switch (pc) {
    case 0x805045Cu: goto L_805045C;
    case 0x805045Eu: goto L_805045E;
    case 0x8050460u: goto L_8050460;
    case 0x8050462u: goto L_8050462;
    case 0x8050464u: goto L_8050464;
    case 0x8050466u: goto L_8050466;
    case 0x8050468u: goto L_8050468;
    case 0x805046Au: goto L_805046A;
    case 0x805046Cu: goto L_805046C;
    case 0x805046Eu: goto L_805046E;
    case 0x8050470u: goto L_8050470;
    case 0x8050472u: goto L_8050472;
    case 0x8050474u: goto L_8050474;
    case 0x8050476u: goto L_8050476;
    default: goto bad;
    }
L_805045C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805045E: cyc -= 2; r1 = 0x80FBE40u;
L_8050460: cyc -= 2; r0 = 0x2000080u;
L_8050462: cyc -= 2; r0 = rd8(r0 + 5);
L_8050464: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8050466: cyc -= 2; ADDS(r0, r0, r1);
L_8050468: cyc -= 2; r0 = ldr32(r0 + 0);
L_805046A: cyc -= 2; r14 = 0x800046Eu;
L_805046C: cyc -= 2; { u32 t = r14 + 2764; r14 = 0x805046Fu; pc = t & ~1u; goto out; }
L_805046E: cyc -= 2; r0 = 0x2019EE0u;
L_8050470: cyc -= 2; r0 = rd8(r0 + 6);
L_8050472: cyc -= 2; r14 = 0x8050476u;
L_8050474: cyc -= 2; { u32 t = r14 + 554; r14 = 0x8050477u; pc = t & ~1u; goto out; }
L_8050476: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050478u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3634(void)
{
    REGS();
    switch (pc) {
    case 0x8050484u: goto L_8050484;
    case 0x8050486u: goto L_8050486;
    case 0x8050488u: goto L_8050488;
    case 0x805048Au: goto L_805048A;
    case 0x805048Cu: goto L_805048C;
    case 0x805048Eu: goto L_805048E;
    case 0x8050490u: goto L_8050490;
    case 0x8050492u: goto L_8050492;
    case 0x8050494u: goto L_8050494;
    case 0x8050496u: goto L_8050496;
    case 0x8050498u: goto L_8050498;
    case 0x805049Au: goto L_805049A;
    case 0x805049Cu: goto L_805049C;
    case 0x805049Eu: goto L_805049E;
    case 0x80504A0u: goto L_80504A0;
    case 0x80504A2u: goto L_80504A2;
    default: goto bad;
    }
L_8050484: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8050486: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8050488: cyc -= 2; r14 = 0x804F48Cu;
L_805048A: cyc -= 2; { u32 t = r14 + 2904; r14 = 0x805048Du; pc = t & ~1u; goto out; }
L_805048C: cyc -= 2; r14 = 0x804F490u;
L_805048E: cyc -= 2; { u32 t = r14 + 3768; r14 = 0x8050491u; pc = t & ~1u; goto out; }
L_8050490: cyc -= 2; r0 = 0x2019EE0u;
L_8050492: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8050494: cyc -= 2; w8(r0 + 7, r1);
L_8050496: cyc -= 2; r0 = rd8(r0 + 6);
L_8050498: cyc -= 2; r14 = 0x805049Cu;
L_805049A: cyc -= 2; { u32 t = r14 + 672; r14 = 0x805049Du; pc = t & ~1u; goto out; }
L_805049C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805049E: cyc -= 2; r14 = 0x80A64A2u;
L_80504A0: cyc -= 2; { u32 t = r14 + 1130; r14 = 0x80504A3u; pc = t & ~1u; goto out; }
L_80504A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80504A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3635(void)
{
    REGS();
    switch (pc) {
    case 0x80504A8u: goto L_80504A8;
    case 0x80504AAu: goto L_80504AA;
    case 0x80504ACu: goto L_80504AC;
    case 0x80504AEu: goto L_80504AE;
    case 0x80504B0u: goto L_80504B0;
    case 0x80504B2u: goto L_80504B2;
    case 0x80504B4u: goto L_80504B4;
    case 0x80504B6u: goto L_80504B6;
    case 0x80504B8u: goto L_80504B8;
    case 0x80504BAu: goto L_80504BA;
    default: goto bad;
    }
L_80504A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80504AA: cyc -= 2; r1 = 0x80FBE4Cu;
L_80504AC: cyc -= 2; r0 = 0x2000080u;
L_80504AE: cyc -= 2; r0 = rd8(r0 + 6);
L_80504B0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80504B2: cyc -= 2; ADDS(r0, r0, r1);
L_80504B4: cyc -= 2; r0 = ldr32(r0 + 0);
L_80504B6: cyc -= 2; r14 = 0x80004BAu;
L_80504B8: cyc -= 2; { u32 t = r14 + 2688; r14 = 0x80504BBu; pc = t & ~1u; goto out; }
L_80504BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80504BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3636(void)
{
    REGS();
    switch (pc) {
    case 0x80504C4u: goto L_80504C4;
    case 0x80504C6u: goto L_80504C6;
    case 0x80504C8u: goto L_80504C8;
    case 0x80504CAu: goto L_80504CA;
    case 0x80504CCu: goto L_80504CC;
    case 0x80504CEu: goto L_80504CE;
    case 0x80504D0u: goto L_80504D0;
    case 0x80504D2u: goto L_80504D2;
    case 0x80504D4u: goto L_80504D4;
    case 0x80504D6u: goto L_80504D6;
    case 0x80504D8u: goto L_80504D8;
    case 0x80504DAu: goto L_80504DA;
    case 0x80504DCu: goto L_80504DC;
    case 0x80504DEu: goto L_80504DE;
    case 0x80504E0u: goto L_80504E0;
    case 0x80504E2u: goto L_80504E2;
    case 0x80504E4u: goto L_80504E4;
    case 0x80504E6u: goto L_80504E6;
    case 0x80504E8u: goto L_80504E8;
    case 0x80504EAu: goto L_80504EA;
    case 0x80504ECu: goto L_80504EC;
    case 0x80504EEu: goto L_80504EE;
    case 0x80504F0u: goto L_80504F0;
    case 0x80504F2u: goto L_80504F2;
    case 0x80504F4u: goto L_80504F4;
    case 0x80504F6u: goto L_80504F6;
    case 0x80504F8u: goto L_80504F8;
    case 0x80504FAu: goto L_80504FA;
    case 0x80504FCu: goto L_80504FC;
    case 0x80504FEu: goto L_80504FE;
    default: goto bad;
    }
L_80504C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80504C6: cyc -= 2; r0 = 0x3000FD0u;
L_80504C8: cyc -= 2; r0 = rd8(r0 + 0);
L_80504CA: cyc -= 2; CMP(r0, 0x0u);
L_80504CC: cyc -= 2; if (!fz) { pc = 0x8050518u; goto out; }
L_80504CE: cyc -= 2; r4 = 0x2019EE0u;
L_80504D0: cyc -= 2; r1 = rd8(r4 + 7);
L_80504D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80504D4: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80504D6: cyc -= 2; ADDS(r0, r1, r0);
L_80504D8: cyc -= 2; r0 = rd8(r0 + 0);
L_80504DA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80504DC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80504DE: cyc -= 2; CMP(r0, 0x0u);
L_80504E0: cyc -= 2; if (fz) { pc = 0x805050Cu; goto out; }
L_80504E2: cyc -= 2; CMP(r0, 0x1u);
L_80504E4: cyc -= 2; if (fz) { pc = 0x8050512u; goto out; }
L_80504E6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80504E8: cyc -= 2; r14 = 0x80514ECu;
L_80504EA: cyc -= 2; { u32 t = r14 + 160; r14 = 0x80504EDu; pc = t & ~1u; goto out; }
L_80504EC: cyc -= 2; r1 = rd8(r4 + 7);
L_80504EE: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80504F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80504F2: cyc -= 2; r14 = 0x804F4F6u;
L_80504F4: cyc -= 2; { u32 t = r14 + 2654; r14 = 0x80504F7u; pc = t & ~1u; goto out; }
L_80504F6: cyc -= 2; r1 = 0x2000080u;
L_80504F8: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80504FA: cyc -= 2; w16(r1 + 8, r0);
L_80504FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80504FE: cyc -= 2; { pc = 0x8050516u; goto out; }
    pc = 0x8050500u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3637(void)
{
    REGS();
    switch (pc) {
    case 0x805050Cu: goto L_805050C;
    case 0x805050Eu: goto L_805050E;
    case 0x8050510u: goto L_8050510;
    case 0x8050512u: goto L_8050512;
    case 0x8050514u: goto L_8050514;
    case 0x8050516u: goto L_8050516;
    case 0x8050518u: goto L_8050518;
    default: goto bad;
    }
L_805050C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805050E: cyc -= 2; r14 = 0x8051512u;
L_8050510: cyc -= 2; { u32 t = r14 + 122; r14 = 0x8050513u; pc = t & ~1u; goto out; }
L_8050512: cyc -= 2; r1 = 0x2000080u;
L_8050514: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8050516: cyc -= 2; w8(r1 + 6, r0);
L_8050518: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805051Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3638(void)
{
    REGS();
    switch (pc) {
    case 0x8050520u: goto L_8050520;
    case 0x8050522u: goto L_8050522;
    case 0x8050524u: goto L_8050524;
    case 0x8050526u: goto L_8050526;
    case 0x8050528u: goto L_8050528;
    case 0x805052Au: goto L_805052A;
    case 0x805052Cu: goto L_805052C;
    case 0x805052Eu: goto L_805052E;
    case 0x8050530u: goto L_8050530;
    case 0x8050532u: goto L_8050532;
    case 0x8050534u: goto L_8050534;
    case 0x8050536u: goto L_8050536;
    case 0x8050538u: goto L_8050538;
    case 0x805053Au: goto L_805053A;
    default: goto bad;
    }
L_8050520: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8050522: cyc -= 2; r2 = 0x2000080u;
L_8050524: cyc -= 2; r0 = ldr16(r2 + 8);
L_8050526: cyc -= 2; CMP(r0, 0x0u);
L_8050528: cyc -= 2; if (!fz) { pc = 0x8050544u; goto out; }
L_805052A: cyc -= 2; r0 = 0x3000FF0u;
L_805052C: cyc -= 2; r1 = ldr16(r0 + 2);
L_805052E: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8050530: cyc -= 2; r0 &= r1; NZ(r0);
L_8050532: cyc -= 2; CMP(r0, 0x0u);
L_8050534: cyc -= 2; if (fz) { pc = 0x8050548u; goto out; }
L_8050536: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8050538: cyc -= 2; w8(r2 + 6, r0);
L_805053A: cyc -= 2; { pc = 0x8050548u; goto out; }
    pc = 0x805053Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3639(void)
{
    REGS();
    switch (pc) {
    case 0x8050544u: goto L_8050544;
    case 0x8050546u: goto L_8050546;
    case 0x8050548u: goto L_8050548;
    default: goto bad;
    }
L_8050544: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8050546: cyc -= 2; w16(r2 + 8, r0);
L_8050548: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805054Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3640(void)
{
    REGS();
    switch (pc) {
    case 0x805054Cu: goto L_805054C;
    case 0x805054Eu: goto L_805054E;
    case 0x8050550u: goto L_8050550;
    case 0x8050552u: goto L_8050552;
    case 0x8050554u: goto L_8050554;
    case 0x8050556u: goto L_8050556;
    case 0x8050558u: goto L_8050558;
    case 0x805055Au: goto L_805055A;
    case 0x805055Cu: goto L_805055C;
    case 0x805055Eu: goto L_805055E;
    case 0x8050560u: goto L_8050560;
    case 0x8050562u: goto L_8050562;
    case 0x8050564u: goto L_8050564;
    case 0x8050566u: goto L_8050566;
    case 0x8050568u: goto L_8050568;
    default: goto bad;
    }
L_805054C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805054E: cyc -= 2; r14 = 0x804F552u;
L_8050550: cyc -= 2; { u32 t = r14 + 2670; r14 = 0x8050553u; pc = t & ~1u; goto out; }
L_8050552: cyc -= 2; r1 = 0x2019EE0u;
L_8050554: cyc -= 2; r0 = rd8(r1 + 7);
L_8050556: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8050558: cyc -= 2; w8(r1 + 7, r0);
L_805055A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805055C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_805055E: cyc -= 2; CMP(r0, 0x2u);
L_8050560: cyc -= 2; if (!fc || fz) { pc = 0x8050570u; goto out; }
L_8050562: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8050564: cyc -= 2; r14 = 0x80A6568u;
L_8050566: cyc -= 2; { u32 t = r14 + 932; r14 = 0x8050569u; pc = t & ~1u; goto out; }
L_8050568: cyc -= 2; { pc = 0x8050576u; goto out; }
    pc = 0x805056Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3641(void)
{
    REGS();
    switch (pc) {
    case 0x8050570u: goto L_8050570;
    case 0x8050572u: goto L_8050572;
    case 0x8050574u: goto L_8050574;
    case 0x8050576u: goto L_8050576;
    default: goto bad;
    }
L_8050570: cyc -= 2; r1 = 0x2000080u;
L_8050572: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8050574: cyc -= 2; w8(r1 + 6, r0);
L_8050576: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3642(void)
{
    REGS();
    switch (pc) {
    case 0x805057Cu: goto L_805057C;
    case 0x805057Eu: goto L_805057E;
    case 0x8050580u: goto L_8050580;
    case 0x8050582u: goto L_8050582;
    case 0x8050584u: goto L_8050584;
    case 0x8050586u: goto L_8050586;
    case 0x8050588u: goto L_8050588;
    case 0x805058Au: goto L_805058A;
    case 0x805058Cu: goto L_805058C;
    case 0x805058Eu: goto L_805058E;
    case 0x8050590u: goto L_8050590;
    case 0x8050592u: goto L_8050592;
    case 0x8050594u: goto L_8050594;
    case 0x8050596u: goto L_8050596;
    case 0x8050598u: goto L_8050598;
    case 0x805059Au: goto L_805059A;
    case 0x805059Cu: goto L_805059C;
    case 0x805059Eu: goto L_805059E;
    case 0x80505A0u: goto L_80505A0;
    case 0x80505A2u: goto L_80505A2;
    case 0x80505A4u: goto L_80505A4;
    case 0x80505A6u: goto L_80505A6;
    case 0x80505A8u: goto L_80505A8;
    case 0x80505AAu: goto L_80505AA;
    case 0x80505ACu: goto L_80505AC;
    case 0x80505AEu: goto L_80505AE;
    case 0x80505B0u: goto L_80505B0;
    case 0x80505B2u: goto L_80505B2;
    case 0x80505B4u: goto L_80505B4;
    case 0x80505B6u: goto L_80505B6;
    case 0x80505B8u: goto L_80505B8;
    case 0x80505BAu: goto L_80505BA;
    case 0x80505BCu: goto L_80505BC;
    case 0x80505BEu: goto L_80505BE;
    case 0x80505C0u: goto L_80505C0;
    case 0x80505C2u: goto L_80505C2;
    case 0x80505C4u: goto L_80505C4;
    case 0x80505C6u: goto L_80505C6;
    case 0x80505C8u: goto L_80505C8;
    case 0x80505CAu: goto L_80505CA;
    case 0x80505CCu: goto L_80505CC;
    case 0x80505CEu: goto L_80505CE;
    case 0x80505D0u: goto L_80505D0;
    case 0x80505D2u: goto L_80505D2;
    case 0x80505D4u: goto L_80505D4;
    default: goto bad;
    }
L_805057C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805057E: cyc -= 2; r3 = 0x2019EE0u;
L_8050580: cyc -= 2; r0 = rd8(r3 + 0);
L_8050582: cyc -= 2; CMP(r0, 0x0u);
L_8050584: cyc -= 2; if (fz) goto L_8050588;
L_8050586: cyc -= 2; { pc = 0x8050694u; goto out; }
L_8050588: cyc -= 2; r4 = rd8(r3 + 6);
L_805058A: cyc -= 2; r0 = 0x3000FF0u;
L_805058C: cyc -= 2; r2 = ldr16(r0 + 2);
L_805058E: cyc -= 2; r1 = ldr16(r0 + 0);
L_8050590: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050592: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8050594: cyc -= 2; r0 &= r1; NZ(r0);
L_8050596: cyc -= 2; CMP(r0, 0x0u);
L_8050598: cyc -= 2; if (fz) goto L_80505B0;
L_805059A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805059C: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805059E: cyc -= 2; ADDS(r0, r4, r0);
L_80505A0: cyc -= 2; r0 = rd8(r0 + 0);
L_80505A2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80505A4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80505A6: cyc -= 2; CMP(r0, 0x1u);
L_80505A8: cyc -= 2; if (!fz) goto L_80505B0;
L_80505AA: cyc -= 2; r0 = 0xC1u; NZ(r0);
L_80505AC: cyc -= 2; SUBS(r0, 0u, r0);
L_80505AE: cyc -= 2; r2 &= r0; NZ(r2);
L_80505B0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80505B2: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_80505B4: cyc -= 2; r0 = rd8(r0 + 7);
L_80505B6: cyc -= 2; r6 = 0x3u; NZ(r6);
L_80505B8: cyc -= 2; CMP(r0, 0x1u);
L_80505BA: cyc -= 2; if (!fc || fz) goto L_80505BE;
L_80505BC: cyc -= 2; r6 = 0x4u; NZ(r6);
L_80505BE: cyc -= 2; r0 = 0x2032EC0u;
L_80505C0: cyc -= 2; r5 = rd8(r0 + 2);
L_80505C2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80505C4: cyc -= 2; CMP(r2, 0x40u);
L_80505C6: cyc -= 2; if (fz) { pc = 0x80505F2u; goto out; }
L_80505C8: cyc -= 2; CMP(r2, 0x40u);
L_80505CA: cyc -= 2; if (fc && !fz) { pc = 0x80505E4u; goto out; }
L_80505CC: cyc -= 2; CMP(r2, 0x1u);
L_80505CE: cyc -= 2; if (fz) { pc = 0x805061Cu; goto out; }
L_80505D0: cyc -= 2; CMP(r2, 0x8u);
L_80505D2: cyc -= 2; if (fz) { pc = 0x805061Cu; goto out; }
L_80505D4: cyc -= 2; { pc = 0x805064Cu; goto out; }
    pc = 0x80505D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3643(void)
{
    REGS();
    switch (pc) {
    case 0x80505E4u: goto L_80505E4;
    case 0x80505E6u: goto L_80505E6;
    case 0x80505E8u: goto L_80505E8;
    case 0x80505EAu: goto L_80505EA;
    case 0x80505ECu: goto L_80505EC;
    case 0x80505EEu: goto L_80505EE;
    case 0x80505F0u: goto L_80505F0;
    case 0x80505F2u: goto L_80505F2;
    case 0x80505F4u: goto L_80505F4;
    case 0x80505F6u: goto L_80505F6;
    case 0x80505F8u: goto L_80505F8;
    case 0x80505FAu: goto L_80505FA;
    case 0x80505FCu: goto L_80505FC;
    case 0x80505FEu: goto L_80505FE;
    case 0x8050600u: goto L_8050600;
    case 0x8050602u: goto L_8050602;
    case 0x8050604u: goto L_8050604;
    case 0x8050606u: goto L_8050606;
    case 0x8050608u: goto L_8050608;
    case 0x805060Au: goto L_805060A;
    case 0x805060Cu: goto L_805060C;
    case 0x805060Eu: goto L_805060E;
    case 0x8050610u: goto L_8050610;
    case 0x8050612u: goto L_8050612;
    case 0x8050614u: goto L_8050614;
    case 0x8050616u: goto L_8050616;
    default: goto bad;
    }
L_80505E4: cyc -= 2; CMP(r2, 0x80u);
L_80505E6: cyc -= 2; if (fz) goto L_80505FA;
L_80505E8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80505EA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80505EC: cyc -= 2; CMP(r2, r0);
L_80505EE: cyc -= 2; if (fz) goto L_8050604;
L_80505F0: cyc -= 2; { pc = 0x805064Cu; goto out; }
L_80505F2: cyc -= 2; CMP(r4, 0x0u);
L_80505F4: cyc -= 2; if (fz || fn != fv) { pc = 0x805064Cu; goto out; }
L_80505F6: cyc -= 2; SUBS(r4, r4, 0x1u);
L_80505F8: cyc -= 2; { pc = 0x805064Cu; goto out; }
L_80505FA: cyc -= 2; SUBS(r0, r6, 0x1u);
L_80505FC: cyc -= 2; CMP(r0, r4);
L_80505FE: cyc -= 2; if (fz || fn != fv) { pc = 0x805064Cu; goto out; }
L_8050600: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8050602: cyc -= 2; { pc = 0x805064Cu; goto out; }
L_8050604: cyc -= 2; r0 = 0x2019EE0u;
L_8050606: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8050608: cyc -= 2; ADDS(r0, r4, r0);
L_805060A: cyc -= 2; r0 = rd8(r0 + 0);
L_805060C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805060E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8050610: cyc -= 2; CMP(r0, 0x1u);
L_8050612: cyc -= 2; if (!fz) { pc = 0x805064Cu; goto out; }
L_8050614: cyc -= 2; r5 = 0x3u; NZ(r5);
L_8050616: cyc -= 2; { pc = 0x805064Cu; goto out; }
    pc = 0x8050618u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3644(void)
{
    REGS();
    switch (pc) {
    case 0x805061Cu: goto L_805061C;
    case 0x805061Eu: goto L_805061E;
    case 0x8050620u: goto L_8050620;
    case 0x8050622u: goto L_8050622;
    case 0x8050624u: goto L_8050624;
    case 0x8050626u: goto L_8050626;
    case 0x8050628u: goto L_8050628;
    case 0x805062Au: goto L_805062A;
    case 0x805062Cu: goto L_805062C;
    case 0x805062Eu: goto L_805062E;
    case 0x8050630u: goto L_8050630;
    case 0x8050632u: goto L_8050632;
    case 0x8050634u: goto L_8050634;
    case 0x8050636u: goto L_8050636;
    case 0x8050638u: goto L_8050638;
    case 0x805063Au: goto L_805063A;
    case 0x805063Cu: goto L_805063C;
    case 0x805063Eu: goto L_805063E;
    default: goto bad;
    }
L_805061C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805061E: cyc -= 2; r14 = 0x804F622u;
L_8050620: cyc -= 2; { u32 t = r14 + 2614; r14 = 0x8050623u; pc = t & ~1u; goto out; }
L_8050622: cyc -= 2; CMP(r4, 0x3u);
L_8050624: cyc -= 2; if (!fz) goto L_805062A;
L_8050626: cyc -= 2; r5 = 0x2u; NZ(r5);
L_8050628: cyc -= 2; { pc = 0x805064Au; goto out; }
L_805062A: cyc -= 2; r0 = 0x2019EE0u;
L_805062C: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805062E: cyc -= 2; ADDS(r0, r4, r0);
L_8050630: cyc -= 2; r0 = rd8(r0 + 0);
L_8050632: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8050634: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8050636: cyc -= 2; CMP(r0, 0x0u);
L_8050638: cyc -= 2; if (fz) { pc = 0x8050644u; goto out; }
L_805063A: cyc -= 2; CMP(r0, 0x1u);
L_805063C: cyc -= 2; if (fz) { pc = 0x8050648u; goto out; }
L_805063E: cyc -= 2; { pc = 0x805064Au; goto out; }
    pc = 0x8050640u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3645(void)
{
    REGS();
    switch (pc) {
    case 0x8050644u: goto L_8050644;
    case 0x8050646u: goto L_8050646;
    case 0x8050648u: goto L_8050648;
    case 0x805064Au: goto L_805064A;
    case 0x805064Cu: goto L_805064C;
    case 0x805064Eu: goto L_805064E;
    case 0x8050650u: goto L_8050650;
    case 0x8050652u: goto L_8050652;
    case 0x8050654u: goto L_8050654;
    case 0x8050656u: goto L_8050656;
    case 0x8050658u: goto L_8050658;
    case 0x805065Au: goto L_805065A;
    case 0x805065Cu: goto L_805065C;
    case 0x805065Eu: goto L_805065E;
    case 0x8050660u: goto L_8050660;
    case 0x8050662u: goto L_8050662;
    case 0x8050664u: goto L_8050664;
    case 0x8050666u: goto L_8050666;
    case 0x8050668u: goto L_8050668;
    case 0x805066Au: goto L_805066A;
    case 0x805066Cu: goto L_805066C;
    case 0x805066Eu: goto L_805066E;
    case 0x8050670u: goto L_8050670;
    case 0x8050672u: goto L_8050672;
    case 0x8050674u: goto L_8050674;
    case 0x8050676u: goto L_8050676;
    case 0x8050678u: goto L_8050678;
    case 0x805067Au: goto L_805067A;
    case 0x805067Cu: goto L_805067C;
    case 0x805067Eu: goto L_805067E;
    case 0x8050680u: goto L_8050680;
    case 0x8050682u: goto L_8050682;
    case 0x8050684u: goto L_8050684;
    case 0x8050686u: goto L_8050686;
    case 0x8050688u: goto L_8050688;
    case 0x805068Au: goto L_805068A;
    case 0x805068Cu: goto L_805068C;
    case 0x805068Eu: goto L_805068E;
    case 0x8050690u: goto L_8050690;
    case 0x8050692u: goto L_8050692;
    case 0x8050694u: goto L_8050694;
    default: goto bad;
    }
L_8050644: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8050646: cyc -= 2; goto L_805064A;
L_8050648: cyc -= 2; r5 = 0x4u; NZ(r5);
L_805064A: cyc -= 2; r1 = 0x2032EC0u;
L_805064C: cyc -= 2; r0 = rd8(r1 + 2);
L_805064E: cyc -= 2; CMP(r0, r5);
L_8050650: cyc -= 2; if (fz) goto L_805065E;
L_8050652: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8050654: cyc -= 2; r14 = 0x804F658u;
L_8050656: cyc -= 2; { u32 t = r14 + 2464; r14 = 0x8050659u; pc = t & ~1u; goto out; }
L_8050658: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_805065A: cyc -= 2; r14 = 0x80A265Eu;
L_805065C: cyc -= 2; { u32 t = r14 + 1058; r14 = 0x805065Fu; pc = t & ~1u; goto out; }
L_805065E: cyc -= 2; ADDS(r0, r4, r6);
L_8050660: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8050662: cyc -= 2; r14 = 0x8000666u;
L_8050664: cyc -= 2; { u32 t = r14 + 2250; r14 = 0x8050667u; pc = t & ~1u; goto out; }
L_8050666: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8050668: cyc -= 2; r5 = 0x2019EE0u;
L_805066A: cyc -= 2; r0 = rd8(r5 + 6);
L_805066C: cyc -= 2; CMP(r0, r4);
L_805066E: cyc -= 2; if (fz) goto L_805067E;
L_8050670: cyc -= 2; w8(r5 + 6, r4);
L_8050672: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8050674: cyc -= 2; r14 = 0x8050678u;
L_8050676: cyc -= 2; { u32 t = r14 + 196; r14 = 0x8050679u; pc = t & ~1u; goto out; }
L_8050678: cyc -= 2; r0 = 0x69u; NZ(r0);
L_805067A: cyc -= 2; r14 = 0x80A267Eu;
L_805067C: cyc -= 2; { u32 t = r14 + 1026; r14 = 0x805067Fu; pc = t & ~1u; goto out; }
L_805067E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8050680: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8050682: cyc -= 2; r5 = rd8(r5 + 6);
L_8050684: cyc -= 2; ADDS(r0, r0, r5);
L_8050686: cyc -= 2; r0 = rd8(r0 + 0);
L_8050688: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805068A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_805068C: cyc -= 2; CMP(r0, 0x1u);
L_805068E: cyc -= 2; if (!fz) goto L_8050694;
L_8050690: cyc -= 2; r14 = 0x804F694u;
L_8050692: cyc -= 2; { u32 t = r14 + 3512; r14 = 0x8050695u; pc = t & ~1u; goto out; }
L_8050694: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050696u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3646(void)
{
    REGS();
    switch (pc) {
    case 0x80506A0u: goto L_80506A0;
    case 0x80506A2u: goto L_80506A2;
    case 0x80506A4u: goto L_80506A4;
    case 0x80506A6u: goto L_80506A6;
    case 0x80506A8u: goto L_80506A8;
    case 0x80506AAu: goto L_80506AA;
    case 0x80506ACu: goto L_80506AC;
    case 0x80506AEu: goto L_80506AE;
    case 0x80506B0u: goto L_80506B0;
    case 0x80506B2u: goto L_80506B2;
    case 0x80506B4u: goto L_80506B4;
    case 0x80506B6u: goto L_80506B6;
    case 0x80506B8u: goto L_80506B8;
    case 0x80506BAu: goto L_80506BA;
    case 0x80506BCu: goto L_80506BC;
    case 0x80506BEu: goto L_80506BE;
    case 0x80506C0u: goto L_80506C0;
    case 0x80506C2u: goto L_80506C2;
    case 0x80506C4u: goto L_80506C4;
    case 0x80506C6u: goto L_80506C6;
    case 0x80506C8u: goto L_80506C8;
    case 0x80506CAu: goto L_80506CA;
    case 0x80506CCu: goto L_80506CC;
    case 0x80506CEu: goto L_80506CE;
    case 0x80506D0u: goto L_80506D0;
    case 0x80506D2u: goto L_80506D2;
    case 0x80506D4u: goto L_80506D4;
    case 0x80506D6u: goto L_80506D6;
    case 0x80506D8u: goto L_80506D8;
    case 0x80506DAu: goto L_80506DA;
    case 0x80506DCu: goto L_80506DC;
    case 0x80506DEu: goto L_80506DE;
    case 0x80506E0u: goto L_80506E0;
    case 0x80506E2u: goto L_80506E2;
    case 0x80506E4u: goto L_80506E4;
    case 0x80506E6u: goto L_80506E6;
    case 0x80506E8u: goto L_80506E8;
    case 0x80506EAu: goto L_80506EA;
    case 0x80506ECu: goto L_80506EC;
    case 0x80506EEu: goto L_80506EE;
    case 0x80506F0u: goto L_80506F0;
    case 0x80506F2u: goto L_80506F2;
    case 0x80506F4u: goto L_80506F4;
    case 0x80506F6u: goto L_80506F6;
    case 0x80506F8u: goto L_80506F8;
    case 0x80506FAu: goto L_80506FA;
    case 0x80506FCu: goto L_80506FC;
    case 0x80506FEu: goto L_80506FE;
    case 0x8050700u: goto L_8050700;
    case 0x8050702u: goto L_8050702;
    case 0x8050704u: goto L_8050704;
    case 0x8050706u: goto L_8050706;
    case 0x8050708u: goto L_8050708;
    case 0x805070Au: goto L_805070A;
    case 0x805070Cu: goto L_805070C;
    case 0x805070Eu: goto L_805070E;
    case 0x8050710u: goto L_8050710;
    case 0x8050712u: goto L_8050712;
    case 0x8050714u: goto L_8050714;
    case 0x8050716u: goto L_8050716;
    case 0x8050718u: goto L_8050718;
    case 0x805071Au: goto L_805071A;
    case 0x805071Cu: goto L_805071C;
    case 0x805071Eu: goto L_805071E;
    case 0x8050720u: goto L_8050720;
    case 0x8050722u: goto L_8050722;
    case 0x8050724u: goto L_8050724;
    case 0x8050726u: goto L_8050726;
    case 0x8050728u: goto L_8050728;
    case 0x805072Au: goto L_805072A;
    case 0x805072Cu: goto L_805072C;
    case 0x805072Eu: goto L_805072E;
    case 0x8050730u: goto L_8050730;
    default: goto bad;
    }
L_80506A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80506A2: cyc -= 2; r1 = 0x2019EE0u;
L_80506A4: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80506A6: cyc -= 2; ADDS(r0, r0, r1);
L_80506A8: cyc -= 2; r0 = rd8(r0 + 0);
L_80506AA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80506AC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80506AE: cyc -= 2; CMP(r0, 0x1u);
L_80506B0: cyc -= 2; if (!fz) goto L_8050730;
L_80506B2: cyc -= 2; r4 = 0x3001010u;
L_80506B4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80506B6: cyc -= 2; w16(r4 + 4, r0);
L_80506B8: cyc -= 2; w16(r4 + 6, r0);
L_80506BA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80506BC: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80506BE: cyc -= 2; w16(r4 + 8, r0);
L_80506C0: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80506C2: cyc -= 2; r14 = 0x807B6C6u;
L_80506C4: cyc -= 2; { u32 t = r14 + 3554; r14 = 0x80506C7u; pc = t & ~1u; goto out; }
L_80506C6: cyc -= 2; CMP(r0, 0x0u);
L_80506C8: cyc -= 2; if (fz) goto L_80506DC;
L_80506CA: cyc -= 2; r0 = 0xA2u; NZ(r0);
L_80506CC: cyc -= 2; w16(r4 + 0, r0);
L_80506CE: cyc -= 2; r0 = 0x36u; NZ(r0);
L_80506D0: cyc -= 2; w16(r4 + 2, r0);
L_80506D2: cyc -= 2; r0 = 0xA2u; NZ(r0);
L_80506D4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80506D6: cyc -= 2; r1 = 0x24u; NZ(r1);
L_80506D8: cyc -= 2; r14 = 0x80AC6DCu;
L_80506DA: cyc -= 2; { u32 t = r14 + 2780; r14 = 0x80506DDu; pc = t & ~1u; goto out; }
L_80506DC: cyc -= 2; r0 = 0x41u; NZ(r0);
L_80506DE: cyc -= 2; r14 = 0x807B6E2u;
L_80506E0: cyc -= 2; { u32 t = r14 + 3526; r14 = 0x80506E3u; pc = t & ~1u; goto out; }
L_80506E2: cyc -= 2; CMP(r0, 0x0u);
L_80506E4: cyc -= 2; if (fz) goto L_80506F8;
L_80506E6: cyc -= 2; r0 = 0x96u; NZ(r0);
L_80506E8: cyc -= 2; w16(r4 + 0, r0);
L_80506EA: cyc -= 2; r0 = 0x3Du; NZ(r0);
L_80506EC: cyc -= 2; w16(r4 + 2, r0);
L_80506EE: cyc -= 2; r0 = 0xA2u; NZ(r0);
L_80506F0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80506F2: cyc -= 2; r1 = 0x22u; NZ(r1);
L_80506F4: cyc -= 2; r14 = 0x80AC6F8u;
L_80506F6: cyc -= 2; { u32 t = r14 + 2752; r14 = 0x80506F9u; pc = t & ~1u; goto out; }
L_80506F8: cyc -= 2; r0 = 0x42u; NZ(r0);
L_80506FA: cyc -= 2; r14 = 0x807B6FEu;
L_80506FC: cyc -= 2; { u32 t = r14 + 3498; r14 = 0x80506FFu; pc = t & ~1u; goto out; }
L_80506FE: cyc -= 2; CMP(r0, 0x0u);
L_8050700: cyc -= 2; if (fz) goto L_8050714;
L_8050702: cyc -= 2; r0 = 0xAEu; NZ(r0);
L_8050704: cyc -= 2; w16(r4 + 0, r0);
L_8050706: cyc -= 2; r0 = 0x3Du; NZ(r0);
L_8050708: cyc -= 2; w16(r4 + 2, r0);
L_805070A: cyc -= 2; r0 = 0xA2u; NZ(r0);
L_805070C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805070E: cyc -= 2; r1 = 0x23u; NZ(r1);
L_8050710: cyc -= 2; r14 = 0x80AC714u;
L_8050712: cyc -= 2; { u32 t = r14 + 2724; r14 = 0x8050715u; pc = t & ~1u; goto out; }
L_8050714: cyc -= 2; r0 = 0x43u; NZ(r0);
L_8050716: cyc -= 2; r14 = 0x807B71Au;
L_8050718: cyc -= 2; { u32 t = r14 + 3470; r14 = 0x805071Bu; pc = t & ~1u; goto out; }
L_805071A: cyc -= 2; CMP(r0, 0x0u);
L_805071C: cyc -= 2; if (fz) goto L_8050730;
L_805071E: cyc -= 2; r0 = 0xA2u; NZ(r0);
L_8050720: cyc -= 2; w16(r4 + 0, r0);
L_8050722: cyc -= 2; r0 = 0x44u; NZ(r0);
L_8050724: cyc -= 2; w16(r4 + 2, r0);
L_8050726: cyc -= 2; r0 = 0xA2u; NZ(r0);
L_8050728: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805072A: cyc -= 2; r1 = 0x21u; NZ(r1);
L_805072C: cyc -= 2; r14 = 0x80AC730u;
L_805072E: cyc -= 2; { u32 t = r14 + 2696; r14 = 0x8050731u; pc = t & ~1u; goto out; }
L_8050730: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3647(void)
{
    REGS();
    switch (pc) {
    case 0x805073Cu: goto L_805073C;
    case 0x805073Eu: goto L_805073E;
    case 0x8050740u: goto L_8050740;
    case 0x8050742u: goto L_8050742;
    case 0x8050744u: goto L_8050744;
    case 0x8050746u: goto L_8050746;
    case 0x8050748u: goto L_8050748;
    case 0x805074Au: goto L_805074A;
    case 0x805074Cu: goto L_805074C;
    case 0x805074Eu: goto L_805074E;
    case 0x8050750u: goto L_8050750;
    case 0x8050752u: goto L_8050752;
    case 0x8050754u: goto L_8050754;
    case 0x8050756u: goto L_8050756;
    case 0x8050758u: goto L_8050758;
    case 0x805075Au: goto L_805075A;
    case 0x805075Cu: goto L_805075C;
    case 0x805075Eu: goto L_805075E;
    case 0x8050760u: goto L_8050760;
    case 0x8050762u: goto L_8050762;
    case 0x8050764u: goto L_8050764;
    case 0x8050766u: goto L_8050766;
    case 0x8050768u: goto L_8050768;
    case 0x805076Au: goto L_805076A;
    case 0x805076Cu: goto L_805076C;
    case 0x805076Eu: goto L_805076E;
    default: goto bad;
    }
L_805073C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805073E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8050740: cyc -= 2; r14 = 0x804F744u;
L_8050742: cyc -= 2; { u32 t = r14 + 2324; r14 = 0x8050745u; pc = t & ~1u; goto out; }
L_8050744: cyc -= 2; r5 = 0x2021F30u;
L_8050746: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8050748: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_805074A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805074C: cyc -= 2; r14 = 0x801C750u;
L_805074E: cyc -= 2; { u32 t = r14 + 3864; r14 = 0x8050751u; pc = t & ~1u; goto out; }
L_8050750: cyc -= 2; r0 = 0x2019EE0u;
L_8050752: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8050754: cyc -= 2; ADDS(r4, r4, r0);
L_8050756: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8050758: cyc -= 2; r0 = ldrsb(r4 + r0);
L_805075A: cyc -= 2; CMP(r0, 0x1u);
L_805075C: cyc -= 2; if (!fz) goto L_8050768;
L_805075E: cyc -= 2; r1 = 0xA7u; NZ(r1);
L_8050760: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8050762: cyc -= 2; ADDS(r0, r5, r1);
L_8050764: cyc -= 2; r14 = 0x8050768u;
L_8050766: cyc -= 2; { u32 t = r14 + 20; r14 = 0x8050769u; pc = t & ~1u; goto out; }
L_8050768: cyc -= 2; r1 = 0x3000F50u;
L_805076A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805076C: cyc -= 2; w16(r1 + 26, r0);
L_805076E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050770u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3648(void)
{
    REGS();
    switch (pc) {
    case 0x805077Cu: goto L_805077C;
    case 0x805077Eu: goto L_805077E;
    case 0x8050780u: goto L_8050780;
    case 0x8050782u: goto L_8050782;
    case 0x8050784u: goto L_8050784;
    case 0x8050786u: goto L_8050786;
    case 0x8050788u: goto L_8050788;
    case 0x805078Au: goto L_805078A;
    case 0x805078Cu: goto L_805078C;
    case 0x805078Eu: goto L_805078E;
    case 0x8050790u: goto L_8050790;
    case 0x8050792u: goto L_8050792;
    case 0x8050794u: goto L_8050794;
    case 0x8050796u: goto L_8050796;
    case 0x8050798u: goto L_8050798;
    case 0x805079Au: goto L_805079A;
    case 0x805079Cu: goto L_805079C;
    case 0x805079Eu: goto L_805079E;
    case 0x80507A0u: goto L_80507A0;
    case 0x80507A2u: goto L_80507A2;
    case 0x80507A4u: goto L_80507A4;
    case 0x80507A6u: goto L_80507A6;
    case 0x80507A8u: goto L_80507A8;
    case 0x80507AAu: goto L_80507AA;
    case 0x80507ACu: goto L_80507AC;
    case 0x80507AEu: goto L_80507AE;
    case 0x80507B0u: goto L_80507B0;
    case 0x80507B2u: goto L_80507B2;
    case 0x80507B4u: goto L_80507B4;
    case 0x80507B6u: goto L_80507B6;
    case 0x80507B8u: goto L_80507B8;
    case 0x80507BAu: goto L_80507BA;
    case 0x80507BCu: goto L_80507BC;
    case 0x80507BEu: goto L_80507BE;
    case 0x80507C0u: goto L_80507C0;
    case 0x80507C2u: goto L_80507C2;
    case 0x80507C4u: goto L_80507C4;
    case 0x80507C6u: goto L_80507C6;
    case 0x80507C8u: goto L_80507C8;
    case 0x80507CAu: goto L_80507CA;
    case 0x80507CCu: goto L_80507CC;
    case 0x80507CEu: goto L_80507CE;
    case 0x80507D0u: goto L_80507D0;
    case 0x80507D2u: goto L_80507D2;
    case 0x80507D4u: goto L_80507D4;
    case 0x80507D6u: goto L_80507D6;
    case 0x80507D8u: goto L_80507D8;
    case 0x80507DAu: goto L_80507DA;
    case 0x80507DCu: goto L_80507DC;
    case 0x80507DEu: goto L_80507DE;
    case 0x80507E0u: goto L_80507E0;
    case 0x80507E2u: goto L_80507E2;
    case 0x80507E4u: goto L_80507E4;
    case 0x80507E6u: goto L_80507E6;
    case 0x80507E8u: goto L_80507E8;
    case 0x80507EAu: goto L_80507EA;
    case 0x80507ECu: goto L_80507EC;
    case 0x80507EEu: goto L_80507EE;
    case 0x80507F0u: goto L_80507F0;
    case 0x80507F2u: goto L_80507F2;
    case 0x80507F4u: goto L_80507F4;
    case 0x80507F6u: goto L_80507F6;
    case 0x80507F8u: goto L_80507F8;
    case 0x80507FAu: goto L_80507FA;
    case 0x80507FCu: goto L_80507FC;
    case 0x80507FEu: goto L_80507FE;
    case 0x8050800u: goto L_8050800;
    case 0x8050802u: goto L_8050802;
    case 0x8050804u: goto L_8050804;
    case 0x8050806u: goto L_8050806;
    case 0x8050808u: goto L_8050808;
    case 0x805080Au: goto L_805080A;
    case 0x805080Cu: goto L_805080C;
    case 0x805080Eu: goto L_805080E;
    case 0x8050810u: goto L_8050810;
    case 0x8050812u: goto L_8050812;
    case 0x8050814u: goto L_8050814;
    case 0x8050816u: goto L_8050816;
    case 0x8050818u: goto L_8050818;
    case 0x805081Au: goto L_805081A;
    case 0x805081Cu: goto L_805081C;
    case 0x805081Eu: goto L_805081E;
    case 0x8050820u: goto L_8050820;
    case 0x8050822u: goto L_8050822;
    case 0x8050824u: goto L_8050824;
    case 0x8050826u: goto L_8050826;
    case 0x8050828u: goto L_8050828;
    case 0x805082Au: goto L_805082A;
    case 0x805082Cu: goto L_805082C;
    case 0x805082Eu: goto L_805082E;
    case 0x8050830u: goto L_8050830;
    case 0x8050832u: goto L_8050832;
    case 0x8050834u: goto L_8050834;
    case 0x8050836u: goto L_8050836;
    case 0x8050838u: goto L_8050838;
    case 0x805083Au: goto L_805083A;
    case 0x805083Cu: goto L_805083C;
    case 0x805083Eu: goto L_805083E;
    case 0x8050840u: goto L_8050840;
    case 0x8050842u: goto L_8050842;
    case 0x8050844u: goto L_8050844;
    case 0x8050846u: goto L_8050846;
    case 0x8050848u: goto L_8050848;
    case 0x805084Au: goto L_805084A;
    case 0x805084Cu: goto L_805084C;
    case 0x805084Eu: goto L_805084E;
    case 0x8050850u: goto L_8050850;
    case 0x8050852u: goto L_8050852;
    case 0x8050854u: goto L_8050854;
    default: goto bad;
    }
L_805077C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805077E: cyc -= 2; r7 = r10;
L_8050780: cyc -= 2; r6 = r9;
L_8050782: cyc -= 2; r5 = r8_;
L_8050784: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8050786: cyc -= 2; r13 -= 8;
L_8050788: cyc -= 2; w32(r13 + 0, r0);
L_805078A: cyc -= 2; r1 = 0x2002A40u;
L_805078C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805078E: cyc -= 2; ADDS(r0, r0, 0xAAu);
L_8050790: cyc -= 2; r0 = rd8(r0 + 0);
L_8050792: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_8050794: cyc -= 2; CMP(r2, 0x0u);
L_8050796: cyc -= 2; if (!fz) goto L_805079A;
L_8050798: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805079A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805079C: cyc -= 2; ADDS(r0, r0, 0xABu);
L_805079E: cyc -= 2; r0 = rd8(r0 + 0);
L_80507A0: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_80507A2: cyc -= 2; CMP(r3, 0x0u);
L_80507A4: cyc -= 2; if (fz) goto L_805084A;
L_80507A6: cyc -= 2; CMP(r2, r3);
L_80507A8: cyc -= 2; if (fz || fn != fv) goto L_80507AC;
L_80507AA: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80507AC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80507AE: cyc -= 2; r0 &= r2; NZ(r0);
L_80507B0: cyc -= 2; w32(r13 + 4, r0);
L_80507B2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80507B4: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r5 = (u32)((s32)v >> 2); NZ(r5); }
L_80507B6: cyc -= 2; r12 = r5;
L_80507B8: cyc -= 2; CMP(r5, 0xAu);
L_80507BA: cyc -= 2; if (fz || fn != fv) goto L_80507C0;
L_80507BC: cyc -= 2; r2 = 0xAu; NZ(r2);
L_80507BE: cyc -= 2; r12 = r2;
L_80507C0: cyc -= 2; ADDS(r6, r5, 0x0u);
L_80507C2: cyc -= 2; SUBS(r6, r6, 0xAu);
L_80507C4: cyc -= 2; r9 = r6;
L_80507C6: cyc -= 2; CMP(r6, 0x0u);
L_80507C8: cyc -= 2; if (fn == fv) goto L_80507CE;
L_80507CA: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80507CC: cyc -= 2; r9 = r7;
L_80507CE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80507D0: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r3 = (u32)((s32)v >> 2); NZ(r3); }
L_80507D2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80507D4: cyc -= 2; CMP(r3, 0xAu);
L_80507D6: cyc -= 2; if (fz || fn != fv) goto L_80507DA;
L_80507D8: cyc -= 2; r3 = 0xAu; NZ(r3);
L_80507DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80507DC: cyc -= 2; SUBS(r4, r4, 0xAu);
L_80507DE: cyc -= 2; r2 = ldr32(r13 + 0);
L_80507E0: cyc -= 2; r0 = 0xF24Cu;
L_80507E2: cyc -= 2; r10 = r0;
L_80507E4: cyc -= 2; w16(r2 + 0, r0);
L_80507E6: cyc -= 2; r1 = 0x40000D4u;
L_80507E8: cyc -= 2; r7 = 0xAu; NZ(r7);
L_80507EA: cyc -= 2; r8_ = r7;
L_80507EC: cyc -= 2; r0 = r8_;
L_80507EE: cyc -= 2; r7 = r12;
L_80507F0: cyc -= 2; SUBS(r0, r0, r7);
L_80507F2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80507F4: cyc -= 2; r7 = 0x80FBE58u;
L_80507F6: cyc -= 2; r12 = r7;
L_80507F8: cyc -= 2; r0 = r0 + r12;
L_80507FA: cyc -= 2; w32(r1 + 0, r0);
L_80507FC: cyc -= 2; ADDS(r0, r2, 0x2u);
L_80507FE: cyc -= 2; w32(r1 + 4, r0);
L_8050800: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050802: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8050804: cyc -= 2; r3 |= r0; NZ(r3);
L_8050806: cyc -= 2; w32(r1 + 8, r3);
L_8050808: cyc -= 2; r0 = ldr32(r1 + 8);
L_805080A: cyc -= 2; CMP(r4, 0x0u);
L_805080C: cyc -= 2; if (fz || fn != fv) goto L_805082E;
L_805080E: cyc -= 2; ADDS(r2, r2, 0x40u);
L_8050810: cyc -= 2; r3 = r10;
L_8050812: cyc -= 2; w16(r2 + 0, r3);
L_8050814: cyc -= 2; r7 = r8_;
L_8050816: cyc -= 2; r3 = r9;
L_8050818: cyc -= 2; SUBS(r0, r7, r3);
L_805081A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805081C: cyc -= 2; r0 = r0 + r12;
L_805081E: cyc -= 2; w32(r1 + 0, r0);
L_8050820: cyc -= 2; ADDS(r0, r2, 0x2u);
L_8050822: cyc -= 2; w32(r1 + 4, r0);
L_8050824: cyc -= 2; r7 = 0x80u; NZ(r7);
L_8050826: cyc -= 2; { u32 v = r7; fc = (v >> 8) & 1; r7 = v << 24; NZ(r7); }
L_8050828: cyc -= 2; r4 |= r7; NZ(r4);
L_805082A: cyc -= 2; w32(r1 + 8, r4);
L_805082C: cyc -= 2; r0 = ldr32(r1 + 8);
L_805082E: cyc -= 2; r0 = ldr32(r13 + 4);
L_8050830: cyc -= 2; CMP(r0, 0x0u);
L_8050832: cyc -= 2; if (fz) goto L_805084A;
L_8050834: cyc -= 2; r2 = ldr32(r13 + 0);
L_8050836: cyc -= 2; CMP(r5, 0x9u);
L_8050838: cyc -= 2; if (fz || fn != fv) goto L_805083E;
L_805083A: cyc -= 2; ADDS(r5, r6, 0x0u);
L_805083C: cyc -= 2; ADDS(r2, r2, 0x40u);
L_805083E: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8050840: cyc -= 2; ADDS(r0, r0, r2);
L_8050842: cyc -= 2; r2 = ldr32(r13 + 4);
L_8050844: cyc -= 2; r3 = 0xFFFFF24Du;
L_8050846: cyc -= 2; ADDS(r1, r2, r3);
L_8050848: cyc -= 2; w16(r0 + 2, r1);
L_805084A: cyc -= 2; r13 += 8;
L_805084C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_805084E: cyc -= 2; r8_ = r3;
L_8050850: cyc -= 2; r9 = r4;
L_8050852: cyc -= 2; r10 = r5;
L_8050854: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3649(void)
{
    REGS();
    switch (pc) {
    case 0x805086Cu: goto L_805086C;
    case 0x805086Eu: goto L_805086E;
    case 0x8050870u: goto L_8050870;
    case 0x8050872u: goto L_8050872;
    case 0x8050874u: goto L_8050874;
    case 0x8050876u: goto L_8050876;
    case 0x8050878u: goto L_8050878;
    case 0x805087Au: goto L_805087A;
    case 0x805087Cu: goto L_805087C;
    case 0x805087Eu: goto L_805087E;
    case 0x8050880u: goto L_8050880;
    case 0x8050882u: goto L_8050882;
    case 0x8050884u: goto L_8050884;
    case 0x8050886u: goto L_8050886;
    default: goto bad;
    }
L_805086C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805086E: cyc -= 2; r1 = 0x80FBE80u;
L_8050870: cyc -= 2; r0 = 0x2000080u;
L_8050872: cyc -= 2; r0 = rd8(r0 + 5);
L_8050874: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8050876: cyc -= 2; ADDS(r0, r0, r1);
L_8050878: cyc -= 2; r0 = ldr32(r0 + 0);
L_805087A: cyc -= 2; r14 = 0x800087Eu;
L_805087C: cyc -= 2; { u32 t = r14 + 1724; r14 = 0x805087Fu; pc = t & ~1u; goto out; }
L_805087E: cyc -= 2; r0 = 0x2019EE0u;
L_8050880: cyc -= 2; r0 = rd8(r0 + 6);
L_8050882: cyc -= 2; r14 = 0x804F886u;
L_8050884: cyc -= 2; { u32 t = r14 + 3610; r14 = 0x8050887u; pc = t & ~1u; goto out; }
L_8050886: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050888u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3650(void)
{
    REGS();
    switch (pc) {
    case 0x8050894u: goto L_8050894;
    case 0x8050896u: goto L_8050896;
    case 0x8050898u: goto L_8050898;
    case 0x805089Au: goto L_805089A;
    case 0x805089Cu: goto L_805089C;
    case 0x805089Eu: goto L_805089E;
    case 0x80508A0u: goto L_80508A0;
    case 0x80508A2u: goto L_80508A2;
    case 0x80508A4u: goto L_80508A4;
    case 0x80508A6u: goto L_80508A6;
    case 0x80508A8u: goto L_80508A8;
    case 0x80508AAu: goto L_80508AA;
    case 0x80508ACu: goto L_80508AC;
    case 0x80508AEu: goto L_80508AE;
    case 0x80508B0u: goto L_80508B0;
    case 0x80508B2u: goto L_80508B2;
    case 0x80508B4u: goto L_80508B4;
    case 0x80508B6u: goto L_80508B6;
    default: goto bad;
    }
L_8050894: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8050896: cyc -= 2; r0 = 0x2019EE0u;
L_8050898: cyc -= 2; r0 = rd8(r0 + 0);
L_805089A: cyc -= 2; CMP(r0, 0x0u);
L_805089C: cyc -= 2; if (fz) goto L_80508A0;
L_805089E: cyc -= 2; { pc = 0x80509A0u; goto out; }
L_80508A0: cyc -= 2; r0 = 0x2000080u;
L_80508A2: cyc -= 2; r4 = rd8(r0 + 1);
L_80508A4: cyc -= 2; r0 = 0x3000FF0u;
L_80508A6: cyc -= 2; r0 = ldr16(r0 + 2);
L_80508A8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80508AA: cyc -= 2; CMP(r0, 0x1Fu);
L_80508AC: cyc -= 2; if (fc && !fz) { pc = 0x8050984u; goto out; }
L_80508AE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80508B0: cyc -= 2; r1 = 0x80508C8u;
L_80508B2: cyc -= 2; ADDS(r0, r0, r1);
L_80508B4: cyc -= 2; r0 = ldr32(r0 + 0);
L_80508B6: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80508B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3651(void)
{
    REGS();
    switch (pc) {
    case 0x8050948u: goto L_8050948;
    case 0x805094Au: goto L_805094A;
    case 0x805094Cu: goto L_805094C;
    case 0x805094Eu: goto L_805094E;
    case 0x8050950u: goto L_8050950;
    case 0x8050952u: goto L_8050952;
    case 0x8050954u: goto L_8050954;
    case 0x8050956u: goto L_8050956;
    case 0x8050958u: goto L_8050958;
    case 0x805095Au: goto L_805095A;
    case 0x805095Cu: goto L_805095C;
    case 0x805095Eu: goto L_805095E;
    case 0x8050960u: goto L_8050960;
    case 0x8050962u: goto L_8050962;
    case 0x8050964u: goto L_8050964;
    default: goto bad;
    }
L_8050948: cyc -= 2; CMP(r4, 0x0u);
L_805094A: cyc -= 2; if (!fz) goto L_8050952;
L_805094C: cyc -= 2; r0 = 0x80080000u;
L_805094E: cyc -= 2; r14 = 0x80A2952u;
L_8050950: cyc -= 2; { u32 t = r14 + 302; r14 = 0x8050953u; pc = t & ~1u; goto out; }
L_8050952: cyc -= 2; r1 = 0x2000080u;
L_8050954: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8050956: cyc -= 2; w16(r1 + 8, r0);
L_8050958: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805095A: cyc -= 2; r14 = 0x80A595Eu;
L_805095C: cyc -= 2; { u32 t = r14 + 4014; r14 = 0x805095Fu; pc = t & ~1u; goto out; }
L_805095E: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8050960: cyc -= 2; r14 = 0x80A2964u;
L_8050962: cyc -= 2; { u32 t = r14 + 284; r14 = 0x8050965u; pc = t & ~1u; goto out; }
L_8050964: cyc -= 2; { pc = 0x8050984u; goto out; }
    pc = 0x8050966u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3652(void)
{
    REGS();
    switch (pc) {
    case 0x8050970u: goto L_8050970;
    case 0x8050972u: goto L_8050972;
    case 0x8050974u: goto L_8050974;
    case 0x8050976u: goto L_8050976;
    case 0x8050978u: goto L_8050978;
    case 0x805097Au: goto L_805097A;
    case 0x805097Cu: goto L_805097C;
    case 0x805097Eu: goto L_805097E;
    case 0x8050980u: goto L_8050980;
    case 0x8050982u: goto L_8050982;
    case 0x8050984u: goto L_8050984;
    case 0x8050986u: goto L_8050986;
    case 0x8050988u: goto L_8050988;
    case 0x805098Au: goto L_805098A;
    case 0x805098Cu: goto L_805098C;
    case 0x805098Eu: goto L_805098E;
    case 0x8050990u: goto L_8050990;
    case 0x8050992u: goto L_8050992;
    case 0x8050994u: goto L_8050994;
    case 0x8050996u: goto L_8050996;
    case 0x8050998u: goto L_8050998;
    case 0x805099Au: goto L_805099A;
    case 0x805099Cu: goto L_805099C;
    case 0x805099Eu: goto L_805099E;
    case 0x80509A0u: goto L_80509A0;
    default: goto bad;
    }
L_8050970: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_8050972: cyc -= 2; r14 = 0x80A2976u;
L_8050974: cyc -= 2; { u32 t = r14 + 266; r14 = 0x8050977u; pc = t & ~1u; goto out; }
L_8050976: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8050978: cyc -= 2; r14 = 0x804F97Cu;
L_805097A: cyc -= 2; { u32 t = r14 + 1660; r14 = 0x805097Du; pc = t & ~1u; goto out; }
L_805097C: cyc -= 2; goto L_8050984;
L_805097E: cyc -= 2; SUBS(r4, r4, 0x1u);
L_8050980: cyc -= 2; goto L_8050984;
L_8050982: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8050984: cyc -= 2; CMP(r4, 0x0u);
L_8050986: cyc -= 2; if (fn == fv) goto L_805098A;
L_8050988: cyc -= 2; r4 = 0x0u; NZ(r4);
L_805098A: cyc -= 2; CMP(r4, 0x2u);
L_805098C: cyc -= 2; if (fz || fn != fv) goto L_8050990;
L_805098E: cyc -= 2; r4 = 0x2u; NZ(r4);
L_8050990: cyc -= 2; r1 = 0x2000080u;
L_8050992: cyc -= 2; r0 = rd8(r1 + 1);
L_8050994: cyc -= 2; CMP(r0, r4);
L_8050996: cyc -= 2; if (fz) goto L_80509A0;
L_8050998: cyc -= 2; w8(r1 + 1, r4);
L_805099A: cyc -= 2; r0 = 0x69u; NZ(r0);
L_805099C: cyc -= 2; r14 = 0x80A29A0u;
L_805099E: cyc -= 2; { u32 t = r14 + 224; r14 = 0x80509A1u; pc = t & ~1u; goto out; }
L_80509A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80509A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3653(void)
{
    REGS();
    switch (pc) {
    case 0x80509A8u: goto L_80509A8;
    case 0x80509AAu: goto L_80509AA;
    case 0x80509ACu: goto L_80509AC;
    case 0x80509AEu: goto L_80509AE;
    case 0x80509B0u: goto L_80509B0;
    case 0x80509B2u: goto L_80509B2;
    case 0x80509B4u: goto L_80509B4;
    case 0x80509B6u: goto L_80509B6;
    case 0x80509B8u: goto L_80509B8;
    case 0x80509BAu: goto L_80509BA;
    case 0x80509BCu: goto L_80509BC;
    case 0x80509BEu: goto L_80509BE;
    case 0x80509C0u: goto L_80509C0;
    case 0x80509C2u: goto L_80509C2;
    default: goto bad;
    }
L_80509A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80509AA: cyc -= 2; r1 = 0x2000080u;
L_80509AC: cyc -= 2; r0 = ldr16(r1 + 8);
L_80509AE: cyc -= 2; CMP(r0, 0x0u);
L_80509B0: cyc -= 2; if (!fz) { pc = 0x80509D4u; goto out; }
L_80509B2: cyc -= 2; r0 = rd8(r1 + 1);
L_80509B4: cyc -= 2; CMP(r0, 0x1u);
L_80509B6: cyc -= 2; if (fz) { pc = 0x80509C8u; goto out; }
L_80509B8: cyc -= 2; CMP(r0, 0x1u);
L_80509BA: cyc -= 2; if (fz || fn != fv) goto L_80509C0;
L_80509BC: cyc -= 2; CMP(r0, 0x2u);
L_80509BE: cyc -= 2; if (fz) { pc = 0x80509CCu; goto out; }
L_80509C0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80509C2: cyc -= 2; { pc = 0x80509CEu; goto out; }
    pc = 0x80509C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3654(void)
{
    REGS();
    switch (pc) {
    case 0x80509C8u: goto L_80509C8;
    case 0x80509CAu: goto L_80509CA;
    case 0x80509CCu: goto L_80509CC;
    case 0x80509CEu: goto L_80509CE;
    case 0x80509D0u: goto L_80509D0;
    case 0x80509D2u: goto L_80509D2;
    case 0x80509D4u: goto L_80509D4;
    case 0x80509D6u: goto L_80509D6;
    case 0x80509D8u: goto L_80509D8;
    default: goto bad;
    }
L_80509C8: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80509CA: cyc -= 2; goto L_80509CE;
L_80509CC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80509CE: cyc -= 2; r14 = 0x804F9D2u;
L_80509D0: cyc -= 2; { u32 t = r14 + 1574; r14 = 0x80509D3u; pc = t & ~1u; goto out; }
L_80509D2: cyc -= 2; goto L_80509D8;
L_80509D4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80509D6: cyc -= 2; w16(r1 + 8, r0);
L_80509D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80509DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3655(void)
{
    REGS();
    switch (pc) {
    case 0x80509DCu: goto L_80509DC;
    case 0x80509DEu: goto L_80509DE;
    case 0x80509E0u: goto L_80509E0;
    case 0x80509E2u: goto L_80509E2;
    case 0x80509E4u: goto L_80509E4;
    case 0x80509E6u: goto L_80509E6;
    case 0x80509E8u: goto L_80509E8;
    case 0x80509EAu: goto L_80509EA;
    case 0x80509ECu: goto L_80509EC;
    case 0x80509EEu: goto L_80509EE;
    default: goto bad;
    }
L_80509DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80509DE: cyc -= 2; r1 = 0x80FBE88u;
L_80509E0: cyc -= 2; r0 = 0x2000080u;
L_80509E2: cyc -= 2; r0 = rd8(r0 + 5);
L_80509E4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80509E6: cyc -= 2; ADDS(r0, r0, r1);
L_80509E8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80509EA: cyc -= 2; r14 = 0x80009EEu;
L_80509EC: cyc -= 2; { u32 t = r14 + 1356; r14 = 0x80509EFu; pc = t & ~1u; goto out; }
L_80509EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80509F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3656(void)
{
    REGS();
    switch (pc) {
    case 0x80509F8u: goto L_80509F8;
    case 0x80509FAu: goto L_80509FA;
    case 0x80509FCu: goto L_80509FC;
    case 0x80509FEu: goto L_80509FE;
    case 0x8050A00u: goto L_8050A00;
    case 0x8050A02u: goto L_8050A02;
    case 0x8050A04u: goto L_8050A04;
    case 0x8050A06u: goto L_8050A06;
    case 0x8050A08u: goto L_8050A08;
    case 0x8050A0Au: goto L_8050A0A;
    case 0x8050A0Cu: goto L_8050A0C;
    case 0x8050A0Eu: goto L_8050A0E;
    case 0x8050A10u: goto L_8050A10;
    case 0x8050A12u: goto L_8050A12;
    case 0x8050A14u: goto L_8050A14;
    case 0x8050A16u: goto L_8050A16;
    case 0x8050A18u: goto L_8050A18;
    case 0x8050A1Au: goto L_8050A1A;
    default: goto bad;
    }
L_80509F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80509FA: cyc -= 2; r0 = 0x20344B0u;
L_80509FC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80509FE: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8050A00: cyc -= 2; r14 = 0x801CA04u;
L_8050A02: cyc -= 2; { u32 t = r14 + 3172; r14 = 0x8050A05u; pc = t & ~1u; goto out; }
L_8050A04: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8050A06: cyc -= 2; r14 = 0x804FA0Au;
L_8050A08: cyc -= 2; { u32 t = r14 + 1498; r14 = 0x8050A0Bu; pc = t & ~1u; goto out; }
L_8050A0A: cyc -= 2; r1 = 0x2000080u;
L_8050A0C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050A0E: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8050A10: cyc -= 2; r0 = rd8(r0 + 7);
L_8050A12: cyc -= 2; w8(r1 + 4, r0);
L_8050A14: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8050A16: cyc -= 2; r14 = 0x80A5A1Au;
L_8050A18: cyc -= 2; { u32 t = r14 + 3826; r14 = 0x8050A1Bu; pc = t & ~1u; goto out; }
L_8050A1A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050A1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3657(void)
{
    REGS();
    switch (pc) {
    case 0x8050A24u: goto L_8050A24;
    case 0x8050A26u: goto L_8050A26;
    case 0x8050A28u: goto L_8050A28;
    case 0x8050A2Au: goto L_8050A2A;
    case 0x8050A2Cu: goto L_8050A2C;
    case 0x8050A2Eu: goto L_8050A2E;
    case 0x8050A30u: goto L_8050A30;
    case 0x8050A32u: goto L_8050A32;
    case 0x8050A34u: goto L_8050A34;
    case 0x8050A36u: goto L_8050A36;
    case 0x8050A38u: goto L_8050A38;
    case 0x8050A3Au: goto L_8050A3A;
    case 0x8050A3Cu: goto L_8050A3C;
    case 0x8050A3Eu: goto L_8050A3E;
    case 0x8050A40u: goto L_8050A40;
    case 0x8050A42u: goto L_8050A42;
    case 0x8050A44u: goto L_8050A44;
    case 0x8050A46u: goto L_8050A46;
    case 0x8050A48u: goto L_8050A48;
    default: goto bad;
    }
L_8050A24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8050A26: cyc -= 2; r0 = 0x2019EE0u;
L_8050A28: cyc -= 2; r0 = rd8(r0 + 0);
L_8050A2A: cyc -= 2; CMP(r0, 0x0u);
L_8050A2C: cyc -= 2; if (!fz) { pc = 0x8050AC0u; goto out; }
L_8050A2E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8050A30: cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
L_8050A32: cyc -= 2; r4 = rd8(r1 + 7);
L_8050A34: cyc -= 2; r0 = 0x3000FF0u;
L_8050A36: cyc -= 2; r0 = ldr16(r0 + 2);
L_8050A38: cyc -= 2; CMP(r0, 0x8u);
L_8050A3A: cyc -= 2; if (fz) { pc = 0x8050A66u; goto out; }
L_8050A3C: cyc -= 2; CMP(r0, 0x8u);
L_8050A3E: cyc -= 2; if (!fz && fn == fv) { pc = 0x8050A54u; goto out; }
L_8050A40: cyc -= 2; CMP(r0, 0x1u);
L_8050A42: cyc -= 2; if (fz) { pc = 0x8050A66u; goto out; }
L_8050A44: cyc -= 2; CMP(r0, 0x2u);
L_8050A46: cyc -= 2; if (fz) { pc = 0x8050A90u; goto out; }
L_8050A48: cyc -= 2; { pc = 0x8050AA2u; goto out; }
    pc = 0x8050A4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3658(void)
{
    REGS();
    switch (pc) {
    case 0x8050A54u: goto L_8050A54;
    case 0x8050A56u: goto L_8050A56;
    case 0x8050A58u: goto L_8050A58;
    case 0x8050A5Au: goto L_8050A5A;
    case 0x8050A5Cu: goto L_8050A5C;
    case 0x8050A5Eu: goto L_8050A5E;
    case 0x8050A60u: goto L_8050A60;
    case 0x8050A62u: goto L_8050A62;
    case 0x8050A64u: goto L_8050A64;
    case 0x8050A66u: goto L_8050A66;
    case 0x8050A68u: goto L_8050A68;
    case 0x8050A6Au: goto L_8050A6A;
    case 0x8050A6Cu: goto L_8050A6C;
    case 0x8050A6Eu: goto L_8050A6E;
    case 0x8050A70u: goto L_8050A70;
    case 0x8050A72u: goto L_8050A72;
    case 0x8050A74u: goto L_8050A74;
    case 0x8050A76u: goto L_8050A76;
    case 0x8050A78u: goto L_8050A78;
    case 0x8050A7Au: goto L_8050A7A;
    case 0x8050A7Cu: goto L_8050A7C;
    case 0x8050A7Eu: goto L_8050A7E;
    case 0x8050A80u: goto L_8050A80;
    case 0x8050A82u: goto L_8050A82;
    default: goto bad;
    }
L_8050A54: cyc -= 2; CMP(r0, 0x40u);
L_8050A56: cyc -= 2; if (fz) goto L_8050A5E;
L_8050A58: cyc -= 2; CMP(r0, 0x80u);
L_8050A5A: cyc -= 2; if (fz) goto L_8050A62;
L_8050A5C: cyc -= 2; { pc = 0x8050AA2u; goto out; }
L_8050A5E: cyc -= 2; SUBS(r4, r4, 0x1u);
L_8050A60: cyc -= 2; { pc = 0x8050AA2u; goto out; }
L_8050A62: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8050A64: cyc -= 2; { pc = 0x8050AA2u; goto out; }
L_8050A66: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8050A68: cyc -= 2; r14 = 0x80A2A6Cu;
L_8050A6A: cyc -= 2; { u32 t = r14 + 20; r14 = 0x8050A6Du; pc = t & ~1u; goto out; }
L_8050A6C: cyc -= 2; r0 = 0x2000080u;
L_8050A6E: cyc -= 2; r0 = rd8(r0 + 4);
L_8050A70: cyc -= 2; CMP(r0, r4);
L_8050A72: cyc -= 2; if (fz) { pc = 0x8050A88u; goto out; }
L_8050A74: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8050A76: cyc -= 2; r14 = 0x80A5A7Au;
L_8050A78: cyc -= 2; { u32 t = r14 + 3730; r14 = 0x8050A7Bu; pc = t & ~1u; goto out; }
L_8050A7A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8050A7C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8050A7E: cyc -= 2; r14 = 0x804FA82u;
L_8050A80: cyc -= 2; { u32 t = r14 + 1234; r14 = 0x8050A83u; pc = t & ~1u; goto out; }
L_8050A82: cyc -= 2; { pc = 0x8050AA2u; goto out; }
    pc = 0x8050A84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3659(void)
{
    REGS();
    switch (pc) {
    case 0x8050A88u: goto L_8050A88;
    case 0x8050A8Au: goto L_8050A8A;
    case 0x8050A8Cu: goto L_8050A8C;
    case 0x8050A8Eu: goto L_8050A8E;
    case 0x8050A90u: goto L_8050A90;
    case 0x8050A92u: goto L_8050A92;
    case 0x8050A94u: goto L_8050A94;
    case 0x8050A96u: goto L_8050A96;
    case 0x8050A98u: goto L_8050A98;
    case 0x8050A9Au: goto L_8050A9A;
    case 0x8050A9Cu: goto L_8050A9C;
    case 0x8050A9Eu: goto L_8050A9E;
    case 0x8050AA0u: goto L_8050AA0;
    case 0x8050AA2u: goto L_8050AA2;
    case 0x8050AA4u: goto L_8050AA4;
    case 0x8050AA6u: goto L_8050AA6;
    case 0x8050AA8u: goto L_8050AA8;
    case 0x8050AAAu: goto L_8050AAA;
    case 0x8050AACu: goto L_8050AAC;
    case 0x8050AAEu: goto L_8050AAE;
    case 0x8050AB0u: goto L_8050AB0;
    case 0x8050AB2u: goto L_8050AB2;
    case 0x8050AB4u: goto L_8050AB4;
    case 0x8050AB6u: goto L_8050AB6;
    case 0x8050AB8u: goto L_8050AB8;
    case 0x8050ABAu: goto L_8050ABA;
    case 0x8050ABCu: goto L_8050ABC;
    case 0x8050ABEu: goto L_8050ABE;
    case 0x8050AC0u: goto L_8050AC0;
    default: goto bad;
    }
L_8050A88: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8050A8A: cyc -= 2; r14 = 0x804FA8Eu;
L_8050A8C: cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8050A8Fu; pc = t & ~1u; goto out; }
L_8050A8E: cyc -= 2; goto L_8050AA2;
L_8050A90: cyc -= 2; r0 = 0x2000080u;
L_8050A92: cyc -= 2; r4 = rd8(r0 + 4);
L_8050A94: cyc -= 2; w8(r1 + 7, r4);
L_8050A96: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_8050A98: cyc -= 2; r14 = 0x80A1A9Cu;
L_8050A9A: cyc -= 2; { u32 t = r14 + 4068; r14 = 0x8050A9Du; pc = t & ~1u; goto out; }
L_8050A9C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8050A9E: cyc -= 2; r14 = 0x804FAA2u;
L_8050AA0: cyc -= 2; { u32 t = r14 + 1366; r14 = 0x8050AA3u; pc = t & ~1u; goto out; }
L_8050AA2: cyc -= 2; CMP(r4, 0x1u);
L_8050AA4: cyc -= 2; if (!fz && fn == fv) goto L_8050AA8;
L_8050AA6: cyc -= 2; r4 = 0x2u; NZ(r4);
L_8050AA8: cyc -= 2; CMP(r4, 0x6u);
L_8050AAA: cyc -= 2; if (fz || fn != fv) goto L_8050AAE;
L_8050AAC: cyc -= 2; r4 = 0x6u; NZ(r4);
L_8050AAE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8050AB0: cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
L_8050AB2: cyc -= 2; r0 = rd8(r1 + 7);
L_8050AB4: cyc -= 2; CMP(r0, r4);
L_8050AB6: cyc -= 2; if (fz) goto L_8050AC0;
L_8050AB8: cyc -= 2; w8(r1 + 7, r4);
L_8050ABA: cyc -= 2; r0 = 0x69u; NZ(r0);
L_8050ABC: cyc -= 2; r14 = 0x80A1AC0u;
L_8050ABE: cyc -= 2; { u32 t = r14 + 4032; r14 = 0x8050AC1u; pc = t & ~1u; goto out; }
L_8050AC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050AC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3660(void)
{
    REGS();
    switch (pc) {
    case 0x8050AC8u: goto L_8050AC8;
    case 0x8050ACAu: goto L_8050ACA;
    case 0x8050ACCu: goto L_8050ACC;
    case 0x8050ACEu: goto L_8050ACE;
    case 0x8050AD0u: goto L_8050AD0;
    case 0x8050AD2u: goto L_8050AD2;
    case 0x8050AD4u: goto L_8050AD4;
    case 0x8050AD6u: goto L_8050AD6;
    case 0x8050AD8u: goto L_8050AD8;
    case 0x8050ADAu: goto L_8050ADA;
    case 0x8050ADCu: goto L_8050ADC;
    case 0x8050ADEu: goto L_8050ADE;
    case 0x8050AE0u: goto L_8050AE0;
    case 0x8050AE2u: goto L_8050AE2;
    case 0x8050AE4u: goto L_8050AE4;
    case 0x8050AE6u: goto L_8050AE6;
    case 0x8050AE8u: goto L_8050AE8;
    case 0x8050AEAu: goto L_8050AEA;
    case 0x8050AECu: goto L_8050AEC;
    case 0x8050AEEu: goto L_8050AEE;
    default: goto bad;
    }
L_8050AC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8050ACA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8050ACC: cyc -= 2; r14 = 0x807BAD0u;
L_8050ACE: cyc -= 2; { u32 t = r14 + 3320; r14 = 0x8050AD1u; pc = t & ~1u; goto out; }
L_8050AD0: cyc -= 2; CMP(r0, 0x0u);
L_8050AD2: cyc -= 2; if (fz) goto L_8050ADA;
L_8050AD4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8050AD6: cyc -= 2; r14 = 0x804FADAu;
L_8050AD8: cyc -= 2; { u32 t = r14 + 1310; r14 = 0x8050ADBu; pc = t & ~1u; goto out; }
L_8050ADA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8050ADC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8050ADE: cyc -= 2; r1 = 0x80FBE94u;
L_8050AE0: cyc -= 2; r0 = 0x2000080u;
L_8050AE2: cyc -= 2; r0 = rd8(r0 + 5);
L_8050AE4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8050AE6: cyc -= 2; ADDS(r0, r0, r1);
L_8050AE8: cyc -= 2; r0 = ldr32(r0 + 0);
L_8050AEA: cyc -= 2; r14 = 0x8000AEEu;
L_8050AEC: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x8050AEFu; pc = t & ~1u; goto out; }
L_8050AEE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050AF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3661(void)
{
    REGS();
    switch (pc) {
    case 0x8050AF8u: goto L_8050AF8;
    case 0x8050AFAu: goto L_8050AFA;
    case 0x8050AFCu: goto L_8050AFC;
    case 0x8050AFEu: goto L_8050AFE;
    case 0x8050B00u: goto L_8050B00;
    case 0x8050B02u: goto L_8050B02;
    case 0x8050B04u: goto L_8050B04;
    case 0x8050B06u: goto L_8050B06;
    case 0x8050B08u: goto L_8050B08;
    case 0x8050B0Au: goto L_8050B0A;
    case 0x8050B0Cu: goto L_8050B0C;
    case 0x8050B0Eu: goto L_8050B0E;
    case 0x8050B10u: goto L_8050B10;
    case 0x8050B12u: goto L_8050B12;
    case 0x8050B14u: goto L_8050B14;
    case 0x8050B16u: goto L_8050B16;
    case 0x8050B18u: goto L_8050B18;
    case 0x8050B1Au: goto L_8050B1A;
    case 0x8050B1Cu: goto L_8050B1C;
    case 0x8050B1Eu: goto L_8050B1E;
    case 0x8050B20u: goto L_8050B20;
    case 0x8050B22u: goto L_8050B22;
    case 0x8050B24u: goto L_8050B24;
    case 0x8050B26u: goto L_8050B26;
    default: goto bad;
    }
L_8050AF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8050AFA: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8050AFC: cyc -= 2; r14 = 0x804FB00u;
L_8050AFE: cyc -= 2; { u32 t = r14 + 1252; r14 = 0x8050B01u; pc = t & ~1u; goto out; }
L_8050B00: cyc -= 2; r2 = 0x2019EE0u;
L_8050B02: cyc -= 2; r1 = rd8(r2 + 6);
L_8050B04: cyc -= 2; r0 = 0x4B4u;
L_8050B06: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
L_8050B08: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8050B0A: cyc -= 2; ADDS(r0, r0, 0xCu);
L_8050B0C: cyc -= 2; ADDS(r1, r1, r0);
L_8050B0E: cyc -= 2; r0 = rd8(r1 + 2);
L_8050B10: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8050B12: cyc -= 2; w8(r2 + 4, r0);
L_8050B14: cyc -= 2; r0 = rd8(r1 + 3);
L_8050B16: cyc -= 2; w8(r2 + 5, r0);
L_8050B18: cyc -= 2; r1 = 0x2000080u;
L_8050B1A: cyc -= 2; w8(r1 + 1, r3);
L_8050B1C: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8050B1E: cyc -= 2; w16(r1 + 8, r0);
L_8050B20: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8050B22: cyc -= 2; r14 = 0x80A5B26u;
L_8050B24: cyc -= 2; { u32 t = r14 + 3558; r14 = 0x8050B27u; pc = t & ~1u; goto out; }
L_8050B26: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050B28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3662(void)
{
    REGS();
    switch (pc) {
    case 0x8050B34u: goto L_8050B34;
    case 0x8050B36u: goto L_8050B36;
    case 0x8050B38u: goto L_8050B38;
    case 0x8050B3Au: goto L_8050B3A;
    case 0x8050B3Cu: goto L_8050B3C;
    case 0x8050B3Eu: goto L_8050B3E;
    case 0x8050B40u: goto L_8050B40;
    case 0x8050B42u: goto L_8050B42;
    case 0x8050B44u: goto L_8050B44;
    case 0x8050B46u: goto L_8050B46;
    case 0x8050B48u: goto L_8050B48;
    case 0x8050B4Au: goto L_8050B4A;
    case 0x8050B4Cu: goto L_8050B4C;
    case 0x8050B4Eu: goto L_8050B4E;
    case 0x8050B50u: goto L_8050B50;
    case 0x8050B52u: goto L_8050B52;
    case 0x8050B54u: goto L_8050B54;
    case 0x8050B56u: goto L_8050B56;
    case 0x8050B58u: goto L_8050B58;
    case 0x8050B5Au: goto L_8050B5A;
    case 0x8050B5Cu: goto L_8050B5C;
    case 0x8050B5Eu: goto L_8050B5E;
    case 0x8050B60u: goto L_8050B60;
    case 0x8050B62u: goto L_8050B62;
    case 0x8050B64u: goto L_8050B64;
    case 0x8050B66u: goto L_8050B66;
    case 0x8050B68u: goto L_8050B68;
    case 0x8050B6Au: goto L_8050B6A;
    case 0x8050B6Cu: goto L_8050B6C;
    case 0x8050B6Eu: goto L_8050B6E;
    case 0x8050B70u: goto L_8050B70;
    case 0x8050B72u: goto L_8050B72;
    case 0x8050B74u: goto L_8050B74;
    case 0x8050B76u: goto L_8050B76;
    case 0x8050B78u: goto L_8050B78;
    case 0x8050B7Au: goto L_8050B7A;
    case 0x8050B7Cu: goto L_8050B7C;
    default: goto bad;
    }
L_8050B34: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8050B36: cyc -= 2; r7 = r8_;
L_8050B38: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8050B3A: cyc -= 2; r0 = 0x2019EE0u;
L_8050B3C: cyc -= 2; r1 = rd8(r0 + 0);
L_8050B3E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8050B40: cyc -= 2; CMP(r1, 0x0u);
L_8050B42: cyc -= 2; if (!fz) { pc = 0x8050C34u; goto out; }
L_8050B44: cyc -= 2; r1 = rd8(r6 + 6);
L_8050B46: cyc -= 2; r0 = 0x4B4u;
L_8050B48: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
L_8050B4A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8050B4C: cyc -= 2; ADDS(r0, r0, 0xCu);
L_8050B4E: cyc -= 2; ADDS(r1, r1, r0);
L_8050B50: cyc -= 2; r0 = 0x2000080u;
L_8050B52: cyc -= 2; r3 = rd8(r0 + 1);
L_8050B54: cyc -= 2; ADDS(r4, r1, 0x3u);
L_8050B56: cyc -= 2; r12 = r0;
L_8050B58: cyc -= 2; CMP(r3, 0x0u);
L_8050B5A: cyc -= 2; if (!fz) goto L_8050B5E;
L_8050B5C: cyc -= 2; ADDS(r4, r1, 0x2u);
L_8050B5E: cyc -= 2; r2 = rd8(r4 + 0);
L_8050B60: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8050B62: cyc -= 2; r0 = 0x3000FF0u;
L_8050B64: cyc -= 2; r0 = ldr16(r0 + 2);
L_8050B66: cyc -= 2; r8_ = r2;
L_8050B68: cyc -= 2; CMP(r0, 0x10u);
L_8050B6A: cyc -= 2; if (fz) { pc = 0x8050BBAu; goto out; }
L_8050B6C: cyc -= 2; CMP(r0, 0x10u);
L_8050B6E: cyc -= 2; if (!fz && fn == fv) { pc = 0x8050B96u; goto out; }
L_8050B70: cyc -= 2; CMP(r0, 0x2u);
L_8050B72: cyc -= 2; if (fz) { pc = 0x8050BCCu; goto out; }
L_8050B74: cyc -= 2; CMP(r0, 0x2u);
L_8050B76: cyc -= 2; if (!fz && fn == fv) { pc = 0x8050B90u; goto out; }
L_8050B78: cyc -= 2; CMP(r0, 0x1u);
L_8050B7A: cyc -= 2; if (fz) { pc = 0x8050BC2u; goto out; }
L_8050B7C: cyc -= 2; { pc = 0x8050BCEu; goto out; }
    pc = 0x8050B7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3663(void)
{
    REGS();
    switch (pc) {
    case 0x8050B90u: goto L_8050B90;
    case 0x8050B92u: goto L_8050B92;
    case 0x8050B94u: goto L_8050B94;
    case 0x8050B96u: goto L_8050B96;
    case 0x8050B98u: goto L_8050B98;
    case 0x8050B9Au: goto L_8050B9A;
    case 0x8050B9Cu: goto L_8050B9C;
    case 0x8050B9Eu: goto L_8050B9E;
    case 0x8050BA0u: goto L_8050BA0;
    case 0x8050BA2u: goto L_8050BA2;
    case 0x8050BA4u: goto L_8050BA4;
    case 0x8050BA6u: goto L_8050BA6;
    case 0x8050BA8u: goto L_8050BA8;
    case 0x8050BAAu: goto L_8050BAA;
    case 0x8050BACu: goto L_8050BAC;
    case 0x8050BAEu: goto L_8050BAE;
    case 0x8050BB0u: goto L_8050BB0;
    case 0x8050BB2u: goto L_8050BB2;
    case 0x8050BB4u: goto L_8050BB4;
    case 0x8050BB6u: goto L_8050BB6;
    case 0x8050BB8u: goto L_8050BB8;
    case 0x8050BBAu: goto L_8050BBA;
    case 0x8050BBCu: goto L_8050BBC;
    case 0x8050BBEu: goto L_8050BBE;
    case 0x8050BC0u: goto L_8050BC0;
    case 0x8050BC2u: goto L_8050BC2;
    case 0x8050BC4u: goto L_8050BC4;
    case 0x8050BC6u: goto L_8050BC6;
    case 0x8050BC8u: goto L_8050BC8;
    case 0x8050BCAu: goto L_8050BCA;
    case 0x8050BCCu: goto L_8050BCC;
    case 0x8050BCEu: goto L_8050BCE;
    case 0x8050BD0u: goto L_8050BD0;
    case 0x8050BD2u: goto L_8050BD2;
    case 0x8050BD4u: goto L_8050BD4;
    case 0x8050BD6u: goto L_8050BD6;
    case 0x8050BD8u: goto L_8050BD8;
    case 0x8050BDAu: goto L_8050BDA;
    case 0x8050BDCu: goto L_8050BDC;
    case 0x8050BDEu: goto L_8050BDE;
    case 0x8050BE0u: goto L_8050BE0;
    case 0x8050BE2u: goto L_8050BE2;
    case 0x8050BE4u: goto L_8050BE4;
    case 0x8050BE6u: goto L_8050BE6;
    case 0x8050BE8u: goto L_8050BE8;
    case 0x8050BEAu: goto L_8050BEA;
    case 0x8050BECu: goto L_8050BEC;
    case 0x8050BEEu: goto L_8050BEE;
    case 0x8050BF0u: goto L_8050BF0;
    case 0x8050BF2u: goto L_8050BF2;
    case 0x8050BF4u: goto L_8050BF4;
    case 0x8050BF6u: goto L_8050BF6;
    case 0x8050BF8u: goto L_8050BF8;
    case 0x8050BFAu: goto L_8050BFA;
    case 0x8050BFCu: goto L_8050BFC;
    case 0x8050BFEu: goto L_8050BFE;
    case 0x8050C00u: goto L_8050C00;
    case 0x8050C02u: goto L_8050C02;
    case 0x8050C04u: goto L_8050C04;
    case 0x8050C06u: goto L_8050C06;
    case 0x8050C08u: goto L_8050C08;
    default: goto bad;
    }
L_8050B90: cyc -= 2; CMP(r0, 0x8u);
L_8050B92: cyc -= 2; if (fz) goto L_8050BC2;
L_8050B94: cyc -= 2; goto L_8050BCE;
L_8050B96: cyc -= 2; CMP(r0, 0x40u);
L_8050B98: cyc -= 2; if (fz) goto L_8050BAA;
L_8050B9A: cyc -= 2; CMP(r0, 0x40u);
L_8050B9C: cyc -= 2; if (!fz && fn == fv) goto L_8050BA4;
L_8050B9E: cyc -= 2; CMP(r0, 0x20u);
L_8050BA0: cyc -= 2; if (fz) goto L_8050BB2;
L_8050BA2: cyc -= 2; goto L_8050BCE;
L_8050BA4: cyc -= 2; CMP(r0, 0x80u);
L_8050BA6: cyc -= 2; if (fz) goto L_8050BAE;
L_8050BA8: cyc -= 2; goto L_8050BCE;
L_8050BAA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8050BAC: cyc -= 2; goto L_8050BCE;
L_8050BAE: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8050BB0: cyc -= 2; goto L_8050BCE;
L_8050BB2: cyc -= 2; CMP(r2, 0x0u);
L_8050BB4: cyc -= 2; if (fz) goto L_8050BCE;
L_8050BB6: cyc -= 2; SUBS(r2, r2, 0x1u);
L_8050BB8: cyc -= 2; goto L_8050BCE;
L_8050BBA: cyc -= 2; CMP(r2, 0x1u);
L_8050BBC: cyc -= 2; if (fc && !fz) goto L_8050BCE;
L_8050BBE: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8050BC0: cyc -= 2; goto L_8050BCE;
L_8050BC2: cyc -= 2; r0 = ldr16(r6 + 4);
L_8050BC4: cyc -= 2; r5 = 0x2u; NZ(r5);
L_8050BC6: cyc -= 2; r7 = ldr16(r1 + 2);
L_8050BC8: cyc -= 2; CMP(r0, r7);
L_8050BCA: cyc -= 2; if (!fz) goto L_8050BCE;
L_8050BCC: cyc -= 2; r5 = 0x3u; NZ(r5);
L_8050BCE: cyc -= 2; CMP(r5, 0x0u);
L_8050BD0: cyc -= 2; if (fz) { pc = 0x8050C10u; goto out; }
L_8050BD2: cyc -= 2; CMP(r5, 0x2u);
L_8050BD4: cyc -= 2; if (fz) goto L_8050BDC;
L_8050BD6: cyc -= 2; CMP(r5, 0x3u);
L_8050BD8: cyc -= 2; if (fz) goto L_8050BEC;
L_8050BDA: cyc -= 2; goto L_8050BFA;
L_8050BDC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8050BDE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8050BE0: cyc -= 2; r14 = 0x804FBE4u;
L_8050BE2: cyc -= 2; { u32 t = r14 + 880; r14 = 0x8050BE5u; pc = t & ~1u; goto out; }
L_8050BE4: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8050BE6: cyc -= 2; r14 = 0x80A1BEAu;
L_8050BE8: cyc -= 2; { u32 t = r14 + 3734; r14 = 0x8050BEBu; pc = t & ~1u; goto out; }
L_8050BEA: cyc -= 2; goto L_8050BFA;
L_8050BEC: cyc -= 2; r0 = rd8(r6 + 4);
L_8050BEE: cyc -= 2; w8(r1 + 2, r0);
L_8050BF0: cyc -= 2; r0 = rd8(r6 + 5);
L_8050BF2: cyc -= 2; w8(r1 + 3, r0);
L_8050BF4: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_8050BF6: cyc -= 2; r14 = 0x80A1BFAu;
L_8050BF8: cyc -= 2; { u32 t = r14 + 3718; r14 = 0x8050BFBu; pc = t & ~1u; goto out; }
L_8050BFA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8050BFC: cyc -= 2; r14 = 0x80A5C00u;
L_8050BFE: cyc -= 2; { u32 t = r14 + 3340; r14 = 0x8050C01u; pc = t & ~1u; goto out; }
L_8050C00: cyc -= 2; r0 = 0x2019EE0u;
L_8050C02: cyc -= 2; r0 = rd8(r0 + 6);
L_8050C04: cyc -= 2; r14 = 0x804FC08u;
L_8050C06: cyc -= 2; { u32 t = r14 + 1104; r14 = 0x8050C09u; pc = t & ~1u; goto out; }
L_8050C08: cyc -= 2; { pc = 0x8050C34u; goto out; }
    pc = 0x8050C0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3664(void)
{
    REGS();
    switch (pc) {
    case 0x8050C10u: goto L_8050C10;
    case 0x8050C12u: goto L_8050C12;
    case 0x8050C14u: goto L_8050C14;
    case 0x8050C16u: goto L_8050C16;
    case 0x8050C18u: goto L_8050C18;
    case 0x8050C1Au: goto L_8050C1A;
    case 0x8050C1Cu: goto L_8050C1C;
    case 0x8050C1Eu: goto L_8050C1E;
    case 0x8050C20u: goto L_8050C20;
    case 0x8050C22u: goto L_8050C22;
    case 0x8050C24u: goto L_8050C24;
    case 0x8050C26u: goto L_8050C26;
    case 0x8050C28u: goto L_8050C28;
    case 0x8050C2Au: goto L_8050C2A;
    case 0x8050C2Cu: goto L_8050C2C;
    case 0x8050C2Eu: goto L_8050C2E;
    case 0x8050C30u: goto L_8050C30;
    case 0x8050C32u: goto L_8050C32;
    case 0x8050C34u: goto L_8050C34;
    case 0x8050C36u: goto L_8050C36;
    case 0x8050C38u: goto L_8050C38;
    default: goto bad;
    }
L_8050C10: cyc -= 2; r1 = r12;
L_8050C12: cyc -= 2; r0 = rd8(r1 + 1);
L_8050C14: cyc -= 2; CMP(r0, r3);
L_8050C16: cyc -= 2; if (fz) goto L_8050C22;
L_8050C18: cyc -= 2; w8(r1 + 1, r3);
L_8050C1A: cyc -= 2; r0 = 0x69u; NZ(r0);
L_8050C1C: cyc -= 2; r14 = 0x80A1C20u;
L_8050C1E: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x8050C21u; pc = t & ~1u; goto out; }
L_8050C20: cyc -= 2; goto L_8050C34;
L_8050C22: cyc -= 2; CMP(r2, r8_);
L_8050C24: cyc -= 2; if (fz) goto L_8050C34;
L_8050C26: cyc -= 2; w8(r4 + 0, r2);
L_8050C28: cyc -= 2; r0 = rd8(r6 + 6);
L_8050C2A: cyc -= 2; r14 = 0x804FC2Eu;
L_8050C2C: cyc -= 2; { u32 t = r14 + 1010; r14 = 0x8050C2Fu; pc = t & ~1u; goto out; }
L_8050C2E: cyc -= 2; r0 = 0x69u; NZ(r0);
L_8050C30: cyc -= 2; r14 = 0x80A1C34u;
L_8050C32: cyc -= 2; { u32 t = r14 + 3660; r14 = 0x8050C35u; pc = t & ~1u; goto out; }
L_8050C34: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8050C36: cyc -= 2; r8_ = r3;
L_8050C38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050C3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3665(void)
{
    REGS();
    switch (pc) {
    case 0x8050C3Cu: goto L_8050C3C;
    case 0x8050C3Eu: goto L_8050C3E;
    case 0x8050C40u: goto L_8050C40;
    case 0x8050C42u: goto L_8050C42;
    case 0x8050C44u: goto L_8050C44;
    case 0x8050C46u: goto L_8050C46;
    case 0x8050C48u: goto L_8050C48;
    case 0x8050C4Au: goto L_8050C4A;
    case 0x8050C4Cu: goto L_8050C4C;
    case 0x8050C4Eu: goto L_8050C4E;
    case 0x8050C50u: goto L_8050C50;
    case 0x8050C52u: goto L_8050C52;
    case 0x8050C54u: goto L_8050C54;
    case 0x8050C56u: goto L_8050C56;
    case 0x8050C58u: goto L_8050C58;
    case 0x8050C5Au: goto L_8050C5A;
    case 0x8050C5Cu: goto L_8050C5C;
    case 0x8050C5Eu: goto L_8050C5E;
    case 0x8050C60u: goto L_8050C60;
    case 0x8050C62u: goto L_8050C62;
    case 0x8050C64u: goto L_8050C64;
    case 0x8050C66u: goto L_8050C66;
    case 0x8050C68u: goto L_8050C68;
    case 0x8050C6Au: goto L_8050C6A;
    case 0x8050C6Cu: goto L_8050C6C;
    case 0x8050C6Eu: goto L_8050C6E;
    case 0x8050C70u: goto L_8050C70;
    default: goto bad;
    }
L_8050C3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8050C3E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8050C40: cyc -= 2; r14 = 0x807BC44u;
L_8050C42: cyc -= 2; { u32 t = r14 + 2948; r14 = 0x8050C45u; pc = t & ~1u; goto out; }
L_8050C44: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8050C46: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8050C48: cyc -= 2; SUBS(r0, 0u, r0);
L_8050C4A: cyc -= 2; CMP(r1, r0);
L_8050C4C: cyc -= 2; if (fz) goto L_8050C54;
L_8050C4E: cyc -= 2; CMP(r1, 0x1u);
L_8050C50: cyc -= 2; if (fz) goto L_8050C6A;
L_8050C52: cyc -= 2; goto L_8050C70;
L_8050C54: cyc -= 2; r1 = 0x2000080u;
L_8050C56: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8050C58: cyc -= 2; w16(r1 + 8, r0);
L_8050C5A: cyc -= 2; r0 = 0x2019EE0u;
L_8050C5C: cyc -= 2; r0 = rd8(r0 + 6);
L_8050C5E: cyc -= 2; r14 = 0x8050C62u;
L_8050C60: cyc -= 2; { u32 t = r14 + 2346; r14 = 0x8050C63u; pc = t & ~1u; goto out; }
L_8050C62: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8050C64: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8050C66: cyc -= 2; r14 = 0x804FC6Au;
L_8050C68: cyc -= 2; { u32 t = r14 + 746; r14 = 0x8050C6Bu; pc = t & ~1u; goto out; }
L_8050C6A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8050C6C: cyc -= 2; r14 = 0x80A5C70u;
L_8050C6E: cyc -= 2; { u32 t = r14 + 3228; r14 = 0x8050C71u; pc = t & ~1u; goto out; }
L_8050C70: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050C72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3666(void)
{
    REGS();
    switch (pc) {
    case 0x8050C7Cu: goto L_8050C7C;
    case 0x8050C7Eu: goto L_8050C7E;
    case 0x8050C80u: goto L_8050C80;
    case 0x8050C82u: goto L_8050C82;
    case 0x8050C84u: goto L_8050C84;
    case 0x8050C86u: goto L_8050C86;
    case 0x8050C88u: goto L_8050C88;
    case 0x8050C8Au: goto L_8050C8A;
    case 0x8050C8Cu: goto L_8050C8C;
    default: goto bad;
    }
L_8050C7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8050C7E: cyc -= 2; r0 = 0x2000080u;
L_8050C80: cyc -= 2; r1 = rd8(r0 + 8);
L_8050C82: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8050C84: cyc -= 2; CMP(r1, 0x0u);
L_8050C86: cyc -= 2; if (fz) { pc = 0x8050C94u; goto out; }
L_8050C88: cyc -= 2; CMP(r1, 0xFFu);
L_8050C8A: cyc -= 2; if (fz) { pc = 0x8050CACu; goto out; }
L_8050C8C: cyc -= 2; { pc = 0x8050CA0u; goto out; }
    pc = 0x8050C8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3667(void)
{
    REGS();
    switch (pc) {
    case 0x8050C94u: goto L_8050C94;
    case 0x8050C96u: goto L_8050C96;
    case 0x8050C98u: goto L_8050C98;
    case 0x8050C9Au: goto L_8050C9A;
    case 0x8050C9Cu: goto L_8050C9C;
    case 0x8050C9Eu: goto L_8050C9E;
    case 0x8050CA0u: goto L_8050CA0;
    case 0x8050CA2u: goto L_8050CA2;
    case 0x8050CA4u: goto L_8050CA4;
    case 0x8050CA6u: goto L_8050CA6;
    default: goto bad;
    }
L_8050C94: cyc -= 2; r0 = 0x3000FF0u;
L_8050C96: cyc -= 2; r1 = ldr16(r0 + 2);
L_8050C98: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8050C9A: cyc -= 2; r0 &= r1; NZ(r0);
L_8050C9C: cyc -= 2; CMP(r0, 0x0u);
L_8050C9E: cyc -= 2; if (fz) { pc = 0x8050CB2u; goto out; }
L_8050CA0: cyc -= 2; r0 = ldr16(r2 + 8);
L_8050CA2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8050CA4: cyc -= 2; w16(r2 + 8, r0);
L_8050CA6: cyc -= 2; { pc = 0x8050CB2u; goto out; }
    pc = 0x8050CA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3668(void)
{
    REGS();
    switch (pc) {
    case 0x8050CACu: goto L_8050CAC;
    case 0x8050CAEu: goto L_8050CAE;
    case 0x8050CB0u: goto L_8050CB0;
    case 0x8050CB2u: goto L_8050CB2;
    case 0x8050CB4u: goto L_8050CB4;
    case 0x8050CB6u: goto L_8050CB6;
    case 0x8050CB8u: goto L_8050CB8;
    case 0x8050CBAu: goto L_8050CBA;
    case 0x8050CBCu: goto L_8050CBC;
    case 0x8050CBEu: goto L_8050CBE;
    case 0x8050CC0u: goto L_8050CC0;
    case 0x8050CC2u: goto L_8050CC2;
    case 0x8050CC4u: goto L_8050CC4;
    case 0x8050CC6u: goto L_8050CC6;
    default: goto bad;
    }
L_8050CAC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8050CAE: cyc -= 2; r14 = 0x804FCB2u;
L_8050CB0: cyc -= 2; { u32 t = r14 + 838; r14 = 0x8050CB3u; pc = t & ~1u; goto out; }
L_8050CB2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8050CB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8050CB6: cyc -= 2; r1 = 0x80FBEA4u;
L_8050CB8: cyc -= 2; r0 = 0x2000080u;
L_8050CBA: cyc -= 2; r0 = rd8(r0 + 5);
L_8050CBC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8050CBE: cyc -= 2; ADDS(r0, r0, r1);
L_8050CC0: cyc -= 2; r0 = ldr32(r0 + 0);
L_8050CC2: cyc -= 2; r14 = 0x8000CC6u;
L_8050CC4: cyc -= 2; { u32 t = r14 + 628; r14 = 0x8050CC7u; pc = t & ~1u; goto out; }
L_8050CC6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050CC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3669(void)
{
    REGS();
    switch (pc) {
    case 0x8050CD0u: goto L_8050CD0;
    case 0x8050CD2u: goto L_8050CD2;
    case 0x8050CD4u: goto L_8050CD4;
    case 0x8050CD6u: goto L_8050CD6;
    case 0x8050CD8u: goto L_8050CD8;
    case 0x8050CDAu: goto L_8050CDA;
    case 0x8050CDCu: goto L_8050CDC;
    case 0x8050CDEu: goto L_8050CDE;
    case 0x8050CE0u: goto L_8050CE0;
    case 0x8050CE2u: goto L_8050CE2;
    case 0x8050CE4u: goto L_8050CE4;
    case 0x8050CE6u: goto L_8050CE6;
    case 0x8050CE8u: goto L_8050CE8;
    case 0x8050CEAu: goto L_8050CEA;
    case 0x8050CECu: goto L_8050CEC;
    case 0x8050CEEu: goto L_8050CEE;
    case 0x8050CF0u: goto L_8050CF0;
    case 0x8050CF2u: goto L_8050CF2;
    default: goto bad;
    }
L_8050CD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8050CD2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8050CD4: cyc -= 2; r14 = 0x804FCD8u;
L_8050CD6: cyc -= 2; { u32 t = r14 + 780; r14 = 0x8050CD9u; pc = t & ~1u; goto out; }
L_8050CD8: cyc -= 2; r14 = 0x804FCDCu;
L_8050CDA: cyc -= 2; { u32 t = r14 + 1776; r14 = 0x8050CDDu; pc = t & ~1u; goto out; }
L_8050CDC: cyc -= 2; r14 = 0x804FCE0u;
L_8050CDE: cyc -= 2; { u32 t = r14 + 1640; r14 = 0x8050CE1u; pc = t & ~1u; goto out; }
L_8050CE0: cyc -= 2; r14 = 0x8050CE4u;
L_8050CE2: cyc -= 2; { u32 t = r14 + 948; r14 = 0x8050CE5u; pc = t & ~1u; goto out; }
L_8050CE4: cyc -= 2; r1 = 0x3000F50u;
L_8050CE6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8050CE8: cyc -= 2; w16(r1 + 24, r0);
L_8050CEA: cyc -= 2; w16(r1 + 36, r0);
L_8050CEC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8050CEE: cyc -= 2; r14 = 0x80A5CF2u;
L_8050CF0: cyc -= 2; { u32 t = r14 + 3098; r14 = 0x8050CF3u; pc = t & ~1u; goto out; }
L_8050CF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050CF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3670(void)
{
    REGS();
    switch (pc) {
    case 0x8050CF8u: goto L_8050CF8;
    case 0x8050CFAu: goto L_8050CFA;
    case 0x8050CFCu: goto L_8050CFC;
    case 0x8050CFEu: goto L_8050CFE;
    case 0x8050D00u: goto L_8050D00;
    case 0x8050D02u: goto L_8050D02;
    case 0x8050D04u: goto L_8050D04;
    case 0x8050D06u: goto L_8050D06;
    case 0x8050D08u: goto L_8050D08;
    case 0x8050D0Au: goto L_8050D0A;
    case 0x8050D0Cu: goto L_8050D0C;
    case 0x8050D0Eu: goto L_8050D0E;
    case 0x8050D10u: goto L_8050D10;
    case 0x8050D12u: goto L_8050D12;
    case 0x8050D14u: goto L_8050D14;
    case 0x8050D16u: goto L_8050D16;
    case 0x8050D18u: goto L_8050D18;
    case 0x8050D1Au: goto L_8050D1A;
    case 0x8050D1Cu: goto L_8050D1C;
    case 0x8050D1Eu: goto L_8050D1E;
    case 0x8050D20u: goto L_8050D20;
    default: goto bad;
    }
L_8050CF8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8050CFA: cyc -= 2; r0 = 0x2019EE0u;
L_8050CFC: cyc -= 2; r0 = rd8(r0 + 0);
L_8050CFE: cyc -= 2; CMP(r0, 0x0u);
L_8050D00: cyc -= 2; if (fz) goto L_8050D04;
L_8050D02: cyc -= 2; { pc = 0x8050F8Cu; goto out; }
L_8050D04: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8050D06: cyc -= 2; r0 = 0x3000FF0u;
L_8050D08: cyc -= 2; r1 = ldr16(r0 + 2);
L_8050D0A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8050D0C: cyc -= 2; CMP(r1, 0x8u);
L_8050D0E: cyc -= 2; if (!fz) goto L_8050D12;
L_8050D10: cyc -= 2; { pc = 0x8050E08u; goto out; }
L_8050D12: cyc -= 2; CMP(r1, 0x8u);
L_8050D14: cyc -= 2; if (!fz && fn == fv) { pc = 0x8050D2Cu; goto out; }
L_8050D16: cyc -= 2; CMP(r1, 0x1u);
L_8050D18: cyc -= 2; if (!fz) goto L_8050D1C;
L_8050D1A: cyc -= 2; { pc = 0x8050E32u; goto out; }
L_8050D1C: cyc -= 2; CMP(r1, 0x2u);
L_8050D1E: cyc -= 2; if (fz) { pc = 0x8050DF8u; goto out; }
L_8050D20: cyc -= 2; { pc = 0x8050D40u; goto out; }
    pc = 0x8050D22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3671(void)
{
    REGS();
    switch (pc) {
    case 0x8050D2Cu: goto L_8050D2C;
    case 0x8050D2Eu: goto L_8050D2E;
    case 0x8050D30u: goto L_8050D30;
    case 0x8050D32u: goto L_8050D32;
    case 0x8050D34u: goto L_8050D34;
    case 0x8050D36u: goto L_8050D36;
    case 0x8050D38u: goto L_8050D38;
    case 0x8050D3Au: goto L_8050D3A;
    case 0x8050D3Cu: goto L_8050D3C;
    case 0x8050D3Eu: goto L_8050D3E;
    case 0x8050D40u: goto L_8050D40;
    case 0x8050D42u: goto L_8050D42;
    case 0x8050D44u: goto L_8050D44;
    case 0x8050D46u: goto L_8050D46;
    case 0x8050D48u: goto L_8050D48;
    case 0x8050D4Au: goto L_8050D4A;
    case 0x8050D4Cu: goto L_8050D4C;
    case 0x8050D4Eu: goto L_8050D4E;
    case 0x8050D50u: goto L_8050D50;
    case 0x8050D52u: goto L_8050D52;
    case 0x8050D54u: goto L_8050D54;
    case 0x8050D56u: goto L_8050D56;
    case 0x8050D58u: goto L_8050D58;
    case 0x8050D5Au: goto L_8050D5A;
    case 0x8050D5Cu: goto L_8050D5C;
    case 0x8050D5Eu: goto L_8050D5E;
    case 0x8050D60u: goto L_8050D60;
    case 0x8050D62u: goto L_8050D62;
    case 0x8050D64u: goto L_8050D64;
    case 0x8050D66u: goto L_8050D66;
    case 0x8050D68u: goto L_8050D68;
    case 0x8050D6Au: goto L_8050D6A;
    case 0x8050D6Cu: goto L_8050D6C;
    case 0x8050D6Eu: goto L_8050D6E;
    case 0x8050D70u: goto L_8050D70;
    case 0x8050D72u: goto L_8050D72;
    case 0x8050D74u: goto L_8050D74;
    case 0x8050D76u: goto L_8050D76;
    case 0x8050D78u: goto L_8050D78;
    case 0x8050D7Au: goto L_8050D7A;
    case 0x8050D7Cu: goto L_8050D7C;
    case 0x8050D7Eu: goto L_8050D7E;
    case 0x8050D80u: goto L_8050D80;
    case 0x8050D82u: goto L_8050D82;
    case 0x8050D84u: goto L_8050D84;
    case 0x8050D86u: goto L_8050D86;
    case 0x8050D88u: goto L_8050D88;
    case 0x8050D8Au: goto L_8050D8A;
    case 0x8050D8Cu: goto L_8050D8C;
    case 0x8050D8Eu: goto L_8050D8E;
    case 0x8050D90u: goto L_8050D90;
    case 0x8050D92u: goto L_8050D92;
    case 0x8050D94u: goto L_8050D94;
    case 0x8050D96u: goto L_8050D96;
    case 0x8050D98u: goto L_8050D98;
    case 0x8050D9Au: goto L_8050D9A;
    case 0x8050D9Cu: goto L_8050D9C;
    case 0x8050D9Eu: goto L_8050D9E;
    case 0x8050DA0u: goto L_8050DA0;
    case 0x8050DA2u: goto L_8050DA2;
    case 0x8050DA4u: goto L_8050DA4;
    case 0x8050DA6u: goto L_8050DA6;
    case 0x8050DA8u: goto L_8050DA8;
    case 0x8050DAAu: goto L_8050DAA;
    case 0x8050DACu: goto L_8050DAC;
    case 0x8050DAEu: goto L_8050DAE;
    case 0x8050DB0u: goto L_8050DB0;
    case 0x8050DB2u: goto L_8050DB2;
    case 0x8050DB4u: goto L_8050DB4;
    case 0x8050DB6u: goto L_8050DB6;
    case 0x8050DB8u: goto L_8050DB8;
    case 0x8050DBAu: goto L_8050DBA;
    default: goto bad;
    }
L_8050D2C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050D2E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8050D30: cyc -= 2; CMP(r1, r0);
L_8050D32: cyc -= 2; if (!fz) goto L_8050D36;
L_8050D34: cyc -= 2; { pc = 0x8050E6Cu; goto out; }
L_8050D36: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050D38: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8050D3A: cyc -= 2; CMP(r1, r0);
L_8050D3C: cyc -= 2; if (!fz) goto L_8050D40;
L_8050D3E: cyc -= 2; { pc = 0x8050E5Cu; goto out; }
L_8050D40: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8050D42: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8050D44: cyc -= 2; r0 = ldr16(r2 + 4);
L_8050D46: cyc -= 2; CMP(r0, 0x20u);
L_8050D48: cyc -= 2; if (fz) goto L_8050D68;
L_8050D4A: cyc -= 2; CMP(r0, 0x20u);
L_8050D4C: cyc -= 2; if (!fz && fn == fv) goto L_8050D54;
L_8050D4E: cyc -= 2; CMP(r0, 0x10u);
L_8050D50: cyc -= 2; if (fz) goto L_8050D6E;
L_8050D52: cyc -= 2; goto L_8050D70;
L_8050D54: cyc -= 2; CMP(r0, 0x40u);
L_8050D56: cyc -= 2; if (fz) goto L_8050D5E;
L_8050D58: cyc -= 2; CMP(r0, 0x80u);
L_8050D5A: cyc -= 2; if (fz) goto L_8050D64;
L_8050D5C: cyc -= 2; goto L_8050D70;
L_8050D5E: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8050D60: cyc -= 2; SUBS(r5, 0u, r5);
L_8050D62: cyc -= 2; goto L_8050D70;
L_8050D64: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8050D66: cyc -= 2; goto L_8050D70;
L_8050D68: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8050D6A: cyc -= 2; SUBS(r6, 0u, r6);
L_8050D6C: cyc -= 2; goto L_8050D70;
L_8050D6E: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8050D70: cyc -= 2; r4 = 0x2000080u;
L_8050D72: cyc -= 2; r0 = rd8(r4 + 17);
L_8050D74: cyc -= 2; ADDS(r0, r0, r5);
L_8050D76: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8050D78: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8050D7A: cyc -= 2; r14 = 0x8000D7Eu;
L_8050D7C: cyc -= 2; { u32 t = r14 + 434; r14 = 0x8050D7Fu; pc = t & ~1u; goto out; }
L_8050D7E: cyc -= 2; w8(r4 + 17, r0);
L_8050D80: cyc -= 2; r5 |= r6; NZ(r5);
L_8050D82: cyc -= 2; CMP(r5, 0x0u);
L_8050D84: cyc -= 2; if (fz) goto L_8050D8C;
L_8050D86: cyc -= 2; r0 = 0x67u; NZ(r0);
L_8050D88: cyc -= 2; r14 = 0x80A1D8Cu;
L_8050D8A: cyc -= 2; { u32 t = r14 + 3316; r14 = 0x8050D8Du; pc = t & ~1u; goto out; }
L_8050D8C: cyc -= 2; CMP(r6, 0x0u);
L_8050D8E: cyc -= 2; if (fz) { pc = 0x8050E7Au; goto out; }
L_8050D90: cyc -= 2; r0 = rd8(r4 + 17);
L_8050D92: cyc -= 2; CMP(r0, 0x5u);
L_8050D94: cyc -= 2; if (fz) { pc = 0x8050DC4u; goto out; }
L_8050D96: cyc -= 2; r0 = rd8(r4 + 16);
L_8050D98: cyc -= 2; ADDS(r0, r0, r6);
L_8050D9A: cyc -= 2; ADDS(r0, r0, 0xDu);
L_8050D9C: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8050D9E: cyc -= 2; r14 = 0x8000DA2u;
L_8050DA0: cyc -= 2; { u32 t = r14 + 398; r14 = 0x8050DA3u; pc = t & ~1u; goto out; }
L_8050DA2: cyc -= 2; w8(r4 + 16, r0);
L_8050DA4: cyc -= 2; r1 = 0x80FBEC4u;
L_8050DA6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050DA8: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8050DAA: cyc -= 2; r0 = rd8(r0 + 7);
L_8050DAC: cyc -= 2; CMP(r0, 0x0u);
L_8050DAE: cyc -= 2; if (fz) goto L_8050DB2;
L_8050DB0: cyc -= 2; ADDS(r1, r1, 0x10u);
L_8050DB2: cyc -= 2; r0 = rd8(r4 + 16);
L_8050DB4: cyc -= 2; ADDS(r0, r1, r0);
L_8050DB6: cyc -= 2; r0 = rd8(r0 + 0);
L_8050DB8: cyc -= 2; w8(r4 + 18, r0);
L_8050DBA: cyc -= 2; { pc = 0x8050E7Au; goto out; }
    pc = 0x8050DBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3672(void)
{
    REGS();
    switch (pc) {
    case 0x8050DC4u: goto L_8050DC4;
    case 0x8050DC6u: goto L_8050DC6;
    case 0x8050DC8u: goto L_8050DC8;
    case 0x8050DCAu: goto L_8050DCA;
    case 0x8050DCCu: goto L_8050DCC;
    case 0x8050DCEu: goto L_8050DCE;
    case 0x8050DD0u: goto L_8050DD0;
    case 0x8050DD2u: goto L_8050DD2;
    case 0x8050DD4u: goto L_8050DD4;
    case 0x8050DD6u: goto L_8050DD6;
    case 0x8050DD8u: goto L_8050DD8;
    case 0x8050DDAu: goto L_8050DDA;
    case 0x8050DDCu: goto L_8050DDC;
    case 0x8050DDEu: goto L_8050DDE;
    case 0x8050DE0u: goto L_8050DE0;
    case 0x8050DE2u: goto L_8050DE2;
    case 0x8050DE4u: goto L_8050DE4;
    case 0x8050DE6u: goto L_8050DE6;
    case 0x8050DE8u: goto L_8050DE8;
    case 0x8050DEAu: goto L_8050DEA;
    case 0x8050DECu: goto L_8050DEC;
    case 0x8050DEEu: goto L_8050DEE;
    case 0x8050DF0u: goto L_8050DF0;
    default: goto bad;
    }
L_8050DC4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050DC6: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8050DC8: cyc -= 2; r0 = rd8(r0 + 7);
L_8050DCA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8050DCC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8050DCE: cyc -= 2; CMP(r5, 0x0u);
L_8050DD0: cyc -= 2; if (!fz) goto L_8050DD4;
L_8050DD2: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8050DD4: cyc -= 2; r0 = rd8(r4 + 18);
L_8050DD6: cyc -= 2; ADDS(r0, r0, r6);
L_8050DD8: cyc -= 2; ADDS(r0, r0, r1);
L_8050DDA: cyc -= 2; r14 = 0x8000DDEu;
L_8050DDC: cyc -= 2; { u32 t = r14 + 338; r14 = 0x8050DDFu; pc = t & ~1u; goto out; }
L_8050DDE: cyc -= 2; w8(r4 + 18, r0);
L_8050DE0: cyc -= 2; r1 = 0x80FBEE4u;
L_8050DE2: cyc -= 2; CMP(r5, 0x0u);
L_8050DE4: cyc -= 2; if (fz) goto L_8050DE8;
L_8050DE6: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8050DE8: cyc -= 2; r0 = rd8(r4 + 18);
L_8050DEA: cyc -= 2; ADDS(r0, r1, r0);
L_8050DEC: cyc -= 2; r0 = rd8(r0 + 0);
L_8050DEE: cyc -= 2; w8(r4 + 16, r0);
L_8050DF0: cyc -= 2; { pc = 0x8050E7Au; goto out; }
    pc = 0x8050DF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3673(void)
{
    REGS();
    switch (pc) {
    case 0x8050DF8u: goto L_8050DF8;
    case 0x8050DFAu: goto L_8050DFA;
    case 0x8050DFCu: goto L_8050DFC;
    case 0x8050DFEu: goto L_8050DFE;
    case 0x8050E00u: goto L_8050E00;
    case 0x8050E02u: goto L_8050E02;
    default: goto bad;
    }
L_8050DF8: cyc -= 2; r0 = 0x2000080u;
L_8050DFA: cyc -= 2; r0 = rd8(r0 + 19);
L_8050DFC: cyc -= 2; CMP(r0, 0x0u);
L_8050DFE: cyc -= 2; if (fz) { pc = 0x8050E2Cu; goto out; }
L_8050E00: cyc -= 2; r7 = 0x5u; NZ(r7);
L_8050E02: cyc -= 2; { pc = 0x8050E7Au; goto out; }
    pc = 0x8050E04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3674(void)
{
    REGS();
    switch (pc) {
    case 0x8050E08u: goto L_8050E08;
    case 0x8050E0Au: goto L_8050E0A;
    case 0x8050E0Cu: goto L_8050E0C;
    case 0x8050E0Eu: goto L_8050E0E;
    case 0x8050E10u: goto L_8050E10;
    case 0x8050E12u: goto L_8050E12;
    case 0x8050E14u: goto L_8050E14;
    case 0x8050E16u: goto L_8050E16;
    case 0x8050E18u: goto L_8050E18;
    case 0x8050E1Au: goto L_8050E1A;
    case 0x8050E1Cu: goto L_8050E1C;
    case 0x8050E1Eu: goto L_8050E1E;
    case 0x8050E20u: goto L_8050E20;
    case 0x8050E22u: goto L_8050E22;
    case 0x8050E24u: goto L_8050E24;
    case 0x8050E26u: goto L_8050E26;
    default: goto bad;
    }
L_8050E08: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050E0A: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8050E0C: cyc -= 2; r0 = rd8(r0 + 7);
L_8050E0E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8050E10: cyc -= 2; CMP(r0, 0x0u);
L_8050E12: cyc -= 2; if (!fz) goto L_8050E16;
L_8050E14: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8050E16: cyc -= 2; r2 = 0x2000080u;
L_8050E18: cyc -= 2; r0 = rd8(r2 + 17);
L_8050E1A: cyc -= 2; CMP(r0, 0x5u);
L_8050E1C: cyc -= 2; if (!fz) { pc = 0x8050E2Cu; goto out; }
L_8050E1E: cyc -= 2; r2 = rd8(r2 + 18);
L_8050E20: cyc -= 2; CMP(r1, r2);
L_8050E22: cyc -= 2; if (!fz) { pc = 0x8050E2Cu; goto out; }
L_8050E24: cyc -= 2; r7 = 0x8u; NZ(r7);
L_8050E26: cyc -= 2; { pc = 0x8050E7Au; goto out; }
    pc = 0x8050E28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3675(void)
{
    REGS();
    switch (pc) {
    case 0x8050E2Cu: goto L_8050E2C;
    case 0x8050E2Eu: goto L_8050E2E;
    case 0x8050E30u: goto L_8050E30;
    case 0x8050E32u: goto L_8050E32;
    case 0x8050E34u: goto L_8050E34;
    case 0x8050E36u: goto L_8050E36;
    case 0x8050E38u: goto L_8050E38;
    case 0x8050E3Au: goto L_8050E3A;
    case 0x8050E3Cu: goto L_8050E3C;
    case 0x8050E3Eu: goto L_8050E3E;
    case 0x8050E40u: goto L_8050E40;
    case 0x8050E42u: goto L_8050E42;
    case 0x8050E44u: goto L_8050E44;
    case 0x8050E46u: goto L_8050E46;
    case 0x8050E48u: goto L_8050E48;
    case 0x8050E4Au: goto L_8050E4A;
    case 0x8050E4Cu: goto L_8050E4C;
    case 0x8050E4Eu: goto L_8050E4E;
    default: goto bad;
    }
L_8050E2C: cyc -= 2; r14 = 0x8050E30u;
L_8050E2E: cyc -= 2; { u32 t = r14 + 360; r14 = 0x8050E31u; pc = t & ~1u; goto out; }
L_8050E30: cyc -= 2; { pc = 0x8050E7Au; goto out; }
L_8050E32: cyc -= 2; r1 = 0x2000080u;
L_8050E34: cyc -= 2; r0 = rd8(r1 + 17);
L_8050E36: cyc -= 2; CMP(r0, 0x5u);
L_8050E38: cyc -= 2; if (!fz) { pc = 0x8050E58u; goto out; }
L_8050E3A: cyc -= 2; r2 = 0x80FBEB4u;
L_8050E3C: cyc -= 2; r1 = rd8(r1 + 18);
L_8050E3E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050E40: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8050E42: cyc -= 2; r0 = rd8(r0 + 7);
L_8050E44: cyc -= 2; CMP(r0, 0x0u);
L_8050E46: cyc -= 2; if (fz) goto L_8050E4A;
L_8050E48: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8050E4A: cyc -= 2; ADDS(r0, r1, r2);
L_8050E4C: cyc -= 2; r7 = rd8(r0 + 0);
L_8050E4E: cyc -= 2; { pc = 0x8050E7Au; goto out; }
    pc = 0x8050E50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3676(void)
{
    REGS();
    switch (pc) {
    case 0x8050E58u: goto L_8050E58;
    case 0x8050E5Au: goto L_8050E5A;
    case 0x8050E5Cu: goto L_8050E5C;
    case 0x8050E5Eu: goto L_8050E5E;
    case 0x8050E60u: goto L_8050E60;
    case 0x8050E62u: goto L_8050E62;
    case 0x8050E64u: goto L_8050E64;
    case 0x8050E66u: goto L_8050E66;
    case 0x8050E68u: goto L_8050E68;
    case 0x8050E6Au: goto L_8050E6A;
    case 0x8050E6Cu: goto L_8050E6C;
    case 0x8050E6Eu: goto L_8050E6E;
    case 0x8050E70u: goto L_8050E70;
    case 0x8050E72u: goto L_8050E72;
    case 0x8050E74u: goto L_8050E74;
    case 0x8050E76u: goto L_8050E76;
    case 0x8050E78u: goto L_8050E78;
    case 0x8050E7Au: goto L_8050E7A;
    case 0x8050E7Cu: goto L_8050E7C;
    case 0x8050E7Eu: goto L_8050E7E;
    case 0x8050E80u: goto L_8050E80;
    case 0x8050E82u: goto L_8050E82;
    case 0x8050E84u: goto L_8050E84;
    case 0x8050E86u: goto L_8050E86;
    case 0x8050E88u: goto L_8050E88;
    case 0x8050E8Au: goto L_8050E8A;
    case 0x8050E8Cu: goto L_8050E8C;
    default: goto bad;
    }
L_8050E58: cyc -= 2; r7 = 0x6u; NZ(r7);
L_8050E5A: cyc -= 2; goto L_8050E7A;
L_8050E5C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050E5E: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8050E60: cyc -= 2; r0 = rd8(r0 + 7);
L_8050E62: cyc -= 2; r7 = 0x1u; NZ(r7);
L_8050E64: cyc -= 2; CMP(r0, 0x0u);
L_8050E66: cyc -= 2; if (!fz) goto L_8050E7A;
L_8050E68: cyc -= 2; r7 = 0x4u; NZ(r7);
L_8050E6A: cyc -= 2; goto L_8050E7A;
L_8050E6C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050E6E: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8050E70: cyc -= 2; r0 = rd8(r0 + 7);
L_8050E72: cyc -= 2; r7 = 0x2u; NZ(r7);
L_8050E74: cyc -= 2; CMP(r0, 0x0u);
L_8050E76: cyc -= 2; if (!fz) goto L_8050E7A;
L_8050E78: cyc -= 2; r7 = 0x7u; NZ(r7);
L_8050E7A: cyc -= 2; r0 = 0x2000080u;
L_8050E7C: cyc -= 2; r4 = rd8(r0 + 1);
L_8050E7E: cyc -= 2; SUBS(r0, r7, 0x1u);
L_8050E80: cyc -= 2; CMP(r0, 0x7u);
L_8050E82: cyc -= 2; if (fc && !fz) { pc = 0x8050F62u; goto out; }
L_8050E84: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8050E86: cyc -= 2; r1 = 0x8050E98u;
L_8050E88: cyc -= 2; ADDS(r0, r0, r1);
L_8050E8A: cyc -= 2; r0 = ldr32(r0 + 0);
L_8050E8C: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8050E8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3677(void)
{
    REGS();
    switch (pc) {
    case 0x8050EB8u: goto L_8050EB8;
    case 0x8050EBAu: goto L_8050EBA;
    case 0x8050EBCu: goto L_8050EBC;
    case 0x8050EBEu: goto L_8050EBE;
    case 0x8050EC0u: goto L_8050EC0;
    case 0x8050EC2u: goto L_8050EC2;
    case 0x8050EC4u: goto L_8050EC4;
    case 0x8050EC6u: goto L_8050EC6;
    case 0x8050EC8u: goto L_8050EC8;
    case 0x8050ECAu: goto L_8050ECA;
    case 0x8050ECCu: goto L_8050ECC;
    case 0x8050ECEu: goto L_8050ECE;
    case 0x8050ED0u: goto L_8050ED0;
    case 0x8050ED2u: goto L_8050ED2;
    case 0x8050ED4u: goto L_8050ED4;
    case 0x8050ED6u: goto L_8050ED6;
    case 0x8050ED8u: goto L_8050ED8;
    case 0x8050EDAu: goto L_8050EDA;
    case 0x8050EDCu: goto L_8050EDC;
    case 0x8050EDEu: goto L_8050EDE;
    case 0x8050EE0u: goto L_8050EE0;
    case 0x8050EE2u: goto L_8050EE2;
    case 0x8050EE4u: goto L_8050EE4;
    case 0x8050EE6u: goto L_8050EE6;
    case 0x8050EE8u: goto L_8050EE8;
    case 0x8050EEAu: goto L_8050EEA;
    case 0x8050EECu: goto L_8050EEC;
    case 0x8050EEEu: goto L_8050EEE;
    default: goto bad;
    }
L_8050EB8: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8050EBA: cyc -= 2; { pc = 0x8050F62u; goto out; }
L_8050EBC: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8050EBE: cyc -= 2; { pc = 0x8050F62u; goto out; }
L_8050EC0: cyc -= 2; r4 = 0x2u; NZ(r4);
L_8050EC2: cyc -= 2; { pc = 0x8050F62u; goto out; }
L_8050EC4: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8050EC6: cyc -= 2; { pc = 0x8050F62u; goto out; }
L_8050EC8: cyc -= 2; r3 = 0x2000080u;
L_8050ECA: cyc -= 2; r0 = rd8(r3 + 19);
L_8050ECC: cyc -= 2; CMP(r0, 0x0u);
L_8050ECE: cyc -= 2; if (fz) { pc = 0x8050F62u; goto out; }
L_8050ED0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8050ED2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8050ED4: cyc -= 2; w8(r3 + 19, r0);
L_8050ED6: cyc -= 2; r1 = 0x2002A40u;
L_8050ED8: cyc -= 2; r0 = rd8(r3 + 19);
L_8050EDA: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8050EDC: cyc -= 2; ADDS(r0, r0, r1);
L_8050EDE: cyc -= 2; w8(r0 + 0, r2);
L_8050EE0: cyc -= 2; r0 = rd8(r3 + 19);
L_8050EE2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8050EE4: cyc -= 2; ADDS(r0, r0, r1);
L_8050EE6: cyc -= 2; w8(r0 + 0, r2);
L_8050EE8: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_8050EEA: cyc -= 2; r14 = 0x8050EEEu;
L_8050EEC: cyc -= 2; { u32 t = r14 + 710; r14 = 0x8050EEFu; pc = t & ~1u; goto out; }
L_8050EEE: cyc -= 2; { pc = 0x8050F62u; goto out; }
    pc = 0x8050EF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3678(void)
{
    REGS();
    switch (pc) {
    case 0x8050EF8u: goto L_8050EF8;
    case 0x8050EFAu: goto L_8050EFA;
    case 0x8050EFCu: goto L_8050EFC;
    case 0x8050EFEu: goto L_8050EFE;
    case 0x8050F00u: goto L_8050F00;
    case 0x8050F02u: goto L_8050F02;
    case 0x8050F04u: goto L_8050F04;
    case 0x8050F06u: goto L_8050F06;
    case 0x8050F08u: goto L_8050F08;
    case 0x8050F0Au: goto L_8050F0A;
    case 0x8050F0Cu: goto L_8050F0C;
    case 0x8050F0Eu: goto L_8050F0E;
    case 0x8050F10u: goto L_8050F10;
    case 0x8050F12u: goto L_8050F12;
    case 0x8050F14u: goto L_8050F14;
    case 0x8050F16u: goto L_8050F16;
    case 0x8050F18u: goto L_8050F18;
    case 0x8050F1Au: goto L_8050F1A;
    case 0x8050F1Cu: goto L_8050F1C;
    case 0x8050F1Eu: goto L_8050F1E;
    case 0x8050F20u: goto L_8050F20;
    default: goto bad;
    }
L_8050EF8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8050EFA: cyc -= 2; r14 = 0x8050EFEu;
L_8050EFC: cyc -= 2; { u32 t = r14 + 450; r14 = 0x8050EFFu; pc = t & ~1u; goto out; }
L_8050EFE: cyc -= 2; { pc = 0x8050F62u; goto out; }
L_8050F00: cyc -= 2; r2 = 0x2001A40u;
L_8050F02: cyc -= 2; r0 = 0x2000080u;
L_8050F04: cyc -= 2; r1 = rd8(r0 + 16);
L_8050F06: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8050F08: cyc -= 2; r0 = rd8(r0 + 17);
L_8050F0A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8050F0C: cyc -= 2; ADDS(r0, r0, 0xC3u);
L_8050F0E: cyc -= 2; ADDS(r1, r1, r0);
L_8050F10: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8050F12: cyc -= 2; ADDS(r1, r1, r2);
L_8050F14: cyc -= 2; r0 = ldr16(r1 + 0);
L_8050F16: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8050F18: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8050F1A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8050F1C: cyc -= 2; r14 = 0x8050F20u;
L_8050F1E: cyc -= 2; { u32 t = r14 + 416; r14 = 0x8050F21u; pc = t & ~1u; goto out; }
L_8050F20: cyc -= 2; { pc = 0x8050F62u; goto out; }
    pc = 0x8050F22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3679(void)
{
    REGS();
    switch (pc) {
    case 0x8050F2Cu: goto L_8050F2C;
    case 0x8050F2Eu: goto L_8050F2E;
    case 0x8050F30u: goto L_8050F30;
    case 0x8050F32u: goto L_8050F32;
    case 0x8050F34u: goto L_8050F34;
    case 0x8050F36u: goto L_8050F36;
    case 0x8050F38u: goto L_8050F38;
    case 0x8050F3Au: goto L_8050F3A;
    case 0x8050F3Cu: goto L_8050F3C;
    case 0x8050F3Eu: goto L_8050F3E;
    case 0x8050F40u: goto L_8050F40;
    case 0x8050F42u: goto L_8050F42;
    case 0x8050F44u: goto L_8050F44;
    case 0x8050F46u: goto L_8050F46;
    case 0x8050F48u: goto L_8050F48;
    case 0x8050F4Au: goto L_8050F4A;
    case 0x8050F4Cu: goto L_8050F4C;
    case 0x8050F4Eu: goto L_8050F4E;
    case 0x8050F50u: goto L_8050F50;
    case 0x8050F52u: goto L_8050F52;
    case 0x8050F54u: goto L_8050F54;
    case 0x8050F56u: goto L_8050F56;
    case 0x8050F58u: goto L_8050F58;
    case 0x8050F5Au: goto L_8050F5A;
    case 0x8050F5Cu: goto L_8050F5C;
    case 0x8050F5Eu: goto L_8050F5E;
    case 0x8050F60u: goto L_8050F60;
    case 0x8050F62u: goto L_8050F62;
    case 0x8050F64u: goto L_8050F64;
    case 0x8050F66u: goto L_8050F66;
    case 0x8050F68u: goto L_8050F68;
    case 0x8050F6Au: goto L_8050F6A;
    case 0x8050F6Cu: goto L_8050F6C;
    case 0x8050F6Eu: goto L_8050F6E;
    case 0x8050F70u: goto L_8050F70;
    case 0x8050F72u: goto L_8050F72;
    case 0x8050F74u: goto L_8050F74;
    case 0x8050F76u: goto L_8050F76;
    case 0x8050F78u: goto L_8050F78;
    case 0x8050F7Au: goto L_8050F7A;
    case 0x8050F7Cu: goto L_8050F7C;
    case 0x8050F7Eu: goto L_8050F7E;
    case 0x8050F80u: goto L_8050F80;
    case 0x8050F82u: goto L_8050F82;
    case 0x8050F84u: goto L_8050F84;
    case 0x8050F86u: goto L_8050F86;
    case 0x8050F88u: goto L_8050F88;
    case 0x8050F8Au: goto L_8050F8A;
    case 0x8050F8Cu: goto L_8050F8C;
    default: goto bad;
    }
L_8050F2C: cyc -= 2; r3 = 0x5u; NZ(r3);
L_8050F2E: cyc -= 2; r0 = 0x2002A40u;
L_8050F30: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8050F32: cyc -= 2; ADDS(r6, r6, 0x80u);
L_8050F34: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8050F36: cyc -= 2; ADDS(r2, r3, r6);
L_8050F38: cyc -= 2; r1 = rd8(r2 + 0);
L_8050F3A: cyc -= 2; CMP(r1, 0x0u);
L_8050F3C: cyc -= 2; if (fz) goto L_8050F42;
L_8050F3E: cyc -= 2; CMP(r1, 0x20u);
L_8050F40: cyc -= 2; if (!fz) goto L_8050F4A;
L_8050F42: cyc -= 2; w8(r2 + 0, r5);
L_8050F44: cyc -= 2; SUBS(r3, r3, 0x1u);
L_8050F46: cyc -= 2; CMP(r3, 0x0u);
L_8050F48: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8050F36u; goto out; } goto L_8050F36; }
L_8050F4A: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8050F4C: cyc -= 2; r0 = rd8(r0 + 0);
L_8050F4E: cyc -= 2; r7 = 0x3u; NZ(r7);
L_8050F50: cyc -= 2; CMP(r0, 0x0u);
L_8050F52: cyc -= 2; if (fz) goto L_8050F56;
L_8050F54: cyc -= 2; r7 = 0x2u; NZ(r7);
L_8050F56: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8050F58: cyc -= 2; r14 = 0x8050F5Cu;
L_8050F5A: cyc -= 2; { u32 t = r14 + 600; r14 = 0x8050F5Du; pc = t & ~1u; goto out; }
L_8050F5C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8050F5E: cyc -= 2; r14 = 0x80A5F62u;
L_8050F60: cyc -= 2; { u32 t = r14 + 2474; r14 = 0x8050F63u; pc = t & ~1u; goto out; }
L_8050F62: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050F64: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8050F66: cyc -= 2; r0 = rd8(r0 + 7);
L_8050F68: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8050F6A: cyc -= 2; CMP(r0, 0x0u);
L_8050F6C: cyc -= 2; if (!fz) goto L_8050F70;
L_8050F6E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8050F70: cyc -= 2; ADDS(r0, r4, r1);
L_8050F72: cyc -= 2; r14 = 0x7FFFF76u;
L_8050F74: cyc -= 2; { u32 t = r14 + 4026; r14 = 0x8050F77u; pc = t & ~1u; goto out; }
L_8050F76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8050F78: cyc -= 2; r1 = 0x2000080u;
L_8050F7A: cyc -= 2; r0 = rd8(r1 + 1);
L_8050F7C: cyc -= 2; CMP(r0, r4);
L_8050F7E: cyc -= 2; if (fz) goto L_8050F8C;
L_8050F80: cyc -= 2; w8(r1 + 1, r4);
L_8050F82: cyc -= 2; r14 = 0x8050F86u;
L_8050F84: cyc -= 2; { u32 t = r14 + 274; r14 = 0x8050F87u; pc = t & ~1u; goto out; }
L_8050F86: cyc -= 2; r0 = 0x68u; NZ(r0);
L_8050F88: cyc -= 2; r14 = 0x80A1F8Cu;
L_8050F8A: cyc -= 2; { u32 t = r14 + 2804; r14 = 0x8050F8Du; pc = t & ~1u; goto out; }
L_8050F8C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050F8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3680(void)
{
    REGS();
    switch (pc) {
    case 0x8050F98u: goto L_8050F98;
    case 0x8050F9Au: goto L_8050F9A;
    case 0x8050F9Cu: goto L_8050F9C;
    case 0x8050F9Eu: goto L_8050F9E;
    case 0x8050FA0u: goto L_8050FA0;
    case 0x8050FA2u: goto L_8050FA2;
    case 0x8050FA4u: goto L_8050FA4;
    case 0x8050FA6u: goto L_8050FA6;
    case 0x8050FA8u: goto L_8050FA8;
    case 0x8050FAAu: goto L_8050FAA;
    case 0x8050FACu: goto L_8050FAC;
    case 0x8050FAEu: goto L_8050FAE;
    case 0x8050FB0u: goto L_8050FB0;
    case 0x8050FB2u: goto L_8050FB2;
    case 0x8050FB4u: goto L_8050FB4;
    case 0x8050FB6u: goto L_8050FB6;
    case 0x8050FB8u: goto L_8050FB8;
    case 0x8050FBAu: goto L_8050FBA;
    case 0x8050FBCu: goto L_8050FBC;
    case 0x8050FBEu: goto L_8050FBE;
    case 0x8050FC0u: goto L_8050FC0;
    case 0x8050FC2u: goto L_8050FC2;
    default: goto bad;
    }
L_8050F98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8050F9A: cyc -= 2; r2 = 0x2000080u;
L_8050F9C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8050F9E: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8050FA0: cyc -= 2; r0 = rd8(r0 + 7);
L_8050FA2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8050FA4: cyc -= 2; CMP(r0, 0x0u);
L_8050FA6: cyc -= 2; if (!fz) goto L_8050FAA;
L_8050FA8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8050FAA: cyc -= 2; w8(r2 + 18, r1);
L_8050FAC: cyc -= 2; r1 = ldr16(r2 + 16);
L_8050FAE: cyc -= 2; r0 = 0x50Bu;
L_8050FB0: cyc -= 2; CMP(r1, r0);
L_8050FB2: cyc -= 2; if (fz) goto L_8050FC2;
L_8050FB4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8050FB6: cyc -= 2; w8(r2 + 17, r0);
L_8050FB8: cyc -= 2; r0 = 0xBu; NZ(r0);
L_8050FBA: cyc -= 2; w8(r2 + 16, r0);
L_8050FBC: cyc -= 2; r0 = 0x67u; NZ(r0);
L_8050FBE: cyc -= 2; r14 = 0x80A1FC2u;
L_8050FC0: cyc -= 2; { u32 t = r14 + 2750; r14 = 0x8050FC3u; pc = t & ~1u; goto out; }
L_8050FC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050FC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3681(void)
{
    REGS();
    switch (pc) {
    case 0x8050FCCu: goto L_8050FCC;
    case 0x8050FCEu: goto L_8050FCE;
    case 0x8050FD0u: goto L_8050FD0;
    case 0x8050FD2u: goto L_8050FD2;
    case 0x8050FD4u: goto L_8050FD4;
    case 0x8050FD6u: goto L_8050FD6;
    case 0x8050FD8u: goto L_8050FD8;
    case 0x8050FDAu: goto L_8050FDA;
    case 0x8050FDCu: goto L_8050FDC;
    case 0x8050FDEu: goto L_8050FDE;
    default: goto bad;
    }
L_8050FCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8050FCE: cyc -= 2; r1 = 0x80FBEF4u;
L_8050FD0: cyc -= 2; r0 = 0x2000080u;
L_8050FD2: cyc -= 2; r0 = rd8(r0 + 6);
L_8050FD4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8050FD6: cyc -= 2; ADDS(r0, r0, r1);
L_8050FD8: cyc -= 2; r0 = ldr32(r0 + 0);
L_8050FDA: cyc -= 2; r14 = 0x7FFFFDEu;
L_8050FDC: cyc -= 2; { u32 t = r14 + 3932; r14 = 0x8050FDFu; pc = t & ~1u; goto out; }
L_8050FDE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050FE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3682(void)
{
    REGS();
    switch (pc) {
    case 0x8050FE8u: goto L_8050FE8;
    case 0x8050FEAu: goto L_8050FEA;
    case 0x8050FECu: goto L_8050FEC;
    case 0x8050FEEu: goto L_8050FEE;
    case 0x8050FF0u: goto L_8050FF0;
    case 0x8050FF2u: goto L_8050FF2;
    case 0x8050FF4u: goto L_8050FF4;
    case 0x8050FF6u: goto L_8050FF6;
    case 0x8050FF8u: goto L_8050FF8;
    default: goto bad;
    }
L_8050FE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8050FEA: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8050FEC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8050FEE: cyc -= 2; r14 = 0x804EFF2u;
L_8050FF0: cyc -= 2; { u32 t = r14 + 3938; r14 = 0x8050FF3u; pc = t & ~1u; goto out; }
L_8050FF2: cyc -= 2; r1 = 0x2000080u;
L_8050FF4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8050FF6: cyc -= 2; w8(r1 + 6, r0);
L_8050FF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8050FFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3683(void)
{
    REGS();
    switch (pc) {
    case 0x8051000u: goto L_8051000;
    case 0x8051002u: goto L_8051002;
    case 0x8051004u: goto L_8051004;
    case 0x8051006u: goto L_8051006;
    case 0x8051008u: goto L_8051008;
    case 0x805100Au: goto L_805100A;
    case 0x805100Cu: goto L_805100C;
    case 0x805100Eu: goto L_805100E;
    case 0x8051010u: goto L_8051010;
    case 0x8051012u: goto L_8051012;
    case 0x8051014u: goto L_8051014;
    case 0x8051016u: goto L_8051016;
    case 0x8051018u: goto L_8051018;
    case 0x805101Au: goto L_805101A;
    case 0x805101Cu: goto L_805101C;
    case 0x805101Eu: goto L_805101E;
    case 0x8051020u: goto L_8051020;
    case 0x8051022u: goto L_8051022;
    case 0x8051024u: goto L_8051024;
    case 0x8051026u: goto L_8051026;
    case 0x8051028u: goto L_8051028;
    case 0x805102Au: goto L_805102A;
    case 0x805102Cu: goto L_805102C;
    case 0x805102Eu: goto L_805102E;
    case 0x8051030u: goto L_8051030;
    case 0x8051032u: goto L_8051032;
    default: goto bad;
    }
L_8051000: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8051002: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8051004: cyc -= 2; r14 = 0x807C008u;
L_8051006: cyc -= 2; { u32 t = r14 + 1984; r14 = 0x8051009u; pc = t & ~1u; goto out; }
L_8051008: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805100A: cyc -= 2; CMP(r2, 0x0u);
L_805100C: cyc -= 2; if (fz) { pc = 0x8051052u; goto out; }
L_805100E: cyc -= 2; CMP(r2, 0x0u);
L_8051010: cyc -= 2; if (!fz && fn == fv) goto L_805101C;
L_8051012: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051014: cyc -= 2; SUBS(r0, 0u, r0);
L_8051016: cyc -= 2; CMP(r2, r0);
L_8051018: cyc -= 2; if (fz) { pc = 0x8051038u; goto out; }
L_805101A: cyc -= 2; { pc = 0x8051052u; goto out; }
L_805101C: cyc -= 2; CMP(r2, 0x1u);
L_805101E: cyc -= 2; if (!fz) { pc = 0x8051052u; goto out; }
L_8051020: cyc -= 2; r1 = 0x2019EE0u;
L_8051022: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8051024: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8051026: cyc -= 2; r1 = rd8(r1 + 6);
L_8051028: cyc -= 2; ADDS(r0, r0, r1);
L_805102A: cyc -= 2; w8(r0 + 0, r2);
L_805102C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805102E: cyc -= 2; r14 = 0x80A6032u;
L_8051030: cyc -= 2; { u32 t = r14 + 2266; r14 = 0x8051033u; pc = t & ~1u; goto out; }
L_8051032: cyc -= 2; { pc = 0x8051052u; goto out; }
    pc = 0x8051034u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3684(void)
{
    REGS();
    switch (pc) {
    case 0x8051038u: goto L_8051038;
    case 0x805103Au: goto L_805103A;
    case 0x805103Cu: goto L_805103C;
    case 0x805103Eu: goto L_805103E;
    case 0x8051040u: goto L_8051040;
    case 0x8051042u: goto L_8051042;
    case 0x8051044u: goto L_8051044;
    case 0x8051046u: goto L_8051046;
    case 0x8051048u: goto L_8051048;
    case 0x805104Au: goto L_805104A;
    case 0x805104Cu: goto L_805104C;
    case 0x805104Eu: goto L_805104E;
    case 0x8051050u: goto L_8051050;
    case 0x8051052u: goto L_8051052;
    default: goto bad;
    }
L_8051038: cyc -= 2; r0 = 0x2019EE0u;
L_805103A: cyc -= 2; r0 = rd8(r0 + 6);
L_805103C: cyc -= 2; r14 = 0x8051040u;
L_805103E: cyc -= 2; { u32 t = r14 + 1356; r14 = 0x8051041u; pc = t & ~1u; goto out; }
L_8051040: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8051042: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8051044: cyc -= 2; r14 = 0x804F048u;
L_8051046: cyc -= 2; { u32 t = r14 + 3852; r14 = 0x8051049u; pc = t & ~1u; goto out; }
L_8051048: cyc -= 2; r1 = 0x2000080u;
L_805104A: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_805104C: cyc -= 2; w16(r1 + 8, r0);
L_805104E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8051050: cyc -= 2; w8(r1 + 6, r0);
L_8051052: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051054u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3685(void)
{
    REGS();
    switch (pc) {
    case 0x805105Cu: goto L_805105C;
    case 0x805105Eu: goto L_805105E;
    case 0x8051060u: goto L_8051060;
    case 0x8051062u: goto L_8051062;
    case 0x8051064u: goto L_8051064;
    case 0x8051066u: goto L_8051066;
    case 0x8051068u: goto L_8051068;
    case 0x805106Au: goto L_805106A;
    case 0x805106Cu: goto L_805106C;
    case 0x805106Eu: goto L_805106E;
    case 0x8051070u: goto L_8051070;
    case 0x8051072u: goto L_8051072;
    case 0x8051074u: goto L_8051074;
    case 0x8051076u: goto L_8051076;
    case 0x8051078u: goto L_8051078;
    default: goto bad;
    }
L_805105C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805105E: cyc -= 2; r1 = 0x2000080u;
L_8051060: cyc -= 2; r0 = ldr16(r1 + 8);
L_8051062: cyc -= 2; CMP(r0, 0x0u);
L_8051064: cyc -= 2; if (!fz) { pc = 0x8051084u; goto out; }
L_8051066: cyc -= 2; r0 = 0x3000FF0u;
L_8051068: cyc -= 2; r1 = ldr16(r0 + 2);
L_805106A: cyc -= 2; r0 = 0x9u; NZ(r0);
L_805106C: cyc -= 2; r0 &= r1; NZ(r0);
L_805106E: cyc -= 2; CMP(r0, 0x0u);
L_8051070: cyc -= 2; if (fz) { pc = 0x8051088u; goto out; }
L_8051072: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8051074: cyc -= 2; r14 = 0x80A6078u;
L_8051076: cyc -= 2; { u32 t = r14 + 2196; r14 = 0x8051079u; pc = t & ~1u; goto out; }
L_8051078: cyc -= 2; { pc = 0x8051088u; goto out; }
    pc = 0x805107Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3686(void)
{
    REGS();
    switch (pc) {
    case 0x8051084u: goto L_8051084;
    case 0x8051086u: goto L_8051086;
    case 0x8051088u: goto L_8051088;
    default: goto bad;
    }
L_8051084: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8051086: cyc -= 2; w16(r1 + 8, r0);
L_8051088: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805108Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3687(void)
{
    REGS();
    switch (pc) {
    case 0x805108Cu: goto L_805108C;
    case 0x805108Eu: goto L_805108E;
    case 0x8051090u: goto L_8051090;
    case 0x8051092u: goto L_8051092;
    case 0x8051094u: goto L_8051094;
    default: goto bad;
    }
L_805108C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805108E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8051090: cyc -= 2; r14 = 0x804F094u;
L_8051092: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x8051095u; pc = t & ~1u; goto out; }
L_8051094: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051096u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3688(void)
{
    REGS();
    switch (pc) {
    case 0x8051098u: goto L_8051098;
    case 0x805109Au: goto L_805109A;
    case 0x805109Cu: goto L_805109C;
    case 0x805109Eu: goto L_805109E;
    case 0x80510A0u: goto L_80510A0;
    case 0x80510A2u: goto L_80510A2;
    case 0x80510A4u: goto L_80510A4;
    case 0x80510A6u: goto L_80510A6;
    case 0x80510A8u: goto L_80510A8;
    case 0x80510AAu: goto L_80510AA;
    case 0x80510ACu: goto L_80510AC;
    case 0x80510AEu: goto L_80510AE;
    case 0x80510B0u: goto L_80510B0;
    default: goto bad;
    }
L_8051098: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805109A: cyc -= 2; r0 = 0x2000080u;
L_805109C: cyc -= 2; r0 = rd8(r0 + 1);
L_805109E: cyc -= 2; ADDS(r0, r0, 0x9u);
L_80510A0: cyc -= 2; r14 = 0x804F0A4u;
L_80510A2: cyc -= 2; { u32 t = r14 + 3904; r14 = 0x80510A5u; pc = t & ~1u; goto out; }
L_80510A4: cyc -= 2; r0 = 0x2001B40u;
L_80510A6: cyc -= 2; r1 = 0x2022030u;
L_80510A8: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80510AA: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_80510AC: cyc -= 2; r14 = 0x801D0B0u;
L_80510AE: cyc -= 2; { u32 t = r14 + 1524; r14 = 0x80510B1u; pc = t & ~1u; goto out; }
L_80510B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80510B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3689(void)
{
    REGS();
    switch (pc) {
    case 0x80510C0u: goto L_80510C0;
    case 0x80510C2u: goto L_80510C2;
    case 0x80510C4u: goto L_80510C4;
    case 0x80510C6u: goto L_80510C6;
    case 0x80510C8u: goto L_80510C8;
    case 0x80510CAu: goto L_80510CA;
    case 0x80510CCu: goto L_80510CC;
    case 0x80510CEu: goto L_80510CE;
    case 0x80510D0u: goto L_80510D0;
    case 0x80510D2u: goto L_80510D2;
    case 0x80510D4u: goto L_80510D4;
    case 0x80510D6u: goto L_80510D6;
    case 0x80510D8u: goto L_80510D8;
    case 0x80510DAu: goto L_80510DA;
    case 0x80510DCu: goto L_80510DC;
    case 0x80510DEu: goto L_80510DE;
    case 0x80510E0u: goto L_80510E0;
    case 0x80510E2u: goto L_80510E2;
    case 0x80510E4u: goto L_80510E4;
    case 0x80510E6u: goto L_80510E6;
    case 0x80510E8u: goto L_80510E8;
    case 0x80510EAu: goto L_80510EA;
    case 0x80510ECu: goto L_80510EC;
    case 0x80510EEu: goto L_80510EE;
    case 0x80510F0u: goto L_80510F0;
    default: goto bad;
    }
L_80510C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80510C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80510C4: cyc -= 2; r14 = 0x80510C8u;
L_80510C6: cyc -= 2; { u32 t = r14 + 52; r14 = 0x80510C9u; pc = t & ~1u; goto out; }
L_80510C8: cyc -= 2; r2 = 0x2000080u;
L_80510CA: cyc -= 2; r1 = rd8(r2 + 19);
L_80510CC: cyc -= 2; CMP(r0, 0x0u);
L_80510CE: cyc -= 2; if (fz) goto L_80510F0;
L_80510D0: cyc -= 2; CMP(r0, 0x1u);
L_80510D2: cyc -= 2; if (fz) goto L_80510D8;
L_80510D4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80510D6: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80510D8: cyc -= 2; CMP(r1, 0x5u);
L_80510DA: cyc -= 2; if (!fc || fz) goto L_80510DE;
L_80510DC: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80510DE: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80510E0: cyc -= 2; w8(r2 + 19, r0);
L_80510E2: cyc -= 2; r0 = 0x2002A40u;
L_80510E4: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80510E6: cyc -= 2; ADDS(r0, r1, r0);
L_80510E8: cyc -= 2; w8(r0 + 0, r4);
L_80510EA: cyc -= 2; r0 = 0x6Bu; NZ(r0);
L_80510EC: cyc -= 2; r14 = 0x80510F0u;
L_80510EE: cyc -= 2; { u32 t = r14 + 196; r14 = 0x80510F1u; pc = t & ~1u; goto out; }
L_80510F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80510F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3690(void)
{
    REGS();
    switch (pc) {
    case 0x80510FCu: goto L_80510FC;
    case 0x80510FEu: goto L_80510FE;
    case 0x8051100u: goto L_8051100;
    case 0x8051102u: goto L_8051102;
    case 0x8051104u: goto L_8051104;
    case 0x8051106u: goto L_8051106;
    case 0x8051108u: goto L_8051108;
    case 0x805110Au: goto L_805110A;
    case 0x805110Cu: goto L_805110C;
    case 0x805110Eu: goto L_805110E;
    case 0x8051110u: goto L_8051110;
    case 0x8051112u: goto L_8051112;
    case 0x8051114u: goto L_8051114;
    case 0x8051116u: goto L_8051116;
    case 0x8051118u: goto L_8051118;
    case 0x805111Au: goto L_805111A;
    case 0x805111Cu: goto L_805111C;
    case 0x805111Eu: goto L_805111E;
    case 0x8051120u: goto L_8051120;
    case 0x8051122u: goto L_8051122;
    case 0x8051124u: goto L_8051124;
    case 0x8051126u: goto L_8051126;
    case 0x8051128u: goto L_8051128;
    case 0x805112Au: goto L_805112A;
    case 0x805112Cu: goto L_805112C;
    case 0x805112Eu: goto L_805112E;
    case 0x8051130u: goto L_8051130;
    case 0x8051132u: goto L_8051132;
    case 0x8051134u: goto L_8051134;
    case 0x8051136u: goto L_8051136;
    case 0x8051138u: goto L_8051138;
    case 0x805113Au: goto L_805113A;
    case 0x805113Cu: goto L_805113C;
    case 0x805113Eu: goto L_805113E;
    default: goto bad;
    }
L_80510FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80510FE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8051100: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8051102: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8051104: cyc -= 2; r0 = rd8(r0 + 7);
L_8051106: cyc -= 2; CMP(r0, 0x0u);
L_8051108: cyc -= 2; if (!fz) goto L_8051116;
L_805110A: cyc -= 2; CMP(r2, 0x0u);
L_805110C: cyc -= 2; if (fz) goto L_805111A;
L_805110E: cyc -= 2; CMP(r2, 0xFu);
L_8051110: cyc -= 2; if (fc && !fz) goto L_8051116;
L_8051112: cyc -= 2; CMP(r2, 0xEu);
L_8051114: cyc -= 2; if (fc) goto L_805111A;
L_8051116: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051118: cyc -= 2; { pc = 0x80511B2u; goto out; }
L_805111A: cyc -= 2; r0 = 0x2000080u;
L_805111C: cyc -= 2; r1 = rd8(r0 + 19);
L_805111E: cyc -= 2; CMP(r1, 0x0u);
L_8051120: cyc -= 2; if (fz) { pc = 0x80511B0u; goto out; }
L_8051122: cyc -= 2; r0 = 0x2002A40u;
L_8051124: cyc -= 2; ADDS(r0, r0, r1);
L_8051126: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_8051128: cyc -= 2; r1 = rd8(r0 + 0);
L_805112A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805112C: cyc -= 2; SUBS(r0, r0, 0xA4u);
L_805112E: cyc -= 2; CMP(r0, 0x28u);
L_8051130: cyc -= 2; if (fc && !fz) { pc = 0x8051162u; goto out; }
L_8051132: cyc -= 2; CMP(r2, 0xEu);
L_8051134: cyc -= 2; if (fz) { pc = 0x805117Cu; goto out; }
L_8051136: cyc -= 2; CMP(r2, 0xEu);
L_8051138: cyc -= 2; if (fc && !fz) { pc = 0x8051148u; goto out; }
L_805113A: cyc -= 2; CMP(r2, 0x0u);
L_805113C: cyc -= 2; if (fz) { pc = 0x805114Eu; goto out; }
L_805113E: cyc -= 2; { pc = 0x805117Cu; goto out; }
    pc = 0x8051140u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3691(void)
{
    REGS();
    switch (pc) {
    case 0x8051148u: goto L_8051148;
    case 0x805114Au: goto L_805114A;
    case 0x805114Cu: goto L_805114C;
    case 0x805114Eu: goto L_805114E;
    case 0x8051150u: goto L_8051150;
    case 0x8051152u: goto L_8051152;
    case 0x8051154u: goto L_8051154;
    case 0x8051156u: goto L_8051156;
    case 0x8051158u: goto L_8051158;
    case 0x805115Au: goto L_805115A;
    case 0x805115Cu: goto L_805115C;
    case 0x805115Eu: goto L_805115E;
    case 0x8051160u: goto L_8051160;
    case 0x8051162u: goto L_8051162;
    case 0x8051164u: goto L_8051164;
    case 0x8051166u: goto L_8051166;
    case 0x8051168u: goto L_8051168;
    case 0x805116Au: goto L_805116A;
    case 0x805116Cu: goto L_805116C;
    case 0x805116Eu: goto L_805116E;
    case 0x8051170u: goto L_8051170;
    case 0x8051172u: goto L_8051172;
    case 0x8051174u: goto L_8051174;
    case 0x8051176u: goto L_8051176;
    case 0x8051178u: goto L_8051178;
    case 0x805117Au: goto L_805117A;
    case 0x805117Cu: goto L_805117C;
    case 0x805117Eu: goto L_805117E;
    case 0x8051180u: goto L_8051180;
    case 0x8051182u: goto L_8051182;
    case 0x8051184u: goto L_8051184;
    case 0x8051186u: goto L_8051186;
    case 0x8051188u: goto L_8051188;
    case 0x805118Au: goto L_805118A;
    case 0x805118Cu: goto L_805118C;
    case 0x805118Eu: goto L_805118E;
    case 0x8051190u: goto L_8051190;
    case 0x8051192u: goto L_8051192;
    case 0x8051194u: goto L_8051194;
    case 0x8051196u: goto L_8051196;
    case 0x8051198u: goto L_8051198;
    case 0x805119Au: goto L_805119A;
    case 0x805119Cu: goto L_805119C;
    case 0x805119Eu: goto L_805119E;
    case 0x80511A0u: goto L_80511A0;
    case 0x80511A2u: goto L_80511A2;
    case 0x80511A4u: goto L_80511A4;
    case 0x80511A6u: goto L_80511A6;
    case 0x80511A8u: goto L_80511A8;
    case 0x80511AAu: goto L_80511AA;
    case 0x80511ACu: goto L_80511AC;
    case 0x80511AEu: goto L_80511AE;
    case 0x80511B0u: goto L_80511B0;
    case 0x80511B2u: goto L_80511B2;
    default: goto bad;
    }
L_8051148: cyc -= 2; CMP(r2, 0xFu);
L_805114A: cyc -= 2; if (fz) goto L_8051158;
L_805114C: cyc -= 2; goto L_805117C;
L_805114E: cyc -= 2; CMP(r1, 0xC2u);
L_8051150: cyc -= 2; if (fc && !fz) goto L_805115C;
L_8051152: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8051154: cyc -= 2; ADDS(r0, r0, 0x33u);
L_8051156: cyc -= 2; goto L_80511B2;
L_8051158: cyc -= 2; CMP(r1, 0xC2u);
L_805115A: cyc -= 2; if (!fc || fz) goto L_80511B0;
L_805115C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805115E: cyc -= 2; ADDS(r0, r0, 0xAu);
L_8051160: cyc -= 2; goto L_80511B2;
L_8051162: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8051164: cyc -= 2; SUBS(r0, r0, 0xCDu);
L_8051166: cyc -= 2; CMP(r0, 0x9u);
L_8051168: cyc -= 2; if (fc && !fz) goto L_805118C;
L_805116A: cyc -= 2; CMP(r2, 0xEu);
L_805116C: cyc -= 2; if (fz) goto L_8051186;
L_805116E: cyc -= 2; CMP(r2, 0xEu);
L_8051170: cyc -= 2; if (fc && !fz) goto L_8051178;
L_8051172: cyc -= 2; CMP(r2, 0x0u);
L_8051174: cyc -= 2; if (fz) goto L_8051180;
L_8051176: cyc -= 2; goto L_805118C;
L_8051178: cyc -= 2; CMP(r2, 0xFu);
L_805117A: cyc -= 2; if (!fz) goto L_805118C;
L_805117C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805117E: cyc -= 2; goto L_80511B2;
L_8051180: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8051182: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8051184: cyc -= 2; goto L_80511B2;
L_8051186: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8051188: cyc -= 2; SUBS(r0, r0, 0xAu);
L_805118A: cyc -= 2; goto L_80511B2;
L_805118C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805118E: cyc -= 2; SUBS(r0, r0, 0xD7u);
L_8051190: cyc -= 2; CMP(r0, 0x28u);
L_8051192: cyc -= 2; if (fc && !fz) goto L_80511B0;
L_8051194: cyc -= 2; CMP(r2, 0xEu);
L_8051196: cyc -= 2; if (fz) goto L_80511A0;
L_8051198: cyc -= 2; CMP(r2, 0xEu);
L_805119A: cyc -= 2; if (!fc || fz) goto L_80511A0;
L_805119C: cyc -= 2; CMP(r2, 0xFu);
L_805119E: cyc -= 2; if (fz) goto L_80511A6;
L_80511A0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80511A2: cyc -= 2; SUBS(r0, r0, 0x33u);
L_80511A4: cyc -= 2; goto L_80511B2;
L_80511A6: cyc -= 2; CMP(r1, 0xF5u);
L_80511A8: cyc -= 2; if (!fc || fz) goto L_80511B0;
L_80511AA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80511AC: cyc -= 2; SUBS(r0, r0, 0x29u);
L_80511AE: cyc -= 2; goto L_80511B2;
L_80511B0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80511B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80511B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3692(void)
{
    REGS();
    switch (pc) {
    case 0x80511B4u: goto L_80511B4;
    case 0x80511B6u: goto L_80511B6;
    case 0x80511B8u: goto L_80511B8;
    case 0x80511BAu: goto L_80511BA;
    case 0x80511BCu: goto L_80511BC;
    case 0x80511BEu: goto L_80511BE;
    case 0x80511C0u: goto L_80511C0;
    case 0x80511C2u: goto L_80511C2;
    case 0x80511C4u: goto L_80511C4;
    case 0x80511C6u: goto L_80511C6;
    case 0x80511C8u: goto L_80511C8;
    case 0x80511CAu: goto L_80511CA;
    case 0x80511CCu: goto L_80511CC;
    case 0x80511CEu: goto L_80511CE;
    case 0x80511D0u: goto L_80511D0;
    default: goto bad;
    }
L_80511B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80511B6: cyc -= 2; r14 = 0x80A21BAu;
L_80511B8: cyc -= 2; { u32 t = r14 + 2246; r14 = 0x80511BBu; pc = t & ~1u; goto out; }
L_80511BA: cyc -= 2; r0 = 0x2002A40u;
L_80511BC: cyc -= 2; r3 = 0x2019EE0u;
L_80511BE: cyc -= 2; r1 = rd8(r3 + 6);
L_80511C0: cyc -= 2; r2 = 0x4B4u;
L_80511C2: cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
L_80511C4: cyc -= 2; ADDS(r3, r3, 0xCu);
L_80511C6: cyc -= 2; ADDS(r1, r1, r3);
L_80511C8: cyc -= 2; r14 = 0x801D1CCu;
L_80511CA: cyc -= 2; { u32 t = r14 + 1240; r14 = 0x80511CDu; pc = t & ~1u; goto out; }
L_80511CC: cyc -= 2; r14 = 0x80501D0u;
L_80511CE: cyc -= 2; { u32 t = r14 + 376; r14 = 0x80511D1u; pc = t & ~1u; goto out; }
L_80511D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80511D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3693(void)
{
    REGS();
    switch (pc) {
    case 0x80511E0u: goto L_80511E0;
    case 0x80511E2u: goto L_80511E2;
    case 0x80511E4u: goto L_80511E4;
    case 0x80511E6u: goto L_80511E6;
    case 0x80511E8u: goto L_80511E8;
    case 0x80511EAu: goto L_80511EA;
    case 0x80511ECu: goto L_80511EC;
    case 0x80511EEu: goto L_80511EE;
    case 0x80511F0u: goto L_80511F0;
    case 0x80511F2u: goto L_80511F2;
    case 0x80511F4u: goto L_80511F4;
    case 0x80511F6u: goto L_80511F6;
    case 0x80511F8u: goto L_80511F8;
    case 0x80511FAu: goto L_80511FA;
    default: goto bad;
    }
L_80511E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80511E2: cyc -= 2; r1 = 0x80FBF00u;
L_80511E4: cyc -= 2; r0 = 0x2000080u;
L_80511E6: cyc -= 2; r0 = rd8(r0 + 5);
L_80511E8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80511EA: cyc -= 2; ADDS(r0, r0, r1);
L_80511EC: cyc -= 2; r0 = ldr32(r0 + 0);
L_80511EE: cyc -= 2; r14 = 0x80001F2u;
L_80511F0: cyc -= 2; { u32 t = r14 + 3400; r14 = 0x80511F3u; pc = t & ~1u; goto out; }
L_80511F2: cyc -= 2; r0 = 0x2019EE0u;
L_80511F4: cyc -= 2; r0 = rd8(r0 + 6);
L_80511F6: cyc -= 2; r14 = 0x80501FAu;
L_80511F8: cyc -= 2; { u32 t = r14 + 1190; r14 = 0x80511FBu; pc = t & ~1u; goto out; }
L_80511FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80511FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3694(void)
{
    REGS();
    switch (pc) {
    case 0x8051208u: goto L_8051208;
    case 0x805120Au: goto L_805120A;
    case 0x805120Cu: goto L_805120C;
    case 0x805120Eu: goto L_805120E;
    case 0x8051210u: goto L_8051210;
    default: goto bad;
    }
L_8051208: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805120A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805120C: cyc -= 2; r14 = 0x80A6210u;
L_805120E: cyc -= 2; { u32 t = r14 + 1788; r14 = 0x8051211u; pc = t & ~1u; goto out; }
L_8051210: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3695(void)
{
    REGS();
    switch (pc) {
    case 0x8051214u: goto L_8051214;
    case 0x8051216u: goto L_8051216;
    case 0x8051218u: goto L_8051218;
    case 0x805121Au: goto L_805121A;
    case 0x805121Cu: goto L_805121C;
    case 0x805121Eu: goto L_805121E;
    case 0x8051220u: goto L_8051220;
    case 0x8051222u: goto L_8051222;
    case 0x8051224u: goto L_8051224;
    case 0x8051226u: goto L_8051226;
    case 0x8051228u: goto L_8051228;
    case 0x805122Au: goto L_805122A;
    case 0x805122Cu: goto L_805122C;
    case 0x805122Eu: goto L_805122E;
    case 0x8051230u: goto L_8051230;
    case 0x8051232u: goto L_8051232;
    case 0x8051234u: goto L_8051234;
    case 0x8051236u: goto L_8051236;
    case 0x8051238u: goto L_8051238;
    case 0x805123Au: goto L_805123A;
    default: goto bad;
    }
L_8051214: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8051216: cyc -= 2; r0 = 0x2019EE0u;
L_8051218: cyc -= 2; r0 = rd8(r0 + 0);
L_805121A: cyc -= 2; CMP(r0, 0x0u);
L_805121C: cyc -= 2; if (fz) goto L_8051220;
L_805121E: cyc -= 2; { pc = 0x8051318u; goto out; }
L_8051220: cyc -= 2; r1 = 0x2000080u;
L_8051222: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8051224: cyc -= 2; w16(r1 + 8, r0);
L_8051226: cyc -= 2; r4 = rd8(r1 + 1);
L_8051228: cyc -= 2; r0 = 0x3000FF0u;
L_805122A: cyc -= 2; r0 = ldr16(r0 + 2);
L_805122C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805122E: cyc -= 2; CMP(r0, 0x1Fu);
L_8051230: cyc -= 2; if (fc && !fz) { pc = 0x8051308u; goto out; }
L_8051232: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8051234: cyc -= 2; r1 = 0x805124Cu;
L_8051236: cyc -= 2; ADDS(r0, r0, r1);
L_8051238: cyc -= 2; r0 = ldr32(r0 + 0);
L_805123A: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x805123Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3696(void)
{
    REGS();
    switch (pc) {
    case 0x80512CCu: goto L_80512CC;
    case 0x80512CEu: goto L_80512CE;
    case 0x80512D0u: goto L_80512D0;
    case 0x80512D2u: goto L_80512D2;
    case 0x80512D4u: goto L_80512D4;
    case 0x80512D6u: goto L_80512D6;
    case 0x80512D8u: goto L_80512D8;
    case 0x80512DAu: goto L_80512DA;
    case 0x80512DCu: goto L_80512DC;
    case 0x80512DEu: goto L_80512DE;
    case 0x80512E0u: goto L_80512E0;
    case 0x80512E2u: goto L_80512E2;
    case 0x80512E4u: goto L_80512E4;
    case 0x80512E6u: goto L_80512E6;
    case 0x80512E8u: goto L_80512E8;
    case 0x80512EAu: goto L_80512EA;
    case 0x80512ECu: goto L_80512EC;
    default: goto bad;
    }
L_80512CC: cyc -= 2; r1 = 0x2000080u;
L_80512CE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80512D0: cyc -= 2; w8(r1 + 1, r0);
L_80512D2: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80512D4: cyc -= 2; CMP(r4, 0x1u);
L_80512D6: cyc -= 2; if (!fz) { pc = 0x80512F4u; goto out; }
L_80512D8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80512DA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80512DC: cyc -= 2; r14 = 0x804F2E0u;
L_80512DE: cyc -= 2; { u32 t = r14 + 3188; r14 = 0x80512E1u; pc = t & ~1u; goto out; }
L_80512E0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80512E2: cyc -= 2; r14 = 0x80A62E6u;
L_80512E4: cyc -= 2; { u32 t = r14 + 1574; r14 = 0x80512E7u; pc = t & ~1u; goto out; }
L_80512E6: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80512E8: cyc -= 2; r14 = 0x80A22ECu;
L_80512EA: cyc -= 2; { u32 t = r14 + 1940; r14 = 0x80512EDu; pc = t & ~1u; goto out; }
L_80512EC: cyc -= 2; { pc = 0x8051308u; goto out; }
    pc = 0x80512EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3697(void)
{
    REGS();
    switch (pc) {
    case 0x80512F4u: goto L_80512F4;
    case 0x80512F6u: goto L_80512F6;
    case 0x80512F8u: goto L_80512F8;
    case 0x80512FAu: goto L_80512FA;
    case 0x80512FCu: goto L_80512FC;
    case 0x80512FEu: goto L_80512FE;
    case 0x8051300u: goto L_8051300;
    case 0x8051302u: goto L_8051302;
    case 0x8051304u: goto L_8051304;
    case 0x8051306u: goto L_8051306;
    case 0x8051308u: goto L_8051308;
    case 0x805130Au: goto L_805130A;
    case 0x805130Cu: goto L_805130C;
    case 0x805130Eu: goto L_805130E;
    case 0x8051310u: goto L_8051310;
    case 0x8051312u: goto L_8051312;
    case 0x8051314u: goto L_8051314;
    case 0x8051316u: goto L_8051316;
    case 0x8051318u: goto L_8051318;
    default: goto bad;
    }
L_80512F4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80512F6: cyc -= 2; r14 = 0x804F2FAu;
L_80512F8: cyc -= 2; { u32 t = r14 + 3326; r14 = 0x80512FBu; pc = t & ~1u; goto out; }
L_80512FA: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_80512FC: cyc -= 2; r14 = 0x80A2300u;
L_80512FE: cyc -= 2; { u32 t = r14 + 1920; r14 = 0x8051301u; pc = t & ~1u; goto out; }
L_8051300: cyc -= 2; goto L_8051308;
L_8051302: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8051304: cyc -= 2; goto L_8051308;
L_8051306: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8051308: cyc -= 2; r1 = 0x2000080u;
L_805130A: cyc -= 2; r0 = rd8(r1 + 1);
L_805130C: cyc -= 2; CMP(r0, r4);
L_805130E: cyc -= 2; if (fz) goto L_8051318;
L_8051310: cyc -= 2; w8(r1 + 1, r4);
L_8051312: cyc -= 2; r0 = 0x69u; NZ(r0);
L_8051314: cyc -= 2; r14 = 0x80A2318u;
L_8051316: cyc -= 2; { u32 t = r14 + 1896; r14 = 0x8051319u; pc = t & ~1u; goto out; }
L_8051318: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805131Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3698(void)
{
    REGS();
    switch (pc) {
    case 0x8051320u: goto L_8051320;
    case 0x8051322u: goto L_8051322;
    case 0x8051324u: goto L_8051324;
    case 0x8051326u: goto L_8051326;
    case 0x8051328u: goto L_8051328;
    case 0x805132Au: goto L_805132A;
    case 0x805132Cu: goto L_805132C;
    case 0x805132Eu: goto L_805132E;
    case 0x8051330u: goto L_8051330;
    case 0x8051332u: goto L_8051332;
    case 0x8051334u: goto L_8051334;
    case 0x8051336u: goto L_8051336;
    case 0x8051338u: goto L_8051338;
    case 0x805133Au: goto L_805133A;
    case 0x805133Cu: goto L_805133C;
    case 0x805133Eu: goto L_805133E;
    case 0x8051340u: goto L_8051340;
    case 0x8051342u: goto L_8051342;
    case 0x8051344u: goto L_8051344;
    case 0x8051346u: goto L_8051346;
    default: goto bad;
    }
L_8051320: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8051322: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051324: cyc -= 2; r14 = 0x807C328u;
L_8051326: cyc -= 2; { u32 t = r14 + 1184; r14 = 0x8051329u; pc = t & ~1u; goto out; }
L_8051328: cyc -= 2; CMP(r0, 0x0u);
L_805132A: cyc -= 2; if (fz) goto L_8051346;
L_805132C: cyc -= 2; r4 = 0x2019EE0u;
L_805132E: cyc -= 2; r0 = rd8(r4 + 6);
L_8051330: cyc -= 2; r14 = 0x8051334u;
L_8051332: cyc -= 2; { u32 t = r14 + 600; r14 = 0x8051335u; pc = t & ~1u; goto out; }
L_8051334: cyc -= 2; r0 = rd8(r4 + 6);
L_8051336: cyc -= 2; r14 = 0x805033Au;
L_8051338: cyc -= 2; { u32 t = r14 + 1026; r14 = 0x805133Bu; pc = t & ~1u; goto out; }
L_805133A: cyc -= 2; r1 = 0x2000080u;
L_805133C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805133E: cyc -= 2; w16(r1 + 8, r0);
L_8051340: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8051342: cyc -= 2; r14 = 0x804F346u;
L_8051344: cyc -= 2; { u32 t = r14 + 3250; r14 = 0x8051347u; pc = t & ~1u; goto out; }
L_8051346: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051348u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3699(void)
{
    REGS();
    switch (pc) {
    case 0x8051350u: goto L_8051350;
    case 0x8051352u: goto L_8051352;
    case 0x8051354u: goto L_8051354;
    case 0x8051356u: goto L_8051356;
    case 0x8051358u: goto L_8051358;
    case 0x805135Au: goto L_805135A;
    case 0x805135Cu: goto L_805135C;
    case 0x805135Eu: goto L_805135E;
    case 0x8051360u: goto L_8051360;
    case 0x8051362u: goto L_8051362;
    case 0x8051364u: goto L_8051364;
    case 0x8051366u: goto L_8051366;
    case 0x8051368u: goto L_8051368;
    case 0x805136Au: goto L_805136A;
    default: goto bad;
    }
L_8051350: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8051352: cyc -= 2; r1 = 0x80FBF0Cu;
L_8051354: cyc -= 2; r0 = 0x2000080u;
L_8051356: cyc -= 2; r0 = rd8(r0 + 5);
L_8051358: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805135A: cyc -= 2; ADDS(r0, r0, r1);
L_805135C: cyc -= 2; r0 = ldr32(r0 + 0);
L_805135E: cyc -= 2; r14 = 0x8000362u;
L_8051360: cyc -= 2; { u32 t = r14 + 3032; r14 = 0x8051363u; pc = t & ~1u; goto out; }
L_8051362: cyc -= 2; r0 = 0x2019EE0u;
L_8051364: cyc -= 2; r0 = rd8(r0 + 6);
L_8051366: cyc -= 2; r14 = 0x805036Au;
L_8051368: cyc -= 2; { u32 t = r14 + 822; r14 = 0x805136Bu; pc = t & ~1u; goto out; }
L_805136A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805136Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3700(void)
{
    REGS();
    switch (pc) {
    case 0x8051378u: goto L_8051378;
    case 0x805137Au: goto L_805137A;
    case 0x805137Cu: goto L_805137C;
    case 0x805137Eu: goto L_805137E;
    case 0x8051380u: goto L_8051380;
    case 0x8051382u: goto L_8051382;
    case 0x8051384u: goto L_8051384;
    case 0x8051386u: goto L_8051386;
    case 0x8051388u: goto L_8051388;
    case 0x805138Au: goto L_805138A;
    case 0x805138Cu: goto L_805138C;
    case 0x805138Eu: goto L_805138E;
    case 0x8051390u: goto L_8051390;
    case 0x8051392u: goto L_8051392;
    case 0x8051394u: goto L_8051394;
    case 0x8051396u: goto L_8051396;
    case 0x8051398u: goto L_8051398;
    case 0x805139Au: goto L_805139A;
    case 0x805139Cu: goto L_805139C;
    case 0x805139Eu: goto L_805139E;
    case 0x80513A0u: goto L_80513A0;
    case 0x80513A2u: goto L_80513A2;
    case 0x80513A4u: goto L_80513A4;
    case 0x80513A6u: goto L_80513A6;
    default: goto bad;
    }
L_8051378: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805137A: cyc -= 2; r1 = 0x2019EE0u;
L_805137C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805137E: cyc -= 2; w8(r1 + 7, r0);
L_8051380: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8051382: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8051384: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8051386: cyc -= 2; ADDS(r7, r5, 0x0u);
L_8051388: cyc -= 2; ADDS(r7, r7, 0x8u);
L_805138A: cyc -= 2; r6 = 0x2000090u;
L_805138C: cyc -= 2; ADDS(r0, r3, r7);
L_805138E: cyc -= 2; r0 = rd8(r0 + 0);
L_8051390: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8051392: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8051394: cyc -= 2; CMP(r0, 0x1u);
L_8051396: cyc -= 2; if (!fz) { pc = 0x80513B0u; goto out; }
L_8051398: cyc -= 2; r1 = rd8(r5 + 6);
L_805139A: cyc -= 2; r2 = 0x4u; NZ(r2);
L_805139C: cyc -= 2; r1 ^= r3; NZ(r1);
L_805139E: cyc -= 2; SUBS(r0, 0u, r1);
L_80513A0: cyc -= 2; r0 |= r1; NZ(r0);
L_80513A2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = (u32)((s32)v >> 31); NZ(r0); }
L_80513A4: cyc -= 2; r2 &= r0; NZ(r2);
L_80513A6: cyc -= 2; { pc = 0x80513B4u; goto out; }
    pc = 0x80513A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3701(void)
{
    REGS();
    switch (pc) {
    case 0x80513B0u: goto L_80513B0;
    case 0x80513B2u: goto L_80513B2;
    case 0x80513B4u: goto L_80513B4;
    case 0x80513B6u: goto L_80513B6;
    case 0x80513B8u: goto L_80513B8;
    case 0x80513BAu: goto L_80513BA;
    case 0x80513BCu: goto L_80513BC;
    case 0x80513BEu: goto L_80513BE;
    case 0x80513C0u: goto L_80513C0;
    case 0x80513C2u: goto L_80513C2;
    case 0x80513C4u: goto L_80513C4;
    case 0x80513C6u: goto L_80513C6;
    case 0x80513C8u: goto L_80513C8;
    case 0x80513CAu: goto L_80513CA;
    case 0x80513CCu: goto L_80513CC;
    case 0x80513CEu: goto L_80513CE;
    case 0x80513D0u: goto L_80513D0;
    case 0x80513D2u: goto L_80513D2;
    case 0x80513D4u: goto L_80513D4;
    case 0x80513D6u: goto L_80513D6;
    default: goto bad;
    }
L_80513B0: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80513B2: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80513B4: cyc -= 2; ADDS(r0, r3, r6);
L_80513B6: cyc -= 2; w8(r0 + 0, r2);
L_80513B8: cyc -= 2; ADDS(r3, r3, 0x1u);
L_80513BA: cyc -= 2; CMP(r3, 0x2u);
L_80513BC: cyc -= 2; if (!fc || fz) { pc = 0x805138Cu; goto out; }
L_80513BE: cyc -= 2; CMP(r4, 0x0u);
L_80513C0: cyc -= 2; if (!fz) { pc = 0x80513DCu; goto out; }
L_80513C2: cyc -= 2; r1 = 0x2000080u;
L_80513C4: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80513C6: cyc -= 2; w16(r1 + 8, r0);
L_80513C8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80513CA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80513CC: cyc -= 2; r14 = 0x804F3D0u;
L_80513CE: cyc -= 2; { u32 t = r14 + 2948; r14 = 0x80513D1u; pc = t & ~1u; goto out; }
L_80513D0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80513D2: cyc -= 2; r14 = 0x80A63D6u;
L_80513D4: cyc -= 2; { u32 t = r14 + 1334; r14 = 0x80513D7u; pc = t & ~1u; goto out; }
L_80513D6: cyc -= 2; { pc = 0x80513E2u; goto out; }
    pc = 0x80513D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3702(void)
{
    REGS();
    switch (pc) {
    case 0x80513DCu: goto L_80513DC;
    case 0x80513DEu: goto L_80513DE;
    case 0x80513E0u: goto L_80513E0;
    case 0x80513E2u: goto L_80513E2;
    case 0x80513E4u: goto L_80513E4;
    case 0x80513E6u: goto L_80513E6;
    case 0x80513E8u: goto L_80513E8;
    case 0x80513EAu: goto L_80513EA;
    case 0x80513ECu: goto L_80513EC;
    case 0x80513EEu: goto L_80513EE;
    default: goto bad;
    }
L_80513DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80513DE: cyc -= 2; r14 = 0x80A63E2u;
L_80513E0: cyc -= 2; { u32 t = r14 + 1322; r14 = 0x80513E3u; pc = t & ~1u; goto out; }
L_80513E2: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80513E4: cyc -= 2; r0 = 0x2000080u;
L_80513E6: cyc -= 2; w8(r0 + 22, r4);
L_80513E8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80513EA: cyc -= 2; w8(r0 + 19, r1);
L_80513EC: cyc -= 2; w8(r0 + 20, r4);
L_80513EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80513F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3703(void)
{
    REGS();
    switch (pc) {
    case 0x80513F4u: goto L_80513F4;
    case 0x80513F6u: goto L_80513F6;
    case 0x80513F8u: goto L_80513F8;
    case 0x80513FAu: goto L_80513FA;
    case 0x80513FCu: goto L_80513FC;
    case 0x80513FEu: goto L_80513FE;
    case 0x8051400u: goto L_8051400;
    case 0x8051402u: goto L_8051402;
    case 0x8051404u: goto L_8051404;
    case 0x8051406u: goto L_8051406;
    case 0x8051408u: goto L_8051408;
    case 0x805140Au: goto L_805140A;
    case 0x805140Cu: goto L_805140C;
    case 0x805140Eu: goto L_805140E;
    case 0x8051410u: goto L_8051410;
    case 0x8051412u: goto L_8051412;
    case 0x8051414u: goto L_8051414;
    case 0x8051416u: goto L_8051416;
    case 0x8051418u: goto L_8051418;
    case 0x805141Au: goto L_805141A;
    case 0x805141Cu: goto L_805141C;
    case 0x805141Eu: goto L_805141E;
    case 0x8051420u: goto L_8051420;
    default: goto bad;
    }
L_80513F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80513F6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80513F8: cyc -= 2; r0 = 0x2019EE0u;
L_80513FA: cyc -= 2; r1 = rd8(r0 + 7);
L_80513FC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80513FE: cyc -= 2; CMP(r2, 0x0u);
L_8051400: cyc -= 2; if (fz) goto L_805141E;
L_8051402: cyc -= 2; ADDS(r1, r1, r2);
L_8051404: cyc -= 2; CMP(r1, 0x4u);
L_8051406: cyc -= 2; if (fc && !fz) goto L_805141C;
L_8051408: cyc -= 2; r3 = 0x2000090u;
L_805140A: cyc -= 2; ADDS(r0, r1, r3);
L_805140C: cyc -= 2; r0 = rd8(r0 + 0);
L_805140E: cyc -= 2; CMP(r0, 0x0u);
L_8051410: cyc -= 2; if (fz) goto L_8051416;
L_8051412: cyc -= 2; CMP(r0, 0x4u);
L_8051414: cyc -= 2; if (!fz) goto L_805141E;
L_8051416: cyc -= 2; ADDS(r1, r1, r2);
L_8051418: cyc -= 2; CMP(r1, 0x4u);
L_805141A: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805140Au; goto out; } goto L_805140A; }
L_805141C: cyc -= 2; r1 = rd8(r4 + 7);
L_805141E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8051420: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051422u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3704(void)
{
    REGS();
    switch (pc) {
    case 0x805142Cu: goto L_805142C;
    case 0x805142Eu: goto L_805142E;
    case 0x8051430u: goto L_8051430;
    case 0x8051432u: goto L_8051432;
    case 0x8051434u: goto L_8051434;
    case 0x8051436u: goto L_8051436;
    case 0x8051438u: goto L_8051438;
    case 0x805143Au: goto L_805143A;
    case 0x805143Cu: goto L_805143C;
    case 0x805143Eu: goto L_805143E;
    case 0x8051440u: goto L_8051440;
    case 0x8051442u: goto L_8051442;
    case 0x8051444u: goto L_8051444;
    case 0x8051446u: goto L_8051446;
    case 0x8051448u: goto L_8051448;
    case 0x805144Au: goto L_805144A;
    case 0x805144Cu: goto L_805144C;
    case 0x805144Eu: goto L_805144E;
    default: goto bad;
    }
L_805142C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805142E: cyc -= 2; r0 = 0x2019EE0u;
L_8051430: cyc -= 2; r1 = rd8(r0 + 0);
L_8051432: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8051434: cyc -= 2; CMP(r1, 0x0u);
L_8051436: cyc -= 2; if (!fz) { pc = 0x80514AEu; goto out; }
L_8051438: cyc -= 2; r4 = 0x0u; NZ(r4);
L_805143A: cyc -= 2; r0 = 0x3000FF0u;
L_805143C: cyc -= 2; r0 = ldr16(r0 + 2);
L_805143E: cyc -= 2; CMP(r0, 0x8u);
L_8051440: cyc -= 2; if (fz) { pc = 0x805146Cu; goto out; }
L_8051442: cyc -= 2; CMP(r0, 0x8u);
L_8051444: cyc -= 2; if (!fz && fn == fv) { pc = 0x8051458u; goto out; }
L_8051446: cyc -= 2; CMP(r0, 0x1u);
L_8051448: cyc -= 2; if (fz) { pc = 0x805146Cu; goto out; }
L_805144A: cyc -= 2; CMP(r0, 0x2u);
L_805144C: cyc -= 2; if (fz) { pc = 0x8051488u; goto out; }
L_805144E: cyc -= 2; { pc = 0x8051498u; goto out; }
    pc = 0x8051450u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3705(void)
{
    REGS();
    switch (pc) {
    case 0x8051458u: goto L_8051458;
    case 0x805145Au: goto L_805145A;
    case 0x805145Cu: goto L_805145C;
    case 0x805145Eu: goto L_805145E;
    case 0x8051460u: goto L_8051460;
    case 0x8051462u: goto L_8051462;
    case 0x8051464u: goto L_8051464;
    case 0x8051466u: goto L_8051466;
    case 0x8051468u: goto L_8051468;
    case 0x805146Au: goto L_805146A;
    case 0x805146Cu: goto L_805146C;
    case 0x805146Eu: goto L_805146E;
    case 0x8051470u: goto L_8051470;
    case 0x8051472u: goto L_8051472;
    case 0x8051474u: goto L_8051474;
    case 0x8051476u: goto L_8051476;
    case 0x8051478u: goto L_8051478;
    case 0x805147Au: goto L_805147A;
    case 0x805147Cu: goto L_805147C;
    case 0x805147Eu: goto L_805147E;
    case 0x8051480u: goto L_8051480;
    case 0x8051482u: goto L_8051482;
    case 0x8051484u: goto L_8051484;
    case 0x8051486u: goto L_8051486;
    case 0x8051488u: goto L_8051488;
    case 0x805148Au: goto L_805148A;
    case 0x805148Cu: goto L_805148C;
    case 0x805148Eu: goto L_805148E;
    case 0x8051490u: goto L_8051490;
    case 0x8051492u: goto L_8051492;
    case 0x8051494u: goto L_8051494;
    case 0x8051496u: goto L_8051496;
    case 0x8051498u: goto L_8051498;
    case 0x805149Au: goto L_805149A;
    case 0x805149Cu: goto L_805149C;
    case 0x805149Eu: goto L_805149E;
    case 0x80514A0u: goto L_80514A0;
    case 0x80514A2u: goto L_80514A2;
    case 0x80514A4u: goto L_80514A4;
    case 0x80514A6u: goto L_80514A6;
    case 0x80514A8u: goto L_80514A8;
    case 0x80514AAu: goto L_80514AA;
    case 0x80514ACu: goto L_80514AC;
    case 0x80514AEu: goto L_80514AE;
    default: goto bad;
    }
L_8051458: cyc -= 2; CMP(r0, 0x40u);
L_805145A: cyc -= 2; if (fz) goto L_8051462;
L_805145C: cyc -= 2; CMP(r0, 0x80u);
L_805145E: cyc -= 2; if (fz) goto L_8051468;
L_8051460: cyc -= 2; goto L_8051498;
L_8051462: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8051464: cyc -= 2; SUBS(r4, 0u, r4);
L_8051466: cyc -= 2; goto L_8051498;
L_8051468: cyc -= 2; r4 = 0x1u; NZ(r4);
L_805146A: cyc -= 2; goto L_8051498;
L_805146C: cyc -= 2; r0 = rd8(r2 + 7);
L_805146E: cyc -= 2; CMP(r0, 0x2u);
L_8051470: cyc -= 2; if (fc && !fz) goto L_8051488;
L_8051472: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8051474: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8051476: cyc -= 2; r14 = 0x804F47Au;
L_8051478: cyc -= 2; { u32 t = r14 + 2778; r14 = 0x805147Bu; pc = t & ~1u; goto out; }
L_805147A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805147C: cyc -= 2; r14 = 0x80A6480u;
L_805147E: cyc -= 2; { u32 t = r14 + 1164; r14 = 0x8051481u; pc = t & ~1u; goto out; }
L_8051480: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8051482: cyc -= 2; r14 = 0x80A2486u;
L_8051484: cyc -= 2; { u32 t = r14 + 1530; r14 = 0x8051487u; pc = t & ~1u; goto out; }
L_8051486: cyc -= 2; goto L_8051498;
L_8051488: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805148A: cyc -= 2; w8(r2 + 7, r0);
L_805148C: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_805148E: cyc -= 2; r14 = 0x80A2492u;
L_8051490: cyc -= 2; { u32 t = r14 + 1518; r14 = 0x8051493u; pc = t & ~1u; goto out; }
L_8051492: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8051494: cyc -= 2; r14 = 0x804F498u;
L_8051496: cyc -= 2; { u32 t = r14 + 2912; r14 = 0x8051499u; pc = t & ~1u; goto out; }
L_8051498: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805149A: cyc -= 2; r14 = 0x805049Eu;
L_805149C: cyc -= 2; { u32 t = r14 + 3926; r14 = 0x805149Fu; pc = t & ~1u; goto out; }
L_805149E: cyc -= 2; r1 = 0x2019EE0u;
L_80514A0: cyc -= 2; r2 = rd8(r1 + 7);
L_80514A2: cyc -= 2; CMP(r0, r2);
L_80514A4: cyc -= 2; if (fz) goto L_80514AE;
L_80514A6: cyc -= 2; w8(r1 + 7, r0);
L_80514A8: cyc -= 2; r0 = 0x69u; NZ(r0);
L_80514AA: cyc -= 2; r14 = 0x80A24AEu;
L_80514AC: cyc -= 2; { u32 t = r14 + 1490; r14 = 0x80514AFu; pc = t & ~1u; goto out; }
L_80514AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80514B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3706(void)
{
    REGS();
    switch (pc) {
    case 0x80514B4u: goto L_80514B4;
    case 0x80514B6u: goto L_80514B6;
    case 0x80514B8u: goto L_80514B8;
    case 0x80514BAu: goto L_80514BA;
    case 0x80514BCu: goto L_80514BC;
    case 0x80514BEu: goto L_80514BE;
    case 0x80514C0u: goto L_80514C0;
    case 0x80514C2u: goto L_80514C2;
    case 0x80514C4u: goto L_80514C4;
    case 0x80514C6u: goto L_80514C6;
    case 0x80514C8u: goto L_80514C8;
    case 0x80514CAu: goto L_80514CA;
    case 0x80514CCu: goto L_80514CC;
    case 0x80514CEu: goto L_80514CE;
    case 0x80514D0u: goto L_80514D0;
    case 0x80514D2u: goto L_80514D2;
    case 0x80514D4u: goto L_80514D4;
    case 0x80514D6u: goto L_80514D6;
    case 0x80514D8u: goto L_80514D8;
    case 0x80514DAu: goto L_80514DA;
    case 0x80514DCu: goto L_80514DC;
    case 0x80514DEu: goto L_80514DE;
    case 0x80514E0u: goto L_80514E0;
    case 0x80514E2u: goto L_80514E2;
    case 0x80514E4u: goto L_80514E4;
    case 0x80514E6u: goto L_80514E6;
    case 0x80514E8u: goto L_80514E8;
    case 0x80514EAu: goto L_80514EA;
    case 0x80514ECu: goto L_80514EC;
    case 0x80514EEu: goto L_80514EE;
    case 0x80514F0u: goto L_80514F0;
    case 0x80514F2u: goto L_80514F2;
    case 0x80514F4u: goto L_80514F4;
    case 0x80514F6u: goto L_80514F6;
    default: goto bad;
    }
L_80514B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80514B6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80514B8: cyc -= 2; { u32 v = r1; fc = (v >> 14) & 1; r1 = v << 18; NZ(r1); }
L_80514BA: cyc -= 2; r4 = 0x2019EE0u;
L_80514BC: cyc -= 2; r0 = rd8(r4 + 7);
L_80514BE: cyc -= 2; w8(r1 + 4, r0);
L_80514C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80514C2: cyc -= 2; r14 = 0x807C4C6u;
L_80514C4: cyc -= 2; { u32 t = r14 + 770; r14 = 0x80514C7u; pc = t & ~1u; goto out; }
L_80514C6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80514C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80514CA: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80514CC: cyc -= 2; r2 = rd8(r4 + 7);
L_80514CE: cyc -= 2; ADDS(r0, r0, r2);
L_80514D0: cyc -= 2; w8(r0 + 0, r1);
L_80514D2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80514D4: cyc -= 2; SUBS(r0, 0u, r0);
L_80514D6: cyc -= 2; CMP(r1, r0);
L_80514D8: cyc -= 2; if (fz) { pc = 0x8051504u; goto out; }
L_80514DA: cyc -= 2; CMP(r1, 0x1u);
L_80514DC: cyc -= 2; if (!fz) { pc = 0x805151Eu; goto out; }
L_80514DE: cyc -= 2; r0 = 0x2002A40u;
L_80514E0: cyc -= 2; r1 = rd8(r4 + 7);
L_80514E2: cyc -= 2; r2 = 0x4B4u;
L_80514E4: cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
L_80514E6: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80514E8: cyc -= 2; ADDS(r3, r3, 0xCu);
L_80514EA: cyc -= 2; ADDS(r1, r1, r3);
L_80514EC: cyc -= 2; r14 = 0x801D4F0u;
L_80514EE: cyc -= 2; { u32 t = r14 + 436; r14 = 0x80514F1u; pc = t & ~1u; goto out; }
L_80514F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80514F2: cyc -= 2; r14 = 0x804F4F6u;
L_80514F4: cyc -= 2; { u32 t = r14 + 2818; r14 = 0x80514F7u; pc = t & ~1u; goto out; }
L_80514F6: cyc -= 2; { pc = 0x805151Eu; goto out; }
    pc = 0x80514F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3707(void)
{
    REGS();
    switch (pc) {
    case 0x8051504u: goto L_8051504;
    case 0x8051506u: goto L_8051506;
    case 0x8051508u: goto L_8051508;
    case 0x805150Au: goto L_805150A;
    case 0x805150Cu: goto L_805150C;
    case 0x805150Eu: goto L_805150E;
    case 0x8051510u: goto L_8051510;
    case 0x8051512u: goto L_8051512;
    case 0x8051514u: goto L_8051514;
    case 0x8051516u: goto L_8051516;
    case 0x8051518u: goto L_8051518;
    case 0x805151Au: goto L_805151A;
    case 0x805151Cu: goto L_805151C;
    case 0x805151Eu: goto L_805151E;
    default: goto bad;
    }
L_8051504: cyc -= 2; r0 = rd8(r4 + 7);
L_8051506: cyc -= 2; r14 = 0x805150Au;
L_8051508: cyc -= 2; { u32 t = r14 + 130; r14 = 0x805150Bu; pc = t & ~1u; goto out; }
L_805150A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805150C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805150E: cyc -= 2; r14 = 0x804F512u;
L_8051510: cyc -= 2; { u32 t = r14 + 2626; r14 = 0x8051513u; pc = t & ~1u; goto out; }
L_8051512: cyc -= 2; r1 = 0x2000080u;
L_8051514: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8051516: cyc -= 2; w16(r1 + 8, r0);
L_8051518: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805151A: cyc -= 2; r14 = 0x80A651Eu;
L_805151C: cyc -= 2; { u32 t = r14 + 1006; r14 = 0x805151Fu; pc = t & ~1u; goto out; }
L_805151E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051520u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3708(void)
{
    REGS();
    switch (pc) {
    case 0x8051524u: goto L_8051524;
    case 0x8051526u: goto L_8051526;
    case 0x8051528u: goto L_8051528;
    case 0x805152Au: goto L_805152A;
    case 0x805152Cu: goto L_805152C;
    case 0x805152Eu: goto L_805152E;
    case 0x8051530u: goto L_8051530;
    case 0x8051532u: goto L_8051532;
    case 0x8051534u: goto L_8051534;
    case 0x8051536u: goto L_8051536;
    case 0x8051538u: goto L_8051538;
    case 0x805153Au: goto L_805153A;
    case 0x805153Cu: goto L_805153C;
    case 0x805153Eu: goto L_805153E;
    case 0x8051540u: goto L_8051540;
    default: goto bad;
    }
L_8051524: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8051526: cyc -= 2; r1 = 0x2000080u;
L_8051528: cyc -= 2; r0 = ldr16(r1 + 8);
L_805152A: cyc -= 2; CMP(r0, 0x0u);
L_805152C: cyc -= 2; if (!fz) { pc = 0x805154Cu; goto out; }
L_805152E: cyc -= 2; r0 = 0x3000FF0u;
L_8051530: cyc -= 2; r1 = ldr16(r0 + 2);
L_8051532: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8051534: cyc -= 2; r0 &= r1; NZ(r0);
L_8051536: cyc -= 2; CMP(r0, 0x0u);
L_8051538: cyc -= 2; if (fz) { pc = 0x8051550u; goto out; }
L_805153A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805153C: cyc -= 2; r14 = 0x804F540u;
L_805153E: cyc -= 2; { u32 t = r14 + 2744; r14 = 0x8051541u; pc = t & ~1u; goto out; }
L_8051540: cyc -= 2; { pc = 0x8051550u; goto out; }
    pc = 0x8051542u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3709(void)
{
    REGS();
    switch (pc) {
    case 0x805154Cu: goto L_805154C;
    case 0x805154Eu: goto L_805154E;
    case 0x8051550u: goto L_8051550;
    default: goto bad;
    }
L_805154C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805154E: cyc -= 2; w16(r1 + 8, r0);
L_8051550: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051552u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3710(void)
{
    REGS();
    switch (pc) {
    case 0x8051554u: goto L_8051554;
    case 0x8051556u: goto L_8051556;
    case 0x8051558u: goto L_8051558;
    case 0x805155Au: goto L_805155A;
    case 0x805155Cu: goto L_805155C;
    case 0x805155Eu: goto L_805155E;
    case 0x8051560u: goto L_8051560;
    case 0x8051562u: goto L_8051562;
    case 0x8051564u: goto L_8051564;
    case 0x8051566u: goto L_8051566;
    case 0x8051568u: goto L_8051568;
    case 0x805156Au: goto L_805156A;
    case 0x805156Cu: goto L_805156C;
    case 0x805156Eu: goto L_805156E;
    case 0x8051570u: goto L_8051570;
    case 0x8051572u: goto L_8051572;
    case 0x8051574u: goto L_8051574;
    case 0x8051576u: goto L_8051576;
    case 0x8051578u: goto L_8051578;
    case 0x805157Au: goto L_805157A;
    case 0x805157Cu: goto L_805157C;
    case 0x805157Eu: goto L_805157E;
    default: goto bad;
    }
L_8051554: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8051556: cyc -= 2; r1 = 0x2000080u;
L_8051558: cyc -= 2; r0 = rd8(r1 + 5);
L_805155A: cyc -= 2; CMP(r0, 0x0u);
L_805155C: cyc -= 2; if (!fz) goto L_805157E;
L_805155E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051560: cyc -= 2; w8(r1 + 5, r0);
L_8051562: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8051564: cyc -= 2; { u32 v = r2; fc = (v >> 14) & 1; r2 = v << 18; NZ(r2); }
L_8051566: cyc -= 2; r1 = 0x2002A40u;
L_8051568: cyc -= 2; r0 = rd8(r1 + 2);
L_805156A: cyc -= 2; w8(r2 + 5, r0);
L_805156C: cyc -= 2; r0 = rd8(r1 + 3);
L_805156E: cyc -= 2; w8(r2 + 6, r0);
L_8051570: cyc -= 2; r1 = 0x3001000u;
L_8051572: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8051574: cyc -= 2; w8(r1 + 3, r0);
L_8051576: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8051578: cyc -= 2; r1 = 0x8u; NZ(r1);
L_805157A: cyc -= 2; r14 = 0x804F57Eu;
L_805157C: cyc -= 2; { u32 t = r14 + 1810; r14 = 0x805157Fu; pc = t & ~1u; goto out; }
L_805157E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051580u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3711(void)
{
    REGS();
    switch (pc) {
    case 0x805158Cu: goto L_805158C;
    case 0x805158Eu: goto L_805158E;
    case 0x8051590u: goto L_8051590;
    case 0x8051592u: goto L_8051592;
    case 0x8051594u: goto L_8051594;
    case 0x8051596u: goto L_8051596;
    case 0x8051598u: goto L_8051598;
    case 0x805159Au: goto L_805159A;
    case 0x805159Cu: goto L_805159C;
    case 0x805159Eu: goto L_805159E;
    case 0x80515A0u: goto L_80515A0;
    case 0x80515A2u: goto L_80515A2;
    case 0x80515A4u: goto L_80515A4;
    case 0x80515A6u: goto L_80515A6;
    case 0x80515A8u: goto L_80515A8;
    case 0x80515AAu: goto L_80515AA;
    case 0x80515ACu: goto L_80515AC;
    case 0x80515AEu: goto L_80515AE;
    case 0x80515B0u: goto L_80515B0;
    case 0x80515B2u: goto L_80515B2;
    case 0x80515B4u: goto L_80515B4;
    case 0x80515B6u: goto L_80515B6;
    case 0x80515B8u: goto L_80515B8;
    case 0x80515BAu: goto L_80515BA;
    case 0x80515BCu: goto L_80515BC;
    default: goto bad;
    }
L_805158C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805158E: cyc -= 2; r3 = 0x2019EE0u;
L_8051590: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8051592: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8051594: cyc -= 2; ADDS(r1, r0, r1);
L_8051596: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8051598: cyc -= 2; w8(r1 + 0, r2);
L_805159A: cyc -= 2; r1 = 0x4B4u;
L_805159C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805159E: cyc -= 2; r4 *= r1; NZ(r4); cyc -= 3;
L_80515A0: cyc -= 2; ADDS(r3, r3, 0xCu);
L_80515A2: cyc -= 2; ADDS(r4, r4, r3);
L_80515A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80515A6: cyc -= 2; r14 = 0x801D5AAu;
L_80515A8: cyc -= 2; { u32 t = r14 + 190; r14 = 0x80515ABu; pc = t & ~1u; goto out; }
L_80515AA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80515AC: cyc -= 2; w8(r4 + 2, r0);
L_80515AE: cyc -= 2; w8(r4 + 3, r0);
L_80515B0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80515B2: cyc -= 2; ADDS(r1, r1, 0xAAu);
L_80515B4: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80515B6: cyc -= 2; w8(r1 + 0, r0);
L_80515B8: cyc -= 2; ADDS(r4, r4, 0xABu);
L_80515BA: cyc -= 2; w8(r4 + 0, r0);
L_80515BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80515BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3712(void)
{
    REGS();
    switch (pc) {
    case 0x80515C8u: goto L_80515C8;
    case 0x80515CAu: goto L_80515CA;
    case 0x80515CCu: goto L_80515CC;
    case 0x80515CEu: goto L_80515CE;
    case 0x80515D0u: goto L_80515D0;
    case 0x80515D2u: goto L_80515D2;
    case 0x80515D4u: goto L_80515D4;
    case 0x80515D6u: goto L_80515D6;
    case 0x80515D8u: goto L_80515D8;
    case 0x80515DAu: goto L_80515DA;
    case 0x80515DCu: goto L_80515DC;
    case 0x80515DEu: goto L_80515DE;
    case 0x80515E0u: goto L_80515E0;
    case 0x80515E2u: goto L_80515E2;
    default: goto bad;
    }
L_80515C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80515CA: cyc -= 2; r1 = 0x30010A0u;
L_80515CC: cyc -= 2; r0 = ldr32(r1 + 0);
L_80515CE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80515D0: cyc -= 2; w32(r1 + 0, r0);
L_80515D2: cyc -= 2; r1 = 0x80FBF1Cu;
L_80515D4: cyc -= 2; r0 = 0x3001000u;
L_80515D6: cyc -= 2; r0 = rd8(r0 + 3);
L_80515D8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80515DA: cyc -= 2; ADDS(r0, r0, r1);
L_80515DC: cyc -= 2; r0 = ldr32(r0 + 0);
L_80515DE: cyc -= 2; r14 = 0x80005E2u;
L_80515E0: cyc -= 2; { u32 t = r14 + 2392; r14 = 0x80515E3u; pc = t & ~1u; goto out; }
L_80515E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80515E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3713(void)
{
    REGS();
    switch (pc) {
    case 0x80515F0u: goto L_80515F0;
    case 0x80515F2u: goto L_80515F2;
    case 0x80515F4u: goto L_80515F4;
    case 0x80515F6u: goto L_80515F6;
    case 0x80515F8u: goto L_80515F8;
    case 0x80515FAu: goto L_80515FA;
    case 0x80515FCu: goto L_80515FC;
    case 0x80515FEu: goto L_80515FE;
    case 0x8051600u: goto L_8051600;
    case 0x8051602u: goto L_8051602;
    case 0x8051604u: goto L_8051604;
    case 0x8051606u: goto L_8051606;
    case 0x8051608u: goto L_8051608;
    case 0x805160Au: goto L_805160A;
    case 0x805160Cu: goto L_805160C;
    case 0x805160Eu: goto L_805160E;
    case 0x8051610u: goto L_8051610;
    case 0x8051612u: goto L_8051612;
    case 0x8051614u: goto L_8051614;
    case 0x8051616u: goto L_8051616;
    case 0x8051618u: goto L_8051618;
    case 0x805161Au: goto L_805161A;
    case 0x805161Cu: goto L_805161C;
    case 0x805161Eu: goto L_805161E;
    case 0x8051620u: goto L_8051620;
    case 0x8051622u: goto L_8051622;
    case 0x8051624u: goto L_8051624;
    case 0x8051626u: goto L_8051626;
    case 0x8051628u: goto L_8051628;
    case 0x805162Au: goto L_805162A;
    case 0x805162Cu: goto L_805162C;
    case 0x805162Eu: goto L_805162E;
    case 0x8051630u: goto L_8051630;
    case 0x8051632u: goto L_8051632;
    case 0x8051634u: goto L_8051634;
    case 0x8051636u: goto L_8051636;
    case 0x8051638u: goto L_8051638;
    case 0x805163Au: goto L_805163A;
    case 0x805163Cu: goto L_805163C;
    case 0x805163Eu: goto L_805163E;
    case 0x8051640u: goto L_8051640;
    case 0x8051642u: goto L_8051642;
    default: goto bad;
    }
L_80515F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80515F2: cyc -= 2; r0 = 0x3000FD0u;
L_80515F4: cyc -= 2; r5 = rd8(r0 + 0);
L_80515F6: cyc -= 2; CMP(r5, 0x0u);
L_80515F8: cyc -= 2; if (!fz) goto L_8051642;
L_80515FA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80515FC: cyc -= 2; r14 = 0x801D600u;
L_80515FE: cyc -= 2; { u32 t = r14 + 1224; r14 = 0x8051601u; pc = t & ~1u; goto out; }
L_8051600: cyc -= 2; r14 = 0x80A2604u;
L_8051602: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x8051605u; pc = t & ~1u; goto out; }
L_8051604: cyc -= 2; r14 = 0x801D608u;
L_8051606: cyc -= 2; { u32 t = r14 + 1196; r14 = 0x8051609u; pc = t & ~1u; goto out; }
L_8051608: cyc -= 2; r14 = 0x80A660Cu;
L_805160A: cyc -= 2; { u32 t = r14 + 784; r14 = 0x805160Du; pc = t & ~1u; goto out; }
L_805160C: cyc -= 2; r14 = 0x806F610u;
L_805160E: cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8051611u; pc = t & ~1u; goto out; }
L_8051610: cyc -= 2; r4 = 0x30010A0u;
L_8051612: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8051614: cyc -= 2; r1 = 0xB0u; NZ(r1);
L_8051616: cyc -= 2; r14 = 0x801D61Au;
L_8051618: cyc -= 2; { u32 t = r14 + 78; r14 = 0x805161Bu; pc = t & ~1u; goto out; }
L_805161A: cyc -= 2; r14 = 0x804961Eu;
L_805161C: cyc -= 2; { u32 t = r14 + 978; r14 = 0x805161Fu; pc = t & ~1u; goto out; }
L_805161E: cyc -= 2; r14 = 0x802F622u;
L_8051620: cyc -= 2; { u32 t = r14 + 2570; r14 = 0x8051623u; pc = t & ~1u; goto out; }
L_8051622: cyc -= 2; r14 = 0x807B626u;
L_8051624: cyc -= 2; { u32 t = r14 + 3606; r14 = 0x8051627u; pc = t & ~1u; goto out; }
L_8051626: cyc -= 2; r0 = 0x2002AC8u;
L_8051628: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805162A: cyc -= 2; ADDS(r1, r1, 0xCu);
L_805162C: cyc -= 2; r2 = 0x20u; NZ(r2);
L_805162E: cyc -= 2; r14 = 0x801D632u;
L_8051630: cyc -= 2; { u32 t = r14 + 114; r14 = 0x8051633u; pc = t & ~1u; goto out; }
L_8051632: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8051634: cyc -= 2; w8(r4 + 9, r0);
L_8051636: cyc -= 2; r14 = 0x805263Au;
L_8051638: cyc -= 2; { u32 t = r14 + 2678; r14 = 0x805163Bu; pc = t & ~1u; goto out; }
L_805163A: cyc -= 2; r1 = 0x3001000u;
L_805163C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805163E: cyc -= 2; w8(r1 + 3, r0);
L_8051640: cyc -= 2; w8(r1 + 4, r5);
L_8051642: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051644u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3714(void)
{
    REGS();
    switch (pc) {
    case 0x8051654u: goto L_8051654;
    case 0x8051656u: goto L_8051656;
    case 0x8051658u: goto L_8051658;
    case 0x805165Au: goto L_805165A;
    case 0x805165Cu: goto L_805165C;
    case 0x805165Eu: goto L_805165E;
    case 0x8051660u: goto L_8051660;
    case 0x8051662u: goto L_8051662;
    case 0x8051664u: goto L_8051664;
    case 0x8051666u: goto L_8051666;
    case 0x8051668u: goto L_8051668;
    case 0x805166Au: goto L_805166A;
    case 0x805166Cu: goto L_805166C;
    case 0x805166Eu: goto L_805166E;
    case 0x8051670u: goto L_8051670;
    case 0x8051672u: goto L_8051672;
    case 0x8051674u: goto L_8051674;
    case 0x8051676u: goto L_8051676;
    case 0x8051678u: goto L_8051678;
    case 0x805167Au: goto L_805167A;
    case 0x805167Cu: goto L_805167C;
    case 0x805167Eu: goto L_805167E;
    case 0x8051680u: goto L_8051680;
    case 0x8051682u: goto L_8051682;
    case 0x8051684u: goto L_8051684;
    case 0x8051686u: goto L_8051686;
    case 0x8051688u: goto L_8051688;
    case 0x805168Au: goto L_805168A;
    case 0x805168Cu: goto L_805168C;
    case 0x805168Eu: goto L_805168E;
    case 0x8051690u: goto L_8051690;
    case 0x8051692u: goto L_8051692;
    case 0x8051694u: goto L_8051694;
    case 0x8051696u: goto L_8051696;
    case 0x8051698u: goto L_8051698;
    case 0x805169Au: goto L_805169A;
    case 0x805169Cu: goto L_805169C;
    case 0x805169Eu: goto L_805169E;
    case 0x80516A0u: goto L_80516A0;
    case 0x80516A2u: goto L_80516A2;
    case 0x80516A4u: goto L_80516A4;
    case 0x80516A6u: goto L_80516A6;
    case 0x80516A8u: goto L_80516A8;
    case 0x80516AAu: goto L_80516AA;
    case 0x80516ACu: goto L_80516AC;
    default: goto bad;
    }
L_8051654: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8051656: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051658: cyc -= 2; r14 = 0x801D65Cu;
L_805165A: cyc -= 2; { u32 t = r14 + 1132; r14 = 0x805165Du; pc = t & ~1u; goto out; }
L_805165C: cyc -= 2; r1 = 0x3000FD0u;
L_805165E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051660: cyc -= 2; SUBS(r0, 0u, r0);
L_8051662: cyc -= 2; w32(r1 + 4, r0);
L_8051664: cyc -= 2; r0 = 0x3000000u;
L_8051666: cyc -= 2; r1 = 0xB74u;
L_8051668: cyc -= 2; r14 = 0x801C66Cu;
L_805166A: cyc -= 2; { u32 t = r14 + 4092; r14 = 0x805166Du; pc = t & ~1u; goto out; }
L_805166C: cyc -= 2; r0 = 0x2032EC0u;
L_805166E: cyc -= 2; r1 = 0xEDu; NZ(r1);
L_8051670: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8051672: cyc -= 2; r14 = 0x801C676u;
L_8051674: cyc -= 2; { u32 t = r14 + 4082; r14 = 0x8051677u; pc = t & ~1u; goto out; }
L_8051676: cyc -= 2; r14 = 0x805D67Au;
L_8051678: cyc -= 2; { u32 t = r14 + 2586; r14 = 0x805167Bu; pc = t & ~1u; goto out; }
L_805167A: cyc -= 2; r14 = 0x801967Eu;
L_805167C: cyc -= 2; { u32 t = r14 + 354; r14 = 0x805167Fu; pc = t & ~1u; goto out; }
L_805167E: cyc -= 2; r14 = 0x807F682u;
L_8051680: cyc -= 2; { u32 t = r14 + 2502; r14 = 0x8051683u; pc = t & ~1u; goto out; }
L_8051682: cyc -= 2; r14 = 0x80AC686u;
L_8051684: cyc -= 2; { u32 t = r14 + 3662; r14 = 0x8051687u; pc = t & ~1u; goto out; }
L_8051686: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051688: cyc -= 2; r14 = 0x801C68Cu;
L_805168A: cyc -= 2; { u32 t = r14 + 2388; r14 = 0x805168Du; pc = t & ~1u; goto out; }
L_805168C: cyc -= 2; r14 = 0x806F690u;
L_805168E: cyc -= 2; { u32 t = r14 + 316; r14 = 0x8051691u; pc = t & ~1u; goto out; }
L_8051690: cyc -= 2; r2 = 0x3000BF0u;
L_8051692: cyc -= 2; r1 = 0x30010A0u;
L_8051694: cyc -= 2; r0 = rd8(r1 + 12);
L_8051696: cyc -= 2; w8(r2 + 4, r0);
L_8051698: cyc -= 2; r0 = rd8(r1 + 13);
L_805169A: cyc -= 2; w8(r2 + 5, r0);
L_805169C: cyc -= 2; r14 = 0x80526A0u;
L_805169E: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x80516A1u; pc = t & ~1u; goto out; }
L_80516A0: cyc -= 2; r1 = 0x2024490u;
L_80516A2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80516A4: cyc -= 2; w8(r1 + 0, r0);
L_80516A6: cyc -= 2; r1 = 0x3001000u;
L_80516A8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80516AA: cyc -= 2; w8(r1 + 3, r0);
L_80516AC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80516AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3715(void)
{
    REGS();
    switch (pc) {
    case 0x80516D0u: goto L_80516D0;
    case 0x80516D2u: goto L_80516D2;
    case 0x80516D4u: goto L_80516D4;
    case 0x80516D6u: goto L_80516D6;
    case 0x80516D8u: goto L_80516D8;
    case 0x80516DAu: goto L_80516DA;
    case 0x80516DCu: goto L_80516DC;
    case 0x80516DEu: goto L_80516DE;
    case 0x80516E0u: goto L_80516E0;
    case 0x80516E2u: goto L_80516E2;
    default: goto bad;
    }
L_80516D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80516D2: cyc -= 2; r1 = 0x80FBF2Cu;
L_80516D4: cyc -= 2; r0 = 0x3001000u;
L_80516D6: cyc -= 2; r0 = rd8(r0 + 4);
L_80516D8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80516DA: cyc -= 2; ADDS(r0, r0, r1);
L_80516DC: cyc -= 2; r0 = ldr32(r0 + 0);
L_80516DE: cyc -= 2; r14 = 0x80006E2u;
L_80516E0: cyc -= 2; { u32 t = r14 + 2136; r14 = 0x80516E3u; pc = t & ~1u; goto out; }
L_80516E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80516E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3716(void)
{
    REGS();
    switch (pc) {
    case 0x80516ECu: goto L_80516EC;
    case 0x80516EEu: goto L_80516EE;
    case 0x80516F0u: goto L_80516F0;
    case 0x80516F2u: goto L_80516F2;
    case 0x80516F4u: goto L_80516F4;
    case 0x80516F6u: goto L_80516F6;
    case 0x80516F8u: goto L_80516F8;
    case 0x80516FAu: goto L_80516FA;
    case 0x80516FCu: goto L_80516FC;
    case 0x80516FEu: goto L_80516FE;
    case 0x8051700u: goto L_8051700;
    case 0x8051702u: goto L_8051702;
    case 0x8051704u: goto L_8051704;
    case 0x8051706u: goto L_8051706;
    case 0x8051708u: goto L_8051708;
    case 0x805170Au: goto L_805170A;
    case 0x805170Cu: goto L_805170C;
    case 0x805170Eu: goto L_805170E;
    case 0x8051710u: goto L_8051710;
    case 0x8051712u: goto L_8051712;
    case 0x8051714u: goto L_8051714;
    case 0x8051716u: goto L_8051716;
    case 0x8051718u: goto L_8051718;
    case 0x805171Au: goto L_805171A;
    case 0x805171Cu: goto L_805171C;
    default: goto bad;
    }
L_80516EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80516EE: cyc -= 2; r14 = 0x805D6F2u;
L_80516F0: cyc -= 2; { u32 t = r14 + 2366; r14 = 0x80516F3u; pc = t & ~1u; goto out; }
L_80516F2: cyc -= 2; r1 = 0x3000F50u;
L_80516F4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80516F6: cyc -= 2; r0 = 0xBAu; NZ(r0);
L_80516F8: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80516FA: cyc -= 2; w16(r1 + 0, r0);
L_80516FC: cyc -= 2; r1 = 0x3001000u;
L_80516FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051700: cyc -= 2; w8(r1 + 4, r0);
L_8051702: cyc -= 2; r0 = 0x30010A0u;
L_8051704: cyc -= 2; w8(r0 + 8, r2);
L_8051706: cyc -= 2; w8(r0 + 4, r2);
L_8051708: cyc -= 2; w8(r0 + 5, r2);
L_805170A: cyc -= 2; r14 = 0x805570Eu;
L_805170C: cyc -= 2; { u32 t = r14 + 2186; r14 = 0x805170Fu; pc = t & ~1u; goto out; }
L_805170E: cyc -= 2; r14 = 0x8052712u;
L_8051710: cyc -= 2; { u32 t = r14 + 386; r14 = 0x8051713u; pc = t & ~1u; goto out; }
L_8051712: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8051714: cyc -= 2; r14 = 0x801B718u;
L_8051716: cyc -= 2; { u32 t = r14 + 3216; r14 = 0x8051719u; pc = t & ~1u; goto out; }
L_8051718: cyc -= 2; r14 = 0x805171Cu;
L_805171A: cyc -= 2; { u32 t = r14 + 592; r14 = 0x805171Du; pc = t & ~1u; goto out; }
L_805171C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805171Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3717(void)
{
    REGS();
    switch (pc) {
    case 0x805172Cu: goto L_805172C;
    case 0x805172Eu: goto L_805172E;
    case 0x8051730u: goto L_8051730;
    case 0x8051732u: goto L_8051732;
    case 0x8051734u: goto L_8051734;
    case 0x8051736u: goto L_8051736;
    case 0x8051738u: goto L_8051738;
    case 0x805173Au: goto L_805173A;
    case 0x805173Cu: goto L_805173C;
    case 0x805173Eu: goto L_805173E;
    case 0x8051740u: goto L_8051740;
    case 0x8051742u: goto L_8051742;
    case 0x8051744u: goto L_8051744;
    case 0x8051746u: goto L_8051746;
    case 0x8051748u: goto L_8051748;
    case 0x805174Au: goto L_805174A;
    case 0x805174Cu: goto L_805174C;
    case 0x805174Eu: goto L_805174E;
    case 0x8051750u: goto L_8051750;
    case 0x8051752u: goto L_8051752;
    case 0x8051754u: goto L_8051754;
    case 0x8051756u: goto L_8051756;
    case 0x8051758u: goto L_8051758;
    case 0x805175Au: goto L_805175A;
    case 0x805175Cu: goto L_805175C;
    case 0x805175Eu: goto L_805175E;
    case 0x8051760u: goto L_8051760;
    case 0x8051762u: goto L_8051762;
    case 0x8051764u: goto L_8051764;
    case 0x8051766u: goto L_8051766;
    case 0x8051768u: goto L_8051768;
    case 0x805176Au: goto L_805176A;
    case 0x805176Cu: goto L_805176C;
    case 0x805176Eu: goto L_805176E;
    case 0x8051770u: goto L_8051770;
    case 0x8051772u: goto L_8051772;
    case 0x8051774u: goto L_8051774;
    case 0x8051776u: goto L_8051776;
    case 0x8051778u: goto L_8051778;
    case 0x805177Au: goto L_805177A;
    case 0x805177Cu: goto L_805177C;
    case 0x805177Eu: goto L_805177E;
    case 0x8051780u: goto L_8051780;
    case 0x8051782u: goto L_8051782;
    case 0x8051784u: goto L_8051784;
    case 0x8051786u: goto L_8051786;
    case 0x8051788u: goto L_8051788;
    case 0x805178Au: goto L_805178A;
    case 0x805178Cu: goto L_805178C;
    case 0x805178Eu: goto L_805178E;
    case 0x8051790u: goto L_8051790;
    case 0x8051792u: goto L_8051792;
    case 0x8051794u: goto L_8051794;
    case 0x8051796u: goto L_8051796;
    case 0x8051798u: goto L_8051798;
    case 0x805179Au: goto L_805179A;
    case 0x805179Cu: goto L_805179C;
    case 0x805179Eu: goto L_805179E;
    case 0x80517A0u: goto L_80517A0;
    case 0x80517A2u: goto L_80517A2;
    case 0x80517A4u: goto L_80517A4;
    case 0x80517A6u: goto L_80517A6;
    case 0x80517A8u: goto L_80517A8;
    case 0x80517AAu: goto L_80517AA;
    case 0x80517ACu: goto L_80517AC;
    case 0x80517AEu: goto L_80517AE;
    case 0x80517B0u: goto L_80517B0;
    case 0x80517B2u: goto L_80517B2;
    case 0x80517B4u: goto L_80517B4;
    case 0x80517B6u: goto L_80517B6;
    case 0x80517B8u: goto L_80517B8;
    case 0x80517BAu: goto L_80517BA;
    case 0x80517BCu: goto L_80517BC;
    case 0x80517BEu: goto L_80517BE;
    case 0x80517C0u: goto L_80517C0;
    case 0x80517C2u: goto L_80517C2;
    case 0x80517C4u: goto L_80517C4;
    case 0x80517C6u: goto L_80517C6;
    case 0x80517C8u: goto L_80517C8;
    case 0x80517CAu: goto L_80517CA;
    case 0x80517CCu: goto L_80517CC;
    case 0x80517CEu: goto L_80517CE;
    case 0x80517D0u: goto L_80517D0;
    case 0x80517D2u: goto L_80517D2;
    case 0x80517D4u: goto L_80517D4;
    case 0x80517D6u: goto L_80517D6;
    case 0x80517D8u: goto L_80517D8;
    case 0x80517DAu: goto L_80517DA;
    case 0x80517DCu: goto L_80517DC;
    default: goto bad;
    }
L_805172C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805172E: cyc -= 2; r14 = 0x805D732u;
L_8051730: cyc -= 2; { u32 t = r14 + 2326; r14 = 0x8051733u; pc = t & ~1u; goto out; }
L_8051732: cyc -= 2; r14 = 0x805A736u;
L_8051734: cyc -= 2; { u32 t = r14 + 3874; r14 = 0x8051737u; pc = t & ~1u; goto out; }
L_8051736: cyc -= 2; CMP(r0, 0x0u);
L_8051738: cyc -= 2; if (!fz) goto L_805173E;
L_805173A: cyc -= 2; r14 = 0x807E73Eu;
L_805173C: cyc -= 2; { u32 t = r14 + 3810; r14 = 0x805173Fu; pc = t & ~1u; goto out; }
L_805173E: cyc -= 2; r14 = 0x801A742u;
L_8051740: cyc -= 2; { u32 t = r14 + 2378; r14 = 0x8051743u; pc = t & ~1u; goto out; }
L_8051742: cyc -= 2; r14 = 0x7FFF746u;
L_8051744: cyc -= 2; { u32 t = r14 + 2570; r14 = 0x8051747u; pc = t & ~1u; goto out; }
L_8051746: cyc -= 2; r14 = 0x801B74Au;
L_8051748: cyc -= 2; { u32 t = r14 + 3122; r14 = 0x805174Bu; pc = t & ~1u; goto out; }
L_805174A: cyc -= 2; r14 = 0x805D74Eu;
L_805174C: cyc -= 2; { u32 t = r14 + 2354; r14 = 0x805174Fu; pc = t & ~1u; goto out; }
L_805174E: cyc -= 2; r14 = 0x80AC752u;
L_8051750: cyc -= 2; { u32 t = r14 + 2398; r14 = 0x8051753u; pc = t & ~1u; goto out; }
L_8051752: cyc -= 2; r14 = 0x801B756u;
L_8051754: cyc -= 2; { u32 t = r14 + 2794; r14 = 0x8051757u; pc = t & ~1u; goto out; }
L_8051756: cyc -= 2; r14 = 0x807775Au;
L_8051758: cyc -= 2; { u32 t = r14 + 3974; r14 = 0x805175Bu; pc = t & ~1u; goto out; }
L_805175A: cyc -= 2; r14 = 0x80AC75Eu;
L_805175C: cyc -= 2; { u32 t = r14 + 2550; r14 = 0x805175Fu; pc = t & ~1u; goto out; }
L_805175E: cyc -= 2; r14 = 0x80AC762u;
L_8051760: cyc -= 2; { u32 t = r14 + 2394; r14 = 0x8051763u; pc = t & ~1u; goto out; }
L_8051762: cyc -= 2; r0 = 0x3000FD0u;
L_8051764: cyc -= 2; r0 = rd8(r0 + 0);
L_8051766: cyc -= 2; CMP(r0, 0x0u);
L_8051768: cyc -= 2; if (!fz) goto L_80517DC;
L_805176A: cyc -= 2; r0 = 0x3000BF0u;
L_805176C: cyc -= 2; r0 = ldr16(r0 + 0);
L_805176E: cyc -= 2; CMP(r0, 0x0u);
L_8051770: cyc -= 2; if (!fz) goto L_80517DC;
L_8051772: cyc -= 2; r14 = 0x8052776u;
L_8051774: cyc -= 2; { u32 t = r14 + 830; r14 = 0x8051777u; pc = t & ~1u; goto out; }
L_8051776: cyc -= 2; r0 = 0x2033A90u;
L_8051778: cyc -= 2; r1 = 0x86u; NZ(r1);
L_805177A: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_805177C: cyc -= 2; ADDS(r3, r0, r1);
L_805177E: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8051780: cyc -= 2; ADDS(r0, r0, r1);
L_8051782: cyc -= 2; r1 = ldr32(r3 + 0);
L_8051784: cyc -= 2; r2 = ldr32(r0 + 0);
L_8051786: cyc -= 2; CMP(r1, r2);
L_8051788: cyc -= 2; if (fz) goto L_8051796;
L_805178A: cyc -= 2; w32(r3 + 0, r2);
L_805178C: cyc -= 2; r0 = 0x800B0000u;
L_805178E: cyc -= 2; r2 |= r0; NZ(r2);
L_8051790: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8051792: cyc -= 2; r14 = 0x80A2796u;
L_8051794: cyc -= 2; { u32 t = r14 + 746; r14 = 0x8051797u; pc = t & ~1u; goto out; }
L_8051796: cyc -= 2; r14 = 0x805D79Au;
L_8051798: cyc -= 2; { u32 t = r14 + 3298; r14 = 0x805179Bu; pc = t & ~1u; goto out; }
L_805179A: cyc -= 2; r14 = 0x805A79Eu;
L_805179C: cyc -= 2; { u32 t = r14 + 3842; r14 = 0x805179Fu; pc = t & ~1u; goto out; }
L_805179E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80517A0: cyc -= 2; CMP(r4, 0x0u);
L_80517A2: cyc -= 2; if (!fz) goto L_80517DC;
L_80517A4: cyc -= 2; r14 = 0x80527A8u;
L_80517A6: cyc -= 2; { u32 t = r14 + 76; r14 = 0x80517A9u; pc = t & ~1u; goto out; }
L_80517A8: cyc -= 2; r14 = 0x805D7ACu;
L_80517AA: cyc -= 2; { u32 t = r14 + 2192; r14 = 0x80517ADu; pc = t & ~1u; goto out; }
L_80517AC: cyc -= 2; r14 = 0x80517B0u;
L_80517AE: cyc -= 2; { u32 t = r14 + 640; r14 = 0x80517B1u; pc = t & ~1u; goto out; }
L_80517B0: cyc -= 2; r14 = 0x802F7B4u;
L_80517B2: cyc -= 2; { u32 t = r14 + 2192; r14 = 0x80517B5u; pc = t & ~1u; goto out; }
L_80517B4: cyc -= 2; r1 = 0x3001000u;
L_80517B6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80517B8: cyc -= 2; w8(r1 + 4, r0);
L_80517BA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80517BC: cyc -= 2; r14 = 0x80777C0u;
L_80517BE: cyc -= 2; { u32 t = r14 + 3324; r14 = 0x80517C1u; pc = t & ~1u; goto out; }
L_80517C0: cyc -= 2; r0 = 0x2034490u;
L_80517C2: cyc -= 2; w8(r0 + 0, r4);
L_80517C4: cyc -= 2; r14 = 0x80527C8u;
L_80517C6: cyc -= 2; { u32 t = r14 + 1352; r14 = 0x80517C9u; pc = t & ~1u; goto out; }
L_80517C8: cyc -= 2; r14 = 0x80177CCu;
L_80517CA: cyc -= 2; { u32 t = r14 + 3524; r14 = 0x80517CDu; pc = t & ~1u; goto out; }
L_80517CC: cyc -= 2; r0 = 0x2034350u;
L_80517CE: cyc -= 2; r0 = rd8(r0 + 0);
L_80517D0: cyc -= 2; CMP(r0, 0x0u);
L_80517D2: cyc -= 2; if (!fz) goto L_80517DC;
L_80517D4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80517D6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80517D8: cyc -= 2; r14 = 0x805D7DCu;
L_80517DA: cyc -= 2; { u32 t = r14 + 1932; r14 = 0x80517DDu; pc = t & ~1u; goto out; }
L_80517DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80517DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3718(void)
{
    REGS();
    switch (pc) {
    case 0x80517FCu: goto L_80517FC;
    case 0x80517FEu: goto L_80517FE;
    case 0x8051800u: goto L_8051800;
    case 0x8051802u: goto L_8051802;
    case 0x8051804u: goto L_8051804;
    case 0x8051806u: goto L_8051806;
    case 0x8051808u: goto L_8051808;
    case 0x805180Au: goto L_805180A;
    case 0x805180Cu: goto L_805180C;
    case 0x805180Eu: goto L_805180E;
    case 0x8051810u: goto L_8051810;
    case 0x8051812u: goto L_8051812;
    case 0x8051814u: goto L_8051814;
    case 0x8051816u: goto L_8051816;
    case 0x8051818u: goto L_8051818;
    case 0x805181Au: goto L_805181A;
    case 0x805181Cu: goto L_805181C;
    case 0x805181Eu: goto L_805181E;
    case 0x8051820u: goto L_8051820;
    case 0x8051822u: goto L_8051822;
    case 0x8051824u: goto L_8051824;
    case 0x8051826u: goto L_8051826;
    case 0x8051828u: goto L_8051828;
    case 0x805182Au: goto L_805182A;
    case 0x805182Cu: goto L_805182C;
    case 0x805182Eu: goto L_805182E;
    case 0x8051830u: goto L_8051830;
    case 0x8051832u: goto L_8051832;
    case 0x8051834u: goto L_8051834;
    case 0x8051836u: goto L_8051836;
    case 0x8051838u: goto L_8051838;
    case 0x805183Au: goto L_805183A;
    case 0x805183Cu: goto L_805183C;
    case 0x805183Eu: goto L_805183E;
    case 0x8051840u: goto L_8051840;
    case 0x8051842u: goto L_8051842;
    case 0x8051844u: goto L_8051844;
    case 0x8051846u: goto L_8051846;
    case 0x8051848u: goto L_8051848;
    case 0x805184Au: goto L_805184A;
    case 0x805184Cu: goto L_805184C;
    case 0x805184Eu: goto L_805184E;
    case 0x8051850u: goto L_8051850;
    case 0x8051852u: goto L_8051852;
    case 0x8051854u: goto L_8051854;
    case 0x8051856u: goto L_8051856;
    case 0x8051858u: goto L_8051858;
    case 0x805185Au: goto L_805185A;
    case 0x805185Cu: goto L_805185C;
    case 0x805185Eu: goto L_805185E;
    case 0x8051860u: goto L_8051860;
    case 0x8051862u: goto L_8051862;
    case 0x8051864u: goto L_8051864;
    case 0x8051866u: goto L_8051866;
    case 0x8051868u: goto L_8051868;
    case 0x805186Au: goto L_805186A;
    case 0x805186Cu: goto L_805186C;
    case 0x805186Eu: goto L_805186E;
    case 0x8051870u: goto L_8051870;
    case 0x8051872u: goto L_8051872;
    case 0x8051874u: goto L_8051874;
    case 0x8051876u: goto L_8051876;
    case 0x8051878u: goto L_8051878;
    case 0x805187Au: goto L_805187A;
    case 0x805187Cu: goto L_805187C;
    case 0x805187Eu: goto L_805187E;
    case 0x8051880u: goto L_8051880;
    case 0x8051882u: goto L_8051882;
    case 0x8051884u: goto L_8051884;
    case 0x8051886u: goto L_8051886;
    default: goto bad;
    }
L_80517FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80517FE: cyc -= 2; r14 = 0x806F802u;
L_8051800: cyc -= 2; { u32 t = r14 + 2026; r14 = 0x8051803u; pc = t & ~1u; goto out; }
L_8051802: cyc -= 2; CMP(r0, 0x0u);
L_8051804: cyc -= 2; if (!fz) { pc = 0x80518C8u; goto out; }
L_8051806: cyc -= 2; r14 = 0x804980Au;
L_8051808: cyc -= 2; { u32 t = r14 + 3990; r14 = 0x805180Bu; pc = t & ~1u; goto out; }
L_805180A: cyc -= 2; CMP(r0, 0x0u);
L_805180C: cyc -= 2; if (!fz) { pc = 0x80518C8u; goto out; }
L_805180E: cyc -= 2; r14 = 0x8052812u;
L_8051810: cyc -= 2; { u32 t = r14 + 1938; r14 = 0x8051813u; pc = t & ~1u; goto out; }
L_8051812: cyc -= 2; r0 = 0x3001000u;
L_8051814: cyc -= 2; r0 = rd8(r0 + 4);
L_8051816: cyc -= 2; CMP(r0, 0x2u);
L_8051818: cyc -= 2; if (!fz) { pc = 0x80518C8u; goto out; }
L_805181A: cyc -= 2; r0 = 0x2000050u;
L_805181C: cyc -= 2; r1 = rd8(r0 + 0);
L_805181E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8051820: cyc -= 2; r0 &= r1; NZ(r0);
L_8051822: cyc -= 2; CMP(r0, 0x0u);
L_8051824: cyc -= 2; if (!fz) goto L_805182E;
L_8051826: cyc -= 2; r0 = 0x3003DC0u;
L_8051828: cyc -= 2; r0 = ldr16(r0 + 8);
L_805182A: cyc -= 2; CMP(r0, 0x0u);
L_805182C: cyc -= 2; if (fz) goto L_8051832;
L_805182E: cyc -= 2; r14 = 0x8077832u;
L_8051830: cyc -= 2; { u32 t = r14 + 3394; r14 = 0x8051833u; pc = t & ~1u; goto out; }
L_8051832: cyc -= 2; r14 = 0x80AC836u;
L_8051834: cyc -= 2; { u32 t = r14 + 2170; r14 = 0x8051837u; pc = t & ~1u; goto out; }
L_8051836: cyc -= 2; r14 = 0x805D83Au;
L_8051838: cyc -= 2; { u32 t = r14 + 2062; r14 = 0x805183Bu; pc = t & ~1u; goto out; }
L_805183A: cyc -= 2; r14 = 0x807F83Eu;
L_805183C: cyc -= 2; { u32 t = r14 + 3042; r14 = 0x805183Fu; pc = t & ~1u; goto out; }
L_805183E: cyc -= 2; r14 = 0x8016842u;
L_8051840: cyc -= 2; { u32 t = r14 + 3562; r14 = 0x8051843u; pc = t & ~1u; goto out; }
L_8051842: cyc -= 2; r14 = 0x807E846u;
L_8051844: cyc -= 2; { u32 t = r14 + 3546; r14 = 0x8051847u; pc = t & ~1u; goto out; }
L_8051846: cyc -= 2; r14 = 0x801A84Au;
L_8051848: cyc -= 2; { u32 t = r14 + 2114; r14 = 0x805184Bu; pc = t & ~1u; goto out; }
L_805184A: cyc -= 2; r14 = 0x7FFF84Eu;
L_805184C: cyc -= 2; { u32 t = r14 + 2306; r14 = 0x805184Fu; pc = t & ~1u; goto out; }
L_805184E: cyc -= 2; r14 = 0x8051852u;
L_8051850: cyc -= 2; { u32 t = r14 + 3970; r14 = 0x8051853u; pc = t & ~1u; goto out; }
L_8051852: cyc -= 2; r14 = 0x801B856u;
L_8051854: cyc -= 2; { u32 t = r14 + 2854; r14 = 0x8051857u; pc = t & ~1u; goto out; }
L_8051856: cyc -= 2; r14 = 0x805D85Au;
L_8051858: cyc -= 2; { u32 t = r14 + 2086; r14 = 0x805185Bu; pc = t & ~1u; goto out; }
L_805185A: cyc -= 2; r14 = 0x801B85Eu;
L_805185C: cyc -= 2; { u32 t = r14 + 2530; r14 = 0x805185Fu; pc = t & ~1u; goto out; }
L_805185E: cyc -= 2; r14 = 0x8077862u;
L_8051860: cyc -= 2; { u32 t = r14 + 3710; r14 = 0x8051863u; pc = t & ~1u; goto out; }
L_8051862: cyc -= 2; r14 = 0x80AC866u;
L_8051864: cyc -= 2; { u32 t = r14 + 2286; r14 = 0x8051867u; pc = t & ~1u; goto out; }
L_8051866: cyc -= 2; r14 = 0x805186Au;
L_8051868: cyc -= 2; { u32 t = r14 + 3214; r14 = 0x805186Bu; pc = t & ~1u; goto out; }
L_805186A: cyc -= 2; r14 = 0x805186Eu;
L_805186C: cyc -= 2; { u32 t = r14 + 3974; r14 = 0x805186Fu; pc = t & ~1u; goto out; }
L_805186E: cyc -= 2; r14 = 0x8051872u;
L_8051870: cyc -= 2; { u32 t = r14 + 3102; r14 = 0x8051873u; pc = t & ~1u; goto out; }
L_8051872: cyc -= 2; r14 = 0x8017876u;
L_8051874: cyc -= 2; { u32 t = r14 + 3510; r14 = 0x8051877u; pc = t & ~1u; goto out; }
L_8051876: cyc -= 2; r14 = 0x80AC87Au;
L_8051878: cyc -= 2; { u32 t = r14 + 2114; r14 = 0x805187Bu; pc = t & ~1u; goto out; }
L_805187A: cyc -= 2; r0 = 0x3000BF0u;
L_805187C: cyc -= 2; r2 = ldr16(r0 + 0);
L_805187E: cyc -= 2; CMP(r2, 0x1u);
L_8051880: cyc -= 2; if (fz) { pc = 0x8051898u; goto out; }
L_8051882: cyc -= 2; CMP(r2, 0x2u);
L_8051884: cyc -= 2; if (fz) { pc = 0x80518B4u; goto out; }
L_8051886: cyc -= 2; { pc = 0x80518C8u; goto out; }
    pc = 0x8051888u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3719(void)
{
    REGS();
    switch (pc) {
    case 0x8051898u: goto L_8051898;
    case 0x805189Au: goto L_805189A;
    case 0x805189Cu: goto L_805189C;
    case 0x805189Eu: goto L_805189E;
    case 0x80518A0u: goto L_80518A0;
    case 0x80518A2u: goto L_80518A2;
    case 0x80518A4u: goto L_80518A4;
    case 0x80518A6u: goto L_80518A6;
    case 0x80518A8u: goto L_80518A8;
    case 0x80518AAu: goto L_80518AA;
    default: goto bad;
    }
L_8051898: cyc -= 2; r0 = 0x3003F80u;
L_805189A: cyc -= 2; r1 = 0x17u; NZ(r1);
L_805189C: cyc -= 2; w8(r0 + 12, r1);
L_805189E: cyc -= 2; r0 = 0x3001000u;
L_80518A0: cyc -= 2; w8(r0 + 4, r2);
L_80518A2: cyc -= 2; r14 = 0x805D8A6u;
L_80518A4: cyc -= 2; { u32 t = r14 + 1918; r14 = 0x80518A7u; pc = t & ~1u; goto out; }
L_80518A6: cyc -= 2; r14 = 0x80518AAu;
L_80518A8: cyc -= 2; { u32 t = r14 + 282; r14 = 0x80518ABu; pc = t & ~1u; goto out; }
L_80518AA: cyc -= 2; { pc = 0x80518C8u; goto out; }
    pc = 0x80518ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3720(void)
{
    REGS();
    switch (pc) {
    case 0x80518B4u: goto L_80518B4;
    case 0x80518B6u: goto L_80518B6;
    case 0x80518B8u: goto L_80518B8;
    case 0x80518BAu: goto L_80518BA;
    case 0x80518BCu: goto L_80518BC;
    case 0x80518BEu: goto L_80518BE;
    case 0x80518C0u: goto L_80518C0;
    case 0x80518C2u: goto L_80518C2;
    case 0x80518C4u: goto L_80518C4;
    case 0x80518C6u: goto L_80518C6;
    case 0x80518C8u: goto L_80518C8;
    default: goto bad;
    }
L_80518B4: cyc -= 2; r1 = 0x3003F80u;
L_80518B6: cyc -= 2; r0 = 0x17u; NZ(r0);
L_80518B8: cyc -= 2; w8(r1 + 12, r0);
L_80518BA: cyc -= 2; r1 = 0x3001000u;
L_80518BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80518BE: cyc -= 2; w8(r1 + 4, r0);
L_80518C0: cyc -= 2; r14 = 0x805D8C4u;
L_80518C2: cyc -= 2; { u32 t = r14 + 1888; r14 = 0x80518C5u; pc = t & ~1u; goto out; }
L_80518C4: cyc -= 2; r14 = 0x80518C8u;
L_80518C6: cyc -= 2; { u32 t = r14 + 304; r14 = 0x80518C9u; pc = t & ~1u; goto out; }
L_80518C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80518CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3721(void)
{
    REGS();
    switch (pc) {
    case 0x80518D4u: goto L_80518D4;
    case 0x80518D6u: goto L_80518D6;
    case 0x80518D8u: goto L_80518D8;
    case 0x80518DAu: goto L_80518DA;
    case 0x80518DCu: goto L_80518DC;
    case 0x80518DEu: goto L_80518DE;
    case 0x80518E0u: goto L_80518E0;
    case 0x80518E2u: goto L_80518E2;
    case 0x80518E4u: goto L_80518E4;
    case 0x80518E6u: goto L_80518E6;
    case 0x80518E8u: goto L_80518E8;
    case 0x80518EAu: goto L_80518EA;
    case 0x80518ECu: goto L_80518EC;
    case 0x80518EEu: goto L_80518EE;
    case 0x80518F0u: goto L_80518F0;
    case 0x80518F2u: goto L_80518F2;
    case 0x80518F4u: goto L_80518F4;
    case 0x80518F6u: goto L_80518F6;
    case 0x80518F8u: goto L_80518F8;
    case 0x80518FAu: goto L_80518FA;
    case 0x80518FCu: goto L_80518FC;
    case 0x80518FEu: goto L_80518FE;
    case 0x8051900u: goto L_8051900;
    case 0x8051902u: goto L_8051902;
    case 0x8051904u: goto L_8051904;
    case 0x8051906u: goto L_8051906;
    case 0x8051908u: goto L_8051908;
    case 0x805190Au: goto L_805190A;
    case 0x805190Cu: goto L_805190C;
    case 0x805190Eu: goto L_805190E;
    case 0x8051910u: goto L_8051910;
    case 0x8051912u: goto L_8051912;
    case 0x8051914u: goto L_8051914;
    case 0x8051916u: goto L_8051916;
    default: goto bad;
    }
L_80518D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80518D6: cyc -= 2; r14 = 0x806F8DAu;
L_80518D8: cyc -= 2; { u32 t = r14 + 1810; r14 = 0x80518DBu; pc = t & ~1u; goto out; }
L_80518DA: cyc -= 2; CMP(r0, 0x0u);
L_80518DC: cyc -= 2; if (!fz) goto L_8051916;
L_80518DE: cyc -= 2; r14 = 0x805D8E2u;
L_80518E0: cyc -= 2; { u32 t = r14 + 1894; r14 = 0x80518E3u; pc = t & ~1u; goto out; }
L_80518E2: cyc -= 2; r14 = 0x80168E6u;
L_80518E4: cyc -= 2; { u32 t = r14 + 3398; r14 = 0x80518E7u; pc = t & ~1u; goto out; }
L_80518E6: cyc -= 2; r14 = 0x801B8EAu;
L_80518E8: cyc -= 2; { u32 t = r14 + 2706; r14 = 0x80518EBu; pc = t & ~1u; goto out; }
L_80518EA: cyc -= 2; r14 = 0x805D8EEu;
L_80518EC: cyc -= 2; { u32 t = r14 + 1938; r14 = 0x80518EFu; pc = t & ~1u; goto out; }
L_80518EE: cyc -= 2; r14 = 0x80AC8F2u;
L_80518F0: cyc -= 2; { u32 t = r14 + 1982; r14 = 0x80518F3u; pc = t & ~1u; goto out; }
L_80518F2: cyc -= 2; r14 = 0x801B8F6u;
L_80518F4: cyc -= 2; { u32 t = r14 + 2378; r14 = 0x80518F7u; pc = t & ~1u; goto out; }
L_80518F6: cyc -= 2; r14 = 0x80778FAu;
L_80518F8: cyc -= 2; { u32 t = r14 + 3558; r14 = 0x80518FBu; pc = t & ~1u; goto out; }
L_80518FA: cyc -= 2; r14 = 0x80AC8FEu;
L_80518FC: cyc -= 2; { u32 t = r14 + 2134; r14 = 0x80518FFu; pc = t & ~1u; goto out; }
L_80518FE: cyc -= 2; r14 = 0x8051902u;
L_8051900: cyc -= 2; { u32 t = r14 + 3062; r14 = 0x8051903u; pc = t & ~1u; goto out; }
L_8051902: cyc -= 2; r14 = 0x8051906u;
L_8051904: cyc -= 2; { u32 t = r14 + 2954; r14 = 0x8051907u; pc = t & ~1u; goto out; }
L_8051906: cyc -= 2; r14 = 0x80AC90Au;
L_8051908: cyc -= 2; { u32 t = r14 + 1970; r14 = 0x805190Bu; pc = t & ~1u; goto out; }
L_805190A: cyc -= 2; r0 = 0x3000FD0u;
L_805190C: cyc -= 2; r0 = rd8(r0 + 0);
L_805190E: cyc -= 2; CMP(r0, 0x0u);
L_8051910: cyc -= 2; if (!fz) goto L_8051916;
L_8051912: cyc -= 2; r14 = 0x805D916u;
L_8051914: cyc -= 2; { u32 t = r14 + 1830; r14 = 0x8051917u; pc = t & ~1u; goto out; }
L_8051916: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051918u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3722(void)
{
    REGS();
    switch (pc) {
    case 0x805191Cu: goto L_805191C;
    case 0x805191Eu: goto L_805191E;
    case 0x8051920u: goto L_8051920;
    case 0x8051922u: goto L_8051922;
    case 0x8051924u: goto L_8051924;
    case 0x8051926u: goto L_8051926;
    case 0x8051928u: goto L_8051928;
    case 0x805192Au: goto L_805192A;
    case 0x805192Cu: goto L_805192C;
    case 0x805192Eu: goto L_805192E;
    case 0x8051930u: goto L_8051930;
    case 0x8051932u: goto L_8051932;
    case 0x8051934u: goto L_8051934;
    case 0x8051936u: goto L_8051936;
    case 0x8051938u: goto L_8051938;
    case 0x805193Au: goto L_805193A;
    case 0x805193Cu: goto L_805193C;
    case 0x805193Eu: goto L_805193E;
    case 0x8051940u: goto L_8051940;
    case 0x8051942u: goto L_8051942;
    case 0x8051944u: goto L_8051944;
    case 0x8051946u: goto L_8051946;
    case 0x8051948u: goto L_8051948;
    case 0x805194Au: goto L_805194A;
    default: goto bad;
    }
L_805191C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805191E: cyc -= 2; r14 = 0x80AC922u;
L_8051920: cyc -= 2; { u32 t = r14 + 1934; r14 = 0x8051923u; pc = t & ~1u; goto out; }
L_8051922: cyc -= 2; r14 = 0x801B926u;
L_8051924: cyc -= 2; { u32 t = r14 + 2330; r14 = 0x8051927u; pc = t & ~1u; goto out; }
L_8051926: cyc -= 2; r14 = 0x80AC92Au;
L_8051928: cyc -= 2; { u32 t = r14 + 2090; r14 = 0x805192Bu; pc = t & ~1u; goto out; }
L_805192A: cyc -= 2; r5 = 0x3001000u;
L_805192C: cyc -= 2; r6 = 0x1u; NZ(r6);
L_805192E: cyc -= 2; w8(r5 + 11, r6);
L_8051930: cyc -= 2; r14 = 0x80AC934u;
L_8051932: cyc -= 2; { u32 t = r14 + 1928; r14 = 0x8051935u; pc = t & ~1u; goto out; }
L_8051934: cyc -= 2; r0 = 0x3000FD0u;
L_8051936: cyc -= 2; r4 = rd8(r0 + 0);
L_8051938: cyc -= 2; CMP(r4, 0x0u);
L_805193A: cyc -= 2; if (!fz) goto L_805194A;
L_805193C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805193E: cyc -= 2; r14 = 0x801D942u;
L_8051940: cyc -= 2; { u32 t = r14 + 390; r14 = 0x8051943u; pc = t & ~1u; goto out; }
L_8051942: cyc -= 2; w8(r5 + 3, r6);
L_8051944: cyc -= 2; w8(r5 + 4, r4);
L_8051946: cyc -= 2; r0 = 0x30010A0u;
L_8051948: cyc -= 2; w8(r0 + 8, r6);
L_805194A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805194Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3723(void)
{
    REGS();
    switch (pc) {
    case 0x8051958u: goto L_8051958;
    case 0x805195Au: goto L_805195A;
    case 0x805195Cu: goto L_805195C;
    case 0x805195Eu: goto L_805195E;
    case 0x8051960u: goto L_8051960;
    case 0x8051962u: goto L_8051962;
    case 0x8051964u: goto L_8051964;
    case 0x8051966u: goto L_8051966;
    case 0x8051968u: goto L_8051968;
    default: goto bad;
    }
L_8051958: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805195A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_805195C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_805195E: cyc -= 2; r14 = 0x804F962u;
L_8051960: cyc -= 2; { u32 t = r14 + 814; r14 = 0x8051963u; pc = t & ~1u; goto out; }
L_8051962: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8051964: cyc -= 2; r14 = 0x8055968u;
L_8051966: cyc -= 2; { u32 t = r14 + 548; r14 = 0x8051969u; pc = t & ~1u; goto out; }
L_8051968: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805196Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3724(void)
{
    REGS();
    switch (pc) {
    case 0x805196Cu: goto L_805196C;
    case 0x805196Eu: goto L_805196E;
    case 0x8051970u: goto L_8051970;
    case 0x8051972u: goto L_8051972;
    case 0x8051974u: goto L_8051974;
    case 0x8051976u: goto L_8051976;
    case 0x8051978u: goto L_8051978;
    case 0x805197Au: goto L_805197A;
    case 0x805197Cu: goto L_805197C;
    case 0x805197Eu: goto L_805197E;
    case 0x8051980u: goto L_8051980;
    case 0x8051982u: goto L_8051982;
    case 0x8051984u: goto L_8051984;
    case 0x8051986u: goto L_8051986;
    case 0x8051988u: goto L_8051988;
    case 0x805198Au: goto L_805198A;
    case 0x805198Cu: goto L_805198C;
    case 0x805198Eu: goto L_805198E;
    case 0x8051990u: goto L_8051990;
    case 0x8051992u: goto L_8051992;
    case 0x8051994u: goto L_8051994;
    case 0x8051996u: goto L_8051996;
    case 0x8051998u: goto L_8051998;
    case 0x805199Au: goto L_805199A;
    case 0x805199Cu: goto L_805199C;
    case 0x805199Eu: goto L_805199E;
    case 0x80519A0u: goto L_80519A0;
    case 0x80519A2u: goto L_80519A2;
    case 0x80519A4u: goto L_80519A4;
    case 0x80519A6u: goto L_80519A6;
    case 0x80519A8u: goto L_80519A8;
    case 0x80519AAu: goto L_80519AA;
    case 0x80519ACu: goto L_80519AC;
    case 0x80519AEu: goto L_80519AE;
    case 0x80519B0u: goto L_80519B0;
    case 0x80519B2u: goto L_80519B2;
    case 0x80519B4u: goto L_80519B4;
    case 0x80519B6u: goto L_80519B6;
    case 0x80519B8u: goto L_80519B8;
    case 0x80519BAu: goto L_80519BA;
    default: goto bad;
    }
L_805196C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805196E: cyc -= 2; r14 = 0x8052972u;
L_8051970: cyc -= 2; { u32 t = r14 + 198; r14 = 0x8051973u; pc = t & ~1u; goto out; }
L_8051972: cyc -= 2; r14 = 0x804A976u;
L_8051974: cyc -= 2; { u32 t = r14 + 822; r14 = 0x8051977u; pc = t & ~1u; goto out; }
L_8051976: cyc -= 2; r14 = 0x804A97Au;
L_8051978: cyc -= 2; { u32 t = r14 + 894; r14 = 0x805197Bu; pc = t & ~1u; goto out; }
L_805197A: cyc -= 2; r14 = 0x805197Eu;
L_805197C: cyc -= 2; { u32 t = r14 + 1874; r14 = 0x805197Fu; pc = t & ~1u; goto out; }
L_805197E: cyc -= 2; r1 = 0x3004030u;
L_8051980: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8051982: cyc -= 2; w32(r1 + 0, r0);
L_8051984: cyc -= 2; r14 = 0x807B988u;
L_8051986: cyc -= 2; { u32 t = r14 + 2012; r14 = 0x8051989u; pc = t & ~1u; goto out; }
L_8051988: cyc -= 2; r1 = 0x2000070u;
L_805198A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805198C: cyc -= 2; w8(r1 + 0, r0);
L_805198E: cyc -= 2; r14 = 0x8051992u;
L_8051990: cyc -= 2; { u32 t = r14 + 2754; r14 = 0x8051993u; pc = t & ~1u; goto out; }
L_8051992: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8051994: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8051996: cyc -= 2; r14 = 0x801C99Au;
L_8051998: cyc -= 2; { u32 t = r14 + 3642; r14 = 0x805199Bu; pc = t & ~1u; goto out; }
L_805199A: cyc -= 2; r14 = 0x804A99Eu;
L_805199C: cyc -= 2; { u32 t = r14 + 922; r14 = 0x805199Fu; pc = t & ~1u; goto out; }
L_805199E: cyc -= 2; r14 = 0x805F9A2u;
L_80519A0: cyc -= 2; { u32 t = r14 + 2706; r14 = 0x80519A3u; pc = t & ~1u; goto out; }
L_80519A2: cyc -= 2; r14 = 0x804A9A6u;
L_80519A4: cyc -= 2; { u32 t = r14 + 874; r14 = 0x80519A7u; pc = t & ~1u; goto out; }
L_80519A6: cyc -= 2; r14 = 0x80529AAu;
L_80519A8: cyc -= 2; { u32 t = r14 + 1162; r14 = 0x80519ABu; pc = t & ~1u; goto out; }
L_80519AA: cyc -= 2; r14 = 0x7FFF9AEu;
L_80519AC: cyc -= 2; { u32 t = r14 + 1954; r14 = 0x80519AFu; pc = t & ~1u; goto out; }
L_80519AE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80519B0: cyc -= 2; SUBS(r0, 0u, r0);
L_80519B2: cyc -= 2; r14 = 0x805A9B6u;
L_80519B4: cyc -= 2; { u32 t = r14 + 3162; r14 = 0x80519B7u; pc = t & ~1u; goto out; }
L_80519B6: cyc -= 2; r14 = 0x80529BAu;
L_80519B8: cyc -= 2; { u32 t = r14 + 982; r14 = 0x80519BBu; pc = t & ~1u; goto out; }
L_80519BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80519BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3725(void)
{
    REGS();
    switch (pc) {
    case 0x80519C4u: goto L_80519C4;
    case 0x80519C6u: goto L_80519C6;
    case 0x80519C8u: goto L_80519C8;
    case 0x80519CAu: goto L_80519CA;
    case 0x80519CCu: goto L_80519CC;
    case 0x80519CEu: goto L_80519CE;
    case 0x80519D0u: goto L_80519D0;
    case 0x80519D2u: goto L_80519D2;
    case 0x80519D4u: goto L_80519D4;
    case 0x80519D6u: goto L_80519D6;
    case 0x80519D8u: goto L_80519D8;
    case 0x80519DAu: goto L_80519DA;
    case 0x80519DCu: goto L_80519DC;
    case 0x80519DEu: goto L_80519DE;
    case 0x80519E0u: goto L_80519E0;
    case 0x80519E2u: goto L_80519E2;
    case 0x80519E4u: goto L_80519E4;
    case 0x80519E6u: goto L_80519E6;
    case 0x80519E8u: goto L_80519E8;
    case 0x80519EAu: goto L_80519EA;
    case 0x80519ECu: goto L_80519EC;
    case 0x80519EEu: goto L_80519EE;
    case 0x80519F0u: goto L_80519F0;
    case 0x80519F2u: goto L_80519F2;
    default: goto bad;
    }
L_80519C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80519C6: cyc -= 2; r14 = 0x80529CAu;
L_80519C8: cyc -= 2; { u32 t = r14 + 110; r14 = 0x80519CBu; pc = t & ~1u; goto out; }
L_80519CA: cyc -= 2; r1 = 0x2034350u;
L_80519CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80519CE: cyc -= 2; w8(r1 + 0, r0);
L_80519D0: cyc -= 2; r14 = 0x805D9D4u;
L_80519D2: cyc -= 2; { u32 t = r14 + 2652; r14 = 0x80519D5u; pc = t & ~1u; goto out; }
L_80519D4: cyc -= 2; r14 = 0x804A9D8u;
L_80519D6: cyc -= 2; { u32 t = r14 + 724; r14 = 0x80519D9u; pc = t & ~1u; goto out; }
L_80519D8: cyc -= 2; r14 = 0x804A9DCu;
L_80519DA: cyc -= 2; { u32 t = r14 + 796; r14 = 0x80519DDu; pc = t & ~1u; goto out; }
L_80519DC: cyc -= 2; r14 = 0x807B9E0u;
L_80519DE: cyc -= 2; { u32 t = r14 + 288; r14 = 0x80519E1u; pc = t & ~1u; goto out; }
L_80519E0: cyc -= 2; r14 = 0x80519E4u;
L_80519E2: cyc -= 2; { u32 t = r14 + 2672; r14 = 0x80519E5u; pc = t & ~1u; goto out; }
L_80519E4: cyc -= 2; r14 = 0x804A9E8u;
L_80519E6: cyc -= 2; { u32 t = r14 + 848; r14 = 0x80519E9u; pc = t & ~1u; goto out; }
L_80519E8: cyc -= 2; r14 = 0x804A9ECu;
L_80519EA: cyc -= 2; { u32 t = r14 + 804; r14 = 0x80519EDu; pc = t & ~1u; goto out; }
L_80519EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80519EE: cyc -= 2; r14 = 0x80779F2u;
L_80519F0: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x80519F3u; pc = t & ~1u; goto out; }
L_80519F2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80519F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3726(void)
{
    REGS();
    switch (pc) {
    case 0x80519F8u: goto L_80519F8;
    case 0x80519FAu: goto L_80519FA;
    case 0x80519FCu: goto L_80519FC;
    case 0x80519FEu: goto L_80519FE;
    case 0x8051A00u: goto L_8051A00;
    case 0x8051A02u: goto L_8051A02;
    case 0x8051A04u: goto L_8051A04;
    case 0x8051A06u: goto L_8051A06;
    case 0x8051A08u: goto L_8051A08;
    case 0x8051A0Au: goto L_8051A0A;
    case 0x8051A0Cu: goto L_8051A0C;
    case 0x8051A0Eu: goto L_8051A0E;
    case 0x8051A10u: goto L_8051A10;
    case 0x8051A12u: goto L_8051A12;
    case 0x8051A14u: goto L_8051A14;
    case 0x8051A16u: goto L_8051A16;
    case 0x8051A18u: goto L_8051A18;
    case 0x8051A1Au: goto L_8051A1A;
    case 0x8051A1Cu: goto L_8051A1C;
    case 0x8051A1Eu: goto L_8051A1E;
    case 0x8051A20u: goto L_8051A20;
    case 0x8051A22u: goto L_8051A22;
    case 0x8051A24u: goto L_8051A24;
    case 0x8051A26u: goto L_8051A26;
    default: goto bad;
    }
L_80519F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80519FA: cyc -= 2; r1 = 0x3000BF0u;
L_80519FC: cyc -= 2; r4 = 0x30010A0u;
L_80519FE: cyc -= 2; r0 = rd8(r4 + 12);
L_8051A00: cyc -= 2; w8(r1 + 4, r0);
L_8051A02: cyc -= 2; r0 = rd8(r4 + 13);
L_8051A04: cyc -= 2; w8(r1 + 5, r0);
L_8051A06: cyc -= 2; r14 = 0x8051A0Au;
L_8051A08: cyc -= 2; { u32 t = r14 + 2754; r14 = 0x8051A0Bu; pc = t & ~1u; goto out; }
L_8051A0A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8051A0C: cyc -= 2; w8(r4 + 9, r0);
L_8051A0E: cyc -= 2; r14 = 0x8051A12u;
L_8051A10: cyc -= 2; { u32 t = r14 + 3714; r14 = 0x8051A13u; pc = t & ~1u; goto out; }
L_8051A12: cyc -= 2; r14 = 0x8052A16u;
L_8051A14: cyc -= 2; { u32 t = r14 + 34; r14 = 0x8051A17u; pc = t & ~1u; goto out; }
L_8051A16: cyc -= 2; r14 = 0x805DA1Au;
L_8051A18: cyc -= 2; { u32 t = r14 + 2582; r14 = 0x8051A1Bu; pc = t & ~1u; goto out; }
L_8051A1A: cyc -= 2; r14 = 0x804AA1Eu;
L_8051A1C: cyc -= 2; { u32 t = r14 + 654; r14 = 0x8051A1Fu; pc = t & ~1u; goto out; }
L_8051A1E: cyc -= 2; r14 = 0x804AA22u;
L_8051A20: cyc -= 2; { u32 t = r14 + 726; r14 = 0x8051A23u; pc = t & ~1u; goto out; }
L_8051A22: cyc -= 2; r14 = 0x8051A26u;
L_8051A24: cyc -= 2; { u32 t = r14 + 2606; r14 = 0x8051A27u; pc = t & ~1u; goto out; }
L_8051A26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051A28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3727(void)
{
    REGS();
    switch (pc) {
    case 0x8051A30u: goto L_8051A30;
    case 0x8051A32u: goto L_8051A32;
    case 0x8051A34u: goto L_8051A34;
    case 0x8051A36u: goto L_8051A36;
    case 0x8051A38u: goto L_8051A38;
    case 0x8051A3Au: goto L_8051A3A;
    case 0x8051A3Cu: goto L_8051A3C;
    case 0x8051A3Eu: goto L_8051A3E;
    case 0x8051A40u: goto L_8051A40;
    case 0x8051A42u: goto L_8051A42;
    case 0x8051A44u: goto L_8051A44;
    case 0x8051A46u: goto L_8051A46;
    case 0x8051A48u: goto L_8051A48;
    case 0x8051A4Au: goto L_8051A4A;
    case 0x8051A4Cu: goto L_8051A4C;
    case 0x8051A4Eu: goto L_8051A4E;
    case 0x8051A50u: goto L_8051A50;
    case 0x8051A52u: goto L_8051A52;
    case 0x8051A54u: goto L_8051A54;
    case 0x8051A56u: goto L_8051A56;
    default: goto bad;
    }
L_8051A30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8051A32: cyc -= 2; r14 = 0x8051A36u;
L_8051A34: cyc -= 2; { u32 t = r14 + 2066; r14 = 0x8051A37u; pc = t & ~1u; goto out; }
L_8051A36: cyc -= 2; CMP(r0, 0x0u);
L_8051A38: cyc -= 2; if (fz) { pc = 0x8051A8Cu; goto out; }
L_8051A3A: cyc -= 2; r1 = 0x3001160u;
L_8051A3C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8051A3E: cyc -= 2; r0 = ldrsh(r1 + r2);
L_8051A40: cyc -= 2; CMP(r0, 0x0u);
L_8051A42: cyc -= 2; if (fn == fv) goto L_8051A46;
L_8051A44: cyc -= 2; ADDS(r0, r0, 0xFu);
L_8051A46: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8051A48: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8051A4A: cyc -= 2; r0 = ldrsh(r1 + r3);
L_8051A4C: cyc -= 2; CMP(r0, 0x0u);
L_8051A4E: cyc -= 2; if (fn == fv) goto L_8051A52;
L_8051A50: cyc -= 2; ADDS(r0, r0, 0xFu);
L_8051A52: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8051A54: cyc -= 2; r3 = 0x81276CCu;
L_8051A56: cyc -= 2; { pc = 0x8051A62u; goto out; }
    pc = 0x8051A58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3728(void)
{
    REGS();
    switch (pc) {
    case 0x8051A60u: goto L_8051A60;
    case 0x8051A62u: goto L_8051A62;
    case 0x8051A64u: goto L_8051A64;
    case 0x8051A66u: goto L_8051A66;
    case 0x8051A68u: goto L_8051A68;
    case 0x8051A6Au: goto L_8051A6A;
    case 0x8051A6Cu: goto L_8051A6C;
    case 0x8051A6Eu: goto L_8051A6E;
    case 0x8051A70u: goto L_8051A70;
    case 0x8051A72u: goto L_8051A72;
    case 0x8051A74u: goto L_8051A74;
    case 0x8051A76u: goto L_8051A76;
    case 0x8051A78u: goto L_8051A78;
    case 0x8051A7Au: goto L_8051A7A;
    case 0x8051A7Cu: goto L_8051A7C;
    case 0x8051A7Eu: goto L_8051A7E;
    case 0x8051A80u: goto L_8051A80;
    case 0x8051A82u: goto L_8051A82;
    case 0x8051A84u: goto L_8051A84;
    case 0x8051A86u: goto L_8051A86;
    case 0x8051A88u: goto L_8051A88;
    case 0x8051A8Au: goto L_8051A8A;
    case 0x8051A8Cu: goto L_8051A8C;
    default: goto bad;
    }
L_8051A60: cyc -= 2; ADDS(r3, r3, 0x8u);
L_8051A62: cyc -= 2; r0 = rd8(r3 + 0);
L_8051A64: cyc -= 2; CMP(r0, 0xFFu);
L_8051A66: cyc -= 2; if (fz) goto L_8051A8C;
L_8051A68: cyc -= 2; CMP(r0, r2);
L_8051A6A: cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x8051A60u; goto out; } goto L_8051A60; }
L_8051A6C: cyc -= 2; r0 = rd8(r3 + 2);
L_8051A6E: cyc -= 2; CMP(r0, r2);
L_8051A70: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8051A60u; goto out; } goto L_8051A60; }
L_8051A72: cyc -= 2; r0 = rd8(r3 + 1);
L_8051A74: cyc -= 2; CMP(r0, r1);
L_8051A76: cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x8051A60u; goto out; } goto L_8051A60; }
L_8051A78: cyc -= 2; r0 = rd8(r3 + 3);
L_8051A7A: cyc -= 2; CMP(r0, r1);
L_8051A7C: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8051A60u; goto out; } goto L_8051A60; }
L_8051A7E: cyc -= 2; r2 = 0x2002A40u;
L_8051A80: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8051A82: cyc -= 2; r3 = rd8(r3 + 4);
L_8051A84: cyc -= 2; r1 = lsl_r(r1, r3 & 255, &fc); NZ(r1);
L_8051A86: cyc -= 2; r0 = ldr32(r2 + 64);
L_8051A88: cyc -= 2; r0 |= r1; NZ(r0);
L_8051A8A: cyc -= 2; w32(r2 + 64, r0);
L_8051A8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051A8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3729(void)
{
    REGS();
    switch (pc) {
    case 0x8051A94u: goto L_8051A94;
    case 0x8051A96u: goto L_8051A96;
    case 0x8051A98u: goto L_8051A98;
    case 0x8051A9Au: goto L_8051A9A;
    case 0x8051A9Cu: goto L_8051A9C;
    case 0x8051A9Eu: goto L_8051A9E;
    case 0x8051AA0u: goto L_8051AA0;
    case 0x8051AA2u: goto L_8051AA2;
    case 0x8051AA4u: goto L_8051AA4;
    case 0x8051AA6u: goto L_8051AA6;
    default: goto bad;
    }
L_8051A94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8051A96: cyc -= 2; r1 = 0x80FBF4Cu;
L_8051A98: cyc -= 2; r0 = 0x2000080u;
L_8051A9A: cyc -= 2; r0 = rd8(r0 + 5);
L_8051A9C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8051A9E: cyc -= 2; ADDS(r0, r0, r1);
L_8051AA0: cyc -= 2; r0 = ldr32(r0 + 0);
L_8051AA2: cyc -= 2; r14 = 0x8000AA6u;
L_8051AA4: cyc -= 2; { u32 t = r14 + 1172; r14 = 0x8051AA7u; pc = t & ~1u; goto out; }
L_8051AA6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051AA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3730(void)
{
    REGS();
    switch (pc) {
    case 0x8051AB0u: goto L_8051AB0;
    case 0x8051AB2u: goto L_8051AB2;
    case 0x8051AB4u: goto L_8051AB4;
    case 0x8051AB6u: goto L_8051AB6;
    case 0x8051AB8u: goto L_8051AB8;
    case 0x8051ABAu: goto L_8051ABA;
    case 0x8051ABCu: goto L_8051ABC;
    case 0x8051ABEu: goto L_8051ABE;
    case 0x8051AC0u: goto L_8051AC0;
    case 0x8051AC2u: goto L_8051AC2;
    case 0x8051AC4u: goto L_8051AC4;
    case 0x8051AC6u: goto L_8051AC6;
    case 0x8051AC8u: goto L_8051AC8;
    case 0x8051ACAu: goto L_8051ACA;
    case 0x8051ACCu: goto L_8051ACC;
    case 0x8051ACEu: goto L_8051ACE;
    case 0x8051AD0u: goto L_8051AD0;
    case 0x8051AD2u: goto L_8051AD2;
    case 0x8051AD4u: goto L_8051AD4;
    case 0x8051AD6u: goto L_8051AD6;
    case 0x8051AD8u: goto L_8051AD8;
    case 0x8051ADAu: goto L_8051ADA;
    case 0x8051ADCu: goto L_8051ADC;
    case 0x8051ADEu: goto L_8051ADE;
    case 0x8051AE0u: goto L_8051AE0;
    case 0x8051AE2u: goto L_8051AE2;
    case 0x8051AE4u: goto L_8051AE4;
    case 0x8051AE6u: goto L_8051AE6;
    case 0x8051AE8u: goto L_8051AE8;
    case 0x8051AEAu: goto L_8051AEA;
    case 0x8051AECu: goto L_8051AEC;
    case 0x8051AEEu: goto L_8051AEE;
    case 0x8051AF0u: goto L_8051AF0;
    case 0x8051AF2u: goto L_8051AF2;
    case 0x8051AF4u: goto L_8051AF4;
    case 0x8051AF6u: goto L_8051AF6;
    case 0x8051AF8u: goto L_8051AF8;
    case 0x8051AFAu: goto L_8051AFA;
    case 0x8051AFCu: goto L_8051AFC;
    case 0x8051AFEu: goto L_8051AFE;
    case 0x8051B00u: goto L_8051B00;
    case 0x8051B02u: goto L_8051B02;
    case 0x8051B04u: goto L_8051B04;
    case 0x8051B06u: goto L_8051B06;
    case 0x8051B08u: goto L_8051B08;
    case 0x8051B0Au: goto L_8051B0A;
    case 0x8051B0Cu: goto L_8051B0C;
    case 0x8051B0Eu: goto L_8051B0E;
    case 0x8051B10u: goto L_8051B10;
    case 0x8051B12u: goto L_8051B12;
    case 0x8051B14u: goto L_8051B14;
    case 0x8051B16u: goto L_8051B16;
    case 0x8051B18u: goto L_8051B18;
    default: goto bad;
    }
L_8051AB0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8051AB2: cyc -= 2; r0 = 0x2032EC0u;
L_8051AB4: cyc -= 2; r4 = rd8(r0 + 3);
L_8051AB6: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_8051AB8: cyc -= 2; r0 = 0x80FBF64u;
L_8051ABA: cyc -= 2; ADDS(r4, r4, r0);
L_8051ABC: cyc -= 2; r5 = 0x3000BF0u;
L_8051ABE: cyc -= 2; r0 = rd8(r4 + 0);
L_8051AC0: cyc -= 2; w8(r5 + 4, r0);
L_8051AC2: cyc -= 2; r0 = rd8(r4 + 1);
L_8051AC4: cyc -= 2; w8(r5 + 5, r0);
L_8051AC6: cyc -= 2; r14 = 0x8052ACAu;
L_8051AC8: cyc -= 2; { u32 t = r14 + 1006; r14 = 0x8051ACBu; pc = t & ~1u; goto out; }
L_8051ACA: cyc -= 2; r0 = rd8(r5 + 4);
L_8051ACC: cyc -= 2; r14 = 0x8051AD0u;
L_8051ACE: cyc -= 2; { u32 t = r14 + 3616; r14 = 0x8051AD1u; pc = t & ~1u; goto out; }
L_8051AD0: cyc -= 2; r1 = 0x2033A90u;
L_8051AD2: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8051AD4: cyc -= 2; w16(r1 + 4, r0);
L_8051AD6: cyc -= 2; r0 = rd8(r4 + 0);
L_8051AD8: cyc -= 2; r1 = rd8(r4 + 1);
L_8051ADA: cyc -= 2; r14 = 0x804AADEu;
L_8051ADC: cyc -= 2; { u32 t = r14 + 766; r14 = 0x8051ADFu; pc = t & ~1u; goto out; }
L_8051ADE: cyc -= 2; r0 = rd8(r4 + 0);
L_8051AE0: cyc -= 2; r1 = rd8(r4 + 1);
L_8051AE2: cyc -= 2; r14 = 0x8052AE6u;
L_8051AE4: cyc -= 2; { u32 t = r14 + 138; r14 = 0x8051AE7u; pc = t & ~1u; goto out; }
L_8051AE6: cyc -= 2; r0 = ldr16(r4 + 4);
L_8051AE8: cyc -= 2; r1 = ldr16(r5 + 6);
L_8051AEA: cyc -= 2; ADDS(r0, r0, r1);
L_8051AEC: cyc -= 2; w16(r5 + 10, r0);
L_8051AEE: cyc -= 2; r0 = ldr16(r4 + 6);
L_8051AF0: cyc -= 2; r1 = ldr16(r5 + 8);
L_8051AF2: cyc -= 2; ADDS(r0, r0, r1);
L_8051AF4: cyc -= 2; w16(r5 + 12, r0);
L_8051AF6: cyc -= 2; r1 = 0x2000080u;
L_8051AF8: cyc -= 2; r0 = rd8(r4 + 2);
L_8051AFA: cyc -= 2; w8(r1 + 0, r0);
L_8051AFC: cyc -= 2; r2 = rd8(r4 + 3);
L_8051AFE: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8051B00: cyc -= 2; r0 &= r2; NZ(r0);
L_8051B02: cyc -= 2; w8(r1 + 3, r0);
L_8051B04: cyc -= 2; w32(r1 + 12, r4);
L_8051B06: cyc -= 2; r0 = rd8(r1 + 5);
L_8051B08: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8051B0A: cyc -= 2; w8(r1 + 5, r0);
L_8051B0C: cyc -= 2; w8(r1 + 6, r6);
L_8051B0E: cyc -= 2; r0 = 0x96u; NZ(r0);
L_8051B10: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8051B12: cyc -= 2; w16(r1 + 8, r0);
L_8051B14: cyc -= 2; r14 = 0x8051B18u;
L_8051B16: cyc -= 2; { u32 t = r14 + 24; r14 = 0x8051B19u; pc = t & ~1u; goto out; }
L_8051B18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051B1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3731(void)
{
    REGS();
    switch (pc) {
    case 0x8051B30u: goto L_8051B30;
    case 0x8051B32u: goto L_8051B32;
    case 0x8051B34u: goto L_8051B34;
    case 0x8051B36u: goto L_8051B36;
    case 0x8051B38u: goto L_8051B38;
    case 0x8051B3Au: goto L_8051B3A;
    case 0x8051B3Cu: goto L_8051B3C;
    case 0x8051B3Eu: goto L_8051B3E;
    case 0x8051B40u: goto L_8051B40;
    case 0x8051B42u: goto L_8051B42;
    case 0x8051B44u: goto L_8051B44;
    case 0x8051B46u: goto L_8051B46;
    case 0x8051B48u: goto L_8051B48;
    case 0x8051B4Au: goto L_8051B4A;
    case 0x8051B4Cu: goto L_8051B4C;
    case 0x8051B4Eu: goto L_8051B4E;
    case 0x8051B50u: goto L_8051B50;
    case 0x8051B52u: goto L_8051B52;
    case 0x8051B54u: goto L_8051B54;
    case 0x8051B56u: goto L_8051B56;
    case 0x8051B58u: goto L_8051B58;
    case 0x8051B5Au: goto L_8051B5A;
    case 0x8051B5Cu: goto L_8051B5C;
    case 0x8051B5Eu: goto L_8051B5E;
    case 0x8051B60u: goto L_8051B60;
    case 0x8051B62u: goto L_8051B62;
    default: goto bad;
    }
L_8051B30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8051B32: cyc -= 2; r1 = 0x80FBF58u;
L_8051B34: cyc -= 2; r0 = 0x2000080u;
L_8051B36: cyc -= 2; r0 = rd8(r0 + 0);
L_8051B38: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8051B3A: cyc -= 2; ADDS(r0, r0, r1);
L_8051B3C: cyc -= 2; r0 = ldr32(r0 + 0);
L_8051B3E: cyc -= 2; r14 = 0x8000B42u;
L_8051B40: cyc -= 2; { u32 t = r14 + 1016; r14 = 0x8051B43u; pc = t & ~1u; goto out; }
L_8051B42: cyc -= 2; r14 = 0x80ACB46u;
L_8051B44: cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8051B47u; pc = t & ~1u; goto out; }
L_8051B46: cyc -= 2; r14 = 0x805DB4Au;
L_8051B48: cyc -= 2; { u32 t = r14 + 1278; r14 = 0x8051B4Bu; pc = t & ~1u; goto out; }
L_8051B4A: cyc -= 2; r14 = 0x80ACB4Eu;
L_8051B4C: cyc -= 2; { u32 t = r14 + 1542; r14 = 0x8051B4Fu; pc = t & ~1u; goto out; }
L_8051B4E: cyc -= 2; r14 = 0x80ACB52u;
L_8051B50: cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8051B53u; pc = t & ~1u; goto out; }
L_8051B52: cyc -= 2; r14 = 0x807EB56u;
L_8051B54: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x8051B57u; pc = t & ~1u; goto out; }
L_8051B56: cyc -= 2; r14 = 0x801AB5Au;
L_8051B58: cyc -= 2; { u32 t = r14 + 1330; r14 = 0x8051B5Bu; pc = t & ~1u; goto out; }
L_8051B5A: cyc -= 2; r14 = 0x805DB5Eu;
L_8051B5C: cyc -= 2; { u32 t = r14 + 1314; r14 = 0x8051B5Fu; pc = t & ~1u; goto out; }
L_8051B5E: cyc -= 2; r14 = 0x7FFFB62u;
L_8051B60: cyc -= 2; { u32 t = r14 + 1518; r14 = 0x8051B63u; pc = t & ~1u; goto out; }
L_8051B62: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051B64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3732(void)
{
    REGS();
    switch (pc) {
    case 0x8051B6Cu: goto L_8051B6C;
    case 0x8051B6Eu: goto L_8051B6E;
    case 0x8051B70u: goto L_8051B70;
    case 0x8051B72u: goto L_8051B72;
    case 0x8051B74u: goto L_8051B74;
    case 0x8051B76u: goto L_8051B76;
    case 0x8051B78u: goto L_8051B78;
    case 0x8051B7Au: goto L_8051B7A;
    case 0x8051B7Cu: goto L_8051B7C;
    case 0x8051B7Eu: goto L_8051B7E;
    case 0x8051B80u: goto L_8051B80;
    case 0x8051B82u: goto L_8051B82;
    case 0x8051B84u: goto L_8051B84;
    case 0x8051B86u: goto L_8051B86;
    case 0x8051B88u: goto L_8051B88;
    case 0x8051B8Au: goto L_8051B8A;
    default: goto bad;
    }
L_8051B6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8051B6E: cyc -= 2; r0 = 0x80FBF64u;
L_8051B70: cyc -= 2; r2 = 0x2032EC0u;
L_8051B72: cyc -= 2; r1 = rd8(r2 + 3);
L_8051B74: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8051B76: cyc -= 2; ADDS(r1, r1, r0);
L_8051B78: cyc -= 2; r1 = rd8(r1 + 3);
L_8051B7A: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8051B7C: cyc -= 2; r0 &= r1; NZ(r0);
L_8051B7E: cyc -= 2; CMP(r0, 0x0u);
L_8051B80: cyc -= 2; if (fz) { pc = 0x8051B94u; goto out; }
L_8051B82: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8051B84: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8051B86: cyc -= 2; r14 = 0x80A5B8Au;
L_8051B88: cyc -= 2; { u32 t = r14 + 3494; r14 = 0x8051B8Bu; pc = t & ~1u; goto out; }
L_8051B8A: cyc -= 2; { pc = 0x8051BA2u; goto out; }
    pc = 0x8051B8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3733(void)
{
    REGS();
    switch (pc) {
    case 0x8051B94u: goto L_8051B94;
    case 0x8051B96u: goto L_8051B96;
    case 0x8051B98u: goto L_8051B98;
    case 0x8051B9Au: goto L_8051B9A;
    case 0x8051B9Cu: goto L_8051B9C;
    case 0x8051B9Eu: goto L_8051B9E;
    case 0x8051BA0u: goto L_8051BA0;
    case 0x8051BA2u: goto L_8051BA2;
    case 0x8051BA4u: goto L_8051BA4;
    case 0x8051BA6u: goto L_8051BA6;
    case 0x8051BA8u: goto L_8051BA8;
    case 0x8051BAAu: goto L_8051BAA;
    case 0x8051BACu: goto L_8051BAC;
    case 0x8051BAEu: goto L_8051BAE;
    case 0x8051BB0u: goto L_8051BB0;
    case 0x8051BB2u: goto L_8051BB2;
    case 0x8051BB4u: goto L_8051BB4;
    case 0x8051BB6u: goto L_8051BB6;
    case 0x8051BB8u: goto L_8051BB8;
    case 0x8051BBAu: goto L_8051BBA;
    case 0x8051BBCu: goto L_8051BBC;
    default: goto bad;
    }
L_8051B94: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8051B96: cyc -= 2; w8(r2 + 0, r0);
L_8051B98: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8051B9A: cyc -= 2; r14 = 0x804FB9Eu;
L_8051B9C: cyc -= 2; { u32 t = r14 + 402; r14 = 0x8051B9Fu; pc = t & ~1u; goto out; }
L_8051B9E: cyc -= 2; r14 = 0x8055BA2u;
L_8051BA0: cyc -= 2; { u32 t = r14 + 1014; r14 = 0x8051BA3u; pc = t & ~1u; goto out; }
L_8051BA2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8051BA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8051BA6: cyc -= 2; r0 = 0x2032EC0u;
L_8051BA8: cyc -= 2; r3 = rd8(r0 + 3);
L_8051BAA: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_8051BAC: cyc -= 2; r0 = 0x80FBF64u;
L_8051BAE: cyc -= 2; ADDS(r3, r3, r0);
L_8051BB0: cyc -= 2; r0 = rd8(r3 + 0);
L_8051BB2: cyc -= 2; r1 = rd8(r3 + 1);
L_8051BB4: cyc -= 2; r2 = ldr16(r3 + 4);
L_8051BB6: cyc -= 2; r3 = ldr16(r3 + 6);
L_8051BB8: cyc -= 2; r14 = 0x8051BBCu;
L_8051BBA: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8051BBDu; pc = t & ~1u; goto out; }
L_8051BBC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051BBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3734(void)
{
    REGS();
    switch (pc) {
    case 0x8051BC8u: goto L_8051BC8;
    case 0x8051BCAu: goto L_8051BCA;
    case 0x8051BCCu: goto L_8051BCC;
    case 0x8051BCEu: goto L_8051BCE;
    case 0x8051BD0u: goto L_8051BD0;
    case 0x8051BD2u: goto L_8051BD2;
    case 0x8051BD4u: goto L_8051BD4;
    case 0x8051BD6u: goto L_8051BD6;
    case 0x8051BD8u: goto L_8051BD8;
    case 0x8051BDAu: goto L_8051BDA;
    case 0x8051BDCu: goto L_8051BDC;
    case 0x8051BDEu: goto L_8051BDE;
    case 0x8051BE0u: goto L_8051BE0;
    case 0x8051BE2u: goto L_8051BE2;
    case 0x8051BE4u: goto L_8051BE4;
    case 0x8051BE6u: goto L_8051BE6;
    case 0x8051BE8u: goto L_8051BE8;
    case 0x8051BEAu: goto L_8051BEA;
    case 0x8051BECu: goto L_8051BEC;
    case 0x8051BEEu: goto L_8051BEE;
    case 0x8051BF0u: goto L_8051BF0;
    case 0x8051BF2u: goto L_8051BF2;
    case 0x8051BF4u: goto L_8051BF4;
    case 0x8051BF6u: goto L_8051BF6;
    case 0x8051BF8u: goto L_8051BF8;
    case 0x8051BFAu: goto L_8051BFA;
    case 0x8051BFCu: goto L_8051BFC;
    case 0x8051BFEu: goto L_8051BFE;
    case 0x8051C00u: goto L_8051C00;
    case 0x8051C02u: goto L_8051C02;
    case 0x8051C04u: goto L_8051C04;
    case 0x8051C06u: goto L_8051C06;
    case 0x8051C08u: goto L_8051C08;
    default: goto bad;
    }
L_8051BC8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8051BCA: cyc -= 2; r6 = r8_;
L_8051BCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
L_8051BCE: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8051BD0: cyc -= 2; r8_ = r3;
L_8051BD2: cyc -= 2; r5 = 0x3000F50u;
L_8051BD4: cyc -= 2; r2 = ldr16(r5 + 0);
L_8051BD6: cyc -= 2; r4 = 0xC0u; NZ(r4);
L_8051BD8: cyc -= 2; { u32 v = r4; fc = (v >> 25) & 1; r4 = v << 7; NZ(r4); }
L_8051BDA: cyc -= 2; r4 &= r2; NZ(r4);
L_8051BDC: cyc -= 2; r14 = 0x8051BE0u;
L_8051BDE: cyc -= 2; { u32 t = r14 + 4012; r14 = 0x8051BE1u; pc = t & ~1u; goto out; }
L_8051BE0: cyc -= 2; r1 = 0x3000BF0u;
L_8051BE2: cyc -= 2; r0 = ldr16(r1 + 6);
L_8051BE4: cyc -= 2; ADDS(r0, r0, r6);
L_8051BE6: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8051BE8: cyc -= 2; w16(r1 + 10, r0);
L_8051BEA: cyc -= 2; r0 = ldr16(r1 + 8);
L_8051BEC: cyc -= 2; r0 = r0 + r8_;
L_8051BEE: cyc -= 2; w16(r1 + 12, r0);
L_8051BF0: cyc -= 2; r14 = 0x807BBF4u;
L_8051BF2: cyc -= 2; { u32 t = r14 + 1392; r14 = 0x8051BF5u; pc = t & ~1u; goto out; }
L_8051BF4: cyc -= 2; r1 = 0x2000070u;
L_8051BF6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051BF8: cyc -= 2; w8(r1 + 0, r0);
L_8051BFA: cyc -= 2; r0 = 0x200B644u;
L_8051BFC: cyc -= 2; w32(r0 + 0, r6);
L_8051BFE: cyc -= 2; r0 = ldr16(r5 + 0);
L_8051C00: cyc -= 2; r4 |= r0; NZ(r4);
L_8051C02: cyc -= 2; w16(r5 + 0, r4);
L_8051C04: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8051C06: cyc -= 2; r8_ = r3;
L_8051C08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051C0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3735(void)
{
    REGS();
    switch (pc) {
    case 0x8051C1Cu: goto L_8051C1C;
    case 0x8051C1Eu: goto L_8051C1E;
    case 0x8051C20u: goto L_8051C20;
    case 0x8051C22u: goto L_8051C22;
    case 0x8051C24u: goto L_8051C24;
    case 0x8051C26u: goto L_8051C26;
    case 0x8051C28u: goto L_8051C28;
    case 0x8051C2Au: goto L_8051C2A;
    default: goto bad;
    }
L_8051C1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8051C1E: cyc -= 2; r0 = 0x2000080u;
L_8051C20: cyc -= 2; r1 = ldr32(r0 + 12);
L_8051C22: cyc -= 2; r0 = rd8(r1 + 0);
L_8051C24: cyc -= 2; r1 = rd8(r1 + 1);
L_8051C26: cyc -= 2; r14 = 0x804AC2Au;
L_8051C28: cyc -= 2; { u32 t = r14 + 418; r14 = 0x8051C2Bu; pc = t & ~1u; goto out; }
L_8051C2A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051C2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3736(void)
{
    REGS();
    switch (pc) {
    case 0x8051C30u: goto L_8051C30;
    case 0x8051C32u: goto L_8051C32;
    case 0x8051C34u: goto L_8051C34;
    case 0x8051C36u: goto L_8051C36;
    default: goto bad;
    }
L_8051C30: cyc -= 2; r1 = 0x2000080u;
L_8051C32: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8051C34: cyc -= 2; w8(r1 + 5, r0);
L_8051C36: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8051C38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3737(void)
{
    REGS();
    switch (pc) {
    case 0x8051C3Cu: goto L_8051C3C;
    case 0x8051C3Eu: goto L_8051C3E;
    case 0x8051C40u: goto L_8051C40;
    case 0x8051C42u: goto L_8051C42;
    case 0x8051C44u: goto L_8051C44;
    case 0x8051C46u: goto L_8051C46;
    case 0x8051C48u: goto L_8051C48;
    case 0x8051C4Au: goto L_8051C4A;
    case 0x8051C4Cu: goto L_8051C4C;
    case 0x8051C4Eu: goto L_8051C4E;
    case 0x8051C50u: goto L_8051C50;
    case 0x8051C52u: goto L_8051C52;
    case 0x8051C54u: goto L_8051C54;
    case 0x8051C56u: goto L_8051C56;
    case 0x8051C58u: goto L_8051C58;
    case 0x8051C5Au: goto L_8051C5A;
    case 0x8051C5Cu: goto L_8051C5C;
    case 0x8051C5Eu: goto L_8051C5E;
    case 0x8051C60u: goto L_8051C60;
    case 0x8051C62u: goto L_8051C62;
    case 0x8051C64u: goto L_8051C64;
    case 0x8051C66u: goto L_8051C66;
    case 0x8051C68u: goto L_8051C68;
    case 0x8051C6Au: goto L_8051C6A;
    case 0x8051C6Cu: goto L_8051C6C;
    case 0x8051C6Eu: goto L_8051C6E;
    case 0x8051C70u: goto L_8051C70;
    case 0x8051C72u: goto L_8051C72;
    case 0x8051C74u: goto L_8051C74;
    case 0x8051C76u: goto L_8051C76;
    case 0x8051C78u: goto L_8051C78;
    case 0x8051C7Au: goto L_8051C7A;
    case 0x8051C7Cu: goto L_8051C7C;
    case 0x8051C7Eu: goto L_8051C7E;
    case 0x8051C80u: goto L_8051C80;
    case 0x8051C82u: goto L_8051C82;
    case 0x8051C84u: goto L_8051C84;
    case 0x8051C86u: goto L_8051C86;
    case 0x8051C88u: goto L_8051C88;
    case 0x8051C8Au: goto L_8051C8A;
    case 0x8051C8Cu: goto L_8051C8C;
    case 0x8051C8Eu: goto L_8051C8E;
    case 0x8051C90u: goto L_8051C90;
    case 0x8051C92u: goto L_8051C92;
    case 0x8051C94u: goto L_8051C94;
    case 0x8051C96u: goto L_8051C96;
    case 0x8051C98u: goto L_8051C98;
    case 0x8051C9Au: goto L_8051C9A;
    case 0x8051C9Cu: goto L_8051C9C;
    case 0x8051C9Eu: goto L_8051C9E;
    case 0x8051CA0u: goto L_8051CA0;
    case 0x8051CA2u: goto L_8051CA2;
    case 0x8051CA4u: goto L_8051CA4;
    case 0x8051CA6u: goto L_8051CA6;
    default: goto bad;
    }
L_8051C3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8051C3E: cyc -= 2; r14 = 0x80A1C42u;
L_8051C40: cyc -= 2; { u32 t = r14 + 3562; r14 = 0x8051C43u; pc = t & ~1u; goto out; }
L_8051C42: cyc -= 2; r14 = 0x8055C46u;
L_8051C44: cyc -= 2; { u32 t = r14 + 850; r14 = 0x8051C47u; pc = t & ~1u; goto out; }
L_8051C46: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051C48: cyc -= 2; r14 = 0x801CC4Cu;
L_8051C4A: cyc -= 2; { u32 t = r14 + 3708; r14 = 0x8051C4Du; pc = t & ~1u; goto out; }
L_8051C4C: cyc -= 2; r0 = 0x2021F30u;
L_8051C4E: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8051C50: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_8051C52: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8051C54: cyc -= 2; r14 = 0x801CC58u;
L_8051C56: cyc -= 2; { u32 t = r14 + 2576; r14 = 0x8051C59u; pc = t & ~1u; goto out; }
L_8051C58: cyc -= 2; r0 = 0x20344B0u;
L_8051C5A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8051C5C: cyc -= 2; r14 = 0x801CC60u;
L_8051C5E: cyc -= 2; { u32 t = r14 + 2568; r14 = 0x8051C61u; pc = t & ~1u; goto out; }
L_8051C60: cyc -= 2; r14 = 0x80A3C64u;
L_8051C62: cyc -= 2; { u32 t = r14 + 2280; r14 = 0x8051C65u; pc = t & ~1u; goto out; }
L_8051C64: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8051C66: cyc -= 2; r14 = 0x801CC6Au;
L_8051C68: cyc -= 2; { u32 t = r14 + 2786; r14 = 0x8051C6Bu; pc = t & ~1u; goto out; }
L_8051C6A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8051C6C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8051C6E: cyc -= 2; r14 = 0x801CC72u;
L_8051C70: cyc -= 2; { u32 t = r14 + 2914; r14 = 0x8051C73u; pc = t & ~1u; goto out; }
L_8051C72: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8051C74: cyc -= 2; r14 = 0x801CC78u;
L_8051C76: cyc -= 2; { u32 t = r14 + 2988; r14 = 0x8051C79u; pc = t & ~1u; goto out; }
L_8051C78: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8051C7A: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
L_8051C7C: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8051C7E: cyc -= 2; r14 = 0x801CC82u;
L_8051C80: cyc -= 2; { u32 t = r14 + 2534; r14 = 0x8051C83u; pc = t & ~1u; goto out; }
L_8051C82: cyc -= 2; r0 = 0x2000080u;
L_8051C84: cyc -= 2; r1 = 0x30u; NZ(r1);
L_8051C86: cyc -= 2; r14 = 0x801CC8Au;
L_8051C88: cyc -= 2; { u32 t = r14 + 2526; r14 = 0x8051C8Bu; pc = t & ~1u; goto out; }
L_8051C8A: cyc -= 2; r1 = 0x3000F50u;
L_8051C8C: cyc -= 2; r2 = ldr16(r1 + 0);
L_8051C8E: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8051C90: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
L_8051C92: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8051C94: cyc -= 2; r0 |= r2; NZ(r0);
L_8051C96: cyc -= 2; w16(r1 + 0, r0);
L_8051C98: cyc -= 2; r0 = 0x1C01u;
L_8051C9A: cyc -= 2; w16(r1 + 20, r0);
L_8051C9C: cyc -= 2; r0 = 0x1D05u;
L_8051C9E: cyc -= 2; w16(r1 + 32, r0);
L_8051CA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051CA2: cyc -= 2; w16(r1 + 26, r0);
L_8051CA4: cyc -= 2; w16(r1 + 38, r0);
L_8051CA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051CA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3738(void)
{
    REGS();
    switch (pc) {
    case 0x8051CC0u: goto L_8051CC0;
    case 0x8051CC2u: goto L_8051CC2;
    case 0x8051CC4u: goto L_8051CC4;
    case 0x8051CC6u: goto L_8051CC6;
    case 0x8051CC8u: goto L_8051CC8;
    case 0x8051CCAu: goto L_8051CCA;
    case 0x8051CCCu: goto L_8051CCC;
    case 0x8051CCEu: goto L_8051CCE;
    case 0x8051CD0u: goto L_8051CD0;
    case 0x8051CD2u: goto L_8051CD2;
    case 0x8051CD4u: goto L_8051CD4;
    case 0x8051CD6u: goto L_8051CD6;
    case 0x8051CD8u: goto L_8051CD8;
    case 0x8051CDAu: goto L_8051CDA;
    case 0x8051CDCu: goto L_8051CDC;
    case 0x8051CDEu: goto L_8051CDE;
    case 0x8051CE0u: goto L_8051CE0;
    case 0x8051CE2u: goto L_8051CE2;
    case 0x8051CE4u: goto L_8051CE4;
    default: goto bad;
    }
L_8051CC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8051CC2: cyc -= 2; r1 = 0x80FBFB4u;
L_8051CC4: cyc -= 2; r4 = 0x3001000u;
L_8051CC6: cyc -= 2; r0 = rd8(r4 + 3);
L_8051CC8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8051CCA: cyc -= 2; ADDS(r0, r0, r1);
L_8051CCC: cyc -= 2; r0 = ldr32(r0 + 0);
L_8051CCE: cyc -= 2; r14 = 0x8000CD2u;
L_8051CD0: cyc -= 2; { u32 t = r14 + 616; r14 = 0x8051CD3u; pc = t & ~1u; goto out; }
L_8051CD2: cyc -= 2; r0 = rd8(r4 + 3);
L_8051CD4: cyc -= 2; CMP(r0, 0x0u);
L_8051CD6: cyc -= 2; if (fz) goto L_8051CE4;
L_8051CD8: cyc -= 2; r14 = 0x80ACCDCu;
L_8051CDA: cyc -= 2; { u32 t = r14 + 980; r14 = 0x8051CDDu; pc = t & ~1u; goto out; }
L_8051CDC: cyc -= 2; r14 = 0x8051CE0u;
L_8051CDE: cyc -= 2; { u32 t = r14 + 800; r14 = 0x8051CE1u; pc = t & ~1u; goto out; }
L_8051CE0: cyc -= 2; r14 = 0x80ACCE4u;
L_8051CE2: cyc -= 2; { u32 t = r14 + 984; r14 = 0x8051CE5u; pc = t & ~1u; goto out; }
L_8051CE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051CE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3739(void)
{
    REGS();
    switch (pc) {
    case 0x8051CF0u: goto L_8051CF0;
    case 0x8051CF2u: goto L_8051CF2;
    case 0x8051CF4u: goto L_8051CF4;
    case 0x8051CF6u: goto L_8051CF6;
    case 0x8051CF8u: goto L_8051CF8;
    case 0x8051CFAu: goto L_8051CFA;
    case 0x8051CFCu: goto L_8051CFC;
    default: goto bad;
    }
L_8051CF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8051CF2: cyc -= 2; r1 = 0x3001000u;
L_8051CF4: cyc -= 2; w8(r1 + 3, r0);
L_8051CF6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8051CF8: cyc -= 2; r14 = 0x80A5CFCu;
L_8051CFA: cyc -= 2; { u32 t = r14 + 3088; r14 = 0x8051CFDu; pc = t & ~1u; goto out; }
L_8051CFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051CFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3740(void)
{
    REGS();
    switch (pc) {
    case 0x8051D04u: goto L_8051D04;
    case 0x8051D06u: goto L_8051D06;
    case 0x8051D08u: goto L_8051D08;
    case 0x8051D0Au: goto L_8051D0A;
    case 0x8051D0Cu: goto L_8051D0C;
    case 0x8051D0Eu: goto L_8051D0E;
    case 0x8051D10u: goto L_8051D10;
    case 0x8051D12u: goto L_8051D12;
    case 0x8051D14u: goto L_8051D14;
    case 0x8051D16u: goto L_8051D16;
    case 0x8051D18u: goto L_8051D18;
    case 0x8051D1Au: goto L_8051D1A;
    case 0x8051D1Cu: goto L_8051D1C;
    case 0x8051D1Eu: goto L_8051D1E;
    case 0x8051D20u: goto L_8051D20;
    case 0x8051D22u: goto L_8051D22;
    case 0x8051D24u: goto L_8051D24;
    case 0x8051D26u: goto L_8051D26;
    case 0x8051D28u: goto L_8051D28;
    case 0x8051D2Au: goto L_8051D2A;
    case 0x8051D2Cu: goto L_8051D2C;
    case 0x8051D2Eu: goto L_8051D2E;
    case 0x8051D30u: goto L_8051D30;
    case 0x8051D32u: goto L_8051D32;
    case 0x8051D34u: goto L_8051D34;
    case 0x8051D36u: goto L_8051D36;
    case 0x8051D38u: goto L_8051D38;
    case 0x8051D3Au: goto L_8051D3A;
    case 0x8051D3Cu: goto L_8051D3C;
    case 0x8051D3Eu: goto L_8051D3E;
    case 0x8051D40u: goto L_8051D40;
    default: goto bad;
    }
L_8051D04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8051D06: cyc -= 2; r4 = 0x3000FD0u;
L_8051D08: cyc -= 2; r0 = rd8(r4 + 0);
L_8051D0A: cyc -= 2; CMP(r0, 0x0u);
L_8051D0C: cyc -= 2; if (!fz) goto L_8051D40;
L_8051D0E: cyc -= 2; r14 = 0x8050D12u;
L_8051D10: cyc -= 2; { u32 t = r14 + 3882; r14 = 0x8051D13u; pc = t & ~1u; goto out; }
L_8051D12: cyc -= 2; r1 = 0x2000080u;
L_8051D14: cyc -= 2; r0 = 0x50u; NZ(r0);
L_8051D16: cyc -= 2; w8(r1 + 16, r0);
L_8051D18: cyc -= 2; r2 = 0x3Cu; NZ(r2);
L_8051D1A: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8051D1C: cyc -= 2; w16(r1 + 8, r0);
L_8051D1E: cyc -= 2; r0 = 0x2002A40u;
L_8051D20: cyc -= 2; ADDS(r0, r0, 0xAAu);
L_8051D22: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8051D24: cyc -= 2; w8(r0 + 0, r1);
L_8051D26: cyc -= 2; r0 = 0x3001000u;
L_8051D28: cyc -= 2; w8(r0 + 5, r2);
L_8051D2A: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8051D2C: cyc -= 2; r14 = 0x80A1D30u;
L_8051D2E: cyc -= 2; { u32 t = r14 + 3408; r14 = 0x8051D31u; pc = t & ~1u; goto out; }
L_8051D30: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8051D32: cyc -= 2; r14 = 0x804ED36u;
L_8051D34: cyc -= 2; { u32 t = r14 + 4090; r14 = 0x8051D37u; pc = t & ~1u; goto out; }
L_8051D36: cyc -= 2; r0 = 0xFFFF0001u;
L_8051D38: cyc -= 2; w32(r4 + 4, r0);
L_8051D3A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051D3C: cyc -= 2; r14 = 0x8050D40u;
L_8051D3E: cyc -= 2; { u32 t = r14 + 4016; r14 = 0x8051D41u; pc = t & ~1u; goto out; }
L_8051D40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051D42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3741(void)
{
    REGS();
    switch (pc) {
    case 0x8051D58u: goto L_8051D58;
    case 0x8051D5Au: goto L_8051D5A;
    case 0x8051D5Cu: goto L_8051D5C;
    case 0x8051D5Eu: goto L_8051D5E;
    case 0x8051D60u: goto L_8051D60;
    case 0x8051D62u: goto L_8051D62;
    case 0x8051D64u: goto L_8051D64;
    case 0x8051D66u: goto L_8051D66;
    case 0x8051D68u: goto L_8051D68;
    case 0x8051D6Au: goto L_8051D6A;
    case 0x8051D6Cu: goto L_8051D6C;
    case 0x8051D6Eu: goto L_8051D6E;
    case 0x8051D70u: goto L_8051D70;
    case 0x8051D72u: goto L_8051D72;
    case 0x8051D74u: goto L_8051D74;
    case 0x8051D76u: goto L_8051D76;
    default: goto bad;
    }
L_8051D58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8051D5A: cyc -= 2; r4 = 0x3000FD0u;
L_8051D5C: cyc -= 2; r0 = rd8(r4 + 0);
L_8051D5E: cyc -= 2; CMP(r0, 0x0u);
L_8051D60: cyc -= 2; if (!fz) { pc = 0x8051DC8u; goto out; }
L_8051D62: cyc -= 2; r1 = 0x3001000u;
L_8051D64: cyc -= 2; r0 = rd8(r1 + 5);
L_8051D66: cyc -= 2; CMP(r0, 0x0u);
L_8051D68: cyc -= 2; if (!fz) { pc = 0x8051DC4u; goto out; }
L_8051D6A: cyc -= 2; r1 = 0x2000080u;
L_8051D6C: cyc -= 2; r0 = rd8(r1 + 16);
L_8051D6E: cyc -= 2; CMP(r0, 0x25u);
L_8051D70: cyc -= 2; if (!fc || fz) { pc = 0x8051D84u; goto out; }
L_8051D72: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8051D74: cyc -= 2; w8(r1 + 16, r0);
L_8051D76: cyc -= 2; { pc = 0x8051DC8u; goto out; }
    pc = 0x8051D78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3742(void)
{
    REGS();
    switch (pc) {
    case 0x8051D84u: goto L_8051D84;
    case 0x8051D86u: goto L_8051D86;
    case 0x8051D88u: goto L_8051D88;
    case 0x8051D8Au: goto L_8051D8A;
    case 0x8051D8Cu: goto L_8051D8C;
    case 0x8051D8Eu: goto L_8051D8E;
    case 0x8051D90u: goto L_8051D90;
    case 0x8051D92u: goto L_8051D92;
    case 0x8051D94u: goto L_8051D94;
    case 0x8051D96u: goto L_8051D96;
    case 0x8051D98u: goto L_8051D98;
    case 0x8051D9Au: goto L_8051D9A;
    case 0x8051D9Cu: goto L_8051D9C;
    case 0x8051D9Eu: goto L_8051D9E;
    case 0x8051DA0u: goto L_8051DA0;
    case 0x8051DA2u: goto L_8051DA2;
    case 0x8051DA4u: goto L_8051DA4;
    case 0x8051DA6u: goto L_8051DA6;
    case 0x8051DA8u: goto L_8051DA8;
    case 0x8051DAAu: goto L_8051DAA;
    case 0x8051DACu: goto L_8051DAC;
    case 0x8051DAEu: goto L_8051DAE;
    case 0x8051DB0u: goto L_8051DB0;
    case 0x8051DB2u: goto L_8051DB2;
    case 0x8051DB4u: goto L_8051DB4;
    case 0x8051DB6u: goto L_8051DB6;
    case 0x8051DB8u: goto L_8051DB8;
    default: goto bad;
    }
L_8051D84: cyc -= 2; r0 = ldr16(r1 + 8);
L_8051D86: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8051D88: cyc -= 2; w16(r1 + 8, r0);
L_8051D8A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8051D8C: cyc -= 2; CMP(r0, 0x0u);
L_8051D8E: cyc -= 2; if (!fz) { pc = 0x8051DC8u; goto out; }
L_8051D90: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8051D92: cyc -= 2; r14 = 0x8050D96u;
L_8051D94: cyc -= 2; { u32 t = r14 + 3930; r14 = 0x8051D97u; pc = t & ~1u; goto out; }
L_8051D96: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8051D98: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8051D9A: cyc -= 2; r14 = 0x8051D9Eu;
L_8051D9C: cyc -= 2; { u32 t = r14 + 674; r14 = 0x8051D9Fu; pc = t & ~1u; goto out; }
L_8051D9E: cyc -= 2; r2 = 0x3000F50u;
L_8051DA0: cyc -= 2; r0 = ldr16(r2 + 0);
L_8051DA2: cyc -= 2; r3 = 0xC0u; NZ(r3);
L_8051DA4: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_8051DA6: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8051DA8: cyc -= 2; r0 |= r1; NZ(r0);
L_8051DAA: cyc -= 2; w16(r2 + 0, r0);
L_8051DAC: cyc -= 2; r0 = 0xFFFFu;
L_8051DAE: cyc -= 2; w32(r4 + 4, r0);
L_8051DB0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8051DB2: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8051DB4: cyc -= 2; r14 = 0x804EDB8u;
L_8051DB6: cyc -= 2; { u32 t = r14 + 3800; r14 = 0x8051DB9u; pc = t & ~1u; goto out; }
L_8051DB8: cyc -= 2; { pc = 0x8051DC8u; goto out; }
    pc = 0x8051DBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3743(void)
{
    REGS();
    switch (pc) {
    case 0x8051DC4u: goto L_8051DC4;
    case 0x8051DC6u: goto L_8051DC6;
    case 0x8051DC8u: goto L_8051DC8;
    default: goto bad;
    }
L_8051DC4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8051DC6: cyc -= 2; w8(r1 + 5, r0);
L_8051DC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051DCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3744(void)
{
    REGS();
    switch (pc) {
    case 0x8051DCCu: goto L_8051DCC;
    case 0x8051DCEu: goto L_8051DCE;
    case 0x8051DD0u: goto L_8051DD0;
    case 0x8051DD2u: goto L_8051DD2;
    case 0x8051DD4u: goto L_8051DD4;
    case 0x8051DD6u: goto L_8051DD6;
    case 0x8051DD8u: goto L_8051DD8;
    case 0x8051DDAu: goto L_8051DDA;
    case 0x8051DDCu: goto L_8051DDC;
    case 0x8051DDEu: goto L_8051DDE;
    case 0x8051DE0u: goto L_8051DE0;
    case 0x8051DE2u: goto L_8051DE2;
    case 0x8051DE4u: goto L_8051DE4;
    case 0x8051DE6u: goto L_8051DE6;
    case 0x8051DE8u: goto L_8051DE8;
    case 0x8051DEAu: goto L_8051DEA;
    case 0x8051DECu: goto L_8051DEC;
    default: goto bad;
    }
L_8051DCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8051DCE: cyc -= 2; r0 = 0x3000FD0u;
L_8051DD0: cyc -= 2; r0 = rd8(r0 + 0);
L_8051DD2: cyc -= 2; CMP(r0, 0x0u);
L_8051DD4: cyc -= 2; if (fz) goto L_8051DD8;
L_8051DD6: cyc -= 2; { pc = 0x8051F14u; goto out; }
L_8051DD8: cyc -= 2; r0 = 0x2000080u;
L_8051DDA: cyc -= 2; r1 = rd8(r0 + 5);
L_8051DDC: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8051DDE: cyc -= 2; CMP(r1, 0x4u);
L_8051DE0: cyc -= 2; if (!fc || fz) goto L_8051DE4;
L_8051DE2: cyc -= 2; { pc = 0x8051F00u; goto out; }
L_8051DE4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8051DE6: cyc -= 2; r1 = 0x8051DFCu;
L_8051DE8: cyc -= 2; ADDS(r0, r0, r1);
L_8051DEA: cyc -= 2; r0 = ldr32(r0 + 0);
L_8051DEC: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8051DEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3745(void)
{
    REGS();
    switch (pc) {
    case 0x8051E10u: goto L_8051E10;
    case 0x8051E12u: goto L_8051E12;
    case 0x8051E14u: goto L_8051E14;
    case 0x8051E16u: goto L_8051E16;
    case 0x8051E18u: goto L_8051E18;
    case 0x8051E1Au: goto L_8051E1A;
    case 0x8051E1Cu: goto L_8051E1C;
    case 0x8051E1Eu: goto L_8051E1E;
    case 0x8051E20u: goto L_8051E20;
    case 0x8051E22u: goto L_8051E22;
    case 0x8051E24u: goto L_8051E24;
    case 0x8051E26u: goto L_8051E26;
    case 0x8051E28u: goto L_8051E28;
    case 0x8051E2Au: goto L_8051E2A;
    case 0x8051E2Cu: goto L_8051E2C;
    case 0x8051E2Eu: goto L_8051E2E;
    default: goto bad;
    }
L_8051E10: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8051E12: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8051E14: cyc -= 2; w16(r2 + 8, r0);
L_8051E16: cyc -= 2; w8(r2 + 3, r1);
L_8051E18: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051E1A: cyc -= 2; r14 = 0x80A5E1Eu;
L_8051E1C: cyc -= 2; { u32 t = r14 + 2798; r14 = 0x8051E1Fu; pc = t & ~1u; goto out; }
L_8051E1E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8051E20: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8051E22: cyc -= 2; r14 = 0x8051E26u;
L_8051E24: cyc -= 2; { u32 t = r14 + 538; r14 = 0x8051E27u; pc = t & ~1u; goto out; }
L_8051E26: cyc -= 2; r1 = 0x3000FD0u;
L_8051E28: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051E2A: cyc -= 2; SUBS(r0, 0u, r0);
L_8051E2C: cyc -= 2; w32(r1 + 4, r0);
L_8051E2E: cyc -= 2; { pc = 0x8051F14u; goto out; }
    pc = 0x8051E30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3746(void)
{
    REGS();
    switch (pc) {
    case 0x8051E34u: goto L_8051E34;
    case 0x8051E36u: goto L_8051E36;
    case 0x8051E38u: goto L_8051E38;
    case 0x8051E3Au: goto L_8051E3A;
    case 0x8051E3Cu: goto L_8051E3C;
    case 0x8051E3Eu: goto L_8051E3E;
    case 0x8051E40u: goto L_8051E40;
    case 0x8051E42u: goto L_8051E42;
    case 0x8051E44u: goto L_8051E44;
    case 0x8051E46u: goto L_8051E46;
    case 0x8051E48u: goto L_8051E48;
    case 0x8051E4Au: goto L_8051E4A;
    case 0x8051E4Cu: goto L_8051E4C;
    default: goto bad;
    }
L_8051E34: cyc -= 2; r0 = ldr16(r2 + 8);
L_8051E36: cyc -= 2; CMP(r0, 0x0u);
L_8051E38: cyc -= 2; if (!fz) { pc = 0x8051EE2u; goto out; }
L_8051E3A: cyc -= 2; r4 = rd8(r2 + 3);
L_8051E3C: cyc -= 2; r0 = 0x3000FF0u;
L_8051E3E: cyc -= 2; r0 = ldr16(r0 + 2);
L_8051E40: cyc -= 2; CMP(r0, 0x40u);
L_8051E42: cyc -= 2; if (fz) { pc = 0x8051E5Au; goto out; }
L_8051E44: cyc -= 2; CMP(r0, 0x40u);
L_8051E46: cyc -= 2; if (!fz && fn == fv) { pc = 0x8051E54u; goto out; }
L_8051E48: cyc -= 2; CMP(r0, 0x1u);
L_8051E4A: cyc -= 2; if (fz) { pc = 0x8051E62u; goto out; }
L_8051E4C: cyc -= 2; { pc = 0x8051E86u; goto out; }
    pc = 0x8051E4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3747(void)
{
    REGS();
    switch (pc) {
    case 0x8051E54u: goto L_8051E54;
    case 0x8051E56u: goto L_8051E56;
    case 0x8051E58u: goto L_8051E58;
    case 0x8051E5Au: goto L_8051E5A;
    case 0x8051E5Cu: goto L_8051E5C;
    case 0x8051E5Eu: goto L_8051E5E;
    case 0x8051E60u: goto L_8051E60;
    case 0x8051E62u: goto L_8051E62;
    case 0x8051E64u: goto L_8051E64;
    case 0x8051E66u: goto L_8051E66;
    case 0x8051E68u: goto L_8051E68;
    case 0x8051E6Au: goto L_8051E6A;
    case 0x8051E6Cu: goto L_8051E6C;
    case 0x8051E6Eu: goto L_8051E6E;
    case 0x8051E70u: goto L_8051E70;
    case 0x8051E72u: goto L_8051E72;
    case 0x8051E74u: goto L_8051E74;
    case 0x8051E76u: goto L_8051E76;
    case 0x8051E78u: goto L_8051E78;
    case 0x8051E7Au: goto L_8051E7A;
    case 0x8051E7Cu: goto L_8051E7C;
    case 0x8051E7Eu: goto L_8051E7E;
    case 0x8051E80u: goto L_8051E80;
    case 0x8051E82u: goto L_8051E82;
    case 0x8051E84u: goto L_8051E84;
    case 0x8051E86u: goto L_8051E86;
    case 0x8051E88u: goto L_8051E88;
    case 0x8051E8Au: goto L_8051E8A;
    case 0x8051E8Cu: goto L_8051E8C;
    case 0x8051E8Eu: goto L_8051E8E;
    case 0x8051E90u: goto L_8051E90;
    case 0x8051E92u: goto L_8051E92;
    case 0x8051E94u: goto L_8051E94;
    case 0x8051E96u: goto L_8051E96;
    case 0x8051E98u: goto L_8051E98;
    case 0x8051E9Au: goto L_8051E9A;
    case 0x8051E9Cu: goto L_8051E9C;
    case 0x8051E9Eu: goto L_8051E9E;
    default: goto bad;
    }
L_8051E54: cyc -= 2; CMP(r0, 0x80u);
L_8051E56: cyc -= 2; if (fz) goto L_8051E5E;
L_8051E58: cyc -= 2; goto L_8051E86;
L_8051E5A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8051E5C: cyc -= 2; goto L_8051E86;
L_8051E5E: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8051E60: cyc -= 2; goto L_8051E86;
L_8051E62: cyc -= 2; CMP(r4, 0x0u);
L_8051E64: cyc -= 2; if (fz) goto L_8051E6A;
L_8051E66: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8051E68: cyc -= 2; goto L_8051E74;
L_8051E6A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8051E6C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8051E6E: cyc -= 2; r14 = 0x804FE72u;
L_8051E70: cyc -= 2; { u32 t = r14 + 226; r14 = 0x8051E73u; pc = t & ~1u; goto out; }
L_8051E72: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8051E74: cyc -= 2; r1 = 0x2000080u;
L_8051E76: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8051E78: cyc -= 2; w16(r1 + 8, r0);
L_8051E7A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8051E7C: cyc -= 2; r14 = 0x80A5E80u;
L_8051E7E: cyc -= 2; { u32 t = r14 + 2700; r14 = 0x8051E81u; pc = t & ~1u; goto out; }
L_8051E80: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8051E82: cyc -= 2; r14 = 0x80A1E86u;
L_8051E84: cyc -= 2; { u32 t = r14 + 3066; r14 = 0x8051E87u; pc = t & ~1u; goto out; }
L_8051E86: cyc -= 2; r1 = 0x2000080u;
L_8051E88: cyc -= 2; r0 = rd8(r1 + 3);
L_8051E8A: cyc -= 2; CMP(r0, r4);
L_8051E8C: cyc -= 2; if (fz) { pc = 0x8051F14u; goto out; }
L_8051E8E: cyc -= 2; w8(r1 + 3, r4);
L_8051E90: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8051E92: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8051E94: cyc -= 2; r14 = 0x8051E98u;
L_8051E96: cyc -= 2; { u32 t = r14 + 424; r14 = 0x8051E99u; pc = t & ~1u; goto out; }
L_8051E98: cyc -= 2; r0 = 0x69u; NZ(r0);
L_8051E9A: cyc -= 2; r14 = 0x80A1E9Eu;
L_8051E9C: cyc -= 2; { u32 t = r14 + 3042; r14 = 0x8051E9Fu; pc = t & ~1u; goto out; }
L_8051E9E: cyc -= 2; { pc = 0x8051F14u; goto out; }
    pc = 0x8051EA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3748(void)
{
    REGS();
    switch (pc) {
    case 0x8051EA4u: goto L_8051EA4;
    case 0x8051EA6u: goto L_8051EA6;
    case 0x8051EA8u: goto L_8051EA8;
    case 0x8051EAAu: goto L_8051EAA;
    case 0x8051EACu: goto L_8051EAC;
    case 0x8051EAEu: goto L_8051EAE;
    case 0x8051EB0u: goto L_8051EB0;
    case 0x8051EB2u: goto L_8051EB2;
    case 0x8051EB4u: goto L_8051EB4;
    case 0x8051EB6u: goto L_8051EB6;
    case 0x8051EB8u: goto L_8051EB8;
    case 0x8051EBAu: goto L_8051EBA;
    case 0x8051EBCu: goto L_8051EBC;
    case 0x8051EBEu: goto L_8051EBE;
    case 0x8051EC0u: goto L_8051EC0;
    case 0x8051EC2u: goto L_8051EC2;
    default: goto bad;
    }
L_8051EA4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8051EA6: cyc -= 2; r14 = 0x807BEAAu;
L_8051EA8: cyc -= 2; { u32 t = r14 + 2334; r14 = 0x8051EABu; pc = t & ~1u; goto out; }
L_8051EAA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8051EAC: cyc -= 2; r2 = 0x2000080u;
L_8051EAE: cyc -= 2; w8(r2 + 0, r1);
L_8051EB0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051EB2: cyc -= 2; SUBS(r0, 0u, r0);
L_8051EB4: cyc -= 2; CMP(r1, r0);
L_8051EB6: cyc -= 2; if (fz) { pc = 0x8051EC8u; goto out; }
L_8051EB8: cyc -= 2; CMP(r1, 0x1u);
L_8051EBA: cyc -= 2; if (!fz) { pc = 0x8051F14u; goto out; }
L_8051EBC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8051EBE: cyc -= 2; r14 = 0x80A5EC2u;
L_8051EC0: cyc -= 2; { u32 t = r14 + 2634; r14 = 0x8051EC3u; pc = t & ~1u; goto out; }
L_8051EC2: cyc -= 2; { pc = 0x8051F14u; goto out; }
    pc = 0x8051EC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3749(void)
{
    REGS();
    switch (pc) {
    case 0x8051EC8u: goto L_8051EC8;
    case 0x8051ECAu: goto L_8051ECA;
    case 0x8051ECCu: goto L_8051ECC;
    case 0x8051ECEu: goto L_8051ECE;
    case 0x8051ED0u: goto L_8051ED0;
    case 0x8051ED2u: goto L_8051ED2;
    case 0x8051ED4u: goto L_8051ED4;
    case 0x8051ED6u: goto L_8051ED6;
    case 0x8051ED8u: goto L_8051ED8;
    case 0x8051EDAu: goto L_8051EDA;
    case 0x8051EDCu: goto L_8051EDC;
    case 0x8051EDEu: goto L_8051EDE;
    case 0x8051EE0u: goto L_8051EE0;
    case 0x8051EE2u: goto L_8051EE2;
    case 0x8051EE4u: goto L_8051EE4;
    case 0x8051EE6u: goto L_8051EE6;
    case 0x8051EE8u: goto L_8051EE8;
    case 0x8051EEAu: goto L_8051EEA;
    case 0x8051EECu: goto L_8051EEC;
    case 0x8051EEEu: goto L_8051EEE;
    case 0x8051EF0u: goto L_8051EF0;
    case 0x8051EF2u: goto L_8051EF2;
    case 0x8051EF4u: goto L_8051EF4;
    case 0x8051EF6u: goto L_8051EF6;
    case 0x8051EF8u: goto L_8051EF8;
    case 0x8051EFAu: goto L_8051EFA;
    default: goto bad;
    }
L_8051EC8: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8051ECA: cyc -= 2; w16(r2 + 8, r0);
L_8051ECC: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8051ECE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8051ED0: cyc -= 2; r14 = 0x804FED4u;
L_8051ED2: cyc -= 2; { u32 t = r14 + 128; r14 = 0x8051ED5u; pc = t & ~1u; goto out; }
L_8051ED4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8051ED6: cyc -= 2; r14 = 0x80A5EDAu;
L_8051ED8: cyc -= 2; { u32 t = r14 + 2610; r14 = 0x8051EDBu; pc = t & ~1u; goto out; }
L_8051EDA: cyc -= 2; { pc = 0x8051F14u; goto out; }
L_8051EDC: cyc -= 2; r0 = ldr16(r2 + 8);
L_8051EDE: cyc -= 2; CMP(r0, 0x0u);
L_8051EE0: cyc -= 2; if (fz) goto L_8051EE8;
L_8051EE2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8051EE4: cyc -= 2; w16(r2 + 8, r0);
L_8051EE6: cyc -= 2; { pc = 0x8051F14u; goto out; }
L_8051EE8: cyc -= 2; r0 = 0x3000FF0u;
L_8051EEA: cyc -= 2; r1 = ldr16(r0 + 2);
L_8051EEC: cyc -= 2; r0 = 0xBu; NZ(r0);
L_8051EEE: cyc -= 2; r0 &= r1; NZ(r0);
L_8051EF0: cyc -= 2; CMP(r0, 0x0u);
L_8051EF2: cyc -= 2; if (fz) { pc = 0x8051F14u; goto out; }
L_8051EF4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8051EF6: cyc -= 2; r14 = 0x80A5EFAu;
L_8051EF8: cyc -= 2; { u32 t = r14 + 2578; r14 = 0x8051EFBu; pc = t & ~1u; goto out; }
L_8051EFA: cyc -= 2; { pc = 0x8051F14u; goto out; }
    pc = 0x8051EFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3750(void)
{
    REGS();
    switch (pc) {
    case 0x8051F00u: goto L_8051F00;
    case 0x8051F02u: goto L_8051F02;
    case 0x8051F04u: goto L_8051F04;
    case 0x8051F06u: goto L_8051F06;
    case 0x8051F08u: goto L_8051F08;
    case 0x8051F0Au: goto L_8051F0A;
    case 0x8051F0Cu: goto L_8051F0C;
    case 0x8051F0Eu: goto L_8051F0E;
    case 0x8051F10u: goto L_8051F10;
    case 0x8051F12u: goto L_8051F12;
    case 0x8051F14u: goto L_8051F14;
    default: goto bad;
    }
L_8051F00: cyc -= 2; r2 = 0x3000F50u;
L_8051F02: cyc -= 2; r1 = ldr16(r2 + 0);
L_8051F04: cyc -= 2; r0 = 0xFDFFu;
L_8051F06: cyc -= 2; r0 &= r1; NZ(r0);
L_8051F08: cyc -= 2; w16(r2 + 0, r0);
L_8051F0A: cyc -= 2; r14 = 0x804FF0Eu;
L_8051F0C: cyc -= 2; { u32 t = r14 + 178; r14 = 0x8051F0Fu; pc = t & ~1u; goto out; }
L_8051F0E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8051F10: cyc -= 2; r14 = 0x8050F14u;
L_8051F12: cyc -= 2; { u32 t = r14 + 3548; r14 = 0x8051F15u; pc = t & ~1u; goto out; }
L_8051F14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051F16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3751(void)
{
    REGS();
    switch (pc) {
    case 0x8051F20u: goto L_8051F20;
    case 0x8051F22u: goto L_8051F22;
    case 0x8051F24u: goto L_8051F24;
    case 0x8051F26u: goto L_8051F26;
    case 0x8051F28u: goto L_8051F28;
    case 0x8051F2Au: goto L_8051F2A;
    case 0x8051F2Cu: goto L_8051F2C;
    case 0x8051F2Eu: goto L_8051F2E;
    case 0x8051F30u: goto L_8051F30;
    case 0x8051F32u: goto L_8051F32;
    case 0x8051F34u: goto L_8051F34;
    case 0x8051F36u: goto L_8051F36;
    case 0x8051F38u: goto L_8051F38;
    case 0x8051F3Au: goto L_8051F3A;
    case 0x8051F3Cu: goto L_8051F3C;
    case 0x8051F3Eu: goto L_8051F3E;
    case 0x8051F40u: goto L_8051F40;
    case 0x8051F42u: goto L_8051F42;
    case 0x8051F44u: goto L_8051F44;
    case 0x8051F46u: goto L_8051F46;
    case 0x8051F48u: goto L_8051F48;
    case 0x8051F4Au: goto L_8051F4A;
    default: goto bad;
    }
L_8051F20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8051F22: cyc -= 2; r0 = 0x2000080u;
L_8051F24: cyc -= 2; r1 = rd8(r0 + 5);
L_8051F26: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8051F28: cyc -= 2; CMP(r1, 0x1u);
L_8051F2A: cyc -= 2; if (fz) { pc = 0x8051F50u; goto out; }
L_8051F2C: cyc -= 2; CMP(r1, 0x1u);
L_8051F2E: cyc -= 2; if (!fz && fn == fv) { pc = 0x8051FD8u; goto out; }
L_8051F30: cyc -= 2; CMP(r1, 0x0u);
L_8051F32: cyc -= 2; if (!fz) { pc = 0x8051FD8u; goto out; }
L_8051F34: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8051F36: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8051F38: cyc -= 2; w16(r3 + 8, r0);
L_8051F3A: cyc -= 2; w8(r3 + 3, r1);
L_8051F3C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051F3E: cyc -= 2; r14 = 0x80A5F42u;
L_8051F40: cyc -= 2; { u32 t = r14 + 2506; r14 = 0x8051F43u; pc = t & ~1u; goto out; }
L_8051F42: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051F44: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8051F46: cyc -= 2; r14 = 0x8051F4Au;
L_8051F48: cyc -= 2; { u32 t = r14 + 246; r14 = 0x8051F4Bu; pc = t & ~1u; goto out; }
L_8051F4A: cyc -= 2; { pc = 0x8051FF8u; goto out; }
    pc = 0x8051F4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3752(void)
{
    REGS();
    switch (pc) {
    case 0x8051F50u: goto L_8051F50;
    case 0x8051F52u: goto L_8051F52;
    case 0x8051F54u: goto L_8051F54;
    case 0x8051F56u: goto L_8051F56;
    case 0x8051F58u: goto L_8051F58;
    case 0x8051F5Au: goto L_8051F5A;
    case 0x8051F5Cu: goto L_8051F5C;
    case 0x8051F5Eu: goto L_8051F5E;
    case 0x8051F60u: goto L_8051F60;
    case 0x8051F62u: goto L_8051F62;
    case 0x8051F64u: goto L_8051F64;
    case 0x8051F66u: goto L_8051F66;
    case 0x8051F68u: goto L_8051F68;
    default: goto bad;
    }
L_8051F50: cyc -= 2; r2 = 0x3000F50u;
L_8051F52: cyc -= 2; r1 = ldr16(r2 + 0);
L_8051F54: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8051F56: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_8051F58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8051F5A: cyc -= 2; r0 |= r1; NZ(r0);
L_8051F5C: cyc -= 2; w16(r2 + 0, r0);
L_8051F5E: cyc -= 2; r0 = ldr16(r3 + 8);
L_8051F60: cyc -= 2; CMP(r0, 0x0u);
L_8051F62: cyc -= 2; if (fz) { pc = 0x8051F70u; goto out; }
L_8051F64: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8051F66: cyc -= 2; w16(r3 + 8, r0);
L_8051F68: cyc -= 2; { pc = 0x8051FF8u; goto out; }
    pc = 0x8051F6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3753(void)
{
    REGS();
    switch (pc) {
    case 0x8051F70u: goto L_8051F70;
    case 0x8051F72u: goto L_8051F72;
    case 0x8051F74u: goto L_8051F74;
    case 0x8051F76u: goto L_8051F76;
    case 0x8051F78u: goto L_8051F78;
    case 0x8051F7Au: goto L_8051F7A;
    case 0x8051F7Cu: goto L_8051F7C;
    case 0x8051F7Eu: goto L_8051F7E;
    case 0x8051F80u: goto L_8051F80;
    case 0x8051F82u: goto L_8051F82;
    default: goto bad;
    }
L_8051F70: cyc -= 2; r4 = rd8(r3 + 3);
L_8051F72: cyc -= 2; r0 = 0x3000FF0u;
L_8051F74: cyc -= 2; r0 = ldr16(r0 + 2);
L_8051F76: cyc -= 2; CMP(r0, 0x40u);
L_8051F78: cyc -= 2; if (fz) { pc = 0x8051F8Eu; goto out; }
L_8051F7A: cyc -= 2; CMP(r0, 0x40u);
L_8051F7C: cyc -= 2; if (!fz && fn == fv) { pc = 0x8051F88u; goto out; }
L_8051F7E: cyc -= 2; CMP(r0, 0x1u);
L_8051F80: cyc -= 2; if (fz) { pc = 0x8051F96u; goto out; }
L_8051F82: cyc -= 2; { pc = 0x8051FB8u; goto out; }
    pc = 0x8051F84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3754(void)
{
    REGS();
    switch (pc) {
    case 0x8051F88u: goto L_8051F88;
    case 0x8051F8Au: goto L_8051F8A;
    case 0x8051F8Cu: goto L_8051F8C;
    case 0x8051F8Eu: goto L_8051F8E;
    case 0x8051F90u: goto L_8051F90;
    case 0x8051F92u: goto L_8051F92;
    case 0x8051F94u: goto L_8051F94;
    case 0x8051F96u: goto L_8051F96;
    case 0x8051F98u: goto L_8051F98;
    case 0x8051F9Au: goto L_8051F9A;
    case 0x8051F9Cu: goto L_8051F9C;
    case 0x8051F9Eu: goto L_8051F9E;
    case 0x8051FA0u: goto L_8051FA0;
    case 0x8051FA2u: goto L_8051FA2;
    case 0x8051FA4u: goto L_8051FA4;
    case 0x8051FA6u: goto L_8051FA6;
    case 0x8051FA8u: goto L_8051FA8;
    case 0x8051FAAu: goto L_8051FAA;
    case 0x8051FACu: goto L_8051FAC;
    case 0x8051FAEu: goto L_8051FAE;
    case 0x8051FB0u: goto L_8051FB0;
    case 0x8051FB2u: goto L_8051FB2;
    case 0x8051FB4u: goto L_8051FB4;
    case 0x8051FB6u: goto L_8051FB6;
    case 0x8051FB8u: goto L_8051FB8;
    case 0x8051FBAu: goto L_8051FBA;
    case 0x8051FBCu: goto L_8051FBC;
    case 0x8051FBEu: goto L_8051FBE;
    case 0x8051FC0u: goto L_8051FC0;
    case 0x8051FC2u: goto L_8051FC2;
    case 0x8051FC4u: goto L_8051FC4;
    case 0x8051FC6u: goto L_8051FC6;
    case 0x8051FC8u: goto L_8051FC8;
    case 0x8051FCAu: goto L_8051FCA;
    case 0x8051FCCu: goto L_8051FCC;
    case 0x8051FCEu: goto L_8051FCE;
    case 0x8051FD0u: goto L_8051FD0;
    default: goto bad;
    }
L_8051F88: cyc -= 2; CMP(r0, 0x80u);
L_8051F8A: cyc -= 2; if (fz) goto L_8051F92;
L_8051F8C: cyc -= 2; goto L_8051FB8;
L_8051F8E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8051F90: cyc -= 2; goto L_8051FB8;
L_8051F92: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8051F94: cyc -= 2; goto L_8051FB8;
L_8051F96: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8051F98: cyc -= 2; r14 = 0x80A5F9Cu;
L_8051F9A: cyc -= 2; { u32 t = r14 + 2416; r14 = 0x8051F9Du; pc = t & ~1u; goto out; }
L_8051F9C: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_8051F9E: cyc -= 2; r14 = 0x80A1FA2u;
L_8051FA0: cyc -= 2; { u32 t = r14 + 2782; r14 = 0x8051FA3u; pc = t & ~1u; goto out; }
L_8051FA2: cyc -= 2; CMP(r4, 0x0u);
L_8051FA4: cyc -= 2; if (!fz) goto L_8051FB0;
L_8051FA6: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8051FA8: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8051FAA: cyc -= 2; r14 = 0x804EFAEu;
L_8051FAC: cyc -= 2; { u32 t = r14 + 3298; r14 = 0x8051FAFu; pc = t & ~1u; goto out; }
L_8051FAE: cyc -= 2; goto L_8051FB8;
L_8051FB0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8051FB2: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8051FB4: cyc -= 2; r14 = 0x804EFB8u;
L_8051FB6: cyc -= 2; { u32 t = r14 + 3288; r14 = 0x8051FB9u; pc = t & ~1u; goto out; }
L_8051FB8: cyc -= 2; r1 = 0x2000080u;
L_8051FBA: cyc -= 2; r0 = rd8(r1 + 3);
L_8051FBC: cyc -= 2; CMP(r0, r4);
L_8051FBE: cyc -= 2; if (fz) { pc = 0x8051FF8u; goto out; }
L_8051FC0: cyc -= 2; w8(r1 + 3, r4);
L_8051FC2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8051FC4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8051FC6: cyc -= 2; r14 = 0x8051FCAu;
L_8051FC8: cyc -= 2; { u32 t = r14 + 118; r14 = 0x8051FCBu; pc = t & ~1u; goto out; }
L_8051FCA: cyc -= 2; r0 = 0x69u; NZ(r0);
L_8051FCC: cyc -= 2; r14 = 0x80A1FD0u;
L_8051FCE: cyc -= 2; { u32 t = r14 + 2736; r14 = 0x8051FD1u; pc = t & ~1u; goto out; }
L_8051FD0: cyc -= 2; { pc = 0x8051FF8u; goto out; }
    pc = 0x8051FD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3755(void)
{
    REGS();
    switch (pc) {
    case 0x8051FD8u: goto L_8051FD8;
    case 0x8051FDAu: goto L_8051FDA;
    case 0x8051FDCu: goto L_8051FDC;
    case 0x8051FDEu: goto L_8051FDE;
    case 0x8051FE0u: goto L_8051FE0;
    case 0x8051FE2u: goto L_8051FE2;
    case 0x8051FE4u: goto L_8051FE4;
    case 0x8051FE6u: goto L_8051FE6;
    case 0x8051FE8u: goto L_8051FE8;
    case 0x8051FEAu: goto L_8051FEA;
    case 0x8051FECu: goto L_8051FEC;
    default: goto bad;
    }
L_8051FD8: cyc -= 2; r0 = 0x3000FD0u;
L_8051FDA: cyc -= 2; r0 = rd8(r0 + 0);
L_8051FDC: cyc -= 2; CMP(r0, 0x0u);
L_8051FDE: cyc -= 2; if (!fz) { pc = 0x8051FF8u; goto out; }
L_8051FE0: cyc -= 2; r0 = rd8(r3 + 3);
L_8051FE2: cyc -= 2; CMP(r0, 0x0u);
L_8051FE4: cyc -= 2; if (!fz) { pc = 0x8051FF4u; goto out; }
L_8051FE6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8051FE8: cyc -= 2; r14 = 0x8054FECu;
L_8051FEA: cyc -= 2; { u32 t = r14 + 2976; r14 = 0x8051FEDu; pc = t & ~1u; goto out; }
L_8051FEC: cyc -= 2; { pc = 0x8051FF8u; goto out; }
    pc = 0x8051FEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3756(void)
{
    REGS();
    switch (pc) {
    case 0x8051FF4u: goto L_8051FF4;
    case 0x8051FF6u: goto L_8051FF6;
    case 0x8051FF8u: goto L_8051FF8;
    default: goto bad;
    }
L_8051FF4: cyc -= 2; r14 = 0x8054FF8u;
L_8051FF6: cyc -= 2; { u32 t = r14 + 3116; r14 = 0x8051FF9u; pc = t & ~1u; goto out; }
L_8051FF8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8051FFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3757(void)
{
    REGS();
    switch (pc) {
    case 0x8051FFCu: goto L_8051FFC;
    default: goto bad;
    }
L_8051FFC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8051FFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3758(void)
{
    REGS();
    switch (pc) {
    case 0x8052000u: goto L_8052000;
    case 0x8052002u: goto L_8052002;
    case 0x8052004u: goto L_8052004;
    case 0x8052006u: goto L_8052006;
    case 0x8052008u: goto L_8052008;
    case 0x805200Au: goto L_805200A;
    case 0x805200Cu: goto L_805200C;
    case 0x805200Eu: goto L_805200E;
    case 0x8052010u: goto L_8052010;
    case 0x8052012u: goto L_8052012;
    case 0x8052014u: goto L_8052014;
    case 0x8052016u: goto L_8052016;
    case 0x8052018u: goto L_8052018;
    case 0x805201Au: goto L_805201A;
    case 0x805201Cu: goto L_805201C;
    case 0x805201Eu: goto L_805201E;
    case 0x8052020u: goto L_8052020;
    case 0x8052022u: goto L_8052022;
    case 0x8052024u: goto L_8052024;
    case 0x8052026u: goto L_8052026;
    case 0x8052028u: goto L_8052028;
    case 0x805202Au: goto L_805202A;
    case 0x805202Cu: goto L_805202C;
    case 0x805202Eu: goto L_805202E;
    case 0x8052030u: goto L_8052030;
    case 0x8052032u: goto L_8052032;
    default: goto bad;
    }
L_8052000: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8052002: cyc -= 2; r1 = 0x3001010u;
L_8052004: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8052006: cyc -= 2; w16(r1 + 4, r0);
L_8052008: cyc -= 2; w16(r1 + 6, r0);
L_805200A: cyc -= 2; r0 = 0x86u; NZ(r0);
L_805200C: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_805200E: cyc -= 2; w16(r1 + 8, r0);
L_8052010: cyc -= 2; r0 = 0x2000080u;
L_8052012: cyc -= 2; r0 = rd8(r0 + 16);
L_8052014: cyc -= 2; w16(r1 + 2, r0);
L_8052016: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8052018: cyc -= 2; ADDS(r6, r1, 0x0u);
L_805201A: cyc -= 2; r5 = 0x80FBFC8u;
L_805201C: cyc -= 2; ADDS(r0, r4, r5);
L_805201E: cyc -= 2; r0 = rd8(r0 + 0);
L_8052020: cyc -= 2; w16(r6 + 0, r0);
L_8052022: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8052024: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8052026: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8052028: cyc -= 2; r14 = 0x80AD02Cu;
L_805202A: cyc -= 2; { u32 t = r14 + 396; r14 = 0x805202Du; pc = t & ~1u; goto out; }
L_805202C: cyc -= 2; ADDS(r4, r4, 0x1u);
L_805202E: cyc -= 2; CMP(r4, 0x7u);
L_8052030: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805201Cu; goto out; } goto L_805201C; }
L_8052032: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052034u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3759(void)
{
    REGS();
    switch (pc) {
    case 0x8052040u: goto L_8052040;
    case 0x8052042u: goto L_8052042;
    case 0x8052044u: goto L_8052044;
    case 0x8052046u: goto L_8052046;
    case 0x8052048u: goto L_8052048;
    case 0x805204Au: goto L_805204A;
    case 0x805204Cu: goto L_805204C;
    case 0x805204Eu: goto L_805204E;
    case 0x8052050u: goto L_8052050;
    case 0x8052052u: goto L_8052052;
    case 0x8052054u: goto L_8052054;
    case 0x8052056u: goto L_8052056;
    case 0x8052058u: goto L_8052058;
    case 0x805205Au: goto L_805205A;
    case 0x805205Cu: goto L_805205C;
    case 0x805205Eu: goto L_805205E;
    case 0x8052060u: goto L_8052060;
    case 0x8052062u: goto L_8052062;
    case 0x8052064u: goto L_8052064;
    case 0x8052066u: goto L_8052066;
    case 0x8052068u: goto L_8052068;
    case 0x805206Au: goto L_805206A;
    case 0x805206Cu: goto L_805206C;
    case 0x805206Eu: goto L_805206E;
    case 0x8052070u: goto L_8052070;
    case 0x8052072u: goto L_8052072;
    case 0x8052074u: goto L_8052074;
    case 0x8052076u: goto L_8052076;
    case 0x8052078u: goto L_8052078;
    case 0x805207Au: goto L_805207A;
    case 0x805207Cu: goto L_805207C;
    case 0x805207Eu: goto L_805207E;
    case 0x8052080u: goto L_8052080;
    case 0x8052082u: goto L_8052082;
    case 0x8052084u: goto L_8052084;
    case 0x8052086u: goto L_8052086;
    case 0x8052088u: goto L_8052088;
    case 0x805208Au: goto L_805208A;
    case 0x805208Cu: goto L_805208C;
    case 0x805208Eu: goto L_805208E;
    case 0x8052090u: goto L_8052090;
    case 0x8052092u: goto L_8052092;
    case 0x8052094u: goto L_8052094;
    case 0x8052096u: goto L_8052096;
    case 0x8052098u: goto L_8052098;
    case 0x805209Au: goto L_805209A;
    case 0x805209Cu: goto L_805209C;
    case 0x805209Eu: goto L_805209E;
    case 0x80520A0u: goto L_80520A0;
    case 0x80520A2u: goto L_80520A2;
    case 0x80520A4u: goto L_80520A4;
    case 0x80520A6u: goto L_80520A6;
    case 0x80520A8u: goto L_80520A8;
    case 0x80520AAu: goto L_80520AA;
    case 0x80520ACu: goto L_80520AC;
    case 0x80520AEu: goto L_80520AE;
    case 0x80520B0u: goto L_80520B0;
    case 0x80520B2u: goto L_80520B2;
    case 0x80520B4u: goto L_80520B4;
    case 0x80520B6u: goto L_80520B6;
    case 0x80520B8u: goto L_80520B8;
    default: goto bad;
    }
L_8052040: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8052042: cyc -= 2; r13 -= 24;
L_8052044: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8052046: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8052048: cyc -= 2; r0 = 0x2021F30u;
L_805204A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_805204C: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_805204E: cyc -= 2; r14 = 0x801D052u;
L_8052050: cyc -= 2; { u32 t = r14 + 1558; r14 = 0x8052053u; pc = t & ~1u; goto out; }
L_8052052: cyc -= 2; r0 = 0x20227E8u;
L_8052054: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8052056: cyc -= 2; w32(r0 + 0, r1);
L_8052058: cyc -= 2; w32(r0 + 8, r1);
L_805205A: cyc -= 2; w32(r0 + 16, r1);
L_805205C: cyc -= 2; w32(r0 + 24, r1);
L_805205E: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_8052060: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8052062: cyc -= 2; ADDS(r4, r4, r0);
L_8052064: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8052066: cyc -= 2; w8(r4 + 0, r5);
L_8052068: cyc -= 2; r4 = 0x80FBFD0u;
L_805206A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805206C: cyc -= 2; r1 = r13;
L_805206E: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8052070: cyc -= 2; r14 = 0x801D074u;
L_8052072: cyc -= 2; { u32 t = r14 + 1584; r14 = 0x8052075u; pc = t & ~1u; goto out; }
L_8052074: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8052076: cyc -= 2; ADDS(r2, r2, r6);
L_8052078: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_805207A: cyc -= 2; r0 = 0x80FBFE8u;
L_805207C: cyc -= 2; ADDS(r2, r2, r0);
L_805207E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8052080: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8052082: cyc -= 2; r1 = rd8(r0 + 7);
L_8052084: cyc -= 2; ADDS(r1, r2, r1);
L_8052086: cyc -= 2; r0 = rd8(r2 + 8);
L_8052088: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_805208A: cyc -= 2; r1 = rd8(r1 + 0);
L_805208C: cyc -= 2; ADDS(r0, r0, r1);
L_805208E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8052090: cyc -= 2; r1 = ldr32(r4 + 0);
L_8052092: cyc -= 2; ADDS(r1, r1, r0);
L_8052094: cyc -= 2; w32(r13 + 0, r1);
L_8052096: cyc -= 2; r4 = r13;
L_8052098: cyc -= 2; r0 = rd8(r2 + 9);
L_805209A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805209C: cyc -= 2; r1 &= r0; NZ(r1);
L_805209E: cyc -= 2; r3 = rd8(r4 + 19);
L_80520A0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80520A2: cyc -= 2; SUBS(r0, 0u, r0);
L_80520A4: cyc -= 2; r0 &= r3; NZ(r0);
L_80520A6: cyc -= 2; r0 |= r1; NZ(r0);
L_80520A8: cyc -= 2; w8(r4 + 19, r0);
L_80520AA: cyc -= 2; r0 = ldr16(r2 + 10);
L_80520AC: cyc -= 2; r1 = r13;
L_80520AE: cyc -= 2; r14 = 0x805E0B2u;
L_80520B0: cyc -= 2; { u32 t = r14 + 3650; r14 = 0x80520B3u; pc = t & ~1u; goto out; }
L_80520B2: cyc -= 2; r0 = 0x3000F50u;
L_80520B4: cyc -= 2; w16(r0 + 26, r5);
L_80520B6: cyc -= 2; r13 += 24;
L_80520B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80520BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3760(void)
{
    REGS();
    switch (pc) {
    case 0x80520D0u: goto L_80520D0;
    case 0x80520D2u: goto L_80520D2;
    case 0x80520D4u: goto L_80520D4;
    case 0x80520D6u: goto L_80520D6;
    case 0x80520D8u: goto L_80520D8;
    case 0x80520DAu: goto L_80520DA;
    case 0x80520DCu: goto L_80520DC;
    case 0x80520DEu: goto L_80520DE;
    case 0x80520E0u: goto L_80520E0;
    case 0x80520E2u: goto L_80520E2;
    case 0x80520E4u: goto L_80520E4;
    case 0x80520E6u: goto L_80520E6;
    case 0x80520E8u: goto L_80520E8;
    case 0x80520EAu: goto L_80520EA;
    case 0x80520ECu: goto L_80520EC;
    case 0x80520EEu: goto L_80520EE;
    case 0x80520F0u: goto L_80520F0;
    case 0x80520F2u: goto L_80520F2;
    case 0x80520F4u: goto L_80520F4;
    case 0x80520F6u: goto L_80520F6;
    case 0x80520F8u: goto L_80520F8;
    case 0x80520FAu: goto L_80520FA;
    case 0x80520FCu: goto L_80520FC;
    case 0x80520FEu: goto L_80520FE;
    case 0x8052100u: goto L_8052100;
    case 0x8052102u: goto L_8052102;
    case 0x8052104u: goto L_8052104;
    case 0x8052106u: goto L_8052106;
    case 0x8052108u: goto L_8052108;
    case 0x805210Au: goto L_805210A;
    case 0x805210Cu: goto L_805210C;
    case 0x805210Eu: goto L_805210E;
    case 0x8052110u: goto L_8052110;
    case 0x8052112u: goto L_8052112;
    case 0x8052114u: goto L_8052114;
    case 0x8052116u: goto L_8052116;
    case 0x8052118u: goto L_8052118;
    case 0x805211Au: goto L_805211A;
    case 0x805211Cu: goto L_805211C;
    case 0x805211Eu: goto L_805211E;
    case 0x8052120u: goto L_8052120;
    case 0x8052122u: goto L_8052122;
    case 0x8052124u: goto L_8052124;
    case 0x8052126u: goto L_8052126;
    case 0x8052128u: goto L_8052128;
    case 0x805212Au: goto L_805212A;
    case 0x805212Cu: goto L_805212C;
    case 0x805212Eu: goto L_805212E;
    case 0x8052130u: goto L_8052130;
    case 0x8052132u: goto L_8052132;
    case 0x8052134u: goto L_8052134;
    default: goto bad;
    }
L_80520D0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80520D2: cyc -= 2; r14 = 0x80770D6u;
L_80520D4: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x80520D7u; pc = t & ~1u; goto out; }
L_80520D6: cyc -= 2; r0 = 0x3000B80u;
L_80520D8: cyc -= 2; r1 = 0x70u; NZ(r1);
L_80520DA: cyc -= 2; r14 = 0x801D0DEu;
L_80520DC: cyc -= 2; { u32 t = r14 + 1418; r14 = 0x80520DFu; pc = t & ~1u; goto out; }
L_80520DE: cyc -= 2; r6 = 0x3003F80u;
L_80520E0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80520E2: cyc -= 2; r1 = 0xB0u; NZ(r1);
L_80520E4: cyc -= 2; r14 = 0x801D0E8u;
L_80520E6: cyc -= 2; { u32 t = r14 + 1408; r14 = 0x80520E9u; pc = t & ~1u; goto out; }
L_80520E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80520EA: cyc -= 2; SUBS(r0, 0u, r0);
L_80520EC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80520EE: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80520F0: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80520F2: cyc -= 2; r14 = 0x801D0F6u;
L_80520F4: cyc -= 2; { u32 t = r14 + 1362; r14 = 0x80520F7u; pc = t & ~1u; goto out; }
L_80520F6: cyc -= 2; r4 = 0x3001160u;
L_80520F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80520FA: cyc -= 2; r1 = 0x88u; NZ(r1);
L_80520FC: cyc -= 2; r14 = 0x801D100u;
L_80520FE: cyc -= 2; { u32 t = r14 + 1384; r14 = 0x8052101u; pc = t & ~1u; goto out; }
L_8052100: cyc -= 2; r0 = 0x3000BF0u;
L_8052102: cyc -= 2; w32(r0 + 48, r4);
L_8052104: cyc -= 2; r1 = 0x80FC00Cu;
L_8052106: cyc -= 2; r5 = 0x30010A0u;
L_8052108: cyc -= 2; r0 = rd8(r5 + 15);
L_805210A: cyc -= 2; ADDS(r0, r0, r1);
L_805210C: cyc -= 2; r0 = rd8(r0 + 0);
L_805210E: cyc -= 2; w8(r6 + 12, r0);
L_8052110: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8052112: cyc -= 2; r14 = 0x807C116u;
L_8052114: cyc -= 2; { u32 t = r14 + 1342; r14 = 0x8052117u; pc = t & ~1u; goto out; }
L_8052116: cyc -= 2; CMP(r0, 0x0u);
L_8052118: cyc -= 2; if (!fz) goto L_8052122;
L_805211A: cyc -= 2; r0 = ldr32(r6 + 48);
L_805211C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_805211E: cyc -= 2; r0 |= r1; NZ(r0);
L_8052120: cyc -= 2; w32(r6 + 48, r0);
L_8052122: cyc -= 2; r0 = rd8(r5 + 15);
L_8052124: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8052126: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8052128: cyc -= 2; CMP(r0, 0xAu);
L_805212A: cyc -= 2; if (fc && !fz) { pc = 0x80521EAu; goto out; }
L_805212C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805212E: cyc -= 2; r1 = 0x8052154u;
L_8052130: cyc -= 2; ADDS(r0, r0, r1);
L_8052132: cyc -= 2; r0 = ldr32(r0 + 0);
L_8052134: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8052136u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3761(void)
{
    REGS();
    switch (pc) {
    case 0x8052180u: goto L_8052180;
    case 0x8052182u: goto L_8052182;
    case 0x8052184u: goto L_8052184;
    default: goto bad;
    }
L_8052180: cyc -= 2; r0 = 0xFF40u;
L_8052182: cyc -= 2; w16(r4 + 54, r0);
L_8052184: cyc -= 2; { pc = 0x80521E8u; goto out; }
    pc = 0x8052186u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3762(void)
{
    REGS();
    switch (pc) {
    case 0x805218Cu: goto L_805218C;
    case 0x805218Eu: goto L_805218E;
    case 0x8052190u: goto L_8052190;
    case 0x8052192u: goto L_8052192;
    case 0x8052194u: goto L_8052194;
    case 0x8052196u: goto L_8052196;
    case 0x8052198u: goto L_8052198;
    case 0x805219Au: goto L_805219A;
    case 0x805219Cu: goto L_805219C;
    case 0x805219Eu: goto L_805219E;
    case 0x80521A0u: goto L_80521A0;
    case 0x80521A2u: goto L_80521A2;
    default: goto bad;
    }
L_805218C: cyc -= 2; r0 = 0x3003F80u;
L_805218E: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8052190: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8052192: cyc -= 2; w8(r0 + 0, r1);
L_8052194: cyc -= 2; r1 = 0x30010A0u;
L_8052196: cyc -= 2; r0 = rd8(r1 + 14);
L_8052198: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805219A: cyc -= 2; w8(r4 + 21, r0);
L_805219C: cyc -= 2; ADDS(r2, r1, 0x0u);
L_805219E: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80521A0: cyc -= 2; w16(r4 + 36, r0);
L_80521A2: cyc -= 2; { pc = 0x80521EAu; goto out; }
    pc = 0x80521A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3763(void)
{
    REGS();
    switch (pc) {
    case 0x80521ACu: goto L_80521AC;
    case 0x80521AEu: goto L_80521AE;
    case 0x80521B0u: goto L_80521B0;
    case 0x80521B2u: goto L_80521B2;
    case 0x80521B4u: goto L_80521B4;
    case 0x80521B6u: goto L_80521B6;
    case 0x80521B8u: goto L_80521B8;
    case 0x80521BAu: goto L_80521BA;
    case 0x80521BCu: goto L_80521BC;
    case 0x80521BEu: goto L_80521BE;
    default: goto bad;
    }
L_80521AC: cyc -= 2; r1 = 0x3003F80u;
L_80521AE: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80521B0: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80521B2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80521B4: cyc -= 2; w8(r2 + 0, r0);
L_80521B6: cyc -= 2; r2 = 0x30010A0u;
L_80521B8: cyc -= 2; r0 = rd8(r2 + 15);
L_80521BA: cyc -= 2; ADDS(r1, r1, 0x39u);
L_80521BC: cyc -= 2; w8(r1 + 0, r0);
L_80521BE: cyc -= 2; { pc = 0x80521EAu; goto out; }
    pc = 0x80521C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3764(void)
{
    REGS();
    switch (pc) {
    case 0x80521C8u: goto L_80521C8;
    case 0x80521CAu: goto L_80521CA;
    case 0x80521CCu: goto L_80521CC;
    case 0x80521CEu: goto L_80521CE;
    default: goto bad;
    }
L_80521C8: cyc -= 2; r0 = 0x3003F80u;
L_80521CA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80521CC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80521CE: cyc -= 2; { pc = 0x80521E6u; goto out; }
    pc = 0x80521D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3765(void)
{
    REGS();
    switch (pc) {
    case 0x80521D4u: goto L_80521D4;
    case 0x80521D6u: goto L_80521D6;
    case 0x80521D8u: goto L_80521D8;
    case 0x80521DAu: goto L_80521DA;
    default: goto bad;
    }
L_80521D4: cyc -= 2; r0 = 0x3003F80u;
L_80521D6: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80521D8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80521DA: cyc -= 2; { pc = 0x80521E6u; goto out; }
    pc = 0x80521DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3766(void)
{
    REGS();
    switch (pc) {
    case 0x80521E0u: goto L_80521E0;
    case 0x80521E2u: goto L_80521E2;
    case 0x80521E4u: goto L_80521E4;
    case 0x80521E6u: goto L_80521E6;
    case 0x80521E8u: goto L_80521E8;
    case 0x80521EAu: goto L_80521EA;
    case 0x80521ECu: goto L_80521EC;
    case 0x80521EEu: goto L_80521EE;
    case 0x80521F0u: goto L_80521F0;
    case 0x80521F2u: goto L_80521F2;
    case 0x80521F4u: goto L_80521F4;
    case 0x80521F6u: goto L_80521F6;
    case 0x80521F8u: goto L_80521F8;
    case 0x80521FAu: goto L_80521FA;
    case 0x80521FCu: goto L_80521FC;
    case 0x80521FEu: goto L_80521FE;
    case 0x8052200u: goto L_8052200;
    case 0x8052202u: goto L_8052202;
    case 0x8052204u: goto L_8052204;
    case 0x8052206u: goto L_8052206;
    case 0x8052208u: goto L_8052208;
    case 0x805220Au: goto L_805220A;
    case 0x805220Cu: goto L_805220C;
    case 0x805220Eu: goto L_805220E;
    case 0x8052210u: goto L_8052210;
    case 0x8052212u: goto L_8052212;
    case 0x8052214u: goto L_8052214;
    case 0x8052216u: goto L_8052216;
    case 0x8052218u: goto L_8052218;
    case 0x805221Au: goto L_805221A;
    case 0x805221Cu: goto L_805221C;
    case 0x805221Eu: goto L_805221E;
    case 0x8052220u: goto L_8052220;
    case 0x8052222u: goto L_8052222;
    case 0x8052224u: goto L_8052224;
    case 0x8052226u: goto L_8052226;
    case 0x8052228u: goto L_8052228;
    case 0x805222Au: goto L_805222A;
    case 0x805222Cu: goto L_805222C;
    case 0x805222Eu: goto L_805222E;
    case 0x8052230u: goto L_8052230;
    case 0x8052232u: goto L_8052232;
    case 0x8052234u: goto L_8052234;
    case 0x8052236u: goto L_8052236;
    case 0x8052238u: goto L_8052238;
    case 0x805223Au: goto L_805223A;
    default: goto bad;
    }
L_80521E0: cyc -= 2; r0 = 0x3003F80u;
L_80521E2: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80521E4: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80521E6: cyc -= 2; w8(r0 + 0, r1);
L_80521E8: cyc -= 2; r2 = 0x30010A0u;
L_80521EA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80521EC: cyc -= 2; w8(r4 + 8, r0);
L_80521EE: cyc -= 2; r1 = rd8(r4 + 16);
L_80521F0: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80521F2: cyc -= 2; r0 |= r1; NZ(r0);
L_80521F4: cyc -= 2; w8(r4 + 16, r0);
L_80521F6: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80521F8: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80521FA: cyc -= 2; r1 = rd8(r3 + 0);
L_80521FC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80521FE: cyc -= 2; SUBS(r0, 0u, r0);
L_8052200: cyc -= 2; r0 &= r1; NZ(r0);
L_8052202: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8052204: cyc -= 2; r0 |= r1; NZ(r0);
L_8052206: cyc -= 2; w8(r3 + 0, r0);
L_8052208: cyc -= 2; r0 = 0x2002A40u;
L_805220A: cyc -= 2; ADDS(r0, r0, 0xAAu);
L_805220C: cyc -= 2; r0 = rd8(r0 + 0);
L_805220E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8052210: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8052212: cyc -= 2; w8(r1 + 0, r0);
L_8052214: cyc -= 2; r0 = ldr16(r2 + 16);
L_8052216: cyc -= 2; w16(r4 + 46, r0);
L_8052218: cyc -= 2; r0 = ldr16(r2 + 18);
L_805221A: cyc -= 2; w16(r4 + 50, r0);
L_805221C: cyc -= 2; r0 = rd8(r2 + 14);
L_805221E: cyc -= 2; w8(r4 + 20, r0);
L_8052220: cyc -= 2; r1 = rd8(r2 + 20);
L_8052222: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8052224: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8052226: cyc -= 2; w8(r0 + 0, r1);
L_8052228: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805222A: cyc -= 2; r14 = 0x801622Eu;
L_805222C: cyc -= 2; { u32 t = r14 + 2074; r14 = 0x805222Fu; pc = t & ~1u; goto out; }
L_805222E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8052230: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8052232: cyc -= 2; r14 = 0x805E236u;
L_8052234: cyc -= 2; { u32 t = r14 + 638; r14 = 0x8052237u; pc = t & ~1u; goto out; }
L_8052236: cyc -= 2; r14 = 0x801723Au;
L_8052238: cyc -= 2; { u32 t = r14 + 1086; r14 = 0x805223Bu; pc = t & ~1u; goto out; }
L_805223A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805223Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3767(void)
{
    REGS();
    switch (pc) {
    case 0x8052248u: goto L_8052248;
    case 0x805224Au: goto L_805224A;
    case 0x805224Cu: goto L_805224C;
    case 0x805224Eu: goto L_805224E;
    case 0x8052250u: goto L_8052250;
    case 0x8052252u: goto L_8052252;
    case 0x8052254u: goto L_8052254;
    case 0x8052256u: goto L_8052256;
    case 0x8052258u: goto L_8052258;
    default: goto bad;
    }
L_8052248: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805224A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805224C: cyc -= 2; r0 = 0x2033A90u;
L_805224E: cyc -= 2; r0 = rd8(r0 + 0);
L_8052250: cyc -= 2; CMP(r0, 0x1u);
L_8052252: cyc -= 2; if (!fz) goto L_8052256;
L_8052254: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8052256: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8052258: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805225Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3768(void)
{
    REGS();
    switch (pc) {
    case 0x8052260u: goto L_8052260;
    case 0x8052262u: goto L_8052262;
    case 0x8052264u: goto L_8052264;
    case 0x8052266u: goto L_8052266;
    case 0x8052268u: goto L_8052268;
    case 0x805226Au: goto L_805226A;
    case 0x805226Cu: goto L_805226C;
    case 0x805226Eu: goto L_805226E;
    case 0x8052270u: goto L_8052270;
    case 0x8052272u: goto L_8052272;
    case 0x8052274u: goto L_8052274;
    default: goto bad;
    }
L_8052260: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8052262: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8052264: cyc -= 2; r1 = 0x8127468u;
L_8052266: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8052268: cyc -= 2; ADDS(r0, r0, r1);
L_805226A: cyc -= 2; r0 = rd8(r0 + 0);
L_805226C: cyc -= 2; CMP(r0, 0x1u);
L_805226E: cyc -= 2; if (!fz) goto L_8052272;
L_8052270: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8052272: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8052274: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052276u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3769(void)
{
    REGS();
    switch (pc) {
    case 0x805227Cu: goto L_805227C;
    case 0x805227Eu: goto L_805227E;
    case 0x8052280u: goto L_8052280;
    case 0x8052282u: goto L_8052282;
    case 0x8052284u: goto L_8052284;
    case 0x8052286u: goto L_8052286;
    default: goto bad;
    }
L_805227C: cyc -= 2; r0 = 0x2033A90u;
L_805227E: cyc -= 2; r0 = rd8(r0 + 0);
L_8052280: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8052282: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8052284: cyc -= 2; r0 &= r1; NZ(r0);
L_8052286: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8052288u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3770(void)
{
    REGS();
    switch (pc) {
    case 0x805228Cu: goto L_805228C;
    case 0x805228Eu: goto L_805228E;
    case 0x8052290u: goto L_8052290;
    case 0x8052292u: goto L_8052292;
    case 0x8052294u: goto L_8052294;
    case 0x8052296u: goto L_8052296;
    default: goto bad;
    }
L_805228C: cyc -= 2; r0 = 0x2033A90u;
L_805228E: cyc -= 2; r0 = rd8(r0 + 0);
L_8052290: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8052292: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8052294: cyc -= 2; r0 &= r1; NZ(r0);
L_8052296: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8052298u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3771(void)
{
    REGS();
    switch (pc) {
    case 0x805229Cu: goto L_805229C;
    case 0x805229Eu: goto L_805229E;
    case 0x80522A0u: goto L_80522A0;
    case 0x80522A2u: goto L_80522A2;
    case 0x80522A4u: goto L_80522A4;
    case 0x80522A6u: goto L_80522A6;
    default: goto bad;
    }
L_805229C: cyc -= 2; r0 = 0x2033A90u;
L_805229E: cyc -= 2; r0 = rd8(r0 + 0);
L_80522A0: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_80522A2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80522A4: cyc -= 2; r0 &= r1; NZ(r0);
L_80522A6: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80522A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3772(void)
{
    REGS();
    switch (pc) {
    case 0x80522ACu: goto L_80522AC;
    case 0x80522AEu: goto L_80522AE;
    case 0x80522B0u: goto L_80522B0;
    case 0x80522B2u: goto L_80522B2;
    case 0x80522B4u: goto L_80522B4;
    case 0x80522B6u: goto L_80522B6;
    default: goto bad;
    }
L_80522AC: cyc -= 2; r0 = 0x2033A90u;
L_80522AE: cyc -= 2; r0 = rd8(r0 + 0);
L_80522B0: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_80522B2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80522B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80522B6: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80522B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3773(void)
{
    REGS();
    switch (pc) {
    case 0x80522BCu: goto L_80522BC;
    case 0x80522BEu: goto L_80522BE;
    case 0x80522C0u: goto L_80522C0;
    case 0x80522C2u: goto L_80522C2;
    case 0x80522C4u: goto L_80522C4;
    case 0x80522C6u: goto L_80522C6;
    case 0x80522C8u: goto L_80522C8;
    case 0x80522CAu: goto L_80522CA;
    case 0x80522CCu: goto L_80522CC;
    case 0x80522CEu: goto L_80522CE;
    case 0x80522D0u: goto L_80522D0;
    case 0x80522D2u: goto L_80522D2;
    case 0x80522D4u: goto L_80522D4;
    case 0x80522D6u: goto L_80522D6;
    case 0x80522D8u: goto L_80522D8;
    case 0x80522DAu: goto L_80522DA;
    case 0x80522DCu: goto L_80522DC;
    default: goto bad;
    }
L_80522BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80522BE: cyc -= 2; r2 = 0x2002AE8u;
L_80522C0: cyc -= 2; r1 = rd8(r2 + 2);
L_80522C2: cyc -= 2; ADDS(r1, r1, r0);
L_80522C4: cyc -= 2; CMP(r1, 0x0u);
L_80522C6: cyc -= 2; if (fn == fv) goto L_80522CA;
L_80522C8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80522CA: cyc -= 2; r0 = rd8(r2 + 3);
L_80522CC: cyc -= 2; CMP(r0, r1);
L_80522CE: cyc -= 2; if (fn == fv) goto L_80522D2;
L_80522D0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80522D2: cyc -= 2; w8(r2 + 2, r1);
L_80522D4: cyc -= 2; r0 = 0x3001160u;
L_80522D6: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80522D8: cyc -= 2; w8(r0 + 0, r1);
L_80522DA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80522DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80522DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3774(void)
{
    REGS();
    switch (pc) {
    case 0x80522E8u: goto L_80522E8;
    case 0x80522EAu: goto L_80522EA;
    case 0x80522ECu: goto L_80522EC;
    case 0x80522EEu: goto L_80522EE;
    case 0x80522F0u: goto L_80522F0;
    case 0x80522F2u: goto L_80522F2;
    case 0x80522F4u: goto L_80522F4;
    case 0x80522F6u: goto L_80522F6;
    default: goto bad;
    }
L_80522E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80522EA: cyc -= 2; r3 = 0x2002AE8u;
L_80522EC: cyc -= 2; r1 = ldr16(r3 + 24);
L_80522EE: cyc -= 2; ADDS(r2, r1, r0);
L_80522F0: cyc -= 2; CMP(r2, 0x0u);
L_80522F2: cyc -= 2; if (fn == fv) { pc = 0x80522FCu; goto out; }
L_80522F4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80522F6: cyc -= 2; { pc = 0x805230Cu; goto out; }
    pc = 0x80522F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3775(void)
{
    REGS();
    switch (pc) {
    case 0x80522FCu: goto L_80522FC;
    case 0x80522FEu: goto L_80522FE;
    case 0x8052300u: goto L_8052300;
    case 0x8052302u: goto L_8052302;
    case 0x8052304u: goto L_8052304;
    case 0x8052306u: goto L_8052306;
    case 0x8052308u: goto L_8052308;
    case 0x805230Au: goto L_805230A;
    case 0x805230Cu: goto L_805230C;
    case 0x805230Eu: goto L_805230E;
    default: goto bad;
    }
L_80522FC: cyc -= 2; r1 = 0x80FCAD4u;
L_80522FE: cyc -= 2; r0 = rd8(r3 + 0);
L_8052300: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8052302: cyc -= 2; ADDS(r0, r0, r1);
L_8052304: cyc -= 2; r0 = ldr16(r0 + 0);
L_8052306: cyc -= 2; CMP(r2, r0);
L_8052308: cyc -= 2; if (fz || fn != fv) goto L_805230C;
L_805230A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805230C: cyc -= 2; w16(r3 + 24, r2);
L_805230E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052310u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3776(void)
{
    REGS();
    switch (pc) {
    case 0x8052314u: goto L_8052314;
    case 0x8052316u: goto L_8052316;
    case 0x8052318u: goto L_8052318;
    case 0x805231Au: goto L_805231A;
    case 0x805231Cu: goto L_805231C;
    case 0x805231Eu: goto L_805231E;
    case 0x8052320u: goto L_8052320;
    case 0x8052322u: goto L_8052322;
    case 0x8052324u: goto L_8052324;
    case 0x8052326u: goto L_8052326;
    case 0x8052328u: goto L_8052328;
    case 0x805232Au: goto L_805232A;
    case 0x805232Cu: goto L_805232C;
    case 0x805232Eu: goto L_805232E;
    case 0x8052330u: goto L_8052330;
    case 0x8052332u: goto L_8052332;
    case 0x8052334u: goto L_8052334;
    default: goto bad;
    }
L_8052314: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8052316: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8052318: cyc -= 2; r14 = 0x805231Cu;
L_805231A: cyc -= 2; { u32 t = r14 + 36; r14 = 0x805231Du; pc = t & ~1u; goto out; }
L_805231C: cyc -= 2; CMP(r0, 0x0u);
L_805231E: cyc -= 2; if (fz) goto L_8052334;
L_8052320: cyc -= 2; r0 = 0x2033A90u;
L_8052322: cyc -= 2; r1 = rd8(r0 + 3);
L_8052324: cyc -= 2; r0 = 0x2002E9Cu;
L_8052326: cyc -= 2; ADDS(r1, r1, r0);
L_8052328: cyc -= 2; r0 = rd8(r1 + 0);
L_805232A: cyc -= 2; ADDS(r0, r0, r4);
L_805232C: cyc -= 2; CMP(r0, 0x0u);
L_805232E: cyc -= 2; if (fn == fv) goto L_8052332;
L_8052330: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8052332: cyc -= 2; w8(r1 + 0, r0);
L_8052334: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052336u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3777(void)
{
    REGS();
    switch (pc) {
    case 0x8052340u: goto L_8052340;
    case 0x8052342u: goto L_8052342;
    case 0x8052344u: goto L_8052344;
    case 0x8052346u: goto L_8052346;
    case 0x8052348u: goto L_8052348;
    case 0x805234Au: goto L_805234A;
    default: goto bad;
    }
L_8052340: cyc -= 2; r0 = 0x2033A90u;
L_8052342: cyc -= 2; r0 = rd8(r0 + 0);
L_8052344: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8052346: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8052348: cyc -= 2; r0 &= r1; NZ(r0);
L_805234A: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805234Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3778(void)
{
    REGS();
    switch (pc) {
    case 0x8052350u: goto L_8052350;
    case 0x8052352u: goto L_8052352;
    case 0x8052354u: goto L_8052354;
    case 0x8052356u: goto L_8052356;
    case 0x8052358u: goto L_8052358;
    case 0x805235Au: goto L_805235A;
    case 0x805235Cu: goto L_805235C;
    case 0x805235Eu: goto L_805235E;
    case 0x8052360u: goto L_8052360;
    case 0x8052362u: goto L_8052362;
    case 0x8052364u: goto L_8052364;
    case 0x8052366u: goto L_8052366;
    case 0x8052368u: goto L_8052368;
    case 0x805236Au: goto L_805236A;
    case 0x805236Cu: goto L_805236C;
    case 0x805236Eu: goto L_805236E;
    case 0x8052370u: goto L_8052370;
    default: goto bad;
    }
L_8052350: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8052352: cyc -= 2; r14 = 0x8051356u;
L_8052354: cyc -= 2; { u32 t = r14 + 4074; r14 = 0x8052357u; pc = t & ~1u; goto out; }
L_8052356: cyc -= 2; CMP(r0, 0x0u);
L_8052358: cyc -= 2; if (fz) goto L_8052368;
L_805235A: cyc -= 2; r0 = 0x2002A40u;
L_805235C: cyc -= 2; r1 = 0x2033A90u;
L_805235E: cyc -= 2; r2 = 0x45Cu;
L_8052360: cyc -= 2; ADDS(r0, r0, r2);
L_8052362: cyc -= 2; r1 = rd8(r1 + 3);
L_8052364: cyc -= 2; ADDS(r0, r0, r1);
L_8052366: cyc -= 2; r4 = rd8(r0 + 0);
L_8052368: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805236A: cyc -= 2; CMP(r0, 0x0u);
L_805236C: cyc -= 2; if (fz) goto L_8052370;
L_805236E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8052370: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3779(void)
{
    REGS();
    switch (pc) {
    case 0x8052380u: goto L_8052380;
    case 0x8052382u: goto L_8052382;
    case 0x8052384u: goto L_8052384;
    case 0x8052386u: goto L_8052386;
    case 0x8052388u: goto L_8052388;
    case 0x805238Au: goto L_805238A;
    case 0x805238Cu: goto L_805238C;
    case 0x805238Eu: goto L_805238E;
    case 0x8052390u: goto L_8052390;
    case 0x8052392u: goto L_8052392;
    case 0x8052394u: goto L_8052394;
    case 0x8052396u: goto L_8052396;
    case 0x8052398u: goto L_8052398;
    case 0x805239Au: goto L_805239A;
    case 0x805239Cu: goto L_805239C;
    case 0x805239Eu: goto L_805239E;
    case 0x80523A0u: goto L_80523A0;
    case 0x80523A2u: goto L_80523A2;
    case 0x80523A4u: goto L_80523A4;
    case 0x80523A6u: goto L_80523A6;
    case 0x80523A8u: goto L_80523A8;
    default: goto bad;
    }
L_8052380: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8052382: cyc -= 2; r14 = 0x8051386u;
L_8052384: cyc -= 2; { u32 t = r14 + 4026; r14 = 0x8052387u; pc = t & ~1u; goto out; }
L_8052386: cyc -= 2; CMP(r0, 0x0u);
L_8052388: cyc -= 2; if (fz) goto L_80523A0;
L_805238A: cyc -= 2; r0 = 0x2002A40u;
L_805238C: cyc -= 2; r1 = 0x2033A90u;
L_805238E: cyc -= 2; r2 = 0x46Cu;
L_8052390: cyc -= 2; ADDS(r0, r0, r2);
L_8052392: cyc -= 2; r1 = rd8(r1 + 3);
L_8052394: cyc -= 2; ADDS(r0, r0, r1);
L_8052396: cyc -= 2; r1 = rd8(r0 + 0);
L_8052398: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805239A: cyc -= 2; r0 &= r1; NZ(r0);
L_805239C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805239E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_80523A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80523A2: cyc -= 2; CMP(r0, 0x0u);
L_80523A4: cyc -= 2; if (fz) goto L_80523A8;
L_80523A6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80523A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80523AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3780(void)
{
    REGS();
    switch (pc) {
    case 0x80523B8u: goto L_80523B8;
    case 0x80523BAu: goto L_80523BA;
    case 0x80523BCu: goto L_80523BC;
    case 0x80523BEu: goto L_80523BE;
    case 0x80523C0u: goto L_80523C0;
    case 0x80523C2u: goto L_80523C2;
    case 0x80523C4u: goto L_80523C4;
    case 0x80523C6u: goto L_80523C6;
    case 0x80523C8u: goto L_80523C8;
    case 0x80523CAu: goto L_80523CA;
    case 0x80523CCu: goto L_80523CC;
    case 0x80523CEu: goto L_80523CE;
    case 0x80523D0u: goto L_80523D0;
    case 0x80523D2u: goto L_80523D2;
    case 0x80523D4u: goto L_80523D4;
    case 0x80523D6u: goto L_80523D6;
    default: goto bad;
    }
L_80523B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80523BA: cyc -= 2; r14 = 0x80513BEu;
L_80523BC: cyc -= 2; { u32 t = r14 + 3970; r14 = 0x80523BFu; pc = t & ~1u; goto out; }
L_80523BE: cyc -= 2; CMP(r0, 0x0u);
L_80523C0: cyc -= 2; if (fz) { pc = 0x80523E4u; goto out; }
L_80523C2: cyc -= 2; r0 = 0x2002A40u;
L_80523C4: cyc -= 2; r1 = 0x2033A90u;
L_80523C6: cyc -= 2; r2 = 0x46Cu;
L_80523C8: cyc -= 2; ADDS(r0, r0, r2);
L_80523CA: cyc -= 2; r1 = rd8(r1 + 3);
L_80523CC: cyc -= 2; ADDS(r0, r0, r1);
L_80523CE: cyc -= 2; r0 = rd8(r0 + 0);
L_80523D0: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80523D2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80523D4: cyc -= 2; r0 &= r1; NZ(r0);
L_80523D6: cyc -= 2; { pc = 0x80523E6u; goto out; }
    pc = 0x80523D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3781(void)
{
    REGS();
    switch (pc) {
    case 0x80523E4u: goto L_80523E4;
    case 0x80523E6u: goto L_80523E6;
    case 0x80523E8u: goto L_80523E8;
    case 0x80523EAu: goto L_80523EA;
    case 0x80523ECu: goto L_80523EC;
    case 0x80523EEu: goto L_80523EE;
    case 0x80523F0u: goto L_80523F0;
    case 0x80523F2u: goto L_80523F2;
    case 0x80523F4u: goto L_80523F4;
    case 0x80523F6u: goto L_80523F6;
    case 0x80523F8u: goto L_80523F8;
    case 0x80523FAu: goto L_80523FA;
    case 0x80523FCu: goto L_80523FC;
    case 0x80523FEu: goto L_80523FE;
    case 0x8052400u: goto L_8052400;
    case 0x8052402u: goto L_8052402;
    case 0x8052404u: goto L_8052404;
    default: goto bad;
    }
L_80523E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80523E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80523E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80523EA: cyc -= 2; r14 = 0x80513EEu;
L_80523EC: cyc -= 2; { u32 t = r14 + 3922; r14 = 0x80523EFu; pc = t & ~1u; goto out; }
L_80523EE: cyc -= 2; CMP(r0, 0x0u);
L_80523F0: cyc -= 2; if (fz) { pc = 0x8052414u; goto out; }
L_80523F2: cyc -= 2; r0 = 0x2002A40u;
L_80523F4: cyc -= 2; r1 = 0x2033A90u;
L_80523F6: cyc -= 2; r2 = 0x46Cu;
L_80523F8: cyc -= 2; ADDS(r0, r0, r2);
L_80523FA: cyc -= 2; r1 = rd8(r1 + 3);
L_80523FC: cyc -= 2; ADDS(r0, r0, r1);
L_80523FE: cyc -= 2; r1 = rd8(r0 + 0);
L_8052400: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8052402: cyc -= 2; r0 &= r1; NZ(r0);
L_8052404: cyc -= 2; { pc = 0x8052416u; goto out; }
    pc = 0x8052406u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3782(void)
{
    REGS();
    switch (pc) {
    case 0x8052414u: goto L_8052414;
    case 0x8052416u: goto L_8052416;
    case 0x8052418u: goto L_8052418;
    case 0x805241Au: goto L_805241A;
    case 0x805241Cu: goto L_805241C;
    case 0x805241Eu: goto L_805241E;
    case 0x8052420u: goto L_8052420;
    case 0x8052422u: goto L_8052422;
    case 0x8052424u: goto L_8052424;
    case 0x8052426u: goto L_8052426;
    case 0x8052428u: goto L_8052428;
    case 0x805242Au: goto L_805242A;
    case 0x805242Cu: goto L_805242C;
    case 0x805242Eu: goto L_805242E;
    case 0x8052430u: goto L_8052430;
    case 0x8052432u: goto L_8052432;
    case 0x8052434u: goto L_8052434;
    case 0x8052436u: goto L_8052436;
    case 0x8052438u: goto L_8052438;
    case 0x805243Au: goto L_805243A;
    case 0x805243Cu: goto L_805243C;
    case 0x805243Eu: goto L_805243E;
    case 0x8052440u: goto L_8052440;
    case 0x8052442u: goto L_8052442;
    case 0x8052444u: goto L_8052444;
    default: goto bad;
    }
L_8052414: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8052416: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8052418: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805241A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805241C: cyc -= 2; r14 = 0x8052420u;
L_805241E: cyc -= 2; { u32 t = r14 + 2712; r14 = 0x8052421u; pc = t & ~1u; goto out; }
L_8052420: cyc -= 2; r14 = 0x80AD424u;
L_8052422: cyc -= 2; { u32 t = r14 + 404; r14 = 0x8052425u; pc = t & ~1u; goto out; }
L_8052424: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8052426: cyc -= 2; r14 = 0x801B42Au;
L_8052428: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x805242Bu; pc = t & ~1u; goto out; }
L_805242A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805242C: cyc -= 2; r14 = 0x801A430u;
L_805242E: cyc -= 2; { u32 t = r14 + 2624; r14 = 0x8052431u; pc = t & ~1u; goto out; }
L_8052430: cyc -= 2; r0 = 0x2024090u;
L_8052432: cyc -= 2; r1 = 0x20176A0u;
L_8052434: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8052436: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_8052438: cyc -= 2; r14 = 0x801D43Cu;
L_805243A: cyc -= 2; { u32 t = r14 + 616; r14 = 0x805243Du; pc = t & ~1u; goto out; }
L_805243C: cyc -= 2; r1 = 0x200B644u;
L_805243E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8052440: cyc -= 2; SUBS(r0, 0u, r0);
L_8052442: cyc -= 2; w32(r1 + 0, r0);
L_8052444: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3783(void)
{
    REGS();
    switch (pc) {
    case 0x8052454u: goto L_8052454;
    case 0x8052456u: goto L_8052456;
    case 0x8052458u: goto L_8052458;
    case 0x805245Au: goto L_805245A;
    case 0x805245Cu: goto L_805245C;
    case 0x805245Eu: goto L_805245E;
    case 0x8052460u: goto L_8052460;
    case 0x8052462u: goto L_8052462;
    case 0x8052464u: goto L_8052464;
    case 0x8052466u: goto L_8052466;
    case 0x8052468u: goto L_8052468;
    case 0x805246Au: goto L_805246A;
    case 0x805246Cu: goto L_805246C;
    case 0x805246Eu: goto L_805246E;
    case 0x8052470u: goto L_8052470;
    case 0x8052472u: goto L_8052472;
    case 0x8052474u: goto L_8052474;
    case 0x8052476u: goto L_8052476;
    case 0x8052478u: goto L_8052478;
    case 0x805247Au: goto L_805247A;
    case 0x805247Cu: goto L_805247C;
    default: goto bad;
    }
L_8052454: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8052456: cyc -= 2; r0 = 0x2033A90u;
L_8052458: cyc -= 2; r1 = 0x864u;
L_805245A: cyc -= 2; ADDS(r4, r0, r1);
L_805245C: cyc -= 2; r1 = 0x8127468u;
L_805245E: cyc -= 2; r0 = 0x3000BF0u;
L_8052460: cyc -= 2; r0 = rd8(r0 + 4);
L_8052462: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8052464: cyc -= 2; ADDS(r0, r0, r1);
L_8052466: cyc -= 2; r0 = rd8(r0 + 3);
L_8052468: cyc -= 2; w32(r4 + 0, r0);
L_805246A: cyc -= 2; r0 = 0x8Cu; NZ(r0);
L_805246C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805246E: cyc -= 2; r1 = 0x7Cu; NZ(r1);
L_8052470: cyc -= 2; r14 = 0x807C474u;
L_8052472: cyc -= 2; { u32 t = r14 + 192; r14 = 0x8052475u; pc = t & ~1u; goto out; }
L_8052474: cyc -= 2; CMP(r0, 0x0u);
L_8052476: cyc -= 2; if (fz) goto L_805247C;
L_8052478: cyc -= 2; r0 = 0x33u; NZ(r0);
L_805247A: cyc -= 2; w32(r4 + 0, r0);
L_805247C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805247Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3784(void)
{
    REGS();
    switch (pc) {
    case 0x8052490u: goto L_8052490;
    case 0x8052492u: goto L_8052492;
    case 0x8052494u: goto L_8052494;
    case 0x8052496u: goto L_8052496;
    case 0x8052498u: goto L_8052498;
    case 0x805249Au: goto L_805249A;
    case 0x805249Cu: goto L_805249C;
    default: goto bad;
    }
L_8052490: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8052492: cyc -= 2; r0 = 0x30010A0u;
L_8052494: cyc -= 2; r0 = rd8(r0 + 5);
L_8052496: cyc -= 2; CMP(r0, 0x0u);
L_8052498: cyc -= 2; if (!fz) { pc = 0x80524A4u; goto out; }
L_805249A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805249C: cyc -= 2; { pc = 0x80524C2u; goto out; }
    pc = 0x805249Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3785(void)
{
    REGS();
    switch (pc) {
    case 0x80524A4u: goto L_80524A4;
    case 0x80524A6u: goto L_80524A6;
    case 0x80524A8u: goto L_80524A8;
    case 0x80524AAu: goto L_80524AA;
    case 0x80524ACu: goto L_80524AC;
    case 0x80524AEu: goto L_80524AE;
    case 0x80524B0u: goto L_80524B0;
    case 0x80524B2u: goto L_80524B2;
    case 0x80524B4u: goto L_80524B4;
    case 0x80524B6u: goto L_80524B6;
    case 0x80524B8u: goto L_80524B8;
    case 0x80524BAu: goto L_80524BA;
    case 0x80524BCu: goto L_80524BC;
    case 0x80524BEu: goto L_80524BE;
    case 0x80524C0u: goto L_80524C0;
    case 0x80524C2u: goto L_80524C2;
    default: goto bad;
    }
L_80524A4: cyc -= 2; r14 = 0x804F4A8u;
L_80524A6: cyc -= 2; { u32 t = r14 + 1912; r14 = 0x80524A9u; pc = t & ~1u; goto out; }
L_80524A8: cyc -= 2; r1 = 0x3001000u;
L_80524AA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80524AC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80524AE: cyc -= 2; w8(r1 + 3, r0);
L_80524B0: cyc -= 2; w8(r1 + 4, r2);
L_80524B2: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80524B4: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80524B6: cyc -= 2; r14 = 0x804F4BAu;
L_80524B8: cyc -= 2; { u32 t = r14 + 2006; r14 = 0x80524BBu; pc = t & ~1u; goto out; }
L_80524BA: cyc -= 2; r0 = 0x80100000u;
L_80524BC: cyc -= 2; r14 = 0x80A24C0u;
L_80524BE: cyc -= 2; { u32 t = r14 + 1472; r14 = 0x80524C1u; pc = t & ~1u; goto out; }
L_80524C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80524C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80524C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3786(void)
{
    REGS();
    switch (pc) {
    case 0x80524CCu: goto L_80524CC;
    case 0x80524CEu: goto L_80524CE;
    case 0x80524D0u: goto L_80524D0;
    case 0x80524D2u: goto L_80524D2;
    case 0x80524D4u: goto L_80524D4;
    case 0x80524D6u: goto L_80524D6;
    case 0x80524D8u: goto L_80524D8;
    case 0x80524DAu: goto L_80524DA;
    case 0x80524DCu: goto L_80524DC;
    case 0x80524DEu: goto L_80524DE;
    case 0x80524E0u: goto L_80524E0;
    case 0x80524E2u: goto L_80524E2;
    case 0x80524E4u: goto L_80524E4;
    case 0x80524E6u: goto L_80524E6;
    case 0x80524E8u: goto L_80524E8;
    case 0x80524EAu: goto L_80524EA;
    case 0x80524ECu: goto L_80524EC;
    default: goto bad;
    }
L_80524CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80524CE: cyc -= 2; r1 = 0x2033A90u;
L_80524D0: cyc -= 2; r2 = 0x888u;
L_80524D2: cyc -= 2; ADDS(r0, r1, r2);
L_80524D4: cyc -= 2; r2 = ldr32(r0 + 0);
L_80524D6: cyc -= 2; CMP(r2, 0x0u);
L_80524D8: cyc -= 2; if (fz) goto L_80524EC;
L_80524DA: cyc -= 2; r3 = 0x89u; NZ(r3);
L_80524DC: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_80524DE: cyc -= 2; ADDS(r0, r1, r3);
L_80524E0: cyc -= 2; r1 = ldr32(r0 + 0);
L_80524E2: cyc -= 2; CMP(r1, 0x0u);
L_80524E4: cyc -= 2; if (fz) goto L_80524EC;
L_80524E6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80524E8: cyc -= 2; r14 = 0x80004ECu;
L_80524EA: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x80524EDu; pc = t & ~1u; goto out; }
L_80524EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80524EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3787(void)
{
    REGS();
    switch (pc) {
    case 0x80524F8u: goto L_80524F8;
    case 0x80524FAu: goto L_80524FA;
    case 0x80524FCu: goto L_80524FC;
    case 0x80524FEu: goto L_80524FE;
    case 0x8052500u: goto L_8052500;
    case 0x8052502u: goto L_8052502;
    case 0x8052504u: goto L_8052504;
    case 0x8052506u: goto L_8052506;
    case 0x8052508u: goto L_8052508;
    case 0x805250Au: goto L_805250A;
    case 0x805250Cu: goto L_805250C;
    case 0x805250Eu: goto L_805250E;
    case 0x8052510u: goto L_8052510;
    case 0x8052512u: goto L_8052512;
    case 0x8052514u: goto L_8052514;
    case 0x8052516u: goto L_8052516;
    case 0x8052518u: goto L_8052518;
    case 0x805251Au: goto L_805251A;
    case 0x805251Cu: goto L_805251C;
    case 0x805251Eu: goto L_805251E;
    case 0x8052520u: goto L_8052520;
    case 0x8052522u: goto L_8052522;
    default: goto bad;
    }
L_80524F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80524FA: cyc -= 2; r4 = 0x30010A0u;
L_80524FC: cyc -= 2; r0 = rd8(r4 + 8);
L_80524FE: cyc -= 2; CMP(r0, 0x0u);
L_8052500: cyc -= 2; if (fz) { pc = 0x80525D0u; goto out; }
L_8052502: cyc -= 2; r0 = 0x2002A40u;
L_8052504: cyc -= 2; ADDS(r0, r0, 0xAAu);
L_8052506: cyc -= 2; r0 = rd8(r0 + 0);
L_8052508: cyc -= 2; CMP(r0, 0x0u);
L_805250A: cyc -= 2; if (fz) { pc = 0x80525D0u; goto out; }
L_805250C: cyc -= 2; r0 = 0x3003F80u;
L_805250E: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8052510: cyc -= 2; r0 = rd8(r0 + 0);
L_8052512: cyc -= 2; CMP(r0, 0x12u);
L_8052514: cyc -= 2; if (fz) { pc = 0x80525D0u; goto out; }
L_8052516: cyc -= 2; r14 = 0x805251Au;
L_8052518: cyc -= 2; { u32 t = r14 + 186; r14 = 0x805251Bu; pc = t & ~1u; goto out; }
L_805251A: cyc -= 2; CMP(r0, 0x0u);
L_805251C: cyc -= 2; if (fz) { pc = 0x8052530u; goto out; }
L_805251E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8052520: cyc -= 2; w8(r4 + 8, r0);
L_8052522: cyc -= 2; { pc = 0x80525D2u; goto out; }
    pc = 0x8052524u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3788(void)
{
    REGS();
    switch (pc) {
    case 0x8052530u: goto L_8052530;
    case 0x8052532u: goto L_8052532;
    case 0x8052534u: goto L_8052534;
    case 0x8052536u: goto L_8052536;
    case 0x8052538u: goto L_8052538;
    case 0x805253Au: goto L_805253A;
    case 0x805253Cu: goto L_805253C;
    case 0x805253Eu: goto L_805253E;
    case 0x8052540u: goto L_8052540;
    default: goto bad;
    }
L_8052530: cyc -= 2; r0 = rd8(r4 + 9);
L_8052532: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8052534: cyc -= 2; CMP(r0, 0x8u);
L_8052536: cyc -= 2; if (fc && !fz) { pc = 0x80525B0u; goto out; }
L_8052538: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805253A: cyc -= 2; r1 = 0x8052548u;
L_805253C: cyc -= 2; ADDS(r0, r0, r1);
L_805253E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8052540: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8052542u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3789(void)
{
    REGS();
    switch (pc) {
    case 0x805256Cu: goto L_805256C;
    case 0x805256Eu: goto L_805256E;
    case 0x8052570u: goto L_8052570;
    case 0x8052572u: goto L_8052572;
    case 0x8052574u: goto L_8052574;
    case 0x8052576u: goto L_8052576;
    case 0x8052578u: goto L_8052578;
    case 0x805257Au: goto L_805257A;
    case 0x805257Cu: goto L_805257C;
    case 0x805257Eu: goto L_805257E;
    case 0x8052580u: goto L_8052580;
    case 0x8052582u: goto L_8052582;
    case 0x8052584u: goto L_8052584;
    case 0x8052586u: goto L_8052586;
    case 0x8052588u: goto L_8052588;
    case 0x805258Au: goto L_805258A;
    case 0x805258Cu: goto L_805258C;
    case 0x805258Eu: goto L_805258E;
    case 0x8052590u: goto L_8052590;
    case 0x8052592u: goto L_8052592;
    case 0x8052594u: goto L_8052594;
    case 0x8052596u: goto L_8052596;
    case 0x8052598u: goto L_8052598;
    case 0x805259Au: goto L_805259A;
    case 0x805259Cu: goto L_805259C;
    case 0x805259Eu: goto L_805259E;
    case 0x80525A0u: goto L_80525A0;
    case 0x80525A2u: goto L_80525A2;
    case 0x80525A4u: goto L_80525A4;
    case 0x80525A6u: goto L_80525A6;
    case 0x80525A8u: goto L_80525A8;
    case 0x80525AAu: goto L_80525AA;
    case 0x80525ACu: goto L_80525AC;
    case 0x80525AEu: goto L_80525AE;
    case 0x80525B0u: goto L_80525B0;
    case 0x80525B2u: goto L_80525B2;
    case 0x80525B4u: goto L_80525B4;
    case 0x80525B6u: goto L_80525B6;
    case 0x80525B8u: goto L_80525B8;
    case 0x80525BAu: goto L_80525BA;
    case 0x80525BCu: goto L_80525BC;
    case 0x80525BEu: goto L_80525BE;
    case 0x80525C0u: goto L_80525C0;
    case 0x80525C2u: goto L_80525C2;
    case 0x80525C4u: goto L_80525C4;
    case 0x80525C6u: goto L_80525C6;
    case 0x80525C8u: goto L_80525C8;
    default: goto bad;
    }
L_805256C: cyc -= 2; r0 = 0xDu; NZ(r0);
L_805256E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8052570: cyc -= 2; r14 = 0x804F574u;
L_8052572: cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8052575u; pc = t & ~1u; goto out; }
L_8052574: cyc -= 2; goto L_80525B8;
L_8052576: cyc -= 2; r0 = 0xDu; NZ(r0);
L_8052578: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805257A: cyc -= 2; r14 = 0x804F57Eu;
L_805257C: cyc -= 2; { u32 t = r14 + 1810; r14 = 0x805257Fu; pc = t & ~1u; goto out; }
L_805257E: cyc -= 2; goto L_80525B8;
L_8052580: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8052582: cyc -= 2; goto L_8052586;
L_8052584: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8052586: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8052588: cyc -= 2; r14 = 0x804F58Cu;
L_805258A: cyc -= 2; { u32 t = r14 + 1796; r14 = 0x805258Du; pc = t & ~1u; goto out; }
L_805258C: cyc -= 2; goto L_80525B8;
L_805258E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8052590: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8052592: cyc -= 2; r14 = 0x804F596u;
L_8052594: cyc -= 2; { u32 t = r14 + 1786; r14 = 0x8052597u; pc = t & ~1u; goto out; }
L_8052596: cyc -= 2; goto L_80525B8;
L_8052598: cyc -= 2; r1 = 0x80u; NZ(r1);
L_805259A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805259C: cyc -= 2; r0 = 0x5u; NZ(r0);
L_805259E: cyc -= 2; r14 = 0x804F5A2u;
L_80525A0: cyc -= 2; { u32 t = r14 + 1774; r14 = 0x80525A3u; pc = t & ~1u; goto out; }
L_80525A2: cyc -= 2; goto L_80525B8;
L_80525A4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80525A6: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80525A8: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80525AA: cyc -= 2; r14 = 0x804F5AEu;
L_80525AC: cyc -= 2; { u32 t = r14 + 1762; r14 = 0x80525AFu; pc = t & ~1u; goto out; }
L_80525AE: cyc -= 2; goto L_80525B8;
L_80525B0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80525B2: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80525B4: cyc -= 2; r14 = 0x804F5B8u;
L_80525B6: cyc -= 2; { u32 t = r14 + 1752; r14 = 0x80525B9u; pc = t & ~1u; goto out; }
L_80525B8: cyc -= 2; r14 = 0x80515BCu;
L_80525BA: cyc -= 2; { u32 t = r14 + 3856; r14 = 0x80525BDu; pc = t & ~1u; goto out; }
L_80525BC: cyc -= 2; r0 = 0x3001000u;
L_80525BE: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80525C0: cyc -= 2; w8(r0 + 4, r1);
L_80525C2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80525C4: cyc -= 2; w8(r0 + 11, r1);
L_80525C6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80525C8: cyc -= 2; { pc = 0x80525D2u; goto out; }
    pc = 0x80525CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3790(void)
{
    REGS();
    switch (pc) {
    case 0x80525D0u: goto L_80525D0;
    case 0x80525D2u: goto L_80525D2;
    case 0x80525D4u: goto L_80525D4;
    case 0x80525D6u: goto L_80525D6;
    case 0x80525D8u: goto L_80525D8;
    case 0x80525DAu: goto L_80525DA;
    case 0x80525DCu: goto L_80525DC;
    case 0x80525DEu: goto L_80525DE;
    case 0x80525E0u: goto L_80525E0;
    case 0x80525E2u: goto L_80525E2;
    case 0x80525E4u: goto L_80525E4;
    case 0x80525E6u: goto L_80525E6;
    case 0x80525E8u: goto L_80525E8;
    case 0x80525EAu: goto L_80525EA;
    case 0x80525ECu: goto L_80525EC;
    case 0x80525EEu: goto L_80525EE;
    case 0x80525F0u: goto L_80525F0;
    case 0x80525F2u: goto L_80525F2;
    case 0x80525F4u: goto L_80525F4;
    case 0x80525F6u: goto L_80525F6;
    case 0x80525F8u: goto L_80525F8;
    case 0x80525FAu: goto L_80525FA;
    case 0x80525FCu: goto L_80525FC;
    case 0x80525FEu: goto L_80525FE;
    case 0x8052600u: goto L_8052600;
    case 0x8052602u: goto L_8052602;
    case 0x8052604u: goto L_8052604;
    case 0x8052606u: goto L_8052606;
    case 0x8052608u: goto L_8052608;
    case 0x805260Au: goto L_805260A;
    case 0x805260Cu: goto L_805260C;
    case 0x805260Eu: goto L_805260E;
    default: goto bad;
    }
L_80525D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80525D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80525D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80525D6: cyc -= 2; r1 = 0x30010A0u;
L_80525D8: cyc -= 2; r4 = ldr16(r1 + 10);
L_80525DA: cyc -= 2; r2 = 0x80FC01Au;
L_80525DC: cyc -= 2; r0 = ldr16(r2 + 0);
L_80525DE: cyc -= 2; CMP(r0, 0x0u);
L_80525E0: cyc -= 2; if (fz) { pc = 0x8052624u; goto out; }
L_80525E2: cyc -= 2; r3 = 0x3003F80u;
L_80525E4: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80525E6: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80525E8: cyc -= 2; ADDS(r0, r0, r3);
L_80525EA: cyc -= 2; r12 = r0;
L_80525EC: cyc -= 2; r5 = 0x1Eu; NZ(r5);
L_80525EE: cyc -= 2; r0 = ldr16(r2 + 0);
L_80525F0: cyc -= 2; CMP(r4, r0);
L_80525F2: cyc -= 2; if (!fz) { pc = 0x805261Cu; goto out; }
L_80525F4: cyc -= 2; w8(r3 + 12, r5);
L_80525F6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80525F8: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80525FA: cyc -= 2; w8(r0 + 0, r6);
L_80525FC: cyc -= 2; r0 = ldr16(r2 + 2);
L_80525FE: cyc -= 2; r3 = r12;
L_8052600: cyc -= 2; w8(r3 + 0, r0);
L_8052602: cyc -= 2; r0 = rd8(r1 + 15);
L_8052604: cyc -= 2; CMP(r0, 0x0u);
L_8052606: cyc -= 2; if (!fz) goto L_805260C;
L_8052608: cyc -= 2; r0 = ldr16(r2 + 2);
L_805260A: cyc -= 2; w8(r1 + 15, r0);
L_805260C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805260E: cyc -= 2; { pc = 0x8052626u; goto out; }
    pc = 0x8052610u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3791(void)
{
    REGS();
    switch (pc) {
    case 0x805261Cu: goto L_805261C;
    case 0x805261Eu: goto L_805261E;
    case 0x8052620u: goto L_8052620;
    case 0x8052622u: goto L_8052622;
    case 0x8052624u: goto L_8052624;
    case 0x8052626u: goto L_8052626;
    case 0x8052628u: goto L_8052628;
    case 0x805262Au: goto L_805262A;
    case 0x805262Cu: goto L_805262C;
    case 0x805262Eu: goto L_805262E;
    case 0x8052630u: goto L_8052630;
    case 0x8052632u: goto L_8052632;
    case 0x8052634u: goto L_8052634;
    case 0x8052636u: goto L_8052636;
    case 0x8052638u: goto L_8052638;
    case 0x805263Au: goto L_805263A;
    case 0x805263Cu: goto L_805263C;
    case 0x805263Eu: goto L_805263E;
    case 0x8052640u: goto L_8052640;
    case 0x8052642u: goto L_8052642;
    case 0x8052644u: goto L_8052644;
    case 0x8052646u: goto L_8052646;
    case 0x8052648u: goto L_8052648;
    case 0x805264Au: goto L_805264A;
    case 0x805264Cu: goto L_805264C;
    case 0x805264Eu: goto L_805264E;
    case 0x8052650u: goto L_8052650;
    case 0x8052652u: goto L_8052652;
    case 0x8052654u: goto L_8052654;
    case 0x8052656u: goto L_8052656;
    case 0x8052658u: goto L_8052658;
    case 0x805265Au: goto L_805265A;
    case 0x805265Cu: goto L_805265C;
    case 0x805265Eu: goto L_805265E;
    case 0x8052660u: goto L_8052660;
    default: goto bad;
    }
L_805261C: cyc -= 2; ADDS(r2, r2, 0x4u);
L_805261E: cyc -= 2; r0 = ldr16(r2 + 0);
L_8052620: cyc -= 2; CMP(r0, 0x0u);
L_8052622: cyc -= 2; if (!fz) { pc = 0x80525EEu; goto out; }
L_8052624: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8052626: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8052628: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805262A: cyc -= 2; r2 = 0x30010A0u;
L_805262C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805262E: cyc -= 2; w8(r2 + 8, r0);
L_8052630: cyc -= 2; r5 = 0x3001160u;
L_8052632: cyc -= 2; r3 = 0x3000BF0u;
L_8052634: cyc -= 2; r0 = ldr16(r5 + 46);
L_8052636: cyc -= 2; r1 = ldr16(r3 + 6);
L_8052638: cyc -= 2; SUBS(r0, r0, r1);
L_805263A: cyc -= 2; r1 = 0xFEu; NZ(r1);
L_805263C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805263E: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8052640: cyc -= 2; r0 &= r4; NZ(r0);
L_8052642: cyc -= 2; w16(r2 + 16, r0);
L_8052644: cyc -= 2; r0 = ldr16(r5 + 50);
L_8052646: cyc -= 2; r1 = ldr16(r3 + 8);
L_8052648: cyc -= 2; SUBS(r0, r0, r1);
L_805264A: cyc -= 2; r0 &= r4; NZ(r0);
L_805264C: cyc -= 2; w16(r2 + 18, r0);
L_805264E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8052650: cyc -= 2; w8(r2 + 14, r0);
L_8052652: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8052654: cyc -= 2; w8(r2 + 15, r0);
L_8052656: cyc -= 2; r0 = rd8(r3 + 4);
L_8052658: cyc -= 2; w8(r2 + 12, r0);
L_805265A: cyc -= 2; r0 = rd8(r3 + 5);
L_805265C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805265E: cyc -= 2; w8(r2 + 13, r0);
L_8052660: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052662u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3792(void)
{
    REGS();
    switch (pc) {
    case 0x8052670u: goto L_8052670;
    case 0x8052672u: goto L_8052672;
    case 0x8052674u: goto L_8052674;
    case 0x8052676u: goto L_8052676;
    case 0x8052678u: goto L_8052678;
    case 0x805267Au: goto L_805267A;
    case 0x805267Cu: goto L_805267C;
    case 0x805267Eu: goto L_805267E;
    case 0x8052680u: goto L_8052680;
    case 0x8052682u: goto L_8052682;
    case 0x8052684u: goto L_8052684;
    default: goto bad;
    }
L_8052670: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8052672: cyc -= 2; r0 = 0x30010A0u;
L_8052674: cyc -= 2; r0 = rd8(r0 + 9);
L_8052676: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8052678: cyc -= 2; CMP(r0, 0x8u);
L_805267A: cyc -= 2; if (fc && !fz) { pc = 0x80526F8u; goto out; }
L_805267C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805267E: cyc -= 2; r1 = 0x8052690u;
L_8052680: cyc -= 2; ADDS(r0, r0, r1);
L_8052682: cyc -= 2; r0 = ldr32(r0 + 0);
L_8052684: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8052686u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3793(void)
{
    REGS();
    switch (pc) {
    case 0x80526B4u: goto L_80526B4;
    case 0x80526B6u: goto L_80526B6;
    case 0x80526B8u: goto L_80526B8;
    case 0x80526BAu: goto L_80526BA;
    case 0x80526BCu: goto L_80526BC;
    case 0x80526BEu: goto L_80526BE;
    case 0x80526C0u: goto L_80526C0;
    case 0x80526C2u: goto L_80526C2;
    case 0x80526C4u: goto L_80526C4;
    case 0x80526C6u: goto L_80526C6;
    case 0x80526C8u: goto L_80526C8;
    case 0x80526CAu: goto L_80526CA;
    case 0x80526CCu: goto L_80526CC;
    case 0x80526CEu: goto L_80526CE;
    case 0x80526D0u: goto L_80526D0;
    case 0x80526D2u: goto L_80526D2;
    case 0x80526D4u: goto L_80526D4;
    case 0x80526D6u: goto L_80526D6;
    case 0x80526D8u: goto L_80526D8;
    case 0x80526DAu: goto L_80526DA;
    case 0x80526DCu: goto L_80526DC;
    case 0x80526DEu: goto L_80526DE;
    case 0x80526E0u: goto L_80526E0;
    case 0x80526E2u: goto L_80526E2;
    case 0x80526E4u: goto L_80526E4;
    case 0x80526E6u: goto L_80526E6;
    case 0x80526E8u: goto L_80526E8;
    case 0x80526EAu: goto L_80526EA;
    case 0x80526ECu: goto L_80526EC;
    case 0x80526EEu: goto L_80526EE;
    case 0x80526F0u: goto L_80526F0;
    case 0x80526F2u: goto L_80526F2;
    case 0x80526F4u: goto L_80526F4;
    case 0x80526F6u: goto L_80526F6;
    case 0x80526F8u: goto L_80526F8;
    case 0x80526FAu: goto L_80526FA;
    case 0x80526FCu: goto L_80526FC;
    case 0x80526FEu: goto L_80526FE;
    default: goto bad;
    }
L_80526B4: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80526B6: cyc -= 2; goto L_80526F0;
L_80526B8: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80526BA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80526BC: cyc -= 2; r14 = 0x804F6C0u;
L_80526BE: cyc -= 2; { u32 t = r14 + 1488; r14 = 0x80526C1u; pc = t & ~1u; goto out; }
L_80526C0: cyc -= 2; goto L_80526FE;
L_80526C2: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80526C4: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80526C6: cyc -= 2; r14 = 0x804F6CAu;
L_80526C8: cyc -= 2; { u32 t = r14 + 1478; r14 = 0x80526CBu; pc = t & ~1u; goto out; }
L_80526CA: cyc -= 2; goto L_80526FE;
L_80526CC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80526CE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80526D0: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80526D2: cyc -= 2; r14 = 0x804F6D6u;
L_80526D4: cyc -= 2; { u32 t = r14 + 1466; r14 = 0x80526D7u; pc = t & ~1u; goto out; }
L_80526D6: cyc -= 2; goto L_80526FE;
L_80526D8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80526DA: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80526DC: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80526DE: cyc -= 2; r14 = 0x804F6E2u;
L_80526E0: cyc -= 2; { u32 t = r14 + 1454; r14 = 0x80526E3u; pc = t & ~1u; goto out; }
L_80526E2: cyc -= 2; goto L_80526FE;
L_80526E4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80526E6: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80526E8: cyc -= 2; r14 = 0x804F6ECu;
L_80526EA: cyc -= 2; { u32 t = r14 + 1444; r14 = 0x80526EDu; pc = t & ~1u; goto out; }
L_80526EC: cyc -= 2; goto L_80526FE;
L_80526EE: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80526F0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80526F2: cyc -= 2; r14 = 0x804F6F6u;
L_80526F4: cyc -= 2; { u32 t = r14 + 1434; r14 = 0x80526F7u; pc = t & ~1u; goto out; }
L_80526F6: cyc -= 2; goto L_80526FE;
L_80526F8: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80526FA: cyc -= 2; r14 = 0x804F6FEu;
L_80526FC: cyc -= 2; { u32 t = r14 + 1586; r14 = 0x80526FFu; pc = t & ~1u; goto out; }
L_80526FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052700u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3794(void)
{
    REGS();
    switch (pc) {
    case 0x8052700u: goto L_8052700;
    case 0x8052702u: goto L_8052702;
    case 0x8052704u: goto L_8052704;
    case 0x8052706u: goto L_8052706;
    case 0x8052708u: goto L_8052708;
    case 0x805270Au: goto L_805270A;
    case 0x805270Cu: goto L_805270C;
    case 0x805270Eu: goto L_805270E;
    case 0x8052710u: goto L_8052710;
    case 0x8052712u: goto L_8052712;
    case 0x8052714u: goto L_8052714;
    case 0x8052716u: goto L_8052716;
    case 0x8052718u: goto L_8052718;
    case 0x805271Au: goto L_805271A;
    case 0x805271Cu: goto L_805271C;
    case 0x805271Eu: goto L_805271E;
    case 0x8052720u: goto L_8052720;
    case 0x8052722u: goto L_8052722;
    case 0x8052724u: goto L_8052724;
    case 0x8052726u: goto L_8052726;
    case 0x8052728u: goto L_8052728;
    case 0x805272Au: goto L_805272A;
    case 0x805272Cu: goto L_805272C;
    case 0x805272Eu: goto L_805272E;
    case 0x8052730u: goto L_8052730;
    case 0x8052732u: goto L_8052732;
    case 0x8052734u: goto L_8052734;
    case 0x8052736u: goto L_8052736;
    case 0x8052738u: goto L_8052738;
    case 0x805273Au: goto L_805273A;
    case 0x805273Cu: goto L_805273C;
    case 0x805273Eu: goto L_805273E;
    case 0x8052740u: goto L_8052740;
    case 0x8052742u: goto L_8052742;
    case 0x8052744u: goto L_8052744;
    case 0x8052746u: goto L_8052746;
    case 0x8052748u: goto L_8052748;
    case 0x805274Au: goto L_805274A;
    case 0x805274Cu: goto L_805274C;
    case 0x805274Eu: goto L_805274E;
    case 0x8052750u: goto L_8052750;
    case 0x8052752u: goto L_8052752;
    case 0x8052754u: goto L_8052754;
    case 0x8052756u: goto L_8052756;
    case 0x8052758u: goto L_8052758;
    case 0x805275Au: goto L_805275A;
    case 0x805275Cu: goto L_805275C;
    case 0x805275Eu: goto L_805275E;
    case 0x8052760u: goto L_8052760;
    case 0x8052762u: goto L_8052762;
    case 0x8052764u: goto L_8052764;
    case 0x8052766u: goto L_8052766;
    case 0x8052768u: goto L_8052768;
    default: goto bad;
    }
L_8052700: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8052702: cyc -= 2; r0 = 0x3000FF0u;
L_8052704: cyc -= 2; r1 = ldr16(r0 + 0);
L_8052706: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8052708: cyc -= 2; r0 &= r1; NZ(r0);
L_805270A: cyc -= 2; CMP(r0, 0x0u);
L_805270C: cyc -= 2; if (fz) goto L_8052766;
L_805270E: cyc -= 2; r2 = 0x3003F80u;
L_8052710: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8052712: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_8052714: cyc -= 2; r0 = rd8(r0 + 0);
L_8052716: cyc -= 2; CMP(r0, 0x0u);
L_8052718: cyc -= 2; if (!fz) goto L_8052766;
L_805271A: cyc -= 2; r0 = 0x2034490u;
L_805271C: cyc -= 2; r0 = rd8(r0 + 0);
L_805271E: cyc -= 2; CMP(r0, 0x0u);
L_8052720: cyc -= 2; if (!fz) goto L_8052766;
L_8052722: cyc -= 2; r0 = 0x200AF00u;
L_8052724: cyc -= 2; r0 = rd8(r0 + 1);
L_8052726: cyc -= 2; CMP(r0, 0x0u);
L_8052728: cyc -= 2; if (!fz) goto L_8052766;
L_805272A: cyc -= 2; r0 = ldr32(r2 + 48);
L_805272C: cyc -= 2; r1 = 0x8Cu; NZ(r1);
L_805272E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8052730: cyc -= 2; r0 &= r1; NZ(r0);
L_8052732: cyc -= 2; CMP(r0, 0x0u);
L_8052734: cyc -= 2; if (!fz) goto L_8052766;
L_8052736: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8052738: cyc -= 2; ADDS(r0, r0, 0xA9u);
L_805273A: cyc -= 2; r0 = rd8(r0 + 0);
L_805273C: cyc -= 2; CMP(r0, 0x1u);
L_805273E: cyc -= 2; if (!fz && fn == fv) goto L_8052766;
L_8052740: cyc -= 2; r0 = ldr32(r2 + 44);
L_8052742: cyc -= 2; CMP(r0, 0x0u);
L_8052744: cyc -= 2; if (!fz) goto L_8052766;
L_8052746: cyc -= 2; r1 = 0x3001160u;
L_8052748: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805274A: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_805274C: cyc -= 2; r0 = ldr16(r0 + 0);
L_805274E: cyc -= 2; CMP(r0, 0x0u);
L_8052750: cyc -= 2; if (!fz) goto L_8052766;
L_8052752: cyc -= 2; r3 = 0x36u; NZ(r3);
L_8052754: cyc -= 2; r0 = ldrsh(r1 + r3);
L_8052756: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8052758: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_805275A: cyc -= 2; r0 &= r1; NZ(r0);
L_805275C: cyc -= 2; CMP(r0, 0x0u);
L_805275E: cyc -= 2; if (fz) { pc = 0x8052780u; goto out; }
L_8052760: cyc -= 2; r0 = rd8(r2 + 10);
L_8052762: cyc -= 2; CMP(r0, 0x0u);
L_8052764: cyc -= 2; if (!fz) { pc = 0x8052780u; goto out; }
L_8052766: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8052768: cyc -= 2; { pc = 0x8052790u; goto out; }
    pc = 0x805276Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3795(void)
{
    REGS();
    switch (pc) {
    case 0x8052780u: goto L_8052780;
    case 0x8052782u: goto L_8052782;
    case 0x8052784u: goto L_8052784;
    case 0x8052786u: goto L_8052786;
    case 0x8052788u: goto L_8052788;
    case 0x805278Au: goto L_805278A;
    case 0x805278Cu: goto L_805278C;
    case 0x805278Eu: goto L_805278E;
    case 0x8052790u: goto L_8052790;
    default: goto bad;
    }
L_8052780: cyc -= 2; r14 = 0x8017784u;
L_8052782: cyc -= 2; { u32 t = r14 + 3804; r14 = 0x8052785u; pc = t & ~1u; goto out; }
L_8052784: cyc -= 2; r0 = 0x13u; NZ(r0);
L_8052786: cyc -= 2; r14 = 0x807778Au;
L_8052788: cyc -= 2; { u32 t = r14 + 1026; r14 = 0x805278Bu; pc = t & ~1u; goto out; }
L_805278A: cyc -= 2; r14 = 0x805D78Eu;
L_805278C: cyc -= 2; { u32 t = r14 + 2110; r14 = 0x805278Fu; pc = t & ~1u; goto out; }
L_805278E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8052790: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052792u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3796(void)
{
    REGS();
    switch (pc) {
    case 0x8052794u: goto L_8052794;
    case 0x8052796u: goto L_8052796;
    case 0x8052798u: goto L_8052798;
    case 0x805279Au: goto L_805279A;
    case 0x805279Cu: goto L_805279C;
    case 0x805279Eu: goto L_805279E;
    case 0x80527A0u: goto L_80527A0;
    case 0x80527A2u: goto L_80527A2;
    case 0x80527A4u: goto L_80527A4;
    case 0x80527A6u: goto L_80527A6;
    case 0x80527A8u: goto L_80527A8;
    case 0x80527AAu: goto L_80527AA;
    case 0x80527ACu: goto L_80527AC;
    case 0x80527AEu: goto L_80527AE;
    case 0x80527B0u: goto L_80527B0;
    case 0x80527B2u: goto L_80527B2;
    case 0x80527B4u: goto L_80527B4;
    case 0x80527B6u: goto L_80527B6;
    case 0x80527B8u: goto L_80527B8;
    case 0x80527BAu: goto L_80527BA;
    default: goto bad;
    }
L_8052794: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8052796: cyc -= 2; r0 = 0x30010A0u;
L_8052798: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805279A: cyc -= 2; ADDS(r2, r2, 0x34u);
L_805279C: cyc -= 2; r1 = rd8(r2 + 0);
L_805279E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80527A0: cyc -= 2; CMP(r1, 0x0u);
L_80527A2: cyc -= 2; if (!fz) { pc = 0x80527C8u; goto out; }
L_80527A4: cyc -= 2; r0 = 0x3001160u;
L_80527A6: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80527A8: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80527AA: cyc -= 2; r0 = 0x3000BF0u;
L_80527AC: cyc -= 2; r2 = 0xCu; NZ(r2);
L_80527AE: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80527B0: cyc -= 2; SUBS(r1, r1, r0);
L_80527B2: cyc -= 2; r2 = 0xDu; NZ(r2);
L_80527B4: cyc -= 2; CMP(r1, 0x60u);
L_80527B6: cyc -= 2; if (fz || fn != fv) { pc = 0x80527CAu; goto out; }
L_80527B8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80527BA: cyc -= 2; { pc = 0x80527CAu; goto out; }
    pc = 0x80527BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3797(void)
{
    REGS();
    switch (pc) {
    case 0x80527C8u: goto L_80527C8;
    case 0x80527CAu: goto L_80527CA;
    case 0x80527CCu: goto L_80527CC;
    case 0x80527CEu: goto L_80527CE;
    case 0x80527D0u: goto L_80527D0;
    case 0x80527D2u: goto L_80527D2;
    case 0x80527D4u: goto L_80527D4;
    case 0x80527D6u: goto L_80527D6;
    case 0x80527D8u: goto L_80527D8;
    case 0x80527DAu: goto L_80527DA;
    case 0x80527DCu: goto L_80527DC;
    case 0x80527DEu: goto L_80527DE;
    case 0x80527E0u: goto L_80527E0;
    case 0x80527E2u: goto L_80527E2;
    case 0x80527E4u: goto L_80527E4;
    case 0x80527E6u: goto L_80527E6;
    case 0x80527E8u: goto L_80527E8;
    case 0x80527EAu: goto L_80527EA;
    case 0x80527ECu: goto L_80527EC;
    case 0x80527EEu: goto L_80527EE;
    default: goto bad;
    }
L_80527C8: cyc -= 2; r2 = rd8(r2 + 0);
L_80527CA: cyc -= 2; r0 = ldr16(r3 + 54);
L_80527CC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80527CE: cyc -= 2; r14 = 0x80557D2u;
L_80527D0: cyc -= 2; { u32 t = r14 + 1910; r14 = 0x80527D3u; pc = t & ~1u; goto out; }
L_80527D2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80527D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80527D6: cyc -= 2; r2 = 0x2033A90u;
L_80527D8: cyc -= 2; r0 = rd8(r2 + 24);
L_80527DA: cyc -= 2; CMP(r0, 0x0u);
L_80527DC: cyc -= 2; if (!fz) goto L_80527E0;
L_80527DE: cyc -= 2; w8(r2 + 26, r0);
L_80527E0: cyc -= 2; r0 = rd8(r2 + 26);
L_80527E2: cyc -= 2; CMP(r0, 0x0u);
L_80527E4: cyc -= 2; if (fz) goto L_80527EE;
L_80527E6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80527E8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80527EA: cyc -= 2; w8(r2 + 26, r0);
L_80527EC: cyc -= 2; w8(r2 + 24, r1);
L_80527EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80527F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3798(void)
{
    REGS();
    switch (pc) {
    case 0x80527F4u: goto L_80527F4;
    case 0x80527F6u: goto L_80527F6;
    case 0x80527F8u: goto L_80527F8;
    case 0x80527FAu: goto L_80527FA;
    case 0x80527FCu: goto L_80527FC;
    case 0x80527FEu: goto L_80527FE;
    case 0x8052800u: goto L_8052800;
    case 0x8052802u: goto L_8052802;
    case 0x8052804u: goto L_8052804;
    case 0x8052806u: goto L_8052806;
    case 0x8052808u: goto L_8052808;
    case 0x805280Au: goto L_805280A;
    case 0x805280Cu: goto L_805280C;
    case 0x805280Eu: goto L_805280E;
    case 0x8052810u: goto L_8052810;
    case 0x8052812u: goto L_8052812;
    default: goto bad;
    }
L_80527F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80527F6: cyc -= 2; r14 = 0x80517FAu;
L_80527F8: cyc -= 2; { u32 t = r14 + 2722; r14 = 0x80527FBu; pc = t & ~1u; goto out; }
L_80527FA: cyc -= 2; CMP(r0, 0x0u);
L_80527FC: cyc -= 2; if (!fz) { pc = 0x8052830u; goto out; }
L_80527FE: cyc -= 2; r14 = 0x8051802u;
L_8052800: cyc -= 2; { u32 t = r14 + 2630; r14 = 0x8052803u; pc = t & ~1u; goto out; }
L_8052802: cyc -= 2; CMP(r0, 0x0u);
L_8052804: cyc -= 2; if (fz) { pc = 0x805281Cu; goto out; }
L_8052806: cyc -= 2; r2 = 0x30010A0u;
L_8052808: cyc -= 2; r1 = 0x3001160u;
L_805280A: cyc -= 2; r0 = ldr16(r1 + 46);
L_805280C: cyc -= 2; w16(r2 + 32, r0);
L_805280E: cyc -= 2; r0 = ldr16(r1 + 50);
L_8052810: cyc -= 2; w16(r2 + 34, r0);
L_8052812: cyc -= 2; { pc = 0x8052830u; goto out; }
    pc = 0x8052814u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3799(void)
{
    REGS();
    switch (pc) {
    case 0x805281Cu: goto L_805281C;
    case 0x805281Eu: goto L_805281E;
    case 0x8052820u: goto L_8052820;
    case 0x8052822u: goto L_8052822;
    case 0x8052824u: goto L_8052824;
    case 0x8052826u: goto L_8052826;
    case 0x8052828u: goto L_8052828;
    case 0x805282Au: goto L_805282A;
    case 0x805282Cu: goto L_805282C;
    case 0x805282Eu: goto L_805282E;
    case 0x8052830u: goto L_8052830;
    default: goto bad;
    }
L_805281C: cyc -= 2; r14 = 0x8051820u;
L_805281E: cyc -= 2; { u32 t = r14 + 2652; r14 = 0x8052821u; pc = t & ~1u; goto out; }
L_8052820: cyc -= 2; CMP(r0, 0x0u);
L_8052822: cyc -= 2; if (fz) goto L_8052830;
L_8052824: cyc -= 2; r2 = 0x30010A0u;
L_8052826: cyc -= 2; r1 = 0x3001160u;
L_8052828: cyc -= 2; r0 = ldr16(r1 + 46);
L_805282A: cyc -= 2; w16(r2 + 28, r0);
L_805282C: cyc -= 2; r0 = ldr16(r1 + 50);
L_805282E: cyc -= 2; w16(r2 + 30, r0);
L_8052830: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052832u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3800(void)
{
    REGS();
    switch (pc) {
    case 0x805283Cu: goto L_805283C;
    case 0x805283Eu: goto L_805283E;
    case 0x8052840u: goto L_8052840;
    case 0x8052842u: goto L_8052842;
    case 0x8052844u: goto L_8052844;
    case 0x8052846u: goto L_8052846;
    case 0x8052848u: goto L_8052848;
    case 0x805284Au: goto L_805284A;
    case 0x805284Cu: goto L_805284C;
    case 0x805284Eu: goto L_805284E;
    case 0x8052850u: goto L_8052850;
    case 0x8052852u: goto L_8052852;
    case 0x8052854u: goto L_8052854;
    case 0x8052856u: goto L_8052856;
    case 0x8052858u: goto L_8052858;
    case 0x805285Au: goto L_805285A;
    case 0x805285Cu: goto L_805285C;
    default: goto bad;
    }
L_805283C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805283E: cyc -= 2; r4 = 0x811D95Cu;
L_8052840: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8052842: cyc -= 2; ADDS(r0, r0, r4);
L_8052844: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_8052846: cyc -= 2; ADDS(r4, r4, r1);
L_8052848: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_805284A: cyc -= 2; r1 = ldr32(r0 + 0);
L_805284C: cyc -= 2; ADDS(r1, r1, r4);
L_805284E: cyc -= 2; r4 = 0x30010A0u;
L_8052850: cyc -= 2; r0 = ldr16(r1 + 0);
L_8052852: cyc -= 2; ADDS(r0, r0, r2);
L_8052854: cyc -= 2; w16(r4 + 32, r0);
L_8052856: cyc -= 2; r0 = ldr16(r1 + 2);
L_8052858: cyc -= 2; ADDS(r0, r0, r3);
L_805285A: cyc -= 2; w16(r4 + 34, r0);
L_805285C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805285Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3801(void)
{
    REGS();
    switch (pc) {
    case 0x8052868u: goto L_8052868;
    case 0x805286Au: goto L_805286A;
    case 0x805286Cu: goto L_805286C;
    case 0x805286Eu: goto L_805286E;
    case 0x8052870u: goto L_8052870;
    case 0x8052872u: goto L_8052872;
    case 0x8052874u: goto L_8052874;
    case 0x8052876u: goto L_8052876;
    case 0x8052878u: goto L_8052878;
    case 0x805287Au: goto L_805287A;
    case 0x805287Cu: goto L_805287C;
    case 0x805287Eu: goto L_805287E;
    case 0x8052880u: goto L_8052880;
    case 0x8052882u: goto L_8052882;
    case 0x8052884u: goto L_8052884;
    case 0x8052886u: goto L_8052886;
    case 0x8052888u: goto L_8052888;
    default: goto bad;
    }
L_8052868: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805286A: cyc -= 2; r4 = 0x811D95Cu;
L_805286C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805286E: cyc -= 2; ADDS(r0, r0, r4);
L_8052870: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_8052872: cyc -= 2; ADDS(r4, r4, r1);
L_8052874: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8052876: cyc -= 2; r1 = ldr32(r0 + 0);
L_8052878: cyc -= 2; ADDS(r1, r1, r4);
L_805287A: cyc -= 2; r4 = 0x30010A0u;
L_805287C: cyc -= 2; r0 = ldr16(r1 + 0);
L_805287E: cyc -= 2; ADDS(r0, r0, r2);
L_8052880: cyc -= 2; w16(r4 + 28, r0);
L_8052882: cyc -= 2; r0 = ldr16(r1 + 2);
L_8052884: cyc -= 2; ADDS(r0, r0, r3);
L_8052886: cyc -= 2; w16(r4 + 30, r0);
L_8052888: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805288Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3802(void)
{
    REGS();
    switch (pc) {
    case 0x8052894u: goto L_8052894;
    case 0x8052896u: goto L_8052896;
    case 0x8052898u: goto L_8052898;
    case 0x805289Au: goto L_805289A;
    case 0x805289Cu: goto L_805289C;
    case 0x805289Eu: goto L_805289E;
    case 0x80528A0u: goto L_80528A0;
    case 0x80528A2u: goto L_80528A2;
    case 0x80528A4u: goto L_80528A4;
    case 0x80528A6u: goto L_80528A6;
    case 0x80528A8u: goto L_80528A8;
    case 0x80528AAu: goto L_80528AA;
    case 0x80528ACu: goto L_80528AC;
    case 0x80528AEu: goto L_80528AE;
    case 0x80528B0u: goto L_80528B0;
    case 0x80528B2u: goto L_80528B2;
    case 0x80528B4u: goto L_80528B4;
    case 0x80528B6u: goto L_80528B6;
    case 0x80528B8u: goto L_80528B8;
    case 0x80528BAu: goto L_80528BA;
    case 0x80528BCu: goto L_80528BC;
    case 0x80528BEu: goto L_80528BE;
    case 0x80528C0u: goto L_80528C0;
    case 0x80528C2u: goto L_80528C2;
    case 0x80528C4u: goto L_80528C4;
    case 0x80528C6u: goto L_80528C6;
    case 0x80528C8u: goto L_80528C8;
    case 0x80528CAu: goto L_80528CA;
    case 0x80528CCu: goto L_80528CC;
    case 0x80528CEu: goto L_80528CE;
    case 0x80528D0u: goto L_80528D0;
    case 0x80528D2u: goto L_80528D2;
    case 0x80528D4u: goto L_80528D4;
    case 0x80528D6u: goto L_80528D6;
    case 0x80528D8u: goto L_80528D8;
    default: goto bad;
    }
L_8052894: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8052896: cyc -= 2; r4 = 0x2033A90u;
L_8052898: cyc -= 2; r1 = 0x894u;
L_805289A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805289C: cyc -= 2; r14 = 0x801C8A0u;
L_805289E: cyc -= 2; { u32 t = r14 + 3528; r14 = 0x80528A1u; pc = t & ~1u; goto out; }
L_80528A0: cyc -= 2; r0 = 0x3000BF0u;
L_80528A2: cyc -= 2; r1 = rd8(r0 + 4);
L_80528A4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80528A6: cyc -= 2; r0 = 0x8127468u;
L_80528A8: cyc -= 2; ADDS(r1, r1, r0);
L_80528AA: cyc -= 2; r0 = rd8(r1 + 0);
L_80528AC: cyc -= 2; w8(r4 + 0, r0);
L_80528AE: cyc -= 2; r0 = rd8(r1 + 1);
L_80528B0: cyc -= 2; w8(r4 + 1, r0);
L_80528B2: cyc -= 2; r0 = rd8(r1 + 1);
L_80528B4: cyc -= 2; SUBS(r0, r0, 0x17u);
L_80528B6: cyc -= 2; w8(r4 + 3, r0);
L_80528B8: cyc -= 2; r2 = 0x811DB9Cu;
L_80528BA: cyc -= 2; r0 = rd8(r1 + 2);
L_80528BC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80528BE: cyc -= 2; ADDS(r0, r0, r2);
L_80528C0: cyc -= 2; r0 = ldr16(r0 + 0);
L_80528C2: cyc -= 2; w16(r4 + 4, r0);
L_80528C4: cyc -= 2; r0 = rd8(r1 + 2);
L_80528C6: cyc -= 2; w8(r4 + 6, r0);
L_80528C8: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80528CA: cyc -= 2; w8(r4 + 26, r0);
L_80528CC: cyc -= 2; ADDS(r0, r0, 0x4Cu);
L_80528CE: cyc -= 2; w16(r4 + 10, r0);
L_80528D0: cyc -= 2; r14 = 0x80518D4u;
L_80528D2: cyc -= 2; { u32 t = r14 + 3484; r14 = 0x80528D5u; pc = t & ~1u; goto out; }
L_80528D4: cyc -= 2; r14 = 0x80528D8u;
L_80528D6: cyc -= 2; { u32 t = r14 + 104; r14 = 0x80528D9u; pc = t & ~1u; goto out; }
L_80528D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80528DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3803(void)
{
    REGS();
    switch (pc) {
    case 0x80528F0u: goto L_80528F0;
    case 0x80528F2u: goto L_80528F2;
    case 0x80528F4u: goto L_80528F4;
    case 0x80528F6u: goto L_80528F6;
    case 0x80528F8u: goto L_80528F8;
    case 0x80528FAu: goto L_80528FA;
    case 0x80528FCu: goto L_80528FC;
    case 0x80528FEu: goto L_80528FE;
    case 0x8052900u: goto L_8052900;
    default: goto bad;
    }
L_80528F0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80528F2: cyc -= 2; r1 = 0x8127468u;
L_80528F4: cyc -= 2; ADDS(r0, r0, r1);
L_80528F6: cyc -= 2; r1 = 0x811DB9Cu;
L_80528F8: cyc -= 2; r0 = rd8(r0 + 2);
L_80528FA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80528FC: cyc -= 2; ADDS(r0, r0, r1);
L_80528FE: cyc -= 2; r0 = ldr16(r0 + 0);
L_8052900: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8052902u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3804(void)
{
    REGS();
    switch (pc) {
    case 0x805290Cu: goto L_805290C;
    case 0x805290Eu: goto L_805290E;
    case 0x8052910u: goto L_8052910;
    case 0x8052912u: goto L_8052912;
    case 0x8052914u: goto L_8052914;
    case 0x8052916u: goto L_8052916;
    case 0x8052918u: goto L_8052918;
    case 0x805291Au: goto L_805291A;
    case 0x805291Cu: goto L_805291C;
    case 0x805291Eu: goto L_805291E;
    case 0x8052920u: goto L_8052920;
    case 0x8052922u: goto L_8052922;
    case 0x8052924u: goto L_8052924;
    case 0x8052926u: goto L_8052926;
    case 0x8052928u: goto L_8052928;
    case 0x805292Au: goto L_805292A;
    case 0x805292Cu: goto L_805292C;
    case 0x805292Eu: goto L_805292E;
    default: goto bad;
    }
L_805290C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805290E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8052910: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8052912: cyc -= 2; r0 = 0x3001000u;
L_8052914: cyc -= 2; r0 = rd8(r0 + 4);
L_8052916: cyc -= 2; CMP(r0, 0x7u);
L_8052918: cyc -= 2; if (fz) goto L_805292E;
L_805291A: cyc -= 2; r0 = 0x2033A90u;
L_805291C: cyc -= 2; r5 = 0x888u;
L_805291E: cyc -= 2; ADDS(r1, r0, r5);
L_8052920: cyc -= 2; w32(r1 + 0, r3);
L_8052922: cyc -= 2; r3 = 0x88Cu;
L_8052924: cyc -= 2; ADDS(r1, r0, r3);
L_8052926: cyc -= 2; w32(r1 + 0, r4);
L_8052928: cyc -= 2; ADDS(r5, r5, 0x8u);
L_805292A: cyc -= 2; ADDS(r0, r0, r5);
L_805292C: cyc -= 2; w32(r0 + 0, r2);
L_805292E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052930u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3805(void)
{
    REGS();
    switch (pc) {
    case 0x8052940u: goto L_8052940;
    case 0x8052942u: goto L_8052942;
    case 0x8052944u: goto L_8052944;
    case 0x8052946u: goto L_8052946;
    case 0x8052948u: goto L_8052948;
    case 0x805294Au: goto L_805294A;
    case 0x805294Cu: goto L_805294C;
    case 0x805294Eu: goto L_805294E;
    case 0x8052950u: goto L_8052950;
    case 0x8052952u: goto L_8052952;
    case 0x8052954u: goto L_8052954;
    case 0x8052956u: goto L_8052956;
    case 0x8052958u: goto L_8052958;
    case 0x805295Au: goto L_805295A;
    case 0x805295Cu: goto L_805295C;
    case 0x805295Eu: goto L_805295E;
    case 0x8052960u: goto L_8052960;
    case 0x8052962u: goto L_8052962;
    case 0x8052964u: goto L_8052964;
    case 0x8052966u: goto L_8052966;
    case 0x8052968u: goto L_8052968;
    case 0x805296Au: goto L_805296A;
    case 0x805296Cu: goto L_805296C;
    case 0x805296Eu: goto L_805296E;
    case 0x8052970u: goto L_8052970;
    case 0x8052972u: goto L_8052972;
    case 0x8052974u: goto L_8052974;
    case 0x8052976u: goto L_8052976;
    case 0x8052978u: goto L_8052978;
    case 0x805297Au: goto L_805297A;
    case 0x805297Cu: goto L_805297C;
    case 0x805297Eu: goto L_805297E;
    case 0x8052980u: goto L_8052980;
    case 0x8052982u: goto L_8052982;
    case 0x8052984u: goto L_8052984;
    case 0x8052986u: goto L_8052986;
    case 0x8052988u: goto L_8052988;
    case 0x805298Au: goto L_805298A;
    case 0x805298Cu: goto L_805298C;
    default: goto bad;
    }
L_8052940: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8052942: cyc -= 2; r1 = 0x811D95Cu;
L_8052944: cyc -= 2; r0 = 0x3000BF0u;
L_8052946: cyc -= 2; r0 = rd8(r0 + 4);
L_8052948: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805294A: cyc -= 2; ADDS(r0, r0, r1);
L_805294C: cyc -= 2; r4 = ldr32(r0 + 0);
L_805294E: cyc -= 2; r7 = 0x2033ACCu;
L_8052950: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8052952: cyc -= 2; r0 = ldr16(r4 + 0);
L_8052954: cyc -= 2; r1 = 0xFFFFu;
L_8052956: cyc -= 2; CMP(r0, r1);
L_8052958: cyc -= 2; if (fz) goto L_8052980;
L_805295A: cyc -= 2; ADDS(r6, r1, 0x0u);
L_805295C: cyc -= 2; r0 = ldr16(r4 + 8);
L_805295E: cyc -= 2; CMP(r0, r6);
L_8052960: cyc -= 2; if (fz) goto L_8052970;
L_8052962: cyc -= 2; r0 = 0x3000BF0u;
L_8052964: cyc -= 2; r2 = rd8(r0 + 4);
L_8052966: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8052968: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805296A: cyc -= 2; ADDS(r3, r5, 0x0u);
L_805296C: cyc -= 2; r14 = 0x8052970u;
L_805296E: cyc -= 2; { u32 t = r14 + 56; r14 = 0x8052971u; pc = t & ~1u; goto out; }
L_8052970: cyc -= 2; ADDS(r7, r7, 0x20u);
L_8052972: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8052974: cyc -= 2; ADDS(r4, r4, 0xAu);
L_8052976: cyc -= 2; CMP(r5, 0x3Fu);
L_8052978: cyc -= 2; if (fc && !fz) goto L_8052980;
L_805297A: cyc -= 2; r0 = ldr16(r4 + 0);
L_805297C: cyc -= 2; CMP(r0, r6);
L_805297E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805295Cu; goto out; } goto L_805295C; }
L_8052980: cyc -= 2; r14 = 0x8052984u;
L_8052982: cyc -= 2; { u32 t = r14 + 160; r14 = 0x8052985u; pc = t & ~1u; goto out; }
L_8052984: cyc -= 2; r1 = 0x2033A90u;
L_8052986: cyc -= 2; r2 = 0x85Cu;
L_8052988: cyc -= 2; ADDS(r1, r1, r2);
L_805298A: cyc -= 2; w32(r1 + 0, r0);
L_805298C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805298Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3806(void)
{
    REGS();
    switch (pc) {
    case 0x80529A8u: goto L_80529A8;
    case 0x80529AAu: goto L_80529AA;
    case 0x80529ACu: goto L_80529AC;
    case 0x80529AEu: goto L_80529AE;
    case 0x80529B0u: goto L_80529B0;
    case 0x80529B2u: goto L_80529B2;
    case 0x80529B4u: goto L_80529B4;
    case 0x80529B6u: goto L_80529B6;
    case 0x80529B8u: goto L_80529B8;
    case 0x80529BAu: goto L_80529BA;
    case 0x80529BCu: goto L_80529BC;
    case 0x80529BEu: goto L_80529BE;
    case 0x80529C0u: goto L_80529C0;
    case 0x80529C2u: goto L_80529C2;
    case 0x80529C4u: goto L_80529C4;
    case 0x80529C6u: goto L_80529C6;
    case 0x80529C8u: goto L_80529C8;
    case 0x80529CAu: goto L_80529CA;
    case 0x80529CCu: goto L_80529CC;
    case 0x80529CEu: goto L_80529CE;
    case 0x80529D0u: goto L_80529D0;
    case 0x80529D2u: goto L_80529D2;
    case 0x80529D4u: goto L_80529D4;
    case 0x80529D6u: goto L_80529D6;
    case 0x80529D8u: goto L_80529D8;
    case 0x80529DAu: goto L_80529DA;
    case 0x80529DCu: goto L_80529DC;
    case 0x80529DEu: goto L_80529DE;
    case 0x80529E0u: goto L_80529E0;
    case 0x80529E2u: goto L_80529E2;
    case 0x80529E4u: goto L_80529E4;
    case 0x80529E6u: goto L_80529E6;
    case 0x80529E8u: goto L_80529E8;
    case 0x80529EAu: goto L_80529EA;
    case 0x80529ECu: goto L_80529EC;
    case 0x80529EEu: goto L_80529EE;
    case 0x80529F0u: goto L_80529F0;
    case 0x80529F2u: goto L_80529F2;
    case 0x80529F4u: goto L_80529F4;
    case 0x80529F6u: goto L_80529F6;
    case 0x80529F8u: goto L_80529F8;
    case 0x80529FAu: goto L_80529FA;
    case 0x80529FCu: goto L_80529FC;
    case 0x80529FEu: goto L_80529FE;
    case 0x8052A00u: goto L_8052A00;
    case 0x8052A02u: goto L_8052A02;
    case 0x8052A04u: goto L_8052A04;
    case 0x8052A06u: goto L_8052A06;
    case 0x8052A08u: goto L_8052A08;
    default: goto bad;
    }
L_80529A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80529AA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80529AC: cyc -= 2; r0 = ldr16(r1 + 0);
L_80529AE: cyc -= 2; w16(r5 + 4, r0);
L_80529B0: cyc -= 2; r0 = ldr16(r1 + 2);
L_80529B2: cyc -= 2; w16(r5 + 6, r0);
L_80529B4: cyc -= 2; r0 = ldr16(r1 + 4);
L_80529B6: cyc -= 2; w16(r5 + 0, r0);
L_80529B8: cyc -= 2; r0 = ldr16(r1 + 6);
L_80529BA: cyc -= 2; w16(r5 + 2, r0);
L_80529BC: cyc -= 2; r4 = 0x8101BC8u;
L_80529BE: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80529C0: cyc -= 2; ADDS(r4, r2, r4);
L_80529C2: cyc -= 2; r0 = ldr16(r1 + 8);
L_80529C4: cyc -= 2; r1 = ldr32(r4 + 0);
L_80529C6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80529C8: cyc -= 2; ADDS(r0, r0, r1);
L_80529CA: cyc -= 2; r0 = ldr32(r0 + 0);
L_80529CC: cyc -= 2; w32(r5 + 8, r0);
L_80529CE: cyc -= 2; r0 = 0x81070E4u;
L_80529D0: cyc -= 2; ADDS(r0, r2, r0);
L_80529D2: cyc -= 2; r0 = ldr32(r0 + 0);
L_80529D4: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80529D6: cyc -= 2; ADDS(r0, r3, r0);
L_80529D8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80529DA: cyc -= 2; w32(r5 + 12, r0);
L_80529DC: cyc -= 2; r0 = 0x81027F8u;
L_80529DE: cyc -= 2; ADDS(r0, r2, r0);
L_80529E0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80529E2: cyc -= 2; w32(r5 + 16, r0);
L_80529E4: cyc -= 2; r0 = 0x80B6C84u;
L_80529E6: cyc -= 2; ADDS(r0, r2, r0);
L_80529E8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80529EA: cyc -= 2; w32(r5 + 20, r0);
L_80529EC: cyc -= 2; r0 = 0x8139EDCu;
L_80529EE: cyc -= 2; ADDS(r0, r2, r0);
L_80529F0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80529F2: cyc -= 2; ADDS(r0, r3, r0);
L_80529F4: cyc -= 2; r0 = ldr32(r0 + 0);
L_80529F6: cyc -= 2; w32(r5 + 24, r0);
L_80529F8: cyc -= 2; r0 = 0x80D4828u;
L_80529FA: cyc -= 2; ADDS(r2, r2, r0);
L_80529FC: cyc -= 2; r0 = ldr32(r2 + 0);
L_80529FE: cyc -= 2; CMP(r0, 0x0u);
L_8052A00: cyc -= 2; if (fz) goto L_8052A08;
L_8052A02: cyc -= 2; ADDS(r0, r3, r0);
L_8052A04: cyc -= 2; r0 = ldr32(r0 + 0);
L_8052A06: cyc -= 2; w32(r5 + 28, r0);
L_8052A08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052A0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3807(void)
{
    REGS();
    switch (pc) {
    case 0x8052A24u: goto L_8052A24;
    case 0x8052A26u: goto L_8052A26;
    case 0x8052A28u: goto L_8052A28;
    case 0x8052A2Au: goto L_8052A2A;
    case 0x8052A2Cu: goto L_8052A2C;
    case 0x8052A2Eu: goto L_8052A2E;
    default: goto bad;
    }
L_8052A24: cyc -= 2; r0 = 0x3000BF0u;
L_8052A26: cyc -= 2; r0 = rd8(r0 + 5);
L_8052A28: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8052A2A: cyc -= 2; r1 = 0x2033ACCu;
L_8052A2C: cyc -= 2; ADDS(r0, r0, r1);
L_8052A2E: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8052A30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3808(void)
{
    REGS();
    switch (pc) {
    case 0x8052A38u: goto L_8052A38;
    case 0x8052A3Au: goto L_8052A3A;
    case 0x8052A3Cu: goto L_8052A3C;
    case 0x8052A3Eu: goto L_8052A3E;
    case 0x8052A40u: goto L_8052A40;
    case 0x8052A42u: goto L_8052A42;
    case 0x8052A44u: goto L_8052A44;
    case 0x8052A46u: goto L_8052A46;
    case 0x8052A48u: goto L_8052A48;
    case 0x8052A4Au: goto L_8052A4A;
    case 0x8052A4Cu: goto L_8052A4C;
    case 0x8052A4Eu: goto L_8052A4E;
    case 0x8052A50u: goto L_8052A50;
    case 0x8052A52u: goto L_8052A52;
    case 0x8052A54u: goto L_8052A54;
    case 0x8052A56u: goto L_8052A56;
    case 0x8052A58u: goto L_8052A58;
    case 0x8052A5Au: goto L_8052A5A;
    case 0x8052A5Cu: goto L_8052A5C;
    case 0x8052A5Eu: goto L_8052A5E;
    case 0x8052A60u: goto L_8052A60;
    case 0x8052A62u: goto L_8052A62;
    case 0x8052A64u: goto L_8052A64;
    case 0x8052A66u: goto L_8052A66;
    case 0x8052A68u: goto L_8052A68;
    case 0x8052A6Au: goto L_8052A6A;
    case 0x8052A6Cu: goto L_8052A6C;
    case 0x8052A6Eu: goto L_8052A6E;
    case 0x8052A70u: goto L_8052A70;
    case 0x8052A72u: goto L_8052A72;
    case 0x8052A74u: goto L_8052A74;
    case 0x8052A76u: goto L_8052A76;
    case 0x8052A78u: goto L_8052A78;
    case 0x8052A7Au: goto L_8052A7A;
    default: goto bad;
    }
L_8052A38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8052A3A: cyc -= 2; r4 = 0x2034350u;
L_8052A3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8052A3E: cyc -= 2; r1 = 0xCCu; NZ(r1);
L_8052A40: cyc -= 2; r14 = 0x801CA44u;
L_8052A42: cyc -= 2; { u32 t = r14 + 3108; r14 = 0x8052A45u; pc = t & ~1u; goto out; }
L_8052A44: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8052A46: cyc -= 2; w8(r4 + 16, r0);
L_8052A48: cyc -= 2; w8(r4 + 17, r0);
L_8052A4A: cyc -= 2; w8(r4 + 18, r0);
L_8052A4C: cyc -= 2; w8(r4 + 19, r0);
L_8052A4E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8052A50: cyc -= 2; w16(r4 + 12, r0);
L_8052A52: cyc -= 2; r2 = 0x2033A90u;
L_8052A54: cyc -= 2; r1 = 0x8127468u;
L_8052A56: cyc -= 2; r0 = 0x3000BF0u;
L_8052A58: cyc -= 2; r0 = rd8(r0 + 4);
L_8052A5A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8052A5C: cyc -= 2; ADDS(r0, r0, r1);
L_8052A5E: cyc -= 2; r0 = rd8(r0 + 1);
L_8052A60: cyc -= 2; w8(r2 + 1, r0);
L_8052A62: cyc -= 2; r14 = 0x8048A66u;
L_8052A64: cyc -= 2; { u32 t = r14 + 4070; r14 = 0x8052A67u; pc = t & ~1u; goto out; }
L_8052A66: cyc -= 2; r14 = 0x807CA6Au;
L_8052A68: cyc -= 2; { u32 t = r14 + 2602; r14 = 0x8052A6Bu; pc = t & ~1u; goto out; }
L_8052A6A: cyc -= 2; r14 = 0x8053A6Eu;
L_8052A6C: cyc -= 2; { u32 t = r14 + 1614; r14 = 0x8052A6Fu; pc = t & ~1u; goto out; }
L_8052A6E: cyc -= 2; r14 = 0x8017A72u;
L_8052A70: cyc -= 2; { u32 t = r14 + 3222; r14 = 0x8052A73u; pc = t & ~1u; goto out; }
L_8052A72: cyc -= 2; r14 = 0x806EA76u;
L_8052A74: cyc -= 2; { u32 t = r14 + 814; r14 = 0x8052A77u; pc = t & ~1u; goto out; }
L_8052A76: cyc -= 2; r14 = 0x8052A7Au;
L_8052A78: cyc -= 2; { u32 t = r14 + 486; r14 = 0x8052A7Bu; pc = t & ~1u; goto out; }
L_8052A7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052A7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3809(void)
{
    REGS();
    switch (pc) {
    case 0x8052A8Cu: goto L_8052A8C;
    case 0x8052A8Eu: goto L_8052A8E;
    case 0x8052A90u: goto L_8052A90;
    case 0x8052A92u: goto L_8052A92;
    case 0x8052A94u: goto L_8052A94;
    case 0x8052A96u: goto L_8052A96;
    case 0x8052A98u: goto L_8052A98;
    case 0x8052A9Au: goto L_8052A9A;
    case 0x8052A9Cu: goto L_8052A9C;
    case 0x8052A9Eu: goto L_8052A9E;
    case 0x8052AA0u: goto L_8052AA0;
    case 0x8052AA2u: goto L_8052AA2;
    case 0x8052AA4u: goto L_8052AA4;
    case 0x8052AA6u: goto L_8052AA6;
    default: goto bad;
    }
L_8052A8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8052A8E: cyc -= 2; CMP(r0, 0x0u);
L_8052A90: cyc -= 2; if (fn == fv) goto L_8052A96;
L_8052A92: cyc -= 2; r0 = 0x3000BF0u;
L_8052A94: cyc -= 2; r0 = rd8(r0 + 4);
L_8052A96: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8052A98: cyc -= 2; r1 = 0x8127468u;
L_8052A9A: cyc -= 2; ADDS(r0, r0, r1);
L_8052A9C: cyc -= 2; r1 = 0x811DB9Cu;
L_8052A9E: cyc -= 2; r0 = rd8(r0 + 2);
L_8052AA0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8052AA2: cyc -= 2; ADDS(r0, r0, r1);
L_8052AA4: cyc -= 2; r0 = ldr16(r0 + 0);
L_8052AA6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052AA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3810(void)
{
    REGS();
    switch (pc) {
    case 0x8052AB4u: goto L_8052AB4;
    case 0x8052AB6u: goto L_8052AB6;
    case 0x8052AB8u: goto L_8052AB8;
    case 0x8052ABAu: goto L_8052ABA;
    case 0x8052ABCu: goto L_8052ABC;
    case 0x8052ABEu: goto L_8052ABE;
    case 0x8052AC0u: goto L_8052AC0;
    case 0x8052AC2u: goto L_8052AC2;
    case 0x8052AC4u: goto L_8052AC4;
    case 0x8052AC6u: goto L_8052AC6;
    case 0x8052AC8u: goto L_8052AC8;
    case 0x8052ACAu: goto L_8052ACA;
    case 0x8052ACCu: goto L_8052ACC;
    case 0x8052ACEu: goto L_8052ACE;
    case 0x8052AD0u: goto L_8052AD0;
    case 0x8052AD2u: goto L_8052AD2;
    case 0x8052AD4u: goto L_8052AD4;
    case 0x8052AD6u: goto L_8052AD6;
    case 0x8052AD8u: goto L_8052AD8;
    case 0x8052ADAu: goto L_8052ADA;
    case 0x8052ADCu: goto L_8052ADC;
    case 0x8052ADEu: goto L_8052ADE;
    case 0x8052AE0u: goto L_8052AE0;
    default: goto bad;
    }
L_8052AB4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8052AB6: cyc -= 2; r2 = 0x2033A90u;
L_8052AB8: cyc -= 2; r1 = rd8(r2 + 13);
L_8052ABA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8052ABC: cyc -= 2; r0 &= r1; NZ(r0);
L_8052ABE: cyc -= 2; CMP(r0, 0x0u);
L_8052AC0: cyc -= 2; if (fz) { pc = 0x8052B64u; goto out; }
L_8052AC2: cyc -= 2; r0 = 0x2034350u;
L_8052AC4: cyc -= 2; r0 = rd8(r0 + 0);
L_8052AC6: cyc -= 2; CMP(r0, 0x0u);
L_8052AC8: cyc -= 2; if (fz) { pc = 0x8052B64u; goto out; }
L_8052ACA: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8052ACC: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8052ACE: cyc -= 2; r0 = 0x3000BF0u;
L_8052AD0: cyc -= 2; r1 = rd8(r0 + 16);
L_8052AD2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8052AD4: cyc -= 2; CMP(r1, 0x1u);
L_8052AD6: cyc -= 2; if (fz) { pc = 0x8052AFAu; goto out; }
L_8052AD8: cyc -= 2; CMP(r1, 0x1u);
L_8052ADA: cyc -= 2; if (!fz && fn == fv) { pc = 0x8052AF0u; goto out; }
L_8052ADC: cyc -= 2; CMP(r1, 0x0u);
L_8052ADE: cyc -= 2; if (fz) { pc = 0x8052AFAu; goto out; }
L_8052AE0: cyc -= 2; { pc = 0x8052B0Au; goto out; }
    pc = 0x8052AE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3811(void)
{
    REGS();
    switch (pc) {
    case 0x8052AF0u: goto L_8052AF0;
    case 0x8052AF2u: goto L_8052AF2;
    case 0x8052AF4u: goto L_8052AF4;
    case 0x8052AF6u: goto L_8052AF6;
    case 0x8052AF8u: goto L_8052AF8;
    case 0x8052AFAu: goto L_8052AFA;
    case 0x8052AFCu: goto L_8052AFC;
    case 0x8052AFEu: goto L_8052AFE;
    case 0x8052B00u: goto L_8052B00;
    case 0x8052B02u: goto L_8052B02;
    case 0x8052B04u: goto L_8052B04;
    case 0x8052B06u: goto L_8052B06;
    case 0x8052B08u: goto L_8052B08;
    case 0x8052B0Au: goto L_8052B0A;
    case 0x8052B0Cu: goto L_8052B0C;
    case 0x8052B0Eu: goto L_8052B0E;
    case 0x8052B10u: goto L_8052B10;
    case 0x8052B12u: goto L_8052B12;
    case 0x8052B14u: goto L_8052B14;
    case 0x8052B16u: goto L_8052B16;
    case 0x8052B18u: goto L_8052B18;
    case 0x8052B1Au: goto L_8052B1A;
    case 0x8052B1Cu: goto L_8052B1C;
    case 0x8052B1Eu: goto L_8052B1E;
    case 0x8052B20u: goto L_8052B20;
    case 0x8052B22u: goto L_8052B22;
    case 0x8052B24u: goto L_8052B24;
    case 0x8052B26u: goto L_8052B26;
    case 0x8052B28u: goto L_8052B28;
    case 0x8052B2Au: goto L_8052B2A;
    case 0x8052B2Cu: goto L_8052B2C;
    case 0x8052B2Eu: goto L_8052B2E;
    case 0x8052B30u: goto L_8052B30;
    case 0x8052B32u: goto L_8052B32;
    case 0x8052B34u: goto L_8052B34;
    case 0x8052B36u: goto L_8052B36;
    case 0x8052B38u: goto L_8052B38;
    case 0x8052B3Au: goto L_8052B3A;
    case 0x8052B3Cu: goto L_8052B3C;
    case 0x8052B3Eu: goto L_8052B3E;
    case 0x8052B40u: goto L_8052B40;
    case 0x8052B42u: goto L_8052B42;
    case 0x8052B44u: goto L_8052B44;
    case 0x8052B46u: goto L_8052B46;
    case 0x8052B48u: goto L_8052B48;
    case 0x8052B4Au: goto L_8052B4A;
    case 0x8052B4Cu: goto L_8052B4C;
    case 0x8052B4Eu: goto L_8052B4E;
    case 0x8052B50u: goto L_8052B50;
    case 0x8052B52u: goto L_8052B52;
    case 0x8052B54u: goto L_8052B54;
    case 0x8052B56u: goto L_8052B56;
    case 0x8052B58u: goto L_8052B58;
    case 0x8052B5Au: goto L_8052B5A;
    case 0x8052B5Cu: goto L_8052B5C;
    case 0x8052B5Eu: goto L_8052B5E;
    case 0x8052B60u: goto L_8052B60;
    case 0x8052B62u: goto L_8052B62;
    case 0x8052B64u: goto L_8052B64;
    default: goto bad;
    }
L_8052AF0: cyc -= 2; CMP(r1, 0x2u);
L_8052AF2: cyc -= 2; if (fz) goto L_8052AFA;
L_8052AF4: cyc -= 2; CMP(r1, 0x3u);
L_8052AF6: cyc -= 2; if (fz) goto L_8052B02;
L_8052AF8: cyc -= 2; goto L_8052B0A;
L_8052AFA: cyc -= 2; r1 = 0x85Cu;
L_8052AFC: cyc -= 2; ADDS(r0, r2, r1);
L_8052AFE: cyc -= 2; r0 = ldr32(r0 + 0);
L_8052B00: cyc -= 2; r5 = ldr16(r0 + 2);
L_8052B02: cyc -= 2; r1 = 0x85Cu;
L_8052B04: cyc -= 2; ADDS(r0, r2, r1);
L_8052B06: cyc -= 2; r0 = ldr32(r0 + 0);
L_8052B08: cyc -= 2; r4 = ldr16(r0 + 0);
L_8052B0A: cyc -= 2; r0 = 0x85Cu;
L_8052B0C: cyc -= 2; ADDS(r2, r2, r0);
L_8052B0E: cyc -= 2; r1 = ldr32(r2 + 0);
L_8052B10: cyc -= 2; r0 = ldr16(r1 + 4);
L_8052B12: cyc -= 2; ADDS(r0, r0, r4);
L_8052B14: cyc -= 2; w16(r1 + 4, r0);
L_8052B16: cyc -= 2; r1 = ldr32(r2 + 0);
L_8052B18: cyc -= 2; r0 = ldr16(r1 + 6);
L_8052B1A: cyc -= 2; ADDS(r0, r0, r5);
L_8052B1C: cyc -= 2; w16(r1 + 6, r0);
L_8052B1E: cyc -= 2; r0 = ldr16(r3 + 6);
L_8052B20: cyc -= 2; ADDS(r0, r0, r4);
L_8052B22: cyc -= 2; w16(r3 + 6, r0);
L_8052B24: cyc -= 2; r0 = ldr16(r3 + 8);
L_8052B26: cyc -= 2; ADDS(r0, r0, r5);
L_8052B28: cyc -= 2; w16(r3 + 8, r0);
L_8052B2A: cyc -= 2; r0 = ldr16(r3 + 10);
L_8052B2C: cyc -= 2; ADDS(r0, r0, r4);
L_8052B2E: cyc -= 2; w16(r3 + 10, r0);
L_8052B30: cyc -= 2; r0 = ldr16(r3 + 12);
L_8052B32: cyc -= 2; ADDS(r0, r0, r5);
L_8052B34: cyc -= 2; w16(r3 + 12, r0);
L_8052B36: cyc -= 2; r2 = 0x3003D70u;
L_8052B38: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8052B3A: cyc -= 2; ADDS(r6, r6, 0x48u);
L_8052B3C: cyc -= 2; r1 = ldr32(r2 + 4);
L_8052B3E: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8052B40: cyc -= 2; ADDS(r3, r3, 0x8u);
L_8052B42: cyc -= 2; CMP(r1, r2);
L_8052B44: cyc -= 2; if (fz) goto L_8052B5E;
L_8052B46: cyc -= 2; r0 = rd8(r1 + 8);
L_8052B48: cyc -= 2; CMP(r0, 0x9u);
L_8052B4A: cyc -= 2; if (fz) goto L_8052B58;
L_8052B4C: cyc -= 2; r0 = ldr16(r1 + 46);
L_8052B4E: cyc -= 2; ADDS(r0, r0, r4);
L_8052B50: cyc -= 2; w16(r1 + 46, r0);
L_8052B52: cyc -= 2; r0 = ldr16(r1 + 50);
L_8052B54: cyc -= 2; ADDS(r0, r0, r5);
L_8052B56: cyc -= 2; w16(r1 + 50, r0);
L_8052B58: cyc -= 2; r1 = ldr32(r1 + 4);
L_8052B5A: cyc -= 2; CMP(r1, r2);
L_8052B5C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8052B46u; goto out; } goto L_8052B46; }
L_8052B5E: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8052B60: cyc -= 2; CMP(r2, r6);
L_8052B62: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8052B3Cu; goto out; } goto L_8052B3C; }
L_8052B64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052B66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3812(void)
{
    REGS();
    switch (pc) {
    case 0x8052B70u: goto L_8052B70;
    case 0x8052B72u: goto L_8052B72;
    case 0x8052B74u: goto L_8052B74;
    case 0x8052B76u: goto L_8052B76;
    case 0x8052B78u: goto L_8052B78;
    case 0x8052B7Au: goto L_8052B7A;
    case 0x8052B7Cu: goto L_8052B7C;
    case 0x8052B7Eu: goto L_8052B7E;
    case 0x8052B80u: goto L_8052B80;
    case 0x8052B82u: goto L_8052B82;
    case 0x8052B84u: goto L_8052B84;
    default: goto bad;
    }
L_8052B70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8052B72: cyc -= 2; r14 = 0x8052B76u;
L_8052B74: cyc -= 2; { u32 t = r14 + 22; r14 = 0x8052B77u; pc = t & ~1u; goto out; }
L_8052B76: cyc -= 2; r1 = 0x3000BF0u;
L_8052B78: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8052B7A: cyc -= 2; w32(r1 + 48, r0);
L_8052B7C: cyc -= 2; r14 = 0x807BB80u;
L_8052B7E: cyc -= 2; { u32 t = r14 + 1796; r14 = 0x8052B81u; pc = t & ~1u; goto out; }
L_8052B80: cyc -= 2; r14 = 0x807BB84u;
L_8052B82: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x8052B85u; pc = t & ~1u; goto out; }
L_8052B84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052B86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3813(void)
{
    REGS();
    switch (pc) {
    case 0x8052B8Cu: goto L_8052B8C;
    case 0x8052B8Eu: goto L_8052B8E;
    case 0x8052B90u: goto L_8052B90;
    case 0x8052B92u: goto L_8052B92;
    case 0x8052B94u: goto L_8052B94;
    case 0x8052B96u: goto L_8052B96;
    case 0x8052B98u: goto L_8052B98;
    case 0x8052B9Au: goto L_8052B9A;
    case 0x8052B9Cu: goto L_8052B9C;
    case 0x8052B9Eu: goto L_8052B9E;
    case 0x8052BA0u: goto L_8052BA0;
    case 0x8052BA2u: goto L_8052BA2;
    case 0x8052BA4u: goto L_8052BA4;
    case 0x8052BA6u: goto L_8052BA6;
    case 0x8052BA8u: goto L_8052BA8;
    case 0x8052BAAu: goto L_8052BAA;
    case 0x8052BACu: goto L_8052BAC;
    case 0x8052BAEu: goto L_8052BAE;
    case 0x8052BB0u: goto L_8052BB0;
    case 0x8052BB2u: goto L_8052BB2;
    case 0x8052BB4u: goto L_8052BB4;
    case 0x8052BB6u: goto L_8052BB6;
    case 0x8052BB8u: goto L_8052BB8;
    case 0x8052BBAu: goto L_8052BBA;
    case 0x8052BBCu: goto L_8052BBC;
    case 0x8052BBEu: goto L_8052BBE;
    case 0x8052BC0u: goto L_8052BC0;
    case 0x8052BC2u: goto L_8052BC2;
    case 0x8052BC4u: goto L_8052BC4;
    case 0x8052BC6u: goto L_8052BC6;
    case 0x8052BC8u: goto L_8052BC8;
    case 0x8052BCAu: goto L_8052BCA;
    case 0x8052BCCu: goto L_8052BCC;
    case 0x8052BCEu: goto L_8052BCE;
    case 0x8052BD0u: goto L_8052BD0;
    case 0x8052BD2u: goto L_8052BD2;
    case 0x8052BD4u: goto L_8052BD4;
    case 0x8052BD6u: goto L_8052BD6;
    case 0x8052BD8u: goto L_8052BD8;
    case 0x8052BDAu: goto L_8052BDA;
    case 0x8052BDCu: goto L_8052BDC;
    case 0x8052BDEu: goto L_8052BDE;
    case 0x8052BE0u: goto L_8052BE0;
    case 0x8052BE2u: goto L_8052BE2;
    case 0x8052BE4u: goto L_8052BE4;
    case 0x8052BE6u: goto L_8052BE6;
    case 0x8052BE8u: goto L_8052BE8;
    case 0x8052BEAu: goto L_8052BEA;
    case 0x8052BECu: goto L_8052BEC;
    case 0x8052BEEu: goto L_8052BEE;
    case 0x8052BF0u: goto L_8052BF0;
    case 0x8052BF2u: goto L_8052BF2;
    case 0x8052BF4u: goto L_8052BF4;
    case 0x8052BF6u: goto L_8052BF6;
    case 0x8052BF8u: goto L_8052BF8;
    case 0x8052BFAu: goto L_8052BFA;
    case 0x8052BFCu: goto L_8052BFC;
    case 0x8052BFEu: goto L_8052BFE;
    case 0x8052C00u: goto L_8052C00;
    default: goto bad;
    }
L_8052B8C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8052B8E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8052B90: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8052B92: cyc -= 2; r14 = 0x807FB96u;
L_8052B94: cyc -= 2; { u32 t = r14 + 1202; r14 = 0x8052B97u; pc = t & ~1u; goto out; }
L_8052B96: cyc -= 2; r14 = 0x8018B9Au;
L_8052B98: cyc -= 2; { u32 t = r14 + 3142; r14 = 0x8052B9Bu; pc = t & ~1u; goto out; }
L_8052B9A: cyc -= 2; r0 = 0x3000BF0u;
L_8052B9C: cyc -= 2; w8(r0 + 4, r6);
L_8052B9E: cyc -= 2; w8(r0 + 5, r4);
L_8052BA0: cyc -= 2; r1 = 0x3000F50u;
L_8052BA2: cyc -= 2; r0 = 0xBAu; NZ(r0);
L_8052BA4: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8052BA6: cyc -= 2; w16(r1 + 0, r0);
L_8052BA8: cyc -= 2; r5 = 0x20342CCu;
L_8052BAA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8052BAC: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8052BAE: cyc -= 2; r14 = 0x801CBB2u;
L_8052BB0: cyc -= 2; { u32 t = r14 + 2742; r14 = 0x8052BB3u; pc = t & ~1u; goto out; }
L_8052BB2: cyc -= 2; w32(r5 + 32, r5);
L_8052BB4: cyc -= 2; r0 = 0x811D95Cu;
L_8052BB6: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r6 = v << 2; NZ(r6); }
L_8052BB8: cyc -= 2; ADDS(r0, r6, r0);
L_8052BBA: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8052BBC: cyc -= 2; ADDS(r4, r2, r4);
L_8052BBE: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8052BC0: cyc -= 2; r0 = ldr32(r0 + 0);
L_8052BC2: cyc -= 2; ADDS(r0, r0, r4);
L_8052BC4: cyc -= 2; r1 = ldr16(r0 + 0);
L_8052BC6: cyc -= 2; w16(r5 + 4, r1);
L_8052BC8: cyc -= 2; r1 = ldr16(r0 + 2);
L_8052BCA: cyc -= 2; w16(r5 + 6, r1);
L_8052BCC: cyc -= 2; r1 = ldr16(r0 + 4);
L_8052BCE: cyc -= 2; w16(r5 + 0, r1);
L_8052BD0: cyc -= 2; r1 = ldr16(r0 + 6);
L_8052BD2: cyc -= 2; w16(r5 + 2, r1);
L_8052BD4: cyc -= 2; r1 = 0x8101BC8u;
L_8052BD6: cyc -= 2; ADDS(r1, r6, r1);
L_8052BD8: cyc -= 2; r0 = ldr16(r0 + 8);
L_8052BDA: cyc -= 2; r1 = ldr32(r1 + 0);
L_8052BDC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8052BDE: cyc -= 2; ADDS(r0, r0, r1);
L_8052BE0: cyc -= 2; r0 = ldr32(r0 + 0);
L_8052BE2: cyc -= 2; w32(r5 + 8, r0);
L_8052BE4: cyc -= 2; r0 = 0x81070E4u;
L_8052BE6: cyc -= 2; ADDS(r0, r6, r0);
L_8052BE8: cyc -= 2; r0 = ldr32(r0 + 0);
L_8052BEA: cyc -= 2; ADDS(r2, r2, r0);
L_8052BEC: cyc -= 2; r0 = ldr32(r2 + 0);
L_8052BEE: cyc -= 2; w32(r5 + 12, r0);
L_8052BF0: cyc -= 2; r0 = 0x81027F8u;
L_8052BF2: cyc -= 2; ADDS(r0, r6, r0);
L_8052BF4: cyc -= 2; r0 = ldr32(r0 + 0);
L_8052BF6: cyc -= 2; w32(r5 + 16, r0);
L_8052BF8: cyc -= 2; r0 = 0x80B6C84u;
L_8052BFA: cyc -= 2; ADDS(r6, r6, r0);
L_8052BFC: cyc -= 2; r0 = ldr32(r6 + 0);
L_8052BFE: cyc -= 2; w32(r5 + 20, r0);
L_8052C00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052C02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3814(void)
{
    REGS();
    switch (pc) {
    case 0x8052C24u: goto L_8052C24;
    case 0x8052C26u: goto L_8052C26;
    case 0x8052C28u: goto L_8052C28;
    case 0x8052C2Au: goto L_8052C2A;
    case 0x8052C2Cu: goto L_8052C2C;
    case 0x8052C2Eu: goto L_8052C2E;
    case 0x8052C30u: goto L_8052C30;
    case 0x8052C32u: goto L_8052C32;
    case 0x8052C34u: goto L_8052C34;
    case 0x8052C36u: goto L_8052C36;
    case 0x8052C38u: goto L_8052C38;
    case 0x8052C3Au: goto L_8052C3A;
    case 0x8052C3Cu: goto L_8052C3C;
    case 0x8052C3Eu: goto L_8052C3E;
    case 0x8052C40u: goto L_8052C40;
    case 0x8052C42u: goto L_8052C42;
    default: goto bad;
    }
L_8052C24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8052C26: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8052C28: cyc -= 2; r2 = 0x2034350u;
L_8052C2A: cyc -= 2; r3 = 0xCu; NZ(r3);
L_8052C2C: cyc -= 2; r0 = ldrsh(r2 + r3);
L_8052C2E: cyc -= 2; ADDS(r1, r1, r0);
L_8052C30: cyc -= 2; CMP(r1, 0x0u);
L_8052C32: cyc -= 2; if (fn == fv) goto L_8052C36;
L_8052C34: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8052C36: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8052C38: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8052C3A: cyc -= 2; CMP(r1, r0);
L_8052C3C: cyc -= 2; if (fz || fn != fv) goto L_8052C40;
L_8052C3E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8052C40: cyc -= 2; w16(r2 + 12, r1);
L_8052C42: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052C44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3815(void)
{
    REGS();
    switch (pc) {
    case 0x8052C48u: goto L_8052C48;
    case 0x8052C4Au: goto L_8052C4A;
    case 0x8052C4Cu: goto L_8052C4C;
    case 0x8052C4Eu: goto L_8052C4E;
    case 0x8052C50u: goto L_8052C50;
    case 0x8052C52u: goto L_8052C52;
    case 0x8052C54u: goto L_8052C54;
    default: goto bad;
    }
L_8052C48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8052C4A: cyc -= 2; r0 = 0x80FC03Cu;
L_8052C4C: cyc -= 2; r1 = 0x30010ECu;
L_8052C4E: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8052C50: cyc -= 2; r14 = 0x801CC54u;
L_8052C52: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x8052C55u; pc = t & ~1u; goto out; }
L_8052C54: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052C56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3816(void)
{
    REGS();
    switch (pc) {
    case 0x8052C60u: goto L_8052C60;
    case 0x8052C62u: goto L_8052C62;
    case 0x8052C64u: goto L_8052C64;
    case 0x8052C66u: goto L_8052C66;
    case 0x8052C68u: goto L_8052C68;
    case 0x8052C6Au: goto L_8052C6A;
    case 0x8052C6Cu: goto L_8052C6C;
    case 0x8052C6Eu: goto L_8052C6E;
    case 0x8052C70u: goto L_8052C70;
    case 0x8052C72u: goto L_8052C72;
    case 0x8052C74u: goto L_8052C74;
    case 0x8052C76u: goto L_8052C76;
    case 0x8052C78u: goto L_8052C78;
    case 0x8052C7Au: goto L_8052C7A;
    case 0x8052C7Cu: goto L_8052C7C;
    case 0x8052C7Eu: goto L_8052C7E;
    case 0x8052C80u: goto L_8052C80;
    case 0x8052C82u: goto L_8052C82;
    case 0x8052C84u: goto L_8052C84;
    case 0x8052C86u: goto L_8052C86;
    case 0x8052C88u: goto L_8052C88;
    case 0x8052C8Au: goto L_8052C8A;
    case 0x8052C8Cu: goto L_8052C8C;
    case 0x8052C8Eu: goto L_8052C8E;
    case 0x8052C90u: goto L_8052C90;
    case 0x8052C92u: goto L_8052C92;
    case 0x8052C94u: goto L_8052C94;
    case 0x8052C96u: goto L_8052C96;
    case 0x8052C98u: goto L_8052C98;
    case 0x8052C9Au: goto L_8052C9A;
    case 0x8052C9Cu: goto L_8052C9C;
    case 0x8052C9Eu: goto L_8052C9E;
    case 0x8052CA0u: goto L_8052CA0;
    case 0x8052CA2u: goto L_8052CA2;
    case 0x8052CA4u: goto L_8052CA4;
    case 0x8052CA6u: goto L_8052CA6;
    case 0x8052CA8u: goto L_8052CA8;
    case 0x8052CAAu: goto L_8052CAA;
    case 0x8052CACu: goto L_8052CAC;
    case 0x8052CAEu: goto L_8052CAE;
    case 0x8052CB0u: goto L_8052CB0;
    case 0x8052CB2u: goto L_8052CB2;
    case 0x8052CB4u: goto L_8052CB4;
    case 0x8052CB6u: goto L_8052CB6;
    case 0x8052CB8u: goto L_8052CB8;
    case 0x8052CBAu: goto L_8052CBA;
    case 0x8052CBCu: goto L_8052CBC;
    case 0x8052CBEu: goto L_8052CBE;
    case 0x8052CC0u: goto L_8052CC0;
    case 0x8052CC2u: goto L_8052CC2;
    case 0x8052CC4u: goto L_8052CC4;
    case 0x8052CC6u: goto L_8052CC6;
    case 0x8052CC8u: goto L_8052CC8;
    case 0x8052CCAu: goto L_8052CCA;
    case 0x8052CCCu: goto L_8052CCC;
    case 0x8052CCEu: goto L_8052CCE;
    case 0x8052CD0u: goto L_8052CD0;
    case 0x8052CD2u: goto L_8052CD2;
    case 0x8052CD4u: goto L_8052CD4;
    default: goto bad;
    }
L_8052C60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8052C62: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8052C64: cyc -= 2; r5 = 0xC0u; NZ(r5);
L_8052C66: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_8052C68: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8052C6A: cyc -= 2; r1 = 0x78u; NZ(r1);
L_8052C6C: cyc -= 2; r14 = 0x807BC70u;
L_8052C6E: cyc -= 2; { u32 t = r14 + 2244; r14 = 0x8052C71u; pc = t & ~1u; goto out; }
L_8052C70: cyc -= 2; CMP(r0, 0x0u);
L_8052C72: cyc -= 2; if (fz) goto L_8052C78;
L_8052C74: cyc -= 2; r4 = 0x9u; NZ(r4);
L_8052C76: cyc -= 2; goto L_8052CD0;
L_8052C78: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8052C7A: cyc -= 2; r14 = 0x807BC7Eu;
L_8052C7C: cyc -= 2; { u32 t = r14 + 2518; r14 = 0x8052C7Fu; pc = t & ~1u; goto out; }
L_8052C7E: cyc -= 2; CMP(r0, 0x0u);
L_8052C80: cyc -= 2; if (fz) goto L_8052C86;
L_8052C82: cyc -= 2; r4 = 0x8u; NZ(r4);
L_8052C84: cyc -= 2; goto L_8052CD0;
L_8052C86: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8052C88: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8052C8A: cyc -= 2; r14 = 0x807BC8Eu;
L_8052C8C: cyc -= 2; { u32 t = r14 + 2214; r14 = 0x8052C8Fu; pc = t & ~1u; goto out; }
L_8052C8E: cyc -= 2; CMP(r0, 0x0u);
L_8052C90: cyc -= 2; if (fz) goto L_8052C96;
L_8052C92: cyc -= 2; r4 = 0x7u; NZ(r4);
L_8052C94: cyc -= 2; goto L_8052CD0;
L_8052C96: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8052C98: cyc -= 2; r14 = 0x807BC9Cu;
L_8052C9A: cyc -= 2; { u32 t = r14 + 2488; r14 = 0x8052C9Du; pc = t & ~1u; goto out; }
L_8052C9C: cyc -= 2; CMP(r0, 0x0u);
L_8052C9E: cyc -= 2; if (fz) goto L_8052CA4;
L_8052CA0: cyc -= 2; r4 = 0x6u; NZ(r4);
L_8052CA2: cyc -= 2; goto L_8052CD0;
L_8052CA4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8052CA6: cyc -= 2; r14 = 0x807BCAAu;
L_8052CA8: cyc -= 2; { u32 t = r14 + 2474; r14 = 0x8052CABu; pc = t & ~1u; goto out; }
L_8052CAA: cyc -= 2; CMP(r0, 0x0u);
L_8052CAC: cyc -= 2; if (fz) goto L_8052CB2;
L_8052CAE: cyc -= 2; r4 = 0x5u; NZ(r4);
L_8052CB0: cyc -= 2; goto L_8052CD0;
L_8052CB2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8052CB4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8052CB6: cyc -= 2; r1 = 0x9Bu; NZ(r1);
L_8052CB8: cyc -= 2; r14 = 0x807BCBCu;
L_8052CBA: cyc -= 2; { u32 t = r14 + 2168; r14 = 0x8052CBDu; pc = t & ~1u; goto out; }
L_8052CBC: cyc -= 2; CMP(r0, 0x0u);
L_8052CBE: cyc -= 2; if (fz) goto L_8052CC4;
L_8052CC0: cyc -= 2; r4 = 0x4u; NZ(r4);
L_8052CC2: cyc -= 2; goto L_8052CD0;
L_8052CC4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8052CC6: cyc -= 2; r14 = 0x807BCCAu;
L_8052CC8: cyc -= 2; { u32 t = r14 + 2442; r14 = 0x8052CCBu; pc = t & ~1u; goto out; }
L_8052CCA: cyc -= 2; CMP(r0, 0x0u);
L_8052CCC: cyc -= 2; if (fz) goto L_8052CD0;
L_8052CCE: cyc -= 2; r4 = 0x2u; NZ(r4);
L_8052CD0: cyc -= 2; r0 = 0x2002A40u;
L_8052CD2: cyc -= 2; w8(r0 + 8, r4);
L_8052CD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052CD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3817(void)
{
    REGS();
    switch (pc) {
    case 0x8052CDCu: goto L_8052CDC;
    case 0x8052CDEu: goto L_8052CDE;
    case 0x8052CE0u: goto L_8052CE0;
    case 0x8052CE2u: goto L_8052CE2;
    case 0x8052CE4u: goto L_8052CE4;
    case 0x8052CE6u: goto L_8052CE6;
    case 0x8052CE8u: goto L_8052CE8;
    case 0x8052CEAu: goto L_8052CEA;
    case 0x8052CECu: goto L_8052CEC;
    case 0x8052CEEu: goto L_8052CEE;
    case 0x8052CF0u: goto L_8052CF0;
    case 0x8052CF2u: goto L_8052CF2;
    case 0x8052CF4u: goto L_8052CF4;
    case 0x8052CF6u: goto L_8052CF6;
    case 0x8052CF8u: goto L_8052CF8;
    case 0x8052CFAu: goto L_8052CFA;
    case 0x8052CFCu: goto L_8052CFC;
    case 0x8052CFEu: goto L_8052CFE;
    case 0x8052D00u: goto L_8052D00;
    case 0x8052D02u: goto L_8052D02;
    case 0x8052D04u: goto L_8052D04;
    case 0x8052D06u: goto L_8052D06;
    default: goto bad;
    }
L_8052CDC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8052CDE: cyc -= 2; r0 = 0x51u; NZ(r0);
L_8052CE0: cyc -= 2; r14 = 0x807BCE4u;
L_8052CE2: cyc -= 2; { u32 t = r14 + 2416; r14 = 0x8052CE5u; pc = t & ~1u; goto out; }
L_8052CE4: cyc -= 2; CMP(r0, 0x0u);
L_8052CE6: cyc -= 2; if (fz) goto L_8052CEC;
L_8052CE8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8052CEA: cyc -= 2; goto L_8052D06;
L_8052CEC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8052CEE: cyc -= 2; r0 = 0x2033A90u;
L_8052CF0: cyc -= 2; r2 = rd8(r0 + 1);
L_8052CF2: cyc -= 2; CMP(r2, 0x0u);
L_8052CF4: cyc -= 2; if (fz) goto L_8052D04;
L_8052CF6: cyc -= 2; r0 = 0x30010A0u;
L_8052CF8: cyc -= 2; ADDS(r0, r0, 0x2Eu);
L_8052CFA: cyc -= 2; r1 = rd8(r0 + 0);
L_8052CFC: cyc -= 2; r1 ^= r2; NZ(r1);
L_8052CFE: cyc -= 2; SUBS(r0, 0u, r1);
L_8052D00: cyc -= 2; r0 |= r1; NZ(r0);
L_8052D02: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_8052D04: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8052D06: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052D08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3818(void)
{
    REGS();
    switch (pc) {
    case 0x8052D10u: goto L_8052D10;
    case 0x8052D12u: goto L_8052D12;
    case 0x8052D14u: goto L_8052D14;
    case 0x8052D16u: goto L_8052D16;
    case 0x8052D18u: goto L_8052D18;
    case 0x8052D1Au: goto L_8052D1A;
    case 0x8052D1Cu: goto L_8052D1C;
    case 0x8052D1Eu: goto L_8052D1E;
    case 0x8052D20u: goto L_8052D20;
    case 0x8052D22u: goto L_8052D22;
    case 0x8052D24u: goto L_8052D24;
    case 0x8052D26u: goto L_8052D26;
    case 0x8052D28u: goto L_8052D28;
    case 0x8052D2Au: goto L_8052D2A;
    case 0x8052D2Cu: goto L_8052D2C;
    case 0x8052D2Eu: goto L_8052D2E;
    case 0x8052D30u: goto L_8052D30;
    case 0x8052D32u: goto L_8052D32;
    case 0x8052D34u: goto L_8052D34;
    case 0x8052D36u: goto L_8052D36;
    case 0x8052D38u: goto L_8052D38;
    case 0x8052D3Au: goto L_8052D3A;
    case 0x8052D3Cu: goto L_8052D3C;
    case 0x8052D3Eu: goto L_8052D3E;
    case 0x8052D40u: goto L_8052D40;
    case 0x8052D42u: goto L_8052D42;
    case 0x8052D44u: goto L_8052D44;
    case 0x8052D46u: goto L_8052D46;
    case 0x8052D48u: goto L_8052D48;
    case 0x8052D4Au: goto L_8052D4A;
    case 0x8052D4Cu: goto L_8052D4C;
    case 0x8052D4Eu: goto L_8052D4E;
    case 0x8052D50u: goto L_8052D50;
    case 0x8052D52u: goto L_8052D52;
    case 0x8052D54u: goto L_8052D54;
    case 0x8052D56u: goto L_8052D56;
    case 0x8052D58u: goto L_8052D58;
    case 0x8052D5Au: goto L_8052D5A;
    case 0x8052D5Cu: goto L_8052D5C;
    case 0x8052D5Eu: goto L_8052D5E;
    case 0x8052D60u: goto L_8052D60;
    case 0x8052D62u: goto L_8052D62;
    case 0x8052D64u: goto L_8052D64;
    case 0x8052D66u: goto L_8052D66;
    case 0x8052D68u: goto L_8052D68;
    case 0x8052D6Au: goto L_8052D6A;
    case 0x8052D6Cu: goto L_8052D6C;
    case 0x8052D6Eu: goto L_8052D6E;
    case 0x8052D70u: goto L_8052D70;
    case 0x8052D72u: goto L_8052D72;
    case 0x8052D74u: goto L_8052D74;
    case 0x8052D76u: goto L_8052D76;
    case 0x8052D78u: goto L_8052D78;
    case 0x8052D7Au: goto L_8052D7A;
    case 0x8052D7Cu: goto L_8052D7C;
    case 0x8052D7Eu: goto L_8052D7E;
    default: goto bad;
    }
L_8052D10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8052D12: cyc -= 2; r14 = 0x8051D16u;
L_8052D14: cyc -= 2; { u32 t = r14 + 4038; r14 = 0x8052D17u; pc = t & ~1u; goto out; }
L_8052D16: cyc -= 2; CMP(r0, 0x0u);
L_8052D18: cyc -= 2; if (fz) goto L_8052D7E;
L_8052D1A: cyc -= 2; r0 = 0x30010A0u;
L_8052D1C: cyc -= 2; r5 = 0x2033A90u;
L_8052D1E: cyc -= 2; r1 = rd8(r5 + 1);
L_8052D20: cyc -= 2; ADDS(r0, r0, 0x2Eu);
L_8052D22: cyc -= 2; w8(r0 + 0, r1);
L_8052D24: cyc -= 2; r0 = 0x15u; NZ(r0);
L_8052D26: cyc -= 2; r14 = 0x807BD2Au;
L_8052D28: cyc -= 2; { u32 t = r14 + 2346; r14 = 0x8052D2Bu; pc = t & ~1u; goto out; }
L_8052D2A: cyc -= 2; CMP(r0, 0x0u);
L_8052D2C: cyc -= 2; if (fz) goto L_8052D7E;
L_8052D2E: cyc -= 2; r0 = 0x51u; NZ(r0);
L_8052D30: cyc -= 2; r14 = 0x807BD34u;
L_8052D32: cyc -= 2; { u32 t = r14 + 2336; r14 = 0x8052D35u; pc = t & ~1u; goto out; }
L_8052D34: cyc -= 2; CMP(r0, 0x0u);
L_8052D36: cyc -= 2; if (!fz) goto L_8052D74;
L_8052D38: cyc -= 2; r14 = 0x805DD3Cu;
L_8052D3A: cyc -= 2; { u32 t = r14 + 1568; r14 = 0x8052D3Du; pc = t & ~1u; goto out; }
L_8052D3C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8052D3E: cyc -= 2; CMP(r4, 0x0u);
L_8052D40: cyc -= 2; if (fz) goto L_8052D74;
L_8052D42: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8052D44: cyc -= 2; w8(r4 + 8, r0);
L_8052D46: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8052D48: cyc -= 2; w8(r4 + 9, r0);
L_8052D4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8052D4C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8052D4E: cyc -= 2; r14 = 0x805DD52u;
L_8052D50: cyc -= 2; { u32 t = r14 + 1890; r14 = 0x8052D53u; pc = t & ~1u; goto out; }
L_8052D52: cyc -= 2; r0 = 0x2034350u;
L_8052D54: cyc -= 2; r0 = rd8(r0 + 0);
L_8052D56: cyc -= 2; CMP(r0, 0x0u);
L_8052D58: cyc -= 2; if (!fz) goto L_8052D74;
L_8052D5A: cyc -= 2; r0 = 0x2002AA0u;
L_8052D5C: cyc -= 2; r1 = rd8(r5 + 1);
L_8052D5E: cyc -= 2; r14 = 0x801CD62u;
L_8052D60: cyc -= 2; { u32 t = r14 + 2174; r14 = 0x8052D63u; pc = t & ~1u; goto out; }
L_8052D62: cyc -= 2; CMP(r0, 0x0u);
L_8052D64: cyc -= 2; if (!fz) goto L_8052D74;
L_8052D66: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8052D68: cyc -= 2; w8(r4 + 11, r0);
L_8052D6A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8052D6C: cyc -= 2; r14 = 0x8077D70u;
L_8052D6E: cyc -= 2; { u32 t = r14 + 1868; r14 = 0x8052D71u; pc = t & ~1u; goto out; }
L_8052D70: cyc -= 2; r14 = 0x805DD74u;
L_8052D72: cyc -= 2; { u32 t = r14 + 700; r14 = 0x8052D75u; pc = t & ~1u; goto out; }
L_8052D74: cyc -= 2; r0 = 0x2002AA0u;
L_8052D76: cyc -= 2; r1 = 0x2033A90u;
L_8052D78: cyc -= 2; r1 = rd8(r1 + 1);
L_8052D7A: cyc -= 2; r14 = 0x801CD7Eu;
L_8052D7C: cyc -= 2; { u32 t = r14 + 2166; r14 = 0x8052D7Fu; pc = t & ~1u; goto out; }
L_8052D7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052D80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3819(void)
{
    REGS();
    switch (pc) {
    case 0x8052D90u: goto L_8052D90;
    case 0x8052D92u: goto L_8052D92;
    case 0x8052D94u: goto L_8052D94;
    case 0x8052D96u: goto L_8052D96;
    case 0x8052D98u: goto L_8052D98;
    case 0x8052D9Au: goto L_8052D9A;
    case 0x8052D9Cu: goto L_8052D9C;
    case 0x8052D9Eu: goto L_8052D9E;
    case 0x8052DA0u: goto L_8052DA0;
    case 0x8052DA2u: goto L_8052DA2;
    case 0x8052DA4u: goto L_8052DA4;
    case 0x8052DA6u: goto L_8052DA6;
    case 0x8052DA8u: goto L_8052DA8;
    case 0x8052DAAu: goto L_8052DAA;
    case 0x8052DACu: goto L_8052DAC;
    case 0x8052DAEu: goto L_8052DAE;
    case 0x8052DB0u: goto L_8052DB0;
    case 0x8052DB2u: goto L_8052DB2;
    case 0x8052DB4u: goto L_8052DB4;
    case 0x8052DB6u: goto L_8052DB6;
    case 0x8052DB8u: goto L_8052DB8;
    case 0x8052DBAu: goto L_8052DBA;
    case 0x8052DBCu: goto L_8052DBC;
    case 0x8052DBEu: goto L_8052DBE;
    case 0x8052DC0u: goto L_8052DC0;
    case 0x8052DC2u: goto L_8052DC2;
    case 0x8052DC4u: goto L_8052DC4;
    case 0x8052DC6u: goto L_8052DC6;
    case 0x8052DC8u: goto L_8052DC8;
    case 0x8052DCAu: goto L_8052DCA;
    case 0x8052DCCu: goto L_8052DCC;
    case 0x8052DCEu: goto L_8052DCE;
    case 0x8052DD0u: goto L_8052DD0;
    default: goto bad;
    }
L_8052D90: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8052D92: cyc -= 2; r1 = 0x3003F80u;
L_8052D94: cyc -= 2; r4 = 0x3001160u;
L_8052D96: cyc -= 2; r0 = ldr16(r4 + 46);
L_8052D98: cyc -= 2; w16(r1 + 22, r0);
L_8052D9A: cyc -= 2; r0 = ldr16(r4 + 50);
L_8052D9C: cyc -= 2; w16(r1 + 24, r0);
L_8052D9E: cyc -= 2; r14 = 0x8051DA2u;
L_8052DA0: cyc -= 2; { u32 t = r14 + 3898; r14 = 0x8052DA3u; pc = t & ~1u; goto out; }
L_8052DA2: cyc -= 2; CMP(r0, 0x0u);
L_8052DA4: cyc -= 2; if (fz) goto L_8052DD0;
L_8052DA6: cyc -= 2; r5 = 0x30010ACu;
L_8052DA8: cyc -= 2; r1 = 0x2002AC8u;
L_8052DAA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8052DAC: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8052DAE: cyc -= 2; r14 = 0x801CDB2u;
L_8052DB0: cyc -= 2; { u32 t = r14 + 2290; r14 = 0x8052DB3u; pc = t & ~1u; goto out; }
L_8052DB2: cyc -= 2; r14 = 0x8051DB6u;
L_8052DB4: cyc -= 2; { u32 t = r14 + 1222; r14 = 0x8052DB7u; pc = t & ~1u; goto out; }
L_8052DB6: cyc -= 2; CMP(r0, 0x0u);
L_8052DB8: cyc -= 2; if (fz) goto L_8052DD0;
L_8052DBA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8052DBC: cyc -= 2; SUBS(r1, r1, 0xCu);
L_8052DBE: cyc -= 2; r2 = 0x3000BF0u;
L_8052DC0: cyc -= 2; r0 = rd8(r2 + 4);
L_8052DC2: cyc -= 2; w8(r1 + 22, r0);
L_8052DC4: cyc -= 2; r0 = rd8(r2 + 5);
L_8052DC6: cyc -= 2; w8(r1 + 23, r0);
L_8052DC8: cyc -= 2; r0 = ldr16(r4 + 46);
L_8052DCA: cyc -= 2; w16(r1 + 24, r0);
L_8052DCC: cyc -= 2; r0 = ldr16(r4 + 50);
L_8052DCE: cyc -= 2; w16(r1 + 26, r0);
L_8052DD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052DD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3820(void)
{
    REGS();
    switch (pc) {
    case 0x8052DE8u: goto L_8052DE8;
    case 0x8052DEAu: goto L_8052DEA;
    case 0x8052DECu: goto L_8052DEC;
    case 0x8052DEEu: goto L_8052DEE;
    case 0x8052DF0u: goto L_8052DF0;
    case 0x8052DF2u: goto L_8052DF2;
    case 0x8052DF4u: goto L_8052DF4;
    case 0x8052DF6u: goto L_8052DF6;
    case 0x8052DF8u: goto L_8052DF8;
    case 0x8052DFAu: goto L_8052DFA;
    case 0x8052DFCu: goto L_8052DFC;
    case 0x8052DFEu: goto L_8052DFE;
    case 0x8052E00u: goto L_8052E00;
    case 0x8052E02u: goto L_8052E02;
    case 0x8052E04u: goto L_8052E04;
    case 0x8052E06u: goto L_8052E06;
    case 0x8052E08u: goto L_8052E08;
    case 0x8052E0Au: goto L_8052E0A;
    case 0x8052E0Cu: goto L_8052E0C;
    case 0x8052E0Eu: goto L_8052E0E;
    case 0x8052E10u: goto L_8052E10;
    case 0x8052E12u: goto L_8052E12;
    case 0x8052E14u: goto L_8052E14;
    case 0x8052E16u: goto L_8052E16;
    case 0x8052E18u: goto L_8052E18;
    case 0x8052E1Au: goto L_8052E1A;
    case 0x8052E1Cu: goto L_8052E1C;
    case 0x8052E1Eu: goto L_8052E1E;
    case 0x8052E20u: goto L_8052E20;
    default: goto bad;
    }
L_8052DE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8052DEA: cyc -= 2; r0 = 0x30010A0u;
L_8052DEC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8052DEE: cyc -= 2; w8(r0 + 15, r1);
L_8052DF0: cyc -= 2; r3 = 0x3001160u;
L_8052DF2: cyc -= 2; r4 = 0x3000BF0u;
L_8052DF4: cyc -= 2; r1 = ldr16(r3 + 46);
L_8052DF6: cyc -= 2; r2 = ldr16(r4 + 6);
L_8052DF8: cyc -= 2; SUBS(r1, r1, r2);
L_8052DFA: cyc -= 2; w16(r0 + 16, r1);
L_8052DFC: cyc -= 2; r1 = ldr16(r3 + 50);
L_8052DFE: cyc -= 2; r2 = ldr16(r4 + 8);
L_8052E00: cyc -= 2; SUBS(r1, r1, r2);
L_8052E02: cyc -= 2; w16(r0 + 18, r1);
L_8052E04: cyc -= 2; r1 = rd8(r3 + 20);
L_8052E06: cyc -= 2; w8(r0 + 14, r1);
L_8052E08: cyc -= 2; ADDS(r3, r3, 0x38u);
L_8052E0A: cyc -= 2; r1 = rd8(r3 + 0);
L_8052E0C: cyc -= 2; w8(r0 + 20, r1);
L_8052E0E: cyc -= 2; r1 = rd8(r4 + 4);
L_8052E10: cyc -= 2; w8(r0 + 12, r1);
L_8052E12: cyc -= 2; r1 = rd8(r4 + 5);
L_8052E14: cyc -= 2; w8(r0 + 13, r1);
L_8052E16: cyc -= 2; ADDS(r0, r0, 0xCu);
L_8052E18: cyc -= 2; r1 = 0x2002AC8u;
L_8052E1A: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8052E1C: cyc -= 2; r14 = 0x801CE20u;
L_8052E1E: cyc -= 2; { u32 t = r14 + 2180; r14 = 0x8052E21u; pc = t & ~1u; goto out; }
L_8052E20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052E22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3821(void)
{
    REGS();
    switch (pc) {
    case 0x8052E34u: goto L_8052E34;
    case 0x8052E36u: goto L_8052E36;
    case 0x8052E38u: goto L_8052E38;
    case 0x8052E3Au: goto L_8052E3A;
    case 0x8052E3Cu: goto L_8052E3C;
    case 0x8052E3Eu: goto L_8052E3E;
    case 0x8052E40u: goto L_8052E40;
    case 0x8052E42u: goto L_8052E42;
    case 0x8052E44u: goto L_8052E44;
    case 0x8052E46u: goto L_8052E46;
    case 0x8052E48u: goto L_8052E48;
    case 0x8052E4Au: goto L_8052E4A;
    case 0x8052E4Cu: goto L_8052E4C;
    case 0x8052E4Eu: goto L_8052E4E;
    default: goto bad;
    }
L_8052E34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8052E36: cyc -= 2; r14 = 0x8051E3Au;
L_8052E38: cyc -= 2; { u32 t = r14 + 3746; r14 = 0x8052E3Bu; pc = t & ~1u; goto out; }
L_8052E3A: cyc -= 2; CMP(r0, 0x0u);
L_8052E3C: cyc -= 2; if (fz) { pc = 0x8052E78u; goto out; }
L_8052E3E: cyc -= 2; r0 = 0x3000BF0u;
L_8052E40: cyc -= 2; r0 = rd8(r0 + 4);
L_8052E42: cyc -= 2; CMP(r0, 0x48u);
L_8052E44: cyc -= 2; if (fz) { pc = 0x8052E5Au; goto out; }
L_8052E46: cyc -= 2; CMP(r0, 0x48u);
L_8052E48: cyc -= 2; if (!fz && fn == fv) { pc = 0x8052E54u; goto out; }
L_8052E4A: cyc -= 2; CMP(r0, 0x18u);
L_8052E4C: cyc -= 2; if (fz) { pc = 0x8052E6Eu; goto out; }
L_8052E4E: cyc -= 2; { pc = 0x8052E74u; goto out; }
    pc = 0x8052E50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3822(void)
{
    REGS();
    switch (pc) {
    case 0x8052E54u: goto L_8052E54;
    case 0x8052E56u: goto L_8052E56;
    case 0x8052E58u: goto L_8052E58;
    case 0x8052E5Au: goto L_8052E5A;
    case 0x8052E5Cu: goto L_8052E5C;
    case 0x8052E5Eu: goto L_8052E5E;
    case 0x8052E60u: goto L_8052E60;
    default: goto bad;
    }
L_8052E54: cyc -= 2; CMP(r0, 0x50u);
L_8052E56: cyc -= 2; if (fz) { pc = 0x8052E68u; goto out; }
L_8052E58: cyc -= 2; { pc = 0x8052E74u; goto out; }
L_8052E5A: cyc -= 2; r1 = 0x2002A40u;
L_8052E5C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8052E5E: cyc -= 2; w8(r1 + 7, r0);
L_8052E60: cyc -= 2; { pc = 0x8052E78u; goto out; }
    pc = 0x8052E62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3823(void)
{
    REGS();
    switch (pc) {
    case 0x8052E68u: goto L_8052E68;
    case 0x8052E6Au: goto L_8052E6A;
    case 0x8052E6Cu: goto L_8052E6C;
    case 0x8052E6Eu: goto L_8052E6E;
    case 0x8052E70u: goto L_8052E70;
    case 0x8052E72u: goto L_8052E72;
    case 0x8052E74u: goto L_8052E74;
    case 0x8052E76u: goto L_8052E76;
    case 0x8052E78u: goto L_8052E78;
    default: goto bad;
    }
L_8052E68: cyc -= 2; r14 = 0x8051E6Cu;
L_8052E6A: cyc -= 2; { u32 t = r14 + 3548; r14 = 0x8052E6Du; pc = t & ~1u; goto out; }
L_8052E6C: cyc -= 2; goto L_8052E78;
L_8052E6E: cyc -= 2; r14 = 0x8052E72u;
L_8052E70: cyc -= 2; { u32 t = r14 + 10; r14 = 0x8052E73u; pc = t & ~1u; goto out; }
L_8052E72: cyc -= 2; goto L_8052E78;
L_8052E74: cyc -= 2; r14 = 0x8052E78u;
L_8052E76: cyc -= 2; { u32 t = r14 + 384; r14 = 0x8052E79u; pc = t & ~1u; goto out; }
L_8052E78: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3824(void)
{
    REGS();
    switch (pc) {
    case 0x8052E7Cu: goto L_8052E7C;
    case 0x8052E7Eu: goto L_8052E7E;
    case 0x8052E80u: goto L_8052E80;
    case 0x8052E82u: goto L_8052E82;
    case 0x8052E84u: goto L_8052E84;
    case 0x8052E86u: goto L_8052E86;
    case 0x8052E88u: goto L_8052E88;
    case 0x8052E8Au: goto L_8052E8A;
    case 0x8052E8Cu: goto L_8052E8C;
    case 0x8052E8Eu: goto L_8052E8E;
    case 0x8052E90u: goto L_8052E90;
    case 0x8052E92u: goto L_8052E92;
    case 0x8052E94u: goto L_8052E94;
    case 0x8052E96u: goto L_8052E96;
    case 0x8052E98u: goto L_8052E98;
    case 0x8052E9Au: goto L_8052E9A;
    case 0x8052E9Cu: goto L_8052E9C;
    case 0x8052E9Eu: goto L_8052E9E;
    case 0x8052EA0u: goto L_8052EA0;
    case 0x8052EA2u: goto L_8052EA2;
    case 0x8052EA4u: goto L_8052EA4;
    case 0x8052EA6u: goto L_8052EA6;
    case 0x8052EA8u: goto L_8052EA8;
    case 0x8052EAAu: goto L_8052EAA;
    case 0x8052EACu: goto L_8052EAC;
    case 0x8052EAEu: goto L_8052EAE;
    default: goto bad;
    }
L_8052E7C: cyc -= 2; r0 = 0x811D95Cu;
L_8052E7E: cyc -= 2; r1 = 0xB0u; NZ(r1);
L_8052E80: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8052E82: cyc -= 2; ADDS(r0, r0, r1);
L_8052E84: cyc -= 2; r0 = ldr32(r0 + 0);
L_8052E86: cyc -= 2; r3 = 0xA5u; NZ(r3);
L_8052E88: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8052E8A: cyc -= 2; ADDS(r2, r0, r3);
L_8052E8C: cyc -= 2; r1 = 0x30010A0u;
L_8052E8E: cyc -= 2; r0 = 0x58u; NZ(r0);
L_8052E90: cyc -= 2; w8(r1 + 22, r0);
L_8052E92: cyc -= 2; r0 = 0x21u; NZ(r0);
L_8052E94: cyc -= 2; w8(r1 + 23, r0);
L_8052E96: cyc -= 2; r0 = ldr16(r2 + 4);
L_8052E98: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8052E9A: cyc -= 2; r3 = ldr16(r2 + 0);
L_8052E9C: cyc -= 2; ADDS(r0, r0, r3);
L_8052E9E: cyc -= 2; w16(r1 + 24, r0);
L_8052EA0: cyc -= 2; w16(r1 + 28, r0);
L_8052EA2: cyc -= 2; r0 = ldr16(r2 + 6);
L_8052EA4: cyc -= 2; r2 = ldr16(r2 + 2);
L_8052EA6: cyc -= 2; ADDS(r0, r0, r2);
L_8052EA8: cyc -= 2; ADDS(r0, r0, 0xA0u);
L_8052EAA: cyc -= 2; w16(r1 + 26, r0);
L_8052EAC: cyc -= 2; w16(r1 + 30, r0);
L_8052EAE: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8052EB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3825(void)
{
    REGS();
    switch (pc) {
    case 0x8052EB8u: goto L_8052EB8;
    case 0x8052EBAu: goto L_8052EBA;
    case 0x8052EBCu: goto L_8052EBC;
    case 0x8052EBEu: goto L_8052EBE;
    case 0x8052EC0u: goto L_8052EC0;
    case 0x8052EC2u: goto L_8052EC2;
    case 0x8052EC4u: goto L_8052EC4;
    case 0x8052EC6u: goto L_8052EC6;
    case 0x8052EC8u: goto L_8052EC8;
    case 0x8052ECAu: goto L_8052ECA;
    case 0x8052ECCu: goto L_8052ECC;
    case 0x8052ECEu: goto L_8052ECE;
    case 0x8052ED0u: goto L_8052ED0;
    case 0x8052ED2u: goto L_8052ED2;
    case 0x8052ED4u: goto L_8052ED4;
    case 0x8052ED6u: goto L_8052ED6;
    case 0x8052ED8u: goto L_8052ED8;
    case 0x8052EDAu: goto L_8052EDA;
    case 0x8052EDCu: goto L_8052EDC;
    case 0x8052EDEu: goto L_8052EDE;
    case 0x8052EE0u: goto L_8052EE0;
    case 0x8052EE2u: goto L_8052EE2;
    case 0x8052EE4u: goto L_8052EE4;
    case 0x8052EE6u: goto L_8052EE6;
    case 0x8052EE8u: goto L_8052EE8;
    case 0x8052EEAu: goto L_8052EEA;
    case 0x8052EECu: goto L_8052EEC;
    case 0x8052EEEu: goto L_8052EEE;
    case 0x8052EF0u: goto L_8052EF0;
    case 0x8052EF2u: goto L_8052EF2;
    case 0x8052EF4u: goto L_8052EF4;
    case 0x8052EF6u: goto L_8052EF6;
    case 0x8052EF8u: goto L_8052EF8;
    case 0x8052EFAu: goto L_8052EFA;
    case 0x8052EFCu: goto L_8052EFC;
    case 0x8052EFEu: goto L_8052EFE;
    case 0x8052F00u: goto L_8052F00;
    case 0x8052F02u: goto L_8052F02;
    case 0x8052F04u: goto L_8052F04;
    case 0x8052F06u: goto L_8052F06;
    case 0x8052F08u: goto L_8052F08;
    case 0x8052F0Au: goto L_8052F0A;
    case 0x8052F0Cu: goto L_8052F0C;
    case 0x8052F0Eu: goto L_8052F0E;
    case 0x8052F10u: goto L_8052F10;
    case 0x8052F12u: goto L_8052F12;
    default: goto bad;
    }
L_8052EB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8052EBA: cyc -= 2; r0 = 0x2034CB0u;
L_8052EBC: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8052EBE: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_8052EC0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8052EC2: cyc -= 2; r14 = 0x801CEC6u;
L_8052EC4: cyc -= 2; { u32 t = r14 + 1954; r14 = 0x8052EC7u; pc = t & ~1u; goto out; }
L_8052EC6: cyc -= 2; r0 = 0x2021F30u;
L_8052EC8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8052ECA: cyc -= 2; r14 = 0x801CECEu;
L_8052ECC: cyc -= 2; { u32 t = r14 + 1946; r14 = 0x8052ECFu; pc = t & ~1u; goto out; }
L_8052ECE: cyc -= 2; r0 = 0x20344B0u;
L_8052ED0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8052ED2: cyc -= 2; r14 = 0x801CED6u;
L_8052ED4: cyc -= 2; { u32 t = r14 + 1938; r14 = 0x8052ED7u; pc = t & ~1u; goto out; }
L_8052ED6: cyc -= 2; r0 = 0x2001A40u;
L_8052ED8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8052EDA: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8052EDC: cyc -= 2; r14 = 0x801CEE0u;
L_8052EDE: cyc -= 2; { u32 t = r14 + 1928; r14 = 0x8052EE1u; pc = t & ~1u; goto out; }
L_8052EE0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8052EE2: cyc -= 2; r14 = 0x801CEE6u;
L_8052EE4: cyc -= 2; { u32 t = r14 + 2366; r14 = 0x8052EE7u; pc = t & ~1u; goto out; }
L_8052EE6: cyc -= 2; r0 = 0x17u; NZ(r0);
L_8052EE8: cyc -= 2; r14 = 0x801CEECu;
L_8052EEA: cyc -= 2; { u32 t = r14 + 2360; r14 = 0x8052EEDu; pc = t & ~1u; goto out; }
L_8052EEC: cyc -= 2; r0 = 0x3000BF0u;
L_8052EEE: cyc -= 2; r0 = rd8(r0 + 4);
L_8052EF0: cyc -= 2; CMP(r0, 0x4u);
L_8052EF2: cyc -= 2; if (!fz) goto L_8052EFA;
L_8052EF4: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_8052EF6: cyc -= 2; r14 = 0x801CEFAu;
L_8052EF8: cyc -= 2; { u32 t = r14 + 2346; r14 = 0x8052EFBu; pc = t & ~1u; goto out; }
L_8052EFA: cyc -= 2; r14 = 0x8052EFEu;
L_8052EFC: cyc -= 2; { u32 t = r14 + 42; r14 = 0x8052EFFu; pc = t & ~1u; goto out; }
L_8052EFE: cyc -= 2; r0 = 0xBu; NZ(r0);
L_8052F00: cyc -= 2; r14 = 0x801CF04u;
L_8052F02: cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8052F05u; pc = t & ~1u; goto out; }
L_8052F04: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8052F06: cyc -= 2; r14 = 0x801CF0Au;
L_8052F08: cyc -= 2; { u32 t = r14 + 2114; r14 = 0x8052F0Bu; pc = t & ~1u; goto out; }
L_8052F0A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8052F0C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8052F0E: cyc -= 2; r14 = 0x801CF12u;
L_8052F10: cyc -= 2; { u32 t = r14 + 2242; r14 = 0x8052F13u; pc = t & ~1u; goto out; }
L_8052F12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052F14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3826(void)
{
    REGS();
    switch (pc) {
    case 0x8052F28u: goto L_8052F28;
    case 0x8052F2Au: goto L_8052F2A;
    case 0x8052F2Cu: goto L_8052F2C;
    case 0x8052F2Eu: goto L_8052F2E;
    case 0x8052F30u: goto L_8052F30;
    case 0x8052F32u: goto L_8052F32;
    case 0x8052F34u: goto L_8052F34;
    case 0x8052F36u: goto L_8052F36;
    case 0x8052F38u: goto L_8052F38;
    case 0x8052F3Au: goto L_8052F3A;
    case 0x8052F3Cu: goto L_8052F3C;
    case 0x8052F3Eu: goto L_8052F3E;
    case 0x8052F40u: goto L_8052F40;
    case 0x8052F42u: goto L_8052F42;
    case 0x8052F44u: goto L_8052F44;
    case 0x8052F46u: goto L_8052F46;
    case 0x8052F48u: goto L_8052F48;
    case 0x8052F4Au: goto L_8052F4A;
    case 0x8052F4Cu: goto L_8052F4C;
    case 0x8052F4Eu: goto L_8052F4E;
    case 0x8052F50u: goto L_8052F50;
    case 0x8052F52u: goto L_8052F52;
    case 0x8052F54u: goto L_8052F54;
    case 0x8052F56u: goto L_8052F56;
    case 0x8052F58u: goto L_8052F58;
    case 0x8052F5Au: goto L_8052F5A;
    case 0x8052F5Cu: goto L_8052F5C;
    case 0x8052F5Eu: goto L_8052F5E;
    case 0x8052F60u: goto L_8052F60;
    case 0x8052F62u: goto L_8052F62;
    default: goto bad;
    }
L_8052F28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8052F2A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8052F2C: cyc -= 2; r14 = 0x807BF30u;
L_8052F2E: cyc -= 2; { u32 t = r14 + 1400; r14 = 0x8052F31u; pc = t & ~1u; goto out; }
L_8052F30: cyc -= 2; r1 = 0x19u; NZ(r1);
L_8052F32: cyc -= 2; CMP(r0, 0x0u);
L_8052F34: cyc -= 2; if (fz) goto L_8052F38;
L_8052F36: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8052F38: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8052F3A: cyc -= 2; r14 = 0x801CF3Eu;
L_8052F3C: cyc -= 2; { u32 t = r14 + 2278; r14 = 0x8052F3Fu; pc = t & ~1u; goto out; }
L_8052F3E: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8052F40: cyc -= 2; r14 = 0x807BF44u;
L_8052F42: cyc -= 2; { u32 t = r14 + 1380; r14 = 0x8052F45u; pc = t & ~1u; goto out; }
L_8052F44: cyc -= 2; CMP(r0, 0x0u);
L_8052F46: cyc -= 2; if (fz) goto L_8052F4E;
L_8052F48: cyc -= 2; r0 = 0x1Du; NZ(r0);
L_8052F4A: cyc -= 2; r14 = 0x801CF4Eu;
L_8052F4C: cyc -= 2; { u32 t = r14 + 2262; r14 = 0x8052F4Fu; pc = t & ~1u; goto out; }
L_8052F4E: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8052F50: cyc -= 2; r14 = 0x807BF54u;
L_8052F52: cyc -= 2; { u32 t = r14 + 1364; r14 = 0x8052F55u; pc = t & ~1u; goto out; }
L_8052F54: cyc -= 2; r1 = 0x1Bu; NZ(r1);
L_8052F56: cyc -= 2; CMP(r0, 0x0u);
L_8052F58: cyc -= 2; if (fz) goto L_8052F5C;
L_8052F5A: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8052F5C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8052F5E: cyc -= 2; r14 = 0x801CF62u;
L_8052F60: cyc -= 2; { u32 t = r14 + 2242; r14 = 0x8052F63u; pc = t & ~1u; goto out; }
L_8052F62: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052F64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3827(void)
{
    REGS();
    switch (pc) {
    case 0x8052F64u: goto L_8052F64;
    case 0x8052F66u: goto L_8052F66;
    case 0x8052F68u: goto L_8052F68;
    case 0x8052F6Au: goto L_8052F6A;
    case 0x8052F6Cu: goto L_8052F6C;
    case 0x8052F6Eu: goto L_8052F6E;
    case 0x8052F70u: goto L_8052F70;
    case 0x8052F72u: goto L_8052F72;
    case 0x8052F74u: goto L_8052F74;
    case 0x8052F76u: goto L_8052F76;
    case 0x8052F78u: goto L_8052F78;
    case 0x8052F7Au: goto L_8052F7A;
    case 0x8052F7Cu: goto L_8052F7C;
    case 0x8052F7Eu: goto L_8052F7E;
    case 0x8052F80u: goto L_8052F80;
    case 0x8052F82u: goto L_8052F82;
    case 0x8052F84u: goto L_8052F84;
    case 0x8052F86u: goto L_8052F86;
    case 0x8052F88u: goto L_8052F88;
    case 0x8052F8Au: goto L_8052F8A;
    case 0x8052F8Cu: goto L_8052F8C;
    case 0x8052F8Eu: goto L_8052F8E;
    case 0x8052F90u: goto L_8052F90;
    case 0x8052F92u: goto L_8052F92;
    case 0x8052F94u: goto L_8052F94;
    default: goto bad;
    }
L_8052F64: cyc -= 2; r0 = 0x20178E0u;
L_8052F66: cyc -= 2; r2 = 0xFFFFFE00u;
L_8052F68: cyc -= 2; ADDS(r1, r0, r2);
L_8052F6A: cyc -= 2; r2 = ldr16(r0 + 0);
L_8052F6C: cyc -= 2; w16(r1 + 0, r2);
L_8052F6E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8052F70: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8052F72: cyc -= 2; r2 = ldr16(r0 + 0);
L_8052F74: cyc -= 2; w16(r1 + 0, r2);
L_8052F76: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8052F78: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8052F7A: cyc -= 2; r2 = ldr16(r0 + 0);
L_8052F7C: cyc -= 2; w16(r1 + 0, r2);
L_8052F7E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8052F80: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8052F82: cyc -= 2; r2 = ldr16(r0 + 0);
L_8052F84: cyc -= 2; w16(r1 + 0, r2);
L_8052F86: cyc -= 2; r0 = ldr16(r0 + 2);
L_8052F88: cyc -= 2; w16(r1 + 2, r0);
L_8052F8A: cyc -= 2; r2 = 0x200B644u;
L_8052F8C: cyc -= 2; r0 = ldr32(r2 + 0);
L_8052F8E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8052F90: cyc -= 2; r0 |= r1; NZ(r0);
L_8052F92: cyc -= 2; w32(r2 + 0, r0);
L_8052F94: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8052F96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3828(void)
{
    REGS();
    switch (pc) {
    case 0x8052FA4u: goto L_8052FA4;
    case 0x8052FA6u: goto L_8052FA6;
    case 0x8052FA8u: goto L_8052FA8;
    case 0x8052FAAu: goto L_8052FAA;
    case 0x8052FACu: goto L_8052FAC;
    case 0x8052FAEu: goto L_8052FAE;
    case 0x8052FB0u: goto L_8052FB0;
    case 0x8052FB2u: goto L_8052FB2;
    case 0x8052FB4u: goto L_8052FB4;
    case 0x8052FB6u: goto L_8052FB6;
    case 0x8052FB8u: goto L_8052FB8;
    case 0x8052FBAu: goto L_8052FBA;
    case 0x8052FBCu: goto L_8052FBC;
    default: goto bad;
    }
L_8052FA4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8052FA6: cyc -= 2; r5 = 0x2002ECCu;
L_8052FA8: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8052FAA: cyc -= 2; r6 = 0x80FC05Cu;
L_8052FAC: cyc -= 2; { u32 base = r6, ea = base & ~3u, nb = base + 4; r6 = nb; r1 = rd32(ea); ea += 4; }
L_8052FAE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8052FB0: cyc -= 2; r14 = 0x7FFFFB4u;
L_8052FB2: cyc -= 2; { u32 t = r14 + 3976; r14 = 0x8052FB5u; pc = t & ~1u; goto out; }
L_8052FB4: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8052FB6: cyc -= 2; ADDS(r5, r5, 0x4u);
L_8052FB8: cyc -= 2; CMP(r4, 0x7u);
L_8052FBA: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8052FACu; goto out; } goto L_8052FAC; }
L_8052FBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052FBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3829(void)
{
    REGS();
    switch (pc) {
    case 0x8052FC8u: goto L_8052FC8;
    default: goto bad;
    }
L_8052FC8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8052FCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3830(void)
{
    REGS();
    switch (pc) {
    case 0x8052FCCu: goto L_8052FCC;
    case 0x8052FCEu: goto L_8052FCE;
    case 0x8052FD0u: goto L_8052FD0;
    case 0x8052FD2u: goto L_8052FD2;
    case 0x8052FD4u: goto L_8052FD4;
    case 0x8052FD6u: goto L_8052FD6;
    case 0x8052FD8u: goto L_8052FD8;
    case 0x8052FDAu: goto L_8052FDA;
    case 0x8052FDCu: goto L_8052FDC;
    case 0x8052FDEu: goto L_8052FDE;
    case 0x8052FE0u: goto L_8052FE0;
    case 0x8052FE2u: goto L_8052FE2;
    case 0x8052FE4u: goto L_8052FE4;
    case 0x8052FE6u: goto L_8052FE6;
    case 0x8052FE8u: goto L_8052FE8;
    case 0x8052FEAu: goto L_8052FEA;
    case 0x8052FECu: goto L_8052FEC;
    case 0x8052FEEu: goto L_8052FEE;
    case 0x8052FF0u: goto L_8052FF0;
    case 0x8052FF2u: goto L_8052FF2;
    default: goto bad;
    }
L_8052FCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8052FCE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8052FD0: cyc -= 2; r0 = 0x2033A90u;
L_8052FD2: cyc -= 2; r0 = rd8(r0 + 1);
L_8052FD4: cyc -= 2; CMP(r0, 0x1Du);
L_8052FD6: cyc -= 2; if (!fz) goto L_8052FF2;
L_8052FD8: cyc -= 2; r0 = ldr32(r1 + 0);
L_8052FDA: cyc -= 2; CMP(r0, 0x0u);
L_8052FDC: cyc -= 2; if (fz) goto L_8052FF2;
L_8052FDE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8052FE0: cyc -= 2; w32(r1 + 0, r0);
L_8052FE2: cyc -= 2; CMP(r0, 0x0u);
L_8052FE4: cyc -= 2; if (!fz) goto L_8052FF2;
L_8052FE6: cyc -= 2; r14 = 0x8052FEAu;
L_8052FE8: cyc -= 2; { u32 t = r14 + 14; r14 = 0x8052FEBu; pc = t & ~1u; goto out; }
L_8052FEA: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8052FEC: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8052FEE: cyc -= 2; r14 = 0x80A5FF2u;
L_8052FF0: cyc -= 2; { u32 t = r14 + 2366; r14 = 0x8052FF3u; pc = t & ~1u; goto out; }
L_8052FF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8052FF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3831(void)
{
    REGS();
    switch (pc) {
    case 0x8052FF8u: goto L_8052FF8;
    case 0x8052FFAu: goto L_8052FFA;
    case 0x8052FFCu: goto L_8052FFC;
    case 0x8052FFEu: goto L_8052FFE;
    case 0x8053000u: goto L_8053000;
    case 0x8053002u: goto L_8053002;
    case 0x8053004u: goto L_8053004;
    case 0x8053006u: goto L_8053006;
    case 0x8053008u: goto L_8053008;
    case 0x805300Au: goto L_805300A;
    case 0x805300Cu: goto L_805300C;
    case 0x805300Eu: goto L_805300E;
    case 0x8053010u: goto L_8053010;
    case 0x8053012u: goto L_8053012;
    case 0x8053014u: goto L_8053014;
    case 0x8053016u: goto L_8053016;
    case 0x8053018u: goto L_8053018;
    case 0x805301Au: goto L_805301A;
    case 0x805301Cu: goto L_805301C;
    case 0x805301Eu: goto L_805301E;
    default: goto bad;
    }
L_8052FF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8052FFA: cyc -= 2; r0 = 0x2002A40u;
L_8052FFC: cyc -= 2; r1 = 0x48Cu;
L_8052FFE: cyc -= 2; ADDS(r0, r0, r1);
L_8053000: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8053002: cyc -= 2; w32(r0 + 0, r1);
L_8053004: cyc -= 2; r0 = 0x8Cu; NZ(r0);
L_8053006: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8053008: cyc -= 2; r1 = 0x79u; NZ(r1);
L_805300A: cyc -= 2; r14 = 0x807C00Eu;
L_805300C: cyc -= 2; { u32 t = r14 + 1318; r14 = 0x805300Fu; pc = t & ~1u; goto out; }
L_805300E: cyc -= 2; CMP(r0, 0x0u);
L_8053010: cyc -= 2; if (fz) goto L_8053018;
L_8053012: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_8053014: cyc -= 2; r14 = 0x807C018u;
L_8053016: cyc -= 2; { u32 t = r14 + 1932; r14 = 0x8053019u; pc = t & ~1u; goto out; }
L_8053018: cyc -= 2; r0 = 0x80FC07Cu;
L_805301A: cyc -= 2; r14 = 0x805301Eu;
L_805301C: cyc -= 2; { u32 t = r14 + 230; r14 = 0x805301Fu; pc = t & ~1u; goto out; }
L_805301E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053020u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3832(void)
{
    REGS();
    switch (pc) {
    case 0x805302Cu: goto L_805302C;
    case 0x805302Eu: goto L_805302E;
    case 0x8053030u: goto L_8053030;
    case 0x8053032u: goto L_8053032;
    case 0x8053034u: goto L_8053034;
    case 0x8053036u: goto L_8053036;
    default: goto bad;
    }
L_805302C: cyc -= 2; r0 = 0x2002A40u;
L_805302E: cyc -= 2; r1 = 0x48Cu;
L_8053030: cyc -= 2; ADDS(r0, r0, r1);
L_8053032: cyc -= 2; r1 = 0x2A30u;
L_8053034: cyc -= 2; w32(r0 + 0, r1);
L_8053036: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8053038u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3833(void)
{
    REGS();
    switch (pc) {
    case 0x8053044u: goto L_8053044;
    case 0x8053046u: goto L_8053046;
    case 0x8053048u: goto L_8053048;
    case 0x805304Au: goto L_805304A;
    case 0x805304Cu: goto L_805304C;
    case 0x805304Eu: goto L_805304E;
    case 0x8053050u: goto L_8053050;
    case 0x8053052u: goto L_8053052;
    case 0x8053054u: goto L_8053054;
    case 0x8053056u: goto L_8053056;
    case 0x8053058u: goto L_8053058;
    case 0x805305Au: goto L_805305A;
    case 0x805305Cu: goto L_805305C;
    case 0x805305Eu: goto L_805305E;
    case 0x8053060u: goto L_8053060;
    case 0x8053062u: goto L_8053062;
    case 0x8053064u: goto L_8053064;
    case 0x8053066u: goto L_8053066;
    case 0x8053068u: goto L_8053068;
    case 0x805306Au: goto L_805306A;
    case 0x805306Cu: goto L_805306C;
    case 0x805306Eu: goto L_805306E;
    default: goto bad;
    }
L_8053044: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8053046: cyc -= 2; r4 = 0x8Cu; NZ(r4);
L_8053048: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_805304A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805304C: cyc -= 2; r1 = 0x7Cu; NZ(r1);
L_805304E: cyc -= 2; r14 = 0x807C052u;
L_8053050: cyc -= 2; { u32 t = r14 + 1250; r14 = 0x8053053u; pc = t & ~1u; goto out; }
L_8053052: cyc -= 2; CMP(r0, 0x0u);
L_8053054: cyc -= 2; if (fz) goto L_805306E;
L_8053056: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8053058: cyc -= 2; r1 = 0x7Cu; NZ(r1);
L_805305A: cyc -= 2; r14 = 0x807C05Eu;
L_805305C: cyc -= 2; { u32 t = r14 + 1766; r14 = 0x805305Fu; pc = t & ~1u; goto out; }
L_805305E: cyc -= 2; r0 = 0x2002A40u;
L_8053060: cyc -= 2; r1 = 0x48Cu;
L_8053062: cyc -= 2; ADDS(r0, r0, r1);
L_8053064: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8053066: cyc -= 2; w32(r0 + 0, r1);
L_8053068: cyc -= 2; r0 = 0x80100000u;
L_805306A: cyc -= 2; r14 = 0x80A206Eu;
L_805306C: cyc -= 2; { u32 t = r14 + 2578; r14 = 0x805306Fu; pc = t & ~1u; goto out; }
L_805306E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053070u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3834(void)
{
    REGS();
    switch (pc) {
    case 0x805307Cu: goto L_805307C;
    case 0x805307Eu: goto L_805307E;
    case 0x8053080u: goto L_8053080;
    case 0x8053082u: goto L_8053082;
    case 0x8053084u: goto L_8053084;
    case 0x8053086u: goto L_8053086;
    case 0x8053088u: goto L_8053088;
    case 0x805308Au: goto L_805308A;
    case 0x805308Cu: goto L_805308C;
    case 0x805308Eu: goto L_805308E;
    case 0x8053090u: goto L_8053090;
    case 0x8053092u: goto L_8053092;
    default: goto bad;
    }
L_805307C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805307E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8053080: cyc -= 2; r0 = 0x3000BF0u;
L_8053082: cyc -= 2; r0 = rd8(r0 + 4);
L_8053084: cyc -= 2; CMP(r0, 0x1Au);
L_8053086: cyc -= 2; if (fz) goto L_8053092;
L_8053088: cyc -= 2; r0 = ldr32(r1 + 0);
L_805308A: cyc -= 2; CMP(r0, 0x0u);
L_805308C: cyc -= 2; if (fz) goto L_8053092;
L_805308E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8053090: cyc -= 2; w32(r1 + 0, r0);
L_8053092: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053094u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3835(void)
{
    REGS();
    switch (pc) {
    case 0x8053098u: goto L_8053098;
    case 0x805309Au: goto L_805309A;
    case 0x805309Cu: goto L_805309C;
    case 0x805309Eu: goto L_805309E;
    case 0x80530A0u: goto L_80530A0;
    case 0x80530A2u: goto L_80530A2;
    default: goto bad;
    }
L_8053098: cyc -= 2; r0 = 0x2002A40u;
L_805309A: cyc -= 2; r1 = 0x494u;
L_805309C: cyc -= 2; ADDS(r0, r0, r1);
L_805309E: cyc -= 2; r1 = 0x8CA0u;
L_80530A0: cyc -= 2; w32(r0 + 0, r1);
L_80530A2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80530A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3836(void)
{
    REGS();
    switch (pc) {
    case 0x80530B0u: goto L_80530B0;
    case 0x80530B2u: goto L_80530B2;
    case 0x80530B4u: goto L_80530B4;
    case 0x80530B6u: goto L_80530B6;
    case 0x80530B8u: goto L_80530B8;
    case 0x80530BAu: goto L_80530BA;
    case 0x80530BCu: goto L_80530BC;
    case 0x80530BEu: goto L_80530BE;
    case 0x80530C0u: goto L_80530C0;
    case 0x80530C2u: goto L_80530C2;
    case 0x80530C4u: goto L_80530C4;
    case 0x80530C6u: goto L_80530C6;
    case 0x80530C8u: goto L_80530C8;
    case 0x80530CAu: goto L_80530CA;
    case 0x80530CCu: goto L_80530CC;
    case 0x80530CEu: goto L_80530CE;
    case 0x80530D0u: goto L_80530D0;
    case 0x80530D2u: goto L_80530D2;
    case 0x80530D4u: goto L_80530D4;
    case 0x80530D6u: goto L_80530D6;
    case 0x80530D8u: goto L_80530D8;
    case 0x80530DAu: goto L_80530DA;
    case 0x80530DCu: goto L_80530DC;
    case 0x80530DEu: goto L_80530DE;
    case 0x80530E0u: goto L_80530E0;
    case 0x80530E2u: goto L_80530E2;
    case 0x80530E4u: goto L_80530E4;
    case 0x80530E6u: goto L_80530E6;
    case 0x80530E8u: goto L_80530E8;
    case 0x80530EAu: goto L_80530EA;
    case 0x80530ECu: goto L_80530EC;
    case 0x80530EEu: goto L_80530EE;
    case 0x80530F0u: goto L_80530F0;
    case 0x80530F2u: goto L_80530F2;
    case 0x80530F4u: goto L_80530F4;
    case 0x80530F6u: goto L_80530F6;
    case 0x80530F8u: goto L_80530F8;
    case 0x80530FAu: goto L_80530FA;
    case 0x80530FCu: goto L_80530FC;
    default: goto bad;
    }
L_80530B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80530B2: cyc -= 2; r14 = 0x80520B6u;
L_80530B4: cyc -= 2; { u32 t = r14 + 3906; r14 = 0x80530B7u; pc = t & ~1u; goto out; }
L_80530B6: cyc -= 2; r0 = 0x80FC0A6u;
L_80530B8: cyc -= 2; r14 = 0x80530BCu;
L_80530BA: cyc -= 2; { u32 t = r14 + 72; r14 = 0x80530BDu; pc = t & ~1u; goto out; }
L_80530BC: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_80530BE: cyc -= 2; r14 = 0x807C0C2u;
L_80530C0: cyc -= 2; { u32 t = r14 + 1426; r14 = 0x80530C3u; pc = t & ~1u; goto out; }
L_80530C2: cyc -= 2; CMP(r0, 0x0u);
L_80530C4: cyc -= 2; if (!fz) goto L_80530CC;
L_80530C6: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_80530C8: cyc -= 2; r14 = 0x807C0CCu;
L_80530CA: cyc -= 2; { u32 t = r14 + 1752; r14 = 0x80530CDu; pc = t & ~1u; goto out; }
L_80530CC: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80530CE: cyc -= 2; r14 = 0x807C0D2u;
L_80530D0: cyc -= 2; { u32 t = r14 + 982; r14 = 0x80530D3u; pc = t & ~1u; goto out; }
L_80530D2: cyc -= 2; CMP(r0, 0x0u);
L_80530D4: cyc -= 2; if (!fz) goto L_80530DC;
L_80530D6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80530D8: cyc -= 2; r14 = 0x807C0DCu;
L_80530DA: cyc -= 2; { u32 t = r14 + 1736; r14 = 0x80530DDu; pc = t & ~1u; goto out; }
L_80530DC: cyc -= 2; r0 = 0x41u; NZ(r0);
L_80530DE: cyc -= 2; r14 = 0x807C0E2u;
L_80530E0: cyc -= 2; { u32 t = r14 + 966; r14 = 0x80530E3u; pc = t & ~1u; goto out; }
L_80530E2: cyc -= 2; CMP(r0, 0x0u);
L_80530E4: cyc -= 2; if (!fz) goto L_80530EC;
L_80530E6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80530E8: cyc -= 2; r14 = 0x807C0ECu;
L_80530EA: cyc -= 2; { u32 t = r14 + 1720; r14 = 0x80530EDu; pc = t & ~1u; goto out; }
L_80530EC: cyc -= 2; r0 = 0x42u; NZ(r0);
L_80530EE: cyc -= 2; r14 = 0x807C0F2u;
L_80530F0: cyc -= 2; { u32 t = r14 + 950; r14 = 0x80530F3u; pc = t & ~1u; goto out; }
L_80530F2: cyc -= 2; CMP(r0, 0x0u);
L_80530F4: cyc -= 2; if (!fz) goto L_80530FC;
L_80530F6: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80530F8: cyc -= 2; r14 = 0x807C0FCu;
L_80530FA: cyc -= 2; { u32 t = r14 + 1704; r14 = 0x80530FDu; pc = t & ~1u; goto out; }
L_80530FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80530FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3837(void)
{
    REGS();
    switch (pc) {
    case 0x8053104u: goto L_8053104;
    case 0x8053106u: goto L_8053106;
    case 0x8053108u: goto L_8053108;
    case 0x805310Au: goto L_805310A;
    case 0x805310Cu: goto L_805310C;
    case 0x805310Eu: goto L_805310E;
    case 0x8053110u: goto L_8053110;
    case 0x8053112u: goto L_8053112;
    case 0x8053114u: goto L_8053114;
    case 0x8053116u: goto L_8053116;
    case 0x8053118u: goto L_8053118;
    case 0x805311Au: goto L_805311A;
    case 0x805311Cu: goto L_805311C;
    case 0x805311Eu: goto L_805311E;
    case 0x8053120u: goto L_8053120;
    case 0x8053122u: goto L_8053122;
    default: goto bad;
    }
L_8053104: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8053106: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8053108: cyc -= 2; r0 = ldr16(r4 + 0);
L_805310A: cyc -= 2; r1 = 0xFFFFu;
L_805310C: cyc -= 2; CMP(r0, r1);
L_805310E: cyc -= 2; if (fz) goto L_8053122;
L_8053110: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8053112: cyc -= 2; r0 = ldr16(r4 + 0);
L_8053114: cyc -= 2; r1 = ldr16(r4 + 2);
L_8053116: cyc -= 2; r14 = 0x807C11Au;
L_8053118: cyc -= 2; { u32 t = r14 + 1578; r14 = 0x805311Bu; pc = t & ~1u; goto out; }
L_805311A: cyc -= 2; ADDS(r4, r4, 0x4u);
L_805311C: cyc -= 2; r0 = ldr16(r4 + 0);
L_805311E: cyc -= 2; CMP(r0, r5);
L_8053120: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8053112u; goto out; } goto L_8053112; }
L_8053122: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053124u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3838(void)
{
    REGS();
    switch (pc) {
    case 0x8053128u: goto L_8053128;
    case 0x805312Au: goto L_805312A;
    case 0x805312Cu: goto L_805312C;
    case 0x805312Eu: goto L_805312E;
    case 0x8053130u: goto L_8053130;
    case 0x8053132u: goto L_8053132;
    case 0x8053134u: goto L_8053134;
    case 0x8053136u: goto L_8053136;
    case 0x8053138u: goto L_8053138;
    case 0x805313Au: goto L_805313A;
    default: goto bad;
    }
L_8053128: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805312A: cyc -= 2; r1 = 0x80FC0F8u;
L_805312C: cyc -= 2; r0 = 0x2000080u;
L_805312E: cyc -= 2; r0 = rd8(r0 + 6);
L_8053130: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8053132: cyc -= 2; ADDS(r0, r0, r1);
L_8053134: cyc -= 2; r0 = ldr32(r0 + 0);
L_8053136: cyc -= 2; r14 = 0x800013Au;
L_8053138: cyc -= 2; { u32 t = r14 + 3584; r14 = 0x805313Bu; pc = t & ~1u; goto out; }
L_805313A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805313Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3839(void)
{
    REGS();
    switch (pc) {
    case 0x8053144u: goto L_8053144;
    case 0x8053146u: goto L_8053146;
    case 0x8053148u: goto L_8053148;
    case 0x805314Au: goto L_805314A;
    case 0x805314Cu: goto L_805314C;
    case 0x805314Eu: goto L_805314E;
    case 0x8053150u: goto L_8053150;
    case 0x8053152u: goto L_8053152;
    case 0x8053154u: goto L_8053154;
    case 0x8053156u: goto L_8053156;
    case 0x8053158u: goto L_8053158;
    case 0x805315Au: goto L_805315A;
    case 0x805315Cu: goto L_805315C;
    case 0x805315Eu: goto L_805315E;
    case 0x8053160u: goto L_8053160;
    case 0x8053162u: goto L_8053162;
    case 0x8053164u: goto L_8053164;
    case 0x8053166u: goto L_8053166;
    case 0x8053168u: goto L_8053168;
    case 0x805316Au: goto L_805316A;
    case 0x805316Cu: goto L_805316C;
    case 0x805316Eu: goto L_805316E;
    case 0x8053170u: goto L_8053170;
    default: goto bad;
    }
L_8053144: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8053146: cyc -= 2; r2 = 0x2000080u;
L_8053148: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805314A: cyc -= 2; w8(r2 + 6, r1);
L_805314C: cyc -= 2; r0 = 0x78u; NZ(r0);
L_805314E: cyc -= 2; w16(r2 + 8, r0);
L_8053150: cyc -= 2; r0 = 0x2032EC0u;
L_8053152: cyc -= 2; w8(r0 + 6, r1);
L_8053154: cyc -= 2; r0 = 0x2000070u;
L_8053156: cyc -= 2; w8(r0 + 0, r1);
L_8053158: cyc -= 2; r2 = 0x3000F50u;
L_805315A: cyc -= 2; r1 = ldr16(r2 + 0);
L_805315C: cyc -= 2; r0 = 0xFEFFu;
L_805315E: cyc -= 2; r0 &= r1; NZ(r0);
L_8053160: cyc -= 2; w16(r2 + 0, r0);
L_8053162: cyc -= 2; r0 = 0x80FC0D8u;
L_8053164: cyc -= 2; r14 = 0x804A168u;
L_8053166: cyc -= 2; { u32 t = r14 + 2448; r14 = 0x8053169u; pc = t & ~1u; goto out; }
L_8053168: cyc -= 2; r0 = 0x6u; NZ(r0);
L_805316A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_805316C: cyc -= 2; r14 = 0x804F170u;
L_805316E: cyc -= 2; { u32 t = r14 + 2848; r14 = 0x8053171u; pc = t & ~1u; goto out; }
L_8053170: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053172u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3840(void)
{
    REGS();
    switch (pc) {
    case 0x805318Cu: goto L_805318C;
    case 0x805318Eu: goto L_805318E;
    case 0x8053190u: goto L_8053190;
    case 0x8053192u: goto L_8053192;
    case 0x8053194u: goto L_8053194;
    case 0x8053196u: goto L_8053196;
    case 0x8053198u: goto L_8053198;
    case 0x805319Au: goto L_805319A;
    case 0x805319Cu: goto L_805319C;
    case 0x805319Eu: goto L_805319E;
    case 0x80531A0u: goto L_80531A0;
    default: goto bad;
    }
L_805318C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805318E: cyc -= 2; r0 = 0x3000FD0u;
L_8053190: cyc -= 2; r0 = rd8(r0 + 0);
L_8053192: cyc -= 2; CMP(r0, 0x0u);
L_8053194: cyc -= 2; if (!fz) goto L_80531A0;
L_8053196: cyc -= 2; r14 = 0x805D19Au;
L_8053198: cyc -= 2; { u32 t = r14 + 3746; r14 = 0x805319Bu; pc = t & ~1u; goto out; }
L_805319A: cyc -= 2; r1 = 0x2000080u;
L_805319C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805319E: cyc -= 2; w8(r1 + 6, r0);
L_80531A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80531A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3841(void)
{
    REGS();
    switch (pc) {
    case 0x80531ACu: goto L_80531AC;
    default: goto bad;
    }
L_80531AC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80531AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3842(void)
{
    REGS();
    switch (pc) {
    case 0x80531B0u: goto L_80531B0;
    case 0x80531B2u: goto L_80531B2;
    case 0x80531B4u: goto L_80531B4;
    case 0x80531B6u: goto L_80531B6;
    case 0x80531B8u: goto L_80531B8;
    case 0x80531BAu: goto L_80531BA;
    case 0x80531BCu: goto L_80531BC;
    case 0x80531BEu: goto L_80531BE;
    case 0x80531C0u: goto L_80531C0;
    case 0x80531C2u: goto L_80531C2;
    case 0x80531C4u: goto L_80531C4;
    default: goto bad;
    }
L_80531B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80531B2: cyc -= 2; r1 = 0x2000080u;
L_80531B4: cyc -= 2; r0 = ldr16(r1 + 8);
L_80531B6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80531B8: cyc -= 2; w16(r1 + 8, r0);
L_80531BA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80531BC: cyc -= 2; CMP(r0, 0x0u);
L_80531BE: cyc -= 2; if (!fz) goto L_80531C4;
L_80531C0: cyc -= 2; r14 = 0x80511C4u;
L_80531C2: cyc -= 2; { u32 t = r14 + 2668; r14 = 0x80531C5u; pc = t & ~1u; goto out; }
L_80531C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80531C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3843(void)
{
    REGS();
    switch (pc) {
    case 0x80531CCu: goto L_80531CC;
    case 0x80531CEu: goto L_80531CE;
    case 0x80531D0u: goto L_80531D0;
    case 0x80531D2u: goto L_80531D2;
    case 0x80531D4u: goto L_80531D4;
    case 0x80531D6u: goto L_80531D6;
    case 0x80531D8u: goto L_80531D8;
    default: goto bad;
    }
L_80531CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80531CE: cyc -= 2; r1 = 0x2032EC0u;
L_80531D0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80531D2: cyc -= 2; w8(r1 + 0, r0);
L_80531D4: cyc -= 2; r14 = 0x80551D8u;
L_80531D6: cyc -= 2; { u32 t = r14 + 3520; r14 = 0x80531D9u; pc = t & ~1u; goto out; }
L_80531D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80531DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3844(void)
{
    REGS();
    switch (pc) {
    case 0x80531E0u: goto L_80531E0;
    case 0x80531E2u: goto L_80531E2;
    case 0x80531E4u: goto L_80531E4;
    case 0x80531E6u: goto L_80531E6;
    case 0x80531E8u: goto L_80531E8;
    case 0x80531EAu: goto L_80531EA;
    case 0x80531ECu: goto L_80531EC;
    case 0x80531EEu: goto L_80531EE;
    case 0x80531F0u: goto L_80531F0;
    case 0x80531F2u: goto L_80531F2;
    case 0x80531F4u: goto L_80531F4;
    case 0x80531F6u: goto L_80531F6;
    case 0x80531F8u: goto L_80531F8;
    case 0x80531FAu: goto L_80531FA;
    case 0x80531FCu: goto L_80531FC;
    case 0x80531FEu: goto L_80531FE;
    case 0x8053200u: goto L_8053200;
    case 0x8053202u: goto L_8053202;
    case 0x8053204u: goto L_8053204;
    case 0x8053206u: goto L_8053206;
    case 0x8053208u: goto L_8053208;
    case 0x805320Au: goto L_805320A;
    case 0x805320Cu: goto L_805320C;
    default: goto bad;
    }
L_80531E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80531E2: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_80531E4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80531E6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80531E8: cyc -= 2; r14 = 0x80A11ECu;
L_80531EA: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x80531EDu; pc = t & ~1u; goto out; }
L_80531EC: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80531EE: cyc -= 2; CMP(r2, 0x0u);
L_80531F0: cyc -= 2; if (fz) goto L_805320C;
L_80531F2: cyc -= 2; r0 = 0x3000BF0u;
L_80531F4: cyc -= 2; r3 = 0xB4u; NZ(r3);
L_80531F6: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80531F8: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80531FA: cyc -= 2; r3 = ldr16(r0 + 6);
L_80531FC: cyc -= 2; ADDS(r1, r1, r3);
L_80531FE: cyc -= 2; w16(r2 + 46, r1);
L_8053200: cyc -= 2; r3 = 0xA4u; NZ(r3);
L_8053202: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8053204: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8053206: cyc -= 2; r0 = ldr16(r0 + 8);
L_8053208: cyc -= 2; ADDS(r1, r1, r0);
L_805320A: cyc -= 2; w16(r2 + 50, r1);
L_805320C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805320Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3845(void)
{
    REGS();
    switch (pc) {
    case 0x8053214u: goto L_8053214;
    case 0x8053216u: goto L_8053216;
    case 0x8053218u: goto L_8053218;
    case 0x805321Au: goto L_805321A;
    case 0x805321Cu: goto L_805321C;
    default: goto bad;
    }
L_8053214: cyc -= 2; r1 = 0x2000080u;
L_8053216: cyc -= 2; r0 = rd8(r1 + 6);
L_8053218: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805321A: cyc -= 2; w8(r1 + 6, r0);
L_805321C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805321Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3846(void)
{
    REGS();
    switch (pc) {
    case 0x8053224u: goto L_8053224;
    case 0x8053226u: goto L_8053226;
    case 0x8053228u: goto L_8053228;
    case 0x805322Au: goto L_805322A;
    case 0x805322Cu: goto L_805322C;
    case 0x805322Eu: goto L_805322E;
    case 0x8053230u: goto L_8053230;
    case 0x8053232u: goto L_8053232;
    case 0x8053234u: goto L_8053234;
    case 0x8053236u: goto L_8053236;
    case 0x8053238u: goto L_8053238;
    case 0x805323Au: goto L_805323A;
    case 0x805323Cu: goto L_805323C;
    case 0x805323Eu: goto L_805323E;
    case 0x8053240u: goto L_8053240;
    case 0x8053242u: goto L_8053242;
    case 0x8053244u: goto L_8053244;
    case 0x8053246u: goto L_8053246;
    case 0x8053248u: goto L_8053248;
    case 0x805324Au: goto L_805324A;
    case 0x805324Cu: goto L_805324C;
    case 0x805324Eu: goto L_805324E;
    case 0x8053250u: goto L_8053250;
    case 0x8053252u: goto L_8053252;
    case 0x8053254u: goto L_8053254;
    case 0x8053256u: goto L_8053256;
    case 0x8053258u: goto L_8053258;
    case 0x805325Au: goto L_805325A;
    case 0x805325Cu: goto L_805325C;
    case 0x805325Eu: goto L_805325E;
    case 0x8053260u: goto L_8053260;
    case 0x8053262u: goto L_8053262;
    case 0x8053264u: goto L_8053264;
    case 0x8053266u: goto L_8053266;
    case 0x8053268u: goto L_8053268;
    default: goto bad;
    }
L_8053224: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8053226: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8053228: cyc -= 2; r1 = 0x5Du; NZ(r1);
L_805322A: cyc -= 2; r2 = 0x6u; NZ(r2);
L_805322C: cyc -= 2; r14 = 0x805E230u;
L_805322E: cyc -= 2; { u32 t = r14 + 856; r14 = 0x8053231u; pc = t & ~1u; goto out; }
L_8053230: cyc -= 2; CMP(r0, 0x0u);
L_8053232: cyc -= 2; if (fz) goto L_805323E;
L_8053234: cyc -= 2; r14 = 0x805E238u;
L_8053236: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8053239u; pc = t & ~1u; goto out; }
L_8053238: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_805323A: cyc -= 2; r14 = 0x80A223Eu;
L_805323C: cyc -= 2; { u32 t = r14 + 2114; r14 = 0x805323Fu; pc = t & ~1u; goto out; }
L_805323E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8053240: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8053242: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8053244: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8053246: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8053248: cyc -= 2; r3 = 0x10u; NZ(r3);
L_805324A: cyc -= 2; r14 = 0x80A624Eu;
L_805324C: cyc -= 2; { u32 t = r14 + 1902; r14 = 0x805324Fu; pc = t & ~1u; goto out; }
L_805324E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8053250: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8053252: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8053254: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8053256: cyc -= 2; r2 = 0x4u; NZ(r2);
L_8053258: cyc -= 2; r3 = 0x4u; NZ(r3);
L_805325A: cyc -= 2; r14 = 0x80A625Eu;
L_805325C: cyc -= 2; { u32 t = r14 + 1886; r14 = 0x805325Fu; pc = t & ~1u; goto out; }
L_805325E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8053260: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8053262: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8053264: cyc -= 2; r14 = 0x804F268u;
L_8053266: cyc -= 2; { u32 t = r14 + 2600; r14 = 0x8053269u; pc = t & ~1u; goto out; }
L_8053268: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805326Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3847(void)
{
    REGS();
    switch (pc) {
    case 0x805326Cu: goto L_805326C;
    case 0x805326Eu: goto L_805326E;
    case 0x8053270u: goto L_8053270;
    case 0x8053272u: goto L_8053272;
    case 0x8053274u: goto L_8053274;
    case 0x8053276u: goto L_8053276;
    case 0x8053278u: goto L_8053278;
    case 0x805327Au: goto L_805327A;
    case 0x805327Cu: goto L_805327C;
    case 0x805327Eu: goto L_805327E;
    default: goto bad;
    }
L_805326C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805326E: cyc -= 2; r1 = 0x80FC240u;
L_8053270: cyc -= 2; r0 = 0x2000080u;
L_8053272: cyc -= 2; r0 = rd8(r0 + 6);
L_8053274: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8053276: cyc -= 2; ADDS(r0, r0, r1);
L_8053278: cyc -= 2; r0 = ldr32(r0 + 0);
L_805327A: cyc -= 2; r14 = 0x800027Eu;
L_805327C: cyc -= 2; { u32 t = r14 + 3260; r14 = 0x805327Fu; pc = t & ~1u; goto out; }
L_805327E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053280u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3848(void)
{
    REGS();
    switch (pc) {
    case 0x8053288u: goto L_8053288;
    case 0x805328Au: goto L_805328A;
    case 0x805328Cu: goto L_805328C;
    case 0x805328Eu: goto L_805328E;
    case 0x8053290u: goto L_8053290;
    case 0x8053292u: goto L_8053292;
    case 0x8053294u: goto L_8053294;
    case 0x8053296u: goto L_8053296;
    case 0x8053298u: goto L_8053298;
    case 0x805329Au: goto L_805329A;
    default: goto bad;
    }
L_8053288: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805328A: cyc -= 2; r1 = 0x80FC27Cu;
L_805328C: cyc -= 2; r0 = 0x2000080u;
L_805328E: cyc -= 2; r0 = rd8(r0 + 6);
L_8053290: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8053292: cyc -= 2; ADDS(r0, r0, r1);
L_8053294: cyc -= 2; r0 = ldr32(r0 + 0);
L_8053296: cyc -= 2; r14 = 0x800029Au;
L_8053298: cyc -= 2; { u32 t = r14 + 3232; r14 = 0x805329Bu; pc = t & ~1u; goto out; }
L_805329A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805329Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3849(void)
{
    REGS();
    switch (pc) {
    case 0x80532A4u: goto L_80532A4;
    case 0x80532A6u: goto L_80532A6;
    case 0x80532A8u: goto L_80532A8;
    case 0x80532AAu: goto L_80532AA;
    case 0x80532ACu: goto L_80532AC;
    case 0x80532AEu: goto L_80532AE;
    case 0x80532B0u: goto L_80532B0;
    case 0x80532B2u: goto L_80532B2;
    case 0x80532B4u: goto L_80532B4;
    case 0x80532B6u: goto L_80532B6;
    case 0x80532B8u: goto L_80532B8;
    case 0x80532BAu: goto L_80532BA;
    case 0x80532BCu: goto L_80532BC;
    case 0x80532BEu: goto L_80532BE;
    case 0x80532C0u: goto L_80532C0;
    case 0x80532C2u: goto L_80532C2;
    case 0x80532C4u: goto L_80532C4;
    case 0x80532C6u: goto L_80532C6;
    default: goto bad;
    }
L_80532A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80532A6: cyc -= 2; r1 = 0x2000080u;
L_80532A8: cyc -= 2; r0 = rd8(r1 + 6);
L_80532AA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80532AC: cyc -= 2; w8(r1 + 6, r0);
L_80532AE: cyc -= 2; r1 = 0x2000070u;
L_80532B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80532B2: cyc -= 2; w8(r1 + 0, r0);
L_80532B4: cyc -= 2; r14 = 0x80512B8u;
L_80532B6: cyc -= 2; { u32 t = r14 + 2404; r14 = 0x80532B9u; pc = t & ~1u; goto out; }
L_80532B8: cyc -= 2; r0 = 0x80FC198u;
L_80532BA: cyc -= 2; r14 = 0x804A2BEu;
L_80532BC: cyc -= 2; { u32 t = r14 + 2106; r14 = 0x80532BFu; pc = t & ~1u; goto out; }
L_80532BE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80532C0: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80532C2: cyc -= 2; r14 = 0x804F2C6u;
L_80532C4: cyc -= 2; { u32 t = r14 + 2506; r14 = 0x80532C7u; pc = t & ~1u; goto out; }
L_80532C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80532C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3850(void)
{
    REGS();
    switch (pc) {
    case 0x80532D4u: goto L_80532D4;
    case 0x80532D6u: goto L_80532D6;
    case 0x80532D8u: goto L_80532D8;
    case 0x80532DAu: goto L_80532DA;
    case 0x80532DCu: goto L_80532DC;
    case 0x80532DEu: goto L_80532DE;
    case 0x80532E0u: goto L_80532E0;
    case 0x80532E2u: goto L_80532E2;
    case 0x80532E4u: goto L_80532E4;
    case 0x80532E6u: goto L_80532E6;
    default: goto bad;
    }
L_80532D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80532D6: cyc -= 2; r1 = 0x80FC284u;
L_80532D8: cyc -= 2; r0 = 0x2000080u;
L_80532DA: cyc -= 2; r0 = rd8(r0 + 6);
L_80532DC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80532DE: cyc -= 2; ADDS(r0, r0, r1);
L_80532E0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80532E2: cyc -= 2; r14 = 0x80002E6u;
L_80532E4: cyc -= 2; { u32 t = r14 + 3156; r14 = 0x80532E7u; pc = t & ~1u; goto out; }
L_80532E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80532E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3851(void)
{
    REGS();
    switch (pc) {
    case 0x80532F0u: goto L_80532F0;
    case 0x80532F2u: goto L_80532F2;
    case 0x80532F4u: goto L_80532F4;
    case 0x80532F6u: goto L_80532F6;
    case 0x80532F8u: goto L_80532F8;
    case 0x80532FAu: goto L_80532FA;
    case 0x80532FCu: goto L_80532FC;
    case 0x80532FEu: goto L_80532FE;
    case 0x8053300u: goto L_8053300;
    case 0x8053302u: goto L_8053302;
    case 0x8053304u: goto L_8053304;
    case 0x8053306u: goto L_8053306;
    case 0x8053308u: goto L_8053308;
    case 0x805330Au: goto L_805330A;
    case 0x805330Cu: goto L_805330C;
    case 0x805330Eu: goto L_805330E;
    case 0x8053310u: goto L_8053310;
    case 0x8053312u: goto L_8053312;
    case 0x8053314u: goto L_8053314;
    case 0x8053316u: goto L_8053316;
    case 0x8053318u: goto L_8053318;
    case 0x805331Au: goto L_805331A;
    case 0x805331Cu: goto L_805331C;
    case 0x805331Eu: goto L_805331E;
    case 0x8053320u: goto L_8053320;
    case 0x8053322u: goto L_8053322;
    case 0x8053324u: goto L_8053324;
    case 0x8053326u: goto L_8053326;
    case 0x8053328u: goto L_8053328;
    case 0x805332Au: goto L_805332A;
    case 0x805332Cu: goto L_805332C;
    case 0x805332Eu: goto L_805332E;
    case 0x8053330u: goto L_8053330;
    case 0x8053332u: goto L_8053332;
    case 0x8053334u: goto L_8053334;
    case 0x8053336u: goto L_8053336;
    case 0x8053338u: goto L_8053338;
    case 0x805333Au: goto L_805333A;
    case 0x805333Cu: goto L_805333C;
    case 0x805333Eu: goto L_805333E;
    case 0x8053340u: goto L_8053340;
    case 0x8053342u: goto L_8053342;
    case 0x8053344u: goto L_8053344;
    case 0x8053346u: goto L_8053346;
    case 0x8053348u: goto L_8053348;
    case 0x805334Au: goto L_805334A;
    case 0x805334Cu: goto L_805334C;
    case 0x805334Eu: goto L_805334E;
    case 0x8053350u: goto L_8053350;
    case 0x8053352u: goto L_8053352;
    case 0x8053354u: goto L_8053354;
    case 0x8053356u: goto L_8053356;
    case 0x8053358u: goto L_8053358;
    case 0x805335Au: goto L_805335A;
    case 0x805335Cu: goto L_805335C;
    case 0x805335Eu: goto L_805335E;
    case 0x8053360u: goto L_8053360;
    case 0x8053362u: goto L_8053362;
    case 0x8053364u: goto L_8053364;
    case 0x8053366u: goto L_8053366;
    case 0x8053368u: goto L_8053368;
    case 0x805336Au: goto L_805336A;
    case 0x805336Cu: goto L_805336C;
    case 0x805336Eu: goto L_805336E;
    case 0x8053370u: goto L_8053370;
    default: goto bad;
    }
L_80532F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80532F2: cyc -= 2; r1 = 0x2000080u;
L_80532F4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80532F6: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80532F8: cyc -= 2; w8(r1 + 6, r3);
L_80532FA: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80532FC: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80532FE: cyc -= 2; w16(r1 + 8, r0);
L_8053300: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8053302: cyc -= 2; w16(r1 + 10, r0);
L_8053304: cyc -= 2; w8(r1 + 16, r4);
L_8053306: cyc -= 2; r0 = 0x2032EC0u;
L_8053308: cyc -= 2; w8(r0 + 6, r3);
L_805330A: cyc -= 2; r0 = 0x2025EB0u;
L_805330C: cyc -= 2; w32(r0 + 0, r2);
L_805330E: cyc -= 2; r0 = 0x200B650u;
L_8053310: cyc -= 2; w32(r0 + 0, r2);
L_8053312: cyc -= 2; r0 = 0x3000BF0u;
L_8053314: cyc -= 2; w32(r0 + 48, r2);
L_8053316: cyc -= 2; w16(r0 + 12, r2);
L_8053318: cyc -= 2; w16(r0 + 10, r2);
L_805331A: cyc -= 2; r14 = 0x801A31Eu;
L_805331C: cyc -= 2; { u32 t = r14 + 3710; r14 = 0x805331Fu; pc = t & ~1u; goto out; }
L_805331E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8053320: cyc -= 2; r14 = 0x801D324u;
L_8053322: cyc -= 2; { u32 t = r14 + 1956; r14 = 0x8053325u; pc = t & ~1u; goto out; }
L_8053324: cyc -= 2; r2 = 0x3000F50u;
L_8053326: cyc -= 2; r0 = 0x99u; NZ(r0);
L_8053328: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805332A: cyc -= 2; w16(r2 + 0, r0);
L_805332C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_805332E: cyc -= 2; ADDS(r1, r1, 0x66u);
L_8053330: cyc -= 2; r0 = 0x2244u;
L_8053332: cyc -= 2; w16(r1 + 0, r0);
L_8053334: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8053336: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8053338: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_805333A: cyc -= 2; w16(r1 + 0, r0);
L_805333C: cyc -= 2; SUBS(r1, r1, 0x8u);
L_805333E: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8053340: cyc -= 2; w16(r1 + 0, r0);
L_8053342: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8053344: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8053346: cyc -= 2; w16(r1 + 0, r0);
L_8053348: cyc -= 2; SUBS(r1, r1, 0xAu);
L_805334A: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_805334C: cyc -= 2; w16(r1 + 0, r0);
L_805334E: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8053350: cyc -= 2; r0 = 0x60u; NZ(r0);
L_8053352: cyc -= 2; w16(r1 + 0, r0);
L_8053354: cyc -= 2; r0 = 0x1C4Eu;
L_8053356: cyc -= 2; w16(r2 + 20, r0);
L_8053358: cyc -= 2; r0 = 0x1DC1u;
L_805335A: cyc -= 2; w16(r2 + 32, r0);
L_805335C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_805335E: cyc -= 2; r14 = 0x80A2362u;
L_8053360: cyc -= 2; { u32 t = r14 + 1822; r14 = 0x8053363u; pc = t & ~1u; goto out; }
L_8053362: cyc -= 2; r14 = 0x805D366u;
L_8053364: cyc -= 2; { u32 t = r14 + 3286; r14 = 0x8053367u; pc = t & ~1u; goto out; }
L_8053366: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8053368: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805336A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_805336C: cyc -= 2; r14 = 0x804F370u;
L_805336E: cyc -= 2; { u32 t = r14 + 2336; r14 = 0x8053371u; pc = t & ~1u; goto out; }
L_8053370: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3852(void)
{
    REGS();
    switch (pc) {
    case 0x8053398u: goto L_8053398;
    case 0x805339Au: goto L_805339A;
    case 0x805339Cu: goto L_805339C;
    case 0x805339Eu: goto L_805339E;
    case 0x80533A0u: goto L_80533A0;
    case 0x80533A2u: goto L_80533A2;
    case 0x80533A4u: goto L_80533A4;
    case 0x80533A6u: goto L_80533A6;
    case 0x80533A8u: goto L_80533A8;
    case 0x80533AAu: goto L_80533AA;
    case 0x80533ACu: goto L_80533AC;
    case 0x80533AEu: goto L_80533AE;
    case 0x80533B0u: goto L_80533B0;
    case 0x80533B2u: goto L_80533B2;
    case 0x80533B4u: goto L_80533B4;
    case 0x80533B6u: goto L_80533B6;
    case 0x80533B8u: goto L_80533B8;
    case 0x80533BAu: goto L_80533BA;
    case 0x80533BCu: goto L_80533BC;
    case 0x80533BEu: goto L_80533BE;
    case 0x80533C0u: goto L_80533C0;
    case 0x80533C2u: goto L_80533C2;
    case 0x80533C4u: goto L_80533C4;
    case 0x80533C6u: goto L_80533C6;
    case 0x80533C8u: goto L_80533C8;
    case 0x80533CAu: goto L_80533CA;
    case 0x80533CCu: goto L_80533CC;
    case 0x80533CEu: goto L_80533CE;
    case 0x80533D0u: goto L_80533D0;
    case 0x80533D2u: goto L_80533D2;
    case 0x80533D4u: goto L_80533D4;
    case 0x80533D6u: goto L_80533D6;
    case 0x80533D8u: goto L_80533D8;
    case 0x80533DAu: goto L_80533DA;
    case 0x80533DCu: goto L_80533DC;
    case 0x80533DEu: goto L_80533DE;
    case 0x80533E0u: goto L_80533E0;
    case 0x80533E2u: goto L_80533E2;
    case 0x80533E4u: goto L_80533E4;
    case 0x80533E6u: goto L_80533E6;
    case 0x80533E8u: goto L_80533E8;
    case 0x80533EAu: goto L_80533EA;
    case 0x80533ECu: goto L_80533EC;
    case 0x80533EEu: goto L_80533EE;
    case 0x80533F0u: goto L_80533F0;
    case 0x80533F2u: goto L_80533F2;
    case 0x80533F4u: goto L_80533F4;
    case 0x80533F6u: goto L_80533F6;
    case 0x80533F8u: goto L_80533F8;
    case 0x80533FAu: goto L_80533FA;
    case 0x80533FCu: goto L_80533FC;
    case 0x80533FEu: goto L_80533FE;
    case 0x8053400u: goto L_8053400;
    case 0x8053402u: goto L_8053402;
    case 0x8053404u: goto L_8053404;
    case 0x8053406u: goto L_8053406;
    case 0x8053408u: goto L_8053408;
    case 0x805340Au: goto L_805340A;
    case 0x805340Cu: goto L_805340C;
    case 0x805340Eu: goto L_805340E;
    case 0x8053410u: goto L_8053410;
    case 0x8053412u: goto L_8053412;
    default: goto bad;
    }
L_8053398: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805339A: cyc -= 2; r0 = 0x3000FD0u;
L_805339C: cyc -= 2; r0 = rd8(r0 + 0);
L_805339E: cyc -= 2; CMP(r0, 0x0u);
L_80533A0: cyc -= 2; if (!fz) goto L_8053412;
L_80533A2: cyc -= 2; r1 = 0x2000080u;
L_80533A4: cyc -= 2; r5 = rd8(r1 + 16);
L_80533A6: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_80533A8: cyc -= 2; ADDS(r4, r4, r5);
L_80533AA: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_80533AC: cyc -= 2; r0 = 0x80FC1F8u;
L_80533AE: cyc -= 2; ADDS(r4, r4, r0);
L_80533B0: cyc -= 2; r0 = ldr16(r4 + 8);
L_80533B2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80533B4: cyc -= 2; w16(r1 + 8, r0);
L_80533B6: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80533B8: cyc -= 2; w16(r1 + 10, r0);
L_80533BA: cyc -= 2; r0 = rd8(r1 + 16);
L_80533BC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80533BE: cyc -= 2; w8(r1 + 16, r0);
L_80533C0: cyc -= 2; r0 = rd8(r1 + 6);
L_80533C2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80533C4: cyc -= 2; w8(r1 + 6, r0);
L_80533C6: cyc -= 2; w8(r1 + 7, r2);
L_80533C8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80533CA: cyc -= 2; ADDS(r0, r0, 0x8Au);
L_80533CC: cyc -= 2; r14 = 0x801D3D0u;
L_80533CE: cyc -= 2; { u32 t = r14 + 892; r14 = 0x80533D1u; pc = t & ~1u; goto out; }
L_80533D0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80533D2: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_80533D4: cyc -= 2; r14 = 0x801D3D8u;
L_80533D6: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x80533D9u; pc = t & ~1u; goto out; }
L_80533D8: cyc -= 2; r0 = 0x2021F30u;
L_80533DA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80533DC: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80533DE: cyc -= 2; r14 = 0x801D3E2u;
L_80533E0: cyc -= 2; { u32 t = r14 + 646; r14 = 0x80533E3u; pc = t & ~1u; goto out; }
L_80533E2: cyc -= 2; r0 = 0xF01u;
L_80533E4: cyc -= 2; ADDS(r5, r5, r0);
L_80533E6: cyc -= 2; r1 = ldr32(r4 + 0);
L_80533E8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80533EA: cyc -= 2; r14 = 0x805E3EEu;
L_80533EC: cyc -= 2; { u32 t = r14 + 2822; r14 = 0x80533EFu; pc = t & ~1u; goto out; }
L_80533EE: cyc -= 2; r2 = 0x3000F50u;
L_80533F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80533F2: cyc -= 2; w16(r2 + 26, r0);
L_80533F4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80533F6: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80533F8: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80533FA: cyc -= 2; w16(r1 + 0, r0);
L_80533FC: cyc -= 2; r1 = ldr16(r4 + 4);
L_80533FE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8053400: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8053402: cyc -= 2; w16(r0 + 0, r1);
L_8053404: cyc -= 2; r1 = ldr16(r4 + 6);
L_8053406: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8053408: cyc -= 2; w16(r0 + 0, r1);
L_805340A: cyc -= 2; r1 = ldr16(r4 + 10);
L_805340C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805340E: cyc -= 2; r14 = 0x804F412u;
L_8053410: cyc -= 2; { u32 t = r14 + 2174; r14 = 0x8053413u; pc = t & ~1u; goto out; }
L_8053412: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053414u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3853(void)
{
    REGS();
    switch (pc) {
    case 0x805342Cu: goto L_805342C;
    case 0x805342Eu: goto L_805342E;
    case 0x8053430u: goto L_8053430;
    case 0x8053432u: goto L_8053432;
    case 0x8053434u: goto L_8053434;
    case 0x8053436u: goto L_8053436;
    case 0x8053438u: goto L_8053438;
    case 0x805343Au: goto L_805343A;
    case 0x805343Cu: goto L_805343C;
    case 0x805343Eu: goto L_805343E;
    case 0x8053440u: goto L_8053440;
    case 0x8053442u: goto L_8053442;
    case 0x8053444u: goto L_8053444;
    case 0x8053446u: goto L_8053446;
    case 0x8053448u: goto L_8053448;
    case 0x805344Au: goto L_805344A;
    default: goto bad;
    }
L_805342C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805342E: cyc -= 2; r0 = 0x3000FD0u;
L_8053430: cyc -= 2; r0 = rd8(r0 + 0);
L_8053432: cyc -= 2; CMP(r0, 0x0u);
L_8053434: cyc -= 2; if (!fz) { pc = 0x8053490u; goto out; }
L_8053436: cyc -= 2; r1 = 0x2000080u;
L_8053438: cyc -= 2; r0 = ldr16(r1 + 8);
L_805343A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805343C: cyc -= 2; w16(r1 + 8, r0);
L_805343E: cyc -= 2; r0 = ldr16(r1 + 10);
L_8053440: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8053442: cyc -= 2; CMP(r0, 0x0u);
L_8053444: cyc -= 2; if (fz) { pc = 0x8053454u; goto out; }
L_8053446: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8053448: cyc -= 2; w16(r4 + 10, r0);
L_805344A: cyc -= 2; { pc = 0x805347Cu; goto out; }
    pc = 0x805344Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3854(void)
{
    REGS();
    switch (pc) {
    case 0x8053454u: goto L_8053454;
    case 0x8053456u: goto L_8053456;
    case 0x8053458u: goto L_8053458;
    case 0x805345Au: goto L_805345A;
    case 0x805345Cu: goto L_805345C;
    case 0x805345Eu: goto L_805345E;
    case 0x8053460u: goto L_8053460;
    case 0x8053462u: goto L_8053462;
    case 0x8053464u: goto L_8053464;
    case 0x8053466u: goto L_8053466;
    case 0x8053468u: goto L_8053468;
    case 0x805346Au: goto L_805346A;
    case 0x805346Cu: goto L_805346C;
    case 0x805346Eu: goto L_805346E;
    case 0x8053470u: goto L_8053470;
    case 0x8053472u: goto L_8053472;
    case 0x8053474u: goto L_8053474;
    case 0x8053476u: goto L_8053476;
    case 0x8053478u: goto L_8053478;
    case 0x805347Au: goto L_805347A;
    case 0x805347Cu: goto L_805347C;
    case 0x805347Eu: goto L_805347E;
    case 0x8053480u: goto L_8053480;
    case 0x8053482u: goto L_8053482;
    case 0x8053484u: goto L_8053484;
    case 0x8053486u: goto L_8053486;
    case 0x8053488u: goto L_8053488;
    case 0x805348Au: goto L_805348A;
    case 0x805348Cu: goto L_805348C;
    case 0x805348Eu: goto L_805348E;
    case 0x8053490u: goto L_8053490;
    default: goto bad;
    }
L_8053454: cyc -= 2; r0 = 0x30010A0u;
L_8053456: cyc -= 2; r0 = ldr32(r0 + 0);
L_8053458: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805345A: cyc -= 2; r0 &= r1; NZ(r0);
L_805345C: cyc -= 2; CMP(r0, 0x0u);
L_805345E: cyc -= 2; if (!fz) goto L_805347C;
L_8053460: cyc -= 2; r1 = rd8(r4 + 7);
L_8053462: cyc -= 2; CMP(r1, 0xFu);
L_8053464: cyc -= 2; if (fc && !fz) goto L_805347C;
L_8053466: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8053468: cyc -= 2; w8(r4 + 7, r1);
L_805346A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_805346C: cyc -= 2; r3 = 0x3000F50u;
L_805346E: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_8053470: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v >> 25; NZ(r1); }
L_8053472: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8053474: cyc -= 2; SUBS(r0, r0, r1);
L_8053476: cyc -= 2; r2 |= r0; NZ(r2);
L_8053478: cyc -= 2; ADDS(r3, r3, 0x68u);
L_805347A: cyc -= 2; w16(r3 + 0, r2);
L_805347C: cyc -= 2; r0 = ldr16(r4 + 8);
L_805347E: cyc -= 2; CMP(r0, 0x0u);
L_8053480: cyc -= 2; if (!fz) goto L_8053490;
L_8053482: cyc -= 2; r0 = rd8(r4 + 6);
L_8053484: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8053486: cyc -= 2; w8(r4 + 6, r0);
L_8053488: cyc -= 2; r0 = 0x5u; NZ(r0);
L_805348A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_805348C: cyc -= 2; r14 = 0x804F490u;
L_805348E: cyc -= 2; { u32 t = r14 + 2048; r14 = 0x8053491u; pc = t & ~1u; goto out; }
L_8053490: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053492u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3855(void)
{
    REGS();
    switch (pc) {
    case 0x805349Cu: goto L_805349C;
    case 0x805349Eu: goto L_805349E;
    case 0x80534A0u: goto L_80534A0;
    case 0x80534A2u: goto L_80534A2;
    case 0x80534A4u: goto L_80534A4;
    case 0x80534A6u: goto L_80534A6;
    case 0x80534A8u: goto L_80534A8;
    case 0x80534AAu: goto L_80534AA;
    case 0x80534ACu: goto L_80534AC;
    case 0x80534AEu: goto L_80534AE;
    case 0x80534B0u: goto L_80534B0;
    case 0x80534B2u: goto L_80534B2;
    case 0x80534B4u: goto L_80534B4;
    case 0x80534B6u: goto L_80534B6;
    case 0x80534B8u: goto L_80534B8;
    case 0x80534BAu: goto L_80534BA;
    default: goto bad;
    }
L_805349C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805349E: cyc -= 2; r0 = 0x3000FD0u;
L_80534A0: cyc -= 2; r0 = rd8(r0 + 0);
L_80534A2: cyc -= 2; CMP(r0, 0x0u);
L_80534A4: cyc -= 2; if (!fz) { pc = 0x8053500u; goto out; }
L_80534A6: cyc -= 2; r1 = 0x2000080u;
L_80534A8: cyc -= 2; r0 = ldr16(r1 + 8);
L_80534AA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80534AC: cyc -= 2; w16(r1 + 8, r0);
L_80534AE: cyc -= 2; r0 = ldr16(r1 + 10);
L_80534B0: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80534B2: cyc -= 2; CMP(r0, 0x0u);
L_80534B4: cyc -= 2; if (fz) { pc = 0x80534C4u; goto out; }
L_80534B6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80534B8: cyc -= 2; w16(r4 + 10, r0);
L_80534BA: cyc -= 2; { pc = 0x80534ECu; goto out; }
    pc = 0x80534BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3856(void)
{
    REGS();
    switch (pc) {
    case 0x80534C4u: goto L_80534C4;
    case 0x80534C6u: goto L_80534C6;
    case 0x80534C8u: goto L_80534C8;
    case 0x80534CAu: goto L_80534CA;
    case 0x80534CCu: goto L_80534CC;
    case 0x80534CEu: goto L_80534CE;
    case 0x80534D0u: goto L_80534D0;
    case 0x80534D2u: goto L_80534D2;
    case 0x80534D4u: goto L_80534D4;
    case 0x80534D6u: goto L_80534D6;
    case 0x80534D8u: goto L_80534D8;
    case 0x80534DAu: goto L_80534DA;
    case 0x80534DCu: goto L_80534DC;
    case 0x80534DEu: goto L_80534DE;
    case 0x80534E0u: goto L_80534E0;
    case 0x80534E2u: goto L_80534E2;
    case 0x80534E4u: goto L_80534E4;
    case 0x80534E6u: goto L_80534E6;
    case 0x80534E8u: goto L_80534E8;
    case 0x80534EAu: goto L_80534EA;
    case 0x80534ECu: goto L_80534EC;
    case 0x80534EEu: goto L_80534EE;
    case 0x80534F0u: goto L_80534F0;
    case 0x80534F2u: goto L_80534F2;
    case 0x80534F4u: goto L_80534F4;
    case 0x80534F6u: goto L_80534F6;
    case 0x80534F8u: goto L_80534F8;
    case 0x80534FAu: goto L_80534FA;
    case 0x80534FCu: goto L_80534FC;
    case 0x80534FEu: goto L_80534FE;
    case 0x8053500u: goto L_8053500;
    default: goto bad;
    }
L_80534C4: cyc -= 2; r0 = 0x30010A0u;
L_80534C6: cyc -= 2; r0 = ldr32(r0 + 0);
L_80534C8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80534CA: cyc -= 2; r0 &= r1; NZ(r0);
L_80534CC: cyc -= 2; CMP(r0, 0x0u);
L_80534CE: cyc -= 2; if (!fz) goto L_80534EC;
L_80534D0: cyc -= 2; r1 = rd8(r4 + 7);
L_80534D2: cyc -= 2; CMP(r1, 0xFu);
L_80534D4: cyc -= 2; if (fc && !fz) goto L_80534EC;
L_80534D6: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80534D8: cyc -= 2; w8(r4 + 7, r1);
L_80534DA: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80534DC: cyc -= 2; r3 = 0x3000F50u;
L_80534DE: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_80534E0: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v >> 25; NZ(r1); }
L_80534E2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80534E4: cyc -= 2; SUBS(r0, r0, r1);
L_80534E6: cyc -= 2; r2 |= r0; NZ(r2);
L_80534E8: cyc -= 2; ADDS(r3, r3, 0x68u);
L_80534EA: cyc -= 2; w16(r3 + 0, r2);
L_80534EC: cyc -= 2; r0 = ldr16(r4 + 8);
L_80534EE: cyc -= 2; CMP(r0, 0x0u);
L_80534F0: cyc -= 2; if (!fz) goto L_8053500;
L_80534F2: cyc -= 2; r0 = rd8(r4 + 6);
L_80534F4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80534F6: cyc -= 2; w8(r4 + 6, r0);
L_80534F8: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80534FA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80534FC: cyc -= 2; r14 = 0x804F500u;
L_80534FE: cyc -= 2; { u32 t = r14 + 1936; r14 = 0x8053501u; pc = t & ~1u; goto out; }
L_8053500: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053502u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3857(void)
{
    REGS();
    switch (pc) {
    case 0x805350Cu: goto L_805350C;
    case 0x805350Eu: goto L_805350E;
    case 0x8053510u: goto L_8053510;
    case 0x8053512u: goto L_8053512;
    case 0x8053514u: goto L_8053514;
    case 0x8053516u: goto L_8053516;
    case 0x8053518u: goto L_8053518;
    case 0x805351Au: goto L_805351A;
    case 0x805351Cu: goto L_805351C;
    case 0x805351Eu: goto L_805351E;
    case 0x8053520u: goto L_8053520;
    case 0x8053522u: goto L_8053522;
    case 0x8053524u: goto L_8053524;
    case 0x8053526u: goto L_8053526;
    case 0x8053528u: goto L_8053528;
    case 0x805352Au: goto L_805352A;
    case 0x805352Cu: goto L_805352C;
    case 0x805352Eu: goto L_805352E;
    case 0x8053530u: goto L_8053530;
    case 0x8053532u: goto L_8053532;
    case 0x8053534u: goto L_8053534;
    case 0x8053536u: goto L_8053536;
    case 0x8053538u: goto L_8053538;
    case 0x805353Au: goto L_805353A;
    case 0x805353Cu: goto L_805353C;
    case 0x805353Eu: goto L_805353E;
    case 0x8053540u: goto L_8053540;
    default: goto bad;
    }
L_805350C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805350E: cyc -= 2; r0 = 0x3000FD0u;
L_8053510: cyc -= 2; r0 = rd8(r0 + 0);
L_8053512: cyc -= 2; CMP(r0, 0x0u);
L_8053514: cyc -= 2; if (!fz) goto L_8053540;
L_8053516: cyc -= 2; r14 = 0x804F51Au;
L_8053518: cyc -= 2; { u32 t = r14 + 1798; r14 = 0x805351Bu; pc = t & ~1u; goto out; }
L_805351A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805351C: cyc -= 2; r14 = 0x801D520u;
L_805351E: cyc -= 2; { u32 t = r14 + 1448; r14 = 0x8053521u; pc = t & ~1u; goto out; }
L_8053520: cyc -= 2; r14 = 0x8019524u;
L_8053522: cyc -= 2; { u32 t = r14 + 700; r14 = 0x8053525u; pc = t & ~1u; goto out; }
L_8053524: cyc -= 2; r14 = 0x8051528u;
L_8053526: cyc -= 2; { u32 t = r14 + 1660; r14 = 0x8053529u; pc = t & ~1u; goto out; }
L_8053528: cyc -= 2; r0 = 0x80FC108u;
L_805352A: cyc -= 2; r14 = 0x804A52Eu;
L_805352C: cyc -= 2; { u32 t = r14 + 1482; r14 = 0x805352Fu; pc = t & ~1u; goto out; }
L_805352E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8053530: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8053532: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8053534: cyc -= 2; r14 = 0x804F538u;
L_8053536: cyc -= 2; { u32 t = r14 + 1880; r14 = 0x8053539u; pc = t & ~1u; goto out; }
L_8053538: cyc -= 2; r1 = 0x2000080u;
L_805353A: cyc -= 2; r0 = rd8(r1 + 6);
L_805353C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805353E: cyc -= 2; w8(r1 + 6, r0);
L_8053540: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053542u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3858(void)
{
    REGS();
    switch (pc) {
    case 0x8053550u: goto L_8053550;
    default: goto bad;
    }
L_8053550: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8053552u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3859(void)
{
    REGS();
    switch (pc) {
    case 0x8053554u: goto L_8053554;
    case 0x8053556u: goto L_8053556;
    case 0x8053558u: goto L_8053558;
    case 0x805355Au: goto L_805355A;
    case 0x805355Cu: goto L_805355C;
    case 0x805355Eu: goto L_805355E;
    case 0x8053560u: goto L_8053560;
    case 0x8053562u: goto L_8053562;
    case 0x8053564u: goto L_8053564;
    case 0x8053566u: goto L_8053566;
    case 0x8053568u: goto L_8053568;
    case 0x805356Au: goto L_805356A;
    case 0x805356Cu: goto L_805356C;
    case 0x805356Eu: goto L_805356E;
    case 0x8053570u: goto L_8053570;
    case 0x8053572u: goto L_8053572;
    case 0x8053574u: goto L_8053574;
    case 0x8053576u: goto L_8053576;
    case 0x8053578u: goto L_8053578;
    case 0x805357Au: goto L_805357A;
    case 0x805357Cu: goto L_805357C;
    case 0x805357Eu: goto L_805357E;
    case 0x8053580u: goto L_8053580;
    default: goto bad;
    }
L_8053554: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8053556: cyc -= 2; r14 = 0x801955Au;
L_8053558: cyc -= 2; { u32 t = r14 + 646; r14 = 0x805355Bu; pc = t & ~1u; goto out; }
L_805355A: cyc -= 2; r14 = 0x805D55Eu;
L_805355C: cyc -= 2; { u32 t = r14 + 3526; r14 = 0x805355Fu; pc = t & ~1u; goto out; }
L_805355E: cyc -= 2; r0 = 0x22u; NZ(r0);
L_8053560: cyc -= 2; r1 = 0x11u; NZ(r1);
L_8053562: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8053564: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8053566: cyc -= 2; r14 = 0x805156Au;
L_8053568: cyc -= 2; { u32 t = r14 + 1630; r14 = 0x805356Bu; pc = t & ~1u; goto out; }
L_805356A: cyc -= 2; r0 = 0x22u; NZ(r0);
L_805356C: cyc -= 2; r1 = 0x11u; NZ(r1);
L_805356E: cyc -= 2; r14 = 0x804A572u;
L_8053570: cyc -= 2; { u32 t = r14 + 2138; r14 = 0x8053573u; pc = t & ~1u; goto out; }
L_8053572: cyc -= 2; r0 = 0x80FC158u;
L_8053574: cyc -= 2; r14 = 0x804A578u;
L_8053576: cyc -= 2; { u32 t = r14 + 1408; r14 = 0x8053579u; pc = t & ~1u; goto out; }
L_8053578: cyc -= 2; r1 = 0x2000080u;
L_805357A: cyc -= 2; r0 = rd8(r1 + 6);
L_805357C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805357E: cyc -= 2; w8(r1 + 6, r0);
L_8053580: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3860(void)
{
    REGS();
    switch (pc) {
    case 0x805358Cu: goto L_805358C;
    case 0x805358Eu: goto L_805358E;
    case 0x8053590u: goto L_8053590;
    case 0x8053592u: goto L_8053592;
    case 0x8053594u: goto L_8053594;
    case 0x8053596u: goto L_8053596;
    case 0x8053598u: goto L_8053598;
    case 0x805359Au: goto L_805359A;
    case 0x805359Cu: goto L_805359C;
    case 0x805359Eu: goto L_805359E;
    case 0x80535A0u: goto L_80535A0;
    case 0x80535A2u: goto L_80535A2;
    case 0x80535A4u: goto L_80535A4;
    case 0x80535A6u: goto L_80535A6;
    case 0x80535A8u: goto L_80535A8;
    default: goto bad;
    }
L_805358C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805358E: cyc -= 2; r0 = 0x3000FD0u;
L_8053590: cyc -= 2; r0 = rd8(r0 + 0);
L_8053592: cyc -= 2; CMP(r0, 0x0u);
L_8053594: cyc -= 2; if (!fz) goto L_80535A8;
L_8053596: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8053598: cyc -= 2; r14 = 0x801D59Cu;
L_805359A: cyc -= 2; { u32 t = r14 + 1324; r14 = 0x805359Du; pc = t & ~1u; goto out; }
L_805359C: cyc -= 2; r0 = 0x2000080u;
L_805359E: cyc -= 2; r1 = rd8(r0 + 6);
L_80535A0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80535A2: cyc -= 2; w8(r0 + 6, r1);
L_80535A4: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_80535A6: cyc -= 2; w16(r0 + 8, r1);
L_80535A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80535AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3861(void)
{
    REGS();
    switch (pc) {
    case 0x80535B4u: goto L_80535B4;
    case 0x80535B6u: goto L_80535B6;
    case 0x80535B8u: goto L_80535B8;
    case 0x80535BAu: goto L_80535BA;
    case 0x80535BCu: goto L_80535BC;
    case 0x80535BEu: goto L_80535BE;
    case 0x80535C0u: goto L_80535C0;
    case 0x80535C2u: goto L_80535C2;
    case 0x80535C4u: goto L_80535C4;
    case 0x80535C6u: goto L_80535C6;
    case 0x80535C8u: goto L_80535C8;
    case 0x80535CAu: goto L_80535CA;
    case 0x80535CCu: goto L_80535CC;
    case 0x80535CEu: goto L_80535CE;
    case 0x80535D0u: goto L_80535D0;
    case 0x80535D2u: goto L_80535D2;
    case 0x80535D4u: goto L_80535D4;
    case 0x80535D6u: goto L_80535D6;
    case 0x80535D8u: goto L_80535D8;
    case 0x80535DAu: goto L_80535DA;
    case 0x80535DCu: goto L_80535DC;
    case 0x80535DEu: goto L_80535DE;
    case 0x80535E0u: goto L_80535E0;
    case 0x80535E2u: goto L_80535E2;
    case 0x80535E4u: goto L_80535E4;
    case 0x80535E6u: goto L_80535E6;
    default: goto bad;
    }
L_80535B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80535B6: cyc -= 2; r1 = 0x2000080u;
L_80535B8: cyc -= 2; r0 = ldr16(r1 + 8);
L_80535BA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80535BC: cyc -= 2; w16(r1 + 8, r0);
L_80535BE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80535C0: cyc -= 2; CMP(r0, 0x0u);
L_80535C2: cyc -= 2; if (!fz) goto L_80535E6;
L_80535C4: cyc -= 2; r0 = rd8(r1 + 6);
L_80535C6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80535C8: cyc -= 2; w8(r1 + 6, r0);
L_80535CA: cyc -= 2; r4 = 0x8u; NZ(r4);
L_80535CC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80535CE: cyc -= 2; w16(r1 + 8, r0);
L_80535D0: cyc -= 2; r0 = 0xF07u;
L_80535D2: cyc -= 2; r14 = 0x80555D6u;
L_80535D4: cyc -= 2; { u32 t = r14 + 2338; r14 = 0x80535D7u; pc = t & ~1u; goto out; }
L_80535D6: cyc -= 2; r1 = 0x2000050u;
L_80535D8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80535DA: cyc -= 2; w8(r1 + 6, r0);
L_80535DC: cyc -= 2; w8(r1 + 7, r4);
L_80535DE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80535E0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80535E2: cyc -= 2; r14 = 0x804F5E6u;
L_80535E4: cyc -= 2; { u32 t = r14 + 1706; r14 = 0x80535E7u; pc = t & ~1u; goto out; }
L_80535E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80535E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3862(void)
{
    REGS();
    switch (pc) {
    case 0x80535F4u: goto L_80535F4;
    case 0x80535F6u: goto L_80535F6;
    case 0x80535F8u: goto L_80535F8;
    case 0x80535FAu: goto L_80535FA;
    case 0x80535FCu: goto L_80535FC;
    case 0x80535FEu: goto L_80535FE;
    case 0x8053600u: goto L_8053600;
    case 0x8053602u: goto L_8053602;
    case 0x8053604u: goto L_8053604;
    case 0x8053606u: goto L_8053606;
    case 0x8053608u: goto L_8053608;
    case 0x805360Au: goto L_805360A;
    case 0x805360Cu: goto L_805360C;
    case 0x805360Eu: goto L_805360E;
    case 0x8053610u: goto L_8053610;
    case 0x8053612u: goto L_8053612;
    case 0x8053614u: goto L_8053614;
    case 0x8053616u: goto L_8053616;
    case 0x8053618u: goto L_8053618;
    case 0x805361Au: goto L_805361A;
    case 0x805361Cu: goto L_805361C;
    case 0x805361Eu: goto L_805361E;
    default: goto bad;
    }
L_80535F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80535F6: cyc -= 2; r0 = 0x2000050u;
L_80535F8: cyc -= 2; r1 = rd8(r0 + 0);
L_80535FA: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80535FC: cyc -= 2; r0 &= r1; NZ(r0);
L_80535FE: cyc -= 2; CMP(r0, 0x0u);
L_8053600: cyc -= 2; if (!fz) goto L_805361E;
L_8053602: cyc -= 2; r1 = 0x2000080u;
L_8053604: cyc -= 2; r0 = ldr16(r1 + 8);
L_8053606: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8053608: cyc -= 2; w16(r1 + 8, r0);
L_805360A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_805360C: cyc -= 2; CMP(r0, 0x0u);
L_805360E: cyc -= 2; if (!fz) goto L_805361E;
L_8053610: cyc -= 2; r0 = rd8(r1 + 6);
L_8053612: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8053614: cyc -= 2; w8(r1 + 6, r0);
L_8053616: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8053618: cyc -= 2; r1 = 0x8u; NZ(r1);
L_805361A: cyc -= 2; r14 = 0x804F61Eu;
L_805361C: cyc -= 2; { u32 t = r14 + 1650; r14 = 0x805361Fu; pc = t & ~1u; goto out; }
L_805361E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053620u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3863(void)
{
    REGS();
    switch (pc) {
    case 0x8053628u: goto L_8053628;
    case 0x805362Au: goto L_805362A;
    case 0x805362Cu: goto L_805362C;
    case 0x805362Eu: goto L_805362E;
    case 0x8053630u: goto L_8053630;
    case 0x8053632u: goto L_8053632;
    case 0x8053634u: goto L_8053634;
    case 0x8053636u: goto L_8053636;
    case 0x8053638u: goto L_8053638;
    case 0x805363Au: goto L_805363A;
    case 0x805363Cu: goto L_805363C;
    default: goto bad;
    }
L_8053628: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805362A: cyc -= 2; r0 = 0x3000FD0u;
L_805362C: cyc -= 2; r0 = rd8(r0 + 0);
L_805362E: cyc -= 2; CMP(r0, 0x0u);
L_8053630: cyc -= 2; if (!fz) goto L_805363C;
L_8053632: cyc -= 2; r1 = 0x2032EC0u;
L_8053634: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8053636: cyc -= 2; w8(r1 + 0, r0);
L_8053638: cyc -= 2; r14 = 0x801963Cu;
L_805363A: cyc -= 2; { u32 t = r14 + 420; r14 = 0x805363Du; pc = t & ~1u; goto out; }
L_805363C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805363Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3864(void)
{
    REGS();
    switch (pc) {
    case 0x8053648u: goto L_8053648;
    case 0x805364Au: goto L_805364A;
    case 0x805364Cu: goto L_805364C;
    case 0x805364Eu: goto L_805364E;
    case 0x8053650u: goto L_8053650;
    case 0x8053652u: goto L_8053652;
    case 0x8053654u: goto L_8053654;
    case 0x8053656u: goto L_8053656;
    case 0x8053658u: goto L_8053658;
    case 0x805365Au: goto L_805365A;
    default: goto bad;
    }
L_8053648: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805364A: cyc -= 2; r1 = 0x80FC318u;
L_805364C: cyc -= 2; r0 = 0x2000080u;
L_805364E: cyc -= 2; r0 = rd8(r0 + 6);
L_8053650: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8053652: cyc -= 2; ADDS(r0, r0, r1);
L_8053654: cyc -= 2; r0 = ldr32(r0 + 0);
L_8053656: cyc -= 2; r14 = 0x800065Au;
L_8053658: cyc -= 2; { u32 t = r14 + 2272; r14 = 0x805365Bu; pc = t & ~1u; goto out; }
L_805365A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805365Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3865(void)
{
    REGS();
    switch (pc) {
    case 0x8053664u: goto L_8053664;
    case 0x8053666u: goto L_8053666;
    case 0x8053668u: goto L_8053668;
    case 0x805366Au: goto L_805366A;
    case 0x805366Cu: goto L_805366C;
    case 0x805366Eu: goto L_805366E;
    case 0x8053670u: goto L_8053670;
    case 0x8053672u: goto L_8053672;
    case 0x8053674u: goto L_8053674;
    case 0x8053676u: goto L_8053676;
    case 0x8053678u: goto L_8053678;
    case 0x805367Au: goto L_805367A;
    case 0x805367Cu: goto L_805367C;
    case 0x805367Eu: goto L_805367E;
    case 0x8053680u: goto L_8053680;
    case 0x8053682u: goto L_8053682;
    case 0x8053684u: goto L_8053684;
    case 0x8053686u: goto L_8053686;
    case 0x8053688u: goto L_8053688;
    default: goto bad;
    }
L_8053664: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8053666: cyc -= 2; r1 = 0x2000080u;
L_8053668: cyc -= 2; r0 = rd8(r1 + 6);
L_805366A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805366C: cyc -= 2; w8(r1 + 6, r0);
L_805366E: cyc -= 2; r1 = 0x2000070u;
L_8053670: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8053672: cyc -= 2; w8(r1 + 0, r0);
L_8053674: cyc -= 2; r14 = 0x8051678u;
L_8053676: cyc -= 2; { u32 t = r14 + 1444; r14 = 0x8053679u; pc = t & ~1u; goto out; }
L_8053678: cyc -= 2; r0 = 0x80FC2C8u;
L_805367A: cyc -= 2; r14 = 0x804A67Eu;
L_805367C: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x805367Fu; pc = t & ~1u; goto out; }
L_805367E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8053680: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8053682: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8053684: cyc -= 2; r14 = 0x804F688u;
L_8053686: cyc -= 2; { u32 t = r14 + 1544; r14 = 0x8053689u; pc = t & ~1u; goto out; }
L_8053688: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805368Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3866(void)
{
    REGS();
    switch (pc) {
    case 0x8053698u: goto L_8053698;
    case 0x805369Au: goto L_805369A;
    case 0x805369Cu: goto L_805369C;
    case 0x805369Eu: goto L_805369E;
    case 0x80536A0u: goto L_80536A0;
    default: goto bad;
    }
L_8053698: cyc -= 2; r1 = 0x2000080u;
L_805369A: cyc -= 2; r0 = rd8(r1 + 6);
L_805369C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805369E: cyc -= 2; w8(r1 + 6, r0);
L_80536A0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80536A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3867(void)
{
    REGS();
    switch (pc) {
    case 0x80536A8u: goto L_80536A8;
    case 0x80536AAu: goto L_80536AA;
    case 0x80536ACu: goto L_80536AC;
    case 0x80536AEu: goto L_80536AE;
    case 0x80536B0u: goto L_80536B0;
    case 0x80536B2u: goto L_80536B2;
    case 0x80536B4u: goto L_80536B4;
    case 0x80536B6u: goto L_80536B6;
    case 0x80536B8u: goto L_80536B8;
    case 0x80536BAu: goto L_80536BA;
    case 0x80536BCu: goto L_80536BC;
    case 0x80536BEu: goto L_80536BE;
    case 0x80536C0u: goto L_80536C0;
    case 0x80536C2u: goto L_80536C2;
    case 0x80536C4u: goto L_80536C4;
    case 0x80536C6u: goto L_80536C6;
    case 0x80536C8u: goto L_80536C8;
    case 0x80536CAu: goto L_80536CA;
    case 0x80536CCu: goto L_80536CC;
    default: goto bad;
    }
L_80536A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80536AA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80536AC: cyc -= 2; r14 = 0x807B6B0u;
L_80536AE: cyc -= 2; { u32 t = r14 + 4016; r14 = 0x80536B1u; pc = t & ~1u; goto out; }
L_80536B0: cyc -= 2; CMP(r0, 0x0u);
L_80536B2: cyc -= 2; if (fz) goto L_80536CC;
L_80536B4: cyc -= 2; r0 = 0x2000080u;
L_80536B6: cyc -= 2; r1 = rd8(r0 + 5);
L_80536B8: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80536BA: cyc -= 2; w8(r0 + 5, r1);
L_80536BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80536BE: cyc -= 2; r14 = 0x801D6C2u;
L_80536C0: cyc -= 2; { u32 t = r14 + 1030; r14 = 0x80536C3u; pc = t & ~1u; goto out; }
L_80536C2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80536C4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80536C6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80536C8: cyc -= 2; r14 = 0x804F6CCu;
L_80536CA: cyc -= 2; { u32 t = r14 + 1476; r14 = 0x80536CDu; pc = t & ~1u; goto out; }
L_80536CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80536CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3868(void)
{
    REGS();
    switch (pc) {
    case 0x80536D4u: goto L_80536D4;
    case 0x80536D6u: goto L_80536D6;
    case 0x80536D8u: goto L_80536D8;
    case 0x80536DAu: goto L_80536DA;
    case 0x80536DCu: goto L_80536DC;
    case 0x80536DEu: goto L_80536DE;
    case 0x80536E0u: goto L_80536E0;
    case 0x80536E2u: goto L_80536E2;
    case 0x80536E4u: goto L_80536E4;
    case 0x80536E6u: goto L_80536E6;
    case 0x80536E8u: goto L_80536E8;
    case 0x80536EAu: goto L_80536EA;
    case 0x80536ECu: goto L_80536EC;
    case 0x80536EEu: goto L_80536EE;
    case 0x80536F0u: goto L_80536F0;
    case 0x80536F2u: goto L_80536F2;
    case 0x80536F4u: goto L_80536F4;
    case 0x80536F6u: goto L_80536F6;
    case 0x80536F8u: goto L_80536F8;
    case 0x80536FAu: goto L_80536FA;
    case 0x80536FCu: goto L_80536FC;
    case 0x80536FEu: goto L_80536FE;
    case 0x8053700u: goto L_8053700;
    case 0x8053702u: goto L_8053702;
    default: goto bad;
    }
L_80536D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80536D6: cyc -= 2; r4 = 0x80u; NZ(r4);
L_80536D8: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_80536DA: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80536DC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80536DE: cyc -= 2; r2 = 0x5u; NZ(r2);
L_80536E0: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80536E2: cyc -= 2; r14 = 0x80A66E6u;
L_80536E4: cyc -= 2; { u32 t = r14 + 726; r14 = 0x80536E7u; pc = t & ~1u; goto out; }
L_80536E6: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80536E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80536EA: cyc -= 2; r14 = 0x804F6EEu;
L_80536EC: cyc -= 2; { u32 t = r14 + 1442; r14 = 0x80536EFu; pc = t & ~1u; goto out; }
L_80536EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80536F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80536F2: cyc -= 2; r1 = 0x80FC3F4u;
L_80536F4: cyc -= 2; r0 = 0x2000080u;
L_80536F6: cyc -= 2; r0 = rd8(r0 + 6);
L_80536F8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80536FA: cyc -= 2; ADDS(r0, r0, r1);
L_80536FC: cyc -= 2; r0 = ldr32(r0 + 0);
L_80536FE: cyc -= 2; r14 = 0x8000702u;
L_8053700: cyc -= 2; { u32 t = r14 + 2104; r14 = 0x8053703u; pc = t & ~1u; goto out; }
L_8053702: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3869(void)
{
    REGS();
    switch (pc) {
    case 0x805370Cu: goto L_805370C;
    case 0x805370Eu: goto L_805370E;
    case 0x8053710u: goto L_8053710;
    case 0x8053712u: goto L_8053712;
    case 0x8053714u: goto L_8053714;
    case 0x8053716u: goto L_8053716;
    case 0x8053718u: goto L_8053718;
    case 0x805371Au: goto L_805371A;
    case 0x805371Cu: goto L_805371C;
    case 0x805371Eu: goto L_805371E;
    case 0x8053720u: goto L_8053720;
    case 0x8053722u: goto L_8053722;
    case 0x8053724u: goto L_8053724;
    case 0x8053726u: goto L_8053726;
    case 0x8053728u: goto L_8053728;
    case 0x805372Au: goto L_805372A;
    case 0x805372Cu: goto L_805372C;
    case 0x805372Eu: goto L_805372E;
    case 0x8053730u: goto L_8053730;
    case 0x8053732u: goto L_8053732;
    case 0x8053734u: goto L_8053734;
    default: goto bad;
    }
L_805370C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805370E: cyc -= 2; r1 = 0x2000080u;
L_8053710: cyc -= 2; r0 = rd8(r1 + 6);
L_8053712: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8053714: cyc -= 2; w8(r1 + 6, r0);
L_8053716: cyc -= 2; r1 = 0x2000070u;
L_8053718: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805371A: cyc -= 2; w8(r1 + 0, r0);
L_805371C: cyc -= 2; r0 = 0x80FC324u;
L_805371E: cyc -= 2; r14 = 0x804A722u;
L_8053720: cyc -= 2; { u32 t = r14 + 982; r14 = 0x8053723u; pc = t & ~1u; goto out; }
L_8053722: cyc -= 2; r14 = 0x805D726u;
L_8053724: cyc -= 2; { u32 t = r14 + 2326; r14 = 0x8053727u; pc = t & ~1u; goto out; }
L_8053726: cyc -= 2; r14 = 0x805D72Au;
L_8053728: cyc -= 2; { u32 t = r14 + 1998; r14 = 0x805372Bu; pc = t & ~1u; goto out; }
L_805372A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_805372C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_805372E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8053730: cyc -= 2; r14 = 0x804F734u;
L_8053732: cyc -= 2; { u32 t = r14 + 1372; r14 = 0x8053735u; pc = t & ~1u; goto out; }
L_8053734: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053736u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3870(void)
{
    REGS();
    switch (pc) {
    case 0x8053744u: goto L_8053744;
    case 0x8053746u: goto L_8053746;
    case 0x8053748u: goto L_8053748;
    case 0x805374Au: goto L_805374A;
    case 0x805374Cu: goto L_805374C;
    default: goto bad;
    }
L_8053744: cyc -= 2; r1 = 0x2000080u;
L_8053746: cyc -= 2; r0 = rd8(r1 + 6);
L_8053748: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805374A: cyc -= 2; w8(r1 + 6, r0);
L_805374C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805374Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3871(void)
{
    REGS();
    switch (pc) {
    case 0x8053754u: goto L_8053754;
    case 0x8053756u: goto L_8053756;
    case 0x8053758u: goto L_8053758;
    case 0x805375Au: goto L_805375A;
    case 0x805375Cu: goto L_805375C;
    case 0x805375Eu: goto L_805375E;
    case 0x8053760u: goto L_8053760;
    case 0x8053762u: goto L_8053762;
    case 0x8053764u: goto L_8053764;
    case 0x8053766u: goto L_8053766;
    case 0x8053768u: goto L_8053768;
    case 0x805376Au: goto L_805376A;
    case 0x805376Cu: goto L_805376C;
    case 0x805376Eu: goto L_805376E;
    case 0x8053770u: goto L_8053770;
    case 0x8053772u: goto L_8053772;
    case 0x8053774u: goto L_8053774;
    case 0x8053776u: goto L_8053776;
    case 0x8053778u: goto L_8053778;
    default: goto bad;
    }
L_8053754: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8053756: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8053758: cyc -= 2; r14 = 0x807B75Cu;
L_805375A: cyc -= 2; { u32 t = r14 + 3844; r14 = 0x805375Du; pc = t & ~1u; goto out; }
L_805375C: cyc -= 2; CMP(r0, 0x0u);
L_805375E: cyc -= 2; if (fz) goto L_8053778;
L_8053760: cyc -= 2; r0 = 0x2000080u;
L_8053762: cyc -= 2; r1 = rd8(r0 + 5);
L_8053764: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8053766: cyc -= 2; w8(r0 + 5, r1);
L_8053768: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805376A: cyc -= 2; r14 = 0x801D76Eu;
L_805376C: cyc -= 2; { u32 t = r14 + 858; r14 = 0x805376Fu; pc = t & ~1u; goto out; }
L_805376E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8053770: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8053772: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8053774: cyc -= 2; r14 = 0x804F778u;
L_8053776: cyc -= 2; { u32 t = r14 + 1304; r14 = 0x8053779u; pc = t & ~1u; goto out; }
L_8053778: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805377Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3872(void)
{
    REGS();
    switch (pc) {
    case 0x8053780u: goto L_8053780;
    case 0x8053782u: goto L_8053782;
    case 0x8053784u: goto L_8053784;
    case 0x8053786u: goto L_8053786;
    case 0x8053788u: goto L_8053788;
    case 0x805378Au: goto L_805378A;
    case 0x805378Cu: goto L_805378C;
    case 0x805378Eu: goto L_805378E;
    case 0x8053790u: goto L_8053790;
    case 0x8053792u: goto L_8053792;
    case 0x8053794u: goto L_8053794;
    case 0x8053796u: goto L_8053796;
    case 0x8053798u: goto L_8053798;
    case 0x805379Au: goto L_805379A;
    case 0x805379Cu: goto L_805379C;
    case 0x805379Eu: goto L_805379E;
    case 0x80537A0u: goto L_80537A0;
    case 0x80537A2u: goto L_80537A2;
    case 0x80537A4u: goto L_80537A4;
    case 0x80537A6u: goto L_80537A6;
    case 0x80537A8u: goto L_80537A8;
    case 0x80537AAu: goto L_80537AA;
    case 0x80537ACu: goto L_80537AC;
    case 0x80537AEu: goto L_80537AE;
    default: goto bad;
    }
L_8053780: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8053782: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8053784: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8053786: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8053788: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805378A: cyc -= 2; r2 = 0x5u; NZ(r2);
L_805378C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_805378E: cyc -= 2; r14 = 0x80A6792u;
L_8053790: cyc -= 2; { u32 t = r14 + 554; r14 = 0x8053793u; pc = t & ~1u; goto out; }
L_8053792: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8053794: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8053796: cyc -= 2; r14 = 0x804F79Au;
L_8053798: cyc -= 2; { u32 t = r14 + 1270; r14 = 0x805379Bu; pc = t & ~1u; goto out; }
L_805379A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805379C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805379E: cyc -= 2; r1 = 0x80FC430u;
L_80537A0: cyc -= 2; r0 = 0x2000080u;
L_80537A2: cyc -= 2; r0 = rd8(r0 + 6);
L_80537A4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80537A6: cyc -= 2; ADDS(r0, r0, r1);
L_80537A8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80537AA: cyc -= 2; r14 = 0x80007AEu;
L_80537AC: cyc -= 2; { u32 t = r14 + 1932; r14 = 0x80537AFu; pc = t & ~1u; goto out; }
L_80537AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80537B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3873(void)
{
    REGS();
    switch (pc) {
    case 0x80537B8u: goto L_80537B8;
    case 0x80537BAu: goto L_80537BA;
    case 0x80537BCu: goto L_80537BC;
    case 0x80537BEu: goto L_80537BE;
    case 0x80537C0u: goto L_80537C0;
    case 0x80537C2u: goto L_80537C2;
    case 0x80537C4u: goto L_80537C4;
    case 0x80537C6u: goto L_80537C6;
    case 0x80537C8u: goto L_80537C8;
    case 0x80537CAu: goto L_80537CA;
    case 0x80537CCu: goto L_80537CC;
    case 0x80537CEu: goto L_80537CE;
    case 0x80537D0u: goto L_80537D0;
    case 0x80537D2u: goto L_80537D2;
    case 0x80537D4u: goto L_80537D4;
    case 0x80537D6u: goto L_80537D6;
    case 0x80537D8u: goto L_80537D8;
    case 0x80537DAu: goto L_80537DA;
    case 0x80537DCu: goto L_80537DC;
    case 0x80537DEu: goto L_80537DE;
    case 0x80537E0u: goto L_80537E0;
    case 0x80537E2u: goto L_80537E2;
    case 0x80537E4u: goto L_80537E4;
    case 0x80537E6u: goto L_80537E6;
    default: goto bad;
    }
L_80537B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80537BA: cyc -= 2; r1 = 0x2000080u;
L_80537BC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80537BE: cyc -= 2; w8(r1 + 6, r2);
L_80537C0: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80537C2: cyc -= 2; w16(r1 + 8, r0);
L_80537C4: cyc -= 2; r0 = 0x2000070u;
L_80537C6: cyc -= 2; w8(r0 + 0, r2);
L_80537C8: cyc -= 2; r14 = 0x80517CCu;
L_80537CA: cyc -= 2; { u32 t = r14 + 1104; r14 = 0x80537CDu; pc = t & ~1u; goto out; }
L_80537CC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80537CE: cyc -= 2; r14 = 0x805A7D2u;
L_80537D0: cyc -= 2; { u32 t = r14 + 1946; r14 = 0x80537D3u; pc = t & ~1u; goto out; }
L_80537D2: cyc -= 2; r0 = 0x80FC400u;
L_80537D4: cyc -= 2; r14 = 0x804A7D8u;
L_80537D6: cyc -= 2; { u32 t = r14 + 800; r14 = 0x80537D9u; pc = t & ~1u; goto out; }
L_80537D8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80537DA: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80537DC: cyc -= 2; r14 = 0x804F7E0u;
L_80537DE: cyc -= 2; { u32 t = r14 + 1200; r14 = 0x80537E1u; pc = t & ~1u; goto out; }
L_80537E0: cyc -= 2; r0 = 0x33u; NZ(r0);
L_80537E2: cyc -= 2; r14 = 0x80A27E6u;
L_80537E4: cyc -= 2; { u32 t = r14 + 666; r14 = 0x80537E7u; pc = t & ~1u; goto out; }
L_80537E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80537E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3874(void)
{
    REGS();
    switch (pc) {
    case 0x80537F4u: goto L_80537F4;
    default: goto bad;
    }
L_80537F4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80537F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3875(void)
{
    REGS();
    switch (pc) {
    case 0x80537F8u: goto L_80537F8;
    case 0x80537FAu: goto L_80537FA;
    case 0x80537FCu: goto L_80537FC;
    case 0x80537FEu: goto L_80537FE;
    case 0x8053800u: goto L_8053800;
    case 0x8053802u: goto L_8053802;
    case 0x8053804u: goto L_8053804;
    case 0x8053806u: goto L_8053806;
    case 0x8053808u: goto L_8053808;
    case 0x805380Au: goto L_805380A;
    case 0x805380Cu: goto L_805380C;
    case 0x805380Eu: goto L_805380E;
    case 0x8053810u: goto L_8053810;
    case 0x8053812u: goto L_8053812;
    case 0x8053814u: goto L_8053814;
    default: goto bad;
    }
L_80537F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80537FA: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80537FC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80537FE: cyc -= 2; r14 = 0x804F802u;
L_8053800: cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8053803u; pc = t & ~1u; goto out; }
L_8053802: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_8053804: cyc -= 2; r14 = 0x80A2808u;
L_8053806: cyc -= 2; { u32 t = r14 + 632; r14 = 0x8053809u; pc = t & ~1u; goto out; }
L_8053808: cyc -= 2; r0 = 0x80100000u;
L_805380A: cyc -= 2; r14 = 0x80A280Eu;
L_805380C: cyc -= 2; { u32 t = r14 + 626; r14 = 0x805380Fu; pc = t & ~1u; goto out; }
L_805380E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8053810: cyc -= 2; r14 = 0x8055814u;
L_8053812: cyc -= 2; { u32 t = r14 + 888; r14 = 0x8053815u; pc = t & ~1u; goto out; }
L_8053814: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053816u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3876(void)
{
    REGS();
    switch (pc) {
    case 0x805381Cu: goto L_805381C;
    case 0x805381Eu: goto L_805381E;
    case 0x8053820u: goto L_8053820;
    case 0x8053822u: goto L_8053822;
    default: goto bad;
    }
L_805381C: cyc -= 2; r1 = 0x2000080u;
L_805381E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8053820: cyc -= 2; w8(r1 + 6, r0);
L_8053822: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8053824u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3877(void)
{
    REGS();
    switch (pc) {
    case 0x8053828u: goto L_8053828;
    case 0x805382Au: goto L_805382A;
    case 0x805382Cu: goto L_805382C;
    case 0x805382Eu: goto L_805382E;
    case 0x8053830u: goto L_8053830;
    case 0x8053832u: goto L_8053832;
    case 0x8053834u: goto L_8053834;
    case 0x8053836u: goto L_8053836;
    case 0x8053838u: goto L_8053838;
    case 0x805383Au: goto L_805383A;
    default: goto bad;
    }
L_8053828: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805382A: cyc -= 2; r1 = 0x80FC43Cu;
L_805382C: cyc -= 2; r0 = 0x2000080u;
L_805382E: cyc -= 2; r0 = rd8(r0 + 3);
L_8053830: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8053832: cyc -= 2; ADDS(r0, r0, r1);
L_8053834: cyc -= 2; r0 = ldr32(r0 + 0);
L_8053836: cyc -= 2; r14 = 0x800083Au;
L_8053838: cyc -= 2; { u32 t = r14 + 1792; r14 = 0x805383Bu; pc = t & ~1u; goto out; }
L_805383A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805383Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3878(void)
{
    REGS();
    switch (pc) {
    case 0x8053844u: goto L_8053844;
    case 0x8053846u: goto L_8053846;
    case 0x8053848u: goto L_8053848;
    case 0x805384Au: goto L_805384A;
    case 0x805384Cu: goto L_805384C;
    case 0x805384Eu: goto L_805384E;
    case 0x8053850u: goto L_8053850;
    case 0x8053852u: goto L_8053852;
    case 0x8053854u: goto L_8053854;
    case 0x8053856u: goto L_8053856;
    default: goto bad;
    }
L_8053844: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8053846: cyc -= 2; r1 = 0x80FC4E8u;
L_8053848: cyc -= 2; r0 = 0x2000080u;
L_805384A: cyc -= 2; r0 = rd8(r0 + 6);
L_805384C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805384E: cyc -= 2; ADDS(r0, r0, r1);
L_8053850: cyc -= 2; r0 = ldr32(r0 + 0);
L_8053852: cyc -= 2; r14 = 0x8000856u;
L_8053854: cyc -= 2; { u32 t = r14 + 1764; r14 = 0x8053857u; pc = t & ~1u; goto out; }
L_8053856: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053858u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3879(void)
{
    REGS();
    switch (pc) {
    case 0x8053860u: goto L_8053860;
    case 0x8053862u: goto L_8053862;
    case 0x8053864u: goto L_8053864;
    case 0x8053866u: goto L_8053866;
    case 0x8053868u: goto L_8053868;
    case 0x805386Au: goto L_805386A;
    case 0x805386Cu: goto L_805386C;
    case 0x805386Eu: goto L_805386E;
    case 0x8053870u: goto L_8053870;
    case 0x8053872u: goto L_8053872;
    case 0x8053874u: goto L_8053874;
    case 0x8053876u: goto L_8053876;
    case 0x8053878u: goto L_8053878;
    case 0x805387Au: goto L_805387A;
    case 0x805387Cu: goto L_805387C;
    case 0x805387Eu: goto L_805387E;
    case 0x8053880u: goto L_8053880;
    case 0x8053882u: goto L_8053882;
    case 0x8053884u: goto L_8053884;
    case 0x8053886u: goto L_8053886;
    case 0x8053888u: goto L_8053888;
    case 0x805388Au: goto L_805388A;
    case 0x805388Cu: goto L_805388C;
    case 0x805388Eu: goto L_805388E;
    case 0x8053890u: goto L_8053890;
    case 0x8053892u: goto L_8053892;
    case 0x8053894u: goto L_8053894;
    case 0x8053896u: goto L_8053896;
    case 0x8053898u: goto L_8053898;
    case 0x805389Au: goto L_805389A;
    case 0x805389Cu: goto L_805389C;
    case 0x805389Eu: goto L_805389E;
    case 0x80538A0u: goto L_80538A0;
    case 0x80538A2u: goto L_80538A2;
    case 0x80538A4u: goto L_80538A4;
    case 0x80538A6u: goto L_80538A6;
    case 0x80538A8u: goto L_80538A8;
    case 0x80538AAu: goto L_80538AA;
    case 0x80538ACu: goto L_80538AC;
    case 0x80538AEu: goto L_80538AE;
    case 0x80538B0u: goto L_80538B0;
    case 0x80538B2u: goto L_80538B2;
    case 0x80538B4u: goto L_80538B4;
    case 0x80538B6u: goto L_80538B6;
    default: goto bad;
    }
L_8053860: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8053862: cyc -= 2; r6 = 0x2000080u;
L_8053864: cyc -= 2; r4 = rd8(r6 + 3);
L_8053866: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_8053868: cyc -= 2; r0 = 0x80FC448u;
L_805386A: cyc -= 2; ADDS(r4, r4, r0);
L_805386C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805386E: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8053870: cyc -= 2; w32(r6 + 12, r0);
L_8053872: cyc -= 2; r0 = ldr32(r4 + 0);
L_8053874: cyc -= 2; r14 = 0x804A878u;
L_8053876: cyc -= 2; { u32 t = r14 + 640; r14 = 0x8053879u; pc = t & ~1u; goto out; }
L_8053878: cyc -= 2; r0 = rd8(r4 + 4);
L_805387A: cyc -= 2; r1 = rd8(r4 + 5);
L_805387C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805387E: cyc -= 2; r14 = 0x804A882u;
L_8053880: cyc -= 2; { u32 t = r14 + 1430; r14 = 0x8053883u; pc = t & ~1u; goto out; }
L_8053882: cyc -= 2; r14 = 0x804A886u;
L_8053884: cyc -= 2; { u32 t = r14 + 626; r14 = 0x8053887u; pc = t & ~1u; goto out; }
L_8053886: cyc -= 2; r0 = rd8(r4 + 4);
L_8053888: cyc -= 2; r1 = rd8(r4 + 5);
L_805388A: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805388C: cyc -= 2; r14 = 0x804A890u;
L_805388E: cyc -= 2; { u32 t = r14 + 1416; r14 = 0x8053891u; pc = t & ~1u; goto out; }
L_8053890: cyc -= 2; r14 = 0x804A894u;
L_8053892: cyc -= 2; { u32 t = r14 + 612; r14 = 0x8053895u; pc = t & ~1u; goto out; }
L_8053894: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8053896: cyc -= 2; w8(r6 + 6, r5);
L_8053898: cyc -= 2; r2 = 0x3000F50u;
L_805389A: cyc -= 2; r1 = ldr16(r2 + 0);
L_805389C: cyc -= 2; r0 = 0xFEFFu;
L_805389E: cyc -= 2; r0 &= r1; NZ(r0);
L_80538A0: cyc -= 2; w16(r2 + 0, r0);
L_80538A2: cyc -= 2; r0 = 0x2000070u;
L_80538A4: cyc -= 2; w8(r0 + 0, r5);
L_80538A6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80538A8: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80538AA: cyc -= 2; r14 = 0x804F8AEu;
L_80538AC: cyc -= 2; { u32 t = r14 + 994; r14 = 0x80538AFu; pc = t & ~1u; goto out; }
L_80538AE: cyc -= 2; r0 = rd8(r4 + 5);
L_80538B0: cyc -= 2; CMP(r0, 0x1Du);
L_80538B2: cyc -= 2; if (!fz) goto L_80538B6;
L_80538B4: cyc -= 2; w16(r6 + 10, r5);
L_80538B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80538B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3880(void)
{
    REGS();
    switch (pc) {
    case 0x80538CCu: goto L_80538CC;
    case 0x80538CEu: goto L_80538CE;
    case 0x80538D0u: goto L_80538D0;
    case 0x80538D2u: goto L_80538D2;
    case 0x80538D4u: goto L_80538D4;
    case 0x80538D6u: goto L_80538D6;
    case 0x80538D8u: goto L_80538D8;
    case 0x80538DAu: goto L_80538DA;
    case 0x80538DCu: goto L_80538DC;
    case 0x80538DEu: goto L_80538DE;
    case 0x80538E0u: goto L_80538E0;
    case 0x80538E2u: goto L_80538E2;
    case 0x80538E4u: goto L_80538E4;
    case 0x80538E6u: goto L_80538E6;
    case 0x80538E8u: goto L_80538E8;
    case 0x80538EAu: goto L_80538EA;
    case 0x80538ECu: goto L_80538EC;
    case 0x80538EEu: goto L_80538EE;
    case 0x80538F0u: goto L_80538F0;
    case 0x80538F2u: goto L_80538F2;
    case 0x80538F4u: goto L_80538F4;
    case 0x80538F6u: goto L_80538F6;
    case 0x80538F8u: goto L_80538F8;
    case 0x80538FAu: goto L_80538FA;
    case 0x80538FCu: goto L_80538FC;
    case 0x80538FEu: goto L_80538FE;
    case 0x8053900u: goto L_8053900;
    case 0x8053902u: goto L_8053902;
    case 0x8053904u: goto L_8053904;
    case 0x8053906u: goto L_8053906;
    case 0x8053908u: goto L_8053908;
    case 0x805390Au: goto L_805390A;
    case 0x805390Cu: goto L_805390C;
    case 0x805390Eu: goto L_805390E;
    case 0x8053910u: goto L_8053910;
    case 0x8053912u: goto L_8053912;
    case 0x8053914u: goto L_8053914;
    case 0x8053916u: goto L_8053916;
    case 0x8053918u: goto L_8053918;
    case 0x805391Au: goto L_805391A;
    case 0x805391Cu: goto L_805391C;
    case 0x805391Eu: goto L_805391E;
    default: goto bad;
    }
L_80538CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80538CE: cyc -= 2; r1 = 0x2000080u;
L_80538D0: cyc -= 2; r0 = ldr16(r1 + 10);
L_80538D2: cyc -= 2; CMP(r0, 0x0u);
L_80538D4: cyc -= 2; if (fz) goto L_805390A;
L_80538D6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80538D8: cyc -= 2; w16(r1 + 10, r0);
L_80538DA: cyc -= 2; r4 = 0xD0u; NZ(r4);
L_80538DC: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_80538DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80538E0: cyc -= 2; r1 = 0x3Du; NZ(r1);
L_80538E2: cyc -= 2; r14 = 0x807B8E6u;
L_80538E4: cyc -= 2; { u32 t = r14 + 3150; r14 = 0x80538E7u; pc = t & ~1u; goto out; }
L_80538E6: cyc -= 2; CMP(r0, 0x0u);
L_80538E8: cyc -= 2; if (fz) goto L_80538F4;
L_80538EA: cyc -= 2; r0 = 0x74u; NZ(r0);
L_80538EC: cyc -= 2; r1 = 0xC4u; NZ(r1);
L_80538EE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80538F0: cyc -= 2; r14 = 0x807A8F4u;
L_80538F2: cyc -= 2; { u32 t = r14 + 1092; r14 = 0x80538F5u; pc = t & ~1u; goto out; }
L_80538F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80538F6: cyc -= 2; r1 = 0x3Eu; NZ(r1);
L_80538F8: cyc -= 2; r14 = 0x807B8FCu;
L_80538FA: cyc -= 2; { u32 t = r14 + 3128; r14 = 0x80538FDu; pc = t & ~1u; goto out; }
L_80538FC: cyc -= 2; CMP(r0, 0x0u);
L_80538FE: cyc -= 2; if (fz) goto L_805390A;
L_8053900: cyc -= 2; r0 = 0x74u; NZ(r0);
L_8053902: cyc -= 2; r1 = 0xCCu; NZ(r1);
L_8053904: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8053906: cyc -= 2; r14 = 0x807A90Au;
L_8053908: cyc -= 2; { u32 t = r14 + 1070; r14 = 0x805390Bu; pc = t & ~1u; goto out; }
L_805390A: cyc -= 2; r0 = 0x3000FD0u;
L_805390C: cyc -= 2; r0 = rd8(r0 + 0);
L_805390E: cyc -= 2; CMP(r0, 0x0u);
L_8053910: cyc -= 2; if (!fz) goto L_805391E;
L_8053912: cyc -= 2; r1 = 0x2000080u;
L_8053914: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8053916: cyc -= 2; w16(r1 + 8, r0);
L_8053918: cyc -= 2; r0 = rd8(r1 + 6);
L_805391A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805391C: cyc -= 2; w8(r1 + 6, r0);
L_805391E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053920u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3881(void)
{
    REGS();
    switch (pc) {
    case 0x8053928u: goto L_8053928;
    case 0x805392Au: goto L_805392A;
    case 0x805392Cu: goto L_805392C;
    case 0x805392Eu: goto L_805392E;
    case 0x8053930u: goto L_8053930;
    case 0x8053932u: goto L_8053932;
    case 0x8053934u: goto L_8053934;
    case 0x8053936u: goto L_8053936;
    case 0x8053938u: goto L_8053938;
    case 0x805393Au: goto L_805393A;
    case 0x805393Cu: goto L_805393C;
    case 0x805393Eu: goto L_805393E;
    case 0x8053940u: goto L_8053940;
    case 0x8053942u: goto L_8053942;
    case 0x8053944u: goto L_8053944;
    default: goto bad;
    }
L_8053928: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805392A: cyc -= 2; r1 = 0x2000080u;
L_805392C: cyc -= 2; r0 = ldr16(r1 + 8);
L_805392E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8053930: cyc -= 2; w16(r1 + 8, r0);
L_8053932: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8053934: cyc -= 2; CMP(r0, 0x0u);
L_8053936: cyc -= 2; if (!fz) goto L_8053944;
L_8053938: cyc -= 2; r0 = rd8(r1 + 6);
L_805393A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805393C: cyc -= 2; w8(r1 + 6, r0);
L_805393E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8053940: cyc -= 2; r14 = 0x804F944u;
L_8053942: cyc -= 2; { u32 t = r14 + 1004; r14 = 0x8053945u; pc = t & ~1u; goto out; }
L_8053944: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053946u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3882(void)
{
    REGS();
    switch (pc) {
    case 0x805394Cu: goto L_805394C;
    case 0x805394Eu: goto L_805394E;
    case 0x8053950u: goto L_8053950;
    case 0x8053952u: goto L_8053952;
    case 0x8053954u: goto L_8053954;
    case 0x8053956u: goto L_8053956;
    case 0x8053958u: goto L_8053958;
    case 0x805395Au: goto L_805395A;
    case 0x805395Cu: goto L_805395C;
    case 0x805395Eu: goto L_805395E;
    case 0x8053960u: goto L_8053960;
    case 0x8053962u: goto L_8053962;
    case 0x8053964u: goto L_8053964;
    case 0x8053966u: goto L_8053966;
    case 0x8053968u: goto L_8053968;
    case 0x805396Au: goto L_805396A;
    case 0x805396Cu: goto L_805396C;
    case 0x805396Eu: goto L_805396E;
    case 0x8053970u: goto L_8053970;
    case 0x8053972u: goto L_8053972;
    case 0x8053974u: goto L_8053974;
    case 0x8053976u: goto L_8053976;
    case 0x8053978u: goto L_8053978;
    case 0x805397Au: goto L_805397A;
    case 0x805397Cu: goto L_805397C;
    case 0x805397Eu: goto L_805397E;
    case 0x8053980u: goto L_8053980;
    case 0x8053982u: goto L_8053982;
    case 0x8053984u: goto L_8053984;
    case 0x8053986u: goto L_8053986;
    case 0x8053988u: goto L_8053988;
    case 0x805398Au: goto L_805398A;
    case 0x805398Cu: goto L_805398C;
    case 0x805398Eu: goto L_805398E;
    case 0x8053990u: goto L_8053990;
    case 0x8053992u: goto L_8053992;
    case 0x8053994u: goto L_8053994;
    case 0x8053996u: goto L_8053996;
    case 0x8053998u: goto L_8053998;
    case 0x805399Au: goto L_805399A;
    case 0x805399Cu: goto L_805399C;
    case 0x805399Eu: goto L_805399E;
    case 0x80539A0u: goto L_80539A0;
    case 0x80539A2u: goto L_80539A2;
    case 0x80539A4u: goto L_80539A4;
    case 0x80539A6u: goto L_80539A6;
    case 0x80539A8u: goto L_80539A8;
    case 0x80539AAu: goto L_80539AA;
    case 0x80539ACu: goto L_80539AC;
    case 0x80539AEu: goto L_80539AE;
    case 0x80539B0u: goto L_80539B0;
    case 0x80539B2u: goto L_80539B2;
    case 0x80539B4u: goto L_80539B4;
    default: goto bad;
    }
L_805394C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805394E: cyc -= 2; r0 = 0x3000FD0u;
L_8053950: cyc -= 2; r0 = rd8(r0 + 0);
L_8053952: cyc -= 2; CMP(r0, 0x0u);
L_8053954: cyc -= 2; if (!fz) goto L_80539B4;
L_8053956: cyc -= 2; r5 = 0x2000080u;
L_8053958: cyc -= 2; r4 = ldr32(r5 + 12);
L_805395A: cyc -= 2; r0 = rd8(r4 + 4);
L_805395C: cyc -= 2; r1 = rd8(r4 + 5);
L_805395E: cyc -= 2; r14 = 0x8052962u;
L_8053960: cyc -= 2; { u32 t = r14 + 554; r14 = 0x8053963u; pc = t & ~1u; goto out; }
L_8053962: cyc -= 2; r14 = 0x807B966u;
L_8053964: cyc -= 2; { u32 t = r14 + 2046; r14 = 0x8053967u; pc = t & ~1u; goto out; }
L_8053966: cyc -= 2; r1 = 0x2000070u;
L_8053968: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805396A: cyc -= 2; w8(r1 + 0, r0);
L_805396C: cyc -= 2; r1 = 0x3000BF0u;
L_805396E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8053970: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8053972: cyc -= 2; r2 = ldr16(r1 + 10);
L_8053974: cyc -= 2; ADDS(r0, r0, r2);
L_8053976: cyc -= 2; w16(r1 + 10, r0);
L_8053978: cyc -= 2; r0 = 0x7u; NZ(r0);
L_805397A: cyc -= 2; r0 = ldrsb(r4 + r0);
L_805397C: cyc -= 2; r2 = ldr16(r1 + 12);
L_805397E: cyc -= 2; ADDS(r0, r0, r2);
L_8053980: cyc -= 2; w16(r1 + 12, r0);
L_8053982: cyc -= 2; r0 = ldr32(r4 + 0);
L_8053984: cyc -= 2; r14 = 0x804A988u;
L_8053986: cyc -= 2; { u32 t = r14 + 368; r14 = 0x8053989u; pc = t & ~1u; goto out; }
L_8053988: cyc -= 2; r0 = rd8(r4 + 4);
L_805398A: cyc -= 2; r1 = rd8(r4 + 5);
L_805398C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805398E: cyc -= 2; r14 = 0x804A992u;
L_8053990: cyc -= 2; { u32 t = r14 + 1158; r14 = 0x8053993u; pc = t & ~1u; goto out; }
L_8053992: cyc -= 2; r14 = 0x804A996u;
L_8053994: cyc -= 2; { u32 t = r14 + 354; r14 = 0x8053997u; pc = t & ~1u; goto out; }
L_8053996: cyc -= 2; r0 = rd8(r4 + 4);
L_8053998: cyc -= 2; r1 = rd8(r4 + 5);
L_805399A: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805399C: cyc -= 2; r14 = 0x804A9A0u;
L_805399E: cyc -= 2; { u32 t = r14 + 1144; r14 = 0x80539A1u; pc = t & ~1u; goto out; }
L_80539A0: cyc -= 2; r14 = 0x804A9A4u;
L_80539A2: cyc -= 2; { u32 t = r14 + 340; r14 = 0x80539A5u; pc = t & ~1u; goto out; }
L_80539A4: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80539A6: cyc -= 2; w16(r5 + 8, r0);
L_80539A8: cyc -= 2; r0 = rd8(r5 + 6);
L_80539AA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80539AC: cyc -= 2; w8(r5 + 6, r0);
L_80539AE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80539B0: cyc -= 2; r14 = 0x804F9B4u;
L_80539B2: cyc -= 2; { u32 t = r14 + 892; r14 = 0x80539B5u; pc = t & ~1u; goto out; }
L_80539B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80539B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3883(void)
{
    REGS();
    switch (pc) {
    case 0x80539C8u: goto L_80539C8;
    case 0x80539CAu: goto L_80539CA;
    case 0x80539CCu: goto L_80539CC;
    case 0x80539CEu: goto L_80539CE;
    case 0x80539D0u: goto L_80539D0;
    case 0x80539D2u: goto L_80539D2;
    case 0x80539D4u: goto L_80539D4;
    case 0x80539D6u: goto L_80539D6;
    case 0x80539D8u: goto L_80539D8;
    case 0x80539DAu: goto L_80539DA;
    case 0x80539DCu: goto L_80539DC;
    case 0x80539DEu: goto L_80539DE;
    case 0x80539E0u: goto L_80539E0;
    case 0x80539E2u: goto L_80539E2;
    case 0x80539E4u: goto L_80539E4;
    case 0x80539E6u: goto L_80539E6;
    default: goto bad;
    }
L_80539C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80539CA: cyc -= 2; r0 = 0x3000FD0u;
L_80539CC: cyc -= 2; r0 = rd8(r0 + 0);
L_80539CE: cyc -= 2; CMP(r0, 0x0u);
L_80539D0: cyc -= 2; if (!fz) goto L_80539E6;
L_80539D2: cyc -= 2; r1 = 0x2000080u;
L_80539D4: cyc -= 2; r0 = ldr16(r1 + 8);
L_80539D6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80539D8: cyc -= 2; w16(r1 + 8, r0);
L_80539DA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80539DC: cyc -= 2; CMP(r0, 0x0u);
L_80539DE: cyc -= 2; if (!fz) goto L_80539E6;
L_80539E0: cyc -= 2; r0 = rd8(r1 + 5);
L_80539E2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80539E4: cyc -= 2; w8(r1 + 5, r0);
L_80539E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80539E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3884(void)
{
    REGS();
    switch (pc) {
    case 0x80539F0u: goto L_80539F0;
    case 0x80539F2u: goto L_80539F2;
    case 0x80539F4u: goto L_80539F4;
    case 0x80539F6u: goto L_80539F6;
    case 0x80539F8u: goto L_80539F8;
    case 0x80539FAu: goto L_80539FA;
    case 0x80539FCu: goto L_80539FC;
    case 0x80539FEu: goto L_80539FE;
    case 0x8053A00u: goto L_8053A00;
    case 0x8053A02u: goto L_8053A02;
    default: goto bad;
    }
L_80539F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80539F2: cyc -= 2; r1 = 0x80FC64Cu;
L_80539F4: cyc -= 2; r0 = 0x2000080u;
L_80539F6: cyc -= 2; r0 = rd8(r0 + 6);
L_80539F8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80539FA: cyc -= 2; ADDS(r0, r0, r1);
L_80539FC: cyc -= 2; r0 = ldr32(r0 + 0);
L_80539FE: cyc -= 2; r14 = 0x8000A02u;
L_8053A00: cyc -= 2; { u32 t = r14 + 1336; r14 = 0x8053A03u; pc = t & ~1u; goto out; }
L_8053A02: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053A04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3885(void)
{
    REGS();
    switch (pc) {
    case 0x8053A0Cu: goto L_8053A0C;
    case 0x8053A0Eu: goto L_8053A0E;
    case 0x8053A10u: goto L_8053A10;
    case 0x8053A12u: goto L_8053A12;
    case 0x8053A14u: goto L_8053A14;
    case 0x8053A16u: goto L_8053A16;
    case 0x8053A18u: goto L_8053A18;
    case 0x8053A1Au: goto L_8053A1A;
    case 0x8053A1Cu: goto L_8053A1C;
    case 0x8053A1Eu: goto L_8053A1E;
    case 0x8053A20u: goto L_8053A20;
    case 0x8053A22u: goto L_8053A22;
    case 0x8053A24u: goto L_8053A24;
    case 0x8053A26u: goto L_8053A26;
    case 0x8053A28u: goto L_8053A28;
    case 0x8053A2Au: goto L_8053A2A;
    case 0x8053A2Cu: goto L_8053A2C;
    case 0x8053A2Eu: goto L_8053A2E;
    case 0x8053A30u: goto L_8053A30;
    case 0x8053A32u: goto L_8053A32;
    case 0x8053A34u: goto L_8053A34;
    case 0x8053A36u: goto L_8053A36;
    case 0x8053A38u: goto L_8053A38;
    case 0x8053A3Au: goto L_8053A3A;
    case 0x8053A3Cu: goto L_8053A3C;
    case 0x8053A3Eu: goto L_8053A3E;
    case 0x8053A40u: goto L_8053A40;
    case 0x8053A42u: goto L_8053A42;
    case 0x8053A44u: goto L_8053A44;
    case 0x8053A46u: goto L_8053A46;
    default: goto bad;
    }
L_8053A0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8053A0E: cyc -= 2; r0 = 0x80FC4FCu;
L_8053A10: cyc -= 2; r4 = 0x2000080u;
L_8053A12: cyc -= 2; w32(r4 + 12, r0);
L_8053A14: cyc -= 2; r0 = ldr32(r0 + 0);
L_8053A16: cyc -= 2; r14 = 0x804AA1Au;
L_8053A18: cyc -= 2; { u32 t = r14 + 222; r14 = 0x8053A1Bu; pc = t & ~1u; goto out; }
L_8053A1A: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8053A1C: cyc -= 2; w16(r4 + 8, r0);
L_8053A1E: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8053A20: cyc -= 2; w16(r4 + 10, r0);
L_8053A22: cyc -= 2; r0 = rd8(r4 + 6);
L_8053A24: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8053A26: cyc -= 2; w8(r4 + 6, r0);
L_8053A28: cyc -= 2; r2 = 0x3000F50u;
L_8053A2A: cyc -= 2; r1 = ldr16(r2 + 0);
L_8053A2C: cyc -= 2; r0 = 0xFEFFu;
L_8053A2E: cyc -= 2; r0 &= r1; NZ(r0);
L_8053A30: cyc -= 2; w16(r2 + 0, r0);
L_8053A32: cyc -= 2; r1 = 0x2000070u;
L_8053A34: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8053A36: cyc -= 2; w8(r1 + 0, r0);
L_8053A38: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8053A3A: cyc -= 2; r14 = 0x805DA3Eu;
L_8053A3C: cyc -= 2; { u32 t = r14 + 1178; r14 = 0x8053A3Fu; pc = t & ~1u; goto out; }
L_8053A3E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8053A40: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8053A42: cyc -= 2; r14 = 0x804FA46u;
L_8053A44: cyc -= 2; { u32 t = r14 + 586; r14 = 0x8053A47u; pc = t & ~1u; goto out; }
L_8053A46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053A48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3886(void)
{
    REGS();
    switch (pc) {
    case 0x8053A5Cu: goto L_8053A5C;
    case 0x8053A5Eu: goto L_8053A5E;
    case 0x8053A60u: goto L_8053A60;
    case 0x8053A62u: goto L_8053A62;
    case 0x8053A64u: goto L_8053A64;
    case 0x8053A66u: goto L_8053A66;
    case 0x8053A68u: goto L_8053A68;
    case 0x8053A6Au: goto L_8053A6A;
    case 0x8053A6Cu: goto L_8053A6C;
    case 0x8053A6Eu: goto L_8053A6E;
    case 0x8053A70u: goto L_8053A70;
    case 0x8053A72u: goto L_8053A72;
    case 0x8053A74u: goto L_8053A74;
    case 0x8053A76u: goto L_8053A76;
    case 0x8053A78u: goto L_8053A78;
    case 0x8053A7Au: goto L_8053A7A;
    case 0x8053A7Cu: goto L_8053A7C;
    case 0x8053A7Eu: goto L_8053A7E;
    case 0x8053A80u: goto L_8053A80;
    case 0x8053A82u: goto L_8053A82;
    case 0x8053A84u: goto L_8053A84;
    case 0x8053A86u: goto L_8053A86;
    case 0x8053A88u: goto L_8053A88;
    default: goto bad;
    }
L_8053A5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8053A5E: cyc -= 2; r0 = 0x3000FD0u;
L_8053A60: cyc -= 2; r0 = rd8(r0 + 0);
L_8053A62: cyc -= 2; CMP(r0, 0x0u);
L_8053A64: cyc -= 2; if (!fz) goto L_8053A88;
L_8053A66: cyc -= 2; r4 = 0x2000080u;
L_8053A68: cyc -= 2; r0 = ldr16(r4 + 10);
L_8053A6A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8053A6C: cyc -= 2; w16(r4 + 10, r0);
L_8053A6E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8053A70: cyc -= 2; CMP(r0, 0x0u);
L_8053A72: cyc -= 2; if (!fz) goto L_8053A88;
L_8053A74: cyc -= 2; r1 = ldr32(r4 + 12);
L_8053A76: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8053A78: cyc -= 2; ADDS(r0, r0, 0xCu);
L_8053A7A: cyc -= 2; w32(r4 + 12, r0);
L_8053A7C: cyc -= 2; r0 = ldr32(r1 + 4);
L_8053A7E: cyc -= 2; r14 = 0x804AA82u;
L_8053A80: cyc -= 2; { u32 t = r14 + 118; r14 = 0x8053A83u; pc = t & ~1u; goto out; }
L_8053A82: cyc -= 2; r0 = rd8(r4 + 6);
L_8053A84: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8053A86: cyc -= 2; w8(r4 + 6, r0);
L_8053A88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053A8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3887(void)
{
    REGS();
    switch (pc) {
    case 0x8053A94u: goto L_8053A94;
    case 0x8053A96u: goto L_8053A96;
    case 0x8053A98u: goto L_8053A98;
    case 0x8053A9Au: goto L_8053A9A;
    case 0x8053A9Cu: goto L_8053A9C;
    case 0x8053A9Eu: goto L_8053A9E;
    case 0x8053AA0u: goto L_8053AA0;
    case 0x8053AA2u: goto L_8053AA2;
    case 0x8053AA4u: goto L_8053AA4;
    case 0x8053AA6u: goto L_8053AA6;
    case 0x8053AA8u: goto L_8053AA8;
    case 0x8053AAAu: goto L_8053AAA;
    case 0x8053AACu: goto L_8053AAC;
    case 0x8053AAEu: goto L_8053AAE;
    case 0x8053AB0u: goto L_8053AB0;
    default: goto bad;
    }
L_8053A94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8053A96: cyc -= 2; r1 = 0x2000080u;
L_8053A98: cyc -= 2; r0 = ldr16(r1 + 8);
L_8053A9A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8053A9C: cyc -= 2; w16(r1 + 8, r0);
L_8053A9E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8053AA0: cyc -= 2; CMP(r0, 0x0u);
L_8053AA2: cyc -= 2; if (!fz) goto L_8053AB0;
L_8053AA4: cyc -= 2; r0 = rd8(r1 + 6);
L_8053AA6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8053AA8: cyc -= 2; w8(r1 + 6, r0);
L_8053AAA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8053AAC: cyc -= 2; r14 = 0x804FAB0u;
L_8053AAE: cyc -= 2; { u32 t = r14 + 640; r14 = 0x8053AB1u; pc = t & ~1u; goto out; }
L_8053AB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053AB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3888(void)
{
    REGS();
    switch (pc) {
    case 0x8053AB8u: goto L_8053AB8;
    case 0x8053ABAu: goto L_8053ABA;
    case 0x8053ABCu: goto L_8053ABC;
    case 0x8053ABEu: goto L_8053ABE;
    case 0x8053AC0u: goto L_8053AC0;
    case 0x8053AC2u: goto L_8053AC2;
    case 0x8053AC4u: goto L_8053AC4;
    case 0x8053AC6u: goto L_8053AC6;
    case 0x8053AC8u: goto L_8053AC8;
    case 0x8053ACAu: goto L_8053ACA;
    case 0x8053ACCu: goto L_8053ACC;
    case 0x8053ACEu: goto L_8053ACE;
    case 0x8053AD0u: goto L_8053AD0;
    case 0x8053AD2u: goto L_8053AD2;
    case 0x8053AD4u: goto L_8053AD4;
    case 0x8053AD6u: goto L_8053AD6;
    case 0x8053AD8u: goto L_8053AD8;
    case 0x8053ADAu: goto L_8053ADA;
    case 0x8053ADCu: goto L_8053ADC;
    case 0x8053ADEu: goto L_8053ADE;
    case 0x8053AE0u: goto L_8053AE0;
    case 0x8053AE2u: goto L_8053AE2;
    case 0x8053AE4u: goto L_8053AE4;
    case 0x8053AE6u: goto L_8053AE6;
    case 0x8053AE8u: goto L_8053AE8;
    case 0x8053AEAu: goto L_8053AEA;
    case 0x8053AECu: goto L_8053AEC;
    case 0x8053AEEu: goto L_8053AEE;
    case 0x8053AF0u: goto L_8053AF0;
    case 0x8053AF2u: goto L_8053AF2;
    case 0x8053AF4u: goto L_8053AF4;
    case 0x8053AF6u: goto L_8053AF6;
    case 0x8053AF8u: goto L_8053AF8;
    case 0x8053AFAu: goto L_8053AFA;
    case 0x8053AFCu: goto L_8053AFC;
    case 0x8053AFEu: goto L_8053AFE;
    case 0x8053B00u: goto L_8053B00;
    case 0x8053B02u: goto L_8053B02;
    case 0x8053B04u: goto L_8053B04;
    case 0x8053B06u: goto L_8053B06;
    case 0x8053B08u: goto L_8053B08;
    case 0x8053B0Au: goto L_8053B0A;
    case 0x8053B0Cu: goto L_8053B0C;
    default: goto bad;
    }
L_8053AB8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8053ABA: cyc -= 2; r0 = 0x3000FD0u;
L_8053ABC: cyc -= 2; r0 = rd8(r0 + 0);
L_8053ABE: cyc -= 2; CMP(r0, 0x0u);
L_8053AC0: cyc -= 2; if (!fz) goto L_8053B0C;
L_8053AC2: cyc -= 2; r14 = 0x805DAC6u;
L_8053AC4: cyc -= 2; { u32 t = r14 + 2142; r14 = 0x8053AC7u; pc = t & ~1u; goto out; }
L_8053AC6: cyc -= 2; r5 = 0x2000080u;
L_8053AC8: cyc -= 2; r4 = ldr32(r5 + 12);
L_8053ACA: cyc -= 2; r0 = rd8(r4 + 8);
L_8053ACC: cyc -= 2; r1 = rd8(r4 + 9);
L_8053ACE: cyc -= 2; r14 = 0x8052AD2u;
L_8053AD0: cyc -= 2; { u32 t = r14 + 186; r14 = 0x8053AD3u; pc = t & ~1u; goto out; }
L_8053AD2: cyc -= 2; r14 = 0x807BAD6u;
L_8053AD4: cyc -= 2; { u32 t = r14 + 1678; r14 = 0x8053AD7u; pc = t & ~1u; goto out; }
L_8053AD6: cyc -= 2; r1 = 0x2000070u;
L_8053AD8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8053ADA: cyc -= 2; w8(r1 + 0, r0);
L_8053ADC: cyc -= 2; r1 = 0x3000BF0u;
L_8053ADE: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8053AE0: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8053AE2: cyc -= 2; r2 = ldr16(r1 + 10);
L_8053AE4: cyc -= 2; ADDS(r0, r0, r2);
L_8053AE6: cyc -= 2; w16(r1 + 10, r0);
L_8053AE8: cyc -= 2; r0 = 0xBu; NZ(r0);
L_8053AEA: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8053AEC: cyc -= 2; r2 = ldr16(r1 + 12);
L_8053AEE: cyc -= 2; ADDS(r0, r0, r2);
L_8053AF0: cyc -= 2; w16(r1 + 12, r0);
L_8053AF2: cyc -= 2; r0 = ldr32(r4 + 0);
L_8053AF4: cyc -= 2; r14 = 0x804AAF8u;
L_8053AF6: cyc -= 2; { u32 t = r14 + 0; r14 = 0x8053AF9u; pc = t & ~1u; goto out; }
L_8053AF8: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8053AFA: cyc -= 2; w16(r5 + 8, r0);
L_8053AFC: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8053AFE: cyc -= 2; w16(r5 + 10, r0);
L_8053B00: cyc -= 2; r0 = rd8(r5 + 6);
L_8053B02: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8053B04: cyc -= 2; w8(r5 + 6, r0);
L_8053B06: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8053B08: cyc -= 2; r14 = 0x804FB0Cu;
L_8053B0A: cyc -= 2; { u32 t = r14 + 548; r14 = 0x8053B0Du; pc = t & ~1u; goto out; }
L_8053B0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053B0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3889(void)
{
    REGS();
    switch (pc) {
    case 0x8053B20u: goto L_8053B20;
    case 0x8053B22u: goto L_8053B22;
    case 0x8053B24u: goto L_8053B24;
    case 0x8053B26u: goto L_8053B26;
    case 0x8053B28u: goto L_8053B28;
    case 0x8053B2Au: goto L_8053B2A;
    case 0x8053B2Cu: goto L_8053B2C;
    case 0x8053B2Eu: goto L_8053B2E;
    case 0x8053B30u: goto L_8053B30;
    case 0x8053B32u: goto L_8053B32;
    case 0x8053B34u: goto L_8053B34;
    case 0x8053B36u: goto L_8053B36;
    case 0x8053B38u: goto L_8053B38;
    case 0x8053B3Au: goto L_8053B3A;
    case 0x8053B3Cu: goto L_8053B3C;
    case 0x8053B3Eu: goto L_8053B3E;
    case 0x8053B40u: goto L_8053B40;
    case 0x8053B42u: goto L_8053B42;
    default: goto bad;
    }
L_8053B20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8053B22: cyc -= 2; r0 = 0x3000FD0u;
L_8053B24: cyc -= 2; r0 = rd8(r0 + 0);
L_8053B26: cyc -= 2; CMP(r0, 0x0u);
L_8053B28: cyc -= 2; if (!fz) goto L_8053B42;
L_8053B2A: cyc -= 2; r1 = 0x2000080u;
L_8053B2C: cyc -= 2; r0 = ldr16(r1 + 8);
L_8053B2E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8053B30: cyc -= 2; w16(r1 + 8, r0);
L_8053B32: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8053B34: cyc -= 2; CMP(r0, 0x0u);
L_8053B36: cyc -= 2; if (!fz) goto L_8053B42;
L_8053B38: cyc -= 2; r0 = rd8(r1 + 5);
L_8053B3A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8053B3C: cyc -= 2; w8(r1 + 5, r0);
L_8053B3E: cyc -= 2; r14 = 0x805DB42u;
L_8053B40: cyc -= 2; { u32 t = r14 + 950; r14 = 0x8053B43u; pc = t & ~1u; goto out; }
L_8053B42: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053B44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3890(void)
{
    REGS();
    switch (pc) {
    case 0x8053B4Cu: goto L_8053B4C;
    case 0x8053B4Eu: goto L_8053B4E;
    case 0x8053B50u: goto L_8053B50;
    case 0x8053B52u: goto L_8053B52;
    case 0x8053B54u: goto L_8053B54;
    case 0x8053B56u: goto L_8053B56;
    case 0x8053B58u: goto L_8053B58;
    case 0x8053B5Au: goto L_8053B5A;
    case 0x8053B5Cu: goto L_8053B5C;
    case 0x8053B5Eu: goto L_8053B5E;
    default: goto bad;
    }
L_8053B4C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8053B4E: cyc -= 2; r1 = 0x80FC67Cu;
L_8053B50: cyc -= 2; r0 = 0x2000080u;
L_8053B52: cyc -= 2; r0 = rd8(r0 + 3);
L_8053B54: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8053B56: cyc -= 2; ADDS(r0, r0, r1);
L_8053B58: cyc -= 2; r0 = ldr32(r0 + 0);
L_8053B5A: cyc -= 2; r14 = 0x8000B5Eu;
L_8053B5C: cyc -= 2; { u32 t = r14 + 988; r14 = 0x8053B5Fu; pc = t & ~1u; goto out; }
L_8053B5E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053B60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3891(void)
{
    REGS();
    switch (pc) {
    case 0x8053B68u: goto L_8053B68;
    case 0x8053B6Au: goto L_8053B6A;
    case 0x8053B6Cu: goto L_8053B6C;
    case 0x8053B6Eu: goto L_8053B6E;
    case 0x8053B70u: goto L_8053B70;
    default: goto bad;
    }
L_8053B68: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8053B6A: cyc -= 2; r1 = 0x80FCEA8u;
L_8053B6C: cyc -= 2; ADDS(r0, r0, r1);
L_8053B6E: cyc -= 2; r0 = ldr16(r0 + 4);
L_8053B70: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8053B72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3892(void)
{
    REGS();
    switch (pc) {
    case 0x8053B78u: goto L_8053B78;
    case 0x8053B7Au: goto L_8053B7A;
    case 0x8053B7Cu: goto L_8053B7C;
    case 0x8053B7Eu: goto L_8053B7E;
    case 0x8053B80u: goto L_8053B80;
    default: goto bad;
    }
L_8053B78: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8053B7A: cyc -= 2; r1 = 0x80FCEA8u;
L_8053B7C: cyc -= 2; ADDS(r0, r0, r1);
L_8053B7E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8053B80: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8053B82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3893(void)
{
    REGS();
    switch (pc) {
    case 0x8053B88u: goto L_8053B88;
    case 0x8053B8Au: goto L_8053B8A;
    case 0x8053B8Cu: goto L_8053B8C;
    case 0x8053B8Eu: goto L_8053B8E;
    case 0x8053B90u: goto L_8053B90;
    case 0x8053B92u: goto L_8053B92;
    case 0x8053B94u: goto L_8053B94;
    case 0x8053B96u: goto L_8053B96;
    case 0x8053B98u: goto L_8053B98;
    case 0x8053B9Au: goto L_8053B9A;
    case 0x8053B9Cu: goto L_8053B9C;
    case 0x8053B9Eu: goto L_8053B9E;
    case 0x8053BA0u: goto L_8053BA0;
    case 0x8053BA2u: goto L_8053BA2;
    case 0x8053BA4u: goto L_8053BA4;
    case 0x8053BA6u: goto L_8053BA6;
    default: goto bad;
    }
L_8053B88: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8053B8A: cyc -= 2; r7 = r8_;
L_8053B8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8053B8E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8053B90: cyc -= 2; ADDS(r7, r1, 0x0u);
L_8053B92: cyc -= 2; r14 = 0x807BB96u;
L_8053B94: cyc -= 2; { u32 t = r14 + 2322; r14 = 0x8053B97u; pc = t & ~1u; goto out; }
L_8053B96: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8053B98: cyc -= 2; { u32 v = r6; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8053B9A: cyc -= 2; r0 = 0x80FCAF8u;
L_8053B9C: cyc -= 2; ADDS(r4, r1, r0);
L_8053B9E: cyc -= 2; CMP(r5, 0x0u);
L_8053BA0: cyc -= 2; if (!fz) { pc = 0x8053BACu; goto out; }
L_8053BA2: cyc -= 2; r0 = ldr16(r4 + 4);
L_8053BA4: cyc -= 2; r8_ = r0;
L_8053BA6: cyc -= 2; { pc = 0x8053BB0u; goto out; }
    pc = 0x8053BA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3894(void)
{
    REGS();
    switch (pc) {
    case 0x8053BACu: goto L_8053BAC;
    case 0x8053BAEu: goto L_8053BAE;
    case 0x8053BB0u: goto L_8053BB0;
    case 0x8053BB2u: goto L_8053BB2;
    case 0x8053BB4u: goto L_8053BB4;
    case 0x8053BB6u: goto L_8053BB6;
    case 0x8053BB8u: goto L_8053BB8;
    case 0x8053BBAu: goto L_8053BBA;
    case 0x8053BBCu: goto L_8053BBC;
    case 0x8053BBEu: goto L_8053BBE;
    case 0x8053BC0u: goto L_8053BC0;
    case 0x8053BC2u: goto L_8053BC2;
    case 0x8053BC4u: goto L_8053BC4;
    case 0x8053BC6u: goto L_8053BC6;
    case 0x8053BC8u: goto L_8053BC8;
    case 0x8053BCAu: goto L_8053BCA;
    case 0x8053BCCu: goto L_8053BCC;
    case 0x8053BCEu: goto L_8053BCE;
    case 0x8053BD0u: goto L_8053BD0;
    case 0x8053BD2u: goto L_8053BD2;
    case 0x8053BD4u: goto L_8053BD4;
    case 0x8053BD6u: goto L_8053BD6;
    case 0x8053BD8u: goto L_8053BD8;
    case 0x8053BDAu: goto L_8053BDA;
    case 0x8053BDCu: goto L_8053BDC;
    default: goto bad;
    }
L_8053BAC: cyc -= 2; r2 = ldr16(r4 + 6);
L_8053BAE: cyc -= 2; r8_ = r2;
L_8053BB0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8053BB2: cyc -= 2; r14 = 0x8053BB6u;
L_8053BB4: cyc -= 2; { u32 t = r14 + 1194; r14 = 0x8053BB7u; pc = t & ~1u; goto out; }
L_8053BB6: cyc -= 2; CMP(r0, 0x0u);
L_8053BB8: cyc -= 2; if (!fz) goto L_8053BCC;
L_8053BBA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8053BBC: cyc -= 2; r14 = 0x8053BC0u;
L_8053BBE: cyc -= 2; { u32 t = r14 + 880; r14 = 0x8053BC1u; pc = t & ~1u; goto out; }
L_8053BC0: cyc -= 2; CMP(r5, 0x0u);
L_8053BC2: cyc -= 2; if (!fz) goto L_8053BCC;
L_8053BC4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8053BC6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8053BC8: cyc -= 2; r14 = 0x807BBCCu;
L_8053BCA: cyc -= 2; { u32 t = r14 + 2296; r14 = 0x8053BCDu; pc = t & ~1u; goto out; }
L_8053BCC: cyc -= 2; r0 = rd8(r4 + 1);
L_8053BCE: cyc -= 2; CMP(r0, 0x12u);
L_8053BD0: cyc -= 2; if (!fc || fz) goto L_8053BD4;
L_8053BD2: cyc -= 2; { pc = 0x8053E14u; goto out; }
L_8053BD4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8053BD6: cyc -= 2; r1 = 0x8053BE4u;
L_8053BD8: cyc -= 2; ADDS(r0, r0, r1);
L_8053BDA: cyc -= 2; r0 = ldr32(r0 + 0);
L_8053BDC: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8053BDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3895(void)
{
    REGS();
    switch (pc) {
    case 0x8053C30u: goto L_8053C30;
    case 0x8053C32u: goto L_8053C32;
    case 0x8053C34u: goto L_8053C34;
    case 0x8053C36u: goto L_8053C36;
    case 0x8053C38u: goto L_8053C38;
    case 0x8053C3Au: goto L_8053C3A;
    case 0x8053C3Cu: goto L_8053C3C;
    case 0x8053C3Eu: goto L_8053C3E;
    case 0x8053C40u: goto L_8053C40;
    case 0x8053C42u: goto L_8053C42;
    case 0x8053C44u: goto L_8053C44;
    case 0x8053C46u: goto L_8053C46;
    case 0x8053C48u: goto L_8053C48;
    case 0x8053C4Au: goto L_8053C4A;
    case 0x8053C4Cu: goto L_8053C4C;
    case 0x8053C4Eu: goto L_8053C4E;
    case 0x8053C50u: goto L_8053C50;
    case 0x8053C52u: goto L_8053C52;
    default: goto bad;
    }
L_8053C30: cyc -= 2; r0 = rd8(r4 + 2);
L_8053C32: cyc -= 2; r14 = 0x8051C36u;
L_8053C34: cyc -= 2; { u32 t = r14 + 1670; r14 = 0x8053C37u; pc = t & ~1u; goto out; }
L_8053C36: cyc -= 2; r0 = 0x71u; NZ(r0);
L_8053C38: cyc -= 2; r14 = 0x80A1C3Cu;
L_8053C3A: cyc -= 2; { u32 t = r14 + 3652; r14 = 0x8053C3Du; pc = t & ~1u; goto out; }
L_8053C3C: cyc -= 2; { pc = 0x8053E14u; goto out; }
L_8053C3E: cyc -= 2; r0 = 0x80FCAECu;
L_8053C40: cyc -= 2; r1 = rd8(r4 + 2);
L_8053C42: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8053C44: cyc -= 2; ADDS(r1, r1, r0);
L_8053C46: cyc -= 2; r0 = ldr16(r1 + 0);
L_8053C48: cyc -= 2; r14 = 0x8051C4Cu;
L_8053C4A: cyc -= 2; { u32 t = r14 + 1692; r14 = 0x8053C4Du; pc = t & ~1u; goto out; }
L_8053C4C: cyc -= 2; r0 = 0x6Fu; NZ(r0);
L_8053C4E: cyc -= 2; r14 = 0x80A1C52u;
L_8053C50: cyc -= 2; { u32 t = r14 + 3630; r14 = 0x8053C53u; pc = t & ~1u; goto out; }
L_8053C52: cyc -= 2; { pc = 0x8053E14u; goto out; }
    pc = 0x8053C54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3896(void)
{
    REGS();
    switch (pc) {
    case 0x8053C58u: goto L_8053C58;
    case 0x8053C5Au: goto L_8053C5A;
    case 0x8053C5Cu: goto L_8053C5C;
    case 0x8053C5Eu: goto L_8053C5E;
    case 0x8053C60u: goto L_8053C60;
    case 0x8053C62u: goto L_8053C62;
    case 0x8053C64u: goto L_8053C64;
    case 0x8053C66u: goto L_8053C66;
    case 0x8053C68u: goto L_8053C68;
    case 0x8053C6Au: goto L_8053C6A;
    case 0x8053C6Cu: goto L_8053C6C;
    case 0x8053C6Eu: goto L_8053C6E;
    case 0x8053C70u: goto L_8053C70;
    case 0x8053C72u: goto L_8053C72;
    case 0x8053C74u: goto L_8053C74;
    case 0x8053C76u: goto L_8053C76;
    case 0x8053C78u: goto L_8053C78;
    case 0x8053C7Au: goto L_8053C7A;
    case 0x8053C7Cu: goto L_8053C7C;
    case 0x8053C7Eu: goto L_8053C7E;
    case 0x8053C80u: goto L_8053C80;
    case 0x8053C82u: goto L_8053C82;
    case 0x8053C84u: goto L_8053C84;
    case 0x8053C86u: goto L_8053C86;
    case 0x8053C88u: goto L_8053C88;
    case 0x8053C8Au: goto L_8053C8A;
    case 0x8053C8Cu: goto L_8053C8C;
    case 0x8053C8Eu: goto L_8053C8E;
    case 0x8053C90u: goto L_8053C90;
    case 0x8053C92u: goto L_8053C92;
    case 0x8053C94u: goto L_8053C94;
    default: goto bad;
    }
L_8053C58: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8053C5A: cyc -= 2; r4 = 0x1Cu; NZ(r4);
L_8053C5C: cyc -= 2; goto L_8053C62;
L_8053C5E: cyc -= 2; ADDS(r4, r1, 0x1u);
L_8053C60: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8053C62: cyc -= 2; CMP(r5, 0x3u);
L_8053C64: cyc -= 2; if (!fc || fz) goto L_8053C68;
L_8053C66: cyc -= 2; { pc = 0x8053E14u; goto out; }
L_8053C68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8053C6A: cyc -= 2; r14 = 0x807BC6Eu;
L_8053C6C: cyc -= 2; { u32 t = r14 + 2106; r14 = 0x8053C6Fu; pc = t & ~1u; goto out; }
L_8053C6E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8053C70: cyc -= 2; CMP(r0, 0x0u);
L_8053C72: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8053C5Eu; goto out; } goto L_8053C5E; }
L_8053C74: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8053C76: cyc -= 2; r0 = 0x2002A40u;
L_8053C78: cyc -= 2; ADDS(r0, r0, 0xB6u);
L_8053C7A: cyc -= 2; ADDS(r1, r5, r0);
L_8053C7C: cyc -= 2; r0 = rd8(r1 + 0);
L_8053C7E: cyc -= 2; CMP(r0, 0x0u);
L_8053C80: cyc -= 2; if (!fz) goto L_8053C86;
L_8053C82: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8053C84: cyc -= 2; w8(r1 + 0, r0);
L_8053C86: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8053C88: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8053C8A: cyc -= 2; r14 = 0x807BC8Eu;
L_8053C8C: cyc -= 2; { u32 t = r14 + 2102; r14 = 0x8053C8Fu; pc = t & ~1u; goto out; }
L_8053C8E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8053C90: cyc -= 2; r14 = 0x8053C94u;
L_8053C92: cyc -= 2; { u32 t = r14 + 668; r14 = 0x8053C95u; pc = t & ~1u; goto out; }
L_8053C94: cyc -= 2; { pc = 0x8053E14u; goto out; }
    pc = 0x8053C96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3897(void)
{
    REGS();
    switch (pc) {
    case 0x8053C9Cu: goto L_8053C9C;
    case 0x8053C9Eu: goto L_8053C9E;
    case 0x8053CA0u: goto L_8053CA0;
    case 0x8053CA2u: goto L_8053CA2;
    case 0x8053CA4u: goto L_8053CA4;
    case 0x8053CA6u: goto L_8053CA6;
    case 0x8053CA8u: goto L_8053CA8;
    case 0x8053CAAu: goto L_8053CAA;
    case 0x8053CACu: goto L_8053CAC;
    case 0x8053CAEu: goto L_8053CAE;
    case 0x8053CB0u: goto L_8053CB0;
    case 0x8053CB2u: goto L_8053CB2;
    case 0x8053CB4u: goto L_8053CB4;
    case 0x8053CB6u: goto L_8053CB6;
    case 0x8053CB8u: goto L_8053CB8;
    case 0x8053CBAu: goto L_8053CBA;
    case 0x8053CBCu: goto L_8053CBC;
    case 0x8053CBEu: goto L_8053CBE;
    case 0x8053CC0u: goto L_8053CC0;
    case 0x8053CC2u: goto L_8053CC2;
    case 0x8053CC4u: goto L_8053CC4;
    case 0x8053CC6u: goto L_8053CC6;
    case 0x8053CC8u: goto L_8053CC8;
    case 0x8053CCAu: goto L_8053CCA;
    case 0x8053CCCu: goto L_8053CCC;
    case 0x8053CCEu: goto L_8053CCE;
    case 0x8053CD0u: goto L_8053CD0;
    case 0x8053CD2u: goto L_8053CD2;
    case 0x8053CD4u: goto L_8053CD4;
    case 0x8053CD6u: goto L_8053CD6;
    case 0x8053CD8u: goto L_8053CD8;
    case 0x8053CDAu: goto L_8053CDA;
    default: goto bad;
    }
L_8053C9C: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8053C9E: cyc -= 2; r0 = 0x2002A40u;
L_8053CA0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8053CA2: cyc -= 2; ADDS(r2, r2, 0xB6u);
L_8053CA4: cyc -= 2; r1 = rd8(r2 + 0);
L_8053CA6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8053CA8: cyc -= 2; CMP(r1, 0x20u);
L_8053CAA: cyc -= 2; if (fz) goto L_8053CBE;
L_8053CAC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8053CAE: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8053CB0: cyc -= 2; CMP(r5, 0x3u);
L_8053CB2: cyc -= 2; if (!fc || fz) goto L_8053CB6;
L_8053CB4: cyc -= 2; { pc = 0x8053E14u; goto out; }
L_8053CB6: cyc -= 2; ADDS(r0, r5, r1);
L_8053CB8: cyc -= 2; r0 = rd8(r0 + 0);
L_8053CBA: cyc -= 2; CMP(r0, 0x20u);
L_8053CBC: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8053CAEu; goto out; } goto L_8053CAE; }
L_8053CBE: cyc -= 2; CMP(r5, 0x3u);
L_8053CC0: cyc -= 2; if (!fc || fz) goto L_8053CC4;
L_8053CC2: cyc -= 2; { pc = 0x8053E14u; goto out; }
L_8053CC4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8053CC6: cyc -= 2; ADDS(r0, r0, 0xB6u);
L_8053CC8: cyc -= 2; ADDS(r0, r5, r0);
L_8053CCA: cyc -= 2; w8(r0 + 0, r6);
L_8053CCC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8053CCE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8053CD0: cyc -= 2; r14 = 0x807BCD4u;
L_8053CD2: cyc -= 2; { u32 t = r14 + 2032; r14 = 0x8053CD5u; pc = t & ~1u; goto out; }
L_8053CD4: cyc -= 2; r0 = 0x109u;
L_8053CD6: cyc -= 2; r14 = 0x80A1CDAu;
L_8053CD8: cyc -= 2; { u32 t = r14 + 3494; r14 = 0x8053CDBu; pc = t & ~1u; goto out; }
L_8053CDA: cyc -= 2; { pc = 0x8053E14u; goto out; }
    pc = 0x8053CDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3898(void)
{
    REGS();
    switch (pc) {
    case 0x8053CE4u: goto L_8053CE4;
    case 0x8053CE6u: goto L_8053CE6;
    case 0x8053CE8u: goto L_8053CE8;
    case 0x8053CEAu: goto L_8053CEA;
    case 0x8053CECu: goto L_8053CEC;
    case 0x8053CEEu: goto L_8053CEE;
    case 0x8053CF0u: goto L_8053CF0;
    case 0x8053CF2u: goto L_8053CF2;
    case 0x8053CF4u: goto L_8053CF4;
    case 0x8053CF6u: goto L_8053CF6;
    case 0x8053CF8u: goto L_8053CF8;
    case 0x8053CFAu: goto L_8053CFA;
    case 0x8053CFCu: goto L_8053CFC;
    case 0x8053CFEu: goto L_8053CFE;
    default: goto bad;
    }
L_8053CE4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8053CE6: cyc -= 2; r14 = 0x8051CEAu;
L_8053CE8: cyc -= 2; { u32 t = r14 + 1578; r14 = 0x8053CEBu; pc = t & ~1u; goto out; }
L_8053CEA: cyc -= 2; { pc = 0x8053DE6u; goto out; }
L_8053CEC: cyc -= 2; r1 = 0x2002A40u;
L_8053CEE: cyc -= 2; r0 = 0x2033A90u;
L_8053CF0: cyc -= 2; r2 = 0x46Cu;
L_8053CF2: cyc -= 2; ADDS(r1, r1, r2);
L_8053CF4: cyc -= 2; r0 = rd8(r0 + 3);
L_8053CF6: cyc -= 2; ADDS(r1, r1, r0);
L_8053CF8: cyc -= 2; r0 = rd8(r1 + 0);
L_8053CFA: cyc -= 2; r2 = rd8(r4 + 2);
L_8053CFC: cyc -= 2; r0 |= r2; NZ(r0);
L_8053CFE: cyc -= 2; { pc = 0x8053E12u; goto out; }
    pc = 0x8053D00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3899(void)
{
    REGS();
    switch (pc) {
    case 0x8053D0Cu: goto L_8053D0C;
    case 0x8053D0Eu: goto L_8053D0E;
    case 0x8053D10u: goto L_8053D10;
    case 0x8053D12u: goto L_8053D12;
    case 0x8053D14u: goto L_8053D14;
    case 0x8053D16u: goto L_8053D16;
    case 0x8053D18u: goto L_8053D18;
    case 0x8053D1Au: goto L_8053D1A;
    case 0x8053D1Cu: goto L_8053D1C;
    case 0x8053D1Eu: goto L_8053D1E;
    case 0x8053D20u: goto L_8053D20;
    case 0x8053D22u: goto L_8053D22;
    case 0x8053D24u: goto L_8053D24;
    case 0x8053D26u: goto L_8053D26;
    case 0x8053D28u: goto L_8053D28;
    case 0x8053D2Au: goto L_8053D2A;
    case 0x8053D2Cu: goto L_8053D2C;
    case 0x8053D2Eu: goto L_8053D2E;
    case 0x8053D30u: goto L_8053D30;
    case 0x8053D32u: goto L_8053D32;
    case 0x8053D34u: goto L_8053D34;
    case 0x8053D36u: goto L_8053D36;
    case 0x8053D38u: goto L_8053D38;
    case 0x8053D3Au: goto L_8053D3A;
    case 0x8053D3Cu: goto L_8053D3C;
    case 0x8053D3Eu: goto L_8053D3E;
    case 0x8053D40u: goto L_8053D40;
    case 0x8053D42u: goto L_8053D42;
    case 0x8053D44u: goto L_8053D44;
    case 0x8053D46u: goto L_8053D46;
    case 0x8053D48u: goto L_8053D48;
    case 0x8053D4Au: goto L_8053D4A;
    case 0x8053D4Cu: goto L_8053D4C;
    case 0x8053D4Eu: goto L_8053D4E;
    case 0x8053D50u: goto L_8053D50;
    case 0x8053D52u: goto L_8053D52;
    case 0x8053D54u: goto L_8053D54;
    case 0x8053D56u: goto L_8053D56;
    case 0x8053D58u: goto L_8053D58;
    case 0x8053D5Au: goto L_8053D5A;
    case 0x8053D5Cu: goto L_8053D5C;
    case 0x8053D5Eu: goto L_8053D5E;
    case 0x8053D60u: goto L_8053D60;
    case 0x8053D62u: goto L_8053D62;
    case 0x8053D64u: goto L_8053D64;
    case 0x8053D66u: goto L_8053D66;
    case 0x8053D68u: goto L_8053D68;
    case 0x8053D6Au: goto L_8053D6A;
    case 0x8053D6Cu: goto L_8053D6C;
    case 0x8053D6Eu: goto L_8053D6E;
    case 0x8053D70u: goto L_8053D70;
    case 0x8053D72u: goto L_8053D72;
    case 0x8053D74u: goto L_8053D74;
    case 0x8053D76u: goto L_8053D76;
    case 0x8053D78u: goto L_8053D78;
    case 0x8053D7Au: goto L_8053D7A;
    case 0x8053D7Cu: goto L_8053D7C;
    case 0x8053D7Eu: goto L_8053D7E;
    case 0x8053D80u: goto L_8053D80;
    default: goto bad;
    }
L_8053D0C: cyc -= 2; r0 = 0x72u; NZ(r0);
L_8053D0E: cyc -= 2; r14 = 0x801DD12u;
L_8053D10: cyc -= 2; { u32 t = r14 + 2654; r14 = 0x8053D13u; pc = t & ~1u; goto out; }
L_8053D12: cyc -= 2; { pc = 0x8053E14u; goto out; }
L_8053D14: cyc -= 2; CMP(r6, 0xBu);
L_8053D16: cyc -= 2; if (!fz) goto L_8053D22;
L_8053D18: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8053D1A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8053D1C: cyc -= 2; r14 = 0x807BD20u;
L_8053D1E: cyc -= 2; { u32 t = r14 + 1956; r14 = 0x8053D21u; pc = t & ~1u; goto out; }
L_8053D20: cyc -= 2; goto L_8053D48;
L_8053D22: cyc -= 2; r0 = 0xBu; NZ(r0);
L_8053D24: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8053D26: cyc -= 2; r14 = 0x807BD2Au;
L_8053D28: cyc -= 2; { u32 t = r14 + 1946; r14 = 0x8053D2Bu; pc = t & ~1u; goto out; }
L_8053D2A: cyc -= 2; goto L_8053D48;
L_8053D2C: cyc -= 2; CMP(r6, 0x7u);
L_8053D2E: cyc -= 2; if (!fz) goto L_8053D3A;
L_8053D30: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8053D32: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8053D34: cyc -= 2; r14 = 0x807BD38u;
L_8053D36: cyc -= 2; { u32 t = r14 + 1932; r14 = 0x8053D39u; pc = t & ~1u; goto out; }
L_8053D38: cyc -= 2; goto L_8053D42;
L_8053D3A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8053D3C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8053D3E: cyc -= 2; r14 = 0x807BD42u;
L_8053D40: cyc -= 2; { u32 t = r14 + 1922; r14 = 0x8053D43u; pc = t & ~1u; goto out; }
L_8053D42: cyc -= 2; r0 = 0x63u; NZ(r0);
L_8053D44: cyc -= 2; r14 = 0x8053D48u;
L_8053D46: cyc -= 2; { u32 t = r14 + 324; r14 = 0x8053D49u; pc = t & ~1u; goto out; }
L_8053D48: cyc -= 2; r14 = 0x8052D4Cu;
L_8053D4A: cyc -= 2; { u32 t = r14 + 476; r14 = 0x8053D4Du; pc = t & ~1u; goto out; }
L_8053D4C: cyc -= 2; { pc = 0x8053E14u; goto out; }
L_8053D4E: cyc -= 2; CMP(r5, 0x0u);
L_8053D50: cyc -= 2; if (!fz) goto L_8053D62;
L_8053D52: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8053D54: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8053D56: cyc -= 2; r14 = 0x807BD5Au;
L_8053D58: cyc -= 2; { u32 t = r14 + 1898; r14 = 0x8053D5Bu; pc = t & ~1u; goto out; }
L_8053D5A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8053D5C: cyc -= 2; r14 = 0x8053D60u;
L_8053D5E: cyc -= 2; { u32 t = r14 + 464; r14 = 0x8053D61u; pc = t & ~1u; goto out; }
L_8053D60: cyc -= 2; goto L_8053D7A;
L_8053D62: cyc -= 2; r0 = 0x2002A40u;
L_8053D64: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8053D66: cyc -= 2; ADDS(r1, r1, 0xAEu);
L_8053D68: cyc -= 2; r0 = rd8(r1 + 0);
L_8053D6A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8053D6C: cyc -= 2; w8(r1 + 0, r0);
L_8053D6E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8053D70: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8053D72: cyc -= 2; CMP(r0, 0x3u);
L_8053D74: cyc -= 2; if (!fc || fz) goto L_8053D7A;
L_8053D76: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8053D78: cyc -= 2; w8(r1 + 0, r0);
L_8053D7A: cyc -= 2; r0 = 0x63u; NZ(r0);
L_8053D7C: cyc -= 2; r14 = 0x8053D80u;
L_8053D7E: cyc -= 2; { u32 t = r14 + 268; r14 = 0x8053D81u; pc = t & ~1u; goto out; }
L_8053D80: cyc -= 2; { pc = 0x8053E14u; goto out; }
    pc = 0x8053D82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3900(void)
{
    REGS();
    switch (pc) {
    case 0x8053D88u: goto L_8053D88;
    case 0x8053D8Au: goto L_8053D8A;
    case 0x8053D8Cu: goto L_8053D8C;
    case 0x8053D8Eu: goto L_8053D8E;
    case 0x8053D90u: goto L_8053D90;
    case 0x8053D92u: goto L_8053D92;
    case 0x8053D94u: goto L_8053D94;
    case 0x8053D96u: goto L_8053D96;
    case 0x8053D98u: goto L_8053D98;
    case 0x8053D9Au: goto L_8053D9A;
    case 0x8053D9Cu: goto L_8053D9C;
    case 0x8053D9Eu: goto L_8053D9E;
    case 0x8053DA0u: goto L_8053DA0;
    case 0x8053DA2u: goto L_8053DA2;
    case 0x8053DA4u: goto L_8053DA4;
    case 0x8053DA6u: goto L_8053DA6;
    case 0x8053DA8u: goto L_8053DA8;
    case 0x8053DAAu: goto L_8053DAA;
    case 0x8053DACu: goto L_8053DAC;
    case 0x8053DAEu: goto L_8053DAE;
    case 0x8053DB0u: goto L_8053DB0;
    case 0x8053DB2u: goto L_8053DB2;
    case 0x8053DB4u: goto L_8053DB4;
    case 0x8053DB6u: goto L_8053DB6;
    case 0x8053DB8u: goto L_8053DB8;
    case 0x8053DBAu: goto L_8053DBA;
    case 0x8053DBCu: goto L_8053DBC;
    case 0x8053DBEu: goto L_8053DBE;
    case 0x8053DC0u: goto L_8053DC0;
    case 0x8053DC2u: goto L_8053DC2;
    case 0x8053DC4u: goto L_8053DC4;
    case 0x8053DC6u: goto L_8053DC6;
    case 0x8053DC8u: goto L_8053DC8;
    default: goto bad;
    }
L_8053D88: cyc -= 2; r0 = rd8(r4 + 2);
L_8053D8A: cyc -= 2; r14 = 0x8053D8Eu;
L_8053D8C: cyc -= 2; { u32 t = r14 + 254; r14 = 0x8053D8Fu; pc = t & ~1u; goto out; }
L_8053D8E: cyc -= 2; { pc = 0x8053DE6u; goto out; }
L_8053D90: cyc -= 2; r0 = 0x66u; NZ(r0);
L_8053D92: cyc -= 2; r14 = 0x807BD96u;
L_8053D94: cyc -= 2; { u32 t = r14 + 1810; r14 = 0x8053D97u; pc = t & ~1u; goto out; }
L_8053D96: cyc -= 2; CMP(r0, 0x0u);
L_8053D98: cyc -= 2; if (!fz) goto L_8053DA2;
L_8053D9A: cyc -= 2; r0 = 0x66u; NZ(r0);
L_8053D9C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8053D9E: cyc -= 2; r14 = 0x807BDA2u;
L_8053DA0: cyc -= 2; { u32 t = r14 + 1826; r14 = 0x8053DA3u; pc = t & ~1u; goto out; }
L_8053DA2: cyc -= 2; r0 = 0x63u; NZ(r0);
L_8053DA4: cyc -= 2; r14 = 0x8053DA8u;
L_8053DA6: cyc -= 2; { u32 t = r14 + 288; r14 = 0x8053DA9u; pc = t & ~1u; goto out; }
L_8053DA8: cyc -= 2; { pc = 0x8053D48u; goto out; }
L_8053DAA: cyc -= 2; r0 = 0x2002A40u;
L_8053DAC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8053DAE: cyc -= 2; ADDS(r1, r1, 0xAFu);
L_8053DB0: cyc -= 2; r0 = rd8(r1 + 0);
L_8053DB2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8053DB4: cyc -= 2; w8(r1 + 0, r0);
L_8053DB6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8053DB8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8053DBA: cyc -= 2; CMP(r0, 0x3u);
L_8053DBC: cyc -= 2; if (!fc || fz) goto L_8053DC2;
L_8053DBE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8053DC0: cyc -= 2; w8(r1 + 0, r0);
L_8053DC2: cyc -= 2; r0 = 0x63u; NZ(r0);
L_8053DC4: cyc -= 2; r14 = 0x8053DC8u;
L_8053DC6: cyc -= 2; { u32 t = r14 + 256; r14 = 0x8053DC9u; pc = t & ~1u; goto out; }
L_8053DC8: cyc -= 2; { pc = 0x8053E14u; goto out; }
    pc = 0x8053DCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3901(void)
{
    REGS();
    switch (pc) {
    case 0x8053DD0u: goto L_8053DD0;
    case 0x8053DD2u: goto L_8053DD2;
    case 0x8053DD4u: goto L_8053DD4;
    case 0x8053DD6u: goto L_8053DD6;
    case 0x8053DD8u: goto L_8053DD8;
    case 0x8053DDAu: goto L_8053DDA;
    case 0x8053DDCu: goto L_8053DDC;
    case 0x8053DDEu: goto L_8053DDE;
    case 0x8053DE0u: goto L_8053DE0;
    case 0x8053DE2u: goto L_8053DE2;
    case 0x8053DE4u: goto L_8053DE4;
    case 0x8053DE6u: goto L_8053DE6;
    case 0x8053DE8u: goto L_8053DE8;
    case 0x8053DEAu: goto L_8053DEA;
    case 0x8053DECu: goto L_8053DEC;
    default: goto bad;
    }
L_8053DD0: cyc -= 2; r0 = rd8(r4 + 2);
L_8053DD2: cyc -= 2; r14 = 0x8053DD6u;
L_8053DD4: cyc -= 2; { u32 t = r14 + 242; r14 = 0x8053DD7u; pc = t & ~1u; goto out; }
L_8053DD6: cyc -= 2; goto L_8053DE6;
L_8053DD8: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8053DDA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8053DDC: cyc -= 2; r14 = 0x807BDE0u;
L_8053DDE: cyc -= 2; { u32 t = r14 + 1764; r14 = 0x8053DE1u; pc = t & ~1u; goto out; }
L_8053DE0: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8053DE2: cyc -= 2; r14 = 0x8053DE6u;
L_8053DE4: cyc -= 2; { u32 t = r14 + 114; r14 = 0x8053DE7u; pc = t & ~1u; goto out; }
L_8053DE6: cyc -= 2; r0 = 0x103u;
L_8053DE8: cyc -= 2; r14 = 0x80A1DECu;
L_8053DEA: cyc -= 2; { u32 t = r14 + 3220; r14 = 0x8053DEDu; pc = t & ~1u; goto out; }
L_8053DEC: cyc -= 2; { pc = 0x8053E14u; goto out; }
    pc = 0x8053DEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3902(void)
{
    REGS();
    switch (pc) {
    case 0x8053DF4u: goto L_8053DF4;
    case 0x8053DF6u: goto L_8053DF6;
    case 0x8053DF8u: goto L_8053DF8;
    case 0x8053DFAu: goto L_8053DFA;
    case 0x8053DFCu: goto L_8053DFC;
    case 0x8053DFEu: goto L_8053DFE;
    case 0x8053E00u: goto L_8053E00;
    case 0x8053E02u: goto L_8053E02;
    case 0x8053E04u: goto L_8053E04;
    case 0x8053E06u: goto L_8053E06;
    case 0x8053E08u: goto L_8053E08;
    case 0x8053E0Au: goto L_8053E0A;
    case 0x8053E0Cu: goto L_8053E0C;
    case 0x8053E0Eu: goto L_8053E0E;
    case 0x8053E10u: goto L_8053E10;
    case 0x8053E12u: goto L_8053E12;
    case 0x8053E14u: goto L_8053E14;
    case 0x8053E16u: goto L_8053E16;
    case 0x8053E18u: goto L_8053E18;
    case 0x8053E1Au: goto L_8053E1A;
    default: goto bad;
    }
L_8053DF4: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8053DF6: cyc -= 2; r14 = 0x801DDFAu;
L_8053DF8: cyc -= 2; { u32 t = r14 + 2422; r14 = 0x8053DFBu; pc = t & ~1u; goto out; }
L_8053DFA: cyc -= 2; goto L_8053E14;
L_8053DFC: cyc -= 2; r0 = 0x2002A40u;
L_8053DFE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8053E00: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8053E02: cyc -= 2; r0 = rd8(r1 + 0);
L_8053E04: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8053E06: cyc -= 2; w8(r1 + 0, r0);
L_8053E08: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8053E0A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8053E0C: cyc -= 2; CMP(r0, 0x3u);
L_8053E0E: cyc -= 2; if (!fc || fz) goto L_8053E14;
L_8053E10: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8053E12: cyc -= 2; w8(r1 + 0, r0);
L_8053E14: cyc -= 2; r0 = r8_;
L_8053E16: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8053E18: cyc -= 2; r8_ = r3;
L_8053E1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053E1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3903(void)
{
    REGS();
    switch (pc) {
    case 0x8053E20u: goto L_8053E20;
    case 0x8053E22u: goto L_8053E22;
    case 0x8053E24u: goto L_8053E24;
    case 0x8053E26u: goto L_8053E26;
    case 0x8053E28u: goto L_8053E28;
    case 0x8053E2Au: goto L_8053E2A;
    case 0x8053E2Cu: goto L_8053E2C;
    case 0x8053E2Eu: goto L_8053E2E;
    default: goto bad;
    }
L_8053E20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8053E22: cyc -= 2; r1 = 0x80FCAF8u;
L_8053E24: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8053E26: cyc -= 2; ADDS(r0, r0, r1);
L_8053E28: cyc -= 2; r0 = ldr16(r0 + 6);
L_8053E2A: cyc -= 2; r14 = 0x8055E2Eu;
L_8053E2C: cyc -= 2; { u32 t = r14 + 202; r14 = 0x8053E2Fu; pc = t & ~1u; goto out; }
L_8053E2E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053E30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3904(void)
{
    REGS();
    switch (pc) {
    case 0x8053E34u: goto L_8053E34;
    case 0x8053E36u: goto L_8053E36;
    case 0x8053E38u: goto L_8053E38;
    case 0x8053E3Au: goto L_8053E3A;
    case 0x8053E3Cu: goto L_8053E3C;
    default: goto bad;
    }
L_8053E34: cyc -= 2; r1 = 0x80FCAF8u;
L_8053E36: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8053E38: cyc -= 2; ADDS(r0, r0, r1);
L_8053E3A: cyc -= 2; r0 = ldr16(r0 + 4);
L_8053E3C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8053E3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3905(void)
{
    REGS();
    switch (pc) {
    case 0x8053E44u: goto L_8053E44;
    case 0x8053E46u: goto L_8053E46;
    case 0x8053E48u: goto L_8053E48;
    case 0x8053E4Au: goto L_8053E4A;
    case 0x8053E4Cu: goto L_8053E4C;
    case 0x8053E4Eu: goto L_8053E4E;
    case 0x8053E50u: goto L_8053E50;
    default: goto bad;
    }
L_8053E44: cyc -= 2; r1 = 0x80FCAF8u;
L_8053E46: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8053E48: cyc -= 2; ADDS(r0, r0, r1);
L_8053E4A: cyc -= 2; r1 = rd8(r0 + 3);
L_8053E4C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8053E4E: cyc -= 2; r0 &= r1; NZ(r0);
L_8053E50: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8053E52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3906(void)
{
    REGS();
    switch (pc) {
    case 0x8053E58u: goto L_8053E58;
    case 0x8053E5Au: goto L_8053E5A;
    case 0x8053E5Cu: goto L_8053E5C;
    case 0x8053E5Eu: goto L_8053E5E;
    case 0x8053E60u: goto L_8053E60;
    case 0x8053E62u: goto L_8053E62;
    case 0x8053E64u: goto L_8053E64;
    case 0x8053E66u: goto L_8053E66;
    case 0x8053E68u: goto L_8053E68;
    case 0x8053E6Au: goto L_8053E6A;
    case 0x8053E6Cu: goto L_8053E6C;
    case 0x8053E6Eu: goto L_8053E6E;
    case 0x8053E70u: goto L_8053E70;
    case 0x8053E72u: goto L_8053E72;
    default: goto bad;
    }
L_8053E58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8053E5A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8053E5C: cyc -= 2; CMP(r2, 0x0u);
L_8053E5E: cyc -= 2; if (!fz) goto L_8053E62;
L_8053E60: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8053E62: cyc -= 2; r1 = 0x2002A40u;
L_8053E64: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8053E66: cyc -= 2; ADDS(r0, r0, 0xC2u);
L_8053E68: cyc -= 2; r0 = ldr16(r0 + 0);
L_8053E6A: cyc -= 2; ADDS(r2, r2, r0);
L_8053E6C: cyc -= 2; CMP(r2, 0x0u);
L_8053E6E: cyc -= 2; if (fn == fv) { pc = 0x8053E78u; goto out; }
L_8053E70: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8053E72: cyc -= 2; { pc = 0x8053E80u; goto out; }
    pc = 0x8053E74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3907(void)
{
    REGS();
    switch (pc) {
    case 0x8053E78u: goto L_8053E78;
    case 0x8053E7Au: goto L_8053E7A;
    case 0x8053E7Cu: goto L_8053E7C;
    case 0x8053E7Eu: goto L_8053E7E;
    case 0x8053E80u: goto L_8053E80;
    case 0x8053E82u: goto L_8053E82;
    case 0x8053E84u: goto L_8053E84;
    case 0x8053E86u: goto L_8053E86;
    default: goto bad;
    }
L_8053E78: cyc -= 2; r3 = 0x3E7u;
L_8053E7A: cyc -= 2; CMP(r2, r3);
L_8053E7C: cyc -= 2; if (fz || fn != fv) goto L_8053E80;
L_8053E7E: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8053E80: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8053E82: cyc -= 2; ADDS(r0, r0, 0xC2u);
L_8053E84: cyc -= 2; w16(r0 + 0, r2);
L_8053E86: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053E88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3908(void)
{
    REGS();
    switch (pc) {
    case 0x8053E8Cu: goto L_8053E8C;
    case 0x8053E8Eu: goto L_8053E8E;
    case 0x8053E90u: goto L_8053E90;
    case 0x8053E92u: goto L_8053E92;
    case 0x8053E94u: goto L_8053E94;
    case 0x8053E96u: goto L_8053E96;
    case 0x8053E98u: goto L_8053E98;
    case 0x8053E9Au: goto L_8053E9A;
    case 0x8053E9Cu: goto L_8053E9C;
    case 0x8053E9Eu: goto L_8053E9E;
    case 0x8053EA0u: goto L_8053EA0;
    case 0x8053EA2u: goto L_8053EA2;
    case 0x8053EA4u: goto L_8053EA4;
    case 0x8053EA6u: goto L_8053EA6;
    case 0x8053EA8u: goto L_8053EA8;
    case 0x8053EAAu: goto L_8053EAA;
    case 0x8053EACu: goto L_8053EAC;
    default: goto bad;
    }
L_8053E8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8053E8E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8053E90: cyc -= 2; r1 = 0x2002A40u;
L_8053E92: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8053E94: cyc -= 2; ADDS(r0, r0, 0xACu);
L_8053E96: cyc -= 2; r0 = rd8(r0 + 0);
L_8053E98: cyc -= 2; ADDS(r3, r3, r0);
L_8053E9A: cyc -= 2; r2 = 0x80FCAE4u;
L_8053E9C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8053E9E: cyc -= 2; ADDS(r0, r0, 0xAEu);
L_8053EA0: cyc -= 2; r0 = rd8(r0 + 0);
L_8053EA2: cyc -= 2; ADDS(r0, r0, r2);
L_8053EA4: cyc -= 2; r2 = rd8(r0 + 0);
L_8053EA6: cyc -= 2; CMP(r3, 0x0u);
L_8053EA8: cyc -= 2; if (fn == fv) { pc = 0x8053EB8u; goto out; }
L_8053EAA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8053EAC: cyc -= 2; { pc = 0x8053EBEu; goto out; }
    pc = 0x8053EAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3909(void)
{
    REGS();
    switch (pc) {
    case 0x8053EB8u: goto L_8053EB8;
    case 0x8053EBAu: goto L_8053EBA;
    case 0x8053EBCu: goto L_8053EBC;
    case 0x8053EBEu: goto L_8053EBE;
    case 0x8053EC0u: goto L_8053EC0;
    case 0x8053EC2u: goto L_8053EC2;
    case 0x8053EC4u: goto L_8053EC4;
    default: goto bad;
    }
L_8053EB8: cyc -= 2; CMP(r2, r3);
L_8053EBA: cyc -= 2; if (fn == fv) goto L_8053EBE;
L_8053EBC: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8053EBE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8053EC0: cyc -= 2; ADDS(r0, r0, 0xACu);
L_8053EC2: cyc -= 2; w8(r0 + 0, r3);
L_8053EC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053EC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3910(void)
{
    REGS();
    switch (pc) {
    case 0x8053EC8u: goto L_8053EC8;
    case 0x8053ECAu: goto L_8053ECA;
    case 0x8053ECCu: goto L_8053ECC;
    case 0x8053ECEu: goto L_8053ECE;
    case 0x8053ED0u: goto L_8053ED0;
    case 0x8053ED2u: goto L_8053ED2;
    case 0x8053ED4u: goto L_8053ED4;
    case 0x8053ED6u: goto L_8053ED6;
    case 0x8053ED8u: goto L_8053ED8;
    case 0x8053EDAu: goto L_8053EDA;
    case 0x8053EDCu: goto L_8053EDC;
    case 0x8053EDEu: goto L_8053EDE;
    case 0x8053EE0u: goto L_8053EE0;
    case 0x8053EE2u: goto L_8053EE2;
    case 0x8053EE4u: goto L_8053EE4;
    case 0x8053EE6u: goto L_8053EE6;
    case 0x8053EE8u: goto L_8053EE8;
    default: goto bad;
    }
L_8053EC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8053ECA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8053ECC: cyc -= 2; r1 = 0x2002A40u;
L_8053ECE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8053ED0: cyc -= 2; ADDS(r0, r0, 0xADu);
L_8053ED2: cyc -= 2; r0 = rd8(r0 + 0);
L_8053ED4: cyc -= 2; ADDS(r3, r3, r0);
L_8053ED6: cyc -= 2; r2 = 0x80FCAE8u;
L_8053ED8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8053EDA: cyc -= 2; ADDS(r0, r0, 0xAFu);
L_8053EDC: cyc -= 2; r0 = rd8(r0 + 0);
L_8053EDE: cyc -= 2; ADDS(r0, r0, r2);
L_8053EE0: cyc -= 2; r2 = rd8(r0 + 0);
L_8053EE2: cyc -= 2; CMP(r3, 0x0u);
L_8053EE4: cyc -= 2; if (fn == fv) { pc = 0x8053EF4u; goto out; }
L_8053EE6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8053EE8: cyc -= 2; { pc = 0x8053EFAu; goto out; }
    pc = 0x8053EEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3911(void)
{
    REGS();
    switch (pc) {
    case 0x8053EF4u: goto L_8053EF4;
    case 0x8053EF6u: goto L_8053EF6;
    case 0x8053EF8u: goto L_8053EF8;
    case 0x8053EFAu: goto L_8053EFA;
    case 0x8053EFCu: goto L_8053EFC;
    case 0x8053EFEu: goto L_8053EFE;
    case 0x8053F00u: goto L_8053F00;
    default: goto bad;
    }
L_8053EF4: cyc -= 2; CMP(r2, r3);
L_8053EF6: cyc -= 2; if (fn == fv) goto L_8053EFA;
L_8053EF8: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8053EFA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8053EFC: cyc -= 2; ADDS(r0, r0, 0xADu);
L_8053EFE: cyc -= 2; w8(r0 + 0, r3);
L_8053F00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053F02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3912(void)
{
    REGS();
    switch (pc) {
    case 0x8053F04u: goto L_8053F04;
    case 0x8053F06u: goto L_8053F06;
    case 0x8053F08u: goto L_8053F08;
    case 0x8053F0Au: goto L_8053F0A;
    case 0x8053F0Cu: goto L_8053F0C;
    case 0x8053F0Eu: goto L_8053F0E;
    case 0x8053F10u: goto L_8053F10;
    case 0x8053F12u: goto L_8053F12;
    case 0x8053F14u: goto L_8053F14;
    case 0x8053F16u: goto L_8053F16;
    default: goto bad;
    }
L_8053F04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8053F06: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8053F08: cyc -= 2; r1 = 0x2002A40u;
L_8053F0A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8053F0C: cyc -= 2; ADDS(r0, r0, 0xB4u);
L_8053F0E: cyc -= 2; r0 = rd8(r0 + 0);
L_8053F10: cyc -= 2; CMP(r2, r0);
L_8053F12: cyc -= 2; if (!fz) { pc = 0x8053F1Cu; goto out; }
L_8053F14: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8053F16: cyc -= 2; { pc = 0x8053F2Au; goto out; }
    pc = 0x8053F18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3913(void)
{
    REGS();
    switch (pc) {
    case 0x8053F1Cu: goto L_8053F1C;
    case 0x8053F1Eu: goto L_8053F1E;
    case 0x8053F20u: goto L_8053F20;
    case 0x8053F22u: goto L_8053F22;
    case 0x8053F24u: goto L_8053F24;
    case 0x8053F26u: goto L_8053F26;
    case 0x8053F28u: goto L_8053F28;
    case 0x8053F2Au: goto L_8053F2A;
    case 0x8053F2Cu: goto L_8053F2C;
    default: goto bad;
    }
L_8053F1C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8053F1E: cyc -= 2; ADDS(r0, r0, 0xB5u);
L_8053F20: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8053F22: cyc -= 2; r0 = rd8(r0 + 0);
L_8053F24: cyc -= 2; CMP(r2, r0);
L_8053F26: cyc -= 2; if (!fz) goto L_8053F2A;
L_8053F28: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8053F2A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8053F2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053F2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3914(void)
{
    REGS();
    switch (pc) {
    case 0x8053F30u: goto L_8053F30;
    case 0x8053F32u: goto L_8053F32;
    case 0x8053F34u: goto L_8053F34;
    case 0x8053F36u: goto L_8053F36;
    case 0x8053F38u: goto L_8053F38;
    case 0x8053F3Au: goto L_8053F3A;
    case 0x8053F3Cu: goto L_8053F3C;
    case 0x8053F3Eu: goto L_8053F3E;
    case 0x8053F40u: goto L_8053F40;
    case 0x8053F42u: goto L_8053F42;
    case 0x8053F44u: goto L_8053F44;
    case 0x8053F46u: goto L_8053F46;
    case 0x8053F48u: goto L_8053F48;
    case 0x8053F4Au: goto L_8053F4A;
    case 0x8053F4Cu: goto L_8053F4C;
    case 0x8053F4Eu: goto L_8053F4E;
    case 0x8053F50u: goto L_8053F50;
    case 0x8053F52u: goto L_8053F52;
    case 0x8053F54u: goto L_8053F54;
    case 0x8053F56u: goto L_8053F56;
    default: goto bad;
    }
L_8053F30: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8053F32: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8053F34: cyc -= 2; CMP(r5, 0x46u);
L_8053F36: cyc -= 2; if (fc && !fz) goto L_8053F40;
L_8053F38: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8053F3A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8053F3C: cyc -= 2; r14 = 0x807BF40u;
L_8053F3E: cyc -= 2; { u32 t = r14 + 1412; r14 = 0x8053F41u; pc = t & ~1u; goto out; }
L_8053F40: cyc -= 2; SUBS(r0, r5, 0x1u);
L_8053F42: cyc -= 2; CMP(r0, 0x1Eu);
L_8053F44: cyc -= 2; if (fc && !fz) { pc = 0x8053FA8u; goto out; }
L_8053F46: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8053F48: cyc -= 2; r2 = 0x2002A40u;
L_8053F4A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8053F4C: cyc -= 2; ADDS(r0, r0, 0xB4u);
L_8053F4E: cyc -= 2; r0 = rd8(r0 + 0);
L_8053F50: cyc -= 2; CMP(r0, 0x0u);
L_8053F52: cyc -= 2; if (!fz) { pc = 0x8053F5Cu; goto out; }
L_8053F54: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8053F56: cyc -= 2; { pc = 0x8053F68u; goto out; }
    pc = 0x8053F58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3915(void)
{
    REGS();
    switch (pc) {
    case 0x8053F5Cu: goto L_8053F5C;
    case 0x8053F5Eu: goto L_8053F5E;
    case 0x8053F60u: goto L_8053F60;
    case 0x8053F62u: goto L_8053F62;
    case 0x8053F64u: goto L_8053F64;
    case 0x8053F66u: goto L_8053F66;
    case 0x8053F68u: goto L_8053F68;
    case 0x8053F6Au: goto L_8053F6A;
    case 0x8053F6Cu: goto L_8053F6C;
    case 0x8053F6Eu: goto L_8053F6E;
    case 0x8053F70u: goto L_8053F70;
    case 0x8053F72u: goto L_8053F72;
    case 0x8053F74u: goto L_8053F74;
    case 0x8053F76u: goto L_8053F76;
    case 0x8053F78u: goto L_8053F78;
    case 0x8053F7Au: goto L_8053F7A;
    case 0x8053F7Cu: goto L_8053F7C;
    case 0x8053F7Eu: goto L_8053F7E;
    case 0x8053F80u: goto L_8053F80;
    case 0x8053F82u: goto L_8053F82;
    case 0x8053F84u: goto L_8053F84;
    case 0x8053F86u: goto L_8053F86;
    default: goto bad;
    }
L_8053F5C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8053F5E: cyc -= 2; ADDS(r0, r0, 0xB5u);
L_8053F60: cyc -= 2; r0 = rd8(r0 + 0);
L_8053F62: cyc -= 2; CMP(r0, 0x0u);
L_8053F64: cyc -= 2; if (!fz) goto L_8053F68;
L_8053F66: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8053F68: cyc -= 2; CMP(r1, 0x2u);
L_8053F6A: cyc -= 2; if (!fz) { pc = 0x8053FA2u; goto out; }
L_8053F6C: cyc -= 2; r3 = 0x80FCAF8u;
L_8053F6E: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8053F70: cyc -= 2; ADDS(r0, r0, r3);
L_8053F72: cyc -= 2; r4 = rd8(r0 + 0);
L_8053F74: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8053F76: cyc -= 2; ADDS(r0, r0, 0xB4u);
L_8053F78: cyc -= 2; r0 = rd8(r0 + 0);
L_8053F7A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8053F7C: cyc -= 2; ADDS(r0, r0, r3);
L_8053F7E: cyc -= 2; r0 = rd8(r0 + 0);
L_8053F80: cyc -= 2; CMP(r4, r0);
L_8053F82: cyc -= 2; if (!fz) { pc = 0x8053F8Cu; goto out; }
L_8053F84: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8053F86: cyc -= 2; { pc = 0x8053F9Eu; goto out; }
    pc = 0x8053F88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3916(void)
{
    REGS();
    switch (pc) {
    case 0x8053F8Cu: goto L_8053F8C;
    case 0x8053F8Eu: goto L_8053F8E;
    case 0x8053F90u: goto L_8053F90;
    case 0x8053F92u: goto L_8053F92;
    case 0x8053F94u: goto L_8053F94;
    case 0x8053F96u: goto L_8053F96;
    case 0x8053F98u: goto L_8053F98;
    case 0x8053F9Au: goto L_8053F9A;
    case 0x8053F9Cu: goto L_8053F9C;
    case 0x8053F9Eu: goto L_8053F9E;
    case 0x8053FA0u: goto L_8053FA0;
    case 0x8053FA2u: goto L_8053FA2;
    case 0x8053FA4u: goto L_8053FA4;
    case 0x8053FA6u: goto L_8053FA6;
    case 0x8053FA8u: goto L_8053FA8;
    default: goto bad;
    }
L_8053F8C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8053F8E: cyc -= 2; ADDS(r0, r0, 0xB5u);
L_8053F90: cyc -= 2; r0 = rd8(r0 + 0);
L_8053F92: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8053F94: cyc -= 2; ADDS(r0, r0, r3);
L_8053F96: cyc -= 2; r0 = rd8(r0 + 0);
L_8053F98: cyc -= 2; CMP(r4, r0);
L_8053F9A: cyc -= 2; if (!fz) goto L_8053F9E;
L_8053F9C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8053F9E: cyc -= 2; CMP(r1, 0x2u);
L_8053FA0: cyc -= 2; if (fz) goto L_8053FA8;
L_8053FA2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8053FA4: cyc -= 2; r14 = 0x8053FA8u;
L_8053FA6: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8053FA9u; pc = t & ~1u; goto out; }
L_8053FA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053FAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3917(void)
{
    REGS();
    switch (pc) {
    case 0x8053FACu: goto L_8053FAC;
    case 0x8053FAEu: goto L_8053FAE;
    case 0x8053FB0u: goto L_8053FB0;
    case 0x8053FB2u: goto L_8053FB2;
    case 0x8053FB4u: goto L_8053FB4;
    case 0x8053FB6u: goto L_8053FB6;
    case 0x8053FB8u: goto L_8053FB8;
    case 0x8053FBAu: goto L_8053FBA;
    case 0x8053FBCu: goto L_8053FBC;
    case 0x8053FBEu: goto L_8053FBE;
    case 0x8053FC0u: goto L_8053FC0;
    case 0x8053FC2u: goto L_8053FC2;
    case 0x8053FC4u: goto L_8053FC4;
    case 0x8053FC6u: goto L_8053FC6;
    case 0x8053FC8u: goto L_8053FC8;
    case 0x8053FCAu: goto L_8053FCA;
    case 0x8053FCCu: goto L_8053FCC;
    case 0x8053FCEu: goto L_8053FCE;
    case 0x8053FD0u: goto L_8053FD0;
    case 0x8053FD2u: goto L_8053FD2;
    case 0x8053FD4u: goto L_8053FD4;
    case 0x8053FD6u: goto L_8053FD6;
    case 0x8053FD8u: goto L_8053FD8;
    case 0x8053FDAu: goto L_8053FDA;
    case 0x8053FDCu: goto L_8053FDC;
    case 0x8053FDEu: goto L_8053FDE;
    case 0x8053FE0u: goto L_8053FE0;
    case 0x8053FE2u: goto L_8053FE2;
    case 0x8053FE4u: goto L_8053FE4;
    case 0x8053FE6u: goto L_8053FE6;
    case 0x8053FE8u: goto L_8053FE8;
    case 0x8053FEAu: goto L_8053FEA;
    case 0x8053FECu: goto L_8053FEC;
    case 0x8053FEEu: goto L_8053FEE;
    default: goto bad;
    }
L_8053FAC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8053FAE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8053FB0: cyc -= 2; SUBS(r0, r4, 0x1u);
L_8053FB2: cyc -= 2; CMP(r0, 0x1Eu);
L_8053FB4: cyc -= 2; if (fc && !fz) goto L_8053FEE;
L_8053FB6: cyc -= 2; CMP(r1, 0x1u);
L_8053FB8: cyc -= 2; if (fc && !fz) goto L_8053FEE;
L_8053FBA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8053FBC: cyc -= 2; CMP(r1, 0x0u);
L_8053FBE: cyc -= 2; if (!fz) goto L_8053FC2;
L_8053FC0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8053FC2: cyc -= 2; r0 = 0x2002A40u;
L_8053FC4: cyc -= 2; ADDS(r0, r0, 0xB4u);
L_8053FC6: cyc -= 2; ADDS(r6, r1, r0);
L_8053FC8: cyc -= 2; r7 = rd8(r6 + 0);
L_8053FCA: cyc -= 2; ADDS(r5, r2, r0);
L_8053FCC: cyc -= 2; r3 = rd8(r5 + 0);
L_8053FCE: cyc -= 2; r2 = 0x80FCAF8u;
L_8053FD0: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8053FD2: cyc -= 2; ADDS(r1, r1, r2);
L_8053FD4: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8053FD6: cyc -= 2; ADDS(r0, r0, r2);
L_8053FD8: cyc -= 2; r1 = rd8(r1 + 0);
L_8053FDA: cyc -= 2; r0 = rd8(r0 + 0);
L_8053FDC: cyc -= 2; CMP(r1, r0);
L_8053FDE: cyc -= 2; if (!fz) goto L_8053FE2;
L_8053FE0: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8053FE2: cyc -= 2; w8(r6 + 0, r4);
L_8053FE4: cyc -= 2; w8(r5 + 0, r3);
L_8053FE6: cyc -= 2; r1 = 0x200AF00u;
L_8053FE8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8053FEA: cyc -= 2; w8(r1 + 19, r0);
L_8053FEC: cyc -= 2; w8(r1 + 20, r0);
L_8053FEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8053FF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3918(void)
{
    REGS();
    switch (pc) {
    case 0x8053FFCu: goto L_8053FFC;
    case 0x8053FFEu: goto L_8053FFE;
    case 0x8054000u: goto L_8054000;
    case 0x8054002u: goto L_8054002;
    case 0x8054004u: goto L_8054004;
    case 0x8054006u: goto L_8054006;
    case 0x8054008u: goto L_8054008;
    case 0x805400Au: goto L_805400A;
    case 0x805400Cu: goto L_805400C;
    case 0x805400Eu: goto L_805400E;
    case 0x8054010u: goto L_8054010;
    case 0x8054012u: goto L_8054012;
    case 0x8054014u: goto L_8054014;
    case 0x8054016u: goto L_8054016;
    case 0x8054018u: goto L_8054018;
    case 0x805401Au: goto L_805401A;
    case 0x805401Cu: goto L_805401C;
    case 0x805401Eu: goto L_805401E;
    case 0x8054020u: goto L_8054020;
    case 0x8054022u: goto L_8054022;
    case 0x8054024u: goto L_8054024;
    case 0x8054026u: goto L_8054026;
    case 0x8054028u: goto L_8054028;
    case 0x805402Au: goto L_805402A;
    case 0x805402Cu: goto L_805402C;
    case 0x805402Eu: goto L_805402E;
    default: goto bad;
    }
L_8053FFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8053FFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8054000: cyc -= 2; r3 = 0x2002A40u;
L_8054002: cyc -= 2; CMP(r1, 0x3u);
L_8054004: cyc -= 2; if (!fc || fz) goto L_8054024;
L_8054006: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8054008: cyc -= 2; ADDS(r2, r3, 0x0u);
L_805400A: cyc -= 2; ADDS(r2, r2, 0xB6u);
L_805400C: cyc -= 2; r0 = rd8(r2 + 0);
L_805400E: cyc -= 2; CMP(r0, 0x20u);
L_8054010: cyc -= 2; if (fz) goto L_8054020;
L_8054012: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8054014: cyc -= 2; CMP(r1, 0x3u);
L_8054016: cyc -= 2; if (fc && !fz) goto L_805402C;
L_8054018: cyc -= 2; ADDS(r0, r1, r2);
L_805401A: cyc -= 2; r0 = rd8(r0 + 0);
L_805401C: cyc -= 2; CMP(r0, 0x20u);
L_805401E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8054012u; goto out; } goto L_8054012; }
L_8054020: cyc -= 2; CMP(r1, 0x3u);
L_8054022: cyc -= 2; if (fc && !fz) goto L_805402C;
L_8054024: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8054026: cyc -= 2; ADDS(r0, r0, 0xB6u);
L_8054028: cyc -= 2; ADDS(r0, r1, r0);
L_805402A: cyc -= 2; w8(r0 + 0, r4);
L_805402C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805402E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054030u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3919(void)
{
    REGS();
    switch (pc) {
    case 0x8054034u: goto L_8054034;
    case 0x8054036u: goto L_8054036;
    case 0x8054038u: goto L_8054038;
    case 0x805403Au: goto L_805403A;
    case 0x805403Cu: goto L_805403C;
    case 0x805403Eu: goto L_805403E;
    case 0x8054040u: goto L_8054040;
    case 0x8054042u: goto L_8054042;
    case 0x8054044u: goto L_8054044;
    case 0x8054046u: goto L_8054046;
    case 0x8054048u: goto L_8054048;
    default: goto bad;
    }
L_8054034: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054036: cyc -= 2; CMP(r0, 0x1u);
L_8054038: cyc -= 2; if (!fc) goto L_8054046;
L_805403A: cyc -= 2; CMP(r0, 0x4u);
L_805403C: cyc -= 2; if (!fc || fz) goto L_8054042;
L_805403E: cyc -= 2; CMP(r0, 0x6u);
L_8054040: cyc -= 2; if (!fz) goto L_8054046;
L_8054042: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8054044: cyc -= 2; goto L_8054048;
L_8054046: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8054048: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805404Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3920(void)
{
    REGS();
    switch (pc) {
    case 0x805404Cu: goto L_805404C;
    case 0x805404Eu: goto L_805404E;
    case 0x8054050u: goto L_8054050;
    case 0x8054052u: goto L_8054052;
    case 0x8054054u: goto L_8054054;
    case 0x8054056u: goto L_8054056;
    case 0x8054058u: goto L_8054058;
    case 0x805405Au: goto L_805405A;
    case 0x805405Cu: goto L_805405C;
    default: goto bad;
    }
L_805404C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805404E: cyc -= 2; CMP(r0, 0xEu);
L_8054050: cyc -= 2; if (fc && !fz) goto L_805405A;
L_8054052: cyc -= 2; CMP(r0, 0xDu);
L_8054054: cyc -= 2; if (!fc) goto L_805405A;
L_8054056: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8054058: cyc -= 2; goto L_805405C;
L_805405A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805405C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805405Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3921(void)
{
    REGS();
    switch (pc) {
    case 0x8054060u: goto L_8054060;
    case 0x8054062u: goto L_8054062;
    case 0x8054064u: goto L_8054064;
    case 0x8054066u: goto L_8054066;
    case 0x8054068u: goto L_8054068;
    case 0x805406Au: goto L_805406A;
    case 0x805406Cu: goto L_805406C;
    case 0x805406Eu: goto L_805406E;
    case 0x8054070u: goto L_8054070;
    default: goto bad;
    }
L_8054060: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054062: cyc -= 2; CMP(r0, 0x1Fu);
L_8054064: cyc -= 2; if (fc && !fz) goto L_805406E;
L_8054066: cyc -= 2; CMP(r0, 0x1Cu);
L_8054068: cyc -= 2; if (!fc) goto L_805406E;
L_805406A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805406C: cyc -= 2; goto L_8054070;
L_805406E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8054070: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054072u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3922(void)
{
    REGS();
    switch (pc) {
    case 0x8054074u: goto L_8054074;
    case 0x8054076u: goto L_8054076;
    case 0x8054078u: goto L_8054078;
    case 0x805407Au: goto L_805407A;
    case 0x805407Cu: goto L_805407C;
    case 0x805407Eu: goto L_805407E;
    case 0x8054080u: goto L_8054080;
    case 0x8054082u: goto L_8054082;
    case 0x8054084u: goto L_8054084;
    case 0x8054086u: goto L_8054086;
    default: goto bad;
    }
L_8054074: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054076: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8054078: cyc -= 2; r1 = 0x2002A40u;
L_805407A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805407C: cyc -= 2; ADDS(r0, r0, 0xB6u);
L_805407E: cyc -= 2; r0 = rd8(r0 + 0);
L_8054080: cyc -= 2; CMP(r2, r0);
L_8054082: cyc -= 2; if (!fz) { pc = 0x805408Cu; goto out; }
L_8054084: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8054086: cyc -= 2; { pc = 0x80540B8u; goto out; }
    pc = 0x8054088u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3923(void)
{
    REGS();
    switch (pc) {
    case 0x805408Cu: goto L_805408C;
    case 0x805408Eu: goto L_805408E;
    case 0x8054090u: goto L_8054090;
    case 0x8054092u: goto L_8054092;
    case 0x8054094u: goto L_8054094;
    case 0x8054096u: goto L_8054096;
    case 0x8054098u: goto L_8054098;
    case 0x805409Au: goto L_805409A;
    case 0x805409Cu: goto L_805409C;
    case 0x805409Eu: goto L_805409E;
    case 0x80540A0u: goto L_80540A0;
    case 0x80540A2u: goto L_80540A2;
    case 0x80540A4u: goto L_80540A4;
    case 0x80540A6u: goto L_80540A6;
    case 0x80540A8u: goto L_80540A8;
    case 0x80540AAu: goto L_80540AA;
    case 0x80540ACu: goto L_80540AC;
    case 0x80540AEu: goto L_80540AE;
    case 0x80540B0u: goto L_80540B0;
    case 0x80540B2u: goto L_80540B2;
    case 0x80540B4u: goto L_80540B4;
    case 0x80540B6u: goto L_80540B6;
    case 0x80540B8u: goto L_80540B8;
    default: goto bad;
    }
L_805408C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805408E: cyc -= 2; ADDS(r0, r0, 0xB7u);
L_8054090: cyc -= 2; r0 = rd8(r0 + 0);
L_8054092: cyc -= 2; CMP(r2, r0);
L_8054094: cyc -= 2; if (!fz) goto L_805409A;
L_8054096: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8054098: cyc -= 2; goto L_80540B8;
L_805409A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805409C: cyc -= 2; ADDS(r0, r0, 0xB8u);
L_805409E: cyc -= 2; r0 = rd8(r0 + 0);
L_80540A0: cyc -= 2; CMP(r2, r0);
L_80540A2: cyc -= 2; if (!fz) goto L_80540A8;
L_80540A4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80540A6: cyc -= 2; goto L_80540B8;
L_80540A8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80540AA: cyc -= 2; ADDS(r0, r0, 0xB9u);
L_80540AC: cyc -= 2; r0 = rd8(r0 + 0);
L_80540AE: cyc -= 2; CMP(r2, r0);
L_80540B0: cyc -= 2; if (fz) goto L_80540B6;
L_80540B2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80540B4: cyc -= 2; goto L_80540B8;
L_80540B6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80540B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80540BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3924(void)
{
    REGS();
    switch (pc) {
    case 0x80540BCu: goto L_80540BC;
    case 0x80540BEu: goto L_80540BE;
    case 0x80540C0u: goto L_80540C0;
    case 0x80540C2u: goto L_80540C2;
    case 0x80540C4u: goto L_80540C4;
    case 0x80540C6u: goto L_80540C6;
    case 0x80540C8u: goto L_80540C8;
    case 0x80540CAu: goto L_80540CA;
    case 0x80540CCu: goto L_80540CC;
    case 0x80540CEu: goto L_80540CE;
    case 0x80540D0u: goto L_80540D0;
    case 0x80540D2u: goto L_80540D2;
    case 0x80540D4u: goto L_80540D4;
    case 0x80540D6u: goto L_80540D6;
    case 0x80540D8u: goto L_80540D8;
    case 0x80540DAu: goto L_80540DA;
    case 0x80540DCu: goto L_80540DC;
    case 0x80540DEu: goto L_80540DE;
    case 0x80540E0u: goto L_80540E0;
    case 0x80540E2u: goto L_80540E2;
    case 0x80540E4u: goto L_80540E4;
    case 0x80540E6u: goto L_80540E6;
    default: goto bad;
    }
L_80540BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80540BE: cyc -= 2; r0 = 0x2033A90u;
L_80540C0: cyc -= 2; r1 = rd8(r0 + 1);
L_80540C2: cyc -= 2; CMP(r1, 0x0u);
L_80540C4: cyc -= 2; if (!fz) goto L_80540CC;
L_80540C6: cyc -= 2; r0 = 0x30010A0u;
L_80540C8: cyc -= 2; ADDS(r0, r0, 0x2Eu);
L_80540CA: cyc -= 2; r1 = rd8(r0 + 0);
L_80540CC: cyc -= 2; CMP(r1, 0x16u);
L_80540CE: cyc -= 2; if (!fc || fz) goto L_80540D2;
L_80540D0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80540D2: cyc -= 2; r0 = 0x80FD70Au;
L_80540D4: cyc -= 2; ADDS(r0, r1, r0);
L_80540D6: cyc -= 2; r1 = rd8(r0 + 0);
L_80540D8: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80540DA: cyc -= 2; r1 = 0x8001604u;
L_80540DC: cyc -= 2; ADDS(r0, r0, r1);
L_80540DE: cyc -= 2; r1 = 0x2034398u;
L_80540E0: cyc -= 2; r2 = 0x20u; NZ(r2);
L_80540E2: cyc -= 2; r14 = 0x801D0E6u;
L_80540E4: cyc -= 2; { u32 t = r14 + 1470; r14 = 0x80540E7u; pc = t & ~1u; goto out; }
L_80540E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80540E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3925(void)
{
    REGS();
    switch (pc) {
    case 0x80540FCu: goto L_80540FC;
    case 0x80540FEu: goto L_80540FE;
    case 0x8054100u: goto L_8054100;
    case 0x8054102u: goto L_8054102;
    default: goto bad;
    }
L_80540FC: cyc -= 2; r1 = 0x2034350u;
L_80540FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8054100: cyc -= 2; w8(r1 + 2, r0);
L_8054102: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8054104u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3926(void)
{
    REGS();
    switch (pc) {
    case 0x8054108u: goto L_8054108;
    case 0x805410Au: goto L_805410A;
    case 0x805410Cu: goto L_805410C;
    case 0x805410Eu: goto L_805410E;
    default: goto bad;
    }
L_8054108: cyc -= 2; r1 = 0x2034350u;
L_805410A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805410C: cyc -= 2; w8(r1 + 2, r0);
L_805410E: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8054110u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3927(void)
{
    REGS();
    switch (pc) {
    case 0x8054114u: goto L_8054114;
    case 0x8054116u: goto L_8054116;
    case 0x8054118u: goto L_8054118;
    case 0x805411Au: goto L_805411A;
    case 0x805411Cu: goto L_805411C;
    case 0x805411Eu: goto L_805411E;
    case 0x8054120u: goto L_8054120;
    case 0x8054122u: goto L_8054122;
    case 0x8054124u: goto L_8054124;
    case 0x8054126u: goto L_8054126;
    case 0x8054128u: goto L_8054128;
    case 0x805412Au: goto L_805412A;
    case 0x805412Cu: goto L_805412C;
    case 0x805412Eu: goto L_805412E;
    case 0x8054130u: goto L_8054130;
    case 0x8054132u: goto L_8054132;
    case 0x8054134u: goto L_8054134;
    case 0x8054136u: goto L_8054136;
    default: goto bad;
    }
L_8054114: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8054116: cyc -= 2; r13 -= 32;
L_8054118: cyc -= 2; ADDS(r6, r0, 0x0u);
L_805411A: cyc -= 2; ADDS(r3, r1, 0x0u);
L_805411C: cyc -= 2; r0 = 0x2034350u;
L_805411E: cyc -= 2; r0 = rd8(r0 + 2);
L_8054120: cyc -= 2; CMP(r0, 0x1u);
L_8054122: cyc -= 2; if (!fz) goto L_8054126;
L_8054124: cyc -= 2; { pc = 0x80542CCu; goto out; }
L_8054126: cyc -= 2; r2 = 0x8001AC4u;
L_8054128: cyc -= 2; r4 = 0x0u; NZ(r4);
L_805412A: cyc -= 2; CMP(r3, 0x18u);
L_805412C: cyc -= 2; if (fc && !fz) { pc = 0x80541BCu; goto out; }
L_805412E: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8054130: cyc -= 2; r1 = 0x8054144u;
L_8054132: cyc -= 2; ADDS(r0, r0, r1);
L_8054134: cyc -= 2; r0 = ldr32(r0 + 0);
L_8054136: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8054138u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3928(void)
{
    REGS();
    switch (pc) {
    case 0x80541A8u: goto L_80541A8;
    case 0x80541AAu: goto L_80541AA;
    case 0x80541ACu: goto L_80541AC;
    case 0x80541AEu: goto L_80541AE;
    default: goto bad;
    }
L_80541A8: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80541AA: cyc -= 2; r0 = 0x80013C4u;
L_80541AC: cyc -= 2; ADDS(r4, r1, r0);
L_80541AE: cyc -= 2; { pc = 0x80541BCu; goto out; }
    pc = 0x80541B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3929(void)
{
    REGS();
    switch (pc) {
    case 0x80541B4u: goto L_80541B4;
    case 0x80541B6u: goto L_80541B6;
    case 0x80541B8u: goto L_80541B8;
    case 0x80541BAu: goto L_80541BA;
    case 0x80541BCu: goto L_80541BC;
    case 0x80541BEu: goto L_80541BE;
    case 0x80541C0u: goto L_80541C0;
    case 0x80541C2u: goto L_80541C2;
    case 0x80541C4u: goto L_80541C4;
    case 0x80541C6u: goto L_80541C6;
    case 0x80541C8u: goto L_80541C8;
    case 0x80541CAu: goto L_80541CA;
    case 0x80541CCu: goto L_80541CC;
    case 0x80541CEu: goto L_80541CE;
    default: goto bad;
    }
L_80541B4: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80541B6: cyc -= 2; r0 = 0x8001664u;
L_80541B8: cyc -= 2; ADDS(r2, r1, r0);
L_80541BA: cyc -= 2; r4 = 0x2034398u;
L_80541BC: cyc -= 2; CMP(r4, 0x0u);
L_80541BE: cyc -= 2; if (!fz) goto L_80541C2;
L_80541C0: cyc -= 2; { pc = 0x80542CCu; goto out; }
L_80541C2: cyc -= 2; r0 = 0x2002A40u;
L_80541C4: cyc -= 2; ADDS(r0, r0, 0xB3u);
L_80541C6: cyc -= 2; r1 = rd8(r0 + 0);
L_80541C8: cyc -= 2; CMP(r1, 0x0u);
L_80541CA: cyc -= 2; if (!fz) { pc = 0x80541E0u; goto out; }
L_80541CC: cyc -= 2; r3 = 0x8001AC4u;
L_80541CE: cyc -= 2; { pc = 0x80541E6u; goto out; }
    pc = 0x80541D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3930(void)
{
    REGS();
    switch (pc) {
    case 0x80541E0u: goto L_80541E0;
    case 0x80541E2u: goto L_80541E2;
    case 0x80541E4u: goto L_80541E4;
    case 0x80541E6u: goto L_80541E6;
    case 0x80541E8u: goto L_80541E8;
    case 0x80541EAu: goto L_80541EA;
    case 0x80541ECu: goto L_80541EC;
    case 0x80541EEu: goto L_80541EE;
    case 0x80541F0u: goto L_80541F0;
    case 0x80541F2u: goto L_80541F2;
    case 0x80541F4u: goto L_80541F4;
    case 0x80541F6u: goto L_80541F6;
    case 0x80541F8u: goto L_80541F8;
    case 0x80541FAu: goto L_80541FA;
    case 0x80541FCu: goto L_80541FC;
    case 0x80541FEu: goto L_80541FE;
    case 0x8054200u: goto L_8054200;
    case 0x8054202u: goto L_8054202;
    case 0x8054204u: goto L_8054204;
    case 0x8054206u: goto L_8054206;
    case 0x8054208u: goto L_8054208;
    case 0x805420Au: goto L_805420A;
    case 0x805420Cu: goto L_805420C;
    case 0x805420Eu: goto L_805420E;
    case 0x8054210u: goto L_8054210;
    case 0x8054212u: goto L_8054212;
    case 0x8054214u: goto L_8054214;
    case 0x8054216u: goto L_8054216;
    case 0x8054218u: goto L_8054218;
    case 0x805421Au: goto L_805421A;
    case 0x805421Cu: goto L_805421C;
    case 0x805421Eu: goto L_805421E;
    case 0x8054220u: goto L_8054220;
    case 0x8054222u: goto L_8054222;
    case 0x8054224u: goto L_8054224;
    case 0x8054226u: goto L_8054226;
    case 0x8054228u: goto L_8054228;
    case 0x805422Au: goto L_805422A;
    case 0x805422Cu: goto L_805422C;
    case 0x805422Eu: goto L_805422E;
    case 0x8054230u: goto L_8054230;
    case 0x8054232u: goto L_8054232;
    case 0x8054234u: goto L_8054234;
    case 0x8054236u: goto L_8054236;
    case 0x8054238u: goto L_8054238;
    case 0x805423Au: goto L_805423A;
    case 0x805423Cu: goto L_805423C;
    case 0x805423Eu: goto L_805423E;
    case 0x8054240u: goto L_8054240;
    case 0x8054242u: goto L_8054242;
    case 0x8054244u: goto L_8054244;
    case 0x8054246u: goto L_8054246;
    case 0x8054248u: goto L_8054248;
    case 0x805424Au: goto L_805424A;
    case 0x805424Cu: goto L_805424C;
    case 0x805424Eu: goto L_805424E;
    case 0x8054250u: goto L_8054250;
    case 0x8054252u: goto L_8054252;
    case 0x8054254u: goto L_8054254;
    case 0x8054256u: goto L_8054256;
    case 0x8054258u: goto L_8054258;
    case 0x805425Au: goto L_805425A;
    case 0x805425Cu: goto L_805425C;
    case 0x805425Eu: goto L_805425E;
    case 0x8054260u: goto L_8054260;
    case 0x8054262u: goto L_8054262;
    case 0x8054264u: goto L_8054264;
    case 0x8054266u: goto L_8054266;
    case 0x8054268u: goto L_8054268;
    case 0x805426Au: goto L_805426A;
    case 0x805426Cu: goto L_805426C;
    case 0x805426Eu: goto L_805426E;
    case 0x8054270u: goto L_8054270;
    case 0x8054272u: goto L_8054272;
    case 0x8054274u: goto L_8054274;
    case 0x8054276u: goto L_8054276;
    case 0x8054278u: goto L_8054278;
    case 0x805427Au: goto L_805427A;
    case 0x805427Cu: goto L_805427C;
    case 0x805427Eu: goto L_805427E;
    case 0x8054280u: goto L_8054280;
    case 0x8054282u: goto L_8054282;
    case 0x8054284u: goto L_8054284;
    case 0x8054286u: goto L_8054286;
    case 0x8054288u: goto L_8054288;
    case 0x805428Au: goto L_805428A;
    case 0x805428Cu: goto L_805428C;
    case 0x805428Eu: goto L_805428E;
    case 0x8054290u: goto L_8054290;
    case 0x8054292u: goto L_8054292;
    case 0x8054294u: goto L_8054294;
    case 0x8054296u: goto L_8054296;
    case 0x8054298u: goto L_8054298;
    case 0x805429Au: goto L_805429A;
    case 0x805429Cu: goto L_805429C;
    case 0x805429Eu: goto L_805429E;
    case 0x80542A0u: goto L_80542A0;
    case 0x80542A2u: goto L_80542A2;
    case 0x80542A4u: goto L_80542A4;
    case 0x80542A6u: goto L_80542A6;
    case 0x80542A8u: goto L_80542A8;
    case 0x80542AAu: goto L_80542AA;
    case 0x80542ACu: goto L_80542AC;
    case 0x80542AEu: goto L_80542AE;
    case 0x80542B0u: goto L_80542B0;
    case 0x80542B2u: goto L_80542B2;
    case 0x80542B4u: goto L_80542B4;
    case 0x80542B6u: goto L_80542B6;
    case 0x80542B8u: goto L_80542B8;
    default: goto bad;
    }
L_80541E0: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80541E2: cyc -= 2; r0 = 0x80014E4u;
L_80541E4: cyc -= 2; ADDS(r3, r1, r0);
L_80541E6: cyc -= 2; r0 = r13;
L_80541E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80541EA: cyc -= 2; r14 = 0x80001EEu;
L_80541EC: cyc -= 2; { u32 t = r14 + 3438; r14 = 0x80541EFu; pc = t & ~1u; goto out; }
L_80541EE: cyc -= 2; r4 = 0x2002A40u;
L_80541F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80541F2: cyc -= 2; ADDS(r0, r0, 0xAAu);
L_80541F4: cyc -= 2; r0 = rd8(r0 + 0);
L_80541F6: cyc -= 2; CMP(r0, 0x8u);
L_80541F8: cyc -= 2; if (fc && !fz) goto L_8054204;
L_80541FA: cyc -= 2; r1 = r13;
L_80541FC: cyc -= 2; r0 = r13;
L_80541FE: cyc -= 2; r0 = ldr16(r0 + 8);
L_8054200: cyc -= 2; ADDS(r0, r0, 0x5u);
L_8054202: cyc -= 2; w16(r1 + 8, r0);
L_8054204: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8054206: cyc -= 2; ADDS(r0, r0, 0xACu);
L_8054208: cyc -= 2; r0 = rd8(r0 + 0);
L_805420A: cyc -= 2; CMP(r0, 0x0u);
L_805420C: cyc -= 2; if (!fz) goto L_8054218;
L_805420E: cyc -= 2; r1 = r13;
L_8054210: cyc -= 2; r0 = r13;
L_8054212: cyc -= 2; r0 = ldr16(r0 + 12);
L_8054214: cyc -= 2; ADDS(r0, r0, 0x3u);
L_8054216: cyc -= 2; w16(r1 + 12, r0);
L_8054218: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805421A: cyc -= 2; ADDS(r0, r0, 0xADu);
L_805421C: cyc -= 2; r0 = rd8(r0 + 0);
L_805421E: cyc -= 2; CMP(r0, 0x0u);
L_8054220: cyc -= 2; if (!fz) goto L_805422C;
L_8054222: cyc -= 2; r1 = r13;
L_8054224: cyc -= 2; r0 = r13;
L_8054226: cyc -= 2; r0 = ldr16(r0 + 14);
L_8054228: cyc -= 2; ADDS(r0, r0, 0x3u);
L_805422A: cyc -= 2; w16(r1 + 14, r0);
L_805422C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805422E: cyc -= 2; ADDS(r0, r0, 0xC0u);
L_8054230: cyc -= 2; r0 = ldr16(r0 + 0);
L_8054232: cyc -= 2; CMP(r0, 0xAu);
L_8054234: cyc -= 2; if (fc && !fz) goto L_8054240;
L_8054236: cyc -= 2; r1 = r13;
L_8054238: cyc -= 2; r0 = r13;
L_805423A: cyc -= 2; r0 = ldr16(r0 + 4);
L_805423C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805423E: cyc -= 2; w16(r1 + 4, r0);
L_8054240: cyc -= 2; r2 = 0x8001AC4u;
L_8054242: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8054244: cyc -= 2; ADDS(r0, r0, 0xBBu);
L_8054246: cyc -= 2; r0 = rd8(r0 + 0);
L_8054248: cyc -= 2; ADDS(r3, r2, 0x0u);
L_805424A: cyc -= 2; CMP(r0, 0x0u);
L_805424C: cyc -= 2; if (fz) goto L_8054250;
L_805424E: cyc -= 2; ADDS(r2, r2, 0x20u);
L_8054250: cyc -= 2; r1 = 0x8Bu; NZ(r1);
L_8054252: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8054254: cyc -= 2; ADDS(r0, r4, r1);
L_8054256: cyc -= 2; r0 = rd8(r0 + 0);
L_8054258: cyc -= 2; CMP(r0, 0x0u);
L_805425A: cyc -= 2; if (fz) goto L_805425E;
L_805425C: cyc -= 2; ADDS(r3, r3, 0x40u);
L_805425E: cyc -= 2; r0 = r13;
L_8054260: cyc -= 2; r1 = r13;
L_8054262: cyc -= 2; r14 = 0x8000266u;
L_8054264: cyc -= 2; { u32 t = r14 + 3342; r14 = 0x8054267u; pc = t & ~1u; goto out; }
L_8054266: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8054268: cyc -= 2; r14 = 0x800026Cu;
L_805426A: cyc -= 2; { u32 t = r14 + 3116; r14 = 0x805426Du; pc = t & ~1u; goto out; }
L_805426C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805426E: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r5 = (u32)((s32)v >> 24); NZ(r5); }
L_8054270: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8054272: cyc -= 2; r5 &= r0; NZ(r5);
L_8054274: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8054276: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8054278: cyc -= 2; r14 = 0x800027Cu;
L_805427A: cyc -= 2; { u32 t = r14 + 3252; r14 = 0x805427Du; pc = t & ~1u; goto out; }
L_805427C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805427E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8054280: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8054282: cyc -= 2; r0 = r0 + r13;
L_8054284: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8054286: cyc -= 2; r1 = ldrsh(r0 + r4);
L_8054288: cyc -= 2; CMP(r1, r2);
L_805428A: cyc -= 2; if (!fz && fn == fv) goto L_80542A6;
L_805428C: cyc -= 2; r4 = 0xFu; NZ(r4);
L_805428E: cyc -= 2; ADDS(r3, r3, 0x1u);
L_8054290: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8054292: cyc -= 2; r5 &= r4; NZ(r5);
L_8054294: cyc -= 2; CMP(r3, 0xFu);
L_8054296: cyc -= 2; if (fc && !fz) goto L_80542A6;
L_8054298: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805429A: cyc -= 2; r0 = r0 + r13;
L_805429C: cyc -= 2; r7 = 0x0u; NZ(r7);
L_805429E: cyc -= 2; r0 = ldrsh(r0 + r7);
L_80542A0: cyc -= 2; ADDS(r1, r1, r0);
L_80542A2: cyc -= 2; CMP(r1, r2);
L_80542A4: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x805428Eu; goto out; } goto L_805428E; }
L_80542A6: cyc -= 2; r0 = 0x80FD6F8u;
L_80542A8: cyc -= 2; ADDS(r0, r5, r0);
L_80542AA: cyc -= 2; r1 = rd8(r0 + 0);
L_80542AC: cyc -= 2; CMP(r1, 0x0u);
L_80542AE: cyc -= 2; if (fz) { pc = 0x80542CCu; goto out; }
L_80542B0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80542B2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80542B4: cyc -= 2; r14 = 0x80542B8u;
L_80542B6: cyc -= 2; { u32 t = r14 + 28; r14 = 0x80542B9u; pc = t & ~1u; goto out; }
L_80542B8: cyc -= 2; { pc = 0x80542CEu; goto out; }
    pc = 0x80542BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3931(void)
{
    REGS();
    switch (pc) {
    case 0x80542CCu: goto L_80542CC;
    case 0x80542CEu: goto L_80542CE;
    case 0x80542D0u: goto L_80542D0;
    default: goto bad;
    }
L_80542CC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80542CE: cyc -= 2; r13 += 32;
L_80542D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80542D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3932(void)
{
    REGS();
    switch (pc) {
    case 0x80542D4u: goto L_80542D4;
    case 0x80542D6u: goto L_80542D6;
    case 0x80542D8u: goto L_80542D8;
    case 0x80542DAu: goto L_80542DA;
    case 0x80542DCu: goto L_80542DC;
    case 0x80542DEu: goto L_80542DE;
    case 0x80542E0u: goto L_80542E0;
    case 0x80542E2u: goto L_80542E2;
    case 0x80542E4u: goto L_80542E4;
    case 0x80542E6u: goto L_80542E6;
    case 0x80542E8u: goto L_80542E8;
    case 0x80542EAu: goto L_80542EA;
    case 0x80542ECu: goto L_80542EC;
    case 0x80542EEu: goto L_80542EE;
    case 0x80542F0u: goto L_80542F0;
    case 0x80542F2u: goto L_80542F2;
    case 0x80542F4u: goto L_80542F4;
    case 0x80542F6u: goto L_80542F6;
    case 0x80542F8u: goto L_80542F8;
    case 0x80542FAu: goto L_80542FA;
    case 0x80542FCu: goto L_80542FC;
    case 0x80542FEu: goto L_80542FE;
    case 0x8054300u: goto L_8054300;
    case 0x8054302u: goto L_8054302;
    case 0x8054304u: goto L_8054304;
    case 0x8054306u: goto L_8054306;
    case 0x8054308u: goto L_8054308;
    case 0x805430Au: goto L_805430A;
    case 0x805430Cu: goto L_805430C;
    case 0x805430Eu: goto L_805430E;
    case 0x8054310u: goto L_8054310;
    case 0x8054312u: goto L_8054312;
    case 0x8054314u: goto L_8054314;
    case 0x8054316u: goto L_8054316;
    case 0x8054318u: goto L_8054318;
    case 0x805431Au: goto L_805431A;
    case 0x805431Cu: goto L_805431C;
    case 0x805431Eu: goto L_805431E;
    case 0x8054320u: goto L_8054320;
    case 0x8054322u: goto L_8054322;
    case 0x8054324u: goto L_8054324;
    case 0x8054326u: goto L_8054326;
    case 0x8054328u: goto L_8054328;
    case 0x805432Au: goto L_805432A;
    case 0x805432Cu: goto L_805432C;
    case 0x805432Eu: goto L_805432E;
    case 0x8054330u: goto L_8054330;
    case 0x8054332u: goto L_8054332;
    case 0x8054334u: goto L_8054334;
    case 0x8054336u: goto L_8054336;
    case 0x8054338u: goto L_8054338;
    case 0x805433Au: goto L_805433A;
    case 0x805433Cu: goto L_805433C;
    case 0x805433Eu: goto L_805433E;
    case 0x8054340u: goto L_8054340;
    case 0x8054342u: goto L_8054342;
    case 0x8054344u: goto L_8054344;
    case 0x8054346u: goto L_8054346;
    case 0x8054348u: goto L_8054348;
    case 0x805434Au: goto L_805434A;
    case 0x805434Cu: goto L_805434C;
    case 0x805434Eu: goto L_805434E;
    case 0x8054350u: goto L_8054350;
    case 0x8054352u: goto L_8054352;
    case 0x8054354u: goto L_8054354;
    case 0x8054356u: goto L_8054356;
    case 0x8054358u: goto L_8054358;
    case 0x805435Au: goto L_805435A;
    case 0x805435Cu: goto L_805435C;
    case 0x805435Eu: goto L_805435E;
    case 0x8054360u: goto L_8054360;
    case 0x8054362u: goto L_8054362;
    case 0x8054364u: goto L_8054364;
    case 0x8054366u: goto L_8054366;
    case 0x8054368u: goto L_8054368;
    case 0x805436Au: goto L_805436A;
    case 0x805436Cu: goto L_805436C;
    case 0x805436Eu: goto L_805436E;
    case 0x8054370u: goto L_8054370;
    case 0x8054372u: goto L_8054372;
    case 0x8054374u: goto L_8054374;
    case 0x8054376u: goto L_8054376;
    case 0x8054378u: goto L_8054378;
    case 0x805437Au: goto L_805437A;
    default: goto bad;
    }
L_80542D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80542D6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80542D8: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80542DA: cyc -= 2; ADDS(r5, r2, 0x0u);
L_80542DC: cyc -= 2; CMP(r4, 0x5Eu);
L_80542DE: cyc -= 2; if (fz) goto L_8054306;
L_80542E0: cyc -= 2; CMP(r4, 0x5Eu);
L_80542E2: cyc -= 2; if (fc && !fz) goto L_80542F2;
L_80542E4: cyc -= 2; CMP(r4, 0x5Cu);
L_80542E6: cyc -= 2; if (fz) goto L_8054326;
L_80542E8: cyc -= 2; CMP(r4, 0x5Cu);
L_80542EA: cyc -= 2; if (fc && !fz) goto L_8054302;
L_80542EC: cyc -= 2; CMP(r4, 0x3Fu);
L_80542EE: cyc -= 2; if (fz) goto L_8054314;
L_80542F0: cyc -= 2; goto L_805435A;
L_80542F2: cyc -= 2; CMP(r4, 0xFCu);
L_80542F4: cyc -= 2; if (!fc) goto L_805435A;
L_80542F6: cyc -= 2; CMP(r4, 0xFEu);
L_80542F8: cyc -= 2; if (!fc || fz) goto L_8054326;
L_80542FA: cyc -= 2; CMP(r4, 0xFFu);
L_80542FC: cyc -= 2; if (!fz) goto L_805435A;
L_80542FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8054300: cyc -= 2; goto L_8054308;
L_8054302: cyc -= 2; r0 = 0x65u; NZ(r0);
L_8054304: cyc -= 2; goto L_8054308;
L_8054306: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8054308: cyc -= 2; r14 = 0x807C30Cu;
L_805430A: cyc -= 2; { u32 t = r14 + 412; r14 = 0x805430Du; pc = t & ~1u; goto out; }
L_805430C: cyc -= 2; CMP(r0, 0x0u);
L_805430E: cyc -= 2; if (!fz) goto L_805435A;
L_8054310: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8054312: cyc -= 2; { pc = 0x80543ECu; goto out; }
L_8054314: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8054316: cyc -= 2; r14 = 0x807C31Au;
L_8054318: cyc -= 2; { u32 t = r14 + 398; r14 = 0x805431Bu; pc = t & ~1u; goto out; }
L_805431A: cyc -= 2; CMP(r0, 0x0u);
L_805431C: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8054310u; goto out; } goto L_8054310; }
L_805431E: cyc -= 2; CMP(r5, 0x0u);
L_8054320: cyc -= 2; if (!fz) goto L_805435A;
L_8054322: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8054324: cyc -= 2; goto L_805435A;
L_8054326: cyc -= 2; r0 = 0x67u; NZ(r0);
L_8054328: cyc -= 2; r14 = 0x807C32Cu;
L_805432A: cyc -= 2; { u32 t = r14 + 380; r14 = 0x805432Du; pc = t & ~1u; goto out; }
L_805432C: cyc -= 2; CMP(r0, 0x0u);
L_805432E: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8054310u; goto out; } goto L_8054310; }
L_8054330: cyc -= 2; r0 = 0x2034350u;
L_8054332: cyc -= 2; r0 = rd8(r0 + 5);
L_8054334: cyc -= 2; CMP(r0, 0x3u);
L_8054336: cyc -= 2; if (fc && !fz) { if (cyc <= 0) { pc = 0x8054310u; goto out; } goto L_8054310; }
L_8054338: cyc -= 2; CMP(r4, 0x5Cu);
L_805433A: cyc -= 2; if (fz) goto L_805435A;
L_805433C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_805433E: cyc -= 2; SUBS(r5, r5, 0xFCu);
L_8054340: cyc -= 2; r14 = 0x8000344u;
L_8054342: cyc -= 2; { u32 t = r14 + 2900; r14 = 0x8054345u; pc = t & ~1u; goto out; }
L_8054344: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8054346: cyc -= 2; r1 &= r0; NZ(r1);
L_8054348: cyc -= 2; r2 = 0x80FD721u;
L_805434A: cyc -= 2; { u32 v = r5; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805434C: cyc -= 2; ADDS(r1, r1, r0);
L_805434E: cyc -= 2; ADDS(r1, r1, r2);
L_8054350: cyc -= 2; r5 = rd8(r1 + 0);
L_8054352: cyc -= 2; r4 = 0x5Cu; NZ(r4);
L_8054354: cyc -= 2; CMP(r5, 0x0u);
L_8054356: cyc -= 2; if (!fz) goto L_805435A;
L_8054358: cyc -= 2; r4 = 0x0u; NZ(r4);
L_805435A: cyc -= 2; CMP(r4, 0x0u);
L_805435C: cyc -= 2; if (fz) { pc = 0x80543EAu; goto out; }
L_805435E: cyc -= 2; CMP(r4, 0xFFu);
L_8054360: cyc -= 2; if (fz) { pc = 0x80543C2u; goto out; }
L_8054362: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8054364: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8054366: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8054368: cyc -= 2; r14 = 0x80A136Cu;
L_805436A: cyc -= 2; { u32 t = r14 + 3600; r14 = 0x805436Du; pc = t & ~1u; goto out; }
L_805436C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805436E: cyc -= 2; CMP(r2, 0x0u);
L_8054370: cyc -= 2; if (fz) { pc = 0x80543EAu; goto out; }
L_8054372: cyc -= 2; r0 = 0x3001160u;
L_8054374: cyc -= 2; CMP(r6, r0);
L_8054376: cyc -= 2; if (!fz) { pc = 0x8054388u; goto out; }
L_8054378: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805437A: cyc -= 2; { pc = 0x805438Au; goto out; }
    pc = 0x805437Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3933(void)
{
    REGS();
    switch (pc) {
    case 0x8054388u: goto L_8054388;
    case 0x805438Au: goto L_805438A;
    case 0x805438Cu: goto L_805438C;
    case 0x805438Eu: goto L_805438E;
    case 0x8054390u: goto L_8054390;
    case 0x8054392u: goto L_8054392;
    case 0x8054394u: goto L_8054394;
    case 0x8054396u: goto L_8054396;
    case 0x8054398u: goto L_8054398;
    case 0x805439Au: goto L_805439A;
    case 0x805439Cu: goto L_805439C;
    case 0x805439Eu: goto L_805439E;
    case 0x80543A0u: goto L_80543A0;
    case 0x80543A2u: goto L_80543A2;
    case 0x80543A4u: goto L_80543A4;
    case 0x80543A6u: goto L_80543A6;
    case 0x80543A8u: goto L_80543A8;
    case 0x80543AAu: goto L_80543AA;
    case 0x80543ACu: goto L_80543AC;
    case 0x80543AEu: goto L_80543AE;
    case 0x80543B0u: goto L_80543B0;
    case 0x80543B2u: goto L_80543B2;
    case 0x80543B4u: goto L_80543B4;
    case 0x80543B6u: goto L_80543B6;
    case 0x80543B8u: goto L_80543B8;
    case 0x80543BAu: goto L_80543BA;
    case 0x80543BCu: goto L_80543BC;
    case 0x80543BEu: goto L_80543BE;
    case 0x80543C0u: goto L_80543C0;
    case 0x80543C2u: goto L_80543C2;
    case 0x80543C4u: goto L_80543C4;
    case 0x80543C6u: goto L_80543C6;
    case 0x80543C8u: goto L_80543C8;
    case 0x80543CAu: goto L_80543CA;
    case 0x80543CCu: goto L_80543CC;
    case 0x80543CEu: goto L_80543CE;
    case 0x80543D0u: goto L_80543D0;
    case 0x80543D2u: goto L_80543D2;
    case 0x80543D4u: goto L_80543D4;
    case 0x80543D6u: goto L_80543D6;
    case 0x80543D8u: goto L_80543D8;
    case 0x80543DAu: goto L_80543DA;
    case 0x80543DCu: goto L_80543DC;
    case 0x80543DEu: goto L_80543DE;
    case 0x80543E0u: goto L_80543E0;
    case 0x80543E2u: goto L_80543E2;
    case 0x80543E4u: goto L_80543E4;
    case 0x80543E6u: goto L_80543E6;
    case 0x80543E8u: goto L_80543E8;
    case 0x80543EAu: goto L_80543EA;
    case 0x80543ECu: goto L_80543EC;
    default: goto bad;
    }
L_8054388: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805438A: cyc -= 2; w8(r2 + 14, r0);
L_805438C: cyc -= 2; r0 = rd8(r6 + 8);
L_805438E: cyc -= 2; CMP(r0, 0x6u);
L_8054390: cyc -= 2; if (!fz) goto L_80543B8;
L_8054392: cyc -= 2; r0 = rd8(r6 + 9);
L_8054394: cyc -= 2; CMP(r0, 0x63u);
L_8054396: cyc -= 2; if (!fz) goto L_805439C;
L_8054398: cyc -= 2; w32(r6 + 84, r2);
L_805439A: cyc -= 2; goto L_80543B8;
L_805439C: cyc -= 2; CMP(r0, 0x1Eu);
L_805439E: cyc -= 2; if (!fz) goto L_80543B8;
L_80543A0: cyc -= 2; r0 = rd8(r6 + 20);
L_80543A2: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80543A4: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80543A6: cyc -= 2; SUBS(r3, 0u, r3);
L_80543A8: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80543AA: cyc -= 2; r0 |= r1; NZ(r0);
L_80543AC: cyc -= 2; w8(r2 + 21, r0);
L_80543AE: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80543B0: cyc -= 2; w16(r2 + 36, r0);
L_80543B2: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80543B4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_80543B6: cyc -= 2; w32(r2 + 32, r0);
L_80543B8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80543BA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80543BC: cyc -= 2; r14 = 0x806F3C0u;
L_80543BE: cyc -= 2; { u32 t = r14 + 164; r14 = 0x80543C1u; pc = t & ~1u; goto out; }
L_80543C0: cyc -= 2; goto L_80543EA;
L_80543C2: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80543C4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80543C6: cyc -= 2; r14 = 0x804A3CAu;
L_80543C8: cyc -= 2; { u32 t = r14 + 946; r14 = 0x80543CBu; pc = t & ~1u; goto out; }
L_80543CA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80543CC: cyc -= 2; CMP(r2, 0x0u);
L_80543CE: cyc -= 2; if (fz) goto L_80543EA;
L_80543D0: cyc -= 2; r0 = ldr16(r6 + 46);
L_80543D2: cyc -= 2; w16(r2 + 46, r0);
L_80543D4: cyc -= 2; r0 = ldr16(r6 + 50);
L_80543D6: cyc -= 2; w16(r2 + 50, r0);
L_80543D8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80543DA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80543DC: cyc -= 2; r1 = rd8(r0 + 0);
L_80543DE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80543E0: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80543E2: cyc -= 2; w8(r0 + 0, r1);
L_80543E4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80543E6: cyc -= 2; r14 = 0x80163EAu;
L_80543E8: cyc -= 2; { u32 t = r14 + 1630; r14 = 0x80543EBu; pc = t & ~1u; goto out; }
L_80543EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80543EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80543EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3934(void)
{
    REGS();
    switch (pc) {
    case 0x80543F0u: goto L_80543F0;
    case 0x80543F2u: goto L_80543F2;
    case 0x80543F4u: goto L_80543F4;
    case 0x80543F6u: goto L_80543F6;
    case 0x80543F8u: goto L_80543F8;
    case 0x80543FAu: goto L_80543FA;
    case 0x80543FCu: goto L_80543FC;
    case 0x80543FEu: goto L_80543FE;
    case 0x8054400u: goto L_8054400;
    case 0x8054402u: goto L_8054402;
    default: goto bad;
    }
L_80543F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80543F2: cyc -= 2; r1 = 0x80FD7E4u;
L_80543F4: cyc -= 2; r0 = 0x2000080u;
L_80543F6: cyc -= 2; r0 = rd8(r0 + 5);
L_80543F8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80543FA: cyc -= 2; ADDS(r0, r0, r1);
L_80543FC: cyc -= 2; r0 = ldr32(r0 + 0);
L_80543FE: cyc -= 2; r14 = 0x8000402u;
L_8054400: cyc -= 2; { u32 t = r14 + 2872; r14 = 0x8054403u; pc = t & ~1u; goto out; }
L_8054402: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054404u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3935(void)
{
    REGS();
    switch (pc) {
    case 0x805440Cu: goto L_805440C;
    case 0x805440Eu: goto L_805440E;
    case 0x8054410u: goto L_8054410;
    case 0x8054412u: goto L_8054412;
    case 0x8054414u: goto L_8054414;
    case 0x8054416u: goto L_8054416;
    case 0x8054418u: goto L_8054418;
    case 0x805441Au: goto L_805441A;
    case 0x805441Cu: goto L_805441C;
    case 0x805441Eu: goto L_805441E;
    case 0x8054420u: goto L_8054420;
    case 0x8054422u: goto L_8054422;
    case 0x8054424u: goto L_8054424;
    case 0x8054426u: goto L_8054426;
    case 0x8054428u: goto L_8054428;
    case 0x805442Au: goto L_805442A;
    case 0x805442Cu: goto L_805442C;
    case 0x805442Eu: goto L_805442E;
    case 0x8054430u: goto L_8054430;
    case 0x8054432u: goto L_8054432;
    case 0x8054434u: goto L_8054434;
    case 0x8054436u: goto L_8054436;
    case 0x8054438u: goto L_8054438;
    case 0x805443Au: goto L_805443A;
    case 0x805443Cu: goto L_805443C;
    case 0x805443Eu: goto L_805443E;
    case 0x8054440u: goto L_8054440;
    case 0x8054442u: goto L_8054442;
    case 0x8054444u: goto L_8054444;
    case 0x8054446u: goto L_8054446;
    case 0x8054448u: goto L_8054448;
    case 0x805444Au: goto L_805444A;
    case 0x805444Cu: goto L_805444C;
    case 0x805444Eu: goto L_805444E;
    case 0x8054450u: goto L_8054450;
    case 0x8054452u: goto L_8054452;
    case 0x8054454u: goto L_8054454;
    case 0x8054456u: goto L_8054456;
    case 0x8054458u: goto L_8054458;
    default: goto bad;
    }
L_805440C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805440E: cyc -= 2; r4 = 0x2032EC0u;
L_8054410: cyc -= 2; r1 = rd8(r4 + 3);
L_8054412: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8054414: cyc -= 2; ADDS(r0, r0, r1);
L_8054416: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8054418: cyc -= 2; r1 = 0x80FD864u;
L_805441A: cyc -= 2; ADDS(r0, r0, r1);
L_805441C: cyc -= 2; r2 = 0x2000080u;
L_805441E: cyc -= 2; r1 = rd8(r0 + 0);
L_8054420: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8054422: cyc -= 2; w8(r2 + 0, r1);
L_8054424: cyc -= 2; r1 = rd8(r0 + 1);
L_8054426: cyc -= 2; w8(r2 + 3, r1);
L_8054428: cyc -= 2; r1 = rd8(r4 + 3);
L_805442A: cyc -= 2; w8(r2 + 4, r1);
L_805442C: cyc -= 2; w32(r2 + 12, r0);
L_805442E: cyc -= 2; r0 = rd8(r2 + 5);
L_8054430: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054432: cyc -= 2; w8(r2 + 5, r0);
L_8054434: cyc -= 2; w8(r2 + 6, r3);
L_8054436: cyc -= 2; r0 = 0x96u; NZ(r0);
L_8054438: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805443A: cyc -= 2; w16(r2 + 8, r0);
L_805443C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805443E: cyc -= 2; r14 = 0x801D442u;
L_8054440: cyc -= 2; { u32 t = r14 + 1670; r14 = 0x8054443u; pc = t & ~1u; goto out; }
L_8054442: cyc -= 2; r0 = rd8(r4 + 3);
L_8054444: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8054446: cyc -= 2; r14 = 0x805444Au;
L_8054448: cyc -= 2; { u32 t = r14 + 170; r14 = 0x805444Bu; pc = t & ~1u; goto out; }
L_805444A: cyc -= 2; r14 = 0x806E44Eu;
L_805444C: cyc -= 2; { u32 t = r14 + 2390; r14 = 0x805444Fu; pc = t & ~1u; goto out; }
L_805444E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8054450: cyc -= 2; r14 = 0x807C454u;
L_8054452: cyc -= 2; { u32 t = r14 + 860; r14 = 0x8054455u; pc = t & ~1u; goto out; }
L_8054454: cyc -= 2; r14 = 0x8054458u;
L_8054456: cyc -= 2; { u32 t = r14 + 16; r14 = 0x8054459u; pc = t & ~1u; goto out; }
L_8054458: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805445Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3936(void)
{
    REGS();
    switch (pc) {
    case 0x8054468u: goto L_8054468;
    case 0x805446Au: goto L_805446A;
    case 0x805446Cu: goto L_805446C;
    case 0x805446Eu: goto L_805446E;
    case 0x8054470u: goto L_8054470;
    case 0x8054472u: goto L_8054472;
    case 0x8054474u: goto L_8054474;
    case 0x8054476u: goto L_8054476;
    case 0x8054478u: goto L_8054478;
    case 0x805447Au: goto L_805447A;
    case 0x805447Cu: goto L_805447C;
    case 0x805447Eu: goto L_805447E;
    case 0x8054480u: goto L_8054480;
    case 0x8054482u: goto L_8054482;
    case 0x8054484u: goto L_8054484;
    case 0x8054486u: goto L_8054486;
    case 0x8054488u: goto L_8054488;
    case 0x805448Au: goto L_805448A;
    case 0x805448Cu: goto L_805448C;
    case 0x805448Eu: goto L_805448E;
    case 0x8054490u: goto L_8054490;
    case 0x8054492u: goto L_8054492;
    case 0x8054494u: goto L_8054494;
    case 0x8054496u: goto L_8054496;
    default: goto bad;
    }
L_8054468: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805446A: cyc -= 2; r1 = 0x80FD7F0u;
L_805446C: cyc -= 2; r0 = 0x2000080u;
L_805446E: cyc -= 2; r0 = rd8(r0 + 0);
L_8054470: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8054472: cyc -= 2; ADDS(r0, r0, r1);
L_8054474: cyc -= 2; r0 = ldr32(r0 + 0);
L_8054476: cyc -= 2; r14 = 0x800047Au;
L_8054478: cyc -= 2; { u32 t = r14 + 2752; r14 = 0x805447Bu; pc = t & ~1u; goto out; }
L_805447A: cyc -= 2; r14 = 0x80AC47Eu;
L_805447C: cyc -= 2; { u32 t = r14 + 3122; r14 = 0x805447Fu; pc = t & ~1u; goto out; }
L_805447E: cyc -= 2; r14 = 0x805D482u;
L_8054480: cyc -= 2; { u32 t = r14 + 3014; r14 = 0x8054483u; pc = t & ~1u; goto out; }
L_8054482: cyc -= 2; r14 = 0x80AC486u;
L_8054484: cyc -= 2; { u32 t = r14 + 3278; r14 = 0x8054487u; pc = t & ~1u; goto out; }
L_8054486: cyc -= 2; r14 = 0x80AC48Au;
L_8054488: cyc -= 2; { u32 t = r14 + 3122; r14 = 0x805448Bu; pc = t & ~1u; goto out; }
L_805448A: cyc -= 2; r14 = 0x807F48Eu;
L_805448C: cyc -= 2; { u32 t = r14 + 402; r14 = 0x805448Fu; pc = t & ~1u; goto out; }
L_805448E: cyc -= 2; r14 = 0x801A492u;
L_8054490: cyc -= 2; { u32 t = r14 + 3066; r14 = 0x8054493u; pc = t & ~1u; goto out; }
L_8054492: cyc -= 2; r14 = 0x7FFF496u;
L_8054494: cyc -= 2; { u32 t = r14 + 3258; r14 = 0x8054497u; pc = t & ~1u; goto out; }
L_8054496: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054498u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3937(void)
{
    REGS();
    switch (pc) {
    case 0x80544A0u: goto L_80544A0;
    case 0x80544A2u: goto L_80544A2;
    case 0x80544A4u: goto L_80544A4;
    case 0x80544A6u: goto L_80544A6;
    case 0x80544A8u: goto L_80544A8;
    case 0x80544AAu: goto L_80544AA;
    case 0x80544ACu: goto L_80544AC;
    case 0x80544AEu: goto L_80544AE;
    case 0x80544B0u: goto L_80544B0;
    case 0x80544B2u: goto L_80544B2;
    case 0x80544B4u: goto L_80544B4;
    case 0x80544B6u: goto L_80544B6;
    case 0x80544B8u: goto L_80544B8;
    case 0x80544BAu: goto L_80544BA;
    case 0x80544BCu: goto L_80544BC;
    case 0x80544BEu: goto L_80544BE;
    case 0x80544C0u: goto L_80544C0;
    case 0x80544C2u: goto L_80544C2;
    case 0x80544C4u: goto L_80544C4;
    default: goto bad;
    }
L_80544A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80544A2: cyc -= 2; r14 = 0x80554A6u;
L_80544A4: cyc -= 2; { u32 t = r14 + 2802; r14 = 0x80544A7u; pc = t & ~1u; goto out; }
L_80544A6: cyc -= 2; r14 = 0x806E4AAu;
L_80544A8: cyc -= 2; { u32 t = r14 + 2338; r14 = 0x80544ABu; pc = t & ~1u; goto out; }
L_80544AA: cyc -= 2; r1 = 0x80C93E4u;
L_80544AC: cyc -= 2; r0 = 0x2022740u;
L_80544AE: cyc -= 2; r0 = rd8(r0 + 3);
L_80544B0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80544B2: cyc -= 2; ADDS(r0, r0, r1);
L_80544B4: cyc -= 2; r0 = rd8(r0 + 7);
L_80544B6: cyc -= 2; CMP(r0, 0x0u);
L_80544B8: cyc -= 2; if (fz) { pc = 0x80544D4u; goto out; }
L_80544BA: cyc -= 2; r0 = 0x2032EC0u;
L_80544BC: cyc -= 2; r1 = rd8(r0 + 3);
L_80544BE: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80544C0: cyc -= 2; r14 = 0x80A64C4u;
L_80544C2: cyc -= 2; { u32 t = r14 + 1132; r14 = 0x80544C5u; pc = t & ~1u; goto out; }
L_80544C4: cyc -= 2; { pc = 0x80544E2u; goto out; }
    pc = 0x80544C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3938(void)
{
    REGS();
    switch (pc) {
    case 0x80544D4u: goto L_80544D4;
    case 0x80544D6u: goto L_80544D6;
    case 0x80544D8u: goto L_80544D8;
    case 0x80544DAu: goto L_80544DA;
    case 0x80544DCu: goto L_80544DC;
    case 0x80544DEu: goto L_80544DE;
    case 0x80544E0u: goto L_80544E0;
    case 0x80544E2u: goto L_80544E2;
    default: goto bad;
    }
L_80544D4: cyc -= 2; r1 = 0x2032EC0u;
L_80544D6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80544D8: cyc -= 2; w8(r1 + 0, r0);
L_80544DA: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80544DC: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80544DE: cyc -= 2; r14 = 0x804F4E2u;
L_80544E0: cyc -= 2; { u32 t = r14 + 1966; r14 = 0x80544E3u; pc = t & ~1u; goto out; }
L_80544E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80544E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3939(void)
{
    REGS();
    switch (pc) {
    case 0x80544E8u: goto L_80544E8;
    case 0x80544EAu: goto L_80544EA;
    case 0x80544ECu: goto L_80544EC;
    case 0x80544EEu: goto L_80544EE;
    default: goto bad;
    }
L_80544E8: cyc -= 2; r1 = 0x2000080u;
L_80544EA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80544EC: cyc -= 2; w8(r1 + 5, r0);
L_80544EE: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80544F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3940(void)
{
    REGS();
    switch (pc) {
    case 0x80544F4u: goto L_80544F4;
    case 0x80544F6u: goto L_80544F6;
    case 0x80544F8u: goto L_80544F8;
    case 0x80544FAu: goto L_80544FA;
    case 0x80544FCu: goto L_80544FC;
    case 0x80544FEu: goto L_80544FE;
    case 0x8054500u: goto L_8054500;
    case 0x8054502u: goto L_8054502;
    case 0x8054504u: goto L_8054504;
    case 0x8054506u: goto L_8054506;
    case 0x8054508u: goto L_8054508;
    case 0x805450Au: goto L_805450A;
    case 0x805450Cu: goto L_805450C;
    case 0x805450Eu: goto L_805450E;
    case 0x8054510u: goto L_8054510;
    case 0x8054512u: goto L_8054512;
    case 0x8054514u: goto L_8054514;
    case 0x8054516u: goto L_8054516;
    case 0x8054518u: goto L_8054518;
    case 0x805451Au: goto L_805451A;
    case 0x805451Cu: goto L_805451C;
    case 0x805451Eu: goto L_805451E;
    case 0x8054520u: goto L_8054520;
    case 0x8054522u: goto L_8054522;
    case 0x8054524u: goto L_8054524;
    case 0x8054526u: goto L_8054526;
    case 0x8054528u: goto L_8054528;
    case 0x805452Au: goto L_805452A;
    case 0x805452Cu: goto L_805452C;
    case 0x805452Eu: goto L_805452E;
    default: goto bad;
    }
L_80544F4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80544F6: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80544F8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80544FA: cyc -= 2; ADDS(r1, r1, r0);
L_80544FC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80544FE: cyc -= 2; r0 = 0x80FD864u;
L_8054500: cyc -= 2; ADDS(r6, r1, r0);
L_8054502: cyc -= 2; r0 = rd8(r6 + 2);
L_8054504: cyc -= 2; r1 = rd8(r6 + 3);
L_8054506: cyc -= 2; r14 = 0x804A50Au;
L_8054508: cyc -= 2; { u32 t = r14 + 2258; r14 = 0x805450Bu; pc = t & ~1u; goto out; }
L_805450A: cyc -= 2; r4 = 0x3000BF0u;
L_805450C: cyc -= 2; r0 = rd8(r6 + 2);
L_805450E: cyc -= 2; w8(r4 + 4, r0);
L_8054510: cyc -= 2; r0 = rd8(r6 + 3);
L_8054512: cyc -= 2; w8(r4 + 5, r0);
L_8054514: cyc -= 2; r14 = 0x8052518u;
L_8054516: cyc -= 2; { u32 t = r14 + 2464; r14 = 0x8054519u; pc = t & ~1u; goto out; }
L_8054518: cyc -= 2; r0 = rd8(r4 + 4);
L_805451A: cyc -= 2; r14 = 0x805251Eu;
L_805451C: cyc -= 2; { u32 t = r14 + 978; r14 = 0x805451Fu; pc = t & ~1u; goto out; }
L_805451E: cyc -= 2; r1 = 0x2033A90u;
L_8054520: cyc -= 2; w16(r1 + 4, r0);
L_8054522: cyc -= 2; CMP(r5, 0x0u);
L_8054524: cyc -= 2; if (fz) { pc = 0x805453Cu; goto out; }
L_8054526: cyc -= 2; r0 = rd8(r6 + 2);
L_8054528: cyc -= 2; r1 = rd8(r6 + 3);
L_805452A: cyc -= 2; r14 = 0x805252Eu;
L_805452C: cyc -= 2; { u32 t = r14 + 1602; r14 = 0x805452Fu; pc = t & ~1u; goto out; }
L_805452E: cyc -= 2; { pc = 0x805454Eu; goto out; }
    pc = 0x8054530u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3941(void)
{
    REGS();
    switch (pc) {
    case 0x805453Cu: goto L_805453C;
    case 0x805453Eu: goto L_805453E;
    case 0x8054540u: goto L_8054540;
    case 0x8054542u: goto L_8054542;
    case 0x8054544u: goto L_8054544;
    case 0x8054546u: goto L_8054546;
    case 0x8054548u: goto L_8054548;
    case 0x805454Au: goto L_805454A;
    case 0x805454Cu: goto L_805454C;
    case 0x805454Eu: goto L_805454E;
    case 0x8054550u: goto L_8054550;
    case 0x8054552u: goto L_8054552;
    case 0x8054554u: goto L_8054554;
    case 0x8054556u: goto L_8054556;
    case 0x8054558u: goto L_8054558;
    case 0x805455Au: goto L_805455A;
    case 0x805455Cu: goto L_805455C;
    case 0x805455Eu: goto L_805455E;
    case 0x8054560u: goto L_8054560;
    case 0x8054562u: goto L_8054562;
    case 0x8054564u: goto L_8054564;
    case 0x8054566u: goto L_8054566;
    case 0x8054568u: goto L_8054568;
    case 0x805456Au: goto L_805456A;
    case 0x805456Cu: goto L_805456C;
    case 0x805456Eu: goto L_805456E;
    case 0x8054570u: goto L_8054570;
    case 0x8054572u: goto L_8054572;
    case 0x8054574u: goto L_8054574;
    case 0x8054576u: goto L_8054576;
    case 0x8054578u: goto L_8054578;
    case 0x805457Au: goto L_805457A;
    case 0x805457Cu: goto L_805457C;
    default: goto bad;
    }
L_805453C: cyc -= 2; r0 = rd8(r6 + 2);
L_805453E: cyc -= 2; r1 = rd8(r6 + 3);
L_8054540: cyc -= 2; r14 = 0x8052544u;
L_8054542: cyc -= 2; { u32 t = r14 + 1608; r14 = 0x8054545u; pc = t & ~1u; goto out; }
L_8054544: cyc -= 2; r14 = 0x807B548u;
L_8054546: cyc -= 2; { u32 t = r14 + 3100; r14 = 0x8054549u; pc = t & ~1u; goto out; }
L_8054548: cyc -= 2; r1 = 0x2000070u;
L_805454A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805454C: cyc -= 2; w8(r1 + 0, r0);
L_805454E: cyc -= 2; r2 = 0x3000F50u;
L_8054550: cyc -= 2; r1 = ldr16(r2 + 0);
L_8054552: cyc -= 2; r0 = 0x1FFFu;
L_8054554: cyc -= 2; r0 &= r1; NZ(r0);
L_8054556: cyc -= 2; w16(r2 + 0, r0);
L_8054558: cyc -= 2; r1 = 0x3000BF0u;
L_805455A: cyc -= 2; r0 = ldr16(r6 + 4);
L_805455C: cyc -= 2; r2 = ldr16(r1 + 6);
L_805455E: cyc -= 2; ADDS(r0, r0, r2);
L_8054560: cyc -= 2; w16(r1 + 10, r0);
L_8054562: cyc -= 2; r0 = ldr16(r6 + 6);
L_8054564: cyc -= 2; r2 = ldr16(r1 + 8);
L_8054566: cyc -= 2; ADDS(r0, r0, r2);
L_8054568: cyc -= 2; w16(r1 + 12, r0);
L_805456A: cyc -= 2; r0 = rd8(r6 + 2);
L_805456C: cyc -= 2; CMP(r0, 0x2u);
L_805456E: cyc -= 2; if (!fz) goto L_8054574;
L_8054570: cyc -= 2; r14 = 0x8059574u;
L_8054572: cyc -= 2; { u32 t = r14 + 576; r14 = 0x8054575u; pc = t & ~1u; goto out; }
L_8054574: cyc -= 2; r0 = 0x2032EC0u;
L_8054576: cyc -= 2; r0 = rd8(r0 + 3);
L_8054578: cyc -= 2; r14 = 0x801857Cu;
L_805457A: cyc -= 2; { u32 t = r14 + 456; r14 = 0x805457Du; pc = t & ~1u; goto out; }
L_805457C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805457Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3942(void)
{
    REGS();
    switch (pc) {
    case 0x8054594u: goto L_8054594;
    case 0x8054596u: goto L_8054596;
    case 0x8054598u: goto L_8054598;
    case 0x805459Au: goto L_805459A;
    case 0x805459Cu: goto L_805459C;
    case 0x805459Eu: goto L_805459E;
    case 0x80545A0u: goto L_80545A0;
    case 0x80545A2u: goto L_80545A2;
    case 0x80545A4u: goto L_80545A4;
    case 0x80545A6u: goto L_80545A6;
    case 0x80545A8u: goto L_80545A8;
    case 0x80545AAu: goto L_80545AA;
    case 0x80545ACu: goto L_80545AC;
    case 0x80545AEu: goto L_80545AE;
    case 0x80545B0u: goto L_80545B0;
    case 0x80545B2u: goto L_80545B2;
    case 0x80545B4u: goto L_80545B4;
    default: goto bad;
    }
L_8054594: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054596: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8054598: cyc -= 2; ADDS(r1, r1, r0);
L_805459A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_805459C: cyc -= 2; r0 = 0x80FD864u;
L_805459E: cyc -= 2; ADDS(r2, r1, r0);
L_80545A0: cyc -= 2; r0 = rd8(r2 + 17);
L_80545A2: cyc -= 2; CMP(r0, 0xDu);
L_80545A4: cyc -= 2; if (fc && !fz) goto L_80545B4;
L_80545A6: cyc -= 2; r1 = 0x811DB9Cu;
L_80545A8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80545AA: cyc -= 2; ADDS(r0, r0, r1);
L_80545AC: cyc -= 2; r0 = ldr16(r0 + 0);
L_80545AE: cyc -= 2; r1 = ldr16(r2 + 18);
L_80545B0: cyc -= 2; r14 = 0x807C5B4u;
L_80545B2: cyc -= 2; { u32 t = r14 + 268; r14 = 0x80545B5u; pc = t & ~1u; goto out; }
L_80545B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80545B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3943(void)
{
    REGS();
    switch (pc) {
    case 0x80545C0u: goto L_80545C0;
    case 0x80545C2u: goto L_80545C2;
    case 0x80545C4u: goto L_80545C4;
    case 0x80545C6u: goto L_80545C6;
    case 0x80545C8u: goto L_80545C8;
    case 0x80545CAu: goto L_80545CA;
    case 0x80545CCu: goto L_80545CC;
    case 0x80545CEu: goto L_80545CE;
    case 0x80545D0u: goto L_80545D0;
    case 0x80545D2u: goto L_80545D2;
    case 0x80545D4u: goto L_80545D4;
    case 0x80545D6u: goto L_80545D6;
    case 0x80545D8u: goto L_80545D8;
    case 0x80545DAu: goto L_80545DA;
    default: goto bad;
    }
L_80545C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80545C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80545C4: cyc -= 2; r1 = 0x80FE3ECu;
L_80545C6: cyc -= 2; r0 = rd8(r4 + 12);
L_80545C8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80545CA: cyc -= 2; ADDS(r0, r0, r1);
L_80545CC: cyc -= 2; r1 = ldr32(r0 + 0);
L_80545CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80545D0: cyc -= 2; r14 = 0x80005D4u;
L_80545D2: cyc -= 2; { u32 t = r14 + 2408; r14 = 0x80545D5u; pc = t & ~1u; goto out; }
L_80545D4: cyc -= 2; ADDS(r4, r4, 0x41u);
L_80545D6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80545D8: cyc -= 2; w8(r4 + 0, r0);
L_80545DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80545DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3944(void)
{
    REGS();
    switch (pc) {
    case 0x80545E0u: goto L_80545E0;
    case 0x80545E2u: goto L_80545E2;
    case 0x80545E4u: goto L_80545E4;
    case 0x80545E6u: goto L_80545E6;
    case 0x80545E8u: goto L_80545E8;
    case 0x80545EAu: goto L_80545EA;
    case 0x80545ECu: goto L_80545EC;
    case 0x80545EEu: goto L_80545EE;
    case 0x80545F0u: goto L_80545F0;
    case 0x80545F2u: goto L_80545F2;
    case 0x80545F4u: goto L_80545F4;
    case 0x80545F6u: goto L_80545F6;
    case 0x80545F8u: goto L_80545F8;
    case 0x80545FAu: goto L_80545FA;
    case 0x80545FCu: goto L_80545FC;
    case 0x80545FEu: goto L_80545FE;
    case 0x8054600u: goto L_8054600;
    case 0x8054602u: goto L_8054602;
    case 0x8054604u: goto L_8054604;
    case 0x8054606u: goto L_8054606;
    case 0x8054608u: goto L_8054608;
    case 0x805460Au: goto L_805460A;
    case 0x805460Cu: goto L_805460C;
    case 0x805460Eu: goto L_805460E;
    case 0x8054610u: goto L_8054610;
    case 0x8054612u: goto L_8054612;
    case 0x8054614u: goto L_8054614;
    case 0x8054616u: goto L_8054616;
    case 0x8054618u: goto L_8054618;
    case 0x805461Au: goto L_805461A;
    case 0x805461Cu: goto L_805461C;
    case 0x805461Eu: goto L_805461E;
    case 0x8054620u: goto L_8054620;
    case 0x8054622u: goto L_8054622;
    case 0x8054624u: goto L_8054624;
    case 0x8054626u: goto L_8054626;
    case 0x8054628u: goto L_8054628;
    case 0x805462Au: goto L_805462A;
    case 0x805462Cu: goto L_805462C;
    case 0x805462Eu: goto L_805462E;
    case 0x8054630u: goto L_8054630;
    case 0x8054632u: goto L_8054632;
    case 0x8054634u: goto L_8054634;
    case 0x8054636u: goto L_8054636;
    case 0x8054638u: goto L_8054638;
    case 0x805463Au: goto L_805463A;
    case 0x805463Cu: goto L_805463C;
    case 0x805463Eu: goto L_805463E;
    case 0x8054640u: goto L_8054640;
    case 0x8054642u: goto L_8054642;
    default: goto bad;
    }
L_80545E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80545E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80545E4: cyc -= 2; r1 = rd8(r4 + 16);
L_80545E6: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80545E8: cyc -= 2; r0 |= r1; NZ(r0);
L_80545EA: cyc -= 2; w8(r4 + 16, r0);
L_80545EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80545EE: cyc -= 2; w8(r4 + 12, r0);
L_80545F0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80545F2: cyc -= 2; w8(r4 + 14, r0);
L_80545F4: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80545F6: cyc -= 2; w8(r4 + 30, r0);
L_80545F8: cyc -= 2; r1 = rd8(r4 + 17);
L_80545FA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80545FC: cyc -= 2; SUBS(r0, 0u, r0);
L_80545FE: cyc -= 2; r0 &= r1; NZ(r0);
L_8054600: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8054602: cyc -= 2; r0 |= r1; NZ(r0);
L_8054604: cyc -= 2; w8(r4 + 17, r0);
L_8054606: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8054608: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_805460A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_805460C: cyc -= 2; w8(r1 + 0, r0);
L_805460E: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8054610: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8054612: cyc -= 2; w8(r1 + 0, r0);
L_8054614: cyc -= 2; r0 = 0x3001160u;
L_8054616: cyc -= 2; r1 = rd8(r0 + 20);
L_8054618: cyc -= 2; r0 = 0xEu; NZ(r0);
L_805461A: cyc -= 2; r0 &= r1; NZ(r0);
L_805461C: cyc -= 2; w8(r4 + 20, r0);
L_805461E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8054620: cyc -= 2; r14 = 0x806E624u;
L_8054622: cyc -= 2; { u32 t = r14 + 4084; r14 = 0x8054625u; pc = t & ~1u; goto out; }
L_8054624: cyc -= 2; CMP(r0, 0x0u);
L_8054626: cyc -= 2; if (!fz) goto L_805462C;
L_8054628: cyc -= 2; r14 = 0x805D62Cu;
L_805462A: cyc -= 2; { u32 t = r14 + 3036; r14 = 0x805462Du; pc = t & ~1u; goto out; }
L_805462C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805462E: cyc -= 2; r14 = 0x8017632u;
L_8054630: cyc -= 2; { u32 t = r14 + 114; r14 = 0x8054633u; pc = t & ~1u; goto out; }
L_8054632: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8054634: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8054636: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8054638: cyc -= 2; r14 = 0x80AD63Cu;
L_805463A: cyc -= 2; { u32 t = r14 + 328; r14 = 0x805463Du; pc = t & ~1u; goto out; }
L_805463C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805463E: cyc -= 2; r14 = 0x8054642u;
L_8054640: cyc -= 2; { u32 t = r14 + 6; r14 = 0x8054643u; pc = t & ~1u; goto out; }
L_8054642: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054644u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3945(void)
{
    REGS();
    switch (pc) {
    case 0x8054648u: goto L_8054648;
    case 0x805464Au: goto L_805464A;
    case 0x805464Cu: goto L_805464C;
    case 0x805464Eu: goto L_805464E;
    case 0x8054650u: goto L_8054650;
    case 0x8054652u: goto L_8054652;
    case 0x8054654u: goto L_8054654;
    case 0x8054656u: goto L_8054656;
    case 0x8054658u: goto L_8054658;
    case 0x805465Au: goto L_805465A;
    case 0x805465Cu: goto L_805465C;
    case 0x805465Eu: goto L_805465E;
    case 0x8054660u: goto L_8054660;
    case 0x8054662u: goto L_8054662;
    case 0x8054664u: goto L_8054664;
    case 0x8054666u: goto L_8054666;
    case 0x8054668u: goto L_8054668;
    case 0x805466Au: goto L_805466A;
    case 0x805466Cu: goto L_805466C;
    case 0x805466Eu: goto L_805466E;
    case 0x8054670u: goto L_8054670;
    case 0x8054672u: goto L_8054672;
    case 0x8054674u: goto L_8054674;
    case 0x8054676u: goto L_8054676;
    case 0x8054678u: goto L_8054678;
    case 0x805467Au: goto L_805467A;
    case 0x805467Cu: goto L_805467C;
    case 0x805467Eu: goto L_805467E;
    case 0x8054680u: goto L_8054680;
    case 0x8054682u: goto L_8054682;
    case 0x8054684u: goto L_8054684;
    case 0x8054686u: goto L_8054686;
    case 0x8054688u: goto L_8054688;
    case 0x805468Au: goto L_805468A;
    case 0x805468Cu: goto L_805468C;
    case 0x805468Eu: goto L_805468E;
    case 0x8054690u: goto L_8054690;
    case 0x8054692u: goto L_8054692;
    default: goto bad;
    }
L_8054648: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805464A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805464C: cyc -= 2; r5 = 0x3001160u;
L_805464E: cyc -= 2; r1 = rd8(r5 + 20);
L_8054650: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8054652: cyc -= 2; r0 &= r1; NZ(r0);
L_8054654: cyc -= 2; w8(r4 + 20, r0);
L_8054656: cyc -= 2; r1 = ldr32(r4 + 72);
L_8054658: cyc -= 2; r2 = 0x80FE3F4u;
L_805465A: cyc -= 2; r0 = rd8(r4 + 20);
L_805465C: cyc -= 2; ADDS(r0, r0, r2);
L_805465E: cyc -= 2; r0 = rd8(r0 + 0);
L_8054660: cyc -= 2; w8(r1 + 0, r0);
L_8054662: cyc -= 2; r1 = ldr32(r4 + 72);
L_8054664: cyc -= 2; r0 = rd8(r4 + 20);
L_8054666: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054668: cyc -= 2; ADDS(r0, r0, r2);
L_805466A: cyc -= 2; r0 = rd8(r0 + 0);
L_805466C: cyc -= 2; w8(r1 + 1, r0);
L_805466E: cyc -= 2; r0 = ldr32(r4 + 72);
L_8054670: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8054672: cyc -= 2; w8(r0 + 6, r1);
L_8054674: cyc -= 2; r0 = ldr32(r4 + 72);
L_8054676: cyc -= 2; w8(r0 + 7, r1);
L_8054678: cyc -= 2; r7 = rd8(r5 + 30);
L_805467A: cyc -= 2; ADDS(r6, r7, 0x0u);
L_805467C: cyc -= 2; CMP(r6, 0x36u);
L_805467E: cyc -= 2; if (fc && !fz) goto L_8054686;
L_8054680: cyc -= 2; r0 = ldr16(r5 + 18);
L_8054682: cyc -= 2; CMP(r0, 0x6u);
L_8054684: cyc -= 2; if (fz) { pc = 0x805469Cu; goto out; }
L_8054686: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8054688: cyc -= 2; w8(r4 + 30, r0);
L_805468A: cyc -= 2; r1 = rd8(r4 + 16);
L_805468C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_805468E: cyc -= 2; r0 &= r1; NZ(r0);
L_8054690: cyc -= 2; w8(r4 + 16, r0);
L_8054692: cyc -= 2; { pc = 0x80546E8u; goto out; }
    pc = 0x8054694u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3946(void)
{
    REGS();
    switch (pc) {
    case 0x805469Cu: goto L_805469C;
    case 0x805469Eu: goto L_805469E;
    case 0x80546A0u: goto L_80546A0;
    case 0x80546A2u: goto L_80546A2;
    case 0x80546A4u: goto L_80546A4;
    case 0x80546A6u: goto L_80546A6;
    case 0x80546A8u: goto L_80546A8;
    case 0x80546AAu: goto L_80546AA;
    case 0x80546ACu: goto L_80546AC;
    case 0x80546AEu: goto L_80546AE;
    case 0x80546B0u: goto L_80546B0;
    case 0x80546B2u: goto L_80546B2;
    case 0x80546B4u: goto L_80546B4;
    case 0x80546B6u: goto L_80546B6;
    case 0x80546B8u: goto L_80546B8;
    case 0x80546BAu: goto L_80546BA;
    case 0x80546BCu: goto L_80546BC;
    case 0x80546BEu: goto L_80546BE;
    case 0x80546C0u: goto L_80546C0;
    case 0x80546C2u: goto L_80546C2;
    case 0x80546C4u: goto L_80546C4;
    case 0x80546C6u: goto L_80546C6;
    case 0x80546C8u: goto L_80546C8;
    case 0x80546CAu: goto L_80546CA;
    case 0x80546CCu: goto L_80546CC;
    case 0x80546CEu: goto L_80546CE;
    case 0x80546D0u: goto L_80546D0;
    case 0x80546D2u: goto L_80546D2;
    case 0x80546D4u: goto L_80546D4;
    case 0x80546D6u: goto L_80546D6;
    case 0x80546D8u: goto L_80546D8;
    case 0x80546DAu: goto L_80546DA;
    case 0x80546DCu: goto L_80546DC;
    case 0x80546DEu: goto L_80546DE;
    case 0x80546E0u: goto L_80546E0;
    case 0x80546E2u: goto L_80546E2;
    case 0x80546E4u: goto L_80546E4;
    case 0x80546E6u: goto L_80546E6;
    case 0x80546E8u: goto L_80546E8;
    case 0x80546EAu: goto L_80546EA;
    case 0x80546ECu: goto L_80546EC;
    case 0x80546EEu: goto L_80546EE;
    case 0x80546F0u: goto L_80546F0;
    case 0x80546F2u: goto L_80546F2;
    case 0x80546F4u: goto L_80546F4;
    case 0x80546F6u: goto L_80546F6;
    case 0x80546F8u: goto L_80546F8;
    case 0x80546FAu: goto L_80546FA;
    case 0x80546FCu: goto L_80546FC;
    case 0x80546FEu: goto L_80546FE;
    case 0x8054700u: goto L_8054700;
    case 0x8054702u: goto L_8054702;
    case 0x8054704u: goto L_8054704;
    case 0x8054706u: goto L_8054706;
    case 0x8054708u: goto L_8054708;
    case 0x805470Au: goto L_805470A;
    case 0x805470Cu: goto L_805470C;
    case 0x805470Eu: goto L_805470E;
    case 0x8054710u: goto L_8054710;
    case 0x8054712u: goto L_8054712;
    case 0x8054714u: goto L_8054714;
    case 0x8054716u: goto L_8054716;
    case 0x8054718u: goto L_8054718;
    case 0x805471Au: goto L_805471A;
    case 0x805471Cu: goto L_805471C;
    case 0x805471Eu: goto L_805471E;
    case 0x8054720u: goto L_8054720;
    case 0x8054722u: goto L_8054722;
    case 0x8054724u: goto L_8054724;
    case 0x8054726u: goto L_8054726;
    case 0x8054728u: goto L_8054728;
    case 0x805472Au: goto L_805472A;
    case 0x805472Cu: goto L_805472C;
    case 0x805472Eu: goto L_805472E;
    case 0x8054730u: goto L_8054730;
    case 0x8054732u: goto L_8054732;
    case 0x8054734u: goto L_8054734;
    case 0x8054736u: goto L_8054736;
    case 0x8054738u: goto L_8054738;
    case 0x805473Au: goto L_805473A;
    case 0x805473Cu: goto L_805473C;
    case 0x805473Eu: goto L_805473E;
    case 0x8054740u: goto L_8054740;
    case 0x8054742u: goto L_8054742;
    case 0x8054744u: goto L_8054744;
    case 0x8054746u: goto L_8054746;
    case 0x8054748u: goto L_8054748;
    case 0x805474Au: goto L_805474A;
    case 0x805474Cu: goto L_805474C;
    case 0x805474Eu: goto L_805474E;
    case 0x8054750u: goto L_8054750;
    case 0x8054752u: goto L_8054752;
    case 0x8054754u: goto L_8054754;
    case 0x8054756u: goto L_8054756;
    case 0x8054758u: goto L_8054758;
    case 0x805475Au: goto L_805475A;
    case 0x805475Cu: goto L_805475C;
    case 0x805475Eu: goto L_805475E;
    case 0x8054760u: goto L_8054760;
    case 0x8054762u: goto L_8054762;
    case 0x8054764u: goto L_8054764;
    case 0x8054766u: goto L_8054766;
    case 0x8054768u: goto L_8054768;
    case 0x805476Au: goto L_805476A;
    case 0x805476Cu: goto L_805476C;
    case 0x805476Eu: goto L_805476E;
    case 0x8054770u: goto L_8054770;
    default: goto bad;
    }
L_805469C: cyc -= 2; r0 = rd8(r4 + 16);
L_805469E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80546A0: cyc -= 2; r0 |= r1; NZ(r0);
L_80546A2: cyc -= 2; w8(r4 + 16, r0);
L_80546A4: cyc -= 2; r2 = rd8(r5 + 24);
L_80546A6: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80546A8: cyc -= 2; r1 &= r2; NZ(r1);
L_80546AA: cyc -= 2; r3 = rd8(r4 + 24);
L_80546AC: cyc -= 2; r0 = 0x41u; NZ(r0);
L_80546AE: cyc -= 2; SUBS(r0, 0u, r0);
L_80546B0: cyc -= 2; r0 &= r3; NZ(r0);
L_80546B2: cyc -= 2; r0 |= r1; NZ(r0);
L_80546B4: cyc -= 2; { u32 v = r2; fc = (v >> 6) & 1; r2 = v >> 7; NZ(r2); }
L_80546B6: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
L_80546B8: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80546BA: cyc -= 2; r0 &= r1; NZ(r0);
L_80546BC: cyc -= 2; r0 |= r2; NZ(r0);
L_80546BE: cyc -= 2; w8(r4 + 24, r0);
L_80546C0: cyc -= 2; r0 = rd8(r4 + 30);
L_80546C2: cyc -= 2; CMP(r6, r0);
L_80546C4: cyc -= 2; if (fz) goto L_80546D2;
L_80546C6: cyc -= 2; w8(r4 + 30, r7);
L_80546C8: cyc -= 2; r1 = rd8(r4 + 30);
L_80546CA: cyc -= 2; r2 = ldr16(r4 + 18);
L_80546CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80546CE: cyc -= 2; r14 = 0x80036D2u;
L_80546D0: cyc -= 2; { u32 t = r14 + 3222; r14 = 0x80546D3u; pc = t & ~1u; goto out; }
L_80546D2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80546D4: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80546D6: cyc -= 2; r0 = rd8(r0 + 0);
L_80546D8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80546DA: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_80546DC: cyc -= 2; w8(r1 + 0, r0);
L_80546DE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80546E0: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_80546E2: cyc -= 2; r0 = rd8(r0 + 0);
L_80546E4: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80546E6: cyc -= 2; w8(r1 + 0, r0);
L_80546E8: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80546EA: cyc -= 2; r14 = 0x80536EEu;
L_80546EC: cyc -= 2; { u32 t = r14 + 2070; r14 = 0x80546EFu; pc = t & ~1u; goto out; }
L_80546EE: cyc -= 2; CMP(r0, 0x1u);
L_80546F0: cyc -= 2; if (fc && !fz) { pc = 0x805477Cu; goto out; }
L_80546F2: cyc -= 2; r0 = rd8(r4 + 30);
L_80546F4: cyc -= 2; CMP(r0, 0xFFu);
L_80546F6: cyc -= 2; if (fz) goto L_8054768;
L_80546F8: cyc -= 2; r0 = 0x3001160u;
L_80546FA: cyc -= 2; r0 = rd8(r0 + 24);
L_80546FC: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80546FE: cyc -= 2; CMP(r0, 0x0u);
L_8054700: cyc -= 2; if (fz) goto L_8054768;
L_8054702: cyc -= 2; r0 = rd8(r4 + 14);
L_8054704: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8054706: cyc -= 2; w8(r4 + 14, r0);
L_8054708: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805470A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_805470C: cyc -= 2; CMP(r0, 0xFFu);
L_805470E: cyc -= 2; if (!fz) goto L_8054768;
L_8054710: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8054712: cyc -= 2; w8(r4 + 14, r0);
L_8054714: cyc -= 2; r0 = 0x45u; NZ(r0);
L_8054716: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8054718: cyc -= 2; r2 = 0x10u; NZ(r2);
L_805471A: cyc -= 2; r14 = 0x80A171Eu;
L_805471C: cyc -= 2; { u32 t = r14 + 2654; r14 = 0x805471Fu; pc = t & ~1u; goto out; }
L_805471E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8054720: cyc -= 2; CMP(r5, 0x0u);
L_8054722: cyc -= 2; if (fz) goto L_8054768;
L_8054724: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8054726: cyc -= 2; { u32 v = r3; fc = (v >> 22) & 1; r3 = v << 10; NZ(r3); }
L_8054728: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805472A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805472C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805472E: cyc -= 2; r14 = 0x806E732u;
L_8054730: cyc -= 2; { u32 t = r14 + 3414; r14 = 0x8054733u; pc = t & ~1u; goto out; }
L_8054732: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8054734: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8054736: cyc -= 2; r1 = rd8(r0 + 0);
L_8054738: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_805473A: cyc -= 2; ADDS(r3, r5, 0x0u);
L_805473C: cyc -= 2; ADDS(r3, r3, 0x29u);
L_805473E: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_8054740: cyc -= 2; r2 = rd8(r3 + 0);
L_8054742: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8054744: cyc -= 2; SUBS(r0, 0u, r0);
L_8054746: cyc -= 2; r0 &= r2; NZ(r0);
L_8054748: cyc -= 2; r0 |= r1; NZ(r0);
L_805474A: cyc -= 2; w8(r3 + 0, r0);
L_805474C: cyc -= 2; r1 = 0x80FE3F4u;
L_805474E: cyc -= 2; r0 = rd8(r4 + 20);
L_8054750: cyc -= 2; ADDS(r0, r0, r1);
L_8054752: cyc -= 2; r0 = rd8(r0 + 0);
L_8054754: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8054756: cyc -= 2; ADDS(r2, r2, 0x62u);
L_8054758: cyc -= 2; w8(r2 + 0, r0);
L_805475A: cyc -= 2; r0 = rd8(r4 + 20);
L_805475C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805475E: cyc -= 2; ADDS(r0, r0, r1);
L_8054760: cyc -= 2; r1 = rd8(r0 + 0);
L_8054762: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8054764: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8054766: cyc -= 2; w8(r0 + 0, r1);
L_8054768: cyc -= 2; r1 = 0x3001160u;
L_805476A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805476C: cyc -= 2; r14 = 0x8078770u;
L_805476E: cyc -= 2; { u32 t = r14 + 320; r14 = 0x8054771u; pc = t & ~1u; goto out; }
L_8054770: cyc -= 2; { pc = 0x8054780u; goto out; }
    pc = 0x8054772u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

