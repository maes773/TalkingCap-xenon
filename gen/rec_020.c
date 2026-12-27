#include "rec.h"

void rec_6186(void)
{
    REGS();
    switch (pc) {
    case 0x8077044u: goto L_8077044;
    case 0x8077046u: goto L_8077046;
    case 0x8077048u: goto L_8077048;
    case 0x807704Au: goto L_807704A;
    case 0x807704Cu: goto L_807704C;
    case 0x807704Eu: goto L_807704E;
    case 0x8077050u: goto L_8077050;
    case 0x8077052u: goto L_8077052;
    case 0x8077054u: goto L_8077054;
    case 0x8077056u: goto L_8077056;
    case 0x8077058u: goto L_8077058;
    case 0x807705Au: goto L_807705A;
    case 0x807705Cu: goto L_807705C;
    case 0x807705Eu: goto L_807705E;
    case 0x8077060u: goto L_8077060;
    case 0x8077062u: goto L_8077062;
    case 0x8077064u: goto L_8077064;
    case 0x8077066u: goto L_8077066;
    case 0x8077068u: goto L_8077068;
    case 0x807706Au: goto L_807706A;
    case 0x807706Cu: goto L_807706C;
    case 0x807706Eu: goto L_807706E;
    case 0x8077070u: goto L_8077070;
    case 0x8077072u: goto L_8077072;
    case 0x8077074u: goto L_8077074;
    case 0x8077076u: goto L_8077076;
    case 0x8077078u: goto L_8077078;
    case 0x807707Au: goto L_807707A;
    case 0x807707Cu: goto L_807707C;
    case 0x807707Eu: goto L_807707E;
    case 0x8077080u: goto L_8077080;
    case 0x8077082u: goto L_8077082;
    case 0x8077084u: goto L_8077084;
    case 0x8077086u: goto L_8077086;
    case 0x8077088u: goto L_8077088;
    case 0x807708Au: goto L_807708A;
    case 0x807708Cu: goto L_807708C;
    case 0x807708Eu: goto L_807708E;
    case 0x8077090u: goto L_8077090;
    case 0x8077092u: goto L_8077092;
    default: goto bad;
    }
L_8077044: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8077046: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8077048: cyc -= 2; r1 = rd8(r4 + 14);
L_807704A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807704C: cyc -= 2; r0 &= r1; NZ(r0);
L_807704E: cyc -= 2; CMP(r0, 0x0u);
L_8077050: cyc -= 2; if (fz) goto L_8077064;
L_8077052: cyc -= 2; r1 = 0xC3u; NZ(r1);
L_8077054: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8077056: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8077058: cyc -= 2; r14 = 0x807705Cu;
L_807705A: cyc -= 2; { u32 t = r14 + 1988; r14 = 0x807705Du; pc = t & ~1u; goto out; }
L_807705C: cyc -= 2; r0 = rd8(r4 + 4);
L_807705E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8077060: cyc -= 2; w8(r4 + 4, r0);
L_8077062: cyc -= 2; goto L_807706A;
L_8077064: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8077066: cyc -= 2; r14 = 0x807706Au;
L_8077068: cyc -= 2; { u32 t = r14 + 2022; r14 = 0x807706Bu; pc = t & ~1u; goto out; }
L_807706A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807706C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807706E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8077070: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8077072: cyc -= 2; r14 = 0x8077076u;
L_8077074: cyc -= 2; { u32 t = r14 + 2010; r14 = 0x8077077u; pc = t & ~1u; goto out; }
L_8077076: cyc -= 2; r1 = rd8(r4 + 14);
L_8077078: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807707A: cyc -= 2; r0 &= r1; NZ(r0);
L_807707C: cyc -= 2; CMP(r0, 0x0u);
L_807707E: cyc -= 2; if (fz) goto L_8077092;
L_8077080: cyc -= 2; r2 = 0x3001160u;
L_8077082: cyc -= 2; r1 = rd8(r2 + 16);
L_8077084: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8077086: cyc -= 2; r0 |= r1; NZ(r0);
L_8077088: cyc -= 2; w8(r2 + 16, r0);
L_807708A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807708C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807708E: cyc -= 2; r14 = 0x8077092u;
L_8077090: cyc -= 2; { u32 t = r14 + 2066; r14 = 0x8077093u; pc = t & ~1u; goto out; }
L_8077092: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077094u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6187(void)
{
    REGS();
    switch (pc) {
    case 0x8077098u: goto L_8077098;
    case 0x807709Au: goto L_807709A;
    case 0x807709Cu: goto L_807709C;
    case 0x807709Eu: goto L_807709E;
    case 0x80770A0u: goto L_80770A0;
    case 0x80770A2u: goto L_80770A2;
    case 0x80770A4u: goto L_80770A4;
    case 0x80770A6u: goto L_80770A6;
    case 0x80770A8u: goto L_80770A8;
    case 0x80770AAu: goto L_80770AA;
    case 0x80770ACu: goto L_80770AC;
    case 0x80770AEu: goto L_80770AE;
    case 0x80770B0u: goto L_80770B0;
    case 0x80770B2u: goto L_80770B2;
    case 0x80770B4u: goto L_80770B4;
    case 0x80770B6u: goto L_80770B6;
    case 0x80770B8u: goto L_80770B8;
    case 0x80770BAu: goto L_80770BA;
    case 0x80770BCu: goto L_80770BC;
    case 0x80770BEu: goto L_80770BE;
    default: goto bad;
    }
L_8077098: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807709A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807709C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807709E: cyc -= 2; r14 = 0x80770A2u;
L_80770A0: cyc -= 2; { u32 t = r14 + 1966; r14 = 0x80770A3u; pc = t & ~1u; goto out; }
L_80770A2: cyc -= 2; r1 = rd8(r4 + 14);
L_80770A4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80770A6: cyc -= 2; r0 &= r1; NZ(r0);
L_80770A8: cyc -= 2; CMP(r0, 0x0u);
L_80770AA: cyc -= 2; if (fz) goto L_80770BE;
L_80770AC: cyc -= 2; r2 = 0x3001160u;
L_80770AE: cyc -= 2; r1 = rd8(r2 + 16);
L_80770B0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80770B2: cyc -= 2; r0 |= r1; NZ(r0);
L_80770B4: cyc -= 2; w8(r2 + 16, r0);
L_80770B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80770B8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80770BA: cyc -= 2; r14 = 0x80770BEu;
L_80770BC: cyc -= 2; { u32 t = r14 + 2022; r14 = 0x80770BFu; pc = t & ~1u; goto out; }
L_80770BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80770C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6188(void)
{
    REGS();
    switch (pc) {
    case 0x80770C4u: goto L_80770C4;
    case 0x80770C6u: goto L_80770C6;
    case 0x80770C8u: goto L_80770C8;
    case 0x80770CAu: goto L_80770CA;
    case 0x80770CCu: goto L_80770CC;
    case 0x80770CEu: goto L_80770CE;
    case 0x80770D0u: goto L_80770D0;
    case 0x80770D2u: goto L_80770D2;
    case 0x80770D4u: goto L_80770D4;
    case 0x80770D6u: goto L_80770D6;
    case 0x80770D8u: goto L_80770D8;
    case 0x80770DAu: goto L_80770DA;
    case 0x80770DCu: goto L_80770DC;
    case 0x80770DEu: goto L_80770DE;
    case 0x80770E0u: goto L_80770E0;
    case 0x80770E2u: goto L_80770E2;
    case 0x80770E4u: goto L_80770E4;
    case 0x80770E6u: goto L_80770E6;
    case 0x80770E8u: goto L_80770E8;
    case 0x80770EAu: goto L_80770EA;
    case 0x80770ECu: goto L_80770EC;
    case 0x80770EEu: goto L_80770EE;
    case 0x80770F0u: goto L_80770F0;
    case 0x80770F2u: goto L_80770F2;
    case 0x80770F4u: goto L_80770F4;
    case 0x80770F6u: goto L_80770F6;
    case 0x80770F8u: goto L_80770F8;
    case 0x80770FAu: goto L_80770FA;
    case 0x80770FCu: goto L_80770FC;
    case 0x80770FEu: goto L_80770FE;
    case 0x8077100u: goto L_8077100;
    case 0x8077102u: goto L_8077102;
    case 0x8077104u: goto L_8077104;
    case 0x8077106u: goto L_8077106;
    case 0x8077108u: goto L_8077108;
    case 0x807710Au: goto L_807710A;
    case 0x807710Cu: goto L_807710C;
    case 0x807710Eu: goto L_807710E;
    case 0x8077110u: goto L_8077110;
    case 0x8077112u: goto L_8077112;
    case 0x8077114u: goto L_8077114;
    case 0x8077116u: goto L_8077116;
    case 0x8077118u: goto L_8077118;
    case 0x807711Au: goto L_807711A;
    case 0x807711Cu: goto L_807711C;
    case 0x807711Eu: goto L_807711E;
    case 0x8077120u: goto L_8077120;
    case 0x8077122u: goto L_8077122;
    case 0x8077124u: goto L_8077124;
    case 0x8077126u: goto L_8077126;
    case 0x8077128u: goto L_8077128;
    case 0x807712Au: goto L_807712A;
    case 0x807712Cu: goto L_807712C;
    case 0x807712Eu: goto L_807712E;
    case 0x8077130u: goto L_8077130;
    case 0x8077132u: goto L_8077132;
    case 0x8077134u: goto L_8077134;
    case 0x8077136u: goto L_8077136;
    case 0x8077138u: goto L_8077138;
    case 0x807713Au: goto L_807713A;
    case 0x807713Cu: goto L_807713C;
    case 0x807713Eu: goto L_807713E;
    case 0x8077140u: goto L_8077140;
    case 0x8077142u: goto L_8077142;
    case 0x8077144u: goto L_8077144;
    case 0x8077146u: goto L_8077146;
    default: goto bad;
    }
L_80770C4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80770C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80770C8: cyc -= 2; r2 = 0x3003F80u;
L_80770CA: cyc -= 2; r1 = rd8(r2 + 3);
L_80770CC: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_80770CE: cyc -= 2; r0 &= r1; NZ(r0);
L_80770D0: cyc -= 2; w8(r2 + 3, r0);
L_80770D2: cyc -= 2; r1 = rd8(r2 + 4);
L_80770D4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80770D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80770D8: cyc -= 2; w8(r2 + 4, r0);
L_80770DA: cyc -= 2; r0 = rd8(r2 + 7);
L_80770DC: cyc -= 2; r3 = rd8(r2 + 2);
L_80770DE: cyc -= 2; r0 |= r3; NZ(r0);
L_80770E0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80770E2: cyc -= 2; r0 &= r1; NZ(r0);
L_80770E4: cyc -= 2; CMP(r0, 0x0u);
L_80770E6: cyc -= 2; if (!fz) goto L_807712C;
L_80770E8: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80770EA: cyc -= 2; r0 &= r3; NZ(r0);
L_80770EC: cyc -= 2; CMP(r0, 0x0u);
L_80770EE: cyc -= 2; if (!fz) goto L_807712C;
L_80770F0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80770F2: cyc -= 2; ADDS(r0, r0, 0x26u);
L_80770F4: cyc -= 2; r0 = rd8(r0 + 0);
L_80770F6: cyc -= 2; CMP(r0, 0x0u);
L_80770F8: cyc -= 2; if (!fz) goto L_807712C;
L_80770FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80770FC: cyc -= 2; r14 = 0x8077100u;
L_80770FE: cyc -= 2; { u32 t = r14 + 132; r14 = 0x8077101u; pc = t & ~1u; goto out; }
L_8077100: cyc -= 2; CMP(r0, 0x0u);
L_8077102: cyc -= 2; if (fz) goto L_807712C;
L_8077104: cyc -= 2; r14 = 0x8077108u;
L_8077106: cyc -= 2; { u32 t = r14 + 196; r14 = 0x8077109u; pc = t & ~1u; goto out; }
L_8077108: cyc -= 2; CMP(r0, 0x0u);
L_807710A: cyc -= 2; if (!fz) goto L_807712C;
L_807710C: cyc -= 2; r4 = 0x2002A40u;
L_807710E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8077110: cyc -= 2; ADDS(r0, r0, 0xB4u);
L_8077112: cyc -= 2; r0 = rd8(r0 + 0);
L_8077114: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8077116: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8077118: cyc -= 2; r14 = 0x807711Cu;
L_807711A: cyc -= 2; { u32 t = r14 + 400; r14 = 0x807711Du; pc = t & ~1u; goto out; }
L_807711C: cyc -= 2; ADDS(r4, r4, 0xB5u);
L_807711E: cyc -= 2; r0 = rd8(r4 + 0);
L_8077120: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8077122: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8077124: cyc -= 2; r14 = 0x8077128u;
L_8077126: cyc -= 2; { u32 t = r14 + 388; r14 = 0x8077129u; pc = t & ~1u; goto out; }
L_8077128: cyc -= 2; r14 = 0x807712Cu;
L_807712A: cyc -= 2; { u32 t = r14 + 460; r14 = 0x807712Du; pc = t & ~1u; goto out; }
L_807712C: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807712E: cyc -= 2; r4 = 0x3000B80u;
L_8077130: cyc -= 2; r0 = rd8(r4 + 9);
L_8077132: cyc -= 2; CMP(r0, 0x0u);
L_8077134: cyc -= 2; if (fz) goto L_807713E;
L_8077136: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8077138: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807713A: cyc -= 2; r14 = 0x807413Eu;
L_807713C: cyc -= 2; { u32 t = r14 + 3046; r14 = 0x807713Fu; pc = t & ~1u; goto out; }
L_807713E: cyc -= 2; ADDS(r4, r4, 0x1Cu);
L_8077140: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8077142: cyc -= 2; CMP(r5, 0x3u);
L_8077144: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8077130u; goto out; } goto L_8077130; }
L_8077146: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077148u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6189(void)
{
    REGS();
    switch (pc) {
    case 0x8077154u: goto L_8077154;
    case 0x8077156u: goto L_8077156;
    case 0x8077158u: goto L_8077158;
    case 0x807715Au: goto L_807715A;
    case 0x807715Cu: goto L_807715C;
    case 0x807715Eu: goto L_807715E;
    case 0x8077160u: goto L_8077160;
    case 0x8077162u: goto L_8077162;
    case 0x8077164u: goto L_8077164;
    case 0x8077166u: goto L_8077166;
    case 0x8077168u: goto L_8077168;
    default: goto bad;
    }
L_8077154: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8077156: cyc -= 2; CMP(r0, 0x0u);
L_8077158: cyc -= 2; if (!fz) { pc = 0x8077170u; goto out; }
L_807715A: cyc -= 2; r0 = 0x2002A40u;
L_807715C: cyc -= 2; ADDS(r0, r0, 0xB4u);
L_807715E: cyc -= 2; r0 = rd8(r0 + 0);
L_8077160: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8077162: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8077164: cyc -= 2; r14 = 0x8077168u;
L_8077166: cyc -= 2; { u32 t = r14 + 324; r14 = 0x8077169u; pc = t & ~1u; goto out; }
L_8077168: cyc -= 2; { pc = 0x807717Eu; goto out; }
    pc = 0x807716Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6190(void)
{
    REGS();
    switch (pc) {
    case 0x8077170u: goto L_8077170;
    case 0x8077172u: goto L_8077172;
    case 0x8077174u: goto L_8077174;
    case 0x8077176u: goto L_8077176;
    case 0x8077178u: goto L_8077178;
    case 0x807717Au: goto L_807717A;
    case 0x807717Cu: goto L_807717C;
    case 0x807717Eu: goto L_807717E;
    default: goto bad;
    }
L_8077170: cyc -= 2; r0 = 0x2002A40u;
L_8077172: cyc -= 2; ADDS(r0, r0, 0xB5u);
L_8077174: cyc -= 2; r0 = rd8(r0 + 0);
L_8077176: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8077178: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807717A: cyc -= 2; r14 = 0x807717Eu;
L_807717C: cyc -= 2; { u32 t = r14 + 302; r14 = 0x807717Fu; pc = t & ~1u; goto out; }
L_807717E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077180u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6191(void)
{
    REGS();
    switch (pc) {
    case 0x8077184u: goto L_8077184;
    case 0x8077186u: goto L_8077186;
    case 0x8077188u: goto L_8077188;
    case 0x807718Au: goto L_807718A;
    case 0x807718Cu: goto L_807718C;
    case 0x807718Eu: goto L_807718E;
    case 0x8077190u: goto L_8077190;
    case 0x8077192u: goto L_8077192;
    case 0x8077194u: goto L_8077194;
    case 0x8077196u: goto L_8077196;
    case 0x8077198u: goto L_8077198;
    case 0x807719Au: goto L_807719A;
    case 0x807719Cu: goto L_807719C;
    case 0x807719Eu: goto L_807719E;
    case 0x80771A0u: goto L_80771A0;
    case 0x80771A2u: goto L_80771A2;
    case 0x80771A4u: goto L_80771A4;
    case 0x80771A6u: goto L_80771A6;
    case 0x80771A8u: goto L_80771A8;
    case 0x80771AAu: goto L_80771AA;
    case 0x80771ACu: goto L_80771AC;
    case 0x80771AEu: goto L_80771AE;
    case 0x80771B0u: goto L_80771B0;
    case 0x80771B2u: goto L_80771B2;
    case 0x80771B4u: goto L_80771B4;
    case 0x80771B6u: goto L_80771B6;
    case 0x80771B8u: goto L_80771B8;
    case 0x80771BAu: goto L_80771BA;
    case 0x80771BCu: goto L_80771BC;
    case 0x80771BEu: goto L_80771BE;
    default: goto bad;
    }
L_8077184: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8077186: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8077188: cyc -= 2; r2 = 0x3003F80u;
L_807718A: cyc -= 2; r1 = ldr32(r2 + 48);
L_807718C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807718E: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_8077190: cyc -= 2; r0 &= r1; NZ(r0);
L_8077192: cyc -= 2; CMP(r0, 0x0u);
L_8077194: cyc -= 2; if (!fz) { pc = 0x80771C8u; goto out; }
L_8077196: cyc -= 2; r0 = 0xD5u; NZ(r0);
L_8077198: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_807719A: cyc -= 2; r1 &= r0; NZ(r1);
L_807719C: cyc -= 2; CMP(r1, 0x0u);
L_807719E: cyc -= 2; if (!fz) { pc = 0x80771C4u; goto out; }
L_80771A0: cyc -= 2; r0 = rd8(r2 + 30);
L_80771A2: cyc -= 2; r1 = rd8(r2 + 26);
L_80771A4: cyc -= 2; r1 |= r0; NZ(r1);
L_80771A6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80771A8: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80771AA: cyc -= 2; r0 = ldr16(r0 + 0);
L_80771AC: cyc -= 2; r1 |= r0; NZ(r1);
L_80771AE: cyc -= 2; CMP(r1, 0x0u);
L_80771B0: cyc -= 2; if (!fz) { pc = 0x80771C8u; goto out; }
L_80771B2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80771B4: cyc -= 2; ADDS(r0, r0, 0x42u);
L_80771B6: cyc -= 2; r0 = rd8(r0 + 0);
L_80771B8: cyc -= 2; CMP(r0, 0x0u);
L_80771BA: cyc -= 2; if (!fz) { pc = 0x80771C8u; goto out; }
L_80771BC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80771BE: cyc -= 2; { pc = 0x80771CAu; goto out; }
    pc = 0x80771C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6192(void)
{
    REGS();
    switch (pc) {
    case 0x80771C4u: goto L_80771C4;
    case 0x80771C6u: goto L_80771C6;
    case 0x80771C8u: goto L_80771C8;
    case 0x80771CAu: goto L_80771CA;
    case 0x80771CCu: goto L_80771CC;
    case 0x80771CEu: goto L_80771CE;
    case 0x80771D0u: goto L_80771D0;
    case 0x80771D2u: goto L_80771D2;
    case 0x80771D4u: goto L_80771D4;
    case 0x80771D6u: goto L_80771D6;
    case 0x80771D8u: goto L_80771D8;
    case 0x80771DAu: goto L_80771DA;
    case 0x80771DCu: goto L_80771DC;
    case 0x80771DEu: goto L_80771DE;
    case 0x80771E0u: goto L_80771E0;
    case 0x80771E2u: goto L_80771E2;
    case 0x80771E4u: goto L_80771E4;
    case 0x80771E6u: goto L_80771E6;
    case 0x80771E8u: goto L_80771E8;
    case 0x80771EAu: goto L_80771EA;
    case 0x80771ECu: goto L_80771EC;
    case 0x80771EEu: goto L_80771EE;
    case 0x80771F0u: goto L_80771F0;
    case 0x80771F2u: goto L_80771F2;
    case 0x80771F4u: goto L_80771F4;
    case 0x80771F6u: goto L_80771F6;
    case 0x80771F8u: goto L_80771F8;
    case 0x80771FAu: goto L_80771FA;
    default: goto bad;
    }
L_80771C4: cyc -= 2; r14 = 0x80791C8u;
L_80771C6: cyc -= 2; { u32 t = r14 + 2412; r14 = 0x80771C9u; pc = t & ~1u; goto out; }
L_80771C8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80771CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80771CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80771CE: cyc -= 2; r3 = 0x3003F80u;
L_80771D0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80771D2: cyc -= 2; ADDS(r0, r0, 0x92u);
L_80771D4: cyc -= 2; r1 = ldr16(r0 + 0);
L_80771D6: cyc -= 2; r4 = 0x80u; NZ(r4);
L_80771D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80771DA: cyc -= 2; r0 &= r1; NZ(r0);
L_80771DC: cyc -= 2; CMP(r0, 0x0u);
L_80771DE: cyc -= 2; if (fz) { pc = 0x807729Cu; goto out; }
L_80771E0: cyc -= 2; r1 = ldr32(r3 + 48);
L_80771E2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80771E4: cyc -= 2; { u32 v = r0; fc = (v >> 17) & 1; r0 = v << 15; NZ(r0); }
L_80771E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80771E8: cyc -= 2; CMP(r0, 0x0u);
L_80771EA: cyc -= 2; if (fz) { pc = 0x8077200u; goto out; }
L_80771EC: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80771EE: cyc -= 2; ADDS(r1, r1, 0xA0u);
L_80771F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80771F2: cyc -= 2; w8(r1 + 0, r0);
L_80771F4: cyc -= 2; r14 = 0x80791F8u;
L_80771F6: cyc -= 2; { u32 t = r14 + 2364; r14 = 0x80771F9u; pc = t & ~1u; goto out; }
L_80771F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80771FA: cyc -= 2; { pc = 0x80772A8u; goto out; }
    pc = 0x80771FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6193(void)
{
    REGS();
    switch (pc) {
    case 0x8077200u: goto L_8077200;
    case 0x8077202u: goto L_8077202;
    case 0x8077204u: goto L_8077204;
    case 0x8077206u: goto L_8077206;
    case 0x8077208u: goto L_8077208;
    case 0x807720Au: goto L_807720A;
    case 0x807720Cu: goto L_807720C;
    case 0x807720Eu: goto L_807720E;
    case 0x8077210u: goto L_8077210;
    case 0x8077212u: goto L_8077212;
    case 0x8077214u: goto L_8077214;
    case 0x8077216u: goto L_8077216;
    case 0x8077218u: goto L_8077218;
    case 0x807721Au: goto L_807721A;
    case 0x807721Cu: goto L_807721C;
    case 0x807721Eu: goto L_807721E;
    default: goto bad;
    }
L_8077200: cyc -= 2; r2 = 0x2033A90u;
L_8077202: cyc -= 2; r0 = rd8(r2 + 24);
L_8077204: cyc -= 2; CMP(r0, 0x2u);
L_8077206: cyc -= 2; if (fz) { pc = 0x8077228u; goto out; }
L_8077208: cyc -= 2; CMP(r0, 0x3u);
L_807720A: cyc -= 2; if (fz) { pc = 0x807723Cu; goto out; }
L_807720C: cyc -= 2; r0 = 0x200AF00u;
L_807720E: cyc -= 2; ADDS(r0, r0, 0x2Cu);
L_8077210: cyc -= 2; r0 = rd8(r0 + 0);
L_8077212: cyc -= 2; CMP(r0, 0xCu);
L_8077214: cyc -= 2; if (!fz) { pc = 0x80772A6u; goto out; }
L_8077216: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8077218: cyc -= 2; r0 = rd8(r2 + 28);
L_807721A: cyc -= 2; CMP(r0, 0x0u);
L_807721C: cyc -= 2; if (!fz) { pc = 0x80772A6u; goto out; }
L_807721E: cyc -= 2; { pc = 0x8077264u; goto out; }
    pc = 0x8077220u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6194(void)
{
    REGS();
    switch (pc) {
    case 0x8077228u: goto L_8077228;
    case 0x807722Au: goto L_807722A;
    case 0x807722Cu: goto L_807722C;
    case 0x807722Eu: goto L_807722E;
    case 0x8077230u: goto L_8077230;
    case 0x8077232u: goto L_8077232;
    case 0x8077234u: goto L_8077234;
    case 0x8077236u: goto L_8077236;
    default: goto bad;
    }
L_8077228: cyc -= 2; r0 = rd8(r2 + 26);
L_807722A: cyc -= 2; CMP(r0, 0x0u);
L_807722C: cyc -= 2; if (!fz) { pc = 0x80771F8u; goto out; }
L_807722E: cyc -= 2; r1 = 0x3001160u;
L_8077230: cyc -= 2; r0 = rd8(r1 + 13);
L_8077232: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8077234: cyc -= 2; w8(r1 + 13, r0);
L_8077236: cyc -= 2; { pc = 0x80771F8u; goto out; }
    pc = 0x8077238u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6195(void)
{
    REGS();
    switch (pc) {
    case 0x807723Cu: goto L_807723C;
    case 0x807723Eu: goto L_807723E;
    case 0x8077240u: goto L_8077240;
    case 0x8077242u: goto L_8077242;
    case 0x8077244u: goto L_8077244;
    case 0x8077246u: goto L_8077246;
    case 0x8077248u: goto L_8077248;
    case 0x807724Au: goto L_807724A;
    case 0x807724Cu: goto L_807724C;
    case 0x807724Eu: goto L_807724E;
    case 0x8077250u: goto L_8077250;
    case 0x8077252u: goto L_8077252;
    case 0x8077254u: goto L_8077254;
    case 0x8077256u: goto L_8077256;
    case 0x8077258u: goto L_8077258;
    case 0x807725Au: goto L_807725A;
    case 0x807725Cu: goto L_807725C;
    case 0x807725Eu: goto L_807725E;
    default: goto bad;
    }
L_807723C: cyc -= 2; r0 = rd8(r2 + 26);
L_807723E: cyc -= 2; CMP(r0, 0x0u);
L_8077240: cyc -= 2; if (!fz) { pc = 0x80772A6u; goto out; }
L_8077242: cyc -= 2; r1 &= r4; NZ(r1);
L_8077244: cyc -= 2; CMP(r1, 0x0u);
L_8077246: cyc -= 2; if (fz) { pc = 0x80772A6u; goto out; }
L_8077248: cyc -= 2; r0 = 0x3001160u;
L_807724A: cyc -= 2; r1 = rd8(r0 + 13);
L_807724C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_807724E: cyc -= 2; w8(r0 + 13, r1);
L_8077250: cyc -= 2; r2 = rd8(r0 + 16);
L_8077252: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8077254: cyc -= 2; r1 &= r2; NZ(r1);
L_8077256: cyc -= 2; w8(r0 + 16, r1);
L_8077258: cyc -= 2; r1 = 0xB4u; NZ(r1);
L_807725A: cyc -= 2; r14 = 0x805D25Eu;
L_807725C: cyc -= 2; { u32 t = r14 + 3338; r14 = 0x807725Fu; pc = t & ~1u; goto out; }
L_807725E: cyc -= 2; { pc = 0x80771F8u; goto out; }
    pc = 0x8077260u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6196(void)
{
    REGS();
    switch (pc) {
    case 0x8077264u: goto L_8077264;
    case 0x8077266u: goto L_8077266;
    case 0x8077268u: goto L_8077268;
    case 0x807726Au: goto L_807726A;
    case 0x807726Cu: goto L_807726C;
    case 0x807726Eu: goto L_807726E;
    case 0x8077270u: goto L_8077270;
    case 0x8077272u: goto L_8077272;
    case 0x8077274u: goto L_8077274;
    case 0x8077276u: goto L_8077276;
    case 0x8077278u: goto L_8077278;
    case 0x807727Au: goto L_807727A;
    case 0x807727Cu: goto L_807727C;
    case 0x807727Eu: goto L_807727E;
    case 0x8077280u: goto L_8077280;
    case 0x8077282u: goto L_8077282;
    case 0x8077284u: goto L_8077284;
    case 0x8077286u: goto L_8077286;
    case 0x8077288u: goto L_8077288;
    case 0x807728Au: goto L_807728A;
    case 0x807728Cu: goto L_807728C;
    case 0x807728Eu: goto L_807728E;
    case 0x8077290u: goto L_8077290;
    case 0x8077292u: goto L_8077292;
    case 0x8077294u: goto L_8077294;
    default: goto bad;
    }
L_8077264: cyc -= 2; r0 = rd8(r2 + 18);
L_8077266: cyc -= 2; CMP(r0, 0x11u);
L_8077268: cyc -= 2; if (fz) { pc = 0x80772A6u; goto out; }
L_807726A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807726C: cyc -= 2; ADDS(r0, r0, 0x90u);
L_807726E: cyc -= 2; r1 = ldr16(r0 + 0);
L_8077270: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8077272: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8077274: cyc -= 2; r0 &= r1; NZ(r0);
L_8077276: cyc -= 2; CMP(r0, 0x0u);
L_8077278: cyc -= 2; if (fz) { pc = 0x80772A6u; goto out; }
L_807727A: cyc -= 2; r0 = ldr32(r2 + 48);
L_807727C: cyc -= 2; r1 = 0x40400u;
L_807727E: cyc -= 2; r0 &= r1; NZ(r0);
L_8077280: cyc -= 2; CMP(r0, 0x0u);
L_8077282: cyc -= 2; if (!fz) { pc = 0x80772A6u; goto out; }
L_8077284: cyc -= 2; r0 = rd8(r2 + 2);
L_8077286: cyc -= 2; CMP(r0, 0x0u);
L_8077288: cyc -= 2; if (!fz) { pc = 0x80772A6u; goto out; }
L_807728A: cyc -= 2; r0 = rd8(r2 + 4);
L_807728C: cyc -= 2; CMP(r0, 0x0u);
L_807728E: cyc -= 2; if (!fz) { pc = 0x80772A6u; goto out; }
L_8077290: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8077292: cyc -= 2; w8(r2 + 12, r0);
L_8077294: cyc -= 2; { pc = 0x80772A6u; goto out; }
    pc = 0x8077296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6197(void)
{
    REGS();
    switch (pc) {
    case 0x807729Cu: goto L_807729C;
    case 0x807729Eu: goto L_807729E;
    case 0x80772A0u: goto L_80772A0;
    case 0x80772A2u: goto L_80772A2;
    case 0x80772A4u: goto L_80772A4;
    case 0x80772A6u: goto L_80772A6;
    case 0x80772A8u: goto L_80772A8;
    default: goto bad;
    }
L_807729C: cyc -= 2; r0 = ldr32(r3 + 48);
L_807729E: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80772A0: cyc -= 2; r0 &= r1; NZ(r0);
L_80772A2: cyc -= 2; CMP(r0, 0x0u);
L_80772A4: cyc -= 2; if (!fz) { pc = 0x80771F8u; goto out; }
L_80772A6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80772A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80772AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6198(void)
{
    REGS();
    switch (pc) {
    case 0x80772ACu: goto L_80772AC;
    case 0x80772AEu: goto L_80772AE;
    case 0x80772B0u: goto L_80772B0;
    case 0x80772B2u: goto L_80772B2;
    case 0x80772B4u: goto L_80772B4;
    case 0x80772B6u: goto L_80772B6;
    case 0x80772B8u: goto L_80772B8;
    case 0x80772BAu: goto L_80772BA;
    case 0x80772BCu: goto L_80772BC;
    case 0x80772BEu: goto L_80772BE;
    case 0x80772C0u: goto L_80772C0;
    case 0x80772C2u: goto L_80772C2;
    case 0x80772C4u: goto L_80772C4;
    case 0x80772C6u: goto L_80772C6;
    case 0x80772C8u: goto L_80772C8;
    case 0x80772CAu: goto L_80772CA;
    case 0x80772CCu: goto L_80772CC;
    case 0x80772CEu: goto L_80772CE;
    case 0x80772D0u: goto L_80772D0;
    case 0x80772D2u: goto L_80772D2;
    case 0x80772D4u: goto L_80772D4;
    case 0x80772D6u: goto L_80772D6;
    case 0x80772D8u: goto L_80772D8;
    case 0x80772DAu: goto L_80772DA;
    case 0x80772DCu: goto L_80772DC;
    case 0x80772DEu: goto L_80772DE;
    case 0x80772E0u: goto L_80772E0;
    case 0x80772E2u: goto L_80772E2;
    case 0x80772E4u: goto L_80772E4;
    case 0x80772E6u: goto L_80772E6;
    case 0x80772E8u: goto L_80772E8;
    case 0x80772EAu: goto L_80772EA;
    case 0x80772ECu: goto L_80772EC;
    default: goto bad;
    }
L_80772AC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80772AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80772B0: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80772B2: cyc -= 2; SUBS(r0, r4, 0x1u);
L_80772B4: cyc -= 2; CMP(r0, 0x1Eu);
L_80772B6: cyc -= 2; if (fc && !fz) goto L_80772EC;
L_80772B8: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80772BA: cyc -= 2; ADDS(r0, r0, r4);
L_80772BC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80772BE: cyc -= 2; r1 = 0x811B590u;
L_80772C0: cyc -= 2; ADDS(r5, r0, r1);
L_80772C2: cyc -= 2; r1 = 0x3004010u;
L_80772C4: cyc -= 2; r0 = rd8(r5 + 0);
L_80772C6: cyc -= 2; CMP(r0, 0x0u);
L_80772C8: cyc -= 2; if (fz) goto L_80772CC;
L_80772CA: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80772CC: cyc -= 2; r0 = ldr16(r1 + 0);
L_80772CE: cyc -= 2; r0 &= r6; NZ(r0);
L_80772D0: cyc -= 2; CMP(r0, 0x0u);
L_80772D2: cyc -= 2; if (!fz) goto L_80772D8;
L_80772D4: cyc -= 2; CMP(r2, 0x0u);
L_80772D6: cyc -= 2; if (fz) goto L_80772EC;
L_80772D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80772DA: cyc -= 2; r14 = 0x80772DEu;
L_80772DC: cyc -= 2; { u32 t = r14 + 154; r14 = 0x80772DFu; pc = t & ~1u; goto out; }
L_80772DE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80772E0: cyc -= 2; CMP(r1, 0x0u);
L_80772E2: cyc -= 2; if (fz) goto L_80772EC;
L_80772E4: cyc -= 2; r0 = rd8(r5 + 1);
L_80772E6: cyc -= 2; w8(r1 + 9, r0);
L_80772E8: cyc -= 2; w8(r1 + 1, r4);
L_80772EA: cyc -= 2; w8(r1 + 3, r6);
L_80772EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80772EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6199(void)
{
    REGS();
    switch (pc) {
    case 0x80772F8u: goto L_80772F8;
    case 0x80772FAu: goto L_80772FA;
    case 0x80772FCu: goto L_80772FC;
    case 0x80772FEu: goto L_80772FE;
    case 0x8077300u: goto L_8077300;
    case 0x8077302u: goto L_8077302;
    case 0x8077304u: goto L_8077304;
    case 0x8077306u: goto L_8077306;
    case 0x8077308u: goto L_8077308;
    case 0x807730Au: goto L_807730A;
    case 0x807730Cu: goto L_807730C;
    case 0x807730Eu: goto L_807730E;
    case 0x8077310u: goto L_8077310;
    case 0x8077312u: goto L_8077312;
    case 0x8077314u: goto L_8077314;
    case 0x8077316u: goto L_8077316;
    case 0x8077318u: goto L_8077318;
    case 0x807731Au: goto L_807731A;
    case 0x807731Cu: goto L_807731C;
    case 0x807731Eu: goto L_807731E;
    case 0x8077320u: goto L_8077320;
    case 0x8077322u: goto L_8077322;
    case 0x8077324u: goto L_8077324;
    case 0x8077326u: goto L_8077326;
    case 0x8077328u: goto L_8077328;
    case 0x807732Au: goto L_807732A;
    case 0x807732Cu: goto L_807732C;
    case 0x807732Eu: goto L_807732E;
    case 0x8077330u: goto L_8077330;
    case 0x8077332u: goto L_8077332;
    case 0x8077334u: goto L_8077334;
    case 0x8077336u: goto L_8077336;
    case 0x8077338u: goto L_8077338;
    case 0x807733Au: goto L_807733A;
    case 0x807733Cu: goto L_807733C;
    case 0x807733Eu: goto L_807733E;
    case 0x8077340u: goto L_8077340;
    case 0x8077342u: goto L_8077342;
    case 0x8077344u: goto L_8077344;
    case 0x8077346u: goto L_8077346;
    case 0x8077348u: goto L_8077348;
    case 0x807734Au: goto L_807734A;
    default: goto bad;
    }
L_80772F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80772FA: cyc -= 2; r2 = 0x3003F80u;
L_80772FC: cyc -= 2; r0 = ldr32(r2 + 48);
L_80772FE: cyc -= 2; r1 = 0x400A0u;
L_8077300: cyc -= 2; r0 &= r1; NZ(r0);
L_8077302: cyc -= 2; CMP(r0, 0x0u);
L_8077304: cyc -= 2; if (!fz) goto L_8077348;
L_8077306: cyc -= 2; r0 = 0x3001160u;
L_8077308: cyc -= 2; ADDS(r0, r0, 0x79u);
L_807730A: cyc -= 2; r0 = rd8(r0 + 0);
L_807730C: cyc -= 2; CMP(r0, 0x0u);
L_807730E: cyc -= 2; if (!fz) goto L_8077326;
L_8077310: cyc -= 2; r0 = rd8(r2 + 5);
L_8077312: cyc -= 2; CMP(r0, 0x0u);
L_8077314: cyc -= 2; if (!fz) goto L_8077326;
L_8077316: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8077318: cyc -= 2; ADDS(r0, r0, 0x92u);
L_807731A: cyc -= 2; r1 = ldr16(r0 + 0);
L_807731C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807731E: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8077320: cyc -= 2; r0 &= r1; NZ(r0);
L_8077322: cyc -= 2; CMP(r0, 0x0u);
L_8077324: cyc -= 2; if (fz) goto L_8077348;
L_8077326: cyc -= 2; r14 = 0x807832Au;
L_8077328: cyc -= 2; { u32 t = r14 + 170; r14 = 0x807732Bu; pc = t & ~1u; goto out; }
L_807732A: cyc -= 2; CMP(r0, 0x0u);
L_807732C: cyc -= 2; if (!fz) goto L_807733C;
L_807732E: cyc -= 2; r0 = 0x3003F80u;
L_8077330: cyc -= 2; ADDS(r0, r0, 0x90u);
L_8077332: cyc -= 2; r1 = ldr16(r0 + 0);
L_8077334: cyc -= 2; r0 = 0xF03u;
L_8077336: cyc -= 2; r0 &= r1; NZ(r0);
L_8077338: cyc -= 2; CMP(r0, 0x0u);
L_807733A: cyc -= 2; if (!fz) goto L_8077348;
L_807733C: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_807733E: cyc -= 2; r14 = 0x8077342u;
L_8077340: cyc -= 2; { u32 t = r14 + 54; r14 = 0x8077343u; pc = t & ~1u; goto out; }
L_8077342: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8077344: cyc -= 2; CMP(r1, 0x0u);
L_8077346: cyc -= 2; if (!fz) { pc = 0x807735Cu; goto out; }
L_8077348: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807734A: cyc -= 2; { pc = 0x807736Cu; goto out; }
    pc = 0x807734Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6200(void)
{
    REGS();
    switch (pc) {
    case 0x807735Cu: goto L_807735C;
    case 0x807735Eu: goto L_807735E;
    case 0x8077360u: goto L_8077360;
    case 0x8077362u: goto L_8077362;
    case 0x8077364u: goto L_8077364;
    case 0x8077366u: goto L_8077366;
    case 0x8077368u: goto L_8077368;
    case 0x807736Au: goto L_807736A;
    case 0x807736Cu: goto L_807736C;
    default: goto bad;
    }
L_807735C: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_807735E: cyc -= 2; w8(r1 + 1, r0);
L_8077360: cyc -= 2; r0 = 0x811B590u;
L_8077362: cyc -= 2; r2 = 0x145u;
L_8077364: cyc -= 2; ADDS(r0, r0, r2);
L_8077366: cyc -= 2; r0 = rd8(r0 + 0);
L_8077368: cyc -= 2; w8(r1 + 9, r0);
L_807736A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807736C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807736Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6201(void)
{
    REGS();
    switch (pc) {
    case 0x8077378u: goto L_8077378;
    case 0x807737Au: goto L_807737A;
    case 0x807737Cu: goto L_807737C;
    case 0x807737Eu: goto L_807737E;
    case 0x8077380u: goto L_8077380;
    case 0x8077382u: goto L_8077382;
    case 0x8077384u: goto L_8077384;
    case 0x8077386u: goto L_8077386;
    case 0x8077388u: goto L_8077388;
    case 0x807738Au: goto L_807738A;
    case 0x807738Cu: goto L_807738C;
    case 0x807738Eu: goto L_807738E;
    case 0x8077390u: goto L_8077390;
    case 0x8077392u: goto L_8077392;
    case 0x8077394u: goto L_8077394;
    case 0x8077396u: goto L_8077396;
    case 0x8077398u: goto L_8077398;
    case 0x807739Au: goto L_807739A;
    case 0x807739Cu: goto L_807739C;
    case 0x807739Eu: goto L_807739E;
    case 0x80773A0u: goto L_80773A0;
    case 0x80773A2u: goto L_80773A2;
    case 0x80773A4u: goto L_80773A4;
    case 0x80773A6u: goto L_80773A6;
    case 0x80773A8u: goto L_80773A8;
    case 0x80773AAu: goto L_80773AA;
    case 0x80773ACu: goto L_80773AC;
    case 0x80773AEu: goto L_80773AE;
    case 0x80773B0u: goto L_80773B0;
    case 0x80773B2u: goto L_80773B2;
    case 0x80773B4u: goto L_80773B4;
    case 0x80773B6u: goto L_80773B6;
    case 0x80773B8u: goto L_80773B8;
    case 0x80773BAu: goto L_80773BA;
    case 0x80773BCu: goto L_80773BC;
    case 0x80773BEu: goto L_80773BE;
    case 0x80773C0u: goto L_80773C0;
    case 0x80773C2u: goto L_80773C2;
    case 0x80773C4u: goto L_80773C4;
    case 0x80773C6u: goto L_80773C6;
    case 0x80773C8u: goto L_80773C8;
    case 0x80773CAu: goto L_80773CA;
    case 0x80773CCu: goto L_80773CC;
    case 0x80773CEu: goto L_80773CE;
    case 0x80773D0u: goto L_80773D0;
    case 0x80773D2u: goto L_80773D2;
    case 0x80773D4u: goto L_80773D4;
    case 0x80773D6u: goto L_80773D6;
    case 0x80773D8u: goto L_80773D8;
    case 0x80773DAu: goto L_80773DA;
    case 0x80773DCu: goto L_80773DC;
    case 0x80773DEu: goto L_80773DE;
    case 0x80773E0u: goto L_80773E0;
    default: goto bad;
    }
L_8077378: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807737A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807737C: cyc -= 2; r0 = 0x3003F80u;
L_807737E: cyc -= 2; r1 = rd8(r0 + 12);
L_8077380: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8077382: cyc -= 2; CMP(r1, 0x18u);
L_8077384: cyc -= 2; if (!fz) goto L_807738A;
L_8077386: cyc -= 2; CMP(r2, 0x1Bu);
L_8077388: cyc -= 2; if (!fz) goto L_80773DE;
L_807738A: cyc -= 2; r0 = ldr32(r3 + 48);
L_807738C: cyc -= 2; r1 = 0x88u; NZ(r1);
L_807738E: cyc -= 2; { u32 v = r1; fc = (v >> 17) & 1; r1 = v << 15; NZ(r1); }
L_8077390: cyc -= 2; r0 &= r1; NZ(r0);
L_8077392: cyc -= 2; CMP(r0, 0x0u);
L_8077394: cyc -= 2; if (fz) goto L_807739A;
L_8077396: cyc -= 2; CMP(r2, 0x6u);
L_8077398: cyc -= 2; if (fc && !fz) goto L_80773DE;
L_807739A: cyc -= 2; r0 = rd8(r3 + 2);
L_807739C: cyc -= 2; CMP(r0, 0x0u);
L_807739E: cyc -= 2; if (!fz) goto L_80773A8;
L_80773A0: cyc -= 2; r0 = 0x3001160u;
L_80773A2: cyc -= 2; r0 = ldr32(r0 + 52);
L_80773A4: cyc -= 2; CMP(r0, 0x0u);
L_80773A6: cyc -= 2; if (fz) goto L_80773AC;
L_80773A8: cyc -= 2; CMP(r2, 0x6u);
L_80773AA: cyc -= 2; if (fc && !fz) goto L_80773DE;
L_80773AC: cyc -= 2; r0 = ldr32(r3 + 48);
L_80773AE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80773B0: cyc -= 2; r0 &= r1; NZ(r0);
L_80773B2: cyc -= 2; CMP(r0, 0x0u);
L_80773B4: cyc -= 2; if (fz) goto L_80773C6;
L_80773B6: cyc -= 2; r0 = 0x811B590u;
L_80773B8: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80773BA: cyc -= 2; ADDS(r1, r1, r2);
L_80773BC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80773BE: cyc -= 2; ADDS(r1, r1, r0);
L_80773C0: cyc -= 2; r0 = rd8(r1 + 8);
L_80773C2: cyc -= 2; CMP(r0, 0x0u);
L_80773C4: cyc -= 2; if (fz) goto L_80773DE;
L_80773C6: cyc -= 2; r0 = rd8(r3 + 18);
L_80773C8: cyc -= 2; CMP(r0, 0x11u);
L_80773CA: cyc -= 2; if (!fz) { pc = 0x80773F0u; goto out; }
L_80773CC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80773CE: cyc -= 2; ADDS(r0, r0, 0x37u);
L_80773D0: cyc -= 2; r0 = rd8(r0 + 0);
L_80773D2: cyc -= 2; CMP(r0, 0x0u);
L_80773D4: cyc -= 2; if (fz) { pc = 0x80773F0u; goto out; }
L_80773D6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80773D8: cyc -= 2; SUBS(r0, r0, 0x14u);
L_80773DA: cyc -= 2; CMP(r0, 0x1u);
L_80773DC: cyc -= 2; if (!fc || fz) { pc = 0x80773F0u; goto out; }
L_80773DE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80773E0: cyc -= 2; { pc = 0x807740Au; goto out; }
    pc = 0x80773E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6202(void)
{
    REGS();
    switch (pc) {
    case 0x80773F0u: goto L_80773F0;
    case 0x80773F2u: goto L_80773F2;
    case 0x80773F4u: goto L_80773F4;
    case 0x80773F6u: goto L_80773F6;
    case 0x80773F8u: goto L_80773F8;
    case 0x80773FAu: goto L_80773FA;
    case 0x80773FCu: goto L_80773FC;
    case 0x80773FEu: goto L_80773FE;
    case 0x8077400u: goto L_8077400;
    case 0x8077402u: goto L_8077402;
    case 0x8077404u: goto L_8077404;
    case 0x8077406u: goto L_8077406;
    case 0x8077408u: goto L_8077408;
    case 0x807740Au: goto L_807740A;
    default: goto bad;
    }
L_80773F0: cyc -= 2; r1 = 0x811B590u;
L_80773F2: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80773F4: cyc -= 2; ADDS(r0, r0, r2);
L_80773F6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80773F8: cyc -= 2; ADDS(r0, r0, r1);
L_80773FA: cyc -= 2; r0 = rd8(r0 + 2);
L_80773FC: cyc -= 2; r1 = 0x811B710u;
L_80773FE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8077400: cyc -= 2; ADDS(r0, r0, r1);
L_8077402: cyc -= 2; r1 = ldr32(r0 + 0);
L_8077404: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8077406: cyc -= 2; r14 = 0x800040Au;
L_8077408: cyc -= 2; { u32 t = r14 + 2866; r14 = 0x807740Bu; pc = t & ~1u; goto out; }
L_807740A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807740Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6203(void)
{
    REGS();
    switch (pc) {
    case 0x8077414u: goto L_8077414;
    case 0x8077416u: goto L_8077416;
    case 0x8077418u: goto L_8077418;
    case 0x807741Au: goto L_807741A;
    case 0x807741Cu: goto L_807741C;
    case 0x807741Eu: goto L_807741E;
    case 0x8077420u: goto L_8077420;
    case 0x8077422u: goto L_8077422;
    case 0x8077424u: goto L_8077424;
    case 0x8077426u: goto L_8077426;
    case 0x8077428u: goto L_8077428;
    case 0x807742Au: goto L_807742A;
    default: goto bad;
    }
L_8077414: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8077416: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8077418: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807741A: cyc -= 2; r1 = 0x3000B80u;
L_807741C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807741E: cyc -= 2; ADDS(r0, r0, 0x25u);
L_8077420: cyc -= 2; r0 = rd8(r0 + 0);
L_8077422: cyc -= 2; CMP(r0, 0x0u);
L_8077424: cyc -= 2; if (!fz) { pc = 0x8077430u; goto out; }
L_8077426: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8077428: cyc -= 2; ADDS(r0, r0, 0x1Cu);
L_807742A: cyc -= 2; { pc = 0x8077442u; goto out; }
    pc = 0x807742Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6204(void)
{
    REGS();
    switch (pc) {
    case 0x8077430u: goto L_8077430;
    case 0x8077432u: goto L_8077432;
    case 0x8077434u: goto L_8077434;
    case 0x8077436u: goto L_8077436;
    case 0x8077438u: goto L_8077438;
    case 0x807743Au: goto L_807743A;
    case 0x807743Cu: goto L_807743C;
    case 0x807743Eu: goto L_807743E;
    case 0x8077440u: goto L_8077440;
    case 0x8077442u: goto L_8077442;
    case 0x8077444u: goto L_8077444;
    case 0x8077446u: goto L_8077446;
    case 0x8077448u: goto L_8077448;
    case 0x807744Au: goto L_807744A;
    case 0x807744Cu: goto L_807744C;
    case 0x807744Eu: goto L_807744E;
    case 0x8077450u: goto L_8077450;
    case 0x8077452u: goto L_8077452;
    case 0x8077454u: goto L_8077454;
    case 0x8077456u: goto L_8077456;
    case 0x8077458u: goto L_8077458;
    case 0x807745Au: goto L_807745A;
    case 0x807745Cu: goto L_807745C;
    case 0x807745Eu: goto L_807745E;
    case 0x8077460u: goto L_8077460;
    case 0x8077462u: goto L_8077462;
    case 0x8077464u: goto L_8077464;
    case 0x8077466u: goto L_8077466;
    default: goto bad;
    }
L_8077430: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8077432: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8077434: cyc -= 2; r0 = rd8(r0 + 0);
L_8077436: cyc -= 2; CMP(r0, 0x0u);
L_8077438: cyc -= 2; if (fz) goto L_807743E;
L_807743A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807743C: cyc -= 2; goto L_8077442;
L_807743E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8077440: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8077442: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077444: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8077446: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8077448: cyc -= 2; r0 = 0x3003F80u;
L_807744A: cyc -= 2; r0 = rd8(r0 + 5);
L_807744C: cyc -= 2; CMP(r0, 0x0u);
L_807744E: cyc -= 2; if (!fz) { pc = 0x8077470u; goto out; }
L_8077450: cyc -= 2; r0 = 0x3000B80u;
L_8077452: cyc -= 2; r2 = rd8(r0 + 29);
L_8077454: cyc -= 2; CMP(r1, r2);
L_8077456: cyc -= 2; if (fz) { pc = 0x8077470u; goto out; }
L_8077458: cyc -= 2; ADDS(r0, r0, 0x39u);
L_807745A: cyc -= 2; r0 = rd8(r0 + 0);
L_807745C: cyc -= 2; CMP(r1, r0);
L_807745E: cyc -= 2; if (fz) { pc = 0x8077470u; goto out; }
L_8077460: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8077462: cyc -= 2; r14 = 0x8076466u;
L_8077464: cyc -= 2; { u32 t = r14 + 4018; r14 = 0x8077467u; pc = t & ~1u; goto out; }
L_8077466: cyc -= 2; { pc = 0x8077472u; goto out; }
    pc = 0x8077468u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6205(void)
{
    REGS();
    switch (pc) {
    case 0x8077470u: goto L_8077470;
    case 0x8077472u: goto L_8077472;
    case 0x8077474u: goto L_8077474;
    case 0x8077476u: goto L_8077476;
    case 0x8077478u: goto L_8077478;
    case 0x807747Au: goto L_807747A;
    case 0x807747Cu: goto L_807747C;
    case 0x807747Eu: goto L_807747E;
    case 0x8077480u: goto L_8077480;
    case 0x8077482u: goto L_8077482;
    case 0x8077484u: goto L_8077484;
    case 0x8077486u: goto L_8077486;
    case 0x8077488u: goto L_8077488;
    case 0x807748Au: goto L_807748A;
    case 0x807748Cu: goto L_807748C;
    case 0x807748Eu: goto L_807748E;
    case 0x8077490u: goto L_8077490;
    case 0x8077492u: goto L_8077492;
    case 0x8077494u: goto L_8077494;
    case 0x8077496u: goto L_8077496;
    case 0x8077498u: goto L_8077498;
    case 0x807749Au: goto L_807749A;
    case 0x807749Cu: goto L_807749C;
    case 0x807749Eu: goto L_807749E;
    case 0x80774A0u: goto L_80774A0;
    case 0x80774A2u: goto L_80774A2;
    case 0x80774A4u: goto L_80774A4;
    case 0x80774A6u: goto L_80774A6;
    case 0x80774A8u: goto L_80774A8;
    case 0x80774AAu: goto L_80774AA;
    case 0x80774ACu: goto L_80774AC;
    case 0x80774AEu: goto L_80774AE;
    case 0x80774B0u: goto L_80774B0;
    case 0x80774B2u: goto L_80774B2;
    default: goto bad;
    }
L_8077470: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8077472: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077474: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8077476: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8077478: cyc -= 2; r6 = 0x3003F80u;
L_807747A: cyc -= 2; r0 = rd8(r6 + 5);
L_807747C: cyc -= 2; CMP(r0, 0x0u);
L_807747E: cyc -= 2; if (!fz) { pc = 0x80774C0u; goto out; }
L_8077480: cyc -= 2; r1 = rd8(r6 + 2);
L_8077482: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8077484: cyc -= 2; r0 &= r1; NZ(r0);
L_8077486: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8077488: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_807748A: cyc -= 2; CMP(r4, 0x0u);
L_807748C: cyc -= 2; if (!fz) { pc = 0x80774C0u; goto out; }
L_807748E: cyc -= 2; r0 = 0x811B590u;
L_8077490: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8077492: cyc -= 2; ADDS(r1, r1, r2);
L_8077494: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8077496: cyc -= 2; ADDS(r1, r1, r0);
L_8077498: cyc -= 2; r5 = 0x3000B80u;
L_807749A: cyc -= 2; r0 = rd8(r1 + 1);
L_807749C: cyc -= 2; r1 = rd8(r5 + 9);
L_807749E: cyc -= 2; CMP(r0, r1);
L_80774A0: cyc -= 2; if (!fc) { pc = 0x80774C0u; goto out; }
L_80774A2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80774A4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80774A6: cyc -= 2; r14 = 0x80774AAu;
L_80774A8: cyc -= 2; { u32 t = r14 + 1018; r14 = 0x80774ABu; pc = t & ~1u; goto out; }
L_80774AA: cyc -= 2; w8(r6 + 1, r4);
L_80774AC: cyc -= 2; w8(r6 + 28, r4);
L_80774AE: cyc -= 2; w8(r6 + 27, r4);
L_80774B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80774B2: cyc -= 2; { pc = 0x80774C2u; goto out; }
    pc = 0x80774B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6206(void)
{
    REGS();
    switch (pc) {
    case 0x80774C0u: goto L_80774C0;
    case 0x80774C2u: goto L_80774C2;
    case 0x80774C4u: goto L_80774C4;
    case 0x80774C6u: goto L_80774C6;
    case 0x80774C8u: goto L_80774C8;
    case 0x80774CAu: goto L_80774CA;
    case 0x80774CCu: goto L_80774CC;
    case 0x80774CEu: goto L_80774CE;
    case 0x80774D0u: goto L_80774D0;
    case 0x80774D2u: goto L_80774D2;
    case 0x80774D4u: goto L_80774D4;
    case 0x80774D6u: goto L_80774D6;
    case 0x80774D8u: goto L_80774D8;
    case 0x80774DAu: goto L_80774DA;
    case 0x80774DCu: goto L_80774DC;
    case 0x80774DEu: goto L_80774DE;
    case 0x80774E0u: goto L_80774E0;
    case 0x80774E2u: goto L_80774E2;
    default: goto bad;
    }
L_80774C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80774C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80774C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80774C6: cyc -= 2; r0 = 0x2002A40u;
L_80774C8: cyc -= 2; ADDS(r0, r0, 0xACu);
L_80774CA: cyc -= 2; r0 = rd8(r0 + 0);
L_80774CC: cyc -= 2; CMP(r0, 0x0u);
L_80774CE: cyc -= 2; if (fz) { pc = 0x80774F0u; goto out; }
L_80774D0: cyc -= 2; r0 = 0x3003F80u;
L_80774D2: cyc -= 2; r0 = rd8(r0 + 5);
L_80774D4: cyc -= 2; CMP(r0, 0x0u);
L_80774D6: cyc -= 2; if (!fz) { pc = 0x80774F0u; goto out; }
L_80774D8: cyc -= 2; r1 = 0x3000B80u;
L_80774DA: cyc -= 2; r0 = rd8(r1 + 9);
L_80774DC: cyc -= 2; CMP(r0, 0x0u);
L_80774DE: cyc -= 2; if (!fz) { pc = 0x80774F0u; goto out; }
L_80774E0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80774E2: cyc -= 2; { pc = 0x80774F2u; goto out; }
    pc = 0x80774E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6207(void)
{
    REGS();
    switch (pc) {
    case 0x80774F0u: goto L_80774F0;
    case 0x80774F2u: goto L_80774F2;
    case 0x80774F4u: goto L_80774F4;
    case 0x80774F6u: goto L_80774F6;
    case 0x80774F8u: goto L_80774F8;
    case 0x80774FAu: goto L_80774FA;
    case 0x80774FCu: goto L_80774FC;
    case 0x80774FEu: goto L_80774FE;
    case 0x8077500u: goto L_8077500;
    case 0x8077502u: goto L_8077502;
    default: goto bad;
    }
L_80774F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80774F2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80774F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80774F6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80774F8: cyc -= 2; r1 = 0x3000B80u;
L_80774FA: cyc -= 2; r0 = rd8(r1 + 9);
L_80774FC: cyc -= 2; CMP(r0, 0x0u);
L_80774FE: cyc -= 2; if (fz) { pc = 0x8077508u; goto out; }
L_8077500: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8077502: cyc -= 2; { pc = 0x8077512u; goto out; }
    pc = 0x8077504u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6208(void)
{
    REGS();
    switch (pc) {
    case 0x8077508u: goto L_8077508;
    case 0x807750Au: goto L_807750A;
    case 0x807750Cu: goto L_807750C;
    case 0x807750Eu: goto L_807750E;
    case 0x8077510u: goto L_8077510;
    case 0x8077512u: goto L_8077512;
    default: goto bad;
    }
L_8077508: cyc -= 2; ADDS(r1, r1, 0x1Cu);
L_807750A: cyc -= 2; ADDS(r2, r2, 0x1u);
L_807750C: cyc -= 2; CMP(r2, 0x3u);
L_807750E: cyc -= 2; if (!fc || fz) { pc = 0x80774FAu; goto out; }
L_8077510: cyc -= 2; r0 = 0x3000BD4u;
L_8077512: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077514u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6209(void)
{
    REGS();
    switch (pc) {
    case 0x8077518u: goto L_8077518;
    case 0x807751Au: goto L_807751A;
    case 0x807751Cu: goto L_807751C;
    case 0x807751Eu: goto L_807751E;
    case 0x8077520u: goto L_8077520;
    case 0x8077522u: goto L_8077522;
    case 0x8077524u: goto L_8077524;
    case 0x8077526u: goto L_8077526;
    case 0x8077528u: goto L_8077528;
    case 0x807752Au: goto L_807752A;
    case 0x807752Cu: goto L_807752C;
    case 0x807752Eu: goto L_807752E;
    case 0x8077530u: goto L_8077530;
    case 0x8077532u: goto L_8077532;
    case 0x8077534u: goto L_8077534;
    case 0x8077536u: goto L_8077536;
    case 0x8077538u: goto L_8077538;
    case 0x807753Au: goto L_807753A;
    case 0x807753Cu: goto L_807753C;
    case 0x807753Eu: goto L_807753E;
    default: goto bad;
    }
L_8077518: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807751A: cyc -= 2; r0 = 0x3000BD4u;
L_807751C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_807751E: cyc -= 2; r14 = 0x8077522u;
L_8077520: cyc -= 2; { u32 t = r14 + 898; r14 = 0x8077523u; pc = t & ~1u; goto out; }
L_8077522: cyc -= 2; r2 = 0x3003F80u;
L_8077524: cyc -= 2; r0 = ldr32(r2 + 48);
L_8077526: cyc -= 2; r1 = 0xFF7FFFFFu;
L_8077528: cyc -= 2; r0 &= r1; NZ(r0);
L_807752A: cyc -= 2; w32(r2 + 48, r0);
L_807752C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_807752E: cyc -= 2; r14 = 0x8053532u;
L_8077530: cyc -= 2; { u32 t = r14 + 2514; r14 = 0x8077533u; pc = t & ~1u; goto out; }
L_8077532: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8077534: cyc -= 2; CMP(r1, 0x2u);
L_8077536: cyc -= 2; if (fz) goto L_807753E;
L_8077538: cyc -= 2; r0 = 0xFu; NZ(r0);
L_807753A: cyc -= 2; r14 = 0x805353Eu;
L_807753C: cyc -= 2; { u32 t = r14 + 2670; r14 = 0x807753Fu; pc = t & ~1u; goto out; }
L_807753E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077540u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6210(void)
{
    REGS();
    switch (pc) {
    case 0x807754Cu: goto L_807754C;
    case 0x807754Eu: goto L_807754E;
    case 0x8077550u: goto L_8077550;
    case 0x8077552u: goto L_8077552;
    case 0x8077554u: goto L_8077554;
    case 0x8077556u: goto L_8077556;
    case 0x8077558u: goto L_8077558;
    case 0x807755Au: goto L_807755A;
    case 0x807755Cu: goto L_807755C;
    case 0x807755Eu: goto L_807755E;
    case 0x8077560u: goto L_8077560;
    case 0x8077562u: goto L_8077562;
    case 0x8077564u: goto L_8077564;
    case 0x8077566u: goto L_8077566;
    case 0x8077568u: goto L_8077568;
    case 0x807756Au: goto L_807756A;
    case 0x807756Cu: goto L_807756C;
    case 0x807756Eu: goto L_807756E;
    case 0x8077570u: goto L_8077570;
    case 0x8077572u: goto L_8077572;
    case 0x8077574u: goto L_8077574;
    case 0x8077576u: goto L_8077576;
    case 0x8077578u: goto L_8077578;
    case 0x807757Au: goto L_807757A;
    case 0x807757Cu: goto L_807757C;
    case 0x807757Eu: goto L_807757E;
    case 0x8077580u: goto L_8077580;
    case 0x8077582u: goto L_8077582;
    case 0x8077584u: goto L_8077584;
    case 0x8077586u: goto L_8077586;
    case 0x8077588u: goto L_8077588;
    case 0x807758Au: goto L_807758A;
    case 0x807758Cu: goto L_807758C;
    case 0x807758Eu: goto L_807758E;
    case 0x8077590u: goto L_8077590;
    case 0x8077592u: goto L_8077592;
    case 0x8077594u: goto L_8077594;
    case 0x8077596u: goto L_8077596;
    case 0x8077598u: goto L_8077598;
    case 0x807759Au: goto L_807759A;
    case 0x807759Cu: goto L_807759C;
    case 0x807759Eu: goto L_807759E;
    case 0x80775A0u: goto L_80775A0;
    case 0x80775A2u: goto L_80775A2;
    case 0x80775A4u: goto L_80775A4;
    case 0x80775A6u: goto L_80775A6;
    case 0x80775A8u: goto L_80775A8;
    case 0x80775AAu: goto L_80775AA;
    case 0x80775ACu: goto L_80775AC;
    case 0x80775AEu: goto L_80775AE;
    case 0x80775B0u: goto L_80775B0;
    case 0x80775B2u: goto L_80775B2;
    default: goto bad;
    }
L_807754C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807754E: cyc -= 2; r14 = 0x8077552u;
L_8077550: cyc -= 2; { u32 t = r14 + 6; r14 = 0x8077553u; pc = t & ~1u; goto out; }
L_8077552: cyc -= 2; r14 = 0x8076556u;
L_8077554: cyc -= 2; { u32 t = r14 + 4034; r14 = 0x8077557u; pc = t & ~1u; goto out; }
L_8077556: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077558: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807755A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807755C: cyc -= 2; r5 = 0x3000B80u;
L_807755E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8077560: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8077562: cyc -= 2; r14 = 0x8077566u;
L_8077564: cyc -= 2; { u32 t = r14 + 830; r14 = 0x8077567u; pc = t & ~1u; goto out; }
L_8077566: cyc -= 2; ADDS(r5, r5, 0x1Cu);
L_8077568: cyc -= 2; ADDS(r4, r4, 0x1u);
L_807756A: cyc -= 2; CMP(r4, 0x2u);
L_807756C: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807755Eu; goto out; } goto L_807755E; }
L_807756E: cyc -= 2; r2 = 0x3003F80u;
L_8077570: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8077572: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8077574: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8077576: cyc -= 2; w8(r0 + 0, r3);
L_8077578: cyc -= 2; w8(r2 + 28, r3);
L_807757A: cyc -= 2; SUBS(r0, r0, 0x1Cu);
L_807757C: cyc -= 2; w8(r0 + 0, r3);
L_807757E: cyc -= 2; w8(r2 + 1, r3);
L_8077580: cyc -= 2; w8(r2 + 14, r3);
L_8077582: cyc -= 2; w8(r2 + 30, r3);
L_8077584: cyc -= 2; w8(r2 + 27, r3);
L_8077586: cyc -= 2; w8(r2 + 3, r3);
L_8077588: cyc -= 2; w8(r2 + 5, r3);
L_807758A: cyc -= 2; r0 = ldr32(r2 + 48);
L_807758C: cyc -= 2; r1 = 0xF7FBFFFFu;
L_807758E: cyc -= 2; r0 &= r1; NZ(r0);
L_8077590: cyc -= 2; w32(r2 + 48, r0);
L_8077592: cyc -= 2; r0 = 0x3001160u;
L_8077594: cyc -= 2; w32(r0 + 112, r3);
L_8077596: cyc -= 2; r1 = rd8(r2 + 2);
L_8077598: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_807759A: cyc -= 2; r0 &= r1; NZ(r0);
L_807759C: cyc -= 2; CMP(r0, 0x0u);
L_807759E: cyc -= 2; if (!fz) goto L_80775A2;
L_80775A0: cyc -= 2; w8(r2 + 2, r3);
L_80775A2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80775A4: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_80775A6: cyc -= 2; r0 = rd8(r1 + 0);
L_80775A8: cyc -= 2; CMP(r0, 0x4u);
L_80775AA: cyc -= 2; if (!fz && fn == fv) goto L_80775B2;
L_80775AC: cyc -= 2; CMP(r0, 0x2u);
L_80775AE: cyc -= 2; if (fn != fv) goto L_80775B2;
L_80775B0: cyc -= 2; w8(r1 + 0, r3);
L_80775B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80775B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6211(void)
{
    REGS();
    switch (pc) {
    case 0x80775C4u: goto L_80775C4;
    case 0x80775C6u: goto L_80775C6;
    case 0x80775C8u: goto L_80775C8;
    case 0x80775CAu: goto L_80775CA;
    case 0x80775CCu: goto L_80775CC;
    case 0x80775CEu: goto L_80775CE;
    case 0x80775D0u: goto L_80775D0;
    case 0x80775D2u: goto L_80775D2;
    case 0x80775D4u: goto L_80775D4;
    case 0x80775D6u: goto L_80775D6;
    case 0x80775D8u: goto L_80775D8;
    case 0x80775DAu: goto L_80775DA;
    case 0x80775DCu: goto L_80775DC;
    case 0x80775DEu: goto L_80775DE;
    default: goto bad;
    }
L_80775C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80775C6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80775C8: cyc -= 2; r4 = 0x3003F80u;
L_80775CA: cyc -= 2; r0 = ldr32(r4 + 44);
L_80775CC: cyc -= 2; CMP(r0, 0x0u);
L_80775CE: cyc -= 2; if (fz) goto L_80775D6;
L_80775D0: cyc -= 2; r0 = rd8(r0 + 9);
L_80775D2: cyc -= 2; CMP(r0, 0x1u);
L_80775D4: cyc -= 2; if (fz) goto L_80775DE;
L_80775D6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80775D8: cyc -= 2; r14 = 0x80775DCu;
L_80775DA: cyc -= 2; { u32 t = r14 + 164; r14 = 0x80775DDu; pc = t & ~1u; goto out; }
L_80775DC: cyc -= 2; w32(r4 + 44, r0);
L_80775DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80775E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6212(void)
{
    REGS();
    switch (pc) {
    case 0x80775E4u: goto L_80775E4;
    case 0x80775E6u: goto L_80775E6;
    case 0x80775E8u: goto L_80775E8;
    case 0x80775EAu: goto L_80775EA;
    case 0x80775ECu: goto L_80775EC;
    case 0x80775EEu: goto L_80775EE;
    case 0x80775F0u: goto L_80775F0;
    case 0x80775F2u: goto L_80775F2;
    case 0x80775F4u: goto L_80775F4;
    case 0x80775F6u: goto L_80775F6;
    case 0x80775F8u: goto L_80775F8;
    default: goto bad;
    }
L_80775E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80775E6: cyc -= 2; r14 = 0x80775EAu;
L_80775E8: cyc -= 2; { u32 t = r14 + 150; r14 = 0x80775EBu; pc = t & ~1u; goto out; }
L_80775EA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80775EC: cyc -= 2; CMP(r1, 0x0u);
L_80775EE: cyc -= 2; if (fz) goto L_80775F4;
L_80775F0: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80775F2: cyc -= 2; w8(r1 + 16, r0);
L_80775F4: cyc -= 2; r0 = 0x3003F80u;
L_80775F6: cyc -= 2; w32(r0 + 44, r1);
L_80775F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80775FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6213(void)
{
    REGS();
    switch (pc) {
    case 0x8077600u: goto L_8077600;
    case 0x8077602u: goto L_8077602;
    case 0x8077604u: goto L_8077604;
    case 0x8077606u: goto L_8077606;
    case 0x8077608u: goto L_8077608;
    case 0x807760Au: goto L_807760A;
    case 0x807760Cu: goto L_807760C;
    case 0x807760Eu: goto L_807760E;
    case 0x8077610u: goto L_8077610;
    case 0x8077612u: goto L_8077612;
    case 0x8077614u: goto L_8077614;
    case 0x8077616u: goto L_8077616;
    case 0x8077618u: goto L_8077618;
    case 0x807761Au: goto L_807761A;
    case 0x807761Cu: goto L_807761C;
    case 0x807761Eu: goto L_807761E;
    case 0x8077620u: goto L_8077620;
    case 0x8077622u: goto L_8077622;
    case 0x8077624u: goto L_8077624;
    case 0x8077626u: goto L_8077626;
    case 0x8077628u: goto L_8077628;
    case 0x807762Au: goto L_807762A;
    case 0x807762Cu: goto L_807762C;
    case 0x807762Eu: goto L_807762E;
    default: goto bad;
    }
L_8077600: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8077602: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8077604: cyc -= 2; r5 = 0x811B590u;
L_8077606: cyc -= 2; r1 = rd8(r4 + 1);
L_8077608: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807760A: cyc -= 2; ADDS(r0, r0, r1);
L_807760C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807760E: cyc -= 2; ADDS(r0, r0, r5);
L_8077610: cyc -= 2; r1 = rd8(r0 + 3);
L_8077612: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8077614: cyc -= 2; r14 = 0x8077618u;
L_8077616: cyc -= 2; { u32 t = r14 + 168; r14 = 0x8077619u; pc = t & ~1u; goto out; }
L_8077618: cyc -= 2; CMP(r0, 0x0u);
L_807761A: cyc -= 2; if (!fz) { pc = 0x8077634u; goto out; }
L_807761C: cyc -= 2; r1 = rd8(r4 + 1);
L_807761E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8077620: cyc -= 2; ADDS(r0, r0, r1);
L_8077622: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8077624: cyc -= 2; ADDS(r0, r0, r5);
L_8077626: cyc -= 2; r1 = rd8(r0 + 3);
L_8077628: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807762A: cyc -= 2; r14 = 0x807762Eu;
L_807762C: cyc -= 2; { u32 t = r14 + 58; r14 = 0x807762Fu; pc = t & ~1u; goto out; }
L_807762E: cyc -= 2; { pc = 0x8077636u; goto out; }
    pc = 0x8077630u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6214(void)
{
    REGS();
    switch (pc) {
    case 0x8077634u: goto L_8077634;
    case 0x8077636u: goto L_8077636;
    case 0x8077638u: goto L_8077638;
    case 0x807763Au: goto L_807763A;
    case 0x807763Cu: goto L_807763C;
    case 0x807763Eu: goto L_807763E;
    case 0x8077640u: goto L_8077640;
    case 0x8077642u: goto L_8077642;
    case 0x8077644u: goto L_8077644;
    case 0x8077646u: goto L_8077646;
    case 0x8077648u: goto L_8077648;
    case 0x807764Au: goto L_807764A;
    case 0x807764Cu: goto L_807764C;
    case 0x807764Eu: goto L_807764E;
    case 0x8077650u: goto L_8077650;
    case 0x8077652u: goto L_8077652;
    case 0x8077654u: goto L_8077654;
    case 0x8077656u: goto L_8077656;
    case 0x8077658u: goto L_8077658;
    case 0x807765Au: goto L_807765A;
    case 0x807765Cu: goto L_807765C;
    default: goto bad;
    }
L_8077634: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8077636: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077638: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807763A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807763C: cyc -= 2; r2 = 0x811B590u;
L_807763E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8077640: cyc -= 2; ADDS(r0, r0, r1);
L_8077642: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8077644: cyc -= 2; ADDS(r0, r0, r2);
L_8077646: cyc -= 2; r4 = rd8(r0 + 3);
L_8077648: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807764A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807764C: cyc -= 2; r14 = 0x8077650u;
L_807764E: cyc -= 2; { u32 t = r14 + 112; r14 = 0x8077651u; pc = t & ~1u; goto out; }
L_8077650: cyc -= 2; CMP(r0, 0x0u);
L_8077652: cyc -= 2; if (!fz) { pc = 0x8077664u; goto out; }
L_8077654: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8077656: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8077658: cyc -= 2; r14 = 0x807765Cu;
L_807765A: cyc -= 2; { u32 t = r14 + 12; r14 = 0x807765Du; pc = t & ~1u; goto out; }
L_807765C: cyc -= 2; { pc = 0x8077666u; goto out; }
    pc = 0x807765Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6215(void)
{
    REGS();
    switch (pc) {
    case 0x8077664u: goto L_8077664;
    case 0x8077666u: goto L_8077666;
    case 0x8077668u: goto L_8077668;
    case 0x807766Au: goto L_807766A;
    case 0x807766Cu: goto L_807766C;
    case 0x807766Eu: goto L_807766E;
    case 0x8077670u: goto L_8077670;
    case 0x8077672u: goto L_8077672;
    case 0x8077674u: goto L_8077674;
    case 0x8077676u: goto L_8077676;
    case 0x8077678u: goto L_8077678;
    case 0x807767Au: goto L_807767A;
    case 0x807767Cu: goto L_807767C;
    case 0x807767Eu: goto L_807767E;
    case 0x8077680u: goto L_8077680;
    case 0x8077682u: goto L_8077682;
    case 0x8077684u: goto L_8077684;
    case 0x8077686u: goto L_8077686;
    case 0x8077688u: goto L_8077688;
    case 0x807768Au: goto L_807768A;
    case 0x807768Cu: goto L_807768C;
    case 0x807768Eu: goto L_807768E;
    case 0x8077690u: goto L_8077690;
    case 0x8077692u: goto L_8077692;
    case 0x8077694u: goto L_8077694;
    case 0x8077696u: goto L_8077696;
    case 0x8077698u: goto L_8077698;
    case 0x807769Au: goto L_807769A;
    case 0x807769Cu: goto L_807769C;
    case 0x807769Eu: goto L_807769E;
    case 0x80776A0u: goto L_80776A0;
    case 0x80776A2u: goto L_80776A2;
    case 0x80776A4u: goto L_80776A4;
    case 0x80776A6u: goto L_80776A6;
    case 0x80776A8u: goto L_80776A8;
    case 0x80776AAu: goto L_80776AA;
    case 0x80776ACu: goto L_80776AC;
    case 0x80776AEu: goto L_80776AE;
    case 0x80776B0u: goto L_80776B0;
    case 0x80776B2u: goto L_80776B2;
    case 0x80776B4u: goto L_80776B4;
    case 0x80776B6u: goto L_80776B6;
    case 0x80776B8u: goto L_80776B8;
    case 0x80776BAu: goto L_80776BA;
    default: goto bad;
    }
L_8077664: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8077666: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077668: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807766A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807766C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807766E: cyc -= 2; r3 = rd8(r4 + 1);
L_8077670: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8077672: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8077674: cyc -= 2; r14 = 0x8077678u;
L_8077676: cyc -= 2; { u32 t = r14 + 108; r14 = 0x8077679u; pc = t & ~1u; goto out; }
L_8077678: cyc -= 2; CMP(r0, 0x0u);
L_807767A: cyc -= 2; if (fz) goto L_807767E;
L_807767C: cyc -= 2; w32(r0 + 80, r4);
L_807767E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077680: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8077682: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8077684: cyc -= 2; r14 = 0x805D688u;
L_8077686: cyc -= 2; { u32 t = r14 + 2884; r14 = 0x8077689u; pc = t & ~1u; goto out; }
L_8077688: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807768A: cyc -= 2; CMP(r4, 0x0u);
L_807768C: cyc -= 2; if (fz) goto L_80776B8;
L_807768E: cyc -= 2; r2 = 0x811B590u;
L_8077690: cyc -= 2; r1 = rd8(r5 + 1);
L_8077692: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8077694: cyc -= 2; ADDS(r0, r0, r1);
L_8077696: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8077698: cyc -= 2; ADDS(r0, r0, r2);
L_807769A: cyc -= 2; r0 = rd8(r0 + 3);
L_807769C: cyc -= 2; w8(r4 + 9, r0);
L_807769E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80776A0: cyc -= 2; w8(r4 + 8, r0);
L_80776A2: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80776A4: cyc -= 2; w8(r4 + 16, r0);
L_80776A6: cyc -= 2; w32(r4 + 80, r5);
L_80776A8: cyc -= 2; r1 = rd8(r5 + 1);
L_80776AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80776AC: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80776AE: cyc -= 2; w8(r0 + 0, r1);
L_80776B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80776B2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80776B4: cyc -= 2; r14 = 0x805D6B8u;
L_80776B6: cyc -= 2; { u32 t = r14 + 3580; r14 = 0x80776B9u; pc = t & ~1u; goto out; }
L_80776B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80776BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80776BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6216(void)
{
    REGS();
    switch (pc) {
    case 0x80776C0u: goto L_80776C0;
    case 0x80776C2u: goto L_80776C2;
    case 0x80776C4u: goto L_80776C4;
    case 0x80776C6u: goto L_80776C6;
    case 0x80776C8u: goto L_80776C8;
    case 0x80776CAu: goto L_80776CA;
    case 0x80776CCu: goto L_80776CC;
    case 0x80776CEu: goto L_80776CE;
    case 0x80776D0u: goto L_80776D0;
    case 0x80776D2u: goto L_80776D2;
    case 0x80776D4u: goto L_80776D4;
    case 0x80776D6u: goto L_80776D6;
    case 0x80776D8u: goto L_80776D8;
    case 0x80776DAu: goto L_80776DA;
    case 0x80776DCu: goto L_80776DC;
    default: goto bad;
    }
L_80776C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80776C2: cyc -= 2; r2 = 0x811B590u;
L_80776C4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80776C6: cyc -= 2; ADDS(r0, r0, r1);
L_80776C8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80776CA: cyc -= 2; ADDS(r0, r0, r2);
L_80776CC: cyc -= 2; r1 = rd8(r0 + 3);
L_80776CE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80776D0: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80776D2: cyc -= 2; r14 = 0x805D6D6u;
L_80776D4: cyc -= 2; { u32 t = r14 + 3762; r14 = 0x80776D7u; pc = t & ~1u; goto out; }
L_80776D6: cyc -= 2; CMP(r0, 0x0u);
L_80776D8: cyc -= 2; if (!fz) goto L_80776DC;
L_80776DA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80776DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80776DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6217(void)
{
    REGS();
    switch (pc) {
    case 0x80776E4u: goto L_80776E4;
    case 0x80776E6u: goto L_80776E6;
    case 0x80776E8u: goto L_80776E8;
    case 0x80776EAu: goto L_80776EA;
    case 0x80776ECu: goto L_80776EC;
    case 0x80776EEu: goto L_80776EE;
    case 0x80776F0u: goto L_80776F0;
    case 0x80776F2u: goto L_80776F2;
    case 0x80776F4u: goto L_80776F4;
    case 0x80776F6u: goto L_80776F6;
    case 0x80776F8u: goto L_80776F8;
    case 0x80776FAu: goto L_80776FA;
    case 0x80776FCu: goto L_80776FC;
    case 0x80776FEu: goto L_80776FE;
    case 0x8077700u: goto L_8077700;
    case 0x8077702u: goto L_8077702;
    case 0x8077704u: goto L_8077704;
    case 0x8077706u: goto L_8077706;
    case 0x8077708u: goto L_8077708;
    case 0x807770Au: goto L_807770A;
    case 0x807770Cu: goto L_807770C;
    case 0x807770Eu: goto L_807770E;
    case 0x8077710u: goto L_8077710;
    case 0x8077712u: goto L_8077712;
    case 0x8077714u: goto L_8077714;
    case 0x8077716u: goto L_8077716;
    case 0x8077718u: goto L_8077718;
    case 0x807771Au: goto L_807771A;
    case 0x807771Cu: goto L_807771C;
    case 0x807771Eu: goto L_807771E;
    case 0x8077720u: goto L_8077720;
    default: goto bad;
    }
L_80776E4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80776E6: cyc -= 2; r7 = r8_;
L_80776E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80776EA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80776EC: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80776EE: cyc -= 2; ADDS(r7, r2, 0x0u);
L_80776F0: cyc -= 2; r8_ = r3;
L_80776F2: cyc -= 2; r14 = 0x805D6F6u;
L_80776F4: cyc -= 2; { u32 t = r14 + 2570; r14 = 0x80776F7u; pc = t & ~1u; goto out; }
L_80776F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80776F8: cyc -= 2; CMP(r4, 0x0u);
L_80776FA: cyc -= 2; if (fz) goto L_807771A;
L_80776FC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80776FE: cyc -= 2; w8(r4 + 16, r0);
L_8077700: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8077702: cyc -= 2; w8(r4 + 8, r0);
L_8077704: cyc -= 2; w8(r4 + 9, r5);
L_8077706: cyc -= 2; w8(r4 + 10, r6);
L_8077708: cyc -= 2; w8(r4 + 11, r7);
L_807770A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807770C: cyc -= 2; ADDS(r0, r0, 0x68u);
L_807770E: cyc -= 2; r1 = r8_;
L_8077710: cyc -= 2; w8(r0 + 0, r1);
L_8077712: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8077714: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8077716: cyc -= 2; r14 = 0x805D71Au;
L_8077718: cyc -= 2; { u32 t = r14 + 3482; r14 = 0x807771Bu; pc = t & ~1u; goto out; }
L_807771A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807771C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_807771E: cyc -= 2; r8_ = r3;
L_8077720: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077722u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6218(void)
{
    REGS();
    switch (pc) {
    case 0x8077724u: goto L_8077724;
    case 0x8077726u: goto L_8077726;
    case 0x8077728u: goto L_8077728;
    case 0x807772Au: goto L_807772A;
    case 0x807772Cu: goto L_807772C;
    case 0x807772Eu: goto L_807772E;
    case 0x8077730u: goto L_8077730;
    case 0x8077732u: goto L_8077732;
    case 0x8077734u: goto L_8077734;
    case 0x8077736u: goto L_8077736;
    case 0x8077738u: goto L_8077738;
    case 0x807773Au: goto L_807773A;
    case 0x807773Cu: goto L_807773C;
    case 0x807773Eu: goto L_807773E;
    case 0x8077740u: goto L_8077740;
    case 0x8077742u: goto L_8077742;
    case 0x8077744u: goto L_8077744;
    case 0x8077746u: goto L_8077746;
    case 0x8077748u: goto L_8077748;
    case 0x807774Au: goto L_807774A;
    case 0x807774Cu: goto L_807774C;
    case 0x807774Eu: goto L_807774E;
    case 0x8077750u: goto L_8077750;
    case 0x8077752u: goto L_8077752;
    case 0x8077754u: goto L_8077754;
    case 0x8077756u: goto L_8077756;
    case 0x8077758u: goto L_8077758;
    case 0x807775Au: goto L_807775A;
    case 0x807775Cu: goto L_807775C;
    case 0x807775Eu: goto L_807775E;
    case 0x8077760u: goto L_8077760;
    default: goto bad;
    }
L_8077724: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8077726: cyc -= 2; r7 = r8_;
L_8077728: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_807772A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807772C: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807772E: cyc -= 2; ADDS(r7, r2, 0x0u);
L_8077730: cyc -= 2; r8_ = r3;
L_8077732: cyc -= 2; r14 = 0x805D736u;
L_8077734: cyc -= 2; { u32 t = r14 + 2710; r14 = 0x8077737u; pc = t & ~1u; goto out; }
L_8077736: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8077738: cyc -= 2; CMP(r4, 0x0u);
L_807773A: cyc -= 2; if (fz) goto L_807775A;
L_807773C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807773E: cyc -= 2; w8(r4 + 16, r0);
L_8077740: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8077742: cyc -= 2; w8(r4 + 8, r0);
L_8077744: cyc -= 2; w8(r4 + 9, r5);
L_8077746: cyc -= 2; w8(r4 + 10, r6);
L_8077748: cyc -= 2; w8(r4 + 11, r7);
L_807774A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807774C: cyc -= 2; ADDS(r0, r0, 0x68u);
L_807774E: cyc -= 2; r1 = r8_;
L_8077750: cyc -= 2; w8(r0 + 0, r1);
L_8077752: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8077754: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8077756: cyc -= 2; r14 = 0x805D75Au;
L_8077758: cyc -= 2; { u32 t = r14 + 3418; r14 = 0x807775Bu; pc = t & ~1u; goto out; }
L_807775A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807775C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_807775E: cyc -= 2; r8_ = r3;
L_8077760: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077762u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6219(void)
{
    REGS();
    switch (pc) {
    case 0x8077764u: goto L_8077764;
    case 0x8077766u: goto L_8077766;
    case 0x8077768u: goto L_8077768;
    case 0x807776Au: goto L_807776A;
    case 0x807776Cu: goto L_807776C;
    case 0x807776Eu: goto L_807776E;
    case 0x8077770u: goto L_8077770;
    case 0x8077772u: goto L_8077772;
    case 0x8077774u: goto L_8077774;
    case 0x8077776u: goto L_8077776;
    case 0x8077778u: goto L_8077778;
    case 0x807777Au: goto L_807777A;
    case 0x807777Cu: goto L_807777C;
    case 0x807777Eu: goto L_807777E;
    case 0x8077780u: goto L_8077780;
    case 0x8077782u: goto L_8077782;
    case 0x8077784u: goto L_8077784;
    case 0x8077786u: goto L_8077786;
    case 0x8077788u: goto L_8077788;
    case 0x807778Au: goto L_807778A;
    case 0x807778Cu: goto L_807778C;
    case 0x807778Eu: goto L_807778E;
    case 0x8077790u: goto L_8077790;
    case 0x8077792u: goto L_8077792;
    case 0x8077794u: goto L_8077794;
    case 0x8077796u: goto L_8077796;
    case 0x8077798u: goto L_8077798;
    case 0x807779Au: goto L_807779A;
    case 0x807779Cu: goto L_807779C;
    case 0x807779Eu: goto L_807779E;
    case 0x80777A0u: goto L_80777A0;
    case 0x80777A2u: goto L_80777A2;
    case 0x80777A4u: goto L_80777A4;
    case 0x80777A6u: goto L_80777A6;
    case 0x80777A8u: goto L_80777A8;
    case 0x80777AAu: goto L_80777AA;
    case 0x80777ACu: goto L_80777AC;
    case 0x80777AEu: goto L_80777AE;
    case 0x80777B0u: goto L_80777B0;
    case 0x80777B2u: goto L_80777B2;
    case 0x80777B4u: goto L_80777B4;
    case 0x80777B6u: goto L_80777B6;
    case 0x80777B8u: goto L_80777B8;
    case 0x80777BAu: goto L_80777BA;
    case 0x80777BCu: goto L_80777BC;
    default: goto bad;
    }
L_8077764: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8077766: cyc -= 2; r7 = r8_;
L_8077768: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_807776A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807776C: cyc -= 2; r8_ = r1;
L_807776E: cyc -= 2; r3 = 0x3003F80u;
L_8077770: cyc -= 2; r7 = 0x8u; NZ(r7);
L_8077772: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8077774: cyc -= 2; r0 = r8_;
L_8077776: cyc -= 2; r1 = asr_r(r1, r0 & 255, &fc); NZ(r1);
L_8077778: cyc -= 2; r2 = rd8(r3 + 10);
L_807777A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807777C: cyc -= 2; r0 |= r2; NZ(r0);
L_807777E: cyc -= 2; w8(r3 + 10, r0);
L_8077780: cyc -= 2; r0 = rd8(r3 + 11);
L_8077782: cyc -= 2; r1 |= r0; NZ(r1);
L_8077784: cyc -= 2; w8(r3 + 11, r1);
L_8077786: cyc -= 2; r0 = 0x3001160u;
L_8077788: cyc -= 2; r0 = rd8(r0 + 20);
L_807778A: cyc -= 2; w8(r4 + 10, r0);
L_807778C: cyc -= 2; r0 = rd8(r4 + 4);
L_807778E: cyc -= 2; CMP(r0, 0x0u);
L_8077790: cyc -= 2; if (!fz) goto L_8077796;
L_8077792: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8077794: cyc -= 2; w8(r4 + 4, r0);
L_8077796: cyc -= 2; r2 = rd8(r4 + 1);
L_8077798: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807779A: cyc -= 2; ADDS(r0, r0, r2);
L_807779C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807779E: cyc -= 2; r1 = 0x811B590u;
L_80777A0: cyc -= 2; ADDS(r5, r0, r1);
L_80777A2: cyc -= 2; r0 = ldr16(r5 + 4);
L_80777A4: cyc -= 2; CMP(r0, 0x0u);
L_80777A6: cyc -= 2; if (fz) { pc = 0x80777F8u; goto out; }
L_80777A8: cyc -= 2; r0 = ldr32(r3 + 48);
L_80777AA: cyc -= 2; r0 &= r7; NZ(r0);
L_80777AC: cyc -= 2; CMP(r0, 0x0u);
L_80777AE: cyc -= 2; if (fz) { pc = 0x80777F0u; goto out; }
L_80777B0: cyc -= 2; CMP(r2, 0xDu);
L_80777B2: cyc -= 2; if (fz) { pc = 0x80777DEu; goto out; }
L_80777B4: cyc -= 2; CMP(r2, 0xDu);
L_80777B6: cyc -= 2; if (!fz && fn == fv) { pc = 0x80777CCu; goto out; }
L_80777B8: cyc -= 2; CMP(r2, 0x1u);
L_80777BA: cyc -= 2; if (fz) { pc = 0x80777D8u; goto out; }
L_80777BC: cyc -= 2; { pc = 0x80777E0u; goto out; }
    pc = 0x80777BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6220(void)
{
    REGS();
    switch (pc) {
    case 0x80777CCu: goto L_80777CC;
    case 0x80777CEu: goto L_80777CE;
    case 0x80777D0u: goto L_80777D0;
    case 0x80777D2u: goto L_80777D2;
    default: goto bad;
    }
L_80777CC: cyc -= 2; CMP(r2, 0x1Bu);
L_80777CE: cyc -= 2; if (!fz) { pc = 0x80777E0u; goto out; }
L_80777D0: cyc -= 2; r6 = 0x948u;
L_80777D2: cyc -= 2; { pc = 0x80777E0u; goto out; }
    pc = 0x80777D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6221(void)
{
    REGS();
    switch (pc) {
    case 0x80777D8u: goto L_80777D8;
    case 0x80777DAu: goto L_80777DA;
    case 0x80777DCu: goto L_80777DC;
    case 0x80777DEu: goto L_80777DE;
    case 0x80777E0u: goto L_80777E0;
    case 0x80777E2u: goto L_80777E2;
    case 0x80777E4u: goto L_80777E4;
    case 0x80777E6u: goto L_80777E6;
    case 0x80777E8u: goto L_80777E8;
    default: goto bad;
    }
L_80777D8: cyc -= 2; r6 = 0x81u; NZ(r6);
L_80777DA: cyc -= 2; { u32 v = r6; fc = (v >> 29) & 1; r6 = v << 3; NZ(r6); }
L_80777DC: cyc -= 2; goto L_80777E0;
L_80777DE: cyc -= 2; r6 = 0x40Cu;
L_80777E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80777E2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80777E4: cyc -= 2; r14 = 0x80777E8u;
L_80777E6: cyc -= 2; { u32 t = r14 + 56; r14 = 0x80777E9u; pc = t & ~1u; goto out; }
L_80777E8: cyc -= 2; { pc = 0x80777F8u; goto out; }
    pc = 0x80777EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6222(void)
{
    REGS();
    switch (pc) {
    case 0x80777F0u: goto L_80777F0;
    case 0x80777F2u: goto L_80777F2;
    case 0x80777F4u: goto L_80777F4;
    case 0x80777F6u: goto L_80777F6;
    case 0x80777F8u: goto L_80777F8;
    case 0x80777FAu: goto L_80777FA;
    case 0x80777FCu: goto L_80777FC;
    case 0x80777FEu: goto L_80777FE;
    case 0x8077800u: goto L_8077800;
    case 0x8077802u: goto L_8077802;
    case 0x8077804u: goto L_8077804;
    case 0x8077806u: goto L_8077806;
    case 0x8077808u: goto L_8077808;
    case 0x807780Au: goto L_807780A;
    case 0x807780Cu: goto L_807780C;
    case 0x807780Eu: goto L_807780E;
    case 0x8077810u: goto L_8077810;
    case 0x8077812u: goto L_8077812;
    case 0x8077814u: goto L_8077814;
    case 0x8077816u: goto L_8077816;
    case 0x8077818u: goto L_8077818;
    default: goto bad;
    }
L_80777F0: cyc -= 2; r1 = ldr16(r5 + 4);
L_80777F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80777F4: cyc -= 2; r14 = 0x80777F8u;
L_80777F6: cyc -= 2; { u32 t = r14 + 40; r14 = 0x80777F9u; pc = t & ~1u; goto out; }
L_80777F8: cyc -= 2; r0 = rd8(r5 + 6);
L_80777FA: cyc -= 2; w8(r4 + 15, r0);
L_80777FC: cyc -= 2; r0 = rd8(r5 + 7);
L_80777FE: cyc -= 2; CMP(r0, 0x0u);
L_8077800: cyc -= 2; if (fz) goto L_8077814;
L_8077802: cyc -= 2; r2 = 0x3003F80u;
L_8077804: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8077806: cyc -= 2; r1 = r8_;
L_8077808: cyc -= 2; r0 = asr_r(r0, r1 & 255, &fc); NZ(r0);
L_807780A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_807780C: cyc -= 2; r0 |= r1; NZ(r0);
L_807780E: cyc -= 2; r1 = rd8(r2 + 4);
L_8077810: cyc -= 2; r0 |= r1; NZ(r0);
L_8077812: cyc -= 2; w8(r2 + 4, r0);
L_8077814: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8077816: cyc -= 2; r8_ = r3;
L_8077818: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807781Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6223(void)
{
    REGS();
    switch (pc) {
    case 0x8077820u: goto L_8077820;
    case 0x8077822u: goto L_8077822;
    case 0x8077824u: goto L_8077824;
    case 0x8077826u: goto L_8077826;
    case 0x8077828u: goto L_8077828;
    case 0x807782Au: goto L_807782A;
    case 0x807782Cu: goto L_807782C;
    case 0x807782Eu: goto L_807782E;
    case 0x8077830u: goto L_8077830;
    case 0x8077832u: goto L_8077832;
    case 0x8077834u: goto L_8077834;
    case 0x8077836u: goto L_8077836;
    case 0x8077838u: goto L_8077838;
    case 0x807783Au: goto L_807783A;
    case 0x807783Cu: goto L_807783C;
    case 0x807783Eu: goto L_807783E;
    case 0x8077840u: goto L_8077840;
    case 0x8077842u: goto L_8077842;
    case 0x8077844u: goto L_8077844;
    case 0x8077846u: goto L_8077846;
    case 0x8077848u: goto L_8077848;
    case 0x807784Au: goto L_807784A;
    default: goto bad;
    }
L_8077820: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8077822: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8077824: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8077826: cyc -= 2; w16(r4 + 16, r2);
L_8077828: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_807782A: cyc -= 2; r0 &= r2; NZ(r0);
L_807782C: cyc -= 2; CMP(r0, 0xB8u);
L_807782E: cyc -= 2; if (!fc || fz) goto L_8077836;
L_8077830: cyc -= 2; r0 = rd8(r4 + 10);
L_8077832: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8077834: cyc -= 2; ADDS(r2, r2, r0);
L_8077836: cyc -= 2; r0 = 0x3001160u;
L_8077838: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
L_807783A: cyc -= 2; w16(r0 + 18, r1);
L_807783C: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_807783E: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8077840: cyc -= 2; r14 = 0x8003844u;
L_8077842: cyc -= 2; { u32 t = r14 + 2816; r14 = 0x8077845u; pc = t & ~1u; goto out; }
L_8077844: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8077846: cyc -= 2; r14 = 0x807784Au;
L_8077848: cyc -= 2; { u32 t = r14 + 54; r14 = 0x807784Bu; pc = t & ~1u; goto out; }
L_807784A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807784Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6224(void)
{
    REGS();
    switch (pc) {
    case 0x8077850u: goto L_8077850;
    case 0x8077852u: goto L_8077852;
    case 0x8077854u: goto L_8077854;
    case 0x8077856u: goto L_8077856;
    case 0x8077858u: goto L_8077858;
    case 0x807785Au: goto L_807785A;
    case 0x807785Cu: goto L_807785C;
    case 0x807785Eu: goto L_807785E;
    case 0x8077860u: goto L_8077860;
    default: goto bad;
    }
L_8077850: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8077852: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8077854: cyc -= 2; r0 = 0x3001160u;
L_8077856: cyc -= 2; r14 = 0x800385Au;
L_8077858: cyc -= 2; { u32 t = r14 + 2806; r14 = 0x807785Bu; pc = t & ~1u; goto out; }
L_807785A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807785C: cyc -= 2; r14 = 0x8077860u;
L_807785E: cyc -= 2; { u32 t = r14 + 32; r14 = 0x8077861u; pc = t & ~1u; goto out; }
L_8077860: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077862u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6225(void)
{
    REGS();
    switch (pc) {
    case 0x8077868u: goto L_8077868;
    case 0x807786Au: goto L_807786A;
    case 0x807786Cu: goto L_807786C;
    case 0x807786Eu: goto L_807786E;
    case 0x8077870u: goto L_8077870;
    case 0x8077872u: goto L_8077872;
    case 0x8077874u: goto L_8077874;
    case 0x8077876u: goto L_8077876;
    case 0x8077878u: goto L_8077878;
    default: goto bad;
    }
L_8077868: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807786A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807786C: cyc -= 2; r0 = 0x3001160u;
L_807786E: cyc -= 2; r14 = 0x8003872u;
L_8077870: cyc -= 2; { u32 t = r14 + 2784; r14 = 0x8077873u; pc = t & ~1u; goto out; }
L_8077872: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8077874: cyc -= 2; r14 = 0x8077878u;
L_8077876: cyc -= 2; { u32 t = r14 + 8; r14 = 0x8077879u; pc = t & ~1u; goto out; }
L_8077878: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807787Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6226(void)
{
    REGS();
    switch (pc) {
    case 0x8077880u: goto L_8077880;
    case 0x8077882u: goto L_8077882;
    case 0x8077884u: goto L_8077884;
    case 0x8077886u: goto L_8077886;
    case 0x8077888u: goto L_8077888;
    case 0x807788Au: goto L_807788A;
    case 0x807788Cu: goto L_807788C;
    case 0x807788Eu: goto L_807788E;
    case 0x8077890u: goto L_8077890;
    case 0x8077892u: goto L_8077892;
    case 0x8077894u: goto L_8077894;
    case 0x8077896u: goto L_8077896;
    case 0x8077898u: goto L_8077898;
    case 0x807789Au: goto L_807789A;
    case 0x807789Cu: goto L_807789C;
    case 0x807789Eu: goto L_807789E;
    default: goto bad;
    }
L_8077880: cyc -= 2; r2 = 0x3001160u;
L_8077882: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8077884: cyc -= 2; ADDS(r1, r1, 0x58u);
L_8077886: cyc -= 2; r1 = rd8(r1 + 0);
L_8077888: cyc -= 2; w8(r0 + 12, r1);
L_807788A: cyc -= 2; r1 = rd8(r2 + 30);
L_807788C: cyc -= 2; w8(r0 + 18, r1);
L_807788E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8077890: cyc -= 2; ADDS(r1, r1, 0x59u);
L_8077892: cyc -= 2; r1 = rd8(r1 + 0);
L_8077894: cyc -= 2; w8(r0 + 13, r1);
L_8077896: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8077898: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_807789A: cyc -= 2; r1 = rd8(r1 + 0);
L_807789C: cyc -= 2; w8(r0 + 14, r1);
L_807789E: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80778A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6227(void)
{
    REGS();
    switch (pc) {
    case 0x80778A4u: goto L_80778A4;
    case 0x80778A6u: goto L_80778A6;
    case 0x80778A8u: goto L_80778A8;
    case 0x80778AAu: goto L_80778AA;
    case 0x80778ACu: goto L_80778AC;
    case 0x80778AEu: goto L_80778AE;
    case 0x80778B0u: goto L_80778B0;
    case 0x80778B2u: goto L_80778B2;
    case 0x80778B4u: goto L_80778B4;
    case 0x80778B6u: goto L_80778B6;
    case 0x80778B8u: goto L_80778B8;
    case 0x80778BAu: goto L_80778BA;
    case 0x80778BCu: goto L_80778BC;
    case 0x80778BEu: goto L_80778BE;
    case 0x80778C0u: goto L_80778C0;
    case 0x80778C2u: goto L_80778C2;
    case 0x80778C4u: goto L_80778C4;
    case 0x80778C6u: goto L_80778C6;
    case 0x80778C8u: goto L_80778C8;
    case 0x80778CAu: goto L_80778CA;
    case 0x80778CCu: goto L_80778CC;
    case 0x80778CEu: goto L_80778CE;
    case 0x80778D0u: goto L_80778D0;
    case 0x80778D2u: goto L_80778D2;
    case 0x80778D4u: goto L_80778D4;
    case 0x80778D6u: goto L_80778D6;
    case 0x80778D8u: goto L_80778D8;
    case 0x80778DAu: goto L_80778DA;
    case 0x80778DCu: goto L_80778DC;
    case 0x80778DEu: goto L_80778DE;
    case 0x80778E0u: goto L_80778E0;
    case 0x80778E2u: goto L_80778E2;
    case 0x80778E4u: goto L_80778E4;
    case 0x80778E6u: goto L_80778E6;
    case 0x80778E8u: goto L_80778E8;
    case 0x80778EAu: goto L_80778EA;
    case 0x80778ECu: goto L_80778EC;
    default: goto bad;
    }
L_80778A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80778A6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80778A8: cyc -= 2; ADDS(r3, r1, 0x0u);
L_80778AA: cyc -= 2; r4 = 0x3003F80u;
L_80778AC: cyc -= 2; CMP(r3, 0x0u);
L_80778AE: cyc -= 2; if (!fz) goto L_80778C6;
L_80778B0: cyc -= 2; r2 = ldr32(r4 + 44);
L_80778B2: cyc -= 2; CMP(r2, 0x0u);
L_80778B4: cyc -= 2; if (fz) goto L_80778C4;
L_80778B6: cyc -= 2; r0 = rd8(r2 + 17);
L_80778B8: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80778BA: cyc -= 2; SUBS(r1, 0u, r1);
L_80778BC: cyc -= 2; r1 &= r0; NZ(r1);
L_80778BE: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80778C0: cyc -= 2; r1 |= r0; NZ(r1);
L_80778C2: cyc -= 2; w8(r2 + 17, r1);
L_80778C4: cyc -= 2; w32(r4 + 44, r3);
L_80778C6: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80778C8: cyc -= 2; r2 = asr_r(r2, r3 & 255, &fc); NZ(r2);
L_80778CA: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80778CC: cyc -= 2; r1 |= r2; NZ(r1);
L_80778CE: cyc -= 2; r0 = rd8(r4 + 4);
L_80778D0: cyc -= 2; r0 &= ~r1; NZ(r0);
L_80778D2: cyc -= 2; w8(r4 + 4, r0);
L_80778D4: cyc -= 2; r2 = ~r2; NZ(r2);
L_80778D6: cyc -= 2; r1 = rd8(r4 + 10);
L_80778D8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80778DA: cyc -= 2; r0 &= r1; NZ(r0);
L_80778DC: cyc -= 2; w8(r4 + 10, r0);
L_80778DE: cyc -= 2; r0 = rd8(r4 + 11);
L_80778E0: cyc -= 2; r2 &= r0; NZ(r2);
L_80778E2: cyc -= 2; w8(r4 + 11, r2);
L_80778E4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80778E6: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80778E8: cyc -= 2; r14 = 0x801C8ECu;
L_80778EA: cyc -= 2; { u32 t = r14 + 3452; r14 = 0x80778EDu; pc = t & ~1u; goto out; }
L_80778EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80778EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6228(void)
{
    REGS();
    switch (pc) {
    case 0x80778F4u: goto L_80778F4;
    case 0x80778F6u: goto L_80778F6;
    case 0x80778F8u: goto L_80778F8;
    case 0x80778FAu: goto L_80778FA;
    case 0x80778FCu: goto L_80778FC;
    case 0x80778FEu: goto L_80778FE;
    case 0x8077900u: goto L_8077900;
    case 0x8077902u: goto L_8077902;
    case 0x8077904u: goto L_8077904;
    case 0x8077906u: goto L_8077906;
    default: goto bad;
    }
L_80778F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80778F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80778F8: cyc -= 2; r0 = 0x3003F80u;
L_80778FA: cyc -= 2; r1 = rd8(r0 + 27);
L_80778FC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80778FE: cyc -= 2; r0 &= r1; NZ(r0);
L_8077900: cyc -= 2; CMP(r0, 0x0u);
L_8077902: cyc -= 2; if (!fz) { pc = 0x807790Cu; goto out; }
L_8077904: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8077906: cyc -= 2; { pc = 0x8077924u; goto out; }
    pc = 0x8077908u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6229(void)
{
    REGS();
    switch (pc) {
    case 0x807790Cu: goto L_807790C;
    case 0x807790Eu: goto L_807790E;
    case 0x8077910u: goto L_8077910;
    case 0x8077912u: goto L_8077912;
    case 0x8077914u: goto L_8077914;
    case 0x8077916u: goto L_8077916;
    case 0x8077918u: goto L_8077918;
    case 0x807791Au: goto L_807791A;
    case 0x807791Cu: goto L_807791C;
    case 0x807791Eu: goto L_807791E;
    case 0x8077920u: goto L_8077920;
    case 0x8077922u: goto L_8077922;
    case 0x8077924u: goto L_8077924;
    default: goto bad;
    }
L_807790C: cyc -= 2; r1 = 0xB8u; NZ(r1);
L_807790E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8077910: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8077912: cyc -= 2; r14 = 0x8076916u;
L_8077914: cyc -= 2; { u32 t = r14 + 3850; r14 = 0x8077917u; pc = t & ~1u; goto out; }
L_8077916: cyc -= 2; r0 = 0x28u; NZ(r0);
L_8077918: cyc -= 2; w8(r4 + 7, r0);
L_807791A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_807791C: cyc -= 2; w8(r4 + 4, r0);
L_807791E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8077920: cyc -= 2; w8(r4 + 15, r0);
L_8077922: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077924: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077926u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6230(void)
{
    REGS();
    switch (pc) {
    case 0x8077928u: goto L_8077928;
    case 0x807792Au: goto L_807792A;
    case 0x807792Cu: goto L_807792C;
    case 0x807792Eu: goto L_807792E;
    case 0x8077930u: goto L_8077930;
    case 0x8077932u: goto L_8077932;
    case 0x8077934u: goto L_8077934;
    default: goto bad;
    }
L_8077928: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807792A: cyc -= 2; r1 = 0x3003F80u;
L_807792C: cyc -= 2; ADDS(r1, r1, 0x90u);
L_807792E: cyc -= 2; r1 = ldr16(r1 + 0);
L_8077930: cyc -= 2; r14 = 0x8077934u;
L_8077932: cyc -= 2; { u32 t = r14 + 28; r14 = 0x8077935u; pc = t & ~1u; goto out; }
L_8077934: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077936u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6231(void)
{
    REGS();
    switch (pc) {
    case 0x807793Cu: goto L_807793C;
    case 0x807793Eu: goto L_807793E;
    case 0x8077940u: goto L_8077940;
    case 0x8077942u: goto L_8077942;
    case 0x8077944u: goto L_8077944;
    case 0x8077946u: goto L_8077946;
    case 0x8077948u: goto L_8077948;
    default: goto bad;
    }
L_807793C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807793E: cyc -= 2; r1 = 0x3003F80u;
L_8077940: cyc -= 2; ADDS(r1, r1, 0x92u);
L_8077942: cyc -= 2; r1 = ldr16(r1 + 0);
L_8077944: cyc -= 2; r14 = 0x8077948u;
L_8077946: cyc -= 2; { u32 t = r14 + 8; r14 = 0x8077949u; pc = t & ~1u; goto out; }
L_8077948: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807794Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6232(void)
{
    REGS();
    switch (pc) {
    case 0x8077950u: goto L_8077950;
    case 0x8077952u: goto L_8077952;
    case 0x8077954u: goto L_8077954;
    case 0x8077956u: goto L_8077956;
    case 0x8077958u: goto L_8077958;
    case 0x807795Au: goto L_807795A;
    case 0x807795Cu: goto L_807795C;
    case 0x807795Eu: goto L_807795E;
    default: goto bad;
    }
L_8077950: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8077952: cyc -= 2; r2 = 0x2002AE8u;
L_8077954: cyc -= 2; r3 = rd8(r0 + 1);
L_8077956: cyc -= 2; r0 = rd8(r2 + 12);
L_8077958: cyc -= 2; CMP(r0, r3);
L_807795A: cyc -= 2; if (!fz) { pc = 0x8077964u; goto out; }
L_807795C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807795E: cyc -= 2; { pc = 0x807796Eu; goto out; }
    pc = 0x8077960u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6233(void)
{
    REGS();
    switch (pc) {
    case 0x8077964u: goto L_8077964;
    case 0x8077966u: goto L_8077966;
    case 0x8077968u: goto L_8077968;
    case 0x807796Au: goto L_807796A;
    case 0x807796Cu: goto L_807796C;
    case 0x807796Eu: goto L_807796E;
    case 0x8077970u: goto L_8077970;
    case 0x8077972u: goto L_8077972;
    case 0x8077974u: goto L_8077974;
    case 0x8077976u: goto L_8077976;
    case 0x8077978u: goto L_8077978;
    default: goto bad;
    }
L_8077964: cyc -= 2; r0 = rd8(r2 + 13);
L_8077966: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8077968: cyc -= 2; CMP(r0, r3);
L_807796A: cyc -= 2; if (!fz) goto L_807796E;
L_807796C: cyc -= 2; r2 = 0x2u; NZ(r2);
L_807796E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8077970: cyc -= 2; r0 &= r1; NZ(r0);
L_8077972: cyc -= 2; CMP(r0, 0x0u);
L_8077974: cyc -= 2; if (fz) goto L_8077978;
L_8077976: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077978: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807797Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6234(void)
{
    REGS();
    switch (pc) {
    case 0x807797Cu: goto L_807797C;
    case 0x807797Eu: goto L_807797E;
    case 0x8077980u: goto L_8077980;
    case 0x8077982u: goto L_8077982;
    case 0x8077984u: goto L_8077984;
    case 0x8077986u: goto L_8077986;
    case 0x8077988u: goto L_8077988;
    case 0x807798Au: goto L_807798A;
    case 0x807798Cu: goto L_807798C;
    case 0x807798Eu: goto L_807798E;
    case 0x8077990u: goto L_8077990;
    case 0x8077992u: goto L_8077992;
    case 0x8077994u: goto L_8077994;
    case 0x8077996u: goto L_8077996;
    case 0x8077998u: goto L_8077998;
    case 0x807799Au: goto L_807799A;
    case 0x807799Cu: goto L_807799C;
    case 0x807799Eu: goto L_807799E;
    case 0x80779A0u: goto L_80779A0;
    case 0x80779A2u: goto L_80779A2;
    case 0x80779A4u: goto L_80779A4;
    default: goto bad;
    }
L_807797C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807797E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8077980: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8077982: cyc -= 2; r14 = 0x8078986u;
L_8077984: cyc -= 2; { u32 t = r14 + 554; r14 = 0x8077987u; pc = t & ~1u; goto out; }
L_8077986: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8077988: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807798A: cyc -= 2; r14 = 0x807698Eu;
L_807798C: cyc -= 2; { u32 t = r14 + 3862; r14 = 0x807798Fu; pc = t & ~1u; goto out; }
L_807798E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077990: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8077992: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8077994: cyc -= 2; r0 = 0x3003F80u;
L_8077996: cyc -= 2; r0 = rd8(r0 + 5);
L_8077998: cyc -= 2; CMP(r0, 0x0u);
L_807799A: cyc -= 2; if (!fz) { pc = 0x80779ACu; goto out; }
L_807799C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807799E: cyc -= 2; r14 = 0x80769A2u;
L_80779A0: cyc -= 2; { u32 t = r14 + 4058; r14 = 0x80779A3u; pc = t & ~1u; goto out; }
L_80779A2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80779A4: cyc -= 2; { pc = 0x80779AEu; goto out; }
    pc = 0x80779A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6235(void)
{
    REGS();
    switch (pc) {
    case 0x80779ACu: goto L_80779AC;
    case 0x80779AEu: goto L_80779AE;
    case 0x80779B0u: goto L_80779B0;
    case 0x80779B2u: goto L_80779B2;
    case 0x80779B4u: goto L_80779B4;
    case 0x80779B6u: goto L_80779B6;
    case 0x80779B8u: goto L_80779B8;
    case 0x80779BAu: goto L_80779BA;
    case 0x80779BCu: goto L_80779BC;
    case 0x80779BEu: goto L_80779BE;
    case 0x80779C0u: goto L_80779C0;
    case 0x80779C2u: goto L_80779C2;
    case 0x80779C4u: goto L_80779C4;
    case 0x80779C6u: goto L_80779C6;
    case 0x80779C8u: goto L_80779C8;
    case 0x80779CAu: goto L_80779CA;
    case 0x80779CCu: goto L_80779CC;
    case 0x80779CEu: goto L_80779CE;
    case 0x80779D0u: goto L_80779D0;
    case 0x80779D2u: goto L_80779D2;
    case 0x80779D4u: goto L_80779D4;
    case 0x80779D6u: goto L_80779D6;
    case 0x80779D8u: goto L_80779D8;
    case 0x80779DAu: goto L_80779DA;
    case 0x80779DCu: goto L_80779DC;
    case 0x80779DEu: goto L_80779DE;
    case 0x80779E0u: goto L_80779E0;
    case 0x80779E2u: goto L_80779E2;
    case 0x80779E4u: goto L_80779E4;
    case 0x80779E6u: goto L_80779E6;
    case 0x80779E8u: goto L_80779E8;
    case 0x80779EAu: goto L_80779EA;
    case 0x80779ECu: goto L_80779EC;
    case 0x80779EEu: goto L_80779EE;
    case 0x80779F0u: goto L_80779F0;
    case 0x80779F2u: goto L_80779F2;
    case 0x80779F4u: goto L_80779F4;
    case 0x80779F6u: goto L_80779F6;
    case 0x80779F8u: goto L_80779F8;
    case 0x80779FAu: goto L_80779FA;
    case 0x80779FCu: goto L_80779FC;
    case 0x80779FEu: goto L_80779FE;
    case 0x8077A00u: goto L_8077A00;
    case 0x8077A02u: goto L_8077A02;
    case 0x8077A04u: goto L_8077A04;
    case 0x8077A06u: goto L_8077A06;
    case 0x8077A08u: goto L_8077A08;
    case 0x8077A0Au: goto L_8077A0A;
    default: goto bad;
    }
L_80779AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80779AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80779B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80779B2: cyc -= 2; r4 = 0x3001160u;
L_80779B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80779B6: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80779B8: cyc -= 2; r1 = rd8(r0 + 0);
L_80779BA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80779BC: cyc -= 2; r0 &= r1; NZ(r0);
L_80779BE: cyc -= 2; CMP(r0, 0x0u);
L_80779C0: cyc -= 2; if (!fz) goto L_8077A0A;
L_80779C2: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80779C4: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80779C6: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80779C8: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80779CA: cyc -= 2; SUBS(r1, r1, 0xCu);
L_80779CC: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80779CE: cyc -= 2; r14 = 0x7FFF9D2u;
L_80779D0: cyc -= 2; { u32 t = r14 + 2330; r14 = 0x80779D3u; pc = t & ~1u; goto out; }
L_80779D2: cyc -= 2; r1 = 0xFFFFFCBDu;
L_80779D4: cyc -= 2; ADDS(r0, r0, r1);
L_80779D6: cyc -= 2; CMP(r0, 0x3u);
L_80779D8: cyc -= 2; if (fc && !fz) goto L_8077A0A;
L_80779DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80779DC: cyc -= 2; r14 = 0x80799E0u;
L_80779DE: cyc -= 2; { u32 t = r14 + 2764; r14 = 0x80779E1u; pc = t & ~1u; goto out; }
L_80779E0: cyc -= 2; r2 = 0x3003F80u;
L_80779E2: cyc -= 2; r1 = rd8(r2 + 2);
L_80779E4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80779E6: cyc -= 2; r0 |= r1; NZ(r0);
L_80779E8: cyc -= 2; w8(r2 + 2, r0);
L_80779EA: cyc -= 2; r0 = 0x44u; NZ(r0);
L_80779EC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80779EE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80779F0: cyc -= 2; r14 = 0x80A19F4u;
L_80779F2: cyc -= 2; { u32 t = r14 + 1928; r14 = 0x80779F5u; pc = t & ~1u; goto out; }
L_80779F4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80779F6: cyc -= 2; CMP(r1, 0x0u);
L_80779F8: cyc -= 2; if (fz) goto L_8077A0A;
L_80779FA: cyc -= 2; r0 = ldr32(r4 + 44);
L_80779FC: cyc -= 2; w32(r1 + 44, r0);
L_80779FE: cyc -= 2; r0 = ldr16(r4 + 50);
L_8077A00: cyc -= 2; SUBS(r0, r0, 0xCu);
L_8077A02: cyc -= 2; w16(r1 + 50, r0);
L_8077A04: cyc -= 2; r0 = ldr16(r4 + 50);
L_8077A06: cyc -= 2; SUBS(r0, r0, 0xCu);
L_8077A08: cyc -= 2; w16(r4 + 50, r0);
L_8077A0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077A0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6236(void)
{
    REGS();
    switch (pc) {
    case 0x8077A18u: goto L_8077A18;
    case 0x8077A1Au: goto L_8077A1A;
    case 0x8077A1Cu: goto L_8077A1C;
    case 0x8077A1Eu: goto L_8077A1E;
    case 0x8077A20u: goto L_8077A20;
    case 0x8077A22u: goto L_8077A22;
    case 0x8077A24u: goto L_8077A24;
    case 0x8077A26u: goto L_8077A26;
    case 0x8077A28u: goto L_8077A28;
    case 0x8077A2Au: goto L_8077A2A;
    default: goto bad;
    }
L_8077A18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8077A1A: cyc -= 2; r0 = 0x3004020u;
L_8077A1C: cyc -= 2; r2 = 0x811B730u;
L_8077A1E: cyc -= 2; r1 = rd8(r0 + 0);
L_8077A20: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8077A22: cyc -= 2; ADDS(r1, r1, r2);
L_8077A24: cyc -= 2; r1 = ldr32(r1 + 0);
L_8077A26: cyc -= 2; r14 = 0x8000A2Au;
L_8077A28: cyc -= 2; { u32 t = r14 + 1298; r14 = 0x8077A2Bu; pc = t & ~1u; goto out; }
L_8077A2A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077A2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6237(void)
{
    REGS();
    switch (pc) {
    case 0x8077A34u: goto L_8077A34;
    case 0x8077A36u: goto L_8077A36;
    case 0x8077A38u: goto L_8077A38;
    case 0x8077A3Au: goto L_8077A3A;
    case 0x8077A3Cu: goto L_8077A3C;
    case 0x8077A3Eu: goto L_8077A3E;
    case 0x8077A40u: goto L_8077A40;
    case 0x8077A42u: goto L_8077A42;
    case 0x8077A44u: goto L_8077A44;
    case 0x8077A46u: goto L_8077A46;
    case 0x8077A48u: goto L_8077A48;
    case 0x8077A4Au: goto L_8077A4A;
    case 0x8077A4Cu: goto L_8077A4C;
    case 0x8077A4Eu: goto L_8077A4E;
    case 0x8077A50u: goto L_8077A50;
    case 0x8077A52u: goto L_8077A52;
    case 0x8077A54u: goto L_8077A54;
    case 0x8077A56u: goto L_8077A56;
    case 0x8077A58u: goto L_8077A58;
    case 0x8077A5Au: goto L_8077A5A;
    case 0x8077A5Cu: goto L_8077A5C;
    case 0x8077A5Eu: goto L_8077A5E;
    case 0x8077A60u: goto L_8077A60;
    case 0x8077A62u: goto L_8077A62;
    case 0x8077A64u: goto L_8077A64;
    case 0x8077A66u: goto L_8077A66;
    case 0x8077A68u: goto L_8077A68;
    case 0x8077A6Au: goto L_8077A6A;
    case 0x8077A6Cu: goto L_8077A6C;
    case 0x8077A6Eu: goto L_8077A6E;
    case 0x8077A70u: goto L_8077A70;
    case 0x8077A72u: goto L_8077A72;
    case 0x8077A74u: goto L_8077A74;
    case 0x8077A76u: goto L_8077A76;
    case 0x8077A78u: goto L_8077A78;
    case 0x8077A7Au: goto L_8077A7A;
    case 0x8077A7Cu: goto L_8077A7C;
    case 0x8077A7Eu: goto L_8077A7E;
    case 0x8077A80u: goto L_8077A80;
    case 0x8077A82u: goto L_8077A82;
    case 0x8077A84u: goto L_8077A84;
    case 0x8077A86u: goto L_8077A86;
    case 0x8077A88u: goto L_8077A88;
    case 0x8077A8Au: goto L_8077A8A;
    default: goto bad;
    }
L_8077A34: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8077A36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8077A38: cyc -= 2; r6 = 0x2002A40u;
L_8077A3A: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8077A3C: cyc -= 2; ADDS(r5, r5, 0xB4u);
L_8077A3E: cyc -= 2; r0 = rd8(r5 + 0);
L_8077A40: cyc -= 2; r14 = 0x8053A44u;
L_8077A42: cyc -= 2; { u32 t = r14 + 1520; r14 = 0x8077A45u; pc = t & ~1u; goto out; }
L_8077A44: cyc -= 2; CMP(r0, 0x0u);
L_8077A46: cyc -= 2; if (!fz) goto L_8077A58;
L_8077A48: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8077A4A: cyc -= 2; ADDS(r5, r5, 0xB5u);
L_8077A4C: cyc -= 2; r0 = rd8(r5 + 0);
L_8077A4E: cyc -= 2; r14 = 0x8053A52u;
L_8077A50: cyc -= 2; { u32 t = r14 + 1506; r14 = 0x8077A53u; pc = t & ~1u; goto out; }
L_8077A52: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8077A54: cyc -= 2; CMP(r0, 0x0u);
L_8077A56: cyc -= 2; if (fz) goto L_8077A5A;
L_8077A58: cyc -= 2; r2 = rd8(r5 + 0);
L_8077A5A: cyc -= 2; SUBS(r0, r2, 0x1u);
L_8077A5C: cyc -= 2; CMP(r0, 0x1u);
L_8077A5E: cyc -= 2; if (fc && !fz) goto L_8077A62;
L_8077A60: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8077A62: cyc -= 2; CMP(r2, 0x0u);
L_8077A64: cyc -= 2; if (fz) { pc = 0x8077A94u; goto out; }
L_8077A66: cyc -= 2; r0 = 0x3003F80u;
L_8077A68: cyc -= 2; r1 = rd8(r0 + 27);
L_8077A6A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8077A6C: cyc -= 2; r0 &= r1; NZ(r0);
L_8077A6E: cyc -= 2; CMP(r0, 0x0u);
L_8077A70: cyc -= 2; if (fz) { pc = 0x8077A94u; goto out; }
L_8077A72: cyc -= 2; r0 = rd8(r4 + 1);
L_8077A74: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8077A76: cyc -= 2; w8(r4 + 1, r0);
L_8077A78: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8077A7A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8077A7C: cyc -= 2; CMP(r0, 0x14u);
L_8077A7E: cyc -= 2; if (fz || fn != fv) { pc = 0x8077A98u; goto out; }
L_8077A80: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8077A82: cyc -= 2; w8(r4 + 1, r0);
L_8077A84: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8077A86: cyc -= 2; w8(r4 + 0, r0);
L_8077A88: cyc -= 2; w8(r4 + 2, r2);
L_8077A8A: cyc -= 2; { pc = 0x8077A98u; goto out; }
    pc = 0x8077A8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6238(void)
{
    REGS();
    switch (pc) {
    case 0x8077A94u: goto L_8077A94;
    case 0x8077A96u: goto L_8077A96;
    case 0x8077A98u: goto L_8077A98;
    case 0x8077A9Au: goto L_8077A9A;
    case 0x8077A9Cu: goto L_8077A9C;
    case 0x8077A9Eu: goto L_8077A9E;
    case 0x8077AA0u: goto L_8077AA0;
    case 0x8077AA2u: goto L_8077AA2;
    case 0x8077AA4u: goto L_8077AA4;
    case 0x8077AA6u: goto L_8077AA6;
    case 0x8077AA8u: goto L_8077AA8;
    case 0x8077AAAu: goto L_8077AAA;
    case 0x8077AACu: goto L_8077AAC;
    case 0x8077AAEu: goto L_8077AAE;
    case 0x8077AB0u: goto L_8077AB0;
    case 0x8077AB2u: goto L_8077AB2;
    case 0x8077AB4u: goto L_8077AB4;
    case 0x8077AB6u: goto L_8077AB6;
    case 0x8077AB8u: goto L_8077AB8;
    case 0x8077ABAu: goto L_8077ABA;
    case 0x8077ABCu: goto L_8077ABC;
    case 0x8077ABEu: goto L_8077ABE;
    case 0x8077AC0u: goto L_8077AC0;
    default: goto bad;
    }
L_8077A94: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8077A96: cyc -= 2; w8(r4 + 1, r0);
L_8077A98: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8077A9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077A9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8077A9E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8077AA0: cyc -= 2; r3 = 0x3003F80u;
L_8077AA2: cyc -= 2; r1 = rd8(r3 + 27);
L_8077AA4: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8077AA6: cyc -= 2; r0 &= r1; NZ(r0);
L_8077AA8: cyc -= 2; CMP(r0, 0x0u);
L_8077AAA: cyc -= 2; if (fz) { pc = 0x8077B02u; goto out; }
L_8077AAC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8077AAE: cyc -= 2; ADDS(r0, r0, 0xACu);
L_8077AB0: cyc -= 2; r1 = ldr16(r0 + 0);
L_8077AB2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8077AB4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8077AB6: cyc -= 2; r0 &= r1; NZ(r0);
L_8077AB8: cyc -= 2; CMP(r0, 0x0u);
L_8077ABA: cyc -= 2; if (fz) { pc = 0x8077AC8u; goto out; }
L_8077ABC: cyc -= 2; r0 = ldr16(r2 + 4);
L_8077ABE: cyc -= 2; ADDS(r0, r0, 0xCu);
L_8077AC0: cyc -= 2; { pc = 0x8077ACCu; goto out; }
    pc = 0x8077AC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6239(void)
{
    REGS();
    switch (pc) {
    case 0x8077AC8u: goto L_8077AC8;
    case 0x8077ACAu: goto L_8077ACA;
    case 0x8077ACCu: goto L_8077ACC;
    case 0x8077ACEu: goto L_8077ACE;
    case 0x8077AD0u: goto L_8077AD0;
    case 0x8077AD2u: goto L_8077AD2;
    case 0x8077AD4u: goto L_8077AD4;
    case 0x8077AD6u: goto L_8077AD6;
    case 0x8077AD8u: goto L_8077AD8;
    case 0x8077ADAu: goto L_8077ADA;
    case 0x8077ADCu: goto L_8077ADC;
    case 0x8077ADEu: goto L_8077ADE;
    case 0x8077AE0u: goto L_8077AE0;
    case 0x8077AE2u: goto L_8077AE2;
    case 0x8077AE4u: goto L_8077AE4;
    case 0x8077AE6u: goto L_8077AE6;
    default: goto bad;
    }
L_8077AC8: cyc -= 2; r0 = ldr16(r2 + 4);
L_8077ACA: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8077ACC: cyc -= 2; w16(r2 + 4, r0);
L_8077ACE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8077AD0: cyc -= 2; r1 = ldrsh(r2 + r0);
L_8077AD2: cyc -= 2; r0 = 0x31Fu;
L_8077AD4: cyc -= 2; CMP(r1, r0);
L_8077AD6: cyc -= 2; if (fz || fn != fv) { pc = 0x8077AECu; goto out; }
L_8077AD8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8077ADA: cyc -= 2; w16(r2 + 4, r0);
L_8077ADC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8077ADE: cyc -= 2; w8(r2 + 0, r0);
L_8077AE0: cyc -= 2; r0 = 0xD8u; NZ(r0);
L_8077AE2: cyc -= 2; r14 = 0x80A1AE6u;
L_8077AE4: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x8077AE7u; pc = t & ~1u; goto out; }
L_8077AE6: cyc -= 2; { pc = 0x8077B06u; goto out; }
    pc = 0x8077AE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6240(void)
{
    REGS();
    switch (pc) {
    case 0x8077AECu: goto L_8077AEC;
    case 0x8077AEEu: goto L_8077AEE;
    case 0x8077AF0u: goto L_8077AF0;
    case 0x8077AF2u: goto L_8077AF2;
    case 0x8077AF4u: goto L_8077AF4;
    case 0x8077AF6u: goto L_8077AF6;
    case 0x8077AF8u: goto L_8077AF8;
    case 0x8077AFAu: goto L_8077AFA;
    case 0x8077AFCu: goto L_8077AFC;
    case 0x8077AFEu: goto L_8077AFE;
    case 0x8077B00u: goto L_8077B00;
    case 0x8077B02u: goto L_8077B02;
    case 0x8077B04u: goto L_8077B04;
    case 0x8077B06u: goto L_8077B06;
    case 0x8077B08u: goto L_8077B08;
    default: goto bad;
    }
L_8077AEC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8077AEE: cyc -= 2; r0 = ldrsh(r2 + r1);
L_8077AF0: cyc -= 2; r1 = 0x14u; NZ(r1);
L_8077AF2: cyc -= 2; r14 = 0x80AFAF6u;
L_8077AF4: cyc -= 2; { u32 t = r14 + 3898; r14 = 0x8077AF7u; pc = t & ~1u; goto out; }
L_8077AF6: cyc -= 2; CMP(r0, 0x0u);
L_8077AF8: cyc -= 2; if (!fz) goto L_8077B06;
L_8077AFA: cyc -= 2; r0 = 0xD7u; NZ(r0);
L_8077AFC: cyc -= 2; r14 = 0x80A1B00u;
L_8077AFE: cyc -= 2; { u32 t = r14 + 3968; r14 = 0x8077B01u; pc = t & ~1u; goto out; }
L_8077B00: cyc -= 2; goto L_8077B06;
L_8077B02: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077B04: cyc -= 2; w8(r2 + 0, r0);
L_8077B06: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077B08: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077B0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6241(void)
{
    REGS();
    switch (pc) {
    case 0x8077B0Cu: goto L_8077B0C;
    case 0x8077B0Eu: goto L_8077B0E;
    case 0x8077B10u: goto L_8077B10;
    case 0x8077B12u: goto L_8077B12;
    case 0x8077B14u: goto L_8077B14;
    case 0x8077B16u: goto L_8077B16;
    case 0x8077B18u: goto L_8077B18;
    case 0x8077B1Au: goto L_8077B1A;
    case 0x8077B1Cu: goto L_8077B1C;
    case 0x8077B1Eu: goto L_8077B1E;
    default: goto bad;
    }
L_8077B0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8077B0E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8077B10: cyc -= 2; r0 = 0x3003F80u;
L_8077B12: cyc -= 2; r1 = rd8(r0 + 27);
L_8077B14: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8077B16: cyc -= 2; r0 &= r1; NZ(r0);
L_8077B18: cyc -= 2; CMP(r0, 0x0u);
L_8077B1A: cyc -= 2; if (fz) { pc = 0x8077B24u; goto out; }
L_8077B1C: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8077B1E: cyc -= 2; { pc = 0x8077B2Eu; goto out; }
    pc = 0x8077B20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6242(void)
{
    REGS();
    switch (pc) {
    case 0x8077B24u: goto L_8077B24;
    case 0x8077B26u: goto L_8077B26;
    case 0x8077B28u: goto L_8077B28;
    case 0x8077B2Au: goto L_8077B2A;
    case 0x8077B2Cu: goto L_8077B2C;
    case 0x8077B2Eu: goto L_8077B2E;
    case 0x8077B30u: goto L_8077B30;
    case 0x8077B32u: goto L_8077B32;
    case 0x8077B34u: goto L_8077B34;
    case 0x8077B36u: goto L_8077B36;
    case 0x8077B38u: goto L_8077B38;
    case 0x8077B3Au: goto L_8077B3A;
    case 0x8077B3Cu: goto L_8077B3C;
    case 0x8077B3Eu: goto L_8077B3E;
    case 0x8077B40u: goto L_8077B40;
    case 0x8077B42u: goto L_8077B42;
    case 0x8077B44u: goto L_8077B44;
    case 0x8077B46u: goto L_8077B46;
    case 0x8077B48u: goto L_8077B48;
    case 0x8077B4Au: goto L_8077B4A;
    case 0x8077B4Cu: goto L_8077B4C;
    case 0x8077B4Eu: goto L_8077B4E;
    case 0x8077B50u: goto L_8077B50;
    case 0x8077B52u: goto L_8077B52;
    case 0x8077B54u: goto L_8077B54;
    case 0x8077B56u: goto L_8077B56;
    case 0x8077B58u: goto L_8077B58;
    case 0x8077B5Au: goto L_8077B5A;
    case 0x8077B5Cu: goto L_8077B5C;
    case 0x8077B5Eu: goto L_8077B5E;
    case 0x8077B60u: goto L_8077B60;
    case 0x8077B62u: goto L_8077B62;
    case 0x8077B64u: goto L_8077B64;
    case 0x8077B66u: goto L_8077B66;
    case 0x8077B68u: goto L_8077B68;
    case 0x8077B6Au: goto L_8077B6A;
    default: goto bad;
    }
L_8077B24: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8077B26: cyc -= 2; r0 &= r1; NZ(r0);
L_8077B28: cyc -= 2; CMP(r0, 0x0u);
L_8077B2A: cyc -= 2; if (!fz) goto L_8077B30;
L_8077B2C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077B2E: cyc -= 2; w8(r2 + 0, r0);
L_8077B30: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077B32: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077B34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8077B36: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8077B38: cyc -= 2; r0 = ldr16(r1 + 4);
L_8077B3A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8077B3C: cyc -= 2; w16(r1 + 4, r0);
L_8077B3E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8077B40: cyc -= 2; CMP(r0, 0x0u);
L_8077B42: cyc -= 2; if (fn == fv) goto L_8077B4C;
L_8077B44: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8077B46: cyc -= 2; w16(r1 + 4, r0);
L_8077B48: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8077B4A: cyc -= 2; w8(r1 + 0, r0);
L_8077B4C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077B4E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077B50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8077B52: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8077B54: cyc -= 2; r0 = ldr16(r1 + 4);
L_8077B56: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8077B58: cyc -= 2; w16(r1 + 4, r0);
L_8077B5A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8077B5C: cyc -= 2; CMP(r0, 0x0u);
L_8077B5E: cyc -= 2; if (fn == fv) goto L_8077B68;
L_8077B60: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8077B62: cyc -= 2; w16(r1 + 4, r0);
L_8077B64: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8077B66: cyc -= 2; w8(r1 + 0, r0);
L_8077B68: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077B6A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077B6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6243(void)
{
    REGS();
    switch (pc) {
    case 0x8077B6Cu: goto L_8077B6C;
    case 0x8077B6Eu: goto L_8077B6E;
    case 0x8077B70u: goto L_8077B70;
    case 0x8077B72u: goto L_8077B72;
    case 0x8077B74u: goto L_8077B74;
    case 0x8077B76u: goto L_8077B76;
    case 0x8077B78u: goto L_8077B78;
    case 0x8077B7Au: goto L_8077B7A;
    case 0x8077B7Cu: goto L_8077B7C;
    case 0x8077B7Eu: goto L_8077B7E;
    case 0x8077B80u: goto L_8077B80;
    case 0x8077B82u: goto L_8077B82;
    case 0x8077B84u: goto L_8077B84;
    case 0x8077B86u: goto L_8077B86;
    case 0x8077B88u: goto L_8077B88;
    default: goto bad;
    }
L_8077B6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8077B6E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8077B70: cyc -= 2; r0 = rd8(r1 + 1);
L_8077B72: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8077B74: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8077B76: cyc -= 2; w8(r1 + 1, r0);
L_8077B78: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8077B7A: cyc -= 2; CMP(r0, 0x0u);
L_8077B7C: cyc -= 2; if (fn != fv) goto L_8077B82;
L_8077B7E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8077B80: cyc -= 2; goto L_8077B88;
L_8077B82: cyc -= 2; w8(r1 + 1, r2);
L_8077B84: cyc -= 2; w8(r1 + 0, r2);
L_8077B86: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077B88: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077B8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6244(void)
{
    REGS();
    switch (pc) {
    case 0x8077B8Cu: goto L_8077B8C;
    case 0x8077B8Eu: goto L_8077B8E;
    case 0x8077B90u: goto L_8077B90;
    case 0x8077B92u: goto L_8077B92;
    case 0x8077B94u: goto L_8077B94;
    case 0x8077B96u: goto L_8077B96;
    case 0x8077B98u: goto L_8077B98;
    case 0x8077B9Au: goto L_8077B9A;
    case 0x8077B9Cu: goto L_8077B9C;
    case 0x8077B9Eu: goto L_8077B9E;
    case 0x8077BA0u: goto L_8077BA0;
    case 0x8077BA2u: goto L_8077BA2;
    default: goto bad;
    }
L_8077B8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8077B8E: cyc -= 2; r1 = 0x3003F80u;
L_8077B90: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8077B92: cyc -= 2; w8(r1 + 0, r0);
L_8077B94: cyc -= 2; r2 = 0x3001160u;
L_8077B96: cyc -= 2; r1 = rd8(r2 + 16);
L_8077B98: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8077B9A: cyc -= 2; r0 &= r1; NZ(r0);
L_8077B9C: cyc -= 2; w8(r2 + 16, r0);
L_8077B9E: cyc -= 2; r14 = 0x8077BA2u;
L_8077BA0: cyc -= 2; { u32 t = r14 + 2514; r14 = 0x8077BA3u; pc = t & ~1u; goto out; }
L_8077BA2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077BA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6245(void)
{
    REGS();
    switch (pc) {
    case 0x8077BACu: goto L_8077BAC;
    case 0x8077BAEu: goto L_8077BAE;
    case 0x8077BB0u: goto L_8077BB0;
    case 0x8077BB2u: goto L_8077BB2;
    case 0x8077BB4u: goto L_8077BB4;
    case 0x8077BB6u: goto L_8077BB6;
    case 0x8077BB8u: goto L_8077BB8;
    case 0x8077BBAu: goto L_8077BBA;
    case 0x8077BBCu: goto L_8077BBC;
    case 0x8077BBEu: goto L_8077BBE;
    case 0x8077BC0u: goto L_8077BC0;
    case 0x8077BC2u: goto L_8077BC2;
    case 0x8077BC4u: goto L_8077BC4;
    case 0x8077BC6u: goto L_8077BC6;
    case 0x8077BC8u: goto L_8077BC8;
    case 0x8077BCAu: goto L_8077BCA;
    case 0x8077BCCu: goto L_8077BCC;
    case 0x8077BCEu: goto L_8077BCE;
    case 0x8077BD0u: goto L_8077BD0;
    case 0x8077BD2u: goto L_8077BD2;
    case 0x8077BD4u: goto L_8077BD4;
    case 0x8077BD6u: goto L_8077BD6;
    case 0x8077BD8u: goto L_8077BD8;
    case 0x8077BDAu: goto L_8077BDA;
    case 0x8077BDCu: goto L_8077BDC;
    case 0x8077BDEu: goto L_8077BDE;
    case 0x8077BE0u: goto L_8077BE0;
    case 0x8077BE2u: goto L_8077BE2;
    case 0x8077BE4u: goto L_8077BE4;
    case 0x8077BE6u: goto L_8077BE6;
    case 0x8077BE8u: goto L_8077BE8;
    case 0x8077BEAu: goto L_8077BEA;
    case 0x8077BECu: goto L_8077BEC;
    case 0x8077BEEu: goto L_8077BEE;
    case 0x8077BF0u: goto L_8077BF0;
    case 0x8077BF2u: goto L_8077BF2;
    default: goto bad;
    }
L_8077BAC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8077BAE: cyc -= 2; r0 = 0x200AF00u;
L_8077BB0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8077BB2: cyc -= 2; ADDS(r1, r1, 0x2Fu);
L_8077BB4: cyc -= 2; r1 = rd8(r1 + 0);
L_8077BB6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8077BB8: cyc -= 2; CMP(r1, 0x0u);
L_8077BBA: cyc -= 2; if (fz) goto L_8077BBE;
L_8077BBC: cyc -= 2; { pc = 0x8077CE8u; goto out; }
L_8077BBE: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8077BC0: cyc -= 2; r5 = 0x3003F80u;
L_8077BC2: cyc -= 2; r0 = rd8(r5 + 2);
L_8077BC4: cyc -= 2; CMP(r0, 0x0u);
L_8077BC6: cyc -= 2; if (fz) goto L_8077BCA;
L_8077BC8: cyc -= 2; { pc = 0x8077CE2u; goto out; }
L_8077BCA: cyc -= 2; r0 = ldr32(r5 + 48);
L_8077BCC: cyc -= 2; r1 = 0x104D00u;
L_8077BCE: cyc -= 2; r0 &= r1; NZ(r0);
L_8077BD0: cyc -= 2; CMP(r0, 0x0u);
L_8077BD2: cyc -= 2; if (fz) goto L_8077BD6;
L_8077BD4: cyc -= 2; { pc = 0x8077CE2u; goto out; }
L_8077BD6: cyc -= 2; r0 = rd8(r5 + 5);
L_8077BD8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8077BDA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8077BDC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8077BDE: cyc -= 2; CMP(r0, 0x3u);
L_8077BE0: cyc -= 2; if (fc && !fz) { pc = 0x8077C00u; goto out; }
L_8077BE2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8077BE4: cyc -= 2; ADDS(r1, r1, 0x2Eu);
L_8077BE6: cyc -= 2; r0 = rd8(r1 + 0);
L_8077BE8: cyc -= 2; r4 = 0x3u; NZ(r4);
L_8077BEA: cyc -= 2; CMP(r0, 0x0u);
L_8077BEC: cyc -= 2; if (!fz) goto L_8077BF0;
L_8077BEE: cyc -= 2; { pc = 0x8077CE2u; goto out; }
L_8077BF0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8077BF2: cyc -= 2; { pc = 0x8077CE2u; goto out; }
    pc = 0x8077BF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6246(void)
{
    REGS();
    switch (pc) {
    case 0x8077C00u: goto L_8077C00;
    case 0x8077C02u: goto L_8077C02;
    case 0x8077C04u: goto L_8077C04;
    case 0x8077C06u: goto L_8077C06;
    case 0x8077C08u: goto L_8077C08;
    case 0x8077C0Au: goto L_8077C0A;
    case 0x8077C0Cu: goto L_8077C0C;
    case 0x8077C0Eu: goto L_8077C0E;
    case 0x8077C10u: goto L_8077C10;
    case 0x8077C12u: goto L_8077C12;
    case 0x8077C14u: goto L_8077C14;
    case 0x8077C16u: goto L_8077C16;
    case 0x8077C18u: goto L_8077C18;
    case 0x8077C1Au: goto L_8077C1A;
    case 0x8077C1Cu: goto L_8077C1C;
    case 0x8077C1Eu: goto L_8077C1E;
    case 0x8077C20u: goto L_8077C20;
    case 0x8077C22u: goto L_8077C22;
    case 0x8077C24u: goto L_8077C24;
    case 0x8077C26u: goto L_8077C26;
    case 0x8077C28u: goto L_8077C28;
    case 0x8077C2Au: goto L_8077C2A;
    case 0x8077C2Cu: goto L_8077C2C;
    case 0x8077C2Eu: goto L_8077C2E;
    default: goto bad;
    }
L_8077C00: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8077C02: cyc -= 2; ADDS(r1, r1, 0x2Du);
L_8077C04: cyc -= 2; r0 = rd8(r1 + 0);
L_8077C06: cyc -= 2; CMP(r0, 0x0u);
L_8077C08: cyc -= 2; if (!fz) { pc = 0x8077BF0u; goto out; }
L_8077C0A: cyc -= 2; r14 = 0x8077C0Eu;
L_8077C0C: cyc -= 2; { u32 t = r14 + 770; r14 = 0x8077C0Fu; pc = t & ~1u; goto out; }
L_8077C0E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8077C10: cyc -= 2; r0 = ldr32(r1 + 8);
L_8077C12: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8077C14: cyc -= 2; r0 = rd8(r0 + 0);
L_8077C16: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8077C18: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8077C1A: cyc -= 2; CMP(r0, 0x0u);
L_8077C1C: cyc -= 2; if (!fz) { pc = 0x8077CA4u; goto out; }
L_8077C1E: cyc -= 2; r0 = rd8(r1 + 1);
L_8077C20: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8077C22: cyc -= 2; CMP(r0, 0x9u);
L_8077C24: cyc -= 2; if (fc && !fz) { pc = 0x8077CE2u; goto out; }
L_8077C26: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8077C28: cyc -= 2; r1 = 0x8077C34u;
L_8077C2A: cyc -= 2; ADDS(r0, r0, r1);
L_8077C2C: cyc -= 2; r0 = ldr32(r0 + 0);
L_8077C2E: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8077C30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6247(void)
{
    REGS();
    switch (pc) {
    case 0x8077C5Cu: goto L_8077C5C;
    case 0x8077C5Eu: goto L_8077C5E;
    case 0x8077C60u: goto L_8077C60;
    default: goto bad;
    }
L_8077C5C: cyc -= 2; r4 = 0x7u; NZ(r4);
L_8077C5E: cyc -= 2; r6 = 0x200AF00u;
L_8077C60: cyc -= 2; { pc = 0x8077CE2u; goto out; }
    pc = 0x8077C62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6248(void)
{
    REGS();
    switch (pc) {
    case 0x8077C68u: goto L_8077C68;
    case 0x8077C6Au: goto L_8077C6A;
    case 0x8077C6Cu: goto L_8077C6C;
    case 0x8077C6Eu: goto L_8077C6E;
    case 0x8077C70u: goto L_8077C70;
    case 0x8077C72u: goto L_8077C72;
    case 0x8077C74u: goto L_8077C74;
    default: goto bad;
    }
L_8077C68: cyc -= 2; r0 = 0x2034350u;
L_8077C6A: cyc -= 2; r0 = rd8(r0 + 6);
L_8077C6C: cyc -= 2; r6 = 0x200AF00u;
L_8077C6E: cyc -= 2; CMP(r0, 0x0u);
L_8077C70: cyc -= 2; if (!fz) { pc = 0x8077CE2u; goto out; }
L_8077C72: cyc -= 2; r4 = 0x9u; NZ(r4);
L_8077C74: cyc -= 2; { pc = 0x8077CE2u; goto out; }
    pc = 0x8077C76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6249(void)
{
    REGS();
    switch (pc) {
    case 0x8077C80u: goto L_8077C80;
    case 0x8077C82u: goto L_8077C82;
    case 0x8077C84u: goto L_8077C84;
    default: goto bad;
    }
L_8077C80: cyc -= 2; r4 = 0x6u; NZ(r4);
L_8077C82: cyc -= 2; r6 = 0x200AF00u;
L_8077C84: cyc -= 2; { pc = 0x8077CE2u; goto out; }
    pc = 0x8077C86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6250(void)
{
    REGS();
    switch (pc) {
    case 0x8077C8Cu: goto L_8077C8C;
    case 0x8077C8Eu: goto L_8077C8E;
    case 0x8077C90u: goto L_8077C90;
    default: goto bad;
    }
L_8077C8C: cyc -= 2; r4 = 0x5u; NZ(r4);
L_8077C8E: cyc -= 2; r6 = 0x200AF00u;
L_8077C90: cyc -= 2; { pc = 0x8077CE2u; goto out; }
    pc = 0x8077C92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6251(void)
{
    REGS();
    switch (pc) {
    case 0x8077C98u: goto L_8077C98;
    case 0x8077C9Au: goto L_8077C9A;
    case 0x8077C9Cu: goto L_8077C9C;
    default: goto bad;
    }
L_8077C98: cyc -= 2; r4 = 0x2u; NZ(r4);
L_8077C9A: cyc -= 2; r6 = 0x200AF00u;
L_8077C9C: cyc -= 2; { pc = 0x8077CE2u; goto out; }
    pc = 0x8077C9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6252(void)
{
    REGS();
    switch (pc) {
    case 0x8077CA4u: goto L_8077CA4;
    case 0x8077CA6u: goto L_8077CA6;
    case 0x8077CA8u: goto L_8077CA8;
    case 0x8077CAAu: goto L_8077CAA;
    case 0x8077CACu: goto L_8077CAC;
    case 0x8077CAEu: goto L_8077CAE;
    case 0x8077CB0u: goto L_8077CB0;
    case 0x8077CB2u: goto L_8077CB2;
    case 0x8077CB4u: goto L_8077CB4;
    case 0x8077CB6u: goto L_8077CB6;
    case 0x8077CB8u: goto L_8077CB8;
    case 0x8077CBAu: goto L_8077CBA;
    case 0x8077CBCu: goto L_8077CBC;
    case 0x8077CBEu: goto L_8077CBE;
    case 0x8077CC0u: goto L_8077CC0;
    case 0x8077CC2u: goto L_8077CC2;
    case 0x8077CC4u: goto L_8077CC4;
    case 0x8077CC6u: goto L_8077CC6;
    case 0x8077CC8u: goto L_8077CC8;
    case 0x8077CCAu: goto L_8077CCA;
    default: goto bad;
    }
L_8077CA4: cyc -= 2; r14 = 0x8077CA8u;
L_8077CA6: cyc -= 2; { u32 t = r14 + 1836; r14 = 0x8077CA9u; pc = t & ~1u; goto out; }
L_8077CA8: cyc -= 2; CMP(r0, 0x0u);
L_8077CAA: cyc -= 2; if (fz) { pc = 0x8077CD0u; goto out; }
L_8077CAC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8077CAE: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8077CB0: cyc -= 2; r0 = rd8(r0 + 0);
L_8077CB2: cyc -= 2; CMP(r0, 0xEu);
L_8077CB4: cyc -= 2; if (fz) { pc = 0x8077CE8u; goto out; }
L_8077CB6: cyc -= 2; r1 = 0x3003BE0u;
L_8077CB8: cyc -= 2; r0 = rd8(r1 + 1);
L_8077CBA: cyc -= 2; r4 = 0x9u; NZ(r4);
L_8077CBC: cyc -= 2; CMP(r0, 0x2u);
L_8077CBE: cyc -= 2; if (!fz) { pc = 0x8077CE2u; goto out; }
L_8077CC0: cyc -= 2; r0 = ldr32(r1 + 8);
L_8077CC2: cyc -= 2; r0 = rd8(r0 + 22);
L_8077CC4: cyc -= 2; CMP(r0, 0x1u);
L_8077CC6: cyc -= 2; if (!fz) { pc = 0x8077CE2u; goto out; }
L_8077CC8: cyc -= 2; r4 = 0x8u; NZ(r4);
L_8077CCA: cyc -= 2; { pc = 0x8077CE2u; goto out; }
    pc = 0x8077CCCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6253(void)
{
    REGS();
    switch (pc) {
    case 0x8077CD0u: goto L_8077CD0;
    case 0x8077CD2u: goto L_8077CD2;
    case 0x8077CD4u: goto L_8077CD4;
    case 0x8077CD6u: goto L_8077CD6;
    case 0x8077CD8u: goto L_8077CD8;
    case 0x8077CDAu: goto L_8077CDA;
    case 0x8077CDCu: goto L_8077CDC;
    case 0x8077CDEu: goto L_8077CDE;
    case 0x8077CE0u: goto L_8077CE0;
    case 0x8077CE2u: goto L_8077CE2;
    case 0x8077CE4u: goto L_8077CE4;
    case 0x8077CE6u: goto L_8077CE6;
    case 0x8077CE8u: goto L_8077CE8;
    default: goto bad;
    }
L_8077CD0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8077CD2: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8077CD4: cyc -= 2; r0 = rd8(r0 + 0);
L_8077CD6: cyc -= 2; CMP(r0, 0x1u);
L_8077CD8: cyc -= 2; if (!fz) goto L_8077CE2;
L_8077CDA: cyc -= 2; r0 = rd8(r5 + 26);
L_8077CDC: cyc -= 2; CMP(r0, 0x0u);
L_8077CDE: cyc -= 2; if (!fz) goto L_8077CE2;
L_8077CE0: cyc -= 2; r4 = 0xCu; NZ(r4);
L_8077CE2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8077CE4: cyc -= 2; ADDS(r0, r0, 0x2Cu);
L_8077CE6: cyc -= 2; w8(r0 + 0, r4);
L_8077CE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077CEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6254(void)
{
    REGS();
    switch (pc) {
    case 0x8077CECu: goto L_8077CEC;
    case 0x8077CEEu: goto L_8077CEE;
    case 0x8077CF0u: goto L_8077CF0;
    case 0x8077CF2u: goto L_8077CF2;
    case 0x8077CF4u: goto L_8077CF4;
    case 0x8077CF6u: goto L_8077CF6;
    case 0x8077CF8u: goto L_8077CF8;
    case 0x8077CFAu: goto L_8077CFA;
    case 0x8077CFCu: goto L_8077CFC;
    case 0x8077CFEu: goto L_8077CFE;
    case 0x8077D00u: goto L_8077D00;
    case 0x8077D02u: goto L_8077D02;
    default: goto bad;
    }
L_8077CEC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8077CEE: cyc -= 2; r1 = 0x3003F80u;
L_8077CF0: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8077CF2: cyc -= 2; ADDS(r2, r2, 0xA8u);
L_8077CF4: cyc -= 2; r0 = rd8(r2 + 0);
L_8077CF6: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8077CF8: cyc -= 2; CMP(r0, 0x0u);
L_8077CFA: cyc -= 2; if (!fz) { pc = 0x8077D08u; goto out; }
L_8077CFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8077CFE: cyc -= 2; ADDS(r0, r0, 0xA9u);
L_8077D00: cyc -= 2; r0 = rd8(r0 + 0);
L_8077D02: cyc -= 2; { pc = 0x8077D0Au; goto out; }
    pc = 0x8077D04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6255(void)
{
    REGS();
    switch (pc) {
    case 0x8077D08u: goto L_8077D08;
    case 0x8077D0Au: goto L_8077D0A;
    case 0x8077D0Cu: goto L_8077D0C;
    case 0x8077D0Eu: goto L_8077D0E;
    case 0x8077D10u: goto L_8077D10;
    case 0x8077D12u: goto L_8077D12;
    case 0x8077D14u: goto L_8077D14;
    case 0x8077D16u: goto L_8077D16;
    case 0x8077D18u: goto L_8077D18;
    default: goto bad;
    }
L_8077D08: cyc -= 2; r0 = rd8(r2 + 0);
L_8077D0A: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8077D0C: cyc -= 2; CMP(r0, 0x14u);
L_8077D0E: cyc -= 2; if (fc && !fz) { pc = 0x8077D74u; goto out; }
L_8077D10: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8077D12: cyc -= 2; r1 = 0x8077D20u;
L_8077D14: cyc -= 2; ADDS(r0, r0, r1);
L_8077D16: cyc -= 2; r0 = ldr32(r0 + 0);
L_8077D18: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8077D1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6256(void)
{
    REGS();
    switch (pc) {
    case 0x8077D74u: goto L_8077D74;
    case 0x8077D76u: goto L_8077D76;
    case 0x8077D78u: goto L_8077D78;
    case 0x8077D7Au: goto L_8077D7A;
    case 0x8077D7Cu: goto L_8077D7C;
    case 0x8077D7Eu: goto L_8077D7E;
    case 0x8077D80u: goto L_8077D80;
    case 0x8077D82u: goto L_8077D82;
    case 0x8077D84u: goto L_8077D84;
    case 0x8077D86u: goto L_8077D86;
    case 0x8077D88u: goto L_8077D88;
    case 0x8077D8Au: goto L_8077D8A;
    case 0x8077D8Cu: goto L_8077D8C;
    case 0x8077D8Eu: goto L_8077D8E;
    case 0x8077D90u: goto L_8077D90;
    case 0x8077D92u: goto L_8077D92;
    case 0x8077D94u: goto L_8077D94;
    case 0x8077D96u: goto L_8077D96;
    case 0x8077D98u: goto L_8077D98;
    case 0x8077D9Au: goto L_8077D9A;
    case 0x8077D9Cu: goto L_8077D9C;
    case 0x8077D9Eu: goto L_8077D9E;
    case 0x8077DA0u: goto L_8077DA0;
    case 0x8077DA2u: goto L_8077DA2;
    case 0x8077DA4u: goto L_8077DA4;
    case 0x8077DA6u: goto L_8077DA6;
    case 0x8077DA8u: goto L_8077DA8;
    case 0x8077DAAu: goto L_8077DAA;
    case 0x8077DACu: goto L_8077DAC;
    case 0x8077DAEu: goto L_8077DAE;
    case 0x8077DB0u: goto L_8077DB0;
    case 0x8077DB2u: goto L_8077DB2;
    case 0x8077DB4u: goto L_8077DB4;
    case 0x8077DB6u: goto L_8077DB6;
    case 0x8077DB8u: goto L_8077DB8;
    case 0x8077DBAu: goto L_8077DBA;
    case 0x8077DBCu: goto L_8077DBC;
    case 0x8077DBEu: goto L_8077DBE;
    case 0x8077DC0u: goto L_8077DC0;
    case 0x8077DC2u: goto L_8077DC2;
    case 0x8077DC4u: goto L_8077DC4;
    case 0x8077DC6u: goto L_8077DC6;
    case 0x8077DC8u: goto L_8077DC8;
    case 0x8077DCAu: goto L_8077DCA;
    case 0x8077DCCu: goto L_8077DCC;
    case 0x8077DCEu: goto L_8077DCE;
    case 0x8077DD0u: goto L_8077DD0;
    case 0x8077DD2u: goto L_8077DD2;
    case 0x8077DD4u: goto L_8077DD4;
    case 0x8077DD6u: goto L_8077DD6;
    case 0x8077DD8u: goto L_8077DD8;
    case 0x8077DDAu: goto L_8077DDA;
    case 0x8077DDCu: goto L_8077DDC;
    case 0x8077DDEu: goto L_8077DDE;
    case 0x8077DE0u: goto L_8077DE0;
    case 0x8077DE2u: goto L_8077DE2;
    case 0x8077DE4u: goto L_8077DE4;
    case 0x8077DE6u: goto L_8077DE6;
    case 0x8077DE8u: goto L_8077DE8;
    case 0x8077DEAu: goto L_8077DEA;
    case 0x8077DECu: goto L_8077DEC;
    case 0x8077DEEu: goto L_8077DEE;
    case 0x8077DF0u: goto L_8077DF0;
    case 0x8077DF2u: goto L_8077DF2;
    case 0x8077DF4u: goto L_8077DF4;
    case 0x8077DF6u: goto L_8077DF6;
    case 0x8077DF8u: goto L_8077DF8;
    case 0x8077DFAu: goto L_8077DFA;
    case 0x8077DFCu: goto L_8077DFC;
    case 0x8077DFEu: goto L_8077DFE;
    case 0x8077E00u: goto L_8077E00;
    case 0x8077E02u: goto L_8077E02;
    case 0x8077E04u: goto L_8077E04;
    case 0x8077E06u: goto L_8077E06;
    case 0x8077E08u: goto L_8077E08;
    case 0x8077E0Au: goto L_8077E0A;
    case 0x8077E0Cu: goto L_8077E0C;
    case 0x8077E0Eu: goto L_8077E0E;
    case 0x8077E10u: goto L_8077E10;
    case 0x8077E12u: goto L_8077E12;
    case 0x8077E14u: goto L_8077E14;
    case 0x8077E16u: goto L_8077E16;
    case 0x8077E18u: goto L_8077E18;
    case 0x8077E1Au: goto L_8077E1A;
    case 0x8077E1Cu: goto L_8077E1C;
    case 0x8077E1Eu: goto L_8077E1E;
    case 0x8077E20u: goto L_8077E20;
    case 0x8077E22u: goto L_8077E22;
    case 0x8077E24u: goto L_8077E24;
    case 0x8077E26u: goto L_8077E26;
    case 0x8077E28u: goto L_8077E28;
    case 0x8077E2Au: goto L_8077E2A;
    default: goto bad;
    }
L_8077D74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8077D76: cyc -= 2; ADDS(r0, r0, 0x27u);
L_8077D78: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8077D7A: cyc -= 2; ADDS(r2, r2, 0x26u);
L_8077D7C: cyc -= 2; r1 = rd8(r0 + 0);
L_8077D7E: cyc -= 2; r0 = rd8(r2 + 0);
L_8077D80: cyc -= 2; r0 |= r1; NZ(r0);
L_8077D82: cyc -= 2; CMP(r0, 0x0u);
L_8077D84: cyc -= 2; if (fz) goto L_8077D88;
L_8077D86: cyc -= 2; { pc = 0x8077ED8u; goto out; }
L_8077D88: cyc -= 2; r0 = rd8(r4 + 18);
L_8077D8A: cyc -= 2; CMP(r0, 0x1u);
L_8077D8C: cyc -= 2; if (!fz) goto L_8077DA2;
L_8077D8E: cyc -= 2; r0 = rd8(r4 + 20);
L_8077D90: cyc -= 2; CMP(r0, 0x0u);
L_8077D92: cyc -= 2; if (!fz) goto L_8077D96;
L_8077D94: cyc -= 2; { pc = 0x8077ED8u; goto out; }
L_8077D96: cyc -= 2; r14 = 0x8051D9Au;
L_8077D98: cyc -= 2; { u32 t = r14 + 2406; r14 = 0x8077D9Bu; pc = t & ~1u; goto out; }
L_8077D9A: cyc -= 2; CMP(r0, 0x0u);
L_8077D9C: cyc -= 2; if (fz) goto L_8077DA0;
L_8077D9E: cyc -= 2; { pc = 0x8077EF0u; goto out; }
L_8077DA0: cyc -= 2; { pc = 0x8077ED8u; goto out; }
L_8077DA2: cyc -= 2; r0 = ldr32(r4 + 48);
L_8077DA4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8077DA6: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8077DA8: cyc -= 2; r0 &= r1; NZ(r0);
L_8077DAA: cyc -= 2; CMP(r0, 0x0u);
L_8077DAC: cyc -= 2; if (fz) goto L_8077DB0;
L_8077DAE: cyc -= 2; { pc = 0x8077ED8u; goto out; }
L_8077DB0: cyc -= 2; r14 = 0x8051DB4u;
L_8077DB2: cyc -= 2; { u32 t = r14 + 2380; r14 = 0x8077DB5u; pc = t & ~1u; goto out; }
L_8077DB4: cyc -= 2; CMP(r0, 0x0u);
L_8077DB6: cyc -= 2; if (fz) goto L_8077DBA;
L_8077DB8: cyc -= 2; { pc = 0x8077EF0u; goto out; }
L_8077DBA: cyc -= 2; r14 = 0x8077DBEu;
L_8077DBC: cyc -= 2; { u32 t = r14 + 338; r14 = 0x8077DBFu; pc = t & ~1u; goto out; }
L_8077DBE: cyc -= 2; r6 = ldr32(r0 + 8);
L_8077DC0: cyc -= 2; CMP(r6, 0x0u);
L_8077DC2: cyc -= 2; if (!fz) goto L_8077DC6;
L_8077DC4: cyc -= 2; { pc = 0x8077ED8u; goto out; }
L_8077DC6: cyc -= 2; r0 = rd8(r4 + 5);
L_8077DC8: cyc -= 2; CMP(r0, 0x0u);
L_8077DCA: cyc -= 2; if (fz) goto L_8077DE2;
L_8077DCC: cyc -= 2; CMP(r0, 0x4u);
L_8077DCE: cyc -= 2; if (fz) goto L_8077DD2;
L_8077DD0: cyc -= 2; { pc = 0x8077ED8u; goto out; }
L_8077DD2: cyc -= 2; r0 = 0x3001160u;
L_8077DD4: cyc -= 2; r0 = ldr32(r0 + 116);
L_8077DD6: cyc -= 2; r0 = ldr32(r0 + 84);
L_8077DD8: cyc -= 2; r1 = ldr16(r0 + 8);
L_8077DDA: cyc -= 2; r0 = 0x206u;
L_8077DDC: cyc -= 2; CMP(r1, r0);
L_8077DDE: cyc -= 2; if (fz) goto L_8077DE2;
L_8077DE0: cyc -= 2; { pc = 0x8077ED8u; goto out; }
L_8077DE2: cyc -= 2; r2 = 0x3003F80u;
L_8077DE4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8077DE6: cyc -= 2; ADDS(r0, r0, 0x92u);
L_8077DE8: cyc -= 2; r1 = ldr16(r0 + 0);
L_8077DEA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8077DEC: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8077DEE: cyc -= 2; r0 &= r1; NZ(r0);
L_8077DF0: cyc -= 2; ADDS(r4, r2, 0x0u);
L_8077DF2: cyc -= 2; CMP(r0, 0x0u);
L_8077DF4: cyc -= 2; if (fz) { pc = 0x8077E58u; goto out; }
L_8077DF6: cyc -= 2; r5 = 0x3003DF0u;
L_8077DF8: cyc -= 2; r0 = ldr32(r5 + 4);
L_8077DFA: cyc -= 2; r0 = rd8(r0 + 3);
L_8077DFC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8077DFE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8077E00: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8077E02: cyc -= 2; CMP(r0, 0x63u);
L_8077E04: cyc -= 2; if (fc && !fz) { pc = 0x8077E58u; goto out; }
L_8077E06: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8077E08: cyc -= 2; r14 = 0x801DE0Cu;
L_8077E0A: cyc -= 2; { u32 t = r14 + 2404; r14 = 0x8077E0Du; pc = t & ~1u; goto out; }
L_8077E0C: cyc -= 2; r0 = 0x2002A40u;
L_8077E0E: cyc -= 2; r1 = 0x12Bu;
L_8077E10: cyc -= 2; ADDS(r0, r0, r1);
L_8077E12: cyc -= 2; r0 = rd8(r0 + 0);
L_8077E14: cyc -= 2; CMP(r0, 0x0u);
L_8077E16: cyc -= 2; if (fz) { pc = 0x8077E44u; goto out; }
L_8077E18: cyc -= 2; r1 = ldr32(r5 + 4);
L_8077E1A: cyc -= 2; r0 = rd8(r1 + 3);
L_8077E1C: cyc -= 2; w8(r5 + 2, r0);
L_8077E1E: cyc -= 2; r0 = ldr32(r1 + 8);
L_8077E20: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8077E22: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8077E24: cyc -= 2; w8(r0 + 0, r1);
L_8077E26: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8077E28: cyc -= 2; w8(r4 + 12, r0);
L_8077E2A: cyc -= 2; { pc = 0x8077E4Cu; goto out; }
    pc = 0x8077E2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6257(void)
{
    REGS();
    switch (pc) {
    case 0x8077E44u: goto L_8077E44;
    case 0x8077E46u: goto L_8077E46;
    case 0x8077E48u: goto L_8077E48;
    case 0x8077E4Au: goto L_8077E4A;
    case 0x8077E4Cu: goto L_8077E4C;
    case 0x8077E4Eu: goto L_8077E4E;
    case 0x8077E50u: goto L_8077E50;
    case 0x8077E52u: goto L_8077E52;
    default: goto bad;
    }
L_8077E44: cyc -= 2; r0 = 0xB65u;
L_8077E46: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8077E48: cyc -= 2; r14 = 0x8077E4Cu;
L_8077E4A: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x8077E4Du; pc = t & ~1u; goto out; }
L_8077E4C: cyc -= 2; r0 = 0x13u; NZ(r0);
L_8077E4E: cyc -= 2; r14 = 0x8076E52u;
L_8077E50: cyc -= 2; { u32 t = r14 + 3386; r14 = 0x8077E53u; pc = t & ~1u; goto out; }
L_8077E52: cyc -= 2; { pc = 0x8077EF0u; goto out; }
    pc = 0x8077E54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6258(void)
{
    REGS();
    switch (pc) {
    case 0x8077E58u: goto L_8077E58;
    case 0x8077E5Au: goto L_8077E5A;
    case 0x8077E5Cu: goto L_8077E5C;
    case 0x8077E5Eu: goto L_8077E5E;
    case 0x8077E60u: goto L_8077E60;
    case 0x8077E62u: goto L_8077E62;
    case 0x8077E64u: goto L_8077E64;
    case 0x8077E66u: goto L_8077E66;
    case 0x8077E68u: goto L_8077E68;
    case 0x8077E6Au: goto L_8077E6A;
    case 0x8077E6Cu: goto L_8077E6C;
    case 0x8077E6Eu: goto L_8077E6E;
    case 0x8077E70u: goto L_8077E70;
    case 0x8077E72u: goto L_8077E72;
    case 0x8077E74u: goto L_8077E74;
    case 0x8077E76u: goto L_8077E76;
    case 0x8077E78u: goto L_8077E78;
    default: goto bad;
    }
L_8077E58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8077E5A: cyc -= 2; ADDS(r0, r0, 0x92u);
L_8077E5C: cyc -= 2; r1 = ldr16(r0 + 0);
L_8077E5E: cyc -= 2; r0 = 0x88u; NZ(r0);
L_8077E60: cyc -= 2; r0 &= r1; NZ(r0);
L_8077E62: cyc -= 2; CMP(r0, 0x0u);
L_8077E64: cyc -= 2; if (fz) { pc = 0x8077ED8u; goto out; }
L_8077E66: cyc -= 2; r0 = 0x3003DF0u;
L_8077E68: cyc -= 2; r0 = ldr32(r0 + 4);
L_8077E6A: cyc -= 2; r0 = rd8(r0 + 1);
L_8077E6C: cyc -= 2; CMP(r0, 0xAu);
L_8077E6E: cyc -= 2; if (fc && !fz) { pc = 0x8077EF0u; goto out; }
L_8077E70: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8077E72: cyc -= 2; r1 = 0x8077E84u;
L_8077E74: cyc -= 2; ADDS(r0, r0, r1);
L_8077E76: cyc -= 2; r0 = ldr32(r0 + 0);
L_8077E78: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8077E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6259(void)
{
    REGS();
    switch (pc) {
    case 0x8077EB0u: goto L_8077EB0;
    case 0x8077EB2u: goto L_8077EB2;
    case 0x8077EB4u: goto L_8077EB4;
    case 0x8077EB6u: goto L_8077EB6;
    case 0x8077EB8u: goto L_8077EB8;
    case 0x8077EBAu: goto L_8077EBA;
    case 0x8077EBCu: goto L_8077EBC;
    case 0x8077EBEu: goto L_8077EBE;
    case 0x8077EC0u: goto L_8077EC0;
    case 0x8077EC2u: goto L_8077EC2;
    case 0x8077EC4u: goto L_8077EC4;
    case 0x8077EC6u: goto L_8077EC6;
    case 0x8077EC8u: goto L_8077EC8;
    default: goto bad;
    }
L_8077EB0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8077EB2: cyc -= 2; w8(r4 + 12, r0);
L_8077EB4: cyc -= 2; r0 = 0x13u; NZ(r0);
L_8077EB6: cyc -= 2; r14 = 0x8076EBAu;
L_8077EB8: cyc -= 2; { u32 t = r14 + 3282; r14 = 0x8077EBBu; pc = t & ~1u; goto out; }
L_8077EBA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8077EBC: cyc -= 2; ADDS(r1, r1, 0x39u);
L_8077EBE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8077EC0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077EC2: cyc -= 2; w8(r1 + 0, r0);
L_8077EC4: cyc -= 2; r0 = 0x3003DF0u;
L_8077EC6: cyc -= 2; w8(r0 + 2, r2);
L_8077EC8: cyc -= 2; { pc = 0x8077EF0u; goto out; }
    pc = 0x8077ECAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6260(void)
{
    REGS();
    switch (pc) {
    case 0x8077ED0u: goto L_8077ED0;
    case 0x8077ED2u: goto L_8077ED2;
    case 0x8077ED4u: goto L_8077ED4;
    case 0x8077ED6u: goto L_8077ED6;
    case 0x8077ED8u: goto L_8077ED8;
    case 0x8077EDAu: goto L_8077EDA;
    default: goto bad;
    }
L_8077ED0: cyc -= 2; r2 = 0x2034350u;
L_8077ED2: cyc -= 2; r0 = rd8(r2 + 6);
L_8077ED4: cyc -= 2; CMP(r0, 0x0u);
L_8077ED6: cyc -= 2; if (fz) { pc = 0x8077EE0u; goto out; }
L_8077ED8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8077EDA: cyc -= 2; { pc = 0x8077EF2u; goto out; }
    pc = 0x8077EDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6261(void)
{
    REGS();
    switch (pc) {
    case 0x8077EE0u: goto L_8077EE0;
    case 0x8077EE2u: goto L_8077EE2;
    case 0x8077EE4u: goto L_8077EE4;
    case 0x8077EE6u: goto L_8077EE6;
    case 0x8077EE8u: goto L_8077EE8;
    case 0x8077EEAu: goto L_8077EEA;
    case 0x8077EECu: goto L_8077EEC;
    case 0x8077EEEu: goto L_8077EEE;
    case 0x8077EF0u: goto L_8077EF0;
    case 0x8077EF2u: goto L_8077EF2;
    case 0x8077EF4u: goto L_8077EF4;
    case 0x8077EF6u: goto L_8077EF6;
    case 0x8077EF8u: goto L_8077EF8;
    case 0x8077EFAu: goto L_8077EFA;
    case 0x8077EFCu: goto L_8077EFC;
    case 0x8077EFEu: goto L_8077EFE;
    case 0x8077F00u: goto L_8077F00;
    case 0x8077F02u: goto L_8077F02;
    case 0x8077F04u: goto L_8077F04;
    case 0x8077F06u: goto L_8077F06;
    default: goto bad;
    }
L_8077EE0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8077EE2: cyc -= 2; ADDS(r1, r1, 0x39u);
L_8077EE4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077EE6: cyc -= 2; w8(r1 + 0, r0);
L_8077EE8: cyc -= 2; r0 = rd8(r6 + 10);
L_8077EEA: cyc -= 2; w8(r2 + 6, r0);
L_8077EEC: cyc -= 2; r0 = rd8(r6 + 11);
L_8077EEE: cyc -= 2; w8(r2 + 7, r0);
L_8077EF0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077EF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8077EF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8077EF6: cyc -= 2; r4 = 0x3003DF0u;
L_8077EF8: cyc -= 2; r1 = 0xC4u; NZ(r1);
L_8077EFA: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8077EFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8077EFE: cyc -= 2; r14 = 0x801CF02u;
L_8077F00: cyc -= 2; { u32 t = r14 + 1894; r14 = 0x8077F03u; pc = t & ~1u; goto out; }
L_8077F02: cyc -= 2; r0 = 0x811B748u;
L_8077F04: cyc -= 2; w32(r4 + 4, r0);
L_8077F06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8077F08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6262(void)
{
    REGS();
    switch (pc) {
    case 0x8077F10u: goto L_8077F10;
    case 0x8077F12u: goto L_8077F12;
    case 0x8077F14u: goto L_8077F14;
    case 0x8077F16u: goto L_8077F16;
    case 0x8077F18u: goto L_8077F18;
    case 0x8077F1Au: goto L_8077F1A;
    case 0x8077F1Cu: goto L_8077F1C;
    case 0x8077F1Eu: goto L_8077F1E;
    case 0x8077F20u: goto L_8077F20;
    case 0x8077F22u: goto L_8077F22;
    case 0x8077F24u: goto L_8077F24;
    case 0x8077F26u: goto L_8077F26;
    default: goto bad;
    }
L_8077F10: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8077F12: cyc -= 2; r7 = r10;
L_8077F14: cyc -= 2; r6 = r9;
L_8077F16: cyc -= 2; r5 = r8_;
L_8077F18: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8077F1A: cyc -= 2; r0 = 0x3003DF0u;
L_8077F1C: cyc -= 2; r1 = rd8(r0 + 0);
L_8077F1E: cyc -= 2; r8_ = r0;
L_8077F20: cyc -= 2; CMP(r1, 0x0u);
L_8077F22: cyc -= 2; if (fz) { pc = 0x8077F2Cu; goto out; }
L_8077F24: cyc -= 2; r0 = ldr32(r0 + 4);
L_8077F26: cyc -= 2; { pc = 0x8078196u; goto out; }
    pc = 0x8077F28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6263(void)
{
    REGS();
    switch (pc) {
    case 0x8077F2Cu: goto L_8077F2C;
    case 0x8077F2Eu: goto L_8077F2E;
    case 0x8077F30u: goto L_8077F30;
    case 0x8077F32u: goto L_8077F32;
    case 0x8077F34u: goto L_8077F34;
    case 0x8077F36u: goto L_8077F36;
    case 0x8077F38u: goto L_8077F38;
    case 0x8077F3Au: goto L_8077F3A;
    case 0x8077F3Cu: goto L_8077F3C;
    case 0x8077F3Eu: goto L_8077F3E;
    case 0x8077F40u: goto L_8077F40;
    case 0x8077F42u: goto L_8077F42;
    case 0x8077F44u: goto L_8077F44;
    case 0x8077F46u: goto L_8077F46;
    case 0x8077F48u: goto L_8077F48;
    case 0x8077F4Au: goto L_8077F4A;
    case 0x8077F4Cu: goto L_8077F4C;
    case 0x8077F4Eu: goto L_8077F4E;
    case 0x8077F50u: goto L_8077F50;
    default: goto bad;
    }
L_8077F2C: cyc -= 2; r2 = 0x3003F80u;
L_8077F2E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8077F30: cyc -= 2; ADDS(r0, r0, 0x27u);
L_8077F32: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8077F34: cyc -= 2; ADDS(r3, r3, 0x26u);
L_8077F36: cyc -= 2; r1 = rd8(r0 + 0);
L_8077F38: cyc -= 2; r0 = rd8(r3 + 0);
L_8077F3A: cyc -= 2; r0 |= r1; NZ(r0);
L_8077F3C: cyc -= 2; CMP(r0, 0x0u);
L_8077F3E: cyc -= 2; if (!fz) { pc = 0x8077FC4u; goto out; }
L_8077F40: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8077F42: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8077F44: cyc -= 2; r0 = rd8(r1 + 0);
L_8077F46: cyc -= 2; CMP(r0, 0x0u);
L_8077F48: cyc -= 2; if (!fz) { pc = 0x8077F58u; goto out; }
L_8077F4A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8077F4C: cyc -= 2; ADDS(r0, r0, 0xA9u);
L_8077F4E: cyc -= 2; r0 = rd8(r0 + 0);
L_8077F50: cyc -= 2; { pc = 0x8077F5Au; goto out; }
    pc = 0x8077F52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6264(void)
{
    REGS();
    switch (pc) {
    case 0x8077F58u: goto L_8077F58;
    case 0x8077F5Au: goto L_8077F5A;
    case 0x8077F5Cu: goto L_8077F5C;
    case 0x8077F5Eu: goto L_8077F5E;
    case 0x8077F60u: goto L_8077F60;
    case 0x8077F62u: goto L_8077F62;
    case 0x8077F64u: goto L_8077F64;
    case 0x8077F66u: goto L_8077F66;
    case 0x8077F68u: goto L_8077F68;
    default: goto bad;
    }
L_8077F58: cyc -= 2; r0 = rd8(r1 + 0);
L_8077F5A: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8077F5C: cyc -= 2; CMP(r0, 0x14u);
L_8077F5E: cyc -= 2; if (fc && !fz) { pc = 0x8077FDCu; goto out; }
L_8077F60: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8077F62: cyc -= 2; r1 = 0x8077F70u;
L_8077F64: cyc -= 2; ADDS(r0, r0, r1);
L_8077F66: cyc -= 2; r0 = ldr32(r0 + 0);
L_8077F68: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8077F6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6265(void)
{
    REGS();
    switch (pc) {
    case 0x8077FC4u: goto L_8077FC4;
    case 0x8077FC6u: goto L_8077FC6;
    case 0x8077FC8u: goto L_8077FC8;
    case 0x8077FCAu: goto L_8077FCA;
    case 0x8077FCCu: goto L_8077FCC;
    case 0x8077FCEu: goto L_8077FCE;
    case 0x8077FD0u: goto L_8077FD0;
    case 0x8077FD2u: goto L_8077FD2;
    case 0x8077FD4u: goto L_8077FD4;
    default: goto bad;
    }
L_8077FC4: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8077FC6: cyc -= 2; r1 = r8_;
L_8077FC8: cyc -= 2; w8(r1 + 3, r0);
L_8077FCA: cyc -= 2; r0 = 0x811B748u;
L_8077FCC: cyc -= 2; w32(r1 + 4, r0);
L_8077FCE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8077FD0: cyc -= 2; r2 = r8_;
L_8077FD2: cyc -= 2; w8(r2 + 0, r1);
L_8077FD4: cyc -= 2; { pc = 0x8078196u; goto out; }
    pc = 0x8077FD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6266(void)
{
    REGS();
    switch (pc) {
    case 0x8077FDCu: goto L_8077FDC;
    case 0x8077FDEu: goto L_8077FDE;
    case 0x8077FE0u: goto L_8077FE0;
    case 0x8077FE2u: goto L_8077FE2;
    case 0x8077FE4u: goto L_8077FE4;
    case 0x8077FE6u: goto L_8077FE6;
    case 0x8077FE8u: goto L_8077FE8;
    case 0x8077FEAu: goto L_8077FEA;
    case 0x8077FECu: goto L_8077FEC;
    case 0x8077FEEu: goto L_8077FEE;
    case 0x8077FF0u: goto L_8077FF0;
    case 0x8077FF2u: goto L_8077FF2;
    case 0x8077FF4u: goto L_8077FF4;
    case 0x8077FF6u: goto L_8077FF6;
    case 0x8077FF8u: goto L_8077FF8;
    case 0x8077FFAu: goto L_8077FFA;
    case 0x8077FFCu: goto L_8077FFC;
    case 0x8077FFEu: goto L_8077FFE;
    case 0x8078000u: goto L_8078000;
    case 0x8078002u: goto L_8078002;
    case 0x8078004u: goto L_8078004;
    case 0x8078006u: goto L_8078006;
    case 0x8078008u: goto L_8078008;
    case 0x807800Au: goto L_807800A;
    case 0x807800Cu: goto L_807800C;
    case 0x807800Eu: goto L_807800E;
    default: goto bad;
    }
L_8077FDC: cyc -= 2; r0 = ldr32(r2 + 48);
L_8077FDE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8077FE0: cyc -= 2; r0 &= r1; NZ(r0);
L_8077FE2: cyc -= 2; CMP(r0, 0x0u);
L_8077FE4: cyc -= 2; if (!fz) { pc = 0x807801Cu; goto out; }
L_8077FE6: cyc -= 2; r14 = 0x8051FEAu;
L_8077FE8: cyc -= 2; { u32 t = r14 + 870; r14 = 0x8077FEBu; pc = t & ~1u; goto out; }
L_8077FEA: cyc -= 2; CMP(r0, 0x0u);
L_8077FEC: cyc -= 2; if (fz) goto L_8077FF0;
L_8077FEE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8077FF0: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8077FF2: cyc -= 2; r14 = 0x8051FF6u;
L_8077FF4: cyc -= 2; { u32 t = r14 + 906; r14 = 0x8077FF7u; pc = t & ~1u; goto out; }
L_8077FF6: cyc -= 2; CMP(r0, 0x0u);
L_8077FF8: cyc -= 2; if (fz) goto L_8077FFE;
L_8077FFA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8077FFC: cyc -= 2; r7 |= r0; NZ(r7);
L_8077FFE: cyc -= 2; r3 = 0x3001160u;
L_8078000: cyc -= 2; r0 = rd8(r3 + 20);
L_8078002: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8078004: cyc -= 2; r1 &= r0; NZ(r1);
L_8078006: cyc -= 2; r0 = 0x811B754u;
L_8078008: cyc -= 2; ADDS(r2, r1, r0);
L_807800A: cyc -= 2; r5 = 0x3003DF0u;
L_807800C: cyc -= 2; r8_ = r5;
L_807800E: cyc -= 2; { pc = 0x807802Au; goto out; }
    pc = 0x8078010u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6267(void)
{
    REGS();
    switch (pc) {
    case 0x807801Cu: goto L_807801C;
    case 0x807801Eu: goto L_807801E;
    case 0x8078020u: goto L_8078020;
    case 0x8078022u: goto L_8078022;
    case 0x8078024u: goto L_8078024;
    case 0x8078026u: goto L_8078026;
    case 0x8078028u: goto L_8078028;
    case 0x807802Au: goto L_807802A;
    case 0x807802Cu: goto L_807802C;
    case 0x807802Eu: goto L_807802E;
    case 0x8078030u: goto L_8078030;
    case 0x8078032u: goto L_8078032;
    case 0x8078034u: goto L_8078034;
    case 0x8078036u: goto L_8078036;
    case 0x8078038u: goto L_8078038;
    case 0x807803Au: goto L_807803A;
    case 0x807803Cu: goto L_807803C;
    case 0x807803Eu: goto L_807803E;
    case 0x8078040u: goto L_8078040;
    case 0x8078042u: goto L_8078042;
    case 0x8078044u: goto L_8078044;
    case 0x8078046u: goto L_8078046;
    case 0x8078048u: goto L_8078048;
    case 0x807804Au: goto L_807804A;
    case 0x807804Cu: goto L_807804C;
    default: goto bad;
    }
L_807801C: cyc -= 2; r3 = 0x3001160u;
L_807801E: cyc -= 2; r0 = rd8(r3 + 20);
L_8078020: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8078022: cyc -= 2; r1 &= r0; NZ(r1);
L_8078024: cyc -= 2; r0 = 0x811B75Cu;
L_8078026: cyc -= 2; ADDS(r2, r1, r0);
L_8078028: cyc -= 2; r7 = 0x0u; NZ(r7);
L_807802A: cyc -= 2; r12 = r3;
L_807802C: cyc -= 2; r0 = r12;
L_807802E: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8078030: cyc -= 2; r1 = ldrsh(r0 + r3);
L_8078032: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8078034: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8078036: cyc -= 2; ADDS(r1, r1, r0);
L_8078038: cyc -= 2; r10 = r1;
L_807803A: cyc -= 2; r5 = r12;
L_807803C: cyc -= 2; r0 = 0x32u; NZ(r0);
L_807803E: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8078040: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8078042: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8078044: cyc -= 2; ADDS(r1, r1, r0);
L_8078046: cyc -= 2; r9 = r1;
L_8078048: cyc -= 2; r6 = 0x0u; NZ(r6);
L_807804A: cyc -= 2; r5 = 0x3003DF8u;
L_807804C: cyc -= 2; { pc = 0x8078150u; goto out; }
    pc = 0x807804Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6268(void)
{
    REGS();
    switch (pc) {
    case 0x807805Cu: goto L_807805C;
    case 0x807805Eu: goto L_807805E;
    case 0x8078060u: goto L_8078060;
    case 0x8078062u: goto L_8078062;
    case 0x8078064u: goto L_8078064;
    case 0x8078066u: goto L_8078066;
    case 0x8078068u: goto L_8078068;
    case 0x807806Au: goto L_807806A;
    case 0x807806Cu: goto L_807806C;
    case 0x807806Eu: goto L_807806E;
    case 0x8078070u: goto L_8078070;
    case 0x8078072u: goto L_8078072;
    case 0x8078074u: goto L_8078074;
    case 0x8078076u: goto L_8078076;
    case 0x8078078u: goto L_8078078;
    case 0x807807Au: goto L_807807A;
    case 0x807807Cu: goto L_807807C;
    case 0x807807Eu: goto L_807807E;
    case 0x8078080u: goto L_8078080;
    case 0x8078082u: goto L_8078082;
    case 0x8078084u: goto L_8078084;
    case 0x8078086u: goto L_8078086;
    case 0x8078088u: goto L_8078088;
    case 0x807808Au: goto L_807808A;
    case 0x807808Cu: goto L_807808C;
    case 0x807808Eu: goto L_807808E;
    case 0x8078090u: goto L_8078090;
    case 0x8078092u: goto L_8078092;
    case 0x8078094u: goto L_8078094;
    case 0x8078096u: goto L_8078096;
    case 0x8078098u: goto L_8078098;
    default: goto bad;
    }
L_807805C: cyc -= 2; r1 = rd8(r5 + 0);
L_807805E: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8078060: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8078062: cyc -= 2; r0 &= r1; NZ(r0);
L_8078064: cyc -= 2; CMP(r0, 0x0u);
L_8078066: cyc -= 2; if (!fz) goto L_807807A;
L_8078068: cyc -= 2; r0 = r12;
L_807806A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_807806C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807806E: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8078070: cyc -= 2; r2 = rd8(r0 + 0);
L_8078072: cyc -= 2; r0 = rd8(r1 + 0);
L_8078074: cyc -= 2; r0 &= r2; NZ(r0);
L_8078076: cyc -= 2; CMP(r0, 0x0u);
L_8078078: cyc -= 2; if (fz) { pc = 0x8078140u; goto out; }
L_807807A: cyc -= 2; r1 = rd8(r5 + 2);
L_807807C: cyc -= 2; r2 = r12;
L_807807E: cyc -= 2; r0 = rd8(r2 + 20);
L_8078080: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8078082: cyc -= 2; r1 = asr_r(r1, r0 & 255, &fc); NZ(r1);
L_8078084: cyc -= 2; r1 &= r3; NZ(r1);
L_8078086: cyc -= 2; CMP(r1, 0x0u);
L_8078088: cyc -= 2; if (!fz) { pc = 0x8078140u; goto out; }
L_807808A: cyc -= 2; r0 = rd8(r5 + 1);
L_807808C: cyc -= 2; CMP(r0, 0xAu);
L_807808E: cyc -= 2; if (fc && !fz) { pc = 0x8078100u; goto out; }
L_8078090: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8078092: cyc -= 2; r1 = 0x80780A0u;
L_8078094: cyc -= 2; ADDS(r0, r0, r1);
L_8078096: cyc -= 2; r0 = ldr32(r0 + 0);
L_8078098: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x807809Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6269(void)
{
    REGS();
    switch (pc) {
    case 0x80780CCu: goto L_80780CC;
    case 0x80780CEu: goto L_80780CE;
    case 0x80780D0u: goto L_80780D0;
    case 0x80780D2u: goto L_80780D2;
    case 0x80780D4u: goto L_80780D4;
    case 0x80780D6u: goto L_80780D6;
    case 0x80780D8u: goto L_80780D8;
    default: goto bad;
    }
L_80780CC: cyc -= 2; r0 = 0x3003F80u;
L_80780CE: cyc -= 2; r0 = ldr32(r0 + 48);
L_80780D0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80780D2: cyc -= 2; r0 &= r1; NZ(r0);
L_80780D4: cyc -= 2; CMP(r0, 0x0u);
L_80780D6: cyc -= 2; if (!fz) { pc = 0x8078140u; goto out; }
L_80780D8: cyc -= 2; { pc = 0x8078100u; goto out; }
    pc = 0x80780DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6270(void)
{
    REGS();
    switch (pc) {
    case 0x80780E0u: goto L_80780E0;
    case 0x80780E2u: goto L_80780E2;
    case 0x80780E4u: goto L_80780E4;
    case 0x80780E6u: goto L_80780E6;
    case 0x80780E8u: goto L_80780E8;
    default: goto bad;
    }
L_80780E0: cyc -= 2; r0 = 0x3003F80u;
L_80780E2: cyc -= 2; r0 = ldr32(r0 + 48);
L_80780E4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80780E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80780E8: cyc -= 2; { pc = 0x80780FCu; goto out; }
    pc = 0x80780EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6271(void)
{
    REGS();
    switch (pc) {
    case 0x80780F0u: goto L_80780F0;
    case 0x80780F2u: goto L_80780F2;
    case 0x80780F4u: goto L_80780F4;
    case 0x80780F6u: goto L_80780F6;
    case 0x80780F8u: goto L_80780F8;
    case 0x80780FAu: goto L_80780FA;
    case 0x80780FCu: goto L_80780FC;
    case 0x80780FEu: goto L_80780FE;
    case 0x8078100u: goto L_8078100;
    case 0x8078102u: goto L_8078102;
    case 0x8078104u: goto L_8078104;
    case 0x8078106u: goto L_8078106;
    case 0x8078108u: goto L_8078108;
    case 0x807810Au: goto L_807810A;
    case 0x807810Cu: goto L_807810C;
    case 0x807810Eu: goto L_807810E;
    case 0x8078110u: goto L_8078110;
    case 0x8078112u: goto L_8078112;
    case 0x8078114u: goto L_8078114;
    case 0x8078116u: goto L_8078116;
    case 0x8078118u: goto L_8078118;
    case 0x807811Au: goto L_807811A;
    case 0x807811Cu: goto L_807811C;
    case 0x807811Eu: goto L_807811E;
    case 0x8078120u: goto L_8078120;
    case 0x8078122u: goto L_8078122;
    case 0x8078124u: goto L_8078124;
    case 0x8078126u: goto L_8078126;
    case 0x8078128u: goto L_8078128;
    case 0x807812Au: goto L_807812A;
    case 0x807812Cu: goto L_807812C;
    case 0x807812Eu: goto L_807812E;
    case 0x8078130u: goto L_8078130;
    case 0x8078132u: goto L_8078132;
    case 0x8078134u: goto L_8078134;
    case 0x8078136u: goto L_8078136;
    case 0x8078138u: goto L_8078138;
    case 0x807813Au: goto L_807813A;
    case 0x807813Cu: goto L_807813C;
    case 0x807813Eu: goto L_807813E;
    case 0x8078140u: goto L_8078140;
    case 0x8078142u: goto L_8078142;
    case 0x8078144u: goto L_8078144;
    case 0x8078146u: goto L_8078146;
    case 0x8078148u: goto L_8078148;
    case 0x807814Au: goto L_807814A;
    case 0x807814Cu: goto L_807814C;
    case 0x807814Eu: goto L_807814E;
    case 0x8078150u: goto L_8078150;
    case 0x8078152u: goto L_8078152;
    case 0x8078154u: goto L_8078154;
    case 0x8078156u: goto L_8078156;
    case 0x8078158u: goto L_8078158;
    case 0x807815Au: goto L_807815A;
    case 0x807815Cu: goto L_807815C;
    case 0x807815Eu: goto L_807815E;
    case 0x8078160u: goto L_8078160;
    case 0x8078162u: goto L_8078162;
    case 0x8078164u: goto L_8078164;
    case 0x8078166u: goto L_8078166;
    case 0x8078168u: goto L_8078168;
    case 0x807816Au: goto L_807816A;
    case 0x807816Cu: goto L_807816C;
    case 0x807816Eu: goto L_807816E;
    case 0x8078170u: goto L_8078170;
    case 0x8078172u: goto L_8078172;
    case 0x8078174u: goto L_8078174;
    case 0x8078176u: goto L_8078176;
    case 0x8078178u: goto L_8078178;
    case 0x807817Au: goto L_807817A;
    case 0x807817Cu: goto L_807817C;
    default: goto bad;
    }
L_80780F0: cyc -= 2; r0 = rd8(r5 + 3);
L_80780F2: cyc -= 2; goto L_80780FC;
L_80780F4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80780F6: cyc -= 2; goto L_80780FA;
L_80780F8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80780FA: cyc -= 2; r0 &= r7; NZ(r0);
L_80780FC: cyc -= 2; CMP(r0, 0x0u);
L_80780FE: cyc -= 2; if (fz) goto L_8078140;
L_8078100: cyc -= 2; r0 = ldr32(r5 + 8);
L_8078102: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8078104: cyc -= 2; r3 = ldrsh(r0 + r1);
L_8078106: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8078108: cyc -= 2; r4 = ldrsh(r0 + r2);
L_807810A: cyc -= 2; r1 = ldr32(r5 + 4);
L_807810C: cyc -= 2; CMP(r1, 0x0u);
L_807810E: cyc -= 2; if (fz) goto L_8078120;
L_8078110: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8078112: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8078114: cyc -= 2; ADDS(r3, r3, r0);
L_8078116: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8078118: cyc -= 2; r0 = ldrsb(r1 + r0);
L_807811A: cyc -= 2; ADDS(r4, r4, r0);
L_807811C: cyc -= 2; ADDS(r2, r1, 0x2u);
L_807811E: cyc -= 2; goto L_8078124;
L_8078120: cyc -= 2; r0 = ldr32(r0 + 72);
L_8078122: cyc -= 2; ADDS(r2, r0, 0x6u);
L_8078124: cyc -= 2; r1 = rd8(r2 + 0);
L_8078126: cyc -= 2; r5 = r10;
L_8078128: cyc -= 2; ADDS(r0, r1, r5);
L_807812A: cyc -= 2; SUBS(r0, r0, r3);
L_807812C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807812E: cyc -= 2; CMP(r0, r1);
L_8078130: cyc -= 2; if (fc) goto L_8078140;
L_8078132: cyc -= 2; r1 = rd8(r2 + 1);
L_8078134: cyc -= 2; r2 = r9;
L_8078136: cyc -= 2; ADDS(r0, r1, r2);
L_8078138: cyc -= 2; SUBS(r0, r0, r4);
L_807813A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807813C: cyc -= 2; CMP(r0, r1);
L_807813E: cyc -= 2; if (!fc) goto L_8078166;
L_8078140: cyc -= 2; ADDS(r6, r6, 0x1u);
L_8078142: cyc -= 2; CMP(r6, 0x1Fu);
L_8078144: cyc -= 2; if (fc && !fz) { pc = 0x8078184u; goto out; }
L_8078146: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8078148: cyc -= 2; ADDS(r0, r0, r6);
L_807814A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807814C: cyc -= 2; r3 = 0x3003DF8u;
L_807814E: cyc -= 2; ADDS(r5, r0, r3);
L_8078150: cyc -= 2; r2 = ldr32(r5 + 8);
L_8078152: cyc -= 2; CMP(r2, 0x0u);
L_8078154: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8078140u; goto out; } goto L_8078140; }
L_8078156: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8078158: cyc -= 2; ADDS(r0, r0, 0x39u);
L_807815A: cyc -= 2; r0 = rd8(r0 + 0);
L_807815C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807815E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8078160: cyc -= 2; CMP(r0, 0x0u);
L_8078162: cyc -= 2; if (fn != fv) goto L_8078166;
L_8078164: cyc -= 2; { pc = 0x807805Cu; goto out; }
L_8078166: cyc -= 2; CMP(r6, 0x1Fu);
L_8078168: cyc -= 2; if (fc && !fz) { pc = 0x8078184u; goto out; }
L_807816A: cyc -= 2; r5 = r8_;
L_807816C: cyc -= 2; w8(r5 + 3, r6);
L_807816E: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8078170: cyc -= 2; ADDS(r0, r0, r6);
L_8078172: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8078174: cyc -= 2; r1 = r8_;
L_8078176: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8078178: cyc -= 2; ADDS(r0, r0, r1);
L_807817A: cyc -= 2; w32(r5 + 4, r0);
L_807817C: cyc -= 2; { pc = 0x807818Eu; goto out; }
    pc = 0x807817Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6272(void)
{
    REGS();
    switch (pc) {
    case 0x8078184u: goto L_8078184;
    case 0x8078186u: goto L_8078186;
    case 0x8078188u: goto L_8078188;
    case 0x807818Au: goto L_807818A;
    case 0x807818Cu: goto L_807818C;
    case 0x807818Eu: goto L_807818E;
    case 0x8078190u: goto L_8078190;
    case 0x8078192u: goto L_8078192;
    case 0x8078194u: goto L_8078194;
    case 0x8078196u: goto L_8078196;
    case 0x8078198u: goto L_8078198;
    case 0x807819Au: goto L_807819A;
    case 0x807819Cu: goto L_807819C;
    case 0x807819Eu: goto L_807819E;
    default: goto bad;
    }
L_8078184: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8078186: cyc -= 2; r1 = r8_;
L_8078188: cyc -= 2; w8(r1 + 3, r0);
L_807818A: cyc -= 2; r0 = 0x811B748u;
L_807818C: cyc -= 2; w32(r1 + 4, r0);
L_807818E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8078190: cyc -= 2; r2 = r8_;
L_8078192: cyc -= 2; w8(r2 + 0, r0);
L_8078194: cyc -= 2; r0 = ldr32(r2 + 4);
L_8078196: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8078198: cyc -= 2; r8_ = r3;
L_807819A: cyc -= 2; r9 = r4;
L_807819C: cyc -= 2; r10 = r5;
L_807819E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80781A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6273(void)
{
    REGS();
    switch (pc) {
    case 0x80781A4u: goto L_80781A4;
    case 0x80781A6u: goto L_80781A6;
    case 0x80781A8u: goto L_80781A8;
    case 0x80781AAu: goto L_80781AA;
    case 0x80781ACu: goto L_80781AC;
    case 0x80781AEu: goto L_80781AE;
    case 0x80781B0u: goto L_80781B0;
    case 0x80781B2u: goto L_80781B2;
    case 0x80781B4u: goto L_80781B4;
    case 0x80781B6u: goto L_80781B6;
    case 0x80781B8u: goto L_80781B8;
    case 0x80781BAu: goto L_80781BA;
    case 0x80781BCu: goto L_80781BC;
    case 0x80781BEu: goto L_80781BE;
    case 0x80781C0u: goto L_80781C0;
    case 0x80781C2u: goto L_80781C2;
    case 0x80781C4u: goto L_80781C4;
    case 0x80781C6u: goto L_80781C6;
    case 0x80781C8u: goto L_80781C8;
    case 0x80781CAu: goto L_80781CA;
    case 0x80781CCu: goto L_80781CC;
    case 0x80781CEu: goto L_80781CE;
    case 0x80781D0u: goto L_80781D0;
    case 0x80781D2u: goto L_80781D2;
    default: goto bad;
    }
L_80781A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80781A6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80781A8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80781AA: cyc -= 2; r14 = 0x80781AEu;
L_80781AC: cyc -= 2; { u32 t = r14 + 250; r14 = 0x80781AFu; pc = t & ~1u; goto out; }
L_80781AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80781B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80781B2: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80781B4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80781B6: cyc -= 2; r14 = 0x80781BAu;
L_80781B8: cyc -= 2; { u32 t = r14 + 238; r14 = 0x80781BBu; pc = t & ~1u; goto out; }
L_80781BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80781BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80781BE: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80781C0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80781C2: cyc -= 2; r14 = 0x80781C6u;
L_80781C4: cyc -= 2; { u32 t = r14 + 226; r14 = 0x80781C7u; pc = t & ~1u; goto out; }
L_80781C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80781C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80781CA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80781CC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80781CE: cyc -= 2; r14 = 0x80781D2u;
L_80781D0: cyc -= 2; { u32 t = r14 + 214; r14 = 0x80781D3u; pc = t & ~1u; goto out; }
L_80781D2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80781D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6274(void)
{
    REGS();
    switch (pc) {
    case 0x80781D4u: goto L_80781D4;
    case 0x80781D6u: goto L_80781D6;
    case 0x80781D8u: goto L_80781D8;
    case 0x80781DAu: goto L_80781DA;
    case 0x80781DCu: goto L_80781DC;
    case 0x80781DEu: goto L_80781DE;
    case 0x80781E0u: goto L_80781E0;
    case 0x80781E2u: goto L_80781E2;
    case 0x80781E4u: goto L_80781E4;
    case 0x80781E6u: goto L_80781E6;
    case 0x80781E8u: goto L_80781E8;
    case 0x80781EAu: goto L_80781EA;
    case 0x80781ECu: goto L_80781EC;
    case 0x80781EEu: goto L_80781EE;
    case 0x80781F0u: goto L_80781F0;
    case 0x80781F2u: goto L_80781F2;
    case 0x80781F4u: goto L_80781F4;
    case 0x80781F6u: goto L_80781F6;
    case 0x80781F8u: goto L_80781F8;
    case 0x80781FAu: goto L_80781FA;
    case 0x80781FCu: goto L_80781FC;
    case 0x80781FEu: goto L_80781FE;
    case 0x8078200u: goto L_8078200;
    case 0x8078202u: goto L_8078202;
    default: goto bad;
    }
L_80781D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80781D6: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80781D8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80781DA: cyc -= 2; r14 = 0x80781DEu;
L_80781DC: cyc -= 2; { u32 t = r14 + 202; r14 = 0x80781DFu; pc = t & ~1u; goto out; }
L_80781DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80781E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80781E2: cyc -= 2; r1 = 0x9u; NZ(r1);
L_80781E4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80781E6: cyc -= 2; r14 = 0x80781EAu;
L_80781E8: cyc -= 2; { u32 t = r14 + 190; r14 = 0x80781EBu; pc = t & ~1u; goto out; }
L_80781EA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80781EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80781EE: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80781F0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80781F2: cyc -= 2; r14 = 0x80781F6u;
L_80781F4: cyc -= 2; { u32 t = r14 + 178; r14 = 0x80781F7u; pc = t & ~1u; goto out; }
L_80781F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80781F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80781FA: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80781FC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80781FE: cyc -= 2; r14 = 0x8078202u;
L_8078200: cyc -= 2; { u32 t = r14 + 166; r14 = 0x8078203u; pc = t & ~1u; goto out; }
L_8078202: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078204u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6275(void)
{
    REGS();
    switch (pc) {
    case 0x8078204u: goto L_8078204;
    case 0x8078206u: goto L_8078206;
    case 0x8078208u: goto L_8078208;
    case 0x807820Au: goto L_807820A;
    case 0x807820Cu: goto L_807820C;
    case 0x807820Eu: goto L_807820E;
    case 0x8078210u: goto L_8078210;
    case 0x8078212u: goto L_8078212;
    case 0x8078214u: goto L_8078214;
    case 0x8078216u: goto L_8078216;
    case 0x8078218u: goto L_8078218;
    case 0x807821Au: goto L_807821A;
    case 0x807821Cu: goto L_807821C;
    case 0x807821Eu: goto L_807821E;
    case 0x8078220u: goto L_8078220;
    case 0x8078222u: goto L_8078222;
    case 0x8078224u: goto L_8078224;
    default: goto bad;
    }
L_8078204: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8078206: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8078208: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807820A: cyc -= 2; r14 = 0x807820Eu;
L_807820C: cyc -= 2; { u32 t = r14 + 154; r14 = 0x807820Fu; pc = t & ~1u; goto out; }
L_807820E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8078210: cyc -= 2; CMP(r2, 0x0u);
L_8078212: cyc -= 2; if (fn != fv) goto L_8078222;
L_8078214: cyc -= 2; r0 = 0x3003DF0u;
L_8078216: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8078218: cyc -= 2; ADDS(r1, r1, r2);
L_807821A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807821C: cyc -= 2; ADDS(r1, r1, r0);
L_807821E: cyc -= 2; r0 = 0xBEu; NZ(r0);
L_8078220: cyc -= 2; w8(r1 + 10, r0);
L_8078222: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8078224: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078226u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6276(void)
{
    REGS();
    switch (pc) {
    case 0x807822Cu: goto L_807822C;
    case 0x807822Eu: goto L_807822E;
    case 0x8078230u: goto L_8078230;
    case 0x8078232u: goto L_8078232;
    case 0x8078234u: goto L_8078234;
    case 0x8078236u: goto L_8078236;
    case 0x8078238u: goto L_8078238;
    case 0x807823Au: goto L_807823A;
    case 0x807823Cu: goto L_807823C;
    case 0x807823Eu: goto L_807823E;
    case 0x8078240u: goto L_8078240;
    case 0x8078242u: goto L_8078242;
    case 0x8078244u: goto L_8078244;
    case 0x8078246u: goto L_8078246;
    case 0x8078248u: goto L_8078248;
    case 0x807824Au: goto L_807824A;
    case 0x807824Cu: goto L_807824C;
    default: goto bad;
    }
L_807822C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807822E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8078230: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8078232: cyc -= 2; r14 = 0x8078236u;
L_8078234: cyc -= 2; { u32 t = r14 + 114; r14 = 0x8078237u; pc = t & ~1u; goto out; }
L_8078236: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8078238: cyc -= 2; CMP(r2, 0x0u);
L_807823A: cyc -= 2; if (fn != fv) goto L_807824A;
L_807823C: cyc -= 2; r0 = 0x3003DF0u;
L_807823E: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8078240: cyc -= 2; ADDS(r1, r1, r2);
L_8078242: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8078244: cyc -= 2; ADDS(r1, r1, r0);
L_8078246: cyc -= 2; r0 = 0xBEu; NZ(r0);
L_8078248: cyc -= 2; w8(r1 + 10, r0);
L_807824A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807824C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807824Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6277(void)
{
    REGS();
    switch (pc) {
    case 0x8078254u: goto L_8078254;
    case 0x8078256u: goto L_8078256;
    case 0x8078258u: goto L_8078258;
    case 0x807825Au: goto L_807825A;
    case 0x807825Cu: goto L_807825C;
    case 0x807825Eu: goto L_807825E;
    case 0x8078260u: goto L_8078260;
    case 0x8078262u: goto L_8078262;
    case 0x8078264u: goto L_8078264;
    case 0x8078266u: goto L_8078266;
    case 0x8078268u: goto L_8078268;
    case 0x807826Au: goto L_807826A;
    case 0x807826Cu: goto L_807826C;
    case 0x807826Eu: goto L_807826E;
    case 0x8078270u: goto L_8078270;
    case 0x8078272u: goto L_8078272;
    case 0x8078274u: goto L_8078274;
    default: goto bad;
    }
L_8078254: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8078256: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8078258: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807825A: cyc -= 2; r14 = 0x807825Eu;
L_807825C: cyc -= 2; { u32 t = r14 + 74; r14 = 0x807825Fu; pc = t & ~1u; goto out; }
L_807825E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8078260: cyc -= 2; CMP(r2, 0x0u);
L_8078262: cyc -= 2; if (fn != fv) goto L_8078272;
L_8078264: cyc -= 2; r0 = 0x3003DF0u;
L_8078266: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8078268: cyc -= 2; ADDS(r1, r1, r2);
L_807826A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807826C: cyc -= 2; ADDS(r1, r1, r0);
L_807826E: cyc -= 2; r0 = 0xBEu; NZ(r0);
L_8078270: cyc -= 2; w8(r1 + 10, r0);
L_8078272: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8078274: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078276u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6278(void)
{
    REGS();
    switch (pc) {
    case 0x807827Cu: goto L_807827C;
    case 0x807827Eu: goto L_807827E;
    case 0x8078280u: goto L_8078280;
    case 0x8078282u: goto L_8078282;
    case 0x8078284u: goto L_8078284;
    case 0x8078286u: goto L_8078286;
    case 0x8078288u: goto L_8078288;
    case 0x807828Au: goto L_807828A;
    case 0x807828Cu: goto L_807828C;
    case 0x807828Eu: goto L_807828E;
    case 0x8078290u: goto L_8078290;
    case 0x8078292u: goto L_8078292;
    case 0x8078294u: goto L_8078294;
    case 0x8078296u: goto L_8078296;
    case 0x8078298u: goto L_8078298;
    case 0x807829Au: goto L_807829A;
    case 0x807829Cu: goto L_807829C;
    case 0x807829Eu: goto L_807829E;
    case 0x80782A0u: goto L_80782A0;
    case 0x80782A2u: goto L_80782A2;
    default: goto bad;
    }
L_807827C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807827E: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8078280: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8078282: cyc -= 2; ADDS(r6, r3, 0x0u);
L_8078284: cyc -= 2; r14 = 0x8078288u;
L_8078286: cyc -= 2; { u32 t = r14 + 168; r14 = 0x8078289u; pc = t & ~1u; goto out; }
L_8078288: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807828A: cyc -= 2; CMP(r2, 0x0u);
L_807828C: cyc -= 2; if (fn != fv) goto L_80782A2;
L_807828E: cyc -= 2; r0 = 0x3003DF0u;
L_8078290: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8078292: cyc -= 2; ADDS(r1, r1, r2);
L_8078294: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8078296: cyc -= 2; ADDS(r2, r1, r0);
L_8078298: cyc -= 2; w8(r2 + 8, r4);
L_807829A: cyc -= 2; w8(r2 + 10, r5);
L_807829C: cyc -= 2; ADDS(r0, r0, 0xCu);
L_807829E: cyc -= 2; ADDS(r1, r1, r0);
L_80782A0: cyc -= 2; w32(r1 + 0, r6);
L_80782A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80782A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6279(void)
{
    REGS();
    switch (pc) {
    case 0x80782A8u: goto L_80782A8;
    case 0x80782AAu: goto L_80782AA;
    case 0x80782ACu: goto L_80782AC;
    case 0x80782AEu: goto L_80782AE;
    case 0x80782B0u: goto L_80782B0;
    case 0x80782B2u: goto L_80782B2;
    case 0x80782B4u: goto L_80782B4;
    case 0x80782B6u: goto L_80782B6;
    case 0x80782B8u: goto L_80782B8;
    case 0x80782BAu: goto L_80782BA;
    case 0x80782BCu: goto L_80782BC;
    case 0x80782BEu: goto L_80782BE;
    case 0x80782C0u: goto L_80782C0;
    case 0x80782C2u: goto L_80782C2;
    case 0x80782C4u: goto L_80782C4;
    case 0x80782C6u: goto L_80782C6;
    case 0x80782C8u: goto L_80782C8;
    case 0x80782CAu: goto L_80782CA;
    case 0x80782CCu: goto L_80782CC;
    case 0x80782CEu: goto L_80782CE;
    case 0x80782D0u: goto L_80782D0;
    case 0x80782D2u: goto L_80782D2;
    case 0x80782D4u: goto L_80782D4;
    case 0x80782D6u: goto L_80782D6;
    case 0x80782D8u: goto L_80782D8;
    case 0x80782DAu: goto L_80782DA;
    case 0x80782DCu: goto L_80782DC;
    case 0x80782DEu: goto L_80782DE;
    case 0x80782E0u: goto L_80782E0;
    case 0x80782E2u: goto L_80782E2;
    case 0x80782E4u: goto L_80782E4;
    case 0x80782E6u: goto L_80782E6;
    case 0x80782E8u: goto L_80782E8;
    case 0x80782EAu: goto L_80782EA;
    case 0x80782ECu: goto L_80782EC;
    case 0x80782EEu: goto L_80782EE;
    case 0x80782F0u: goto L_80782F0;
    case 0x80782F2u: goto L_80782F2;
    case 0x80782F4u: goto L_80782F4;
    case 0x80782F6u: goto L_80782F6;
    case 0x80782F8u: goto L_80782F8;
    case 0x80782FAu: goto L_80782FA;
    case 0x80782FCu: goto L_80782FC;
    case 0x80782FEu: goto L_80782FE;
    case 0x8078300u: goto L_8078300;
    case 0x8078302u: goto L_8078302;
    case 0x8078304u: goto L_8078304;
    default: goto bad;
    }
L_80782A8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80782AA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80782AC: cyc -= 2; ADDS(r7, r1, 0x0u);
L_80782AE: cyc -= 2; ADDS(r6, r2, 0x0u);
L_80782B0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80782B2: cyc -= 2; ADDS(r1, r1, 0x39u);
L_80782B4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80782B6: cyc -= 2; w8(r1 + 0, r0);
L_80782B8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80782BA: cyc -= 2; r14 = 0x80782BEu;
L_80782BC: cyc -= 2; { u32 t = r14 + 114; r14 = 0x80782BFu; pc = t & ~1u; goto out; }
L_80782BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80782C0: cyc -= 2; CMP(r4, 0x0u);
L_80782C2: cyc -= 2; if (fn == fv) goto L_80782D0;
L_80782C4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80782C6: cyc -= 2; r14 = 0x80782CAu;
L_80782C8: cyc -= 2; { u32 t = r14 + 102; r14 = 0x80782CBu; pc = t & ~1u; goto out; }
L_80782CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80782CC: cyc -= 2; CMP(r4, 0x0u);
L_80782CE: cyc -= 2; if (fn != fv) goto L_80782E6;
L_80782D0: cyc -= 2; r2 = 0x3003DF0u;
L_80782D2: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80782D4: cyc -= 2; ADDS(r1, r1, r4);
L_80782D6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80782D8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80782DA: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80782DC: cyc -= 2; ADDS(r0, r1, r0);
L_80782DE: cyc -= 2; w32(r0 + 0, r5);
L_80782E0: cyc -= 2; ADDS(r1, r1, r2);
L_80782E2: cyc -= 2; w8(r1 + 9, r7);
L_80782E4: cyc -= 2; w8(r1 + 11, r6);
L_80782E6: cyc -= 2; CMP(r6, 0x0u);
L_80782E8: cyc -= 2; if (fz) goto L_8078302;
L_80782EA: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80782EC: cyc -= 2; r1 = 0x9u; NZ(r1);
L_80782EE: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80782F0: cyc -= 2; r14 = 0x805E2F4u;
L_80782F2: cyc -= 2; { u32 t = r14 + 660; r14 = 0x80782F5u; pc = t & ~1u; goto out; }
L_80782F4: cyc -= 2; CMP(r0, 0x0u);
L_80782F6: cyc -= 2; if (!fz) goto L_8078302;
L_80782F8: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80782FA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80782FC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80782FE: cyc -= 2; r14 = 0x80A1302u;
L_8078300: cyc -= 2; { u32 t = r14 + 3706; r14 = 0x8078303u; pc = t & ~1u; goto out; }
L_8078302: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8078304: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078306u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6280(void)
{
    REGS();
    switch (pc) {
    case 0x807830Cu: goto L_807830C;
    case 0x807830Eu: goto L_807830E;
    case 0x8078310u: goto L_8078310;
    case 0x8078312u: goto L_8078312;
    case 0x8078314u: goto L_8078314;
    case 0x8078316u: goto L_8078316;
    case 0x8078318u: goto L_8078318;
    case 0x807831Au: goto L_807831A;
    case 0x807831Cu: goto L_807831C;
    case 0x807831Eu: goto L_807831E;
    case 0x8078320u: goto L_8078320;
    case 0x8078322u: goto L_8078322;
    case 0x8078324u: goto L_8078324;
    case 0x8078326u: goto L_8078326;
    case 0x8078328u: goto L_8078328;
    default: goto bad;
    }
L_807830C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807830E: cyc -= 2; r14 = 0x8078312u;
L_8078310: cyc -= 2; { u32 t = r14 + 30; r14 = 0x8078313u; pc = t & ~1u; goto out; }
L_8078312: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8078314: cyc -= 2; CMP(r1, 0x0u);
L_8078316: cyc -= 2; if (fn != fv) goto L_8078328;
L_8078318: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807831A: cyc -= 2; ADDS(r0, r0, r1);
L_807831C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807831E: cyc -= 2; r1 = 0x3003DF8u;
L_8078320: cyc -= 2; ADDS(r0, r0, r1);
L_8078322: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8078324: cyc -= 2; r14 = 0x801D328u;
L_8078326: cyc -= 2; { u32 t = r14 + 832; r14 = 0x8078329u; pc = t & ~1u; goto out; }
L_8078328: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807832Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6281(void)
{
    REGS();
    switch (pc) {
    case 0x8078330u: goto L_8078330;
    case 0x8078332u: goto L_8078332;
    case 0x8078334u: goto L_8078334;
    case 0x8078336u: goto L_8078336;
    case 0x8078338u: goto L_8078338;
    case 0x807833Au: goto L_807833A;
    case 0x807833Cu: goto L_807833C;
    case 0x807833Eu: goto L_807833E;
    case 0x8078340u: goto L_8078340;
    case 0x8078342u: goto L_8078342;
    case 0x8078344u: goto L_8078344;
    default: goto bad;
    }
L_8078330: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8078332: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8078334: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8078336: cyc -= 2; r0 = 0x3003DF0u;
L_8078338: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807833A: cyc -= 2; ADDS(r2, r2, 0x10u);
L_807833C: cyc -= 2; r0 = ldr32(r2 + 0);
L_807833E: cyc -= 2; CMP(r3, r0);
L_8078340: cyc -= 2; if (!fz) { pc = 0x807834Cu; goto out; }
L_8078342: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8078344: cyc -= 2; { pc = 0x8078358u; goto out; }
    pc = 0x8078346u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6282(void)
{
    REGS();
    switch (pc) {
    case 0x807834Cu: goto L_807834C;
    case 0x807834Eu: goto L_807834E;
    case 0x8078350u: goto L_8078350;
    case 0x8078352u: goto L_8078352;
    case 0x8078354u: goto L_8078354;
    case 0x8078356u: goto L_8078356;
    case 0x8078358u: goto L_8078358;
    default: goto bad;
    }
L_807834C: cyc -= 2; ADDS(r2, r2, 0xCu);
L_807834E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8078350: cyc -= 2; CMP(r1, 0x1Fu);
L_8078352: cyc -= 2; if (!fc || fz) { pc = 0x807833Cu; goto out; }
L_8078354: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8078356: cyc -= 2; SUBS(r0, 0u, r0);
L_8078358: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807835Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6283(void)
{
    REGS();
    switch (pc) {
    case 0x807835Cu: goto L_807835C;
    case 0x807835Eu: goto L_807835E;
    case 0x8078360u: goto L_8078360;
    case 0x8078362u: goto L_8078362;
    case 0x8078364u: goto L_8078364;
    case 0x8078366u: goto L_8078366;
    case 0x8078368u: goto L_8078368;
    case 0x807836Au: goto L_807836A;
    case 0x807836Cu: goto L_807836C;
    case 0x807836Eu: goto L_807836E;
    case 0x8078370u: goto L_8078370;
    case 0x8078372u: goto L_8078372;
    case 0x8078374u: goto L_8078374;
    case 0x8078376u: goto L_8078376;
    case 0x8078378u: goto L_8078378;
    default: goto bad;
    }
L_807835C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807835E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8078360: cyc -= 2; r2 = 0x3003BE0u;
L_8078362: cyc -= 2; r0 = rd8(r2 + 2);
L_8078364: cyc -= 2; CMP(r0, 0x1Fu);
L_8078366: cyc -= 2; if (fc && !fz) goto L_8078378;
L_8078368: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807836A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807836C: cyc -= 2; ADDS(r1, r1, 0xCu);
L_807836E: cyc -= 2; ADDS(r0, r0, r1);
L_8078370: cyc -= 2; w32(r0 + 0, r3);
L_8078372: cyc -= 2; r0 = rd8(r2 + 2);
L_8078374: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8078376: cyc -= 2; w8(r2 + 2, r0);
L_8078378: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807837Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6284(void)
{
    REGS();
    switch (pc) {
    case 0x8078380u: goto L_8078380;
    case 0x8078382u: goto L_8078382;
    case 0x8078384u: goto L_8078384;
    case 0x8078386u: goto L_8078386;
    case 0x8078388u: goto L_8078388;
    case 0x807838Au: goto L_807838A;
    case 0x807838Cu: goto L_807838C;
    case 0x807838Eu: goto L_807838E;
    case 0x8078390u: goto L_8078390;
    case 0x8078392u: goto L_8078392;
    case 0x8078394u: goto L_8078394;
    case 0x8078396u: goto L_8078396;
    case 0x8078398u: goto L_8078398;
    default: goto bad;
    }
L_8078380: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8078382: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8078384: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8078386: cyc -= 2; r0 = 0x3003BE0u;
L_8078388: cyc -= 2; r1 = rd8(r0 + 2);
L_807838A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807838C: cyc -= 2; CMP(r4, r1);
L_807838E: cyc -= 2; if (fc) { pc = 0x80783D2u; goto out; }
L_8078390: cyc -= 2; r0 = ldr32(r2 + 12);
L_8078392: cyc -= 2; CMP(r0, r5);
L_8078394: cyc -= 2; if (!fz) { pc = 0x80783A0u; goto out; }
L_8078396: cyc -= 2; SUBS(r0, r1, 0x1u);
L_8078398: cyc -= 2; { pc = 0x80783B8u; goto out; }
    pc = 0x807839Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6285(void)
{
    REGS();
    switch (pc) {
    case 0x80783A0u: goto L_80783A0;
    case 0x80783A2u: goto L_80783A2;
    case 0x80783A4u: goto L_80783A4;
    case 0x80783A6u: goto L_80783A6;
    case 0x80783A8u: goto L_80783A8;
    case 0x80783AAu: goto L_80783AA;
    case 0x80783ACu: goto L_80783AC;
    case 0x80783AEu: goto L_80783AE;
    case 0x80783B0u: goto L_80783B0;
    case 0x80783B2u: goto L_80783B2;
    case 0x80783B4u: goto L_80783B4;
    case 0x80783B6u: goto L_80783B6;
    case 0x80783B8u: goto L_80783B8;
    case 0x80783BAu: goto L_80783BA;
    case 0x80783BCu: goto L_80783BC;
    case 0x80783BEu: goto L_80783BE;
    case 0x80783C0u: goto L_80783C0;
    case 0x80783C2u: goto L_80783C2;
    case 0x80783C4u: goto L_80783C4;
    case 0x80783C6u: goto L_80783C6;
    case 0x80783C8u: goto L_80783C8;
    case 0x80783CAu: goto L_80783CA;
    case 0x80783CCu: goto L_80783CC;
    case 0x80783CEu: goto L_80783CE;
    case 0x80783D0u: goto L_80783D0;
    case 0x80783D2u: goto L_80783D2;
    default: goto bad;
    }
L_80783A0: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80783A2: cyc -= 2; r3 = rd8(r2 + 2);
L_80783A4: cyc -= 2; CMP(r4, r3);
L_80783A6: cyc -= 2; if (fc) goto L_80783D2;
L_80783A8: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80783AA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80783AC: cyc -= 2; ADDS(r1, r1, 0xCu);
L_80783AE: cyc -= 2; ADDS(r0, r0, r1);
L_80783B0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80783B2: cyc -= 2; CMP(r0, r5);
L_80783B4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80783A0u; goto out; } goto L_80783A0; }
L_80783B6: cyc -= 2; SUBS(r0, r3, 0x1u);
L_80783B8: cyc -= 2; w8(r2 + 2, r0);
L_80783BA: cyc -= 2; r0 = rd8(r2 + 2);
L_80783BC: cyc -= 2; CMP(r4, r0);
L_80783BE: cyc -= 2; if (fc) goto L_80783D2;
L_80783C0: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80783C2: cyc -= 2; ADDS(r0, r0, 0xCu);
L_80783C4: cyc -= 2; ADDS(r1, r0, r2);
L_80783C6: cyc -= 2; r0 = ldr32(r1 + 4);
L_80783C8: cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r1 = nb; }
L_80783CA: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80783CC: cyc -= 2; r0 = rd8(r2 + 2);
L_80783CE: cyc -= 2; CMP(r4, r0);
L_80783D0: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80783C6u; goto out; } goto L_80783C6; }
L_80783D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80783D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6286(void)
{
    REGS();
    switch (pc) {
    case 0x80783D4u: goto L_80783D4;
    case 0x80783D6u: goto L_80783D6;
    case 0x80783D8u: goto L_80783D8;
    case 0x80783DAu: goto L_80783DA;
    case 0x80783DCu: goto L_80783DC;
    case 0x80783DEu: goto L_80783DE;
    case 0x80783E0u: goto L_80783E0;
    case 0x80783E2u: goto L_80783E2;
    case 0x80783E4u: goto L_80783E4;
    default: goto bad;
    }
L_80783D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80783D6: cyc -= 2; r7 = r8_;
L_80783D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80783DA: cyc -= 2; r1 = 0x3003BE0u;
L_80783DC: cyc -= 2; r0 = rd8(r1 + 0);
L_80783DE: cyc -= 2; CMP(r0, 0x0u);
L_80783E0: cyc -= 2; if (fz) { pc = 0x80783ECu; goto out; }
L_80783E2: cyc -= 2; r0 = rd8(r1 + 1);
L_80783E4: cyc -= 2; { pc = 0x80784B4u; goto out; }
    pc = 0x80783E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6287(void)
{
    REGS();
    switch (pc) {
    case 0x80783ECu: goto L_80783EC;
    case 0x80783EEu: goto L_80783EE;
    case 0x80783F0u: goto L_80783F0;
    case 0x80783F2u: goto L_80783F2;
    case 0x80783F4u: goto L_80783F4;
    case 0x80783F6u: goto L_80783F6;
    case 0x80783F8u: goto L_80783F8;
    case 0x80783FAu: goto L_80783FA;
    case 0x80783FCu: goto L_80783FC;
    case 0x80783FEu: goto L_80783FE;
    case 0x8078400u: goto L_8078400;
    case 0x8078402u: goto L_8078402;
    case 0x8078404u: goto L_8078404;
    case 0x8078406u: goto L_8078406;
    case 0x8078408u: goto L_8078408;
    case 0x807840Au: goto L_807840A;
    case 0x807840Cu: goto L_807840C;
    case 0x807840Eu: goto L_807840E;
    case 0x8078410u: goto L_8078410;
    case 0x8078412u: goto L_8078412;
    case 0x8078414u: goto L_8078414;
    case 0x8078416u: goto L_8078416;
    case 0x8078418u: goto L_8078418;
    case 0x807841Au: goto L_807841A;
    case 0x807841Cu: goto L_807841C;
    case 0x807841Eu: goto L_807841E;
    case 0x8078420u: goto L_8078420;
    case 0x8078422u: goto L_8078422;
    case 0x8078424u: goto L_8078424;
    case 0x8078426u: goto L_8078426;
    case 0x8078428u: goto L_8078428;
    case 0x807842Au: goto L_807842A;
    case 0x807842Cu: goto L_807842C;
    case 0x807842Eu: goto L_807842E;
    case 0x8078430u: goto L_8078430;
    case 0x8078432u: goto L_8078432;
    case 0x8078434u: goto L_8078434;
    case 0x8078436u: goto L_8078436;
    case 0x8078438u: goto L_8078438;
    case 0x807843Au: goto L_807843A;
    case 0x807843Cu: goto L_807843C;
    case 0x807843Eu: goto L_807843E;
    case 0x8078440u: goto L_8078440;
    case 0x8078442u: goto L_8078442;
    case 0x8078444u: goto L_8078444;
    case 0x8078446u: goto L_8078446;
    case 0x8078448u: goto L_8078448;
    case 0x807844Au: goto L_807844A;
    case 0x807844Cu: goto L_807844C;
    case 0x807844Eu: goto L_807844E;
    case 0x8078450u: goto L_8078450;
    case 0x8078452u: goto L_8078452;
    case 0x8078454u: goto L_8078454;
    case 0x8078456u: goto L_8078456;
    case 0x8078458u: goto L_8078458;
    case 0x807845Au: goto L_807845A;
    case 0x807845Cu: goto L_807845C;
    case 0x807845Eu: goto L_807845E;
    case 0x8078460u: goto L_8078460;
    case 0x8078462u: goto L_8078462;
    case 0x8078464u: goto L_8078464;
    case 0x8078466u: goto L_8078466;
    case 0x8078468u: goto L_8078468;
    case 0x807846Au: goto L_807846A;
    case 0x807846Cu: goto L_807846C;
    case 0x807846Eu: goto L_807846E;
    case 0x8078470u: goto L_8078470;
    case 0x8078472u: goto L_8078472;
    case 0x8078474u: goto L_8078474;
    case 0x8078476u: goto L_8078476;
    case 0x8078478u: goto L_8078478;
    case 0x807847Au: goto L_807847A;
    case 0x807847Cu: goto L_807847C;
    case 0x807847Eu: goto L_807847E;
    case 0x8078480u: goto L_8078480;
    case 0x8078482u: goto L_8078482;
    case 0x8078484u: goto L_8078484;
    default: goto bad;
    }
L_80783EC: cyc -= 2; r0 = 0x3003F80u;
L_80783EE: cyc -= 2; r0 = ldr32(r0 + 48);
L_80783F0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80783F2: cyc -= 2; r0 &= r1; NZ(r0);
L_80783F4: cyc -= 2; CMP(r0, 0x0u);
L_80783F6: cyc -= 2; if (!fz) goto L_8078482;
L_80783F8: cyc -= 2; r0 = 0x3001160u;
L_80783FA: cyc -= 2; r14 = 0x7FFF3FEu;
L_80783FC: cyc -= 2; { u32 t = r14 + 3866; r14 = 0x80783FFu; pc = t & ~1u; goto out; }
L_80783FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8078400: cyc -= 2; CMP(r4, 0xFu);
L_8078402: cyc -= 2; if (!fc || fz) goto L_8078412;
L_8078404: cyc -= 2; r0 = 0x8008554u;
L_8078406: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8078408: cyc -= 2; SUBS(r1, r1, 0x10u);
L_807840A: cyc -= 2; ADDS(r1, r1, r0);
L_807840C: cyc -= 2; r0 = rd8(r1 + 0);
L_807840E: cyc -= 2; CMP(r0, 0xFu);
L_8078410: cyc -= 2; if (fz) goto L_8078482;
L_8078412: cyc -= 2; r0 = 0x3003F80u;
L_8078414: cyc -= 2; r0 = rd8(r0 + 18);
L_8078416: cyc -= 2; CMP(r0, 0x12u);
L_8078418: cyc -= 2; if (fz) goto L_8078482;
L_807841A: cyc -= 2; r3 = 0x3003BE0u;
L_807841C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807841E: cyc -= 2; w8(r3 + 0, r0);
L_8078420: cyc -= 2; r4 = rd8(r3 + 2);
L_8078422: cyc -= 2; CMP(r4, 0x0u);
L_8078424: cyc -= 2; if (fz) goto L_807845A;
L_8078426: cyc -= 2; r2 = 0x3001160u;
L_8078428: cyc -= 2; r1 = rd8(r2 + 20);
L_807842A: cyc -= 2; r0 = 0x6u; NZ(r0);
L_807842C: cyc -= 2; r0 &= r1; NZ(r0);
L_807842E: cyc -= 2; r1 = 0x811B728u;
L_8078430: cyc -= 2; ADDS(r6, r0, r1);
L_8078432: cyc -= 2; ADDS(r7, r2, 0x0u);
L_8078434: cyc -= 2; ADDS(r3, r3, 0x8u);
L_8078436: cyc -= 2; r8_ = r3;
L_8078438: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807843A: cyc -= 2; r1 = r8_;
L_807843C: cyc -= 2; ADDS(r5, r0, r1);
L_807843E: cyc -= 2; r1 = ldr32(r5 + 0);
L_8078440: cyc -= 2; CMP(r1, 0x0u);
L_8078442: cyc -= 2; if (fz) goto L_8078452;
L_8078444: cyc -= 2; r2 = rd8(r6 + 0);
L_8078446: cyc -= 2; r3 = rd8(r6 + 1);
L_8078448: cyc -= 2; ADDS(r0, r7, 0x0u);
L_807844A: cyc -= 2; r14 = 0x807944Eu;
L_807844C: cyc -= 2; { u32 t = r14 + 1886; r14 = 0x807844Fu; pc = t & ~1u; goto out; }
L_807844E: cyc -= 2; CMP(r0, 0x0u);
L_8078450: cyc -= 2; if (!fz) { pc = 0x80784A0u; goto out; }
L_8078452: cyc -= 2; SUBS(r4, r4, 0x1u);
L_8078454: cyc -= 2; r7 = 0x3001160u;
L_8078456: cyc -= 2; CMP(r4, 0x0u);
L_8078458: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8078438u; goto out; } goto L_8078438; }
L_807845A: cyc -= 2; r0 = 0x3001160u;
L_807845C: cyc -= 2; r1 = rd8(r0 + 20);
L_807845E: cyc -= 2; r2 = 0x6u; NZ(r2);
L_8078460: cyc -= 2; r2 &= r1; NZ(r2);
L_8078462: cyc -= 2; r1 = 0x8007E8Cu;
L_8078464: cyc -= 2; ADDS(r2, r2, r1);
L_8078466: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8078468: cyc -= 2; r1 = ldrsb(r2 + r1);
L_807846A: cyc -= 2; r2 = rd8(r2 + 1);
L_807846C: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_807846E: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_8078470: cyc -= 2; r14 = 0x7FFF474u;
L_8078472: cyc -= 2; { u32 t = r14 + 3696; r14 = 0x8078475u; pc = t & ~1u; goto out; }
L_8078474: cyc -= 2; r4 = 0x3003BE0u;
L_8078476: cyc -= 2; w16(r4 + 4, r0);
L_8078478: cyc -= 2; r1 = 0x6u; NZ(r1);
L_807847A: cyc -= 2; r14 = 0x806F47Eu;
L_807847C: cyc -= 2; { u32 t = r14 + 486; r14 = 0x807847Fu; pc = t & ~1u; goto out; }
L_807847E: cyc -= 2; CMP(r0, 0x0u);
L_8078480: cyc -= 2; if (!fz) { pc = 0x80784B0u; goto out; }
L_8078482: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8078484: cyc -= 2; { pc = 0x80784B4u; goto out; }
    pc = 0x8078486u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6288(void)
{
    REGS();
    switch (pc) {
    case 0x80784A0u: goto L_80784A0;
    case 0x80784A2u: goto L_80784A2;
    case 0x80784A4u: goto L_80784A4;
    case 0x80784A6u: goto L_80784A6;
    case 0x80784A8u: goto L_80784A8;
    case 0x80784AAu: goto L_80784AA;
    case 0x80784ACu: goto L_80784AC;
    case 0x80784AEu: goto L_80784AE;
    case 0x80784B0u: goto L_80784B0;
    case 0x80784B2u: goto L_80784B2;
    case 0x80784B4u: goto L_80784B4;
    case 0x80784B6u: goto L_80784B6;
    case 0x80784B8u: goto L_80784B8;
    default: goto bad;
    }
L_80784A0: cyc -= 2; r0 = r8_;
L_80784A2: cyc -= 2; SUBS(r0, r0, 0x8u);
L_80784A4: cyc -= 2; r1 = ldr32(r5 + 0);
L_80784A6: cyc -= 2; w32(r0 + 8, r1);
L_80784A8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80784AA: cyc -= 2; w8(r0 + 1, r1);
L_80784AC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80784AE: cyc -= 2; goto L_80784B4;
L_80784B0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80784B2: cyc -= 2; w8(r4 + 1, r0);
L_80784B4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80784B6: cyc -= 2; r8_ = r3;
L_80784B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80784BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6289(void)
{
    REGS();
    switch (pc) {
    case 0x80784BCu: goto L_80784BC;
    case 0x80784BEu: goto L_80784BE;
    case 0x80784C0u: goto L_80784C0;
    case 0x80784C2u: goto L_80784C2;
    case 0x80784C4u: goto L_80784C4;
    case 0x80784C6u: goto L_80784C6;
    case 0x80784C8u: goto L_80784C8;
    case 0x80784CAu: goto L_80784CA;
    case 0x80784CCu: goto L_80784CC;
    case 0x80784CEu: goto L_80784CE;
    default: goto bad;
    }
L_80784BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80784BE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80784C0: cyc -= 2; r0 = 0x3003F80u;
L_80784C2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80784C4: cyc -= 2; ADDS(r2, r2, 0x8Bu);
L_80784C6: cyc -= 2; r0 = rd8(r2 + 0);
L_80784C8: cyc -= 2; CMP(r0, 0x3u);
L_80784CA: cyc -= 2; if (fz) goto L_80784CE;
L_80784CC: cyc -= 2; w8(r2 + 0, r1);
L_80784CE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80784D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6290(void)
{
    REGS();
    switch (pc) {
    case 0x80784D4u: goto L_80784D4;
    case 0x80784D6u: goto L_80784D6;
    case 0x80784D8u: goto L_80784D8;
    case 0x80784DAu: goto L_80784DA;
    case 0x80784DCu: goto L_80784DC;
    case 0x80784DEu: goto L_80784DE;
    case 0x80784E0u: goto L_80784E0;
    case 0x80784E2u: goto L_80784E2;
    default: goto bad;
    }
L_80784D4: cyc -= 2; r3 = 0x3003F80u;
L_80784D6: cyc -= 2; r2 = 0x16u; NZ(r2);
L_80784D8: cyc -= 2; w8(r3 + 12, r2);
L_80784DA: cyc -= 2; r2 = 0x30010A0u;
L_80784DC: cyc -= 2; w16(r2 + 54, r0);
L_80784DE: cyc -= 2; ADDS(r2, r2, 0x34u);
L_80784E0: cyc -= 2; w8(r2 + 0, r1);
L_80784E2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80784E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6291(void)
{
    REGS();
    switch (pc) {
    case 0x80784ECu: goto L_80784EC;
    case 0x80784EEu: goto L_80784EE;
    case 0x80784F0u: goto L_80784F0;
    case 0x80784F2u: goto L_80784F2;
    case 0x80784F4u: goto L_80784F4;
    case 0x80784F6u: goto L_80784F6;
    case 0x80784F8u: goto L_80784F8;
    case 0x80784FAu: goto L_80784FA;
    case 0x80784FCu: goto L_80784FC;
    case 0x80784FEu: goto L_80784FE;
    case 0x8078500u: goto L_8078500;
    case 0x8078502u: goto L_8078502;
    case 0x8078504u: goto L_8078504;
    case 0x8078506u: goto L_8078506;
    case 0x8078508u: goto L_8078508;
    case 0x807850Au: goto L_807850A;
    case 0x807850Cu: goto L_807850C;
    case 0x807850Eu: goto L_807850E;
    case 0x8078510u: goto L_8078510;
    case 0x8078512u: goto L_8078512;
    case 0x8078514u: goto L_8078514;
    default: goto bad;
    }
L_80784EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80784EE: cyc -= 2; r3 = 0x3003F80u;
L_80784F0: cyc -= 2; r12 = r3;
L_80784F2: cyc -= 2; r3 = 0xFu; NZ(r3);
L_80784F4: cyc -= 2; r4 = r12;
L_80784F6: cyc -= 2; w8(r4 + 12, r3);
L_80784F8: cyc -= 2; r3 = r12;
L_80784FA: cyc -= 2; ADDS(r3, r3, 0x38u);
L_80784FC: cyc -= 2; w8(r3 + 0, r0);
L_80784FE: cyc -= 2; SUBS(r0, 0u, r1);
L_8078500: cyc -= 2; r0 |= r1; NZ(r0);
L_8078502: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_8078504: cyc -= 2; r1 = r12;
L_8078506: cyc -= 2; ADDS(r1, r1, 0x39u);
L_8078508: cyc -= 2; w8(r1 + 0, r0);
L_807850A: cyc -= 2; SUBS(r0, 0u, r2);
L_807850C: cyc -= 2; r0 |= r2; NZ(r0);
L_807850E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_8078510: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8078512: cyc -= 2; w8(r1 + 0, r0);
L_8078514: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078516u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6292(void)
{
    REGS();
    switch (pc) {
    case 0x807851Cu: goto L_807851C;
    case 0x807851Eu: goto L_807851E;
    case 0x8078520u: goto L_8078520;
    case 0x8078522u: goto L_8078522;
    case 0x8078524u: goto L_8078524;
    case 0x8078526u: goto L_8078526;
    case 0x8078528u: goto L_8078528;
    case 0x807852Au: goto L_807852A;
    case 0x807852Cu: goto L_807852C;
    case 0x807852Eu: goto L_807852E;
    case 0x8078530u: goto L_8078530;
    case 0x8078532u: goto L_8078532;
    case 0x8078534u: goto L_8078534;
    case 0x8078536u: goto L_8078536;
    case 0x8078538u: goto L_8078538;
    case 0x807853Au: goto L_807853A;
    case 0x807853Cu: goto L_807853C;
    case 0x807853Eu: goto L_807853E;
    case 0x8078540u: goto L_8078540;
    case 0x8078542u: goto L_8078542;
    case 0x8078544u: goto L_8078544;
    case 0x8078546u: goto L_8078546;
    case 0x8078548u: goto L_8078548;
    case 0x807854Au: goto L_807854A;
    case 0x807854Cu: goto L_807854C;
    case 0x807854Eu: goto L_807854E;
    case 0x8078550u: goto L_8078550;
    case 0x8078552u: goto L_8078552;
    case 0x8078554u: goto L_8078554;
    case 0x8078556u: goto L_8078556;
    case 0x8078558u: goto L_8078558;
    case 0x807855Au: goto L_807855A;
    case 0x807855Cu: goto L_807855C;
    case 0x807855Eu: goto L_807855E;
    case 0x8078560u: goto L_8078560;
    case 0x8078562u: goto L_8078562;
    case 0x8078564u: goto L_8078564;
    case 0x8078566u: goto L_8078566;
    case 0x8078568u: goto L_8078568;
    default: goto bad;
    }
L_807851C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807851E: cyc -= 2; r3 = 0x3003F80u;
L_8078520: cyc -= 2; r12 = r3;
L_8078522: cyc -= 2; ADDS(r3, r3, 0x38u);
L_8078524: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8078526: cyc -= 2; w8(r3 + 0, r1);
L_8078528: cyc -= 2; r1 = r12;
L_807852A: cyc -= 2; ADDS(r1, r1, 0x39u);
L_807852C: cyc -= 2; w8(r1 + 0, r2);
L_807852E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8078530: cyc -= 2; w8(r1 + 0, r4);
L_8078532: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8078534: cyc -= 2; r2 = r12;
L_8078536: cyc -= 2; w8(r2 + 12, r1);
L_8078538: cyc -= 2; ADDS(r2, r2, 0xA8u);
L_807853A: cyc -= 2; r1 = 0x15u; NZ(r1);
L_807853C: cyc -= 2; w8(r2 + 0, r1);
L_807853E: cyc -= 2; r1 = r12;
L_8078540: cyc -= 2; ADDS(r1, r1, 0x26u);
L_8078542: cyc -= 2; w8(r1 + 0, r4);
L_8078544: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8078546: cyc -= 2; r3 = r12;
L_8078548: cyc -= 2; w8(r3 + 20, r1);
L_807854A: cyc -= 2; r2 = 0x3001160u;
L_807854C: cyc -= 2; w32(r2 + 84, r0);
L_807854E: cyc -= 2; r1 = rd8(r2 + 16);
L_8078550: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8078552: cyc -= 2; r0 &= r1; NZ(r0);
L_8078554: cyc -= 2; w8(r2 + 16, r0);
L_8078556: cyc -= 2; r1 = rd8(r2 + 17);
L_8078558: cyc -= 2; r0 = 0x10u; NZ(r0);
L_807855A: cyc -= 2; SUBS(r0, 0u, r0);
L_807855C: cyc -= 2; r0 &= r1; NZ(r0);
L_807855E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8078560: cyc -= 2; r0 |= r1; NZ(r0);
L_8078562: cyc -= 2; w8(r2 + 17, r0);
L_8078564: cyc -= 2; r14 = 0x8079568u;
L_8078566: cyc -= 2; { u32 t = r14 + 1484; r14 = 0x8078569u; pc = t & ~1u; goto out; }
L_8078568: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807856Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6293(void)
{
    REGS();
    switch (pc) {
    case 0x8078574u: goto L_8078574;
    case 0x8078576u: goto L_8078576;
    case 0x8078578u: goto L_8078578;
    case 0x807857Au: goto L_807857A;
    case 0x807857Cu: goto L_807857C;
    case 0x807857Eu: goto L_807857E;
    case 0x8078580u: goto L_8078580;
    case 0x8078582u: goto L_8078582;
    case 0x8078584u: goto L_8078584;
    case 0x8078586u: goto L_8078586;
    case 0x8078588u: goto L_8078588;
    case 0x807858Au: goto L_807858A;
    case 0x807858Cu: goto L_807858C;
    case 0x807858Eu: goto L_807858E;
    case 0x8078590u: goto L_8078590;
    case 0x8078592u: goto L_8078592;
    case 0x8078594u: goto L_8078594;
    case 0x8078596u: goto L_8078596;
    case 0x8078598u: goto L_8078598;
    case 0x807859Au: goto L_807859A;
    case 0x807859Cu: goto L_807859C;
    case 0x807859Eu: goto L_807859E;
    case 0x80785A0u: goto L_80785A0;
    case 0x80785A2u: goto L_80785A2;
    case 0x80785A4u: goto L_80785A4;
    case 0x80785A6u: goto L_80785A6;
    case 0x80785A8u: goto L_80785A8;
    case 0x80785AAu: goto L_80785AA;
    default: goto bad;
    }
L_8078574: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8078576: cyc -= 2; r1 = 0x3003F80u;
L_8078578: cyc -= 2; r0 = rd8(r1 + 7);
L_807857A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_807857C: cyc -= 2; r0 |= r2; NZ(r0);
L_807857E: cyc -= 2; w8(r1 + 7, r0);
L_8078580: cyc -= 2; r0 = rd8(r1 + 11);
L_8078582: cyc -= 2; r0 |= r2; NZ(r0);
L_8078584: cyc -= 2; w8(r1 + 11, r0);
L_8078586: cyc -= 2; r0 = rd8(r1 + 10);
L_8078588: cyc -= 2; r2 |= r0; NZ(r2);
L_807858A: cyc -= 2; w8(r1 + 10, r2);
L_807858C: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807858E: cyc -= 2; ADDS(r2, r2, 0x27u);
L_8078590: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8078592: cyc -= 2; w8(r2 + 0, r0);
L_8078594: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8078596: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8078598: cyc -= 2; r0 = rd8(r0 + 0);
L_807859A: cyc -= 2; SUBS(r0, r0, 0x4u);
L_807859C: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807859E: cyc -= 2; CMP(r0, 0x19u);
L_80785A0: cyc -= 2; if (fc && !fz) { pc = 0x8078624u; goto out; }
L_80785A2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80785A4: cyc -= 2; r1 = 0x80785B4u;
L_80785A6: cyc -= 2; ADDS(r0, r0, r1);
L_80785A8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80785AA: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80785ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6294(void)
{
    REGS();
    switch (pc) {
    case 0x807861Cu: goto L_807861C;
    case 0x807861Eu: goto L_807861E;
    case 0x8078620u: goto L_8078620;
    case 0x8078622u: goto L_8078622;
    case 0x8078624u: goto L_8078624;
    case 0x8078626u: goto L_8078626;
    case 0x8078628u: goto L_8078628;
    case 0x807862Au: goto L_807862A;
    case 0x807862Cu: goto L_807862C;
    case 0x807862Eu: goto L_807862E;
    case 0x8078630u: goto L_8078630;
    case 0x8078632u: goto L_8078632;
    case 0x8078634u: goto L_8078634;
    case 0x8078636u: goto L_8078636;
    case 0x8078638u: goto L_8078638;
    case 0x807863Au: goto L_807863A;
    case 0x807863Cu: goto L_807863C;
    case 0x807863Eu: goto L_807863E;
    case 0x8078640u: goto L_8078640;
    default: goto bad;
    }
L_807861C: cyc -= 2; r0 = ldr32(r2 + 48);
L_807861E: cyc -= 2; r1 = 0xFFFBFFFFu;
L_8078620: cyc -= 2; r0 &= r1; NZ(r0);
L_8078622: cyc -= 2; w32(r2 + 48, r0);
L_8078624: cyc -= 2; r0 = 0x2034350u;
L_8078626: cyc -= 2; r0 = rd8(r0 + 6);
L_8078628: cyc -= 2; CMP(r0, 0x0u);
L_807862A: cyc -= 2; if (!fz) goto L_8078630;
L_807862C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807862E: cyc -= 2; w8(r2 + 26, r0);
L_8078630: cyc -= 2; r0 = 0x3001160u;
L_8078632: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8078634: cyc -= 2; r1 = 0xFEu; NZ(r1);
L_8078636: cyc -= 2; w8(r0 + 0, r1);
L_8078638: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807863A: cyc -= 2; ADDS(r1, r1, 0x8Au);
L_807863C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807863E: cyc -= 2; w8(r1 + 0, r0);
L_8078640: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078642u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6295(void)
{
    REGS();
    switch (pc) {
    case 0x8078650u: goto L_8078650;
    case 0x8078652u: goto L_8078652;
    case 0x8078654u: goto L_8078654;
    case 0x8078656u: goto L_8078656;
    case 0x8078658u: goto L_8078658;
    case 0x807865Au: goto L_807865A;
    case 0x807865Cu: goto L_807865C;
    case 0x807865Eu: goto L_807865E;
    case 0x8078660u: goto L_8078660;
    case 0x8078662u: goto L_8078662;
    case 0x8078664u: goto L_8078664;
    case 0x8078666u: goto L_8078666;
    case 0x8078668u: goto L_8078668;
    case 0x807866Au: goto L_807866A;
    case 0x807866Cu: goto L_807866C;
    case 0x807866Eu: goto L_807866E;
    case 0x8078670u: goto L_8078670;
    case 0x8078672u: goto L_8078672;
    case 0x8078674u: goto L_8078674;
    case 0x8078676u: goto L_8078676;
    case 0x8078678u: goto L_8078678;
    case 0x807867Au: goto L_807867A;
    case 0x807867Cu: goto L_807867C;
    case 0x807867Eu: goto L_807867E;
    case 0x8078680u: goto L_8078680;
    case 0x8078682u: goto L_8078682;
    case 0x8078684u: goto L_8078684;
    case 0x8078686u: goto L_8078686;
    case 0x8078688u: goto L_8078688;
    case 0x807868Au: goto L_807868A;
    case 0x807868Cu: goto L_807868C;
    case 0x807868Eu: goto L_807868E;
    case 0x8078690u: goto L_8078690;
    case 0x8078692u: goto L_8078692;
    case 0x8078694u: goto L_8078694;
    case 0x8078696u: goto L_8078696;
    case 0x8078698u: goto L_8078698;
    case 0x807869Au: goto L_807869A;
    case 0x807869Cu: goto L_807869C;
    case 0x807869Eu: goto L_807869E;
    case 0x80786A0u: goto L_80786A0;
    case 0x80786A2u: goto L_80786A2;
    case 0x80786A4u: goto L_80786A4;
    case 0x80786A6u: goto L_80786A6;
    case 0x80786A8u: goto L_80786A8;
    case 0x80786AAu: goto L_80786AA;
    case 0x80786ACu: goto L_80786AC;
    case 0x80786AEu: goto L_80786AE;
    case 0x80786B0u: goto L_80786B0;
    case 0x80786B2u: goto L_80786B2;
    case 0x80786B4u: goto L_80786B4;
    case 0x80786B6u: goto L_80786B6;
    case 0x80786B8u: goto L_80786B8;
    case 0x80786BAu: goto L_80786BA;
    case 0x80786BCu: goto L_80786BC;
    case 0x80786BEu: goto L_80786BE;
    case 0x80786C0u: goto L_80786C0;
    case 0x80786C2u: goto L_80786C2;
    case 0x80786C4u: goto L_80786C4;
    case 0x80786C6u: goto L_80786C6;
    case 0x80786C8u: goto L_80786C8;
    case 0x80786CAu: goto L_80786CA;
    case 0x80786CCu: goto L_80786CC;
    case 0x80786CEu: goto L_80786CE;
    case 0x80786D0u: goto L_80786D0;
    case 0x80786D2u: goto L_80786D2;
    case 0x80786D4u: goto L_80786D4;
    case 0x80786D6u: goto L_80786D6;
    default: goto bad;
    }
L_8078650: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8078652: cyc -= 2; r3 = 0x3003F80u;
L_8078654: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8078656: cyc -= 2; w8(r3 + 0, r2);
L_8078658: cyc -= 2; w8(r3 + 1, r2);
L_807865A: cyc -= 2; w8(r3 + 2, r2);
L_807865C: cyc -= 2; w8(r3 + 3, r2);
L_807865E: cyc -= 2; w8(r3 + 4, r2);
L_8078660: cyc -= 2; w8(r3 + 5, r2);
L_8078662: cyc -= 2; w8(r3 + 6, r2);
L_8078664: cyc -= 2; w8(r3 + 7, r2);
L_8078666: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8078668: cyc -= 2; w16(r3 + 8, r2);
L_807866A: cyc -= 2; w8(r3 + 10, r0);
L_807866C: cyc -= 2; w8(r3 + 11, r0);
L_807866E: cyc -= 2; r1 = 0x35u; NZ(r1);
L_8078670: cyc -= 2; ADDS(r1, r1, r3);
L_8078672: cyc -= 2; r12 = r1;
L_8078674: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8078676: cyc -= 2; ADDS(r1, r1, 0x36u);
L_8078678: cyc -= 2; w8(r1 + 0, r0);
L_807867A: cyc -= 2; w8(r3 + 12, r0);
L_807867C: cyc -= 2; w8(r3 + 13, r0);
L_807867E: cyc -= 2; w8(r3 + 14, r0);
L_8078680: cyc -= 2; w8(r3 + 17, r0);
L_8078682: cyc -= 2; w8(r3 + 18, r0);
L_8078684: cyc -= 2; w8(r3 + 19, r0);
L_8078686: cyc -= 2; w8(r3 + 20, r0);
L_8078688: cyc -= 2; w8(r3 + 27, r0);
L_807868A: cyc -= 2; w8(r3 + 30, r0);
L_807868C: cyc -= 2; w8(r3 + 31, r0);
L_807868E: cyc -= 2; SUBS(r1, r1, 0x16u);
L_8078690: cyc -= 2; w8(r1 + 0, r0);
L_8078692: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8078694: cyc -= 2; w8(r1 + 0, r0);
L_8078696: cyc -= 2; w16(r3 + 34, r2);
L_8078698: cyc -= 2; w16(r3 + 36, r2);
L_807869A: cyc -= 2; ADDS(r1, r1, 0x5u);
L_807869C: cyc -= 2; w8(r1 + 0, r0);
L_807869E: cyc -= 2; w32(r3 + 44, r2);
L_80786A0: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_80786A2: cyc -= 2; w16(r1 + 0, r2);
L_80786A4: cyc -= 2; r1 = r12;
L_80786A6: cyc -= 2; w8(r1 + 0, r0);
L_80786A8: cyc -= 2; w32(r3 + 48, r2);
L_80786AA: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80786AC: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80786AE: cyc -= 2; w8(r1 + 0, r0);
L_80786B0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80786B2: cyc -= 2; w8(r1 + 0, r0);
L_80786B4: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80786B6: cyc -= 2; w8(r1 + 0, r0);
L_80786B8: cyc -= 2; ADDS(r1, r1, 0x5u);
L_80786BA: cyc -= 2; w8(r1 + 0, r0);
L_80786BC: cyc -= 2; SUBS(r1, r1, 0x3u);
L_80786BE: cyc -= 2; w8(r1 + 0, r0);
L_80786C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80786C2: cyc -= 2; SUBS(r0, 0u, r0);
L_80786C4: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80786C6: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80786C8: cyc -= 2; r14 = 0x801C6CCu;
L_80786CA: cyc -= 2; { u32 t = r14 + 3964; r14 = 0x80786CDu; pc = t & ~1u; goto out; }
L_80786CC: cyc -= 2; r0 = 0x3003DF0u;
L_80786CE: cyc -= 2; r1 = 0xC4u; NZ(r1);
L_80786D0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80786D2: cyc -= 2; r14 = 0x801C6D6u;
L_80786D4: cyc -= 2; { u32 t = r14 + 3986; r14 = 0x80786D7u; pc = t & ~1u; goto out; }
L_80786D6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80786D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6296(void)
{
    REGS();
    switch (pc) {
    case 0x80786E0u: goto L_80786E0;
    case 0x80786E2u: goto L_80786E2;
    case 0x80786E4u: goto L_80786E4;
    case 0x80786E6u: goto L_80786E6;
    case 0x80786E8u: goto L_80786E8;
    case 0x80786EAu: goto L_80786EA;
    case 0x80786ECu: goto L_80786EC;
    case 0x80786EEu: goto L_80786EE;
    case 0x80786F0u: goto L_80786F0;
    case 0x80786F2u: goto L_80786F2;
    case 0x80786F4u: goto L_80786F4;
    default: goto bad;
    }
L_80786E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80786E2: cyc -= 2; r0 = 0x3003F80u;
L_80786E4: cyc -= 2; r0 = rd8(r0 + 5);
L_80786E6: cyc -= 2; SUBS(r0, r0, 0x3u);
L_80786E8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80786EA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80786EC: cyc -= 2; CMP(r0, 0x1u);
L_80786EE: cyc -= 2; if (fc && !fz) goto L_80786F4;
L_80786F0: cyc -= 2; r14 = 0x80786F4u;
L_80786F2: cyc -= 2; { u32 t = r14 + 152; r14 = 0x80786F5u; pc = t & ~1u; goto out; }
L_80786F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80786F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6297(void)
{
    REGS();
    switch (pc) {
    case 0x80786FCu: goto L_80786FC;
    case 0x80786FEu: goto L_80786FE;
    case 0x8078700u: goto L_8078700;
    case 0x8078702u: goto L_8078702;
    case 0x8078704u: goto L_8078704;
    case 0x8078706u: goto L_8078706;
    case 0x8078708u: goto L_8078708;
    case 0x807870Au: goto L_807870A;
    case 0x807870Cu: goto L_807870C;
    case 0x807870Eu: goto L_807870E;
    case 0x8078710u: goto L_8078710;
    case 0x8078712u: goto L_8078712;
    case 0x8078714u: goto L_8078714;
    case 0x8078716u: goto L_8078716;
    case 0x8078718u: goto L_8078718;
    case 0x807871Au: goto L_807871A;
    case 0x807871Cu: goto L_807871C;
    case 0x807871Eu: goto L_807871E;
    case 0x8078720u: goto L_8078720;
    case 0x8078722u: goto L_8078722;
    case 0x8078724u: goto L_8078724;
    case 0x8078726u: goto L_8078726;
    case 0x8078728u: goto L_8078728;
    case 0x807872Au: goto L_807872A;
    case 0x807872Cu: goto L_807872C;
    case 0x807872Eu: goto L_807872E;
    case 0x8078730u: goto L_8078730;
    case 0x8078732u: goto L_8078732;
    case 0x8078734u: goto L_8078734;
    case 0x8078736u: goto L_8078736;
    case 0x8078738u: goto L_8078738;
    case 0x807873Au: goto L_807873A;
    case 0x807873Cu: goto L_807873C;
    case 0x807873Eu: goto L_807873E;
    case 0x8078740u: goto L_8078740;
    case 0x8078742u: goto L_8078742;
    case 0x8078744u: goto L_8078744;
    case 0x8078746u: goto L_8078746;
    case 0x8078748u: goto L_8078748;
    case 0x807874Au: goto L_807874A;
    case 0x807874Cu: goto L_807874C;
    case 0x807874Eu: goto L_807874E;
    case 0x8078750u: goto L_8078750;
    case 0x8078752u: goto L_8078752;
    default: goto bad;
    }
L_80786FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80786FE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8078700: cyc -= 2; r4 = ldr32(r5 + 112);
L_8078702: cyc -= 2; r0 = ldr16(r5 + 54);
L_8078704: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8078706: cyc -= 2; w16(r4 + 54, r0);
L_8078708: cyc -= 2; r1 = rd8(r5 + 27);
L_807870A: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_807870C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_807870E: cyc -= 2; r2 = rd8(r4 + 27);
L_8078710: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8078712: cyc -= 2; r0 &= r2; NZ(r0);
L_8078714: cyc -= 2; r0 |= r1; NZ(r0);
L_8078716: cyc -= 2; w8(r4 + 27, r0);
L_8078718: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807871A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_807871C: cyc -= 2; r1 = rd8(r0 + 0);
L_807871E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8078720: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8078722: cyc -= 2; w8(r0 + 0, r1);
L_8078724: cyc -= 2; r1 = 0x811B764u;
L_8078726: cyc -= 2; r0 = 0x3003F80u;
L_8078728: cyc -= 2; r0 = ldr32(r0 + 44);
L_807872A: cyc -= 2; r0 = rd8(r0 + 30);
L_807872C: cyc -= 2; ADDS(r0, r0, r1);
L_807872E: cyc -= 2; r2 = rd8(r0 + 0);
L_8078730: cyc -= 2; r3 = 0x811B7F8u;
L_8078732: cyc -= 2; r1 = rd8(r4 + 28);
L_8078734: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8078736: cyc -= 2; r0 &= r1; NZ(r0);
L_8078738: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_807873A: cyc -= 2; ADDS(r0, r0, r3);
L_807873C: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_807873E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8078740: cyc -= 2; ADDS(r2, r0, r2);
L_8078742: cyc -= 2; r0 = rd8(r5 + 24);
L_8078744: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_8078746: cyc -= 2; CMP(r0, 0x0u);
L_8078748: cyc -= 2; if (fn == fv) { pc = 0x8078760u; goto out; }
L_807874A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807874C: cyc -= 2; r1 = ldrsb(r2 + r1);
L_807874E: cyc -= 2; r0 = ldr16(r5 + 46);
L_8078750: cyc -= 2; SUBS(r0, r0, r1);
L_8078752: cyc -= 2; { pc = 0x8078768u; goto out; }
    pc = 0x8078754u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6298(void)
{
    REGS();
    switch (pc) {
    case 0x8078760u: goto L_8078760;
    case 0x8078762u: goto L_8078762;
    case 0x8078764u: goto L_8078764;
    case 0x8078766u: goto L_8078766;
    case 0x8078768u: goto L_8078768;
    case 0x807876Au: goto L_807876A;
    case 0x807876Cu: goto L_807876C;
    case 0x807876Eu: goto L_807876E;
    case 0x8078770u: goto L_8078770;
    case 0x8078772u: goto L_8078772;
    case 0x8078774u: goto L_8078774;
    case 0x8078776u: goto L_8078776;
    case 0x8078778u: goto L_8078778;
    case 0x807877Au: goto L_807877A;
    case 0x807877Cu: goto L_807877C;
    case 0x807877Eu: goto L_807877E;
    case 0x8078780u: goto L_8078780;
    case 0x8078782u: goto L_8078782;
    case 0x8078784u: goto L_8078784;
    case 0x8078786u: goto L_8078786;
    case 0x8078788u: goto L_8078788;
    case 0x807878Au: goto L_807878A;
    case 0x807878Cu: goto L_807878C;
    case 0x807878Eu: goto L_807878E;
    case 0x8078790u: goto L_8078790;
    case 0x8078792u: goto L_8078792;
    case 0x8078794u: goto L_8078794;
    case 0x8078796u: goto L_8078796;
    case 0x8078798u: goto L_8078798;
    case 0x807879Au: goto L_807879A;
    case 0x807879Cu: goto L_807879C;
    case 0x807879Eu: goto L_807879E;
    case 0x80787A0u: goto L_80787A0;
    case 0x80787A2u: goto L_80787A2;
    case 0x80787A4u: goto L_80787A4;
    case 0x80787A6u: goto L_80787A6;
    case 0x80787A8u: goto L_80787A8;
    case 0x80787AAu: goto L_80787AA;
    case 0x80787ACu: goto L_80787AC;
    case 0x80787AEu: goto L_80787AE;
    case 0x80787B0u: goto L_80787B0;
    case 0x80787B2u: goto L_80787B2;
    case 0x80787B4u: goto L_80787B4;
    case 0x80787B6u: goto L_80787B6;
    case 0x80787B8u: goto L_80787B8;
    case 0x80787BAu: goto L_80787BA;
    case 0x80787BCu: goto L_80787BC;
    case 0x80787BEu: goto L_80787BE;
    case 0x80787C0u: goto L_80787C0;
    case 0x80787C2u: goto L_80787C2;
    case 0x80787C4u: goto L_80787C4;
    case 0x80787C6u: goto L_80787C6;
    case 0x80787C8u: goto L_80787C8;
    case 0x80787CAu: goto L_80787CA;
    case 0x80787CCu: goto L_80787CC;
    case 0x80787CEu: goto L_80787CE;
    case 0x80787D0u: goto L_80787D0;
    case 0x80787D2u: goto L_80787D2;
    case 0x80787D4u: goto L_80787D4;
    case 0x80787D6u: goto L_80787D6;
    case 0x80787D8u: goto L_80787D8;
    case 0x80787DAu: goto L_80787DA;
    case 0x80787DCu: goto L_80787DC;
    case 0x80787DEu: goto L_80787DE;
    case 0x80787E0u: goto L_80787E0;
    case 0x80787E2u: goto L_80787E2;
    case 0x80787E4u: goto L_80787E4;
    case 0x80787E6u: goto L_80787E6;
    case 0x80787E8u: goto L_80787E8;
    case 0x80787EAu: goto L_80787EA;
    case 0x80787ECu: goto L_80787EC;
    case 0x80787EEu: goto L_80787EE;
    case 0x80787F0u: goto L_80787F0;
    case 0x80787F2u: goto L_80787F2;
    case 0x80787F4u: goto L_80787F4;
    case 0x80787F6u: goto L_80787F6;
    default: goto bad;
    }
L_8078760: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8078762: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8078764: cyc -= 2; r1 = ldr16(r5 + 46);
L_8078766: cyc -= 2; ADDS(r0, r0, r1);
L_8078768: cyc -= 2; w16(r4 + 46, r0);
L_807876A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807876C: cyc -= 2; r0 = ldrsb(r2 + r0);
L_807876E: cyc -= 2; r1 = ldr16(r5 + 50);
L_8078770: cyc -= 2; ADDS(r0, r0, r1);
L_8078772: cyc -= 2; w16(r4 + 50, r0);
L_8078774: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8078776: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8078778: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807877A: cyc -= 2; r14 = 0x806F77Eu;
L_807877C: cyc -= 2; { u32 t = r14 + 382; r14 = 0x807877Fu; pc = t & ~1u; goto out; }
L_807877E: cyc -= 2; r1 = ldr32(r4 + 80);
L_8078780: cyc -= 2; CMP(r1, 0x0u);
L_8078782: cyc -= 2; if (fz) goto L_807878A;
L_8078784: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8078786: cyc -= 2; r14 = 0x806E78Au;
L_8078788: cyc -= 2; { u32 t = r14 + 3290; r14 = 0x807878Bu; pc = t & ~1u; goto out; }
L_807878A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807878C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807878E: cyc -= 2; r1 = 0x3001160u;
L_8078790: cyc -= 2; r0 = ldr32(r1 + 116);
L_8078792: cyc -= 2; r4 = ldr32(r0 + 84);
L_8078794: cyc -= 2; r0 = rd8(r4 + 12);
L_8078796: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8078798: cyc -= 2; CMP(r0, 0x2u);
L_807879A: cyc -= 2; if (fz) goto L_807879E;
L_807879C: cyc -= 2; { pc = 0x80788AEu; goto out; }
L_807879E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80787A0: cyc -= 2; ADDS(r0, r0, 0x63u);
L_80787A2: cyc -= 2; r0 = rd8(r0 + 0);
L_80787A4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80787A6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80787A8: cyc -= 2; r1 = ldr16(r6 + 54);
L_80787AA: cyc -= 2; ADDS(r0, r0, r1);
L_80787AC: cyc -= 2; w16(r4 + 54, r0);
L_80787AE: cyc -= 2; r1 = rd8(r6 + 27);
L_80787B0: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_80787B2: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80787B4: cyc -= 2; r2 = rd8(r4 + 27);
L_80787B6: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80787B8: cyc -= 2; r0 &= r2; NZ(r0);
L_80787BA: cyc -= 2; r0 |= r1; NZ(r0);
L_80787BC: cyc -= 2; w8(r4 + 27, r0);
L_80787BE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80787C0: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80787C2: cyc -= 2; r1 = rd8(r0 + 0);
L_80787C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80787C6: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80787C8: cyc -= 2; w8(r0 + 0, r1);
L_80787CA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80787CC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80787CE: cyc -= 2; r0 = rd8(r0 + 0);
L_80787D0: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_80787D2: cyc -= 2; r2 &= r0; NZ(r2);
L_80787D4: cyc -= 2; r1 = 0x811B830u;
L_80787D6: cyc -= 2; r0 = rd8(r4 + 22);
L_80787D8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_80787DA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80787DC: cyc -= 2; ADDS(r0, r0, r1);
L_80787DE: cyc -= 2; r1 = ldr32(r0 + 0);
L_80787E0: cyc -= 2; r0 = rd8(r6 + 24);
L_80787E2: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_80787E4: cyc -= 2; CMP(r0, 0x0u);
L_80787E6: cyc -= 2; if (fn == fv) { pc = 0x8078800u; goto out; }
L_80787E8: cyc -= 2; ADDS(r2, r1, r2);
L_80787EA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80787EC: cyc -= 2; r1 = ldrsb(r2 + r1);
L_80787EE: cyc -= 2; r0 = ldr16(r6 + 46);
L_80787F0: cyc -= 2; SUBS(r0, r0, r1);
L_80787F2: cyc -= 2; w16(r4 + 46, r0);
L_80787F4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80787F6: cyc -= 2; { pc = 0x807880Cu; goto out; }
    pc = 0x80787F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6299(void)
{
    REGS();
    switch (pc) {
    case 0x8078800u: goto L_8078800;
    case 0x8078802u: goto L_8078802;
    case 0x8078804u: goto L_8078804;
    case 0x8078806u: goto L_8078806;
    case 0x8078808u: goto L_8078808;
    case 0x807880Au: goto L_807880A;
    case 0x807880Cu: goto L_807880C;
    case 0x807880Eu: goto L_807880E;
    case 0x8078810u: goto L_8078810;
    case 0x8078812u: goto L_8078812;
    case 0x8078814u: goto L_8078814;
    case 0x8078816u: goto L_8078816;
    case 0x8078818u: goto L_8078818;
    case 0x807881Au: goto L_807881A;
    case 0x807881Cu: goto L_807881C;
    case 0x807881Eu: goto L_807881E;
    case 0x8078820u: goto L_8078820;
    case 0x8078822u: goto L_8078822;
    case 0x8078824u: goto L_8078824;
    case 0x8078826u: goto L_8078826;
    case 0x8078828u: goto L_8078828;
    case 0x807882Au: goto L_807882A;
    case 0x807882Cu: goto L_807882C;
    case 0x807882Eu: goto L_807882E;
    case 0x8078830u: goto L_8078830;
    case 0x8078832u: goto L_8078832;
    case 0x8078834u: goto L_8078834;
    case 0x8078836u: goto L_8078836;
    case 0x8078838u: goto L_8078838;
    case 0x807883Au: goto L_807883A;
    case 0x807883Cu: goto L_807883C;
    case 0x807883Eu: goto L_807883E;
    case 0x8078840u: goto L_8078840;
    case 0x8078842u: goto L_8078842;
    case 0x8078844u: goto L_8078844;
    case 0x8078846u: goto L_8078846;
    case 0x8078848u: goto L_8078848;
    case 0x807884Au: goto L_807884A;
    case 0x807884Cu: goto L_807884C;
    case 0x807884Eu: goto L_807884E;
    case 0x8078850u: goto L_8078850;
    case 0x8078852u: goto L_8078852;
    case 0x8078854u: goto L_8078854;
    case 0x8078856u: goto L_8078856;
    case 0x8078858u: goto L_8078858;
    case 0x807885Au: goto L_807885A;
    case 0x807885Cu: goto L_807885C;
    default: goto bad;
    }
L_8078800: cyc -= 2; ADDS(r1, r1, r2);
L_8078802: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8078804: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8078806: cyc -= 2; r2 = ldr16(r6 + 46);
L_8078808: cyc -= 2; ADDS(r0, r0, r2);
L_807880A: cyc -= 2; w16(r4 + 46, r0);
L_807880C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807880E: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8078810: cyc -= 2; r1 = ldr16(r4 + 54);
L_8078812: cyc -= 2; ADDS(r0, r0, r1);
L_8078814: cyc -= 2; w16(r4 + 54, r0);
L_8078816: cyc -= 2; ADDS(r5, r6, 0x0u);
L_8078818: cyc -= 2; r0 = ldr16(r5 + 50);
L_807881A: cyc -= 2; w16(r4 + 50, r0);
L_807881C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807881E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8078820: cyc -= 2; r14 = 0x806E824u;
L_8078822: cyc -= 2; { u32 t = r14 + 3276; r14 = 0x8078825u; pc = t & ~1u; goto out; }
L_8078824: cyc -= 2; r0 = 0x3003F80u;
L_8078826: cyc -= 2; r0 = rd8(r0 + 5);
L_8078828: cyc -= 2; CMP(r0, 0x4u);
L_807882A: cyc -= 2; if (!fz) { pc = 0x8078878u; goto out; }
L_807882C: cyc -= 2; r1 = rd8(r5 + 25);
L_807882E: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_8078830: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8078832: cyc -= 2; r2 = rd8(r4 + 25);
L_8078834: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8078836: cyc -= 2; r0 &= r2; NZ(r0);
L_8078838: cyc -= 2; r0 |= r1; NZ(r0);
L_807883A: cyc -= 2; w8(r4 + 25, r0);
L_807883C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807883E: cyc -= 2; r14 = 0x806E842u;
L_8078840: cyc -= 2; { u32 t = r14 + 2778; r14 = 0x8078843u; pc = t & ~1u; goto out; }
L_8078842: cyc -= 2; r1 = rd8(r4 + 22);
L_8078844: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8078846: cyc -= 2; r0 &= r1; NZ(r0);
L_8078848: cyc -= 2; CMP(r0, 0x2u);
L_807884A: cyc -= 2; if (!fz) { pc = 0x80788AEu; goto out; }
L_807884C: cyc -= 2; r0 = 0x30010A0u;
L_807884E: cyc -= 2; r1 = ldr32(r0 + 0);
L_8078850: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8078852: cyc -= 2; r1 &= r0; NZ(r1);
L_8078854: cyc -= 2; CMP(r1, 0x1u);
L_8078856: cyc -= 2; if (fz) { pc = 0x8078868u; goto out; }
L_8078858: cyc -= 2; CMP(r1, 0x3u);
L_807885A: cyc -= 2; if (fz) { pc = 0x8078870u; goto out; }
L_807885C: cyc -= 2; { pc = 0x80788AEu; goto out; }
    pc = 0x807885Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6300(void)
{
    REGS();
    switch (pc) {
    case 0x8078868u: goto L_8078868;
    case 0x807886Au: goto L_807886A;
    case 0x807886Cu: goto L_807886C;
    case 0x807886Eu: goto L_807886E;
    case 0x8078870u: goto L_8078870;
    case 0x8078872u: goto L_8078872;
    case 0x8078874u: goto L_8078874;
    case 0x8078876u: goto L_8078876;
    case 0x8078878u: goto L_8078878;
    case 0x807887Au: goto L_807887A;
    case 0x807887Cu: goto L_807887C;
    case 0x807887Eu: goto L_807887E;
    case 0x8078880u: goto L_8078880;
    case 0x8078882u: goto L_8078882;
    case 0x8078884u: goto L_8078884;
    case 0x8078886u: goto L_8078886;
    case 0x8078888u: goto L_8078888;
    case 0x807888Au: goto L_807888A;
    case 0x807888Cu: goto L_807888C;
    case 0x807888Eu: goto L_807888E;
    case 0x8078890u: goto L_8078890;
    case 0x8078892u: goto L_8078892;
    case 0x8078894u: goto L_8078894;
    case 0x8078896u: goto L_8078896;
    case 0x8078898u: goto L_8078898;
    case 0x807889Au: goto L_807889A;
    case 0x807889Cu: goto L_807889C;
    case 0x807889Eu: goto L_807889E;
    case 0x80788A0u: goto L_80788A0;
    case 0x80788A2u: goto L_80788A2;
    case 0x80788A4u: goto L_80788A4;
    case 0x80788A6u: goto L_80788A6;
    case 0x80788A8u: goto L_80788A8;
    case 0x80788AAu: goto L_80788AA;
    case 0x80788ACu: goto L_80788AC;
    case 0x80788AEu: goto L_80788AE;
    default: goto bad;
    }
L_8078868: cyc -= 2; r0 = ldr16(r4 + 46);
L_807886A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807886C: cyc -= 2; w16(r4 + 46, r0);
L_807886E: cyc -= 2; goto L_80788AE;
L_8078870: cyc -= 2; r0 = ldr16(r4 + 46);
L_8078872: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8078874: cyc -= 2; w16(r4 + 46, r0);
L_8078876: cyc -= 2; goto L_80788AE;
L_8078878: cyc -= 2; r0 = rd8(r5 + 20);
L_807887A: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_807887C: cyc -= 2; CMP(r0, 0x0u);
L_807887E: cyc -= 2; if (fz) goto L_807888E;
L_8078880: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8078882: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8078884: cyc -= 2; r1 = rd8(r0 + 0);
L_8078886: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_8078888: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_807888A: cyc -= 2; SUBS(r1, r1, 0x1u);
L_807888C: cyc -= 2; goto L_807889A;
L_807888E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8078890: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8078892: cyc -= 2; r1 = rd8(r0 + 0);
L_8078894: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_8078896: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_8078898: cyc -= 2; ADDS(r1, r1, 0x1u);
L_807889A: cyc -= 2; ADDS(r3, r4, 0x0u);
L_807889C: cyc -= 2; ADDS(r3, r3, 0x29u);
L_807889E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80788A0: cyc -= 2; r1 &= r0; NZ(r1);
L_80788A2: cyc -= 2; r2 = rd8(r3 + 0);
L_80788A4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80788A6: cyc -= 2; SUBS(r0, 0u, r0);
L_80788A8: cyc -= 2; r0 &= r2; NZ(r0);
L_80788AA: cyc -= 2; r0 |= r1; NZ(r0);
L_80788AC: cyc -= 2; w8(r3 + 0, r0);
L_80788AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80788B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6301(void)
{
    REGS();
    switch (pc) {
    case 0x80788B0u: goto L_80788B0;
    case 0x80788B2u: goto L_80788B2;
    case 0x80788B4u: goto L_80788B4;
    case 0x80788B6u: goto L_80788B6;
    case 0x80788B8u: goto L_80788B8;
    case 0x80788BAu: goto L_80788BA;
    case 0x80788BCu: goto L_80788BC;
    case 0x80788BEu: goto L_80788BE;
    case 0x80788C0u: goto L_80788C0;
    case 0x80788C2u: goto L_80788C2;
    case 0x80788C4u: goto L_80788C4;
    case 0x80788C6u: goto L_80788C6;
    case 0x80788C8u: goto L_80788C8;
    case 0x80788CAu: goto L_80788CA;
    case 0x80788CCu: goto L_80788CC;
    case 0x80788CEu: goto L_80788CE;
    case 0x80788D0u: goto L_80788D0;
    case 0x80788D2u: goto L_80788D2;
    case 0x80788D4u: goto L_80788D4;
    case 0x80788D6u: goto L_80788D6;
    case 0x80788D8u: goto L_80788D8;
    case 0x80788DAu: goto L_80788DA;
    case 0x80788DCu: goto L_80788DC;
    case 0x80788DEu: goto L_80788DE;
    case 0x80788E0u: goto L_80788E0;
    case 0x80788E2u: goto L_80788E2;
    case 0x80788E4u: goto L_80788E4;
    case 0x80788E6u: goto L_80788E6;
    case 0x80788E8u: goto L_80788E8;
    case 0x80788EAu: goto L_80788EA;
    case 0x80788ECu: goto L_80788EC;
    case 0x80788EEu: goto L_80788EE;
    case 0x80788F0u: goto L_80788F0;
    case 0x80788F2u: goto L_80788F2;
    case 0x80788F4u: goto L_80788F4;
    case 0x80788F6u: goto L_80788F6;
    case 0x80788F8u: goto L_80788F8;
    case 0x80788FAu: goto L_80788FA;
    default: goto bad;
    }
L_80788B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80788B2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80788B4: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80788B6: cyc -= 2; r0 = 0x3001160u;
L_80788B8: cyc -= 2; CMP(r4, r0);
L_80788BA: cyc -= 2; if (!fz) goto L_80788D8;
L_80788BC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80788BE: cyc -= 2; r14 = 0x80788C2u;
L_80788C0: cyc -= 2; { u32 t = r14 + 3394; r14 = 0x80788C3u; pc = t & ~1u; goto out; }
L_80788C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80788C4: cyc -= 2; ADDS(r0, r0, 0x62u);
L_80788C6: cyc -= 2; r0 = rd8(r0 + 0);
L_80788C8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80788CA: cyc -= 2; ADDS(r1, r1, 0x62u);
L_80788CC: cyc -= 2; w8(r1 + 0, r0);
L_80788CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80788D0: cyc -= 2; ADDS(r0, r0, 0x63u);
L_80788D2: cyc -= 2; r0 = rd8(r0 + 0);
L_80788D4: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80788D6: cyc -= 2; w8(r1 + 0, r0);
L_80788D8: cyc -= 2; r0 = 0x8002A5Cu;
L_80788DA: cyc -= 2; r2 = ldr16(r4 + 18);
L_80788DC: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_80788DE: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80788E0: cyc -= 2; ADDS(r2, r2, r0);
L_80788E2: cyc -= 2; r1 = rd8(r4 + 30);
L_80788E4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80788E6: cyc -= 2; r0 = ldr32(r2 + 0);
L_80788E8: cyc -= 2; ADDS(r0, r0, r1);
L_80788EA: cyc -= 2; r0 = rd8(r0 + 1);
L_80788EC: cyc -= 2; CMP(r0, 0x0u);
L_80788EE: cyc -= 2; if (fz) { pc = 0x8078904u; goto out; }
L_80788F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80788F2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80788F4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80788F6: cyc -= 2; r14 = 0x806F8FAu;
L_80788F8: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80788FBu; pc = t & ~1u; goto out; }
L_80788FA: cyc -= 2; { pc = 0x807890Eu; goto out; }
    pc = 0x80788FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6302(void)
{
    REGS();
    switch (pc) {
    case 0x8078904u: goto L_8078904;
    case 0x8078906u: goto L_8078906;
    case 0x8078908u: goto L_8078908;
    case 0x807890Au: goto L_807890A;
    case 0x807890Cu: goto L_807890C;
    case 0x807890Eu: goto L_807890E;
    case 0x8078910u: goto L_8078910;
    case 0x8078912u: goto L_8078912;
    case 0x8078914u: goto L_8078914;
    case 0x8078916u: goto L_8078916;
    case 0x8078918u: goto L_8078918;
    case 0x807891Au: goto L_807891A;
    case 0x807891Cu: goto L_807891C;
    default: goto bad;
    }
L_8078904: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8078906: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8078908: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807890A: cyc -= 2; r14 = 0x806E90Eu;
L_807890C: cyc -= 2; { u32 t = r14 + 4078; r14 = 0x807890Fu; pc = t & ~1u; goto out; }
L_807890E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8078910: cyc -= 2; r2 = 0x3001160u;
L_8078912: cyc -= 2; r1 = 0x3003F80u;
L_8078914: cyc -= 2; r0 = ldr16(r1 + 22);
L_8078916: cyc -= 2; w16(r2 + 46, r0);
L_8078918: cyc -= 2; r0 = ldr16(r1 + 24);
L_807891A: cyc -= 2; w16(r2 + 50, r0);
L_807891C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807891Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6303(void)
{
    REGS();
    switch (pc) {
    case 0x8078928u: goto L_8078928;
    case 0x807892Au: goto L_807892A;
    case 0x807892Cu: goto L_807892C;
    case 0x807892Eu: goto L_807892E;
    case 0x8078930u: goto L_8078930;
    case 0x8078932u: goto L_8078932;
    case 0x8078934u: goto L_8078934;
    case 0x8078936u: goto L_8078936;
    case 0x8078938u: goto L_8078938;
    case 0x807893Au: goto L_807893A;
    case 0x807893Cu: goto L_807893C;
    case 0x807893Eu: goto L_807893E;
    case 0x8078940u: goto L_8078940;
    case 0x8078942u: goto L_8078942;
    default: goto bad;
    }
L_8078928: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807892A: cyc -= 2; r3 = 0x3003F80u;
L_807892C: cyc -= 2; r2 = rd8(r3 + 12);
L_807892E: cyc -= 2; CMP(r2, 0x0u);
L_8078930: cyc -= 2; if (fz) { pc = 0x807894Cu; goto out; }
L_8078932: cyc -= 2; r0 = 0x3001160u;
L_8078934: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8078936: cyc -= 2; w8(r0 + 12, r2);
L_8078938: cyc -= 2; w8(r0 + 13, r1);
L_807893A: cyc -= 2; w8(r3 + 12, r1);
L_807893C: cyc -= 2; r14 = 0x806F940u;
L_807893E: cyc -= 2; { u32 t = r14 + 1920; r14 = 0x8078941u; pc = t & ~1u; goto out; }
L_8078940: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8078942: cyc -= 2; { pc = 0x807894Eu; goto out; }
    pc = 0x8078944u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6304(void)
{
    REGS();
    switch (pc) {
    case 0x807894Cu: goto L_807894C;
    case 0x807894Eu: goto L_807894E;
    case 0x8078950u: goto L_8078950;
    case 0x8078952u: goto L_8078952;
    case 0x8078954u: goto L_8078954;
    case 0x8078956u: goto L_8078956;
    case 0x8078958u: goto L_8078958;
    case 0x807895Au: goto L_807895A;
    case 0x807895Cu: goto L_807895C;
    case 0x807895Eu: goto L_807895E;
    case 0x8078960u: goto L_8078960;
    case 0x8078962u: goto L_8078962;
    default: goto bad;
    }
L_807894C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807894E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8078950: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8078952: cyc -= 2; r4 = 0x3003F80u;
L_8078954: cyc -= 2; r3 = rd8(r4 + 13);
L_8078956: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8078958: cyc -= 2; r0 &= r3; NZ(r0);
L_807895A: cyc -= 2; CMP(r0, 0x0u);
L_807895C: cyc -= 2; if (fz) { pc = 0x8078968u; goto out; }
L_807895E: cyc -= 2; r14 = 0x8078962u;
L_8078960: cyc -= 2; { u32 t = r14 + 42; r14 = 0x8078963u; pc = t & ~1u; goto out; }
L_8078962: cyc -= 2; { pc = 0x8078986u; goto out; }
    pc = 0x8078964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6305(void)
{
    REGS();
    switch (pc) {
    case 0x8078968u: goto L_8078968;
    case 0x807896Au: goto L_807896A;
    case 0x807896Cu: goto L_807896C;
    case 0x807896Eu: goto L_807896E;
    case 0x8078970u: goto L_8078970;
    case 0x8078972u: goto L_8078972;
    case 0x8078974u: goto L_8078974;
    case 0x8078976u: goto L_8078976;
    case 0x8078978u: goto L_8078978;
    case 0x807897Au: goto L_807897A;
    case 0x807897Cu: goto L_807897C;
    case 0x807897Eu: goto L_807897E;
    case 0x8078980u: goto L_8078980;
    case 0x8078982u: goto L_8078982;
    case 0x8078984u: goto L_8078984;
    case 0x8078986u: goto L_8078986;
    default: goto bad;
    }
L_8078968: cyc -= 2; r2 = 0x80C8888u;
L_807896A: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_807896C: cyc -= 2; ADDS(r0, r0, r2);
L_807896E: cyc -= 2; r1 = ldr16(r0 + 0);
L_8078970: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8078972: cyc -= 2; ADDS(r0, r0, 0x8Cu);
L_8078974: cyc -= 2; w16(r0 + 0, r1);
L_8078976: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8078978: cyc -= 2; ADDS(r0, r0, 0x80u);
L_807897A: cyc -= 2; ADDS(r0, r0, r2);
L_807897C: cyc -= 2; r0 = ldr16(r0 + 0);
L_807897E: cyc -= 2; SUBS(r0, 0u, r0);
L_8078980: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8078982: cyc -= 2; ADDS(r1, r1, 0x8Eu);
L_8078984: cyc -= 2; w16(r1 + 0, r0);
L_8078986: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078988u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6306(void)
{
    REGS();
    switch (pc) {
    case 0x807898Cu: goto L_807898C;
    case 0x807898Eu: goto L_807898E;
    case 0x8078990u: goto L_8078990;
    case 0x8078992u: goto L_8078992;
    case 0x8078994u: goto L_8078994;
    case 0x8078996u: goto L_8078996;
    case 0x8078998u: goto L_8078998;
    case 0x807899Au: goto L_807899A;
    default: goto bad;
    }
L_807898C: cyc -= 2; r0 = 0x3003F80u;
L_807898E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8078990: cyc -= 2; ADDS(r1, r1, 0x8Cu);
L_8078992: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8078994: cyc -= 2; w16(r1 + 0, r2);
L_8078996: cyc -= 2; ADDS(r0, r0, 0x8Eu);
L_8078998: cyc -= 2; w16(r0 + 0, r2);
L_807899A: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807899Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6307(void)
{
    REGS();
    switch (pc) {
    case 0x80789A0u: goto L_80789A0;
    case 0x80789A2u: goto L_80789A2;
    case 0x80789A4u: goto L_80789A4;
    case 0x80789A6u: goto L_80789A6;
    case 0x80789A8u: goto L_80789A8;
    case 0x80789AAu: goto L_80789AA;
    case 0x80789ACu: goto L_80789AC;
    case 0x80789AEu: goto L_80789AE;
    case 0x80789B0u: goto L_80789B0;
    case 0x80789B2u: goto L_80789B2;
    case 0x80789B4u: goto L_80789B4;
    case 0x80789B6u: goto L_80789B6;
    case 0x80789B8u: goto L_80789B8;
    case 0x80789BAu: goto L_80789BA;
    case 0x80789BCu: goto L_80789BC;
    case 0x80789BEu: goto L_80789BE;
    case 0x80789C0u: goto L_80789C0;
    case 0x80789C2u: goto L_80789C2;
    case 0x80789C4u: goto L_80789C4;
    case 0x80789C6u: goto L_80789C6;
    case 0x80789C8u: goto L_80789C8;
    case 0x80789CAu: goto L_80789CA;
    case 0x80789CCu: goto L_80789CC;
    default: goto bad;
    }
L_80789A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80789A2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80789A4: cyc -= 2; r0 = 0x2033A90u;
L_80789A6: cyc -= 2; r0 = rd8(r0 + 24);
L_80789A8: cyc -= 2; CMP(r0, 0x3u);
L_80789AA: cyc -= 2; if (!fz) { pc = 0x80789D8u; goto out; }
L_80789AC: cyc -= 2; r3 = 0x3003F80u;
L_80789AE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80789B0: cyc -= 2; ADDS(r0, r0, 0x35u);
L_80789B2: cyc -= 2; r0 = rd8(r0 + 0);
L_80789B4: cyc -= 2; CMP(r0, 0xFFu);
L_80789B6: cyc -= 2; if (fz) { pc = 0x80789D8u; goto out; }
L_80789B8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80789BA: cyc -= 2; r0 = 0x81u; NZ(r0);
L_80789BC: cyc -= 2; w8(r3 + 2, r0);
L_80789BE: cyc -= 2; r0 = 0x15u; NZ(r0);
L_80789C0: cyc -= 2; w8(r2 + 12, r0);
L_80789C2: cyc -= 2; w8(r2 + 13, r1);
L_80789C4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80789C6: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_80789C8: cyc -= 2; w32(r2 + 32, r0);
L_80789CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80789CC: cyc -= 2; { pc = 0x80789DAu; goto out; }
    pc = 0x80789CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6308(void)
{
    REGS();
    switch (pc) {
    case 0x80789D8u: goto L_80789D8;
    case 0x80789DAu: goto L_80789DA;
    case 0x80789DCu: goto L_80789DC;
    case 0x80789DEu: goto L_80789DE;
    case 0x80789E0u: goto L_80789E0;
    case 0x80789E2u: goto L_80789E2;
    case 0x80789E4u: goto L_80789E4;
    case 0x80789E6u: goto L_80789E6;
    case 0x80789E8u: goto L_80789E8;
    case 0x80789EAu: goto L_80789EA;
    case 0x80789ECu: goto L_80789EC;
    case 0x80789EEu: goto L_80789EE;
    case 0x80789F0u: goto L_80789F0;
    case 0x80789F2u: goto L_80789F2;
    case 0x80789F4u: goto L_80789F4;
    case 0x80789F6u: goto L_80789F6;
    case 0x80789F8u: goto L_80789F8;
    case 0x80789FAu: goto L_80789FA;
    case 0x80789FCu: goto L_80789FC;
    case 0x80789FEu: goto L_80789FE;
    case 0x8078A00u: goto L_8078A00;
    case 0x8078A02u: goto L_8078A02;
    case 0x8078A04u: goto L_8078A04;
    case 0x8078A06u: goto L_8078A06;
    case 0x8078A08u: goto L_8078A08;
    default: goto bad;
    }
L_80789D8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80789DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80789DC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80789DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80789E0: cyc -= 2; r5 = 0x3003F80u;
L_80789E2: cyc -= 2; r1 = rd8(r5 + 6);
L_80789E4: cyc -= 2; r6 = 0x80u; NZ(r6);
L_80789E6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80789E8: cyc -= 2; r0 &= r1; NZ(r0);
L_80789EA: cyc -= 2; CMP(r0, 0x0u);
L_80789EC: cyc -= 2; if (!fz) goto L_80789F6;
L_80789EE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80789F0: cyc -= 2; ADDS(r1, r1, 0x35u);
L_80789F2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80789F4: cyc -= 2; w8(r1 + 0, r0);
L_80789F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80789F8: cyc -= 2; r14 = 0x80789FCu;
L_80789FA: cyc -= 2; { u32 t = r14 + 148; r14 = 0x80789FDu; pc = t & ~1u; goto out; }
L_80789FC: cyc -= 2; r1 = ldr32(r5 + 48);
L_80789FE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8078A00: cyc -= 2; r0 &= r1; NZ(r0);
L_8078A02: cyc -= 2; CMP(r0, 0x0u);
L_8078A04: cyc -= 2; if (fz) { pc = 0x8078A10u; goto out; }
L_8078A06: cyc -= 2; r2 = 0x58u; NZ(r2);
L_8078A08: cyc -= 2; { pc = 0x8078A26u; goto out; }
    pc = 0x8078A0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6309(void)
{
    REGS();
    switch (pc) {
    case 0x8078A10u: goto L_8078A10;
    case 0x8078A12u: goto L_8078A12;
    case 0x8078A14u: goto L_8078A14;
    case 0x8078A16u: goto L_8078A16;
    case 0x8078A18u: goto L_8078A18;
    case 0x8078A1Au: goto L_8078A1A;
    case 0x8078A1Cu: goto L_8078A1C;
    case 0x8078A1Eu: goto L_8078A1E;
    case 0x8078A20u: goto L_8078A20;
    case 0x8078A22u: goto L_8078A22;
    case 0x8078A24u: goto L_8078A24;
    case 0x8078A26u: goto L_8078A26;
    case 0x8078A28u: goto L_8078A28;
    case 0x8078A2Au: goto L_8078A2A;
    case 0x8078A2Cu: goto L_8078A2C;
    case 0x8078A2Eu: goto L_8078A2E;
    case 0x8078A30u: goto L_8078A30;
    case 0x8078A32u: goto L_8078A32;
    case 0x8078A34u: goto L_8078A34;
    case 0x8078A36u: goto L_8078A36;
    case 0x8078A38u: goto L_8078A38;
    case 0x8078A3Au: goto L_8078A3A;
    case 0x8078A3Cu: goto L_8078A3C;
    case 0x8078A3Eu: goto L_8078A3E;
    default: goto bad;
    }
L_8078A10: cyc -= 2; r1 &= r6; NZ(r1);
L_8078A12: cyc -= 2; CMP(r1, 0x0u);
L_8078A14: cyc -= 2; if (fz) goto L_8078A1A;
L_8078A16: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8078A18: cyc -= 2; goto L_8078A26;
L_8078A1A: cyc -= 2; r0 = ldr16(r5 + 8);
L_8078A1C: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8078A1E: cyc -= 2; r2 = 0xB8u; NZ(r2);
L_8078A20: cyc -= 2; CMP(r0, 0x7u);
L_8078A22: cyc -= 2; if (!fz) goto L_8078A26;
L_8078A24: cyc -= 2; r2 = 0x34u; NZ(r2);
L_8078A26: cyc -= 2; r0 = 0x3003F80u;
L_8078A28: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8078A2A: cyc -= 2; r1 = rd8(r0 + 8);
L_8078A2C: cyc -= 2; CMP(r2, r1);
L_8078A2E: cyc -= 2; if (!fc || fz) { pc = 0x8078A6Cu; goto out; }
L_8078A30: cyc -= 2; r0 = rd8(r4 + 20);
L_8078A32: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8078A34: cyc -= 2; CMP(r2, 0x4u);
L_8078A36: cyc -= 2; if (!fc || fz) { pc = 0x8078A44u; goto out; }
L_8078A38: cyc -= 2; r0 = rd8(r4 + 24);
L_8078A3A: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8078A3C: cyc -= 2; r0 |= r1; NZ(r0);
L_8078A3E: cyc -= 2; { pc = 0x8078A4Cu; goto out; }
    pc = 0x8078A40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6310(void)
{
    REGS();
    switch (pc) {
    case 0x8078A44u: goto L_8078A44;
    case 0x8078A46u: goto L_8078A46;
    case 0x8078A48u: goto L_8078A48;
    case 0x8078A4Au: goto L_8078A4A;
    case 0x8078A4Cu: goto L_8078A4C;
    case 0x8078A4Eu: goto L_8078A4E;
    case 0x8078A50u: goto L_8078A50;
    case 0x8078A52u: goto L_8078A52;
    case 0x8078A54u: goto L_8078A54;
    case 0x8078A56u: goto L_8078A56;
    case 0x8078A58u: goto L_8078A58;
    case 0x8078A5Au: goto L_8078A5A;
    case 0x8078A5Cu: goto L_8078A5C;
    case 0x8078A5Eu: goto L_8078A5E;
    case 0x8078A60u: goto L_8078A60;
    case 0x8078A62u: goto L_8078A62;
    case 0x8078A64u: goto L_8078A64;
    case 0x8078A66u: goto L_8078A66;
    case 0x8078A68u: goto L_8078A68;
    case 0x8078A6Au: goto L_8078A6A;
    case 0x8078A6Cu: goto L_8078A6C;
    case 0x8078A6Eu: goto L_8078A6E;
    case 0x8078A70u: goto L_8078A70;
    case 0x8078A72u: goto L_8078A72;
    case 0x8078A74u: goto L_8078A74;
    case 0x8078A76u: goto L_8078A76;
    case 0x8078A78u: goto L_8078A78;
    case 0x8078A7Au: goto L_8078A7A;
    case 0x8078A7Cu: goto L_8078A7C;
    case 0x8078A7Eu: goto L_8078A7E;
    case 0x8078A80u: goto L_8078A80;
    case 0x8078A82u: goto L_8078A82;
    case 0x8078A84u: goto L_8078A84;
    case 0x8078A86u: goto L_8078A86;
    case 0x8078A88u: goto L_8078A88;
    case 0x8078A8Au: goto L_8078A8A;
    case 0x8078A8Cu: goto L_8078A8C;
    case 0x8078A8Eu: goto L_8078A8E;
    default: goto bad;
    }
L_8078A44: cyc -= 2; r1 = rd8(r4 + 24);
L_8078A46: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8078A48: cyc -= 2; SUBS(r0, 0u, r0);
L_8078A4A: cyc -= 2; r0 &= r1; NZ(r0);
L_8078A4C: cyc -= 2; w8(r4 + 24, r0);
L_8078A4E: cyc -= 2; r0 = ldr32(r3 + 48);
L_8078A50: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8078A52: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
L_8078A54: cyc -= 2; r0 &= r1; NZ(r0);
L_8078A56: cyc -= 2; CMP(r0, 0x0u);
L_8078A58: cyc -= 2; if (fz) goto L_8078A62;
L_8078A5A: cyc -= 2; r1 = ldr16(r3 + 8);
L_8078A5C: cyc -= 2; r0 = rd8(r4 + 20);
L_8078A5E: cyc -= 2; ADDS(r2, r1, r0);
L_8078A60: cyc -= 2; goto L_8078A6E;
L_8078A62: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8078A64: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
L_8078A66: cyc -= 2; r3 = ldr16(r3 + 8);
L_8078A68: cyc -= 2; ADDS(r2, r0, r3);
L_8078A6A: cyc -= 2; goto L_8078A6E;
L_8078A6C: cyc -= 2; r2 = ldr16(r0 + 8);
L_8078A6E: cyc -= 2; r0 = ldr16(r4 + 18);
L_8078A70: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8078A72: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8078A74: cyc -= 2; ADDS(r1, r1, 0x58u);
L_8078A76: cyc -= 2; r1 = rd8(r1 + 0);
L_8078A78: cyc -= 2; r0 |= r1; NZ(r0);
L_8078A7A: cyc -= 2; CMP(r2, r0);
L_8078A7C: cyc -= 2; if (fz) goto L_8078A8E;
L_8078A7E: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8078A80: cyc -= 2; w16(r4 + 18, r0);
L_8078A82: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8078A84: cyc -= 2; r2 &= r0; NZ(r2);
L_8078A86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8078A88: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8078A8A: cyc -= 2; r14 = 0x8003A8Eu;
L_8078A8C: cyc -= 2; { u32 t = r14 + 2230; r14 = 0x8078A8Fu; pc = t & ~1u; goto out; }
L_8078A8E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078A90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6311(void)
{
    REGS();
    switch (pc) {
    case 0x8078A90u: goto L_8078A90;
    case 0x8078A92u: goto L_8078A92;
    case 0x8078A94u: goto L_8078A94;
    case 0x8078A96u: goto L_8078A96;
    case 0x8078A98u: goto L_8078A98;
    case 0x8078A9Au: goto L_8078A9A;
    case 0x8078A9Cu: goto L_8078A9C;
    case 0x8078A9Eu: goto L_8078A9E;
    case 0x8078AA0u: goto L_8078AA0;
    case 0x8078AA2u: goto L_8078AA2;
    case 0x8078AA4u: goto L_8078AA4;
    case 0x8078AA6u: goto L_8078AA6;
    case 0x8078AA8u: goto L_8078AA8;
    case 0x8078AAAu: goto L_8078AAA;
    case 0x8078AACu: goto L_8078AAC;
    case 0x8078AAEu: goto L_8078AAE;
    case 0x8078AB0u: goto L_8078AB0;
    case 0x8078AB2u: goto L_8078AB2;
    case 0x8078AB4u: goto L_8078AB4;
    case 0x8078AB6u: goto L_8078AB6;
    case 0x8078AB8u: goto L_8078AB8;
    case 0x8078ABAu: goto L_8078ABA;
    case 0x8078ABCu: goto L_8078ABC;
    case 0x8078ABEu: goto L_8078ABE;
    case 0x8078AC0u: goto L_8078AC0;
    case 0x8078AC2u: goto L_8078AC2;
    case 0x8078AC4u: goto L_8078AC4;
    default: goto bad;
    }
L_8078A90: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8078A92: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8078A94: cyc -= 2; r0 = 0x3003F80u;
L_8078A96: cyc -= 2; r1 = ldr32(r0 + 48);
L_8078A98: cyc -= 2; r2 = 0x100080u;
L_8078A9A: cyc -= 2; r1 &= r2; NZ(r1);
L_8078A9C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8078A9E: cyc -= 2; CMP(r1, 0x0u);
L_8078AA0: cyc -= 2; if (!fz) { pc = 0x8078B0Au; goto out; }
L_8078AA2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8078AA4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8078AA6: cyc -= 2; r1 = 0x3000B80u;
L_8078AA8: cyc -= 2; r0 = rd8(r1 + 15);
L_8078AAA: cyc -= 2; CMP(r0, r3);
L_8078AAC: cyc -= 2; if (!fc || fz) goto L_8078AB2;
L_8078AAE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8078AB0: cyc -= 2; r4 = ldr16(r1 + 16);
L_8078AB2: cyc -= 2; ADDS(r1, r1, 0x1Cu);
L_8078AB4: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8078AB6: cyc -= 2; CMP(r2, 0x3u);
L_8078AB8: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8078AA8u; goto out; } goto L_8078AA8; }
L_8078ABA: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8078ABC: cyc -= 2; r0 = rd8(r2 + 14);
L_8078ABE: cyc -= 2; CMP(r0, r3);
L_8078AC0: cyc -= 2; if (fc) { pc = 0x8078AD4u; goto out; }
L_8078AC2: cyc -= 2; w16(r2 + 8, r4);
L_8078AC4: cyc -= 2; { pc = 0x8078B0Au; goto out; }
    pc = 0x8078AC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6312(void)
{
    REGS();
    switch (pc) {
    case 0x8078AD4u: goto L_8078AD4;
    case 0x8078AD6u: goto L_8078AD6;
    case 0x8078AD8u: goto L_8078AD8;
    case 0x8078ADAu: goto L_8078ADA;
    case 0x8078ADCu: goto L_8078ADC;
    case 0x8078ADEu: goto L_8078ADE;
    case 0x8078AE0u: goto L_8078AE0;
    case 0x8078AE2u: goto L_8078AE2;
    case 0x8078AE4u: goto L_8078AE4;
    case 0x8078AE6u: goto L_8078AE6;
    default: goto bad;
    }
L_8078AD4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8078AD6: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8078AD8: cyc -= 2; r1 = rd8(r0 + 0);
L_8078ADA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8078ADC: cyc -= 2; r0 &= r1; NZ(r0);
L_8078ADE: cyc -= 2; CMP(r0, 0x0u);
L_8078AE0: cyc -= 2; if (fz) { pc = 0x8078AECu; goto out; }
L_8078AE2: cyc -= 2; r0 = 0x2BEu;
L_8078AE4: cyc -= 2; w16(r2 + 8, r0);
L_8078AE6: cyc -= 2; { pc = 0x8078B0Au; goto out; }
    pc = 0x8078AE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6313(void)
{
    REGS();
    switch (pc) {
    case 0x8078AECu: goto L_8078AEC;
    case 0x8078AEEu: goto L_8078AEE;
    case 0x8078AF0u: goto L_8078AF0;
    case 0x8078AF2u: goto L_8078AF2;
    case 0x8078AF4u: goto L_8078AF4;
    case 0x8078AF6u: goto L_8078AF6;
    case 0x8078AF8u: goto L_8078AF8;
    case 0x8078AFAu: goto L_8078AFA;
    case 0x8078AFCu: goto L_8078AFC;
    case 0x8078AFEu: goto L_8078AFE;
    case 0x8078B00u: goto L_8078B00;
    case 0x8078B02u: goto L_8078B02;
    case 0x8078B04u: goto L_8078B04;
    case 0x8078B06u: goto L_8078B06;
    case 0x8078B08u: goto L_8078B08;
    case 0x8078B0Au: goto L_8078B0A;
    default: goto bad;
    }
L_8078AEC: cyc -= 2; r1 = ldr16(r5 + 8);
L_8078AEE: cyc -= 2; r0 = 0xC1u; NZ(r0);
L_8078AF0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8078AF2: cyc -= 2; CMP(r1, r0);
L_8078AF4: cyc -= 2; if (fz) goto L_8078B04;
L_8078AF6: cyc -= 2; r0 = 0x82u; NZ(r0);
L_8078AF8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8078AFA: cyc -= 2; CMP(r1, r0);
L_8078AFC: cyc -= 2; if (fz) goto L_8078B04;
L_8078AFE: cyc -= 2; r0 = 0x404u;
L_8078B00: cyc -= 2; CMP(r1, r0);
L_8078B02: cyc -= 2; if (!fz) goto L_8078B0A;
L_8078B04: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8078B06: cyc -= 2; r14 = 0x8078B0Au;
L_8078B08: cyc -= 2; { u32 t = r14 + 6; r14 = 0x8078B0Bu; pc = t & ~1u; goto out; }
L_8078B0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078B0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6314(void)
{
    REGS();
    switch (pc) {
    case 0x8078B10u: goto L_8078B10;
    case 0x8078B12u: goto L_8078B12;
    case 0x8078B14u: goto L_8078B14;
    case 0x8078B16u: goto L_8078B16;
    case 0x8078B18u: goto L_8078B18;
    case 0x8078B1Au: goto L_8078B1A;
    case 0x8078B1Cu: goto L_8078B1C;
    case 0x8078B1Eu: goto L_8078B1E;
    case 0x8078B20u: goto L_8078B20;
    case 0x8078B22u: goto L_8078B22;
    case 0x8078B24u: goto L_8078B24;
    case 0x8078B26u: goto L_8078B26;
    case 0x8078B28u: goto L_8078B28;
    case 0x8078B2Au: goto L_8078B2A;
    case 0x8078B2Cu: goto L_8078B2C;
    case 0x8078B2Eu: goto L_8078B2E;
    case 0x8078B30u: goto L_8078B30;
    case 0x8078B32u: goto L_8078B32;
    case 0x8078B34u: goto L_8078B34;
    case 0x8078B36u: goto L_8078B36;
    case 0x8078B38u: goto L_8078B38;
    case 0x8078B3Au: goto L_8078B3A;
    case 0x8078B3Cu: goto L_8078B3C;
    case 0x8078B3Eu: goto L_8078B3E;
    case 0x8078B40u: goto L_8078B40;
    case 0x8078B42u: goto L_8078B42;
    case 0x8078B44u: goto L_8078B44;
    case 0x8078B46u: goto L_8078B46;
    case 0x8078B48u: goto L_8078B48;
    case 0x8078B4Au: goto L_8078B4A;
    case 0x8078B4Cu: goto L_8078B4C;
    case 0x8078B4Eu: goto L_8078B4E;
    case 0x8078B50u: goto L_8078B50;
    default: goto bad;
    }
L_8078B10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8078B12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8078B14: cyc -= 2; r5 = 0x3003F80u;
L_8078B16: cyc -= 2; r0 = rd8(r5 + 11);
L_8078B18: cyc -= 2; CMP(r0, 0x0u);
L_8078B1A: cyc -= 2; if (!fz) { pc = 0x8078BAEu; goto out; }
L_8078B1C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8078B1E: cyc -= 2; r14 = 0x8078B22u;
L_8078B20: cyc -= 2; { u32 t = r14 + 750; r14 = 0x8078B23u; pc = t & ~1u; goto out; }
L_8078B22: cyc -= 2; CMP(r0, 0x0u);
L_8078B24: cyc -= 2; if (fz) { pc = 0x8078B58u; goto out; }
L_8078B26: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8078B28: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8078B2A: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8078B2C: cyc -= 2; w8(r1 + 0, r0);
L_8078B2E: cyc -= 2; ADDS(r1, r1, 0x5u);
L_8078B30: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8078B32: cyc -= 2; w8(r1 + 0, r0);
L_8078B34: cyc -= 2; r0 = rd8(r4 + 20);
L_8078B36: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8078B38: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8078B3A: cyc -= 2; r0 ^= r1; NZ(r0);
L_8078B3C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8078B3E: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_8078B40: cyc -= 2; w8(r1 + 0, r0);
L_8078B42: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8078B44: cyc -= 2; SUBS(r0, 0u, r0);
L_8078B46: cyc -= 2; r14 = 0x8051B4Au;
L_8078B48: cyc -= 2; { u32 t = r14 + 1906; r14 = 0x8078B4Bu; pc = t & ~1u; goto out; }
L_8078B4A: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_8078B4C: cyc -= 2; r14 = 0x80A1B50u;
L_8078B4E: cyc -= 2; { u32 t = r14 + 3888; r14 = 0x8078B51u; pc = t & ~1u; goto out; }
L_8078B50: cyc -= 2; { pc = 0x8078BAEu; goto out; }
    pc = 0x8078B52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6315(void)
{
    REGS();
    switch (pc) {
    case 0x8078B58u: goto L_8078B58;
    case 0x8078B5Au: goto L_8078B5A;
    case 0x8078B5Cu: goto L_8078B5C;
    case 0x8078B5Eu: goto L_8078B5E;
    case 0x8078B60u: goto L_8078B60;
    case 0x8078B62u: goto L_8078B62;
    case 0x8078B64u: goto L_8078B64;
    case 0x8078B66u: goto L_8078B66;
    case 0x8078B68u: goto L_8078B68;
    case 0x8078B6Au: goto L_8078B6A;
    case 0x8078B6Cu: goto L_8078B6C;
    case 0x8078B6Eu: goto L_8078B6E;
    case 0x8078B70u: goto L_8078B70;
    case 0x8078B72u: goto L_8078B72;
    case 0x8078B74u: goto L_8078B74;
    case 0x8078B76u: goto L_8078B76;
    case 0x8078B78u: goto L_8078B78;
    case 0x8078B7Au: goto L_8078B7A;
    case 0x8078B7Cu: goto L_8078B7C;
    case 0x8078B7Eu: goto L_8078B7E;
    case 0x8078B80u: goto L_8078B80;
    case 0x8078B82u: goto L_8078B82;
    case 0x8078B84u: goto L_8078B84;
    case 0x8078B86u: goto L_8078B86;
    case 0x8078B88u: goto L_8078B88;
    case 0x8078B8Au: goto L_8078B8A;
    case 0x8078B8Cu: goto L_8078B8C;
    case 0x8078B8Eu: goto L_8078B8E;
    case 0x8078B90u: goto L_8078B90;
    case 0x8078B92u: goto L_8078B92;
    case 0x8078B94u: goto L_8078B94;
    case 0x8078B96u: goto L_8078B96;
    case 0x8078B98u: goto L_8078B98;
    case 0x8078B9Au: goto L_8078B9A;
    case 0x8078B9Cu: goto L_8078B9C;
    default: goto bad;
    }
L_8078B58: cyc -= 2; r1 = rd8(r5 + 6);
L_8078B5A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8078B5C: cyc -= 2; r0 &= r1; NZ(r0);
L_8078B5E: cyc -= 2; CMP(r0, 0x0u);
L_8078B60: cyc -= 2; if (!fz) { pc = 0x8078BAEu; goto out; }
L_8078B62: cyc -= 2; CMP(r1, 0x0u);
L_8078B64: cyc -= 2; if (!fz) goto L_8078B7C;
L_8078B66: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8078B68: cyc -= 2; r14 = 0x8078B6Cu;
L_8078B6A: cyc -= 2; { u32 t = r14 + 676; r14 = 0x8078B6Du; pc = t & ~1u; goto out; }
L_8078B6C: cyc -= 2; CMP(r0, 0x0u);
L_8078B6E: cyc -= 2; if (fz) goto L_8078B78;
L_8078B70: cyc -= 2; r0 = rd8(r4 + 15);
L_8078B72: cyc -= 2; CMP(r0, 0x5u);
L_8078B74: cyc -= 2; if (fc && !fz) goto L_8078B80;
L_8078B76: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8078B78: cyc -= 2; w8(r4 + 15, r0);
L_8078B7A: cyc -= 2; { pc = 0x8078BAEu; goto out; }
L_8078B7C: cyc -= 2; SUBS(r0, r1, 0x1u);
L_8078B7E: cyc -= 2; w8(r5 + 6, r0);
L_8078B80: cyc -= 2; r2 = 0x3003F80u;
L_8078B82: cyc -= 2; r0 = rd8(r4 + 20);
L_8078B84: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8078B86: cyc -= 2; ADDS(r1, r1, 0x35u);
L_8078B88: cyc -= 2; w8(r1 + 0, r0);
L_8078B8A: cyc -= 2; ADDS(r1, r1, 0x73u);
L_8078B8C: cyc -= 2; r0 = 0x19u; NZ(r0);
L_8078B8E: cyc -= 2; w8(r1 + 0, r0);
L_8078B90: cyc -= 2; r0 = ldr32(r2 + 48);
L_8078B92: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8078B94: cyc -= 2; r0 &= r1; NZ(r0);
L_8078B96: cyc -= 2; CMP(r0, 0x0u);
L_8078B98: cyc -= 2; if (fz) { pc = 0x8078BA8u; goto out; }
L_8078B9A: cyc -= 2; r0 = 0x93Cu;
L_8078B9C: cyc -= 2; { pc = 0x8078BACu; goto out; }
    pc = 0x8078B9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6316(void)
{
    REGS();
    switch (pc) {
    case 0x8078BA8u: goto L_8078BA8;
    case 0x8078BAAu: goto L_8078BAA;
    case 0x8078BACu: goto L_8078BAC;
    case 0x8078BAEu: goto L_8078BAE;
    case 0x8078BB0u: goto L_8078BB0;
    case 0x8078BB2u: goto L_8078BB2;
    case 0x8078BB4u: goto L_8078BB4;
    case 0x8078BB6u: goto L_8078BB6;
    case 0x8078BB8u: goto L_8078BB8;
    case 0x8078BBAu: goto L_8078BBA;
    case 0x8078BBCu: goto L_8078BBC;
    default: goto bad;
    }
L_8078BA8: cyc -= 2; r0 = 0xCFu; NZ(r0);
L_8078BAA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8078BAC: cyc -= 2; w16(r2 + 8, r0);
L_8078BAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8078BB0: cyc -= 2; r0 = 0x3003F80u;
L_8078BB2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8078BB4: cyc -= 2; w8(r0 + 5, r1);
L_8078BB6: cyc -= 2; w8(r0 + 1, r1);
L_8078BB8: cyc -= 2; r0 = 0x3001160u;
L_8078BBA: cyc -= 2; w32(r0 + 116, r1);
L_8078BBC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8078BBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6317(void)
{
    REGS();
    switch (pc) {
    case 0x8078BC8u: goto L_8078BC8;
    case 0x8078BCAu: goto L_8078BCA;
    case 0x8078BCCu: goto L_8078BCC;
    case 0x8078BCEu: goto L_8078BCE;
    case 0x8078BD0u: goto L_8078BD0;
    case 0x8078BD2u: goto L_8078BD2;
    case 0x8078BD4u: goto L_8078BD4;
    case 0x8078BD6u: goto L_8078BD6;
    case 0x8078BD8u: goto L_8078BD8;
    case 0x8078BDAu: goto L_8078BDA;
    default: goto bad;
    }
L_8078BC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8078BCA: cyc -= 2; r0 = 0x3003F80u;
L_8078BCC: cyc -= 2; r0 = ldr32(r0 + 48);
L_8078BCE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8078BD0: cyc -= 2; r0 &= r1; NZ(r0);
L_8078BD2: cyc -= 2; CMP(r0, 0x0u);
L_8078BD4: cyc -= 2; if (!fz) { pc = 0x8078BE0u; goto out; }
L_8078BD6: cyc -= 2; r14 = 0x8078BDAu;
L_8078BD8: cyc -= 2; { u32 t = r14 + 14; r14 = 0x8078BDBu; pc = t & ~1u; goto out; }
L_8078BDA: cyc -= 2; { pc = 0x8078BE4u; goto out; }
    pc = 0x8078BDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6318(void)
{
    REGS();
    switch (pc) {
    case 0x8078BE0u: goto L_8078BE0;
    case 0x8078BE2u: goto L_8078BE2;
    case 0x8078BE4u: goto L_8078BE4;
    default: goto bad;
    }
L_8078BE0: cyc -= 2; r14 = 0x8078BE4u;
L_8078BE2: cyc -= 2; { u32 t = r14 + 160; r14 = 0x8078BE5u; pc = t & ~1u; goto out; }
L_8078BE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078BE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6319(void)
{
    REGS();
    switch (pc) {
    case 0x8078BE8u: goto L_8078BE8;
    case 0x8078BEAu: goto L_8078BEA;
    case 0x8078BECu: goto L_8078BEC;
    case 0x8078BEEu: goto L_8078BEE;
    case 0x8078BF0u: goto L_8078BF0;
    case 0x8078BF2u: goto L_8078BF2;
    case 0x8078BF4u: goto L_8078BF4;
    default: goto bad;
    }
L_8078BE8: cyc -= 2; r0 = 0x3001160u;
L_8078BEA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8078BEC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8078BEE: cyc -= 2; w8(r0 + 12, r1);
L_8078BF0: cyc -= 2; w8(r0 + 13, r2);
L_8078BF2: cyc -= 2; w8(r0 + 15, r2);
L_8078BF4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8078BF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6320(void)
{
    REGS();
    switch (pc) {
    case 0x8078BFCu: goto L_8078BFC;
    case 0x8078BFEu: goto L_8078BFE;
    case 0x8078C00u: goto L_8078C00;
    case 0x8078C02u: goto L_8078C02;
    case 0x8078C04u: goto L_8078C04;
    case 0x8078C06u: goto L_8078C06;
    case 0x8078C08u: goto L_8078C08;
    case 0x8078C0Au: goto L_8078C0A;
    case 0x8078C0Cu: goto L_8078C0C;
    case 0x8078C0Eu: goto L_8078C0E;
    case 0x8078C10u: goto L_8078C10;
    case 0x8078C12u: goto L_8078C12;
    case 0x8078C14u: goto L_8078C14;
    case 0x8078C16u: goto L_8078C16;
    case 0x8078C18u: goto L_8078C18;
    case 0x8078C1Au: goto L_8078C1A;
    case 0x8078C1Cu: goto L_8078C1C;
    case 0x8078C1Eu: goto L_8078C1E;
    case 0x8078C20u: goto L_8078C20;
    case 0x8078C22u: goto L_8078C22;
    case 0x8078C24u: goto L_8078C24;
    case 0x8078C26u: goto L_8078C26;
    case 0x8078C28u: goto L_8078C28;
    case 0x8078C2Au: goto L_8078C2A;
    case 0x8078C2Cu: goto L_8078C2C;
    case 0x8078C2Eu: goto L_8078C2E;
    case 0x8078C30u: goto L_8078C30;
    case 0x8078C32u: goto L_8078C32;
    case 0x8078C34u: goto L_8078C34;
    default: goto bad;
    }
L_8078BFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8078BFE: cyc -= 2; r3 = 0x3003F80u;
L_8078C00: cyc -= 2; r0 = ldr32(r3 + 48);
L_8078C02: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8078C04: cyc -= 2; r0 &= r1; NZ(r0);
L_8078C06: cyc -= 2; CMP(r0, 0x0u);
L_8078C08: cyc -= 2; if (!fz) goto L_8078C14;
L_8078C0A: cyc -= 2; r0 = 0x3001160u;
L_8078C0C: cyc -= 2; r1 = rd8(r0 + 24);
L_8078C0E: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8078C10: cyc -= 2; r1 |= r2; NZ(r1);
L_8078C12: cyc -= 2; w8(r0 + 24, r1);
L_8078C14: cyc -= 2; r0 = ldr32(r3 + 48);
L_8078C16: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8078C18: cyc -= 2; r0 &= r1; NZ(r0);
L_8078C1A: cyc -= 2; CMP(r0, 0x0u);
L_8078C1C: cyc -= 2; if (!fz) { pc = 0x8078C40u; goto out; }
L_8078C1E: cyc -= 2; r2 = 0x3001160u;
L_8078C20: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8078C22: cyc -= 2; r1 = rd8(r2 + 0);
L_8078C24: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8078C26: cyc -= 2; SUBS(r0, 0u, r0);
L_8078C28: cyc -= 2; r0 &= r1; NZ(r0);
L_8078C2A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8078C2C: cyc -= 2; r0 |= r1; NZ(r0);
L_8078C2E: cyc -= 2; w8(r2 + 0, r0);
L_8078C30: cyc -= 2; r14 = 0x8078C34u;
L_8078C32: cyc -= 2; { u32 t = r14 + 20; r14 = 0x8078C35u; pc = t & ~1u; goto out; }
L_8078C34: cyc -= 2; { pc = 0x8078C44u; goto out; }
    pc = 0x8078C36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6321(void)
{
    REGS();
    switch (pc) {
    case 0x8078C40u: goto L_8078C40;
    case 0x8078C42u: goto L_8078C42;
    case 0x8078C44u: goto L_8078C44;
    default: goto bad;
    }
L_8078C40: cyc -= 2; r14 = 0x8078C44u;
L_8078C42: cyc -= 2; { u32 t = r14 + 64; r14 = 0x8078C45u; pc = t & ~1u; goto out; }
L_8078C44: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078C46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6322(void)
{
    REGS();
    switch (pc) {
    case 0x8078C48u: goto L_8078C48;
    case 0x8078C4Au: goto L_8078C4A;
    case 0x8078C4Cu: goto L_8078C4C;
    case 0x8078C4Eu: goto L_8078C4E;
    case 0x8078C50u: goto L_8078C50;
    case 0x8078C52u: goto L_8078C52;
    case 0x8078C54u: goto L_8078C54;
    case 0x8078C56u: goto L_8078C56;
    case 0x8078C58u: goto L_8078C58;
    case 0x8078C5Au: goto L_8078C5A;
    case 0x8078C5Cu: goto L_8078C5C;
    case 0x8078C5Eu: goto L_8078C5E;
    case 0x8078C60u: goto L_8078C60;
    case 0x8078C62u: goto L_8078C62;
    case 0x8078C64u: goto L_8078C64;
    case 0x8078C66u: goto L_8078C66;
    case 0x8078C68u: goto L_8078C68;
    case 0x8078C6Au: goto L_8078C6A;
    case 0x8078C6Cu: goto L_8078C6C;
    case 0x8078C6Eu: goto L_8078C6E;
    case 0x8078C70u: goto L_8078C70;
    case 0x8078C72u: goto L_8078C72;
    case 0x8078C74u: goto L_8078C74;
    default: goto bad;
    }
L_8078C48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8078C4A: cyc -= 2; r4 = 0x3001160u;
L_8078C4C: cyc -= 2; r1 = rd8(r4 + 16);
L_8078C4E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8078C50: cyc -= 2; r0 |= r1; NZ(r0);
L_8078C52: cyc -= 2; w8(r4 + 16, r0);
L_8078C54: cyc -= 2; r0 = rd8(r4 + 24);
L_8078C56: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8078C58: cyc -= 2; r0 |= r1; NZ(r0);
L_8078C5A: cyc -= 2; w8(r4 + 24, r0);
L_8078C5C: cyc -= 2; r2 = 0x3003F80u;
L_8078C5E: cyc -= 2; r0 = ldr32(r2 + 48);
L_8078C60: cyc -= 2; r1 = 0xFECBF6FAu;
L_8078C62: cyc -= 2; r0 &= r1; NZ(r0);
L_8078C64: cyc -= 2; w32(r2 + 48, r0);
L_8078C66: cyc -= 2; r14 = 0x8078C6Au;
L_8078C68: cyc -= 2; { u32 t = r14 + 1786; r14 = 0x8078C6Bu; pc = t & ~1u; goto out; }
L_8078C6A: cyc -= 2; r14 = 0x8077C6Eu;
L_8078C6C: cyc -= 2; { u32 t = r14 + 3962; r14 = 0x8078C6Fu; pc = t & ~1u; goto out; }
L_8078C6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8078C70: cyc -= 2; r14 = 0x805DC74u;
L_8078C72: cyc -= 2; { u32 t = r14 + 392; r14 = 0x8078C75u; pc = t & ~1u; goto out; }
L_8078C74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078C76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6323(void)
{
    REGS();
    switch (pc) {
    case 0x8078C84u: goto L_8078C84;
    case 0x8078C86u: goto L_8078C86;
    case 0x8078C88u: goto L_8078C88;
    case 0x8078C8Au: goto L_8078C8A;
    case 0x8078C8Cu: goto L_8078C8C;
    case 0x8078C8Eu: goto L_8078C8E;
    case 0x8078C90u: goto L_8078C90;
    case 0x8078C92u: goto L_8078C92;
    case 0x8078C94u: goto L_8078C94;
    case 0x8078C96u: goto L_8078C96;
    case 0x8078C98u: goto L_8078C98;
    case 0x8078C9Au: goto L_8078C9A;
    case 0x8078C9Cu: goto L_8078C9C;
    case 0x8078C9Eu: goto L_8078C9E;
    case 0x8078CA0u: goto L_8078CA0;
    case 0x8078CA2u: goto L_8078CA2;
    case 0x8078CA4u: goto L_8078CA4;
    case 0x8078CA6u: goto L_8078CA6;
    case 0x8078CA8u: goto L_8078CA8;
    case 0x8078CAAu: goto L_8078CAA;
    case 0x8078CACu: goto L_8078CAC;
    case 0x8078CAEu: goto L_8078CAE;
    case 0x8078CB0u: goto L_8078CB0;
    case 0x8078CB2u: goto L_8078CB2;
    case 0x8078CB4u: goto L_8078CB4;
    case 0x8078CB6u: goto L_8078CB6;
    case 0x8078CB8u: goto L_8078CB8;
    case 0x8078CBAu: goto L_8078CBA;
    case 0x8078CBCu: goto L_8078CBC;
    case 0x8078CBEu: goto L_8078CBE;
    case 0x8078CC0u: goto L_8078CC0;
    case 0x8078CC2u: goto L_8078CC2;
    case 0x8078CC4u: goto L_8078CC4;
    case 0x8078CC6u: goto L_8078CC6;
    case 0x8078CC8u: goto L_8078CC8;
    case 0x8078CCAu: goto L_8078CCA;
    case 0x8078CCCu: goto L_8078CCC;
    case 0x8078CCEu: goto L_8078CCE;
    case 0x8078CD0u: goto L_8078CD0;
    case 0x8078CD2u: goto L_8078CD2;
    case 0x8078CD4u: goto L_8078CD4;
    default: goto bad;
    }
L_8078C84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8078C86: cyc -= 2; r4 = 0x3003F80u;
L_8078C88: cyc -= 2; r0 = ldr32(r4 + 48);
L_8078C8A: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8078C8C: cyc -= 2; r0 &= r1; NZ(r0);
L_8078C8E: cyc -= 2; r3 = 0x3001160u;
L_8078C90: cyc -= 2; CMP(r0, 0x0u);
L_8078C92: cyc -= 2; if (!fz) goto L_8078CA4;
L_8078C94: cyc -= 2; r1 = rd8(r3 + 16);
L_8078C96: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8078C98: cyc -= 2; r0 |= r1; NZ(r0);
L_8078C9A: cyc -= 2; w8(r3 + 16, r0);
L_8078C9C: cyc -= 2; r0 = rd8(r3 + 24);
L_8078C9E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8078CA0: cyc -= 2; r0 |= r1; NZ(r0);
L_8078CA2: cyc -= 2; w8(r3 + 24, r0);
L_8078CA4: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8078CA6: cyc -= 2; w8(r3 + 12, r0);
L_8078CA8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8078CAA: cyc -= 2; w8(r3 + 13, r0);
L_8078CAC: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8078CAE: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_8078CB0: cyc -= 2; r1 = rd8(r2 + 0);
L_8078CB2: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_8078CB4: cyc -= 2; r0 &= r1; NZ(r0);
L_8078CB6: cyc -= 2; w8(r2 + 0, r0);
L_8078CB8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8078CBA: cyc -= 2; r0 = 0xC18u;
L_8078CBC: cyc -= 2; w16(r4 + 8, r0);
L_8078CBE: cyc -= 2; r0 = ldr32(r4 + 48);
L_8078CC0: cyc -= 2; r1 = 0xFECFFEFAu;
L_8078CC2: cyc -= 2; r0 &= r1; NZ(r0);
L_8078CC4: cyc -= 2; w32(r4 + 48, r0);
L_8078CC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8078CC8: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8078CCA: cyc -= 2; w8(r0 + 0, r2);
L_8078CCC: cyc -= 2; w8(r4 + 12, r2);
L_8078CCE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8078CD0: cyc -= 2; r14 = 0x805DCD4u;
L_8078CD2: cyc -= 2; { u32 t = r14 + 296; r14 = 0x8078CD5u; pc = t & ~1u; goto out; }
L_8078CD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078CD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6324(void)
{
    REGS();
    switch (pc) {
    case 0x8078CE8u: goto L_8078CE8;
    case 0x8078CEAu: goto L_8078CEA;
    case 0x8078CECu: goto L_8078CEC;
    case 0x8078CEEu: goto L_8078CEE;
    case 0x8078CF0u: goto L_8078CF0;
    case 0x8078CF2u: goto L_8078CF2;
    case 0x8078CF4u: goto L_8078CF4;
    case 0x8078CF6u: goto L_8078CF6;
    case 0x8078CF8u: goto L_8078CF8;
    case 0x8078CFAu: goto L_8078CFA;
    default: goto bad;
    }
L_8078CE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8078CEA: cyc -= 2; r3 = 0x3003F80u;
L_8078CEC: cyc -= 2; r4 = 0x13u; NZ(r4);
L_8078CEE: cyc -= 2; w8(r3 + 12, r4);
L_8078CF0: cyc -= 2; ADDS(r3, r3, 0x38u);
L_8078CF2: cyc -= 2; w8(r3 + 0, r2);
L_8078CF4: cyc -= 2; r2 = 0x3001160u;
L_8078CF6: cyc -= 2; w16(r2 + 36, r0);
L_8078CF8: cyc -= 2; w8(r2 + 21, r1);
L_8078CFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078CFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6325(void)
{
    REGS();
    switch (pc) {
    case 0x8078D04u: goto L_8078D04;
    case 0x8078D06u: goto L_8078D06;
    case 0x8078D08u: goto L_8078D08;
    case 0x8078D0Au: goto L_8078D0A;
    case 0x8078D0Cu: goto L_8078D0C;
    case 0x8078D0Eu: goto L_8078D0E;
    case 0x8078D10u: goto L_8078D10;
    case 0x8078D12u: goto L_8078D12;
    case 0x8078D14u: goto L_8078D14;
    case 0x8078D16u: goto L_8078D16;
    case 0x8078D18u: goto L_8078D18;
    case 0x8078D1Au: goto L_8078D1A;
    case 0x8078D1Cu: goto L_8078D1C;
    case 0x8078D1Eu: goto L_8078D1E;
    case 0x8078D20u: goto L_8078D20;
    case 0x8078D22u: goto L_8078D22;
    case 0x8078D24u: goto L_8078D24;
    case 0x8078D26u: goto L_8078D26;
    case 0x8078D28u: goto L_8078D28;
    case 0x8078D2Au: goto L_8078D2A;
    case 0x8078D2Cu: goto L_8078D2C;
    case 0x8078D2Eu: goto L_8078D2E;
    case 0x8078D30u: goto L_8078D30;
    case 0x8078D32u: goto L_8078D32;
    case 0x8078D34u: goto L_8078D34;
    case 0x8078D36u: goto L_8078D36;
    case 0x8078D38u: goto L_8078D38;
    case 0x8078D3Au: goto L_8078D3A;
    case 0x8078D3Cu: goto L_8078D3C;
    case 0x8078D3Eu: goto L_8078D3E;
    case 0x8078D40u: goto L_8078D40;
    case 0x8078D42u: goto L_8078D42;
    case 0x8078D44u: goto L_8078D44;
    case 0x8078D46u: goto L_8078D46;
    case 0x8078D48u: goto L_8078D48;
    case 0x8078D4Au: goto L_8078D4A;
    case 0x8078D4Cu: goto L_8078D4C;
    case 0x8078D4Eu: goto L_8078D4E;
    case 0x8078D50u: goto L_8078D50;
    case 0x8078D52u: goto L_8078D52;
    case 0x8078D54u: goto L_8078D54;
    case 0x8078D56u: goto L_8078D56;
    case 0x8078D58u: goto L_8078D58;
    case 0x8078D5Au: goto L_8078D5A;
    case 0x8078D5Cu: goto L_8078D5C;
    case 0x8078D5Eu: goto L_8078D5E;
    case 0x8078D60u: goto L_8078D60;
    case 0x8078D62u: goto L_8078D62;
    case 0x8078D64u: goto L_8078D64;
    case 0x8078D66u: goto L_8078D66;
    case 0x8078D68u: goto L_8078D68;
    case 0x8078D6Au: goto L_8078D6A;
    case 0x8078D6Cu: goto L_8078D6C;
    default: goto bad;
    }
L_8078D04: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8078D06: cyc -= 2; r5 = 0x3001160u;
L_8078D08: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8078D0A: cyc -= 2; ADDS(r3, r3, 0x42u);
L_8078D0C: cyc -= 2; r0 = rd8(r3 + 0);
L_8078D0E: cyc -= 2; CMP(r0, 0x0u);
L_8078D10: cyc -= 2; if (fz) { pc = 0x8078E0Cu; goto out; }
L_8078D12: cyc -= 2; r2 = rd8(r5 + 12);
L_8078D14: cyc -= 2; CMP(r2, 0xBu);
L_8078D16: cyc -= 2; if (fz) goto L_8078D64;
L_8078D18: cyc -= 2; r0 = 0x3003F80u;
L_8078D1A: cyc -= 2; r1 = rd8(r0 + 30);
L_8078D1C: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8078D1E: cyc -= 2; CMP(r1, 0x0u);
L_8078D20: cyc -= 2; if (!fz) goto L_8078D64;
L_8078D22: cyc -= 2; r0 = rd8(r6 + 5);
L_8078D24: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8078D26: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8078D28: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8078D2A: cyc -= 2; CMP(r0, 0x3u);
L_8078D2C: cyc -= 2; if (!fc || fz) goto L_8078D64;
L_8078D2E: cyc -= 2; r0 = rd8(r6 + 2);
L_8078D30: cyc -= 2; CMP(r0, 0x0u);
L_8078D32: cyc -= 2; if (!fz) goto L_8078D64;
L_8078D34: cyc -= 2; r0 = rd8(r6 + 18);
L_8078D36: cyc -= 2; CMP(r0, 0xFFu);
L_8078D38: cyc -= 2; if (fz) goto L_8078D64;
L_8078D3A: cyc -= 2; r1 = rd8(r6 + 7);
L_8078D3C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8078D3E: cyc -= 2; r0 &= r1; NZ(r0);
L_8078D40: cyc -= 2; CMP(r0, 0x0u);
L_8078D42: cyc -= 2; if (!fz) goto L_8078D64;
L_8078D44: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8078D46: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8078D48: cyc -= 2; r1 = rd8(r0 + 0);
L_8078D4A: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8078D4C: cyc -= 2; r0 &= r1; NZ(r0);
L_8078D4E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8078D50: cyc -= 2; CMP(r0, 0x0u);
L_8078D52: cyc -= 2; if (!fz && fn == fv) goto L_8078D64;
L_8078D54: cyc -= 2; CMP(r2, 0x3u);
L_8078D56: cyc -= 2; if (fz) goto L_8078D64;
L_8078D58: cyc -= 2; r1 = ldr32(r6 + 48);
L_8078D5A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8078D5C: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
L_8078D5E: cyc -= 2; r1 &= r0; NZ(r1);
L_8078D60: cyc -= 2; CMP(r1, 0x0u);
L_8078D62: cyc -= 2; if (fz) { pc = 0x8078D78u; goto out; }
L_8078D64: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8078D66: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8078D68: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8078D6A: cyc -= 2; w8(r1 + 0, r0);
L_8078D6C: cyc -= 2; { pc = 0x8078E0Cu; goto out; }
    pc = 0x8078D6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6326(void)
{
    REGS();
    switch (pc) {
    case 0x8078D78u: goto L_8078D78;
    case 0x8078D7Au: goto L_8078D7A;
    case 0x8078D7Cu: goto L_8078D7C;
    case 0x8078D7Eu: goto L_8078D7E;
    case 0x8078D80u: goto L_8078D80;
    case 0x8078D82u: goto L_8078D82;
    case 0x8078D84u: goto L_8078D84;
    case 0x8078D86u: goto L_8078D86;
    case 0x8078D88u: goto L_8078D88;
    case 0x8078D8Au: goto L_8078D8A;
    case 0x8078D8Cu: goto L_8078D8C;
    case 0x8078D8Eu: goto L_8078D8E;
    case 0x8078D90u: goto L_8078D90;
    case 0x8078D92u: goto L_8078D92;
    case 0x8078D94u: goto L_8078D94;
    case 0x8078D96u: goto L_8078D96;
    case 0x8078D98u: goto L_8078D98;
    case 0x8078D9Au: goto L_8078D9A;
    case 0x8078D9Cu: goto L_8078D9C;
    case 0x8078D9Eu: goto L_8078D9E;
    case 0x8078DA0u: goto L_8078DA0;
    case 0x8078DA2u: goto L_8078DA2;
    case 0x8078DA4u: goto L_8078DA4;
    case 0x8078DA6u: goto L_8078DA6;
    case 0x8078DA8u: goto L_8078DA8;
    case 0x8078DAAu: goto L_8078DAA;
    case 0x8078DACu: goto L_8078DAC;
    case 0x8078DAEu: goto L_8078DAE;
    case 0x8078DB0u: goto L_8078DB0;
    case 0x8078DB2u: goto L_8078DB2;
    case 0x8078DB4u: goto L_8078DB4;
    case 0x8078DB6u: goto L_8078DB6;
    case 0x8078DB8u: goto L_8078DB8;
    case 0x8078DBAu: goto L_8078DBA;
    case 0x8078DBCu: goto L_8078DBC;
    case 0x8078DBEu: goto L_8078DBE;
    case 0x8078DC0u: goto L_8078DC0;
    case 0x8078DC2u: goto L_8078DC2;
    case 0x8078DC4u: goto L_8078DC4;
    case 0x8078DC6u: goto L_8078DC6;
    case 0x8078DC8u: goto L_8078DC8;
    case 0x8078DCAu: goto L_8078DCA;
    case 0x8078DCCu: goto L_8078DCC;
    case 0x8078DCEu: goto L_8078DCE;
    case 0x8078DD0u: goto L_8078DD0;
    case 0x8078DD2u: goto L_8078DD2;
    case 0x8078DD4u: goto L_8078DD4;
    case 0x8078DD6u: goto L_8078DD6;
    case 0x8078DD8u: goto L_8078DD8;
    case 0x8078DDAu: goto L_8078DDA;
    case 0x8078DDCu: goto L_8078DDC;
    case 0x8078DDEu: goto L_8078DDE;
    case 0x8078DE0u: goto L_8078DE0;
    case 0x8078DE2u: goto L_8078DE2;
    case 0x8078DE4u: goto L_8078DE4;
    case 0x8078DE6u: goto L_8078DE6;
    case 0x8078DE8u: goto L_8078DE8;
    case 0x8078DEAu: goto L_8078DEA;
    case 0x8078DECu: goto L_8078DEC;
    case 0x8078DEEu: goto L_8078DEE;
    case 0x8078DF0u: goto L_8078DF0;
    case 0x8078DF2u: goto L_8078DF2;
    case 0x8078DF4u: goto L_8078DF4;
    case 0x8078DF6u: goto L_8078DF6;
    case 0x8078DF8u: goto L_8078DF8;
    case 0x8078DFAu: goto L_8078DFA;
    case 0x8078DFCu: goto L_8078DFC;
    case 0x8078DFEu: goto L_8078DFE;
    case 0x8078E00u: goto L_8078E00;
    case 0x8078E02u: goto L_8078E02;
    case 0x8078E04u: goto L_8078E04;
    case 0x8078E06u: goto L_8078E06;
    case 0x8078E08u: goto L_8078E08;
    case 0x8078E0Au: goto L_8078E0A;
    case 0x8078E0Cu: goto L_8078E0C;
    default: goto bad;
    }
L_8078D78: cyc -= 2; CMP(r2, 0x1Du);
L_8078D7A: cyc -= 2; if (!fz) goto L_8078D8A;
L_8078D7C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8078D7E: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_8078D80: cyc -= 2; r0 = rd8(r0 + 0);
L_8078D82: cyc -= 2; CMP(r0, 0x10u);
L_8078D84: cyc -= 2; if (fz) goto L_8078D8A;
L_8078D86: cyc -= 2; w8(r3 + 0, r1);
L_8078D88: cyc -= 2; goto L_8078E0C;
L_8078D8A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8078D8C: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8078D8E: cyc -= 2; r3 = rd8(r0 + 0);
L_8078D90: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8078D92: cyc -= 2; r1 = ldrsb(r0 + r1);
L_8078D94: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8078D96: cyc -= 2; CMP(r1, 0x0u);
L_8078D98: cyc -= 2; if (fz || fn != fv) goto L_8078D9E;
L_8078D9A: cyc -= 2; SUBS(r0, r3, 0x1u);
L_8078D9C: cyc -= 2; goto L_8078DA0;
L_8078D9E: cyc -= 2; ADDS(r0, r3, 0x1u);
L_8078DA0: cyc -= 2; w8(r2 + 0, r0);
L_8078DA2: cyc -= 2; r0 = rd8(r2 + 0);
L_8078DA4: cyc -= 2; CMP(r0, 0x0u);
L_8078DA6: cyc -= 2; if (fz) goto L_8078E0C;
L_8078DA8: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8078DAA: cyc -= 2; r0 = rd8(r4 + 7);
L_8078DAC: cyc -= 2; r1 = 0xDFu; NZ(r1);
L_8078DAE: cyc -= 2; r1 &= r0; NZ(r1);
L_8078DB0: cyc -= 2; w8(r4 + 7, r1);
L_8078DB2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8078DB4: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8078DB6: cyc -= 2; r0 = rd8(r0 + 0);
L_8078DB8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8078DBA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8078DBC: cyc -= 2; CMP(r0, 0x0u);
L_8078DBE: cyc -= 2; if (fz || fn != fv) goto L_8078DF6;
L_8078DC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8078DC2: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8078DC4: cyc -= 2; r0 = rd8(r0 + 0);
L_8078DC6: cyc -= 2; CMP(r0, 0x0u);
L_8078DC8: cyc -= 2; if (!fz) goto L_8078DF6;
L_8078DCA: cyc -= 2; r0 = ldr32(r4 + 48);
L_8078DCC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8078DCE: cyc -= 2; r0 &= r1; NZ(r0);
L_8078DD0: cyc -= 2; CMP(r0, 0x0u);
L_8078DD2: cyc -= 2; if (!fz) goto L_8078DF6;
L_8078DD4: cyc -= 2; r0 = rd8(r4 + 2);
L_8078DD6: cyc -= 2; CMP(r0, 0x0u);
L_8078DD8: cyc -= 2; if (!fz) goto L_8078DF6;
L_8078DDA: cyc -= 2; r14 = 0x8076DDEu;
L_8078DDC: cyc -= 2; { u32 t = r14 + 1914; r14 = 0x8078DDFu; pc = t & ~1u; goto out; }
L_8078DDE: cyc -= 2; r0 = ldr32(r4 + 48);
L_8078DE0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8078DE2: cyc -= 2; r0 &= r1; NZ(r0);
L_8078DE4: cyc -= 2; CMP(r0, 0x0u);
L_8078DE6: cyc -= 2; if (!fz) goto L_8078DF0;
L_8078DE8: cyc -= 2; r0 = 0x8Au; NZ(r0);
L_8078DEA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8078DEC: cyc -= 2; w16(r4 + 8, r0);
L_8078DEE: cyc -= 2; goto L_8078DF6;
L_8078DF0: cyc -= 2; r0 = 0x83u; NZ(r0);
L_8078DF2: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8078DF4: cyc -= 2; w16(r6 + 8, r0);
L_8078DF6: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8078DF8: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8078DFA: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8078DFC: cyc -= 2; ADDS(r4, r4, 0x3Eu);
L_8078DFE: cyc -= 2; r2 = rd8(r4 + 0);
L_8078E00: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8078E02: cyc -= 2; r14 = 0x8001E06u;
L_8078E04: cyc -= 2; { u32 t = r14 + 2700; r14 = 0x8078E07u; pc = t & ~1u; goto out; }
L_8078E06: cyc -= 2; r0 = rd8(r4 + 0);
L_8078E08: cyc -= 2; r14 = 0x8079E0Cu;
L_8078E0A: cyc -= 2; { u32 t = r14 + 472; r14 = 0x8078E0Du; pc = t & ~1u; goto out; }
L_8078E0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078E0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6327(void)
{
    REGS();
    switch (pc) {
    case 0x8078E10u: goto L_8078E10;
    case 0x8078E12u: goto L_8078E12;
    case 0x8078E14u: goto L_8078E14;
    case 0x8078E16u: goto L_8078E16;
    case 0x8078E18u: goto L_8078E18;
    case 0x8078E1Au: goto L_8078E1A;
    case 0x8078E1Cu: goto L_8078E1C;
    case 0x8078E1Eu: goto L_8078E1E;
    case 0x8078E20u: goto L_8078E20;
    case 0x8078E22u: goto L_8078E22;
    case 0x8078E24u: goto L_8078E24;
    case 0x8078E26u: goto L_8078E26;
    default: goto bad;
    }
L_8078E10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8078E12: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8078E14: cyc -= 2; r0 = 0x3003F80u;
L_8078E16: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8078E18: cyc -= 2; r0 = rd8(r0 + 0);
L_8078E1A: cyc -= 2; CMP(r0, 0x0u);
L_8078E1C: cyc -= 2; if (!fz) { pc = 0x8078E34u; goto out; }
L_8078E1E: cyc -= 2; r1 = 0x811B840u;
L_8078E20: cyc -= 2; r0 = 0x3001160u;
L_8078E22: cyc -= 2; r0 = rd8(r0 + 20);
L_8078E24: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8078E26: cyc -= 2; { pc = 0x8078E3Cu; goto out; }
    pc = 0x8078E28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6328(void)
{
    REGS();
    switch (pc) {
    case 0x8078E34u: goto L_8078E34;
    case 0x8078E36u: goto L_8078E36;
    case 0x8078E38u: goto L_8078E38;
    case 0x8078E3Au: goto L_8078E3A;
    case 0x8078E3Cu: goto L_8078E3C;
    case 0x8078E3Eu: goto L_8078E3E;
    case 0x8078E40u: goto L_8078E40;
    case 0x8078E42u: goto L_8078E42;
    case 0x8078E44u: goto L_8078E44;
    case 0x8078E46u: goto L_8078E46;
    case 0x8078E48u: goto L_8078E48;
    case 0x8078E4Au: goto L_8078E4A;
    case 0x8078E4Cu: goto L_8078E4C;
    case 0x8078E4Eu: goto L_8078E4E;
    case 0x8078E50u: goto L_8078E50;
    case 0x8078E52u: goto L_8078E52;
    case 0x8078E54u: goto L_8078E54;
    case 0x8078E56u: goto L_8078E56;
    case 0x8078E58u: goto L_8078E58;
    case 0x8078E5Au: goto L_8078E5A;
    case 0x8078E5Cu: goto L_8078E5C;
    case 0x8078E5Eu: goto L_8078E5E;
    case 0x8078E60u: goto L_8078E60;
    case 0x8078E62u: goto L_8078E62;
    case 0x8078E64u: goto L_8078E64;
    case 0x8078E66u: goto L_8078E66;
    case 0x8078E68u: goto L_8078E68;
    case 0x8078E6Au: goto L_8078E6A;
    case 0x8078E6Cu: goto L_8078E6C;
    case 0x8078E6Eu: goto L_8078E6E;
    case 0x8078E70u: goto L_8078E70;
    default: goto bad;
    }
L_8078E34: cyc -= 2; r1 = 0x811B840u;
L_8078E36: cyc -= 2; r0 = 0x3001160u;
L_8078E38: cyc -= 2; r0 = rd8(r0 + 21);
L_8078E3A: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8078E3C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8078E3E: cyc -= 2; ADDS(r0, r0, r1);
L_8078E40: cyc -= 2; r4 = ldr16(r0 + 0);
L_8078E42: cyc -= 2; r14 = 0x8078E46u;
L_8078E44: cyc -= 2; { u32 t = r14 + 862; r14 = 0x8078E47u; pc = t & ~1u; goto out; }
L_8078E46: cyc -= 2; CMP(r0, 0x0u);
L_8078E48: cyc -= 2; if (fz) { pc = 0x8078E80u; goto out; }
L_8078E4A: cyc -= 2; r0 = 0x3003F80u;
L_8078E4C: cyc -= 2; ADDS(r0, r0, 0x90u);
L_8078E4E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8078E50: cyc -= 2; r0 &= r4; NZ(r0);
L_8078E52: cyc -= 2; CMP(r0, 0x0u);
L_8078E54: cyc -= 2; if (fz) { pc = 0x8078E80u; goto out; }
L_8078E56: cyc -= 2; CMP(r5, 0x0u);
L_8078E58: cyc -= 2; if (fz) goto L_8078E6E;
L_8078E5A: cyc -= 2; r14 = 0x8079E5Eu;
L_8078E5C: cyc -= 2; { u32 t = r14 + 206; r14 = 0x8078E5Fu; pc = t & ~1u; goto out; }
L_8078E5E: cyc -= 2; r1 = 0x3001160u;
L_8078E60: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8078E62: cyc -= 2; r1 = rd8(r1 + 0);
L_8078E64: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8078E66: cyc -= 2; r14 = 0x7FFFE6Au;
L_8078E68: cyc -= 2; { u32 t = r14 + 1230; r14 = 0x8078E6Bu; pc = t & ~1u; goto out; }
L_8078E6A: cyc -= 2; CMP(r0, 0x0u);
L_8078E6C: cyc -= 2; if (fz) { pc = 0x8078E80u; goto out; }
L_8078E6E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8078E70: cyc -= 2; { pc = 0x8078E82u; goto out; }
    pc = 0x8078E72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6329(void)
{
    REGS();
    switch (pc) {
    case 0x8078E80u: goto L_8078E80;
    case 0x8078E82u: goto L_8078E82;
    case 0x8078E84u: goto L_8078E84;
    case 0x8078E86u: goto L_8078E86;
    case 0x8078E88u: goto L_8078E88;
    case 0x8078E8Au: goto L_8078E8A;
    case 0x8078E8Cu: goto L_8078E8C;
    case 0x8078E8Eu: goto L_8078E8E;
    case 0x8078E90u: goto L_8078E90;
    case 0x8078E92u: goto L_8078E92;
    case 0x8078E94u: goto L_8078E94;
    case 0x8078E96u: goto L_8078E96;
    case 0x8078E98u: goto L_8078E98;
    case 0x8078E9Au: goto L_8078E9A;
    case 0x8078E9Cu: goto L_8078E9C;
    case 0x8078E9Eu: goto L_8078E9E;
    case 0x8078EA0u: goto L_8078EA0;
    case 0x8078EA2u: goto L_8078EA2;
    case 0x8078EA4u: goto L_8078EA4;
    case 0x8078EA6u: goto L_8078EA6;
    case 0x8078EA8u: goto L_8078EA8;
    case 0x8078EAAu: goto L_8078EAA;
    case 0x8078EACu: goto L_8078EAC;
    case 0x8078EAEu: goto L_8078EAE;
    case 0x8078EB0u: goto L_8078EB0;
    case 0x8078EB2u: goto L_8078EB2;
    case 0x8078EB4u: goto L_8078EB4;
    case 0x8078EB6u: goto L_8078EB6;
    case 0x8078EB8u: goto L_8078EB8;
    case 0x8078EBAu: goto L_8078EBA;
    case 0x8078EBCu: goto L_8078EBC;
    case 0x8078EBEu: goto L_8078EBE;
    case 0x8078EC0u: goto L_8078EC0;
    case 0x8078EC2u: goto L_8078EC2;
    default: goto bad;
    }
L_8078E80: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8078E82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8078E84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8078E86: cyc -= 2; r4 = 0x3001160u;
L_8078E88: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8078E8A: cyc -= 2; r0 = 0x19u; NZ(r0);
L_8078E8C: cyc -= 2; w8(r4 + 12, r0);
L_8078E8E: cyc -= 2; w32(r4 + 52, r1);
L_8078E90: cyc -= 2; w32(r4 + 32, r1);
L_8078E92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8078E94: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8078E96: cyc -= 2; w8(r0 + 0, r1);
L_8078E98: cyc -= 2; r14 = 0x8077E9Cu;
L_8078E9A: cyc -= 2; { u32 t = r14 + 2676; r14 = 0x8078E9Du; pc = t & ~1u; goto out; }
L_8078E9C: cyc -= 2; r2 = 0x3003F80u;
L_8078E9E: cyc -= 2; r1 = ldr32(r2 + 48);
L_8078EA0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8078EA2: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8078EA4: cyc -= 2; r0 &= r1; NZ(r0);
L_8078EA6: cyc -= 2; CMP(r0, 0x0u);
L_8078EA8: cyc -= 2; if (!fz) { pc = 0x8078F40u; goto out; }
L_8078EAA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8078EAC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8078EAE: cyc -= 2; r1 &= r0; NZ(r1);
L_8078EB0: cyc -= 2; CMP(r1, 0x0u);
L_8078EB2: cyc -= 2; if (fz) { pc = 0x8078F10u; goto out; }
L_8078EB4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8078EB6: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8078EB8: cyc -= 2; r1 = ldr32(r0 + 0);
L_8078EBA: cyc -= 2; r0 = ldr16(r1 + 46);
L_8078EBC: cyc -= 2; w16(r4 + 46, r0);
L_8078EBE: cyc -= 2; r0 = ldr16(r1 + 50);
L_8078EC0: cyc -= 2; w16(r4 + 50, r0);
L_8078EC2: cyc -= 2; { pc = 0x8078F40u; goto out; }
    pc = 0x8078EC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6330(void)
{
    REGS();
    switch (pc) {
    case 0x8078ECCu: goto L_8078ECC;
    case 0x8078ECEu: goto L_8078ECE;
    case 0x8078ED0u: goto L_8078ED0;
    case 0x8078ED2u: goto L_8078ED2;
    case 0x8078ED4u: goto L_8078ED4;
    case 0x8078ED6u: goto L_8078ED6;
    case 0x8078ED8u: goto L_8078ED8;
    case 0x8078EDAu: goto L_8078EDA;
    case 0x8078EDCu: goto L_8078EDC;
    case 0x8078EDEu: goto L_8078EDE;
    case 0x8078EE0u: goto L_8078EE0;
    case 0x8078EE2u: goto L_8078EE2;
    case 0x8078EE4u: goto L_8078EE4;
    case 0x8078EE6u: goto L_8078EE6;
    case 0x8078EE8u: goto L_8078EE8;
    case 0x8078EEAu: goto L_8078EEA;
    case 0x8078EECu: goto L_8078EEC;
    case 0x8078EEEu: goto L_8078EEE;
    case 0x8078EF0u: goto L_8078EF0;
    case 0x8078EF2u: goto L_8078EF2;
    case 0x8078EF4u: goto L_8078EF4;
    case 0x8078EF6u: goto L_8078EF6;
    case 0x8078EF8u: goto L_8078EF8;
    case 0x8078EFAu: goto L_8078EFA;
    case 0x8078EFCu: goto L_8078EFC;
    case 0x8078EFEu: goto L_8078EFE;
    case 0x8078F00u: goto L_8078F00;
    case 0x8078F02u: goto L_8078F02;
    case 0x8078F04u: goto L_8078F04;
    default: goto bad;
    }
L_8078ECC: cyc -= 2; r2 = 0x3001160u;
L_8078ECE: cyc -= 2; r0 = ldr32(r4 + 0);
L_8078ED0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_8078ED2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8078ED4: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8078ED6: cyc -= 2; w8(r1 + 0, r0);
L_8078ED8: cyc -= 2; r3 = 0x3000BF0u;
L_8078EDA: cyc -= 2; r0 = ldr32(r4 + 0);
L_8078EDC: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8078EDE: cyc -= 2; r0 &= r1; NZ(r0);
L_8078EE0: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8078EE2: cyc -= 2; r1 = ldr16(r3 + 6);
L_8078EE4: cyc -= 2; ADDS(r0, r0, r1);
L_8078EE6: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8078EE8: cyc -= 2; w16(r2 + 46, r0);
L_8078EEA: cyc -= 2; r0 = ldr32(r4 + 0);
L_8078EEC: cyc -= 2; r1 = 0xFCu; NZ(r1);
L_8078EEE: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8078EF0: cyc -= 2; r0 &= r1; NZ(r0);
L_8078EF2: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_8078EF4: cyc -= 2; r3 = ldr16(r3 + 8);
L_8078EF6: cyc -= 2; ADDS(r0, r0, r3);
L_8078EF8: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8078EFA: cyc -= 2; w16(r2 + 50, r0);
L_8078EFC: cyc -= 2; r1 = rd8(r2 + 16);
L_8078EFE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8078F00: cyc -= 2; r0 |= r1; NZ(r0);
L_8078F02: cyc -= 2; w8(r2 + 16, r0);
L_8078F04: cyc -= 2; { pc = 0x8078F40u; goto out; }
    pc = 0x8078F06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6331(void)
{
    REGS();
    switch (pc) {
    case 0x8078F10u: goto L_8078F10;
    case 0x8078F12u: goto L_8078F12;
    case 0x8078F14u: goto L_8078F14;
    case 0x8078F16u: goto L_8078F16;
    case 0x8078F18u: goto L_8078F18;
    case 0x8078F1Au: goto L_8078F1A;
    case 0x8078F1Cu: goto L_8078F1C;
    case 0x8078F1Eu: goto L_8078F1E;
    case 0x8078F20u: goto L_8078F20;
    case 0x8078F22u: goto L_8078F22;
    case 0x8078F24u: goto L_8078F24;
    case 0x8078F26u: goto L_8078F26;
    case 0x8078F28u: goto L_8078F28;
    case 0x8078F2Au: goto L_8078F2A;
    case 0x8078F2Cu: goto L_8078F2C;
    case 0x8078F2Eu: goto L_8078F2E;
    case 0x8078F30u: goto L_8078F30;
    case 0x8078F32u: goto L_8078F32;
    case 0x8078F34u: goto L_8078F34;
    case 0x8078F36u: goto L_8078F36;
    case 0x8078F38u: goto L_8078F38;
    case 0x8078F3Au: goto L_8078F3A;
    case 0x8078F3Cu: goto L_8078F3C;
    case 0x8078F3Eu: goto L_8078F3E;
    case 0x8078F40u: goto L_8078F40;
    case 0x8078F42u: goto L_8078F42;
    case 0x8078F44u: goto L_8078F44;
    case 0x8078F46u: goto L_8078F46;
    default: goto bad;
    }
L_8078F10: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8078F12: cyc -= 2; r1 = ldr32(r2 + 64);
L_8078F14: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8078F16: cyc -= 2; SUBS(r0, 0u, r0);
L_8078F18: cyc -= 2; CMP(r1, r0);
L_8078F1A: cyc -= 2; if (fz) goto L_8078F40;
L_8078F1C: cyc -= 2; ADDS(r4, r2, 0x0u);
L_8078F1E: cyc -= 2; ADDS(r4, r4, 0x40u);
L_8078F20: cyc -= 2; r1 = ldr32(r4 + 0);
L_8078F22: cyc -= 2; r0 = ldr16(r4 + 0);
L_8078F24: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_8078F26: cyc -= 2; r14 = 0x7FFFF2Au;
L_8078F28: cyc -= 2; { u32 t = r14 + 1022; r14 = 0x8078F2Bu; pc = t & ~1u; goto out; }
L_8078F2A: cyc -= 2; CMP(r0, 0xFu);
L_8078F2C: cyc -= 2; if (!fz) { pc = 0x8078ECCu; goto out; }
L_8078F2E: cyc -= 2; ADDS(r4, r4, 0x4u);
L_8078F30: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8078F32: cyc -= 2; CMP(r5, 0xFu);
L_8078F34: cyc -= 2; if (fc && !fz) goto L_8078F40;
L_8078F36: cyc -= 2; r1 = ldr32(r4 + 0);
L_8078F38: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8078F3A: cyc -= 2; SUBS(r0, 0u, r0);
L_8078F3C: cyc -= 2; CMP(r1, r0);
L_8078F3E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8078F20u; goto out; } goto L_8078F20; }
L_8078F40: cyc -= 2; r0 = 0x3001160u;
L_8078F42: cyc -= 2; r14 = 0x8015F46u;
L_8078F44: cyc -= 2; { u32 t = r14 + 2818; r14 = 0x8078F47u; pc = t & ~1u; goto out; }
L_8078F46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078F48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6332(void)
{
    REGS();
    switch (pc) {
    case 0x8078F4Cu: goto L_8078F4C;
    case 0x8078F4Eu: goto L_8078F4E;
    case 0x8078F50u: goto L_8078F50;
    case 0x8078F52u: goto L_8078F52;
    case 0x8078F54u: goto L_8078F54;
    case 0x8078F56u: goto L_8078F56;
    case 0x8078F58u: goto L_8078F58;
    case 0x8078F5Au: goto L_8078F5A;
    case 0x8078F5Cu: goto L_8078F5C;
    case 0x8078F5Eu: goto L_8078F5E;
    case 0x8078F60u: goto L_8078F60;
    default: goto bad;
    }
L_8078F4C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8078F4E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8078F50: cyc -= 2; r0 = 0x3003F80u;
L_8078F52: cyc -= 2; r0 = rd8(r0 + 13);
L_8078F54: cyc -= 2; CMP(r0, 0x7Fu);
L_8078F56: cyc -= 2; if (fz || fn != fv) goto L_8078F5E;
L_8078F58: cyc -= 2; r0 = rd8(r1 + 20);
L_8078F5A: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8078F5C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8078F5E: cyc -= 2; w8(r1 + 21, r0);
L_8078F60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8078F62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6333(void)
{
    REGS();
    switch (pc) {
    case 0x8078F68u: goto L_8078F68;
    case 0x8078F6Au: goto L_8078F6A;
    case 0x8078F6Cu: goto L_8078F6C;
    case 0x8078F6Eu: goto L_8078F6E;
    case 0x8078F70u: goto L_8078F70;
    case 0x8078F72u: goto L_8078F72;
    default: goto bad;
    }
L_8078F68: cyc -= 2; r1 = 0xF38u;
L_8078F6A: cyc -= 2; r0 = 0x3003F80u;
L_8078F6C: cyc -= 2; ADDS(r0, r0, 0x92u);
L_8078F6E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8078F70: cyc -= 2; r0 &= r1; NZ(r0);
L_8078F72: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8078F74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6334(void)
{
    REGS();
    switch (pc) {
    case 0x8078F7Cu: goto L_8078F7C;
    case 0x8078F7Eu: goto L_8078F7E;
    case 0x8078F80u: goto L_8078F80;
    case 0x8078F82u: goto L_8078F82;
    case 0x8078F84u: goto L_8078F84;
    case 0x8078F86u: goto L_8078F86;
    case 0x8078F88u: goto L_8078F88;
    case 0x8078F8Au: goto L_8078F8A;
    case 0x8078F8Cu: goto L_8078F8C;
    case 0x8078F8Eu: goto L_8078F8E;
    case 0x8078F90u: goto L_8078F90;
    case 0x8078F92u: goto L_8078F92;
    case 0x8078F94u: goto L_8078F94;
    case 0x8078F96u: goto L_8078F96;
    case 0x8078F98u: goto L_8078F98;
    case 0x8078F9Au: goto L_8078F9A;
    case 0x8078F9Cu: goto L_8078F9C;
    case 0x8078F9Eu: goto L_8078F9E;
    case 0x8078FA0u: goto L_8078FA0;
    case 0x8078FA2u: goto L_8078FA2;
    case 0x8078FA4u: goto L_8078FA4;
    case 0x8078FA6u: goto L_8078FA6;
    case 0x8078FA8u: goto L_8078FA8;
    case 0x8078FAAu: goto L_8078FAA;
    case 0x8078FACu: goto L_8078FAC;
    case 0x8078FAEu: goto L_8078FAE;
    case 0x8078FB0u: goto L_8078FB0;
    case 0x8078FB2u: goto L_8078FB2;
    case 0x8078FB4u: goto L_8078FB4;
    case 0x8078FB6u: goto L_8078FB6;
    case 0x8078FB8u: goto L_8078FB8;
    case 0x8078FBAu: goto L_8078FBA;
    case 0x8078FBCu: goto L_8078FBC;
    case 0x8078FBEu: goto L_8078FBE;
    case 0x8078FC0u: goto L_8078FC0;
    case 0x8078FC2u: goto L_8078FC2;
    case 0x8078FC4u: goto L_8078FC4;
    case 0x8078FC6u: goto L_8078FC6;
    case 0x8078FC8u: goto L_8078FC8;
    case 0x8078FCAu: goto L_8078FCA;
    case 0x8078FCCu: goto L_8078FCC;
    case 0x8078FCEu: goto L_8078FCE;
    case 0x8078FD0u: goto L_8078FD0;
    case 0x8078FD2u: goto L_8078FD2;
    default: goto bad;
    }
L_8078F7C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8078F7E: cyc -= 2; r7 = r9;
L_8078F80: cyc -= 2; r6 = r8_;
L_8078F82: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8078F84: cyc -= 2; r0 = 0x3004030u;
L_8078F86: cyc -= 2; r0 = rd8(r0 + 8);
L_8078F88: cyc -= 2; CMP(r0, 0x0u);
L_8078F8A: cyc -= 2; if (fz) goto L_8078F8E;
L_8078F8C: cyc -= 2; { pc = 0x8079128u; goto out; }
L_8078F8E: cyc -= 2; r2 = 0x3003F80u;
L_8078F90: cyc -= 2; r0 = rd8(r2 + 30);
L_8078F92: cyc -= 2; CMP(r0, 0x0u);
L_8078F94: cyc -= 2; if (fz) goto L_8078FA2;
L_8078F96: cyc -= 2; r0 = ldr32(r2 + 48);
L_8078F98: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8078F9A: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8078F9C: cyc -= 2; r0 &= r1; NZ(r0);
L_8078F9E: cyc -= 2; CMP(r0, 0x0u);
L_8078FA0: cyc -= 2; if (fz) { pc = 0x8078FE0u; goto out; }
L_8078FA2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8078FA4: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8078FA6: cyc -= 2; r0 = rd8(r0 + 0);
L_8078FA8: cyc -= 2; r1 = 0x3001160u;
L_8078FAA: cyc -= 2; r8_ = r1;
L_8078FAC: cyc -= 2; CMP(r0, 0x0u);
L_8078FAE: cyc -= 2; if (!fz) goto L_8078FCC;
L_8078FB0: cyc -= 2; r1 = rd8(r2 + 27);
L_8078FB2: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8078FB4: cyc -= 2; r0 &= r1; NZ(r0);
L_8078FB6: cyc -= 2; CMP(r0, 0x0u);
L_8078FB8: cyc -= 2; if (!fz) goto L_8078FCC;
L_8078FBA: cyc -= 2; r3 = r8_;
L_8078FBC: cyc -= 2; r1 = rd8(r3 + 21);
L_8078FBE: cyc -= 2; r2 = rd8(r2 + 13);
L_8078FC0: cyc -= 2; CMP(r1, r2);
L_8078FC2: cyc -= 2; if (!fz) goto L_8078FCC;
L_8078FC4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8078FC6: cyc -= 2; r0 &= r1; NZ(r0);
L_8078FC8: cyc -= 2; CMP(r0, 0x0u);
L_8078FCA: cyc -= 2; if (fz) { pc = 0x8078FE0u; goto out; }
L_8078FCC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8078FCE: cyc -= 2; r5 = r8_;
L_8078FD0: cyc -= 2; w8(r5 + 15, r0);
L_8078FD2: cyc -= 2; { pc = 0x807912Au; goto out; }
    pc = 0x8078FD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6335(void)
{
    REGS();
    switch (pc) {
    case 0x8078FE0u: goto L_8078FE0;
    case 0x8078FE2u: goto L_8078FE2;
    case 0x8078FE4u: goto L_8078FE4;
    case 0x8078FE6u: goto L_8078FE6;
    case 0x8078FE8u: goto L_8078FE8;
    case 0x8078FEAu: goto L_8078FEA;
    case 0x8078FECu: goto L_8078FEC;
    case 0x8078FEEu: goto L_8078FEE;
    case 0x8078FF0u: goto L_8078FF0;
    case 0x8078FF2u: goto L_8078FF2;
    case 0x8078FF4u: goto L_8078FF4;
    case 0x8078FF6u: goto L_8078FF6;
    case 0x8078FF8u: goto L_8078FF8;
    case 0x8078FFAu: goto L_8078FFA;
    case 0x8078FFCu: goto L_8078FFC;
    case 0x8078FFEu: goto L_8078FFE;
    case 0x8079000u: goto L_8079000;
    case 0x8079002u: goto L_8079002;
    case 0x8079004u: goto L_8079004;
    case 0x8079006u: goto L_8079006;
    case 0x8079008u: goto L_8079008;
    case 0x807900Au: goto L_807900A;
    case 0x807900Cu: goto L_807900C;
    case 0x807900Eu: goto L_807900E;
    case 0x8079010u: goto L_8079010;
    case 0x8079012u: goto L_8079012;
    case 0x8079014u: goto L_8079014;
    case 0x8079016u: goto L_8079016;
    case 0x8079018u: goto L_8079018;
    case 0x807901Au: goto L_807901A;
    case 0x807901Cu: goto L_807901C;
    case 0x807901Eu: goto L_807901E;
    case 0x8079020u: goto L_8079020;
    case 0x8079022u: goto L_8079022;
    case 0x8079024u: goto L_8079024;
    case 0x8079026u: goto L_8079026;
    case 0x8079028u: goto L_8079028;
    case 0x807902Au: goto L_807902A;
    case 0x807902Cu: goto L_807902C;
    case 0x807902Eu: goto L_807902E;
    case 0x8079030u: goto L_8079030;
    case 0x8079032u: goto L_8079032;
    case 0x8079034u: goto L_8079034;
    case 0x8079036u: goto L_8079036;
    case 0x8079038u: goto L_8079038;
    case 0x807903Au: goto L_807903A;
    default: goto bad;
    }
L_8078FE0: cyc -= 2; r14 = 0x8078FE4u;
L_8078FE2: cyc -= 2; { u32 t = r14 + 448; r14 = 0x8078FE5u; pc = t & ~1u; goto out; }
L_8078FE4: cyc -= 2; CMP(r0, 0x0u);
L_8078FE6: cyc -= 2; if (!fz) goto L_8078FEA;
L_8078FE8: cyc -= 2; { pc = 0x8079128u; goto out; }
L_8078FEA: cyc -= 2; r3 = 0x3001160u;
L_8078FEC: cyc -= 2; r2 = rd8(r3 + 20);
L_8078FEE: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8078FF0: cyc -= 2; r0 &= r2; NZ(r0);
L_8078FF2: cyc -= 2; r1 = 0x811B848u;
L_8078FF4: cyc -= 2; ADDS(r1, r0, r1);
L_8078FF6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8078FF8: cyc -= 2; r0 &= r2; NZ(r0);
L_8078FFA: cyc -= 2; r8_ = r3;
L_8078FFC: cyc -= 2; CMP(r0, 0x0u);
L_8078FFE: cyc -= 2; if (fz) { pc = 0x8079048u; goto out; }
L_8079000: cyc -= 2; r6 = 0x2Eu; NZ(r6);
L_8079002: cyc -= 2; r2 = ldrsh(r3 + r6);
L_8079004: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8079006: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8079008: cyc -= 2; ADDS(r2, r2, r0);
L_807900A: cyc -= 2; r4 = 0x3000BF0u;
L_807900C: cyc -= 2; r0 = ldr16(r4 + 6);
L_807900E: cyc -= 2; SUBS(r2, r2, r0);
L_8079010: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8079012: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8079014: cyc -= 2; r2 &= r3; NZ(r2);
L_8079016: cyc -= 2; r0 = r8_;
L_8079018: cyc -= 2; r5 = 0x32u; NZ(r5);
L_807901A: cyc -= 2; r1 = ldrsh(r0 + r5);
L_807901C: cyc -= 2; r0 = ldr32(r0 + 72);
L_807901E: cyc -= 2; r5 = rd8(r0 + 3);
L_8079020: cyc -= 2; ADDS(r0, r1, r5);
L_8079022: cyc -= 2; r4 = ldr16(r4 + 8);
L_8079024: cyc -= 2; SUBS(r0, r0, r4);
L_8079026: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8079028: cyc -= 2; r0 &= r3; NZ(r0);
L_807902A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r7 = v << 6; NZ(r7); }
L_807902C: cyc -= 2; r7 |= r2; NZ(r7);
L_807902E: cyc -= 2; SUBS(r1, r1, r5);
L_8079030: cyc -= 2; SUBS(r1, r1, r4);
L_8079032: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8079034: cyc -= 2; r1 &= r3; NZ(r1);
L_8079036: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
L_8079038: cyc -= 2; r4 |= r2; NZ(r4);
L_807903A: cyc -= 2; { pc = 0x807908Au; goto out; }
    pc = 0x807903Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6336(void)
{
    REGS();
    switch (pc) {
    case 0x8079048u: goto L_8079048;
    case 0x807904Au: goto L_807904A;
    case 0x807904Cu: goto L_807904C;
    case 0x807904Eu: goto L_807904E;
    case 0x8079050u: goto L_8079050;
    case 0x8079052u: goto L_8079052;
    case 0x8079054u: goto L_8079054;
    case 0x8079056u: goto L_8079056;
    case 0x8079058u: goto L_8079058;
    case 0x807905Au: goto L_807905A;
    case 0x807905Cu: goto L_807905C;
    case 0x807905Eu: goto L_807905E;
    case 0x8079060u: goto L_8079060;
    case 0x8079062u: goto L_8079062;
    case 0x8079064u: goto L_8079064;
    case 0x8079066u: goto L_8079066;
    case 0x8079068u: goto L_8079068;
    case 0x807906Au: goto L_807906A;
    case 0x807906Cu: goto L_807906C;
    case 0x807906Eu: goto L_807906E;
    case 0x8079070u: goto L_8079070;
    case 0x8079072u: goto L_8079072;
    case 0x8079074u: goto L_8079074;
    case 0x8079076u: goto L_8079076;
    case 0x8079078u: goto L_8079078;
    case 0x807907Au: goto L_807907A;
    case 0x807907Cu: goto L_807907C;
    case 0x807907Eu: goto L_807907E;
    case 0x8079080u: goto L_8079080;
    case 0x8079082u: goto L_8079082;
    case 0x8079084u: goto L_8079084;
    case 0x8079086u: goto L_8079086;
    case 0x8079088u: goto L_8079088;
    case 0x807908Au: goto L_807908A;
    case 0x807908Cu: goto L_807908C;
    case 0x807908Eu: goto L_807908E;
    case 0x8079090u: goto L_8079090;
    case 0x8079092u: goto L_8079092;
    case 0x8079094u: goto L_8079094;
    case 0x8079096u: goto L_8079096;
    case 0x8079098u: goto L_8079098;
    case 0x807909Au: goto L_807909A;
    case 0x807909Cu: goto L_807909C;
    case 0x807909Eu: goto L_807909E;
    case 0x80790A0u: goto L_80790A0;
    case 0x80790A2u: goto L_80790A2;
    case 0x80790A4u: goto L_80790A4;
    case 0x80790A6u: goto L_80790A6;
    case 0x80790A8u: goto L_80790A8;
    case 0x80790AAu: goto L_80790AA;
    case 0x80790ACu: goto L_80790AC;
    case 0x80790AEu: goto L_80790AE;
    case 0x80790B0u: goto L_80790B0;
    case 0x80790B2u: goto L_80790B2;
    case 0x80790B4u: goto L_80790B4;
    case 0x80790B6u: goto L_80790B6;
    case 0x80790B8u: goto L_80790B8;
    case 0x80790BAu: goto L_80790BA;
    case 0x80790BCu: goto L_80790BC;
    case 0x80790BEu: goto L_80790BE;
    case 0x80790C0u: goto L_80790C0;
    case 0x80790C2u: goto L_80790C2;
    case 0x80790C4u: goto L_80790C4;
    case 0x80790C6u: goto L_80790C6;
    case 0x80790C8u: goto L_80790C8;
    case 0x80790CAu: goto L_80790CA;
    case 0x80790CCu: goto L_80790CC;
    case 0x80790CEu: goto L_80790CE;
    case 0x80790D0u: goto L_80790D0;
    case 0x80790D2u: goto L_80790D2;
    case 0x80790D4u: goto L_80790D4;
    case 0x80790D6u: goto L_80790D6;
    case 0x80790D8u: goto L_80790D8;
    case 0x80790DAu: goto L_80790DA;
    case 0x80790DCu: goto L_80790DC;
    case 0x80790DEu: goto L_80790DE;
    case 0x80790E0u: goto L_80790E0;
    case 0x80790E2u: goto L_80790E2;
    case 0x80790E4u: goto L_80790E4;
    case 0x80790E6u: goto L_80790E6;
    case 0x80790E8u: goto L_80790E8;
    case 0x80790EAu: goto L_80790EA;
    case 0x80790ECu: goto L_80790EC;
    case 0x80790EEu: goto L_80790EE;
    case 0x80790F0u: goto L_80790F0;
    case 0x80790F2u: goto L_80790F2;
    case 0x80790F4u: goto L_80790F4;
    case 0x80790F6u: goto L_80790F6;
    case 0x80790F8u: goto L_80790F8;
    case 0x80790FAu: goto L_80790FA;
    case 0x80790FCu: goto L_80790FC;
    case 0x80790FEu: goto L_80790FE;
    case 0x8079100u: goto L_8079100;
    case 0x8079102u: goto L_8079102;
    case 0x8079104u: goto L_8079104;
    case 0x8079106u: goto L_8079106;
    case 0x8079108u: goto L_8079108;
    case 0x807910Au: goto L_807910A;
    case 0x807910Cu: goto L_807910C;
    case 0x807910Eu: goto L_807910E;
    case 0x8079110u: goto L_8079110;
    case 0x8079112u: goto L_8079112;
    case 0x8079114u: goto L_8079114;
    default: goto bad;
    }
L_8079048: cyc -= 2; r6 = r8_;
L_807904A: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_807904C: cyc -= 2; r2 = ldrsh(r6 + r0);
L_807904E: cyc -= 2; r0 = ldr32(r6 + 72);
L_8079050: cyc -= 2; r0 = rd8(r0 + 4);
L_8079052: cyc -= 2; r12 = r0;
L_8079054: cyc -= 2; ADDS(r0, r2, r0);
L_8079056: cyc -= 2; r4 = 0x3000BF0u;
L_8079058: cyc -= 2; r3 = ldr16(r4 + 6);
L_807905A: cyc -= 2; r9 = r3;
L_807905C: cyc -= 2; SUBS(r0, r0, r3);
L_807905E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r7 = (u32)((s32)v >> 4); NZ(r7); }
L_8079060: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8079062: cyc -= 2; r7 &= r3; NZ(r7);
L_8079064: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8079066: cyc -= 2; r0 = ldrsh(r6 + r5);
L_8079068: cyc -= 2; r1 = rd8(r1 + 1);
L_807906A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_807906C: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_807906E: cyc -= 2; ADDS(r0, r0, r1);
L_8079070: cyc -= 2; r1 = ldr16(r4 + 8);
L_8079072: cyc -= 2; SUBS(r0, r0, r1);
L_8079074: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8079076: cyc -= 2; r0 &= r3; NZ(r0);
L_8079078: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807907A: cyc -= 2; r7 |= r0; NZ(r7);
L_807907C: cyc -= 2; r6 = r12;
L_807907E: cyc -= 2; SUBS(r2, r2, r6);
L_8079080: cyc -= 2; r1 = r9;
L_8079082: cyc -= 2; SUBS(r2, r2, r1);
L_8079084: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_8079086: cyc -= 2; r4 &= r3; NZ(r4);
L_8079088: cyc -= 2; r4 |= r0; NZ(r4);
L_807908A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_807908C: cyc -= 2; r5 = r8_;
L_807908E: cyc -= 2; ADDS(r5, r5, 0x38u);
L_8079090: cyc -= 2; r1 = rd8(r5 + 0);
L_8079092: cyc -= 2; r14 = 0x8000096u;
L_8079094: cyc -= 2; { u32 t = r14 + 634; r14 = 0x8079097u; pc = t & ~1u; goto out; }
L_8079096: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8079098: cyc -= 2; r6 = 0x811B930u;
L_807909A: cyc -= 2; r1 = r8_;
L_807909C: cyc -= 2; r0 = rd8(r1 + 20);
L_807909E: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80790A0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80790A2: cyc -= 2; ADDS(r0, r0, r6);
L_80790A4: cyc -= 2; r1 = ldr32(r0 + 0);
L_80790A6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80790A8: cyc -= 2; r14 = 0x80070ACu;
L_80790AA: cyc -= 2; { u32 t = r14 + 3522; r14 = 0x80790ADu; pc = t & ~1u; goto out; }
L_80790AC: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80790AE: cyc -= 2; CMP(r3, 0x0u);
L_80790B0: cyc -= 2; if (fz) { pc = 0x8079128u; goto out; }
L_80790B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80790B4: cyc -= 2; r1 = rd8(r5 + 0);
L_80790B6: cyc -= 2; r14 = 0x80000BAu;
L_80790B8: cyc -= 2; { u32 t = r14 + 598; r14 = 0x80790BBu; pc = t & ~1u; goto out; }
L_80790BA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80790BC: cyc -= 2; r5 = r8_;
L_80790BE: cyc -= 2; r0 = rd8(r5 + 20);
L_80790C0: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80790C2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80790C4: cyc -= 2; ADDS(r0, r0, r6);
L_80790C6: cyc -= 2; r1 = ldr32(r0 + 0);
L_80790C8: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80790CA: cyc -= 2; r14 = 0x80070CEu;
L_80790CC: cyc -= 2; { u32 t = r14 + 3488; r14 = 0x80790CFu; pc = t & ~1u; goto out; }
L_80790CE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80790D0: cyc -= 2; CMP(r3, 0x0u);
L_80790D2: cyc -= 2; if (fz) { pc = 0x8079128u; goto out; }
L_80790D4: cyc -= 2; r1 = 0x3003F80u;
L_80790D6: cyc -= 2; r2 = rd8(r1 + 6);
L_80790D8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80790DA: cyc -= 2; r0 |= r2; NZ(r0);
L_80790DC: cyc -= 2; w8(r1 + 6, r0);
L_80790DE: cyc -= 2; r0 = rd8(r1 + 30);
L_80790E0: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80790E2: cyc -= 2; CMP(r0, 0x0u);
L_80790E4: cyc -= 2; if (!fz) goto L_80790F4;
L_80790E6: cyc -= 2; r0 = rd8(r5 + 15);
L_80790E8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80790EA: cyc -= 2; w8(r5 + 15, r0);
L_80790EC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80790EE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80790F0: cyc -= 2; CMP(r0, 0x5u);
L_80790F2: cyc -= 2; if (!fc || fz) { pc = 0x8079128u; goto out; }
L_80790F4: cyc -= 2; r0 = 0x3001160u;
L_80790F6: cyc -= 2; SUBS(r1, r3, 0x1u);
L_80790F8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80790FA: cyc -= 2; w8(r0 + 20, r1);
L_80790FC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80790FE: cyc -= 2; w8(r0 + 12, r1);
L_8079100: cyc -= 2; w8(r0 + 13, r2);
L_8079102: cyc -= 2; r2 = rd8(r0 + 16);
L_8079104: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8079106: cyc -= 2; r1 &= r2; NZ(r1);
L_8079108: cyc -= 2; w8(r0 + 16, r1);
L_807910A: cyc -= 2; r1 = 0x81u; NZ(r1);
L_807910C: cyc -= 2; w8(r4 + 2, r1);
L_807910E: cyc -= 2; r14 = 0x806F112u;
L_8079110: cyc -= 2; { u32 t = r14 + 4014; r14 = 0x8079113u; pc = t & ~1u; goto out; }
L_8079112: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8079114: cyc -= 2; { pc = 0x807912Au; goto out; }
    pc = 0x8079116u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6337(void)
{
    REGS();
    switch (pc) {
    case 0x8079128u: goto L_8079128;
    case 0x807912Au: goto L_807912A;
    case 0x807912Cu: goto L_807912C;
    case 0x807912Eu: goto L_807912E;
    case 0x8079130u: goto L_8079130;
    default: goto bad;
    }
L_8079128: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807912A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_807912C: cyc -= 2; r8_ = r3;
L_807912E: cyc -= 2; r9 = r4;
L_8079130: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079132u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6338(void)
{
    REGS();
    switch (pc) {
    case 0x8079134u: goto L_8079134;
    case 0x8079136u: goto L_8079136;
    case 0x8079138u: goto L_8079138;
    case 0x807913Au: goto L_807913A;
    case 0x807913Cu: goto L_807913C;
    case 0x807913Eu: goto L_807913E;
    case 0x8079140u: goto L_8079140;
    case 0x8079142u: goto L_8079142;
    case 0x8079144u: goto L_8079144;
    case 0x8079146u: goto L_8079146;
    case 0x8079148u: goto L_8079148;
    case 0x807914Au: goto L_807914A;
    case 0x807914Cu: goto L_807914C;
    case 0x807914Eu: goto L_807914E;
    case 0x8079150u: goto L_8079150;
    case 0x8079152u: goto L_8079152;
    case 0x8079154u: goto L_8079154;
    case 0x8079156u: goto L_8079156;
    case 0x8079158u: goto L_8079158;
    case 0x807915Au: goto L_807915A;
    case 0x807915Cu: goto L_807915C;
    case 0x807915Eu: goto L_807915E;
    case 0x8079160u: goto L_8079160;
    case 0x8079162u: goto L_8079162;
    case 0x8079164u: goto L_8079164;
    case 0x8079166u: goto L_8079166;
    case 0x8079168u: goto L_8079168;
    case 0x807916Au: goto L_807916A;
    default: goto bad;
    }
L_8079134: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8079136: cyc -= 2; r4 = 0x3003F80u;
L_8079138: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807913A: cyc -= 2; ADDS(r2, r2, 0xA8u);
L_807913C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807913E: cyc -= 2; r1 = 0x12u; NZ(r1);
L_8079140: cyc -= 2; w8(r2 + 0, r1);
L_8079142: cyc -= 2; SUBS(r2, r2, 0x6Cu);
L_8079144: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8079146: cyc -= 2; w8(r2 + 0, r1);
L_8079148: cyc -= 2; r2 = rd8(r0 + 16);
L_807914A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_807914C: cyc -= 2; r1 &= r2; NZ(r1);
L_807914E: cyc -= 2; w8(r0 + 16, r1);
L_8079150: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8079152: cyc -= 2; w8(r0 + 12, r1);
L_8079154: cyc -= 2; w8(r0 + 13, r3);
L_8079156: cyc -= 2; r14 = 0x800815Au;
L_8079158: cyc -= 2; { u32 t = r14 + 1262; r14 = 0x807915Bu; pc = t & ~1u; goto out; }
L_807915A: cyc -= 2; r0 = ldr32(r4 + 48);
L_807915C: cyc -= 2; r1 = 0x88u; NZ(r1);
L_807915E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8079160: cyc -= 2; r0 &= r1; NZ(r0);
L_8079162: cyc -= 2; CMP(r0, 0x0u);
L_8079164: cyc -= 2; if (!fz) goto L_807916A;
L_8079166: cyc -= 2; r14 = 0x805D16Au;
L_8079168: cyc -= 2; { u32 t = r14 + 3682; r14 = 0x807916Bu; pc = t & ~1u; goto out; }
L_807916A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807916Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6339(void)
{
    REGS();
    switch (pc) {
    case 0x8079170u: goto L_8079170;
    case 0x8079172u: goto L_8079172;
    case 0x8079174u: goto L_8079174;
    case 0x8079176u: goto L_8079176;
    case 0x8079178u: goto L_8079178;
    case 0x807917Au: goto L_807917A;
    case 0x807917Cu: goto L_807917C;
    case 0x807917Eu: goto L_807917E;
    case 0x8079180u: goto L_8079180;
    case 0x8079182u: goto L_8079182;
    case 0x8079184u: goto L_8079184;
    case 0x8079186u: goto L_8079186;
    case 0x8079188u: goto L_8079188;
    case 0x807918Au: goto L_807918A;
    case 0x807918Cu: goto L_807918C;
    case 0x807918Eu: goto L_807918E;
    case 0x8079190u: goto L_8079190;
    case 0x8079192u: goto L_8079192;
    case 0x8079194u: goto L_8079194;
    case 0x8079196u: goto L_8079196;
    case 0x8079198u: goto L_8079198;
    case 0x807919Au: goto L_807919A;
    case 0x807919Cu: goto L_807919C;
    case 0x807919Eu: goto L_807919E;
    case 0x80791A0u: goto L_80791A0;
    default: goto bad;
    }
L_8079170: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8079172: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8079174: cyc -= 2; r0 = ldr16(r2 + 46);
L_8079176: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8079178: cyc -= 2; r1 &= r0; NZ(r1);
L_807917A: cyc -= 2; CMP(r1, 0x8u);
L_807917C: cyc -= 2; if (fz) goto L_807918A;
L_807917E: cyc -= 2; CMP(r1, 0x8u);
L_8079180: cyc -= 2; if (fz || fn != fv) goto L_8079186;
L_8079182: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8079184: cyc -= 2; goto L_8079188;
L_8079186: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8079188: cyc -= 2; w16(r2 + 46, r0);
L_807918A: cyc -= 2; r0 = ldr16(r2 + 50);
L_807918C: cyc -= 2; r1 = 0xFu; NZ(r1);
L_807918E: cyc -= 2; r1 &= r0; NZ(r1);
L_8079190: cyc -= 2; CMP(r1, 0x8u);
L_8079192: cyc -= 2; if (fz) goto L_80791A0;
L_8079194: cyc -= 2; CMP(r1, 0x8u);
L_8079196: cyc -= 2; if (fz || fn != fv) goto L_807919C;
L_8079198: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807919A: cyc -= 2; goto L_807919E;
L_807919C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807919E: cyc -= 2; w16(r2 + 50, r0);
L_80791A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80791A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6340(void)
{
    REGS();
    switch (pc) {
    case 0x80791A4u: goto L_80791A4;
    case 0x80791A6u: goto L_80791A6;
    case 0x80791A8u: goto L_80791A8;
    case 0x80791AAu: goto L_80791AA;
    case 0x80791ACu: goto L_80791AC;
    case 0x80791AEu: goto L_80791AE;
    case 0x80791B0u: goto L_80791B0;
    case 0x80791B2u: goto L_80791B2;
    case 0x80791B4u: goto L_80791B4;
    case 0x80791B6u: goto L_80791B6;
    case 0x80791B8u: goto L_80791B8;
    default: goto bad;
    }
L_80791A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80791A6: cyc -= 2; r0 = 0x3003F80u;
L_80791A8: cyc -= 2; ADDS(r0, r0, 0x26u);
L_80791AA: cyc -= 2; r0 = rd8(r0 + 0);
L_80791AC: cyc -= 2; CMP(r0, 0x0u);
L_80791AE: cyc -= 2; if (!fz) { pc = 0x80791C8u; goto out; }
L_80791B0: cyc -= 2; r2 = 0x811B850u;
L_80791B2: cyc -= 2; r1 = 0x3001160u;
L_80791B4: cyc -= 2; r0 = rd8(r1 + 20);
L_80791B6: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80791B8: cyc -= 2; { pc = 0x80791D0u; goto out; }
    pc = 0x80791BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6341(void)
{
    REGS();
    switch (pc) {
    case 0x80791C8u: goto L_80791C8;
    case 0x80791CAu: goto L_80791CA;
    case 0x80791CCu: goto L_80791CC;
    case 0x80791CEu: goto L_80791CE;
    case 0x80791D0u: goto L_80791D0;
    case 0x80791D2u: goto L_80791D2;
    case 0x80791D4u: goto L_80791D4;
    case 0x80791D6u: goto L_80791D6;
    case 0x80791D8u: goto L_80791D8;
    case 0x80791DAu: goto L_80791DA;
    case 0x80791DCu: goto L_80791DC;
    case 0x80791DEu: goto L_80791DE;
    case 0x80791E0u: goto L_80791E0;
    case 0x80791E2u: goto L_80791E2;
    case 0x80791E4u: goto L_80791E4;
    default: goto bad;
    }
L_80791C8: cyc -= 2; r2 = 0x811B850u;
L_80791CA: cyc -= 2; r1 = 0x3001160u;
L_80791CC: cyc -= 2; r0 = rd8(r1 + 21);
L_80791CE: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80791D0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80791D2: cyc -= 2; ADDS(r0, r0, r2);
L_80791D4: cyc -= 2; r2 = ldr16(r0 + 0);
L_80791D6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80791D8: cyc -= 2; r0 = ldr16(r1 + 42);
L_80791DA: cyc -= 2; r0 &= r2; NZ(r0);
L_80791DC: cyc -= 2; CMP(r2, r0);
L_80791DE: cyc -= 2; if (!fz) goto L_80791E2;
L_80791E0: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80791E2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80791E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80791E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6342(void)
{
    REGS();
    switch (pc) {
    case 0x80791F0u: goto L_80791F0;
    case 0x80791F2u: goto L_80791F2;
    case 0x80791F4u: goto L_80791F4;
    case 0x80791F6u: goto L_80791F6;
    case 0x80791F8u: goto L_80791F8;
    case 0x80791FAu: goto L_80791FA;
    case 0x80791FCu: goto L_80791FC;
    case 0x80791FEu: goto L_80791FE;
    case 0x8079200u: goto L_8079200;
    case 0x8079202u: goto L_8079202;
    case 0x8079204u: goto L_8079204;
    case 0x8079206u: goto L_8079206;
    case 0x8079208u: goto L_8079208;
    case 0x807920Au: goto L_807920A;
    case 0x807920Cu: goto L_807920C;
    case 0x807920Eu: goto L_807920E;
    default: goto bad;
    }
L_80791F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80791F2: cyc -= 2; r1 = 0x811B858u;
L_80791F4: cyc -= 2; r2 = 0x3001160u;
L_80791F6: cyc -= 2; r0 = rd8(r2 + 21);
L_80791F8: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_80791FA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80791FC: cyc -= 2; ADDS(r0, r0, r1);
L_80791FE: cyc -= 2; r1 = ldr16(r0 + 0);
L_8079200: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8079202: cyc -= 2; r0 = ldr16(r2 + 42);
L_8079204: cyc -= 2; r0 &= r1; NZ(r0);
L_8079206: cyc -= 2; CMP(r1, r0);
L_8079208: cyc -= 2; if (!fz) goto L_807920C;
L_807920A: cyc -= 2; r3 = 0x1u; NZ(r3);
L_807920C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807920E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079210u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6343(void)
{
    REGS();
    switch (pc) {
    case 0x8079218u: goto L_8079218;
    case 0x807921Au: goto L_807921A;
    case 0x807921Cu: goto L_807921C;
    case 0x807921Eu: goto L_807921E;
    case 0x8079220u: goto L_8079220;
    case 0x8079222u: goto L_8079222;
    case 0x8079224u: goto L_8079224;
    case 0x8079226u: goto L_8079226;
    case 0x8079228u: goto L_8079228;
    case 0x807922Au: goto L_807922A;
    case 0x807922Cu: goto L_807922C;
    case 0x807922Eu: goto L_807922E;
    default: goto bad;
    }
L_8079218: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807921A: cyc -= 2; r4 = 0x3003F80u;
L_807921C: cyc -= 2; r1 = ldr32(r4 + 48);
L_807921E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8079220: cyc -= 2; r0 &= r1; NZ(r0);
L_8079222: cyc -= 2; CMP(r0, 0x0u);
L_8079224: cyc -= 2; if (fz) { pc = 0x8079288u; goto out; }
L_8079226: cyc -= 2; r0 = rd8(r4 + 5);
L_8079228: cyc -= 2; CMP(r0, 0x0u);
L_807922A: cyc -= 2; if (fz) { pc = 0x8079238u; goto out; }
L_807922C: cyc -= 2; r5 = 0x934u;
L_807922E: cyc -= 2; { pc = 0x807934Au; goto out; }
    pc = 0x8079230u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6344(void)
{
    REGS();
    switch (pc) {
    case 0x8079238u: goto L_8079238;
    case 0x807923Au: goto L_807923A;
    case 0x807923Cu: goto L_807923C;
    case 0x807923Eu: goto L_807923E;
    case 0x8079240u: goto L_8079240;
    case 0x8079242u: goto L_8079242;
    case 0x8079244u: goto L_8079244;
    case 0x8079246u: goto L_8079246;
    case 0x8079248u: goto L_8079248;
    case 0x807924Au: goto L_807924A;
    case 0x807924Cu: goto L_807924C;
    case 0x807924Eu: goto L_807924E;
    case 0x8079250u: goto L_8079250;
    case 0x8079252u: goto L_8079252;
    case 0x8079254u: goto L_8079254;
    case 0x8079256u: goto L_8079256;
    case 0x8079258u: goto L_8079258;
    case 0x807925Au: goto L_807925A;
    case 0x807925Cu: goto L_807925C;
    case 0x807925Eu: goto L_807925E;
    case 0x8079260u: goto L_8079260;
    case 0x8079262u: goto L_8079262;
    case 0x8079264u: goto L_8079264;
    case 0x8079266u: goto L_8079266;
    case 0x8079268u: goto L_8079268;
    case 0x807926Au: goto L_807926A;
    case 0x807926Cu: goto L_807926C;
    case 0x807926Eu: goto L_807926E;
    case 0x8079270u: goto L_8079270;
    case 0x8079272u: goto L_8079272;
    case 0x8079274u: goto L_8079274;
    case 0x8079276u: goto L_8079276;
    case 0x8079278u: goto L_8079278;
    case 0x807927Au: goto L_807927A;
    case 0x807927Cu: goto L_807927C;
    case 0x807927Eu: goto L_807927E;
    case 0x8079280u: goto L_8079280;
    default: goto bad;
    }
L_8079238: cyc -= 2; r0 = rd8(r4 + 3);
L_807923A: cyc -= 2; CMP(r0, 0x0u);
L_807923C: cyc -= 2; if (fz) goto L_8079244;
L_807923E: cyc -= 2; r5 = 0x82u; NZ(r5);
L_8079240: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r5 = v << 3; NZ(r5); }
L_8079242: cyc -= 2; { pc = 0x807934Au; goto out; }
L_8079244: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8079246: cyc -= 2; ADDS(r0, r0, 0x21u);
L_8079248: cyc -= 2; r0 = rd8(r0 + 0);
L_807924A: cyc -= 2; CMP(r0, 0x0u);
L_807924C: cyc -= 2; if (!fz) { pc = 0x80792CCu; goto out; }
L_807924E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8079250: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8079252: cyc -= 2; r0 = rd8(r0 + 0);
L_8079254: cyc -= 2; r5 = 0xA4u; NZ(r5);
L_8079256: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_8079258: cyc -= 2; CMP(r0, 0x0u);
L_807925A: cyc -= 2; if (!fz) { pc = 0x807934Au; goto out; }
L_807925C: cyc -= 2; r5 = 0xB6u; NZ(r5);
L_807925E: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_8079260: cyc -= 2; r1 = rd8(r4 + 27);
L_8079262: cyc -= 2; r0 = 0x48u; NZ(r0);
L_8079264: cyc -= 2; r0 &= r1; NZ(r0);
L_8079266: cyc -= 2; CMP(r0, 0x0u);
L_8079268: cyc -= 2; if (!fz) { pc = 0x80792EEu; goto out; }
L_807926A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807926C: cyc -= 2; CMP(r0, 0x0u);
L_807926E: cyc -= 2; if (!fz) { pc = 0x80792FAu; goto out; }
L_8079270: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8079272: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8079274: cyc -= 2; r0 = rd8(r1 + 0);
L_8079276: cyc -= 2; CMP(r0, 0x0u);
L_8079278: cyc -= 2; if (!fz) goto L_807927E;
L_807927A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807927C: cyc -= 2; w8(r1 + 0, r0);
L_807927E: cyc -= 2; r5 = 0x404u;
L_8079280: cyc -= 2; { pc = 0x807934Au; goto out; }
    pc = 0x8079282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6345(void)
{
    REGS();
    switch (pc) {
    case 0x8079288u: goto L_8079288;
    case 0x807928Au: goto L_807928A;
    case 0x807928Cu: goto L_807928C;
    case 0x807928Eu: goto L_807928E;
    case 0x8079290u: goto L_8079290;
    case 0x8079292u: goto L_8079292;
    case 0x8079294u: goto L_8079294;
    case 0x8079296u: goto L_8079296;
    case 0x8079298u: goto L_8079298;
    case 0x807929Au: goto L_807929A;
    case 0x807929Cu: goto L_807929C;
    case 0x807929Eu: goto L_807929E;
    case 0x80792A0u: goto L_80792A0;
    case 0x80792A2u: goto L_80792A2;
    case 0x80792A4u: goto L_80792A4;
    case 0x80792A6u: goto L_80792A6;
    case 0x80792A8u: goto L_80792A8;
    case 0x80792AAu: goto L_80792AA;
    case 0x80792ACu: goto L_80792AC;
    case 0x80792AEu: goto L_80792AE;
    case 0x80792B0u: goto L_80792B0;
    case 0x80792B2u: goto L_80792B2;
    case 0x80792B4u: goto L_80792B4;
    case 0x80792B6u: goto L_80792B6;
    case 0x80792B8u: goto L_80792B8;
    case 0x80792BAu: goto L_80792BA;
    case 0x80792BCu: goto L_80792BC;
    case 0x80792BEu: goto L_80792BE;
    case 0x80792C0u: goto L_80792C0;
    case 0x80792C2u: goto L_80792C2;
    case 0x80792C4u: goto L_80792C4;
    case 0x80792C6u: goto L_80792C6;
    case 0x80792C8u: goto L_80792C8;
    case 0x80792CAu: goto L_80792CA;
    case 0x80792CCu: goto L_80792CC;
    case 0x80792CEu: goto L_80792CE;
    case 0x80792D0u: goto L_80792D0;
    case 0x80792D2u: goto L_80792D2;
    case 0x80792D4u: goto L_80792D4;
    case 0x80792D6u: goto L_80792D6;
    case 0x80792D8u: goto L_80792D8;
    case 0x80792DAu: goto L_80792DA;
    case 0x80792DCu: goto L_80792DC;
    case 0x80792DEu: goto L_80792DE;
    case 0x80792E0u: goto L_80792E0;
    case 0x80792E2u: goto L_80792E2;
    case 0x80792E4u: goto L_80792E4;
    case 0x80792E6u: goto L_80792E6;
    case 0x80792E8u: goto L_80792E8;
    case 0x80792EAu: goto L_80792EA;
    case 0x80792ECu: goto L_80792EC;
    case 0x80792EEu: goto L_80792EE;
    case 0x80792F0u: goto L_80792F0;
    case 0x80792F2u: goto L_80792F2;
    case 0x80792F4u: goto L_80792F4;
    case 0x80792F6u: goto L_80792F6;
    case 0x80792F8u: goto L_80792F8;
    case 0x80792FAu: goto L_80792FA;
    case 0x80792FCu: goto L_80792FC;
    case 0x80792FEu: goto L_80792FE;
    case 0x8079300u: goto L_8079300;
    case 0x8079302u: goto L_8079302;
    case 0x8079304u: goto L_8079304;
    case 0x8079306u: goto L_8079306;
    case 0x8079308u: goto L_8079308;
    case 0x807930Au: goto L_807930A;
    case 0x807930Cu: goto L_807930C;
    case 0x807930Eu: goto L_807930E;
    case 0x8079310u: goto L_8079310;
    case 0x8079312u: goto L_8079312;
    case 0x8079314u: goto L_8079314;
    case 0x8079316u: goto L_8079316;
    case 0x8079318u: goto L_8079318;
    case 0x807931Au: goto L_807931A;
    case 0x807931Cu: goto L_807931C;
    case 0x807931Eu: goto L_807931E;
    case 0x8079320u: goto L_8079320;
    case 0x8079322u: goto L_8079322;
    default: goto bad;
    }
L_8079288: cyc -= 2; r0 = rd8(r4 + 28);
L_807928A: cyc -= 2; CMP(r0, 0x0u);
L_807928C: cyc -= 2; if (!fz) { pc = 0x807935Au; goto out; }
L_807928E: cyc -= 2; r0 = rd8(r4 + 5);
L_8079290: cyc -= 2; CMP(r0, 0x0u);
L_8079292: cyc -= 2; if (fz) goto L_807929A;
L_8079294: cyc -= 2; r5 = 0xD2u; NZ(r5);
L_8079296: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_8079298: cyc -= 2; { pc = 0x807934Au; goto out; }
L_807929A: cyc -= 2; r0 = rd8(r4 + 30);
L_807929C: cyc -= 2; CMP(r0, 0x0u);
L_807929E: cyc -= 2; if (fz) goto L_80792A6;
L_80792A0: cyc -= 2; r5 = 0xA6u; NZ(r5);
L_80792A2: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_80792A4: cyc -= 2; { pc = 0x807934Au; goto out; }
L_80792A6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80792A8: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80792AA: cyc -= 2; r1 &= r0; NZ(r1);
L_80792AC: cyc -= 2; CMP(r1, 0x0u);
L_80792AE: cyc -= 2; if (fz) goto L_80792B6;
L_80792B0: cyc -= 2; r5 = 0xE2u; NZ(r5);
L_80792B2: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r5 = v << 3; NZ(r5); }
L_80792B4: cyc -= 2; { pc = 0x807934Au; goto out; }
L_80792B6: cyc -= 2; r0 = rd8(r4 + 3);
L_80792B8: cyc -= 2; CMP(r0, 0x0u);
L_80792BA: cyc -= 2; if (fz) goto L_80792C2;
L_80792BC: cyc -= 2; r5 = 0xB0u; NZ(r5);
L_80792BE: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_80792C0: cyc -= 2; { pc = 0x807934Au; goto out; }
L_80792C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80792C4: cyc -= 2; ADDS(r0, r0, 0x21u);
L_80792C6: cyc -= 2; r0 = rd8(r0 + 0);
L_80792C8: cyc -= 2; CMP(r0, 0x0u);
L_80792CA: cyc -= 2; if (fz) goto L_80792D2;
L_80792CC: cyc -= 2; r5 = 0xA1u; NZ(r5);
L_80792CE: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_80792D0: cyc -= 2; { pc = 0x807934Au; goto out; }
L_80792D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80792D4: cyc -= 2; ADDS(r0, r0, 0x26u);
L_80792D6: cyc -= 2; r0 = rd8(r0 + 0);
L_80792D8: cyc -= 2; r5 = 0xA4u; NZ(r5);
L_80792DA: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_80792DC: cyc -= 2; CMP(r0, 0x0u);
L_80792DE: cyc -= 2; if (!fz) { pc = 0x807934Au; goto out; }
L_80792E0: cyc -= 2; r5 = 0xB6u; NZ(r5);
L_80792E2: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_80792E4: cyc -= 2; r1 = rd8(r4 + 27);
L_80792E6: cyc -= 2; r0 = 0x48u; NZ(r0);
L_80792E8: cyc -= 2; r0 &= r1; NZ(r0);
L_80792EA: cyc -= 2; CMP(r0, 0x0u);
L_80792EC: cyc -= 2; if (fz) goto L_80792F4;
L_80792EE: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_80792F0: cyc -= 2; w8(r4 + 0, r0);
L_80792F2: cyc -= 2; { pc = 0x807935Au; goto out; }
L_80792F4: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80792F6: cyc -= 2; CMP(r0, 0x0u);
L_80792F8: cyc -= 2; if (fz) { pc = 0x8079328u; goto out; }
L_80792FA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80792FC: cyc -= 2; r14 = 0x8078300u;
L_80792FE: cyc -= 2; { u32 t = r14 + 2832; r14 = 0x8079301u; pc = t & ~1u; goto out; }
L_8079300: cyc -= 2; CMP(r0, 0x0u);
L_8079302: cyc -= 2; if (fz) { pc = 0x807934Au; goto out; }
L_8079304: cyc -= 2; r14 = 0x8079308u;
L_8079306: cyc -= 2; { u32 t = r14 + 3108; r14 = 0x8079309u; pc = t & ~1u; goto out; }
L_8079308: cyc -= 2; r1 = 0x3001160u;
L_807930A: cyc -= 2; ADDS(r1, r1, 0x38u);
L_807930C: cyc -= 2; r1 = rd8(r1 + 0);
L_807930E: cyc -= 2; r14 = 0x8000312u;
L_8079310: cyc -= 2; { u32 t = r14 + 22; r14 = 0x8079313u; pc = t & ~1u; goto out; }
L_8079312: cyc -= 2; CMP(r0, 0xFFu);
L_8079314: cyc -= 2; if (fz) { pc = 0x807934Au; goto out; }
L_8079316: cyc -= 2; r1 = rd8(r4 + 27);
L_8079318: cyc -= 2; r0 = 0xF7u; NZ(r0);
L_807931A: cyc -= 2; r0 &= r1; NZ(r0);
L_807931C: cyc -= 2; w8(r4 + 27, r0);
L_807931E: cyc -= 2; r5 = 0xB8u; NZ(r5);
L_8079320: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_8079322: cyc -= 2; { pc = 0x807934Au; goto out; }
    pc = 0x8079324u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6346(void)
{
    REGS();
    switch (pc) {
    case 0x8079328u: goto L_8079328;
    case 0x807932Au: goto L_807932A;
    case 0x807932Cu: goto L_807932C;
    case 0x807932Eu: goto L_807932E;
    case 0x8079330u: goto L_8079330;
    case 0x8079332u: goto L_8079332;
    case 0x8079334u: goto L_8079334;
    case 0x8079336u: goto L_8079336;
    case 0x8079338u: goto L_8079338;
    case 0x807933Au: goto L_807933A;
    case 0x807933Cu: goto L_807933C;
    case 0x807933Eu: goto L_807933E;
    case 0x8079340u: goto L_8079340;
    case 0x8079342u: goto L_8079342;
    case 0x8079344u: goto L_8079344;
    case 0x8079346u: goto L_8079346;
    case 0x8079348u: goto L_8079348;
    case 0x807934Au: goto L_807934A;
    case 0x807934Cu: goto L_807934C;
    case 0x807934Eu: goto L_807934E;
    case 0x8079350u: goto L_8079350;
    case 0x8079352u: goto L_8079352;
    case 0x8079354u: goto L_8079354;
    case 0x8079356u: goto L_8079356;
    case 0x8079358u: goto L_8079358;
    case 0x807935Au: goto L_807935A;
    default: goto bad;
    }
L_8079328: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807932A: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_807932C: cyc -= 2; r0 = rd8(r1 + 0);
L_807932E: cyc -= 2; CMP(r0, 0x0u);
L_8079330: cyc -= 2; if (!fz) goto L_8079336;
L_8079332: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8079334: cyc -= 2; w8(r1 + 0, r0);
L_8079336: cyc -= 2; r0 = ldr32(r4 + 48);
L_8079338: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807933A: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_807933C: cyc -= 2; r0 &= r1; NZ(r0);
L_807933E: cyc -= 2; r5 = 0x82u; NZ(r5);
L_8079340: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_8079342: cyc -= 2; CMP(r0, 0x0u);
L_8079344: cyc -= 2; if (fz) goto L_807934A;
L_8079346: cyc -= 2; r5 = 0xC1u; NZ(r5);
L_8079348: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r5 = v << 3; NZ(r5); }
L_807934A: cyc -= 2; r0 = 0x3003F80u;
L_807934C: cyc -= 2; w16(r0 + 8, r5);
L_807934E: cyc -= 2; r0 = rd8(r0 + 3);
L_8079350: cyc -= 2; CMP(r0, 0x0u);
L_8079352: cyc -= 2; if (!fz) goto L_807935A;
L_8079354: cyc -= 2; r0 = 0x3001160u;
L_8079356: cyc -= 2; r14 = 0x800335Au;
L_8079358: cyc -= 2; { u32 t = r14 + 4086; r14 = 0x807935Bu; pc = t & ~1u; goto out; }
L_807935A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807935Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6347(void)
{
    REGS();
    switch (pc) {
    case 0x8079364u: goto L_8079364;
    case 0x8079366u: goto L_8079366;
    case 0x8079368u: goto L_8079368;
    case 0x807936Au: goto L_807936A;
    case 0x807936Cu: goto L_807936C;
    case 0x807936Eu: goto L_807936E;
    case 0x8079370u: goto L_8079370;
    case 0x8079372u: goto L_8079372;
    case 0x8079374u: goto L_8079374;
    case 0x8079376u: goto L_8079376;
    case 0x8079378u: goto L_8079378;
    case 0x807937Au: goto L_807937A;
    case 0x807937Cu: goto L_807937C;
    default: goto bad;
    }
L_8079364: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8079366: cyc -= 2; r3 = 0x3003F80u;
L_8079368: cyc -= 2; r2 = ldr32(r3 + 48);
L_807936A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807936C: cyc -= 2; r0 &= r2; NZ(r0);
L_807936E: cyc -= 2; r12 = r3;
L_8079370: cyc -= 2; CMP(r0, 0x0u);
L_8079372: cyc -= 2; if (fz) { pc = 0x8079410u; goto out; }
L_8079374: cyc -= 2; r0 = rd8(r3 + 5);
L_8079376: cyc -= 2; CMP(r0, 0x0u);
L_8079378: cyc -= 2; if (fz) { pc = 0x8079388u; goto out; }
L_807937A: cyc -= 2; r4 = 0x92Cu;
L_807937C: cyc -= 2; { pc = 0x8079504u; goto out; }
    pc = 0x807937Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6348(void)
{
    REGS();
    switch (pc) {
    case 0x8079388u: goto L_8079388;
    case 0x807938Au: goto L_807938A;
    case 0x807938Cu: goto L_807938C;
    case 0x807938Eu: goto L_807938E;
    case 0x8079390u: goto L_8079390;
    case 0x8079392u: goto L_8079392;
    case 0x8079394u: goto L_8079394;
    case 0x8079396u: goto L_8079396;
    case 0x8079398u: goto L_8079398;
    case 0x807939Au: goto L_807939A;
    case 0x807939Cu: goto L_807939C;
    case 0x807939Eu: goto L_807939E;
    case 0x80793A0u: goto L_80793A0;
    case 0x80793A2u: goto L_80793A2;
    case 0x80793A4u: goto L_80793A4;
    case 0x80793A6u: goto L_80793A6;
    case 0x80793A8u: goto L_80793A8;
    case 0x80793AAu: goto L_80793AA;
    case 0x80793ACu: goto L_80793AC;
    case 0x80793AEu: goto L_80793AE;
    default: goto bad;
    }
L_8079388: cyc -= 2; r0 = r12;
L_807938A: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_807938C: cyc -= 2; r3 = r12;
L_807938E: cyc -= 2; r1 = rd8(r3 + 28);
L_8079390: cyc -= 2; r0 = rd8(r0 + 0);
L_8079392: cyc -= 2; r0 |= r1; NZ(r0);
L_8079394: cyc -= 2; CMP(r0, 0x0u);
L_8079396: cyc -= 2; if (fz) goto L_807939A;
L_8079398: cyc -= 2; { pc = 0x8079540u; goto out; }
L_807939A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807939C: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_807939E: cyc -= 2; r0 &= r2; NZ(r0);
L_80793A0: cyc -= 2; CMP(r0, 0x0u);
L_80793A2: cyc -= 2; if (!fz) { pc = 0x807944Au; goto out; }
L_80793A4: cyc -= 2; r4 = r12;
L_80793A6: cyc -= 2; r0 = rd8(r4 + 3);
L_80793A8: cyc -= 2; CMP(r0, 0x0u);
L_80793AA: cyc -= 2; if (fz) { pc = 0x80793B4u; goto out; }
L_80793AC: cyc -= 2; r4 = 0x414u;
L_80793AE: cyc -= 2; { pc = 0x8079504u; goto out; }
    pc = 0x80793B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6349(void)
{
    REGS();
    switch (pc) {
    case 0x80793B4u: goto L_80793B4;
    case 0x80793B6u: goto L_80793B6;
    case 0x80793B8u: goto L_80793B8;
    case 0x80793BAu: goto L_80793BA;
    case 0x80793BCu: goto L_80793BC;
    case 0x80793BEu: goto L_80793BE;
    case 0x80793C0u: goto L_80793C0;
    case 0x80793C2u: goto L_80793C2;
    case 0x80793C4u: goto L_80793C4;
    case 0x80793C6u: goto L_80793C6;
    case 0x80793C8u: goto L_80793C8;
    case 0x80793CAu: goto L_80793CA;
    case 0x80793CCu: goto L_80793CC;
    case 0x80793CEu: goto L_80793CE;
    case 0x80793D0u: goto L_80793D0;
    case 0x80793D2u: goto L_80793D2;
    case 0x80793D4u: goto L_80793D4;
    case 0x80793D6u: goto L_80793D6;
    case 0x80793D8u: goto L_80793D8;
    case 0x80793DAu: goto L_80793DA;
    case 0x80793DCu: goto L_80793DC;
    case 0x80793DEu: goto L_80793DE;
    case 0x80793E0u: goto L_80793E0;
    case 0x80793E2u: goto L_80793E2;
    case 0x80793E4u: goto L_80793E4;
    case 0x80793E6u: goto L_80793E6;
    case 0x80793E8u: goto L_80793E8;
    case 0x80793EAu: goto L_80793EA;
    case 0x80793ECu: goto L_80793EC;
    case 0x80793EEu: goto L_80793EE;
    case 0x80793F0u: goto L_80793F0;
    case 0x80793F2u: goto L_80793F2;
    case 0x80793F4u: goto L_80793F4;
    case 0x80793F6u: goto L_80793F6;
    case 0x80793F8u: goto L_80793F8;
    case 0x80793FAu: goto L_80793FA;
    case 0x80793FCu: goto L_80793FC;
    case 0x80793FEu: goto L_80793FE;
    case 0x8079400u: goto L_8079400;
    default: goto bad;
    }
L_80793B4: cyc -= 2; r0 = r12;
L_80793B6: cyc -= 2; ADDS(r0, r0, 0x21u);
L_80793B8: cyc -= 2; r0 = rd8(r0 + 0);
L_80793BA: cyc -= 2; CMP(r0, 0x0u);
L_80793BC: cyc -= 2; if (!fz) { pc = 0x8079488u; goto out; }
L_80793BE: cyc -= 2; r0 = r12;
L_80793C0: cyc -= 2; ADDS(r0, r0, 0x26u);
L_80793C2: cyc -= 2; r0 = rd8(r0 + 0);
L_80793C4: cyc -= 2; CMP(r0, 0x0u);
L_80793C6: cyc -= 2; if (!fz) { pc = 0x8079498u; goto out; }
L_80793C8: cyc -= 2; r0 = r12;
L_80793CA: cyc -= 2; r1 = rd8(r0 + 27);
L_80793CC: cyc -= 2; r0 = 0x48u; NZ(r0);
L_80793CE: cyc -= 2; r0 &= r1; NZ(r0);
L_80793D0: cyc -= 2; CMP(r0, 0x0u);
L_80793D2: cyc -= 2; if (fz) goto L_80793D6;
L_80793D4: cyc -= 2; { pc = 0x8079540u; goto out; }
L_80793D6: cyc -= 2; CMP(r1, 0x0u);
L_80793D8: cyc -= 2; if (fz) goto L_80793DC;
L_80793DA: cyc -= 2; { pc = 0x80794D0u; goto out; }
L_80793DC: cyc -= 2; r1 = r12;
L_80793DE: cyc -= 2; r0 = rd8(r1 + 4);
L_80793E0: cyc -= 2; CMP(r0, 0x0u);
L_80793E2: cyc -= 2; if (fz) goto L_80793E6;
L_80793E4: cyc -= 2; { pc = 0x8079540u; goto out; }
L_80793E6: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80793E8: cyc -= 2; r2 &= r0; NZ(r2);
L_80793EA: cyc -= 2; CMP(r2, 0x0u);
L_80793EC: cyc -= 2; if (fz) goto L_80793FC;
L_80793EE: cyc -= 2; r0 = 0x2033A90u;
L_80793F0: cyc -= 2; r0 = rd8(r0 + 23);
L_80793F2: cyc -= 2; CMP(r0, 0x4u);
L_80793F4: cyc -= 2; if (!fz) goto L_80793F8;
L_80793F6: cyc -= 2; { pc = 0x8079500u; goto out; }
L_80793F8: cyc -= 2; CMP(r0, 0x5u);
L_80793FA: cyc -= 2; if (!fz) { pc = 0x8079408u; goto out; }
L_80793FC: cyc -= 2; r4 = 0x80u; NZ(r4);
L_80793FE: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_8079400: cyc -= 2; { pc = 0x8079504u; goto out; }
    pc = 0x8079402u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6350(void)
{
    REGS();
    switch (pc) {
    case 0x8079408u: goto L_8079408;
    case 0x807940Au: goto L_807940A;
    default: goto bad;
    }
L_8079408: cyc -= 2; r4 = 0x2C2u;
L_807940A: cyc -= 2; { pc = 0x8079504u; goto out; }
    pc = 0x807940Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6351(void)
{
    REGS();
    switch (pc) {
    case 0x8079410u: goto L_8079410;
    case 0x8079412u: goto L_8079412;
    case 0x8079414u: goto L_8079414;
    case 0x8079416u: goto L_8079416;
    case 0x8079418u: goto L_8079418;
    case 0x807941Au: goto L_807941A;
    case 0x807941Cu: goto L_807941C;
    case 0x807941Eu: goto L_807941E;
    case 0x8079420u: goto L_8079420;
    case 0x8079422u: goto L_8079422;
    case 0x8079424u: goto L_8079424;
    case 0x8079426u: goto L_8079426;
    case 0x8079428u: goto L_8079428;
    case 0x807942Au: goto L_807942A;
    case 0x807942Cu: goto L_807942C;
    case 0x807942Eu: goto L_807942E;
    case 0x8079430u: goto L_8079430;
    case 0x8079432u: goto L_8079432;
    case 0x8079434u: goto L_8079434;
    case 0x8079436u: goto L_8079436;
    case 0x8079438u: goto L_8079438;
    case 0x807943Au: goto L_807943A;
    case 0x807943Cu: goto L_807943C;
    case 0x807943Eu: goto L_807943E;
    case 0x8079440u: goto L_8079440;
    case 0x8079442u: goto L_8079442;
    case 0x8079444u: goto L_8079444;
    case 0x8079446u: goto L_8079446;
    case 0x8079448u: goto L_8079448;
    case 0x807944Au: goto L_807944A;
    case 0x807944Cu: goto L_807944C;
    case 0x807944Eu: goto L_807944E;
    case 0x8079450u: goto L_8079450;
    case 0x8079452u: goto L_8079452;
    case 0x8079454u: goto L_8079454;
    case 0x8079456u: goto L_8079456;
    case 0x8079458u: goto L_8079458;
    case 0x807945Au: goto L_807945A;
    case 0x807945Cu: goto L_807945C;
    case 0x807945Eu: goto L_807945E;
    case 0x8079460u: goto L_8079460;
    case 0x8079462u: goto L_8079462;
    case 0x8079464u: goto L_8079464;
    case 0x8079466u: goto L_8079466;
    case 0x8079468u: goto L_8079468;
    case 0x807946Au: goto L_807946A;
    default: goto bad;
    }
L_8079410: cyc -= 2; r4 = r12;
L_8079412: cyc -= 2; r0 = rd8(r4 + 5);
L_8079414: cyc -= 2; CMP(r0, 0x0u);
L_8079416: cyc -= 2; if (fz) goto L_807941E;
L_8079418: cyc -= 2; r4 = 0xD4u; NZ(r4);
L_807941A: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_807941C: cyc -= 2; { pc = 0x8079504u; goto out; }
L_807941E: cyc -= 2; r0 = r12;
L_8079420: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8079422: cyc -= 2; r4 = r12;
L_8079424: cyc -= 2; r1 = rd8(r4 + 28);
L_8079426: cyc -= 2; r0 = rd8(r0 + 0);
L_8079428: cyc -= 2; r0 |= r1; NZ(r0);
L_807942A: cyc -= 2; CMP(r0, 0x0u);
L_807942C: cyc -= 2; if (fz) goto L_8079430;
L_807942E: cyc -= 2; { pc = 0x8079540u; goto out; }
L_8079430: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8079432: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_8079434: cyc -= 2; r0 &= r2; NZ(r0);
L_8079436: cyc -= 2; CMP(r0, 0x0u);
L_8079438: cyc -= 2; if (fz) goto L_8079440;
L_807943A: cyc -= 2; r4 = 0x8Bu; NZ(r4);
L_807943C: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_807943E: cyc -= 2; { pc = 0x8079504u; goto out; }
L_8079440: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8079442: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8079444: cyc -= 2; r0 &= r2; NZ(r0);
L_8079446: cyc -= 2; CMP(r0, 0x0u);
L_8079448: cyc -= 2; if (fz) goto L_8079450;
L_807944A: cyc -= 2; r4 = 0x81u; NZ(r4);
L_807944C: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_807944E: cyc -= 2; { pc = 0x8079504u; goto out; }
L_8079450: cyc -= 2; r1 = r12;
L_8079452: cyc -= 2; r0 = rd8(r1 + 30);
L_8079454: cyc -= 2; CMP(r0, 0x0u);
L_8079456: cyc -= 2; if (fz) goto L_807945E;
L_8079458: cyc -= 2; r4 = 0xA6u; NZ(r4);
L_807945A: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_807945C: cyc -= 2; { pc = 0x8079504u; goto out; }
L_807945E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8079460: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8079462: cyc -= 2; r0 &= r2; NZ(r0);
L_8079464: cyc -= 2; CMP(r0, 0x0u);
L_8079466: cyc -= 2; if (fz) { pc = 0x8079470u; goto out; }
L_8079468: cyc -= 2; r4 = 0x70Cu;
L_807946A: cyc -= 2; { pc = 0x8079504u; goto out; }
    pc = 0x807946Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6352(void)
{
    REGS();
    switch (pc) {
    case 0x8079470u: goto L_8079470;
    case 0x8079472u: goto L_8079472;
    case 0x8079474u: goto L_8079474;
    case 0x8079476u: goto L_8079476;
    case 0x8079478u: goto L_8079478;
    case 0x807947Au: goto L_807947A;
    case 0x807947Cu: goto L_807947C;
    case 0x807947Eu: goto L_807947E;
    case 0x8079480u: goto L_8079480;
    case 0x8079482u: goto L_8079482;
    case 0x8079484u: goto L_8079484;
    case 0x8079486u: goto L_8079486;
    case 0x8079488u: goto L_8079488;
    case 0x807948Au: goto L_807948A;
    case 0x807948Cu: goto L_807948C;
    case 0x807948Eu: goto L_807948E;
    case 0x8079490u: goto L_8079490;
    case 0x8079492u: goto L_8079492;
    case 0x8079494u: goto L_8079494;
    case 0x8079496u: goto L_8079496;
    case 0x8079498u: goto L_8079498;
    case 0x807949Au: goto L_807949A;
    case 0x807949Cu: goto L_807949C;
    case 0x807949Eu: goto L_807949E;
    case 0x80794A0u: goto L_80794A0;
    case 0x80794A2u: goto L_80794A2;
    case 0x80794A4u: goto L_80794A4;
    case 0x80794A6u: goto L_80794A6;
    case 0x80794A8u: goto L_80794A8;
    case 0x80794AAu: goto L_80794AA;
    case 0x80794ACu: goto L_80794AC;
    case 0x80794AEu: goto L_80794AE;
    case 0x80794B0u: goto L_80794B0;
    case 0x80794B2u: goto L_80794B2;
    case 0x80794B4u: goto L_80794B4;
    case 0x80794B6u: goto L_80794B6;
    case 0x80794B8u: goto L_80794B8;
    case 0x80794BAu: goto L_80794BA;
    case 0x80794BCu: goto L_80794BC;
    case 0x80794BEu: goto L_80794BE;
    case 0x80794C0u: goto L_80794C0;
    default: goto bad;
    }
L_8079470: cyc -= 2; r4 = r12;
L_8079472: cyc -= 2; r0 = rd8(r4 + 3);
L_8079474: cyc -= 2; CMP(r0, 0x0u);
L_8079476: cyc -= 2; if (fz) goto L_807947E;
L_8079478: cyc -= 2; r4 = 0xB2u; NZ(r4);
L_807947A: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_807947C: cyc -= 2; { pc = 0x8079504u; goto out; }
L_807947E: cyc -= 2; r0 = r12;
L_8079480: cyc -= 2; ADDS(r0, r0, 0x21u);
L_8079482: cyc -= 2; r0 = rd8(r0 + 0);
L_8079484: cyc -= 2; CMP(r0, 0x0u);
L_8079486: cyc -= 2; if (fz) goto L_807948E;
L_8079488: cyc -= 2; r4 = 0xA0u; NZ(r4);
L_807948A: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_807948C: cyc -= 2; { pc = 0x8079504u; goto out; }
L_807948E: cyc -= 2; r0 = r12;
L_8079490: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8079492: cyc -= 2; r0 = rd8(r0 + 0);
L_8079494: cyc -= 2; CMP(r0, 0x0u);
L_8079496: cyc -= 2; if (fz) goto L_807949E;
L_8079498: cyc -= 2; r4 = 0xA3u; NZ(r4);
L_807949A: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
L_807949C: cyc -= 2; { pc = 0x8079504u; goto out; }
L_807949E: cyc -= 2; r0 = r12;
L_80794A0: cyc -= 2; r1 = rd8(r0 + 27);
L_80794A2: cyc -= 2; r0 = 0x48u; NZ(r0);
L_80794A4: cyc -= 2; r0 &= r1; NZ(r0);
L_80794A6: cyc -= 2; CMP(r0, 0x0u);
L_80794A8: cyc -= 2; if (!fz) { pc = 0x8079540u; goto out; }
L_80794AA: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80794AC: cyc -= 2; r2 &= r0; NZ(r2);
L_80794AE: cyc -= 2; CMP(r2, 0x0u);
L_80794B0: cyc -= 2; if (fz) { pc = 0x80794CCu; goto out; }
L_80794B2: cyc -= 2; r0 = 0x2033A90u;
L_80794B4: cyc -= 2; r0 = rd8(r0 + 23);
L_80794B6: cyc -= 2; r4 = 0x2C2u;
L_80794B8: cyc -= 2; CMP(r0, 0x4u);
L_80794BA: cyc -= 2; if (!fz) { pc = 0x8079504u; goto out; }
L_80794BC: cyc -= 2; r4 = 0xA6u; NZ(r4);
L_80794BE: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_80794C0: cyc -= 2; { pc = 0x8079504u; goto out; }
    pc = 0x80794C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6353(void)
{
    REGS();
    switch (pc) {
    case 0x80794CCu: goto L_80794CC;
    case 0x80794CEu: goto L_80794CE;
    case 0x80794D0u: goto L_80794D0;
    case 0x80794D2u: goto L_80794D2;
    case 0x80794D4u: goto L_80794D4;
    case 0x80794D6u: goto L_80794D6;
    case 0x80794D8u: goto L_80794D8;
    case 0x80794DAu: goto L_80794DA;
    case 0x80794DCu: goto L_80794DC;
    case 0x80794DEu: goto L_80794DE;
    case 0x80794E0u: goto L_80794E0;
    case 0x80794E2u: goto L_80794E2;
    case 0x80794E4u: goto L_80794E4;
    case 0x80794E6u: goto L_80794E6;
    case 0x80794E8u: goto L_80794E8;
    case 0x80794EAu: goto L_80794EA;
    case 0x80794ECu: goto L_80794EC;
    case 0x80794EEu: goto L_80794EE;
    case 0x80794F0u: goto L_80794F0;
    case 0x80794F2u: goto L_80794F2;
    case 0x80794F4u: goto L_80794F4;
    default: goto bad;
    }
L_80794CC: cyc -= 2; CMP(r1, 0x0u);
L_80794CE: cyc -= 2; if (fz) goto L_80794D6;
L_80794D0: cyc -= 2; r4 = 0xB4u; NZ(r4);
L_80794D2: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_80794D4: cyc -= 2; { pc = 0x8079504u; goto out; }
L_80794D6: cyc -= 2; r0 = rd8(r3 + 4);
L_80794D8: cyc -= 2; CMP(r0, 0x0u);
L_80794DA: cyc -= 2; if (!fz) { pc = 0x8079540u; goto out; }
L_80794DC: cyc -= 2; r0 = ldr32(r3 + 48);
L_80794DE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80794E0: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80794E2: cyc -= 2; r0 &= r1; NZ(r0);
L_80794E4: cyc -= 2; CMP(r0, 0x0u);
L_80794E6: cyc -= 2; if (fz) { pc = 0x8079500u; goto out; }
L_80794E8: cyc -= 2; r0 = 0x3000B80u;
L_80794EA: cyc -= 2; ADDS(r0, r0, 0x63u);
L_80794EC: cyc -= 2; r0 = rd8(r0 + 0);
L_80794EE: cyc -= 2; CMP(r0, 0x0u);
L_80794F0: cyc -= 2; if (!fz) { pc = 0x8079540u; goto out; }
L_80794F2: cyc -= 2; r4 = 0x604u;
L_80794F4: cyc -= 2; { pc = 0x8079504u; goto out; }
    pc = 0x80794F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6354(void)
{
    REGS();
    switch (pc) {
    case 0x8079500u: goto L_8079500;
    case 0x8079502u: goto L_8079502;
    case 0x8079504u: goto L_8079504;
    case 0x8079506u: goto L_8079506;
    case 0x8079508u: goto L_8079508;
    case 0x807950Au: goto L_807950A;
    case 0x807950Cu: goto L_807950C;
    case 0x807950Eu: goto L_807950E;
    case 0x8079510u: goto L_8079510;
    case 0x8079512u: goto L_8079512;
    case 0x8079514u: goto L_8079514;
    case 0x8079516u: goto L_8079516;
    case 0x8079518u: goto L_8079518;
    case 0x807951Au: goto L_807951A;
    case 0x807951Cu: goto L_807951C;
    case 0x807951Eu: goto L_807951E;
    case 0x8079520u: goto L_8079520;
    case 0x8079522u: goto L_8079522;
    case 0x8079524u: goto L_8079524;
    case 0x8079526u: goto L_8079526;
    case 0x8079528u: goto L_8079528;
    case 0x807952Au: goto L_807952A;
    case 0x807952Cu: goto L_807952C;
    case 0x807952Eu: goto L_807952E;
    case 0x8079530u: goto L_8079530;
    case 0x8079532u: goto L_8079532;
    case 0x8079534u: goto L_8079534;
    case 0x8079536u: goto L_8079536;
    case 0x8079538u: goto L_8079538;
    case 0x807953Au: goto L_807953A;
    case 0x807953Cu: goto L_807953C;
    case 0x807953Eu: goto L_807953E;
    case 0x8079540u: goto L_8079540;
    default: goto bad;
    }
L_8079500: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8079502: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8079504: cyc -= 2; r1 = r12;
L_8079506: cyc -= 2; w16(r1 + 8, r4);
L_8079508: cyc -= 2; r0 = rd8(r1 + 5);
L_807950A: cyc -= 2; CMP(r0, 0x0u);
L_807950C: cyc -= 2; if (!fz) goto L_807953C;
L_807950E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8079510: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8079512: cyc -= 2; r1 = 0x3000B80u;
L_8079514: cyc -= 2; r0 = rd8(r1 + 15);
L_8079516: cyc -= 2; CMP(r0, r3);
L_8079518: cyc -= 2; if (!fc || fz) goto L_807951C;
L_807951A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807951C: cyc -= 2; ADDS(r1, r1, 0x1Cu);
L_807951E: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8079520: cyc -= 2; CMP(r2, 0x3u);
L_8079522: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8079514u; goto out; } goto L_8079514; }
L_8079524: cyc -= 2; r2 = r12;
L_8079526: cyc -= 2; r0 = rd8(r2 + 14);
L_8079528: cyc -= 2; CMP(r0, r3);
L_807952A: cyc -= 2; if (!fc) goto L_8079540;
L_807952C: cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807952E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8079530: cyc -= 2; r3 = rd8(r2 + 0);
L_8079532: cyc -= 2; CMP(r0, r3);
L_8079534: cyc -= 2; if (!fz) goto L_807953C;
L_8079536: cyc -= 2; r0 = 0x3001160u;
L_8079538: cyc -= 2; r14 = 0x800353Cu;
L_807953A: cyc -= 2; { u32 t = r14 + 3604; r14 = 0x807953Du; pc = t & ~1u; goto out; }
L_807953C: cyc -= 2; r0 = 0x3003F80u;
L_807953E: cyc -= 2; w8(r0 + 0, r4);
L_8079540: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079542u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6355(void)
{
    REGS();
    switch (pc) {
    case 0x8079550u: goto L_8079550;
    case 0x8079552u: goto L_8079552;
    case 0x8079554u: goto L_8079554;
    case 0x8079556u: goto L_8079556;
    case 0x8079558u: goto L_8079558;
    case 0x807955Au: goto L_807955A;
    case 0x807955Cu: goto L_807955C;
    case 0x807955Eu: goto L_807955E;
    case 0x8079560u: goto L_8079560;
    case 0x8079562u: goto L_8079562;
    case 0x8079564u: goto L_8079564;
    case 0x8079566u: goto L_8079566;
    case 0x8079568u: goto L_8079568;
    case 0x807956Au: goto L_807956A;
    case 0x807956Cu: goto L_807956C;
    case 0x807956Eu: goto L_807956E;
    case 0x8079570u: goto L_8079570;
    case 0x8079572u: goto L_8079572;
    case 0x8079574u: goto L_8079574;
    case 0x8079576u: goto L_8079576;
    case 0x8079578u: goto L_8079578;
    case 0x807957Au: goto L_807957A;
    case 0x807957Cu: goto L_807957C;
    case 0x807957Eu: goto L_807957E;
    case 0x8079580u: goto L_8079580;
    case 0x8079582u: goto L_8079582;
    case 0x8079584u: goto L_8079584;
    case 0x8079586u: goto L_8079586;
    case 0x8079588u: goto L_8079588;
    default: goto bad;
    }
L_8079550: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8079552: cyc -= 2; r2 = 0x3001160u;
L_8079554: cyc -= 2; r0 = rd8(r2 + 12);
L_8079556: cyc -= 2; CMP(r0, 0xAu);
L_8079558: cyc -= 2; if (fz) { pc = 0x8079600u; goto out; }
L_807955A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807955C: cyc -= 2; ADDS(r0, r0, 0x45u);
L_807955E: cyc -= 2; r3 = rd8(r0 + 0);
L_8079560: cyc -= 2; CMP(r3, 0x0u);
L_8079562: cyc -= 2; if (!fz) { pc = 0x8079600u; goto out; }
L_8079564: cyc -= 2; r4 = 0x3003F80u;
L_8079566: cyc -= 2; r1 = ldr32(r4 + 48);
L_8079568: cyc -= 2; r0 = 0xFEFFFFFFu;
L_807956A: cyc -= 2; r1 &= r0; NZ(r1);
L_807956C: cyc -= 2; w32(r4 + 48, r1);
L_807956E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8079570: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8079572: cyc -= 2; w8(r0 + 0, r3);
L_8079574: cyc -= 2; r0 = rd8(r4 + 7);
L_8079576: cyc -= 2; CMP(r0, 0x0u);
L_8079578: cyc -= 2; if (!fz) { pc = 0x8079600u; goto out; }
L_807957A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807957C: cyc -= 2; ADDS(r0, r0, 0x26u);
L_807957E: cyc -= 2; r0 = rd8(r0 + 0);
L_8079580: cyc -= 2; CMP(r0, 0x0u);
L_8079582: cyc -= 2; if (fz) { pc = 0x8079598u; goto out; }
L_8079584: cyc -= 2; r14 = 0x8078588u;
L_8079586: cyc -= 2; { u32 t = r14 + 2300; r14 = 0x8079589u; pc = t & ~1u; goto out; }
L_8079588: cyc -= 2; { pc = 0x80795ECu; goto out; }
    pc = 0x807958Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6356(void)
{
    REGS();
    switch (pc) {
    case 0x8079598u: goto L_8079598;
    case 0x807959Au: goto L_807959A;
    case 0x807959Cu: goto L_807959C;
    case 0x807959Eu: goto L_807959E;
    case 0x80795A0u: goto L_80795A0;
    case 0x80795A2u: goto L_80795A2;
    case 0x80795A4u: goto L_80795A4;
    case 0x80795A6u: goto L_80795A6;
    case 0x80795A8u: goto L_80795A8;
    case 0x80795AAu: goto L_80795AA;
    case 0x80795ACu: goto L_80795AC;
    case 0x80795AEu: goto L_80795AE;
    case 0x80795B0u: goto L_80795B0;
    case 0x80795B2u: goto L_80795B2;
    case 0x80795B4u: goto L_80795B4;
    case 0x80795B6u: goto L_80795B6;
    case 0x80795B8u: goto L_80795B8;
    case 0x80795BAu: goto L_80795BA;
    case 0x80795BCu: goto L_80795BC;
    case 0x80795BEu: goto L_80795BE;
    case 0x80795C0u: goto L_80795C0;
    case 0x80795C2u: goto L_80795C2;
    case 0x80795C4u: goto L_80795C4;
    case 0x80795C6u: goto L_80795C6;
    case 0x80795C8u: goto L_80795C8;
    case 0x80795CAu: goto L_80795CA;
    case 0x80795CCu: goto L_80795CC;
    case 0x80795CEu: goto L_80795CE;
    case 0x80795D0u: goto L_80795D0;
    case 0x80795D2u: goto L_80795D2;
    case 0x80795D4u: goto L_80795D4;
    case 0x80795D6u: goto L_80795D6;
    case 0x80795D8u: goto L_80795D8;
    case 0x80795DAu: goto L_80795DA;
    case 0x80795DCu: goto L_80795DC;
    case 0x80795DEu: goto L_80795DE;
    case 0x80795E0u: goto L_80795E0;
    case 0x80795E2u: goto L_80795E2;
    case 0x80795E4u: goto L_80795E4;
    case 0x80795E6u: goto L_80795E6;
    case 0x80795E8u: goto L_80795E8;
    case 0x80795EAu: goto L_80795EA;
    case 0x80795ECu: goto L_80795EC;
    case 0x80795EEu: goto L_80795EE;
    case 0x80795F0u: goto L_80795F0;
    case 0x80795F2u: goto L_80795F2;
    case 0x80795F4u: goto L_80795F4;
    case 0x80795F6u: goto L_80795F6;
    case 0x80795F8u: goto L_80795F8;
    default: goto bad;
    }
L_8079598: cyc -= 2; r0 = rd8(r4 + 20);
L_807959A: cyc -= 2; CMP(r0, 0x0u);
L_807959C: cyc -= 2; if (!fz) goto L_80795EC;
L_807959E: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80795A0: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
L_80795A2: cyc -= 2; r3 &= r1; NZ(r3);
L_80795A4: cyc -= 2; CMP(r3, 0x0u);
L_80795A6: cyc -= 2; if (!fz) goto L_80795EC;
L_80795A8: cyc -= 2; r5 = 0x36u; NZ(r5);
L_80795AA: cyc -= 2; r0 = ldrsh(r2 + r5);
L_80795AC: cyc -= 2; CMP(r0, 0x0u);
L_80795AE: cyc -= 2; if (fn == fv) goto L_80795D2;
L_80795B0: cyc -= 2; r0 = ldr32(r2 + 32);
L_80795B2: cyc -= 2; CMP(r0, 0x0u);
L_80795B4: cyc -= 2; if (fz || fn != fv) goto L_80795B8;
L_80795B6: cyc -= 2; w32(r2 + 32, r3);
L_80795B8: cyc -= 2; r1 = rd8(r4 + 2);
L_80795BA: cyc -= 2; r3 = 0x41u; NZ(r3);
L_80795BC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80795BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80795C0: cyc -= 2; CMP(r0, 0x0u);
L_80795C2: cyc -= 2; if (!fz) { pc = 0x8079600u; goto out; }
L_80795C4: cyc -= 2; w8(r4 + 2, r3);
L_80795C6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80795C8: cyc -= 2; w8(r2 + 21, r0);
L_80795CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80795CC: cyc -= 2; SUBS(r0, 0u, r0);
L_80795CE: cyc -= 2; w8(r4 + 13, r0);
L_80795D0: cyc -= 2; { pc = 0x8079600u; goto out; }
L_80795D2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80795D4: cyc -= 2; r1 &= r0; NZ(r1);
L_80795D6: cyc -= 2; CMP(r1, 0x0u);
L_80795D8: cyc -= 2; if (!fz) goto L_80795EC;
L_80795DA: cyc -= 2; r14 = 0x80795DEu;
L_80795DC: cyc -= 2; { u32 t = r14 + 406; r14 = 0x80795DFu; pc = t & ~1u; goto out; }
L_80795DE: cyc -= 2; CMP(r0, 0x0u);
L_80795E0: cyc -= 2; if (!fz) goto L_80795EC;
L_80795E2: cyc -= 2; r0 = rd8(r4 + 10);
L_80795E4: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80795E6: cyc -= 2; r0 |= r1; NZ(r0);
L_80795E8: cyc -= 2; w8(r4 + 10, r0);
L_80795EA: cyc -= 2; { pc = 0x8079600u; goto out; }
L_80795EC: cyc -= 2; r2 = 0x3001160u;
L_80795EE: cyc -= 2; r1 = rd8(r2 + 16);
L_80795F0: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80795F2: cyc -= 2; r0 &= r1; NZ(r0);
L_80795F4: cyc -= 2; w8(r2 + 16, r0);
L_80795F6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80795F8: cyc -= 2; { pc = 0x8079602u; goto out; }
    pc = 0x80795FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6357(void)
{
    REGS();
    switch (pc) {
    case 0x8079600u: goto L_8079600;
    case 0x8079602u: goto L_8079602;
    case 0x8079604u: goto L_8079604;
    case 0x8079606u: goto L_8079606;
    case 0x8079608u: goto L_8079608;
    case 0x807960Au: goto L_807960A;
    case 0x807960Cu: goto L_807960C;
    case 0x807960Eu: goto L_807960E;
    case 0x8079610u: goto L_8079610;
    case 0x8079612u: goto L_8079612;
    case 0x8079614u: goto L_8079614;
    case 0x8079616u: goto L_8079616;
    case 0x8079618u: goto L_8079618;
    case 0x807961Au: goto L_807961A;
    case 0x807961Cu: goto L_807961C;
    case 0x807961Eu: goto L_807961E;
    case 0x8079620u: goto L_8079620;
    case 0x8079622u: goto L_8079622;
    case 0x8079624u: goto L_8079624;
    case 0x8079626u: goto L_8079626;
    case 0x8079628u: goto L_8079628;
    case 0x807962Au: goto L_807962A;
    case 0x807962Cu: goto L_807962C;
    case 0x807962Eu: goto L_807962E;
    case 0x8079630u: goto L_8079630;
    case 0x8079632u: goto L_8079632;
    case 0x8079634u: goto L_8079634;
    case 0x8079636u: goto L_8079636;
    case 0x8079638u: goto L_8079638;
    case 0x807963Au: goto L_807963A;
    case 0x807963Cu: goto L_807963C;
    case 0x807963Eu: goto L_807963E;
    case 0x8079640u: goto L_8079640;
    case 0x8079642u: goto L_8079642;
    case 0x8079644u: goto L_8079644;
    case 0x8079646u: goto L_8079646;
    case 0x8079648u: goto L_8079648;
    case 0x807964Au: goto L_807964A;
    case 0x807964Cu: goto L_807964C;
    case 0x807964Eu: goto L_807964E;
    case 0x8079650u: goto L_8079650;
    case 0x8079652u: goto L_8079652;
    case 0x8079654u: goto L_8079654;
    case 0x8079656u: goto L_8079656;
    default: goto bad;
    }
L_8079600: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8079602: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8079604: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8079606: cyc -= 2; r4 = 0x3001160u;
L_8079608: cyc -= 2; r1 = ldr32(r4 + 44);
L_807960A: cyc -= 2; w32(r0 + 44, r1);
L_807960C: cyc -= 2; r1 = ldr32(r4 + 48);
L_807960E: cyc -= 2; w32(r0 + 48, r1);
L_8079610: cyc -= 2; r1 = ldr32(r4 + 52);
L_8079612: cyc -= 2; w32(r0 + 52, r1);
L_8079614: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8079616: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8079618: cyc -= 2; r2 = rd8(r1 + 0);
L_807961A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807961C: cyc -= 2; ADDS(r1, r1, 0x38u);
L_807961E: cyc -= 2; w8(r1 + 0, r2);
L_8079620: cyc -= 2; r3 = rd8(r4 + 25);
L_8079622: cyc -= 2; { u32 v = r3; fc = (v >> 5) & 1; r3 = v >> 6; NZ(r3); }
L_8079624: cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
L_8079626: cyc -= 2; r5 = rd8(r0 + 25);
L_8079628: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_807962A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807962C: cyc -= 2; r1 &= r5; NZ(r1);
L_807962E: cyc -= 2; r1 |= r3; NZ(r1);
L_8079630: cyc -= 2; w8(r0 + 25, r1);
L_8079632: cyc -= 2; r1 = rd8(r4 + 27);
L_8079634: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_8079636: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8079638: cyc -= 2; r3 = rd8(r0 + 27);
L_807963A: cyc -= 2; r2 &= r3; NZ(r2);
L_807963C: cyc -= 2; r2 |= r1; NZ(r2);
L_807963E: cyc -= 2; w8(r0 + 27, r2);
L_8079640: cyc -= 2; ADDS(r4, r4, 0x29u);
L_8079642: cyc -= 2; r2 = rd8(r4 + 0);
L_8079644: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v << 29; NZ(r2); }
L_8079646: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8079648: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v >> 29; NZ(r2); }
L_807964A: cyc -= 2; r3 = rd8(r0 + 0);
L_807964C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807964E: cyc -= 2; SUBS(r1, 0u, r1);
L_8079650: cyc -= 2; r1 &= r3; NZ(r1);
L_8079652: cyc -= 2; r1 |= r2; NZ(r1);
L_8079654: cyc -= 2; w8(r0 + 0, r1);
L_8079656: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079658u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6358(void)
{
    REGS();
    switch (pc) {
    case 0x807965Cu: goto L_807965C;
    case 0x807965Eu: goto L_807965E;
    case 0x8079660u: goto L_8079660;
    case 0x8079662u: goto L_8079662;
    case 0x8079664u: goto L_8079664;
    case 0x8079666u: goto L_8079666;
    case 0x8079668u: goto L_8079668;
    case 0x807966Au: goto L_807966A;
    case 0x807966Cu: goto L_807966C;
    case 0x807966Eu: goto L_807966E;
    case 0x8079670u: goto L_8079670;
    case 0x8079672u: goto L_8079672;
    case 0x8079674u: goto L_8079674;
    case 0x8079676u: goto L_8079676;
    case 0x8079678u: goto L_8079678;
    case 0x807967Au: goto L_807967A;
    case 0x807967Cu: goto L_807967C;
    case 0x807967Eu: goto L_807967E;
    case 0x8079680u: goto L_8079680;
    case 0x8079682u: goto L_8079682;
    case 0x8079684u: goto L_8079684;
    case 0x8079686u: goto L_8079686;
    case 0x8079688u: goto L_8079688;
    case 0x807968Au: goto L_807968A;
    case 0x807968Cu: goto L_807968C;
    case 0x807968Eu: goto L_807968E;
    case 0x8079690u: goto L_8079690;
    case 0x8079692u: goto L_8079692;
    default: goto bad;
    }
L_807965C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807965E: cyc -= 2; r7 = r8_;
L_8079660: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8079662: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8079664: cyc -= 2; r0 = 0x3003F80u;
L_8079666: cyc -= 2; r1 = rd8(r0 + 20);
L_8079668: cyc -= 2; ADDS(r7, r0, 0x0u);
L_807966A: cyc -= 2; CMP(r1, 0x0u);
L_807966C: cyc -= 2; if (fz) goto L_8079670;
L_807966E: cyc -= 2; { pc = 0x807976Cu; goto out; }
L_8079670: cyc -= 2; r1 = ldr32(r7 + 48);
L_8079672: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8079674: cyc -= 2; r0 &= r1; NZ(r0);
L_8079676: cyc -= 2; CMP(r0, 0x0u);
L_8079678: cyc -= 2; if (!fz) { pc = 0x807976Cu; goto out; }
L_807967A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807967C: cyc -= 2; r1 &= r0; NZ(r1);
L_807967E: cyc -= 2; CMP(r1, 0x0u);
L_8079680: cyc -= 2; if (!fz) { pc = 0x8079762u; goto out; }
L_8079682: cyc -= 2; r0 = rd8(r7 + 19);
L_8079684: cyc -= 2; SUBS(r0, r0, 0xDu);
L_8079686: cyc -= 2; CMP(r0, 0x1Du);
L_8079688: cyc -= 2; if (fc && !fz) { pc = 0x8079714u; goto out; }
L_807968A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807968C: cyc -= 2; r1 = 0x807969Cu;
L_807968E: cyc -= 2; ADDS(r0, r0, r1);
L_8079690: cyc -= 2; r0 = ldr32(r0 + 0);
L_8079692: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8079694u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6359(void)
{
    REGS();
    switch (pc) {
    case 0x8079714u: goto L_8079714;
    case 0x8079716u: goto L_8079716;
    case 0x8079718u: goto L_8079718;
    case 0x807971Au: goto L_807971A;
    case 0x807971Cu: goto L_807971C;
    case 0x807971Eu: goto L_807971E;
    case 0x8079720u: goto L_8079720;
    case 0x8079722u: goto L_8079722;
    case 0x8079724u: goto L_8079724;
    case 0x8079726u: goto L_8079726;
    case 0x8079728u: goto L_8079728;
    case 0x807972Au: goto L_807972A;
    case 0x807972Cu: goto L_807972C;
    case 0x807972Eu: goto L_807972E;
    case 0x8079730u: goto L_8079730;
    case 0x8079732u: goto L_8079732;
    case 0x8079734u: goto L_8079734;
    case 0x8079736u: goto L_8079736;
    case 0x8079738u: goto L_8079738;
    case 0x807973Au: goto L_807973A;
    case 0x807973Cu: goto L_807973C;
    case 0x807973Eu: goto L_807973E;
    case 0x8079740u: goto L_8079740;
    case 0x8079742u: goto L_8079742;
    case 0x8079744u: goto L_8079744;
    case 0x8079746u: goto L_8079746;
    case 0x8079748u: goto L_8079748;
    case 0x807974Au: goto L_807974A;
    case 0x807974Cu: goto L_807974C;
    case 0x807974Eu: goto L_807974E;
    case 0x8079750u: goto L_8079750;
    case 0x8079752u: goto L_8079752;
    case 0x8079754u: goto L_8079754;
    case 0x8079756u: goto L_8079756;
    case 0x8079758u: goto L_8079758;
    case 0x807975Au: goto L_807975A;
    case 0x807975Cu: goto L_807975C;
    case 0x807975Eu: goto L_807975E;
    case 0x8079760u: goto L_8079760;
    case 0x8079762u: goto L_8079762;
    case 0x8079764u: goto L_8079764;
    default: goto bad;
    }
L_8079714: cyc -= 2; r8_ = r7;
L_8079716: cyc -= 2; r0 = r8_;
L_8079718: cyc -= 2; r4 = rd8(r0 + 18);
L_807971A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807971C: cyc -= 2; SUBS(r2, 0u, r2);
L_807971E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8079720: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8079722: cyc -= 2; r14 = 0x7FFF726u;
L_8079724: cyc -= 2; { u32 t = r14 + 3030; r14 = 0x8079727u; pc = t & ~1u; goto out; }
L_8079726: cyc -= 2; r5 = 0x8007D44u;
L_8079728: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807972A: cyc -= 2; r14 = 0x800772Eu;
L_807972C: cyc -= 2; { u32 t = r14 + 1856; r14 = 0x807972Fu; pc = t & ~1u; goto out; }
L_807972E: cyc -= 2; CMP(r4, r0);
L_8079730: cyc -= 2; if (!fz) { pc = 0x807976Cu; goto out; }
L_8079732: cyc -= 2; r0 = r8_;
L_8079734: cyc -= 2; r4 = rd8(r0 + 18);
L_8079736: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8079738: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807973A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807973C: cyc -= 2; r14 = 0x7FFF740u;
L_807973E: cyc -= 2; { u32 t = r14 + 3004; r14 = 0x8079741u; pc = t & ~1u; goto out; }
L_8079740: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8079742: cyc -= 2; r14 = 0x8007746u;
L_8079744: cyc -= 2; { u32 t = r14 + 1832; r14 = 0x8079747u; pc = t & ~1u; goto out; }
L_8079746: cyc -= 2; CMP(r4, r0);
L_8079748: cyc -= 2; if (!fz) { pc = 0x807976Cu; goto out; }
L_807974A: cyc -= 2; r4 = rd8(r7 + 18);
L_807974C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807974E: cyc -= 2; SUBS(r1, 0u, r1);
L_8079750: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8079752: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8079754: cyc -= 2; r14 = 0x7FFF758u;
L_8079756: cyc -= 2; { u32 t = r14 + 2980; r14 = 0x8079759u; pc = t & ~1u; goto out; }
L_8079758: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807975A: cyc -= 2; r14 = 0x800775Eu;
L_807975C: cyc -= 2; { u32 t = r14 + 1808; r14 = 0x807975Fu; pc = t & ~1u; goto out; }
L_807975E: cyc -= 2; CMP(r4, r0);
L_8079760: cyc -= 2; if (!fz) { pc = 0x807976Cu; goto out; }
L_8079762: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8079764: cyc -= 2; { pc = 0x807976Eu; goto out; }
    pc = 0x8079766u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6360(void)
{
    REGS();
    switch (pc) {
    case 0x807976Cu: goto L_807976C;
    case 0x807976Eu: goto L_807976E;
    case 0x8079770u: goto L_8079770;
    case 0x8079772u: goto L_8079772;
    case 0x8079774u: goto L_8079774;
    case 0x8079776u: goto L_8079776;
    case 0x8079778u: goto L_8079778;
    case 0x807977Au: goto L_807977A;
    case 0x807977Cu: goto L_807977C;
    case 0x807977Eu: goto L_807977E;
    case 0x8079780u: goto L_8079780;
    case 0x8079782u: goto L_8079782;
    case 0x8079784u: goto L_8079784;
    case 0x8079786u: goto L_8079786;
    case 0x8079788u: goto L_8079788;
    case 0x807978Au: goto L_807978A;
    case 0x807978Cu: goto L_807978C;
    case 0x807978Eu: goto L_807978E;
    case 0x8079790u: goto L_8079790;
    case 0x8079792u: goto L_8079792;
    case 0x8079794u: goto L_8079794;
    case 0x8079796u: goto L_8079796;
    case 0x8079798u: goto L_8079798;
    case 0x807979Au: goto L_807979A;
    case 0x807979Cu: goto L_807979C;
    case 0x807979Eu: goto L_807979E;
    case 0x80797A0u: goto L_80797A0;
    default: goto bad;
    }
L_807976C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807976E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8079770: cyc -= 2; r8_ = r3;
L_8079772: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8079774: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8079776: cyc -= 2; r4 = 0x3001160u;
L_8079778: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807977A: cyc -= 2; r14 = 0x807877Eu;
L_807977C: cyc -= 2; { u32 t = r14 + 3806; r14 = 0x807977Fu; pc = t & ~1u; goto out; }
L_807977E: cyc -= 2; CMP(r0, 0x0u);
L_8079780: cyc -= 2; if (fz) goto L_807979E;
L_8079782: cyc -= 2; r14 = 0x8008786u;
L_8079784: cyc -= 2; { u32 t = r14 + 1076; r14 = 0x8079787u; pc = t & ~1u; goto out; }
L_8079786: cyc -= 2; CMP(r0, 0x0u);
L_8079788: cyc -= 2; if (!fz) { pc = 0x80797ACu; goto out; }
L_807978A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807978C: cyc -= 2; r14 = 0x7FFF790u;
L_807978E: cyc -= 2; { u32 t = r14 + 2928; r14 = 0x8079791u; pc = t & ~1u; goto out; }
L_8079790: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8079792: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8079794: cyc -= 2; r1 = 0x811B9B0u;
L_8079796: cyc -= 2; r14 = 0x800779Au;
L_8079798: cyc -= 2; { u32 t = r14 + 1748; r14 = 0x807979Bu; pc = t & ~1u; goto out; }
L_807979A: cyc -= 2; CMP(r0, 0x0u);
L_807979C: cyc -= 2; if (!fz) { pc = 0x80797ACu; goto out; }
L_807979E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80797A0: cyc -= 2; { pc = 0x80797AEu; goto out; }
    pc = 0x80797A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6361(void)
{
    REGS();
    switch (pc) {
    case 0x80797ACu: goto L_80797AC;
    case 0x80797AEu: goto L_80797AE;
    case 0x80797B0u: goto L_80797B0;
    case 0x80797B2u: goto L_80797B2;
    case 0x80797B4u: goto L_80797B4;
    case 0x80797B6u: goto L_80797B6;
    case 0x80797B8u: goto L_80797B8;
    case 0x80797BAu: goto L_80797BA;
    case 0x80797BCu: goto L_80797BC;
    case 0x80797BEu: goto L_80797BE;
    case 0x80797C0u: goto L_80797C0;
    case 0x80797C2u: goto L_80797C2;
    case 0x80797C4u: goto L_80797C4;
    case 0x80797C6u: goto L_80797C6;
    case 0x80797C8u: goto L_80797C8;
    case 0x80797CAu: goto L_80797CA;
    case 0x80797CCu: goto L_80797CC;
    case 0x80797CEu: goto L_80797CE;
    case 0x80797D0u: goto L_80797D0;
    case 0x80797D2u: goto L_80797D2;
    case 0x80797D4u: goto L_80797D4;
    case 0x80797D6u: goto L_80797D6;
    case 0x80797D8u: goto L_80797D8;
    case 0x80797DAu: goto L_80797DA;
    case 0x80797DCu: goto L_80797DC;
    case 0x80797DEu: goto L_80797DE;
    case 0x80797E0u: goto L_80797E0;
    case 0x80797E2u: goto L_80797E2;
    case 0x80797E4u: goto L_80797E4;
    case 0x80797E6u: goto L_80797E6;
    case 0x80797E8u: goto L_80797E8;
    case 0x80797EAu: goto L_80797EA;
    default: goto bad;
    }
L_80797AC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80797AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80797B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80797B2: cyc -= 2; r3 = 0x3001160u;
L_80797B4: cyc -= 2; r0 = rd8(r3 + 12);
L_80797B6: cyc -= 2; CMP(r0, 0x1u);
L_80797B8: cyc -= 2; if (fz) goto L_80797BE;
L_80797BA: cyc -= 2; CMP(r0, 0x18u);
L_80797BC: cyc -= 2; if (!fz) goto L_80797EA;
L_80797BE: cyc -= 2; r2 = 0x3003F80u;
L_80797C0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80797C2: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80797C4: cyc -= 2; r0 = 0x9Cu; NZ(r0);
L_80797C6: cyc -= 2; w8(r1 + 0, r0);
L_80797C8: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80797CA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80797CC: cyc -= 2; w8(r1 + 0, r0);
L_80797CE: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80797D0: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80797D2: cyc -= 2; w8(r1 + 0, r0);
L_80797D4: cyc -= 2; r0 = 0xEu; NZ(r0);
L_80797D6: cyc -= 2; w8(r2 + 12, r0);
L_80797D8: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80797DA: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80797DC: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_80797DE: cyc -= 2; w8(r1 + 0, r0);
L_80797E0: cyc -= 2; r14 = 0x80767E4u;
L_80797E2: cyc -= 2; { u32 t = r14 + 3432; r14 = 0x80797E5u; pc = t & ~1u; goto out; }
L_80797E4: cyc -= 2; r0 = 0x193u;
L_80797E6: cyc -= 2; r14 = 0x80A27EAu;
L_80797E8: cyc -= 2; { u32 t = r14 + 662; r14 = 0x80797EBu; pc = t & ~1u; goto out; }
L_80797EA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80797ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6362(void)
{
    REGS();
    switch (pc) {
    case 0x80797F8u: goto L_80797F8;
    case 0x80797FAu: goto L_80797FA;
    case 0x80797FCu: goto L_80797FC;
    case 0x80797FEu: goto L_80797FE;
    case 0x8079800u: goto L_8079800;
    case 0x8079802u: goto L_8079802;
    case 0x8079804u: goto L_8079804;
    case 0x8079806u: goto L_8079806;
    case 0x8079808u: goto L_8079808;
    case 0x807980Au: goto L_807980A;
    case 0x807980Cu: goto L_807980C;
    case 0x807980Eu: goto L_807980E;
    case 0x8079810u: goto L_8079810;
    case 0x8079812u: goto L_8079812;
    case 0x8079814u: goto L_8079814;
    case 0x8079816u: goto L_8079816;
    case 0x8079818u: goto L_8079818;
    case 0x807981Au: goto L_807981A;
    case 0x807981Cu: goto L_807981C;
    case 0x807981Eu: goto L_807981E;
    case 0x8079820u: goto L_8079820;
    case 0x8079822u: goto L_8079822;
    case 0x8079824u: goto L_8079824;
    default: goto bad;
    }
L_80797F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80797FA: cyc -= 2; r0 = 0x3001160u;
L_80797FC: cyc -= 2; r0 = rd8(r0 + 12);
L_80797FE: cyc -= 2; CMP(r0, 0x1u);
L_8079800: cyc -= 2; if (!fz) goto L_8079824;
L_8079802: cyc -= 2; r3 = 0x3003F80u;
L_8079804: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8079806: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8079808: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807980A: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_807980C: cyc -= 2; w8(r1 + 0, r0);
L_807980E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8079810: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8079812: cyc -= 2; w8(r1 + 0, r0);
L_8079814: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8079816: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_8079818: cyc -= 2; w8(r0 + 0, r2);
L_807981A: cyc -= 2; r0 = 0xEu; NZ(r0);
L_807981C: cyc -= 2; w8(r3 + 12, r0);
L_807981E: cyc -= 2; r0 = 0x193u;
L_8079820: cyc -= 2; r14 = 0x80A2824u;
L_8079822: cyc -= 2; { u32 t = r14 + 604; r14 = 0x8079825u; pc = t & ~1u; goto out; }
L_8079824: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079826u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6363(void)
{
    REGS();
    switch (pc) {
    case 0x8079834u: goto L_8079834;
    case 0x8079836u: goto L_8079836;
    case 0x8079838u: goto L_8079838;
    case 0x807983Au: goto L_807983A;
    case 0x807983Cu: goto L_807983C;
    case 0x807983Eu: goto L_807983E;
    case 0x8079840u: goto L_8079840;
    case 0x8079842u: goto L_8079842;
    case 0x8079844u: goto L_8079844;
    case 0x8079846u: goto L_8079846;
    case 0x8079848u: goto L_8079848;
    case 0x807984Au: goto L_807984A;
    case 0x807984Cu: goto L_807984C;
    case 0x807984Eu: goto L_807984E;
    case 0x8079850u: goto L_8079850;
    case 0x8079852u: goto L_8079852;
    case 0x8079854u: goto L_8079854;
    case 0x8079856u: goto L_8079856;
    case 0x8079858u: goto L_8079858;
    case 0x807985Au: goto L_807985A;
    case 0x807985Cu: goto L_807985C;
    case 0x807985Eu: goto L_807985E;
    case 0x8079860u: goto L_8079860;
    case 0x8079862u: goto L_8079862;
    case 0x8079864u: goto L_8079864;
    case 0x8079866u: goto L_8079866;
    case 0x8079868u: goto L_8079868;
    case 0x807986Au: goto L_807986A;
    case 0x807986Cu: goto L_807986C;
    case 0x807986Eu: goto L_807986E;
    case 0x8079870u: goto L_8079870;
    case 0x8079872u: goto L_8079872;
    case 0x8079874u: goto L_8079874;
    case 0x8079876u: goto L_8079876;
    case 0x8079878u: goto L_8079878;
    default: goto bad;
    }
L_8079834: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8079836: cyc -= 2; r0 = 0x3001160u;
L_8079838: cyc -= 2; r2 = ldr16(r0 + 36);
L_807983A: cyc -= 2; r3 = 0x24u; NZ(r3);
L_807983C: cyc -= 2; r1 = ldrsh(r0 + r3);
L_807983E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8079840: cyc -= 2; CMP(r1, 0x0u);
L_8079842: cyc -= 2; if (fz) goto L_807985A;
L_8079844: cyc -= 2; r0 = 0x3003F80u;
L_8079846: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8079848: cyc -= 2; r0 = ldr16(r0 + 0);
L_807984A: cyc -= 2; ADDS(r0, r2, r0);
L_807984C: cyc -= 2; w16(r4 + 36, r0);
L_807984E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8079850: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_8079852: cyc -= 2; CMP(r0, 0x1Fu);
L_8079854: cyc -= 2; if (!fz && fn == fv) goto L_807985A;
L_8079856: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8079858: cyc -= 2; w16(r4 + 36, r0);
L_807985A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807985C: cyc -= 2; r1 = rd8(r2 + 21);
L_807985E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8079860: cyc -= 2; r0 &= r1; NZ(r0);
L_8079862: cyc -= 2; CMP(r0, 0x0u);
L_8079864: cyc -= 2; if (!fz) goto L_807986C;
L_8079866: cyc -= 2; r0 = rd8(r2 + 21);
L_8079868: cyc -= 2; r14 = 0x807986Cu;
L_807986A: cyc -= 2; { u32 t = r14 + 80; r14 = 0x807986Du; pc = t & ~1u; goto out; }
L_807986C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807986E: cyc -= 2; r14 = 0x8007872u;
L_8079870: cyc -= 2; { u32 t = r14 + 3490; r14 = 0x8079873u; pc = t & ~1u; goto out; }
L_8079872: cyc -= 2; r0 = rd8(r4 + 21);
L_8079874: cyc -= 2; r14 = 0x8079878u;
L_8079876: cyc -= 2; { u32 t = r14 + 1900; r14 = 0x8079879u; pc = t & ~1u; goto out; }
L_8079878: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807987Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6364(void)
{
    REGS();
    switch (pc) {
    case 0x8079884u: goto L_8079884;
    case 0x8079886u: goto L_8079886;
    case 0x8079888u: goto L_8079888;
    case 0x807988Au: goto L_807988A;
    case 0x807988Cu: goto L_807988C;
    case 0x807988Eu: goto L_807988E;
    case 0x8079890u: goto L_8079890;
    case 0x8079892u: goto L_8079892;
    case 0x8079894u: goto L_8079894;
    case 0x8079896u: goto L_8079896;
    case 0x8079898u: goto L_8079898;
    case 0x807989Au: goto L_807989A;
    case 0x807989Cu: goto L_807989C;
    case 0x807989Eu: goto L_807989E;
    case 0x80798A0u: goto L_80798A0;
    case 0x80798A2u: goto L_80798A2;
    case 0x80798A4u: goto L_80798A4;
    case 0x80798A6u: goto L_80798A6;
    case 0x80798A8u: goto L_80798A8;
    case 0x80798AAu: goto L_80798AA;
    case 0x80798ACu: goto L_80798AC;
    case 0x80798AEu: goto L_80798AE;
    case 0x80798B0u: goto L_80798B0;
    case 0x80798B2u: goto L_80798B2;
    case 0x80798B4u: goto L_80798B4;
    case 0x80798B6u: goto L_80798B6;
    default: goto bad;
    }
L_8079884: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8079886: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8079888: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807988A: cyc -= 2; r5 = 0x3001160u;
L_807988C: cyc -= 2; r1 = rd8(r5 + 21);
L_807988E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8079890: cyc -= 2; r0 &= r1; NZ(r0);
L_8079892: cyc -= 2; CMP(r0, 0x0u);
L_8079894: cyc -= 2; if (!fz) goto L_807989C;
L_8079896: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8079898: cyc -= 2; r14 = 0x807989Cu;
L_807989A: cyc -= 2; { u32 t = r14 + 32; r14 = 0x807989Du; pc = t & ~1u; goto out; }
L_807989C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807989E: cyc -= 2; r14 = 0x80078A2u;
L_80798A0: cyc -= 2; { u32 t = r14 + 3494; r14 = 0x80798A3u; pc = t & ~1u; goto out; }
L_80798A2: cyc -= 2; { u32 v = r6; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80798A4: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_80798A6: cyc -= 2; { u32 v = r4; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_80798A8: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_80798AA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80798AC: cyc -= 2; r14 = 0x80018B0u;
L_80798AE: cyc -= 2; { u32 t = r14 + 4066; r14 = 0x80798B1u; pc = t & ~1u; goto out; }
L_80798B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80798B2: cyc -= 2; r14 = 0x80798B6u;
L_80798B4: cyc -= 2; { u32 t = r14 + 1838; r14 = 0x80798B7u; pc = t & ~1u; goto out; }
L_80798B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80798B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6365(void)
{
    REGS();
    switch (pc) {
    case 0x80798BCu: goto L_80798BC;
    case 0x80798BEu: goto L_80798BE;
    case 0x80798C0u: goto L_80798C0;
    case 0x80798C2u: goto L_80798C2;
    case 0x80798C4u: goto L_80798C4;
    case 0x80798C6u: goto L_80798C6;
    case 0x80798C8u: goto L_80798C8;
    case 0x80798CAu: goto L_80798CA;
    case 0x80798CCu: goto L_80798CC;
    case 0x80798CEu: goto L_80798CE;
    case 0x80798D0u: goto L_80798D0;
    case 0x80798D2u: goto L_80798D2;
    case 0x80798D4u: goto L_80798D4;
    case 0x80798D6u: goto L_80798D6;
    case 0x80798D8u: goto L_80798D8;
    case 0x80798DAu: goto L_80798DA;
    case 0x80798DCu: goto L_80798DC;
    case 0x80798DEu: goto L_80798DE;
    case 0x80798E0u: goto L_80798E0;
    case 0x80798E2u: goto L_80798E2;
    case 0x80798E4u: goto L_80798E4;
    case 0x80798E6u: goto L_80798E6;
    default: goto bad;
    }
L_80798BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80798BE: cyc -= 2; r7 = r9;
L_80798C0: cyc -= 2; r6 = r8_;
L_80798C2: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80798C4: cyc -= 2; r9 = r0;
L_80798C6: cyc -= 2; r1 = 0x3001160u;
L_80798C8: cyc -= 2; r2 = rd8(r1 + 21);
L_80798CA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80798CC: cyc -= 2; r0 &= r2; NZ(r0);
L_80798CE: cyc -= 2; ADDS(r7, r1, 0x0u);
L_80798D0: cyc -= 2; CMP(r0, 0x0u);
L_80798D2: cyc -= 2; if (fz) { pc = 0x80798F6u; goto out; }
L_80798D4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80798D6: cyc -= 2; r0 &= r2; NZ(r0);
L_80798D8: cyc -= 2; CMP(r0, 0x0u);
L_80798DA: cyc -= 2; if (fz) { pc = 0x80798ECu; goto out; }
L_80798DC: cyc -= 2; r0 = ldr32(r7 + 72);
L_80798DE: cyc -= 2; r0 = rd8(r0 + 2);
L_80798E0: cyc -= 2; SUBS(r0, 0u, r0);
L_80798E2: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80798E4: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r5 = v >> 16; NZ(r5); }
L_80798E6: cyc -= 2; { pc = 0x80798F0u; goto out; }
    pc = 0x80798E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6366(void)
{
    REGS();
    switch (pc) {
    case 0x80798ECu: goto L_80798EC;
    case 0x80798EEu: goto L_80798EE;
    case 0x80798F0u: goto L_80798F0;
    case 0x80798F2u: goto L_80798F2;
    case 0x80798F4u: goto L_80798F4;
    case 0x80798F6u: goto L_80798F6;
    case 0x80798F8u: goto L_80798F8;
    case 0x80798FAu: goto L_80798FA;
    case 0x80798FCu: goto L_80798FC;
    case 0x80798FEu: goto L_80798FE;
    case 0x8079900u: goto L_8079900;
    case 0x8079902u: goto L_8079902;
    case 0x8079904u: goto L_8079904;
    case 0x8079906u: goto L_8079906;
    case 0x8079908u: goto L_8079908;
    case 0x807990Au: goto L_807990A;
    case 0x807990Cu: goto L_807990C;
    case 0x807990Eu: goto L_807990E;
    case 0x8079910u: goto L_8079910;
    case 0x8079912u: goto L_8079912;
    case 0x8079914u: goto L_8079914;
    case 0x8079916u: goto L_8079916;
    case 0x8079918u: goto L_8079918;
    case 0x807991Au: goto L_807991A;
    case 0x807991Cu: goto L_807991C;
    case 0x807991Eu: goto L_807991E;
    case 0x8079920u: goto L_8079920;
    case 0x8079922u: goto L_8079922;
    case 0x8079924u: goto L_8079924;
    case 0x8079926u: goto L_8079926;
    case 0x8079928u: goto L_8079928;
    case 0x807992Au: goto L_807992A;
    case 0x807992Cu: goto L_807992C;
    case 0x807992Eu: goto L_807992E;
    case 0x8079930u: goto L_8079930;
    case 0x8079932u: goto L_8079932;
    case 0x8079934u: goto L_8079934;
    case 0x8079936u: goto L_8079936;
    case 0x8079938u: goto L_8079938;
    case 0x807993Au: goto L_807993A;
    case 0x807993Cu: goto L_807993C;
    case 0x807993Eu: goto L_807993E;
    case 0x8079940u: goto L_8079940;
    case 0x8079942u: goto L_8079942;
    case 0x8079944u: goto L_8079944;
    case 0x8079946u: goto L_8079946;
    case 0x8079948u: goto L_8079948;
    case 0x807994Au: goto L_807994A;
    case 0x807994Cu: goto L_807994C;
    case 0x807994Eu: goto L_807994E;
    case 0x8079950u: goto L_8079950;
    case 0x8079952u: goto L_8079952;
    case 0x8079954u: goto L_8079954;
    case 0x8079956u: goto L_8079956;
    case 0x8079958u: goto L_8079958;
    case 0x807995Au: goto L_807995A;
    case 0x807995Cu: goto L_807995C;
    case 0x807995Eu: goto L_807995E;
    case 0x8079960u: goto L_8079960;
    default: goto bad;
    }
L_80798EC: cyc -= 2; r0 = ldr32(r7 + 72);
L_80798EE: cyc -= 2; r5 = rd8(r0 + 2);
L_80798F0: cyc -= 2; r0 = ldr32(r7 + 72);
L_80798F2: cyc -= 2; r4 = rd8(r0 + 3);
L_80798F4: cyc -= 2; goto L_807990A;
L_80798F6: cyc -= 2; r0 = ldr32(r7 + 72);
L_80798F8: cyc -= 2; r5 = rd8(r0 + 4);
L_80798FA: cyc -= 2; CMP(r2, 0x0u);
L_80798FC: cyc -= 2; if (fz) goto L_8079902;
L_80798FE: cyc -= 2; r4 = rd8(r0 + 5);
L_8079900: cyc -= 2; goto L_807990A;
L_8079902: cyc -= 2; r0 = rd8(r0 + 5);
L_8079904: cyc -= 2; SUBS(r0, 0u, r0);
L_8079906: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8079908: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_807990A: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807990C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_807990E: cyc -= 2; r8_ = r0;
L_8079910: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8079912: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r6 = (u32)((s32)v >> 16); NZ(r6); }
L_8079914: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8079916: cyc -= 2; r1 = r8_;
L_8079918: cyc -= 2; ADDS(r2, r6, 0x0u);
L_807991A: cyc -= 2; r14 = 0x7FFF91Eu;
L_807991C: cyc -= 2; { u32 t = r14 + 2550; r14 = 0x807991Fu; pc = t & ~1u; goto out; }
L_807991E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8079920: cyc -= 2; r0 = r9;
L_8079922: cyc -= 2; r14 = 0x8079926u;
L_8079924: cyc -= 2; { u32 t = r14 + 78; r14 = 0x8079927u; pc = t & ~1u; goto out; }
L_8079926: cyc -= 2; CMP(r0, 0x0u);
L_8079928: cyc -= 2; if (!fz) { pc = 0x8079968u; goto out; }
L_807992A: cyc -= 2; r1 = rd8(r7 + 21);
L_807992C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_807992E: cyc -= 2; r0 &= r1; NZ(r0);
L_8079930: cyc -= 2; CMP(r0, 0x0u);
L_8079932: cyc -= 2; if (fz) goto L_807993C;
L_8079934: cyc -= 2; SUBS(r0, 0u, r6);
L_8079936: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8079938: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_807993A: cyc -= 2; goto L_8079944;
L_807993C: cyc -= 2; r1 = r8_;
L_807993E: cyc -= 2; SUBS(r0, 0u, r1);
L_8079940: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8079942: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r5 = v >> 16; NZ(r5); }
L_8079944: cyc -= 2; r0 = 0x3001160u;
L_8079946: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8079948: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_807994A: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_807994C: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = (u32)((s32)v >> 16); NZ(r2); }
L_807994E: cyc -= 2; r14 = 0x7FFF952u;
L_8079950: cyc -= 2; { u32 t = r14 + 2498; r14 = 0x8079953u; pc = t & ~1u; goto out; }
L_8079952: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8079954: cyc -= 2; r0 = r9;
L_8079956: cyc -= 2; r14 = 0x807995Au;
L_8079958: cyc -= 2; { u32 t = r14 + 26; r14 = 0x807995Bu; pc = t & ~1u; goto out; }
L_807995A: cyc -= 2; CMP(r0, 0x0u);
L_807995C: cyc -= 2; if (!fz) { pc = 0x8079968u; goto out; }
L_807995E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8079960: cyc -= 2; { pc = 0x807996Au; goto out; }
    pc = 0x8079962u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6367(void)
{
    REGS();
    switch (pc) {
    case 0x8079968u: goto L_8079968;
    case 0x807996Au: goto L_807996A;
    case 0x807996Cu: goto L_807996C;
    case 0x807996Eu: goto L_807996E;
    case 0x8079970u: goto L_8079970;
    default: goto bad;
    }
L_8079968: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807996A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_807996C: cyc -= 2; r8_ = r3;
L_807996E: cyc -= 2; r9 = r4;
L_8079970: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079972u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6368(void)
{
    REGS();
    switch (pc) {
    case 0x8079974u: goto L_8079974;
    case 0x8079976u: goto L_8079976;
    case 0x8079978u: goto L_8079978;
    case 0x807997Au: goto L_807997A;
    case 0x807997Cu: goto L_807997C;
    case 0x807997Eu: goto L_807997E;
    case 0x8079980u: goto L_8079980;
    case 0x8079982u: goto L_8079982;
    case 0x8079984u: goto L_8079984;
    case 0x8079986u: goto L_8079986;
    case 0x8079988u: goto L_8079988;
    default: goto bad;
    }
L_8079974: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8079976: cyc -= 2; r3 = 0x811B860u;
L_8079978: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_807997A: cyc -= 2; ADDS(r0, r2, r3);
L_807997C: cyc -= 2; r0 = rd8(r0 + 0);
L_807997E: cyc -= 2; CMP(r0, r1);
L_8079980: cyc -= 2; if (!fz) { pc = 0x8079994u; goto out; }
L_8079982: cyc -= 2; r0 = 0x3001160u;
L_8079984: cyc -= 2; r1 = rd8(r0 + 21);
L_8079986: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8079988: cyc -= 2; { pc = 0x80799A8u; goto out; }
    pc = 0x807998Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6369(void)
{
    REGS();
    switch (pc) {
    case 0x8079994u: goto L_8079994;
    case 0x8079996u: goto L_8079996;
    case 0x8079998u: goto L_8079998;
    case 0x807999Au: goto L_807999A;
    case 0x807999Cu: goto L_807999C;
    case 0x807999Eu: goto L_807999E;
    case 0x80799A0u: goto L_80799A0;
    case 0x80799A2u: goto L_80799A2;
    case 0x80799A4u: goto L_80799A4;
    case 0x80799A6u: goto L_80799A6;
    case 0x80799A8u: goto L_80799A8;
    case 0x80799AAu: goto L_80799AA;
    case 0x80799ACu: goto L_80799AC;
    case 0x80799AEu: goto L_80799AE;
    case 0x80799B0u: goto L_80799B0;
    default: goto bad;
    }
L_8079994: cyc -= 2; ADDS(r0, r2, 0x1u);
L_8079996: cyc -= 2; ADDS(r0, r0, r3);
L_8079998: cyc -= 2; r0 = rd8(r0 + 0);
L_807999A: cyc -= 2; CMP(r0, r1);
L_807999C: cyc -= 2; if (fz) goto L_80799A2;
L_807999E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80799A0: cyc -= 2; goto L_80799B0;
L_80799A2: cyc -= 2; r0 = 0x3001160u;
L_80799A4: cyc -= 2; r1 = rd8(r0 + 21);
L_80799A6: cyc -= 2; SUBS(r1, r1, 0x4u);
L_80799A8: cyc -= 2; r2 = 0x1Fu; NZ(r2);
L_80799AA: cyc -= 2; r1 &= r2; NZ(r1);
L_80799AC: cyc -= 2; w8(r0 + 21, r1);
L_80799AE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80799B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80799B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6370(void)
{
    REGS();
    switch (pc) {
    case 0x80799B8u: goto L_80799B8;
    case 0x80799BAu: goto L_80799BA;
    case 0x80799BCu: goto L_80799BC;
    case 0x80799BEu: goto L_80799BE;
    case 0x80799C0u: goto L_80799C0;
    case 0x80799C2u: goto L_80799C2;
    case 0x80799C4u: goto L_80799C4;
    case 0x80799C6u: goto L_80799C6;
    case 0x80799C8u: goto L_80799C8;
    case 0x80799CAu: goto L_80799CA;
    case 0x80799CCu: goto L_80799CC;
    case 0x80799CEu: goto L_80799CE;
    case 0x80799D0u: goto L_80799D0;
    case 0x80799D2u: goto L_80799D2;
    case 0x80799D4u: goto L_80799D4;
    case 0x80799D6u: goto L_80799D6;
    case 0x80799D8u: goto L_80799D8;
    case 0x80799DAu: goto L_80799DA;
    case 0x80799DCu: goto L_80799DC;
    case 0x80799DEu: goto L_80799DE;
    default: goto bad;
    }
L_80799B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80799BA: cyc -= 2; r2 = 0x3003F80u;
L_80799BC: cyc -= 2; r0 = ldr32(r2 + 48);
L_80799BE: cyc -= 2; r1 = 0x22189B75u;
L_80799C0: cyc -= 2; r0 &= r1; NZ(r0);
L_80799C2: cyc -= 2; CMP(r0, 0x0u);
L_80799C4: cyc -= 2; if (!fz) goto L_80799DC;
L_80799C6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80799C8: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_80799CA: cyc -= 2; r0 = rd8(r0 + 0);
L_80799CC: cyc -= 2; CMP(r0, 0x0u);
L_80799CE: cyc -= 2; if (!fz) goto L_80799DC;
L_80799D0: cyc -= 2; r0 = 0x3001160u;
L_80799D2: cyc -= 2; r0 = rd8(r0 + 12);
L_80799D4: cyc -= 2; CMP(r0, 0x3u);
L_80799D6: cyc -= 2; if (fz) goto L_80799DC;
L_80799D8: cyc -= 2; CMP(r0, 0xBu);
L_80799DA: cyc -= 2; if (!fz) { pc = 0x80799ECu; goto out; }
L_80799DC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80799DE: cyc -= 2; { pc = 0x80799EEu; goto out; }
    pc = 0x80799E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6371(void)
{
    REGS();
    switch (pc) {
    case 0x80799ECu: goto L_80799EC;
    case 0x80799EEu: goto L_80799EE;
    case 0x80799F0u: goto L_80799F0;
    case 0x80799F2u: goto L_80799F2;
    case 0x80799F4u: goto L_80799F4;
    case 0x80799F6u: goto L_80799F6;
    case 0x80799F8u: goto L_80799F8;
    case 0x80799FAu: goto L_80799FA;
    default: goto bad;
    }
L_80799EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80799EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80799F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80799F2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80799F4: cyc -= 2; r0 = 0x3001160u;
L_80799F6: cyc -= 2; r14 = 0x80799FAu;
L_80799F8: cyc -= 2; { u32 t = r14 + 6; r14 = 0x80799FBu; pc = t & ~1u; goto out; }
L_80799FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80799FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6372(void)
{
    REGS();
    switch (pc) {
    case 0x8079A00u: goto L_8079A00;
    case 0x8079A02u: goto L_8079A02;
    case 0x8079A04u: goto L_8079A04;
    case 0x8079A06u: goto L_8079A06;
    case 0x8079A08u: goto L_8079A08;
    case 0x8079A0Au: goto L_8079A0A;
    case 0x8079A0Cu: goto L_8079A0C;
    case 0x8079A0Eu: goto L_8079A0E;
    case 0x8079A10u: goto L_8079A10;
    case 0x8079A12u: goto L_8079A12;
    case 0x8079A14u: goto L_8079A14;
    case 0x8079A16u: goto L_8079A16;
    case 0x8079A18u: goto L_8079A18;
    case 0x8079A1Au: goto L_8079A1A;
    case 0x8079A1Cu: goto L_8079A1C;
    case 0x8079A1Eu: goto L_8079A1E;
    case 0x8079A20u: goto L_8079A20;
    case 0x8079A22u: goto L_8079A22;
    case 0x8079A24u: goto L_8079A24;
    case 0x8079A26u: goto L_8079A26;
    case 0x8079A28u: goto L_8079A28;
    case 0x8079A2Au: goto L_8079A2A;
    case 0x8079A2Cu: goto L_8079A2C;
    case 0x8079A2Eu: goto L_8079A2E;
    case 0x8079A30u: goto L_8079A30;
    case 0x8079A32u: goto L_8079A32;
    default: goto bad;
    }
L_8079A00: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8079A02: cyc -= 2; r13 -= 4;
L_8079A04: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8079A06: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8079A08: cyc -= 2; r2 = ldrsh(r5 + r0);
L_8079A0A: cyc -= 2; r3 = 0x3000BF0u;
L_8079A0C: cyc -= 2; r0 = ldr16(r3 + 6);
L_8079A0E: cyc -= 2; SUBS(r2, r2, r0);
L_8079A10: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8079A12: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8079A14: cyc -= 2; r2 &= r4; NZ(r2);
L_8079A16: cyc -= 2; r6 = 0x32u; NZ(r6);
L_8079A18: cyc -= 2; r0 = ldrsh(r5 + r6);
L_8079A1A: cyc -= 2; r3 = ldr16(r3 + 8);
L_8079A1C: cyc -= 2; SUBS(r0, r0, r3);
L_8079A1E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8079A20: cyc -= 2; r0 &= r4; NZ(r0);
L_8079A22: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8079A24: cyc -= 2; r2 |= r0; NZ(r2);
L_8079A26: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8079A28: cyc -= 2; r6 = 0x2027EB4u;
L_8079A2A: cyc -= 2; CMP(r1, 0x2u);
L_8079A2C: cyc -= 2; if (!fz) goto L_8079A30;
L_8079A2E: cyc -= 2; r6 = 0x200D654u;
L_8079A30: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8079A32: cyc -= 2; { pc = 0x8079A54u; goto out; }
    pc = 0x8079A34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6373(void)
{
    REGS();
    switch (pc) {
    case 0x8079A40u: goto L_8079A40;
    case 0x8079A42u: goto L_8079A42;
    case 0x8079A44u: goto L_8079A44;
    case 0x8079A46u: goto L_8079A46;
    case 0x8079A48u: goto L_8079A48;
    case 0x8079A4Au: goto L_8079A4A;
    case 0x8079A4Cu: goto L_8079A4C;
    case 0x8079A4Eu: goto L_8079A4E;
    case 0x8079A50u: goto L_8079A50;
    case 0x8079A52u: goto L_8079A52;
    case 0x8079A54u: goto L_8079A54;
    case 0x8079A56u: goto L_8079A56;
    case 0x8079A58u: goto L_8079A58;
    case 0x8079A5Au: goto L_8079A5A;
    case 0x8079A5Cu: goto L_8079A5C;
    case 0x8079A5Eu: goto L_8079A5E;
    case 0x8079A60u: goto L_8079A60;
    case 0x8079A62u: goto L_8079A62;
    case 0x8079A64u: goto L_8079A64;
    case 0x8079A66u: goto L_8079A66;
    case 0x8079A68u: goto L_8079A68;
    case 0x8079A6Au: goto L_8079A6A;
    case 0x8079A6Cu: goto L_8079A6C;
    case 0x8079A6Eu: goto L_8079A6E;
    case 0x8079A70u: goto L_8079A70;
    case 0x8079A72u: goto L_8079A72;
    case 0x8079A74u: goto L_8079A74;
    case 0x8079A76u: goto L_8079A76;
    default: goto bad;
    }
L_8079A40: cyc -= 2; CMP(r1, 0x23u);
L_8079A42: cyc -= 2; if (fz) goto L_8079A54;
L_8079A44: cyc -= 2; CMP(r1, 0x27u);
L_8079A46: cyc -= 2; if (fz) goto L_8079A54;
L_8079A48: cyc -= 2; r0 = 0x8008374u;
L_8079A4A: cyc -= 2; SUBS(r1, r1, 0x10u);
L_8079A4C: cyc -= 2; ADDS(r1, r1, r0);
L_8079A4E: cyc -= 2; r0 = rd8(r1 + 0);
L_8079A50: cyc -= 2; CMP(r0, 0x0u);
L_8079A52: cyc -= 2; if (fz) goto L_8079A72;
L_8079A54: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8079A56: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8079A58: cyc -= 2; r1 = r13;
L_8079A5A: cyc -= 2; r14 = 0x8003A5Eu;
L_8079A5C: cyc -= 2; { u32 t = r14 + 2108; r14 = 0x8079A5Fu; pc = t & ~1u; goto out; }
L_8079A5E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8079A60: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8079A62: cyc -= 2; ADDS(r0, r6, r0);
L_8079A64: cyc -= 2; r1 = rd8(r0 + 0);
L_8079A66: cyc -= 2; CMP(r1, 0xEu);
L_8079A68: cyc -= 2; if (!fc || fz) goto L_8079A72;
L_8079A6A: cyc -= 2; CMP(r1, 0xFu);
L_8079A6C: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8079A54u; goto out; } goto L_8079A54; }
L_8079A6E: cyc -= 2; CMP(r1, 0x1Du);
L_8079A70: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8079A40u; goto out; } goto L_8079A40; }
L_8079A72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8079A74: cyc -= 2; r13 += 4;
L_8079A76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079A78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6374(void)
{
    REGS();
    switch (pc) {
    case 0x8079A7Cu: goto L_8079A7C;
    case 0x8079A7Eu: goto L_8079A7E;
    case 0x8079A80u: goto L_8079A80;
    case 0x8079A82u: goto L_8079A82;
    case 0x8079A84u: goto L_8079A84;
    case 0x8079A86u: goto L_8079A86;
    case 0x8079A88u: goto L_8079A88;
    case 0x8079A8Au: goto L_8079A8A;
    case 0x8079A8Cu: goto L_8079A8C;
    case 0x8079A8Eu: goto L_8079A8E;
    case 0x8079A90u: goto L_8079A90;
    case 0x8079A92u: goto L_8079A92;
    case 0x8079A94u: goto L_8079A94;
    case 0x8079A96u: goto L_8079A96;
    case 0x8079A98u: goto L_8079A98;
    case 0x8079A9Au: goto L_8079A9A;
    case 0x8079A9Cu: goto L_8079A9C;
    case 0x8079A9Eu: goto L_8079A9E;
    case 0x8079AA0u: goto L_8079AA0;
    case 0x8079AA2u: goto L_8079AA2;
    case 0x8079AA4u: goto L_8079AA4;
    case 0x8079AA6u: goto L_8079AA6;
    case 0x8079AA8u: goto L_8079AA8;
    case 0x8079AAAu: goto L_8079AAA;
    case 0x8079AACu: goto L_8079AAC;
    case 0x8079AAEu: goto L_8079AAE;
    case 0x8079AB0u: goto L_8079AB0;
    default: goto bad;
    }
L_8079A7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8079A7E: cyc -= 2; r3 = 0x3003F80u;
L_8079A80: cyc -= 2; r2 = rd8(r3 + 15);
L_8079A82: cyc -= 2; CMP(r2, 0x0u);
L_8079A84: cyc -= 2; if (fz) goto L_8079A96;
L_8079A86: cyc -= 2; r0 = 0x2000050u;
L_8079A88: cyc -= 2; r1 = rd8(r0 + 0);
L_8079A8A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8079A8C: cyc -= 2; r0 &= r1; NZ(r0);
L_8079A8E: cyc -= 2; CMP(r0, 0x0u);
L_8079A90: cyc -= 2; if (!fz) goto L_8079A96;
L_8079A92: cyc -= 2; SUBS(r0, r2, 0x1u);
L_8079A94: cyc -= 2; w8(r3 + 15, r0);
L_8079A96: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8079A98: cyc -= 2; r14 = 0x8079A9Cu;
L_8079A9A: cyc -= 2; { u32 t = r14 + 36; r14 = 0x8079A9Du; pc = t & ~1u; goto out; }
L_8079A9C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8079A9E: cyc -= 2; r0 = 0x3003F80u;
L_8079AA0: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8079AA2: cyc -= 2; r2 = rd8(r0 + 0);
L_8079AA4: cyc -= 2; CMP(r1, r2);
L_8079AA6: cyc -= 2; if (fz) goto L_8079AB0;
L_8079AA8: cyc -= 2; w8(r0 + 0, r1);
L_8079AAA: cyc -= 2; r0 = 0x3001160u;
L_8079AAC: cyc -= 2; r14 = 0x801CAB0u;
L_8079AAE: cyc -= 2; { u32 t = r14 + 2108; r14 = 0x8079AB1u; pc = t & ~1u; goto out; }
L_8079AB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079AB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6375(void)
{
    REGS();
    switch (pc) {
    case 0x8079AC0u: goto L_8079AC0;
    case 0x8079AC2u: goto L_8079AC2;
    case 0x8079AC4u: goto L_8079AC4;
    case 0x8079AC6u: goto L_8079AC6;
    case 0x8079AC8u: goto L_8079AC8;
    case 0x8079ACAu: goto L_8079ACA;
    case 0x8079ACCu: goto L_8079ACC;
    case 0x8079ACEu: goto L_8079ACE;
    case 0x8079AD0u: goto L_8079AD0;
    case 0x8079AD2u: goto L_8079AD2;
    case 0x8079AD4u: goto L_8079AD4;
    case 0x8079AD6u: goto L_8079AD6;
    default: goto bad;
    }
L_8079AC0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8079AC2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8079AC4: cyc -= 2; r2 = 0x16u; NZ(r2);
L_8079AC6: cyc -= 2; r0 = 0x3003F80u;
L_8079AC8: cyc -= 2; r0 = rd8(r0 + 15);
L_8079ACA: cyc -= 2; CMP(r0, 0x0u);
L_8079ACC: cyc -= 2; if (fz) { pc = 0x8079ADCu; goto out; }
L_8079ACE: cyc -= 2; r2 = 0x1Bu; NZ(r2);
L_8079AD0: cyc -= 2; CMP(r0, 0x78u);
L_8079AD2: cyc -= 2; if (!fc || fz) { pc = 0x8079B30u; goto out; }
L_8079AD4: cyc -= 2; r2 = 0x1Au; NZ(r2);
L_8079AD6: cyc -= 2; { pc = 0x8079B30u; goto out; }
    pc = 0x8079AD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6376(void)
{
    REGS();
    switch (pc) {
    case 0x8079ADCu: goto L_8079ADC;
    case 0x8079ADEu: goto L_8079ADE;
    case 0x8079AE0u: goto L_8079AE0;
    case 0x8079AE2u: goto L_8079AE2;
    case 0x8079AE4u: goto L_8079AE4;
    case 0x8079AE6u: goto L_8079AE6;
    case 0x8079AE8u: goto L_8079AE8;
    case 0x8079AEAu: goto L_8079AEA;
    case 0x8079AECu: goto L_8079AEC;
    case 0x8079AEEu: goto L_8079AEE;
    case 0x8079AF0u: goto L_8079AF0;
    case 0x8079AF2u: goto L_8079AF2;
    case 0x8079AF4u: goto L_8079AF4;
    case 0x8079AF6u: goto L_8079AF6;
    case 0x8079AF8u: goto L_8079AF8;
    case 0x8079AFAu: goto L_8079AFA;
    case 0x8079AFCu: goto L_8079AFC;
    case 0x8079AFEu: goto L_8079AFE;
    case 0x8079B00u: goto L_8079B00;
    case 0x8079B02u: goto L_8079B02;
    case 0x8079B04u: goto L_8079B04;
    case 0x8079B06u: goto L_8079B06;
    case 0x8079B08u: goto L_8079B08;
    case 0x8079B0Au: goto L_8079B0A;
    case 0x8079B0Cu: goto L_8079B0C;
    case 0x8079B0Eu: goto L_8079B0E;
    case 0x8079B10u: goto L_8079B10;
    case 0x8079B12u: goto L_8079B12;
    case 0x8079B14u: goto L_8079B14;
    case 0x8079B16u: goto L_8079B16;
    case 0x8079B18u: goto L_8079B18;
    default: goto bad;
    }
L_8079ADC: cyc -= 2; r0 = 0x2002A40u;
L_8079ADE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8079AE0: cyc -= 2; ADDS(r1, r1, 0xB2u);
L_8079AE2: cyc -= 2; r1 = rd8(r1 + 0);
L_8079AE4: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8079AE6: cyc -= 2; CMP(r1, 0x0u);
L_8079AE8: cyc -= 2; if (fz) { pc = 0x8079B30u; goto out; }
L_8079AEA: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8079AEC: cyc -= 2; CMP(r3, 0x0u);
L_8079AEE: cyc -= 2; if (!fz) goto L_8079B02;
L_8079AF0: cyc -= 2; ADDS(r0, r0, 0xC4u);
L_8079AF2: cyc -= 2; r1 = ldr16(r0 + 0);
L_8079AF4: cyc -= 2; CMP(r1, 0xB3u);
L_8079AF6: cyc -= 2; if (fc && !fz) goto L_8079B02;
L_8079AF8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8079AFA: cyc -= 2; r0 &= r1; NZ(r0);
L_8079AFC: cyc -= 2; CMP(r0, 0x0u);
L_8079AFE: cyc -= 2; if (fz) goto L_8079B02;
L_8079B00: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8079B02: cyc -= 2; CMP(r4, 0x0u);
L_8079B04: cyc -= 2; if (fz) { pc = 0x8079B30u; goto out; }
L_8079B06: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8079B08: cyc -= 2; ADDS(r0, r0, 0xB2u);
L_8079B0A: cyc -= 2; r0 = rd8(r0 + 0);
L_8079B0C: cyc -= 2; CMP(r0, 0x30u);
L_8079B0E: cyc -= 2; if (fz) { pc = 0x8079B2Eu; goto out; }
L_8079B10: cyc -= 2; CMP(r0, 0x30u);
L_8079B12: cyc -= 2; if (!fz && fn == fv) { pc = 0x8079B20u; goto out; }
L_8079B14: cyc -= 2; CMP(r0, 0x2Fu);
L_8079B16: cyc -= 2; if (fz) { pc = 0x8079B26u; goto out; }
L_8079B18: cyc -= 2; { pc = 0x8079B2Eu; goto out; }
    pc = 0x8079B1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6377(void)
{
    REGS();
    switch (pc) {
    case 0x8079B20u: goto L_8079B20;
    case 0x8079B22u: goto L_8079B22;
    case 0x8079B24u: goto L_8079B24;
    case 0x8079B26u: goto L_8079B26;
    case 0x8079B28u: goto L_8079B28;
    case 0x8079B2Au: goto L_8079B2A;
    case 0x8079B2Cu: goto L_8079B2C;
    case 0x8079B2Eu: goto L_8079B2E;
    case 0x8079B30u: goto L_8079B30;
    case 0x8079B32u: goto L_8079B32;
    case 0x8079B34u: goto L_8079B34;
    case 0x8079B36u: goto L_8079B36;
    case 0x8079B38u: goto L_8079B38;
    case 0x8079B3Au: goto L_8079B3A;
    case 0x8079B3Cu: goto L_8079B3C;
    case 0x8079B3Eu: goto L_8079B3E;
    case 0x8079B40u: goto L_8079B40;
    case 0x8079B42u: goto L_8079B42;
    case 0x8079B44u: goto L_8079B44;
    case 0x8079B46u: goto L_8079B46;
    case 0x8079B48u: goto L_8079B48;
    case 0x8079B4Au: goto L_8079B4A;
    case 0x8079B4Cu: goto L_8079B4C;
    case 0x8079B4Eu: goto L_8079B4E;
    case 0x8079B50u: goto L_8079B50;
    case 0x8079B52u: goto L_8079B52;
    case 0x8079B54u: goto L_8079B54;
    case 0x8079B56u: goto L_8079B56;
    case 0x8079B58u: goto L_8079B58;
    case 0x8079B5Au: goto L_8079B5A;
    case 0x8079B5Cu: goto L_8079B5C;
    case 0x8079B5Eu: goto L_8079B5E;
    case 0x8079B60u: goto L_8079B60;
    case 0x8079B62u: goto L_8079B62;
    case 0x8079B64u: goto L_8079B64;
    case 0x8079B66u: goto L_8079B66;
    case 0x8079B68u: goto L_8079B68;
    case 0x8079B6Au: goto L_8079B6A;
    case 0x8079B6Cu: goto L_8079B6C;
    case 0x8079B6Eu: goto L_8079B6E;
    case 0x8079B70u: goto L_8079B70;
    default: goto bad;
    }
L_8079B20: cyc -= 2; CMP(r0, 0x31u);
L_8079B22: cyc -= 2; if (fz) goto L_8079B2A;
L_8079B24: cyc -= 2; goto L_8079B2E;
L_8079B26: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8079B28: cyc -= 2; goto L_8079B30;
L_8079B2A: cyc -= 2; r2 = 0x17u; NZ(r2);
L_8079B2C: cyc -= 2; goto L_8079B30;
L_8079B2E: cyc -= 2; r2 = 0x19u; NZ(r2);
L_8079B30: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8079B32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8079B34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8079B36: cyc -= 2; r1 = 0x3004040u;
L_8079B38: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8079B3A: cyc -= 2; w32(r1 + 0, r0);
L_8079B3C: cyc -= 2; w32(r1 + 4, r0);
L_8079B3E: cyc -= 2; w32(r1 + 8, r0);
L_8079B40: cyc -= 2; r2 = 0x3003F80u;
L_8079B42: cyc -= 2; r0 = ldr32(r2 + 48);
L_8079B44: cyc -= 2; r1 = 0xFFBFFFFFu;
L_8079B46: cyc -= 2; r0 &= r1; NZ(r0);
L_8079B48: cyc -= 2; w32(r2 + 48, r0);
L_8079B4A: cyc -= 2; r0 = 0x3001160u;
L_8079B4C: cyc -= 2; r0 = rd8(r0 + 12);
L_8079B4E: cyc -= 2; CMP(r0, 0x17u);
L_8079B50: cyc -= 2; if (!fz) goto L_8079B5C;
L_8079B52: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8079B54: cyc -= 2; ADDS(r0, r0, 0xA0u);
L_8079B56: cyc -= 2; r0 = rd8(r0 + 0);
L_8079B58: cyc -= 2; CMP(r0, 0x4u);
L_8079B5A: cyc -= 2; if (fz) goto L_8079B70;
L_8079B5C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8079B5E: cyc -= 2; ADDS(r1, r1, 0xA0u);
L_8079B60: cyc -= 2; r0 = rd8(r1 + 0);
L_8079B62: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8079B64: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8079B66: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8079B68: cyc -= 2; CMP(r0, 0x1u);
L_8079B6A: cyc -= 2; if (fc && !fz) goto L_8079B70;
L_8079B6C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8079B6E: cyc -= 2; w8(r1 + 0, r0);
L_8079B70: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079B72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6378(void)
{
    REGS();
    switch (pc) {
    case 0x8079B84u: goto L_8079B84;
    case 0x8079B86u: goto L_8079B86;
    case 0x8079B88u: goto L_8079B88;
    case 0x8079B8Au: goto L_8079B8A;
    case 0x8079B8Cu: goto L_8079B8C;
    case 0x8079B8Eu: goto L_8079B8E;
    case 0x8079B90u: goto L_8079B90;
    case 0x8079B92u: goto L_8079B92;
    case 0x8079B94u: goto L_8079B94;
    case 0x8079B96u: goto L_8079B96;
    case 0x8079B98u: goto L_8079B98;
    case 0x8079B9Au: goto L_8079B9A;
    case 0x8079B9Cu: goto L_8079B9C;
    case 0x8079B9Eu: goto L_8079B9E;
    case 0x8079BA0u: goto L_8079BA0;
    default: goto bad;
    }
L_8079B84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8079B86: cyc -= 2; r4 = 0x2002A40u;
L_8079B88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8079B8A: cyc -= 2; ADDS(r0, r0, 0xB4u);
L_8079B8C: cyc -= 2; r0 = rd8(r0 + 0);
L_8079B8E: cyc -= 2; r14 = 0x8053B92u;
L_8079B90: cyc -= 2; { u32 t = r14 + 1186; r14 = 0x8079B93u; pc = t & ~1u; goto out; }
L_8079B92: cyc -= 2; CMP(r0, 0x0u);
L_8079B94: cyc -= 2; if (!fz) { pc = 0x8079BA8u; goto out; }
L_8079B96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8079B98: cyc -= 2; ADDS(r0, r0, 0xB5u);
L_8079B9A: cyc -= 2; r0 = rd8(r0 + 0);
L_8079B9C: cyc -= 2; r14 = 0x8053BA0u;
L_8079B9E: cyc -= 2; { u32 t = r14 + 1172; r14 = 0x8079BA1u; pc = t & ~1u; goto out; }
L_8079BA0: cyc -= 2; { pc = 0x8079BAAu; goto out; }
    pc = 0x8079BA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6379(void)
{
    REGS();
    switch (pc) {
    case 0x8079BA8u: goto L_8079BA8;
    case 0x8079BAAu: goto L_8079BAA;
    case 0x8079BACu: goto L_8079BAC;
    case 0x8079BAEu: goto L_8079BAE;
    case 0x8079BB0u: goto L_8079BB0;
    case 0x8079BB2u: goto L_8079BB2;
    case 0x8079BB4u: goto L_8079BB4;
    case 0x8079BB6u: goto L_8079BB6;
    case 0x8079BB8u: goto L_8079BB8;
    case 0x8079BBAu: goto L_8079BBA;
    case 0x8079BBCu: goto L_8079BBC;
    case 0x8079BBEu: goto L_8079BBE;
    case 0x8079BC0u: goto L_8079BC0;
    case 0x8079BC2u: goto L_8079BC2;
    case 0x8079BC4u: goto L_8079BC4;
    case 0x8079BC6u: goto L_8079BC6;
    case 0x8079BC8u: goto L_8079BC8;
    case 0x8079BCAu: goto L_8079BCA;
    case 0x8079BCCu: goto L_8079BCC;
    case 0x8079BCEu: goto L_8079BCE;
    case 0x8079BD0u: goto L_8079BD0;
    case 0x8079BD2u: goto L_8079BD2;
    case 0x8079BD4u: goto L_8079BD4;
    case 0x8079BD6u: goto L_8079BD6;
    case 0x8079BD8u: goto L_8079BD8;
    case 0x8079BDAu: goto L_8079BDA;
    case 0x8079BDCu: goto L_8079BDC;
    case 0x8079BDEu: goto L_8079BDE;
    default: goto bad;
    }
L_8079BA8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8079BAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8079BAC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8079BAE: cyc -= 2; r6 = r8_;
L_8079BB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
L_8079BB2: cyc -= 2; r13 -= 136;
L_8079BB4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8079BB6: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8079BB8: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8079BBA: cyc -= 2; r8_ = r3;
L_8079BBC: cyc -= 2; r3 = 0xFFFC0000u;
L_8079BBE: cyc -= 2; r1 = r13;
L_8079BC0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8079BC2: cyc -= 2; r14 = 0x806EBC6u;
L_8079BC4: cyc -= 2; { u32 t = r14 + 2242; r14 = 0x8079BC7u; pc = t & ~1u; goto out; }
L_8079BC6: cyc -= 2; r1 = r13;
L_8079BC8: cyc -= 2; r0 = rd8(r4 + 20);
L_8079BCA: cyc -= 2; w8(r1 + 20, r0);
L_8079BCC: cyc -= 2; r0 = r13;
L_8079BCE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8079BD0: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8079BD2: cyc -= 2; r3 = r8_;
L_8079BD4: cyc -= 2; r14 = 0x8003BD8u;
L_8079BD6: cyc -= 2; { u32 t = r14 + 1182; r14 = 0x8079BD9u; pc = t & ~1u; goto out; }
L_8079BD8: cyc -= 2; r13 += 136;
L_8079BDA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8079BDC: cyc -= 2; r8_ = r3;
L_8079BDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079BE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6380(void)
{
    REGS();
    switch (pc) {
    case 0x8079BE4u: goto L_8079BE4;
    case 0x8079BE6u: goto L_8079BE6;
    case 0x8079BE8u: goto L_8079BE8;
    case 0x8079BEAu: goto L_8079BEA;
    case 0x8079BECu: goto L_8079BEC;
    case 0x8079BEEu: goto L_8079BEE;
    case 0x8079BF0u: goto L_8079BF0;
    case 0x8079BF2u: goto L_8079BF2;
    case 0x8079BF4u: goto L_8079BF4;
    case 0x8079BF6u: goto L_8079BF6;
    case 0x8079BF8u: goto L_8079BF8;
    case 0x8079BFAu: goto L_8079BFA;
    case 0x8079BFCu: goto L_8079BFC;
    case 0x8079BFEu: goto L_8079BFE;
    case 0x8079C00u: goto L_8079C00;
    case 0x8079C02u: goto L_8079C02;
    case 0x8079C04u: goto L_8079C04;
    case 0x8079C06u: goto L_8079C06;
    default: goto bad;
    }
L_8079BE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8079BE6: cyc -= 2; r4 = 0x3001160u;
L_8079BE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8079BEA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8079BEC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8079BEE: cyc -= 2; r14 = 0x8079BF2u;
L_8079BF0: cyc -= 2; { u32 t = r14 + 34; r14 = 0x8079BF3u; pc = t & ~1u; goto out; }
L_8079BF2: cyc -= 2; r1 = 0x3003F80u;
L_8079BF4: cyc -= 2; w8(r1 + 18, r0);
L_8079BF6: cyc -= 2; r2 = 0x811B868u;
L_8079BF8: cyc -= 2; r0 = rd8(r1 + 18);
L_8079BFA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8079BFC: cyc -= 2; ADDS(r0, r0, r2);
L_8079BFE: cyc -= 2; r1 = ldr32(r0 + 0);
L_8079C00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8079C02: cyc -= 2; r14 = 0x8000C06u;
L_8079C04: cyc -= 2; { u32 t = r14 + 822; r14 = 0x8079C07u; pc = t & ~1u; goto out; }
L_8079C06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079C08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6381(void)
{
    REGS();
    switch (pc) {
    case 0x8079C14u: goto L_8079C14;
    case 0x8079C16u: goto L_8079C16;
    case 0x8079C18u: goto L_8079C18;
    case 0x8079C1Au: goto L_8079C1A;
    case 0x8079C1Cu: goto L_8079C1C;
    case 0x8079C1Eu: goto L_8079C1E;
    case 0x8079C20u: goto L_8079C20;
    case 0x8079C22u: goto L_8079C22;
    case 0x8079C24u: goto L_8079C24;
    case 0x8079C26u: goto L_8079C26;
    case 0x8079C28u: goto L_8079C28;
    case 0x8079C2Au: goto L_8079C2A;
    case 0x8079C2Cu: goto L_8079C2C;
    case 0x8079C2Eu: goto L_8079C2E;
    case 0x8079C30u: goto L_8079C30;
    case 0x8079C32u: goto L_8079C32;
    case 0x8079C34u: goto L_8079C34;
    case 0x8079C36u: goto L_8079C36;
    case 0x8079C38u: goto L_8079C38;
    case 0x8079C3Au: goto L_8079C3A;
    case 0x8079C3Cu: goto L_8079C3C;
    case 0x8079C3Eu: goto L_8079C3E;
    case 0x8079C40u: goto L_8079C40;
    case 0x8079C42u: goto L_8079C42;
    case 0x8079C44u: goto L_8079C44;
    case 0x8079C46u: goto L_8079C46;
    case 0x8079C48u: goto L_8079C48;
    case 0x8079C4Au: goto L_8079C4A;
    case 0x8079C4Cu: goto L_8079C4C;
    case 0x8079C4Eu: goto L_8079C4E;
    case 0x8079C50u: goto L_8079C50;
    case 0x8079C52u: goto L_8079C52;
    case 0x8079C54u: goto L_8079C54;
    case 0x8079C56u: goto L_8079C56;
    case 0x8079C58u: goto L_8079C58;
    case 0x8079C5Au: goto L_8079C5A;
    case 0x8079C5Cu: goto L_8079C5C;
    case 0x8079C5Eu: goto L_8079C5E;
    case 0x8079C60u: goto L_8079C60;
    case 0x8079C62u: goto L_8079C62;
    case 0x8079C64u: goto L_8079C64;
    case 0x8079C66u: goto L_8079C66;
    case 0x8079C68u: goto L_8079C68;
    case 0x8079C6Au: goto L_8079C6A;
    case 0x8079C6Cu: goto L_8079C6C;
    case 0x8079C6Eu: goto L_8079C6E;
    case 0x8079C70u: goto L_8079C70;
    case 0x8079C72u: goto L_8079C72;
    case 0x8079C74u: goto L_8079C74;
    case 0x8079C76u: goto L_8079C76;
    case 0x8079C78u: goto L_8079C78;
    case 0x8079C7Au: goto L_8079C7A;
    case 0x8079C7Cu: goto L_8079C7C;
    case 0x8079C7Eu: goto L_8079C7E;
    case 0x8079C80u: goto L_8079C80;
    case 0x8079C82u: goto L_8079C82;
    case 0x8079C84u: goto L_8079C84;
    case 0x8079C86u: goto L_8079C86;
    case 0x8079C88u: goto L_8079C88;
    case 0x8079C8Au: goto L_8079C8A;
    case 0x8079C8Cu: goto L_8079C8C;
    case 0x8079C8Eu: goto L_8079C8E;
    case 0x8079C90u: goto L_8079C90;
    case 0x8079C92u: goto L_8079C92;
    case 0x8079C94u: goto L_8079C94;
    case 0x8079C96u: goto L_8079C96;
    case 0x8079C98u: goto L_8079C98;
    case 0x8079C9Au: goto L_8079C9A;
    case 0x8079C9Cu: goto L_8079C9C;
    case 0x8079C9Eu: goto L_8079C9E;
    case 0x8079CA0u: goto L_8079CA0;
    case 0x8079CA2u: goto L_8079CA2;
    case 0x8079CA4u: goto L_8079CA4;
    case 0x8079CA6u: goto L_8079CA6;
    case 0x8079CA8u: goto L_8079CA8;
    case 0x8079CAAu: goto L_8079CAA;
    case 0x8079CACu: goto L_8079CAC;
    case 0x8079CAEu: goto L_8079CAE;
    case 0x8079CB0u: goto L_8079CB0;
    default: goto bad;
    }
L_8079C14: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8079C16: cyc -= 2; r7 = r8_;
L_8079C18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8079C1A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8079C1C: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8079C1E: cyc -= 2; r8_ = r2;
L_8079C20: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8079C22: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8079C24: cyc -= 2; ADDS(r0, r0, r6);
L_8079C26: cyc -= 2; r2 = 0x3000BF0u;
L_8079C28: cyc -= 2; r1 = ldr16(r2 + 6);
L_8079C2A: cyc -= 2; SUBS(r1, r0, r1);
L_8079C2C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
L_8079C2E: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8079C30: cyc -= 2; r4 &= r3; NZ(r4);
L_8079C32: cyc -= 2; r7 = 0x32u; NZ(r7);
L_8079C34: cyc -= 2; r1 = ldrsh(r5 + r7);
L_8079C36: cyc -= 2; r1 = r1 + r8_;
L_8079C38: cyc -= 2; r2 = ldr16(r2 + 8);
L_8079C3A: cyc -= 2; SUBS(r2, r1, r2);
L_8079C3C: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8079C3E: cyc -= 2; r2 &= r3; NZ(r2);
L_8079C40: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8079C42: cyc -= 2; r4 |= r2; NZ(r4);
L_8079C44: cyc -= 2; r2 = 0x3001160u;
L_8079C46: cyc -= 2; ADDS(r2, r2, 0x38u);
L_8079C48: cyc -= 2; r2 = rd8(r2 + 0);
L_8079C4A: cyc -= 2; r14 = 0x7FFFC4Eu;
L_8079C4C: cyc -= 2; { u32 t = r14 + 1694; r14 = 0x8079C4Fu; pc = t & ~1u; goto out; }
L_8079C4E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8079C50: cyc -= 2; r1 = 0x3003F80u;
L_8079C52: cyc -= 2; r0 = ldr16(r1 + 36);
L_8079C54: cyc -= 2; CMP(r2, r0);
L_8079C56: cyc -= 2; if (fz) goto L_8079C66;
L_8079C58: cyc -= 2; ADDS(r3, r1, 0x0u);
L_8079C5A: cyc -= 2; ADDS(r3, r3, 0x37u);
L_8079C5C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8079C5E: cyc -= 2; w8(r3 + 0, r0);
L_8079C60: cyc -= 2; r7 = ldr16(r1 + 36);
L_8079C62: cyc -= 2; CMP(r2, r7);
L_8079C64: cyc -= 2; if (!fz) goto L_8079C6E;
L_8079C66: cyc -= 2; ADDS(r3, r1, 0x0u);
L_8079C68: cyc -= 2; r0 = ldr16(r3 + 34);
L_8079C6A: cyc -= 2; CMP(r4, r0);
L_8079C6C: cyc -= 2; if (fz) goto L_8079C7A;
L_8079C6E: cyc -= 2; r0 = 0x3003F80u;
L_8079C70: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8079C72: cyc -= 2; w16(r0 + 34, r4);
L_8079C74: cyc -= 2; w16(r0 + 36, r2);
L_8079C76: cyc -= 2; w8(r0 + 17, r1);
L_8079C78: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8079C7A: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8079C7C: cyc -= 2; r1 = rd8(r2 + 17);
L_8079C7E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8079C80: cyc -= 2; CMP(r0, 0xFFu);
L_8079C82: cyc -= 2; if (fz) goto L_8079C88;
L_8079C84: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8079C86: cyc -= 2; w8(r2 + 17, r0);
L_8079C88: cyc -= 2; ADDS(r2, r2, 0x37u);
L_8079C8A: cyc -= 2; r1 = rd8(r2 + 0);
L_8079C8C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8079C8E: cyc -= 2; CMP(r0, 0xFFu);
L_8079C90: cyc -= 2; if (fz) goto L_8079C96;
L_8079C92: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8079C94: cyc -= 2; w8(r2 + 0, r0);
L_8079C96: cyc -= 2; r0 = rd8(r3 + 18);
L_8079C98: cyc -= 2; w8(r3 + 19, r0);
L_8079C9A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8079C9C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8079C9E: cyc -= 2; r2 = r8_;
L_8079CA0: cyc -= 2; r14 = 0x7FFFCA4u;
L_8079CA2: cyc -= 2; { u32 t = r14 + 1624; r14 = 0x8079CA5u; pc = t & ~1u; goto out; }
L_8079CA4: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8079CA6: cyc -= 2; r1 = 0x8007D44u;
L_8079CA8: cyc -= 2; r14 = 0x8007CACu;
L_8079CAA: cyc -= 2; { u32 t = r14 + 450; r14 = 0x8079CADu; pc = t & ~1u; goto out; }
L_8079CAC: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8079CAE: cyc -= 2; r8_ = r3;
L_8079CB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079CB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6382(void)
{
    REGS();
    switch (pc) {
    case 0x8079CC4u: goto L_8079CC4;
    case 0x8079CC6u: goto L_8079CC6;
    case 0x8079CC8u: goto L_8079CC8;
    case 0x8079CCAu: goto L_8079CCA;
    case 0x8079CCCu: goto L_8079CCC;
    case 0x8079CCEu: goto L_8079CCE;
    case 0x8079CD0u: goto L_8079CD0;
    case 0x8079CD2u: goto L_8079CD2;
    case 0x8079CD4u: goto L_8079CD4;
    case 0x8079CD6u: goto L_8079CD6;
    case 0x8079CD8u: goto L_8079CD8;
    case 0x8079CDAu: goto L_8079CDA;
    case 0x8079CDCu: goto L_8079CDC;
    default: goto bad;
    }
L_8079CC4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8079CC6: cyc -= 2; w8(r0 + 11, r1);
L_8079CC8: cyc -= 2; r1 = rd8(r0 + 24);
L_8079CCA: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8079CCC: cyc -= 2; r1 |= r2; NZ(r1);
L_8079CCE: cyc -= 2; w8(r0 + 24, r1);
L_8079CD0: cyc -= 2; r2 = 0x3003F80u;
L_8079CD2: cyc -= 2; r0 = ldr32(r2 + 48);
L_8079CD4: cyc -= 2; r1 = 0x41u; NZ(r1);
L_8079CD6: cyc -= 2; SUBS(r1, 0u, r1);
L_8079CD8: cyc -= 2; r0 &= r1; NZ(r0);
L_8079CDA: cyc -= 2; w32(r2 + 48, r0);
L_8079CDC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8079CDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6383(void)
{
    REGS();
    switch (pc) {
    case 0x8079CE4u: goto L_8079CE4;
    case 0x8079CE6u: goto L_8079CE6;
    case 0x8079CE8u: goto L_8079CE8;
    case 0x8079CEAu: goto L_8079CEA;
    case 0x8079CECu: goto L_8079CEC;
    case 0x8079CEEu: goto L_8079CEE;
    case 0x8079CF0u: goto L_8079CF0;
    case 0x8079CF2u: goto L_8079CF2;
    case 0x8079CF4u: goto L_8079CF4;
    case 0x8079CF6u: goto L_8079CF6;
    case 0x8079CF8u: goto L_8079CF8;
    case 0x8079CFAu: goto L_8079CFA;
    case 0x8079CFCu: goto L_8079CFC;
    case 0x8079CFEu: goto L_8079CFE;
    case 0x8079D00u: goto L_8079D00;
    case 0x8079D02u: goto L_8079D02;
    case 0x8079D04u: goto L_8079D04;
    case 0x8079D06u: goto L_8079D06;
    case 0x8079D08u: goto L_8079D08;
    case 0x8079D0Au: goto L_8079D0A;
    case 0x8079D0Cu: goto L_8079D0C;
    case 0x8079D0Eu: goto L_8079D0E;
    case 0x8079D10u: goto L_8079D10;
    case 0x8079D12u: goto L_8079D12;
    case 0x8079D14u: goto L_8079D14;
    case 0x8079D16u: goto L_8079D16;
    case 0x8079D18u: goto L_8079D18;
    default: goto bad;
    }
L_8079CE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8079CE6: cyc -= 2; r14 = 0x8007CEAu;
L_8079CE8: cyc -= 2; { u32 t = r14 + 3792; r14 = 0x8079CEBu; pc = t & ~1u; goto out; }
L_8079CEA: cyc -= 2; CMP(r0, 0x0u);
L_8079CEC: cyc -= 2; if (fz) goto L_8079CF2;
L_8079CEE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8079CF0: cyc -= 2; goto L_8079D18;
L_8079CF2: cyc -= 2; r0 = 0x3003F80u;
L_8079CF4: cyc -= 2; r1 = rd8(r0 + 2);
L_8079CF6: cyc -= 2; r0 = 0xC8u; NZ(r0);
L_8079CF8: cyc -= 2; r0 &= r1; NZ(r0);
L_8079CFA: cyc -= 2; CMP(r0, 0x0u);
L_8079CFC: cyc -= 2; if (!fz) goto L_8079D16;
L_8079CFE: cyc -= 2; r1 = 0x3001160u;
L_8079D00: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8079D02: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8079D04: cyc -= 2; r0 = rd8(r0 + 0);
L_8079D06: cyc -= 2; CMP(r0, 0x1u);
L_8079D08: cyc -= 2; if (fz) goto L_8079D16;
L_8079D0A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8079D0C: cyc -= 2; r1 = 0x44u; NZ(r1);
L_8079D0E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8079D10: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8079D12: cyc -= 2; r14 = 0x80A1D16u;
L_8079D14: cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8079D17u; pc = t & ~1u; goto out; }
L_8079D16: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8079D18: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8079D1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6384(void)
{
    REGS();
    switch (pc) {
    case 0x8079D24u: goto L_8079D24;
    case 0x8079D26u: goto L_8079D26;
    case 0x8079D28u: goto L_8079D28;
    case 0x8079D2Au: goto L_8079D2A;
    case 0x8079D2Cu: goto L_8079D2C;
    case 0x8079D2Eu: goto L_8079D2E;
    case 0x8079D30u: goto L_8079D30;
    case 0x8079D32u: goto L_8079D32;
    case 0x8079D34u: goto L_8079D34;
    case 0x8079D36u: goto L_8079D36;
    case 0x8079D38u: goto L_8079D38;
    case 0x8079D3Au: goto L_8079D3A;
    case 0x8079D3Cu: goto L_8079D3C;
    case 0x8079D3Eu: goto L_8079D3E;
    case 0x8079D40u: goto L_8079D40;
    case 0x8079D42u: goto L_8079D42;
    case 0x8079D44u: goto L_8079D44;
    case 0x8079D46u: goto L_8079D46;
    case 0x8079D48u: goto L_8079D48;
    case 0x8079D4Au: goto L_8079D4A;
    case 0x8079D4Cu: goto L_8079D4C;
    case 0x8079D4Eu: goto L_8079D4E;
    case 0x8079D50u: goto L_8079D50;
    case 0x8079D52u: goto L_8079D52;
    case 0x8079D54u: goto L_8079D54;
    case 0x8079D56u: goto L_8079D56;
    case 0x8079D58u: goto L_8079D58;
    case 0x8079D5Au: goto L_8079D5A;
    case 0x8079D5Cu: goto L_8079D5C;
    case 0x8079D5Eu: goto L_8079D5E;
    case 0x8079D60u: goto L_8079D60;
    case 0x8079D62u: goto L_8079D62;
    case 0x8079D64u: goto L_8079D64;
    case 0x8079D66u: goto L_8079D66;
    case 0x8079D68u: goto L_8079D68;
    case 0x8079D6Au: goto L_8079D6A;
    case 0x8079D6Cu: goto L_8079D6C;
    case 0x8079D6Eu: goto L_8079D6E;
    case 0x8079D70u: goto L_8079D70;
    case 0x8079D72u: goto L_8079D72;
    case 0x8079D74u: goto L_8079D74;
    case 0x8079D76u: goto L_8079D76;
    case 0x8079D78u: goto L_8079D78;
    case 0x8079D7Au: goto L_8079D7A;
    case 0x8079D7Cu: goto L_8079D7C;
    case 0x8079D7Eu: goto L_8079D7E;
    case 0x8079D80u: goto L_8079D80;
    case 0x8079D82u: goto L_8079D82;
    case 0x8079D84u: goto L_8079D84;
    case 0x8079D86u: goto L_8079D86;
    case 0x8079D88u: goto L_8079D88;
    case 0x8079D8Au: goto L_8079D8A;
    case 0x8079D8Cu: goto L_8079D8C;
    default: goto bad;
    }
L_8079D24: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8079D26: cyc -= 2; r7 = r10;
L_8079D28: cyc -= 2; r6 = r9;
L_8079D2A: cyc -= 2; r5 = r8_;
L_8079D2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8079D2E: cyc -= 2; r13 -= 4;
L_8079D30: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8079D32: cyc -= 2; r0 = 0x3000BF0u;
L_8079D34: cyc -= 2; r8_ = r0;
L_8079D36: cyc -= 2; r0 = rd8(r0 + 4);
L_8079D38: cyc -= 2; CMP(r0, 0x8u);
L_8079D3A: cyc -= 2; if (!fz) goto L_8079D3E;
L_8079D3C: cyc -= 2; { pc = 0x8079F1Eu; goto out; }
L_8079D3E: cyc -= 2; r14 = 0x8078D42u;
L_8079D40: cyc -= 2; { u32 t = r14 + 1122; r14 = 0x8079D43u; pc = t & ~1u; goto out; }
L_8079D42: cyc -= 2; r0 |= r4; NZ(r0);
L_8079D44: cyc -= 2; CMP(r0, 0x0u);
L_8079D46: cyc -= 2; if (!fz) goto L_8079D4A;
L_8079D48: cyc -= 2; { pc = 0x8079F1Eu; goto out; }
L_8079D4A: cyc -= 2; r7 = 0x3001160u;
L_8079D4C: cyc -= 2; r1 = rd8(r7 + 20);
L_8079D4E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8079D50: cyc -= 2; r0 &= r1; NZ(r0);
L_8079D52: cyc -= 2; CMP(r0, 0x0u);
L_8079D54: cyc -= 2; if (fz) { pc = 0x8079D98u; goto out; }
L_8079D56: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8079D58: cyc -= 2; r2 = ldrsh(r7 + r1);
L_8079D5A: cyc -= 2; r6 = r8_;
L_8079D5C: cyc -= 2; r0 = ldr16(r6 + 6);
L_8079D5E: cyc -= 2; SUBS(r2, r2, r0);
L_8079D60: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_8079D62: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8079D64: cyc -= 2; r2 &= r3; NZ(r2);
L_8079D66: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8079D68: cyc -= 2; r1 = ldrsh(r7 + r0);
L_8079D6A: cyc -= 2; r0 = ldr32(r7 + 72);
L_8079D6C: cyc -= 2; r5 = rd8(r0 + 5);
L_8079D6E: cyc -= 2; ADDS(r0, r1, r5);
L_8079D70: cyc -= 2; r4 = ldr16(r6 + 8);
L_8079D72: cyc -= 2; SUBS(r0, r0, r4);
L_8079D74: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8079D76: cyc -= 2; r0 &= r3; NZ(r0);
L_8079D78: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8079D7A: cyc -= 2; r0 |= r2; NZ(r0);
L_8079D7C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_8079D7E: cyc -= 2; SUBS(r1, r1, r5);
L_8079D80: cyc -= 2; SUBS(r1, r1, r4);
L_8079D82: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8079D84: cyc -= 2; r1 &= r3; NZ(r1);
L_8079D86: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8079D88: cyc -= 2; r2 |= r1; NZ(r2);
L_8079D8A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_8079D8C: cyc -= 2; { pc = 0x8079DCEu; goto out; }
    pc = 0x8079D8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6385(void)
{
    REGS();
    switch (pc) {
    case 0x8079D98u: goto L_8079D98;
    case 0x8079D9Au: goto L_8079D9A;
    case 0x8079D9Cu: goto L_8079D9C;
    case 0x8079D9Eu: goto L_8079D9E;
    case 0x8079DA0u: goto L_8079DA0;
    case 0x8079DA2u: goto L_8079DA2;
    case 0x8079DA4u: goto L_8079DA4;
    case 0x8079DA6u: goto L_8079DA6;
    case 0x8079DA8u: goto L_8079DA8;
    case 0x8079DAAu: goto L_8079DAA;
    case 0x8079DACu: goto L_8079DAC;
    case 0x8079DAEu: goto L_8079DAE;
    case 0x8079DB0u: goto L_8079DB0;
    case 0x8079DB2u: goto L_8079DB2;
    case 0x8079DB4u: goto L_8079DB4;
    case 0x8079DB6u: goto L_8079DB6;
    case 0x8079DB8u: goto L_8079DB8;
    case 0x8079DBAu: goto L_8079DBA;
    case 0x8079DBCu: goto L_8079DBC;
    case 0x8079DBEu: goto L_8079DBE;
    case 0x8079DC0u: goto L_8079DC0;
    case 0x8079DC2u: goto L_8079DC2;
    case 0x8079DC4u: goto L_8079DC4;
    case 0x8079DC6u: goto L_8079DC6;
    case 0x8079DC8u: goto L_8079DC8;
    case 0x8079DCAu: goto L_8079DCA;
    case 0x8079DCCu: goto L_8079DCC;
    case 0x8079DCEu: goto L_8079DCE;
    case 0x8079DD0u: goto L_8079DD0;
    case 0x8079DD2u: goto L_8079DD2;
    case 0x8079DD4u: goto L_8079DD4;
    case 0x8079DD6u: goto L_8079DD6;
    case 0x8079DD8u: goto L_8079DD8;
    case 0x8079DDAu: goto L_8079DDA;
    case 0x8079DDCu: goto L_8079DDC;
    case 0x8079DDEu: goto L_8079DDE;
    case 0x8079DE0u: goto L_8079DE0;
    case 0x8079DE2u: goto L_8079DE2;
    case 0x8079DE4u: goto L_8079DE4;
    case 0x8079DE6u: goto L_8079DE6;
    case 0x8079DE8u: goto L_8079DE8;
    case 0x8079DEAu: goto L_8079DEA;
    case 0x8079DECu: goto L_8079DEC;
    case 0x8079DEEu: goto L_8079DEE;
    case 0x8079DF0u: goto L_8079DF0;
    case 0x8079DF2u: goto L_8079DF2;
    case 0x8079DF4u: goto L_8079DF4;
    case 0x8079DF6u: goto L_8079DF6;
    case 0x8079DF8u: goto L_8079DF8;
    case 0x8079DFAu: goto L_8079DFA;
    case 0x8079DFCu: goto L_8079DFC;
    case 0x8079DFEu: goto L_8079DFE;
    case 0x8079E00u: goto L_8079E00;
    case 0x8079E02u: goto L_8079E02;
    case 0x8079E04u: goto L_8079E04;
    case 0x8079E06u: goto L_8079E06;
    case 0x8079E08u: goto L_8079E08;
    case 0x8079E0Au: goto L_8079E0A;
    case 0x8079E0Cu: goto L_8079E0C;
    case 0x8079E0Eu: goto L_8079E0E;
    case 0x8079E10u: goto L_8079E10;
    case 0x8079E12u: goto L_8079E12;
    case 0x8079E14u: goto L_8079E14;
    case 0x8079E16u: goto L_8079E16;
    case 0x8079E18u: goto L_8079E18;
    case 0x8079E1Au: goto L_8079E1A;
    case 0x8079E1Cu: goto L_8079E1C;
    default: goto bad;
    }
L_8079D98: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8079D9A: cyc -= 2; r3 = ldrsh(r7 + r1);
L_8079D9C: cyc -= 2; r0 = ldr32(r7 + 72);
L_8079D9E: cyc -= 2; r6 = rd8(r0 + 2);
L_8079DA0: cyc -= 2; ADDS(r1, r3, r6);
L_8079DA2: cyc -= 2; r2 = r8_;
L_8079DA4: cyc -= 2; r5 = ldr16(r2 + 6);
L_8079DA6: cyc -= 2; SUBS(r1, r1, r5);
L_8079DA8: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8079DAA: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8079DAC: cyc -= 2; r1 &= r4; NZ(r1);
L_8079DAE: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8079DB0: cyc -= 2; r0 = ldrsh(r7 + r2);
L_8079DB2: cyc -= 2; r7 = r8_;
L_8079DB4: cyc -= 2; r2 = ldr16(r7 + 8);
L_8079DB6: cyc -= 2; SUBS(r0, r0, r2);
L_8079DB8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8079DBA: cyc -= 2; r0 &= r4; NZ(r0);
L_8079DBC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8079DBE: cyc -= 2; r1 |= r0; NZ(r1);
L_8079DC0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_8079DC2: cyc -= 2; SUBS(r3, r3, r6);
L_8079DC4: cyc -= 2; SUBS(r3, r3, r5);
L_8079DC6: cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = (u32)((s32)v >> 4); NZ(r3); }
L_8079DC8: cyc -= 2; r3 &= r4; NZ(r3);
L_8079DCA: cyc -= 2; r3 |= r0; NZ(r3);
L_8079DCC: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_8079DCE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8079DD0: cyc -= 2; r9 = r0;
L_8079DD2: cyc -= 2; r1 = 0x3001160u;
L_8079DD4: cyc -= 2; r10 = r1;
L_8079DD6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8079DD8: cyc -= 2; r8_ = r2;
L_8079DDA: cyc -= 2; r0 = r10;
L_8079DDC: cyc -= 2; r1 = r13;
L_8079DDE: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8079DE0: cyc -= 2; r14 = 0x8003DE4u;
L_8079DE2: cyc -= 2; { u32 t = r14 + 1206; r14 = 0x8079DE5u; pc = t & ~1u; goto out; }
L_8079DE4: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8079DE6: cyc -= 2; { u32 v = r7; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
L_8079DE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8079DEA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8079DEC: cyc -= 2; r14 = 0x7FFFDF0u;
L_8079DEE: cyc -= 2; { u32 t = r14 + 1336; r14 = 0x8079DF1u; pc = t & ~1u; goto out; }
L_8079DF0: cyc -= 2; CMP(r0, 0x0u);
L_8079DF2: cyc -= 2; if (fz) { pc = 0x8079E28u; goto out; }
L_8079DF4: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8079DF6: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8079DF8: cyc -= 2; r1 = r10;
L_8079DFA: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8079DFC: cyc -= 2; r1 = rd8(r1 + 0);
L_8079DFE: cyc -= 2; r14 = 0x7FFFE02u;
L_8079E00: cyc -= 2; { u32 t = r14 + 1294; r14 = 0x8079E03u; pc = t & ~1u; goto out; }
L_8079E02: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8079E04: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8079E06: cyc -= 2; r2 = r10;
L_8079E08: cyc -= 2; r1 = rd8(r2 + 20);
L_8079E0A: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8079E0C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8079E0E: cyc -= 2; r2 = 0x811B920u;
L_8079E10: cyc -= 2; ADDS(r1, r1, r2);
L_8079E12: cyc -= 2; r1 = ldr32(r1 + 0);
L_8079E14: cyc -= 2; r14 = 0x8007E18u;
L_8079E16: cyc -= 2; { u32 t = r14 + 86; r14 = 0x8079E19u; pc = t & ~1u; goto out; }
L_8079E18: cyc -= 2; CMP(r0, 0x0u);
L_8079E1A: cyc -= 2; if (fz) { pc = 0x8079E94u; goto out; }
L_8079E1C: cyc -= 2; { pc = 0x8079E2Cu; goto out; }
    pc = 0x8079E1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6386(void)
{
    REGS();
    switch (pc) {
    case 0x8079E28u: goto L_8079E28;
    case 0x8079E2Au: goto L_8079E2A;
    case 0x8079E2Cu: goto L_8079E2C;
    case 0x8079E2Eu: goto L_8079E2E;
    case 0x8079E30u: goto L_8079E30;
    case 0x8079E32u: goto L_8079E32;
    case 0x8079E34u: goto L_8079E34;
    case 0x8079E36u: goto L_8079E36;
    case 0x8079E38u: goto L_8079E38;
    case 0x8079E3Au: goto L_8079E3A;
    case 0x8079E3Cu: goto L_8079E3C;
    case 0x8079E3Eu: goto L_8079E3E;
    case 0x8079E40u: goto L_8079E40;
    case 0x8079E42u: goto L_8079E42;
    case 0x8079E44u: goto L_8079E44;
    case 0x8079E46u: goto L_8079E46;
    case 0x8079E48u: goto L_8079E48;
    case 0x8079E4Au: goto L_8079E4A;
    case 0x8079E4Cu: goto L_8079E4C;
    case 0x8079E4Eu: goto L_8079E4E;
    case 0x8079E50u: goto L_8079E50;
    case 0x8079E52u: goto L_8079E52;
    case 0x8079E54u: goto L_8079E54;
    case 0x8079E56u: goto L_8079E56;
    case 0x8079E58u: goto L_8079E58;
    case 0x8079E5Au: goto L_8079E5A;
    case 0x8079E5Cu: goto L_8079E5C;
    case 0x8079E5Eu: goto L_8079E5E;
    case 0x8079E60u: goto L_8079E60;
    case 0x8079E62u: goto L_8079E62;
    case 0x8079E64u: goto L_8079E64;
    case 0x8079E66u: goto L_8079E66;
    case 0x8079E68u: goto L_8079E68;
    case 0x8079E6Au: goto L_8079E6A;
    case 0x8079E6Cu: goto L_8079E6C;
    case 0x8079E6Eu: goto L_8079E6E;
    default: goto bad;
    }
L_8079E28: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8079E2A: cyc -= 2; r8_ = r0;
L_8079E2C: cyc -= 2; r5 = 0x3001160u;
L_8079E2E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8079E30: cyc -= 2; r1 = r13;
L_8079E32: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8079E34: cyc -= 2; r14 = 0x8003E38u;
L_8079E36: cyc -= 2; { u32 t = r14 + 1122; r14 = 0x8079E39u; pc = t & ~1u; goto out; }
L_8079E38: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8079E3A: cyc -= 2; { u32 v = r6; fc = (v >> 0) & 1; r4 = v >> 1; NZ(r4); }
L_8079E3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8079E3E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8079E40: cyc -= 2; r14 = 0x7FFFE44u;
L_8079E42: cyc -= 2; { u32 t = r14 + 1252; r14 = 0x8079E45u; pc = t & ~1u; goto out; }
L_8079E44: cyc -= 2; CMP(r0, 0x0u);
L_8079E46: cyc -= 2; if (fz) { pc = 0x8079E78u; goto out; }
L_8079E48: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8079E4A: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8079E4C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8079E4E: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8079E50: cyc -= 2; r1 = rd8(r1 + 0);
L_8079E52: cyc -= 2; r14 = 0x7FFFE56u;
L_8079E54: cyc -= 2; { u32 t = r14 + 1210; r14 = 0x8079E57u; pc = t & ~1u; goto out; }
L_8079E56: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8079E58: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8079E5A: cyc -= 2; r1 = rd8(r5 + 20);
L_8079E5C: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8079E5E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8079E60: cyc -= 2; r2 = 0x811B920u;
L_8079E62: cyc -= 2; ADDS(r1, r1, r2);
L_8079E64: cyc -= 2; r1 = ldr32(r1 + 0);
L_8079E66: cyc -= 2; r14 = 0x8007E6Au;
L_8079E68: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8079E6Bu; pc = t & ~1u; goto out; }
L_8079E6A: cyc -= 2; CMP(r0, 0x0u);
L_8079E6C: cyc -= 2; if (fz) { pc = 0x8079E94u; goto out; }
L_8079E6E: cyc -= 2; { pc = 0x8079E7Cu; goto out; }
    pc = 0x8079E70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6387(void)
{
    REGS();
    switch (pc) {
    case 0x8079E78u: goto L_8079E78;
    case 0x8079E7Au: goto L_8079E7A;
    case 0x8079E7Cu: goto L_8079E7C;
    case 0x8079E7Eu: goto L_8079E7E;
    case 0x8079E80u: goto L_8079E80;
    case 0x8079E82u: goto L_8079E82;
    case 0x8079E84u: goto L_8079E84;
    case 0x8079E86u: goto L_8079E86;
    case 0x8079E88u: goto L_8079E88;
    case 0x8079E8Au: goto L_8079E8A;
    case 0x8079E8Cu: goto L_8079E8C;
    case 0x8079E8Eu: goto L_8079E8E;
    case 0x8079E90u: goto L_8079E90;
    case 0x8079E92u: goto L_8079E92;
    case 0x8079E94u: goto L_8079E94;
    case 0x8079E96u: goto L_8079E96;
    case 0x8079E98u: goto L_8079E98;
    case 0x8079E9Au: goto L_8079E9A;
    case 0x8079E9Cu: goto L_8079E9C;
    case 0x8079E9Eu: goto L_8079E9E;
    case 0x8079EA0u: goto L_8079EA0;
    case 0x8079EA2u: goto L_8079EA2;
    case 0x8079EA4u: goto L_8079EA4;
    case 0x8079EA6u: goto L_8079EA6;
    case 0x8079EA8u: goto L_8079EA8;
    case 0x8079EAAu: goto L_8079EAA;
    case 0x8079EACu: goto L_8079EAC;
    case 0x8079EAEu: goto L_8079EAE;
    case 0x8079EB0u: goto L_8079EB0;
    case 0x8079EB2u: goto L_8079EB2;
    case 0x8079EB4u: goto L_8079EB4;
    case 0x8079EB6u: goto L_8079EB6;
    case 0x8079EB8u: goto L_8079EB8;
    case 0x8079EBAu: goto L_8079EBA;
    case 0x8079EBCu: goto L_8079EBC;
    case 0x8079EBEu: goto L_8079EBE;
    case 0x8079EC0u: goto L_8079EC0;
    case 0x8079EC2u: goto L_8079EC2;
    case 0x8079EC4u: goto L_8079EC4;
    case 0x8079EC6u: goto L_8079EC6;
    case 0x8079EC8u: goto L_8079EC8;
    case 0x8079ECAu: goto L_8079ECA;
    case 0x8079ECCu: goto L_8079ECC;
    case 0x8079ECEu: goto L_8079ECE;
    case 0x8079ED0u: goto L_8079ED0;
    case 0x8079ED2u: goto L_8079ED2;
    case 0x8079ED4u: goto L_8079ED4;
    default: goto bad;
    }
L_8079E78: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8079E7A: cyc -= 2; r8_ = r8_ + r0;
L_8079E7C: cyc -= 2; r1 = r8_;
L_8079E7E: cyc -= 2; CMP(r1, 0x2u);
L_8079E80: cyc -= 2; if (!fz) goto L_8079E8A;
L_8079E82: cyc -= 2; r2 = r9;
L_8079E84: cyc -= 2; CMP(r2, 0x0u);
L_8079E86: cyc -= 2; if (!fz) goto L_8079E9A;
L_8079E88: cyc -= 2; { pc = 0x8079F1Eu; goto out; }
L_8079E8A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8079E8C: cyc -= 2; r9 = r9 + r0;
L_8079E8E: cyc -= 2; r1 = r9;
L_8079E90: cyc -= 2; CMP(r1, 0x1u);
L_8079E92: cyc -= 2; if (!fc || fz) { pc = 0x8079DD6u; goto out; }
L_8079E94: cyc -= 2; r2 = r9;
L_8079E96: cyc -= 2; CMP(r2, 0x0u);
L_8079E98: cyc -= 2; if (fz) { pc = 0x8079F1Eu; goto out; }
L_8079E9A: cyc -= 2; r14 = 0x8051E9Eu;
L_8079E9C: cyc -= 2; { u32 t = r14 + 990; r14 = 0x8079E9Fu; pc = t & ~1u; goto out; }
L_8079E9E: cyc -= 2; CMP(r0, 0x0u);
L_8079EA0: cyc -= 2; if (fz) { pc = 0x8079EDCu; goto out; }
L_8079EA2: cyc -= 2; r4 = 0x3001160u;
L_8079EA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8079EA6: cyc -= 2; r1 = r13;
L_8079EA8: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8079EAA: cyc -= 2; r14 = 0x8003EAEu;
L_8079EAC: cyc -= 2; { u32 t = r14 + 1004; r14 = 0x8079EAFu; pc = t & ~1u; goto out; }
L_8079EAE: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8079EB0: cyc -= 2; { u32 v = r7; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8079EB2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8079EB4: cyc -= 2; r14 = 0x7FFFEB8u;
L_8079EB6: cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8079EB9u; pc = t & ~1u; goto out; }
L_8079EB8: cyc -= 2; CMP(r0, 0x0u);
L_8079EBA: cyc -= 2; if (!fz) { pc = 0x8079F1Eu; goto out; }
L_8079EBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8079EBE: cyc -= 2; r1 = r13;
L_8079EC0: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8079EC2: cyc -= 2; r14 = 0x8003EC6u;
L_8079EC4: cyc -= 2; { u32 t = r14 + 980; r14 = 0x8079EC7u; pc = t & ~1u; goto out; }
L_8079EC6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8079EC8: cyc -= 2; { u32 v = r6; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8079ECA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8079ECC: cyc -= 2; r14 = 0x7FFFED0u;
L_8079ECE: cyc -= 2; { u32 t = r14 + 1112; r14 = 0x8079ED1u; pc = t & ~1u; goto out; }
L_8079ED0: cyc -= 2; CMP(r0, 0x0u);
L_8079ED2: cyc -= 2; if (fz) { pc = 0x8079F18u; goto out; }
L_8079ED4: cyc -= 2; { pc = 0x8079F1Eu; goto out; }
    pc = 0x8079ED6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6388(void)
{
    REGS();
    switch (pc) {
    case 0x8079EDCu: goto L_8079EDC;
    case 0x8079EDEu: goto L_8079EDE;
    case 0x8079EE0u: goto L_8079EE0;
    case 0x8079EE2u: goto L_8079EE2;
    case 0x8079EE4u: goto L_8079EE4;
    case 0x8079EE6u: goto L_8079EE6;
    case 0x8079EE8u: goto L_8079EE8;
    case 0x8079EEAu: goto L_8079EEA;
    case 0x8079EECu: goto L_8079EEC;
    case 0x8079EEEu: goto L_8079EEE;
    case 0x8079EF0u: goto L_8079EF0;
    case 0x8079EF2u: goto L_8079EF2;
    case 0x8079EF4u: goto L_8079EF4;
    case 0x8079EF6u: goto L_8079EF6;
    case 0x8079EF8u: goto L_8079EF8;
    case 0x8079EFAu: goto L_8079EFA;
    case 0x8079EFCu: goto L_8079EFC;
    case 0x8079EFEu: goto L_8079EFE;
    case 0x8079F00u: goto L_8079F00;
    case 0x8079F02u: goto L_8079F02;
    case 0x8079F04u: goto L_8079F04;
    case 0x8079F06u: goto L_8079F06;
    case 0x8079F08u: goto L_8079F08;
    case 0x8079F0Au: goto L_8079F0A;
    case 0x8079F0Cu: goto L_8079F0C;
    case 0x8079F0Eu: goto L_8079F0E;
    case 0x8079F10u: goto L_8079F10;
    default: goto bad;
    }
L_8079EDC: cyc -= 2; r0 = r9;
L_8079EDE: cyc -= 2; CMP(r0, 0x2u);
L_8079EE0: cyc -= 2; if (!fz) goto L_8079EEE;
L_8079EE2: cyc -= 2; r0 = 0x3001160u;
L_8079EE4: cyc -= 2; r1 = r13;
L_8079EE6: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8079EE8: cyc -= 2; r14 = 0x8003EECu;
L_8079EEA: cyc -= 2; { u32 t = r14 + 942; r14 = 0x8079EEDu; pc = t & ~1u; goto out; }
L_8079EEC: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8079EEE: cyc -= 2; { u32 v = r7; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8079EF0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8079EF2: cyc -= 2; r14 = 0x7FFFEF6u;
L_8079EF4: cyc -= 2; { u32 t = r14 + 1074; r14 = 0x8079EF7u; pc = t & ~1u; goto out; }
L_8079EF6: cyc -= 2; CMP(r0, 0x0u);
L_8079EF8: cyc -= 2; if (!fz) { pc = 0x8079F1Eu; goto out; }
L_8079EFA: cyc -= 2; r1 = r9;
L_8079EFC: cyc -= 2; CMP(r1, 0x2u);
L_8079EFE: cyc -= 2; if (!fz) goto L_8079F0C;
L_8079F00: cyc -= 2; r0 = 0x3001160u;
L_8079F02: cyc -= 2; r1 = r13;
L_8079F04: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8079F06: cyc -= 2; r14 = 0x8003F0Au;
L_8079F08: cyc -= 2; { u32 t = r14 + 912; r14 = 0x8079F0Bu; pc = t & ~1u; goto out; }
L_8079F0A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8079F0C: cyc -= 2; { u32 v = r6; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8079F0E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8079F10: cyc -= 2; { pc = 0x8079ECCu; goto out; }
    pc = 0x8079F12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6389(void)
{
    REGS();
    switch (pc) {
    case 0x8079F18u: goto L_8079F18;
    case 0x8079F1Au: goto L_8079F1A;
    case 0x8079F1Cu: goto L_8079F1C;
    case 0x8079F1Eu: goto L_8079F1E;
    case 0x8079F20u: goto L_8079F20;
    case 0x8079F22u: goto L_8079F22;
    case 0x8079F24u: goto L_8079F24;
    case 0x8079F26u: goto L_8079F26;
    case 0x8079F28u: goto L_8079F28;
    case 0x8079F2Au: goto L_8079F2A;
    case 0x8079F2Cu: goto L_8079F2C;
    case 0x8079F2Eu: goto L_8079F2E;
    case 0x8079F30u: goto L_8079F30;
    case 0x8079F32u: goto L_8079F32;
    case 0x8079F34u: goto L_8079F34;
    case 0x8079F36u: goto L_8079F36;
    case 0x8079F38u: goto L_8079F38;
    case 0x8079F3Au: goto L_8079F3A;
    case 0x8079F3Cu: goto L_8079F3C;
    case 0x8079F3Eu: goto L_8079F3E;
    case 0x8079F40u: goto L_8079F40;
    default: goto bad;
    }
L_8079F18: cyc -= 2; r0 = r9;
L_8079F1A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8079F1C: cyc -= 2; goto L_8079F20;
L_8079F1E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8079F20: cyc -= 2; r13 += 4;
L_8079F22: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8079F24: cyc -= 2; r8_ = r3;
L_8079F26: cyc -= 2; r9 = r4;
L_8079F28: cyc -= 2; r10 = r5;
L_8079F2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8079F2C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8079F2E: cyc -= 2; r6 = 0x3001160u;
L_8079F30: cyc -= 2; r0 = rd8(r6 + 20);
L_8079F32: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8079F34: cyc -= 2; CMP(r0, 0x1u);
L_8079F36: cyc -= 2; if (fz) { pc = 0x8079FA0u; goto out; }
L_8079F38: cyc -= 2; CMP(r0, 0x1u);
L_8079F3A: cyc -= 2; if (!fz && fn == fv) { pc = 0x8079F48u; goto out; }
L_8079F3C: cyc -= 2; CMP(r0, 0x0u);
L_8079F3E: cyc -= 2; if (fz) { pc = 0x8079F52u; goto out; }
L_8079F40: cyc -= 2; { pc = 0x8079FE0u; goto out; }
    pc = 0x8079F42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6390(void)
{
    REGS();
    switch (pc) {
    case 0x8079F48u: goto L_8079F48;
    case 0x8079F4Au: goto L_8079F4A;
    case 0x8079F4Cu: goto L_8079F4C;
    case 0x8079F4Eu: goto L_8079F4E;
    case 0x8079F50u: goto L_8079F50;
    case 0x8079F52u: goto L_8079F52;
    case 0x8079F54u: goto L_8079F54;
    case 0x8079F56u: goto L_8079F56;
    case 0x8079F58u: goto L_8079F58;
    case 0x8079F5Au: goto L_8079F5A;
    case 0x8079F5Cu: goto L_8079F5C;
    case 0x8079F5Eu: goto L_8079F5E;
    case 0x8079F60u: goto L_8079F60;
    case 0x8079F62u: goto L_8079F62;
    case 0x8079F64u: goto L_8079F64;
    case 0x8079F66u: goto L_8079F66;
    case 0x8079F68u: goto L_8079F68;
    case 0x8079F6Au: goto L_8079F6A;
    case 0x8079F6Cu: goto L_8079F6C;
    case 0x8079F6Eu: goto L_8079F6E;
    case 0x8079F70u: goto L_8079F70;
    case 0x8079F72u: goto L_8079F72;
    case 0x8079F74u: goto L_8079F74;
    case 0x8079F76u: goto L_8079F76;
    case 0x8079F78u: goto L_8079F78;
    case 0x8079F7Au: goto L_8079F7A;
    default: goto bad;
    }
L_8079F48: cyc -= 2; CMP(r0, 0x2u);
L_8079F4A: cyc -= 2; if (fz) { pc = 0x8079F80u; goto out; }
L_8079F4C: cyc -= 2; CMP(r0, 0x3u);
L_8079F4E: cyc -= 2; if (fz) { pc = 0x8079FACu; goto out; }
L_8079F50: cyc -= 2; { pc = 0x8079FE0u; goto out; }
L_8079F52: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8079F54: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8079F56: cyc -= 2; r5 = 0x3000BF0u;
L_8079F58: cyc -= 2; r1 = ldr16(r5 + 6);
L_8079F5A: cyc -= 2; SUBS(r0, r0, r1);
L_8079F5C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8079F5E: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8079F60: cyc -= 2; r0 &= r4; NZ(r0);
L_8079F62: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8079F64: cyc -= 2; r1 = ldrsh(r6 + r2);
L_8079F66: cyc -= 2; r3 = ldr32(r6 + 72);
L_8079F68: cyc -= 2; r2 = rd8(r3 + 5);
L_8079F6A: cyc -= 2; SUBS(r1, r1, r2);
L_8079F6C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8079F6E: cyc -= 2; r2 = ldrsb(r3 + r2);
L_8079F70: cyc -= 2; ADDS(r1, r1, r2);
L_8079F72: cyc -= 2; r2 = ldr16(r5 + 8);
L_8079F74: cyc -= 2; SUBS(r1, r1, r2);
L_8079F76: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8079F78: cyc -= 2; r1 &= r4; NZ(r1);
L_8079F7A: cyc -= 2; { pc = 0x8079FD6u; goto out; }
    pc = 0x8079F7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6391(void)
{
    REGS();
    switch (pc) {
    case 0x8079F80u: goto L_8079F80;
    case 0x8079F82u: goto L_8079F82;
    case 0x8079F84u: goto L_8079F84;
    case 0x8079F86u: goto L_8079F86;
    case 0x8079F88u: goto L_8079F88;
    case 0x8079F8Au: goto L_8079F8A;
    case 0x8079F8Cu: goto L_8079F8C;
    case 0x8079F8Eu: goto L_8079F8E;
    case 0x8079F90u: goto L_8079F90;
    case 0x8079F92u: goto L_8079F92;
    case 0x8079F94u: goto L_8079F94;
    case 0x8079F96u: goto L_8079F96;
    case 0x8079F98u: goto L_8079F98;
    case 0x8079F9Au: goto L_8079F9A;
    default: goto bad;
    }
L_8079F80: cyc -= 2; r5 = 0x2Eu; NZ(r5);
L_8079F82: cyc -= 2; r0 = ldrsh(r6 + r5);
L_8079F84: cyc -= 2; r4 = 0x3000BF0u;
L_8079F86: cyc -= 2; r1 = ldr16(r4 + 6);
L_8079F88: cyc -= 2; SUBS(r0, r0, r1);
L_8079F8A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8079F8C: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8079F8E: cyc -= 2; r0 &= r3; NZ(r0);
L_8079F90: cyc -= 2; r2 = ldr32(r6 + 72);
L_8079F92: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8079F94: cyc -= 2; r1 = ldrsh(r6 + r5);
L_8079F96: cyc -= 2; r5 = rd8(r2 + 5);
L_8079F98: cyc -= 2; ADDS(r1, r1, r5);
L_8079F9A: cyc -= 2; { pc = 0x8079FC6u; goto out; }
    pc = 0x8079F9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6392(void)
{
    REGS();
    switch (pc) {
    case 0x8079FA0u: goto L_8079FA0;
    case 0x8079FA2u: goto L_8079FA2;
    case 0x8079FA4u: goto L_8079FA4;
    case 0x8079FA6u: goto L_8079FA6;
    case 0x8079FA8u: goto L_8079FA8;
    case 0x8079FAAu: goto L_8079FAA;
    case 0x8079FACu: goto L_8079FAC;
    case 0x8079FAEu: goto L_8079FAE;
    case 0x8079FB0u: goto L_8079FB0;
    case 0x8079FB2u: goto L_8079FB2;
    case 0x8079FB4u: goto L_8079FB4;
    case 0x8079FB6u: goto L_8079FB6;
    case 0x8079FB8u: goto L_8079FB8;
    case 0x8079FBAu: goto L_8079FBA;
    case 0x8079FBCu: goto L_8079FBC;
    case 0x8079FBEu: goto L_8079FBE;
    case 0x8079FC0u: goto L_8079FC0;
    case 0x8079FC2u: goto L_8079FC2;
    case 0x8079FC4u: goto L_8079FC4;
    case 0x8079FC6u: goto L_8079FC6;
    case 0x8079FC8u: goto L_8079FC8;
    case 0x8079FCAu: goto L_8079FCA;
    case 0x8079FCCu: goto L_8079FCC;
    case 0x8079FCEu: goto L_8079FCE;
    case 0x8079FD0u: goto L_8079FD0;
    case 0x8079FD2u: goto L_8079FD2;
    case 0x8079FD4u: goto L_8079FD4;
    case 0x8079FD6u: goto L_8079FD6;
    case 0x8079FD8u: goto L_8079FD8;
    case 0x8079FDAu: goto L_8079FDA;
    default: goto bad;
    }
L_8079FA0: cyc -= 2; r2 = ldr32(r6 + 72);
L_8079FA2: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8079FA4: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8079FA6: cyc -= 2; r5 = rd8(r2 + 2);
L_8079FA8: cyc -= 2; ADDS(r0, r0, r5);
L_8079FAA: cyc -= 2; goto L_8079FB6;
L_8079FAC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8079FAE: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8079FB0: cyc -= 2; r2 = ldr32(r6 + 72);
L_8079FB2: cyc -= 2; r1 = rd8(r2 + 2);
L_8079FB4: cyc -= 2; SUBS(r0, r0, r1);
L_8079FB6: cyc -= 2; r4 = 0x3000BF0u;
L_8079FB8: cyc -= 2; r1 = ldr16(r4 + 6);
L_8079FBA: cyc -= 2; SUBS(r0, r0, r1);
L_8079FBC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8079FBE: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8079FC0: cyc -= 2; r0 &= r3; NZ(r0);
L_8079FC2: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8079FC4: cyc -= 2; r1 = ldrsh(r6 + r5);
L_8079FC6: cyc -= 2; r2 = rd8(r2 + 1);
L_8079FC8: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_8079FCA: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_8079FCC: cyc -= 2; ADDS(r1, r1, r2);
L_8079FCE: cyc -= 2; r2 = ldr16(r4 + 8);
L_8079FD0: cyc -= 2; SUBS(r1, r1, r2);
L_8079FD2: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8079FD4: cyc -= 2; r1 &= r3; NZ(r1);
L_8079FD6: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8079FD8: cyc -= 2; r0 |= r1; NZ(r0);
L_8079FDA: cyc -= 2; { pc = 0x8079FE2u; goto out; }
    pc = 0x8079FDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6393(void)
{
    REGS();
    switch (pc) {
    case 0x8079FE0u: goto L_8079FE0;
    case 0x8079FE2u: goto L_8079FE2;
    case 0x8079FE4u: goto L_8079FE4;
    case 0x8079FE6u: goto L_8079FE6;
    case 0x8079FE8u: goto L_8079FE8;
    case 0x8079FEAu: goto L_8079FEA;
    case 0x8079FECu: goto L_8079FEC;
    case 0x8079FEEu: goto L_8079FEE;
    case 0x8079FF0u: goto L_8079FF0;
    case 0x8079FF2u: goto L_8079FF2;
    case 0x8079FF4u: goto L_8079FF4;
    case 0x8079FF6u: goto L_8079FF6;
    case 0x8079FF8u: goto L_8079FF8;
    case 0x8079FFAu: goto L_8079FFA;
    case 0x8079FFCu: goto L_8079FFC;
    case 0x8079FFEu: goto L_8079FFE;
    case 0x807A000u: goto L_807A000;
    case 0x807A002u: goto L_807A002;
    case 0x807A004u: goto L_807A004;
    case 0x807A006u: goto L_807A006;
    case 0x807A008u: goto L_807A008;
    case 0x807A00Au: goto L_807A00A;
    case 0x807A00Cu: goto L_807A00C;
    case 0x807A00Eu: goto L_807A00E;
    case 0x807A010u: goto L_807A010;
    case 0x807A012u: goto L_807A012;
    case 0x807A014u: goto L_807A014;
    case 0x807A016u: goto L_807A016;
    case 0x807A018u: goto L_807A018;
    case 0x807A01Au: goto L_807A01A;
    case 0x807A01Cu: goto L_807A01C;
    case 0x807A01Eu: goto L_807A01E;
    case 0x807A020u: goto L_807A020;
    default: goto bad;
    }
L_8079FE0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8079FE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8079FE4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8079FE6: cyc -= 2; r7 = r9;
L_8079FE8: cyc -= 2; r6 = r8_;
L_8079FEA: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8079FEC: cyc -= 2; r9 = r0;
L_8079FEE: cyc -= 2; r2 = 0x3003F80u;
L_8079FF0: cyc -= 2; r3 = rd8(r2 + 2);
L_8079FF2: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8079FF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8079FF6: cyc -= 2; r0 &= r3; NZ(r0);
L_8079FF8: cyc -= 2; CMP(r0, 0x0u);
L_8079FFA: cyc -= 2; if (fz) goto L_8079FFE;
L_8079FFC: cyc -= 2; { pc = 0x807A162u; goto out; }
L_8079FFE: cyc -= 2; r1 = ldr32(r2 + 48);
L_807A000: cyc -= 2; r0 = 0x40u; NZ(r0);
L_807A002: cyc -= 2; r0 &= r1; NZ(r0);
L_807A004: cyc -= 2; CMP(r0, 0x0u);
L_807A006: cyc -= 2; if (fz) goto L_807A00A;
L_807A008: cyc -= 2; { pc = 0x807A162u; goto out; }
L_807A00A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807A00C: cyc -= 2; ADDS(r0, r0, 0x26u);
L_807A00E: cyc -= 2; r0 = rd8(r0 + 0);
L_807A010: cyc -= 2; CMP(r0, 0x0u);
L_807A012: cyc -= 2; if (fz) goto L_807A016;
L_807A014: cyc -= 2; { pc = 0x807A162u; goto out; }
L_807A016: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807A018: cyc -= 2; r0 &= r4; NZ(r0);
L_807A01A: cyc -= 2; CMP(r0, 0x0u);
L_807A01C: cyc -= 2; if (fz) { pc = 0x807A02Cu; goto out; }
L_807A01E: cyc -= 2; r7 = 0x80083D4u;
L_807A020: cyc -= 2; { pc = 0x807A066u; goto out; }
    pc = 0x807A022u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6394(void)
{
    REGS();
    switch (pc) {
    case 0x807A02Cu: goto L_807A02C;
    case 0x807A02Eu: goto L_807A02E;
    case 0x807A030u: goto L_807A030;
    case 0x807A032u: goto L_807A032;
    case 0x807A034u: goto L_807A034;
    case 0x807A036u: goto L_807A036;
    case 0x807A038u: goto L_807A038;
    case 0x807A03Au: goto L_807A03A;
    case 0x807A03Cu: goto L_807A03C;
    default: goto bad;
    }
L_807A02C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807A02E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v << 17; NZ(r0); }
L_807A030: cyc -= 2; r1 &= r0; NZ(r1);
L_807A032: cyc -= 2; CMP(r1, 0x0u);
L_807A034: cyc -= 2; if (!fz) goto L_807A03A;
L_807A036: cyc -= 2; CMP(r3, 0x0u);
L_807A038: cyc -= 2; if (fz) { pc = 0x807A044u; goto out; }
L_807A03A: cyc -= 2; r7 = 0x80084F4u;
L_807A03C: cyc -= 2; { pc = 0x807A066u; goto out; }
    pc = 0x807A03Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6395(void)
{
    REGS();
    switch (pc) {
    case 0x807A044u: goto L_807A044;
    case 0x807A046u: goto L_807A046;
    case 0x807A048u: goto L_807A048;
    case 0x807A04Au: goto L_807A04A;
    case 0x807A04Cu: goto L_807A04C;
    case 0x807A04Eu: goto L_807A04E;
    case 0x807A050u: goto L_807A050;
    case 0x807A052u: goto L_807A052;
    default: goto bad;
    }
L_807A044: cyc -= 2; r0 = rd8(r2 + 5);
L_807A046: cyc -= 2; CMP(r0, 0x0u);
L_807A048: cyc -= 2; if (!fz) goto L_807A050;
L_807A04A: cyc -= 2; r0 = rd8(r2 + 28);
L_807A04C: cyc -= 2; CMP(r0, 0x0u);
L_807A04E: cyc -= 2; if (fz) { pc = 0x807A058u; goto out; }
L_807A050: cyc -= 2; r7 = 0x8008554u;
L_807A052: cyc -= 2; { pc = 0x807A066u; goto out; }
    pc = 0x807A054u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6396(void)
{
    REGS();
    switch (pc) {
    case 0x807A058u: goto L_807A058;
    case 0x807A05Au: goto L_807A05A;
    case 0x807A05Cu: goto L_807A05C;
    case 0x807A05Eu: goto L_807A05E;
    case 0x807A060u: goto L_807A060;
    case 0x807A062u: goto L_807A062;
    case 0x807A064u: goto L_807A064;
    case 0x807A066u: goto L_807A066;
    case 0x807A068u: goto L_807A068;
    case 0x807A06Au: goto L_807A06A;
    case 0x807A06Cu: goto L_807A06C;
    case 0x807A06Eu: goto L_807A06E;
    case 0x807A070u: goto L_807A070;
    case 0x807A072u: goto L_807A072;
    case 0x807A074u: goto L_807A074;
    case 0x807A076u: goto L_807A076;
    case 0x807A078u: goto L_807A078;
    case 0x807A07Au: goto L_807A07A;
    case 0x807A07Cu: goto L_807A07C;
    case 0x807A07Eu: goto L_807A07E;
    case 0x807A080u: goto L_807A080;
    case 0x807A082u: goto L_807A082;
    case 0x807A084u: goto L_807A084;
    case 0x807A086u: goto L_807A086;
    case 0x807A088u: goto L_807A088;
    case 0x807A08Au: goto L_807A08A;
    case 0x807A08Cu: goto L_807A08C;
    case 0x807A08Eu: goto L_807A08E;
    case 0x807A090u: goto L_807A090;
    case 0x807A092u: goto L_807A092;
    case 0x807A094u: goto L_807A094;
    case 0x807A096u: goto L_807A096;
    case 0x807A098u: goto L_807A098;
    case 0x807A09Au: goto L_807A09A;
    case 0x807A09Cu: goto L_807A09C;
    case 0x807A09Eu: goto L_807A09E;
    case 0x807A0A0u: goto L_807A0A0;
    case 0x807A0A2u: goto L_807A0A2;
    case 0x807A0A4u: goto L_807A0A4;
    case 0x807A0A6u: goto L_807A0A6;
    case 0x807A0A8u: goto L_807A0A8;
    case 0x807A0AAu: goto L_807A0AA;
    case 0x807A0ACu: goto L_807A0AC;
    case 0x807A0AEu: goto L_807A0AE;
    case 0x807A0B0u: goto L_807A0B0;
    case 0x807A0B2u: goto L_807A0B2;
    case 0x807A0B4u: goto L_807A0B4;
    case 0x807A0B6u: goto L_807A0B6;
    case 0x807A0B8u: goto L_807A0B8;
    case 0x807A0BAu: goto L_807A0BA;
    case 0x807A0BCu: goto L_807A0BC;
    case 0x807A0BEu: goto L_807A0BE;
    case 0x807A0C0u: goto L_807A0C0;
    case 0x807A0C2u: goto L_807A0C2;
    case 0x807A0C4u: goto L_807A0C4;
    case 0x807A0C6u: goto L_807A0C6;
    case 0x807A0C8u: goto L_807A0C8;
    case 0x807A0CAu: goto L_807A0CA;
    case 0x807A0CCu: goto L_807A0CC;
    case 0x807A0CEu: goto L_807A0CE;
    case 0x807A0D0u: goto L_807A0D0;
    case 0x807A0D2u: goto L_807A0D2;
    case 0x807A0D4u: goto L_807A0D4;
    case 0x807A0D6u: goto L_807A0D6;
    case 0x807A0D8u: goto L_807A0D8;
    case 0x807A0DAu: goto L_807A0DA;
    case 0x807A0DCu: goto L_807A0DC;
    case 0x807A0DEu: goto L_807A0DE;
    case 0x807A0E0u: goto L_807A0E0;
    case 0x807A0E2u: goto L_807A0E2;
    case 0x807A0E4u: goto L_807A0E4;
    case 0x807A0E6u: goto L_807A0E6;
    case 0x807A0E8u: goto L_807A0E8;
    case 0x807A0EAu: goto L_807A0EA;
    case 0x807A0ECu: goto L_807A0EC;
    case 0x807A0EEu: goto L_807A0EE;
    case 0x807A0F0u: goto L_807A0F0;
    case 0x807A0F2u: goto L_807A0F2;
    case 0x807A0F4u: goto L_807A0F4;
    case 0x807A0F6u: goto L_807A0F6;
    case 0x807A0F8u: goto L_807A0F8;
    case 0x807A0FAu: goto L_807A0FA;
    case 0x807A0FCu: goto L_807A0FC;
    case 0x807A0FEu: goto L_807A0FE;
    case 0x807A100u: goto L_807A100;
    case 0x807A102u: goto L_807A102;
    case 0x807A104u: goto L_807A104;
    case 0x807A106u: goto L_807A106;
    case 0x807A108u: goto L_807A108;
    case 0x807A10Au: goto L_807A10A;
    case 0x807A10Cu: goto L_807A10C;
    case 0x807A10Eu: goto L_807A10E;
    case 0x807A110u: goto L_807A110;
    case 0x807A112u: goto L_807A112;
    case 0x807A114u: goto L_807A114;
    case 0x807A116u: goto L_807A116;
    case 0x807A118u: goto L_807A118;
    case 0x807A11Au: goto L_807A11A;
    case 0x807A11Cu: goto L_807A11C;
    case 0x807A11Eu: goto L_807A11E;
    case 0x807A120u: goto L_807A120;
    case 0x807A122u: goto L_807A122;
    case 0x807A124u: goto L_807A124;
    case 0x807A126u: goto L_807A126;
    case 0x807A128u: goto L_807A128;
    case 0x807A12Au: goto L_807A12A;
    case 0x807A12Cu: goto L_807A12C;
    case 0x807A12Eu: goto L_807A12E;
    case 0x807A130u: goto L_807A130;
    case 0x807A132u: goto L_807A132;
    case 0x807A134u: goto L_807A134;
    case 0x807A136u: goto L_807A136;
    case 0x807A138u: goto L_807A138;
    case 0x807A13Au: goto L_807A13A;
    case 0x807A13Cu: goto L_807A13C;
    case 0x807A13Eu: goto L_807A13E;
    case 0x807A140u: goto L_807A140;
    case 0x807A142u: goto L_807A142;
    case 0x807A144u: goto L_807A144;
    case 0x807A146u: goto L_807A146;
    case 0x807A148u: goto L_807A148;
    case 0x807A14Au: goto L_807A14A;
    case 0x807A14Cu: goto L_807A14C;
    case 0x807A14Eu: goto L_807A14E;
    case 0x807A150u: goto L_807A150;
    case 0x807A152u: goto L_807A152;
    case 0x807A154u: goto L_807A154;
    case 0x807A156u: goto L_807A156;
    case 0x807A158u: goto L_807A158;
    case 0x807A15Au: goto L_807A15A;
    case 0x807A15Cu: goto L_807A15C;
    case 0x807A15Eu: goto L_807A15E;
    case 0x807A160u: goto L_807A160;
    case 0x807A162u: goto L_807A162;
    case 0x807A164u: goto L_807A164;
    case 0x807A166u: goto L_807A166;
    case 0x807A168u: goto L_807A168;
    default: goto bad;
    }
L_807A058: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807A05A: cyc -= 2; ADDS(r0, r0, 0xAAu);
L_807A05C: cyc -= 2; r0 = rd8(r0 + 0);
L_807A05E: cyc -= 2; r7 = 0x8008374u;
L_807A060: cyc -= 2; CMP(r0, 0x0u);
L_807A062: cyc -= 2; if (fz) goto L_807A066;
L_807A064: cyc -= 2; r7 = 0x80085B4u;
L_807A066: cyc -= 2; r0 = r9;
L_807A068: cyc -= 2; CMP(r0, 0x0u);
L_807A06A: cyc -= 2; if (fz) goto L_807A0E4;
L_807A06C: cyc -= 2; CMP(r0, 0x10u);
L_807A06E: cyc -= 2; if (fz) goto L_807A0E4;
L_807A070: cyc -= 2; r6 = 0x3001160u;
L_807A072: cyc -= 2; r2 = ldr32(r6 + 72);
L_807A074: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807A076: cyc -= 2; r0 = ldrsh(r6 + r1);
L_807A078: cyc -= 2; r3 = rd8(r2 + 2);
L_807A07A: cyc -= 2; ADDS(r0, r0, r3);
L_807A07C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807A07E: cyc -= 2; r1 = ldrsb(r2 + r1);
L_807A080: cyc -= 2; ADDS(r0, r0, r1);
L_807A082: cyc -= 2; r1 = 0x3000BF0u;
L_807A084: cyc -= 2; r8_ = r1;
L_807A086: cyc -= 2; r1 = ldr16(r1 + 6);
L_807A088: cyc -= 2; SUBS(r5, r0, r1);
L_807A08A: cyc -= 2; r3 = 0x32u; NZ(r3);
L_807A08C: cyc -= 2; r0 = ldrsh(r6 + r3);
L_807A08E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807A090: cyc -= 2; r1 = ldrsb(r2 + r1);
L_807A092: cyc -= 2; ADDS(r0, r0, r1);
L_807A094: cyc -= 2; r2 = r8_;
L_807A096: cyc -= 2; r1 = ldr16(r2 + 8);
L_807A098: cyc -= 2; SUBS(r4, r0, r1);
L_807A09A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807A09C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807A09E: cyc -= 2; ADDS(r2, r7, 0x0u);
L_807A0A0: cyc -= 2; r14 = 0x80080A4u;
L_807A0A2: cyc -= 2; { u32 t = r14 + 1704; r14 = 0x807A0A5u; pc = t & ~1u; goto out; }
L_807A0A4: cyc -= 2; CMP(r0, 0x0u);
L_807A0A6: cyc -= 2; if (fz) goto L_807A0B4;
L_807A0A8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807A0AA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807A0AC: cyc -= 2; ADDS(r2, r7, 0x0u);
L_807A0AE: cyc -= 2; r3 = 0x1u; NZ(r3);
L_807A0B0: cyc -= 2; r14 = 0x807A0B4u;
L_807A0B2: cyc -= 2; { u32 t = r14 + 200; r14 = 0x807A0B5u; pc = t & ~1u; goto out; }
L_807A0B4: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_807A0B6: cyc -= 2; r1 = ldrsh(r6 + r3);
L_807A0B8: cyc -= 2; r2 = ldr32(r6 + 72);
L_807A0BA: cyc -= 2; r0 = rd8(r2 + 2);
L_807A0BC: cyc -= 2; SUBS(r1, r1, r0);
L_807A0BE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807A0C0: cyc -= 2; r0 = ldrsb(r2 + r0);
L_807A0C2: cyc -= 2; ADDS(r1, r1, r0);
L_807A0C4: cyc -= 2; r2 = r8_;
L_807A0C6: cyc -= 2; r0 = ldr16(r2 + 6);
L_807A0C8: cyc -= 2; SUBS(r5, r1, r0);
L_807A0CA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807A0CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807A0CE: cyc -= 2; ADDS(r2, r7, 0x0u);
L_807A0D0: cyc -= 2; r14 = 0x80080D4u;
L_807A0D2: cyc -= 2; { u32 t = r14 + 1656; r14 = 0x807A0D5u; pc = t & ~1u; goto out; }
L_807A0D4: cyc -= 2; CMP(r0, 0x0u);
L_807A0D6: cyc -= 2; if (fz) goto L_807A0E4;
L_807A0D8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807A0DA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807A0DC: cyc -= 2; ADDS(r2, r7, 0x0u);
L_807A0DE: cyc -= 2; r3 = 0x3u; NZ(r3);
L_807A0E0: cyc -= 2; r14 = 0x807A0E4u;
L_807A0E2: cyc -= 2; { u32 t = r14 + 152; r14 = 0x807A0E5u; pc = t & ~1u; goto out; }
L_807A0E4: cyc -= 2; r3 = r9;
L_807A0E6: cyc -= 2; CMP(r3, 0x8u);
L_807A0E8: cyc -= 2; if (fz) goto L_807A162;
L_807A0EA: cyc -= 2; CMP(r3, 0x18u);
L_807A0EC: cyc -= 2; if (fz) goto L_807A162;
L_807A0EE: cyc -= 2; r6 = 0x3001160u;
L_807A0F0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_807A0F2: cyc -= 2; r1 = ldrsh(r6 + r0);
L_807A0F4: cyc -= 2; r2 = ldr32(r6 + 72);
L_807A0F6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807A0F8: cyc -= 2; r0 = ldrsb(r2 + r0);
L_807A0FA: cyc -= 2; ADDS(r1, r1, r0);
L_807A0FC: cyc -= 2; r3 = 0x3000BF0u;
L_807A0FE: cyc -= 2; r8_ = r3;
L_807A100: cyc -= 2; r0 = ldr16(r3 + 6);
L_807A102: cyc -= 2; SUBS(r5, r1, r0);
L_807A104: cyc -= 2; r1 = 0x32u; NZ(r1);
L_807A106: cyc -= 2; r0 = ldrsh(r6 + r1);
L_807A108: cyc -= 2; r3 = rd8(r2 + 5);
L_807A10A: cyc -= 2; ADDS(r0, r0, r3);
L_807A10C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807A10E: cyc -= 2; r1 = ldrsb(r2 + r1);
L_807A110: cyc -= 2; ADDS(r0, r0, r1);
L_807A112: cyc -= 2; r2 = r8_;
L_807A114: cyc -= 2; r1 = ldr16(r2 + 8);
L_807A116: cyc -= 2; SUBS(r4, r0, r1);
L_807A118: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807A11A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807A11C: cyc -= 2; ADDS(r2, r7, 0x0u);
L_807A11E: cyc -= 2; r14 = 0x8008122u;
L_807A120: cyc -= 2; { u32 t = r14 + 1578; r14 = 0x807A123u; pc = t & ~1u; goto out; }
L_807A122: cyc -= 2; CMP(r0, 0x0u);
L_807A124: cyc -= 2; if (fz) goto L_807A132;
L_807A126: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807A128: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807A12A: cyc -= 2; ADDS(r2, r7, 0x0u);
L_807A12C: cyc -= 2; r3 = 0x2u; NZ(r3);
L_807A12E: cyc -= 2; r14 = 0x807A132u;
L_807A130: cyc -= 2; { u32 t = r14 + 74; r14 = 0x807A133u; pc = t & ~1u; goto out; }
L_807A132: cyc -= 2; r3 = 0x32u; NZ(r3);
L_807A134: cyc -= 2; r1 = ldrsh(r6 + r3);
L_807A136: cyc -= 2; r2 = ldr32(r6 + 72);
L_807A138: cyc -= 2; r0 = rd8(r2 + 5);
L_807A13A: cyc -= 2; SUBS(r1, r1, r0);
L_807A13C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807A13E: cyc -= 2; r0 = ldrsb(r2 + r0);
L_807A140: cyc -= 2; ADDS(r1, r1, r0);
L_807A142: cyc -= 2; r2 = r8_;
L_807A144: cyc -= 2; r0 = ldr16(r2 + 8);
L_807A146: cyc -= 2; SUBS(r4, r1, r0);
L_807A148: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807A14A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807A14C: cyc -= 2; ADDS(r2, r7, 0x0u);
L_807A14E: cyc -= 2; r14 = 0x8008152u;
L_807A150: cyc -= 2; { u32 t = r14 + 1530; r14 = 0x807A153u; pc = t & ~1u; goto out; }
L_807A152: cyc -= 2; CMP(r0, 0x0u);
L_807A154: cyc -= 2; if (fz) goto L_807A162;
L_807A156: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807A158: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807A15A: cyc -= 2; ADDS(r2, r7, 0x0u);
L_807A15C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807A15E: cyc -= 2; r14 = 0x807A162u;
L_807A160: cyc -= 2; { u32 t = r14 + 26; r14 = 0x807A163u; pc = t & ~1u; goto out; }
L_807A162: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_807A164: cyc -= 2; r8_ = r3;
L_807A166: cyc -= 2; r9 = r4;
L_807A168: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A16Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6397(void)
{
    REGS();
    switch (pc) {
    case 0x807A17Cu: goto L_807A17C;
    case 0x807A17Eu: goto L_807A17E;
    case 0x807A180u: goto L_807A180;
    case 0x807A182u: goto L_807A182;
    case 0x807A184u: goto L_807A184;
    case 0x807A186u: goto L_807A186;
    case 0x807A188u: goto L_807A188;
    case 0x807A18Au: goto L_807A18A;
    case 0x807A18Cu: goto L_807A18C;
    case 0x807A18Eu: goto L_807A18E;
    case 0x807A190u: goto L_807A190;
    case 0x807A192u: goto L_807A192;
    case 0x807A194u: goto L_807A194;
    case 0x807A196u: goto L_807A196;
    case 0x807A198u: goto L_807A198;
    case 0x807A19Au: goto L_807A19A;
    case 0x807A19Cu: goto L_807A19C;
    case 0x807A19Eu: goto L_807A19E;
    case 0x807A1A0u: goto L_807A1A0;
    case 0x807A1A2u: goto L_807A1A2;
    case 0x807A1A4u: goto L_807A1A4;
    case 0x807A1A6u: goto L_807A1A6;
    case 0x807A1A8u: goto L_807A1A8;
    case 0x807A1AAu: goto L_807A1AA;
    case 0x807A1ACu: goto L_807A1AC;
    case 0x807A1AEu: goto L_807A1AE;
    case 0x807A1B0u: goto L_807A1B0;
    case 0x807A1B2u: goto L_807A1B2;
    case 0x807A1B4u: goto L_807A1B4;
    case 0x807A1B6u: goto L_807A1B6;
    case 0x807A1B8u: goto L_807A1B8;
    case 0x807A1BAu: goto L_807A1BA;
    case 0x807A1BCu: goto L_807A1BC;
    case 0x807A1BEu: goto L_807A1BE;
    case 0x807A1C0u: goto L_807A1C0;
    case 0x807A1C2u: goto L_807A1C2;
    case 0x807A1C4u: goto L_807A1C4;
    case 0x807A1C6u: goto L_807A1C6;
    case 0x807A1C8u: goto L_807A1C8;
    case 0x807A1CAu: goto L_807A1CA;
    case 0x807A1CCu: goto L_807A1CC;
    case 0x807A1CEu: goto L_807A1CE;
    case 0x807A1D0u: goto L_807A1D0;
    case 0x807A1D2u: goto L_807A1D2;
    default: goto bad;
    }
L_807A17C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807A17E: cyc -= 2; r7 = r8_;
L_807A180: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_807A182: cyc -= 2; ADDS(r7, r0, 0x0u);
L_807A184: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807A186: cyc -= 2; r8_ = r2;
L_807A188: cyc -= 2; ADDS(r5, r3, 0x0u);
L_807A18A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807A18C: cyc -= 2; r0 &= r5; NZ(r0);
L_807A18E: cyc -= 2; CMP(r0, 0x0u);
L_807A190: cyc -= 2; if (!fz) goto L_807A198;
L_807A192: cyc -= 2; r4 = 0xFu; NZ(r4);
L_807A194: cyc -= 2; r4 &= r6; NZ(r4);
L_807A196: cyc -= 2; goto L_807A19C;
L_807A198: cyc -= 2; r4 = 0xFu; NZ(r4);
L_807A19A: cyc -= 2; r4 &= r7; NZ(r4);
L_807A19C: cyc -= 2; CMP(r4, 0x0u);
L_807A19E: cyc -= 2; if (!fz) goto L_807A1A2;
L_807A1A0: cyc -= 2; { pc = 0x807A2BAu; goto out; }
L_807A1A2: cyc -= 2; CMP(r4, 0xFu);
L_807A1A4: cyc -= 2; if (!fz) goto L_807A1A8;
L_807A1A6: cyc -= 2; { pc = 0x807A2BAu; goto out; }
L_807A1A8: cyc -= 2; { u32 v = r7; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_807A1AA: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_807A1AC: cyc -= 2; r0 &= r2; NZ(r0);
L_807A1AE: cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_807A1B0: cyc -= 2; r1 &= r2; NZ(r1);
L_807A1B2: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_807A1B4: cyc -= 2; r0 |= r1; NZ(r0);
L_807A1B6: cyc -= 2; r1 = 0x3001160u;
L_807A1B8: cyc -= 2; ADDS(r1, r1, 0x38u);
L_807A1BA: cyc -= 2; r1 = rd8(r1 + 0);
L_807A1BC: cyc -= 2; r14 = 0x80001C0u;
L_807A1BE: cyc -= 2; { u32 t = r14 + 360; r14 = 0x807A1C1u; pc = t & ~1u; goto out; }
L_807A1C0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807A1C2: cyc -= 2; CMP(r1, 0xFu);
L_807A1C4: cyc -= 2; if (!fc || fz) { pc = 0x807A1DAu; goto out; }
L_807A1C6: cyc -= 2; CMP(r1, 0xFFu);
L_807A1C8: cyc -= 2; if (fz) { pc = 0x807A1D8u; goto out; }
L_807A1CA: cyc -= 2; r2 = r8_;
L_807A1CC: cyc -= 2; ADDS(r0, r1, r2);
L_807A1CE: cyc -= 2; SUBS(r0, r0, 0x10u);
L_807A1D0: cyc -= 2; r1 = rd8(r0 + 0);
L_807A1D2: cyc -= 2; { pc = 0x807A1DAu; goto out; }
    pc = 0x807A1D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6398(void)
{
    REGS();
    switch (pc) {
    case 0x807A1D8u: goto L_807A1D8;
    case 0x807A1DAu: goto L_807A1DA;
    case 0x807A1DCu: goto L_807A1DC;
    case 0x807A1DEu: goto L_807A1DE;
    case 0x807A1E0u: goto L_807A1E0;
    case 0x807A1E2u: goto L_807A1E2;
    case 0x807A1E4u: goto L_807A1E4;
    case 0x807A1E6u: goto L_807A1E6;
    case 0x807A1E8u: goto L_807A1E8;
    case 0x807A1EAu: goto L_807A1EA;
    case 0x807A1ECu: goto L_807A1EC;
    case 0x807A1EEu: goto L_807A1EE;
    case 0x807A1F0u: goto L_807A1F0;
    case 0x807A1F2u: goto L_807A1F2;
    case 0x807A1F4u: goto L_807A1F4;
    case 0x807A1F6u: goto L_807A1F6;
    case 0x807A1F8u: goto L_807A1F8;
    case 0x807A1FAu: goto L_807A1FA;
    case 0x807A1FCu: goto L_807A1FC;
    case 0x807A1FEu: goto L_807A1FE;
    case 0x807A200u: goto L_807A200;
    case 0x807A202u: goto L_807A202;
    default: goto bad;
    }
L_807A1D8: cyc -= 2; r1 = 0xFu; NZ(r1);
L_807A1DA: cyc -= 2; r0 = 0x80082D4u;
L_807A1DC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807A1DE: cyc -= 2; ADDS(r1, r1, r0);
L_807A1E0: cyc -= 2; r1 = ldr32(r1 + 0);
L_807A1E2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807A1E4: cyc -= 2; r0 &= r5; NZ(r0);
L_807A1E6: cyc -= 2; CMP(r0, 0x0u);
L_807A1E8: cyc -= 2; if (!fz) { pc = 0x807A250u; goto out; }
L_807A1EA: cyc -= 2; r0 = 0xFu; NZ(r0);
L_807A1EC: cyc -= 2; r0 &= r7; NZ(r0);
L_807A1EE: cyc -= 2; r2 = 0x80u; NZ(r2);
L_807A1F0: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
L_807A1F2: cyc -= 2; r2 = asr_r(r2, r0 & 255, &fc); NZ(r2);
L_807A1F4: cyc -= 2; CMP(r5, 0x0u);
L_807A1F6: cyc -= 2; if (!fz) { pc = 0x807A220u; goto out; }
L_807A1F8: cyc -= 2; r3 = 0x3001160u;
L_807A1FA: cyc -= 2; CMP(r4, 0xEu);
L_807A1FC: cyc -= 2; if (!fz && fn == fv) { pc = 0x807A21Cu; goto out; }
L_807A1FE: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807A200: cyc -= 2; ADDS(r1, r0, r1);
L_807A202: cyc -= 2; { pc = 0x807A214u; goto out; }
    pc = 0x807A204u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6399(void)
{
    REGS();
    switch (pc) {
    case 0x807A20Cu: goto L_807A20C;
    case 0x807A20Eu: goto L_807A20E;
    case 0x807A210u: goto L_807A210;
    case 0x807A212u: goto L_807A212;
    case 0x807A214u: goto L_807A214;
    case 0x807A216u: goto L_807A216;
    case 0x807A218u: goto L_807A218;
    case 0x807A21Au: goto L_807A21A;
    case 0x807A21Cu: goto L_807A21C;
    case 0x807A21Eu: goto L_807A21E;
    case 0x807A220u: goto L_807A220;
    case 0x807A222u: goto L_807A222;
    case 0x807A224u: goto L_807A224;
    case 0x807A226u: goto L_807A226;
    case 0x807A228u: goto L_807A228;
    case 0x807A22Au: goto L_807A22A;
    default: goto bad;
    }
L_807A20C: cyc -= 2; ADDS(r1, r1, 0x2u);
L_807A20E: cyc -= 2; ADDS(r4, r4, 0x1u);
L_807A210: cyc -= 2; CMP(r4, 0xEu);
L_807A212: cyc -= 2; if (!fz && fn == fv) goto L_807A21C;
L_807A214: cyc -= 2; r0 = ldr16(r1 + 0);
L_807A216: cyc -= 2; r0 &= r2; NZ(r0);
L_807A218: cyc -= 2; CMP(r0, 0x0u);
L_807A21A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807A20Cu; goto out; } goto L_807A20C; }
L_807A21C: cyc -= 2; SUBS(r4, r4, 0x1u);
L_807A21E: cyc -= 2; { pc = 0x807A242u; goto out; }
L_807A220: cyc -= 2; r3 = 0x3001160u;
L_807A222: cyc -= 2; CMP(r4, 0x0u);
L_807A224: cyc -= 2; if (fz || fn != fv) { pc = 0x807A240u; goto out; }
L_807A226: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807A228: cyc -= 2; ADDS(r1, r0, r1);
L_807A22A: cyc -= 2; { pc = 0x807A238u; goto out; }
    pc = 0x807A22Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6400(void)
{
    REGS();
    switch (pc) {
    case 0x807A230u: goto L_807A230;
    case 0x807A232u: goto L_807A232;
    case 0x807A234u: goto L_807A234;
    case 0x807A236u: goto L_807A236;
    case 0x807A238u: goto L_807A238;
    case 0x807A23Au: goto L_807A23A;
    case 0x807A23Cu: goto L_807A23C;
    case 0x807A23Eu: goto L_807A23E;
    case 0x807A240u: goto L_807A240;
    case 0x807A242u: goto L_807A242;
    case 0x807A244u: goto L_807A244;
    case 0x807A246u: goto L_807A246;
    case 0x807A248u: goto L_807A248;
    case 0x807A24Au: goto L_807A24A;
    case 0x807A24Cu: goto L_807A24C;
    case 0x807A24Eu: goto L_807A24E;
    case 0x807A250u: goto L_807A250;
    case 0x807A252u: goto L_807A252;
    case 0x807A254u: goto L_807A254;
    case 0x807A256u: goto L_807A256;
    case 0x807A258u: goto L_807A258;
    case 0x807A25Au: goto L_807A25A;
    case 0x807A25Cu: goto L_807A25C;
    case 0x807A25Eu: goto L_807A25E;
    case 0x807A260u: goto L_807A260;
    case 0x807A262u: goto L_807A262;
    case 0x807A264u: goto L_807A264;
    case 0x807A266u: goto L_807A266;
    case 0x807A268u: goto L_807A268;
    case 0x807A26Au: goto L_807A26A;
    case 0x807A26Cu: goto L_807A26C;
    case 0x807A26Eu: goto L_807A26E;
    case 0x807A270u: goto L_807A270;
    case 0x807A272u: goto L_807A272;
    case 0x807A274u: goto L_807A274;
    case 0x807A276u: goto L_807A276;
    case 0x807A278u: goto L_807A278;
    case 0x807A27Au: goto L_807A27A;
    case 0x807A27Cu: goto L_807A27C;
    case 0x807A27Eu: goto L_807A27E;
    case 0x807A280u: goto L_807A280;
    case 0x807A282u: goto L_807A282;
    default: goto bad;
    }
L_807A230: cyc -= 2; SUBS(r1, r1, 0x2u);
L_807A232: cyc -= 2; SUBS(r4, r4, 0x1u);
L_807A234: cyc -= 2; CMP(r4, 0x0u);
L_807A236: cyc -= 2; if (fz || fn != fv) goto L_807A240;
L_807A238: cyc -= 2; r0 = ldr16(r1 + 0);
L_807A23A: cyc -= 2; r0 &= r2; NZ(r0);
L_807A23C: cyc -= 2; CMP(r0, 0x0u);
L_807A23E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807A230u; goto out; } goto L_807A230; }
L_807A240: cyc -= 2; ADDS(r4, r4, 0x1u);
L_807A242: cyc -= 2; r0 = 0xFu; NZ(r0);
L_807A244: cyc -= 2; r0 &= r6; NZ(r0);
L_807A246: cyc -= 2; SUBS(r0, r4, r0);
L_807A248: cyc -= 2; r1 = ldr16(r3 + 50);
L_807A24A: cyc -= 2; ADDS(r0, r0, r1);
L_807A24C: cyc -= 2; w16(r3 + 50, r0);
L_807A24E: cyc -= 2; { pc = 0x807A2BAu; goto out; }
L_807A250: cyc -= 2; r3 = 0xFu; NZ(r3);
L_807A252: cyc -= 2; r6 &= r3; NZ(r6);
L_807A254: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807A256: cyc -= 2; ADDS(r0, r0, r1);
L_807A258: cyc -= 2; r2 = ldr16(r0 + 0);
L_807A25A: cyc -= 2; CMP(r5, 0x1u);
L_807A25C: cyc -= 2; if (!fz) { pc = 0x807A288u; goto out; }
L_807A25E: cyc -= 2; SUBS(r0, r3, r4);
L_807A260: cyc -= 2; r2 = lsr_r(r2, r0 & 255, &fc); NZ(r2);
L_807A262: cyc -= 2; r3 = 0x3001160u;
L_807A264: cyc -= 2; CMP(r4, 0x0u);
L_807A266: cyc -= 2; if (fz || fn != fv) goto L_807A280;
L_807A268: cyc -= 2; r5 &= r2; NZ(r5);
L_807A26A: cyc -= 2; CMP(r5, 0x0u);
L_807A26C: cyc -= 2; if (fz) goto L_807A280;
L_807A26E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807A270: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_807A272: cyc -= 2; SUBS(r4, r4, 0x1u);
L_807A274: cyc -= 2; CMP(r4, 0x0u);
L_807A276: cyc -= 2; if (fz || fn != fv) goto L_807A280;
L_807A278: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807A27A: cyc -= 2; r0 &= r1; NZ(r0);
L_807A27C: cyc -= 2; CMP(r0, 0x0u);
L_807A27E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807A270u; goto out; } goto L_807A270; }
L_807A280: cyc -= 2; ADDS(r4, r4, 0x1u);
L_807A282: cyc -= 2; { pc = 0x807A2AEu; goto out; }
    pc = 0x807A284u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6401(void)
{
    REGS();
    switch (pc) {
    case 0x807A288u: goto L_807A288;
    case 0x807A28Au: goto L_807A28A;
    case 0x807A28Cu: goto L_807A28C;
    case 0x807A28Eu: goto L_807A28E;
    case 0x807A290u: goto L_807A290;
    case 0x807A292u: goto L_807A292;
    case 0x807A294u: goto L_807A294;
    default: goto bad;
    }
L_807A288: cyc -= 2; r2 = lsl_r(r2, r4 & 255, &fc); NZ(r2);
L_807A28A: cyc -= 2; r3 = 0x3001160u;
L_807A28C: cyc -= 2; CMP(r4, 0xEu);
L_807A28E: cyc -= 2; if (!fz && fn == fv) { pc = 0x807A2ACu; goto out; }
L_807A290: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807A292: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_807A294: cyc -= 2; { pc = 0x807A2A4u; goto out; }
    pc = 0x807A296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6402(void)
{
    REGS();
    switch (pc) {
    case 0x807A29Cu: goto L_807A29C;
    case 0x807A29Eu: goto L_807A29E;
    case 0x807A2A0u: goto L_807A2A0;
    case 0x807A2A2u: goto L_807A2A2;
    case 0x807A2A4u: goto L_807A2A4;
    case 0x807A2A6u: goto L_807A2A6;
    case 0x807A2A8u: goto L_807A2A8;
    case 0x807A2AAu: goto L_807A2AA;
    case 0x807A2ACu: goto L_807A2AC;
    case 0x807A2AEu: goto L_807A2AE;
    case 0x807A2B0u: goto L_807A2B0;
    case 0x807A2B2u: goto L_807A2B2;
    case 0x807A2B4u: goto L_807A2B4;
    case 0x807A2B6u: goto L_807A2B6;
    case 0x807A2B8u: goto L_807A2B8;
    case 0x807A2BAu: goto L_807A2BA;
    case 0x807A2BCu: goto L_807A2BC;
    case 0x807A2BEu: goto L_807A2BE;
    case 0x807A2C0u: goto L_807A2C0;
    case 0x807A2C2u: goto L_807A2C2;
    case 0x807A2C4u: goto L_807A2C4;
    case 0x807A2C6u: goto L_807A2C6;
    case 0x807A2C8u: goto L_807A2C8;
    case 0x807A2CAu: goto L_807A2CA;
    case 0x807A2CCu: goto L_807A2CC;
    case 0x807A2CEu: goto L_807A2CE;
    case 0x807A2D0u: goto L_807A2D0;
    case 0x807A2D2u: goto L_807A2D2;
    case 0x807A2D4u: goto L_807A2D4;
    case 0x807A2D6u: goto L_807A2D6;
    case 0x807A2D8u: goto L_807A2D8;
    case 0x807A2DAu: goto L_807A2DA;
    case 0x807A2DCu: goto L_807A2DC;
    case 0x807A2DEu: goto L_807A2DE;
    case 0x807A2E0u: goto L_807A2E0;
    case 0x807A2E2u: goto L_807A2E2;
    case 0x807A2E4u: goto L_807A2E4;
    case 0x807A2E6u: goto L_807A2E6;
    case 0x807A2E8u: goto L_807A2E8;
    case 0x807A2EAu: goto L_807A2EA;
    case 0x807A2ECu: goto L_807A2EC;
    case 0x807A2EEu: goto L_807A2EE;
    case 0x807A2F0u: goto L_807A2F0;
    case 0x807A2F2u: goto L_807A2F2;
    case 0x807A2F4u: goto L_807A2F4;
    case 0x807A2F6u: goto L_807A2F6;
    case 0x807A2F8u: goto L_807A2F8;
    case 0x807A2FAu: goto L_807A2FA;
    case 0x807A2FCu: goto L_807A2FC;
    default: goto bad;
    }
L_807A29C: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_807A29E: cyc -= 2; ADDS(r4, r4, 0x1u);
L_807A2A0: cyc -= 2; CMP(r4, 0xEu);
L_807A2A2: cyc -= 2; if (!fz && fn == fv) goto L_807A2AC;
L_807A2A4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807A2A6: cyc -= 2; r0 &= r1; NZ(r0);
L_807A2A8: cyc -= 2; CMP(r0, 0x0u);
L_807A2AA: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807A29Cu; goto out; } goto L_807A29C; }
L_807A2AC: cyc -= 2; SUBS(r4, r4, 0x1u);
L_807A2AE: cyc -= 2; r0 = 0xFu; NZ(r0);
L_807A2B0: cyc -= 2; r0 &= r7; NZ(r0);
L_807A2B2: cyc -= 2; SUBS(r0, r4, r0);
L_807A2B4: cyc -= 2; r2 = ldr16(r3 + 46);
L_807A2B6: cyc -= 2; ADDS(r0, r0, r2);
L_807A2B8: cyc -= 2; w16(r3 + 46, r0);
L_807A2BA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_807A2BC: cyc -= 2; r8_ = r3;
L_807A2BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807A2C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807A2C2: cyc -= 2; r1 = rd8(r0 + 21);
L_807A2C4: cyc -= 2; CMP(r1, 0x8u);
L_807A2C6: cyc -= 2; if (fz) goto L_807A2E6;
L_807A2C8: cyc -= 2; CMP(r1, 0x8u);
L_807A2CA: cyc -= 2; if (!fz && fn == fv) goto L_807A2D2;
L_807A2CC: cyc -= 2; CMP(r1, 0x0u);
L_807A2CE: cyc -= 2; if (fz) goto L_807A2DC;
L_807A2D0: cyc -= 2; goto L_807A2F4;
L_807A2D2: cyc -= 2; CMP(r1, 0x10u);
L_807A2D4: cyc -= 2; if (fz) goto L_807A2E2;
L_807A2D6: cyc -= 2; CMP(r1, 0x18u);
L_807A2D8: cyc -= 2; if (fz) goto L_807A2EC;
L_807A2DA: cyc -= 2; goto L_807A2F4;
L_807A2DC: cyc -= 2; r2 = 0x8u; NZ(r2);
L_807A2DE: cyc -= 2; SUBS(r2, 0u, r2);
L_807A2E0: cyc -= 2; goto L_807A2F6;
L_807A2E2: cyc -= 2; r2 = 0x5u; NZ(r2);
L_807A2E4: cyc -= 2; goto L_807A2F6;
L_807A2E6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807A2E8: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807A2EA: cyc -= 2; goto L_807A2F8;
L_807A2EC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807A2EE: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807A2F0: cyc -= 2; SUBS(r1, 0u, r1);
L_807A2F2: cyc -= 2; goto L_807A2F8;
L_807A2F4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807A2F6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807A2F8: cyc -= 2; r14 = 0x80002FCu;
L_807A2FA: cyc -= 2; { u32 t = r14 + 0; r14 = 0x807A2FDu; pc = t & ~1u; goto out; }
L_807A2FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A2FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6403(void)
{
    REGS();
    switch (pc) {
    case 0x807A300u: goto L_807A300;
    default: goto bad;
    }
L_807A300: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807A302u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6404(void)
{
    REGS();
    switch (pc) {
    case 0x807A304u: goto L_807A304;
    case 0x807A306u: goto L_807A306;
    case 0x807A308u: goto L_807A308;
    case 0x807A30Au: goto L_807A30A;
    case 0x807A30Cu: goto L_807A30C;
    case 0x807A30Eu: goto L_807A30E;
    case 0x807A310u: goto L_807A310;
    case 0x807A312u: goto L_807A312;
    case 0x807A314u: goto L_807A314;
    case 0x807A316u: goto L_807A316;
    case 0x807A318u: goto L_807A318;
    case 0x807A31Au: goto L_807A31A;
    case 0x807A31Cu: goto L_807A31C;
    case 0x807A31Eu: goto L_807A31E;
    case 0x807A320u: goto L_807A320;
    case 0x807A322u: goto L_807A322;
    case 0x807A324u: goto L_807A324;
    case 0x807A326u: goto L_807A326;
    case 0x807A328u: goto L_807A328;
    case 0x807A32Au: goto L_807A32A;
    case 0x807A32Cu: goto L_807A32C;
    case 0x807A32Eu: goto L_807A32E;
    case 0x807A330u: goto L_807A330;
    case 0x807A332u: goto L_807A332;
    case 0x807A334u: goto L_807A334;
    case 0x807A336u: goto L_807A336;
    case 0x807A338u: goto L_807A338;
    case 0x807A33Au: goto L_807A33A;
    case 0x807A33Cu: goto L_807A33C;
    case 0x807A33Eu: goto L_807A33E;
    case 0x807A340u: goto L_807A340;
    case 0x807A342u: goto L_807A342;
    case 0x807A344u: goto L_807A344;
    case 0x807A346u: goto L_807A346;
    case 0x807A348u: goto L_807A348;
    case 0x807A34Au: goto L_807A34A;
    case 0x807A34Cu: goto L_807A34C;
    case 0x807A34Eu: goto L_807A34E;
    case 0x807A350u: goto L_807A350;
    case 0x807A352u: goto L_807A352;
    case 0x807A354u: goto L_807A354;
    case 0x807A356u: goto L_807A356;
    case 0x807A358u: goto L_807A358;
    case 0x807A35Au: goto L_807A35A;
    case 0x807A35Cu: goto L_807A35C;
    case 0x807A35Eu: goto L_807A35E;
    case 0x807A360u: goto L_807A360;
    case 0x807A362u: goto L_807A362;
    case 0x807A364u: goto L_807A364;
    case 0x807A366u: goto L_807A366;
    case 0x807A368u: goto L_807A368;
    case 0x807A36Au: goto L_807A36A;
    case 0x807A36Cu: goto L_807A36C;
    case 0x807A36Eu: goto L_807A36E;
    case 0x807A370u: goto L_807A370;
    case 0x807A372u: goto L_807A372;
    case 0x807A374u: goto L_807A374;
    case 0x807A376u: goto L_807A376;
    case 0x807A378u: goto L_807A378;
    case 0x807A37Au: goto L_807A37A;
    case 0x807A37Cu: goto L_807A37C;
    case 0x807A37Eu: goto L_807A37E;
    case 0x807A380u: goto L_807A380;
    case 0x807A382u: goto L_807A382;
    case 0x807A384u: goto L_807A384;
    case 0x807A386u: goto L_807A386;
    case 0x807A388u: goto L_807A388;
    case 0x807A38Au: goto L_807A38A;
    case 0x807A38Cu: goto L_807A38C;
    case 0x807A38Eu: goto L_807A38E;
    case 0x807A390u: goto L_807A390;
    case 0x807A392u: goto L_807A392;
    case 0x807A394u: goto L_807A394;
    case 0x807A396u: goto L_807A396;
    case 0x807A398u: goto L_807A398;
    case 0x807A39Au: goto L_807A39A;
    case 0x807A39Cu: goto L_807A39C;
    case 0x807A39Eu: goto L_807A39E;
    case 0x807A3A0u: goto L_807A3A0;
    case 0x807A3A2u: goto L_807A3A2;
    case 0x807A3A4u: goto L_807A3A4;
    case 0x807A3A6u: goto L_807A3A6;
    case 0x807A3A8u: goto L_807A3A8;
    case 0x807A3AAu: goto L_807A3AA;
    case 0x807A3ACu: goto L_807A3AC;
    case 0x807A3AEu: goto L_807A3AE;
    case 0x807A3B0u: goto L_807A3B0;
    case 0x807A3B2u: goto L_807A3B2;
    case 0x807A3B4u: goto L_807A3B4;
    case 0x807A3B6u: goto L_807A3B6;
    case 0x807A3B8u: goto L_807A3B8;
    case 0x807A3BAu: goto L_807A3BA;
    case 0x807A3BCu: goto L_807A3BC;
    case 0x807A3BEu: goto L_807A3BE;
    case 0x807A3C0u: goto L_807A3C0;
    case 0x807A3C2u: goto L_807A3C2;
    case 0x807A3C4u: goto L_807A3C4;
    case 0x807A3C6u: goto L_807A3C6;
    case 0x807A3C8u: goto L_807A3C8;
    case 0x807A3CAu: goto L_807A3CA;
    case 0x807A3CCu: goto L_807A3CC;
    case 0x807A3CEu: goto L_807A3CE;
    case 0x807A3D0u: goto L_807A3D0;
    case 0x807A3D2u: goto L_807A3D2;
    case 0x807A3D4u: goto L_807A3D4;
    case 0x807A3D6u: goto L_807A3D6;
    case 0x807A3D8u: goto L_807A3D8;
    case 0x807A3DAu: goto L_807A3DA;
    case 0x807A3DCu: goto L_807A3DC;
    case 0x807A3DEu: goto L_807A3DE;
    case 0x807A3E0u: goto L_807A3E0;
    case 0x807A3E2u: goto L_807A3E2;
    case 0x807A3E4u: goto L_807A3E4;
    case 0x807A3E6u: goto L_807A3E6;
    case 0x807A3E8u: goto L_807A3E8;
    case 0x807A3EAu: goto L_807A3EA;
    case 0x807A3ECu: goto L_807A3EC;
    case 0x807A3EEu: goto L_807A3EE;
    case 0x807A3F0u: goto L_807A3F0;
    case 0x807A3F2u: goto L_807A3F2;
    case 0x807A3F4u: goto L_807A3F4;
    case 0x807A3F6u: goto L_807A3F6;
    case 0x807A3F8u: goto L_807A3F8;
    case 0x807A3FAu: goto L_807A3FA;
    case 0x807A3FCu: goto L_807A3FC;
    case 0x807A3FEu: goto L_807A3FE;
    case 0x807A400u: goto L_807A400;
    case 0x807A402u: goto L_807A402;
    case 0x807A404u: goto L_807A404;
    case 0x807A406u: goto L_807A406;
    case 0x807A408u: goto L_807A408;
    case 0x807A40Au: goto L_807A40A;
    case 0x807A40Cu: goto L_807A40C;
    case 0x807A40Eu: goto L_807A40E;
    case 0x807A410u: goto L_807A410;
    case 0x807A412u: goto L_807A412;
    case 0x807A414u: goto L_807A414;
    case 0x807A416u: goto L_807A416;
    case 0x807A418u: goto L_807A418;
    case 0x807A41Au: goto L_807A41A;
    case 0x807A41Cu: goto L_807A41C;
    case 0x807A41Eu: goto L_807A41E;
    case 0x807A420u: goto L_807A420;
    case 0x807A422u: goto L_807A422;
    case 0x807A424u: goto L_807A424;
    case 0x807A426u: goto L_807A426;
    case 0x807A428u: goto L_807A428;
    case 0x807A42Au: goto L_807A42A;
    case 0x807A42Cu: goto L_807A42C;
    case 0x807A42Eu: goto L_807A42E;
    case 0x807A430u: goto L_807A430;
    case 0x807A432u: goto L_807A432;
    case 0x807A434u: goto L_807A434;
    case 0x807A436u: goto L_807A436;
    case 0x807A438u: goto L_807A438;
    case 0x807A43Au: goto L_807A43A;
    case 0x807A43Cu: goto L_807A43C;
    case 0x807A43Eu: goto L_807A43E;
    case 0x807A440u: goto L_807A440;
    case 0x807A442u: goto L_807A442;
    case 0x807A444u: goto L_807A444;
    case 0x807A446u: goto L_807A446;
    case 0x807A448u: goto L_807A448;
    case 0x807A44Au: goto L_807A44A;
    case 0x807A44Cu: goto L_807A44C;
    case 0x807A44Eu: goto L_807A44E;
    case 0x807A450u: goto L_807A450;
    case 0x807A452u: goto L_807A452;
    case 0x807A454u: goto L_807A454;
    case 0x807A456u: goto L_807A456;
    case 0x807A458u: goto L_807A458;
    case 0x807A45Au: goto L_807A45A;
    case 0x807A45Cu: goto L_807A45C;
    case 0x807A45Eu: goto L_807A45E;
    case 0x807A460u: goto L_807A460;
    case 0x807A462u: goto L_807A462;
    case 0x807A464u: goto L_807A464;
    case 0x807A466u: goto L_807A466;
    case 0x807A468u: goto L_807A468;
    case 0x807A46Au: goto L_807A46A;
    case 0x807A46Cu: goto L_807A46C;
    case 0x807A46Eu: goto L_807A46E;
    case 0x807A470u: goto L_807A470;
    case 0x807A472u: goto L_807A472;
    case 0x807A474u: goto L_807A474;
    case 0x807A476u: goto L_807A476;
    case 0x807A478u: goto L_807A478;
    case 0x807A47Au: goto L_807A47A;
    case 0x807A47Cu: goto L_807A47C;
    case 0x807A47Eu: goto L_807A47E;
    case 0x807A480u: goto L_807A480;
    case 0x807A482u: goto L_807A482;
    case 0x807A484u: goto L_807A484;
    case 0x807A486u: goto L_807A486;
    default: goto bad;
    }
L_807A304: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807A306: cyc -= 2; r7 = r9;
L_807A308: cyc -= 2; r6 = r8_;
L_807A30A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_807A30C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807A30E: cyc -= 2; r0 = 0x3003F80u;
L_807A310: cyc -= 2; r0 = ldr32(r0 + 48);
L_807A312: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807A314: cyc -= 2; r0 &= r1; NZ(r0);
L_807A316: cyc -= 2; CMP(r0, 0x0u);
L_807A318: cyc -= 2; if (fz) goto L_807A31C;
L_807A31A: cyc -= 2; goto L_807A422;
L_807A31C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807A31E: cyc -= 2; r0 = ldrsh(r5 + r1);
L_807A320: cyc -= 2; r7 = 0x3000BF0u;
L_807A322: cyc -= 2; r1 = ldr16(r7 + 6);
L_807A324: cyc -= 2; SUBS(r0, r0, r1);
L_807A326: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_807A328: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_807A32A: cyc -= 2; r0 &= r6; NZ(r0);
L_807A32C: cyc -= 2; r2 = 0x32u; NZ(r2);
L_807A32E: cyc -= 2; r1 = ldrsh(r5 + r2);
L_807A330: cyc -= 2; r2 = ldr16(r7 + 8);
L_807A332: cyc -= 2; ADDS(r2, r2, 0x1u);
L_807A334: cyc -= 2; SUBS(r1, r1, r2);
L_807A336: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_807A338: cyc -= 2; r1 &= r6; NZ(r1);
L_807A33A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_807A33C: cyc -= 2; r0 |= r1; NZ(r0);
L_807A33E: cyc -= 2; r1 = 0x3001160u;
L_807A340: cyc -= 2; ADDS(r1, r1, 0x38u);
L_807A342: cyc -= 2; r9 = r1;
L_807A344: cyc -= 2; r1 = rd8(r1 + 0);
L_807A346: cyc -= 2; r14 = 0x7FFF34Au;
L_807A348: cyc -= 2; { u32 t = r14 + 4074; r14 = 0x807A34Bu; pc = t & ~1u; goto out; }
L_807A34A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807A34C: cyc -= 2; r0 = 0x20u; NZ(r0);
L_807A34E: cyc -= 2; r8_ = r0;
L_807A350: cyc -= 2; r4 &= r0; NZ(r4);
L_807A352: cyc -= 2; CMP(r4, 0x0u);
L_807A354: cyc -= 2; if (fz) goto L_807A37A;
L_807A356: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_807A358: cyc -= 2; r1 = ldrsh(r5 + r2);
L_807A35A: cyc -= 2; r0 = ldr16(r7 + 6);
L_807A35C: cyc -= 2; SUBS(r1, r1, r0);
L_807A35E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_807A360: cyc -= 2; r1 &= r6; NZ(r1);
L_807A362: cyc -= 2; r2 = 0x32u; NZ(r2);
L_807A364: cyc -= 2; r0 = ldrsh(r5 + r2);
L_807A366: cyc -= 2; r2 = ldr16(r7 + 8);
L_807A368: cyc -= 2; ADDS(r2, r2, 0x1u);
L_807A36A: cyc -= 2; SUBS(r0, r0, r2);
L_807A36C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_807A36E: cyc -= 2; r0 &= r6; NZ(r0);
L_807A370: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807A372: cyc -= 2; r1 |= r0; NZ(r1);
L_807A374: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807A376: cyc -= 2; r14 = 0x807A37Au;
L_807A378: cyc -= 2; { u32 t = r14 + 426; r14 = 0x807A37Bu; pc = t & ~1u; goto out; }
L_807A37A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807A37C: cyc -= 2; r0 = ldrsh(r5 + r1);
L_807A37E: cyc -= 2; r1 = ldr16(r7 + 6);
L_807A380: cyc -= 2; SUBS(r1, r1, 0x2u);
L_807A382: cyc -= 2; SUBS(r0, r0, r1);
L_807A384: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_807A386: cyc -= 2; r0 &= r6; NZ(r0);
L_807A388: cyc -= 2; r2 = 0x32u; NZ(r2);
L_807A38A: cyc -= 2; r1 = ldrsh(r5 + r2);
L_807A38C: cyc -= 2; r2 = ldr16(r7 + 8);
L_807A38E: cyc -= 2; SUBS(r1, r1, r2);
L_807A390: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_807A392: cyc -= 2; r1 &= r6; NZ(r1);
L_807A394: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_807A396: cyc -= 2; r0 |= r1; NZ(r0);
L_807A398: cyc -= 2; r2 = r9;
L_807A39A: cyc -= 2; r1 = rd8(r2 + 0);
L_807A39C: cyc -= 2; r14 = 0x7FFF3A0u;
L_807A39E: cyc -= 2; { u32 t = r14 + 3988; r14 = 0x807A3A1u; pc = t & ~1u; goto out; }
L_807A3A0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807A3A2: cyc -= 2; r0 = r8_;
L_807A3A4: cyc -= 2; r4 &= r0; NZ(r4);
L_807A3A6: cyc -= 2; CMP(r4, 0x0u);
L_807A3A8: cyc -= 2; if (fz) goto L_807A3CE;
L_807A3AA: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_807A3AC: cyc -= 2; r1 = ldrsh(r5 + r2);
L_807A3AE: cyc -= 2; r0 = ldr16(r7 + 6);
L_807A3B0: cyc -= 2; SUBS(r0, r0, 0x2u);
L_807A3B2: cyc -= 2; SUBS(r1, r1, r0);
L_807A3B4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_807A3B6: cyc -= 2; r1 &= r6; NZ(r1);
L_807A3B8: cyc -= 2; r2 = 0x32u; NZ(r2);
L_807A3BA: cyc -= 2; r0 = ldrsh(r5 + r2);
L_807A3BC: cyc -= 2; r2 = ldr16(r7 + 8);
L_807A3BE: cyc -= 2; SUBS(r0, r0, r2);
L_807A3C0: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_807A3C2: cyc -= 2; r0 &= r6; NZ(r0);
L_807A3C4: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807A3C6: cyc -= 2; r1 |= r0; NZ(r1);
L_807A3C8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807A3CA: cyc -= 2; r14 = 0x807A3CEu;
L_807A3CC: cyc -= 2; { u32 t = r14 + 342; r14 = 0x807A3CFu; pc = t & ~1u; goto out; }
L_807A3CE: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807A3D0: cyc -= 2; r0 = ldrsh(r5 + r1);
L_807A3D2: cyc -= 2; r1 = ldr16(r7 + 6);
L_807A3D4: cyc -= 2; ADDS(r1, r1, 0x2u);
L_807A3D6: cyc -= 2; SUBS(r0, r0, r1);
L_807A3D8: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_807A3DA: cyc -= 2; r0 &= r6; NZ(r0);
L_807A3DC: cyc -= 2; r2 = 0x32u; NZ(r2);
L_807A3DE: cyc -= 2; r1 = ldrsh(r5 + r2);
L_807A3E0: cyc -= 2; r2 = ldr16(r7 + 8);
L_807A3E2: cyc -= 2; SUBS(r1, r1, r2);
L_807A3E4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_807A3E6: cyc -= 2; r1 &= r6; NZ(r1);
L_807A3E8: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_807A3EA: cyc -= 2; r0 |= r1; NZ(r0);
L_807A3EC: cyc -= 2; r2 = r9;
L_807A3EE: cyc -= 2; r1 = rd8(r2 + 0);
L_807A3F0: cyc -= 2; r14 = 0x7FFF3F4u;
L_807A3F2: cyc -= 2; { u32 t = r14 + 3904; r14 = 0x807A3F5u; pc = t & ~1u; goto out; }
L_807A3F4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807A3F6: cyc -= 2; r0 = r8_;
L_807A3F8: cyc -= 2; r4 &= r0; NZ(r4);
L_807A3FA: cyc -= 2; CMP(r4, 0x0u);
L_807A3FC: cyc -= 2; if (fz) goto L_807A422;
L_807A3FE: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_807A400: cyc -= 2; r1 = ldrsh(r5 + r2);
L_807A402: cyc -= 2; r0 = ldr16(r7 + 6);
L_807A404: cyc -= 2; ADDS(r0, r0, 0x2u);
L_807A406: cyc -= 2; SUBS(r1, r1, r0);
L_807A408: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_807A40A: cyc -= 2; r1 &= r6; NZ(r1);
L_807A40C: cyc -= 2; r2 = 0x32u; NZ(r2);
L_807A40E: cyc -= 2; r0 = ldrsh(r5 + r2);
L_807A410: cyc -= 2; r2 = ldr16(r7 + 8);
L_807A412: cyc -= 2; SUBS(r0, r0, r2);
L_807A414: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_807A416: cyc -= 2; r0 &= r6; NZ(r0);
L_807A418: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807A41A: cyc -= 2; r1 |= r0; NZ(r1);
L_807A41C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807A41E: cyc -= 2; r14 = 0x807A422u;
L_807A420: cyc -= 2; { u32 t = r14 + 258; r14 = 0x807A423u; pc = t & ~1u; goto out; }
L_807A422: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807A424: cyc -= 2; r0 = ldrsh(r5 + r1);
L_807A426: cyc -= 2; r7 = 0x3000BF0u;
L_807A428: cyc -= 2; r1 = ldr16(r7 + 6);
L_807A42A: cyc -= 2; SUBS(r0, r0, r1);
L_807A42C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_807A42E: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_807A430: cyc -= 2; r0 &= r6; NZ(r0);
L_807A432: cyc -= 2; r2 = 0x32u; NZ(r2);
L_807A434: cyc -= 2; r1 = ldrsh(r5 + r2);
L_807A436: cyc -= 2; r2 = ldr16(r7 + 8);
L_807A438: cyc -= 2; SUBS(r1, r1, r2);
L_807A43A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_807A43C: cyc -= 2; r1 &= r6; NZ(r1);
L_807A43E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_807A440: cyc -= 2; r0 |= r1; NZ(r0);
L_807A442: cyc -= 2; r1 = 0x3001160u;
L_807A444: cyc -= 2; ADDS(r1, r1, 0x38u);
L_807A446: cyc -= 2; r1 = rd8(r1 + 0);
L_807A448: cyc -= 2; r14 = 0x7FFF44Cu;
L_807A44A: cyc -= 2; { u32 t = r14 + 3816; r14 = 0x807A44Du; pc = t & ~1u; goto out; }
L_807A44C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807A44E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_807A450: cyc -= 2; r0 &= r4; NZ(r0);
L_807A452: cyc -= 2; CMP(r0, 0x0u);
L_807A454: cyc -= 2; if (fz) goto L_807A478;
L_807A456: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_807A458: cyc -= 2; r1 = ldrsh(r5 + r0);
L_807A45A: cyc -= 2; r0 = ldr16(r7 + 6);
L_807A45C: cyc -= 2; SUBS(r1, r1, r0);
L_807A45E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_807A460: cyc -= 2; r1 &= r6; NZ(r1);
L_807A462: cyc -= 2; r2 = 0x32u; NZ(r2);
L_807A464: cyc -= 2; r0 = ldrsh(r5 + r2);
L_807A466: cyc -= 2; r2 = ldr16(r7 + 8);
L_807A468: cyc -= 2; SUBS(r0, r0, r2);
L_807A46A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_807A46C: cyc -= 2; r0 &= r6; NZ(r0);
L_807A46E: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807A470: cyc -= 2; r1 |= r0; NZ(r1);
L_807A472: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807A474: cyc -= 2; r14 = 0x807A478u;
L_807A476: cyc -= 2; { u32 t = r14 + 172; r14 = 0x807A479u; pc = t & ~1u; goto out; }
L_807A478: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807A47A: cyc -= 2; r0 &= r4; NZ(r0);
L_807A47C: cyc -= 2; CMP(r0, 0x0u);
L_807A47E: cyc -= 2; if (fz) { pc = 0x807A494u; goto out; }
L_807A480: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807A482: cyc -= 2; r14 = 0x807A486u;
L_807A484: cyc -= 2; { u32 t = r14 + 98; r14 = 0x807A487u; pc = t & ~1u; goto out; }
L_807A486: cyc -= 2; { pc = 0x807A4A2u; goto out; }
    pc = 0x807A488u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6405(void)
{
    REGS();
    switch (pc) {
    case 0x807A494u: goto L_807A494;
    case 0x807A496u: goto L_807A496;
    case 0x807A498u: goto L_807A498;
    case 0x807A49Au: goto L_807A49A;
    case 0x807A49Cu: goto L_807A49C;
    case 0x807A49Eu: goto L_807A49E;
    case 0x807A4A0u: goto L_807A4A0;
    case 0x807A4A2u: goto L_807A4A2;
    case 0x807A4A4u: goto L_807A4A4;
    case 0x807A4A6u: goto L_807A4A6;
    case 0x807A4A8u: goto L_807A4A8;
    default: goto bad;
    }
L_807A494: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807A496: cyc -= 2; r0 &= r4; NZ(r0);
L_807A498: cyc -= 2; CMP(r0, 0x0u);
L_807A49A: cyc -= 2; if (fz) goto L_807A4A2;
L_807A49C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807A49E: cyc -= 2; r14 = 0x807A4A2u;
L_807A4A0: cyc -= 2; { u32 t = r14 + 10; r14 = 0x807A4A3u; pc = t & ~1u; goto out; }
L_807A4A2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_807A4A4: cyc -= 2; r8_ = r3;
L_807A4A6: cyc -= 2; r9 = r4;
L_807A4A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A4AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6406(void)
{
    REGS();
    switch (pc) {
    case 0x807A4ACu: goto L_807A4AC;
    case 0x807A4AEu: goto L_807A4AE;
    case 0x807A4B0u: goto L_807A4B0;
    case 0x807A4B2u: goto L_807A4B2;
    case 0x807A4B4u: goto L_807A4B4;
    case 0x807A4B6u: goto L_807A4B6;
    case 0x807A4B8u: goto L_807A4B8;
    case 0x807A4BAu: goto L_807A4BA;
    case 0x807A4BCu: goto L_807A4BC;
    case 0x807A4BEu: goto L_807A4BE;
    case 0x807A4C0u: goto L_807A4C0;
    case 0x807A4C2u: goto L_807A4C2;
    case 0x807A4C4u: goto L_807A4C4;
    case 0x807A4C6u: goto L_807A4C6;
    case 0x807A4C8u: goto L_807A4C8;
    case 0x807A4CAu: goto L_807A4CA;
    case 0x807A4CCu: goto L_807A4CC;
    case 0x807A4CEu: goto L_807A4CE;
    case 0x807A4D0u: goto L_807A4D0;
    case 0x807A4D2u: goto L_807A4D2;
    case 0x807A4D4u: goto L_807A4D4;
    case 0x807A4D6u: goto L_807A4D6;
    case 0x807A4D8u: goto L_807A4D8;
    case 0x807A4DAu: goto L_807A4DA;
    case 0x807A4DCu: goto L_807A4DC;
    case 0x807A4DEu: goto L_807A4DE;
    case 0x807A4E0u: goto L_807A4E0;
    case 0x807A4E2u: goto L_807A4E2;
    default: goto bad;
    }
L_807A4AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807A4AE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807A4B0: cyc -= 2; r0 = 0x3003F80u;
L_807A4B2: cyc -= 2; r0 = ldr32(r0 + 48);
L_807A4B4: cyc -= 2; r1 = 0x40u; NZ(r1);
L_807A4B6: cyc -= 2; r0 &= r1; NZ(r0);
L_807A4B8: cyc -= 2; CMP(r0, 0x0u);
L_807A4BA: cyc -= 2; if (!fz) goto L_807A4E2;
L_807A4BC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807A4BE: cyc -= 2; ADDS(r0, r0, 0x38u);
L_807A4C0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807A4C2: cyc -= 2; w8(r0 + 0, r1);
L_807A4C4: cyc -= 2; r1 = 0x36u; NZ(r1);
L_807A4C6: cyc -= 2; r0 = ldrsh(r3 + r1);
L_807A4C8: cyc -= 2; CMP(r0, 0x0u);
L_807A4CA: cyc -= 2; if (!fz) goto L_807A4E2;
L_807A4CC: cyc -= 2; r2 = rd8(r3 + 27);
L_807A4CE: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_807A4D0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807A4D2: cyc -= 2; r0 &= r2; NZ(r0);
L_807A4D4: cyc -= 2; r2 = 0x40u; NZ(r2);
L_807A4D6: cyc -= 2; r0 |= r2; NZ(r0);
L_807A4D8: cyc -= 2; w8(r3 + 27, r0);
L_807A4DA: cyc -= 2; r0 = rd8(r3 + 25);
L_807A4DC: cyc -= 2; r1 &= r0; NZ(r1);
L_807A4DE: cyc -= 2; r1 |= r2; NZ(r1);
L_807A4E0: cyc -= 2; w8(r3 + 25, r1);
L_807A4E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A4E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6407(void)
{
    REGS();
    switch (pc) {
    case 0x807A4E8u: goto L_807A4E8;
    case 0x807A4EAu: goto L_807A4EA;
    case 0x807A4ECu: goto L_807A4EC;
    case 0x807A4EEu: goto L_807A4EE;
    case 0x807A4F0u: goto L_807A4F0;
    case 0x807A4F2u: goto L_807A4F2;
    case 0x807A4F4u: goto L_807A4F4;
    case 0x807A4F6u: goto L_807A4F6;
    case 0x807A4F8u: goto L_807A4F8;
    case 0x807A4FAu: goto L_807A4FA;
    case 0x807A4FCu: goto L_807A4FC;
    case 0x807A4FEu: goto L_807A4FE;
    case 0x807A500u: goto L_807A500;
    case 0x807A502u: goto L_807A502;
    case 0x807A504u: goto L_807A504;
    case 0x807A506u: goto L_807A506;
    case 0x807A508u: goto L_807A508;
    case 0x807A50Au: goto L_807A50A;
    case 0x807A50Cu: goto L_807A50C;
    case 0x807A50Eu: goto L_807A50E;
    case 0x807A510u: goto L_807A510;
    case 0x807A512u: goto L_807A512;
    case 0x807A514u: goto L_807A514;
    case 0x807A516u: goto L_807A516;
    case 0x807A518u: goto L_807A518;
    case 0x807A51Au: goto L_807A51A;
    case 0x807A51Cu: goto L_807A51C;
    case 0x807A51Eu: goto L_807A51E;
    default: goto bad;
    }
L_807A4E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807A4EA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807A4EC: cyc -= 2; r0 = 0x3003F80u;
L_807A4EE: cyc -= 2; r0 = ldr32(r0 + 48);
L_807A4F0: cyc -= 2; r1 = 0x40u; NZ(r1);
L_807A4F2: cyc -= 2; r0 &= r1; NZ(r0);
L_807A4F4: cyc -= 2; CMP(r0, 0x0u);
L_807A4F6: cyc -= 2; if (!fz) goto L_807A51E;
L_807A4F8: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807A4FA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_807A4FC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807A4FE: cyc -= 2; w8(r0 + 0, r1);
L_807A500: cyc -= 2; r1 = 0x36u; NZ(r1);
L_807A502: cyc -= 2; r0 = ldrsh(r3 + r1);
L_807A504: cyc -= 2; CMP(r0, 0x0u);
L_807A506: cyc -= 2; if (!fz) goto L_807A51E;
L_807A508: cyc -= 2; r2 = rd8(r3 + 27);
L_807A50A: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_807A50C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807A50E: cyc -= 2; r0 &= r2; NZ(r0);
L_807A510: cyc -= 2; r2 = 0x80u; NZ(r2);
L_807A512: cyc -= 2; r0 |= r2; NZ(r0);
L_807A514: cyc -= 2; w8(r3 + 27, r0);
L_807A516: cyc -= 2; r0 = rd8(r3 + 25);
L_807A518: cyc -= 2; r1 &= r0; NZ(r1);
L_807A51A: cyc -= 2; r1 |= r2; NZ(r1);
L_807A51C: cyc -= 2; w8(r3 + 25, r1);
L_807A51E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A520u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6408(void)
{
    REGS();
    switch (pc) {
    case 0x807A524u: goto L_807A524;
    case 0x807A526u: goto L_807A526;
    case 0x807A528u: goto L_807A528;
    case 0x807A52Au: goto L_807A52A;
    case 0x807A52Cu: goto L_807A52C;
    case 0x807A52Eu: goto L_807A52E;
    case 0x807A530u: goto L_807A530;
    case 0x807A532u: goto L_807A532;
    case 0x807A534u: goto L_807A534;
    case 0x807A536u: goto L_807A536;
    case 0x807A538u: goto L_807A538;
    case 0x807A53Au: goto L_807A53A;
    case 0x807A53Cu: goto L_807A53C;
    case 0x807A53Eu: goto L_807A53E;
    case 0x807A540u: goto L_807A540;
    case 0x807A542u: goto L_807A542;
    case 0x807A544u: goto L_807A544;
    case 0x807A546u: goto L_807A546;
    case 0x807A548u: goto L_807A548;
    case 0x807A54Au: goto L_807A54A;
    case 0x807A54Cu: goto L_807A54C;
    case 0x807A54Eu: goto L_807A54E;
    case 0x807A550u: goto L_807A550;
    case 0x807A552u: goto L_807A552;
    case 0x807A554u: goto L_807A554;
    case 0x807A556u: goto L_807A556;
    case 0x807A558u: goto L_807A558;
    case 0x807A55Au: goto L_807A55A;
    case 0x807A55Cu: goto L_807A55C;
    case 0x807A55Eu: goto L_807A55E;
    case 0x807A560u: goto L_807A560;
    case 0x807A562u: goto L_807A562;
    case 0x807A564u: goto L_807A564;
    case 0x807A566u: goto L_807A566;
    case 0x807A568u: goto L_807A568;
    default: goto bad;
    }
L_807A524: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807A526: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807A528: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807A52A: cyc -= 2; r1 = 0x36u; NZ(r1);
L_807A52C: cyc -= 2; r0 = ldrsh(r3 + r1);
L_807A52E: cyc -= 2; CMP(r0, 0x0u);
L_807A530: cyc -= 2; if (!fz) goto L_807A568;
L_807A532: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807A534: cyc -= 2; ADDS(r0, r0, 0x38u);
L_807A536: cyc -= 2; r0 = rd8(r0 + 0);
L_807A538: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_807A53A: cyc -= 2; r2 |= r0; NZ(r2);
L_807A53C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807A53E: cyc -= 2; r0 = 0x3003F80u;
L_807A540: cyc -= 2; r1 = ldr32(r0 + 64);
L_807A542: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807A544: cyc -= 2; CMP(r1, r2);
L_807A546: cyc -= 2; if (fz) goto L_807A55E;
L_807A548: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807A54A: cyc -= 2; ADDS(r1, r1, 0x40u);
L_807A54C: cyc -= 2; r0 = ldr32(r1 + 0);
L_807A54E: cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 4; w32(ea, r2); ea += 4; r1 = nb; }
L_807A550: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807A552: cyc -= 2; ADDS(r3, r3, 0x1u);
L_807A554: cyc -= 2; CMP(r3, 0xEu);
L_807A556: cyc -= 2; if (fc && !fz) goto L_807A55E;
L_807A558: cyc -= 2; r0 = ldr32(r1 + 0);
L_807A55A: cyc -= 2; CMP(r0, r2);
L_807A55C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807A54Cu; goto out; } goto L_807A54C; }
L_807A55E: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807A560: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807A562: cyc -= 2; ADDS(r1, r1, 0x40u);
L_807A564: cyc -= 2; ADDS(r0, r0, r1);
L_807A566: cyc -= 2; w32(r0 + 0, r2);
L_807A568: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A56Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6409(void)
{
    REGS();
    switch (pc) {
    case 0x807A570u: goto L_807A570;
    case 0x807A572u: goto L_807A572;
    case 0x807A574u: goto L_807A574;
    case 0x807A576u: goto L_807A576;
    case 0x807A578u: goto L_807A578;
    case 0x807A57Au: goto L_807A57A;
    case 0x807A57Cu: goto L_807A57C;
    case 0x807A57Eu: goto L_807A57E;
    case 0x807A580u: goto L_807A580;
    case 0x807A582u: goto L_807A582;
    case 0x807A584u: goto L_807A584;
    case 0x807A586u: goto L_807A586;
    case 0x807A588u: goto L_807A588;
    case 0x807A58Au: goto L_807A58A;
    case 0x807A58Cu: goto L_807A58C;
    case 0x807A58Eu: goto L_807A58E;
    case 0x807A590u: goto L_807A590;
    case 0x807A592u: goto L_807A592;
    case 0x807A594u: goto L_807A594;
    case 0x807A596u: goto L_807A596;
    case 0x807A598u: goto L_807A598;
    case 0x807A59Au: goto L_807A59A;
    case 0x807A59Cu: goto L_807A59C;
    case 0x807A59Eu: goto L_807A59E;
    case 0x807A5A0u: goto L_807A5A0;
    case 0x807A5A2u: goto L_807A5A2;
    case 0x807A5A4u: goto L_807A5A4;
    case 0x807A5A6u: goto L_807A5A6;
    case 0x807A5A8u: goto L_807A5A8;
    case 0x807A5AAu: goto L_807A5AA;
    case 0x807A5ACu: goto L_807A5AC;
    case 0x807A5AEu: goto L_807A5AE;
    case 0x807A5B0u: goto L_807A5B0;
    case 0x807A5B2u: goto L_807A5B2;
    case 0x807A5B4u: goto L_807A5B4;
    case 0x807A5B6u: goto L_807A5B6;
    case 0x807A5B8u: goto L_807A5B8;
    case 0x807A5BAu: goto L_807A5BA;
    case 0x807A5BCu: goto L_807A5BC;
    case 0x807A5BEu: goto L_807A5BE;
    case 0x807A5C0u: goto L_807A5C0;
    case 0x807A5C2u: goto L_807A5C2;
    case 0x807A5C4u: goto L_807A5C4;
    case 0x807A5C6u: goto L_807A5C6;
    case 0x807A5C8u: goto L_807A5C8;
    case 0x807A5CAu: goto L_807A5CA;
    case 0x807A5CCu: goto L_807A5CC;
    case 0x807A5CEu: goto L_807A5CE;
    case 0x807A5D0u: goto L_807A5D0;
    case 0x807A5D2u: goto L_807A5D2;
    case 0x807A5D4u: goto L_807A5D4;
    case 0x807A5D6u: goto L_807A5D6;
    case 0x807A5D8u: goto L_807A5D8;
    case 0x807A5DAu: goto L_807A5DA;
    case 0x807A5DCu: goto L_807A5DC;
    case 0x807A5DEu: goto L_807A5DE;
    case 0x807A5E0u: goto L_807A5E0;
    case 0x807A5E2u: goto L_807A5E2;
    case 0x807A5E4u: goto L_807A5E4;
    case 0x807A5E6u: goto L_807A5E6;
    case 0x807A5E8u: goto L_807A5E8;
    case 0x807A5EAu: goto L_807A5EA;
    case 0x807A5ECu: goto L_807A5EC;
    case 0x807A5EEu: goto L_807A5EE;
    case 0x807A5F0u: goto L_807A5F0;
    case 0x807A5F2u: goto L_807A5F2;
    case 0x807A5F4u: goto L_807A5F4;
    case 0x807A5F6u: goto L_807A5F6;
    case 0x807A5F8u: goto L_807A5F8;
    case 0x807A5FAu: goto L_807A5FA;
    case 0x807A5FCu: goto L_807A5FC;
    case 0x807A5FEu: goto L_807A5FE;
    case 0x807A600u: goto L_807A600;
    case 0x807A602u: goto L_807A602;
    case 0x807A604u: goto L_807A604;
    case 0x807A606u: goto L_807A606;
    case 0x807A608u: goto L_807A608;
    case 0x807A60Au: goto L_807A60A;
    case 0x807A60Cu: goto L_807A60C;
    case 0x807A60Eu: goto L_807A60E;
    case 0x807A610u: goto L_807A610;
    case 0x807A612u: goto L_807A612;
    case 0x807A614u: goto L_807A614;
    case 0x807A616u: goto L_807A616;
    case 0x807A618u: goto L_807A618;
    default: goto bad;
    }
L_807A570: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807A572: cyc -= 2; r7 = r10;
L_807A574: cyc -= 2; r6 = r9;
L_807A576: cyc -= 2; r5 = r8_;
L_807A578: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_807A57A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807A57C: cyc -= 2; ADDS(r7, r1, 0x0u);
L_807A57E: cyc -= 2; r8_ = r2;
L_807A580: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807A582: cyc -= 2; r0 = ldrsh(r6 + r1);
L_807A584: cyc -= 2; ADDS(r0, r0, r7);
L_807A586: cyc -= 2; r2 = 0x3000BF0u;
L_807A588: cyc -= 2; r9 = r2;
L_807A58A: cyc -= 2; r1 = ldr16(r2 + 6);
L_807A58C: cyc -= 2; SUBS(r0, r0, r1);
L_807A58E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_807A590: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_807A592: cyc -= 2; r10 = r3;
L_807A594: cyc -= 2; r0 &= r3; NZ(r0);
L_807A596: cyc -= 2; r5 = 0x32u; NZ(r5);
L_807A598: cyc -= 2; r1 = ldrsh(r6 + r5);
L_807A59A: cyc -= 2; r1 = r1 + r8_;
L_807A59C: cyc -= 2; r2 = ldr16(r2 + 8);
L_807A59E: cyc -= 2; SUBS(r1, r1, r2);
L_807A5A0: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_807A5A2: cyc -= 2; r1 &= r3; NZ(r1);
L_807A5A4: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_807A5A6: cyc -= 2; r0 |= r1; NZ(r0);
L_807A5A8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807A5AA: cyc -= 2; ADDS(r1, r1, 0x38u);
L_807A5AC: cyc -= 2; r1 = rd8(r1 + 0);
L_807A5AE: cyc -= 2; r14 = 0x7FFF5B2u;
L_807A5B0: cyc -= 2; { u32 t = r14 + 3398; r14 = 0x807A5B3u; pc = t & ~1u; goto out; }
L_807A5B2: cyc -= 2; r1 = 0xBu; NZ(r1);
L_807A5B4: cyc -= 2; r14 = 0x806F5B8u;
L_807A5B6: cyc -= 2; { u32 t = r14 + 216; r14 = 0x807A5B9u; pc = t & ~1u; goto out; }
L_807A5B8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807A5BA: cyc -= 2; CMP(r5, 0x0u);
L_807A5BC: cyc -= 2; if (fz) { pc = 0x807A670u; goto out; }
L_807A5BE: cyc -= 2; r0 = ldr16(r5 + 6);
L_807A5C0: cyc -= 2; CMP(r0, 0x76u);
L_807A5C2: cyc -= 2; if (!fz) { pc = 0x807A620u; goto out; }
L_807A5C4: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_807A5C6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807A5C8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807A5CA: cyc -= 2; r14 = 0x80A15CEu;
L_807A5CC: cyc -= 2; { u32 t = r14 + 2990; r14 = 0x807A5CFu; pc = t & ~1u; goto out; }
L_807A5CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807A5D0: cyc -= 2; CMP(r4, 0x0u);
L_807A5D2: cyc -= 2; if (fz) { pc = 0x807A670u; goto out; }
L_807A5D4: cyc -= 2; { u32 v = r7; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_807A5D6: cyc -= 2; r0 = r8_;
L_807A5D8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_807A5DA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807A5DC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807A5DE: cyc -= 2; r14 = 0x806E5E2u;
L_807A5E0: cyc -= 2; { u32 t = r14 + 3750; r14 = 0x807A5E3u; pc = t & ~1u; goto out; }
L_807A5E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807A5E4: cyc -= 2; r14 = 0x80035E8u;
L_807A5E6: cyc -= 2; { u32 t = r14 + 3096; r14 = 0x807A5E9u; pc = t & ~1u; goto out; }
L_807A5E8: cyc -= 2; r0 = ldr16(r5 + 6);
L_807A5EA: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_807A5EC: cyc -= 2; r1 = ldrsh(r4 + r2);
L_807A5EE: cyc -= 2; r3 = r9;
L_807A5F0: cyc -= 2; r2 = ldr16(r3 + 6);
L_807A5F2: cyc -= 2; SUBS(r1, r1, r2);
L_807A5F4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_807A5F6: cyc -= 2; r5 = r10;
L_807A5F8: cyc -= 2; r1 &= r5; NZ(r1);
L_807A5FA: cyc -= 2; r3 = 0x32u; NZ(r3);
L_807A5FC: cyc -= 2; r2 = ldrsh(r4 + r3);
L_807A5FE: cyc -= 2; r5 = r9;
L_807A600: cyc -= 2; r3 = ldr16(r5 + 8);
L_807A602: cyc -= 2; SUBS(r2, r2, r3);
L_807A604: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_807A606: cyc -= 2; r3 = r10;
L_807A608: cyc -= 2; r2 &= r3; NZ(r2);
L_807A60A: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_807A60C: cyc -= 2; r1 |= r2; NZ(r1);
L_807A60E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807A610: cyc -= 2; ADDS(r2, r2, 0x38u);
L_807A612: cyc -= 2; r2 = rd8(r2 + 0);
L_807A614: cyc -= 2; r14 = 0x807A618u;
L_807A616: cyc -= 2; { u32 t = r14 + 3044; r14 = 0x807A619u; pc = t & ~1u; goto out; }
L_807A618: cyc -= 2; { pc = 0x807A670u; goto out; }
    pc = 0x807A61Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6410(void)
{
    REGS();
    switch (pc) {
    case 0x807A620u: goto L_807A620;
    case 0x807A622u: goto L_807A622;
    case 0x807A624u: goto L_807A624;
    case 0x807A626u: goto L_807A626;
    case 0x807A628u: goto L_807A628;
    case 0x807A62Au: goto L_807A62A;
    case 0x807A62Cu: goto L_807A62C;
    case 0x807A62Eu: goto L_807A62E;
    case 0x807A630u: goto L_807A630;
    case 0x807A632u: goto L_807A632;
    case 0x807A634u: goto L_807A634;
    case 0x807A636u: goto L_807A636;
    case 0x807A638u: goto L_807A638;
    case 0x807A63Au: goto L_807A63A;
    case 0x807A63Cu: goto L_807A63C;
    case 0x807A63Eu: goto L_807A63E;
    case 0x807A640u: goto L_807A640;
    case 0x807A642u: goto L_807A642;
    case 0x807A644u: goto L_807A644;
    case 0x807A646u: goto L_807A646;
    case 0x807A648u: goto L_807A648;
    case 0x807A64Au: goto L_807A64A;
    case 0x807A64Cu: goto L_807A64C;
    case 0x807A64Eu: goto L_807A64E;
    case 0x807A650u: goto L_807A650;
    case 0x807A652u: goto L_807A652;
    case 0x807A654u: goto L_807A654;
    case 0x807A656u: goto L_807A656;
    case 0x807A658u: goto L_807A658;
    case 0x807A65Au: goto L_807A65A;
    case 0x807A65Cu: goto L_807A65C;
    case 0x807A65Eu: goto L_807A65E;
    case 0x807A660u: goto L_807A660;
    case 0x807A662u: goto L_807A662;
    case 0x807A664u: goto L_807A664;
    case 0x807A666u: goto L_807A666;
    case 0x807A668u: goto L_807A668;
    case 0x807A66Au: goto L_807A66A;
    case 0x807A66Cu: goto L_807A66C;
    case 0x807A66Eu: goto L_807A66E;
    case 0x807A670u: goto L_807A670;
    case 0x807A672u: goto L_807A672;
    case 0x807A674u: goto L_807A674;
    case 0x807A676u: goto L_807A676;
    case 0x807A678u: goto L_807A678;
    default: goto bad;
    }
L_807A620: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_807A622: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807A624: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807A626: cyc -= 2; r14 = 0x80A162Au;
L_807A628: cyc -= 2; { u32 t = r14 + 2898; r14 = 0x807A62Bu; pc = t & ~1u; goto out; }
L_807A62A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807A62C: cyc -= 2; CMP(r4, 0x0u);
L_807A62E: cyc -= 2; if (fz) goto L_807A670;
L_807A630: cyc -= 2; { u32 v = r7; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_807A632: cyc -= 2; r0 = r8_;
L_807A634: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_807A636: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807A638: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807A63A: cyc -= 2; r14 = 0x806E63Eu;
L_807A63C: cyc -= 2; { u32 t = r14 + 3658; r14 = 0x807A63Fu; pc = t & ~1u; goto out; }
L_807A63E: cyc -= 2; w32(r4 + 84, r5);
L_807A640: cyc -= 2; r0 = 0x404Fu;
L_807A642: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_807A644: cyc -= 2; r1 = ldrsh(r4 + r2);
L_807A646: cyc -= 2; r3 = r9;
L_807A648: cyc -= 2; r2 = ldr16(r3 + 6);
L_807A64A: cyc -= 2; SUBS(r1, r1, r2);
L_807A64C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_807A64E: cyc -= 2; r5 = r10;
L_807A650: cyc -= 2; r1 &= r5; NZ(r1);
L_807A652: cyc -= 2; r3 = 0x32u; NZ(r3);
L_807A654: cyc -= 2; r2 = ldrsh(r4 + r3);
L_807A656: cyc -= 2; r5 = r9;
L_807A658: cyc -= 2; r3 = ldr16(r5 + 8);
L_807A65A: cyc -= 2; SUBS(r2, r2, r3);
L_807A65C: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_807A65E: cyc -= 2; r3 = r10;
L_807A660: cyc -= 2; r2 &= r3; NZ(r2);
L_807A662: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_807A664: cyc -= 2; r1 |= r2; NZ(r1);
L_807A666: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807A668: cyc -= 2; ADDS(r2, r2, 0x38u);
L_807A66A: cyc -= 2; r2 = rd8(r2 + 0);
L_807A66C: cyc -= 2; r14 = 0x7FFF670u;
L_807A66E: cyc -= 2; { u32 t = r14 + 2870; r14 = 0x807A671u; pc = t & ~1u; goto out; }
L_807A670: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_807A672: cyc -= 2; r8_ = r3;
L_807A674: cyc -= 2; r9 = r4;
L_807A676: cyc -= 2; r10 = r5;
L_807A678: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A67Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6411(void)
{
    REGS();
    switch (pc) {
    case 0x807A680u: goto L_807A680;
    case 0x807A682u: goto L_807A682;
    case 0x807A684u: goto L_807A684;
    case 0x807A686u: goto L_807A686;
    case 0x807A688u: goto L_807A688;
    case 0x807A68Au: goto L_807A68A;
    case 0x807A68Cu: goto L_807A68C;
    case 0x807A68Eu: goto L_807A68E;
    case 0x807A690u: goto L_807A690;
    case 0x807A692u: goto L_807A692;
    case 0x807A694u: goto L_807A694;
    case 0x807A696u: goto L_807A696;
    case 0x807A698u: goto L_807A698;
    case 0x807A69Au: goto L_807A69A;
    case 0x807A69Cu: goto L_807A69C;
    default: goto bad;
    }
L_807A680: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807A682: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807A684: cyc -= 2; r0 = 0x3003F80u;
L_807A686: cyc -= 2; r1 = rd8(r0 + 17);
L_807A688: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807A68A: cyc -= 2; CMP(r1, 0x0u);
L_807A68C: cyc -= 2; if (fz) { pc = 0x807A6F2u; goto out; }
L_807A68E: cyc -= 2; r0 = rd8(r3 + 18);
L_807A690: cyc -= 2; CMP(r0, 0x2Au);
L_807A692: cyc -= 2; if (fz) { pc = 0x807A6D4u; goto out; }
L_807A694: cyc -= 2; CMP(r0, 0x2Au);
L_807A696: cyc -= 2; if (!fz && fn == fv) { pc = 0x807A6A4u; goto out; }
L_807A698: cyc -= 2; CMP(r0, 0x1Eu);
L_807A69A: cyc -= 2; if (fz) { pc = 0x807A6AEu; goto out; }
L_807A69C: cyc -= 2; { pc = 0x807A6F2u; goto out; }
    pc = 0x807A69Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6412(void)
{
    REGS();
    switch (pc) {
    case 0x807A6A4u: goto L_807A6A4;
    case 0x807A6A6u: goto L_807A6A6;
    case 0x807A6A8u: goto L_807A6A8;
    case 0x807A6AAu: goto L_807A6AA;
    case 0x807A6ACu: goto L_807A6AC;
    case 0x807A6AEu: goto L_807A6AE;
    case 0x807A6B0u: goto L_807A6B0;
    case 0x807A6B2u: goto L_807A6B2;
    case 0x807A6B4u: goto L_807A6B4;
    case 0x807A6B6u: goto L_807A6B6;
    case 0x807A6B8u: goto L_807A6B8;
    case 0x807A6BAu: goto L_807A6BA;
    case 0x807A6BCu: goto L_807A6BC;
    case 0x807A6BEu: goto L_807A6BE;
    case 0x807A6C0u: goto L_807A6C0;
    case 0x807A6C2u: goto L_807A6C2;
    case 0x807A6C4u: goto L_807A6C4;
    case 0x807A6C6u: goto L_807A6C6;
    case 0x807A6C8u: goto L_807A6C8;
    case 0x807A6CAu: goto L_807A6CA;
    case 0x807A6CCu: goto L_807A6CC;
    default: goto bad;
    }
L_807A6A4: cyc -= 2; CMP(r0, 0x2Bu);
L_807A6A6: cyc -= 2; if (fz) goto L_807A6BC;
L_807A6A8: cyc -= 2; CMP(r0, 0x2Cu);
L_807A6AA: cyc -= 2; if (fz) { pc = 0x807A6E2u; goto out; }
L_807A6AC: cyc -= 2; { pc = 0x807A6F2u; goto out; }
L_807A6AE: cyc -= 2; r0 = ldr16(r2 + 46);
L_807A6B0: cyc -= 2; r1 = 0x10u; NZ(r1);
L_807A6B2: cyc -= 2; SUBS(r1, 0u, r1);
L_807A6B4: cyc -= 2; r1 &= r0; NZ(r1);
L_807A6B6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807A6B8: cyc -= 2; r1 |= r0; NZ(r1);
L_807A6BA: cyc -= 2; w16(r2 + 46, r1);
L_807A6BC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807A6BE: cyc -= 2; r1 = 0x1Du; NZ(r1);
L_807A6C0: cyc -= 2; w8(r2 + 12, r1);
L_807A6C2: cyc -= 2; w8(r2 + 13, r0);
L_807A6C4: cyc -= 2; w16(r2 + 48, r0);
L_807A6C6: cyc -= 2; r0 = 0x2CFu;
L_807A6C8: cyc -= 2; w16(r3 + 8, r0);
L_807A6CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807A6CC: cyc -= 2; { pc = 0x807A6F4u; goto out; }
    pc = 0x807A6CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6413(void)
{
    REGS();
    switch (pc) {
    case 0x807A6D4u: goto L_807A6D4;
    case 0x807A6D6u: goto L_807A6D6;
    case 0x807A6D8u: goto L_807A6D8;
    case 0x807A6DAu: goto L_807A6DA;
    case 0x807A6DCu: goto L_807A6DC;
    case 0x807A6DEu: goto L_807A6DE;
    case 0x807A6E0u: goto L_807A6E0;
    case 0x807A6E2u: goto L_807A6E2;
    case 0x807A6E4u: goto L_807A6E4;
    case 0x807A6E6u: goto L_807A6E6;
    case 0x807A6E8u: goto L_807A6E8;
    case 0x807A6EAu: goto L_807A6EA;
    case 0x807A6ECu: goto L_807A6EC;
    case 0x807A6EEu: goto L_807A6EE;
    case 0x807A6F0u: goto L_807A6F0;
    case 0x807A6F2u: goto L_807A6F2;
    case 0x807A6F4u: goto L_807A6F4;
    default: goto bad;
    }
L_807A6D4: cyc -= 2; r0 = ldr16(r2 + 46);
L_807A6D6: cyc -= 2; r1 = 0x10u; NZ(r1);
L_807A6D8: cyc -= 2; SUBS(r1, 0u, r1);
L_807A6DA: cyc -= 2; r1 &= r0; NZ(r1);
L_807A6DC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807A6DE: cyc -= 2; r1 |= r0; NZ(r1);
L_807A6E0: cyc -= 2; w16(r2 + 46, r1);
L_807A6E2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807A6E4: cyc -= 2; r1 = 0x1Du; NZ(r1);
L_807A6E6: cyc -= 2; w8(r2 + 12, r1);
L_807A6E8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807A6EA: cyc -= 2; w8(r2 + 13, r1);
L_807A6EC: cyc -= 2; w16(r2 + 48, r0);
L_807A6EE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807A6F0: cyc -= 2; goto L_807A6F4;
L_807A6F2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807A6F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A6F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6414(void)
{
    REGS();
    switch (pc) {
    case 0x807A6F8u: goto L_807A6F8;
    case 0x807A6FAu: goto L_807A6FA;
    case 0x807A6FCu: goto L_807A6FC;
    case 0x807A6FEu: goto L_807A6FE;
    case 0x807A700u: goto L_807A700;
    case 0x807A702u: goto L_807A702;
    case 0x807A704u: goto L_807A704;
    case 0x807A706u: goto L_807A706;
    case 0x807A708u: goto L_807A708;
    case 0x807A70Au: goto L_807A70A;
    case 0x807A70Cu: goto L_807A70C;
    case 0x807A70Eu: goto L_807A70E;
    case 0x807A710u: goto L_807A710;
    case 0x807A712u: goto L_807A712;
    case 0x807A714u: goto L_807A714;
    case 0x807A716u: goto L_807A716;
    case 0x807A718u: goto L_807A718;
    case 0x807A71Au: goto L_807A71A;
    case 0x807A71Cu: goto L_807A71C;
    case 0x807A71Eu: goto L_807A71E;
    case 0x807A720u: goto L_807A720;
    case 0x807A722u: goto L_807A722;
    case 0x807A724u: goto L_807A724;
    case 0x807A726u: goto L_807A726;
    case 0x807A728u: goto L_807A728;
    case 0x807A72Au: goto L_807A72A;
    case 0x807A72Cu: goto L_807A72C;
    case 0x807A72Eu: goto L_807A72E;
    case 0x807A730u: goto L_807A730;
    case 0x807A732u: goto L_807A732;
    case 0x807A734u: goto L_807A734;
    case 0x807A736u: goto L_807A736;
    case 0x807A738u: goto L_807A738;
    case 0x807A73Au: goto L_807A73A;
    case 0x807A73Cu: goto L_807A73C;
    default: goto bad;
    }
L_807A6F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807A6FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807A6FC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807A6FE: cyc -= 2; ADDS(r2, r2, 0x29u);
L_807A700: cyc -= 2; r1 = rd8(r2 + 0);
L_807A702: cyc -= 2; r0 = 0x39u; NZ(r0);
L_807A704: cyc -= 2; SUBS(r0, 0u, r0);
L_807A706: cyc -= 2; r0 &= r1; NZ(r0);
L_807A708: cyc -= 2; w8(r2 + 0, r0);
L_807A70A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807A70C: cyc -= 2; ADDS(r1, r1, 0x42u);
L_807A70E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807A710: cyc -= 2; w8(r1 + 0, r0);
L_807A712: cyc -= 2; r0 = 0x72u; NZ(r0);
L_807A714: cyc -= 2; r14 = 0x807B718u;
L_807A716: cyc -= 2; { u32 t = r14 + 3472; r14 = 0x807A719u; pc = t & ~1u; goto out; }
L_807A718: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_807A71A: cyc -= 2; CMP(r0, 0x1u);
L_807A71C: cyc -= 2; if (!fz) goto L_807A720;
L_807A71E: cyc -= 2; ADDS(r1, r1, 0x40u);
L_807A720: cyc -= 2; r2 = 0x24u; NZ(r2);
L_807A722: cyc -= 2; r0 = ldrsh(r4 + r2);
L_807A724: cyc -= 2; CMP(r1, r0);
L_807A726: cyc -= 2; if (fz || fn != fv) { pc = 0x807A744u; goto out; }
L_807A728: cyc -= 2; w16(r4 + 36, r1);
L_807A72A: cyc -= 2; r0 = 0x3003F80u;
L_807A72C: cyc -= 2; r1 = rd8(r0 + 13);
L_807A72E: cyc -= 2; w8(r4 + 21, r1);
L_807A730: cyc -= 2; ADDS(r0, r0, 0x26u);
L_807A732: cyc -= 2; r1 = rd8(r0 + 0);
L_807A734: cyc -= 2; r0 = 0xFu; NZ(r0);
L_807A736: cyc -= 2; r0 &= r1; NZ(r0);
L_807A738: cyc -= 2; CMP(r0, 0x1u);
L_807A73A: cyc -= 2; if (!fz) { pc = 0x807A7E0u; goto out; }
L_807A73C: cyc -= 2; { pc = 0x807A74Au; goto out; }
    pc = 0x807A73Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6415(void)
{
    REGS();
    switch (pc) {
    case 0x807A744u: goto L_807A744;
    case 0x807A746u: goto L_807A746;
    case 0x807A748u: goto L_807A748;
    case 0x807A74Au: goto L_807A74A;
    case 0x807A74Cu: goto L_807A74C;
    case 0x807A74Eu: goto L_807A74E;
    case 0x807A750u: goto L_807A750;
    case 0x807A752u: goto L_807A752;
    case 0x807A754u: goto L_807A754;
    case 0x807A756u: goto L_807A756;
    case 0x807A758u: goto L_807A758;
    case 0x807A75Au: goto L_807A75A;
    case 0x807A75Cu: goto L_807A75C;
    case 0x807A75Eu: goto L_807A75E;
    case 0x807A760u: goto L_807A760;
    case 0x807A762u: goto L_807A762;
    case 0x807A764u: goto L_807A764;
    case 0x807A766u: goto L_807A766;
    default: goto bad;
    }
L_807A744: cyc -= 2; r0 = ldr16(r4 + 36);
L_807A746: cyc -= 2; SUBS(r0, r0, 0x4u);
L_807A748: cyc -= 2; w16(r4 + 36, r0);
L_807A74A: cyc -= 2; r2 = 0x3003F80u;
L_807A74C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807A74E: cyc -= 2; ADDS(r1, r1, 0x89u);
L_807A750: cyc -= 2; r0 = rd8(r1 + 0);
L_807A752: cyc -= 2; CMP(r0, 0x0u);
L_807A754: cyc -= 2; if (!fz) { pc = 0x807A76Cu; goto out; }
L_807A756: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807A758: cyc -= 2; r14 = 0x807A75Cu;
L_807A75A: cyc -= 2; { u32 t = r14 + 136; r14 = 0x807A75Du; pc = t & ~1u; goto out; }
L_807A75C: cyc -= 2; CMP(r0, 0x0u);
L_807A75E: cyc -= 2; if (!fz) { pc = 0x807A7A0u; goto out; }
L_807A760: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807A762: cyc -= 2; r14 = 0x807A766u;
L_807A764: cyc -= 2; { u32 t = r14 + 230; r14 = 0x807A767u; pc = t & ~1u; goto out; }
L_807A766: cyc -= 2; { pc = 0x807A7A0u; goto out; }
    pc = 0x807A768u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6416(void)
{
    REGS();
    switch (pc) {
    case 0x807A76Cu: goto L_807A76C;
    case 0x807A76Eu: goto L_807A76E;
    case 0x807A770u: goto L_807A770;
    case 0x807A772u: goto L_807A772;
    case 0x807A774u: goto L_807A774;
    case 0x807A776u: goto L_807A776;
    case 0x807A778u: goto L_807A778;
    case 0x807A77Au: goto L_807A77A;
    case 0x807A77Cu: goto L_807A77C;
    case 0x807A77Eu: goto L_807A77E;
    case 0x807A780u: goto L_807A780;
    case 0x807A782u: goto L_807A782;
    case 0x807A784u: goto L_807A784;
    case 0x807A786u: goto L_807A786;
    case 0x807A788u: goto L_807A788;
    case 0x807A78Au: goto L_807A78A;
    case 0x807A78Cu: goto L_807A78C;
    case 0x807A78Eu: goto L_807A78E;
    case 0x807A790u: goto L_807A790;
    case 0x807A792u: goto L_807A792;
    case 0x807A794u: goto L_807A794;
    case 0x807A796u: goto L_807A796;
    case 0x807A798u: goto L_807A798;
    case 0x807A79Au: goto L_807A79A;
    case 0x807A79Cu: goto L_807A79C;
    case 0x807A79Eu: goto L_807A79E;
    case 0x807A7A0u: goto L_807A7A0;
    case 0x807A7A2u: goto L_807A7A2;
    case 0x807A7A4u: goto L_807A7A4;
    case 0x807A7A6u: goto L_807A7A6;
    case 0x807A7A8u: goto L_807A7A8;
    case 0x807A7AAu: goto L_807A7AA;
    case 0x807A7ACu: goto L_807A7AC;
    case 0x807A7AEu: goto L_807A7AE;
    case 0x807A7B0u: goto L_807A7B0;
    case 0x807A7B2u: goto L_807A7B2;
    case 0x807A7B4u: goto L_807A7B4;
    case 0x807A7B6u: goto L_807A7B6;
    case 0x807A7B8u: goto L_807A7B8;
    case 0x807A7BAu: goto L_807A7BA;
    case 0x807A7BCu: goto L_807A7BC;
    case 0x807A7BEu: goto L_807A7BE;
    case 0x807A7C0u: goto L_807A7C0;
    case 0x807A7C2u: goto L_807A7C2;
    case 0x807A7C4u: goto L_807A7C4;
    case 0x807A7C6u: goto L_807A7C6;
    case 0x807A7C8u: goto L_807A7C8;
    default: goto bad;
    }
L_807A76C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807A76E: cyc -= 2; w8(r1 + 0, r0);
L_807A770: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807A772: cyc -= 2; CMP(r0, 0x0u);
L_807A774: cyc -= 2; if (fz) goto L_807A77E;
L_807A776: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807A778: cyc -= 2; r14 = 0x807A77Cu;
L_807A77A: cyc -= 2; { u32 t = r14 + 104; r14 = 0x807A77Du; pc = t & ~1u; goto out; }
L_807A77C: cyc -= 2; goto L_807A7A0;
L_807A77E: cyc -= 2; ADDS(r2, r2, 0x26u);
L_807A780: cyc -= 2; r1 = rd8(r2 + 0);
L_807A782: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_807A784: cyc -= 2; r0 &= r1; NZ(r0);
L_807A786: cyc -= 2; w8(r2 + 0, r0);
L_807A788: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807A78A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_807A78C: cyc -= 2; r1 = rd8(r2 + 0);
L_807A78E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807A790: cyc -= 2; SUBS(r0, 0u, r0);
L_807A792: cyc -= 2; r0 &= r1; NZ(r0);
L_807A794: cyc -= 2; r1 = 0x4u; NZ(r1);
L_807A796: cyc -= 2; r0 |= r1; NZ(r0);
L_807A798: cyc -= 2; w8(r2 + 0, r0);
L_807A79A: cyc -= 2; r0 = 0x163u;
L_807A79C: cyc -= 2; r14 = 0x80A27A0u;
L_807A79E: cyc -= 2; { u32 t = r14 + 736; r14 = 0x807A7A1u; pc = t & ~1u; goto out; }
L_807A7A0: cyc -= 2; r0 = 0x3003F80u;
L_807A7A2: cyc -= 2; ADDS(r0, r0, 0x26u);
L_807A7A4: cyc -= 2; r1 = rd8(r0 + 0);
L_807A7A6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807A7A8: cyc -= 2; r0 &= r1; NZ(r0);
L_807A7AA: cyc -= 2; CMP(r0, 0x0u);
L_807A7AC: cyc -= 2; if (fz) { pc = 0x807A7D4u; goto out; }
L_807A7AE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807A7B0: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_807A7B2: cyc -= 2; r1 = rd8(r2 + 0);
L_807A7B4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807A7B6: cyc -= 2; r0 |= r1; NZ(r0);
L_807A7B8: cyc -= 2; w8(r2 + 0, r0);
L_807A7BA: cyc -= 2; SUBS(r2, r2, 0x13u);
L_807A7BC: cyc -= 2; r1 = rd8(r2 + 0);
L_807A7BE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807A7C0: cyc -= 2; SUBS(r0, 0u, r0);
L_807A7C2: cyc -= 2; r0 &= r1; NZ(r0);
L_807A7C4: cyc -= 2; r1 = 0x6u; NZ(r1);
L_807A7C6: cyc -= 2; r0 |= r1; NZ(r0);
L_807A7C8: cyc -= 2; { pc = 0x807A7DEu; goto out; }
    pc = 0x807A7CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6417(void)
{
    REGS();
    switch (pc) {
    case 0x807A7D4u: goto L_807A7D4;
    case 0x807A7D6u: goto L_807A7D6;
    case 0x807A7D8u: goto L_807A7D8;
    case 0x807A7DAu: goto L_807A7DA;
    case 0x807A7DCu: goto L_807A7DC;
    case 0x807A7DEu: goto L_807A7DE;
    case 0x807A7E0u: goto L_807A7E0;
    default: goto bad;
    }
L_807A7D4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807A7D6: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_807A7D8: cyc -= 2; r1 = rd8(r2 + 0);
L_807A7DA: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_807A7DC: cyc -= 2; r0 &= r1; NZ(r0);
L_807A7DE: cyc -= 2; w8(r2 + 0, r0);
L_807A7E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A7E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6418(void)
{
    REGS();
    switch (pc) {
    case 0x807A7E4u: goto L_807A7E4;
    case 0x807A7E6u: goto L_807A7E6;
    case 0x807A7E8u: goto L_807A7E8;
    case 0x807A7EAu: goto L_807A7EA;
    case 0x807A7ECu: goto L_807A7EC;
    case 0x807A7EEu: goto L_807A7EE;
    case 0x807A7F0u: goto L_807A7F0;
    case 0x807A7F2u: goto L_807A7F2;
    case 0x807A7F4u: goto L_807A7F4;
    case 0x807A7F6u: goto L_807A7F6;
    case 0x807A7F8u: goto L_807A7F8;
    case 0x807A7FAu: goto L_807A7FA;
    case 0x807A7FCu: goto L_807A7FC;
    case 0x807A7FEu: goto L_807A7FE;
    case 0x807A800u: goto L_807A800;
    case 0x807A802u: goto L_807A802;
    case 0x807A804u: goto L_807A804;
    case 0x807A806u: goto L_807A806;
    case 0x807A808u: goto L_807A808;
    case 0x807A80Au: goto L_807A80A;
    case 0x807A80Cu: goto L_807A80C;
    case 0x807A80Eu: goto L_807A80E;
    case 0x807A810u: goto L_807A810;
    case 0x807A812u: goto L_807A812;
    case 0x807A814u: goto L_807A814;
    case 0x807A816u: goto L_807A816;
    case 0x807A818u: goto L_807A818;
    case 0x807A81Au: goto L_807A81A;
    case 0x807A81Cu: goto L_807A81C;
    default: goto bad;
    }
L_807A7E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807A7E6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807A7E8: cyc -= 2; r3 = 0x3003F80u;
L_807A7EA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807A7EC: cyc -= 2; ADDS(r0, r0, 0x92u);
L_807A7EE: cyc -= 2; r1 = ldr16(r0 + 0);
L_807A7F0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_807A7F2: cyc -= 2; r0 &= r1; NZ(r0);
L_807A7F4: cyc -= 2; CMP(r0, 0x0u);
L_807A7F6: cyc -= 2; if (fz) { pc = 0x807A848u; goto out; }
L_807A7F8: cyc -= 2; r0 = 0x26u; NZ(r0);
L_807A7FA: cyc -= 2; ADDS(r0, r0, r3);
L_807A7FC: cyc -= 2; r12 = r0;
L_807A7FE: cyc -= 2; r0 = rd8(r0 + 0);
L_807A800: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807A802: cyc -= 2; r0 ^= r1; NZ(r0);
L_807A804: cyc -= 2; r1 = r12;
L_807A806: cyc -= 2; w8(r1 + 0, r0);
L_807A808: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807A80A: cyc -= 2; r0 &= r1; NZ(r0);
L_807A80C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807A80E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r4 = v >> 24; NZ(r4); }
L_807A810: cyc -= 2; CMP(r4, 0x0u);
L_807A812: cyc -= 2; if (fz) { pc = 0x807A824u; goto out; }
L_807A814: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807A816: cyc -= 2; ADDS(r1, r1, 0x89u);
L_807A818: cyc -= 2; r0 = 0x78u; NZ(r0);
L_807A81A: cyc -= 2; w8(r1 + 0, r0);
L_807A81C: cyc -= 2; { pc = 0x807A83Au; goto out; }
    pc = 0x807A81Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6419(void)
{
    REGS();
    switch (pc) {
    case 0x807A824u: goto L_807A824;
    case 0x807A826u: goto L_807A826;
    case 0x807A828u: goto L_807A828;
    case 0x807A82Au: goto L_807A82A;
    case 0x807A82Cu: goto L_807A82C;
    case 0x807A82Eu: goto L_807A82E;
    case 0x807A830u: goto L_807A830;
    case 0x807A832u: goto L_807A832;
    case 0x807A834u: goto L_807A834;
    case 0x807A836u: goto L_807A836;
    case 0x807A838u: goto L_807A838;
    case 0x807A83Au: goto L_807A83A;
    case 0x807A83Cu: goto L_807A83C;
    case 0x807A83Eu: goto L_807A83E;
    case 0x807A840u: goto L_807A840;
    case 0x807A842u: goto L_807A842;
    default: goto bad;
    }
L_807A824: cyc -= 2; ADDS(r2, r2, 0x29u);
L_807A826: cyc -= 2; r1 = rd8(r2 + 0);
L_807A828: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807A82A: cyc -= 2; SUBS(r0, 0u, r0);
L_807A82C: cyc -= 2; r0 &= r1; NZ(r0);
L_807A82E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_807A830: cyc -= 2; r0 |= r1; NZ(r0);
L_807A832: cyc -= 2; w8(r2 + 0, r0);
L_807A834: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807A836: cyc -= 2; ADDS(r0, r0, 0x89u);
L_807A838: cyc -= 2; w8(r0 + 0, r4);
L_807A83A: cyc -= 2; r0 = 0x163u;
L_807A83C: cyc -= 2; r14 = 0x80A2840u;
L_807A83E: cyc -= 2; { u32 t = r14 + 576; r14 = 0x807A841u; pc = t & ~1u; goto out; }
L_807A840: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807A842: cyc -= 2; { pc = 0x807A84Au; goto out; }
    pc = 0x807A844u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6420(void)
{
    REGS();
    switch (pc) {
    case 0x807A848u: goto L_807A848;
    case 0x807A84Au: goto L_807A84A;
    case 0x807A84Cu: goto L_807A84C;
    case 0x807A84Eu: goto L_807A84E;
    case 0x807A850u: goto L_807A850;
    case 0x807A852u: goto L_807A852;
    case 0x807A854u: goto L_807A854;
    case 0x807A856u: goto L_807A856;
    case 0x807A858u: goto L_807A858;
    case 0x807A85Au: goto L_807A85A;
    case 0x807A85Cu: goto L_807A85C;
    case 0x807A85Eu: goto L_807A85E;
    case 0x807A860u: goto L_807A860;
    case 0x807A862u: goto L_807A862;
    case 0x807A864u: goto L_807A864;
    case 0x807A866u: goto L_807A866;
    case 0x807A868u: goto L_807A868;
    case 0x807A86Au: goto L_807A86A;
    case 0x807A86Cu: goto L_807A86C;
    case 0x807A86Eu: goto L_807A86E;
    case 0x807A870u: goto L_807A870;
    case 0x807A872u: goto L_807A872;
    case 0x807A874u: goto L_807A874;
    case 0x807A876u: goto L_807A876;
    case 0x807A878u: goto L_807A878;
    case 0x807A87Au: goto L_807A87A;
    case 0x807A87Cu: goto L_807A87C;
    case 0x807A87Eu: goto L_807A87E;
    case 0x807A880u: goto L_807A880;
    case 0x807A882u: goto L_807A882;
    default: goto bad;
    }
L_807A848: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807A84A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807A84C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807A84E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807A850: cyc -= 2; r0 = rd8(r4 + 12);
L_807A852: cyc -= 2; CMP(r0, 0x17u);
L_807A854: cyc -= 2; if (!fz) goto L_807A85E;
L_807A856: cyc -= 2; r0 = 0x3003F80u;
L_807A858: cyc -= 2; r0 = rd8(r0 + 10);
L_807A85A: cyc -= 2; CMP(r0, 0x0u);
L_807A85C: cyc -= 2; if (!fz) { pc = 0x807A8A0u; goto out; }
L_807A85E: cyc -= 2; r0 = 0x3000BF0u;
L_807A860: cyc -= 2; r0 = ldr16(r0 + 0);
L_807A862: cyc -= 2; CMP(r0, 0x0u);
L_807A864: cyc -= 2; if (!fz) { pc = 0x807A8A0u; goto out; }
L_807A866: cyc -= 2; r0 = 0x3003F80u;
L_807A868: cyc -= 2; ADDS(r0, r0, 0x92u);
L_807A86A: cyc -= 2; r1 = ldr16(r0 + 0);
L_807A86C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807A86E: cyc -= 2; r0 &= r1; NZ(r0);
L_807A870: cyc -= 2; CMP(r0, 0x0u);
L_807A872: cyc -= 2; if (fz) { pc = 0x807A8A0u; goto out; }
L_807A874: cyc -= 2; r0 = 0x72u; NZ(r0);
L_807A876: cyc -= 2; r14 = 0x807B87Au;
L_807A878: cyc -= 2; { u32 t = r14 + 3118; r14 = 0x807A87Bu; pc = t & ~1u; goto out; }
L_807A87A: cyc -= 2; CMP(r0, 0x1u);
L_807A87C: cyc -= 2; if (!fz) { pc = 0x807A88Cu; goto out; }
L_807A87E: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_807A880: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807A882: cyc -= 2; { pc = 0x807A890u; goto out; }
    pc = 0x807A884u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6421(void)
{
    REGS();
    switch (pc) {
    case 0x807A88Cu: goto L_807A88C;
    case 0x807A88Eu: goto L_807A88E;
    case 0x807A890u: goto L_807A890;
    case 0x807A892u: goto L_807A892;
    case 0x807A894u: goto L_807A894;
    case 0x807A896u: goto L_807A896;
    case 0x807A898u: goto L_807A898;
    case 0x807A89Au: goto L_807A89A;
    case 0x807A89Cu: goto L_807A89C;
    case 0x807A89Eu: goto L_807A89E;
    case 0x807A8A0u: goto L_807A8A0;
    case 0x807A8A2u: goto L_807A8A2;
    case 0x807A8A4u: goto L_807A8A4;
    case 0x807A8A6u: goto L_807A8A6;
    case 0x807A8A8u: goto L_807A8A8;
    case 0x807A8AAu: goto L_807A8AA;
    case 0x807A8ACu: goto L_807A8AC;
    case 0x807A8AEu: goto L_807A8AE;
    case 0x807A8B0u: goto L_807A8B0;
    case 0x807A8B2u: goto L_807A8B2;
    case 0x807A8B4u: goto L_807A8B4;
    case 0x807A8B6u: goto L_807A8B6;
    case 0x807A8B8u: goto L_807A8B8;
    case 0x807A8BAu: goto L_807A8BA;
    case 0x807A8BCu: goto L_807A8BC;
    case 0x807A8BEu: goto L_807A8BE;
    case 0x807A8C0u: goto L_807A8C0;
    case 0x807A8C2u: goto L_807A8C2;
    case 0x807A8C4u: goto L_807A8C4;
    case 0x807A8C6u: goto L_807A8C6;
    case 0x807A8C8u: goto L_807A8C8;
    case 0x807A8CAu: goto L_807A8CA;
    case 0x807A8CCu: goto L_807A8CC;
    case 0x807A8CEu: goto L_807A8CE;
    case 0x807A8D0u: goto L_807A8D0;
    case 0x807A8D2u: goto L_807A8D2;
    case 0x807A8D4u: goto L_807A8D4;
    case 0x807A8D6u: goto L_807A8D6;
    case 0x807A8D8u: goto L_807A8D8;
    case 0x807A8DAu: goto L_807A8DA;
    case 0x807A8DCu: goto L_807A8DC;
    case 0x807A8DEu: goto L_807A8DE;
    case 0x807A8E0u: goto L_807A8E0;
    case 0x807A8E2u: goto L_807A8E2;
    case 0x807A8E4u: goto L_807A8E4;
    case 0x807A8E6u: goto L_807A8E6;
    case 0x807A8E8u: goto L_807A8E8;
    case 0x807A8EAu: goto L_807A8EA;
    case 0x807A8ECu: goto L_807A8EC;
    case 0x807A8EEu: goto L_807A8EE;
    case 0x807A8F0u: goto L_807A8F0;
    case 0x807A8F2u: goto L_807A8F2;
    default: goto bad;
    }
L_807A88C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_807A88E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807A890: cyc -= 2; w16(r4 + 36, r0);
L_807A892: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807A894: cyc -= 2; r14 = 0x8078898u;
L_807A896: cyc -= 2; { u32 t = r14 + 1716; r14 = 0x807A899u; pc = t & ~1u; goto out; }
L_807A898: cyc -= 2; r0 = 0xB1u; NZ(r0);
L_807A89A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807A89C: cyc -= 2; r14 = 0x80A28A0u;
L_807A89E: cyc -= 2; { u32 t = r14 + 480; r14 = 0x807A8A1u; pc = t & ~1u; goto out; }
L_807A8A0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_807A8A2: cyc -= 2; r14 = 0x80788A6u;
L_807A8A4: cyc -= 2; { u32 t = r14 + 1386; r14 = 0x807A8A7u; pc = t & ~1u; goto out; }
L_807A8A6: cyc -= 2; CMP(r0, 0x0u);
L_807A8A8: cyc -= 2; if (fz) goto L_807A8D4;
L_807A8AA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807A8AC: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_807A8AE: cyc -= 2; r0 = 0x14u; NZ(r0);
L_807A8B0: cyc -= 2; w8(r1 + 0, r0);
L_807A8B2: cyc -= 2; ADDS(r1, r1, 0x5u);
L_807A8B4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807A8B6: cyc -= 2; w8(r1 + 0, r0);
L_807A8B8: cyc -= 2; r0 = rd8(r4 + 20);
L_807A8BA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807A8BC: cyc -= 2; r1 = 0x10u; NZ(r1);
L_807A8BE: cyc -= 2; r0 ^= r1; NZ(r0);
L_807A8C0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807A8C2: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_807A8C4: cyc -= 2; w8(r1 + 0, r0);
L_807A8C6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807A8C8: cyc -= 2; SUBS(r0, 0u, r0);
L_807A8CA: cyc -= 2; r14 = 0x80518CEu;
L_807A8CC: cyc -= 2; { u32 t = r14 + 2542; r14 = 0x807A8CFu; pc = t & ~1u; goto out; }
L_807A8CE: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_807A8D0: cyc -= 2; r14 = 0x80A28D4u;
L_807A8D2: cyc -= 2; { u32 t = r14 + 428; r14 = 0x807A8D5u; pc = t & ~1u; goto out; }
L_807A8D4: cyc -= 2; r1 = rd8(r4 + 21);
L_807A8D6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807A8D8: cyc -= 2; r0 &= r1; NZ(r0);
L_807A8DA: cyc -= 2; CMP(r0, 0x0u);
L_807A8DC: cyc -= 2; if (fz) { pc = 0x807A8F8u; goto out; }
L_807A8DE: cyc -= 2; r0 = 0x30010A0u;
L_807A8E0: cyc -= 2; r0 = ldr32(r0 + 0);
L_807A8E2: cyc -= 2; r1 = 0xFu; NZ(r1);
L_807A8E4: cyc -= 2; r0 &= r1; NZ(r0);
L_807A8E6: cyc -= 2; CMP(r0, 0x0u);
L_807A8E8: cyc -= 2; if (!fz) { pc = 0x807A90Au; goto out; }
L_807A8EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807A8EC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_807A8EE: cyc -= 2; r14 = 0x80A18F2u;
L_807A8F0: cyc -= 2; { u32 t = r14 + 2478; r14 = 0x807A8F3u; pc = t & ~1u; goto out; }
L_807A8F2: cyc -= 2; { pc = 0x807A90Au; goto out; }
    pc = 0x807A8F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6422(void)
{
    REGS();
    switch (pc) {
    case 0x807A8F8u: goto L_807A8F8;
    case 0x807A8FAu: goto L_807A8FA;
    case 0x807A8FCu: goto L_807A8FC;
    case 0x807A8FEu: goto L_807A8FE;
    case 0x807A900u: goto L_807A900;
    case 0x807A902u: goto L_807A902;
    case 0x807A904u: goto L_807A904;
    case 0x807A906u: goto L_807A906;
    case 0x807A908u: goto L_807A908;
    case 0x807A90Au: goto L_807A90A;
    default: goto bad;
    }
L_807A8F8: cyc -= 2; r0 = 0x30010A0u;
L_807A8FA: cyc -= 2; r0 = ldr32(r0 + 0);
L_807A8FC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_807A8FE: cyc -= 2; r0 &= r1; NZ(r0);
L_807A900: cyc -= 2; CMP(r0, 0x0u);
L_807A902: cyc -= 2; if (!fz) goto L_807A90A;
L_807A904: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807A906: cyc -= 2; r14 = 0x80A190Au;
L_807A908: cyc -= 2; { u32 t = r14 + 2422; r14 = 0x807A90Bu; pc = t & ~1u; goto out; }
L_807A90A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807A90Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6423(void)
{
    REGS();
    switch (pc) {
    case 0x807A910u: goto L_807A910;
    case 0x807A912u: goto L_807A912;
    case 0x807A914u: goto L_807A914;
    case 0x807A916u: goto L_807A916;
    case 0x807A918u: goto L_807A918;
    case 0x807A91Au: goto L_807A91A;
    case 0x807A91Cu: goto L_807A91C;
    case 0x807A91Eu: goto L_807A91E;
    case 0x807A920u: goto L_807A920;
    case 0x807A922u: goto L_807A922;
    case 0x807A924u: goto L_807A924;
    case 0x807A926u: goto L_807A926;
    case 0x807A928u: goto L_807A928;
    case 0x807A92Au: goto L_807A92A;
    case 0x807A92Cu: goto L_807A92C;
    case 0x807A92Eu: goto L_807A92E;
    case 0x807A930u: goto L_807A930;
    case 0x807A932u: goto L_807A932;
    case 0x807A934u: goto L_807A934;
    case 0x807A936u: goto L_807A936;
    case 0x807A938u: goto L_807A938;
    case 0x807A93Au: goto L_807A93A;
    case 0x807A93Cu: goto L_807A93C;
    case 0x807A93Eu: goto L_807A93E;
    case 0x807A940u: goto L_807A940;
    case 0x807A942u: goto L_807A942;
    case 0x807A944u: goto L_807A944;
    case 0x807A946u: goto L_807A946;
    case 0x807A948u: goto L_807A948;
    case 0x807A94Au: goto L_807A94A;
    case 0x807A94Cu: goto L_807A94C;
    case 0x807A94Eu: goto L_807A94E;
    case 0x807A950u: goto L_807A950;
    case 0x807A952u: goto L_807A952;
    case 0x807A954u: goto L_807A954;
    case 0x807A956u: goto L_807A956;
    case 0x807A958u: goto L_807A958;
    case 0x807A95Au: goto L_807A95A;
    case 0x807A95Cu: goto L_807A95C;
    case 0x807A95Eu: goto L_807A95E;
    case 0x807A960u: goto L_807A960;
    case 0x807A962u: goto L_807A962;
    case 0x807A964u: goto L_807A964;
    case 0x807A966u: goto L_807A966;
    case 0x807A968u: goto L_807A968;
    case 0x807A96Au: goto L_807A96A;
    case 0x807A96Cu: goto L_807A96C;
    case 0x807A96Eu: goto L_807A96E;
    case 0x807A970u: goto L_807A970;
    case 0x807A972u: goto L_807A972;
    case 0x807A974u: goto L_807A974;
    case 0x807A976u: goto L_807A976;
    case 0x807A978u: goto L_807A978;
    case 0x807A97Au: goto L_807A97A;
    case 0x807A97Cu: goto L_807A97C;
    case 0x807A97Eu: goto L_807A97E;
    case 0x807A980u: goto L_807A980;
    case 0x807A982u: goto L_807A982;
    case 0x807A984u: goto L_807A984;
    case 0x807A986u: goto L_807A986;
    case 0x807A988u: goto L_807A988;
    case 0x807A98Au: goto L_807A98A;
    case 0x807A98Cu: goto L_807A98C;
    case 0x807A98Eu: goto L_807A98E;
    case 0x807A990u: goto L_807A990;
    case 0x807A992u: goto L_807A992;
    case 0x807A994u: goto L_807A994;
    case 0x807A996u: goto L_807A996;
    case 0x807A998u: goto L_807A998;
    case 0x807A99Au: goto L_807A99A;
    case 0x807A99Cu: goto L_807A99C;
    case 0x807A99Eu: goto L_807A99E;
    case 0x807A9A0u: goto L_807A9A0;
    case 0x807A9A2u: goto L_807A9A2;
    case 0x807A9A4u: goto L_807A9A4;
    case 0x807A9A6u: goto L_807A9A6;
    case 0x807A9A8u: goto L_807A9A8;
    case 0x807A9AAu: goto L_807A9AA;
    case 0x807A9ACu: goto L_807A9AC;
    case 0x807A9AEu: goto L_807A9AE;
    case 0x807A9B0u: goto L_807A9B0;
    case 0x807A9B2u: goto L_807A9B2;
    case 0x807A9B4u: goto L_807A9B4;
    case 0x807A9B6u: goto L_807A9B6;
    case 0x807A9B8u: goto L_807A9B8;
    case 0x807A9BAu: goto L_807A9BA;
    case 0x807A9BCu: goto L_807A9BC;
    case 0x807A9BEu: goto L_807A9BE;
    case 0x807A9C0u: goto L_807A9C0;
    case 0x807A9C2u: goto L_807A9C2;
    case 0x807A9C4u: goto L_807A9C4;
    case 0x807A9C6u: goto L_807A9C6;
    case 0x807A9C8u: goto L_807A9C8;
    case 0x807A9CAu: goto L_807A9CA;
    case 0x807A9CCu: goto L_807A9CC;
    case 0x807A9CEu: goto L_807A9CE;
    case 0x807A9D0u: goto L_807A9D0;
    case 0x807A9D2u: goto L_807A9D2;
    case 0x807A9D4u: goto L_807A9D4;
    case 0x807A9D6u: goto L_807A9D6;
    case 0x807A9D8u: goto L_807A9D8;
    case 0x807A9DAu: goto L_807A9DA;
    case 0x807A9DCu: goto L_807A9DC;
    case 0x807A9DEu: goto L_807A9DE;
    case 0x807A9E0u: goto L_807A9E0;
    case 0x807A9E2u: goto L_807A9E2;
    case 0x807A9E4u: goto L_807A9E4;
    case 0x807A9E6u: goto L_807A9E6;
    case 0x807A9E8u: goto L_807A9E8;
    case 0x807A9EAu: goto L_807A9EA;
    case 0x807A9ECu: goto L_807A9EC;
    case 0x807A9EEu: goto L_807A9EE;
    case 0x807A9F0u: goto L_807A9F0;
    case 0x807A9F2u: goto L_807A9F2;
    case 0x807A9F4u: goto L_807A9F4;
    case 0x807A9F6u: goto L_807A9F6;
    case 0x807A9F8u: goto L_807A9F8;
    case 0x807A9FAu: goto L_807A9FA;
    case 0x807A9FCu: goto L_807A9FC;
    case 0x807A9FEu: goto L_807A9FE;
    case 0x807AA00u: goto L_807AA00;
    case 0x807AA02u: goto L_807AA02;
    case 0x807AA04u: goto L_807AA04;
    case 0x807AA06u: goto L_807AA06;
    case 0x807AA08u: goto L_807AA08;
    case 0x807AA0Au: goto L_807AA0A;
    case 0x807AA0Cu: goto L_807AA0C;
    default: goto bad;
    }
L_807A910: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807A912: cyc -= 2; r0 = 0x3003F80u;
L_807A914: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807A916: cyc -= 2; ADDS(r4, r4, 0xACu);
L_807A918: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807A91A: cyc -= 2; w16(r4 + 0, r0);
L_807A91C: cyc -= 2; r0 = 0x48u; NZ(r0);
L_807A91E: cyc -= 2; r14 = 0x807B922u;
L_807A920: cyc -= 2; { u32 t = r14 + 2950; r14 = 0x807A923u; pc = t & ~1u; goto out; }
L_807A922: cyc -= 2; CMP(r0, 0x1u);
L_807A924: cyc -= 2; if (!fz) goto L_807A92E;
L_807A926: cyc -= 2; r0 = ldr16(r4 + 0);
L_807A928: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807A92A: cyc -= 2; r0 |= r1; NZ(r0);
L_807A92C: cyc -= 2; w16(r4 + 0, r0);
L_807A92E: cyc -= 2; r0 = 0x49u; NZ(r0);
L_807A930: cyc -= 2; r14 = 0x807B934u;
L_807A932: cyc -= 2; { u32 t = r14 + 2932; r14 = 0x807A935u; pc = t & ~1u; goto out; }
L_807A934: cyc -= 2; CMP(r0, 0x1u);
L_807A936: cyc -= 2; if (!fz) goto L_807A940;
L_807A938: cyc -= 2; r0 = ldr16(r4 + 0);
L_807A93A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807A93C: cyc -= 2; r0 |= r1; NZ(r0);
L_807A93E: cyc -= 2; w16(r4 + 0, r0);
L_807A940: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_807A942: cyc -= 2; r14 = 0x807B946u;
L_807A944: cyc -= 2; { u32 t = r14 + 2914; r14 = 0x807A947u; pc = t & ~1u; goto out; }
L_807A946: cyc -= 2; CMP(r0, 0x1u);
L_807A948: cyc -= 2; if (!fz) goto L_807A952;
L_807A94A: cyc -= 2; r0 = ldr16(r4 + 0);
L_807A94C: cyc -= 2; r1 = 0x4u; NZ(r1);
L_807A94E: cyc -= 2; r0 |= r1; NZ(r0);
L_807A950: cyc -= 2; w16(r4 + 0, r0);
L_807A952: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_807A954: cyc -= 2; r14 = 0x807B958u;
L_807A956: cyc -= 2; { u32 t = r14 + 2896; r14 = 0x807A959u; pc = t & ~1u; goto out; }
L_807A958: cyc -= 2; CMP(r0, 0x1u);
L_807A95A: cyc -= 2; if (!fz) goto L_807A964;
L_807A95C: cyc -= 2; r0 = ldr16(r4 + 0);
L_807A95E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807A960: cyc -= 2; r0 |= r1; NZ(r0);
L_807A962: cyc -= 2; w16(r4 + 0, r0);
L_807A964: cyc -= 2; r0 = 0x4Cu; NZ(r0);
L_807A966: cyc -= 2; r14 = 0x807B96Au;
L_807A968: cyc -= 2; { u32 t = r14 + 2878; r14 = 0x807A96Bu; pc = t & ~1u; goto out; }
L_807A96A: cyc -= 2; CMP(r0, 0x1u);
L_807A96C: cyc -= 2; if (!fz) goto L_807A976;
L_807A96E: cyc -= 2; r0 = ldr16(r4 + 0);
L_807A970: cyc -= 2; r1 = 0x10u; NZ(r1);
L_807A972: cyc -= 2; r0 |= r1; NZ(r0);
L_807A974: cyc -= 2; w16(r4 + 0, r0);
L_807A976: cyc -= 2; r0 = 0x4Du; NZ(r0);
L_807A978: cyc -= 2; r14 = 0x807B97Cu;
L_807A97A: cyc -= 2; { u32 t = r14 + 2860; r14 = 0x807A97Du; pc = t & ~1u; goto out; }
L_807A97C: cyc -= 2; CMP(r0, 0x1u);
L_807A97E: cyc -= 2; if (!fz) goto L_807A988;
L_807A980: cyc -= 2; r0 = ldr16(r4 + 0);
L_807A982: cyc -= 2; r1 = 0x20u; NZ(r1);
L_807A984: cyc -= 2; r0 |= r1; NZ(r0);
L_807A986: cyc -= 2; w16(r4 + 0, r0);
L_807A988: cyc -= 2; r0 = 0x4Eu; NZ(r0);
L_807A98A: cyc -= 2; r14 = 0x807B98Eu;
L_807A98C: cyc -= 2; { u32 t = r14 + 2842; r14 = 0x807A98Fu; pc = t & ~1u; goto out; }
L_807A98E: cyc -= 2; CMP(r0, 0x1u);
L_807A990: cyc -= 2; if (!fz) goto L_807A99A;
L_807A992: cyc -= 2; r0 = ldr16(r4 + 0);
L_807A994: cyc -= 2; r1 = 0x40u; NZ(r1);
L_807A996: cyc -= 2; r0 |= r1; NZ(r0);
L_807A998: cyc -= 2; w16(r4 + 0, r0);
L_807A99A: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_807A99C: cyc -= 2; r14 = 0x807B9A0u;
L_807A99E: cyc -= 2; { u32 t = r14 + 2824; r14 = 0x807A9A1u; pc = t & ~1u; goto out; }
L_807A9A0: cyc -= 2; CMP(r0, 0x1u);
L_807A9A2: cyc -= 2; if (!fz) goto L_807A9AC;
L_807A9A4: cyc -= 2; r0 = ldr16(r4 + 0);
L_807A9A6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807A9A8: cyc -= 2; r0 |= r1; NZ(r0);
L_807A9AA: cyc -= 2; w16(r4 + 0, r0);
L_807A9AC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_807A9AE: cyc -= 2; r14 = 0x807B9B2u;
L_807A9B0: cyc -= 2; { u32 t = r14 + 2806; r14 = 0x807A9B3u; pc = t & ~1u; goto out; }
L_807A9B2: cyc -= 2; CMP(r0, 0x1u);
L_807A9B4: cyc -= 2; if (!fz) goto L_807A9C2;
L_807A9B6: cyc -= 2; r0 = ldr16(r4 + 0);
L_807A9B8: cyc -= 2; r2 = 0x80u; NZ(r2);
L_807A9BA: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_807A9BC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807A9BE: cyc -= 2; r0 |= r1; NZ(r0);
L_807A9C0: cyc -= 2; w16(r4 + 0, r0);
L_807A9C2: cyc -= 2; r0 = 0x73u; NZ(r0);
L_807A9C4: cyc -= 2; r14 = 0x807B9C8u;
L_807A9C6: cyc -= 2; { u32 t = r14 + 2784; r14 = 0x807A9C9u; pc = t & ~1u; goto out; }
L_807A9C8: cyc -= 2; CMP(r0, 0x1u);
L_807A9CA: cyc -= 2; if (!fz) goto L_807A9D8;
L_807A9CC: cyc -= 2; r0 = ldr16(r4 + 0);
L_807A9CE: cyc -= 2; r3 = 0x80u; NZ(r3);
L_807A9D0: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_807A9D2: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807A9D4: cyc -= 2; r0 |= r1; NZ(r0);
L_807A9D6: cyc -= 2; w16(r4 + 0, r0);
L_807A9D8: cyc -= 2; r0 = 0x74u; NZ(r0);
L_807A9DA: cyc -= 2; r14 = 0x807B9DEu;
L_807A9DC: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x807A9DFu; pc = t & ~1u; goto out; }
L_807A9DE: cyc -= 2; CMP(r0, 0x1u);
L_807A9E0: cyc -= 2; if (!fz) goto L_807A9F2;
L_807A9E2: cyc -= 2; r0 = 0x3003F80u;
L_807A9E4: cyc -= 2; ADDS(r0, r0, 0xACu);
L_807A9E6: cyc -= 2; r2 = ldr16(r0 + 0);
L_807A9E8: cyc -= 2; r3 = 0x80u; NZ(r3);
L_807A9EA: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_807A9EC: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807A9EE: cyc -= 2; r1 |= r2; NZ(r1);
L_807A9F0: cyc -= 2; w16(r0 + 0, r1);
L_807A9F2: cyc -= 2; r0 = 0x75u; NZ(r0);
L_807A9F4: cyc -= 2; r14 = 0x807B9F8u;
L_807A9F6: cyc -= 2; { u32 t = r14 + 2736; r14 = 0x807A9F9u; pc = t & ~1u; goto out; }
L_807A9F8: cyc -= 2; CMP(r0, 0x1u);
L_807A9FA: cyc -= 2; if (!fz) goto L_807AA0C;
L_807A9FC: cyc -= 2; r0 = 0x3003F80u;
L_807A9FE: cyc -= 2; ADDS(r0, r0, 0xACu);
L_807AA00: cyc -= 2; r2 = ldr16(r0 + 0);
L_807AA02: cyc -= 2; r3 = 0x80u; NZ(r3);
L_807AA04: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_807AA06: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807AA08: cyc -= 2; r1 |= r2; NZ(r1);
L_807AA0A: cyc -= 2; w16(r0 + 0, r1);
L_807AA0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AA0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6424(void)
{
    REGS();
    switch (pc) {
    case 0x807AA14u: goto L_807AA14;
    case 0x807AA16u: goto L_807AA16;
    case 0x807AA18u: goto L_807AA18;
    case 0x807AA1Au: goto L_807AA1A;
    case 0x807AA1Cu: goto L_807AA1C;
    case 0x807AA1Eu: goto L_807AA1E;
    case 0x807AA20u: goto L_807AA20;
    case 0x807AA22u: goto L_807AA22;
    case 0x807AA24u: goto L_807AA24;
    case 0x807AA26u: goto L_807AA26;
    case 0x807AA28u: goto L_807AA28;
    case 0x807AA2Au: goto L_807AA2A;
    case 0x807AA2Cu: goto L_807AA2C;
    case 0x807AA2Eu: goto L_807AA2E;
    case 0x807AA30u: goto L_807AA30;
    case 0x807AA32u: goto L_807AA32;
    case 0x807AA34u: goto L_807AA34;
    case 0x807AA36u: goto L_807AA36;
    default: goto bad;
    }
L_807AA14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807AA16: cyc -= 2; r14 = 0x8076A1Au;
L_807AA18: cyc -= 2; { u32 t = r14 + 2866; r14 = 0x807AA1Bu; pc = t & ~1u; goto out; }
L_807AA1A: cyc -= 2; r0 = 0x3001160u;
L_807AA1C: cyc -= 2; r1 = 0x43u; NZ(r1);
L_807AA1E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807AA20: cyc -= 2; r14 = 0x80A1A24u;
L_807AA22: cyc -= 2; { u32 t = r14 + 1956; r14 = 0x807AA25u; pc = t & ~1u; goto out; }
L_807AA24: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807AA26: cyc -= 2; CMP(r1, 0x0u);
L_807AA28: cyc -= 2; if (fz) goto L_807AA30;
L_807AA2A: cyc -= 2; r0 = ldr16(r1 + 50);
L_807AA2C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807AA2E: cyc -= 2; w16(r1 + 50, r0);
L_807AA30: cyc -= 2; r1 = 0x3003F80u;
L_807AA32: cyc -= 2; r0 = 0x9u; NZ(r0);
L_807AA34: cyc -= 2; w8(r1 + 12, r0);
L_807AA36: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AA38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6425(void)
{
    REGS();
    switch (pc) {
    case 0x807AA40u: goto L_807AA40;
    case 0x807AA42u: goto L_807AA42;
    case 0x807AA44u: goto L_807AA44;
    case 0x807AA46u: goto L_807AA46;
    case 0x807AA48u: goto L_807AA48;
    case 0x807AA4Au: goto L_807AA4A;
    case 0x807AA4Cu: goto L_807AA4C;
    case 0x807AA4Eu: goto L_807AA4E;
    case 0x807AA50u: goto L_807AA50;
    case 0x807AA52u: goto L_807AA52;
    case 0x807AA54u: goto L_807AA54;
    case 0x807AA56u: goto L_807AA56;
    case 0x807AA58u: goto L_807AA58;
    case 0x807AA5Au: goto L_807AA5A;
    case 0x807AA5Cu: goto L_807AA5C;
    case 0x807AA5Eu: goto L_807AA5E;
    case 0x807AA60u: goto L_807AA60;
    case 0x807AA62u: goto L_807AA62;
    case 0x807AA64u: goto L_807AA64;
    default: goto bad;
    }
L_807AA40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807AA42: cyc -= 2; r2 = 0x3003F80u;
L_807AA44: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807AA46: cyc -= 2; ADDS(r0, r0, 0xACu);
L_807AA48: cyc -= 2; r1 = ldr16(r0 + 0);
L_807AA4A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_807AA4C: cyc -= 2; r0 &= r1; NZ(r0);
L_807AA4E: cyc -= 2; CMP(r0, 0x0u);
L_807AA50: cyc -= 2; if (fz) { pc = 0x807AA70u; goto out; }
L_807AA52: cyc -= 2; r0 = 0x2002A40u;
L_807AA54: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807AA56: cyc -= 2; ADDS(r1, r1, 0xAAu);
L_807AA58: cyc -= 2; ADDS(r0, r0, 0xABu);
L_807AA5A: cyc -= 2; r1 = rd8(r1 + 0);
L_807AA5C: cyc -= 2; r0 = rd8(r0 + 0);
L_807AA5E: cyc -= 2; CMP(r1, r0);
L_807AA60: cyc -= 2; if (!fz) { pc = 0x807AA70u; goto out; }
L_807AA62: cyc -= 2; r0 = 0xFu; NZ(r0);
L_807AA64: cyc -= 2; { pc = 0x807AA92u; goto out; }
    pc = 0x807AA66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6426(void)
{
    REGS();
    switch (pc) {
    case 0x807AA70u: goto L_807AA70;
    case 0x807AA72u: goto L_807AA72;
    case 0x807AA74u: goto L_807AA74;
    case 0x807AA76u: goto L_807AA76;
    case 0x807AA78u: goto L_807AA78;
    case 0x807AA7Au: goto L_807AA7A;
    case 0x807AA7Cu: goto L_807AA7C;
    case 0x807AA7Eu: goto L_807AA7E;
    case 0x807AA80u: goto L_807AA80;
    case 0x807AA82u: goto L_807AA82;
    case 0x807AA84u: goto L_807AA84;
    case 0x807AA86u: goto L_807AA86;
    case 0x807AA88u: goto L_807AA88;
    case 0x807AA8Au: goto L_807AA8A;
    default: goto bad;
    }
L_807AA70: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807AA72: cyc -= 2; ADDS(r0, r0, 0xACu);
L_807AA74: cyc -= 2; r1 = ldr16(r0 + 0);
L_807AA76: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807AA78: cyc -= 2; r0 &= r1; NZ(r0);
L_807AA7A: cyc -= 2; CMP(r0, 0x0u);
L_807AA7C: cyc -= 2; if (fz) { pc = 0x807AA90u; goto out; }
L_807AA7E: cyc -= 2; r0 = 0x2002A40u;
L_807AA80: cyc -= 2; ADDS(r0, r0, 0xAAu);
L_807AA82: cyc -= 2; r0 = rd8(r0 + 0);
L_807AA84: cyc -= 2; CMP(r0, 0x8u);
L_807AA86: cyc -= 2; if (fc && !fz) { pc = 0x807AA90u; goto out; }
L_807AA88: cyc -= 2; r0 = 0x16u; NZ(r0);
L_807AA8A: cyc -= 2; { pc = 0x807AA92u; goto out; }
    pc = 0x807AA8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6427(void)
{
    REGS();
    switch (pc) {
    case 0x807AA90u: goto L_807AA90;
    case 0x807AA92u: goto L_807AA92;
    case 0x807AA94u: goto L_807AA94;
    case 0x807AA96u: goto L_807AA96;
    case 0x807AA98u: goto L_807AA98;
    case 0x807AA9Au: goto L_807AA9A;
    case 0x807AA9Cu: goto L_807AA9C;
    case 0x807AA9Eu: goto L_807AA9E;
    case 0x807AAA0u: goto L_807AAA0;
    case 0x807AAA2u: goto L_807AAA2;
    case 0x807AAA4u: goto L_807AAA4;
    case 0x807AAA6u: goto L_807AAA6;
    case 0x807AAA8u: goto L_807AAA8;
    case 0x807AAAAu: goto L_807AAAA;
    case 0x807AAACu: goto L_807AAAC;
    case 0x807AAAEu: goto L_807AAAE;
    case 0x807AAB0u: goto L_807AAB0;
    case 0x807AAB2u: goto L_807AAB2;
    case 0x807AAB4u: goto L_807AAB4;
    case 0x807AAB6u: goto L_807AAB6;
    case 0x807AAB8u: goto L_807AAB8;
    default: goto bad;
    }
L_807AA90: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807AA92: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807AA94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807AA96: cyc -= 2; r2 = 0x3003F80u;
L_807AA98: cyc -= 2; r1 = rd8(r2 + 30);
L_807AA9A: cyc -= 2; r0 = rd8(r2 + 4);
L_807AA9C: cyc -= 2; r0 |= r1; NZ(r0);
L_807AA9E: cyc -= 2; CMP(r0, 0x0u);
L_807AAA0: cyc -= 2; if (!fz) { pc = 0x807AAEEu; goto out; }
L_807AAA2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807AAA4: cyc -= 2; ADDS(r0, r0, 0x26u);
L_807AAA6: cyc -= 2; r1 = rd8(r0 + 0);
L_807AAA8: cyc -= 2; CMP(r1, 0x0u);
L_807AAAA: cyc -= 2; if (fz) { pc = 0x807AAD0u; goto out; }
L_807AAAC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807AAAE: cyc -= 2; r0 &= r1; NZ(r0);
L_807AAB0: cyc -= 2; CMP(r0, 0x0u);
L_807AAB2: cyc -= 2; if (fz) { pc = 0x807AAC4u; goto out; }
L_807AAB4: cyc -= 2; r0 = 0xC1Cu;
L_807AAB6: cyc -= 2; w16(r2 + 8, r0);
L_807AAB8: cyc -= 2; { pc = 0x807AAEEu; goto out; }
    pc = 0x807AABAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6428(void)
{
    REGS();
    switch (pc) {
    case 0x807AAC4u: goto L_807AAC4;
    case 0x807AAC6u: goto L_807AAC6;
    case 0x807AAC8u: goto L_807AAC8;
    default: goto bad;
    }
L_807AAC4: cyc -= 2; r0 = 0xC0Cu;
L_807AAC6: cyc -= 2; w16(r2 + 8, r0);
L_807AAC8: cyc -= 2; { pc = 0x807AAEEu; goto out; }
    pc = 0x807AACAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6429(void)
{
    REGS();
    switch (pc) {
    case 0x807AAD0u: goto L_807AAD0;
    case 0x807AAD2u: goto L_807AAD2;
    case 0x807AAD4u: goto L_807AAD4;
    case 0x807AAD6u: goto L_807AAD6;
    case 0x807AAD8u: goto L_807AAD8;
    case 0x807AADAu: goto L_807AADA;
    case 0x807AADCu: goto L_807AADC;
    case 0x807AADEu: goto L_807AADE;
    default: goto bad;
    }
L_807AAD0: cyc -= 2; r1 = rd8(r2 + 13);
L_807AAD2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807AAD4: cyc -= 2; r0 &= r1; NZ(r0);
L_807AAD6: cyc -= 2; CMP(r0, 0x0u);
L_807AAD8: cyc -= 2; if (fz) { pc = 0x807AAE4u; goto out; }
L_807AADA: cyc -= 2; r0 = ldr16(r2 + 8);
L_807AADC: cyc -= 2; r1 = 0xC18u;
L_807AADE: cyc -= 2; { pc = 0x807AAE8u; goto out; }
    pc = 0x807AAE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6430(void)
{
    REGS();
    switch (pc) {
    case 0x807AAE4u: goto L_807AAE4;
    case 0x807AAE6u: goto L_807AAE6;
    case 0x807AAE8u: goto L_807AAE8;
    case 0x807AAEAu: goto L_807AAEA;
    case 0x807AAECu: goto L_807AAEC;
    case 0x807AAEEu: goto L_807AAEE;
    default: goto bad;
    }
L_807AAE4: cyc -= 2; r0 = ldr16(r2 + 8);
L_807AAE6: cyc -= 2; r1 = 0xC04u;
L_807AAE8: cyc -= 2; CMP(r0, r1);
L_807AAEA: cyc -= 2; if (fz) goto L_807AAEE;
L_807AAEC: cyc -= 2; w16(r2 + 8, r1);
L_807AAEE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AAF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6431(void)
{
    REGS();
    switch (pc) {
    case 0x807AAF4u: goto L_807AAF4;
    case 0x807AAF6u: goto L_807AAF6;
    case 0x807AAF8u: goto L_807AAF8;
    case 0x807AAFAu: goto L_807AAFA;
    case 0x807AAFCu: goto L_807AAFC;
    case 0x807AAFEu: goto L_807AAFE;
    case 0x807AB00u: goto L_807AB00;
    case 0x807AB02u: goto L_807AB02;
    case 0x807AB04u: goto L_807AB04;
    case 0x807AB06u: goto L_807AB06;
    case 0x807AB08u: goto L_807AB08;
    case 0x807AB0Au: goto L_807AB0A;
    case 0x807AB0Cu: goto L_807AB0C;
    case 0x807AB0Eu: goto L_807AB0E;
    case 0x807AB10u: goto L_807AB10;
    case 0x807AB12u: goto L_807AB12;
    case 0x807AB14u: goto L_807AB14;
    case 0x807AB16u: goto L_807AB16;
    case 0x807AB18u: goto L_807AB18;
    case 0x807AB1Au: goto L_807AB1A;
    case 0x807AB1Cu: goto L_807AB1C;
    case 0x807AB1Eu: goto L_807AB1E;
    case 0x807AB20u: goto L_807AB20;
    default: goto bad;
    }
L_807AAF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807AAF6: cyc -= 2; r4 = 0x3001160u;
L_807AAF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807AAFA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807AAFC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807AAFE: cyc -= 2; r14 = 0x806EB02u;
L_807AB00: cyc -= 2; { u32 t = r14 + 3578; r14 = 0x807AB03u; pc = t & ~1u; goto out; }
L_807AB02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807AB04: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807AB06: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807AB08: cyc -= 2; r14 = 0x806EB0Cu;
L_807AB0A: cyc -= 2; { u32 t = r14 + 3568; r14 = 0x807AB0Du; pc = t & ~1u; goto out; }
L_807AB0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807AB0E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807AB10: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807AB12: cyc -= 2; r14 = 0x806EB16u;
L_807AB14: cyc -= 2; { u32 t = r14 + 3558; r14 = 0x807AB17u; pc = t & ~1u; goto out; }
L_807AB16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807AB18: cyc -= 2; r1 = 0x3u; NZ(r1);
L_807AB1A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807AB1C: cyc -= 2; r14 = 0x806EB20u;
L_807AB1E: cyc -= 2; { u32 t = r14 + 3548; r14 = 0x807AB21u; pc = t & ~1u; goto out; }
L_807AB20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AB22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6432(void)
{
    REGS();
    switch (pc) {
    case 0x807AB28u: goto L_807AB28;
    case 0x807AB2Au: goto L_807AB2A;
    case 0x807AB2Cu: goto L_807AB2C;
    case 0x807AB2Eu: goto L_807AB2E;
    case 0x807AB30u: goto L_807AB30;
    case 0x807AB32u: goto L_807AB32;
    case 0x807AB34u: goto L_807AB34;
    case 0x807AB36u: goto L_807AB36;
    case 0x807AB38u: goto L_807AB38;
    default: goto bad;
    }
L_807AB28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807AB2A: cyc -= 2; r2 = 0x811B9C4u;
L_807AB2C: cyc -= 2; r1 = rd8(r0 + 13);
L_807AB2E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807AB30: cyc -= 2; ADDS(r1, r1, r2);
L_807AB32: cyc -= 2; r1 = ldr32(r1 + 0);
L_807AB34: cyc -= 2; r14 = 0x8000B38u;
L_807AB36: cyc -= 2; { u32 t = r14 + 1028; r14 = 0x807AB39u; pc = t & ~1u; goto out; }
L_807AB38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AB3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6433(void)
{
    REGS();
    switch (pc) {
    case 0x807AB40u: goto L_807AB40;
    case 0x807AB42u: goto L_807AB42;
    case 0x807AB44u: goto L_807AB44;
    case 0x807AB46u: goto L_807AB46;
    case 0x807AB48u: goto L_807AB48;
    case 0x807AB4Au: goto L_807AB4A;
    case 0x807AB4Cu: goto L_807AB4C;
    case 0x807AB4Eu: goto L_807AB4E;
    default: goto bad;
    }
L_807AB40: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807AB42: cyc -= 2; w8(r0 + 13, r1);
L_807AB44: cyc -= 2; r1 = 0x3003F80u;
L_807AB46: cyc -= 2; ADDS(r1, r1, 0x38u);
L_807AB48: cyc -= 2; r1 = rd8(r1 + 0);
L_807AB4A: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_807AB4C: cyc -= 2; w8(r0 + 0, r1);
L_807AB4E: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807AB50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6434(void)
{
    REGS();
    switch (pc) {
    case 0x807AB54u: goto L_807AB54;
    case 0x807AB56u: goto L_807AB56;
    case 0x807AB58u: goto L_807AB58;
    case 0x807AB5Au: goto L_807AB5A;
    case 0x807AB5Cu: goto L_807AB5C;
    case 0x807AB5Eu: goto L_807AB5E;
    case 0x807AB60u: goto L_807AB60;
    case 0x807AB62u: goto L_807AB62;
    case 0x807AB64u: goto L_807AB64;
    case 0x807AB66u: goto L_807AB66;
    case 0x807AB68u: goto L_807AB68;
    default: goto bad;
    }
L_807AB54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807AB56: cyc -= 2; r2 = 0x811B9CCu;
L_807AB58: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807AB5A: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_807AB5C: cyc -= 2; r1 = rd8(r1 + 0);
L_807AB5E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807AB60: cyc -= 2; ADDS(r1, r1, r2);
L_807AB62: cyc -= 2; r1 = ldr32(r1 + 0);
L_807AB64: cyc -= 2; r14 = 0x8000B68u;
L_807AB66: cyc -= 2; { u32 t = r14 + 980; r14 = 0x807AB69u; pc = t & ~1u; goto out; }
L_807AB68: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AB6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6435(void)
{
    REGS();
    switch (pc) {
    case 0x807AB70u: goto L_807AB70;
    case 0x807AB72u: goto L_807AB72;
    case 0x807AB74u: goto L_807AB74;
    case 0x807AB76u: goto L_807AB76;
    case 0x807AB78u: goto L_807AB78;
    case 0x807AB7Au: goto L_807AB7A;
    case 0x807AB7Cu: goto L_807AB7C;
    case 0x807AB7Eu: goto L_807AB7E;
    case 0x807AB80u: goto L_807AB80;
    case 0x807AB82u: goto L_807AB82;
    case 0x807AB84u: goto L_807AB84;
    case 0x807AB86u: goto L_807AB86;
    case 0x807AB88u: goto L_807AB88;
    case 0x807AB8Au: goto L_807AB8A;
    case 0x807AB8Cu: goto L_807AB8C;
    case 0x807AB8Eu: goto L_807AB8E;
    case 0x807AB90u: goto L_807AB90;
    case 0x807AB92u: goto L_807AB92;
    case 0x807AB94u: goto L_807AB94;
    case 0x807AB96u: goto L_807AB96;
    case 0x807AB98u: goto L_807AB98;
    case 0x807AB9Au: goto L_807AB9A;
    default: goto bad;
    }
L_807AB70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807AB72: cyc -= 2; r2 = rd8(r0 + 24);
L_807AB74: cyc -= 2; r1 = 0x4u; NZ(r1);
L_807AB76: cyc -= 2; SUBS(r1, 0u, r1);
L_807AB78: cyc -= 2; r1 &= r2; NZ(r1);
L_807AB7A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807AB7C: cyc -= 2; r1 |= r2; NZ(r1);
L_807AB7E: cyc -= 2; w8(r0 + 24, r1);
L_807AB80: cyc -= 2; r1 = rd8(r0 + 20);
L_807AB82: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807AB84: cyc -= 2; w8(r0 + 21, r1);
L_807AB86: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_807AB88: cyc -= 2; w16(r0 + 36, r1);
L_807AB8A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807AB8C: cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v << 11; NZ(r1); }
L_807AB8E: cyc -= 2; w32(r0 + 32, r1);
L_807AB90: cyc -= 2; r1 = 0x3003F80u;
L_807AB92: cyc -= 2; r0 = 0x81u; NZ(r0);
L_807AB94: cyc -= 2; w8(r1 + 2, r0);
L_807AB96: cyc -= 2; r14 = 0x8078B9Au;
L_807AB98: cyc -= 2; { u32 t = r14 + 78; r14 = 0x807AB9Bu; pc = t & ~1u; goto out; }
L_807AB9A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AB9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6436(void)
{
    REGS();
    switch (pc) {
    case 0x807ABA0u: goto L_807ABA0;
    default: goto bad;
    }
L_807ABA0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807ABA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6437(void)
{
    REGS();
    switch (pc) {
    case 0x807ABA4u: goto L_807ABA4;
    case 0x807ABA6u: goto L_807ABA6;
    case 0x807ABA8u: goto L_807ABA8;
    case 0x807ABAAu: goto L_807ABAA;
    case 0x807ABACu: goto L_807ABAC;
    case 0x807ABAEu: goto L_807ABAE;
    case 0x807ABB0u: goto L_807ABB0;
    case 0x807ABB2u: goto L_807ABB2;
    case 0x807ABB4u: goto L_807ABB4;
    case 0x807ABB6u: goto L_807ABB6;
    case 0x807ABB8u: goto L_807ABB8;
    case 0x807ABBAu: goto L_807ABBA;
    case 0x807ABBCu: goto L_807ABBC;
    case 0x807ABBEu: goto L_807ABBE;
    case 0x807ABC0u: goto L_807ABC0;
    case 0x807ABC2u: goto L_807ABC2;
    case 0x807ABC4u: goto L_807ABC4;
    case 0x807ABC6u: goto L_807ABC6;
    case 0x807ABC8u: goto L_807ABC8;
    case 0x807ABCAu: goto L_807ABCA;
    case 0x807ABCCu: goto L_807ABCC;
    default: goto bad;
    }
L_807ABA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807ABA6: cyc -= 2; r2 = rd8(r0 + 24);
L_807ABA8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_807ABAA: cyc -= 2; SUBS(r1, 0u, r1);
L_807ABAC: cyc -= 2; r1 &= r2; NZ(r1);
L_807ABAE: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807ABB0: cyc -= 2; r1 |= r2; NZ(r1);
L_807ABB2: cyc -= 2; w8(r0 + 24, r1);
L_807ABB4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807ABB6: cyc -= 2; r1 = 0x10u; NZ(r1);
L_807ABB8: cyc -= 2; w8(r0 + 21, r1);
L_807ABBA: cyc -= 2; w16(r0 + 36, r2);
L_807ABBC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807ABBE: cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v << 11; NZ(r1); }
L_807ABC0: cyc -= 2; w32(r0 + 32, r1);
L_807ABC2: cyc -= 2; r1 = 0x3003F80u;
L_807ABC4: cyc -= 2; r0 = 0x81u; NZ(r0);
L_807ABC6: cyc -= 2; w8(r1 + 2, r0);
L_807ABC8: cyc -= 2; r14 = 0x8078BCCu;
L_807ABCA: cyc -= 2; { u32 t = r14 + 28; r14 = 0x807ABCDu; pc = t & ~1u; goto out; }
L_807ABCC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ABCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6438(void)
{
    REGS();
    switch (pc) {
    case 0x807ABD4u: goto L_807ABD4;
    case 0x807ABD6u: goto L_807ABD6;
    case 0x807ABD8u: goto L_807ABD8;
    case 0x807ABDAu: goto L_807ABDA;
    case 0x807ABDCu: goto L_807ABDC;
    case 0x807ABDEu: goto L_807ABDE;
    case 0x807ABE0u: goto L_807ABE0;
    case 0x807ABE2u: goto L_807ABE2;
    case 0x807ABE4u: goto L_807ABE4;
    case 0x807ABE6u: goto L_807ABE6;
    case 0x807ABE8u: goto L_807ABE8;
    case 0x807ABEAu: goto L_807ABEA;
    case 0x807ABECu: goto L_807ABEC;
    case 0x807ABEEu: goto L_807ABEE;
    case 0x807ABF0u: goto L_807ABF0;
    case 0x807ABF2u: goto L_807ABF2;
    case 0x807ABF4u: goto L_807ABF4;
    case 0x807ABF6u: goto L_807ABF6;
    case 0x807ABF8u: goto L_807ABF8;
    case 0x807ABFAu: goto L_807ABFA;
    case 0x807ABFCu: goto L_807ABFC;
    default: goto bad;
    }
L_807ABD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807ABD6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807ABD8: cyc -= 2; r1 = 0x811B9E0u;
L_807ABDA: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_807ABDC: cyc -= 2; r0 = rd8(r0 + 0);
L_807ABDE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807ABE0: cyc -= 2; ADDS(r0, r0, r1);
L_807ABE2: cyc -= 2; r1 = ldr32(r0 + 0);
L_807ABE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807ABE6: cyc -= 2; r14 = 0x8000BEAu;
L_807ABE8: cyc -= 2; { u32 t = r14 + 850; r14 = 0x807ABEBu; pc = t & ~1u; goto out; }
L_807ABEA: cyc -= 2; r0 = 0x30010A0u;
L_807ABEC: cyc -= 2; r0 = ldr32(r0 + 0);
L_807ABEE: cyc -= 2; r1 = 0x7u; NZ(r1);
L_807ABF0: cyc -= 2; r0 &= r1; NZ(r0);
L_807ABF2: cyc -= 2; CMP(r0, 0x0u);
L_807ABF4: cyc -= 2; if (!fz) goto L_807ABFC;
L_807ABF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807ABF8: cyc -= 2; r14 = 0x80A1BFCu;
L_807ABFA: cyc -= 2; { u32 t = r14 + 1952; r14 = 0x807ABFDu; pc = t & ~1u; goto out; }
L_807ABFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ABFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6439(void)
{
    REGS();
    switch (pc) {
    case 0x807AC08u: goto L_807AC08;
    case 0x807AC0Au: goto L_807AC0A;
    case 0x807AC0Cu: goto L_807AC0C;
    case 0x807AC0Eu: goto L_807AC0E;
    case 0x807AC10u: goto L_807AC10;
    case 0x807AC12u: goto L_807AC12;
    case 0x807AC14u: goto L_807AC14;
    case 0x807AC16u: goto L_807AC16;
    case 0x807AC18u: goto L_807AC18;
    case 0x807AC1Au: goto L_807AC1A;
    case 0x807AC1Cu: goto L_807AC1C;
    case 0x807AC1Eu: goto L_807AC1E;
    case 0x807AC20u: goto L_807AC20;
    case 0x807AC22u: goto L_807AC22;
    case 0x807AC24u: goto L_807AC24;
    case 0x807AC26u: goto L_807AC26;
    case 0x807AC28u: goto L_807AC28;
    case 0x807AC2Au: goto L_807AC2A;
    case 0x807AC2Cu: goto L_807AC2C;
    case 0x807AC2Eu: goto L_807AC2E;
    case 0x807AC30u: goto L_807AC30;
    case 0x807AC32u: goto L_807AC32;
    case 0x807AC34u: goto L_807AC34;
    case 0x807AC36u: goto L_807AC36;
    case 0x807AC38u: goto L_807AC38;
    case 0x807AC3Au: goto L_807AC3A;
    case 0x807AC3Cu: goto L_807AC3C;
    case 0x807AC3Eu: goto L_807AC3E;
    default: goto bad;
    }
L_807AC08: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807AC0A: cyc -= 2; ADDS(r2, r2, 0x6Eu);
L_807AC0C: cyc -= 2; r1 = rd8(r2 + 0);
L_807AC0E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_807AC10: cyc -= 2; w8(r2 + 0, r1);
L_807AC12: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_807AC14: cyc -= 2; w8(r0 + 14, r1);
L_807AC16: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807AC18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807AC1A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807AC1C: cyc -= 2; r0 = rd8(r2 + 14);
L_807AC1E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807AC20: cyc -= 2; w8(r2 + 14, r0);
L_807AC22: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807AC24: cyc -= 2; CMP(r0, 0x0u);
L_807AC26: cyc -= 2; if (!fz) goto L_807AC3E;
L_807AC28: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807AC2A: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_807AC2C: cyc -= 2; r0 = rd8(r1 + 0);
L_807AC2E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807AC30: cyc -= 2; w8(r1 + 0, r0);
L_807AC32: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807AC34: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_807AC36: cyc -= 2; w32(r2 + 32, r0);
L_807AC38: cyc -= 2; r1 = 0x3003F80u;
L_807AC3A: cyc -= 2; r0 = 0x2C2u;
L_807AC3C: cyc -= 2; w16(r1 + 8, r0);
L_807AC3E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AC40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6440(void)
{
    REGS();
    switch (pc) {
    case 0x807AC48u: goto L_807AC48;
    case 0x807AC4Au: goto L_807AC4A;
    case 0x807AC4Cu: goto L_807AC4C;
    case 0x807AC4Eu: goto L_807AC4E;
    case 0x807AC50u: goto L_807AC50;
    case 0x807AC52u: goto L_807AC52;
    case 0x807AC54u: goto L_807AC54;
    case 0x807AC56u: goto L_807AC56;
    case 0x807AC58u: goto L_807AC58;
    case 0x807AC5Au: goto L_807AC5A;
    case 0x807AC5Cu: goto L_807AC5C;
    case 0x807AC5Eu: goto L_807AC5E;
    case 0x807AC60u: goto L_807AC60;
    case 0x807AC62u: goto L_807AC62;
    case 0x807AC64u: goto L_807AC64;
    case 0x807AC66u: goto L_807AC66;
    case 0x807AC68u: goto L_807AC68;
    case 0x807AC6Au: goto L_807AC6A;
    case 0x807AC6Cu: goto L_807AC6C;
    case 0x807AC6Eu: goto L_807AC6E;
    case 0x807AC70u: goto L_807AC70;
    case 0x807AC72u: goto L_807AC72;
    case 0x807AC74u: goto L_807AC74;
    case 0x807AC76u: goto L_807AC76;
    case 0x807AC78u: goto L_807AC78;
    case 0x807AC7Au: goto L_807AC7A;
    case 0x807AC7Cu: goto L_807AC7C;
    case 0x807AC7Eu: goto L_807AC7E;
    case 0x807AC80u: goto L_807AC80;
    case 0x807AC82u: goto L_807AC82;
    case 0x807AC84u: goto L_807AC84;
    case 0x807AC86u: goto L_807AC86;
    case 0x807AC88u: goto L_807AC88;
    case 0x807AC8Au: goto L_807AC8A;
    default: goto bad;
    }
L_807AC48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807AC4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807AC4C: cyc -= 2; r14 = 0x8003C50u;
L_807AC4E: cyc -= 2; { u32 t = r14 + 1792; r14 = 0x807AC51u; pc = t & ~1u; goto out; }
L_807AC50: cyc -= 2; r0 = ldr32(r4 + 32);
L_807AC52: cyc -= 2; CMP(r0, 0x0u);
L_807AC54: cyc -= 2; if (fn == fv) goto L_807AC62;
L_807AC56: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807AC58: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_807AC5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807AC5C: cyc -= 2; r14 = 0x8003C60u;
L_807AC5E: cyc -= 2; { u32 t = r14 + 1020; r14 = 0x807AC61u; pc = t & ~1u; goto out; }
L_807AC60: cyc -= 2; goto L_807AC6C;
L_807AC62: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807AC64: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_807AC66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807AC68: cyc -= 2; r14 = 0x8003C6Cu;
L_807AC6A: cyc -= 2; { u32 t = r14 + 1008; r14 = 0x807AC6Du; pc = t & ~1u; goto out; }
L_807AC6C: cyc -= 2; r1 = ldr32(r4 + 32);
L_807AC6E: cyc -= 2; r0 = 0xFFFF8000u;
L_807AC70: cyc -= 2; CMP(r1, r0);
L_807AC72: cyc -= 2; if (fn == fv) goto L_807AC8A;
L_807AC74: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807AC76: cyc -= 2; r0 = 0x78u; NZ(r0);
L_807AC78: cyc -= 2; w8(r4 + 14, r0);
L_807AC7A: cyc -= 2; w8(r4 + 15, r1);
L_807AC7C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807AC7E: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_807AC80: cyc -= 2; r0 = rd8(r1 + 0);
L_807AC82: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807AC84: cyc -= 2; w8(r1 + 0, r0);
L_807AC86: cyc -= 2; r0 = ldr32(r4 + 52);
L_807AC88: cyc -= 2; w32(r4 + 104, r0);
L_807AC8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AC8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6441(void)
{
    REGS();
    switch (pc) {
    case 0x807AC90u: goto L_807AC90;
    case 0x807AC92u: goto L_807AC92;
    case 0x807AC94u: goto L_807AC94;
    case 0x807AC96u: goto L_807AC96;
    case 0x807AC98u: goto L_807AC98;
    case 0x807AC9Au: goto L_807AC9A;
    case 0x807AC9Cu: goto L_807AC9C;
    case 0x807AC9Eu: goto L_807AC9E;
    case 0x807ACA0u: goto L_807ACA0;
    case 0x807ACA2u: goto L_807ACA2;
    case 0x807ACA4u: goto L_807ACA4;
    case 0x807ACA6u: goto L_807ACA6;
    case 0x807ACA8u: goto L_807ACA8;
    case 0x807ACAAu: goto L_807ACAA;
    case 0x807ACACu: goto L_807ACAC;
    case 0x807ACAEu: goto L_807ACAE;
    case 0x807ACB0u: goto L_807ACB0;
    case 0x807ACB2u: goto L_807ACB2;
    case 0x807ACB4u: goto L_807ACB4;
    case 0x807ACB6u: goto L_807ACB6;
    case 0x807ACB8u: goto L_807ACB8;
    case 0x807ACBAu: goto L_807ACBA;
    case 0x807ACBCu: goto L_807ACBC;
    case 0x807ACBEu: goto L_807ACBE;
    case 0x807ACC0u: goto L_807ACC0;
    case 0x807ACC2u: goto L_807ACC2;
    case 0x807ACC4u: goto L_807ACC4;
    case 0x807ACC6u: goto L_807ACC6;
    case 0x807ACC8u: goto L_807ACC8;
    case 0x807ACCAu: goto L_807ACCA;
    case 0x807ACCCu: goto L_807ACCC;
    case 0x807ACCEu: goto L_807ACCE;
    case 0x807ACD0u: goto L_807ACD0;
    case 0x807ACD2u: goto L_807ACD2;
    case 0x807ACD4u: goto L_807ACD4;
    default: goto bad;
    }
L_807AC90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807AC92: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807AC94: cyc -= 2; r14 = 0x8003C98u;
L_807AC96: cyc -= 2; { u32 t = r14 + 1720; r14 = 0x807AC99u; pc = t & ~1u; goto out; }
L_807AC98: cyc -= 2; r0 = rd8(r4 + 15);
L_807AC9A: cyc -= 2; ADDS(r0, r0, 0x2u);
L_807AC9C: cyc -= 2; w8(r4 + 15, r0);
L_807AC9E: cyc -= 2; r1 = 0x80C8888u;
L_807ACA0: cyc -= 2; r0 = rd8(r4 + 15);
L_807ACA2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807ACA4: cyc -= 2; ADDS(r0, r0, r1);
L_807ACA6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807ACA8: cyc -= 2; r1 = ldrsh(r0 + r2);
L_807ACAA: cyc -= 2; { u32 v = r1; fc = (v >> 6) & 1; r1 = (u32)((s32)v >> 7); NZ(r1); }
L_807ACAC: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_807ACAE: cyc -= 2; r0 = ldr32(r4 + 104);
L_807ACB0: cyc -= 2; ADDS(r0, r0, r1);
L_807ACB2: cyc -= 2; w32(r4 + 52, r0);
L_807ACB4: cyc -= 2; r0 = rd8(r4 + 14);
L_807ACB6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807ACB8: cyc -= 2; w8(r4 + 14, r0);
L_807ACBA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807ACBC: cyc -= 2; CMP(r0, 0x0u);
L_807ACBE: cyc -= 2; if (!fz) goto L_807ACD4;
L_807ACC0: cyc -= 2; r0 = 0x50u; NZ(r0);
L_807ACC2: cyc -= 2; w8(r4 + 14, r0);
L_807ACC4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807ACC6: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807ACC8: cyc -= 2; w32(r4 + 32, r0);
L_807ACCA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807ACCC: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_807ACCE: cyc -= 2; r0 = rd8(r1 + 0);
L_807ACD0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807ACD2: cyc -= 2; w8(r1 + 0, r0);
L_807ACD4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ACD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6442(void)
{
    REGS();
    switch (pc) {
    case 0x807ACDCu: goto L_807ACDC;
    case 0x807ACDEu: goto L_807ACDE;
    case 0x807ACE0u: goto L_807ACE0;
    case 0x807ACE2u: goto L_807ACE2;
    case 0x807ACE4u: goto L_807ACE4;
    case 0x807ACE6u: goto L_807ACE6;
    case 0x807ACE8u: goto L_807ACE8;
    case 0x807ACEAu: goto L_807ACEA;
    case 0x807ACECu: goto L_807ACEC;
    case 0x807ACEEu: goto L_807ACEE;
    case 0x807ACF0u: goto L_807ACF0;
    case 0x807ACF2u: goto L_807ACF2;
    case 0x807ACF4u: goto L_807ACF4;
    case 0x807ACF6u: goto L_807ACF6;
    case 0x807ACF8u: goto L_807ACF8;
    case 0x807ACFAu: goto L_807ACFA;
    case 0x807ACFCu: goto L_807ACFC;
    case 0x807ACFEu: goto L_807ACFE;
    case 0x807AD00u: goto L_807AD00;
    case 0x807AD02u: goto L_807AD02;
    case 0x807AD04u: goto L_807AD04;
    case 0x807AD06u: goto L_807AD06;
    case 0x807AD08u: goto L_807AD08;
    case 0x807AD0Au: goto L_807AD0A;
    case 0x807AD0Cu: goto L_807AD0C;
    case 0x807AD0Eu: goto L_807AD0E;
    case 0x807AD10u: goto L_807AD10;
    default: goto bad;
    }
L_807ACDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807ACDE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807ACE0: cyc -= 2; r1 = 0xFFFFE000u;
L_807ACE2: cyc -= 2; r14 = 0x8003CE6u;
L_807ACE4: cyc -= 2; { u32 t = r14 + 886; r14 = 0x807ACE7u; pc = t & ~1u; goto out; }
L_807ACE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807ACE8: cyc -= 2; r14 = 0x8003CECu;
L_807ACEA: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x807ACEDu; pc = t & ~1u; goto out; }
L_807ACEC: cyc -= 2; r0 = rd8(r4 + 14);
L_807ACEE: cyc -= 2; CMP(r0, 0x0u);
L_807ACF0: cyc -= 2; if (fz) goto L_807AD10;
L_807ACF2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807ACF4: cyc -= 2; w8(r4 + 14, r0);
L_807ACF6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807ACF8: cyc -= 2; CMP(r0, 0x0u);
L_807ACFA: cyc -= 2; if (!fz) goto L_807AD10;
L_807ACFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807ACFE: cyc -= 2; ADDS(r0, r0, 0x6Du);
L_807AD00: cyc -= 2; r1 = rd8(r0 + 0);
L_807AD02: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807AD04: cyc -= 2; ADDS(r0, r0, r1);
L_807AD06: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807AD08: cyc -= 2; r1 = 0x813A474u;
L_807AD0A: cyc -= 2; ADDS(r0, r0, r1);
L_807AD0C: cyc -= 2; r14 = 0x807FD10u;
L_807AD0E: cyc -= 2; { u32 t = r14 + 1296; r14 = 0x807AD11u; pc = t & ~1u; goto out; }
L_807AD10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AD12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6443(void)
{
    REGS();
    switch (pc) {
    case 0x807AD1Cu: goto L_807AD1C;
    case 0x807AD1Eu: goto L_807AD1E;
    case 0x807AD20u: goto L_807AD20;
    case 0x807AD22u: goto L_807AD22;
    case 0x807AD24u: goto L_807AD24;
    case 0x807AD26u: goto L_807AD26;
    case 0x807AD28u: goto L_807AD28;
    case 0x807AD2Au: goto L_807AD2A;
    case 0x807AD2Cu: goto L_807AD2C;
    case 0x807AD2Eu: goto L_807AD2E;
    case 0x807AD30u: goto L_807AD30;
    case 0x807AD32u: goto L_807AD32;
    case 0x807AD34u: goto L_807AD34;
    default: goto bad;
    }
L_807AD1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807AD1E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807AD20: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807AD22: cyc -= 2; ADDS(r1, r1, 0x6Eu);
L_807AD24: cyc -= 2; r0 = rd8(r1 + 0);
L_807AD26: cyc -= 2; CMP(r0, 0x0u);
L_807AD28: cyc -= 2; if (!fz) goto L_807AD34;
L_807AD2A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807AD2C: cyc -= 2; w8(r1 + 0, r0);
L_807AD2E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807AD30: cyc -= 2; r14 = 0x809CD34u;
L_807AD32: cyc -= 2; { u32 t = r14 + 660; r14 = 0x807AD35u; pc = t & ~1u; goto out; }
L_807AD34: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AD36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6444(void)
{
    REGS();
    switch (pc) {
    case 0x807AD38u: goto L_807AD38;
    case 0x807AD3Au: goto L_807AD3A;
    case 0x807AD3Cu: goto L_807AD3C;
    case 0x807AD3Eu: goto L_807AD3E;
    case 0x807AD40u: goto L_807AD40;
    case 0x807AD42u: goto L_807AD42;
    case 0x807AD44u: goto L_807AD44;
    case 0x807AD46u: goto L_807AD46;
    case 0x807AD48u: goto L_807AD48;
    case 0x807AD4Au: goto L_807AD4A;
    case 0x807AD4Cu: goto L_807AD4C;
    case 0x807AD4Eu: goto L_807AD4E;
    case 0x807AD50u: goto L_807AD50;
    case 0x807AD52u: goto L_807AD52;
    case 0x807AD54u: goto L_807AD54;
    case 0x807AD56u: goto L_807AD56;
    case 0x807AD58u: goto L_807AD58;
    case 0x807AD5Au: goto L_807AD5A;
    case 0x807AD5Cu: goto L_807AD5C;
    case 0x807AD5Eu: goto L_807AD5E;
    case 0x807AD60u: goto L_807AD60;
    case 0x807AD62u: goto L_807AD62;
    case 0x807AD64u: goto L_807AD64;
    case 0x807AD66u: goto L_807AD66;
    case 0x807AD68u: goto L_807AD68;
    case 0x807AD6Au: goto L_807AD6A;
    case 0x807AD6Cu: goto L_807AD6C;
    case 0x807AD6Eu: goto L_807AD6E;
    case 0x807AD70u: goto L_807AD70;
    case 0x807AD72u: goto L_807AD72;
    case 0x807AD74u: goto L_807AD74;
    case 0x807AD76u: goto L_807AD76;
    case 0x807AD78u: goto L_807AD78;
    case 0x807AD7Au: goto L_807AD7A;
    case 0x807AD7Cu: goto L_807AD7C;
    case 0x807AD7Eu: goto L_807AD7E;
    case 0x807AD80u: goto L_807AD80;
    case 0x807AD82u: goto L_807AD82;
    case 0x807AD84u: goto L_807AD84;
    case 0x807AD86u: goto L_807AD86;
    case 0x807AD88u: goto L_807AD88;
    case 0x807AD8Au: goto L_807AD8A;
    case 0x807AD8Cu: goto L_807AD8C;
    case 0x807AD8Eu: goto L_807AD8E;
    case 0x807AD90u: goto L_807AD90;
    case 0x807AD92u: goto L_807AD92;
    case 0x807AD94u: goto L_807AD94;
    case 0x807AD96u: goto L_807AD96;
    case 0x807AD98u: goto L_807AD98;
    case 0x807AD9Au: goto L_807AD9A;
    case 0x807AD9Cu: goto L_807AD9C;
    case 0x807AD9Eu: goto L_807AD9E;
    case 0x807ADA0u: goto L_807ADA0;
    case 0x807ADA2u: goto L_807ADA2;
    case 0x807ADA4u: goto L_807ADA4;
    case 0x807ADA6u: goto L_807ADA6;
    case 0x807ADA8u: goto L_807ADA8;
    case 0x807ADAAu: goto L_807ADAA;
    case 0x807ADACu: goto L_807ADAC;
    case 0x807ADAEu: goto L_807ADAE;
    case 0x807ADB0u: goto L_807ADB0;
    case 0x807ADB2u: goto L_807ADB2;
    case 0x807ADB4u: goto L_807ADB4;
    case 0x807ADB6u: goto L_807ADB6;
    case 0x807ADB8u: goto L_807ADB8;
    case 0x807ADBAu: goto L_807ADBA;
    case 0x807ADBCu: goto L_807ADBC;
    case 0x807ADBEu: goto L_807ADBE;
    case 0x807ADC0u: goto L_807ADC0;
    default: goto bad;
    }
L_807AD38: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807AD3A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807AD3C: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807AD3E: cyc -= 2; ADDS(r6, r2, 0x0u);
L_807AD40: cyc -= 2; r0 = 0x7FFu;
L_807AD42: cyc -= 2; CMP(r5, r0);
L_807AD44: cyc -= 2; if (fc && !fz) { pc = 0x807AE34u; goto out; }
L_807AD46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807AD48: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807AD4A: cyc -= 2; r14 = 0x801AD4Eu;
L_807AD4C: cyc -= 2; { u32 t = r14 + 618; r14 = 0x807AD4Fu; pc = t & ~1u; goto out; }
L_807AD4E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807AD50: cyc -= 2; r14 = 0x807FD54u;
L_807AD52: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x807AD55u; pc = t & ~1u; goto out; }
L_807AD54: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807AD56: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807AD58: cyc -= 2; r3 = 0x6004u;
L_807AD5A: cyc -= 2; ADDS(r0, r2, r3);
L_807AD5C: cyc -= 2; ADDS(r0, r0, r1);
L_807AD5E: cyc -= 2; r0 = ldr16(r0 + 0);
L_807AD60: cyc -= 2; r12 = r0;
L_807AD62: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807AD64: cyc -= 2; ADDS(r0, r2, 0x4u);
L_807AD66: cyc -= 2; ADDS(r0, r0, r1);
L_807AD68: cyc -= 2; r1 = r12;
L_807AD6A: cyc -= 2; w16(r0 + 0, r1);
L_807AD6C: cyc -= 2; r0 = 0x80B35A8u;
L_807AD6E: cyc -= 2; ADDS(r0, r5, r0);
L_807AD70: cyc -= 2; r3 = rd8(r0 + 0);
L_807AD72: cyc -= 2; r1 = 0x2004u;
L_807AD74: cyc -= 2; ADDS(r0, r2, r1);
L_807AD76: cyc -= 2; ADDS(r0, r0, r4);
L_807AD78: cyc -= 2; w8(r0 + 0, r3);
L_807AD7A: cyc -= 2; r7 = 0x3000BF0u;
L_807AD7C: cyc -= 2; r1 = rd8(r7 + 15);
L_807AD7E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807AD80: cyc -= 2; r0 &= r1; NZ(r0);
L_807AD82: cyc -= 2; CMP(r0, 0x0u);
L_807AD84: cyc -= 2; if (fz) goto L_807AD90;
L_807AD86: cyc -= 2; r0 = 0x2025EB0u;
L_807AD88: cyc -= 2; r1 = 0x2004u;
L_807AD8A: cyc -= 2; ADDS(r0, r0, r1);
L_807AD8C: cyc -= 2; ADDS(r0, r4, r0);
L_807AD8E: cyc -= 2; w8(r0 + 0, r3);
L_807AD90: cyc -= 2; r3 = 0xB004u;
L_807AD92: cyc -= 2; ADDS(r1, r2, r3);
L_807AD94: cyc -= 2; ADDS(r1, r1, r4);
L_807AD96: cyc -= 2; r0 = 0x80B2EC8u;
L_807AD98: cyc -= 2; ADDS(r0, r5, r0);
L_807AD9A: cyc -= 2; r0 = rd8(r0 + 0);
L_807AD9C: cyc -= 2; w8(r1 + 0, r0);
L_807AD9E: cyc -= 2; r1 = rd8(r7 + 15);
L_807ADA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807ADA2: cyc -= 2; r0 &= r1; NZ(r0);
L_807ADA4: cyc -= 2; CMP(r0, 0x0u);
L_807ADA6: cyc -= 2; if (!fz) { pc = 0x807AE54u; goto out; }
L_807ADA8: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_807ADAA: cyc -= 2; r1 &= r4; NZ(r1);
L_807ADAC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807ADAE: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_807ADB0: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_807ADB2: cyc -= 2; r0 &= r4; NZ(r0);
L_807ADB4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807ADB6: cyc -= 2; ADDS(r1, r1, r0);
L_807ADB8: cyc -= 2; CMP(r6, 0x2u);
L_807ADBA: cyc -= 2; if (fz) { pc = 0x807ADE8u; goto out; }
L_807ADBC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807ADBE: cyc -= 2; r0 = 0x2019EE0u;
L_807ADC0: cyc -= 2; { pc = 0x807ADECu; goto out; }
    pc = 0x807ADC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6445(void)
{
    REGS();
    switch (pc) {
    case 0x807ADE8u: goto L_807ADE8;
    case 0x807ADEAu: goto L_807ADEA;
    case 0x807ADECu: goto L_807ADEC;
    case 0x807ADEEu: goto L_807ADEE;
    case 0x807ADF0u: goto L_807ADF0;
    case 0x807ADF2u: goto L_807ADF2;
    case 0x807ADF4u: goto L_807ADF4;
    case 0x807ADF6u: goto L_807ADF6;
    case 0x807ADF8u: goto L_807ADF8;
    case 0x807ADFAu: goto L_807ADFA;
    case 0x807ADFCu: goto L_807ADFC;
    case 0x807ADFEu: goto L_807ADFE;
    case 0x807AE00u: goto L_807AE00;
    case 0x807AE02u: goto L_807AE02;
    case 0x807AE04u: goto L_807AE04;
    case 0x807AE06u: goto L_807AE06;
    case 0x807AE08u: goto L_807AE08;
    case 0x807AE0Au: goto L_807AE0A;
    case 0x807AE0Cu: goto L_807AE0C;
    case 0x807AE0Eu: goto L_807AE0E;
    case 0x807AE10u: goto L_807AE10;
    case 0x807AE12u: goto L_807AE12;
    case 0x807AE14u: goto L_807AE14;
    case 0x807AE16u: goto L_807AE16;
    case 0x807AE18u: goto L_807AE18;
    case 0x807AE1Au: goto L_807AE1A;
    case 0x807AE1Cu: goto L_807AE1C;
    case 0x807AE1Eu: goto L_807AE1E;
    case 0x807AE20u: goto L_807AE20;
    case 0x807AE22u: goto L_807AE22;
    default: goto bad;
    }
L_807ADE8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807ADEA: cyc -= 2; r0 = 0x2002F00u;
L_807ADEC: cyc -= 2; ADDS(r3, r1, r0);
L_807ADEE: cyc -= 2; r1 = r12;
L_807ADF0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_807ADF2: cyc -= 2; r1 = 0x7004u;
L_807ADF4: cyc -= 2; ADDS(r0, r0, r1);
L_807ADF6: cyc -= 2; ADDS(r0, r2, r0);
L_807ADF8: cyc -= 2; r1 = ldr16(r0 + 0);
L_807ADFA: cyc -= 2; w16(r3 + 0, r1);
L_807ADFC: cyc -= 2; r1 = ldr16(r0 + 2);
L_807ADFE: cyc -= 2; w16(r3 + 2, r1);
L_807AE00: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807AE02: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807AE04: cyc -= 2; ADDS(r2, r3, r1);
L_807AE06: cyc -= 2; r1 = ldr16(r0 + 4);
L_807AE08: cyc -= 2; w16(r2 + 0, r1);
L_807AE0A: cyc -= 2; r2 = 0x81u; NZ(r2);
L_807AE0C: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_807AE0E: cyc -= 2; ADDS(r1, r3, r2);
L_807AE10: cyc -= 2; r0 = ldr16(r0 + 6);
L_807AE12: cyc -= 2; w16(r1 + 0, r0);
L_807AE14: cyc -= 2; r0 = 0x3000BF0u;
L_807AE16: cyc -= 2; r0 = ldr16(r0 + 0);
L_807AE18: cyc -= 2; CMP(r0, 0x1u);
L_807AE1A: cyc -= 2; if (fz) { pc = 0x807AE54u; goto out; }
L_807AE1C: cyc -= 2; r1 = 0x2000070u;
L_807AE1E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807AE20: cyc -= 2; w8(r1 + 0, r0);
L_807AE22: cyc -= 2; { pc = 0x807AE54u; goto out; }
    pc = 0x807AE24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6446(void)
{
    REGS();
    switch (pc) {
    case 0x807AE34u: goto L_807AE34;
    case 0x807AE36u: goto L_807AE36;
    case 0x807AE38u: goto L_807AE38;
    case 0x807AE3Au: goto L_807AE3A;
    case 0x807AE3Cu: goto L_807AE3C;
    case 0x807AE3Eu: goto L_807AE3E;
    case 0x807AE40u: goto L_807AE40;
    case 0x807AE42u: goto L_807AE42;
    case 0x807AE44u: goto L_807AE44;
    default: goto bad;
    }
L_807AE34: cyc -= 2; r0 = 0x3FFFu;
L_807AE36: cyc -= 2; CMP(r5, r0);
L_807AE38: cyc -= 2; if (!fc || fz) { pc = 0x807AE4Cu; goto out; }
L_807AE3A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807AE3C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807AE3E: cyc -= 2; ADDS(r2, r6, 0x0u);
L_807AE40: cyc -= 2; r14 = 0x7FFFE44u;
L_807AE42: cyc -= 2; { u32 t = r14 + 866; r14 = 0x807AE45u; pc = t & ~1u; goto out; }
L_807AE44: cyc -= 2; { pc = 0x807AE54u; goto out; }
    pc = 0x807AE46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6447(void)
{
    REGS();
    switch (pc) {
    case 0x807AE4Cu: goto L_807AE4C;
    case 0x807AE4Eu: goto L_807AE4E;
    case 0x807AE50u: goto L_807AE50;
    case 0x807AE52u: goto L_807AE52;
    case 0x807AE54u: goto L_807AE54;
    default: goto bad;
    }
L_807AE4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807AE4E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807AE50: cyc -= 2; r14 = 0x807AE54u;
L_807AE52: cyc -= 2; { u32 t = r14 + 1628; r14 = 0x807AE55u; pc = t & ~1u; goto out; }
L_807AE54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AE56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6448(void)
{
    REGS();
    switch (pc) {
    case 0x807AE58u: goto L_807AE58;
    case 0x807AE5Au: goto L_807AE5A;
    case 0x807AE5Cu: goto L_807AE5C;
    case 0x807AE5Eu: goto L_807AE5E;
    case 0x807AE60u: goto L_807AE60;
    case 0x807AE62u: goto L_807AE62;
    case 0x807AE64u: goto L_807AE64;
    case 0x807AE66u: goto L_807AE66;
    case 0x807AE68u: goto L_807AE68;
    case 0x807AE6Au: goto L_807AE6A;
    case 0x807AE6Cu: goto L_807AE6C;
    case 0x807AE6Eu: goto L_807AE6E;
    case 0x807AE70u: goto L_807AE70;
    case 0x807AE72u: goto L_807AE72;
    case 0x807AE74u: goto L_807AE74;
    case 0x807AE76u: goto L_807AE76;
    case 0x807AE78u: goto L_807AE78;
    case 0x807AE7Au: goto L_807AE7A;
    case 0x807AE7Cu: goto L_807AE7C;
    case 0x807AE7Eu: goto L_807AE7E;
    case 0x807AE80u: goto L_807AE80;
    case 0x807AE82u: goto L_807AE82;
    case 0x807AE84u: goto L_807AE84;
    case 0x807AE86u: goto L_807AE86;
    default: goto bad;
    }
L_807AE58: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807AE5A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807AE5C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807AE5E: cyc -= 2; r14 = 0x7FFFE62u;
L_807AE60: cyc -= 2; { u32 t = r14 + 1174; r14 = 0x807AE63u; pc = t & ~1u; goto out; }
L_807AE62: cyc -= 2; CMP(r0, 0x37u);
L_807AE64: cyc -= 2; if (fc && !fz) goto L_807AE6E;
L_807AE66: cyc -= 2; CMP(r0, 0x36u);
L_807AE68: cyc -= 2; if (!fc) goto L_807AE6E;
L_807AE6A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807AE6C: cyc -= 2; goto L_807AE86;
L_807AE6E: cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807AE70: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_807AE72: cyc -= 2; { u32 v = r5; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_807AE74: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_807AE76: cyc -= 2; r14 = 0x7FFFE7Au;
L_807AE78: cyc -= 2; { u32 t = r14 + 1174; r14 = 0x807AE7Bu; pc = t & ~1u; goto out; }
L_807AE7A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807AE7C: cyc -= 2; r0 = 0xDu; NZ(r0);
L_807AE7E: cyc -= 2; r1 ^= r0; NZ(r1);
L_807AE80: cyc -= 2; SUBS(r0, 0u, r1);
L_807AE82: cyc -= 2; r0 |= r1; NZ(r0);
L_807AE84: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_807AE86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AE88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6449(void)
{
    REGS();
    switch (pc) {
    case 0x807AE88u: goto L_807AE88;
    case 0x807AE8Au: goto L_807AE8A;
    case 0x807AE8Cu: goto L_807AE8C;
    case 0x807AE8Eu: goto L_807AE8E;
    case 0x807AE90u: goto L_807AE90;
    case 0x807AE92u: goto L_807AE92;
    case 0x807AE94u: goto L_807AE94;
    case 0x807AE96u: goto L_807AE96;
    case 0x807AE98u: goto L_807AE98;
    case 0x807AE9Au: goto L_807AE9A;
    case 0x807AE9Cu: goto L_807AE9C;
    case 0x807AE9Eu: goto L_807AE9E;
    case 0x807AEA0u: goto L_807AEA0;
    default: goto bad;
    }
L_807AE88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807AE8A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807AE8C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_807AE8E: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_807AE90: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_807AE92: cyc -= 2; r14 = 0x7FFFE96u;
L_807AE94: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x807AE97u; pc = t & ~1u; goto out; }
L_807AE96: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807AE98: cyc -= 2; CMP(r0, 0x56u);
L_807AE9A: cyc -= 2; if (!fz) goto L_807AE9E;
L_807AE9C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807AE9E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807AEA0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AEA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6450(void)
{
    REGS();
    switch (pc) {
    case 0x807AEA4u: goto L_807AEA4;
    case 0x807AEA6u: goto L_807AEA6;
    case 0x807AEA8u: goto L_807AEA8;
    case 0x807AEAAu: goto L_807AEAA;
    case 0x807AEACu: goto L_807AEAC;
    case 0x807AEAEu: goto L_807AEAE;
    case 0x807AEB0u: goto L_807AEB0;
    case 0x807AEB2u: goto L_807AEB2;
    case 0x807AEB4u: goto L_807AEB4;
    case 0x807AEB6u: goto L_807AEB6;
    case 0x807AEB8u: goto L_807AEB8;
    case 0x807AEBAu: goto L_807AEBA;
    case 0x807AEBCu: goto L_807AEBC;
    case 0x807AEBEu: goto L_807AEBE;
    case 0x807AEC0u: goto L_807AEC0;
    case 0x807AEC2u: goto L_807AEC2;
    case 0x807AEC4u: goto L_807AEC4;
    case 0x807AEC6u: goto L_807AEC6;
    case 0x807AEC8u: goto L_807AEC8;
    case 0x807AECAu: goto L_807AECA;
    case 0x807AECCu: goto L_807AECC;
    case 0x807AECEu: goto L_807AECE;
    case 0x807AED0u: goto L_807AED0;
    case 0x807AED2u: goto L_807AED2;
    case 0x807AED4u: goto L_807AED4;
    case 0x807AED6u: goto L_807AED6;
    case 0x807AED8u: goto L_807AED8;
    case 0x807AEDAu: goto L_807AEDA;
    case 0x807AEDCu: goto L_807AEDC;
    case 0x807AEDEu: goto L_807AEDE;
    case 0x807AEE0u: goto L_807AEE0;
    case 0x807AEE2u: goto L_807AEE2;
    case 0x807AEE4u: goto L_807AEE4;
    case 0x807AEE6u: goto L_807AEE6;
    case 0x807AEE8u: goto L_807AEE8;
    case 0x807AEEAu: goto L_807AEEA;
    case 0x807AEECu: goto L_807AEEC;
    case 0x807AEEEu: goto L_807AEEE;
    case 0x807AEF0u: goto L_807AEF0;
    case 0x807AEF2u: goto L_807AEF2;
    case 0x807AEF4u: goto L_807AEF4;
    case 0x807AEF6u: goto L_807AEF6;
    case 0x807AEF8u: goto L_807AEF8;
    case 0x807AEFAu: goto L_807AEFA;
    case 0x807AEFCu: goto L_807AEFC;
    case 0x807AEFEu: goto L_807AEFE;
    case 0x807AF00u: goto L_807AF00;
    case 0x807AF02u: goto L_807AF02;
    case 0x807AF04u: goto L_807AF04;
    case 0x807AF06u: goto L_807AF06;
    case 0x807AF08u: goto L_807AF08;
    case 0x807AF0Au: goto L_807AF0A;
    case 0x807AF0Cu: goto L_807AF0C;
    case 0x807AF0Eu: goto L_807AF0E;
    case 0x807AF10u: goto L_807AF10;
    case 0x807AF12u: goto L_807AF12;
    case 0x807AF14u: goto L_807AF14;
    case 0x807AF16u: goto L_807AF16;
    case 0x807AF18u: goto L_807AF18;
    case 0x807AF1Au: goto L_807AF1A;
    case 0x807AF1Cu: goto L_807AF1C;
    case 0x807AF1Eu: goto L_807AF1E;
    case 0x807AF20u: goto L_807AF20;
    case 0x807AF22u: goto L_807AF22;
    case 0x807AF24u: goto L_807AF24;
    case 0x807AF26u: goto L_807AF26;
    case 0x807AF28u: goto L_807AF28;
    case 0x807AF2Au: goto L_807AF2A;
    case 0x807AF2Cu: goto L_807AF2C;
    case 0x807AF2Eu: goto L_807AF2E;
    case 0x807AF30u: goto L_807AF30;
    case 0x807AF32u: goto L_807AF32;
    case 0x807AF34u: goto L_807AF34;
    case 0x807AF36u: goto L_807AF36;
    default: goto bad;
    }
L_807AEA4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807AEA6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807AEA8: cyc -= 2; ADDS(r7, r1, 0x0u);
L_807AEAA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807AEAC: cyc -= 2; r14 = 0x8079EB0u;
L_807AEAE: cyc -= 2; { u32 t = r14 + 4056; r14 = 0x807AEB1u; pc = t & ~1u; goto out; }
L_807AEB0: cyc -= 2; CMP(r0, 0x0u);
L_807AEB2: cyc -= 2; if (fz) { pc = 0x807AF7Cu; goto out; }
L_807AEB4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807AEB6: cyc -= 2; SUBS(r0, r0, 0x40u);
L_807AEB8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807AEBA: cyc -= 2; r14 = 0x8079EBEu;
L_807AEBC: cyc -= 2; { u32 t = r14 + 4042; r14 = 0x807AEBFu; pc = t & ~1u; goto out; }
L_807AEBE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807AEC0: cyc -= 2; ADDS(r0, r6, 0x1u);
L_807AEC2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807AEC4: cyc -= 2; r14 = 0x8079EC8u;
L_807AEC6: cyc -= 2; { u32 t = r14 + 4032; r14 = 0x807AEC9u; pc = t & ~1u; goto out; }
L_807AEC8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807AECA: cyc -= 2; r5 |= r0; NZ(r5);
L_807AECC: cyc -= 2; ADDS(r4, r6, 0x0u);
L_807AECE: cyc -= 2; ADDS(r4, r4, 0x40u);
L_807AED0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807AED2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807AED4: cyc -= 2; r14 = 0x8079ED8u;
L_807AED6: cyc -= 2; { u32 t = r14 + 4016; r14 = 0x807AED9u; pc = t & ~1u; goto out; }
L_807AED8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807AEDA: cyc -= 2; r5 |= r0; NZ(r5);
L_807AEDC: cyc -= 2; SUBS(r0, r6, 0x1u);
L_807AEDE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807AEE0: cyc -= 2; r14 = 0x8079EE4u;
L_807AEE2: cyc -= 2; { u32 t = r14 + 4004; r14 = 0x807AEE5u; pc = t & ~1u; goto out; }
L_807AEE4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_807AEE6: cyc -= 2; r5 |= r0; NZ(r5);
L_807AEE8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807AEEA: cyc -= 2; ADDS(r0, r0, 0x41u);
L_807AEEC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807AEEE: cyc -= 2; r14 = 0x8079EF2u;
L_807AEF0: cyc -= 2; { u32 t = r14 + 3990; r14 = 0x807AEF3u; pc = t & ~1u; goto out; }
L_807AEF2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807AEF4: cyc -= 2; r5 |= r0; NZ(r5);
L_807AEF6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807AEF8: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_807AEFA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807AEFC: cyc -= 2; r14 = 0x8079F00u;
L_807AEFE: cyc -= 2; { u32 t = r14 + 3976; r14 = 0x807AF01u; pc = t & ~1u; goto out; }
L_807AF00: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_807AF02: cyc -= 2; r5 |= r0; NZ(r5);
L_807AF04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807AF06: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807AF08: cyc -= 2; r14 = 0x7FFFF0Cu;
L_807AF0A: cyc -= 2; { u32 t = r14 + 1004; r14 = 0x807AF0Du; pc = t & ~1u; goto out; }
L_807AF0C: cyc -= 2; CMP(r0, 0x0u);
L_807AF0E: cyc -= 2; if (fz) goto L_807AF1E;
L_807AF10: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807AF12: cyc -= 2; ADDS(r0, r0, 0x80u);
L_807AF14: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807AF16: cyc -= 2; r14 = 0x8079F1Au;
L_807AF18: cyc -= 2; { u32 t = r14 + 3950; r14 = 0x807AF1Bu; pc = t & ~1u; goto out; }
L_807AF1A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807AF1C: cyc -= 2; r5 |= r0; NZ(r5);
L_807AF1E: cyc -= 2; r0 = 0x811BA14u;
L_807AF20: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807AF22: cyc -= 2; ADDS(r1, r1, r0);
L_807AF24: cyc -= 2; r4 = ldr16(r1 + 0);
L_807AF26: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807AF28: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807AF2A: cyc -= 2; r14 = 0x7FFFF2Eu;
L_807AF2C: cyc -= 2; { u32 t = r14 + 970; r14 = 0x807AF2Fu; pc = t & ~1u; goto out; }
L_807AF2E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807AF30: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_807AF32: cyc -= 2; r2 = 0x811BA34u;
L_807AF34: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807AF36: cyc -= 2; { pc = 0x807AF42u; goto out; }
    pc = 0x807AF38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6451(void)
{
    REGS();
    switch (pc) {
    case 0x807AF40u: goto L_807AF40;
    case 0x807AF42u: goto L_807AF42;
    case 0x807AF44u: goto L_807AF44;
    case 0x807AF46u: goto L_807AF46;
    case 0x807AF48u: goto L_807AF48;
    case 0x807AF4Au: goto L_807AF4A;
    case 0x807AF4Cu: goto L_807AF4C;
    case 0x807AF4Eu: goto L_807AF4E;
    case 0x807AF50u: goto L_807AF50;
    case 0x807AF52u: goto L_807AF52;
    case 0x807AF54u: goto L_807AF54;
    case 0x807AF56u: goto L_807AF56;
    default: goto bad;
    }
L_807AF40: cyc -= 2; ADDS(r2, r2, 0x6u);
L_807AF42: cyc -= 2; r1 = ldr16(r2 + 0);
L_807AF44: cyc -= 2; CMP(r1, 0x0u);
L_807AF46: cyc -= 2; if (fz) goto L_807AF4E;
L_807AF48: cyc -= 2; CMP(r0, r1);
L_807AF4A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807AF40u; goto out; } goto L_807AF40; }
L_807AF4C: cyc -= 2; r3 = ldr16(r2 + 2);
L_807AF4E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807AF50: cyc -= 2; r0 = lsl_r(r0, r7 & 255, &fc); NZ(r0);
L_807AF52: cyc -= 2; r3 &= ~r0; NZ(r3);
L_807AF54: cyc -= 2; r2 = 0x811BA34u;
L_807AF56: cyc -= 2; { pc = 0x807AF5Eu; goto out; }
    pc = 0x807AF58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6452(void)
{
    REGS();
    switch (pc) {
    case 0x807AF5Cu: goto L_807AF5C;
    case 0x807AF5Eu: goto L_807AF5E;
    case 0x807AF60u: goto L_807AF60;
    case 0x807AF62u: goto L_807AF62;
    case 0x807AF64u: goto L_807AF64;
    case 0x807AF66u: goto L_807AF66;
    case 0x807AF68u: goto L_807AF68;
    case 0x807AF6Au: goto L_807AF6A;
    case 0x807AF6Cu: goto L_807AF6C;
    case 0x807AF6Eu: goto L_807AF6E;
    case 0x807AF70u: goto L_807AF70;
    case 0x807AF72u: goto L_807AF72;
    case 0x807AF74u: goto L_807AF74;
    case 0x807AF76u: goto L_807AF76;
    case 0x807AF78u: goto L_807AF78;
    case 0x807AF7Au: goto L_807AF7A;
    case 0x807AF7Cu: goto L_807AF7C;
    default: goto bad;
    }
L_807AF5C: cyc -= 2; ADDS(r2, r2, 0x6u);
L_807AF5E: cyc -= 2; r0 = ldr16(r2 + 0);
L_807AF60: cyc -= 2; CMP(r0, 0x0u);
L_807AF62: cyc -= 2; if (fz) goto L_807AF72;
L_807AF64: cyc -= 2; r0 = ldr16(r2 + 2);
L_807AF66: cyc -= 2; CMP(r3, r0);
L_807AF68: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807AF5Cu; goto out; } goto L_807AF5C; }
L_807AF6A: cyc -= 2; r0 = ldr16(r2 + 4);
L_807AF6C: cyc -= 2; CMP(r5, r0);
L_807AF6E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807AF5Cu; goto out; } goto L_807AF5C; }
L_807AF70: cyc -= 2; r4 = ldr16(r2 + 0);
L_807AF72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807AF74: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807AF76: cyc -= 2; r2 = 0x2u; NZ(r2);
L_807AF78: cyc -= 2; r14 = 0x8079F7Cu;
L_807AF7A: cyc -= 2; { u32 t = r14 + 3516; r14 = 0x807AF7Du; pc = t & ~1u; goto out; }
L_807AF7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AF7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6453(void)
{
    REGS();
    switch (pc) {
    case 0x807AF80u: goto L_807AF80;
    case 0x807AF82u: goto L_807AF82;
    case 0x807AF84u: goto L_807AF84;
    case 0x807AF86u: goto L_807AF86;
    case 0x807AF88u: goto L_807AF88;
    case 0x807AF8Au: goto L_807AF8A;
    case 0x807AF8Cu: goto L_807AF8C;
    case 0x807AF8Eu: goto L_807AF8E;
    case 0x807AF90u: goto L_807AF90;
    case 0x807AF92u: goto L_807AF92;
    case 0x807AF94u: goto L_807AF94;
    case 0x807AF96u: goto L_807AF96;
    case 0x807AF98u: goto L_807AF98;
    case 0x807AF9Au: goto L_807AF9A;
    case 0x807AF9Cu: goto L_807AF9C;
    case 0x807AF9Eu: goto L_807AF9E;
    case 0x807AFA0u: goto L_807AFA0;
    case 0x807AFA2u: goto L_807AFA2;
    case 0x807AFA4u: goto L_807AFA4;
    case 0x807AFA6u: goto L_807AFA6;
    case 0x807AFA8u: goto L_807AFA8;
    case 0x807AFAAu: goto L_807AFAA;
    case 0x807AFACu: goto L_807AFAC;
    case 0x807AFAEu: goto L_807AFAE;
    case 0x807AFB0u: goto L_807AFB0;
    case 0x807AFB2u: goto L_807AFB2;
    case 0x807AFB4u: goto L_807AFB4;
    case 0x807AFB6u: goto L_807AFB6;
    case 0x807AFB8u: goto L_807AFB8;
    case 0x807AFBAu: goto L_807AFBA;
    case 0x807AFBCu: goto L_807AFBC;
    case 0x807AFBEu: goto L_807AFBE;
    case 0x807AFC0u: goto L_807AFC0;
    case 0x807AFC2u: goto L_807AFC2;
    case 0x807AFC4u: goto L_807AFC4;
    case 0x807AFC6u: goto L_807AFC6;
    case 0x807AFC8u: goto L_807AFC8;
    case 0x807AFCAu: goto L_807AFCA;
    case 0x807AFCCu: goto L_807AFCC;
    case 0x807AFCEu: goto L_807AFCE;
    case 0x807AFD0u: goto L_807AFD0;
    default: goto bad;
    }
L_807AF80: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807AF82: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807AF84: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807AF86: cyc -= 2; ADDS(r7, r2, 0x0u);
L_807AF88: cyc -= 2; r14 = 0x8079F8Cu;
L_807AF8A: cyc -= 2; { u32 t = r14 + 3836; r14 = 0x807AF8Du; pc = t & ~1u; goto out; }
L_807AF8C: cyc -= 2; CMP(r0, 0x0u);
L_807AF8E: cyc -= 2; if (fz) goto L_807AFD0;
L_807AF90: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807AF92: cyc -= 2; SUBS(r0, r0, 0x40u);
L_807AF94: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807AF96: cyc -= 2; r14 = 0x8079F9Au;
L_807AF98: cyc -= 2; { u32 t = r14 + 3822; r14 = 0x807AF9Bu; pc = t & ~1u; goto out; }
L_807AF9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807AF9C: cyc -= 2; ADDS(r0, r5, 0x1u);
L_807AF9E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807AFA0: cyc -= 2; r14 = 0x8079FA4u;
L_807AFA2: cyc -= 2; { u32 t = r14 + 3812; r14 = 0x807AFA5u; pc = t & ~1u; goto out; }
L_807AFA4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807AFA6: cyc -= 2; r4 |= r0; NZ(r4);
L_807AFA8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807AFAA: cyc -= 2; ADDS(r0, r0, 0x40u);
L_807AFAC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807AFAE: cyc -= 2; r14 = 0x8079FB2u;
L_807AFB0: cyc -= 2; { u32 t = r14 + 3798; r14 = 0x807AFB3u; pc = t & ~1u; goto out; }
L_807AFB2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807AFB4: cyc -= 2; r4 |= r0; NZ(r4);
L_807AFB6: cyc -= 2; SUBS(r0, r5, 0x1u);
L_807AFB8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807AFBA: cyc -= 2; r14 = 0x8079FBEu;
L_807AFBC: cyc -= 2; { u32 t = r14 + 3786; r14 = 0x807AFBFu; pc = t & ~1u; goto out; }
L_807AFBE: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_807AFC0: cyc -= 2; r0 |= r4; NZ(r0);
L_807AFC2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807AFC4: cyc -= 2; ADDS(r0, r0, r7);
L_807AFC6: cyc -= 2; r0 = ldr16(r0 + 0);
L_807AFC8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807AFCA: cyc -= 2; ADDS(r2, r6, 0x0u);
L_807AFCC: cyc -= 2; r14 = 0x8079FD0u;
L_807AFCE: cyc -= 2; { u32 t = r14 + 3432; r14 = 0x807AFD1u; pc = t & ~1u; goto out; }
L_807AFD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807AFD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6454(void)
{
    REGS();
    switch (pc) {
    case 0x807AFD4u: goto L_807AFD4;
    case 0x807AFD6u: goto L_807AFD6;
    case 0x807AFD8u: goto L_807AFD8;
    case 0x807AFDAu: goto L_807AFDA;
    case 0x807AFDCu: goto L_807AFDC;
    case 0x807AFDEu: goto L_807AFDE;
    case 0x807AFE0u: goto L_807AFE0;
    case 0x807AFE2u: goto L_807AFE2;
    case 0x807AFE4u: goto L_807AFE4;
    case 0x807AFE6u: goto L_807AFE6;
    case 0x807AFE8u: goto L_807AFE8;
    case 0x807AFEAu: goto L_807AFEA;
    case 0x807AFECu: goto L_807AFEC;
    case 0x807AFEEu: goto L_807AFEE;
    case 0x807AFF0u: goto L_807AFF0;
    case 0x807AFF2u: goto L_807AFF2;
    case 0x807AFF4u: goto L_807AFF4;
    case 0x807AFF6u: goto L_807AFF6;
    case 0x807AFF8u: goto L_807AFF8;
    case 0x807AFFAu: goto L_807AFFA;
    case 0x807AFFCu: goto L_807AFFC;
    case 0x807AFFEu: goto L_807AFFE;
    case 0x807B000u: goto L_807B000;
    case 0x807B002u: goto L_807B002;
    case 0x807B004u: goto L_807B004;
    case 0x807B006u: goto L_807B006;
    case 0x807B008u: goto L_807B008;
    case 0x807B00Au: goto L_807B00A;
    case 0x807B00Cu: goto L_807B00C;
    case 0x807B00Eu: goto L_807B00E;
    case 0x807B010u: goto L_807B010;
    case 0x807B012u: goto L_807B012;
    case 0x807B014u: goto L_807B014;
    case 0x807B016u: goto L_807B016;
    case 0x807B018u: goto L_807B018;
    case 0x807B01Au: goto L_807B01A;
    default: goto bad;
    }
L_807AFD4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807AFD6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807AFD8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807AFDA: cyc -= 2; r0 = ldrsh(r3 + r1);
L_807AFDC: cyc -= 2; r6 = 0x811BB9Eu;
L_807AFDE: cyc -= 2; r1 = rd8(r3 + 20);
L_807AFE0: cyc -= 2; r2 = 0x6u; NZ(r2);
L_807AFE2: cyc -= 2; r2 &= r1; NZ(r2);
L_807AFE4: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807AFE6: cyc -= 2; ADDS(r1, r1, r6);
L_807AFE8: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807AFEA: cyc -= 2; r1 = ldrsh(r1 + r4);
L_807AFEC: cyc -= 2; ADDS(r0, r0, r1);
L_807AFEE: cyc -= 2; r5 = 0x3000BF0u;
L_807AFF0: cyc -= 2; r1 = ldr16(r5 + 6);
L_807AFF2: cyc -= 2; SUBS(r0, r0, r1);
L_807AFF4: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_807AFF6: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_807AFF8: cyc -= 2; r0 &= r4; NZ(r0);
L_807AFFA: cyc -= 2; r7 = 0x32u; NZ(r7);
L_807AFFC: cyc -= 2; r1 = ldrsh(r3 + r7);
L_807AFFE: cyc -= 2; ADDS(r2, r2, 0x1u);
L_807B000: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_807B002: cyc -= 2; ADDS(r2, r2, r6);
L_807B004: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807B006: cyc -= 2; r2 = ldrsh(r2 + r3);
L_807B008: cyc -= 2; ADDS(r1, r1, r2);
L_807B00A: cyc -= 2; r2 = ldr16(r5 + 8);
L_807B00C: cyc -= 2; SUBS(r1, r1, r2);
L_807B00E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_807B010: cyc -= 2; r1 &= r4; NZ(r1);
L_807B012: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_807B014: cyc -= 2; r0 |= r1; NZ(r0);
L_807B016: cyc -= 2; r14 = 0x807B01Au;
L_807B018: cyc -= 2; { u32 t = r14 + 10; r14 = 0x807B01Bu; pc = t & ~1u; goto out; }
L_807B01A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B01Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6455(void)
{
    REGS();
    switch (pc) {
    case 0x807B024u: goto L_807B024;
    case 0x807B026u: goto L_807B026;
    case 0x807B028u: goto L_807B028;
    case 0x807B02Au: goto L_807B02A;
    case 0x807B02Cu: goto L_807B02C;
    case 0x807B02Eu: goto L_807B02E;
    case 0x807B030u: goto L_807B030;
    case 0x807B032u: goto L_807B032;
    case 0x807B034u: goto L_807B034;
    case 0x807B036u: goto L_807B036;
    case 0x807B038u: goto L_807B038;
    case 0x807B03Au: goto L_807B03A;
    case 0x807B03Cu: goto L_807B03C;
    case 0x807B03Eu: goto L_807B03E;
    case 0x807B040u: goto L_807B040;
    case 0x807B042u: goto L_807B042;
    case 0x807B044u: goto L_807B044;
    case 0x807B046u: goto L_807B046;
    case 0x807B048u: goto L_807B048;
    case 0x807B04Au: goto L_807B04A;
    case 0x807B04Cu: goto L_807B04C;
    case 0x807B04Eu: goto L_807B04E;
    case 0x807B050u: goto L_807B050;
    case 0x807B052u: goto L_807B052;
    case 0x807B054u: goto L_807B054;
    default: goto bad;
    }
L_807B024: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807B026: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807B028: cyc -= 2; ADDS(r6, r5, 0x0u);
L_807B02A: cyc -= 2; SUBS(r6, r6, 0x40u);
L_807B02C: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807B02E: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_807B030: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807B032: cyc -= 2; r14 = 0x8000036u;
L_807B034: cyc -= 2; { u32 t = r14 + 730; r14 = 0x807B037u; pc = t & ~1u; goto out; }
L_807B036: cyc -= 2; CMP(r0, 0x56u);
L_807B038: cyc -= 2; if (fz) goto L_807B03E;
L_807B03A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807B03C: cyc -= 2; { pc = 0x807B192u; goto out; }
L_807B03E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807B040: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807B042: cyc -= 2; r14 = 0x8000046u;
L_807B044: cyc -= 2; { u32 t = r14 + 690; r14 = 0x807B047u; pc = t & ~1u; goto out; }
L_807B046: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807B048: cyc -= 2; r0 = 0x26Au;
L_807B04A: cyc -= 2; CMP(r1, r0);
L_807B04C: cyc -= 2; if (!fz) { pc = 0x807B05Cu; goto out; }
L_807B04E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807B050: cyc -= 2; r14 = 0x807B054u;
L_807B052: cyc -= 2; { u32 t = r14 + 496; r14 = 0x807B055u; pc = t & ~1u; goto out; }
L_807B054: cyc -= 2; { pc = 0x807B190u; goto out; }
    pc = 0x807B056u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6456(void)
{
    REGS();
    switch (pc) {
    case 0x807B05Cu: goto L_807B05C;
    case 0x807B05Eu: goto L_807B05E;
    case 0x807B060u: goto L_807B060;
    case 0x807B062u: goto L_807B062;
    case 0x807B064u: goto L_807B064;
    case 0x807B066u: goto L_807B066;
    case 0x807B068u: goto L_807B068;
    case 0x807B06Au: goto L_807B06A;
    default: goto bad;
    }
L_807B05C: cyc -= 2; r0 = 0x267u;
L_807B05E: cyc -= 2; CMP(r1, r0);
L_807B060: cyc -= 2; if (!fz) { pc = 0x807B070u; goto out; }
L_807B062: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807B064: cyc -= 2; ADDS(r0, r0, 0x40u);
L_807B066: cyc -= 2; r14 = 0x807B06Au;
L_807B068: cyc -= 2; { u32 t = r14 + 474; r14 = 0x807B06Bu; pc = t & ~1u; goto out; }
L_807B06A: cyc -= 2; { pc = 0x807B190u; goto out; }
    pc = 0x807B06Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6457(void)
{
    REGS();
    switch (pc) {
    case 0x807B070u: goto L_807B070;
    case 0x807B072u: goto L_807B072;
    case 0x807B074u: goto L_807B074;
    case 0x807B076u: goto L_807B076;
    case 0x807B078u: goto L_807B078;
    case 0x807B07Au: goto L_807B07A;
    case 0x807B07Cu: goto L_807B07C;
    default: goto bad;
    }
L_807B070: cyc -= 2; r0 = 0x27Au;
L_807B072: cyc -= 2; CMP(r1, r0);
L_807B074: cyc -= 2; if (!fz) { pc = 0x807B084u; goto out; }
L_807B076: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807B078: cyc -= 2; r14 = 0x807B07Cu;
L_807B07A: cyc -= 2; { u32 t = r14 + 592; r14 = 0x807B07Du; pc = t & ~1u; goto out; }
L_807B07C: cyc -= 2; { pc = 0x807B190u; goto out; }
    pc = 0x807B07Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6458(void)
{
    REGS();
    switch (pc) {
    case 0x807B084u: goto L_807B084;
    case 0x807B086u: goto L_807B086;
    case 0x807B088u: goto L_807B088;
    case 0x807B08Au: goto L_807B08A;
    case 0x807B08Cu: goto L_807B08C;
    case 0x807B08Eu: goto L_807B08E;
    case 0x807B090u: goto L_807B090;
    case 0x807B092u: goto L_807B092;
    default: goto bad;
    }
L_807B084: cyc -= 2; r0 = 0x277u;
L_807B086: cyc -= 2; CMP(r1, r0);
L_807B088: cyc -= 2; if (!fz) { pc = 0x807B098u; goto out; }
L_807B08A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807B08C: cyc -= 2; ADDS(r0, r0, 0x40u);
L_807B08E: cyc -= 2; r14 = 0x807B092u;
L_807B090: cyc -= 2; { u32 t = r14 + 570; r14 = 0x807B093u; pc = t & ~1u; goto out; }
L_807B092: cyc -= 2; { pc = 0x807B190u; goto out; }
    pc = 0x807B094u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6459(void)
{
    REGS();
    switch (pc) {
    case 0x807B098u: goto L_807B098;
    case 0x807B09Au: goto L_807B09A;
    case 0x807B09Cu: goto L_807B09C;
    case 0x807B09Eu: goto L_807B09E;
    case 0x807B0A0u: goto L_807B0A0;
    case 0x807B0A2u: goto L_807B0A2;
    case 0x807B0A4u: goto L_807B0A4;
    default: goto bad;
    }
L_807B098: cyc -= 2; r0 = 0x28Au;
L_807B09A: cyc -= 2; CMP(r1, r0);
L_807B09C: cyc -= 2; if (!fz) { pc = 0x807B0ACu; goto out; }
L_807B09E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807B0A0: cyc -= 2; r14 = 0x807B0A4u;
L_807B0A2: cyc -= 2; { u32 t = r14 + 688; r14 = 0x807B0A5u; pc = t & ~1u; goto out; }
L_807B0A4: cyc -= 2; { pc = 0x807B190u; goto out; }
    pc = 0x807B0A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6460(void)
{
    REGS();
    switch (pc) {
    case 0x807B0ACu: goto L_807B0AC;
    case 0x807B0AEu: goto L_807B0AE;
    case 0x807B0B0u: goto L_807B0B0;
    case 0x807B0B2u: goto L_807B0B2;
    case 0x807B0B4u: goto L_807B0B4;
    case 0x807B0B6u: goto L_807B0B6;
    case 0x807B0B8u: goto L_807B0B8;
    case 0x807B0BAu: goto L_807B0BA;
    default: goto bad;
    }
L_807B0AC: cyc -= 2; r0 = 0x287u;
L_807B0AE: cyc -= 2; CMP(r1, r0);
L_807B0B0: cyc -= 2; if (!fz) { pc = 0x807B0C0u; goto out; }
L_807B0B2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807B0B4: cyc -= 2; ADDS(r0, r0, 0x40u);
L_807B0B6: cyc -= 2; r14 = 0x807B0BAu;
L_807B0B8: cyc -= 2; { u32 t = r14 + 666; r14 = 0x807B0BBu; pc = t & ~1u; goto out; }
L_807B0BA: cyc -= 2; { pc = 0x807B190u; goto out; }
    pc = 0x807B0BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6461(void)
{
    REGS();
    switch (pc) {
    case 0x807B0C0u: goto L_807B0C0;
    case 0x807B0C2u: goto L_807B0C2;
    case 0x807B0C4u: goto L_807B0C4;
    case 0x807B0C6u: goto L_807B0C6;
    case 0x807B0C8u: goto L_807B0C8;
    case 0x807B0CAu: goto L_807B0CA;
    case 0x807B0CCu: goto L_807B0CC;
    case 0x807B0CEu: goto L_807B0CE;
    case 0x807B0D0u: goto L_807B0D0;
    case 0x807B0D2u: goto L_807B0D2;
    case 0x807B0D4u: goto L_807B0D4;
    case 0x807B0D6u: goto L_807B0D6;
    case 0x807B0D8u: goto L_807B0D8;
    case 0x807B0DAu: goto L_807B0DA;
    case 0x807B0DCu: goto L_807B0DC;
    case 0x807B0DEu: goto L_807B0DE;
    case 0x807B0E0u: goto L_807B0E0;
    case 0x807B0E2u: goto L_807B0E2;
    case 0x807B0E4u: goto L_807B0E4;
    case 0x807B0E6u: goto L_807B0E6;
    case 0x807B0E8u: goto L_807B0E8;
    case 0x807B0EAu: goto L_807B0EA;
    case 0x807B0ECu: goto L_807B0EC;
    case 0x807B0EEu: goto L_807B0EE;
    case 0x807B0F0u: goto L_807B0F0;
    case 0x807B0F2u: goto L_807B0F2;
    case 0x807B0F4u: goto L_807B0F4;
    case 0x807B0F6u: goto L_807B0F6;
    case 0x807B0F8u: goto L_807B0F8;
    case 0x807B0FAu: goto L_807B0FA;
    case 0x807B0FCu: goto L_807B0FC;
    case 0x807B0FEu: goto L_807B0FE;
    case 0x807B100u: goto L_807B100;
    case 0x807B102u: goto L_807B102;
    case 0x807B104u: goto L_807B104;
    case 0x807B106u: goto L_807B106;
    case 0x807B108u: goto L_807B108;
    default: goto bad;
    }
L_807B0C0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807B0C2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807B0C4: cyc -= 2; r14 = 0x80000C8u;
L_807B0C6: cyc -= 2; { u32 t = r14 + 560; r14 = 0x807B0C9u; pc = t & ~1u; goto out; }
L_807B0C8: cyc -= 2; CMP(r0, 0x0u);
L_807B0CA: cyc -= 2; if (fz) { pc = 0x807B110u; goto out; }
L_807B0CC: cyc -= 2; r0 = 0x2F2u;
L_807B0CE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B0D0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B0D2: cyc -= 2; r14 = 0x807A0D6u;
L_807B0D4: cyc -= 2; { u32 t = r14 + 3170; r14 = 0x807B0D7u; pc = t & ~1u; goto out; }
L_807B0D6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807B0D8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807B0DA: cyc -= 2; r14 = 0x80000DEu;
L_807B0DC: cyc -= 2; { u32 t = r14 + 586; r14 = 0x807B0DFu; pc = t & ~1u; goto out; }
L_807B0DE: cyc -= 2; CMP(r0, 0x3u);
L_807B0E0: cyc -= 2; if (!fz) goto L_807B0EE;
L_807B0E2: cyc -= 2; r0 = 0xBDu; NZ(r0);
L_807B0E4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B0E6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807B0E8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B0EA: cyc -= 2; r14 = 0x807A0EEu;
L_807B0EC: cyc -= 2; { u32 t = r14 + 3146; r14 = 0x807B0EFu; pc = t & ~1u; goto out; }
L_807B0EE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807B0F0: cyc -= 2; ADDS(r0, r0, 0x40u);
L_807B0F2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807B0F4: cyc -= 2; r14 = 0x80000F8u;
L_807B0F6: cyc -= 2; { u32 t = r14 + 560; r14 = 0x807B0F9u; pc = t & ~1u; goto out; }
L_807B0F8: cyc -= 2; CMP(r0, 0x3u);
L_807B0FA: cyc -= 2; if (!fz) { pc = 0x807B11Cu; goto out; }
L_807B0FC: cyc -= 2; r0 = 0xBDu; NZ(r0);
L_807B0FE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B100: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B102: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B104: cyc -= 2; r14 = 0x807A108u;
L_807B106: cyc -= 2; { u32 t = r14 + 3120; r14 = 0x807B109u; pc = t & ~1u; goto out; }
L_807B108: cyc -= 2; { pc = 0x807B11Cu; goto out; }
    pc = 0x807B10Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6462(void)
{
    REGS();
    switch (pc) {
    case 0x807B110u: goto L_807B110;
    case 0x807B112u: goto L_807B112;
    case 0x807B114u: goto L_807B114;
    case 0x807B116u: goto L_807B116;
    case 0x807B118u: goto L_807B118;
    case 0x807B11Au: goto L_807B11A;
    case 0x807B11Cu: goto L_807B11C;
    case 0x807B11Eu: goto L_807B11E;
    case 0x807B120u: goto L_807B120;
    case 0x807B122u: goto L_807B122;
    case 0x807B124u: goto L_807B124;
    case 0x807B126u: goto L_807B126;
    case 0x807B128u: goto L_807B128;
    case 0x807B12Au: goto L_807B12A;
    case 0x807B12Cu: goto L_807B12C;
    case 0x807B12Eu: goto L_807B12E;
    case 0x807B130u: goto L_807B130;
    case 0x807B132u: goto L_807B132;
    case 0x807B134u: goto L_807B134;
    case 0x807B136u: goto L_807B136;
    case 0x807B138u: goto L_807B138;
    case 0x807B13Au: goto L_807B13A;
    case 0x807B13Cu: goto L_807B13C;
    case 0x807B13Eu: goto L_807B13E;
    case 0x807B140u: goto L_807B140;
    case 0x807B142u: goto L_807B142;
    case 0x807B144u: goto L_807B144;
    case 0x807B146u: goto L_807B146;
    case 0x807B148u: goto L_807B148;
    case 0x807B14Au: goto L_807B14A;
    case 0x807B14Cu: goto L_807B14C;
    case 0x807B14Eu: goto L_807B14E;
    case 0x807B150u: goto L_807B150;
    case 0x807B152u: goto L_807B152;
    case 0x807B154u: goto L_807B154;
    case 0x807B156u: goto L_807B156;
    case 0x807B158u: goto L_807B158;
    case 0x807B15Au: goto L_807B15A;
    case 0x807B15Cu: goto L_807B15C;
    case 0x807B15Eu: goto L_807B15E;
    case 0x807B160u: goto L_807B160;
    case 0x807B162u: goto L_807B162;
    case 0x807B164u: goto L_807B164;
    case 0x807B166u: goto L_807B166;
    case 0x807B168u: goto L_807B168;
    case 0x807B16Au: goto L_807B16A;
    case 0x807B16Cu: goto L_807B16C;
    case 0x807B16Eu: goto L_807B16E;
    case 0x807B170u: goto L_807B170;
    case 0x807B172u: goto L_807B172;
    case 0x807B174u: goto L_807B174;
    case 0x807B176u: goto L_807B176;
    case 0x807B178u: goto L_807B178;
    case 0x807B17Au: goto L_807B17A;
    case 0x807B17Cu: goto L_807B17C;
    case 0x807B17Eu: goto L_807B17E;
    case 0x807B180u: goto L_807B180;
    case 0x807B182u: goto L_807B182;
    case 0x807B184u: goto L_807B184;
    case 0x807B186u: goto L_807B186;
    case 0x807B188u: goto L_807B188;
    case 0x807B18Au: goto L_807B18A;
    case 0x807B18Cu: goto L_807B18C;
    case 0x807B18Eu: goto L_807B18E;
    case 0x807B190u: goto L_807B190;
    case 0x807B192u: goto L_807B192;
    default: goto bad;
    }
L_807B110: cyc -= 2; r0 = 0xBDu; NZ(r0);
L_807B112: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B114: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B116: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B118: cyc -= 2; r14 = 0x807A11Cu;
L_807B11A: cyc -= 2; { u32 t = r14 + 3100; r14 = 0x807B11Du; pc = t & ~1u; goto out; }
L_807B11C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807B11E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807B120: cyc -= 2; r14 = 0x807A124u;
L_807B122: cyc -= 2; { u32 t = r14 + 3428; r14 = 0x807B125u; pc = t & ~1u; goto out; }
L_807B124: cyc -= 2; CMP(r0, 0x0u);
L_807B126: cyc -= 2; if (fz) goto L_807B16C;
L_807B128: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807B12A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807B12C: cyc -= 2; r2 = 0x2u; NZ(r2);
L_807B12E: cyc -= 2; r14 = 0x807A132u;
L_807B130: cyc -= 2; { u32 t = r14 + 3078; r14 = 0x807B133u; pc = t & ~1u; goto out; }
L_807B132: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807B134: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807B136: cyc -= 2; r14 = 0x800013Au;
L_807B138: cyc -= 2; { u32 t = r14 + 446; r14 = 0x807B13Bu; pc = t & ~1u; goto out; }
L_807B13A: cyc -= 2; r1 = 0x2F2u;
L_807B13C: cyc -= 2; CMP(r0, r1);
L_807B13E: cyc -= 2; if (!fz) goto L_807B14C;
L_807B140: cyc -= 2; r0 = 0xBDu; NZ(r0);
L_807B142: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B144: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807B146: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B148: cyc -= 2; r14 = 0x807A14Cu;
L_807B14A: cyc -= 2; { u32 t = r14 + 3052; r14 = 0x807B14Du; pc = t & ~1u; goto out; }
L_807B14C: cyc -= 2; ADDS(r0, r5, 0x1u);
L_807B14E: cyc -= 2; r4 = 0x811B9F4u;
L_807B150: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807B152: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807B154: cyc -= 2; r14 = 0x807A158u;
L_807B156: cyc -= 2; { u32 t = r14 + 3624; r14 = 0x807B159u; pc = t & ~1u; goto out; }
L_807B158: cyc -= 2; SUBS(r0, r5, 0x1u);
L_807B15A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807B15C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807B15E: cyc -= 2; r14 = 0x807A162u;
L_807B160: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x807B163u; pc = t & ~1u; goto out; }
L_807B162: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807B164: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807B166: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807B168: cyc -= 2; r14 = 0x807A16Cu;
L_807B16A: cyc -= 2; { u32 t = r14 + 3604; r14 = 0x807B16Du; pc = t & ~1u; goto out; }
L_807B16C: cyc -= 2; ADDS(r0, r6, 0x1u);
L_807B16E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_807B170: cyc -= 2; r14 = 0x807A174u;
L_807B172: cyc -= 2; { u32 t = r14 + 3376; r14 = 0x807B175u; pc = t & ~1u; goto out; }
L_807B174: cyc -= 2; SUBS(r0, r6, 0x1u);
L_807B176: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807B178: cyc -= 2; r14 = 0x807A17Cu;
L_807B17A: cyc -= 2; { u32 t = r14 + 3368; r14 = 0x807B17Du; pc = t & ~1u; goto out; }
L_807B17C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807B17E: cyc -= 2; ADDS(r0, r0, 0x40u);
L_807B180: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807B182: cyc -= 2; r14 = 0x807A186u;
L_807B184: cyc -= 2; { u32 t = r14 + 3358; r14 = 0x807B187u; pc = t & ~1u; goto out; }
L_807B186: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807B188: cyc -= 2; SUBS(r0, r0, 0x40u);
L_807B18A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807B18C: cyc -= 2; r14 = 0x807A190u;
L_807B18E: cyc -= 2; { u32 t = r14 + 3348; r14 = 0x807B191u; pc = t & ~1u; goto out; }
L_807B190: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807B192: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B194u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6463(void)
{
    REGS();
    switch (pc) {
    case 0x807B19Cu: goto L_807B19C;
    case 0x807B19Eu: goto L_807B19E;
    case 0x807B1A0u: goto L_807B1A0;
    case 0x807B1A2u: goto L_807B1A2;
    case 0x807B1A4u: goto L_807B1A4;
    case 0x807B1A6u: goto L_807B1A6;
    case 0x807B1A8u: goto L_807B1A8;
    case 0x807B1AAu: goto L_807B1AA;
    case 0x807B1ACu: goto L_807B1AC;
    case 0x807B1AEu: goto L_807B1AE;
    case 0x807B1B0u: goto L_807B1B0;
    case 0x807B1B2u: goto L_807B1B2;
    case 0x807B1B4u: goto L_807B1B4;
    case 0x807B1B6u: goto L_807B1B6;
    case 0x807B1B8u: goto L_807B1B8;
    case 0x807B1BAu: goto L_807B1BA;
    case 0x807B1BCu: goto L_807B1BC;
    case 0x807B1BEu: goto L_807B1BE;
    case 0x807B1C0u: goto L_807B1C0;
    case 0x807B1C2u: goto L_807B1C2;
    case 0x807B1C4u: goto L_807B1C4;
    case 0x807B1C6u: goto L_807B1C6;
    case 0x807B1C8u: goto L_807B1C8;
    case 0x807B1CAu: goto L_807B1CA;
    case 0x807B1CCu: goto L_807B1CC;
    case 0x807B1CEu: goto L_807B1CE;
    case 0x807B1D0u: goto L_807B1D0;
    case 0x807B1D2u: goto L_807B1D2;
    case 0x807B1D4u: goto L_807B1D4;
    case 0x807B1D6u: goto L_807B1D6;
    case 0x807B1D8u: goto L_807B1D8;
    case 0x807B1DAu: goto L_807B1DA;
    case 0x807B1DCu: goto L_807B1DC;
    case 0x807B1DEu: goto L_807B1DE;
    case 0x807B1E0u: goto L_807B1E0;
    case 0x807B1E2u: goto L_807B1E2;
    case 0x807B1E4u: goto L_807B1E4;
    case 0x807B1E6u: goto L_807B1E6;
    case 0x807B1E8u: goto L_807B1E8;
    case 0x807B1EAu: goto L_807B1EA;
    case 0x807B1ECu: goto L_807B1EC;
    case 0x807B1EEu: goto L_807B1EE;
    case 0x807B1F0u: goto L_807B1F0;
    case 0x807B1F2u: goto L_807B1F2;
    case 0x807B1F4u: goto L_807B1F4;
    default: goto bad;
    }
L_807B19C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807B19E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807B1A0: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807B1A2: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807B1A4: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_807B1A6: cyc -= 2; { u32 v = r6; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_807B1A8: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_807B1AA: cyc -= 2; r14 = 0x80001AEu;
L_807B1AC: cyc -= 2; { u32 t = r14 + 354; r14 = 0x807B1AFu; pc = t & ~1u; goto out; }
L_807B1AE: cyc -= 2; CMP(r0, 0xDu);
L_807B1B0: cyc -= 2; if (!fz) goto L_807B1F4;
L_807B1B2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807B1B4: cyc -= 2; SUBS(r0, r0, 0x40u);
L_807B1B6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807B1B8: cyc -= 2; r14 = 0x807A1BCu;
L_807B1BA: cyc -= 2; { u32 t = r14 + 3228; r14 = 0x807B1BDu; pc = t & ~1u; goto out; }
L_807B1BC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807B1BE: cyc -= 2; ADDS(r0, r5, 0x1u);
L_807B1C0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807B1C2: cyc -= 2; r14 = 0x807A1C6u;
L_807B1C4: cyc -= 2; { u32 t = r14 + 3218; r14 = 0x807B1C7u; pc = t & ~1u; goto out; }
L_807B1C6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807B1C8: cyc -= 2; r4 |= r0; NZ(r4);
L_807B1CA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807B1CC: cyc -= 2; ADDS(r0, r0, 0x40u);
L_807B1CE: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807B1D0: cyc -= 2; r14 = 0x807A1D4u;
L_807B1D2: cyc -= 2; { u32 t = r14 + 3204; r14 = 0x807B1D5u; pc = t & ~1u; goto out; }
L_807B1D4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B1D6: cyc -= 2; r4 |= r0; NZ(r4);
L_807B1D8: cyc -= 2; SUBS(r0, r5, 0x1u);
L_807B1DA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807B1DC: cyc -= 2; r14 = 0x807A1E0u;
L_807B1DE: cyc -= 2; { u32 t = r14 + 3192; r14 = 0x807B1E1u; pc = t & ~1u; goto out; }
L_807B1E0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_807B1E2: cyc -= 2; r0 |= r4; NZ(r0);
L_807B1E4: cyc -= 2; r1 = 0x811BBAEu;
L_807B1E6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807B1E8: cyc -= 2; ADDS(r0, r0, r1);
L_807B1EA: cyc -= 2; r0 = ldr16(r0 + 0);
L_807B1EC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B1EE: cyc -= 2; ADDS(r2, r6, 0x0u);
L_807B1F0: cyc -= 2; r14 = 0x807A1F4u;
L_807B1F2: cyc -= 2; { u32 t = r14 + 2884; r14 = 0x807B1F5u; pc = t & ~1u; goto out; }
L_807B1F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B1F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6464(void)
{
    REGS();
    switch (pc) {
    case 0x807B1FCu: goto L_807B1FC;
    case 0x807B1FEu: goto L_807B1FE;
    case 0x807B200u: goto L_807B200;
    case 0x807B202u: goto L_807B202;
    case 0x807B204u: goto L_807B204;
    case 0x807B206u: goto L_807B206;
    case 0x807B208u: goto L_807B208;
    case 0x807B20Au: goto L_807B20A;
    case 0x807B20Cu: goto L_807B20C;
    case 0x807B20Eu: goto L_807B20E;
    case 0x807B210u: goto L_807B210;
    case 0x807B212u: goto L_807B212;
    case 0x807B214u: goto L_807B214;
    case 0x807B216u: goto L_807B216;
    case 0x807B218u: goto L_807B218;
    case 0x807B21Au: goto L_807B21A;
    case 0x807B21Cu: goto L_807B21C;
    case 0x807B21Eu: goto L_807B21E;
    case 0x807B220u: goto L_807B220;
    case 0x807B222u: goto L_807B222;
    case 0x807B224u: goto L_807B224;
    case 0x807B226u: goto L_807B226;
    case 0x807B228u: goto L_807B228;
    case 0x807B22Au: goto L_807B22A;
    case 0x807B22Cu: goto L_807B22C;
    case 0x807B22Eu: goto L_807B22E;
    case 0x807B230u: goto L_807B230;
    case 0x807B232u: goto L_807B232;
    case 0x807B234u: goto L_807B234;
    case 0x807B236u: goto L_807B236;
    case 0x807B238u: goto L_807B238;
    case 0x807B23Au: goto L_807B23A;
    case 0x807B23Cu: goto L_807B23C;
    case 0x807B23Eu: goto L_807B23E;
    case 0x807B240u: goto L_807B240;
    case 0x807B242u: goto L_807B242;
    default: goto bad;
    }
L_807B1FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807B1FE: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807B200: cyc -= 2; ADDS(r5, r2, 0x0u);
L_807B202: cyc -= 2; CMP(r0, 0x35u);
L_807B204: cyc -= 2; if (!fz) goto L_807B23A;
L_807B206: cyc -= 2; r0 = 0x35u; NZ(r0);
L_807B208: cyc -= 2; r14 = 0x7FFF20Cu;
L_807B20A: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x807B20Du; pc = t & ~1u; goto out; }
L_807B20C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807B20E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B210: cyc -= 2; r14 = 0x807A214u;
L_807B212: cyc -= 2; { u32 t = r14 + 3976; r14 = 0x807B215u; pc = t & ~1u; goto out; }
L_807B214: cyc -= 2; ADDS(r0, r4, 0x1u);
L_807B216: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B218: cyc -= 2; r14 = 0x807A21Cu;
L_807B21A: cyc -= 2; { u32 t = r14 + 3968; r14 = 0x807B21Du; pc = t & ~1u; goto out; }
L_807B21C: cyc -= 2; SUBS(r0, r4, 0x1u);
L_807B21E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B220: cyc -= 2; r14 = 0x807A224u;
L_807B222: cyc -= 2; { u32 t = r14 + 3960; r14 = 0x807B225u; pc = t & ~1u; goto out; }
L_807B224: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807B226: cyc -= 2; ADDS(r0, r0, 0x40u);
L_807B228: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B22A: cyc -= 2; r14 = 0x807A22Eu;
L_807B22C: cyc -= 2; { u32 t = r14 + 3950; r14 = 0x807B22Fu; pc = t & ~1u; goto out; }
L_807B22E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807B230: cyc -= 2; SUBS(r0, r0, 0x40u);
L_807B232: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B234: cyc -= 2; r14 = 0x807A238u;
L_807B236: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x807B239u; pc = t & ~1u; goto out; }
L_807B238: cyc -= 2; goto L_807B242;
L_807B23A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807B23C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807B23E: cyc -= 2; r14 = 0x807A242u;
L_807B240: cyc -= 2; { u32 t = r14 + 2806; r14 = 0x807B243u; pc = t & ~1u; goto out; }
L_807B242: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B244u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6465(void)
{
    REGS();
    switch (pc) {
    case 0x807B244u: goto L_807B244;
    case 0x807B246u: goto L_807B246;
    case 0x807B248u: goto L_807B248;
    case 0x807B24Au: goto L_807B24A;
    case 0x807B24Cu: goto L_807B24C;
    case 0x807B24Eu: goto L_807B24E;
    case 0x807B250u: goto L_807B250;
    case 0x807B252u: goto L_807B252;
    case 0x807B254u: goto L_807B254;
    case 0x807B256u: goto L_807B256;
    case 0x807B258u: goto L_807B258;
    case 0x807B25Au: goto L_807B25A;
    case 0x807B25Cu: goto L_807B25C;
    case 0x807B25Eu: goto L_807B25E;
    case 0x807B260u: goto L_807B260;
    case 0x807B262u: goto L_807B262;
    case 0x807B264u: goto L_807B264;
    case 0x807B266u: goto L_807B266;
    case 0x807B268u: goto L_807B268;
    case 0x807B26Au: goto L_807B26A;
    case 0x807B26Cu: goto L_807B26C;
    case 0x807B26Eu: goto L_807B26E;
    case 0x807B270u: goto L_807B270;
    case 0x807B272u: goto L_807B272;
    case 0x807B274u: goto L_807B274;
    case 0x807B276u: goto L_807B276;
    case 0x807B278u: goto L_807B278;
    case 0x807B27Au: goto L_807B27A;
    case 0x807B27Cu: goto L_807B27C;
    case 0x807B27Eu: goto L_807B27E;
    case 0x807B280u: goto L_807B280;
    case 0x807B282u: goto L_807B282;
    case 0x807B284u: goto L_807B284;
    case 0x807B286u: goto L_807B286;
    case 0x807B288u: goto L_807B288;
    case 0x807B28Au: goto L_807B28A;
    case 0x807B28Cu: goto L_807B28C;
    case 0x807B28Eu: goto L_807B28E;
    case 0x807B290u: goto L_807B290;
    case 0x807B292u: goto L_807B292;
    case 0x807B294u: goto L_807B294;
    case 0x807B296u: goto L_807B296;
    case 0x807B298u: goto L_807B298;
    case 0x807B29Au: goto L_807B29A;
    case 0x807B29Cu: goto L_807B29C;
    case 0x807B29Eu: goto L_807B29E;
    case 0x807B2A0u: goto L_807B2A0;
    case 0x807B2A2u: goto L_807B2A2;
    case 0x807B2A4u: goto L_807B2A4;
    case 0x807B2A6u: goto L_807B2A6;
    case 0x807B2A8u: goto L_807B2A8;
    case 0x807B2AAu: goto L_807B2AA;
    case 0x807B2ACu: goto L_807B2AC;
    case 0x807B2AEu: goto L_807B2AE;
    case 0x807B2B0u: goto L_807B2B0;
    case 0x807B2B2u: goto L_807B2B2;
    default: goto bad;
    }
L_807B244: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807B246: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807B248: cyc -= 2; r0 = 0x9Bu; NZ(r0);
L_807B24A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B24C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_807B24E: cyc -= 2; SUBS(r5, r5, 0x41u);
L_807B250: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B252: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B254: cyc -= 2; r14 = 0x807A258u;
L_807B256: cyc -= 2; { u32 t = r14 + 2784; r14 = 0x807B259u; pc = t & ~1u; goto out; }
L_807B258: cyc -= 2; r0 = 0x273u;
L_807B25A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B25C: cyc -= 2; r2 = 0x2u; NZ(r2);
L_807B25E: cyc -= 2; r14 = 0x807A262u;
L_807B260: cyc -= 2; { u32 t = r14 + 2774; r14 = 0x807B263u; pc = t & ~1u; goto out; }
L_807B262: cyc -= 2; r0 = 0x26Du;
L_807B264: cyc -= 2; ADDS(r5, r5, 0x1u);
L_807B266: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B268: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B26A: cyc -= 2; r14 = 0x807A26Eu;
L_807B26C: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x807B26Fu; pc = t & ~1u; goto out; }
L_807B26E: cyc -= 2; r0 = 0x9Du; NZ(r0);
L_807B270: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B272: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B274: cyc -= 2; r2 = 0x2u; NZ(r2);
L_807B276: cyc -= 2; r14 = 0x807A27Au;
L_807B278: cyc -= 2; { u32 t = r14 + 2750; r14 = 0x807B27Bu; pc = t & ~1u; goto out; }
L_807B27A: cyc -= 2; r0 = 0x26Eu;
L_807B27C: cyc -= 2; ADDS(r5, r5, 0x1u);
L_807B27E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B280: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B282: cyc -= 2; r14 = 0x807A286u;
L_807B284: cyc -= 2; { u32 t = r14 + 2738; r14 = 0x807B287u; pc = t & ~1u; goto out; }
L_807B286: cyc -= 2; r0 = 0x275u;
L_807B288: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B28A: cyc -= 2; r2 = 0x2u; NZ(r2);
L_807B28C: cyc -= 2; r14 = 0x807A290u;
L_807B28E: cyc -= 2; { u32 t = r14 + 2728; r14 = 0x807B291u; pc = t & ~1u; goto out; }
L_807B290: cyc -= 2; r0 = 0x26Fu;
L_807B292: cyc -= 2; SUBS(r1, r4, 0x1u);
L_807B294: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B296: cyc -= 2; r14 = 0x807A29Au;
L_807B298: cyc -= 2; { u32 t = r14 + 2718; r14 = 0x807B29Bu; pc = t & ~1u; goto out; }
L_807B29A: cyc -= 2; r0 = 0x9Cu; NZ(r0);
L_807B29C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B29E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807B2A0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B2A2: cyc -= 2; r14 = 0x807A2A6u;
L_807B2A4: cyc -= 2; { u32 t = r14 + 2706; r14 = 0x807B2A7u; pc = t & ~1u; goto out; }
L_807B2A6: cyc -= 2; r0 = 0x272u;
L_807B2A8: cyc -= 2; ADDS(r4, r4, 0x1u);
L_807B2AA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807B2AC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B2AE: cyc -= 2; r14 = 0x807A2B2u;
L_807B2B0: cyc -= 2; { u32 t = r14 + 2694; r14 = 0x807B2B3u; pc = t & ~1u; goto out; }
L_807B2B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B2B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6466(void)
{
    REGS();
    switch (pc) {
    case 0x807B2CCu: goto L_807B2CC;
    case 0x807B2CEu: goto L_807B2CE;
    case 0x807B2D0u: goto L_807B2D0;
    case 0x807B2D2u: goto L_807B2D2;
    case 0x807B2D4u: goto L_807B2D4;
    case 0x807B2D6u: goto L_807B2D6;
    case 0x807B2D8u: goto L_807B2D8;
    case 0x807B2DAu: goto L_807B2DA;
    case 0x807B2DCu: goto L_807B2DC;
    case 0x807B2DEu: goto L_807B2DE;
    case 0x807B2E0u: goto L_807B2E0;
    case 0x807B2E2u: goto L_807B2E2;
    case 0x807B2E4u: goto L_807B2E4;
    case 0x807B2E6u: goto L_807B2E6;
    case 0x807B2E8u: goto L_807B2E8;
    case 0x807B2EAu: goto L_807B2EA;
    case 0x807B2ECu: goto L_807B2EC;
    case 0x807B2EEu: goto L_807B2EE;
    case 0x807B2F0u: goto L_807B2F0;
    case 0x807B2F2u: goto L_807B2F2;
    case 0x807B2F4u: goto L_807B2F4;
    case 0x807B2F6u: goto L_807B2F6;
    case 0x807B2F8u: goto L_807B2F8;
    case 0x807B2FAu: goto L_807B2FA;
    case 0x807B2FCu: goto L_807B2FC;
    case 0x807B2FEu: goto L_807B2FE;
    case 0x807B300u: goto L_807B300;
    case 0x807B302u: goto L_807B302;
    case 0x807B304u: goto L_807B304;
    case 0x807B306u: goto L_807B306;
    case 0x807B308u: goto L_807B308;
    case 0x807B30Au: goto L_807B30A;
    case 0x807B30Cu: goto L_807B30C;
    case 0x807B30Eu: goto L_807B30E;
    case 0x807B310u: goto L_807B310;
    case 0x807B312u: goto L_807B312;
    case 0x807B314u: goto L_807B314;
    case 0x807B316u: goto L_807B316;
    case 0x807B318u: goto L_807B318;
    case 0x807B31Au: goto L_807B31A;
    case 0x807B31Cu: goto L_807B31C;
    case 0x807B31Eu: goto L_807B31E;
    case 0x807B320u: goto L_807B320;
    case 0x807B322u: goto L_807B322;
    case 0x807B324u: goto L_807B324;
    case 0x807B326u: goto L_807B326;
    case 0x807B328u: goto L_807B328;
    case 0x807B32Au: goto L_807B32A;
    case 0x807B32Cu: goto L_807B32C;
    case 0x807B32Eu: goto L_807B32E;
    case 0x807B330u: goto L_807B330;
    case 0x807B332u: goto L_807B332;
    case 0x807B334u: goto L_807B334;
    case 0x807B336u: goto L_807B336;
    case 0x807B338u: goto L_807B338;
    case 0x807B33Au: goto L_807B33A;
    default: goto bad;
    }
L_807B2CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807B2CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807B2D0: cyc -= 2; r0 = 0x9Fu; NZ(r0);
L_807B2D2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B2D4: cyc -= 2; ADDS(r5, r4, 0x0u);
L_807B2D6: cyc -= 2; SUBS(r5, r5, 0x41u);
L_807B2D8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B2DA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B2DC: cyc -= 2; r14 = 0x807A2E0u;
L_807B2DE: cyc -= 2; { u32 t = r14 + 2648; r14 = 0x807B2E1u; pc = t & ~1u; goto out; }
L_807B2E0: cyc -= 2; r0 = 0x283u;
L_807B2E2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B2E4: cyc -= 2; r2 = 0x2u; NZ(r2);
L_807B2E6: cyc -= 2; r14 = 0x807A2EAu;
L_807B2E8: cyc -= 2; { u32 t = r14 + 2638; r14 = 0x807B2EBu; pc = t & ~1u; goto out; }
L_807B2EA: cyc -= 2; r0 = 0x27Du;
L_807B2EC: cyc -= 2; ADDS(r5, r5, 0x1u);
L_807B2EE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B2F0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B2F2: cyc -= 2; r14 = 0x807A2F6u;
L_807B2F4: cyc -= 2; { u32 t = r14 + 2626; r14 = 0x807B2F7u; pc = t & ~1u; goto out; }
L_807B2F6: cyc -= 2; r0 = 0xA1u; NZ(r0);
L_807B2F8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B2FA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B2FC: cyc -= 2; r2 = 0x2u; NZ(r2);
L_807B2FE: cyc -= 2; r14 = 0x807A302u;
L_807B300: cyc -= 2; { u32 t = r14 + 2614; r14 = 0x807B303u; pc = t & ~1u; goto out; }
L_807B302: cyc -= 2; r0 = 0x27Eu;
L_807B304: cyc -= 2; ADDS(r5, r5, 0x1u);
L_807B306: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B308: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B30A: cyc -= 2; r14 = 0x807A30Eu;
L_807B30C: cyc -= 2; { u32 t = r14 + 2602; r14 = 0x807B30Fu; pc = t & ~1u; goto out; }
L_807B30E: cyc -= 2; r0 = 0x285u;
L_807B310: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B312: cyc -= 2; r2 = 0x2u; NZ(r2);
L_807B314: cyc -= 2; r14 = 0x807A318u;
L_807B316: cyc -= 2; { u32 t = r14 + 2592; r14 = 0x807B319u; pc = t & ~1u; goto out; }
L_807B318: cyc -= 2; r0 = 0x27Fu;
L_807B31A: cyc -= 2; SUBS(r1, r4, 0x1u);
L_807B31C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B31E: cyc -= 2; r14 = 0x807A322u;
L_807B320: cyc -= 2; { u32 t = r14 + 2582; r14 = 0x807B323u; pc = t & ~1u; goto out; }
L_807B322: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_807B324: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B326: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807B328: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B32A: cyc -= 2; r14 = 0x807A32Eu;
L_807B32C: cyc -= 2; { u32 t = r14 + 2570; r14 = 0x807B32Fu; pc = t & ~1u; goto out; }
L_807B32E: cyc -= 2; r0 = 0x282u;
L_807B330: cyc -= 2; ADDS(r4, r4, 0x1u);
L_807B332: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807B334: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B336: cyc -= 2; r14 = 0x807A33Au;
L_807B338: cyc -= 2; { u32 t = r14 + 2558; r14 = 0x807B33Bu; pc = t & ~1u; goto out; }
L_807B33A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B33Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6467(void)
{
    REGS();
    switch (pc) {
    case 0x807B354u: goto L_807B354;
    case 0x807B356u: goto L_807B356;
    case 0x807B358u: goto L_807B358;
    case 0x807B35Au: goto L_807B35A;
    case 0x807B35Cu: goto L_807B35C;
    case 0x807B35Eu: goto L_807B35E;
    case 0x807B360u: goto L_807B360;
    case 0x807B362u: goto L_807B362;
    case 0x807B364u: goto L_807B364;
    case 0x807B366u: goto L_807B366;
    case 0x807B368u: goto L_807B368;
    case 0x807B36Au: goto L_807B36A;
    case 0x807B36Cu: goto L_807B36C;
    case 0x807B36Eu: goto L_807B36E;
    case 0x807B370u: goto L_807B370;
    case 0x807B372u: goto L_807B372;
    case 0x807B374u: goto L_807B374;
    case 0x807B376u: goto L_807B376;
    case 0x807B378u: goto L_807B378;
    case 0x807B37Au: goto L_807B37A;
    case 0x807B37Cu: goto L_807B37C;
    case 0x807B37Eu: goto L_807B37E;
    case 0x807B380u: goto L_807B380;
    case 0x807B382u: goto L_807B382;
    case 0x807B384u: goto L_807B384;
    case 0x807B386u: goto L_807B386;
    case 0x807B388u: goto L_807B388;
    case 0x807B38Au: goto L_807B38A;
    case 0x807B38Cu: goto L_807B38C;
    case 0x807B38Eu: goto L_807B38E;
    case 0x807B390u: goto L_807B390;
    case 0x807B392u: goto L_807B392;
    case 0x807B394u: goto L_807B394;
    case 0x807B396u: goto L_807B396;
    case 0x807B398u: goto L_807B398;
    case 0x807B39Au: goto L_807B39A;
    case 0x807B39Cu: goto L_807B39C;
    case 0x807B39Eu: goto L_807B39E;
    case 0x807B3A0u: goto L_807B3A0;
    case 0x807B3A2u: goto L_807B3A2;
    case 0x807B3A4u: goto L_807B3A4;
    case 0x807B3A6u: goto L_807B3A6;
    case 0x807B3A8u: goto L_807B3A8;
    case 0x807B3AAu: goto L_807B3AA;
    case 0x807B3ACu: goto L_807B3AC;
    case 0x807B3AEu: goto L_807B3AE;
    case 0x807B3B0u: goto L_807B3B0;
    case 0x807B3B2u: goto L_807B3B2;
    case 0x807B3B4u: goto L_807B3B4;
    case 0x807B3B6u: goto L_807B3B6;
    case 0x807B3B8u: goto L_807B3B8;
    case 0x807B3BAu: goto L_807B3BA;
    case 0x807B3BCu: goto L_807B3BC;
    case 0x807B3BEu: goto L_807B3BE;
    case 0x807B3C0u: goto L_807B3C0;
    case 0x807B3C2u: goto L_807B3C2;
    default: goto bad;
    }
L_807B354: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807B356: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807B358: cyc -= 2; r0 = 0xA3u; NZ(r0);
L_807B35A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B35C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_807B35E: cyc -= 2; SUBS(r5, r5, 0x41u);
L_807B360: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B362: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B364: cyc -= 2; r14 = 0x807A368u;
L_807B366: cyc -= 2; { u32 t = r14 + 2512; r14 = 0x807B369u; pc = t & ~1u; goto out; }
L_807B368: cyc -= 2; r0 = 0x293u;
L_807B36A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B36C: cyc -= 2; r2 = 0x2u; NZ(r2);
L_807B36E: cyc -= 2; r14 = 0x807A372u;
L_807B370: cyc -= 2; { u32 t = r14 + 2502; r14 = 0x807B373u; pc = t & ~1u; goto out; }
L_807B372: cyc -= 2; r0 = 0x28Du;
L_807B374: cyc -= 2; ADDS(r5, r5, 0x1u);
L_807B376: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B378: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B37A: cyc -= 2; r14 = 0x807A37Eu;
L_807B37C: cyc -= 2; { u32 t = r14 + 2490; r14 = 0x807B37Fu; pc = t & ~1u; goto out; }
L_807B37E: cyc -= 2; r0 = 0xA5u; NZ(r0);
L_807B380: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B382: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B384: cyc -= 2; r2 = 0x2u; NZ(r2);
L_807B386: cyc -= 2; r14 = 0x807A38Au;
L_807B388: cyc -= 2; { u32 t = r14 + 2478; r14 = 0x807B38Bu; pc = t & ~1u; goto out; }
L_807B38A: cyc -= 2; r0 = 0x28Eu;
L_807B38C: cyc -= 2; ADDS(r5, r5, 0x1u);
L_807B38E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B390: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B392: cyc -= 2; r14 = 0x807A396u;
L_807B394: cyc -= 2; { u32 t = r14 + 2466; r14 = 0x807B397u; pc = t & ~1u; goto out; }
L_807B396: cyc -= 2; r0 = 0x295u;
L_807B398: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807B39A: cyc -= 2; r2 = 0x2u; NZ(r2);
L_807B39C: cyc -= 2; r14 = 0x807A3A0u;
L_807B39E: cyc -= 2; { u32 t = r14 + 2456; r14 = 0x807B3A1u; pc = t & ~1u; goto out; }
L_807B3A0: cyc -= 2; r0 = 0x28Fu;
L_807B3A2: cyc -= 2; SUBS(r1, r4, 0x1u);
L_807B3A4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B3A6: cyc -= 2; r14 = 0x807A3AAu;
L_807B3A8: cyc -= 2; { u32 t = r14 + 2446; r14 = 0x807B3ABu; pc = t & ~1u; goto out; }
L_807B3AA: cyc -= 2; r0 = 0xA4u; NZ(r0);
L_807B3AC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B3AE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807B3B0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B3B2: cyc -= 2; r14 = 0x807A3B6u;
L_807B3B4: cyc -= 2; { u32 t = r14 + 2434; r14 = 0x807B3B7u; pc = t & ~1u; goto out; }
L_807B3B6: cyc -= 2; r0 = 0x292u;
L_807B3B8: cyc -= 2; ADDS(r4, r4, 0x1u);
L_807B3BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807B3BC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B3BE: cyc -= 2; r14 = 0x807A3C2u;
L_807B3C0: cyc -= 2; { u32 t = r14 + 2422; r14 = 0x807B3C3u; pc = t & ~1u; goto out; }
L_807B3C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B3C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6468(void)
{
    REGS();
    switch (pc) {
    case 0x807B3DCu: goto L_807B3DC;
    case 0x807B3DEu: goto L_807B3DE;
    case 0x807B3E0u: goto L_807B3E0;
    case 0x807B3E2u: goto L_807B3E2;
    case 0x807B3E4u: goto L_807B3E4;
    case 0x807B3E6u: goto L_807B3E6;
    case 0x807B3E8u: goto L_807B3E8;
    case 0x807B3EAu: goto L_807B3EA;
    case 0x807B3ECu: goto L_807B3EC;
    case 0x807B3EEu: goto L_807B3EE;
    case 0x807B3F0u: goto L_807B3F0;
    case 0x807B3F2u: goto L_807B3F2;
    case 0x807B3F4u: goto L_807B3F4;
    case 0x807B3F6u: goto L_807B3F6;
    case 0x807B3F8u: goto L_807B3F8;
    case 0x807B3FAu: goto L_807B3FA;
    case 0x807B3FCu: goto L_807B3FC;
    case 0x807B3FEu: goto L_807B3FE;
    case 0x807B400u: goto L_807B400;
    case 0x807B402u: goto L_807B402;
    case 0x807B404u: goto L_807B404;
    case 0x807B406u: goto L_807B406;
    case 0x807B408u: goto L_807B408;
    case 0x807B40Au: goto L_807B40A;
    case 0x807B40Cu: goto L_807B40C;
    case 0x807B40Eu: goto L_807B40E;
    case 0x807B410u: goto L_807B410;
    case 0x807B412u: goto L_807B412;
    case 0x807B414u: goto L_807B414;
    case 0x807B416u: goto L_807B416;
    case 0x807B418u: goto L_807B418;
    case 0x807B41Au: goto L_807B41A;
    case 0x807B41Cu: goto L_807B41C;
    case 0x807B41Eu: goto L_807B41E;
    case 0x807B420u: goto L_807B420;
    case 0x807B422u: goto L_807B422;
    case 0x807B424u: goto L_807B424;
    case 0x807B426u: goto L_807B426;
    case 0x807B428u: goto L_807B428;
    case 0x807B42Au: goto L_807B42A;
    case 0x807B42Cu: goto L_807B42C;
    case 0x807B42Eu: goto L_807B42E;
    case 0x807B430u: goto L_807B430;
    case 0x807B432u: goto L_807B432;
    case 0x807B434u: goto L_807B434;
    case 0x807B436u: goto L_807B436;
    case 0x807B438u: goto L_807B438;
    case 0x807B43Au: goto L_807B43A;
    case 0x807B43Cu: goto L_807B43C;
    case 0x807B43Eu: goto L_807B43E;
    case 0x807B440u: goto L_807B440;
    case 0x807B442u: goto L_807B442;
    case 0x807B444u: goto L_807B444;
    case 0x807B446u: goto L_807B446;
    default: goto bad;
    }
L_807B3DC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807B3DE: cyc -= 2; ADDS(r7, r0, 0x0u);
L_807B3E0: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807B3E2: cyc -= 2; ADDS(r6, r2, 0x0u);
L_807B3E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807B3E6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807B3E8: cyc -= 2; r14 = 0x801A3ECu;
L_807B3EA: cyc -= 2; { u32 t = r14 + 3020; r14 = 0x807B3EDu; pc = t & ~1u; goto out; }
L_807B3EC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807B3EE: cyc -= 2; r14 = 0x807F3F2u;
L_807B3F0: cyc -= 2; { u32 t = r14 + 3898; r14 = 0x807B3F3u; pc = t & ~1u; goto out; }
L_807B3F2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807B3F4: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807B3F6: cyc -= 2; ADDS(r0, r5, 0x4u);
L_807B3F8: cyc -= 2; ADDS(r0, r0, r1);
L_807B3FA: cyc -= 2; w16(r0 + 0, r7);
L_807B3FC: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807B3FE: cyc -= 2; r2 = 0x5004u;
L_807B400: cyc -= 2; ADDS(r0, r5, r2);
L_807B402: cyc -= 2; ADDS(r0, r0, r1);
L_807B404: cyc -= 2; r2 = ldr16(r0 + 0);
L_807B406: cyc -= 2; r0 = 0x2004u;
L_807B408: cyc -= 2; ADDS(r1, r5, r0);
L_807B40A: cyc -= 2; ADDS(r1, r1, r4);
L_807B40C: cyc -= 2; r0 = 0x80B35A8u;
L_807B40E: cyc -= 2; ADDS(r0, r2, r0);
L_807B410: cyc -= 2; r0 = rd8(r0 + 0);
L_807B412: cyc -= 2; w8(r1 + 0, r0);
L_807B414: cyc -= 2; r0 = 0xB004u;
L_807B416: cyc -= 2; ADDS(r1, r5, r0);
L_807B418: cyc -= 2; ADDS(r1, r1, r4);
L_807B41A: cyc -= 2; r0 = 0x80B2EC8u;
L_807B41C: cyc -= 2; ADDS(r2, r2, r0);
L_807B41E: cyc -= 2; r0 = rd8(r2 + 0);
L_807B420: cyc -= 2; w8(r1 + 0, r0);
L_807B422: cyc -= 2; r0 = 0x3000BF0u;
L_807B424: cyc -= 2; r1 = rd8(r0 + 15);
L_807B426: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807B428: cyc -= 2; r0 &= r1; NZ(r0);
L_807B42A: cyc -= 2; CMP(r0, 0x0u);
L_807B42C: cyc -= 2; if (!fz) { pc = 0x807B49Cu; goto out; }
L_807B42E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_807B430: cyc -= 2; r1 &= r4; NZ(r1);
L_807B432: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807B434: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_807B436: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_807B438: cyc -= 2; r0 &= r4; NZ(r0);
L_807B43A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B43C: cyc -= 2; ADDS(r1, r1, r0);
L_807B43E: cyc -= 2; CMP(r6, 0x2u);
L_807B440: cyc -= 2; if (fz) { pc = 0x807B464u; goto out; }
L_807B442: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807B444: cyc -= 2; r0 = 0x2019EE0u;
L_807B446: cyc -= 2; { pc = 0x807B468u; goto out; }
    pc = 0x807B448u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6469(void)
{
    REGS();
    switch (pc) {
    case 0x807B464u: goto L_807B464;
    case 0x807B466u: goto L_807B466;
    case 0x807B468u: goto L_807B468;
    case 0x807B46Au: goto L_807B46A;
    case 0x807B46Cu: goto L_807B46C;
    case 0x807B46Eu: goto L_807B46E;
    case 0x807B470u: goto L_807B470;
    case 0x807B472u: goto L_807B472;
    case 0x807B474u: goto L_807B474;
    case 0x807B476u: goto L_807B476;
    case 0x807B478u: goto L_807B478;
    case 0x807B47Au: goto L_807B47A;
    case 0x807B47Cu: goto L_807B47C;
    case 0x807B47Eu: goto L_807B47E;
    case 0x807B480u: goto L_807B480;
    case 0x807B482u: goto L_807B482;
    case 0x807B484u: goto L_807B484;
    case 0x807B486u: goto L_807B486;
    case 0x807B488u: goto L_807B488;
    case 0x807B48Au: goto L_807B48A;
    case 0x807B48Cu: goto L_807B48C;
    case 0x807B48Eu: goto L_807B48E;
    case 0x807B490u: goto L_807B490;
    case 0x807B492u: goto L_807B492;
    case 0x807B494u: goto L_807B494;
    case 0x807B496u: goto L_807B496;
    case 0x807B498u: goto L_807B498;
    case 0x807B49Au: goto L_807B49A;
    case 0x807B49Cu: goto L_807B49C;
    default: goto bad;
    }
L_807B464: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807B466: cyc -= 2; r0 = 0x2002F00u;
L_807B468: cyc -= 2; ADDS(r3, r1, r0);
L_807B46A: cyc -= 2; { u32 v = r7; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_807B46C: cyc -= 2; r1 = 0x7004u;
L_807B46E: cyc -= 2; ADDS(r0, r0, r1);
L_807B470: cyc -= 2; ADDS(r0, r5, r0);
L_807B472: cyc -= 2; r1 = ldr16(r0 + 0);
L_807B474: cyc -= 2; w16(r3 + 0, r1);
L_807B476: cyc -= 2; r1 = ldr16(r0 + 2);
L_807B478: cyc -= 2; w16(r3 + 2, r1);
L_807B47A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807B47C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807B47E: cyc -= 2; ADDS(r2, r3, r1);
L_807B480: cyc -= 2; r1 = ldr16(r0 + 4);
L_807B482: cyc -= 2; w16(r2 + 0, r1);
L_807B484: cyc -= 2; r2 = 0x81u; NZ(r2);
L_807B486: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_807B488: cyc -= 2; ADDS(r1, r3, r2);
L_807B48A: cyc -= 2; r0 = ldr16(r0 + 6);
L_807B48C: cyc -= 2; w16(r1 + 0, r0);
L_807B48E: cyc -= 2; r0 = 0x3000BF0u;
L_807B490: cyc -= 2; r0 = ldr16(r0 + 0);
L_807B492: cyc -= 2; CMP(r0, 0x1u);
L_807B494: cyc -= 2; if (fz) goto L_807B49C;
L_807B496: cyc -= 2; r1 = 0x2000070u;
L_807B498: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807B49A: cyc -= 2; w8(r1 + 0, r0);
L_807B49C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B49Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6470(void)
{
    REGS();
    switch (pc) {
    case 0x807B4B0u: goto L_807B4B0;
    case 0x807B4B2u: goto L_807B4B2;
    case 0x807B4B4u: goto L_807B4B4;
    case 0x807B4B6u: goto L_807B4B6;
    case 0x807B4B8u: goto L_807B4B8;
    case 0x807B4BAu: goto L_807B4BA;
    case 0x807B4BCu: goto L_807B4BC;
    case 0x807B4BEu: goto L_807B4BE;
    case 0x807B4C0u: goto L_807B4C0;
    case 0x807B4C2u: goto L_807B4C2;
    case 0x807B4C4u: goto L_807B4C4;
    case 0x807B4C6u: goto L_807B4C6;
    case 0x807B4C8u: goto L_807B4C8;
    case 0x807B4CAu: goto L_807B4CA;
    case 0x807B4CCu: goto L_807B4CC;
    case 0x807B4CEu: goto L_807B4CE;
    case 0x807B4D0u: goto L_807B4D0;
    case 0x807B4D2u: goto L_807B4D2;
    case 0x807B4D4u: goto L_807B4D4;
    case 0x807B4D6u: goto L_807B4D6;
    case 0x807B4D8u: goto L_807B4D8;
    case 0x807B4DAu: goto L_807B4DA;
    case 0x807B4DCu: goto L_807B4DC;
    case 0x807B4DEu: goto L_807B4DE;
    case 0x807B4E0u: goto L_807B4E0;
    case 0x807B4E2u: goto L_807B4E2;
    case 0x807B4E4u: goto L_807B4E4;
    case 0x807B4E6u: goto L_807B4E6;
    case 0x807B4E8u: goto L_807B4E8;
    case 0x807B4EAu: goto L_807B4EA;
    case 0x807B4ECu: goto L_807B4EC;
    case 0x807B4EEu: goto L_807B4EE;
    case 0x807B4F0u: goto L_807B4F0;
    case 0x807B4F2u: goto L_807B4F2;
    case 0x807B4F4u: goto L_807B4F4;
    case 0x807B4F6u: goto L_807B4F6;
    case 0x807B4F8u: goto L_807B4F8;
    case 0x807B4FAu: goto L_807B4FA;
    case 0x807B4FCu: goto L_807B4FC;
    case 0x807B4FEu: goto L_807B4FE;
    case 0x807B500u: goto L_807B500;
    case 0x807B502u: goto L_807B502;
    case 0x807B504u: goto L_807B504;
    case 0x807B506u: goto L_807B506;
    case 0x807B508u: goto L_807B508;
    case 0x807B50Au: goto L_807B50A;
    case 0x807B50Cu: goto L_807B50C;
    case 0x807B50Eu: goto L_807B50E;
    case 0x807B510u: goto L_807B510;
    case 0x807B512u: goto L_807B512;
    case 0x807B514u: goto L_807B514;
    case 0x807B516u: goto L_807B516;
    case 0x807B518u: goto L_807B518;
    case 0x807B51Au: goto L_807B51A;
    case 0x807B51Cu: goto L_807B51C;
    default: goto bad;
    }
L_807B4B0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807B4B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807B4B4: cyc -= 2; ADDS(r7, r1, 0x0u);
L_807B4B6: cyc -= 2; r14 = 0x801A4BAu;
L_807B4B8: cyc -= 2; { u32 t = r14 + 2814; r14 = 0x807B4BBu; pc = t & ~1u; goto out; }
L_807B4BA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_807B4BC: cyc -= 2; r14 = 0x807F4C0u;
L_807B4BE: cyc -= 2; { u32 t = r14 + 3692; r14 = 0x807B4C1u; pc = t & ~1u; goto out; }
L_807B4C0: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807B4C2: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_807B4C4: cyc -= 2; ADDS(r1, r5, 0x4u);
L_807B4C6: cyc -= 2; ADDS(r1, r1, r2);
L_807B4C8: cyc -= 2; r3 = 0x3004u;
L_807B4CA: cyc -= 2; ADDS(r0, r5, r3);
L_807B4CC: cyc -= 2; ADDS(r0, r0, r2);
L_807B4CE: cyc -= 2; r6 = ldr16(r0 + 0);
L_807B4D0: cyc -= 2; w16(r1 + 0, r6);
L_807B4D2: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807B4D4: cyc -= 2; r2 = 0x5004u;
L_807B4D6: cyc -= 2; ADDS(r0, r5, r2);
L_807B4D8: cyc -= 2; ADDS(r0, r0, r1);
L_807B4DA: cyc -= 2; r2 = ldr16(r0 + 0);
L_807B4DC: cyc -= 2; r3 = 0x2004u;
L_807B4DE: cyc -= 2; ADDS(r1, r5, r3);
L_807B4E0: cyc -= 2; ADDS(r1, r1, r4);
L_807B4E2: cyc -= 2; r0 = 0x80B35A8u;
L_807B4E4: cyc -= 2; ADDS(r0, r2, r0);
L_807B4E6: cyc -= 2; r0 = rd8(r0 + 0);
L_807B4E8: cyc -= 2; w8(r1 + 0, r0);
L_807B4EA: cyc -= 2; r0 = 0xB004u;
L_807B4EC: cyc -= 2; ADDS(r1, r5, r0);
L_807B4EE: cyc -= 2; ADDS(r1, r1, r4);
L_807B4F0: cyc -= 2; r0 = 0x80B2EC8u;
L_807B4F2: cyc -= 2; ADDS(r2, r2, r0);
L_807B4F4: cyc -= 2; r0 = rd8(r2 + 0);
L_807B4F6: cyc -= 2; w8(r1 + 0, r0);
L_807B4F8: cyc -= 2; r0 = 0x3000BF0u;
L_807B4FA: cyc -= 2; r1 = rd8(r0 + 15);
L_807B4FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807B4FE: cyc -= 2; r0 &= r1; NZ(r0);
L_807B500: cyc -= 2; CMP(r0, 0x0u);
L_807B502: cyc -= 2; if (!fz) { pc = 0x807B578u; goto out; }
L_807B504: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_807B506: cyc -= 2; r1 &= r4; NZ(r1);
L_807B508: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807B50A: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_807B50C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_807B50E: cyc -= 2; r0 &= r4; NZ(r0);
L_807B510: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B512: cyc -= 2; ADDS(r1, r1, r0);
L_807B514: cyc -= 2; CMP(r7, 0x2u);
L_807B516: cyc -= 2; if (fz) { pc = 0x807B540u; goto out; }
L_807B518: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807B51A: cyc -= 2; r0 = 0x2019EE0u;
L_807B51C: cyc -= 2; { pc = 0x807B544u; goto out; }
    pc = 0x807B51Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6471(void)
{
    REGS();
    switch (pc) {
    case 0x807B540u: goto L_807B540;
    case 0x807B542u: goto L_807B542;
    case 0x807B544u: goto L_807B544;
    case 0x807B546u: goto L_807B546;
    case 0x807B548u: goto L_807B548;
    case 0x807B54Au: goto L_807B54A;
    case 0x807B54Cu: goto L_807B54C;
    case 0x807B54Eu: goto L_807B54E;
    case 0x807B550u: goto L_807B550;
    case 0x807B552u: goto L_807B552;
    case 0x807B554u: goto L_807B554;
    case 0x807B556u: goto L_807B556;
    case 0x807B558u: goto L_807B558;
    case 0x807B55Au: goto L_807B55A;
    case 0x807B55Cu: goto L_807B55C;
    case 0x807B55Eu: goto L_807B55E;
    case 0x807B560u: goto L_807B560;
    case 0x807B562u: goto L_807B562;
    case 0x807B564u: goto L_807B564;
    case 0x807B566u: goto L_807B566;
    case 0x807B568u: goto L_807B568;
    case 0x807B56Au: goto L_807B56A;
    case 0x807B56Cu: goto L_807B56C;
    case 0x807B56Eu: goto L_807B56E;
    case 0x807B570u: goto L_807B570;
    case 0x807B572u: goto L_807B572;
    case 0x807B574u: goto L_807B574;
    case 0x807B576u: goto L_807B576;
    case 0x807B578u: goto L_807B578;
    default: goto bad;
    }
L_807B540: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807B542: cyc -= 2; r0 = 0x2002F00u;
L_807B544: cyc -= 2; ADDS(r3, r1, r0);
L_807B546: cyc -= 2; { u32 v = r6; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_807B548: cyc -= 2; r1 = 0x7004u;
L_807B54A: cyc -= 2; ADDS(r0, r0, r1);
L_807B54C: cyc -= 2; ADDS(r0, r5, r0);
L_807B54E: cyc -= 2; r1 = ldr16(r0 + 0);
L_807B550: cyc -= 2; w16(r3 + 0, r1);
L_807B552: cyc -= 2; r1 = ldr16(r0 + 2);
L_807B554: cyc -= 2; w16(r3 + 2, r1);
L_807B556: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807B558: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807B55A: cyc -= 2; ADDS(r2, r3, r1);
L_807B55C: cyc -= 2; r1 = ldr16(r0 + 4);
L_807B55E: cyc -= 2; w16(r2 + 0, r1);
L_807B560: cyc -= 2; r2 = 0x81u; NZ(r2);
L_807B562: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_807B564: cyc -= 2; ADDS(r1, r3, r2);
L_807B566: cyc -= 2; r0 = ldr16(r0 + 6);
L_807B568: cyc -= 2; w16(r1 + 0, r0);
L_807B56A: cyc -= 2; r0 = 0x3000BF0u;
L_807B56C: cyc -= 2; r0 = ldr16(r0 + 0);
L_807B56E: cyc -= 2; CMP(r0, 0x1u);
L_807B570: cyc -= 2; if (fz) goto L_807B578;
L_807B572: cyc -= 2; r1 = 0x2000070u;
L_807B574: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807B576: cyc -= 2; w8(r1 + 0, r0);
L_807B578: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B57Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6472(void)
{
    REGS();
    switch (pc) {
    case 0x807B58Cu: goto L_807B58C;
    case 0x807B58Eu: goto L_807B58E;
    case 0x807B590u: goto L_807B590;
    case 0x807B592u: goto L_807B592;
    case 0x807B594u: goto L_807B594;
    case 0x807B596u: goto L_807B596;
    case 0x807B598u: goto L_807B598;
    case 0x807B59Au: goto L_807B59A;
    case 0x807B59Cu: goto L_807B59C;
    case 0x807B59Eu: goto L_807B59E;
    case 0x807B5A0u: goto L_807B5A0;
    case 0x807B5A2u: goto L_807B5A2;
    case 0x807B5A4u: goto L_807B5A4;
    case 0x807B5A6u: goto L_807B5A6;
    case 0x807B5A8u: goto L_807B5A8;
    case 0x807B5AAu: goto L_807B5AA;
    case 0x807B5ACu: goto L_807B5AC;
    case 0x807B5AEu: goto L_807B5AE;
    case 0x807B5B0u: goto L_807B5B0;
    case 0x807B5B2u: goto L_807B5B2;
    case 0x807B5B4u: goto L_807B5B4;
    case 0x807B5B6u: goto L_807B5B6;
    case 0x807B5B8u: goto L_807B5B8;
    case 0x807B5BAu: goto L_807B5BA;
    default: goto bad;
    }
L_807B58C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807B58E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807B590: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807B592: cyc -= 2; ADDS(r5, r2, 0x0u);
L_807B594: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807B596: cyc -= 2; r0 = ldrsh(r4 + r1);
L_807B598: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807B59A: cyc -= 2; SUBS(r1, 0u, r1);
L_807B59C: cyc -= 2; CMP(r0, r1);
L_807B59E: cyc -= 2; if (fz) goto L_807B5BA;
L_807B5A0: cyc -= 2; ADDS(r7, r1, 0x0u);
L_807B5A2: cyc -= 2; r0 = ldr16(r4 + 0);
L_807B5A4: cyc -= 2; r2 = 0x2u; NZ(r2);
L_807B5A6: cyc -= 2; r1 = ldrsh(r4 + r2);
L_807B5A8: cyc -= 2; ADDS(r1, r6, r1);
L_807B5AA: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807B5AC: cyc -= 2; r14 = 0x807A5B0u;
L_807B5AE: cyc -= 2; { u32 t = r14 + 1928; r14 = 0x807B5B1u; pc = t & ~1u; goto out; }
L_807B5B0: cyc -= 2; ADDS(r4, r4, 0x4u);
L_807B5B2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807B5B4: cyc -= 2; r0 = ldrsh(r4 + r1);
L_807B5B6: cyc -= 2; CMP(r0, r7);
L_807B5B8: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807B5A2u; goto out; } goto L_807B5A2; }
L_807B5BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B5BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6473(void)
{
    REGS();
    switch (pc) {
    case 0x807B5BCu: goto L_807B5BC;
    case 0x807B5BEu: goto L_807B5BE;
    case 0x807B5C0u: goto L_807B5C0;
    case 0x807B5C2u: goto L_807B5C2;
    case 0x807B5C4u: goto L_807B5C4;
    case 0x807B5C6u: goto L_807B5C6;
    case 0x807B5C8u: goto L_807B5C8;
    case 0x807B5CAu: goto L_807B5CA;
    case 0x807B5CCu: goto L_807B5CC;
    case 0x807B5CEu: goto L_807B5CE;
    case 0x807B5D0u: goto L_807B5D0;
    case 0x807B5D2u: goto L_807B5D2;
    case 0x807B5D4u: goto L_807B5D4;
    case 0x807B5D6u: goto L_807B5D6;
    case 0x807B5D8u: goto L_807B5D8;
    case 0x807B5DAu: goto L_807B5DA;
    case 0x807B5DCu: goto L_807B5DC;
    case 0x807B5DEu: goto L_807B5DE;
    case 0x807B5E0u: goto L_807B5E0;
    case 0x807B5E2u: goto L_807B5E2;
    case 0x807B5E4u: goto L_807B5E4;
    case 0x807B5E6u: goto L_807B5E6;
    case 0x807B5E8u: goto L_807B5E8;
    case 0x807B5EAu: goto L_807B5EA;
    case 0x807B5ECu: goto L_807B5EC;
    case 0x807B5EEu: goto L_807B5EE;
    case 0x807B5F0u: goto L_807B5F0;
    case 0x807B5F2u: goto L_807B5F2;
    case 0x807B5F4u: goto L_807B5F4;
    case 0x807B5F6u: goto L_807B5F6;
    case 0x807B5F8u: goto L_807B5F8;
    case 0x807B5FAu: goto L_807B5FA;
    case 0x807B5FCu: goto L_807B5FC;
    case 0x807B5FEu: goto L_807B5FE;
    case 0x807B600u: goto L_807B600;
    default: goto bad;
    }
L_807B5BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807B5BE: cyc -= 2; r7 = r10;
L_807B5C0: cyc -= 2; r6 = r9;
L_807B5C2: cyc -= 2; r5 = r8_;
L_807B5C4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_807B5C6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807B5C8: cyc -= 2; r10 = r1;
L_807B5CA: cyc -= 2; r8_ = r2;
L_807B5CC: cyc -= 2; r9 = r3;
L_807B5CE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807B5D0: cyc -= 2; CMP(r0, r9);
L_807B5D2: cyc -= 2; if (fc) goto L_807B5F8;
L_807B5D4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807B5D6: cyc -= 2; ADDS(r7, r5, 0x0u);
L_807B5D8: cyc -= 2; ADDS(r7, r7, 0x40u);
L_807B5DA: cyc -= 2; ADDS(r6, r0, 0x1u);
L_807B5DC: cyc -= 2; CMP(r4, r8_);
L_807B5DE: cyc -= 2; if (fc) goto L_807B5F0;
L_807B5E0: cyc -= 2; ADDS(r1, r5, r4);
L_807B5E2: cyc -= 2; r0 = 0x4072u;
L_807B5E4: cyc -= 2; r2 = r10;
L_807B5E6: cyc -= 2; r14 = 0x7FFF5EAu;
L_807B5E8: cyc -= 2; { u32 t = r14 + 3004; r14 = 0x807B5EBu; pc = t & ~1u; goto out; }
L_807B5EA: cyc -= 2; ADDS(r4, r4, 0x1u);
L_807B5EC: cyc -= 2; CMP(r4, r8_);
L_807B5EE: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807B5E0u; goto out; } goto L_807B5E0; }
L_807B5F0: cyc -= 2; ADDS(r5, r7, 0x0u);
L_807B5F2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807B5F4: cyc -= 2; CMP(r0, r9);
L_807B5F6: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807B5D4u; goto out; } goto L_807B5D4; }
L_807B5F8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_807B5FA: cyc -= 2; r8_ = r3;
L_807B5FC: cyc -= 2; r9 = r4;
L_807B5FE: cyc -= 2; r10 = r5;
L_807B600: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B602u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6474(void)
{
    REGS();
    switch (pc) {
    case 0x807B608u: goto L_807B608;
    case 0x807B60Au: goto L_807B60A;
    case 0x807B60Cu: goto L_807B60C;
    case 0x807B60Eu: goto L_807B60E;
    case 0x807B610u: goto L_807B610;
    case 0x807B612u: goto L_807B612;
    case 0x807B614u: goto L_807B614;
    case 0x807B616u: goto L_807B616;
    case 0x807B618u: goto L_807B618;
    case 0x807B61Au: goto L_807B61A;
    case 0x807B61Cu: goto L_807B61C;
    case 0x807B61Eu: goto L_807B61E;
    case 0x807B620u: goto L_807B620;
    case 0x807B622u: goto L_807B622;
    case 0x807B624u: goto L_807B624;
    case 0x807B626u: goto L_807B626;
    case 0x807B628u: goto L_807B628;
    case 0x807B62Au: goto L_807B62A;
    case 0x807B62Cu: goto L_807B62C;
    case 0x807B62Eu: goto L_807B62E;
    case 0x807B630u: goto L_807B630;
    case 0x807B632u: goto L_807B632;
    case 0x807B634u: goto L_807B634;
    case 0x807B636u: goto L_807B636;
    case 0x807B638u: goto L_807B638;
    case 0x807B63Au: goto L_807B63A;
    case 0x807B63Cu: goto L_807B63C;
    case 0x807B63Eu: goto L_807B63E;
    case 0x807B640u: goto L_807B640;
    case 0x807B642u: goto L_807B642;
    case 0x807B644u: goto L_807B644;
    case 0x807B646u: goto L_807B646;
    case 0x807B648u: goto L_807B648;
    default: goto bad;
    }
L_807B608: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807B60A: cyc -= 2; r7 = r10;
L_807B60C: cyc -= 2; r6 = r9;
L_807B60E: cyc -= 2; r5 = r8_;
L_807B610: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_807B612: cyc -= 2; r0 = 0x202AEB4u;
L_807B614: cyc -= 2; r10 = r0;
L_807B616: cyc -= 2; r0 = 0x2010654u;
L_807B618: cyc -= 2; r9 = r0;
L_807B61A: cyc -= 2; r5 = 0xFFFFB000u;
L_807B61C: cyc -= 2; r5 = r5 + r10;
L_807B61E: cyc -= 2; r4 = 0xFFFFB000u;
L_807B620: cyc -= 2; r4 = r4 + r9;
L_807B622: cyc -= 2; r2 = 0xFFFFD000u;
L_807B624: cyc -= 2; r2 = r2 + r10;
L_807B626: cyc -= 2; r1 = 0xFFFFD000u;
L_807B628: cyc -= 2; r1 = r1 + r9;
L_807B62A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807B62C: cyc -= 2; r0 = 0x3FFFu;
L_807B62E: cyc -= 2; r8_ = r0;
L_807B630: cyc -= 2; r0 = 0x80B35A8u;
L_807B632: cyc -= 2; r12 = r0;
L_807B634: cyc -= 2; r7 = 0x80B70CFu;
L_807B636: cyc -= 2; r6 = 0xFFFFC000u;
L_807B638: cyc -= 2; r0 = ldr16(r5 + 0);
L_807B63A: cyc -= 2; ADDS(r5, r5, 0x2u);
L_807B63C: cyc -= 2; CMP(r0, r8_);
L_807B63E: cyc -= 2; if (fc && !fz) { pc = 0x807B66Cu; goto out; }
L_807B640: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807B642: cyc -= 2; r0 = r0 + r10;
L_807B644: cyc -= 2; r0 = ldr16(r0 + 0);
L_807B646: cyc -= 2; r0 = r0 + r12;
L_807B648: cyc -= 2; { pc = 0x807B670u; goto out; }
    pc = 0x807B64Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6475(void)
{
    REGS();
    switch (pc) {
    case 0x807B66Cu: goto L_807B66C;
    case 0x807B66Eu: goto L_807B66E;
    case 0x807B670u: goto L_807B670;
    case 0x807B672u: goto L_807B672;
    case 0x807B674u: goto L_807B674;
    case 0x807B676u: goto L_807B676;
    case 0x807B678u: goto L_807B678;
    case 0x807B67Au: goto L_807B67A;
    case 0x807B67Cu: goto L_807B67C;
    case 0x807B67Eu: goto L_807B67E;
    case 0x807B680u: goto L_807B680;
    case 0x807B682u: goto L_807B682;
    case 0x807B684u: goto L_807B684;
    case 0x807B686u: goto L_807B686;
    case 0x807B688u: goto L_807B688;
    case 0x807B68Au: goto L_807B68A;
    case 0x807B68Cu: goto L_807B68C;
    case 0x807B68Eu: goto L_807B68E;
    case 0x807B690u: goto L_807B690;
    case 0x807B692u: goto L_807B692;
    case 0x807B694u: goto L_807B694;
    case 0x807B696u: goto L_807B696;
    case 0x807B698u: goto L_807B698;
    case 0x807B69Au: goto L_807B69A;
    case 0x807B69Cu: goto L_807B69C;
    case 0x807B69Eu: goto L_807B69E;
    case 0x807B6A0u: goto L_807B6A0;
    case 0x807B6A2u: goto L_807B6A2;
    default: goto bad;
    }
L_807B66C: cyc -= 2; ADDS(r0, r0, r6);
L_807B66E: cyc -= 2; ADDS(r0, r0, r7);
L_807B670: cyc -= 2; r0 = rd8(r0 + 0);
L_807B672: cyc -= 2; w8(r2 + 0, r0);
L_807B674: cyc -= 2; ADDS(r2, r2, 0x1u);
L_807B676: cyc -= 2; r0 = ldr16(r4 + 0);
L_807B678: cyc -= 2; ADDS(r4, r4, 0x2u);
L_807B67A: cyc -= 2; CMP(r0, r8_);
L_807B67C: cyc -= 2; if (fc && !fz) goto L_807B688;
L_807B67E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807B680: cyc -= 2; r0 = r0 + r9;
L_807B682: cyc -= 2; r0 = ldr16(r0 + 0);
L_807B684: cyc -= 2; r0 = r0 + r12;
L_807B686: cyc -= 2; goto L_807B68C;
L_807B688: cyc -= 2; ADDS(r0, r0, r6);
L_807B68A: cyc -= 2; ADDS(r0, r0, r7);
L_807B68C: cyc -= 2; r0 = rd8(r0 + 0);
L_807B68E: cyc -= 2; w8(r1 + 0, r0);
L_807B690: cyc -= 2; ADDS(r1, r1, 0x1u);
L_807B692: cyc -= 2; ADDS(r3, r3, 0x1u);
L_807B694: cyc -= 2; r0 = 0xFFFu;
L_807B696: cyc -= 2; CMP(r3, r0);
L_807B698: cyc -= 2; if (!fc || fz) { pc = 0x807B638u; goto out; }
L_807B69A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_807B69C: cyc -= 2; r8_ = r3;
L_807B69E: cyc -= 2; r9 = r4;
L_807B6A0: cyc -= 2; r10 = r5;
L_807B6A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B6A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6476(void)
{
    REGS();
    switch (pc) {
    case 0x807B6A8u: goto L_807B6A8;
    case 0x807B6AAu: goto L_807B6AA;
    case 0x807B6ACu: goto L_807B6AC;
    case 0x807B6AEu: goto L_807B6AE;
    case 0x807B6B0u: goto L_807B6B0;
    case 0x807B6B2u: goto L_807B6B2;
    case 0x807B6B4u: goto L_807B6B4;
    case 0x807B6B6u: goto L_807B6B6;
    case 0x807B6B8u: goto L_807B6B8;
    case 0x807B6BAu: goto L_807B6BA;
    case 0x807B6BCu: goto L_807B6BC;
    case 0x807B6BEu: goto L_807B6BE;
    case 0x807B6C0u: goto L_807B6C0;
    case 0x807B6C2u: goto L_807B6C2;
    case 0x807B6C4u: goto L_807B6C4;
    case 0x807B6C6u: goto L_807B6C6;
    case 0x807B6C8u: goto L_807B6C8;
    case 0x807B6CAu: goto L_807B6CA;
    case 0x807B6CCu: goto L_807B6CC;
    case 0x807B6CEu: goto L_807B6CE;
    case 0x807B6D0u: goto L_807B6D0;
    case 0x807B6D2u: goto L_807B6D2;
    case 0x807B6D4u: goto L_807B6D4;
    case 0x807B6D6u: goto L_807B6D6;
    case 0x807B6D8u: goto L_807B6D8;
    case 0x807B6DAu: goto L_807B6DA;
    case 0x807B6DCu: goto L_807B6DC;
    case 0x807B6DEu: goto L_807B6DE;
    case 0x807B6E0u: goto L_807B6E0;
    case 0x807B6E2u: goto L_807B6E2;
    case 0x807B6E4u: goto L_807B6E4;
    case 0x807B6E6u: goto L_807B6E6;
    case 0x807B6E8u: goto L_807B6E8;
    case 0x807B6EAu: goto L_807B6EA;
    case 0x807B6ECu: goto L_807B6EC;
    case 0x807B6EEu: goto L_807B6EE;
    case 0x807B6F0u: goto L_807B6F0;
    case 0x807B6F2u: goto L_807B6F2;
    case 0x807B6F4u: goto L_807B6F4;
    case 0x807B6F6u: goto L_807B6F6;
    case 0x807B6F8u: goto L_807B6F8;
    case 0x807B6FAu: goto L_807B6FA;
    case 0x807B6FCu: goto L_807B6FC;
    case 0x807B6FEu: goto L_807B6FE;
    case 0x807B700u: goto L_807B700;
    case 0x807B702u: goto L_807B702;
    case 0x807B704u: goto L_807B704;
    case 0x807B706u: goto L_807B706;
    case 0x807B708u: goto L_807B708;
    case 0x807B70Au: goto L_807B70A;
    case 0x807B70Cu: goto L_807B70C;
    case 0x807B70Eu: goto L_807B70E;
    case 0x807B710u: goto L_807B710;
    case 0x807B712u: goto L_807B712;
    case 0x807B714u: goto L_807B714;
    case 0x807B716u: goto L_807B716;
    case 0x807B718u: goto L_807B718;
    case 0x807B71Au: goto L_807B71A;
    case 0x807B71Cu: goto L_807B71C;
    case 0x807B71Eu: goto L_807B71E;
    case 0x807B720u: goto L_807B720;
    case 0x807B722u: goto L_807B722;
    case 0x807B724u: goto L_807B724;
    default: goto bad;
    }
L_807B6A8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807B6AA: cyc -= 2; r7 = r8_;
L_807B6AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_807B6AE: cyc -= 2; r1 = 0x3000BF0u;
L_807B6B0: cyc -= 2; r0 = ldr16(r1 + 30);
L_807B6B2: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_807B6B4: cyc -= 2; r8_ = r1;
L_807B6B6: cyc -= 2; CMP(r2, 0x40u);
L_807B6B8: cyc -= 2; if (!fz) goto L_807B6BC;
L_807B6BA: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_807B6BC: cyc -= 2; r1 = 0x2027EB4u;
L_807B6BE: cyc -= 2; ADDS(r3, r2, r1);
L_807B6C0: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807B6C2: cyc -= 2; ADDS(r6, r6, 0x3Fu);
L_807B6C4: cyc -= 2; r0 = 0x200D654u;
L_807B6C6: cyc -= 2; ADDS(r2, r2, r0);
L_807B6C8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807B6CA: cyc -= 2; ADDS(r5, r5, 0x3Fu);
L_807B6CC: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807B6CE: cyc -= 2; ADDS(r7, r1, 0x0u);
L_807B6D0: cyc -= 2; r12 = r0;
L_807B6D2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_807B6D4: cyc -= 2; w8(r3 + 0, r0);
L_807B6D6: cyc -= 2; w8(r6 + 0, r0);
L_807B6D8: cyc -= 2; w8(r2 + 0, r0);
L_807B6DA: cyc -= 2; w8(r5 + 0, r0);
L_807B6DC: cyc -= 2; ADDS(r3, r3, 0x40u);
L_807B6DE: cyc -= 2; ADDS(r6, r6, 0x40u);
L_807B6E0: cyc -= 2; ADDS(r2, r2, 0x40u);
L_807B6E2: cyc -= 2; ADDS(r5, r5, 0x40u);
L_807B6E4: cyc -= 2; ADDS(r4, r4, 0x1u);
L_807B6E6: cyc -= 2; CMP(r4, 0x3Fu);
L_807B6E8: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807B6D4u; goto out; } goto L_807B6D4; }
L_807B6EA: cyc -= 2; r0 = r8_;
L_807B6EC: cyc -= 2; r1 = ldr16(r0 + 32);
L_807B6EE: cyc -= 2; r0 = 0xFFF0u;
L_807B6F0: cyc -= 2; r0 &= r1; NZ(r0);
L_807B6F2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B6F4: cyc -= 2; ADDS(r3, r0, r7);
L_807B6F6: cyc -= 2; r1 = 0xFCu; NZ(r1);
L_807B6F8: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_807B6FA: cyc -= 2; ADDS(r6, r7, r1);
L_807B6FC: cyc -= 2; r1 = r12;
L_807B6FE: cyc -= 2; ADDS(r2, r0, r1);
L_807B700: cyc -= 2; r5 = 0xFCu; NZ(r5);
L_807B702: cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
L_807B704: cyc -= 2; r5 = r5 + r12;
L_807B706: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807B708: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_807B70A: cyc -= 2; w8(r3 + 0, r0);
L_807B70C: cyc -= 2; ADDS(r3, r3, 0x1u);
L_807B70E: cyc -= 2; w8(r6 + 0, r0);
L_807B710: cyc -= 2; ADDS(r6, r6, 0x1u);
L_807B712: cyc -= 2; w8(r2 + 0, r0);
L_807B714: cyc -= 2; ADDS(r2, r2, 0x1u);
L_807B716: cyc -= 2; w8(r5 + 0, r0);
L_807B718: cyc -= 2; ADDS(r5, r5, 0x1u);
L_807B71A: cyc -= 2; ADDS(r4, r4, 0x1u);
L_807B71C: cyc -= 2; CMP(r4, 0x3Fu);
L_807B71E: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807B70Au; goto out; } goto L_807B70A; }
L_807B720: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_807B722: cyc -= 2; r8_ = r3;
L_807B724: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B726u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6477(void)
{
    REGS();
    switch (pc) {
    case 0x807B738u: goto L_807B738;
    case 0x807B73Au: goto L_807B73A;
    case 0x807B73Cu: goto L_807B73C;
    case 0x807B73Eu: goto L_807B73E;
    case 0x807B740u: goto L_807B740;
    case 0x807B742u: goto L_807B742;
    case 0x807B744u: goto L_807B744;
    case 0x807B746u: goto L_807B746;
    case 0x807B748u: goto L_807B748;
    case 0x807B74Au: goto L_807B74A;
    case 0x807B74Cu: goto L_807B74C;
    case 0x807B74Eu: goto L_807B74E;
    case 0x807B750u: goto L_807B750;
    case 0x807B752u: goto L_807B752;
    case 0x807B754u: goto L_807B754;
    case 0x807B756u: goto L_807B756;
    case 0x807B758u: goto L_807B758;
    case 0x807B75Au: goto L_807B75A;
    case 0x807B75Cu: goto L_807B75C;
    case 0x807B75Eu: goto L_807B75E;
    case 0x807B760u: goto L_807B760;
    case 0x807B762u: goto L_807B762;
    case 0x807B764u: goto L_807B764;
    case 0x807B766u: goto L_807B766;
    case 0x807B768u: goto L_807B768;
    case 0x807B76Au: goto L_807B76A;
    case 0x807B76Cu: goto L_807B76C;
    case 0x807B76Eu: goto L_807B76E;
    case 0x807B770u: goto L_807B770;
    case 0x807B772u: goto L_807B772;
    case 0x807B774u: goto L_807B774;
    case 0x807B776u: goto L_807B776;
    case 0x807B778u: goto L_807B778;
    case 0x807B77Au: goto L_807B77A;
    case 0x807B77Cu: goto L_807B77C;
    case 0x807B77Eu: goto L_807B77E;
    case 0x807B780u: goto L_807B780;
    case 0x807B782u: goto L_807B782;
    case 0x807B784u: goto L_807B784;
    case 0x807B786u: goto L_807B786;
    case 0x807B788u: goto L_807B788;
    case 0x807B78Au: goto L_807B78A;
    default: goto bad;
    }
L_807B738: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807B73A: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807B73C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807B73E: cyc -= 2; r2 = ldrsh(r0 + r1);
L_807B740: cyc -= 2; r3 = 0x32u; NZ(r3);
L_807B742: cyc -= 2; r1 = ldrsh(r0 + r3);
L_807B744: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807B746: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807B748: cyc -= 2; r14 = 0x807B74Cu;
L_807B74A: cyc -= 2; { u32 t = r14 + 452; r14 = 0x807B74Du; pc = t & ~1u; goto out; }
L_807B74C: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807B74E: cyc -= 2; CMP(r3, 0xFFu);
L_807B750: cyc -= 2; if (fz) { pc = 0x807B7D8u; goto out; }
L_807B752: cyc -= 2; r1 = 0x3000BF0u;
L_807B754: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807B756: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807B758: cyc -= 2; w8(r1 + 2, r0);
L_807B75A: cyc -= 2; w8(r1 + 3, r2);
L_807B75C: cyc -= 2; r4 = 0x1u; NZ(r4);
L_807B75E: cyc -= 2; w16(r1 + 0, r4);
L_807B760: cyc -= 2; w8(r1 + 5, r3);
L_807B762: cyc -= 2; w8(r1 + 16, r5);
L_807B764: cyc -= 2; r14 = 0x8052768u;
L_807B766: cyc -= 2; { u32 t = r14 + 700; r14 = 0x807B769u; pc = t & ~1u; goto out; }
L_807B768: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807B76A: cyc -= 2; r1 = 0x2033A90u;
L_807B76C: cyc -= 2; r3 = 0x85Cu;
L_807B76E: cyc -= 2; ADDS(r0, r1, r3);
L_807B770: cyc -= 2; w32(r0 + 0, r2);
L_807B772: cyc -= 2; r0 = rd8(r1 + 13);
L_807B774: cyc -= 2; r4 &= r0; NZ(r4);
L_807B776: cyc -= 2; CMP(r4, 0x0u);
L_807B778: cyc -= 2; if (fz) { pc = 0x807B7BCu; goto out; }
L_807B77A: cyc -= 2; CMP(r5, 0x1u);
L_807B77C: cyc -= 2; if (fz) { pc = 0x807B7A2u; goto out; }
L_807B77E: cyc -= 2; CMP(r5, 0x1u);
L_807B780: cyc -= 2; if (!fc) { pc = 0x807B798u; goto out; }
L_807B782: cyc -= 2; CMP(r5, 0x2u);
L_807B784: cyc -= 2; if (fz) { pc = 0x807B7AAu; goto out; }
L_807B786: cyc -= 2; CMP(r5, 0x3u);
L_807B788: cyc -= 2; if (fz) { pc = 0x807B7B4u; goto out; }
L_807B78A: cyc -= 2; { pc = 0x807B7BCu; goto out; }
    pc = 0x807B78Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6478(void)
{
    REGS();
    switch (pc) {
    case 0x807B798u: goto L_807B798;
    case 0x807B79Au: goto L_807B79A;
    case 0x807B79Cu: goto L_807B79C;
    case 0x807B79Eu: goto L_807B79E;
    case 0x807B7A0u: goto L_807B7A0;
    case 0x807B7A2u: goto L_807B7A2;
    case 0x807B7A4u: goto L_807B7A4;
    case 0x807B7A6u: goto L_807B7A6;
    case 0x807B7A8u: goto L_807B7A8;
    case 0x807B7AAu: goto L_807B7AA;
    case 0x807B7ACu: goto L_807B7AC;
    case 0x807B7AEu: goto L_807B7AE;
    case 0x807B7B0u: goto L_807B7B0;
    case 0x807B7B2u: goto L_807B7B2;
    case 0x807B7B4u: goto L_807B7B4;
    case 0x807B7B6u: goto L_807B7B6;
    case 0x807B7B8u: goto L_807B7B8;
    case 0x807B7BAu: goto L_807B7BA;
    case 0x807B7BCu: goto L_807B7BC;
    case 0x807B7BEu: goto L_807B7BE;
    case 0x807B7C0u: goto L_807B7C0;
    case 0x807B7C2u: goto L_807B7C2;
    case 0x807B7C4u: goto L_807B7C4;
    case 0x807B7C6u: goto L_807B7C6;
    case 0x807B7C8u: goto L_807B7C8;
    case 0x807B7CAu: goto L_807B7CA;
    case 0x807B7CCu: goto L_807B7CC;
    case 0x807B7CEu: goto L_807B7CE;
    case 0x807B7D0u: goto L_807B7D0;
    case 0x807B7D2u: goto L_807B7D2;
    default: goto bad;
    }
L_807B798: cyc -= 2; r0 = ldr16(r2 + 6);
L_807B79A: cyc -= 2; r1 = ldr16(r2 + 2);
L_807B79C: cyc -= 2; SUBS(r0, r0, r1);
L_807B79E: cyc -= 2; w16(r2 + 6, r0);
L_807B7A0: cyc -= 2; goto L_807B7BC;
L_807B7A2: cyc -= 2; r0 = ldr16(r2 + 0);
L_807B7A4: cyc -= 2; r1 = ldr16(r2 + 4);
L_807B7A6: cyc -= 2; ADDS(r0, r0, r1);
L_807B7A8: cyc -= 2; goto L_807B7BA;
L_807B7AA: cyc -= 2; r0 = ldr16(r2 + 2);
L_807B7AC: cyc -= 2; r3 = ldr16(r2 + 6);
L_807B7AE: cyc -= 2; ADDS(r0, r0, r3);
L_807B7B0: cyc -= 2; w16(r2 + 6, r0);
L_807B7B2: cyc -= 2; goto L_807B7BC;
L_807B7B4: cyc -= 2; r0 = ldr16(r2 + 4);
L_807B7B6: cyc -= 2; r1 = ldr16(r2 + 0);
L_807B7B8: cyc -= 2; SUBS(r0, r0, r1);
L_807B7BA: cyc -= 2; w16(r2 + 4, r0);
L_807B7BC: cyc -= 2; r2 = 0x3001160u;
L_807B7BE: cyc -= 2; r1 = rd8(r2 + 17);
L_807B7C0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_807B7C2: cyc -= 2; SUBS(r0, 0u, r0);
L_807B7C4: cyc -= 2; r0 &= r1; NZ(r0);
L_807B7C6: cyc -= 2; r1 = 0x6u; NZ(r1);
L_807B7C8: cyc -= 2; r0 |= r1; NZ(r0);
L_807B7CA: cyc -= 2; w8(r2 + 17, r0);
L_807B7CC: cyc -= 2; r14 = 0x805D7D0u;
L_807B7CE: cyc -= 2; { u32 t = r14 + 2144; r14 = 0x807B7D1u; pc = t & ~1u; goto out; }
L_807B7D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807B7D2: cyc -= 2; { pc = 0x807B7DAu; goto out; }
    pc = 0x807B7D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6479(void)
{
    REGS();
    switch (pc) {
    case 0x807B7D8u: goto L_807B7D8;
    case 0x807B7DAu: goto L_807B7DA;
    case 0x807B7DCu: goto L_807B7DC;
    case 0x807B7DEu: goto L_807B7DE;
    case 0x807B7E0u: goto L_807B7E0;
    case 0x807B7E2u: goto L_807B7E2;
    case 0x807B7E4u: goto L_807B7E4;
    case 0x807B7E6u: goto L_807B7E6;
    case 0x807B7E8u: goto L_807B7E8;
    case 0x807B7EAu: goto L_807B7EA;
    case 0x807B7ECu: goto L_807B7EC;
    case 0x807B7EEu: goto L_807B7EE;
    case 0x807B7F0u: goto L_807B7F0;
    case 0x807B7F2u: goto L_807B7F2;
    case 0x807B7F4u: goto L_807B7F4;
    default: goto bad;
    }
L_807B7D8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807B7DA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807B7DC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807B7DE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807B7E0: cyc -= 2; r5 = 0xFFu; NZ(r5);
L_807B7E2: cyc -= 2; r0 = 0x7u; NZ(r0);
L_807B7E4: cyc -= 2; r1 &= r0; NZ(r1);
L_807B7E6: cyc -= 2; CMP(r1, 0x7u);
L_807B7E8: cyc -= 2; if (!fc || fz) goto L_807B7EC;
L_807B7EA: cyc -= 2; { pc = 0x807B906u; goto out; }
L_807B7EC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807B7EE: cyc -= 2; r1 = 0x807B7FCu;
L_807B7F0: cyc -= 2; ADDS(r0, r0, r1);
L_807B7F2: cyc -= 2; r0 = ldr32(r0 + 0);
L_807B7F4: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x807B7F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6480(void)
{
    REGS();
    switch (pc) {
    case 0x807B81Cu: goto L_807B81C;
    case 0x807B81Eu: goto L_807B81E;
    case 0x807B820u: goto L_807B820;
    case 0x807B822u: goto L_807B822;
    case 0x807B824u: goto L_807B824;
    case 0x807B826u: goto L_807B826;
    case 0x807B828u: goto L_807B828;
    case 0x807B82Au: goto L_807B82A;
    case 0x807B82Cu: goto L_807B82C;
    default: goto bad;
    }
L_807B81C: cyc -= 2; r1 = 0x32u; NZ(r1);
L_807B81E: cyc -= 2; r0 = ldrsh(r3 + r1);
L_807B820: cyc -= 2; r1 = 0x3000BF0u;
L_807B822: cyc -= 2; r1 = ldr16(r1 + 8);
L_807B824: cyc -= 2; SUBS(r0, r0, r1);
L_807B826: cyc -= 2; CMP(r0, 0x9u);
L_807B828: cyc -= 2; if (fc && !fz) { pc = 0x807B906u; goto out; }
L_807B82A: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807B82C: cyc -= 2; { pc = 0x807B906u; goto out; }
    pc = 0x807B82Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6481(void)
{
    REGS();
    switch (pc) {
    case 0x807B834u: goto L_807B834;
    case 0x807B836u: goto L_807B836;
    case 0x807B838u: goto L_807B838;
    case 0x807B83Au: goto L_807B83A;
    case 0x807B83Cu: goto L_807B83C;
    case 0x807B83Eu: goto L_807B83E;
    case 0x807B840u: goto L_807B840;
    case 0x807B842u: goto L_807B842;
    case 0x807B844u: goto L_807B844;
    case 0x807B846u: goto L_807B846;
    case 0x807B848u: goto L_807B848;
    case 0x807B84Au: goto L_807B84A;
    case 0x807B84Cu: goto L_807B84C;
    case 0x807B84Eu: goto L_807B84E;
    default: goto bad;
    }
L_807B834: cyc -= 2; r2 = 0x32u; NZ(r2);
L_807B836: cyc -= 2; r0 = ldrsh(r3 + r2);
L_807B838: cyc -= 2; r2 = 0x3000BF0u;
L_807B83A: cyc -= 2; r1 = ldr16(r2 + 8);
L_807B83C: cyc -= 2; SUBS(r0, r0, r1);
L_807B83E: cyc -= 2; CMP(r0, 0x9u);
L_807B840: cyc -= 2; if (fc && !fz) goto L_807B844;
L_807B842: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807B844: cyc -= 2; r0 = ldr16(r2 + 30);
L_807B846: cyc -= 2; SUBS(r0, r0, 0xAu);
L_807B848: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_807B84A: cyc -= 2; r1 = ldrsh(r3 + r4);
L_807B84C: cyc -= 2; r2 = ldr16(r2 + 6);
L_807B84E: cyc -= 2; { pc = 0x807B88Eu; goto out; }
    pc = 0x807B850u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6482(void)
{
    REGS();
    switch (pc) {
    case 0x807B854u: goto L_807B854;
    case 0x807B856u: goto L_807B856;
    case 0x807B858u: goto L_807B858;
    case 0x807B85Au: goto L_807B85A;
    case 0x807B85Cu: goto L_807B85C;
    case 0x807B85Eu: goto L_807B85E;
    case 0x807B860u: goto L_807B860;
    case 0x807B862u: goto L_807B862;
    case 0x807B864u: goto L_807B864;
    case 0x807B866u: goto L_807B866;
    case 0x807B868u: goto L_807B868;
    default: goto bad;
    }
L_807B854: cyc -= 2; r1 = 0x3000BF0u;
L_807B856: cyc -= 2; r2 = ldr16(r1 + 30);
L_807B858: cyc -= 2; SUBS(r2, r2, 0xAu);
L_807B85A: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_807B85C: cyc -= 2; r0 = ldrsh(r3 + r4);
L_807B85E: cyc -= 2; r1 = ldr16(r1 + 6);
L_807B860: cyc -= 2; SUBS(r0, r0, r1);
L_807B862: cyc -= 2; CMP(r2, r0);
L_807B864: cyc -= 2; if (fc) { pc = 0x807B906u; goto out; }
L_807B866: cyc -= 2; r5 = 0x1u; NZ(r5);
L_807B868: cyc -= 2; { pc = 0x807B906u; goto out; }
    pc = 0x807B86Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6483(void)
{
    REGS();
    switch (pc) {
    case 0x807B870u: goto L_807B870;
    case 0x807B872u: goto L_807B872;
    case 0x807B874u: goto L_807B874;
    case 0x807B876u: goto L_807B876;
    case 0x807B878u: goto L_807B878;
    case 0x807B87Au: goto L_807B87A;
    case 0x807B87Cu: goto L_807B87C;
    case 0x807B87Eu: goto L_807B87E;
    case 0x807B880u: goto L_807B880;
    case 0x807B882u: goto L_807B882;
    case 0x807B884u: goto L_807B884;
    case 0x807B886u: goto L_807B886;
    case 0x807B888u: goto L_807B888;
    case 0x807B88Au: goto L_807B88A;
    case 0x807B88Cu: goto L_807B88C;
    case 0x807B88Eu: goto L_807B88E;
    case 0x807B890u: goto L_807B890;
    case 0x807B892u: goto L_807B892;
    case 0x807B894u: goto L_807B894;
    case 0x807B896u: goto L_807B896;
    default: goto bad;
    }
L_807B870: cyc -= 2; r4 = 0x3000BF0u;
L_807B872: cyc -= 2; r0 = ldr16(r4 + 32);
L_807B874: cyc -= 2; SUBS(r0, r0, 0xAu);
L_807B876: cyc -= 2; r2 = 0x32u; NZ(r2);
L_807B878: cyc -= 2; r1 = ldrsh(r3 + r2);
L_807B87A: cyc -= 2; r2 = ldr16(r4 + 8);
L_807B87C: cyc -= 2; SUBS(r1, r1, r2);
L_807B87E: cyc -= 2; CMP(r0, r1);
L_807B880: cyc -= 2; if (fc) goto L_807B884;
L_807B882: cyc -= 2; r5 = 0x2u; NZ(r5);
L_807B884: cyc -= 2; r0 = ldr16(r4 + 30);
L_807B886: cyc -= 2; SUBS(r0, r0, 0xAu);
L_807B888: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_807B88A: cyc -= 2; r1 = ldrsh(r3 + r2);
L_807B88C: cyc -= 2; r2 = ldr16(r4 + 6);
L_807B88E: cyc -= 2; SUBS(r1, r1, r2);
L_807B890: cyc -= 2; CMP(r0, r1);
L_807B892: cyc -= 2; if (fc) { pc = 0x807B906u; goto out; }
L_807B894: cyc -= 2; r5 = 0x1u; NZ(r5);
L_807B896: cyc -= 2; { pc = 0x807B906u; goto out; }
    pc = 0x807B898u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6484(void)
{
    REGS();
    switch (pc) {
    case 0x807B89Cu: goto L_807B89C;
    case 0x807B89Eu: goto L_807B89E;
    case 0x807B8A0u: goto L_807B8A0;
    case 0x807B8A2u: goto L_807B8A2;
    case 0x807B8A4u: goto L_807B8A4;
    case 0x807B8A6u: goto L_807B8A6;
    case 0x807B8A8u: goto L_807B8A8;
    case 0x807B8AAu: goto L_807B8AA;
    case 0x807B8ACu: goto L_807B8AC;
    case 0x807B8AEu: goto L_807B8AE;
    case 0x807B8B0u: goto L_807B8B0;
    default: goto bad;
    }
L_807B89C: cyc -= 2; r1 = 0x3000BF0u;
L_807B89E: cyc -= 2; r2 = ldr16(r1 + 32);
L_807B8A0: cyc -= 2; SUBS(r2, r2, 0xAu);
L_807B8A2: cyc -= 2; r4 = 0x32u; NZ(r4);
L_807B8A4: cyc -= 2; r0 = ldrsh(r3 + r4);
L_807B8A6: cyc -= 2; r1 = ldr16(r1 + 8);
L_807B8A8: cyc -= 2; SUBS(r0, r0, r1);
L_807B8AA: cyc -= 2; CMP(r2, r0);
L_807B8AC: cyc -= 2; if (fc) { pc = 0x807B906u; goto out; }
L_807B8AE: cyc -= 2; r5 = 0x2u; NZ(r5);
L_807B8B0: cyc -= 2; { pc = 0x807B906u; goto out; }
    pc = 0x807B8B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6485(void)
{
    REGS();
    switch (pc) {
    case 0x807B8B8u: goto L_807B8B8;
    case 0x807B8BAu: goto L_807B8BA;
    case 0x807B8BCu: goto L_807B8BC;
    case 0x807B8BEu: goto L_807B8BE;
    case 0x807B8C0u: goto L_807B8C0;
    case 0x807B8C2u: goto L_807B8C2;
    case 0x807B8C4u: goto L_807B8C4;
    case 0x807B8C6u: goto L_807B8C6;
    case 0x807B8C8u: goto L_807B8C8;
    case 0x807B8CAu: goto L_807B8CA;
    case 0x807B8CCu: goto L_807B8CC;
    case 0x807B8CEu: goto L_807B8CE;
    case 0x807B8D0u: goto L_807B8D0;
    case 0x807B8D2u: goto L_807B8D2;
    default: goto bad;
    }
L_807B8B8: cyc -= 2; r4 = 0x3000BF0u;
L_807B8BA: cyc -= 2; r0 = ldr16(r4 + 32);
L_807B8BC: cyc -= 2; SUBS(r0, r0, 0xAu);
L_807B8BE: cyc -= 2; r2 = 0x32u; NZ(r2);
L_807B8C0: cyc -= 2; r1 = ldrsh(r3 + r2);
L_807B8C2: cyc -= 2; r2 = ldr16(r4 + 8);
L_807B8C4: cyc -= 2; SUBS(r1, r1, r2);
L_807B8C6: cyc -= 2; CMP(r0, r1);
L_807B8C8: cyc -= 2; if (fc) goto L_807B8CC;
L_807B8CA: cyc -= 2; r5 = 0x2u; NZ(r5);
L_807B8CC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807B8CE: cyc -= 2; r0 = ldrsh(r3 + r1);
L_807B8D0: cyc -= 2; r1 = ldr16(r4 + 6);
L_807B8D2: cyc -= 2; { pc = 0x807B8FEu; goto out; }
    pc = 0x807B8D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6486(void)
{
    REGS();
    switch (pc) {
    case 0x807B8D8u: goto L_807B8D8;
    case 0x807B8DAu: goto L_807B8DA;
    case 0x807B8DCu: goto L_807B8DC;
    case 0x807B8DEu: goto L_807B8DE;
    case 0x807B8E0u: goto L_807B8E0;
    default: goto bad;
    }
L_807B8D8: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_807B8DA: cyc -= 2; r0 = ldrsh(r3 + r2);
L_807B8DC: cyc -= 2; r1 = 0x3000BF0u;
L_807B8DE: cyc -= 2; r1 = ldr16(r1 + 6);
L_807B8E0: cyc -= 2; { pc = 0x807B8FEu; goto out; }
    pc = 0x807B8E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6487(void)
{
    REGS();
    switch (pc) {
    case 0x807B8E8u: goto L_807B8E8;
    case 0x807B8EAu: goto L_807B8EA;
    case 0x807B8ECu: goto L_807B8EC;
    case 0x807B8EEu: goto L_807B8EE;
    case 0x807B8F0u: goto L_807B8F0;
    case 0x807B8F2u: goto L_807B8F2;
    case 0x807B8F4u: goto L_807B8F4;
    case 0x807B8F6u: goto L_807B8F6;
    case 0x807B8F8u: goto L_807B8F8;
    case 0x807B8FAu: goto L_807B8FA;
    case 0x807B8FCu: goto L_807B8FC;
    case 0x807B8FEu: goto L_807B8FE;
    case 0x807B900u: goto L_807B900;
    case 0x807B902u: goto L_807B902;
    case 0x807B904u: goto L_807B904;
    case 0x807B906u: goto L_807B906;
    case 0x807B908u: goto L_807B908;
    default: goto bad;
    }
L_807B8E8: cyc -= 2; r4 = 0x32u; NZ(r4);
L_807B8EA: cyc -= 2; r0 = ldrsh(r3 + r4);
L_807B8EC: cyc -= 2; r2 = 0x3000BF0u;
L_807B8EE: cyc -= 2; r1 = ldr16(r2 + 8);
L_807B8F0: cyc -= 2; SUBS(r0, r0, r1);
L_807B8F2: cyc -= 2; CMP(r0, 0x9u);
L_807B8F4: cyc -= 2; if (fc && !fz) goto L_807B8F8;
L_807B8F6: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807B8F8: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807B8FA: cyc -= 2; r0 = ldrsh(r3 + r1);
L_807B8FC: cyc -= 2; r1 = ldr16(r2 + 6);
L_807B8FE: cyc -= 2; SUBS(r0, r0, r1);
L_807B900: cyc -= 2; CMP(r0, 0x9u);
L_807B902: cyc -= 2; if (fc && !fz) goto L_807B906;
L_807B904: cyc -= 2; r5 = 0x3u; NZ(r5);
L_807B906: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807B908: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B90Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6488(void)
{
    REGS();
    switch (pc) {
    case 0x807B910u: goto L_807B910;
    case 0x807B912u: goto L_807B912;
    case 0x807B914u: goto L_807B914;
    case 0x807B916u: goto L_807B916;
    case 0x807B918u: goto L_807B918;
    case 0x807B91Au: goto L_807B91A;
    case 0x807B91Cu: goto L_807B91C;
    case 0x807B91Eu: goto L_807B91E;
    case 0x807B920u: goto L_807B920;
    case 0x807B922u: goto L_807B922;
    case 0x807B924u: goto L_807B924;
    case 0x807B926u: goto L_807B926;
    default: goto bad;
    }
L_807B910: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807B912: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807B914: cyc -= 2; ADDS(r7, r1, 0x0u);
L_807B916: cyc -= 2; r0 = 0x2033A90u;
L_807B918: cyc -= 2; r1 = rd8(r0 + 13);
L_807B91A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807B91C: cyc -= 2; r0 &= r1; NZ(r0);
L_807B91E: cyc -= 2; CMP(r0, 0x0u);
L_807B920: cyc -= 2; if (fz) { pc = 0x807B930u; goto out; }
L_807B922: cyc -= 2; r0 = 0x3000BF0u;
L_807B924: cyc -= 2; r0 = rd8(r0 + 5);
L_807B926: cyc -= 2; { pc = 0x807B9A0u; goto out; }
    pc = 0x807B928u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6489(void)
{
    REGS();
    switch (pc) {
    case 0x807B930u: goto L_807B930;
    case 0x807B932u: goto L_807B932;
    case 0x807B934u: goto L_807B934;
    case 0x807B936u: goto L_807B936;
    case 0x807B938u: goto L_807B938;
    case 0x807B93Au: goto L_807B93A;
    case 0x807B93Cu: goto L_807B93C;
    case 0x807B93Eu: goto L_807B93E;
    case 0x807B940u: goto L_807B940;
    case 0x807B942u: goto L_807B942;
    case 0x807B944u: goto L_807B944;
    case 0x807B946u: goto L_807B946;
    case 0x807B948u: goto L_807B948;
    case 0x807B94Au: goto L_807B94A;
    default: goto bad;
    }
L_807B930: cyc -= 2; CMP(r2, 0x1u);
L_807B932: cyc -= 2; if (fz) { pc = 0x807B950u; goto out; }
L_807B934: cyc -= 2; CMP(r2, 0x1u);
L_807B936: cyc -= 2; if (!fc) goto L_807B942;
L_807B938: cyc -= 2; CMP(r2, 0x2u);
L_807B93A: cyc -= 2; if (fz) { pc = 0x807B964u; goto out; }
L_807B93C: cyc -= 2; CMP(r2, 0x3u);
L_807B93E: cyc -= 2; if (fz) { pc = 0x807B97Cu; goto out; }
L_807B940: cyc -= 2; { pc = 0x807B99Eu; goto out; }
L_807B942: cyc -= 2; r0 = 0x3000BF0u;
L_807B944: cyc -= 2; r0 = ldr16(r0 + 8);
L_807B946: cyc -= 2; ADDS(r7, r0, 0x0u);
L_807B948: cyc -= 2; SUBS(r7, r7, 0x10u);
L_807B94A: cyc -= 2; { pc = 0x807B984u; goto out; }
    pc = 0x807B94Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6490(void)
{
    REGS();
    switch (pc) {
    case 0x807B950u: goto L_807B950;
    case 0x807B952u: goto L_807B952;
    case 0x807B954u: goto L_807B954;
    case 0x807B956u: goto L_807B956;
    case 0x807B958u: goto L_807B958;
    case 0x807B95Au: goto L_807B95A;
    case 0x807B95Cu: goto L_807B95C;
    default: goto bad;
    }
L_807B950: cyc -= 2; r0 = 0x3000BF0u;
L_807B952: cyc -= 2; r1 = ldr16(r0 + 6);
L_807B954: cyc -= 2; r0 = ldr16(r0 + 30);
L_807B956: cyc -= 2; ADDS(r1, r1, r0);
L_807B958: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807B95A: cyc -= 2; ADDS(r6, r6, 0x10u);
L_807B95C: cyc -= 2; { pc = 0x807B984u; goto out; }
    pc = 0x807B95Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6491(void)
{
    REGS();
    switch (pc) {
    case 0x807B964u: goto L_807B964;
    case 0x807B966u: goto L_807B966;
    case 0x807B968u: goto L_807B968;
    case 0x807B96Au: goto L_807B96A;
    case 0x807B96Cu: goto L_807B96C;
    case 0x807B96Eu: goto L_807B96E;
    case 0x807B970u: goto L_807B970;
    default: goto bad;
    }
L_807B964: cyc -= 2; r0 = 0x3000BF0u;
L_807B966: cyc -= 2; r1 = ldr16(r0 + 8);
L_807B968: cyc -= 2; r0 = ldr16(r0 + 32);
L_807B96A: cyc -= 2; ADDS(r1, r1, r0);
L_807B96C: cyc -= 2; ADDS(r7, r1, 0x0u);
L_807B96E: cyc -= 2; ADDS(r7, r7, 0x10u);
L_807B970: cyc -= 2; { pc = 0x807B984u; goto out; }
    pc = 0x807B972u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6492(void)
{
    REGS();
    switch (pc) {
    case 0x807B978u: goto L_807B978;
    case 0x807B97Au: goto L_807B97A;
    case 0x807B97Cu: goto L_807B97C;
    case 0x807B97Eu: goto L_807B97E;
    case 0x807B980u: goto L_807B980;
    case 0x807B982u: goto L_807B982;
    case 0x807B984u: goto L_807B984;
    case 0x807B986u: goto L_807B986;
    case 0x807B988u: goto L_807B988;
    case 0x807B98Au: goto L_807B98A;
    case 0x807B98Cu: goto L_807B98C;
    case 0x807B98Eu: goto L_807B98E;
    case 0x807B990u: goto L_807B990;
    case 0x807B992u: goto L_807B992;
    case 0x807B994u: goto L_807B994;
    case 0x807B996u: goto L_807B996;
    case 0x807B998u: goto L_807B998;
    case 0x807B99Au: goto L_807B99A;
    case 0x807B99Cu: goto L_807B99C;
    case 0x807B99Eu: goto L_807B99E;
    case 0x807B9A0u: goto L_807B9A0;
    default: goto bad;
    }
L_807B978: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807B97A: cyc -= 2; goto L_807B9A0;
L_807B97C: cyc -= 2; r0 = 0x3000BF0u;
L_807B97E: cyc -= 2; r0 = ldr16(r0 + 6);
L_807B980: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807B982: cyc -= 2; SUBS(r6, r6, 0x10u);
L_807B984: cyc -= 2; r5 = 0x2033ACCu;
L_807B986: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807B988: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807B98A: cyc -= 2; ADDS(r1, r7, 0x0u);
L_807B98C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807B98E: cyc -= 2; r14 = 0x807B992u;
L_807B990: cyc -= 2; { u32 t = r14 + 26; r14 = 0x807B993u; pc = t & ~1u; goto out; }
L_807B992: cyc -= 2; CMP(r0, 0x0u);
L_807B994: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807B978u; goto out; } goto L_807B978; }
L_807B996: cyc -= 2; ADDS(r4, r4, 0x1u);
L_807B998: cyc -= 2; ADDS(r5, r5, 0x20u);
L_807B99A: cyc -= 2; CMP(r4, 0x3Fu);
L_807B99C: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807B988u; goto out; } goto L_807B988; }
L_807B99E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_807B9A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807B9A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6493(void)
{
    REGS();
    switch (pc) {
    case 0x807B9ACu: goto L_807B9AC;
    case 0x807B9AEu: goto L_807B9AE;
    case 0x807B9B0u: goto L_807B9B0;
    case 0x807B9B2u: goto L_807B9B2;
    case 0x807B9B4u: goto L_807B9B4;
    case 0x807B9B6u: goto L_807B9B6;
    case 0x807B9B8u: goto L_807B9B8;
    case 0x807B9BAu: goto L_807B9BA;
    case 0x807B9BCu: goto L_807B9BC;
    case 0x807B9BEu: goto L_807B9BE;
    case 0x807B9C0u: goto L_807B9C0;
    case 0x807B9C2u: goto L_807B9C2;
    case 0x807B9C4u: goto L_807B9C4;
    case 0x807B9C6u: goto L_807B9C6;
    case 0x807B9C8u: goto L_807B9C8;
    case 0x807B9CAu: goto L_807B9CA;
    case 0x807B9CCu: goto L_807B9CC;
    case 0x807B9CEu: goto L_807B9CE;
    case 0x807B9D0u: goto L_807B9D0;
    case 0x807B9D2u: goto L_807B9D2;
    case 0x807B9D4u: goto L_807B9D4;
    case 0x807B9D6u: goto L_807B9D6;
    case 0x807B9D8u: goto L_807B9D8;
    case 0x807B9DAu: goto L_807B9DA;
    case 0x807B9DCu: goto L_807B9DC;
    case 0x807B9DEu: goto L_807B9DE;
    case 0x807B9E0u: goto L_807B9E0;
    case 0x807B9E2u: goto L_807B9E2;
    case 0x807B9E4u: goto L_807B9E4;
    case 0x807B9E6u: goto L_807B9E6;
    default: goto bad;
    }
L_807B9AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807B9AE: cyc -= 2; ADDS(r3, r2, 0x0u);
L_807B9B0: cyc -= 2; r2 = ldr16(r3 + 4);
L_807B9B2: cyc -= 2; SUBS(r0, r0, r2);
L_807B9B4: cyc -= 2; r2 = ldr16(r3 + 6);
L_807B9B6: cyc -= 2; SUBS(r1, r1, r2);
L_807B9B8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807B9BA: cyc -= 2; r4 = ldr16(r3 + 0);
L_807B9BC: cyc -= 2; CMP(r0, r4);
L_807B9BE: cyc -= 2; if (fc) goto L_807B9C8;
L_807B9C0: cyc -= 2; r3 = ldr16(r3 + 2);
L_807B9C2: cyc -= 2; CMP(r1, r3);
L_807B9C4: cyc -= 2; if (fc) goto L_807B9C8;
L_807B9C6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807B9C8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807B9CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807B9CC: cyc -= 2; r2 = 0x3000BF0u;
L_807B9CE: cyc -= 2; r0 = 0x2033A90u;
L_807B9D0: cyc -= 2; r1 = 0x85Cu;
L_807B9D2: cyc -= 2; ADDS(r0, r0, r1);
L_807B9D4: cyc -= 2; r1 = ldr32(r0 + 0);
L_807B9D6: cyc -= 2; r0 = ldr16(r1 + 4);
L_807B9D8: cyc -= 2; w16(r2 + 6, r0);
L_807B9DA: cyc -= 2; r0 = ldr16(r1 + 6);
L_807B9DC: cyc -= 2; w16(r2 + 8, r0);
L_807B9DE: cyc -= 2; r0 = ldr16(r1 + 0);
L_807B9E0: cyc -= 2; w16(r2 + 30, r0);
L_807B9E2: cyc -= 2; r0 = ldr16(r1 + 2);
L_807B9E4: cyc -= 2; w16(r2 + 32, r0);
L_807B9E6: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807B9E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6494(void)
{
    REGS();
    switch (pc) {
    case 0x807B9F4u: goto L_807B9F4;
    case 0x807B9F6u: goto L_807B9F6;
    case 0x807B9F8u: goto L_807B9F8;
    case 0x807B9FAu: goto L_807B9FA;
    case 0x807B9FCu: goto L_807B9FC;
    case 0x807B9FEu: goto L_807B9FE;
    case 0x807BA00u: goto L_807BA00;
    case 0x807BA02u: goto L_807BA02;
    case 0x807BA04u: goto L_807BA04;
    case 0x807BA06u: goto L_807BA06;
    case 0x807BA08u: goto L_807BA08;
    case 0x807BA0Au: goto L_807BA0A;
    case 0x807BA0Cu: goto L_807BA0C;
    case 0x807BA0Eu: goto L_807BA0E;
    case 0x807BA10u: goto L_807BA10;
    case 0x807BA12u: goto L_807BA12;
    case 0x807BA14u: goto L_807BA14;
    case 0x807BA16u: goto L_807BA16;
    case 0x807BA18u: goto L_807BA18;
    case 0x807BA1Au: goto L_807BA1A;
    case 0x807BA1Cu: goto L_807BA1C;
    case 0x807BA1Eu: goto L_807BA1E;
    case 0x807BA20u: goto L_807BA20;
    case 0x807BA22u: goto L_807BA22;
    case 0x807BA24u: goto L_807BA24;
    case 0x807BA26u: goto L_807BA26;
    case 0x807BA28u: goto L_807BA28;
    case 0x807BA2Au: goto L_807BA2A;
    case 0x807BA2Cu: goto L_807BA2C;
    case 0x807BA2Eu: goto L_807BA2E;
    case 0x807BA30u: goto L_807BA30;
    case 0x807BA32u: goto L_807BA32;
    case 0x807BA34u: goto L_807BA34;
    case 0x807BA36u: goto L_807BA36;
    case 0x807BA38u: goto L_807BA38;
    case 0x807BA3Au: goto L_807BA3A;
    case 0x807BA3Cu: goto L_807BA3C;
    case 0x807BA3Eu: goto L_807BA3E;
    case 0x807BA40u: goto L_807BA40;
    case 0x807BA42u: goto L_807BA42;
    case 0x807BA44u: goto L_807BA44;
    case 0x807BA46u: goto L_807BA46;
    case 0x807BA48u: goto L_807BA48;
    case 0x807BA4Au: goto L_807BA4A;
    case 0x807BA4Cu: goto L_807BA4C;
    case 0x807BA4Eu: goto L_807BA4E;
    case 0x807BA50u: goto L_807BA50;
    case 0x807BA52u: goto L_807BA52;
    case 0x807BA54u: goto L_807BA54;
    case 0x807BA56u: goto L_807BA56;
    case 0x807BA58u: goto L_807BA58;
    case 0x807BA5Au: goto L_807BA5A;
    case 0x807BA5Cu: goto L_807BA5C;
    case 0x807BA5Eu: goto L_807BA5E;
    case 0x807BA60u: goto L_807BA60;
    case 0x807BA62u: goto L_807BA62;
    case 0x807BA64u: goto L_807BA64;
    case 0x807BA66u: goto L_807BA66;
    case 0x807BA68u: goto L_807BA68;
    case 0x807BA6Au: goto L_807BA6A;
    case 0x807BA6Cu: goto L_807BA6C;
    case 0x807BA6Eu: goto L_807BA6E;
    case 0x807BA70u: goto L_807BA70;
    case 0x807BA72u: goto L_807BA72;
    case 0x807BA74u: goto L_807BA74;
    case 0x807BA76u: goto L_807BA76;
    case 0x807BA78u: goto L_807BA78;
    case 0x807BA7Au: goto L_807BA7A;
    case 0x807BA7Cu: goto L_807BA7C;
    case 0x807BA7Eu: goto L_807BA7E;
    case 0x807BA80u: goto L_807BA80;
    case 0x807BA82u: goto L_807BA82;
    case 0x807BA84u: goto L_807BA84;
    case 0x807BA86u: goto L_807BA86;
    case 0x807BA88u: goto L_807BA88;
    case 0x807BA8Au: goto L_807BA8A;
    case 0x807BA8Cu: goto L_807BA8C;
    case 0x807BA8Eu: goto L_807BA8E;
    case 0x807BA90u: goto L_807BA90;
    case 0x807BA92u: goto L_807BA92;
    case 0x807BA94u: goto L_807BA94;
    case 0x807BA96u: goto L_807BA96;
    case 0x807BA98u: goto L_807BA98;
    case 0x807BA9Au: goto L_807BA9A;
    case 0x807BA9Cu: goto L_807BA9C;
    case 0x807BA9Eu: goto L_807BA9E;
    case 0x807BAA0u: goto L_807BAA0;
    case 0x807BAA2u: goto L_807BAA2;
    case 0x807BAA4u: goto L_807BAA4;
    case 0x807BAA6u: goto L_807BAA6;
    case 0x807BAA8u: goto L_807BAA8;
    case 0x807BAAAu: goto L_807BAAA;
    case 0x807BAACu: goto L_807BAAC;
    case 0x807BAAEu: goto L_807BAAE;
    case 0x807BAB0u: goto L_807BAB0;
    case 0x807BAB2u: goto L_807BAB2;
    case 0x807BAB4u: goto L_807BAB4;
    case 0x807BAB6u: goto L_807BAB6;
    case 0x807BAB8u: goto L_807BAB8;
    case 0x807BABAu: goto L_807BABA;
    case 0x807BABCu: goto L_807BABC;
    case 0x807BABEu: goto L_807BABE;
    case 0x807BAC0u: goto L_807BAC0;
    case 0x807BAC2u: goto L_807BAC2;
    case 0x807BAC4u: goto L_807BAC4;
    case 0x807BAC6u: goto L_807BAC6;
    case 0x807BAC8u: goto L_807BAC8;
    case 0x807BACAu: goto L_807BACA;
    case 0x807BACCu: goto L_807BACC;
    case 0x807BACEu: goto L_807BACE;
    case 0x807BAD0u: goto L_807BAD0;
    case 0x807BAD2u: goto L_807BAD2;
    case 0x807BAD4u: goto L_807BAD4;
    case 0x807BAD6u: goto L_807BAD6;
    case 0x807BAD8u: goto L_807BAD8;
    default: goto bad;
    }
L_807B9F4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807B9F6: cyc -= 2; r7 = r8_;
L_807B9F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_807B9FA: cyc -= 2; r14 = 0x801A9FEu;
L_807B9FC: cyc -= 2; { u32 t = r14 + 1950; r14 = 0x807B9FFu; pc = t & ~1u; goto out; }
L_807B9FE: cyc -= 2; r14 = 0x807AA02u;
L_807BA00: cyc -= 2; { u32 t = r14 + 4042; r14 = 0x807BA03u; pc = t & ~1u; goto out; }
L_807BA02: cyc -= 2; r7 = 0xFFFFu;
L_807BA04: cyc -= 2; r6 = 0x202AEB4u;
L_807BA06: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807BA08: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_807BA0A: cyc -= 2; r8_ = r0;
L_807BA0C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_807BA0E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807BA10: cyc -= 2; r2 = r8_;
L_807BA12: cyc -= 2; r14 = 0x801CA16u;
L_807BA14: cyc -= 2; { u32 t = r14 + 3086; r14 = 0x807BA17u; pc = t & ~1u; goto out; }
L_807BA16: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807BA18: cyc -= 2; w16(r6 + 0, r5);
L_807BA1A: cyc -= 2; r4 = 0x2010654u;
L_807BA1C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_807BA1E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807BA20: cyc -= 2; r2 = r8_;
L_807BA22: cyc -= 2; r14 = 0x801CA26u;
L_807BA24: cyc -= 2; { u32 t = r14 + 3070; r14 = 0x807BA27u; pc = t & ~1u; goto out; }
L_807BA26: cyc -= 2; w16(r4 + 0, r5);
L_807BA28: cyc -= 2; r2 = 0x3000BF0u;
L_807BA2A: cyc -= 2; r0 = 0x2033A90u;
L_807BA2C: cyc -= 2; r1 = 0x85Cu;
L_807BA2E: cyc -= 2; ADDS(r4, r0, r1);
L_807BA30: cyc -= 2; r0 = ldr32(r4 + 0);
L_807BA32: cyc -= 2; r1 = ldr32(r2 + 52);
L_807BA34: cyc -= 2; r0 = ldr32(r0 + 8);
L_807BA36: cyc -= 2; CMP(r1, r0);
L_807BA38: cyc -= 2; if (fz) goto L_807BA40;
L_807BA3A: cyc -= 2; w32(r2 + 52, r0);
L_807BA3C: cyc -= 2; r14 = 0x8018A40u;
L_807BA3E: cyc -= 2; { u32 t = r14 + 3528; r14 = 0x807BA41u; pc = t & ~1u; goto out; }
L_807BA40: cyc -= 2; r0 = ldr32(r4 + 0);
L_807BA42: cyc -= 2; r0 = ldr32(r0 + 16);
L_807BA44: cyc -= 2; r14 = 0x8018A48u;
L_807BA46: cyc -= 2; { u32 t = r14 + 3520; r14 = 0x807BA49u; pc = t & ~1u; goto out; }
L_807BA48: cyc -= 2; r1 = 0x20176A0u;
L_807BA4A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807BA4C: cyc -= 2; ADDS(r0, r0, 0x60u);
L_807BA4E: cyc -= 2; r2 = 0xA8u; NZ(r2);
L_807BA50: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_807BA52: cyc -= 2; ADDS(r1, r1, r2);
L_807BA54: cyc -= 2; r2 = 0x20u; NZ(r2);
L_807BA56: cyc -= 2; r14 = 0x801CA5Au;
L_807BA58: cyc -= 2; { u32 t = r14 + 3146; r14 = 0x807BA5Bu; pc = t & ~1u; goto out; }
L_807BA5A: cyc -= 2; r2 = 0x200B644u;
L_807BA5C: cyc -= 2; r0 = ldr32(r2 + 0);
L_807BA5E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807BA60: cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r1 = v << 14; NZ(r1); }
L_807BA62: cyc -= 2; r0 |= r1; NZ(r0);
L_807BA64: cyc -= 2; w32(r2 + 0, r0);
L_807BA66: cyc -= 2; r0 = ldr32(r4 + 0);
L_807BA68: cyc -= 2; r0 = ldr32(r0 + 20);
L_807BA6A: cyc -= 2; CMP(r0, 0x0u);
L_807BA6C: cyc -= 2; if (fz) goto L_807BA72;
L_807BA6E: cyc -= 2; r14 = 0x801AA72u;
L_807BA70: cyc -= 2; { u32 t = r14 + 1770; r14 = 0x807BA73u; pc = t & ~1u; goto out; }
L_807BA72: cyc -= 2; ADDS(r5, r6, 0x0u);
L_807BA74: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807BA76: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_807BA78: cyc -= 2; ADDS(r6, r5, r0);
L_807BA7A: cyc -= 2; ADDS(r0, r7, 0x0u);
L_807BA7C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807BA7E: cyc -= 2; r2 = r8_;
L_807BA80: cyc -= 2; r14 = 0x801CA84u;
L_807BA82: cyc -= 2; { u32 t = r14 + 2976; r14 = 0x807BA85u; pc = t & ~1u; goto out; }
L_807BA84: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807BA86: cyc -= 2; r3 = 0x7FFu;
L_807BA88: cyc -= 2; ADDS(r4, r7, 0x0u);
L_807BA8A: cyc -= 2; r0 = ldr16(r5 + 0);
L_807BA8C: cyc -= 2; CMP(r0, r3);
L_807BA8E: cyc -= 2; if (fc && !fz) goto L_807BA9C;
L_807BA90: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807BA92: cyc -= 2; ADDS(r1, r0, r6);
L_807BA94: cyc -= 2; r0 = ldr16(r1 + 0);
L_807BA96: cyc -= 2; CMP(r0, r4);
L_807BA98: cyc -= 2; if (!fz) goto L_807BA9C;
L_807BA9A: cyc -= 2; w16(r1 + 0, r2);
L_807BA9C: cyc -= 2; ADDS(r2, r2, 0x1u);
L_807BA9E: cyc -= 2; ADDS(r5, r5, 0x2u);
L_807BAA0: cyc -= 2; CMP(r2, r3);
L_807BAA2: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x807BA8Au; goto out; } goto L_807BA8A; }
L_807BAA4: cyc -= 2; r2 = 0x80u; NZ(r2);
L_807BAA6: cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
L_807BAA8: cyc -= 2; r5 = 0x2010654u;
L_807BAAA: cyc -= 2; ADDS(r6, r5, r2);
L_807BAAC: cyc -= 2; r4 = 0xFFFFu;
L_807BAAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807BAB0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807BAB2: cyc -= 2; r14 = 0x801CAB6u;
L_807BAB4: cyc -= 2; { u32 t = r14 + 2926; r14 = 0x807BAB7u; pc = t & ~1u; goto out; }
L_807BAB6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807BAB8: cyc -= 2; r3 = 0x7FFu;
L_807BABA: cyc -= 2; r0 = ldr16(r5 + 0);
L_807BABC: cyc -= 2; CMP(r0, r3);
L_807BABE: cyc -= 2; if (fc && !fz) goto L_807BACC;
L_807BAC0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807BAC2: cyc -= 2; ADDS(r1, r0, r6);
L_807BAC4: cyc -= 2; r0 = ldr16(r1 + 0);
L_807BAC6: cyc -= 2; CMP(r0, r4);
L_807BAC8: cyc -= 2; if (!fz) goto L_807BACC;
L_807BACA: cyc -= 2; w16(r1 + 0, r2);
L_807BACC: cyc -= 2; ADDS(r2, r2, 0x1u);
L_807BACE: cyc -= 2; ADDS(r5, r5, 0x2u);
L_807BAD0: cyc -= 2; CMP(r2, r3);
L_807BAD2: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x807BABAu; goto out; } goto L_807BABA; }
L_807BAD4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_807BAD6: cyc -= 2; r8_ = r3;
L_807BAD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807BADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6495(void)
{
    REGS();
    switch (pc) {
    case 0x807BB00u: goto L_807BB00;
    case 0x807BB02u: goto L_807BB02;
    case 0x807BB04u: goto L_807BB04;
    case 0x807BB06u: goto L_807BB06;
    case 0x807BB08u: goto L_807BB08;
    case 0x807BB0Au: goto L_807BB0A;
    case 0x807BB0Cu: goto L_807BB0C;
    case 0x807BB0Eu: goto L_807BB0E;
    case 0x807BB10u: goto L_807BB10;
    case 0x807BB12u: goto L_807BB12;
    case 0x807BB14u: goto L_807BB14;
    case 0x807BB16u: goto L_807BB16;
    case 0x807BB18u: goto L_807BB18;
    case 0x807BB1Au: goto L_807BB1A;
    case 0x807BB1Cu: goto L_807BB1C;
    case 0x807BB1Eu: goto L_807BB1E;
    case 0x807BB20u: goto L_807BB20;
    case 0x807BB22u: goto L_807BB22;
    case 0x807BB24u: goto L_807BB24;
    case 0x807BB26u: goto L_807BB26;
    case 0x807BB28u: goto L_807BB28;
    case 0x807BB2Au: goto L_807BB2A;
    case 0x807BB2Cu: goto L_807BB2C;
    case 0x807BB2Eu: goto L_807BB2E;
    case 0x807BB30u: goto L_807BB30;
    case 0x807BB32u: goto L_807BB32;
    case 0x807BB34u: goto L_807BB34;
    case 0x807BB36u: goto L_807BB36;
    case 0x807BB38u: goto L_807BB38;
    case 0x807BB3Au: goto L_807BB3A;
    case 0x807BB3Cu: goto L_807BB3C;
    case 0x807BB3Eu: goto L_807BB3E;
    case 0x807BB40u: goto L_807BB40;
    case 0x807BB42u: goto L_807BB42;
    case 0x807BB44u: goto L_807BB44;
    case 0x807BB46u: goto L_807BB46;
    case 0x807BB48u: goto L_807BB48;
    case 0x807BB4Au: goto L_807BB4A;
    case 0x807BB4Cu: goto L_807BB4C;
    case 0x807BB4Eu: goto L_807BB4E;
    case 0x807BB50u: goto L_807BB50;
    case 0x807BB52u: goto L_807BB52;
    case 0x807BB54u: goto L_807BB54;
    case 0x807BB56u: goto L_807BB56;
    case 0x807BB58u: goto L_807BB58;
    case 0x807BB5Au: goto L_807BB5A;
    case 0x807BB5Cu: goto L_807BB5C;
    case 0x807BB5Eu: goto L_807BB5E;
    case 0x807BB60u: goto L_807BB60;
    case 0x807BB62u: goto L_807BB62;
    case 0x807BB64u: goto L_807BB64;
    case 0x807BB66u: goto L_807BB66;
    case 0x807BB68u: goto L_807BB68;
    case 0x807BB6Au: goto L_807BB6A;
    case 0x807BB6Cu: goto L_807BB6C;
    case 0x807BB6Eu: goto L_807BB6E;
    case 0x807BB70u: goto L_807BB70;
    case 0x807BB72u: goto L_807BB72;
    case 0x807BB74u: goto L_807BB74;
    case 0x807BB76u: goto L_807BB76;
    case 0x807BB78u: goto L_807BB78;
    case 0x807BB7Au: goto L_807BB7A;
    default: goto bad;
    }
L_807BB00: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807BB02: cyc -= 2; r7 = r9;
L_807BB04: cyc -= 2; r6 = r8_;
L_807BB06: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_807BB08: cyc -= 2; r14 = 0x807AB0Cu;
L_807BB0A: cyc -= 2; { u32 t = r14 + 3776; r14 = 0x807BB0Du; pc = t & ~1u; goto out; }
L_807BB0C: cyc -= 2; r7 = 0x3000BF0u;
L_807BB0E: cyc -= 2; r1 = rd8(r7 + 15);
L_807BB10: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_807BB12: cyc -= 2; r0 &= r1; NZ(r0);
L_807BB14: cyc -= 2; w8(r7 + 15, r0);
L_807BB16: cyc -= 2; r5 = 0x200B654u;
L_807BB18: cyc -= 2; r6 = 0x80u; NZ(r6);
L_807BB1A: cyc -= 2; { u32 v = r6; fc = (v >> 26) & 1; r6 = v << 6; NZ(r6); }
L_807BB1C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807BB1E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807BB20: cyc -= 2; r14 = 0x801CB24u;
L_807BB22: cyc -= 2; { u32 t = r14 + 2884; r14 = 0x807BB25u; pc = t & ~1u; goto out; }
L_807BB24: cyc -= 2; ADDS(r0, r5, r6);
L_807BB26: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807BB28: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_807BB2A: cyc -= 2; r14 = 0x801CB2Eu;
L_807BB2C: cyc -= 2; { u32 t = r14 + 2874; r14 = 0x807BB2Fu; pc = t & ~1u; goto out; }
L_807BB2E: cyc -= 2; r0 = 0x2019EE0u;
L_807BB30: cyc -= 2; r4 = 0x80u; NZ(r4);
L_807BB32: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_807BB34: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807BB36: cyc -= 2; r14 = 0x801CB3Au;
L_807BB38: cyc -= 2; { u32 t = r14 + 2862; r14 = 0x807BB3Bu; pc = t & ~1u; goto out; }
L_807BB3A: cyc -= 2; r0 = 0x2002F00u;
L_807BB3C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807BB3E: cyc -= 2; r14 = 0x801CB42u;
L_807BB40: cyc -= 2; { u32 t = r14 + 2854; r14 = 0x807BB43u; pc = t & ~1u; goto out; }
L_807BB42: cyc -= 2; r0 = 0x2033A90u;
L_807BB44: cyc -= 2; r1 = 0x85Cu;
L_807BB46: cyc -= 2; ADDS(r0, r0, r1);
L_807BB48: cyc -= 2; r0 = ldr32(r0 + 0);
L_807BB4A: cyc -= 2; r0 = ldr32(r0 + 12);
L_807BB4C: cyc -= 2; r14 = 0x8018B50u;
L_807BB4E: cyc -= 2; { u32 t = r14 + 3256; r14 = 0x807BB51u; pc = t & ~1u; goto out; }
L_807BB50: cyc -= 2; r2 = 0x2025EB0u;
L_807BB52: cyc -= 2; r1 = ldr16(r2 + 4);
L_807BB54: cyc -= 2; r0 = 0xFFFFu;
L_807BB56: cyc -= 2; CMP(r1, r0);
L_807BB58: cyc -= 2; if (fz) { pc = 0x807BB9Cu; goto out; }
L_807BB5A: cyc -= 2; ADDS(r0, r2, 0x4u);
L_807BB5C: cyc -= 2; r1 = ldr16(r7 + 30);
L_807BB5E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_807BB60: cyc -= 2; r2 = ldr16(r7 + 32);
L_807BB62: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_807BB64: cyc -= 2; r14 = 0x807BB68u;
L_807BB66: cyc -= 2; { u32 t = r14 + 1900; r14 = 0x807BB69u; pc = t & ~1u; goto out; }
L_807BB68: cyc -= 2; r1 = ldr16(r7 + 30);
L_807BB6A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_807BB6C: cyc -= 2; r2 = ldr16(r7 + 32);
L_807BB6E: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_807BB70: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807BB72: cyc -= 2; r14 = 0x807BB76u;
L_807BB74: cyc -= 2; { u32 t = r14 + 1886; r14 = 0x807BB77u; pc = t & ~1u; goto out; }
L_807BB76: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807BB78: cyc -= 2; r9 = r2;
L_807BB7A: cyc -= 2; { pc = 0x807BBA8u; goto out; }
    pc = 0x807BB7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6496(void)
{
    REGS();
    switch (pc) {
    case 0x807BB9Cu: goto L_807BB9C;
    case 0x807BB9Eu: goto L_807BB9E;
    case 0x807BBA0u: goto L_807BBA0;
    case 0x807BBA2u: goto L_807BBA2;
    case 0x807BBA4u: goto L_807BBA4;
    case 0x807BBA6u: goto L_807BBA6;
    case 0x807BBA8u: goto L_807BBA8;
    case 0x807BBAAu: goto L_807BBAA;
    case 0x807BBACu: goto L_807BBAC;
    case 0x807BBAEu: goto L_807BBAE;
    case 0x807BBB0u: goto L_807BBB0;
    case 0x807BBB2u: goto L_807BBB2;
    case 0x807BBB4u: goto L_807BBB4;
    case 0x807BBB6u: goto L_807BBB6;
    case 0x807BBB8u: goto L_807BBB8;
    case 0x807BBBAu: goto L_807BBBA;
    case 0x807BBBCu: goto L_807BBBC;
    case 0x807BBBEu: goto L_807BBBE;
    case 0x807BBC0u: goto L_807BBC0;
    case 0x807BBC2u: goto L_807BBC2;
    case 0x807BBC4u: goto L_807BBC4;
    case 0x807BBC6u: goto L_807BBC6;
    case 0x807BBC8u: goto L_807BBC8;
    case 0x807BBCAu: goto L_807BBCA;
    case 0x807BBCCu: goto L_807BBCC;
    case 0x807BBCEu: goto L_807BBCE;
    case 0x807BBD0u: goto L_807BBD0;
    case 0x807BBD2u: goto L_807BBD2;
    default: goto bad;
    }
L_807BB9C: cyc -= 2; ADDS(r0, r2, 0x4u);
L_807BB9E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807BBA0: cyc -= 2; r14 = 0x801CBA4u;
L_807BBA2: cyc -= 2; { u32 t = r14 + 2756; r14 = 0x807BBA5u; pc = t & ~1u; goto out; }
L_807BBA4: cyc -= 2; r3 = 0x1u; NZ(r3);
L_807BBA6: cyc -= 2; r9 = r3;
L_807BBA8: cyc -= 2; r0 = 0x30010A0u;
L_807BBAA: cyc -= 2; ADDS(r0, r0, 0x2Du);
L_807BBAC: cyc -= 2; r0 = rd8(r0 + 0);
L_807BBAE: cyc -= 2; CMP(r0, 0x0u);
L_807BBB0: cyc -= 2; if (!fz) { pc = 0x807BBE0u; goto out; }
L_807BBB2: cyc -= 2; r0 = 0x2025EB4u;
L_807BBB4: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_807BBB6: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_807BBB8: cyc -= 2; ADDS(r1, r0, r2);
L_807BBBA: cyc -= 2; r4 = 0x80u; NZ(r4);
L_807BBBC: cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
L_807BBBE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807BBC0: cyc -= 2; r14 = 0x801CBC4u;
L_807BBC2: cyc -= 2; { u32 t = r14 + 2784; r14 = 0x807BBC5u; pc = t & ~1u; goto out; }
L_807BBC4: cyc -= 2; r0 = 0x200B654u;
L_807BBC6: cyc -= 2; r3 = 0xC0u; NZ(r3);
L_807BBC8: cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
L_807BBCA: cyc -= 2; ADDS(r1, r0, r3);
L_807BBCC: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807BBCE: cyc -= 2; r14 = 0x801CBD2u;
L_807BBD0: cyc -= 2; { u32 t = r14 + 2770; r14 = 0x807BBD3u; pc = t & ~1u; goto out; }
L_807BBD2: cyc -= 2; { pc = 0x807BC90u; goto out; }
    pc = 0x807BBD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6497(void)
{
    REGS();
    switch (pc) {
    case 0x807BBE0u: goto L_807BBE0;
    case 0x807BBE2u: goto L_807BBE2;
    case 0x807BBE4u: goto L_807BBE4;
    case 0x807BBE6u: goto L_807BBE6;
    case 0x807BBE8u: goto L_807BBE8;
    case 0x807BBEAu: goto L_807BBEA;
    case 0x807BBECu: goto L_807BBEC;
    case 0x807BBEEu: goto L_807BBEE;
    case 0x807BBF0u: goto L_807BBF0;
    case 0x807BBF2u: goto L_807BBF2;
    case 0x807BBF4u: goto L_807BBF4;
    case 0x807BBF6u: goto L_807BBF6;
    case 0x807BBF8u: goto L_807BBF8;
    case 0x807BBFAu: goto L_807BBFA;
    case 0x807BBFCu: goto L_807BBFC;
    case 0x807BBFEu: goto L_807BBFE;
    case 0x807BC00u: goto L_807BC00;
    case 0x807BC02u: goto L_807BC02;
    case 0x807BC04u: goto L_807BC04;
    case 0x807BC06u: goto L_807BC06;
    case 0x807BC08u: goto L_807BC08;
    case 0x807BC0Au: goto L_807BC0A;
    case 0x807BC0Cu: goto L_807BC0C;
    case 0x807BC0Eu: goto L_807BC0E;
    case 0x807BC10u: goto L_807BC10;
    case 0x807BC12u: goto L_807BC12;
    case 0x807BC14u: goto L_807BC14;
    case 0x807BC16u: goto L_807BC16;
    case 0x807BC18u: goto L_807BC18;
    case 0x807BC1Au: goto L_807BC1A;
    case 0x807BC1Cu: goto L_807BC1C;
    case 0x807BC1Eu: goto L_807BC1E;
    case 0x807BC20u: goto L_807BC20;
    case 0x807BC22u: goto L_807BC22;
    case 0x807BC24u: goto L_807BC24;
    case 0x807BC26u: goto L_807BC26;
    case 0x807BC28u: goto L_807BC28;
    case 0x807BC2Au: goto L_807BC2A;
    case 0x807BC2Cu: goto L_807BC2C;
    case 0x807BC2Eu: goto L_807BC2E;
    case 0x807BC30u: goto L_807BC30;
    case 0x807BC32u: goto L_807BC32;
    case 0x807BC34u: goto L_807BC34;
    case 0x807BC36u: goto L_807BC36;
    case 0x807BC38u: goto L_807BC38;
    case 0x807BC3Au: goto L_807BC3A;
    case 0x807BC3Cu: goto L_807BC3C;
    case 0x807BC3Eu: goto L_807BC3E;
    case 0x807BC40u: goto L_807BC40;
    case 0x807BC42u: goto L_807BC42;
    case 0x807BC44u: goto L_807BC44;
    case 0x807BC46u: goto L_807BC46;
    case 0x807BC48u: goto L_807BC48;
    case 0x807BC4Au: goto L_807BC4A;
    case 0x807BC4Cu: goto L_807BC4C;
    case 0x807BC4Eu: goto L_807BC4E;
    case 0x807BC50u: goto L_807BC50;
    case 0x807BC52u: goto L_807BC52;
    case 0x807BC54u: goto L_807BC54;
    case 0x807BC56u: goto L_807BC56;
    case 0x807BC58u: goto L_807BC58;
    case 0x807BC5Au: goto L_807BC5A;
    case 0x807BC5Cu: goto L_807BC5C;
    case 0x807BC5Eu: goto L_807BC5E;
    case 0x807BC60u: goto L_807BC60;
    case 0x807BC62u: goto L_807BC62;
    case 0x807BC64u: goto L_807BC64;
    case 0x807BC66u: goto L_807BC66;
    case 0x807BC68u: goto L_807BC68;
    case 0x807BC6Au: goto L_807BC6A;
    case 0x807BC6Cu: goto L_807BC6C;
    case 0x807BC6Eu: goto L_807BC6E;
    case 0x807BC70u: goto L_807BC70;
    case 0x807BC72u: goto L_807BC72;
    case 0x807BC74u: goto L_807BC74;
    case 0x807BC76u: goto L_807BC76;
    case 0x807BC78u: goto L_807BC78;
    case 0x807BC7Au: goto L_807BC7A;
    case 0x807BC7Cu: goto L_807BC7C;
    case 0x807BC7Eu: goto L_807BC7E;
    case 0x807BC80u: goto L_807BC80;
    case 0x807BC82u: goto L_807BC82;
    case 0x807BC84u: goto L_807BC84;
    case 0x807BC86u: goto L_807BC86;
    case 0x807BC88u: goto L_807BC88;
    case 0x807BC8Au: goto L_807BC8A;
    case 0x807BC8Cu: goto L_807BC8C;
    case 0x807BC8Eu: goto L_807BC8E;
    case 0x807BC90u: goto L_807BC90;
    case 0x807BC92u: goto L_807BC92;
    case 0x807BC94u: goto L_807BC94;
    case 0x807BC96u: goto L_807BC96;
    case 0x807BC98u: goto L_807BC98;
    case 0x807BC9Au: goto L_807BC9A;
    default: goto bad;
    }
L_807BBE0: cyc -= 2; CMP(r0, 0x2u);
L_807BBE2: cyc -= 2; if (!fz) goto L_807BC90;
L_807BBE4: cyc -= 2; r4 = 0x2025EB4u;
L_807BBE6: cyc -= 2; r0 = 0xB0u; NZ(r0);
L_807BBE8: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807BBEA: cyc -= 2; ADDS(r0, r0, r4);
L_807BBEC: cyc -= 2; r8_ = r0;
L_807BBEE: cyc -= 2; r5 = 0x80u; NZ(r5);
L_807BBF0: cyc -= 2; { u32 v = r5; fc = (v >> 27) & 1; r5 = v << 5; NZ(r5); }
L_807BBF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807BBF4: cyc -= 2; r1 = r8_;
L_807BBF6: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807BBF8: cyc -= 2; r14 = 0x801CBFCu;
L_807BBFA: cyc -= 2; { u32 t = r14 + 2728; r14 = 0x807BBFDu; pc = t & ~1u; goto out; }
L_807BBFC: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_807BBFE: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_807BC00: cyc -= 2; ADDS(r6, r4, r1);
L_807BC02: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807BC04: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807BC06: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807BC08: cyc -= 2; r14 = 0x801CC0Cu;
L_807BC0A: cyc -= 2; { u32 t = r14 + 2712; r14 = 0x807BC0Du; pc = t & ~1u; goto out; }
L_807BC0C: cyc -= 2; r0 = r8_;
L_807BC0E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807BC10: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807BC12: cyc -= 2; r14 = 0x801CC16u;
L_807BC14: cyc -= 2; { u32 t = r14 + 2702; r14 = 0x807BC17u; pc = t & ~1u; goto out; }
L_807BC16: cyc -= 2; ADDS(r6, r4, r5);
L_807BC18: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807BC1A: cyc -= 2; r1 = r8_;
L_807BC1C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807BC1E: cyc -= 2; r14 = 0x801CC22u;
L_807BC20: cyc -= 2; { u32 t = r14 + 2690; r14 = 0x807BC23u; pc = t & ~1u; goto out; }
L_807BC22: cyc -= 2; r2 = 0x80u; NZ(r2);
L_807BC24: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
L_807BC26: cyc -= 2; ADDS(r4, r4, r2);
L_807BC28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807BC2A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807BC2C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807BC2E: cyc -= 2; r14 = 0x801CC32u;
L_807BC30: cyc -= 2; { u32 t = r14 + 2674; r14 = 0x807BC33u; pc = t & ~1u; goto out; }
L_807BC32: cyc -= 2; r0 = r8_;
L_807BC34: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807BC36: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807BC38: cyc -= 2; r14 = 0x801CC3Cu;
L_807BC3A: cyc -= 2; { u32 t = r14 + 2664; r14 = 0x807BC3Du; pc = t & ~1u; goto out; }
L_807BC3C: cyc -= 2; r4 = 0x200B654u;
L_807BC3E: cyc -= 2; r3 = 0xB0u; NZ(r3);
L_807BC40: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
L_807BC42: cyc -= 2; ADDS(r3, r3, r4);
L_807BC44: cyc -= 2; r8_ = r3;
L_807BC46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807BC48: cyc -= 2; r1 = r8_;
L_807BC4A: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807BC4C: cyc -= 2; r14 = 0x801CC50u;
L_807BC4E: cyc -= 2; { u32 t = r14 + 2644; r14 = 0x807BC51u; pc = t & ~1u; goto out; }
L_807BC50: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_807BC52: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807BC54: cyc -= 2; ADDS(r6, r4, r0);
L_807BC56: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807BC58: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807BC5A: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807BC5C: cyc -= 2; r14 = 0x801CC60u;
L_807BC5E: cyc -= 2; { u32 t = r14 + 2628; r14 = 0x807BC61u; pc = t & ~1u; goto out; }
L_807BC60: cyc -= 2; r0 = r8_;
L_807BC62: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807BC64: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807BC66: cyc -= 2; r14 = 0x801CC6Au;
L_807BC68: cyc -= 2; { u32 t = r14 + 2618; r14 = 0x807BC6Bu; pc = t & ~1u; goto out; }
L_807BC6A: cyc -= 2; ADDS(r6, r4, r5);
L_807BC6C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807BC6E: cyc -= 2; r1 = r8_;
L_807BC70: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807BC72: cyc -= 2; r14 = 0x801CC76u;
L_807BC74: cyc -= 2; { u32 t = r14 + 2606; r14 = 0x807BC77u; pc = t & ~1u; goto out; }
L_807BC76: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807BC78: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_807BC7A: cyc -= 2; ADDS(r4, r4, r1);
L_807BC7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807BC7E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807BC80: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807BC82: cyc -= 2; r14 = 0x801CC86u;
L_807BC84: cyc -= 2; { u32 t = r14 + 2590; r14 = 0x807BC87u; pc = t & ~1u; goto out; }
L_807BC86: cyc -= 2; r0 = r8_;
L_807BC88: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807BC8A: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807BC8C: cyc -= 2; r14 = 0x801CC90u;
L_807BC8E: cyc -= 2; { u32 t = r14 + 2580; r14 = 0x807BC91u; pc = t & ~1u; goto out; }
L_807BC90: cyc -= 2; r2 = r9;
L_807BC92: cyc -= 2; CMP(r2, 0x0u);
L_807BC94: cyc -= 2; if (!fz) { pc = 0x807BCA4u; goto out; }
L_807BC96: cyc -= 2; r14 = 0x807AC9Au;
L_807BC98: cyc -= 2; { u32 t = r14 + 2414; r14 = 0x807BC9Bu; pc = t & ~1u; goto out; }
L_807BC9A: cyc -= 2; { pc = 0x807BCC4u; goto out; }
    pc = 0x807BC9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6498(void)
{
    REGS();
    switch (pc) {
    case 0x807BCA4u: goto L_807BCA4;
    case 0x807BCA6u: goto L_807BCA6;
    case 0x807BCA8u: goto L_807BCA8;
    case 0x807BCAAu: goto L_807BCAA;
    case 0x807BCACu: goto L_807BCAC;
    case 0x807BCAEu: goto L_807BCAE;
    case 0x807BCB0u: goto L_807BCB0;
    case 0x807BCB2u: goto L_807BCB2;
    case 0x807BCB4u: goto L_807BCB4;
    case 0x807BCB6u: goto L_807BCB6;
    case 0x807BCB8u: goto L_807BCB8;
    case 0x807BCBAu: goto L_807BCBA;
    case 0x807BCBCu: goto L_807BCBC;
    case 0x807BCBEu: goto L_807BCBE;
    case 0x807BCC0u: goto L_807BCC0;
    case 0x807BCC2u: goto L_807BCC2;
    case 0x807BCC4u: goto L_807BCC4;
    case 0x807BCC6u: goto L_807BCC6;
    case 0x807BCC8u: goto L_807BCC8;
    case 0x807BCCAu: goto L_807BCCA;
    case 0x807BCCCu: goto L_807BCCC;
    case 0x807BCCEu: goto L_807BCCE;
    case 0x807BCD0u: goto L_807BCD0;
    case 0x807BCD2u: goto L_807BCD2;
    case 0x807BCD4u: goto L_807BCD4;
    case 0x807BCD6u: goto L_807BCD6;
    case 0x807BCD8u: goto L_807BCD8;
    case 0x807BCDAu: goto L_807BCDA;
    case 0x807BCDCu: goto L_807BCDC;
    case 0x807BCDEu: goto L_807BCDE;
    case 0x807BCE0u: goto L_807BCE0;
    case 0x807BCE2u: goto L_807BCE2;
    case 0x807BCE4u: goto L_807BCE4;
    case 0x807BCE6u: goto L_807BCE6;
    case 0x807BCE8u: goto L_807BCE8;
    case 0x807BCEAu: goto L_807BCEA;
    case 0x807BCECu: goto L_807BCEC;
    case 0x807BCEEu: goto L_807BCEE;
    default: goto bad;
    }
L_807BCA4: cyc -= 2; r0 = 0x2027EB4u;
L_807BCA6: cyc -= 2; r1 = ldr16(r7 + 30);
L_807BCA8: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_807BCAA: cyc -= 2; r2 = ldr16(r7 + 32);
L_807BCAC: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_807BCAE: cyc -= 2; r14 = 0x807BCB2u;
L_807BCB0: cyc -= 2; { u32 t = r14 + 1038; r14 = 0x807BCB3u; pc = t & ~1u; goto out; }
L_807BCB2: cyc -= 2; r0 = 0x200D654u;
L_807BCB4: cyc -= 2; r1 = ldr16(r7 + 30);
L_807BCB6: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_807BCB8: cyc -= 2; r2 = ldr16(r7 + 32);
L_807BCBA: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_807BCBC: cyc -= 2; r14 = 0x807BCC0u;
L_807BCBE: cyc -= 2; { u32 t = r14 + 1024; r14 = 0x807BCC1u; pc = t & ~1u; goto out; }
L_807BCC0: cyc -= 2; r14 = 0x807BCC4u;
L_807BCC2: cyc -= 2; { u32 t = r14 + 448; r14 = 0x807BCC5u; pc = t & ~1u; goto out; }
L_807BCC4: cyc -= 2; r14 = 0x807ACC8u;
L_807BCC6: cyc -= 2; { u32 t = r14 + 2528; r14 = 0x807BCC9u; pc = t & ~1u; goto out; }
L_807BCC8: cyc -= 2; r4 = 0x2025EB0u;
L_807BCCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807BCCC: cyc -= 2; r14 = 0x807FCD0u;
L_807BCCE: cyc -= 2; { u32 t = r14 + 2160; r14 = 0x807BCD1u; pc = t & ~1u; goto out; }
L_807BCD0: cyc -= 2; r5 = 0x200B650u;
L_807BCD2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807BCD4: cyc -= 2; r14 = 0x807FCD8u;
L_807BCD6: cyc -= 2; { u32 t = r14 + 2152; r14 = 0x807BCD9u; pc = t & ~1u; goto out; }
L_807BCD8: cyc -= 2; r3 = r9;
L_807BCDA: cyc -= 2; CMP(r3, 0x0u);
L_807BCDC: cyc -= 2; if (!fz) { pc = 0x807BD08u; goto out; }
L_807BCDE: cyc -= 2; r0 = 0x2019EE0u;
L_807BCE0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807BCE2: cyc -= 2; r14 = 0x8019CE6u;
L_807BCE4: cyc -= 2; { u32 t = r14 + 3662; r14 = 0x807BCE7u; pc = t & ~1u; goto out; }
L_807BCE6: cyc -= 2; r0 = 0x2002F00u;
L_807BCE8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807BCEA: cyc -= 2; r14 = 0x8019CEEu;
L_807BCEC: cyc -= 2; { u32 t = r14 + 3654; r14 = 0x807BCEFu; pc = t & ~1u; goto out; }
L_807BCEE: cyc -= 2; { pc = 0x807BD4Au; goto out; }
    pc = 0x807BCF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6499(void)
{
    REGS();
    switch (pc) {
    case 0x807BD08u: goto L_807BD08;
    case 0x807BD0Au: goto L_807BD0A;
    case 0x807BD0Cu: goto L_807BD0C;
    case 0x807BD0Eu: goto L_807BD0E;
    case 0x807BD10u: goto L_807BD10;
    case 0x807BD12u: goto L_807BD12;
    case 0x807BD14u: goto L_807BD14;
    case 0x807BD16u: goto L_807BD16;
    case 0x807BD18u: goto L_807BD18;
    case 0x807BD1Au: goto L_807BD1A;
    case 0x807BD1Cu: goto L_807BD1C;
    case 0x807BD1Eu: goto L_807BD1E;
    case 0x807BD20u: goto L_807BD20;
    case 0x807BD22u: goto L_807BD22;
    case 0x807BD24u: goto L_807BD24;
    case 0x807BD26u: goto L_807BD26;
    case 0x807BD28u: goto L_807BD28;
    case 0x807BD2Au: goto L_807BD2A;
    case 0x807BD2Cu: goto L_807BD2C;
    case 0x807BD2Eu: goto L_807BD2E;
    case 0x807BD30u: goto L_807BD30;
    case 0x807BD32u: goto L_807BD32;
    case 0x807BD34u: goto L_807BD34;
    case 0x807BD36u: goto L_807BD36;
    case 0x807BD38u: goto L_807BD38;
    case 0x807BD3Au: goto L_807BD3A;
    case 0x807BD3Cu: goto L_807BD3C;
    case 0x807BD3Eu: goto L_807BD3E;
    case 0x807BD40u: goto L_807BD40;
    case 0x807BD42u: goto L_807BD42;
    case 0x807BD44u: goto L_807BD44;
    case 0x807BD46u: goto L_807BD46;
    case 0x807BD48u: goto L_807BD48;
    case 0x807BD4Au: goto L_807BD4A;
    case 0x807BD4Cu: goto L_807BD4C;
    case 0x807BD4Eu: goto L_807BD4E;
    case 0x807BD50u: goto L_807BD50;
    case 0x807BD52u: goto L_807BD52;
    case 0x807BD54u: goto L_807BD54;
    case 0x807BD56u: goto L_807BD56;
    case 0x807BD58u: goto L_807BD58;
    case 0x807BD5Au: goto L_807BD5A;
    case 0x807BD5Cu: goto L_807BD5C;
    case 0x807BD5Eu: goto L_807BD5E;
    case 0x807BD60u: goto L_807BD60;
    case 0x807BD62u: goto L_807BD62;
    case 0x807BD64u: goto L_807BD64;
    case 0x807BD66u: goto L_807BD66;
    case 0x807BD68u: goto L_807BD68;
    case 0x807BD6Au: goto L_807BD6A;
    case 0x807BD6Cu: goto L_807BD6C;
    case 0x807BD6Eu: goto L_807BD6E;
    default: goto bad;
    }
L_807BD08: cyc -= 2; r4 = 0x2019EE0u;
L_807BD0A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807BD0C: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_807BD0E: cyc -= 2; ADDS(r5, r4, r0);
L_807BD10: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807BD12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807BD14: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807BD16: cyc -= 2; ADDS(r2, r6, 0x0u);
L_807BD18: cyc -= 2; r14 = 0x801CD1Cu;
L_807BD1A: cyc -= 2; { u32 t = r14 + 2440; r14 = 0x807BD1Du; pc = t & ~1u; goto out; }
L_807BD1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807BD1E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807BD20: cyc -= 2; r14 = 0x807BD24u;
L_807BD22: cyc -= 2; { u32 t = r14 + 756; r14 = 0x807BD25u; pc = t & ~1u; goto out; }
L_807BD24: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807BD26: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807BD28: cyc -= 2; r14 = 0x801CD2Cu;
L_807BD2A: cyc -= 2; { u32 t = r14 + 2364; r14 = 0x807BD2Du; pc = t & ~1u; goto out; }
L_807BD2C: cyc -= 2; r4 = 0x2002F00u;
L_807BD2E: cyc -= 2; ADDS(r5, r4, r6);
L_807BD30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807BD32: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807BD34: cyc -= 2; ADDS(r2, r6, 0x0u);
L_807BD36: cyc -= 2; r14 = 0x801CD3Au;
L_807BD38: cyc -= 2; { u32 t = r14 + 2410; r14 = 0x807BD3Bu; pc = t & ~1u; goto out; }
L_807BD3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807BD3C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807BD3E: cyc -= 2; r14 = 0x807BD42u;
L_807BD40: cyc -= 2; { u32 t = r14 + 726; r14 = 0x807BD43u; pc = t & ~1u; goto out; }
L_807BD42: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807BD44: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807BD46: cyc -= 2; r14 = 0x801CD4Au;
L_807BD48: cyc -= 2; { u32 t = r14 + 2334; r14 = 0x807BD4Bu; pc = t & ~1u; goto out; }
L_807BD4A: cyc -= 2; r1 = r9;
L_807BD4C: cyc -= 2; CMP(r1, 0x0u);
L_807BD4E: cyc -= 2; if (!fz) goto L_807BD56;
L_807BD50: cyc -= 2; r0 = rd8(r7 + 4);
L_807BD52: cyc -= 2; CMP(r0, 0x71u);
L_807BD54: cyc -= 2; if (!fz) goto L_807BD5E;
L_807BD56: cyc -= 2; r1 = rd8(r7 + 15);
L_807BD58: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807BD5A: cyc -= 2; r0 |= r1; NZ(r0);
L_807BD5C: cyc -= 2; w8(r7 + 15, r0);
L_807BD5E: cyc -= 2; r0 = rd8(r7 + 4);
L_807BD60: cyc -= 2; SUBS(r0, r0, 0x20u);
L_807BD62: cyc -= 2; CMP(r0, 0x18u);
L_807BD64: cyc -= 2; if (fc && !fz) { pc = 0x807BE24u; goto out; }
L_807BD66: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807BD68: cyc -= 2; r1 = 0x807BD7Cu;
L_807BD6A: cyc -= 2; ADDS(r0, r0, r1);
L_807BD6C: cyc -= 2; r0 = ldr32(r0 + 0);
L_807BD6E: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x807BD70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6500(void)
{
    REGS();
    switch (pc) {
    case 0x807BDE0u: goto L_807BDE0;
    case 0x807BDE2u: goto L_807BDE2;
    case 0x807BDE4u: goto L_807BDE4;
    case 0x807BDE6u: goto L_807BDE6;
    case 0x807BDE8u: goto L_807BDE8;
    case 0x807BDEAu: goto L_807BDEA;
    case 0x807BDECu: goto L_807BDEC;
    case 0x807BDEEu: goto L_807BDEE;
    case 0x807BDF0u: goto L_807BDF0;
    case 0x807BDF2u: goto L_807BDF2;
    case 0x807BDF4u: goto L_807BDF4;
    case 0x807BDF6u: goto L_807BDF6;
    case 0x807BDF8u: goto L_807BDF8;
    case 0x807BDFAu: goto L_807BDFA;
    default: goto bad;
    }
L_807BDE0: cyc -= 2; r0 = 0x2025EB0u;
L_807BDE2: cyc -= 2; r2 = ldr32(r0 + 0);
L_807BDE4: cyc -= 2; CMP(r2, 0x0u);
L_807BDE6: cyc -= 2; if (fz) goto L_807BDF0;
L_807BDE8: cyc -= 2; r1 = ldr16(r2 + 0);
L_807BDEA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807BDEC: cyc -= 2; r0 |= r1; NZ(r0);
L_807BDEE: cyc -= 2; w16(r2 + 0, r0);
L_807BDF0: cyc -= 2; r2 = 0x3000F50u;
L_807BDF2: cyc -= 2; r1 = ldr16(r2 + 0);
L_807BDF4: cyc -= 2; r0 = 0xFDFFu;
L_807BDF6: cyc -= 2; r0 &= r1; NZ(r0);
L_807BDF8: cyc -= 2; w16(r2 + 0, r0);
L_807BDFA: cyc -= 2; { pc = 0x807BE68u; goto out; }
    pc = 0x807BDFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6501(void)
{
    REGS();
    switch (pc) {
    case 0x807BE08u: goto L_807BE08;
    case 0x807BE0Au: goto L_807BE0A;
    case 0x807BE0Cu: goto L_807BE0C;
    case 0x807BE0Eu: goto L_807BE0E;
    case 0x807BE10u: goto L_807BE10;
    case 0x807BE12u: goto L_807BE12;
    case 0x807BE14u: goto L_807BE14;
    case 0x807BE16u: goto L_807BE16;
    case 0x807BE18u: goto L_807BE18;
    case 0x807BE1Au: goto L_807BE1A;
    default: goto bad;
    }
L_807BE08: cyc -= 2; r0 = 0x200B650u;
L_807BE0A: cyc -= 2; r1 = ldr32(r0 + 0);
L_807BE0C: cyc -= 2; CMP(r1, 0x0u);
L_807BE0E: cyc -= 2; if (fz) goto L_807BE16;
L_807BE10: cyc -= 2; r0 = 0x80B6EE8u;
L_807BE12: cyc -= 2; r0 = ldr16(r0 + 4);
L_807BE14: cyc -= 2; w16(r1 + 0, r0);
L_807BE16: cyc -= 2; r14 = 0x807BE1Au;
L_807BE18: cyc -= 2; { u32 t = r14 + 442; r14 = 0x807BE1Bu; pc = t & ~1u; goto out; }
L_807BE1A: cyc -= 2; { pc = 0x807BE68u; goto out; }
    pc = 0x807BE1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6502(void)
{
    REGS();
    switch (pc) {
    case 0x807BE24u: goto L_807BE24;
    case 0x807BE26u: goto L_807BE26;
    case 0x807BE28u: goto L_807BE28;
    case 0x807BE2Au: goto L_807BE2A;
    case 0x807BE2Cu: goto L_807BE2C;
    case 0x807BE2Eu: goto L_807BE2E;
    case 0x807BE30u: goto L_807BE30;
    case 0x807BE32u: goto L_807BE32;
    case 0x807BE34u: goto L_807BE34;
    case 0x807BE36u: goto L_807BE36;
    case 0x807BE38u: goto L_807BE38;
    case 0x807BE3Au: goto L_807BE3A;
    case 0x807BE3Cu: goto L_807BE3C;
    case 0x807BE3Eu: goto L_807BE3E;
    case 0x807BE40u: goto L_807BE40;
    case 0x807BE42u: goto L_807BE42;
    case 0x807BE44u: goto L_807BE44;
    case 0x807BE46u: goto L_807BE46;
    case 0x807BE48u: goto L_807BE48;
    case 0x807BE4Au: goto L_807BE4A;
    case 0x807BE4Cu: goto L_807BE4C;
    case 0x807BE4Eu: goto L_807BE4E;
    case 0x807BE50u: goto L_807BE50;
    case 0x807BE52u: goto L_807BE52;
    case 0x807BE54u: goto L_807BE54;
    case 0x807BE56u: goto L_807BE56;
    case 0x807BE58u: goto L_807BE58;
    case 0x807BE5Au: goto L_807BE5A;
    case 0x807BE5Cu: goto L_807BE5C;
    case 0x807BE5Eu: goto L_807BE5E;
    case 0x807BE60u: goto L_807BE60;
    case 0x807BE62u: goto L_807BE62;
    case 0x807BE64u: goto L_807BE64;
    case 0x807BE66u: goto L_807BE66;
    case 0x807BE68u: goto L_807BE68;
    case 0x807BE6Au: goto L_807BE6A;
    case 0x807BE6Cu: goto L_807BE6C;
    case 0x807BE6Eu: goto L_807BE6E;
    default: goto bad;
    }
L_807BE24: cyc -= 2; r0 = 0x2025EB0u;
L_807BE26: cyc -= 2; r1 = ldr32(r0 + 0);
L_807BE28: cyc -= 2; CMP(r1, 0x0u);
L_807BE2A: cyc -= 2; if (fz) goto L_807BE32;
L_807BE2C: cyc -= 2; r0 = 0x80B6EE8u;
L_807BE2E: cyc -= 2; r0 = ldr16(r0 + 0);
L_807BE30: cyc -= 2; w16(r1 + 0, r0);
L_807BE32: cyc -= 2; r0 = 0x200B650u;
L_807BE34: cyc -= 2; r1 = ldr32(r0 + 0);
L_807BE36: cyc -= 2; CMP(r1, 0x0u);
L_807BE38: cyc -= 2; if (fz) goto L_807BE40;
L_807BE3A: cyc -= 2; r0 = 0x80B6EE8u;
L_807BE3C: cyc -= 2; r0 = ldr16(r0 + 2);
L_807BE3E: cyc -= 2; w16(r1 + 0, r0);
L_807BE40: cyc -= 2; r2 = 0x3000F50u;
L_807BE42: cyc -= 2; r0 = ldr16(r2 + 0);
L_807BE44: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807BE46: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_807BE48: cyc -= 2; r1 &= r0; NZ(r1);
L_807BE4A: cyc -= 2; r3 = 0xBAu; NZ(r3);
L_807BE4C: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
L_807BE4E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807BE50: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807BE52: cyc -= 2; r1 |= r0; NZ(r1);
L_807BE54: cyc -= 2; w16(r2 + 0, r1);
L_807BE56: cyc -= 2; r0 = 0x2033A90u;
L_807BE58: cyc -= 2; r0 = rd8(r0 + 12);
L_807BE5A: cyc -= 2; CMP(r0, 0x0u);
L_807BE5C: cyc -= 2; if (fz) goto L_807BE68;
L_807BE5E: cyc -= 2; r3 = 0xA0u; NZ(r3);
L_807BE60: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
L_807BE62: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807BE64: cyc -= 2; r1 |= r0; NZ(r1);
L_807BE66: cyc -= 2; w16(r2 + 0, r1);
L_807BE68: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_807BE6A: cyc -= 2; r8_ = r3;
L_807BE6C: cyc -= 2; r9 = r4;
L_807BE6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807BE70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6503(void)
{
    REGS();
    switch (pc) {
    case 0x807BE84u: goto L_807BE84;
    case 0x807BE86u: goto L_807BE86;
    case 0x807BE88u: goto L_807BE88;
    case 0x807BE8Au: goto L_807BE8A;
    case 0x807BE8Cu: goto L_807BE8C;
    case 0x807BE8Eu: goto L_807BE8E;
    case 0x807BE90u: goto L_807BE90;
    case 0x807BE92u: goto L_807BE92;
    case 0x807BE94u: goto L_807BE94;
    case 0x807BE96u: goto L_807BE96;
    case 0x807BE98u: goto L_807BE98;
    case 0x807BE9Au: goto L_807BE9A;
    case 0x807BE9Cu: goto L_807BE9C;
    case 0x807BE9Eu: goto L_807BE9E;
    case 0x807BEA0u: goto L_807BEA0;
    case 0x807BEA2u: goto L_807BEA2;
    case 0x807BEA4u: goto L_807BEA4;
    case 0x807BEA6u: goto L_807BEA6;
    case 0x807BEA8u: goto L_807BEA8;
    case 0x807BEAAu: goto L_807BEAA;
    case 0x807BEACu: goto L_807BEAC;
    case 0x807BEAEu: goto L_807BEAE;
    case 0x807BEB0u: goto L_807BEB0;
    case 0x807BEB2u: goto L_807BEB2;
    case 0x807BEB4u: goto L_807BEB4;
    case 0x807BEB6u: goto L_807BEB6;
    case 0x807BEB8u: goto L_807BEB8;
    case 0x807BEBAu: goto L_807BEBA;
    case 0x807BEBCu: goto L_807BEBC;
    case 0x807BEBEu: goto L_807BEBE;
    case 0x807BEC0u: goto L_807BEC0;
    case 0x807BEC2u: goto L_807BEC2;
    case 0x807BEC4u: goto L_807BEC4;
    case 0x807BEC6u: goto L_807BEC6;
    case 0x807BEC8u: goto L_807BEC8;
    case 0x807BECAu: goto L_807BECA;
    case 0x807BECCu: goto L_807BECC;
    case 0x807BECEu: goto L_807BECE;
    case 0x807BED0u: goto L_807BED0;
    case 0x807BED2u: goto L_807BED2;
    case 0x807BED4u: goto L_807BED4;
    case 0x807BED6u: goto L_807BED6;
    case 0x807BED8u: goto L_807BED8;
    case 0x807BEDAu: goto L_807BEDA;
    case 0x807BEDCu: goto L_807BEDC;
    case 0x807BEDEu: goto L_807BEDE;
    case 0x807BEE0u: goto L_807BEE0;
    case 0x807BEE2u: goto L_807BEE2;
    case 0x807BEE4u: goto L_807BEE4;
    case 0x807BEE6u: goto L_807BEE6;
    case 0x807BEE8u: goto L_807BEE8;
    case 0x807BEEAu: goto L_807BEEA;
    case 0x807BEECu: goto L_807BEEC;
    case 0x807BEEEu: goto L_807BEEE;
    case 0x807BEF0u: goto L_807BEF0;
    case 0x807BEF2u: goto L_807BEF2;
    case 0x807BEF4u: goto L_807BEF4;
    case 0x807BEF6u: goto L_807BEF6;
    case 0x807BEF8u: goto L_807BEF8;
    case 0x807BEFAu: goto L_807BEFA;
    case 0x807BEFCu: goto L_807BEFC;
    case 0x807BEFEu: goto L_807BEFE;
    case 0x807BF00u: goto L_807BF00;
    case 0x807BF02u: goto L_807BF02;
    case 0x807BF04u: goto L_807BF04;
    case 0x807BF06u: goto L_807BF06;
    case 0x807BF08u: goto L_807BF08;
    case 0x807BF0Au: goto L_807BF0A;
    default: goto bad;
    }
L_807BE84: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807BE86: cyc -= 2; r7 = r10;
L_807BE88: cyc -= 2; r6 = r9;
L_807BE8A: cyc -= 2; r5 = r8_;
L_807BE8C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_807BE8E: cyc -= 2; r13 -= 8;
L_807BE90: cyc -= 2; r7 = 0x2025EB4u;
L_807BE92: cyc -= 2; r6 = 0x200B654u;
L_807BE94: cyc -= 2; r0 = 0x3000BF0u;
L_807BE96: cyc -= 2; r1 = ldr16(r0 + 30);
L_807BE98: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
L_807BE9A: cyc -= 2; r0 = ldr16(r0 + 32);
L_807BE9C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_807BE9E: cyc -= 2; w32(r13 + 0, r0);
L_807BEA0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807BEA2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807BEA4: cyc -= 2; CMP(r1, r0);
L_807BEA6: cyc -= 2; if (fc) goto L_807BF00;
L_807BEA8: cyc -= 2; r0 = 0x40u; NZ(r0);
L_807BEAA: cyc -= 2; SUBS(r0, r0, r3);
L_807BEAC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807BEAE: cyc -= 2; r9 = r0;
L_807BEB0: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807BEB2: cyc -= 2; ADDS(r1, r1, 0x1u);
L_807BEB4: cyc -= 2; r10 = r1;
L_807BEB6: cyc -= 2; CMP(r5, r3);
L_807BEB8: cyc -= 2; if (fc) goto L_807BEEE;
L_807BEBA: cyc -= 2; r0 = 0x3FFFu;
L_807BEBC: cyc -= 2; r8_ = r0;
L_807BEBE: cyc -= 2; r0 = ldr16(r7 + 0);
L_807BEC0: cyc -= 2; CMP(r0, r8_);
L_807BEC2: cyc -= 2; if (!fc || fz) goto L_807BED0;
L_807BEC4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807BEC6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_807BEC8: cyc -= 2; w32(r13 + 4, r3);
L_807BECA: cyc -= 2; r14 = 0x7FFFECEu;
L_807BECC: cyc -= 2; { u32 t = r14 + 728; r14 = 0x807BECFu; pc = t & ~1u; goto out; }
L_807BECE: cyc -= 2; r3 = ldr32(r13 + 4);
L_807BED0: cyc -= 2; r0 = ldr16(r6 + 0);
L_807BED2: cyc -= 2; CMP(r0, r8_);
L_807BED4: cyc -= 2; if (!fc || fz) goto L_807BEE2;
L_807BED6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807BED8: cyc -= 2; r2 = 0x2u; NZ(r2);
L_807BEDA: cyc -= 2; w32(r13 + 4, r3);
L_807BEDC: cyc -= 2; r14 = 0x7FFFEE0u;
L_807BEDE: cyc -= 2; { u32 t = r14 + 710; r14 = 0x807BEE1u; pc = t & ~1u; goto out; }
L_807BEE0: cyc -= 2; r3 = ldr32(r13 + 4);
L_807BEE2: cyc -= 2; ADDS(r7, r7, 0x2u);
L_807BEE4: cyc -= 2; ADDS(r6, r6, 0x2u);
L_807BEE6: cyc -= 2; ADDS(r4, r4, 0x1u);
L_807BEE8: cyc -= 2; ADDS(r5, r5, 0x1u);
L_807BEEA: cyc -= 2; CMP(r5, r3);
L_807BEEC: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807BEBEu; goto out; } goto L_807BEBE; }
L_807BEEE: cyc -= 2; r7 = r7 + r9;
L_807BEF0: cyc -= 2; r6 = r6 + r9;
L_807BEF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807BEF4: cyc -= 2; ADDS(r0, r0, 0x40u);
L_807BEF6: cyc -= 2; SUBS(r4, r0, r3);
L_807BEF8: cyc -= 2; r1 = r10;
L_807BEFA: cyc -= 2; r0 = ldr32(r13 + 0);
L_807BEFC: cyc -= 2; CMP(r1, r0);
L_807BEFE: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807BEB0u; goto out; } goto L_807BEB0; }
L_807BF00: cyc -= 2; r13 += 8;
L_807BF02: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_807BF04: cyc -= 2; r8_ = r3;
L_807BF06: cyc -= 2; r9 = r4;
L_807BF08: cyc -= 2; r10 = r5;
L_807BF0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807BF0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6504(void)
{
    REGS();
    switch (pc) {
    case 0x807BF1Cu: goto L_807BF1C;
    case 0x807BF1Eu: goto L_807BF1E;
    case 0x807BF20u: goto L_807BF20;
    case 0x807BF22u: goto L_807BF22;
    case 0x807BF24u: goto L_807BF24;
    case 0x807BF26u: goto L_807BF26;
    case 0x807BF28u: goto L_807BF28;
    case 0x807BF2Au: goto L_807BF2A;
    case 0x807BF2Cu: goto L_807BF2C;
    case 0x807BF2Eu: goto L_807BF2E;
    case 0x807BF30u: goto L_807BF30;
    case 0x807BF32u: goto L_807BF32;
    case 0x807BF34u: goto L_807BF34;
    case 0x807BF36u: goto L_807BF36;
    case 0x807BF38u: goto L_807BF38;
    case 0x807BF3Au: goto L_807BF3A;
    case 0x807BF3Cu: goto L_807BF3C;
    case 0x807BF3Eu: goto L_807BF3E;
    case 0x807BF40u: goto L_807BF40;
    case 0x807BF42u: goto L_807BF42;
    case 0x807BF44u: goto L_807BF44;
    case 0x807BF46u: goto L_807BF46;
    case 0x807BF48u: goto L_807BF48;
    case 0x807BF4Au: goto L_807BF4A;
    case 0x807BF4Cu: goto L_807BF4C;
    case 0x807BF4Eu: goto L_807BF4E;
    case 0x807BF50u: goto L_807BF50;
    case 0x807BF52u: goto L_807BF52;
    case 0x807BF54u: goto L_807BF54;
    case 0x807BF56u: goto L_807BF56;
    case 0x807BF58u: goto L_807BF58;
    case 0x807BF5Au: goto L_807BF5A;
    case 0x807BF5Cu: goto L_807BF5C;
    case 0x807BF5Eu: goto L_807BF5E;
    case 0x807BF60u: goto L_807BF60;
    case 0x807BF62u: goto L_807BF62;
    case 0x807BF64u: goto L_807BF64;
    case 0x807BF66u: goto L_807BF66;
    case 0x807BF68u: goto L_807BF68;
    case 0x807BF6Au: goto L_807BF6A;
    case 0x807BF6Cu: goto L_807BF6C;
    case 0x807BF6Eu: goto L_807BF6E;
    case 0x807BF70u: goto L_807BF70;
    case 0x807BF72u: goto L_807BF72;
    case 0x807BF74u: goto L_807BF74;
    case 0x807BF76u: goto L_807BF76;
    case 0x807BF78u: goto L_807BF78;
    case 0x807BF7Au: goto L_807BF7A;
    case 0x807BF7Cu: goto L_807BF7C;
    case 0x807BF7Eu: goto L_807BF7E;
    case 0x807BF80u: goto L_807BF80;
    case 0x807BF82u: goto L_807BF82;
    case 0x807BF84u: goto L_807BF84;
    case 0x807BF86u: goto L_807BF86;
    case 0x807BF88u: goto L_807BF88;
    case 0x807BF8Au: goto L_807BF8A;
    case 0x807BF8Cu: goto L_807BF8C;
    case 0x807BF8Eu: goto L_807BF8E;
    case 0x807BF90u: goto L_807BF90;
    case 0x807BF92u: goto L_807BF92;
    case 0x807BF94u: goto L_807BF94;
    case 0x807BF96u: goto L_807BF96;
    case 0x807BF98u: goto L_807BF98;
    case 0x807BF9Au: goto L_807BF9A;
    case 0x807BF9Cu: goto L_807BF9C;
    case 0x807BF9Eu: goto L_807BF9E;
    case 0x807BFA0u: goto L_807BFA0;
    case 0x807BFA2u: goto L_807BFA2;
    case 0x807BFA4u: goto L_807BFA4;
    case 0x807BFA6u: goto L_807BFA6;
    case 0x807BFA8u: goto L_807BFA8;
    case 0x807BFAAu: goto L_807BFAA;
    case 0x807BFACu: goto L_807BFAC;
    case 0x807BFAEu: goto L_807BFAE;
    case 0x807BFB0u: goto L_807BFB0;
    case 0x807BFB2u: goto L_807BFB2;
    case 0x807BFB4u: goto L_807BFB4;
    case 0x807BFB6u: goto L_807BFB6;
    default: goto bad;
    }
L_807BF1C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807BF1E: cyc -= 2; r0 = 0x3000BF0u;
L_807BF20: cyc -= 2; r0 = rd8(r0 + 4);
L_807BF22: cyc -= 2; CMP(r0, 0x71u);
L_807BF24: cyc -= 2; if (fz) goto L_807BFB6;
L_807BF26: cyc -= 2; r0 = 0x2019EE0u;
L_807BF28: cyc -= 2; r4 = 0x80u; NZ(r4);
L_807BF2A: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_807BF2C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807BF2E: cyc -= 2; r14 = 0x801CF32u;
L_807BF30: cyc -= 2; { u32 t = r14 + 1846; r14 = 0x807BF33u; pc = t & ~1u; goto out; }
L_807BF32: cyc -= 2; r0 = 0x2002F00u;
L_807BF34: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807BF36: cyc -= 2; r14 = 0x801CF3Au;
L_807BF38: cyc -= 2; { u32 t = r14 + 1838; r14 = 0x807BF3Bu; pc = t & ~1u; goto out; }
L_807BF3A: cyc -= 2; r5 = 0x2022830u;
L_807BF3C: cyc -= 2; r0 = 0x2033A90u;
L_807BF3E: cyc -= 2; r1 = 0x85Cu;
L_807BF40: cyc -= 2; ADDS(r0, r0, r1);
L_807BF42: cyc -= 2; r0 = ldr32(r0 + 0);
L_807BF44: cyc -= 2; r4 = ldr32(r0 + 12);
L_807BF46: cyc -= 2; SUBS(r4, r4, 0xCu);
L_807BF48: cyc -= 2; ADDS(r4, r4, 0xCu);
L_807BF4A: cyc -= 2; r1 = ldr32(r4 + 4);
L_807BF4C: cyc -= 2; r0 = 0x2019EE0u;
L_807BF4E: cyc -= 2; CMP(r1, r0);
L_807BF50: cyc -= 2; if (fz) goto L_807BF58;
L_807BF52: cyc -= 2; r0 = 0x2002F00u;
L_807BF54: cyc -= 2; CMP(r1, r0);
L_807BF56: cyc -= 2; if (!fz) goto L_807BF6E;
L_807BF58: cyc -= 2; r0 = ldr32(r4 + 0);
L_807BF5A: cyc -= 2; r1 = 0x7FFFFFFFu;
L_807BF5C: cyc -= 2; r0 &= r1; NZ(r0);
L_807BF5E: cyc -= 2; w32(r5 + 0, r0);
L_807BF60: cyc -= 2; r0 = ldr32(r4 + 4);
L_807BF62: cyc -= 2; w32(r5 + 4, r0);
L_807BF64: cyc -= 2; r0 = ldr32(r4 + 8);
L_807BF66: cyc -= 2; w32(r5 + 8, r0);
L_807BF68: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807BF6A: cyc -= 2; r14 = 0x8018F6Eu;
L_807BF6C: cyc -= 2; { u32 t = r14 + 2202; r14 = 0x807BF6Fu; pc = t & ~1u; goto out; }
L_807BF6E: cyc -= 2; r0 = ldr32(r4 + 0);
L_807BF70: cyc -= 2; CMP(r0, 0x0u);
L_807BF72: cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x807BF48u; goto out; } goto L_807BF48; }
L_807BF74: cyc -= 2; r4 = 0x2019EE0u;
L_807BF76: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807BF78: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_807BF7A: cyc -= 2; ADDS(r5, r4, r0);
L_807BF7C: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807BF7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807BF80: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807BF82: cyc -= 2; ADDS(r2, r6, 0x0u);
L_807BF84: cyc -= 2; r14 = 0x801CF88u;
L_807BF86: cyc -= 2; { u32 t = r14 + 1820; r14 = 0x807BF89u; pc = t & ~1u; goto out; }
L_807BF88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807BF8A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807BF8C: cyc -= 2; r14 = 0x807BF90u;
L_807BF8E: cyc -= 2; { u32 t = r14 + 136; r14 = 0x807BF91u; pc = t & ~1u; goto out; }
L_807BF90: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807BF92: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807BF94: cyc -= 2; r14 = 0x801CF98u;
L_807BF96: cyc -= 2; { u32 t = r14 + 1744; r14 = 0x807BF99u; pc = t & ~1u; goto out; }
L_807BF98: cyc -= 2; r4 = 0x2002F00u;
L_807BF9A: cyc -= 2; ADDS(r5, r4, r6);
L_807BF9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807BF9E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807BFA0: cyc -= 2; ADDS(r2, r6, 0x0u);
L_807BFA2: cyc -= 2; r14 = 0x801CFA6u;
L_807BFA4: cyc -= 2; { u32 t = r14 + 1790; r14 = 0x807BFA7u; pc = t & ~1u; goto out; }
L_807BFA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807BFA8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807BFAA: cyc -= 2; r14 = 0x807BFAEu;
L_807BFAC: cyc -= 2; { u32 t = r14 + 106; r14 = 0x807BFAFu; pc = t & ~1u; goto out; }
L_807BFAE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807BFB0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807BFB2: cyc -= 2; r14 = 0x801CFB6u;
L_807BFB4: cyc -= 2; { u32 t = r14 + 1714; r14 = 0x807BFB7u; pc = t & ~1u; goto out; }
L_807BFB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807BFB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6505(void)
{
    REGS();
    switch (pc) {
    case 0x807BFD4u: goto L_807BFD4;
    case 0x807BFD6u: goto L_807BFD6;
    case 0x807BFD8u: goto L_807BFD8;
    case 0x807BFDAu: goto L_807BFDA;
    case 0x807BFDCu: goto L_807BFDC;
    case 0x807BFDEu: goto L_807BFDE;
    case 0x807BFE0u: goto L_807BFE0;
    case 0x807BFE2u: goto L_807BFE2;
    case 0x807BFE4u: goto L_807BFE4;
    case 0x807BFE6u: goto L_807BFE6;
    case 0x807BFE8u: goto L_807BFE8;
    case 0x807BFEAu: goto L_807BFEA;
    case 0x807BFECu: goto L_807BFEC;
    case 0x807BFEEu: goto L_807BFEE;
    case 0x807BFF0u: goto L_807BFF0;
    case 0x807BFF2u: goto L_807BFF2;
    case 0x807BFF4u: goto L_807BFF4;
    case 0x807BFF6u: goto L_807BFF6;
    case 0x807BFF8u: goto L_807BFF8;
    case 0x807BFFAu: goto L_807BFFA;
    case 0x807BFFCu: goto L_807BFFC;
    case 0x807BFFEu: goto L_807BFFE;
    case 0x807C000u: goto L_807C000;
    case 0x807C002u: goto L_807C002;
    case 0x807C004u: goto L_807C004;
    case 0x807C006u: goto L_807C006;
    case 0x807C008u: goto L_807C008;
    default: goto bad;
    }
L_807BFD4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807BFD6: cyc -= 2; r5 = 0x200D654u;
L_807BFD8: cyc -= 2; r4 = 0x80u; NZ(r4);
L_807BFDA: cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r4 = v << 5; NZ(r4); }
L_807BFDC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807BFDE: cyc -= 2; r6 = 0x3000BF0u;
L_807BFE0: cyc -= 2; r2 = 0x2027EB4u;
L_807BFE2: cyc -= 2; ADDS(r0, r5, r3);
L_807BFE4: cyc -= 2; r0 = rd8(r0 + 0);
L_807BFE6: cyc -= 2; CMP(r0, 0x0u);
L_807BFE8: cyc -= 2; if (fz) goto L_807BFF8;
L_807BFEA: cyc -= 2; CMP(r0, 0xFu);
L_807BFEC: cyc -= 2; if (fc && !fz) goto L_807BFF6;
L_807BFEE: cyc -= 2; r1 = rd8(r2 + 0);
L_807BFF0: cyc -= 2; CMP(r1, 0xFu);
L_807BFF2: cyc -= 2; if (fc && !fz) goto L_807BFF8;
L_807BFF4: cyc -= 2; r0 |= r1; NZ(r0);
L_807BFF6: cyc -= 2; w8(r2 + 0, r0);
L_807BFF8: cyc -= 2; ADDS(r2, r2, 0x1u);
L_807BFFA: cyc -= 2; ADDS(r3, r3, 0x1u);
L_807BFFC: cyc -= 2; CMP(r3, r4);
L_807BFFE: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807BFE2u; goto out; } goto L_807BFE2; }
L_807C000: cyc -= 2; r1 = rd8(r6 + 15);
L_807C002: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807C004: cyc -= 2; r0 |= r1; NZ(r0);
L_807C006: cyc -= 2; w8(r6 + 15, r0);
L_807C008: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C00Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6506(void)
{
    REGS();
    switch (pc) {
    case 0x807C018u: goto L_807C018;
    case 0x807C01Au: goto L_807C01A;
    case 0x807C01Cu: goto L_807C01C;
    case 0x807C01Eu: goto L_807C01E;
    case 0x807C020u: goto L_807C020;
    case 0x807C022u: goto L_807C022;
    case 0x807C024u: goto L_807C024;
    case 0x807C026u: goto L_807C026;
    case 0x807C028u: goto L_807C028;
    case 0x807C02Au: goto L_807C02A;
    case 0x807C02Cu: goto L_807C02C;
    case 0x807C02Eu: goto L_807C02E;
    case 0x807C030u: goto L_807C030;
    case 0x807C032u: goto L_807C032;
    case 0x807C034u: goto L_807C034;
    case 0x807C036u: goto L_807C036;
    case 0x807C038u: goto L_807C038;
    case 0x807C03Au: goto L_807C03A;
    case 0x807C03Cu: goto L_807C03C;
    case 0x807C03Eu: goto L_807C03E;
    case 0x807C040u: goto L_807C040;
    case 0x807C042u: goto L_807C042;
    case 0x807C044u: goto L_807C044;
    case 0x807C046u: goto L_807C046;
    case 0x807C048u: goto L_807C048;
    case 0x807C04Au: goto L_807C04A;
    case 0x807C04Cu: goto L_807C04C;
    case 0x807C04Eu: goto L_807C04E;
    case 0x807C050u: goto L_807C050;
    case 0x807C052u: goto L_807C052;
    case 0x807C054u: goto L_807C054;
    case 0x807C056u: goto L_807C056;
    case 0x807C058u: goto L_807C058;
    case 0x807C05Au: goto L_807C05A;
    case 0x807C05Cu: goto L_807C05C;
    case 0x807C05Eu: goto L_807C05E;
    case 0x807C060u: goto L_807C060;
    case 0x807C062u: goto L_807C062;
    case 0x807C064u: goto L_807C064;
    case 0x807C066u: goto L_807C066;
    case 0x807C068u: goto L_807C068;
    case 0x807C06Au: goto L_807C06A;
    case 0x807C06Cu: goto L_807C06C;
    case 0x807C06Eu: goto L_807C06E;
    case 0x807C070u: goto L_807C070;
    case 0x807C072u: goto L_807C072;
    case 0x807C074u: goto L_807C074;
    case 0x807C076u: goto L_807C076;
    case 0x807C078u: goto L_807C078;
    case 0x807C07Au: goto L_807C07A;
    case 0x807C07Cu: goto L_807C07C;
    case 0x807C07Eu: goto L_807C07E;
    case 0x807C080u: goto L_807C080;
    case 0x807C082u: goto L_807C082;
    case 0x807C084u: goto L_807C084;
    case 0x807C086u: goto L_807C086;
    case 0x807C088u: goto L_807C088;
    case 0x807C08Au: goto L_807C08A;
    case 0x807C08Cu: goto L_807C08C;
    case 0x807C08Eu: goto L_807C08E;
    case 0x807C090u: goto L_807C090;
    case 0x807C092u: goto L_807C092;
    case 0x807C094u: goto L_807C094;
    case 0x807C096u: goto L_807C096;
    case 0x807C098u: goto L_807C098;
    case 0x807C09Au: goto L_807C09A;
    case 0x807C09Cu: goto L_807C09C;
    case 0x807C09Eu: goto L_807C09E;
    case 0x807C0A0u: goto L_807C0A0;
    case 0x807C0A2u: goto L_807C0A2;
    case 0x807C0A4u: goto L_807C0A4;
    case 0x807C0A6u: goto L_807C0A6;
    case 0x807C0A8u: goto L_807C0A8;
    case 0x807C0AAu: goto L_807C0AA;
    case 0x807C0ACu: goto L_807C0AC;
    case 0x807C0AEu: goto L_807C0AE;
    case 0x807C0B0u: goto L_807C0B0;
    case 0x807C0B2u: goto L_807C0B2;
    case 0x807C0B4u: goto L_807C0B4;
    case 0x807C0B6u: goto L_807C0B6;
    case 0x807C0B8u: goto L_807C0B8;
    default: goto bad;
    }
L_807C018: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807C01A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807C01C: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807C01E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_807C020: cyc -= 2; r6 = 0x3000BF0u;
L_807C022: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807C024: cyc -= 2; SUBS(r4, r0, 0x1u);
L_807C026: cyc -= 2; r0 = ldr16(r1 + 0);
L_807C028: cyc -= 2; w16(r2 + 0, r0);
L_807C02A: cyc -= 2; ADDS(r1, r1, 0x2u);
L_807C02C: cyc -= 2; ADDS(r2, r2, 0x2u);
L_807C02E: cyc -= 2; ADDS(r3, r3, 0x1u);
L_807C030: cyc -= 2; CMP(r3, 0x1Fu);
L_807C032: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807C026u; goto out; } goto L_807C026; }
L_807C034: cyc -= 2; ADDS(r2, r2, 0xC0u);
L_807C036: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807C038: cyc -= 2; CMP(r0, 0x0u);
L_807C03A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807C022u; goto out; } goto L_807C022; }
L_807C03C: cyc -= 2; r0 = ldr16(r6 + 30);
L_807C03E: cyc -= 2; CMP(r0, 0xFFu);
L_807C040: cyc -= 2; if (!fc || fz) goto L_807C062;
L_807C042: cyc -= 2; ADDS(r2, r5, 0x0u);
L_807C044: cyc -= 2; ADDS(r2, r2, 0x40u);
L_807C046: cyc -= 2; r0 = 0x20u; NZ(r0);
L_807C048: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807C04A: cyc -= 2; SUBS(r4, r0, 0x1u);
L_807C04C: cyc -= 2; r0 = ldr16(r1 + 0);
L_807C04E: cyc -= 2; w16(r2 + 0, r0);
L_807C050: cyc -= 2; ADDS(r1, r1, 0x2u);
L_807C052: cyc -= 2; ADDS(r2, r2, 0x2u);
L_807C054: cyc -= 2; ADDS(r3, r3, 0x1u);
L_807C056: cyc -= 2; CMP(r3, 0x1Fu);
L_807C058: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807C04Cu; goto out; } goto L_807C04C; }
L_807C05A: cyc -= 2; ADDS(r2, r2, 0xC0u);
L_807C05C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807C05E: cyc -= 2; CMP(r0, 0x0u);
L_807C060: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807C048u; goto out; } goto L_807C048; }
L_807C062: cyc -= 2; r0 = ldr16(r6 + 32);
L_807C064: cyc -= 2; CMP(r0, 0xFFu);
L_807C066: cyc -= 2; if (!fc || fz) goto L_807C08A;
L_807C068: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807C06A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807C06C: cyc -= 2; ADDS(r2, r5, r0);
L_807C06E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_807C070: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807C072: cyc -= 2; SUBS(r4, r0, 0x1u);
L_807C074: cyc -= 2; r0 = ldr16(r1 + 0);
L_807C076: cyc -= 2; w16(r2 + 0, r0);
L_807C078: cyc -= 2; ADDS(r1, r1, 0x2u);
L_807C07A: cyc -= 2; ADDS(r2, r2, 0x2u);
L_807C07C: cyc -= 2; ADDS(r3, r3, 0x1u);
L_807C07E: cyc -= 2; CMP(r3, 0x1Fu);
L_807C080: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807C074u; goto out; } goto L_807C074; }
L_807C082: cyc -= 2; ADDS(r2, r2, 0xC0u);
L_807C084: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807C086: cyc -= 2; CMP(r0, 0x0u);
L_807C088: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807C070u; goto out; } goto L_807C070; }
L_807C08A: cyc -= 2; r0 = ldr16(r6 + 30);
L_807C08C: cyc -= 2; CMP(r0, 0xFFu);
L_807C08E: cyc -= 2; if (!fc || fz) goto L_807C0B8;
L_807C090: cyc -= 2; r0 = ldr16(r6 + 32);
L_807C092: cyc -= 2; CMP(r0, 0xFFu);
L_807C094: cyc -= 2; if (!fc || fz) goto L_807C0B8;
L_807C096: cyc -= 2; r0 = 0x81u; NZ(r0);
L_807C098: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807C09A: cyc -= 2; ADDS(r2, r5, r0);
L_807C09C: cyc -= 2; r0 = 0x20u; NZ(r0);
L_807C09E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807C0A0: cyc -= 2; SUBS(r4, r0, 0x1u);
L_807C0A2: cyc -= 2; r0 = ldr16(r1 + 0);
L_807C0A4: cyc -= 2; w16(r2 + 0, r0);
L_807C0A6: cyc -= 2; ADDS(r1, r1, 0x2u);
L_807C0A8: cyc -= 2; ADDS(r2, r2, 0x2u);
L_807C0AA: cyc -= 2; ADDS(r3, r3, 0x1u);
L_807C0AC: cyc -= 2; CMP(r3, 0x1Fu);
L_807C0AE: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807C0A2u; goto out; } goto L_807C0A2; }
L_807C0B0: cyc -= 2; ADDS(r2, r2, 0xC0u);
L_807C0B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807C0B4: cyc -= 2; CMP(r0, 0x0u);
L_807C0B6: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807C09Eu; goto out; } goto L_807C09E; }
L_807C0B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C0BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6507(void)
{
    REGS();
    switch (pc) {
    case 0x807C0C0u: goto L_807C0C0;
    case 0x807C0C2u: goto L_807C0C2;
    case 0x807C0C4u: goto L_807C0C4;
    case 0x807C0C6u: goto L_807C0C6;
    case 0x807C0C8u: goto L_807C0C8;
    case 0x807C0CAu: goto L_807C0CA;
    case 0x807C0CCu: goto L_807C0CC;
    case 0x807C0CEu: goto L_807C0CE;
    case 0x807C0D0u: goto L_807C0D0;
    case 0x807C0D2u: goto L_807C0D2;
    case 0x807C0D4u: goto L_807C0D4;
    case 0x807C0D6u: goto L_807C0D6;
    case 0x807C0D8u: goto L_807C0D8;
    case 0x807C0DAu: goto L_807C0DA;
    case 0x807C0DCu: goto L_807C0DC;
    case 0x807C0DEu: goto L_807C0DE;
    case 0x807C0E0u: goto L_807C0E0;
    case 0x807C0E2u: goto L_807C0E2;
    case 0x807C0E4u: goto L_807C0E4;
    case 0x807C0E6u: goto L_807C0E6;
    case 0x807C0E8u: goto L_807C0E8;
    case 0x807C0EAu: goto L_807C0EA;
    case 0x807C0ECu: goto L_807C0EC;
    case 0x807C0EEu: goto L_807C0EE;
    case 0x807C0F0u: goto L_807C0F0;
    case 0x807C0F2u: goto L_807C0F2;
    case 0x807C0F4u: goto L_807C0F4;
    case 0x807C0F6u: goto L_807C0F6;
    case 0x807C0F8u: goto L_807C0F8;
    case 0x807C0FAu: goto L_807C0FA;
    case 0x807C0FCu: goto L_807C0FC;
    case 0x807C0FEu: goto L_807C0FE;
    case 0x807C100u: goto L_807C100;
    case 0x807C102u: goto L_807C102;
    case 0x807C104u: goto L_807C104;
    case 0x807C106u: goto L_807C106;
    case 0x807C108u: goto L_807C108;
    case 0x807C10Au: goto L_807C10A;
    case 0x807C10Cu: goto L_807C10C;
    case 0x807C10Eu: goto L_807C10E;
    case 0x807C110u: goto L_807C110;
    case 0x807C112u: goto L_807C112;
    case 0x807C114u: goto L_807C114;
    case 0x807C116u: goto L_807C116;
    case 0x807C118u: goto L_807C118;
    case 0x807C11Au: goto L_807C11A;
    case 0x807C11Cu: goto L_807C11C;
    case 0x807C11Eu: goto L_807C11E;
    case 0x807C120u: goto L_807C120;
    case 0x807C122u: goto L_807C122;
    case 0x807C124u: goto L_807C124;
    case 0x807C126u: goto L_807C126;
    case 0x807C128u: goto L_807C128;
    case 0x807C12Au: goto L_807C12A;
    case 0x807C12Cu: goto L_807C12C;
    case 0x807C12Eu: goto L_807C12E;
    case 0x807C130u: goto L_807C130;
    case 0x807C132u: goto L_807C132;
    case 0x807C134u: goto L_807C134;
    case 0x807C136u: goto L_807C136;
    case 0x807C138u: goto L_807C138;
    case 0x807C13Au: goto L_807C13A;
    case 0x807C13Cu: goto L_807C13C;
    case 0x807C13Eu: goto L_807C13E;
    case 0x807C140u: goto L_807C140;
    case 0x807C142u: goto L_807C142;
    case 0x807C144u: goto L_807C144;
    case 0x807C146u: goto L_807C146;
    case 0x807C148u: goto L_807C148;
    case 0x807C14Au: goto L_807C14A;
    case 0x807C14Cu: goto L_807C14C;
    case 0x807C14Eu: goto L_807C14E;
    case 0x807C150u: goto L_807C150;
    case 0x807C152u: goto L_807C152;
    case 0x807C154u: goto L_807C154;
    case 0x807C156u: goto L_807C156;
    case 0x807C158u: goto L_807C158;
    case 0x807C15Au: goto L_807C15A;
    case 0x807C15Cu: goto L_807C15C;
    case 0x807C15Eu: goto L_807C15E;
    case 0x807C160u: goto L_807C160;
    default: goto bad;
    }
L_807C0C0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807C0C2: cyc -= 2; r7 = r9;
L_807C0C4: cyc -= 2; r6 = r8_;
L_807C0C6: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_807C0C8: cyc -= 2; r9 = r0;
L_807C0CA: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807C0CC: cyc -= 2; r8_ = r2;
L_807C0CE: cyc -= 2; r0 = r8_;
L_807C0D0: cyc -= 2; r0 *= r6; NZ(r0); cyc -= 3;
L_807C0D2: cyc -= 2; r0 = r0 + r9;
L_807C0D4: cyc -= 2; SUBS(r2, r0, 0x1u);
L_807C0D6: cyc -= 2; r0 = r8_;
L_807C0D8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807C0DA: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807C0DC: cyc -= 2; r0 = r0 + r9;
L_807C0DE: cyc -= 2; SUBS(r1, r6, 0x1u);
L_807C0E0: cyc -= 2; ADDS(r4, r0, r1);
L_807C0E2: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807C0E4: cyc -= 2; CMP(r5, r8_);
L_807C0E6: cyc -= 2; if (fc) goto L_807C10E;
L_807C0E8: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807C0EA: cyc -= 2; ADDS(r7, r4, 0x0u);
L_807C0EC: cyc -= 2; SUBS(r7, r7, 0x40u);
L_807C0EE: cyc -= 2; SUBS(r0, r2, r6);
L_807C0F0: cyc -= 2; r12 = r0;
L_807C0F2: cyc -= 2; CMP(r3, r6);
L_807C0F4: cyc -= 2; if (fc) goto L_807C104;
L_807C0F6: cyc -= 2; SUBS(r0, r4, r3);
L_807C0F8: cyc -= 2; SUBS(r1, r2, r3);
L_807C0FA: cyc -= 2; r1 = rd8(r1 + 0);
L_807C0FC: cyc -= 2; w8(r0 + 0, r1);
L_807C0FE: cyc -= 2; ADDS(r3, r3, 0x1u);
L_807C100: cyc -= 2; CMP(r3, r6);
L_807C102: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807C0F6u; goto out; } goto L_807C0F6; }
L_807C104: cyc -= 2; ADDS(r4, r7, 0x0u);
L_807C106: cyc -= 2; r2 = r12;
L_807C108: cyc -= 2; ADDS(r5, r5, 0x1u);
L_807C10A: cyc -= 2; CMP(r5, r8_);
L_807C10C: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807C0E8u; goto out; } goto L_807C0E8; }
L_807C10E: cyc -= 2; r0 = 0x40u; NZ(r0);
L_807C110: cyc -= 2; SUBS(r7, r0, r6);
L_807C112: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807C114: cyc -= 2; r1 = r8_;
L_807C116: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_807C118: cyc -= 2; r0 = r9;
L_807C11A: cyc -= 2; ADDS(r1, r0, r6);
L_807C11C: cyc -= 2; { u32 v = r5; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_807C11E: cyc -= 2; ADDS(r4, r1, r0);
L_807C120: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807C122: cyc -= 2; ADDS(r6, r5, 0x1u);
L_807C124: cyc -= 2; CMP(r3, r7);
L_807C126: cyc -= 2; if (fc) goto L_807C134;
L_807C128: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807C12A: cyc -= 2; ADDS(r0, r4, r3);
L_807C12C: cyc -= 2; w8(r0 + 0, r5);
L_807C12E: cyc -= 2; ADDS(r3, r3, 0x1u);
L_807C130: cyc -= 2; CMP(r3, r7);
L_807C132: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807C12Au; goto out; } goto L_807C12A; }
L_807C134: cyc -= 2; ADDS(r5, r6, 0x0u);
L_807C136: cyc -= 2; CMP(r5, 0x3Fu);
L_807C138: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807C11Cu; goto out; } goto L_807C11C; }
L_807C13A: cyc -= 2; r0 = 0x40u; NZ(r0);
L_807C13C: cyc -= 2; r1 = r8_;
L_807C13E: cyc -= 2; SUBS(r7, r0, r1);
L_807C140: cyc -= 2; r0 = r9;
L_807C142: cyc -= 2; ADDS(r4, r0, r2);
L_807C144: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807C146: cyc -= 2; CMP(r5, r7);
L_807C148: cyc -= 2; if (fc) goto L_807C15A;
L_807C14A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807C14C: cyc -= 2; r1 = 0x40u; NZ(r1);
L_807C14E: cyc -= 2; r14 = 0x801D152u;
L_807C150: cyc -= 2; { u32 t = r14 + 1302; r14 = 0x807C153u; pc = t & ~1u; goto out; }
L_807C152: cyc -= 2; ADDS(r4, r4, 0x40u);
L_807C154: cyc -= 2; ADDS(r5, r5, 0x1u);
L_807C156: cyc -= 2; CMP(r5, r7);
L_807C158: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807C14Au; goto out; } goto L_807C14A; }
L_807C15A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_807C15C: cyc -= 2; r8_ = r3;
L_807C15E: cyc -= 2; r9 = r4;
L_807C160: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C162u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6508(void)
{
    REGS();
    switch (pc) {
    case 0x807C164u: goto L_807C164;
    case 0x807C166u: goto L_807C166;
    case 0x807C168u: goto L_807C168;
    case 0x807C16Au: goto L_807C16A;
    case 0x807C16Cu: goto L_807C16C;
    case 0x807C16Eu: goto L_807C16E;
    case 0x807C170u: goto L_807C170;
    case 0x807C172u: goto L_807C172;
    case 0x807C174u: goto L_807C174;
    case 0x807C176u: goto L_807C176;
    case 0x807C178u: goto L_807C178;
    case 0x807C17Au: goto L_807C17A;
    case 0x807C17Cu: goto L_807C17C;
    case 0x807C17Eu: goto L_807C17E;
    case 0x807C180u: goto L_807C180;
    case 0x807C182u: goto L_807C182;
    case 0x807C184u: goto L_807C184;
    case 0x807C186u: goto L_807C186;
    case 0x807C188u: goto L_807C188;
    case 0x807C18Au: goto L_807C18A;
    case 0x807C18Cu: goto L_807C18C;
    case 0x807C18Eu: goto L_807C18E;
    case 0x807C190u: goto L_807C190;
    case 0x807C192u: goto L_807C192;
    case 0x807C194u: goto L_807C194;
    case 0x807C196u: goto L_807C196;
    case 0x807C198u: goto L_807C198;
    case 0x807C19Au: goto L_807C19A;
    case 0x807C19Cu: goto L_807C19C;
    case 0x807C19Eu: goto L_807C19E;
    case 0x807C1A0u: goto L_807C1A0;
    case 0x807C1A2u: goto L_807C1A2;
    default: goto bad;
    }
L_807C164: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807C166: cyc -= 2; r14 = 0x807B16Au;
L_807C168: cyc -= 2; { u32 t = r14 + 2186; r14 = 0x807C16Bu; pc = t & ~1u; goto out; }
L_807C16A: cyc -= 2; r14 = 0x807B16Eu;
L_807C16C: cyc -= 2; { u32 t = r14 + 2450; r14 = 0x807C16Fu; pc = t & ~1u; goto out; }
L_807C16E: cyc -= 2; r4 = 0x3000BF0u;
L_807C170: cyc -= 2; r2 = ldr32(r4 + 48);
L_807C172: cyc -= 2; CMP(r2, 0x0u);
L_807C174: cyc -= 2; if (fz) { pc = 0x807C1ACu; goto out; }
L_807C176: cyc -= 2; r1 = ldr16(r2 + 46);
L_807C178: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807C17A: cyc -= 2; CMP(r0, 0x0u);
L_807C17C: cyc -= 2; if (fn == fv) goto L_807C188;
L_807C17E: cyc -= 2; r0 = 0x7FFFu;
L_807C180: cyc -= 2; r0 &= r1; NZ(r0);
L_807C182: cyc -= 2; r1 = ldr16(r4 + 6);
L_807C184: cyc -= 2; SUBS(r0, r0, r1);
L_807C186: cyc -= 2; w16(r2 + 46, r0);
L_807C188: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_807C18A: cyc -= 2; r3 = ldrsh(r2 + r0);
L_807C18C: cyc -= 2; r1 = ldr16(r2 + 50);
L_807C18E: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_807C190: cyc -= 2; CMP(r0, 0x0u);
L_807C192: cyc -= 2; if (fn == fv) goto L_807C19E;
L_807C194: cyc -= 2; r0 = 0x7FFFu;
L_807C196: cyc -= 2; r0 &= r1; NZ(r0);
L_807C198: cyc -= 2; r1 = ldr16(r4 + 8);
L_807C19A: cyc -= 2; SUBS(r0, r0, r1);
L_807C19C: cyc -= 2; w16(r2 + 50, r0);
L_807C19E: cyc -= 2; r0 = 0x32u; NZ(r0);
L_807C1A0: cyc -= 2; r5 = ldrsh(r2 + r0);
L_807C1A2: cyc -= 2; { pc = 0x807C1B0u; goto out; }
    pc = 0x807C1A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6509(void)
{
    REGS();
    switch (pc) {
    case 0x807C1ACu: goto L_807C1AC;
    case 0x807C1AEu: goto L_807C1AE;
    case 0x807C1B0u: goto L_807C1B0;
    case 0x807C1B2u: goto L_807C1B2;
    case 0x807C1B4u: goto L_807C1B4;
    case 0x807C1B6u: goto L_807C1B6;
    case 0x807C1B8u: goto L_807C1B8;
    case 0x807C1BAu: goto L_807C1BA;
    case 0x807C1BCu: goto L_807C1BC;
    case 0x807C1BEu: goto L_807C1BE;
    case 0x807C1C0u: goto L_807C1C0;
    case 0x807C1C2u: goto L_807C1C2;
    case 0x807C1C4u: goto L_807C1C4;
    case 0x807C1C6u: goto L_807C1C6;
    case 0x807C1C8u: goto L_807C1C8;
    case 0x807C1CAu: goto L_807C1CA;
    case 0x807C1CCu: goto L_807C1CC;
    case 0x807C1CEu: goto L_807C1CE;
    case 0x807C1D0u: goto L_807C1D0;
    case 0x807C1D2u: goto L_807C1D2;
    case 0x807C1D4u: goto L_807C1D4;
    case 0x807C1D6u: goto L_807C1D6;
    case 0x807C1D8u: goto L_807C1D8;
    case 0x807C1DAu: goto L_807C1DA;
    case 0x807C1DCu: goto L_807C1DC;
    case 0x807C1DEu: goto L_807C1DE;
    case 0x807C1E0u: goto L_807C1E0;
    case 0x807C1E2u: goto L_807C1E2;
    case 0x807C1E4u: goto L_807C1E4;
    case 0x807C1E6u: goto L_807C1E6;
    case 0x807C1E8u: goto L_807C1E8;
    case 0x807C1EAu: goto L_807C1EA;
    case 0x807C1ECu: goto L_807C1EC;
    case 0x807C1EEu: goto L_807C1EE;
    case 0x807C1F0u: goto L_807C1F0;
    case 0x807C1F2u: goto L_807C1F2;
    case 0x807C1F4u: goto L_807C1F4;
    case 0x807C1F6u: goto L_807C1F6;
    case 0x807C1F8u: goto L_807C1F8;
    case 0x807C1FAu: goto L_807C1FA;
    case 0x807C1FCu: goto L_807C1FC;
    case 0x807C1FEu: goto L_807C1FE;
    case 0x807C200u: goto L_807C200;
    case 0x807C202u: goto L_807C202;
    case 0x807C204u: goto L_807C204;
    case 0x807C206u: goto L_807C206;
    case 0x807C208u: goto L_807C208;
    case 0x807C20Au: goto L_807C20A;
    case 0x807C20Cu: goto L_807C20C;
    case 0x807C20Eu: goto L_807C20E;
    case 0x807C210u: goto L_807C210;
    case 0x807C212u: goto L_807C212;
    case 0x807C214u: goto L_807C214;
    case 0x807C216u: goto L_807C216;
    case 0x807C218u: goto L_807C218;
    case 0x807C21Au: goto L_807C21A;
    case 0x807C21Cu: goto L_807C21C;
    case 0x807C21Eu: goto L_807C21E;
    case 0x807C220u: goto L_807C220;
    case 0x807C222u: goto L_807C222;
    case 0x807C224u: goto L_807C224;
    case 0x807C226u: goto L_807C226;
    case 0x807C228u: goto L_807C228;
    case 0x807C22Au: goto L_807C22A;
    case 0x807C22Cu: goto L_807C22C;
    default: goto bad;
    }
L_807C1AC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807C1AE: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807C1B0: cyc -= 2; CMP(r3, 0x77u);
L_807C1B2: cyc -= 2; if (!fz && fn == fv) goto L_807C1B8;
L_807C1B4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807C1B6: cyc -= 2; goto L_807C1C6;
L_807C1B8: cyc -= 2; r1 = ldr16(r4 + 30);
L_807C1BA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807C1BC: cyc -= 2; SUBS(r0, r0, 0x78u);
L_807C1BE: cyc -= 2; CMP(r0, r3);
L_807C1C0: cyc -= 2; if (fn != fv) goto L_807C1C4;
L_807C1C2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807C1C4: cyc -= 2; SUBS(r0, r0, 0x78u);
L_807C1C6: cyc -= 2; w16(r4 + 10, r0);
L_807C1C8: cyc -= 2; r1 = ldr16(r4 + 6);
L_807C1CA: cyc -= 2; r2 = ldr16(r4 + 10);
L_807C1CC: cyc -= 2; ADDS(r0, r1, r2);
L_807C1CE: cyc -= 2; w16(r4 + 10, r0);
L_807C1D0: cyc -= 2; CMP(r5, 0x4Fu);
L_807C1D2: cyc -= 2; if (!fz && fn == fv) goto L_807C1D8;
L_807C1D4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807C1D6: cyc -= 2; goto L_807C1E6;
L_807C1D8: cyc -= 2; r2 = ldr16(r4 + 32);
L_807C1DA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807C1DC: cyc -= 2; SUBS(r0, r0, 0x50u);
L_807C1DE: cyc -= 2; CMP(r0, r5);
L_807C1E0: cyc -= 2; if (fn != fv) goto L_807C1E4;
L_807C1E2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807C1E4: cyc -= 2; SUBS(r0, r0, 0x50u);
L_807C1E6: cyc -= 2; w16(r4 + 12, r0);
L_807C1E8: cyc -= 2; r0 = ldr16(r4 + 8);
L_807C1EA: cyc -= 2; r3 = ldr16(r4 + 12);
L_807C1EC: cyc -= 2; ADDS(r0, r0, r3);
L_807C1EE: cyc -= 2; w16(r4 + 12, r0);
L_807C1F0: cyc -= 2; r2 = ldr32(r4 + 48);
L_807C1F2: cyc -= 2; CMP(r2, 0x0u);
L_807C1F4: cyc -= 2; if (fz) goto L_807C220;
L_807C1F6: cyc -= 2; r3 = ldr16(r2 + 46);
L_807C1F8: cyc -= 2; ADDS(r0, r1, r3);
L_807C1FA: cyc -= 2; w16(r2 + 46, r0);
L_807C1FC: cyc -= 2; r1 = ldr32(r4 + 48);
L_807C1FE: cyc -= 2; r0 = ldr16(r4 + 8);
L_807C200: cyc -= 2; r2 = ldr16(r1 + 50);
L_807C202: cyc -= 2; ADDS(r0, r0, r2);
L_807C204: cyc -= 2; w16(r1 + 50, r0);
L_807C206: cyc -= 2; r0 = 0x3000BF0u;
L_807C208: cyc -= 2; r1 = rd8(r0 + 15);
L_807C20A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807C20C: cyc -= 2; r0 &= r1; NZ(r0);
L_807C20E: cyc -= 2; CMP(r0, 0x0u);
L_807C210: cyc -= 2; if (fz) goto L_807C220;
L_807C212: cyc -= 2; r0 = ldr32(r4 + 48);
L_807C214: cyc -= 2; ADDS(r0, r0, 0x38u);
L_807C216: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807C218: cyc -= 2; w8(r0 + 0, r1);
L_807C21A: cyc -= 2; r0 = ldr32(r4 + 48);
L_807C21C: cyc -= 2; r14 = 0x8016220u;
L_807C21E: cyc -= 2; { u32 t = r14 + 2088; r14 = 0x807C221u; pc = t & ~1u; goto out; }
L_807C220: cyc -= 2; r1 = rd8(r4 + 15);
L_807C222: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_807C224: cyc -= 2; r0 &= r1; NZ(r0);
L_807C226: cyc -= 2; w8(r4 + 15, r0);
L_807C228: cyc -= 2; r14 = 0x808022Cu;
L_807C22A: cyc -= 2; { u32 t = r14 + 888; r14 = 0x807C22Du; pc = t & ~1u; goto out; }
L_807C22C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C22Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6510(void)
{
    REGS();
    switch (pc) {
    case 0x807C234u: goto L_807C234;
    case 0x807C236u: goto L_807C236;
    case 0x807C238u: goto L_807C238;
    case 0x807C23Au: goto L_807C23A;
    case 0x807C23Cu: goto L_807C23C;
    case 0x807C23Eu: goto L_807C23E;
    case 0x807C240u: goto L_807C240;
    case 0x807C242u: goto L_807C242;
    case 0x807C244u: goto L_807C244;
    case 0x807C246u: goto L_807C246;
    case 0x807C248u: goto L_807C248;
    case 0x807C24Au: goto L_807C24A;
    case 0x807C24Cu: goto L_807C24C;
    case 0x807C24Eu: goto L_807C24E;
    case 0x807C250u: goto L_807C250;
    case 0x807C252u: goto L_807C252;
    case 0x807C254u: goto L_807C254;
    case 0x807C256u: goto L_807C256;
    case 0x807C258u: goto L_807C258;
    case 0x807C25Au: goto L_807C25A;
    case 0x807C25Cu: goto L_807C25C;
    case 0x807C25Eu: goto L_807C25E;
    case 0x807C260u: goto L_807C260;
    case 0x807C262u: goto L_807C262;
    case 0x807C264u: goto L_807C264;
    case 0x807C266u: goto L_807C266;
    case 0x807C268u: goto L_807C268;
    case 0x807C26Au: goto L_807C26A;
    case 0x807C26Cu: goto L_807C26C;
    case 0x807C26Eu: goto L_807C26E;
    case 0x807C270u: goto L_807C270;
    case 0x807C272u: goto L_807C272;
    default: goto bad;
    }
L_807C234: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807C236: cyc -= 2; r14 = 0x807B23Au;
L_807C238: cyc -= 2; { u32 t = r14 + 1978; r14 = 0x807C23Bu; pc = t & ~1u; goto out; }
L_807C23A: cyc -= 2; r2 = 0x3004030u;
L_807C23C: cyc -= 2; r6 = 0x3001160u;
L_807C23E: cyc -= 2; r4 = 0x3000BF0u;
L_807C240: cyc -= 2; r3 = ldr32(r2 + 0);
L_807C242: cyc -= 2; r1 = ldr16(r3 + 6);
L_807C244: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_807C246: cyc -= 2; r0 &= r1; NZ(r0);
L_807C248: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_807C24A: cyc -= 2; r1 = ldr16(r4 + 6);
L_807C24C: cyc -= 2; ADDS(r0, r0, r1);
L_807C24E: cyc -= 2; r1 = ldr16(r2 + 4);
L_807C250: cyc -= 2; ADDS(r1, r1, r0);
L_807C252: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807C254: cyc -= 2; w16(r6 + 46, r1);
L_807C256: cyc -= 2; r1 = ldr16(r3 + 6);
L_807C258: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_807C25A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_807C25C: cyc -= 2; r0 &= r1; NZ(r0);
L_807C25E: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_807C260: cyc -= 2; r4 = ldr16(r4 + 8);
L_807C262: cyc -= 2; ADDS(r0, r0, r4);
L_807C264: cyc -= 2; r1 = ldr16(r2 + 6);
L_807C266: cyc -= 2; ADDS(r1, r1, r0);
L_807C268: cyc -= 2; w16(r6 + 50, r1);
L_807C26A: cyc -= 2; r14 = 0x808026Eu;
L_807C26C: cyc -= 2; { u32 t = r14 + 326; r14 = 0x807C26Fu; pc = t & ~1u; goto out; }
L_807C26E: cyc -= 2; r0 = 0x2000070u;
L_807C270: cyc -= 2; w8(r0 + 0, r5);
L_807C272: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C274u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6511(void)
{
    REGS();
    switch (pc) {
    case 0x807C284u: goto L_807C284;
    case 0x807C286u: goto L_807C286;
    case 0x807C288u: goto L_807C288;
    case 0x807C28Au: goto L_807C28A;
    case 0x807C28Cu: goto L_807C28C;
    case 0x807C28Eu: goto L_807C28E;
    case 0x807C290u: goto L_807C290;
    case 0x807C292u: goto L_807C292;
    case 0x807C294u: goto L_807C294;
    case 0x807C296u: goto L_807C296;
    case 0x807C298u: goto L_807C298;
    case 0x807C29Au: goto L_807C29A;
    case 0x807C29Cu: goto L_807C29C;
    case 0x807C29Eu: goto L_807C29E;
    case 0x807C2A0u: goto L_807C2A0;
    case 0x807C2A2u: goto L_807C2A2;
    case 0x807C2A4u: goto L_807C2A4;
    case 0x807C2A6u: goto L_807C2A6;
    case 0x807C2A8u: goto L_807C2A8;
    case 0x807C2AAu: goto L_807C2AA;
    case 0x807C2ACu: goto L_807C2AC;
    case 0x807C2AEu: goto L_807C2AE;
    default: goto bad;
    }
L_807C284: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807C286: cyc -= 2; r0 = 0x30010A0u;
L_807C288: cyc -= 2; ADDS(r0, r0, 0x2Du);
L_807C28A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807C28C: cyc -= 2; w8(r0 + 0, r1);
L_807C28E: cyc -= 2; r0 = 0x2025EB4u;
L_807C290: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_807C292: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_807C294: cyc -= 2; ADDS(r1, r0, r2);
L_807C296: cyc -= 2; r4 = 0x80u; NZ(r4);
L_807C298: cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
L_807C29A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807C29C: cyc -= 2; r14 = 0x801D2A0u;
L_807C29E: cyc -= 2; { u32 t = r14 + 1028; r14 = 0x807C2A1u; pc = t & ~1u; goto out; }
L_807C2A0: cyc -= 2; r0 = 0x200B654u;
L_807C2A2: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_807C2A4: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_807C2A6: cyc -= 2; ADDS(r1, r0, r2);
L_807C2A8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807C2AA: cyc -= 2; r14 = 0x801D2AEu;
L_807C2AC: cyc -= 2; { u32 t = r14 + 1014; r14 = 0x807C2AFu; pc = t & ~1u; goto out; }
L_807C2AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C2B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6512(void)
{
    REGS();
    switch (pc) {
    case 0x807C2BCu: goto L_807C2BC;
    case 0x807C2BEu: goto L_807C2BE;
    case 0x807C2C0u: goto L_807C2C0;
    case 0x807C2C2u: goto L_807C2C2;
    case 0x807C2C4u: goto L_807C2C4;
    case 0x807C2C6u: goto L_807C2C6;
    case 0x807C2C8u: goto L_807C2C8;
    case 0x807C2CAu: goto L_807C2CA;
    case 0x807C2CCu: goto L_807C2CC;
    case 0x807C2CEu: goto L_807C2CE;
    default: goto bad;
    }
L_807C2BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807C2BE: cyc -= 2; r4 = 0x30010A0u;
L_807C2C0: cyc -= 2; ADDS(r4, r4, 0x2Du);
L_807C2C2: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807C2C4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807C2C6: cyc -= 2; w8(r4 + 0, r0);
L_807C2C8: cyc -= 2; r14 = 0x807B2CCu;
L_807C2CA: cyc -= 2; { u32 t = r14 + 2100; r14 = 0x807C2CDu; pc = t & ~1u; goto out; }
L_807C2CC: cyc -= 2; w8(r4 + 0, r5);
L_807C2CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C2D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6513(void)
{
    REGS();
    switch (pc) {
    case 0x807C2D4u: goto L_807C2D4;
    case 0x807C2D6u: goto L_807C2D6;
    case 0x807C2D8u: goto L_807C2D8;
    case 0x807C2DAu: goto L_807C2DA;
    case 0x807C2DCu: goto L_807C2DC;
    case 0x807C2DEu: goto L_807C2DE;
    case 0x807C2E0u: goto L_807C2E0;
    case 0x807C2E2u: goto L_807C2E2;
    case 0x807C2E4u: goto L_807C2E4;
    case 0x807C2E6u: goto L_807C2E6;
    case 0x807C2E8u: goto L_807C2E8;
    case 0x807C2EAu: goto L_807C2EA;
    case 0x807C2ECu: goto L_807C2EC;
    case 0x807C2EEu: goto L_807C2EE;
    case 0x807C2F0u: goto L_807C2F0;
    case 0x807C2F2u: goto L_807C2F2;
    case 0x807C2F4u: goto L_807C2F4;
    case 0x807C2F6u: goto L_807C2F6;
    case 0x807C2F8u: goto L_807C2F8;
    case 0x807C2FAu: goto L_807C2FA;
    case 0x807C2FCu: goto L_807C2FC;
    case 0x807C2FEu: goto L_807C2FE;
    case 0x807C300u: goto L_807C300;
    case 0x807C302u: goto L_807C302;
    case 0x807C304u: goto L_807C304;
    case 0x807C306u: goto L_807C306;
    case 0x807C308u: goto L_807C308;
    case 0x807C30Au: goto L_807C30A;
    case 0x807C30Cu: goto L_807C30C;
    case 0x807C30Eu: goto L_807C30E;
    case 0x807C310u: goto L_807C310;
    case 0x807C312u: goto L_807C312;
    case 0x807C314u: goto L_807C314;
    case 0x807C316u: goto L_807C316;
    case 0x807C318u: goto L_807C318;
    case 0x807C31Au: goto L_807C31A;
    case 0x807C31Cu: goto L_807C31C;
    case 0x807C31Eu: goto L_807C31E;
    case 0x807C320u: goto L_807C320;
    case 0x807C322u: goto L_807C322;
    case 0x807C324u: goto L_807C324;
    case 0x807C326u: goto L_807C326;
    case 0x807C328u: goto L_807C328;
    case 0x807C32Au: goto L_807C32A;
    case 0x807C32Cu: goto L_807C32C;
    case 0x807C32Eu: goto L_807C32E;
    case 0x807C330u: goto L_807C330;
    case 0x807C332u: goto L_807C332;
    case 0x807C334u: goto L_807C334;
    case 0x807C336u: goto L_807C336;
    case 0x807C338u: goto L_807C338;
    case 0x807C33Au: goto L_807C33A;
    case 0x807C33Cu: goto L_807C33C;
    case 0x807C33Eu: goto L_807C33E;
    case 0x807C340u: goto L_807C340;
    case 0x807C342u: goto L_807C342;
    case 0x807C344u: goto L_807C344;
    case 0x807C346u: goto L_807C346;
    case 0x807C348u: goto L_807C348;
    case 0x807C34Au: goto L_807C34A;
    case 0x807C34Cu: goto L_807C34C;
    case 0x807C34Eu: goto L_807C34E;
    case 0x807C350u: goto L_807C350;
    case 0x807C352u: goto L_807C352;
    case 0x807C354u: goto L_807C354;
    case 0x807C356u: goto L_807C356;
    case 0x807C358u: goto L_807C358;
    case 0x807C35Au: goto L_807C35A;
    case 0x807C35Cu: goto L_807C35C;
    case 0x807C35Eu: goto L_807C35E;
    case 0x807C360u: goto L_807C360;
    case 0x807C362u: goto L_807C362;
    case 0x807C364u: goto L_807C364;
    case 0x807C366u: goto L_807C366;
    case 0x807C368u: goto L_807C368;
    case 0x807C36Au: goto L_807C36A;
    case 0x807C36Cu: goto L_807C36C;
    case 0x807C36Eu: goto L_807C36E;
    case 0x807C370u: goto L_807C370;
    case 0x807C372u: goto L_807C372;
    case 0x807C374u: goto L_807C374;
    case 0x807C376u: goto L_807C376;
    case 0x807C378u: goto L_807C378;
    case 0x807C37Au: goto L_807C37A;
    case 0x807C37Cu: goto L_807C37C;
    case 0x807C37Eu: goto L_807C37E;
    case 0x807C380u: goto L_807C380;
    default: goto bad;
    }
L_807C2D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807C2D6: cyc -= 2; r7 = r9;
L_807C2D8: cyc -= 2; r6 = r8_;
L_807C2DA: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_807C2DC: cyc -= 2; r8_ = r0;
L_807C2DE: cyc -= 2; ADDS(r4, r1, 0x0u);
L_807C2E0: cyc -= 2; r12 = r2;
L_807C2E2: cyc -= 2; r0 = r12;
L_807C2E4: cyc -= 2; r0 *= r4; NZ(r0); cyc -= 3;
L_807C2E6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807C2E8: cyc -= 2; r0 = r0 + r8_;
L_807C2EA: cyc -= 2; SUBS(r7, r0, 0x2u);
L_807C2EC: cyc -= 2; r0 = r12;
L_807C2EE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807C2F0: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_807C2F2: cyc -= 2; r0 = r0 + r8_;
L_807C2F4: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_807C2F6: cyc -= 2; SUBS(r1, r3, 0x2u);
L_807C2F8: cyc -= 2; ADDS(r0, r0, r1);
L_807C2FA: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807C2FC: cyc -= 2; CMP(r5, r12);
L_807C2FE: cyc -= 2; if (fc) goto L_807C32A;
L_807C300: cyc -= 2; r9 = r3;
L_807C302: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807C304: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807C306: cyc -= 2; SUBS(r6, r6, 0x80u);
L_807C308: cyc -= 2; CMP(r2, r4);
L_807C30A: cyc -= 2; if (fc) goto L_807C31E;
L_807C30C: cyc -= 2; ADDS(r1, r7, 0x0u);
L_807C30E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807C310: cyc -= 2; r0 = ldr16(r1 + 0);
L_807C312: cyc -= 2; w16(r3 + 0, r0);
L_807C314: cyc -= 2; SUBS(r1, r1, 0x2u);
L_807C316: cyc -= 2; SUBS(r3, r3, 0x2u);
L_807C318: cyc -= 2; ADDS(r2, r2, 0x1u);
L_807C31A: cyc -= 2; CMP(r2, r4);
L_807C31C: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807C310u; goto out; } goto L_807C310; }
L_807C31E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807C320: cyc -= 2; r1 = r9;
L_807C322: cyc -= 2; SUBS(r7, r7, r1);
L_807C324: cyc -= 2; ADDS(r5, r5, 0x1u);
L_807C326: cyc -= 2; CMP(r5, r12);
L_807C328: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807C302u; goto out; } goto L_807C302; }
L_807C32A: cyc -= 2; r0 = 0x40u; NZ(r0);
L_807C32C: cyc -= 2; SUBS(r6, r0, r4);
L_807C32E: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807C330: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807C332: cyc -= 2; r2 = r12;
L_807C334: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r7 = v << 7; NZ(r7); }
L_807C336: cyc -= 2; r2 = r8_;
L_807C338: cyc -= 2; ADDS(r1, r2, r0);
L_807C33A: cyc -= 2; { u32 v = r5; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_807C33C: cyc -= 2; ADDS(r0, r1, r0);
L_807C33E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807C340: cyc -= 2; ADDS(r3, r5, 0x1u);
L_807C342: cyc -= 2; CMP(r2, r6);
L_807C344: cyc -= 2; if (fc) goto L_807C352;
L_807C346: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807C348: cyc -= 2; w16(r0 + 0, r4);
L_807C34A: cyc -= 2; ADDS(r0, r0, 0x2u);
L_807C34C: cyc -= 2; ADDS(r2, r2, 0x1u);
L_807C34E: cyc -= 2; CMP(r2, r6);
L_807C350: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807C348u; goto out; } goto L_807C348; }
L_807C352: cyc -= 2; ADDS(r5, r3, 0x0u);
L_807C354: cyc -= 2; CMP(r5, 0x3Fu);
L_807C356: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x807C33Au; goto out; } goto L_807C33A; }
L_807C358: cyc -= 2; r0 = 0x40u; NZ(r0);
L_807C35A: cyc -= 2; r1 = r12;
L_807C35C: cyc -= 2; SUBS(r6, r0, r1);
L_807C35E: cyc -= 2; r2 = r8_;
L_807C360: cyc -= 2; ADDS(r0, r2, r7);
L_807C362: cyc -= 2; r5 = 0x0u; NZ(r5);
L_807C364: cyc -= 2; CMP(r5, r6);
L_807C366: cyc -= 2; if (fc) goto L_807C37A;
L_807C368: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807C36A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807C36C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807C36E: cyc -= 2; r14 = 0x801D372u;
L_807C370: cyc -= 2; { u32 t = r14 + 758; r14 = 0x807C373u; pc = t & ~1u; goto out; }
L_807C372: cyc -= 2; ADDS(r4, r4, 0x80u);
L_807C374: cyc -= 2; ADDS(r5, r5, 0x1u);
L_807C376: cyc -= 2; CMP(r5, r6);
L_807C378: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807C36Au; goto out; } goto L_807C36A; }
L_807C37A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_807C37C: cyc -= 2; r8_ = r3;
L_807C37E: cyc -= 2; r9 = r4;
L_807C380: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807C382u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

